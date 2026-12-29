#include "game.hpp"
// stretches 519
Value f1(Value land_6188, Value R3_6189, Value road6_6190, Value seed2_6191, Value id_6192, Value L2_6193, Value items_6194) { Globals& G = *now_; 
Value first3_6195 = ({ const Value t1[] = {land_6188, R3_6189, road6_6190}; call(G.usual_54, undefined, t1, uint32_t(3)); }); Value out7_6196 = listed({made(SHAPE(0), {Value(0.0), first3_6195})}); Value q2_6197 = ({ const Value t5 = ({ const Value t2 = global(NM(2), SITE(0)); ({ const Value t3[] = {({ const Value t4[] = {land_6188, R3_6189, road6_6190}; call(G.wantOf_53, undefined, t4, uint32_t(3)); })}; invoke(t2, NM(3), SITE(1), t3, uint32_t(1)); }); }); ({ const Value t6[] = {Value(function(w2, "", 1, {}, 2))}; invoke(t5, NM(4), SITE(2), t6, uint32_t(1)); }); }); Value cell3_6198 = element(G.CELL_47, road6_6190);
if (((!truthy(lengthOf(q2_6197, SITE(3))) || !truthy(cell3_6198)) || less(L2_6193, Value(5000.0), 0))) {
return out7_6196;
}

{ Box* k_6207 = box(Value(0.0));
for (bool t7 = false;; t7 = true) { if (t7) { k_6207 = box(k_6207->v); (k_6207->v = Value((num(k_6207->v) + 1.0)));
 } if (!({ double t8 = (num(add(k_6207->v, Value(0.5))) * num(cell3_6198)); (t8 < (num(L2_6193) - 1500.0)); })) break;
{

Value u_6209 = f6(Value(0.0), seed2_6191, id_6192, k_6207); Value what_6210 = null;
for (Walk t9(q2_6197); t9.next();) { const Value t10 = listOf(t9.now()); Value name_6214 = element(t10, 0.0); Value p_6215 = element(t10, 1.0);
if (less((u_6209 = Value(({ Value t11 = u_6209; (num(t11) - (num(p_6215) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_6210 = name_6214);
break;
}
}
}
if (!truthy(what_6210)) {
continue;
}
double from3_6211 = Jmax(1400.0, ({ double t12 = ((num(k_6207->v) * num(cell3_6198)) + 300.0); (t12 + (900.0 * num(f6(Value(1.0), seed2_6191, id_6192, k_6207)))); })); double to_6212 = ({ double t14 = (num(L2_6193) - 1400.0); Jmin(t14, ({ double t13 = (num(k_6207->v) * num(cell3_6198)); (t13 + (num(cell3_6198) * (0.72 + (0.24 * num(f6(Value(2.0), seed2_6191, id_6192, k_6207)))))); })); });
if (((to_6212 - from3_6211) < 1500.0)) {
continue;
}
if (equal(what_6210, TX(0))) {
{
Value x_6216 = Value(from3_6211); bool side7_6217 = less(f6(Value(3.0), seed2_6191, id_6192, k_6207), Value(0.5), 0);
Value l_6218 = Value(array());
while (less(x_6216, Value((to_6212 - 900.0)), 0)) {
{
double e_6219 = Jmin(to_6212, num(({ Value t15 = add(x_6216, Value(1500.0)); add(t15, Value((600.0 * num(f6(add(Value(4.0), lengthOf(l_6218, SITE(4))), seed2_6191, id_6192, k_6207))))); })));
(void)({ const Value t16 = l_6218; ({ const Value t17[] = {listed({x_6216, Value((((to_6212 - e_6219) < 900.0) ? to_6212 : e_6219)), (side7_6217 ? TX(0) : TX(1))})}; invoke(t16, NM(5), SITE(5), t17, uint32_t(1)); }); });
(void)(side7_6217 = !side7_6217);
(void)(x_6216 = element(({ const Value t18 = l_6218; ({ const Value t19[] = {Value((-1.0))}; invoke(t18, NM(6), SITE(6), t19, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t20(l_6218); t20.next();) { const Value t21 = listOf(t20.now()); Value a2_6220 = element(t21, 0.0); Value b_6221 = element(t21, 1.0); Value n3_6222 = element(t21, 2.0);
if (!f3(a2_6220, b_6221, true, items_6194)) {
{
(void)({ const double t22 = 0.0; set(l_6218, NM(7), Value(t22), SITE(7)); t22; });
break;
}
} else {
(void)({ n3_6222; undefined; });
}
}
for (Walk t23(l_6218); t23.next();) { const Value t24 = listOf(t23.now()); Value a2_6223 = element(t24, 0.0); Value n3_6224 = element(t24, 2.0);
(void)({ const Value t25 = out7_6196; ({ const Value t26[] = {made(SHAPE(0), {a2_6223, n3_6224})}; invoke(t25, NM(5), SITE(8), t26, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_6218, SITE(9)))) {
(void)({ const Value t27 = out7_6196; ({ const Value t28[] = {made(SHAPE(0), {element(({ const Value t29 = l_6218; ({ const Value t30[] = {Value((-1.0))}; invoke(t29, NM(6), SITE(10), t30, uint32_t(1)); }); }), 1.0), first3_6195})}; invoke(t27, NM(5), SITE(11), t28, uint32_t(1)); }); });
}
}
} else {
if (f3(Value(from3_6211), Value(to_6212), (!equal(what_6210, TX(2)) && !equal(what_6210, TX(3))), items_6194)) {
(void)({ const Value t31 = out7_6196; ({ const Value t32[] = {made(SHAPE(0), {Value(from3_6211), what_6210}), made(SHAPE(0), {Value(to_6212), first3_6195})}; invoke(t31, NM(5), SITE(12), t32, uint32_t(2)); }); });
}
}
}
} }
return out7_6196;
}
// at11 8299
Value f111(Value g_6999, double u_7000) { Globals& G = *now_; 
double j_7001 = ({ double t1055 = (num(lengthOf(g_6999, SITE(692))) - 2.0); Jmin(t1055, double(i32((u_7000 * (num(lengthOf(g_6999, SITE(693))) - 1.0))) | i32(0.0))); }); double v_7002 = ((u_7000 * (num(lengthOf(g_6999, SITE(694))) - 1.0)) - j_7001);
return listed({({ const Value t1056[] = {element(element(g_6999, j_7001), 0.0), element(element(g_6999, (j_7001 + 1.0)), 0.0), Value(v_7002)}; call(G.mix_26, undefined, t1056, uint32_t(3)); }), ({ const Value t1057[] = {element(element(g_6999, j_7001), 1.0), element(element(g_6999, (j_7001 + 1.0)), 1.0), Value(v_7002)}; call(G.mix_26, undefined, t1057, uint32_t(3)); })});
}
// cathedral 10396
Value f183(Value K_7705, Value T4_7706, Value seed2_7707) { Globals& G = *now_; 
Value P14_7708 = f89(K_7705, ({ const Value t2420[] = {K_7705, ({ Obj* t2421 = object(2); copyInto(t2421, T4_7706); t2421->put(NM(74), ({ const Value t2422 = get(T4_7706, NM(74), SITE(1579)); truthy(t2422) ? t2422 : Value(150.0); })); Value{t2421}; })}; call(G.lit2_387, undefined, t2420, uint32_t(2)); }), undefined); Value s2_7709 = ({ const Value t2423[] = {Value(0.94)}; call(G.stone_388, undefined, t2423, uint32_t(1)); }); Value glass3_7710 = ({ const Value t2424[] = {K_7705}; call(G.windowsLit_386, undefined, t2424, uint32_t(1)); }); Value S210_7711 = ({ const Value t2425[] = {Value(0.8)}; call(G.stone_388, undefined, t2425, uint32_t(1)); });
(void)({ const Value t2430 = ({ const Value t2426 = K_7705; ({ const Value t2427[] = {({ const Value t2428 = K_7705; ({ const Value t2429[] = {get(get(K_7705, NM(190), SITE(1580)), NM(62), SITE(1581)), G.BLACK2_263, Value(0.4)}; invoke(t2428, NM(189), SITE(1582), t2429, uint32_t(3)); }); }), Value(0.5)}; invoke(t2426, NM(188), SITE(1583), t2427, uint32_t(2)); }); }); set(P14_7708, NM(329), t2430, SITE(1584)); t2430; });
(void)f181(K_7705, P14_7708, 6.0, 27.0, 157.0, ({ const Value t2431[] = {Value(0.86)}; call(G.stone_388, undefined, t2431, uint32_t(1)); }));
(void)({ const Value t2432 = P14_7708; ({ const Value t2433[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_7709}; invoke(t2432, NM(204), SITE(1585), t2433, uint32_t(5)); }); });
(void)({ const Value t2434 = P14_7708; ({ const Value t2435[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2436 = P14_7708; ({ const Value t2437[] = {G.LEAD2_380}; invoke(t2436, NM(209), SITE(1586), t2437, uint32_t(1)); }); })}; invoke(t2434, NM(203), SITE(1587), t2435, uint32_t(2)); }); });
if (less(get(P14_7708, NM(191), SITE(1588)), Value(0.8), 1)) {
(void)({ const Value t2438 = P14_7708; ({ const Value t2439[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_7708, NM(191), SITE(1589))))))}; invoke(t2438, NM(205), SITE(1590), t2439, uint32_t(3)); }); });
}
Value l_7712 = Value(array()); Value pin_7713 = Value(array()); Value fly3_7714 = Value(array());
{ double e_7715 = 0.0;
for (; (e_7715 < 13.0); (e_7715 = (e_7715 + 1.0))) {
{
double a2_7716 = (36.0 + (e_7715 * 7.4));
if (((a2_7716 > 71.0) && (a2_7716 < 92.0))) {
continue;
}
(void)({ const Value t2441 = l_7712; ({ const Value t2442[] = {listed({Value((a2_7716 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2441, NM(5), SITE(1591), t2442, uint32_t(1)); }); });
if (less(get(P14_7708, NM(191), SITE(1592)), Value(1.4), 1)) {
(void)({ const Value t2443 = l_7712; ({ const Value t2444[] = {listed({Value((a2_7716 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2443, NM(5), SITE(1593), t2444, uint32_t(1)); }); });
}
(void)({ const Value t2445 = pin_7713; ({ const Value t2446[] = {listed({Value(a2_7716), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2445, NM(5), SITE(1594), t2446, uint32_t(1)); }); });
(void)({ const Value t2447 = fly3_7714; ({ const Value t2448[] = {listed({listed({Value(a2_7716), Value(34.0)}), listed({Value((a2_7716 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_7716 - 0.1)), Value(28.0)}), listed({Value((a2_7716 + 0.2)), Value(38.0)})})}; invoke(t2447, NM(5), SITE(1595), t2448, uint32_t(2)); }); });
}
} }
(void)({ const Value t2449[] = {P14_7708, l_7712, glass3_7710}; call(G.arches_384, undefined, t2449, uint32_t(3)); });
(void)({ const Value t2450 = P14_7708; ({ const Value t2451[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_7709}; invoke(t2450, NM(204), SITE(1596), t2451, uint32_t(5)); }); });
(void)({ const Value t2452 = P14_7708; ({ const Value t2453[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2454 = P14_7708; ({ const Value t2455[] = {G.LEAD2_380}; invoke(t2454, NM(209), SITE(1597), t2455, uint32_t(1)); }); })}; invoke(t2452, NM(203), SITE(1598), t2453, uint32_t(2)); }); });
(void)({ const Value t2456[] = {P14_7708, (truthy(lengthOf(({ const Value t2461 = l_7712; ({ const Value t2462[] = {Value(function(w184, "", 1, {}, 2))}; invoke(t2461, NM(4), SITE(1602), t2462, uint32_t(1)); }); }), SITE(1603))) ? ({ const Value t2457 = l_7712; ({ const Value t2458[] = {Value(function(w185, "", 1, {}, 2))}; invoke(t2457, NM(4), SITE(1599), t2458, uint32_t(1)); }); }) : ({ const Value t2459 = global(NM(126), SITE(1600)); ({ const Value t2460[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w186, "", 2, {}, 2))}; invoke(t2459, NM(127), SITE(1601), t2460, uint32_t(2)); }); })), glass3_7710}; call(G.arches_384, undefined, t2456, uint32_t(3)); });
{ double e_7721 = 0.0;
for (; (e_7721 < 13.0); (e_7721 = (e_7721 + 1.0))) {
{
double a2_7722 = (36.0 + (e_7721 * 7.4));
if (((a2_7722 > 71.0) && (a2_7722 < 92.0))) {
continue;
}
(void)({ const Value t2464 = P14_7708; ({ const Value t2465[] = {Value((a2_7722 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_7709, Value(less(get(P14_7708, NM(191), SITE(1604)), Value(1.2), 1))}; invoke(t2464, NM(204), SITE(1605), t2465, uint32_t(6)); }); });
}
} }
(void)({ const Value t2466 = P14_7708; ({ const Value t2467[] = {fly3_7714, S210_7711, Value(Jmax(1.2, (0.8 * num(get(P14_7708, NM(191), SITE(1606))))))}; invoke(t2466, NM(205), SITE(1607), t2467, uint32_t(3)); }); });
(void)({ const Value t2468[] = {P14_7708, pin_7713, S210_7711}; call(G.spikes_385, undefined, t2468, uint32_t(3)); });
(void)({ const Value t2469 = P14_7708; ({ const Value t2470[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_7709}; invoke(t2469, NM(204), SITE(1608), t2470, uint32_t(5)); }); });
(void)({ const Value t2471 = P14_7708; ({ const Value t2472[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_7709}; invoke(t2471, NM(203), SITE(1609), t2472, uint32_t(2)); }); });
(void)({ const Value t2473[] = {P14_7708, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_7710}; call(G.arches_384, undefined, t2473, uint32_t(3)); });
(void)({ const Value t2474[] = {P14_7708, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_7711}; call(G.spikes_385, undefined, t2474, uint32_t(3)); });
if (less(get(P14_7708, NM(191), SITE(1610)), Value(1.2), 1)) {
{
(void)({ const Value t2475 = P14_7708; ({ const Value t2476[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_7711, Value(1.2)}; invoke(t2475, NM(205), SITE(1611), t2476, uint32_t(3)); }); });
(void)({ const Value t2477 = P14_7708; ({ const Value t2478[] = {Value(82.5), Value(52.0), Value(3.0), glass3_7710}; invoke(t2477, NM(207), SITE(1612), t2478, uint32_t(4)); }); });
}
}
(void)({ const Value t2479 = P14_7708; ({ const Value t2480[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_7709}; invoke(t2479, NM(203), SITE(1613), t2480, uint32_t(2)); }); });
(void)({ const Value t2481 = P14_7708; ({ const Value t2482[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2483 = P14_7708; ({ const Value t2484[] = {G.LEAD2_380}; invoke(t2483, NM(209), SITE(1614), t2484, uint32_t(1)); }); })}; invoke(t2481, NM(203), SITE(1615), t2482, uint32_t(2)); }); });
(void)({ const Value t2485[] = {P14_7708, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_7710}; call(G.arches_384, undefined, t2485, uint32_t(3)); });
(void)({ const Value t2486 = P14_7708; ({ const Value t2487[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_7709}; invoke(t2486, NM(203), SITE(1616), t2487, uint32_t(2)); }); });
(void)({ const Value t2488[] = {P14_7708, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_7710}; call(G.arches_384, undefined, t2488, uint32_t(3)); });
(void)({ const Value t2489[] = {P14_7708, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_7711}; call(G.spikes_385, undefined, t2489, uint32_t(3)); });
(void)({ const Value t2490 = P14_7708; ({ const Value t2491[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_380}; invoke(t2490, NM(203), SITE(1617), t2491, uint32_t(2)); }); });
(void)({ const Value t2492[] = {P14_7708, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_380}; call(G.spikes_385, undefined, t2492, uint32_t(3)); });
(void)f181(K_7705, P14_7708, 0.0, 29.0, 157.0, s2_7709);
(void)({ const Value t2493 = P14_7708; ({ const Value t2494[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_7709}; invoke(t2493, NM(204), SITE(1618), t2494, uint32_t(5)); }); });
(void)({ const Value t2495[] = {P14_7708, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_7711}; call(G.spikes_385, undefined, t2495, uint32_t(3)); });
(void)({ seed2_7707; undefined; });
return undefined;
}
// trend 16651
Value w257(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_8389 = c.fn->held_()[0]; const Value Ha_8323 = c.fn->held_()[1]; const double a2_8391 = num(c.fn->held_()[2]); const Value Hb_8324 = c.fn->held_()[3]; const Value L2_8322 = c.fn->held_()[4]; const double b_8392 = num(c.fn->held_()[5]);  Value x2_8394 = c[0]; 
return ({ Value t4233 = add(V3_8389, Value(({ double t4230 = (num(Ha_8323) - num(V3_8389)); (t4230 * (1.0 - num(({ const Value t4229[] = {x2_8394, Value(0.0), Value(a2_8391)}; call(G.ease_28, undefined, t4229, uint32_t(3)); })))); }))); add(t4233, Value(({ double t4232 = (num(Hb_8324) - num(V3_8389)); (t4232 * (1.0 - num(({ const Value t4231[] = {Value((num(L2_8322) - num(x2_8394))), Value(0.0), Value(b_8392)}; call(G.ease_28, undefined, t4231, uint32_t(3)); })))); }))); });
}
// function 16940
Value w297(const Call& c) { Globals& G = *now_; (void)c;   const Value r_8320 = c.fn->held_()[0]; const Value R3_8319 = c.fn->held_()[1];  Value q2_8574 = c[0]; Value i_8575 = c[1]; 
if (truthy(({ const Value t4401 = i_8575; !truthy(t4401) ? t4401 : ({ const Value t4399 = r_8320; ({ const Value t4400[] = {Value((num(get(R3_8319, NM(441), SITE(2805))) * 0.5))}; invoke(t4399, NM(403), SITE(2806), t4400, uint32_t(1)); }); }); }))) {
(void)({ const Value t4402 = global(NM(2), SITE(2807)); ({ const Value t4403[] = {q2_8574, G.GRAVEL_523}; invoke(t4402, NM(400), SITE(2808), t4403, uint32_t(2)); }); });
}
return undefined;
}
// across2 17017
Value f359(Value s2_8742, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { Globals& G = *now_; 
Value c2_8743 = f353(s2_8742, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double x_8744 = (num(s2_8742) - num(get(c2_8743, NM(324), SITE(3002)))); Value l_8745 = get(c2_8743, NM(442), SITE(3003)); Value a2_8746 = ((x_8744 < 120.0) ? f358(f324(c2_8743, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250) : null); Value b_8747 = (((num(get(c2_8743, NM(82), SITE(3004))) - num(s2_8742)) < 120.0) ? f358(f323(c2_8743, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250) : null);
if (truthy(({ const Value t4626 = a2_8746; !truthy(t4626) ? t4626 : Value(!equal(a2_8746, get(element(l_8745, 0.0), NM(1), SITE(3005)))); }))) {
{
Value h4_8751 = ({ const Value t4627[] = {a2_8746, get(element(l_8745, 0.0), NM(1), SITE(3006))}; call(G.taper_57, undefined, t4627, uint32_t(2)); });
if (less(Value(x_8744), h4_8751, 0)) {
return ({ const Value t4628[] = {element(G.SHAPES_36, a2_8746), ({ Value t4629 = G.SHAPES_36; element(t4629, get(element(l_8745, 0.0), NM(1), SITE(3007))); }), Value((0.5 + (0.5 * num(({ const Value t4630[] = {Value((x_8744 / num(h4_8751)))}; call(G.S_27, undefined, t4630, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4628, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t4633 = b_8747; !truthy(t4633) ? t4633 : Value(!equal(b_8747, get(({ const Value t4631 = l_8745; ({ const Value t4632[] = {Value((-1.0))}; invoke(t4631, NM(6), SITE(3008), t4632, uint32_t(1)); }); }), NM(1), SITE(3009)))); }))) {
{
Value h4_8752 = ({ const Value t4634[] = {b_8747, get(({ const Value t4635 = l_8745; ({ const Value t4636[] = {Value((-1.0))}; invoke(t4635, NM(6), SITE(3010), t4636, uint32_t(1)); }); }), NM(1), SITE(3011))}; call(G.taper_57, undefined, t4634, uint32_t(2)); }); double d_8753 = (num(get(c2_8743, NM(82), SITE(3012))) - num(s2_8742));
if (less(Value(d_8753), h4_8752, 0)) {
return ({ const Value t4637[] = {({ Value t4640 = G.SHAPES_36; element(t4640, get(({ const Value t4638 = l_8745; ({ const Value t4639[] = {Value((-1.0))}; invoke(t4638, NM(6), SITE(3013), t4639, uint32_t(1)); }); }), NM(1), SITE(3014))); }), element(G.SHAPES_36, b_8747), Value((0.5 - (0.5 * num(({ const Value t4641[] = {Value((d_8753 / num(h4_8752)))}; call(G.S_27, undefined, t4641, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4637, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_8745, SITE(3015)), Value(1.0))) {
return ({ Value t4642 = G.SHAPES_36; element(t4642, get(element(l_8745, 0.0), NM(1), SITE(3016))); });
}
double i_8748 = (num(lengthOf(l_8745, SITE(3017))) - 1.0);
while (((i_8748 > 0.0) && less(get(element(l_8745, i_8748), NM(0), SITE(3018)), Value(x_8744), 1))) {
(i_8748 = (i_8748 - 1.0));
}
Value now3_8749 = element(l_8745, i_8748); Value q2_8750 = element(l_8745, (i_8748 + 1.0));
if (truthy(i_8748)) {
{
Value h4_8754 = ({ const Value t4643[] = {get(element(l_8745, (i_8748 - 1.0)), NM(1), SITE(3019)), get(now3_8749, NM(1), SITE(3020))}; call(G.taper_57, undefined, t4643, uint32_t(2)); });
if (less(Value((x_8744 - num(get(now3_8749, NM(0), SITE(3021))))), h4_8754, 0)) {
return ({ const Value t4644[] = {({ Value t4645 = G.SHAPES_36; element(t4645, get(element(l_8745, (i_8748 - 1.0)), NM(1), SITE(3022))); }), ({ Value t4646 = G.SHAPES_36; element(t4646, get(now3_8749, NM(1), SITE(3023))); }), Value((0.5 + (0.5 * num(({ const Value t4647[] = {Value(((x_8744 - num(get(now3_8749, NM(0), SITE(3024)))) / num(h4_8754)))}; call(G.S_27, undefined, t4647, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4644, uint32_t(3)); });
}
}
}
if (truthy(q2_8750)) {
{
Value h4_8755 = ({ const Value t4648[] = {get(now3_8749, NM(1), SITE(3025)), get(q2_8750, NM(1), SITE(3026))}; call(G.taper_57, undefined, t4648, uint32_t(2)); });
if (less(Value((num(get(q2_8750, NM(0), SITE(3027))) - x_8744)), h4_8755, 0)) {
return ({ const Value t4649[] = {({ Value t4650 = G.SHAPES_36; element(t4650, get(now3_8749, NM(1), SITE(3028))); }), ({ Value t4651 = G.SHAPES_36; element(t4651, get(q2_8750, NM(1), SITE(3029))); }), Value((0.5 - (0.5 * num(({ const Value t4652[] = {Value(((num(get(q2_8750, NM(0), SITE(3030))) - x_8744) / num(h4_8755)))}; call(G.S_27, undefined, t4652, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4649, uint32_t(3)); });
}
}
}
return ({ Value t4653 = G.SHAPES_36; element(t4653, get(now3_8749, NM(1), SITE(3031))); });
}
Value w359(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f359(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// tempAt 17104
double f373(Value s2_8807, Value h4_8808, Value t_8809, Value w_8810, Box* day0_8258, Box* of2_8304, Box* land_8252, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
double day17_8811 = Jmod(num(add(day0_8258->v, Value((num(t_8809) / 24.0)))), 365.0); Value dry6_8812 = f368(s2_8807, Value(function(w374, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value warm14_8813 = f368(s2_8807, Value(function(w375, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value sea_8814 = f368(s2_8807, Value(function(w376, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value clim_8815 = ({ const Value t4736 = get(land_8252->v, NM(482), SITE(3105)); truthy(t4736) ? t4736 : listed({Value(9.0), Value(9.5)}); });
double season5_8816 = ({ Value t4740 = element(clim_8815, 0.0); (num(t4740) - ({ double t4739 = ({ Value t4737 = element(clim_8815, 1.0); (num(t4737) * std::cos(((((day17_8811 - 20.0) / 365.0) * 2.0) * G.PI2_513))); }); (t4739 * num(({ const Value t4738[] = {Value(1.0), Value(0.65), sea_8814}; call(G.mix_26, undefined, t4738, uint32_t(3)); }))); })); }); double daily_8817 = ({ double t4746 = ({ double t4745 = ({ double t4743 = (-std::cos(({ double t4741 = (((Jmod(num(t_8809), 24.0) - 3.0) / 24.0) * 2.0); (t4741 * G.PI2_513); }))); (t4743 * num(({ const Value t4742[] = {Value(4.5), Value(9.0), dry6_8812}; call(G.mix_26, undefined, t4742, uint32_t(3)); }))); }); (t4745 * num(({ const Value t4744[] = {Value(1.0), Value(0.55), sea_8814}; call(G.mix_26, undefined, t4744, uint32_t(3)); }))); }); (t4746 * (1.0 - (0.6 * num(get(w_8810, NM(159), SITE(3106)))))); });
return ({ double t4748 = ({ Value t4747 = add(add(Value(season5_8816), warm14_8813), Value(daily_8817)); (num(t4747) - (0.0065 * num(h4_8808))); }); (t4748 - (2.5 * num(get(w_8810, NM(69), SITE(3107))))); });
}
// function 17176
Value w385(const Call& c) { (void)c;     Value p_8846 = c[0]; Value q2_8847 = c[1]; 
return Value(({ Value t4766 = get(p_8846, NM(81), SITE(3132)); (num(t4766) - num(get(q2_8847, NM(81), SITE(3133)))); }));
}
// bucket 22368
Value w519(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ const Value t7070[] = {listed({listed({Value((num(x_9750) - 0.13)), Value((num(y_9751) - 0.1))}), listed({add(x_9750, Value(0.15)), Value((num(y_9751) - 0.1))}), listed({add(x_9750, Value(0.11)), Value((num(y_9751) - 0.38))}), listed({Value((num(x_9750) - 0.09)), Value((num(y_9751) - 0.38))})}), ({ const Value t7071[] = {({ const Value t7072 = get(o_9748, NM(121), SITE(4817)); truthy(t7072) ? t7072 : TX(347); })}; call(tint4_9742, undefined, t7071, uint32_t(1)); })}; call(area5_9745, undefined, t7070, uint32_t(2)); });
(void)f495(listed({listed({Value((num(x_9750) - 0.13)), Value((num(y_9751) - 0.1))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.15)), Value((num(y_9751) - 0.1))})}), 0.012, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// hat 22502
Value w556(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7210[] = {listed({listed({Value((num(x_9750) - 0.1)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.1)), Value((num(y_9751) - 0.1))}), listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.1))})}), ({ const Value t7211[] = {({ const Value t7212 = get(o_9748, NM(121), SITE(4839)); truthy(t7212) ? t7212 : TX(345); })}; call(tint4_9742, undefined, t7211, uint32_t(1)); })}; call(area5_9745, undefined, t7210, uint32_t(2)); });
}
// kin 22890
Value f589(Value c2_9824_p, Value name_9825, Value x_9826, Value y_9827, Value m0_9828, Value o_9829) { Globals& G = *now_; Box* c2_9824 = box(c2_9824_p); if (missing(o_9829)) o_9829 = Value(object()); 
Value q2_9830 = ({ const Value t7414[] = {element(G.KIN_719, name_9825)}; call(G.build_733, undefined, t7414, uint32_t(1)); }); Value S37_9831 = get(q2_9830, NM(81), SITE(4868)); double k_9832 = 1.0; double m3_9833 = (((num(m0_9828) * num(({ const Value t7415 = get(o_9829, NM(107), SITE(4869)); truthy(t7415) ? t7415 : Value(1.0); }))) * num(S37_9831)) * k_9832); double px3_9834 = m3_9833; bool young_9835 = less(({ const Value t7416 = get(o_9829, NM(107), SITE(4870)); truthy(t7416) ? t7416 : Value(1.0); }), Value(0.75), 0); Value id_9836 = ({ const Value t7417[] = {o_9829}; call(G.seedOf_728, undefined, t7417, uint32_t(1)); }); Value T4_9837 = ({ const Value t7419 = get(o_9829, NM(94), SITE(4871)); !t7419.none() ? t7419 : Value((num(({ const Value t7418 = get(o_9829, NM(720), SITE(4872)); truthy(t7418) ? t7418 : Value(0.0); })) / 1.4)); }); bool step3_9838 = ({ Value t7420 = get(o_9829, NM(79), SITE(4873)); !equal(t7420, ({ 0.0; undefined; })); }); bool fine_9839 = (px3_9834 > 19.0); bool near11_9840 = (px3_9834 > 30.0); bool close3_9841 = (px3_9834 > 48.0); double lw_9842 = (num(({ const Value t7421 = get(o_9829, NM(32), SITE(4874)); truthy(t7421) ? t7421 : Value(0.8); })) / m3_9833); Value line8_9843 = ({ const Value t7422 = get(o_9829, NM(195), SITE(4875)); truthy(t7422) ? t7422 : G.INK_734; }); Value suit2_9844 = get(o_9829, NM(610), SITE(4876));
Value coat3_9845 = ({ const Value t7428 = ({ const bool t7423 = !truthy(suit2_9844); !t7423 ? Value(t7423) : get(o_9829, NM(255), SITE(4877)); }); !truthy(t7428) ? t7428 : ({ Value t7427 = get(q2_9830, NM(721), SITE(4878)); element(t7427, ({ const Value t7424[] = {Value(({ Value t7426 = ({ const Value t7425[] = {id_9836, Value(41.0)}; call(G.hash_29, undefined, t7425, uint32_t(2)); }); (num(t7426) * num(lengthOf(get(q2_9830, NM(721), SITE(4879)), SITE(4880)))); }))}; call(G.floor_696, undefined, t7424, uint32_t(1)); })); }); }); Value given2_9846 = ({ const Value t7429 = get(o_9829, NM(722), SITE(4881)); truthy(t7429) ? t7429 : Value(!truthy(coat3_9845)); }); Value base9_9847 = (truthy(given2_9846) ? get(o_9829, NM(134), SITE(4882)) : ({ const Value t7430 = o_9829; ({ const Value t7431[] = {element(coat3_9845, 0.0)}; invoke(t7430, NM(255), SITE(4883), t7431, uint32_t(1)); }); })); Value pat_9848 = (truthy(suit2_9844) ? TX(26) : element(({ const Value t7436 = coat3_9845; truthy(t7436) ? t7436 : ({ Value t7435 = get(q2_9830, NM(721), SITE(4884)); element(t7435, ({ const Value t7432[] = {Value(({ Value t7434 = ({ const Value t7433[] = {id_9836, Value(41.0)}; call(G.hash_29, undefined, t7433, uint32_t(2)); }); (num(t7434) * num(lengthOf(get(q2_9830, NM(721), SITE(4885)), SITE(4886)))); }))}; call(G.floor_696, undefined, t7432, uint32_t(1)); })); }); }), 2.0)); Value other2_9849 = (truthy(suit2_9844) ? base9_9847 : (truthy(given2_9846) ? ({ const Value t7441 = get(o_9829, NM(723), SITE(4887)); truthy(t7441) ? t7441 : ({ const Value t7437[] = {base9_9847, (less(({ Value t7440 = element(({ const Value t7438[] = {base9_9847}; call(G.rgb_700, undefined, t7438, uint32_t(1)); }), 0.0); add(t7440, element(({ const Value t7439[] = {base9_9847}; call(G.rgb_700, undefined, t7439, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(423) : TX(424)), Value(0.6)}; call(G.blend2_702, undefined, t7437, uint32_t(3)); }); }) : ({ const Value t7442 = o_9829; ({ const Value t7443[] = {element(coat3_9845, 1.0)}; invoke(t7442, NM(255), SITE(4888), t7443, uint32_t(1)); }); }))); Value hcol_9850 = (truthy(suit2_9844) ? ({ const Value t7444 = get(o_9829, NM(515), SITE(4889)); truthy(t7444) ? t7444 : base9_9847; }) : (truthy(get(q2_9830, NM(724), SITE(4891))) ? other2_9849 : (truthy(({ const bool t7446 = equal(pat_9848, TX(425)); t7446 ? Value(t7446) : ({ const bool t7445 = equal(pat_9848, TX(426)); !t7445 ? Value(t7445) : get(q2_9830, NM(111), SITE(4890)); }); })) ? other2_9849 : base9_9847))); Value ink_9851 = ({ const Value t7447[] = {base9_9847, TX(427), Value(0.82)}; call(G.blend2_702, undefined, t7447, uint32_t(3)); }); Value pale2_9852 = ({ const Value t7448[] = {base9_9847, TX(428), Value(0.55)}; call(G.blend2_702, undefined, t7448, uint32_t(3)); });
Value L42_9853 = (truthy(({ const Value t7458 = G.DARKLEG_731; ({ const Value t7459[] = {pat_9848}; invoke(t7458, NM(10), SITE(4898), t7459, uint32_t(1)); }); })) ? ({ const Value t7449[] = {base9_9847, (equal(pat_9848, TX(431)) ? TX(429) : TX(430)), Value((equal(pat_9848, TX(431)) ? 0.25 : 0.72))}; call(G.blend2_702, undefined, t7449, uint32_t(3)); }) : (truthy(({ const Value t7456 = G.PALELEG_732; ({ const Value t7457[] = {pat_9848}; invoke(t7456, NM(10), SITE(4897), t7457, uint32_t(1)); }); })) ? ((equal(pat_9848, TX(433)) || equal(pat_9848, TX(434))) ? (({ Value t7452 = element(({ const Value t7450[] = {base9_9847}; call(G.rgb_700, undefined, t7450, uint32_t(1)); }), 0.0); less(t7452, element(({ const Value t7451[] = {other2_9849}; call(G.rgb_700, undefined, t7451, uint32_t(1)); }), 0.0), 1); }) ? base9_9847 : other2_9849) : (equal(pat_9848, TX(432)) ? pale2_9852 : other2_9849)) : (truthy(get(q2_9830, NM(725), SITE(4896))) ? (truthy(get(o_9829, NM(255), SITE(4895))) ? ({ const Value t7453 = o_9829; ({ const Value t7454[] = {get(q2_9830, NM(725), SITE(4892))}; invoke(t7453, NM(255), SITE(4893), t7454, uint32_t(1)); }); }) : ({ const Value t7455[] = {base9_9847, get(q2_9830, NM(725), SITE(4894)), Value(0.85)}; call(G.blend2_702, undefined, t7455, uint32_t(3)); })) : (equal(pat_9848, TX(435)) ? other2_9849 : base9_9847))));
Value calm2_9854 = ({ const Value t7461 = ({ const Value t7460 = get(o_9829, NM(726), SITE(4899)); truthy(t7460) ? t7460 : Value(!fine_9839); }); truthy(t7461) ? t7461 : Value(step3_9838); }); Value look7_9855 = (truthy(({ const Value t7467 = ({ const Value t7466 = ({ const Value t7465 = ({ const Value t7464 = get(q2_9830, NM(724), SITE(4901)); truthy(t7464) ? t7464 : calm2_9854; }); truthy(t7465) ? t7465 : Value((less(get(o_9829, NM(727), SITE(4902)), Value(0.3), 1) && !truthy(get(o_9829, NM(351), SITE(4903))))); }); truthy(t7466) ? t7466 : get(o_9829, NM(614), SITE(4904)); }); truthy(t7467) ? t7467 : get(o_9829, NM(728), SITE(4905)); })) ? Value(0.0) : ({ const Value t7463 = get(o_9829, NM(351), SITE(4900)); !t7463.none() ? t7463 : ({ const Value t7462[] = {T4_9837, id_9836, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_727, undefined, t7462, uint32_t(8)); }); })); Value itch_9856 = (truthy(({ const Value t7474 = ({ const Value t7473 = ({ const Value t7472 = ({ const Value t7471 = ({ const Value t7470 = ({ const bool t7469 = !truthy(calm2_9854); !t7469 ? Value(t7469) : get(q2_9830, NM(729), SITE(4906)); }); !truthy(t7470) ? t7470 : Value(!truthy(get(o_9829, NM(727), SITE(4907)))); }); !truthy(t7471) ? t7471 : Value(!truthy(get(o_9829, NM(730), SITE(4908)))); }); !truthy(t7472) ? t7472 : Value(!truthy(get(o_9829, NM(614), SITE(4909)))); }); !truthy(t7473) ? t7473 : Value(!truthy(get(o_9829, NM(728), SITE(4910)))); }); !truthy(t7474) ? t7474 : Value(less(look7_9855, Value(0.01), 0)); })) ? ({ const Value t7468[] = {T4_9837, id_9836, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_727, undefined, t7468, uint32_t(8)); }) : Value(0.0));
bool blink2_9857 = (near11_9840 && (Jmod(({ double t7475 = (num(T4_9837) * 0.29); (t7475 + (num(id_9836) * 0.173)); }), 1.0) < 0.034)); Value chew_9858 = (truthy(({ const Value t7480 = ({ const bool t7477 = (near11_9840 && !step3_9838); !t7477 ? Value(t7477) : get(q2_9830, NM(731), SITE(4911)); }); !truthy(t7480) ? t7480 : ({ const Value t7479 = get(o_9829, NM(727), SITE(4912)); truthy(t7479) ? t7479 : Value(less(({ const Value t7478[] = {T4_9837, id_9836, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_727, undefined, t7478, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t7476[] = {add(Value((num(T4_9837) * 8.6)), id_9836)}; call(G.sin3_688, undefined, t7476, uint32_t(1)); }) : Value(0.0)); double flick3_9859 = (near11_9840 ? ({ Value t7483 = ({ const Value t7481[] = {T4_9837, id_9836, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_727, undefined, t7481, uint32_t(8)); }); (num(t7483) * num(({ const Value t7482[] = {Value((num(T4_9837) * 34.0))}; call(G.sin3_688, undefined, t7482, uint32_t(1)); }))); }) : 0.0); double flick22_9860 = (near11_9840 ? ({ Value t7486 = ({ const Value t7484[] = {T4_9837, id_9836, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_727, undefined, t7484, uint32_t(8)); }); (num(t7486) * num(({ const Value t7485[] = {Value((num(T4_9837) * 31.0))}; call(G.sin3_688, undefined, t7485, uint32_t(1)); }))); }) : 0.0); double breath_9861 = (near11_9840 ? (num(({ const Value t7487[] = {add(Value((num(T4_9837) * 1.7)), id_9836)}; call(G.sin3_688, undefined, t7487, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t7488 = c2_9824->v; invoke(t7488, NM(54), SITE(4913), nullptr, uint32_t(0)); });
(void)({ const Value t7489 = c2_9824->v; ({ const Value t7490[] = {x_9826, y_9827}; invoke(t7489, NM(153), SITE(4914), t7490, uint32_t(2)); }); });
if (truthy(get(o_9829, NM(143), SITE(4915)))) {
(void)({ const Value t7491 = c2_9824->v; ({ const Value t7492[] = {Value((-num(get(o_9829, NM(143), SITE(4916)))))}; invoke(t7491, NM(526), SITE(4917), t7492, uint32_t(1)); }); });
}
(void)({ const Value t7493 = c2_9824->v; ({ const Value t7494[] = {Value((num(({ const Value t7495 = get(o_9829, NM(85), SITE(4918)); truthy(t7495) ? t7495 : Value(1.0); })) * m3_9833)), Value((-m3_9833))}; invoke(t7493, NM(128), SITE(4919), t7494, uint32_t(2)); }); });
(void)({ Value t7498 = c2_9824->v; ({ const Value t7497 = ({ const Value t7496 = TX(70); set(c2_9824->v, NM(130), t7496, SITE(4920)); t7496; }); set(t7498, NM(129), t7497, SITE(4921)); t7497; }); });
Value al_9862 = get(c2_9824->v, NM(151), SITE(4922)); Value eat_9863 = ({ const Value t7499[] = {({ const Value t7500 = get(o_9829, NM(727), SITE(4923)); truthy(t7500) ? t7500 : Value(0.0); })}; call(G.clamp_25, undefined, t7499, uint32_t(1)); });
double ph_9864 = (step3_9838 ? ({ Value t7501 = get(o_9829, NM(79), SITE(4924)); (num(t7501) / G.TAU15_687); }) : 0.0); Value leap3_9865 = ({ const Value t7502 = get(o_9829, NM(465), SITE(4925)); truthy(t7502) ? t7502 : Value(0.0); }); Value g_9866 = (truthy(get(o_9829, NM(304), SITE(4927))) ? (truthy(({ const Value t7503 = get(q2_9830, NM(732), SITE(4926)); !truthy(t7503) ? t7503 : Value((px3_9834 > 0.0)); })) ? TX(436) : TX(437)) : TX(49)); const Value t7504 = listOf(element(G.GAITS_721, g_9866)); Value OFF5_9867 = element(t7504, 0.0); Value duty_9868 = element(t7504, 1.0); double bob_9869 = (step3_9838 ? ({ double t7506 = (truthy(get(o_9829, NM(304), SITE(4928))) ? 0.035 : 0.012); (t7506 * num(({ const Value t7505[] = {Value(((ph_9864 * G.TAU15_687) * 2.0))}; call(G.sin3_688, undefined, t7505, uint32_t(1)); }))); }) : breath_9861); double down5_9870 = (truthy(get(o_9829, NM(730), SITE(4929))) ? 1.0 : 0.0); double drop2_9871 = (truthy(down5_9870) ? ({ double t7508 = (num(({ const Value t7507[] = {element(get(q2_9830, NM(518), SITE(4930)), 1.0), element(get(q2_9830, NM(733), SITE(4931)), 1.0)}; call(G.min3_690, undefined, t7507, uint32_t(2)); })) - 0.13); (t7508 - num(element(get(q2_9830, NM(734), SITE(4932)), 2.0))); }) : 0.0);
double rise_9872 = ({ Value t7511 = ({ const Value t7509 = get(o_9829, NM(354), SITE(4933)); truthy(t7509) ? t7509 : Value(0.0); }); (num(t7511) / (num(S37_9831) * num(({ const Value t7510 = get(o_9829, NM(107), SITE(4934)); truthy(t7510) ? t7510 : Value(1.0); })))); }); Value sit2_9873 = ({ const Value t7512 = get(o_9829, NM(735), SITE(4935)); truthy(t7512) ? t7512 : Value(0.0); }); double tilt2_9874 = ({ double t7520 = ({ double t7517 = ({ double t7514 = (truthy(get(o_9829, NM(728), SITE(4937))) ? (0.5 * num(get(o_9829, NM(728), SITE(4936)))) : 0.0); (t7514 + (truthy(sit2_9873) ? (num(({ const Value t7513[] = {q2_9830}; call(G.sitAt_722, undefined, t7513, uint32_t(1)); })) * num(sit2_9873)) : 0.0)); }); (t7517 + (truthy(rise_9872) ? std::asin(num(({ const Value t7515[] = {Value(((rise_9872 * 0.82) / ({ Value t7516 = element(get(q2_9830, NM(733), SITE(4938)), 0.0); (num(t7516) - num(element(get(q2_9830, NM(518), SITE(4939)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t7515, uint32_t(3)); }))) : 0.0)); }); (t7520 + (truthy(({ const bool t7519 = step3_9838; !t7519 ? Value(t7519) : get(o_9829, NM(304), SITE(4940)); })) ? (0.05 * num(({ const Value t7518[] = {Value(((ph_9864 * G.TAU15_687) + 0.6))}; call(G.sin3_688, undefined, t7518, uint32_t(1)); }))) : 0.0)); }); Value px0_9875 = (truthy(({ const Value t7521 = get(o_9829, NM(728), SITE(4943)); truthy(t7521) ? t7521 : sit2_9873; })) ? element(get(q2_9830, NM(733), SITE(4941)), 0.0) : element(get(q2_9830, NM(518), SITE(4942)), 0.0)); Value py0_9876 = (truthy(({ const Value t7522 = get(o_9829, NM(728), SITE(4946)); truthy(t7522) ? t7522 : sit2_9873; })) ? element(get(q2_9830, NM(733), SITE(4944)), 1.0) : element(get(q2_9830, NM(518), SITE(4945)), 1.0)); Value ct_9877 = ({ const Value t7523[] = {Value(tilt2_9874)}; call(G.cos3_689, undefined, t7523, uint32_t(1)); }); Value st4_9878 = ({ const Value t7524[] = {Value(tilt2_9874)}; call(G.sin3_688, undefined, t7524, uint32_t(1)); });
Value R3_9879 = Value(function(w590, "R3", 2, {px0_9875, py0_9876, ct_9877, st4_9878, Value(drop2_9871), Value(bob_9869)}, 2)); Value hip_9880 = ({ Arr* t7525 = array(1); spread(t7525, get(q2_9830, NM(518), SITE(4947))); const Value t7525r = call(R3_9879, undefined, t7525->a, uint32_t(t7525->n)); keep(t7525); t7525r; }); Value elb_9881 = ({ Arr* t7526 = array(1); spread(t7526, get(q2_9830, NM(733), SITE(4948))); const Value t7526r = call(R3_9879, undefined, t7526->a, uint32_t(t7526->n)); keep(t7526); t7526r; });
Value legs_9882 = ({ const Value t7527 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t7528[] = {Value(function(w591, "", 1, {hip_9880, elb_9881, q2_9830, leap3_9865, Value(step3_9838), Value(ph_9864), OFF5_9867, o_9829, duty_9868, Value(down5_9870), Value(fine_9839), id_9836, Value(rise_9872), sit2_9873, itch_9856, T4_9837}, 2))}; invoke(t7527, NM(41), SITE(4949), t7528, uint32_t(1)); }); });
Value leg3_9883 = Value(function(w592, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_9824), 0)}, 2));
double nod_9884 = ((step3_9838 && !truthy(get(q2_9830, NM(724), SITE(4950)))) ? (0.018 * num(({ const Value t7529[] = {Value((((ph_9864 * G.TAU15_687) * 2.0) + 0.8))}; call(G.sin3_688, undefined, t7529, uint32_t(1)); }))) : 0.0); Value W6_9885 = ({ Arr* t7530 = array(1); spread(t7530, get(q2_9830, NM(736), SITE(4951))); const Value t7530r = call(R3_9879, undefined, t7530->a, uint32_t(t7530->n)); keep(t7530); t7530r; }); Value C3_9886 = ({ Arr* t7531 = array(1); spread(t7531, get(q2_9830, NM(737), SITE(4952))); const Value t7531r = call(R3_9879, undefined, t7531->a, uint32_t(t7531->n)); keep(t7531); t7531r; }); Value N0_9887 = ({ Arr* t7532 = array(1); spread(t7532, get(q2_9830, NM(296), SITE(4953))); const Value t7532r = call(R3_9879, undefined, t7532->a, uint32_t(t7532->n)); keep(t7532); t7532r; }); Value Ny_9888 = element(get(q2_9830, NM(738), SITE(4954)), 1.0); double hs_9889 = (({ Value t7535 = ({ const Value t7533 = get(q2_9830, NM(349), SITE(4955)); truthy(t7533) ? t7533 : Value(1.0); }); (num(t7535) * num(({ const Value t7534 = get(q2_9830, NM(739), SITE(4956)); truthy(t7534) ? t7534 : Value(1.0); }))); }) * (young_9835 ? 1.24 : 1.0)); double tug_9890 = ((less(eat_9863, Value(0.6), 1) && !truthy(get(q2_9830, NM(724), SITE(4957)))) ? (0.02 * num(({ const Value t7536[] = {add(Value((num(T4_9837) * 3.1)), id_9836)}; call(G.sin3_688, undefined, t7536, uint32_t(1)); }))) : 0.0);
Value N8_9891 = listed({add(({ const Value t7537[] = {element(N0_9887, 0.0), add(element(get(q2_9830, NM(738), SITE(4958)), 0.0), Value((truthy(rise_9872) ? 0.02 : 0.0))), ({ const Value t7538[] = {eat_9863, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t7538, uint32_t(3)); })}; call(G.mix_26, undefined, t7537, uint32_t(3)); }), Value(tug_9890)), ({ const Value t7539[] = {add(element(N0_9887, 1.0), Value(nod_9884)), add(Ny_9888, Value((truthy(rise_9872) ? (rise_9872 * 0.6) : 0.0))), eat_9863}; call(G.mix_26, undefined, t7539, uint32_t(3)); })});
if ((less(eat_9863, Value(0.0), 1) && less(eat_9863, Value(1.0), 0))) {
(void)({ const Value t7540 = N8_9891; const Value t7541 = Value(0.0); const Value t7542 = element(t7540, t7541); const Value t7543 = add(t7542, Value((0.16 * num(({ const Value t7544[] = {Value((num(eat_9863) * num(G.PI4_697)))}; call(G.sin3_688, undefined, t7544, uint32_t(1)); }))))); put(t7540, t7541, t7543); t7543; });
}
if (truthy(sit2_9873)) {
{
(void)({ const Value t7545 = N8_9891; const Value t7546 = Value(0.0); const Value t7547 = element(t7545, t7546); const Value t7548 = add(t7547, Value(({ double t7549 = (0.14 * num(sit2_9873)); (t7549 * (1.0 - num(eat_9863))); }))); put(t7545, t7546, t7548); t7548; });
(void)({ const Value t7550 = N8_9891; const Value t7551 = Value(1.0); const Value t7552 = element(t7550, t7551); const double t7553 = (num(t7552) - ({ double t7554 = (0.06 * num(sit2_9873)); (t7554 * (1.0 - num(eat_9863))); })); put(t7550, t7551, Value(t7553)); t7553; });
}
}
if ((young_9835 && !truthy(eat_9863))) {
(void)({ const Value t7555 = N8_9891; const Value t7556 = Value(1.0); const Value t7557 = element(t7555, t7556); const double t7558 = (num(t7557) - 0.04); put(t7555, t7556, Value(t7558)); t7558; });
}
if (truthy(itch_9856)) {
{
(void)({ const Value t7559 = N8_9891; const Value t7560 = Value(0.0); const Value t7561 = element(t7559, t7560); const double t7562 = (num(t7561) - (0.22 * num(itch_9856))); put(t7559, t7560, Value(t7562)); t7562; });
(void)({ const Value t7563 = N8_9891; const Value t7564 = Value(1.0); const Value t7565 = element(t7563, t7564); const double t7566 = (num(t7565) - (0.18 * num(itch_9856))); put(t7563, t7564, Value(t7566)); t7566; });
}
}
if (truthy(({ const double t7567 = down5_9870; !truthy(t7567) ? Value(t7567) : Value(less(eat_9863, Value(0.5), 1)); }))) {
(void)({ const Value t7569 = ({ const Value t7568[] = {element(N8_9891, 1.0), Value(0.3)}; call(G.max3_691, undefined, t7568, uint32_t(2)); }); put(N8_9891, Value(1.0), t7569); t7569; });
}
Value ha_9892 = add(({ Value t7573 = ({ Value t7571 = ({ const Value t7570[] = {get(q2_9830, NM(740), SITE(4959)), get(q2_9830, NM(741), SITE(4960)), eat_9863}; call(G.mix_26, undefined, t7570, uint32_t(3)); }); add(t7571, Value((truthy(itch_9856) ? ((-0.5) * num(itch_9856)) : 0.0))); }); add(t7573, Value(((((near11_9840 && !step3_9838) && !truthy(eat_9863)) && !truthy(get(q2_9830, NM(724), SITE(4961)))) ? (0.1 * num(({ const Value t7572[] = {T4_9837, id_9836, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_727, undefined, t7572, uint32_t(8)); }))) : 0.0))); }), Value(nod_9884));
Value crest2_9893 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_9896 = less(look7_9855, Value(0.5), 1); double squeeze2_9897 = (less(look7_9855, Value(0.0), 1) ? (turnd_9896 ? (0.55 + ((0.45 * (num(look7_9855) - 0.5)) * 2.0)) : (1.0 - (num(look7_9855) * 0.9))) : 1.0); Value face4_9898 = ({ const bool t7574 = turnd_9896; !t7574 ? Value(t7574) : get(q2_9830, NM(613), SITE(4962)); });




Value shadeF_9903 = ({ const Value t7575[] = {base9_9847, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t7575, uint32_t(3)); });
Value toe_9905 = Value(function(w602, "toe", 1, {q2_9830, Value(reinterpret_cast<uint64_t>(c2_9824), 0), suit2_9844, L42_9853, Value(close3_9841), Value(down5_9870), o_9829, base9_9847}, 2));
Value farLegs_9906 = ({ const Value t7576 = legs_9882; ({ const Value t7577[] = {Value(function(w603, "", 1, {}, 2))}; invoke(t7576, NM(4), SITE(4963), t7577, uint32_t(1)); }); }); Value nearLegs_9907 = ({ const Value t7578 = legs_9882; ({ const Value t7579[] = {Value(function(w604, "", 1, {}, 2))}; invoke(t7578, NM(4), SITE(4964), t7579, uint32_t(1)); }); });
(void)({ const Value t7580 = shadeF_9903; set(c2_9824->v, NM(49), t7580, SITE(4965)); t7580; });
(void)({ const Value t7581 = c2_9824->v; invoke(t7581, NM(132), SITE(4966), nullptr, uint32_t(0)); });
(void)({ const Value t7582 = farLegs_9906; ({ const Value t7583[] = {leg3_9883}; invoke(t7582, NM(12), SITE(4967), t7583, uint32_t(1)); }); });
if (fine_9839) {
{
(void)({ Value t7585 = c2_9824->v; ({ const double t7584 = (num(al_9862) * 0.55); set(t7585, NM(151), Value(t7584), SITE(4968)); t7584; }); });
(void)({ const Value t7586 = line8_9843; set(c2_9824->v, NM(131), t7586, SITE(4969)); t7586; });
(void)({ const double t7587 = (lw_9842 * 2.0); set(c2_9824->v, NM(135), Value(t7587), SITE(4970)); t7587; });
(void)({ const Value t7588 = c2_9824->v; invoke(t7588, NM(136), SITE(4971), nullptr, uint32_t(0)); });
(void)({ const Value t7589 = al_9862; set(c2_9824->v, NM(151), t7589, SITE(4972)); t7589; });
}
}
(void)({ const Value t7590 = c2_9824->v; invoke(t7590, NM(134), SITE(4973), nullptr, uint32_t(0)); });
if ((fine_9839 && !equal(L42_9853, base9_9847))) {
(void)f601(farLegs_9906, ({ const Value t7591[] = {L42_9853, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t7591, uint32_t(3)); }), c2_9824);
}
if (fine_9839) {
(void)({ const Value t7592 = farLegs_9906; ({ const Value t7593[] = {toe_9905}; invoke(t7592, NM(12), SITE(4974), t7593, uint32_t(1)); }); });
}




if (truthy(({ const Value t7595 = ({ const Value t7594 = get(q2_9830, NM(724), SITE(4975)); !truthy(t7594) ? t7594 : Value(!truthy(suit2_9844)); }); !truthy(t7595) ? t7595 : Value((px3_9834 > 9.0)); }))) {
(void)f608(true, other2_9849, c2_9824, farLegs_9906, nearLegs_9907, young_9835, bob_9869, eat_9863, tilt2_9874, drop2_9871, fine_9839, near11_9840, R3_9879, crest2_9893, C3_9886, N8_9891, ha_9892, hs_9889);
}
if (truthy(({ const Value t7596 = suit2_9844; !truthy(t7596) ? t7596 : Value(near11_9840); }))) {
(void)f601(farLegs_9906, get(suit2_9844, NM(742), SITE(4976)), c2_9824);
}
(void)f600(q2_9830, R3_9879, step3_9838, ph_9864, T4_9837, id_9836, fine_9839, itch_9856, o_9829, tilt2_9874, m3_9833, base9_9847, c2_9824, pat_9848, other2_9849, al_9862, line8_9843, lw_9842, near11_9840);
if (truthy(({ const Value t7602 = ({ const Value t7600 = ({ const Value t7599 = ({ const Value t7598 = ({ const Value t7597 = get(q2_9830, NM(743), SITE(4977)); !truthy(t7597) ? t7597 : Value(fine_9839); }); !truthy(t7598) ? t7598 : Value(!young_9835); }); !truthy(t7599) ? t7599 : Value(!truthy(suit2_9844)); }); !truthy(t7600) ? t7600 : Value(!truthy(down5_9870)); }); !truthy(t7602) ? t7602 : Value(less(({ const Value t7601[] = {id_9836, Value(49.0)}; call(G.hash_29, undefined, t7601, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t7603 = listOf(get(q2_9830, NM(743), SITE(4978))); Value X_10088 = element(t7603, 0.0); Value Y_10089 = element(t7603, 1.0); Value a2_10090 = element(t7603, 2.0); Value b_10091 = element(t7603, 3.0);
(void)f594(Value(function(w611, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), X_10088, Y_10089, a2_10090, b_10091, pale2_9852, Value(near11_9840)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
}
(void)f595(Value(function(w612, "", 0, {face4_9898, q2_9830, hcol_9850, Value(flick22_9860), Value(flick3_9859), ha_9892, Value(step3_9838), Value(ph_9864), eat_9863, Value(reinterpret_cast<uint64_t>(c2_9824), 0), Value(near11_9840), al_9862, line8_9843, Value(lw_9842), Value(hs_9889), Value(young_9835), o_9829, Value(m3_9833), Value(close3_9841), id_9836}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);

if (fine_9839) {
{
(void)({ Value t7605 = c2_9824->v; ({ const double t7604 = (num(al_9862) * 0.72); set(t7605, NM(151), Value(t7604), SITE(4979)); t7604; }); });
(void)({ const Value t7606 = line8_9843; set(c2_9824->v, NM(131), t7606, SITE(4980)); t7606; });
(void)({ const double t7607 = (lw_9842 * 2.0); set(c2_9824->v, NM(135), Value(t7607), SITE(4981)); t7607; });
(void)({ const Value t7608 = c2_9824->v; invoke(t7608, NM(132), SITE(4982), nullptr, uint32_t(0)); });
(void)({ const Value t7609 = nearLegs_9907; ({ const Value t7610[] = {leg3_9883}; invoke(t7609, NM(12), SITE(4983), t7610, uint32_t(1)); }); });
(void)f593(N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893, c2_9824);
(void)({ const Value t7611 = c2_9824->v; invoke(t7611, NM(136), SITE(4984), nullptr, uint32_t(0)); });
(void)f594(Value(function(w614, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
(void)f595(Value(function(w615, "", 0, {face4_9898, Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);
(void)({ const Value t7612 = al_9862; set(c2_9824->v, NM(151), t7612, SITE(4985)); t7612; });
}
}
Value nc_9913 = ((equal(pat_9848, TX(425)) && !truthy(get(q2_9830, NM(744), SITE(4987)))) ? other2_9849 : (truthy(({ const bool t7613 = (equal(pat_9848, TX(426)) || equal(pat_9848, TX(439))); t7613 ? Value(t7613) : get(q2_9830, NM(724), SITE(4986)); })) ? other2_9849 : base9_9847));
Value lc_9914 = (truthy(({ const Value t7615 = ({ const Value t7614 = get(q2_9830, NM(744), SITE(4988)); !truthy(t7614) ? t7614 : Value(!truthy(suit2_9844)); }); !truthy(t7615) ? t7615 : Value(equal(pat_9848, TX(425))); })) ? other2_9849 : base9_9847);
if (truthy(({ const bool t7616 = equal(nc_9913, base9_9847); t7616 ? Value(t7616) : get(q2_9830, NM(724), SITE(4989)); }))) {
(void)f616(c2_9824, nc_9913, N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893);
}
if (equal(lc_9914, base9_9847)) {
(void)f617(c2_9824, nearLegs_9907, leg3_9883, lc_9914);
}
(void)f594(Value(function(w620, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), name_9825, base9_9847, other2_9849, pat_9848, Value(fine_9839), Value(close3_9841), id_9836, given2_9846, suit2_9844, Value(drop2_9871), q2_9830, o_9829, Value(m3_9833)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
if ((!equal(nc_9913, base9_9847) && !truthy(get(q2_9830, NM(724), SITE(4990))))) {
(void)f616(c2_9824, nc_9913, N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893);
}
if (!equal(lc_9914, base9_9847)) {
(void)f617(c2_9824, nearLegs_9907, leg3_9883, lc_9914);
}
if ((fine_9839 && !truthy(suit2_9844))) {
{
if (((((equal(pat_9848, TX(440)) && less(({ const Value t7617[] = {id_9836, Value(44.0)}; call(G.hash_29, undefined, t7617, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_9848, TX(441))) || equal(pat_9848, TX(442))) || equal(pat_9848, TX(443)))) {
{
(void)({ const Value t7618 = c2_9824->v; invoke(t7618, NM(132), SITE(4991), nullptr, uint32_t(0)); });
Value a2_10103 = listed({({ const Value t7619[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.25)}; call(G.mix_26, undefined, t7619, uint32_t(3)); }), ({ const Value t7620[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.25)}; call(G.mix_26, undefined, t7620, uint32_t(3)); })});
(void)({ const Value t7621 = c2_9824->v; ({ const Value t7622[] = {Value((num(element(a2_10103, 0.0)) - 0.02)), element(a2_10103, 1.0), Value(0.06), Value(0.16), Value(({ Value t7626 = ({ const Value t7623[] = {Value(({ Value t7624 = element(N8_9891, 1.0); (num(t7624) - num(element(C3_9886, 1.0))); })), Value(({ Value t7625 = element(N8_9891, 0.0); (num(t7625) - num(element(C3_9886, 0.0))); }))}; call(G.atan2_694, undefined, t7623, uint32_t(2)); }); (num(t7626) - (num(G.PI4_697) / 2.0)); })), Value(0.0), Value(G.TAU15_687)}; invoke(t7621, NM(133), SITE(4992), t7622, uint32_t(7)); }); });
(void)({ const Value t7627 = other2_9849; set(c2_9824->v, NM(49), t7627, SITE(4993)); t7627; });
(void)({ const Value t7628 = c2_9824->v; invoke(t7628, NM(134), SITE(4994), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t7630 = fine_9839; !t7630 ? Value(t7630) : ({ const bool t7629 = !equal(L42_9853, base9_9847); t7629 ? Value(t7629) : suit2_9844; }); }))) {
(void)f601(nearLegs_9907, (truthy(suit2_9844) ? get(suit2_9844, NM(742), SITE(4995)) : L42_9853), c2_9824);
}
if (fine_9839) {
{
Value g2_10104 = ({ const Value t7631 = c2_9824->v; ({ const Value t7632[] = {Value(0.0), ({ const Value t7633[] = {Value(0.2), Value(((num(element(get(q2_9830, NM(733), SITE(4996)), 1.0)) * 0.95) - drop2_9871))}; call(G.max3_691, undefined, t7633, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t7631, NM(225), SITE(4997), t7632, uint32_t(4)); }); });
(void)({ const Value t7634 = g2_10104; ({ const Value t7635[] = {Value(0.0), TX(444)}; invoke(t7634, NM(226), SITE(4998), t7635, uint32_t(2)); }); });
(void)({ const Value t7636 = g2_10104; ({ const Value t7637[] = {Value(1.0), TX(445)}; invoke(t7636, NM(226), SITE(4999), t7637, uint32_t(2)); }); });
(void)({ const Value t7638 = g2_10104; set(c2_9824->v, NM(49), t7638, SITE(5000)); t7638; });
(void)({ const Value t7639 = c2_9824->v; invoke(t7639, NM(132), SITE(5001), nullptr, uint32_t(0)); });
(void)({ const Value t7640 = nearLegs_9907; ({ const Value t7641[] = {leg3_9883}; invoke(t7640, NM(12), SITE(5002), t7641, uint32_t(1)); }); });
(void)({ const Value t7642 = c2_9824->v; invoke(t7642, NM(134), SITE(5003), nullptr, uint32_t(0)); });
}
}
if (fine_9839) {
(void)({ const Value t7643 = nearLegs_9907; ({ const Value t7644[] = {toe_9905}; invoke(t7643, NM(12), SITE(5004), t7644, uint32_t(1)); }); });
}
if (truthy(({ const Value t7646 = ({ const Value t7645 = get(q2_9830, NM(744), SITE(5005)); !truthy(t7645) ? t7645 : Value(fine_9839); }); !truthy(t7646) ? t7646 : Value(less(get(q2_9830, NM(744), SITE(5006)), Value(0.5), 1)); }))) {
{
(void)({ const Value t7647 = c2_9824->v; invoke(t7647, NM(132), SITE(5007), nullptr, uint32_t(0)); });
double n3_10105 = 9.0;
{ double i_10106 = 0.0;
for (; (i_10106 < n3_10105); (i_10106 = (i_10106 + 1.0))) {
{
double f3_10107 = (i_10106 / (n3_10105 - 1.0)); double w_10108 = ({ Value t7650 = ({ const Value t7649[] = {Value(0.17), Value((num(get(q2_9830, NM(745), SITE(5008))) * 1.1)), Value(f3_10107)}; call(G.mix_26, undefined, t7649, uint32_t(3)); }); (num(t7650) * (truthy(double(i32(i_10106) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t7651 = c2_9824->v; ({ const Value t7652[] = {add(({ const Value t7653[] = {Value((num(({ Value t7654 = element(W6_9885, 0.0); add(t7654, element(C3_9886, 0.0)); })) / 2.0)), Value((num(element(N8_9891, 0.0)) - 0.02)), Value(f3_10107)}; call(G.mix_26, undefined, t7653, uint32_t(3)); }), Value(w_10108)), ({ const Value t7655[] = {Value(((num(({ Value t7656 = element(W6_9885, 1.0); add(t7656, element(C3_9886, 1.0)); })) / 2.0) + 0.04)), element(N8_9891, 1.0), Value(f3_10107)}; call(G.mix_26, undefined, t7655, uint32_t(3)); })}; invoke(t7651, NM(139), SITE(5009), t7652, uint32_t(2)); }); });
(void)({ const Value t7657 = c2_9824->v; ({ const Value t7658[] = {({ const Value t7659[] = {Value((num(({ Value t7660 = element(W6_9885, 0.0); add(t7660, element(C3_9886, 0.0)); })) / 2.0)), Value((num(element(N8_9891, 0.0)) - 0.02)), Value(f3_10107)}; call(G.mix_26, undefined, t7659, uint32_t(3)); }), ({ const Value t7661[] = {Value(((num(({ Value t7662 = element(W6_9885, 1.0); add(t7662, element(C3_9886, 1.0)); })) / 2.0) + 0.04)), element(N8_9891, 1.0), Value(f3_10107)}; call(G.mix_26, undefined, t7661, uint32_t(3)); }), Value(w_10108), Value(0.0), Value(G.TAU15_687)}; invoke(t7657, NM(146), SITE(5010), t7658, uint32_t(5)); }); });
}
} }
(void)({ const Value t7663 = base9_9847; set(c2_9824->v, NM(49), t7663, SITE(5011)); t7663; });
(void)({ const Value t7664 = c2_9824->v; invoke(t7664, NM(134), SITE(5012), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7666 = ({ const Value t7665 = get(q2_9830, NM(746), SITE(5013)); !truthy(t7665) ? t7665 : Value(fine_9839); }); !truthy(t7666) ? t7666 : Value(!truthy(suit2_9844)); }))) {
{
double n3_10109 = 8.0; Value mc_10110 = (equal(pat_9848, TX(447)) ? other2_9849 : ({ const Value t7667[] = {base9_9847, TX(446), Value((equal(pat_9848, TX(432)) ? 0.15 : 0.72))}; call(G.blend2_702, undefined, t7667, uint32_t(3)); })); bool brush2_10111 = equal(get(q2_9830, NM(746), SITE(5014)), TX(448)); double dx_10113 = ({ Value t7668 = element(crest2_9893, 4.0); (num(t7668) - num(element(crest2_9893, 0.0))); }); double dy_10114 = ({ Value t7669 = element(crest2_9893, 5.0); (num(t7669) - num(element(crest2_9893, 1.0))); }); Value l_10115 = ({ const Value t7671 = ({ const Value t7670[] = {Value(dx_10113), Value(dy_10114)}; call(G.hypot3_695, undefined, t7670, uint32_t(2)); }); truthy(t7671) ? t7671 : Value(1.0); }); double ux_10116 = ((-dy_10114) / num(l_10115)); double uy_10117 = (dx_10113 / num(l_10115));
(void)({ const Value t7672 = c2_9824->v; invoke(t7672, NM(132), SITE(5015), nullptr, uint32_t(0)); });
{ double i_10120 = 0.0;
for (; (i_10120 <= n3_10109); (i_10120 = (i_10120 + 1.0))) {
{
Value p_10121 = f622((1.02 - ((0.74 * i_10120) / n3_10109)), crest2_9893); double k2_10122 = (brush2_10111 ? (0.05 * num(({ const Value t7674[] = {Value(({ Value t7675 = G.PI4_697; (num(t7675) * (0.12 + ((0.8 * i_10120) / n3_10109))); }))}; call(G.sin3_688, undefined, t7674, uint32_t(1)); }))) : 0.012);
(void)({ const Value t7676 = c2_9824->v; const Value t7677 = element(t7676, (truthy(i_10120) ? TX(87) : TX(88))); ({ const Value t7678[] = {add(element(p_10121, 0.0), Value((ux_10116 * k2_10122))), add(element(p_10121, 1.0), Value((uy_10117 * k2_10122)))}; call(t7677, t7676, t7678, uint32_t(2)); }); });
}
} }
{ double i_10123 = n3_10109;
for (; (i_10123 >= 0.0); (i_10123 = (i_10123 - 1.0))) {
{
Value p_10124 = f622((1.02 - ((0.74 * i_10123) / n3_10109)), crest2_9893); Value f3_10125 = ({ const Value t7680[] = {Value(({ Value t7681 = G.PI4_697; (num(t7681) * (0.1 + ((0.82 * i_10123) / n3_10109))); }))}; call(G.sin3_688, undefined, t7680, uint32_t(1)); }); double k2_10126 = (brush2_10111 ? 0.015 : ({ double t7682 = (0.12 * num(f3_10125)); (t7682 + ((0.025 * double(i32(i_10123) & i32(1.0))) * num(f3_10125))); }));
(void)({ const Value t7683 = c2_9824->v; ({ const Value t7684[] = {Value(({ double t7687 = (num(element(p_10124, 0.0)) - ((ux_10116 * k2_10126) * 0.8)); (t7687 + (brush2_10111 ? 0.0 : (0.008 * num(({ const Value t7685[] = {Value(({ double t7686 = (num(T4_9837) * 2.0); (t7686 + i_10123); }))}; call(G.sin3_688, undefined, t7685, uint32_t(1)); }))))); })), Value(({ double t7688 = (num(element(p_10124, 1.0)) - ((uy_10117 * k2_10126) * 0.8)); (t7688 - (brush2_10111 ? 0.0 : (0.05 * num(f3_10125)))); }))}; invoke(t7683, NM(138), SITE(5016), t7684, uint32_t(2)); }); });
}
} }
(void)({ const Value t7689 = c2_9824->v; invoke(t7689, NM(137), SITE(5017), nullptr, uint32_t(0)); });
(void)({ const Value t7690 = mc_10110; set(c2_9824->v, NM(49), t7690, SITE(5018)); t7690; });
(void)({ const Value t7691 = c2_9824->v; invoke(t7691, NM(134), SITE(5019), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7692 = get(q2_9830, NM(747), SITE(5020)); !truthy(t7692) ? t7692 : Value(fine_9839); }))) {
{
(void)({ const Value t7693 = c2_9824->v; invoke(t7693, NM(132), SITE(5021), nullptr, uint32_t(0)); });
(void)({ const Value t7694 = c2_9824->v; ({ const Value t7695[] = {({ const Value t7696[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.75)}; call(G.mix_26, undefined, t7696, uint32_t(3)); }), Value((num(({ const Value t7697[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.75)}; call(G.mix_26, undefined, t7697, uint32_t(3)); })) - 0.02))}; invoke(t7694, NM(139), SITE(5022), t7695, uint32_t(2)); }); });
{ double i_10127 = 0.0;
for (; (i_10127 < 6.0); (i_10127 = (i_10127 + 1.0))) {
{
double f3_10128 = (0.72 - (i_10127 * 0.13));
(void)({ const Value t7699 = c2_9824->v; ({ const Value t7700[] = {add(({ const Value t7701[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(f3_10128)}; call(G.mix_26, undefined, t7701, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t7702[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(f3_10128)}; call(G.mix_26, undefined, t7702, uint32_t(3)); })) - 0.1))}; invoke(t7699, NM(138), SITE(5023), t7700, uint32_t(2)); }); });
(void)({ const Value t7703 = c2_9824->v; ({ const Value t7704[] = {Value((num(({ const Value t7705[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value((f3_10128 - 0.07))}; call(G.mix_26, undefined, t7705, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t7706[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value((f3_10128 - 0.07))}; call(G.mix_26, undefined, t7706, uint32_t(3)); })) - 0.02))}; invoke(t7703, NM(138), SITE(5024), t7704, uint32_t(2)); }); });
}
} }
(void)({ const Value t7707 = c2_9824->v; invoke(t7707, NM(137), SITE(5025), nullptr, uint32_t(0)); });
(void)({ const Value t7708 = other2_9849; set(c2_9824->v, NM(49), t7708, SITE(5026)); t7708; });
(void)({ const Value t7709 = c2_9824->v; invoke(t7709, NM(134), SITE(5027), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7711 = ({ const Value t7710 = get(q2_9830, NM(724), SITE(5028)); !truthy(t7710) ? t7710 : Value(!truthy(suit2_9844)); }); !truthy(t7711) ? t7711 : Value((px3_9834 > 9.0)); }))) {
(void)f608(false, other2_9849, c2_9824, farLegs_9906, nearLegs_9907, young_9835, bob_9869, eat_9863, tilt2_9874, drop2_9871, fine_9839, near11_9840, R3_9879, crest2_9893, C3_9886, N8_9891, ha_9892, hs_9889);
}
if (truthy(({ const Value t7712 = get(q2_9830, NM(748), SITE(5029)); !truthy(t7712) ? t7712 : Value(!truthy(suit2_9844)); }))) {
(void)f594(Value(function(w623, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), o_9829, line8_9843, Value(lw_9842)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
if (truthy(({ const Value t7713 = get(q2_9830, NM(749), SITE(5030)); !truthy(t7713) ? t7713 : Value(!truthy(suit2_9844)); }))) {
{
(void)({ const Value t7714 = base9_9847; set(c2_9824->v, NM(49), t7714, SITE(5031)); t7714; });
for (Walk t7715(legs_9882); t7715.next();) { Value l_10129 = t7715.now();
{
(void)({ const Value t7716 = c2_9824->v; invoke(t7716, NM(132), SITE(5032), nullptr, uint32_t(0)); });
(void)({ const Value t7717 = c2_9824->v; ({ const Value t7718[] = {element(element(get(l_10129, NM(571), SITE(5033)), 3.0), 0.0), add(element(element(get(l_10129, NM(571), SITE(5034)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU15_687)}; invoke(t7717, NM(146), SITE(5035), t7718, uint32_t(5)); }); });
(void)({ Value t7720 = c2_9824->v; ({ const Value t7719 = (truthy(get(l_10129, NM(305), SITE(5036))) ? shadeF_9903 : base9_9847); set(t7720, NM(49), t7719, SITE(5037)); t7719; }); });
(void)({ const Value t7721 = c2_9824->v; invoke(t7721, NM(134), SITE(5038), nullptr, uint32_t(0)); });
if ((near11_9840 && !truthy(get(l_10129, NM(305), SITE(5039))))) {
{
(void)({ Value t7723 = c2_9824->v; ({ const double t7722 = (num(al_9862) * 0.4); set(t7723, NM(151), Value(t7722), SITE(5040)); t7722; }); });
(void)({ const Value t7724 = line8_9843; set(c2_9824->v, NM(131), t7724, SITE(5041)); t7724; });
(void)({ const double t7725 = lw_9842; set(c2_9824->v, NM(135), Value(t7725), SITE(5042)); t7725; });
(void)({ const Value t7726 = c2_9824->v; invoke(t7726, NM(136), SITE(5043), nullptr, uint32_t(0)); });
(void)({ const Value t7727 = al_9862; set(c2_9824->v, NM(151), t7727, SITE(5044)); t7727; });
}
}
}
}
(void)({ const Value t7728 = base9_9847; set(c2_9824->v, NM(49), t7728, SITE(5045)); t7728; });
(void)({ const Value t7729 = c2_9824->v; invoke(t7729, NM(132), SITE(5046), nullptr, uint32_t(0)); });
for (Walk t7730(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t7730.next();) { const Value t7731 = listOf(t7730.now()); Value X_10130 = element(t7731, 0.0); Value Y_10131 = element(t7731, 1.0); Value r_10132 = element(t7731, 2.0);
{
Value p_10133 = ({ const Value t7732[] = {X_10130, Y_10131}; call(R3_9879, undefined, t7732, uint32_t(2)); });
(void)({ const Value t7733 = c2_9824->v; ({ const Value t7734[] = {add(element(p_10133, 0.0), r_10132), element(p_10133, 1.0)}; invoke(t7733, NM(139), SITE(5047), t7734, uint32_t(2)); }); });
(void)({ const Value t7735 = c2_9824->v; ({ const Value t7736[] = {element(p_10133, 0.0), element(p_10133, 1.0), r_10132, Value(0.0), Value(G.TAU15_687)}; invoke(t7735, NM(146), SITE(5048), t7736, uint32_t(5)); }); });
}
}
(void)({ const Value t7737 = c2_9824->v; invoke(t7737, NM(134), SITE(5049), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9844)) {
(void)f594(Value(function(w624, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), suit2_9844, Value(fine_9839)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
if (truthy(({ const Value t7738 = get(q2_9830, NM(750), SITE(5050)); !truthy(t7738) ? t7738 : get(o_9829, NM(751), SITE(5051)); }))) {
{
Value X_10135 = ({ const Value t7739[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.62)}; call(G.mix_26, undefined, t7739, uint32_t(3)); }); Value Y_10136 = ({ const Value t7740[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.62)}; call(G.mix_26, undefined, t7740, uint32_t(3)); });
(void)({ Value t7743 = c2_9824->v; ({ const Value t7742 = ({ const Value t7741[] = {get(o_9829, NM(751), SITE(5052)), TX(449), Value(0.7)}; call(G.blend2_702, undefined, t7741, uint32_t(3)); }); set(t7743, NM(131), t7742, SITE(5053)); t7742; }); });
(void)({ const double t7744 = 0.035; set(c2_9824->v, NM(135), Value(t7744), SITE(5054)); t7744; });
(void)({ const Value t7745 = c2_9824->v; invoke(t7745, NM(132), SITE(5055), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_9824->v; ({ const Value t7747[] = {Value((num(({ const Value t7748[] = {element(W6_9885, 0.0), element(N8_9891, 0.0), Value(0.7)}; call(G.mix_26, undefined, t7748, uint32_t(3)); })) - 0.0)), add(({ const Value t7749[] = {element(W6_9885, 1.0), element(N8_9891, 1.0), Value(0.7)}; call(G.mix_26, undefined, t7749, uint32_t(3)); }), Value(0.06))}; invoke(t7746, NM(139), SITE(5056), t7747, uint32_t(2)); }); });
(void)({ const Value t7750 = c2_9824->v; ({ const Value t7751[] = {add(X_10135, Value(0.02)), Value((num(Y_10136) - 0.02))}; invoke(t7750, NM(138), SITE(5057), t7751, uint32_t(2)); }); });
(void)({ const Value t7752 = c2_9824->v; invoke(t7752, NM(136), SITE(5058), nullptr, uint32_t(0)); });
(void)({ const Value t7753 = c2_9824->v; invoke(t7753, NM(132), SITE(5059), nullptr, uint32_t(0)); });
(void)({ const Value t7754 = c2_9824->v; ({ const Value t7755[] = {Value((num(X_10135) - 0.03)), Value((num(Y_10136) - 0.02))}; invoke(t7754, NM(139), SITE(5060), t7755, uint32_t(2)); }); });
(void)({ const Value t7756 = c2_9824->v; ({ const Value t7757[] = {add(X_10135, Value(0.05)), Value((num(Y_10136) - 0.02))}; invoke(t7756, NM(138), SITE(5061), t7757, uint32_t(2)); }); });
(void)({ const Value t7758 = c2_9824->v; ({ const Value t7759[] = {add(X_10135, Value(0.075)), Value((num(Y_10136) - 0.13))}; invoke(t7758, NM(138), SITE(5062), t7759, uint32_t(2)); }); });
(void)({ const Value t7760 = c2_9824->v; ({ const Value t7761[] = {Value((num(X_10135) - 0.055)), Value((num(Y_10136) - 0.13))}; invoke(t7760, NM(138), SITE(5063), t7761, uint32_t(2)); }); });
(void)({ const Value t7762 = c2_9824->v; invoke(t7762, NM(137), SITE(5064), nullptr, uint32_t(0)); });
(void)({ Value t7764 = c2_9824->v; ({ const Value t7763 = get(o_9829, NM(751), SITE(5065)); set(t7764, NM(49), t7763, SITE(5066)); t7763; }); });
(void)({ const Value t7765 = c2_9824->v; invoke(t7765, NM(134), SITE(5067), nullptr, uint32_t(0)); });
if (fine_9839) {
{
(void)({ const Value t7766 = line8_9843; set(c2_9824->v, NM(131), t7766, SITE(5068)); t7766; });
(void)({ const double t7767 = lw_9842; set(c2_9824->v, NM(135), Value(t7767), SITE(5069)); t7767; });
(void)({ const Value t7768 = c2_9824->v; invoke(t7768, NM(136), SITE(5070), nullptr, uint32_t(0)); });
}
}
}
}
(void)f595(Value(function(w625, "", 0, {q2_9830, Value(near11_9840), Value(px3_9834), Value(blink2_9857), Value(reinterpret_cast<uint64_t>(c2_9824), 0), ink_9851, hcol_9850, pat_9848, face4_9898, Value(fine_9839), al_9862, line8_9843, Value(lw_9842), Value(hs_9889), id_9836, o_9829, pale2_9852, other2_9849, base9_9847, chew_9858, Value(young_9835), suit2_9844, T4_9837, itch_9856, eat_9863, name_9825, given2_9846, Value(m3_9833), Value(close3_9841), Value(flick22_9860), Value(flick3_9859), ha_9892, Value(step3_9838), Value(ph_9864)}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);
(void)({ const Value t7769 = c2_9824->v; invoke(t7769, NM(61), SITE(5071), nullptr, uint32_t(0)); });
return undefined;
}
// head5 23259
Value f605(double X_10044, double Y_10045, Value N8_9891, Value ha_9892, double hs_9889) { Globals& G = *now_; 
return listed({({ Value t8172 = element(N8_9891, 0.0); add(t8172, Value((({ double t8171 = (X_10044 * num(({ const Value t8169[] = {ha_9892}; call(G.cos3_689, undefined, t8169, uint32_t(1)); }))); (t8171 - (Y_10045 * num(({ const Value t8170[] = {ha_9892}; call(G.sin3_688, undefined, t8170, uint32_t(1)); })))); }) * hs_9889))); }), ({ Value t8176 = element(N8_9891, 1.0); add(t8176, Value((({ double t8175 = (X_10044 * num(({ const Value t8173[] = {ha_9892}; call(G.sin3_688, undefined, t8173, uint32_t(1)); }))); (t8175 + (Y_10045 * num(({ const Value t8174[] = {ha_9892}; call(G.cos3_689, undefined, t8174, uint32_t(1)); })))); }) * hs_9889))); })});
}
// fill 27635
Value f807(Value list4_11465, Value col_11466, double al_11467, Value c2_11420, Value K_11414, Value X_11428, Value Y_11429, double T4_11425, Value css11_11421) { if (missing(al_11467)) al_11467 = 1.0; 
if ((!truthy(({ Value t12642; t12642 = ({ const Value t12643 = list4_11465; if (t12643.none()) goto L12641; lengthOf(t12643, SITE(8140)); }); L12641: t12642; })) || (al_11467 < 0.02))) {
return undefined;
}
(void)({ const Value t12644 = c2_11420; invoke(t12644, NM(132), SITE(8141), nullptr, uint32_t(0)); });
for (Walk t12645(list4_11465); t12645.next();) { Value q2_11468 = t12645.now();
(void)({ const Value t12646 = K_11414; ({ const Value t12647[] = {c2_11420, q2_11468, X_11428, Y_11429, Value(T4_11425)}; invoke(t12646, NM(242), SITE(8142), t12647, uint32_t(5)); }); });
}
(void)({ const Value t12649 = ({ const Value t12648[] = {col_11466, Value(al_11467)}; call(css11_11421, undefined, t12648, uint32_t(2)); }); set(c2_11420, NM(49), t12649, SITE(8143)); t12649; });
(void)({ const Value t12650 = c2_11420; invoke(t12650, NM(134), SITE(8144), nullptr, uint32_t(0)); });
return undefined;
}
// function 28210
static Sleeper g852(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_11627 = c.fn->held_()[0]; const Value S37_11621 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13494 = a2_11627; ({ const Value t13495[] = {TX(936), ({ const Value t13496 = S37_11621; ({ const Value t13497[] = {Value(8.0), Value(14.0)}; invoke(t13496, NM(86), SITE(8581), t13497, uint32_t(2)); }); })}; invoke(t13494, NM(890), SITE(8582), t13495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13498 = a2_11627; ({ const Value t13499[] = {Value(1.0)}; invoke(t13498, NM(892), SITE(8583), t13499, uint32_t(1)); }); })});
co_return undefined;
}
Value w852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28396
Value w892(const Call& c) { (void)c;   const Value S37_11697 = c.fn->held_()[0];  Value b_11700 = c[0]; Value i_11701 = c[1]; 
return ({ const Value t13913 = b_11700; ({ const Value t13914[] = {({ Value t13915 = add(get(S37_11697, NM(0), SITE(8854)), Value(0.8)); add(t13915, Value((num(i_11701) * 0.7))); }), get(S37_11697, NM(74), SITE(8855))}; invoke(t13913, NM(886), SITE(8856), t13914, uint32_t(2)); }); });
}
// function 29065
static Sleeper g1003(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11923 = c.fn->held_()[0]; const Value i_11931 = c.fn->held_()[1]; const Value a2_11930 = c.fn->held_()[2]; const Value p_11928 = c.fn->held_()[3]; const Value d_11929 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t15376 = S37_11923; ({ const Value t15377[] = {({ double t15380 = (0.12 * num(i_11931)); add(Value(t15380), ({ const Value t15378 = S37_11923; ({ const Value t15379[] = {Value(0.0), Value(0.2)}; invoke(t15378, NM(86), SITE(9870), t15379, uint32_t(2)); }); })); })}; invoke(t15376, NM(822), SITE(9871), t15377, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15381 = a2_11930; ({ const Value t15382[] = {p_11928, d_11929}; invoke(t15381, NM(890), SITE(9872), t15382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29509
static Sleeper g1060(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12063 = c[0]; 
Value v_12064 = (co_await Each{({ const Value t16391 = S37_12063; ({ const Value t16392[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16391, NM(898), SITE(10509), t16392, uint32_t(1)); }); })});
if (!truthy(v_12064)) {
co_return undefined;
}
Value a2_12065 = ({ const Value t16393 = v_12064; ({ const Value t16394[] = {TX(665)}; invoke(t16393, NM(892), SITE(10510), t16394, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16395 = a2_12065; ({ const Value t16396[] = {add(get(v_12064, NM(508), SITE(10511)), Value(0.5)), get(v_12064, NM(77), SITE(10512))}; invoke(t16395, NM(886), SITE(10513), t16396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16397 = a2_12065; ({ const Value t16398[] = {TX(638), Value(14.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16397, NM(890), SITE(10514), t16398, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16399 = a2_12065; ({ const Value t16400[] = {Value(8.0)}; invoke(t16399, NM(331), SITE(10515), t16400, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16401 = v_12064; ({ const Value t16402[] = {a2_12065}; invoke(t16401, NM(899), SITE(10516), t16402, uint32_t(1)); }); })});
(void)({ const Value t16403 = v_12064; invoke(t16403, NM(900), SITE(10517), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16404 = S37_12063; ({ const Value t16405[] = {Value(1.0)}; invoke(t16404, NM(822), SITE(10518), t16405, uint32_t(1)); }); })});
Value b_12066 = ({ const Value t16406 = S37_12063; ({ const Value t16407[] = {TX(888), TX(668)}; invoke(t16406, NM(888), SITE(10519), t16407, uint32_t(2)); }); });
(void)({ const Value t16408 = S37_12063; ({ const Value t16409[] = {TX(1034), Value((-10.0)), b_12066}; invoke(t16408, NM(870), SITE(10520), t16409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16410 = b_12066; ({ const Value t16411[] = {add(get(v_12064, NM(330), SITE(10521)), Value(1.4)), get(v_12064, NM(77), SITE(10522)), made(SHAPE(179), {Value(true)})}; invoke(t16410, NM(886), SITE(10523), t16411, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16412 = b_12066; ({ const Value t16413[] = {TX(771), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16412, NM(890), SITE(10524), t16413, uint32_t(3)); }); })});
Value c2_12067 = ({ const Value t16414 = v_12064; ({ const Value t16415[] = {get(a2_12065, NM(9), SITE(10525))}; invoke(t16414, NM(892), SITE(10526), t16415, uint32_t(1)); }); });
(void)({ const Value t16416 = global(NM(2), SITE(10527)); ({ const Value t16417[] = {c2_12067, made(SHAPE(225), {get(a2_12065, NM(102), SITE(10528)), get(a2_12065, NM(103), SITE(10529)), get(a2_12065, NM(104), SITE(10530)), get(a2_12065, NM(105), SITE(10531)), get(a2_12065, NM(107), SITE(10532)), get(a2_12065, NM(115), SITE(10533)), get(a2_12065, NM(116), SITE(10534)), get(a2_12065, NM(123), SITE(10535)), get(a2_12065, NM(110), SITE(10536))})}; invoke(t16416, NM(400), SITE(10537), t16417, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16418 = c2_12067; ({ const Value t16419[] = {add(get(v_12064, NM(508), SITE(10538)), Value(0.5)), get(v_12064, NM(77), SITE(10539))}; invoke(t16418, NM(886), SITE(10540), t16419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16420 = c2_12067; ({ const Value t16421[] = {TX(907), Value(2.0)}; invoke(t16420, NM(890), SITE(10541), t16421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16422 = c2_12067; ({ const Value t16423[] = {TX(638), Value(2.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16422, NM(890), SITE(10542), t16423, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16424 = S37_12063; ({ const Value t16425[] = {({ const Value t16426 = c2_12067; ({ const Value t16427[] = {TX(712), Value(2.0)}; invoke(t16426, NM(890), SITE(10543), t16427, uint32_t(2)); }); }), ({ const Value t16428 = b_12066; ({ const Value t16429[] = {TX(663), Value(3.0)}; invoke(t16428, NM(890), SITE(10544), t16429, uint32_t(2)); }); })}; invoke(t16424, NM(232), SITE(10545), t16425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = S37_12063; ({ const Value t16431[] = {({ const Value t16432 = v_12064; ({ const Value t16433[] = {c2_12067}; invoke(t16432, NM(899), SITE(10546), t16433, uint32_t(1)); }); }), ({ const Value t16434 = b_12066; invoke(t16434, NM(420), SITE(10547), nullptr, uint32_t(0)); })}; invoke(t16430, NM(232), SITE(10548), t16431, uint32_t(2)); }); })});
(void)({ const Value t16435 = v_12064; invoke(t16435, NM(900), SITE(10549), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16436 = S37_12063; ({ const Value t16437[] = {Value(1.2)}; invoke(t16436, NM(822), SITE(10550), t16437, uint32_t(1)); }); })});
(void)({ const Value t16438 = v_12064; invoke(t16438, NM(901), SITE(10551), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29849
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12155 = c[0]; 
Value v_12156 = (co_await Each{({ const Value t17051 = S37_12155; ({ const Value t17052[] = {made(SHAPE(218), {TX(1089)})}; invoke(t17051, NM(898), SITE(10995), t17052, uint32_t(1)); }); })});
if (!truthy(v_12156)) {
co_return undefined;
}
Value a2_12157 = ({ const Value t17053 = v_12156; ({ const Value t17054[] = {({ const Value t17055 = S37_12155; ({ const Value t17056[] = {TX(699), TX(653), TX(1118)}; invoke(t17055, NM(887), SITE(10996), t17056, uint32_t(3)); }); })}; invoke(t17053, NM(892), SITE(10997), t17054, uint32_t(1)); }); });
(void)({ const double t17057 = 0.0; set(a2_12157, NM(636), Value(t17057), SITE(10998)); t17057; });
(void)(co_await Each{({ const Value t17058 = a2_12157; ({ const Value t17059[] = {add(get(v_12156, NM(508), SITE(10999)), Value(0.5)), get(v_12156, NM(77), SITE(11000))}; invoke(t17058, NM(886), SITE(11001), t17059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17060 = a2_12157; ({ const Value t17061[] = {TX(638), Value(13.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t17060, NM(890), SITE(11002), t17061, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17062 = a2_12157; ({ const Value t17063[] = {TX(47), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17062, NM(890), SITE(11003), t17063, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17064 = a2_12157; ({ const Value t17065[] = {TX(47), Value(1.4), made(SHAPE(171), {Value((-1.0))})}; invoke(t17064, NM(890), SITE(11004), t17065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17066 = v_12156; ({ const Value t17067[] = {a2_12157}; invoke(t17066, NM(899), SITE(11005), t17067, uint32_t(1)); }); })});
(void)({ const Value t17068 = v_12156; invoke(t17068, NM(900), SITE(11006), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17069 = S37_12155; ({ const Value t17070[] = {Value(1.0)}; invoke(t17069, NM(822), SITE(11007), t17070, uint32_t(1)); }); })});
(void)({ const Value t17071 = v_12156; invoke(t17071, NM(922), SITE(11008), nullptr, uint32_t(0)); });
Value b_12158 = ({ const Value t17072 = S37_12155; ({ const Value t17073[] = {TX(888), TX(668)}; invoke(t17072, NM(888), SITE(11009), t17073, uint32_t(2)); }); });
(void)({ const Value t17074 = S37_12155; ({ const Value t17075[] = {TX(1034), Value((-8.0)), b_12158}; invoke(t17074, NM(870), SITE(11010), t17075, uint32_t(3)); }); });
(void)({ const Value t17076 = TX(609); set(b_12158, NM(10), t17076, SITE(11011)); t17076; });
(void)(co_await Each{({ const Value t17077 = b_12158; ({ const Value t17078[] = {add(({ const Value t17079[] = {S37_12155}; call(G.door_922, undefined, t17079, uint32_t(1)); }), Value(6.0)), get(G.Z_938, NM(923), SITE(11012)), made(SHAPE(179), {Value(true)})}; invoke(t17077, NM(886), SITE(11013), t17078, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17080 = b_12158; ({ const Value t17081[] = {TX(904), Value(3.4)}; invoke(t17080, NM(890), SITE(11014), t17081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17082 = b_12158; ({ const Value t17083[] = {TX(1021), Value(3.0)}; invoke(t17082, NM(890), SITE(11015), t17083, uint32_t(2)); }); })});
if (truthy(({ const Value t17084 = S37_12155; ({ const Value t17085[] = {Value(0.5)}; invoke(t17084, NM(571), SITE(11016), t17085, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17086 = b_12158; ({ const Value t17087[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t17086, NM(890), SITE(11017), t17087, uint32_t(3)); }); })});
Value c2_12159 = (co_await Each{({ const Value t17088[] = {S37_12155, Value((num(({ const Value t17089[] = {S37_12155}; call(G.door_922, undefined, t17089, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5331, undefined, t17088, uint32_t(3)); })});
if (truthy(c2_12159)) {
{
(void)({ const double t17090 = (-1.0); set(b_12158, NM(85), Value(t17090), SITE(11018)); t17090; });
(void)(co_await Each{({ const Value t17091 = b_12158; ({ const Value t17092[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17091, NM(890), SITE(11019), t17092, uint32_t(3)); }); })});
(void)({ const Value t17093 = S37_12155; ({ const Value t17094[] = {TX(718), Value((-10.0)), c2_12159}; invoke(t17093, NM(870), SITE(11020), t17094, uint32_t(3)); }); });
(void)({ const Value t17095 = c2_12159; invoke(t17095, NM(922), SITE(11021), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17096 = b_12158; ({ const Value t17097[] = {TX(797), Value(2.0)}; invoke(t17096, NM(890), SITE(11022), t17097, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17098 = b_12158; invoke(t17098, NM(420), SITE(11023), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30237
Value w1141(const Call& c) { (void)c;     Value a2_12237 = c[0]; 
return ({ const Value t17937 = a2_12237; ({ const Value t17938[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17937, NM(892), SITE(11632), t17938, uint32_t(2)); }); });
}
// each 30538
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12312 = c[0]; Value l_12313 = c[1]; 
Value a2_12314 = ({ const Value t18417 = S37_12312; ({ const Value t18418[] = {l_12313}; invoke(t18417, NM(887), SITE(11913), t18418, uint32_t(1)); }); });
(void)({ const Value t18419 = S37_12312; ({ const Value t18420[] = {TX(1034), Value((-26.0)), a2_12314}; invoke(t18419, NM(870), SITE(11914), t18420, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18421 = a2_12314; ({ const Value t18422[] = {TX(991), Value(2.0)}; invoke(t18421, NM(890), SITE(11915), t18422, uint32_t(2)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31343
Value w1264(const Call& c) { (void)c;   const Value l_12599 = c.fn->held_()[0]; const Value S37_12598 = c.fn->held_()[1];  Value a2_12600 = c[0]; Value i_12601 = c[1]; 
return ({ const Value t20137 = Value(function(w1265, "", 0, {a2_12600, i_12601, l_12599, S37_12598}, 0)); call(t20137, undefined, nullptr, uint32_t(0)); });
}
// sniff 31582
static Sleeper g1297(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12677 = c[0]; Value d_12678 = c[1]; Value t20709 = c[2]; if (t20709.undef()) t20709 = Value(2.0); Value n3_12679 = t20709; 
(void)({ const bool t20710 = true; set(d_12678, NM(891), Value(t20710), SITE(13384)); t20710; });
{ double i_12680 = 0.0;
for (; less(Value(i_12680), n3_12679, 0); (i_12680 = (i_12680 + 1.0))) {
{
(void)(co_await Each{({ const Value t20712 = d_12678; ({ const Value t20713[] = {({ Value t20716 = get(d_12678, NM(0), SITE(13385)); add(t20716, ({ const Value t20714 = S37_12677; ({ const Value t20715[] = {Value((-0.9)), Value(0.9)}; invoke(t20714, NM(86), SITE(13386), t20715, uint32_t(2)); }); })); }), ({ Value t20719 = get(d_12678, NM(74), SITE(13387)); add(t20719, ({ const Value t20717 = S37_12677; ({ const Value t20718[] = {Value((-0.2)), Value(0.2)}; invoke(t20717, NM(86), SITE(13388), t20718, uint32_t(2)); }); })); }), made(SHAPE(169), {Value(0.7)})}; invoke(t20712, NM(886), SITE(13389), t20713, uint32_t(3)); }); })});
(void)({ const double t20720 = 1.0; set(d_12678, NM(727), Value(t20720), SITE(13390)); t20720; });
(void)(co_await Each{({ const Value t20721 = S37_12677; ({ const Value t20722[] = {({ const Value t20723 = S37_12677; ({ const Value t20724[] = {Value(0.8), Value(2.2)}; invoke(t20723, NM(86), SITE(13391), t20724, uint32_t(2)); }); })}; invoke(t20721, NM(822), SITE(13392), t20722, uint32_t(1)); }); })});
(void)({ const double t20725 = 0.0; set(d_12678, NM(727), Value(t20725), SITE(13393)); t20725; });
}
} }
co_return undefined;
}
Value w1297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33234
Value w1367(const Call& c) { (void)c;     Value a2_12907 = c[0]; Value i_12908 = c[1]; 
return ({ const Value t22081 = a2_12907; ({ const Value t22082[] = {(truthy(double(i32(num(i_12908)) & i32(1.0))) ? TX(603) : TX(47)), Value(7.0), made(SHAPE(92), {(truthy(double(i32(num(i_12908)) & i32(1.0))) ? TX(607) : ({ 0.0; undefined; }))})}; invoke(t22081, NM(890), SITE(14285), t22082, uint32_t(3)); }); });
}
// function 41136
Value w1537(const Call& c) { (void)c;   const Value p_14171 = c.fn->held_()[0]; const double H5_14174 = num(c.fn->held_()[1]); const Value q2_14169 = c.fn->held_()[2];  const Value t24861 = listOf(c[0]); Value x_14187 = element(t24861, 0.0); Value y_14188 = element(t24861, 1.0); Value r_14189 = element(t24861, 2.0); Value i_14190 = c[1]; 
return ({ const Value t24862 = p_14171; ({ const Value t24863[] = {add(x_14187, Value((num(r_14189) * std::cos((f1536(i_14190, q2_14169) + H5_14174))))), add(y_14188, Value((num(r_14189) * std::sin((f1536(i_14190, q2_14169) + H5_14174)))))}; invoke(t24862, NM(138), SITE(16279), t24863, uint32_t(2)); }); });
}
// ring5 41680
Value f1588(double r0_14452, double r12_14453, Value f3_14454, Value ctx_14255) { Globals& G = *now_; 
(void)({ const Value t25765 = ctx_14255; invoke(t25765, NM(132), SITE(17081), nullptr, uint32_t(0)); });
(void)({ const Value t25766 = ctx_14255; ({ const Value t25767[] = {Value(0.0), Value(0.0), Value(r12_14453), Value(0.0), Value(G.TAU21_1091)}; invoke(t25766, NM(146), SITE(17082), t25767, uint32_t(5)); }); });
if (truthy(r0_14452)) {
{
(void)({ const Value t25768 = ctx_14255; ({ const Value t25769[] = {Value(r0_14452), Value(0.0)}; invoke(t25768, NM(139), SITE(17083), t25769, uint32_t(2)); }); });
(void)({ const Value t25770 = ctx_14255; ({ const Value t25771[] = {Value(0.0), Value(0.0), Value(r0_14452), Value(0.0), Value(G.TAU21_1091), Value(true)}; invoke(t25770, NM(146), SITE(17084), t25771, uint32_t(6)); }); });
}
}
(void)({ const Value t25772 = f3_14454; set(ctx_14255, NM(49), t25772, SITE(17085)); t25772; });
(void)({ const Value t25773 = ctx_14255; ({ const Value t25774[] = {TX(194)}; invoke(t25773, NM(134), SITE(17086), t25774, uint32_t(1)); }); });
return undefined;
}
// function 42424
Value w1616(const Call& c) { (void)c;     Value t_14624 = c[0]; 
return ({ const Value t26537 = regex(TX(1567), ""); ({ const Value t26538[] = {t_14624}; invoke(t26537, NM(186), SITE(17618), t26538, uint32_t(1)); }); });
}
// verge2 42975
Value w1666(const Call& c) { (void)c;     Value world_15043 = c[0]; Value s2_15044 = c[1]; Value t27189 = c[2]; if (t27189.undef()) t27189 = Value(object()); const Value t27190 = t27189; needObject(t27190); Value t27191 = get(t27190, NM(300), SITE(17945)); if (t27191.undef()) t27191 = Value(0.0); Value white2_15045 = t27191; Value t27192 = get(t27190, NM(463), SITE(17946)); if (t27192.undef()) t27192 = Value(0.0); Value wet6_15046 = t27192; 
Value L2_15047 = get(world_15043, NM(62), SITE(17947));
if (truthy(({ const Value t27195 = get(L2_15047, NM(853), SITE(17948)); !truthy(t27195) ? t27195 : Value(!truthy(({ const Value t27193 = L2_15047; ({ const Value t27194[] = {world_15043, s2_15044}; invoke(t27193, NM(853), SITE(17949), t27194, uint32_t(2)); }); }))); }))) {
return TX(1553);
}
if (less(white2_15045, Value(0.3), 1)) {
return TX(1571);
}
Value R3_15048 = ({ const Value t27196 = world_15043; ({ const Value t27197[] = {s2_15044}; invoke(t27196, NM(379), SITE(17950), t27197, uint32_t(1)); }); });
if (truthy(get(R3_15048, NM(1109), SITE(17951)))) {
return ((less(wet6_15046, Value(0.5), 1) && !equal(get(R3_15048, NM(1109), SITE(17953)), TX(180))) ? TX(1572) : get(R3_15048, NM(1109), SITE(17952)));
}
if (truthy(get(R3_15048, NM(453), SITE(17954)))) {
return (equal(get(L2_15047, NM(1), SITE(17958)), TX(11)) ? TX(180) : (less(wet6_15046, Value(0.5), 1) ? TX(1572) : (truthy(({ const bool t27200 = equal(get(L2_15047, NM(1), SITE(17955)), TX(57)); !t27200 ? Value(t27200) : ({ const Value t27198 = regex(TX(1575), "i"); ({ const Value t27199[] = {get(R3_15048, NM(18), SITE(17956))}; invoke(t27198, NM(186), SITE(17957), t27199, uint32_t(1)); }); }); })) ? TX(1573) : TX(1574))));
}
if (truthy(({ const Value t27204 = get(R3_15048, NM(1110), SITE(17959)); truthy(t27204) ? t27204 : ({ const Value t27203 = ({ const Value t27201 = regex(TX(1576), "i"); ({ const Value t27202[] = {get(R3_15048, NM(18), SITE(17960))}; invoke(t27201, NM(186), SITE(17961), t27202, uint32_t(1)); }); }); !truthy(t27203) ? t27203 : Value(equal(get(L2_15047, NM(1), SITE(17962)), TX(10))); }); }))) {
return TX(1573);
}
return (less(wet6_15046, Value(0.5), 1) ? TX(1572) : TX(650));
}
// function 43921
Value w1729(const Call& c) { (void)c;   const Value mid6_15288 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value e_15375 = c.fn->held_()[2];  Value i_15376 = c[0]; 
return Value(({ double t27747 = f1724(element(Q_15262, i_15376)); (t27747 + (num(e_15375) * 0.17)); }));
}
// function 46512
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16538 = c.fn->held_()[0]; const double day17_16541 = num(c.fn->held_()[1]);  Value l_16547 = c[0]; 
(void)({ const Value t29616 = G.SUNS_1286; ({ const Value t29617[] = {world_16538, made(SHAPE(324), {Value(day17_16541), l_16547})}; invoke(t29616, NM(150), SITE(19381), t29617, uint32_t(2)); }); });
return l_16547;
}
// rimmed 49227
Value f1867(Value K_17066, Value ink_17067, Value a2_17068) { Globals& G = *now_; 
const Value t30588 = K_17066; needObject(t30588); Value c2_17069 = get(t30588, NM(99), SITE(19766)); Value L2_17070 = get(t30588, NM(190), SITE(19767)); Value css11_17071 = get(t30588, NM(188), SITE(19768)); Value mixc12_17072 = get(t30588, NM(189), SITE(19769)); Value box10_17073 = get(t30588, NM(204), SITE(19770)); Value right_17074 = get(t30588, NM(264), SITE(19771));
if (less(get(L2_17070, NM(182), SITE(19772)), Value(0.02), 0)) {
return ({ const Value t30589[] = {ink_17067, a2_17068}; call(css11_17071, undefined, t30589, uint32_t(2)); });
}
Value g_17075 = ({ const Value t30590 = c2_17069; ({ const Value t30591[] = {get(box10_17073, NM(0), SITE(19773)), Value(0.0), right_17074, Value(0.0)}; invoke(t30590, NM(225), SITE(19774), t30591, uint32_t(4)); }); }); Value S37_17076 = get(L2_17070, NM(77), SITE(19775));
{ double i_17077 = 0.0;
for (; (i_17077 <= 2.0); (i_17077 = (i_17077 + 1.0))) {
(void)({ const Value t30593 = g_17075; ({ const Value t30594[] = {Value((i_17077 / 2.0)), ({ const Value t30595[] = {({ const Value t30596[] = {ink_17067, get(L2_17070, NM(207), SITE(19776)), Value(({ Value t30599 = get(L2_17070, NM(182), SITE(19777)); (num(t30599) * num(({ const Value t30597[] = {Value((0.35 + ({ double t30598 = (0.45 * num(S37_17076)); (t30598 * (i_17077 - 1.0)); })))}; call(G.clamp_25, undefined, t30597, uint32_t(1)); }))); }))}; call(mixc12_17072, undefined, t30596, uint32_t(3)); }), a2_17068}; call(css11_17071, undefined, t30595, uint32_t(2)); })}; invoke(t30593, NM(226), SITE(19778), t30594, uint32_t(2)); }); });
} }
return g_17075;
}
// on13 52917
bool f2053(Value X_18718, double pad2_18719, Box* PX_17125, Value z_18712, Value box10_17094, Box* right_17124, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106) { if (missing(pad2_18719)) pad2_18719 = 60.0; 
Value x_18720 = f2094(X_18718, z_18712, carX_17120, s2_17116, f3_17114, dz_17106);
return (less(x_18720, Value((num(get(box10_17094, NM(0), SITE(23046))) - pad2_18719)), 1) && less(x_18720, add(right_17124->v, Value(pad2_18719)), 0));
}
// pump 53050
Value f2059(double x_18769, Value y_18770, Value a2_18771, Box* c2_17093) { Globals& G = *now_; 
(void)({ Value t35947 = c2_17093->v; ({ const Value t35946 = ({ const Value t35945[] = {G.WHITE8_1386, a2_18771}; call(G.css_1312, undefined, t35945, uint32_t(2)); }); set(t35947, NM(49), t35946, SITE(23075)); t35946; }); });
(void)({ const Value t35948 = c2_17093->v; ({ const Value t35949[] = {Value((x_18769 - 3.0)), Value((num(y_18770) - 5.0)), Value(5.4), Value(10.0)}; invoke(t35948, NM(235), SITE(23076), t35949, uint32_t(4)); }); });
(void)({ const Value t35950 = TX(1701); set(c2_17093->v, NM(49), t35950, SITE(23077)); t35950; });
(void)({ const Value t35951 = c2_17093->v; ({ const Value t35952[] = {Value((x_18769 - 2.0)), Value((num(y_18770) - 3.8)), Value(3.4), Value(2.6)}; invoke(t35951, NM(235), SITE(23078), t35952, uint32_t(4)); }); });
(void)({ Value t35955 = c2_17093->v; ({ const Value t35954 = ({ const Value t35953[] = {G.WHITE8_1386, a2_18771}; call(G.css_1312, undefined, t35953, uint32_t(2)); }); set(t35955, NM(131), t35954, SITE(23079)); t35954; }); });
(void)({ const double t35956 = 1.0; set(c2_17093->v, NM(135), Value(t35956), SITE(23080)); t35956; });
(void)({ const Value t35957 = c2_17093->v; invoke(t35957, NM(132), SITE(23081), nullptr, uint32_t(0)); });
(void)({ const Value t35958 = c2_17093->v; ({ const Value t35959[] = {Value((x_18769 + 2.4)), add(y_18770, Value(1.0))}; invoke(t35958, NM(139), SITE(23082), t35959, uint32_t(2)); }); });
(void)({ const Value t35960 = c2_17093->v; ({ const Value t35961[] = {Value((x_18769 + 4.0)), add(y_18770, Value(1.0))}; invoke(t35960, NM(138), SITE(23083), t35961, uint32_t(2)); }); });
(void)({ const Value t35962 = c2_17093->v; ({ const Value t35963[] = {Value((x_18769 + 4.0)), Value((num(y_18770) - 3.0))}; invoke(t35962, NM(138), SITE(23084), t35963, uint32_t(2)); }); });
(void)({ const Value t35964 = c2_17093->v; ({ const Value t35965[] = {Value((x_18769 + 3.0)), Value((num(y_18770) - 4.4))}; invoke(t35964, NM(138), SITE(23085), t35965, uint32_t(2)); }); });
(void)({ const Value t35966 = c2_17093->v; invoke(t35966, NM(136), SITE(23086), nullptr, uint32_t(0)); });
return undefined;
}
// feet2 53699
Value f2211(Value v_19597, Value st4_19544) { 
return (equal(get(st4_19544, NM(830), SITE(24045)), TX(640)) ? add(Value(Jround((num(v_19597) * 3.281))), TX(1694)) : add(v_19597, TX(1586)));
}
// function 54801
Value w2222(const Call& c) { (void)c;   const Value R3_19628 = c.fn->held_()[0]; Box* u_19648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_19625 = c.fn->held_()[2]; const Value K_19622 = c.fn->held_()[3];  Value z_19649 = c[0]; Value n3_19650 = c[1]; 
Value X_19651 = ({ Value t37617 = ({ const Value t37612 = R3_19628; ({ const Value t37613[] = {z_19649}; invoke(t37612, NM(76), SITE(24177), t37613, uint32_t(1)); }); }); add(t37617, Value((({ Value t37616 = u_19648->v; (num(t37616) * num(({ const Value t37614 = R3_19628; ({ const Value t37615[] = {z_19649}; invoke(t37614, NM(32), SITE(24178), t37615, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t37618 = c2_19625; const Value t37619 = element(t37618, (truthy(n3_19650) ? TX(87) : TX(88))); ({ const Value t37620[] = {({ const Value t37621 = K_19622; ({ const Value t37622[] = {X_19651, z_19649}; invoke(t37621, NM(260), SITE(24179), t37622, uint32_t(2)); }); }), ({ const Value t37623 = K_19622; ({ const Value t37624[] = {({ const Value t37625 = get(K_19622, NM(62), SITE(24180)); ({ const Value t37626[] = {X_19651, z_19649}; invoke(t37625, NM(6), SITE(24181), t37626, uint32_t(2)); }); }), z_19649}; invoke(t37623, NM(261), SITE(24182), t37624, uint32_t(2)); }); })}; call(t37619, t37618, t37620, uint32_t(2)); }); });
return undefined;
}
// rigTrailer 56786
bool f2252(Value K_19813, Value o_19814, Value z_19815, Value H5_19816) { Globals& G = *now_; 
Value q2_19817 = ({ Value t37875 = G.RIG_1591; element(t37875, get(o_19814, NM(107), SITE(24367))); });
if (!truthy(q2_19817)) {
return false;
}
(void)f2250(K_19813, o_19814, z_19815, H5_19816, 1.0, Value(function(w2253, "", 3, {o_19814, q2_19817, K_19813, z_19815}, 2)));
return true;
}
Value w2252(const Call& c) { (void)c;  return Value(f2252(c[0], c[1], c[2], c[3])); }
// r 58143
Value f2297(Value n3_20158, Value world_20134, Box* i_20152) { Globals& G = *now_; 
return ({ const Value t38525[] = {get(world_20134, NM(72), SITE(24781)), add(Value(1900.0), n3_20158), i_20152->v}; call(G.hash_29, undefined, t38525, uint32_t(3)); });
}
// function 58143
Value w2298(const Call& c) { (void)c;   const double X_20153 = num(c.fn->held_()[0]);  Value q3_20159 = c[0]; 
return Value(((equal(get(q3_20159, NM(9), SITE(24782)), TX(97)) && less(Value(X_20153), add(get(q3_20159, NM(81), SITE(24783)), Value(130.0)), 1)) && (X_20153 < (num(get(q3_20159, NM(82), SITE(24784))) - 150.0))));
}
// function 59124
Value w2383(const Call& c) { (void)c;   const double w_20709 = num(c.fn->held_()[0]); const double g_20717 = num(c.fn->held_()[1]);  Value b_20729 = c[0]; 
return listed({listed({Value(((w_20709 - g_20717) + 0.7)), b_20729}), listed({Value((w_20709 - 0.7)), b_20729})});
}
// function 59176
Value w2389(const Call& c) { (void)c;   const double X_20758 = num(c.fn->held_()[0]); const double G14_20752 = num(c.fn->held_()[1]);  Value q2_20762 = c[0]; 
return Value((((equal(get(q2_20762, NM(9), SITE(25541)), TX(159)) && less(get(q2_20762, NM(74), SITE(25542)), Value(210.0), 0)) && ((X_20758 + G14_20752) > (num(get(q2_20762, NM(81), SITE(25543))) - 46.0))) && less(Value(X_20758), add(get(q2_20762, NM(81), SITE(25544)), Value(60.0)), 0)));
}
// foot7 63732
Value f2429(Value K3_21080, Value P15_21081, Value q3_21082, double H5_21066, double W6_21064) { Globals& G = *now_; 
return ({ const Value t40576[] = {K3_21080, P15_21081, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value(0.0)})}), q3_21082, Value(0.5)}; call(G.LIT3_1656, undefined, t40576, uint32_t(5)); });
}
// function 63754
Value w2436(const Call& c) { (void)c;   const Value X_21113 = c.fn->held_()[0];  Value q3_21114 = c[0]; 
return Value(((equal(get(q3_21114, NM(9), SITE(26068)), TX(159)) && less(get(q3_21114, NM(74), SITE(26069)), Value(100.0), 0)) && (std::fabs((num(get(q3_21114, NM(81), SITE(26070))) - num(X_21113))) < 50.0)));
}
// fire2 64507
Value f2457(Value K_21207, Value P14_21208, double x_21209, double k_21210) { Globals& G = *now_; if (missing(k_21210)) k_21210 = 1.0; 
const Value t40844 = K_21207; needObject(t40844); Value c2_21211 = get(t40844, NM(99), SITE(26151)); Value L2_21212 = get(t40844, NM(190), SITE(26152)); Value time_21213 = get(t40844, NM(94), SITE(26153)); double t_21214 = ((num(time_21213) * 7.0) + (x_21209 * 3.0));
{
double a2_21215 = ((0.14 + (0.3 * num(get(L2_21212, NM(179), SITE(26154))))) * (0.85 + (0.15 * std::sin(t_21214))));
(void)({ const Value t40845 = c2_21211; invoke(t40845, NM(54), SITE(26155), nullptr, uint32_t(0)); });
(void)({ const Value t40846 = c2_21211; ({ const Value t40847[] = {({ const Value t40848 = P14_21208; ({ const Value t40849[] = {Value(x_21209)}; invoke(t40848, NM(76), SITE(26156), t40849, uint32_t(1)); }); }), ({ const Value t40850 = P14_21208; ({ const Value t40851[] = {Value(0.05)}; invoke(t40850, NM(198), SITE(26157), t40851, uint32_t(1)); }); })}; invoke(t40846, NM(153), SITE(26158), t40847, uint32_t(2)); }); });
(void)({ const Value t40852 = c2_21211; ({ const Value t40853[] = {Value(1.0), Value(0.13)}; invoke(t40852, NM(128), SITE(26159), t40853, uint32_t(2)); }); });
(void)({ const Value t40854[] = {K_21207, Value(0.0), Value(0.0), Value(((5.5 * k_21210) * num(get(P14_21208, NM(191), SITE(26160))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_21215)}; call(G.glow_1570, undefined, t40854, uint32_t(6)); });
(void)({ const Value t40855 = c2_21211; invoke(t40855, NM(61), SITE(26161), nullptr, uint32_t(0)); });
(void)({ const Value t40856[] = {K_21207, ({ const Value t40857 = P14_21208; ({ const Value t40858[] = {Value(x_21209)}; invoke(t40857, NM(76), SITE(26162), t40858, uint32_t(1)); }); }), ({ const Value t40859 = P14_21208; ({ const Value t40860[] = {Value((0.9 * k_21210))}; invoke(t40859, NM(198), SITE(26163), t40860, uint32_t(1)); }); }), Value(((1.5 * k_21210) * num(get(P14_21208, NM(191), SITE(26164))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_21215 * 0.8))}; call(G.glow_1570, undefined, t40856, uint32_t(6)); });
}
(void)({ const Value t40861 = P14_21208; ({ const Value t40862[] = {listed({listed({listed({Value((x_21209 - (0.5 * k_21210))), Value(0.02)}), listed({Value((x_21209 + (0.4 * k_21210))), Value(0.2)})}), listed({listed({Value((x_21209 + (0.5 * k_21210))), Value(0.02)}), listed({Value((x_21209 - (0.35 * k_21210))), Value(0.2)})})}), ({ const Value t40863 = K_21207; ({ const Value t40864[] = {({ const Value t40865 = K_21207; ({ const Value t40866[] = {({ const Value t40867 = get(K_21207, NM(190), SITE(26165)); ({ const Value t40868[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t40867, NM(229), SITE(26166), t40868, uint32_t(1)); }); }), get(get(K_21207, NM(190), SITE(26167)), NM(62), SITE(26168)), Value(0.2)}; invoke(t40865, NM(189), SITE(26169), t40866, uint32_t(3)); }); })}; invoke(t40863, NM(188), SITE(26170), t40864, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_21208, NM(191), SITE(26171))))))}; invoke(t40861, NM(205), SITE(26172), t40862, uint32_t(3)); }); });
for (Walk t40869(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t40869.next();) { const Value t40870 = listOf(t40869.now()); Value a2_21216 = element(t40870, 0.0); Value h4_21217 = element(t40870, 1.0); Value w_21218 = element(t40870, 2.0); Value col_21219 = element(t40870, 3.0);
{
double H5_21220 = ({ double t40871 = (num(h4_21217) * k_21210); (t40871 * (0.8 + (0.25 * std::sin((t_21214 + (num(a2_21216) * 30.0)))))); }); double W6_21221 = (num(w_21218) * k_21210);
(void)({ const Value t40872 = P14_21208; ({ const Value t40873[] = {listed({listed({Value((num(add(Value(x_21209), a2_21216)) - W6_21221)), Value(0.1)}), listed({Value((num(add(Value(x_21209), a2_21216)) - (W6_21221 * 0.7))), Value((H5_21220 * 0.5))}), listed({({ Value t40874 = add(Value(x_21209), a2_21216); add(t40874, Value((0.05 * std::sin(((t_21214 * 1.3) + (num(a2_21216) * 9.0)))))); }), Value((H5_21220 + 0.1))}), listed({add(add(Value(x_21209), a2_21216), Value((W6_21221 * 0.8))), Value((H5_21220 * 0.45))}), listed({add(add(Value(x_21209), a2_21216), Value(W6_21221)), Value(0.1)})}), ({ const Value t40875 = K_21207; ({ const Value t40876[] = {col_21219, Value(0.9)}; invoke(t40875, NM(188), SITE(26173), t40876, uint32_t(2)); }); }), Value(false)}; invoke(t40872, NM(203), SITE(26174), t40873, uint32_t(3)); }); });
}
}
if (less(get(L2_21212, NM(179), SITE(26175)), Value(0.01), 1)) {
{ double j_21222 = 0.0;
for (; (j_21222 < 5.0); (j_21222 = (j_21222 + 1.0))) {
{
Value u_21223 = f45(time_21213, 0.5, j_21222, Value(5.0), undefined);
(void)({ const Value t40881 = ({ const Value t40878 = K_21207; ({ const Value t40879[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t40880 = ((1.0 - num(u_21223)) * 0.8); (t40880 * num(get(L2_21212, NM(179), SITE(26176)))); }))}; invoke(t40878, NM(188), SITE(26177), t40879, uint32_t(2)); }); }); set(c2_21211, NM(49), t40881, SITE(26178)); t40881; });
(void)({ const Value t40882 = c2_21211; ({ const Value t40883[] = {({ const Value t40884 = P14_21208; ({ const Value t40885[] = {Value((x_21209 + (0.3 * std::sin(({ double t40886 = (j_21222 * 5.0); (t40886 + (num(u_21223) * 4.0)); })))))}; invoke(t40884, NM(76), SITE(26179), t40885, uint32_t(1)); }); }), ({ const Value t40887 = P14_21208; ({ const Value t40888[] = {Value((0.5 + ((num(u_21223) * 2.4) * k_21210)))}; invoke(t40887, NM(198), SITE(26180), t40888, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t40882, NM(235), SITE(26181), t40883, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 68003
Value w2599(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22335 = c[0]; Value i_22336 = c[1]; 
return ({ const Value t43121 = c2_22310; const Value t43122 = element(t43121, (truthy(i_22336) ? TX(87) : TX(88))); ({ const Value t43123[] = {element(p_22335, 0.0), element(p_22335, 1.0)}; call(t43122, t43121, t43123, uint32_t(2)); }); });
}
// shrine 69954
Value f2633(Value K_22653, Value P14_22654, double a2_22655, Value h4_22656, Value kind3_22657, Value mat5_22658, Value r_22659, double u_22660, bool fine_22661) { Globals& G = *now_; 
Value br_22662 = ({ const Value t43874[] = {({ Value t43876 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t43876, double(i32((num(({ const Value t43875[] = {Value(u_22660)}; call(r_22659, undefined, t43875, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22658, undefined, t43874, uint32_t(1)); }); Value pale2_22663 = ({ const Value t43877[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_22658, undefined, t43877, uint32_t(1)); }); Value gold_22664 = ({ const Value t43878[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_22658, undefined, t43878, uint32_t(1)); }); Value body3_22665 = (equal(kind3_22657, Value(3.0)) ? pale2_22663 : br_22662); double w_22666 = (num(h4_22656) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_22657))); Value dk_22668 = ({ const Value t43879[] = {K_22653, Value(0.5)}; call(G.shade5_1987, undefined, t43879, uint32_t(2)); });
if (equal(kind3_22657, Value(0.0))) {
{
(void)f2634(0.0, 0.1, 1.0, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.1, 0.2, 0.84, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.2, 0.3, 0.7, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2635(0.3, 0.82, 0.52, body3_22665, P14_22654, a2_22655, w_22666, h4_22656, fine_22661);
(void)({ const Value t43880 = P14_22654; ({ const Value t43881[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.09))), Value((num(h4_22656) * 0.74))}), listed({Value(a2_22655), h4_22656}), listed({Value((a2_22655 + (w_22666 * 0.09))), Value((num(h4_22656) * 0.74))})}), (less(({ const Value t43882[] = {Value((u_22660 + 1.0))}; call(r_22659, undefined, t43882, uint32_t(1)); }), Value(0.4), 0) ? gold_22664 : body3_22665), Value(fine_22661)}; invoke(t43880, NM(203), SITE(28033), t43881, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_22657, Value(1.0)) || equal(kind3_22657, Value(3.0)))) {
{
(void)f2634(0.0, 0.34, 0.9, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.34, 0.42, 0.74, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.42, 0.5, 0.58, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43883 = P14_22654; ({ const Value t43884[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.4))), Value((num(h4_22656) * 0.5))}), listed({Value((a2_22655 - (w_22666 * 0.4))), Value((num(h4_22656) * 0.74)), Value((a2_22655 - (w_22666 * 0.1))), Value((num(h4_22656) * 0.88))}), listed({Value(a2_22655), h4_22656}), listed({Value((a2_22655 + (w_22666 * 0.1))), Value((num(h4_22656) * 0.88))}), listed({Value((a2_22655 + (w_22666 * 0.4))), Value((num(h4_22656) * 0.74)), Value((a2_22655 + (w_22666 * 0.4))), Value((num(h4_22656) * 0.5))})}), (equal(kind3_22657, Value(3.0)) ? gold_22664 : body3_22665), Value(fine_22661)}; invoke(t43883, NM(456), SITE(28034), t43884, uint32_t(3)); }); });
for (Walk t43885(listed({Value((-1.0)), Value(1.0)})); t43885.next();) { Value d2_22680 = t43885.now();
{
(void)({ const Value t43886 = P14_22654; ({ const Value t43887[] = {listed({listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.86))), Value((num(h4_22656) * 0.34))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.8))), Value((num(h4_22656) * 0.46))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.72))), Value((num(h4_22656) * 0.34))})}), body3_22665, Value(fine_22661)}; invoke(t43886, NM(203), SITE(28035), t43887, uint32_t(3)); }); });
(void)({ const Value t43888 = P14_22654; ({ const Value t43889[] = {listed({listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.62))), Value((num(h4_22656) * 0.42))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.56))), Value((num(h4_22656) * 0.54))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.5))), Value((num(h4_22656) * 0.42))})}), body3_22665, Value(fine_22661)}; invoke(t43888, NM(203), SITE(28036), t43889, uint32_t(3)); }); });
}
}
(void)({ const Value t43890 = P14_22654; ({ const Value t43891[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.3))), Value(0.0)}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.24))}), listed({Value(a2_22655), Value((num(h4_22656) * 0.38))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.24))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value(0.0)})}), body3_22665, Value(fine_22661)}; invoke(t43890, NM(203), SITE(28037), t43891, uint32_t(3)); }); });
}
} else {
if (equal(kind3_22657, Value(2.0))) {
{
(void)f2634(0.0, 0.4, 0.8, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43892 = P14_22654; ({ const Value t43893[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.92))), Value((num(h4_22656) * 0.4))}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.62))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.62))}), listed({Value((a2_22655 + (w_22666 * 0.92))), Value((num(h4_22656) * 0.4))})}), body3_22665, Value(fine_22661)}; invoke(t43892, NM(203), SITE(28038), t43893, uint32_t(3)); }); });
(void)f2635(0.6, 1.0, 0.34, body3_22665, P14_22654, a2_22655, w_22666, h4_22656, fine_22661);
}
} else {
{
(void)f2634(0.0, 0.3, 1.0, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.3, 0.44, 0.8, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43894 = P14_22654; ({ const Value t43895[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.66))), Value((num(h4_22656) * 0.44))}), listed({Value((a2_22655 - (w_22666 * 0.6))), Value((num(h4_22656) * 0.78))}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.7))}), listed({Value((a2_22655 - (w_22666 * 0.1))), Value((num(h4_22656) * 0.9))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.74))}), listed({Value((a2_22655 + (w_22666 * 0.5))), Value((num(h4_22656) * 0.8))}), listed({Value((a2_22655 + (w_22666 * 0.66))), Value((num(h4_22656) * 0.44))})}), body3_22665, Value(fine_22661)}; invoke(t43894, NM(203), SITE(28039), t43895, uint32_t(3)); }); });
if (fine_22661) {
(void)({ const Value t43896 = P14_22654; ({ const Value t43897[] = {({ const Value t43898[] = {Value(((u_22660 * 7.0) + 3.0)), Value(a2_22655), Value((num(h4_22656) * 0.84)), Value((w_22666 * 0.34)), Value((num(h4_22656) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t43898, uint32_t(7)); }), ({ const Value t43899[] = {listed({Value(96.0), Value(122.0), Value(70.0)})}; call(mat5_22658, undefined, t43899, uint32_t(1)); }), Value(false)}; invoke(t43896, NM(203), SITE(28040), t43897, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_22661) {
return undefined;
}
double door4_22670 = (w_22666 * 0.13);
if (!equal(kind3_22657, Value(0.0))) {
{
(void)({ const Value t43900 = P14_22654; ({ const Value t43901[] = {listed({listed({Value((a2_22655 - door4_22670)), Value(0.0)}), listed({Value((a2_22655 - door4_22670)), Value((num(h4_22656) * 0.13))}), listed({Value((a2_22655 - door4_22670)), Value((num(h4_22656) * 0.2)), Value(a2_22655), Value((num(h4_22656) * 0.22))}), listed({Value((a2_22655 + door4_22670)), Value((num(h4_22656) * 0.2)), Value((a2_22655 + door4_22670)), Value((num(h4_22656) * 0.13))}), listed({Value((a2_22655 + door4_22670)), Value(0.0)})}), dk_22668}; invoke(t43900, NM(456), SITE(28041), t43901, uint32_t(2)); }); });
if (!equal(kind3_22657, Value(2.0))) {
for (Walk t43902(listed({Value((-0.58)), Value(0.58)})); t43902.next();) { Value d2_22681 = t43902.now();
(void)({ const Value t43903 = P14_22654; ({ const Value t43904[] = {listed({listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) - (door4_22670 * 0.6))), Value((num(h4_22656) * 0.06))}), listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) - (door4_22670 * 0.6))), Value((num(h4_22656) * 0.14))}), listed({Value((a2_22655 + (num(d2_22681) * w_22666))), Value((num(h4_22656) * 0.2)), Value(((a2_22655 + (num(d2_22681) * w_22666)) + (door4_22670 * 0.6))), Value((num(h4_22656) * 0.14))}), listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) + (door4_22670 * 0.6))), Value((num(h4_22656) * 0.06))})}), dk_22668, Value(false)}; invoke(t43903, NM(456), SITE(28042), t43904, uint32_t(3)); }); });
}
}
}
}
Value l_22671 = Value(array());
{ double e_22682 = 1.0;
for (; ({ double t43906 = e_22682; (t43906 < (((num(h4_22656) * num(get(P14_22654, NM(191), SITE(28043)))) > 90.0) ? 9.0 : 5.0)); }); (e_22682 = (e_22682 + 1.0))) {
{
double y_22683 = ({ double t43908 = ({ double t43907 = (num(h4_22656) * (equal(kind3_22657, Value(0.0)) ? 0.3 : 0.34)); (t43907 * e_22682); }); (t43908 / (((num(h4_22656) * num(get(P14_22654, NM(191), SITE(28044)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t43909 = l_22671; ({ const Value t43910[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.84))), Value(y_22683)}), listed({Value((a2_22655 + (w_22666 * 0.84))), Value(y_22683)})})}; invoke(t43909, NM(5), SITE(28045), t43910, uint32_t(1)); }); });
}
} }
(void)({ const Value t43911 = P14_22654; ({ const Value t43912[] = {l_22671, ({ const Value t43913[] = {K_22653, Value(0.13)}; call(G.shade5_1987, undefined, t43913, uint32_t(2)); }), Value(0.6)}; invoke(t43911, NM(205), SITE(28046), t43912, uint32_t(3)); }); });
Value d_22672 = ({ const Value t43914[] = {K_22653}; call(G.sunSide2_1920, undefined, t43914, uint32_t(1)); });
if (less(get(get(K_22653, NM(190), SITE(28047)), NM(222), SITE(28048)), Value(0.1), 1)) {
(void)({ const Value t43915 = P14_22654; ({ const Value t43916[] = {listed({listed({Value((a2_22655 - ({ double t43917 = ((num(d_22672) * w_22666) * 0.3); (t43917 * num(get(P14_22654, NM(85), SITE(28049)))); }))), Value(0.0)}), listed({Value((a2_22655 - ({ double t43918 = ((num(d_22672) * w_22666) * 0.3); (t43918 * num(get(P14_22654, NM(85), SITE(28050)))); }))), Value((num(h4_22656) * 0.4))}), listed({Value((a2_22655 - ({ double t43919 = ((num(d_22672) * w_22666) * 0.05); (t43919 * num(get(P14_22654, NM(85), SITE(28051)))); }))), Value((num(h4_22656) * 0.7))}), listed({Value((a2_22655 - ({ double t43920 = ((num(d_22672) * w_22666) * 0.5); (t43920 * num(get(P14_22654, NM(85), SITE(28052)))); }))), Value((num(h4_22656) * 0.42))}), listed({Value((a2_22655 - ({ double t43921 = ((num(d_22672) * w_22666) * 0.84); (t43921 * num(get(P14_22654, NM(85), SITE(28053)))); }))), Value((num(h4_22656) * 0.3))}), listed({Value((a2_22655 - ({ double t43922 = ((num(d_22672) * w_22666) * 0.84); (t43922 * num(get(P14_22654, NM(85), SITE(28054)))); }))), Value(0.0)})}), ({ const Value t43923[] = {K_22653, Value((0.14 * num(get(get(K_22653, NM(190), SITE(28055)), NM(222), SITE(28056)))))}; call(G.shade5_1987, undefined, t43923, uint32_t(2)); }), Value(false)}; invoke(t43915, NM(203), SITE(28057), t43916, uint32_t(3)); }); });
}
return undefined;
}
// either3 70164
Value f2655(Value k_22856, Value A3_22853, Value B8_22854) { 
return ({ const Value t44256 = element(A3_22853, k_22856); truthy(t44256) ? t44256 : element(B8_22854, k_22856); });
}
// function 77100
Value w2762(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46439 = listOf(c[0]); Value x_23911 = element(t46439, 0.0); Value y_23912 = element(t46439, 1.0); Value i_23913 = c[1]; 
return ({ const Value t46440 = c2_23909; const Value t46441 = element(t46440, (truthy(i_23913) ? TX(87) : TX(88))); ({ const Value t46442[] = {({ const Value t46443 = P14_23901; ({ const Value t46444[] = {add(a2_23902, Value((num(x_23911) * num(h4_23903))))}; invoke(t46443, NM(76), SITE(29494), t46444, uint32_t(1)); }); }), ({ const Value t46445 = P14_23901; ({ const Value t46446[] = {Value((num(y_23912) * num(h4_23903)))}; invoke(t46445, NM(198), SITE(29495), t46446, uint32_t(1)); }); })}; call(t46441, t46440, t46442, uint32_t(2)); }); });
}
// function 77832
Value w2785(const Call& c) { (void)c;     Value v_24048 = c[0]; 
return Value((num(v_24048) * 0.5));
}
// tree 83182
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]);  Value x_24907 = c[0]; Value dz_24908 = c[1]; Value w_24909 = c[2]; Value h4_24910 = c[3]; Value sd_24911 = c[4]; 
return ({ const Value t48780 = U2_24874; ({ const Value t48781[] = {TX(243), add(Value(X_24876), x_24907), add(Value(z_24877), dz_24908), w_24909, h4_24910, sd_24911, get(G.TOWER2_2374, NM(221), SITE(30812))}; invoke(t48780, NM(904), SITE(30813), t48781, uint32_t(7)); }); });
}
// flyers 83214
Value f2887(Value K_24935, Value Q_24936, double z_24937) { Globals& G = *now_; 
const Value t48846 = K_24935; needObject(t48846); Value c2_24938 = get(t48846, NM(99), SITE(30862)); Value time_24939 = get(t48846, NM(94), SITE(30863)); double m3_24940 = ({ Value t48847 = get(K_24935, NM(154), SITE(30864)); (num(t48847) / num(add(Value(z_24937), get(K_24935, NM(249), SITE(30865))))); });
{ double k_24941 = 0.0;
for (; (k_24941 < 2.0); (k_24941 = (k_24941 + 1.0))) {
{
double v_24942 = ((truthy(k_24941) ? (-1.0) : 1.0) * 6.5); double G__24943 = 240.0; double x02_24944 = ({ Value t48852 = get(K_24935, NM(81), SITE(30866)); (num(t48852) - (({ Value t48851 = ({ const Value t48849 = K_24935; ({ const Value t48850[] = {get(K_24935, NM(81), SITE(30867)), Value(z_24937)}; invoke(t48849, NM(260), SITE(30868), t48850, uint32_t(2)); }); }); (num(t48851) - num(get(get(K_24935, NM(204), SITE(30869)), NM(0), SITE(30870)))); }) / m3_24940)); }); double off3_24945 = ({ double t48853 = (v_24942 * num(time_24939)); (t48853 + (140.0 * k_24941)); }); double i_24946 = std::floor(((x02_24944 - off3_24945) / G__24943)); double X_24947 = (((i_24946 + 1.0) * G__24943) + off3_24945);
if (((less(Value(X_24947), add(({ const Value t48854 = Q_24936; ({ const Value t48855[] = {Value(z_24937)}; invoke(t48854, NM(100), SITE(30871), t48855, uint32_t(1)); }); }), Value(40.0)), 0) || (X_24947 > (num(({ const Value t48856 = Q_24936; ({ const Value t48857[] = {Value(z_24937)}; invoke(t48856, NM(169), SITE(30872), t48857, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t48858[] = {get(Q_24936, NM(72), SITE(30873)), Value(7970.0), Value(i_24946), Value(k_24941)}; call(G.hash_29, undefined, t48858, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_24948 = ({ const Value t48859 = K_24935; ({ const Value t48860[] = {Value(X_24947), Value(z_24937)}; invoke(t48859, NM(260), SITE(30874), t48860, uint32_t(2)); }); }); double H5_24949 = ({ double t48863 = (21.0 + (9.0 * num(({ const Value t48861[] = {Value(i_24946), Value(k_24941)}; call(G.hash_29, undefined, t48861, uint32_t(2)); })))); (t48863 + (3.0 * std::sin(({ double t48862 = (num(time_24939) * 0.4); (t48862 + k_24941); })))); }); Value y_24950 = ({ const Value t48864 = K_24935; ({ const Value t48865[] = {add(({ const Value t48866 = Q_24936; ({ const Value t48867[] = {Value(X_24947)}; invoke(t48866, NM(336), SITE(30875), t48867, uint32_t(1)); }); }), Value(H5_24949)), Value(z_24937)}; invoke(t48864, NM(261), SITE(30876), t48865, uint32_t(2)); }); }); double d_24951 = Jsign(v_24942); double f3_24952 = std::sin(({ double t48868 = (num(time_24939) * 3.1); (t48868 + k_24941); })); double glide_24953 = ((std::sin(({ double t48869 = (num(time_24939) * 0.5); (t48869 + (k_24941 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_24954 = (3.1 * m3_24940); Value q2_24955 = ({ Value t48870 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t48870, k_24941); });
if (truthy(({ const Value t48873 = get(Q_24936, NM(1560), SITE(30877)); !truthy(t48873) ? t48873 : Value(less(({ const Value t48871 = Q_24936; ({ const Value t48872[] = {Value(X_24947), Value(z_24937)}; invoke(t48871, NM(1560), SITE(30878), t48872, uint32_t(2)); }); }), Value((H5_24949 + 8.0)), 0)); }))) {
continue;
}
Value day17_24956 = get(get(K_24935, NM(190), SITE(30879)), NM(179), SITE(30880));
for (Walk t48874(listed({Value((-1.0)), Value(1.0)})); t48874.next();) { Value s2_24957 = t48874.now();
{
double tip2_24958 = (((-(0.25 + ((0.8 * f3_24952) * glide_24953))) * w_24954) * 0.55);
(void)({ const Value t48875 = c2_24938; invoke(t48875, NM(132), SITE(30881), nullptr, uint32_t(0)); });
(void)({ const Value t48876 = c2_24938; ({ const Value t48877[] = {add(x_24948, Value(((0.5 * m3_24940) * d_24951))), y_24950}; invoke(t48876, NM(139), SITE(30882), t48877, uint32_t(2)); }); });
(void)({ const Value t48878 = c2_24938; ({ const Value t48879[] = {add(x_24948, Value(((0.2 * m3_24940) * d_24951))), Value((num(add(y_24950, Value((tip2_24958 * 0.6)))) - (0.3 * m3_24940))), Value((num(x_24948) - (((0.4 + (less(s2_24957, Value(0.0), 0) ? 0.5 : 0.0)) * m3_24940) * d_24951))), add(y_24950, Value((tip2_24958 * (less(s2_24957, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t48878, NM(322), SITE(30883), t48879, uint32_t(4)); }); });
(void)({ const Value t48880 = c2_24938; ({ const Value t48881[] = {Value((num(x_24948) - ((1.0 * m3_24940) * d_24951))), add(y_24950, Value((tip2_24958 * 0.35))), Value((num(x_24948) - ((0.9 * m3_24940) * d_24951))), add(y_24950, Value((0.1 * m3_24940)))}; invoke(t48880, NM(322), SITE(30884), t48881, uint32_t(4)); }); });
(void)({ const Value t48882 = c2_24938; invoke(t48882, NM(137), SITE(30885), nullptr, uint32_t(0)); });
(void)({ const Value t48893 = ({ const Value t48883 = K_24935; ({ const Value t48884[] = {({ const Value t48885 = K_24935; ({ const Value t48886[] = {({ const Value t48887 = get(K_24935, NM(190), SITE(30886)); ({ const Value t48888[] = {(less(s2_24957, Value(0.0), 0) ? ({ const Value t48889 = q2_24955; ({ const Value t48890[] = {Value(function(w2888, "", 1, {}, 2))}; invoke(t48889, NM(41), SITE(30887), t48890, uint32_t(1)); }); }) : q2_24955)}; invoke(t48887, NM(229), SITE(30888), t48888, uint32_t(1)); }); }), ({ const Value t48891 = q2_24955; ({ const Value t48892[] = {Value(function(w2889, "", 1, {}, 2))}; invoke(t48891, NM(41), SITE(30889), t48892, uint32_t(1)); }); }), Value((0.5 * num(day17_24956)))}; invoke(t48885, NM(189), SITE(30890), t48886, uint32_t(3)); }); })}; invoke(t48883, NM(188), SITE(30891), t48884, uint32_t(1)); }); }); set(c2_24938, NM(49), t48893, SITE(30892)); t48893; });
(void)({ const Value t48894 = c2_24938; invoke(t48894, NM(134), SITE(30893), nullptr, uint32_t(0)); });
(void)({ const Value t48897 = ({ const Value t48895 = K_24935; ({ const Value t48896[] = {G.INK3_2378, Value(0.5)}; invoke(t48895, NM(188), SITE(30894), t48896, uint32_t(2)); }); }); set(c2_24938, NM(131), t48897, SITE(30895)); t48897; });
(void)({ const double t48898 = 0.8; set(c2_24938, NM(135), Value(t48898), SITE(30896)); t48898; });
(void)({ const Value t48899 = c2_24938; invoke(t48899, NM(136), SITE(30897), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48906 = ({ const Value t48900 = K_24935; ({ const Value t48901[] = {({ const Value t48902 = K_24935; ({ const Value t48903[] = {({ const Value t48904 = get(K_24935, NM(190), SITE(30898)); ({ const Value t48905[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t48904, NM(229), SITE(30899), t48905, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_24956)))}; invoke(t48902, NM(189), SITE(30900), t48903, uint32_t(3)); }); })}; invoke(t48900, NM(188), SITE(30901), t48901, uint32_t(1)); }); }); set(c2_24938, NM(131), t48906, SITE(30902)); t48906; });
(void)({ const double t48907 = Jmax(1.4, (0.3 * m3_24940)); set(c2_24938, NM(135), Value(t48907), SITE(30903)); t48907; });
(void)({ const Value t48908 = TX(70); set(c2_24938, NM(130), t48908, SITE(30904)); t48908; });
(void)({ const Value t48909 = c2_24938; invoke(t48909, NM(132), SITE(30905), nullptr, uint32_t(0)); });
(void)({ const Value t48910 = c2_24938; ({ const Value t48911[] = {add(x_24948, Value(((0.5 * m3_24940) * d_24951))), y_24950}; invoke(t48910, NM(139), SITE(30906), t48911, uint32_t(2)); }); });
(void)({ const Value t48912 = c2_24938; ({ const Value t48913[] = {Value((num(x_24948) - ((1.1 * m3_24940) * d_24951))), add(y_24950, Value((0.16 * m3_24940)))}; invoke(t48912, NM(138), SITE(30907), t48913, uint32_t(2)); }); });
(void)({ const Value t48914 = c2_24938; invoke(t48914, NM(136), SITE(30908), nullptr, uint32_t(0)); });
(void)({ const Value t48915 = TX(647); set(c2_24938, NM(130), t48915, SITE(30909)); t48915; });
(void)({ const Value t48920 = ({ const Value t48916 = K_24935; ({ const Value t48917[] = {({ const Value t48918 = get(K_24935, NM(190), SITE(30910)); ({ const Value t48919[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t48918, NM(229), SITE(30911), t48919, uint32_t(1)); }); })}; invoke(t48916, NM(188), SITE(30912), t48917, uint32_t(1)); }); }); set(c2_24938, NM(49), t48920, SITE(30913)); t48920; });
(void)({ const Value t48921 = c2_24938; invoke(t48921, NM(132), SITE(30914), nullptr, uint32_t(0)); });
(void)({ const Value t48922 = c2_24938; ({ const Value t48923[] = {add(x_24948, Value(((0.72 * m3_24940) * d_24951))), Value((num(y_24950) - (0.04 * m3_24940))), Value(Jmax(1.0, (0.15 * m3_24940))), Value(0.0), Value(G.TAU43_2375)}; invoke(t48922, NM(146), SITE(30915), t48923, uint32_t(5)); }); });
(void)({ const Value t48924 = c2_24938; invoke(t48924, NM(134), SITE(30916), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// put 83317
Value f2892(Value K_24970, Value Q_24971, Value D9_24972, Value X_24973, Value z_24974, Value g_24975, Value o_24976) { Globals& G = *now_; if (missing(o_24976)) o_24976 = Value(object()); 
double pad2_24977 = ({ Value t48939 = get(D9_24972, NM(32), SITE(30925)); (num(t48939) * num(({ const Value t48938 = ({ Value t48937 = G.PAD2_2426; element(t48937, get(D9_24972, NM(9), SITE(30926))); }); truthy(t48938) ? t48938 : Value(1.06); }))); }); double m3_24978 = ({ Value t48940 = get(K_24970, NM(154), SITE(30927)); (num(t48940) / num(add(z_24974, get(K_24970, NM(249), SITE(30928))))); }); double hi_24979 = ({ Value t48942 = add(get(D9_24972, NM(155), SITE(30929)), Value(18.0)); Jmin(num(t48942), num(({ const Value t48941[] = {K_24970, z_24974}; call(G.up2_2427, undefined, t48941, uint32_t(2)); }))); });
(void)({ const Value t48943[] = {K_24970, glue({get(D9_24972, NM(9), SITE(30930)), TX(470), get(D9_24972, NM(32), SITE(30931)), TX(470), get(D9_24972, NM(155), SITE(30932)), TX(470), get(D9_24972, NM(1561), SITE(30933)), TX(470), Value(hi_24979)}), Value(pad2_24977), Value((-2.0)), Value(hi_24979), ({ const Value t48944 = K_24970; ({ const Value t48945[] = {X_24973, z_24974}; invoke(t48944, NM(260), SITE(30934), t48945, uint32_t(2)); }); }), ({ const Value t48946 = K_24970; ({ const Value t48947[] = {g_24975, z_24974}; invoke(t48946, NM(261), SITE(30935), t48947, uint32_t(2)); }); }), Value(m3_24978), Value(function(w2893, "", 1, {D9_24972}, 2)), ({ const Value t48948 = get(o_24976, NM(86), SITE(30936)); !t48948.none() ? t48948 : get(get(K_24970, NM(190), SITE(30937)), NM(179), SITE(30938)); }), o_24976}; call(G.lay_5622, undefined, t48943, uint32_t(11)); });
return undefined;
}
// hanging 83349
Value f2899(Value K_25020, Value Q_25021, double z_25022, Value o_25023) { Globals& G = *now_; 
const Value t49012 = listOf(({ const Value t49011[] = {K_25020, Value(z_25022), Value(40.0)}; call(G.span3_2414, undefined, t49011, uint32_t(3)); })); Value x02_25024 = element(t49012, 0.0); Value x12_25025 = element(t49012, 1.0); double m3_25026 = ({ Value t49013 = get(K_25020, NM(154), SITE(30980)); (num(t49013) / num(add(Value(z_25022), get(K_25020, NM(249), SITE(30981))))); }); Value see3_25027 = add(({ const Value t49014[] = {K_25020, Value(z_25022)}; call(G.up2_2427, undefined, t49014, uint32_t(2)); }), Value(5.0));
{ Box* i_25028 = box(Value(std::floor((num(x02_25024) / num(get(o_25023, NM(1564), SITE(30982)))))));
for (bool t49015 = false;; t49015 = true) { if (t49015) { i_25028 = box(i_25028->v); (i_25028->v = Value((num(i_25028->v) + 1.0)));
 } if (!({ Value t49016 = i_25028->v; less(t49016, Value(std::ceil((num(x12_25025) / num(get(o_25023, NM(1564), SITE(30983)))))), 2); })) break;
{

if (({ Value t49018 = f2900(0.0, Q_25021, z_25022, i_25028); less(t49018, ({ const Value t49017 = get(o_25023, NM(14), SITE(30984)); !t49017.none() ? t49017 : Value(0.4); }), 1); })) {
continue;
}
double X_25030 = ({ Value t49020 = ({ Value t49019 = add(i_25028->v, Value(0.5)); add(t49019, Value((0.3 * (num(f2900(1.0, Q_25021, z_25022, i_25028)) - 0.5)))); }); (num(t49020) * num(get(o_25023, NM(1564), SITE(30985)))); }); Value R3_25031 = ({ const Value t49021 = Q_25021; ({ const Value t49022[] = {Value(X_25030), Value(z_25022)}; invoke(t49021, NM(209), SITE(30986), t49022, uint32_t(2)); }); }); Value D9_25032 = ({ double t49025 = double(i32((num(f2900(2.0, Q_25021, z_25022, i_25028)) * 5.0)) | i32(0.0)); f2890(Q_25021, Value((z_25022 + 1.0)), t49025, ({ Obj* t49023 = object(2); copyInto(t49023, o_25023); t49023->put(NM(9), ({ const Value t49024 = get(o_25023, NM(9), SITE(30987)); truthy(t49024) ? t49024 : TX(1968); })); Value{t49023}; })); });
if ((((less(R3_25031, ({ Value t49027 = get(D9_25032, NM(155), SITE(30988)); add(t49027, ({ const Value t49026 = get(o_25023, NM(445), SITE(30989)); !t49026.none() ? t49026 : Value(34.0); })); }), 0) || less(Value(((num(R3_25031) - num(get(D9_25032, NM(155), SITE(30990)))) - 8.0)), see3_25027, 1)) || less(Value(X_25030), add(({ const Value t49028 = Q_25021; ({ const Value t49029[] = {Value(z_25022)}; invoke(t49028, NM(100), SITE(30991), t49029, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_25030 > (num(({ const Value t49030 = Q_25021; ({ const Value t49031[] = {Value(z_25022)}; invoke(t49030, NM(169), SITE(30992), t49031, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t49032[] = {K_25020, glue({get(D9_25032, NM(9), SITE(30993)), TX(470), get(D9_25032, NM(32), SITE(30994)), TX(470), get(D9_25032, NM(155), SITE(30995)), TX(470), get(D9_25032, NM(1561), SITE(30996))}), Value((num(get(D9_25032, NM(32), SITE(30997))) * 1.5)), Value(((-num(get(D9_25032, NM(155), SITE(30998)))) - 24.0)), Value(9.0), ({ const Value t49033 = K_25020; ({ const Value t49034[] = {Value(X_25030), Value(z_25022)}; invoke(t49033, NM(260), SITE(30999), t49034, uint32_t(2)); }); }), ({ const Value t49035 = K_25020; ({ const Value t49036[] = {add(add(add(({ const Value t49037 = Q_25021; ({ const Value t49038[] = {Value(X_25030)}; invoke(t49037, NM(336), SITE(31000), t49038, uint32_t(1)); }); }), R3_25031), Value(5.0)), Value((z_25022 * 0.015))), Value(z_25022)}; invoke(t49035, NM(261), SITE(31001), t49036, uint32_t(2)); }); }), Value(m3_25026), Value(function(w2901, "", 1, {D9_25032}, 2))}; call(G.lay_5622, undefined, t49032, uint32_t(9)); });
}
} }
return undefined;
}
// r 83352
Value f2900(double n3_25033, Value Q_25021, double z_25022, Box* i_25028) { Globals& G = *now_; 
return ({ const Value t49039[] = {get(Q_25021, NM(72), SITE(31002)), Value((7140.0 + n3_25033)), Value(double(i32(z_25022) | i32(0.0))), i_25028->v}; call(G.hash_29, undefined, t49039, uint32_t(4)); });
}
// function 83655
Value w2930(const Call& c) { (void)c;     Value v_25284 = c[0]; 
return Value(((num(v_25284) * 0.5) + 127.0));
}
// function 84010
Value w2979(const Call& c) { (void)c;   const Value U2_25476 = c.fn->held_()[0]; const Value out7_25478 = c.fn->held_()[1]; const Value K_25474 = c.fn->held_()[2]; const Value Q_25475 = c.fn->held_()[3];  Value i_25479 = c[0]; Value r_25480 = c[1]; 
double X_25481 = (num(add(i_25479, Value(0.5))) * 26.0);
if (!truthy(({ const Value t50108 = U2_25476; ({ const Value t50109[] = {Value(X_25481), Value(56.0), Value(16.0)}; invoke(t50108, NM(1094), SITE(31668), t50109, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t50110[] = {Value(0.0)}; call(r_25480, undefined, t50110, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t50111 = out7_25478; ({ const Value t50112[] = {listed({Value(56.0), Value(function(w2980, "", 0, {U2_25476, Value(X_25481), r_25480}, 2))})}; invoke(t50111, NM(5), SITE(31669), t50112, uint32_t(1)); }); });
} else {
if (less(({ const Value t50113[] = {Value(0.0)}; call(r_25480, undefined, t50113, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t50114 = out7_25478; ({ const Value t50115[] = {listed({Value(55.0), Value(function(w2981, "", 0, {r_25480, K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}, 2))})}; invoke(t50114, NM(5), SITE(31670), t50115, uint32_t(1)); }); });
} else {
(void)({ const Value t50116 = out7_25478; ({ const Value t50117[] = {listed({Value(55.0), Value(function(w2982, "", 0, {K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}, 2))})}; invoke(t50116, NM(5), SITE(31671), t50117, uint32_t(1)); }); });
}
}
return undefined;
}
// rock2 84218
Value f3006(double z_25651, double u_25652, Value K_25614, Value Q_25615, Value mixc12_25619, Value fog_25631, Value day17_25626) { 
return ({ Value t50619 = ({ const Value t50617[] = {f3001(u_25652, mixc12_25619, day17_25626), fog_25631, Value((u_25652 * 0.4))}; call(mixc12_25619, undefined, t50617, uint32_t(3)); }); f2906(K_25614, Q_25615, Value(z_25651), t50619, ({ const Value t50618[] = {f3002(u_25652, mixc12_25619, day17_25626), fog_25631, Value((u_25652 * 0.3))}; call(mixc12_25619, undefined, t50618, uint32_t(3)); })); });
}
// function 84882
Value w3066(const Call& c) { (void)c;   const double X_26094 = num(c.fn->held_()[0]);  Value q2_26103 = c[0]; 
return Value(((equal(get(q2_26103, NM(9), SITE(32634)), TX(17)) && (std::fabs((X_26094 - num(get(q2_26103, NM(81), SITE(32635))))) < 200.0)) || (equal(get(q2_26103, NM(9), SITE(32636)), TX(18)) && (std::fabs((X_26094 - num(get(q2_26103, NM(81), SITE(32637))))) < 120.0))));
}
// PX 84927
Value w3075(const Call& c) { (void)c;     Value X_26131 = c[0]; 
return X_26131;
}
// G14 85635
Value f3115(Value X_26464, Value world_26456) { 
return ({ const Value t52396 = world_26456; ({ const Value t52397[] = {X_26464}; invoke(t52396, NM(338), SITE(33085), t52397, uint32_t(1)); }); });
}
// much 87262
Value w3192(const Call& c) { Globals& G = *now_; (void)c;   const double v_27057 = num(c.fn->held_()[0]); const Value K_27052 = c.fn->held_()[1];  Value q2_27075 = c[0]; 
return Value(({ Value t53745 = ({ const Value t53743[] = {Value((v_27057 / 26.0))}; call(G.clamp_25, undefined, t53743, uint32_t(1)); }); (num(t53745) * (0.3 + (0.7 * num(({ const Value t53744[] = {get(get(K_27052, NM(90), SITE(33903)), NM(72), SITE(33904)), Value(3600.0), Value((num(q2_27075) / 90.0))}; call(G.noise_30, undefined, t53744, uint32_t(3)); }))))); }));
}
// function 89340
Value w3279(const Call& c) { (void)c;   const Value css11_27713 = c.fn->held_()[0]; const Value mixc12_27714 = c.fn->held_()[1]; const Value tone3_27715 = c.fn->held_()[2]; const Value z_27703 = c.fn->held_()[3]; const Value L2_27712 = c.fn->held_()[4]; const double dim6_27721 = num(c.fn->held_()[5]);  Value q2_27733 = c[0]; 
return ({ const Value t55117[] = {({ const Value t55118[] = {({ const Value t55119[] = {z_27703, ({ const Value t55120 = L2_27712; ({ const Value t55121[] = {q2_27733}; invoke(t55120, NM(229), SITE(34791), t55121, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55119, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34792)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55118, uint32_t(3)); })}; call(css11_27713, undefined, t55117, uint32_t(1)); });
}
// function 90467
Value w3389(const Call& c) { (void)c;   const double x_28500 = num(c.fn->held_()[0]); const double w_28516 = num(c.fn->held_()[1]); Box* y_28510 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_28517 = num(c.fn->held_()[3]);  Value u_28519 = c[0]; 
return listed({listed({Value((x_28500 + (num(u_28519) * w_28516))), y_28510->v}), listed({Value((x_28500 + (num(u_28519) * w_28516))), add(y_28510->v, Value(h4_28517))})});
}
// function 90911
Value w3421(const Call& c) { (void)c;     Value y_28758 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_28758) * 0.5))}), listed({Value((-0.2)), Value(((num(y_28758) * 0.5) + 0.2))})});
}
// most 95290
Value f3512(double x_29500, Value s2_29501, double h0_29502, double h1_29503, double k_29471, Value m3_29473, double k2_29472, double foot7_29478, double W6_29469, Value d_29476) { 
if ((h1_29503 <= h0_29502)) {
return null;
}
Value n4_29504 = construct(global(NM(369), SITE(36989)), nullptr, uint32_t(0)); double dx_29505 = Jmax(1.0, double(i32(((k_29471 * num(m3_29473)) * 0.22)) | i32(0.0))); double dy_29506 = Jmax(1.0, double(i32(((k2_29472 * num(m3_29473)) * 0.16)) | i32(0.0)));
Value best2_29507 = null;
{ double y_29508 = Jmax(0.0, (foot7_29478 - Jround(((h1_29503 * k2_29472) * num(m3_29473)))));
for (; ({ double t59737 = y_29508; (t59737 < (foot7_29478 - ((h0_29502 * k2_29472) * num(m3_29473)))); }); (void)(y_29508 = (y_29508 + dy_29506))) {
{ double e_29509 = 0.0;
for (; ({ double t59739 = e_29509; (t59739 < ((5.0 * k_29471) * num(m3_29473))); }); (void)(e_29509 = (e_29509 + dx_29505))) {
{
double X_29510 = (x_29500 + (num(s2_29501) * e_29509));
if (((X_29510 < 0.0) || (X_29510 >= W6_29469))) {
break;
}
double q2_29511 = (((y_29508 * W6_29469) + X_29510) * 4.0);
if ((less(element(d_29476, (q2_29511 + 3.0)), Value(200.0), 0) || (({ Value t59740 = element(d_29476, (q2_29511 + 2.0)); less(t59740, Value((num(element(d_29476, q2_29511)) - 8.0)), 1); }) && less(({ Value t59742 = ({ Value t59741 = element(d_29476, q2_29511); add(t59741, element(d_29476, (q2_29511 + 1.0))); }); add(t59742, element(d_29476, (q2_29511 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_29512 = ({ double t59744 = ({ double t59743 = double(int32_t(u32(double(i32(num(element(d_29476, q2_29511))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t59743) | i32(double(int32_t(u32(double(i32(num(element(d_29476, (q2_29511 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t59744) | i32(double(i32(num(element(d_29476, (q2_29511 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_29513 = ({ const Value t59745 = n4_29504; ({ const Value t59746[] = {Value(id_29512)}; invoke(t59745, NM(147), SITE(36990), t59746, uint32_t(1)); }); });
if (!truthy(v_29513)) {
(void)({ const Value t59747 = n4_29504; ({ const Value t59748[] = {Value(id_29512), (v_29513 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t59747, NM(150), SITE(36991), t59748, uint32_t(2)); }); });
}
(void)({ const Value t59749 = v_29513; const Value t59750 = Value(0.0); const Value t59751 = element(t59749, t59750); const Value t59752 = add(t59751, element(d_29476, q2_29511)); put(t59749, t59750, t59752); t59752; });
(void)({ const Value t59753 = v_29513; const Value t59754 = Value(1.0); const Value t59755 = element(t59753, t59754); const Value t59756 = add(t59755, element(d_29476, (q2_29511 + 1.0))); put(t59753, t59754, t59756); t59756; });
(void)({ const Value t59757 = v_29513; const Value t59758 = Value(2.0); const Value t59759 = element(t59757, t59758); const Value t59760 = add(t59759, element(d_29476, (q2_29511 + 2.0))); put(t59757, t59758, t59760); t59760; });
({ const Value t59761 = v_29513; const Value t59762 = Value(3.0); const Value t59763 = element(t59761, t59762); const double t59764 = (num(t59763) + 1.0); put(t59761, t59762, Value(t59764)); t59764; });
if ((!truthy(best2_29507) || ({ Value t59765 = element(v_29513, 3.0); less(t59765, element(best2_29507, 3.0), 1); }))) {
(void)(best2_29507 = v_29513);
}
}
} }
} }
return ({ const Value t59769 = best2_29507; !truthy(t59769) ? t59769 : listed({Value(({ Value t59766 = element(best2_29507, 0.0); (num(t59766) / num(element(best2_29507, 3.0))); })), Value(({ Value t59767 = element(best2_29507, 1.0); (num(t59767) / num(element(best2_29507, 3.0))); })), Value(({ Value t59768 = element(best2_29507, 2.0); (num(t59768) / num(element(best2_29507, 3.0))); }))}); });
}
// verge5 96078
Value f3549(double s2_29752, Value i_29724, Value sc_29722, Value out7_29726) { Globals& G = *now_; 
double d_29753 = (s2_29752 - num(get(i_29724, NM(81), SITE(37181)))); Value a3_29754 = add(f3546(Value(s2_29752), sc_29722, out7_29726), Value(0.55)); double b_29755 = (({ Value t60168 = ({ const Value t60167[] = {Value(d_29753)}; call(G.slip_528, undefined, t60167, uint32_t(1)); }); (num(t60168) * num(get(G.YARD_816, NM(737), SITE(37182)))); }) - 1.75);
return listed({a3_29754, Value(Jmax(num(a3_29754), b_29755))});
}
// apart2 97946
Value f3577(Value l_30027) { 
Value box10_30028 = ({ const Value t60860 = l_30027; ({ const Value t60861[] = {Value(function(w3578, "", 1, {}, 2))}; invoke(t60860, NM(41), SITE(37823), t60861, uint32_t(1)); }); }); double G14_30030 = 0.05;
Value by2_30032 = ({ const Value t60866 = ({ const Value t60864 = ({ const Value t60862 = l_30027; ({ const Value t60863[] = {Value(function(w3582, "", 2, {}, 2))}; invoke(t60862, NM(41), SITE(37824), t60863, uint32_t(1)); }); }); ({ const Value t60865[] = {Value(function(w3583, "", 1, {l_30027}, 2))}; invoke(t60864, NM(4), SITE(37825), t60865, uint32_t(1)); }); }); ({ const Value t60867[] = {Value(function(w3584, "", 2, {l_30027}, 2))}; invoke(t60866, NM(21), SITE(37826), t60867, uint32_t(1)); }); });
(void)({ const Value t60868 = by2_30032; ({ const Value t60869[] = {Value(function(w3585, "", 2, {l_30027, by2_30032, Value(G14_30030), box10_30028}, 2))}; invoke(t60868, NM(12), SITE(37827), t60869, uint32_t(1)); }); });
return undefined;
}
// x 98954
Value f3744(double t_30913, Value a2_30904, Value b_30905) { 
return ({ Value t62148 = element(a2_30904, 0.0); add(t62148, Value((({ Value t62147 = element(b_30905, 0.0); (num(t62147) - num(element(a2_30904, 0.0))); }) * t_30913))); });
}
// lamp8 99065
Value f3751(Value px3_30961, Value py2_30962, Value lit6_30963, Value c2_30964, double k_30965, Value x_30944, double r_30951) { Globals& G = *now_; if (missing(k_30965)) k_30965 = 1.0; 
if (truthy(lit6_30963)) {
{
Value g_30966 = ({ const Value t62240 = x_30944; ({ const Value t62241[] = {px3_30961, py2_30962, Value(0.0), px3_30961, py2_30962, Value(((r_30951 * 2.1) * k_30965))}; invoke(t62240, NM(236), SITE(38974), t62241, uint32_t(6)); }); });
(void)({ const Value t62242 = g_30966; ({ const Value t62243[] = {Value(0.0), add(c2_30964, TX(2263))}; invoke(t62242, NM(226), SITE(38975), t62243, uint32_t(2)); }); });
(void)({ const Value t62244 = g_30966; ({ const Value t62245[] = {Value(1.0), add(c2_30964, TX(2264))}; invoke(t62244, NM(226), SITE(38976), t62245, uint32_t(2)); }); });
(void)({ const Value t62246 = g_30966; set(x_30944, NM(49), t62246, SITE(38977)); t62246; });
(void)({ const Value t62247 = x_30944; invoke(t62247, NM(132), SITE(38978), nullptr, uint32_t(0)); });
(void)({ const Value t62248 = x_30944; ({ const Value t62249[] = {px3_30961, py2_30962, Value(((r_30951 * 2.1) * k_30965)), Value(0.0), Value(G.TAU52_3032)}; invoke(t62248, NM(146), SITE(38979), t62249, uint32_t(5)); }); });
(void)({ const Value t62250 = x_30944; invoke(t62250, NM(134), SITE(38980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62251 = x_30944; invoke(t62251, NM(132), SITE(38981), nullptr, uint32_t(0)); });
(void)({ const Value t62252 = x_30944; ({ const Value t62253[] = {px3_30961, py2_30962, Value((r_30951 * k_30965)), Value(0.0), Value(G.TAU52_3032)}; invoke(t62252, NM(146), SITE(38982), t62253, uint32_t(5)); }); });
(void)({ const Value t62254 = (truthy(lit6_30963) ? c2_30964 : TX(236)); set(x_30944, NM(49), t62254, SITE(38983)); t62254; });
(void)({ const Value t62255 = x_30944; invoke(t62255, NM(134), SITE(38984), nullptr, uint32_t(0)); });
(void)({ const Value t62256 = (truthy(lit6_30963) ? TX(1341) : TX(2265)); set(x_30944, NM(131), t62256, SITE(38985)); t62256; });
(void)({ const double t62257 = (truthy(lit6_30963) ? 0.8 : 1.1); set(x_30944, NM(135), Value(t62257), SITE(38986)); t62257; });
(void)({ const Value t62258 = x_30944; invoke(t62258, NM(136), SITE(38987), nullptr, uint32_t(0)); });
return undefined;
}
// function 101779
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31427 = c.fn->held_()[0]; const double k_31430 = num(c.fn->held_()[1]);  Value e_31434 = c[0]; Value j_31435 = c[1]; 
return ({ const Value t63079[] = {e_31434, element(get(r_31427, NM(86), SITE(39440)), j_31435), Value(k_31430)}; call(G.mix_26, undefined, t63079, uint32_t(3)); });
}
// wide 102461
Value w3966(const Call& c) { (void)c;   const Value X__31992 = c.fn->held_()[0]; const Value skin2_31993 = c.fn->held_()[1]; const Value W6_31971 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3]; const Value len_31766 = c.fn->held_()[4];  Value y_32175 = c[0]; 
return f3944(y_32175, ({ const Value t64465 = skin2_31993; ({ const Value t64466[] = {y_32175}; invoke(t64465, NM(525), SITE(40171), t64466, uint32_t(1)); }); }), W6_31971, E2_31755, len_31766);
}
// four2 102616
Value f3997(Value q2_32398, Value k_32399, Value n4_32400, Value uv_32401, double m4_32402, Value out__32001, Value shine3_31999, Value V3_31802, Value len_31766) { if (missing(m4_32402)) m4_32402 = 0.0; 
for (Walk t64553((truthy(({ const Value t64554[] = {element(q2_32398, 0.0), element(q2_32398, 1.0), element(q2_32398, 2.0), n4_32400}; call(out__32001, undefined, t64554, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t64553.next();) { Value i_32403 = t64553.now();
(void)({ Value t64556 = element(q2_32398, i_32403); Value t64557 = (truthy(uv_32401) ? ({ const Value t64555[] = {element(q2_32398, i_32403)}; call(uv_32401, undefined, t64555, uint32_t(1)); }) : (equal(k_32399, Value(5.0)) ? shine3_31999 : listed({Value(0.0), Value(0.0)}))); f3917(t64556, t64557, (equal(k_32399, Value(5.0)) ? Value(0.0) : k_32399), m4_32402, n4_32400, V3_31802, len_31766); });
}
return undefined;
}
// function 102653
Value w4010(const Call& c) { (void)c;   const Value side7_31754 = c.fn->held_()[0];  Value v_32475 = c[0]; 
return (truthy(get(side7_31754, NM(550), SITE(40214))) ? ({ const Value t64572 = side7_31754; ({ const Value t64573[] = {v_32475}; invoke(t64572, NM(550), SITE(40213), t64573, uint32_t(1)); }); }) : v_32475);
}
// function 126406
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value C3_33173 = c.fn->held_()[0];  Value p2_33179 = c[0]; 
(void)({ const Value t66386 = p2_33179; ({ const Value t66387[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C3_33173}; invoke(t66386, NM(97), SITE(41124), t66387, uint32_t(5)); }); });
{ double e_33180 = 0.0;
for (; (e_33180 < 5.0); (e_33180 = (e_33180 + 1.0))) {
(void)({ const Value t66389 = p2_33179; ({ const Value t66390[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_33180 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_33180 * 0.05)))})}), G.BLACK21_3714, Value(0.008)}; invoke(t66389, NM(156), SITE(41125), t66390, uint32_t(3)); }); });
} }
return undefined;
}
// cog 128262
Value f4170(Value c2_33422, Value x_33423, double y_33424, double r_33425, double a2_33426) { Globals& G = *now_; 
{ double n3_33427 = 0.0;
for (; (n3_33427 < 10.0); (n3_33427 = (n3_33427 + 1.0))) {
for (Walk t66982(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t66982.next();) { const Value t66983 = listOf(t66982.now()); Value u_33428 = element(t66983, 0.0); Value q2_33429 = element(t66983, 1.0);
{
double e_33430 = (a2_33426 + (({ double t66985 = ({ double t66984 = n3_33427; (t66984 + (num(u_33428) * 1.6)); }); (t66985 * G.TAU60_3804); }) / 10.0));
(void)({ const Value t66986 = c2_33422; ({ const Value t66987[] = {add(x_33423, Value(((std::cos(e_33430) * r_33425) * num(q2_33429)))), Value((y_33424 + ((std::sin(e_33430) * r_33425) * num(q2_33429))))}; invoke(t66986, NM(138), SITE(41423), t66987, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t66988 = c2_33422; invoke(t66988, NM(137), SITE(41424), nullptr, uint32_t(0)); });
(void)({ const Value t66989 = c2_33422; ({ const Value t66990[] = {add(x_33423, Value((r_33425 * 0.3))), Value(y_33424)}; invoke(t66989, NM(139), SITE(41425), t66990, uint32_t(2)); }); });
(void)({ const Value t66991 = c2_33422; ({ const Value t66992[] = {x_33423, Value(y_33424), Value((r_33425 * 0.3)), Value(0.0), Value(G.TAU60_3804), Value(true)}; invoke(t66991, NM(146), SITE(41426), t66992, uint32_t(6)); }); });
return undefined;
}
// voice 132130
Value f4219(Value car3_33686, Value opt_33687, Value launch_33688, Value pos_33689, Value finish2_33690) { Globals& G = *now_; 
double n3_33691 = ((num(lengthOf(pos_33689, SITE(41738))) - 1.0) * 2.0); Value rpm_33692 = Value(array()); Value gas_33693 = Value(array()); double K_33694 = (30.0 / M_PI); Value start3_33695 = ({ Value t67541 = get(car3_33686, NM(1748), SITE(41739)); add(t67541, Value((num(launch_33688) * ({ Value t67540 = get(car3_33686, NM(1749), SITE(41740)); (num(t67540) - num(get(car3_33686, NM(1748), SITE(41741)))); })))); });
double g_33696 = 0.0; double swap3_33697 = 0.0; double from3_33698 = 0.0;

{ double k_33701 = 0.0;
for (; (k_33701 <= n3_33691); (k_33701 = (k_33701 + 1.0))) {
{
double v_33702 = Jmax(0.0, f4220(k_33701, pos_33689)); Value gone2_33703 = ({ const Value t67543[] = {pos_33689, Value((k_33701 / 2.0))}; call(G.at8_3947, undefined, t67543, uint32_t(2)); }); bool past_33704 = less(gone2_33703, finish2_33690, 3);
double r_33705 = ((v_33702 * num(({ Value t67544 = get(car3_33686, NM(1750), SITE(41742)); element(t67544, g_33696); }))) * K_33694);
if ((((!past_33704 && ({ double t67545 = g_33696; (t67545 < (num(lengthOf(get(car3_33686, NM(1750), SITE(41743)), SITE(41744))) - 1.0)); })) && ({ double t67547 = r_33705; less(Value(t67547), ({ const Value t67546 = element(opt_33687, g_33696); truthy(t67546) ? t67546 : Value((num(get(car3_33686, NM(1749), SITE(41745))) * 0.97)); }), 1); })) && !truthy(swap3_33697))) {
{
(void)(from3_33698 = r_33705);
(g_33696 = (g_33696 + 1.0));
(void)(swap3_33697 = Jmax(2.0, Jround((num(add(get(car3_33686, NM(200), SITE(41746)), Value(0.1))) * 20.0))));
(void)(r_33705 = ((v_33702 * num(({ Value t67548 = get(car3_33686, NM(1750), SITE(41747)); element(t67548, g_33696); }))) * K_33694));
}
}
if (((past_33704 && (g_33696 > 0.0)) && ({ double t67549 = r_33705; (t67549 < (num(get(car3_33686, NM(1749), SITE(41748))) * 0.35)); }))) {
{
(g_33696 = (g_33696 - 1.0));
(void)(r_33705 = ((v_33702 * num(({ Value t67550 = get(car3_33686, NM(1750), SITE(41749)); element(t67550, g_33696); }))) * K_33694));
}
}
if (truthy(swap3_33697)) {
{
double left_33706 = ({ double t67551 = swap3_33697; (t67551 / Jmax(2.0, Jround((num(add(get(car3_33686, NM(200), SITE(41750)), Value(0.1))) * 20.0)))); });
(void)(r_33705 = ({ double t67553 = r_33705; (t67553 + ((({ double t67552 = from3_33698; (t67552 - r_33705); }) * left_33706) * 0.8)); }));
(swap3_33697 = (swap3_33697 - 1.0));
(void)({ const Value t67554 = gas_33693; ({ const Value t67555[] = {Value(0.05)}; invoke(t67554, NM(5), SITE(41751), t67555, uint32_t(1)); }); });
}
} else {
(void)({ const Value t67556 = gas_33693; ({ const Value t67557[] = {Value((past_33704 ? 0.0 : 1.0))}; invoke(t67556, NM(5), SITE(41752), t67557, uint32_t(1)); }); });
}
if (((g_33696 == 0.0) && !past_33704)) {
(void)(r_33705 = ({ double t67558 = r_33705; Jmax(t67558, (num(start3_33695) * Jmax(0.8, (1.0 - (k_33701 * 0.01))))); }));
}
(void)({ const Value t67559 = rpm_33692; ({ const Value t67560[] = {Value(({ Value t67561 = get(car3_33686, NM(1748), SITE(41753)); Jmax(num(t67561), r_33705); }))}; invoke(t67559, NM(5), SITE(41754), t67560, uint32_t(1)); }); });
}
} }
return made(SHAPE(612), {rpm_33692, gas_33693});
}
// print 135952
Value f4237(Value x_33777, Value X_33778, double y_33779, Value k_33780, Value d_33781, Value wet6_33782, Value col_33783) { if (missing(col_33783)) col_33783 = TX(2543); 
double h4_33784 = Jmax(1.05, (0.026 * num(k_33780)));
(void)({ const Value t67697 = x_33777; invoke(t67697, NM(54), SITE(41841), nullptr, uint32_t(0)); });
(void)({ const Value t67698 = x_33777; ({ const Value t67699[] = {X_33778, Value(y_33779)}; invoke(t67698, NM(153), SITE(41842), t67699, uint32_t(2)); }); });
(void)({ const Value t67700 = x_33777; ({ const Value t67701[] = {Value((num(d_33781) * num(k_33780))), Value(h4_33784)}; invoke(t67700, NM(128), SITE(41843), t67701, uint32_t(2)); }); });
(void)({ const Value t67702 = glue({TX(73), col_33783, TX(25), Value((0.88 * num(wet6_33782))), TX(74)}); set(x_33777, NM(49), t67702, SITE(41844)); t67702; });
(void)({ const Value t67703 = x_33777; invoke(t67703, NM(132), SITE(41845), nullptr, uint32_t(0)); });
(void)({ const Value t67704 = x_33777; ({ const Value t67705[] = {Value((-0.035)), Value((-0.55))}; invoke(t67704, NM(139), SITE(41846), t67705, uint32_t(2)); }); });
(void)({ const Value t67706 = x_33777; ({ const Value t67707[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t67706, NM(334), SITE(41847), t67707, uint32_t(6)); }); });
(void)({ const Value t67708 = x_33777; ({ const Value t67709[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t67708, NM(334), SITE(41848), t67709, uint32_t(6)); }); });
(void)({ const Value t67710 = x_33777; ({ const Value t67711[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t67710, NM(322), SITE(41849), t67711, uint32_t(4)); }); });
(void)({ const Value t67712 = x_33777; invoke(t67712, NM(137), SITE(41850), nullptr, uint32_t(0)); });
(void)({ const Value t67713 = x_33777; ({ const Value t67714[] = {Value((-0.075)), Value((-0.6))}; invoke(t67713, NM(139), SITE(41851), t67714, uint32_t(2)); }); });
(void)({ const Value t67715 = x_33777; ({ const Value t67716[] = {Value((-0.075)), Value(0.6)}; invoke(t67715, NM(138), SITE(41852), t67716, uint32_t(2)); }); });
(void)({ const Value t67717 = x_33777; ({ const Value t67718[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t67717, NM(322), SITE(41853), t67718, uint32_t(4)); }); });
(void)({ const Value t67719 = x_33777; ({ const Value t67720[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t67719, NM(322), SITE(41854), t67720, uint32_t(4)); }); });
(void)({ const Value t67721 = x_33777; invoke(t67721, NM(134), SITE(41855), nullptr, uint32_t(0)); });
(void)({ const Value t67722 = x_33777; invoke(t67722, NM(61), SITE(41856), nullptr, uint32_t(0)); });
return undefined;
}
// function 139104
Value w4249(const Call& c) { (void)c;   const Value step3_33922 = c.fn->held_()[0];  Value x2_33932 = c[0]; 
return Value(equal(get(x2_33932, NM(1), SITE(42078)), step3_33922));
}
// under9 139491
Value f4286(Value s2_34037, Value c2_34038, Value base9_34039, Box* stamp3_33836, Box* ch2_33843, Box* low9_33855, Box* HANDS2_33825, Box* sec6_33859, Box* par_33860, Box* round53_33857, Box* money2_33856, Box* clamp50_33858) { Globals& G = *now_; 
Value b_34040 = get(c2_34038, NM(422), SITE(42422)); Value x_34041 = f4297(c2_34038); Value q2_34042 = ({ Value t68195 = G.KITS_161; element(t68195, get(b_34040, NM(107), SITE(42423))); }); bool away3_34043 = ({ Value t68197 = get(c2_34038, NM(892), SITE(42424)); less(t68197, ({ const Value t68196[] = {s2_34037}; call(stamp3_33836->v, undefined, t68196, uint32_t(1)); }), 1); }); Value left_34044 = ({ const Value t68198 = get(q2_34042, NM(589), SITE(42425)); ({ const Value t68199[] = {Value(function(w4287, "", 1, {b_34040}, 2))}; invoke(t68198, NM(4), SITE(42426), t68199, uint32_t(1)); }); }); Value r_34045 = ({ const Value t68200 = x_34041; !truthy(t68200) ? t68200 : f4343(c2_34038, round53_33857, HANDS2_33825); }); Value g_34046 = get(base9_34039, NM(1847), SITE(42427));
(void)({ const Value t68201 = listed({TX(178)}); set(base9_34039, NM(508), t68201, SITE(42428)); t68201; });
if (less(get(get(c2_34038, NM(1804), SITE(42429)), NM(37), SITE(42430)), Value(0.0), 1)) {
(void)({ const Value t68202 = g_34046; ({ const Value t68203[] = {made(SHAPE(634), {(equal(get(get(c2_34038, NM(1804), SITE(42436)), NM(370), SITE(42437)), TX(643)) ? TX(2683) : (truthy(({ const Value t68204 = get(b_34040, NM(606), SITE(42434)); !truthy(t68204) ? t68204 : get(x_34041, NM(606), SITE(42435)); })) ? get(get(x_34041, NM(606), SITE(42431)), NM(18), SITE(42432)) : get(x_34041, NM(18), SITE(42433)))), glue({f4354(get(get(c2_34038, NM(1804), SITE(42438)), NM(37), SITE(42439))), TX(2684), (equal(get(get(c2_34038, NM(1804), SITE(42445)), NM(370), SITE(42446)), TX(643)) ? TX(26) : glue({TX(183), (truthy(({ const Value t68205 = get(b_34040, NM(606), SITE(42443)); !truthy(t68205) ? t68205 : get(x_34041, NM(606), SITE(42444)); })) ? get(get(x_34041, NM(606), SITE(42440)), NM(451), SITE(42441)) : get(x_34041, NM(60), SITE(42442)))}))}), listed({({ const Value t68206[] = {TX(2685), listed({TX(2686), get(c2_34038, NM(1), SITE(42447))}), made(SHAPE(641), {Value(1.0), Value(true)})}; call(ch2_33843->v, undefined, t68206, uint32_t(3)); })})})}; invoke(t68202, NM(5), SITE(42448), t68203, uint32_t(1)); }); });
} else {
if (truthy(x_34041)) {
{
Value off3_34048 = (away3_34043 ? TX(2687) : TX(26));
(void)({ const Value t68207 = g_34046; ({ const Value t68208[] = {made(SHAPE(634), {glue({TX(2688), ({ const Value t68209[] = {get(x_34041, NM(18), SITE(42449))}; call(low9_33855->v, undefined, t68209, uint32_t(1)); })}), get(x_34041, NM(60), SITE(42450)), ({ Arr* t68210 = array(2); spread(t68210, ({ const Value t68211 = f4312(x_34041); ({ const Value t68212[] = {Value(function(w4288, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(HANDS2_33825), 0), c2_34038, x_34041, off3_34048, s2_34037, Value(reinterpret_cast<uint64_t>(round53_33857), 0), Value(reinterpret_cast<uint64_t>(clamp50_33858), 0)}, 2))}; invoke(t68211, NM(41), SITE(42451), t68212, uint32_t(1)); }); })); spread(t68210, (truthy(get(x_34041, NM(606), SITE(42462))) ? listed({({ const Value t68213[] = {get(get(x_34041, NM(606), SITE(42452)), NM(18), SITE(42453)), listed({TX(141), get(c2_34038, NM(1), SITE(42454)), get(x_34041, NM(1), SITE(42455)), TX(2689)}), made(SHAPE(642), {({ const Value t68214 = get(get(x_34041, NM(606), SITE(42456)), NM(452), SITE(42457)); truthy(t68214) ? t68214 : Value(0.0); }), ({ const Value t68215 = get(get(x_34041, NM(606), SITE(42458)), NM(1849), SITE(42459)); truthy(t68215) ? t68215 : Value(0.0); }), get(get(x_34041, NM(606), SITE(42460)), NM(451), SITE(42461)), off3_34048})}; call(ch2_33843->v, undefined, t68213, uint32_t(3)); })}) : Value(array()))); Value{t68210}; })})}; invoke(t68207, NM(5), SITE(42463), t68208, uint32_t(1)); }); });
(void)({ const Value t68216 = g_34046; ({ const Value t68217[] = {made(SHAPE(631), {TX(26), listed({({ const Value t68218[] = {TX(2690), listed({TX(18), get(c2_34038, NM(1), SITE(42464))}), made(SHAPE(639), {get(r_34045, NM(452), SITE(42465)), glue({TX(2691), get(r_34045, NM(1853), SITE(42466)), TX(2692)}), off3_34048})}; call(ch2_33843->v, undefined, t68218, uint32_t(3)); }), ({ const Value t68219[] = {TX(2642), listed({TX(2643), get(c2_34038, NM(1), SITE(42467))}), made(SHAPE(640), {Value(1.0), TX(2693), off3_34048})}; call(ch2_33843->v, undefined, t68219, uint32_t(3)); })})})}; invoke(t68216, NM(5), SITE(42468), t68217, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68220 = g_34046; ({ const Value t68221[] = {({ Value t68225 = get(b_34040, NM(107), SITE(42469)); Value t68226 = get(b_34040, NM(825), SITE(42470)); Value t68227 = ({ Value t68223; t68223 = ({ const Value t68224 = x_34041; if (t68224.none()) goto L68222; get(t68224, NM(1), SITE(42471)); }); L68222: t68223; }); f4355(t68225, t68226, t68227, get(b_34040, NM(606), SITE(42472)), money2_33856); })}; invoke(t68220, NM(5), SITE(42473), t68221, uint32_t(1)); }); });
return ({ Obj* t68228 = object(4); copyInto(t68228, base9_34039); t68228->put(NM(1829), TX(2694)); t68228->put(NM(1846), listed({listed({TX(2695), glue({lengthOf(get(b_34040, NM(825), SITE(42474)), SITE(42475)), TX(2564), lengthOf(get(q2_34042, NM(589), SITE(42476)), SITE(42477))})}), listed({TX(2670), glue({({ const Value t68229[] = {({ const Value t68230[] = {({ Value t68231 = get(b_34040, NM(107), SITE(42478)); f4301(t68231, get(b_34040, NM(606), SITE(42479))); })}; call(par_33860->v, undefined, t68230, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68229, uint32_t(1)); }), TX(2638)})})})); t68228->put(NM(60), (away3_34043 ? TX(2696) : (less(lengthOf(left_34044, SITE(42482)), Value(1.0), 1) ? glue({lengthOf(left_34044, SITE(42480)), TX(2697), f4354(({ const Value t68232 = left_34044; ({ const Value t68233[] = {Value(function(w4289, "", 2, {}, 2)), Value(0.0)}; invoke(t68232, NM(473), SITE(42481), t68233, uint32_t(2)); }); })), TX(2698)}) : TX(2699)))); Value{t68228}; });
}
// rnd4 139531
double f4367(Value s2_34232) { 
(void)({ const double t68729 = double(i32(num(add(get(s2_34232, NM(97), SITE(42938)), Value(1831565813.0)))) | i32(0.0)); set(s2_34232, NM(97), Value(t68729), SITE(42939)); t68729; });
double t_34233 = ({ double t68731 = ({ Value t68730 = get(s2_34232, NM(97), SITE(42940)); double(i32(num(t68730)) ^ i32(double(u32(num(get(s2_34232, NM(97), SITE(42941)))) >> (u32(15.0) & 31)))); }); Jimul(t68731, double(i32(1.0) | i32(num(get(s2_34232, NM(97), SITE(42942)))))); });
(void)(t_34233 = ({ double t68735 = ({ double t68734 = t_34233; (t68734 + ({ double t68733 = ({ double t68732 = t_34233; double(i32(t68732) ^ i32(double(u32(t_34233) >> (u32(7.0) & 31)))); }); Jimul(t68733, double(i32(61.0) | i32(t_34233))); })); }); double(i32(t68735) ^ i32(t_34233)); }));
return (double(u32(({ double t68736 = t_34233; double(i32(t68736) ^ i32(double(u32(t_34233) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// wreck 143069
Value w4614(const Call& c) { Globals& G = *now_; (void)c;     Value p_35123 = c[0]; Value x_35124 = c[1]; Value y_35125 = c[2]; Value k_35126 = c[3]; const Value t71980 = listOf(c[4]); Value i_35127 = element(t71980, 0.0); Value coat3_35128 = element(t71980, 1.0); Value u_35129 = element(t71980, 2.0); Value hollow_35130 = c[5]; 
Value A3_35131 = element(G.ART_1119, i_35127); Value n3_35132 = lengthOf(get(A3_35131, NM(552), SITE(45944)), SITE(45945)); Value off3_35133 = (less(u_35129, Value(0.25), 1) ? (less(u_35129, Value(0.5), 1) ? ({ const Value t71981 = get(A3_35131, NM(552), SITE(45946)); ({ const Value t71982[] = {Value(function(w4615, "", 2, {}, 2))}; invoke(t71981, NM(41), SITE(45947), t71982, uint32_t(1)); }); }) : listed({Value((num(n3_35132) - 1.0))})) : null);
(void)({ const Value t71983 = p_35123; ({ const Value t71984[] = {i_35127, x_35124, y_35125, k_35126, made(SHAPE(746), {coat3_35128, Value(1.0), off3_35133, hollow_35130})}; invoke(t71983, NM(898), SITE(45948), t71984, uint32_t(5)); }); });
if (truthy(off3_35133)) {
for (Walk t71985(off3_35133); t71985.next();) { Value q2_35136 = t71985.now();
(void)({ const Value t71986 = p_35123; ({ const Value t71987[] = {Value((num(add(x_35124, Value((num(get(element(get(A3_35131, NM(552), SITE(45949)), q2_35136), NM(0), SITE(45950))) * num(k_35126))))) - 0.02)), y_35125, Value(0.04), Value(((num(get(element(get(A3_35131, NM(552), SITE(45951)), q2_35136), NM(33), SITE(45952))) * num(k_35126)) * 0.8)), TX(3486), Value(0.0)}; invoke(t71986, NM(97), SITE(45953), t71987, uint32_t(6)); }); });
}
}
if (less(u_35129, Value(0.75), 1)) {
(void)({ const Value t71988 = p_35123; ({ const Value t71989[] = {add(x_35124, Value((0.1 * num(k_35126)))), add(y_35125, Value((0.3 * num(k_35126)))), Value((0.5 * num(k_35126))), Value((0.5 * num(k_35126))), TX(3487), Value(0.0)}; invoke(t71988, NM(97), SITE(45954), t71989, uint32_t(6)); }); });
}
return undefined;
}
// function 143244
Value w4646(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35225 = c[0]; 
(void)({ const Value t72191[] = {p2_35225, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3547), (truthy(get(s2_35158, NM(2034), SITE(46076))) ? TX(3562) : TX(3563))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3564), (truthy(get(s2_35158, NM(2034), SITE(46077))) ? TX(3563) : TX(3562))})})}; call(G.tins_3755, undefined, t72191, uint32_t(2)); });
return undefined;
}
// function 143259
Value w4657(const Call& c) { (void)c;     Value p2_35236 = c[0]; 
return ({ const Value t72212 = p2_35236; ({ const Value t72213[] = {Value(0.115), Value(0.014), Value(function(w4658, "", 1, {}, 2))}; invoke(t72212, NM(404), SITE(46087), t72213, uint32_t(3)); }); });
}
// function 143292
Value w4665(const Call& c) { (void)c;     Value p2_35267 = c[0]; 
(void)({ const Value t72286 = p2_35267; ({ const Value t72287[] = {TX(3580), TX(3581)}; invoke(t72286, NM(755), SITE(46125), t72287, uint32_t(2)); }); });
return undefined;
}
// function 144442
Value w4738(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1];  Value p2_35579 = c[0]; 
return ({ const Value t72922 = p2_35579; ({ const Value t72923[] = {Value(0.0), Value(0.0), Value((num(w_35562) / num(k_35559))), Value(0.14), TX(3678)}; invoke(t72922, NM(97), SITE(46545), t72923, uint32_t(5)); }); });
}
// function 144601
Value w4761(const Call& c) { (void)c;   const Value r_35645 = c.fn->held_()[0];  Value p3_35649 = c[0]; 
return ({ const Value t73124 = p3_35649; ({ const Value t73125[] = {Value((-0.005)), Value((num(r_35645) - 0.003)), Value(0.01), Value(0.011), TX(3754), Value(0.0)}; invoke(t73124, NM(97), SITE(46641), t73125, uint32_t(6)); }); });
}
// extras 144986
Value f4785(Value c2_35713, Value where_35714, Value at11_35715) { 
const Value t73284 = c2_35713; needObject(t73284); Value p_35716 = get(t73284, NM(571), SITE(46707)); Value P14_35717 = get(t73284, NM(601), SITE(46708)); Value V3_35718 = get(t73284, NM(2067), SITE(46709)); Value X_35719 = get(t73284, NM(76), SITE(46710)); Value s2_35720 = get(t73284, NM(81), SITE(46711)); Value t_35721 = get(t73284, NM(93), SITE(46712)); Value k_35722 = get(V3_35718, NM(107), SITE(46713)); Value G14_35723 = get(c2_35713, NM(398), SITE(46714));
if (equal(where_35714, TX(1059))) {
{
if (truthy(get(s2_35720, NM(2068), SITE(46715)))) {
(void)({ const Value t73285[] = {add(get(get(get(P14_35717, NM(6), SITE(46716)), NM(2069), SITE(46717)), NM(0), SITE(46718)), Value(0.1)), Value((num(get(get(get(P14_35717, NM(6), SITE(46719)), NM(2069), SITE(46720)), NM(33), SITE(46721))) - 0.2)), Value(function(w4786, "", 1, {}, 2))}; call(at11_35715, undefined, t73285, uint32_t(3)); });
}
if (truthy(get(s2_35720, NM(2030), SITE(46722)))) {
(void)({ const Value t73286[] = {add(add(add(get(get(get(P14_35717, NM(6), SITE(46723)), NM(2070), SITE(46724)), NM(0), SITE(46725)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_35717, NM(6), SITE(46726)), NM(2070), SITE(46727)), NM(33), SITE(46728)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w4787, "", 1, {}, 2))}; call(at11_35715, undefined, t73286, uint32_t(3)); });
}
}
}
if (equal(where_35714, TX(645))) {
{
if (truthy(({ const bool t73287 = equal(get(s2_35720, NM(2071), SITE(46729)), TX(1090)); !t73287 ? Value(t73287) : get(s2_35720, NM(1703), SITE(46730)); }))) {
{
const Value t73288 = listOf(get(s2_35720, NM(1703), SITE(46731))); Value x_35727 = element(t73288, 0.0); Value y_35728 = element(t73288, 1.0); Value r_35729 = element(t73288, 2.0);
(void)({ const Value t73289 = p_35716; ({ const Value t73290[] = {({ const Value t73291[] = {x_35727}; call(X_35719, undefined, t73291, uint32_t(1)); }), Value(({ Value t73293 = get(V3_35718, NM(33), SITE(46732)); (num(t73293) - (num(add(y_35728, ({ const Value t73292 = get(c2_35713, NM(603), SITE(46733)); truthy(t73292) ? t73292 : Value(0.0); }))) * num(k_35722))); })), Value(function(w4789, "", 1, {t_35721, s2_35720, r_35729}, 2))}; invoke(t73289, NM(6), SITE(46734), t73290, uint32_t(3)); }); });
}
}
if (truthy(get(s2_35720, NM(2072), SITE(46735)))) {
(void)({ const Value t73294 = c2_35713; ({ const Value t73295[] = {TX(3660), Value(function(w4791, "", 1, {}, 2))}; invoke(t73294, NM(2073), SITE(46736), t73295, uint32_t(2)); }); });
}
if (truthy(get(s2_35720, NM(2074), SITE(46737)))) {
(void)({ const Value t73296 = c2_35713; ({ const Value t73297[] = {TX(3650), Value(function(w4793, "", 1, {}, 2))}; invoke(t73296, NM(2073), SITE(46738), t73297, uint32_t(2)); }); });
}
if (truthy(({ const Value t73298 = get(s2_35720, NM(292), SITE(46739)); !truthy(t73298) ? t73298 : Value(!truthy(get(c2_35713, NM(304), SITE(46740)))); }))) {
(void)({ const Value t73299 = c2_35713; ({ const Value t73300[] = {TX(3650), Value(function(w4795, "", 1, {t_35721}, 2))}; invoke(t73299, NM(2073), SITE(46741), t73300, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w4785(const Call& c) { (void)c;  return Value(f4785(c[0], c[1], c[2])); }
// function 145511
Value w4839(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35929 = c[0]; 
(void)({ const Value t73860 = p2_35929; ({ const Value t73861[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t73860, NM(281), SITE(47033), t73861, uint32_t(3)); }); });
(void)({ const Value t73862 = p2_35929; ({ const Value t73863[] = {Value(0.08), Value(0.0), Value(function(w4840, "", 1, {dim6_35845}, 2)), Value((-0.14))}; invoke(t73862, NM(404), SITE(47034), t73863, uint32_t(4)); }); });
return undefined;
}
// function 145875
Value w4858(const Call& c) { (void)c;     Value q3_35990 = c[0]; 
return listed({get(q3_35990, NM(1), SITE(47138)), q3_35990});
}
// function 146253
Value w4886(const Call& c) { (void)c;     Value p2_36070 = c[0]; 
(void)({ const Value t74436 = p2_36070; ({ const Value t74437[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(3969)}; invoke(t74436, NM(97), SITE(47325), t74437, uint32_t(5)); }); });
(void)({ const Value t74438 = p2_36070; ({ const Value t74439[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(3974), Value(0.0)}; invoke(t74438, NM(97), SITE(47326), t74439, uint32_t(6)); }); });
(void)({ const Value t74440 = p2_36070; ({ const Value t74441[] = {TX(3979), Value(0.26), Value(0.23), Value(0.06), TX(3685)}; invoke(t74440, NM(93), SITE(47327), t74441, uint32_t(5)); }); });
(void)({ const Value t74442 = p2_36070; ({ const Value t74443[] = {TX(3980), Value(0.26), Value(0.16), Value(0.04), TX(3956)}; invoke(t74442, NM(93), SITE(47328), t74443, uint32_t(5)); }); });
(void)({ const Value t74444 = p2_36070; ({ const Value t74445[] = {TX(3981), Value(0.21), Value(0.045), Value(0.034), TX(3956)}; invoke(t74444, NM(93), SITE(47329), t74445, uint32_t(5)); }); });
(void)({ const Value t74446 = p2_36070; ({ const Value t74447[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(3982), TX(3956), Value(0.0), Value(0.004)}; invoke(t74446, NM(97), SITE(47330), t74447, uint32_t(8)); }); });
(void)({ const Value t74448 = p2_36070; ({ const Value t74449[] = {Value(0.08), Value(0.19), Value(0.025), TX(3983), Value(0.0)}; invoke(t74448, NM(80), SITE(47331), t74449, uint32_t(5)); }); });
(void)({ const Value t74450 = p2_36070; ({ const Value t74451[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(3984), Value(0.0)}; invoke(t74450, NM(97), SITE(47332), t74451, uint32_t(6)); }); });
return undefined;
}
// X 146804
double f4930(double q2_36165, double a2_36162) { 
return ((a2_36162 + 0.1) + (q2_36165 * 0.135));
}
// function 147468
Value w4980(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36298 = c.fn->held_()[0]; const Value t2_36291 = c.fn->held_()[1]; const Value G14_36284 = c.fn->held_()[2]; const Value z_36290 = c.fn->held_()[3]; const Value P14_36283 = c.fn->held_()[4];  Value p_36304 = c[0]; 
if (less(t_36298, add(t2_36291, Value(0.7)), 1)) {
(void)({ const Value t75173[] = {p_36304, G14_36284}; call(G.wiper_4583, undefined, t75173, uint32_t(2)); });
}
if (less(t_36298, Value((num(get(z_36290, NM(93), SITE(47702))) - 1.5)), 1)) {
(void)({ const Value t75174 = p_36304; ({ const Value t75175[] = {Value((num(get(P14_36283, NM(156), SITE(47703))) - 0.5)), Value(1.06), Value(function(w4981, "", 1, {}, 2))}; invoke(t75174, NM(404), SITE(47704), t75175, uint32_t(3)); }); });
}
return undefined;
}
// function 147575
Value w4997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36362 = c.fn->held_()[0]; const double t1_36357 = num(c.fn->held_()[1]); const Value G14_36354 = c.fn->held_()[2]; const Value f3_36359 = c.fn->held_()[3];  Value p_36373 = c[0]; 
double j_36374 = (0.012 * std::sin((num(t_36362) * 34.0)));
if (less(t_36362, Value(t1_36357), 1)) {
{
for (Walk t75266(listed({listed({add(get(G14_36354, NM(507), SITE(47770)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G14_36354, NM(507), SITE(47771))) - 0.1)), Value(0.015)}), listed({add(get(f3_36359, NM(0), SITE(47772)), Value(0.5)), Value(0.018)})})); t75266.next();) { const Value t75267 = listOf(t75266.now()); Value q2_36375 = element(t75267, 0.0); Value b_36376 = element(t75267, 1.0);
(void)({ const Value t75268 = p_36373; ({ const Value t75269[] = {listed({listed({q2_36375, Value(0.0)}), listed({add(q2_36375, Value(0.06)), Value(0.0)}), listed({add(q2_36375, Value(0.04)), Value((num(b_36376) * 2.0))})}), TX(2392), G.INK14_4563, Value(0.006)}; invoke(t75268, NM(571), SITE(47773), t75269, uint32_t(4)); }); });
}
(void)({ const Value t75270 = p_36373; ({ const Value t75271[] = {Value((({ Value t75272 = get(f3_36359, NM(0), SITE(47774)); (num(t75272) - num(get(f3_36359, NM(97), SITE(47775)))); }) - 0.1)), Value(0.03), Value(function(w4998, "", 1, {}, 2))}; invoke(t75270, NM(404), SITE(47776), t75271, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t75273[] = {t_36362, Value(1.0), Value(12.4)}; call(G.on6_4565, undefined, t75273, uint32_t(3)); }))) {
(void)({ const Value t75274 = p_36373; ({ const Value t75275[] = {Value((num(get(G14_36354, NM(507), SITE(47777))) - 0.5)), add(get(G14_36354, NM(2040), SITE(47778)), Value(0.02)), Value(function(w4999, "", 1, {Value(j_36374)}, 2))}; invoke(t75274, NM(404), SITE(47779), t75275, uint32_t(3)); }); });
}
return undefined;
}
// at 148379
Value w5206(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37101 = c.fn->held_()[0]; const double mx_37104 = num(c.fn->held_()[1]); const double wx_37105 = num(c.fn->held_()[2]); const double wy_37106 = num(c.fn->held_()[3]); const bool cage_37107 = truthy(c.fn->held_()[4]);  Value t_37108 = c[0]; 
Value arc2_37109 = ({ const Value t76555 = ({ const Value t76553[] = {t_37108, Value(0.5), Value(1.5)}; call(G.on8_4623, undefined, t76553, uint32_t(3)); }); truthy(t76555) ? t76555 : ({ const Value t76554[] = {t_37108, Value(1.8), Value(3.0)}; call(G.on8_4623, undefined, t76554, uint32_t(3)); }); }); double f3_37110 = (truthy(arc2_37109) ? (0.55 + (0.45 * std::fabs(({ double t76556 = std::sin((num(t_37108) * 91.0)); (t76556 * std::sin(((num(t_37108) * 57.0) + 1.0))); })))) : 0.0); Value m3_37111 = ({ Value t76557 = get(c2_37101, NM(877), SITE(48601)); Value t76558 = listed({listed({Value(0.0), Value(mx_37104), TX(1996), made(SHAPE(891), {TX(4233), Value(1.0)})}), listed({Value(3.2), Value(mx_37104), TX(1996), made(SHAPE(92), {TX(3642)})}), listed({Value(4.1), Value(mx_37104), TX(3644)})}); f4697(t_37108, t76557, t76558, made(SHAPE(171), {Value(1.0)})); });
if (less(t_37108, Value(3.2), 0)) {
(void)f4698(m3_37111, Value((wx_37105 - 0.16)), Value(((wy_37106 + 0.02) + (0.012 * std::sin((num(t_37108) * 21.0))))), undefined);
} else {
(void)f4698(m3_37111, Value((wx_37105 - 0.14)), Value(((wy_37106 + 0.03) + (0.04 * num(({ const Value t76559[] = {Value(Jmin(num(t_37108), 4.1)), Value(3.27)}; call(G.swing2_4399, undefined, t76559, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(892), {made(SHAPE(893), {Value(1.0), ({ const Value t76560[] = {Value((num(t_37108) / 3.0))}; call(G.clamp39_4619, undefined, t76560, uint32_t(1)); }), Value(cage_37107), Value(f3_37110)}), listed({m3_37111}), made(SHAPE(894), {Value(wx_37105), Value(wy_37106), Value(f3_37110)}), Value(function(w5207, "fx", 3, {arc2_37109, Value(wx_37105), Value(wy_37106), t_37108}, 2))});
}
// function 151445
Value w5349(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2];   
return f5107(a2_37707, s2_37708, n3_37709, G.coatOf_4212);
}
// function 157739
Value w5418(const Call& c) { (void)c;      
return f5416(TX(1146));
}
// fuelOff 157750
Value f5420() { Globals& G = *now_; 
if (truthy(G.holdOut_5131)) {
{
(void)({ const Value t78531[] = {G.holdOut_5131}; call(global(NM(1219), SITE(50381)), undefined, t78531, uint32_t(1)); });
(void)f5416(TX(644));
}
}
(void)({ const bool t78532 = false; set(G.tour_5129, NM(492), Value(t78532), SITE(50382)); t78532; });
return undefined;
}
// function 87
Value w5463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38054 = c[0]; 
return ({ const Value t79392 = self; ({ const Value t79393[] = {TX(4625), ({ const Value t79397 = ({ Value t79395; t79395 = ({ const Value t79396 = get(e_38054, NM(2316), SITE(51374)); if (t79396.none()) goto L79394; get(t79396, NM(1458), SITE(51375)); }); L79394: t79395; }); truthy(t79397) ? t79397 : glue({get(e_38054, NM(2312), SITE(51376)), TX(183), get(e_38054, NM(2317), SITE(51377)), TX(102), get(e_38054, NM(2318), SITE(51378))}); })}; invoke(t79392, NM(2315), SITE(51379), t79393, uint32_t(2)); }); });
}
// look7 200
Value w5478(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_38087 = c.fn->held_()[0]; const Value s2_38088 = c.fn->held_()[1]; const Value t_38077 = c.fn->held_()[2]; Box* look7_38089 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_38090 = Value(true);
{ try {
(void)(done2_38090 = ({ const Value t79573 = ({ const Value t79569 = g_38087; invoke(t79569, NM(2334), SITE(51538), nullptr, uint32_t(0)); }); truthy(t79573) ? t79573 : Value(({ Value t79572 = ({ const Value t79570 = g_38087; ({ const Value t79571[] = {s2_38088, get(g_38087, NM(2323), SITE(51539))}; invoke(t79570, NM(2324), SITE(51540), t79571, uint32_t(2)); }); }); equal(t79572, get(g_38087, NM(2325), SITE(51541))); })); }));
}
 catch (Thrown& t79568) { (void)t79568; 
} }
double d_38091 = (num(call(G.now_7, undefined, nullptr, uint32_t(0))) - num(t_38077));
if (truthy(({ const Value t79574 = done2_38090; truthy(t79574) ? t79574 : Value((d_38091 > 120.0)); }))) {
{
(void)({ const bool t79575 = false; set(self, NM(704), Value(t79575), SITE(51542)); t79575; });
(void)({ const Value t79576 = get(self, NM(2290), SITE(51543)); ({ const Value t79577[] = {Value(d_38091)}; invoke(t79576, NM(5), SITE(51544), t79577, uint32_t(1)); }); });
{ try {
(void)({ const Value t79579 = g_38087; ({ const Value t79580[] = {s2_38088}; invoke(t79579, NM(2326), SITE(51545), t79580, uint32_t(1)); }); });
}
 catch (Thrown& t79578) { (void)t79578; 
} }
}
} else {
(void)({ const Value t79581[] = {look7_38089->v, Value(1.0)}; call(global(NM(999), SITE(51546)), undefined, t79581, uint32_t(2)); });
}
return undefined;
}
// nearOf 466
Value w5523(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38216 = c[0]; 
return Value(({ double t79848 = ({ double t79847 = G.OURS_33; (t79847 - G.HALF_34); }); (t79848 - num(get(q2_38216, NM(1127), SITE(51786)))); }));
}
// constructor 664
Value w5542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79947 = null; set(self, NM(107), t79947, SITE(51841)); t79947; });
(void)({ const Value t79948 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(601), t79948, SITE(51842)); t79948; });
(void)({ const Value t79949 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(766), t79949, SITE(51843)); t79949; });
(void)({ const Value t79950 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(190), t79950, SITE(51844)); t79950; });
(void)({ const Value t79951 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(296), t79951, SITE(51845)); t79951; });
(void)({ const Value t79952 = made(SHAPE(51), {Value(0.0), Value(0.0)}); set(self, NM(616), t79952, SITE(51846)); t79952; });
(void)({ const Value t79953 = Value(array()); set(self, NM(156), t79953, SITE(51847)); t79953; });
(void)({ const Value t79954 = self; invoke(t79954, NM(2359), SITE(51848), nullptr, uint32_t(0)); });
return self;
}
// function 1850
Value w5662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_38967 = num(c.fn->held_()[0]); const Value x_38964 = c.fn->held_()[1]; const double cnt_38971 = num(c.fn->held_()[2]); const double W6_38970 = num(c.fn->held_()[3]); const double dx_38972 = num(c.fn->held_()[4]); const Value t_38963 = c.fn->held_()[5]; const Value w_38965 = c.fn->held_()[6];  const Value t81506 = listOf(c[0]); Value k_38977 = element(t81506, 0.0); Value top2_38978 = element(t81506, 2.0); Value col_38979 = element(t81506, 3.0); Value low9_38980 = element(t81506, 4.0); Value mul_38981 = element(t81506, 5.0); Value unit2_38982 = element(t81506, 6.0); Value t81507 = element(t81506, 7.0); if (t81507.undef()) t81507 = Value(0.0); Value plus2_38983 = t81507; Value dec_38984 = element(t81506, 8.0); Value q2_38985 = c[1]; 
double y02_38986 = ((num(add(q2_38985, Value(1.0))) * lh_38967) - 4.0); double H5_38987 = (lh_38967 - 9.0); Value B8_38988 = element(get(self, NM(2415), SITE(53266)), k_38977);
(void)({ const Value t81508 = col_38979; set(x_38964, NM(131), t81508, SITE(53267)); t81508; });
(void)({ const double t81509 = 1.5; set(x_38964, NM(135), Value(t81509), SITE(53268)); t81509; });
(void)({ const Value t81510 = TX(70); set(x_38964, NM(129), t81510, SITE(53269)); t81510; });
(void)({ const Value t81511 = x_38964; invoke(t81511, NM(132), SITE(53270), nullptr, uint32_t(0)); });
{ double j_38991 = 0.0;
for (; (j_38991 < cnt_38971); (j_38991 = (j_38991 + 1.0))) {
{
Value v2_38992 = element(B8_38988, ({ double t81514 = ({ double t81513 = (num(get(self, NM(78), SITE(53271))) - cnt_38971); (t81513 + j_38991); }); Jmod(t81514, num(get(self, NM(86), SITE(53272)))); })); double px3_38993 = (W6_38970 - (((cnt_38971 - 1.0) - j_38991) * dx_38972)); double py2_38994 = (y02_38986 - (num(({ const Value t81515[] = {Value(({ double t81516 = (num(v2_38992) - num(low9_38980)); (t81516 / (num(top2_38978) - num(low9_38980))); }))}; call(G.clamp2_117, undefined, t81515, uint32_t(1)); })) * H5_38987));
if (truthy(j_38991)) { (void)({ const Value t81517 = x_38964; ({ const Value t81518[] = {Value(px3_38993), Value(py2_38994)}; invoke(t81517, NM(138), SITE(53273), t81518, uint32_t(2)); }); });
 } else { (void)({ const Value t81519 = x_38964; ({ const Value t81520[] = {Value(px3_38993), Value(py2_38994)}; invoke(t81519, NM(139), SITE(53274), t81520, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t81521 = x_38964; invoke(t81521, NM(136), SITE(53275), nullptr, uint32_t(0)); });
Value v_38989 = ({ const Value t81522 = element(t_38963, k_38977); !t81522.none() ? t81522 : Value(0.0); });
(void)({ const Value t81523 = col_38979; set(x_38964, NM(49), t81523, SITE(53276)); t81523; });
(void)({ const Value t81524 = x_38964; invoke(t81524, NM(132), SITE(53277), nullptr, uint32_t(0)); });
(void)({ const Value t81525 = x_38964; ({ const Value t81526[] = {Value(W6_38970), Value((y02_38986 - (num(({ const Value t81527[] = {Value(({ double t81528 = (num(v_38989) - num(low9_38980)); (t81528 / (num(top2_38978) - num(low9_38980))); }))}; call(G.clamp2_117, undefined, t81527, uint32_t(1)); })) * H5_38987))), Value(2.6), Value(0.0), Value(G.TAU2_116)}; invoke(t81525, NM(146), SITE(53278), t81526, uint32_t(5)); }); });
(void)({ const Value t81529 = x_38964; invoke(t81529, NM(134), SITE(53279), nullptr, uint32_t(0)); });
Value D9_38990 = ({ const Value t81530 = dec_38984; !t81530.none() ? t81530 : Value((equal(k_38977, TX(1340)) ? 2.0 : 0.0)); });
(void)({ Value t81535 = ({ const Value t81531[] = {({ const Value t81532 = get(self, NM(726), SITE(53280)); ({ const Value t81533[] = {k_38977, add(Value((num(v_38989) * num(mul_38981))), plus2_38983), Value(((num(top2_38978) - num(low9_38980)) * num(mul_38981))), D9_38990}; invoke(t81532, NM(6), SITE(53281), t81533, uint32_t(4)); }); }), D9_38990}; call(G.fix_115, undefined, t81531, uint32_t(2)); }); double t81536 = (num(w_38965) - 2.0); double t81537 = ((num(q2_38985) * lh_38967) + Jmin((lh_38967 - 4.0), 32.0)); Value t81538 = ({ const Value t81534[] = {Value(16.0), Value(600.0)}; call(G.F_114, undefined, t81534, uint32_t(2)); }); f19(x_38964, t81535, Value(t81536), Value(t81537), t81538, get(G.C_113, NM(60), SITE(53282)), undefined); });
if ((lh_38967 > 52.0)) {
(void)({ const Value t81539[] = {x_38964, unit2_38982, Value((num(w_38965) - 2.0)), Value(((num(q2_38985) * lh_38967) + 45.0)), Value(11.0), get(G.C_113, NM(210), SITE(53283)), TX(32)}; call(G.label_132, undefined, t81539, uint32_t(7)); });
}
return undefined;
}
// function 1994
Value w5685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39036 = num(c.fn->held_()[0]); const Value w_39033 = c.fn->held_()[1]; const Value X_39037 = c.fn->held_()[2]; const Value t_39031 = c.fn->held_()[3]; const Value x_39032 = c.fn->held_()[4];  Value v_39077 = c[0]; Value k_39078 = c[1]; 
double y02_39079 = (H5_39036 * num(add(k_39078, Value(1.0)))); double py2_39080 = (y02_39079 - (num(({ const Value t81731[] = {Value((num(v_39077) / num(element(get(self, NM(38), SITE(53441)), k_39078))))}; call(G.clamp2_117, undefined, t81731, uint32_t(1)); })) * (H5_39036 - 20.0))); double px3_39081 = Jmin(num(w_39033), num(({ const Value t81732[] = {get(t_39031, NM(28), SITE(53442))}; call(X_39037, undefined, t81732, uint32_t(1)); })));
(void)({ const Value t81733 = TX(2254); set(x_39032, NM(131), t81733, SITE(53443)); t81733; });
(void)({ const double t81734 = 1.0; set(x_39032, NM(135), Value(t81734), SITE(53444)); t81734; });
(void)({ const Value t81735 = x_39032; invoke(t81735, NM(132), SITE(53445), nullptr, uint32_t(0)); });
(void)({ const Value t81736 = x_39032; ({ const Value t81737[] = {Value(px3_39081), Value(y02_39079)}; invoke(t81736, NM(139), SITE(53446), t81737, uint32_t(2)); }); });
(void)({ const Value t81738 = x_39032; ({ const Value t81739[] = {Value(px3_39081), Value(py2_39080)}; invoke(t81738, NM(138), SITE(53447), t81739, uint32_t(2)); }); });
(void)({ const Value t81740 = x_39032; invoke(t81740, NM(136), SITE(53448), nullptr, uint32_t(0)); });
(void)({ const Value t81741 = get(G.C_113, NM(60), SITE(53449)); set(x_39032, NM(49), t81741, SITE(53450)); t81741; });
(void)({ const Value t81742 = x_39032; invoke(t81742, NM(132), SITE(53451), nullptr, uint32_t(0)); });
(void)({ const Value t81743 = x_39032; ({ const Value t81744[] = {Value(px3_39081), Value(py2_39080), Value(3.5), Value(0.0), Value(G.TAU2_116)}; invoke(t81743, NM(146), SITE(53452), t81744, uint32_t(5)); }); });
(void)({ const Value t81745 = x_39032; invoke(t81745, NM(134), SITE(53453), nullptr, uint32_t(0)); });
return undefined;
}
// live 3237
Value w5790(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39114 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39793 = c[0]; Value S37_39794 = c[1]; Value D9_39795 = c[2]; Value v_39796 = c[3]; 
Value t_39797 = get(v_39796, NM(93), SITE(54517)); Value N8_39798 = TX(5192); Value hub2_39799 = TX(5193);
(void)({ const Value t83545 = listed({({ const Value t83541[] = {t_39797}; call(oilT2_39114, undefined, t83541, uint32_t(1)); }), ({ const Value t83542[] = {t_39797}; call(volt2_39118, undefined, t83542, uint32_t(1)); }), ({ const Value t83543[] = {t_39797}; call(water5_39115, undefined, t83543, uint32_t(1)); }), ({ const Value t83544[] = {t_39797, D9_39795}; call(fuel2_39116, undefined, t83544, uint32_t(2)); })}); ({ const Value t83546[] = {Value(function(w5791, "", 2, {p_39793, clk2_39110, clamp50_39112, N8_39798, hub2_39799, self}, 2))}; invoke(t83545, NM(12), SITE(54518), t83546, uint32_t(1)); }); });
(void)({ const Value t83547 = p_39793; ({ const Value t83548[] = {get(v_39796, NM(57), SITE(54519)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t83549 = v_39796; ({ const Value t83550[] = {TX(5192), TX(5194)}; invoke(t83549, NM(196), SITE(54520), t83550, uint32_t(2)); }); }), ({ Obj* t83551 = object(2); copyInto(t83551, SANS3_39123); t83551->put(NM(2400), Value(14.0)); Value{t83551}; })}; invoke(t83547, NM(2430), SITE(54521), t83548, uint32_t(6)); }); });
(void)({ const Value t83552 = p_39793; ({ const Value t83553[] = {get(v_39796, NM(867), SITE(54522)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t83554 = v_39796; ({ const Value t83555[] = {TX(5192), TX(5194)}; invoke(t83554, NM(196), SITE(54523), t83555, uint32_t(2)); }); }), ({ Obj* t83556 = object(2); copyInto(t83556, SANS3_39123); t83556->put(NM(2400), Value(32.0)); Value{t83556}; })}; invoke(t83552, NM(2430), SITE(54524), t83553, uint32_t(6)); }); });
for (Walk t83557(listed({listed({Value(66.0), ({ const Value t83559[] = {Value(((-128.0) + (254.0 * num(f5698(v_39796, f5694(D9_39795), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83559, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t83560 = p_39793; ({ const Value t83561[] = {S37_39794, get(v_39796, NM(28), SITE(54525))}; invoke(t83560, NM(1353), SITE(54526), t83561, uint32_t(2)); }); })})})); t83557.next();) { const Value t83558 = listOf(t83557.now()); Value X_39805 = element(t83558, 0.0); Value w_39806 = element(t83558, 1.0);
{
(void)({ const Value t83562 = p_39793; ({ const Value t83563[] = {X_39805, Value(6.0), w_39806, TX(4826), Value(48.0), Value(3.0), N8_39798, Value(0.0)}; invoke(t83562, NM(522), SITE(54527), t83563, uint32_t(8)); }); });
(void)({ const Value t83564 = p_39793; ({ const Value t83565[] = {X_39805, Value(6.0), Value(7.4), hub2_39799}; invoke(t83564, NM(207), SITE(54528), t83565, uint32_t(4)); }); });
(void)({ const Value t83566 = p_39793; ({ const Value t83567[] = {X_39805, Value(6.0), Value(7.4), Value(1.0), TX(5195)}; invoke(t83566, NM(306), SITE(54529), t83567, uint32_t(5)); }); });
}
}
return undefined;
}
// T4 3639
Value f5825(double x_40052, double a2_40053, Value hot3_40054, bool big3_40055, Value clk2_39110, Value p_40042, Value Y_40045) { 
Value g_40056 = ({ const Value t84201[] = {Value(a2_40053)}; call(clk2_39110, undefined, t84201, uint32_t(1)); }); double c2_40057 = std::cos(num(g_40056)); double s2_40058 = std::sin(num(g_40056)); double q2_40059 = (big3_40055 ? 41.4 : 43.6);
(void)({ const Value t84202 = p_40042; ({ const Value t84203[] = {(truthy(hot3_40054) ? TX(5293) : Y_40045), Value((big3_40055 ? 3.2 : 2.0)), Value((x_40052 + (c2_40057 * 48.6))), Value((8.0 + (s2_40058 * 48.6))), Value((x_40052 + (c2_40057 * q2_40059))), Value((8.0 + (s2_40058 * q2_40059)))}; invoke(t84202, NM(195), SITE(54890), t84203, uint32_t(6)); }); });
return undefined;
}
// X 5732
Value w5971(const Call& c) { (void)c;     Value f3_40992 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_40992))));
}
// front 5940
Value w5990(const Call& c) { (void)c;     Value p_41085 = c[0]; Value S37_41086 = c[1]; 
Value a2_41087 = ({ const Value t86794 = p_41085; ({ const Value t86795[] = {S37_41086, get(S37_41086, NM(1067), SITE(56497))}; invoke(t86794, NM(1353), SITE(56498), t86795, uint32_t(2)); }); }); double c2_41088 = std::cos(num(a2_41087)); double s2_41089 = std::sin(num(a2_41087));
(void)({ const Value t86796 = p_41085; ({ const Value t86797[] = {TX(5649), Value(3.4), Value((c2_41088 * 75.0)), Value(((-11.0) + (s2_41089 * 75.0))), Value((c2_41088 * 86.0)), Value(((-11.0) + (s2_41089 * 86.0)))}; invoke(t86796, NM(195), SITE(56499), t86797, uint32_t(6)); }); });
return undefined;
}
// apse 9996
Value w6281(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42521 = c[0]; Value a2_42522 = c[1]; Value w_42523 = c[2]; Value h4_42524 = c[3]; Value q2_42525 = c[4]; Value roof4_42526 = c[5]; Value s2_42527 = c[6]; 
(void)({ const Value t90257 = P14_42521; ({ const Value t90258[] = {a2_42522, Value((-2.0)), w_42523, add(h4_42524, Value(2.0)), q2_42525}; invoke(t90257, NM(215), SITE(59009), t90258, uint32_t(5)); }); });
(void)({ const Value t90259 = P14_42521; ({ const Value t90260[] = {listed({listed({Value((num(a2_42522) - 0.4)), Value((num(h4_42524) - 0.2))}), listed({add(a2_42522, Value((num(w_42523) * 0.2))), add(h4_42524, Value((num(w_42523) * 0.26)))}), listed({add(a2_42522, Value((num(w_42523) / 2.0))), add(h4_42524, Value((num(w_42523) * 0.36)))}), listed({add(a2_42522, Value((num(w_42523) * 0.8))), add(h4_42524, Value((num(w_42523) * 0.26)))}), listed({add(add(a2_42522, w_42523), Value(0.4)), Value((num(h4_42524) - 0.2))})}), ({ const Value t90261 = P14_42521; ({ const Value t90262[] = {roof4_42526}; invoke(t90261, NM(209), SITE(59010), t90262, uint32_t(1)); }); })}; invoke(t90259, NM(203), SITE(59011), t90260, uint32_t(2)); }); });
(void)({ const Value t90263[] = {P14_42521, add(a2_42522, Value((num(w_42523) * 0.2))), Value((num(h4_42524) * 0.42)), Value(2.0), Value((num(w_42523) * 0.36)), Value((num(w_42523) * 0.18)), Value((num(h4_42524) * 0.36)), s2_42527}; call(G.win_359, undefined, t90263, uint32_t(8)); });
return undefined;
}
// arches 10282
Value w6311(const Call& c) { (void)c;     Value P14_42665 = c[0]; Value l_42666 = c[1]; Value q2_42667 = c[2]; 
const Value t90688 = P14_42665; needObject(t90688); Value c2_42668 = get(t90688, NM(99), SITE(59202));
(void)({ const Value t90689 = c2_42668; invoke(t90689, NM(132), SITE(59203), nullptr, uint32_t(0)); });
for (Walk t90690(l_42666); t90690.next();) { const Value t90691 = listOf(t90690.now()); Value a2_42669 = element(t90691, 0.0); Value b_42670 = element(t90691, 1.0); Value w_42671 = element(t90691, 2.0); Value h4_42672 = element(t90691, 3.0);
{
(void)({ const Value t90692 = c2_42668; ({ const Value t90693[] = {({ const Value t90694 = P14_42665; ({ const Value t90695[] = {a2_42669}; invoke(t90694, NM(76), SITE(59204), t90695, uint32_t(1)); }); }), ({ const Value t90696 = P14_42665; ({ const Value t90697[] = {b_42670}; invoke(t90696, NM(198), SITE(59205), t90697, uint32_t(1)); }); })}; invoke(t90692, NM(139), SITE(59206), t90693, uint32_t(2)); }); });
(void)({ const Value t90698 = c2_42668; ({ const Value t90699[] = {({ const Value t90700 = P14_42665; ({ const Value t90701[] = {a2_42669}; invoke(t90700, NM(76), SITE(59207), t90701, uint32_t(1)); }); }), ({ const Value t90702 = P14_42665; ({ const Value t90703[] = {add(b_42670, Value((num(h4_42672) * 0.72)))}; invoke(t90702, NM(198), SITE(59208), t90703, uint32_t(1)); }); })}; invoke(t90698, NM(138), SITE(59209), t90699, uint32_t(2)); }); });
(void)({ const Value t90704 = c2_42668; ({ const Value t90705[] = {({ const Value t90706 = P14_42665; ({ const Value t90707[] = {add(a2_42669, Value((num(w_42671) * 0.06)))}; invoke(t90706, NM(76), SITE(59210), t90707, uint32_t(1)); }); }), ({ const Value t90708 = P14_42665; ({ const Value t90709[] = {add(b_42670, Value((num(h4_42672) * 0.92)))}; invoke(t90708, NM(198), SITE(59211), t90709, uint32_t(1)); }); }), ({ const Value t90710 = P14_42665; ({ const Value t90711[] = {add(a2_42669, Value((num(w_42671) / 2.0)))}; invoke(t90710, NM(76), SITE(59212), t90711, uint32_t(1)); }); }), ({ const Value t90712 = P14_42665; ({ const Value t90713[] = {add(b_42670, h4_42672)}; invoke(t90712, NM(198), SITE(59213), t90713, uint32_t(1)); }); })}; invoke(t90704, NM(322), SITE(59214), t90705, uint32_t(4)); }); });
(void)({ const Value t90714 = c2_42668; ({ const Value t90715[] = {({ const Value t90716 = P14_42665; ({ const Value t90717[] = {add(a2_42669, Value((num(w_42671) * 0.94)))}; invoke(t90716, NM(76), SITE(59215), t90717, uint32_t(1)); }); }), ({ const Value t90718 = P14_42665; ({ const Value t90719[] = {add(b_42670, Value((num(h4_42672) * 0.92)))}; invoke(t90718, NM(198), SITE(59216), t90719, uint32_t(1)); }); }), ({ const Value t90720 = P14_42665; ({ const Value t90721[] = {add(a2_42669, w_42671)}; invoke(t90720, NM(76), SITE(59217), t90721, uint32_t(1)); }); }), ({ const Value t90722 = P14_42665; ({ const Value t90723[] = {add(b_42670, Value((num(h4_42672) * 0.72)))}; invoke(t90722, NM(198), SITE(59218), t90723, uint32_t(1)); }); })}; invoke(t90714, NM(322), SITE(59219), t90715, uint32_t(4)); }); });
(void)({ const Value t90724 = c2_42668; ({ const Value t90725[] = {({ const Value t90726 = P14_42665; ({ const Value t90727[] = {add(a2_42669, w_42671)}; invoke(t90726, NM(76), SITE(59220), t90727, uint32_t(1)); }); }), ({ const Value t90728 = P14_42665; ({ const Value t90729[] = {b_42670}; invoke(t90728, NM(198), SITE(59221), t90729, uint32_t(1)); }); })}; invoke(t90724, NM(138), SITE(59222), t90725, uint32_t(2)); }); });
(void)({ const Value t90730 = c2_42668; invoke(t90730, NM(137), SITE(59223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t90733 = ({ const Value t90731 = P14_42665; ({ const Value t90732[] = {q2_42667}; invoke(t90731, NM(199), SITE(59224), t90732, uint32_t(1)); }); }); set(c2_42668, NM(49), t90733, SITE(59225)); t90733; });
(void)({ const Value t90734 = c2_42668; invoke(t90734, NM(134), SITE(59226), nullptr, uint32_t(0)); });
return undefined;
}
// r 10576
Value w6341(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42789 = c.fn->held_()[0]; const Value e_42791 = c.fn->held_()[1];  Value q2_42793 = c[0]; 
return ({ const Value t91025[] = {get(i_42789, NM(72), SITE(59442)), e_42791, q2_42793}; call(G.hash_29, undefined, t91025, uint32_t(3)); });
}
// gondola 11457
Value w6399(const Call& c) { (void)c;     Value K_43220 = c[0]; Value i_43221 = c[1]; Value T4_43222 = c[2]; 
(void)f205(K_43220, i_43221, T4_43222, 0.0);
return undefined;
}
// P14 11464
Value f6402(double t_43238, Value z_43232, double z2_43234, Value i_43227, double up6_43233, Value K_43226, double w_43235) { Globals& G = *now_; 
Value Z5_43239 = ({ const Value t92181[] = {z_43232, Value(z2_43234), Value(t_43238)}; call(G.mix_26, undefined, t92181, uint32_t(3)); }); Value X_43240 = ({ Value t92182 = add(get(i_43227, NM(81), SITE(60227)), Value(((up6_43233 * 150.0) * t_43238))); add(t92182, Value(((26.0 * std::sin(num(add(Value((t_43238 * 7.0)), get(i_43227, NM(72), SITE(60228)))))) * t_43238))); });
return listed({({ const Value t92183 = K_43226; ({ const Value t92184[] = {X_43240, Z5_43239}; invoke(t92183, NM(260), SITE(60229), t92184, uint32_t(2)); }); }), ({ const Value t92185 = K_43226; ({ const Value t92186[] = {add(({ const Value t92187 = get(K_43226, NM(62), SITE(60230)); ({ const Value t92188[] = {X_43240, Z5_43239}; invoke(t92187, NM(6), SITE(60231), t92188, uint32_t(2)); }); }), Value(1.0)), Z5_43239}; invoke(t92185, NM(261), SITE(60232), t92186, uint32_t(2)); }); }), Value((({ double t92189 = (w_43235 * num(get(K_43226, NM(154), SITE(60233)))); (t92189 / num(add(Z5_43239, get(K_43226, NM(249), SITE(60234))))); }) * (0.7 + (0.3 * std::cos((t_43238 * 5.0))))))});
}
// css_ 11732
Value w6425(const Call& c) { Globals& G = *now_; (void)c;     Value K_43391 = c[0]; Value a2_43392 = c[1]; 
return ({ const Value t92557 = K_43391; ({ const Value t92558[] = {({ const Value t92559[] = {K_43391, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_43392) * num(({ const Value t92560 = get(K_43391, NM(190), SITE(60487)); ({ const Value t92561[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t92560, NM(171), SITE(60488), t92561, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t92559, uint32_t(3)); })}; invoke(t92557, NM(188), SITE(60489), t92558, uint32_t(1)); }); });
}
// football 12078
Value w6441(const Call& c) { Globals& G = *now_; (void)c;     Value K_43488 = c[0]; Value q2_43489 = c[1]; Value T4_43490 = c[2]; 
const Value t92905 = K_43488; needObject(t92905); Value c2_43491 = get(t92905, NM(99), SITE(60767));
{ double j_43495 = 0.0;
for (; (j_43495 < 7.0); (j_43495 = (j_43495 + 1.0))) {
{
Value a2_43496 = ({ const Value t92907[] = {K_43488, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t92908 = T4_43490; ({ const Value t92909[] = {Value(j_43495)}; invoke(t92908, NM(97), SITE(60768), t92909, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t92910 = T4_43490; ({ const Value t92911[] = {Value((j_43495 + 9.0))}; invoke(t92910, NM(97), SITE(60769), t92911, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92907, uint32_t(5)); });
(void)({ const Value t92912 = K_43488; ({ const Value t92913[] = {({ Value t92915 = ({ Value t92914 = get(q2_43489, NM(81), SITE(60770)); add(t92914, Value(((j_43495 - 3.0) * 5.0))); }); add(t92915, get(a2_43496, NM(0), SITE(60771))); }), get(q2_43489, NM(74), SITE(60772)), ({ const Value t92916[] = {K_43488, ({ Value t92917 = get(q2_43489, NM(78), SITE(60773)); add(t92917, Value(j_43495)); }), made(SHAPE(1129), {Value((num(get(a2_43496, NM(1204), SITE(60774))) * 6.0)), get(a2_43496, NM(85), SITE(60775)), (truthy(double(i32(j_43495) & i32(1.0))) ? TX(6034) : TX(6035)), Value(0.72)})}; call(G.kid_425, undefined, t92916, uint32_t(3)); })}; invoke(t92912, NM(96), SITE(60776), t92913, uint32_t(3)); }); });
}
} }
double u_43492 = Jmod((num(get(K_43488, NM(94), SITE(60777))) * 0.35), 1.0); const Value t92921 = listOf(({ const Value t92918 = T4_43490; ({ const Value t92919[] = {({ Value t92920 = get(q2_43489, NM(81), SITE(60778)); add(t92920, Value((std::sin((num(get(K_43488, NM(94), SITE(60779))) * 0.5)) * 13.0))); })}; invoke(t92918, NM(6), SITE(60780), t92919, uint32_t(1)); }); })); Value x_43493 = element(t92921, 0.0); Value y_43494 = element(t92921, 1.0);
(void)({ const Value t92924 = ({ const Value t92922 = T4_43490; ({ const Value t92923[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t92922, NM(134), SITE(60781), t92923, uint32_t(1)); }); }); set(c2_43491, NM(49), t92924, SITE(60782)); t92924; });
(void)({ const Value t92925 = c2_43491; invoke(t92925, NM(132), SITE(60783), nullptr, uint32_t(0)); });
(void)({ const Value t92926 = c2_43491; ({ const Value t92927[] = {x_43493, Value((num(y_43494) - ((0.12 + ((2.2 * u_43492) * (1.0 - u_43492))) * num(get(T4_43490, NM(191), SITE(60784)))))), Value(Jmax(1.0, (0.13 * num(get(T4_43490, NM(191), SITE(60785)))))), Value(0.0), Value(G.TAU10_407)}; invoke(t92926, NM(146), SITE(60786), t92927, uint32_t(5)); }); });
(void)({ const Value t92928 = c2_43491; invoke(t92928, NM(134), SITE(60787), nullptr, uint32_t(0)); });
for (Walk t92929(listed({Value((-20.0)), Value(20.0)})); t92929.next();) { Value e_43497 = t92929.now();
{
const Value t92932 = listOf(({ const Value t92930 = T4_43490; ({ const Value t92931[] = {add(get(q2_43489, NM(81), SITE(60788)), e_43497)}; invoke(t92930, NM(6), SITE(60789), t92931, uint32_t(1)); }); })); Value gx_43498 = element(t92932, 0.0); Value gy_43499 = element(t92932, 1.0);
(void)({ const Value t92935 = ({ const Value t92933 = T4_43490; ({ const Value t92934[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t92933, NM(134), SITE(60790), t92934, uint32_t(1)); }); }); set(c2_43491, NM(131), t92935, SITE(60791)); t92935; });
(void)({ const double t92936 = 1.0; set(c2_43491, NM(135), Value(t92936), SITE(60792)); t92936; });
(void)({ const Value t92937 = c2_43491; invoke(t92937, NM(132), SITE(60793), nullptr, uint32_t(0)); });
(void)({ const Value t92938 = c2_43491; ({ const Value t92939[] = {gx_43498, gy_43499}; invoke(t92938, NM(139), SITE(60794), t92939, uint32_t(2)); }); });
(void)({ const Value t92940 = c2_43491; ({ const Value t92941[] = {gx_43498, Value((num(gy_43499) - (2.0 * num(get(T4_43490, NM(191), SITE(60795))))))}; invoke(t92940, NM(138), SITE(60796), t92941, uint32_t(2)); }); });
(void)({ const Value t92942 = c2_43491; ({ const Value t92943[] = {add(gx_43498, Value(((Jsign(num(e_43497)) * 1.2) * num(get(T4_43490, NM(191), SITE(60797)))))), gy_43499}; invoke(t92942, NM(138), SITE(60798), t92943, uint32_t(2)); }); });
(void)({ const Value t92944 = c2_43491; invoke(t92944, NM(136), SITE(60799), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// race 12586
Value w6469(const Call& c) { (void)c;     Value K_43738 = c[0]; Value q2_43739 = c[1]; Value T4_43740 = c[2]; 
{ double j_43741 = 0.0;
for (; (j_43741 < 9.0); (j_43741 = (j_43741 + 1.0))) {
(void)({ const Value t93844 = K_43738; ({ const Value t93845[] = {({ Value t93846 = get(q2_43739, NM(81), SITE(61491)); add(t93846, Value(((j_43741 - 4.0) * 1.5))); }), get(q2_43739, NM(74), SITE(61492)), ({ Obj* t93847 = object(4); copyInto(t93847, ({ const Value t93848 = K_43738; ({ const Value t93849[] = {({ Value t93850 = get(q2_43739, NM(78), SITE(61493)); add(t93850, Value(j_43741)); })}; invoke(t93848, NM(323), SITE(61494), t93849, uint32_t(1)); }); })); t93847->put(NM(84), ((Jmod(({ double t93856 = ({ Value t93853 = get(K_43738, NM(94), SITE(61495)); (num(t93853) * (1.0 + (0.6 * num(({ const Value t93851 = T4_43740; ({ const Value t93852[] = {Value((40.0 + j_43741))}; invoke(t93851, NM(97), SITE(61496), t93852, uint32_t(1)); }); }))))); }); (t93856 + (9.0 * num(({ const Value t93854 = T4_43740; ({ const Value t93855[] = {Value((50.0 + j_43741))}; invoke(t93854, NM(97), SITE(61497), t93855, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(940) : TX(48))); t93847->put(NM(85), Value((truthy(double(i32(j_43741) & i32(1.0))) ? 1.0 : (-1.0)))); t93847->put(NM(107), Value(((Jmod(j_43741, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t93847}; })}; invoke(t93844, NM(96), SITE(61498), t93845, uint32_t(3)); }); });
} }
(void)({ Value t93858 = ({ Value t93857 = get(T4_43740, NM(0), SITE(61499)); add(t93857, Value((7.0 * num(get(T4_43740, NM(191), SITE(61500)))))); }); Value t93859 = get(T4_43740, NM(33), SITE(61501)); f193(K_43738, t93858, t93859, get(T4_43740, NM(191), SITE(61502)), 3.0, Value(1.0)); });
(void)({ double t93861 = ({ Value t93860 = get(T4_43740, NM(0), SITE(61503)); (num(t93860) - (8.0 * num(get(T4_43740, NM(191), SITE(61504))))); }); Value t93862 = get(T4_43740, NM(33), SITE(61505)); f193(K_43738, Value(t93861), t93862, get(T4_43740, NM(191), SITE(61506)), 3.0, Value(2.0)); });
return undefined;
}
// function 13911
Value w6550(const Call& c) { Globals& G = *now_; (void)c;     Value K_44457 = c[0]; Value i_44458 = c[1]; Value T4_44459 = c[2]; 
Value P14_44460 = f89(K_44457, T4_44459, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t96042 = T4_44459; ({ const Value t96043[] = {Value(1.0)}; invoke(t96042, NM(97), SITE(62839), t96043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44461 = ({ Value t96046 = G.PALE_437; element(t96046, double(i32((num(({ const Value t96044 = T4_44459; ({ const Value t96045[] = {Value(2.0)}; invoke(t96044, NM(97), SITE(62840), t96045, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_44462 = (less(({ const Value t96047 = T4_44459; ({ const Value t96048[] = {Value(3.0)}; invoke(t96047, NM(97), SITE(62841), t96048, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_266 : G.SLATE_265); double w_44463 = (9.0 + (2.0 * num(({ const Value t96049 = T4_44459; ({ const Value t96050[] = {Value(4.0)}; invoke(t96049, NM(97), SITE(62842), t96050, uint32_t(1)); }); })))); bool cap3_44464 = less(({ const Value t96051 = T4_44459; ({ const Value t96052[] = {Value(5.0)}; invoke(t96051, NM(97), SITE(62843), t96052, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t96053 = P14_44460; ({ const Value t96054[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t96055 = T4_44459; ({ const Value t96056[] = {Value(6.0)}; invoke(t96055, NM(97), SITE(62844), t96056, uint32_t(1)); }); }))))), TX(70), Value(Jmod(num(get(i_44458, NM(72), SITE(62845))), 5.0))}; invoke(t96053, NM(221), SITE(62846), t96054, uint32_t(5)); }); });
(void)({ const Value t96057 = P14_44460; ({ const Value t96058[] = {Value(0.0), Value((-0.3)), Value(w_44463), Value(4.4), Value(4.0), wall4_44461, roof4_44462, Value(0.0)}; invoke(t96057, NM(123), SITE(62847), t96058, uint32_t(8)); }); });
(void)({ const Value t96059 = P14_44460; ({ const Value t96060[] = {listed({listed({Value((w_44463 - 0.2)), Value((-0.3))}), listed({Value((w_44463 - 0.2)), Value(3.8)}), listed({Value((w_44463 + 2.4)), Value(3.4)}), listed({Value((w_44463 + 3.0)), Value((-0.3))})}), wall4_44461}; invoke(t96059, NM(203), SITE(62848), t96060, uint32_t(2)); }); });
(void)({ const Value t96061 = P14_44460; ({ const Value t96062[] = {listed({listed({Value((w_44463 - 0.4)), Value(3.7)}), listed({Value((w_44463 - 0.2)), Value(6.6)}), listed({Value((w_44463 + 1.4)), Value(5.4)}), listed({Value((w_44463 + 3.3)), Value(3.2)})}), ({ const Value t96063 = P14_44460; ({ const Value t96064[] = {roof4_44462}; invoke(t96063, NM(209), SITE(62849), t96064, uint32_t(1)); }); })}; invoke(t96061, NM(203), SITE(62850), t96062, uint32_t(2)); }); });
(void)({ const Value t96065 = P14_44460; ({ const Value t96066[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_44461}; invoke(t96065, NM(204), SITE(62851), t96066, uint32_t(5)); }); });
(void)({ const Value t96067 = P14_44460; ({ const Value t96068[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t96067, NM(204), SITE(62852), t96068, uint32_t(6)); }); });
if (cap3_44464) {
(void)({ const Value t96069 = P14_44460; ({ const Value t96070[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t96071 = P14_44460; ({ const Value t96072[] = {G.COPPER2_434}; invoke(t96071, NM(209), SITE(62853), t96072, uint32_t(1)); }); })}; invoke(t96069, NM(203), SITE(62854), t96070, uint32_t(2)); }); });
} else {
(void)({ const Value t96073 = P14_44460; ({ const Value t96074[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t96075 = P14_44460; ({ const Value t96076[] = {G.SLATE_265}; invoke(t96075, NM(209), SITE(62855), t96076, uint32_t(1)); }); })}; invoke(t96073, NM(203), SITE(62856), t96074, uint32_t(2)); }); });
}
(void)({ const Value t96077 = P14_44460; ({ const Value t96078[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_44460, NM(196), SITE(62857)), Value(1.0)}; invoke(t96077, NM(205), SITE(62858), t96078, uint32_t(3)); }); });
(void)({ const Value t96079 = P14_44460; ({ const Value t96080[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t96079, NM(203), SITE(62859), t96080, uint32_t(2)); }); });
(void)({ const Value t96081 = P14_44460; ({ const Value t96082[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_44463 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_44458, NM(72), SITE(62860)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t96081, NM(214), SITE(62861), t96082, uint32_t(10)); }); });
(void)({ const Value t96083 = P14_44460; ({ const Value t96084[] = {Value((w_44463 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t96085 = T4_44459; ({ const Value t96086[] = {Value(7.0)}; invoke(t96085, NM(97), SITE(62862), t96086, uint32_t(1)); }); }))))), TX(70), Value((2.0 + Jmod(num(get(i_44458, NM(72), SITE(62863))), 3.0)))}; invoke(t96083, NM(221), SITE(62864), t96084, uint32_t(5)); }); });
(void)({ const Value t96087 = P14_44460; ({ const Value t96088[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96087, NM(204), SITE(62865), t96088, uint32_t(6)); }); });
(void)({ const Value t96089 = P14_44460; ({ const Value t96090[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96089, NM(204), SITE(62866), t96090, uint32_t(6)); }); });
(void)({ const Value t96091 = P14_44460; ({ const Value t96092[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t96091, NM(204), SITE(62867), t96092, uint32_t(6)); }); });
(void)({ const Value t96093 = P14_44460; ({ const Value t96094[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_44463), Value(4.0)}), listed({Value(w_44463), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t96093, NM(212), SITE(62868), t96094, uint32_t(3)); }); });
return undefined;
}
// share 14434
Value w6613(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1];  Value X_44864 = c[0]; Value zz_44865 = c[1]; 
return Value(({ Value t97013 = ({ const Value t97010[] = {sd_44830, X_44864, zz_44865}; call(G.mesa_446, undefined, t97010, uint32_t(3)); }); (num(t97013) * num(({ const Value t97011 = get(K_44821, NM(90), SITE(63400)); ({ const Value t97012[] = {X_44864, Value(function(w6614, "", 1, {}, 2))}; invoke(t97011, NM(266), SITE(63401), t97012, uint32_t(2)); }); }))); }));
}
// disc 15735
Value w6703(const Call& c) { (void)c;   const Value P14_45251 = c.fn->held_()[0];  Value a2_45254 = c[0]; Value b_45255 = c[1]; Value r_45256 = c[2]; Value k_45257 = c[3]; Value s2_45258 = c[4]; 
return ({ const Value t97873 = P14_45251; ({ const Value t97874[] = {a2_45254, Value(((num(b_45255) * 0.25) + 0.5)), r_45256, k_45257, s2_45258}; invoke(t97873, NM(207), SITE(63949), t97874, uint32_t(5)); }); });
}
// roadworks 16047
Value w6727(const Call& c) { (void)c;     Value K_45439 = c[0]; Value q2_45440 = c[1]; Value T4_45441 = c[2]; 
Value P14_45442 = f89(K_45439, T4_45441, undefined);
{ double e_45443 = 0.0;
for (; (e_45443 < 7.0); (e_45443 = (e_45443 + 1.0))) {
{
double a2_45444 = ((-8.0) + (e_45443 * 2.6));
(void)({ const Value t98455 = P14_45442; ({ const Value t98456[] = {listed({listed({Value((a2_45444 - 0.24)), Value(0.0)}), listed({Value((a2_45444 - 0.06)), Value(0.7)}), listed({Value((a2_45444 + 0.06)), Value(0.7)}), listed({Value((a2_45444 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t98455, NM(203), SITE(64341), t98456, uint32_t(2)); }); });
(void)({ const Value t98457 = P14_45442; ({ const Value t98458[] = {Value((a2_45444 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t98457, NM(204), SITE(64342), t98458, uint32_t(6)); }); });
}
} }
(void)({ const Value t98459 = P14_45442; ({ const Value t98460[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t98459, NM(203), SITE(64343), t98460, uint32_t(2)); }); });
(void)({ const Value t98461 = P14_45442; ({ const Value t98462[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t98461, NM(204), SITE(64344), t98462, uint32_t(5)); }); });
(void)({ const Value t98463 = P14_45442; ({ const Value t98464[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98463, NM(207), SITE(64345), t98464, uint32_t(4)); }); });
(void)({ const Value t98465 = P14_45442; ({ const Value t98466[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98465, NM(207), SITE(64346), t98466, uint32_t(4)); }); });
(void)({ const Value t98467 = P14_45442; ({ const Value t98468[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_45442, NM(196), SITE(64347)), Value(1.4)}; invoke(t98467, NM(205), SITE(64348), t98468, uint32_t(3)); }); });
if (less(get(get(K_45439, NM(190), SITE(64349)), NM(321), SITE(64350)), Value((-3.0)), 1)) {
{ double e_45445 = 0.0;
for (; (e_45445 < 3.0); (e_45445 = (e_45445 + 1.0))) {
(void)({ const Value t98470 = K_45439; ({ const Value t98471[] = {Value(({ double t98472 = (num(get(q2_45440, NM(81), SITE(64351))) - 6.0); (t98472 + (e_45445 * 3.1)); })), get(q2_45440, NM(74), SITE(64352)), ({ Obj* t98473 = object(8); copyInto(t98473, ({ const Value t98474 = K_45439; ({ const Value t98475[] = {({ Value t98476 = get(q2_45440, NM(78), SITE(64353)); add(t98476, Value(e_45445)); })}; invoke(t98474, NM(323), SITE(64354), t98475, uint32_t(1)); }); })); t98473->put(NM(102), TX(6119)); t98473->put(NM(103), TX(6119)); t98473->put(NM(115), Value(4.0)); t98473->put(NM(116), TX(6120)); t98473->put(NM(84), ({ Value t98477 = listed({TX(608), TX(48), TX(608)}); element(t98477, e_45445); })); t98473->put(NM(10), ({ Value t98478 = listed({TX(609), TX(606), TX(915)}); element(t98478, e_45445); })); t98473->put(NM(85), Value((truthy(double(i32(e_45445) & i32(1.0))) ? (-1.0) : 1.0))); Value{t98473}; })}; invoke(t98470, NM(96), SITE(64355), t98471, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_45439, NM(94), SITE(64356))) * 6.0)) > 0.0)) {
(void)({ const Value t98479 = P14_45442; ({ const Value t98480[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t98479, NM(217), SITE(64357), t98480, uint32_t(6)); }); });
}
return undefined;
}
// scouts 16093
Value w6732(const Call& c) { Globals& G = *now_; (void)c;     Value K_45461 = c[0]; Value q2_45462 = c[1]; Value T4_45463 = c[2]; 
Value P14_45464 = f89(K_45461, T4_45463, undefined);
for (Walk t98530(listed({Value((-5.0)), Value(1.6)})); t98530.next();) { Value a2_45465 = t98530.now();
{
(void)({ const Value t98531 = P14_45464; ({ const Value t98532[] = {listed({listed({Value((num(a2_45465) - 2.3)), Value(0.0)}), listed({Value((num(a2_45465) - 1.7)), Value(1.7)}), listed({Value((num(a2_45465) - 0.15)), Value(3.0)}), listed({add(a2_45465, Value(0.15)), Value(3.0)}), listed({add(a2_45465, Value(1.7)), Value(1.7)}), listed({add(a2_45465, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t98531, NM(203), SITE(64392), t98532, uint32_t(2)); }); });
(void)({ const Value t98533 = P14_45464; ({ const Value t98534[] = {listed({listed({Value((num(a2_45465) - 0.4)), Value(0.0)}), listed({a2_45465, Value(1.9)}), listed({add(a2_45465, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98533, NM(203), SITE(64393), t98534, uint32_t(2)); }); });
(void)({ const Value t98535 = P14_45464; ({ const Value t98536[] = {listed({listed({listed({Value((num(a2_45465) - 0.3)), Value(2.8)}), listed({add(a2_45465, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_45465, Value(0.3)), Value(2.8)}), listed({Value((num(a2_45465) - 0.4)), Value(3.5)})})}), get(P14_45464, NM(196), SITE(64394)), Value(1.0)}; invoke(t98535, NM(205), SITE(64395), t98536, uint32_t(3)); }); });
}
}
(void)({ const Value t98537 = P14_45464; ({ const Value t98538[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_45464, NM(196), SITE(64396)), Value(1.2)}; invoke(t98537, NM(205), SITE(64397), t98538, uint32_t(3)); }); });
(void)({ const Value t98539 = P14_45464; ({ const Value t98540[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_45461, NM(94), SITE(64398))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_45461, NM(94), SITE(64399))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t98539, NM(203), SITE(64400), t98540, uint32_t(2)); }); });
if (truthy(({ const Value t98542 = ({ const Value t98541[] = {K_45461}; call(G.warm2_497, undefined, t98541, uint32_t(1)); }); !truthy(t98542) ? t98542 : Value(less(get(get(K_45461, NM(190), SITE(64401)), NM(321), SITE(64402)), Value((-12.0)), 1)); }))) {
{
{ double e_45466 = 0.0;
for (; (e_45466 < 5.0); (e_45466 = (e_45466 + 1.0))) {
(void)({ const Value t98544 = K_45461; ({ const Value t98545[] = {Value(({ double t98546 = (num(get(q2_45462, NM(81), SITE(64403))) - 2.0); (t98546 + (e_45466 * 1.4)); })), get(q2_45462, NM(74), SITE(64404)), ({ const Value t98547[] = {K_45461, ({ Value t98548 = get(q2_45462, NM(78), SITE(64405)); add(t98548, Value(e_45466)); }), made(SHAPE(1182), {TX(6130), TX(6131), Value(0.0), (truthy(double(i32(e_45466) & i32(1.0))) ? TX(847) : TX(48)), TX(1833), Value(((e_45466 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_271, undefined, t98547, uint32_t(3)); })}; invoke(t98544, NM(96), SITE(64406), t98545, uint32_t(3)); }); });
} }
(void)({ const Value t98549 = P14_45464; ({ const Value t98550[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t98549, NM(219), SITE(64407), t98550, uint32_t(6)); }); });
(void)({ const Value t98551 = P14_45464; ({ const Value t98552[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t98551, NM(217), SITE(64408), t98552, uint32_t(6)); }); });
}
}
return undefined;
}
// function 17650
Value w6779(const Call& c) { (void)c;   const Value n3_45602 = c.fn->held_()[0];  Value i_45603 = c[0]; 
return Value(equal(Value(Jmod(num(i_45603), 3.0)), n3_45602));
}
// free 21133
Value w7030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46958 = c[0]; 
Value r_46959 = ({ const Value t102672 = self; ({ const Value t102673[] = {o_46958, Value(1.0), G.F2_651}; invoke(t102672, NM(351), SITE(68759), t102673, uint32_t(3)); }); });
return Value((less(get(r_46959, NM(330), SITE(68760)), Value(4.0), 1) && ({ Value t102675 = get(r_46959, NM(508), SITE(68761)); less(t102675, Value((6.0 + (Jmax(0.0, ({ Value t102674 = get(r_46959, NM(2594), SITE(68762)); (num(t102674) - num(get(o_46958, NM(141), SITE(68763)))); })) * 3.0))), 1); })));
}
// kick 21679
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value t_47094 = c[0]; 
Value u_47095 = ({ const Value t102995[] = {t_47094, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_679, undefined, t102995, uint32_t(4)); });
return made(SHAPE(1237), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_47095)))), Value((0.04 + (0.14 * num(u_47095))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_47095)))});
}
// bend 21683
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value t_47096 = c[0]; 
return made(SHAPE(1238), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t102996[] = {Value((num(t_47096) * 2.0))}; call(G.sin2_668, undefined, t102996, uint32_t(1)); })))))});
}
// ground 21709
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value t_47113 = c[0]; 
return made(SHAPE(1240), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t103020[] = {Value((num(t_47113) * 0.6))}; call(G.sin2_668, undefined, t103020, uint32_t(1)); }))))});
}
// blend2 22652
Value w7177(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47232 = c[0]; Value b_47233 = c[1]; Value k_47234 = c[2]; 
Value l_47235 = ({ const Value t103235 = G.MIX_701; ({ const Value t103236[] = {a2_47232}; invoke(t103235, NM(147), SITE(69115), t103236, uint32_t(1)); }); });
if (!truthy(l_47235)) {
{
if (less(get(G.MIX_701, NM(148), SITE(69116)), Value(500.0), 1)) {
(void)({ const Value t103237 = G.MIX_701; invoke(t103237, NM(149), SITE(69117), nullptr, uint32_t(0)); });
}
(void)({ const Value t103238 = G.MIX_701; ({ const Value t103239[] = {a2_47232, (l_47235 = construct(global(NM(369), SITE(69118)), nullptr, uint32_t(0)))}; invoke(t103238, NM(150), SITE(69119), t103239, uint32_t(2)); }); });
}
}
Value e_47236 = add(b_47233, Value(double(i32((num(k_47234) * 1000.0)) | i32(0.0)))); Value r_47237 = ({ const Value t103240 = l_47235; ({ const Value t103241[] = {e_47236}; invoke(t103240, NM(147), SITE(69120), t103241, uint32_t(1)); }); });
if (truthy(r_47237)) {
return r_47237;
}
Value p_47238 = ({ const Value t103242[] = {a2_47232}; call(G.rgb_700, undefined, t103242, uint32_t(1)); }); Value q2_47239 = ({ const Value t103243[] = {b_47233}; call(G.rgb_700, undefined, t103243, uint32_t(1)); }); Value s2_47240 = glue({TX(2251), ({ const Value t103246 = ({ const Value t103244 = p_47238; ({ const Value t103245[] = {Value(function(w7178, "", 2, {q2_47239, k_47234}, 2))}; invoke(t103244, NM(41), SITE(69121), t103245, uint32_t(1)); }); }); invoke(t103246, NM(42), SITE(69122), nullptr, uint32_t(0)); }), TX(74)});
if (less(get(l_47235, NM(148), SITE(69123)), Value(90.0), 1)) {
(void)({ const Value t103247 = l_47235; invoke(t103247, NM(149), SITE(69124), nullptr, uint32_t(0)); });
}
(void)({ const Value t103248 = l_47235; ({ const Value t103249[] = {e_47236, s2_47240}; invoke(t103248, NM(150), SITE(69125), t103249, uint32_t(2)); }); });
return s2_47240;
}
// iguanaReady 24974
Value w7209(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_764, NM(1220), SITE(69250)))) {
return undefined;
}
(void)({ const double t103533 = 1.0; set(G.IG_764, NM(1220), Value(t103533), SITE(69251)); t103533; });
(void)({ Value t103537 = G.IG_764; ({ const Value t103536 = ({ const Value t103534[] = {({ const Value t103535[] = {get(G.IG_764, NM(766), SITE(69252)), Value(0.5)}; call(G.smooth_703, undefined, t103535, uint32_t(2)); })}; call(G.P5_748, undefined, t103534, uint32_t(1)); }); set(t103537, NM(169), t103536, SITE(69253)); t103536; }); });
(void)({ Value t103541 = G.IG_764; ({ const Value t103540 = ({ const Value t103538[] = {({ const Value t103539[] = {get(G.IG_764, NM(515), SITE(69254)), Value(0.55)}; call(G.smooth_703, undefined, t103539, uint32_t(2)); })}; call(G.P5_748, undefined, t103538, uint32_t(1)); }); set(t103541, NM(155), t103540, SITE(69255)); t103540; }); });
(void)({ Value t103545 = G.IG_764; ({ const Value t103544 = ({ const Value t103542[] = {({ const Value t103543[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w7210, "", 1, {}, 2)), Value(function(w7211, "", 1, {}, 2))}; call(G.spines_763, undefined, t103543, uint32_t(5)); })}; call(G.P5_748, undefined, t103542, uint32_t(1)); }); set(t103545, NM(779), t103544, SITE(69256)); t103544; }); });
Value s2_47417 = TX(26);
{ double i_47420 = 0.0;
for (; (i_47420 < 11.0); (i_47420 = (i_47420 + 1.0))) {
{
double X_47421 = ((-0.4) - (i_47420 * 0.076)); double w_47422 = (0.02 + (0.003 * Jmod(i_47420, 3.0)));
(void)(s2_47417 = ({ Value t103551 = s2_47417; add(t103551, glue({TX(2295), Value((X_47421 + w_47422)), TX(183), add(({ const Value t103547[] = {G.TOP2_760, Value((X_47421 + w_47422))}; call(G.at2_762, undefined, t103547, uint32_t(2)); }), Value(0.004)), TX(1751), Value((X_47421 - (w_47422 * 0.7))), TX(183), add(({ const Value t103548[] = {G.TOP2_760, Value((X_47421 - (w_47422 * 0.7)))}; call(G.at2_762, undefined, t103548, uint32_t(2)); }), Value(0.004)), TX(1751), Value((X_47421 - (w_47422 * 1.3))), TX(183), Value((num(({ const Value t103549[] = {G.LOW2_761, Value((X_47421 - (w_47422 * 1.3)))}; call(G.at2_762, undefined, t103549, uint32_t(2)); })) - 0.004)), TX(1751), Value((X_47421 + (w_47422 * 0.4))), TX(183), Value((num(({ const Value t103550[] = {G.LOW2_761, Value((X_47421 + (w_47422 * 0.4)))}; call(G.at2_762, undefined, t103550, uint32_t(2)); })) - 0.004)), TX(3404)})); }));
}
} }
(void)({ Value t103554 = G.IG_764; ({ const Value t103553 = ({ const Value t103552[] = {s2_47417}; call(G.P5_748, undefined, t103552, uint32_t(1)); }); set(t103554, NM(807), t103553, SITE(69257)); t103553; }); });
(void)(s2_47417 = TX(26));
for (Walk t103555(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t103555.next();) { Value X_47423 = t103555.now();
(void)(s2_47417 = ({ Value t103558 = s2_47417; add(t103558, glue({TX(2295), add(X_47423, Value(0.022)), TX(183), ({ const Value t103556[] = {G.TOP2_760, X_47423}; call(G.at2_762, undefined, t103556, uint32_t(2)); }), TX(1501), add(X_47423, Value(0.008)), TX(2453), add(X_47423, Value(0.012)), TX(6190), Value((num(X_47423) - 0.012)), TX(2453), Value((num(X_47423) - 0.02)), TX(183), ({ const Value t103557[] = {G.TOP2_760, X_47423}; call(G.at2_762, undefined, t103557, uint32_t(2)); }), TX(3404)})); }));
}
(void)({ Value t103561 = G.IG_764; ({ const Value t103560 = ({ const Value t103559[] = {s2_47417}; call(G.P5_748, undefined, t103559, uint32_t(1)); }); set(t103561, NM(808), t103560, SITE(69258)); t103560; }); });
return undefined;
}
// macaqueWalk 25315
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47439 = c[0]; Value x_47440 = c[1]; Value y_47441 = c[2]; Value m3_47442 = c[3]; Value o_47443 = c[4]; 
return f649(c2_47439, x_47440, y_47441, m3_47442, o_47443, get(G.KINDS3_758, NM(2609), SITE(69262)), 1.0);
}
// rails 25806
Value w7255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47607 = c[0]; Value b_47608 = c[1]; Value side7_47609 = c[2]; 
Value out7_47610 = Value(array());
{ double i_47611 = std::floor((num(a2_47607) / G.STEP3_789));
for (; less(Value(({ double t103845 = i_47611; (t103845 * G.STEP3_789); })), b_47608, 0); (i_47611 = (i_47611 + 1.0))) {
if (truthy(({ const Value t103846 = self; ({ const Value t103847[] = {Value(i_47611), side7_47609}; invoke(t103846, NM(171), SITE(69470), t103847, uint32_t(2)); }); }))) {
{
Value l_47612 = ({ const Value t103848 = out7_47610; ({ const Value t103849[] = {Value((-1.0))}; invoke(t103848, NM(6), SITE(69471), t103849, uint32_t(1)); }); });
if (truthy(({ const Value t103852 = l_47612; !truthy(t103852) ? t103852 : Value(({ Value t103851 = element(l_47612, 1.0); equal(t103851, Value(({ double t103850 = i_47611; (t103850 * G.STEP3_789); }))); })); }))) {
(void)({ const Value t103853 = l_47612; const Value t103854 = Value(1.0); const Value t103855 = element(t103853, t103854); const Value t103856 = add(t103855, Value(G.STEP3_789)); put(t103853, t103854, t103856); t103856; });
} else {
(void)({ const Value t103857 = out7_47610; ({ const Value t103858[] = {listed({Value(({ double t103859 = i_47611; (t103859 * G.STEP3_789); })), Value(({ double t103860 = (i_47611 + 1.0); (t103860 * G.STEP3_789); }))})}; invoke(t103857, NM(5), SITE(69472), t103858, uint32_t(1)); }); });
}
}
}
} }
return out7_47610;
}
// function 26093
Value w7296(const Call& c) { (void)c;   const Value q3_47750 = c.fn->held_()[0]; const double mid6_47743 = num(c.fn->held_()[1]); const Value T4_47749 = c.fn->held_()[2]; const double far6_47751 = num(c.fn->held_()[3]);  Value q4_47764 = c[0]; 
return listed({q4_47764, get(f7294(q4_47764, q3_47750, mid6_47743, T4_47749, far6_47751), NM(445), SITE(69748))});
}
// function 26220
Value w7319(const Call& c) { (void)c;     Value a2_47809 = c[0]; 
return ({ const bool t104310 = !truthy(get(a2_47809, NM(896), SITE(69835))); !t104310 ? Value(t104310) : lengthOf(get(get(a2_47809, NM(616), SITE(69836)), NM(1358), SITE(69837)), SITE(69838)); });
}
// group 27977
Value w7450(const Call& c) { (void)c;     Value S37_48278 = c[0]; Value who4_48279 = c[1]; Value n3_48280 = c[2]; Value t106278 = c[3]; if (t106278.undef()) t106278 = TX(35); Value from3_48281 = t106278; Value t106279 = c[4]; if (t106279.undef()) t106279 = Value(0.9); Value gap3_48282 = t106279; 
return ({ const Value t106280 = global(NM(126), SITE(71534)); ({ const Value t106281[] = {made(SHAPE(9), {n3_48280}), Value(function(w7451, "", 2, {S37_48278, who4_48279, from3_48281, gap3_48282}, 2))}; invoke(t106280, NM(127), SITE(71535), t106281, uint32_t(2)); }); });
}
// function 32316
static Sleeper g7509(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48454 = c[0]; 
Value m3_48455 = ({ const Value t107314 = S37_48454; ({ const Value t107315[] = {({ const Value t107316 = S37_48454; ({ const Value t107317[] = {TX(867), TX(653), TX(16), TX(652)}; invoke(t107316, NM(887), SITE(72293), t107317, uint32_t(4)); }); }), TX(668)}; invoke(t107314, NM(888), SITE(72294), t107315, uint32_t(2)); }); }); Value a2_48456 = ({ const Value t107318 = S37_48454; ({ const Value t107319[] = {({ const Value t107320 = S37_48454; ({ const Value t107321[] = {TX(925), TX(702)}; invoke(t107320, NM(887), SITE(72295), t107321, uint32_t(2)); }); }), TX(668)}; invoke(t107318, NM(888), SITE(72296), t107319, uint32_t(2)); }); });
(void)({ const Value t107322 = TX(529); set(a2_48456, NM(10), t107322, SITE(72297)); t107322; });
(void)({ const Value t107325 = ({ const Value t107323 = S37_48454; ({ const Value t107324[] = {TX(333), TX(933), TX(934), TX(935)}; invoke(t107323, NM(887), SITE(72298), t107324, uint32_t(4)); }); }); set(a2_48456, NM(121), t107325, SITE(72299)); t107325; });
(void)(co_await Each{({ const Value t107326 = S37_48454; ({ const Value t107327[] = {({ const Value t107328 = m3_48455; ({ const Value t107329[] = {add(get(S37_48454, NM(0), SITE(72300)), Value(0.8)), get(S37_48454, NM(74), SITE(72301))}; invoke(t107328, NM(886), SITE(72302), t107329, uint32_t(2)); }); }), ({ const Value t107330 = a2_48456; ({ const Value t107331[] = {get(S37_48454, NM(0), SITE(72303)), get(S37_48454, NM(74), SITE(72304))}; invoke(t107330, NM(886), SITE(72305), t107331, uint32_t(2)); }); })}; invoke(t107326, NM(232), SITE(72306), t107327, uint32_t(2)); }); })});
(void)({ const Value t107332 = TX(46); set(m3_48455, NM(84), t107332, SITE(72307)); t107332; });
(void)({ const Value t107333 = TX(46); set(m3_48455, NM(10), t107333, SITE(72308)); t107333; });
(void)(co_await Each{({ const Value t107334 = a2_48456; ({ const Value t107335[] = {TX(936), ({ const Value t107336 = S37_48454; ({ const Value t107337[] = {Value(8.0), Value(16.0)}; invoke(t107336, NM(86), SITE(72309), t107337, uint32_t(2)); }); })}; invoke(t107334, NM(890), SITE(72310), t107335, uint32_t(2)); }); })});
if (truthy(({ const Value t107338 = S37_48454; ({ const Value t107339[] = {Value(0.4)}; invoke(t107338, NM(571), SITE(72311), t107339, uint32_t(1)); }); }))) {
{
(void)({ const Value t107340 = ({ 0.0; undefined; }); set(a2_48456, NM(10), t107340, SITE(72312)); t107340; });
Value b_48457 = ({ const Value t107341 = S37_48454; ({ const Value t107342[] = {TX(976), add(get(a2_48456, NM(0), SITE(72313)), Value(0.3)), get(S37_48454, NM(74), SITE(72314)), Value(100.0), made(SHAPE(184), {Value(0.12)})}; invoke(t107341, NM(901), SITE(72315), t107342, uint32_t(5)); }); });
(void)({ b_48457; undefined; });
(void)({ const Value t107343 = S37_48454; ({ const Value t107344[] = {TX(1205), Value((-18.0)), a2_48456}; invoke(t107343, NM(870), SITE(72316), t107344, uint32_t(3)); }); });
(void)({ const Value t107345 = TX(1098); set(a2_48456, NM(84), t107345, SITE(72317)); t107345; });
(void)({ const Value t107346 = TX(48); set(m3_48455, NM(84), t107346, SITE(72318)); t107346; });
(void)({ const Value t107347 = ({ 0.0; undefined; }); set(m3_48455, NM(10), t107347, SITE(72319)); t107347; });
(void)({ const Value t107348 = m3_48455; ({ const Value t107349[] = {a2_48456}; invoke(t107348, NM(351), SITE(72320), t107349, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107350 = m3_48455; ({ const Value t107351[] = {TX(773), Value(3.0)}; invoke(t107350, NM(890), SITE(72321), t107351, uint32_t(2)); }); })});
Value d_48458 = ({ const Value t107357 = ({ const Value t107352 = S37_48454; ({ const Value t107353[] = {Value(0.4)}; invoke(t107352, NM(571), SITE(72322), t107353, uint32_t(1)); }); }); !truthy(t107357) ? t107357 : ({ const Value t107354 = S37_48454; ({ const Value t107355[] = {({ const Value t107356[] = {S37_48454}; call(G.breed_941, undefined, t107356, uint32_t(1)); }), null, made(SHAPE(185), {Value((num(element(get(S37_48454, NM(288), SITE(72323)), 0.0)) - 1.0)), get(S37_48454, NM(74), SITE(72324))})}; invoke(t107354, NM(889), SITE(72325), t107355, uint32_t(3)); }); }); });
if (truthy(d_48458)) {
{
(void)(co_await Each{({ const Value t107358 = d_48458; ({ const Value t107359[] = {add(get(S37_48454, NM(0), SITE(72326)), Value(0.1)), get(S37_48454, NM(74), SITE(72327)), made(SHAPE(169), {Value(2.0)})}; invoke(t107358, NM(886), SITE(72328), t107359, uint32_t(3)); }); })});
(void)({ const double t107360 = 1.0; set(d_48458, NM(727), Value(t107360), SITE(72329)); t107360; });
(void)(co_await Each{({ const Value t107361 = S37_48454; ({ const Value t107362[] = {Value(3.0)}; invoke(t107361, NM(822), SITE(72330), t107362, uint32_t(1)); }); })});
(void)({ const double t107363 = 0.0; set(d_48458, NM(727), Value(t107363), SITE(72331)); t107363; });
(void)({ const Value t107364 = S37_48454; ({ const Value t107365[] = {({ const Value t107366 = Value(function(w7510, "", 0, {d_48458, S37_48454}, 0)); call(t107366, undefined, nullptr, uint32_t(0)); })}; invoke(t107364, NM(283), SITE(72332), t107365, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107367 = m3_48455; ({ const Value t107368[] = {TX(1097), Value(2.5)}; invoke(t107367, NM(890), SITE(72333), t107368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107369 = m3_48455; ({ const Value t107370[] = {Value(9.0)}; invoke(t107369, NM(331), SITE(72334), t107370, uint32_t(1)); }); })});
(void)({ const Value t107371 = TX(772); set(a2_48456, NM(84), t107371, SITE(72335)); t107371; });
(void)({ const Value t107372 = TX(529); set(m3_48455, NM(10), t107372, SITE(72336)); t107372; });
(void)(co_await Each{({ const Value t107373 = m3_48455; ({ const Value t107374[] = {add(get(a2_48456, NM(0), SITE(72337)), Value(0.8)), get(S37_48454, NM(74), SITE(72338))}; invoke(t107373, NM(886), SITE(72339), t107374, uint32_t(2)); }); })});
(void)({ const Value t107375 = ({ 0.0; undefined; }); set(m3_48455, NM(10), t107375, SITE(72340)); t107375; });
(void)({ const Value t107376 = TX(529); set(a2_48456, NM(10), t107376, SITE(72341)); t107376; });
(void)(co_await Each{({ const Value t107377 = a2_48456; ({ const Value t107378[] = {TX(936), Value(6.0)}; invoke(t107377, NM(890), SITE(72342), t107378, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107379 = S37_48454; ({ const Value t107380[] = {({ const Value t107381 = m3_48455; invoke(t107381, NM(892), SITE(72343), nullptr, uint32_t(0)); }), ({ const Value t107382 = a2_48456; invoke(t107382, NM(892), SITE(72344), nullptr, uint32_t(0)); })}; invoke(t107379, NM(232), SITE(72345), t107380, uint32_t(2)); }); })});
co_return undefined;
}
Value w7509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 33968
Value w7616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48802 = c[0]; Value owner_48803 = c[1]; Value t109105 = c[2]; if (t109105.undef()) t109105 = Value(object()); Value o_48804 = t109105; 
Value c2_48805 = element(G.COATS_952, kind3_48802); Value a2_48806 = ({ const Value t109106 = self; ({ const Value t109107[] = {({ Obj* t109108 = object(10); t109108->put(NM(914), kind3_48802); t109108->put(NM(199), (truthy(c2_48805) ? element(c2_48805, double(i32(({ Value t109110 = ({ const Value t109109 = self; invoke(t109109, NM(97), SITE(73623), nullptr, uint32_t(0)); }); (num(t109110) * num(lengthOf(c2_48805, SITE(73624)))); })) | i32(0.0))) : TX(364))); t109108->put(NM(723), element(G.MARKS2_953, kind3_48802)); t109108->put(NM(107), ({ const Value t109111 = self; ({ const Value t109112[] = {Value(0.92), Value(1.08)}; invoke(t109111, NM(86), SITE(73625), t109112, uint32_t(2)); }); })); t109108->put(NM(924), owner_48803); t109108->put(NM(894), ({ const Value t109113 = get(o_48804, NM(894), SITE(73626)); !t109113.none() ? t109113 : Value(!!truthy(owner_48803)); })); t109108->put(NM(906), (truthy(owner_48803) ? ({ const Value t109114 = self; ({ const Value t109115[] = {Value(0.8), Value(1.15)}; invoke(t109114, NM(86), SITE(73627), t109115, uint32_t(2)); }); }) : Value(0.0))); t109108->put(NM(867), Value(1.25)); t109108->put(NM(722), Value(!!truthy(get(o_48804, NM(199), SITE(73628))))); copyInto(t109108, o_48804); Value{t109108}; }), ({ const Value t109117 = get(o_48804, NM(0), SITE(73629)); !t109117.none() ? t109117 : (truthy(owner_48803) ? Value(({ Value t109116 = get(owner_48803, NM(0), SITE(73630)); (num(t109116) - (num(get(owner_48803, NM(85), SITE(73631))) * 0.9)); })) : get(self, NM(0), SITE(73632))); }), ({ const Value t109119 = get(o_48804, NM(74), SITE(73633)); !t109119.none() ? t109119 : (truthy(owner_48803) ? ({ const Value t109118[] = {Value(10.0), Value((num(get(owner_48803, NM(74), SITE(73634))) - 0.12))}; call(G.max8_974, undefined, t109118, uint32_t(2)); }) : get(self, NM(74), SITE(73635))); })}; invoke(t109106, NM(421), SITE(73636), t109107, uint32_t(3)); }); });
(void)({ const Value t109121 = a2_48806; Value t109120 = get(t109121, NM(199), SITE(73637)); if (!truthy(t109120)) { t109120 = (truthy(c2_48805) ? element(c2_48805, 0.0) : TX(364)); set(t109121, NM(199), t109120, SITE(73638)); } t109120; });
if (truthy(owner_48803)) {
(void)({ const Value t109122 = get(owner_48803, NM(85), SITE(73639)); set(a2_48806, NM(85), t109122, SITE(73640)); t109122; });
}
return a2_48806;
}
// function 34670
Value w7749(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value x_49186 = c.fn->held_()[3]; const Value m3_49188 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  const Value t110221 = listOf(c[0]); Value u_49205 = element(t110221, 0.0); Value v_49206 = element(t110221, 1.0); Value i_49207 = c[1]; 
return ({ const Value t110222 = c2_49190; const Value t110223 = element(t110222, (truthy(i_49207) ? TX(87) : TX(88))); ({ const Value t110224[] = {f7745(u_49205, x_49186, m3_49188, d_49191), Value(f7746(v_49206, y_49187, m3_49188))}; call(t110223, t110222, t110224, uint32_t(2)); }); });
}
// function 36310
Value w7856(const Call& c) { (void)c;   const Value e_49925 = c.fn->held_()[0];  Value q2_49937 = c[0]; 
return ({ const bool t111711 = !truthy(element(q2_49937, 2.0)); t111711 ? Value(t111711) : ({ const Value t111708 = q2_49937; const Value t111709 = element(t111708, Value(2.0)); ({ const Value t111710[] = {e_49925}; call(t111709, t111708, t111710, uint32_t(1)); }); }); });
}
// function 36466
Value w7870(const Call& c) { (void)c;   const Value K_50031 = c.fn->held_()[0]; const double X_50034 = num(c.fn->held_()[1]); const Value g_50033 = c.fn->held_()[2];   
return f1442(K_50031, X_50034, g_50033);
}
// area5 43300
Value f8045(Value p_50753, Value f3_50754, Value o_50755, Value out7_50726) { Globals& G = *now_; if (missing(o_50755)) o_50755 = Value(object()); 
Value a2_50756 = Value(1000000000000.0); Value b_50757 = Value((-1000000000000.0));
for (Walk t113375(p_50753); t113375.next();) { Value q2_50758 = t113375.now();
{
(void)(a2_50756 = ({ const Value t113376[] = {a2_50756, element(q2_50758, 0.0)}; call(G.min9_1151, undefined, t113376, uint32_t(2)); }));
(void)(b_50757 = ({ const Value t113377[] = {b_50757, element(q2_50758, 0.0)}; call(G.max9_1152, undefined, t113377, uint32_t(2)); }));
}
}
(void)({ const Value t113378 = out7_50726; ({ const Value t113379[] = {({ Obj* t113380 = object(8); t113380->put(NM(93), TX(1577)); t113380->put(NM(571), p_50753); t113380->put(NM(154), (equal(Value(kindOf(f3_50754)), TX(1581)) ? listed({f3_50754, f3_50754, f3_50754}) : f3_50754)); t113380->put(NM(100), a2_50756); t113380->put(NM(169), b_50757); t113380->put(NM(182), Value(0.0)); t113380->put(NM(423), Value(0.0)); copyInto(t113380, o_50755); Value{t113380}; })}; invoke(t113378, NM(5), SITE(76792), t113379, uint32_t(1)); }); });
return undefined;
}
Value w8045(const Call& c) { (void)c; const Value out7_50726 = c.fn->held_()[0]; return Value(f8045(c[0], c[1], c[2], out7_50726)); }
// line8 43307
Value f8046(Value p_50759, Value wide3_50760, Value f3_50761, Value o_50762, Value out7_50726) { Globals& G = *now_; if (missing(o_50762)) o_50762 = Value(object()); 
if (less(lengthOf(p_50759, SITE(76793)), Value(1.0), 1)) {
{
Value a2_50763 = Value(1000000000000.0); Value b_50764 = Value((-1000000000000.0));
for (Walk t113381(p_50759); t113381.next();) { Value q2_50765 = t113381.now();
{
(void)(a2_50763 = ({ const Value t113382[] = {a2_50763, element(q2_50765, 0.0)}; call(G.min9_1151, undefined, t113382, uint32_t(2)); }));
(void)(b_50764 = ({ const Value t113383[] = {b_50764, element(q2_50765, 0.0)}; call(G.max9_1152, undefined, t113383, uint32_t(2)); }));
}
}
(void)({ const Value t113384 = out7_50726; ({ const Value t113385[] = {({ Obj* t113386 = object(8); t113386->put(NM(93), TX(494)); t113386->put(NM(571), p_50759); t113386->put(NM(32), wide3_50760); t113386->put(NM(154), (equal(Value(kindOf(f3_50761)), TX(1581)) ? listed({f3_50761, f3_50761, f3_50761}) : f3_50761)); t113386->put(NM(100), a2_50763); t113386->put(NM(169), b_50764); t113386->put(NM(442), Value(0.0)); copyInto(t113386, o_50762); Value{t113386}; })}; invoke(t113384, NM(5), SITE(76794), t113385, uint32_t(1)); }); });
}
}
return undefined;
}
Value w8046(const Call& c) { (void)c; const Value out7_50726 = c.fn->held_()[0]; return Value(f8046(c[0], c[1], c[2], c[3], out7_50726)); }
// byHand 45408
Value w8192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51776 = c[0]; Value W6_51777 = c[1]; Value dt_51778 = c[2]; Value here3_51779 = c[3]; 
if ((equal(({ Value t114859; t114859 = ({ const Value t114860 = W6_51777; if (t114860.none()) goto L114858; get(t114860, NM(907), SITE(77139)); }); L114858: t114859; }), TX(6422)) && !truthy(kind3_51776))) {
{
Value e2_51787 = ({ const Value t114861[] = {Value(1.0), ({ const Value t114862[] = {get(get(W6_51777, NM(2675), SITE(77140)), NM(816), SITE(77141)), Value(0.0), Value(0.14)}; call(G.ease_28, undefined, t114862, uint32_t(3)); }), ({ const Value t114863 = get(W6_51777, NM(818), SITE(77142)); !t114863.none() ? t114863 : Value(1.0); })}; call(G.mix_26, undefined, t114861, uint32_t(3)); });
if (less(e2_51787, Value(1.0), 0)) {
for (Walk t114864(G.OF_1237); t114864.next();) { Value k_51788 = t114864.now();
(void)({ const Value t114865 = get(get(self, NM(65), SITE(77143)), NM(100), SITE(77144)); const Value t114866 = k_51788; const Value t114867 = element(t114865, t114866); const double t114868 = (num(t114867) * num(e2_51787)); put(t114865, t114866, Value(t114868)); t114868; });
}
}
}
}
Value q2_51780 = ({ const Value t114870 = self; Value t114869 = get(t114870, NM(522), SITE(77145)); if (!truthy(t114869)) { t114869 = made(SHAPE(1403), {Value(0.0), Value(object())}); set(t114870, NM(522), t114869, SITE(77146)); } t114869; }); bool first3_51781 = less(get(self, NM(86), SITE(77147)), Value(2.0), 0); double e_51782 = (first3_51781 ? 1.0 : (1.0 - std::exp(((-num(dt_51778)) / 1.6)))); Value to_51783 = (truthy(kind3_51776) ? element(G.SKIES_1235, kind3_51776) : null);
(void)({ const Value t114871 = q2_51780; const Value t114873 = get(t114871, NM(171), SITE(77148)); const Value t114874 = add(t114873, Value((({ double t114875 = (truthy(to_51783) ? 1.0 : 0.0); (t114875 - num(get(q2_51780, NM(171), SITE(77149)))); }) * e_51782))); set(t114871, NM(171), t114874, SITE(77150)); t114874; });
if (less(get(q2_51780, NM(171), SITE(77151)), Value(0.001), 0)) {
{
(void)({ const double t114876 = 0.0; set(q2_51780, NM(171), Value(t114876), SITE(77152)); t114876; });
(void)({ const Value t114877 = Value(object()); set(q2_51780, NM(100), t114877, SITE(77153)); t114877; });
return undefined;
}
}
Value size2_51784 = (truthy(({ const Value t114881 = ({ const Value t114880 = to_51783; !truthy(t114880) ? t114880 : Value(equal(get(W6_51777, NM(907), SITE(77157)), TX(6422))); }); !truthy(t114881) ? t114881 : Value(less(element(get(to_51783, NM(99), SITE(77158)), 0.0), Value(0.1), 1)); })) ? ({ const Value t114878[] = {Value((0.25 + ({ double t114879 = (0.75 * num(get(get(W6_51777, NM(2675), SITE(77154)), NM(816), SITE(77155)))); (t114879 / num(element(get(to_51783, NM(99), SITE(77156)), 0.0))); })))}; call(G.clamp_25, undefined, t114878, uint32_t(1)); }) : Value(1.0)); double on13_51785 = ({ double t114887 = ({ Value t114884 = get(q2_51780, NM(171), SITE(77159)); (num(t114884) * (1.0 - num(({ const Value t114882[] = {({ const Value t114883 = get(here3_51779, NM(69), SITE(77160)); truthy(t114883) ? t114883 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t114882, uint32_t(3)); })))); }); (t114887 * (1.0 - num(({ const Value t114885[] = {({ const Value t114886 = get(here3_51779, NM(163), SITE(77161)); truthy(t114886) ? t114886 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t114885, uint32_t(3)); })))); }); Value a2_51786 = get(get(self, NM(65), SITE(77162)), NM(100), SITE(77163));
for (Walk t114888(G.OF_1237); t114888.next();) { Value k_51789 = t114888.now();
{
if (truthy(to_51783)) {
(void)({ Value t114896 = get(q2_51780, NM(100), SITE(77167)); ({ const Value t114895 = ({ Value t114894 = ({ const Value t114889 = element(get(q2_51780, NM(100), SITE(77164)), k_51789); truthy(t114889) ? t114889 : Value(0.0); }); add(t114894, Value(({ double t114893 = ({ double t114892 = (num(({ const Value t114890 = element(to_51783, k_51789); truthy(t114890) ? t114890 : Value(0.0); })) * num(size2_51784)); (t114892 - num(({ const Value t114891 = element(get(q2_51780, NM(100), SITE(77165)), k_51789); truthy(t114891) ? t114891 : Value(0.0); }))); }); (t114893 * (less(get(q2_51780, NM(171), SITE(77166)), Value(0.02), 0) ? 1.0 : e_51782)); }))); }); put(t114896, k_51789, t114895); t114895; }); });
}
(void)({ const Value t114899 = ({ const Value t114897[] = {element(a2_51786, k_51789), ({ const Value t114898 = element(get(q2_51780, NM(100), SITE(77168)), k_51789); truthy(t114898) ? t114898 : Value(0.0); }), Value(on13_51785)}; call(G.mix_26, undefined, t114897, uint32_t(3)); }); put(a2_51786, k_51789, t114899); t114899; });
}
}
return undefined;
}
// garment 46715
Value w8265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52172 = c[0]; Value P14_52173 = c[1]; Value k_52174 = c[2]; Value t116285 = c[3]; if (t116285.undef()) t116285 = Value(0.0); Value f3_52175 = t116285; Value t116286 = c[4]; if (t116286.undef()) t116286 = Value(0.0); Value g_52176 = t116286; 
(void)({ const Value t116288 = ({ const Value t116287[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_52174)}; call(P14_52173, undefined, t116287, uint32_t(1)); }); set(c2_52172, NM(49), t116288, SITE(78552)); t116288; });
(void)({ const Value t116289 = c2_52172; invoke(t116289, NM(132), SITE(78553), nullptr, uint32_t(0)); });
if ((equal(k_52174, Value(0.0)) || equal(k_52174, Value(4.0)))) {
{
double W6_52177 = (truthy(k_52174) ? 0.35 : 0.8); double H5_52178 = (truthy(k_52174) ? 0.9 : 1.3);
(void)({ const Value t116290 = c2_52172; ({ const Value t116291[] = {Value((-W6_52177)), Value(0.0)}; invoke(t116290, NM(139), SITE(78554), t116291, uint32_t(2)); }); });
(void)({ const Value t116292 = c2_52172; ({ const Value t116293[] = {Value(0.0), Value((0.06 * num(g_52176))), Value(W6_52177), Value(0.0)}; invoke(t116292, NM(322), SITE(78555), t116293, uint32_t(4)); }); });
(void)({ const Value t116294 = c2_52172; ({ const Value t116295[] = {Value((W6_52177 + (0.25 * num(f3_52175)))), Value(((-H5_52178) * 0.5)), Value((W6_52177 + (0.3 * num(g_52176)))), Value((-H5_52178))}; invoke(t116294, NM(322), SITE(78556), t116295, uint32_t(4)); }); });
(void)({ const Value t116296 = c2_52172; ({ const Value t116297[] = {Value(0.0), Value(((-H5_52178) + (0.2 * num(f3_52175)))), Value(((-W6_52177) + (0.3 * num(g_52176)))), Value(((-H5_52178) + (0.1 * num(f3_52175))))}; invoke(t116296, NM(322), SITE(78557), t116297, uint32_t(4)); }); });
(void)({ const Value t116298 = c2_52172; ({ const Value t116299[] = {Value(((-W6_52177) + (0.25 * num(f3_52175)))), Value(((-H5_52178) * 0.5)), Value((-W6_52177)), Value(0.0)}; invoke(t116298, NM(322), SITE(78558), t116299, uint32_t(4)); }); });
}
} else {
if (equal(k_52174, Value(1.0))) {
{
(void)({ const Value t116300 = c2_52172; ({ const Value t116301[] = {Value((-0.24)), Value(0.0)}; invoke(t116300, NM(139), SITE(78559), t116301, uint32_t(2)); }); });
(void)({ const Value t116302 = c2_52172; ({ const Value t116303[] = {Value(0.24), Value(0.0)}; invoke(t116302, NM(138), SITE(78560), t116303, uint32_t(2)); }); });
(void)({ const Value t116304 = c2_52172; ({ const Value t116305[] = {Value((0.62 + (0.1 * num(g_52176)))), Value(((-0.3) + (0.25 * num(f3_52175))))}; invoke(t116304, NM(138), SITE(78561), t116305, uint32_t(2)); }); });
(void)({ const Value t116306 = c2_52172; ({ const Value t116307[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_52175))))}; invoke(t116306, NM(138), SITE(78562), t116307, uint32_t(2)); }); });
(void)({ const Value t116308 = c2_52172; ({ const Value t116309[] = {Value(0.26), Value((-0.24))}; invoke(t116308, NM(138), SITE(78563), t116309, uint32_t(2)); }); });
(void)({ const Value t116310 = c2_52172; ({ const Value t116311[] = {Value((0.3 + (0.1 * num(f3_52175)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_52175)))), Value((-0.78))}; invoke(t116310, NM(322), SITE(78564), t116311, uint32_t(4)); }); });
(void)({ const Value t116312 = c2_52172; ({ const Value t116313[] = {Value(((-0.24) + (0.2 * num(f3_52175)))), Value((-0.76))}; invoke(t116312, NM(138), SITE(78565), t116313, uint32_t(2)); }); });
(void)({ const Value t116314 = c2_52172; ({ const Value t116315[] = {Value(((-0.28) + (0.1 * num(f3_52175)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t116314, NM(322), SITE(78566), t116315, uint32_t(4)); }); });
(void)({ const Value t116316 = c2_52172; ({ const Value t116317[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_52175))))}; invoke(t116316, NM(138), SITE(78567), t116317, uint32_t(2)); }); });
(void)({ const Value t116318 = c2_52172; ({ const Value t116319[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_52175))))}; invoke(t116318, NM(138), SITE(78568), t116319, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t116320 = c2_52172; ({ const Value t116321[] = {Value((-0.22)), Value(0.0)}; invoke(t116320, NM(139), SITE(78569), t116321, uint32_t(2)); }); });
(void)({ const Value t116322 = c2_52172; ({ const Value t116323[] = {Value(0.22), Value(0.0)}; invoke(t116322, NM(138), SITE(78570), t116323, uint32_t(2)); }); });
(void)({ const Value t116324 = c2_52172; ({ const Value t116325[] = {Value((0.3 + (0.15 * num(f3_52175)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_52175)))), Value((-1.02))}; invoke(t116324, NM(322), SITE(78571), t116325, uint32_t(4)); }); });
(void)({ const Value t116326 = c2_52172; ({ const Value t116327[] = {Value((0.07 + (0.35 * num(f3_52175)))), Value((-1.02))}; invoke(t116326, NM(138), SITE(78572), t116327, uint32_t(2)); }); });
(void)({ const Value t116328 = c2_52172; ({ const Value t116329[] = {Value(0.0), Value((-0.34))}; invoke(t116328, NM(138), SITE(78573), t116329, uint32_t(2)); }); });
(void)({ const Value t116330 = c2_52172; ({ const Value t116331[] = {Value(((-0.09) + (0.35 * num(g_52176)))), Value((-1.0))}; invoke(t116330, NM(138), SITE(78574), t116331, uint32_t(2)); }); });
(void)({ const Value t116332 = c2_52172; ({ const Value t116333[] = {Value(((-0.26) + (0.35 * num(g_52176)))), Value((-0.98))}; invoke(t116332, NM(138), SITE(78575), t116333, uint32_t(2)); }); });
(void)({ const Value t116334 = c2_52172; ({ const Value t116335[] = {Value(((-0.26) + (0.1 * num(g_52176)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t116334, NM(322), SITE(78576), t116335, uint32_t(4)); }); });
}
}
}
(void)({ const Value t116336 = c2_52172; invoke(t116336, NM(137), SITE(78577), nullptr, uint32_t(0)); });
(void)({ const Value t116337 = c2_52172; invoke(t116337, NM(134), SITE(78578), nullptr, uint32_t(0)); });
(void)({ const Value t116338 = c2_52172; invoke(t116338, NM(136), SITE(78579), nullptr, uint32_t(0)); });
return undefined;
}
// hitch 47346
Value w8311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52410 = c[0]; Value out7_52411 = c[1]; 
const Value t117234 = K_52410; needObject(t117234); Value here3_52412 = get(t117234, NM(91), SITE(79269));
if (truthy(({ const bool t117235 = !less(get(here3_52412, NM(2693), SITE(79270)), Value(1.4), 1); t117235 ? Value(t117235) : get(K_52410, NM(387), SITE(79271)); }))) {
return undefined;
}
double G14_52413 = 5200.0; Value S37_52414 = get(get(self, NM(32), SITE(79272)), NM(72), SITE(79273));
{ Box* i_52415 = box(Value(std::floor(((num(get(K_52410, NM(88), SITE(79274))) - 5.0) / G14_52413))));
for (bool t117236 = false;; t117236 = true) { if (t117236) { i_52415 = box(i_52415->v); (i_52415->v = Value((num(i_52415->v) + 1.0)));
 } if (!({ Value t117237 = i_52415->v; less(t117237, Value(std::floor((num(add(get(K_52410, NM(89), SITE(79275)), Value(5.0))) / G14_52413))), 2); })) break;
{
double X_52416 = (num(({ Value t117239 = add(i_52415->v, Value(0.2)); add(t117239, Value((0.6 * num(({ const Value t117238[] = {S37_52414, Value(1340.0), i_52415->v}; call(G.hash_29, undefined, t117238, uint32_t(3)); }))))); })) * G14_52413);
if (((((X_52416 < (num(get(K_52410, NM(88), SITE(79276))) - 3.0)) || less(Value(X_52416), add(get(K_52410, NM(89), SITE(79277)), Value(3.0)), 1)) || less(({ const Value t117240[] = {S37_52414, Value(1341.0), i_52415->v}; call(G.hash_29, undefined, t117240, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t117241 = K_52410; ({ const Value t117242[] = {Value(X_52416), Value(40.0)}; invoke(t117241, NM(269), SITE(79278), t117242, uint32_t(2)); }); })))) {
continue;
}
Value z_52417 = add(get(K_52410, NM(1359), SITE(79279)), Value(1.6));
(void)({ const Value t117243 = out7_52411; ({ const Value t117244[] = {listed({z_52417, Value(function(w8312, "", 0, {K_52410, z_52417, here3_52412, Value(X_52416), S37_52414, Value(reinterpret_cast<uint64_t>(i_52415), 0), self}, 2))})}; invoke(t117243, NM(5), SITE(79280), t117244, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 48013
Value w8369(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52894 = c.fn->held_()[0]; const Value q2_52929 = c.fn->held_()[1];   
return ({ const Value t118278 = get(self, NM(1010), SITE(80160)); ({ const Value t118279[] = {K_52894, q2_52929}; invoke(t118278, NM(2732), SITE(80161), t118279, uint32_t(2)); }); });
}
// casa 53859
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54016 = c[0]; Value a2_54017 = c[1]; Value b_54018 = c[2]; Value w_54019 = c[3]; Value f3_54020 = c[4]; Value s2_54021 = c[5]; Value t120226 = c[6]; if (t120226.undef()) t120226 = Value(object()); Value o_54022 = t120226; 
double h4_54023 = ((num(f3_54020) * 3.0) + 0.8); Value q2_54024 = ({ Value t120228 = G.SKIN3_1443; element(t120228, double(i32((num(({ const Value t120227[] = {s2_54021, Value(1.0)}; call(G.hash_29, undefined, t120227, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t120229 = P14_54016; ({ const Value t120230[] = {a2_54017, b_54018, w_54019, Value(h4_54023), q2_54024}; invoke(t120229, NM(204), SITE(81476), t120230, uint32_t(5)); }); });
(void)({ const Value t120231 = P14_54016; ({ const Value t120232[] = {listed({listed({Value((num(a2_54017) - 0.6)), Value((num(add(b_54018, Value(h4_54023))) - 0.1))}), listed({add(a2_54017, Value(1.6)), add(add(b_54018, Value(h4_54023)), Value(1.7))}), listed({Value((num(add(a2_54017, w_54019)) - 1.6)), add(add(b_54018, Value(h4_54023)), Value(1.7))}), listed({add(add(a2_54017, w_54019), Value(0.6)), Value((num(add(b_54018, Value(h4_54023))) - 0.1))})}), ({ const Value t120233 = P14_54016; ({ const Value t120234[] = {G.TERRA_1444}; invoke(t120233, NM(209), SITE(81477), t120234, uint32_t(1)); }); })}; invoke(t120231, NM(203), SITE(81478), t120232, uint32_t(2)); }); });
double n3_54025 = Jmax(2.0, Jround((num(w_54019) / 3.0))); double d_54026 = (num(w_54019) / n3_54025);
if (less(get(P14_54016, NM(191), SITE(81479)), Value(1.6), 1)) {
{
Value sh2_54027 = ({ Value t120236 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t120236, double(i32((num(({ const Value t120235[] = {s2_54021, Value(2.0)}; call(G.hash_29, undefined, t120235, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_54028 = 0.0;
for (; (e_54028 < n3_54025); (e_54028 = (e_54028 + 1.0))) {
{ double g_54029 = 0.0;
for (; less(Value(g_54029), f3_54020, 0); (g_54029 = (g_54029 + 1.0))) {
(void)({ const Value t120239 = P14_54016; ({ const Value t120240[] = {Value((num(add(a2_54017, Value((d_54026 * (e_54028 + 0.5))))) - 1.0)), add(add(b_54018, Value((g_54029 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh2_54027, Value(false)}; invoke(t120239, NM(204), SITE(81480), t120240, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t120241 = P14_54016; ({ const Value t120242[] = {Value((num(add(a2_54017, Value((d_54026 * 0.5)))) - 0.5)), add(b_54018, Value(1.0)), Value(n3_54025), f3_54020, Value(d_54026), Value(3.0), Value(1.0), Value(1.6), s2_54021}; invoke(t120241, NM(214), SITE(81481), t120242, uint32_t(9)); }); });
if (truthy(get(o_54022, NM(146), SITE(81482)))) {
{ double e_54030 = 0.0;
for (; (e_54030 < n3_54025); (e_54030 = (e_54030 + 1.0))) {
{
Value x_54031 = add(a2_54017, Value((d_54026 * (e_54030 + 0.5))));
(void)({ const Value t120244 = P14_54016; ({ const Value t120245[] = {listed({listed({Value((num(x_54031) - 0.9)), b_54018}), listed({Value((num(x_54031) - 0.9)), add(b_54018, Value(1.8))}), listed({x_54031, add(b_54018, Value(2.6))}), listed({add(x_54031, Value(0.9)), add(b_54018, Value(1.8))}), listed({add(x_54031, Value(0.9)), b_54018})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t120244, NM(203), SITE(81483), t120245, uint32_t(3)); }); });
}
} }
}
return Value(h4_54023);
}
// function 53980
Value w8523(const Call& c) { (void)c;     Value __54105 = c[0]; Value e_54106 = c[1]; 
return listed({add(Value(6.0), e_54106), Value((8.0 - (double(i32(num(e_54106)) & i32(1.0)) * 0.5)))});
}
// lakeferry 53989
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value K_54108 = c[0]; Value i_54109 = c[1]; Value T4_54110 = c[2]; 
for (Walk t120459(listed({Value(0.0), Value(1.0)})); t120459.next();) { Value e_54111 = t120459.now();
{
(void)({ const Value t120460 = get(K_54108, NM(99), SITE(81583)); invoke(t120460, NM(54), SITE(81584), nullptr, uint32_t(0)); });
Value A3_54112 = ({ const Value t120461[] = {K_54108, i_54109, ({ Obj* t120462 = object(2); copyInto(t120462, T4_54110); t120462->put(NM(97), Value(function(w8525, "r", 1, {T4_54110, e_54111}, 2))); Value{t120462}; }), Value((truthy(e_54111) ? 5.0 : 5.4)), Value(680.0), Value(({ double t120463 = Jmax(150.0, num(get(i_54109, NM(74), SITE(81585)))); (t120463 + (num(e_54111) * 34.0)); }))}; call(G.afloat2_1449, undefined, t120461, uint32_t(6)); });
if (truthy(A3_54112)) {
{
Value P14_54114 = ({ Value t120465 = get(A3_54112, NM(798), SITE(81586)); f89(K_54108, t120465, made(SHAPE(171), {Value(({ Value t120464 = get(A3_54112, NM(85), SITE(81587)); (num(t120464) * (truthy(e_54111) ? (-1.0) : 1.0)); }))})); }); Value w_54115 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_54111)) {
{
(void)({ const Value t120466 = P14_54114; ({ const Value t120467[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t120466, NM(203), SITE(81588), t120467, uint32_t(2)); }); });
(void)({ const Value t120468 = P14_54114; ({ const Value t120469[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t120468, NM(205), SITE(81589), t120469, uint32_t(3)); }); });
(void)({ const Value t120470 = P14_54114; ({ const Value t120471[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_54115}; invoke(t120470, NM(203), SITE(81590), t120471, uint32_t(2)); }); });
(void)({ const Value t120472 = P14_54114; ({ const Value t120473[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_54109, NM(72), SITE(81591)), Value(4.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120472, NM(214), SITE(81592), t120473, uint32_t(10)); }); });
(void)({ const Value t120474 = get(K_54108, NM(99), SITE(81593)); invoke(t120474, NM(61), SITE(81594), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t120475[] = {K_54108, P14_54114, Value((-26.0)), Value(40.0)}; call(G.wake3_1450, undefined, t120475, uint32_t(4)); });
(void)({ const Value t120476 = P14_54114; ({ const Value t120477[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_54115}; invoke(t120476, NM(203), SITE(81595), t120477, uint32_t(2)); }); });
(void)({ const Value t120478 = P14_54114; ({ const Value t120479[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_54112, NM(191), SITE(81596))))))}; invoke(t120478, NM(205), SITE(81597), t120479, uint32_t(3)); }); });
(void)({ const Value t120480 = P14_54114; ({ const Value t120481[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_54115}; invoke(t120480, NM(204), SITE(81598), t120481, uint32_t(5)); }); });
(void)({ const Value t120482 = P14_54114; ({ const Value t120483[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_54109, NM(72), SITE(81599)), made(SHAPE(408), {Value(1.0)})}; invoke(t120482, NM(214), SITE(81600), t120483, uint32_t(10)); }); });
(void)({ const Value t120484 = P14_54114; ({ const Value t120485[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_54115}; invoke(t120484, NM(204), SITE(81601), t120485, uint32_t(5)); }); });
(void)({ const Value t120486 = P14_54114; ({ const Value t120487[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_54109, NM(72), SITE(81602)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120486, NM(214), SITE(81603), t120487, uint32_t(10)); }); });
(void)({ const Value t120488 = P14_54114; ({ const Value t120489[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_54115}; invoke(t120488, NM(203), SITE(81604), t120489, uint32_t(2)); }); });
(void)({ const Value t120490 = P14_54114; ({ const Value t120491[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t120490, NM(204), SITE(81605), t120491, uint32_t(5)); }); });
(void)({ const Value t120492 = P14_54114; ({ const Value t120493[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_54114, NM(196), SITE(81606)), Value(0.9)}; invoke(t120492, NM(205), SITE(81607), t120493, uint32_t(3)); }); });
if ((less(get(get(K_54108, NM(190), SITE(81608)), NM(321), SITE(81609)), Value((-2.0)), 1) && less(get(get(K_54108, NM(91), SITE(81610)), NM(69), SITE(81611)), Value(0.2), 0))) {
{ double q2_54116 = 0.0;
for (; (q2_54116 < 8.0); (q2_54116 = (q2_54116 + 1.0))) {
(void)({ const Value t120495 = P14_54114; ({ const Value t120496[] = {Value(((-16.0) + (q2_54116 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t120497 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t120497, Jmod(q2_54116, 3.0)); }), Value(false)}; invoke(t120495, NM(204), SITE(81612), t120496, uint32_t(6)); }); });
} }
}
(void)({ const Value t120498[] = {K_54108, P14_54114, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_273, undefined, t120498, uint32_t(5)); });
}
}
(void)({ const Value t120499 = get(K_54108, NM(99), SITE(81613)); invoke(t120499, NM(61), SITE(81614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54089
Value w8530(const Call& c) { (void)c;     Value e_54155 = c[0]; 
return listed({listed({Value((64.0 + (num(e_54155) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_54155) * 5.0))), Value((-1.0))})});
}
// h4 54669
Value f8581(Value q2_54545, Value T4_54540, Value p_54541) { Globals& G = *now_; 
return ({ const Value t121736[] = {({ double t121737 = (num(get(T4_54540, NM(192), SITE(82396))) * 7.0); add(Value(t121737), get(p_54541, NM(78), SITE(82397))); }), Value(double(i32(num(get(T4_54540, NM(74), SITE(82398)))) | i32(0.0))), q2_54545}; call(G.hash_29, undefined, t121736, uint32_t(3)); });
}
Value w8581(const Call& c) { (void)c; const Value T4_54540 = c.fn->held_()[0]; const Value p_54541 = c.fn->held_()[1]; return Value(f8581(c[0], T4_54540, p_54541)); }
// X 54753
Value w8598(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54621 = c.fn->held_()[0]; const double d_54622 = num(c.fn->held_()[1]); const Value sd_54623 = c.fn->held_()[2];  Value z_54624 = c[0]; 
return ({ Value t121905 = ({ Value t121901 = get(i_54621, NM(81), SITE(82501)); add(t121901, Value(((d_54622 * (num(z_54624) - 70.0)) * 0.1))); }); add(t121905, Value(({ double t121904 = (34.0 * std::sin(({ double t121902 = ((num(z_54624) - 70.0) / 150.0); (t121902 + Jmod(num(sd_54623), 6.0)); }))); (t121904 * num(({ const Value t121903[] = {Value(((num(z_54624) - 70.0) / 260.0))}; call(G.clamp_25, undefined, t121903, uint32_t(1)); }))); }))); });
}
// P14 54935
Value f8614(Value l_54694, Value f3_54695, Value c2_54668, Value x_54690, double d_54669, double m3_54692, Value y_54691, Value K_54666) { 
(void)({ const Value t122187 = c2_54668; invoke(t122187, NM(132), SITE(82669), nullptr, uint32_t(0)); });
(void)({ const Value t122188 = l_54694; ({ const Value t122189[] = {Value(function(w8615, "", 2, {c2_54668, x_54690, Value(d_54669), Value(m3_54692), y_54691}, 2))}; invoke(t122188, NM(12), SITE(82670), t122189, uint32_t(1)); }); });
(void)({ const Value t122190 = c2_54668; invoke(t122190, NM(137), SITE(82671), nullptr, uint32_t(0)); });
(void)({ const Value t122191 = f3_54695; set(c2_54668, NM(49), t122191, SITE(82672)); t122191; });
(void)({ const Value t122192 = c2_54668; invoke(t122192, NM(134), SITE(82673), nullptr, uint32_t(0)); });
(void)({ const Value t122193 = get(K_54666, NM(196), SITE(82674)); set(c2_54668, NM(131), t122193, SITE(82675)); t122193; });
(void)({ const double t122194 = ((m3_54692 > 2.5) ? 1.0 : 0.7); set(c2_54668, NM(135), Value(t122194), SITE(82676)); t122194; });
(void)({ const Value t122195 = c2_54668; invoke(t122195, NM(136), SITE(82677), nullptr, uint32_t(0)); });
return undefined;
}
// function 56139
Value w8758(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_55303 = c.fn->held_()[0]; const Value down5_55304 = c.fn->held_()[1]; const Value flat9_55305 = c.fn->held_()[2]; const Value tall_55306 = c.fn->held_()[3];  Value X_55307 = c[0]; Value z_55308 = c[1]; Value base9_55309 = c[2]; Value k_55310 = c[3]; Value sd_55311 = c[4]; 
double off3_55312 = Jmax(0.0, (num(z_55308) - 36.0)); double n3_55313 = ({ double t123399 = ({ double t123397 = (num(({ const Value t123395[] = {sd_55311, k_55310, Value((num(X_55307) / ((num(z_55308) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t123395, uint32_t(3)); })) * 0.6); (t123397 + (num(({ const Value t123396[] = {sd_55311, add(k_55310, Value(40.0)), Value((num(X_55307) / ((num(z_55308) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t123396, uint32_t(3)); })) * 0.28)); }); (t123399 + (num(({ const Value t123398[] = {sd_55311, add(k_55310, Value(80.0)), Value((num(X_55307) / ((num(z_55308) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t123398, uint32_t(3)); })) * 0.12)); }); Value side7_55314 = ({ const Value t123400[] = {Value(((num(({ const Value t123401[] = {sd_55311, Value(610.0), Value((num(X_55307) / 2600.0))}; call(G.noise_30, undefined, t123401, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t123400, uint32_t(3)); }); Value near11_55315 = add(add(base9_55309, Value(({ double t123403 = ((Jmin(off3_55312, 620.0) * num((less(side7_55314, Value(0.0), 1) ? up6_55303 : down5_55304))) * num(side7_55314)); (t123403 * num(({ const Value t123402[] = {Value(off3_55312), Value(0.0), flat9_55305}; call(G.ease_28, undefined, t123402, uint32_t(3)); }))); }))), Value(((off3_55312 * 0.035) * n3_55313)));
if (less(z_55308, Value(500.0), 0)) {
return near11_55315;
}
Value open10_55316 = ({ const Value t123404[] = {({ const Value t123405[] = {sd_55311, add(Value(614.0), k_55310), Value((num(X_55307) / (num(z_55308) * 1.5)))}; call(G.noise_30, undefined, t123405, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t123404, uint32_t(3)); }); double r_55317 = (1.0 - std::fabs(num(({ const Value t123406[] = {sd_55311, k_55310, Value((num(X_55307) / ((num(z_55308) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t123406, uint32_t(3)); })))); double far6_55318 = ({ Value t123409 = add(base9_55309, Value((({ double t123407 = (num(z_55308) * num(tall_55306)); (t123407 * (0.28 + (0.72 * num(open10_55316)))); }) * ((0.45 + ((0.55 * r_55317) * r_55317)) + (0.22 * n3_55313))))); (num(t123409) - (less(side7_55314, Value(0.0), 0) ? ({ double t123408 = (num(down5_55304) * 260.0); (t123408 * (-num(side7_55314))); }) : 0.0)); });
return ({ const Value t123410[] = {near11_55315, Value(far6_55318), ({ const Value t123411[] = {Value(std::log(num(z_55308))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_28, undefined, t123411, uint32_t(3)); })}; call(G.mix_26, undefined, t123410, uint32_t(3)); });
}
// function 57723
Value w8877(const Call& c) { (void)c;   const Value T4_55915 = c.fn->held_()[0];  Value q2_55933 = c[0]; 
return ({ const Value t125262 = T4_55915; ({ const Value t125263[] = {q2_55933}; invoke(t125262, NM(197), SITE(84549), t125263, uint32_t(1)); }); });
}
// function 61423
Value w9194(const Call& c) { (void)c;     Value e_57529 = c[0]; 
return listed({listed({Value((1.0 + (num(e_57529) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_57529) * 0.8))), Value(2.4)})});
}
// function 61425
Value w9195(const Call& c) { (void)c;     Value a2_57530 = c[0]; 
return listed({listed({a2_57530, Value(0.0)}), listed({a2_57530, Value(7.0)})});
}
// function 62155
Value w9285(const Call& c) { (void)c;   const Value d_58017 = c.fn->held_()[0];  const Value t130213 = listOf(c[0]); Value a2_58018 = element(t130213, 0.0); Value b_58019 = element(t130213, 1.0); 
return listed({Value((num(a2_58018) * num(d_58017))), b_58019});
}
// function 62221
Value w9292(const Call& c) { (void)c;     const Value t130334 = listOf(c[0]); Value a2_58058 = element(t130334, 0.0); Value b_58059 = element(t130334, 1.0); 
return listed({a2_58058, Value((5.6 - num(b_58059)))});
}
// over32 63657
Value w9428(const Call& c) { (void)c;     Value first3_58899 = c[0]; 
return Value(function(w9429, "", 9, {first3_58899}, 2));
}
// function 64404
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59195 = c[0]; 
return ({ const Value t132908[] = {s2_59195, made(SHAPE(1559), {Value(0.3), Value(0.44)})}; call(G.round6_1801, undefined, t132908, uint32_t(2)); });
}
// picnic 65243
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value K_59767 = c[0]; Value q2_59768 = c[1]; Value T4_59769 = c[2]; 
Value P14_59770 = ({ const Value t134271[] = {K_59767, q2_59768, T4_59769}; call(G.straight2_1836, undefined, t134271, uint32_t(3)); }); Value stone2_59771 = ({ const Value t134272 = T4_59769; ({ const Value t134273[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t134272, NM(134), SITE(89985), t134273, uint32_t(1)); }); });
(void)({ double t134274 = (num(get(q2_59768, NM(81), SITE(89986))) - 1.4); Value t134275 = add(get(q2_59768, NM(74), SITE(89987)), Value(1.0)); Value t134276 = get(q2_59768, NM(78), SITE(89988)); f2458(K_59767, TX(1894), Value(t134274), t134275, Value(4.6), t134276, Value(function(w9630, "", 1, {T4_59769}, 2)), undefined, undefined); });
(void)({ const Value t134277 = P14_59770; ({ const Value t134278[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_59771}; invoke(t134277, NM(204), SITE(89989), t134278, uint32_t(5)); }); });
(void)({ const Value t134279 = P14_59770; ({ const Value t134280[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_59771}; invoke(t134279, NM(204), SITE(89990), t134280, uint32_t(5)); }); });
for (Walk t134281(listed({Value((-1.5)), Value(1.1)})); t134281.next();) { Value a2_59773 = t134281.now();
(void)({ const Value t134282 = P14_59770; ({ const Value t134283[] = {a2_59773, Value(0.0), Value(0.5), Value(0.42), stone2_59771}; invoke(t134282, NM(204), SITE(89991), t134283, uint32_t(5)); }); });
}
if (less(({ const Value t134284 = T4_59769; ({ const Value t134285[] = {Value(2.0)}; invoke(t134284, NM(97), SITE(89992), t134285, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t134286[] = {K_59767, ({ const Value t134287[] = {K_59767, get(q2_59768, NM(78), SITE(89993)), Value((-0.6))}; call(G.day10_1819, undefined, t134287, uint32_t(3)); }), Value(function(w9631, "", 0, {K_59767, q2_59768, T4_59769}, 2))}; call(G.show_1821, undefined, t134286, uint32_t(3)); });
}
(void)({ const Value t134288 = P14_59770; ({ const Value t134289[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t134290 = T4_59769; ({ const Value t134291[] = {listed({Value(84.0), Value(120.0), Value(88.0)})}; invoke(t134290, NM(134), SITE(89994), t134291, uint32_t(1)); }); })}; invoke(t134288, NM(204), SITE(89995), t134289, uint32_t(5)); }); });
return undefined;
}
// wheel3 65322
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value K_59787 = c[0]; Value P14_59788 = c[1]; Value x_59789 = c[2]; Value y_59790 = c[3]; Value r_59791 = c[4]; Value n3_59792 = c[5]; Value col_59793 = c[6]; 
Value t_59794 = ({ const Value t134323 = K_59787; ({ const Value t134324[] = {TX(7212), Value((num(({ const Value t134325[] = {get(get(K_59787, NM(91), SITE(90024)), NM(285), SITE(90025)), Value(0.8), Value(9.0)}; call(G.clamp_25, undefined, t134325, uint32_t(3)); })) * 0.32))}; invoke(t134323, NM(335), SITE(90026), t134324, uint32_t(2)); }); }); Value l_59795 = Value(array());
{ double j_59796 = 0.0;
for (; less(Value(j_59796), n3_59792, 0); (j_59796 = (j_59796 + 1.0))) {
{
Value a2_59797 = add(t_59794, Value((({ double t134327 = j_59796; (t134327 * G.TAU34_1823); }) / num(n3_59792))));
(void)({ const Value t134328 = l_59795; ({ const Value t134329[] = {listed({listed({add(x_59789, Value(((std::cos(num(a2_59797)) * num(r_59791)) * 0.22))), add(y_59790, Value(((std::sin(num(a2_59797)) * num(r_59791)) * 0.24)))}), listed({add(x_59789, Value((std::cos(num(a2_59797)) * num(r_59791)))), add(y_59790, Value(((std::sin(num(a2_59797)) * num(r_59791)) * 1.06)))})})}; invoke(t134328, NM(5), SITE(90027), t134329, uint32_t(1)); }); });
}
} }
(void)({ const Value t134330 = P14_59788; ({ const Value t134331[] = {l_59795, col_59793, Value(Jmax(1.1, (((0.3 * num(get(P14_59788, NM(191), SITE(90028)))) * num(r_59791)) / 1.6)))}; invoke(t134330, NM(205), SITE(90029), t134331, uint32_t(3)); }); });
(void)({ const Value t134332 = get(K_59787, NM(99), SITE(90030)); invoke(t134332, NM(132), SITE(90031), nullptr, uint32_t(0)); });
(void)({ const Value t134333 = get(K_59787, NM(99), SITE(90032)); ({ const Value t134334[] = {({ const Value t134335 = P14_59788; ({ const Value t134336[] = {x_59789}; invoke(t134335, NM(76), SITE(90033), t134336, uint32_t(1)); }); }), ({ const Value t134337 = P14_59788; ({ const Value t134338[] = {y_59790}; invoke(t134337, NM(198), SITE(90034), t134338, uint32_t(1)); }); }), Value(({ double t134339 = (num(r_59791) * 0.72); (t134339 * num(get(P14_59788, NM(191), SITE(90035)))); })), Value(({ double t134340 = (num(r_59791) * 0.76); (t134340 * num(get(P14_59788, NM(191), SITE(90036)))); })), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134333, NM(133), SITE(90037), t134334, uint32_t(7)); }); });
(void)({ const Value t134341 = get(K_59787, NM(99), SITE(90038)); invoke(t134341, NM(136), SITE(90039), nullptr, uint32_t(0)); });
return undefined;
}
// shoes 66889
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60540 = c[0]; 
const Value t136643 = S37_60540; needObject(t136643); Value P14_60541 = get(t136643, NM(601), SITE(91588)); Value mat5_60542 = get(t136643, NM(197), SITE(91589)); Value r_60543 = get(t136643, NM(97), SITE(91590));
(void)({ const Value t136644 = P14_60541; ({ const Value t136645[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t136646[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_60542, undefined, t136646, uint32_t(1)); })}; invoke(t136644, NM(203), SITE(91591), t136645, uint32_t(2)); }); });
(void)({ const Value t136647 = S37_60540; ({ const Value t136648[] = {Value(function(w9793, "", 0, {P14_60541, mat5_60542, S37_60540}, 2))}; invoke(t136647, NM(1003), SITE(91592), t136648, uint32_t(1)); }); });
(void)({ const Value t136649[] = {S37_60540, Value((-0.7))}; call(G.seller_1893, undefined, t136649, uint32_t(2)); });
(void)({ const Value t136650[] = {S37_60540, listed({Value(1.2)})}; call(G.buyers_1894, undefined, t136650, uint32_t(2)); });
if (less(({ const Value t136651[] = {Value(9.0)}; call(r_60543, undefined, t136651, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t136652[] = {S37_60540, Value(1.6), ({ const Value t136653 = S37_60540; ({ const Value t136654[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136653, NM(887), SITE(91593), t136654, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136652, uint32_t(3)); });
}
return undefined;
}
// barber 69441
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value K_61880 = c[0]; Value q2_61881 = c[1]; Value T4_61882 = c[2]; 
Value P14_61883 = ({ const Value t140336[] = {K_61880, get(T4_61882, NM(0), SITE(93961)), get(T4_61882, NM(33), SITE(93962)), get(T4_61882, NM(191), SITE(93963)), get(T4_61882, NM(196), SITE(93964))}; call(G.pen4_1916, undefined, t140336, uint32_t(5)); }); Value f3_61884 = get(T4_61882, NM(134), SITE(93965));
(void)({ const Value t140337 = P14_61883; ({ const Value t140338[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t140339[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_61884, undefined, t140339, uint32_t(1)); })}; invoke(t140337, NM(204), SITE(93966), t140338, uint32_t(5)); }); });
(void)({ const Value t140340 = P14_61883; ({ const Value t140341[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t140342 = K_61880; ({ const Value t140343[] = {({ const Value t140344 = K_61880; ({ const Value t140345[] = {get(get(K_61880, NM(190), SITE(93967)), NM(238), SITE(93968)), G.WHITE12_1906, Value(0.3)}; invoke(t140344, NM(189), SITE(93969), t140345, uint32_t(3)); }); })}; invoke(t140342, NM(188), SITE(93970), t140343, uint32_t(1)); }); })}; invoke(t140340, NM(204), SITE(93971), t140341, uint32_t(5)); }); });
(void)({ const Value t140346[] = {K_61880, P14_61883, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t140347[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_61884, undefined, t140347, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t140346, uint32_t(6)); });
(void)({ const Value t140348 = P14_61883; ({ const Value t140349[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t140350[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_61884, undefined, t140350, uint32_t(1)); })}; invoke(t140348, NM(204), SITE(93972), t140349, uint32_t(5)); }); });
(void)({ const Value t140351 = K_61880; ({ const Value t140352[] = {get(q2_61881, NM(81), SITE(93973)), get(q2_61881, NM(74), SITE(93974)), ({ Obj* t140353 = object(4); copyInto(t140353, ({ const Value t140354 = K_61880; ({ const Value t140355[] = {get(q2_61881, NM(78), SITE(93975))}; invoke(t140354, NM(323), SITE(93976), t140355, uint32_t(1)); }); })); t140353->put(NM(84), TX(847)); t140353->put(NM(85), Value(1.0)); t140353->put(NM(102), TX(7306)); Value{t140353}; })}; invoke(t140351, NM(96), SITE(93977), t140352, uint32_t(3)); }); });
(void)({ const Value t140356 = K_61880; ({ const Value t140357[] = {Value((num(get(q2_61881, NM(81), SITE(93978))) - 0.62)), get(q2_61881, NM(74), SITE(93979)), ({ Obj* t140358 = object(3); copyInto(t140358, ({ const Value t140359 = K_61880; ({ const Value t140360[] = {add(get(q2_61881, NM(78), SITE(93980)), Value(1.0))}; invoke(t140359, NM(323), SITE(93981), t140360, uint32_t(1)); }); })); t140358->put(NM(84), TX(638)); t140358->put(NM(85), Value(1.0)); Value{t140358}; })}; invoke(t140356, NM(96), SITE(93982), t140357, uint32_t(3)); }); });
return undefined;
}
// shade5 69855
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value K_61975 = c[0]; Value a2_61976 = c[1]; 
return ({ const Value t140665 = K_61975; ({ const Value t140666[] = {G.BLACK11_1984, a2_61976}; invoke(t140665, NM(188), SITE(94196), t140666, uint32_t(2)); }); });
}
// ash 69906
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value X_62015 = c[0]; Value z_62016 = c[1]; Value base9_62017 = c[2]; Value k_62018 = c[3]; Value sd_62019 = c[4]; 
double n3_62020 = ({ double t140729 = (num(({ const Value t140727[] = {sd_62019, k_62018, Value((num(X_62015) / ((num(z_62016) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t140727, uint32_t(3)); })) * 0.6); (t140729 + (num(({ const Value t140728[] = {sd_62019, add(k_62018, Value(40.0)), Value((num(X_62015) / ((num(z_62016) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t140728, uint32_t(3)); })) * 0.3)); }); double off3_62021 = Jmax(0.0, (num(z_62016) - 60.0)); Value farm2_62022 = ({ const Value t140730[] = {({ const Value t140731[] = {sd_62019, Value(611.0), Value((num(X_62015) / 4200.0))}; call(G.noise_30, undefined, t140731, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t140730, uint32_t(3)); }); double r_62023 = (1.05 - Jhypot(num(({ const Value t140732[] = {sd_62019, add(k_62018, Value(100.0)), Value((num(X_62015) / ((num(z_62016) * 0.3) + 500.0)))}; call(G.noise_30, undefined, t140732, uint32_t(3)); })), 0.2));
double h4_62024 = ({ double t140734 = (num(base9_62017) - (less(z_62016, Value(60.0), 0) ? 0.5 : 1.0)); (t140734 + (less(z_62016, Value(60.0), 0) ? 0.0 : ({ double t140733 = (((num(farm2_62022) * Jmin(off3_62021, 1500.0)) * 0.15) * ((0.5 + (r_62023 * r_62023)) + (0.5 * n3_62020))); (t140733 + ((((1.0 - num(farm2_62022)) * Jmin(off3_62021, 600.0)) * 0.006) * (1.0 + (3.0 * n3_62020)))); }))); });
if (less(z_62016, Value(2500.0), 1)) {
{
(void)(h4_62024 = ({ double t140735 = h4_62024; (t140735 + ((((less(z_62016, Value(12000.0), 1) ? 420.0 : 120.0) * r_62023) * r_62023) * (0.5 + (0.5 * n3_62020)))); }));
for (Walk t140736(({ const Value t140738[] = {sd_62019, X_62015}; call(G.cones_1996, undefined, t140738, uint32_t(2)); })); t140736.next();) { const Value t140737 = listOf(t140736.now()); Value cx_62025 = element(t140737, 0.0); Value H5_62026 = element(t140737, 1.0);
(void)(h4_62024 = ({ double t140741 = h4_62024; Jmax(t140741, num(add(base9_62017, ({ const Value t140739[] = {Value(({ double t140740 = (num(X_62015) - num(cx_62025)); Jhypot(t140740, (num(z_62016) - G.PEAK2_1995)); })), H5_62026, Value(n3_62020)}; call(G.coneAt_1997, undefined, t140739, uint32_t(3)); })))); }));
}
}
}
return Value(h4_62024);
}
// function 70686
Value w10036(const Call& c) { (void)c;   const Value a2_62204 = c.fn->held_()[0];  Value __62205 = c[0]; Value e_62206 = c[1]; 
return listed({listed({add(Value((num(a2_62204) - 4.0)), e_62206), Value(0.15)}), listed({add(Value((num(a2_62204) - 4.0)), e_62206), Value(1.0)})});
}
// function 70886
Value w10057(const Call& c) { (void)c;     Value a2_62353 = c[0]; 
return listed({a2_62353, Value(3.4)});
}
// function 71207
Value w10086(const Call& c) { (void)c;   const Value l_62591 = c.fn->held_()[0];  Value e_62604 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_62591, e_62604), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_62591, e_62604), 0.0), Value(0.3)), add(element(element(l_62591, e_62604), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_62591, e_62604), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_62591, e_62604), 0.0)) - 0.3)), add(element(element(l_62591, e_62604), 1.0), Value(1.2))})})});
}
// ksar 72355
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63195 = c[0]; Value i_63196 = c[1]; Value T4_63197 = c[2]; 
const Value t144068 = T4_63197; needObject(t144068); Value r_63198 = get(t144068, NM(97), SITE(96178)); Value P14_63199 = ({ const Value t144069[] = {K_63195, T4_63197, ({ const Value t144070[] = {T4_63197}; call(G.flip_2027, undefined, t144070, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144069, uint32_t(4)); }); Value base9_63200 = ({ Value t144072 = G.MUD_2041; element(t144072, double(i32((num(({ const Value t144071[] = {Value(2.0)}; call(r_63198, undefined, t144071, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_63201 = less(get(T4_63197, NM(191), SITE(96179)), Value(2.4), 1);
for (Walk t144073(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t144073.next();) { Value a2_63202 = t144073.now();
(void)({ Value t144076 = ({ Value t144074 = get(i_63196, NM(81), SITE(96180)); add(t144074, Value((num(get(P14_63199, NM(85), SITE(96181))) * num(a2_63202)))); }); Value t144077 = add(get(i_63196, NM(74), SITE(96182)), Value(2.0)); double t144078 = (9.0 + (3.0 * num(({ const Value t144075[] = {add(a2_63202, Value(70.0))}; call(r_63198, undefined, t144075, uint32_t(1)); })))); double t144079 = double(i32(num(a2_63202)) & i32(7.0)); f2458(K_63195, TX(7329), t144076, t144077, Value(t144078), Value(t144079), get(T4_63197, NM(197), SITE(96183)), undefined, undefined); });
}
{ Box* y_63203 = box(Value(3.0));
for (bool t144080 = false;; t144080 = true) { if (t144080) { y_63203 = box(y_63203->v); (y_63203->v = Value((num(y_63203->v) - 1.0)));
 } if (!less(y_63203->v, Value(0.0), 3)) break;
{ Box* e_63204 = box(Value(0.0));
for (bool t144081 = false;; t144081 = true) { if (t144081) { e_63204 = box(e_63204->v); (e_63204->v = Value((num(e_63204->v) + 1.0)));
 } if (!({ Value t144082 = e_63204->v; less(t144082, Value((9.0 - num(y_63203->v))), 0); })) break;
{
double a2_63206 = ({ double t144085 = ({ double t144084 = ({ Value t144083 = e_63204->v; (num(t144083) - ((8.0 - num(y_63203->v)) / 2.0)); }); (t144084 * (7.4 - (0.3 * num(y_63203->v)))); }); (t144085 + (1.4 * num(f10169(1.0, i_63196, y_63203, e_63204)))); }); double w_63207 = (5.0 + (3.0 * num(f10169(2.0, i_63196, y_63203, e_63204)))); double b_63208 = (num(y_63203->v) * 3.0); bool tower5_63209 = less(f10169(3.0, i_63196, y_63203, e_63204), Value(0.3), 0); double h4_63210 = (tower5_63209 ? (9.0 + (4.0 * num(f10169(4.0, i_63196, y_63203, e_63204)))) : (4.6 + (3.0 * num(f10169(4.0, i_63196, y_63203, e_63204))))); Value col_63211 = ({ const Value t144086 = T4_63197; ({ const Value t144087[] = {({ const Value t144088 = K_63195; ({ const Value t144089[] = {base9_63200, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f10169(5.0, i_63196, y_63203, e_63204))))}; invoke(t144088, NM(189), SITE(96184), t144089, uint32_t(3)); }); })}; invoke(t144086, NM(197), SITE(96185), t144087, uint32_t(1)); }); }); double ww_63212 = (tower5_63209 ? 4.4 : w_63207); double t_63213 = (ww_63212 * 0.1);
(void)({ const Value t144090 = P14_63199; ({ const Value t144091[] = {listed({listed({Value(((a2_63206 - (ww_63212 / 2.0)) - t_63213)), Value((b_63208 - 1.0))}), listed({Value(((a2_63206 - (ww_63212 / 2.0)) + t_63213)), Value((b_63208 + h4_63210))}), listed({Value(((a2_63206 + (ww_63212 / 2.0)) - t_63213)), Value((b_63208 + h4_63210))}), listed({Value(((a2_63206 + (ww_63212 / 2.0)) + t_63213)), Value((b_63208 - 1.0))})}), col_63211}; invoke(t144090, NM(203), SITE(96186), t144091, uint32_t(2)); }); });
if (tower5_63209) {
{
for (Walk t144092(listed({Value((-1.0)), Value(1.0)})); t144092.next();) { Value d_63215 = t144092.now();
(void)({ const Value t144093 = P14_63199; ({ const Value t144094[] = {listed({listed({Value((a2_63206 + (num(d_63215) * ((ww_63212 / 2.0) - t_63213)))), Value((b_63208 + h4_63210))}), listed({Value((a2_63206 + (num(d_63215) * ((ww_63212 / 2.0) - t_63213)))), Value(((b_63208 + h4_63210) + 1.3))}), listed({Value((a2_63206 + (num(d_63215) * (((ww_63212 / 2.0) - t_63213) - 0.5)))), Value(((b_63208 + h4_63210) + 0.9))}), listed({Value((a2_63206 + (num(d_63215) * (((ww_63212 / 2.0) - t_63213) - 0.9)))), Value((b_63208 + h4_63210))})}), col_63211}; invoke(t144093, NM(203), SITE(96187), t144094, uint32_t(2)); }); });
}
if (big3_63201) {
{
Value l_63216 = Value(array());
{ double k_63217 = 0.0;
for (; (k_63217 < 4.0); (k_63217 = (k_63217 + 1.0))) {
(void)({ const Value t144096 = l_63216; ({ const Value t144097[] = {listed({listed({Value(((a2_63206 - (ww_63212 * 0.28)) + ((k_63217 * ww_63212) * 0.19))), Value(((b_63208 + h4_63210) - 1.0))}), listed({Value(((a2_63206 - (ww_63212 * 0.28)) + ((k_63217 * ww_63212) * 0.19))), Value(((b_63208 + h4_63210) - 2.4))})})}; invoke(t144096, NM(5), SITE(96188), t144097, uint32_t(1)); }); });
} }
(void)({ const Value t144098 = P14_63199; ({ const Value t144099[] = {l_63216, ({ const Value t144100[] = {K_63195, Value(0.34)}; call(G.shade6_2026, undefined, t144100, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_63197, NM(191), SITE(96189))))))}; invoke(t144098, NM(205), SITE(96190), t144099, uint32_t(3)); }); });
(void)({ const Value t144101 = P14_63199; ({ const Value t144102[] = {listed({listed({listed({Value((a2_63206 - (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 0.5))}), listed({Value((a2_63206 + (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 0.5))})}), listed({listed({Value((a2_63206 - (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 2.9))}), listed({Value((a2_63206 + (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 2.9))})})}), ({ const Value t144103[] = {K_63195, Value(0.22)}; call(G.shade6_2026, undefined, t144103, uint32_t(2)); }), Value(0.8)}; invoke(t144101, NM(205), SITE(96191), t144102, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t144104 = P14_63199; ({ const Value t144105[] = {Value((a2_63206 - 0.3)), Value((b_63208 + (h4_63210 * 0.5))), Value(0.6), Value(0.8), ({ const Value t144106[] = {K_63195, f10169(6.0, i_63196, y_63203, e_63204), G.OIL_2023}; call(G.pane3_1915, undefined, t144106, uint32_t(3)); })}; invoke(t144104, NM(204), SITE(96192), t144105, uint32_t(5)); }); });
if (less(f10169(7.0, i_63196, y_63203, e_63204), Value(0.5), 0)) {
(void)({ const Value t144107 = P14_63199; ({ const Value t144108[] = {Value((a2_63206 + (ww_63212 * 0.2))), Value((b_63208 + (h4_63210 * 0.62))), Value(0.5), Value(0.6), ({ const Value t144109[] = {K_63195, f10169(8.0, i_63196, y_63203, e_63204), G.OIL_2023}; call(G.pane3_1915, undefined, t144109, uint32_t(3)); })}; invoke(t144107, NM(204), SITE(96193), t144108, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t144110 = P14_63199; ({ const Value t144111[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t144112 = T4_63197; ({ const Value t144113[] = {base9_63200}; invoke(t144112, NM(197), SITE(96194), t144113, uint32_t(1)); }); })}; invoke(t144110, NM(203), SITE(96195), t144111, uint32_t(2)); }); });
(void)({ const Value t144114 = P14_63199; ({ const Value t144115[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t144116[] = {K_63195, Value(0.55)}; call(G.shade6_2026, undefined, t144116, uint32_t(2)); })}; invoke(t144114, NM(456), SITE(96196), t144115, uint32_t(2)); }); });
if (less(get(get(K_63195, NM(190), SITE(96197)), NM(179), SITE(96198)), Value(0.01), 1)) {
(void)({ const Value t144117[] = {K_63195, P14_63199, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2023, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t144117, uint32_t(6)); });
}
return undefined;
}
// function 72512
Value w10182(const Call& c) { (void)c;   const Value r_63320 = c.fn->held_()[0]; Box* e_63323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_63325 = c[0]; 
return ({ const Value t144491[] = {add(a2_63325, Value((num(e_63323->v) * 7.0)))}; call(r_63320, undefined, t144491, uint32_t(1)); });
}
// woolmules 72995
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value K_63667 = c[0]; Value q2_63668 = c[1]; Value T4_63669 = c[2]; 
double dir_63670 = (less(({ const Value t145531 = T4_63669; ({ const Value t145532[] = {Value(1.0)}; invoke(t145531, NM(97), SITE(97092), t145532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145534 = listOf(({ const Value t145533[] = {K_63667, T4_63669, Value(0.9), Value(36.0)}; call(G.pace2_2052, undefined, t145533, uint32_t(4)); })); Value u_63671 = element(t145534, 0.0); Value a2_63672 = element(t145534, 1.0); Value f3_63673 = get(T4_63669, NM(134), SITE(97093));
(void)({ const Value t145535[] = {K_63667, a2_63672, Value(function(w10234, "", 0, {K_63667, q2_63668, Value(dir_63670), u_63671, T4_63669, f3_63673}, 2))}; call(G.faded_2053, undefined, t145535, uint32_t(3)); });
return undefined;
}
// species 75096
Value w10404(const Call& c) { (void)c;     Value r_64215 = c[0]; 
return (less(r_64215, Value(0.3), 0) ? listed({TX(7379), Value(6.0), Value(12.0)}) : (less(r_64215, Value(0.5), 0) ? listed({TX(1017), Value(2.4), Value(4.4)}) : (less(r_64215, Value(0.9), 0) ? listed({TX(7380), Value(7.0), Value(14.0)}) : listed({TX(7382), Value(1.0), Value(2.0)}))));
}
// function 75199
Value w10407(const Call& c) { (void)c;     Value q2_64218 = c[0]; 
return Value(!equal(element(q2_64218, 0.0), TX(827)));
}
// slashpine 75772
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64321 = c[0]; 
Value bark2_64322 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_64323 = listed({bark2_64322}); double n3_64324 = 8.0;
{ double i_64326 = 0.0;
for (; (i_64326 < n3_64324); (i_64326 = (i_64326 + 1.0))) {
{
double u_64327 = (i_64326 / (n3_64324 - 1.0)); double y_64328 = (0.58 + (0.38 * u_64327)); double d_64329 = (truthy(double(i32(i_64326) & i32(1.0))) ? 1.0 : (-1.0)); double w_64330 = ((0.17 - (0.11 * u_64327)) * (0.6 + (0.6 * num(({ const Value t146772[] = {s2_64321, Value(i_64326)}; call(G.hash_29, undefined, t146772, uint32_t(2)); })))));
(void)({ const Value t146773 = m3_64323; ({ const Value t146774[] = {({ const Value t146775[] = {Value(0.0), Value((y_64328 - 0.03)), Value(((d_64329 * w_64330) * 0.8)), Value((y_64328 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_1927, undefined, t146775, uint32_t(6)); })}; invoke(t146773, NM(5), SITE(97763), t146774, uint32_t(1)); }); });
(void)({ const Value t146776 = m3_64323; ({ const Value t146777[] = {({ const Value t146778[] = {Value(({ double t146779 = (num(s2_64321) * 17.0); (t146779 + i_64326); })), Value((d_64329 * w_64330)), Value((y_64328 + 0.03)), Value((0.085 - (0.03 * u_64327))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t146778, uint32_t(7)); })}; invoke(t146776, NM(5), SITE(97764), t146777, uint32_t(1)); }); });
}
} }
(void)({ const Value t146780 = m3_64323; ({ const Value t146781[] = {({ const Value t146782[] = {Value((num(s2_64321) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t146782, uint32_t(7)); })}; invoke(t146780, NM(5), SITE(97765), t146781, uint32_t(1)); }); });
Value g_64325 = ({ const Value t146783[] = {m3_64323}; call(G.many3_1926, undefined, t146783, uint32_t(1)); });
(void)({ const Value t146784 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_64325, NM(185), t146784, SITE(97766)); t146784; });
(void)({ const double t146785 = 16.0; set(g_64325, NM(1392), Value(t146785), SITE(97767)); t146785; });
(void)({ const Value t146786 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_64325, NM(305), t146786, SITE(97768)); t146786; });
return g_64325;
}
// function 77946
Value w10610(const Call& c) { (void)c;     const Value t150473 = listOf(c[0]); Value k_65530 = element(t150473, 0.0); Value g_65531 = element(t150473, 1.0); 
return listed({k_65530, Value(function(w10611, "", 0, {g_65531}, 2))});
}
// grid 78137
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65597 = c[0]; Value P14_65598 = c[1]; Value a2_65599 = c[2]; Value y_65600 = c[3]; Value w_65601 = c[4]; Value h4_65602 = c[5]; Value n3_65603 = c[6]; Value fl_65604 = c[7]; Value col_65605 = c[8]; Value s2_65606 = c[9]; Value t150661 = c[10]; if (t150661.undef()) t150661 = Value(0.68); Value u_65607 = t150661; Value t150662 = c[11]; if (t150662.undef()) t150662 = Value(0.56); Value v_65608 = t150662; 
Value g_65609 = Value(object()); const Value t150663 = K_65597; needObject(t150663); Value L2_65610 = get(t150663, NM(190), SITE(100175)); Value c2_65611 = get(t150663, NM(99), SITE(100176));
{ double e_65612 = 0.0;
for (; less(Value(e_65612), fl_65604, 0); (e_65612 = (e_65612 + 1.0))) {
{ double k_65613 = 0.0;
for (; less(Value(k_65613), n3_65603, 0); (k_65613 = (k_65613 + 1.0))) {
(void)({ const Value t150670 = ({ const Value t150667 = g_65609; const Value t150668 = Value(std::floor((num(({ const Value t150669[] = {s2_65606, Value(e_65612), Value(k_65613)}; call(G.hash_29, undefined, t150669, uint32_t(3)); })) * 6.0))); Value t150666 = element(t150667, t150668); if (!truthy(t150666)) { t150666 = Value(array()); put(t150667, t150668, t150666); } t150666; }); ({ const Value t150671[] = {listed({add(a2_65599, Value(((({ double t150672 = k_65613; (t150672 + ((1.0 - num(u_65607)) / 2.0)); }) * num(w_65601)) / num(n3_65603)))), add(y_65600, Value((((e_65612 + 0.24) * num(h4_65602)) / num(fl_65604))))})}; invoke(t150670, NM(5), SITE(100177), t150671, uint32_t(1)); }); });
} }
} }
for (Keys t150673(g_65609); t150673.next();) { Value key7_65614 = t150673.now();
{
(void)({ const Value t150674 = c2_65611; invoke(t150674, NM(132), SITE(100178), nullptr, uint32_t(0)); });
for (Walk t150675(element(g_65609, key7_65614)); t150675.next();) { const Value t150676 = listOf(t150675.now()); Value x_65615 = element(t150676, 0.0); Value b_65616 = element(t150676, 1.0);
(void)({ const Value t150677 = c2_65611; ({ const Value t150678[] = {({ const Value t150679 = P14_65598; ({ const Value t150680[] = {x_65615}; invoke(t150679, NM(76), SITE(100179), t150680, uint32_t(1)); }); }), ({ const Value t150681 = P14_65598; ({ const Value t150682[] = {add(b_65616, Value(((num(h4_65602) / num(fl_65604)) * num(v_65608))))}; invoke(t150681, NM(198), SITE(100180), t150682, uint32_t(1)); }); }), Value(({ double t150683 = ((num(w_65601) / num(n3_65603)) * num(u_65607)); (t150683 * num(get(P14_65598, NM(191), SITE(100181)))); })), Value(({ double t150684 = ((num(h4_65602) / num(fl_65604)) * num(v_65608)); (t150684 * num(get(P14_65598, NM(191), SITE(100182)))); }))}; invoke(t150677, NM(227), SITE(100183), t150678, uint32_t(4)); }); });
}
(void)({ const Value t150695 = ({ const Value t150685 = K_65597; ({ const Value t150686[] = {({ const Value t150687 = K_65597; ({ const Value t150688[] = {({ const Value t150689 = K_65597; ({ const Value t150690[] = {({ const Value t150691 = L2_65610; ({ const Value t150692[] = {col_65605}; invoke(t150691, NM(229), SITE(100184), t150692, uint32_t(1)); }); }), get(L2_65610, NM(238), SITE(100185)), Value((0.16 + (0.05 * num(key7_65614))))}; invoke(t150689, NM(189), SITE(100186), t150690, uint32_t(3)); }); }), ((Jmod(num(key7_65614), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2210), Value((0.9 * num(({ const Value t150693 = L2_65610; ({ const Value t150694[] = {Value(((num(key7_65614) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_65614))))}; invoke(t150693, NM(231), SITE(100187), t150694, uint32_t(2)); }); }))))}; invoke(t150687, NM(189), SITE(100188), t150688, uint32_t(3)); }); })}; invoke(t150685, NM(188), SITE(100189), t150686, uint32_t(1)); }); }); set(c2_65611, NM(49), t150695, SITE(100190)); t150695; });
(void)({ const Value t150696 = c2_65611; invoke(t150696, NM(134), SITE(100191), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78180
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value i_65651 = c[0]; 
return ({ Value t150750 = G.SHORES_2232; element(t150750, get(i_65651, NM(140), SITE(100213))); });
}
// dunes2 78186
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value X_65655 = c[0]; Value z_65656 = c[1]; Value base9_65657 = c[2]; Value k_65658 = c[3]; Value sd_65659 = c[4]; Value w_65660 = c[5]; Value land_65661 = c[6]; 
(void)({ const Value t150752 = land_65661; ({ const Value t150753[] = {X_65655, Value(1000000000.0), Value(0.0)}; invoke(t150752, NM(311), SITE(100216), t150753, uint32_t(3)); }); });
Value shore5_65662 = ({ const Value t150754[] = {land_65661, X_65655, add(({ const Value t150755[] = {sd_65659, X_65655}; call(G.SHORE_1921, undefined, t150755, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2230, undefined, t150754, uint32_t(4)); }); Value n3_65663 = ({ const Value t150756[] = {sd_65659, k_65658, X_65655, z_65656}; call(G.roll3_2228, undefined, t150756, uint32_t(4)); });
if (less(z_65656, shore5_65662, 0)) {
{
double top2_65664 = ({ double t150766 = ({ double t150764 = (({ Value t150759 = ({ const Value t150757[] = {z_65656, Value(58.0), Value(68.0)}; call(G.ease_28, undefined, t150757, uint32_t(3)); }); (num(t150759) * (1.0 - num(({ const Value t150758[] = {z_65656, Value(76.0), Value(92.0)}; call(G.ease_28, undefined, t150758, uint32_t(3)); })))); }) * 3.4); (t150764 * num(({ const Value t150760[] = {({ Value t150763 = ({ const Value t150761[] = {sd_65659, Value(1625.0), Value((num(X_65655) / 95.0))}; call(G.noise_30, undefined, t150761, uint32_t(3)); }); add(t150763, Value((0.4 * num(({ const Value t150762[] = {sd_65659, Value(1626.0), Value((num(X_65655) / 31.0))}; call(G.noise_30, undefined, t150762, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_28, undefined, t150760, uint32_t(3)); }))); }); (t150766 * (1.0 - (0.97 * num(({ const Value t150765[] = {w_65660, X_65655}; call(G.low5_2234, undefined, t150765, uint32_t(2)); }))))); });
return ({ Value t150771 = add(({ const Value t150767[] = {Value((num(base9_65657) - 0.5)), ({ const Value t150768[] = {Value(Jmax(2.2, (num(base9_65657) - 3.2))), Value(0.9), ({ const Value t150769[] = {z_65656, Value(66.0), shore5_65662}; call(G.ease_28, undefined, t150769, uint32_t(3)); })}; call(G.mix_26, undefined, t150768, uint32_t(3)); }), ({ const Value t150770[] = {z_65656, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t150770, uint32_t(3)); })}; call(G.mix_26, undefined, t150767, uint32_t(3)); }), Value(top2_65664)); add(t150771, Value((0.2 * num(n3_65663)))); });
}
}
return Value(((less(z_65656, Value(5000.0), 1) && less(({ const Value t150772[] = {sd_65659, add(k_65658, Value(200.0)), Value((num(X_65655) / 3400.0))}; call(G.noise_30, undefined, t150772, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_65656))) : (-8.0)));
}
// function 80335
Value w10807(const Call& c) { (void)c;   const Value X_66814 = c.fn->held_()[0]; const Value e_66815 = c.fn->held_()[1];  Value q2_66816 = c[0]; 
return Value(((equal(get(q2_66816, NM(9), SITE(102104)), TX(97)) && less(X_66814, add(get(q2_66816, NM(81), SITE(102105)), e_66815), 1)) && less(X_66814, Value((num(get(q2_66816, NM(82), SITE(102106))) - num(e_66815))), 0)));
}
// function 81094
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value e_66990 = c[0]; 
return ({ const Value t154663 = ({ const Value t154662[] = {e_66990}; call(G.day15_2292, undefined, t154662, uint32_t(1)); }); !truthy(t154663) ? t154663 : Value(less(get(get(e_66990, NM(91), SITE(102316)), NM(70), SITE(102317)), Value(14.0), 1)); });
}
// function 81393
Value w10892(const Call& c) { (void)c;     Value e_67009 = c[0]; 
return Value(less(get(get(e_67009, NM(91), SITE(102337)), NM(69), SITE(102338)), Value(0.2), 0));
}
// css2 81935
Value w10943(const Call& c) { (void)c;     Value q2_67191 = c[0]; Value t154947 = c[1]; if (t154947.undef()) t154947 = Value(1.0); Value a2_67192 = t154947; 
return glue({TX(73), Value(double(i32(num(element(q2_67191, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67191, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67191, 2.0))) | i32(0.0))), TX(25), (less(a2_67192, Value(0.004), 0) ? Value(0.0) : ({ const Value t154948 = Value(num(a2_67192)); ({ const Value t154949[] = {Value(3.0)}; invoke(t154948, NM(145), SITE(102566), t154949, uint32_t(1)); }); })), TX(74)});
}
// stall 82976
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67848 = c[0]; 
(void)({ const Value t156366 = E2_67848; ({ const Value t156367[] = {TX(6795), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_67848, NM(78), SITE(103254)))), 5.0))}; invoke(t156366, NM(421), SITE(103255), t156367, uint32_t(6)); }); });
if (less(get(E2_67848, NM(891), SITE(103256)), Value(0.2), 1)) {
{
(void)({ const Value t156368 = E2_67848; ({ const Value t156369[] = {Value(1.0), Value(0.5), made(SHAPE(1702), {({ Value t156370 = listed({TX(3644), TX(45), TX(900)}); element(t156370, Jmod(std::fabs(num(get(E2_67848, NM(78), SITE(103257)))), 3.0)); }), Value((-1.0)), TX(413), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t156368, NM(877), SITE(103258), t156369, uint32_t(5)); }); });
if (less(({ const Value t156371 = E2_67848; ({ const Value t156372[] = {Value(4.0)}; invoke(t156371, NM(97), SITE(103259), t156372, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t156373 = E2_67848; ({ const Value t156374[] = {Value(2.0), Value((-1.4)), made(SHAPE(1691), {TX(47), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t156373, NM(877), SITE(103260), t156374, uint32_t(5)); }); });
}
if (less(({ const Value t156375 = E2_67848; ({ const Value t156376[] = {Value(5.0)}; invoke(t156375, NM(97), SITE(103261), t156376, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156377 = E2_67848; ({ const Value t156378[] = {Value(3.0), Value(1.5), made(SHAPE(2), {TX(452), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t156377, NM(877), SITE(103262), t156378, uint32_t(5)); }); });
}
}
}
(void)({ const Value t156379[] = {E2_67848, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp4_2400, undefined, t156379, uint32_t(4)); });
return undefined;
}
// function 85736
Value w11202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68272 = c.fn->held_()[0]; const Value K_68271 = c.fn->held_()[1];   
Value s2_68273 = add(get(q2_68272, NM(169), SITE(103817)), Value(40.0));
{ double i_68274 = 0.0;
for (; (i_68274 < 1500.0); (i_68274 = (i_68274 + 1.0)), (void)(s2_68273 = add(s2_68273, Value(100.0)))) {
if (truthy(({ const Value t157258[] = {get(K_68271, NM(90), SITE(103818)), s2_68273}; call(G.roofOver_2342, undefined, t157258, uint32_t(2)); }))) {
return add(add(TX(7755), Value(Jmax(1.0, Jround((({ Value t157259 = s2_68273; (num(t157259) - num(get(q2_68272, NM(169), SITE(103819)))); }) / 1000.0))))), TX(7756));
}
} }
return TX(26);
}
// function 86741
Value w11263(const Call& c) { (void)c;     Value v_68658 = c[0]; 
return Value((num(v_68658) * 0.86));
}
// rock 86791
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_68678 = c[0]; Value i_68679 = c[1]; Value B8_68680 = c[2]; Value T4_68681 = c[3]; Value P14_68682 = c[4]; Value mat5_68683 = c[5]; Value F6_68684 = c[6]; 
const Value t158526 = K_68678; needObject(t158526); Value c2_68685 = get(t158526, NM(99), SITE(104544)); Value L2_68686 = get(t158526, NM(190), SITE(104545)); double y_68687 = 5.4;
for (Walk t158527(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t158527.next();) { Value x_68688 = t158527.now();
(void)({ const Value t158528 = P14_68682; ({ const Value t158529[] = {listed({listed({listed({x_68688, Value((y_68687 + 0.4))}), listed({x_68688, Value((y_68687 + 60.0))})})}), ({ const Value t158530[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_68683, undefined, t158530, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_68682, NM(191), SITE(104546))))))}; invoke(t158528, NM(205), SITE(104547), t158529, uint32_t(3)); }); });
}
for (Walk t158531(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t158531.next();) { Value x_68689 = t158531.now();
{
(void)({ const Value t158533 = ({ const Value t158532[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_68683, undefined, t158532, uint32_t(1)); }); set(c2_68685, NM(131), t158533, SITE(104548)); t158533; });
(void)({ const double t158534 = Jmax(1.0, (0.14 * num(get(P14_68682, NM(191), SITE(104549))))); set(c2_68685, NM(135), Value(t158534), SITE(104550)); t158534; });
(void)({ const Value t158535 = c2_68685; invoke(t158535, NM(132), SITE(104551), nullptr, uint32_t(0)); });
(void)({ const Value t158536 = c2_68685; ({ const Value t158537[] = {({ const Value t158538 = B8_68680; ({ const Value t158539[] = {x_68689}; invoke(t158538, NM(76), SITE(104552), t158539, uint32_t(1)); }); }), ({ const Value t158540 = B8_68680; ({ const Value t158541[] = {Value(y_68687)}; invoke(t158540, NM(198), SITE(104553), t158541, uint32_t(1)); }); })}; invoke(t158536, NM(139), SITE(104554), t158537, uint32_t(2)); }); });
(void)({ const Value t158542 = c2_68685; ({ const Value t158543[] = {({ const Value t158544 = F6_68684; ({ const Value t158545[] = {x_68689}; invoke(t158544, NM(76), SITE(104555), t158545, uint32_t(1)); }); }), ({ const Value t158546 = F6_68684; ({ const Value t158547[] = {Value(y_68687)}; invoke(t158546, NM(198), SITE(104556), t158547, uint32_t(1)); }); })}; invoke(t158542, NM(138), SITE(104557), t158543, uint32_t(2)); }); });
(void)({ const Value t158548 = c2_68685; invoke(t158548, NM(136), SITE(104558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t158549 = P14_68682; ({ const Value t158550[] = {({ Arr* t158551 = array(3); t158551->push(listed({listed({Value((-14.0)), Value((y_68687 + 0.5))}), listed({Value(14.0), Value((y_68687 + 0.5))})})); t158551->push(listed({listed({Value((-14.0)), Value(y_68687)}), listed({Value(14.0), Value(y_68687)})})); spread(t158551, ({ const Value t158552 = global(NM(126), SITE(104559)); ({ const Value t158553[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w11267, "", 2, {Value(y_68687)}, 2))}; invoke(t158552, NM(127), SITE(104560), t158553, uint32_t(2)); }); })); Value{t158551}; }), ({ const Value t158554[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_68683, undefined, t158554, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_68682, NM(191), SITE(104561))))))}; invoke(t158549, NM(205), SITE(104562), t158550, uint32_t(3)); }); });
{ double e_68692 = (-3.0);
for (; (e_68692 <= 3.0); (e_68692 = (e_68692 + 1.0))) {
{
double x_68693 = (e_68692 * 4.0);
(void)({ const Value t158556 = P14_68682; ({ const Value t158557[] = {Value((x_68693 - 0.9)), Value((y_68687 - 0.28)), Value(1.8), Value(0.24), ({ const Value t158558[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_68683, undefined, t158558, uint32_t(1)); })}; invoke(t158556, NM(204), SITE(104563), t158557, uint32_t(5)); }); });
(void)({ const Value t158561 = ({ const Value t158559 = K_68678; ({ const Value t158560[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t158559, NM(188), SITE(104564), t158560, uint32_t(2)); }); }); set(c2_68685, NM(49), t158561, SITE(104565)); t158561; });
(void)({ const Value t158562 = c2_68685; ({ const Value t158563[] = {({ const Value t158564 = P14_68682; ({ const Value t158565[] = {Value((x_68693 - 0.8))}; invoke(t158564, NM(76), SITE(104566), t158565, uint32_t(1)); }); }), ({ const Value t158566 = P14_68682; ({ const Value t158567[] = {Value((y_68687 - 0.28))}; invoke(t158566, NM(198), SITE(104567), t158567, uint32_t(1)); }); }), Value((1.6 * num(get(P14_68682, NM(191), SITE(104568))))), Value(Jmax(1.4, (0.07 * num(get(P14_68682, NM(191), SITE(104569))))))}; invoke(t158562, NM(235), SITE(104570), t158563, uint32_t(4)); }); });
(void)({ const Value t158568[] = {K_68678, ({ const Value t158569 = P14_68682; ({ const Value t158570[] = {Value(x_68693)}; invoke(t158569, NM(76), SITE(104571), t158570, uint32_t(1)); }); }), ({ const Value t158571 = P14_68682; ({ const Value t158572[] = {Value((y_68687 - 0.4))}; invoke(t158571, NM(198), SITE(104572), t158572, uint32_t(1)); }); }), Value((2.4 * num(get(P14_68682, NM(191), SITE(104573))))), G.WARM18_2530, Value((0.1 + (0.2 * num(get(L2_68686, NM(179), SITE(104574))))))}; call(G.glow2_1917, undefined, t158568, uint32_t(6)); });
}
} }
(void)({ const Value t158573[] = {K_68678, P14_68682, Value((-13.7)), Value(y_68687), Value(2.6), Value(3.0), mat5_68683}; call(G.vine_2545, undefined, t158573, uint32_t(7)); });
(void)({ const Value t158574[] = {K_68678, P14_68682, Value(13.4), Value(y_68687), Value(1.7), Value(5.0), mat5_68683}; call(G.vine_2545, undefined, t158574, uint32_t(7)); });
return undefined;
}
// room 86856
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value i_68725 = c[0]; 
return ({ Obj* t158652 = object(1); copyInto(t158652, ({ Value t158654 = G.ROOM10_2543; element(t158654, ({ const Value t158653[] = {i_68725}; call(G.kindOf4_2539, undefined, t158653, uint32_t(1)); })); })); Value{t158652}; });
}
// pen5 88295
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value K_69272 = c[0]; Value x_69273 = c[1]; Value y_69274 = c[2]; Value m3_69275 = c[3]; Value ink_69276 = c[4]; Value dir_69277 = c[5]; 
Value P14_69278 = ({ const Value t159927[] = {K_69272, x_69273, y_69274, m3_69275, ({ const Value t159930 = ink_69276; !t159930.none() ? t159930 : ({ const Value t159928 = K_69272; ({ const Value t159929[] = {get(K_69272, NM(195), SITE(105397)), Value(0.6)}; invoke(t159928, NM(188), SITE(105398), t159929, uint32_t(2)); }); }); }), dir_69277}; call(G.pen4_1916, undefined, t159927, uint32_t(6)); });
(void)({ const Value t159931 = Value(function(w11378, "", 5, {m3_69275, K_69272, P14_69278}, 2)); set(P14_69278, NM(60), t159931, SITE(105399)); t159931; });
return P14_69278;
}
// add9 88704
Value f11453(Value e_69670, Value c2_69662, Value at11_69665) { 
(void)({ const Value t160625 = e_69670; ({ const Value t160626[] = {Value(function(w11454, "", 2, {c2_69662, at11_69665}, 2))}; invoke(t160625, NM(12), SITE(105693), t160626, uint32_t(1)); }); });
(void)({ const Value t160627 = c2_69662; invoke(t160627, NM(137), SITE(105694), nullptr, uint32_t(0)); });
return undefined;
}
// toriipath 91634
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value K_70332 = c[0]; Value i_70333 = c[1]; Value T4_70334 = c[2]; 
Value P14_70335 = ({ const Value t161933[] = {K_70332, T4_70334}; call(G.at6_2743, undefined, t161933, uint32_t(2)); }); Value s2_70336 = get(i_70333, NM(72), SITE(106377)); Value f3_70337 = ({ const Value t161934[] = {K_70332}; call(G.near6_1913, undefined, t161934, uint32_t(1)); }); double n3_70338 = 26.0; double dir_70339 = (less(({ const Value t161935 = T4_70334; ({ const Value t161936[] = {Value(1.0)}; invoke(t161935, NM(97), SITE(106378), t161936, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t161937[] = {K_70332, P14_70335, listed({listed({Value((-20.0)), Value(20.0), TX(2187)}), listed({Value((-13.0)), Value(24.0), TX(2187)}), listed({Value((-5.0)), Value(21.0), TX(2187)}), listed({Value(4.0), Value(25.0), TX(2187)}), listed({Value(12.0), Value(22.0), TX(2187)}), listed({Value(20.0), Value(19.0), TX(2187)})}), s2_70336}; call(G.trees_2748, undefined, t161937, uint32_t(4)); });

(void)({ const Value t161938 = P14_70335; ({ const Value t161939[] = {({ Arr* t161940 = array(4); t161940->push(listed({Value((num(element(f11565(Value(0.0), dir_70339), 0.0)) - (dir_70339 * 3.0))), Value((-1.0))})); spread(t161940, ({ const Value t161941 = global(NM(126), SITE(106379)); ({ const Value t161942[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11566, "", 2, {Value(dir_70339)}, 2))}; invoke(t161941, NM(127), SITE(106380), t161942, uint32_t(2)); }); })); t161940->push(listed({add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 4.0))), Value(10.6)})); t161940->push(listed({add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 9.0))), Value(8.0), add(element(f11565(Value(1.0), dir_70339), 0.0), Value((dir_70339 * 13.0))), Value((-1.0))})); Value{t161940}; }), ({ const Value t161943[] = {listed({Value(78.0), Value(98.0), Value(58.0)})}; call(f3_70337, undefined, t161943, uint32_t(1)); })}; invoke(t161938, NM(456), SITE(106381), t161939, uint32_t(2)); }); });
(void)({ const Value t161944 = P14_70335; ({ const Value t161945[] = {listed({({ const Value t161946 = global(NM(126), SITE(106382)); ({ const Value t161947[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11567, "", 2, {Value(dir_70339)}, 2))}; invoke(t161946, NM(127), SITE(106383), t161947, uint32_t(2)); }); })}), ({ const Value t161948[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_70337, undefined, t161948, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_70335, NM(191), SITE(106384))))))}; invoke(t161944, NM(205), SITE(106385), t161945, uint32_t(3)); }); });
{ double e_70346 = n3_70338;
for (; (e_70346 >= 0.0); (e_70346 = (e_70346 - 1.0))) {
{
const Value t161950 = listOf(f11565(Value((e_70346 / n3_70338)), dir_70339)); Value x_70347 = element(t161950, 0.0); Value y_70348 = element(t161950, 1.0); Value h4_70349 = ({ const Value t161951[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_70346 / n3_70338)))}; call(G.mix_26, undefined, t161951, uint32_t(3)); });
(void)({ const Value t161952 = get(K_70332, NM(99), SITE(106386)); invoke(t161952, NM(54), SITE(106387), nullptr, uint32_t(0)); });
(void)({ const Value t161953 = get(K_70332, NM(99), SITE(106388)); ({ const Value t161954[] = {Value(0.0), Value(({ double t161955 = (-num(y_70348)); (t161955 * num(get(P14_70335, NM(191), SITE(106389)))); }))}; invoke(t161953, NM(153), SITE(106390), t161954, uint32_t(2)); }); });
(void)({ const Value t161956[] = {K_70332, P14_70335, x_70347, h4_70349, ((Jmod(e_70346, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2624), made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t161956, uint32_t(6)); });
(void)({ const Value t161957 = get(K_70332, NM(99), SITE(106391)); invoke(t161957, NM(61), SITE(106392), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t161958[] = {K_70332, P14_70335, Value((num(element(f11565(Value(0.0), dir_70339), 0.0)) - (dir_70339 * 4.4))), Value(1.0)}; call(G.foxes_2769, undefined, t161958, uint32_t(4)); });
if (less(({ const Value t161959[] = {K_70332}; call(G.eve3_2639, undefined, t161959, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t161960(listed({Value(0.1), Value(0.35), Value(0.6)})); t161960.next();) { Value u_70350 = t161960.now();
{
const Value t161961 = listOf(f11565(u_70350, dir_70339)); Value x_70351 = element(t161961, 0.0); Value y_70352 = element(t161961, 1.0);
(void)({ const Value t161962[] = {K_70332, ({ const Value t161963 = P14_70335; ({ const Value t161964[] = {x_70351}; invoke(t161963, NM(76), SITE(106393), t161964, uint32_t(1)); }); }), ({ const Value t161965 = P14_70335; ({ const Value t161966[] = {add(y_70352, Value(2.4))}; invoke(t161965, NM(198), SITE(106394), t161966, uint32_t(1)); }); }), Value((4.0 * num(get(P14_70335, NM(191), SITE(106395))))), G.WARM21_2620, Value((0.4 * num(({ const Value t161967[] = {K_70332}; call(G.eve3_2639, undefined, t161967, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t161962, uint32_t(6)); });
}
}
}
if (less(get(get(K_70332, NM(190), SITE(106396)), NM(223), SITE(106397)), Value(0.3), 1)) {
(void)({ const Value t161968[] = {K_70332, ({ Value t161969 = get(i_70333, NM(81), SITE(106398)); add(t161969, element(f11565(Value(0.0), dir_70339), 0.0)); }), Value((num(get(i_70333, NM(74), SITE(106399))) - 0.4)), Value(2.0), s2_70336, Value(5.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t161968, uint32_t(7)); });
}
return undefined;
}
// pleasureship 91815
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value K_70472 = c[0]; Value i_70473 = c[1]; Value T4_70474 = c[2]; 
const Value t162327 = listOf(({ const Value t162323[] = {({ Value t162326 = get(K_70472, NM(94), SITE(106565)); add(t162326, Value((300.0 * num(({ const Value t162324 = T4_70474; ({ const Value t162325[] = {Value(1.0)}; invoke(t162324, NM(97), SITE(106566), t162325, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_1712, undefined, t162323, uint32_t(4)); })); Value u_70475 = element(t162327, 0.0); Value off3_70476 = element(t162327, 1.0); Value h4_70477 = element(t162327, 2.0); Value z_70478 = add(get(i_70473, NM(74), SITE(106567)), off3_70476); Value P14_70479 = ({ const Value t162328[] = {K_70472, ({ const Value t162329 = K_70472; ({ const Value t162330[] = {add(get(i_70473, NM(81), SITE(106568)), u_70475), z_70478}; invoke(t162329, NM(260), SITE(106569), t162330, uint32_t(2)); }); }), ({ const Value t162331 = K_70472; ({ const Value t162332[] = {Value(0.0), z_70478}; invoke(t162331, NM(261), SITE(106570), t162332, uint32_t(2)); }); }), Value(({ Value t162333 = get(K_70472, NM(154), SITE(106571)); (num(t162333) / num(add(z_70478, get(K_70472, NM(249), SITE(106572))))); })), get(T4_70474, NM(195), SITE(106573)), ({ const Value t162334[] = {h4_70477, Value(0.26)}; call(G.broad_1713, undefined, t162334, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162328, uint32_t(6)); }); Value q2_70480 = get(T4_70474, NM(197), SITE(106574));
(void)({ const Value t162335 = P14_70479; ({ const Value t162336[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t162337[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_70480, undefined, t162337, uint32_t(1)); })}; invoke(t162335, NM(203), SITE(106575), t162336, uint32_t(2)); }); });
(void)({ const Value t162338 = P14_70479; ({ const Value t162339[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t162340[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_70480, undefined, t162340, uint32_t(1)); })}; invoke(t162338, NM(203), SITE(106576), t162339, uint32_t(2)); }); });
(void)({ const Value t162341 = P14_70479; ({ const Value t162342[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t162343[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_70480, undefined, t162343, uint32_t(1)); })}; invoke(t162341, NM(204), SITE(106577), t162342, uint32_t(5)); }); });
(void)({ const Value t162344 = P14_70479; ({ const Value t162345[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t162346[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_70480, undefined, t162346, uint32_t(1)); })}; invoke(t162344, NM(204), SITE(106578), t162345, uint32_t(5)); }); });
(void)({ const Value t162347[] = {K_70472, P14_70479, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_70473, NM(72), SITE(106579)), made(SHAPE(512), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2646, undefined, t162347, uint32_t(10)); });
(void)({ const Value t162348[] = {K_70472, P14_70479, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_70473, NM(72), SITE(106580)), Value(1.0)), made(SHAPE(512), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2646, undefined, t162348, uint32_t(10)); });
(void)({ const Value t162349 = P14_70479; ({ const Value t162350[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t162351[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_70480, undefined, t162351, uint32_t(1)); })}; invoke(t162349, NM(204), SITE(106581), t162350, uint32_t(5)); }); });
(void)({ const Value t162352 = P14_70479; ({ const Value t162353[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_70474, NM(195), SITE(106582)), Value(1.0)}; invoke(t162352, NM(205), SITE(106583), t162353, uint32_t(3)); }); });
(void)({ const Value t162354 = P14_70479; ({ const Value t162355[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t162356[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_70480, undefined, t162356, uint32_t(1)); }), Value(false)}; invoke(t162354, NM(204), SITE(106584), t162355, uint32_t(6)); }); });
return undefined;
}
// function 93274
Value w11726(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71456 = c.fn->held_()[0]; const Value q2_71457 = c.fn->held_()[1]; const Value T4_71458 = c.fn->held_()[2];  Value X_71459 = c[0]; Value d_71460 = c[1]; Value u_71461 = c[2]; 
(void)({ const Value t165244 = K_71456; ({ const Value t165245[] = {X_71459, get(q2_71457, NM(74), SITE(108218)), ({ Obj* t165246 = object(5); copyInto(t165246, ({ const Value t165247 = K_71456; ({ const Value t165248[] = {get(q2_71457, NM(78), SITE(108219))}; invoke(t165247, NM(323), SITE(108220), t165248, uint32_t(1)); }); })); t165246->put(NM(102), TX(7911)); t165246->put(NM(103), TX(7911)); t165246->put(NM(85), d_71460); t165246->put(NM(79), ({ const Value t165249[] = {u_71461}; call(G.step2_2787, undefined, t165249, uint32_t(1)); })); Value{t165246}; })}; invoke(t165244, NM(96), SITE(108221), t165245, uint32_t(3)); }); });
Value P14_71462 = ({ const Value t165250[] = {K_71456, ({ const Value t165251 = K_71456; ({ const Value t165252[] = {X_71459, get(q2_71457, NM(74), SITE(108222))}; invoke(t165251, NM(260), SITE(108223), t165252, uint32_t(2)); }); }), ({ const Value t165253 = K_71456; ({ const Value t165254[] = {({ const Value t165255 = get(K_71456, NM(90), SITE(108224)); ({ const Value t165256[] = {X_71459}; invoke(t165255, NM(338), SITE(108225), t165256, uint32_t(1)); }); }), get(q2_71457, NM(74), SITE(108226))}; invoke(t165253, NM(261), SITE(108227), t165254, uint32_t(2)); }); }), get(T4_71458, NM(191), SITE(108228)), get(T4_71458, NM(196), SITE(108229)), d_71460}; call(G.pen5_2630, undefined, t165250, uint32_t(6)); });
(void)({ const Value t165257 = P14_71462; ({ const Value t165258[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t165260 = ({ const Value t165259[] = {K_71456}; call(G.near6_1913, undefined, t165259, uint32_t(1)); }); ({ const Value t165261[] = {({ Value t165263 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t165263, ({ const Value t165262[] = {get(q2_71457, NM(78), SITE(108230)), Value(3.0)}; call(G.mod2_2693, undefined, t165262, uint32_t(2)); })); })}; call(t165260, undefined, t165261, uint32_t(1)); }); })}; invoke(t165257, NM(456), SITE(108231), t165258, uint32_t(2)); }); });
(void)({ const Value t165264 = P14_71462; ({ const Value t165265[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_71458, NM(196), SITE(108232))}; invoke(t165264, NM(456), SITE(108233), t165265, uint32_t(3)); }); });
(void)({ const Value t165266 = P14_71462; ({ const Value t165267[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t165269 = ({ const Value t165268[] = {K_71456}; call(G.near6_1913, undefined, t165268, uint32_t(1)); }); ({ const Value t165270[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t165269, undefined, t165270, uint32_t(1)); }); })}; invoke(t165266, NM(203), SITE(108234), t165267, uint32_t(2)); }); });
return undefined;
}
// ama 93283
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_71463 = c[0]; Value q2_71464 = c[1]; Value T4_71465 = c[2]; 
Value P14_71466 = ({ const Value t165271[] = {K_71463, T4_71465}; call(G.at7_2782, undefined, t165271, uint32_t(2)); }); Value f3_71467 = ({ const Value t165272[] = {K_71463}; call(G.near6_1913, undefined, t165272, uint32_t(1)); });
(void)({ const Value t165273 = T4_71465; ({ const Value t165274[] = {get(T4_71465, NM(0), SITE(108235)), get(T4_71465, NM(33), SITE(108236)), Value(2.0)}; invoke(t165273, NM(281), SITE(108237), t165274, uint32_t(3)); }); });
(void)({ const Value t165275[] = {K_71463, P14_71466, Value(0.0), get(q2_71464, NM(78), SITE(108238))}; call(G.fire3_2768, undefined, t165275, uint32_t(4)); });
for (Walk t165276(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t165276.next();) { const Value t165277 = listOf(t165276.now()); Value a2_71468 = element(t165277, 0.0); Value d_71469 = element(t165277, 1.0);
(void)({ const Value t165278 = K_71463; ({ const Value t165279[] = {add(get(q2_71464, NM(81), SITE(108239)), a2_71468), get(q2_71464, NM(74), SITE(108240)), ({ Obj* t165280 = object(7); copyInto(t165280, ({ const Value t165281 = K_71463; ({ const Value t165282[] = {Value(double(i32(num(({ Value t165283 = get(q2_71464, NM(78), SITE(108241)); add(t165283, Value((num(a2_71468) * 10.0))); }))) | i32(0.0)))}; invoke(t165281, NM(323), SITE(108242), t165282, uint32_t(1)); }); })); t165280->put(NM(102), TX(7104)); t165280->put(NM(103), TX(7104)); t165280->put(NM(104), TX(7104)); t165280->put(NM(84), TX(847)); t165280->put(NM(512), TX(909)); t165280->put(NM(85), d_71469); Value{t165280}; })}; invoke(t165278, NM(96), SITE(108243), t165279, uint32_t(3)); }); });
}
(void)({ const Value t165284 = P14_71466; ({ const Value t165285[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t165286[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_71467, undefined, t165286, uint32_t(1)); })}; invoke(t165284, NM(204), SITE(108244), t165285, uint32_t(5)); }); });
(void)({ const Value t165287 = P14_71466; ({ const Value t165288[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t165289[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_71467, undefined, t165289, uint32_t(1)); })}; invoke(t165287, NM(207), SITE(108245), t165288, uint32_t(4)); }); });
(void)({ const Value t165290[] = {K_71463, P14_71466, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_71464, NM(78), SITE(108246)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_2688, undefined, t165290, uint32_t(9)); });
return undefined;
}
// tsunamisign 93322
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K_71499 = c[0]; Value q2_71500 = c[1]; Value T4_71501 = c[2]; 
Value P14_71502 = ({ const Value t165350[] = {K_71499, T4_71501}; call(G.at7_2782, undefined, t165350, uint32_t(2)); }); Value f3_71503 = ({ const Value t165351[] = {K_71499}; call(G.near6_1913, undefined, t165351, uint32_t(1)); });
(void)({ const Value t165352[] = {K_71499, P14_71502, Value(0.0), Value(2.6)}; call(G.mast3_2791, undefined, t165352, uint32_t(4)); });
(void)({ const Value t165353 = P14_71502; ({ const Value t165354[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t165355[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_71503, undefined, t165355, uint32_t(1)); })}; invoke(t165353, NM(204), SITE(108270), t165354, uint32_t(5)); }); });
(void)({ const Value t165356 = P14_71502; ({ const Value t165357[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t165358[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165358, uint32_t(1)); }), Value(false)}; invoke(t165356, NM(203), SITE(108271), t165357, uint32_t(3)); }); });
(void)({ const Value t165359 = P14_71502; ({ const Value t165360[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t165361[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165361, uint32_t(1)); }), null}; invoke(t165359, NM(456), SITE(108272), t165360, uint32_t(3)); }); });
(void)({ const Value t165362 = P14_71502; ({ const Value t165363[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t165364[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165364, uint32_t(1)); }), Value(false)}; invoke(t165362, NM(207), SITE(108273), t165363, uint32_t(5)); }); });
(void)({ const Value t165365 = P14_71502; ({ const Value t165366[] = {TX(7912), Value(0.0), Value(2.62), Value(0.01), TX(26)}; invoke(t165365, NM(60), SITE(108274), t165366, uint32_t(5)); }); });
(void)({ const Value t165367 = P14_71502; ({ const Value t165368[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t165369[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165369, uint32_t(1)); })}; invoke(t165367, NM(204), SITE(108275), t165368, uint32_t(5)); }); });
(void)({ const Value t165370 = P14_71502; ({ const Value t165371[] = {TX(7912), Value(0.0), Value(1.32), Value(0.22), ({ const Value t165372[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_71503, undefined, t165372, uint32_t(1)); })}; invoke(t165370, NM(60), SITE(108276), t165371, uint32_t(5)); }); });
return undefined;
}
// function 93342
Value w11734(const Call& c) { (void)c;   const Value P14_71507 = c.fn->held_()[0]; const Value W6_71509 = c.fn->held_()[1]; const Value f3_71508 = c.fn->held_()[2];  const Value t165411 = listOf(c[0]); Value t_71515 = element(t165411, 0.0); Value e_71516 = element(t165411, 1.0); 
(void)({ const Value t165412 = P14_71507; ({ const Value t165413[] = {Value(((-1.2) + (num(e_71516) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W6_71509}; invoke(t165412, NM(204), SITE(108294), t165413, uint32_t(5)); }); });
(void)({ const Value t165414 = P14_71507; ({ const Value t165415[] = {t_71515, Value(((-0.84) + (num(e_71516) * 0.86))), Value(3.08), Value(0.5), ({ const Value t165416[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_71508, undefined, t165416, uint32_t(1)); })}; invoke(t165414, NM(60), SITE(108295), t165415, uint32_t(5)); }); });
return undefined;
}
// night8 93961
Value w11787(const Call& c) { (void)c;     Value e_71785 = c[0]; 
return Value(less(get(e_71785, NM(179), SITE(108661)), Value(0.6), 1));
}
// share5 96557
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value t_72778 = c[0]; Value s2_72779 = c[1]; 
double v_72780 = G.BORE_2964;
for (Walk t167645(get(t_72778, NM(1348), SITE(109769))); t167645.next();) { Value h4_72781 = t167645.now();
(void)(v_72780 = ({ double t167651 = v_72780; Jmax(t167651, num(({ const Value t167646[] = {Value(G.BORE_2964), ({ Value t167647 = G.SHARE2_2963; element(t167647, get(h4_72781, NM(9), SITE(109770))); }), Value(({ Value t167650 = ({ const Value t167648[] = {Value((num(s2_72779) - num(get(h4_72781, NM(100), SITE(109771))))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t167648, uint32_t(3)); }); (num(t167650) * num(({ const Value t167649[] = {Value((num(get(h4_72781, NM(169), SITE(109772))) - num(s2_72779))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t167649, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t167646, uint32_t(3)); }))); }));
}
return Value(v_72780);
}
// function 96748
Value w12061(const Call& c) { (void)c;     Value f3_72993 = c[0]; 
return add(get(f3_72993, NM(1630), SITE(110048)), Value(1.4));
}
// Q 96933
Value f12104(Value x02_73252, Value x12_73253, double y02_73254, double y12_73255, Value col_73256, Value L2_73178, Value pt_73180, Value p_73249, Value s2_73250) { Globals& G = *now_; 
return ({ const Value t168438 = L2_73178; ({ const Value t168439[] = {({ const Value t168440[] = {p_73249, x02_73252, Value(y02_73254)}; call(pt_73180, undefined, t168440, uint32_t(3)); }), ({ const Value t168441[] = {p_73249, x12_73253, Value(y02_73254)}; call(pt_73180, undefined, t168441, uint32_t(3)); }), ({ const Value t168442[] = {p_73249, x12_73253, Value(y12_73255)}; call(pt_73180, undefined, t168442, uint32_t(3)); }), ({ const Value t168443[] = {p_73249, x02_73252, Value(y12_73255)}; call(pt_73180, undefined, t168443, uint32_t(3)); }), ({ const Value t168444[] = {col_73256, s2_73250}; call(G.dim3_2958, undefined, t168444, uint32_t(2)); }), Value(18.0)}; invoke(t168438, NM(1588), SITE(110207), t168439, uint32_t(6)); }); });
}
// o 97049
Value f12132(Value z0_73435, Value clip2_73424, Value side7_73428, Value k_73417) { 
return Value(function(w12133, "", 1, {clip2_73424, side7_73428, z0_73435, k_73417}, 2));
}
Value w12132(const Call& c) { (void)c; const Value clip2_73424 = c.fn->held_()[0]; const Value side7_73428 = c.fn->held_()[1]; const Value k_73417 = c.fn->held_()[2]; return Value(f12132(c[0], clip2_73424, side7_73428, k_73417)); }
// off3 97052
Value f12135(Value q2_73440, Value side7_73428, Value stopNear_73423) { 
return Value(function(w12136, "", 2, {side7_73428, stopNear_73423, q2_73440}, 2));
}
// A3 97172
Value f12184(Value d_73638, Value o_73639, Value y_73640, Value pt_73631, Value f3_73632, Value side7_73635, double last3_73633) { 
Value p_73641 = ({ const Value t168875[] = {f3_73632, Value((num(side7_73635) * (last3_73633 - num(o_73639)))), y_73640}; call(pt_73631, undefined, t168875, uint32_t(3)); });
return listed({({ Value t168876 = element(p_73641, 0.0); add(t168876, Value((num(get(f3_73632, NM(86), SITE(110495))) * num(d_73638)))); }), element(p_73641, 1.0), Value(({ Value t168877 = element(p_73641, 2.0); (num(t168877) - (num(get(f3_73632, NM(99), SITE(110496))) * num(d_73638))); }))});
}
// function 99160
Value w12341(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74280 = c.fn->held_()[0]; const Value Q_74279 = c.fn->held_()[1]; const Value dt_74274 = c.fn->held_()[2];  Value i_74288 = c[0]; 
return ({ const Value t169871[] = {element(get(P14_74280, NM(155), SITE(111375)), i_74288), element(get(Q_74279, NM(155), SITE(111376)), i_74288), Value(f12339(11.0, dt_74274))}; call(G.mix5_3030, undefined, t169871, uint32_t(3)); });
}
// wallAt 99326
Value w12350(const Call& c) { (void)c;     Value c2_74311 = c[0]; Value u_74312 = c[1]; 
return Value(({ Value t169888 = ({ Value t169886 = get(c2_74311, NM(192), SITE(111377)); add(t169886, Value((0.28 * Jmin(1.0, (num(u_74312) / Jmax(0.02, num(get(c2_74311, NM(798), SITE(111378))))))))); }); Jmax(Jmax(num(t169888), (({ Value t169887 = get(c2_74311, NM(193), SITE(111379)); (num(t169887) - num(get(c2_74311, NM(154), SITE(111380)))); }) + 0.08)), 0.0); }));
}
// right_ 100136
Value w12388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74492 = c[0]; Value z_74493 = c[1]; 
Value H5_74494 = ({ const Value t170447 = get(self, NM(32), SITE(111748)); ({ const Value t170448[] = {X_74492}; invoke(t170447, NM(338), SITE(111749), t170448, uint32_t(1)); }); });
return (less(z_74493, Value(53.0), 3) ? ({ const Value t170449 = self; ({ const Value t170450[] = {X_74492, z_74493}; invoke(t170449, NM(2939), SITE(111750), t170450, uint32_t(2)); }); }) : (less(z_74493, Value(45.0), 2) ? Value((num(H5_74494) - 0.06)) : ({ const Value t170451[] = {H5_74494, ({ const Value t170452 = self; ({ const Value t170453[] = {X_74492, Value(53.0)}; invoke(t170452, NM(2939), SITE(111751), t170453, uint32_t(2)); }); }), Value(((num(z_74493) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170451, uint32_t(3)); })));
}
// w 100633
double f12484(Value X_74999, Value q2_74993) { Globals& G = *now_; 
return ({ Value t171457 = get(G.BAY_786, NM(263), SITE(112603)); (num(t171457) * ({ Value t171456 = ({ const Value t171452[] = {X_74999, get(q2_74993, NM(100), SITE(112604)), ({ Value t171453 = get(q2_74993, NM(100), SITE(112605)); add(t171453, get(G.BAY_786, NM(304), SITE(112606))); })}; call(G.ease_28, undefined, t171452, uint32_t(3)); }); Jmin(num(t171456), (1.0 - num(({ const Value t171454[] = {X_74999, Value(({ Value t171455 = get(q2_74993, NM(169), SITE(112607)); (num(t171455) - num(get(G.BAY_786, NM(304), SITE(112608)))); })), get(q2_74993, NM(169), SITE(112609))}; call(G.ease_28, undefined, t171454, uint32_t(3)); })))); })); });
}
// function 100845
Value w12523(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];   
return Value(({ Value t172067 = get(i_75174, NM(77), SITE(113347)); (num(t172067) * (num(get(i_75174, NM(74), SITE(113348))) - 30.0)); }));
}
// constructor 101241
Value w12582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75632 = c[0]; Value world_75633 = c[1]; 
(void)({ const Value t172681 = gl_75632; set(self, NM(278), t172681, SITE(113962)); t172681; });
(void)({ const Value t172682 = world_75633; set(self, NM(32), t172682, SITE(113963)); t172682; });
(void)({ const Value t172687 = ({ const Value t172685 = ({ const Value t172683 = global(NM(30), SITE(113964)); ({ const Value t172684[] = {TX(303)}; invoke(t172683, NM(591), SITE(113965), t172684, uint32_t(1)); }); }); ({ const Value t172686[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t172685, NM(592), SITE(113966), t172686, uint32_t(2)); }); }); set(self, NM(99), t172687, SITE(113967)); t172687; });
(void)({ const Value t172688 = Value(array()); set(self, NM(107), t172688, SITE(113968)); t172688; });
(void)({ const double t172689 = 0.0; set(self, NM(2457), Value(t172689), SITE(113969)); t172689; });
return self;
}
// lamp 101668
Value w12626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_75843 = c[0]; Value d_75844 = c[1]; Value t173275 = c[2]; if (t173275.undef()) t173275 = (equal(kind3_75843, TX(1711)) ? TX(1410) : (truthy(({ const Value t173276 = regex(TX(7999), ""); ({ const Value t173277[] = {kind3_75843}; invoke(t173276, NM(186), SITE(114582), t173277, uint32_t(1)); }); })) ? TX(22) : TX(1591))); Value col_75845 = t173275; 
Value p_75846 = ({ Value t173279 = ({ const Value t173278[] = {d_75844}; call(G.path3_3142, undefined, t173278, uint32_t(1)); }); element(t173279, (equal(kind3_75843, TX(1405)) ? 0.0 : 1.0)); }); Value on13_75847 = (equal(get(get(self, NM(80), SITE(114585)), NM(180), SITE(114586)), TX(8001)) ? Value(1.0) : ({ const Value t173283 = ({ Value t173281; t173281 = ({ const Value t173282 = get(get(self, NM(80), SITE(114583)), NM(180), SITE(114584)); if (t173282.none()) goto L173280; element(t173282, (equal(kind3_75843, TX(23)) ? TX(142) : (equal(kind3_75843, TX(1405)) ? TX(4490) : (equal(kind3_75843, TX(8000)) ? TX(166) : kind3_75843)))); }); L173280: t173281; }); truthy(t173283) ? t173283 : Value(0.0); }));
(void)({ const Value t173284 = self; ({ const Value t173285[] = {p_75846, col_75845, Value(1.0)}; invoke(t173284, NM(2994), SITE(114587), t173285, uint32_t(3)); }); });
(void)({ const Value t173286 = self; ({ const Value t173287[] = {p_75846, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t173286, NM(195), SITE(114588), t173287, uint32_t(4)); }); });
if (truthy(get(get(self, NM(80), SITE(114589)), NM(451), SITE(114590)))) {
{
Value n3_75848 = ({ const Value t173288[] = {d_75844}; call(G.nums2_3143, undefined, t173288, uint32_t(1)); }); Value x_75849 = ({ const Value t173289 = n3_75848; ({ const Value t173290[] = {Value(function(w12627, "", 2, {}, 2))}; invoke(t173289, NM(4), SITE(114591), t173290, uint32_t(1)); }); }); Value y_75850 = ({ const Value t173291 = n3_75848; ({ const Value t173292[] = {Value(function(w12628, "", 2, {}, 2))}; invoke(t173291, NM(4), SITE(114592), t173292, uint32_t(1)); }); });
(void)({ const Value t173293 = get(get(self, NM(80), SITE(114593)), NM(451), SITE(114594)); ({ const Value t173294[] = {made(SHAPE(1861), {kind3_75843, ({ const Value t173305 = ({ const Value t173295 = self; ({ const Value t173296[] = {d_75844}; invoke(t173295, NM(204), SITE(114595), t173296, uint32_t(1)); }); }); truthy(t173305) ? t173305 : listed({({ const Value t173297 = global(NM(39), SITE(114596)); ({ Arr* t173298 = array(1); spread(t173298, x_75849); const Value t173298r = invoke(t173297, NM(251), SITE(114597), t173298->a, uint32_t(t173298->n)); keep(t173298); t173298r; }); }), ({ const Value t173299 = global(NM(39), SITE(114598)); ({ Arr* t173300 = array(1); spread(t173300, y_75850); const Value t173300r = invoke(t173299, NM(251), SITE(114599), t173300->a, uint32_t(t173300->n)); keep(t173300); t173300r; }); }), ({ const Value t173301 = global(NM(39), SITE(114600)); ({ Arr* t173302 = array(1); spread(t173302, x_75849); const Value t173302r = invoke(t173301, NM(252), SITE(114601), t173302->a, uint32_t(t173302->n)); keep(t173302); t173302r; }); }), ({ const Value t173303 = global(NM(39), SITE(114602)); ({ Arr* t173304 = array(1); spread(t173304, y_75850); const Value t173304r = invoke(t173303, NM(252), SITE(114603), t173304->a, uint32_t(t173304->n)); keep(t173304); t173304r; }); })}); })})}; invoke(t173293, NM(5), SITE(114604), t173294, uint32_t(1)); }); });
}
}
if (less(on13_75847, Value(0.01), 1)) {
{
(void)({ const Value t173306 = self; ({ const Value t173307[] = {p_75846, element(G.GLOW_3147, kind3_75843), on13_75847}; invoke(t173306, NM(2994), SITE(114605), t173307, uint32_t(3)); }); });
(void)({ const Value t173308 = self; ({ const Value t173309[] = {p_75846, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_75843, TX(142)) || (equal(kind3_75843, TX(23)) && !truthy(({ Value t173311; t173311 = ({ const Value t173312 = get(get(self, NM(80), SITE(114606)), NM(180), SITE(114607)); if (t173312.none()) goto L173310; get(t173312, NM(510), SITE(114608)); }); L173310: t173311; })))) ? 0.04 : 0.12) * num(on13_75847)))}; invoke(t173308, NM(2994), SITE(114609), t173309, uint32_t(3)); }); });
}
}
return undefined;
}
// nose 103308
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76112 = c[0]; 
(void)({ Value t173936 = ({ const Value t173935[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3161, undefined, t173935, uint32_t(4)); }); f4036(P14_76112, t173936, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173937 = P14_76112; ({ const Value t173938[] = {({ const Value t173939[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3163, undefined, t173939, uint32_t(3)); }), Value(0.6), TX(2336), Value(0.7)}; invoke(t173937, NM(1709), SITE(114807), t173938, uint32_t(4)); }); });
(void)({ const Value t173940 = P14_76112; ({ const Value t173941[] = {TX(1711), ({ const Value t173942[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3161, undefined, t173942, uint32_t(4)); })}; invoke(t173940, NM(217), SITE(114808), t173941, uint32_t(2)); }); });
Value d_76113 = ({ const Value t173943[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t173943, uint32_t(7)); });
(void)({ const Value t173944[] = {P14_76112, d_76113, Value(52.0), Value(73.0)}; call(G.hole2_3187, undefined, t173944, uint32_t(4)); });
{ double x_76114 = 4.0;
for (; (x_76114 < 36.0); (void)(x_76114 = (x_76114 + 5.0))) {
(void)({ const Value t173946 = P14_76112; ({ const Value t173947[] = {glue({TX(2295), Value(x_76114), TX(8053), Value((x_76114 + 1.6)), TX(8054)}), Value(0.7), TX(2336), Value(0.55)}; invoke(t173946, NM(1709), SITE(114809), t173947, uint32_t(4)); }); });
} }
(void)({ const Value t173948 = P14_76112; ({ const Value t173949[] = {d_76113, Value(1.3), TX(2336), Value(0.9)}; invoke(t173948, NM(156), SITE(114810), t173949, uint32_t(4)); }); });
(void)({ const Value t173950 = P14_76112; ({ const Value t173951[] = {({ const Value t173952[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3162, undefined, t173952, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t173950, NM(154), SITE(114811), t173951, uint32_t(3)); }); });
(void)({ const Value t173953[] = {P14_76112, ({ const Value t173954[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_3164, undefined, t173954, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3187, undefined, t173953, uint32_t(4)); });
(void)({ const Value t173955 = P14_76112; ({ const Value t173956[] = {({ const Value t173957[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3161, undefined, t173957, uint32_t(4)); }), TX(1408)}; invoke(t173955, NM(169), SITE(114812), t173956, uint32_t(2)); }); });
(void)f4048(P14_76112, 72.0, 34.0, 3.8);
return undefined;
}
// face 103436
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76128 = c[0]; 
if (equal(({ const Value t174046 = get(get(P14_76128, NM(80), SITE(114841)), NM(533), SITE(114842)); truthy(t174046) ? t174046 : TX(272); }), TX(272))) {
(void)({ const Value t174047[] = {P14_76128, G.PATOKA_3202, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3195, undefined, t174047, uint32_t(3)); });
}
return undefined;
}
// back 103443
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76130 = c[0]; 
(void)({ const Value t174053 = P14_76130; ({ const Value t174054[] = {TX(8060), Value(0.5), TX(2299), Value(0.7)}; invoke(t174053, NM(156), SITE(114846), t174054, uint32_t(4)); }); });
(void)({ const Value t174055[] = {P14_76130, TX(8061)}; call(G.line5_3185, undefined, t174055, uint32_t(2)); });
(void)({ const Value t174056 = P14_76130; ({ const Value t174057[] = {({ const Value t174058[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_3164, undefined, t174058, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.8)}; invoke(t174056, NM(156), SITE(114847), t174057, uint32_t(4)); }); });
(void)({ const Value t174059[] = {P14_76130, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8062), Value(false), Value(2.2)}; call(G.lam_5878, undefined, t174059, uint32_t(5)); });
(void)({ const Value t174060 = P14_76130; ({ const Value t174061[] = {TX(1405), ({ const Value t174062[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3162, undefined, t174062, uint32_t(5)); })}; invoke(t174060, NM(217), SITE(114848), t174061, uint32_t(2)); }); });
return undefined;
}
// one5 103472
Value w12720(const Call& c) { (void)c;     Value P14_76139 = c[0]; Value d_76140 = c[1]; Value y02_76141 = c[2]; Value y12_76142 = c[3]; Value t174093 = c[4]; if (t174093.undef()) t174093 = Value(1.4); Value f3_76143 = t174093; 
return f4024(P14_76139, d_76140, y02_76141, y12_76142, f3_76143);
}
// back 104399
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76307 = c[0]; 
Value top2_76308 = ({ const Value t175143[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175143, uint32_t(7)); });
(void)({ const Value t175144 = P14_76307; ({ const Value t175145[] = {top2_76308, Value(0.5), TX(2299), Value(0.4)}; invoke(t175144, NM(156), SITE(115143), t175145, uint32_t(4)); }); });
(void)({ const Value t175146 = P14_76307; ({ const Value t175147[] = {({ const Value t175148[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3162, undefined, t175148, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175146, NM(154), SITE(115144), t175147, uint32_t(2)); }); });
(void)({ const Value t175149 = P14_76307; ({ const Value t175150[] = {({ const Value t175151[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3162, undefined, t175151, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1430), Value(0.35)}), listed({Value(1.0), TX(1430), Value(0.35)})})}; invoke(t175149, NM(192), SITE(115145), t175150, uint32_t(4)); }); });
for (Walk t175152(listed({listed({TX(142), Value(88.0)}), listed({TX(1711), Value(64.0)})})); t175152.next();) { const Value t175153 = listOf(t175152.now()); Value k_76309 = element(t175153, 0.0); Value x_76310 = element(t175153, 1.0);
{
(void)({ const Value t175154 = P14_76307; ({ const Value t175155[] = {({ const Value t175156[] = {x_76310, Value(279.0), Value(11.6)}; call(G.ov_3163, undefined, t175156, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175154, NM(169), SITE(115146), t175155, uint32_t(2)); }); });
(void)({ const Value t175157 = P14_76307; ({ const Value t175158[] = {({ const Value t175159[] = {x_76310, Value(279.0), Value(9.0)}; call(G.ov_3163, undefined, t175159, uint32_t(3)); }), (equal(k_76309, TX(142)) ? TX(22) : TX(1410))}; invoke(t175157, NM(169), SITE(115147), t175158, uint32_t(2)); }); });
(void)({ const Value t175160 = P14_76307; ({ const Value t175161[] = {({ const Value t175162[] = {x_76310, Value(279.0), Value(9.0)}; call(G.ov_3163, undefined, t175162, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175160, NM(1710), SITE(115148), t175161, uint32_t(4)); }); });
}
}
(void)({ const Value t175163 = P14_76307; ({ const Value t175164[] = {({ const Value t175165[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3162, undefined, t175165, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.9)}; invoke(t175163, NM(156), SITE(115149), t175164, uint32_t(4)); }); });
(void)({ const Value t175166[] = {P14_76307, ({ const Value t175167[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3162, undefined, t175167, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one5_3205, undefined, t175166, uint32_t(5)); });
(void)({ const Value t175168[] = {P14_76307, ({ const Value t175169[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3162, undefined, t175169, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one5_3205, undefined, t175168, uint32_t(5)); });
(void)({ const Value t175170 = P14_76307; ({ const Value t175171[] = {({ const Value t175172[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3162, undefined, t175172, uint32_t(4)); }), TX(1430)}; invoke(t175170, NM(154), SITE(115150), t175171, uint32_t(2)); }); });
(void)({ const Value t175173 = P14_76307; ({ const Value t175174[] = {({ const Value t175175[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3162, undefined, t175175, uint32_t(5)); }), TX(2304)}; invoke(t175173, NM(154), SITE(115151), t175174, uint32_t(2)); }); });
(void)({ const Value t175176[] = {P14_76307, ({ const Value t175177[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3162, undefined, t175177, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3204, undefined, t175176, uint32_t(5)); });
for (Walk t175178(listed({listed({TX(23), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1711), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2329), Value(82.0), Value(146.0), Value(6.4)})})); t175178.next();) { const Value t175179 = listOf(t175178.now()); Value k_76311 = element(t175179, 0.0); Value x_76312 = element(t175179, 1.0); Value y_76313 = element(t175179, 2.0); Value r_76314 = element(t175179, 3.0);
{
(void)({ const Value t175180 = P14_76307; ({ const Value t175181[] = {({ const Value t175182[] = {x_76312, y_76313, add(r_76314, Value(1.4))}; call(G.ov_3163, undefined, t175182, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175180, NM(169), SITE(115152), t175181, uint32_t(2)); }); });
(void)({ const Value t175183 = P14_76307; ({ const Value t175184[] = {k_76311, ({ const Value t175185[] = {x_76312, y_76313, r_76314}; call(G.ov_3163, undefined, t175185, uint32_t(3)); })}; invoke(t175183, NM(217), SITE(115153), t175184, uint32_t(2)); }); });
if (truthy(({ const Value t175186[] = {P14_76307}; call(G.dim4_3171, undefined, t175186, uint32_t(1)); }))) {
(void)({ const Value t175187 = P14_76307; ({ const Value t175188[] = {({ const Value t175189[] = {x_76312, y_76313, r_76314}; call(G.ov_3163, undefined, t175189, uint32_t(3)); }), Value((num(y_76313) - num(r_76314))), add(y_76313, r_76314), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175187, NM(1710), SITE(115154), t175188, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175190 = P14_76307; ({ const Value t175191[] = {({ const Value t175192[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3163, undefined, t175192, uint32_t(3)); }), TX(22)}; invoke(t175190, NM(169), SITE(115155), t175191, uint32_t(2)); }); });
(void)({ const Value t175193 = P14_76307; ({ const Value t175194[] = {({ const Value t175195[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175195, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175193, NM(154), SITE(115156), t175194, uint32_t(2)); }); });
(void)({ const Value t175196 = P14_76307; ({ const Value t175197[] = {({ const Value t175198[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175198, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175196, NM(192), SITE(115157), t175197, uint32_t(4)); }); });
(void)({ const Value t175199 = P14_76307; ({ const Value t175200[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t175199, NM(542), SITE(115158), t175200, uint32_t(4)); }); });
(void)({ const Value t175201 = P14_76307; ({ const Value t175202[] = {({ const Value t175203[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3162, undefined, t175203, uint32_t(5)); }), TX(22)}; invoke(t175201, NM(154), SITE(115159), t175202, uint32_t(2)); }); });
(void)({ const Value t175204[] = {P14_76307, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3177, undefined, t175204, uint32_t(4)); });
return undefined;
}
// nose 104650
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76352 = c[0]; 
(void)({ const Value t175507[] = {P14_76352, ({ const Value t175508[] = {G.TROL_3231}; call(G.shell2_3167, undefined, t175508, uint32_t(1)); }), Value(function(w12811, "", 0, {P14_76352}, 2))}; call(G.inside7_3169, undefined, t175507, uint32_t(3)); });
(void)({ const Value t175509 = P14_76352; ({ const Value t175510[] = {({ const Value t175511[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175511, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t175509, NM(154), SITE(115245), t175510, uint32_t(2)); }); });
(void)({ const Value t175512 = P14_76352; ({ const Value t175513[] = {({ const Value t175514[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175514, uint32_t(5)); }), Value(1.2), TX(2349), Value(0.9)}; invoke(t175512, NM(156), SITE(115246), t175513, uint32_t(4)); }); });
(void)({ Value t175515 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4056(P14_76352, t175515, TX(35), made(SHAPE(1863), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t175516 = P14_76352; ({ const Value t175517[] = {({ const Value t175518[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3162, undefined, t175518, uint32_t(4)); }), TX(1430)}; invoke(t175516, NM(169), SITE(115247), t175517, uint32_t(2)); }); });
(void)({ const Value t175519 = P14_76352; ({ const Value t175520[] = {({ const Value t175521[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3162, undefined, t175521, uint32_t(4)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175519, NM(1709), SITE(115248), t175520, uint32_t(4)); }); });
(void)({ const Value t175522 = P14_76352; ({ const Value t175523[] = {({ const Value t175524[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3163, undefined, t175524, uint32_t(3)); }), TX(2349)}; invoke(t175522, NM(154), SITE(115249), t175523, uint32_t(2)); }); });
(void)({ const Value t175525 = P14_76352; ({ const Value t175526[] = {({ const Value t175527[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3163, undefined, t175527, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t175525, NM(156), SITE(115250), t175526, uint32_t(4)); }); });
(void)({ const Value t175528 = P14_76352; ({ const Value t175529[] = {({ const Value t175530[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3163, undefined, t175530, uint32_t(3)); }), TX(1591)}; invoke(t175528, NM(154), SITE(115251), t175529, uint32_t(2)); }); });
(void)({ const Value t175531 = P14_76352; ({ const Value t175532[] = {({ const Value t175533[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3163, undefined, t175533, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175531, NM(192), SITE(115252), t175532, uint32_t(4)); }); });
(void)f4035(P14_76352, TX(166), Value(82.0), 80.0, 9.0, TX(1407), undefined);
(void)({ const Value t175534 = P14_76352; ({ const Value t175535[] = {TX(1711), ({ const Value t175536[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3163, undefined, t175536, uint32_t(3)); })}; invoke(t175534, NM(217), SITE(115253), t175535, uint32_t(2)); }); });
for (Walk t175537(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t175537.next();) { Value x_76353 = t175537.now();
(void)({ const Value t175538 = P14_76352; ({ const Value t175539[] = {({ const Value t175540[] = {Value((num(x_76353) - 12.0)), Value(56.0), add(x_76353, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t175540, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t175538, NM(156), SITE(115254), t175539, uint32_t(4)); }); });
}
(void)({ const Value t175541 = P14_76352; ({ const Value t175542[] = {({ const Value t175543[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3161, undefined, t175543, uint32_t(4)); }), TX(2304)}; invoke(t175541, NM(154), SITE(115255), t175542, uint32_t(2)); }); });
{ double x_76354 = 8.0;
for (; (x_76354 < 100.0); (void)(x_76354 = (x_76354 + 14.0))) {
(void)({ const Value t175545 = P14_76352; ({ const Value t175546[] = {glue({TX(2295), Value(x_76354), TX(8138), Value((x_76354 + 1.0)), TX(8139)}), Value(2.0), TX(2349), Value(0.55)}; invoke(t175545, NM(1709), SITE(115256), t175546, uint32_t(4)); }); });
} }
(void)({ const Value t175547[] = {P14_76352, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2304)}; call(G.ears2_3178, undefined, t175547, uint32_t(6)); });
return undefined;
}
// nose 104790
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76367 = c[0]; 
(void)({ Value t175645 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4056(P14_76367, t175645, TX(32), made(SHAPE(1863), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t175647 = ({ const Value t175646[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3161, undefined, t175646, uint32_t(4)); }); f4036(P14_76367, t175647, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t175648 = P14_76367; ({ const Value t175649[] = {TX(1711), ({ const Value t175650[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3162, undefined, t175650, uint32_t(5)); })}; invoke(t175648, NM(217), SITE(115281), t175649, uint32_t(2)); }); });
(void)({ const Value t175651 = P14_76367; ({ const Value t175652[] = {({ const Value t175653[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3162, undefined, t175653, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175651, NM(156), SITE(115282), t175652, uint32_t(4)); }); });
(void)({ const Value t175654[] = {P14_76367, ({ const Value t175655[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3162, undefined, t175655, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3187, undefined, t175654, uint32_t(4)); });
(void)({ const Value t175656[] = {P14_76367, Value(34.0), Value(53.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5881, undefined, t175656, uint32_t(6)); });
(void)({ const Value t175657[] = {P14_76367, Value(44.0)}; call(G.keip_3233, undefined, t175657, uint32_t(2)); });
return undefined;
}
// back 105155
Value w12849(const Call& c) { (void)c;     Value P14_76436 = c[0]; 
(void)f4070(P14_76436, 1.0);
(void)f4060(P14_76436, 104.0, undefined);
return undefined;
}
// lamps 105555
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76500 = c[0]; 
(void)({ Value t176292 = ({ const Value t176291[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3161, undefined, t176291, uint32_t(4)); }); f4036(P15_76500, t176292, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t176293 = P15_76500; ({ const Value t176294[] = {TX(1711), ({ const Value t176295[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3161, undefined, t176295, uint32_t(4)); })}; invoke(t176293, NM(217), SITE(115473), t176294, uint32_t(2)); }); });
return undefined;
}
// nose 105908
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76578 = c[0]; 
{ double x_76579 = 14.0;
for (; (x_76579 < 116.0); (void)(x_76579 = (x_76579 + 25.0))) {
(void)({ const Value t176637 = P14_76578; ({ const Value t176638[] = {glue({TX(2295), Value(x_76579), TX(8204), ({ const Value t176639[] = {Value((x_76579 * 1.07))}; call(G.N4_3159, undefined, t176639, uint32_t(1)); }), TX(8205)}), Value(3.0), TX(1400), Value(0.8)}; invoke(t176637, NM(1709), SITE(115583), t176638, uint32_t(4)); }); });
} }
(void)({ const Value t176640 = P14_76578; ({ const Value t176641[] = {({ const Value t176642[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176642, uint32_t(5)); }), TX(1339)}; invoke(t176640, NM(154), SITE(115584), t176641, uint32_t(2)); }); });
return undefined;
}
// q2 109142
Value f13097(double r_77275, double w_77276, double c2_77271, double t_77272) { Globals& G = *now_; 
return glue({({ const Value t181816[] = {Value(((c2_77271 * r_77275) - (t_77272 * w_77276)))}; call(G.n2_3289, undefined, t181816, uint32_t(1)); }), TX(25), ({ const Value t181817[] = {Value(((t_77272 * r_77275) + (c2_77271 * w_77276)))}; call(G.n2_3289, undefined, t181817, uint32_t(1)); }), TX(1380)});
}
// once2 109920
Value w13117(const Call& c) { (void)c;     Value n3_77480 = c[0]; Value f3_77481 = c[1]; 
return Value(function(w13118, "", 1, {n3_77480, f3_77481}, 2));
}
// m3 109987
Value f13141(Value b_77576, double t_77577, Value col_77572) { 
return ({ const Value t183436 = col_77572; ({ const Value t183437[] = {Value(function(w13142, "", 2, {b_77576, Value(t_77577)}, 2))}; invoke(t183436, NM(41), SITE(117873), t183437, uint32_t(1)); }); });
}
// cut2 112325
Value w13234(const Call& c) { (void)c;     Value d_78050 = c[0]; 
Value t_78051 = ({ const Value t188202 = d_78050; ({ const Value t188203[] = {regex(TX(10145), "g")}; invoke(t188202, NM(1014), SITE(119459), t188203, uint32_t(1)); }); }); Value out7_78052 = Value(array());
Value c2_78053 = TX(2295); Value p_78054 = Value(array());
for (Walk t188204(t_78051); t188204.next();) { Value q2_78055 = t188204.now();
{
if (truthy(({ const Value t188205 = regex(TX(10146), ""); ({ const Value t188206[] = {q2_78055}; invoke(t188205, NM(186), SITE(119460), t188206, uint32_t(1)); }); }))) {
{
(void)(c2_78053 = q2_78055);
continue;
}
}
(void)({ const Value t188207 = p_78054; ({ const Value t188208[] = {Value(num(q2_78055))}; invoke(t188207, NM(5), SITE(119461), t188208, uint32_t(1)); }); });
if (({ Value t188210 = lengthOf(p_78054, SITE(119462)); equal(t188210, ({ Value t188209 = made(SHAPE(1887), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t188209, c2_78053); })); })) {
{
(void)({ const Value t188211 = out7_78052; ({ const Value t188212[] = {listed({c2_78053, p_78054})}; invoke(t188211, NM(5), SITE(119463), t188212, uint32_t(1)); }); });
(void)(p_78054 = Value(array()));
if (equal(c2_78053, TX(2295))) {
(void)(c2_78053 = TX(1751));
}
}
}
}
}
return out7_78052;
}
// rear 112427
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78146 = c[0]; 
Value D9_78147 = ({ const Value t188311[] = {G.B9_3378}; call(G.sym_3368, undefined, t188311, uint32_t(1)); });
(void)({ const Value t188312 = P14_78146; ({ const Value t188313[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t188312, NM(513), SITE(119495), t188313, uint32_t(3)); }); });
(void)({ const Value t188314[] = {P14_78146, Value(124.0), Value(13.0), Value(27.0)}; call(G.under5_3374, undefined, t188314, uint32_t(4)); });
(void)({ const Value t188315 = P14_78146; ({ const Value t188316[] = {D9_78147}; invoke(t188315, NM(154), SITE(119496), t188316, uint32_t(1)); }); });
(void)({ const Value t188317[] = {P14_78146, D9_78147, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3372, undefined, t188317, uint32_t(5)); });
(void)({ const Value t188318[] = {P14_78146, D9_78147, Value(57.0), Value(61.0), Value(65.5), TX(1339), Value(0.6)}; call(G.band4_3373, undefined, t188318, uint32_t(7)); });
(void)({ const Value t188319[] = {P14_78146, D9_78147, Value(41.0), Value(47.0), Value(57.0), TX(1400), Value(0.34)}; call(G.band4_3373, undefined, t188319, uint32_t(7)); });
(void)({ const Value t188320[] = {P14_78146, D9_78147, Value(35.5), Value(40.0), Value(40.8), TX(1339), Value(0.4)}; call(G.band4_3373, undefined, t188320, uint32_t(7)); });
(void)({ const Value t188321[] = {P14_78146, TX(10147), TX(10148), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t188321, uint32_t(6)); });
(void)({ const Value t188322 = P14_78146; ({ const Value t188323[] = {TX(10149), TX(1408), Value(0.55)}; invoke(t188322, NM(154), SITE(119497), t188323, uint32_t(3)); }); });
Value S37_78148 = TX(10150);
(void)({ const Value t188324 = P14_78146; ({ const Value t188325[] = {S37_78148}; invoke(t188324, NM(154), SITE(119498), t188325, uint32_t(1)); }); });
(void)({ const Value t188326 = P14_78146; ({ const Value t188327[] = {S37_78148, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.3)}), listed({Value(0.75), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t188326, NM(192), SITE(119499), t188327, uint32_t(4)); }); });
(void)({ const Value t188328 = P14_78146; ({ const Value t188329[] = {TX(10151), Value(0.5), TX(2299), Value(0.75)}; invoke(t188328, NM(156), SITE(119500), t188329, uint32_t(4)); }); });
(void)({ const Value t188330 = P14_78146; ({ const Value t188331[] = {TX(10152), Value(0.35), TX(2299), Value(0.35)}; invoke(t188330, NM(156), SITE(119501), t188331, uint32_t(4)); }); });
(void)({ const Value t188332 = P14_78146; ({ const Value t188333[] = {({ const Value t188334[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box6_3371, undefined, t188334, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188332, NM(154), SITE(119502), t188333, uint32_t(3)); }); });
(void)({ const Value t188335 = P14_78146; ({ const Value t188336[] = {TX(1405), ({ const Value t188337[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box6_3371, undefined, t188337, uint32_t(5)); })}; invoke(t188335, NM(217), SITE(119503), t188336, uint32_t(2)); }); });
(void)({ const Value t188338 = P14_78146; ({ const Value t188339[] = {TX(10153), Value(0.9), TX(1408), Value(1.0)}; invoke(t188338, NM(156), SITE(119504), t188339, uint32_t(4)); }); });
(void)({ const Value t188340 = P14_78146; ({ const Value t188341[] = {TX(10154), Value(0.7), TX(1408), Value(0.9)}; invoke(t188340, NM(156), SITE(119505), t188341, uint32_t(4)); }); });
(void)({ const Value t188342 = P14_78146; ({ const Value t188343[] = {({ const Value t188344[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3370, undefined, t188344, uint32_t(3)); }), TX(1408)}; invoke(t188342, NM(154), SITE(119506), t188343, uint32_t(2)); }); });
(void)({ const Value t188345 = P14_78146; ({ const Value t188346[] = {TX(10155), Value(0.55), TX(2299), Value(0.85)}; invoke(t188345, NM(1709), SITE(119507), t188346, uint32_t(4)); }); });
(void)({ const Value t188347 = P14_78146; ({ const Value t188348[] = {TX(10156), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t188347, NM(1710), SITE(119508), t188348, uint32_t(4)); }); });
Value H5_78149 = ({ const Value t188349[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box6_3371, undefined, t188349, uint32_t(5)); });
(void)({ const Value t188350 = P14_78146; ({ const Value t188351[] = {H5_78149}; invoke(t188350, NM(154), SITE(119509), t188351, uint32_t(1)); }); });
(void)({ const Value t188352 = P14_78146; ({ const Value t188353[] = {H5_78149, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188352, NM(192), SITE(119510), t188353, uint32_t(4)); }); });
(void)({ const Value t188354 = P14_78146; ({ const Value t188355[] = {TX(10157), Value(0.5), TX(2299), Value(0.7)}; invoke(t188354, NM(156), SITE(119511), t188355, uint32_t(4)); }); });
(void)({ const Value t188356 = P14_78146; ({ const Value t188357[] = {H5_78149, Value(0.35), TX(2299), Value(0.4)}; invoke(t188356, NM(156), SITE(119512), t188357, uint32_t(4)); }); });
(void)({ const Value t188358 = P14_78146; ({ const Value t188359[] = {({ const Value t188360[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3370, undefined, t188360, uint32_t(3)); }), TX(2299)}; invoke(t188358, NM(154), SITE(119513), t188359, uint32_t(2)); }); });
(void)({ const Value t188361 = P14_78146; ({ const Value t188362[] = {({ const Value t188363[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box6_3371, undefined, t188363, uint32_t(5)); }), TX(1408)}; invoke(t188361, NM(154), SITE(119514), t188362, uint32_t(2)); }); });
(void)({ const Value t188364 = P14_78146; ({ const Value t188365[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t188364, NM(542), SITE(119515), t188365, uint32_t(4)); }); });
Value L2_78150 = TX(10158);
(void)({ const Value t188366 = P14_78146; ({ const Value t188367[] = {L2_78150, TX(1408)}; invoke(t188366, NM(169), SITE(119516), t188367, uint32_t(2)); }); });
(void)({ const Value t188368 = P14_78146; ({ const Value t188369[] = {TX(23), L2_78150, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t188368, NM(217), SITE(119517), t188369, uint32_t(3)); }); });
(void)({ const Value t188370 = P14_78146; ({ const Value t188371[] = {L2_78150, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(0.62), TX(1408), Value(0.22)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t188370, NM(1710), SITE(119518), t188371, uint32_t(4)); }); });
(void)({ const Value t188372 = P14_78146; ({ const Value t188373[] = {TX(1711), TX(10159), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t188372, NM(217), SITE(119519), t188373, uint32_t(3)); }); });
(void)({ const Value t188374 = P14_78146; ({ const Value t188375[] = {({ const Value t188376[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3370, undefined, t188376, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t188374, NM(169), SITE(119520), t188375, uint32_t(2)); }); });
(void)({ const Value t188377 = P14_78146; ({ const Value t188378[] = {TX(2329), ({ const Value t188379[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3370, undefined, t188379, uint32_t(3)); })}; invoke(t188377, NM(217), SITE(119521), t188378, uint32_t(2)); }); });
for (Walk t188380(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t188380.next();) { Value y_78151 = t188380.now();
(void)({ const Value t188381 = P14_78146; ({ const Value t188382[] = {glue({TX(10160), y_78151, TX(10161), y_78151}), Value(0.35), TX(2318), Value(0.6)}; invoke(t188381, NM(1709), SITE(119522), t188382, uint32_t(4)); }); });
}
(void)({ const Value t188383 = P14_78146; ({ const Value t188384[] = {TX(10162), Value(0.3), TX(1408), Value(0.5)}; invoke(t188383, NM(1709), SITE(119523), t188384, uint32_t(4)); }); });
(void)({ const Value t188385 = P14_78146; ({ const Value t188386[] = {L2_78150, Value(0.5), TX(2299), Value(0.8)}; invoke(t188385, NM(1709), SITE(119524), t188386, uint32_t(4)); }); });
(void)({ const Value t188387 = P14_78146; ({ const Value t188388[] = {TX(10163), Value(0.5), TX(2299), Value(0.8)}; invoke(t188387, NM(1709), SITE(119525), t188388, uint32_t(4)); }); });
(void)({ const Value t188389 = P14_78146; ({ const Value t188390[] = {TX(10164), Value(0.5), TX(2299), Value(0.7)}; invoke(t188389, NM(156), SITE(119526), t188390, uint32_t(4)); }); });
(void)({ const Value t188391 = P14_78146; ({ const Value t188392[] = {TX(10165), Value(0.45), TX(2299), Value(0.4)}; invoke(t188391, NM(156), SITE(119527), t188392, uint32_t(4)); }); });
(void)({ const Value t188393 = P14_78146; ({ const Value t188394[] = {TX(10166), TX(1408)}; invoke(t188393, NM(154), SITE(119528), t188394, uint32_t(2)); }); });
(void)({ const Value t188395 = P14_78146; ({ const Value t188396[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t188395, NM(709), SITE(119529), t188396, uint32_t(5)); }); });
(void)({ const Value t188397 = P14_78146; ({ const Value t188398[] = {TX(10167), Value(0.5), TX(2299), Value(0.6)}; invoke(t188397, NM(1709), SITE(119530), t188398, uint32_t(4)); }); });
return undefined;
}
// bonnet 112525
Value w13251(const Call& c) { (void)c;     Value P14_78161 = c[0]; 
(void)({ const Value t188478 = P14_78161; ({ const Value t188479[] = {TX(10189), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t188478, NM(192), SITE(119564), t188479, uint32_t(4)); }); });
(void)({ const Value t188480 = P14_78161; ({ const Value t188481[] = {TX(10190), Value(0.9), TX(1408), Value(1.0)}; invoke(t188480, NM(156), SITE(119565), t188481, uint32_t(4)); }); });
(void)({ const Value t188482 = P14_78161; ({ const Value t188483[] = {TX(10191), Value(0.9), TX(1408), Value(1.0)}; invoke(t188482, NM(156), SITE(119566), t188483, uint32_t(4)); }); });
return undefined;
}
// rear 112755
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78198 = c[0]; 
Value D9_78199 = ({ const Value t188835[] = {G.B19_3382}; call(G.sym_3368, undefined, t188835, uint32_t(1)); });
(void)({ const Value t188836 = P14_78198; ({ const Value t188837[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t188836, NM(513), SITE(119714), t188837, uint32_t(3)); }); });
(void)({ const Value t188838[] = {P14_78198, Value(128.0), Value(12.0), Value(25.0)}; call(G.under5_3374, undefined, t188838, uint32_t(4)); });
(void)({ const Value t188839 = P14_78198; ({ const Value t188840[] = {TX(10275), TX(2317)}; invoke(t188839, NM(154), SITE(119715), t188840, uint32_t(2)); }); });
(void)({ const Value t188841 = P14_78198; ({ const Value t188842[] = {D9_78199}; invoke(t188841, NM(154), SITE(119716), t188842, uint32_t(1)); }); });
(void)({ const Value t188843[] = {P14_78198, D9_78199, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3372, undefined, t188843, uint32_t(5)); });
(void)({ const Value t188844[] = {P14_78198, D9_78199, Value(60.0), Value(63.4), Value(66.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t188844, uint32_t(7)); });
(void)({ const Value t188845[] = {P14_78198, D9_78199, Value(34.0), Value(42.0), Value(54.0), TX(1400), Value(0.34)}; call(G.band4_3373, undefined, t188845, uint32_t(7)); });
Value W6_78200 = TX(10276);
(void)({ const Value t188846[] = {P14_78198, W6_78200, TX(10277), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t188846, uint32_t(6)); });
(void)({ const Value t188847 = P14_78198; ({ const Value t188848[] = {W6_78200, Value(0.45), TX(2299), Value(0.6)}; invoke(t188847, NM(156), SITE(119717), t188848, uint32_t(4)); }); });
(void)({ const Value t188849 = P14_78198; ({ const Value t188850[] = {({ const Value t188851[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3370, undefined, t188851, uint32_t(4)); }), TX(1408)}; invoke(t188849, NM(154), SITE(119718), t188850, uint32_t(2)); }); });
(void)({ const Value t188852 = P14_78198; ({ const Value t188853[] = {TX(10278), Value(1.2), TX(1408), Value(1.0)}; invoke(t188852, NM(156), SITE(119719), t188853, uint32_t(4)); }); });
(void)({ const Value t188854 = P14_78198; ({ const Value t188855[] = {TX(10279), Value(0.8), TX(1408), Value(1.0)}; invoke(t188854, NM(156), SITE(119720), t188855, uint32_t(4)); }); });
(void)({ const Value t188856 = P14_78198; ({ const Value t188857[] = {TX(10280), Value(0.4), TX(2299), Value(0.5)}; invoke(t188856, NM(156), SITE(119721), t188857, uint32_t(4)); }); });
(void)({ const Value t188858 = P14_78198; ({ const Value t188859[] = {TX(10281), Value(0.5), TX(2299), Value(0.7)}; invoke(t188858, NM(1709), SITE(119722), t188859, uint32_t(4)); }); });
(void)({ const Value t188860 = P14_78198; ({ const Value t188861[] = {TX(10282), Value(0.55), TX(2299), Value(0.85)}; invoke(t188860, NM(1709), SITE(119723), t188861, uint32_t(4)); }); });
(void)({ const Value t188862 = P14_78198; ({ const Value t188863[] = {TX(10283), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.42)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t188862, NM(1710), SITE(119724), t188863, uint32_t(4)); }); });
Value H5_78201 = ({ const Value t188864[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box6_3371, undefined, t188864, uint32_t(5)); });
(void)({ const Value t188865 = P14_78198; ({ const Value t188866[] = {H5_78201, TX(1400), Value(0.7)}; invoke(t188865, NM(154), SITE(119725), t188866, uint32_t(3)); }); });
(void)({ const Value t188867 = P14_78198; ({ const Value t188868[] = {H5_78201, Value(0.4), TX(2299), Value(0.7)}; invoke(t188867, NM(156), SITE(119726), t188868, uint32_t(4)); }); });
(void)({ const Value t188869 = P14_78198; ({ const Value t188870[] = {({ const Value t188871[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box6_3371, undefined, t188871, uint32_t(5)); }), TX(1408)}; invoke(t188869, NM(154), SITE(119727), t188870, uint32_t(2)); }); });
(void)({ const Value t188872 = P14_78198; ({ const Value t188873[] = {({ const Value t188874[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3370, undefined, t188874, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t188872, NM(154), SITE(119728), t188873, uint32_t(3)); }); });
(void)({ const Value t188875 = P14_78198; ({ const Value t188876[] = {TX(10284), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t188875, NM(192), SITE(119729), t188876, uint32_t(4)); }); });
Value L2_78202 = TX(10285);
(void)({ const Value t188877 = P14_78198; ({ const Value t188878[] = {L2_78202, TX(1408)}; invoke(t188877, NM(169), SITE(119730), t188878, uint32_t(2)); }); });
(void)({ const Value t188879 = P14_78198; ({ const Value t188880[] = {TX(23), TX(10286), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t188879, NM(217), SITE(119731), t188880, uint32_t(3)); }); });
(void)({ const Value t188881 = P14_78198; ({ const Value t188882[] = {TX(1711), TX(10287), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t188881, NM(217), SITE(119732), t188882, uint32_t(3)); }); });
(void)({ const Value t188883 = P14_78198; ({ const Value t188884[] = {TX(2329), TX(10288), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t188883, NM(217), SITE(119733), t188884, uint32_t(3)); }); });
for (Walk t188885(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t188885.next();) { Value y_78206 = t188885.now();
(void)({ const Value t188886 = P14_78198; ({ const Value t188887[] = {glue({TX(2295), Value((less(y_78206, Value(77.0), 0) ? 58.8 : 51.6)), TX(25), y_78206, TX(2296), Value((66.0 + ((92.8 - num(y_78206)) * 0.66))), TX(25), y_78206}), Value(0.3), TX(8024), Value(0.55)}; invoke(t188886, NM(1709), SITE(119734), t188887, uint32_t(4)); }); });
}
(void)({ const Value t188888 = P14_78198; ({ const Value t188889[] = {TX(10289), Value(0.25), TX(2318), Value(0.8)}; invoke(t188888, NM(1709), SITE(119735), t188889, uint32_t(4)); }); });
(void)({ const Value t188890 = P14_78198; ({ const Value t188891[] = {L2_78202, Value(0.45), TX(2299), Value(0.8)}; invoke(t188890, NM(1709), SITE(119736), t188891, uint32_t(4)); }); });
(void)({ const Value t188892 = P14_78198; ({ const Value t188893[] = {TX(10290), Value(0.5), TX(2299), Value(0.75)}; invoke(t188892, NM(1709), SITE(119737), t188893, uint32_t(4)); }); });
Value S37_78203 = TX(10291);
(void)({ const Value t188894 = P14_78198; ({ const Value t188895[] = {S37_78203, TX(2304)}; invoke(t188894, NM(169), SITE(119738), t188895, uint32_t(2)); }); });
(void)({ const Value t188896 = P14_78198; ({ const Value t188897[] = {S37_78203, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t188896, NM(1710), SITE(119739), t188897, uint32_t(4)); }); });
(void)({ const Value t188898 = P14_78198; ({ const Value t188899[] = {S37_78203, Value(0.4), TX(2299), Value(0.8)}; invoke(t188898, NM(1709), SITE(119740), t188899, uint32_t(4)); }); });
Value N8_78204 = TX(10292);
(void)({ const Value t188900 = P14_78198; ({ const Value t188901[] = {N8_78204, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t188900, NM(192), SITE(119741), t188901, uint32_t(4)); }); });
(void)({ const Value t188902 = P14_78198; ({ const Value t188903[] = {N8_78204, Value(0.35), TX(2299), Value(0.4)}; invoke(t188902, NM(156), SITE(119742), t188903, uint32_t(4)); }); });
(void)({ const Value t188904 = P14_78198; ({ const Value t188905[] = {({ const Value t188906[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t188906, uint32_t(5)); }), TX(1408)}; invoke(t188904, NM(154), SITE(119743), t188905, uint32_t(2)); }); });
(void)({ const Value t188907 = P14_78198; ({ const Value t188908[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t188907, NM(542), SITE(119744), t188908, uint32_t(4)); }); });
Value U2_78205 = ({ const Value t188909[] = {TX(10293)}; call(G.sym_3368, undefined, t188909, uint32_t(1)); });
(void)({ const Value t188910 = P14_78198; ({ const Value t188911[] = {U2_78205, TX(2304)}; invoke(t188910, NM(154), SITE(119745), t188911, uint32_t(2)); }); });
(void)({ const Value t188912 = P14_78198; ({ const Value t188913[] = {U2_78205, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t188912, NM(192), SITE(119746), t188913, uint32_t(4)); }); });
(void)({ const Value t188914 = P14_78198; ({ const Value t188915[] = {TX(10294), TX(1408)}; invoke(t188914, NM(154), SITE(119747), t188915, uint32_t(2)); }); });
return undefined;
}
// front 114346
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78627 = c[0]; 
(void)({ const Value t191598 = P14_78627; ({ const Value t191599[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t191598, NM(513), SITE(120812), t191599, uint32_t(3)); }); });
(void)({ const Value t191600 = P14_78627; ({ const Value t191601[] = {TX(10863), TX(1408)}; invoke(t191600, NM(154), SITE(120813), t191601, uint32_t(2)); }); });
(void)({ const Value t191602 = P14_78627; ({ const Value t191603[] = {TX(10864), TX(1621)}; invoke(t191602, NM(154), SITE(120814), t191603, uint32_t(2)); }); });
(void)({ const Value t191604 = P14_78627; ({ const Value t191605[] = {TX(10865), TX(1400)}; invoke(t191604, NM(169), SITE(120815), t191605, uint32_t(2)); }); });
Value O2_78628 = ({ const Value t191606[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3400, undefined, t191606, uint32_t(1)); });
(void)({ const Value t191607[] = {P14_78627, O2_78628, Value(89.2), Value(136.0), made(SHAPE(1888), {Value(0.3)})}; call(G.shell3_3404, undefined, t191607, uint32_t(5)); });
(void)({ const Value t191608[] = {P14_78627, ({ const Value t191609[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3400, undefined, t191609, uint32_t(1)); }), ({ const Value t191610[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3400, undefined, t191610, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191608, uint32_t(6)); });
(void)({ const Value t191611 = P14_78627; ({ const Value t191612[] = {TX(10866), Value(0.9), TX(1408)}; invoke(t191611, NM(156), SITE(120816), t191612, uint32_t(3)); }); });
(void)({ const Value t191613 = P14_78627; ({ const Value t191614[] = {TX(10867), Value(0.9), TX(1408)}; invoke(t191613, NM(156), SITE(120817), t191614, uint32_t(3)); }); });
(void)({ const Value t191615 = P14_78627; ({ const Value t191616[] = {({ const Value t191617[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3400, undefined, t191617, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.45), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t191615, NM(192), SITE(120818), t191616, uint32_t(4)); }); });
(void)({ const Value t191618 = P14_78627; ({ const Value t191619[] = {TX(10868), Value(0.5), TX(2299), Value(0.8)}; invoke(t191618, NM(1709), SITE(120819), t191619, uint32_t(4)); }); });
(void)({ const Value t191620 = P14_78627; ({ const Value t191621[] = {TX(10869), TX(1400), Value(0.5)}; invoke(t191620, NM(169), SITE(120820), t191621, uint32_t(3)); }); });
(void)({ const Value t191622 = P14_78627; ({ const Value t191623[] = {TX(10870), Value(0.8), TX(1339), Value(0.6)}; invoke(t191622, NM(1709), SITE(120821), t191623, uint32_t(4)); }); });
(void)({ const Value t191624 = P14_78627; ({ const Value t191625[] = {TX(10871), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191624, NM(1710), SITE(120822), t191625, uint32_t(4)); }); });
(void)({ const Value t191626 = P14_78627; ({ const Value t191627[] = {({ const Value t191628[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191628, uint32_t(1)); }), TX(1430)}; invoke(t191626, NM(154), SITE(120823), t191627, uint32_t(2)); }); });
(void)({ const Value t191629 = P14_78627; ({ const Value t191630[] = {({ const Value t191631[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191631, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191629, NM(192), SITE(120824), t191630, uint32_t(4)); }); });
(void)({ const Value t191632 = P14_78627; ({ const Value t191633[] = {({ const Value t191635 = ({ const Value t191634[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191634, uint32_t(1)); }); ({ const Value t191636[] = {TX(3404), TX(26)}; invoke(t191635, NM(1497), SITE(120825), t191636, uint32_t(2)); }); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t191632, NM(156), SITE(120826), t191633, uint32_t(4)); }); });
Value g_78629 = ({ const Value t191637[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3400, undefined, t191637, uint32_t(1)); });
(void)({ const Value t191638 = P14_78627; ({ const Value t191639[] = {g_78629, TX(1408)}; invoke(t191638, NM(154), SITE(120827), t191639, uint32_t(2)); }); });
{ double y_78633 = 55.6;
for (; (y_78633 < 64.6); (void)(y_78633 = (y_78633 + 1.8))) {
(void)({ const Value t191641 = P14_78627; ({ const Value t191642[] = {glue({TX(2295), Value(((-37.0) - ((y_78633 - 56.0) * 0.2))), TX(25), Value(y_78633), TX(2296), Value((37.0 + ((y_78633 - 56.0) * 0.2))), TX(25), Value(y_78633)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t191641, NM(156), SITE(120828), t191642, uint32_t(4)); }); });
} }
(void)({ const Value t191643 = P14_78627; ({ const Value t191644[] = {g_78629, Value(0.4), TX(2299), Value(0.8)}; invoke(t191643, NM(156), SITE(120829), t191644, uint32_t(4)); }); });
Value L2_78630 = TX(10872);
(void)({ const Value t191645 = P14_78627; ({ const Value t191646[] = {L2_78630, TX(1408)}; invoke(t191645, NM(169), SITE(120830), t191646, uint32_t(2)); }); });
(void)({ const Value t191647 = P14_78627; ({ const Value t191648[] = {TX(166), L2_78630, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t191647, NM(217), SITE(120831), t191648, uint32_t(3)); }); });
if (!truthy(({ const Value t191649[] = {P14_78627, TX(166)}; call(G.on2_3406, undefined, t191649, uint32_t(2)); }))) {
{
(void)({ const Value t191650 = P14_78627; ({ const Value t191651[] = {L2_78630, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t191650, NM(1710), SITE(120832), t191651, uint32_t(4)); }); });
(void)({ const Value t191652 = P14_78627; ({ const Value t191653[] = {({ const Value t191654[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3403, undefined, t191654, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t191652, NM(169), SITE(120833), t191653, uint32_t(2)); }); });
(void)({ const Value t191655 = P14_78627; ({ const Value t191656[] = {({ const Value t191657[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3403, undefined, t191657, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t191655, NM(1710), SITE(120834), t191656, uint32_t(4)); }); });
(void)({ const Value t191658 = P14_78627; ({ const Value t191659[] = {({ const Value t191660[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3403, undefined, t191660, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t191658, NM(169), SITE(120835), t191659, uint32_t(2)); }); });
(void)({ const Value t191661 = P14_78627; ({ const Value t191662[] = {({ const Value t191663[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3403, undefined, t191663, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t191661, NM(169), SITE(120836), t191662, uint32_t(2)); }); });
(void)({ const Value t191664 = P14_78627; ({ const Value t191665[] = {({ const Value t191666[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3403, undefined, t191666, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1551), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t191664, NM(1710), SITE(120837), t191665, uint32_t(4)); }); });
(void)({ const Value t191667 = P14_78627; ({ const Value t191668[] = {({ const Value t191669[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3403, undefined, t191669, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t191667, NM(169), SITE(120838), t191668, uint32_t(2)); }); });
(void)({ const Value t191670 = P14_78627; ({ const Value t191671[] = {TX(10873), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t191670, NM(169), SITE(120839), t191671, uint32_t(3)); }); });
}
}
(void)({ const Value t191672 = P14_78627; ({ const Value t191673[] = {TX(10874), TX(1551), Value(0.3)}; invoke(t191672, NM(169), SITE(120840), t191673, uint32_t(3)); }); });
(void)({ const Value t191674 = P14_78627; ({ const Value t191675[] = {L2_78630, Value(0.5), TX(1408), Value(0.9)}; invoke(t191674, NM(1709), SITE(120841), t191675, uint32_t(4)); }); });
(void)({ const Value t191676 = P14_78627; ({ const Value t191677[] = {TX(10875), Value(0.5), TX(2299), Value(0.8)}; invoke(t191676, NM(1709), SITE(120842), t191677, uint32_t(4)); }); });
(void)({ const Value t191678 = P14_78627; ({ const Value t191679[] = {({ const Value t191680[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3400, undefined, t191680, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t191678, NM(192), SITE(120843), t191679, uint32_t(4)); }); });
(void)({ const Value t191681 = P14_78627; ({ const Value t191682[] = {TX(10876), TX(1400)}; invoke(t191681, NM(169), SITE(120844), t191682, uint32_t(2)); }); });
(void)({ const Value t191683 = P14_78627; ({ const Value t191684[] = {TX(10877), TX(1408)}; invoke(t191683, NM(169), SITE(120845), t191684, uint32_t(2)); }); });
(void)({ const Value t191685 = P14_78627; ({ const Value t191686[] = {TX(1711), TX(10878), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t191685, NM(217), SITE(120846), t191686, uint32_t(3)); }); });
{ double x_78634 = 70.4;
for (; (x_78634 < 79.0); (void)(x_78634 = (x_78634 + 1.5))) {
(void)({ const Value t191688 = P14_78627; ({ const Value t191689[] = {glue({TX(2295), Value(x_78634), TX(10879), Value(x_78634), TX(10880)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t191688, NM(1709), SITE(120847), t191689, uint32_t(4)); }); });
} }
(void)({ const Value t191690 = P14_78627; ({ const Value t191691[] = {TX(10881), TX(1408)}; invoke(t191690, NM(169), SITE(120848), t191691, uint32_t(2)); }); });
(void)({ const Value t191692 = P14_78627; ({ const Value t191693[] = {TX(10882), Value(0.4), TX(2299), Value(0.45)}; invoke(t191692, NM(1709), SITE(120849), t191693, uint32_t(4)); }); });
(void)({ const Value t191694 = P14_78627; ({ const Value t191695[] = {TX(10883), TX(1339), Value(0.3)}; invoke(t191694, NM(169), SITE(120850), t191695, uint32_t(3)); }); });
Value m3_78631 = TX(10884);
(void)({ const Value t191696 = P14_78627; ({ const Value t191697[] = {m3_78631, TX(1408)}; invoke(t191696, NM(154), SITE(120851), t191697, uint32_t(2)); }); });
(void)({ const Value t191698 = P14_78627; ({ const Value t191699[] = {TX(10885), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t191698, NM(192), SITE(120852), t191699, uint32_t(4)); }); });
{ double y_78635 = 29.8;
for (; (y_78635 < 42.6); (void)(y_78635 = (y_78635 + 1.7))) {
(void)({ const Value t191701 = P14_78627; ({ const Value t191702[] = {glue({TX(10886), Value(y_78635), TX(10887), Value(y_78635)}), Value(0.7), TX(1408), Value(0.75)}; invoke(t191701, NM(156), SITE(120853), t191702, uint32_t(4)); }); });
} }
(void)({ const Value t191703 = P14_78627; ({ const Value t191704[] = {TX(10888), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t191703, NM(169), SITE(120854), t191704, uint32_t(2)); }); });
(void)({ const Value t191705 = P14_78627; ({ const Value t191706[] = {m3_78631, Value(0.5), TX(2299), Value(0.8)}; invoke(t191705, NM(156), SITE(120855), t191706, uint32_t(4)); }); });
(void)({ const Value t191707 = P14_78627; ({ const Value t191708[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t191707, NM(542), SITE(120856), t191708, uint32_t(4)); }); });
(void)({ const Value t191709 = P14_78627; ({ const Value t191710[] = {TX(10889), TX(1408)}; invoke(t191709, NM(169), SITE(120857), t191710, uint32_t(2)); }); });
(void)({ const Value t191711 = P14_78627; ({ const Value t191712[] = {TX(10890), Value(0.8), TX(1400)}; invoke(t191711, NM(1709), SITE(120858), t191712, uint32_t(3)); }); });
(void)({ const Value t191713 = P14_78627; ({ const Value t191714[] = {TX(10891), Value(0.4), TX(2299), Value(0.5)}; invoke(t191713, NM(156), SITE(120859), t191714, uint32_t(4)); }); });
Value li_78632 = TX(10892);
(void)({ const Value t191715 = P14_78627; ({ const Value t191716[] = {li_78632, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t191715, NM(154), SITE(120860), t191716, uint32_t(2)); }); });
(void)({ const Value t191717 = P14_78627; ({ const Value t191718[] = {li_78632, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t191717, NM(192), SITE(120861), t191718, uint32_t(4)); }); });
(void)({ const Value t191719 = P14_78627; ({ const Value t191720[] = {TX(10893), Value(0.5), TX(2299), Value(0.5)}; invoke(t191719, NM(1709), SITE(120862), t191720, uint32_t(4)); }); });
return undefined;
}
// dash 115647
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78908 = c[0]; 
(void)({ const Value t193845[] = {P14_78908, TX(11303), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3414, undefined, t193845, uint32_t(5)); });
(void)({ const Value t193846 = P14_78908; ({ const Value t193847[] = {TX(11304), Value(0.4), TX(1408), Value(0.6)}; invoke(t193846, NM(156), SITE(121680), t193847, uint32_t(4)); }); });
(void)({ const Value t193848 = P14_78908; ({ const Value t193849[] = {({ const Value t193850[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3403, undefined, t193850, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t193848, NM(154), SITE(121681), t193849, uint32_t(2)); }); });
(void)({ const Value t193851 = P14_78908; ({ const Value t193852[] = {({ const Value t193853[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3403, undefined, t193853, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193851, NM(192), SITE(121682), t193852, uint32_t(4)); }); });
(void)({ const Value t193854 = P14_78908; ({ const Value t193855[] = {({ const Value t193856[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3403, undefined, t193856, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t193854, NM(154), SITE(121683), t193855, uint32_t(2)); }); });
(void)({ const Value t193857 = P14_78908; ({ const Value t193858[] = {({ const Value t193859[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3403, undefined, t193859, uint32_t(3)); }), TX(1408)}; invoke(t193857, NM(154), SITE(121684), t193858, uint32_t(2)); }); });
(void)({ const Value t193860 = P14_78908; ({ const Value t193861[] = {({ const Value t193862[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3403, undefined, t193862, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t193860, NM(156), SITE(121685), t193861, uint32_t(4)); }); });
for (Walk t193863(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t193863.next();) { Value y_78912 = t193863.now();
(void)({ const Value t193864 = P14_78908; ({ const Value t193865[] = {glue({TX(11305), y_78912, TX(11306), y_78912}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t193864, NM(156), SITE(121686), t193865, uint32_t(4)); }); });
}
Value c2_78909 = TX(11307);
(void)({ const Value t193866 = P14_78908; ({ const Value t193867[] = {c2_78909, TX(1408)}; invoke(t193866, NM(154), SITE(121687), t193867, uint32_t(2)); }); });
(void)({ const Value t193868 = P14_78908; ({ const Value t193869[] = {c2_78909, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t193868, NM(156), SITE(121688), t193869, uint32_t(4)); }); });
(void)({ const Value t193870 = P14_78908; ({ const Value t193871[] = {c2_78909, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t193870, NM(154), SITE(121689), t193871, uint32_t(2)); }); });
(void)({ const Value t193872 = P14_78908; ({ const Value t193873[] = {c2_78909, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t193872, NM(192), SITE(121690), t193873, uint32_t(4)); }); });
(void)({ const Value t193874 = P14_78908; ({ const Value t193875[] = {c2_78909, Value(0.4), TX(1408), Value(0.7)}; invoke(t193874, NM(156), SITE(121691), t193875, uint32_t(4)); }); });
for (Walk t193876(listed({Value((-10.6)), Value(10.6)})); t193876.next();) { Value x_78913 = t193876.now();
(void)({ const Value t193877 = P14_78908; ({ const Value t193878[] = {({ const Value t193879[] = {x_78913, Value((-23.4)), Value(0.8)}; call(G.el_3403, undefined, t193879, uint32_t(3)); }), TX(1408)}; invoke(t193877, NM(154), SITE(121692), t193878, uint32_t(2)); }); });
}
Value m3_78910 = TX(11308);
(void)({ const Value t193880 = P14_78908; ({ const Value t193881[] = {m3_78910, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t193880, NM(154), SITE(121693), t193881, uint32_t(2)); }); });
(void)({ const Value t193882 = P14_78908; ({ const Value t193883[] = {m3_78910, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t193882, NM(192), SITE(121694), t193883, uint32_t(4)); }); });
(void)({ const Value t193884 = P14_78908; ({ const Value t193885[] = {m3_78910, Value(0.45), TX(1408), Value(0.7)}; invoke(t193884, NM(156), SITE(121695), t193885, uint32_t(4)); }); });
for (Walk t193886(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t193886.next();) { const Value t193887 = listOf(t193886.now()); Value x_78914 = element(t193887, 0.0); Value y_78915 = element(t193887, 1.0);
{
(void)({ const Value t193888 = P14_78908; ({ const Value t193889[] = {({ const Value t193890[] = {x_78914, y_78915, Value(4.3)}; call(G.el_3403, undefined, t193890, uint32_t(3)); }), TX(1408)}; invoke(t193888, NM(154), SITE(121696), t193889, uint32_t(2)); }); });
(void)({ const Value t193891 = P14_78908; ({ const Value t193892[] = {({ const Value t193893[] = {x_78914, y_78915, Value(3.8)}; call(G.el_3403, undefined, t193893, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t193891, NM(154), SITE(121697), t193892, uint32_t(2)); }); });
(void)({ const Value t193894 = P14_78908; ({ const Value t193895[] = {({ const Value t193896[] = {x_78914, y_78915, Value(3.0)}; call(G.el_3403, undefined, t193896, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t193894, NM(154), SITE(121698), t193895, uint32_t(2)); }); });
}
}
Value l_78911 = TX(11309);
(void)({ const Value t193897 = P14_78908; ({ const Value t193898[] = {l_78911, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t193897, NM(154), SITE(121699), t193898, uint32_t(2)); }); });
(void)({ const Value t193899 = P14_78908; ({ const Value t193900[] = {l_78911, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t193899, NM(192), SITE(121700), t193900, uint32_t(4)); }); });
(void)({ const Value t193901 = P14_78908; ({ const Value t193902[] = {l_78911, Value(0.5), TX(1408), Value(0.85)}; invoke(t193901, NM(156), SITE(121701), t193902, uint32_t(4)); }); });
(void)({ const Value t193903 = P14_78908; ({ const Value t193904[] = {({ const Value t193905[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3402, undefined, t193905, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t193903, NM(154), SITE(121702), t193904, uint32_t(2)); }); });
(void)({ const Value t193906 = P14_78908; ({ const Value t193907[] = {({ const Value t193908[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3402, undefined, t193908, uint32_t(5)); }), TX(1408)}; invoke(t193906, NM(154), SITE(121703), t193907, uint32_t(2)); }); });
(void)({ const Value t193909[] = {P14_78908, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3411, undefined, t193909, uint32_t(7)); });
(void)({ const Value t193910[] = {P14_78908, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3411, undefined, t193910, uint32_t(7)); });
(void)({ const Value t193911[] = {P14_78908, Value((-50.0)), Value((-23.0)), Value((-78.0)), Value(60.0), Value(9.0), Value(12.0)}; call(G.pillar_3416, undefined, t193911, uint32_t(7)); });
(void)({ const Value t193912[] = {P14_78908, Value(112.0), Value((-24.0)), Value(140.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t193912, uint32_t(7)); });
(void)({ const Value t193913[] = {P14_78908, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3415, undefined, t193913, uint32_t(5)); });
return undefined;
}
// q2 115842
Value f13396(double d_78998) { 
return glue({TX(2295), Value((10.4 - d_78998)), TX(25), Value((65.6 - d_78998)), TX(2312), Value((10.4 - d_78998)), TX(25), Value((64.4 - d_78998)), TX(183), Value((11.0 - d_78998)), TX(25), Value((64.0 - d_78998)), TX(183), Value((12.4 - d_78998)), TX(25), Value((64.0 - d_78998)), TX(11369), Value((64.3 - d_78998)), TX(2312), Value((77.0 + d_78998)), TX(25), Value((64.4 - d_78998)), TX(183), Value((77.6 + d_78998)), TX(25), Value((65.4 - d_78998)), TX(183), Value((77.8 + d_78998)), TX(11370), Value((77.8 + d_78998)), TX(25), Value((76.8 + d_78998)), TX(183), Value((76.6 + d_78998)), TX(25), Value((77.4 + d_78998)), TX(11371), Value((77.6 + d_78998)), TX(11372), Value((78.0 + d_78998)), TX(2312), Value((11.0 - d_78998)), TX(25), Value((78.0 + d_78998)), TX(183), Value((10.4 - d_78998)), TX(25), Value((77.4 + d_78998)), TX(183), Value((10.4 - d_78998)), TX(25), Value((76.4 + d_78998)), TX(2297)});
}
// front 116929
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79289 = c[0]; 
Value D9_79290 = ({ const Value t196103[] = {G.F42_3446}; call(G.sym_3368, undefined, t196103, uint32_t(1)); });
(void)({ const Value t196104 = P14_79289; ({ const Value t196105[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t196104, NM(513), SITE(122559), t196105, uint32_t(3)); }); });
(void)({ const Value t196106 = P14_79289; ({ const Value t196107[] = {TX(11753), TX(1430)}; invoke(t196106, NM(169), SITE(122560), t196107, uint32_t(2)); }); });
(void)({ const Value t196108 = P14_79289; ({ const Value t196109[] = {TX(11753), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t196108, NM(1710), SITE(122561), t196109, uint32_t(4)); }); });
(void)({ const Value t196110[] = {P14_79289, Value(126.0), Value(12.0), Value(20.0)}; call(G.under5_3374, undefined, t196110, uint32_t(4)); });
(void)({ const Value t196111 = P14_79289; ({ const Value t196112[] = {D9_79290}; invoke(t196111, NM(154), SITE(122562), t196112, uint32_t(1)); }); });
(void)({ const Value t196113[] = {P14_79289, D9_79290, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3372, undefined, t196113, uint32_t(5)); });
Value W6_79291 = TX(11754);
(void)({ const Value t196114[] = {P14_79289, W6_79291, TX(11755), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t196114, uint32_t(6)); });
(void)({ const Value t196115 = P14_79289; ({ const Value t196116[] = {W6_79291, Value(0.5), TX(2304), Value(0.9)}; invoke(t196115, NM(156), SITE(122563), t196116, uint32_t(4)); }); });
Value R3_79292 = TX(11756);
(void)({ const Value t196117 = P14_79289; ({ const Value t196118[] = {R3_79292}; invoke(t196117, NM(154), SITE(122564), t196118, uint32_t(1)); }); });
(void)({ const Value t196119 = P14_79289; ({ const Value t196120[] = {R3_79292, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196119, NM(192), SITE(122565), t196120, uint32_t(4)); }); });
(void)({ const Value t196121 = P14_79289; ({ const Value t196122[] = {TX(11757), TX(1408)}; invoke(t196121, NM(154), SITE(122566), t196122, uint32_t(2)); }); });
(void)({ const Value t196123 = P14_79289; ({ const Value t196124[] = {R3_79292, Value(0.4), TX(2299), Value(0.6)}; invoke(t196123, NM(156), SITE(122567), t196124, uint32_t(4)); }); });
(void)({ const Value t196125 = P14_79289; ({ const Value t196126[] = {TX(11758), Value(1.5), TX(1408), Value(1.0)}; invoke(t196125, NM(156), SITE(122568), t196126, uint32_t(4)); }); });
(void)({ const Value t196127 = P14_79289; ({ const Value t196128[] = {TX(11759), Value(0.5), TX(2318), Value(0.7)}; invoke(t196127, NM(156), SITE(122569), t196128, uint32_t(4)); }); });
(void)({ const Value t196129 = P14_79289; ({ const Value t196130[] = {({ const Value t196131[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3370, undefined, t196131, uint32_t(3)); }), TX(1408)}; invoke(t196129, NM(154), SITE(122570), t196130, uint32_t(2)); }); });
(void)({ const Value t196132 = P14_79289; ({ const Value t196133[] = {TX(11760), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196132, NM(1710), SITE(122571), t196133, uint32_t(4)); }); });
(void)({ const Value t196134 = P14_79289; ({ const Value t196135[] = {TX(11761), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.34)})})}; invoke(t196134, NM(1710), SITE(122572), t196135, uint32_t(4)); }); });
Value N8_79293 = TX(11762);
(void)({ const Value t196136 = P14_79289; ({ const Value t196137[] = {N8_79293, Value(0.55), TX(2299), Value(0.8)}; invoke(t196136, NM(156), SITE(122573), t196137, uint32_t(4)); }); });
(void)({ const Value t196138 = P14_79289; ({ const Value t196139[] = {add(N8_79293, TX(2297)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.06)})})}; invoke(t196138, NM(192), SITE(122574), t196139, uint32_t(4)); }); });
Value H5_79294 = TX(11763);
(void)({ const Value t196140 = P14_79289; ({ const Value t196141[] = {H5_79294, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(0.7), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t196140, NM(192), SITE(122575), t196141, uint32_t(4)); }); });
(void)({ const Value t196142 = P14_79289; ({ const Value t196143[] = {TX(11764), TX(1408), Value(0.9)}; invoke(t196142, NM(154), SITE(122576), t196143, uint32_t(3)); }); });
(void)({ const Value t196144 = P14_79289; ({ const Value t196145[] = {H5_79294, Value(0.4), TX(2299), Value(0.65)}; invoke(t196144, NM(156), SITE(122577), t196145, uint32_t(4)); }); });
Value L2_79295 = TX(11765);
(void)({ const Value t196146 = P14_79289; ({ const Value t196147[] = {L2_79295, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t196146, NM(169), SITE(122578), t196147, uint32_t(2)); }); });
(void)({ const Value t196148 = P14_79289; ({ const Value t196149[] = {L2_79295, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t196148, NM(1710), SITE(122579), t196149, uint32_t(4)); }); });
for (Walk t196150(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(166)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(166)})})); t196150.next();) { const Value t196151 = listOf(t196150.now()); Value x_79298 = element(t196151, 0.0); Value y_79299 = element(t196151, 1.0); Value r_79300 = element(t196151, 2.0); Value k_79301 = element(t196151, 3.0);
{
(void)({ const Value t196152 = P14_79289; ({ const Value t196153[] = {({ const Value t196154[] = {x_79298, y_79299, add(r_79300, Value(0.7))}; call(G.ell_3370, undefined, t196154, uint32_t(3)); }), TX(1408)}; invoke(t196152, NM(169), SITE(122580), t196153, uint32_t(2)); }); });
(void)({ const Value t196155 = P14_79289; ({ const Value t196156[] = {({ const Value t196157[] = {x_79298, y_79299, r_79300}; call(G.ell_3370, undefined, t196157, uint32_t(3)); }), TX(1407)}; invoke(t196155, NM(169), SITE(122581), t196156, uint32_t(2)); }); });
(void)({ const Value t196158 = P14_79289; ({ const Value t196159[] = {k_79301, ({ const Value t196160[] = {x_79298, y_79299, Value((num(r_79300) - 1.0))}; call(G.ell_3370, undefined, t196160, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t196158, NM(217), SITE(122582), t196159, uint32_t(3)); }); });
{ double i_79302 = (-4.0);
for (; (i_79302 < 5.0); (void)(i_79302 = (i_79302 + 1.6))) {
(void)({ const Value t196162 = P14_79289; ({ const Value t196163[] = {glue({TX(2295), add(x_79298, Value(i_79302)), TX(25), Value((num(y_79299) - std::sqrt((33.0 - ({ double t196164 = i_79302; (t196164 * i_79302); }))))), TX(2296), add(x_79298, Value(i_79302)), TX(25), add(y_79299, Value(std::sqrt((33.0 - ({ double t196165 = i_79302; (t196165 * i_79302); })))))}), Value(0.16), TX(2318), Value(0.5)}; invoke(t196162, NM(1709), SITE(122583), t196163, uint32_t(4)); }); });
} }
(void)({ const Value t196166 = P14_79289; ({ const Value t196167[] = {({ const Value t196168[] = {x_79298, y_79299, Value(1.9)}; call(G.ell_3370, undefined, t196168, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t196166, NM(169), SITE(122584), t196167, uint32_t(3)); }); });
(void)({ const Value t196169 = P14_79289; ({ const Value t196170[] = {({ const Value t196171[] = {x_79298, y_79299, r_79300}; call(G.ell_3370, undefined, t196171, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196169, NM(1709), SITE(122585), t196170, uint32_t(4)); }); });
}
}
(void)({ const Value t196172 = P14_79289; ({ const Value t196173[] = {L2_79295, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t196172, NM(1710), SITE(122586), t196173, uint32_t(4)); }); });
(void)({ const Value t196174 = P14_79289; ({ const Value t196175[] = {L2_79295, Value(0.5), TX(2299), Value(0.85)}; invoke(t196174, NM(1709), SITE(122587), t196175, uint32_t(4)); }); });
Value I2_79296 = TX(11766);
(void)({ const Value t196176 = P14_79289; ({ const Value t196177[] = {I2_79296, TX(1408)}; invoke(t196176, NM(169), SITE(122588), t196177, uint32_t(2)); }); });
(void)({ const Value t196178 = P14_79289; ({ const Value t196179[] = {TX(1711), TX(11767), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t196178, NM(217), SITE(122589), t196179, uint32_t(3)); }); });
(void)({ const Value t196180 = P14_79289; ({ const Value t196181[] = {TX(8000), TX(11768), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t196180, NM(217), SITE(122590), t196181, uint32_t(3)); }); });
(void)({ const Value t196182 = P14_79289; ({ const Value t196183[] = {I2_79296, Value(0.35), TX(2299), Value(0.7)}; invoke(t196182, NM(1709), SITE(122591), t196183, uint32_t(4)); }); });
(void)({ const Value t196184 = P14_79289; ({ const Value t196185[] = {({ const Value t196186[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3371, undefined, t196186, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t196184, NM(154), SITE(122592), t196185, uint32_t(2)); }); });
(void)({ const Value t196187 = P14_79289; ({ const Value t196188[] = {({ const Value t196189[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3371, undefined, t196189, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t196187, NM(156), SITE(122593), t196188, uint32_t(4)); }); });
(void)({ const Value t196190 = P14_79289; ({ const Value t196191[] = {TX(11769), Value(0.4), TX(2299), Value(0.6)}; invoke(t196190, NM(1709), SITE(122594), t196191, uint32_t(4)); }); });
(void)({ const Value t196192 = P14_79289; ({ const Value t196193[] = {({ const Value t196194[] = {TX(11770)}; call(G.sym_3368, undefined, t196194, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196192, NM(192), SITE(122595), t196193, uint32_t(4)); }); });
Value O2_79297 = TX(11771);
(void)({ const Value t196195 = P14_79289; ({ const Value t196196[] = {O2_79297, TX(1408)}; invoke(t196195, NM(169), SITE(122596), t196196, uint32_t(2)); }); });
{ double y_79303 = 23.6;
for (; (y_79303 < 30.6); (void)(y_79303 = (y_79303 + 1.5))) {
(void)({ const Value t196198 = P14_79289; ({ const Value t196199[] = {glue({TX(11772), Value(y_79303), TX(11773), Value(y_79303)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t196198, NM(1709), SITE(122597), t196199, uint32_t(4)); }); });
} }
(void)({ const Value t196200 = P14_79289; ({ const Value t196201[] = {O2_79297, Value(0.5), TX(2299), Value(0.8)}; invoke(t196200, NM(1709), SITE(122598), t196201, uint32_t(4)); }); });
(void)({ const Value t196202 = P14_79289; ({ const Value t196203[] = {TX(11774), TX(1408)}; invoke(t196202, NM(169), SITE(122599), t196203, uint32_t(2)); }); });
(void)({ const Value t196204 = P14_79289; ({ const Value t196205[] = {TX(11775), TX(1408)}; invoke(t196204, NM(169), SITE(122600), t196205, uint32_t(2)); }); });
(void)({ const Value t196206 = P14_79289; ({ const Value t196207[] = {({ const Value t196208[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3370, undefined, t196208, uint32_t(4)); }), TX(1408)}; invoke(t196206, NM(154), SITE(122601), t196207, uint32_t(2)); }); });
for (Walk t196209(listed({Value(13.0), Value(21.0)})); t196209.next();) { Value x_79304 = t196209.now();
(void)({ const Value t196210 = P14_79289; ({ const Value t196211[] = {({ const Value t196212[] = {x_79304, Value(28.6), Value(0.7)}; call(G.ell_3370, undefined, t196212, uint32_t(3)); }), TX(1408)}; invoke(t196210, NM(169), SITE(122602), t196211, uint32_t(2)); }); });
}
(void)({ const Value t196213 = P14_79289; ({ const Value t196214[] = {TX(11776), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t196213, NM(1710), SITE(122603), t196214, uint32_t(4)); }); });
if (!truthy(get(get(P14_79289, NM(80), SITE(122604)), NM(946), SITE(122605)))) {
{
Value T4_79305 = TX(11777);
(void)({ const Value t196215 = P14_79289; ({ const Value t196216[] = {TX(11778), TX(1430)}; invoke(t196215, NM(169), SITE(122606), t196216, uint32_t(2)); }); });
(void)({ const Value t196217 = P14_79289; ({ const Value t196218[] = {T4_79305, TX(1430)}; invoke(t196217, NM(169), SITE(122607), t196218, uint32_t(2)); }); });
(void)({ const Value t196219 = P14_79289; ({ const Value t196220[] = {T4_79305, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196219, NM(1710), SITE(122608), t196220, uint32_t(4)); }); });
(void)({ const Value t196221 = P14_79289; ({ const Value t196222[] = {T4_79305, Value(0.4), TX(2299), Value(0.6)}; invoke(t196221, NM(1709), SITE(122609), t196222, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 117073
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79340 = c[0]; 
(void)({ const Value t196343 = P14_79340; ({ const Value t196344[] = {({ const Value t196345[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3370, undefined, t196345, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t196343, NM(156), SITE(122656), t196344, uint32_t(4)); }); });
(void)({ const Value t196346 = P14_79340; ({ const Value t196347[] = {({ const Value t196348[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t196348, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t196346, NM(156), SITE(122657), t196347, uint32_t(4)); }); });
(void)({ const Value t196349 = P14_79340; ({ const Value t196350[] = {({ const Value t196351[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3370, undefined, t196351, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t196349, NM(156), SITE(122658), t196350, uint32_t(4)); }); });
{ double i_79341 = 0.0;
for (; (i_79341 < 52.0); (i_79341 = (i_79341 + 1.0))) {
{
double a2_79342 = (i_79341 * 0.1208);
(void)({ const Value t196353 = P14_79340; ({ const Value t196354[] = {glue({TX(2295), ({ const Value t196355 = Value((14.9 * std::cos(a2_79342))); ({ const Value t196356[] = {Value(2.0)}; invoke(t196355, NM(145), SITE(122659), t196356, uint32_t(1)); }); }), TX(25), ({ const Value t196357 = Value((14.9 * std::sin(a2_79342))); ({ const Value t196358[] = {Value(2.0)}; invoke(t196357, NM(145), SITE(122660), t196358, uint32_t(1)); }); }), TX(2296), ({ const Value t196359 = Value((15.5 * std::cos(a2_79342))); ({ const Value t196360[] = {Value(2.0)}; invoke(t196359, NM(145), SITE(122661), t196360, uint32_t(1)); }); }), TX(25), ({ const Value t196361 = Value((15.5 * std::sin(a2_79342))); ({ const Value t196362[] = {Value(2.0)}; invoke(t196361, NM(145), SITE(122662), t196362, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t196353, NM(156), SITE(122663), t196354, uint32_t(4)); }); });
}
} }
for (Walk t196363(listed({Value(4.0), Value(176.0), Value(270.0)})); t196363.next();) { Value a2_79343 = t196363.now();
{
double c2_79344 = std::cos(((num(a2_79343) * M_PI) / 180.0)); double s2_79345 = std::sin(((num(a2_79343) * M_PI) / 180.0)); Value S37_79347 = glue({TX(2295), f13433(4.0, 3.4, c2_79344, s2_79345), TX(2296), f13433(10.0, 2.3, c2_79344, s2_79345), TX(2296), f13433(15.0, 2.8, c2_79344, s2_79345), TX(2296), f13433(15.0, (-2.8), c2_79344, s2_79345), TX(2296), f13433(10.0, (-2.3), c2_79344, s2_79345), TX(2296), f13433(4.0, (-3.4), c2_79344, s2_79345), TX(2297)});
(void)({ const Value t196364 = P14_79340; ({ const Value t196365[] = {S37_79347, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t196364, NM(154), SITE(122664), t196365, uint32_t(2)); }); });
(void)({ const Value t196366 = P14_79340; ({ const Value t196367[] = {S37_79347, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t196366, NM(156), SITE(122665), t196367, uint32_t(4)); }); });
(void)({ const Value t196368 = P14_79340; ({ const Value t196369[] = {glue({TX(2295), f13433(8.0, 1.0, c2_79344, s2_79345), TX(2296), f13433(13.4, 1.3, c2_79344, s2_79345), TX(2296), f13433(13.4, (-1.3), c2_79344, s2_79345), TX(2296), f13433(8.0, (-1.0), c2_79344, s2_79345), TX(2297)}), TX(1408)}; invoke(t196368, NM(154), SITE(122666), t196369, uint32_t(2)); }); });
}
}
(void)({ const Value t196370 = P14_79340; ({ const Value t196371[] = {({ const Value t196372[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196372, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t196370, NM(154), SITE(122667), t196371, uint32_t(2)); }); });
(void)({ const Value t196373 = P14_79340; ({ const Value t196374[] = {({ const Value t196375[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196375, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t196373, NM(192), SITE(122668), t196374, uint32_t(4)); }); });
(void)({ const Value t196376 = P14_79340; ({ const Value t196377[] = {({ const Value t196378[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196378, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.9)}; invoke(t196376, NM(156), SITE(122669), t196377, uint32_t(4)); }); });
(void)({ const Value t196379 = P14_79340; ({ const Value t196380[] = {({ const Value t196381[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box6_3371, undefined, t196381, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t196379, NM(154), SITE(122670), t196380, uint32_t(2)); }); });
(void)({ const Value t196382 = P14_79340; ({ const Value t196383[] = {({ const Value t196384[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box6_3371, undefined, t196384, uint32_t(5)); }), Value(0.2), TX(2336), Value(0.7)}; invoke(t196382, NM(156), SITE(122671), t196383, uint32_t(4)); }); });
return undefined;
}
// dash 118377
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79612 = c[0]; 
(void)({ const Value t198876[] = {P14_79612, Value(1.0), Value((-46.0)), Value((-86.0)), Value(112.0), Value(136.0), listed({Value(34.0), Value(32.0), Value(28.0)})}; call(G.pillars_3332, undefined, t198876, uint32_t(7)); });
(void)({ const Value t198877 = P14_79612; ({ const Value t198878[] = {({ const Value t198879[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box5_3321, undefined, t198879, uint32_t(5)); }), TX(1408)}; invoke(t198877, NM(154), SITE(123532), t198878, uint32_t(2)); }); });
(void)({ const Value t198880 = P14_79612; ({ const Value t198881[] = {({ const Value t198882[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box5_3321, undefined, t198882, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198880, NM(192), SITE(123533), t198881, uint32_t(4)); }); });
(void)({ const Value t198883 = P14_79612; ({ const Value t198884[] = {({ const Value t198885[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box5_3321, undefined, t198885, uint32_t(4)); }), TX(1408)}; invoke(t198883, NM(154), SITE(123534), t198884, uint32_t(2)); }); });
Value T4_79613 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_79614 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_79615 = ({ const Value t198886[] = {TX(12282)}; call(G.shut_3318, undefined, t198886, uint32_t(1)); });
(void)({ const Value t198887 = P14_79612; ({ const Value t198888[] = {d_79615, K_79614}; invoke(t198887, NM(154), SITE(123535), t198888, uint32_t(2)); }); });
(void)({ const Value t198889 = P14_79612; ({ const Value t198890[] = {d_79615, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t198889, NM(192), SITE(123536), t198890, uint32_t(4)); }); });
for (Walk t198891(listed({Value(58.0), Value(78.0), Value(98.0)})); t198891.next();) { Value x_79619 = t198891.now();
{
(void)({ const Value t198892 = P14_79612; ({ const Value t198893[] = {({ const Value t198894[] = {x_79619, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box5_3321, undefined, t198894, uint32_t(5)); }), TX(1408)}; invoke(t198892, NM(154), SITE(123537), t198893, uint32_t(2)); }); });
(void)({ const Value t198895 = P14_79612; ({ const Value t198896[] = {glue({TX(2295), x_79619, TX(12283), add(x_79619, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t198895, NM(156), SITE(123538), t198896, uint32_t(4)); }); });
}
}
Value L2_79616 = ({ const Value t198897[] = {TX(12284)}; call(G.shut_3318, undefined, t198897, uint32_t(1)); });
(void)({ const Value t198898 = P14_79612; ({ const Value t198899[] = {L2_79616, T4_79613}; invoke(t198898, NM(154), SITE(123539), t198899, uint32_t(2)); }); });
(void)({ const Value t198900 = P14_79612; ({ const Value t198901[] = {L2_79616, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t198900, NM(192), SITE(123540), t198901, uint32_t(4)); }); });
(void)({ const Value t198902 = P14_79612; ({ const Value t198903[] = {({ const Value t198904[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box5_3321, undefined, t198904, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198902, NM(156), SITE(123541), t198903, uint32_t(4)); }); });
(void)({ const Value t198905 = P14_79612; ({ const Value t198906[] = {TX(12285), Value(0.5), TX(1408), Value(0.7)}; invoke(t198905, NM(156), SITE(123542), t198906, uint32_t(4)); }); });
(void)({ const Value t198907[] = {P14_79612, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t198907, uint32_t(7)); });
(void)({ const Value t198908 = P14_79612; ({ const Value t198909[] = {({ const Value t198910[] = {TX(12286)}; call(G.shut_3318, undefined, t198910, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t198908, NM(154), SITE(123543), t198909, uint32_t(2)); }); });
(void)({ const Value t198911 = P14_79612; ({ const Value t198912[] = {({ const Value t198913[] = {TX(12287)}; call(G.shut_3318, undefined, t198913, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t198911, NM(154), SITE(123544), t198912, uint32_t(2)); }); });
(void)({ const Value t198914 = P14_79612; ({ const Value t198915[] = {({ const Value t198916[] = {TX(12288)}; call(G.shut_3318, undefined, t198916, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_79613})})}; invoke(t198914, NM(192), SITE(123545), t198915, uint32_t(4)); }); });
(void)({ const Value t198917[] = {P14_79612, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_3329, undefined, t198917, uint32_t(7)); });
Value H5_79617 = ({ const Value t198918[] = {TX(12289)}; call(G.shut_3318, undefined, t198918, uint32_t(1)); });
(void)({ const Value t198919 = P14_79612; ({ const Value t198920[] = {H5_79617, K_79614}; invoke(t198919, NM(154), SITE(123546), t198920, uint32_t(2)); }); });
(void)({ const Value t198921 = P14_79612; ({ const Value t198922[] = {H5_79617, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t198921, NM(192), SITE(123547), t198922, uint32_t(4)); }); });
(void)({ const Value t198923 = P14_79612; ({ const Value t198924[] = {({ const Value t198925[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3321, undefined, t198925, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198923, NM(154), SITE(123548), t198924, uint32_t(2)); }); });
(void)({ const Value t198926 = P14_79612; ({ const Value t198927[] = {({ const Value t198928[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box5_3321, undefined, t198928, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t198926, NM(156), SITE(123549), t198927, uint32_t(4)); }); });
(void)({ const Value t198929 = P14_79612; ({ const Value t198930[] = {({ const Value t198931[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3321, undefined, t198931, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198929, NM(156), SITE(123550), t198930, uint32_t(4)); }); });
(void)({ const Value t198932 = P14_79612; ({ const Value t198933[] = {({ const Value t198934[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3321, undefined, t198934, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198932, NM(154), SITE(123551), t198933, uint32_t(2)); }); });
(void)({ const Value t198935 = P14_79612; ({ const Value t198936[] = {({ const Value t198937[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3321, undefined, t198937, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198935, NM(154), SITE(123552), t198936, uint32_t(2)); }); });
for (Walk t198938(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t198938.next();) { const Value t198939 = listOf(t198938.now()); Value x_79620 = element(t198939, 0.0); Value c2_79621 = element(t198939, 1.0);
(void)({ const Value t198940 = P14_79612; ({ const Value t198941[] = {({ const Value t198942[] = {x_79620, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t198942, uint32_t(5)); }), c2_79621, Value(0.75)}; invoke(t198940, NM(154), SITE(123553), t198941, uint32_t(3)); }); });
}
(void)({ const Value t198943 = P14_79612; ({ const Value t198944[] = {({ const Value t198945[] = {TX(12290)}; call(G.shut_3318, undefined, t198945, uint32_t(1)); }), T4_79613}; invoke(t198943, NM(154), SITE(123554), t198944, uint32_t(2)); }); });
(void)({ const Value t198946 = P14_79612; ({ const Value t198947[] = {({ const Value t198948[] = {TX(12290)}; call(G.shut_3318, undefined, t198948, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t198946, NM(192), SITE(123555), t198947, uint32_t(4)); }); });
for (Walk t198949(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t198949.next();) { const Value t198950 = listOf(t198949.now()); Value k_79622 = element(t198950, 0.0); Value c2_79623 = element(t198950, 1.0);
(void)({ const Value t198951 = P14_79612; ({ const Value t198952[] = {({ const Value t198953[] = {k_79622, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box5_3321, undefined, t198953, uint32_t(5)); }), c2_79623}; invoke(t198951, NM(154), SITE(123556), t198952, uint32_t(2)); }); });
}
(void)({ const Value t198954 = P14_79612; ({ const Value t198955[] = {({ const Value t198956[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t198956, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198954, NM(154), SITE(123557), t198955, uint32_t(2)); }); });
(void)({ const Value t198957 = P14_79612; ({ const Value t198958[] = {({ const Value t198959[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t198959, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t198957, NM(154), SITE(123558), t198958, uint32_t(3)); }); });
for (Walk t198960(listed({Value(50.6), Value(65.4)})); t198960.next();) { Value x_79624 = t198960.now();
(void)({ const Value t198961 = P14_79612; ({ const Value t198962[] = {({ const Value t198963[] = {x_79624, Value((-41.4)), Value(1.3)}; call(G.ov2_3320, undefined, t198963, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t198961, NM(154), SITE(123559), t198962, uint32_t(2)); }); });
}
Value C3_79618 = ({ const Value t198964[] = {TX(12291)}; call(G.shut_3318, undefined, t198964, uint32_t(1)); });
(void)({ const Value t198965 = P14_79612; ({ const Value t198966[] = {C3_79618, T4_79613}; invoke(t198965, NM(154), SITE(123560), t198966, uint32_t(2)); }); });
(void)({ const Value t198967 = P14_79612; ({ const Value t198968[] = {C3_79618, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198967, NM(192), SITE(123561), t198968, uint32_t(4)); }); });
(void)({ const Value t198969 = P14_79612; ({ const Value t198970[] = {({ const Value t198971[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box5_3321, undefined, t198971, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198969, NM(154), SITE(123562), t198970, uint32_t(2)); }); });
{ double k_79625 = 0.0;
for (; (k_79625 < 5.0); (k_79625 = (k_79625 + 1.0))) {
(void)({ const Value t198973 = P14_79612; ({ const Value t198974[] = {({ const Value t198975[] = {Value((49.8 + (k_79625 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t198975, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t198973, NM(154), SITE(123563), t198974, uint32_t(2)); }); });
} }
(void)({ const Value t198976 = P14_79612; ({ const Value t198977[] = {({ const Value t198978[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3320, undefined, t198978, uint32_t(4)); }), TX(2317)}; invoke(t198976, NM(154), SITE(123564), t198977, uint32_t(2)); }); });
(void)({ const Value t198979 = P14_79612; ({ const Value t198980[] = {({ const Value t198981[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3320, undefined, t198981, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198979, NM(156), SITE(123565), t198980, uint32_t(4)); }); });
for (Walk t198982(listed({Value(52.4), Value(56.0), Value(59.6)})); t198982.next();) { Value x_79626 = t198982.now();
(void)({ const Value t198983 = P14_79612; ({ const Value t198984[] = {glue({TX(2295), x_79626, TX(12292)}), Value(1.1), TX(1408), Value(1.0)}; invoke(t198983, NM(156), SITE(123566), t198984, uint32_t(4)); }); });
}
(void)({ const Value t198985 = P14_79612; ({ const Value t198986[] = {TX(12293), Value(0.9), TX(1408), Value(1.0)}; invoke(t198985, NM(156), SITE(123567), t198986, uint32_t(4)); }); });
(void)({ const Value t198987 = P14_79612; ({ const Value t198988[] = {TX(12294), Value(1.1), TX(1407), Value(1.0)}; invoke(t198987, NM(156), SITE(123568), t198988, uint32_t(4)); }); });
(void)({ const Value t198989 = P14_79612; ({ const Value t198990[] = {({ const Value t198991[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3320, undefined, t198991, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t198989, NM(192), SITE(123569), t198990, uint32_t(4)); }); });
return undefined;
}
// dim5 119270
Value w13510(const Call& c) { (void)c;     Value P14_79858 = c[0]; Value d_79859 = c[1]; Value w_79860 = c[2]; Value a2_79861 = c[3]; 
if (!truthy(get(get(P14_79858, NM(80), SITE(124109)), NM(355), SITE(124110)))) {
(void)({ const Value t200501 = P14_79858; ({ const Value t200502[] = {d_79859, w_79860, TX(1408), a2_79861}; invoke(t200501, NM(1709), SITE(124111), t200502, uint32_t(4)); }); });
}
return undefined;
}
// paintSky 120081
Value w13610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80339 = c[0]; 
(void)({ const Value t201731 = self; ({ const Value t201732[] = {TX(1251), get(q2_80339, NM(86), SITE(124601)), ({ const Value t201733 = get(self, NM(287), SITE(124602)); ({ const Value t201734[] = {q2_80339}; invoke(t201733, NM(229), SITE(124603), t201734, uint32_t(1)); }); })}; invoke(t201731, NM(935), SITE(124604), t201732, uint32_t(3)); }); });
(void)({ const Value t201735 = get(self, NM(278), SITE(124605)); invoke(t201735, NM(514), SITE(124606), nullptr, uint32_t(0)); });
return undefined;
}
// function 120619
Value w13675(const Call& c) { (void)c;   const Value f3_80585 = c.fn->held_()[0]; const Value r_80586 = c.fn->held_()[1];  Value i_80615 = c[0]; 
return Value((num(({ Value t202482 = element(f3_80585, i_80615); add(t202482, element(r_80586, i_80615)); })) / 2.0));
}
// sure 121623
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value o_81111 = c[0]; Value f3_81112 = c[1]; 
{ try {
return call(f3_81112, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t203709) { (void)t203709; Value e_81113 = t203709.v;
Value k_81114 = glue({get(o_81111, NM(107), SITE(126302))});
if (!truthy(({ const Value t203710 = G.told_3576; ({ const Value t203711[] = {k_81114}; invoke(t203710, NM(10), SITE(126303), t203711, uint32_t(1)); }); }))) {
{
(void)({ const Value t203712 = G.told_3576; ({ const Value t203713[] = {k_81114}; invoke(t203712, NM(432), SITE(126304), t203713, uint32_t(1)); }); });
(void)({ const Value t203714 = global(NM(2151), SITE(126305)); ({ const Value t203715[] = {TX(12634), k_81114, get(e_81113, NM(2312), SITE(126306))}; invoke(t203714, NM(58), SITE(126307), t203715, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 122390
Value w13825(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value yard3_81626 = c.fn->held_()[2]; const Value alive2_81627 = c.fn->held_()[3];   
return ({ const Value t205374 = get(self, NM(1419), SITE(127802)); ({ const Value t205375[] = {self, K_81537, s2_81506, ({ Arr* t205376 = array(2); spread(t205376, yard3_81626); spread(t205376, alive2_81627); Value{t205376}; })}; invoke(t205374, NM(271), SITE(127803), t205375, uint32_t(4)); }); });
}
// clamp11 122740
Value w13857(const Call& c) { (void)c;     Value x_81842 = c[0]; Value t205895 = c[1]; if (t205895.undef()) t205895 = Value(0.0); Value a2_81843 = t205895; Value t205896 = c[2]; if (t205896.undef()) t205896 = Value(1.0); Value b_81844 = t205896; 
return (less(x_81842, a2_81843, 0) ? a2_81843 : (less(x_81842, b_81844, 1) ? b_81844 : x_81842));
}
// v 122762
Value w13866(const Call& c) { (void)c;     Value t_81858 = c[0]; 
return ({ const Value t205920 = get(t_81858, NM(2179), SITE(128328)); !t205920.none() ? t205920 : Value(20.0); });
}
// function 124867
Value w14080(const Call& c) { (void)c;     const Value t208633 = listOf(c[0]); Value u_82855 = element(t208633, 0.0); Value v_82856 = element(t208633, 1.0); 
return listed({u_82855, Value((num(v_82856) - 0.9))});
}
// seat2 125479
Value w14114(const Call& c) { Globals& G = *now_; (void)c;     Value i_82963 = c[0]; 
Value C3_82964 = ({ Value t209331; t209331 = ({ const Value t209332 = element(G.ENDS_3497, i_82963); if (t209332.none()) goto L209330; get(t209332, NM(3150), SITE(130512)); }); L209330: t209331; });
return Value((truthy(({ const bool t209333 = !truthy(C3_82964); t209333 ? Value(t209333) : get(element(G.ENDS_3497, i_82963), NM(605), SITE(130515)); })) ? 0.0 : (equal(get(C3_82964, NM(77), SITE(130514)), TX(35)) ? (-0.35) : (equal(get(C3_82964, NM(77), SITE(130513)), TX(32)) ? 0.35 : 0.0))));
}
// lamps 125505
Value w14120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 126320
Value w14270(const Call& c) { (void)c;   const Value col_83323 = c.fn->held_()[0];  Value p2_83324 = c[0]; 
(void)({ const Value t210029 = p2_83324; ({ const Value t210030[] = {TX(13002), col_83323}; invoke(t210029, NM(755), SITE(131121), t210030, uint32_t(2)); }); });
(void)({ const Value t210031 = p2_83324; ({ const Value t210032[] = {Value(0.0), Value(0.022), Value(0.009), TX(13003), Value(0.4)}; invoke(t210031, NM(80), SITE(131122), t210032, uint32_t(5)); }); });
(void)({ const Value t210033 = p2_83324; ({ const Value t210034[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(13003), Value(0.4)}; invoke(t210033, NM(80), SITE(131123), t210034, uint32_t(5)); }); });
return undefined;
}
// key3 128031
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value t_83989 = c[0]; Value x_83990 = c[1]; Value hip_83991 = c[2]; Value lean5_83992 = c[3]; Value nod_83993 = c[4]; Value L2_83994 = c[5]; Value R3_83995 = c[6]; Value l_83996 = c[7]; Value r_83997 = c[8]; Value face4_83998 = c[9]; Value t211825 = c[10]; if (t211825.undef()) t211825 = Value(1.0); Value layer_83999 = t211825; 
Value v_84000 = ({ const Value t211826[] = {Value(15.0)}; construct(global(NM(485), SITE(132113)), t211826, uint32_t(1)); }); Value a2_84001 = (truthy(({ const Value t211827 = global(NM(126), SITE(132114)); ({ const Value t211828[] = {l_83996}; invoke(t211827, NM(1505), SITE(132115), t211828, uint32_t(1)); }); })) ? l_83996 : element(G.SPOTS_3843, l_83996)); Value b_84002 = (truthy(({ const Value t211829 = global(NM(126), SITE(132116)); ({ const Value t211830[] = {r_83997}; invoke(t211829, NM(1505), SITE(132117), t211830, uint32_t(1)); }); })) ? r_83997 : element(G.SPOTS_3843, r_83997));
(void)({ const Value t211831 = v_84000; ({ const Value t211832[] = {listed({hip_83991, Value((num(lean5_83992) * G.D5_3805)), Value((num(nod_83993) * G.D5_3805)), element(L2_83994, 0.0), element(L2_83994, 1.0), Value(({ Value t211834 = ({ const Value t211833 = element(L2_83994, 2.0); truthy(t211833) ? t211833 : Value(0.0); }); (num(t211834) * G.D5_3805); })), element(R3_83995, 0.0), element(R3_83995, 1.0), Value(({ Value t211836 = ({ const Value t211835 = element(R3_83995, 2.0); truthy(t211835) ? t211835 : Value(0.0); }); (num(t211836) * G.D5_3805); })), element(a2_84001, 0.0), element(a2_84001, 1.0), element(b_84002, 0.0), element(b_84002, 1.0), x_83990, Value((num(face4_83998) * G.D5_3805))})}; invoke(t211831, NM(150), SITE(132118), t211832, uint32_t(1)); }); });
return made(SHAPE(1989), {t_83989, v_84000, layer_83999});
}
// doused 129067
Value w14526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3192), SITE(133309));
}
// mood 131190
Value w14673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85484 = c[0]; Value dt_85485 = c[1]; 
double u_85486 = Jmin(1.0, ({ Value t216286 = ({ const Value t216281 = get(t_85484, NM(1680), SITE(136127)); truthy(t216281) ? t216281 : Value(0.0); }); (num(t216286) / num(({ const Value t216285 = ({ Value t216283; t216283 = ({ const Value t216284 = get(self, NM(1405), SITE(136128)); if (t216284.none()) goto L216282; get(t216284, NM(1668), SITE(136129)); }); L216282: t216283; }); truthy(t216285) ? t216285 : Value(402.0); }))); })); double to_85487 = ((less(get(t_85484, NM(1681), SITE(136132)), Value(4.0), 3) || equal(get(t_85484, NM(1681), SITE(136133)), Value(3.0))) ? 0.95 : (equal(get(t_85484, NM(1681), SITE(136131)), Value(2.0)) ? (0.45 + (0.4 * u_85486)) : (equal(get(t_85484, NM(1681), SITE(136130)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t216293 = ({ Value t216292 = ({ const Value t216287 = get(self, NM(2149), SITE(136134)); !t216287.none() ? t216287 : Value(0.16); }); add(t216292, Value(({ double t216291 = (to_85487 - num(({ const Value t216288 = get(self, NM(2149), SITE(136135)); !t216288.none() ? t216288 : Value(0.16); }))); (t216291 * (1.0 - std::exp(({ double t216290 = (-num(dt_85485)); (t216290 * (less(Value(to_85487), ({ const Value t216289 = get(self, NM(2149), SITE(136136)); !t216289.none() ? t216289 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(2149), t216293, SITE(136137)); t216293; });
return get(self, NM(2149), SITE(136138));
}
// mine2 131555
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value id_85663 = c[0]; Value k_85664 = c[1]; 
return ({ const Value t216871 = ({ const Value t216867 = ({ const Value t216864 = k_85664; ({ const Value t216865[] = {({ const Value t216866[] = {id_85663}; call(G.pre_3929, undefined, t216866, uint32_t(1)); })}; invoke(t216864, NM(325), SITE(136732), t216865, uint32_t(1)); }); }); !truthy(t216867) ? t216867 : Value(!equal(k_85664, G.G13_3925)); }); !truthy(t216871) ? t216871 : ({ const Value t216870 = id_85663; truthy(t216870) ? t216870 : Value(!truthy(({ const Value t216868 = regex(TX(13314), ""); ({ const Value t216869[] = {k_85664}; invoke(t216868, NM(186), SITE(136733), t216869, uint32_t(1)); }); }))); }); });
}
// on 132295
Value w14804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85891 = c[0]; Value t217611 = c[1]; if (t217611.undef()) t217611 = Value(object()); Value d_85892 = t217611; 
Value k_85893 = ({ const Value t217612 = element(G.NAMES8_3965, e_85891); truthy(t217612) ? t217612 : e_85891; });
if (!truthy(({ const Value t217613 = self; invoke(t217613, NM(3342), SITE(137540), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t217614 = self; invoke(t217614, NM(91), SITE(137541), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85894 = get(self, NM(907), SITE(137542)); Value p_85895 = get(self, NM(2961), SITE(137543)); Value W6_85896 = get(self, NM(1010), SITE(137544)); bool first3_85897 = !truthy(element(get(n3_85894, NM(2201), SITE(137545)), k_85893));
(void)({ const double t217615 = 1.0; put(get(n3_85894, NM(2201), SITE(137546)), k_85893, Value(t217615)); t217615; });
(void)({ const Value t217616 = get(self, NM(93), SITE(137547)); set(self, NM(3345), t217616, SITE(137548)); t217616; });
{ const Value t217617 = k_85893; int t217618 = -1; if (t217618 < 0 && equal(t217617, TX(4355))) t217618 = 0; if (t217618 < 0 && equal(t217617, TX(2570))) t217618 = 1; if (t217618 < 0 && equal(t217617, TX(4598))) t217618 = 2; if (t217618 < 0 && equal(t217617, TX(13450))) t217618 = 3; if (t217618 < 0 && equal(t217617, TX(1410))) t217618 = 4; if (t217618 < 0 && equal(t217617, TX(20))) t217618 = 5; if (t217618 < 0 && equal(t217617, TX(2940))) t217618 = 6; if (t217618 < 0 && equal(t217617, TX(13451))) t217618 = 7; if (t217618 < 0 && equal(t217617, TX(4238))) t217618 = 8; if (t217618 < 0 && equal(t217617, TX(13452))) t217618 = 9; if (t217618 < 0 && equal(t217617, TX(13453))) t217618 = 10; if (t217618 < 0 && equal(t217617, TX(13454))) t217618 = 11; if (t217618 < 0 && equal(t217617, TX(2806))) t217618 = 12; if (t217618 < 0 && equal(t217617, TX(13455))) t217618 = 13; if (t217618 < 0 && equal(t217617, TX(2546))) t217618 = 14; if (t217618 < 0 && equal(t217617, TX(4106))) t217618 = 15; if (t217618 < 0 && equal(t217617, TX(2547))) t217618 = 16; if (t217618 < 0 && equal(t217617, TX(13456))) t217618 = 17; if (t217618 < 0 && equal(t217617, TX(4735))) t217618 = 18; if (t217618 < 0 && equal(t217617, TX(4596))) t217618 = 19; if (t217618 < 0 && equal(t217617, TX(6795))) t217618 = 20; if (t217618 < 0 && equal(t217617, TX(13457))) t217618 = 21; if (t217618 < 0 && equal(t217617, TX(49))) t217618 = 22; if (t217618 < 0 && equal(t217617, TX(4740))) t217618 = 23; if (t217618 < 0 && equal(t217617, TX(4367))) t217618 = 24; if (t217618 < 0 && equal(t217617, TX(7680))) t217618 = 25; if (t217618 < 0 && equal(t217617, TX(2563))) t217618 = 26; if (t217618 < 0 && equal(t217617, TX(13458))) t217618 = 27; switch (t217618) {
case 0: {
{
Value stay_85898 = ({ const Value t217619[] = {({ Arr* t217620 = array(2); spread(t217620, ({ const Value t217621 = get(self, NM(1323), SITE(137549)); ({ const Value t217622[] = {Value(function(w14805, "", 1, {}, 2))}; invoke(t217621, NM(41), SITE(137550), t217622, uint32_t(1)); }); })); spread(t217620, ({ const Value t217623 = get(self, NM(418), SITE(137551)); ({ const Value t217624[] = {Value(function(w14806, "", 1, {}, 2))}; invoke(t217623, NM(41), SITE(137552), t217624, uint32_t(1)); }); })); Value{t217620}; })}; construct(global(NM(428), SITE(137553)), t217619, uint32_t(1)); });
(void)({ const Value t217632 = ({ const Value t217625 = global(NM(2), SITE(137554)); ({ const Value t217626[] = {({ const Value t217630 = ({ const Value t217627 = global(NM(2), SITE(137555)); ({ const Value t217628[] = {({ const Value t217629 = get(self, NM(512), SITE(137556)); truthy(t217629) ? t217629 : Value(object()); })}; invoke(t217627, NM(3), SITE(137557), t217628, uint32_t(1)); }); }); ({ const Value t217631[] = {Value(function(w14807, "", 1, {stay_85898}, 2))}; invoke(t217630, NM(4), SITE(137558), t217631, uint32_t(1)); }); })}; invoke(t217625, NM(1053), SITE(137559), t217626, uint32_t(1)); }); }); set(self, NM(512), t217632, SITE(137560)); t217632; });
}
(void)({ const Value t217633 = self; invoke(t217633, NM(1599), SITE(137561), nullptr, uint32_t(0)); });
(void)({ const Value t217634 = self; invoke(t217634, NM(521), SITE(137562), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_85897 && ({ Value t217635 = get(self, NM(2361), SITE(137563)); equal(t217635, Value(G.READY_3951)); })) && less(get(self, NM(3344), SITE(137564)), Value(0.75), 1))) {
{
(void)({ const Value t217636 = self; ({ const Value t217637[] = {Value(0.12)}; invoke(t217636, NM(3097), SITE(137565), t217637, uint32_t(1)); }); });
(void)({ const Value t217638 = self; ({ const Value t217639[] = {Value(0.3), Value(0.0), listed({TX(1203), TX(13459), TX(955)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217638, NM(3346), SITE(137566), t217639, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_85897 && ({ Value t217640 = get(self, NM(2361), SITE(137567)); equal(t217640, Value(G.RUN2_3953)); }))) {
{
(void)({ const Value t217641 = self; ({ const Value t217642[] = {Value(0.25)}; invoke(t217641, NM(3097), SITE(137568), t217642, uint32_t(1)); }); });
(void)({ const Value t217643 = self; ({ const Value t217644[] = {Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2063), {Value(0.5), Value(true)})}; invoke(t217643, NM(2577), SITE(137569), t217644, uint32_t(3)); }); });
(void)({ const Value t217645 = self; ({ const Value t217646[] = {Value(0.7), Value(1.0), TX(13461), made(SHAPE(2064), {Value(0.9)})}; invoke(t217645, NM(3346), SITE(137570), t217646, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t217647 = 1.0; set(self, NM(3333), Value(t217647), SITE(137571)); t217647; });
(void)({ const Value t217648 = self; ({ const Value t217649[] = {Value(3.0), Value(0.9)}; invoke(t217648, NM(1971), SITE(137572), t217649, uint32_t(2)); }); });
if (first3_85897) {
(void)({ const Value t217650 = self; ({ const Value t217651[] = {Value(0.45), Value(0.0), TX(13462), made(SHAPE(2065), {Value(0.5), Value(true)})}; invoke(t217650, NM(3346), SITE(137573), t217651, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t217652 = 1.0; set(self, NM(3333), Value(t217652), SITE(137574)); t217652; });
(void)({ const Value t217653 = self; ({ const Value t217654[] = {Value(1.0), Value(0.5)}; invoke(t217653, NM(1971), SITE(137575), t217654, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t217655 = self; invoke(t217655, NM(2147), SITE(137576), nullptr, uint32_t(0)); });
(void)({ const double t217656 = 0.0; set(self, NM(3333), Value(t217656), SITE(137577)); t217656; });
(void)({ const Value t217657 = self; ({ const Value t217658[] = {Value(0.3)}; invoke(t217657, NM(3097), SITE(137578), t217658, uint32_t(1)); }); });
(void)({ const Value t217659 = get(self, NM(93), SITE(137579)); set(n3_85894, NM(3348), t217659, SITE(137580)); t217659; });
(void)({ const Value t217660 = self; ({ const Value t217661[] = {Value(0.3), Value(1.0), TX(13463), made(SHAPE(2064), {Value(0.25)})}; invoke(t217660, NM(3346), SITE(137581), t217661, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t217662 = self; invoke(t217662, NM(2147), SITE(137582), nullptr, uint32_t(0)); });
(void)({ const double t217663 = 0.0; set(self, NM(3333), Value(t217663), SITE(137583)); t217663; });
({ const Value t217664 = p_85895; const Value t217666 = get(t217664, NM(3335), SITE(137584)); const double t217667 = (num(t217666) + 1.0); set(t217664, NM(3335), Value(t217667), SITE(137585)); t217667; });
(void)({ const Value t217668 = self; ({ const Value t217669[] = {Value(0.2)}; invoke(t217668, NM(3097), SITE(137586), t217669, uint32_t(1)); }); });
(void)({ const Value t217670 = self; ({ const Value t217671[] = {Value(1.0), (less(get(p_85895, NM(3335), SITE(137587)), Value(2.0), 1) ? listed({TX(712), TX(13464)}) : listed({TX(13464), TX(13460), TX(13465)})), made(SHAPE(2062), {Value(0.5)})}; invoke(t217670, NM(2577), SITE(137588), t217671, uint32_t(3)); }); });
(void)({ const Value t217672 = self; ({ const Value t217673[] = {Value(0.55), Value(1.0), TX(22), made(SHAPE(2064), {add(Value(1.1), ({ const Value t217674 = self; invoke(t217674, NM(1274), SITE(137589), nullptr, uint32_t(0)); }))})}; invoke(t217672, NM(3346), SITE(137590), t217673, uint32_t(4)); }); });
if (less(get(p_85895, NM(3335), SITE(137591)), Value(1.0), 1)) {
(void)({ const Value t217675 = self; ({ const Value t217676[] = {Value((0.4 + (num(W6_85896) * 0.5))), Value(1.0), (less(W6_85896, Value(0.6), 1) ? listed({TX(13466), TX(712)}) : TX(712)), made(SHAPE(2066), {Value(1.6), Value(0.4)})}; invoke(t217675, NM(3346), SITE(137592), t217676, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_85897) {
{
(void)({ const Value t217677 = self; ({ const Value t217678[] = {Value(0.1)}; invoke(t217677, NM(3097), SITE(137593), t217678, uint32_t(1)); }); });
(void)({ const Value t217679 = self; ({ const Value t217680[] = {Value(0.75), Value(1.0), listed({TX(13460), TX(13464)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t217679, NM(3346), SITE(137594), t217680, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_85897) {
(void)({ const Value t217681 = self; ({ const Value t217682[] = {Value(0.3), Value(1.0), listed({TX(13464), TX(13460), TX(712)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217681, NM(3346), SITE(137595), t217682, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_85897) {
(void)({ const Value t217683 = self; ({ const Value t217684[] = {Value(0.3), Value(1.0), TX(13460), made(SHAPE(2062), {Value(0.3)})}; invoke(t217683, NM(3346), SITE(137596), t217684, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_85897 && ({ Value t217685 = get(self, NM(2361), SITE(137597)); equal(t217685, Value(G.RUN2_3953)); }))) {
(void)({ const Value t217686 = self; ({ const Value t217687[] = {Value(0.3), Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217686, NM(3346), SITE(137598), t217687, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_85897) {
(void)({ const Value t217688 = self; ({ const Value t217689[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3349), SITE(137599))) ? TX(712) : listed({TX(13460), TX(712), TX(772)})), made(SHAPE(2062), {Value(0.3)})}; invoke(t217688, NM(3346), SITE(137600), t217689, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_85897) {
(void)({ const Value t217690 = self; ({ const Value t217691[] = {Value(0.25), Value(1.0), listed({TX(955), TX(1203)}), made(SHAPE(2062), {Value(0.3)})}; invoke(t217690, NM(3346), SITE(137601), t217691, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t217692 = self; ({ const Value t217693[] = {Value(2.0), TX(967), made(SHAPE(2062), {Value(0.8)})}; invoke(t217692, NM(2577), SITE(137602), t217693, uint32_t(3)); }); });
(void)({ const Value t217694 = self; ({ const Value t217695[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.9)})}; invoke(t217694, NM(3346), SITE(137603), t217695, uint32_t(4)); }); });
(void)({ const Value t217696 = self; ({ const Value t217697[] = {Value(0.3)}; invoke(t217696, NM(3097), SITE(137604), t217697, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t217698 = self; ({ const Value t217699[] = {Value(0.6), Value(1.0), listed({TX(13464), TX(13465)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217698, NM(3346), SITE(137605), t217699, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t217700 = self; ({ const Value t217701[] = {Value(2.0), Value(0.3)}; invoke(t217700, NM(1971), SITE(137606), t217701, uint32_t(2)); }); });
(void)({ const Value t217702 = self; ({ const Value t217703[] = {Value(3.0), listed({TX(967), TX(13460)}), made(SHAPE(2063), {Value(0.9), Value(true)})}; invoke(t217702, NM(2577), SITE(137607), t217703, uint32_t(3)); }); });
(void)({ const Value t217704 = self; ({ const Value t217705[] = {Value(0.7), Value(2.0), listed({TX(13464), TX(13465)}), made(SHAPE(2066), {Value(2.2), Value(0.7)})}; invoke(t217704, NM(3346), SITE(137608), t217705, uint32_t(4)); }); });
(void)({ const Value t217706 = self; ({ const Value t217707[] = {Value(0.5), Value(2.0), TX(13468), made(SHAPE(2064), {Value(3.0)})}; invoke(t217706, NM(3346), SITE(137609), t217707, uint32_t(4)); }); });
(void)({ const double t217708 = 0.75; set(self, NM(3332), Value(t217708), SITE(137610)); t217708; });
(void)({ const bool t217709 = true; set(n3_85894, NM(1820), Value(t217709), SITE(137611)); t217709; });
break;
}
case 16: {
(void)({ const Value t217710 = self; ({ const Value t217711[] = {Value(1.0), Value(0.4)}; invoke(t217710, NM(1971), SITE(137612), t217711, uint32_t(2)); }); });
(void)({ const Value t217712 = self; ({ const Value t217713[] = {Value(2.0), listed({TX(13464), TX(13460), TX(13465)}), made(SHAPE(2062), {Value(0.6)})}; invoke(t217712, NM(2577), SITE(137613), t217713, uint32_t(3)); }); });
(void)({ const Value t217714 = self; ({ const Value t217715[] = {Value(0.3), Value(2.0), TX(13468), made(SHAPE(2064), {Value(1.4)})}; invoke(t217714, NM(3346), SITE(137614), t217715, uint32_t(4)); }); });
(void)({ const bool t217716 = true; set(n3_85894, NM(1820), Value(t217716), SITE(137615)); t217716; });
break;
}
case 17: {
(void)({ const Value t217717 = self; ({ const Value t217718[] = {Value(2.0), Value(0.3)}; invoke(t217717, NM(1971), SITE(137616), t217718, uint32_t(2)); }); });
(void)({ const Value t217719 = self; ({ const Value t217720[] = {Value(3.0), TX(967), made(SHAPE(2063), {Value(1.0), Value(true)})}; invoke(t217719, NM(2577), SITE(137617), t217720, uint32_t(3)); }); });
(void)({ const Value t217721 = self; ({ const Value t217722[] = {Value(0.5), Value(2.0), TX(13460), made(SHAPE(2066), {Value(1.3), Value(0.7)})}; invoke(t217721, NM(3346), SITE(137618), t217722, uint32_t(4)); }); });
(void)({ const Value t217723 = self; ({ const Value t217724[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.8)})}; invoke(t217723, NM(3346), SITE(137619), t217724, uint32_t(4)); }); });
(void)({ const double t217725 = 0.8; set(self, NM(3332), Value(t217725), SITE(137620)); t217725; });
(void)({ const bool t217726 = true; set(n3_85894, NM(921), Value(t217726), SITE(137621)); t217726; });
break;
}
case 18: {
(void)({ const bool t217727 = true; set(n3_85894, NM(1211), Value(t217727), SITE(137622)); t217727; });
(void)({ const bool t217729 = ({ const bool t217728 = false; set(n3_85894, NM(3350), Value(t217728), SITE(137623)); t217728; }); set(n3_85894, NM(2262), Value(t217729), SITE(137624)); t217729; });
if (truthy(get(get(n3_85894, NM(2201), SITE(137625)), NM(2003), SITE(137626)))) {
{
(void)({ const Value t217730 = self; invoke(t217730, NM(1297), SITE(137627), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t217731 = self; ({ const Value t217732[] = {Value(2.0), Value(0.4)}; invoke(t217731, NM(1971), SITE(137628), t217732, uint32_t(2)); }); });
(void)({ const Value t217733 = self; ({ const Value t217734[] = {Value(3.0), TX(967), made(SHAPE(2062), {Value(0.8)})}; invoke(t217733, NM(2577), SITE(137629), t217734, uint32_t(3)); }); });
(void)({ const Value t217735 = self; ({ const Value t217736[] = {Value(0.8), Value(3.0), TX(13467), made(SHAPE(2064), {Value((1.3 + (0.8 * num(({ const Value t217737 = self; invoke(t217737, NM(1274), SITE(137630), nullptr, uint32_t(0)); })))))})}; invoke(t217735, NM(3346), SITE(137631), t217736, uint32_t(4)); }); });
(void)({ const Value t217738 = self; ({ const Value t217739[] = {Value(0.7), Value(3.0), TX(13469), made(SHAPE(2064), {Value((4.0 + (2.0 * num(({ const Value t217740 = self; invoke(t217740, NM(1274), SITE(137632), nullptr, uint32_t(0)); })))))})}; invoke(t217738, NM(3346), SITE(137633), t217739, uint32_t(4)); }); });
(void)({ const double t217741 = 0.5; set(self, NM(3332), Value(t217741), SITE(137634)); t217741; });
(void)({ const bool t217742 = true; set(n3_85894, NM(921), Value(t217742), SITE(137635)); t217742; });
(void)({ const Value t217743 = self; invoke(t217743, NM(3351), SITE(137636), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t217744 = self; invoke(t217744, NM(2262), SITE(137637), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t217745 = self; invoke(t217745, NM(3352), SITE(137638), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t217746 = p_85895; const Value t217748 = get(t217746, NM(3337), SITE(137639)); const double t217749 = (num(t217748) + 1.0); set(t217746, NM(3337), Value(t217749), SITE(137640)); t217749; });
(void)({ const Value t217750 = self; ({ const Value t217751[] = {Value(1.0), (less(get(p_85895, NM(3337), SITE(137641)), Value(1.0), 1) ? TX(712) : listed({TX(13465), TX(13464), TX(712)})), made(SHAPE(2062), {Value(0.4)})}; invoke(t217750, NM(2577), SITE(137642), t217751, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t217752 = self; invoke(t217752, NM(3353), SITE(137643), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t217753 = get(self, NM(93), SITE(137644)); set(n3_85894, NM(454), t217753, SITE(137645)); t217753; });
(void)({ const Value t217754 = get(d_85892, NM(100), SITE(137646)); set(n3_85894, NM(1919), t217754, SITE(137647)); t217754; });
(void)({ const Value t217755 = get(d_85892, NM(169), SITE(137648)); set(n3_85894, NM(1871), t217755, SITE(137649)); t217755; });
break;
}
case 24: {
(void)({ const Value t217756 = self; ({ const Value t217757[] = {d_85892}; invoke(t217756, NM(3354), SITE(137650), t217757, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t217758 = self; ({ const Value t217759[] = {({ const Value t217761 = ({ const Value t217760 = get(d_85892, NM(100), SITE(137651)); !t217760.none() ? t217760 : get(d_85892, NM(1739), SITE(137652)); }); !t217761.none() ? t217761 : Value(100.0); })}; invoke(t217758, NM(3355), SITE(137653), t217759, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t217762 = self; ({ const Value t217763[] = {d_85892}; invoke(t217762, NM(3356), SITE(137654), t217763, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t217764 = self; ({ const Value t217765[] = {({ const Value t217766 = get(d_85892, NM(169), SITE(137655)); !t217766.none() ? t217766 : Value(99.0); })}; invoke(t217764, NM(3357), SITE(137656), t217765, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// smoke 132687
Value w14828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85956 = c[0]; Value dt_85957 = c[1]; Value then_85958 = c[2]; 
Value n3_85959 = get(self, NM(907), SITE(137982)); bool on13_85960 = ((({ Value t218106 = ({ const Value t218104 = get(t_85956, NM(2364), SITE(137983)); truthy(t218104) ? t218104 : Value(0.0); }); (num(t218106) - num(({ const Value t218105 = get(t_85956, NM(1739), SITE(137984)); truthy(t218105) ? t218105 : Value(0.0); }))); }) > 22.0) && less(({ const Value t218107 = get(t_85956, NM(2362), SITE(137985)); truthy(t218107) ? t218107 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t218109 = (on13_85960 ? add(get(n3_85959, NM(1280), SITE(137986)), dt_85957) : Value(Jmax(0.0, ({ Value t218108 = get(n3_85959, NM(1280), SITE(137987)); (num(t218108) - (3.0 * num(dt_85957))); })))); set(n3_85959, NM(1280), t218109, SITE(137988)); t218109; });
if ((less(get(n3_85959, NM(1280), SITE(137989)), Value(0.9), 1) && !truthy(get(n3_85959, NM(3368), SITE(137990))))) {
{
(void)({ const bool t218110 = true; set(n3_85959, NM(3368), Value(t218110), SITE(137991)); t218110; });
(void)call(then_85958, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_85959, NM(1280), SITE(137992)), Value(0.0))) {
(void)({ const bool t218111 = false; set(n3_85959, NM(3368), Value(t218111), SITE(137993)); t218111; });
}
return Value(on13_85960);
}
// watch 132697
Value w14829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85961 = c[0]; Value dt_85962 = c[1]; Value gap3_85963 = c[2]; Value ph_85964 = c[3]; Value n3_85965 = c[4]; 
if (!truthy(get(n3_85965, NM(91), SITE(137994)))) {
{
if ((!equal(ph_85964, Value(G.READY_3951)) && (({ Value t218112 = get(self, NM(93), SITE(137995)); (num(t218112) - num(get(n3_85965, NM(2561), SITE(137996)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t218113 = true; set(n3_85965, NM(91), Value(t218113), SITE(137997)); t218113; });
}
}
if ((equal(ph_85964, Value(G.READY_3951)) && ({ Value t218114 = get(self, NM(2361), SITE(137998)); less(t218114, Value(G.TREE3_3952), 1); }))) {
{
(void)({ const Value t218115 = self; invoke(t218115, NM(1599), SITE(137999), nullptr, uint32_t(0)); });
(void)({ const double t218119 = ({ Value t218118 = get(self, NM(3339), SITE(138000)); Jmax(num(t218118), num(({ Value t218117 = add(get(self, NM(93), SITE(138001)), Value(5.0)); add(t218117, Value((6.0 * num(({ const Value t218116 = self; invoke(t218116, NM(1274), SITE(138002), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3339), Value(t218119), SITE(138003)); t218119; });
}
}
if (truthy(({ const Value t218122 = ({ const bool t218120 = equal(ph_85964, Value(G.READY_3951)); !t218120 ? Value(t218120) : get(self, NM(3343), SITE(138004)); }); !truthy(t218122) ? t218122 : Value((({ Value t218121 = get(self, NM(93), SITE(138005)); (num(t218121) - num(get(n3_85965, NM(2561), SITE(138006)))); }) > 1.2)); }))) {
(void)({ const Value t218123 = self; invoke(t218123, NM(521), SITE(138007), nullptr, uint32_t(0)); });
}
if (equal(ph_85964, Value(G.READY_3951))) {
{
Value on13_85966 = ({ const Value t218124 = self; ({ const Value t218125[] = {t_85961, dt_85962, Value(function(w14830, "", 0, {n3_85965, self}, 2))}; invoke(t218124, NM(220), SITE(138008), t218125, uint32_t(3)); }); });
if (truthy(on13_85966)) {
{
(void)({ const Value t218126 = self; ({ const Value t218127[] = {Value((num(dt_85962) * 0.12))}; invoke(t218126, NM(3097), SITE(138009), t218127, uint32_t(1)); }); });
if ((less(get(n3_85965, NM(1280), SITE(138010)), Value(4.5), 1) && !truthy(get(n3_85965, NM(123), SITE(138011))))) {
{
(void)({ const bool t218128 = true; set(n3_85965, NM(123), Value(t218128), SITE(138012)); t218128; });
(void)({ const Value t218129 = self; ({ const Value t218130[] = {Value((0.3 + (num(get(self, NM(1010), SITE(138013))) * 0.6))), Value(1.0), listed({TX(772), TX(302), TX(13459), TX(772)}), made(SHAPE(2062), {Value(0.6)})}; invoke(t218129, NM(3346), SITE(138014), t218130, uint32_t(4)); }); });
(void)({ const Value t218131 = self; ({ const Value t218132[] = {Value(0.3), Value(1.0), listed({TX(13471), TX(13475)}), made(SHAPE(2064), {Value(1.2)})}; invoke(t218131, NM(3346), SITE(138015), t218132, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218135 = ({ const Value t218134 = ({ const Value t218133 = get(n3_85965, NM(1937), SITE(138016)); !truthy(t218133) ? t218133 : Value(!truthy(on13_85966)); }); !truthy(t218134) ? t218134 : Value(equal(get(n3_85965, NM(1280), SITE(138017)), Value(0.0))); }); !truthy(t218135) ? t218135 : Value(!truthy(get(n3_85965, NM(150), SITE(138018)))); }))) {
{
(void)({ const bool t218136 = true; set(n3_85965, NM(150), Value(t218136), SITE(138019)); t218136; });
(void)({ const Value t218137 = self; ({ const Value t218138[] = {Value(0.3), Value(1.0), TX(13476), made(SHAPE(2064), {add(Value(0.6), ({ const Value t218139 = self; invoke(t218139, NM(1274), SITE(138020), nullptr, uint32_t(0)); }))})}; invoke(t218137, NM(3346), SITE(138021), t218138, uint32_t(4)); }); });
}
}
if (({ Value t218140 = get(self, NM(93), SITE(138022)); less(t218140, get(self, NM(3339), SITE(138023)), 1); })) {
(void)({ const Value t218141 = self; ({ const Value t218142[] = {t_85961}; invoke(t218141, NM(3369), SITE(138024), t218142, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t218144 = ({ Value t218143 = get(self, NM(3339), SITE(138025)); Jmax(num(t218143), num(add(get(self, NM(93), SITE(138026)), Value(7.0)))); }); set(self, NM(3339), Value(t218144), SITE(138027)); t218144; });
}
if (equal(ph_85964, Value(G.RUN2_3953))) {
{
Value k_85967 = ({ const Value t218145[] = {Value(({ Value t218147 = ({ const Value t218146 = get(t_85961, NM(1680), SITE(138028)); truthy(t218146) ? t218146 : Value(0.0); }); (num(t218147) / num(get(self, NM(1668), SITE(138029)))); }))}; call(G.lim2_3967, undefined, t218145, uint32_t(1)); }); bool close3_85968 = (!looseEqual(gap3_85963, null) && (std::fabs(num(gap3_85963)) < 7.0));
(void)({ const double t218151 = ({ Value t218150 = get(self, NM(3332), SITE(138030)); Jmax(num(t218150), ({ double t218149 = (0.25 + ({ double t218148 = (0.3 * num(k_85967)); (t218148 * num(get(self, NM(3344), SITE(138031)))); })); (t218149 + (close3_85968 ? (0.4 * num(k_85967)) : 0.0)); })); }); set(self, NM(3332), Value(t218151), SITE(138032)); t218151; });
if (truthy(({ const Value t218154 = ({ const Value t218153 = get(n3_85965, NM(3348), SITE(138033)); !truthy(t218153) ? t218153 : Value((({ Value t218152 = get(self, NM(93), SITE(138034)); (num(t218152) - num(get(n3_85965, NM(3348), SITE(138035)))); }) > 0.9)); }); !truthy(t218154) ? t218154 : Value(!truthy(get(n3_85965, NM(37), SITE(138036)))); }))) {
{
(void)({ const bool t218155 = true; set(n3_85965, NM(37), Value(t218155), SITE(138037)); t218155; });
Value g_85969 = ({ const Value t218156 = get(t_85961, NM(192), SITE(138038)); truthy(t218156) ? t218156 : Value(0.0); });
if (less(({ const Value t218157 = get(t_85961, NM(1739), SITE(138039)); truthy(t218157) ? t218157 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t218158 = self; ({ const Value t218159[] = {Value(0.6), Value(1.0), listed({TX(13464), TX(712), TX(13460)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t218158, NM(3346), SITE(138040), t218159, uint32_t(4)); }); });
} else {
if ((({ Value t218161 = ({ const Value t218160 = get(t_85961, NM(2364), SITE(138041)); truthy(t218160) ? t218160 : Value(0.0); }); (num(t218161) - num(get(t_85961, NM(1739), SITE(138042)))); }) > 35.0)) {
(void)({ const Value t218162 = self; ({ const Value t218163[] = {Value(0.4), Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t218162, NM(3346), SITE(138043), t218163, uint32_t(4)); }); });
} else {
if (less(g_85969, Value(0.55), 1)) {
(void)({ const Value t218164 = self; ({ const Value t218165[] = {Value((0.35 + (0.3 * num(get(self, NM(3344), SITE(138044)))))), Value(1.0), listed({TX(772), TX(1203), TX(13459)}), made(SHAPE(2062), {Value(0.3)})}; invoke(t218164, NM(3346), SITE(138045), t218165, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_85963, null) && less(get(t_85961, NM(1680), SITE(138046)), Value(40.0), 1))) {
{
double s2_85970 = (less(gap3_85963, Value(1.5), 1) ? 1.0 : (less(gap3_85963, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t218166 = s2_85970; !truthy(t218166) ? Value(t218166) : Value(!equal(Value(s2_85970), get(n3_85965, NM(894), SITE(138047)))); }))) {
{
if (truthy(({ const Value t218170 = ({ const Value t218167 = get(n3_85965, NM(894), SITE(138048)); !truthy(t218167) ? t218167 : Value(less(get(n3_85965, NM(1357), SITE(138049)), Value(3.0), 0)); }); !truthy(t218170) ? t218170 : Value((({ Value t218169 = get(self, NM(93), SITE(138050)); (num(t218169) - num(({ const Value t218168 = get(n3_85965, NM(3370), SITE(138051)); truthy(t218168) ? t218168 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t218171 = n3_85965; const Value t218173 = get(t218171, NM(1357), SITE(138052)); const double t218174 = (num(t218173) + 1.0); set(t218171, NM(1357), Value(t218174), SITE(138053)); t218174; });
(void)({ const Value t218175 = get(self, NM(93), SITE(138054)); set(n3_85965, NM(3370), t218175, SITE(138055)); t218175; });
(void)({ const Value t218176 = self; ({ const Value t218177[] = {Value(0.25)}; invoke(t218176, NM(3097), SITE(138056), t218177, uint32_t(1)); }); });
(void)({ const Value t218178 = self; ({ const Value t218179[] = {Value(0.7), Value(1.0), ((s2_85970 > 0.0) ? listed({TX(772), TX(13460)}) : listed({TX(13460), TX(772)})), made(SHAPE(2062), {Value(0.55)})}; invoke(t218178, NM(3346), SITE(138057), t218179, uint32_t(4)); }); });
(void)({ const Value t218180 = self; ({ const Value t218181[] = {Value(0.2), Value(1.0), ((s2_85970 > 0.0) ? listed({TX(13471), TX(13463)}) : TX(13463)), made(SHAPE(2064), {Value(0.8)})}; invoke(t218180, NM(3346), SITE(138058), t218181, uint32_t(4)); }); });
}
}
(void)({ const double t218182 = s2_85970; set(n3_85965, NM(894), Value(t218182), SITE(138059)); t218182; });
}
}
}
}
if (((close3_85968 && less(k_85967, Value(0.72), 1)) && !truthy(get(n3_85965, NM(1384), SITE(138060))))) {
{
(void)({ const bool t218183 = true; set(n3_85965, NM(1384), Value(t218183), SITE(138061)); t218183; });
(void)({ const Value t218184 = self; ({ const Value t218185[] = {Value(0.7), Value(1.0), TX(772), made(SHAPE(2062), {Value(0.7)})}; invoke(t218184, NM(3346), SITE(138062), t218185, uint32_t(4)); }); });
(void)({ const Value t218186 = self; ({ const Value t218187[] = {Value(0.4), Value(1.0), TX(13463), made(SHAPE(2064), {Value(0.4)})}; invoke(t218186, NM(3346), SITE(138063), t218187, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218190 = ({ const Value t218188 = get(n3_85965, NM(454), SITE(138064)); !truthy(t218188) ? t218188 : Value(!truthy(get(n3_85965, NM(3360), SITE(138065)))); }); !truthy(t218190) ? t218190 : Value((({ Value t218189 = get(self, NM(93), SITE(138066)); (num(t218189) - num(get(n3_85965, NM(454), SITE(138067)))); }) > 0.6)); }))) {
(void)({ const Value t218191 = self; ({ const Value t218192[] = {Value(object())}; invoke(t218191, NM(3354), SITE(138068), t218192, uint32_t(1)); }); });
}
if (truthy(({ const Value t218194 = ({ const bool t218193 = equal(ph_85964, Value(G.SHUT_3954)); !t218193 ? Value(t218193) : get(self, NM(2202), SITE(138069)); }); !truthy(t218194) ? t218194 : Value(!truthy(get(n3_85965, NM(173), SITE(138070)))); }))) {
{
double left_85971 = ({ Value t218196 = get(self, NM(2202), SITE(138071)); (num(t218196) - num(({ const Value t218195 = get(t_85961, NM(1680), SITE(138072)); truthy(t218195) ? t218195 : Value(0.0); }))); }); double v_85972 = (num(({ const Value t218197 = get(t_85961, NM(1739), SITE(138073)); truthy(t218197) ? t218197 : Value(0.0); })) / 3.6);
if ((((left_85971 > 0.0) && (v_85972 > 14.0)) && (((v_85972 * v_85972) / (2.0 * left_85971)) > 11.0))) {
{
(void)({ const bool t218198 = true; set(n3_85965, NM(173), Value(t218198), SITE(138074)); t218198; });
(void)({ const Value t218199 = self; ({ const Value t218200[] = {Value(2.0), TX(967), made(SHAPE(2063), {Value(0.7), Value(true)})}; invoke(t218199, NM(2577), SITE(138075), t218200, uint32_t(3)); }); });
(void)({ const Value t218201 = self; ({ const Value t218202[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.9)})}; invoke(t218201, NM(3346), SITE(138076), t218202, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218204 = get(n3_85965, NM(1211), SITE(138077)); !truthy(t218204) ? t218204 : Value(less(({ const Value t218203 = get(t_85961, NM(1211), SITE(138078)); truthy(t218203) ? t218203 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t218205 = true; set(n3_85965, NM(3350), Value(t218205), SITE(138079)); t218205; });
}
if (truthy(({ const Value t218209 = ({ const Value t218207 = ({ const bool t218206 = less(ph_85964, Value(G.DONE_3955), 3); !t218206 ? Value(t218206) : get(n3_85965, NM(1211), SITE(138080)); }); !truthy(t218207) ? t218207 : get(n3_85965, NM(3350), SITE(138081)); }); !truthy(t218209) ? t218209 : Value(less(({ const Value t218208 = get(t_85961, NM(1211), SITE(138082)); truthy(t218208) ? t218208 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t218210 = self; invoke(t218210, NM(2262), SITE(138083), nullptr, uint32_t(0)); });
}
(void)({ const Value t218211 = self; invoke(t218211, NM(3371), SITE(138084), nullptr, uint32_t(0)); });
if (truthy(({ const Value t218213 = get(n3_85965, NM(3361), SITE(138085)); !truthy(t218213) ? t218213 : Value(({ Value t218212 = get(self, NM(93), SITE(138086)); less(t218212, get(n3_85965, NM(3361), SITE(138087)), 3); })); }))) {
(void)({ const Value t218214 = self; ({ const Value t218215[] = {made(SHAPE(2071), {Value(true)})}; invoke(t218214, NM(3356), SITE(138088), t218215, uint32_t(1)); }); });
}
return undefined;
}
// function 133306
Value w14962(const Call& c) { (void)c;     Value e_86269 = c[0]; 
return Value((({ Value t219533 = ({ const Value t219529 = e_86269; ({ const Value t219530[] = {TX(1904), TX(13503), TX(97)}; invoke(t219529, NM(6), SITE(139146), t219530, uint32_t(3)); }); }); (num(t219533) * num(({ const Value t219531 = e_86269; ({ const Value t219532[] = {Value((-1.0)), Value(4.0)}; invoke(t219531, NM(350), SITE(139147), t219532, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133628
Value w15213(const Call& c) { (void)c;     Value e_86528 = c[0]; 
return Value((({ Value t221116 = ({ Value t221114 = ({ const Value t221110 = e_86528; ({ const Value t221111[] = {TX(44)}; invoke(t221110, NM(6), SITE(139925), t221111, uint32_t(1)); }); }); add(t221114, Value((0.4 * num(({ const Value t221112 = e_86528; ({ const Value t221113[] = {TX(185)}; invoke(t221112, NM(6), SITE(139926), t221113, uint32_t(1)); }); }))))); }); (num(t221116) * num(({ Value t221115 = get(e_86528, NM(223), SITE(139927)); add(t221115, Value((0.5 * num(get(e_86528, NM(3415), SITE(139928)))))); }))); }) * 0.8));
}
// function 133994
Value w15312(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0]; const Value t_86706 = c.fn->held_()[1]; const double long3_86717 = num(c.fn->held_()[2]);  Value q2_86727 = c[0]; 
return Value((((!equal(q2_86727, r_86704) && ({ Value t222171 = get(q2_86727, NM(141), SITE(140750)); equal(t222171, get(r_86704, NM(141), SITE(140751))); })) && less(get(q2_86727, NM(86), SITE(140752)), Value(0.0), 2)) && ({ Value t222172 = get(q2_86727, NM(469), SITE(140753)); less(t222172, add(t_86706, Value(long3_86717)), 1); })));
}
// scare 134033
Value w15317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86753 = c[0]; Value b_86754 = c[1]; Value t222231 = c[2]; if (t222231.undef()) t222231 = Value(1.0); Value k_86755 = t222231; 
(void)({ const Value t222233 = ({ Value t222232 = get(self, NM(93), SITE(140801)); add(t222232, Value((num(a2_86753) * num(k_86755)))); }); set(self, NM(2615), t222233, SITE(140802)); t222233; });
for (Walk t222234(get(self, NM(757), SITE(140803))); t222234.next();) { Value r_86756 = t222234.now();
{
double s2_86757 = (num(({ const Value t222235 = get(element(get(r_86756, NM(2067), SITE(140804)), 7.0), NM(3439), SITE(140805)); truthy(t222235) ? t222235 : Value(0.0); })) * num(k_86755));
if (!truthy(s2_86757)) {
continue;
}
double d_86758 = ({ double t222237 = ({ Value t222236 = get(r_86756, NM(0), SITE(140806)); (num(t222236) - num(get(self, NM(1680), SITE(140807)))); }); Jhypot(t222237, num(get(r_86756, NM(74), SITE(140808)))); }); Value near11_86759 = ({ const Value t222238[] = {Value((1.25 - (d_86758 / 520.0)))}; call(G.lim4_3994, undefined, t222238, uint32_t(1)); });
if (less(near11_86759, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t222240 = get(r_86756, NM(1322), SITE(140809)); !truthy(t222240) ? t222240 : Value(({ Value t222239 = get(get(r_86756, NM(1322), SITE(140810)), NM(479), SITE(140811)); less(t222239, get(self, NM(93), SITE(140812)), 1); })); }))) {
(void)({ const Value t222241 = get(self, NM(80), SITE(140813)); ({ const Value t222242[] = {get(r_86756, NM(1322), SITE(140814)), Value((0.25 + (0.5 * num(({ const Value t222243 = self; invoke(t222243, NM(1274), SITE(140815), nullptr, uint32_t(0)); })))))}; invoke(t222241, NM(912), SITE(140816), t222242, uint32_t(2)); }); });
}
(void)({ const double t222244 = 0.0; set(r_86756, NM(86), Value(t222244), SITE(140817)); t222244; });
(void)({ const double t222250 = ({ Value t222249 = get(r_86756, NM(469), SITE(140818)); Jmax(num(t222249), num(add(({ Value t222248 = get(self, NM(93), SITE(140819)); add(t222248, Value(({ double t222247 = (num(near11_86759) * s2_86757); (t222247 * num(add(a2_86753, Value(({ double t222246 = (num(b_86754) - num(a2_86753)); (t222246 * num(({ const Value t222245 = self; invoke(t222245, NM(1274), SITE(140820), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_86756, NM(469), Value(t222250), SITE(140821)); t222250; });
}
}
return undefined;
}
// signs 134105
Value w15331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86804 = c[0]; 
if ((equal(get(get(self, NM(586), SITE(140915)), NM(62), SITE(140916)), TX(10)) && !looseEqual(get(o_86804, NM(94), SITE(140917)), null))) {
{
for (Walk t222357(({ const Value t222358 = get(self, NM(429), SITE(140918)); truthy(t222358) ? t222358 : Value(array()); })); t222357.next();) { Value i_86817 = t222357.now();
if (equal(get(i_86817, NM(140), SITE(140919)), TX(2019))) {
{
double s2_86818 = (Jmod(num(({ Value t222359 = get(o_86804, NM(94), SITE(140920)); add(t222359, Value(Jmod(num(get(i_86817, NM(72), SITE(140921))), 240.0))); })), 240.0) - 96.0); double d_86819 = ({ double t222361 = ({ Value t222360 = get(i_86817, NM(81), SITE(140922)); (num(t222360) - num(get(self, NM(1680), SITE(140923)))); }); Jhypot({t222361, num(get(i_86817, NM(74), SITE(140924))), 300.0}); }); Value key7_86820 = add(TX(2019), Value(double(i32(num(get(i_86817, NM(81), SITE(140925)))) | i32(0.0))));
if ((((s2_86818 > (d_86819 / 343.0)) && (s2_86818 < ((d_86819 / 343.0) + 3.0))) && ({ Value t222363 = get(self, NM(93), SITE(140926)); less(t222363, ({ const Value t222362 = element(get(self, NM(1868), SITE(140927)), key7_86820); !t222362.none() ? t222362 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t222365 = get(self, NM(1868), SITE(140929)); ({ const Value t222364 = add(get(self, NM(93), SITE(140928)), Value(200.0)); put(t222365, key7_86820, t222364); t222364; }); });
Value L3_86821 = ({ const Value t222366 = self; ({ const Value t222367[] = {TX(13559)}; invoke(t222366, NM(3444), SITE(140930), t222367, uint32_t(1)); }); });
if (truthy(({ const Value t222368 = lengthOf(L3_86821, SITE(140931)); !truthy(t222368) ? t222368 : Value((d_86819 < 5000.0)); }))) {
{
(void)({ const Value t222369 = get(self, NM(80), SITE(140932)); ({ const Value t222370[] = {made(SHAPE(2095), {element(L3_86821, 0.0), TX(1212), get(i_86817, NM(81), SITE(140933)), get(i_86817, NM(74), SITE(140934)), Value(400.0), Value(Jmin(47.0, num(({ const Value t222371 = self; ({ const Value t222372[] = {Value(140.0), get(i_86817, NM(81), SITE(140935)), get(i_86817, NM(74), SITE(140936)), Value(300.0)}; invoke(t222371, NM(3443), SITE(140937), t222372, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222369, NM(857), SITE(140938), t222370, uint32_t(1)); }); });
(void)({ Value t222374; t222374 = ({ const Value t222375 = self; const Value t222376 = get(t222375, NM(1802), SITE(140939)); if (t222376.none()) goto L222373; ({ const Value t222377[] = {made(SHAPE(2096), {get(self, NM(93), SITE(140940)), TX(13559)})}; call(t222376, t222375, t222377, uint32_t(1)); }); }); L222373: t222374; });
}
}
}
}
}
}
}
}
}
Value e_86805 = get(self, NM(586), SITE(140941)); Value h4_86806 = get(o_86804, NM(68), SITE(140942));
if ((looseEqual(h4_86806, null) || !equal(get(e_86805, NM(62), SITE(140943)), TX(634)))) {
return undefined;
}
double q2_86807 = std::floor(((num(h4_86806) * 4.0) + 0.000001)); Value was_86808 = get(self, NM(353), SITE(140944));
(void)({ const double t222378 = q2_86807; set(self, NM(353), Value(t222378), SITE(140945)); t222378; });
if (truthy(({ const bool t222379 = (equal(was_86808, null) || !equal(Value(q2_86807), add(was_86808, Value(1.0)))); t222379 ? Value(t222379) : get(e_86805, NM(427), SITE(140946)); }))) {
return undefined;
}
double H5_86809 = Jmod((Jmod(num(h4_86806), 24.0) + 24.0), 24.0); double n3_86810 = Jround((H5_86809 * 4.0)); bool pupils_86811 = (((less(get(e_86805, NM(1789), SITE(140947)), Value(0.0), 1) && less(get(e_86805, NM(1789), SITE(140948)), Value(6.0), 0)) && !truthy(({ const Value t222380 = e_86805; ({ const Value t222381[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t222380, NM(368), SITE(140949), t222381, uint32_t(3)); }); }))) && !truthy(({ const Value t222382 = e_86805; ({ const Value t222383[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t222382, NM(368), SITE(140950), t222383, uint32_t(3)); }); }))); Value k_86812 = ((n3_86810 == 68.0) ? TX(13560) : (truthy(({ const bool t222386 = pupils_86811; !t222386 ? Value(t222386) : ({ const Value t222384 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t222385[] = {Value(n3_86810)}; invoke(t222384, NM(241), SITE(140951), t222385, uint32_t(1)); }); }); })) ? TX(13561) : null));
if ((!truthy(k_86812) || !truthy(lengthOf(({ const Value t222387 = self; ({ const Value t222388[] = {k_86812}; invoke(t222387, NM(3444), SITE(140952), t222388, uint32_t(1)); }); }), SITE(140953))))) {
return undefined;
}
Value at11_86813 = (equal(k_86812, TX(13560)) ? ({ const Value t222393 = ({ const Value t222389 = self; ({ const Value t222390[] = {Value(2600.0)}; invoke(t222389, NM(420), SITE(140954), t222390, uint32_t(1)); }); }); truthy(t222393) ? t222393 : (truthy(({ const Value t222391 = e_86805; ({ const Value t222392[] = {TX(97)}; invoke(t222391, NM(6), SITE(140957), t222392, uint32_t(1)); }); })) ? made(SHAPE(2097), {get(self, NM(1680), SITE(140955)), Value(700.0), Value(Jround((num(get(self, NM(1680), SITE(140956))) / 4000.0)))}) : null); }) : ({ const Value t222400 = ({ const Value t222394 = get(self, NM(429), SITE(140958)); ({ const Value t222395[] = {Value(function(w15332, "", 1, {self}, 2))}; invoke(t222394, NM(326), SITE(140959), t222395, uint32_t(1)); }); }); truthy(t222400) ? t222400 : (truthy(({ const Value t222399 = ({ const Value t222396 = e_86805; ({ const Value t222397[] = {TX(97), TX(168)}; invoke(t222396, NM(6), SITE(140961), t222397, uint32_t(2)); }); }); !truthy(t222399) ? t222399 : Value(less(({ const Value t222398[] = {Value(Jround((num(get(self, NM(1680), SITE(140962))) / 3000.0))), Value(71.0)}; call(G.hash_29, undefined, t222398, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2097), {add(get(self, NM(1680), SITE(140960)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at11_86813)) {
return undefined;
}
double L2_86814 = (equal(k_86812, TX(13560)) ? 112.0 : 106.0); Value one7_86815 = Value(function(w15333, "one7", 3, {k_86812, Value(L2_86814), self}, 2)); double z_86816 = Jmax(420.0, num(({ const Value t222401[] = {get(at11_86813, NM(74), SITE(140963))}; call(G.i__4005, undefined, t222401, uint32_t(1)); })));
(void)({ const Value t222402[] = {Value((num(get(at11_86813, NM(81), SITE(140964))) - 260.0)), Value(z_86816), Value(0.5)}; call(one7_86815, undefined, t222402, uint32_t(3)); });
if (equal(k_86812, TX(13560))) {
(void)({ const Value t222403[] = {add(get(at11_86813, NM(81), SITE(140965)), Value(520.0)), Value((z_86816 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t222404[] = {({ const Value t222405 = get(at11_86813, NM(72), SITE(140966)); truthy(t222405) ? t222405 : Value(1.0); }), Value(72.0)}; call(G.hash_29, undefined, t222404, uint32_t(2)); })))))}; call(one7_86815, undefined, t222403, uint32_t(3)); });
}
(void)({ Value t222407; t222407 = ({ const Value t222408 = self; const Value t222409 = get(t222408, NM(1802), SITE(140967)); if (t222409.none()) goto L222406; ({ const Value t222410[] = {made(SHAPE(2098), {get(self, NM(93), SITE(140968)), k_86812, h4_86806})}; call(t222409, t222408, t222410, uint32_t(1)); }); }); L222406: t222407; });
return undefined;
}
// function 138023
Value w15705(const Call& c) { (void)c;      
return undefined;
}
// blinking 138235
Value w15729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_88619 = get(self, NM(850), SITE(146477));
return ({ const bool t228176 = !!truthy(D9_88619); !t228176 ? Value(t228176) : ({ const Value t228175 = ({ const Value t228173 = ({ const Value t228168 = get(D9_88619, NM(335), SITE(146478)); !truthy(t228168) ? t228168 : Value(!truthy(get(D9_88619, NM(404), SITE(146479)))); }); !truthy(t228173) ? t228173 : Value((equal(get(get(self, NM(414), SITE(146480)), NM(494), SITE(146481)), TX(191)) || (equal(({ Value t228170; t228170 = ({ const Value t228171 = get(self, NM(831), SITE(146482)); if (t228171.none()) goto L228169; get(t228171, NM(107), SITE(146483)); }); L228169: t228170; }), TX(2241)) && (({ Value t228172 = get(self, NM(94), SITE(146484)); (num(t228172) - num(get(get(self, NM(831), SITE(146485)), NM(93), SITE(146486)))); }) < 2.28)))); }); truthy(t228175) ? t228175 : ({ const Value t228174 = get(D9_88619, NM(404), SITE(146487)); !truthy(t228174) ? t228174 : Value((std::fabs(num(get(D9_88619, NM(820), SITE(146488)))) < 13.0)); }); }); });
}
// told2 139991
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89125 = c[0]; 
return ({ const Value t229459[] = {Value(((num(({ const Value t229460 = get(car3_89125, NM(1863), SITE(147796)); truthy(t229460) ? t229460 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp28_4128, undefined, t229459, uint32_t(1)); });
}
// premiumOf 141312
Value w16146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89535 = c[0]; Value car3_89536 = c[1]; 
return ({ const Value t230854[] = {Value(Jmax(35.0, ({ double t230855 = (f4383(car3_89536) * 0.006); (t230855 * Jpow(1.45, num(get(s2_89535, NM(1891), SITE(148868))))); })))}; call(G.round52_4133, undefined, t230854, uint32_t(1)); });
}
// function 142414
Value w16246(const Call& c) { Globals& G = *now_; (void)c;     const Value t231628 = listOf(c[0]); Value n3_89755 = element(t231628, 0.0); Value v_89756 = element(t231628, 1.0); 
return listed({({ const Value t231629[] = {n3_89755}; call(G.cap2_4196, undefined, t231629, uint32_t(1)); }), ({ const Value t231630[] = {v_89756}; call(G.money_4132, undefined, t231630, uint32_t(1)); })});
}
// function 142414
Value w16251(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89762 = c[0]; 
return ({ const Value t231634[] = {c3_89762}; call(G.winterCar_4329, undefined, t231634, uint32_t(1)); });
}
// people 142478
Value w16304(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89854 = c[0]; 
return made(SHAPE(2302), {TX(3355), TX(14457), TX(26), G.SCREENS_4344, ({ const Value t232112 = ({ const Value t232110 = global(NM(2), SITE(150213)); ({ const Value t232111[] = {G.RIVALS_4186}; invoke(t232110, NM(3), SITE(150214), t232111, uint32_t(1)); }); }); ({ const Value t232113[] = {Value(function(w16305, "", 1, {s2_89854}, 2))}; invoke(t232112, NM(41), SITE(150215), t232113, uint32_t(1)); }); })});
}
// DEEP 142826
Value w16379(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4370);
}
// function 143632
Value w16455(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90215 = c.fn->held_()[0]; const Value i_90214 = c.fn->held_()[1]; const Value w_90213 = c.fn->held_()[2]; const Value paper2_90177 = c.fn->held_()[3];  Value p2_90216 = c[0]; 
(void)({ const Value t233117 = get(p2_90216, NM(0), SITE(151405)); invoke(t233117, NM(132), SITE(151406), nullptr, uint32_t(0)); });
{ double q2_90217 = 0.0;
for (; (q2_90217 <= 22.0); (q2_90217 = (q2_90217 + 1.0))) {
{
double e_90218 = ({ double t233119 = (q2_90217 / 22.0); (t233119 * num(G.TAU66_4381)); }); double m3_90219 = (num(r_90215) * ({ double t233120 = (1.0 + (0.022 * std::sin(num(add(Value((q2_90217 * 5.1)), i_90214))))); (t233120 + (truthy(double(i32(q2_90217) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t233121 = get(p2_90216, NM(0), SITE(151407)); ({ const Value t233122[] = {Value((std::cos(e_90218) * m3_90219)), Value(Jmax(((-num(get(w_90213, NM(97), SITE(151408)))) + 0.004), (std::sin(e_90218) * m3_90219)))}; invoke(t233121, NM(138), SITE(151409), t233122, uint32_t(2)); }); });
}
} }
(void)({ const Value t233123 = get(p2_90216, NM(0), SITE(151410)); invoke(t233123, NM(137), SITE(151411), nullptr, uint32_t(0)); });
(void)({ Value t233127 = get(p2_90216, NM(0), SITE(151413)); ({ const Value t233126 = ({ const Value t233124 = p2_90216; ({ Arr* t233125 = array(5); t233125->push(Value((-num(r_90215)))); t233125->push(r_90215); t233125->push(r_90215); t233125->push(Value((-num(r_90215)))); spread(t233125, (truthy(paper2_90177) ? listed({listed({Value(0.0), TX(14575)}), listed({Value(0.35), TX(197)}), listed({Value(1.0), TX(14576)})}) : listed({listed({Value(0.0), TX(5339)}), listed({Value(0.6), TX(4190)}), listed({Value(1.0), TX(1538)})}))); const Value t233125r = invoke(t233124, NM(192), SITE(151412), t233125->a, uint32_t(t233125->n)); keep(t233125); t233125r; }); }); set(t233127, NM(49), t233126, SITE(151414)); t233126; }); });
(void)({ const Value t233128 = get(p2_90216, NM(0), SITE(151415)); invoke(t233128, NM(134), SITE(151416), nullptr, uint32_t(0)); });
(void)({ const Value t233129 = p2_90216; ({ const Value t233130[] = {Value(1.0), Value(0.008)}; invoke(t233129, NM(196), SITE(151417), t233130, uint32_t(2)); }); });
{ double q2_90220 = 0.0;
for (; (q2_90220 < 7.0); (q2_90220 = (q2_90220 + 1.0))) {
{
Value e_90221 = add(Value((q2_90220 * 0.9)), i_90214);
(void)({ const Value t233132 = p2_90216; ({ const Value t233133[] = {listed({listed({Value(((std::cos(num(e_90221)) * num(r_90215)) * 0.25)), Value(((std::sin(num(e_90221)) * num(r_90215)) * 0.25))}), listed({Value(((std::cos(num(add(e_90221, Value(0.25)))) * num(r_90215)) * 0.82)), Value(((std::sin(num(add(e_90221, Value(0.25)))) * num(r_90215)) * 0.82))})}), (truthy(paper2_90177) ? TX(14577) : TX(14578)), Value(0.009)}; invoke(t233132, NM(156), SITE(151418), t233133, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 143838
Value w16466(const Call& c) { (void)c;     Value c2_90265 = c[0]; 
Value w_90266 = get(get(c2_90265, NM(1459), SITE(151502)), NM(310), SITE(151503));
(void)({ const Value t233244 = get(c2_90265, NM(1459), SITE(151504)); ({ Arr* t233245 = array(3); t233245->push(get(c2_90265, NM(0), SITE(151505))); t233245->push(made(SHAPE(2330), {({ const Value t233246 = get(get(c2_90265, NM(81), SITE(151506)), NM(28), SITE(151507)); truthy(t233246) ? t233246 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_90265, NM(81), SITE(151508)), NM(304), SITE(151509))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t233245, w_90266); const Value t233245r = invoke(t233244, NM(1845), SITE(151510), t233245->a, uint32_t(t233245->n)); keep(t233245); t233245r; }); });
const Value t233247 = listOf(w_90266); Value a2_90267 = element(t233247, 0.0); Value b_90268 = element(t233247, 1.0); Value W6_90269 = element(t233247, 2.0); Value H5_90270 = element(t233247, 3.0); double u_90271 = (Jmod(num(get(c2_90265, NM(93), SITE(151511))), 9.0) / 7.0);
if (truthy(get(get(c2_90265, NM(81), SITE(151512)), NM(3657), SITE(151513)))) {
{
(void)({ const Value t233248 = TX(14584); set(get(c2_90265, NM(0), SITE(151514)), NM(49), t233248, SITE(151515)); t233248; });
(void)({ const Value t233249 = get(c2_90265, NM(0), SITE(151516)); ({ const Value t233250[] = {add(a2_90267, Value(3.0)), add(b_90268, Value(3.0)), Value((num(W6_90269) - 6.0)), Value(17.0)}; invoke(t233249, NM(235), SITE(151517), t233250, uint32_t(4)); }); });
(void)({ const Value t233251 = get(c2_90265, NM(571), SITE(151518)); ({ const Value t233252[] = {add(a2_90267, Value((num(W6_90269) / 2.0))), add(b_90268, Value(15.0)), Value(function(w16467, "", 1, {c2_90265}, 2))}; invoke(t233251, NM(6), SITE(151519), t233252, uint32_t(3)); }); });
}
}
if ((u_90271 < 1.0)) {
{
(void)({ const Value t233253 = TX(14585); set(get(c2_90265, NM(0), SITE(151520)), NM(49), t233253, SITE(151521)); t233253; });
(void)({ const Value t233254 = get(c2_90265, NM(0), SITE(151522)); ({ const Value t233255[] = {({ Value t233256 = add(a2_90267, Value(6.0)); add(t233256, Value(((num(W6_90269) - 12.0) * u_90271))); }), add(b_90268, Value(22.0)), Value(1.4), Value((num(H5_90270) - 36.0))}; invoke(t233254, NM(235), SITE(151523), t233255, uint32_t(4)); }); });
}
}
return undefined;
}
// state 144064
Value w16538(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4473;
}
// function 144871
Value w16626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90595 = c.fn->held_()[0];  Value p2_90597 = c[0]; 
return ({ const Value t234058[] = {p2_90597, get(c2_90595, NM(93), SITE(152113)), made(SHAPE(774), {get(get(c2_90595, NM(81), SITE(152114)), NM(2047), SITE(152115)), get(get(c2_90595, NM(81), SITE(152116)), NM(2047), SITE(152117))})}; call(G.cat2_4453, undefined, t234058, uint32_t(3)); });
}
// blockAt 144910
Value w16635(const Call& c) { (void)c;     Value p_90623 = c[0]; Value hook_90624 = c[1]; Value t234123 = c[2]; if (t234123.undef()) t234123 = Value(0.0); Value a2_90625 = t234123; Value t234124 = c[3]; if (t234124.undef()) t234124 = Value(0.0); Value t_90626 = t234124; Value t234125 = c[4]; if (t234125.undef()) t234125 = Value(0.0); Value pull2_90627 = t234125; Value t234126 = c[5]; if (t234126.undef()) t234126 = Value(1.0); Value side7_90628 = t234126; 
for (Walk t234127(listed({Value((-0.07)), Value(0.07)})); t234127.next();) { Value d_90629 = t234127.now();
(void)({ const Value t234128 = p_90623; ({ const Value t234129[] = {d_90629, Value(0.035), Value(0.035), TX(2393)}; invoke(t234128, NM(80), SITE(152182), t234129, uint32_t(4)); }); });
}
(void)({ const Value t234130 = p_90623; ({ const Value t234131[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3690)}; invoke(t234130, NM(97), SITE(152183), t234131, uint32_t(5)); }); });
(void)({ const Value t234132 = p_90623; ({ const Value t234133[] = {Value(0.0), Value(0.0), Value(function(w16636, "", 1, {hook_90624, t_90626, pull2_90627, side7_90628}, 2)), a2_90625}; invoke(t234132, NM(404), SITE(152184), t234133, uint32_t(4)); }); });
return undefined;
}
// things16 144947
Value w16641(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90662 = c[0]; 
Value V3_90663 = get(shop2_90662, NM(2067), SITE(152233)); Value P14_90664 = get(shop2_90662, NM(418), SITE(152234)); Value s2_90665 = ({ const Value t234186 = get(shop2_90662, NM(150), SITE(152235)); truthy(t234186) ? t234186 : Value(object()); }); Value l_90666 = listed({made(SHAPE(2339), {TX(14713), ({ const Value t234187 = V3_90663; ({ const Value t234188[] = {Value((num(get(P14_90664, NM(2062), SITE(152236))) - 0.36))}; invoke(t234187, NM(76), SITE(152237), t234188, uint32_t(1)); }); }), ({ Value t234189 = get(V3_90663, NM(33), SITE(152238)); add(t234189, Value((0.14 * num(get(V3_90663, NM(107), SITE(152239)))))); }), Value((0.74 * num(get(V3_90663, NM(107), SITE(152240))))), Value((0.4 * num(get(V3_90663, NM(107), SITE(152241)))))}), made(SHAPE(2339), {TX(778), ({ const Value t234190 = V3_90663; ({ const Value t234191[] = {Value((num(get(P14_90664, NM(2016), SITE(152242))) - 0.8))}; invoke(t234190, NM(76), SITE(152243), t234191, uint32_t(1)); }); }), Value(({ Value t234193 = get(V3_90663, NM(799), SITE(152244)); (num(t234193) - ({ double t234192 = (G.HIGH5_4430 - 0.3); (t234192 * num(get(V3_90663, NM(107), SITE(152245)))); })); })), Value((1.6 * num(get(V3_90663, NM(107), SITE(152246))))), Value((0.4 * num(get(V3_90663, NM(107), SITE(152247)))))})});
(void)({ const Value t234194 = get(P14_90664, NM(218), SITE(152248)); ({ const Value t234195[] = {Value(function(w16642, "", 2, {l_90666, V3_90663}, 2))}; invoke(t234194, NM(12), SITE(152249), t234195, uint32_t(1)); }); });
if (truthy(({ const bool t234196 = equal(get(s2_90665, NM(2071), SITE(152250)), TX(1090)); !t234196 ? Value(t234196) : get(s2_90665, NM(1703), SITE(152251)); }))) {
(void)({ const Value t234197 = l_90666; ({ const Value t234198[] = {made(SHAPE(2339), {TX(891), ({ const Value t234199 = V3_90663; ({ const Value t234200[] = {Value((num(element(get(s2_90665, NM(1703), SITE(152252)), 0.0)) - 0.28))}; invoke(t234199, NM(76), SITE(152253), t234200, uint32_t(1)); }); }), Value(({ Value t234203 = get(V3_90663, NM(33), SITE(152254)); (num(t234203) - ({ Value t234202 = add(({ Value t234201 = element(get(s2_90665, NM(1703), SITE(152255)), 1.0); add(t234201, Value(G.DECK3_4434)); }), Value(0.3)); (num(t234202) * num(get(V3_90663, NM(107), SITE(152256)))); })); })), Value((0.56 * num(get(V3_90663, NM(107), SITE(152257))))), Value((0.34 * num(get(V3_90663, NM(107), SITE(152258)))))})}; invoke(t234197, NM(5), SITE(152259), t234198, uint32_t(1)); }); });
}
return l_90666;
}
// HALF 145289
Value w16737(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4498);
}
// function 146424
Value w16841(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91049 = c.fn->held_()[0];  Value p_91050 = c[0]; 
return ({ const Value t235314[] = {p_91050, Value(0.92), Value(0.72), get(c2_91049, NM(81), SITE(153034)), get(c2_91049, NM(93), SITE(153035))}; call(G.outside4_4544, undefined, t235314, uint32_t(5)); });
}
// key 147190
Value w16982(const Call& c) { (void)c;      
return TX(14969);
}
// function 147291
Value w16996(const Call& c) { Globals& G = *now_; (void)c;   const Value r_91459 = c.fn->held_()[0]; const Value t_91448 = c.fn->held_()[1];  Value p2_91460 = c[0]; 
(void)({ const Value t236525 = p2_91460; ({ const Value t236526[] = {Value(0.0), Value(0.0), r_91459, TX(2477)}; invoke(t236525, NM(80), SITE(153856), t236526, uint32_t(4)); }); });
(void)({ const Value t236527 = p2_91460; ({ const Value t236528[] = {Value(0.0), Value(0.0), Value((num(r_91459) * 0.55)), TX(3561)}; invoke(t236527, NM(80), SITE(153857), t236528, uint32_t(4)); }); });
(void)({ const Value t236529 = p2_91460; ({ const Value t236530[] = {Value(0.0), Value(0.0), Value((num(r_91459) * 0.16)), TX(2477), Value(0.0)}; invoke(t236529, NM(80), SITE(153858), t236530, uint32_t(5)); }); });
{ double n3_91461 = 0.0;
for (; (n3_91461 < 12.0); (n3_91461 = (n3_91461 + 1.0))) {
(void)({ const Value t236532 = p2_91460; ({ const Value t236533[] = {listed({listed({Value(((std::cos(({ double t236535 = (({ double t236534 = n3_91461; (t236534 * num(G.TAU71_4562)); }) / 12.0); (t236535 + (num(t_91448) * 0.5)); })) * num(r_91459)) * 0.78)), Value(((std::sin(({ double t236537 = (({ double t236536 = n3_91461; (t236536 * num(G.TAU71_4562)); }) / 12.0); (t236537 + (num(t_91448) * 0.5)); })) * num(r_91459)) * 0.78))}), listed({Value((std::cos((({ double t236539 = (({ double t236538 = n3_91461; (t236538 * num(G.TAU71_4562)); }) / 12.0); (t236539 + (num(t_91448) * 0.5)); }) + 0.12)) * num(r_91459))), Value((std::sin((({ double t236541 = (({ double t236540 = n3_91461; (t236540 * num(G.TAU71_4562)); }) / 12.0); (t236541 + (num(t_91448) * 0.5)); }) + 0.12)) * num(r_91459)))})}), TX(4980), Value(0.05)}; invoke(t236532, NM(156), SITE(153859), t236533, uint32_t(3)); }); });
} }
return undefined;
}
// function 147310
Value w17006(const Call& c) { (void)c;   const double top2_91480 = num(c.fn->held_()[0]);  Value q2_91490 = c[0]; 
return Value(less(element(q2_91490, 1.0), Value((top2_91480 - 0.06)), 1));
}
// function 147429
Value w17036(const Call& c) { (void)c;   const Value G14_91535 = c.fn->held_()[0]; const Value j_91538 = c.fn->held_()[1];  Value p2_91542 = c[0]; 
return ({ const Value t236688 = p2_91542; ({ const Value t236689[] = {Value((num(get(G14_91535, NM(507), SITE(153952))) - 0.74)), add(Value((0.5 - num(get(get(G14_91535, NM(508), SITE(153953)), NM(97), SITE(153954))))), j_91538), Value(function(w17037, "", 1, {}, 2))}; invoke(t236688, NM(404), SITE(153955), t236689, uint32_t(3)); }); });
}
// function 149191
Value w17223(const Call& c) { (void)c;     Value c2_92042 = c[0]; 
return get(c2_92042, NM(1276), SITE(154741));
}
// sat 150282
Value w17366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_92284 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_92421 = c[0]; 
if ((!truthy(get(get(self, NM(524), SITE(156193)), NM(1818), SITE(156194))) || !truthy(get(_Shop_92284->v, NM(3727), SITE(156195))))) {
return a2_92421;
}
Value q2_92422 = ({ const Value t239200 = _Shop_92284->v; ({ const Value t239201[] = {get(get(self, NM(524), SITE(156196)), NM(1818), SITE(156197)), get(self, NM(398), SITE(156198)), get(get(self, NM(524), SITE(156199)), NM(1993), SITE(156200))}; invoke(t239200, NM(3727), SITE(156201), t239201, uint32_t(3)); }); });
return ({ Obj* t239202 = object(3); copyInto(t239202, a2_92421); t239202->put(NM(423), ({ Arr* t239203 = array(2); spread(t239203, get(q2_92422, NM(423), SITE(156202))); spread(t239203, ({ const Value t239204 = get(a2_92421, NM(423), SITE(156203)); truthy(t239204) ? t239204 : Value(array()); })); Value{t239203}; })); t239202->put(NM(898), ({ Obj* t239205 = object(2); copyInto(t239205, get(q2_92422, NM(898), SITE(156204))); copyInto(t239205, get(a2_92421, NM(898), SITE(156205))); Value{t239205}; })); Value{t239202}; });
}
// function 150678
Value w17450(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_92669 = c.fn->held_()[0]; const Value next3_92666 = c.fn->held_()[1]; const Value id_92668 = c.fn->held_()[2]; const Value say5_92686 = c.fn->held_()[3];   
(void)({ const Value t240013 = self; ({ const Value t240014[] = {x_92669}; invoke(t240013, NM(899), SITE(156964), t240014, uint32_t(1)); }); });
(void)({ const Value t240015 = null; set(get(self, NM(331), SITE(156965)), NM(167), t240015, SITE(156966)); t240015; });
if (!truthy(({ const Value t240016 = self; ({ const Value t240017[] = {next3_92666, id_92668, Value(true)}; invoke(t240016, NM(421), SITE(156967), t240017, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t240018 = null; set(get(self, NM(331), SITE(156968)), NM(1904), t240018, SITE(156969)); t240018; });
(void)({ const Value t240019 = get(self, NM(331), SITE(156970)); ({ const Value t240020[] = {x_92669, say5_92686, Value(0.4)}; invoke(t240019, NM(3673), SITE(156971), t240020, uint32_t(3)); }); });
return undefined;
}
// frame 150707
Value w17455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92690 = c[0]; 
Value s2_92691 = get(self, NM(331), SITE(156996)); Value n3_92692 = ({ const Value t240043 = ({ Value t240040; t240040 = ({ const Value t240041 = get(self, NM(3283), SITE(156997)); const Value t240042 = get(t240041, NM(2230), SITE(156998)); if (t240042.none()) goto L240039; call(t240042, t240041, nullptr, uint32_t(0)); }); L240039: t240040; }); !t240043.none() ? t240043 : Value(2.0); });
if (truthy(({ const Value t240049 = ({ const bool t240044 = !truthy(get(get(self, NM(204), SITE(156999)), NM(1746), SITE(157000))); t240044 ? Value(t240044) : get(global(NM(30), SITE(157001)), NM(919), SITE(157002)); }); truthy(t240049) ? t240049 : ({ Value t240046; t240046 = ({ const Value t240047 = get(self, NM(3283), SITE(157003)); const Value t240048 = get(t240047, NM(2652), SITE(157004)); if (t240048.none()) goto L240045; call(t240048, t240047, nullptr, uint32_t(0)); }); L240045: t240046; }); }))) {
return undefined;
}
(void)({ const Value t240050 = get(self, NM(870), SITE(157005)); ({ const Value t240051[] = {get(s2_92691, NM(392), SITE(157006))}; invoke(t240050, NM(425), SITE(157007), t240051, uint32_t(1)); }); });
if (!equal(n3_92692, get(s2_92691, NM(2230), SITE(157008)))) {
{
(void)({ const Value t240052 = n3_92692; set(s2_92691, NM(2230), t240052, SITE(157009)); t240052; });
(void)({ const bool t240053 = true; set(self, NM(1313), Value(t240053), SITE(157010)); t240053; });
}
}
if (!truthy(n3_92692)) {
{
Value at11_92694 = ({ const Value t240054 = listed({get(get(self, NM(99), SITE(157011)), NM(3272), SITE(157012)), get(get(self, NM(99), SITE(157013)), NM(3312), SITE(157014))}); invoke(t240054, NM(42), SITE(157015), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1313), SITE(157016))) && equal(at11_92694, get(self, NM(148), SITE(157017))))) {
return undefined;
}
(void)({ const Value t240055 = at11_92694; set(self, NM(148), t240055, SITE(157018)); t240055; });
(void)({ const Value t240056 = s2_92691; ({ const Value t240057[] = {Value(0.000001)}; invoke(t240056, NM(370), SITE(157019), t240057, uint32_t(1)); }); });
(void)({ const Value t240058 = s2_92691; invoke(t240058, NM(3076), SITE(157020), nullptr, uint32_t(0)); });
(void)({ const Value t240059 = s2_92691; invoke(t240059, NM(271), SITE(157021), nullptr, uint32_t(0)); });
(void)({ const bool t240060 = false; set(self, NM(1313), Value(t240060), SITE(157022)); t240060; });
return undefined;
}
}
Value wait_92693 = ({ const Value t240062 = add(({ const Value t240061 = get(self, NM(822), SITE(157023)); truthy(t240061) ? t240061 : Value(0.0); }), dt_92690); set(self, NM(822), t240062, SITE(157024)); t240062; });
if ((!truthy(get(self, NM(1313), SITE(157025))) && less(wait_92693, Value((truthy(({ const Value t240065 = ({ const Value t240064 = ({ const Value t240063 = get(s2_92691, NM(304), SITE(157026)); truthy(t240063) ? t240063 : get(s2_92691, NM(1980), SITE(157027)); }); truthy(t240064) ? t240064 : get(s2_92691, NM(1904), SITE(157028)); }); truthy(t240065) ? t240065 : Value(!truthy(get(get(s2_92691, NM(1305), SITE(157029)), NM(497), SITE(157030)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t240066 = 0.0; set(self, NM(822), Value(t240066), SITE(157031)); t240066; });
(void)({ const bool t240067 = false; set(self, NM(1313), Value(t240067), SITE(157032)); t240067; });
(void)({ const Value t240068 = s2_92691; ({ const Value t240069[] = {wait_92693}; invoke(t240068, NM(370), SITE(157033), t240069, uint32_t(1)); }); });
(void)({ const Value t240070 = s2_92691; invoke(t240070, NM(271), SITE(157034), nullptr, uint32_t(0)); });
if (({ bool t240073 = !!truthy(get(s2_92691, NM(304), SITE(157035))); !equal(Value(t240073), ({ const Value t240071 = get(get(self, NM(204), SITE(157036)), NM(43), SITE(157037)); ({ const Value t240072[] = {TX(15126)}; invoke(t240071, NM(2207), SITE(157038), t240072, uint32_t(1)); }); })); })) {
(void)({ const Value t240074 = self; invoke(t240074, NM(1844), SITE(157039), nullptr, uint32_t(0)); });
}
return undefined;
}
// won 151246
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value d_92895 = c[0]; 
return made(SHAPE(2372), {({ Value t240405 = made(SHAPE(2454), {TX(15188), glue({({ const Value t240404 = get(d_92895, NM(1925), SITE(157283)); truthy(t240404) ? t240404 : TX(15189); }), TX(15190)}), TX(15191)}); element(t240405, get(d_92895, NM(9), SITE(157284))); }), (equal(get(d_92895, NM(9), SITE(157285)), TX(3009)) ? listed({({ const Value t240406[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(15.0), Value(0.0), Value(function(w17534, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240406, uint32_t(2)); }), ({ const Value t240407[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(15.6), Value(0.0), Value(function(w17535, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240407, uint32_t(2)); })}) : listed({({ const Value t240408[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(18.4), Value(0.0), Value(function(w17536, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240408, uint32_t(2)); }), ({ const Value t240409[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(18.6), Value(0.0), Value(function(w17537, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240409, uint32_t(2)); })}))});
}
// play 151246
Value w17534(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92896 = c[0]; 
return f5323(c2_92896, d_92895);
}
// calendar 153721
Value w17862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94195 = c[0]; 
const Value t243923 = listOf(G.CAL_4872); Value a2_94196 = element(t243923, 0.0); Value y_94197 = element(t243923, 1.0); Value w_94198 = element(t243923, 2.0); Value raced_94199 = ({ const Value t243924[] = {get(get(self, NM(755), SITE(159902)), NM(2145), SITE(159903))}; construct(global(NM(428), SITE(159904)), t243924, uint32_t(1)); });
(void)({ const Value t243925 = p_94195; ({ const Value t243926[] = {add(a2_94196, Value(0.005)), Value((num(y_94197) - 0.006)), w_94198, Value((1.42 * num(w_94198))), TX(15443), Value(0.0)}; invoke(t243925, NM(97), SITE(159905), t243926, uint32_t(6)); }); });
(void)({ const Value t243927 = p_94195; ({ const Value t243928[] = {a2_94196, y_94197, Value(function(w17863, "", 1, {raced_94199, self}, 2)), Value(0.0), w_94198}; invoke(t243927, NM(404), SITE(159906), t243928, uint32_t(5)); }); });
{ double n3_94206 = 0.0;
for (; ({ double t243931 = n3_94206; (t243931 < ({ double t243930 = G.WEEKS2_4876; (t243930 - G.LEFT3_4877); })); }); (n3_94206 = (n3_94206 + 1.0))) {
(void)({ const Value t243932 = self; ({ const Value t243933[] = {p_94195, Value(n3_94206), Value(1.0)}; invoke(t243932, NM(442), SITE(159907), t243933, uint32_t(3)); }); });
} }
return undefined;
}
// function 154924
Value w18051(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94858 = c.fn->held_()[0];  Value p2_94866 = c[0]; 
(void)({ const Value t245561 = p2_94866; ({ const Value t245562[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t245561, NM(281), SITE(160631), t245562, uint32_t(3)); }); });
(void)({ const Value t245563 = p2_94866; ({ const Value t245564[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(2404), G.INK21_4886, Value(0.03)}; invoke(t245563, NM(97), SITE(160632), t245564, uint32_t(7)); }); });
(void)({ const Value t245565 = p2_94866; ({ const Value t245566[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(2403)}; invoke(t245565, NM(97), SITE(160633), t245566, uint32_t(5)); }); });
(void)({ const Value t245567 = p2_94866; ({ const Value t245568[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(2403), Value(0.03)}; invoke(t245567, NM(146), SITE(160634), t245568, uint32_t(7)); }); });
(void)({ const Value t245569 = p2_94866; ({ const Value t245570[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_94858, Value(2.3), 1) ? TX(15695) : TX(3778)), Value(0.0)}; invoke(t245569, NM(80), SITE(160635), t245570, uint32_t(5)); }); });
(void)({ const Value t245571 = p2_94866; ({ const Value t245572[] = {TX(15794), Value(0.0), TX(4799), Value(0.03)}; invoke(t245571, NM(755), SITE(160636), t245572, uint32_t(4)); }); });
return undefined;
}
// live 154985
Value w18058(const Call& c) { Globals& G = *now_; (void)c;     Value p_94898 = c[0]; Value t_94899 = c[1]; 
(void)({ const Value t245636 = p_94898; ({ const Value t245637[] = {Value(3.35), Value(0.0), Value(function(w18059, "", 1, {}, 2))}; invoke(t245636, NM(404), SITE(160650), t245637, uint32_t(3)); }); });
(void)({ const Value t245638[] = {p_94898, Value(2.25), TX(15814), ({ Obj* t245639 = object(2); t245639->put(NM(93), t_94899); copyInto(t245639, (less(t_94899, Value(3.4), 0) ? made(SHAPE(532), {TX(743)}) : (less(t_94899, Value(5.8), 0) ? made(SHAPE(2486), {TX(452), made(SHAPE(1233), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t245640[] = {Value((num(t_94899) * 3.0))}; call(G.sin9_4891, undefined, t245640, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(532), {TX(773)})))); Value{t245639}; })}; call(G.man2_4896, undefined, t245638, uint32_t(4)); });
(void)({ const Value t245641[] = {p_94898, Value(7.0), Value((-0.02)), Value(function(w18061, "", 2, {t_94899}, 2))}; call(G.px2_4769, undefined, t245641, uint32_t(4)); });
return undefined;
}
// garageCars 156010
Value w18307(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t247500 = array(2); spread(t247500, G.cars5_4944); spread(t247500, ({ const Value t247501[] = {({ const Value t247502 = call(G.built2_4945, undefined, nullptr, uint32_t(0)); ({ const Value t247503[] = {Value(function(w18308, "", 1, {}, 2))}; invoke(t247502, NM(41), SITE(162389), t247503, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162390)), t247501, uint32_t(1)); })); Value{t247500}; });
}
// warmth 156533
Value w18343(const Call& c) { (void)c;     Value t_95473 = c[0]; 
return Value((({ Value t247824 = get(t_95473, NM(2257), SITE(162668)); less(t247824, ({ const Value t247823 = get(t_95473, NM(2258), SITE(162669)); !t247823.none() ? t247823 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t247822 = get(t_95473, NM(2257), SITE(162666)); less(t247822, ({ const Value t247821 = get(t_95473, NM(3233), SITE(162667)); !t247821.none() ? t247821 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// aUp 156891
Value w18387(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5045 == 1.0)) {
(void)({ const Value t248017 = G.host3_4947; ({ const Value t248018[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(0.0)})}; invoke(t248017, NM(2174), SITE(162864), t248018, uint32_t(2)); }); });
}
if ((G.holdA_5045 == 5.0)) {
(void)call(G.handUp_5023, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5045 = 0.0);
return undefined;
}
// function 156944
Value w18405(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95515 = c.fn->held_()[0];   
(void)call(G.togThree_5073, undefined, nullptr, uint32_t(0));
if (!equal(q2_95515, TX(4469))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// flip3 157069
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value k_95542 = c[0]; Value t248175 = c[1]; if (t248175.undef()) t248175 = Value(2.0); Value n3_95543 = t248175; 
return f5402(k_95542, Value(Jmod(num(add(element(get(G.S36_4966, NM(2184), SITE(163024)), k_95542), Value(1.0))), num(n3_95543))));
}
// function 157178
Value w18444(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248223 = get(G.body2_4940, NM(43), SITE(163074)); ({ const Value t248224[] = {TX(16079)}; invoke(t248223, NM(2240), SITE(163075), t248224, uint32_t(1)); }); });
}
// function 157349
Value w18528(const Call& c) { Globals& G = *now_; (void)c;     Value k_95661 = c[0]; 
return Value(({ Value t248668 = element(get(G.S36_4966, NM(2222), SITE(163515)), k_95661); equal(t248668, element(G.CONTROLS_4964, k_95661)); }));
}
// drive 157792
Value w18585(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95713 = c[0]; Value o_95714 = c[1]; 
return ({ const Value t248987 = G.runs3_5135; ({ const Value t248988[] = {car3_95713, o_95714}; invoke(t248987, NM(1962), SITE(163802), t248988, uint32_t(2)); }); });
}
// function 157894
Value w18611(const Call& c) { (void)c;     Value e_95734 = c[0]; 
return ({ const Value t249104 = e_95734; ({ const Value t249105[] = {TX(16633)}; invoke(t249104, NM(2223), SITE(163880), t249105, uint32_t(1)); }); });
}
// function 158009
Value w18661(const Call& c) { (void)c;     Value q2_95754 = c[0]; 
return element(q2_95754, 0.0);
}
// function 158013
Value w18662(const Call& c) { (void)c;     Value b_95756 = c[0]; 
return get(get(b_95756, NM(2224), SITE(163968)), NM(886), SITE(163969));
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f1, "roadshape.js:50 stretches"},
{(const void*)f111, "germanykit.js:28 at11"},
{(const void*)f183, "germanydom.js:22 cathedral"},
{(const void*)w257, "road.js:65 trend"},
{(const void*)w297, "road.js:146 function"},
{(const void*)f359, "road.js:173 across2"}, {(const void*)w359, "road.js:173 across2"},
{(const void*)f373, "road.js:192 tempAt"},
{(const void*)w385, "road.js:208 function"},
{(const void*)w519, "figure.js:193 bucket"},
{(const void*)w556, "figure.js:197 hat"},
{(const void*)f589, "fauna.js:126 kin"},
{(const void*)f605, "fauna.js:183 head5"},
{(const void*)f807, "restplace.js:60 fill"},
{(const void*)g852, "stationlocal.js:64 function"}, {(const void*)w852, "stationlocal.js:64 function"},
{(const void*)w892, "stationlocal.js:92 function"},
{(const void*)g1003, "stationlocal.js:159 function"}, {(const void*)w1003, "stationlocal.js:159 function"},
{(const void*)g1060, "stationwild.js:29 function"}, {(const void*)w1060, "stationwild.js:29 function"},
{(const void*)g1103, "stationwild.js:49 function"}, {(const void*)w1103, "stationwild.js:49 function"},
{(const void*)w1141, "stationwild.js:60 function"},
{(const void*)g1173, "stationrest.js:44 each"}, {(const void*)w1173, "stationrest.js:44 each"},
{(const void*)w1264, "stationmoonrest.js:30 function"},
{(const void*)g1297, "stationplays.js:17 sniff"}, {(const void*)w1297, "stationplays.js:17 sniff"},
{(const void*)w1367, "stationmoon.js:31 function"},
{(const void*)w1537, "carart.js:1289 function"},
{(const void*)f1588, "carart.js:1391 ring5"},
{(const void*)w1616, "carart.js:1463 function"},
{(const void*)w1666, "roaddust.js:10 verge2"},
{(const void*)w1729, "roadpaint.js:74 function"},
{(const void*)w1824, "weather.js:190 function"},
{(const void*)f1867, "lightview.js:38 rimmed"},
{(const void*)f2053, "roadview.js:606 on13"},
{(const void*)f2059, "roadview.js:617 pump"},
{(const void*)f2211, "roadview.js:734 feet2"},
{(const void*)w2222, "alpsvillage.js:37 function"},
{(const void*)f2252, "nevadaview.js:60 rigTrailer"}, {(const void*)w2252, "nevadaview.js:60 rigTrailer"},
{(const void*)f2297, "nevadaview.js:312 r"},
{(const void*)w2298, "nevadaview.js:312 function"},
{(const void*)w2383, "nevadaland.js:166 function"},
{(const void*)w2389, "nevadaland.js:177 function"},
{(const void*)f2429, "nevadacity.js:155 foot7"},
{(const void*)w2436, "nevadacity.js:160 function"},
{(const void*)f2457, "africahouses.js:33 fire2"},
{(const void*)w2599, "asiaview.js:155 function"},
{(const void*)f2633, "asiaplaces.js:40 shrine"},
{(const void*)f2655, "asiaplaces.js:78 either3"},
{(const void*)w2762, "floridaview.js:214 function"},
{(const void*)w2785, "floridaview.js:323 function"},
{(const void*)w2884, "moontown.js:142 tree"},
{(const void*)f2887, "moontown.js:148 flyers"},
{(const void*)f2892, "mooncity.js:28 put"},
{(const void*)f2899, "mooncity.js:38 hanging"},
{(const void*)f2900, "mooncity.js:38 r"},
{(const void*)w2930, "mooncity.js:82 function"},
{(const void*)w2979, "mooncity.js:128 function"},
{(const void*)f3006, "mooncity.js:151 rock2"},
{(const void*)w3066, "mooncity.js:231 function"},
{(const void*)w3075, "mooncity.js:247 PX"},
{(const void*)f3115, "moonlockview.js:38 G14"},
{(const void*)w3192, "dreamview.js:56 much"},
{(const void*)w3279, "japantokyo.js:57 function"},
{(const void*)w3389, "japantowns.js:20 function"},
{(const void*)w3421, "japansights.js:45 function"},
{(const void*)f3512, "stamps.js:63 most"},
{(const void*)f3549, "stop.js:17 verge5"},
{(const void*)f3577, "form3.js:61 apart2"},
{(const void*)f3744, "fans.js:19 x"},
{(const void*)f3751, "lineup.js:13 lamp8"},
{(const void*)w3826, "skin.js:15 function"},
{(const void*)w3966, "solid.js:74 wide"},
{(const void*)f3997, "solid.js:110 four2"},
{(const void*)w4010, "solid.js:117 function"},
{(const void*)w4140, "shopthings.js:72 function"},
{(const void*)f4170, "scene.js:236 cog"},
{(const void*)f4219, "rival.js:27 voice"},
{(const void*)f4237, "stage.js:18 print"},
{(const void*)w4249, "builder.js:28 function"},
{(const void*)f4286, "builder.js:122 under9"},
{(const void*)f4367, "career.js:18 rnd4"},
{(const void*)w4614, "shopyard.js:29 wreck"},
{(const void*)w4646, "shoprudy.js:39 function"},
{(const void*)w4657, "shoprudy.js:40 function"},
{(const void*)w4665, "shoprudy.js:49 function"},
{(const void*)w4738, "shopollie.js:53 function"},
{(const void*)w4761, "shopollie.js:69 function"},
{(const void*)f4785, "shopollie.js:128 extras"}, {(const void*)w4785, "shopollie.js:128 extras"},
{(const void*)w4839, "shopdrive.js:41 function"},
{(const void*)w4858, "shophome.js:22 function"},
{(const void*)w4886, "shophome.js:60 function"},
{(const void*)f4930, "shopshed.js:11 X"},
{(const void*)w4980, "shopshed.js:166 function"},
{(const void*)w4997, "shopshed.js:193 function"},
{(const void*)w5206, "shopacts.js:111 at"},
{(const void*)w5349, "shopfilm.js:52 function"},
{(const void*)w5418, "main.js:397 function"},
{(const void*)f5420, "main.js:399 fuelOff"},
{(const void*)w5463, "report.js:17 function"},
{(const void*)w5478, "report.js:36 look7"},
{(const void*)w5523, "roadshape.js:21 nearOf"},
{(const void*)w5542, "motion.js:37 constructor"},
{(const void*)w5662, "draw.js:195 function"},
{(const void*)w5685, "draw.js:241 function"},
{(const void*)w5790, "dials2.js:255 live"},
{(const void*)f5825, "dials2.js:339 T4"},
{(const void*)w5971, "dials.js:235 X"},
{(const void*)w5990, "dials.js:271 front"},
{(const void*)w6281, "germanchurches.js:9 apse"},
{(const void*)w6311, "germanydom.js:10 arches"},
{(const void*)w6341, "germanydom.js:58 r"},
{(const void*)w6399, "alpsview.js:70 gondola"},
{(const void*)f6402, "alpsview.js:72 P14"},
{(const void*)w6425, "alpsview.js:103 css_"},
{(const void*)w6441, "alpsview.js:135 football"},
{(const void*)w6469, "alpsview.js:162 race"},
{(const void*)w6550, "germanysights.js:155 function"},
{(const void*)w6613, "germanyland.js:66 share"},
{(const void*)w6703, "germanylittles.js:71 disc"},
{(const void*)w6727, "germanylittles.js:109 roadworks"},
{(const void*)w6732, "germanylittles.js:118 scouts"},
{(const void*)w6779, "roadcars.js:10 function"},
{(const void*)w7030, "traffic.js:140 free"},
{(const void*)w7068, "figure.js:31 kick"},
{(const void*)w7069, "figure.js:32 bend"},
{(const void*)w7082, "figure.js:46 ground"},
{(const void*)w7177, "fauna.js:11 blend2"},
{(const void*)w7209, "wildkin.js:92 iguanaReady"},
{(const void*)w7215, "wildkin.js:137 macaqueWalk"},
{(const void*)w7255, "roadside.js:61 rails"},
{(const void*)w7296, "roadyard.js:66 function"},
{(const void*)w7319, "stationroom.js:24 function"},
{(const void*)w7450, "stationlocal.js:39 group"},
{(const void*)g7509, "stationplays.js:90 function"}, {(const void*)w7509, "stationplays.js:90 function"},
{(const void*)w7616, "stationlife.js:89 pet"},
{(const void*)w7749, "stationlife.js:240 function"},
{(const void*)w7856, "roadherd.js:22 function"},
{(const void*)w7870, "roadherd.js:63 function"},
{(const void*)f8045, "roadage.js:88 area5"}, {(const void*)w8045, "roadage.js:88 area5"},
{(const void*)f8046, "roadage.js:88 line8"}, {(const void*)w8046, "roadage.js:88 line8"},
{(const void*)w8192, "clouds.js:123 byHand"},
{(const void*)w8265, "wild.js:60 garment"},
{(const void*)w8311, "wild.js:139 hitch"},
{(const void*)w8369, "weatherview.js:110 function"},
{(const void*)w8515, "alpssights.js:21 casa"},
{(const void*)w8523, "alpssights.js:33 function"},
{(const void*)w8524, "alpssights.js:35 lakeferry"},
{(const void*)w8530, "alpssights.js:42 function"},
{(const void*)f8581, "alpsvillage.js:12 h4"}, {(const void*)w8581, "alpsvillage.js:12 h4"},
{(const void*)w8598, "alpsvillage.js:30 X"},
{(const void*)f8614, "alpsvillage.js:69 P14"},
{(const void*)w8758, "alps.js:9 function"},
{(const void*)w8877, "nevadaview.js:237 function"},
{(const void*)w9194, "nevadasights.js:146 function"},
{(const void*)w9195, "nevadasights.js:146 function"},
{(const void*)w9285, "nevadalittles.js:93 function"},
{(const void*)w9292, "nevadalittles.js:100 function"},
{(const void*)w9428, "nevadacity.js:144 over32"},
{(const void*)w9492, "africaplants.js:32 function"},
{(const void*)w9629, "africalittles.js:98 picnic"},
{(const void*)w9637, "africaview.js:7 wheel3"},
{(const void*)w9792, "africamarket.js:28 shoes"},
{(const void*)w9983, "asiaview.js:365 barber"},
{(const void*)w10003, "asiaplaces.js:7 shade5"},
{(const void*)w10016, "asiaplaces.js:25 ash"},
{(const void*)w10036, "asiaplaces.js:168 function"},
{(const void*)w10057, "asiaplaces.js:187 function"},
{(const void*)w10086, "asiaplaces.js:214 function"},
{(const void*)w10168, "africaplaces.js:146 ksar"},
{(const void*)w10182, "africaplaces.js:162 function"},
{(const void*)w10233, "africaplaces.js:229 woolmules"},
{(const void*)w10404, "asia.js:51 species"},
{(const void*)w10407, "asia.js:62 function"},
{(const void*)w10439, "floridaview.js:22 slashpine"},
{(const void*)w10610, "floridaview.js:347 function"},
{(const void*)w10631, "floridaplaces.js:16 grid"},
{(const void*)w10637, "floridaplaces.js:29 function"},
{(const void*)w10639, "floridaplaces.js:30 dunes2"},
{(const void*)w10807, "floridacity.js:8 function"},
{(const void*)w10873, "florida.js:76 function"},
{(const void*)w10892, "florida.js:109 function"},
{(const void*)w10943, "moonstamp.js:5 css2"},
{(const void*)w11069, "moontown.js:99 stall"},
{(const void*)w11202, "moonlockview.js:62 function"},
{(const void*)w11263, "moonstation.js:52 function"},
{(const void*)w11266, "moonstation.js:64 rock"},
{(const void*)w11271, "moonstation.js:70 room"},
{(const void*)w11377, "japankit.js:10 pen5"},
{(const void*)f11453, "japankit.js:116 add9"},
{(const void*)w11564, "japanplaces.js:39 toriipath"},
{(const void*)w11579, "japanplaces.js:52 pleasureship"},
{(const void*)w11726, "japanlittles.js:117 function"},
{(const void*)w11727, "japanlittles.js:119 ama"},
{(const void*)w11732, "japanlittles.js:124 tsunamisign"},
{(const void*)w11734, "japanlittles.js:126 function"},
{(const void*)w11787, "japan.js:4 night8"},
{(const void*)w12002, "moon.js:19 share5"},
{(const void*)w12061, "moon.js:67 function"},
{(const void*)f12104, "moon.js:105 Q"},
{(const void*)f12132, "moon.js:127 o"}, {(const void*)w12132, "moon.js:127 o"},
{(const void*)f12135, "moon.js:127 off3"},
{(const void*)f12184, "moon.js:147 A3"},
{(const void*)w12341, "lineup.js:35 function"},
{(const void*)w12350, "loose.js:27 wallAt"},
{(const void*)w12388, "scene.js:38 right_"},
{(const void*)f12484, "scene.js:137 w"},
{(const void*)w12523, "scene.js:176 function"},
{(const void*)w12582, "sky.js:9 constructor"},
{(const void*)w12626, "pen.js:26 lamp"},
{(const void*)w12704, "traffic.js:126 nose"},
{(const void*)w12714, "traffic.js:141 face"},
{(const void*)w12716, "traffic.js:142 back"},
{(const void*)w12720, "traffic.js:149 one5"},
{(const void*)w12785, "traffic.js:274 back"},
{(const void*)w12810, "traffic.js:295 nose"},
{(const void*)w12820, "traffic.js:317 nose"},
{(const void*)w12849, "traffic.js:374 back"},
{(const void*)w12873, "traffic.js:426 lamps"},
{(const void*)w12903, "traffic.js:471 nose"},
{(const void*)f13097, "eight.js:509 q2"},
{(const void*)w13117, "young.js:5 once2"},
{(const void*)f13141, "young.js:22 m3"},
{(const void*)w13234, "street.js:3 cut2"},
{(const void*)w13249, "street.js:53 rear"},
{(const void*)w13251, "street.js:89 bonnet"},
{(const void*)w13260, "street.js:165 rear"},
{(const void*)w13338, "icons.js:202 front"},
{(const void*)w13382, "icons.js:708 dash"},
{(const void*)f13396, "cars3.js:69 q2"},
{(const void*)w13427, "cars3.js:356 front"},
{(const void*)w13432, "cars3.js:396 draw"},
{(const void*)w13477, "cars2.js:374 dash"},
{(const void*)w13510, "hoods.js:7 dim5"},
{(const void*)w13610, "maker.js:40 paintSky"},
{(const void*)w13675, "moonview.js:18 function"},
{(const void*)w13742, "others.js:21 sure"},
{(const void*)w13825, "view.js:66 function"},
{(const void*)w13857, "clocks.js:6 clamp11"},
{(const void*)w13866, "clocks.js:17 v"},
{(const void*)w14080, "icons.js:40 function"},
{(const void*)w14114, "cab.js:10 seat2"},
{(const void*)w14120, "cab.js:18 lamps"},
{(const void*)w14270, "shopthings.js:48 function"},
{(const void*)w14459, "scene.js:192 key3"},
{(const void*)w14526, "scene.js:472 doused"},
{(const void*)w14673, "strip.js:33 mood"},
{(const void*)w14710, "profile.js:4 mine2"},
{(const void*)w14804, "crowd.js:63 on"},
{(const void*)w14828, "crowd.js:173 smoke"},
{(const void*)w14829, "crowd.js:174 watch"},
{(const void*)w14962, "surroundlife.js:71 function"},
{(const void*)w15213, "surround.js:124 function"},
{(const void*)w15312, "surround.js:235 function"},
{(const void*)w15317, "surround.js:245 scare"},
{(const void*)w15331, "surround.js:259 signs"},
{(const void*)w15705, "tour.js:53 function"},
{(const void*)w15729, "tour.js:98 blinking"},
{(const void*)w15924, "career.js:295 told2"},
{(const void*)w16146, "career.js:609 premiumOf"},
{(const void*)w16246, "career.js:916 function"},
{(const void*)w16251, "career.js:916 function"},
{(const void*)w16304, "career.js:949 people"},
{(const void*)w16379, "shoprudy.js:1 DEEP"},
{(const void*)w16455, "shopcar.js:35 function"},
{(const void*)w16466, "shopmarta.js:33 function"},
{(const void*)w16538, "shopollie.js:1 state"},
{(const void*)w16626, "shopollie.js:109 function"},
{(const void*)w16635, "shopollie.js:116 blockAt"},
{(const void*)w16641, "shopollie.js:125 things16"},
{(const void*)w16737, "shopdrive.js:1 HALF"},
{(const void*)w16841, "shophome.js:88 function"},
{(const void*)w16982, "shopshed.js:80 key"},
{(const void*)w16996, "shopshed.js:94 function"},
{(const void*)w17006, "shopshed.js:101 function"},
{(const void*)w17036, "shopshed.js:156 function"},
{(const void*)w17223, "shoplife.js:57 function"},
{(const void*)w17366, "shop.js:78 sat"},
{(const void*)w17450, "shopview.js:45 function"},
{(const void*)w17455, "shopview.js:53 frame"},
{(const void*)w17533, "shopbig.js:62 won"},
{(const void*)w17534, "shopbig.js:62 play"},
{(const void*)w17862, "lastweek.js:40 calendar"},
{(const void*)w18051, "weekcard.js:153 function"},
{(const void*)w18058, "weekcard.js:163 live"},
{(const void*)w18307, "main.js:21 garageCars"},
{(const void*)w18343, "main.js:152 warmth"},
{(const void*)w18387, "main.js:230 aUp"},
{(const void*)w18405, "main.js:237 function"},
{(const void*)w18430, "main.js:257 flip3"},
{(const void*)w18444, "main.js:272 function"},
{(const void*)w18528, "main.js:337 function"},
{(const void*)w18585, "main.js:407 drive"},
{(const void*)w18611, "main.js:422 function"},
{(const void*)w18661, "main.js:434 function"},
{(const void*)w18662, "main.js:434 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
