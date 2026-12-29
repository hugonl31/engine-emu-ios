#include "game.hpp"
// function 9252
Value w148(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_7438 = c.fn->held_()[0]; const Value b_7374 = c.fn->held_()[1]; const Value c2_7375 = c.fn->held_()[2]; const Value PX_7379 = c.fn->held_()[3]; const Value PY_7380 = c.fn->held_()[4]; const Value H5_7396 = c.fn->held_()[5];  Value p_7439 = c[0]; Value i_7440 = c[1]; 
double e_7441 = (num(wide4_7438) * (0.7 + (0.5 * num(({ const Value t1938[] = {get(b_7374, NM(78), SITE(1310)), Value(3121.0), Value((num(element(p_7439, 4.0)) / 40.0))}; call(G.noise_30, undefined, t1938, uint32_t(3)); }))))); double q2_7442 = (num(element(p_7439, 6.0)) * (1.0 + (e_7441 * 1.6)));
(void)({ const Value t1939 = c2_7375; const Value t1940 = element(t1939, (truthy(i_7440) ? TX(87) : TX(88))); ({ const Value t1941[] = {({ const Value t1942[] = {element(p_7439, 4.0), Value(q2_7442)}; call(PX_7379, undefined, t1942, uint32_t(2)); }), ({ const Value t1943[] = {add(H5_7396, Value(0.3)), Value(q2_7442)}; call(PY_7380, undefined, t1943, uint32_t(2)); })}; call(t1940, t1939, t1941, uint32_t(2)); }); });
return undefined;
}
// cathedral 10400
Value f183(Value K_7730, Value T4_7731, Value seed2_7732) { Globals& G = *now_; 
Value P14_7733 = f89(K_7730, ({ const Value t2420[] = {K_7730, ({ Obj* t2421 = object(2); copyInto(t2421, T4_7731); t2421->put(NM(74), ({ const Value t2422 = get(T4_7731, NM(74), SITE(1579)); truthy(t2422) ? t2422 : Value(150.0); })); Value{t2421}; })}; call(G.lit2_387, undefined, t2420, uint32_t(2)); }), undefined); Value s2_7734 = ({ const Value t2423[] = {Value(0.94)}; call(G.stone_388, undefined, t2423, uint32_t(1)); }); Value glass3_7735 = ({ const Value t2424[] = {K_7730}; call(G.windowsLit_386, undefined, t2424, uint32_t(1)); }); Value S210_7736 = ({ const Value t2425[] = {Value(0.8)}; call(G.stone_388, undefined, t2425, uint32_t(1)); });
(void)({ const Value t2430 = ({ const Value t2426 = K_7730; ({ const Value t2427[] = {({ const Value t2428 = K_7730; ({ const Value t2429[] = {get(get(K_7730, NM(190), SITE(1580)), NM(62), SITE(1581)), G.BLACK2_263, Value(0.4)}; invoke(t2428, NM(189), SITE(1582), t2429, uint32_t(3)); }); }), Value(0.5)}; invoke(t2426, NM(188), SITE(1583), t2427, uint32_t(2)); }); }); set(P14_7733, NM(329), t2430, SITE(1584)); t2430; });
(void)f181(K_7730, P14_7733, 6.0, 27.0, 157.0, ({ const Value t2431[] = {Value(0.86)}; call(G.stone_388, undefined, t2431, uint32_t(1)); }));
(void)({ const Value t2432 = P14_7733; ({ const Value t2433[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_7734}; invoke(t2432, NM(204), SITE(1585), t2433, uint32_t(5)); }); });
(void)({ const Value t2434 = P14_7733; ({ const Value t2435[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2436 = P14_7733; ({ const Value t2437[] = {G.LEAD2_380}; invoke(t2436, NM(209), SITE(1586), t2437, uint32_t(1)); }); })}; invoke(t2434, NM(203), SITE(1587), t2435, uint32_t(2)); }); });
if (less(get(P14_7733, NM(191), SITE(1588)), Value(0.8), 1)) {
(void)({ const Value t2438 = P14_7733; ({ const Value t2439[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_7733, NM(191), SITE(1589))))))}; invoke(t2438, NM(205), SITE(1590), t2439, uint32_t(3)); }); });
}
Value l_7737 = Value(array()); Value pin_7738 = Value(array()); Value fly3_7739 = Value(array());
{ double e_7740 = 0.0;
for (; (e_7740 < 13.0); (e_7740 = (e_7740 + 1.0))) {
{
double a2_7741 = (36.0 + (e_7740 * 7.4));
if (((a2_7741 > 71.0) && (a2_7741 < 92.0))) {
continue;
}
(void)({ const Value t2441 = l_7737; ({ const Value t2442[] = {listed({Value((a2_7741 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2441, NM(5), SITE(1591), t2442, uint32_t(1)); }); });
if (less(get(P14_7733, NM(191), SITE(1592)), Value(1.4), 1)) {
(void)({ const Value t2443 = l_7737; ({ const Value t2444[] = {listed({Value((a2_7741 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2443, NM(5), SITE(1593), t2444, uint32_t(1)); }); });
}
(void)({ const Value t2445 = pin_7738; ({ const Value t2446[] = {listed({Value(a2_7741), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2445, NM(5), SITE(1594), t2446, uint32_t(1)); }); });
(void)({ const Value t2447 = fly3_7739; ({ const Value t2448[] = {listed({listed({Value(a2_7741), Value(34.0)}), listed({Value((a2_7741 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_7741 - 0.1)), Value(28.0)}), listed({Value((a2_7741 + 0.2)), Value(38.0)})})}; invoke(t2447, NM(5), SITE(1595), t2448, uint32_t(2)); }); });
}
} }
(void)({ const Value t2449[] = {P14_7733, l_7737, glass3_7735}; call(G.arches_384, undefined, t2449, uint32_t(3)); });
(void)({ const Value t2450 = P14_7733; ({ const Value t2451[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_7734}; invoke(t2450, NM(204), SITE(1596), t2451, uint32_t(5)); }); });
(void)({ const Value t2452 = P14_7733; ({ const Value t2453[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2454 = P14_7733; ({ const Value t2455[] = {G.LEAD2_380}; invoke(t2454, NM(209), SITE(1597), t2455, uint32_t(1)); }); })}; invoke(t2452, NM(203), SITE(1598), t2453, uint32_t(2)); }); });
(void)({ const Value t2456[] = {P14_7733, (truthy(lengthOf(({ const Value t2461 = l_7737; ({ const Value t2462[] = {Value(function(w184, "", 1, {}, 2))}; invoke(t2461, NM(4), SITE(1602), t2462, uint32_t(1)); }); }), SITE(1603))) ? ({ const Value t2457 = l_7737; ({ const Value t2458[] = {Value(function(w185, "", 1, {}, 2))}; invoke(t2457, NM(4), SITE(1599), t2458, uint32_t(1)); }); }) : ({ const Value t2459 = global(NM(126), SITE(1600)); ({ const Value t2460[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w186, "", 2, {}, 2))}; invoke(t2459, NM(127), SITE(1601), t2460, uint32_t(2)); }); })), glass3_7735}; call(G.arches_384, undefined, t2456, uint32_t(3)); });
{ double e_7746 = 0.0;
for (; (e_7746 < 13.0); (e_7746 = (e_7746 + 1.0))) {
{
double a2_7747 = (36.0 + (e_7746 * 7.4));
if (((a2_7747 > 71.0) && (a2_7747 < 92.0))) {
continue;
}
(void)({ const Value t2464 = P14_7733; ({ const Value t2465[] = {Value((a2_7747 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_7734, Value(less(get(P14_7733, NM(191), SITE(1604)), Value(1.2), 1))}; invoke(t2464, NM(204), SITE(1605), t2465, uint32_t(6)); }); });
}
} }
(void)({ const Value t2466 = P14_7733; ({ const Value t2467[] = {fly3_7739, S210_7736, Value(Jmax(1.2, (0.8 * num(get(P14_7733, NM(191), SITE(1606))))))}; invoke(t2466, NM(205), SITE(1607), t2467, uint32_t(3)); }); });
(void)({ const Value t2468[] = {P14_7733, pin_7738, S210_7736}; call(G.spikes_385, undefined, t2468, uint32_t(3)); });
(void)({ const Value t2469 = P14_7733; ({ const Value t2470[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_7734}; invoke(t2469, NM(204), SITE(1608), t2470, uint32_t(5)); }); });
(void)({ const Value t2471 = P14_7733; ({ const Value t2472[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_7734}; invoke(t2471, NM(203), SITE(1609), t2472, uint32_t(2)); }); });
(void)({ const Value t2473[] = {P14_7733, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_7735}; call(G.arches_384, undefined, t2473, uint32_t(3)); });
(void)({ const Value t2474[] = {P14_7733, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_7736}; call(G.spikes_385, undefined, t2474, uint32_t(3)); });
if (less(get(P14_7733, NM(191), SITE(1610)), Value(1.2), 1)) {
{
(void)({ const Value t2475 = P14_7733; ({ const Value t2476[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_7736, Value(1.2)}; invoke(t2475, NM(205), SITE(1611), t2476, uint32_t(3)); }); });
(void)({ const Value t2477 = P14_7733; ({ const Value t2478[] = {Value(82.5), Value(52.0), Value(3.0), glass3_7735}; invoke(t2477, NM(207), SITE(1612), t2478, uint32_t(4)); }); });
}
}
(void)({ const Value t2479 = P14_7733; ({ const Value t2480[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_7734}; invoke(t2479, NM(203), SITE(1613), t2480, uint32_t(2)); }); });
(void)({ const Value t2481 = P14_7733; ({ const Value t2482[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2483 = P14_7733; ({ const Value t2484[] = {G.LEAD2_380}; invoke(t2483, NM(209), SITE(1614), t2484, uint32_t(1)); }); })}; invoke(t2481, NM(203), SITE(1615), t2482, uint32_t(2)); }); });
(void)({ const Value t2485[] = {P14_7733, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_7735}; call(G.arches_384, undefined, t2485, uint32_t(3)); });
(void)({ const Value t2486 = P14_7733; ({ const Value t2487[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_7734}; invoke(t2486, NM(203), SITE(1616), t2487, uint32_t(2)); }); });
(void)({ const Value t2488[] = {P14_7733, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_7735}; call(G.arches_384, undefined, t2488, uint32_t(3)); });
(void)({ const Value t2489[] = {P14_7733, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_7736}; call(G.spikes_385, undefined, t2489, uint32_t(3)); });
(void)({ const Value t2490 = P14_7733; ({ const Value t2491[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_380}; invoke(t2490, NM(203), SITE(1617), t2491, uint32_t(2)); }); });
(void)({ const Value t2492[] = {P14_7733, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_380}; call(G.spikes_385, undefined, t2492, uint32_t(3)); });
(void)f181(K_7730, P14_7733, 0.0, 29.0, 157.0, s2_7734);
(void)({ const Value t2493 = P14_7733; ({ const Value t2494[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_7734}; invoke(t2493, NM(204), SITE(1618), t2494, uint32_t(5)); }); });
(void)({ const Value t2495[] = {P14_7733, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_7736}; call(G.spikes_385, undefined, t2495, uint32_t(3)); });
(void)({ seed2_7732; undefined; });
return undefined;
}
// crest2 11739
double f207(double u_7929, double H5_7917, Value i_7904) { Globals& G = *now_; 
return ((u_7929 < 1.0) ? (((H5_7917 * Jpow(Jmax(0.0, u_7929), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3069[] = {get(i_7904, NM(72), SITE(1967)), Value(21.0), Value((u_7929 * 5.0))}; call(G.noise_30, undefined, t3069, uint32_t(3)); }))) * Jmin(1.0, (u_7929 * 4.0)))) : (((H5_7917 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_7929 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3070[] = {get(i_7904, NM(72), SITE(1968)), Value(21.0), Value((u_7929 * 5.0))}; call(G.noise_30, undefined, t3070, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_7929 - 1.0) / 1.5))))));
}
// function 12684
Value w215(const Call& c) { (void)c;   const double X_7987 = num(c.fn->held_()[0]);  Value q2_7997 = c[0]; 
return Value(((equal(get(q2_7997, NM(9), SITE(2031)), TX(97)) && less(Value(X_7987), add(get(q2_7997, NM(81), SITE(2032)), Value(90.0)), 1)) && (X_7987 < (num(get(q2_7997, NM(82), SITE(2033))) - 110.0))));
}
// dim6 14472
Value f223(Value q2_8092, Value css11_8071, Value mixc12_8072, Value K_8065, Value o_8069, Value L2_8073) { 
return ({ const Value t3339[] = {({ const Value t3340[] = {({ const Value t3341 = K_8065; ({ const Value t3342[] = {get(o_8069, NM(74), SITE(2178)), ({ const Value t3343 = L2_8073; ({ const Value t3344[] = {q2_8092}; invoke(t3343, NM(229), SITE(2179), t3344, uint32_t(1)); }); })}; invoke(t3341, NM(248), SITE(2180), t3342, uint32_t(2)); }); }), get(L2_8073, NM(62), SITE(2181)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8073, NM(223), SITE(2182)))))))}; call(mixc12_8072, undefined, t3340, uint32_t(3)); })}; call(css11_8071, undefined, t3339, uint32_t(1)); });
}
Value w223(const Call& c) { (void)c; const Value css11_8071 = c.fn->held_()[0]; const Value mixc12_8072 = c.fn->held_()[1]; const Value K_8065 = c.fn->held_()[2]; const Value o_8069 = c.fn->held_()[3]; const Value L2_8073 = c.fn->held_()[4]; return Value(f223(c[0], css11_8071, mixc12_8072, K_8065, o_8069, L2_8073)); }
// inside3 17513
Value f409(Value c2_9056, Value o_9057, Value q2_9058, double m3_9059, Value T4_9060, Value open10_9061) { Globals& G = *now_; 
if (truthy(get(o_9057, NM(514), SITE(3342)))) {
return undefined;
}
Value look7_9062 = get(o_9057, NM(351), SITE(3343)); double id_9063 = double(i32(num(get(o_9057, NM(1), SITE(3344)))) | i32(0.0)); Value air_9064 = ({ const Value t5104 = G.OPEN_556; ({ const Value t5105[] = {get(o_9057, NM(107), SITE(3345))}; invoke(t5104, NM(10), SITE(3346), t5105, uint32_t(1)); }); }); Value S37_9065 = get(q2_9058, NM(512), SITE(3347)); Value R3_9066 = ({ Value t5106 = G.RIDE_ALONG_555; element(t5106, get(o_9057, NM(107), SITE(3348))); }); Value al_9067 = get(c2_9056, NM(151), SITE(3349));
if (truthy(open10_9061)) {
{
if (!truthy(air_9064)) {
return undefined;
}
(void)({ Value t5108; t5108 = ({ const Value t5109 = R3_9066; if (t5109.none()) goto L5107; ({ const Value t5110[] = {Value(function(w410, "", 2, {Value(id_9063), c2_9056, T4_9060, look7_9062}, 2))}; invoke(t5109, NM(12), SITE(3350), t5110, uint32_t(1)); }); }); L5107: t5108; });
if (truthy(({ const Value t5112 = S37_9065; !truthy(t5112) ? t5112 : ({ const Value t5111 = get(q2_9058, NM(515), SITE(3351)); truthy(t5111) ? t5111 : Value(equal(get(o_9057, NM(107), SITE(3352)), TX(223))); }); }))) {
(void)({ Value t5113 = element(S37_9065, 0.0); Value t5114 = element(S37_9065, 1.0); f408(c2_9056, T4_9060, t5113, t5114, Value(id_9063), look7_9062, made(SHAPE(65), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5117 = ({ const Value t5116 = ({ const bool t5115 = (m3_9059 < 6.0); t5115 ? Value(t5115) : get(q2_9058, NM(515), SITE(3353)); }); truthy(t5116) ? t5116 : Value(equal(get(o_9057, NM(107), SITE(3354)), TX(223))); }); truthy(t5117) ? t5117 : Value(!truthy(get(q2_9058, NM(192), SITE(3355)))); }))) {
return undefined;
}
(void)({ const Value t5118 = c2_9056; invoke(t5118, NM(54), SITE(3356), nullptr, uint32_t(0)); });
(void)({ const Value t5119 = c2_9056; ({ const Value t5120[] = {get(q2_9058, NM(192), SITE(3357))}; invoke(t5119, NM(254), SITE(3358), t5120, uint32_t(1)); }); });
(void)({ const double t5121 = (num(al_9067) * 0.62); set(c2_9056, NM(151), Value(t5121), SITE(3359)); t5121; });
if (truthy(({ const Value t5122 = R3_9066; !truthy(t5122) ? t5122 : Value(!truthy(air_9064)); }))) {
(void)({ const Value t5123 = R3_9066; ({ const Value t5124[] = {Value(function(w411, "", 2, {Value(id_9063), c2_9056, T4_9060, look7_9062}, 2))}; invoke(t5123, NM(12), SITE(3360), t5124, uint32_t(1)); }); });
}
if (truthy(S37_9065)) {
{
if (less(({ const Value t5125[] = {Value(id_9063), Value(57.0)}; call(G.hash_29, undefined, t5125, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5126 = (num(element(S37_9065, 0.0)) - 0.06); double t5127 = (num(element(S37_9065, 1.0)) - 0.03); f408(c2_9056, T4_9060, Value(t5126), Value(t5127), Value((id_9063 + 977.0)), look7_9062, made(SHAPE(66), {Value(0.0)})); });
}
(void)({ Value t5128 = element(S37_9065, 0.0); Value t5129 = element(S37_9065, 1.0); f408(c2_9056, T4_9060, t5128, t5129, Value(id_9063), look7_9062, made(SHAPE(65), {Value(1.0)})); });
}
}
(void)({ const Value t5130 = c2_9056; invoke(t5130, NM(61), SITE(3361), nullptr, uint32_t(0)); });
return undefined;
}
// bag 22360
Value w516(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value o_9773 = c.fn->held_()[3]; const Value area5_9770 = c.fn->held_()[4]; const Value line8_9768 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
(void)({ double t7061 = (num(x_9775) - 0.11); double t7062 = (num(y_9776) - 0.3); f494(Value(t7061), Value(t7062), 0.24, 0.26, ({ const Value t7059[] = {({ const Value t7060 = get(o_9773, NM(118), SITE(4815)); truthy(t7060) ? t7060 : TX(344); })}; call(tint4_9767, undefined, t7059, uint32_t(1)); }), undefined, area5_9770); });
(void)f495(listed({listed({Value((num(x_9775) - 0.05)), Value((num(y_9776) - 0.04))}), listed({x_9775, add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.06)), Value((num(y_9776) - 0.04))})}), 0.015, undefined, line8_9768, c2_9764, w_9765);
return undefined;
}
// function 23357
Value w612(const Call& c) { (void)c;   const Value face4_9923 = c.fn->held_()[0]; const Value q2_9855 = c.fn->held_()[1]; const Value hcol_9875 = c.fn->held_()[2]; const double flick22_9885 = num(c.fn->held_()[3]); const double flick3_9884 = num(c.fn->held_()[4]); const Value ha_9917 = c.fn->held_()[5]; const bool step3_9863 = truthy(c.fn->held_()[6]); const double ph_9889 = num(c.fn->held_()[7]); const Value eat_9888 = c.fn->held_()[8]; Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near11_9865 = truthy(c.fn->held_()[10]); const Value al_9887 = c.fn->held_()[11]; const Value line8_9868 = c.fn->held_()[12]; const double lw_9867 = num(c.fn->held_()[13]); const double hs_9914 = num(c.fn->held_()[14]); const bool young_9860 = truthy(c.fn->held_()[15]); const Value o_9854 = c.fn->held_()[16]; const double m3_9858 = num(c.fn->held_()[17]); const bool close3_9866 = truthy(c.fn->held_()[18]); const Value id_9861 = c.fn->held_()[19];   
if (truthy(face4_9923)) {
return undefined;
}
if (truthy(get(q2_9855, NM(764), SITE(5386)))) {
(void)f596(get(q2_9855, NM(764), SITE(5387)), true, undefined, undefined, hcol_9875, flick22_9885, flick3_9884, face4_9923, ha_9917, step3_9863, ph_9889, eat_9888, c2_9849, near11_9865, al_9887, line8_9868, lw_9867, hs_9914);
}
(void)f597(true, q2_9855, young_9860, o_9854, near11_9865, m3_9858, c2_9849, close3_9866, face4_9923, id_9861);
return undefined;
}
// quad 26473
Value f701(Value l_10958, Value f3_10959, Value c2_10902) { 
(void)({ const Value t11699 = c2_10902; invoke(t11699, NM(132), SITE(7496), nullptr, uint32_t(0)); });
(void)({ const Value t11700 = l_10958; ({ const Value t11701[] = {Value(function(w702, "", 2, {c2_10902}, 2))}; invoke(t11700, NM(12), SITE(7497), t11701, uint32_t(1)); }); });
(void)({ const Value t11702 = c2_10902; invoke(t11702, NM(137), SITE(7498), nullptr, uint32_t(0)); });
(void)({ const Value t11703 = f3_10959; set(c2_10902, NM(49), t11703, SITE(7499)); t11703; });
(void)({ const Value t11704 = c2_10902; invoke(t11704, NM(134), SITE(7500), nullptr, uint32_t(0)); });
return undefined;
}
// function 26881
Value w756(const Call& c) { (void)c;   const Value K_11219 = c.fn->held_()[0]; const Value i_11220 = c.fn->held_()[1]; const Value B8_11245 = c.fn->held_()[2]; const Value T4_11237 = c.fn->held_()[3]; const Value look7_11234 = c.fn->held_()[4]; const Value me_11221 = c.fn->held_()[5];   
return f759(K_11219, i_11220, B8_11245, T4_11237, look7_11234, me_11221);
}
// function 27594
Value w800(const Call& c) { (void)c;   const Value K_11357 = c.fn->held_()[0];  Value q2_11428 = c[0]; 
return ({ const Value t12526 = ({ const Value t12523 = ({ const Value t12521 = q2_11428; !truthy(t12521) ? t12521 : Value(less(element(q2_11428, 2.0), Value(4.4), 3)); }); !truthy(t12523) ? t12523 : ({ Value t12522 = get(K_11357, NM(239), SITE(8056)); element(t12522, element(q2_11428, 0.0)); }); }); !truthy(t12526) ? t12526 : Value(!truthy(({ const Value t12524 = regex(TX(646), ""); ({ const Value t12525[] = {element(q2_11428, 0.0)}; invoke(t12524, NM(186), SITE(8057), t12525, uint32_t(1)); }); }))); });
}
// function 28252
Value w866(const Call& c) { (void)c;     Value a2_11671 = c[0]; 
return ({ const Value t13591 = a2_11671; ({ const Value t13592[] = {Value(1.0)}; invoke(t13591, NM(892), SITE(8638), t13592, uint32_t(1)); }); });
}
// function 28273
static Sleeper g870(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11678 = c[0]; 
Value s2_11679 = ({ const Value t13628 = S37_11678; ({ const Value t13629[] = {Value((-1.0)), Value(1.0)}; invoke(t13628, NM(887), SITE(8661), t13629, uint32_t(2)); }); }); Value f3_11680 = ({ const Value t13630 = S37_11678; ({ const Value t13631[] = {TX(441), null, made(SHAPE(182), {(less(s2_11679, Value(0.0), 1) ? Value((num(element(get(S37_11678, NM(288), SITE(8662)), 0.0)) - 1.0)) : add(element(get(S37_11678, NM(288), SITE(8663)), 1.0), Value(1.0))), get(S37_11678, NM(74), SITE(8664)), TX(947)})}; invoke(t13630, NM(889), SITE(8665), t13631, uint32_t(3)); }); }); Value b_11681 = ({ const Value t13632 = S37_11678; ({ const Value t13633[] = {TX(308), get(S37_11678, NM(0), SITE(8666)), get(S37_11678, NM(74), SITE(8667))}; invoke(t13632, NM(895), SITE(8668), t13633, uint32_t(3)); }); });
(void)({ const Value t13634 = s2_11679; set(f3_11680, NM(85), t13634, SITE(8669)); t13634; });
(void)(co_await Each{({ const Value t13635 = f3_11680; ({ const Value t13636[] = {Value(({ Value t13637 = get(S37_11678, NM(0), SITE(8670)); (num(t13637) - (num(s2_11679) * 1.5)); })), get(S37_11678, NM(74), SITE(8671)), made(SHAPE(169), {Value(0.9)})}; invoke(t13635, NM(886), SITE(8672), t13636, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13638 = S37_11678; ({ const Value t13639[] = {Value(2.0)}; invoke(t13638, NM(822), SITE(8673), t13639, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13640 = f3_11680; ({ const Value t13641[] = {Value(({ Value t13642 = get(S37_11678, NM(0), SITE(8674)); (num(t13642) - (num(s2_11679) * 0.4)); })), get(S37_11678, NM(74), SITE(8675)), made(SHAPE(169), {Value(0.4)})}; invoke(t13640, NM(886), SITE(8676), t13641, uint32_t(3)); }); })});
(void)({ const double t13643 = 1.0; set(f3_11680, NM(727), Value(t13643), SITE(8677)); t13643; });
(void)({ const Value t13644 = S37_11678; ({ const Value t13645[] = {TX(948), Value((-26.0)), f3_11680}; invoke(t13644, NM(870), SITE(8678), t13645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13646 = S37_11678; ({ const Value t13647[] = {({ const Value t13648 = S37_11678; ({ const Value t13649[] = {Value(5.0), Value(10.0)}; invoke(t13648, NM(86), SITE(8679), t13649, uint32_t(2)); }); })}; invoke(t13646, NM(822), SITE(8680), t13647, uint32_t(1)); }); })});
(void)({ const double t13650 = 0.0; set(f3_11680, NM(727), Value(t13650), SITE(8681)); t13650; });
(void)({ const bool t13651 = true; set(b_11681, NM(896), Value(t13651), SITE(8682)); t13651; });
(void)(co_await Each{({ const Value t13652 = f3_11680; ({ const Value t13653[] = {(less(s2_11679, Value(0.0), 1) ? add(element(get(S37_11678, NM(288), SITE(8683)), 1.0), Value(1.0)) : Value((num(element(get(S37_11678, NM(288), SITE(8684)), 0.0)) - 1.0))), get(S37_11678, NM(74), SITE(8685)), made(SHAPE(169), {Value(3.0)})}; invoke(t13652, NM(886), SITE(8686), t13653, uint32_t(3)); }); })});
(void)({ const bool t13654 = true; set(f3_11680, NM(896), Value(t13654), SITE(8687)); t13654; });
co_return undefined;
}
Value w870(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g870(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28419
Value w899(const Call& c) { (void)c;   const Value S37_11730 = c.fn->held_()[0];  Value b_11736 = c[0]; 
return ({ const Value t13962 = b_11736; ({ const Value t13963[] = {({ const Value t13964 = S37_11730; ({ const Value t13965[] = {TX(772), TX(955), TX(603)}; invoke(t13964, NM(887), SITE(8883), t13965, uint32_t(3)); }); }), Value(7.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t13962, NM(890), SITE(8884), t13963, uint32_t(3)); }); });
}
// function 28726
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11838 = c[0]; 
Value a2_11839 = ({ const Value t14589 = S37_11838; ({ const Value t14590[] = {TX(665), TX(35)}; invoke(t14589, NM(888), SITE(9330), t14590, uint32_t(2)); }); });
(void)({ const Value t14591 = TX(1017); set(a2_11839, NM(10), t14591, SITE(9331)); t14591; });
(void)(co_await Each{({ const Value t14592 = a2_11839; ({ const Value t14593[] = {get(S37_11838, NM(0), SITE(9332)), get(S37_11838, NM(74), SITE(9333))}; invoke(t14592, NM(886), SITE(9334), t14593, uint32_t(2)); }); })});
(void)({ const double t14594 = 1.0; set(a2_11839, NM(85), Value(t14594), SITE(9335)); t14594; });
(void)({ const Value t14595 = S37_11838; ({ const Value t14596[] = {({ const Value t14597 = a2_11839; ({ const Value t14598[] = {TX(656), Value(6.0), made(SHAPE(92), {TX(1017)})}; invoke(t14597, NM(890), SITE(9336), t14598, uint32_t(3)); }); })}; invoke(t14595, NM(283), SITE(9337), t14596, uint32_t(1)); }); });
Value m3_11840 = ({ const Value t14599 = S37_11838; ({ const Value t14600[] = {TX(1018), null, made(SHAPE(194), {add(element(get(S37_11838, NM(288), SITE(9338)), 1.0), Value(1.0)), Value((num(get(S37_11838, NM(74), SITE(9339))) - 0.1)), Value((-1.0))})}; invoke(t14599, NM(889), SITE(9340), t14600, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14601 = m3_11840; ({ const Value t14602[] = {add(get(S37_11838, NM(0), SITE(9341)), Value(1.0)), Value((num(get(S37_11838, NM(74), SITE(9342))) - 0.1)), made(SHAPE(169), {Value(2.6)})}; invoke(t14601, NM(886), SITE(9343), t14602, uint32_t(3)); }); })});
(void)({ const Value t14603 = TX(564); set(m3_11840, NM(914), t14603, SITE(9344)); t14603; });
(void)({ const Value t14604 = S37_11838; ({ const Value t14605[] = {TX(563), Value((-14.0)), m3_11840}; invoke(t14604, NM(870), SITE(9345), t14605, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14606 = S37_11838; ({ const Value t14607[] = {Value(2.0)}; invoke(t14606, NM(822), SITE(9346), t14607, uint32_t(1)); }); })});
(void)({ const Value t14608 = TX(1018); set(m3_11840, NM(914), t14608, SITE(9347)); t14608; });
(void)(co_await Each{({ const Value t14609 = m3_11840; ({ const Value t14610[] = {add(get(S37_11838, NM(0), SITE(9348)), Value(0.3)), Value((num(get(S37_11838, NM(74), SITE(9349))) - 0.1)), made(SHAPE(169), {Value(3.0)})}; invoke(t14609, NM(886), SITE(9350), t14610, uint32_t(3)); }); })});
(void)({ const Value t14611 = ({ 0.0; undefined; }); set(a2_11839, NM(10), t14611, SITE(9351)); t14611; });
(void)({ const Value t14612 = S37_11838; ({ const Value t14613[] = {TX(967), Value((-14.0)), a2_11839}; invoke(t14612, NM(870), SITE(9352), t14613, uint32_t(3)); }); });
(void)({ const Value t14614 = S37_11838; ({ const Value t14615[] = {({ const Value t14616 = a2_11839; ({ const Value t14617[] = {TX(907), Value(2.0)}; invoke(t14616, NM(890), SITE(9353), t14617, uint32_t(2)); }); })}; invoke(t14614, NM(283), SITE(9354), t14615, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14618 = m3_11840; ({ const Value t14619[] = {add(get(S37_11838, NM(0), SITE(9355)), Value(3.4)), Value((num(get(S37_11838, NM(74), SITE(9356))) - 0.1)), made(SHAPE(169), {Value(3.4)})}; invoke(t14618, NM(886), SITE(9357), t14619, uint32_t(3)); }); })});
(void)({ const Value t14620 = TX(564); set(m3_11840, NM(914), t14620, SITE(9358)); t14620; });
(void)({ const double t14621 = 1.0; set(m3_11840, NM(727), Value(t14621), SITE(9359)); t14621; });
(void)(co_await Each{({ const Value t14622 = S37_11838; ({ const Value t14623[] = {({ const Value t14624 = S37_11838; ({ const Value t14625[] = {Value(4.0), Value(8.0)}; invoke(t14624, NM(86), SITE(9360), t14625, uint32_t(2)); }); })}; invoke(t14622, NM(822), SITE(9361), t14623, uint32_t(1)); }); })});
(void)({ const double t14626 = 0.0; set(m3_11840, NM(727), Value(t14626), SITE(9362)); t14626; });
(void)(co_await Each{({ const Value t14627 = a2_11839; ({ const Value t14628[] = {TX(712), Value(2.4)}; invoke(t14627, NM(890), SITE(9363), t14628, uint32_t(2)); }); })});
(void)({ const Value t14629 = TX(1018); set(m3_11840, NM(914), t14629, SITE(9364)); t14629; });
(void)({ const Value t14630 = S37_11838; ({ const Value t14631[] = {({ const Value t14632 = Value(function(w950, "", 0, {m3_11840, S37_11838}, 0)); call(t14632, undefined, nullptr, uint32_t(0)); })}; invoke(t14630, NM(283), SITE(9365), t14631, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14633 = a2_11839; ({ const Value t14634[] = {Value((-1.0))}; invoke(t14633, NM(892), SITE(9366), t14634, uint32_t(1)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29066
Value w1000(const Call& c) { (void)c;   const Value S37_11948 = c.fn->held_()[0];   
return ({ const Value t15367 = S37_11948; ({ const Value t15368[] = {({ const Value t15369 = S37_11948; ({ const Value t15370[] = {TX(670), TX(660), TX(16), TX(652)}; invoke(t15369, NM(887), SITE(9865), t15370, uint32_t(4)); }); }), TX(35)}; invoke(t15367, NM(888), SITE(9866), t15368, uint32_t(2)); }); });
}
// function 29298
Value w1040(const Call& c) { (void)c;   const Value S37_12024 = c.fn->held_()[0];  Value b_12030 = c[0]; 
return ({ const Value t15926 = b_12030; ({ const Value t15927[] = {({ const Value t15928 = S37_12024; ({ const Value t15929[] = {TX(955), TX(47), TX(931)}; invoke(t15928, NM(887), SITE(10193), t15929, uint32_t(3)); }); }), Value(8.0)}; invoke(t15926, NM(890), SITE(10194), t15927, uint32_t(2)); }); });
}
// function 30849
Value w1218(const Call& c) { (void)c;   const Value b_12452 = c.fn->held_()[0];  Value a2_12458 = c[0]; Value i_12459 = c[1]; 
(void)({ Value t19124 = element(b_12452, i_12459); ({ const Value t19123 = ({ Value t19122 = get(a2_12458, NM(0), SITE(12360)); add(t19122, Value((num(get(a2_12458, NM(85), SITE(12361))) * 0.5))); }); set(t19124, NM(0), t19123, SITE(12362)); t19123; }); });
(void)({ Value t19126 = element(b_12452, i_12459); ({ const Value t19125 = get(a2_12458, NM(85), SITE(12363)); set(t19126, NM(85), t19125, SITE(12364)); t19125; }); });
return undefined;
}
// function 31533
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12693 = c[0]; 
Value T4_12694 = ({ const Value t20641 = get(S37_12693, NM(839), SITE(13337)); ({ const Value t20642[] = {S37_12693, get(S37_12693, NM(0), SITE(13338))}; invoke(t20641, NM(926), SITE(13339), t20642, uint32_t(2)); }); });
if (!truthy(T4_12694)) {
co_return undefined;
}
Value v_12695 = ({ const Value t20643 = S37_12693; ({ const Value t20644[] = {({ Obj* t20645 = object(6); copyInto(t20645, ({ const Value t20646 = S37_12693; ({ const Value t20647[] = {TX(653)}; invoke(t20646, NM(877), SITE(13340), t20647, uint32_t(1)); }); })); t20645->put(NM(115), Value(0.0)); t20645->put(NM(111), Value(0.0)); t20645->put(NM(114), Value(0.0)); t20645->put(NM(107), Value(0.84)); t20645->put(NM(938), Value(1.0)); Value{t20645}; }), TX(32), Value((G.TZ_897 + 0.1))}; invoke(t20643, NM(888), SITE(13341), t20644, uint32_t(3)); }); }); const Value t20649 = listOf(({ const Value t20648[] = {T4_12694}; call(G.seats_926, undefined, t20648, uint32_t(1)); })); Value p_12696 = element(t20649, 0.0); Value q2_12697 = element(t20649, 1.0);
(void)({ const Value t20650 = ({ 0.0; undefined; }); set(v_12695, NM(10), t20650, SITE(13342)); t20650; });
(void)(co_await Each{({ const Value t20651 = v_12695; ({ const Value t20652[] = {element(q2_12697, 0.0), element(q2_12697, 1.0), made(SHAPE(169), {Value(0.5)})}; invoke(t20651, NM(886), SITE(13343), t20652, uint32_t(3)); }); })});
(void)({ const Value t20653 = element(q2_12697, 2.0); set(v_12695, NM(85), t20653, SITE(13344)); t20653; });
(void)({ const Value t20655 = ({ const Value t20654 = TX(847); set(v_12695, NM(84), t20654, SITE(13345)); t20654; }); set(v_12695, NM(433), t20655, SITE(13346)); t20655; });
(void)(co_await Each{({ const Value t20656 = S37_12693; ({ const Value t20657[] = {Value(6.0)}; invoke(t20656, NM(822), SITE(13347), t20657, uint32_t(1)); }); })});
Value a2_12698 = ({ const Value t20658 = S37_12693; ({ const Value t20659[] = {({ const Value t20660 = S37_12693; ({ const Value t20661[] = {TX(16), TX(670), TX(702)}; invoke(t20660, NM(887), SITE(13348), t20661, uint32_t(3)); }); }), TX(35)}; invoke(t20658, NM(888), SITE(13349), t20659, uint32_t(2)); }); });
(void)({ const Value t20662 = ({ 0.0; undefined; }); set(a2_12698, NM(10), t20662, SITE(13350)); t20662; });
(void)(co_await Each{({ const Value t20663 = a2_12698; ({ const Value t20664[] = {Value((num(get(T4_12694, NM(0), SITE(13351))) - 2.4)), Value(24.3), G.slow_932}; invoke(t20663, NM(886), SITE(13352), t20664, uint32_t(3)); }); })});
(void)({ const double t20665 = 1.0; set(a2_12698, NM(85), Value(t20665), SITE(13353)); t20665; });
(void)(co_await Each{({ const Value t20666 = a2_12698; ({ const Value t20667[] = {TX(663), Value(2.4)}; invoke(t20666, NM(890), SITE(13354), t20667, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20668 = a2_12698; ({ const Value t20669[] = {element(p_12696, 0.0), element(p_12696, 1.0), G.slow_932}; invoke(t20668, NM(886), SITE(13355), t20669, uint32_t(3)); }); })});
(void)({ const Value t20670 = element(p_12696, 2.0); set(a2_12698, NM(85), t20670, SITE(13356)); t20670; });
(void)({ const Value t20672 = ({ const Value t20671 = TX(847); set(a2_12698, NM(84), t20671, SITE(13357)); t20671; }); set(a2_12698, NM(433), t20672, SITE(13358)); t20672; });
(void)(co_await Each{({ const Value t20673 = a2_12698; ({ const Value t20674[] = {TX(991), Value(4.0)}; invoke(t20673, NM(890), SITE(13359), t20674, uint32_t(2)); }); })});
Value k_12699 = ({ const Value t20675 = S37_12693; ({ const Value t20676[] = {TX(1254), Value((num(get(T4_12694, NM(0), SITE(13360))) - 0.3)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), TX(1255)})}; invoke(t20675, NM(895), SITE(13361), t20676, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20677 = S37_12693; ({ const Value t20678[] = {Value(2.0)}; invoke(t20677, NM(822), SITE(13362), t20678, uint32_t(1)); }); })});
double t_12700 = 0.0;
while ((t_12700 < 1.0)) {
{
(void)(t_12700 = ({ double t20679 = t_12700; (t20679 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t20681 = ({ double t20680 = (num(get(T4_12694, NM(0), SITE(13363))) - 0.3); (t20680 + (0.55 * Jmin(1.0, t_12700))); }); set(k_12699, NM(0), Value(t20681), SITE(13364)); t20681; });
}
}
(void)(co_await Each{({ const Value t20682 = S37_12693; ({ const Value t20683[] = {Value(2.0)}; invoke(t20682, NM(822), SITE(13365), t20683, uint32_t(1)); }); })});
(void)({ const bool t20684 = true; set(k_12699, NM(919), Value(t20684), SITE(13366)); t20684; });
(void)(co_await Each{({ const Value t20685 = v_12695; ({ const Value t20686[] = {TX(990), Value(6.0), made(SHAPE(95), {TX(675), TX(1255)})}; invoke(t20685, NM(890), SITE(13367), t20686, uint32_t(3)); }); })});
(void)({ const double t20687 = 0.0; set(v_12695, NM(433), Value(t20687), SITE(13368)); t20687; });
(void)({ const Value t20688 = TX(48); set(v_12695, NM(84), t20688, SITE(13369)); t20688; });
(void)({ const bool t20689 = true; set(k_12699, NM(896), Value(t20689), SITE(13370)); t20689; });
Value g_12701 = ({ const Value t20690 = S37_12693; ({ const Value t20691[] = {TX(78), add(get(T4_12694, NM(0), SITE(13371)), Value(0.1)), Value((G.TZ_897 - 0.07)), made(SHAPE(258), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t20690, NM(895), SITE(13372), t20691, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20692 = v_12695; ({ const Value t20693[] = {TX(889), Value(2.4)}; invoke(t20692, NM(890), SITE(13373), t20693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20694 = v_12695; ({ const Value t20695[] = {add(element(get(S37_12693, NM(288), SITE(13374)), 1.0), Value(3.0)), Value((G.TZ_897 + 0.3)), made(SHAPE(169), {Value(0.8)})}; invoke(t20694, NM(886), SITE(13375), t20695, uint32_t(3)); }); })});
(void)({ const bool t20696 = true; set(v_12695, NM(896), Value(t20696), SITE(13376)); t20696; });
(void)(co_await Each{({ const Value t20697 = a2_12698; ({ const Value t20698[] = {TX(847), Value(4.0)}; invoke(t20697, NM(890), SITE(13377), t20698, uint32_t(2)); }); })});
(void)({ const double t20699 = 0.0; set(a2_12698, NM(433), Value(t20699), SITE(13378)); t20699; });
(void)(co_await Each{({ const Value t20700 = a2_12698; ({ const Value t20701[] = {TX(166), Value(2.0)}; invoke(t20700, NM(890), SITE(13379), t20701, uint32_t(2)); }); })});
(void)({ const bool t20702 = true; set(g_12701, NM(896), Value(t20702), SITE(13380)); t20702; });
(void)(co_await Each{({ const Value t20703 = a2_12698; ({ const Value t20704[] = {TX(663), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20703, NM(890), SITE(13381), t20704, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20705 = a2_12698; ({ const Value t20706[] = {TX(771), Value(3.0)}; invoke(t20705, NM(890), SITE(13382), t20706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20707 = a2_12698; ({ const Value t20708[] = {Value((-1.0)), G.slow_932}; invoke(t20707, NM(892), SITE(13383), t20708, uint32_t(2)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// m3 41170
Value f1539(Value s2_14231, Value ax2_14223) { Globals& G = *now_; 
return ({ const Value t24931[] = {s2_14231, ax2_14223}; call(G.make3_1103, undefined, t24931, uint32_t(2)); });
}
// tuft3 42924
Value f1662(Value p_15038, Value x_15039, Value y_15040, Value k_15041, bool light4_15042, Value o_14919, Value c2_14920) { Globals& G = *now_; 
double N8_15043 = (2.0 + double(i32((num(get(p_15038, NM(327), SITE(17918))) * 4.0)) | i32(0.0)));
{ double g_15044 = 0.0;
for (; (g_15044 < N8_15043); (g_15044 = (g_15044 + 1.0))) {
{
if (!(less(({ const Value t27155[] = {get(p_15038, NM(78), SITE(17919)), Value((60.0 + g_15044))}; call(G.hash_29, undefined, t27155, uint32_t(2)); }), Value(0.45), 0) == light4_15042)) {
continue;
}
Value X_15045 = add(x_15039, Value((((num(({ const Value t27156[] = {get(p_15038, NM(78), SITE(17920)), Value((64.0 + g_15044))}; call(G.hash_29, undefined, t27156, uint32_t(2)); })) - 0.5) * 5.0) * num(k_15041)))); Value Y_15046 = add(y_15040, Value((((num(({ const Value t27157[] = {get(p_15038, NM(78), SITE(17921)), Value((68.0 + g_15044))}; call(G.hash_29, undefined, t27157, uint32_t(2)); })) - 0.5) * 0.9) * num(k_15041)))); double h4_15047 = (({ Value t27159 = get(o_14919, NM(969), SITE(17922)); (num(t27159) * (0.6 + (0.7 * num(({ const Value t27158[] = {get(p_15038, NM(78), SITE(17923)), Value((72.0 + g_15044))}; call(G.hash_29, undefined, t27158, uint32_t(2)); }))))); }) * num(k_15041));
if ((h4_15047 < 1.4)) {
continue;
}
{ double e_15048 = (-1.0);
for (; (e_15048 <= 1.0); (e_15048 = (e_15048 + 1.0))) {
{
double w_15049 = (h4_15047 * 0.17);
(void)({ const Value t27161 = c2_14920; ({ const Value t27162[] = {Value((num(add(X_15045, Value(((e_15048 * w_15049) * 1.2)))) - w_15049)), Y_15046}; invoke(t27161, NM(139), SITE(17924), t27162, uint32_t(2)); }); });
(void)({ const Value t27163 = c2_14920; ({ const Value t27164[] = {({ Value t27165 = add(X_15045, Value(((e_15048 * h4_15047) * 0.5))); add(t27165, Value((num(get(o_14919, NM(607), SITE(17925))) * h4_15047))); }), Value((num(Y_15046) - (h4_15047 * (1.0 - ({ double t27166 = (0.25 * e_15048); (t27166 * e_15048); })))))}; invoke(t27163, NM(138), SITE(17926), t27164, uint32_t(2)); }); });
(void)({ const Value t27167 = c2_14920; ({ const Value t27168[] = {add(add(X_15045, Value(((e_15048 * w_15049) * 1.2))), Value(w_15049)), Y_15046}; invoke(t27167, NM(138), SITE(17927), t27168, uint32_t(2)); }); });
(void)({ const Value t27169 = c2_14920; invoke(t27169, NM(137), SITE(17928), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// far6 43646
Value f1669(Value X_15101, Value world_15079) { Globals& G = *now_; 
return ({ const Value t27349[] = {({ const Value t27350 = world_15079; ({ const Value t27351[] = {X_15101}; invoke(t27350, NM(87), SITE(18113), t27351, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t27349, uint32_t(1)); });
}
Value w1669(const Call& c) { (void)c; const Value world_15079 = c.fn->held_()[0]; return Value(f1669(c[0], world_15079)); }
// up6 48722
Value f1838(double o_16783, Value ve_16784, Value C3_16785) { Globals& G = *now_; if (missing(C3_16785)) C3_16785 = G.CO_1346; 
Value i_16786 = ({ const Value t30178[] = {G.VE_1305, ve_16784, G.W4_1327}; call(G.near4_1326, undefined, t30178, uint32_t(3)); });
double l_16787 = 0.0; double a2_16788 = 0.0; double b_16789 = 0.0;
{ double k_16790 = 0.0;
for (; (k_16790 < 4.0); (k_16790 = (k_16790 + 1.0))) {
{
Value w_16791 = ({ Value t30180 = G.W4_1327; element(t30180, k_16790); });
if (!truthy(w_16791)) {
continue;
}
double j_16792 = (o_16783 + (({ double t30181 = (num(i_16786) - 1.0); (t30181 + k_16790); }) * 3.0));
(void)(l_16787 = ({ double t30182 = l_16787; (t30182 + (num(w_16791) * num(element(C3_16785, j_16792)))); }));
(void)(a2_16788 = ({ double t30183 = a2_16788; (t30183 + (num(w_16791) * num(element(C3_16785, (j_16792 + 1.0))))); }));
(void)(b_16789 = ({ double t30184 = b_16789; (t30184 + (num(w_16791) * num(element(C3_16785, (j_16792 + 2.0))))); }));
}
} }
return listed({Value(l_16787), Value(a2_16788), Value(b_16789)});
}
// function 51176
Value w1932(const Call& c) { (void)c;      
return made(SHAPE(299), {({ const Value t33354 = ({ const Value t33353[] = {Value(512.0)}; construct(global(NM(1104), SITE(21585)), t33353, uint32_t(1)); }); ({ const Value t33355[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33354, NM(134), SITE(21586), t33355, uint32_t(1)); }); }), Value(array())});
}
// field4 52045
Value f1989(Value X2_18302, Value z_18275, Value world_17120, Box* land_17136) { 
return (less(z_18275, Value(52.0), 0) ? ({ const Value t34713 = world_17120; ({ const Value t34714[] = {X2_18302}; invoke(t34713, NM(338), SITE(22366), t34714, uint32_t(1)); }); }) : ({ const Value t34715 = land_17136->v; ({ const Value t34716[] = {X2_18302, z_18275}; invoke(t34715, NM(6), SITE(22367), t34716, uint32_t(2)); }); }));
}
Value w1989(const Call& c) { (void)c; const Value z_18275 = c.fn->held_()[0]; const Value world_17120 = c.fn->held_()[1]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1989(c[0], z_18275, world_17120, land_17136)); }
// function 54803
Value w2219(const Call& c) { (void)c;     Value p_19667 = c[0]; 
return element(p_19667, 0.0);
}
// function 57021
Value w2271(const Call& c) { (void)c;   const Value K_19996 = c.fn->held_()[0]; const Value n3_19997 = c.fn->held_()[1]; const Value z_19998 = c.fn->held_()[2]; const Value i0_19999 = c.fn->held_()[3]; const Value N8_20000 = c.fn->held_()[4]; const Value x02_20001 = c.fn->held_()[5]; const Value SP_20003 = c.fn->held_()[6]; const Value Y_20004 = c.fn->held_()[7];   
return f2265(K_19996, n3_19997, z_19998, i0_19999, N8_20000, x02_20001, SP_20003, Y_20004);
}
// porch 58175
Value f2304(double h4_20215, Value col_20216, Value P14_20188, double W6_20194, Value trim_20197, Value mat5_20190, Value L2_20192, Value K_20187, Value c2_20193) { Globals& G = *now_; 
(void)({ const Value t38768 = P14_20188; ({ const Value t38769[] = {listed({listed({Value((-0.4)), Value(h4_20215)}), listed({Value((-0.1)), Value((h4_20215 + 0.75))}), listed({Value((W6_20194 + 0.1)), Value((h4_20215 + 0.75))}), listed({Value((W6_20194 + 0.4)), Value(h4_20215)})}), col_20216}; invoke(t38768, NM(203), SITE(24893), t38769, uint32_t(2)); }); });
Value l_20217 = Value(array());
{ double e_20218 = 0.0;
for (; (e_20218 <= 3.0); (e_20218 = (e_20218 + 1.0))) {
(void)({ const Value t38771 = l_20217; ({ const Value t38772[] = {listed({listed({Value((0.15 + ((e_20218 * (W6_20194 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_20218 * (W6_20194 - 0.3)) / 3.0))), Value(h4_20215)})})}; invoke(t38771, NM(5), SITE(24894), t38772, uint32_t(1)); }); });
} }
(void)({ const Value t38773 = P14_20188; ({ const Value t38774[] = {l_20217, trim_20197, Value(Jmax(1.3, (0.16 * num(get(P14_20188, NM(191), SITE(24895))))))}; invoke(t38773, NM(205), SITE(24896), t38774, uint32_t(3)); }); });
(void)({ const Value t38775 = P14_20188; ({ const Value t38776[] = {Value((-0.3)), Value(0.0), Value((W6_20194 + 0.6)), Value(0.26), ({ const Value t38777[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_20190, undefined, t38777, uint32_t(1)); })}; invoke(t38775, NM(204), SITE(24897), t38776, uint32_t(5)); }); });
if (less(get(L2_20192, NM(179), SITE(24898)), Value(0.01), 1)) {
{
(void)({ const Value t38780 = ({ const Value t38778 = K_20187; ({ const Value t38779[] = {G.WARM8_1563, Value((0.1 * num(get(L2_20192, NM(179), SITE(24899)))))}; invoke(t38778, NM(188), SITE(24900), t38779, uint32_t(2)); }); }); set(c2_20193, NM(49), t38780, SITE(24901)); t38780; });
(void)({ const Value t38781 = c2_20193; ({ const Value t38782[] = {({ const Value t38783 = P14_20188; ({ const Value t38784[] = {Value(0.0)}; invoke(t38783, NM(76), SITE(24902), t38784, uint32_t(1)); }); }), ({ const Value t38785 = P14_20188; ({ const Value t38786[] = {Value(h4_20215)}; invoke(t38785, NM(198), SITE(24903), t38786, uint32_t(1)); }); }), Value((W6_20194 * num(get(P14_20188, NM(191), SITE(24904))))), Value((h4_20215 * num(get(P14_20188, NM(191), SITE(24905)))))}; invoke(t38781, NM(235), SITE(24906), t38782, uint32_t(4)); }); });
}
}
return undefined;
}
// paintOn 59794
Value f2394(Value q2_20831, double al_20832, bool whole2_20822, Value css11_20800, Value c2_20799, Value x02_20794, double a3_20815, Value SP_20796, double b_20816, Value on13_20807, double X02_20818, double X12_20819) { Globals& G = *now_; if (missing(al_20832)) al_20832 = 1.0; 
if (whole2_20822) {
return ({ const Value t39996[] = {q2_20831, Value(al_20832)}; call(css11_20800, undefined, t39996, uint32_t(2)); });
}
Value g_20833 = ({ const Value t39997 = c2_20799; ({ const Value t39998[] = {add(x02_20794, Value((a3_20815 * num(SP_20796)))), Value(0.0), add(add(x02_20794, Value((b_20816 * num(SP_20796)))), Value(1.0)), Value(0.0)}; invoke(t39997, NM(225), SITE(25618), t39998, uint32_t(4)); }); });
{ double e_20834 = 0.0;
for (; (e_20834 <= 8.0); (e_20834 = (e_20834 + 1.0))) {
(void)({ const Value t40000 = g_20833; ({ const Value t40001[] = {Value((e_20834 / 8.0)), ({ const Value t40002[] = {q2_20831, Value((al_20832 * num(({ const Value t40003[] = {({ const Value t40004[] = {({ const Value t40005[] = {Value(X02_20818), Value(X12_20819), Value((e_20834 / 8.0))}; call(G.mix_26, undefined, t40005, uint32_t(3)); })}; call(on13_20807, undefined, t40004, uint32_t(1)); })}; call(G.clamp_25, undefined, t40003, uint32_t(1)); }))))}; call(css11_20800, undefined, t40002, uint32_t(2)); })}; invoke(t40000, NM(226), SITE(25619), t40001, uint32_t(2)); }); });
} }
return g_20833;
}
// function 63587
Value w2413(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20989 = c.fn->held_()[0]; const Value d_20990 = c.fn->held_()[1];  Value P14_20991 = c[0]; Value r_20992 = c[1]; Value i_20993 = c[2]; Value X_20994 = c[3]; Value Q_20995 = c[4]; Value K2_20996 = c[5]; Value on13_20997 = c[6]; 
Value town2_20998 = ({ const Value t40237[] = {K2_20996, X_20994}; call(G.townAt_250, undefined, t40237, uint32_t(2)); }); Value sorts_20999 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_21000 = ({ const Value t40239 = ({ const Value t40238[] = {get(K2_20996, NM(90), SITE(25780)), town2_20998, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_249, undefined, t40238, uint32_t(5)); }); ({ const Value t40240[] = {i_20993}; invoke(t40239, NM(328), SITE(25781), t40240, uint32_t(1)); }); }); double turn4_21001 = double(i32((num(({ const Value t40241[] = {get(get(K2_20996, NM(90), SITE(25782)), NM(72), SITE(25783)), Value(1911.0), Value(double(i32(num(get(town2_20998, NM(81), SITE(25784)))) | i32(0.0)))}; call(G.hash_29, undefined, t40241, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_21002 = (equal(own8_21000, Value(6.0)) ? Value(4.0) : (equal(own8_21000, Value(11.0)) ? Value(6.0) : (less(own8_21000, Value(0.0), 3) ? Value(((Jmod(num(own8_21000), 3.0) == 1.0) ? 1.0 : (equal(own8_21000, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_20999, Jmod((Jmod(num(i_20993), 6.0) + 6.0), 6.0))))); Value C3_21003 = ({ Value t40243 = G.NEON2_1566; element(t40243, ({ Value t40242 = G.COLS2_1598; element(t40242, Jmod((Jmod(num(i_20993), 6.0) + 6.0), 6.0)); })); }); Value D9_21004 = ({ Value t40245 = G.NEON2_1566; element(t40245, ({ Value t40244 = G.COLS2_1598; element(t40244, Jmod((Jmod(((num(i_20993) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_21002, Value(3.0), 0)) {
{
double h4_21005 = (10.0 + (4.0 * num(({ const Value t40246[] = {Value(1.0)}; call(r_20992, undefined, t40246, uint32_t(1)); })))); Value n3_21006 = ({ Value t40249 = G.NAMES5_1774; element(t40249, Jmod(({ double t40248 = ({ Value t40247 = add(own8_21000, Value(turn4_21001)); (num(t40247) - double(less(own8_21000, Value(6.0), 1))); }); (t40248 - double(less(own8_21000, Value(11.0), 1))); }), 16.0)); });
(void)f2408(K2_20996, P14_20991, 1.0, 23.0, h4_21005, C3_21003, D9_21004, n3_21006, Value(double(i32(num(i_20993)) & i32(1023.0))));
if (equal(o_21002, Value(1.0))) {
{
(void)({ const Value t40250 = P14_20991; ({ const Value t40251[] = {listed({listed({listed({Value(4.0), Value((h4_21005 - 2.0))}), listed({Value(4.0), Value((h4_21005 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t40250, NM(205), SITE(25785), t40251, uint32_t(3)); }); });
(void)({ const Value t40252 = P14_20991; ({ const Value t40253[] = {Value(2.4), Value(h4_21005), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t40252, NM(204), SITE(25786), t40253, uint32_t(5)); }); });
(void)({ const Value t40254[] = {K2_20996, P14_20991, ({ const Value t40261 = element(({ const Value t40259 = ({ const Value t40257 = ({ const Value t40255 = n3_21006; ({ const Value t40256[] = {TX(1803), TX(26)}; invoke(t40255, NM(1497), SITE(25787), t40256, uint32_t(2)); }); }); ({ const Value t40258[] = {TX(183)}; invoke(t40257, NM(45), SITE(25788), t40258, uint32_t(1)); }); }); ({ const Value t40260[] = {Value(function(w2414, "", 2, {}, 2))}; invoke(t40259, NM(21), SITE(25789), t40260, uint32_t(1)); }); }), 0.0); ({ const Value t40262[] = {Value(0.0), Value(10.0)}; invoke(t40261, NM(187), SITE(25790), t40262, uint32_t(2)); }); }), Value(4.0), Value((h4_21005 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t40267 = ({ const Value t40265 = ({ const Value t40263 = n3_21006; ({ const Value t40264[] = {TX(1803), TX(26)}; invoke(t40263, NM(1497), SITE(25791), t40264, uint32_t(2)); }); }); ({ const Value t40266[] = {TX(183)}; invoke(t40265, NM(45), SITE(25792), t40266, uint32_t(1)); }); }); ({ const Value t40268[] = {Value(function(w2415, "", 2, {}, 2))}; invoke(t40267, NM(21), SITE(25793), t40268, uint32_t(1)); }); }), 0.0), SITE(25794)))) * 0.96))), D9_21004, on13_20997}; call(G.down_1767, undefined, t40254, uint32_t(8)); });
(void)({ const Value t40269[] = {K2_20996, P14_20991, listed({listed({listed({Value(2.4), Value(h4_21005)}), listed({Value(2.4), Value((h4_21005 + 11.0))}), listed({Value(5.6), Value((h4_21005 + 11.0))}), listed({Value(5.6), Value(h4_21005)})})}), C3_21003, Value(1.6)}; call(G.tube3_1571, undefined, t40269, uint32_t(5)); });
}
} else {
if (equal(o_21002, Value(2.0))) {
(void)({ const Value t40270[] = {K2_20996, P14_20991, Value(function(w2416, "", 2, {Value(h4_21005), C3_21003}, 2))}; call(G.alive_1366, undefined, t40270, uint32_t(3)); });
}
}
}
} else {
if (equal(o_21002, Value(3.0))) {
{
(void)({ const Value t40271 = P14_20991; ({ const Value t40272[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t40274 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t40274, double(i32((num(({ const Value t40273[] = {Value(6.0)}; call(r_20992, undefined, t40273, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t40271, NM(204), SITE(25795), t40272, uint32_t(5)); }); });
{ double f3_21013 = 0.0;
for (; (f3_21013 < 2.0); (f3_21013 = (f3_21013 + 1.0))) {
{ double e_21014 = 0.0;
for (; (e_21014 < 6.0); (e_21014 = (e_21014 + 1.0))) {
{
(void)({ const Value t40277 = P14_20991; ({ const Value t40278[] = {Value((1.0 + (e_21014 * 4.0))), Value(((f3_21013 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t40280 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t40280, double(i32((num(({ const Value t40279[] = {Value(7.0)}; call(r_20992, undefined, t40279, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t40277, NM(204), SITE(25796), t40278, uint32_t(5)); }); });
(void)({ const Value t40281 = P14_20991; ({ const Value t40282[] = {Value((2.4 + (e_21014 * 4.0))), Value(((f3_21013 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t40284 = ({ double t40283 = (double(i32(num(i_20993)) & i32(127.0)) * 7.0); (t40283 + (f3_21013 * 6.0)); }); (t40284 + e_21014); }))}; invoke(t40281, NM(214), SITE(25797), t40282, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t40285 = P14_20991; ({ const Value t40286[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t40285, NM(204), SITE(25798), t40286, uint32_t(5)); }); });
(void)({ const Value t40287 = P14_20991; ({ const Value t40288[] = {({ const Value t40291 = ({ const Value t40289 = global(NM(126), SITE(25799)); ({ const Value t40290[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w2417, "", 2, {}, 2))}; invoke(t40289, NM(127), SITE(25800), t40290, uint32_t(2)); }); }); ({ const Value t40292[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t40291, NM(360), SITE(25801), t40292, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t40287, NM(205), SITE(25802), t40288, uint32_t(3)); }); });
(void)({ const Value t40293 = P14_20991; ({ const Value t40294[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40293, NM(204), SITE(25803), t40294, uint32_t(5)); }); });
{
Value q2_21017 = ({ Value t40296 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t40296, double(i32((num(({ const Value t40295[] = {Value(8.0)}; call(r_20992, undefined, t40295, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_21018 = double(i32((num(({ const Value t40297[] = {Value(9.0)}; call(r_20992, undefined, t40297, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t40298 = P14_20991; ({ const Value t40299[] = {((e_21018 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_21018 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_21017}; invoke(t40298, NM(203), SITE(25804), t40299, uint32_t(2)); }); });
}
(void)({ const Value t40300[] = {K2_20996, P14_20991, TX(1743), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1566, NM(300), SITE(25805)), on13_20997}; call(G.word_1766, undefined, t40300, uint32_t(8)); });
(void)({ const Value t40301[] = {K2_20996, P14_20991, (less(({ const Value t40302[] = {Value(5.0)}; call(r_20992, undefined, t40302, uint32_t(1)); }), Value(0.5), 0) ? TX(1789) : TX(1804)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1566, NM(1498), SITE(25806))}; call(G.word_1766, undefined, t40301, uint32_t(7)); });
(void)({ const Value t40303[] = {K2_20996, P14_20991, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_1765, undefined, t40303, uint32_t(7)); });
(void)({ const Value t40304[] = {K2_20996, P14_20991, Value(function(w2418, "", 1, {X_20994, r_20992}, 2))}; call(G.alive_1366, undefined, t40304, uint32_t(3)); });
}
} else {
if (equal(o_21002, Value(4.0))) {
{
(void)({ const Value t40305 = P14_20991; ({ const Value t40306[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t40305, NM(204), SITE(25807), t40306, uint32_t(5)); }); });
(void)({ const Value t40307 = P14_20991; ({ const Value t40308[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t40309 = P14_20991; ({ const Value t40310[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t40309, NM(209), SITE(25808), t40310, uint32_t(1)); }); })}; invoke(t40307, NM(203), SITE(25809), t40308, uint32_t(2)); }); });
(void)({ const Value t40311 = P14_20991; ({ const Value t40312[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t40311, NM(203), SITE(25810), t40312, uint32_t(2)); }); });
Value h4_21020 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t40313[] = {K2_20996, P14_20991, listed({h4_21020, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1566, NM(775), SITE(25811)), Value(1.8)}; call(G.tube3_1571, undefined, t40313, uint32_t(5)); });
(void)({ const Value t40314 = P14_20991; ({ const Value t40315[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40314, NM(204), SITE(25812), t40315, uint32_t(5)); }); });
(void)({ const Value t40316 = P14_20991; ({ const Value t40317[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t40316, NM(204), SITE(25813), t40317, uint32_t(5)); }); });
(void)({ const Value t40318[] = {K2_20996, P14_20991, TX(1805), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1566, NM(775), SITE(25814)), on13_20997}; call(G.word_1766, undefined, t40318, uint32_t(8)); });
(void)({ const Value t40319[] = {K2_20996, P14_20991, TX(1806), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1566, NM(300), SITE(25815))}; call(G.word_1766, undefined, t40319, uint32_t(7)); });
(void)({ const Value t40320[] = {P14_20991, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_20993)) & i32(15.0)))}; call(G.palm_1452, undefined, t40320, uint32_t(5)); });
{ double e_21021 = 0.0;
for (; (e_21021 < 5.0); (e_21021 = (e_21021 + 1.0))) {
(void)({ const Value t40322 = P14_20991; ({ const Value t40323[] = {Value((14.0 + (e_21021 * 2.0))), Value(0.0), Value(0.8), TX(77), Value(e_21021)}; invoke(t40322, NM(221), SITE(25816), t40323, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_21002, Value(5.0))) {
{
double h4_21022 = 7.6;
(void)({ const Value t40324 = P14_20991; ({ const Value t40325[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_21022), ({ Value t40327 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t40327, double(i32((num(({ const Value t40326[] = {Value(6.0)}; call(r_20992, undefined, t40326, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t40324, NM(204), SITE(25817), t40325, uint32_t(5)); }); });
{ double e_21023 = 0.0;
for (; (e_21023 < 4.0); (e_21023 = (e_21023 + 1.0))) {
{
double a2_21024 = (0.5 + (e_21023 * 6.3)); Value cc_21025 = ({ Value t40330 = G.NEON2_1566; element(t40330, ({ Value t40329 = G.COLS2_1598; element(t40329, Jmod((Jmod(num(add(i_20993, Value(e_21023))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t40331 = P14_20991; ({ const Value t40332[] = {Value(a2_21024), Value(0.3), Value(5.6), Value(2.9), ({ const Value t40333 = K2_20996; ({ const Value t40334[] = {({ const Value t40335 = K2_20996; ({ const Value t40336[] = {({ const Value t40337 = L2_20989; ({ const Value t40338[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t40337, NM(229), SITE(25818), t40338, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t40339 = L2_20989; ({ const Value t40340[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40339, NM(171), SITE(25819), t40340, uint32_t(4)); }); }))))}; invoke(t40335, NM(189), SITE(25820), t40336, uint32_t(3)); }); })}; invoke(t40333, NM(188), SITE(25821), t40334, uint32_t(1)); }); })}; invoke(t40331, NM(204), SITE(25822), t40332, uint32_t(5)); }); });
(void)({ const Value t40341 = P14_20991; ({ const Value t40342[] = {Value((a2_21024 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t40341, NM(204), SITE(25823), t40342, uint32_t(5)); }); });
(void)({ const Value t40343[] = {K2_20996, P14_20991, ({ Value t40346 = G.SIDE4_1775; element(t40346, Jmod((Jmod(({ double t40345 = ({ double t40344 = (std::floor((num(i_20993) / 6.0)) * 8.0); (t40344 + ((Jmod((Jmod(num(i_20993), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t40345 + e_21023); }), 16.0) + 16.0), 16.0)); }), Value((a2_21024 + 2.8)), Value(3.8), Value(1.2), cc_21025, ((e_21023 == 1.0) ? on13_20997 : Value(1.0))}; call(G.word_1766, undefined, t40343, uint32_t(8)); });
}
} }
(void)({ const Value t40347 = P14_20991; ({ const Value t40348[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_20993)) & i32(255.0)))}; invoke(t40347, NM(214), SITE(25824), t40348, uint32_t(9)); }); });
}
} else {
if (equal(o_21002, Value(6.0))) {
{
(void)({ const Value t40349 = P14_20991; ({ const Value t40350[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t40349, NM(204), SITE(25825), t40350, uint32_t(5)); }); });
(void)({ const Value t40351 = P14_20991; ({ const Value t40352[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t40353 = K2_20996; ({ const Value t40354[] = {({ const Value t40355 = K2_20996; ({ const Value t40356[] = {({ const Value t40357 = L2_20989; ({ const Value t40358[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t40357, NM(229), SITE(25826), t40358, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_20990)))}; invoke(t40355, NM(189), SITE(25827), t40356, uint32_t(3)); }); })}; invoke(t40353, NM(188), SITE(25828), t40354, uint32_t(1)); }); })}; invoke(t40351, NM(203), SITE(25829), t40352, uint32_t(2)); }); });
(void)({ const Value t40359 = P14_20991; ({ const Value t40360[] = {({ Value t40362 = listed({TX(1807), TX(1808), TX(1809)}); element(t40362, double(i32((num(({ const Value t40361[] = {Value(3.0)}; call(r_20992, undefined, t40361, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t40359, NM(60), SITE(25830), t40360, uint32_t(5)); }); });
(void)({ const Value t40363[] = {K2_20996, P14_20991, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_1765, undefined, t40363, uint32_t(7)); });
(void)({ const Value t40364[] = {K2_20996, P14_20991, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_1765, undefined, t40364, uint32_t(7)); });
(void)({ const Value t40365 = P14_20991; ({ const Value t40366[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t40365, NM(204), SITE(25831), t40366, uint32_t(5)); }); });
(void)({ const Value t40367[] = {K2_20996, P14_20991, TX(1810), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1566, NM(864), SITE(25832)), on13_20997}; call(G.down_1767, undefined, t40367, uint32_t(8)); });
(void)({ const Value t40368[] = {K2_20996, P14_20991, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1566, NM(1499), SITE(25833)), Value(1.8)}; call(G.tube3_1571, undefined, t40368, uint32_t(5)); });
(void)({ const Value t40369 = P14_20991; ({ const Value t40370[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t40371 = K2_20996; ({ const Value t40372[] = {({ const Value t40373 = K2_20996; ({ const Value t40374[] = {({ const Value t40375 = L2_20989; ({ const Value t40376[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t40375, NM(229), SITE(25834), t40376, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t40377 = L2_20989; ({ const Value t40378[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40377, NM(171), SITE(25835), t40378, uint32_t(4)); }); }))))}; invoke(t40373, NM(189), SITE(25836), t40374, uint32_t(3)); }); })}; invoke(t40371, NM(188), SITE(25837), t40372, uint32_t(1)); }); }), Value(false)}; invoke(t40369, NM(204), SITE(25838), t40370, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t40379 = P14_20991; ({ const Value t40380[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t40379, NM(204), SITE(25839), t40380, uint32_t(5)); }); });
(void)({ const Value t40381[] = {P14_20991, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_20993)) & i32(15.0)))}; call(G.palm_1452, undefined, t40381, uint32_t(5)); });
(void)({ const Value t40382[] = {P14_20991, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20993, Value(4.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t40382, uint32_t(5)); });
(void)({ const Value t40383 = P14_20991; ({ const Value t40384[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t40383, NM(204), SITE(25840), t40384, uint32_t(5)); }); });
(void)({ const Value t40385 = P14_20991; ({ const Value t40386[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t40385, NM(203), SITE(25841), t40386, uint32_t(2)); }); });
(void)({ const Value t40387 = P14_20991; ({ const Value t40388[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_20993)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t40387, NM(214), SITE(25842), t40388, uint32_t(10)); }); });
(void)({ const Value t40389 = P14_20991; ({ const Value t40390[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t40389, NM(204), SITE(25843), t40390, uint32_t(5)); }); });
(void)({ const Value t40391[] = {K2_20996, P14_20991, ({ Value t40392 = listed({TX(1811), TX(1812), TX(1813), TX(1814)}); element(t40392, Jmod((Jmod(std::floor((num(i_20993) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1566, NM(1067), SITE(25844)), on13_20997}; call(G.word_1766, undefined, t40391, uint32_t(8)); });
(void)({ const Value t40393[] = {K2_20996, P14_20991, TX(1815), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1566, NM(864), SITE(25845))}; call(G.word_1766, undefined, t40393, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 67868
Value w2582(const Call& c) { (void)c;   const Value c2_22175 = c.fn->held_()[0];  const Value t42807 = listOf(c[0]); Value x_22206 = element(t42807, 0.0); Value y_22207 = element(t42807, 1.0); Value e_22208 = c[1]; 
return ({ const Value t42808 = c2_22175; const Value t42809 = element(t42808, (truthy(e_22208) ? TX(87) : TX(88))); ({ const Value t42810[] = {x_22206, y_22207}; call(t42809, t42808, t42810, uint32_t(2)); }); });
}
// ring5 68109
Value f2613(double k_22436, double dy_22437, double more7_22438, Value c2_22398, Value holes2_22420, Value f3_22408, Value dz_22409, Value PX_22403, Value PY_22404, double sm_22416, Value world_22402) { Globals& G = *now_; if (missing(more7_22438)) more7_22438 = 0.0; 
(void)({ const Value t43309 = c2_22398; invoke(t43309, NM(132), SITE(27722), nullptr, uint32_t(0)); });
for (Walk t43310(holes2_22420); t43310.next();) { const Value t43311 = listOf(t43310.now()); Value X_22439 = element(t43311, 0.0); Value z_22440 = element(t43311, 1.0); Value r_22441 = element(t43311, 2.0);
{
double m3_22442 = (num(f3_22408) / num(add(z_22440, dz_22409))); Value x_22443 = ({ const Value t43312[] = {X_22439, z_22440}; call(PX_22403, undefined, t43312, uint32_t(2)); }); Value y_22444 = add(({ const Value t43313[] = {f2612(X_22439, world_22402), z_22440}; call(PY_22404, undefined, t43313, uint32_t(2)); }), Value(dy_22437)); double R3_22445 = ((num(r_22441) * (1.0 + more7_22438)) * m3_22442);
(void)({ const Value t43314 = c2_22398; ({ const Value t43315[] = {add(add(x_22443, Value(R3_22445)), Value(((sm_22416 * m3_22442) * 0.5))), y_22444}; invoke(t43314, NM(139), SITE(27723), t43315, uint32_t(2)); }); });
(void)({ const Value t43316 = c2_22398; ({ const Value t43317[] = {x_22443, y_22444, Value(((R3_22445 * k_22436) + ((sm_22416 * m3_22442) * 0.5))), Value(Jmax(1.0, ((R3_22445 * k_22436) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t43316, NM(133), SITE(27724), t43317, uint32_t(7)); }); });
}
}
return undefined;
}
// mat5 70014
Value f2637(Value q2_22732, Value css11_22728, Value mixc12_22727, Value tone3_22726, Value z_22710, Value L2_22725) { 
return ({ const Value t43968[] = {({ const Value t43969[] = {({ const Value t43970[] = {z_22710, ({ const Value t43971 = L2_22725; ({ const Value t43972[] = {q2_22732}; invoke(t43971, NM(229), SITE(28087), t43972, uint32_t(1)); }); })}; call(tone3_22726, undefined, t43970, uint32_t(2)); }), get(L2_22725, NM(62), SITE(28088)), Value((0.14 + (0.3 * (1.0 - num(get(L2_22725, NM(223), SITE(28089)))))))}; call(mixc12_22727, undefined, t43969, uint32_t(3)); })}; call(css11_22728, undefined, t43968, uint32_t(1)); });
}
Value w2637(const Call& c) { (void)c; const Value css11_22728 = c.fn->held_()[0]; const Value mixc12_22727 = c.fn->held_()[1]; const Value tone3_22726 = c.fn->held_()[2]; const Value z_22710 = c.fn->held_()[3]; const Value L2_22725 = c.fn->held_()[4]; return Value(f2637(c[0], css11_22728, mixc12_22727, tone3_22726, z_22710, L2_22725)); }
// state4 78372
Value f2807(double X_24282, Value sd_24271, Value n3_24253, Value F6_24270) { Globals& G = *now_; 
return ({ const Value t47192[] = {sd_24271, add(Value(1760.0), n3_24253), Value(std::floor((X_24282 / num(F6_24270))))}; call(G.hash_29, undefined, t47192, uint32_t(3)); });
}
// function 78400
Value w2810(const Call& c) { (void)c;   const Value c2_24261 = c.fn->held_()[0];   
return ({ const Value t47196 = c2_24261; invoke(t47196, NM(134), SITE(29914), nullptr, uint32_t(0)); });
}
// r 80426
Value f2842(double n4_24630, Value sd_24620, Value b_24619) { Globals& G = *now_; 
return ({ const Value t48098[] = {sd_24620, Value((2740.0 + n4_24630)), b_24619}; call(G.hash_29, undefined, t48098, uint32_t(3)); });
}
// r 84594
Value f3032(double i_25893, Value sd_25889) { Globals& G = *now_; 
return ({ const Value t51197[] = {sd_25889, Value(90.0), Value(i_25893)}; call(G.hash_29, undefined, t51197, uint32_t(3)); });
}
// function 84994
Value w3087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t51815[] = {Value(0.014)}; call(G.space_2464, undefined, t51815, uint32_t(1)); });
}
// frame2 85837
Value f3125(Value K_26590, Value q2_26591, Value S37_26592, Value X_26593) { Globals& G = *now_; 
Value k_26594 = ({ const Value t52581 = get(q2_26591, NM(1547), SITE(33187)); ({ const Value t52582[] = {X_26593}; invoke(t52581, NM(328), SITE(33188), t52582, uint32_t(1)); }); }); Value o_26595 = element(get(S37_26592, NM(80), SITE(33189)), k_26594); bool move3_26596 = (std::fabs(num(element(get(S37_26592, NM(141), SITE(33190)), k_26594))) > 0.01); const Value t52583 = K_26590; needObject(t52583); Value c2_26597 = get(t52583, NM(99), SITE(33191)); Value f3_26598 = get(t52583, NM(154), SITE(33192)); Value dz_26599 = get(t52583, NM(249), SITE(33193)); Value time_26600 = get(t52583, NM(94), SITE(33194)); double m3_26601 = (num(f3_26598) / num(add(G.Z0_2480, dz_26599))); double m1_26602 = (num(f3_26598) / num(add(G.Z1_2481, dz_26599))); const Value t52585 = ({ const Value t52584[] = {K_26590, X_26593}; call(G.quadOf_2508, undefined, t52584, uint32_t(2)); }); needObject(t52585); Value p_26603 = get(t52585, NM(571), SITE(33195)); Value quad_26604 = get(t52585, NM(1588), SITE(33196)); double s2_26605 = (less(get(K_26590, NM(81), SITE(33197)), X_26593, 1) ? 1.0 : (-1.0)); double r_26606 = Jmax(0.0, (num(k_26594) - 1.0)); double light4_26607 = 0.8; Value steel_26608 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_26609 = ({ double t52587 = ({ double t52586 = G.GATE_2314; (t52586 - G.HALF3_2483); }); (t52587 + (G.HALF3_2483 * num(o_26595))); });
{
Value P15_26615 = ({ Arr* t52588 = array(4); t52588->push(K_26590); spread(t52588, ({ const Value t52589[] = {Value((num(G.Z1_2481) - 0.1)), Value(0.0)}; call(p_26603, undefined, t52589, uint32_t(2)); })); t52588->push(Value(m1_26602)); t52588->push(({ const Value t52590 = K_26590; ({ const Value t52591[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52590, NM(188), SITE(33198), t52591, uint32_t(2)); }); })); const Value t52588r = call(G.pen4_1916, undefined, t52588->a, uint32_t(t52588->n)); keep(t52588); t52588r; });
(void)({ const double t52592 = 0.8; set(c2_26597, NM(135), Value(t52592), SITE(33199)); t52592; });
(void)({ const Value t52593 = P15_26615; ({ const Value t52594[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2482), ({ const Value t52595[] = {K_26590, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_26607)}; call(G.lit3_2490, undefined, t52595, uint32_t(3)); }), Value(true)}; invoke(t52593, NM(204), SITE(33200), t52594, uint32_t(6)); }); });
(void)({ const Value t52596 = P15_26615; ({ const Value t52597[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2482), ({ const Value t52598[] = {K_26590, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_26607)}; call(G.lit3_2490, undefined, t52598, uint32_t(3)); }), Value(true)}; invoke(t52596, NM(204), SITE(33201), t52597, uint32_t(6)); }); });
for (Walk t52599(listed({Value((-0.42)), Value(0.3)})); t52599.next();) { Value e_26619 = t52599.now();
(void)({ const Value t52600 = P15_26615; ({ const Value t52601[] = {e_26619, Value(0.0), Value(0.12), Value(G.H3_2482), ({ const Value t52602[] = {K_26590, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_26607)}; call(G.lit3_2490, undefined, t52602, uint32_t(3)); }), Value(false)}; invoke(t52600, NM(204), SITE(33202), t52601, uint32_t(6)); }); });
}
double w2_26616 = (1.0 + (3.2 * (1.0 - num(o_26595))));
(void)({ const Value t52603 = P15_26615; ({ const Value t52604[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2482)}), listed({Value((-0.85)), Value((w2_26616 + 1.0))})})}), ({ const Value t52605[] = {K_26590, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_26607)}; call(G.lit3_2490, undefined, t52605, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_26602)))}; invoke(t52603, NM(205), SITE(33203), t52604, uint32_t(3)); }); });
(void)({ const Value t52606 = P15_26615; ({ const Value t52607[] = {Value((-1.1)), Value((w2_26616 - 0.4)), Value(0.5), Value(1.4), ({ const Value t52608[] = {K_26590, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_26607)}; call(G.lit3_2490, undefined, t52608, uint32_t(3)); }), Value(true)}; invoke(t52606, NM(204), SITE(33204), t52607, uint32_t(6)); }); });
Value col_26617 = (less(o_26595, Value(0.97), 1) ? G.GREEN3_2487 : ((move3_26596 || less(o_26595, Value(0.0), 1)) ? G.AMBER_2361 : G.RED11_2486)); Value on13_26618 = ({ const bool t52609 = less(o_26595, Value(0.97), 1); t52609 ? Value(t52609) : (move3_26596 ? Value((Jmod((num(time_26600) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t52610 = P15_26615; ({ const Value t52611[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t52612[] = {K_26590, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52612, uint32_t(3)); }), Value(true)}; invoke(t52610, NM(204), SITE(33205), t52611, uint32_t(6)); }); });
for (Walk t52613(listed({listed({Value(0.0), G.GREEN3_2487}), listed({Value(1.0), G.AMBER_2361}), listed({Value(2.0), G.RED11_2486})})); t52613.next();) { const Value t52614 = listOf(t52613.now()); Value e_26620 = element(t52614, 0.0); Value q__26621 = element(t52614, 1.0);
(void)({ const Value t52615 = P15_26615; ({ const Value t52616[] = {Value(0.84), Value((2.5 + (num(e_26620) * 0.7))), Value(0.17), ({ const Value t52617 = K_26590; ({ const Value t52618[] = {q__26621, Value((truthy(({ const bool t52619 = equal(q__26621, col_26617); !t52619 ? Value(t52619) : on13_26618; })) ? 1.0 : 0.16))}; invoke(t52617, NM(188), SITE(33206), t52618, uint32_t(2)); }); }), Value(false)}; invoke(t52615, NM(207), SITE(33207), t52616, uint32_t(5)); }); });
}
if (truthy(on13_26618)) {
(void)({ const Value t52620[] = {K_26590, ({ const Value t52621 = P15_26615; ({ const Value t52622[] = {Value(0.84)}; invoke(t52621, NM(76), SITE(33208), t52622, uint32_t(1)); }); }), ({ const Value t52623 = P15_26615; ({ const Value t52624[] = {Value((2.5 + (num(({ const Value t52625 = listed({G.GREEN3_2487, G.AMBER_2361, G.RED11_2486}); ({ const Value t52626[] = {col_26617}; invoke(t52625, NM(328), SITE(33209), t52626, uint32_t(1)); }); })) * 0.7)))}; invoke(t52623, NM(198), SITE(33210), t52624, uint32_t(1)); }); }), Value((2.2 * m1_26602)), col_26617, Value(0.55)}; call(G.glow2_1917, undefined, t52620, uint32_t(6)); });
}
(void)({ const Value t52627 = P15_26615; ({ const Value t52628[] = {Value(toStr(add(k_26594, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t52629[] = {K_26590, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52629, uint32_t(3)); })}; invoke(t52627, NM(60), SITE(33211), t52628, uint32_t(5)); }); });
}
double h1_26610 = (({ double t52630 = G.H3_2482; (t52630 + G.HALF3_2483); }) + 0.9); Value wall4_26611 = ({ const Value t52631[] = {K_26590, (equal(get(q2_26591, NM(9), SITE(33212)), TX(1394)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_26591, NM(9), SITE(33215)), TX(1394)) ? ({ const Value t52632[] = {Value(0.9), Value(0.3), get(get(K_26590, NM(190), SITE(33213)), NM(179), SITE(33214))}; call(G.mix_26, undefined, t52632, uint32_t(3)); }) : Value(0.5))}; call(G.lit3_2490, undefined, t52631, uint32_t(3)); });
(void)({ const Value t52633[] = {G.Z0_2480, G.Z1_2481, Value(G.H3_2482), Value(h1_26610), wall4_26611, Value((1.5 * s2_26605)), Value((1.5 * s2_26605)), Value(0.4)}; call(quad_26604, undefined, t52633, uint32_t(8)); });
(void)({ const Value t52634[] = {G.Z0_2480, G.Z1_2481, Value((G.H3_2482 - 0.02)), Value((G.H3_2482 + 0.02)), wall4_26611, Value(0.0), Value(0.0), Value(0.0)}; call(quad_26604, undefined, t52634, uint32_t(8)); });
Value P14_26612 = ({ Arr* t52635 = array(4); t52635->push(K_26590); spread(t52635, ({ const Value t52636[] = {G.Z0_2480, Value(0.0)}; call(p_26603, undefined, t52636, uint32_t(2)); })); t52635->push(Value(m3_26601)); t52635->push(({ const Value t52637 = K_26590; ({ const Value t52638[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52637, NM(188), SITE(33216), t52638, uint32_t(2)); }); })); const Value t52635r = call(G.pen4_1916, undefined, t52635->a, uint32_t(t52635->n)); keep(t52635); t52635r; });
(void)({ const double t52639 = 0.9; set(c2_26597, NM(135), Value(t52639), SITE(33217)); t52639; });
(void)({ const Value t52640 = P14_26612; ({ const Value t52641[] = {Value((-1.5)), Value(G.H3_2482), Value(3.0), Value((h1_26610 - G.H3_2482)), wall4_26611, Value(true)}; invoke(t52640, NM(204), SITE(33218), t52641, uint32_t(6)); }); });
(void)({ const Value t52642 = P14_26612; ({ const Value t52643[] = {Value((-1.15)), Value(G.H3_2482), Value(2.3), Value(((h1_26610 - G.H3_2482) - 0.3)), ({ const Value t52644[] = {K_26590, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52644, uint32_t(3)); }), Value(true)}; invoke(t52642, NM(204), SITE(33219), t52643, uint32_t(6)); }); });
for (Walk t52645(listed({Value(((-G.T2_2509) - 0.16)), Value((G.T2_2509 + 0.04))})); t52645.next();) { Value e_26622 = t52645.now();
(void)({ const Value t52646 = P14_26612; ({ const Value t52647[] = {e_26622, Value(G.H3_2482), Value(0.12), Value((G.HALF3_2483 + 0.3)), ({ const Value t52648[] = {K_26590, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit3_2490, undefined, t52648, uint32_t(3)); }), Value(false)}; invoke(t52646, NM(204), SITE(33220), t52647, uint32_t(6)); }); });
}
double top2_26613 = (y_26609 + G.HALF3_2483);
if ((top2_26613 > G.H3_2482)) {
(void)f3126(K_26590, P14_26612, Jmax(G.H3_2482, y_26609), top2_26613, MISSING);
}
double w_26614 = (y_26609 * 1.4);
for (Walk t52649(listed({Value((-0.62)), Value(0.62)})); t52649.next();) { Value e_26623 = t52649.now();
{
(void)({ const Value t52650 = P14_26612; ({ const Value t52651[] = {e_26623, Value((h1_26610 - 0.62)), Value(0.27), ({ const Value t52652[] = {K_26590, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit3_2490, undefined, t52652, uint32_t(3)); }), Value(true)}; invoke(t52650, NM(207), SITE(33221), t52651, uint32_t(5)); }); });
(void)({ const Value t52653 = P14_26612; ({ const Value t52654[] = {listed({listed({listed({Value((num(e_26623) - (0.24 * std::cos(w_26614)))), Value(((h1_26610 - 0.62) - (0.24 * std::sin(w_26614))))}), listed({add(e_26623, Value((0.24 * std::cos(w_26614)))), Value(((h1_26610 - 0.62) + (0.24 * std::sin(w_26614))))})})}), ({ const Value t52655[] = {K_26590, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52655, uint32_t(3)); }), Value(1.0)}; invoke(t52653, NM(205), SITE(33222), t52654, uint32_t(3)); }); });
}
}
(void)({ const Value t52656 = P14_26612; ({ const Value t52657[] = {listed({listed({listed({Value((-0.62)), Value((h1_26610 - 0.35))}), listed({Value(0.62), Value((h1_26610 - 0.35))})}), listed({listed({Value(0.0), Value((h1_26610 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2482, top2_26613))})})}), ({ const Value t52658[] = {K_26590, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit3_2490, undefined, t52658, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_26601)))}; invoke(t52656, NM(205), SITE(33223), t52657, uint32_t(3)); }); });
(void)({ const Value t52659[] = {K_26590, ({ const Value t52660 = P14_26612; ({ const Value t52661[] = {Value(0.0)}; invoke(t52660, NM(76), SITE(33224), t52661, uint32_t(1)); }); }), ({ const Value t52662 = P14_26612; ({ const Value t52663[] = {Value((h1_26610 - 0.5))}; invoke(t52662, NM(198), SITE(33225), t52663, uint32_t(1)); }); }), Value((1.6 * m3_26601)), G.WARM17_2357, Value(0.3)}; call(G.glow2_1917, undefined, t52659, uint32_t(6)); });
(void)({ r_26606; undefined; });
if ((equal(k_26594, Value(0.0)) || equal(k_26594, Value((num(lengthOf(get(q2_26591, NM(1547), SITE(33226)), SITE(33227))) - 1.0))))) {
{
double out7_26624 = (truthy(k_26594) ? 1.0 : (-1.0));
if (({ Value t52664 = get(q2_26591, NM(77), SITE(33228)); equal(t52664, Value((truthy(k_26594) ? (-1.0) : 1.0))); })) {
{
double Y_26625 = (h1_26610 + 0.3);
for (Walk t52665(listed({Value((-1.35)), Value(1.05)})); t52665.next();) { Value e_26626 = t52665.now();
(void)({ const Value t52666 = P14_26612; ({ const Value t52667[] = {e_26626, Value((h1_26610 - 0.1)), Value(0.3), Value(0.5), ({ const Value t52668[] = {K_26590, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit3_2490, undefined, t52668, uint32_t(3)); }), Value(true)}; invoke(t52666, NM(204), SITE(33229), t52667, uint32_t(6)); }); });
}
(void)({ const Value t52669 = P14_26612; ({ const Value t52670[] = {Value((-3.2)), Value(Y_26625), Value(6.4), Value(1.05), ({ const Value t52671[] = {K_26590, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit3_2490, undefined, t52671, uint32_t(3)); }), Value(true)}; invoke(t52669, NM(204), SITE(33230), t52670, uint32_t(6)); }); });
(void)({ const Value t52672 = P14_26612; ({ const Value t52673[] = {({ const Value t52674 = get(q2_26591, NM(18), SITE(33231)); invoke(t52674, NM(1525), SITE(33232), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_26625 + 0.28)), Value(0.74), ({ const Value t52675 = K_26590; ({ const Value t52676[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t52675, NM(188), SITE(33233), t52676, uint32_t(1)); }); })}; invoke(t52672, NM(60), SITE(33234), t52673, uint32_t(5)); }); });
}
}
(void)({ out7_26624; undefined; });
}
}
return undefined;
}
// kerb 85930
Value f3135(Value K_26657, Value q2_26658) { Globals& G = *now_; 
const Value t52760 = K_26657; needObject(t52760); Value c2_26659 = get(t52760, NM(99), SITE(33271)); Value PX_26660 = get(t52760, NM(260), SITE(33272)); Value PY_26661 = get(t52760, NM(261), SITE(33273)); Value f3_26662 = get(t52760, NM(154), SITE(33274)); Value dz_26663 = get(t52760, NM(249), SITE(33275)); double a2_26665 = ({ Value t52761 = get(q2_26658, NM(100), SITE(33276)); Jmax(num(t52761), (num(get(K_26657, NM(88), SITE(33277))) - 3.0)); }); double b_26666 = ({ Value t52762 = get(q2_26658, NM(169), SITE(33278)); Jmin(num(t52762), num(add(get(K_26657, NM(89), SITE(33279)), Value(3.0)))); });
if ((b_26666 <= a2_26665)) {
return undefined;
}
(void)({ double t52765 = (num(G.Z0_2480) - 0.1); f3137(t52765, 0.0, Value(26.9), 0.0, ({ const Value t52763[] = {K_26657, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t52764[] = {K_26657}; call(G.soft5_2489, undefined, t52764, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52763, uint32_t(3)); }), c2_26659, PX_26660, a2_26665, PY_26661, b_26666, K_26657); });
(void)f3137(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t52766[] = {K_26657, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit3_2490, undefined, t52766, uint32_t(3)); }), c2_26659, PX_26660, a2_26665, PY_26661, b_26666, K_26657);
(void)({ const Value t52767 = c2_26659; invoke(t52767, NM(132), SITE(33280), nullptr, uint32_t(0)); });
{ double X_26676 = std::ceil(a2_26665);
for (; (X_26676 < b_26666); (void)(X_26676 = (X_26676 + 1.0))) {
{
(void)({ const Value t52769 = c2_26659; ({ const Value t52770[] = {({ const Value t52771[] = {Value(X_26676), Value(28.0)}; call(PX_26660, undefined, t52771, uint32_t(2)); }), ({ const Value t52772[] = {f3136(X_26676, K_26657), Value(28.0)}; call(PY_26661, undefined, t52772, uint32_t(2)); })}; invoke(t52769, NM(139), SITE(33281), t52770, uint32_t(2)); }); });
(void)({ const Value t52773 = c2_26659; ({ const Value t52774[] = {({ const Value t52775[] = {Value((X_26676 + 0.6)), Value(27.0)}; call(PX_26660, undefined, t52775, uint32_t(2)); }), ({ const Value t52776[] = {f3136(X_26676, K_26657), Value(27.0)}; call(PY_26661, undefined, t52776, uint32_t(2)); })}; invoke(t52773, NM(138), SITE(33282), t52774, uint32_t(2)); }); });
}
} }
(void)({ const Value t52780 = ({ const Value t52777 = K_26657; ({ const Value t52778[] = {G.BLACK16_2485, Value((0.35 * (1.0 - (0.8 * num(({ const Value t52779[] = {get(K_26657, NM(343), SITE(33283))}; call(G.clamp_25, undefined, t52779, uint32_t(1)); }))))))}; invoke(t52777, NM(188), SITE(33284), t52778, uint32_t(2)); }); }); set(c2_26659, NM(131), t52780, SITE(33285)); t52780; });
(void)({ const double t52781 = 1.0; set(c2_26659, NM(135), Value(t52781), SITE(33286)); t52781; });
(void)({ const Value t52782 = c2_26659; invoke(t52782, NM(136), SITE(33287), nullptr, uint32_t(0)); });
(void)({ Value t52785 = G.Z1_2481; f3137(36.3, 0.22, t52785, 0.22, ({ const Value t52783[] = {K_26657, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t52784[] = {K_26657}; call(G.soft5_2489, undefined, t52784, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52783, uint32_t(3)); }), c2_26659, PX_26660, a2_26665, PY_26661, b_26666, K_26657); });
(void)f3137(36.3, 0.0, Value(36.3), 0.22, ({ const Value t52786[] = {K_26657, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t52787[] = {K_26657}; call(G.soft5_2489, undefined, t52787, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52786, uint32_t(3)); }), c2_26659, PX_26660, a2_26665, PY_26661, b_26666, K_26657);
double m3_26668 = (num(f3_26662) / num(add(Value(36.4), dz_26663))); double calm2_26669 = (1.0 - (0.8 * num(({ const Value t52788[] = {get(K_26657, NM(343), SITE(33288))}; call(G.clamp_25, undefined, t52788, uint32_t(1)); }))));
(void)({ const Value t52789 = c2_26659; invoke(t52789, NM(132), SITE(33289), nullptr, uint32_t(0)); });
for (Walk t52790(listed({Value(0.8), Value(1.25)})); t52790.next();) { Value h4_26677 = t52790.now();
{
(void)({ const Value t52791 = c2_26659; ({ const Value t52792[] = {({ const Value t52793[] = {Value(a2_26665), Value(36.4)}; call(PX_26660, undefined, t52793, uint32_t(2)); }), ({ const Value t52794[] = {add(f3136(a2_26665, K_26657), h4_26677), Value(36.4)}; call(PY_26661, undefined, t52794, uint32_t(2)); })}; invoke(t52791, NM(139), SITE(33290), t52792, uint32_t(2)); }); });
(void)({ const Value t52795 = c2_26659; ({ const Value t52796[] = {({ const Value t52797[] = {Value(b_26666), Value(36.4)}; call(PX_26660, undefined, t52797, uint32_t(2)); }), ({ const Value t52798[] = {add(f3136(b_26666, K_26657), h4_26677), Value(36.4)}; call(PY_26661, undefined, t52798, uint32_t(2)); })}; invoke(t52795, NM(138), SITE(33291), t52796, uint32_t(2)); }); });
}
}
{ double X_26678 = (std::ceil((a2_26665 / 2.4)) * 2.4);
for (; (X_26678 < b_26666); (void)(X_26678 = (X_26678 + 2.4))) {
{
(void)({ const Value t52800 = c2_26659; ({ const Value t52801[] = {({ const Value t52802[] = {Value(X_26678), Value(36.4)}; call(PX_26660, undefined, t52802, uint32_t(2)); }), ({ const Value t52803[] = {add(f3136(X_26678, K_26657), Value(0.2)), Value(36.4)}; call(PY_26661, undefined, t52803, uint32_t(2)); })}; invoke(t52800, NM(139), SITE(33292), t52801, uint32_t(2)); }); });
(void)({ const Value t52804 = c2_26659; ({ const Value t52805[] = {({ const Value t52806[] = {Value(X_26678), Value(36.4)}; call(PX_26660, undefined, t52806, uint32_t(2)); }), ({ const Value t52807[] = {add(f3136(X_26678, K_26657), Value(1.25)), Value(36.4)}; call(PY_26661, undefined, t52807, uint32_t(2)); })}; invoke(t52804, NM(138), SITE(33293), t52805, uint32_t(2)); }); });
}
} }
(void)({ const Value t52810 = ({ const Value t52808[] = {K_26657, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t52809[] = {K_26657}; call(G.soft5_2489, undefined, t52809, uint32_t(1)); })))), null, Value((0.8 * calm2_26669))}; call(G.lit3_2490, undefined, t52808, uint32_t(5)); }); set(c2_26659, NM(131), t52810, SITE(33294)); t52810; });
(void)({ const double t52811 = Jmax(1.0, (0.05 * m3_26668)); set(c2_26659, NM(135), Value(t52811), SITE(33295)); t52811; });
(void)({ const Value t52812 = c2_26659; invoke(t52812, NM(136), SITE(33296), nullptr, uint32_t(0)); });
return undefined;
}
// hi 88871
Value f3233(double X_27384, Value dx_27361, Value i0_27358, Value N8_27359, Value Y_27363) { Globals& G = *now_; 
Value u_27385 = ({ const Value t54416[] = {Value(((X_27384 / num(dx_27361)) - num(i0_27358))), Value(0.0), Value((num(N8_27359) - 1.001))}; call(G.clamp_25, undefined, t54416, uint32_t(3)); }); double j_27386 = double(i32(num(u_27385)) | i32(0.0));
return ({ const Value t54417[] = {element(Y_27363, j_27386), element(Y_27363, (j_27386 + 1.0)), Value((num(u_27385) - j_27386))}; call(G.mix_26, undefined, t54417, uint32_t(3)); });
}
// at11 88882
Value f3237(double a2_27409, double v_27410, Value l1_27394, Value r12_27395, Value l2_27396, Value r22_27397, Value ya_27398, Value yb_27399, Value yc_27400, Value yd_27401) { Globals& G = *now_; 
return listed({({ const Value t54424[] = {({ const Value t54425[] = {l1_27394, r12_27395, Value(a2_27409)}; call(G.mix_26, undefined, t54425, uint32_t(3)); }), ({ const Value t54426[] = {l2_27396, r22_27397, Value(a2_27409)}; call(G.mix_26, undefined, t54426, uint32_t(3)); }), Value(v_27410)}; call(G.mix_26, undefined, t54424, uint32_t(3)); }), ({ const Value t54427[] = {({ const Value t54428[] = {ya_27398, yb_27399, Value(a2_27409)}; call(G.mix_26, undefined, t54428, uint32_t(3)); }), ({ const Value t54429[] = {yc_27400, yd_27401, Value(a2_27409)}; call(G.mix_26, undefined, t54429, uint32_t(3)); }), Value(v_27410)}; call(G.mix_26, undefined, t54427, uint32_t(3)); })});
}
// school2 91050
Value f3432(Value K_28877, Value i_28878, Value T4_28879) { Globals& G = *now_; 
Value P14_28880 = ({ const Value t58118[] = {K_28877, T4_28879}; call(G.at6_2743, undefined, t58118, uint32_t(2)); }); Value f3_28881 = ({ const Value t58119[] = {K_28877}; call(G.near6_1913, undefined, t58119, uint32_t(1)); }); const Value t58120 = K_28877; needObject(t58120); Value L2_28882 = get(t58120, NM(190), SITE(36140)); Value s2_28883 = get(i_28878, NM(72), SITE(36141));
(void)({ const Value t58121 = P14_28880; ({ const Value t58122[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t58123[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_28881, undefined, t58123, uint32_t(1)); })}; invoke(t58121, NM(204), SITE(36142), t58122, uint32_t(5)); }); });
(void)({ const Value t58124[] = {K_28877, P14_28880, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_28883, made(SHAPE(512), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2646, undefined, t58124, uint32_t(10)); });
for (Walk t58125(listed({Value(3.7), Value(7.4), Value(11.1)})); t58125.next();) { Value y_28885 = t58125.now();
(void)({ const Value t58126 = P14_28880; ({ const Value t58127[] = {Value((-26.2)), y_28885, Value(40.4), Value(0.3), ({ const Value t58128[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_28881, undefined, t58128, uint32_t(1)); }), Value(false)}; invoke(t58126, NM(204), SITE(36143), t58127, uint32_t(6)); }); });
}
(void)({ const Value t58129 = P14_28880; ({ const Value t58130[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t58131[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_28881, undefined, t58131, uint32_t(1)); })}; invoke(t58129, NM(204), SITE(36144), t58130, uint32_t(5)); }); });
(void)({ const Value t58132 = P14_28880; ({ const Value t58133[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t58134 = K_28877; ({ const Value t58135[] = {({ const Value t58136 = K_28877; ({ const Value t58137[] = {({ const Value t58138 = L2_28882; ({ const Value t58139[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t58138, NM(229), SITE(36145), t58139, uint32_t(1)); }); }), G.WHITE23_2619, Value(0.3)}; invoke(t58136, NM(189), SITE(36146), t58137, uint32_t(3)); }); })}; invoke(t58134, NM(188), SITE(36147), t58135, uint32_t(1)); }); })}; invoke(t58132, NM(207), SITE(36148), t58133, uint32_t(4)); }); });
Value h4_28884 = ({ const Value t58140[] = {K_28877}; call(G.hourOf_2628, undefined, t58140, uint32_t(1)); });
(void)({ const Value t58141 = P14_28880; ({ const Value t58142[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t58143 = (num(h4_28884) / 12.0); (t58143 * G.TAU50_2618); })) * 0.5))), Value((12.8 + (std::cos(({ double t58144 = (num(h4_28884) / 12.0); (t58144 * G.TAU50_2618); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t58145 = Jmod(num(h4_28884), 1.0); (t58145 * G.TAU50_2618); })) * 0.8))), Value((12.8 + (std::cos(({ double t58146 = Jmod(num(h4_28884), 1.0); (t58146 * G.TAU50_2618); })) * 0.8)))})})}), ({ const Value t58147[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_28881, undefined, t58147, uint32_t(1)); }), Value(1.2)}; invoke(t58141, NM(205), SITE(36149), t58142, uint32_t(3)); }); });
(void)({ const Value t58148 = P14_28880; ({ const Value t58149[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t58150[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_28881, undefined, t58150, uint32_t(1)); })}; invoke(t58148, NM(456), SITE(36150), t58149, uint32_t(2)); }); });
(void)({ const Value t58151 = P14_28880; ({ const Value t58152[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t58153[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_28881, undefined, t58153, uint32_t(1)); })}; invoke(t58151, NM(204), SITE(36151), t58152, uint32_t(5)); }); });
(void)({ const Value t58154[] = {K_28877, P14_28880, listed({listed({Value((-31.0)), Value(7.0), TX(2170)}), listed({Value((-27.0)), Value(6.4), TX(2170)}), listed({Value((-20.0)), Value(6.8), TX(2170)}), listed({Value((-13.0)), Value(6.2), TX(2170)}), listed({Value(2.0), Value(6.6), TX(2170)}), listed({Value(9.0), Value(6.4), TX(2170)})}), s2_28883}; call(G.trees_2748, undefined, t58154, uint32_t(4)); });
(void)({ const Value t58155 = P14_28880; ({ const Value t58156[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t58157[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_28881, undefined, t58157, uint32_t(1)); })}; invoke(t58155, NM(204), SITE(36152), t58156, uint32_t(5)); }); });
if (((less(h4_28884, Value(8.0), 1) && less(h4_28884, Value(16.5), 0)) && less(get(get(K_28877, NM(91), SITE(36153)), NM(69), SITE(36154)), Value(0.1), 0))) {
(void)({ const Value t58158[] = {K_28877, add(get(i_28878, NM(81), SITE(36155)), Value(8.0)), Value((num(get(i_28878, NM(74), SITE(36156))) - 3.0)), Value(6.0), s2_28883, Value(20.0), made(SHAPE(542), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_28883)) & i32(1.0))) ? TX(2195) : TX(979)), TX(2196), TX(2197)})}; call(G.crowd_2745, undefined, t58158, uint32_t(7)); });
}
return undefined;
}
Value w3432(const Call& c) { (void)c;  return Value(f3432(c[0], c[1], c[2])); }
// gamehall 91065
Value f3433(Value K_28886, Value i_28887, Value T4_28888) { Globals& G = *now_; 
Value P14_28889 = ({ const Value t58159[] = {K_28886, T4_28888}; call(G.at6_2743, undefined, t58159, uint32_t(2)); }); const Value t58160 = K_28886; needObject(t58160); Value L2_28890 = get(t58160, NM(190), SITE(36157)); Value f3_28891 = ({ const Value t58161[] = {K_28886}; call(G.near6_1913, undefined, t58161, uint32_t(1)); }); Value s2_28892 = get(i_28887, NM(72), SITE(36158)); Value q2_28893 = ({ Value t58163 = G.BAND_2626; element(t58163, ({ const Value t58162[] = {s2_28892, Value(7.0)}; call(G.mod2_2693, undefined, t58162, uint32_t(2)); })); }); Value q22_28894 = ({ Value t58165 = G.BAND_2626; element(t58165, ({ const Value t58164[] = {add(s2_28892, Value(3.0)), Value(7.0)}; call(G.mod2_2693, undefined, t58164, uint32_t(2)); })); });
(void)({ const Value t58166 = P14_28889; ({ const Value t58167[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t58168[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_28891, undefined, t58168, uint32_t(1)); })}; invoke(t58166, NM(204), SITE(36159), t58167, uint32_t(5)); }); });
(void)({ const Value t58169 = P14_28889; ({ const Value t58170[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t58171[] = {K_28886, q2_28893, Value(0.9)}; call(G.lit4_2641, undefined, t58171, uint32_t(3)); })}; invoke(t58169, NM(204), SITE(36160), t58170, uint32_t(5)); }); });
(void)({ const Value t58172 = P14_28889; ({ const Value t58173[] = {TX(2198), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t58174 = K_28886; ({ const Value t58175[] = {G.WHITE23_2619, Value(0.97)}; invoke(t58174, NM(188), SITE(36161), t58175, uint32_t(2)); }); })}; invoke(t58172, NM(60), SITE(36162), t58173, uint32_t(5)); }); });
(void)({ const Value t58176 = P14_28889; ({ const Value t58177[] = {({ Value t58179 = listed({TX(2155), TX(2199), TX(2200)}); element(t58179, ({ const Value t58178[] = {s2_28892, Value(3.0)}; call(G.mod2_2693, undefined, t58178, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t58180 = K_28886; ({ const Value t58181[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t58180, NM(188), SITE(36163), t58181, uint32_t(2)); }); })}; invoke(t58176, NM(60), SITE(36164), t58177, uint32_t(5)); }); });
(void)({ const Value t58182 = P14_28889; ({ const Value t58183[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t58184 = K_28886; ({ const Value t58185[] = {({ const Value t58186 = K_28886; ({ const Value t58187[] = {({ const Value t58188 = L2_28890; ({ const Value t58189[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t58188, NM(229), SITE(36165), t58189, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t58190[] = {K_28886}; call(G.eve3_2639, undefined, t58190, uint32_t(1)); })))))}; invoke(t58186, NM(189), SITE(36166), t58187, uint32_t(3)); }); })}; invoke(t58184, NM(188), SITE(36167), t58185, uint32_t(1)); }); })}; invoke(t58182, NM(204), SITE(36168), t58183, uint32_t(5)); }); });
(void)({ const Value t58191 = P14_28889; ({ const Value t58192[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t58193[] = {K_28886, q22_28894, Value(0.7)}; call(G.lit4_2641, undefined, t58193, uint32_t(3)); })}; invoke(t58191, NM(204), SITE(36169), t58192, uint32_t(5)); }); });
Value l_28895 = Value(array());
{ double e_28897 = 0.0;
for (; (e_28897 <= 26.0); (e_28897 = (e_28897 + 1.0))) {
(void)({ const Value t58195 = l_28895; ({ const Value t58196[] = {listed({Value(((-19.0) + ((e_28897 * 38.0) / 26.0))), Value(11.2)})}; invoke(t58195, NM(5), SITE(36170), t58196, uint32_t(1)); }); });
} }
(void)({ const Value t58197[] = {K_28886, P14_28889, l_28895, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t58198[] = {K_28886}; call(G.eve3_2639, undefined, t58198, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_1966, undefined, t58197, uint32_t(6)); });
Value l2_28896 = Value(array());
{ double e_28898 = 0.0;
for (; (e_28898 <= 14.0); (e_28898 = (e_28898 + 1.0))) {
(void)({ const Value t58200 = l2_28896; ({ const Value t58201[] = {listed({Value(((-8.0) + ((e_28898 * 16.0) / 14.0))), Value(7.0)})}; invoke(t58200, NM(5), SITE(36171), t58201, uint32_t(1)); }); });
} }
(void)({ const Value t58202[] = {K_28886, P14_28889, l2_28896, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t58203[] = {K_28886}; call(G.eve3_2639, undefined, t58203, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_1966, undefined, t58202, uint32_t(6)); });
(void)({ const Value t58204[] = {K_28886, P14_28889, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_28893}; call(G.pole_2749, undefined, t58204, uint32_t(8)); });
(void)({ const Value t58205[] = {K_28886, P14_28889, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1424), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(543), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate2_2645, undefined, t58205, uint32_t(9)); });
(void)({ const Value t58206[] = {K_28886, P14_28889, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2201), q22_28894}; call(G.plate2_2645, undefined, t58206, uint32_t(8)); });
{ double e_28899 = 0.0;
for (; (e_28899 < 5.0); (e_28899 = (e_28899 + 1.0))) {
if (less(({ const Value t58208 = T4_28888; ({ const Value t58209[] = {Value((10.0 + e_28899))}; invoke(t58208, NM(97), SITE(36172), t58209, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t58210[] = {K_28886, Value(({ double t58211 = (num(get(i_28887, NM(81), SITE(36173))) - 15.0); (t58211 + (e_28899 * 6.4)); })), Value((num(get(i_28887, NM(74), SITE(36174))) - 4.0)), ({ Value t58213 = listed({TX(2109), TX(2110), TX(1816), TX(2113), TX(2112)}); element(t58213, ({ const Value t58212[] = {add(s2_28892, Value((e_28899 * 3.0))), Value(5.0)}; call(G.mod2_2693, undefined, t58212, uint32_t(2)); })); }), Value((truthy(double(i32(e_28899) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_28892, Value(e_28899))}; call(G.park3_2746, undefined, t58210, uint32_t(6)); });
}
} }
return undefined;
}
Value w3433(const Call& c) { (void)c;  return Value(f3433(c[0], c[1], c[2])); }
// function 98272
Value w3622(const Call& c) { (void)c;     Value v_30274 = c[0]; 
return Value((Jround((num(v_30274) * 20.0)) / 20.0));
}
// function 98272
Value w3623(const Call& c) { (void)c;     Value a2_30275 = c[0]; Value b_30276 = c[1]; 
return Value((num(a2_30275) - num(b_30276)));
}
// P32 98281
Value f3628(Value t_30287, Value w2_30288, Value y2_30289, double xs_30259, Value z_30260) { 
return listed({Value((xs_30259 + (num(w2_30288) * std::sin(num(t_30287))))), y2_30289, Value((num(z_30260) - (num(w2_30288) * std::cos(num(t_30287)))))});
}
// z 98323
Value f3636(Value q2_30337, Value b_30328) { 
return listed({element(q2_30337, 0.0), element(q2_30337, 1.0), ({ const Value t61435[] = {element(q2_30337, 1.0)}; call(b_30328, undefined, t61435, uint32_t(1)); })});
}
Value w3636(const Call& c) { (void)c; const Value b_30328 = c.fn->held_()[0]; return Value(f3636(c[0], b_30328)); }
// function 98350
Value w3648(const Call& c) { (void)c;   const Value xs_30359 = c.fn->held_()[0];  Value x_30373 = c[0]; Value i_30374 = c[1]; 
return Value((truthy(i_30374) ? (num(x_30373) - num(element(xs_30359, (num(i_30374) - 1.0)))) : 0.0));
}
// wall4 98357
Value f3651(Value q2_30378, Value x_30379, Value sx_30380, Value side7_30152, bool tall_30346, Box* B8_30149, Value s2_30137, Value U2_30127, Value c0_30121, Value c1_30122, Box* D9_30150, Box* win3_30347, Box* nc_30350, Box* y02_30348, Box* dy_30349, Box* ex_30144, Box* eb_30145, Value V3_30119, Box* at11_30143, Value card3_30116, double W6_30125, double T4_30126) { Globals& G = *now_; 
Value n3_30381 = f3630(sx_30380, 0.0, 0.0, ex_30144, eb_30145); Value col2_30382 = side7_30152;
if (tall_30346) {
{
Value uv_30383 = Value(function(w3652, "uv", 3, {Value(reinterpret_cast<uint64_t>(B8_30149), 0), s2_30137, U2_30127, sx_30380, c0_30121, c1_30122, card3_30116, Value(W6_30125), Value(T4_30126)}, 2)); double k_30384 = std::ceil(((num(D9_30150->v) / num(get(s2_30137, NM(32), SITE(38332)))) - 0.05));
if ((k_30384 < 2.0)) {
(void)f3633(q2_30378, G.SKIN5_3001, col2_30382, n3_30381, uv_30383, undefined, V3_30119, at11_30143);
} else {
{ double i_30389 = 0.0;
for (; (i_30389 < k_30384); (i_30389 = (i_30389 + 1.0))) {
{
Value b0_30390 = add(B8_30149->v, Value(((num(D9_30150->v) * i_30389) / k_30384))); Value b1_30391 = add(B8_30149->v, Value(((num(D9_30150->v) * (i_30389 + 1.0)) / k_30384))); Value ys_30392 = ({ const Value t61442 = q2_30378; ({ const Value t61443[] = {Value(function(w3653, "", 1, {}, 2))}; invoke(t61442, NM(41), SITE(38333), t61443, uint32_t(1)); }); }); double lo_30393 = num(({ const Value t61444 = global(NM(39), SITE(38334)); ({ Arr* t61445 = array(1); spread(t61445, ys_30392); const Value t61445r = invoke(t61444, NM(251), SITE(38335), t61445->a, uint32_t(t61445->n)); keep(t61445); t61445r; }); })); double hi_30394 = num(({ const Value t61446 = global(NM(39), SITE(38336)); ({ Arr* t61447 = array(1); spread(t61447, ys_30392); const Value t61447r = invoke(t61446, NM(252), SITE(38337), t61447->a, uint32_t(t61447->n)); keep(t61447); t61447r; }); }));
(void)({ Value t61448 = listed({listed({x_30379, Value(lo_30393), b0_30390}), listed({x_30379, Value(lo_30393), b1_30391}), listed({x_30379, Value(hi_30394), b1_30391}), listed({x_30379, Value(hi_30394), b0_30390})}); double t61449 = G.SKIN5_3001; f3633(t61448, t61449, col2_30382, n3_30381, Value(function(w3654, "", 3, {U2_30127, s2_30137, c0_30121, c1_30122, b0_30390, b1_30391, card3_30116, Value(W6_30125), Value(T4_30126)}, 2)), undefined, V3_30119, at11_30143); });
}
} }
}
}
} else {
(void)({ double t61450 = (truthy(win3_30347->v) ? G.WALL4_3002 : G.PLAIN4_3004); Value t61451 = Value(function(w3655, "", 3, {sx_30380, Value(reinterpret_cast<uint64_t>(B8_30149), 0), Value(reinterpret_cast<uint64_t>(D9_30150), 0), Value(reinterpret_cast<uint64_t>(nc_30350), 0), Value(reinterpret_cast<uint64_t>(y02_30348), 0), Value(reinterpret_cast<uint64_t>(dy_30349), 0)}, 2)); f3633(q2_30378, t61450, col2_30382, n3_30381, t61451, win3_30347->v, V3_30119, at11_30143); });
}
return undefined;
}
Value w3651(const Call& c) { (void)c; const Value side7_30152 = c.fn->held_()[0]; const bool tall_30346 = truthy(c.fn->held_()[1]); Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_30137 = c.fn->held_()[3]; const Value U2_30127 = c.fn->held_()[4]; const Value c0_30121 = c.fn->held_()[5]; const Value c1_30122 = c.fn->held_()[6]; Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* win3_30347 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* nc_30350 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* y02_30348 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dy_30349 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ex_30144 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* eb_30145 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value V3_30119 = c.fn->held_()[14]; Box* at11_30143 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value card3_30116 = c.fn->held_()[16]; const double W6_30125 = num(c.fn->held_()[17]); const double T4_30126 = num(c.fn->held_()[18]); return Value(f3651(c[0], c[1], c[2], side7_30152, tall_30346, B8_30149, s2_30137, U2_30127, c0_30121, c1_30122, D9_30150, win3_30347, nc_30350, y02_30348, dy_30349, ex_30144, eb_30145, V3_30119, at11_30143, card3_30116, W6_30125, T4_30126)); }
// function 98715
Value w3700(const Call& c) { (void)c;     Value s2_30690 = c[0]; 
return ({ Value t61920 = get(s2_30690, NM(169), SITE(38747)); add(t61920, get(s2_30690, NM(827), SITE(38748))); });
}
// ds 98724
double f3701(Value x_30692, Value b_30693, Value sg_30651, double cs2_30660, double sn_30661) { 
return ({ double t61921 = (less(sg_30651, Value(0.0), 0) ? (num(x_30692) * cs2_30660) : ((-num(x_30692)) * cs2_30660)); (t61921 + (num(b_30693) * sn_30661)); });
}
// level2 99616
Value f3764(Value X_31097, Value m3_31091) { Globals& G = *now_; 
return ({ const Value t62490[] = {Value((less(X_31097, get(m3_31091, NM(81), SITE(39134)), 0) ? ((num(get(m3_31091, NM(81), SITE(39131))) - 500.0) - num(X_31097)) : (({ double t62491 = (num(X_31097) - num(get(m3_31091, NM(81), SITE(39132)))); (t62491 - num(get(m3_31091, NM(82), SITE(39133)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t62490, uint32_t(3)); });
}
// at11 99821
Value f3792(double X_31269, Value o_31270, double h4_31271, Value d_31272, Value mid6_31263, double ca_31261, double sa_31262) { 
double n3_31273 = std::exp((-Jpow(((num(o_31270) - num(mid6_31263)) / 1.7), 4.0))); double Q_31274 = (X_31269 + (num(d_31272) * n3_31273));
return listed({Value(((ca_31261 * num(o_31270)) + (sa_31262 * Q_31274))), Value(h4_31271), Value(((sa_31262 * num(o_31270)) - (ca_31261 * Q_31274)))});
}
// at11 101761
Value f3812(Value l_31421, Value y_31422, Value base9_31408, double N8_31412) { Globals& G = *now_; 
Value i_31423 = ({ const Value t63034[] = {Value((num(y_31422) - num(base9_31408))), Value(0.0), Value((N8_31412 - 1.0))}; call(G.clamp_25, undefined, t63034, uint32_t(3)); }); double a2_31424 = std::floor(num(i_31423));
return ({ const Value t63035[] = {element(l_31421, a2_31424), element(l_31421, Jmin((N8_31412 - 1.0), (a2_31424 + 1.0))), Value((num(i_31423) - a2_31424))}; call(G.mix_26, undefined, t63035, uint32_t(3)); });
}
// fill 101813
Value f3834(double z0_31514, Value z1_31515, Value y_31516, double i_31517, Value D9_31480, Value high4_31464, Value S37_31463, Value A3_31465) { Globals& G = *now_; 
if (less(element(D9_31480, (i_31517 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_31518 = Jround(num(f3829(Value(z0_31514), A3_31465))); double b_31519 = Jround(num(f3829(z1_31515, A3_31465))); double row7_31520 = (num(({ const Value t63292[] = {Value(Jround(f3830(y_31516, A3_31465))), Value(0.0), Value((num(high4_31464) - 1.0))}; call(G.clamp_25, undefined, t63292, uint32_t(3)); })) * num(S37_31463));
{ double x_31521 = Jmax(0.0, a2_31518);
for (; ({ double t63294 = x_31521; (t63294 <= Jmin((num(S37_31463) - 1.0), b_31519)); }); (x_31521 = (x_31521 + 1.0))) {
{
double q2_31522 = ((row7_31520 + x_31521) * 4.0);
(void)({ const Value t63295 = element(D9_31480, i_31517); put(D9_31480, Value(q2_31522), t63295); t63295; });
(void)({ const Value t63296 = element(D9_31480, (i_31517 + 1.0)); put(D9_31480, Value((q2_31522 + 1.0)), t63296); t63296; });
(void)({ const Value t63297 = element(D9_31480, (i_31517 + 2.0)); put(D9_31480, Value((q2_31522 + 2.0)), t63297); t63297; });
(void)({ const double t63298 = 255.0; put(D9_31480, Value((q2_31522 + 3.0)), Value(t63298)); t63298; });
}
} }
return undefined;
}
// sideOf 101988
Value f3858(Value o_31684) { Globals& G = *now_; 
if (({ Value t63348 = get(o_31684, NM(1365), SITE(39568)); !equal(t63348, ({ 0.0; undefined; })); })) {
{
Value A3_31691 = ({ Value t63349 = G.ART_1119; element(t63349, get(o_31684, NM(1365), SITE(39569))); });
return made(SHAPE(573), {Value(true), Value((({ Value t63350 = get(A3_31691, NM(507), SITE(39570)); (num(t63350) - num(get(A3_31691, NM(509), SITE(39571)))); }) * 100.0)), ({ const Value t63351 = get(A3_31691, NM(552), SITE(39572)); ({ const Value t63352[] = {Value(function(w3859, "", 1, {A3_31691}, 2))}; invoke(t63351, NM(41), SITE(39573), t63352, uint32_t(1)); }); }), get(A3_31691, NM(425), SITE(39574)), Value(function(w3860, "wing", 1, {A3_31691}, 2)), Value(function(w3861, "draw", 2, {o_31684, A3_31691}, 2))});
}
}
if (({ Value t63353 = get(o_31684, NM(1693), SITE(39575)); !equal(t63353, ({ 0.0; undefined; })); })) {
{
Value K2_31697 = ({ Value t63354 = get(o_31684, NM(9), SITE(39576)); f418(t63354, get(o_31684, NM(525), SITE(39577))); }); Value p2_31698 = ({ Value t63355 = get(K2_31697, NM(506), SITE(39578)); element(t63355, get(o_31684, NM(1693), SITE(39579))); }); double tail3_31699 = (truthy(get(o_31684, NM(1693), SITE(39583))) ? 0.0 : ({ Value t63357 = get(p2_31698, NM(508), SITE(39580)); (num(t63357) - ({ Value t63356 = get(K2_31697, NM(523), SITE(39581)); (num(t63356) - (num(get(K2_31697, NM(11), SITE(39582))) / 2.0)); })); })); Value all6_31700 = f3858(({ Obj* t63358 = object(3); copyInto(t63358, o_31684); t63358->put(NM(1693), ({ 0.0; undefined; })); t63358->put(NM(80), ({ Obj* t63359 = object(2); copyInto(t63359, get(o_31684, NM(80), SITE(39584))); t63359->put(NM(259), get(o_31684, NM(1693), SITE(39585))); Value{t63359}; })); Value{t63358}; }));
return made(SHAPE(574), {Value((({ Value t63360 = get(p2_31698, NM(507), SITE(39586)); (num(t63360) - num(get(p2_31698, NM(508), SITE(39587)))); }) * 100.0)), Value((num(get(p2_31698, NM(401), SITE(39588))) * 100.0)), Value(true), ({ const Value t63361 = get(p2_31698, NM(32), SITE(39589)); ({ const Value t63362[] = {Value(function(w3863, "", 1, {p2_31698}, 2))}; invoke(t63361, NM(41), SITE(39590), t63362, uint32_t(1)); }); }), Value(function(w3864, "draw", 2, {Value(tail3_31699), all6_31700}, 2))});
}
}
Value K_31685 = ({ Value t63363 = get(o_31684, NM(9), SITE(39591)); f418(t63363, get(o_31684, NM(525), SITE(39592))); }); double len_31686 = (num(get(K_31685, NM(11), SITE(39593))) * 100.0); double back4_31687 = ((num(get(K_31685, NM(523), SITE(39594))) * 100.0) - (len_31686 / 2.0)); Value axles_31688 = ({ const Value t63364 = get(K_31685, NM(506), SITE(39595)); ({ const Value t63365[] = {Value(function(w3865, "", 2, {K_31685, Value(back4_31687)}, 2))}; invoke(t63364, NM(447), SITE(39596), t63365, uint32_t(1)); }); });
Value p_31690 = ({ const Value t63366 = get(o_31684, NM(1057), SITE(39597)); truthy(t63366) ? t63366 : TX(1702); });
return made(SHAPE(575), {Value(len_31686), axles_31688, Value((num(get(K_31685, NM(401), SITE(39598))) * 100.0)), get(element(get(K_31685, NM(506), SITE(39599)), 0.0), NM(313), SITE(39600)), Value(function(w3869, "draw", 2, {o_31684, p_31690, K_31685}, 2))});
}
// function 102343
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value ring5_32006 = c.fn->held_()[0]; const Value i_32060 = c.fn->held_()[1]; const Value n3_32007 = c.fn->held_()[2]; const Value l_32059 = c.fn->held_()[3]; const Value m3_32008 = c.fn->held_()[4]; const double M6_32002 = num(c.fn->held_()[5]);  Value p_32061 = c[0]; Value j_32062 = c[1]; 
Value a2_32063 = element(element(ring5_32006, Jmax(0.0, (num(i_32060) - 1.0))), j_32062); Value b_32064 = element(element(ring5_32006, ({ double t64274 = (num(n3_32007) - 1.0); Jmin(t64274, num(add(i_32060, Value(1.0)))); })), j_32062); Value q2_32065 = element(l_32059, Jmax(0.0, (num(j_32062) - 1.0))); Value r_32066 = element(l_32059, ({ double t64275 = (num(m3_32008) - 1.0); Jmin(t64275, num(add(j_32062, Value(1.0)))); })); Value e_32067 = listed({Value(({ Value t64276 = element(b_32064, 0.0); (num(t64276) - num(element(a2_32063, 0.0))); })), Value(({ Value t64277 = element(b_32064, 1.0); (num(t64277) - num(element(a2_32063, 1.0))); })), Value(({ Value t64278 = element(b_32064, 2.0); (num(t64278) - num(element(a2_32063, 2.0))); }))}); Value f3_32068 = listed({Value(({ Value t64279 = element(r_32066, 0.0); (num(t64279) - num(element(q2_32065, 0.0))); })), Value(({ Value t64280 = element(r_32066, 1.0); (num(t64280) - num(element(q2_32065, 1.0))); })), Value(({ Value t64281 = element(r_32066, 2.0); (num(t64281) - num(element(q2_32065, 2.0))); }))});
Value v_32069 = listed({Value(({ double t64284 = ({ Value t64282 = element(e_32067, 1.0); (num(t64282) * num(element(f3_32068, 2.0))); }); (t64284 - ({ Value t64283 = element(e_32067, 2.0); (num(t64283) * num(element(f3_32068, 1.0))); })); })), Value(({ double t64287 = ({ Value t64285 = element(e_32067, 2.0); (num(t64285) * num(element(f3_32068, 0.0))); }); (t64287 - ({ Value t64286 = element(e_32067, 0.0); (num(t64286) * num(element(f3_32068, 2.0))); })); })), Value(({ double t64290 = ({ Value t64288 = element(e_32067, 0.0); (num(t64288) * num(element(f3_32068, 1.0))); }); (t64290 - ({ Value t64289 = element(e_32067, 1.0); (num(t64289) * num(element(f3_32068, 0.0))); })); }))});
double g_32070 = num(({ const Value t64293 = ({ const Value t64291 = global(NM(39), SITE(40107)); ({ Arr* t64292 = array(1); spread(t64292, v_32069); const Value t64292r = invoke(t64291, NM(1650), SITE(40108), t64292->a, uint32_t(t64292->n)); keep(t64292); t64292r; }); }); truthy(t64293) ? t64293 : Value(1.0); }));
(void)(v_32069 = ({ const Value t64294 = v_32069; ({ const Value t64295[] = {Value(function(w3928, "", 1, {Value(g_32070)}, 2))}; invoke(t64294, NM(41), SITE(40109), t64295, uint32_t(1)); }); }));
if ((({ double t64297 = ({ Value t64296 = element(v_32069, 0.0); (num(t64296) * num(element(p_32061, 0.0))); }); (t64297 + (less(j_32062, Value(M6_32002), 1) ? (num(element(v_32069, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_32069 = ({ const Value t64298 = v_32069; ({ const Value t64299[] = {Value(function(w3929, "", 1, {}, 2))}; invoke(t64298, NM(41), SITE(40110), t64299, uint32_t(1)); }); }));
}
if (equal(i_32060, Value(0.0))) {
(void)(v_32069 = ({ const Value t64300[] = {listed({element(v_32069, 0.0), element(v_32069, 1.0), Value((-0.9))})}; call(G.norm_3156, undefined, t64300, uint32_t(1)); }));
}
if (equal(i_32060, Value((num(n3_32007) - 1.0)))) {
(void)(v_32069 = ({ const Value t64301[] = {listed({element(v_32069, 0.0), element(v_32069, 1.0), Value(0.9)})}; call(G.norm_3156, undefined, t64301, uint32_t(1)); }));
}
if (equal(j_32062, Value((num(m3_32008) - 1.0)))) {
(void)(v_32069 = ({ const Value t64302[] = {listed({Value(0.0), element(v_32069, 1.0), element(v_32069, 2.0)})}; call(G.norm_3156, undefined, t64302, uint32_t(1)); }));
}
return v_32069;
}
// function 102426
Value w3952(const Call& c) { (void)c;     Value v_32155 = c[0]; Value q2_32156 = c[1]; 
return add(v_32155, element(get(q2_32156, NM(571), SITE(40160)), 1.0));
}
// e 102647
double f4004(double v_32462) { 
return (Jsign(v_32462) * Jpow(std::fabs(v_32462), 0.62));
}
// clip 125479
Value w4134(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33065 = c.fn->held_()[0]; const Value C3_33062 = c.fn->held_()[1]; const Value i_33061 = c.fn->held_()[2]; const double s2_33066 = num(c.fn->held_()[3]); const Value near11_33067 = c.fn->held_()[4]; const Value far6_33068 = c.fn->held_()[5];  Value c2_33080 = c[0]; Value kind3_33081 = c[1]; 
if (!truthy(get(q2_33065, NM(425), SITE(40930)))) {
(void)({ const Value t66044 = c2_33080; ({ const Value t66045[] = {f4130(kind3_33081, near11_33067, s2_33066, far6_33068)}; invoke(t66044, NM(254), SITE(40931), t66045, uint32_t(1)); }); });
}
if (truthy(({ const Value t66047 = ({ const bool t66046 = ((equal(kind3_33081, TX(2373)) && !truthy(get(q2_33065, NM(425), SITE(40932)))) && (!equal(get(C3_33062, NM(77), SITE(40933)), TX(1405)) || equal(i_33061, Value(33.0)))); !t66046 ? Value(t66046) : get(get(q2_33065, NM(173), SITE(40934)), NM(161), SITE(40935)); }); !truthy(t66047) ? t66047 : Value(!truthy(element(G.street_default2_3655, i_33061))); }))) {
{
const Value t66048 = listOf(get(get(q2_33065, NM(173), SITE(40936)), NM(161), SITE(40937))); Value a2_33082 = element(t66048, 0.0); Value b_33083 = element(t66048, 1.0); const Value t66050 = listOf(({ const Value t66049 = get(get(q2_33065, NM(173), SITE(40938)), NM(38), SITE(40939)); truthy(t66049) ? t66049 : listed({add(a2_33082, Value(20.0)), add(b_33083, Value(60.0))}); })); Value u_33084 = element(t66050, 0.0); Value v_33085 = element(t66050, 1.0); double n3_33086 = ({ double t66051 = (94.0 - num(b_33083)); (t66051 / (num(v_33085) - num(b_33083))); }); Value p_33088 = ({ const Value t66052[] = {({ Value t66053 = add(TX(2374), f4135(s2_33066, a2_33082, b_33083, u_33084, n3_33086)); add(t66053, (equal(get(C3_33062, NM(77), SITE(40940)), TX(1405)) ? f4135((-s2_33066), a2_33082, b_33083, u_33084, n3_33086) : TX(26))); })}; construct(global(NM(342), SITE(40941)), t66052, uint32_t(1)); });
(void)({ const Value t66054 = c2_33080; ({ const Value t66055[] = {p_33088, TX(194)}; invoke(t66054, NM(254), SITE(40942), t66055, uint32_t(2)); }); });
}
}
return undefined;
}
// function 139806
Value w4297(const Call& c) { (void)c;   Box* ch2_33896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34077 = c.fn->held_()[2]; const Value k_34078 = c.fn->held_()[3]; const Value q2_34080 = c.fn->held_()[4]; const Value s2_34076 = c.fn->held_()[5]; const Value off3_34082 = c.fn->held_()[6];  Value d_34089 = c[0]; 
return ({ const Value t68227[] = {glue({TX(2683), ({ const Value t68228[] = {get(d_34089, NM(78), SITE(42430))}; call(ours3_33900->v, undefined, t68228, uint32_t(1)); })}), listed({TX(1091), get(c2_34077, NM(1), SITE(42431)), k_34078, add(TX(2684), get(d_34089, NM(1), SITE(42432)))}), made(SHAPE(642), {Value(1.0), ({ const Value t68232 = ({ Value t68230; t68230 = ({ const Value t68231 = get(get(q2_34080, NM(127), SITE(42433)), NM(1115), SITE(42434)); if (t68231.none()) goto L68229; get(t68231, NM(451), SITE(42435)); }); L68229: t68230; }); truthy(t68232) ? t68232 : TX(26); }), (!truthy(get(get(q2_34080, NM(127), SITE(42437)), NM(1115), SITE(42438))) ? TX(2685) : (less(lengthOf(f4304(s2_34076), SITE(42436)), Value(1.0), 1) ? TX(2682) : off3_34082))})}; call(ch2_33896->v, undefined, t68227, uint32_t(3)); });
}
// function 140326
Value w4413(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34427 = c.fn->held_()[0];  Value f4_34431 = c[0]; 
return ({ const Value t69186 = ({ const Value t69184 = ({ const Value t69181 = element(G.BEGINS_4183, f4_34431); !truthy(t69181) ? t69181 : Value(!truthy(({ const Value t69180[] = {car3_34427, f4_34431}; call(G.has6_4222, undefined, t69180, uint32_t(2)); }))); }); !truthy(t69184) ? t69184 : Value(({ Value t69183 = element(car3_34427, ({ Value t69182 = G.FIELD4_4184; element(t69182, get(element(G.FAULTS_4177, f4_34431), NM(1693), SITE(43274))); })); less(t69183, element(G.BEGINS_4183, f4_34431), 0); })); }); !truthy(t69186) ? t69186 : Value(less(element(car3_34427, ({ Value t69185 = G.FIELD4_4184; element(t69185, get(element(G.FAULTS_4177, f4_34431), NM(1693), SITE(43275))); })), Value(0.0), 1)); });
}
// ptip 140405
Value w4427(const Call& c) { (void)c;   const Value r_34451 = c.fn->held_()[0];   
return glue({TX(2853), get(r_34451, NM(86), SITE(43368)), TX(2854)});
}
// function 140724
Value w4466(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_34600 = c.fn->held_()[0]; const Value s2_34599 = c.fn->held_()[1];  Value k2_34606 = c[0]; 
return ({ const bool t69821 = (!truthy(get(element(G.SITS2_4300, k2_34606), NM(385), SITE(43841))) && !truthy(({ const Value t69817 = seen2_34600; ({ const Value t69818[] = {k2_34606}; invoke(t69817, NM(241), SITE(43842), t69818, uint32_t(1)); }); }))); !t69821 ? Value(t69821) : ({ const Value t69819 = element(G.SITS2_4300, k2_34606); ({ const Value t69820[] = {s2_34599}; invoke(t69819, NM(1220), SITE(43843), t69820, uint32_t(1)); }); }); });
}
// function 141792
Value w4499(const Call& c) { (void)c;     Value x_34714 = c[0]; 
return get(x_34714, NM(86), SITE(44291));
}
// function 142422
Value w4552(const Call& c) { Globals& G = *now_; (void)c;     Value p_34942 = c[0]; 
return (equal(get(p_34942, NM(897), SITE(45420)), Value(1.0)) ? glue({get(({ Value t71296 = G.CLASSES_4187; element(t71296, get(p_34942, NM(1925), SITE(45412))); }), NM(18), SITE(45413)), TX(3308), get(p_34942, NM(1895), SITE(45414)), TX(3309)}) : glue({({ const Value t71297[] = {({ const Value t71298[] = {get(p_34942, NM(897), SITE(45415))}; call(G.nth_4340, undefined, t71298, uint32_t(1)); })}; call(G.cap2_4214, undefined, t71297, uint32_t(1)); }), TX(3206), get(({ Value t71299 = G.CLASSES_4187; element(t71299, get(p_34942, NM(1925), SITE(45416))); }), NM(18), SITE(45417)), TX(3310), get(p_34942, NM(1895), SITE(45418)), TX(3311), get(p_34942, NM(431), SITE(45419)), TX(3312)}));
}
// function 142574
Value w4577(const Call& c) { (void)c;   const Value s2_34982 = c.fn->held_()[0];  Value k_35002 = c[0]; 
return f4478(s2_34982, k_35002);
}
// function 144113
Value w4700(const Call& c) { (void)c;   const Value s2_35414 = c.fn->held_()[0];  Value p2_35430 = c[0]; 
(void)({ const Value t72541 = p2_35430; ({ const Value t72542[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2519), Value(1.0), Value(0.02)}; invoke(t72541, NM(97), SITE(46326), t72542, uint32_t(7)); }); });
(void)({ const Value t72543 = p2_35430; ({ const Value t72544[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3622), Value(1.0), Value(0.02)}; invoke(t72543, NM(97), SITE(46327), t72544, uint32_t(7)); }); });
(void)({ const Value t72545 = p2_35430; ({ const Value t72546[] = {TX(3623), Value(0.31), Value(0.335), Value(0.066), TX(252)}; invoke(t72545, NM(93), SITE(46328), t72546, uint32_t(5)); }); });
(void)({ const Value t72547 = p2_35430; ({ const Value t72548[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2522), Value(1.0), Value(0.01)}; invoke(t72547, NM(97), SITE(46329), t72548, uint32_t(7)); }); });
(void)({ const Value t72549 = p2_35430; ({ const Value t72550[] = {Value(toStr(({ const Value t72551 = get(s2_35414, NM(2044), SITE(46330)); !t72551.none() ? t72551 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3624)}; invoke(t72549, NM(93), SITE(46331), t72550, uint32_t(5)); }); });
return undefined;
}
// function 144127
Value w4704(const Call& c) { (void)c;     Value p2_35434 = c[0]; 
return undefined;
}
// function 144911
Value w4771(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35696 = c[0]; 
(void)({ const Value t73133 = p2_35696; ({ const Value t73134[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(3743)}; invoke(t73133, NM(97), SITE(46646), t73134, uint32_t(5)); }); });
(void)({ const Value t73135 = p2_35696; ({ const Value t73136[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(3744), Value(0.008)}; invoke(t73135, NM(156), SITE(46647), t73136, uint32_t(3)); }); });
Box* a2_35697 = box(Value(0.07));
(void)({ const Value t73139 = ({ const Value t73137 = G.SIZES_4475; ({ const Value t73138[] = {listed({Value(0.112)})}; invoke(t73137, NM(360), SITE(46648), t73138, uint32_t(1)); }); }); ({ const Value t73140[] = {Value(function(w4772, "", 2, {Value(reinterpret_cast<uint64_t>(a2_35697), 0), p2_35696}, 2))}; invoke(t73139, NM(12), SITE(46649), t73140, uint32_t(1)); }); });
return undefined;
}
// wall4 145709
Value f4834(Value f3_35932, Value p_35894, Value X_35889, Value a0_35907, Value B8_35893) { 
return ({ const Value t73675 = p_35894; ({ const Value t73676[] = {({ const Value t73677[] = {a0_35907}; call(X_35889, undefined, t73677, uint32_t(1)); }), B8_35893, f3_35932}; invoke(t73675, NM(6), SITE(46946), t73676, uint32_t(3)); }); });
}
// function 146193
Value w4870(const Call& c) { (void)c;     Value q3_36043 = c[0]; 
return listed({get(q3_36043, NM(1), SITE(47155)), q3_36043});
}
// function 148070
Value w5077(const Call& c) { (void)c;     Value p4_36629 = c[0]; 
return f4152(p4_36629, undefined);
}
// push 148092
Value f5083(Value t_36646, double hit2_36640) { Globals& G = *now_; 
return (less(t_36646, Value(hit2_36640), 0) ? Value(0.0) : ({ const Value t75643[] = {Value(((f5082(t_36646, hit2_36640) * 1.6) + 0.05))}; call(G.clamp37_4578, undefined, t75643, uint32_t(1)); }));
}
// function 148367
Value w5144(const Call& c) { (void)c;   const double l_36890 = num(c.fn->held_()[0]); const double W6_36892 = num(c.fn->held_()[1]); const Value high4_36882 = c.fn->held_()[2]; const double r_36891 = num(c.fn->held_()[3]); const Value V3_36877 = c.fn->held_()[4]; const Value G14_36881 = c.fn->held_()[5]; const Value k_36887 = c.fn->held_()[6]; const Value wx_36883 = c.fn->held_()[7];  Value p2_36893 = c[0]; 
(void)({ const Value t76092 = p2_36893; ({ const Value t76093[] = {Value(l_36890), Value(0.42), Value(W6_36892), Value((num(high4_36882) - 0.42)), ({ const Value t76094 = p2_36893; ({ const Value t76095[] = {Value(0.0), Value(0.42), Value(0.0), high4_36882, listed({Value(0.0), TX(2432)}), listed({Value(0.5), TX(2427)}), listed({Value(1.0), TX(1535)})}; invoke(t76094, NM(192), SITE(48367), t76095, uint32_t(7)); }); }), Value(0.0)}; invoke(t76092, NM(97), SITE(48368), t76093, uint32_t(6)); }); });
{ double a2_36897 = (std::ceil((l_36890 / 1.15)) * 1.15);
for (; (a2_36897 < r_36891); (void)(a2_36897 = (a2_36897 + 1.15))) {
{
(void)({ const Value t76097 = p2_36893; ({ const Value t76098[] = {listed({listed({Value(a2_36897), Value(0.42)}), listed({Value(a2_36897), high4_36882})}), TX(4198), Value(0.012)}; invoke(t76097, NM(156), SITE(48369), t76098, uint32_t(3)); }); });
(void)({ const Value t76099 = p2_36893; ({ const Value t76100[] = {listed({listed({Value((a2_36897 + 0.014)), Value(0.42)}), listed({Value((a2_36897 + 0.014)), high4_36882})}), TX(2419), Value(0.008)}; invoke(t76099, NM(156), SITE(48370), t76100, uint32_t(3)); }); });
}
} }
(void)({ const Value t76101 = p2_36893; ({ const Value t76102[] = {Value(l_36890), Value(0.0), Value(W6_36892), Value(0.42), ({ const Value t76103 = p2_36893; ({ const Value t76104[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4199)}), listed({Value(1.0), TX(4200)})}; invoke(t76103, NM(192), SITE(48371), t76104, uint32_t(6)); }); }), Value(0.0)}; invoke(t76101, NM(97), SITE(48372), t76102, uint32_t(6)); }); });
(void)({ const Value t76105 = p2_36893; ({ const Value t76106[] = {listed({listed({Value(l_36890), Value(0.42)}), listed({Value(r_36891), Value(0.42)})}), TX(3991), Value(0.014)}; invoke(t76105, NM(156), SITE(48373), t76106, uint32_t(3)); }); });
double u_36894 = 2.3;
{ double a2_36898 = (std::floor((l_36890 / u_36894)) * u_36894);
for (; (a2_36898 < r_36891); (void)(a2_36898 = (a2_36898 + u_36894))) {
{
(void)({ const Value t76108 = p2_36893; ({ const Value t76109[] = {Value((a2_36898 + 0.08)), Value((num(high4_36882) - 0.62)), Value((u_36894 - 0.16)), Value(0.44), TX(4201), Value(1.0), Value(0.02)}; invoke(t76108, NM(97), SITE(48374), t76109, uint32_t(7)); }); });
for (Walk t76110(listed({Value(0.1), Value(0.2), Value(0.3)})); t76110.next();) { Value q2_36899 = t76110.now();
(void)({ const Value t76111 = p2_36893; ({ const Value t76112[] = {Value((a2_36898 + 0.16)), add(add(Value((num(high4_36882) - 0.62)), q2_36899), Value(0.01)), Value((u_36894 - 0.32)), Value(0.035), TX(252), Value(0.0), Value(0.017)}; invoke(t76111, NM(97), SITE(48375), t76112, uint32_t(7)); }); });
}
(void)({ const Value t76113 = p2_36893; ({ const Value t76114[] = {Value((a2_36898 + 0.08)), Value((num(high4_36882) - 0.62)), Value((u_36894 - 0.16)), Value(0.44), null, TX(4202), Value(0.02), Value(0.02)}; invoke(t76113, NM(97), SITE(48376), t76114, uint32_t(8)); }); });
}
} }
(void)({ const Value t76115 = p2_36893; ({ const Value t76116[] = {Value(l_36890), Value((num(high4_36882) - 0.12)), Value(W6_36892), Value(0.12), TX(4203), Value(1.0)}; invoke(t76115, NM(97), SITE(48377), t76116, uint32_t(6)); }); });
{ double a2_36900 = (std::floor((l_36890 / 0.6)) * 0.6);
for (; (a2_36900 < r_36891); (void)(a2_36900 = (a2_36900 + 0.6))) {
(void)({ const Value t76118 = p2_36893; ({ const Value t76119[] = {listed({listed({Value(a2_36900), Value((num(high4_36882) - 0.12))}), listed({Value(a2_36900), high4_36882})}), TX(4204), Value(0.012)}; invoke(t76118, NM(156), SITE(48378), t76119, uint32_t(3)); }); });
} }
(void)({ const Value t76120 = p2_36893; ({ const Value t76121[] = {Value(l_36890), high4_36882, Value(W6_36892), Value(3.0), TX(2400), Value(1.0)}; invoke(t76120, NM(97), SITE(48379), t76121, uint32_t(6)); }); });
(void)({ const Value t76122 = p2_36893; ({ const Value t76123[] = {Value(l_36890), add(high4_36882, Value(0.16)), Value(W6_36892), Value(0.03), TX(349), Value(0.0)}; invoke(t76122, NM(97), SITE(48380), t76123, uint32_t(6)); }); });
Value mid6_36895 = (({ Value t76124 = get(V3_36877, NM(1027), SITE(48382)); equal(t76124, ({ 0.0; undefined; })); }) ? get(G14_36881, NM(99), SITE(48381)) : Value((l_36890 + (W6_36892 / 2.0)))); double s2_36896 = 0.3;
if (({ Value t76125 = add(high4_36882, Value(0.95)); less(t76125, Value(((num(get(V3_36877, NM(33), SITE(48383))) / num(k_36887)) + 0.1)), 0); })) {
{
(void)({ const Value t76126 = p2_36893; ({ const Value t76127[] = {Value((num(mid6_36895) - 1.35)), add(high4_36882, Value(0.3)), Value(2.7), Value(0.46), TX(3872), Value(1.0), Value(0.02)}; invoke(t76126, NM(97), SITE(48384), t76127, uint32_t(7)); }); });
(void)({ const Value t76128 = p2_36893; ({ const Value t76129[] = {TX(4205), mid6_36895, add(high4_36882, Value(0.43)), Value(s2_36896), TX(3395)}; invoke(t76128, NM(93), SITE(48385), t76129, uint32_t(5)); }); });
}
}
(void)({ const Value t76130 = p2_36893; ({ const Value t76131[] = {Value((num(wx_36883) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(2407), Value(1.0), Value(0.03)}; invoke(t76130, NM(97), SITE(48386), t76131, uint32_t(7)); }); });
(void)({ const Value t76132 = p2_36893; ({ const Value t76133[] = {wx_36883, Value(1.12), Value(0.8), Value(0.82), TX(4206), Value(0.0)}; invoke(t76132, NM(97), SITE(48387), t76133, uint32_t(6)); }); });
(void)({ const Value t76134 = p2_36893; ({ const Value t76135[] = {wx_36883, Value(1.12), Value(0.8), Value(0.82), Value(function(w5145, "", 1, {wx_36883}, 2))}; invoke(t76134, NM(254), SITE(48388), t76135, uint32_t(5)); }); });
return undefined;
}
// at 148519
Value w5170(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_36997 = num(c.fn->held_()[0]); const Value c2_36989 = c.fn->held_()[1]; const Value wx_36998 = c.fn->held_()[2]; const double dir_36999 = num(c.fn->held_()[3]); const double F6_36996 = num(c.fn->held_()[4]); const Value ex_36993 = c.fn->held_()[5]; const double y02_37000 = num(c.fn->held_()[6]); const double up6_36995 = num(c.fn->held_()[7]); const bool lift6_36994 = truthy(c.fn->held_()[8]); const double mouth_37001 = num(c.fn->held_()[9]); const Value mx_36992 = c.fn->held_()[10]; const Value d_36991 = c.fn->held_()[11]; const Value G14_36990 = c.fn->held_()[12];  Value t_37003 = c[0]; 
if (less(t_37003, Value(cut3_36997), 0)) {
{
double run9_37009 = ({ Value t76316 = ({ const Value t76314[] = {t_37003, Value(0.6), Value(0.75)}; call(G.S21_4640, undefined, t76314, uint32_t(3)); }); (num(t76316) * (1.0 - (0.55 * num(({ const Value t76315[] = {t_37003, Value(1.5), Value(cut3_36997)}; call(G.S21_4640, undefined, t76315, uint32_t(3)); }))))); }); Value m4_37010 = ({ Value t76317 = get(c2_36989, NM(877), SITE(48480)); Value t76318 = listed({listed({Value(0.0), wx_36998, TX(1402), made(SHAPE(92), {TX(3645)})}), listed({Value(0.9), wx_36998, TX(48), made(SHAPE(92), {TX(762)})})}); f4709(t_37003, t76317, t76318, made(SHAPE(879), {Value(dir_36999), Value(F6_36996)})); });
if (less(t_37003, Value(0.9), 0)) {
(void)({ double t76320 = (num(ex_36993) - (dir_36999 * 0.12)); f4710(m4_37010, Value(t76320), Value((Jmin(y02_37000, (F6_36996 + 1.92)) + (0.03 * num(({ const Value t76319[] = {Value(Jmin(num(t_37003), 0.6)), Value(0.02)}; call(G.swing2_4417, undefined, t76319, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(880), {made(SHAPE(235), {Value(up6_36995)}), Value(up6_36995), Value(!lift6_36994), listed({m4_37010}), listed({Value(function(w5171, "", 1, {ex_36993, Value(F6_36996), Value(lift6_36994), t_37003, Value(run9_37009), Value(y02_37000), Value(mouth_37001)}, 2))})});
}
}
double u_37004 = (num(t_37003) - cut3_36997); Value m3_37005 = ({ Value t76321 = get(c2_36989, NM(877), SITE(48481)); Value t76322 = listed({listed({Value(0.0), mx_36992, TX(3795)})}); f4709(Value(u_37004), t76321, t76322, made(SHAPE(171), {Value((-num(d_36991)))})); }); double tilt2_37006 = ({ Value t76325 = ({ const Value t76323[] = {Value(u_37004), Value(0.25), Value(0.6)}; call(G.S21_4640, undefined, t76323, uint32_t(3)); }); (num(t76325) * (1.0 - num(({ const Value t76324[] = {Value(u_37004), Value(1.7), Value(2.0)}; call(G.S21_4640, undefined, t76324, uint32_t(3)); })))); }); double hx7_37007 = (num(mx_36992) - (num(d_36991) * 0.42)); Value hy2_37008 = ({ const Value t76326[] = {Value(1.18), add(get(G14_36990, NM(2040), SITE(48482)), Value(0.34)), ({ const Value t76327[] = {Value(u_37004), Value(0.1), Value(0.4)}; call(G.S21_4640, undefined, t76327, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76326, uint32_t(3)); });
(void)f4710(m3_37005, Value(hx7_37007), hy2_37008, made(SHAPE(855), {Value(1.0), Value((-0.12))}));
return made(SHAPE(881), {made(SHAPE(882), {Value((1.0 - num(({ const Value t76328[] = {Value(u_37004), Value(1.9), Value(2.2)}; call(G.S21_4640, undefined, t76328, uint32_t(3)); }))))}), listed({m3_37005}), listed({Value(function(w5174, "", 1, {Value(hx7_37007), hy2_37008, c2_36989, Value(tilt2_37006), d_36991, G14_36990}, 2))})});
}
// function 151321
Value w5294(const Call& c) { (void)c;   const Value G14_37513 = c.fn->held_()[0]; const Value d_37511 = c.fn->held_()[1]; const Value t_37526 = c.fn->held_()[2];  Value p2_37535 = c[0]; 
return f5270(p2_37535, G14_37513, get(d_37511, NM(191), SITE(49094)), t_37526);
}
// function 151445
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37638 = num(c.fn->held_()[0]);  Value p2_37667 = c[0]; 
return ({ const Value t77462[] = {p2_37667, Value(h4_37638)}; call(G.lid5_4755, undefined, t77462, uint32_t(2)); });
}
// function 158458
Value w5439(const Call& c) { (void)c;   const Value used_38002 = c.fn->held_()[0];  Value n3_38010 = c[0]; 
return Value(!truthy(({ const Value t78684 = used_38002; ({ const Value t78685[] = {n3_38010}; invoke(t78684, NM(241), SITE(50505), t78685, uint32_t(1)); }); })));
}
// clock5 158477
Value f5441(Value t_38013) { Globals& G = *now_; 
(void)({ Value t78696 = G.ck_5185; ({ const Value t78695 = (equal(get(t_38013, NM(1681), SITE(50520)), Value(1.0)) ? TX(4530) : ({ const Value t78693 = ({ const Value t78692 = get(get(G.S36_4984, NM(304), SITE(50514)), NM(1919), SITE(50515)); !t78692.none() ? t78692 : get(t_38013, NM(2249), SITE(50516)); }); ({ const Value t78694[] = {Value((truthy(get(get(G.S36_4984, NM(304), SITE(50517)), NM(1919), SITE(50518))) ? 3.0 : 2.0))}; invoke(t78693, NM(145), SITE(50519), t78694, uint32_t(1)); }); })); set(t78696, NM(2172), t78695, SITE(50521)); t78695; }); });
Value r_38014 = call(G.rivalData_5008, undefined, nullptr, uint32_t(0));
Value s2_38015 = TX(26);
if (truthy(({ const Value t78698 = ({ const Value t78697 = r_38014; !truthy(t78697) ? t78697 : Value(less(get(t_38013, NM(1681), SITE(50522)), Value(2.0), 3)); }); !truthy(t78698) ? t78698 : Value(less(get(t_38013, NM(1680), SITE(50523)), Value(1.0), 1)); }))) {
{
Value g_38016 = get(r_38014, NM(1680), SITE(50524)); Value FIN_38017 = get(get(get(G.S36_4984, NM(898), SITE(50525)), NM(1405), SITE(50526)), NM(1668), SITE(50527)); double p_38018 = Jmin(num(get(t_38013, NM(1680), SITE(50528))), num(FIN_38017));
if ((looseEqual(get(get(G.S36_4984, NM(304), SITE(50529)), NM(267), SITE(50530)), null) || less(get(t_38013, NM(1680), SITE(50531)), FIN_38017, 0))) {
{
double k_38020 = 1.0;
while ((({ double t78699 = k_38020; (t78699 < (num(lengthOf(g_38016, SITE(50532))) - 1.0)); }) && less(element(g_38016, k_38020), Value(p_38018), 0))) {
(k_38020 = (k_38020 + 1.0));
}
(void)({ Value t78707 = get(G.S36_4984, NM(304), SITE(50535)); ({ const double t78706 = ({ double t78705 = ({ Value t78701 = get(t_38013, NM(25), SITE(50533)); (num(t78701) - num(({ const Value t78700 = get(r_38014, NM(822), SITE(50534)); truthy(t78700) ? t78700 : Value(0.0); }))); }); (t78705 - (({ double t78704 = (k_38020 - 1.0); (t78704 + ({ double t78703 = (p_38018 - num(element(g_38016, (k_38020 - 1.0)))); (t78703 / Jmax(0.01, ({ Value t78702 = element(g_38016, k_38020); (num(t78702) - num(element(g_38016, (k_38020 - 1.0)))); }))); })); }) / 10.0)); }); set(t78707, NM(267), Value(t78706), SITE(50536)); t78706; }); });
}
}
Value d_38019 = get(get(G.S36_4984, NM(304), SITE(50537)), NM(267), SITE(50538));
(void)(s2_38015 = glue({({ const Value t78708 = Value(std::fabs(num(d_38019))); ({ const Value t78709[] = {Value(2.0)}; invoke(t78708, NM(145), SITE(50539), t78709, uint32_t(1)); }); }), TX(4531), (less(d_38019, Value(0.0), 0) ? TX(4532) : TX(4533)), TX(183), (equal(get(r_38014, NM(18), SITE(50542)), TX(4359)) ? TX(4534) : (truthy(get(G.S36_4984, NM(2158), SITE(50541))) ? get(r_38014, NM(18), SITE(50540)) : TX(4380)))}));
}
}
(void)({ Value t78711 = G.cs_5186; ({ const Value t78710 = s2_38015; set(t78711, NM(2172), t78710, SITE(50543)); t78710; }); });
return undefined;
}
// step 702
Value w5561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38342 = c[0]; Value dt_38343 = c[1]; Value t80040 = c[2]; if (t80040.undef()) t80040 = Value(object()); Value o_38344 = t80040; 
if ((less(dt_38343, Value(0.004), 1) && less(dt_38343, Value(0.2), 0))) {
(void)({ const Value t80045 = ({ Value t80044 = ({ const Value t80041 = get(self, NM(925), SITE(51913)); truthy(t80041) ? t80041 : Value((1.0 / 60.0)); }); add(t80044, Value((({ Value t80043 = dt_38343; (num(t80043) - num(({ const Value t80042 = get(self, NM(925), SITE(51914)); truthy(t80042) ? t80042 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(925), t80045, SITE(51915)); t80045; });
}
(void)({ const Value t80046 = t_38342; set(self, NM(93), t80046, SITE(51916)); t80046; });
(void)(dt_38343 = ({ const Value t80047[] = {dt_38343, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t80047, uint32_t(3)); }));
Value vel_38345 = ({ const Value t80049 = get(t_38342, NM(1373), SITE(51917)); !t80049.none() ? t80049 : Value((num(({ const Value t80048 = get(t_38342, NM(1739), SITE(51918)); truthy(t80048) ? t80048 : Value(0.0); })) / 3.6)); }); Value want_38346 = ({ const Value t80051 = ({ Value t80050 = G.HOW_76; element(t80050, get(G.set_72, NM(2365), SITE(51919))); }); !t80051.none() ? t80051 : Value(1.0); }); double q2_38347 = (equal(get(self, NM(2240), SITE(51922)), null) ? 0.0 : ({ Value t80052 = get(t_38342, NM(93), SITE(51920)); (num(t80052) - num(get(self, NM(2240), SITE(51921)))); })); bool fresh4_38348 = (((equal(get(self, NM(2240), SITE(51923)), null) || (q2_38347 < 0.0)) || (q2_38347 > 2.5)) || (std::fabs((num(vel_38345) - num(get(self, NM(1084), SITE(51924))))) > ((60.0 * Jmax(q2_38347, 0.02)) + 4.0)));
(void)({ const Value t80053 = get(t_38342, NM(93), SITE(51925)); set(self, NM(2240), t80053, SITE(51926)); t80053; });
if ((equal(get(self, NM(107), SITE(51927)), null) || fresh4_38348)) {
(void)({ const Value t80054 = want_38346; set(self, NM(107), t80054, SITE(51928)); t80054; });
} else {
{
(void)({ const Value t80055 = self; const Value t80057 = get(t80055, NM(107), SITE(51929)); const Value t80058 = add(t80057, Value(({ double t80059 = (num(want_38346) - num(get(self, NM(107), SITE(51930)))); (t80059 * (1.0 - std::exp(((-num(dt_38343)) * 3.0)))); }))); set(t80055, NM(107), t80058, SITE(51931)); t80058; });
if ((std::fabs((num(get(self, NM(107), SITE(51932))) - num(want_38346))) < 0.004)) {
(void)({ const Value t80060 = want_38346; set(self, NM(107), t80060, SITE(51933)); t80060; });
}
}
}
Value k_38349 = get(self, NM(107), SITE(51934));
if (!truthy(k_38349)) {
{
(void)({ const Value t80061 = vel_38345; set(self, NM(1084), t80061, SITE(51935)); t80061; });
Value l_38379 = get(self, NM(2240), SITE(51936));
(void)({ const Value t80062 = self; invoke(t80062, NM(2361), SITE(51937), nullptr, uint32_t(0)); });
(void)({ const Value t80063 = l_38379; set(self, NM(2240), t80063, SITE(51938)); t80063; });
(void)({ const Value t80064 = vel_38345; set(self, NM(141), t80064, SITE(51939)); t80064; });
return self;
}
}
(void)({ const bool t80065 = true; set(self, NM(171), Value(t80065), SITE(51940)); t80065; });
Value a2_38350 = (fresh4_38348 ? Value(0.0) : ((q2_38347 > 0.0001) ? ({ const Value t80066[] = {Value(({ double t80067 = ((num(vel_38345) - num(get(self, NM(1084), SITE(51941)))) / q2_38347); (t80067 / G.G_64); })), Value((-6.0)), Value(6.0)}; call(G.clamp_25, undefined, t80066, uint32_t(3)); }) : ({ const Value t80068 = get(self, NM(100), SITE(51942)); truthy(t80068) ? t80068 : Value(0.0); }))); double v_38351 = std::fabs(num(vel_38345)); double dir_38352 = (less(vel_38345, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t80069 = vel_38345; set(self, NM(1084), t80069, SITE(51943)); t80069; });
(void)({ const Value t80070 = a2_38350; set(self, NM(100), t80070, SITE(51944)); t80070; });
(void)({ const Value t80071 = vel_38345; set(self, NM(141), t80071, SITE(51945)); t80071; });
const Value t80072 = self; needObject(t80072); Value P14_38353 = get(t80072, NM(601), SITE(51946)); Value B8_38354 = get(t80072, NM(766), SITE(51947)); Value L2_38355 = get(t80072, NM(190), SITE(51948)); Value N8_38356 = get(t80072, NM(296), SITE(51949)); Value S37_38357 = get(t80072, NM(616), SITE(51950));
double wheel5_38358 = (num(({ const Value t80073 = get(t_38342, NM(2366), SITE(51951)); truthy(t80073) ? t80073 : Value(0.0); })) / 3.6); Value turn4_38359 = ({ const Value t80074[] = {Value((((wheel5_38358 - v_38351) - 0.8) / (3.0 + (v_38351 * 0.25))))}; call(G.clamp_25, undefined, t80074, uint32_t(1)); });
(void)({ const Value t80075 = self; const Value t80077 = get(t80075, NM(505), SITE(51952)); const Value t80078 = add(t80077, Value(({ double t80079 = (num(turn4_38359) - num(get(self, NM(505), SITE(51953)))); (t80079 * (1.0 - std::exp(((-num(dt_38343)) * 7.0)))); }))); set(t80075, NM(505), t80078, SITE(51954)); t80078; });
bool wrecked2_38360 = (equal(get(t_38342, NM(1681), SITE(51955)), Value(5.0)) && less(get(t_38342, NM(1680), SITE(51956)), Value(0.0), 1));
double nos_38361 = (less(({ const Value t80080 = get(t_38342, NM(1918), SITE(51957)); truthy(t80080) ? t80080 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_38362 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_38350))))); double way2_38363 = (wrecked2_38360 ? 0.0 : ({ Value t80082 = ({ const Value t80081[] = {a2_38350}; call(G.place_81, undefined, t80081, uint32_t(1)); }); (num(t80082) * (1.0 - (0.6 * num(get(self, NM(505), SITE(51958)))))); }));
if (fresh4_38348) {
{
(void)({ const double t80088 = ({ const double t80087 = ({ const double t80086 = ({ const double t80085 = ({ const double t80084 = ({ const double t80083 = 0.0; set(S37_38357, NM(141), Value(t80083), SITE(51959)); t80083; }); set(N8_38356, NM(141), Value(t80084), SITE(51960)); t80084; }); set(L2_38355, NM(141), Value(t80085), SITE(51961)); t80085; }); set(B8_38354, NM(141), Value(t80086), SITE(51962)); t80086; }); set(P14_38353, NM(141), Value(t80087), SITE(51963)); t80087; }); set(P14_38353, NM(0), Value(t80088), SITE(51964)); t80088; });
(void)({ const double t80090 = ({ const double t80089 = nos_38361; set(S37_38357, NM(0), Value(t80089), SITE(51965)); t80089; }); set(N8_38356, NM(0), Value(t80090), SITE(51966)); t80090; });
(void)({ const Value t80091 = turn4_38359; set(self, NM(505), t80091, SITE(51967)); t80091; });
(void)({ const double t80092 = 9.0; set(self, NM(1143), Value(t80092), SITE(51968)); t80092; });
(void)({ const Value t80093 = get(o_38344, NM(257), SITE(51969)); set(self, NM(257), t80093, SITE(51970)); t80093; });
(void)({ const double t80094 = 0.0; set(get(self, NM(156), SITE(51971)), NM(7), Value(t80094), SITE(51972)); t80094; });
}
}
(void)({ const Value t80095[] = {P14_38353, Value(way2_38363), Value(w_38362), dt_38343}; call(G.spring_80, undefined, t80095, uint32_t(4)); });
(void)({ const Value t80096[] = {N8_38356, Value(nos_38361), Value(7.0), dt_38343}; call(G.spring_80, undefined, t80096, uint32_t(4)); });
(void)({ const Value t80097[] = {S37_38357, Value(nos_38361), Value(1.3), dt_38343}; call(G.spring_80, undefined, t80097, uint32_t(4)); });
(void)({ const Value t80100 = ({ const Value t80098[] = {Value(({ Value t80099 = get(N8_38356, NM(0), SITE(51973)); (num(t80099) - num(get(S37_38357, NM(0), SITE(51974)))); }))}; call(G.clamp_25, undefined, t80098, uint32_t(1)); }); set(self, NM(5), t80100, SITE(51975)); t80100; });
Value fast_38364 = ({ const Value t80101[] = {Value(v_38351), Value(14.0), Value(76.0)}; call(G.ease_28, undefined, t80101, uint32_t(3)); }); double ahead2_38365 = (equal(get(o_38344, NM(894), SITE(51976)), Value(false)) ? 0.0 : 1.0); double to_38366 = ({ double t80103 = (3.6 * num(fast_38364)); (t80103 - (1.6 * (1.0 - num(({ const Value t80102[] = {Value(v_38351), Value(0.5), Value(14.0)}; call(G.ease_28, undefined, t80102, uint32_t(3)); }))))); }); double lead_38367 = ((((-0.06) * num(fast_38364)) * dir_38352) * ahead2_38365);
if (fresh4_38348) {
{
(void)({ const double t80104 = to_38366; set(B8_38354, NM(0), Value(t80104), SITE(51977)); t80104; });
(void)({ const double t80105 = lead_38367; set(L2_38355, NM(0), Value(t80105), SITE(51978)); t80105; });
}
}
(void)({ const Value t80106[] = {B8_38354, Value(to_38366), Value(1.6), dt_38343}; call(G.spring_80, undefined, t80106, uint32_t(4)); });
(void)({ const Value t80107[] = {L2_38355, Value(lead_38367), Value(1.1), dt_38343}; call(G.spring_80, undefined, t80107, uint32_t(4)); });
(void)({ const double t80109 = (num(({ Value t80108 = get(B8_38354, NM(0), SITE(51979)); add(t80108, Value((2.2 * num(get(N8_38356, NM(0), SITE(51980)))))); })) * num(k_38349)); set(self, NM(508), Value(t80109), SITE(51981)); t80109; });
(void)({ const double t80110 = (30.0 / num(add(Value(30.0), get(self, NM(508), SITE(51982))))); set(self, NM(305), Value(t80110), SITE(51983)); t80110; });
Value at11_38368 = ({ const Value t80111 = get(o_38344, NM(6), SITE(51984)); !t80111.none() ? t80111 : Value(0.34); }); double low9_38369 = ({ double t80113 = G.LOW_77; Jmax(t80113, Jmin(num(at11_38368), num(add(({ const Value t80112 = get(o_38344, NM(525), SITE(51985)); truthy(t80112) ? t80112 : Value(0.0); }), Value(0.02))))); }); double high4_38370 = Jmax(num(at11_38368), ({ double t80115 = G.HIGH_78; Jmin(t80115, (1.0 - num(({ const Value t80114 = get(o_38344, NM(330), SITE(51986)); truthy(t80114) ? t80114 : Value(0.0); })))); }));
Value x_38371 = add(at11_38368, Value((num(({ Value t80117 = ({ Value t80116 = get(P14_38353, NM(0), SITE(51987)); add(t80116, get(L2_38355, NM(0), SITE(51988))); }); add(t80117, Value((0.035 * num(get(self, NM(5), SITE(51989)))))); })) * num(k_38349))));
double soft9_38372 = 0.05;
if (less(x_38371, Value((low9_38369 + soft9_38372)), 0)) {
(void)(x_38371 = Value((low9_38369 + (soft9_38372 * std::exp((((num(x_38371) - low9_38369) - soft9_38372) / soft9_38372))))));
}
if (less(x_38371, Value((high4_38370 - soft9_38372)), 1)) {
(void)(x_38371 = Value((high4_38370 - (soft9_38372 * std::exp((((high4_38370 - soft9_38372) - num(x_38371)) / soft9_38372))))));
}
double near11_38373 = ((less(at11_38368, Value((low9_38369 + soft9_38372)), 0) || less(at11_38368, Value((high4_38370 - soft9_38372)), 1)) ? 0.0 : (num(x_38371) - num(at11_38368)));
(void)({ const Value t80122 = (fresh4_38348 ? Value(near11_38373) : ({ Value t80121 = get(self, NM(571), SITE(51990)); add(t80121, ({ const Value t80118[] = {Value((near11_38373 - num(get(self, NM(571), SITE(51991))))), Value(({ double t80119 = (-G.MOST2_79); (t80119 * num(dt_38343)); })), Value(({ double t80120 = G.MOST2_79; (t80120 * num(dt_38343)); }))}; call(G.clamp_25, undefined, t80118, uint32_t(3)); })); })); set(self, NM(571), t80122, SITE(51992)); t80122; });
(void)({ const Value t80123 = self; const Value t80125 = get(t80123, NM(2363), SITE(51993)); const Value t80126 = add(t80125, Value(({ Value t80127 = dt_38343; (num(t80127) * (8.0 + (5.0 * num(fast_38364)))); }))); set(t80123, NM(2363), t80126, SITE(51994)); t80126; });
Value rough_38374 = ({ const Value t80128 = get(o_38344, NM(19), SITE(51995)); !t80128.none() ? t80128 : Value(0.2); }); Value sh2_38375 = (truthy(({ const Value t80129[] = {TX(1092)}; call(G.lively_74, undefined, t80129, uint32_t(1)); })) ? k_38349 : Value(0.0)); double amp_38376 = ({ double t80141 = ({ double t80136 = ({ double t80132 = ({ double t80131 = (1.5 * num(sh2_38375)); (t80131 * num(({ const Value t80130[] = {Value(v_38351), Value((46.0 - (14.0 * num(rough_38374)))), Value(86.0)}; call(G.ease_28, undefined, t80130, uint32_t(3)); }))); }); (t80132 * (0.55 + (0.75 * num(rough_38374)))); }); (t80136 + ({ double t80135 = ({ double t80133 = (0.5 * num(sh2_38375)); (t80133 * num(get(N8_38356, NM(0), SITE(51996)))); }); (t80135 * num(({ const Value t80134[] = {Value(v_38351), Value(5.0), Value(30.0)}; call(G.ease_28, undefined, t80134, uint32_t(3)); }))); })); }); (t80141 + ({ double t80140 = ({ double t80138 = (1.7 * num(sh2_38375)); (t80138 * num(({ const Value t80137 = get(o_38344, NM(336), SITE(51997)); truthy(t80137) ? t80137 : Value(0.0); }))); }); (t80140 * num(({ const Value t80139[] = {Value(v_38351), Value(3.0), Value(22.0)}; call(G.ease_28, undefined, t80139, uint32_t(3)); }))); })); });
if (({ Value t80142 = get(o_38344, NM(257), SITE(51998)); !equal(t80142, get(self, NM(257), SITE(51999))); })) {
{
(void)({ const Value t80143 = get(o_38344, NM(257), SITE(52000)); set(self, NM(257), t80143, SITE(52001)); t80143; });
if ((v_38351 > 12.0)) {
(void)({ const Value t80144 = self; ({ const Value t80145[] = {Value(1.1)}; invoke(t80144, NM(823), SITE(52002), t80145, uint32_t(1)); }); });
}
}
}
(void)({ const Value t80146 = self; const Value t80148 = get(t80146, NM(1143), SITE(52003)); const Value t80149 = add(t80148, dt_38343); set(t80146, NM(1143), t80149, SITE(52004)); t80149; });
double kn_38377 = (truthy(({ const Value t80153 = sh2_38375; !truthy(t80153) ? t80153 : Value(less(get(self, NM(1143), SITE(52008)), Value(0.3), 0)); })) ? ({ double t80152 = ({ double t80151 = (num(get(self, NM(2362), SITE(52005))) * num(sh2_38375)); (t80151 * std::sin(({ double t80150 = (G.TAU_63 * 7.0); (t80150 * num(get(self, NM(1143), SITE(52006)))); }))); }); (t80152 * std::exp(((-num(get(self, NM(1143), SITE(52007)))) / 0.055))); }) : 0.0);
(void)({ const Value t80156 = ({ const Value t80154[] = {Value((((amp_38376 * num(({ const Value t80155[] = {Value(3.0), Value(1.0), get(self, NM(2363), SITE(52009))}; call(G.noise_30, undefined, t80155, uint32_t(3)); }))) * 1.25) + kn_38377)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t80154, uint32_t(3)); }); set(self, NM(194), t80156, SITE(52010)); t80156; });
(void)({ const double t80158 = (((amp_38376 * 0.5) * num(({ const Value t80157[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2363), SITE(52011))) * 0.9))}; call(G.noise_30, undefined, t80157, uint32_t(3)); }))) - (kn_38377 * 0.4)); set(self, NM(193), Value(t80158), SITE(52012)); t80158; });
double bl_38378 = (truthy(({ const Value t80159[] = {TX(4651)}; call(G.lively_74, undefined, t80159, uint32_t(1)); })) ? Jmin(1.3, num(k_38349)) : 0.0);
(void)({ const double t80164 = (bl_38378 * ({ Value t80163 = ({ const Value t80160[] = {Value(v_38351), Value(48.0), Value(80.0)}; call(G.ease_28, undefined, t80160, uint32_t(3)); }); Jmax(num(t80163), ({ double t80162 = (0.85 * num(get(N8_38356, NM(0), SITE(52013)))); (t80162 * num(({ const Value t80161[] = {Value(v_38351), Value(8.0), Value(25.0)}; call(G.ease_28, undefined, t80161, uint32_t(3)); }))); })); })); set(self, NM(160), Value(t80164), SITE(52014)); t80164; });
(void)({ const double t80166 = (truthy(bl_38378) ? ({ double t80165 = (0.07 * num(k_38349)); (t80165 * (1.0 + (0.7 * num(get(N8_38356, NM(0), SITE(52015)))))); }) : 0.0); set(self, NM(1427), Value(t80166), SITE(52016)); t80166; });
(void)({ const Value t80169 = ({ const Value t80167 = self; ({ const Value t80168[] = {Value(Jmax(v_38351, wheel5_38358)), get(o_38344, NM(97), SITE(52017))}; invoke(t80167, NM(1428), SITE(52018), t80168, uint32_t(2)); }); }); set(self, NM(1096), t80169, SITE(52019)); t80169; });
(void)({ const Value t80172 = ({ const Value t80170 = self; ({ const Value t80171[] = {Value(v_38351), get(o_38344, NM(97), SITE(52020))}; invoke(t80170, NM(1428), SITE(52021), t80171, uint32_t(2)); }); }); set(self, NM(433), t80172, SITE(52022)); t80172; });
{ Value i_38380 = lengthOf(get(self, NM(156), SITE(52023)), SITE(52024));
for (; truthy(({ const double t80174 = num(i_38380); i_38380 = Value((t80174 - 1.0)); t80174; })); ) {
{
Value l_38381 = ({ Value t80175 = get(self, NM(156), SITE(52025)); element(t80175, i_38380); });
(void)({ const Value t80176 = l_38381; const Value t80178 = get(t80176, NM(93), SITE(52026)); const Value t80179 = add(t80178, dt_38343); set(t80176, NM(93), t80179, SITE(52027)); t80179; });
(void)({ const Value t80180 = l_38381; const Value t80182 = get(t80180, NM(2367), SITE(52028)); const double t80183 = (num(t80182) * std::exp(((-num(dt_38343)) * 1.5))); set(t80180, NM(2367), Value(t80183), SITE(52029)); t80183; });
(void)({ const Value t80184 = l_38381; const Value t80186 = get(t80184, NM(1730), SITE(52030)); const Value t80187 = add(t80186, Value(({ double t80188 = ((-1.6) - num(get(l_38381, NM(1730), SITE(52031)))); (t80188 * (1.0 - std::exp(((-num(dt_38343)) * 1.8)))); }))); set(t80184, NM(1730), t80187, SITE(52032)); t80187; });
(void)({ const Value t80189 = l_38381; const Value t80191 = get(t80189, NM(76), SITE(52033)); const Value t80192 = add(t80191, Value(({ Value t80193 = get(l_38381, NM(2367), SITE(52034)); (num(t80193) * num(dt_38343)); }))); set(t80189, NM(76), t80192, SITE(52035)); t80192; });
(void)({ const Value t80194 = l_38381; const Value t80196 = get(t80194, NM(176), SITE(52036)); const Value t80197 = add(t80196, Value(({ double t80201 = ({ Value t80198 = get(l_38381, NM(1730), SITE(52037)); (num(t80198) * num(dt_38343)); }); (t80201 + ({ double t80200 = (std::sin(num(({ double t80199 = (num(get(l_38381, NM(93), SITE(52038))) * 9.0); add(Value(t80199), get(l_38381, NM(100), SITE(52039))); }))) * 0.6); (t80200 * num(dt_38343)); })); }))); set(t80194, NM(176), t80197, SITE(52040)); t80197; });
(void)({ const Value t80202 = l_38381; const Value t80204 = get(t80202, NM(100), SITE(52041)); const Value t80205 = add(t80204, Value(({ Value t80206 = get(l_38381, NM(32), SITE(52042)); (num(t80206) * num(dt_38343)); }))); set(t80202, NM(100), t80205, SITE(52043)); t80205; });
if ((({ Value t80207 = get(l_38381, NM(93), SITE(52044)); less(t80207, get(l_38381, NM(82), SITE(52045)), 1); }) || (less(get(l_38381, NM(176), SITE(52046)), Value(0.02), 0) && less(get(l_38381, NM(93), SITE(52047)), Value(0.3), 1)))) {
(void)({ const Value t80208 = get(self, NM(156), SITE(52048)); ({ const Value t80209[] = {i_38380, Value(1.0)}; invoke(t80208, NM(284), SITE(52049), t80209, uint32_t(2)); }); });
}
}
} }
return self;
}
// back 2954
Value w5780(const Call& c) { (void)c;   const Value DIN3_39186 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1];  Value p_39679 = c[0]; Value S37_39680 = c[1]; Value D9_39681 = c[2]; 
Value W6_39682 = TX(5116); Value x_39683 = get(p_39679, NM(0), SITE(54296));
(void)({ const Value t83152 = p_39679; ({ const Value t83153[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t83154 = p_39679; ({ const Value t83155[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4995), TX(5105), TX(5117)}; invoke(t83154, NM(1031), SITE(54297), t83155, uint32_t(7)); }); }), TX(5118), Value(1.3)}; invoke(t83152, NM(242), SITE(54298), t83153, uint32_t(5)); }); });
(void)({ const Value t83156 = p_39679; ({ const Value t83157[] = {Value(38.0), Value(0.0), Value(95.6), TX(5119)}; invoke(t83156, NM(207), SITE(54299), t83157, uint32_t(4)); }); });
(void)({ const Value t83158 = p_39679; ({ const Value t83159[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t83160 = p_39679; ({ const Value t83161[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t83160, NM(1016), SITE(54300), t83161, uint32_t(3)); }); })}; invoke(t83158, NM(306), SITE(54301), t83159, uint32_t(5)); }); });
(void)({ const Value t83162 = p_39679; ({ const Value t83163[] = {Value(38.0), Value(0.0), Value(91.0), TX(5120)}; invoke(t83162, NM(207), SITE(54302), t83163, uint32_t(4)); }); });
(void)({ const Value t83164 = p_39679; ({ const Value t83165[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t83166 = p_39679; ({ const Value t83167[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5121), TX(5122)}; invoke(t83166, NM(1031), SITE(54303), t83167, uint32_t(6)); }); })}; invoke(t83164, NM(207), SITE(54304), t83165, uint32_t(4)); }); });
(void)({ const Value t83168 = p_39679; ({ const Value t83169[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5123)}; invoke(t83168, NM(306), SITE(54305), t83169, uint32_t(5)); }); });
(void)({ const Value t83170 = p_39679; ({ const Value t83171[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5124), ({ const Value t83172 = p_39679; ({ const Value t83173[] = {S37_39680, Value(0.0)}; invoke(t83172, NM(1353), SITE(54306), t83173, uint32_t(2)); }); }), ({ const Value t83174 = p_39679; ({ const Value t83175[] = {S37_39680, get(S37_39680, NM(252), SITE(54307))}; invoke(t83174, NM(1353), SITE(54308), t83175, uint32_t(2)); }); })}; invoke(t83170, NM(306), SITE(54309), t83171, uint32_t(7)); }); });
(void)({ const Value t83176 = p_39679; ({ const Value t83177[] = {S37_39680, get(S37_39680, NM(1067), SITE(54310)), get(S37_39680, NM(252), SITE(54311)), Value(84.0), Value(7.0), TX(5125)}; invoke(t83176, NM(869), SITE(54312), t83177, uint32_t(6)); }); });
(void)({ const Value t83178 = p_39679; ({ const Value t83179[] = {S37_39680, Value(88.0), made(SHAPE(1022), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39682, TX(5126), Value(0.0)}), TX(5127)})}; invoke(t83178, NM(2433), SITE(54313), t83179, uint32_t(3)); }); });
(void)({ const Value t83180 = p_39679; ({ const Value t83181[] = {S37_39680, Value(67.6), Value(12.6), W6_39682, made(SHAPE(1023), {({ Obj* t83182 = object(2); copyInto(t83182, DIN3_39186); t83182->put(NM(93), Value(0.15)); Value{t83182}; }), TX(4818)})}; invoke(t83180, NM(2434), SITE(54314), t83181, uint32_t(5)); }); });
(void)({ const Value t83183 = p_39679; ({ const Value t83184[] = {add(TX(5065), get(S37_39680, NM(2435), SITE(54315))), Value(38.0), Value((-41.0)), Value(6.6), TX(5128), made(SHAPE(1026), {Value(60.0)})}; invoke(t83183, NM(565), SITE(54316), t83184, uint32_t(6)); }); });
for (Walk t83185(listed({listed({Value(4.0), TX(4762)}), listed({Value(72.0), TX(4763)})})); t83185.next();) { const Value t83186 = listOf(t83185.now()); Value X_39685 = element(t83186, 0.0); Value n3_39686 = element(t83186, 1.0);
{
(void)({ const Value t83187 = p_39679; ({ const Value t83188[] = {Value((num(X_39685) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5124)}; invoke(t83187, NM(204), SITE(54317), t83188, uint32_t(6)); }); });
(void)({ const Value t83189 = p_39679; ({ const Value t83190[] = {n3_39686, X_39685, Value(64.4), Value(6.0), TX(5128), made(SHAPE(96), {Value(5.4)})}; invoke(t83189, NM(565), SITE(54318), t83190, uint32_t(6)); }); });
}
}
(void)({ const Value t83191 = p_39679; ({ const Value t83192[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(4815)}; invoke(t83191, NM(207), SITE(54319), t83192, uint32_t(4)); }); });
(void)({ const Value t83193 = p_39679; ({ const Value t83194[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t83195 = p_39679; ({ const Value t83196[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t83195, NM(1016), SITE(54320), t83196, uint32_t(3)); }); })}; invoke(t83193, NM(306), SITE(54321), t83194, uint32_t(5)); }); });
(void)({ const Value t83197 = p_39679; ({ const Value t83198[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5105), TX(4894)}; invoke(t83197, NM(650), SITE(54322), t83198, uint32_t(5)); }); });

(void)({ const Value t83199 = p_39679; ({ const Value t83200[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5129), f5781(1.4, clk2_39174), f5781(2.0, clk2_39174)}; invoke(t83199, NM(306), SITE(54323), t83200, uint32_t(7)); }); });
{ double i_39688 = 0.0;
for (; (i_39688 <= 15.0); (i_39688 = (i_39688 + 1.0))) {
{
double v_39689 = ((-1.0) + (i_39688 * 0.2)); Value w_39690 = f5781(v_39689, clk2_39174); double c2_39691 = std::cos(num(w_39690)); double s2_39692 = std::sin(num(w_39690)); bool b_39693 = (Jmod(i_39688, 5.0) == 0.0);
(void)({ const Value t83202 = p_39679; ({ const Value t83203[] = {W6_39682, Value((b_39693 ? 1.9 : 0.9)), Value(((-100.0) + (c2_39691 * 31.0))), Value(((-8.0) + (s2_39692 * 31.0))), Value(((-100.0) + (c2_39691 * (b_39693 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_39692 * (b_39693 ? 25.0 : 28.0))))}; invoke(t83202, NM(195), SITE(54324), t83203, uint32_t(6)); }); });
if (b_39693) {
(void)({ const Value t83204 = p_39679; ({ const Value t83205[] = {Value(toStr(Value(std::fabs(Jround(v_39689))))), Value(((-100.0) + (c2_39691 * 18.6))), Value(((-8.0) + (s2_39692 * 18.6))), Value(7.4), W6_39682, DIN3_39186}; invoke(t83204, NM(2432), SITE(54325), t83205, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83206 = p_39679; ({ const Value t83207[] = {TX(2808), Value((-100.0)), Value(14.0), Value(6.2), TX(5128), made(SHAPE(96), {Value(5.4)})}; invoke(t83206, NM(565), SITE(54326), t83207, uint32_t(6)); }); });
(void)({ x_39683; undefined; });
(void)({ D9_39681; undefined; });
return undefined;
}
// live 3534
Value w5828(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39178 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value oilP2_39177 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3]; const Value press3_39181 = c.fn->held_()[4]; const Value fuel2_39180 = c.fn->held_()[5]; const Value clk2_39174 = c.fn->held_()[6]; const Value SANS3_39187 = c.fn->held_()[7]; const Value SOFT7_39191 = c.fn->held_()[8]; const Value U2_39185 = c.fn->held_()[9];  Value p_40045 = c[0]; Value S37_40046 = c[1]; Value D9_40047 = c[2]; Value v_40048 = c[3]; 
Value t_40049 = get(v_40048, NM(93), SITE(54817)); Value N8_40050 = TX(5284); Value hub2_40051 = TX(231);
(void)({ const Value t84070 = listed({({ const Value t84064[] = {t_40049}; call(oilT2_39178, undefined, t84064, uint32_t(1)); }), ({ const Value t84065[] = {t_40049}; call(water5_39179, undefined, t84065, uint32_t(1)); }), ({ const Value t84066[] = {t_40049}; call(oilP2_39177, undefined, t84066, uint32_t(1)); }), ({ const Value t84067[] = {({ const Value t84068[] = {t_40049, D9_40047}; call(press3_39181, undefined, t84068, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39176, undefined, t84067, uint32_t(3)); }), ({ const Value t84069[] = {t_40049, D9_40047}; call(fuel2_39180, undefined, t84069, uint32_t(2)); })}); ({ const Value t84071[] = {Value(function(w5829, "", 2, {p_40045, clk2_39174, clamp50_39176, N8_40050, hub2_40051, self}, 2))}; invoke(t84070, NM(12), SITE(54818), t84071, uint32_t(1)); }); });
(void)({ const Value t84077 = listed({listed({TX(5103), ({ const Value t84072 = get(v_40048, NM(171), SITE(54819)); !truthy(t84072) ? t84072 : Value(!truthy(get(t_40049, NM(2178), SITE(54820)))); })}), listed({TX(5103), ({ const Value t84075 = ({ const Value t84073 = get(v_40048, NM(171), SITE(54821)); !truthy(t84073) ? t84073 : get(t_40049, NM(2178), SITE(54822)); }); !truthy(t84075) ? t84075 : Value(less(({ const Value t84074 = get(t_40049, NM(2421), SITE(54823)); truthy(t84074) ? t84074 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t84076 = get(v_40048, NM(171), SITE(54824)); !truthy(t84076) ? t84076 : Value(!!truthy(get(t_40049, NM(2447), SITE(54825)))); })}), listed({TX(5103), Value(!!truthy(get(t_40049, NM(522), SITE(54826))))})}); ({ const Value t84078[] = {Value(function(w5830, "", 2, {p_40045}, 2))}; invoke(t84077, NM(12), SITE(54827), t84078, uint32_t(1)); }); });
(void)f5707(p_40045, get(v_40048, NM(867), SITE(54828)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t84079 = p_40045; ({ const Value t84080[] = {get(v_40048, NM(57), SITE(54829)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t84081 = v_40048; ({ const Value t84082[] = {TX(5043), TX(5227)}; invoke(t84081, NM(196), SITE(54830), t84082, uint32_t(2)); }); }), ({ Obj* t84083 = object(2); copyInto(t84083, SANS3_39187); t84083->put(NM(2402), Value(15.0)); Value{t84083}; })}; invoke(t84079, NM(2432), SITE(54831), t84080, uint32_t(6)); }); });
for (Walk t84084(listed({listed({Value((-58.0)), ({ const Value t84086[] = {Value(((-125.0) + (250.0 * num(f5712(v_40048, f5708(D9_40047), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84086, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t84087 = p_40045; ({ const Value t84088[] = {S37_40046, get(v_40048, NM(28), SITE(54832))}; invoke(t84087, NM(1353), SITE(54833), t84088, uint32_t(2)); }); })})})); t84084.next();) { const Value t84085 = listOf(t84084.now()); Value X_40063 = element(t84085, 0.0); Value w_40064 = element(t84085, 1.0);
{
(void)({ const Value t84089 = p_40045; ({ const Value t84090[] = {X_40063, Value(4.0), w_40064, TX(4808), Value(51.0), Value(2.8), N8_40050, Value(0.0)}; invoke(t84089, NM(522), SITE(54834), t84090, uint32_t(8)); }); });
(void)({ const Value t84091 = p_40045; ({ const Value t84092[] = {X_40063, Value(4.0), Value(9.6), hub2_40051}; invoke(t84091, NM(207), SITE(54835), t84092, uint32_t(4)); }); });
(void)({ const Value t84093 = p_40045; ({ const Value t84094[] = {X_40063, Value(4.0), Value(9.6), Value(0.9), TX(5285)}; invoke(t84093, NM(306), SITE(54836), t84094, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3696
Value w5843(const Call& c) { (void)c;     Value r_40155 = c[0]; 
return Value((std::ceil(((num(r_40155) * 1.1) / 1000.0)) * 1000.0));
}
// function 4647
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value place6_40454 = c.fn->held_()[0];  Value k_40455 = c[0]; 
return Value(equal(get(element(G.DOOMED_162, k_40455), NM(897), SITE(55355)), place6_40454));
}
// X 4727
double f5900(double i_40518, double L2_40512, Value q2_40514, double cw_40511, Value jit_40497, Value px3_40483, Box* h4_40485) { 
return ({ double t85104 = (L2_40512 + (num(element(q2_40514, (i_40518 * 2.0))) * cw_40511)); (t85104 + (truthy(jit_40497) ? ({ double t85103 = (std::sin(num(add(Value(((i_40518 * 7.3) + (cw_40511 * 31.0))), px3_40483))) * num(jit_40497)); (t85103 * num(h4_40485->v)); }) : 0.0)); });
}
// chrome 4925
Value w5916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40663 = c[0]; Value py2_40664 = c[1]; Value r_40665 = c[2]; 
Value g_40666 = ({ const Value t85288 = get(self, NM(0), SITE(55552)); ({ const Value t85289[] = {Value((num(px3_40663) - (num(r_40665) * 0.6))), Value((num(py2_40664) - num(r_40665))), add(px3_40663, Value((num(r_40665) * 0.6))), add(py2_40664, r_40665)}; invoke(t85288, NM(225), SITE(55553), t85289, uint32_t(4)); }); });
(void)({ const Value t85290 = listed({listed({Value(0.0), TX(2544)}), listed({Value(0.2), TX(5396)}), listed({Value(0.42), TX(5397)}), listed({Value(0.55), TX(5275)}), listed({Value(0.74), TX(5398)}), listed({Value(1.0), TX(5266)})}); ({ const Value t85291[] = {Value(function(w5917, "", 1, {g_40666}, 2))}; invoke(t85290, NM(12), SITE(55554), t85291, uint32_t(1)); }); });
return g_40666;
}
// pos 5393
Value w5967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40932 = c[0]; Value r_40933 = c[1]; 
return listed({({ const Value t85993 = self; ({ const Value t85994[] = {({ const Value t85995[] = {Value((num(r_40933) / num(get(S37_40932, NM(252), SITE(56009)))))}; call(G.clamp3_167, undefined, t85995, uint32_t(1)); })}; invoke(t85993, NM(76), SITE(56010), t85994, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// at 6122
Value w6015(const Call& c) { (void)c;     Value f3_41221 = c[0]; Value m3_41222 = c[1]; 
double u_41223 = Jmin(1.0, (num(f3_41221) / 0.34)); double w_41224 = Jmax(0.0, ((num(f3_41221) - 0.34) / 0.66));
return listed({Value((num(m3_41222) * ((36.0 + (u_41223 * 12.0)) + (w_41224 * 66.0)))), Value(((60.0 - (u_41223 * 62.0)) - (w_41224 * 46.0)))});
}
// live 6225
Value w6022(const Call& c) { Globals& G = *now_; (void)c;     Value p_41277 = c[0]; Value S37_41278 = c[1]; Value D9_41279 = c[2]; Value v_41280 = c[3]; 
Value s2_41281 = ({ const Value t87238 = Value(toStr(get(v_41280, NM(867), SITE(56770)))); ({ const Value t87239[] = {Value(3.0), TX(33)}; invoke(t87238, NM(955), SITE(56771), t87239, uint32_t(2)); }); });
(void)({ const Value t87240 = p_41277; ({ const Value t87241[] = {get(v_41280, NM(57), SITE(56772)), Value((-27.5)), Value(23.5), Value(13.0), ({ const Value t87242 = v_41280; ({ const Value t87243[] = {TX(5752), TX(5753)}; invoke(t87242, NM(196), SITE(56773), t87243, uint32_t(2)); }); }), ({ Obj* t87244 = object(2); copyInto(t87244, G.SANS_189); t87244->put(NM(2402), Value(14.0)); Value{t87244}; })}; invoke(t87240, NM(2432), SITE(56774), t87241, uint32_t(6)); }); });
(void)({ const Value t87245 = p_41277; ({ const Value t87246[] = {s2_41281, Value(11.5), Value(23.5), Value(13.0), TX(5743), ({ Obj* t87247 = object(3); copyInto(t87247, G.SANS_189); t87247->put(NM(267), Value(0.42)); t87247->put(NM(2402), Value(39.0)); Value{t87247}; })}; invoke(t87245, NM(2432), SITE(56775), t87246, uint32_t(6)); }); });
(void)({ const Value t87248 = p_41277; ({ const Value t87249[] = {get(v_41280, NM(2441), SITE(56776)), Value(9.0), Value(39.0), Value(6.4), TX(5748), made(SHAPE(1028), {Value(1.0), Value(40.0)})}; invoke(t87248, NM(60), SITE(56777), t87249, uint32_t(6)); }); });
(void)({ const Value t87250 = p_41277; ({ const Value t87251[] = {Value(0.0), Value(0.0), ({ const Value t87252 = p_41277; ({ const Value t87253[] = {S37_41278, get(v_41280, NM(28), SITE(56778))}; invoke(t87252, NM(1353), SITE(56779), t87253, uint32_t(2)); }); }), TX(915), Value(78.0), Value(3.8), TX(5754), Value(12.0)}; invoke(t87250, NM(522), SITE(56780), t87251, uint32_t(8)); }); });
(void)({ const Value t87254 = p_41277; ({ const Value t87255[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t87256 = p_41277; ({ const Value t87257[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t87256, NM(1016), SITE(56781), t87257, uint32_t(3)); }); })}; invoke(t87254, NM(207), SITE(56782), t87255, uint32_t(4)); }); });
return undefined;
}
// function 6291
Value w6028(const Call& c) { (void)c;   const Value v_41302 = c.fn->held_()[0];  Value f3_41303 = c[0]; 
return (truthy(({ const Value t87351 = v_41302; ({ const Value t87352[] = {f3_41303}; invoke(t87351, NM(180), SITE(56850), t87352, uint32_t(1)); }); })) ? TX(5758) : Value(0.0));
}
// back 6317
Value w6030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41308 = c[0]; Value S37_41309 = c[1]; 
(void)({ const Value t87355 = p_41308; ({ const Value t87356[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(4885), TX(5153), Value(1.4)}; invoke(t87355, NM(242), SITE(56851), t87356, uint32_t(5)); }); });
(void)({ const Value t87357 = p_41308; ({ const Value t87358[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(5772), TX(3537)}; invoke(t87357, NM(242), SITE(56852), t87358, uint32_t(4)); }); });
(void)({ const Value t87359[] = {Value(34.0), Value(function(w6031, "", 2, {p_41308, S37_41309, self}, 2))}; call(G.rowOf_198, undefined, t87359, uint32_t(2)); });
(void)({ const Value t87360[] = {Value(20.0), Value(function(w6032, "", 2, {p_41308, self}, 2))}; call(G.rowOf_198, undefined, t87360, uint32_t(2)); });
double n3_41310 = ({ Value t87361 = get(S37_41309, NM(252), SITE(56853)); (num(t87361) / num(get(S37_41309, NM(2454), SITE(56854)))); });
Value e_41311 = ({ const Value t87362 = p_41308; ({ const Value t87363[] = {S37_41309, Value((206.0 / n3_41310)), Value(10.0)}; invoke(t87362, NM(268), SITE(56855), t87363, uint32_t(3)); }); });
{ Value i_41316 = Value(0.0);
for (; less(i_41316, Value(n3_41310), 2); (void)(i_41316 = add(i_41316, e_41311))) {
{
double f3_41317 = (num(i_41316) / n3_41310); bool r_41318 = ({ double t87366 = ({ Value t87365 = i_41316; (num(t87365) * num(get(S37_41309, NM(2454), SITE(56856)))); }); less(Value(t87366), get(S37_41309, NM(1067), SITE(56857)), 3); });
(void)({ const Value t87367 = p_41308; ({ const Value t87368[] = {Value(({ double t87370 = ({ Value t87369 = i_41316; (num(t87369) * num(get(S37_41309, NM(2454), SITE(56858)))); }); (t87370 / num(get(S37_41309, NM(2435), SITE(56859)))); })), Value((num(({ const Value t87371 = self; ({ const Value t87372[] = {Value(f3_41317)}; invoke(t87371, NM(76), SITE(56860), t87372, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t87373 = self; ({ const Value t87374[] = {Value(f3_41317)}; invoke(t87373, NM(198), SITE(56861), t87374, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_41310))), (r_41318 ? TX(4926) : TX(5773)), ({ Obj* t87375 = object(2); copyInto(t87375, G.SQUARE_192); t87375->put(NM(2425), Value(0.2)); Value{t87375}; })}; invoke(t87367, NM(2432), SITE(56862), t87368, uint32_t(6)); }); });
}
} }
(void)({ const Value t87376 = p_41308; ({ const Value t87377[] = {add(TX(4873), get(S37_41309, NM(2435), SITE(56863))), Value((-88.0)), Value(78.0), Value(7.6), TX(5774)}; invoke(t87376, NM(565), SITE(56864), t87377, uint32_t(5)); }); });
return undefined;
}
// function 6558
Value w6061(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41419 = c.fn->held_()[0]; const Value S37_41420 = c.fn->held_()[1];  Value i_41425 = c[0]; Value f3_41426 = c[1]; 
(void)({ const Value t87721 = self; ({ const Value t87722[] = {p_41419, Value((-1.0)), f3_41426, (({ double t87723 = (num(f3_41426) * num(get(S37_41420, NM(252), SITE(57090)))); less(Value(t87723), get(S37_41420, NM(1067), SITE(57091)), 3); }) ? TX(5834) : TX(5835))}; invoke(t87721, NM(1564), SITE(57092), t87722, uint32_t(4)); }); });
return undefined;
}
// live 6577
Value w6066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41446 = c[0]; Value S37_41447 = c[1]; Value D9_41448 = c[2]; Value v_41449 = c[3]; 
Value x_41450 = get(p_41446, NM(0), SITE(57102));
if (truthy(get(v_41449, NM(171), SITE(57103)))) {
{
(void)({ const double t87748 = Jmod(num(({ Value t87747 = ({ const Value t87744 = get(D9_41448, NM(493), SITE(57104)); truthy(t87744) ? t87744 : Value(0.0); }); add(t87747, Value(({ Value t87746 = ({ const Value t87745[] = {Value((num(get(v_41449, NM(1739), SITE(57105))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp3_167, undefined, t87745, uint32_t(3)); }); (num(t87746) * num(get(v_41449, NM(2276), SITE(57106)))); }))); })), 1.0); set(D9_41448, NM(493), Value(t87748), SITE(57107)); t87748; });
{ double i_41452 = 0.0;
for (; (i_41452 < 4.0); (i_41452 = (i_41452 + 1.0))) {
{
double f3_41453 = Jpow((num(({ double t87750 = i_41452; add(Value(t87750), get(D9_41448, NM(493), SITE(57108))); })) / 4.0), 2.0); double y_41454 = ((-32.0) + (122.0 * f3_41453)); double h4_41455 = (2.0 + (15.0 * f3_41453));
(void)({ const Value t87751 = p_41446; ({ const Value t87752[] = {Value(((-0.6) - (2.0 * f3_41453))), Value(y_41454), Value((1.2 + (4.0 * f3_41453))), Value(Jmin(h4_41455, (89.0 - y_41454))), TX(5836)}; invoke(t87751, NM(227), SITE(57109), t87752, uint32_t(5)); }); });
}
} }
(void)({ const Value t87753 = p_41446; ({ const Value t87754[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(5828), TX(5832), Value(1.8)}; invoke(t87753, NM(242), SITE(57110), t87754, uint32_t(5)); }); });
(void)({ const Value t87755 = p_41446; ({ const Value t87756[] = {TX(5832), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t87755, NM(195), SITE(57111), t87756, uint32_t(6)); }); });
for (Walk t87757(listed({Value((-1.0)), Value(1.0)})); t87757.next();) { Value m3_41456 = t87757.now();
{
(void)({ const Value t87758 = p_41446; ({ const Value t87759[] = {Value(((num(m3_41456) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_41449, NM(93), SITE(57112)), NM(510), SITE(57113)), Value(0.05), 1) ? TX(5837) : TX(5832))}; invoke(t87758, NM(227), SITE(57114), t87759, uint32_t(5)); }); });
(void)({ const Value t87760 = p_41446; ({ const Value t87761[] = {Value(((num(m3_41456) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(5832)}; invoke(t87760, NM(227), SITE(57115), t87761, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t87762[] = {Value(26.0), Value(function(w6067, "", 2, {v_41449, S37_41447, p_41446, self}, 2))}; call(G.rowOf_198, undefined, t87762, uint32_t(2)); });
Value b_41451 = (truthy(get(v_41449, NM(186), SITE(57118))) ? Value(1.0) : (truthy(get(v_41449, NM(171), SITE(57117))) ? ({ const Value t87763[] = {({ const Value t87764[] = {get(v_41449, NM(93), SITE(57116)), D9_41448}; call(G.press_181, undefined, t87764, uint32_t(2)); })}; call(G.clamp3_167, undefined, t87763, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t87765[] = {Value(14.0), Value(function(w6068, "", 2, {b_41451, p_41446, self}, 2))}; call(G.rowOf_198, undefined, t87765, uint32_t(2)); });
(void)({ const Value t87766 = p_41446; ({ const Value t87767[] = {get(v_41449, NM(2457), SITE(57119)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(5838), TX(5839), made(SHAPE(1027), {Value(4.0), Value(60.0)})}; invoke(t87766, NM(2440), SITE(57120), t87767, uint32_t(7)); }); });
(void)({ const Value t87768 = p_41446; ({ const Value t87769[] = {get(v_41449, NM(867), SITE(57121)), Value(30.0), Value((-69.0)), Value(27.0), TX(5838), TX(5839), made(SHAPE(1027), {Value(3.0), Value(58.0)})}; invoke(t87768, NM(2440), SITE(57122), t87769, uint32_t(7)); }); });
(void)({ const Value t87770 = p_41446; ({ const Value t87771[] = {get(v_41449, NM(2441), SITE(57123)), Value(75.0), Value((-60.0)), Value(8.4), TX(5833), made(SHAPE(1026), {Value(26.0)})}; invoke(t87770, NM(60), SITE(57124), t87771, uint32_t(6)); }); });
(void)({ const Value t87772 = p_41446; ({ const Value t87773[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(5840), TX(5829), Value(1.2)}; invoke(t87772, NM(204), SITE(57125), t87773, uint32_t(8)); }); });
(void)({ const Value t87774 = p_41446; ({ const Value t87775[] = {get(v_41449, NM(57), SITE(57126)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t87776 = v_41449; ({ const Value t87777[] = {TX(5838), TX(5841)}; invoke(t87776, NM(196), SITE(57127), t87777, uint32_t(2)); }); }), TX(5835), made(SHAPE(1026), {Value(28.0)})}; invoke(t87774, NM(2440), SITE(57128), t87775, uint32_t(7)); }); });
return undefined;
}
// pos 6689
Value w6082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41500 = c[0]; Value r_41501 = c[1]; 
Value f3_41502 = ({ const Value t87896[] = {Value((num(r_41501) / num(get(S37_41500, NM(252), SITE(57211)))))}; call(G.clamp3_167, undefined, t87896, uint32_t(1)); });
return listed({({ const Value t87897 = self; ({ const Value t87898[] = {f3_41502}; invoke(t87897, NM(76), SITE(57212), t87898, uint32_t(1)); }); }), Value((num(({ const Value t87899 = self; ({ const Value t87900[] = {f3_41502}; invoke(t87899, NM(798), SITE(57213), t87900, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// arc 6987
Value w6112(const Call& c) { (void)c;     Value p_41630 = c[0]; Value S37_41631 = c[1]; Value col_41632 = c[2]; 
{ double i_41633 = 0.0;
for (; (i_41633 < 48.0); (i_41633 = (i_41633 + 1.0))) {
{
Value c2_41634 = ({ const Value t88328[] = {Value(({ double t88329 = ((i_41633 + 0.5) / 48.0); (t88329 * num(get(S37_41631, NM(252), SITE(57507)))); }))}; call(col_41632, undefined, t88328, uint32_t(1)); });
if (truthy(c2_41634)) {
(void)({ const Value t88330 = p_41630; ({ const Value t88331[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_41634, add(({ const Value t88332 = p_41630; ({ const Value t88333[] = {S37_41631, Value(({ double t88334 = (i_41633 / 48.0); (t88334 * num(get(S37_41631, NM(252), SITE(57508)))); }))}; invoke(t88332, NM(1353), SITE(57509), t88333, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t88335 = p_41630; ({ const Value t88336[] = {S37_41631, Value(({ double t88337 = ((i_41633 + 1.0) / 48.0); (t88337 * num(get(S37_41631, NM(252), SITE(57510)))); }))}; invoke(t88335, NM(1353), SITE(57511), t88336, uint32_t(2)); }); })) - 0.009))}; invoke(t88330, NM(306), SITE(57512), t88331, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// kids 8420
Value w6175(const Call& c) { (void)c;     Value K_41937 = c[0]; Value i_41938 = c[1]; Value o_41939 = c[2]; 
return ({ Obj* t88923 = object(3); copyInto(t88923, ({ const Value t88924 = K_41937; ({ const Value t88925[] = {i_41938}; invoke(t88924, NM(323), SITE(58022), t88925, uint32_t(1)); }); })); t88923->put(NM(107), Value(0.7)); copyInto(t88923, o_41939); Value{t88923}; });
}
// r 8985
Value f6215(double n3_42075, Value sd_42068, Value i_42065, Value t_42066) { Globals& G = *now_; 
return ({ const Value t89134[] = {sd_42068, Value((2600.0 + n3_42075)), i_42065, t_42066}; call(G.hash_29, undefined, t89134, uint32_t(4)); });
}
// race 12590
Value w6483(const Call& c) { (void)c;     Value K_43802 = c[0]; Value q2_43803 = c[1]; Value T4_43804 = c[2]; 
{ double j_43805 = 0.0;
for (; (j_43805 < 9.0); (j_43805 = (j_43805 + 1.0))) {
(void)({ const Value t93899 = K_43802; ({ const Value t93900[] = {({ Value t93901 = get(q2_43803, NM(81), SITE(61527)); add(t93901, Value(((j_43805 - 4.0) * 1.5))); }), get(q2_43803, NM(74), SITE(61528)), ({ Obj* t93902 = object(4); copyInto(t93902, ({ const Value t93903 = K_43802; ({ const Value t93904[] = {({ Value t93905 = get(q2_43803, NM(78), SITE(61529)); add(t93905, Value(j_43805)); })}; invoke(t93903, NM(323), SITE(61530), t93904, uint32_t(1)); }); })); t93902->put(NM(84), ((Jmod(({ double t93911 = ({ Value t93908 = get(K_43802, NM(94), SITE(61531)); (num(t93908) * (1.0 + (0.6 * num(({ const Value t93906 = T4_43804; ({ const Value t93907[] = {Value((40.0 + j_43805))}; invoke(t93906, NM(97), SITE(61532), t93907, uint32_t(1)); }); }))))); }); (t93911 + (9.0 * num(({ const Value t93909 = T4_43804; ({ const Value t93910[] = {Value((50.0 + j_43805))}; invoke(t93909, NM(97), SITE(61533), t93910, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(940) : TX(48))); t93902->put(NM(85), Value((truthy(double(i32(j_43805) & i32(1.0))) ? 1.0 : (-1.0)))); t93902->put(NM(107), Value(((Jmod(j_43805, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t93902}; })}; invoke(t93899, NM(96), SITE(61534), t93900, uint32_t(3)); }); });
} }
(void)({ Value t93913 = ({ Value t93912 = get(T4_43804, NM(0), SITE(61535)); add(t93912, Value((7.0 * num(get(T4_43804, NM(191), SITE(61536)))))); }); Value t93914 = get(T4_43804, NM(33), SITE(61537)); f193(K_43802, t93913, t93914, get(T4_43804, NM(191), SITE(61538)), 3.0, Value(1.0)); });
(void)({ double t93916 = ({ Value t93915 = get(T4_43804, NM(0), SITE(61539)); (num(t93915) - (8.0 * num(get(T4_43804, NM(191), SITE(61540))))); }); Value t93917 = get(T4_43804, NM(33), SITE(61541)); f193(K_43802, Value(t93916), t93917, get(T4_43804, NM(191), SITE(61542)), 3.0, Value(2.0)); });
return undefined;
}
// camp 12644
Value w6486(const Call& c) { Globals& G = *now_; (void)c;     Value K_43831 = c[0]; Value q2_43832 = c[1]; Value T4_43833 = c[2]; 
const Value t94001 = K_43831; needObject(t94001); Value c2_43834 = get(t94001, NM(99), SITE(61609)); Value css11_43835 = get(t94001, NM(188), SITE(61610)); Value L2_43836 = get(t94001, NM(190), SITE(61611)); const Value t94002 = T4_43833; needObject(t94002); Value x_43837 = get(t94002, NM(0), SITE(61612)); Value y_43838 = get(t94002, NM(33), SITE(61613)); Value m3_43839 = get(t94002, NM(191), SITE(61614));
for (Walk t94003(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t94003.next();) { const Value t94004 = listOf(t94003.now()); Value e_43840 = element(t94004, 0.0); Value a2_43841 = element(t94004, 1.0);
{
Value X_43842 = add(x_43837, Value((num(e_43840) * num(m3_43839))));
(void)({ const Value t94005 = c2_43834; invoke(t94005, NM(132), SITE(61615), nullptr, uint32_t(0)); });
(void)({ const Value t94006 = c2_43834; ({ const Value t94007[] = {Value((num(X_43842) - (1.8 * num(m3_43839)))), y_43838}; invoke(t94006, NM(139), SITE(61616), t94007, uint32_t(2)); }); });
(void)({ const Value t94008 = c2_43834; ({ const Value t94009[] = {X_43842, Value((num(y_43838) - (2.6 * num(m3_43839)))), add(X_43842, Value((1.8 * num(m3_43839)))), y_43838}; invoke(t94008, NM(322), SITE(61617), t94009, uint32_t(4)); }); });
(void)({ const Value t94010 = c2_43834; invoke(t94010, NM(137), SITE(61618), nullptr, uint32_t(0)); });
(void)({ const Value t94024 = (truthy(e_43840) ? ({ const Value t94011 = T4_43833; ({ const Value t94012[] = {a2_43841}; invoke(t94011, NM(134), SITE(61619), t94012, uint32_t(1)); }); }) : ({ const Value t94013[] = {({ const Value t94014 = K_43831; ({ const Value t94015[] = {({ const Value t94016 = L2_43836; ({ const Value t94017[] = {a2_43841}; invoke(t94016, NM(229), SITE(61620), t94017, uint32_t(1)); }); }), G.WARM5_409, Value((0.5 * num(({ const Value t94018 = L2_43836; ({ const Value t94019[] = {({ const Value t94020 = T4_43833; ({ const Value t94021[] = {Value(20.0)}; invoke(t94020, NM(97), SITE(61621), t94021, uint32_t(1)); }); }), ({ const Value t94022 = T4_43833; ({ const Value t94023[] = {Value(21.0)}; invoke(t94022, NM(97), SITE(61622), t94023, uint32_t(1)); }); })}; invoke(t94018, NM(231), SITE(61623), t94019, uint32_t(2)); }); }))))}; invoke(t94014, NM(189), SITE(61624), t94015, uint32_t(3)); }); })}; call(css11_43835, undefined, t94013, uint32_t(1)); })); set(c2_43834, NM(49), t94024, SITE(61625)); t94024; });
(void)({ const Value t94025 = c2_43834; invoke(t94025, NM(134), SITE(61626), nullptr, uint32_t(0)); });
(void)({ const Value t94026 = get(T4_43833, NM(196), SITE(61627)); set(c2_43834, NM(131), t94026, SITE(61628)); t94026; });
(void)({ const double t94027 = 0.9; set(c2_43834, NM(135), Value(t94027), SITE(61629)); t94027; });
(void)({ const Value t94028 = c2_43834; invoke(t94028, NM(136), SITE(61630), nullptr, uint32_t(0)); });
(void)({ const Value t94029 = c2_43834; invoke(t94029, NM(132), SITE(61631), nullptr, uint32_t(0)); });
(void)({ const Value t94030 = c2_43834; ({ const Value t94031[] = {add(X_43842, Value((0.2 * num(m3_43839)))), Value((num(y_43838) - (1.3 * num(m3_43839))))}; invoke(t94030, NM(139), SITE(61632), t94031, uint32_t(2)); }); });
(void)({ const Value t94032 = c2_43834; ({ const Value t94033[] = {Value((num(X_43842) - (0.3 * num(m3_43839)))), y_43838}; invoke(t94032, NM(138), SITE(61633), t94033, uint32_t(2)); }); });
(void)({ const Value t94034 = c2_43834; ({ const Value t94035[] = {add(X_43842, Value((0.2 * num(m3_43839)))), Value((num(y_43838) - (1.3 * num(m3_43839))))}; invoke(t94034, NM(139), SITE(61634), t94035, uint32_t(2)); }); });
(void)({ const Value t94036 = c2_43834; ({ const Value t94037[] = {add(X_43842, Value((0.7 * num(m3_43839)))), y_43838}; invoke(t94036, NM(138), SITE(61635), t94037, uint32_t(2)); }); });
(void)({ const Value t94038 = c2_43834; invoke(t94038, NM(136), SITE(61636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94039 = K_43831; ({ const Value t94040[] = {add(get(q2_43832, NM(81), SITE(61637)), Value(2.6)), get(q2_43832, NM(74), SITE(61638)), ({ Obj* t94041 = object(3); copyInto(t94041, ({ const Value t94042 = K_43831; ({ const Value t94043[] = {get(q2_43832, NM(78), SITE(61639))}; invoke(t94042, NM(323), SITE(61640), t94043, uint32_t(1)); }); })); t94041->put(NM(84), TX(847)); t94041->put(NM(512), TX(1833)); Value{t94041}; })}; invoke(t94039, NM(96), SITE(61641), t94040, uint32_t(3)); }); });
(void)({ const Value t94044 = K_43831; ({ const Value t94045[] = {add(get(q2_43832, NM(81), SITE(61642)), Value(4.2)), get(q2_43832, NM(74), SITE(61643)), ({ Obj* t94046 = object(4); copyInto(t94046, ({ const Value t94047 = K_43831; ({ const Value t94048[] = {add(get(q2_43832, NM(78), SITE(61644)), Value(1.0))}; invoke(t94047, NM(323), SITE(61645), t94048, uint32_t(1)); }); })); t94046->put(NM(84), TX(847)); t94046->put(NM(512), TX(1833)); t94046->put(NM(85), Value((-1.0))); Value{t94046}; })}; invoke(t94044, NM(96), SITE(61646), t94045, uint32_t(3)); }); });
if (less(get(L2_43836, NM(179), SITE(61647)), Value(0.01), 1)) {
{
Value X_43843 = add(x_43837, Value((3.5 * num(m3_43839))));
(void)({ const Value t94052 = ({ const Value t94049[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t94050 = L2_43836; ({ const Value t94051[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t94050, NM(171), SITE(61648), t94051, uint32_t(4)); }); }))))}; call(css11_43835, undefined, t94049, uint32_t(2)); }); set(c2_43834, NM(49), t94052, SITE(61649)); t94052; });
(void)({ const Value t94053 = c2_43834; invoke(t94053, NM(132), SITE(61650), nullptr, uint32_t(0)); });
(void)({ const Value t94054 = c2_43834; ({ const Value t94055[] = {Value((num(X_43843) - (0.25 * num(m3_43839)))), y_43838}; invoke(t94054, NM(139), SITE(61651), t94055, uint32_t(2)); }); });
(void)({ const Value t94056 = c2_43834; ({ const Value t94057[] = {add(X_43843, Value(({ double t94058 = (0.05 * num(m3_43839)); (t94058 * std::sin((num(get(K_43831, NM(94), SITE(61652))) * 9.0))); }))), Value((num(y_43838) - ((0.6 + (0.14 * std::sin((num(get(K_43831, NM(94), SITE(61653))) * 13.0)))) * num(m3_43839))))}; invoke(t94056, NM(138), SITE(61654), t94057, uint32_t(2)); }); });
(void)({ const Value t94059 = c2_43834; ({ const Value t94060[] = {add(X_43843, Value((0.25 * num(m3_43839)))), y_43838}; invoke(t94059, NM(138), SITE(61655), t94060, uint32_t(2)); }); });
(void)({ const Value t94061 = c2_43834; invoke(t94061, NM(134), SITE(61656), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14005
Value w6569(const Call& c) { (void)c;     Value a2_44566 = c[0]; 
return listed({listed({a2_44566, Value(0.0)}), listed({a2_44566, Value(7.0)})});
}
// warm 14890
Value w6657(const Call& c) { (void)c;     Value e_45046 = c[0]; 
return Value(((less(get(e_45046, NM(300), SITE(63600)), Value(0.3), 0) && less(get(e_45046, NM(301), SITE(63601)), Value(84.0), 1)) && less(get(e_45046, NM(301), SITE(63602)), Value(304.0), 0)));
}
// species 15211
Value w6672(const Call& c) { (void)c;     Value r_45061 = c[0]; 
return (less(r_45061, Value(0.8), 0) ? listed({TX(70), Value(11.0), Value(20.0)}) : listed({TX(77), Value(1.0), Value(3.0)}));
}
// function 16072
Value w6743(const Call& c) { (void)c;     Value h4_45515 = c[0]; 
return ({ const Value t98563[] = {h4_45515, Value(16.0)}; call(global(NM(1075), SITE(64413)), undefined, t98563, uint32_t(2)); });
}
// hole 17256
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45629 = c[0]; 
Value h4_45630 = ({ const Value t98736 = G.holes_531; ({ const Value t98737[] = {q2_45629}; invoke(t98736, NM(147), SITE(64486), t98737, uint32_t(1)); }); });
if (!truthy(h4_45630)) {
{
(void)(h4_45630 = construct(global(NM(342), SITE(64487)), nullptr, uint32_t(0)));
(void)({ const Value t98738 = h4_45630; ({ const Value t98739[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t98738, NM(227), SITE(64488), t98739, uint32_t(4)); }); });
(void)({ const Value t98740 = h4_45630; ({ const Value t98741[] = {q2_45629}; invoke(t98740, NM(2492), SITE(64489), t98741, uint32_t(1)); }); });
(void)({ const Value t98742 = G.holes_531; ({ const Value t98743[] = {q2_45629, h4_45630}; invoke(t98742, NM(150), SITE(64490), t98743, uint32_t(2)); }); });
}
}
return h4_45630;
}
// bags 17830
Value w6813(const Call& c) { (void)c;     Value c2_45728 = c[0]; Value a2_45729 = c[1]; Value b_45730 = c[2]; Value y_45731 = c[3]; 
(void)({ const Value t98932 = c2_45728; ({ const Value t98933[] = {add(a2_45729, Value(0.1)), add(y_45731, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t98932, NM(227), SITE(64580), t98933, uint32_t(4)); }); });
(void)({ const Value t98934 = c2_45728; ({ const Value t98935[] = {add(a2_45729, Value(0.65)), add(y_45731, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t98934, NM(227), SITE(64581), t98935, uint32_t(4)); }); });
(void)({ const Value t98936 = c2_45728; ({ const Value t98937[] = {Value((num(b_45730) - 0.5)), add(y_45731, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t98936, NM(227), SITE(64582), t98937, uint32_t(4)); }); });
return Value(true);
}
// soon2 18537
Value w6844(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_45829 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_45834 = c[0]; Value f3_45835 = c[1]; 
return ({ const Value t99263 = get(self, NM(1837), SITE(64934)); ({ const Value t99264[] = {made(SHAPE(1188), {o_45834, Value(({ double t99266 = (0.45 + (1.3 * num(({ const Value t99265 = self; invoke(t99265, NM(1274), SITE(64935), nullptr, uint32_t(0)); })))); (t99266 + (num(n3_45829->v) * 0.5)); })), f3_45835})}; invoke(t99263, NM(5), SITE(64936), t99264, uint32_t(1)); }); });
}
// end 19071
Value w6887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46018 = c[0]; Value st4_46019 = c[1]; 
Value T4_46020 = get(self, NM(798), SITE(65478)); Value q2_46021 = get(self, NM(2108), SITE(65479)); double d_46022 = (num(get(q2_46021, NM(81), SITE(65480))) - num(s2_46018));
if (((d_46022 < (-1000.0)) || (d_46022 > 14000.0))) {
{
(void)({ const Value t99780 = null; set(self, NM(2108), t99780, SITE(65481)); t99780; });
return undefined;
}
}
if (truthy(({ const Value t99782 = ({ const Value t99781 = get(q2_46021, NM(156), SITE(65482)); truthy(t99781) ? t99781 : Value((d_46022 > 950.0)); }); truthy(t99782) ? t99782 : Value((d_46022 < 420.0)); }))) {
{
if ((!truthy(get(q2_46021, NM(156), SITE(65483))) && (d_46022 < 420.0))) {
(void)({ const Value t99783 = null; set(self, NM(2108), t99783, SITE(65484)); t99783; });
}
return undefined;
}
}
(void)({ st4_46019; undefined; });
Value A3_46023 = ({ const Value t99784 = get(T4_46020, NM(32), SITE(65485)); ({ const Value t99785[] = {get(q2_46021, NM(81), SITE(65486))}; invoke(t99784, NM(87), SITE(65487), t99785, uint32_t(1)); }); }); double at11_46024 = (less(get(A3_46023, NM(1127), SITE(65489)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_46023, NM(1127), SITE(65488)))) * 0.2)));
(void)({ const Value t99786 = Value(array()); set(q2_46021, NM(156), t99786, SITE(65490)); t99786; });
Box* x_46025 = box(get(q2_46021, NM(81), SITE(65491)));
(void)({ const Value t99787 = get(q2_46021, NM(1363), SITE(65492)); ({ const Value t99788[] = {Value(function(w6888, "", 2, {q2_46021, Value(reinterpret_cast<uint64_t>(x_46025), 0), Value(at11_46024), T4_46020}, 2))}; invoke(t99787, NM(12), SITE(65493), t99788, uint32_t(1)); }); });
({ const Value t99789 = get(self, NM(2147), SITE(65494)); const Value t99791 = get(t99789, NM(2108), SITE(65495)); const double t99792 = (num(t99791) + 1.0); set(t99789, NM(2108), Value(t99792), SITE(65496)); t99792; });
return undefined;
}
// most 19778
Value w6960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46411 = c[0]; Value to_46412 = c[1]; 
Value z0_46413 = ({ const Value t100697 = self; ({ const Value t100698[] = {o_46411}; invoke(t100697, NM(74), SITE(66448), t100698, uint32_t(1)); }); }); Value h4_46414 = ({ const Value t100699[] = {o_46411}; call(G.halfOf_635, undefined, t100699, uint32_t(1)); });
for (Walk t100700(({ const Value t100701 = self; ({ const Value t100702[] = {o_46411, Value(1.0)}; invoke(t100701, NM(947), SITE(66449), t100702, uint32_t(2)); }); })); t100700.next();) { Value e_46415 = t100700.now();
if (less(get(e_46415, NM(1145), SITE(66450)), Value(1.0), 0)) {
{
if ((less(to_46412, z0_46413, 1) && ({ Value t100703 = get(e_46415, NM(100), SITE(66451)); less(t100703, Value((num(z0_46413) - 0.3)), 1); }))) {
(void)(to_46412 = Value(Jmax(num(z0_46413), ({ Value t100705 = to_46412; Jmin(num(t100705), ({ double t100704 = (num(get(e_46415, NM(100), SITE(66452))) - num(h4_46414)); (t100704 - G.TIGHT_637); })); }))));
} else {
if ((less(to_46412, z0_46413, 0) && ({ Value t100706 = get(e_46415, NM(169), SITE(66453)); less(t100706, add(z0_46413, Value(0.3)), 0); }))) {
(void)(to_46412 = Value(Jmin(num(z0_46413), ({ Value t100708 = to_46412; Jmax(num(t100708), num(({ Value t100707 = add(get(e_46415, NM(169), SITE(66454)), h4_46414); add(t100707, Value(G.TIGHT_637)); }))); }))));
}
}
}
}
}
return to_46412;
}
// soft 20122
Value w6995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46593 = c[0]; Value t101166 = c[1]; if (t101166.undef()) t101166 = Value(1.0); Value dir_46594 = t101166; Value t101167 = c[2]; if (t101167.undef()) t101167 = Value(0.0); Value v_46595 = t101167; 
return Value((!truthy(get(({ const Value t101168 = get(get(self, NM(798), SITE(66898)), NM(1204), SITE(66899)); ({ const Value t101169[] = {s2_46593}; invoke(t101168, NM(6), SITE(66900), t101169, uint32_t(1)); }); }), NM(427), SITE(66901))) && less(({ const Value t101170 = get(self, NM(798), SITE(66902)); ({ const Value t101171[] = {made(SHAPE(1219), {s2_46593, dir_46594, v_46595})}; invoke(t101170, NM(392), SITE(66903), t101171, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// wish 20484
Value w7019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46743 = c[0]; Value p_46744 = c[1]; 
Value v_46745 = (truthy(get(p_46744, NM(1041), SITE(67534))) ? get(o_46743, NM(445), SITE(67530)) : Value(({ double t101746 = ({ Value t101744 = ({ const Value t101742 = self; ({ const Value t101743[] = {p_46744}; invoke(t101742, NM(455), SITE(67531), t101743, uint32_t(1)); }); }); (num(t101744) * num(get(o_46743, NM(154), SITE(67532)))); }); (t101746 * num(({ const Value t101745 = get(o_46743, NM(1010), SITE(67533)); truthy(t101745) ? t101745 : Value(1.0); }))); })));
if (({ Value t101747 = v_46745; less(t101747, get(o_46743, NM(565), SITE(67535)), 1); })) {
(void)(v_46745 = get(o_46743, NM(565), SITE(67536)));
}
if (truthy(get(p_46744, NM(443), SITE(67537)))) {
(void)(v_46745 = Value(({ Value t101749 = v_46745; Jmin(num(t101749), ({ double t101748 = (num(get(p_46744, NM(443), SITE(67538))) / 3.6); (t101748 * num(get(o_46743, NM(454), SITE(67539)))); })); })));
}
if (less(get(p_46744, NM(456), SITE(67540)), Value(0.0001), 1)) {
(void)(v_46745 = Value(({ Value t101751 = v_46745; Jmin(num(t101751), std::sqrt(({ Value t101750 = get(o_46743, NM(77), SITE(67541)); (num(t101750) / num(get(p_46744, NM(456), SITE(67542)))); }))); })));
}
return Value(({ Value t101756 = v_46745; (num(t101756) * (1.0 - num(({ const Value t101755 = ({ Value t101753; t101753 = ({ const Value t101754 = get(get(self, NM(32), SITE(67543)), NM(383), SITE(67544)); if (t101754.none()) goto L101752; get(t101754, NM(455), SITE(67545)); }); L101752: t101753; }); truthy(t101755) ? t101755 : Value(0.0); })))); }));
}
// sit 21692
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value t_47165 = c[0]; 
return made(SHAPE(1242), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t103059[] = {Value((num(t_47165) * 0.5))}; call(G.sin2_668, undefined, t103059, uint32_t(1)); }))))});
}
// jack 21810
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value t_47245 = c[0]; 
Value u_47246 = ({ const Value t103192[] = {({ const Value t103193[] = {Value((num(t_47245) * 4.0))}; call(G.sin2_668, undefined, t103193, uint32_t(1)); })}; call(G.abs_670, undefined, t103192, uint32_t(1)); });
return made(SHAPE(1265), {({ const Value t103194[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_47246}; call(G.mid2_680, undefined, t103194, uint32_t(3)); }), ({ const Value t103195[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_47246}; call(G.mid2_680, undefined, t103195, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_47246)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_47246)))), Value(0.0)})}), Value((0.1 * num(({ const Value t103196[] = {({ const Value t103197[] = {Value((num(t_47245) * 8.0))}; call(G.sin2_668, undefined, t103197, uint32_t(1)); })}; call(G.abs_670, undefined, t103196, uint32_t(1)); }))))});
}
// creep 21843
Value w7177(const Call& c) { Globals& G = *now_; (void)c;     Value t_47269 = c[0]; 
return made(SHAPE(1274), {Value(0.2), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t103238[] = {Value((num(t_47269) * 5.0))}; call(G.sin2_668, undefined, t103238, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// trundle 21849
Value w7180(const Call& c) { Globals& G = *now_; (void)c;     Value t_47273 = c[0]; 
return made(SHAPE(1240), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t103241[] = {Value((num(t_47273) * 6.0))}; call(G.sin2_668, undefined, t103241, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// into 26032
Value w7301(const Call& c) { Globals& G = *now_; (void)c;     Value len_47780 = c[0]; Value t104167 = c[1]; if (t104167.undef()) t104167 = Value(3.0); Value shift_47781 = t104167; 
Value k_47782 = add(add(Value(Jround((num(len_47780) * 5.0))), TX(183)), shift_47781);
Value n3_47783 = ({ const Value t104168 = G.into__836; ({ const Value t104169[] = {k_47782}; invoke(t104168, NM(147), SITE(69687), t104169, uint32_t(1)); }); });
if (({ Value t104170 = n3_47783; equal(t104170, ({ 0.0; undefined; })); })) {
{
(void)(n3_47783 = Value(99.0));
double w_47784 = (less(len_47780, Value(5.4), 0) ? 1.8 : (less(len_47780, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_47785 = listed({made(SHAPE(1281), {({ const Value t104171[] = {Value(0.0), get(G.STOP_527, NM(820), SITE(69688)), Value(4.6), Value(1.9)}; call(G.box3_828, undefined, t104171, uint32_t(4)); })})});
{ double s2_47786 = (-4.0);
for (; (s2_47786 < 14.0); (void)(s2_47786 = (s2_47786 + 0.25))) {
{
Value rec_47787 = Value(array()); Value q2_47788 = ({ Value t104173 = made(SHAPE(1282), {Value(s2_47786), add(get(G.STOP_527, NM(820), SITE(69689)), shift_47781), Value(0.0), len_47780, Value(0.0), Value(w_47784)}); Value t104174 = get(G.STOP_527, NM(820), SITE(69690)); f685(t104173, t104174, Value(0.0), T4_47785, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_47787, undefined); });
if (({ Value t104175 = get(q2_47788, NM(825), SITE(69691)); !equal(t104175, ({ 0.0; undefined; })); })) {
{
(void)(n3_47783 = Value(({ double t104176 = (num(get(rec_47787, NM(82), SITE(69692))) - 2.3); (t104176 - (num(len_47780) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t104177 = G.into__836; ({ const Value t104178[] = {k_47782, n3_47783}; invoke(t104177, NM(150), SITE(69693), t104178, uint32_t(2)); }); });
}
}
return n3_47783;
}
// function 27107
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48032 = c[0]; 
return made(SHAPE(1292), {({ const Value t105114[] = {get(a2_48032, NM(81), SITE(70437)), Value((30.0 - num(get(a2_48032, NM(74), SITE(70438))))), Value(0.4), Value(0.4)}; call(G.box3_828, undefined, t105114, uint32_t(4)); }), Value(true), get(a2_48032, NM(100), SITE(70439))});
}
// function 27908
Value w7451(const Call& c) { (void)c;     Value q2_48310 = c[0]; 
return get(q2_48310, NM(825), SITE(71458));
}
// function 27972
Value w7460(const Call& c) { (void)c;     Value a2_48338 = c[0]; 
(void)({ const double t106324 = 0.0; set(a2_48338, NM(433), Value(t106324), SITE(71564)); t106324; });
(void)({ const Value t106325 = TX(48); set(a2_48338, NM(84), t106325, SITE(71565)); t106325; });
return undefined;
}
// function 32136
static Sleeper g7511(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48478 = c[0]; 
Value o_48479 = ({ const Value t107011 = S37_48478; ({ const Value t107012[] = {TX(665)}; invoke(t107011, NM(888), SITE(72073), t107012, uint32_t(1)); }); }); Value d_48480 = ({ const Value t107013 = S37_48478; ({ const Value t107014[] = {({ const Value t107015[] = {S37_48478}; call(G.breed_941, undefined, t107015, uint32_t(1)); }), o_48479}; invoke(t107013, NM(889), SITE(72074), t107014, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107016 = o_48479; ({ const Value t107017[] = {get(S37_48478, NM(0), SITE(72075)), get(S37_48478, NM(74), SITE(72076))}; invoke(t107016, NM(886), SITE(72077), t107017, uint32_t(2)); }); })});
Value b_48481 = ({ const Value t107018 = S37_48478; ({ const Value t107019[] = {TX(813), add(get(S37_48478, NM(0), SITE(72078)), Value(0.8)), Value((num(get(S37_48478, NM(74), SITE(72079))) - 0.05))}; invoke(t107018, NM(895), SITE(72080), t107019, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107020 = o_48479; ({ const Value t107021[] = {TX(770), Value(1.6), made(SHAPE(198), {TX(795), Value(1.0)})}; invoke(t107020, NM(890), SITE(72081), t107021, uint32_t(3)); }); })});
(void)({ const bool t107022 = true; set(d_48480, NM(891), Value(t107022), SITE(72082)); t107022; });
(void)(co_await Each{({ const Value t107023 = d_48480; ({ const Value t107024[] = {add(get(S37_48478, NM(0), SITE(72083)), Value(0.35)), Value((num(get(S37_48478, NM(74), SITE(72084))) - 0.06))}; invoke(t107023, NM(886), SITE(72085), t107024, uint32_t(2)); }); })});
(void)({ const double t107025 = 1.0; set(d_48480, NM(85), Value(t107025), SITE(72086)); t107025; });
(void)({ const double t107026 = 0.9; set(d_48480, NM(727), Value(t107026), SITE(72087)); t107026; });
(void)({ const Value t107027 = S37_48478; ({ const Value t107028[] = {TX(894), Value((-24.0)), d_48480}; invoke(t107027, NM(870), SITE(72088), t107028, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107029 = o_48479; ({ const Value t107030[] = {TX(743), ({ const Value t107031 = S37_48478; ({ const Value t107032[] = {Value(5.0), Value(9.0)}; invoke(t107031, NM(86), SITE(72089), t107032, uint32_t(2)); }); })}; invoke(t107029, NM(890), SITE(72090), t107030, uint32_t(2)); }); })});
(void)({ const double t107033 = 0.0; set(d_48480, NM(727), Value(t107033), SITE(72091)); t107033; });
(void)(co_await Each{({ const Value t107034 = o_48479; ({ const Value t107035[] = {TX(769), Value(1.4)}; invoke(t107034, NM(890), SITE(72092), t107035, uint32_t(2)); }); })});
(void)({ const bool t107036 = true; set(b_48481, NM(896), Value(t107036), SITE(72093)); t107036; });
(void)({ const bool t107037 = false; set(d_48480, NM(891), Value(t107037), SITE(72094)); t107037; });
(void)(co_await Each{({ const Value t107038 = o_48479; invoke(t107038, NM(892), SITE(72095), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32617
Value w7555(const Call& c) { (void)c;   const Value q2_48596 = c.fn->held_()[0]; const Value S37_48587 = c.fn->held_()[1];   
return ({ const Value t108007 = ({ const Value t108006 = ({ const Value t108004 = q2_48596; ({ const Value t108005[] = {Value(function(w7556, "", 1, {}, 2))}; invoke(t108004, NM(268), SITE(72761), t108005, uint32_t(1)); }); }); truthy(t108006) ? t108006 : get(get(S37_48587, NM(907), SITE(72762)), NM(753), SITE(72763)); }); truthy(t108007) ? t108007 : Value(less(get(get(S37_48587, NM(907), SITE(72764)), NM(915), SITE(72765)), Value(0.6), 1)); });
}
// inside 34511
Value w7729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49162 = c[0]; Value z_49163 = c[1]; 
Value P14_49164 = get(get(self, NM(897), SITE(74517)), NM(81), SITE(74518));
return ({ const Value t110021 = ({ const Value t110019 = get(get(self, NM(1370), SITE(74519)), NM(156), SITE(74520)); ({ const Value t110020[] = {Value(function(w7730, "", 1, {x_49162, P14_49164, z_49163}, 2))}; invoke(t110019, NM(326), SITE(74521), t110020, uint32_t(1)); }); }); truthy(t110021) ? t110021 : null; });
}
// blink 35041
Value w7820(const Call& c) { Globals& G = *now_; (void)c;     Value K_49721 = c[0]; Value a2_49722 = c[1]; Value x_49723 = c[2]; Value y_49724 = c[3]; Value m3_49725 = c[4]; 
if ((Jmod((num(get(K_49721, NM(94), SITE(75007))) * 2.4), 1.0) < 0.5)) {
{
Value P14_49726 = ({ const Value t110896[] = {K_49721, a2_49722, x_49723, y_49724, m3_49725}; call(G.pen2_997, undefined, t110896, uint32_t(5)); });
for (Walk t110897(listed({Value((-num(({ const Value t110898 = get(a2_49722, NM(263), SITE(75008)); truthy(t110898) ? t110898 : Value(2.1); })))), ({ const Value t110899 = get(a2_49722, NM(263), SITE(75009)); truthy(t110899) ? t110899 : Value(2.1); })})); t110897.next();) { Value u_49727 = t110897.now();
(void)({ const Value t110900 = P14_49726; ({ const Value t110901[] = {u_49727, Value(0.7), Value(0.22), ({ const Value t110902 = K_49721; ({ const Value t110903[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t110902, NM(188), SITE(75010), t110903, uint32_t(2)); }); }), Value(false)}; invoke(t110900, NM(207), SITE(75011), t110901, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 41235
Value w7972(const Call& c) { (void)c;     const Value t112689 = listOf(c[0]); Value x_50476 = element(t112689, 0.0); Value r_50477 = element(t112689, 1.0); Value rim4_50478 = element(t112689, 2.0); Value style_50479 = element(t112689, 3.0); Value kind3_50480 = element(t112689, 4.0); 
return made(SHAPE(1366), {Value((num(x_50476) / 100.0)), Value((num(r_50477) / 100.0)), Value((num(r_50477) / 100.0)), Value((num(rim4_50478) / 100.0)), style_50479, ({ const Value t112690 = kind3_50480; truthy(t112690) ? t112690 : TX(26); })});
}
// make 43302
Value w8058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50789 = c[0]; 
Value out7_50790 = Value(array()); Value w_50791 = get(self, NM(32), SITE(76761)); Value K_50792 = get(self, NM(956), SITE(76762)); double S03_50793 = (num(j_50789) * G.CELL7_1145); Value N8_50794 = ({ const Value t113326 = self; ({ const Value t113327[] = {Value((S03_50793 + 1.0))}; invoke(t113326, NM(1326), SITE(76763), t113327, uint32_t(1)); }); }); bool stony_50795 = equal(get(self, NM(1), SITE(76764)), TX(40)); double busy3_50796 = ({ double t113333 = (0.35 + (1.3 * Jpow(num(({ const Value t113328 = self; ({ const Value t113329[] = {Value(50.0), ({ const Value t113330[] = {Value((num(j_50789) / 5.0))}; call(G.floor4_1149, undefined, t113330, uint32_t(1)); })}; invoke(t113328, NM(155), SITE(76765), t113329, uint32_t(2)); }); })), 1.4))); (t113333 + (0.3 * num(({ const Value t113331 = self; ({ const Value t113332[] = {Value(51.0), j_50789}; invoke(t113331, NM(155), SITE(76766), t113332, uint32_t(2)); }); })))); }); Value region2_50797 = ({ const Value t113334 = w_50791; ({ const Value t113335[] = {Value((S03_50793 + 25.0))}; invoke(t113334, NM(379), SITE(76767), t113335, uint32_t(1)); }); }); Value town2_50798 = ({ const Value t113336 = get(region2_50797, NM(66), SITE(76768)); !truthy(t113336) ? t113336 : Value(!truthy(get(region2_50797, NM(1108), SITE(76769)))); });
Value area5_50799 = Value(function(w8059, "area5", 2, {out7_50790}, 2)); Value line8_50800 = Value(function(w8060, "line8", 3, {out7_50790}, 2));
Value free4_50801 = Value(function(w8061, "free4", 2, {self}, 2)); Value near11_50802 = Value(function(w8062, "near11", 1, {w_50791}, 2)); Value far6_50803 = Value(function(w8063, "far6", 1, {w_50791}, 2));
Value throwN_50805 = Value(function(w8066, "throwN", 3, {Value(busy3_50796), j_50789, self}, 2));
Value someLane_50807 = Value(function(w8069, "someLane", 2, {w_50791}, 2));
{ double X_50855 = S03_50793;
for (; ({ double t113339 = X_50855; (t113339 < (S03_50793 + G.CELL7_1145)); }); (void)(X_50855 = ({ double t113337 = X_50855; (t113337 + G.STEP5_1146); }))) {
{
Value p_50856 = ({ const Value t113340 = self; ({ const Value t113341[] = {Value((X_50855 - 1.0))}; invoke(t113340, NM(351), SITE(76770), t113341, uint32_t(1)); }); }); Value q2_50857 = ({ const Value t113342 = self; ({ const Value t113343[] = {Value((X_50855 + 1.0))}; invoke(t113342, NM(351), SITE(76771), t113343, uint32_t(1)); }); });
if (((((({ Value t113344 = get(p_50856, NM(167), SITE(76772)); !equal(t113344, get(q2_50857, NM(167), SITE(76773))); }) && !equal(get(p_50856, NM(9), SITE(76774)), TX(5))) && !equal(get(q2_50857, NM(9), SITE(76775)), TX(5))) && !equal(get(p_50856, NM(9), SITE(76776)), TX(180))) && !equal(get(q2_50857, NM(9), SITE(76777)), TX(180)))) {
{
Value Q_50858 = ({ const Value t113345 = w_50791; ({ const Value t113346[] = {Value(X_50855)}; invoke(t113345, NM(87), SITE(76778), t113346, uint32_t(1)); }); }); bool div_50859 = less(get(Q_50858, NM(480), SITE(76779)), Value(0.5), 1);
(void)({ Value t113348 = listed({listed({Value(X_50855), Value(f8062(Value(X_50855), w_50791))}), listed({Value(X_50855), Value((div_50859 ? (({ double t113347 = G.LANE_32; (t113347 * (num(get(Q_50858, NM(86), SITE(76780))) - 0.5)); }) + 0.2) : f8063(Value(X_50855), w_50791)))})}); f8060(t113348, Value(0.055), Value(0.5), made(SHAPE(1378), {Value(1.0), Value(1.0)}), out7_50790); });
}
}
if (less(get(({ const Value t113349 = w_50791; ({ const Value t113350[] = {Value(X_50855)}; invoke(t113349, NM(87), SITE(76781), t113350, uint32_t(1)); }); }), NM(480), SITE(76782)), Value(0.5), 1)) {
{
Value c2_50860 = ({ const Value t113351 = self; ({ const Value t113352[] = {Value((X_50855 - 1.0)), Value((-1.0))}; invoke(t113351, NM(351), SITE(76783), t113352, uint32_t(2)); }); }); Value d_50861 = ({ const Value t113353 = self; ({ const Value t113354[] = {Value((X_50855 + 1.0)), Value((-1.0))}; invoke(t113353, NM(351), SITE(76784), t113354, uint32_t(2)); }); });
if (((({ Value t113355 = get(c2_50860, NM(167), SITE(76785)); !equal(t113355, get(d_50861, NM(167), SITE(76786))); }) && !equal(get(c2_50860, NM(9), SITE(76787)), TX(5))) && !equal(get(d_50861, NM(9), SITE(76788)), TX(5)))) {
(void)({ Value t113360 = listed({listed({Value(X_50855), Value((({ Value t113359 = ({ const Value t113356[] = {({ const Value t113357 = w_50791; ({ const Value t113358[] = {Value(X_50855)}; invoke(t113357, NM(87), SITE(76789), t113358, uint32_t(1)); }); })}; call(G.base_39, undefined, t113356, uint32_t(1)); }); (num(t113359) - G.OURS_33); }) - 2.2))}), listed({Value(X_50855), Value(f8063(Value(X_50855), w_50791))})}); f8060(t113360, Value(0.055), Value(0.5), made(SHAPE(1379), {Value(1.0)}), out7_50790); });
}
}
}
}
} }
for (Walk t113361(get(N8_50794, NM(2657), SITE(76790))); t113361.next();) { Value b_50862 = t113361.now();
for (Walk t113362(listed({listed({Value(({ double t113367 = ({ Value t113366 = ({ const Value t113364[] = {Value(({ double t113365 = (num(get(b_50862, NM(81), SITE(76791))) - 5.0); (t113365 / G.STEP5_1146); }))}; call(G.floor4_1149, undefined, t113364, uint32_t(1)); }); (num(t113366) * G.STEP5_1146); }); (t113367 + G.STEP5_1146); })), Value(1.0)}), listed({Value(({ double t113369 = std::ceil(({ double t113368 = (num(get(b_50862, NM(82), SITE(76792))) - 5.0); (t113368 / G.STEP5_1146); })); (t113369 * G.STEP5_1146); })), Value((-1.0))})})); t113362.next();) { const Value t113363 = listOf(t113362.now()); Value X_50863 = element(t113363, 0.0); Value d_50864 = element(t113363, 1.0);
if ((less(X_50863, Value(S03_50793), 3) && less(X_50863, Value((S03_50793 + G.CELL7_1145)), 0))) {
{
(void)({ Value t113370 = listed({listed({X_50863, Value(f8062(X_50863, w_50791))}), listed({X_50863, Value(f8063(X_50863, w_50791))})}); f8060(t113370, Value(0.16), Value(0.42), made(SHAPE(1378), {Value(1.0), Value(1.0)}), out7_50790); });
(void)({ Value t113371 = listed({listed({add(X_50863, Value((0.22 * num(d_50864)))), Value(f8062(X_50863, w_50791))}), listed({add(X_50863, Value((0.22 * num(d_50864)))), Value(f8063(X_50863, w_50791))})}); f8060(t113371, Value(0.05), Value(1.35), made(SHAPE(1379), {Value(1.0)}), out7_50790); });
}
}
}
}
for (Walk t113372(({ const Value t113374[] = {w_50791, Value(S03_50793), Value((S03_50793 + G.CELL7_1145))}; call(G.holesOf_1165, undefined, t113374, uint32_t(3)); })); t113372.next();) { const Value t113373 = listOf(t113372.now()); Value X_50865 = element(t113373, 0.0); Value z_50866 = element(t113373, 1.0); Value r_50867 = element(t113373, 2.0);
{
Value id_50868 = ({ const Value t113375[] = {Value((num(X_50865) * 3.0))}; call(G.round5_1150, undefined, t113375, uint32_t(1)); });
(void)({ Value t113378 = ({ const Value t113376 = self; ({ const Value t113377[] = {X_50865, Value((num(z_50866) - G.OURS_33)), Value((num(r_50867) * 1.2)), Value(1.1), id_50868}; invoke(t113376, NM(1701), SITE(76793), t113377, uint32_t(5)); }); }); Value t113379 = listed({Value(1.1), Value(0.9), Value(0.74)}); f8059(t113378, t113379, made(SHAPE(1380), {Value(1.0), Value(1.0)}), out7_50790); });
(void)({ Value t113382 = ({ const Value t113380 = self; ({ const Value t113381[] = {X_50865, Value((num(z_50866) - G.OURS_33)), r_50867, Value(1.1), id_50868}; invoke(t113380, NM(1701), SITE(76794), t113381, uint32_t(5)); }); }); Value t113383 = listed({Value(0.58), Value(0.54), Value(0.5)}); f8059(t113382, t113383, made(SHAPE(1380), {Value(1.0), Value(1.0)}), out7_50790); });
}
}
Value k0_50808 = ({ const Value t113384 = self; ({ const Value t113385[] = {Value((S03_50793 + 25.0))}; invoke(t113384, NM(351), SITE(76795), t113385, uint32_t(1)); }); });
if (equal(get(k0_50808, NM(9), SITE(76796)), TX(180))) {
return out7_50790;
}
if (equal(get(k0_50808, NM(9), SITE(76797)), TX(5))) {
{
(void)({ const Value t113386 = self; ({ const Value t113387[] = {j_50789, Value(S03_50793), k0_50808, throwN_50805, area5_50799, line8_50800, near11_50802, far6_50803}; invoke(t113386, NM(1634), SITE(76798), t113387, uint32_t(8)); }); });
return out7_50790;
}
}
bool slabs2_50809 = (equal(get(k0_50808, NM(9), SITE(76799)), TX(9)) || equal(get(k0_50808, NM(9), SITE(76800)), TX(1578))); Value rate_50810 = get(k0_50808, NM(1552), SITE(76801)); bool fresh4_50811 = equal(get(k0_50808, NM(9), SITE(76802)), TX(4537)); bool plain11_50812 = (!equal(get(k0_50808, NM(9), SITE(76803)), TX(1971)) && !equal(get(k0_50808, NM(9), SITE(76804)), TX(1596))); Value D9_50813 = get(K_50792, NM(179), SITE(76805)); Value tar5_50814 = (slabs2_50809 ? Value(0.66) : D9_50813);
Value on13_50816 = Value(function(w8071, "on13", 2, {free4_50801, N8_50794}, 2));
if (stony_50795) {
return ({ ({ const Value t113388 = self; ({ const Value t113389[] = {j_50789, Value(S03_50793), k0_50808, throwN_50805, area5_50799, line8_50800, near11_50802, far6_50803, on13_50816}; invoke(t113388, NM(291), SITE(76806), t113389, uint32_t(9)); }); }); (out7_50790); });
}
if (slabs2_50809) {
{
(void)({ const Value t113390[] = {Value((2.2 * num(rate_50810))), Value(0.0), Value(function(w8072, "", 1, {Value(S03_50793), someLane_50807, on13_50816, k0_50808, area5_50799, w_50791, free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113390, uint32_t(3)); });
(void)({ const Value t113391[] = {Value((1.6 * num(rate_50810))), Value(1.0), Value(function(w8073, "", 1, {Value(S03_50793), someLane_50807, on13_50816, area5_50799, w_50791, free4_50801, N8_50794, out7_50790}, 2))}; call(throwN_50805, undefined, t113391, uint32_t(3)); });
}
} else {
{
(void)({ const Value t113392[] = {Value(({ double t113393 = (num(get(K_50792, NM(1657), SITE(76807))) * num(rate_50810)); (t113393 * (truthy(town2_50798) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w8074, "", 1, {Value(S03_50793), someLane_50807, on13_50816, area5_50799, w_50791, free4_50801, N8_50794, Value(fresh4_50811), D9_50813, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113392, uint32_t(3)); });
(void)({ const Value t113394[] = {Value((plain11_50812 ? ({ double t113397 = ({ Value t113396 = get(K_50792, NM(2659), SITE(76808)); (num(t113396) * num(({ const Value t113395[] = {rate_50810, Value(0.2)}; call(G.max9_1152, undefined, t113395, uint32_t(2)); }))); }); (t113397 * (truthy(town2_50798) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w8075, "", 1, {Value(S03_50793), on13_50816, w_50791, near11_50802, far6_50803, area5_50799, free4_50801, N8_50794, Value(fresh4_50811), D9_50813, out7_50790}, 2))}; call(throwN_50805, undefined, t113394, uint32_t(3)); });
(void)({ const Value t113398[] = {Value((plain11_50812 ? ({ double t113401 = ({ Value t113400 = get(K_50792, NM(123), SITE(76809)); (num(t113400) * num(({ const Value t113399[] = {rate_50810, Value(0.3)}; call(G.max9_1152, undefined, t113399, uint32_t(2)); }))); }); (t113401 * (truthy(town2_50798) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w8076, "", 1, {Value(S03_50793), someLane_50807, on13_50816, area5_50799, w_50791, Value(fresh4_50811), D9_50813, free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113398, uint32_t(3)); });
(void)({ const Value t113402[] = {Value((plain11_50812 ? (num(get(K_50792, NM(2660), SITE(76810))) * num(rate_50810)) : 0.0)), Value(3.0), Value(function(w8077, "", 1, {Value(S03_50793), someLane_50807, on13_50816, area5_50799, j_50789, D9_50813, w_50791, free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113402, uint32_t(3)); });
(void)({ const Value t113403[] = {Value((plain11_50812 ? ({ Value t113405 = ({ const Value t113404 = get(K_50792, NM(1052), SITE(76811)); truthy(t113404) ? t113404 : Value(0.0); }); (num(t113405) * num((less(rate_50810, Value(0.7), 1) ? rate_50810 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w8078, "", 1, {Value(S03_50793), far6_50803, near11_50802, j_50789, on13_50816, area5_50799, w_50791, free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113403, uint32_t(3)); });
double wide4_50883 = (equal(get(self, NM(1), SITE(76812)), TX(11)) ? 0.085 : 0.065);
(void)({ const Value t113406[] = {Value((plain11_50812 ? (num(get(K_50792, NM(1712), SITE(76813))) * num(rate_50810)) : 0.0)), Value(5.0), Value(function(w8079, "", 1, {Value(S03_50793), on13_50816, w_50791, far6_50803, near11_50802, j_50789, line8_50800, Value(wide4_50883), free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113406, uint32_t(3)); });
(void)({ const Value t113407[] = {Value((plain11_50812 ? (num(get(K_50792, NM(339), SITE(76814))) * num(rate_50810)) : 0.0)), Value(6.0), Value(function(w8080, "", 1, {Value(S03_50793), someLane_50807, on13_50816, j_50789, line8_50800, Value(wide4_50883), w_50791, free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113407, uint32_t(3)); });
Value soil_50884 = ({ const Value t113409 = ({ const Value t113408[] = {get(w_50791, NM(62), SITE(76815)), region2_50797}; call(G.soilOf_59, undefined, t113408, uint32_t(2)); }); ({ const Value t113410[] = {Value(function(w8081, "", 2, {k0_50808}, 2))}; invoke(t113409, NM(41), SITE(76816), t113410, uint32_t(1)); }); }); bool rail2_50885 = less(get(({ const Value t113411 = w_50791; ({ const Value t113412[] = {Value((S03_50793 + 25.0))}; invoke(t113411, NM(87), SITE(76817), t113412, uint32_t(1)); }); }), NM(480), SITE(76818)), Value(0.3), 1);
(void)({ const Value t113413[] = {Value((((plain11_50812 && !truthy(town2_50798)) && !rail2_50885) ? (num(({ const Value t113414 = get(K_50792, NM(160), SITE(76819)); truthy(t113414) ? t113414 : Value(0.0); })) * num(rate_50810)) : 0.0)), Value(7.0), Value(function(w8082, "", 1, {Value(S03_50793), on13_50816, near11_50802, far6_50803, j_50789, area5_50799, soil_50884, free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113413, uint32_t(3)); });
}
}
{
bool rail2_50950 = less(get(({ const Value t113415 = w_50791; ({ const Value t113416[] = {Value((S03_50793 + 25.0))}; invoke(t113415, NM(87), SITE(76820), t113416, uint32_t(1)); }); }), NM(480), SITE(76821)), Value(0.3), 1); Value dusty2_50951 = ({ const Value t113417 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t113418[] = {Value(function(w8084, "", 2, {k0_50808}, 2))}; invoke(t113417, NM(41), SITE(76822), t113418, uint32_t(1)); }); });
if (truthy(({ const Value t113420 = ({ const Value t113419 = get(K_50792, NM(163), SITE(76823)); !truthy(t113419) ? t113419 : Value(plain11_50812); }); !truthy(t113420) ? t113420 : Value(!truthy(town2_50798)); }))) {
(void)({ const Value t113421[] = {Value((({ Value t113422 = get(K_50792, NM(163), SITE(76824)); (num(t113422) * (0.4 + (num(rate_50810) * 0.5))); }) * (rail2_50950 ? 0.4 : 1.0))), Value(8.0), Value(function(w8085, "", 1, {Value(S03_50793), on13_50816, near11_50802, far6_50803, j_50789, area5_50799, dusty2_50951, free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113421, uint32_t(3)); });
}
}
(void)({ const Value t113423[] = {Value(({ double t113425 = (num(({ const Value t113424 = get(K_50792, NM(2056), SITE(76825)); truthy(t113424) ? t113424 : Value(0.0); })) * 0.7); (t113425 * (truthy(town2_50798) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w8087, "", 1, {Value(S03_50793), someLane_50807, on13_50816, area5_50799, j_50789, Value(slabs2_50809), w_50791, free4_50801, N8_50794, out7_50790, self}, 2))}; call(throwN_50805, undefined, t113423, uint32_t(3)); });
(void)({ const Value t113426 = self; ({ const Value t113427[] = {j_50789, Value(S03_50793), K_50792, throwN_50805, on13_50816, line8_50800, someLane_50807}; invoke(t113426, NM(2661), SITE(76826), t113427, uint32_t(7)); }); });
(void)({ const Value t113428 = self; ({ const Value t113429[] = {N8_50794, Value(S03_50793), line8_50800, area5_50799}; invoke(t113428, NM(776), SITE(76827), t113429, uint32_t(4)); }); });
return out7_50790;
}
// someLane 43332
double f8069(Value X_50849, Value u_50850, Value w_50791) { Globals& G = *now_; 
const Value t113470 = listOf(f8068(X_50849, w_50791)); Value n3_50851 = element(t113470, 0.0); Value m3_50852 = element(t113470, 1.0); Value q2_50853 = element(t113470, 2.0); double k_50854 = ((num(u_50850) * num(({ Value t113471 = add(n3_50851, m3_50852); add(t113471, Value((0.7 * num(n3_50851)))); }))) - 0.7);
return (((k_50854 < 0.0) || (k_50854 < 1.0)) ? 0.0 : (less(Value(k_50854), n3_50851, 0) ? ({ double t113473 = G.LANE_32; (t113473 * num(({ const Value t113472[] = {Value(k_50854)}; call(G.floor4_1149, undefined, t113472, uint32_t(1)); }))); }) : ({ double t113479 = ({ Value t113475 = ({ const Value t113474[] = {q2_50853}; call(G.base_39, undefined, t113474, uint32_t(1)); }); (num(t113475) - G.OURS_33); }); (t113479 + ({ double t113478 = G.LANE_32; (t113478 * num(({ const Value t113476[] = {Value((num(m3_50852) - 1.0)), ({ const Value t113477[] = {Value((k_50854 - num(n3_50851)))}; call(G.floor4_1149, undefined, t113477, uint32_t(1)); })}; call(G.min9_1151, undefined, t113476, uint32_t(2)); }))); })); })));
}
Value w8069(const Call& c) { (void)c; const Value w_50791 = c.fn->held_()[0]; return Value(f8069(c[0], c[1], w_50791)); }
// band 43612
Value w8115(const Call& c) { (void)c;     Value K_51124 = c[0]; Value R3_51125 = c[1]; Value za_51126 = c[2]; Value zb_51127 = c[3]; Value a2_51128 = c[4]; Value b_51129 = c[5]; 
const Value t113956 = K_51124; needObject(t113956); Value c2_51130 = get(t113956, NM(99), SITE(76963)); Value PX_51131 = get(t113956, NM(260), SITE(76964)); Value PY_51132 = get(t113956, NM(261), SITE(76965)); Value world_51133 = get(t113956, NM(90), SITE(76966)); Value XS_51134 = ({ const Value t113957 = K_51124; ({ const Value t113958[] = {a2_51128, b_51129, get(R3_51125, NM(1118), SITE(76967))}; invoke(t113957, NM(339), SITE(76968), t113958, uint32_t(3)); }); }); double n3_51135 = (num(lengthOf(XS_51134, SITE(76969))) - 1.0);
(void)({ const Value t113959 = c2_51130; invoke(t113959, NM(132), SITE(76970), nullptr, uint32_t(0)); });
{ double k_51139 = 0.0;
for (; (k_51139 <= n3_51135); (k_51139 = (k_51139 + 1.0))) {
{
Value X_51140 = element(XS_51134, k_51139); Value z_51141 = f8116(za_51126, X_51140);
(void)({ const Value t113961 = c2_51130; ({ const Value t113962[] = {({ const Value t113963[] = {X_51140, z_51141}; call(PX_51131, undefined, t113963, uint32_t(2)); }), ({ const Value t113964[] = {({ const Value t113965 = world_51133; ({ const Value t113966[] = {X_51140}; invoke(t113965, NM(338), SITE(76971), t113966, uint32_t(1)); }); }), z_51141}; call(PY_51132, undefined, t113964, uint32_t(2)); })}; invoke(t113961, NM(138), SITE(76972), t113962, uint32_t(2)); }); });
}
} }
{ double k_51142 = n3_51135;
for (; (k_51142 >= 0.0); (k_51142 = (k_51142 - 1.0))) {
{
Value X_51143 = element(XS_51134, k_51142); Value z_51144 = f8116(zb_51127, X_51143);
(void)({ const Value t113968 = c2_51130; ({ const Value t113969[] = {({ const Value t113970[] = {X_51143, z_51144}; call(PX_51131, undefined, t113970, uint32_t(2)); }), ({ const Value t113971[] = {({ const Value t113972 = world_51133; ({ const Value t113973[] = {X_51143}; invoke(t113972, NM(338), SITE(76973), t113973, uint32_t(1)); }); }), z_51144}; call(PY_51132, undefined, t113971, uint32_t(2)); })}; invoke(t113968, NM(138), SITE(76974), t113969, uint32_t(2)); }); });
}
} }
(void)({ const Value t113974 = c2_51130; invoke(t113974, NM(137), SITE(76975), nullptr, uint32_t(0)); });
return undefined;
}
// ac 44722
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51623 = c[0]; Value ph_51624 = c[1]; Value r_51625 = c[2]; 
Value a2_51626 = ({ const Value t114593[] = {Value((-0.9)), Value(0.9)}; call(r_51625, undefined, t114593, uint32_t(2)); }); double ca_51627 = std::cos(num(a2_51626)); double sa_51628 = std::sin(num(a2_51626)); Value k_51629 = ({ const Value t114594[] = {Value(4.2), Value(6.0)}; call(r_51625, undefined, t114594, uint32_t(2)); }); Value s0_51630 = ({ const Value t114595[] = {s2_51623, Value(7.0)}; call(G.hash_29, undefined, t114595, uint32_t(2)); }); Value s1_51631 = ({ const Value t114596[] = {s2_51623, Value(8.0)}; call(G.hash_29, undefined, t114596, uint32_t(2)); });
return Value(function(w8170, "", 3, {s0_51630, s1_51631, ph_51624, Value(ca_51627), Value(sa_51628), k_51629}, 2));
}
// function 44815
Value w8184(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51768 = c.fn->held_()[0]; const Value s1_51769 = c.fn->held_()[1]; const Value ph_51767 = c.fn->held_()[2];  Value U2_51770 = c[0]; Value Z5_51771 = c[1]; Value lod_51772 = c[2]; 
Value m3_51773 = ({ const Value t114749[] = {add(Value((num(U2_51770) * 0.035)), s0_51768), ({ Value t114750 = add(Value((num(Z5_51771) * 0.06)), s1_51769); add(t114750, Value((num(ph_51767) * 0.006))); })}; call(G.fb_1196, undefined, t114749, uint32_t(2)); }); Value n3_51774 = ({ const Value t114751[] = {add(Value((num(U2_51770) * 0.16)), s1_51769), Value(({ double t114752 = (num(Z5_51771) * 0.3); (t114752 + (0.2 * num(m3_51773))); }))}; call(G.fb_1196, undefined, t114751, uint32_t(2)); }); Value f3_51775 = ({ const Value t114753[] = {Value(({ double t114754 = (num(U2_51770) * 0.1); (t114754 + (0.3 * num(m3_51773))); })), add(Value((num(Z5_51771) * 1.5)), s0_51768)}; call(G.fb_1196, undefined, t114753, uint32_t(2)); }); Value band5_51776 = ({ const Value t114755[] = {({ const Value t114756[] = {add(Value((num(U2_51770) * 0.045)), s1_51769), add(Value(({ double t114757 = (num(Z5_51771) * 0.1); (t114757 + (0.25 * num(m3_51773))); })), s0_51768)}; call(G.fb_1196, undefined, t114756, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t114755, uint32_t(3)); }); double y_51777 = ({ double t114759 = ({ double t114758 = (num(Z5_51771) * 1.0); (t114758 + (2.2 * num(m3_51773))); }); (t114759 + (0.22 * num(U2_51770))); }); double w_51778 = (0.5 + (0.5 * std::sin(((y_51777 * 13.0) + (3.5 * num(n3_51774)))))); double w2_51779 = (0.5 + (0.5 * std::sin(({ double t114761 = (({ double t114760 = (num(Z5_51771) * 0.8); (t114760 - (num(U2_51770) * 0.8)); }) * 15.0); (t114761 + (9.0 * num(m3_51773))); })))); Value side7_51780 = ({ const Value t114762[] = {({ const Value t114763[] = {Value(((num(U2_51770) * 0.08) - num(s0_51768))), Value((num(Z5_51771) * 0.08))}; call(G.fb_1196, undefined, t114763, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_28, undefined, t114762, uint32_t(3)); });
(void)(G.A_1198 = ({ const Value t114764[] = {Value(({ double t114770 = ((({ double t114768 = ({ double t114767 = ({ double t114766 = (0.16 + ({ double t114765 = ((0.42 * Jpow(w_51778, 1.6)) * num(lod_51772)); (t114765 * (1.0 - (0.6 * num(side7_51780)))); })); (t114766 + (((0.3 * Jpow(w2_51779, 2.0)) * num(lod_51772)) * num(side7_51780))); }); (t114767 + (0.55 * num(f3_51775))); }); (t114768 + (0.3 * num(n3_51774))); }) * num(band5_51776)) * 1.35); (t114770 * num(({ const Value t114769[] = {Z5_51771, Value(2.7), Value(5.5)}; call(G.ease_28, undefined, t114769, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t114764, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.45 * (1.0 - num(G.A_1198)))));
return undefined;
}
// sky 47635
Value w8349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52630 = c[0]; 
const Value t117648 = K_52630; needObject(t117648); Value c2_52631 = get(t117648, NM(99), SITE(79593)); Value box10_52632 = get(t117648, NM(204), SITE(79594)); Value right_52633 = get(t117648, NM(264), SITE(79595)); Value css11_52634 = get(t117648, NM(188), SITE(79596)); Value mixc12_52635 = get(t117648, NM(189), SITE(79597)); Value L2_52636 = get(t117648, NM(190), SITE(79598)); Value yh_52637 = get(t117648, NM(574), SITE(79599)); Value s2_52638 = get(t117648, NM(81), SITE(79600)); Value here3_52639 = get(t117648, NM(91), SITE(79601)); double H5_52640 = (num(yh_52637) - num(get(box10_52632, NM(33), SITE(79602)))); double hide_52641 = ({ double t117652 = (0.96 * num(get(self, NM(805), SITE(79603)))); double t117653 = (0.8 * num(({ const Value t117649[] = {get(self, NM(2729), SITE(79604)), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t117649, uint32_t(3)); }))); double t117654 = (0.97 * num(({ const Value t117650[] = {get(here3_52639, NM(163), SITE(79605)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t117650, uint32_t(3)); }))); Jmax(Jmax(Jmax(t117652, t117653), t117654), (0.5 * num(({ const Value t117651[] = {get(here3_52639, NM(69), SITE(79606)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t117651, uint32_t(3)); })))); });
if ((hide_52641 > 0.02)) {
{
Value g_52643 = ({ const Value t117655 = c2_52631; ({ const Value t117656[] = {Value(0.0), get(box10_52632, NM(33), SITE(79607)), Value(0.0), add(yh_52637, Value(2.0))}; invoke(t117655, NM(225), SITE(79608), t117656, uint32_t(4)); }); });
(void)({ const Value t117657 = g_52643; ({ const Value t117658[] = {Value(0.0), ({ const Value t117659[] = {get(L2_52636, NM(38), SITE(79609)), Value(hide_52641)}; call(css11_52634, undefined, t117659, uint32_t(2)); })}; invoke(t117657, NM(226), SITE(79610), t117658, uint32_t(2)); }); });
(void)({ const Value t117660 = g_52643; ({ const Value t117661[] = {Value(1.0), ({ const Value t117662[] = {get(L2_52636, NM(238), SITE(79611)), Value(hide_52641)}; call(css11_52634, undefined, t117662, uint32_t(2)); })}; invoke(t117660, NM(226), SITE(79612), t117661, uint32_t(2)); }); });
(void)({ const Value t117663 = g_52643; set(c2_52631, NM(49), t117663, SITE(79613)); t117663; });
(void)({ const Value t117664 = c2_52631; ({ const Value t117665[] = {get(box10_52632, NM(0), SITE(79614)), get(box10_52632, NM(33), SITE(79615)), Value((num(right_52633) - num(get(box10_52632, NM(0), SITE(79616))))), Value((H5_52640 + 2.0))}; invoke(t117664, NM(235), SITE(79617), t117665, uint32_t(4)); }); });
}
}
double h4_52642 = ({ double t117667 = ({ Value t117666 = get(self, NM(562), SITE(79618)); (num(t117666) * (1.0 - num(get(self, NM(805), SITE(79619))))); }); (t117667 * (1.0 - num(get(here3_52639, NM(163), SITE(79620))))); });
if ((h4_52642 > 0.04)) {
for (Walk t117668(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t117668.next();) { const Value t117669 = listOf(t117668.now()); Value e_52644 = element(t117669, 0.0); Value low9_52645 = element(t117669, 1.0); Value sc_52646 = element(t117669, 2.0); Value al_52647 = element(t117669, 3.0); Value sp_52648 = element(t117669, 4.0);
{
Value y02_52649 = ({ Value t117670 = get(box10_52632, NM(33), SITE(79621)); add(t117670, Value(((H5_52640 * num(low9_52645)) * (0.55 + (0.45 * h4_52642))))); }); double off3_52650 = ({ double t117672 = ({ double t117671 = ((num(s2_52638) * 0.05) * num(sp_52648)); (t117671 - ((num(get(self, NM(1197), SITE(79622))) * 1.6) * num(sp_52648))); }); (t117672 + (900.0 * num(e_52644))); }); Value col_52651 = ({ const Value t117673[] = {({ const Value t117674[] = {get(L2_52636, NM(38), SITE(79623)), get(L2_52636, NM(62), SITE(79624)), Value((0.3 + (0.12 * num(e_52644))))}; call(mixc12_52635, undefined, t117674, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L2_52636, NM(223), SITE(79625)))))}; call(mixc12_52635, undefined, t117673, uint32_t(3)); }); Value g_52652 = ({ const Value t117675 = c2_52631; ({ const Value t117676[] = {Value(0.0), get(box10_52632, NM(33), SITE(79626)), Value(0.0), add(y02_52649, Value(34.0))}; invoke(t117675, NM(225), SITE(79627), t117676, uint32_t(4)); }); });
(void)({ const Value t117677 = g_52652; ({ const Value t117678[] = {Value(0.0), ({ const Value t117679[] = {col_52651, Value((num(al_52647) * h4_52642))}; call(css11_52634, undefined, t117679, uint32_t(2)); })}; invoke(t117677, NM(226), SITE(79628), t117678, uint32_t(2)); }); });
(void)({ const Value t117680 = g_52652; ({ const Value t117681[] = {Value(0.62), ({ const Value t117682[] = {col_52651, Value(((num(al_52647) * h4_52642) * 0.9))}; call(css11_52634, undefined, t117682, uint32_t(2)); })}; invoke(t117680, NM(226), SITE(79629), t117681, uint32_t(2)); }); });
(void)({ const Value t117683 = g_52652; ({ const Value t117684[] = {Value(1.0), ({ const Value t117685[] = {col_52651, Value(0.0)}; call(css11_52634, undefined, t117685, uint32_t(2)); })}; invoke(t117683, NM(226), SITE(79630), t117684, uint32_t(2)); }); });
(void)({ const Value t117686 = g_52652; set(c2_52631, NM(49), t117686, SITE(79631)); t117686; });
(void)({ const Value t117687 = c2_52631; invoke(t117687, NM(132), SITE(79632), nullptr, uint32_t(0)); });
double x02_52653 = ({ double t117688 = (num(get(box10_52632, NM(0), SITE(79633))) - 12.0); (t117688 - Jmod((Jmod(num(add(get(box10_52632, NM(0), SITE(79634)), Value(off3_52650))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t117689 = c2_52631; ({ const Value t117690[] = {Value(x02_52653), get(box10_52632, NM(33), SITE(79635))}; invoke(t117689, NM(139), SITE(79636), t117690, uint32_t(2)); }); });
{ double x_52654 = x02_52653;
for (; ({ double t117692 = x_52654; less(Value(t117692), add(right_52633, Value(12.0)), 2); }); (void)(x_52654 = (x_52654 + 12.0))) {
{
double u_52655 = ((x_52654 + off3_52650) / num(sc_52646));
(void)({ const Value t117693 = c2_52631; ({ const Value t117694[] = {Value(x_52654), Value(({ double t117700 = ({ double t117698 = ({ double t117696 = (num(y02_52649) - 14.0); (t117696 + (34.0 * std::fabs(num(({ const Value t117695[] = {Value(61.0), e_52644, Value(u_52655)}; call(G.noise_30, undefined, t117695, uint32_t(3)); }))))); }); (t117698 + (15.0 * std::fabs(num(({ const Value t117697[] = {Value(62.0), e_52644, Value((u_52655 * 2.7))}; call(G.noise_30, undefined, t117697, uint32_t(3)); }))))); }); (t117700 + (4.0 * num(({ const Value t117699[] = {Value(63.0), e_52644, Value((u_52655 * 7.0))}; call(G.noise_30, undefined, t117699, uint32_t(3)); })))); }))}; invoke(t117693, NM(138), SITE(79637), t117694, uint32_t(2)); }); });
}
} }
(void)({ const Value t117701 = c2_52631; ({ const Value t117702[] = {add(right_52633, Value(12.0)), get(box10_52632, NM(33), SITE(79638))}; invoke(t117701, NM(138), SITE(79639), t117702, uint32_t(2)); }); });
(void)({ const Value t117703 = c2_52631; invoke(t117703, NM(137), SITE(79640), nullptr, uint32_t(0)); });
(void)({ const Value t117704 = c2_52631; invoke(t117704, NM(134), SITE(79641), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t117705 = self; ({ const Value t117706[] = {K_52630}; invoke(t117705, NM(1332), SITE(79642), t117706, uint32_t(1)); }); });
return undefined;
}
// clear 49036
Value w8450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t119348(get(self, NM(191), SITE(80897))); t119348.next();) { const Value t119349 = listOf(t119348.now()); Value k_53611 = element(t119349, 0.0); Value e_53612 = element(t119349, 1.0);
(void)({ const Value t119350 = self; ({ const Value t119351[] = {k_53611, e_53612}; invoke(t119350, NM(881), SITE(80898), t119351, uint32_t(2)); }); });
}
return undefined;
}
// landOf 49761
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value w_53967 = c[0]; 
Box* l_53968 = box(({ const Value t120025 = G.lands_1419; ({ const Value t120026[] = {w_53967}; invoke(t120025, NM(147), SITE(81358), t120026, uint32_t(1)); }); }));
if (!truthy(l_53968->v)) {
{
(void)({ const Value t120027 = G.lands_1419; ({ const Value t120028[] = {w_53967, (l_53968->v = ({ const Value t120029[] = {w_53967}; construct(G.Land_1395, t120029, uint32_t(1)); }))}; invoke(t120027, NM(150), SITE(81359), t120028, uint32_t(2)); }); });
(void)({ Value t120032 = l_53968->v; ({ const Value t120031 = ({ const Value t120030[] = {w_53967}; construct(G.Traffic_649, t120030, uint32_t(1)); }); set(t120032, NM(555), t120031, SITE(81360)); t120031; }); });
(void)({ Value t120038 = l_53968->v; ({ const Value t120037 = ({ Value t120036 = get(l_53968->v, NM(555), SITE(81362)); ({ const Value t120035 = ({ const Value t120034 = ({ const Value t120033[] = {w_53967, l_53968->v}; construct(G.Roadside_807, t120033, uint32_t(2)); }); set(w_53967, NM(253), t120034, SITE(81361)); t120034; }); set(t120036, NM(253), t120035, SITE(81363)); t120035; }); }); set(t120038, NM(77), t120037, SITE(81364)); t120037; }); });
(void)({ Value t120041 = l_53968->v; ({ const Value t120040 = ({ const Value t120039[] = {w_53967}; construct(G.Guests_893, t120039, uint32_t(1)); }); set(t120041, NM(1370), t120040, SITE(81365)); t120040; }); });
(void)({ Value t120043 = get(l_53968->v, NM(1370), SITE(81367)); ({ const Value t120042 = get(l_53968->v, NM(555), SITE(81366)); set(t120043, NM(385), t120042, SITE(81368)); t120042; }); });
(void)({ Value t120045 = get(l_53968->v, NM(1370), SITE(81369)); ({ const Value t120044 = Value(function(w8509, "", 2, {Value(reinterpret_cast<uint64_t>(l_53968), 0)}, 2)); set(t120045, NM(753), t120044, SITE(81370)); t120044; }); });
(void)({ Value t120048 = l_53968->v; ({ const Value t120047 = ({ const Value t120046[] = {w_53967, get(l_53968->v, NM(1370), SITE(81371))}; construct(G.Life_992, t120046, uint32_t(2)); }); set(t120048, NM(839), t120047, SITE(81372)); t120047; }); });
(void)({ Value t120051 = l_53968->v; ({ const Value t120050 = ({ const Value t120049[] = {w_53967}; construct(G.Air_1002, t120049, uint32_t(1)); }); set(t120051, NM(465), t120050, SITE(81373)); t120050; }); });
(void)({ const Value t120053 = ({ const Value t120052[] = {w_53967}; construct(G.Herds_1031, t120052, uint32_t(1)); }); set(w_53967, NM(1362), t120053, SITE(81374)); t120053; });
(void)({ Value t120055 = get(w_53967, NM(1362), SITE(81375)); ({ const Value t120054 = Value(function(w8510, "", 2, {Value(reinterpret_cast<uint64_t>(l_53968), 0)}, 2)); set(t120055, NM(310), t120054, SITE(81376)); t120054; }); });
(void)({ const Value t120056 = Value(function(w8511, "", 2, {w_53967}, 2)); set(w_53967, NM(2547), t120056, SITE(81377)); t120056; });
(void)({ Value t120058 = l_53968->v; ({ const Value t120057 = Value(array()); set(t120058, NM(1299), t120057, SITE(81378)); t120057; }); });
(void)({ Value t120060 = l_53968->v; ({ const Value t120059 = construct(global(NM(369), SITE(81379)), nullptr, uint32_t(0)); set(t120060, NM(1322), t120059, SITE(81380)); t120059; }); });
(void)({ Value t120062 = l_53968->v; ({ const Value t120061 = construct(G.Lamp_1361, nullptr, uint32_t(0)); set(t120062, NM(217), t120061, SITE(81381)); t120061; }); });
(void)({ Value t120064 = l_53968->v; ({ const Value t120063 = construct(G.Eye_1356, nullptr, uint32_t(0)); set(t120064, NM(772), t120063, SITE(81382)); t120063; }); });
Value a2_53969 = get(w_53967, NM(62), SITE(81383));
(void)({ Value t120067 = l_53968->v; ({ const Value t120066 = ({ Obj* t120065 = object(2); copyInto(t120065, G.LEAF_1392); copyInto(t120065, get(a2_53969, NM(841), SITE(81384))); Value{t120065}; }); set(t120067, NM(841), t120066, SITE(81385)); t120066; }); });
if (!truthy(get(a2_53969, NM(1308), SITE(81386)))) {
(void)({ const Value t120069 = ({ Obj* t120068 = object(2); copyInto(t120068, G.STEM_1403); copyInto(t120068, get(a2_53969, NM(865), SITE(81387))); Value{t120068}; }); set(a2_53969, NM(865), t120069, SITE(81388)); t120069; });
}
(void)({ Value t120072 = l_53968->v; ({ const Value t120071 = ({ Obj* t120070 = object(2); copyInto(t120070, G.GOLD2_1393); copyInto(t120070, get(a2_53969, NM(864), SITE(81389))); Value{t120070}; }); set(t120072, NM(864), t120071, SITE(81390)); t120071; }); });
(void)({ Value t120075 = l_53968->v; ({ const Value t120074 = ({ Obj* t120073 = object(2); copyInto(t120073, G.MAT_1390); copyInto(t120073, get(a2_53969, NM(197), SITE(81391))); Value{t120073}; }); set(t120075, NM(197), t120074, SITE(81392)); t120074; }); });
if (truthy(get(a2_53969, NM(2758), SITE(81393)))) {
for (Keys t120076(get(a2_53969, NM(2758), SITE(81394))); t120076.next();) { Value k_53976 = t120076.now();
(void)({ const Value t120078 = G.SHAPES2_1415; const Value t120079 = k_53976; Value t120077 = element(t120078, t120079); if (!truthy(t120077)) { t120077 = ({ const Value t120080[] = {({ const Value t120081 = get(a2_53969, NM(2758), SITE(81395)); const Value t120082 = element(t120081, k_53976); ({ const Value t120083[] = {G.set2_1414, G.hash_29, G.SHAPES2_1415}; call(t120082, t120081, t120083, uint32_t(3)); }); })}; call(G.alike_1411, undefined, t120080, uint32_t(1)); }); put(t120078, t120079, t120077); } t120077; });
}
}
if (truthy(({ Value t120085; t120085 = ({ const Value t120086 = get(a2_53969, NM(1406), SITE(81396)); if (t120086.none()) goto L120084; get(t120086, NM(2758), SITE(81397)); }); L120084: t120085; }))) {
(void)({ const Value t120087[] = {get(get(a2_53969, NM(1406), SITE(81398)), NM(2758), SITE(81399))}; call(G.things3_657, undefined, t120087, uint32_t(1)); });
}
}
}
return l_53968->v;
}
// near23 55096
Value w8651(const Call& c) { (void)c;     Value K_54865 = c[0]; Value z_54866 = c[1]; 
const Value t122427 = K_54865; needObject(t122427); Value css11_54867 = get(t122427, NM(188), SITE(82798)); Value mixc12_54868 = get(t122427, NM(189), SITE(82799)); Value L2_54869 = get(t122427, NM(190), SITE(82800)); double dark4_54870 = (0.5 * (1.0 - num(get(L2_54869, NM(223), SITE(82801))))); Value mat5_54871 = Value(function(w8652, "mat5", 1, {css11_54867, mixc12_54868, K_54865, z_54866, L2_54869, Value(dark4_54870)}, 2));
(void)({ const Value t122428 = Value(function(w8653, "", 1, {K_54865, mat5_54871, css11_54867, mixc12_54868, z_54866, L2_54869, Value(dark4_54870)}, 2)); set(mat5_54871, NM(222), t122428, SITE(82802)); t122428; });
return mat5_54871;
}
// has 55189
Value w8669(const Call& c) { (void)c;     Value R3_54958 = c[0]; 
return get(R3_54958, NM(2473), SITE(82934));
}
// chest 55405
Value w8691(const Call& c) { (void)c;     Value e_55030 = c[0]; 
return Value((less(get(e_55030, NM(301), SITE(83035)), Value(270.0), 1) && less(get(e_55030, NM(301), SITE(83036)), Value(358.0), 0)));
}
// function 56335
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value e_55393 = c[0]; 
return ({ const Value t123473 = ({ const Value t123472[] = {e_55393}; call(G.open4_1547, undefined, t123472, uint32_t(1)); }); !truthy(t123473) ? t123473 : Value(less(get(get(e_55393, NM(91), SITE(83480)), NM(338), SITE(83481)), Value(2150.0), 0)); });
}
// sleeper 57792
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value K_56032 = c[0]; Value P14_56033 = c[1]; Value a2_56034 = c[2]; Value seed2_56035 = c[3]; 
Value o_56036 = ({ const Value t125381 = K_56032; ({ const Value t125382[] = {seed2_56035}; invoke(t125381, NM(323), SITE(84644), t125382, uint32_t(1)); }); }); const Value t125383 = K_56032; needObject(t125383); Value c2_56037 = get(t125383, NM(99), SITE(84645)); Value L2_56038 = get(t125383, NM(190), SITE(84646)); Value w_56040 = get(P14_56033, NM(191), SITE(84647)); double breath_56041 = (0.012 * std::sin(num(add(Value((num(get(K_56032, NM(94), SITE(84648))) * 1.5)), seed2_56035)))); Value wood4_56043 = ({ const Value t125384 = K_56032; ({ const Value t125385[] = {({ const Value t125386 = K_56032; ({ const Value t125387[] = {({ const Value t125388 = L2_56038; ({ const Value t125389[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t125388, NM(229), SITE(84649), t125389, uint32_t(1)); }); }), get(L2_56038, NM(62), SITE(84650)), Value(0.1)}; invoke(t125386, NM(189), SITE(84651), t125387, uint32_t(3)); }); })}; invoke(t125384, NM(188), SITE(84652), t125385, uint32_t(1)); }); });
(void)({ const Value t125390 = P14_56033; ({ const Value t125391[] = {listed({listed({listed({f8899((-0.42), a2_56034), Value(0.0)}), listed({f8899((-0.2), a2_56034), Value(0.46)}), listed({f8899((-0.52), a2_56034), Value(1.12)})}), listed({listed({f8899((-0.2), a2_56034), Value(0.46)}), listed({f8899(0.2, a2_56034), Value(0.52)}), listed({f8899(0.02, a2_56034), Value(0.0)})})}), wood4_56043, Value(Jmax(1.3, (0.06 * num(w_56040))))}; invoke(t125390, NM(205), SITE(84653), t125391, uint32_t(3)); }); });
(void)({ const Value t125392 = P14_56033; ({ const Value t125393[] = {listed({listed({listed({f8899(0.78, a2_56034), Value(0.0)}), listed({f8899(0.78, a2_56034), Value(0.62)})}), listed({listed({f8899(0.5, a2_56034), Value(0.6)}), listed({f8899(1.5, a2_56034), Value(0.6)})}), listed({listed({f8899(1.4, a2_56034), Value(0.0)}), listed({f8899(1.4, a2_56034), Value(0.62)})})}), wood4_56043, Value(Jmax(1.2, (0.05 * num(w_56040))))}; invoke(t125392, NM(205), SITE(84654), t125393, uint32_t(3)); }); });
(void)({ Value t125394 = listed({listed({f8899((-0.12), a2_56034), Value(0.58)}), listed({f8899(0.34, a2_56034), Value(0.74)}), listed({f8899(0.86, a2_56034), Value(0.7)}), listed({f8899(0.98, a2_56034), Value(0.86)})}); f8900(t125394, f8898(get(o_56036, NM(103), SITE(84655)), K_56032, L2_56038), 0.13, c2_56037, P14_56033, w_56040); });
(void)({ Value t125395 = listed({listed({f8899((-0.14), a2_56034), Value(0.6)}), listed({f8899((-0.34), a2_56034), Value((1.06 + breath_56041))})}); f8900(t125395, f8898(get(o_56036, NM(102), SITE(84656)), K_56032, L2_56038), 0.24, c2_56037, P14_56033, w_56040); });
(void)({ Value t125396 = listed({listed({f8899((-0.32), a2_56034), Value((1.0 + breath_56041))}), listed({f8899((-0.08), a2_56034), Value((0.8 + breath_56041))}), listed({f8899(0.06, a2_56034), Value((0.82 + breath_56041))})}); f8900(t125396, f8898(get(o_56036, NM(102), SITE(84657)), K_56032, L2_56038), 0.08, c2_56037, P14_56033, w_56040); });
(void)({ const Value t125397 = P14_56033; ({ const Value t125398[] = {f8899((-0.4), a2_56034), Value((1.27 + breath_56041)), Value(0.115), f8898(get(o_56036, NM(105), SITE(84658)), K_56032, L2_56038), Value(true)}; invoke(t125397, NM(207), SITE(84659), t125398, uint32_t(5)); }); });
(void)({ const Value t125399 = P14_56033; ({ const Value t125400[] = {({ const Value t125401 = listed({listed({f8899((-0.56), a2_56034), Value(1.42)}), listed({f8899((-0.5), a2_56034), Value(1.5)}), listed({f8899((-0.3), a2_56034), Value(1.44)}), listed({f8899((-0.24), a2_56034), Value(1.3)}), listed({f8899((-0.14), a2_56034), Value(1.22)}), listed({f8899((-0.2), a2_56034), Value(1.17)}), listed({f8899((-0.36), a2_56034), Value(1.32)})}); ({ const Value t125402[] = {Value(function(w8901, "", 1, {Value(breath_56041)}, 2))}; invoke(t125401, NM(41), SITE(84660), t125402, uint32_t(1)); }); }), f8898(({ Value t125403 = G.HATS2_1606; element(t125403, Jmod(num(seed2_56035), 4.0)); }), K_56032, L2_56038)}; invoke(t125399, NM(203), SITE(84661), t125400, uint32_t(2)); }); });
(void)({ const Value t125404 = TX(647); set(c2_56037, NM(130), t125404, SITE(84662)); t125404; });
(void)({ const Value t125405 = TX(1326); set(c2_56037, NM(129), t125405, SITE(84663)); t125405; });
return undefined;
}
// dip 59732
Value w9063(const Call& c) { Globals& G = *now_; (void)c;     Value z_56700 = c[0]; 
return Value((232.0 * num(({ const Value t126735[] = {z_56700, Value(5000.0), Value(14500.0)}; call(G.ease_28, undefined, t126735, uint32_t(3)); }))));
}
// function 60228
Value w9097(const Call& c) { (void)c;     Value p_56850 = c[0]; 
return element(p_56850, 0.0);
}
// blackbear 62334
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_58171 = c[0]; Value q2_58172 = c[1]; Value T4_58173 = c[2]; 
Value g_58174 = ({ const Value t130513[] = {K_58171, Value(16.0), Value(0.5), ({ const Value t130514 = T4_58173; ({ const Value t130515[] = {Value(1.0)}; invoke(t130514, NM(97), SITE(87806), t130515, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t130513, uint32_t(4)); }); double n3_58175 = (less(({ const Value t130516 = T4_58173; ({ const Value t130517[] = {Value(2.0)}; invoke(t130516, NM(97), SITE(87807), t130517, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t130518 = K_58171; ({ const Value t130519[] = {TX(6862), ({ Value t130520 = get(q2_58172, NM(81), SITE(87808)); add(t130520, get(g_58174, NM(0), SITE(87809))); }), get(q2_58172, NM(74), SITE(87810)), made(SHAPE(1459), {({ const Value t130521 = get(g_58174, NM(85), SITE(87811)); truthy(t130521) ? t130521 : Value(1.0); }), Value((num(get(K_58171, NM(94), SITE(87812))) * 2.2)), TX(7065)})}; invoke(t130518, NM(914), SITE(87813), t130519, uint32_t(4)); }); });
{ double e_58176 = 0.0;
for (; (e_58176 < n3_58175); (e_58176 = (e_58176 + 1.0))) {
(void)({ const Value t130523 = K_58171; ({ const Value t130524[] = {TX(6862), Value(({ Value t130528 = ({ Value t130525 = get(q2_58172, NM(81), SITE(87814)); add(t130525, get(g_58174, NM(0), SITE(87815))); }); (num(t130528) - ({ double t130527 = (2.2 + (e_58176 * 1.1)); (t130527 * num(({ const Value t130526 = get(g_58174, NM(85), SITE(87816)); truthy(t130526) ? t130526 : Value(1.0); }))); })); })), get(q2_58172, NM(74), SITE(87817)), made(SHAPE(1539), {({ const Value t130529 = get(g_58174, NM(85), SITE(87818)); truthy(t130529) ? t130529 : Value(1.0); }), Value(({ double t130530 = (num(get(K_58171, NM(94), SITE(87819))) * 3.6); (t130530 + e_58176); })), TX(423), Value(0.5)})}; invoke(t130523, NM(914), SITE(87820), t130524, uint32_t(4)); }); });
} }
return undefined;
}
// sleddogs 62372
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value K_58195 = c[0]; Value q2_58196 = c[1]; Value T4_58197 = c[2]; 
Value g_58198 = ({ const Value t130582[] = {K_58195, Value(160.0), Value(4.6), Value((num(({ const Value t130583 = T4_58197; ({ const Value t130584[] = {Value(1.0)}; invoke(t130583, NM(97), SITE(87866), t130584, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130582, uint32_t(4)); }); Value d_58199 = ({ const Value t130585 = get(g_58198, NM(85), SITE(87867)); truthy(t130585) ? t130585 : Value(1.0); }); Value X_58200 = ({ Value t130586 = get(q2_58196, NM(81), SITE(87868)); add(t130586, get(g_58198, NM(0), SITE(87869))); }); const Value t130589 = listOf(({ const Value t130587 = T4_58197; ({ const Value t130588[] = {X_58200}; invoke(t130587, NM(6), SITE(87870), t130588, uint32_t(1)); }); })); Value x_58201 = element(t130589, 0.0); Value y_58202 = element(t130589, 1.0); Value P14_58203 = ({ Value t130591 = ({ Obj* t130590 = object(3); copyInto(t130590, T4_58197); t130590->put(NM(0), x_58201); t130590->put(NM(33), y_58202); Value{t130590}; }); f89(K_58195, t130591, made(SHAPE(171), {d_58199})); });
{ double e_58204 = 0.0;
for (; (e_58204 < 8.0); (e_58204 = (e_58204 + 1.0))) {
(void)({ const Value t130593 = K_58195; ({ const Value t130594[] = {TX(495), add(X_58200, Value((num(d_58199) * ({ double t130595 = (3.4 + (double(i32(e_58204) >> (u32(1.0) & 31)) * 1.6)); (t130595 + (double(i32(e_58204) & i32(1.0)) * 0.3)); })))), ({ Value t130596 = get(q2_58196, NM(74), SITE(87871)); add(t130596, Value((double(i32(e_58204) & i32(1.0)) * 0.5))); }), made(SHAPE(409), {d_58199, Value(({ double t130597 = (num(get(K_58195, NM(94), SITE(87872))) * 9.0); (t130597 + e_58204); })), ({ Value t130598 = listed({TX(7066), TX(7067), TX(7068), TX(754)}); element(t130598, Jmod(e_58204, 4.0)); }), TX(7069)})}; invoke(t130593, NM(914), SITE(87873), t130594, uint32_t(4)); }); });
} }
(void)({ const Value t130599 = P14_58203; ({ const Value t130600[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_58203, NM(196), SITE(87874)), Value(0.8)}; invoke(t130599, NM(205), SITE(87875), t130600, uint32_t(3)); }); });
(void)({ const Value t130601 = P14_58203; ({ const Value t130602[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t130601, NM(205), SITE(87876), t130602, uint32_t(3)); }); });
(void)({ const Value t130603 = P14_58203; ({ const Value t130604[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t130603, NM(204), SITE(87877), t130604, uint32_t(5)); }); });
(void)({ const Value t130605 = K_58195; ({ const Value t130606[] = {Value((num(X_58200) - (1.5 * num(d_58199)))), get(q2_58196, NM(74), SITE(87878)), ({ Obj* t130607 = object(4); copyInto(t130607, ({ const Value t130608 = K_58195; ({ const Value t130609[] = {get(q2_58196, NM(78), SITE(87879))}; invoke(t130608, NM(323), SITE(87880), t130609, uint32_t(1)); }); })); t130607->put(NM(85), d_58199); t130607->put(NM(115), Value(3.0)); t130607->put(NM(102), TX(7070)); Value{t130607}; })}; invoke(t130605, NM(96), SITE(87881), t130606, uint32_t(3)); }); });
return undefined;
}
// guardpost 62505
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value K_58277 = c[0]; Value q2_58278 = c[1]; Value T4_58279 = c[2]; 
Value P14_58280 = f89(K_58277, T4_58279, undefined);
(void)({ const Value t130772 = P14_58280; ({ const Value t130773[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t130772, NM(204), SITE(87962), t130773, uint32_t(5)); }); });
(void)({ const Value t130774 = P14_58280; ({ const Value t130775[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t130774, NM(204), SITE(87963), t130775, uint32_t(5)); }); });
(void)({ const Value t130776 = P14_58280; ({ const Value t130777[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_58278, NM(78), SITE(87964)), made(SHAPE(408), {Value(1.0)})}; invoke(t130776, NM(214), SITE(87965), t130777, uint32_t(10)); }); });
(void)({ const Value t130778 = P14_58280; ({ const Value t130779[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_58280, NM(196), SITE(87966)), Value(2.0)}; invoke(t130778, NM(205), SITE(87967), t130779, uint32_t(3)); }); });
{ double e_58282 = 0.0;
for (; (e_58282 < 7.0); (e_58282 = (e_58282 + 1.0))) {
(void)({ const Value t130781 = P14_58280; ({ const Value t130782[] = {Value((2.0 + (e_58282 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_58282) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t130781, NM(204), SITE(87968), t130782, uint32_t(6)); }); });
} }
Value l_58281 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_58283 = (-9.0);
for (; (a2_58283 <= (-2.0)); (void)(a2_58283 = (a2_58283 + 1.75))) {
(void)({ const Value t130784 = l_58281; ({ const Value t130785[] = {listed({listed({Value(a2_58283), Value(0.0)}), listed({Value(a2_58283), Value(2.2)}), listed({Value((a2_58283 - 0.3)), Value(2.5)})})}; invoke(t130784, NM(5), SITE(87969), t130785, uint32_t(1)); }); });
} }
(void)({ const Value t130786 = P14_58280; ({ const Value t130787[] = {l_58281, get(P14_58280, NM(196), SITE(87970)), Value(0.9)}; invoke(t130786, NM(205), SITE(87971), t130787, uint32_t(3)); }); });
(void)({ const Value t130788 = P14_58280; ({ const Value t130789[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t130788, NM(217), SITE(87972), t130789, uint32_t(4)); }); });
(void)({ const Value t130790[] = {K_58277, q2_58278, Value(1.7), made(SHAPE(1519), {Value(1.0), TX(7091), TX(7091), Value(1.0), TX(7092)})}; call(G.one4_1743, undefined, t130790, uint32_t(4)); });
return undefined;
}
// h4 63476
Value f9435(double q2_58927, Value i_58908, Box* e_58919, Value z_58914) { Globals& G = *now_; 
return ({ const Value t132543[] = {get(i_58908, NM(72), SITE(89044)), e_58919->v, add(Value(q2_58927), z_58914)}; call(G.hash_29, undefined, t132543, uint32_t(3)); });
}
// h4 64317
Value f9487(double n4_59165, Value s2_59159) { Globals& G = *now_; 
return ({ const Value t132862[] = {s2_59159, Value(n4_59165)}; call(G.hash_29, undefined, t132862, uint32_t(2)); });
}
// function 64796
Value w9570(const Call& c) { (void)c;   const Value q2_59451 = c.fn->held_()[0]; const Value K_59450 = c.fn->held_()[1];  Value X12_59455 = c[0]; 
return (less(get(q2_59451, NM(74), SITE(89352)), Value(52.0), 0) ? ({ const Value t133241 = get(K_59450, NM(90), SITE(89347)); ({ const Value t133242[] = {X12_59455}; invoke(t133241, NM(338), SITE(89348), t133242, uint32_t(1)); }); }) : ({ const Value t133243 = get(K_59450, NM(62), SITE(89349)); ({ const Value t133244[] = {X12_59455, get(q2_59451, NM(74), SITE(89350))}; invoke(t133243, NM(6), SITE(89351), t133244, uint32_t(2)); }); }));
}
// safaristop 65188
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K_59768 = c[0]; Value q2_59769 = c[1]; Value T4_59770 = c[2]; 
(void)({ const Value t134196[] = {K_59768, q2_59769, made(SHAPE(1590), {TX(223), get(q2_59769, NM(81), SITE(89948)), Value(5.4), TX(1832)})}; call(G.van_1850, undefined, t134196, uint32_t(3)); });
Value P14_59771 = ({ const Value t134197[] = {K_59768, q2_59769, T4_59770}; call(G.straight2_1836, undefined, t134197, uint32_t(3)); });
{ double j_59772 = 0.0;
for (; (j_59772 < 3.0); (j_59772 = (j_59772 + 1.0))) {
{
Value a2_59773 = ({ Value t134199 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t134199, j_59772); }); Value up6_59774 = ({ Value t134200 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t134200, j_59772); });
(void)({ const Value t134201 = P14_59771; ({ const Value t134202[] = {listed({listed({Value((num(a2_59773) - 0.2)), Value((num(up6_59774) - 0.98))}), listed({Value((num(a2_59773) - 0.21)), Value((num(up6_59774) - 0.26))}), listed({Value((num(a2_59773) - 0.1)), Value((num(up6_59774) - 0.13))}), listed({add(a2_59773, Value(0.1)), Value((num(up6_59774) - 0.13))}), listed({add(a2_59773, Value(0.2)), Value((num(up6_59774) - 0.28))}), listed({add(a2_59773, Value(0.34)), Value((num(up6_59774) - 0.62))}), listed({add(a2_59773, Value(0.3)), Value((num(up6_59774) - 0.7))}), listed({add(a2_59773, Value(0.16)), Value((num(up6_59774) - 0.5))}), listed({add(a2_59773, Value(0.18)), Value((num(up6_59774) - 0.98))})}), ({ const Value t134203 = T4_59770; ({ const Value t134204[] = {({ Value t134206 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t134206, Jmod(double(i32(num(({ double t134205 = j_59772; add(Value(t134205), get(q2_59769, NM(78), SITE(89949))); }))) & i32(7.0)), 3.0)); })}; invoke(t134203, NM(134), SITE(89950), t134204, uint32_t(1)); }); })}; invoke(t134201, NM(203), SITE(89951), t134202, uint32_t(2)); }); });
(void)({ const Value t134207 = P14_59771; ({ const Value t134208[] = {a2_59773, ({ Value t134209 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t134209, j_59772); }), Value(0.13), ({ const Value t134210 = T4_59770; ({ const Value t134211[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t134210, NM(134), SITE(89952), t134211, uint32_t(1)); }); }), Value(true)}; invoke(t134207, NM(207), SITE(89953), t134208, uint32_t(5)); }); });
(void)({ const Value t134212 = P14_59771; ({ const Value t134213[] = {listed({listed({Value((num(a2_59773) - 0.2)), Value((2.36 - (j_59772 * 0.1)))}), listed({Value((num(a2_59773) - 0.12)), Value((2.48 - (j_59772 * 0.1)))}), listed({add(a2_59773, Value(0.12)), Value((2.48 - (j_59772 * 0.1)))}), listed({add(a2_59773, Value(0.2)), Value((2.36 - (j_59772 * 0.1)))})}), ({ const Value t134214 = T4_59770; ({ const Value t134215[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t134214, NM(134), SITE(89954), t134215, uint32_t(1)); }); })}; invoke(t134212, NM(203), SITE(89955), t134213, uint32_t(2)); }); });
}
} }
(void)({ const Value t134216 = K_59768; ({ const Value t134217[] = {add(get(q2_59769, NM(81), SITE(89956)), Value(3.6)), Value((num(get(q2_59769, NM(74), SITE(89957))) - 0.2)), ({ Obj* t134218 = object(6); copyInto(t134218, ({ const Value t134219 = K_59768; ({ const Value t134220[] = {get(q2_59769, NM(78), SITE(89958))}; invoke(t134219, NM(323), SITE(89959), t134220, uint32_t(1)); }); })); t134218->put(NM(102), TX(7220)); t134218->put(NM(103), TX(291)); t134218->put(NM(115), Value(2.0)); t134218->put(NM(116), TX(291)); t134218->put(NM(84), ((Jmod(num(get(K_59768, NM(94), SITE(89960))), 7.0) < 3.0) ? TX(940) : TX(48))); Value{t134218}; })}; invoke(t134216, NM(96), SITE(89961), t134217, uint32_t(3)); }); });
return undefined;
}
// camping 65750
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value K_60139 = c[0]; Value i_60140 = c[1]; Value T4_60141 = c[2]; 
if (truthy(({ const Value t135307[] = {K_60139, i_60140, Value((-14.0)), Value(16.0)}; call(G.wide2_1857, undefined, t135307, uint32_t(4)); }))) {
(void)({ Value t135308 = get(i_60140, NM(81), SITE(90732)); Value t135309 = get(i_60140, NM(74), SITE(90733)); Value t135310 = get(i_60140, NM(72), SITE(90734)); f2470(K_60139, t135308, t135309, t135310, made(SHAPE(1609), {get(T4_60141, NM(197), SITE(90735)), get(T4_60141, NM(195), SITE(90736))})); });
}
return undefined;
}
// function 66577
Value w9752(const Call& c) { (void)c;   const Value i_60446 = c.fn->held_()[0];  Value t_60458 = c[0]; 
return Value(((equal(get(t_60458, NM(9), SITE(91386)), TX(97)) && ({ Value t136301 = get(i_60446, NM(81), SITE(91387)); less(t136301, get(t_60458, NM(81), SITE(91388)), 1); })) && ({ Value t136302 = get(i_60446, NM(81), SITE(91389)); less(t136302, get(t_60458, NM(82), SITE(91390)), 0); })));
}
// lift6 66578
double f9753(Value X_60459, Value z_60460, Value K_60445, Value i_60446) { 
return (less(z_60460, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t136311 = ({ const Value t136303 = K_60445; ({ const Value t136304[] = {({ const Value t136305 = get(K_60445, NM(90), SITE(91391)); ({ const Value t136306[] = {get(i_60446, NM(81), SITE(91392))}; invoke(t136305, NM(338), SITE(91393), t136306, uint32_t(1)); }); }), z_60460}; invoke(t136303, NM(261), SITE(91394), t136304, uint32_t(2)); }); }); (num(t136311) - num(({ const Value t136307 = K_60445; ({ const Value t136308[] = {({ const Value t136309 = get(K_60445, NM(62), SITE(91395)); ({ const Value t136310[] = {X_60459, z_60460}; invoke(t136309, NM(6), SITE(91396), t136310, uint32_t(2)); }); }), z_60460}; invoke(t136307, NM(261), SITE(91397), t136308, uint32_t(2)); }); }))); })));
}
// taro 67540
Value w9893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137534[] = {Value(5.0), G.taro_1939}; call(G.set6_1924, undefined, t137534, uint32_t(2)); });
}
// function 68563
Value w9929(const Call& c) { (void)c;   const Value q2_61274 = c.fn->held_()[0]; Box* j_61271 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_61275 = c[0]; Value e_61276 = c[1]; 
return ({ const Value t138456[] = {add(s2_61275, Value((num(j_61271->v) * 7.0))), e_61276}; call(q2_61274, undefined, t138456, uint32_t(2)); });
}
// fumaroles 70818
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value K_62349 = c[0]; Value i_62350 = c[1]; Value T4_62351 = c[2]; 
Value P14_62352 = ({ const Value t141606[] = {K_62349, T4_62351, Value(1.0), Value(2.0)}; call(G.P0_1986, undefined, t141606, uint32_t(4)); }); const Value t141607 = T4_62351; needObject(t141607); Value r_62353 = get(t141607, NM(97), SITE(94729)); const Value t141608 = K_62349; needObject(t141608); Value c2_62354 = get(t141608, NM(99), SITE(94730)); Value L2_62355 = get(t141608, NM(190), SITE(94731)); Value time_62356 = get(t141608, NM(94), SITE(94732));
(void)({ const Value t141609 = P14_62352; ({ const Value t141610[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t141611 = T4_62351; ({ const Value t141612[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t141611, NM(197), SITE(94733), t141612, uint32_t(1)); }); })}; invoke(t141609, NM(203), SITE(94734), t141610, uint32_t(2)); }); });
{ double e_62357 = 0.0;
for (; (e_62357 < 7.0); (e_62357 = (e_62357 + 1.0))) {
(void)({ const Value t141614 = P14_62352; ({ const Value t141615[] = {({ const Value t141616[] = {({ Value t141617 = get(i_62350, NM(72), SITE(94735)); add(t141617, Value(e_62357)); }), Value(({ double t141619 = ((-21.0) + (e_62357 * 7.0)); (t141619 + (2.0 * num(({ const Value t141618[] = {Value(e_62357)}; call(r_62353, undefined, t141618, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t141620[] = {Value((10.0 + e_62357))}; call(r_62353, undefined, t141620, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t141616, uint32_t(7)); }), ({ const Value t141621 = T4_62351; ({ const Value t141622[] = {(truthy(double(i32(e_62357) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t141621, NM(197), SITE(94736), t141622, uint32_t(1)); }); }), Value(false)}; invoke(t141614, NM(203), SITE(94737), t141615, uint32_t(3)); }); });
} }
{ double e_62358 = 0.0;
for (; (e_62358 < 14.0); (e_62358 = (e_62358 + 1.0))) {
{
double a2_62359 = ({ double t141625 = ((-30.0) + (e_62358 * 4.6)); (t141625 + (2.0 * num(({ const Value t141624[] = {Value((20.0 + e_62358))}; call(r_62353, undefined, t141624, uint32_t(1)); })))); }); double s2_62360 = (0.7 + (1.5 * num(({ const Value t141626[] = {Value((40.0 + e_62358))}; call(r_62353, undefined, t141626, uint32_t(1)); }))));
(void)({ const Value t141627 = P14_62352; ({ const Value t141628[] = {listed({listed({Value((a2_62359 - (s2_62360 * 1.3))), Value((-0.2))}), listed({Value((a2_62359 - (s2_62360 * 0.9))), Value((s2_62360 * 0.5))}), listed({Value((a2_62359 - (s2_62360 * 0.3))), Value((s2_62360 * (0.7 + (0.5 * num(({ const Value t141629[] = {Value((60.0 + e_62358))}; call(r_62353, undefined, t141629, uint32_t(1)); }))))))}), listed({Value((a2_62359 + (s2_62360 * 0.4))), Value((s2_62360 * 0.8))}), listed({Value((a2_62359 + (s2_62360 * 0.9))), Value((s2_62360 * 0.3))}), listed({Value((a2_62359 + (s2_62360 * 1.4))), Value((-0.2))})}), ({ const Value t141630 = T4_62351; ({ const Value t141631[] = {(truthy(double(i32(e_62358) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t141630, NM(197), SITE(94738), t141631, uint32_t(1)); }); }), Value(false)}; invoke(t141627, NM(203), SITE(94739), t141628, uint32_t(3)); }); });
}
} }
{ double j_62361 = 0.0;
for (; (j_62361 < 4.0); (j_62361 = (j_62361 + 1.0))) {
{ double e_62362 = 0.0;
for (; (e_62362 < 7.0); (e_62362 = (e_62362 + 1.0))) {
{
Value u_62363 = ({ double t141634 = e_62362; f45(time_62356, 0.1, t141634, Value(7.0), Value((j_62361 * 0.13))); });
(void)({ Value t141647 = ({ const Value t141635 = P14_62352; ({ const Value t141636[] = {Value(({ double t141639 = ({ double t141637 = ((-20.0) + (j_62361 * 13.0)); (t141637 + ((9.0 * num(u_62363)) * num(u_62363))); }); (t141639 + (std::sin(({ double t141638 = (num(u_62363) * 6.0); (t141638 + j_62361); })) * 0.8)); }))}; invoke(t141635, NM(76), SITE(94740), t141636, uint32_t(1)); }); }); Value t141648 = ({ const Value t141640 = P14_62352; ({ const Value t141641[] = {Value((3.0 + (14.0 * num(u_62363))))}; invoke(t141640, NM(198), SITE(94741), t141641, uint32_t(1)); }); }); double t141649 = ({ double t141642 = (1.0 + (4.4 * num(u_62363))); (t141642 * num(get(T4_62351, NM(191), SITE(94742)))); }); Value t141650 = ({ const Value t141643 = K_62349; ({ const Value t141644[] = {get(L2_62355, NM(238), SITE(94743)), G.WHITE13_1982, Value((0.3 + (0.4 * num(get(L2_62355, NM(223), SITE(94744))))))}; invoke(t141643, NM(189), SITE(94745), t141644, uint32_t(3)); }); }); double t141651 = ({ double t141646 = (0.55 * (1.0 - num(u_62363))); (t141646 * num(({ const Value t141645[] = {u_62363, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t141645, uint32_t(3)); }))); }); f52(c2_62354, t141647, t141648, t141649, t141650, Value(t141651), Value(e_62362)); });
}
} }
} }
return undefined;
}
// seaglow 71553
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value K_62899 = c[0]; Value q2_62900 = c[1]; Value T4_62901 = c[2]; 
const Value t143257 = K_62899; needObject(t143257); Value c2_62902 = get(t143257, NM(99), SITE(95740)); Value css11_62903 = get(t143257, NM(188), SITE(95741)); Value L2_62904 = get(t143257, NM(190), SITE(95742)); Value time_62905 = get(t143257, NM(94), SITE(95743));
{ double j_62906 = 0.0;
for (; (j_62906 < 60.0); (j_62906 = (j_62906 + 1.0))) {
{
double z_62907 = (104.0 + (60.0 * Jpow(num(({ const Value t143259[] = {get(q2_62900, NM(78), SITE(95744)), Value(j_62906)}; call(G.hash_29, undefined, t143259, uint32_t(2)); })), 2.0))); Value X_62908 = ({ Value t143261 = get(q2_62900, NM(81), SITE(95745)); add(t143261, Value(((num(({ const Value t143260[] = {get(q2_62900, NM(78), SITE(95746)), Value(j_62906), Value(1.0)}; call(G.hash_29, undefined, t143260, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_62909 = Jpow(Jmax(0.0, std::sin(({ double t143263 = ((num(time_62905) * 1.1) + (z_62907 * 0.3)); (t143263 + (2.0 * num(({ const Value t143262[] = {get(q2_62900, NM(78), SITE(95747)), Value(j_62906), Value(2.0)}; call(G.hash_29, undefined, t143262, uint32_t(3)); })))); }))), 3.0); Value x_62910 = ({ const Value t143264 = K_62899; ({ const Value t143265[] = {X_62908, Value(z_62907)}; invoke(t143264, NM(260), SITE(95748), t143265, uint32_t(2)); }); }); Value y_62911 = ({ const Value t143266 = K_62899; ({ const Value t143267[] = {Value(0.0), Value(z_62907)}; invoke(t143266, NM(261), SITE(95749), t143267, uint32_t(2)); }); });
if (((((p_62909 < 0.05) || less(x_62910, get(get(K_62899, NM(204), SITE(95750)), NM(0), SITE(95751)), 0)) || less(x_62910, get(K_62899, NM(264), SITE(95752)), 1)) || less(({ const Value t143268 = get(K_62899, NM(62), SITE(95753)); ({ const Value t143269[] = {X_62908, Value(104.0)}; invoke(t143268, NM(6), SITE(95754), t143269, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t143271 = ({ const Value t143270[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_62909) * num(get(L2_62904, NM(179), SITE(95755)))))}; call(css11_62903, undefined, t143270, uint32_t(2)); }); set(c2_62902, NM(49), t143271, SITE(95756)); t143271; });
(void)({ const Value t143272 = c2_62902; ({ const Value t143273[] = {Value(((num(x_62910) - 2.0) - (3.0 * p_62909))), y_62911, Value((4.0 + (7.0 * p_62909))), Value(1.1)}; invoke(t143272, NM(235), SITE(95757), t143273, uint32_t(4)); }); });
}
} }
(void)({ T4_62901; undefined; });
return undefined;
}
// lot 71967
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value raw_63051 = c[0]; Value i_63052 = c[1]; 
Value own8_63054 = f10151(i_63052, raw_63051);
if (!truthy(double(i32(num(i_63052)) & i32(1.0)))) {
return ({ const Value t143465[] = {i_63052}; call(raw_63051, undefined, t143465, uint32_t(1)); });
}
Value by2_63055 = listed({f10151(Value((num(i_63052) - 1.0)), raw_63051), f10151(add(i_63052, Value(1.0)), raw_63051)});
Value k_63056 = own8_63054;
while (truthy(({ const Value t143466 = by2_63055; ({ const Value t143467[] = {k_63056}; invoke(t143466, NM(241), SITE(95831), t143467, uint32_t(1)); }); }))) {
(void)(k_63056 = Value(Jmod(num(add(k_63056, Value(1.0))), 6.0)));
}
return (equal(k_63056, own8_63054) ? ({ const Value t143468[] = {i_63052}; call(raw_63051, undefined, t143468, uint32_t(1)); }) : Value((num(({ Value t143469 = G.LOTS2_2045; element(t143469, k_63056); })) - 0.03)));
}
// penguins 72808
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63569 = c[0]; Value q2_63570 = c[1]; Value T4_63571 = c[2]; 
double n3_63572 = (7.0 + double(i32((num(({ const Value t145162 = T4_63571; ({ const Value t145163[] = {Value(1.0)}; invoke(t145162, NM(97), SITE(96824), t145163, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_63573 = get(T4_63571, NM(134), SITE(96825));
{ double j_63574 = 0.0;
for (; (j_63574 < n3_63572); (j_63574 = (j_63574 + 1.0))) {
{
bool still11_63575 = (Jmod(j_63574, 3.0) == 0.0); double w_63576 = 0.35; double dir_63577 = (truthy(double(i32(j_63574) & i32(1.0))) ? 1.0 : (-1.0)); double off3_63578 = (still11_63575 ? 0.0 : (3.0 * std::sin(({ double t145165 = ((num(get(K_63569, NM(94), SITE(96826))) * w_63576) * 0.3); (t145165 + j_63574); })))); double go4_63579 = (still11_63575 ? dir_63577 : ((std::cos(({ double t145166 = ((num(get(K_63569, NM(94), SITE(96827))) * w_63576) * 0.3); (t145166 + j_63574); })) > 0.0) ? 1.0 : (-1.0))); Value X_63580 = add(({ Value t145167 = get(q2_63570, NM(81), SITE(96828)); add(t145167, Value(((j_63574 - (n3_63572 / 2.0)) * 1.15))); }), Value(off3_63578)); Value z_63581 = ({ Value t145168 = get(q2_63570, NM(74), SITE(96829)); add(t145168, Value((Jmod(j_63574, 3.0) * 0.8))); }); const Value t145170 = listOf(({ const Value t145169[] = {K_63569, X_63580, z_63581}; call(G.foot4_1958, undefined, t145169, uint32_t(3)); })); Value x_63582 = element(t145170, 0.0); Value y_63583 = element(t145170, 1.0); Value m3_63584 = element(t145170, 2.0); Value P14_63585 = ({ const Value t145171[] = {K_63569, x_63582, y_63583, m3_63584, get(T4_63571, NM(196), SITE(96830)), Value(go4_63579)}; call(G.pen4_1916, undefined, t145171, uint32_t(6)); }); double s2_63586 = (still11_63575 ? 0.0 : (0.06 * std::sin(({ double t145172 = (num(get(K_63569, NM(94), SITE(96831))) * 6.0); (t145172 + j_63574); }))));
(void)({ const double t145173 = 0.7; set(get(K_63569, NM(99), SITE(96832)), NM(135), Value(t145173), SITE(96833)); t145173; });
(void)({ const Value t145174 = P14_63585; ({ const Value t145175[] = {listed({listed({Value(((-0.13) + s2_63586)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_63586)), Value(0.5)}), listed({Value((0.0 + s2_63586)), Value(0.62), Value((0.08 + s2_63586)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_63586)), Value(0.02)})}), ({ const Value t145176[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_63573, undefined, t145176, uint32_t(1)); })}; invoke(t145174, NM(456), SITE(96834), t145175, uint32_t(2)); }); });
(void)({ const Value t145177 = P14_63585; ({ const Value t145178[] = {listed({listed({Value((0.02 + s2_63586)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_63586)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_63586)), Value(0.05)})}), ({ const Value t145179[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_63573, undefined, t145179, uint32_t(1)); }), Value(false)}; invoke(t145177, NM(456), SITE(96835), t145178, uint32_t(3)); }); });
(void)({ const Value t145180 = P14_63585; ({ const Value t145181[] = {listed({listed({Value((0.08 + s2_63586)), Value(0.53)}), listed({Value((0.2 + s2_63586)), Value(0.5)}), listed({Value((0.08 + s2_63586)), Value(0.48)})}), ({ const Value t145182[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_63573, undefined, t145182, uint32_t(1)); }), Value(false)}; invoke(t145180, NM(203), SITE(96836), t145181, uint32_t(3)); }); });
(void)({ const Value t145183 = P14_63585; ({ const Value t145184[] = {listed({listed({listed({Value(((-0.1) + s2_63586)), Value(0.4)}), listed({Value(((-0.2) + s2_63586)), Value(0.2)})})}), ({ const Value t145185[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_63573, undefined, t145185, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_63584))))}; invoke(t145183, NM(205), SITE(96837), t145184, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry 73310
Value w10285(const Call& c) { Globals& G = *now_; (void)c;     Value d_63891 = c[0]; 
return Value(((0.16 * num(({ const Value t145794[] = {d_63891}; call(G.green2_2058, undefined, t145794, uint32_t(1)); }))) - 0.42));
}
// function 74842
Value w10392(const Call& c) { (void)c;     Value e_64193 = c[0]; 
return Value(less(get(e_64193, NM(179), SITE(97662)), Value(0.5), 0));
}
// bridgefishers 77408
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65308 = c[0]; Value q2_65309 = c[1]; Value T4_65310 = c[2]; 
{ double j_65311 = 0.0;
for (; (j_65311 < 3.0); (j_65311 = (j_65311 + 1.0))) {
{
double a2_65312 = ((-3.0) + (j_65311 * 3.0)); Value P14_65313 = ({ const Value t149640[] = {K_65308, T4_65310}; call(G.small5_2154, undefined, t149640, uint32_t(2)); });
(void)({ const Value t149641 = K_65308; ({ const Value t149642[] = {add(get(q2_65309, NM(81), SITE(99456)), Value(a2_65312)), get(q2_65309, NM(74), SITE(99457)), ({ Obj* t149643 = object(4); copyInto(t149643, ({ const Value t149644 = K_65308; ({ const Value t149645[] = {({ Value t149646 = get(q2_65309, NM(78), SITE(99458)); add(t149646, Value(j_65311)); })}; invoke(t149644, NM(323), SITE(99459), t149645, uint32_t(1)); }); })); t149643->put(NM(115), Value((truthy(double(i32(j_65311) & i32(1.0))) ? 2.0 : 1.0))); t149643->put(NM(116), TX(7245)); t149643->put(NM(84), ((j_65311 == 1.0) ? TX(847) : TX(48))); Value{t149643}; })}; invoke(t149641, NM(96), SITE(99460), t149642, uint32_t(3)); }); });
double Y_65314 = ((j_65311 == 1.0) ? (-0.4) : 0.0); Value tip2_65315 = listed({({ const Value t149647 = P14_65313; ({ const Value t149648[] = {Value((a2_65312 + 1.5))}; invoke(t149647, NM(76), SITE(99461), t149648, uint32_t(1)); }); }), ({ const Value t149649 = P14_65313; ({ const Value t149650[] = {Value((2.9 + Y_65314))}; invoke(t149649, NM(198), SITE(99462), t149650, uint32_t(1)); }); })}); Value far6_65316 = listed({({ const Value t149651 = K_65308; ({ const Value t149652[] = {add(add(get(q2_65309, NM(81), SITE(99463)), Value(a2_65312)), Value(3.4)), Value(104.0)}; invoke(t149651, NM(260), SITE(99464), t149652, uint32_t(2)); }); }), ({ const Value t149653 = K_65308; ({ const Value t149654[] = {Value(0.0), Value(104.0)}; invoke(t149653, NM(261), SITE(99465), t149654, uint32_t(2)); }); })});
(void)({ const Value t149655 = P14_65313; ({ const Value t149656[] = {listed({listed({listed({Value((a2_65312 + 0.22)), Value((1.0 + Y_65314))}), listed({Value((a2_65312 + 1.5)), Value((2.9 + Y_65314))})})}), ({ const Value t149657 = K_65308; ({ const Value t149658[] = {get(K_65308, NM(195), SITE(99466)), Value(0.8)}; invoke(t149657, NM(188), SITE(99467), t149658, uint32_t(2)); }); }), Value(0.9)}; invoke(t149655, NM(205), SITE(99468), t149656, uint32_t(3)); }); });
(void)({ Value t149662 = get(K_65308, NM(99), SITE(99471)); ({ const Value t149661 = ({ const Value t149659 = K_65308; ({ const Value t149660[] = {get(K_65308, NM(195), SITE(99469)), Value(0.45)}; invoke(t149659, NM(188), SITE(99470), t149660, uint32_t(2)); }); }); set(t149662, NM(131), t149661, SITE(99472)); t149661; }); });
(void)({ const double t149663 = 0.6; set(get(K_65308, NM(99), SITE(99473)), NM(135), Value(t149663), SITE(99474)); t149663; });
(void)({ const Value t149664 = get(K_65308, NM(99), SITE(99475)); invoke(t149664, NM(132), SITE(99476), nullptr, uint32_t(0)); });
(void)({ const Value t149665 = get(K_65308, NM(99), SITE(99477)); ({ Arr* t149666 = array(1); spread(t149666, tip2_65315); const Value t149666r = invoke(t149665, NM(139), SITE(99478), t149666->a, uint32_t(t149666->n)); keep(t149666); t149666r; }); });
(void)({ const Value t149667 = get(K_65308, NM(99), SITE(99479)); ({ Arr* t149668 = array(3); t149668->push(({ Value t149670 = element(tip2_65315, 0.0); add(t149670, Value((({ Value t149669 = element(far6_65316, 0.0); (num(t149669) - num(element(tip2_65315, 0.0))); }) * 0.7))); })); t149668->push(element(tip2_65315, 1.0)); spread(t149668, far6_65316); const Value t149668r = invoke(t149667, NM(322), SITE(99480), t149668->a, uint32_t(t149668->n)); keep(t149668); t149668r; }); });
(void)({ const Value t149671 = get(K_65308, NM(99), SITE(99481)); invoke(t149671, NM(136), SITE(99482), nullptr, uint32_t(0)); });
(void)({ const Value t149672 = P14_65313; ({ const Value t149673[] = {Value((a2_65312 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t149674 = T4_65310; ({ const Value t149675[] = {({ Value t149677 = G.SHADE_2149; element(t149677, Jmod(num(({ double t149676 = j_65311; add(Value(t149676), get(q2_65309, NM(78), SITE(99483))); })), 6.0)); })}; invoke(t149674, NM(134), SITE(99484), t149675, uint32_t(1)); }); })}; invoke(t149672, NM(204), SITE(99485), t149673, uint32_t(5)); }); });
}
} }
return undefined;
}
// wallart 79025
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value K_65973 = c[0]; Value i_65974 = c[1]; Value T4_65975 = c[2]; 
Value P14_65976 = ({ const Value t151508[] = {K_65973, i_65974, T4_65975}; call(G.PT3_2218, undefined, t151508, uint32_t(3)); }); Value mat5_65977 = ({ const Value t151509[] = {K_65973}; call(G.near6_1913, undefined, t151509, uint32_t(1)); }); double k_65978 = Jmod(num(get(i_65974, NM(72), SITE(100621))), 3.0); Value bg_65979 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_65978);
(void)({ const Value t151510 = P14_65976; ({ const Value t151511[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t151512[] = {bg_65979}; call(mat5_65977, undefined, t151512, uint32_t(1)); })}; invoke(t151510, NM(204), SITE(100622), t151511, uint32_t(5)); }); });
(void)({ const Value t151513 = P14_65976; ({ const Value t151514[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t151515[] = {G.CREAM3_2216}; call(mat5_65977, undefined, t151515, uint32_t(1)); })}; invoke(t151513, NM(204), SITE(100623), t151514, uint32_t(5)); }); });

(void)({ const Value t151516 = P14_65976; ({ Arr* t151517 = array(2); t151517->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t151517, f10692(({ const Value t151518 = K_65973; ({ const Value t151519[] = {bg_65979, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t151518, NM(189), SITE(100624), t151519, uint32_t(3)); }); }), false, mat5_65977)); const Value t151517r = invoke(t151516, NM(203), SITE(100625), t151517->a, uint32_t(t151517->n)); keep(t151517); t151517r; }); });
(void)({ const Value t151520 = P14_65976; ({ Arr* t151521 = array(4); t151521->push(Value(12.0)); t151521->push(Value(4.6)); t151521->push(Value(1.7)); spread(t151521, f10692(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_65977)); const Value t151521r = invoke(t151520, NM(207), SITE(100626), t151521->a, uint32_t(t151521->n)); keep(t151521); t151521r; }); });
for (Walk t151522(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t151522.next();) { const Value t151523 = listOf(t151522.now()); Value x_65983 = element(t151523, 0.0); Value h4_65984 = element(t151523, 1.0);
(void)({ double t151525 = double(i32(num(add(get(i_65974, NM(72), SITE(100627)), x_65983))) & i32(1023.0)); f2761(K_65973, P14_65976, x_65983, h4_65984, Value(t151525), ({ const Value t151524[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_65977, undefined, t151524, uint32_t(1)); }), undefined); });
}
(void)({ const Value t151526 = P14_65976; ({ Arr* t151527 = array(4); t151527->push(Value((-4.4))); t151527->push(Value(5.2)); t151527->push(Value(1.0)); spread(t151527, f10692(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_65977)); const Value t151527r = invoke(t151526, NM(207), SITE(100628), t151527->a, uint32_t(t151527->n)); keep(t151527); t151527r; }); });
(void)({ const Value t151528 = P14_65976; ({ Arr* t151529 = array(2); t151529->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t151529, f10692(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_65977)); const Value t151529r = invoke(t151528, NM(203), SITE(100629), t151529->a, uint32_t(t151529->n)); keep(t151529); t151529r; }); });
(void)({ const Value t151530 = P14_65976; ({ Arr* t151531 = array(2); t151531->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t151531, f10692(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_65977)); const Value t151531r = invoke(t151530, NM(203), SITE(100630), t151531->a, uint32_t(t151531->n)); keep(t151531); t151531r; }); });
(void)({ const Value t151532 = P14_65976; ({ Arr* t151533 = array(2); t151533->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t151533, f10692(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_65977)); const Value t151533r = invoke(t151532, NM(203), SITE(100631), t151533->a, uint32_t(t151533->n)); keep(t151533); t151533r; }); });
(void)({ const Value t151534 = P14_65976; ({ const Value t151535[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t151536[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_65977, undefined, t151536, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_65976, NM(191), SITE(100632))))))}; invoke(t151534, NM(205), SITE(100633), t151535, uint32_t(3)); }); });
{ double e_65985 = 0.0;
for (; (e_65985 < 3.0); (e_65985 = (e_65985 + 1.0))) {
{
double x_65986 = (5.0 + (e_65985 * 2.3)); double y_65987 = (1.2 + (double(i32(e_65985) & i32(1.0)) * 0.8));
(void)({ const Value t151538 = P14_65976; ({ Arr* t151539 = array(2); t151539->push(listed({listed({Value((x_65986 - 1.0)), Value(y_65987)}), listed({Value(x_65986), Value((y_65987 + 0.9)), Value((x_65986 + 1.0)), Value(y_65987)}), listed({Value(x_65986), Value((y_65987 - 0.7)), Value((x_65986 - 1.0)), Value(y_65987)})})); spread(t151539, f10692(({ Value t151540 = G.LOUD_2251; element(t151540, Jmod((e_65985 + k_65978), 8.0)); }), false, mat5_65977)); const Value t151539r = invoke(t151538, NM(456), SITE(100634), t151539->a, uint32_t(t151539->n)); keep(t151539); t151539r; }); });
(void)({ const Value t151541 = P14_65976; ({ Arr* t151542 = array(2); t151542->push(listed({listed({Value((x_65986 - 0.9)), Value(y_65987)}), listed({Value((x_65986 - 1.6)), Value((y_65987 + 0.5))}), listed({Value((x_65986 - 1.6)), Value((y_65987 - 0.4))})})); spread(t151542, f10692(({ Value t151543 = G.LOUD_2251; element(t151543, Jmod((e_65985 + k_65978), 8.0)); }), false, mat5_65977)); const Value t151542r = invoke(t151541, NM(203), SITE(100635), t151542->a, uint32_t(t151542->n)); keep(t151542); t151542r; }); });
}
} }
if (truthy(({ const Value t151544[] = {K_65973}; call(G.day13_2222, undefined, t151544, uint32_t(1)); }))) {
{
(void)({ const Value t151545 = P14_65976; ({ const Value t151546[] = {({ Arr* t151547 = array(3); t151547->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t151547->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t151547, ({ const Value t151548 = global(NM(126), SITE(100636)); ({ const Value t151549[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10693, "", 2, {}, 2))}; invoke(t151548, NM(127), SITE(100637), t151549, uint32_t(2)); }); })); Value{t151547}; }), ({ const Value t151550[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_65977, undefined, t151550, uint32_t(1)); }), Value(1.2)}; invoke(t151545, NM(205), SITE(100638), t151546, uint32_t(3)); }); });
(void)({ const Value t151551[] = {K_65973, P14_65976, Value(18.8), Value(3.2), ({ const Value t151552[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_65977, undefined, t151552, uint32_t(1)); }), ({ const Value t151553[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_65977, undefined, t151553, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t151551, uint32_t(7)); });
}
}
(void)({ const Value t151554 = P14_65976; ({ const Value t151555[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t151556[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_65977, undefined, t151556, uint32_t(1)); }), Value(false)}; invoke(t151554, NM(204), SITE(100639), t151555, uint32_t(6)); }); });
return undefined;
}
// oysterdock 79226
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_66090 = c[0]; Value i_66091 = c[1]; Value T4_66092 = c[2]; 
Value F6_66093 = ({ const Value t151927[] = {K_66090, i_66091, T4_66092}; call(G.float_2155, undefined, t151927, uint32_t(3)); }); Value P14_66094 = ({ const Value t151928[] = {K_66090, ({ const Value t151929 = F6_66093; ({ const Value t151930[] = {Value(0.0)}; invoke(t151929, NM(76), SITE(100816), t151930, uint32_t(1)); }); }), ({ const Value t151931 = F6_66093; ({ const Value t151932[] = {Value(1.2)}; invoke(t151931, NM(198), SITE(100817), t151932, uint32_t(1)); }); }), get(F6_66093, NM(191), SITE(100818)), get(T4_66092, NM(195), SITE(100819))}; call(G.pen4_1916, undefined, t151928, uint32_t(5)); }); const Value t151933 = T4_66092; needObject(t151933); Value mat5_66095 = get(t151933, NM(197), SITE(100820)); Value r_66096 = get(t151933, NM(97), SITE(100821)); Value wood4_66097 = ({ const Value t151934[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_66095, undefined, t151934, uint32_t(1)); }); Value Q_66098 = ({ const Value t151935[] = {K_66090, i_66091, T4_66092, add(get(i_66091, NM(74), SITE(100822)), Value(6.0))}; call(G.float_2155, undefined, t151935, uint32_t(4)); });
(void)({ const Value t151936 = P14_66094; ({ const Value t151937[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_66097}; invoke(t151936, NM(204), SITE(100823), t151937, uint32_t(5)); }); });
(void)({ const Value t151938 = P14_66094; ({ const Value t151939[] = {({ const Value t151940[] = {P14_66094, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2257, undefined, t151940, uint32_t(6)); }), wood4_66097, Value(Jmax(1.3, (0.24 * num(get(P14_66094, NM(191), SITE(100824))))))}; invoke(t151938, NM(205), SITE(100825), t151939, uint32_t(3)); }); });
(void)({ const Value t151941[] = {K_66090, P14_66094, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t151942[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_66095, undefined, t151942, uint32_t(1)); }), ({ const Value t151943[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_66095, undefined, t151943, uint32_t(1)); }), Value(double(i32(num(get(i_66091, NM(72), SITE(100826)))) & i32(1023.0))), made(SHAPE(1676), {Value(3.0), Value(2.0)})}; call(G.cabin_2256, undefined, t151941, uint32_t(10)); });
(void)({ const Value t151944 = P14_66094; ({ const Value t151945[] = {({ Value t151946 = listed({TX(7588), TX(7589), TX(7590)}); element(t151946, Jmod(num(get(i_66091, NM(72), SITE(100827))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t151947[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_66095, undefined, t151947, uint32_t(1)); })}; invoke(t151944, NM(60), SITE(100828), t151945, uint32_t(5)); }); });
(void)({ const Value t151948 = P14_66094; ({ const Value t151949[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t151950[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_66095, undefined, t151950, uint32_t(1)); })}; invoke(t151948, NM(203), SITE(100829), t151949, uint32_t(2)); }); });
{ double e_66099 = 0.0;
for (; (e_66099 < 14.0); (e_66099 = (e_66099 + 1.0))) {
(void)({ const Value t151952 = P14_66094; ({ const Value t151953[] = {Value(((-2.6) + (7.0 * num(({ const Value t151954[] = {Value(e_66099)}; call(r_66096, undefined, t151954, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t151955[] = {Value((e_66099 + 20.0))}; call(r_66096, undefined, t151955, uint32_t(1)); }))))), Value(0.2), ({ const Value t151956[] = {(truthy(double(i32(e_66099) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_66095, undefined, t151956, uint32_t(1)); }), Value(false)}; invoke(t151952, NM(207), SITE(100830), t151953, uint32_t(5)); }); });
} }
{ double e_66100 = 0.0;
for (; (e_66100 < 3.0); (e_66100 = (e_66100 + 1.0))) {
{
double x_66101 = (10.0 + (e_66100 * 9.0)); double b_66102 = (0.06 * std::sin(num(({ Value t151958 = get(K_66090, NM(94), SITE(100831)); add(t151958, Value((e_66100 * 2.0))); })))); Value B8_66103 = ({ const Value t151959[] = {K_66090, ({ const Value t151960 = Q_66098; ({ const Value t151961[] = {Value(0.0)}; invoke(t151960, NM(76), SITE(100832), t151961, uint32_t(1)); }); }), ({ const Value t151962 = Q_66098; ({ const Value t151963[] = {Value(b_66102)}; invoke(t151962, NM(198), SITE(100833), t151963, uint32_t(1)); }); }), get(Q_66098, NM(191), SITE(100834)), get(Q_66098, NM(196), SITE(100835))}; call(G.pen4_1916, undefined, t151959, uint32_t(5)); });
(void)({ const Value t151964[] = {K_66090, B8_66103, Value(x_66101), Value(6.6), ({ const Value t151965[] = {(truthy(double(i32(e_66100) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_66095, undefined, t151965, uint32_t(1)); }), made(SHAPE(470), {Value(0.6)})}; call(G.boat2_2140, undefined, t151964, uint32_t(6)); });
(void)({ const Value t151966 = B8_66103; ({ const Value t151967[] = {Value((x_66101 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t151968[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_66095, undefined, t151968, uint32_t(1)); })}; invoke(t151966, NM(204), SITE(100836), t151967, uint32_t(5)); }); });
if (truthy(({ const bool t151970 = !(e_66100 == 1.0); !t151970 ? Value(t151970) : ({ const Value t151969[] = {K_66090}; call(G.day13_2222, undefined, t151969, uint32_t(1)); }); }))) {
{
(void)({ const Value t151971[] = {K_66090, B8_66103, Value((x_66101 - 1.6)), Value(0.7), ({ const Value t151972[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_66095, undefined, t151972, uint32_t(1)); }), ({ const Value t151973[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_66095, undefined, t151973, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t151971, uint32_t(7)); });
double s2_66104 = (0.4 * std::sin(({ double t151974 = (num(get(K_66090, NM(94), SITE(100837))) * 1.4); (t151974 + e_66100); })));
(void)({ const Value t151975 = B8_66103; ({ const Value t151976[] = {listed({listed({listed({Value((x_66101 - 1.5)), Value(1.6)}), listed({Value((x_66101 - 4.6)), Value(((-0.3) + (s2_66104 * 0.2)))})}), listed({listed({Value((x_66101 - 1.7)), Value((3.6 + s2_66104))}), listed({Value((x_66101 - 3.9)), Value((-0.3))})})}), ({ const Value t151977[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_66095, undefined, t151977, uint32_t(1)); }), Value(1.2)}; invoke(t151975, NM(205), SITE(100838), t151976, uint32_t(3)); }); });
}
} else {
(void)({ const Value t151978 = B8_66103; ({ const Value t151979[] = {listed({listed({listed({Value((x_66101 - 3.0)), Value(1.0)}), listed({Value((x_66101 + 1.0)), Value(3.4)})})}), ({ const Value t151980[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_66095, undefined, t151980, uint32_t(1)); }), Value(1.2)}; invoke(t151978, NM(205), SITE(100839), t151979, uint32_t(3)); }); });
}
}
} }
for (Walk t151981(listed({Value(7.0), Value(13.0)})); t151981.next();) { Value a2_66105 = t151981.now();
(void)({ const Value t151982 = K_66090; ({ const Value t151983[] = {TX(783), add(get(i_66091, NM(81), SITE(100840)), a2_66105), get(i_66091, NM(74), SITE(100841)), made(SHAPE(1662), {({ const Value t151984 = P14_66094; ({ const Value t151985[] = {Value(1.05)}; invoke(t151984, NM(198), SITE(100842), t151985, uint32_t(1)); }); }), Value(1.0), TX(7539)})}; invoke(t151982, NM(914), SITE(100843), t151983, uint32_t(4)); }); });
}
(void)({ const Value t151986[] = {K_66090, P14_66094, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151986, uint32_t(6)); });
return undefined;
}
// firetower 79440
Value w10722(const Call& c) { Globals& G = *now_; (void)c;     Value K_66251 = c[0]; Value i_66252 = c[1]; Value T4_66253 = c[2]; 
Value P14_66254 = ({ const Value t152443[] = {K_66251, T4_66253}; call(G.P04_2217, undefined, t152443, uint32_t(2)); }); const Value t152444 = T4_66253; needObject(t152444); Value mat5_66255 = get(t152444, NM(197), SITE(101098)); Value st4_66256 = ({ const Value t152445[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_66255, undefined, t152445, uint32_t(1)); }); double H5_66257 = 30.0;
(void)({ const Value t152446 = P14_66254; ({ const Value t152447[] = {({ Arr* t152448 = array(5); t152448->push(listed({listed({Value((-num(f10723(0.0, H5_66257)))), Value(0.0)}), listed({Value((-num(f10723(H5_66257, H5_66257)))), Value(H5_66257)})})); t152448->push(listed({listed({f10723(0.0, H5_66257), Value(0.0)}), listed({f10723(H5_66257, H5_66257), Value(H5_66257)})})); spread(t152448, ({ const Value t152449 = global(NM(126), SITE(101099)); ({ const Value t152450[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10724, "", 2, {Value(H5_66257)}, 2))}; invoke(t152449, NM(127), SITE(101100), t152450, uint32_t(2)); }); })); spread(t152448, ({ const Value t152451 = global(NM(126), SITE(101101)); ({ const Value t152452[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10725, "", 2, {Value(H5_66257)}, 2))}; invoke(t152451, NM(127), SITE(101102), t152452, uint32_t(2)); }); })); spread(t152448, ({ const Value t152453 = global(NM(126), SITE(101103)); ({ const Value t152454[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10726, "", 2, {Value(H5_66257)}, 2))}; invoke(t152453, NM(127), SITE(101104), t152454, uint32_t(2)); }); })); Value{t152448}; }), st4_66256, Value(1.2)}; invoke(t152446, NM(205), SITE(101105), t152447, uint32_t(3)); }); });
(void)({ const Value t152455 = P14_66254; ({ const Value t152456[] = {listed({({ const Value t152457 = global(NM(126), SITE(101106)); ({ const Value t152458[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10727, "", 2, {}, 2))}; invoke(t152457, NM(127), SITE(101107), t152458, uint32_t(2)); }); })}), ({ const Value t152459[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_66255, undefined, t152459, uint32_t(1)); }), Value(1.3)}; invoke(t152455, NM(205), SITE(101108), t152456, uint32_t(3)); }); });
(void)({ const Value t152460 = P14_66254; ({ const Value t152461[] = {Value((-2.4)), Value(H5_66257), Value(4.8), Value(0.3), st4_66256}; invoke(t152460, NM(204), SITE(101109), t152461, uint32_t(5)); }); });
(void)({ const Value t152462 = P14_66254; ({ const Value t152463[] = {Value((-2.1)), Value((H5_66257 + 0.3)), Value(4.2), Value(2.6), ({ const Value t152464[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_66255, undefined, t152464, uint32_t(1)); })}; invoke(t152462, NM(204), SITE(101110), t152463, uint32_t(5)); }); });
(void)({ const Value t152465 = P14_66254; ({ const Value t152466[] = {Value((-1.8)), Value((H5_66257 + 1.2)), Value(3.6), Value(1.1), ({ const Value t152467[] = {K_66251, Value(0.3)}; call(G.pane3_1915, undefined, t152467, uint32_t(2)); })}; invoke(t152465, NM(204), SITE(101111), t152466, uint32_t(5)); }); });
(void)({ const Value t152468 = P14_66254; ({ const Value t152469[] = {listed({listed({Value((-2.8)), Value((H5_66257 + 2.8))}), listed({Value(0.0), Value((H5_66257 + 4.8))}), listed({Value(2.8), Value((H5_66257 + 2.8))})}), ({ const Value t152470[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_66255, undefined, t152470, uint32_t(1)); })}; invoke(t152468, NM(203), SITE(101112), t152469, uint32_t(2)); }); });
(void)({ const Value t152471[] = {K_66251, P14_66254, listed({listed({Value(0.0), Value((H5_66257 + 5.0))})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t152471, uint32_t(4)); });
return undefined;
}
// S0 79921
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_66596 = c[0]; Value T4_66597 = c[1]; Value t153645 = c[2]; if (t153645.undef()) t153645 = Value(1.0); Value dir_66598 = t153645; 
(void)({ const double t153646 = 0.9; set(get(K_66596, NM(99), SITE(101731)), NM(135), Value(t153646), SITE(101732)); t153646; });
return ({ const Value t153647[] = {K_66596, get(T4_66597, NM(0), SITE(101733)), get(T4_66597, NM(33), SITE(101734)), get(T4_66597, NM(191), SITE(101735)), get(T4_66597, NM(196), SITE(101736)), dir_66598}; call(G.pen4_1916, undefined, t153647, uint32_t(6)); });
}
// lock 81557
Value w10918(const Call& c) { (void)c;     Value id_67109 = c[0]; Value gates_67110 = c[1]; Value side7_67111 = c[2]; Value kind3_67112 = c[3]; Value name_67113 = c[4]; Value t154782 = c[5]; if (t154782.undef()) t154782 = Value(object()); Value o_67114 = t154782; 
return ({ Obj* t154783 = object(9); t154783->put(NM(1), id_67109); t154783->put(NM(100), Value((num(element(gates_67110, 0.0)) - 3.0))); t154783->put(NM(169), add(({ const Value t154784 = gates_67110; ({ const Value t154785[] = {Value((-1.0))}; invoke(t154784, NM(6), SITE(102429), t154785, uint32_t(1)); }); }), Value(3.0))); t154783->put(NM(1547), gates_67110); t154783->put(NM(77), side7_67111); t154783->put(NM(1548), Value((num(lengthOf(gates_67110, SITE(102430))) - 1.0))); t154783->put(NM(9), kind3_67112); t154783->put(NM(18), name_67113); copyInto(t154783, o_67114); Value{t154783}; });
}
// text 82079
Value w10972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67348 = c[0]; Value x_67349 = c[1]; Value y_67350 = c[2]; Value h4_67351 = c[3]; Value v_67352 = c[4]; Value t155170 = c[5]; if (t155170.undef()) t155170 = Value(700.0); Value w_67353 = t155170; Value t155171 = c[6]; if (t155171.undef()) t155171 = TX(34); Value al_67354 = t155171; 
const Value t155172 = self; needObject(t155172); Value c2_67355 = get(t155172, NM(99), SITE(102706));
(void)({ const Value t155173 = c2_67355; invoke(t155173, NM(54), SITE(102707), nullptr, uint32_t(0)); });
(void)({ const Value t155174 = c2_67355; ({ const Value t155175[] = {x_67349, y_67350}; invoke(t155174, NM(153), SITE(102708), t155175, uint32_t(2)); }); });
(void)({ const Value t155176 = c2_67355; ({ const Value t155177[] = {Value(1.0), Value((-1.0))}; invoke(t155176, NM(128), SITE(102709), t155177, uint32_t(2)); }); });
(void)({ const Value t155178 = glue({w_67353, TX(183), h4_67351, TX(4660)}); set(c2_67355, NM(48), t155178, SITE(102710)); t155178; });
(void)({ const Value t155179 = al_67354; set(c2_67355, NM(52), t155179, SITE(102711)); t155179; });
if (truthy(get(self, NM(86), SITE(102712)))) {
{
(void)({ const Value t155181 = ({ const Value t155180[] = {v_67352, Value(0.8)}; call(G.css2_2355, undefined, t155180, uint32_t(2)); }); set(c2_67355, NM(55), t155181, SITE(102713)); t155181; });
(void)({ const double t155182 = 5.0; set(c2_67355, NM(56), Value(t155182), SITE(102714)); t155182; });
}
}
(void)({ const Value t155185 = ({ const Value t155183 = self; ({ const Value t155184[] = {v_67352, Value(1.0), Value(0.8)}; invoke(t155183, NM(171), SITE(102715), t155184, uint32_t(3)); }); }); set(c2_67355, NM(49), t155185, SITE(102716)); t155185; });
(void)({ const Value t155186 = c2_67355; ({ const Value t155187[] = {t_67348, Value(0.0), Value(0.0)}; invoke(t155186, NM(53), SITE(102717), t155187, uint32_t(3)); }); });
(void)({ const Value t155188 = c2_67355; invoke(t155188, NM(61), SITE(102718), nullptr, uint32_t(0)); });
return undefined;
}
// charOf 82443
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value w_67573 = c[0]; Value t_67574 = c[1]; 
return ({ const Value t155593 = t_67574; Value t155592 = get(t155593, NM(2831), SITE(102872)); if (!truthy(t155592)) { t155592 = element(({ Value t155601 = ({ const Value t155596 = ({ const Value t155594 = G.CHARS_2379; ({ const Value t155595[] = {Value(function(w11010, "", 2, {w_67573}, 2))}; invoke(t155594, NM(41), SITE(102874), t155595, uint32_t(1)); }); }); ({ const Value t155597[] = {Value(function(w11011, "", 2, {}, 2))}; invoke(t155596, NM(21), SITE(102875), t155597, uint32_t(1)); }); }); element(t155601, Jmod(num(get(({ const Value t155598 = w_67573; ({ const Value t155599[] = {Value((num(({ Value t155600 = get(t_67574, NM(81), SITE(102876)); add(t155600, get(t_67574, NM(82), SITE(102877))); })) / 2.0))}; invoke(t155598, NM(64), SITE(102878), t155599, uint32_t(1)); }); }), NM(1), SITE(102879))), 6.0)); }), 1.0); set(t155593, NM(2831), t155592, SITE(102873)); } t155592; });
}
// kid2 82851
Value w11065(const Call& c) { (void)c;     Value E2_67845 = c[0]; Value k_67846 = c[1]; Value x_67847 = c[2]; Value o_67848 = c[3]; 
return ({ const Value t156215 = E2_67845; ({ const Value t156216[] = {k_67846, x_67847, ({ Obj* t156217 = object(5); t156217->put(NM(107), Value((0.6 + (0.12 * num(({ const Value t156218 = E2_67845; ({ const Value t156219[] = {add(k_67846, Value(30.0))}; invoke(t156218, NM(97), SITE(103137), t156219, uint32_t(1)); }); })))))); t156217->put(NM(117), Value(0.0)); t156217->put(NM(111), Value(0.0)); t156217->put(NM(119), Value(0.0)); copyInto(t156217, o_67848); Value{t156217}; })}; invoke(t156215, NM(877), SITE(103138), t156216, uint32_t(3)); }); });
}
// door 85537
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68284 = c[0]; 
(void)({ const Value t157145[] = {B8_68284, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157145, uint32_t(3)); });
(void)({ const Value t157146 = B8_68284; ({ const Value t157147[] = {({ const Value t157148 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t157149[] = {Value(function(w11205, "", 1, {}, 2))}; invoke(t157148, NM(41), SITE(103785), t157149, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t157146, NM(203), SITE(103786), t157147, uint32_t(3)); }); });
(void)({ const Value t157150 = B8_68284; ({ const Value t157151[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t157150, NM(204), SITE(103787), t157151, uint32_t(6)); }); });
(void)({ const Value t157152 = B8_68284; ({ const Value t157153[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t157152, NM(207), SITE(103788), t157153, uint32_t(5)); }); });
(void)({ const Value t157154 = B8_68284; ({ const Value t157155[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t157154, NM(207), SITE(103789), t157155, uint32_t(5)); }); });
(void)({ const Value t157156 = B8_68284; ({ const Value t157157[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t157156, NM(195), SITE(103790), t157157, uint32_t(3)); }); });
(void)({ const Value t157158 = B8_68284; ({ const Value t157159[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t157158, NM(195), SITE(103791), t157159, uint32_t(3)); }); });
for (Walk t157160(listed({Value(0.4), Value(1.2), Value(2.0)})); t157160.next();) { Value y_68286 = t157160.now();
(void)({ const Value t157161 = B8_68284; ({ const Value t157162[] = {Value((-1.36)), y_68286, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t157161, NM(204), SITE(103792), t157162, uint32_t(5)); }); });
}
(void)({ const Value t157163 = B8_68284; ({ const Value t157164[] = {TX(7757), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t157163, NM(60), SITE(103793), t157164, uint32_t(5)); }); });
(void)({ const Value t157165 = B8_68284; ({ const Value t157166[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t157165, NM(204), SITE(103794), t157166, uint32_t(6)); }); });
(void)({ const Value t157167 = B8_68284; ({ const Value t157168[] = {TX(2056), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t157167, NM(60), SITE(103795), t157168, uint32_t(5)); }); });
(void)({ const Value t157169 = B8_68284; ({ const Value t157170[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2482)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t157169, NM(195), SITE(103796), t157170, uint32_t(3)); }); });
(void)({ const Value t157171 = B8_68284; ({ const Value t157172[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2482)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t157171, NM(195), SITE(103797), t157172, uint32_t(3)); }); });
{ double y_68287 = 0.3;
for (; ({ double t157174 = y_68287; (t157174 < G.H3_2482); }); (void)(y_68287 = (y_68287 + 0.34))) {
(void)({ const Value t157175 = B8_68284; ({ const Value t157176[] = {listed({listed({Value(4.4), Value(y_68287)}), listed({Value(4.9), Value(y_68287)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t157175, NM(195), SITE(103798), t157176, uint32_t(3)); }); });
} }
(void)({ const Value t157177 = B8_68284; ({ const Value t157178[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t157177, NM(204), SITE(103799), t157178, uint32_t(6)); }); });
{ double e_68288 = 0.0;
for (; (e_68288 < 4.0); (e_68288 = (e_68288 + 1.0))) {
(void)({ const Value t157180 = B8_68284; ({ const Value t157181[] = {Value((-5.0)), Value((3.3 - (e_68288 * 0.42))), Value((2.2 - (0.4 * double(i32(e_68288) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t157180, NM(204), SITE(103800), t157181, uint32_t(6)); }); });
} }
(void)({ const Value t157182[] = {B8_68284, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2499, undefined, t157182, uint32_t(4)); });
(void)({ const Value t157183[] = {B8_68284, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157183, uint32_t(2)); });
return undefined;
}
// function 87505
Value w11330(const Call& c) { (void)c;   const double W6_68964 = num(c.fn->held_()[0]);  Value __68969 = c[0]; Value e_68970 = c[1]; 
double x_68971 = ((-W6_68964) + (((2.0 * W6_68964) * num(e_68970)) / 30.0));
return listed({Value(x_68971), Value(f11329(x_68971, W6_68964))});
}
// rocks 87997
Value w11368(const Call& c) { (void)c;     Value q2_69264 = c[0]; 
return ({ const Value t159891 = global(NM(2), SITE(105424)); ({ const Value t159892[] = {({ const Value t159893[] = {Value(6.0), Value(function(w11369, "", 1, {}, 2))}; call(q2_69264, undefined, t159893, uint32_t(2)); }), made(SHAPE(773), {Value(true)})}; invoke(t159891, NM(400), SITE(105425), t159892, uint32_t(2)); }); });
}
// function 88008
Value w11373(const Call& c) { (void)c;   const Value g_69269 = c.fn->held_()[0];  Value q2_69270 = c[0]; 
return ({ const Value t159896[] = {q2_69270}; call(g_69269, undefined, t159896, uint32_t(1)); });
}
// ume 88326
Value w11395(const Call& c) { Globals& G = *now_; (void)c;     Value d_69358 = c[0]; 
return ({ const Value t160010[] = {d_69358, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2631, undefined, t160010, uint32_t(5)); });
}
// susuki 88642
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69671 = c[0]; 
Value m3_69672 = Value(array());
{ double i_69673 = 0.0;
for (; (i_69673 < 9.0); (i_69673 = (i_69673 + 1.0))) {
{
double a2_69674 = ({ double t160551 = ((-0.5) + (i_69673 / 8.0)); (t160551 + (0.1 * (num(({ const Value t160550[] = {s2_69671, Value(i_69673)}; call(G.hash_29, undefined, t160550, uint32_t(2)); })) - 0.5))); }); double L2_69675 = (0.7 + (0.3 * num(({ const Value t160552[] = {s2_69671, Value(i_69673), Value(2.0)}; call(G.hash_29, undefined, t160552, uint32_t(3)); })))); double x_69676 = ((std::sin(a2_69674) * L2_69675) * 0.8); double y_69677 = (std::cos(a2_69674) * L2_69675);
(void)({ const Value t160553 = m3_69672; ({ const Value t160554[] = {listed({listed({Value(((a2_69674 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_69676 * 0.5)), Value((y_69677 * 0.7))}), listed({Value(x_69676), Value(y_69677)}), listed({Value(((x_69676 * 0.5) + 0.02)), Value((y_69677 * 0.68))}), listed({Value(((a2_69674 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t160553, NM(5), SITE(105692), t160554, uint32_t(1)); }); });
if (truthy(double(i32(i_69673) & i32(1.0)))) {
(void)({ const Value t160555 = m3_69672; ({ const Value t160556[] = {({ const Value t160557[] = {add(s2_69671, Value(i_69673)), Value((x_69676 * 1.06)), Value((y_69677 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t160557, uint32_t(7)); })}; invoke(t160555, NM(5), SITE(105693), t160556, uint32_t(1)); }); });
}
}
} }
return ({ const Value t160558[] = {m3_69672}; call(G.many3_1926, undefined, t160558, uint32_t(1)); });
}
// function 88720
Value w11468(const Call& c) { (void)c;   const Value c2_69727 = c.fn->held_()[0]; const Value at11_69730 = c.fn->held_()[1];  Value p_69736 = c[0]; Value i_69737 = c[1]; 
return ({ const Value t160688 = c2_69727; const Value t160689 = element(t160688, (truthy(i_69737) ? TX(87) : TX(88))); ({ Arr* t160690 = array(1); spread(t160690, ({ const Value t160691[] = {p_69736}; call(at11_69730, undefined, t160691, uint32_t(1)); })); const Value t160690r = call(t160689, t160688, t160690->a, uint32_t(t160690->n)); keep(t160690); t160690r; }); });
}
// komainu 90418
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value K_70050 = c[0]; Value P14_70051 = c[1]; Value x_70052 = c[2]; Value d_70053 = c[3]; 
Value f3_70054 = ({ const Value t161138 = ({ const Value t161137[] = {K_70050}; call(G.near6_1913, undefined, t161137, uint32_t(1)); }); ({ const Value t161139[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t161138, undefined, t161139, uint32_t(1)); }); });
(void)({ const Value t161140 = P14_70051; ({ const Value t161141[] = {Value((num(x_70052) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_70054}; invoke(t161140, NM(204), SITE(105979), t161141, uint32_t(5)); }); });
(void)({ const Value t161142 = P14_70051; ({ const Value t161143[] = {listed({listed({Value((num(x_70052) - (0.34 * num(d_70053)))), Value(0.9)}), listed({Value((num(x_70052) - (0.4 * num(d_70053)))), Value(1.5)}), listed({Value((num(x_70052) - (0.16 * num(d_70053)))), Value(1.86)}), listed({add(x_70052, Value((0.02 * num(d_70053)))), Value(2.02)}), listed({add(x_70052, Value((0.3 * num(d_70053)))), Value(1.96)}), listed({add(x_70052, Value((0.36 * num(d_70053)))), Value(1.74)}), listed({add(x_70052, Value((0.2 * num(d_70053)))), Value(1.62)}), listed({add(x_70052, Value((0.3 * num(d_70053)))), Value(0.9)})}), f3_70054}; invoke(t161142, NM(203), SITE(105980), t161143, uint32_t(2)); }); });
return undefined;
}
// park3 90707
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_70123 = c[0]; Value X_70124 = c[1]; Value z_70125 = c[2]; Value k_70126 = c[3]; Value dir_70127 = c[4]; Value seed2_70128 = c[5]; 
Value P14_70129 = get(get(get(get(K_70123, NM(90), SITE(106035)), NM(62), SITE(106036)), NM(555), SITE(106037)), NM(229), SITE(106038)); Value H5_70130 = (less(z_70125, Value(52.0), 0) ? get(get(K_70123, NM(90), SITE(106039)), NM(338), SITE(106040)) : Value(function(w11543, "", 1, {K_70123, z_70125}, 2)));
(void)({ const Value t161273 = K_70123; ({ const Value t161274[] = {made(SHAPE(458), {k_70126, add(Value(900.0), ({ const Value t161275[] = {seed2_70128, Value(500.0)}; call(G.mod2_2693, undefined, t161275, uint32_t(2)); })), X_70124, dir_70127, Value(0.0), ({ const Value t161280 = ({ const Value t161279 = ({ Value t161277; t161277 = ({ const Value t161278 = get(get(get(K_70123, NM(90), SITE(106041)), NM(62), SITE(106042)), NM(2857), SITE(106043)); if (t161278.none()) goto L161276; element(t161278, k_70126); }); L161276: t161277; }); truthy(t161279) ? t161279 : element(made(SHAPE(1758), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_70126); }); truthy(t161280) ? t161280 : Value(4.4); }), element(P14_70129, ({ const Value t161281[] = {Value((num(seed2_70128) * 7.0)), lengthOf(P14_70129, SITE(106044))}; call(G.mod2_2693, undefined, t161281, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_70125, H5_70130}; invoke(t161273, NM(1442), SITE(106045), t161274, uint32_t(3)); }); });
return undefined;
}
// function 91706
Value w11584(const Call& c) { (void)c;   const double a2_70447 = num(c.fn->held_()[0]);  Value __70448 = c[0]; Value k_70449 = c[1]; 
return listed({listed({Value(a2_70447), Value((0.4 + (num(k_70449) * 0.42)))}), listed({Value((a2_70447 + 2.8)), Value((0.4 + (num(k_70449) * 0.42)))})});
}
// neon 92580
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value t_71022 = c[0]; 
return Value(Jmin(1.0, ({ double t163716 = (0.1 + (0.5 * num(({ const Value t163714[] = {t_71022, Value(13.0), Value(3.0)}; call(G.bump_2799, undefined, t163714, uint32_t(3)); })))); (t163716 + (0.95 * num(({ const Value t163715[] = {t_71022, Value(20.5), Value(2.6)}; call(G.bump_2799, undefined, t163715, uint32_t(3)); })))); })));
}
// one7 92931
Value f11699(Value X_71258, Value d_71259, Value u_71260, Value K_71253, Value q2_71254, bool still11_71256, Value T4_71255) { Globals& G = *now_; 
(void)({ Value t164484 = get(q2_71254, NM(74), SITE(107751)); Value t164485 = get(q2_71254, NM(78), SITE(107752)); f3476(K_71253, X_71258, t164484, t164485, made(SHAPE(1771), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_71259, (still11_71256 ? ({ 0.0; undefined; }) : ({ const Value t164483[] = {u_71260}; call(G.step2_2787, undefined, t164483, uint32_t(1)); })), made(SHAPE(151), {Value(2.0), TX(7887), TX(915)})})); });
Value P14_71261 = ({ const Value t164486[] = {K_71253, ({ const Value t164487 = K_71253; ({ const Value t164488[] = {X_71258, get(q2_71254, NM(74), SITE(107753))}; invoke(t164487, NM(260), SITE(107754), t164488, uint32_t(2)); }); }), ({ const Value t164489 = K_71253; ({ const Value t164490[] = {({ const Value t164491 = get(K_71253, NM(90), SITE(107755)); ({ const Value t164492[] = {X_71258}; invoke(t164491, NM(338), SITE(107756), t164492, uint32_t(1)); }); }), get(q2_71254, NM(74), SITE(107757))}; invoke(t164489, NM(261), SITE(107758), t164490, uint32_t(2)); }); }), get(T4_71255, NM(191), SITE(107759)), get(T4_71255, NM(196), SITE(107760)), d_71259}; call(G.pen5_2630, undefined, t164486, uint32_t(6)); });
(void)({ const Value t164493 = P14_71261; ({ const Value t164494[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t164496 = ({ const Value t164495[] = {K_71253}; call(G.near6_1913, undefined, t164495, uint32_t(1)); }); ({ const Value t164497[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t164496, undefined, t164497, uint32_t(1)); }); })}; invoke(t164493, NM(203), SITE(107761), t164494, uint32_t(2)); }); });
if (still11_71256) {
(void)({ const Value t164498 = P14_71261; ({ const Value t164499[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t164501 = ({ const Value t164500[] = {K_71253}; call(G.near6_1913, undefined, t164500, uint32_t(1)); }); ({ const Value t164502[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t164501, undefined, t164502, uint32_t(1)); }); }), Value(false)}; invoke(t164498, NM(207), SITE(107762), t164499, uint32_t(5)); }); });
}
return undefined;
}
Value w11699(const Call& c) { (void)c; const Value K_71253 = c.fn->held_()[0]; const Value q2_71254 = c.fn->held_()[1]; const bool still11_71256 = truthy(c.fn->held_()[2]); const Value T4_71255 = c.fn->held_()[3]; return Value(f11699(c[0], c[1], c[2], K_71253, q2_71254, still11_71256, T4_71255)); }
// potplants 93102
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K_71389 = c[0]; Value q2_71390 = c[1]; Value T4_71391 = c[2]; 
Value P14_71392 = ({ const Value t164894[] = {K_71389, T4_71391}; call(G.at7_2782, undefined, t164894, uint32_t(2)); }); Value f3_71393 = ({ const Value t164895[] = {K_71389}; call(G.near6_1913, undefined, t164895, uint32_t(1)); }); double n3_71394 = 6.0; Value d_71395 = ({ const Value t164896[] = {K_71389}; call(G.dayOf2_2627, undefined, t164896, uint32_t(1)); });
(void)({ const Value t164897 = T4_71391; ({ const Value t164898[] = {get(T4_71391, NM(0), SITE(107980)), get(T4_71391, NM(33), SITE(107981)), Value(1.7)}; invoke(t164897, NM(281), SITE(107982), t164898, uint32_t(3)); }); });
{ double e_71396 = 0.0;
for (; (e_71396 < n3_71394); (e_71396 = (e_71396 + 1.0))) {
{
double a2_71397 = ((e_71396 - ((n3_71394 - 1.0) / 2.0)) * 0.55); double h4_71398 = (0.5 + (0.6 * num(({ const Value t164900[] = {get(q2_71390, NM(78), SITE(107983)), Value(e_71396)}; call(G.hash_29, undefined, t164900, uint32_t(2)); }))));
(void)({ const Value t164901 = P14_71392; ({ const Value t164902[] = {Value((a2_71397 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t164903[] = {({ Value t164906 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t164906, ({ const Value t164904[] = {({ Value t164905 = get(q2_71390, NM(78), SITE(107984)); add(t164905, Value(e_71396)); }), Value(3.0)}; call(G.mod2_2693, undefined, t164904, uint32_t(2)); })); })}; call(f3_71393, undefined, t164903, uint32_t(1)); })}; invoke(t164901, NM(204), SITE(107985), t164902, uint32_t(5)); }); });
(void)({ const Value t164907 = P14_71392; ({ const Value t164908[] = {({ const Value t164909[] = {({ Value t164910 = get(q2_71390, NM(78), SITE(107986)); add(t164910, Value(e_71396)); }), Value(a2_71397), Value((0.28 + (h4_71398 * 0.5))), Value(0.26), Value((h4_71398 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_1930, undefined, t164909, uint32_t(7)); }), ({ const Value t164911[] = {({ Value t164912 = listed({listed({Value(84.0), Value(120.0), Value(62.0)}), listed({Value(104.0), Value(136.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(60.0)})}); element(t164912, Jmod(e_71396, 3.0)); })}; call(f3_71393, undefined, t164911, uint32_t(1)); }), Value(less(get(P14_71392, NM(191), SITE(107987)), Value(12.0), 1))}; invoke(t164907, NM(203), SITE(107988), t164908, uint32_t(3)); }); });
if ((less(({ const Value t164913[] = {get(q2_71390, NM(78), SITE(107989)), Value(e_71396), Value(4.0)}; call(G.hash_29, undefined, t164913, uint32_t(3)); }), Value(0.6), 0) && less(get(K_71389, NM(300), SITE(107990)), Value(0.3), 0))) {
{ double k_71399 = 0.0;
for (; (k_71399 < 4.0); (k_71399 = (k_71399 + 1.0))) {
(void)({ const Value t164915 = P14_71392; ({ const Value t164916[] = {Value((a2_71397 + (0.28 * (num(({ const Value t164917[] = {get(q2_71390, NM(78), SITE(107991)), Value(e_71396), Value((k_71399 + 5.0))}; call(G.hash_29, undefined, t164917, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_71398 * (0.25 + (0.5 * num(({ const Value t164918[] = {get(q2_71390, NM(78), SITE(107992)), Value(e_71396), Value((k_71399 + 9.0))}; call(G.hash_29, undefined, t164918, uint32_t(3)); }))))))), Value(0.055), ({ const Value t164919[] = {((less(d_71395, Value(154.0), 1) && less(d_71395, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_71395, Value(200.0), 1) && less(d_71395, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t164920 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t164920, Jmod(k_71399, 3.0)); })))}; call(f3_71393, undefined, t164919, uint32_t(1)); }), Value(false)}; invoke(t164915, NM(207), SITE(107993), t164916, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// function 93565
Value w11775(const Call& c) { (void)c;   const Value P14_71737 = c.fn->held_()[0]; const Value f3_71738 = c.fn->held_()[1];   
(void)({ const Value t165896 = P14_71737; ({ const Value t165897[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t165898[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_71738, undefined, t165898, uint32_t(1)); }), Value(1.6)}; invoke(t165896, NM(205), SITE(108555), t165897, uint32_t(3)); }); });
return undefined;
}
// reset 94722
Value w11849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71996 = c[0]; 
(void)({ const Value t166298 = construct(global(NM(369), SITE(108729)), nullptr, uint32_t(0)); set(self, NM(2430), t166298, SITE(108730)); t166298; });
(void)({ const double t166300 = ({ double t166299 = std::floor((num(s2_71996) / G.STEP9_2859)); (t166299 * G.STEP9_2859); }); set(self, NM(324), Value(t166300), SITE(108731)); t166300; });
Value a2_71997 = ({ const Value t166301 = self; ({ const Value t166302[] = {get(self, NM(324), SITE(108732))}; invoke(t166301, NM(2872), SITE(108733), t166302, uint32_t(1)); }); });
(void)({ const double t166303 = 1.0; set(self, NM(86), Value(t166303), SITE(108734)); t166303; });
(void)({ const Value t166305 = ({ const Value t166304[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108735)), t166304, uint32_t(1)); }); set(self, NM(76), t166305, SITE(108736)); t166305; });
(void)({ const Value t166307 = ({ const Value t166306[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108737)), t166306, uint32_t(1)); }); set(self, NM(585), t166307, SITE(108738)); t166307; });
(void)({ const Value t166309 = ({ const Value t166308[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108739)), t166308, uint32_t(1)); }); set(self, NM(1353), t166309, SITE(108740)); t166309; });
(void)({ const Value t166311 = ({ const Value t166310[] = {Value(G.BLOCK2_2860)}; construct(global(NM(397), SITE(108741)), t166310, uint32_t(1)); }); set(self, NM(956), t166311, SITE(108742)); t166311; });
(void)({ const Value t166312 = a2_71997; put(get(self, NM(1353), SITE(108743)), Value(0.0), t166312); t166312; });
(void)({ const double t166313 = 0.0; put(get(self, NM(956), SITE(108744)), Value(0.0), Value(t166313)); t166313; });
return undefined;
}
// constructor 95002
Value w11863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72049 = c[0]; Value world_72050 = c[1]; Value seed2_72051 = c[2]; Value opt_72052 = c[3]; 
(void)({ const Value t166455 = gl_72049; set(self, NM(278), t166455, SITE(108860)); t166455; });
(void)({ const Value t166456 = world_72050; set(self, NM(757), t166456, SITE(108861)); t166456; });
(void)({ const Value t166460 = ({ Value t166459 = ({ const Value t166457 = seed2_72051; !t166457.none() ? t166457 : get(world_72050, NM(72), SITE(108862)); }); f251(t166459, ({ Obj* t166458 = object(4); t166458->put(NM(62), get(world_72050, NM(62), SITE(108863))); t166458->put(NM(223), get(world_72050, NM(320), SITE(108864))); t166458->put(NM(368), get(world_72050, NM(368), SITE(108865))); copyInto(t166458, opt_72052); Value{t166458}; })); }); set(self, NM(32), t166460, SITE(108866)); t166460; });
(void)({ Value t166462 = get(self, NM(32), SITE(108868)); ({ const Value t166461 = get(world_72050, NM(383), SITE(108867)); set(t166462, NM(383), t166461, SITE(108869)); t166461; }); });
(void)({ const Value t166464 = ({ const Value t166463[] = {Value(512.0), Value(384.0)}; call(G.sheet_2875, undefined, t166463, uint32_t(2)); }); set(self, NM(351), t166464, SITE(108870)); t166464; });
(void)({ const Value t166465 = construct(global(NM(369), SITE(108871)), nullptr, uint32_t(0)); set(self, NM(349), t166465, SITE(108872)); t166465; });
(void)({ const Value t166466 = Value(array()); set(self, NM(2874), t166466, SITE(108873)); t166466; });
(void)({ const double t166467 = 20.0; set(self, NM(94), Value(t166467), SITE(108874)); t166467; });
(void)({ const Value t166469 = made(SHAPE(1780), {construct(global(NM(369), SITE(108875)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t166468[] = {Value(G.TREE_2873), Value(G.TREE_2873)}; call(G.sheet_2875, undefined, t166468, uint32_t(2)); })}); set(self, NM(859), t166469, SITE(108876)); t166469; });
(void)({ const double t166470 = 0.0; set(self, NM(816), Value(t166470), SITE(108877)); t166470; });
(void)({ Value t166472 = get(self, NM(32), SITE(108878)); ({ const Value t166471 = Value(function(w11864, "", 1, {self}, 2)); set(t166472, NM(465), t166471, SITE(108879)); t166471; }); });
(void)({ const Value t166475 = ({ const Value t166473 = gl_72049; ({ const Value t166474[] = {Value(2048.0), Value(2048.0)}; invoke(t166473, NM(1283), SITE(108880), t166474, uint32_t(2)); }); }); set(self, NM(2354), t166475, SITE(108881)); t166475; });
(void)({ const bool t166476 = false; set(self, NM(1010), Value(t166476), SITE(108882)); t166476; });
(void)({ const bool t166477 = false; set(self, NM(891), Value(t166477), SITE(108883)); t166477; });
return self;
}
// a2 96066
Value f11965(Value s2_72602, Value o_72603, Value h4_72604, Value sc_72596, Value out7_72599, Value at11_72598) { 
Value p_72605 = ({ const Value t167277 = sc_72596; ({ const Value t167278[] = {s2_72602, out7_72599}; invoke(t167277, NM(199), SITE(109502), t167278, uint32_t(2)); }); });
return ({ const Value t167279[] = {p_72605, o_72603, add(get(p_72605, NM(176), SITE(109503)), h4_72604)}; call(at11_72598, undefined, t167279, uint32_t(3)); });
}
Value w11965(const Call& c) { (void)c; const Value sc_72596 = c.fn->held_()[0]; const Value out7_72599 = c.fn->held_()[1]; const Value at11_72598 = c.fn->held_()[2]; return Value(f11965(c[0], c[1], c[2], sc_72596, out7_72599, at11_72598)); }
// at11 97013
Value f12136(double i_73419, double j_73420, double nu_73367, Value pts3_73378, double nv_73368, Value d_73351, Value F6_73354, Value pt_73355, Value G14_73366, Value out7_73359) { 
double n3_73421 = ((Jmod(i_73419, nu_73367) * 10.0) + j_73420);
Value p_73422 = ({ const Value t168627 = pts3_73378; ({ const Value t168628[] = {Value(n3_73421)}; invoke(t168627, NM(147), SITE(110327), t168628, uint32_t(1)); }); });
if (!truthy(p_73422)) {
(void)({ const Value t168629 = pts3_73378; ({ const Value t168630[] = {Value(n3_73421), (p_73422 = f12129(Jmod(i_73419, nu_73367), j_73420, nu_73367, nv_73368, d_73351, F6_73354, pt_73355, G14_73366, out7_73359))}; invoke(t168629, NM(150), SITE(110328), t168630, uint32_t(2)); }); });
}
return p_73422;
}
// function 97163
Value w12182(const Call& c) { (void)c;   const Value o_73644 = c.fn->held_()[0];  Value f3_73651 = c[0]; 
return Value((num(({ const Value t168886[] = {f3_73651}; call(o_73644, undefined, t168886, uint32_t(1)); })) - 0.7));
}
// rightAt 100144
Value w12400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74552 = c[0]; Value z_74553 = c[1]; 
return ({ Value t170501 = get(self, NM(32), SITE(111784)); Value t170502 = get(self, NM(62), SITE(111785)); f679(t170501, t170502, X_74552, z_74553, get(self, NM(291), SITE(111786))); });
}
// f0 100174
Value w12406(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_74567 = c.fn->held_()[0]; const Value z_74569 = c.fn->held_()[1];  Value X_74581 = c[0]; 
return (less(side7_74567, Value(0.0), 0) ? ({ const Value t170548 = self; ({ const Value t170549[] = {X_74581, z_74569}; invoke(t170548, NM(37), SITE(111816), t170549, uint32_t(2)); }); }) : ({ const Value t170550 = self; ({ const Value t170551[] = {X_74581, z_74569}; invoke(t170550, NM(264), SITE(111817), t170551, uint32_t(2)); }); }));
}
// free4 100699
Value w12511(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_75156 = c.fn->held_()[0]; const Value tun_75152 = c.fn->held_()[1]; const Value bri_75153 = c.fn->held_()[2];  Value X_75168 = c[0]; Value r_75169 = c[1]; 
return Value(((!truthy(({ const Value t171770 = get(self, NM(291), SITE(112886)); !truthy(t171770) ? t171770 : ({ const Value t171769 = ({ const Value t171766[] = {w_75156, X_75168}; call(G.domeAt_2340, undefined, t171766, uint32_t(2)); }); truthy(t171769) ? t171769 : lengthOf(({ const Value t171767 = get(self, NM(291), SITE(112887)); ({ const Value t171768[] = {Value((num(X_75168) - num(r_75169))), add(X_75168, r_75169)}; invoke(t171767, NM(2143), SITE(112888), t171768, uint32_t(2)); }); }), SITE(112889)); }); })) && !truthy(({ const Value t171771 = tun_75152; ({ const Value t171772[] = {Value(function(w12512, "", 1, {X_75168, r_75169}, 2))}; invoke(t171771, NM(8), SITE(112890), t171772, uint32_t(1)); }); }))) && !truthy(({ const Value t171773 = bri_75153; ({ const Value t171774[] = {Value(function(w12513, "", 1, {X_75168, r_75169}, 2))}; invoke(t171773, NM(8), SITE(112891), t171774, uint32_t(1)); }); }))));
}
// function 100897
Value w12547(const Call& c) { (void)c;   const bool sight_75261 = truthy(c.fn->held_()[0]); const Value q2_75257 = c.fn->held_()[1]; const Value i_75239 = c.fn->held_()[2];  Value K_75326 = c[0]; 
return (sight_75261 ? ({ const Value t172156 = K_75326; ({ const Value t172157[] = {q2_75257}; invoke(t172156, NM(904), SITE(113423), t172157, uint32_t(1)); }); }) : (truthy(get(i_75239, NM(2952), SITE(113426))) ? ({ const Value t172158 = K_75326; ({ const Value t172159[] = {q2_75257}; invoke(t172158, NM(1443), SITE(113424), t172159, uint32_t(1)); }); }) : ({ const Value t172160 = K_75326; ({ const Value t172161[] = {q2_75257}; invoke(t172160, NM(1330), SITE(113425), t172161, uint32_t(1)); }); })));
}
// over 103477
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76198 = c[0]; 
(void)({ const Value t174144 = P14_76198; ({ const Value t174145[] = {({ const Value t174146[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3162, undefined, t174146, uint32_t(5)); }), TX(2336)}; invoke(t174144, NM(154), SITE(114897), t174145, uint32_t(2)); }); });
(void)({ Arr* t174147 = array(5); t174147->push(P14_76198); t174147->push(Value(50.0)); t174147->push(Value(152.0)); t174147->push(Value(163.0)); spread(t174147, get(G.LTS_3199, NM(2998), SITE(114898))); const Value t174147r = call(G.beam_3196, undefined, t174147->a, uint32_t(t174147->n)); keep(t174147); t174147r; });
return undefined;
}
// lid 104480
Value w12801(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76385 = c[0]; 
(void)({ const Value t175318 = P14_76385; ({ const Value t175319[] = {({ const Value t175320[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3162, undefined, t175320, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175318, NM(154), SITE(115221), t175319, uint32_t(3)); }); });
(void)({ const Value t175321 = P14_76385; ({ const Value t175322[] = {({ const Value t175323[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3162, undefined, t175323, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175321, NM(154), SITE(115222), t175322, uint32_t(3)); }); });
return undefined;
}
// back 105357
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76518 = c[0]; 
Value l_76519 = ({ const Value t176098[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3162, undefined, t176098, uint32_t(5)); });
(void)f4059(P14_76518, 104.0, 198.0, 312.0, made(SHAPE(1869), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t176099 = P14_76518; ({ const Value t176100[] = {l_76519, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t176099, NM(154), SITE(115433), t176100, uint32_t(2)); }); });
(void)({ const Value t176101 = P14_76518; ({ const Value t176102[] = {l_76519, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t176101, NM(192), SITE(115434), t176102, uint32_t(4)); }); });
{ double x_76520 = 8.0;
for (; (x_76520 < 104.0); (void)(x_76520 = (x_76520 + 12.0))) {
(void)({ const Value t176104 = P14_76518; ({ const Value t176105[] = {glue({TX(2295), Value(x_76520), TX(8179), Value(x_76520), TX(8180)}), Value(0.8), TX(1408), Value(0.22)}; invoke(t176104, NM(1709), SITE(115435), t176105, uint32_t(4)); }); });
} }
(void)({ const Value t176106 = P14_76518; ({ const Value t176107[] = {l_76519, Value(0.9), TX(1408), Value(0.7)}; invoke(t176106, NM(156), SITE(115436), t176107, uint32_t(4)); }); });
(void)({ const Value t176108 = P14_76518; ({ const Value t176109[] = {({ const Value t176110[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3162, undefined, t176110, uint32_t(5)); }), TX(2304)}; invoke(t176108, NM(169), SITE(115437), t176109, uint32_t(2)); }); });
(void)({ const Value t176111 = P14_76518; ({ const Value t176112[] = {TX(8181), Value(3.0), TX(2336), Value(0.9)}; invoke(t176111, NM(1709), SITE(115438), t176112, uint32_t(4)); }); });
(void)f4073(P14_76518, 92.0, made(SHAPE(1039), {Value(104.0)}));
(void)({ const Value t176113[] = {P14_76518, Value(100.0), Value(312.0)}; call(G.tops_3241, undefined, t176113, uint32_t(3)); });
(void)({ const Value t176114 = P14_76518; ({ const Value t176115[] = {({ const Value t176116[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3161, undefined, t176116, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t176114, NM(169), SITE(115439), t176115, uint32_t(2)); }); });
return undefined;
}
// function 106216
Value w12942(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76696 = c.fn->held_()[0];   
return ({ const Value t177073 = P14_76696; ({ const Value t177074[] = {({ const Value t177075[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3161, undefined, t177075, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t177073, NM(169), SITE(115742), t177074, uint32_t(3)); }); });
}
// bars2 106428
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76763 = c[0]; Value y_76764 = c[1]; Value w_76765 = c[2]; Value t177323 = c[3]; if (t177323.undef()) t177323 = Value(118.0); Value m3_76766 = t177323; 
(void)({ const Value t177324 = P14_76763; ({ const Value t177325[] = {glue({TX(2295), Value((-num(w_76765))), TX(25), y_76764, TX(8252), Value((num(y_76764) - 3.0)), TX(8253), Value((num(y_76764) - 3.0)), TX(2296), w_76765, TX(25), y_76764}), Value(3.0), TX(2304), Value(1.0)}; invoke(t177324, NM(156), SITE(115832), t177325, uint32_t(4)); }); });
if (truthy(m3_76766)) {
{
(void)({ const Value t177326 = P14_76763; ({ const Value t177327[] = {glue({TX(2295), Value((num(w_76765) * 0.74)), TX(25), y_76764, TX(2296), Value((num(w_76765) * 0.92)), TX(25), Value((num(m3_76766) - 4.0))}), Value(1.6), TX(2304), Value(1.0)}; invoke(t177326, NM(1709), SITE(115833), t177327, uint32_t(4)); }); });
(void)({ const Value t177328 = P14_76763; ({ const Value t177329[] = {({ const Value t177330[] = {Value((num(w_76765) * 0.98)), m3_76766, Value(6.4), Value(4.4)}; call(G.ov_3163, undefined, t177330, uint32_t(4)); }), TX(2304)}; invoke(t177328, NM(169), SITE(115834), t177329, uint32_t(2)); }); });
}
}
return undefined;
}
// face 107046
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76860 = c[0]; 
(void)({ const Value t178177 = P14_76860; ({ const Value t178178[] = {({ const Value t178179[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3162, undefined, t178179, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178177, NM(154), SITE(116129), t178178, uint32_t(3)); }); });
return undefined;
}
// nose 107340
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76924 = c[0]; 
(void)({ const Value t178469 = P14_76924; ({ const Value t178470[] = {({ const Value t178471[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3162, undefined, t178471, uint32_t(5)); }), TX(2336)}; invoke(t178469, NM(154), SITE(116213), t178470, uint32_t(2)); }); });
(void)({ const Value t178472 = P14_76924; ({ const Value t178473[] = {({ const Value t178474[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3162, undefined, t178474, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t178472, NM(192), SITE(116214), t178473, uint32_t(4)); }); });
(void)({ Value t178476 = ({ const Value t178475[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3162, undefined, t178475, uint32_t(5)); }); f4036(P14_76924, t178476, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t178477 = P14_76924; ({ const Value t178478[] = {TX(1711), ({ const Value t178479[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3162, undefined, t178479, uint32_t(5)); })}; invoke(t178477, NM(217), SITE(116215), t178478, uint32_t(2)); }); });
(void)({ const Value t178480 = P14_76924; ({ const Value t178481[] = {({ const Value t178482[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3162, undefined, t178482, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t178480, NM(154), SITE(116216), t178481, uint32_t(3)); }); });
return undefined;
}
// function 107733
Value w13057(const Call& c) { (void)c;     Value q2_76992 = c[0]; 
Value hard_76993 = ({ const Value t178859 = q2_76992; ({ const Value t178860[] = {TX(1380)}; invoke(t178859, NM(1028), SITE(116321), t178860, uint32_t(1)); }); }); const Value t178867 = listOf(({ const Value t178865 = ({ const Value t178863 = ({ const Value t178861 = q2_76992; ({ const Value t178862[] = {TX(1380), TX(26)}; invoke(t178861, NM(1497), SITE(116322), t178862, uint32_t(2)); }); }); ({ const Value t178864[] = {TX(25)}; invoke(t178863, NM(45), SITE(116323), t178864, uint32_t(1)); }); }); ({ const Value t178866[] = {global(NM(1012), SITE(116324))}; invoke(t178865, NM(41), SITE(116325), t178866, uint32_t(1)); }); })); Value x_76994 = element(t178867, 0.0); Value y_76995 = element(t178867, 1.0);
return made(SHAPE(1888), {x_76994, y_76995, hard_76993});
}
// rear 112770
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78263 = c[0]; 
Value D9_78264 = ({ const Value t188895[] = {G.B19_3382}; call(G.sym_3368, undefined, t188895, uint32_t(1)); });
(void)({ const Value t188896 = P14_78263; ({ const Value t188897[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t188896, NM(513), SITE(119757), t188897, uint32_t(3)); }); });
(void)({ const Value t188898[] = {P14_78263, Value(128.0), Value(12.0), Value(25.0)}; call(G.under5_3374, undefined, t188898, uint32_t(4)); });
(void)({ const Value t188899 = P14_78263; ({ const Value t188900[] = {TX(10286), TX(2317)}; invoke(t188899, NM(154), SITE(119758), t188900, uint32_t(2)); }); });
(void)({ const Value t188901 = P14_78263; ({ const Value t188902[] = {D9_78264}; invoke(t188901, NM(154), SITE(119759), t188902, uint32_t(1)); }); });
(void)({ const Value t188903[] = {P14_78263, D9_78264, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3372, undefined, t188903, uint32_t(5)); });
(void)({ const Value t188904[] = {P14_78263, D9_78264, Value(60.0), Value(63.4), Value(66.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t188904, uint32_t(7)); });
(void)({ const Value t188905[] = {P14_78263, D9_78264, Value(34.0), Value(42.0), Value(54.0), TX(1400), Value(0.34)}; call(G.band4_3373, undefined, t188905, uint32_t(7)); });
Value W6_78265 = TX(10287);
(void)({ const Value t188906[] = {P14_78263, W6_78265, TX(10288), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t188906, uint32_t(6)); });
(void)({ const Value t188907 = P14_78263; ({ const Value t188908[] = {W6_78265, Value(0.45), TX(2299), Value(0.6)}; invoke(t188907, NM(156), SITE(119760), t188908, uint32_t(4)); }); });
(void)({ const Value t188909 = P14_78263; ({ const Value t188910[] = {({ const Value t188911[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3370, undefined, t188911, uint32_t(4)); }), TX(1408)}; invoke(t188909, NM(154), SITE(119761), t188910, uint32_t(2)); }); });
(void)({ const Value t188912 = P14_78263; ({ const Value t188913[] = {TX(10289), Value(1.2), TX(1408), Value(1.0)}; invoke(t188912, NM(156), SITE(119762), t188913, uint32_t(4)); }); });
(void)({ const Value t188914 = P14_78263; ({ const Value t188915[] = {TX(10290), Value(0.8), TX(1408), Value(1.0)}; invoke(t188914, NM(156), SITE(119763), t188915, uint32_t(4)); }); });
(void)({ const Value t188916 = P14_78263; ({ const Value t188917[] = {TX(10291), Value(0.4), TX(2299), Value(0.5)}; invoke(t188916, NM(156), SITE(119764), t188917, uint32_t(4)); }); });
(void)({ const Value t188918 = P14_78263; ({ const Value t188919[] = {TX(10292), Value(0.5), TX(2299), Value(0.7)}; invoke(t188918, NM(1709), SITE(119765), t188919, uint32_t(4)); }); });
(void)({ const Value t188920 = P14_78263; ({ const Value t188921[] = {TX(10293), Value(0.55), TX(2299), Value(0.85)}; invoke(t188920, NM(1709), SITE(119766), t188921, uint32_t(4)); }); });
(void)({ const Value t188922 = P14_78263; ({ const Value t188923[] = {TX(10294), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.42)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t188922, NM(1710), SITE(119767), t188923, uint32_t(4)); }); });
Value H5_78266 = ({ const Value t188924[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box6_3371, undefined, t188924, uint32_t(5)); });
(void)({ const Value t188925 = P14_78263; ({ const Value t188926[] = {H5_78266, TX(1400), Value(0.7)}; invoke(t188925, NM(154), SITE(119768), t188926, uint32_t(3)); }); });
(void)({ const Value t188927 = P14_78263; ({ const Value t188928[] = {H5_78266, Value(0.4), TX(2299), Value(0.7)}; invoke(t188927, NM(156), SITE(119769), t188928, uint32_t(4)); }); });
(void)({ const Value t188929 = P14_78263; ({ const Value t188930[] = {({ const Value t188931[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box6_3371, undefined, t188931, uint32_t(5)); }), TX(1408)}; invoke(t188929, NM(154), SITE(119770), t188930, uint32_t(2)); }); });
(void)({ const Value t188932 = P14_78263; ({ const Value t188933[] = {({ const Value t188934[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3370, undefined, t188934, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t188932, NM(154), SITE(119771), t188933, uint32_t(3)); }); });
(void)({ const Value t188935 = P14_78263; ({ const Value t188936[] = {TX(10295), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t188935, NM(192), SITE(119772), t188936, uint32_t(4)); }); });
Value L2_78267 = TX(10296);
(void)({ const Value t188937 = P14_78263; ({ const Value t188938[] = {L2_78267, TX(1408)}; invoke(t188937, NM(169), SITE(119773), t188938, uint32_t(2)); }); });
(void)({ const Value t188939 = P14_78263; ({ const Value t188940[] = {TX(23), TX(10297), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t188939, NM(217), SITE(119774), t188940, uint32_t(3)); }); });
(void)({ const Value t188941 = P14_78263; ({ const Value t188942[] = {TX(1711), TX(10298), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t188941, NM(217), SITE(119775), t188942, uint32_t(3)); }); });
(void)({ const Value t188943 = P14_78263; ({ const Value t188944[] = {TX(2329), TX(10299), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t188943, NM(217), SITE(119776), t188944, uint32_t(3)); }); });
for (Walk t188945(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t188945.next();) { Value y_78271 = t188945.now();
(void)({ const Value t188946 = P14_78263; ({ const Value t188947[] = {glue({TX(2295), Value((less(y_78271, Value(77.0), 0) ? 58.8 : 51.6)), TX(25), y_78271, TX(2296), Value((66.0 + ((92.8 - num(y_78271)) * 0.66))), TX(25), y_78271}), Value(0.3), TX(8035), Value(0.55)}; invoke(t188946, NM(1709), SITE(119777), t188947, uint32_t(4)); }); });
}
(void)({ const Value t188948 = P14_78263; ({ const Value t188949[] = {TX(10300), Value(0.25), TX(2318), Value(0.8)}; invoke(t188948, NM(1709), SITE(119778), t188949, uint32_t(4)); }); });
(void)({ const Value t188950 = P14_78263; ({ const Value t188951[] = {L2_78267, Value(0.45), TX(2299), Value(0.8)}; invoke(t188950, NM(1709), SITE(119779), t188951, uint32_t(4)); }); });
(void)({ const Value t188952 = P14_78263; ({ const Value t188953[] = {TX(10301), Value(0.5), TX(2299), Value(0.75)}; invoke(t188952, NM(1709), SITE(119780), t188953, uint32_t(4)); }); });
Value S37_78268 = TX(10302);
(void)({ const Value t188954 = P14_78263; ({ const Value t188955[] = {S37_78268, TX(2304)}; invoke(t188954, NM(169), SITE(119781), t188955, uint32_t(2)); }); });
(void)({ const Value t188956 = P14_78263; ({ const Value t188957[] = {S37_78268, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t188956, NM(1710), SITE(119782), t188957, uint32_t(4)); }); });
(void)({ const Value t188958 = P14_78263; ({ const Value t188959[] = {S37_78268, Value(0.4), TX(2299), Value(0.8)}; invoke(t188958, NM(1709), SITE(119783), t188959, uint32_t(4)); }); });
Value N8_78269 = TX(10303);
(void)({ const Value t188960 = P14_78263; ({ const Value t188961[] = {N8_78269, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t188960, NM(192), SITE(119784), t188961, uint32_t(4)); }); });
(void)({ const Value t188962 = P14_78263; ({ const Value t188963[] = {N8_78269, Value(0.35), TX(2299), Value(0.4)}; invoke(t188962, NM(156), SITE(119785), t188963, uint32_t(4)); }); });
(void)({ const Value t188964 = P14_78263; ({ const Value t188965[] = {({ const Value t188966[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t188966, uint32_t(5)); }), TX(1408)}; invoke(t188964, NM(154), SITE(119786), t188965, uint32_t(2)); }); });
(void)({ const Value t188967 = P14_78263; ({ const Value t188968[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t188967, NM(542), SITE(119787), t188968, uint32_t(4)); }); });
Value U2_78270 = ({ const Value t188969[] = {TX(10304)}; call(G.sym_3368, undefined, t188969, uint32_t(1)); });
(void)({ const Value t188970 = P14_78263; ({ const Value t188971[] = {U2_78270, TX(2304)}; invoke(t188970, NM(154), SITE(119788), t188971, uint32_t(2)); }); });
(void)({ const Value t188972 = P14_78263; ({ const Value t188973[] = {U2_78270, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t188972, NM(192), SITE(119789), t188973, uint32_t(4)); }); });
(void)({ const Value t188974 = P14_78263; ({ const Value t188975[] = {TX(10305), TX(1408)}; invoke(t188974, NM(154), SITE(119790), t188975, uint32_t(2)); }); });
return undefined;
}
// on2 113951
Value w13328(const Call& c) { (void)c;     Value P14_78573 = c[0]; Value kind3_78574 = c[1]; 
return Value((equal(get(get(P14_78573, NM(80), SITE(120578)), NM(180), SITE(120579)), TX(8012)) || less(({ const Value t190931 = ({ Value t190929; t190929 = ({ const Value t190930 = get(get(P14_78573, NM(80), SITE(120580)), NM(180), SITE(120581)); if (t190930.none()) goto L190928; element(t190930, kind3_78574); }); L190928: t190929; }); truthy(t190931) ? t190931 : Value(0.0); }), Value(0.3), 1)));
}
// vent4 113982
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78598 = c[0]; Value x_78599 = c[1]; Value y_78600 = c[2]; Value w_78601 = c[3]; Value h4_78602 = c[4]; Value t190984 = c[5]; if (t190984.undef()) t190984 = Value(4.0); Value n3_78603 = t190984; Value t190985 = c[6]; if (t190985.undef()) t190985 = Value(0.0); Value up6_78604 = t190985; 
(void)({ const Value t190986 = P14_78598; ({ const Value t190987[] = {({ const Value t190988[] = {x_78599, y_78600, w_78601, h4_78602, Value(0.8)}; call(G.rr_3402, undefined, t190988, uint32_t(5)); }), TX(1408)}; invoke(t190986, NM(154), SITE(120603), t190987, uint32_t(2)); }); });
{ double i_78605 = 1.0;
for (; less(Value(i_78605), n3_78603, 2); (i_78605 = (i_78605 + 1.0))) {
(void)({ const Value t190990 = P14_78598; ({ const Value t190991[] = {glue({TX(2295), add(x_78599, Value(0.9)), TX(25), add(y_78600, Value(({ double t190992 = (num(h4_78602) * i_78605); (t190992 / num(add(n3_78603, Value(1.0)))); }))), TX(2296), Value((num(add(x_78599, w_78601)) - 0.9)), TX(25), add(y_78600, Value(({ double t190993 = (num(h4_78602) * i_78605); (t190993 / num(add(n3_78603, Value(1.0)))); })))}), Value(((num(h4_78602) / num(add(n3_78603, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t190990, NM(156), SITE(120604), t190991, uint32_t(4)); }); });
} }
if (truthy(up6_78604)) {
(void)({ const Value t190994 = P14_78598; ({ const Value t190995[] = {glue({TX(2295), add(x_78599, Value((num(w_78601) / 2.0))), TX(25), add(y_78600, Value(0.5)), TX(2296), add(x_78599, Value((num(w_78601) / 2.0))), TX(25), Value((num(add(y_78600, h4_78602)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t190994, NM(156), SITE(120605), t190995, uint32_t(4)); }); });
}
(void)({ const Value t190996 = P14_78598; ({ const Value t190997[] = {({ const Value t190998[] = {x_78599, y_78600, w_78601, h4_78602, Value(0.8)}; call(G.rr_3402, undefined, t190998, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t190996, NM(156), SITE(120606), t190997, uint32_t(4)); }); });
return undefined;
}
// rear 114177
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78672 = c[0]; 
(void)({ const Value t191308 = P14_78672; ({ const Value t191309[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t191308, NM(513), SITE(120720), t191309, uint32_t(3)); }); });
(void)({ const Value t191310 = P14_78672; ({ const Value t191311[] = {TX(10794), TX(1408)}; invoke(t191310, NM(154), SITE(120721), t191311, uint32_t(2)); }); });
(void)({ const Value t191312[] = {P14_78672, ({ const Value t191313[] = {G.S26_3420}; call(G.hull5_3400, undefined, t191313, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1890), {Value(0.34)})}; call(G.shell3_3404, undefined, t191312, uint32_t(5)); });
(void)({ const Value t191314[] = {P14_78672, ({ const Value t191315[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3400, undefined, t191315, uint32_t(1)); }), ({ const Value t191316[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3400, undefined, t191316, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3405, undefined, t191314, uint32_t(6)); });
(void)({ const Value t191317 = P14_78672; ({ const Value t191318[] = {({ const Value t191319[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3400, undefined, t191319, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.7), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191317, NM(192), SITE(120722), t191318, uint32_t(4)); }); });
(void)({ const Value t191320 = P14_78672; ({ const Value t191321[] = {TX(10795), Value(0.5), TX(2299), Value(0.75)}; invoke(t191320, NM(1709), SITE(120723), t191321, uint32_t(4)); }); });
(void)({ const Value t191322 = P14_78672; ({ const Value t191323[] = {({ const Value t191324[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3400, undefined, t191324, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t191322, NM(192), SITE(120724), t191323, uint32_t(4)); }); });
(void)({ const Value t191325 = P14_78672; ({ const Value t191326[] = {TX(10796), Value(0.4), TX(2299), Value(0.6)}; invoke(t191325, NM(1709), SITE(120725), t191326, uint32_t(4)); }); });
(void)({ const Value t191327 = P14_78672; ({ const Value t191328[] = {({ const Value t191329[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3402, undefined, t191329, uint32_t(5)); }), TX(1408)}; invoke(t191327, NM(154), SITE(120726), t191328, uint32_t(2)); }); });
(void)({ const Value t191330 = P14_78672; ({ const Value t191331[] = {({ const Value t191332[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3403, undefined, t191332, uint32_t(3)); }), TX(2336)}; invoke(t191330, NM(154), SITE(120727), t191331, uint32_t(2)); }); });
(void)({ const Value t191333 = P14_78672; ({ const Value t191334[] = {TX(10797), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t191333, NM(192), SITE(120728), t191334, uint32_t(4)); }); });
(void)({ const Value t191335 = P14_78672; ({ const Value t191336[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t191335, NM(542), SITE(120729), t191336, uint32_t(4)); }); });
(void)({ const Value t191337 = P14_78672; ({ const Value t191338[] = {TX(10798), TX(1408)}; invoke(t191337, NM(169), SITE(120730), t191338, uint32_t(2)); }); });
(void)({ const Value t191339 = P14_78672; ({ const Value t191340[] = {TX(10799), Value(0.7), TX(1407), Value(0.85)}; invoke(t191339, NM(1709), SITE(120731), t191340, uint32_t(4)); }); });
(void)({ const Value t191341 = P14_78672; ({ const Value t191342[] = {TX(10800), Value(0.7), TX(1407), Value(0.85)}; invoke(t191341, NM(1709), SITE(120732), t191342, uint32_t(4)); }); });
(void)({ const Value t191343 = P14_78672; ({ const Value t191344[] = {TX(1711), TX(10801)}; invoke(t191343, NM(217), SITE(120733), t191344, uint32_t(2)); }); });
(void)({ const Value t191345 = P14_78672; ({ const Value t191346[] = {TX(2329), TX(10802)}; invoke(t191345, NM(217), SITE(120734), t191346, uint32_t(2)); }); });
(void)({ const Value t191347 = P14_78672; ({ const Value t191348[] = {TX(10803), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t191347, NM(169), SITE(120735), t191348, uint32_t(2)); }); });
(void)({ const Value t191349 = P14_78672; ({ const Value t191350[] = {TX(10804), Value(0.4), TX(1407), Value(0.55)}; invoke(t191349, NM(1709), SITE(120736), t191350, uint32_t(4)); }); });
(void)({ const Value t191351 = P14_78672; ({ const Value t191352[] = {TX(4499), TX(10805)}; invoke(t191351, NM(217), SITE(120737), t191352, uint32_t(2)); }); });
(void)({ const Value t191353 = P14_78672; ({ const Value t191354[] = {TX(142), TX(10806)}; invoke(t191353, NM(217), SITE(120738), t191354, uint32_t(2)); }); });
(void)({ const Value t191355 = P14_78672; ({ const Value t191356[] = {TX(10807), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t191355, NM(169), SITE(120739), t191356, uint32_t(2)); }); });
for (Walk t191357(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t191357.next();) { Value y_78673 = t191357.now();
(void)({ const Value t191358 = P14_78672; ({ const Value t191359[] = {glue({TX(10808), y_78673, TX(10809), y_78673}), Value(0.22), TX(1408), Value(0.28)}; invoke(t191358, NM(1709), SITE(120740), t191359, uint32_t(4)); }); });
}
(void)({ const Value t191360 = P14_78672; ({ const Value t191361[] = {TX(10810), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t191360, NM(1710), SITE(120741), t191361, uint32_t(4)); }); });
(void)({ const Value t191362 = P14_78672; ({ const Value t191363[] = {TX(10811), Value(0.7), TX(2299), Value(0.8)}; invoke(t191362, NM(156), SITE(120742), t191363, uint32_t(4)); }); });
(void)({ const Value t191364 = P14_78672; ({ const Value t191365[] = {({ const Value t191366[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3400, undefined, t191366, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t191364, NM(192), SITE(120743), t191365, uint32_t(4)); }); });
(void)({ const Value t191367 = P14_78672; ({ const Value t191368[] = {({ const Value t191369[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3400, undefined, t191369, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t191367, NM(192), SITE(120744), t191368, uint32_t(4)); }); });
(void)({ const Value t191370 = P14_78672; ({ const Value t191371[] = {TX(10812), Value(0.4), TX(2299), Value(0.5)}; invoke(t191370, NM(156), SITE(120745), t191371, uint32_t(4)); }); });
(void)({ const Value t191372 = P14_78672; ({ const Value t191373[] = {TX(10813), Value(0.35), TX(2299), Value(0.3)}; invoke(t191372, NM(156), SITE(120746), t191373, uint32_t(4)); }); });
(void)({ const Value t191374 = P14_78672; ({ const Value t191375[] = {TX(10814), TX(1408)}; invoke(t191374, NM(154), SITE(120747), t191375, uint32_t(2)); }); });
(void)({ const Value t191376 = P14_78672; ({ const Value t191377[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t191376, NM(709), SITE(120748), t191377, uint32_t(5)); }); });
(void)({ const Value t191378 = P14_78672; ({ const Value t191379[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t191378, NM(709), SITE(120749), t191379, uint32_t(5)); }); });
(void)({ const Value t191380 = P14_78672; ({ const Value t191381[] = {TX(10815), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191380, NM(1710), SITE(120750), t191381, uint32_t(4)); }); });
return undefined;
}
// bonnet 114425
Value w13353(const Call& c) { (void)c;     Value P14_78701 = c[0]; 
Value d_78702 = TX(10905);
(void)({ const Value t191781 = P14_78701; ({ const Value t191782[] = {d_78702, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191781, NM(192), SITE(120906), t191782, uint32_t(4)); }); });
(void)({ const Value t191783 = P14_78701; ({ const Value t191784[] = {TX(10906), Value(0.8), TX(1400), Value(0.5)}; invoke(t191783, NM(156), SITE(120907), t191784, uint32_t(4)); }); });
(void)({ const Value t191785 = P14_78701; ({ const Value t191786[] = {TX(10907), Value(0.8), TX(1400), Value(0.5)}; invoke(t191785, NM(156), SITE(120908), t191786, uint32_t(4)); }); });
(void)({ const Value t191787 = P14_78701; ({ const Value t191788[] = {TX(10908), Value(0.8), TX(1408), Value(0.9)}; invoke(t191787, NM(156), SITE(120909), t191788, uint32_t(4)); }); });
(void)({ const Value t191789 = P14_78701; ({ const Value t191790[] = {TX(10909), Value(0.8), TX(1408), Value(0.9)}; invoke(t191789, NM(156), SITE(120910), t191790, uint32_t(4)); }); });
return undefined;
}
// bonnet 114752
Value w13365(const Call& c) { (void)c;     Value P14_78760 = c[0]; 
Value d_78761 = TX(11012);
(void)({ const Value t192388 = P14_78760; ({ const Value t192389[] = {d_78761, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192388, NM(192), SITE(121127), t192389, uint32_t(4)); }); });
(void)({ const Value t192390 = P14_78760; ({ const Value t192391[] = {TX(11013), Value(0.8), TX(1408), Value(0.9)}; invoke(t192390, NM(156), SITE(121128), t192391, uint32_t(4)); }); });
(void)({ const Value t192392 = P14_78760; ({ const Value t192393[] = {TX(11014), Value(0.8), TX(1408), Value(0.9)}; invoke(t192392, NM(156), SITE(121129), t192393, uint32_t(4)); }); });
return undefined;
}
// c2 115742
Value f13402(Value u_79016, Value v_79017, Value x02_79007, Box* x_79014, Value y12_79010, Value y02_79009, Value x12_79008, Value P14_79006, Value col_79012, Value a2_79013) { 
double k0_79018 = Jmax(0.0, ({ double t194027 = (num(x02_79007) - num(x_79014->v)); (t194027 / (num(y12_79010) - num(y02_79009))); })); double k1_79019 = Jmin(1.0, ({ double t194028 = (num(x12_79008) - num(x_79014->v)); (t194028 / (num(y12_79010) - num(y02_79009))); }));
if ((k1_79019 > k0_79018)) {
(void)({ const Value t194029 = P14_79006; ({ const Value t194030[] = {glue({TX(2295), ({ Value t194031 = x_79014->v; add(t194031, Value(((num(y12_79010) - num(y02_79009)) * k0_79018))); }), TX(25), add(u_79016, Value(((num(v_79017) - num(u_79016)) * k0_79018))), TX(2296), ({ Value t194032 = x_79014->v; add(t194032, Value(((num(y12_79010) - num(y02_79009)) * k1_79019))); }), TX(25), add(u_79016, Value(((num(v_79017) - num(u_79016)) * k1_79019)))}), Value(0.4), col_79012, a2_79013}; invoke(t194029, NM(1709), SITE(121767), t194030, uint32_t(4)); }); });
}
return undefined;
}
// dash 116336
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79191 = c[0]; 
Value T4_79192 = TX(11553);
(void)({ const Value t195063 = P14_79191; ({ const Value t195064[] = {T4_79192, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t195063, NM(154), SITE(122171), t195064, uint32_t(2)); }); });
(void)({ const Value t195065 = P14_79191; ({ const Value t195066[] = {TX(11554), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t195065, NM(192), SITE(122172), t195066, uint32_t(4)); }); });
(void)({ const Value t195067 = P14_79191; ({ const Value t195068[] = {TX(11555), Value(0.35), TX(1408), Value(0.8)}; invoke(t195067, NM(156), SITE(122173), t195068, uint32_t(4)); }); });
(void)({ const Value t195069 = P14_79191; ({ const Value t195070[] = {TX(11556), TX(2336)}; invoke(t195069, NM(154), SITE(122174), t195070, uint32_t(2)); }); });
for (Walk t195071(listed({Value((-1.0)), Value(1.0)})); t195071.next();) { Value s2_79195 = t195071.now();
(void)({ const Value t195072 = P14_79191; ({ const Value t195073[] = {glue({TX(2295), Value((num(s2_79195) * 2.2)), TX(11557), Value((num(s2_79195) * 5.4)), TX(11558), Value((num(s2_79195) * 2.2)), TX(11559)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t195072, NM(154), SITE(122175), t195073, uint32_t(2)); }); });
}
for (Walk t195074(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t195074.next();) { const Value t195075 = listOf(t195074.now()); Value x_79196 = element(t195075, 0.0); Value y_79197 = element(t195075, 1.0); Value c2_79198 = element(t195075, 2.0);
{
(void)({ const Value t195076 = P14_79191; ({ const Value t195077[] = {({ const Value t195078[] = {x_79196, y_79197, Value(1.9)}; call(G.ell_3370, undefined, t195078, uint32_t(3)); }), TX(1408)}; invoke(t195076, NM(154), SITE(122176), t195077, uint32_t(2)); }); });
(void)({ const Value t195079 = P14_79191; ({ const Value t195080[] = {({ const Value t195081[] = {x_79196, y_79197, Value(1.6)}; call(G.ell_3370, undefined, t195081, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t195079, NM(156), SITE(122177), t195080, uint32_t(4)); }); });
(void)({ const Value t195082 = P14_79191; ({ const Value t195083[] = {({ const Value t195084[] = {x_79196, y_79197, Value(1.0)}; call(G.ell_3370, undefined, t195084, uint32_t(3)); }), c2_79198}; invoke(t195082, NM(154), SITE(122178), t195083, uint32_t(2)); }); });
}
}
Value A3_79193 = TX(11560);
(void)({ const Value t195085 = P14_79191; ({ const Value t195086[] = {A3_79193, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t195085, NM(192), SITE(122179), t195086, uint32_t(4)); }); });
{
Value c2_79199 = get(P14_79191, NM(99), SITE(122180));
(void)({ const Value t195087 = c2_79199; invoke(t195087, NM(54), SITE(122181), nullptr, uint32_t(0)); });
(void)({ const Value t195088 = c2_79199; ({ const Value t195089[] = {({ const Value t195090[] = {A3_79193}; construct(global(NM(342), SITE(122182)), t195090, uint32_t(1)); })}; invoke(t195088, NM(254), SITE(122183), t195089, uint32_t(1)); }); });
{ double y_79200 = (-36.6); double i_79201 = 0.0;
for (; (y_79200 < (-21.0)); (void)(y_79200 = (y_79200 + 0.8)), (i_79201 = (i_79201 + 1.0))) {
(void)({ const Value t195092 = P14_79191; ({ const Value t195093[] = {glue({TX(11561), Value(y_79200), TX(11562), Value(y_79200)}), Value(0.22), (truthy(Jmod(i_79201, 2.0)) ? TX(1551) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t195092, NM(156), SITE(122184), t195093, uint32_t(4)); }); });
} }
{ double x_79202 = 18.6;
for (; (x_79202 < 53.0); (void)(x_79202 = (x_79202 + 0.8))) {
(void)({ const Value t195095 = P14_79191; ({ const Value t195096[] = {glue({TX(2295), Value(x_79202), TX(11563), Value(x_79202), TX(11564)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t195095, NM(156), SITE(122185), t195096, uint32_t(4)); }); });
} }
(void)({ const Value t195097 = c2_79199; invoke(t195097, NM(61), SITE(122186), nullptr, uint32_t(0)); });
}
(void)({ const Value t195098 = P14_79191; ({ const Value t195099[] = {A3_79193, Value(0.4), TX(1408), Value(0.8)}; invoke(t195098, NM(156), SITE(122187), t195099, uint32_t(4)); }); });
(void)({ const Value t195100 = P14_79191; ({ const Value t195101[] = {({ const Value t195102[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3370, undefined, t195102, uint32_t(3)); }), TX(1408)}; invoke(t195100, NM(154), SITE(122188), t195101, uint32_t(2)); }); });
(void)({ const Value t195103 = P14_79191; ({ const Value t195104[] = {({ const Value t195105[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3370, undefined, t195105, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t195103, NM(156), SITE(122189), t195104, uint32_t(4)); }); });
(void)({ const Value t195106 = P14_79191; ({ const Value t195107[] = {({ const Value t195108[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3370, undefined, t195108, uint32_t(3)); }), TX(2336)}; invoke(t195106, NM(154), SITE(122190), t195107, uint32_t(2)); }); });
(void)({ const Value t195109 = P14_79191; ({ const Value t195110[] = {TX(11565), Value(0.9), TX(2336), Value(1.0)}; invoke(t195109, NM(156), SITE(122191), t195110, uint32_t(4)); }); });
(void)({ const Value t195111 = P14_79191; ({ const Value t195112[] = {TX(11566), Value(0.25), TX(1551), Value(0.8)}; invoke(t195111, NM(156), SITE(122192), t195112, uint32_t(4)); }); });
for (Walk t195113(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t195113.next();) { Value x_79203 = t195113.now();
{
(void)({ const Value t195114 = P14_79191; ({ const Value t195115[] = {({ const Value t195116[] = {x_79203, Value((-32.2)), Value(1.05)}; call(G.ell_3370, undefined, t195116, uint32_t(3)); }), TX(2336)}; invoke(t195114, NM(154), SITE(122193), t195115, uint32_t(2)); }); });
(void)({ const Value t195117 = P14_79191; ({ const Value t195118[] = {({ const Value t195119[] = {x_79203, Value((-32.2)), Value(1.05)}; call(G.ell_3370, undefined, t195119, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.8)}; invoke(t195117, NM(156), SITE(122194), t195118, uint32_t(4)); }); });
(void)({ const Value t195120 = P14_79191; ({ const Value t195121[] = {glue({TX(2295), Value((num(x_79203) - 0.5)), TX(11567), add(x_79203, Value(0.5)), TX(11567), add(x_79203, Value(0.9)), TX(11568), Value((num(x_79203) - 0.9)), TX(11569)}), TX(1408)}; invoke(t195120, NM(154), SITE(122195), t195121, uint32_t(2)); }); });
(void)({ const Value t195122 = P14_79191; ({ const Value t195123[] = {glue({TX(2295), Value((num(x_79203) - 0.3)), TX(11570), Value((num(x_79203) - 0.5)), TX(11571)}), Value(0.2), TX(2318), Value(0.8)}; invoke(t195122, NM(156), SITE(122196), t195123, uint32_t(4)); }); });
}
}
(void)({ const Value t195124 = P14_79191; ({ const Value t195125[] = {({ const Value t195126[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3370, undefined, t195126, uint32_t(3)); }), TX(1408)}; invoke(t195124, NM(154), SITE(122197), t195125, uint32_t(2)); }); });
(void)({ const Value t195127 = P14_79191; ({ const Value t195128[] = {({ const Value t195129[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3370, undefined, t195129, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.9)}; invoke(t195127, NM(156), SITE(122198), t195128, uint32_t(4)); }); });
(void)({ const Value t195130 = P14_79191; ({ const Value t195131[] = {({ const Value t195132[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3370, undefined, t195132, uint32_t(3)); }), TX(1408)}; invoke(t195130, NM(154), SITE(122199), t195131, uint32_t(2)); }); });
(void)({ const Value t195133 = P14_79191; ({ const Value t195134[] = {({ const Value t195135[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3370, undefined, t195135, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.9)}; invoke(t195133, NM(156), SITE(122200), t195134, uint32_t(4)); }); });
(void)({ const Value t195136 = P14_79191; ({ const Value t195137[] = {({ const Value t195138[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3370, undefined, t195138, uint32_t(3)); }), TX(2336)}; invoke(t195136, NM(154), SITE(122201), t195137, uint32_t(2)); }); });
(void)({ const Value t195139 = P14_79191; ({ const Value t195140[] = {({ const Value t195141[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3370, undefined, t195141, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.8)}; invoke(t195139, NM(156), SITE(122202), t195140, uint32_t(4)); }); });
(void)({ const Value t195142 = P14_79191; ({ const Value t195143[] = {TX(11572), Value(0.35), TX(1408), Value(0.9)}; invoke(t195142, NM(156), SITE(122203), t195143, uint32_t(4)); }); });
(void)({ const Value t195144 = P14_79191; ({ const Value t195145[] = {TX(11573), TX(1408)}; invoke(t195144, NM(154), SITE(122204), t195145, uint32_t(2)); }); });
(void)({ const Value t195146 = P14_79191; ({ const Value t195147[] = {({ const Value t195148[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box6_3371, undefined, t195148, uint32_t(5)); }), TX(2336)}; invoke(t195146, NM(154), SITE(122205), t195147, uint32_t(2)); }); });
(void)({ const Value t195149 = P14_79191; ({ const Value t195150[] = {({ const Value t195151[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box6_3371, undefined, t195151, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.8)}; invoke(t195149, NM(156), SITE(122206), t195150, uint32_t(4)); }); });
(void)({ const Value t195152 = P14_79191; ({ const Value t195153[] = {({ const Value t195154[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box6_3371, undefined, t195154, uint32_t(5)); }), TX(1408)}; invoke(t195152, NM(154), SITE(122207), t195153, uint32_t(2)); }); });
(void)({ const Value t195155 = P14_79191; ({ const Value t195156[] = {({ const Value t195157[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box6_3371, undefined, t195157, uint32_t(5)); }), TX(1407)}; invoke(t195155, NM(154), SITE(122208), t195156, uint32_t(2)); }); });
(void)({ const Value t195158 = P14_79191; ({ const Value t195159[] = {({ const Value t195160[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3370, undefined, t195160, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t195158, NM(154), SITE(122209), t195159, uint32_t(2)); }); });
Value G14_79194 = TX(11574);
(void)({ const Value t195161 = P14_79191; ({ const Value t195162[] = {G14_79194, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t195161, NM(192), SITE(122210), t195162, uint32_t(4)); }); });
(void)({ const Value t195163 = P14_79191; ({ const Value t195164[] = {G14_79194, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t195163, NM(156), SITE(122211), t195164, uint32_t(4)); }); });
(void)({ const Value t195165 = P14_79191; ({ const Value t195166[] = {TX(11575), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t195165, NM(154), SITE(122212), t195166, uint32_t(2)); }); });
(void)({ const Value t195167 = P14_79191; ({ const Value t195168[] = {TX(11575), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t195167, NM(192), SITE(122213), t195168, uint32_t(4)); }); });
(void)({ const Value t195169 = P14_79191; ({ const Value t195170[] = {({ const Value t195171[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box6_3371, undefined, t195171, uint32_t(5)); }), TX(1407)}; invoke(t195169, NM(154), SITE(122214), t195170, uint32_t(2)); }); });
(void)({ const Value t195172 = P14_79191; ({ const Value t195173[] = {({ const Value t195174[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box6_3371, undefined, t195174, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.8)}; invoke(t195172, NM(156), SITE(122215), t195173, uint32_t(4)); }); });
(void)({ const Value t195175 = P14_79191; ({ const Value t195176[] = {({ const Value t195177[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box6_3371, undefined, t195177, uint32_t(5)); }), TX(1408)}; invoke(t195175, NM(154), SITE(122216), t195176, uint32_t(2)); }); });
(void)({ const Value t195178 = P14_79191; ({ const Value t195179[] = {({ const Value t195180[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box6_3371, undefined, t195180, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t195178, NM(156), SITE(122217), t195179, uint32_t(4)); }); });
(void)({ const Value t195181 = P14_79191; ({ const Value t195182[] = {({ const Value t195183[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box6_3371, undefined, t195183, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t195181, NM(154), SITE(122218), t195182, uint32_t(2)); }); });
for (Walk t195184(listed({Value(28.6), Value(42.2)})); t195184.next();) { Value x_79204 = t195184.now();
(void)({ const Value t195185 = P14_79191; ({ const Value t195186[] = {({ const Value t195187[] = {x_79204, Value((-48.8)), Value(1.3)}; call(G.ell_3370, undefined, t195187, uint32_t(3)); }), TX(2336)}; invoke(t195185, NM(154), SITE(122219), t195186, uint32_t(2)); }); });
}
(void)({ const Value t195188[] = {P14_79191, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3376, undefined, t195188, uint32_t(5)); });
return undefined;
}
// bonnet 116575
Value w13430(const Call& c) { (void)c;     Value P14_79247 = c[0]; 
Value N8_79248 = TX(11646);
(void)({ const Value t195512 = P14_79247; ({ const Value t195513[] = {N8_79248, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195512, NM(192), SITE(122354), t195513, uint32_t(4)); }); });
(void)({ const Value t195514 = P14_79247; ({ const Value t195515[] = {TX(11647), Value(0.4), TX(2299), Value(0.6)}; invoke(t195514, NM(156), SITE(122355), t195515, uint32_t(4)); }); });
(void)({ const Value t195516 = P14_79247; ({ const Value t195517[] = {TX(11648), Value(0.5), TX(1400), Value(0.5)}; invoke(t195516, NM(156), SITE(122356), t195517, uint32_t(4)); }); });
for (Walk t195518(listed({Value(14.6), Value(35.4)})); t195518.next();) { Value x_79249 = t195518.now();
{
Value V3_79250 = glue({TX(2295), Value((num(x_79249) - 6.4)), TX(11487), add(x_79249, Value(6.4)), TX(11487), add(x_79249, Value(7.6)), TX(11389), Value((num(x_79249) - 7.6)), TX(11390)});
(void)({ const Value t195519 = P14_79247; ({ const Value t195520[] = {V3_79250, TX(1400)}; invoke(t195519, NM(154), SITE(122357), t195520, uint32_t(2)); }); });
(void)({ const Value t195521 = P14_79247; ({ const Value t195522[] = {glue({TX(2295), Value((num(x_79249) - 6.0)), TX(11649), add(x_79249, Value(6.0)), TX(11649), add(x_79249, Value(7.0)), TX(11389), Value((num(x_79249) - 7.0)), TX(11390)}), TX(1408)}; invoke(t195521, NM(154), SITE(122358), t195522, uint32_t(2)); }); });
}
}
(void)({ const Value t195523 = P14_79247; ({ const Value t195524[] = {TX(11650), TX(1408), Value(0.85)}; invoke(t195523, NM(154), SITE(122359), t195524, uint32_t(3)); }); });
(void)({ const Value t195525 = P14_79247; ({ const Value t195526[] = {TX(11651), Value(0.9), TX(1408), Value(0.95)}; invoke(t195525, NM(156), SITE(122360), t195526, uint32_t(4)); }); });
return undefined;
}
// bonnet 116802
Value w13437(const Call& c) { (void)c;     Value P14_79311 = c[0]; 
Value N8_79312 = TX(11717);
(void)({ const Value t195898 = P14_79311; ({ const Value t195899[] = {N8_79312, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195898, NM(192), SITE(122507), t195899, uint32_t(4)); }); });
(void)({ const Value t195900 = P14_79311; ({ const Value t195901[] = {TX(11718), Value(0.4), TX(2299), Value(0.6)}; invoke(t195900, NM(156), SITE(122508), t195901, uint32_t(4)); }); });
(void)({ const Value t195902 = P14_79311; ({ const Value t195903[] = {TX(11719), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t195902, NM(192), SITE(122509), t195903, uint32_t(4)); }); });
(void)({ const Value t195904 = P14_79311; ({ const Value t195905[] = {TX(11720), Value(0.5), TX(1400), Value(0.5)}; invoke(t195904, NM(156), SITE(122510), t195905, uint32_t(4)); }); });
(void)({ const Value t195906 = P14_79311; ({ const Value t195907[] = {TX(11721), TX(1408), Value(0.85)}; invoke(t195906, NM(154), SITE(122511), t195907, uint32_t(3)); }); });
(void)({ const Value t195908 = P14_79311; ({ const Value t195909[] = {TX(11722), Value(1.0), TX(1408), Value(0.95)}; invoke(t195908, NM(156), SITE(122512), t195909, uint32_t(4)); }); });
return undefined;
}
// function 117809
Value w13473(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79546 = c.fn->held_()[0];   
Value c2_79549 = ({ const Value t197799[] = {TX(12084)}; call(G.shut_3318, undefined, t197799, uint32_t(1)); });
(void)({ const Value t197800 = P14_79546; ({ const Value t197801[] = {c2_79549}; invoke(t197800, NM(169), SITE(123200), t197801, uint32_t(1)); }); });
(void)({ const Value t197802 = P14_79546; ({ const Value t197803[] = {c2_79549, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t197802, NM(1710), SITE(123201), t197803, uint32_t(4)); }); });
return undefined;
}
// draw 118618
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79724 = c[0]; 
(void)({ const Value t199409[] = {P14_79724, Value(3.6), Value(25.0)}; call(G.stalks_3330, undefined, t199409, uint32_t(3)); });
Value c2_79725 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t199410(listed({Value((-1.0)), Value(1.0)})); t199410.next();) { Value k_79727 = t199410.now();
(void)({ const Value t199411[] = {P14_79724, listed({listed({Value((num(k_79727) * 5.0)), Value(1.4)}), listed({Value((num(k_79727) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_79725}; call(G.spoke2_3328, undefined, t199411, uint32_t(5)); });
}
(void)({ const Value t199412[] = {P14_79724, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_79725}; call(G.spoke2_3328, undefined, t199412, uint32_t(5)); });
(void)({ const Value t199413[] = {P14_79724, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_79725}; call(G.spoke2_3328, undefined, t199413, uint32_t(5)); });
(void)({ const Value t199414[] = {P14_79724, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3327, undefined, t199414, uint32_t(4)); });
Value h4_79726 = ({ const Value t199415[] = {TX(12372)}; call(G.half2_3316, undefined, t199415, uint32_t(1)); });
(void)({ const Value t199416 = P14_79724; ({ const Value t199417[] = {h4_79726, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t199416, NM(192), SITE(123732), t199417, uint32_t(4)); }); });
(void)({ const Value t199418 = P14_79724; ({ const Value t199419[] = {h4_79726, Value(0.45), TX(1408), Value(0.8)}; invoke(t199418, NM(156), SITE(123733), t199419, uint32_t(4)); }); });
(void)({ const Value t199420 = P14_79724; ({ const Value t199421[] = {({ const Value t199422[] = {TX(12373)}; call(G.arch_3317, undefined, t199422, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t199420, NM(156), SITE(123734), t199421, uint32_t(4)); }); });
return undefined;
}
// from2 119888
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80322 = c[0]; 
(void)(G.ids_3502 = n3_80322);
return undefined;
}
// get 120148
Value w13631(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_80416 = c[0]; 
return ({ const Value t201854 = get(self, NM(80), SITE(124712)); ({ const Value t201855[] = {id_80416}; invoke(t201854, NM(147), SITE(124713), t201855, uint32_t(1)); }); });
}
// constructor 120630
Value w13682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t202433 = ({ const Value t202432[] = {Value(6000.0)}; construct(G.Heap_3123, t202432, uint32_t(1)); }); set(self, NM(190), t202433, SITE(125255)); t202433; });
(void)({ const Value t202434 = Value(array()); set(self, NM(218), t202434, SITE(125256)); t202434; });
return self;
}
// function 120764
Value w13702(const Call& c) { (void)c;     Value i_80725 = c[0]; 
return Value(equal(({ Value t202619; t202619 = ({ const Value t202621 = ({ const Value t202620 = i_80725; if (t202620.none()) goto L202618; get(t202620, NM(191), SITE(125392)); }); if (t202621.none()) goto L202618; get(t202621, NM(9), SITE(125393)); }); L202618: t202619; }), TX(7741)));
}
// trail 122119
Value w13812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81518 = c[0]; Value r_81519 = c[1]; Value c2_81520 = c[2]; Value a2_81521 = c[3]; Value d_81522 = c[4]; 
Value l_81523 = get(self, NM(3069), SITE(127105)); Value i_81524 = get(self, NM(3071), SITE(127106));
if ((({ Value t204649 = add(i_81524, Value(54.0)); less(t204649, lengthOf(l_81523, SITE(127107)), 1); }) || less(a2_81521, Value(0.01), 0))) {
return undefined;
}
Value e_81525 = get(self, NM(772), SITE(127108)); Value A3_81526 = listed({Value(({ Value t204650 = element(p_81518, 0.0); (num(t204650) - num(element(e_81525, 0.0))); })), Value(({ Value t204651 = element(p_81518, 1.0); (num(t204651) - num(element(e_81525, 1.0))); })), Value(({ Value t204652 = element(p_81518, 2.0); (num(t204652) - num(element(e_81525, 2.0))); }))}); double n3_81527 = ({ Value t204653 = element(d_81522, 0.0); Value t204654 = element(d_81522, 1.0); Jhypot({num(t204653), num(t204654), num(element(d_81522, 2.0))}); });
if (((n3_81527 < 0.3) || (({ double t204657 = ({ Value t204655 = element(A3_81526, 0.0); (num(t204655) * num(element(get(self, NM(2226), SITE(127109)), 0.0))); }); (t204657 + ({ Value t204656 = element(A3_81526, 2.0); (num(t204656) * num(element(get(self, NM(2226), SITE(127110)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_81528 = listed({({ Value t204658 = element(A3_81526, 0.0); add(t204658, Value((num(element(d_81522, 0.0)) / 2.0))); }), ({ Value t204659 = element(A3_81526, 1.0); add(t204659, Value((num(element(d_81522, 1.0)) / 2.0))); }), ({ Value t204660 = element(A3_81526, 2.0); add(t204660, Value((num(element(d_81522, 2.0)) / 2.0))); })});
Value X_81529 = listed({Value(({ double t204663 = ({ Value t204661 = element(d_81522, 1.0); (num(t204661) * num(element(m3_81528, 2.0))); }); (t204663 - ({ Value t204662 = element(d_81522, 2.0); (num(t204662) * num(element(m3_81528, 1.0))); })); })), Value(({ double t204666 = ({ Value t204664 = element(d_81522, 2.0); (num(t204664) * num(element(m3_81528, 0.0))); }); (t204666 - ({ Value t204665 = element(d_81522, 0.0); (num(t204665) * num(element(m3_81528, 2.0))); })); })), Value(({ double t204669 = ({ Value t204667 = element(d_81522, 0.0); (num(t204667) * num(element(m3_81528, 1.0))); }); (t204669 - ({ Value t204668 = element(d_81522, 1.0); (num(t204668) * num(element(m3_81528, 0.0))); })); }))});
double q2_81530 = (num(r_81519) / Jmax(0.000001, ({ Value t204670 = element(X_81529, 0.0); Value t204671 = element(X_81529, 1.0); Jhypot({num(t204670), num(t204671), num(element(X_81529, 2.0))}); })));
(void)(X_81529 = ({ const Value t204672 = X_81529; ({ const Value t204673[] = {Value(function(w13813, "", 1, {Value(q2_81530)}, 2))}; invoke(t204672, NM(41), SITE(127111), t204673, uint32_t(1)); }); }));
Value j_81531 = i_81524;
for (Walk t204674(G.CORN2_3599); t204674.next();) { const Value t204675 = listOf(t204674.now()); Value u_81533 = element(t204675, 0.0); Value v_81534 = element(t204675, 1.0);
{
double t_81535 = (less(v_81534, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_81536 = 0.0;
for (; (k_81536 < 3.0); (k_81536 = (k_81536 + 1.0))) {
(void)({ double t204682 = ({ const double t204680 = num(j_81531); j_81531 = Value((t204680 + 1.0)); t204680; }); ({ const Value t204681 = ({ Value t204679 = ({ Value t204678 = element(A3_81526, k_81536); add(t204678, Value((num(({ Value t204677 = X_81529; element(t204677, k_81536); })) * num(u_81533)))); }); add(t204679, Value((num(element(d_81522, k_81536)) * t_81535))); }); put(l_81523, Value(t204682), t204681); t204681; }); });
} }
(void)({ const Value t204684 = u_81533; put(l_81523, Value(({ const double t204683 = num(j_81531); j_81531 = Value((t204683 + 1.0)); t204683; })), t204684); t204684; });
(void)({ const double t204686 = 0.0; put(l_81523, Value(({ const double t204685 = num(j_81531); j_81531 = Value((t204685 + 1.0)); t204685; })), Value(t204686)); t204686; });
(void)({ double t204689 = ({ const double t204687 = num(j_81531); j_81531 = Value((t204687 + 1.0)); t204687; }); ({ const Value t204688 = element(c2_81520, 0.0); put(l_81523, Value(t204689), t204688); t204688; }); });
(void)({ double t204692 = ({ const double t204690 = num(j_81531); j_81531 = Value((t204690 + 1.0)); t204690; }); ({ const Value t204691 = element(c2_81520, 1.0); put(l_81523, Value(t204692), t204691); t204691; }); });
(void)({ double t204695 = ({ const double t204693 = num(j_81531); j_81531 = Value((t204693 + 1.0)); t204693; }); ({ const Value t204694 = element(c2_81520, 2.0); put(l_81523, Value(t204695), t204694); t204694; }); });
(void)({ const Value t204697 = (truthy(t_81535) ? Value(0.0) : a2_81521); put(l_81523, Value(({ const double t204696 = num(j_81531); j_81531 = Value((t204696 + 1.0)); t204696; })), t204697); t204697; });
}
}
(void)({ const Value t204698 = j_81531; set(self, NM(3071), t204698, SITE(127112)); t204698; });
return undefined;
}
// lamps_ 122708
Value w13862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81841 = c[0]; Value s2_81842 = c[1]; Value st4_81843 = c[2]; Value dt_81844 = c[3]; const Value t205817 = c[4]; needObject(t205817); Value me_81845 = get(t205817, NM(815), SITE(128208)); Value side7_81846 = get(t205817, NM(77), SITE(128209)); Value gr_81847 = get(t205817, NM(3079), SITE(128210)); 
Value e_81848 = get(self, NM(772), SITE(128211)); Value own8_81849 = get(get(self, NM(947), SITE(128212)), NM(815), SITE(128213)); Value all6_81850 = get(get(self, NM(947), SITE(128214)), NM(156), SITE(128215));
const Value t205825 = listOf((truthy(own8_81849) ? f13866(own8_81849, e_81848) : listed({listed({Value(({ Value t205820 = ({ Value t205819 = ({ Value t205818 = get(me_81845, NM(0), SITE(128216)); add(t205818, Value((std::sin(num(get(me_81845, NM(100), SITE(128217)))) * 2.1))); }); add(t205819, Value((std::cos(num(get(me_81845, NM(100), SITE(128218)))) * num(side7_81846)))); }); (num(t205820) - num(element(e_81848, 0.0))); })), Value(({ Value t205821 = add(get(me_81845, NM(33), SITE(128219)), Value(0.66)); (num(t205821) - num(element(e_81848, 1.0))); })), Value(({ double t205824 = ({ double t205823 = ({ Value t205822 = get(me_81845, NM(74), SITE(128220)); (num(t205822) - (std::cos(num(get(me_81845, NM(100), SITE(128221)))) * 2.1)); }); (t205823 + (std::sin(num(get(me_81845, NM(100), SITE(128222)))) * num(side7_81846))); }); (t205824 - num(element(e_81848, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_81845, NM(100), SITE(128223))))), gr_81847, Value((-std::cos(num(get(me_81845, NM(100), SITE(128224))))))})}))); Value at11_81853 = element(t205825, 0.0); Value to_81854 = element(t205825, 1.0); Value out7_81855 = made(SHAPE(1964), {({ const Value t205826 = at11_81853; ({ const Value t205827[] = {Value(0.0), Value(3.0)}; invoke(t205826, NM(187), SITE(128225), t205827, uint32_t(2)); }); }), to_81854, listed({get(K_81841, NM(1134), SITE(128226)), get(K_81841, NM(1338), SITE(128227)), Value((0.9 * num(get(K_81841, NM(1294), SITE(128228))))), element(at11_81853, 3.0)}), Value(0.0), ({ const Value t205829 = self; Value t205828 = get(t205829, NM(3120), SITE(128229)); if (!truthy(t205828)) { t205828 = ({ const Value t205830[] = {Value(16.0)}; construct(global(NM(485), SITE(128231)), t205830, uint32_t(1)); }); set(t205829, NM(3120), t205828, SITE(128230)); } t205828; }), ({ const Value t205832 = self; Value t205831 = get(t205832, NM(2240), SITE(128232)); if (!truthy(t205831)) { t205831 = ({ const Value t205833[] = {Value(16.0)}; construct(global(NM(485), SITE(128234)), t205833, uint32_t(1)); }); set(t205832, NM(2240), t205831, SITE(128233)); } t205831; })});
Value near11_81856 = Value(array());
for (Walk t205834(all6_81850); t205834.next();) { Value q2_81867 = t205834.now();
if (truthy(({ const Value t205837 = ({ const Value t205836 = ({ const bool t205835 = equal(get(q2_81867, NM(86), SITE(128235)), Value(0.0)); !t205835 ? Value(t205835) : get(q2_81867, NM(80), SITE(128236)); }); !truthy(t205836) ? t205836 : Value(less(get(q2_81867, NM(755), SITE(128237)), Value(260.0), 0)); }); !truthy(t205837) ? t205837 : get(get(self, NM(947), SITE(128238)), NM(206), SITE(128239)); }))) {
{
Value lit6_81868 = ({ const Value t205838 = get(self, NM(947), SITE(128240)); ({ const Value t205839[] = {get(q2_81867, NM(80), SITE(128241)), self, K_81841, get(K_81841, NM(190), SITE(128242))}; invoke(t205838, NM(206), SITE(128243), t205839, uint32_t(4)); }); });
if ((less(lit6_81868, Value(0.05), 1) || less(get(get(q2_81867, NM(80), SITE(128244)), NM(3121), SITE(128245)), Value(0.02), 1))) {
(void)({ const Value t205840 = near11_81856; ({ const Value t205841[] = {listed({Value(({ double t205842 = std::fabs((num(get(q2_81867, NM(755), SITE(128246))) - 12.0)); (t205842 + (less(get(get(q2_81867, NM(80), SITE(128247)), NM(85), SITE(128248)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_81867, lit6_81868})}; invoke(t205840, NM(5), SITE(128249), t205841, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t205843 = near11_81856; ({ const Value t205844[] = {Value(function(w13867, "", 2, {}, 2))}; invoke(t205843, NM(21), SITE(128250), t205844, uint32_t(1)); }); });
double n3_81857 = 0.0;
double go4_81858 = Jmin(1.0, (num(dt_81844) * 4.0));
(void)({ const Value t205845 = near11_81856; ({ const Value t205846[] = {Value(function(w13868, "", 2, {st4_81843, Value(go4_81858)}, 2))}; invoke(t205845, NM(12), SITE(128251), t205846, uint32_t(1)); }); });
(void)({ const Value t205847 = near11_81856; ({ const Value t205848[] = {Value(function(w13869, "", 2, {}, 2))}; invoke(t205847, NM(21), SITE(128252), t205848, uint32_t(1)); }); });
for (Walk t205849(({ const Value t205851 = near11_81856; ({ const Value t205852[] = {Value(0.0), Value(4.0)}; invoke(t205851, NM(187), SITE(128253), t205852, uint32_t(2)); }); })); t205849.next();) { const Value t205850 = listOf(t205849.now()); Value q2_81876 = element(t205850, 1.0);
{
if (less(get(get(q2_81876, NM(80), SITE(128254)), NM(3121), SITE(128255)), Value(0.02), 0)) {
continue;
}
const Value t205853 = listOf(f13866(q2_81876, e_81848)); Value a2_81877 = element(t205853, 0.0); Value t_81878 = element(t205853, 1.0);
(void)({ const Value t205854 = element(out7_81855, TX(12671)); ({ const Value t205855[] = {a2_81877, Value((n3_81857 * 4.0))}; invoke(t205854, NM(150), SITE(128256), t205855, uint32_t(2)); }); });
(void)({ const Value t205856 = element(out7_81855, TX(12672)); ({ const Value t205857[] = {({ Arr* t205858 = array(2); spread(t205858, t_81878); t205858->push(get(get(q2_81876, NM(80), SITE(128257)), NM(3121), SITE(128258))); Value{t205858}; }), Value((n3_81857 * 4.0))}; invoke(t205856, NM(150), SITE(128259), t205857, uint32_t(2)); }); });
(n3_81857 = (n3_81857 + 1.0));
}
}
(void)({ const double t205859 = n3_81857; set(out7_81855, NM(3117), Value(t205859), SITE(128260)); t205859; });
return out7_81855;
}
// clamp11 122791
Value w13872(const Call& c) { (void)c;     Value x_81909 = c[0]; Value t205968 = c[1]; if (t205968.undef()) t205968 = Value(0.0); Value a2_81910 = t205968; Value t205969 = c[2]; if (t205969.undef()) t205969 = Value(1.0); Value b_81911 = t205969; 
return (less(x_81909, a2_81910, 0) ? a2_81910 : (less(x_81909, b_81911, 1) ? b_81911 : x_81909));
}
// on 123198
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value p_82132 = c[0]; Value v_82133 = c[1]; 
Value I2_82134 = TX(12712);
(void)({ const Value t206289 = p_82132; ({ const Value t206290[] = {TX(190), Value((-7.2)), Value(0.0), Value(1.9), I2_82134}; invoke(t206289, NM(1465), SITE(128614), t206290, uint32_t(5)); }); });
(void)({ const Value t206291[] = {p_82132, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_82133, NM(414), SITE(128615)), I2_82134, TX(12713)}; call(G.bar_3624, undefined, t206291, uint32_t(8)); });
(void)({ const Value t206292 = p_82132; ({ const Value t206293[] = {TX(12674), Value(1.2), Value(0.0), Value(1.9), I2_82134}; invoke(t206292, NM(1465), SITE(128616), t206293, uint32_t(5)); }); });
(void)({ const Value t206294[] = {p_82132, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_82133, NM(1439), SITE(128617))) - 40.0) / 90.0)), (less(get(v_82133, NM(1439), SITE(128618)), Value(116.0), 1) ? TX(12714) : I2_82134), TX(12713)}; call(G.bar_3624, undefined, t206294, uint32_t(8)); });
return undefined;
}
// function 123727
Value w13977(const Call& c) { (void)c;     Value d_82456 = c[0]; 
return ({ Value t207081 = ({ const Value t207079 = d_82456; invoke(t207079, NM(1272), SITE(129387), nullptr, uint32_t(0)); }); add(t207081, Value((num(({ const Value t207080 = d_82456; invoke(t207080, NM(1273), SITE(129388), nullptr, uint32_t(0)); })) / 60.0))); });
}
// door 124141
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82756 = c[0]; 
(void)({ const Value t207705 = D9_82756; ({ const Value t207706[] = {TX(12759), Value(0.4), TX(1408), Value(0.7)}; invoke(t207705, NM(156), SITE(129745), t207706, uint32_t(4)); }); });
Value I2_82757 = TX(12774);
(void)({ const Value t207707 = D9_82756; ({ const Value t207708[] = {I2_82757, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t207707, NM(154), SITE(129746), t207708, uint32_t(2)); }); });
(void)({ const Value t207709 = D9_82756; ({ const Value t207710[] = {I2_82757, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t207709, NM(192), SITE(129747), t207710, uint32_t(2)); }); });
(void)({ const Value t207711 = D9_82756; ({ const Value t207712[] = {I2_82757, Value(0.4), TX(1408), Value(0.7)}; invoke(t207711, NM(306), SITE(129748), t207712, uint32_t(4)); }); });
(void)({ const Value t207713 = D9_82756; ({ const Value t207714[] = {({ const Value t207715 = D9_82756; ({ const Value t207716[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t207715, NM(204), SITE(129749), t207716, uint32_t(5)); }); }), TX(1408)}; invoke(t207713, NM(154), SITE(129750), t207714, uint32_t(2)); }); });
(void)({ const Value t207717 = D9_82756; ({ const Value t207718[] = {({ const Value t207719 = D9_82756; ({ const Value t207720[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t207719, NM(204), SITE(129751), t207720, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207717, NM(154), SITE(129752), t207718, uint32_t(4)); }); });
(void)({ const Value t207721 = D9_82756; ({ const Value t207722[] = {TX(12775), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t207721, NM(154), SITE(129753), t207722, uint32_t(4)); }); });
(void)({ const Value t207723 = D9_82756; ({ const Value t207724[] = {TX(12776), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t207723, NM(156), SITE(129754), t207724, uint32_t(5)); }); });
(void)({ const Value t207725 = D9_82756; ({ const Value t207726[] = {({ const Value t207727 = D9_82756; ({ const Value t207728[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t207727, NM(204), SITE(129755), t207728, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t207725, NM(154), SITE(129756), t207726, uint32_t(4)); }); });
(void)({ const Value t207729[] = {D9_82756, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_3649, undefined, t207729, uint32_t(4)); });
return undefined;
}
// also 124491
Value w14061(const Call& c) { (void)c;     Value P14_82813 = c[0]; Value near11_82814 = c[1]; Value far6_82815 = c[2]; 
Value b_82816 = ({ const Value t208114 = far6_82815; ({ const Value t208115[] = {TX(12837)}; invoke(t208114, NM(571), SITE(129937), t208115, uint32_t(1)); }); });
(void)({ const Value t208116 = P14_82813; ({ const Value t208117[] = {b_82816, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t208116, NM(154), SITE(129938), t208117, uint32_t(2)); }); });
(void)({ const Value t208118 = P14_82813; ({ const Value t208119[] = {b_82816, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t208118, NM(192), SITE(129939), t208119, uint32_t(4)); }); });
(void)({ const Value t208120 = P14_82813; ({ const Value t208121[] = {b_82816, Value(0.4), TX(1408), Value(0.8)}; invoke(t208120, NM(156), SITE(129940), t208121, uint32_t(4)); }); });
for (Walk t208122(listed({Value(67.0), Value(77.0)})); t208122.next();) { Value u_82817 = t208122.now();
(void)({ const Value t208123 = P14_82813; ({ const Value t208124[] = {({ const Value t208125 = far6_82815; ({ const Value t208126[] = {listed({listed({u_82817, Value((-37.6))}), listed({u_82817, Value((-49.4))})}), Value(false)}; invoke(t208125, NM(571), SITE(129941), t208126, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t208123, NM(156), SITE(129942), t208124, uint32_t(4)); }); });
}
return undefined;
}
// function 125580
Value w14141(const Call& c) { Globals& G = *now_; (void)c;     Value n3_83050 = c[0]; 
return Value(Jround(num(({ const Value t209435[] = {n3_83050, Value(0.0), Value(255.0)}; call(G.clamp12_3670, undefined, t209435, uint32_t(3)); }))));
}
// draw 125837
Value w14167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83200 = c[0]; Value box10_83201 = c[1]; Value q2_83202 = c[2]; 
if (({ Value t209814 = get(self, NM(77), SITE(130965)); !equal(t209814, get(q2_83202, NM(77), SITE(130966))); })) {
{
(void)({ const Value t209815 = get(q2_83202, NM(77), SITE(130967)); set(self, NM(77), t209815, SITE(130968)); t209815; });
(void)({ const Value t209816 = get(self, NM(827), SITE(130969)); ({ const Value t209817[] = {Value(0.0)}; invoke(t209816, NM(134), SITE(130970), t209817, uint32_t(1)); }); });
(void)({ const double t209820 = ({ const double t209819 = ({ const double t209818 = 0.0; set(self, NM(886), Value(t209818), SITE(130971)); t209818; }); set(self, NM(93), Value(t209819), SITE(130972)); t209819; }); set(self, NM(6), Value(t209820), SITE(130973)); t209820; });
}
}
(void)({ const Value t209821 = self; ({ const Value t209822[] = {q2_83202}; invoke(t209821, NM(370), SITE(130974), t209822, uint32_t(1)); }); });
Value D9_83203 = get(self, NM(827), SITE(130975)); Value k_83204 = get(q2_83202, NM(107), SITE(130976)); Value cx_83205 = ({ Value t209824 = get(box10_83201, NM(0), SITE(130977)); add(t209824, ({ const Value t209823 = get(q2_83202, NM(523), SITE(130978)); !t209823.none() ? t209823 : Value((num(get(box10_83201, NM(32), SITE(130979))) / 2.0)); })); }); Value cy_83206 = ({ Value t209825 = get(box10_83201, NM(33), SITE(130980)); add(t209825, get(q2_83202, NM(1732), SITE(130981))); }); Value L2_83207 = get(q2_83202, NM(233), SITE(130982)); Value sky2_83208 = ({ const Value t209826[] = {get(L2_83207, NM(238), SITE(130983)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L2_83207, NM(223), SITE(130984)))))}; call(G.mix10_3696, undefined, t209826, uint32_t(3)); }); Value lamp8_83209 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_83210 = ({ const Value t209827 = sky2_83208; ({ const Value t209828[] = {Value(function(w14168, "", 2, {lamp8_83209, q2_83202}, 2))}; invoke(t209827, NM(41), SITE(130985), t209828, uint32_t(1)); }); }); Value low9_83211 = ({ const Value t209829 = L2_83207; ({ const Value t209830[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t209829, NM(229), SITE(130986), t209830, uint32_t(1)); }); });
(void)({ const Value t209831 = x_83200; invoke(t209831, NM(54), SITE(130987), nullptr, uint32_t(0)); });
(void)({ const Value t209832 = x_83200; invoke(t209832, NM(132), SITE(130988), nullptr, uint32_t(0)); });
(void)({ const Value t209833 = x_83200; ({ const Value t209834[] = {get(box10_83201, NM(0), SITE(130989)), get(box10_83201, NM(33), SITE(130990)), get(box10_83201, NM(32), SITE(130991)), get(box10_83201, NM(155), SITE(130992))}; invoke(t209833, NM(227), SITE(130993), t209834, uint32_t(4)); }); });
(void)({ const Value t209835 = x_83200; invoke(t209835, NM(254), SITE(130994), nullptr, uint32_t(0)); });

(void)f14169(Value(function(w14170, "", 4, {x_83200}, 2)), x_83200, D9_83203, cx_83205, k_83204, cy_83206);
(void)({ const Value t209837 = ({ const Value t209836[] = {low9_83211, Value(0.26)}; call(G.css6_3697, undefined, t209836, uint32_t(2)); }); set(x_83200, NM(49), t209837, SITE(130995)); t209837; });
(void)({ const Value t209838 = x_83200; invoke(t209838, NM(134), SITE(130996), nullptr, uint32_t(0)); });
(void)f14169(Value(function(w14171, "", 4, {x_83200}, 2)), x_83200, D9_83203, cx_83205, k_83204, cy_83206);
(void)({ const Value t209840 = ({ const Value t209839[] = {hi_83210, Value(0.56)}; call(G.css6_3697, undefined, t209839, uint32_t(2)); }); set(x_83200, NM(49), t209840, SITE(130997)); t209840; });
(void)({ const Value t209841 = x_83200; invoke(t209841, NM(134), SITE(130998), nullptr, uint32_t(0)); });
(void)f14169(Value(function(w14172, "", 4, {x_83200}, 2)), x_83200, D9_83203, cx_83205, k_83204, cy_83206);
(void)({ const Value t209845 = ({ const Value t209842[] = {({ const Value t209843 = low9_83211; ({ const Value t209844[] = {Value(function(w14173, "", 1, {}, 2))}; invoke(t209843, NM(41), SITE(130999), t209844, uint32_t(1)); }); }), Value(0.42)}; call(G.css6_3697, undefined, t209842, uint32_t(2)); }); set(x_83200, NM(131), t209845, SITE(131000)); t209845; });
(void)({ const double t209846 = 0.7; set(x_83200, NM(135), Value(t209846), SITE(131001)); t209846; });
(void)({ const Value t209847 = x_83200; invoke(t209847, NM(136), SITE(131002), nullptr, uint32_t(0)); });
if (truthy(({ const Value t209848 = get(self, NM(886), SITE(131003)); truthy(t209848) ? t209848 : Value(less(get(self, NM(463), SITE(131004)), Value(0.02), 1)); }))) {
for (Walk t209849(({ const Value t209851 = self; ({ const Value t209852[] = {get(q2_83202, NM(77), SITE(131005))}; invoke(t209851, NM(1074), SITE(131006), t209852, uint32_t(1)); }); })); t209849.next();) { const Value t209850 = listOf(t209849.now()); Value fx2_83231 = element(t209850, 0.0); Value fy2_83232 = element(t209850, 1.0); Value r0_83233 = element(t209850, 2.0); Value r12_83234 = element(t209850, 3.0); Value dir_83235 = element(t209850, 4.0); Value u0_83236 = element(t209850, 5.0); Value u1_83237 = element(t209850, 6.0);
{
double w_83238 = ({ Value t209854 = add(u0_83236, Value(({ double t209853 = (num(u1_83237) - num(u0_83236)); (t209853 * num(get(self, NM(6), SITE(131007)))); }))); (num(t209854) * G.RAD9_3695); });
(void)({ const Value t209855 = TX(70); set(x_83200, NM(130), t209855, SITE(131008)); t209855; });
(void)({ const Value t209856 = TX(13009); set(x_83200, NM(131), t209856, SITE(131009)); t209856; });
(void)({ const double t209857 = Jmax(1.2, (0.95 * num(k_83204))); set(x_83200, NM(135), Value(t209857), SITE(131010)); t209857; });
(void)({ const Value t209858 = x_83200; invoke(t209858, NM(132), SITE(131011), nullptr, uint32_t(0)); });
(void)({ const Value t209859 = x_83200; ({ const Value t209860[] = {f14174(r0_83233, cx_83205, fx2_83231, w_83238, dir_83235, k_83204), Value(f14175(r0_83233, cy_83206, fy2_83232, w_83238, k_83204))}; invoke(t209859, NM(139), SITE(131012), t209860, uint32_t(2)); }); });
(void)({ const Value t209861 = x_83200; ({ const Value t209862[] = {f14174(r12_83234, cx_83205, fx2_83231, w_83238, dir_83235, k_83204), Value(f14175(r12_83234, cy_83206, fy2_83232, w_83238, k_83204))}; invoke(t209861, NM(138), SITE(131013), t209862, uint32_t(2)); }); });
(void)({ const Value t209863 = x_83200; invoke(t209863, NM(136), SITE(131014), nullptr, uint32_t(0)); });
(void)({ const double t209864 = Jmax(1.6, (1.5 * num(k_83204))); set(x_83200, NM(135), Value(t209864), SITE(131015)); t209864; });
(void)({ const Value t209865 = x_83200; invoke(t209865, NM(132), SITE(131016), nullptr, uint32_t(0)); });
(void)({ const Value t209866 = x_83200; ({ const Value t209867[] = {f14174(Value(0.0), cx_83205, fx2_83231, w_83238, dir_83235, k_83204), Value(f14175(Value(0.0), cy_83206, fy2_83232, w_83238, k_83204))}; invoke(t209866, NM(139), SITE(131017), t209867, uint32_t(2)); }); });
(void)({ const Value t209868 = x_83200; ({ const Value t209869[] = {f14174(Value((num(add(r0_83233, r12_83234)) / 2.0)), cx_83205, fx2_83231, w_83238, dir_83235, k_83204), Value(f14175(Value((num(add(r0_83233, r12_83234)) / 2.0)), cy_83206, fy2_83232, w_83238, k_83204))}; invoke(t209868, NM(138), SITE(131018), t209869, uint32_t(2)); }); });
(void)({ const Value t209870 = x_83200; invoke(t209870, NM(136), SITE(131019), nullptr, uint32_t(0)); });
(void)({ const Value t209872 = ({ const Value t209871[] = {hi_83210, Value(0.16)}; call(G.css6_3697, undefined, t209871, uint32_t(2)); }); set(x_83200, NM(131), t209872, SITE(131020)); t209872; });
(void)({ const double t209873 = 0.7; set(x_83200, NM(135), Value(t209873), SITE(131021)); t209873; });
(void)({ const Value t209874 = x_83200; invoke(t209874, NM(132), SITE(131022), nullptr, uint32_t(0)); });
(void)({ const Value t209875 = x_83200; ({ const Value t209876[] = {f14174(Value(2.0), cx_83205, fx2_83231, w_83238, dir_83235, k_83204), Value(({ double t209877 = f14175(Value(2.0), cy_83206, fy2_83232, w_83238, k_83204); (t209877 - (0.45 * num(k_83204))); }))}; invoke(t209875, NM(139), SITE(131023), t209876, uint32_t(2)); }); });
(void)({ const Value t209878 = x_83200; ({ const Value t209879[] = {f14174(Value((num(add(r0_83233, r12_83234)) / 2.0)), cx_83205, fx2_83231, w_83238, dir_83235, k_83204), Value(({ double t209880 = f14175(Value((num(add(r0_83233, r12_83234)) / 2.0)), cy_83206, fy2_83232, w_83238, k_83204); (t209880 - (0.45 * num(k_83204))); }))}; invoke(t209878, NM(138), SITE(131024), t209879, uint32_t(2)); }); });
(void)({ const Value t209881 = x_83200; invoke(t209881, NM(136), SITE(131025), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t209882 = x_83200; invoke(t209882, NM(61), SITE(131026), nullptr, uint32_t(0)); });
return undefined;
}
// hoist 126111
Value w14226(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_3740;
}
// drum 126742
Value w14320(const Call& c) { (void)c;     Value p_83501 = c[0]; Value t210537 = c[1]; if (t210537.undef()) t210537 = Value(object()); Value s2_83502 = t210537; 
(void)({ const Value t210538 = p_83501; ({ const Value t210539[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t210538, NM(281), SITE(131404), t210539, uint32_t(3)); }); });
Value C3_83503 = ({ const Value t210540 = get(s2_83502, NM(99), SITE(131405)); truthy(t210540) ? t210540 : TX(13074); });
(void)({ const Value t210541 = p_83501; ({ const Value t210542[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t210543 = p_83501; ({ const Value t210544[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(13075)}), listed({Value(0.3), C3_83503}), listed({Value(0.42), TX(3567)}), listed({Value(1.0), TX(13076)})}; invoke(t210543, NM(192), SITE(131406), t210544, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t210541, NM(97), SITE(131407), t210542, uint32_t(7)); }); });
for (Walk t210545(listed({Value(0.29), Value(0.59)})); t210545.next();) { Value y_83504 = t210545.now();
{
(void)({ const Value t210546 = p_83501; ({ const Value t210547[] = {listed({listed({Value(0.0), y_83504}), listed({Value(0.585), y_83504})}), TX(13077), Value(0.022)}; invoke(t210546, NM(156), SITE(131408), t210547, uint32_t(3)); }); });
(void)({ const Value t210548 = p_83501; ({ const Value t210549[] = {listed({listed({Value(0.01), add(y_83504, Value(0.012))}), listed({Value(0.575), add(y_83504, Value(0.012))})}), TX(13078), Value(0.008)}; invoke(t210548, NM(156), SITE(131409), t210549, uint32_t(3)); }); });
}
}
if (truthy(get(s2_83502, NM(1192), SITE(131410)))) {
{
(void)({ const Value t210550 = p_83501; ({ const Value t210551[] = {TX(13079), Value(0.29), Value(0.5), Value(0.05), TX(13080), TX(34), Value(600.0)}; invoke(t210550, NM(93), SITE(131411), t210551, uint32_t(7)); }); });
double l_83505 = (less(lengthOf(get(s2_83502, NM(1192), SITE(131412)), SITE(131413)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t210552 = p_83501; ({ const Value t210553[] = {get(s2_83502, NM(1192), SITE(131414)), Value(0.29), Value(0.42), Value(l_83505), TX(13080)}; invoke(t210552, NM(93), SITE(131415), t210553, uint32_t(5)); }); });
}
}
(void)({ const Value t210554 = p_83501; ({ const Value t210555[] = {TX(13081), TX(13082), Value(0.0)}; invoke(t210554, NM(755), SITE(131416), t210555, uint32_t(3)); }); });
return undefined;
}
// function 126815
Value w14325(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83530 = c[0]; 
{ double n3_83531 = 0.0;
for (; (n3_83531 < 4.0); (n3_83531 = (n3_83531 + 1.0))) {
(void)({ const Value t210664 = p2_83530; ({ const Value t210665[] = {Value(0.0), Value(0.0), Value(function(w14326, "", 1, {}, 2)), Value((({ double t210666 = n3_83531; (t210666 * G.TAU58_3706); }) / 4.0))}; invoke(t210664, NM(404), SITE(131477), t210665, uint32_t(4)); }); });
} }
return undefined;
}
// function 127214
Value w14391(const Call& c) { Globals& G = *now_; (void)c;   const bool late_83692 = truthy(c.fn->held_()[0]);  Value p3_83703 = c[0]; 
(void)({ const Value t211104 = p3_83703; ({ const Value t211105[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(2407), Value(0.03)}; invoke(t211104, NM(156), SITE(131730), t211105, uint32_t(3)); }); });
(void)({ const Value t211106 = p3_83703; ({ const Value t211107[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(2407), Value(0.03)}; invoke(t211106, NM(156), SITE(131731), t211107, uint32_t(3)); }); });
(void)({ const Value t211108 = p3_83703; ({ const Value t211109[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f14388(TX(13206), TX(13207), late_83692), G.INK6_3779, Value(0.01)}; invoke(t211108, NM(97), SITE(131732), t211109, uint32_t(7)); }); });
(void)({ const Value t211110 = p3_83703; ({ const Value t211111[] = {TX(13208), Value(0.0), Value(0.89), Value(0.25), TX(13209)}; invoke(t211110, NM(93), SITE(131733), t211111, uint32_t(5)); }); });
return undefined;
}
// watch 132765
Value w14848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86034 = c[0]; Value dt_86035 = c[1]; Value gap3_86036 = c[2]; Value ph_86037 = c[3]; Value n3_86038 = c[4]; 
if (!truthy(get(n3_86038, NM(91), SITE(138062)))) {
{
if ((!equal(ph_86037, Value(G.READY_3959)) && (({ Value t218198 = get(self, NM(93), SITE(138063)); (num(t218198) - num(get(n3_86038, NM(2563), SITE(138064)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t218199 = true; set(n3_86038, NM(91), Value(t218199), SITE(138065)); t218199; });
}
}
if ((equal(ph_86037, Value(G.READY_3959)) && ({ Value t218200 = get(self, NM(2363), SITE(138066)); less(t218200, Value(G.TREE3_3960), 1); }))) {
{
(void)({ const Value t218201 = self; invoke(t218201, NM(1599), SITE(138067), nullptr, uint32_t(0)); });
(void)({ const double t218205 = ({ Value t218204 = get(self, NM(3341), SITE(138068)); Jmax(num(t218204), num(({ Value t218203 = add(get(self, NM(93), SITE(138069)), Value(5.0)); add(t218203, Value((6.0 * num(({ const Value t218202 = self; invoke(t218202, NM(1274), SITE(138070), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3341), Value(t218205), SITE(138071)); t218205; });
}
}
if (truthy(({ const Value t218208 = ({ const bool t218206 = equal(ph_86037, Value(G.READY_3959)); !t218206 ? Value(t218206) : get(self, NM(3345), SITE(138072)); }); !truthy(t218208) ? t218208 : Value((({ Value t218207 = get(self, NM(93), SITE(138073)); (num(t218207) - num(get(n3_86038, NM(2563), SITE(138074)))); }) > 1.2)); }))) {
(void)({ const Value t218209 = self; invoke(t218209, NM(521), SITE(138075), nullptr, uint32_t(0)); });
}
if (equal(ph_86037, Value(G.READY_3959))) {
{
Value on13_86039 = ({ const Value t218210 = self; ({ const Value t218211[] = {t_86034, dt_86035, Value(function(w14849, "", 0, {n3_86038, self}, 2))}; invoke(t218210, NM(220), SITE(138076), t218211, uint32_t(3)); }); });
if (truthy(on13_86039)) {
{
(void)({ const Value t218212 = self; ({ const Value t218213[] = {Value((num(dt_86035) * 0.12))}; invoke(t218212, NM(3099), SITE(138077), t218213, uint32_t(1)); }); });
if ((less(get(n3_86038, NM(1280), SITE(138078)), Value(4.5), 1) && !truthy(get(n3_86038, NM(123), SITE(138079))))) {
{
(void)({ const bool t218214 = true; set(n3_86038, NM(123), Value(t218214), SITE(138080)); t218214; });
(void)({ const Value t218215 = self; ({ const Value t218216[] = {Value((0.3 + (num(get(self, NM(1010), SITE(138081))) * 0.6))), Value(1.0), listed({TX(772), TX(302), TX(13471), TX(772)}), made(SHAPE(2064), {Value(0.6)})}; invoke(t218215, NM(3348), SITE(138082), t218216, uint32_t(4)); }); });
(void)({ const Value t218217 = self; ({ const Value t218218[] = {Value(0.3), Value(1.0), listed({TX(13483), TX(13487)}), made(SHAPE(2066), {Value(1.2)})}; invoke(t218217, NM(3348), SITE(138083), t218218, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218221 = ({ const Value t218220 = ({ const Value t218219 = get(n3_86038, NM(1937), SITE(138084)); !truthy(t218219) ? t218219 : Value(!truthy(on13_86039)); }); !truthy(t218220) ? t218220 : Value(equal(get(n3_86038, NM(1280), SITE(138085)), Value(0.0))); }); !truthy(t218221) ? t218221 : Value(!truthy(get(n3_86038, NM(150), SITE(138086)))); }))) {
{
(void)({ const bool t218222 = true; set(n3_86038, NM(150), Value(t218222), SITE(138087)); t218222; });
(void)({ const Value t218223 = self; ({ const Value t218224[] = {Value(0.3), Value(1.0), TX(13488), made(SHAPE(2066), {add(Value(0.6), ({ const Value t218225 = self; invoke(t218225, NM(1274), SITE(138088), nullptr, uint32_t(0)); }))})}; invoke(t218223, NM(3348), SITE(138089), t218224, uint32_t(4)); }); });
}
}
if (({ Value t218226 = get(self, NM(93), SITE(138090)); less(t218226, get(self, NM(3341), SITE(138091)), 1); })) {
(void)({ const Value t218227 = self; ({ const Value t218228[] = {t_86034}; invoke(t218227, NM(3371), SITE(138092), t218228, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t218230 = ({ Value t218229 = get(self, NM(3341), SITE(138093)); Jmax(num(t218229), num(add(get(self, NM(93), SITE(138094)), Value(7.0)))); }); set(self, NM(3341), Value(t218230), SITE(138095)); t218230; });
}
if (equal(ph_86037, Value(G.RUN2_3961))) {
{
Value k_86040 = ({ const Value t218231[] = {Value(({ Value t218233 = ({ const Value t218232 = get(t_86034, NM(1680), SITE(138096)); truthy(t218232) ? t218232 : Value(0.0); }); (num(t218233) / num(get(self, NM(1668), SITE(138097)))); }))}; call(G.lim2_3975, undefined, t218231, uint32_t(1)); }); bool close3_86041 = (!looseEqual(gap3_86036, null) && (std::fabs(num(gap3_86036)) < 7.0));
(void)({ const double t218237 = ({ Value t218236 = get(self, NM(3334), SITE(138098)); Jmax(num(t218236), ({ double t218235 = (0.25 + ({ double t218234 = (0.3 * num(k_86040)); (t218234 * num(get(self, NM(3346), SITE(138099)))); })); (t218235 + (close3_86041 ? (0.4 * num(k_86040)) : 0.0)); })); }); set(self, NM(3334), Value(t218237), SITE(138100)); t218237; });
if (truthy(({ const Value t218240 = ({ const Value t218239 = get(n3_86038, NM(3350), SITE(138101)); !truthy(t218239) ? t218239 : Value((({ Value t218238 = get(self, NM(93), SITE(138102)); (num(t218238) - num(get(n3_86038, NM(3350), SITE(138103)))); }) > 0.9)); }); !truthy(t218240) ? t218240 : Value(!truthy(get(n3_86038, NM(37), SITE(138104)))); }))) {
{
(void)({ const bool t218241 = true; set(n3_86038, NM(37), Value(t218241), SITE(138105)); t218241; });
Value g_86042 = ({ const Value t218242 = get(t_86034, NM(192), SITE(138106)); truthy(t218242) ? t218242 : Value(0.0); });
if (less(({ const Value t218243 = get(t_86034, NM(1739), SITE(138107)); truthy(t218243) ? t218243 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t218244 = self; ({ const Value t218245[] = {Value(0.6), Value(1.0), listed({TX(13476), TX(712), TX(13472)}), made(SHAPE(2064), {Value(0.2)})}; invoke(t218244, NM(3348), SITE(138108), t218245, uint32_t(4)); }); });
} else {
if ((({ Value t218247 = ({ const Value t218246 = get(t_86034, NM(2366), SITE(138109)); truthy(t218246) ? t218246 : Value(0.0); }); (num(t218247) - num(get(t_86034, NM(1739), SITE(138110)))); }) > 35.0)) {
(void)({ const Value t218248 = self; ({ const Value t218249[] = {Value(0.4), Value(1.0), listed({TX(13472), TX(772)}), made(SHAPE(2064), {Value(0.35)})}; invoke(t218248, NM(3348), SITE(138111), t218249, uint32_t(4)); }); });
} else {
if (less(g_86042, Value(0.55), 1)) {
(void)({ const Value t218250 = self; ({ const Value t218251[] = {Value((0.35 + (0.3 * num(get(self, NM(3346), SITE(138112)))))), Value(1.0), listed({TX(772), TX(1203), TX(13471)}), made(SHAPE(2064), {Value(0.3)})}; invoke(t218250, NM(3348), SITE(138113), t218251, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_86036, null) && less(get(t_86034, NM(1680), SITE(138114)), Value(40.0), 1))) {
{
double s2_86043 = (less(gap3_86036, Value(1.5), 1) ? 1.0 : (less(gap3_86036, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t218252 = s2_86043; !truthy(t218252) ? Value(t218252) : Value(!equal(Value(s2_86043), get(n3_86038, NM(894), SITE(138115)))); }))) {
{
if (truthy(({ const Value t218256 = ({ const Value t218253 = get(n3_86038, NM(894), SITE(138116)); !truthy(t218253) ? t218253 : Value(less(get(n3_86038, NM(1357), SITE(138117)), Value(3.0), 0)); }); !truthy(t218256) ? t218256 : Value((({ Value t218255 = get(self, NM(93), SITE(138118)); (num(t218255) - num(({ const Value t218254 = get(n3_86038, NM(3372), SITE(138119)); truthy(t218254) ? t218254 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t218257 = n3_86038; const Value t218259 = get(t218257, NM(1357), SITE(138120)); const double t218260 = (num(t218259) + 1.0); set(t218257, NM(1357), Value(t218260), SITE(138121)); t218260; });
(void)({ const Value t218261 = get(self, NM(93), SITE(138122)); set(n3_86038, NM(3372), t218261, SITE(138123)); t218261; });
(void)({ const Value t218262 = self; ({ const Value t218263[] = {Value(0.25)}; invoke(t218262, NM(3099), SITE(138124), t218263, uint32_t(1)); }); });
(void)({ const Value t218264 = self; ({ const Value t218265[] = {Value(0.7), Value(1.0), ((s2_86043 > 0.0) ? listed({TX(772), TX(13472)}) : listed({TX(13472), TX(772)})), made(SHAPE(2064), {Value(0.55)})}; invoke(t218264, NM(3348), SITE(138125), t218265, uint32_t(4)); }); });
(void)({ const Value t218266 = self; ({ const Value t218267[] = {Value(0.2), Value(1.0), ((s2_86043 > 0.0) ? listed({TX(13483), TX(13475)}) : TX(13475)), made(SHAPE(2066), {Value(0.8)})}; invoke(t218266, NM(3348), SITE(138126), t218267, uint32_t(4)); }); });
}
}
(void)({ const double t218268 = s2_86043; set(n3_86038, NM(894), Value(t218268), SITE(138127)); t218268; });
}
}
}
}
if (((close3_86041 && less(k_86040, Value(0.72), 1)) && !truthy(get(n3_86038, NM(1384), SITE(138128))))) {
{
(void)({ const bool t218269 = true; set(n3_86038, NM(1384), Value(t218269), SITE(138129)); t218269; });
(void)({ const Value t218270 = self; ({ const Value t218271[] = {Value(0.7), Value(1.0), TX(772), made(SHAPE(2064), {Value(0.7)})}; invoke(t218270, NM(3348), SITE(138130), t218271, uint32_t(4)); }); });
(void)({ const Value t218272 = self; ({ const Value t218273[] = {Value(0.4), Value(1.0), TX(13475), made(SHAPE(2066), {Value(0.4)})}; invoke(t218272, NM(3348), SITE(138131), t218273, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218276 = ({ const Value t218274 = get(n3_86038, NM(454), SITE(138132)); !truthy(t218274) ? t218274 : Value(!truthy(get(n3_86038, NM(3362), SITE(138133)))); }); !truthy(t218276) ? t218276 : Value((({ Value t218275 = get(self, NM(93), SITE(138134)); (num(t218275) - num(get(n3_86038, NM(454), SITE(138135)))); }) > 0.6)); }))) {
(void)({ const Value t218277 = self; ({ const Value t218278[] = {Value(object())}; invoke(t218277, NM(3356), SITE(138136), t218278, uint32_t(1)); }); });
}
if (truthy(({ const Value t218280 = ({ const bool t218279 = equal(ph_86037, Value(G.SHUT_3962)); !t218279 ? Value(t218279) : get(self, NM(2202), SITE(138137)); }); !truthy(t218280) ? t218280 : Value(!truthy(get(n3_86038, NM(173), SITE(138138)))); }))) {
{
double left_86044 = ({ Value t218282 = get(self, NM(2202), SITE(138139)); (num(t218282) - num(({ const Value t218281 = get(t_86034, NM(1680), SITE(138140)); truthy(t218281) ? t218281 : Value(0.0); }))); }); double v_86045 = (num(({ const Value t218283 = get(t_86034, NM(1739), SITE(138141)); truthy(t218283) ? t218283 : Value(0.0); })) / 3.6);
if ((((left_86044 > 0.0) && (v_86045 > 14.0)) && (((v_86045 * v_86045) / (2.0 * left_86044)) > 11.0))) {
{
(void)({ const bool t218284 = true; set(n3_86038, NM(173), Value(t218284), SITE(138142)); t218284; });
(void)({ const Value t218285 = self; ({ const Value t218286[] = {Value(2.0), TX(967), made(SHAPE(2065), {Value(0.7), Value(true)})}; invoke(t218285, NM(2579), SITE(138143), t218286, uint32_t(3)); }); });
(void)({ const Value t218287 = self; ({ const Value t218288[] = {Value(0.5), Value(2.0), TX(13479), made(SHAPE(2066), {Value(0.9)})}; invoke(t218287, NM(3348), SITE(138144), t218288, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218290 = get(n3_86038, NM(1211), SITE(138145)); !truthy(t218290) ? t218290 : Value(less(({ const Value t218289 = get(t_86034, NM(1211), SITE(138146)); truthy(t218289) ? t218289 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t218291 = true; set(n3_86038, NM(3352), Value(t218291), SITE(138147)); t218291; });
}
if (truthy(({ const Value t218295 = ({ const Value t218293 = ({ const bool t218292 = less(ph_86037, Value(G.DONE_3963), 3); !t218292 ? Value(t218292) : get(n3_86038, NM(1211), SITE(138148)); }); !truthy(t218293) ? t218293 : get(n3_86038, NM(3352), SITE(138149)); }); !truthy(t218295) ? t218295 : Value(less(({ const Value t218294 = get(t_86034, NM(1211), SITE(138150)); truthy(t218294) ? t218294 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t218296 = self; invoke(t218296, NM(2265), SITE(138151), nullptr, uint32_t(0)); });
}
(void)({ const Value t218297 = self; invoke(t218297, NM(3373), SITE(138152), nullptr, uint32_t(0)); });
if (truthy(({ const Value t218299 = get(n3_86038, NM(3363), SITE(138153)); !truthy(t218299) ? t218299 : Value(({ Value t218298 = get(self, NM(93), SITE(138154)); less(t218298, get(n3_86038, NM(3363), SITE(138155)), 3); })); }))) {
(void)({ const Value t218300 = self; ({ const Value t218301[] = {made(SHAPE(2073), {Value(true)})}; invoke(t218300, NM(3358), SITE(138156), t218301, uint32_t(1)); }); });
}
return undefined;
}
// function 133513
Value w15112(const Call& c) { (void)c;     Value e_86473 = c[0]; 
return Value(((equal(get(e_86473, NM(392), SITE(139647)), TX(138)) || equal(get(e_86473, NM(392), SITE(139648)), TX(1639))) ? 1.0 : (equal(get(e_86473, NM(392), SITE(139646)), TX(1394)) ? 0.5 : (equal(get(e_86473, NM(392), SITE(139645)), TX(636)) ? 0.8 : (truthy(get(e_86473, NM(392), SITE(139644))) ? 0.3 : 0.0)))));
}
// function 133638
Value w15178(const Call& c) { (void)c;     Value e_86547 = c[0]; 
return Value(({ double t220866 = ({ double t220865 = ({ Value t220862 = ({ const Value t220858 = e_86547; ({ const Value t220859[] = {TX(1708), TX(1654)}; invoke(t220858, NM(6), SITE(139796), t220859, uint32_t(2)); }); }); (num(t220862) * num(({ const Value t220860 = e_86547; ({ const Value t220861[] = {Value(4.0), Value(9.0)}; invoke(t220860, NM(350), SITE(139797), t220861, uint32_t(2)); }); }))); }); (t220865 * num(({ const Value t220863 = e_86547; ({ const Value t220864[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t220863, NM(368), SITE(139798), t220864, uint32_t(3)); }); }))); }); (t220866 * (truthy(get(e_86547, NM(3419), SITE(139799))) ? 0.0 : 0.55)); }));
}
// function 133662
Value w15199(const Call& c) { (void)c;     Value e_86568 = c[0]; 
return Value((({ Value t221010 = ({ const Value t221006 = e_86568; ({ const Value t221007[] = {TX(1760)}; invoke(t221006, NM(6), SITE(139879), t221007, uint32_t(1)); }); }); (num(t221010) * num(({ const Value t221008 = e_86568; ({ const Value t221009[] = {Value((-1.0)), Value(5.0)}; invoke(t221008, NM(350), SITE(139880), t221009, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133708
Value w15242(const Call& c) { (void)c;     Value e_86611 = c[0]; 
return Value((({ double t221278 = ({ Value t221275 = ({ const Value t221272 = e_86611; ({ const Value t221273[] = {TX(1708), TX(168), TX(44)}; invoke(t221272, NM(6), SITE(140032), t221273, uint32_t(3)); }); }); (num(t221275) * num(({ Value t221274 = get(e_86611, NM(292), SITE(140033)); add(t221274, Value((0.6 * num(get(e_86611, NM(3417), SITE(140034)))))); }))); }); (t221278 * num(({ const Value t221276 = e_86611; ({ const Value t221277[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t221276, NM(368), SITE(140035), t221277, uint32_t(3)); }); }))); }) * 1.2));
}
// takes 134564
Value w15389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87047 = c[0]; 
Value L2_87048 = ({ const Value t223087 = get(self, NM(3464), SITE(141597)); ({ const Value t223088[] = {name_87047}; invoke(t223087, NM(147), SITE(141598), t223088, uint32_t(1)); }); });
if (!truthy(L2_87048)) {
(void)({ const Value t223089 = get(self, NM(3464), SITE(141599)); ({ const Value t223090[] = {name_87047, (L2_87048 = ({ const Value t223093 = ({ const Value t223091 = global(NM(2), SITE(141600)); ({ const Value t223092[] = {get(self, NM(3329), SITE(141601))}; invoke(t223091, NM(415), SITE(141602), t223092, uint32_t(1)); }); }); ({ const Value t223094[] = {Value(function(w15390, "", 1, {name_87047, self}, 2))}; invoke(t223093, NM(4), SITE(141603), t223094, uint32_t(1)); }); }))}; invoke(t223089, NM(150), SITE(141604), t223090, uint32_t(2)); }); });
}
return L2_87048;
}
// G14 135017
Value f15446(Value v_87227, Value c2_87220) { 
Value g_87228 = ({ const Value t223857 = c2_87220; invoke(t223857, NM(3396), SITE(142369), nullptr, uint32_t(0)); });
(void)({ const Value t223858 = v_87227; set(get(g_87228, NM(590), SITE(142370)), NM(470), t223858, SITE(142371)); t223858; });
return g_87228;
}
// function 135880
Value w15540(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_87637 = c.fn->held_()[0];  Value q2_87645 = c[0]; 
return lengthOf(({ const Value t225069 = self; ({ const Value t225070[] = {q2_87645, fig_87637}; invoke(t225069, NM(1204), SITE(143474), t225070, uint32_t(2)); }); }), SITE(143475));
}
// X 136045
Value w15573(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_87720 = c[0]; 
return ({ Value t225234 = get(self, NM(1027), SITE(143612)); add(t225234, Value((num(m3_87720) * num(get(get(self, NM(141), SITE(143613)), NM(107), SITE(143614)))))); });
}
// function 136283
Value w15594(const Call& c) { (void)c;     Value q2_87816 = c[0]; 
return Value(less(lengthOf(({ const Value t225548 = q2_87816; ({ const Value t225549[] = {Value(function(w15595, "", 1, {}, 2))}; invoke(t225548, NM(4), SITE(144018), t225549, uint32_t(1)); }); }), SITE(144019)), Value(9.0), 1));
}
// function 137144
Value w15640(const Call& c) { (void)c;     Value h4_88188 = c[0]; 
return ({ const Value t226694 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226695[] = {Value(function(w15641, "", 1, {h4_88188}, 2))}; invoke(t226694, NM(41), SITE(144862), t226695, uint32_t(1)); }); });
}
// slow 137221
Value w15650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88214 = c[0]; 
if (truthy(({ const Value t226816 = ({ const bool t226815 = !truthy(g_88214); t226815 ? Value(t226815) : get(self, NM(319), SITE(144983)); }); truthy(t226816) ? t226816 : Value(less(lengthOf(g_88214, SITE(144984)), Value(20.0), 0)); }))) {
return g_88214;
}
Value n3_88215 = lengthOf(g_88214, SITE(144985)); Value V3_88216 = Value(array()); Value A3_88217 = Value(array());
{ double k2_88226 = 0.0;
for (; less(Value(k2_88226), n3_88215, 0); (k2_88226 = (k2_88226 + 1.0))) {
(void)({ const Value t226818 = V3_88216; ({ const Value t226819[] = {Value((({ double t226824 = ({ Value t226821 = element(g_88214, ({ double t226820 = (num(n3_88215) - 1.0); Jmin(t226820, (k2_88226 + 2.0)); })); (num(t226821) - num(element(g_88214, Jmax(0.0, (k2_88226 - 2.0))))); }); (t226824 / ({ double t226823 = ({ double t226822 = (num(n3_88215) - 1.0); Jmin(t226822, (k2_88226 + 2.0)); }); (t226823 - Jmax(0.0, (k2_88226 - 2.0))); })); }) * 10.0))}; invoke(t226818, NM(5), SITE(144986), t226819, uint32_t(1)); }); });
} }
{ double k2_88227 = 0.0;
for (; less(Value(k2_88227), n3_88215, 0); (k2_88227 = (k2_88227 + 1.0))) {
{
double a2_88228 = Jmax(0.0, (k2_88227 - 2.0)); double b_88229 = ({ double t226826 = (num(n3_88215) - 1.0); Jmin(t226826, (k2_88227 + 2.0)); });
(void)({ const Value t226827 = A3_88217; ({ const Value t226828[] = {Value(((({ Value t226829 = element(V3_88216, b_88229); (num(t226829) - num(element(V3_88216, a2_88228))); }) / (b_88229 - a2_88228)) * 10.0))}; invoke(t226827, NM(5), SITE(144987), t226828, uint32_t(1)); }); });
}
} }
double top2_88218 = num(({ const Value t226830 = global(NM(39), SITE(144988)); ({ Arr* t226831 = array(2); t226831->push(Value(5.2)); spread(t226831, ({ const Value t226832 = A3_88217; ({ const Value t226833[] = {Value(0.0), Value(40.0)}; invoke(t226832, NM(187), SITE(144989), t226833, uint32_t(2)); }); })); const Value t226831r = invoke(t226830, NM(252), SITE(144990), t226831->a, uint32_t(t226831->n)); keep(t226831); t226831r; }); })); double go4_88219 = Jmax(0.0, num(({ const Value t226834 = g_88214; ({ const Value t226835[] = {Value(function(w15651, "", 1, {}, 2))}; invoke(t226834, NM(475), SITE(144991), t226835, uint32_t(1)); }); }))); Value out7_88220 = ({ const Value t226836 = g_88214; ({ const Value t226837[] = {Value(0.0), Value((go4_88219 + 1.0))}; invoke(t226836, NM(187), SITE(144992), t226837, uint32_t(2)); }); }); Value end_88221 = element(g_88214, (num(n3_88215) - 1.0)); Value wind_88222 = ({ const Value t226838 = get(get(self, NM(91), SITE(144993)), NM(237), SITE(144994)); truthy(t226838) ? t226838 : Value(0.0); });
Value p_88223 = ({ const Value t226839 = element(out7_88220, go4_88219); !t226839.none() ? t226839 : Value(0.0); }); Value v_88224 = ({ const Value t226840 = element(V3_88216, go4_88219); truthy(t226840) ? t226840 : Value(0.0); }); double k_88225 = go4_88219;
while ((less(p_88223, end_88221, 0) && less(lengthOf(out7_88220, SITE(144995)), Value(1800.0), 0))) {
{
{ double e_88231 = 0.0;
for (; (e_88231 < 5.0); (e_88231 = (e_88231 + 1.0))) {
{
while ((({ double t226842 = k_88225; (t226842 < (num(n3_88215) - 2.0)); }) && ({ Value t226843 = element(V3_88216, k_88225); less(t226843, v_88224, 0); }))) {
(k_88225 = (k_88225 + 1.0));
}
double a2_88232 = ({ double t226854 = ({ double t226850 = ({ double t226846 = Jmax(num(element(A3_88217, k_88225)), 0.05); Jmin(t226846, (num(({ const Value t226844 = self; ({ const Value t226845[] = {v_88224}; invoke(t226844, NM(14), SITE(144996), t226845, uint32_t(1)); }); })) * top2_88218)); }); (t226850 - (0.00035 * ({ double t226849 = ({ Value t226847 = add(v_88224, wind_88222); (num(t226847) * std::fabs(num(add(v_88224, wind_88222)))); }); (t226849 - ({ Value t226848 = v_88224; (num(t226848) * num(v_88224)); })); }))); }); (t226854 - ({ double t226853 = ({ double t226852 = (0.000105 * Jmax(0.0, (Jmin(200.0, num(({ const Value t226851 = get(get(self, NM(91), SITE(144997)), NM(2517), SITE(144998)); truthy(t226851) ? t226851 : Value(0.0); }))) - 1.0))); (t226852 * num(v_88224)); }); (t226853 * num(v_88224)); })); });
(void)(v_88224 = Value(Jmax(1.0, num(add(v_88224, Value((a2_88232 * 0.02)))))));
(void)(p_88223 = ({ Value t226855 = p_88223; add(t226855, Value((num(v_88224) * 0.02))); }));
}
} }
(void)({ const Value t226856 = out7_88220; ({ const Value t226857[] = {p_88223}; invoke(t226856, NM(5), SITE(144999), t226857, uint32_t(1)); }); });
}
}
return out7_88220;
}
// function 137479
Value w15677(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88431 = c.fn->held_()[0];  Value q2_88454 = c[0]; 
return Value((less(get(q2_88454, NM(81), SITE(145509)), s2_88431, 1) && (equal(get(q2_88454, NM(9), SITE(145510)), TX(17)) || ({ double t227357 = (num(get(q2_88454, NM(81), SITE(145511))) - num(s2_88431)); less(Value(t227357), ({ Value t227356 = get(G.REST4_4074, NM(353), SITE(145512)); add(t227356, get(G.STOP_527, NM(127), SITE(145513))); }), 0); }))));
}
// function 138071
Value w15719(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_88609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88606 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88613 = c[0]; 
if (truthy(({ const Value t227933 = go4_88609->v; !truthy(t227933) ? t227933 : Value(({ Value t227932 = get(e_88613, NM(2219), SITE(146136)); equal(t227932, get(go4_88609->v, NM(1), SITE(146137))); })); }))) {
{
double y_88615 = ({ Value t227934 = get(e_88613, NM(2217), SITE(146138)); (num(t227934) - num(get(go4_88609->v, NM(33), SITE(146139)))); });
double X_88616 = ({ Value t227935 = get(e_88613, NM(2393), SITE(146140)); (num(t227935) - num(get(go4_88609->v, NM(0), SITE(146141)))); });
if (truthy(get(self, NM(2235), SITE(146142)))) {
{
if (((std::fabs(X_88616) > 24.0) && (std::fabs(X_88616) > (1.4 * std::fabs(y_88615))))) {
{
(void)({ const Value t227936 = self; ({ const Value t227937[] = {Value(Jsign(X_88616))}; invoke(t227936, NM(2248), SITE(146143), t227937, uint32_t(1)); }); });
(void)(go4_88609->v = null);
}
}
}
} else {
if (((std::fabs(y_88615) > 24.0) && (std::fabs(y_88615) > (1.4 * std::fabs(X_88616))))) {
{
(void)({ const Value t227938 = self; ({ const Value t227939[] = {Value(Jsign(y_88615))}; invoke(t227938, NM(2248), SITE(146144), t227939, uint32_t(1)); }); });
(void)(go4_88609->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at11_88606->v) || ({ Value t227940 = get(e_88613, NM(2219), SITE(146145)); !equal(t227940, get(at11_88606->v, NM(1), SITE(146146))); }))) {
return undefined;
}
double d_88614 = ({ Value t227941 = get(e_88613, NM(2393), SITE(146147)); (num(t227941) - num(get(at11_88606->v, NM(0), SITE(146148)))); });
if ((std::fabs(d_88614) > 6.0)) {
(void)({ const bool t227942 = true; set(at11_88606->v, NM(1647), Value(t227942), SITE(146149)); t227942; });
}
if (truthy(get(at11_88606->v, NM(1647), SITE(146150)))) {
(void)({ const Value t227946 = ({ const Value t227943[] = {Value(({ Value t227945 = get(at11_88606->v, NM(127), SITE(146151)); (num(t227945) - (d_88614 / num(({ const Value t227944 = get(self, NM(3537), SITE(146152)); truthy(t227944) ? t227944 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp25_4106, undefined, t227943, uint32_t(3)); }); set(self, NM(3535), t227946, SITE(146153)); t227946; });
}
return undefined;
}
// draw 138460
Value w15762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88772 = c[0]; 
(void)({ const Value t228518 = get(self, NM(81), SITE(146910)); ({ const Value t228519[] = {Value(!truthy(({ const Value t228523 = get(self, NM(2235), SITE(146911)); !truthy(t228523) ? t228523 : ({ Value t228521; t228521 = ({ const Value t228522 = get(self, NM(1441), SITE(146912)); if (t228522.none()) goto L228520; get(t228522, NM(1690), SITE(146913)); }); L228520: t228521; }); })))}; invoke(t228518, NM(2277), SITE(146914), t228519, uint32_t(1)); }); });
{ Finally fin_228524([&] {
(void)({ const Value t228525 = get(self, NM(81), SITE(146915)); invoke(t228525, NM(82), SITE(146916), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t228526 = self; ({ const Value t228527[] = {t_88772}; invoke(t228526, NM(229), SITE(146917), t228527, uint32_t(1)); }); });
}
}
return undefined;
}
// clamp26 138929
Value w15813(const Call& c) { (void)c;     Value x_88973 = c[0]; 
return (less(x_88973, Value(0.0), 0) ? Value(0.0) : (less(x_88973, Value(1.0), 1) ? Value(1.0) : x_88973));
}
// name 138961
Value w15820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_88979 = c[0]; 
if (!truthy(code_88979)) {
return TX(26);
}
if (truthy(({ const Value t229166 = code_88979; ({ const Value t229167[] = {TX(25)}; invoke(t229166, NM(241), SITE(147562), t229167, uint32_t(1)); }); }))) {
return ({ const Value t229171 = ({ const Value t229169 = ({ const Value t229168[] = {code_88979}; call(G.codes_4122, undefined, t229168, uint32_t(1)); }); ({ const Value t229170[] = {Value(function(w15821, "", 1, {self}, 2))}; invoke(t229169, NM(41), SITE(147563), t229170, uint32_t(1)); }); }); ({ const Value t229172[] = {TX(13819)}; invoke(t229171, NM(42), SITE(147564), t229172, uint32_t(1)); }); });
}
if (equal(element(code_88979, 0.0), TX(555))) {
return ({ const Value t229179 = ({ Value t229176 = ({ const Value t229173 = self; invoke(t229173, NM(3579), SITE(147565), nullptr, uint32_t(0)); }); element(t229176, num(({ const Value t229174 = code_88979; ({ const Value t229175[] = {Value(1.0)}; invoke(t229174, NM(187), SITE(147566), t229175, uint32_t(1)); }); }))); }); truthy(t229179) ? t229179 : glue({TX(13820), Value((num(({ const Value t229177 = code_88979; ({ const Value t229178[] = {Value(1.0)}; invoke(t229177, NM(187), SITE(147567), t229178, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_88980 = num(element(code_88979, 1.0)); Value d_88981 = element(code_88979, 2.0);
return (truthy(element(listed({TX(13825), TX(13825), TX(13826), TX(13826)}), n3_88980)) ? glue({((n3_88980 < 2.0) ? TX(13821) : TX(13822)), TX(13823), (truthy(Jmod(n3_88980, 2.0)) ? (equal(d_88981, TX(1356)) ? TX(771) : TX(2547)) : (equal(d_88981, TX(1356)) ? TX(35) : TX(32)))}) : glue({TX(13824), Value((n3_88980 + 1.0)), d_88981}));
}
// step 139225
Value w15854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89073 = c[0]; Value dt_89074 = c[1]; Value t229481 = c[2]; if (t229481.undef()) t229481 = Value(object()); const Value t229482 = t229481; needObject(t229482); Value t229483 = get(t229482, NM(171), SITE(147842)); if (t229483.undef()) t229483 = Value(true); Value on13_89075 = t229483; Value t229484 = get(t229482, NM(385), SITE(147843)); if (t229484.undef()) t229484 = null; Value road6_89076 = t229484; 
(void)({ const Value t229485 = self; const Value t229487 = get(t229485, NM(798), SITE(147844)); const Value t229488 = add(t229487, dt_89074); set(t229485, NM(798), t229488, SITE(147845)); t229488; });
if ((!truthy(get(get(self, NM(705), SITE(147846)), NM(171), SITE(147847))) || !truthy(get(self, NM(1366), SITE(147848))))) {
{
(void)({ const Value t229489 = null; set(self, NM(57), t229489, SITE(147849)); t229489; });
return ({ const Value t229490 = self; ({ const Value t229491[] = {Value(0.0), Value(0.0)}; invoke(t229490, NM(2174), SITE(147850), t229491, uint32_t(2)); }); });
}
}
Value s2_89077 = Value(0.0); Value w_89078 = Value(0.0);
if (truthy(({ const Value t229492 = on13_89075; !truthy(t229492) ? t229492 : t_89073; }))) {
{
double g_89079 = Jround(num(({ const Value t229493 = get(t_89073, NM(57), SITE(147851)); truthy(t229493) ? t229493 : Value(0.0); })));
if ((((!equal(get(self, NM(57), SITE(147852)), null) && !equal(Value(g_89079), get(self, NM(57), SITE(147853)))) && !(g_89079 == 0.0)) && less(get(t_89073, NM(2178), SITE(147854)), Value(0.0), 1))) {
{
double hard_89082 = ({ Value t229500 = ({ const Value t229494[] = {Value(({ Value t229497 = ({ const Value t229495 = get(t_89073, NM(28), SITE(147855)); truthy(t229495) ? t229495 : Value(0.0); }); (num(t229497) / num(({ const Value t229496 = get(t_89073, NM(1749), SITE(147856)); truthy(t229496) ? t229496 : Value(7000.0); }))); }))}; call(G.clamp27_4133, undefined, t229494, uint32_t(1)); }); (num(t229500) * (0.4 + (0.6 * num(({ const Value t229498[] = {({ const Value t229499 = get(t_89073, NM(517), SITE(147857)); truthy(t229499) ? t229499 : Value(0.0); })}; call(G.clamp27_4133, undefined, t229498, uint32_t(1)); }))))); });
(void)({ const Value t229501 = self; ({ const Value t229502[] = {Value((55.0 + (40.0 * hard_89082))), Value((0.22 + (0.5 * hard_89082))), Value((0.15 + (0.3 * hard_89082)))}; invoke(t229501, NM(823), SITE(147858), t229502, uint32_t(3)); }); });
}
}
(void)({ const double t229503 = g_89079; set(self, NM(57), Value(t229503), SITE(147859)); t229503; });
bool go4_89080 = (equal(get(t_89073, NM(1681), SITE(147860)), Value(2.0)) && !equal(get(self, NM(1681), SITE(147861)), Value(2.0)));
(void)({ const Value t229504 = get(t_89073, NM(1681), SITE(147862)); set(self, NM(1681), t229504, SITE(147863)); t229504; });
if (go4_89080) {
(void)({ const Value t229505 = self; ({ const Value t229506[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t229505, NM(823), SITE(147864), t229506, uint32_t(3)); }); });
}
(void)({ const Value t229507 = ({ const Value t229509 = self; ({ const Value t229510[] = {t_89073, dt_89074, road6_89076}; invoke(t229509, NM(3594), SITE(147865), t229510, uint32_t(3)); }); }); const Value t229508 = listOf(t229507); s2_89077 = element(t229508, 0.0); w_89078 = element(t229508, 1.0); t229507; });
(void)({ const Value t229513 = (less(({ Value t229512 = s2_89077; add(t229512, w_89078); }), Value(0.1), 1) ? add(get(self, NM(123), SITE(147866)), dt_89074) : Value(Jmax(0.0, ({ Value t229511 = get(self, NM(123), SITE(147867)); (num(t229511) - (num(dt_89074) * 2.0)); })))); set(self, NM(123), t229513, SITE(147868)); t229513; });
double k_89081 = (1.0 - (0.45 * num(({ const Value t229514[] = {Value(((num(get(self, NM(123), SITE(147869))) - 1.5) / 3.0))}; call(G.clamp27_4133, undefined, t229514, uint32_t(1)); }))));
(void)(s2_89077 = Value((num(s2_89077) * k_89081)));
(void)(w_89078 = Value((num(w_89078) * k_89081)));
}
} else {
(void)({ const Value t229515 = null; set(self, NM(57), t229515, SITE(147870)); t229515; });
}
(void)({ const Value t229518 = ({ const Value t229516 = get(self, NM(2588), SITE(147871)); ({ const Value t229517[] = {Value(function(w15855, "", 1, {self}, 2))}; invoke(t229516, NM(4), SITE(147872), t229517, uint32_t(1)); }); }); set(self, NM(2588), t229518, SITE(147873)); t229518; });
for (Walk t229519(get(self, NM(2588), SITE(147874))); t229519.next();) { Value h4_89084 = t229519.now();
if (({ Value t229520 = get(h4_89084, NM(100), SITE(147875)); less(t229520, get(self, NM(798), SITE(147876)), 2); })) {
{
(void)(s2_89077 = Value(({ Value t229521 = s2_89077; Jmax(num(t229521), num(get(h4_89084, NM(81), SITE(147877)))); })));
(void)(w_89078 = Value(({ Value t229522 = w_89078; Jmax(num(t229522), num(get(h4_89084, NM(32), SITE(147878)))); })));
}
}
}
(void)({ const Value t229523 = self; ({ const Value t229524[] = {({ const Value t229525[] = {Value(({ Value t229526 = s2_89077; (num(t229526) * num(get(self, NM(1366), SITE(147879)))); }))}; call(G.clamp27_4133, undefined, t229525, uint32_t(1)); }), ({ const Value t229527[] = {Value(({ Value t229528 = w_89078; (num(t229528) * num(get(self, NM(1366), SITE(147880)))); }))}; call(G.clamp27_4133, undefined, t229527, uint32_t(1)); })}; invoke(t229523, NM(2174), SITE(147881), t229524, uint32_t(2)); }); });
return undefined;
}
// bell4 139856
Value w15872(const Call& c) { (void)c;     Value s2_89112 = c[0]; 
return Value(({ double t229579 = std::sqrt(((-2.0) * std::log((1.0 - f4379(s2_89112))))); (t229579 * std::cos(((2.0 * M_PI) * f4379(s2_89112)))); }));
}
// a 139960
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value i_89153 = c[0]; 
return ({ Value t229619 = (truthy(({ const Value t229615 = regex(TX(13835), ""); ({ const Value t229616[] = {({ const Value t229617[] = {i_89153}; call(G.carName_4167, undefined, t229617, uint32_t(1)); })}; invoke(t229615, NM(186), SITE(147924), t229616, uint32_t(1)); }); })) ? TX(13831) : TX(13832)); add(t229619, ({ const Value t229618[] = {i_89153}; call(G.carName_4167, undefined, t229618, uint32_t(1)); })); });
}
// wayOf 140350
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value km_89317 = c[0]; 
return Value(Jmax(num(km_89317), ({ double t229946 = G.EVENINGKM_4278; Jmin(t229946, (num(km_89317) * G.STAND3_4279)); })));
}
// title 140696
Value w16007(const Call& c) { (void)c;      
return TX(13872);
}
// ok 140700
Value w16019(const Call& c) { (void)c;     Value s2_89372 = c[0]; 
return ({ const Value t230027 = get(s2_89372, NM(1363), SITE(148237)); ({ const Value t230028[] = {Value(function(w16020, "", 1, {s2_89372}, 2))}; invoke(t230027, NM(8), SITE(148238), t230028, uint32_t(1)); }); });
}
// hear 140853
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89422 = c[0]; Value id_89423 = c[1]; 
Value l_89424 = ({ const Value t230116 = get(s2_89422, NM(1654), SITE(148313)); ({ const Value t230117[] = {Value(function(w16085, "", 1, {id_89423}, 2))}; invoke(t230116, NM(326), SITE(148314), t230117, uint32_t(1)); }); });
(void)({ const Value t230118[] = {l_89424, TX(13915)}; call(G.need2_4307, undefined, t230118, uint32_t(2)); });
(void)({ const Value t230126 = ({ Arr* t230119 = array(1); spread(t230119, ({ const Value t230120[] = {({ Arr* t230121 = array(2); spread(t230121, get(l_89424, NM(1784), SITE(148315))); spread(t230121, ({ const Value t230124 = ({ const Value t230122 = get(get(l_89424, NM(898), SITE(148316)), NM(1801), SITE(148317)); ({ const Value t230123[] = {Value(function(w16086, "", 1, {}, 2))}; invoke(t230122, NM(4), SITE(148318), t230123, uint32_t(1)); }); }); ({ const Value t230125[] = {Value(function(w16087, "", 1, {}, 2))}; invoke(t230124, NM(41), SITE(148319), t230125, uint32_t(1)); }); })); Value{t230121}; })}; construct(global(NM(428), SITE(148320)), t230120, uint32_t(1)); })); Value{t230119}; }); set(l_89424, NM(1784), t230126, SITE(148321)); t230126; });
(void)({ const bool t230127 = true; set(l_89424, NM(3626), Value(t230127), SITE(148322)); t230127; });
return undefined;
}
// function 142652
Value w16248(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89829 = c[0]; 
return ({ const Value t231579[] = {get(c2_89829, NM(78), SITE(149564))}; call(G.roadable_4227, undefined, t231579, uint32_t(1)); });
}
// function 142771
Value w16320(const Call& c) { Globals& G = *now_; (void)c;     Value x_89980 = c[0]; 
return get(element(G.GEAR_4245, x_89980), NM(18), SITE(150345));
}
// function 144215
Value w16522(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90460 = c.fn->held_()[0]; const double dir_90468 = num(c.fn->held_()[1]);  Value p_90470 = c[0]; 
return ({ const Value t233738[] = {p_90470, made(SHAPE(2335), {get(c2_90460, NM(93), SITE(151941)), Value(dir_90468)})}; call(G.robot_3768, undefined, t233738, uint32_t(2)); });
}
// face 144331
Value w16544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90523 = c[0]; 
(void)({ const Value t233841 = d_90523; set(self, NM(85), t233841, SITE(152034)); t233841; });
return self;
}
// end 144339
Value w16546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_90525 = c[0]; 
(void)({ const Value t233844 = get(self, NM(107), SITE(152038)); ({ const Value t233845[] = {listed({get(self, NM(93), SITE(152039)), get(self, NM(0), SITE(152040)), TX(48), made(SHAPE(2338), {get(self, NM(85), SITE(152041)), gone2_90525})})}; invoke(t233844, NM(5), SITE(152042), t233845, uint32_t(1)); }); });
return self;
}
// at 144343
Value w16547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90526 = c[0]; 
Value m3_90527 = ({ Value t233846 = get(self, NM(877), SITE(152043)); Value t233847 = get(self, NM(107), SITE(152044)); f4709(t_90526, t233846, t233847, get(get(self, NM(80), SITE(152045)), NM(799), SITE(152046))); });
if (truthy(get(m3_90527, NM(896), SITE(152047)))) {
return null;
}
if (truthy(({ const Value t233849 = get(m3_90527, NM(10), SITE(152048)); !truthy(t233849) ? t233849 : Value(({ Value t233848 = get(m3_90527, NM(79), SITE(152049)); !equal(t233848, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t233850 = 1.0; set(m3_90527, NM(606), Value(t233850), SITE(152050)); t233850; });
}
return m3_90527;
}
// key4 145258
Value w16678(const Call& c) { (void)c;     Value s2_90819 = c[0]; 
return ({ const Value t234566 = listed({get(s2_90819, NM(240), SITE(152519)), get(s2_90819, NM(2928), SITE(152520)), get(s2_90819, NM(2063), SITE(152521)), get(s2_90819, NM(425), SITE(152522)), get(s2_90819, NM(1937), SITE(152523)), get(s2_90819, NM(2064), SITE(152524)), get(s2_90819, NM(1717), SITE(152525))}); invoke(t234566, NM(42), SITE(152526), nullptr, uint32_t(0)); });
}
// function 145565
Value w16745(const Call& c) { (void)c;     Value c2_90976 = c[0]; 
return Value(!less(get(c2_90976, NM(463), SITE(152850)), Value(0.0), 1));
}
// function 146746
Value w16882(const Call& c) { (void)c;   const double o_91226 = num(c.fn->held_()[0]);  Value p_91228 = c[0]; 
(void)({ const Value t235737 = p_91228; ({ const Value t235738[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5600)}; invoke(t235737, NM(97), SITE(153375), t235738, uint32_t(5)); }); });
(void)({ const Value t235739 = p_91228; ({ const Value t235740[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_91226 > 0.5) ? TX(14899) : TX(3944)), Value(0.0)}; invoke(t235739, NM(97), SITE(153376), t235740, uint32_t(6)); }); });
if ((o_91226 > 0.3)) {
{
(void)({ const Value t235741 = p_91228; ({ const Value t235742[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_91226)), Value(0.5)}; invoke(t235741, NM(280), SITE(153377), t235742, uint32_t(6)); }); });
(void)({ const Value t235743 = p_91228; ({ const Value t235744[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_91226)), Value(1.2)}; invoke(t235743, NM(280), SITE(153378), t235744, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146778
Value w16888(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91242 = c.fn->held_()[0];  Value p_91243 = c[0]; 
return ({ const Value t235781[] = {p_91243, get(c2_91242, NM(93), SITE(153405)), get(c2_91242, NM(81), SITE(153406))}; call(G.machine_4547, undefined, t235781, uint32_t(3)); });
}
// function 148258
Value w17104(const Call& c) { Globals& G = *now_; (void)c;   const Value col_91789 = c.fn->held_()[0]; const Value q2_91788 = c.fn->held_()[1]; const Value down5_91790 = c.fn->held_()[2];  Value x_91791 = c[0]; Value V3_91792 = c[1]; Value X_91793 = c[2]; 
Value k_91794 = get(V3_91792, NM(107), SITE(154339)); Value c2_91795 = ({ const Value t237235[] = {col_91789}; call(G.rgb7_4632, undefined, t237235, uint32_t(1)); }); Value gx_91796 = ({ const Value t237236[] = {Value(({ Value t237237 = get(q2_91788, NM(0), SITE(154340)); (num(t237237) - G.GAP4_4630); }))}; call(X_91793, undefined, t237236, uint32_t(1)); }); double y_91797 = ({ Value t237238 = get(V3_91792, NM(33), SITE(154341)); (num(t237238) - (num(get(q2_91788, NM(33), SITE(154342))) * num(k_91794))); }); Value tx_91798 = ({ const Value t237239[] = {get(q2_91788, NM(0), SITE(154343))}; call(X_91793, undefined, t237239, uint32_t(1)); }); double h4_91799 = ((G.FAN_4631 / 2.0) * num(k_91794)); Value g_91800 = ({ const Value t237240 = x_91791; ({ const Value t237241[] = {gx_91796, Value(0.0), tx_91798, Value(0.0)}; invoke(t237240, NM(225), SITE(154344), t237241, uint32_t(4)); }); });
(void)({ const Value t237242 = g_91800; ({ const Value t237243[] = {Value(0.0), f17105(0.9, c2_91795)}; invoke(t237242, NM(226), SITE(154345), t237243, uint32_t(2)); }); });
(void)({ const Value t237244 = g_91800; ({ const Value t237245[] = {Value(0.25), f17105(0.42, c2_91795)}; invoke(t237244, NM(226), SITE(154346), t237245, uint32_t(2)); }); });
(void)({ const Value t237246 = g_91800; ({ const Value t237247[] = {Value(1.0), f17105(0.1, c2_91795)}; invoke(t237246, NM(226), SITE(154347), t237247, uint32_t(2)); }); });
(void)({ const Value t237248 = g_91800; set(x_91791, NM(49), t237248, SITE(154348)); t237248; });
(void)({ const Value t237249 = x_91791; invoke(t237249, NM(132), SITE(154349), nullptr, uint32_t(0)); });
(void)({ const Value t237250 = x_91791; ({ const Value t237251[] = {gx_91796, Value((y_91797 - (0.008 * num(k_91794))))}; invoke(t237250, NM(139), SITE(154350), t237251, uint32_t(2)); }); });
(void)({ const Value t237252 = x_91791; ({ const Value t237253[] = {tx_91798, Value((y_91797 - h4_91799))}; invoke(t237252, NM(138), SITE(154351), t237253, uint32_t(2)); }); });
(void)({ const Value t237254 = x_91791; ({ const Value t237255[] = {add(tx_91798, Value((0.035 * num(k_91794)))), Value(y_91797), tx_91798, Value((y_91797 + h4_91799))}; invoke(t237254, NM(322), SITE(154352), t237255, uint32_t(4)); }); });
(void)({ const Value t237256 = x_91791; ({ const Value t237257[] = {gx_91796, Value((y_91797 + (0.008 * num(k_91794))))}; invoke(t237256, NM(138), SITE(154353), t237257, uint32_t(2)); }); });
(void)({ const Value t237258 = x_91791; invoke(t237258, NM(137), SITE(154354), nullptr, uint32_t(0)); });
(void)({ const Value t237259 = x_91791; invoke(t237259, NM(134), SITE(154355), nullptr, uint32_t(0)); });
{ double n3_91803 = 0.0;
for (; (n3_91803 < 7.0); (n3_91803 = (n3_91803 + 1.0))) {
{
Value u_91804 = ({ Value t237261 = get(q2_91788, NM(93), SITE(154356)); f45(t237261, 1.5, n3_91803, Value(7.0), undefined); }); double r_91805 = ((0.06 + (0.2 * num(u_91804))) * num(k_91794)); double s2_91806 = std::sin((n3_91803 * 2.7));
(void)({ Value t237262 = add(tx_91798, Value((((0.02 - (num(u_91804) * 0.34)) + (0.1 * s2_91806)) * num(k_91794)))); double t237263 = (y_91797 + (((s2_91806 * 0.16) + (truthy(down5_91790) ? (num(u_91804) * num(add(get(q2_91788, NM(33), SITE(154357)), Value(0.1)))) : ((-num(u_91804)) * 0.18))) * num(k_91794))); f1825(x_91791, t237262, Value(t237263), Value(r_91805), Value(r_91805), c2_91795, Value((0.24 * (1.0 - num(u_91804))))); });
}
} }
return undefined;
}
// gearbox 148810
Value w17128(const Call& c) { (void)c;     Value c2_91877 = c[0]; 
return f5191(c2_91877, TX(2550));
}
// at 149204
Value w17155(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91934 = c.fn->held_()[0]; const Value w_91933 = c.fn->held_()[1]; const double a2_91931 = num(c.fn->held_()[2]); const Value t2_91937 = c.fn->held_()[3]; const Value t1_91936 = c.fn->held_()[4]; const Value t3_91938 = c.fn->held_()[5]; const Value b_91932 = c.fn->held_()[6]; const Value P14_91929 = c.fn->held_()[7];  Value t_91939 = c[0]; 
if (less(t_91939, t0_91934, 0)) {
return made(SHAPE(2353), {({ const Value t237465 = w_91933; ({ const Value t237466[] = {t_91939}; invoke(t237465, NM(6), SITE(154517), t237466, uint32_t(1)); }); }), listed({Value(function(w17156, "", 1, {Value(a2_91931)}, 2))})});
}
Value u_91940 = (less(t_91939, t2_91937, 0) ? ({ const Value t237467[] = {t_91939, t0_91934, t1_91936}; call(G.S23_4667, undefined, t237467, uint32_t(3)); }) : Value((1.0 - num(({ const Value t237468[] = {t_91939, t2_91937, t3_91938}; call(G.S23_4667, undefined, t237468, uint32_t(3)); }))))); Value x_91941 = ({ const Value t237469[] = {Value((a2_91931 - 0.2)), b_91932, u_91940}; call(G.mix28_4664, undefined, t237469, uint32_t(3)); }); bool up6_91942 = less(t_91939, add(t3_91938, Value(0.8)), 1);
if (up6_91942) {
return made(SHAPE(2353), {({ double t237470 = ((num(t_91939) - num(t3_91938)) - 0.8); f4709(Value(t237470), TX(2708), listed({listed({Value(0.0), Value((a2_91931 - 0.3)), TX(48), made(SHAPE(171), {Value((-1.0))})}), listed({Value((std::fabs(((a2_91931 - 0.3) - num(get(P14_91929, NM(420), SITE(154518))))) / 1.15)), get(P14_91929, NM(420), SITE(154519)), TX(48), made(SHAPE(171), {Value(1.0)})})}), undefined); }), listed({Value(function(w17158, "", 1, {Value(a2_91931)}, 2))})});
}
return made(SHAPE(2389), {made(SHAPE(2390), {TX(2708), Value((num(x_91941) - 0.15)), Value(0.0), TX(14638), t_91939, Value((-1.0)), Value(1.0), TX(6252)}), listed({Value(function(w17160, "", 1, {x_91941}, 2))})});
}
// function 149205
Value w17157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91944 = c[0]; 
return ({ const Value t237473[] = {p2_91944}; call(G.creeper_3729, undefined, t237473, uint32_t(1)); });
}
// function 149278
Value w17185(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92011 = c[0]; 
const Value t237630 = c2_92011; needObject(t237630); Value P14_92012 = get(t237630, NM(601), SITE(154664)); Value a2_92013 = get(P14_92012, NM(420), SITE(154665)); Value h4_92014 = ({ const Value t237631[] = {TX(2708), a2_92013}; construct(G.Way2_4423, t237631, uint32_t(2)); });
(void)({ const Value t237634 = ({ const Value t237632 = h4_92014; ({ const Value t237633[] = {add(a2_92013, Value(0.5)), Value(1.0), made(SHAPE(92), {TX(609)})}; invoke(t237632, NM(886), SITE(154666), t237633, uint32_t(3)); }); }); ({ const Value t237635[] = {Value((-1.0))}; invoke(t237634, NM(613), SITE(154667), t237635, uint32_t(1)); }); });
Value t0_92015 = get(h4_92014, NM(93), SITE(154668));
(void)({ const Value t237642 = ({ const Value t237640 = ({ const Value t237638 = ({ const Value t237636 = h4_92014; ({ const Value t237637[] = {TX(610), Value(4.4), made(SHAPE(92), {TX(609)})}; invoke(t237636, NM(890), SITE(154669), t237637, uint32_t(3)); }); }); ({ const Value t237639[] = {TX(743), Value(2.0)}; invoke(t237638, NM(890), SITE(154670), t237639, uint32_t(2)); }); }); ({ const Value t237641[] = {a2_92013}; invoke(t237640, NM(886), SITE(154671), t237641, uint32_t(1)); }); }); invoke(t237642, NM(82), SITE(154672), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(h4_92014, NM(93), SITE(154673)), listed({listed({Value(5.4), TX(2708), TX(15080)})}), ({ const Value t237643 = listed({Value(1.57), Value(3.67)}); ({ const Value t237644[] = {Value(function(w17186, "", 1, {t0_92015}, 2))}; invoke(t237643, NM(41), SITE(154674), t237644, uint32_t(1)); }); }), Value(function(w17187, "at", 1, {h4_92014, a2_92013, P14_92012}, 2))});
}
// function 149500
Value w17253(const Call& c) { (void)c;      
return Value(1.0);
}
// hear 150441
Value w17368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92505 = c[0]; 
(void)({ const Value t239243 = dt_92505; set(self, NM(3717), t239243, SITE(156125)); t239243; });
Value h4_92506 = get(self, NM(2052), SITE(156126)); Value cues_92507 = Value(function(w17369, "cues", 4, {dt_92505, h4_92506, self}, 2)); Value r_92508 = get(self, NM(304), SITE(156127)); Value s2_92509 = get(self, NM(1980), SITE(156128));
if (truthy(r_92508)) {
(void)({ const Value t239244[] = {r_92508, Value(function(w17372, "", 0, {r_92508, self}, 2)), get(r_92508, NM(127), SITE(156129)), get(r_92508, NM(479), SITE(156130))}; call(cues_92507, undefined, t239244, uint32_t(4)); });
} else {
if (truthy(s2_92509)) {
(void)({ const Value t239245[] = {s2_92509, Value(function(w17373, "", 0, {s2_92509, self}, 2)), Value(0.0), get(s2_92509, NM(11), SITE(156131))}; call(cues_92507, undefined, t239245, uint32_t(4)); });
}
}
if (truthy(({ const bool t239246 = equal(get(self, NM(392), SITE(156132)), TX(2708)); !t239246 ? Value(t239246) : get(self, NM(150), SITE(156133)); }))) {
(void)({ Value t239248; t239248 = ({ const Value t239249 = h4_92506; const Value t239250 = get(t239249, NM(474), SITE(156134)); if (t239250.none()) goto L239247; ({ const Value t239251[] = {TX(3905), ({ const bool t239253 = !!truthy(get(self, NM(2229), SITE(156135))); !t239253 ? Value(t239253) : ({ const Value t239252[] = {get(self, NM(93), SITE(156136)), get(self, NM(150), SITE(156137))}; call(G.pumping_4395, undefined, t239252, uint32_t(2)); }); }), ({ const Value t239254 = self; ({ const Value t239255[] = {(truthy(({ Value t239261; t239261 = get(({ const Value t239262 = get(self, NM(418), SITE(156146)); if (t239262.none()) goto L239260; get(t239262, NM(6), SITE(156147)); }), NM(3718), SITE(156148)); L239260: t239261; })) ? ({ const Value t239256[] = {Value(({ Value t239259 = ({ const Value t239257 = get(self, NM(2067), SITE(156138)); ({ const Value t239258[] = {add(get(get(get(get(self, NM(418), SITE(156139)), NM(6), SITE(156140)), NM(3718), SITE(156141)), NM(0), SITE(156142)), Value(0.3))}; invoke(t239257, NM(76), SITE(156143), t239258, uint32_t(1)); }); }); (num(t239259) / num(get(get(self, NM(2067), SITE(156144)), NM(32), SITE(156145)))); }))}; call(G.clamp41_4705, undefined, t239256, uint32_t(1)); }) : Value(0.8))}; invoke(t239254, NM(2105), SITE(156149), t239255, uint32_t(1)); }); })}; call(t239250, t239249, t239251, uint32_t(3)); }); }); L239247: t239248; });
} else {
(void)({ Value t239264; t239264 = ({ const Value t239265 = h4_92506; const Value t239266 = get(t239265, NM(474), SITE(156150)); if (t239266.none()) goto L239263; ({ const Value t239267[] = {TX(3905), null}; call(t239266, t239265, t239267, uint32_t(2)); }); }); L239263: t239264; });
}
(void)({ Value t239269; t239269 = ({ const Value t239270 = h4_92506; const Value t239271 = get(t239270, NM(2273), SITE(156151)); if (t239271.none()) goto L239268; ({ const Value t239272[] = {({ const Value t239273 = listed({r_92508, s2_92509}); ({ const Value t239274[] = {global(NM(476), SITE(156152))}; invoke(t239273, NM(4), SITE(156153), t239274, uint32_t(1)); }); })}; call(t239271, t239270, t239272, uint32_t(1)); }); }); L239268: t239269; });
(void)({ const double t239275 = 0.0; set(self, NM(3717), Value(t239275), SITE(156154)); t239275; });
return undefined;
}
// function 151166
Value w17511(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_92913 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_92914 = c[0]; 
(void)({ const Value t240557 = p2_92914; ({ const Value t240558[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t240559 = listed({TX(3854), TX(2401), TX(3855), TX(3564)}); element(t240559, n3_92913->v); }), G.INK15_4725, Value(0.01)}; invoke(t240557, NM(97), SITE(157427), t240558, uint32_t(7)); }); });
(void)({ const Value t240560 = p2_92914; ({ const Value t240561[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(3831), Value(0.0)}; invoke(t240560, NM(97), SITE(157428), t240561, uint32_t(6)); }); });
return undefined;
}
// live 152255
Value w17677(const Call& c) { (void)c;      
return undefined;
}
// table 152945
Value w17757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242788 = self; needObject(t242788); Value L2_93760 = get(t242788, NM(190), SITE(159045)); Value w_93761 = get(t242788, NM(32), SITE(159046)); Value h4_93762 = get(t242788, NM(155), SITE(159047)); Value pd_93763 = get(t242788, NM(3750), SITE(159048)); double H5_93764 = (num(h4_93762) - num(get(L2_93760, NM(798), SITE(159049)))); Value c2_93765 = ({ const Value t242789 = self; ({ const Value t242790[] = {Value((num(w_93761) * num(pd_93763))), Value(((H5_93764 + 2.0) * num(pd_93763)))}; invoke(t242789, NM(1461), SITE(159050), t242790, uint32_t(2)); }); }); Value x_93766 = ({ const Value t242791 = c2_93765; ({ const Value t242792[] = {TX(304)}; invoke(t242791, NM(592), SITE(159051), t242792, uint32_t(1)); }); }); Value R3_93767 = ({ const Value t242793[] = {Value(11.0)}; call(G.rng8_4840, undefined, t242793, uint32_t(1)); }); double vx_93768 = (num(w_93761) / 2.0); double hz_93769 = ({ Value t242794 = get(L2_93760, NM(2407), SITE(159052)); (num(t242794) - num(get(L2_93760, NM(798), SITE(159053)))); });
(void)({ const Value t242795 = x_93766; ({ const Value t242796[] = {pd_93763, pd_93763}; invoke(t242795, NM(128), SITE(159054), t242796, uint32_t(2)); }); });
(void)({ const Value t242797 = x_93766; ({ const Value t242798[] = {Value(0.0), Value(2.0)}; invoke(t242797, NM(153), SITE(159055), t242798, uint32_t(2)); }); });
(void)({ const Value t242799 = TX(15460); set(x_93766, NM(49), t242799, SITE(159056)); t242799; });
(void)({ const Value t242800 = x_93766; ({ const Value t242801[] = {Value(0.0), Value(0.0), w_93761, Value(H5_93764)}; invoke(t242800, NM(235), SITE(159057), t242801, uint32_t(4)); }); });
double n3_93771 = (truthy(get(self, NM(423), SITE(159058))) ? 15.0 : 9.0); double W6_93772 = ((num(w_93761) * 1.9) / n3_93771);
{ double i_93778 = (-1.0);
for (; (i_93778 <= n3_93771); (i_93778 = (i_93778 + 1.0))) {
{
double a2_93779 = ({ double t242803 = (vx_93768 - (num(w_93761) * 0.95)); (t242803 + (i_93778 * W6_93772)); }); double b_93780 = (a2_93779 + W6_93772);
(void)({ const Value t242804 = x_93766; invoke(t242804, NM(132), SITE(159059), nullptr, uint32_t(0)); });
(void)({ const Value t242805 = x_93766; ({ const Value t242806[] = {Value(f17758(a2_93779, 0.0, vx_93768, hz_93769, H5_93764)), Value(0.0)}; invoke(t242805, NM(139), SITE(159060), t242806, uint32_t(2)); }); });
(void)({ const Value t242807 = x_93766; ({ const Value t242808[] = {Value(f17758(b_93780, 0.0, vx_93768, hz_93769, H5_93764)), Value(0.0)}; invoke(t242807, NM(138), SITE(159061), t242808, uint32_t(2)); }); });
(void)({ const Value t242809 = x_93766; ({ const Value t242810[] = {Value(f17758(b_93780, H5_93764, vx_93768, hz_93769, H5_93764)), Value(H5_93764)}; invoke(t242809, NM(138), SITE(159062), t242810, uint32_t(2)); }); });
(void)({ const Value t242811 = x_93766; ({ const Value t242812[] = {Value(f17758(a2_93779, H5_93764, vx_93768, hz_93769, H5_93764)), Value(H5_93764)}; invoke(t242811, NM(138), SITE(159063), t242812, uint32_t(2)); }); });
(void)({ const Value t242813 = x_93766; invoke(t242813, NM(137), SITE(159064), nullptr, uint32_t(0)); });
(void)({ const Value t242816 = glue({TX(73), (less(call(R3_93767, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15461) : TX(15462)), TX(25), ({ const Value t242814 = Value((0.05 + (0.16 * num(call(R3_93767, undefined, nullptr, uint32_t(0)))))); ({ const Value t242815[] = {Value(3.0)}; invoke(t242814, NM(145), SITE(159065), t242815, uint32_t(1)); }); }), TX(74)}); set(x_93766, NM(49), t242816, SITE(159066)); t242816; });
(void)({ const Value t242817 = x_93766; invoke(t242817, NM(134), SITE(159067), nullptr, uint32_t(0)); });
{ double g_93781 = 0.0;
for (; (g_93781 < 9.0); (g_93781 = (g_93781 + 1.0))) {
{
double u_93782 = (a2_93779 + (W6_93772 * num(call(R3_93767, undefined, nullptr, uint32_t(0))))); double y12_93783 = ((H5_93764 * num(call(R3_93767, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_93784 = (y12_93783 + (H5_93764 * (0.15 + (0.4 * num(call(R3_93767, undefined, nullptr, uint32_t(0))))))); double s2_93785 = ((W6_93772 * 0.05) * (num(call(R3_93767, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t242821 = glue({TX(15463), ({ const Value t242819 = Value((0.1 + (0.18 * num(call(R3_93767, undefined, nullptr, uint32_t(0)))))); ({ const Value t242820[] = {Value(3.0)}; invoke(t242819, NM(145), SITE(159068), t242820, uint32_t(1)); }); }), TX(74)}); set(x_93766, NM(131), t242821, SITE(159069)); t242821; });
(void)({ const Value t242822 = add(Value(0.7), call(R3_93767, undefined, nullptr, uint32_t(0))); set(x_93766, NM(135), t242822, SITE(159070)); t242822; });
(void)({ const Value t242823 = x_93766; invoke(t242823, NM(132), SITE(159071), nullptr, uint32_t(0)); });
(void)({ const Value t242824 = x_93766; ({ const Value t242825[] = {Value(f17758(u_93782, y12_93783, vx_93768, hz_93769, H5_93764)), Value(y12_93783)}; invoke(t242824, NM(139), SITE(159072), t242825, uint32_t(2)); }); });
(void)({ const Value t242826 = x_93766; ({ const Value t242827[] = {Value(f17758((u_93782 + (s2_93785 * 3.0)), ((y12_93783 + y2_93784) / 2.0), vx_93768, hz_93769, H5_93764)), Value(((y12_93783 + y2_93784) / 2.0)), Value(f17758((u_93782 + s2_93785), y2_93784, vx_93768, hz_93769, H5_93764)), Value(y2_93784)}; invoke(t242826, NM(322), SITE(159073), t242827, uint32_t(4)); }); });
(void)({ const Value t242828 = x_93766; invoke(t242828, NM(136), SITE(159074), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_93767, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_93786 = (H5_93764 * (0.1 + (0.7 * num(call(R3_93767, undefined, nullptr, uint32_t(0)))))); double u_93787 = (a2_93779 + (W6_93772 * (0.3 + (0.4 * num(call(R3_93767, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t242829 = TX(15464); set(x_93766, NM(49), t242829, SITE(159075)); t242829; });
(void)({ const Value t242830 = x_93766; invoke(t242830, NM(132), SITE(159076), nullptr, uint32_t(0)); });
(void)({ const Value t242831 = x_93766; ({ const Value t242832[] = {Value(f17758(u_93787, y2_93786, vx_93768, hz_93769, H5_93764)), Value(y2_93786), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU80_4831}; invoke(t242831, NM(133), SITE(159077), t242832, uint32_t(7)); }); });
(void)({ const Value t242833 = x_93766; invoke(t242833, NM(134), SITE(159078), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242834 = TX(15465); set(x_93766, NM(131), t242834, SITE(159079)); t242834; });
(void)({ const double t242835 = 1.3; set(x_93766, NM(135), Value(t242835), SITE(159080)); t242835; });
(void)({ const Value t242836 = x_93766; invoke(t242836, NM(132), SITE(159081), nullptr, uint32_t(0)); });
(void)({ const Value t242837 = x_93766; ({ const Value t242838[] = {Value(f17758(a2_93779, 0.0, vx_93768, hz_93769, H5_93764)), Value(0.0)}; invoke(t242837, NM(139), SITE(159082), t242838, uint32_t(2)); }); });
(void)({ const Value t242839 = x_93766; ({ const Value t242840[] = {Value(f17758(a2_93779, H5_93764, vx_93768, hz_93769, H5_93764)), Value(H5_93764)}; invoke(t242839, NM(138), SITE(159083), t242840, uint32_t(2)); }); });
(void)({ const Value t242841 = x_93766; invoke(t242841, NM(136), SITE(159084), nullptr, uint32_t(0)); });
}
} }
for (Walk t242842(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t242842.next();) { const Value t242843 = listOf(t242842.now()); Value a2_93788 = element(t242843, 0.0); Value y2_93789 = element(t242843, 1.0); Value r_93790 = element(t242843, 2.0);
{
(void)({ const Value t242844 = TX(15466); set(x_93766, NM(131), t242844, SITE(159085)); t242844; });
(void)({ const double t242845 = 1.8; set(x_93766, NM(135), Value(t242845), SITE(159086)); t242845; });
(void)({ const Value t242846 = x_93766; invoke(t242846, NM(132), SITE(159087), nullptr, uint32_t(0)); });
(void)({ const Value t242847 = x_93766; ({ const Value t242848[] = {Value((num(w_93761) * num(a2_93788))), Value((H5_93764 * num(y2_93789))), r_93790, Value((num(r_93790) * G.F5_4837)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t242847, NM(133), SITE(159088), t242848, uint32_t(7)); }); });
(void)({ const Value t242849 = x_93766; invoke(t242849, NM(136), SITE(159089), nullptr, uint32_t(0)); });
}
}
Value m3_93773 = ({ const Value t242850 = self; ({ const Value t242851[] = {Value((num(w_93761) / 4.0)), Value((H5_93764 / 4.0))}; invoke(t242850, NM(1461), SITE(159090), t242851, uint32_t(2)); }); }); Value y_93774 = ({ const Value t242852 = m3_93773; ({ const Value t242853[] = {TX(304)}; invoke(t242852, NM(592), SITE(159091), t242853, uint32_t(1)); }); });
(void)({ const Value t242854 = y_93774; ({ const Value t242855[] = {Value(0.25), Value(0.25)}; invoke(t242854, NM(128), SITE(159092), t242855, uint32_t(2)); }); });
(void)({ const Value t242856 = TX(15467); set(y_93774, NM(49), t242856, SITE(159093)); t242856; });
(void)({ const Value t242857 = y_93774; ({ const Value t242858[] = {Value(0.0), Value(0.0), w_93761, Value(H5_93764)}; invoke(t242857, NM(235), SITE(159094), t242858, uint32_t(4)); }); });
(void)({ const Value t242859 = TX(283); set(y_93774, NM(273), t242859, SITE(159095)); t242859; });
double cy_93775 = ({ double t242861 = ({ Value t242860 = get(L2_93760, NM(1026), SITE(159096)); (num(t242860) - num(get(L2_93760, NM(798), SITE(159097)))); }); (t242861 - (truthy(get(self, NM(423), SITE(159098))) ? 4.0 : 12.0)); });
(void)({ double t242862 = (num(w_93761) * 0.5); double t242863 = (num(w_93761) * (truthy(get(self, NM(423), SITE(159099))) ? 0.62 : 0.85)); double t242864 = (H5_93764 * (truthy(get(self, NM(423), SITE(159100))) ? 0.82 : 0.62)); f1825(y_93774, Value(t242862), Value(cy_93775), Value(t242863), Value(t242864), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t242865 = (num(w_93761) * 0.5); double t242866 = (num(w_93761) * 0.42); f1825(y_93774, Value(t242865), Value(cy_93775), Value(t242866), Value((H5_93764 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t242867 = TX(1722); set(x_93766, NM(273), t242867, SITE(159101)); t242867; });
(void)({ const Value t242868 = x_93766; ({ const Value t242869[] = {m3_93773, Value(1.0), Value(1.0), Value((num(get(m3_93773, NM(51), SITE(159102))) - 2.0)), Value((num(get(m3_93773, NM(338), SITE(159103))) - 2.0)), Value(0.0), Value(0.0), w_93761, Value(H5_93764)}; invoke(t242868, NM(152), SITE(159104), t242869, uint32_t(9)); }); });
(void)({ const Value t242870 = TX(98); set(x_93766, NM(273), t242870, SITE(159105)); t242870; });
(void)({ const Value t242871 = TX(15468); set(x_93766, NM(49), t242871, SITE(159106)); t242871; });
(void)({ const Value t242872 = x_93766; ({ const Value t242873[] = {Value(0.0), Value((-2.0)), w_93761, Value(2.0)}; invoke(t242872, NM(235), SITE(159107), t242873, uint32_t(4)); }); });
(void)({ const Value t242874 = TX(15469); set(x_93766, NM(49), t242874, SITE(159108)); t242874; });
(void)({ const Value t242875 = x_93766; ({ const Value t242876[] = {Value(0.0), Value(0.0), w_93761, Value(1.0)}; invoke(t242875, NM(235), SITE(159109), t242876, uint32_t(4)); }); });
return made(SHAPE(789), {c2_93765});
}
// function 153453
Value w17827(const Call& c) { (void)c;     Value k_94136 = c[0]; 
return listed({k_94136, listed({TX(15556), TX(3415)})});
}
// function 153463
Value w17835(const Call& c) { (void)c;   const Value keep4_94142 = c.fn->held_()[0];  Value q2_94151 = c[0]; 
return ({ const Value t243630 = keep4_94142; ({ const Value t243631[] = {q2_94151}; invoke(t243630, NM(10), SITE(159669), t243631, uint32_t(1)); }); });
}
// function 154072
Value w17908(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94395 = c.fn->held_()[0];  Value p_94401 = c[0]; 
return ({ const Value t244418 = get(G.PLACES7_4827, NM(2720), SITE(160256)); ({ const Value t244419[] = {p_94401, b_94395}; invoke(t244418, NM(799), SITE(160257), t244419, uint32_t(2)); }); });
}
// function 154078
Value w17909(const Call& c) { (void)c;   const Value z_94404 = c.fn->held_()[0];  Value o2_94412 = c[0]; 
return ({ Value t244421 = ({ Value t244420 = element(z_94404, o2_94412); add(t244420, element(z_94404, add(o2_94412, Value(1.0)))); }); add(t244421, element(z_94404, add(o2_94412, Value(2.0)))); });
}
// function 154159
Value w17920(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_94455 = c.fn->held_()[0];  Value p2_94483 = c[0]; 
for (Walk t244590(fire4_94455); t244590.next();) { const Value t244591 = listOf(t244590.now()); Value u_94484 = element(t244591, 0.0); Value q2_94485 = element(t244591, 1.0);
(void)({ const Value t244592 = self; ({ const Value t244593[] = {p2_94483, u_94484, q2_94485}; invoke(t244592, NM(1939), SITE(160361), t244593, uint32_t(3)); }); });
}
return undefined;
}
// prace 154803
Value w18016(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94848 = c[0]; 
Value la_94849 = ({ const Value t245391[] = {get(q2_94848, NM(815), SITE(160725))}; call(G.long2_4916, undefined, t245391, uint32_t(1)); }); Value lb_94850 = ({ const Value t245392[] = {get(q2_94848, NM(3006), SITE(160726))}; call(G.long2_4916, undefined, t245392, uint32_t(1)); }); double w_94851 = Jmax(11.5, num(add(add(la_94849, Value(Jmin(num(lb_94850), 5.0))), Value(3.4)))); double a2_94852 = (0.3 + (num(la_94849) / 2.0)); Value b_94853 = ({ Value t245393 = add(la_94849, Value(2.9)); add(t245393, Value((num(lb_94850) / 2.0))); });
return made(SHAPE(2507), {Value(w_94851), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t245394 = G.UNDER3_4929; ({ const Value t245395[] = {Value(function(w18017, "", 1, {Value(w_94851)}, 2))}; invoke(t245394, NM(41), SITE(160727), t245395, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4131), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(13611), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(13612), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4123), Value((-4.0)), Value(0.6)})}), Value(function(w18018, "back", 3, {la_94849, lb_94850}, 2)), Value(function(w18019, "live", 2, {q2_94848, Value(a2_94852), b_94853, la_94849}, 2))});
}
// back 155079
Value w18060(const Call& c) { Globals& G = *now_; (void)c;     Value p_94967 = c[0]; Value w_94968 = c[1]; Value h4_94969 = c[2]; 
(void)({ const Value t245694[] = {p_94967, Value((-0.1)), add(w_94968, Value(0.2)), h4_94969, TX(15793), TX(3462)}; call(G.block5_4926, undefined, t245694, uint32_t(6)); });
(void)({ const Value t245695[] = {p_94967, Value(0.7), Value(2.6), Value(1.6), TX(15794)}; call(G.planks3_4933, undefined, t245695, uint32_t(5)); });
for (Walk t245696(listed({Value(0.12), Value(1.02)})); t245696.next();) { Value y_94970 = t245696.now();
(void)({ const Value t245697 = p_94967; ({ const Value t245698[] = {Value(0.72), y_94970, Value(2.56), Value(0.1), TX(15795), G.INK21_4904}; invoke(t245697, NM(97), SITE(160855), t245698, uint32_t(6)); }); });
}
for (Walk t245699(listed({Value(0.13), Value(1.03)})); t245699.next();) { Value y_94971 = t245699.now();
{
(void)({ const Value t245700 = p_94967; ({ const Value t245701[] = {Value(0.6), y_94971, Value(0.5), Value(0.07), TX(5202), G.INK21_4904, Value(0.02)}; invoke(t245700, NM(97), SITE(160856), t245701, uint32_t(7)); }); });
(void)({ const Value t245702 = p_94967; ({ const Value t245703[] = {Value(1.02), add(y_94971, Value(0.035)), Value(0.014), TX(2467), Value(0.0)}; invoke(t245702, NM(80), SITE(160857), t245703, uint32_t(5)); }); });
}
}
(void)({ const Value t245704 = p_94967; ({ const Value t245705[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(3877), G.INK21_4904, Value(0.015)}; invoke(t245704, NM(97), SITE(160858), t245705, uint32_t(7)); }); });
(void)({ const Value t245706 = p_94967; ({ const Value t245707[] = {Value(1.96), Value(0.9), Value(0.035), TX(3564), G.INK21_4904, Value(0.006)}; invoke(t245706, NM(80), SITE(160859), t245707, uint32_t(6)); }); });
(void)({ const Value t245708 = p_94967; ({ const Value t245709[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(2480), Value(0.0)}; invoke(t245708, NM(97), SITE(160860), t245709, uint32_t(6)); }); });
(void)({ const Value t245710 = p_94967; ({ const Value t245711[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(2407), G.INK21_4904, Value(0.02)}; invoke(t245710, NM(97), SITE(160861), t245711, uint32_t(7)); }); });
{ double i_94972 = 0.0;
for (; (i_94972 < 17.0); (i_94972 = (i_94972 + 1.0))) {
{
double a2_94973 = (1.82 + (0.28 * num(({ const Value t245713[] = {Value(1.0), Value(i_94972)}; call(G.hash_29, undefined, t245713, uint32_t(2)); })))); double y_94974 = (0.72 + (0.28 * num(({ const Value t245714[] = {Value(2.0), Value(i_94972)}; call(G.hash_29, undefined, t245714, uint32_t(2)); })))); double r_94975 = (0.06 + (0.13 * num(({ const Value t245715[] = {Value(3.0), Value(i_94972)}; call(G.hash_29, undefined, t245715, uint32_t(2)); }))));
(void)({ const Value t245716 = p_94967; ({ const Value t245717[] = {listed({listed({Value(a2_94973), Value(y_94974)}), listed({Value((a2_94973 + (r_94975 * (num(({ const Value t245718[] = {Value(4.0), Value(i_94972)}; call(G.hash_29, undefined, t245718, uint32_t(2)); })) - 0.35)))), Value((y_94974 - (r_94975 * 0.6)))})}), (truthy(Jmod(i_94972, 3.0)) ? TX(2466) : TX(15796)), Value(0.007)}; invoke(t245716, NM(156), SITE(160862), t245717, uint32_t(3)); }); });
}
} }
(void)({ const Value t245719 = p_94967; ({ const Value t245720[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(15797), G.INK21_4904, Value(0.004)}; invoke(t245719, NM(571), SITE(160863), t245720, uint32_t(4)); }); });
(void)({ const Value t245721[] = {p_94967, w_94968, TX(15798), Value(0.06)}; call(G.tarmac2_4925, undefined, t245721, uint32_t(4)); });
{ double i_94976 = 0.0;
for (; (i_94976 < 12.0); (i_94976 = (i_94976 + 1.0))) {
(void)({ const Value t245723 = p_94967; ({ const Value t245724[] = {listed({listed({Value((num(({ const Value t245725[] = {Value(5.0), Value(i_94976)}; call(G.hash_29, undefined, t245725, uint32_t(2)); })) * num(w_94968))), Value(0.06)}), listed({Value(((num(({ const Value t245726[] = {Value(5.0), Value(i_94976)}; call(G.hash_29, undefined, t245726, uint32_t(2)); })) * num(w_94968)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t245727[] = {Value(6.0), Value(i_94976)}; call(G.hash_29, undefined, t245727, uint32_t(2)); })))))})}), TX(15781), Value(0.008)}; invoke(t245723, NM(156), SITE(160864), t245724, uint32_t(3)); }); });
} }
(void)({ const Value t245728 = p_94967; ({ const Value t245729[] = {Value(2.65), Value((-0.07)), Value(function(w18061, "", 1, {}, 2))}; invoke(t245728, NM(404), SITE(160865), t245729, uint32_t(3)); }); });
(void)({ const Value t245730 = p_94967; ({ const Value t245731[] = {Value(3.72), Value((-0.06)), Value(function(w18062, "", 1, {}, 2))}; invoke(t245730, NM(404), SITE(160866), t245731, uint32_t(3)); }); });
return undefined;
}
// function 155218
Value w18085(const Call& c) { (void)c;     Value p2_95024 = c[0]; 
return ({ const Value t245900 = p2_95024; ({ const Value t245901[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(15832), Value(0.06)}; invoke(t245900, NM(156), SITE(160926), t245901, uint32_t(3)); }); });
}
// live 155511
Value w18133(const Call& c) { Globals& G = *now_; (void)c;     Value p_95147 = c[0]; Value t_95148 = c[1]; 
double X_95149 = 0.74; double Y_95150 = 0.022; double W6_95151 = 0.52; double H5_95152 = 0.375; Value u_95153 = ({ const Value t246305[] = {t_95148, Value(1.1), Value(2.3)}; call(G.st3_4861, undefined, t246305, uint32_t(3)); }); double c2_95154 = std::cos((M_PI * num(u_95153)));
(void)({ const Value t246306 = p_95147; ({ const Value t246307[] = {listed({listed({Value(((X_95149 - W6_95151) + 0.01)), Value((Y_95150 - 0.008))}), listed({Value(((X_95149 + W6_95151) + 0.01)), Value((Y_95150 - 0.008))}), listed({Value(((X_95149 + W6_95151) + 0.01)), Value(((Y_95150 + H5_95152) - 0.01))}), listed({Value(((X_95149 - W6_95151) + 0.01)), Value(((Y_95150 + H5_95152) - 0.01))})}), TX(15773), Value(0.0)}; invoke(t246306, NM(571), SITE(161061), t246307, uint32_t(3)); }); });
Value left_95155 = Value(function(w18134, "left", 1, {Value(W6_95151), Value(H5_95152)}, 2)); Value eleven_95156 = Value(function(w18136, "eleven", 1, {Value(W6_95151), Value(H5_95152)}, 2));
Value front5_95157 = Value(function(w18139, "front5", 1, {Value(W6_95151), Value(H5_95152)}, 2));

if (less(u_95153, Value(1.0), 3)) {
(void)({ const Value t246308 = p_95147; ({ const Value t246309[] = {Value((X_95149 - W6_95151)), Value(Y_95150), left_95155}; invoke(t246308, NM(404), SITE(161062), t246309, uint32_t(3)); }); });
} else {
(void)({ const Value t246310 = p_95147; ({ const Value t246311[] = {Value((X_95149 - W6_95151)), Value(Y_95150), Value(function(w18142, "", 1, {Value(W6_95151), Value(H5_95152), Value(Y_95150)}, 2))}; invoke(t246310, NM(404), SITE(161063), t246311, uint32_t(3)); }); });
}
(void)f18141(1.0, eleven_95156, p_95147, X_95149, Y_95150);
if (less(u_95153, Value(1.0), 0)) {
{
if ((c2_95154 > 0.0)) {
(void)f18141(Jmax(0.01, c2_95154), front5_95157, p_95147, X_95149, Y_95150);
} else {
(void)({ const Value t246312 = p_95147; ({ const Value t246313[] = {Value((X_95149 + (c2_95154 * W6_95151))), Value(Y_95150), left_95155, Value(0.0), Value(Jmax(0.01, (-c2_95154))), Value(1.0)}; invoke(t246312, NM(404), SITE(161064), t246313, uint32_t(6)); }); });
}
(void)({ const Value t246314 = p_95147; ({ const Value t246315[] = {Value(Jmin(X_95149, (X_95149 + (c2_95154 * W6_95151)))), Value(Y_95150), Value((std::fabs(c2_95154) * W6_95151)), Value(H5_95152), glue({TX(15887), Value((0.28 * (1.0 - std::fabs(c2_95154)))), TX(74)}), Value(0.0)}; invoke(t246314, NM(97), SITE(161065), t246315, uint32_t(6)); }); });
}
}
Value n3_95159 = ({ const Value t246316[] = {Value(((num(t_95148) - 4.1) / 1.1))}; call(G.clamp49_4905, undefined, t246316, uint32_t(1)); });
if (less(n3_95159, Value(0.0), 1)) {
{
Value P14_95174 = Value(array());
{ double i_95175 = 0.0;
for (; ({ double t246318 = i_95175; (t246318 <= (40.0 * num(n3_95159))); }); (i_95175 = (i_95175 + 1.0))) {
{
double a2_95176 = (0.75 - ((i_95175 / 40.0) * 6.7));
(void)({ const Value t246319 = P14_95174; ({ const Value t246320[] = {listed({Value((((X_95149 + 0.285) + (0.136 * std::cos(a2_95176))) + (0.003 * num(({ const Value t246321[] = {Value(i_95175)}; call(G.sin9_4909, undefined, t246321, uint32_t(1)); }))))), Value((((Y_95150 + 0.199) + (0.113 * std::sin(a2_95176))) + ((0.004 * i_95175) / 40.0)))})}; invoke(t246319, NM(5), SITE(161066), t246320, uint32_t(1)); }); });
}
} }
(void)({ const Value t246322 = p_95147; ({ const Value t246323[] = {P14_95174, TX(15251), Value(0.006)}; invoke(t246322, NM(156), SITE(161067), t246323, uint32_t(3)); }); });
}
}
return undefined;
}
// save 155785
Value w18190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246664 = get(get(self, NM(3285), SITE(161380)), NM(1479), SITE(161381)); ({ const Value t246665[] = {TX(4415), get(self, NM(81), SITE(161382))}; invoke(t246664, NM(150), SITE(161383), t246665, uint32_t(2)); }); });
return undefined;
}
// function 155839
Value w18196(const Call& c) { (void)c;   const double id_95276 = num(c.fn->held_()[0]);  Value l_95278 = c[0]; 
return Value(equal(get(l_95278, NM(1), SITE(161494)), Value(id_95276)));
}
// function 156276
Value w18333(const Call& c) { (void)c;     Value c2_95572 = c[0]; 
return get(c2_95572, NM(1852), SITE(162631));
}
// buzz 156663
Value w18376(const Call& c) { Globals& G = *now_; (void)c;     Value ms_95625 = c[0]; 
if (truthy(get(get(G.S36_4984, NM(2221), SITE(162841)), NM(3061), SITE(162842)))) {
{
Box* at11_95626 = box(Value(0.0));
if (truthy(({ const Value t248007 = global(NM(126), SITE(162843)); ({ const Value t248008[] = {ms_95625}; invoke(t248007, NM(1505), SITE(162844), t248008, uint32_t(1)); }); }))) {
(void)({ const Value t248009 = ms_95625; ({ const Value t248010[] = {Value(function(w18377, "", 2, {Value(reinterpret_cast<uint64_t>(at11_95626), 0)}, 2))}; invoke(t248009, NM(12), SITE(162845), t248010, uint32_t(1)); }); });
} else {
if (less(ms_95625, Value(30.0), 3)) {
(void)({ const Value t248011 = G.rum_5174; ({ const Value t248012[] = {Value(Jmax(60.0, num(ms_95625))), Value((less(ms_95625, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_95625, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t248011, NM(823), SITE(162846), t248012, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t248016 = get(get(G.S36_4984, NM(2221), SITE(162847)), NM(3061), SITE(162848)); !truthy(t248016) ? t248016 : ({ Value t248014; t248014 = ({ const Value t248015 = get(global(NM(2285), SITE(162849)), NM(3778), SITE(162850)); if (t248015.none()) goto L248013; get(t248015, NM(3779), SITE(162851)); }); L248013: t248014; }); }))) {
{ try {
(void)({ Value t248019; t248019 = ({ const Value t248020 = global(NM(2285), SITE(162852)); const Value t248021 = get(t248020, NM(3780), SITE(162853)); if (t248021.none()) goto L248018; ({ const Value t248022[] = {ms_95625}; call(t248021, t248020, t248022, uint32_t(1)); }); }); L248018: t248019; });
}
 catch (Thrown& t248017) { (void)t248017; 
} }
}
return undefined;
}
// function 156666
Value w18377(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_95626 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_95627 = c[0]; Value i_95628 = c[1]; 
if ((Jmod(num(i_95628), 2.0) == 0.0)) {
(void)({ const Value t248023 = G.rum_5174; ({ const Value t248024[] = {Value(Jmax(50.0, num(q2_95627))), Value(0.75), Value(0.6), at11_95626->v}; invoke(t248023, NM(823), SITE(162854), t248024, uint32_t(4)); }); });
}
(void)(at11_95626->v = add(at11_95626->v, q2_95627));
return undefined;
}
// function 156678
Value w18379(const Call& c) { Globals& G = *now_; (void)c;     Value e_95631 = c[0]; Value a2_95632 = c[1]; Value b_95633 = c[2]; 
if (equal(get(G.S36_4984, NM(988), SITE(162856)), TX(2610))) {
(void)({ const Value t248028 = G.tour_5152; ({ const Value t248029[] = {e_95631, a2_95632, b_95633}; invoke(t248028, NM(1899), SITE(162857), t248029, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_4984, NM(988), SITE(162858)), TX(2058))) {
(void)({ const Value t248030 = G.stage_4977; ({ const Value t248031[] = {e_95631, a2_95632, b_95633}; invoke(t248030, NM(1899), SITE(162859), t248031, uint32_t(3)); }); });
} else {
(void)({ const Value t248032 = G.strip3_4976; ({ const Value t248033[] = {e_95631, a2_95632, b_95633}; invoke(t248032, NM(1899), SITE(162860), t248033, uint32_t(3)); }); });
}
}
(void)({ const Value t248034 = G.stand6_4967; ({ const Value t248035[] = {e_95631, made(SHAPE(1216), {a2_95632, b_95633})}; invoke(t248034, NM(171), SITE(162861), t248035, uint32_t(2)); }); });
Value r_95634 = get(G.S36_4984, NM(304), SITE(162862));
{ const Value t248036 = e_95631; int t248037 = -1; if (t248037 < 0 && equal(t248036, Value(1.0))) t248037 = 0; if (t248037 < 0 && equal(t248036, Value(2.0))) t248037 = 1; if (t248037 < 0 && equal(t248036, Value(3.0))) t248037 = 2; if (t248037 < 0 && equal(t248036, Value(4.0))) t248037 = 3; if (t248037 < 0 && equal(t248036, Value(5.0))) t248037 = 4; if (t248037 < 0 && equal(t248036, Value(6.0))) t248037 = 5; if (t248037 < 0 && equal(t248036, Value(7.0))) t248037 = 6; if (t248037 < 0 && equal(t248036, Value(9.0))) t248037 = 7; if (t248037 < 0 && equal(t248036, Value(10.0))) t248037 = 8; if (t248037 < 0 && equal(t248036, Value(11.0))) t248037 = 9; if (t248037 < 0 && equal(t248036, Value(12.0))) t248037 = 10; if (t248037 < 0 && equal(t248036, Value(13.0))) t248037 = 11; if (t248037 < 0 && equal(t248036, Value(14.0))) t248037 = 12; if (t248037 < 0 && equal(t248036, Value(15.0))) t248037 = 13; if (t248037 < 0 && equal(t248036, Value(16.0))) t248037 = 14; if (t248037 < 0 && equal(t248036, Value(17.0))) t248037 = 15; if (t248037 < 0 && equal(t248036, Value(18.0))) t248037 = 16; if (t248037 < 0 && equal(t248036, Value(19.0))) t248037 = 17; if (t248037 < 0 && equal(t248036, Value(21.0))) t248037 = 18; if (t248037 < 0 && equal(t248036, Value(22.0))) t248037 = 19; if (t248037 < 0 && equal(t248036, Value(23.0))) t248037 = 20; if (t248037 < 0 && equal(t248036, Value(24.0))) t248037 = 21; if (t248037 < 0 && equal(t248036, Value(25.0))) t248037 = 22; if (t248037 < 0 && equal(t248036, Value(26.0))) t248037 = 23; if (t248037 < 0 && equal(t248036, Value(28.0))) t248037 = 24; if (t248037 < 0 && equal(t248036, Value(29.0))) t248037 = 25; if (t248037 < 0 && equal(t248036, Value(30.0))) t248037 = 26; if (t248037 < 0 && equal(t248036, Value(31.0))) t248037 = 27; if (t248037 < 0 && equal(t248036, Value(20.0))) t248037 = 28; switch (t248037) {
case 0: {
(void)({ const Value t248038 = get(r_95634, NM(1887), SITE(162863)); ({ const Value t248039[] = {listed({a2_95632, b_95633})}; invoke(t248038, NM(5), SITE(162864), t248039, uint32_t(1)); }); });
if (truthy(({ const bool t248044 = less(lengthOf(get(r_95634, NM(1887), SITE(162865)), SITE(162866)), Value(2.0), 1); !t248044 ? Value(t248044) : ({ const Value t248042 = ({ const Value t248040 = get(r_95634, NM(1887), SITE(162867)); ({ const Value t248041[] = {Value((-3.0))}; invoke(t248040, NM(187), SITE(162868), t248041, uint32_t(1)); }); }); ({ const Value t248043[] = {Value(function(w18380, "", 1, {}, 2))}; invoke(t248042, NM(268), SITE(162869), t248043, uint32_t(1)); }); }); }))) {
(void)({ const Value t248045 = G.pa_4966; ({ const Value t248046[] = {Value(0.0), TX(3079)}; invoke(t248045, NM(935), SITE(162870), t248046, uint32_t(2)); }); });
}
if (truthy(({ const Value t248047 = get(get(G.S36_4984, NM(2184), SITE(162871)), NM(233), SITE(162872)); truthy(t248047) ? t248047 : get(get(G.S36_4984, NM(2184), SITE(162873)), NM(1017), SITE(162874)); }))) {
(void)({ const Value t248048[] = {element(listed({glue({TX(16182), Value(double(i32(num(b_95633)) | i32(0.0)))}), glue({TX(16183), Value(double(i32(num(b_95633)) | i32(0.0)))}), glue({TX(16184), Value(double(i32(num(b_95633)) | i32(0.0)))}), glue({TX(16185), Value(double(i32(num(b_95633)) | i32(0.0)))})}), a2_95632), (equal(a2_95632, Value(3.0)) ? TX(2609) : (equal(a2_95632, Value(2.0)) ? TX(26) : TX(4575))), Value(900.0)}; call(G.say3_6180, undefined, t248048, uint32_t(3)); });
}
(void)({ const Value t248049[] = {Value((equal(a2_95632, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5012, undefined, t248049, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_4984, NM(2158), SITE(162875)))) {
({ const Value t248050 = get(G.S36_4984, NM(2158), SITE(162876)); const Value t248052 = get(t248050, NM(3637), SITE(162877)); const double t248053 = (num(t248052) + 1.0); set(t248050, NM(3637), Value(t248053), SITE(162878)); t248053; });
}
(void)({ const Value t248054 = get(r_95634, NM(1948), SITE(162879)); ({ const Value t248055[] = {TX(16186)}; invoke(t248054, NM(5), SITE(162880), t248055, uint32_t(1)); }); });
(void)({ const Value t248056 = G.pa_4966; ({ const Value t248057[] = {Value(1.0), TX(16187)}; invoke(t248056, NM(935), SITE(162881), t248057, uint32_t(2)); }); });
(void)({ const Value t248058[] = {TX(16188), TX(2577), Value(1400.0)}; call(G.say3_6180, undefined, t248058, uint32_t(3)); });
(void)({ const Value t248059[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5012, undefined, t248059, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t248060 = get(r_95634, NM(1948), SITE(162882)); ({ const Value t248061[] = {TX(16189)}; invoke(t248060, NM(5), SITE(162883), t248061, uint32_t(1)); }); });
(void)({ const Value t248062 = G.pa_4966; ({ const Value t248063[] = {Value(0.0), TX(4241)}; invoke(t248062, NM(935), SITE(162884), t248063, uint32_t(2)); }); });
(void)({ const Value t248064[] = {TX(16190), TX(2577), Value(1400.0)}; call(G.say3_6180, undefined, t248064, uint32_t(3)); });
(void)({ const Value t248065[] = {Value(80.0)}; call(G.buzz_5012, undefined, t248065, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t248067 = add(({ const Value t248066 = get(r_95634, NM(2121), SITE(162885)); truthy(t248066) ? t248066 : Value(0.0); }), Value(1.0)); set(r_95634, NM(2121), t248067, SITE(162886)); t248067; });
if (equal(get(r_95634, NM(2121), SITE(162887)), Value(3.0))) {
(void)({ const Value t248068 = G.pa_4966; ({ const Value t248069[] = {Value(0.0), TX(2799)}; invoke(t248068, NM(935), SITE(162888), t248069, uint32_t(2)); }); });
}
(void)({ const Value t248070[] = {TX(16191), TX(4575), Value(700.0)}; call(G.say3_6180, undefined, t248070, uint32_t(3)); });
break;
}
case 4: {
{
Value w_95636 = ({ const Value t248071 = element(listed({TX(26), TX(16192), TX(16193), TX(16194), TX(26), TX(16195)}), b_95633); truthy(t248071) ? t248071 : TX(16196); });
(void)({ const Value t248072 = get(r_95634, NM(1948), SITE(162889)); ({ const Value t248073[] = {glue({TX(16197), w_95636, TX(3113), Value(double(i32(num(a2_95632)) | i32(0.0))), TX(4819)})}; invoke(t248072, NM(5), SITE(162890), t248073, uint32_t(1)); }); });
(void)({ const Value t248074[] = {glue({TX(16197), w_95636}), TX(2577), Value(4000.0)}; call(G.say3_6180, undefined, t248074, uint32_t(3)); });
(void)({ const Value t248075[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5015, undefined, t248075, uint32_t(2)); });
(void)({ const Value t248076 = G.pa_4966; ({ const Value t248077[] = {Value(2.0), Value(0.5), (equal(b_95633, Value(2.0)) ? TX(1125) : (equal(b_95633, Value(3.0)) ? TX(4228) : TX(806)))}; invoke(t248076, NM(935), SITE(162891), t248077, uint32_t(3)); }); });
(void)({ const Value t248078[] = {Value(400.0)}; call(G.buzz_5012, undefined, t248078, uint32_t(1)); });
(void)({ const double t248079 = 1.0; set(G.strip3_4976, NM(2078), Value(t248079), SITE(162892)); t248079; });
if (equal(get(G.S36_4984, NM(988), SITE(162893)), TX(15))) {
(void)({ const Value t248080[] = {Value(function(w18381, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(999), SITE(162894)), undefined, t248080, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_95637 = ({ const Value t248081 = element(listed({TX(26), TX(16198), TX(16199), TX(16200)}), b_95633); truthy(t248081) ? t248081 : TX(16201); });
(void)({ const Value t248082 = get(r_95634, NM(1948), SITE(162895)); ({ const Value t248083[] = {w_95637}; invoke(t248082, NM(5), SITE(162896), t248083, uint32_t(1)); }); });
(void)({ const Value t248084[] = {w_95637, TX(2577), Value(4000.0)}; call(G.say3_6180, undefined, t248084, uint32_t(3)); });
(void)({ const Value t248085[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5015, undefined, t248085, uint32_t(2)); });
(void)({ const Value t248086 = G.pa_4966; ({ const Value t248087[] = {Value(2.0), Value(0.4), (equal(b_95633, Value(2.0)) ? TX(13287) : (equal(b_95633, Value(3.0)) ? TX(2551) : TX(235)))}; invoke(t248086, NM(935), SITE(162897), t248087, uint32_t(3)); }); });
(void)({ const Value t248088[] = {Value(300.0)}; call(G.buzz_5012, undefined, t248088, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t248089 = G.pa_4966; ({ const Value t248090[] = {Value(2.0), (truthy(get(G.S36_4984, NM(2204), SITE(162898))) ? TX(13462) : TX(16202))}; invoke(t248089, NM(935), SITE(162899), t248090, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t248091[] = {TX(14278), TX(2609), Value(700.0)}; call(G.say3_6180, undefined, t248091, uint32_t(3)); });
(void)({ const Value t248092[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5015, undefined, t248092, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t248093[] = {TX(16203), TX(2577), Value(2500.0)}; call(G.say3_6180, undefined, t248093, uint32_t(3)); });
(void)({ const Value t248094[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5015, undefined, t248094, uint32_t(2)); });
(void)({ const Value t248095 = G.pa_4966; ({ const Value t248096[] = {Value(2.0), TX(2943)}; invoke(t248095, NM(935), SITE(162900), t248096, uint32_t(2)); }); });
(void)({ const Value t248097[] = {Value(200.0)}; call(G.buzz_5012, undefined, t248097, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t248099 = get(r_95634, NM(2200), SITE(162901)); double t248100 = std::floor((num(a2_95632) / 1000.0)); ({ const Value t248098 = listed({b_95633, Value(Jmod(num(a2_95632), 1000.0))}); put(t248099, Value(t248100), t248098); t248098; }); });
{
double k_95638 = std::floor((num(a2_95632) / 1000.0)); Value o_95639 = ({ Value t248102; t248102 = ({ const Value t248105 = ({ const Value t248104 = ({ const Value t248103[] = {get(G.S36_4984, NM(78), SITE(162902))}; call(G.best_5006, undefined, t248103, uint32_t(1)); }); if (t248104.none()) goto L248101; get(t248104, NM(2200), SITE(162903)); }); if (t248105.none()) goto L248101; element(t248105, k_95638); }); L248101: t248102; });
if (truthy(({ const bool t248106 = (k_95638 == 1.0); !t248106 ? Value(t248106) : o_95639; }))) {
(void)({ const Value t248107 = G.pa_4966; ({ const Value t248108[] = {Value(0.0), Value(0.1), (less(b_95633, element(o_95639, 0.0), 0) ? TX(16204) : (less(b_95633, add(element(o_95639, 0.0), Value(0.12)), 1) ? TX(16205) : TX(4597)))}; invoke(t248107, NM(935), SITE(162904), t248108, uint32_t(3)); }); });
}
}
if (({ Value t248110 = element(({ Value t248109 = G.SPLITS_111; element(t248109, std::floor((num(a2_95632) / 1000.0))); }), 1.0); less(t248110, Value((num(get(get(get(G.S36_4984, NM(898), SITE(162905)), NM(1405), SITE(162906)), NM(1668), SITE(162907))) - 1.0)), 0); })) {
(void)({ const Value t248111[] = {glue({element(({ Value t248112 = G.SPLITS_111; element(t248112, std::floor((num(a2_95632) / 1000.0))); }), 0.0), TX(16206), ({ const Value t248113[] = {b_95633}; call(G.f2_5013, undefined, t248113, uint32_t(1)); })}), TX(26), Value(900.0)}; call(G.say3_6180, undefined, t248111, uint32_t(3)); });
}
if ((less(a2_95632, Value(1000.0), 0) && !truthy(get(get(G.host3_4965, NM(907), SITE(162908)), NM(1679), SITE(162909))))) {
{
Value rt_95640 = get(get(G.host3_4965, NM(907), SITE(162910)), NM(1438), SITE(162911));
(void)({ const Value t248114 = G.pa_4966; ({ const Value t248115[] = {Value(1.0), (less(rt_95640, Value(0.12), 0) ? TX(16207) : (less(rt_95640, Value(0.6), 1) ? TX(4412) : TX(13475)))}; invoke(t248114, NM(935), SITE(162912), t248115, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t248116 = a2_95632; set(r_95634, NM(1919), t248116, SITE(162913)); t248116; });
(void)({ const Value t248117 = b_95633; set(r_95634, NM(1871), t248117, SITE(162914)); t248117; });
(void)({ const Value t248118[] = {glue({({ const Value t248119[] = {a2_95632}; call(G.f2_5013, undefined, t248119, uint32_t(1)); }), TX(13397), ({ const Value t248120 = G.U_107; ({ const Value t248121[] = {b_95633, Value(1.0)}; invoke(t248120, NM(141), SITE(162915), t248121, uint32_t(2)); }); }), TX(183), get(G.U_107, NM(86), SITE(162916)), (truthy(get(get(G.S36_4984, NM(2184), SITE(162917)), NM(1017), SITE(162918))) ? TX(16208) : TX(26))}), TX(2609), Value(1800.0)}; call(G.say3_6180, undefined, t248118, uint32_t(3)); });
(void)f5397(a2_95632, b_95633);
break;
}
case 11: {
(void)({ const Value t248122[] = {TX(16209), TX(2609), Value(1400.0)}; call(G.say3_6180, undefined, t248122, uint32_t(3)); });
(void)({ const Value t248123 = G.pa_4966; ({ const Value t248124[] = {Value(0.0), TX(2809)}; invoke(t248123, NM(935), SITE(162919), t248124, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t248125 = get(r_95634, NM(1948), SITE(162920)); ({ const Value t248126[] = {glue({TX(16210), ({ const Value t248127 = G.U_107; ({ const Value t248128[] = {a2_95632}; invoke(t248127, NM(141), SITE(162921), t248128, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162922))})}; invoke(t248125, NM(5), SITE(162923), t248126, uint32_t(1)); }); });
(void)({ const Value t248129[] = {TX(16211), TX(2577), Value(2500.0)}; call(G.say3_6180, undefined, t248129, uint32_t(3)); });
(void)({ const Value t248130 = G.pa_4966; ({ const Value t248131[] = {Value(2.0), TX(13467)}; invoke(t248130, NM(935), SITE(162924), t248131, uint32_t(2)); }); });
(void)({ const Value t248132[] = {Value(200.0)}; call(G.buzz_5012, undefined, t248132, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t248133 = a2_95632; set(r_95634, NM(2003), t248133, SITE(162925)); t248133; });
(void)({ Value t248135 = G.strip3_4976; ({ const double t248134 = Jmin(1.6, (num(a2_95632) / 60.0)); set(t248135, NM(2078), Value(t248134), SITE(162926)); t248134; }); });
(void)({ const Value t248136[] = {Value(500.0)}; call(G.buzz_5012, undefined, t248136, uint32_t(1)); });
(void)({ const Value t248137[] = {glue({TX(3124), ({ const Value t248138 = G.U_107; ({ const Value t248139[] = {a2_95632}; invoke(t248138, NM(141), SITE(162927), t248139, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162928))}), TX(2577), Value(4000.0)}; call(G.say3_6180, undefined, t248137, uint32_t(3)); });
(void)({ const Value t248140[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5015, undefined, t248140, uint32_t(2)); });
if (less(a2_95632, Value(25.0), 1)) {
(void)({ const Value t248141 = G.pa_4966; ({ const Value t248142[] = {Value(2.0), Value(0.7), TX(7691)}; invoke(t248141, NM(935), SITE(162929), t248142, uint32_t(3)); }); });
} else {
(void)({ const Value t248143 = G.pa_4966; ({ const Value t248144[] = {Value(1.0), Value(0.4), TX(6349)}; invoke(t248143, NM(935), SITE(162930), t248144, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t248145 = b_95633; set(r_95634, NM(37), t248145, SITE(162931)); t248145; });
if (!looseEqual(get(r_95634, NM(1919), SITE(162932)), null)) {
{
if (less(b_95633, Value(8.0), 0)) {
(void)({ const Value t248146 = G.pa_4966; ({ const Value t248147[] = {Value(1.0), TX(659)}; invoke(t248146, NM(935), SITE(162933), t248147, uint32_t(2)); }); });
} else {
(void)({ const Value t248148 = G.pa_4966; ({ const Value t248149[] = {Value(0.0), TX(3089)}; invoke(t248148, NM(935), SITE(162934), t248149, uint32_t(2)); }); });
}
(void)({ const Value t248150[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5015, undefined, t248150, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t248151 = G.pa_4966; ({ const Value t248152[] = {Value(0.0), TX(13464)}; invoke(t248151, NM(935), SITE(162935), t248152, uint32_t(2)); }); });
(void)({ const Value t248153[] = {glue({TX(16212), Value(double(i32(num(a2_95632)) | i32(0.0)))}), TX(2577), Value(2000.0)}; call(G.say3_6180, undefined, t248153, uint32_t(3)); });
(void)({ const Value t248154[] = {Value(150.0)}; call(G.buzz_5012, undefined, t248154, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t248155[] = {({ const Value t248157 = ({ Value t248156 = listed({TX(16213), (equal(get(G.S36_4984, NM(78), SITE(162936)), Value(0.0)) ? TX(16214) : TX(16215)), TX(16216), TX(16217)}); element(t248156, double(i32(num(a2_95632)) | i32(0.0))); }); truthy(t248157) ? t248157 : TX(16213); }), TX(4575), Value((less(a2_95632, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6180, undefined, t248155, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t248158 = G.pa_4966; ({ const Value t248159[] = {Value(0.0), TX(4233)}; invoke(t248158, NM(935), SITE(162937), t248159, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t248160[] = {Value(30.0)}; call(G.buzz_5012, undefined, t248160, uint32_t(1)); });
if (equal(get(G.S36_4984, NM(988), SITE(162938)), TX(15))) {
(void)({ const Value t248161 = G.pa_4966; ({ const Value t248162[] = {Value(0.0), Value(0.6), (truthy(({ Value t248164; t248164 = ({ const Value t248165 = get(G.S36_4984, NM(2201), SITE(162939)); if (t248165.none()) goto L248163; get(t248165, NM(3781), SITE(162940)); }); L248163: t248164; })) ? TX(16218) : TX(2573))}; invoke(t248161, NM(935), SITE(162941), t248162, uint32_t(3)); }); });
}
break;
}
case 19: {
{
Value g_95641 = get(get(G.host3_4965, NM(907), SITE(162942)), NM(57), SITE(162943));
(void)({ const Value t248166[] = {(less(g_95641, Value(0.0), 0) ? TX(16219) : (less(g_95641, Value(1.0), 1) ? glue({TX(16220), g_95641, ({ const Value t248167 = element(listed({TX(26), TX(1594), TX(14121), TX(14122)}), g_95641); truthy(t248167) ? t248167 : TX(14120); }), TX(16221)}) : TX(16222))), TX(2577), Value(3200.0)}; call(G.say3_6180, undefined, t248166, uint32_t(3)); });
(void)({ const Value t248168[] = {Value(60.0)}; call(G.buzz_5012, undefined, t248168, uint32_t(1)); });
}
(void)({ const double t248171 = 1.0; set(({ const Value t248170 = G.S36_4984; Value t248169 = get(t248170, NM(2201), SITE(162944)); if (!truthy(t248169)) { t248169 = Value(object()); set(t248170, NM(2201), t248169, SITE(162945)); } t248169; }), NM(3781), Value(t248171), SITE(162946)); t248171; });
if (equal(get(G.S36_4984, NM(988), SITE(162947)), TX(15))) {
(void)({ const Value t248172 = G.pa_4966; ({ const Value t248173[] = {Value(1.0), TX(6806)}; invoke(t248172, NM(935), SITE(162948), t248173, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t248174 = get(r_95634, NM(1948), SITE(162949)); ({ const Value t248175[] = {TX(4570)}; invoke(t248174, NM(5), SITE(162950), t248175, uint32_t(1)); }); });
(void)({ const Value t248176[] = {TX(4570), TX(2577), Value(3500.0)}; call(G.say3_6180, undefined, t248176, uint32_t(3)); });
if (equal(get(G.S36_4984, NM(988), SITE(162951)), TX(15))) {
(void)({ const Value t248177 = G.pa_4966; ({ const Value t248178[] = {Value(1.0), TX(13469)}; invoke(t248177, NM(935), SITE(162952), t248178, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t248179 = get(r_95634, NM(1948), SITE(162953)); ({ const Value t248180[] = {glue({TX(16223), ({ const Value t248181 = G.U_107; ({ const Value t248182[] = {a2_95632}; invoke(t248181, NM(141), SITE(162954), t248182, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162955))})}; invoke(t248179, NM(5), SITE(162956), t248180, uint32_t(1)); }); });
(void)({ const Value t248183[] = {(truthy(get(get(G.S36_4984, NM(2184), SITE(162957)), NM(1017), SITE(162958))) ? TX(16224) : TX(16225)), TX(2577), Value(3500.0)}; call(G.say3_6180, undefined, t248183, uint32_t(3)); });
(void)({ const Value t248184[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5012, undefined, t248184, uint32_t(1)); });
(void)({ const double t248185 = 0.8; set(G.strip3_4976, NM(2078), Value(t248185), SITE(162959)); t248185; });
(void)({ const Value t248186[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5015, undefined, t248186, uint32_t(2)); });
(void)({ const Value t248187 = G.pa_4966; ({ const Value t248188[] = {Value(2.0), Value(0.4), TX(13468)}; invoke(t248187, NM(935), SITE(162960), t248188, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t248189 = get(r_95634, NM(1948), SITE(162961)); ({ const Value t248190[] = {TX(16226)}; invoke(t248189, NM(5), SITE(162962), t248190, uint32_t(1)); }); });
(void)({ const Value t248191[] = {TX(16227), TX(2577), Value(3500.0)}; call(G.say3_6180, undefined, t248191, uint32_t(3)); });
(void)({ const Value t248192[] = {Value(250.0)}; call(G.buzz_5012, undefined, t248192, uint32_t(1)); });
(void)({ const Value t248193[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5015, undefined, t248193, uint32_t(2)); });
(void)({ const Value t248194 = G.pa_4966; ({ const Value t248195[] = {Value(2.0), Value(0.5), TX(2549)}; invoke(t248194, NM(935), SITE(162963), t248195, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t248196 = get(r_95634, NM(1948), SITE(162964)); ({ const Value t248197[] = {TX(16228)}; invoke(t248196, NM(5), SITE(162965), t248197, uint32_t(1)); }); });
(void)({ const Value t248198[] = {TX(16229), TX(2577), Value(3000.0)}; call(G.say3_6180, undefined, t248198, uint32_t(3)); });
(void)({ const Value t248199[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5015, undefined, t248199, uint32_t(2)); });
(void)({ const Value t248200 = G.pa_4966; ({ const Value t248201[] = {Value(1.0), Value(0.4), TX(4746)}; invoke(t248200, NM(935), SITE(162966), t248201, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_4984, NM(988), SITE(162967)), TX(2610)) && less(get(get(G.host3_4965, NM(907), SITE(162968)), NM(2251), SITE(162969)), Value(35.0), 1))) {
break;
}
(void)({ const Value t248202[] = {glue({TX(16230), ({ const Value t248203 = G.U_107; ({ const Value t248204[] = {TX(4694), get(get(G.host3_4965, NM(907), SITE(162970)), NM(2242), SITE(162971)), Value(1.0)}; invoke(t248203, NM(81), SITE(162972), t248204, uint32_t(3)); }); })}), TX(4575), Value(3000.0)}; call(G.say3_6180, undefined, t248202, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t248205[] = {(truthy(({ const Value t248206 = G.BIKE_5035; ({ const Value t248207[] = {get(G.S36_4984, NM(78), SITE(162973))}; invoke(t248206, NM(241), SITE(162974), t248207, uint32_t(1)); }); })) ? TX(16231) : (less(b_95633, Value(1.0), 1) ? TX(16232) : (less(b_95633, Value(0.0), 1) ? TX(16233) : TX(16234)))), TX(4575), Value(1500.0)}; call(G.say3_6180, undefined, t248205, uint32_t(3)); });
(void)({ const Value t248208[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5012, undefined, t248208, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t248209[] = {TX(16235), TX(4575), Value(1800.0)}; call(G.say3_6180, undefined, t248209, uint32_t(3)); });
(void)({ const Value t248210[] = {Value(60.0)}; call(G.buzz_5012, undefined, t248210, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t248211[] = {TX(16236), TX(2609), Value(1200.0)}; call(G.say3_6180, undefined, t248211, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t248212 = get(r_95634, NM(1948), SITE(162975)); ({ const Value t248213[] = {TX(16237)}; invoke(t248212, NM(5), SITE(162976), t248213, uint32_t(1)); }); });
(void)({ const Value t248214[] = {TX(16238), TX(2577), Value(1800.0)}; call(G.say3_6180, undefined, t248214, uint32_t(3)); });
(void)({ const double t248215 = 0.4; set(G.strip3_4976, NM(2078), Value(t248215), SITE(162977)); t248215; });
(void)({ const Value t248216 = G.pa_4966; ({ const Value t248217[] = {Value(1.0), TX(13466)}; invoke(t248216, NM(935), SITE(162978), t248217, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// helped 156982
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95655 = c[0]; 
if ((!truthy(a2_95655) && !truthy(G.aided_5019))) {
return undefined;
}
Value was_95656 = G.aided_5019;
(void)(G.aided_5019 = (truthy(({ Value t248275; t248275 = ({ const Value t248276 = a2_95655; if (t248276.none()) goto L248274; get(t248276, NM(1657), SITE(163041)); }); L248274: t248275; })) ? a2_95655 : null));
if (truthy(({ const Value t248277 = G.aided_5019; truthy(t248277) ? t248277 : was_95656; }))) {
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
}
for (Walk t248278(({ const Value t248282 = ({ Value t248280; t248280 = ({ const Value t248281 = a2_95655; if (t248281.none()) goto L248279; get(t248281, NM(1868), SITE(163042)); }); L248279: t248280; }); truthy(t248282) ? t248282 : Value(array()); })); t248278.next();) { Value k_95657 = t248278.now();
if (equal(k_95657, TX(7615))) { if (!truthy(G.handOn_5038)) { (void)(G.handSelf_5041 = true);
(void)({ const Value t248283[] = {Value(true)}; call(G.hand4_5042, undefined, t248283, uint32_t(1)); });
 }
 } else { if (((equal(k_95657, TX(2692)) || equal(k_95657, TX(4502))) || equal(k_95657, TX(4501)))) { (void)({ const Value t248284 = G.host3_4965; ({ const Value t248285[] = {TX(4502), made(SHAPE(55), {(equal(k_95657, TX(2692)) ? Value(Jmax(50.0, num(get(get(G.host3_4965, NM(907), SITE(163043)), NM(1739), SITE(163044))))) : ({ const Value t248286 = get(a2_95655, NM(1739), SITE(163045)); truthy(t248286) ? t248286 : Value(0.0); }))})}; invoke(t248284, NM(2174), SITE(163046), t248285, uint32_t(2)); }); });
 } else { (void)({ const Value t248287 = G.host3_4965; ({ const Value t248288[] = {TX(4538), made(SHAPE(55), {Value((equal(k_95657, TX(2547)) ? (-1.0) : 0.0))})}; invoke(t248287, NM(2174), SITE(163047), t248288, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// down4 157264
Value w18437(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248452 = true; set(G.S36_4984, NM(1647), Value(t248452), SITE(163210)); t248452; });
(void)({ const Value t248453 = G.host3_4965; ({ const Value t248454[] = {TX(4538), made(SHAPE(55), {Value((-1.0))})}; invoke(t248453, NM(2174), SITE(163211), t248454, uint32_t(2)); }); });
return undefined;
}
// showEar 157349
Value w18464(const Call& c) { Globals& G = *now_; (void)c;     Value t248535 = c[0]; if (t248535.undef()) t248535 = ({ Value t248537 = ({ const Value t248536[] = {Value(1.0)}; call(G.ears3_5084, undefined, t248536, uint32_t(1)); }); element(t248537, get(G.S36_4984, NM(692), SITE(163288))); }); Value s2_95703 = t248535; Value t248538 = c[1]; if (t248538.undef()) t248538 = TX(16258); Value what_95704 = t248538; 
Value e_95705 = ({ const Value t248539[] = {TX(16259)}; call(G.__4957, undefined, t248539, uint32_t(1)); });
(void)({ const Value t248540[] = {Value(function(w18465, "", 0, {e_95705}, 2))}; call(global(NM(2274), SITE(163289)), undefined, t248540, uint32_t(1)); });
(void)({ const Value t248541 = s2_95703; set(e_95705, NM(2172), t248541, SITE(163290)); t248541; });
(void)({ const Value t248542 = e_95705; ({ const Value t248543[] = {TX(4431), glue({what_95704, TX(2588), s2_95703})}; invoke(t248542, NM(2216), SITE(163291), t248543, uint32_t(2)); }); });
(void)({ const Value t248544 = get(e_95705, NM(43), SITE(163292)); ({ const Value t248545[] = {TX(2937)}; invoke(t248544, NM(432), SITE(163293), t248545, uint32_t(1)); }); });
(void)({ const Value t248546[] = {G.earT_5085}; call(global(NM(1219), SITE(163294)), undefined, t248546, uint32_t(1)); });
(void)(G.earT_5085 = ({ const Value t248547[] = {Value(function(w18466, "", 0, {e_95705}, 2)), Value(1300.0)}; call(global(NM(999), SITE(163295)), undefined, t248547, uint32_t(2)); }));
return undefined;
}
// function 157677
Value w18554(const Call& c) { (void)c;   const Value o_95836 = c.fn->held_()[0];  Value k_95838 = c[0]; 
return listed({k_95838, element(o_95836, k_95838)});
}
// labels 157740
Value w18583(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249165 = ({ const Value t249163 = G.shEl_5112; ({ const Value t249164[] = {TX(16625)}; invoke(t249163, NM(2234), SITE(163908), t249164, uint32_t(1)); }); }); ({ const Value t249166[] = {Value(function(w18584, "", 1, {}, 2))}; invoke(t249165, NM(12), SITE(163909), t249166, uint32_t(1)); }); });
}
// function 157743
Value w18585(const Call& c) { Globals& G = *now_; (void)c;     Value e_95856 = c[0]; 
Value k_95857 = get(get(get(e_95856, NM(3301), SITE(163926)), NM(2223), SITE(163927)), NM(81), SITE(163928));
if (!truthy(k_95857)) {
return undefined;
}
Value v_95858 = ({ const Value t249180[] = {get(e_95856, NM(3301), SITE(163929))}; call(G.worth2_5149, undefined, t249180, uint32_t(1)); });
if (truthy(({ const Value t249181 = k_95857; ({ const Value t249182[] = {TX(16626)}; invoke(t249181, NM(325), SITE(163930), t249182, uint32_t(1)); }); }))) {
{
if (equal(k_95857, TX(16392))) {
(void)({ Value t249185 = G.tour_5152; ({ const Value t249184 = add(Value((std::floor((num(({ const Value t249183 = get(G.tour_5152, NM(68), SITE(163931)); truthy(t249183) ? t249183 : Value(0.0); })) / 24.0)) * 24.0)), v_95858); set(t249185, NM(68), t249184, SITE(163932)); t249184; }); });
} else {
(void)({ const Value t249186 = G.tour_5152; ({ const Value t249187[] = {({ const Value t249188 = k_95857; ({ const Value t249189[] = {Value(4.0)}; invoke(t249188, NM(187), SITE(163933), t249189, uint32_t(1)); }); }), v_95858}; invoke(t249186, NM(421), SITE(163934), t249187, uint32_t(2)); }); });
}
return call(G.labels_5150, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_95857, TX(4694))) {
{
(void)({ const Value t249190 = v_95858; set(G.S36_4984, NM(2189), t249190, SITE(163935)); t249190; });
(void)({ const Value t249191 = G.store4_3941; ({ const Value t249192[] = {TX(4694), v_95858}; invoke(t249191, NM(150), SITE(163936), t249192, uint32_t(2)); }); });
}
} else {
if (equal(k_95857, TX(17))) {
{
(void)({ const Value t249193 = G.store4_3941; ({ const Value t249194[] = {add(TX(13443), get(G.S36_4984, NM(78), SITE(163937))), ({ Obj* t249195 = object(2); copyInto(t249195, ({ const Value t249196 = G.store4_3941; ({ const Value t249197[] = {add(TX(13443), get(G.S36_4984, NM(78), SITE(163938))), Value(object())}; invoke(t249196, NM(147), SITE(163939), t249197, uint32_t(2)); }); })); t249195->put(NM(414), Value(Jmax(0.1, num(v_95858)))); Value{t249195}; })}; invoke(t249193, NM(150), SITE(163940), t249194, uint32_t(2)); }); });
(void)({ const double t249198 = Jmax(0.1, num(v_95858)); set(get(get(G.S36_4984, NM(898), SITE(163941)), NM(1983), SITE(163942)), NM(414), Value(t249198), SITE(163943)); t249198; });
(void)({ const Value t249199 = G.host3_4965; ({ const Value t249200[] = {TX(2555), made(SHAPE(948), {Value(13.0), Value(Jmax(0.1, num(v_95858)))})}; invoke(t249199, NM(2174), SITE(163944), t249200, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t249201 = v_95858; put(get(G.S36_4984, NM(557), SITE(163945)), k_95857, t249201); t249201; });
(void)({ const Value t249202 = G.store4_3941; ({ const Value t249203[] = {TX(2232), get(G.S36_4984, NM(557), SITE(163946))}; invoke(t249202, NM(150), SITE(163947), t249203, uint32_t(2)); }); });
}
}
}
if (!equal(k_95857, TX(17))) {
(void)f5385();
}
(void)call(G.labels_5150, undefined, nullptr, uint32_t(0));
return undefined;
}
// tour 158156
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5152;
}
// keep3 158266
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95926 = c[0]; 
Value o_95927 = G.focusOn_5165; Value d_95928 = ({ const Value t249589 = o_95927; !truthy(t249589) ? t249589 : ({ Obj* t249588 = object(1); copyInto(t249588, get(o_95927, NM(2223), SITE(164259))); Value{t249588}; }); }); Value n3_95929 = ({ const Value t249590 = call(G.things19_5164, undefined, nullptr, uint32_t(0)); ({ const Value t249591[] = {o_95927}; invoke(t249590, NM(328), SITE(164260), t249591, uint32_t(1)); }); });
(void)call(f3_95926, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5162, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t249592[] = {null}; call(G.point_5166, undefined, t249592, uint32_t(1)); });
}
Value l_95930 = call(G.things19_5164, undefined, nullptr, uint32_t(0));
(void)({ const Value t249593[] = {(truthy(({ const Value t249598 = l_95930; ({ const Value t249599[] = {o_95927}; invoke(t249598, NM(241), SITE(164263), t249599, uint32_t(1)); }); })) ? o_95927 : ({ const Value t249597 = ({ const Value t249596 = ({ const Value t249594 = l_95930; ({ const Value t249595[] = {Value(function(w18662, "", 1, {d_95928}, 2))}; invoke(t249594, NM(326), SITE(164261), t249595, uint32_t(1)); }); }); truthy(t249596) ? t249596 : element(l_95930, Jmin(Jmax(0.0, num(n3_95929)), (num(lengthOf(l_95930, SITE(164262))) - 1.0))); }); truthy(t249597) ? t249597 : call(G.first2_5168, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5166, undefined, t249593, uint32_t(1)); });
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w148, "waterface.js:38 function"},
{(const void*)f183, "germanydom.js:22 cathedral"},
{(const void*)f207, "alpsview.js:108 crest2"},
{(const void*)w215, "alpsview.js:172 function"},
{(const void*)f223, "germanyland.js:80 dim6"}, {(const void*)w223, "germanyland.js:80 dim6"},
{(const void*)f409, "roadfine.js:48 inside3"},
{(const void*)w516, "figure.js:193 bag"},
{(const void*)w612, "fauna.js:193 function"},
{(const void*)f701, "stationroom.js:78 quad"},
{(const void*)w756, "roadstop.js:54 function"},
{(const void*)w800, "restplace.js:49 function"},
{(const void*)w866, "stationlocal.js:70 function"},
{(const void*)g870, "stationlocal.js:75 function"}, {(const void*)w870, "stationlocal.js:75 function"},
{(const void*)w899, "stationlocal.js:94 function"},
{(const void*)g949, "stationlocal.js:124 function"}, {(const void*)w949, "stationlocal.js:124 function"},
{(const void*)w1000, "stationlocal.js:159 function"},
{(const void*)w1040, "stationwild.js:19 function"},
{(const void*)w1218, "stationrest.js:63 function"},
{(const void*)g1296, "stationmoonrest.js:46 function"}, {(const void*)w1296, "stationmoonrest.js:46 function"},
{(const void*)f1539, "carart.js:1296 m3"},
{(const void*)f1662, "groundwork.js:24 tuft3"},
{(const void*)f1669, "roadpaint.js:16 far6"}, {(const void*)w1669, "roadpaint.js:16 far6"},
{(const void*)f1838, "light.js:105 up6"},
{(const void*)w1932, "roadview.js:372 function"},
{(const void*)f1989, "roadview.js:467 field4"}, {(const void*)w1989, "roadview.js:467 field4"},
{(const void*)w2219, "alpsvillage.js:34 function"},
{(const void*)w2271, "nevadaview.js:108 function"},
{(const void*)f2304, "nevadaview.js:316 porch"},
{(const void*)f2394, "nevadacanyon.js:37 paintOn"},
{(const void*)w2413, "nevadacity.js:131 function"},
{(const void*)w2582, "asiaview.js:128 function"},
{(const void*)f2613, "asiaview.js:172 ring5"},
{(const void*)f2637, "asiaplaces.js:51 mat5"}, {(const void*)w2637, "asiaplaces.js:51 mat5"},
{(const void*)f2807, "floridaplaces.js:70 state4"},
{(const void*)w2810, "floridaplaces.js:73 function"},
{(const void*)f2842, "floridacity.js:28 r"},
{(const void*)f3032, "mooncity.js:188 r"},
{(const void*)w3087, "moonsky.js:16 function"},
{(const void*)f3125, "moonlockview.js:75 frame2"},
{(const void*)f3135, "moonlockview.js:95 kerb"},
{(const void*)f3233, "japankit.js:141 hi"},
{(const void*)f3237, "japankit.js:144 at11"},
{(const void*)f3432, "japansights.js:64 school2"}, {(const void*)w3432, "japansights.js:64 school2"},
{(const void*)f3433, "japansights.js:65 gamehall"}, {(const void*)w3433, "japansights.js:65 gamehall"},
{(const void*)w3622, "form3.js:137 function"},
{(const void*)w3623, "form3.js:137 function"},
{(const void*)f3628, "form3.js:138 P32"},
{(const void*)f3636, "form3.js:106 z"}, {(const void*)w3636, "form3.js:106 z"},
{(const void*)w3648, "form3.js:114 function"},
{(const void*)f3651, "form3.js:115 wall4"}, {(const void*)w3651, "form3.js:115 wall4"},
{(const void*)w3700, "houses.js:16 function"},
{(const void*)f3701, "houses.js:16 ds"},
{(const void*)f3764, "meet.js:8 level2"},
{(const void*)f3792, "meet.js:55 at11"},
{(const void*)f3812, "skin.js:10 at11"},
{(const void*)f3834, "skin.js:21 fill"},
{(const void*)f3858, "solid.js:7 sideOf"},
{(const void*)w3927, "solid.js:60 function"},
{(const void*)w3952, "solid.js:70 function"},
{(const void*)f4004, "solid.js:114 e"},
{(const void*)w4134, "sides.js:11 clip"},
{(const void*)w4297, "builder.js:119 function"},
{(const void*)w4413, "career.js:304 function"},
{(const void*)w4427, "career.js:339 ptip"},
{(const void*)w4466, "career.js:467 function"},
{(const void*)w4499, "career.js:654 function"},
{(const void*)w4552, "career.js:805 function"},
{(const void*)w4577, "career.js:842 function"},
{(const void*)w4700, "shopmarta.js:20 function"},
{(const void*)w4704, "shopmarta.js:22 function"},
{(const void*)w4771, "shopollie.js:69 function"},
{(const void*)f4834, "shopdrive.js:33 wall4"},
{(const void*)w4870, "shophome.js:22 function"},
{(const void*)w5077, "shopshed.js:263 function"},
{(const void*)f5083, "shopshed.js:268 push"},
{(const void*)w5144, "shoppaint.js:58 function"},
{(const void*)w5170, "shopacts.js:46 at"},
{(const void*)w5294, "shopdeal.js:91 function"},
{(const void*)w5332, "shopbig.js:34 function"},
{(const void*)w5439, "main.js:457 function"},
{(const void*)f5441, "main.js:464 clock5"},
{(const void*)w5561, "motion.js:47 step"},
{(const void*)w5780, "dials2.js:191 back"},
{(const void*)w5828, "dials2.js:318 live"},
{(const void*)w5843, "dials2.js:348 max"},
{(const void*)w5891, "swaps.js:370 function"},
{(const void*)f5900, "dials.js:35 X"},
{(const void*)w5916, "dials.js:69 chrome"},
{(const void*)w5967, "dials.js:171 pos"},
{(const void*)w6015, "dials.js:297 at"},
{(const void*)w6022, "dials.js:313 live"},
{(const void*)w6028, "dials.js:323 function"},
{(const void*)w6030, "dials.js:331 back"},
{(const void*)w6061, "dials.js:364 function"},
{(const void*)w6066, "dials.js:367 live"},
{(const void*)w6082, "dials.js:380 pos"},
{(const void*)w6112, "dials.js:416 arc"},
{(const void*)w6175, "germanykit.js:44 kids"},
{(const void*)f6215, "water.js:52 r"},
{(const void*)w6483, "alpsview.js:162 race"},
{(const void*)w6486, "alpsview.js:165 camp"},
{(const void*)w6569, "germanysights.js:172 function"},
{(const void*)w6657, "germanyregions.js:7 warm"},
{(const void*)w6672, "germanyregions.js:48 species"},
{(const void*)w6743, "germanylittles.js:111 function"},
{(const void*)w6780, "edgelight.js:3 hole"},
{(const void*)w6813, "roadcars.js:86 bags"},
{(const void*)w6844, "roadhorn.js:67 soon2"},
{(const void*)w6887, "roadfast.js:69 end"},
{(const void*)w6960, "roadroom.js:48 most"},
{(const void*)w6995, "roadhand.js:60 soft"},
{(const void*)w7019, "traffic.js:21 wish"},
{(const void*)w7088, "figure.js:37 sit"},
{(const void*)w7157, "figure.js:107 jack"},
{(const void*)w7177, "figure.js:128 creep"},
{(const void*)w7180, "figure.js:131 trundle"},
{(const void*)w7301, "roadyard.js:48 into"},
{(const void*)w7380, "roadstop.js:115 function"},
{(const void*)w7451, "stationlocal.js:26 function"},
{(const void*)w7460, "stationlocal.js:37 function"},
{(const void*)g7511, "stationplays.js:82 function"}, {(const void*)w7511, "stationplays.js:82 function"},
{(const void*)w7555, "stationplays.js:106 function"},
{(const void*)w7729, "stationlife.js:198 inside"},
{(const void*)w7820, "stationlife.js:260 blink"},
{(const void*)w7972, "carart.js:1309 function"},
{(const void*)w8058, "roadage.js:86 make"},
{(const void*)f8069, "roadage.js:92 someLane"}, {(const void*)w8069, "roadage.js:92 someLane"},
{(const void*)w8115, "roadpaint.js:9 band"},
{(const void*)w8169, "cloudpaint.js:165 ac"},
{(const void*)w8184, "cloudpaint.js:182 function"},
{(const void*)w8349, "weatherview.js:45 sky"},
{(const void*)w8450, "stills.js:20 clear"},
{(const void*)w8508, "roadview.js:124 landOf"},
{(const void*)w8651, "alpsland.js:17 near23"},
{(const void*)w8669, "alpsland.js:32 has"},
{(const void*)w8691, "alpsregions.js:5 chest"},
{(const void*)w8778, "alps.js:45 function"},
{(const void*)w8897, "nevadaview.js:252 sleeper"},
{(const void*)w9063, "nevadacanyon.js:10 dip"},
{(const void*)w9097, "nevadasights.js:17 function"},
{(const void*)w9317, "nevadalittles.js:113 blackbear"},
{(const void*)w9321, "nevadalittles.js:119 sleddogs"},
{(const void*)w9338, "nevadalittles.js:135 guardpost"},
{(const void*)f9435, "nevadacity.js:110 h4"},
{(const void*)f9487, "africaplants.js:20 h4"},
{(const void*)w9570, "africalittles.js:38 function"},
{(const void*)w9634, "africalittles.js:88 safaristop"},
{(const void*)w9702, "africaview.js:55 camping"},
{(const void*)w9752, "stalls.js:16 function"},
{(const void*)f9753, "stalls.js:16 lift6"},
{(const void*)w9893, "asiaview.js:53 taro"},
{(const void*)w9929, "asiaview.js:250 function"},
{(const void*)w10062, "asiaplaces.js:179 fumaroles"},
{(const void*)w10124, "asiaplaces.js:252 seaglow"},
{(const void*)w10150, "africaplaces.js:90 lot"},
{(const void*)w10224, "africaplaces.js:199 penguins"},
{(const void*)w10285, "africa.js:62 dry"},
{(const void*)w10392, "asiabazaar.js:82 function"},
{(const void*)w10579, "floridaview.js:248 bridgefishers"},
{(const void*)w10691, "floridaplaces.js:167 wallart"},
{(const void*)w10706, "floridaplaces.js:185 oysterdock"},
{(const void*)w10722, "floridaplaces.js:206 firetower"},
{(const void*)w10776, "floridaplaces.js:251 S0"},
{(const void*)w10918, "moonlock.js:13 lock"},
{(const void*)w10972, "moonstamp.js:30 text"},
{(const void*)w11009, "moontown.js:9 charOf"},
{(const void*)w11065, "moontown.js:75 kid2"},
{(const void*)w11204, "moonlockview.js:25 door"},
{(const void*)w11330, "dreamview.js:109 function"},
{(const void*)w11368, "dreamview.js:186 rocks"},
{(const void*)w11373, "dreamview.js:190 function"},
{(const void*)w11395, "japankit.js:15 ume"},
{(const void*)w11455, "japankit.js:99 susuki"},
{(const void*)w11468, "japankit.js:116 function"},
{(const void*)w11530, "japantowns.js:10 komainu"},
{(const void*)w11542, "japansights.js:9 park3"},
{(const void*)w11584, "japanplaces.js:41 function"},
{(const void*)w11665, "japanlittles.js:40 neon"},
{(const void*)f11699, "japanlittles.js:79 one7"}, {(const void*)w11699, "japanlittles.js:79 one7"},
{(const void*)w11721, "japanlittles.js:98 potplants"},
{(const void*)w11775, "japanlittles.js:152 function"},
{(const void*)w11849, "track.js:7 reset"},
{(const void*)w11863, "stamps.js:11 constructor"},
{(const void*)f11965, "stop.js:11 a2"}, {(const void*)w11965, "stop.js:11 a2"},
{(const void*)f12136, "moon.js:118 at11"},
{(const void*)w12182, "moon.js:145 function"},
{(const void*)w12400, "scene.js:36 rightAt"},
{(const void*)w12406, "scene.js:45 f0"},
{(const void*)w12511, "scene.js:152 free4"},
{(const void*)w12547, "scene.js:184 function"},
{(const void*)w12732, "traffic.js:144 over"},
{(const void*)w12801, "traffic.js:278 lid"},
{(const void*)w12871, "traffic.js:405 back"},
{(const void*)w12942, "traffic.js:510 function"},
{(const void*)w12957, "traffic.js:543 bars2"},
{(const void*)w12989, "traffic.js:609 face"},
{(const void*)w13016, "traffic.js:645 nose"},
{(const void*)w13057, "eight.js:4 function"},
{(const void*)w13274, "street.js:165 rear"},
{(const void*)w13328, "icons.js:13 on2"},
{(const void*)w13334, "icons.js:25 vent4"},
{(const void*)w13347, "icons.js:122 rear"},
{(const void*)w13353, "icons.js:229 bonnet"},
{(const void*)w13365, "icons.js:361 bonnet"},
{(const void*)f13402, "cars3.js:18 c2"},
{(const void*)w13425, "cars3.js:199 dash"},
{(const void*)w13430, "cars3.js:258 bonnet"},
{(const void*)w13437, "cars3.js:315 bonnet"},
{(const void*)w13473, "cars2.js:183 function"},
{(const void*)w13497, "cars2.js:442 draw"},
{(const void*)w13600, "maker.js:4 from2"},
{(const void*)w13631, "mirror.js:11 get"},
{(const void*)w13682, "moonview.js:7 constructor"},
{(const void*)w13702, "moonview.js:51 function"},
{(const void*)w13812, "view.js:18 trail"},
{(const void*)w13862, "view.js:112 lamps_"},
{(const void*)w13872, "clocks.js:6 clamp11"},
{(const void*)w13924, "clocks.js:163 on"},
{(const void*)w13977, "clocks.js:305 function"},
{(const void*)w14041, "young.js:33 door"},
{(const void*)w14061, "street.js:61 also"},
{(const void*)w14141, "cab.js:20 function"},
{(const void*)w14167, "glass.js:17 draw"},
{(const void*)w14226, "shopthings.js:1 hoist"},
{(const void*)w14320, "shopthings.js:107 drum"},
{(const void*)w14325, "shopthings.js:114 function"},
{(const void*)w14391, "shopwrecks.js:77 function"},
{(const void*)w14848, "crowd.js:174 watch"},
{(const void*)w15112, "surroundlife.js:203 function"},
{(const void*)w15178, "surround.js:67 function"},
{(const void*)w15199, "surround.js:90 function"},
{(const void*)w15242, "surround.js:135 function"},
{(const void*)w15389, "station.js:67 takes"},
{(const void*)f15446, "station.js:162 G14"},
{(const void*)w15540, "announcer.js:57 function"},
{(const void*)w15573, "stage.js:22 X"},
{(const void*)w15594, "stage.js:74 function"},
{(const void*)w15640, "venue.js:7 function"},
{(const void*)w15650, "venue.js:30 slow"},
{(const void*)w15677, "roaddock.js:21 function"},
{(const void*)w15719, "tour.js:45 function"},
{(const void*)w15762, "tour.js:152 draw"},
{(const void*)w15813, "pad.js:23 clamp26"},
{(const void*)w15820, "pad.js:31 name"},
{(const void*)w15854, "rumble.js:28 step"},
{(const void*)w15872, "career.js:19 bell4"},
{(const void*)w15886, "career.js:78 a"},
{(const void*)w15978, "career.js:321 wayOf"},
{(const void*)w16007, "career.js:447 title"},
{(const void*)w16019, "career.js:451 ok"},
{(const void*)w16084, "career.js:513 hear"},
{(const void*)w16248, "career.js:877 function"},
{(const void*)w16320, "career.js:932 function"},
{(const void*)w16522, "shopmarta.js:41 function"},
{(const void*)w16544, "shopway.js:24 face"},
{(const void*)w16546, "shopway.js:25 end"},
{(const void*)w16547, "shopway.js:26 at"},
{(const void*)w16678, "shopollie.js:120 key4"},
{(const void*)w16745, "shopollie.js:191 function"},
{(const void*)w16882, "shophome.js:89 function"},
{(const void*)w16888, "shophome.js:91 function"},
{(const void*)w17104, "shoppaint.js:22 function"},
{(const void*)w17128, "shopacts.js:170 gearbox"},
{(const void*)w17155, "shoplife.js:23 at"},
{(const void*)w17157, "shoplife.js:23 function"},
{(const void*)w17185, "shoplife.js:31 function"},
{(const void*)w17253, "shoplife.js:55 function"},
{(const void*)w17368, "shop.js:46 hear"},
{(const void*)w17511, "shopdeal.js:42 function"},
{(const void*)w17677, "firstplaces.js:118 live"},
{(const void*)w17757, "firstevening.js:109 table"},
{(const void*)w17827, "tin.js:12 function"},
{(const void*)w17835, "tin.js:16 function"},
{(const void*)w17908, "lastweek.js:52 function"},
{(const void*)w17909, "lastweek.js:54 function"},
{(const void*)w17920, "lastweek.js:71 function"},
{(const void*)w18016, "weekcard.js:106 prace"},
{(const void*)w18060, "weekcard.js:135 back"},
{(const void*)w18085, "weekcard.js:149 function"},
{(const void*)w18133, "weekcard.js:183 live"},
{(const void*)w18190, "careerview.js:77 save"},
{(const void*)w18196, "careerview.js:90 function"},
{(const void*)w18333, "careerview.js:243 function"},
{(const void*)w18376, "main.js:115 buzz"},
{(const void*)w18377, "main.js:115 function"},
{(const void*)w18379, "main.js:118 function"},
{(const void*)w18391, "main.js:193 helped"},
{(const void*)w18437, "main.js:240 down4"},
{(const void*)w18464, "main.js:250 showEar"},
{(const void*)w18554, "main.js:342 function"},
{(const void*)w18583, "main.js:360 labels"},
{(const void*)w18585, "main.js:361 function"},
{(const void*)w18629, "main.js:416 tour"},
{(const void*)w18661, "main.js:434 keep3"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
