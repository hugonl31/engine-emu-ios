#include "game.hpp"
// lampsFor 9565
double f24(Value w_7690, Value s2_7691) { Globals& G = *now_; 
Value n3_7692 = null;
for (Walk t240(({ const Value t241 = w_7690; ({ const Value t242[] = {Value((num(s2_7691) - 40.0)), add(s2_7691, Value(420.0)), TX(48)}; invoke(t241, NM(75), SITE(158), t242, uint32_t(3)); }); })); t240.next();) { Value t_7694 = t240.now();
if ((!truthy(n3_7692) || ({ Value t243 = get(n3_7692, NM(76), SITE(159)); less(t243, Value((num(s2_7691) - 15.0)), 0); }))) {
(void)(n3_7692 = t_7694);
}
}
Value c2_7693 = (truthy(({ const Value t246 = ({ const Value t244 = n3_7692; !truthy(t244) ? t244 : Value(!truthy(get(n3_7692, NM(77), SITE(160)))); }); !truthy(t246) ? t246 : Value(!truthy(({ const Value t245[] = {n3_7692}; call(G.warm_322, undefined, t245, uint32_t(1)); }))); })) ? G.COOL_320 : G.WARM2_319);
{ double i_7695 = 0.0;
for (; (i_7695 < 3.0); (i_7695 = (i_7695 + 1.0))) {
(void)({ Value t249 = G.LAMPS_321; double t250 = i_7695; ({ const Value t248 = element(c2_7693, i_7695); put(t249, Value(t250), t248); t248; }); });
} }
return (equal(c2_7693, G.COOL_320) ? 1.0 : 0.0);
}
// lies 10506
Value f81(Value D10_8084, Value S37_8085, Value o_8086, Value ground5_8087, Value z_8088, Value T5_8089, double m3_8090, Value prof_8091, double near13_8092, double reach7_8093, double k_8094) { Globals& G = *now_; 
Value q2_8095 = ({ const Value t799 = o_8086; Value t798 = get(t799, NM(215), SITE(634)); if (!truthy(t798)) { t798 = Value(object()); set(t799, NM(215), t798, SITE(635)); } t798; }); double high4_8096 = (num(T5_8089) / m3_8090); double ray_8097 = Jhypot(1.0, num(get(D10_8084, NM(203), SITE(636)))); Value es_8098 = ({ const Value t800[] = {Value((num(({ Value t801 = get(S37_8085, NM(208), SITE(637)); add(t801, Value(((num(get(S37_8085, NM(207), SITE(638))) * high4_8096) * ray_8097))); })) * m3_8090))}; call(G.rings_421, undefined, t800, uint32_t(1)); });
if (truthy(({ const Value t815 = ({ const Value t807 = ({ const Value t806 = ({ const Value t805 = ({ const Value t804 = ({ const Value t803 = ({ const Value t802 = get(q2_8095, NM(120), SITE(639)); !truthy(t802) ? t802 : get(G.KEPT_424, NM(131), SITE(640)); }); !truthy(t803) ? t803 : Value(equal(get(q2_8095, NM(216), SITE(641)), es_8098)); }); !truthy(t804) ? t804 : Value(equal(get(q2_8095, NM(210), SITE(642)), prof_8091)); }); !truthy(t805) ? t805 : Value(equal(get(q2_8095, NM(217), SITE(643)), Value(near13_8092))); }); !truthy(t806) ? t806 : Value(equal(get(q2_8095, NM(218), SITE(644)), Value(reach7_8093))); }); !truthy(t807) ? t807 : Value(equal(get(q2_8095, NM(163), SITE(645)), Value(k_8094))); }); !truthy(t815) ? t815 : Value((({ double t814 = (({ double t812 = ({ double t810 = std::fabs(({ Value t808 = get(q2_8095, NM(7), SITE(646)); (num(t808) - num(get(D10_8084, NM(7), SITE(647)))); })); (t810 + std::fabs(({ Value t809 = get(q2_8095, NM(138), SITE(648)); (num(t809) - num(get(D10_8084, NM(138), SITE(649)))); }))); }); (t812 + (std::fabs(({ Value t811 = get(q2_8095, NM(207), SITE(650)); (num(t811) - num(get(S37_8085, NM(207), SITE(651)))); })) * ray_8097)); }) * num(T5_8089)); (t814 + (std::fabs(({ Value t813 = get(q2_8095, NM(208), SITE(652)); (num(t813) - num(get(S37_8085, NM(208), SITE(653)))); })) * m3_8090)); }) < 0.06)); }))) {
return get(q2_8095, NM(120), SITE(654));
}
Value R4_8099 = ({ const Value t816 = es_8098; ({ const Value t817[] = {Value(function(w82, "", 1, {D10_8084, ground5_8087, o_8086, z_8088, Value(high4_8096), prof_8091, Value(near13_8092), Value(reach7_8093), q2_8095, Value(k_8094), S37_8085}, 2))}; invoke(t816, NM(16), SITE(655), t817, uint32_t(1)); }); });
double end_8100 = 1000000000.0;
for (Walk t818(R4_8099); t818.next();) { Value l_8102 = t818.now();
(void)(end_8100 = ({ double t819 = end_8100; Jmin(t819, num(get(l_8102, NM(76), SITE(656)))); }));
}
(void)({ const Value t820 = es_8098; set(q2_8095, NM(216), t820, SITE(657)); t820; });
(void)({ const Value t821 = prof_8091; set(q2_8095, NM(210), t821, SITE(658)); t821; });
(void)({ const double t822 = near13_8092; set(q2_8095, NM(217), Value(t822), SITE(659)); t822; });
(void)({ const double t823 = reach7_8093; set(q2_8095, NM(218), Value(t823), SITE(660)); t823; });
(void)({ const double t824 = k_8094; set(q2_8095, NM(163), Value(t824), SITE(661)); t824; });
(void)({ const Value t825 = get(D10_8084, NM(7), SITE(662)); set(q2_8095, NM(7), t825, SITE(663)); t825; });
(void)({ const Value t826 = get(D10_8084, NM(138), SITE(664)); set(q2_8095, NM(138), t826, SITE(665)); t826; });
(void)({ const Value t827 = get(S37_8085, NM(207), SITE(666)); set(q2_8095, NM(207), t827, SITE(667)); t827; });
(void)({ const Value t828 = get(S37_8085, NM(208), SITE(668)); set(q2_8095, NM(208), t828, SITE(669)); t828; });
return ({ const Value t829 = made(SHAPE(17), {R4_8099, Value(end_8100)}); set(q2_8095, NM(120), t829, SITE(670)); t829; });
}
// function 10909
Value w113(const Call& c) { (void)c;     Value q2_8347 = c[0]; Value a2_8348 = c[1]; 
return Value(!!truthy(get(element(a2_8348, 0.0), NM(241), SITE(801))));
}
// at15 10924
Value f115(Value c2_8368, Value x_8369, Value y_8370, Box* M7_8356) { 
(void)({ Value t1154 = M7_8356->v; if (!truthy(t1154)) { t1154 = ({ const Value t1155 = c2_8368; invoke(t1155, NM(245), SITE(807), nullptr, uint32_t(0)); }); M7_8356->v = t1154; } t1154; });
return listed({({ double t1157 = ({ double t1156 = (num(get(M7_8356->v, NM(125), SITE(808))) * num(x_8369)); (t1156 + (num(get(M7_8356->v, NM(159), SITE(809))) * num(y_8370))); }); add(Value(t1157), get(M7_8356->v, NM(246), SITE(810))); }), ({ double t1159 = ({ double t1158 = (num(get(M7_8356->v, NM(126), SITE(811))) * num(x_8369)); (t1158 + (num(get(M7_8356->v, NM(247), SITE(812))) * num(y_8370))); }); add(Value(t1159), get(M7_8356->v, NM(201), SITE(813))); })});
}
// rect 11021
Value w131(const Call& c) { (void)c; Value self = c.self;  Box* cur_8358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8355 = c.fn->held_()[1]; Box* subs_8357 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8449 = c[0]; Value y_8450 = c[1]; Value w_8451 = c[2]; Value h4_8452 = c[3]; 
(void)(cur_8358->v = null);
for (Walk t1276(listed({listed({x_8449, y_8450}), listed({add(x_8449, w_8451), y_8450}), listed({add(x_8449, w_8451), add(y_8450, h4_8452)}), listed({x_8449, add(y_8450, h4_8452)})})); t1276.next();) { const Value t1277 = listOf(t1276.now()); Value e_8453 = element(t1277, 0.0); Value g_8454 = element(t1277, 1.0);
(void)f116(self, e_8453, g_8454, undefined, cur_8358, subs_8357, M7_8356);
}
(void)(cur_8358->v = null);
(void)({ const Value t1278 = get(own9_8355, NM(244), SITE(876)); ({ const Value t1279[] = {self, x_8449, y_8450, w_8451, h4_8452}; invoke(t1278, NM(236), SITE(877), t1279, uint32_t(5)); }); });
return undefined;
}
// dyke 12750
Value f206(Value K_9136, Value i0_9137, Value N8_9138, Value x02_9139, Value dx_9140, Value SP_9141, Value Y_9142) { Globals& G = *now_; 
const Value t2498 = K_9136; needObject(t2498); Value c2_9143 = get(t2498, NM(159), SITE(1670)); Value L3_9144 = get(t2498, NM(191), SITE(1671)); Value world_9145 = get(t2498, NM(149), SITE(1672)); Value land2_9146 = get(t2498, NM(79), SITE(1673)); Value PX_9147 = get(t2498, NM(322), SITE(1674)); Value PY_9148 = get(t2498, NM(323), SITE(1675)); Value css12_9149 = get(t2498, NM(262), SITE(1676)); Value mixc17_9150 = get(t2498, NM(263), SITE(1677)); Value tone3_9151 = get(t2498, NM(312), SITE(1678)); Value on13_9153 = Value(array());
{ double i_9158 = double(i32(num(i0_9137)) & i32(1.0));
for (; less(Value(i_9158), N8_9138, 0); (void)(i_9158 = (i_9158 + 2.0))) {
{
double X_9159 = (num(add(i0_9137, Value(i_9158))) * num(dx_9140));
(void)({ const Value t2500 = on13_9153; ({ const Value t2501[] = {listed({add(x02_9139, Value((i_9158 * num(SP_9141)))), element(Y_9142, i_9158), Value(({ Value t2506 = ({ const Value t2502 = land2_9146; ({ const Value t2503[] = {Value(X_9159)}; invoke(t2502, NM(64), SITE(1679), t2503, uint32_t(1)); }); }); (num(t2506) * num(({ const Value t2504 = world_9145; ({ const Value t2505[] = {Value(X_9159), Value(function(w208, "", 1, {}, 2))}; invoke(t2504, NM(328), SITE(1680), t2505, uint32_t(2)); }); }))); })), ({ const Value t2507[] = {Value(X_9159), Value(112.0)}; call(PX_9147, undefined, t2507, uint32_t(2)); }), f207(X_9159, PY_9148, land2_9146)})}; invoke(t2500, NM(2), SITE(1681), t2501, uint32_t(1)); }); });
}
} }
double a2_9154 = (-1.0);
{ double i_9161 = 0.0;
for (; ({ double t2509 = i_9161; less(Value(t2509), lengthOf(on13_9153, SITE(1682)), 2); }); (i_9161 = (i_9161 + 1.0))) {
{
Value q2_9162 = ({ const Value t2510 = element(on13_9153, i_9161); !truthy(t2510) ? t2510 : Value(less(element(element(on13_9153, i_9161), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2511 = q2_9162; !truthy(t2511) ? t2511 : Value((a2_9154 < 0.0)); }))) {
(void)(a2_9154 = i_9161);
}
if (truthy(({ const Value t2512 = q2_9162; truthy(t2512) ? t2512 : Value((a2_9154 < 0.0)); }))) {
continue;
}
Value l_9163 = ({ const Value t2513 = on13_9153; ({ const Value t2514[] = {Value(a2_9154), Value(i_9161)}; invoke(t2513, NM(231), SITE(1683), t2514, uint32_t(2)); }); });
(void)(a2_9154 = (-1.0));
if (less(lengthOf(l_9163, SITE(1684)), Value(3.0), 0)) {
continue;
}
Value col_9164 = ({ const Value t2515[] = {Value(150.0), ({ const Value t2516 = K_9136; ({ const Value t2517[] = {({ const Value t2518 = L3_9144; ({ const Value t2519[] = {({ const Value t2520 = K_9136; ({ const Value t2521[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2520, NM(375), SITE(1685), t2521, uint32_t(1)); }); })}; invoke(t2518, NM(296), SITE(1686), t2519, uint32_t(1)); }); })}; invoke(t2516, NM(309), SITE(1687), t2517, uint32_t(1)); }); })}; call(tone3_9151, undefined, t2515, uint32_t(2)); });
(void)({ const Value t2522 = c2_9143; invoke(t2522, NM(179), SITE(1688), nullptr, uint32_t(0)); });
(void)({ const Value t2523 = l_9163; ({ const Value t2524[] = {Value(function(w209, "", 2, {c2_9143}, 2))}; invoke(t2523, NM(21), SITE(1689), t2524, uint32_t(1)); }); });
for (Walk t2525(({ const Value t2527 = ({ const Value t2526 = l_9163; invoke(t2526, NM(231), SITE(1690), nullptr, uint32_t(0)); }); invoke(t2527, NM(221), SITE(1691), nullptr, uint32_t(0)); })); t2525.next();) { Value p_9171 = t2525.now();
(void)({ const Value t2528 = c2_9143; ({ const Value t2529[] = {element(p_9171, 3.0), element(p_9171, 4.0)}; invoke(t2528, NM(185), SITE(1692), t2529, uint32_t(2)); }); });
}
(void)({ const Value t2530 = c2_9143; invoke(t2530, NM(184), SITE(1693), nullptr, uint32_t(0)); });
double y02_9165 = num(({ const Value t2531 = global(NM(14), SITE(1694)); ({ Arr* t2532 = array(1); spread(t2532, ({ const Value t2533 = l_9163; ({ const Value t2534[] = {Value(function(w210, "", 1, {}, 2))}; invoke(t2533, NM(16), SITE(1695), t2534, uint32_t(1)); }); })); const Value t2532r = invoke(t2531, NM(251), SITE(1696), t2532->a, uint32_t(t2532->n)); keep(t2532); t2532r; }); })); double y12_9166 = num(({ const Value t2535 = global(NM(14), SITE(1697)); ({ Arr* t2536 = array(1); spread(t2536, ({ const Value t2537 = l_9163; ({ const Value t2538[] = {Value(function(w211, "", 1, {}, 2))}; invoke(t2537, NM(16), SITE(1698), t2538, uint32_t(1)); }); })); const Value t2536r = invoke(t2535, NM(250), SITE(1699), t2536->a, uint32_t(t2536->n)); keep(t2536); t2536r; }); })); Value g_9167 = ({ const Value t2539 = c2_9143; ({ const Value t2540[] = {Value(0.0), Value(y02_9165), Value(0.0), Value(y12_9166)}; invoke(t2539, NM(294), SITE(1700), t2540, uint32_t(4)); }); });
(void)({ const Value t2541 = g_9167; ({ const Value t2542[] = {Value(0.0), ({ const Value t2543[] = {({ const Value t2544[] = {col_9164, get(L3_9144, NM(49), SITE(1701)), Value(0.1)}; call(mixc17_9150, undefined, t2544, uint32_t(3)); })}; call(css12_9149, undefined, t2543, uint32_t(1)); })}; invoke(t2541, NM(45), SITE(1702), t2542, uint32_t(2)); }); });
(void)({ const Value t2545 = g_9167; ({ const Value t2546[] = {Value(1.0), ({ const Value t2547[] = {({ const Value t2548[] = {col_9164, get(L3_9144, NM(79), SITE(1703)), Value(0.22)}; call(mixc17_9150, undefined, t2548, uint32_t(3)); })}; call(css12_9149, undefined, t2547, uint32_t(1)); })}; invoke(t2545, NM(45), SITE(1704), t2546, uint32_t(2)); }); });
(void)({ const Value t2549 = g_9167; set(c2_9143, NM(27), t2549, SITE(1705)); t2549; });
(void)({ const Value t2550 = c2_9143; invoke(t2550, NM(181), SITE(1706), nullptr, uint32_t(0)); });
(void)({ const Value t2551 = c2_9143; invoke(t2551, NM(179), SITE(1707), nullptr, uint32_t(0)); });
(void)({ const Value t2552 = l_9163; ({ const Value t2553[] = {Value(function(w212, "", 2, {c2_9143}, 2))}; invoke(t2552, NM(21), SITE(1708), t2553, uint32_t(1)); }); });
(void)({ const Value t2558 = ({ const Value t2554[] = {({ const Value t2555[] = {get(K_9136, NM(49), SITE(1709)), ({ const Value t2556 = L3_9144; ({ const Value t2557[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2556, NM(296), SITE(1710), t2557, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_9150, undefined, t2555, uint32_t(3)); }), Value(0.9)}; call(css12_9149, undefined, t2554, uint32_t(2)); }); set(c2_9143, NM(178), t2558, SITE(1711)); t2558; });
(void)({ const double t2559 = 1.2; set(c2_9143, NM(182), Value(t2559), SITE(1712)); t2559; });
(void)({ const Value t2560 = c2_9143; invoke(t2560, NM(183), SITE(1713), nullptr, uint32_t(0)); });
(void)({ const Value t2561 = c2_9143; invoke(t2561, NM(179), SITE(1714), nullptr, uint32_t(0)); });
(void)({ const Value t2562 = l_9163; ({ const Value t2563[] = {Value(function(w213, "", 2, {c2_9143}, 2))}; invoke(t2562, NM(21), SITE(1715), t2563, uint32_t(1)); }); });
(void)({ const Value t2566 = ({ const Value t2564[] = {({ const Value t2565[] = {col_9164, get(L3_9144, NM(79), SITE(1716)), Value(0.5)}; call(mixc17_9150, undefined, t2565, uint32_t(3)); }), Value(0.45)}; call(css12_9149, undefined, t2564, uint32_t(2)); }); set(c2_9143, NM(178), t2566, SITE(1717)); t2566; });
(void)({ const double t2567 = 0.7; set(c2_9143, NM(182), Value(t2567), SITE(1718)); t2567; });
(void)({ const Value t2568 = c2_9143; invoke(t2568, NM(183), SITE(1719), nullptr, uint32_t(0)); });
}
} }
double G17_9155 = 640.0; Value s2_9156 = get(K_9136, NM(78), SITE(1720));
{ double i_9179 = std::floor(((num(s2_9156) - 160.0) / G17_9155));
for (; ({ double t2570 = i_9179; (t2570 <= std::ceil((num(add(s2_9156, Value(420.0))) / G17_9155))); }); (i_9179 = (i_9179 + 1.0))) {
{
double X_9180 = (({ double t2572 = i_9179; (t2572 + (0.7 * num(({ const Value t2571[] = {get(world_9145, NM(136), SITE(1721)), Value(1500.0), Value(i_9179)}; call(G.hash_259, undefined, t2571, uint32_t(3)); })))); }) * G17_9155);
if ((less(({ const Value t2573 = land2_9146; ({ const Value t2574[] = {Value(X_9180)}; invoke(t2573, NM(64), SITE(1722), t2574, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2575 = world_9145; ({ const Value t2576[] = {Value(X_9180), Value(function(w214, "", 1, {}, 2))}; invoke(t2575, NM(328), SITE(1723), t2576, uint32_t(2)); }); })))) {
continue;
}
Value xa_9181 = ({ const Value t2577[] = {Value(X_9180), Value(149.0)}; call(PX_9147, undefined, t2577, uint32_t(2)); }); Value xb_9182 = ({ const Value t2578[] = {Value(X_9180), Value(112.0)}; call(PX_9147, undefined, t2578, uint32_t(2)); }); Value ya_9183 = ({ const Value t2579[] = {({ const Value t2580 = land2_9146; ({ const Value t2581[] = {Value(X_9180), Value(149.0)}; invoke(t2580, NM(54), SITE(1724), t2581, uint32_t(2)); }); }), Value(149.0)}; call(PY_9148, undefined, t2579, uint32_t(2)); }); Value yb_9184 = f207(X_9180, PY_9148, land2_9146);
(void)({ const Value t2582 = c2_9143; invoke(t2582, NM(179), SITE(1725), nullptr, uint32_t(0)); });
for (Walk t2583(listed({Value((-1.0)), Value(1.0)})); t2583.next();) { Value d_9186 = t2583.now();
{
(void)({ const Value t2584 = c2_9143; ({ const Value t2585[] = {add(xa_9181, Value((num(d_9186) * 2.0))), ya_9183}; invoke(t2584, NM(186), SITE(1726), t2585, uint32_t(2)); }); });
(void)({ const Value t2586 = c2_9143; ({ const Value t2587[] = {add(xb_9182, Value((num(d_9186) * 2.8))), yb_9184}; invoke(t2586, NM(185), SITE(1727), t2587, uint32_t(2)); }); });
}
}
{ double e_9187 = 1.0;
for (; (e_9187 < 9.0); (e_9187 = (e_9187 + 1.0))) {
{
double u_9188 = (e_9187 / 9.0); Value w_9189 = ({ const Value t2589[] = {Value(2.0), Value(2.8), Value(u_9188)}; call(G.mix3_256, undefined, t2589, uint32_t(3)); });
(void)({ const Value t2590 = c2_9143; ({ const Value t2591[] = {Value((num(({ const Value t2592[] = {xa_9181, xb_9182, Value(u_9188)}; call(G.mix3_256, undefined, t2592, uint32_t(3)); })) - num(w_9189))), ({ const Value t2593[] = {ya_9183, yb_9184, Value(u_9188)}; call(G.mix3_256, undefined, t2593, uint32_t(3)); })}; invoke(t2590, NM(186), SITE(1728), t2591, uint32_t(2)); }); });
(void)({ const Value t2594 = c2_9143; ({ const Value t2595[] = {add(({ const Value t2596[] = {xa_9181, xb_9182, Value(u_9188)}; call(G.mix3_256, undefined, t2596, uint32_t(3)); }), w_9189), ({ const Value t2597[] = {ya_9183, yb_9184, Value(u_9188)}; call(G.mix3_256, undefined, t2597, uint32_t(3)); })}; invoke(t2594, NM(185), SITE(1729), t2595, uint32_t(2)); }); });
}
} }
(void)({ const Value t2601 = ({ const Value t2598[] = {({ const Value t2599[] = {get(L3_9144, NM(49), SITE(1730)), ({ const Value t2600[] = {Value(150.0)}; call(tone3_9151, undefined, t2600, uint32_t(1)); }), Value(0.3)}; call(mixc17_9150, undefined, t2599, uint32_t(3)); }), Value(0.75)}; call(css12_9149, undefined, t2598, uint32_t(2)); }); set(c2_9143, NM(178), t2601, SITE(1731)); t2601; });
(void)({ const double t2602 = 0.8; set(c2_9143, NM(182), Value(t2602), SITE(1732)); t2602; });
(void)({ const Value t2603 = c2_9143; invoke(t2603, NM(183), SITE(1733), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P15 14045
Value f245(Value c2_9413, Value K_9407) { 
return ({ const Value t3066 = K_9407; ({ const Value t3067[] = {({ const Value t3068 = get(K_9407, NM(191), SITE(2008)); ({ const Value t3069[] = {c2_9413}; invoke(t3068, NM(296), SITE(2009), t3069, uint32_t(1)); }); }), get(get(K_9407, NM(191), SITE(2010)), NM(79), SITE(2011)), Value(0.1)}; invoke(t3066, NM(263), SITE(2012), t3067, uint32_t(3)); }); });
}
// function 15307
Value w265(const Call& c) { (void)c;      
return Value(0.0);
}
// function 16472
Value w288(const Call& c) { (void)c;   const Value a2_9768 = c.fn->held_()[0]; Box* x_9794 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9769 = num(c.fn->held_()[2]);  const Value t4027 = listOf(c[0]); Value u_9797 = element(t4027, 0.0); Value v_9798 = element(t4027, 1.0); 
return listed({add(add(a2_9768, x_9794->v), u_9797), add(Value(b_9769), v_9798)});
}
// fuelStop 21016
Value w483(const Call& c) { Globals& G = *now_; (void)c;     Value world_10752 = c[0]; Value a2_10753 = c[1]; Value b_10754 = c[2]; Value dt_10755 = c[3]; Value t5666 = c[4]; if (t5666.undef()) t5666 = Value(object()); const Value t5667 = t5666; needObject(t5667); Value t5668 = get(t5667, NM(546), SITE(3673)); if (t5668.undef()) t5668 = Value(false); Value ask2_10756 = t5668; Value t5669 = get(t5667, NM(445), SITE(3674)); if (t5669.undef()) t5669 = Value(1000000000.0); Value room8_10757 = t5669; Value t5670 = get(t5667, NM(547), SITE(3675)); if (t5670.undef()) t5670 = Value(60.0); Value tank3_10758 = t5670; 
double v_10759 = (less(dt_10755, Value(0.0), 1) ? ((num(b_10754) - num(a2_10753)) / num(dt_10755)) : 0.0); Value hit2_10760 = ({ const Value t5673 = ({ const Value t5671 = world_10752; ({ const Value t5672[] = {Value((num(a2_10753) - num(get(G.FUEL_818, NM(548), SITE(3676))))), add(b_10754, get(G.FUEL_818, NM(406), SITE(3677))), TX(41)}; invoke(t5671, NM(75), SITE(3678), t5672, uint32_t(3)); }); }); ({ const Value t5674[] = {Value(function(w484, "", 1, {a2_10753}, 2))}; invoke(t5673, NM(380), SITE(3679), t5674, uint32_t(1)); }); });
if (!truthy(hit2_10760)) {
return made(SHAPE(75), {TX(237), Value(0.0), null, Value(0.0)});
}
double from3_10761 = ({ Value t5675 = get(hit2_10760, NM(78), SITE(3680)); (num(t5675) - num(get(G.FUEL_818, NM(548), SITE(3681)))); }); Value to_10762 = ({ Value t5676 = get(hit2_10760, NM(78), SITE(3682)); add(t5676, get(G.FUEL_818, NM(548), SITE(3683))); }); double left_10763 = (num(get(hit2_10760, NM(78), SITE(3684))) - num(b_10754)); bool still12_10764 = ((less(Value(std::fabs(v_10759)), get(G.FUEL_818, NM(552), SITE(3685)), 0) && less(b_10754, Value(from3_10761), 3)) && less(b_10754, to_10762, 2));
Value state4_10765 = (still12_10764 ? TX(238) : (less(b_10754, to_10762, 1) ? TX(237) : (less(b_10754, Value(from3_10761), 3) ? TX(27) : (less(Value(left_10763), get(G.FUEL_818, NM(398), SITE(3686)), 2) ? TX(239) : TX(50)))));
double litres2_10766 = 0.0;
if (still12_10764) {
(void)(litres2_10766 = (truthy(ask2_10756) ? ((num(tank3_10758) / num(get(G.FUEL_818, NM(553), SITE(3687)))) * num(dt_10755)) : 0.0));
}
(void)(litres2_10766 = Jmin(Jmax(0.0, num(room8_10757)), litres2_10766));
return made(SHAPE(76), {state4_10765, Value(litres2_10766), hit2_10760, Value(left_10763), Value(({ double t5677 = litres2_10766; (t5677 * num(get(hit2_10760, NM(507), SITE(3688)))); })), Value(((v_10759 > 0.0) ? (Jmax(0.0, (num(to_10762) - num(b_10754))) / v_10759) : INFINITY))});
}
// thing 27661
Value f617(Value K_11907, Value name_11908, Value R4_11909, bool far7_11910, Value L3_11911) { 
const Value t8447 = K_11907; needObject(t8447); Value c2_11912 = get(t8447, NM(159), SITE(5789)); Value w_11913 = get(t8447, NM(4), SITE(5790)); Value t_11914 = get(t8447, NM(152), SITE(5791)); Value tint4_11915 = get(t8447, NM(317), SITE(5792)); Value line8_11916 = get(t8447, NM(49), SITE(5793)); Value bone2_11917 = get(t8447, NM(690), SITE(5794)); Value area5_11918 = get(t8447, NM(274), SITE(5795)); Value disc_11919 = get(t8447, NM(261), SITE(5796)); Value S37_11920 = get(t8447, NM(645), SITE(5797)); Value o_11921 = get(t8447, NM(142), SITE(5798)); Value time_11922 = get(t8447, NM(153), SITE(5799)); const Value t8448 = listOf(R4_11909); Value x_11923 = element(t8448, 0.0); Value y_11924 = element(t8448, 1.0); Value it_11925 = ({ const Value t8449[] = {({ const Value t8450 = get(o_11921, NM(170), SITE(5800)); truthy(t8450) ? t8450 : TX(435); })}; call(tint4_11915, undefined, t8449, uint32_t(1)); });

Value T5_11929 = element(({ Obj* t8451 = object(92); t8451->put(NM(714), Value(function(w622, "lid", 0, {x_11923, y_11924, c2_11912, tint4_11915, o_11921, w_11913, line8_11916, area5_11918}, 2))); t8451->put(NM(715), Value(function(w624, "carton", 0, {x_11923, y_11924, it_11925, tint4_11915, area5_11918, S37_11920, c2_11912, w_11913, line8_11916}, 2))); t8451->put(NM(716), Value(function(w625, "pouch", 0, {area5_11918, x_11923, y_11924, it_11925, S37_11920, tint4_11915, c2_11912, w_11913, line8_11916}, 2))); t8451->put(NM(717), Value(function(w626, "foil", 0, {area5_11918, x_11923, y_11924, tint4_11915, it_11925, S37_11920, c2_11912, w_11913, line8_11916}, 2))); t8451->put(NM(718), Value(function(w627, "cup", 0, {x_11923, y_11924, tint4_11915, o_11921, area5_11918}, 2))); t8451->put(NM(719), Value(function(w628, "can", 0, {x_11923, y_11924, it_11925, area5_11918}, 2))); t8451->put(NM(720), Value(function(w629, "bottle", 0, {x_11923, y_11924, tint4_11915, o_11921, t_11914, c2_11912, w_11913, time_11922, S37_11920, area5_11918}, 2))); t8451->put(NM(721), Value(function(w630, "beer", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(106), Value(function(w631, "cone", 0, {area5_11918, x_11923, y_11924, tint4_11915, disc_11919, o_11921}, 2))); t8451->put(NM(722), Value(function(w632, "bread", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(723), Value(function(w633, "pretzel", 0, {tint4_11915, c2_11912, x_11923, y_11924}, 2))); t8451->put(NM(724), Value(function(w634, "banana", 0, {tint4_11915, c2_11912, x_11923, y_11924}, 2))); t8451->put(NM(725), Value(function(w635, "melon", 0, {area5_11918, x_11923, y_11924, tint4_11915}, 2))); t8451->put(NM(726), Value(function(w636, "bowl", 0, {area5_11918, x_11923, y_11924, tint4_11915}, 2))); t8451->put(NM(727), Value(function(w637, "corn", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(728), Value(function(w638, "cig", 0, {x_11923, y_11924, tint4_11915, c2_11912, time_11922, disc_11919, line8_11916, w_11913}, 2))); t8451->put(NM(729), Value(function(w639, "phone", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(730), Value(function(w640, "camera", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(731), Value(function(w641, "binoc", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(166), Value(function(w642, "bag", 0, {x_11923, y_11924, tint4_11915, o_11921, area5_11918, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(732), Value(function(w643, "case", 0, {x_11923, y_11924, tint4_11915, o_11921, area5_11918, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(733), Value(function(w644, "gascan", 0, {x_11923, y_11924, tint4_11915, area5_11918, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(734), Value(function(w645, "bucket", 0, {area5_11918, x_11923, y_11924, tint4_11915, o_11921, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(735), Value(function(w646, "ext", 0, {x_11923, y_11924, area5_11918, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(736), Value(function(w647, "broom", 0, {x_11923, y_11924, tint4_11915, area5_11918, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(737), Value(function(w648, "shovel", 0, {x_11923, y_11924, tint4_11915, area5_11918, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(738), Value(function(w649, "rake", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(739), Value(function(w650, "squeegee", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(740), Value(function(w651, "rag", 0, {area5_11918, x_11923, y_11924, tint4_11915, o_11921}, 2))); t8451->put(NM(741), Value(function(w652, "hose", 0, {x_11923, y_11924, tint4_11915, c2_11912, w_11913, time_11922, line8_11916}, 2))); t8451->put(NM(742), Value(function(w653, "nozzle", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(169), Value(function(w654, "umbrella", 0, {x_11923, y_11924, S37_11920, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(16), Value(function(w655, "map", 0, {area5_11918, x_11923, y_11924, tint4_11915}, 2))); t8451->put(NM(743), Value(function(w656, "paper", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(744), Value(function(w657, "book", 0, {x_11923, y_11924, it_11925, area5_11918}, 2))); t8451->put(NM(745), Value(function(w658, "pistol", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(746), Value(function(w659, "loot", 0, {disc_11919, x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(747), Value(function(w660, "cash", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(748), Value(function(w661, "sticks", 0, {L3_11911, x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(749), Value(function(w662, "skis", 0, {S37_11920, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(750), Value(function(w663, "stick", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(751), Value(function(w664, "cane", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(752), Value(function(w665, "ball", 0, {disc_11919, x_11923, y_11924, tint4_11915, o_11921}, 2))); t8451->put(NM(753), Value(function(w666, "bigball", 0, {disc_11919, x_11923, y_11924, it_11925}, 2))); t8451->put(NM(754), Value(function(w667, "club", 0, {K_11907, x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(755), Value(function(w668, "balloon", 0, {time_11922, x_11923, y_11924, c2_11912, it_11925, tint4_11915, line8_11916, w_11913}, 2))); t8451->put(NM(756), Value(function(w669, "flowers", 0, {x_11923, y_11924, tint4_11915, disc_11919, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(757), Value(function(w670, "fish", 0, {c2_11912, x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(758), Value(function(w671, "rod", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(759), Value(function(w672, "handfan", 0, {area5_11918, x_11923, y_11924, it_11925}, 2))); t8451->put(NM(760), Value(function(w673, "hammer", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(761), Value(function(w674, "wrench", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(762), Value(function(w675, "ratchet", 0, {x_11923, y_11924, tint4_11915, disc_11919, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(763), Value(function(w676, "grinder", 0, {bone2_11917, x_11923, y_11924, tint4_11915, disc_11919, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(764), Value(function(w677, "torch", 0, {x_11923, y_11924, tint4_11915, c2_11912, area5_11918, line8_11916, w_11913}, 2))); t8451->put(NM(765), Value(function(w678, "jack", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(766), Value(function(w679, "knife", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(767), Value(function(w680, "cuffs", 0, {disc_11919, x_11923, y_11924, tint4_11915}, 2))); t8451->put(NM(768), Value(function(w681, "ticket", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(769), Value(function(w682, "mic", 0, {x_11923, y_11924, tint4_11915, disc_11919, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(103), Value(function(w683, "hat", 0, {area5_11918, x_11923, y_11924, tint4_11915, o_11921}, 2))); t8451->put(NM(770), Value(function(w684, "tray", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(771), Value(function(w685, "basket", 0, {area5_11918, x_11923, y_11924, tint4_11915, disc_11919}, 2))); t8451->put(NM(772), Value(function(w686, "guitar", 0, {S37_11920, L3_11911, tint4_11915, disc_11919, o_11921, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(773), Value(function(w687, "accordion", 0, {S37_11920, L3_11911, tint4_11915, area5_11918}, 2))); t8451->put(NM(774), Value(function(w688, "fiddle", 0, {S37_11920, L3_11911, tint4_11915, disc_11919, x_11923, y_11924, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(775), Value(function(w689, "trumpet", 0, {S37_11920, tint4_11915, area5_11918, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(776), Value(function(w690, "flute", 0, {S37_11920, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(777), Value(function(w691, "harp", 0, {S37_11920, tint4_11915, area5_11918}, 2))); t8451->put(NM(778), Value(function(w692, "gun", 0, {x_11923, y_11924, tint4_11915, it_11925, line8_11916, c2_11912, w_11913, area5_11918}, 2))); t8451->put(NM(779), Value(function(w693, "spraygun", 0, {x_11923, y_11924, tint4_11915, area5_11918, it_11925, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(780), Value(function(w694, "stinger", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(617), Value(function(w695, "bar", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(781), Value(function(w696, "probe", 0, {x_11923, y_11924, tint4_11915, disc_11919, it_11925, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(782), Value(function(w697, "pad", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(783), Value(function(w698, "plug", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(784), Value(function(w699, "pan", 0, {tint4_11915, area5_11918, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(785), Value(function(w700, "gongs", 0, {tint4_11915, disc_11919, line8_11916, c2_11912, w_11913, area5_11918}, 2))); t8451->put(NM(786), Value(function(w701, "pipe", 0, {x_11923, y_11924, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(777), Value(function(w702, "harp", 0, {x_11923, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(787), Value(function(w703, "drum", 0, {area5_11918, tint4_11915}, 2))); t8451->put(NM(112), Value(function(w704, "box", 0, {S37_11920, y_11924, tint4_11915, o_11921, area5_11918}, 2))); t8451->put(NM(788), Value(function(w705, "crate", 0, {S37_11920, y_11924, tint4_11915, disc_11919, o_11921, area5_11918}, 2))); t8451->put(NM(789), Value(function(w706, "baby", 0, {bone2_11917, x_11923, y_11924, tint4_11915, o_11921, disc_11919}, 2))); t8451->put(NM(790), Value(function(w707, "case2", 0, {S37_11920, y_11924, tint4_11915, area5_11918}, 2))); t8451->put(NM(791), Value(function(w708, "sack", 0, {c2_11912, S37_11920, tint4_11915, w_11913, line8_11916}, 2))); t8451->put(NM(749), Value(function(w709, "skis", 0, {x_11923, y_11924, it_11925, tint4_11915, line8_11916, c2_11912, w_11913}, 2))); t8451->put(NM(792), Value(function(w710, "surf", 0, {c2_11912, x_11923, y_11924, it_11925, line8_11916, w_11913}, 2))); t8451->put(NM(793), Value(function(w711, "tyre", 0, {disc_11919, x_11923, y_11924, tint4_11915}, 2))); t8451->put(NM(794), Value(function(w712, "headload", 0, {area5_11918, S37_11920, tint4_11915, disc_11919}, 2))); t8451->put(NM(795), Value(function(w713, "jerry", 0, {S37_11920, tint4_11915, area5_11918}, 2))); t8451->put(NM(796), Value(function(w714, "balls", 0, {time_11922, disc_11919, S37_11920, tint4_11915}, 2))); Value{t8451}; }), name_11908);
(void)({ Value t8453; t8453 = ({ const Value t8454 = T5_11929; if (t8454.none()) goto L8452; call(t8454, undefined, nullptr, uint32_t(0)); }); L8452: t8453; });
return undefined;
}
// ln 27662
Value f619(Value p_11936, double W9_11937, Value col_11938, Value line8_11916, Value c2_11912, Value w_11913) { Globals& G = *now_; if (missing(col_11938)) col_11938 = line8_11916; 
(void)({ const Value t8456 = col_11938; set(c2_11912, NM(178), t8456, SITE(5801)); t8456; });
(void)({ const Value t8458 = ({ const Value t8457[] = {Value(W9_11937), w_11913}; call(G.max2_1068, undefined, t8457, uint32_t(2)); }); set(c2_11912, NM(182), t8458, SITE(5802)); t8458; });
(void)({ const Value t8459 = c2_11912; invoke(t8459, NM(179), SITE(5803), nullptr, uint32_t(0)); });
(void)({ const Value t8460 = p_11936; ({ const Value t8461[] = {Value(function(w620, "", 2, {c2_11912}, 2))}; invoke(t8460, NM(21), SITE(5804), t8461, uint32_t(1)); }); });
(void)({ const Value t8462 = c2_11912; invoke(t8462, NM(183), SITE(5805), nullptr, uint32_t(0)); });
return undefined;
}
// straw3 27669
Value f621(Value a2_11941, Value b_11942, Value S37_11920, Value tint4_11915, Value c2_11912, Value w_11913, Value line8_11916) { Globals& G = *now_; 
Value p_11943 = listed({add(element(S37_11920, 0.0), Value(0.13)), add(element(S37_11920, 1.0), Value(0.1))}); Value d_11944 = ({ const Value t8466[] = {Value((num(element(p_11943, 0.0)) - num(a2_11941))), Value((num(element(p_11943, 1.0)) - num(b_11942)))}; call(G.hypot2_1071, undefined, t8466, uint32_t(2)); });
if (less(d_11944, Value(0.36), 1)) {
{
(void)({ Value t8468 = listed({listed({a2_11941, b_11942}), listed({add(a2_11941, Value(0.02)), add(b_11942, Value(0.1))})}); f619(t8468, 0.014, ({ const Value t8467[] = {TX(436)}; call(tint4_11915, undefined, t8467, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
}
(void)({ const Value t8470 = ({ const Value t8469[] = {TX(436)}; call(tint4_11915, undefined, t8469, uint32_t(1)); }); set(c2_11912, NM(178), t8470, SITE(5806)); t8470; });
(void)({ const Value t8472 = ({ const Value t8471[] = {Value(0.014), Value((0.9 * num(w_11913)))}; call(G.max2_1068, undefined, t8471, uint32_t(2)); }); set(c2_11912, NM(182), t8472, SITE(5807)); t8472; });
(void)({ const Value t8473 = c2_11912; invoke(t8473, NM(179), SITE(5808), nullptr, uint32_t(0)); });
(void)({ const Value t8474 = c2_11912; ({ const Value t8475[] = {a2_11941, b_11942}; invoke(t8474, NM(186), SITE(5809), t8475, uint32_t(2)); }); });
(void)({ const Value t8476 = c2_11912; ({ const Value t8477[] = {add(a2_11941, Value(0.01)), add(b_11942, Value(0.09)), element(p_11943, 0.0), element(p_11943, 1.0)}; invoke(t8476, NM(242), SITE(5810), t8477, uint32_t(4)); }); });
(void)({ const Value t8478 = c2_11912; invoke(t8478, NM(183), SITE(5811), nullptr, uint32_t(0)); });
return undefined;
}
// beer 27734
Value w630(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
(void)({ double t8539 = (num(x_11923) - 0.035); double t8540 = (num(y_11924) - 0.04); f618(Value(t8539), Value(t8540), 0.08, 0.13, ({ const Value t8538[] = {TX(445)}; call(tint4_11915, undefined, t8538, uint32_t(1)); }), undefined, area5_11918); });
(void)({ double t8542 = (num(x_11923) - 0.035); Value t8543 = add(y_11924, Value(0.09)); f618(Value(t8542), t8543, 0.08, 0.035, ({ const Value t8541[] = {TX(446)}; call(tint4_11915, undefined, t8541, uint32_t(1)); }), Value(false), area5_11918); });
return undefined;
}
// R4 32645
Value f867(Value x_13315, Value h4_13316, Value mid5_13311) { 
return listed({({ const Value t13543 = mid5_13311; ({ const Value t13544[] = {x_13315}; invoke(t13543, NM(113), SITE(8743), t13544, uint32_t(1)); }); }), ({ const Value t13545 = mid5_13311; ({ const Value t13546[] = {h4_13316}; invoke(t13545, NM(270), SITE(8744), t13546, uint32_t(1)); }); })});
}
// hop 33899
static Sleeper g977(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13890 = c[0]; Value a2_13891 = c[1]; Value x_13892 = c[2]; Value t14697 = c[3]; if (t14697.undef()) t14697 = Value(0.0); Value up6_13893 = t14697; Value t14698 = c[4]; if (t14698.undef()) t14698 = Value(0.3); Value h4_13894 = t14698; 
Value x02_13895 = get(a2_13891, NM(7), SITE(9510)); Value u0_13896 = ({ const Value t14699 = get(a2_13891, NM(679), SITE(9511)); truthy(t14699) ? t14699 : Value(0.0); }); double T5_13897 = ((0.3 + (0.28 * std::sqrt(num(h4_13894)))) + (0.09 * std::fabs((num(x_13892) - num(x02_13895)))));
if ((std::fabs((num(x_13892) - num(x02_13895))) > 0.05)) {
(void)({ const double t14700 = (less(x_13892, x02_13895, 0) ? (-1.0) : 1.0); set(a2_13891, NM(144), Value(t14700), SITE(9512)); t14700; });
}
(void)({ const Value t14701 = a2_13891; invoke(t14701, NM(552), SITE(9513), nullptr, uint32_t(0)); });
(void)({ const double t14702 = 0.0; set(a2_13891, NM(804), Value(t14702), SITE(9514)); t14702; });
double t_13898 = 0.0;
while ((t_13898 < T5_13897)) {
{
(void)(t_13898 = Jmin(T5_13897, num(({ double t14703 = t_13898; add(Value(t14703), (co_await Rest{undefined})); }))));
double u_13899 = (t_13898 / T5_13897); double v_13900 = ({ double t14705 = ({ double t14704 = (num(up6_13893) - num(u0_13896)); (t14704 + ((4.0 * num(h4_13894)) * (1.0 - (2.0 * u_13899)))); }); (t14705 / Jmax(0.5, (std::fabs((num(x_13892) - num(x02_13895))) + 0.3))); });
(void)({ const Value t14706 = add(x02_13895, Value(((num(x_13892) - num(x02_13895)) * u_13899))); set(a2_13891, NM(7), t14706, SITE(9515)); t14706; });
(void)({ const double t14708 = Jmax(0.0, num(({ Value t14707 = add(u0_13896, Value(((num(up6_13893) - num(u0_13896)) * u_13899))); add(t14707, Value((((4.0 * num(h4_13894)) * u_13899) * (1.0 - u_13899)))); }))); set(a2_13891, NM(679), Value(t14708), SITE(9516)); t14708; });
(void)({ const double t14709 = Jmax(0.01, u_13899); set(a2_13891, NM(521), Value(t14709), SITE(9517)); t14709; });
(void)({ const double t14710 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_13900) * 0.6))) * num(get(a2_13891, NM(144), SITE(9518)))); set(a2_13891, NM(189), Value(t14710), SITE(9519)); t14710; });
}
}
(void)({ const Value t14711 = up6_13893; set(a2_13891, NM(679), t14711, SITE(9520)); t14711; });
(void)({ const Value t14712 = ({ 0.0; undefined; }); set(a2_13891, NM(521), t14712, SITE(9521)); t14712; });
(void)({ const double t14713 = 0.0; set(a2_13891, NM(189), Value(t14713), SITE(9522)); t14713; });
co_return undefined;
}
Value w977(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g977(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34136
static Sleeper g985(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13924 = c.fn->held_()[0]; const Value a2_13932 = c.fn->held_()[1]; const Value home2_13933 = c.fn->held_()[2];  
{ double i_13934 = 0.0;
for (; ({ double t15042 = i_13934; less(Value(t15042), ({ const Value t15040 = S37_13924; ({ const Value t15041[] = {Value(4.0), Value(6.0)}; invoke(t15040, NM(959), SITE(9620), t15041, uint32_t(2)); }); }), 0); }); (i_13934 = (i_13934 + 1.0))) {
{
(void)(co_await Each{({ const Value t15043 = S37_13924; ({ const Value t15044[] = {({ const Value t15045 = S37_13924; ({ const Value t15046[] = {Value(0.4), Value(2.6)}; invoke(t15045, NM(145), SITE(9621), t15046, uint32_t(2)); }); })}; invoke(t15043, NM(894), SITE(9622), t15044, uint32_t(1)); }); })});
Value n3_13935 = ({ const Value t15047 = S37_13924; ({ const Value t15048[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15047, NM(959), SITE(9623), t15048, uint32_t(3)); }); });
{ double e_13936 = 0.0;
for (; less(Value(e_13936), n3_13935, 0); (e_13936 = (e_13936 + 1.0))) {
(void)(co_await Each{({ const Value t15050[] = {S37_13924, a2_13932, Value(({ double t15055 = (num(home2_13933) - 0.3); Jmax(t15055, ({ Value t15054 = add(home2_13933, Value(0.45)); Jmin(num(t15054), num(({ Value t15053 = get(a2_13932, NM(7), SITE(9624)); add(t15053, ({ const Value t15051 = S37_13924; ({ const Value t15052[] = {Value((-0.5)), Value(0.5)}; invoke(t15051, NM(145), SITE(9625), t15052, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t15056 = S37_13924; ({ const Value t15057[] = {Value(0.16), Value(0.42)}; invoke(t15056, NM(145), SITE(9626), t15057, uint32_t(2)); }); })}; call(G.hop_6516, undefined, t15050, uint32_t(5)); })});
} }
if (truthy(({ const Value t15058 = S37_13924; ({ const Value t15059[] = {Value(0.4)}; invoke(t15058, NM(253), SITE(9627), t15059, uint32_t(1)); }); }))) {
{
(void)({ const double t15060 = 1.0; set(a2_13932, NM(804), Value(t15060), SITE(9628)); t15060; });
(void)(co_await Each{({ const Value t15061 = S37_13924; ({ const Value t15062[] = {({ const Value t15063 = S37_13924; ({ const Value t15064[] = {Value(1.0), Value(2.0)}; invoke(t15063, NM(145), SITE(9629), t15064, uint32_t(2)); }); })}; invoke(t15061, NM(894), SITE(9630), t15062, uint32_t(1)); }); })});
(void)({ const double t15065 = 0.0; set(a2_13932, NM(804), Value(t15065), SITE(9631)); t15065; });
}
}
if (truthy(({ const Value t15066 = S37_13924; ({ const Value t15067[] = {Value(0.35)}; invoke(t15066, NM(253), SITE(9632), t15067, uint32_t(1)); }); }))) {
(void)({ const Value t15068 = S37_13924; ({ const Value t15069[] = {TX(789), Value((-24.0)), a2_13932, Value(0.0)}; invoke(t15068, NM(943), SITE(9633), t15069, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34189
static Sleeper g990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13943 = c[0]; 
Value v_13944 = (co_await Each{({ const Value t15119 = S37_13943; ({ const Value t15120[] = {made(SHAPE(216), {TX(1036), TX(402), Value((num(({ const Value t15121 = get(get(S37_13943, NM(969), SITE(9670)), NM(899), SITE(9671)); !t15121.none() ? t15121 : Value(0.0); })) - 5.0))})}; invoke(t15119, NM(970), SITE(9672), t15120, uint32_t(1)); }); })});
if (!truthy(v_13944)) {
co_return undefined;
}
Value a2_13945 = ({ const Value t15122 = v_13944; ({ const Value t15123[] = {TX(766)}; invoke(t15122, NM(964), SITE(9673), t15123, uint32_t(1)); }); }); Value b_13946 = ({ const Value t15124 = v_13944; ({ const Value t15125[] = {TX(991), Value(0.8)}; invoke(t15124, NM(964), SITE(9674), t15125, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15126 = S37_13943; ({ const Value t15127[] = {({ const Value t15128 = a2_13945; ({ const Value t15129[] = {Value((num(get(v_13944, NM(576), SITE(9675))) - 0.7)), get(v_13944, NM(114), SITE(9676))}; invoke(t15128, NM(958), SITE(9677), t15129, uint32_t(2)); }); }), ({ const Value t15130 = b_13946; ({ const Value t15131[] = {add(get(v_13944, NM(386), SITE(9678)), Value(0.8)), get(v_13944, NM(114), SITE(9679))}; invoke(t15130, NM(958), SITE(9680), t15131, uint32_t(2)); }); })}; invoke(t15126, NM(299), SITE(9681), t15127, uint32_t(2)); }); })});
(void)({ const double t15132 = 1.0; set(a2_13945, NM(144), Value(t15132), SITE(9682)); t15132; });
(void)({ const double t15133 = (-1.0); set(b_13946, NM(144), Value(t15133), SITE(9683)); t15133; });
(void)(co_await Each{({ const Value t15134 = S37_13943; ({ const Value t15135[] = {({ const Value t15136 = a2_13945; ({ const Value t15137[] = {TX(883), Value(6.0)}; invoke(t15136, NM(962), SITE(9684), t15137, uint32_t(2)); }); }), ({ const Value t15138 = b_13946; ({ const Value t15139[] = {TX(785), Value(6.0), made(SHAPE(119), {TX(875)})}; invoke(t15138, NM(962), SITE(9685), t15139, uint32_t(3)); }); })}; invoke(t15134, NM(299), SITE(9686), t15135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15140 = S37_13943; ({ const Value t15141[] = {({ const Value t15142 = a2_13945; ({ const Value t15143[] = {TX(856), Value(3.0)}; invoke(t15142, NM(962), SITE(9687), t15143, uint32_t(2)); }); }), ({ const Value t15144 = b_13946; ({ const Value t15145[] = {TX(565), Value(3.0)}; invoke(t15144, NM(962), SITE(9688), t15145, uint32_t(2)); }); })}; invoke(t15140, NM(299), SITE(9689), t15141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15146 = a2_13945; ({ const Value t15147[] = {TX(212), Value(4.0)}; invoke(t15146, NM(962), SITE(9690), t15147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15148[] = {S37_13943, a2_13945, b_13946, Value(8.0)}; call(G.chat_6537, undefined, t15148, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15149 = S37_13943; ({ const Value t15150[] = {({ const Value t15151 = v_13944; ({ const Value t15152[] = {a2_13945}; invoke(t15151, NM(971), SITE(9691), t15152, uint32_t(1)); }); }), ({ const Value t15153 = v_13944; ({ const Value t15154[] = {b_13946, Value(0.6)}; invoke(t15153, NM(971), SITE(9692), t15154, uint32_t(2)); }); })}; invoke(t15149, NM(299), SITE(9693), t15150, uint32_t(2)); }); })});
(void)({ const Value t15155 = v_13944; invoke(t15155, NM(972), SITE(9694), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15156 = S37_13943; ({ const Value t15157[] = {Value(1.5)}; invoke(t15156, NM(894), SITE(9695), t15157, uint32_t(1)); }); })});
(void)({ const Value t15158 = v_13944; invoke(t15158, NM(973), SITE(9696), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36145
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14568 = c.fn->held_()[0]; const Value f3_14562 = c.fn->held_()[1]; const Value S37_14559 = c.fn->held_()[2];  
(void)({ const Value t19457 = TX(1252); set(b_14568, NM(986), t19457, SITE(12621)); t19457; });
(void)(co_await Each{({ const Value t19458 = b_14568; ({ const Value t19459[] = {({ Value t19462 = get(f3_14562, NM(7), SITE(12622)); add(t19462, ({ const Value t19460 = S37_14559; ({ const Value t19461[] = {Value((-1.8)), Value(1.4)}; invoke(t19460, NM(145), SITE(12623), t19461, uint32_t(2)); }); })); }), get(b_14568, NM(138), SITE(12624)), made(SHAPE(208), {Value(1.8)})}; invoke(t19458, NM(958), SITE(12625), t19459, uint32_t(3)); }); })});
(void)({ const Value t19463 = TX(1253); set(b_14568, NM(986), t19463, SITE(12626)); t19463; });
(void)({ const double t19464 = 1.0; set(b_14568, NM(804), Value(t19464), SITE(12627)); t19464; });
(void)(co_await Each{({ const Value t19465 = S37_14559; ({ const Value t19466[] = {({ const Value t19467 = S37_14559; ({ const Value t19468[] = {Value(2.0), Value(5.0)}; invoke(t19467, NM(145), SITE(12628), t19468, uint32_t(2)); }); })}; invoke(t19465, NM(894), SITE(12629), t19466, uint32_t(1)); }); })});
(void)({ const double t19469 = 0.0; set(b_14568, NM(804), Value(t19469), SITE(12630)); t19469; });
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37485
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14988 = c[0]; 
Value l_14989 = listed({({ const Value t22180 = S37_14988; ({ const Value t22181[] = {({ const Value t22182 = S37_14988; ({ const Value t22183[] = {TX(766), TX(40), TX(991)}; invoke(t22182, NM(959), SITE(14383), t22183, uint32_t(3)); }); }), ({ const Value t22184 = S37_14988; ({ const Value t22185[] = {TX(13), TX(9)}; invoke(t22184, NM(959), SITE(14384), t22185, uint32_t(2)); }); })}; invoke(t22180, NM(960), SITE(14385), t22181, uint32_t(2)); }); }), ({ const Value t22186 = S37_14988; ({ const Value t22187[] = {({ const Value t22188 = S37_14988; ({ const Value t22189[] = {TX(991), TX(765), TX(812)}; invoke(t22188, NM(959), SITE(14386), t22189, uint32_t(3)); }); }), TX(13)}; invoke(t22186, NM(960), SITE(14387), t22187, uint32_t(2)); }); })});
(void)({ const Value t22190 = l_14989; ({ const Value t22191[] = {Value(function(w1432, "", 1, {}, 2))}; invoke(t22190, NM(21), SITE(14388), t22191, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22192 = S37_14988; ({ const Value t22193[] = {({ const Value t22194 = element(l_14989, 0.0); ({ const Value t22195[] = {Value((num(get(S37_14988, NM(7), SITE(14389))) - 0.4)), get(S37_14988, NM(138), SITE(14390)), G.slow2_1360}; invoke(t22194, NM(958), SITE(14391), t22195, uint32_t(3)); }); }), ({ const Value t22196 = element(l_14989, 1.0); ({ const Value t22197[] = {add(get(S37_14988, NM(7), SITE(14392)), Value(0.5)), get(S37_14988, NM(138), SITE(14393)), G.slow2_1360}; invoke(t22196, NM(958), SITE(14394), t22197, uint32_t(3)); }); })}; invoke(t22192, NM(299), SITE(14395), t22193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22198 = S37_14988; ({ const Value t22199[] = {({ const Value t22200 = element(l_14989, 0.0); ({ const Value t22201[] = {TX(565), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t22200, NM(962), SITE(14396), t22201, uint32_t(3)); }); }), ({ const Value t22202 = element(l_14989, 1.0); ({ const Value t22203[] = {TX(856), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t22202, NM(962), SITE(14397), t22203, uint32_t(3)); }); })}; invoke(t22198, NM(299), SITE(14398), t22199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22204 = S37_14988; ({ const Value t22205[] = {({ const Value t22206 = element(l_14989, 0.0); ({ const Value t22207[] = {TX(776), Value(4.0)}; invoke(t22206, NM(962), SITE(14399), t22207, uint32_t(2)); }); }), ({ const Value t22208 = element(l_14989, 1.0); ({ const Value t22209[] = {TX(714), Value(4.0), made(SHAPE(119), {TX(718)})}; invoke(t22208, NM(962), SITE(14400), t22209, uint32_t(3)); }); })}; invoke(t22204, NM(299), SITE(14401), t22205, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22210[] = {S37_14988, element(l_14989, 0.0), element(l_14989, 1.0), ({ const Value t22211 = S37_14988; ({ const Value t22212[] = {Value(8.0), Value(18.0)}; invoke(t22211, NM(145), SITE(14402), t22212, uint32_t(2)); }); })}; call(G.chat_6537, undefined, t22210, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22213 = S37_14988; ({ Arr* t22214 = array(1); spread(t22214, ({ const Value t22215 = l_14989; ({ const Value t22216[] = {Value(function(w1433, "", 1, {}, 2))}; invoke(t22215, NM(16), SITE(14403), t22216, uint32_t(1)); }); })); const Value t22214r = invoke(t22213, NM(299), SITE(14404), t22214->a, uint32_t(t22214->n)); keep(t22214); t22214r; }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39421
Value w1541(const Call& c) { (void)c;     Value a2_15319 = c[0]; 
return ({ const Value t24155 = a2_15319; ({ const Value t24156[] = {TX(909), Value(2.2)}; invoke(t24155, NM(962), SITE(15688), t24156, uint32_t(2)); }); });
}
// stone2 42792
Value f1609(Value K_15783, Value x_15784, double y_15785, double m3_15786, Value n3_15787, Value a2_15788, Value txt_15789) { 
const Value t25336 = K_15783; needObject(t25336); Value c2_15790 = get(t25336, NM(159), SITE(16798)); Value css12_15791 = get(t25336, NM(262), SITE(16799)); Value mixc17_15792 = get(t25336, NM(263), SITE(16800)); Value L3_15793 = get(t25336, NM(191), SITE(16801)); double k_15794 = (m3_15786 * 1.5); double w_15795 = (0.44 * k_15794); double b_15796 = (0.5 * k_15794); double R4_15797 = (w_15795 / 2.0); Value pale2_15798 = ({ const Value t25337[] = {({ const Value t25338[] = {get(L3_15793, NM(79), SITE(16802)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_15788))))}; call(mixc17_15792, undefined, t25338, uint32_t(3)); })}; call(css12_15791, undefined, t25337, uint32_t(1)); }); Value red_15799 = ({ const Value t25339[] = {({ const Value t25340[] = {get(L3_15793, NM(79), SITE(16803)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_15788))))}; call(mixc17_15792, undefined, t25340, uint32_t(3)); })}; call(css12_15791, undefined, t25339, uint32_t(1)); }); Value rim4_15800 = ({ const Value t25341[] = {({ const Value t25342[] = {get(L3_15793, NM(79), SITE(16804)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc17_15792, undefined, t25342, uint32_t(3)); }), Value(0.8)}; call(css12_15791, undefined, t25341, uint32_t(2)); });
(void)({ const Value t25343 = pale2_15798; set(c2_15790, NM(27), t25343, SITE(16805)); t25343; });
(void)({ const Value t25344 = c2_15790; ({ const Value t25345[] = {Value((num(x_15784) - R4_15797)), Value((y_15785 - b_15796)), Value(w_15795), Value((b_15796 + 1.0))}; invoke(t25344, NM(46), SITE(16806), t25345, uint32_t(4)); }); });
(void)({ const Value t25346 = red_15799; set(c2_15790, NM(27), t25346, SITE(16807)); t25346; });
(void)({ const Value t25347 = c2_15790; invoke(t25347, NM(179), SITE(16808), nullptr, uint32_t(0)); });
(void)({ const Value t25348 = c2_15790; ({ const Value t25349[] = {x_15784, Value((y_15785 - b_15796)), Value(R4_15797), Value(M_PI), Value(0.0)}; invoke(t25348, NM(195), SITE(16809), t25349, uint32_t(5)); }); });
(void)({ const Value t25350 = c2_15790; invoke(t25350, NM(184), SITE(16810), nullptr, uint32_t(0)); });
(void)({ const Value t25351 = c2_15790; invoke(t25351, NM(181), SITE(16811), nullptr, uint32_t(0)); });
(void)({ const Value t25352 = rim4_15800; set(c2_15790, NM(178), t25352, SITE(16812)); t25352; });
(void)({ const double t25353 = 0.8; set(c2_15790, NM(182), Value(t25353), SITE(16813)); t25353; });
(void)({ const Value t25354 = c2_15790; invoke(t25354, NM(179), SITE(16814), nullptr, uint32_t(0)); });
(void)({ const Value t25355 = c2_15790; ({ const Value t25356[] = {Value((num(x_15784) - R4_15797)), Value(y_15785)}; invoke(t25355, NM(186), SITE(16815), t25356, uint32_t(2)); }); });
(void)({ const Value t25357 = c2_15790; ({ const Value t25358[] = {Value((num(x_15784) - R4_15797)), Value((y_15785 - b_15796))}; invoke(t25357, NM(185), SITE(16816), t25358, uint32_t(2)); }); });
(void)({ const Value t25359 = c2_15790; ({ const Value t25360[] = {x_15784, Value((y_15785 - b_15796)), Value(R4_15797), Value(M_PI), Value(0.0)}; invoke(t25359, NM(195), SITE(16817), t25360, uint32_t(5)); }); });
(void)({ const Value t25361 = c2_15790; ({ const Value t25362[] = {add(x_15784, Value(R4_15797)), Value(y_15785)}; invoke(t25361, NM(185), SITE(16818), t25362, uint32_t(2)); }); });
(void)({ const Value t25363 = c2_15790; invoke(t25363, NM(183), SITE(16819), nullptr, uint32_t(0)); });
(void)({ const Value t25364[] = {n3_15787, x_15784, Value((y_15785 - (b_15796 * 0.36))), ({ const Value t25365[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_15788))))}; call(css12_15791, undefined, t25365, uint32_t(2)); }), Value(Jmin((w_15795 / (0.58 * num(lengthOf(Value(toStr(n3_15787)), SITE(16820))))), (b_15796 * 0.62))), Value(700.0)}; call(txt_15789, undefined, t25364, uint32_t(6)); });
(void)({ const Value t25366[] = {TX(410), x_15784, Value(((y_15785 - b_15796) - (R4_15797 * 0.18))), ({ const Value t25367[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_15788))))}; call(css12_15791, undefined, t25367, uint32_t(2)); }), Value((R4_15797 * 0.8)), Value(700.0)}; call(txt_15789, undefined, t25366, uint32_t(6)); });
return undefined;
}
// function 43622
Value w1619(const Call& c) { (void)c;   const double x02_15856 = num(c.fn->held_()[0]); const double s2_15855 = num(c.fn->held_()[1]); const Value high4_15857 = c.fn->held_()[2];  Value l_15871 = c[0]; 
return ({ const Value t25527 = l_15871; ({ const Value t25528[] = {Value(function(w1620, "", 1, {Value(x02_15856), Value(s2_15855), high4_15857}, 2))}; invoke(t25527, NM(16), SITE(16895), t25528, uint32_t(1)); }); });
}
// by3 47108
Value f1671(Value q2_16412, Value x_16413) { 
return ({ const Value t26510 = ({ const Value t26509 = q2_16412; !truthy(t26509) ? t26509 : Value(!truthy(get(q2_16412, NM(1068), SITE(17493)))); }); !truthy(t26510) ? t26510 : Value((std::fabs((num(get(q2_16412, NM(7), SITE(17494))) - num(x_16413))) < 5.0)); });
}
// function 47390
Value w1698(const Call& c) { (void)c;     Value t_16618 = c[0]; 
return ({ const Value t26888 = t_16618; invoke(t26888, NM(1097), SITE(17669), nullptr, uint32_t(0)); });
}
// function 47674
Value w1733(const Call& c) { (void)c;     Value h4_16805 = c[0]; 
return ({ const Value t27375[] = {h4_16805, Value(16.0)}; call(global(NM(1145), SITE(18104)), undefined, t27375, uint32_t(2)); });
}
// through 48340
Value f1763(Value sp_16992, double r_16993, Value blur3_16994, double turn6_16995, Value ctx_16713, Value tone3_16731, double u_16739, Value base10_16741, Value lv_16726, double fin2_16728, Value P15_16730) { Globals& G = *now_; 
Value m3_16996 = get(sp_16992, NM(1111), SITE(18748)); Value line8_17000 = TX(1626); bool fine_17001 = ((r_16993 * u_16739) > G.NEAR3_1529);

if (truthy(blur3_16994)) {
{
(void)({ const Value t28209 = ctx_16713; invoke(t28209, NM(179), SITE(18749), nullptr, uint32_t(0)); });
(void)({ const Value t28210 = ctx_16713; ({ const Value t28211[] = {Value(0.0), Value(0.0), Value((r_16993 - num(get(m3_16996, NM(226), SITE(18750))))), Value(0.0), Value(G.TAU23_1530)}; invoke(t28210, NM(195), SITE(18751), t28211, uint32_t(5)); }); });
(void)({ const Value t28213 = ({ const Value t28212[] = {(truthy(get(m3_16996, NM(1112), SITE(18752))) ? TX(1645) : f1775(P15_16730))}; call(tone3_16731, undefined, t28212, uint32_t(1)); }); set(ctx_16713, NM(27), t28213, SITE(18753)); t28213; });
(void)({ const double t28214 = ((num(base10_16741) * (truthy(get(m3_16996, NM(1112), SITE(18754))) ? 0.16 : 0.42)) * num(blur3_16994)); set(ctx_16713, NM(30), Value(t28214), SITE(18755)); t28214; });
(void)({ const Value t28215 = ctx_16713; invoke(t28215, NM(181), SITE(18756), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28216 = get(m3_16996, NM(261), SITE(18757)); !truthy(t28216) ? t28216 : Value(!truthy(element(get(m3_16996, NM(261), SITE(18758)), 2.0))); }))) {
(void)f1768(m3_16996, fine_17001, base10_16741, ctx_16713, line8_17000, lv_16726, tone3_16731, fin2_16728, blur3_16994, turn6_16995, u_16739);
}
if (truthy(get(m3_16996, NM(1112), SITE(18759)))) {
{
(void)({ const Value t28217 = ctx_16713; invoke(t28217, NM(35), SITE(18760), nullptr, uint32_t(0)); });
(void)({ const Value t28218 = ctx_16713; ({ const Value t28219[] = {Value(r_16993), Value(r_16993)}; invoke(t28218, NM(175), SITE(18761), t28219, uint32_t(2)); }); });
(void)({ const Value t28221 = ({ const Value t28220[] = {TX(1646)}; call(tone3_16731, undefined, t28220, uint32_t(1)); }); set(ctx_16713, NM(178), t28221, SITE(18762)); t28221; });
(void)({ const double t28223 = ({ double t28222 = (num(base10_16741) * (fine_17001 ? 0.95 : 0.7)); (t28222 * (1.0 - (num(blur3_16994) * 0.9))); }); set(ctx_16713, NM(30), Value(t28223), SITE(18763)); t28223; });
if (equal(lv_16726, Value(2.0))) {
{
(void)({ const Value t28225 = ({ const Value t28224[] = {TX(1647)}; call(tone3_16731, undefined, t28224, uint32_t(1)); }); set(ctx_16713, NM(178), t28225, SITE(18764)); t28225; });
(void)({ const double t28226 = (Jmax(0.62, (1.1 / u_16739)) / r_16993); set(ctx_16713, NM(182), Value(t28226), SITE(18765)); t28226; });
(void)({ const Value t28227 = ctx_16713; ({ const Value t28228[] = {element(sp_16992, 0.0)}; invoke(t28227, NM(183), SITE(18766), t28228, uint32_t(1)); }); });
(void)({ const Value t28230 = ({ const Value t28229[] = {TX(1646)}; call(tone3_16731, undefined, t28229, uint32_t(1)); }); set(ctx_16713, NM(178), t28230, SITE(18767)); t28230; });
}
}
(void)({ const double t28231 = (Jmax(0.3, (0.55 / u_16739)) / r_16993); set(ctx_16713, NM(182), Value(t28231), SITE(18768)); t28231; });
(void)({ const Value t28232 = ctx_16713; ({ const Value t28233[] = {element(sp_16992, (fine_17001 ? 0.0 : 1.0))}; invoke(t28232, NM(183), SITE(18769), t28233, uint32_t(1)); }); });
(void)({ const Value t28234 = ctx_16713; invoke(t28234, NM(40), SITE(18770), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t28235 = ctx_16713; invoke(t28235, NM(35), SITE(18771), nullptr, uint32_t(0)); });
(void)({ const Value t28236 = ctx_16713; ({ const Value t28237[] = {Value(r_16993), Value(r_16993)}; invoke(t28236, NM(175), SITE(18772), t28237, uint32_t(2)); }); });
(void)({ const Value t28240 = f1766(listed({({ const Value t28238[] = {f1775(P15_16730), TX(342), Value(0.3)}; call(G.mix5_1562, undefined, t28238, uint32_t(3)); }), f1775(P15_16730), ({ const Value t28239[] = {f1775(P15_16730), TX(1590), Value(0.35)}; call(G.mix5_1562, undefined, t28239, uint32_t(3)); })}), Value(1.0), ctx_16713, tone3_16731); set(ctx_16713, NM(27), t28240, SITE(18773)); t28240; });
(void)({ const double t28241 = (num(base10_16741) * (1.0 - (num(blur3_16994) * 0.85))); set(ctx_16713, NM(30), Value(t28241), SITE(18774)); t28241; });
(void)({ const Value t28242 = ctx_16713; ({ const Value t28243[] = {get(m3_16996, NM(614), SITE(18775)), TX(284)}; invoke(t28242, NM(181), SITE(18776), t28243, uint32_t(2)); }); });
(void)({ const Value t28246 = (less(({ const Value t28245[] = {f1775(P15_16730)}; call(G.lumOf_1574, undefined, t28245, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t28244[] = {TX(1648)}; call(tone3_16731, undefined, t28244, uint32_t(1)); }) : line8_17000); set(ctx_16713, NM(178), t28246, SITE(18777)); t28246; });
(void)({ const double t28247 = ((equal(lv_16726, Value(2.0)) ? 0.8 : 0.6) / (u_16739 * r_16993)); set(ctx_16713, NM(182), Value(t28247), SITE(18778)); t28247; });
(void)({ const double t28249 = ({ double t28248 = (num(base10_16741) * 0.8); (t28248 * (1.0 - num(blur3_16994))); }); set(ctx_16713, NM(30), Value(t28249), SITE(18779)); t28249; });
(void)({ const Value t28250 = ctx_16713; ({ const Value t28251[] = {get(m3_16996, NM(614), SITE(18780))}; invoke(t28250, NM(183), SITE(18781), t28251, uint32_t(1)); }); });
(void)({ const Value t28252 = ctx_16713; invoke(t28252, NM(40), SITE(18782), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28253 = get(m3_16996, NM(261), SITE(18783)); !truthy(t28253) ? t28253 : element(get(m3_16996, NM(261), SITE(18784)), 2.0); }))) {
(void)f1768(m3_16996, fine_17001, base10_16741, ctx_16713, line8_17000, lv_16726, tone3_16731, fin2_16728, blur3_16994, turn6_16995, u_16739);
}
(void)f1764(Value(function(w1770, "", 0, {m3_16996, Value(r_16993), base10_16741, ctx_16713, lv_16726, tone3_16731, line8_17000, Value(fine_17001), P15_16730, Value(u_16739)}, 2)), ctx_16713, turn6_16995);
return undefined;
}
// at15 58432
Value f2087(double i_20134, double N8_20132, Value band7_20131) { Globals& G = *now_; 
double u_20135 = ((i_20134 / N8_20132) * 5.0); double k2_20136 = Jmin(4.0, double(i32(u_20135) | i32(0.0))); Value p_20137 = element(band7_20131, k2_20136); Value n3_20138 = element(band7_20131, (k2_20136 + 1.0));
return listed({({ Value t34945 = element(p_20137, 0.0); add(t34945, Value((({ Value t34944 = element(n3_20138, 0.0); (num(t34944) - num(element(p_20137, 0.0))); }) * (u_20135 - k2_20136)))); }), ({ const Value t34946[] = {({ const Value t34947[] = {element(p_20137, 1.0)}; call(G.hex3_1874, undefined, t34947, uint32_t(1)); }), ({ const Value t34948[] = {element(n3_20138, 1.0)}; call(G.hex3_1874, undefined, t34948, uint32_t(1)); }), Value((u_20135 - k2_20136))}; call(G.mixc2_1876, undefined, t34946, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_20134 + 0.5)) / (N8_20132 + 1.0))), 0.6))});
}
// low9 58927
Value f2098(Value i_20225, Value k2_20226, Box* PX_19791, Box* X02_19890, double dX_19889, Value zc_20214, Value way3_20208, double m3_20215, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Value world_19757, Value P15_19893, Value V4_19894, Box* yh_19788, Box* H0_19785) { 
return listed({({ Value t35191 = f2357(add(X02_19890->v, Value((num(i_20225) * dX_19889))), zc_20214, carX_19786, s2_19778, f3_19776, dz_19768); add(t35191, Value(({ double t35190 = ((num(way3_20208) * m3_20215) * num(k2_20226)); (t35190 * f2096(i_20225, way3_20208, X02_19890, dX_19889, world_19757, P15_19893, V4_19894)); }))); }), Value(f2358(Value(f2095(i_20225, P15_19893, V4_19894)), zc_20214, yh_19788, H0_19785, f3_19776, dz_19768))});
}
// parcels 59237
Value f2131(double n3_20485, Value z_20486, double i0_20487, double N8_20488, Value x02_20489, double dx_20490, Box* FARS2_19885, Value world_19757, Box* f3_19776, Box* Y_19915, Box* land2_19773, Box* RG_19769, Box* PX_19791, Value box10_19756, Box* right_19790, Box* seaNow_19880, Value rill_19836, Box* PY_19792, Box* c2_19755, Box* frost_19845, Box* L3_19812, Box* dry6_19846, Box* now4_19837, Box* doy_19801, Box* across3_19931, Box* tone3_19855, Box* carX_19786, Box* s2_19778, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* bare6_19803, Box* here3_19783, Box* snowy7_19844, Box* white2_19806, Box* ground5_19848, Box* w_19760, Box* sunX_19797, Box* airy2_19853, Value st4_19758) { Globals& G = *now_; 
Value z2_20491 = element(G.Z3_1944, (n3_20485 + 1.0));
if ((!truthy(z2_20491) || less(z2_20491, FARS2_19885->v, 0))) {
return undefined;
}
double W9_20492 = ((num(z_20486) * 0.42) + 26.0); double off4_20493 = (W9_20492 * num(({ const Value t35621[] = {get(world_19757, NM(136), SITE(22989)), Value(949.0), Value(n3_20485)}; call(G.hash_259, undefined, t35621, uint32_t(3)); }))); double a2_20494 = (std::floor((((i0_20487 * dx_20490) - off4_20493) / W9_20492)) - 1.0); double b_20495 = (std::ceil(((((i0_20487 + N8_20488) * dx_20490) - off4_20493) / W9_20492)) + 1.0); double dx2_20496 = ((G.STEP7_1945 * num(z2_20491)) / num(f3_19776->v));
{ double i_20502 = a2_20494;
for (; (i_20502 <= b_20495); (i_20502 = (i_20502 + 1.0))) {
{
double X_20503 = ((i_20502 * W9_20492) + off4_20493); const Value t35625 = listOf(({ const Value t35623 = world_19757; ({ const Value t35624[] = {Value(X_20503)}; invoke(t35623, NM(426), SITE(22990), t35624, uint32_t(1)); }); })); Value ka_20504 = element(t35625, 0.0); Value kb_20505 = element(t35625, 1.0); Value t_20506 = element(t35625, 2.0); Value R4_20507 = (less(({ const Value t35626[] = {get(world_19757, NM(136), SITE(22991)), Value(951.0), Value(i_20502), Value(n3_20485)}; call(G.hash_259, undefined, t35626, uint32_t(4)); }), t_20506, 0) ? kb_20505 : ka_20504); Value l_20508 = get(element(RG_19769->v, R4_20507), NM(890), SITE(22992));
if ((!truthy(lengthOf(l_20508, SITE(22993))) || ({ Value t35628 = ({ const Value t35627[] = {get(world_19757, NM(136), SITE(22994)), Value((950.0 + n3_20485)), Value(i_20502)}; call(G.hash_259, undefined, t35627, uint32_t(3)); }); less(t35628, get(element(RG_19769->v, R4_20507), NM(1446), SITE(22995)), 1); }))) {
continue;
}
double xb_20509 = (X_20503 + (W9_20492 * (less(({ const Value t35629[] = {get(world_19757, NM(136), SITE(22996)), Value(955.0), Value(i_20502), Value(n3_20485)}; call(G.hash_259, undefined, t35629, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_20510 = listed({f2357(Value(X_20503), z_20486, carX_19786, s2_19778, f3_19776, dz_19768), f2357(Value(xb_20509), z_20486, carX_19786, s2_19778, f3_19776, dz_19768), f2357(Value(xb_20509), z2_20491, carX_19786, s2_19778, f3_19776, dz_19768), f2357(Value(X_20503), z2_20491, carX_19786, s2_19778, f3_19776, dz_19768)});
if ((({ double t35631 = ({ Value t35630 = element(p_20510, 1.0); Jmax(num(t35630), num(element(p_20510, 2.0))); }); less(Value(t35631), get(box10_19756, NM(7), SITE(22997)), 0); }) || less(Value(({ Value t35632 = element(p_20510, 0.0); Jmin(num(t35632), num(element(p_20510, 3.0))); })), right_19790->v, 1))) {
continue;
}
if (truthy(({ const Value t35637 = ({ const Value t35633 = seaNow_19880->v; !truthy(t35633) ? t35633 : Value((less(f2133(X_20503, land2_19773, n3_20485, f3_19776, dx2_20496), Value(2.0), 0) || less(f2133(xb_20509, land2_19773, n3_20485, f3_19776, dx2_20496), Value(2.0), 0))); }); truthy(t35637) ? t35637 : ({ const Value t35636 = rill_19836; !truthy(t35636) ? t35636 : Value(((less(f2133(X_20503, land2_19773, n3_20485, f3_19776, dx2_20496), rill_19836, 0) || less(f2133(xb_20509, land2_19773, n3_20485, f3_19776, dx2_20496), rill_19836, 0)) || less(({ const Value t35634 = land2_19773->v; ({ const Value t35635[] = {Value(X_20503), z_20486}; invoke(t35634, NM(54), SITE(22998), t35635, uint32_t(2)); }); }), rill_19836, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t35649 = ({ Value t35639; t35639 = ({ const Value t35640 = get(land2_19773->v, NM(1415), SITE(22999)); if (t35640.none()) goto L35638; lengthOf(t35640, SITE(23000)); }); L35638: t35639; }); !truthy(t35649) ? t35649 : Value((((less(({ const Value t35641 = land2_19773->v; ({ const Value t35642[] = {Value(X_20503), z_20486}; invoke(t35641, NM(332), SITE(23001), t35642, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t35643 = land2_19773->v; ({ const Value t35644[] = {Value(xb_20509), z_20486}; invoke(t35643, NM(332), SITE(23002), t35644, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35645 = land2_19773->v; ({ const Value t35646[] = {Value(((X_20503 + xb_20509) / 2.0)), z_20486}; invoke(t35645, NM(332), SITE(23003), t35646, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35647 = land2_19773->v; ({ const Value t35648[] = {Value(((X_20503 + xb_20509) / 2.0)), z2_20491}; invoke(t35647, NM(332), SITE(23004), t35648, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_20511 = listed({f2132(Value(X_20503), dx_20490, i0_20487, N8_20488, Y_19915), f2132(Value(xb_20509), dx_20490, i0_20487, N8_20488, Y_19915), Value(f2358(f2133(xb_20509, land2_19773, n3_20485, f3_19776, dx2_20496), z2_20491, yh_19788, H0_19785, f3_19776, dz_19768)), Value(f2358(f2133(X_20503, land2_19773, n3_20485, f3_19776, dx2_20496), z2_20491, yh_19788, H0_19785, f3_19776, dz_19768))});
double open11_20512 = (({ double t35652 = ({ Value t35650 = element(y_20511, 2.0); (num(t35650) - num(element(y_20511, 1.0))); }); Jmax(t35652, ({ Value t35651 = element(y_20511, 3.0); (num(t35651) - num(element(y_20511, 0.0))); })); }) - 1.5);
if ((open11_20512 <= 0.0)) {
continue;
}
Value was_20513 = get(c2_19755->v, NM(30), SITE(23005));
(void)({ Value t35654 = c2_19755->v; ({ const double t35653 = (num(was_20513) * Jmin(1.0, (open11_20512 / 1.5))); set(t35654, NM(30), Value(t35653), SITE(23006)); t35653; }); });
Value q2_20514 = f2374(f2369(({ const Value t35655 = L3_19812->v; ({ const Value t35656[] = {({ const Value t35657[] = {get(get(world_19757, NM(79), SITE(23007)), NM(50), SITE(23008)), f2375(f2370(element(l_20508, double(i32(({ Value t35659 = ({ const Value t35658[] = {get(world_19757, NM(136), SITE(23009)), Value(952.0), Value(i_20502), Value(n3_20485)}; call(G.hash_259, undefined, t35658, uint32_t(4)); }); (num(t35659) * num(lengthOf(l_20508, SITE(23010)))); })) | i32(0.0))), doy_19801), world_19757, bare6_19803, doy_19801, here3_19783), doy_19801->v, ({ const Value t35660[] = {get(world_19757, NM(136), SITE(23011)), Value(956.0), Value(i_20502), Value(n3_20485)}; call(G.hash_259, undefined, t35660, uint32_t(4)); }), ({ const Value t35661[] = {get(world_19757, NM(136), SITE(23012)), Value(957.0), Value(i_20502), Value(n3_20485)}; call(G.hash_259, undefined, t35661, uint32_t(4)); })}; call(G.mown_834, undefined, t35657, uint32_t(5)); })}; invoke(t35655, NM(296), SITE(23013), t35656, uint32_t(1)); }); }), L3_19812), undefined, snowy7_19844, white2_19806);
if (less(get(L3_19812->v, NM(663), SITE(23014)), Value(0.002), 1)) {
(void)({ Value t35663 = c2_19755->v; ({ const Value t35662 = f2122(z_20486, q2_20514, Value(less(z_20486, Value(400.0), 2)), Value(0.85), ground5_19848, c2_19755, box10_19756, right_19790, L3_19812, w_19760, sunX_19797, airy2_19853, st4_19758, here3_19783); set(t35663, NM(27), t35662, SITE(23015)); t35662; }); });
} else {
(void)({ Value t35666 = c2_19755->v; ({ const Value t35665 = ({ const Value t35664[] = {f2378(z_20486, q2_20514, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), Value(0.85)}; call(G.css2_1875, undefined, t35664, uint32_t(2)); }); set(t35666, NM(27), t35665, SITE(23016)); t35665; }); });
}
(void)({ const Value t35667 = c2_19755->v; invoke(t35667, NM(179), SITE(23017), nullptr, uint32_t(0)); });
(void)({ const Value t35668 = c2_19755->v; ({ const Value t35669[] = {element(p_20510, 0.0), add(element(y_20511, 0.0), Value(0.5))}; invoke(t35668, NM(186), SITE(23018), t35669, uint32_t(2)); }); });
(void)({ const Value t35670 = c2_19755->v; ({ const Value t35671[] = {Value((num(({ Value t35672 = element(p_20510, 0.0); add(t35672, element(p_20510, 1.0)); })) / 2.0)), add(f2132(Value(((X_20503 + xb_20509) / 2.0)), dx_20490, i0_20487, N8_20488, Y_19915), Value(0.5))}; invoke(t35670, NM(185), SITE(23019), t35671, uint32_t(2)); }); });
(void)({ const Value t35673 = c2_19755->v; ({ const Value t35674[] = {element(p_20510, 1.0), add(element(y_20511, 1.0), Value(0.5))}; invoke(t35673, NM(185), SITE(23020), t35674, uint32_t(2)); }); });
(void)({ const Value t35675 = c2_19755->v; ({ const Value t35676[] = {element(p_20510, 2.0), Value(({ Value t35677 = element(y_20511, 1.0); Jmax(num(t35677), num(element(y_20511, 2.0))); }))}; invoke(t35675, NM(185), SITE(23021), t35676, uint32_t(2)); }); });
(void)({ const Value t35678 = c2_19755->v; ({ const Value t35679[] = {element(p_20510, 3.0), Value(({ Value t35680 = element(y_20511, 0.0); Jmax(num(t35680), num(element(y_20511, 3.0))); }))}; invoke(t35678, NM(185), SITE(23022), t35679, uint32_t(2)); }); });
(void)({ const Value t35681[] = {Value(function(w2134, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t35681, uint32_t(1)); });
if (((less(z_20486, Value(500.0), 0) && !truthy(get(element(RG_19769->v, R4_20507), NM(1444), SITE(23023)))) && less(({ const Value t35682[] = {get(world_19757, NM(136), SITE(23024)), Value(953.0), Value(i_20502), Value(n3_20485)}; call(G.hash_259, undefined, t35682, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t35683 = c2_19755->v; invoke(t35683, NM(179), SITE(23025), nullptr, uint32_t(0)); });
{ double e_20515 = 1.0;
for (; (e_20515 < 7.0); (e_20515 = (e_20515 + 1.0))) {
{
double u_20516 = (e_20515 / 7.0);
(void)({ const Value t35685 = c2_19755->v; ({ const Value t35686[] = {({ const Value t35687[] = {element(p_20510, 0.0), element(p_20510, 1.0), Value(u_20516)}; call(G.mix3_256, undefined, t35687, uint32_t(3)); }), add(f2132(({ const Value t35688[] = {Value(X_20503), Value(xb_20509), Value(u_20516)}; call(G.mix3_256, undefined, t35688, uint32_t(3)); }), dx_20490, i0_20487, N8_20488, Y_19915), Value(1.0))}; invoke(t35685, NM(186), SITE(23026), t35686, uint32_t(2)); }); });
(void)({ const Value t35689 = c2_19755->v; ({ const Value t35690[] = {({ const Value t35691[] = {element(p_20510, 3.0), element(p_20510, 2.0), Value(u_20516)}; call(G.mix3_256, undefined, t35691, uint32_t(3)); }), Value(({ Value t35693 = element(y_20511, 0.0); Jmax(num(t35693), num(({ const Value t35692[] = {element(y_20511, 3.0), element(y_20511, 2.0), Value(u_20516)}; call(G.mix3_256, undefined, t35692, uint32_t(3)); }))); }))}; invoke(t35689, NM(185), SITE(23027), t35690, uint32_t(2)); }); });
}
} }
(void)({ Value t35697 = c2_19755->v; ({ const Value t35696 = ({ const Value t35694[] = {({ const Value t35695[] = {q2_20514, get(L3_19812->v, NM(79), SITE(23028)), Value(0.6)}; call(G.mixc2_1876, undefined, t35695, uint32_t(3)); }), Value(0.5)}; call(G.css2_1875, undefined, t35694, uint32_t(2)); }); set(t35697, NM(178), t35696, SITE(23029)); t35696; }); });
(void)({ const double t35698 = 0.7; set(c2_19755->v, NM(182), Value(t35698), SITE(23030)); t35698; });
(void)({ const Value t35699 = c2_19755->v; invoke(t35699, NM(183), SITE(23031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35700 = was_20513; set(c2_19755->v, NM(30), t35700, SITE(23032)); t35700; });
}
} }
return undefined;
}
// winter3 59950
Value f2199(Value l_20972, Value name_20973, Value z_20974, double blur3_20975, Box* tone3_19855, Box* L3_19812, Box* c2_19755, Box* WX_19813, Box* frost_19845, Box* ground5_19848, Box* snowy7_19844, Box* white2_19806, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
Value list5_20976 = ({ Value t36784 = G.SHAPES2_1981; element(t36784, (equal(name_20973, TX(1864)) ? TX(103) : (equal(name_20973, TX(1865)) ? TX(641) : TX(1835)))); }); Value wood4_20977 = ({ const Value t36785[] = {f2378(z_20974, ({ const Value t36786 = L3_19812->v; ({ const Value t36787[] = {(equal(name_20973, TX(1865)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t36786, NM(296), SITE(23627), t36787, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23628)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23629))))))}; call(G.mixc2_1876, undefined, t36785, uint32_t(3)); }); double soft9_20978 = (1.0 / (1.0 + (blur3_20975 / 10.0)));
for (Walk t36788(listed({Value(0.0), Value(1.0)})); t36788.next();) { Value pass2_20979 = t36788.now();
{
(void)({ const Value t36789 = c2_19755->v; invoke(t36789, NM(179), SITE(23630), nullptr, uint32_t(0)); });
double W9_20980 = 0.0;
{ double i_20981 = 0.0;
for (; ({ double t36791 = i_20981; less(Value(t36791), lengthOf(l_20972, SITE(23631)), 0); }); (void)(i_20981 = (i_20981 + 5.0))) {
{
Value X_20982 = element(l_20972, (i_20981 + 1.0)); Value Y2_20983 = element(l_20972, (i_20981 + 2.0)); Value T6_20984 = element(l_20972, (i_20981 + 3.0)); Value q2_20985 = element(list5_20976, ({ Value t36794 = ({ double t36793 = ({ Value t36792 = element(l_20972, (i_20981 + 4.0)); Jmod(num(t36792), num(lengthOf(list5_20976, SITE(23632)))); }); add(Value(t36793), lengthOf(list5_20976, SITE(23633))); }); Jmod(num(t36794), num(lengthOf(list5_20976, SITE(23634)))); })); double turn7_20986 = (truthy(double(i32(num(element(l_20972, (i_20981 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_20987 = (less(T6_20984, Value(34.0), 0) ? 1.0 : 0.0); double lean5_20988 = (truthy(WX_19813->v) ? (num(({ const Value t36795 = WX_19813->v; ({ const Value t36796[] = {X_20982, element(l_20972, (i_20981 + 4.0)), name_20973}; invoke(t36795, NM(464), SITE(23635), t36796, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_20980 = Jmax(W9_20980, num(T6_20984)));
for (Walk t36797(q2_20985); t36797.next();) { const Value t36798 = listOf(t36797.now()); Value a2_20989 = element(t36798, 0.0); Value b_20990 = element(t36798, 1.0); Value e_20991 = element(t36798, 2.0); Value g_20992 = element(t36798, 3.0); Value deep5_20993 = element(t36798, 4.0);
{
if ((!equal(Value((less(deep5_20993, Value(2.0), 1) ? 0.0 : 1.0)), pass2_20979) || less(deep5_20993, Value(cut3_20987), 0))) {
continue;
}
(void)({ const Value t36799 = c2_19755->v; ({ const Value t36800[] = {add(X_20982, Value((({ double t36801 = (num(a2_20989) * turn7_20986); (t36801 + ((lean5_20988 * num(b_20990)) * num(b_20990))); }) * num(T6_20984)))), Value((num(Y2_20983) - (num(b_20990) * num(T6_20984))))}; invoke(t36799, NM(186), SITE(23636), t36800, uint32_t(2)); }); });
(void)({ const Value t36802 = c2_19755->v; ({ const Value t36803[] = {add(X_20982, Value((({ double t36804 = (num(e_20991) * turn7_20986); (t36804 + ((lean5_20988 * num(g_20992)) * num(g_20992))); }) * num(T6_20984)))), Value((num(Y2_20983) - (num(g_20992) * num(T6_20984))))}; invoke(t36802, NM(185), SITE(23637), t36803, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36805 = TX(91); set(c2_19755->v, NM(177), t36805, SITE(23638)); t36805; });
(void)({ Value t36808 = c2_19755->v; ({ const Value t36807 = ({ const Value t36806[] = {(truthy(pass2_20979) ? f2374(wood4_20977, Value(0.18), snowy7_19844, white2_19806) : wood4_20977), Value(((truthy(pass2_20979) ? 0.66 : 0.95) * soft9_20978))}; call(G.css2_1875, undefined, t36806, uint32_t(2)); }); set(t36808, NM(178), t36807, SITE(23639)); t36807; }); });
(void)({ Value t36813 = c2_19755->v; ({ const Value t36812 = (truthy(pass2_20979) ? ({ const Value t36809[] = {Value((W9_20980 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_255, undefined, t36809, uint32_t(3)); }) : (equal(name_20973, TX(1865)) ? ({ const Value t36810[] = {Value((W9_20980 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_255, undefined, t36810, uint32_t(3)); }) : ({ const Value t36811[] = {Value((W9_20980 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_255, undefined, t36811, uint32_t(3)); }))); set(t36813, NM(182), t36812, SITE(23640)); t36812; }); });
(void)({ const Value t36814 = c2_19755->v; invoke(t36814, NM(183), SITE(23641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36815 = TX(757); set(c2_19755->v, NM(177), t36815, SITE(23642)); t36815; });
return undefined;
}
// plate6 61665
Value f2309(Value X_21791, Value a2_21792, Value b_21793, Value town2_21794, Value pin_21795, bool US3_21753, Value world_19757, Box* c2_19755, Box* board10_19997, Value z_21754, Box* L3_19812, Value txt_21758, Box* PX_19791, Value box10_19756, Box* right_19790, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Value hot4_21752, Box* PY_19792, Box* smear_19856, Box* line8_19851, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
if (!f2305(X_21791, 90.0, PX_19791, z_21754, box10_19756, right_19790, carX_19786, s2_19778, f3_19776, dz_19768)) {
return undefined;
}
Value q2_21796 = f2306(X_21791, L3_19812, hot4_21752); Value B14_21797 = (US3_21753 ? null : f561(world_19757, X_21791, town2_21794));
(void)({ Value t39250 = c2_19755->v; ({ const Value t39249 = ({ const Value t39248[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t39248, uint32_t(2)); }); set(t39250, NM(26), t39249, SITE(25068)); t39249; }); });
Value wa_21798 = get(({ const Value t39251 = c2_19755->v; ({ const Value t39252[] = {a2_21792}; invoke(t39251, NM(28), SITE(25069), t39252, uint32_t(1)); }); }), NM(29), SITE(25070)); double W9_21799 = (({ Value t39255 = add(wa_21798, Value((truthy(pin_21795) ? 20.0 : 0.0))); Jmax(num(t39255), (truthy(b_21793) ? (num(get(({ const Value t39253 = c2_19755->v; ({ const Value t39254[] = {b_21793}; invoke(t39253, NM(28), SITE(25071), t39254, uint32_t(1)); }); }), NM(29), SITE(25072))) * 0.92) : 0.0)); }) + 14.0); double H6_21800 = (truthy(b_21793) ? 30.0 : 18.0); Value ink2_21801 = (truthy(B14_21797) ? (truthy(get(B14_21797, NM(239), SITE(25075))) ? get(B14_21797, NM(268), SITE(25073)) : ({ const Value t39256[] = {get(B14_21797, NM(268), SITE(25074)), G.BLACK7_1954, Value((0.5 * (1.0 - num(q2_21796))))}; call(G.mixc2_1876, undefined, t39256, uint32_t(3)); })) : G.WHITE9_1951); const Value t39265 = listOf(({ Value t39263 = ({ const Value t39257[] = {(US3_21753 ? ({ const Value t39258[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_21796}; call(G.mixc2_1876, undefined, t39258, uint32_t(3)); }) : (truthy(B14_21797) ? (truthy(get(B14_21797, NM(239), SITE(25079))) ? get(B14_21797, NM(181), SITE(25076)) : ({ const Value t39259[] = {({ const Value t39260[] = {get(B14_21797, NM(181), SITE(25077)), G.BLACK7_1954, Value(0.8)}; call(G.mixc2_1876, undefined, t39260, uint32_t(3)); }), get(B14_21797, NM(181), SITE(25078)), q2_21796}; call(G.mixc2_1876, undefined, t39259, uint32_t(3)); })) : ({ const Value t39261[] = {get(L3_19812->v, NM(79), SITE(25080)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1876, undefined, t39261, uint32_t(3)); })))}; call(G.css2_1875, undefined, t39257, uint32_t(1)); }); Value t39264 = ({ const Value t39262[] = {(truthy(B14_21797) ? get(B14_21797, NM(226), SITE(25081)) : G.WHITE9_1951), Value(((truthy(B14_21797) ? 0.9 : 0.55) * num(q2_21796)))}; call(G.css2_1875, undefined, t39262, uint32_t(2)); }); f2302(X_21791, z_21754, Value(1.7), Value(W9_21799), Value(H6_21800), t39263, t39264, Value((truthy(B14_21797) ? 1.5 : 1.0)), f3_19776, dz_19768, PX_19791, PY_19792, world_19757, smear_19856, line8_19851, c2_19755, carX_19786, s2_19778, yh_19788, H0_19785); })); Value x_21802 = element(t39265, 0.0); Value y_21803 = element(t39265, 1.0); Value ax2_21804 = (truthy(pin_21795) ? add(x_21802, Value(10.0)) : x_21802);
(void)({ Value t39267 = (truthy(b_21793) ? Value((num(y_21803) - 2.0)) : add(y_21803, Value(4.0))); f2307(a2_21792, ax2_21804, t39267, ({ const Value t39266[] = {ink2_21801, (truthy(B14_21797) ? Value(1.0) : q2_21796)}; call(G.css2_1875, undefined, t39266, uint32_t(2)); }), Value(12.0), undefined, c2_19755); });
if (truthy(pin_21795)) {
(void)({ Value t39269 = c2_19755->v; double t39270 = ((num(ax2_21804) - (num(wa_21798) / 2.0)) - 13.0); double t39271 = (num(y_21803) - 6.4); f1608(t39269, t39270, t39271, ({ const Value t39268[] = {ink2_21801, (truthy(B14_21797) ? Value(1.0) : q2_21796)}; call(G.css2_1875, undefined, t39268, uint32_t(2)); })); });
}
if (truthy(b_21793)) {
(void)({ Value t39274 = add(y_21803, Value(11.0)); f2307(b_21793, x_21802, t39274, ({ const Value t39272[] = {(truthy(B14_21797) ? ink2_21801 : ({ const Value t39273[] = {get(G.C_30, NM(895), SITE(25082))}; call(G.hex3_1874, undefined, t39273, uint32_t(1)); })), (truthy(B14_21797) ? Value(0.88) : q2_21796)}; call(G.css2_1875, undefined, t39272, uint32_t(2)); }), Value(11.0), Value(500.0), c2_19755); });
}
(void)({ const double t39275 = 1.0; set(c2_19755->v, NM(30), Value(t39275), SITE(25083)); t39275; });
return undefined;
}
// function 68070
Value w2673(const Call& c) { (void)c;   const double a2_23964 = num(c.fn->held_()[0]); const double e_23968 = num(c.fn->held_()[1]); const double b_23965 = num(c.fn->held_()[2]); const double h4_23967 = num(c.fn->held_()[3]); const double W9_23966 = num(c.fn->held_()[4]);  Value __23969 = c[0]; Value k_23970 = c[1]; 
return listed({listed({Value(((a2_23964 - 0.4) + ((e_23968 * num(add(k_23970, Value(1.0)))) / 5.0))), Value((b_23965 + ((h4_23967 * num(add(k_23970, Value(1.0)))) / 5.0)))}), listed({Value((((a2_23964 + W9_23966) + 0.4) - ((e_23968 * num(add(k_23970, Value(1.0)))) / 5.0))), Value((b_23965 + ((h4_23967 * num(add(k_23970, Value(1.0)))) / 5.0)))})});
}
// piece2 68731
Value f2684(double a3_24033, double b_24034, Value K_24007, Value D10_24028, double sh3_24029, Value z_24009, double m3_24024, Value sd_24023, Value i0_24010, Value dx_24013, Value on13_24025, Value css12_24018, Value c2_24017, Value x02_24012, Value SP_24014, Value Y_24015, double st4_24026, Value tone3_24022, Value L3_24020, Value mixc17_24019, Value n3_24008) { Globals& G = *now_; 
double X02_24036 = (num(add(i0_24010, Value(a3_24033))) * num(dx_24013)); double X12_24037 = (num(add(i0_24010, Value(b_24034))) * num(dx_24013)); Value w0_24038 = ({ const Value t43628[] = {Value(X02_24036)}; call(on13_24025, undefined, t43628, uint32_t(1)); }); Value w1_24039 = ({ const Value t43629[] = {Value(X12_24037)}; call(on13_24025, undefined, t43629, uint32_t(1)); }); bool whole3_24040 = (less(w0_24038, Value(0.98), 1) && less(w1_24039, Value(0.98), 1));
double hi_24042 = 1000000000.0;
{ double i_24053 = a3_24033;
for (; (i_24053 <= b_24034); (i_24053 = (i_24053 + 1.0))) {
(void)(hi_24042 = ({ double t43631 = hi_24042; Jmin(t43631, num(element(Y_24015, i_24053))); }));
} }
(void)({ const Value t43632 = c2_24017; invoke(t43632, NM(35), SITE(27846), nullptr, uint32_t(0)); });
(void)({ const Value t43633 = c2_24017; invoke(t43633, NM(179), SITE(27847), nullptr, uint32_t(0)); });
(void)({ const Value t43634 = c2_24017; ({ const Value t43635[] = {add(x02_24012, Value((a3_24033 * num(SP_24014)))), element(Y_24015, a3_24033)}; invoke(t43634, NM(186), SITE(27848), t43635, uint32_t(2)); }); });
{ double i_24054 = (a3_24033 + 1.0);
for (; (i_24054 <= b_24034); (i_24054 = (i_24054 + 1.0))) {
(void)({ const Value t43637 = c2_24017; ({ const Value t43638[] = {add(x02_24012, Value((i_24054 * num(SP_24014)))), element(Y_24015, i_24054)}; invoke(t43637, NM(185), SITE(27849), t43638, uint32_t(2)); }); });
} }
(void)({ const Value t43639 = c2_24017; ({ const Value t43640[] = {add(x02_24012, Value((b_24034 * num(SP_24014)))), add(get(K_24007, NM(320), SITE(27850)), Value(4.0))}; invoke(t43639, NM(185), SITE(27851), t43640, uint32_t(2)); }); });
(void)({ const Value t43641 = c2_24017; ({ const Value t43642[] = {add(x02_24012, Value((a3_24033 * num(SP_24014)))), add(get(K_24007, NM(320), SITE(27852)), Value(4.0))}; invoke(t43641, NM(185), SITE(27853), t43642, uint32_t(2)); }); });
(void)({ const Value t43643 = c2_24017; invoke(t43643, NM(184), SITE(27854), nullptr, uint32_t(0)); });
(void)({ const Value t43644 = c2_24017; invoke(t43644, NM(316), SITE(27855), nullptr, uint32_t(0)); });
{ double e_24055 = 0.0;
for (; ({ double t43646 = e_24055; less(Value(t43646), lengthOf(G.LAYERS2_2269, SITE(27856)), 0); }); (e_24055 = (e_24055 + 1.0))) {
{
const Value t43648 = listOf(({ Value t43647 = G.LAYERS2_2269; element(t43647, e_24055); })); Value h4_24056 = element(t43648, 0.0); Value q2_24057 = element(t43648, 1.0); Value h1_24058 = ({ const Value t43653 = ({ Value t43650; t43650 = ({ const Value t43652 = ({ Value t43651 = G.LAYERS2_2269; element(t43651, (e_24055 + 1.0)); }); if (t43652.none()) goto L43649; element(t43652, 0.0); }); L43649: t43650; }); !t43653.none() ? t43653 : Value(0.0); }); Value y02_24059 = ({ const Value t43654 = K_24007; ({ const Value t43655[] = {add(h4_24056, D10_24028), z_24009}; invoke(t43654, NM(323), SITE(27857), t43655, uint32_t(2)); }); }); Value y12_24060 = ({ const Value t43656 = K_24007; ({ const Value t43657[] = {add(h1_24058, D10_24028), z_24009}; invoke(t43656, NM(323), SITE(27858), t43657, uint32_t(2)); }); });
if (((less(y12_24060, Value((hi_24042 - 6.0)), 0) && ({ double t43658 = e_24055; (t43658 < (num(lengthOf(G.LAYERS2_2269, SITE(27859))) - 1.0)); })) || less(y02_24059, add(get(K_24007, NM(320), SITE(27860)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t43659 = c2_24017; invoke(t43659, NM(179), SITE(27861), nullptr, uint32_t(0)); });
{ double i_24061 = a3_24033;
for (; (i_24061 <= (b_24034 + st4_24026)); (void)(i_24061 = (i_24061 + st4_24026))) {
{
double p_24062 = Jmin(i_24061, b_24034);
(void)({ const Value t43661 = c2_24017; ({ const Value t43662[] = {add(x02_24012, Value((p_24062 * num(SP_24014)))), (truthy(e_24055) ? f2685(p_24062, h4_24056, K_24007, D10_24028, sh3_24029, z_24009, m3_24024, sd_24023, i0_24010, dx_24013) : Value((hi_24042 - 4.0)))}; invoke(t43661, NM(185), SITE(27862), t43662, uint32_t(2)); }); });
}
} }
(void)({ const Value t43663 = c2_24017; ({ const Value t43664[] = {add(x02_24012, Value((b_24034 * num(SP_24014)))), add(get(K_24007, NM(320), SITE(27863)), Value(6.0))}; invoke(t43663, NM(185), SITE(27864), t43664, uint32_t(2)); }); });
(void)({ const Value t43665 = c2_24017; ({ const Value t43666[] = {add(x02_24012, Value((a3_24033 * num(SP_24014)))), add(get(K_24007, NM(320), SITE(27865)), Value(6.0))}; invoke(t43665, NM(185), SITE(27866), t43666, uint32_t(2)); }); });
(void)({ const Value t43667 = c2_24017; invoke(t43667, NM(184), SITE(27867), nullptr, uint32_t(0)); });
(void)({ const Value t43674 = f2686(({ const Value t43668[] = {z_24009, ({ const Value t43669 = K_24007; ({ const Value t43670[] = {({ const Value t43671 = L3_24020; ({ const Value t43672[] = {q2_24057}; invoke(t43671, NM(296), SITE(27868), t43672, uint32_t(1)); }); }), Value((truthy(element(({ Value t43673 = G.LAYERS2_2269; element(t43673, e_24055); }), 2.0)) ? 0.22 : 0.85))}; invoke(t43669, NM(309), SITE(27869), t43670, uint32_t(2)); }); })}; call(tone3_24022, undefined, t43668, uint32_t(2)); }), MISSING, whole3_24040, css12_24018, c2_24017, x02_24012, a3_24033, SP_24014, b_24034, on13_24025, X02_24036, X12_24037); set(c2_24017, NM(27), t43674, SITE(27870)); t43674; });
(void)({ const Value t43675[] = {Value(function(w2687, "", 0, {c2_24017}, 2))}; call(G.row_502, undefined, t43675, uint32_t(1)); });
if (truthy(({ const bool t43677 = ((num(y12_24060) - num(y02_24059)) > 7.0); !t43677 ? Value(t43677) : element(({ Value t43676 = G.LAYERS2_2269; element(t43676, e_24055); }), 2.0); }))) {
{
(void)({ const Value t43678 = c2_24017; invoke(t43678, NM(179), SITE(27871), nullptr, uint32_t(0)); });
for (Walk t43679(listed({Value(0.36), Value(0.7)})); t43679.next();) { Value v_24063 = t43679.now();
{
bool pen7_24064 = false;
{ double i_24065 = a3_24033;
for (; (i_24065 <= (b_24034 + st4_24026)); (void)(i_24065 = (i_24065 + st4_24026))) {
{
double p_24066 = Jmin(i_24065, b_24034);
if (less(({ const Value t43681[] = {sd_24023, Value(({ double t43682 = (1720.0 + e_24055); (t43682 + (num(v_24063) * 10.0)); })), Value(({ double t43683 = (num(add(i0_24010, Value(p_24066))) * num(dx_24013)); (t43683 / (num(z_24009) * 0.06)); }))}; call(G.noise_260, undefined, t43681, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_24064 = false);
continue;
}
}
Value x_24067 = add(x02_24012, Value((p_24066 * num(SP_24014)))); Value y_24068 = ({ const Value t43684[] = {f2685(p_24066, h4_24056, K_24007, D10_24028, sh3_24029, z_24009, m3_24024, sd_24023, i0_24010, dx_24013), y12_24060, v_24063}; call(G.mix3_256, undefined, t43684, uint32_t(3)); });
if (pen7_24064) { (void)({ const Value t43685 = c2_24017; ({ const Value t43686[] = {x_24067, y_24068}; invoke(t43685, NM(185), SITE(27872), t43686, uint32_t(2)); }); });
 } else { (void)({ const Value t43687 = c2_24017; ({ const Value t43688[] = {x_24067, y_24068}; invoke(t43687, NM(186), SITE(27873), t43688, uint32_t(2)); }); });
 }
(void)(pen7_24064 = true);
}
} }
}
}
(void)({ const Value t43696 = ({ Value t43695 = ({ const Value t43689[] = {({ const Value t43690[] = {z_24009, ({ const Value t43691 = L3_24020; ({ const Value t43692[] = {q2_24057}; invoke(t43691, NM(296), SITE(27874), t43692, uint32_t(1)); }); })}; call(tone3_24022, undefined, t43690, uint32_t(2)); }), G.BLACK2_460, Value(0.34)}; call(mixc17_24019, undefined, t43689, uint32_t(3)); }); f2686(t43695, (0.34 * (1.0 - num(({ const Value t43693 = K_24007; ({ const Value t43694[] = {z_24009}; invoke(t43693, NM(318), SITE(27875), t43694, uint32_t(1)); }); })))), whole3_24040, css12_24018, c2_24017, x02_24012, a3_24033, SP_24014, b_24034, on13_24025, X02_24036, X12_24037); }); set(c2_24017, NM(178), t43696, SITE(27876)); t43696; });
(void)({ const double t43697 = 0.8; set(c2_24017, NM(182), Value(t43697), SITE(27877)); t43697; });
(void)({ const Value t43698 = c2_24017; invoke(t43698, NM(183), SITE(27878), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_24043 = ({ const Value t43700 = ({ const Value t43699[] = {K_24007}; call(G.sunSide_2170, undefined, t43699, uint32_t(1)); }); truthy(t43700) ? t43700 : Value(1.0); }); double day17_24044 = (0.25 + (0.75 * num(get(L3_24020, NM(292), SITE(27879))))); double hard_24045 = ({ double t43703 = (1.0 - (0.6 * num(({ const Value t43701 = K_24007; ({ const Value t43702[] = {z_24009}; invoke(t43701, NM(318), SITE(27880), t43702, uint32_t(1)); }); })))); (t43703 * (0.35 + (0.65 * num(get(L3_24020, NM(310), SITE(27881)))))); }); Value bound2_24046 = ({ const Value t43704 = G.LAYERS2_2269; ({ const Value t43705[] = {Value(function(w2688, "", 2, {}, 2))}; invoke(t43704, NM(16), SITE(27882), t43705, uint32_t(1)); }); });
(void)({ bound2_24046; undefined; });
for (Walk t43706(listed({listed({Value(((num(z_24009) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_460}), listed({Value(((num(z_24009) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_460}), listed({Value(((num(z_24009) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t43706.next();) { const Value t43707 = listOf(t43706.now()); Value w_24071 = element(t43707, 0.0); Value k_24072 = element(t43707, 1.0); Value al_24073 = element(t43707, 2.0); Value col_24074 = element(t43707, 3.0);
{
if (((num(w_24071) * m3_24024) < 3.0)) {
continue;
}

(void)({ const Value t43708 = c2_24017; invoke(t43708, NM(179), SITE(27883), nullptr, uint32_t(0)); });
double p0_24076 = (-1.0);

{ double i_24080 = a3_24033;
for (; (i_24080 <= (b_24034 + 1.0)); (i_24080 = (i_24080 + 1.0))) {
{
bool q2_24081 = ((i_24080 <= b_24034) && (f2690(i_24080, i0_24010, dx_24013, w_24071, sun_24043, k_24072, sd_24023, n3_24008) > 0.16));
if ((q2_24081 && (p0_24076 < 0.0))) {
(void)(p0_24076 = i_24080);
}
if ((q2_24081 || (p0_24076 < 0.0))) {
continue;
}
Value xa_24082 = add(x02_24012, Value((p0_24076 * num(SP_24014)))); Value xb_24083 = add(x02_24012, Value(((i_24080 - 1.0) * num(SP_24014)))); Value r_24084 = ({ const Value t43710[] = {sd_24023, Value(1738.0), add(i0_24010, Value(p0_24076))}; call(G.hash_259, undefined, t43710, uint32_t(3)); }); Value r22_24085 = ({ const Value t43711[] = {sd_24023, Value(1739.0), add(i0_24010, Value(p0_24076))}; call(G.hash_259, undefined, t43711, uint32_t(3)); }); double len2_24086 = ({ double t43712 = (((num(z_24009) * 0.05) + 26.0) * m3_24024); (t43712 * (0.5 + ((1.3 * num(r_24084)) * num(r_24084)))); }); double W9_24087 = (num(xb_24083) - num(xa_24082)); double up6_24088 = (len2_24086 * (less(w_24071, Value(((num(z_24009) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_24085))));
if ((W9_24087 > 1.0)) {
{
(void)({ const Value t43713 = c2_24017; ({ const Value t43714[] = {xa_24082, Value(((num(element(Y_24015, p0_24076)) - 1.0) + up6_24088))}; invoke(t43713, NM(186), SITE(27884), t43714, uint32_t(2)); }); });
(void)({ const Value t43715 = c2_24017; ({ const Value t43716[] = {xb_24083, Value(((num(element(Y_24015, (i_24080 - 1.0))) - 1.0) + up6_24088))}; invoke(t43715, NM(185), SITE(27885), t43716, uint32_t(2)); }); });
(void)({ const Value t43717 = c2_24017; ({ const Value t43718[] = {add(xb_24083, Value(((W9_24087 * 0.22) * num(sun_24043)))), add(add(element(Y_24015, (i_24080 - 1.0)), Value(up6_24088)), Value((len2_24086 * 0.42)))}; invoke(t43717, NM(185), SITE(27886), t43718, uint32_t(2)); }); });
(void)({ const Value t43719 = c2_24017; ({ const Value t43720[] = {Value((num(xb_24083) - (W9_24087 * 0.1))), ({ Value t43721 = add(element(Y_24015, (i_24080 - 1.0)), Value(up6_24088)); add(t43721, Value((len2_24086 * (0.7 + (0.3 * num(r22_24085)))))); })}; invoke(t43719, NM(185), SITE(27887), t43720, uint32_t(2)); }); });
(void)({ const Value t43722 = c2_24017; ({ const Value t43723[] = {Value(({ double t43724 = (num(add(xa_24082, xb_24083)) / 2.0); (t43724 + ((W9_24087 * 0.3) * (num(r22_24085) - 0.5))); })), add(add(element(Y_24015, p0_24076), Value(up6_24088)), Value((len2_24086 * 1.12)))}; invoke(t43722, NM(185), SITE(27888), t43723, uint32_t(2)); }); });
(void)({ const Value t43725 = c2_24017; ({ const Value t43726[] = {add(xa_24082, Value((W9_24087 * 0.06))), ({ Value t43727 = add(element(Y_24015, p0_24076), Value(up6_24088)); add(t43727, Value((len2_24086 * (0.6 + (0.3 * num(r_24084)))))); })}; invoke(t43725, NM(185), SITE(27889), t43726, uint32_t(2)); }); });
(void)({ const Value t43728 = c2_24017; invoke(t43728, NM(184), SITE(27890), nullptr, uint32_t(0)); });
}
}
(void)(p0_24076 = (-1.0));
}
} }
(void)({ const Value t43730 = f2686(col_24074, ({ double t43729 = (num(al_24073) * day17_24044); (t43729 * (truthy(k_24072) ? (hard_24045 * num(get(L3_24020, NM(292), SITE(27891)))) : (0.4 + (0.6 * hard_24045)))); }), whole3_24040, css12_24018, c2_24017, x02_24012, a3_24033, SP_24014, b_24034, on13_24025, X02_24036, X12_24037); set(c2_24017, NM(27), t43730, SITE(27892)); t43730; });
(void)({ const Value t43731 = c2_24017; invoke(t43731, NM(181), SITE(27893), nullptr, uint32_t(0)); });
}
}
if (less(z_24009, Value(5000.0), 0)) {
{
(void)({ const Value t43732 = c2_24017; invoke(t43732, NM(179), SITE(27894), nullptr, uint32_t(0)); });
double G17_24089 = ((num(z_24009) * 0.012) + 3.0);
{ double j_24090 = std::floor((X02_24036 / G17_24089));
for (; (j_24090 < (X12_24037 / G17_24089)); (j_24090 = (j_24090 + 1.0))) {
{
Value r_24091 = ({ const Value t43734[] = {sd_24023, add(Value(1741.0), n3_24008), Value(j_24090)}; call(G.hash_259, undefined, t43734, uint32_t(3)); });
if (less(r_24091, Value(0.7), 1)) {
continue;
}
double X_24092 = (num(add(Value(j_24090), r_24091)) * G17_24089); double i_24093 = Jround(((X_24092 / num(dx_24013)) - num(i0_24010))); Value e_24094 = ({ Value t43736 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t43736, double(i32((num(({ const Value t43735[] = {sd_24023, add(Value(1742.0), n3_24008), Value(j_24090)}; call(G.hash_259, undefined, t43735, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_24093 <= a3_24033) || (i_24093 >= b_24034))) {
continue;
}
double y02_24095 = ({ Value t43737 = element(Y_24015, i_24093); Jmax(num(t43737), num(f2685(i_24093, element(element(G.LAYERS2_2269, e_24094), 0.0), K_24007, D10_24028, sh3_24029, z_24009, m3_24024, sd_24023, i0_24010, dx_24013))); }); Value y12_24096 = ({ const Value t43738 = K_24007; ({ const Value t43739[] = {add(element(({ Value t43740 = G.LAYERS2_2269; element(t43740, add(e_24094, Value(1.0))); }), 0.0), D10_24028), z_24009}; invoke(t43738, NM(323), SITE(27895), t43739, uint32_t(2)); }); });
if (((num(y12_24096) - y02_24095) < 5.0)) {
continue;
}
Value x_24097 = add(x02_24012, Value((i_24093 * num(SP_24014))));
(void)({ const Value t43741 = c2_24017; ({ const Value t43742[] = {x_24097, Value((y02_24095 + 1.0))}; invoke(t43741, NM(186), SITE(27896), t43742, uint32_t(2)); }); });
(void)({ const Value t43743 = c2_24017; ({ const Value t43744[] = {add(x_24097, Value(((num(r_24091) - 0.35) * 3.0))), ({ const Value t43745[] = {Value(y02_24095), y12_24096, Value((0.5 + (0.4 * num(r_24091))))}; call(G.mix3_256, undefined, t43745, uint32_t(3)); })}; invoke(t43743, NM(185), SITE(27897), t43744, uint32_t(2)); }); });
}
} }
(void)({ const Value t43747 = f2686(({ const Value t43746[] = {get(L3_24020, NM(79), SITE(27898)), G.BLACK2_460, Value(0.3)}; call(mixc17_24019, undefined, t43746, uint32_t(3)); }), (0.3 * day17_24044), whole3_24040, css12_24018, c2_24017, x02_24012, a3_24033, SP_24014, b_24034, on13_24025, X02_24036, X12_24037); set(c2_24017, NM(178), t43747, SITE(27899)); t43747; });
(void)({ const double t43748 = 0.8; set(c2_24017, NM(182), Value(t43748), SITE(27900)); t43748; });
(void)({ const Value t43749 = c2_24017; invoke(t43749, NM(183), SITE(27901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43750 = c2_24017; invoke(t43750, NM(40), SITE(27902), nullptr, uint32_t(0)); });
return undefined;
}
// basket2 75664
Value f2817(Value S37_25003, double x_25004, double y_25005, double w_25006, double h4_25007, Value col_25008) { Globals& G = *now_; if (missing(col_25008)) col_25008 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t45760 = S37_25003; needObject(t45760); Value P15_25009 = get(t45760, NM(677), SITE(29155)); Value mat5_25010 = get(t45760, NM(269), SITE(29156));
(void)({ const Value t45761 = P15_25009; ({ const Value t45762[] = {listed({listed({Value((x_25004 - (w_25006 * 0.38))), Value(y_25005)}), listed({Value((x_25004 - (w_25006 / 2.0))), Value((y_25005 + h4_25007))}), listed({Value((x_25004 + (w_25006 / 2.0))), Value((y_25005 + h4_25007))}), listed({Value((x_25004 + (w_25006 * 0.38))), Value(y_25005)})}), ({ const Value t45763[] = {col_25008}; call(mat5_25010, undefined, t45763, uint32_t(1)); })}; invoke(t45761, NM(274), SITE(29157), t45762, uint32_t(2)); }); });
if (truthy(get(S37_25003, NM(34), SITE(29158)))) {
(void)({ const Value t45764 = P15_25009; ({ const Value t45765[] = {listed({listed({listed({Value((x_25004 - (w_25006 * 0.45))), Value((y_25005 + (h4_25007 * 0.5)))}), listed({Value((x_25004 + (w_25006 * 0.45))), Value((y_25005 + (h4_25007 * 0.5)))})})}), ({ const Value t45766[] = {S37_25003, Value(0.22)}; call(G.K__2462, undefined, t45766, uint32_t(2)); }), Value(0.7)}; invoke(t45764, NM(275), SITE(29159), t45765, uint32_t(3)); }); });
}
return undefined;
}
// r 76970
Value f2885(double n3_25479, Value sd_25443, Value k_25476) { Globals& G = *now_; 
return ({ const Value t46788[] = {sd_25443, Value((1920.0 + n3_25479)), k_25476}; call(G.hash_259, undefined, t46788, uint32_t(3)); });
}
// windows3 79400
Value f2961(double a2_26207, double b_26208, double w_26209, double h4_26210, double cols2_26211, double rows4_26212, Value dark5_26213, double k0_26214, double i_26198, Value c2_26202, Value P15_26195, Value K_26194, Value L3_26201) { Globals& G = *now_; 
Value q2_26215 = Value(object());
{ double e_26218 = 0.0;
for (; (e_26218 < rows4_26212); (e_26218 = (e_26218 + 1.0))) {
{ double k_26219 = 0.0;
for (; (k_26219 < cols2_26211); (k_26219 = (k_26219 + 1.0))) {
{
Value v_26220 = ({ const Value t48454[] = {Value(i_26198), Value(((e_26218 * 17.0) + k0_26214)), Value(k_26219)}; call(G.hash_259, undefined, t48454, uint32_t(3)); }); double key7_26221 = std::floor((num(v_26220) * 6.0));
(void)({ const Value t48458 = ({ const Value t48456 = q2_26215; const Value t48457 = Value(key7_26221); Value t48455 = element(t48456, t48457); if (!truthy(t48455)) { t48455 = Value(array()); put(t48456, t48457, t48455); } t48455; }); ({ const Value t48459[] = {listed({Value((a2_26207 + (((k_26219 + 0.16) * w_26209) / cols2_26211))), Value((b_26208 + (((e_26218 + 0.24) * h4_26210) / rows4_26212)))})}; invoke(t48458, NM(2), SITE(30677), t48459, uint32_t(1)); }); });
}
} }
} }
double ww_26216 = ((w_26209 / cols2_26211) * 0.68); double hh_26217 = ((h4_26210 / rows4_26212) * 0.56);
for (Keys t48460(q2_26215); t48460.next();) { Value key7_26222 = t48460.now();
{
(void)({ const Value t48461 = c2_26202; invoke(t48461, NM(179), SITE(30678), nullptr, uint32_t(0)); });
for (Walk t48462(element(q2_26215, key7_26222)); t48462.next();) { const Value t48463 = listOf(t48462.now()); Value x_26223 = element(t48463, 0.0); Value y_26224 = element(t48463, 1.0);
(void)({ const Value t48464 = c2_26202; ({ const Value t48465[] = {({ const Value t48466 = P15_26195; ({ const Value t48467[] = {x_26223}; invoke(t48466, NM(113), SITE(30679), t48467, uint32_t(1)); }); }), ({ const Value t48468 = P15_26195; ({ const Value t48469[] = {add(y_26224, Value(hh_26217))}; invoke(t48468, NM(270), SITE(30680), t48469, uint32_t(1)); }); }), Value((ww_26216 * num(get(P15_26195, NM(264), SITE(30681))))), Value((hh_26217 * num(get(P15_26195, NM(264), SITE(30682)))))}; invoke(t48464, NM(244), SITE(30683), t48465, uint32_t(4)); }); });
}
(void)({ const Value t48480 = ({ const Value t48470 = K_26194; ({ const Value t48471[] = {({ const Value t48472 = K_26194; ({ const Value t48473[] = {({ const Value t48474 = K_26194; ({ const Value t48475[] = {({ const Value t48476 = L3_26201; ({ const Value t48477[] = {dark5_26213}; invoke(t48476, NM(296), SITE(30684), t48477, uint32_t(1)); }); }), get(L3_26201, NM(302), SITE(30685)), Value((0.18 + (0.05 * num(key7_26222))))}; invoke(t48474, NM(263), SITE(30686), t48475, uint32_t(3)); }); }), ((Jmod(num(key7_26222), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2565), Value((0.9 * num(({ const Value t48478 = L3_26201; ({ const Value t48479[] = {Value(((num(key7_26222) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26222))))}; invoke(t48478, NM(298), SITE(30687), t48479, uint32_t(2)); }); }))))}; invoke(t48472, NM(263), SITE(30688), t48473, uint32_t(3)); }); })}; invoke(t48470, NM(262), SITE(30689), t48471, uint32_t(1)); }); }); set(c2_26202, NM(27), t48480, SITE(30690)); t48480; });
(void)({ const Value t48481 = c2_26202; invoke(t48481, NM(181), SITE(30691), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// out10 85171
bool f3041(double X_26963, Value gone2_26958, double G17_26952) { 
return (std::fabs((X_26963 - num(gone2_26958))) < (G17_26952 * 1.2));
}
// function 86905
Value w3065(const Call& c) { Globals& G = *now_; (void)c;     Value c2_27218 = c[0]; Value dim15_27219 = c[1]; Value put7_27220 = c[2]; 
(void)({ const Value t50407[] = {G.HEAP_2780, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_27220, undefined, t50407, uint32_t(2)); });
(void)({ const Value t50408[] = {G.TUB_2781, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_27220, undefined, t50408, uint32_t(2)); });
(void)({ const Value t50409 = c2_27218; invoke(t50409, NM(179), SITE(31820), nullptr, uint32_t(0)); });
{ double x_27221 = (-6.0);
for (; (x_27221 < 3.0); (void)(x_27221 = (x_27221 + 1.8))) {
{
(void)({ const Value t50411 = c2_27218; ({ const Value t50412[] = {Value(x_27221), Value(1.3)}; invoke(t50411, NM(186), SITE(31821), t50412, uint32_t(2)); }); });
(void)({ const Value t50413 = c2_27218; ({ const Value t50414[] = {Value(x_27221), Value(3.0)}; invoke(t50413, NM(185), SITE(31822), t50414, uint32_t(2)); }); });
}
} }
(void)({ const Value t50415 = c2_27218; invoke(t50415, NM(183), SITE(31823), nullptr, uint32_t(0)); });
return undefined;
}
// function 87059
Value w3086(const Call& c) { (void)c;   const double a2_27347 = num(c.fn->held_()[0]); const double w_27348 = num(c.fn->held_()[1]); const double y_27367 = num(c.fn->held_()[2]);  Value __27369 = c[0]; Value v_27370 = c[1]; 
return listed({listed({Value(((a2_27347 - 0.5) + ((num(v_27370) * (w_27348 + 1.0)) / 16.0))), Value((y_27367 + 0.1))}), listed({Value(((a2_27347 - 0.5) + ((num(v_27370) * (w_27348 + 1.0)) / 16.0))), Value((y_27367 + 0.95))})});
}
// function 87686
Value w3112(const Call& c) { (void)c;     Value __27664 = c[0]; Value e_27665 = c[1]; 
return listed({Value((3.0 + (num(e_27665) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_27665) * 1.6)))))});
}
// rooster 87801
Value f3121(Value P15_27741, Value mat5_27742, Value a2_27743, double h4_27744, Value i_27745) { Globals& G = *now_; 
double k_27746 = (h4_27744 / 1.9); Value q2_27747 = ({ Value t51615 = G.LOUD_2835; element(t51615, Jmod(double(i32(num(i_27745)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51616 = P15_27741; ({ const Value t51617[] = {Value((num(a2_27743) - (0.4 * k_27746))), Value(0.0), Value((0.8 * k_27746)), Value((0.25 * k_27746)), ({ const Value t51618[] = {G.CREAM5_2800}; call(mat5_27742, undefined, t51618, uint32_t(1)); })}; invoke(t51616, NM(112), SITE(32382), t51617, uint32_t(5)); }); });
(void)({ const Value t51619 = P15_27741; ({ const Value t51620[] = {listed({listed({f3122((-0.1), 0.25, a2_27743, k_27746), f3122((-0.05), 0.7, a2_27743, k_27746)}), listed({f3122(0.12, 0.25, a2_27743, k_27746), f3122(0.05, 0.7, a2_27743, k_27746)})}), ({ const Value t51621[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_27742, undefined, t51621, uint32_t(1)); }), Value(1.6)}; invoke(t51619, NM(275), SITE(32383), t51620, uint32_t(3)); }); });
(void)({ const Value t51622 = P15_27741; ({ const Value t51623[] = {listed({f3122(0.3, 1.25, a2_27743, k_27746), f3122(0.1, 0.6, a2_27743, k_27746), ({ Arr* t51624 = array(2); spread(t51624, f3122((-0.4), 0.55, a2_27743, k_27746)); spread(t51624, f3122((-0.45), 1.0, a2_27743, k_27746)); Value{t51624}; }), ({ Arr* t51625 = array(2); spread(t51625, f3122((-0.9), 1.1, a2_27743, k_27746)); spread(t51625, f3122((-0.8), 1.7, a2_27743, k_27746)); Value{t51625}; }), ({ Arr* t51626 = array(2); spread(t51626, f3122((-0.4), 1.5, a2_27743, k_27746)); spread(t51626, f3122((-0.3), 1.15, a2_27743, k_27746)); Value{t51626}; }), ({ Arr* t51627 = array(2); spread(t51627, f3122(0.0, 1.1, a2_27743, k_27746)); spread(t51627, f3122(0.1, 1.65, a2_27743, k_27746)); Value{t51627}; }), f3122(0.4, 1.7, a2_27743, k_27746)}), ({ const Value t51628[] = {q2_27747}; call(mat5_27742, undefined, t51628, uint32_t(1)); })}; invoke(t51622, NM(512), SITE(32384), t51623, uint32_t(2)); }); });
(void)({ const Value t51629 = P15_27741; ({ const Value t51630[] = {add(a2_27743, Value((0.24 * k_27746))), Value((1.68 * k_27746)), Value((0.17 * k_27746)), ({ const Value t51631[] = {q2_27747}; call(mat5_27742, undefined, t51631, uint32_t(1)); })}; invoke(t51629, NM(261), SITE(32385), t51630, uint32_t(4)); }); });
(void)({ const Value t51632 = P15_27741; ({ const Value t51633[] = {listed({f3122(0.12, 1.82, a2_27743, k_27746), f3122(0.16, 2.0, a2_27743, k_27746), f3122(0.24, 1.86, a2_27743, k_27746), f3122(0.32, 2.0, a2_27743, k_27746), f3122(0.38, 1.8, a2_27743, k_27746)}), ({ const Value t51634[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_27742, undefined, t51634, uint32_t(1)); })}; invoke(t51632, NM(274), SITE(32386), t51633, uint32_t(2)); }); });
(void)({ const Value t51635 = P15_27741; ({ const Value t51636[] = {listed({f3122(0.38, 1.72, a2_27743, k_27746), f3122(0.56, 1.64, a2_27743, k_27746), f3122(0.38, 1.6, a2_27743, k_27746)}), ({ const Value t51637[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_27742, undefined, t51637, uint32_t(1)); })}; invoke(t51635, NM(274), SITE(32387), t51636, uint32_t(2)); }); });
return undefined;
}
// P15 90915
Value f3162(Value i_28073, Value lo_27987, Value q2_27958, Value hi_27988, Box* S37_27959) { 
return (less(i_28073, Value(0.0), 0) ? lo_27987 : (less(i_28073, get(q2_27958, NM(1620), SITE(33007)), 3) ? hi_27988 : element(get(S37_27959->v, NM(253), SITE(33006)), i_28073)));
}
// sunLamps 92586
Value f3203(Value K_28362, Value Q5_28363, double z_28364, double cell3_28365, Value day17_28366, double len2_28367) { Globals& G = *now_; if (missing(len2_28367)) len2_28367 = 0.56; 
if (truthy(get(K_28362, NM(1629), SITE(33377)))) {
return undefined;
}
const Value t53072 = listOf(({ const Value t53071[] = {K_28362, Value(z_28364), Value(cell3_28365)}; call(G.span3_2998, undefined, t53071, uint32_t(3)); })); Value x02_28368 = element(t53072, 0.0); Value x12_28369 = element(t53072, 1.0); const Value t53073 = K_28362; needObject(t53073); Value c2_28370 = get(t53073, NM(159), SITE(33378)); Value col_28371 = ({ const Value t53074 = K_28362; ({ const Value t53075[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28366}; invoke(t53074, NM(263), SITE(33379), t53075, uint32_t(3)); }); }); double a2_28372 = (0.25 + (0.75 * num(day17_28366)));
{ double i_28373 = std::floor((num(x02_28368) / cell3_28365));
for (; ({ double t53077 = i_28373; (t53077 <= std::ceil((num(x12_28369) / cell3_28365))); }); (i_28373 = (i_28373 + 1.0))) {
{
double X_28374 = (i_28373 * cell3_28365); double R4_28375 = (({ Value t53084 = ({ const Value t53078 = Q5_28363; ({ const Value t53079[] = {Value(X_28374), Value(z_28364)}; invoke(t53078, NM(278), SITE(33380), t53079, uint32_t(2)); }); }); Value t53085 = ({ const Value t53080 = Q5_28363; ({ const Value t53081[] = {Value((X_28374 + (cell3_28365 * len2_28367))), Value(z_28364)}; invoke(t53080, NM(278), SITE(33381), t53081, uint32_t(2)); }); }); Jmin(Jmin(num(t53084), num(t53085)), num(({ const Value t53082 = Q5_28363; ({ const Value t53083[] = {Value((X_28374 + ((cell3_28365 * len2_28367) / 2.0))), Value(z_28364)}; invoke(t53082, NM(278), SITE(33382), t53083, uint32_t(2)); }); }))); }) - 5.0);
if ((R4_28375 < 30.0)) {
continue;
}
Value xa_28376 = ({ const Value t53086 = K_28362; ({ const Value t53087[] = {Value(X_28374), Value(z_28364)}; invoke(t53086, NM(322), SITE(33383), t53087, uint32_t(2)); }); }); Value xb_28377 = ({ const Value t53088 = K_28362; ({ const Value t53089[] = {Value((X_28374 + (cell3_28365 * len2_28367))), Value(z_28364)}; invoke(t53088, NM(322), SITE(33384), t53089, uint32_t(2)); }); }); Value y_28378 = ({ const Value t53090 = K_28362; ({ const Value t53091[] = {add(({ const Value t53092 = Q5_28363; ({ const Value t53093[] = {Value(X_28374)}; invoke(t53092, NM(391), SITE(33385), t53093, uint32_t(1)); }); }), Value(R4_28375)), Value(z_28364)}; invoke(t53090, NM(323), SITE(33386), t53091, uint32_t(2)); }); }); double h4_28379 = Jmax(1.4, ({ double t53094 = (3.0 * num(get(K_28362, NM(201), SITE(33387)))); (t53094 / num(add(Value(z_28364), get(K_28362, NM(313), SITE(33388))))); }));
if (less(y_28378, Value((num(get(get(K_28362, NM(112), SITE(33389)), NM(8), SITE(33390))) - 60.0)), 0)) {
continue;
}
double r_28380 = (26.0 + (9000.0 / (z_28364 + 90.0))); Value g_28381 = ({ const Value t53095 = c2_28370; ({ const Value t53096[] = {Value(0.0), Value((num(y_28378) - (r_28380 * 0.3))), Value(0.0), add(y_28378, Value(r_28380))}; invoke(t53095, NM(294), SITE(33391), t53096, uint32_t(4)); }); });
(void)({ const Value t53097 = g_28381; ({ const Value t53098[] = {Value(0.0), ({ const Value t53099 = K_28362; ({ const Value t53100[] = {col_28371, Value(0.0)}; invoke(t53099, NM(262), SITE(33392), t53100, uint32_t(2)); }); })}; invoke(t53097, NM(45), SITE(33393), t53098, uint32_t(2)); }); });
(void)({ const Value t53101 = g_28381; ({ const Value t53102[] = {Value(0.24), ({ const Value t53103 = K_28362; ({ const Value t53104[] = {col_28371, Value((0.34 * a2_28372))}; invoke(t53103, NM(262), SITE(33394), t53104, uint32_t(2)); }); })}; invoke(t53101, NM(45), SITE(33395), t53102, uint32_t(2)); }); });
(void)({ const Value t53105 = g_28381; ({ const Value t53106[] = {Value(1.0), ({ const Value t53107 = K_28362; ({ const Value t53108[] = {col_28371, Value(0.0)}; invoke(t53107, NM(262), SITE(33396), t53108, uint32_t(2)); }); })}; invoke(t53105, NM(45), SITE(33397), t53106, uint32_t(2)); }); });
(void)({ const Value t53109 = g_28381; set(c2_28370, NM(27), t53109, SITE(33398)); t53109; });
(void)({ const Value t53110 = c2_28370; invoke(t53110, NM(179), SITE(33399), nullptr, uint32_t(0)); });
(void)({ const Value t53111 = c2_28370; ({ const Value t53112[] = {xa_28376, Value((num(y_28378) - (r_28380 * 0.3)))}; invoke(t53111, NM(186), SITE(33400), t53112, uint32_t(2)); }); });
(void)({ const Value t53113 = c2_28370; ({ const Value t53114[] = {xb_28377, Value((num(y_28378) - (r_28380 * 0.3)))}; invoke(t53113, NM(185), SITE(33401), t53114, uint32_t(2)); }); });
(void)({ const Value t53115 = c2_28370; ({ const Value t53116[] = {add(xb_28377, Value((r_28380 * 0.5))), add(y_28378, Value(r_28380))}; invoke(t53115, NM(185), SITE(33402), t53116, uint32_t(2)); }); });
(void)({ const Value t53117 = c2_28370; ({ const Value t53118[] = {Value((num(xa_28376) - (r_28380 * 0.5))), add(y_28378, Value(r_28380))}; invoke(t53117, NM(185), SITE(33403), t53118, uint32_t(2)); }); });
(void)({ const Value t53119 = c2_28370; invoke(t53119, NM(181), SITE(33404), nullptr, uint32_t(0)); });
(void)({ const Value t53124 = ({ const Value t53120 = K_28362; ({ const Value t53121[] = {({ const Value t53122 = K_28362; ({ const Value t53123[] = {col_28371, G.WHITE19_2995, Value(0.5)}; invoke(t53122, NM(263), SITE(33405), t53123, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_28366))))}; invoke(t53120, NM(262), SITE(33406), t53121, uint32_t(2)); }); }); set(c2_28370, NM(27), t53124, SITE(33407)); t53124; });
(void)({ const Value t53125 = c2_28370; ({ const Value t53126[] = {xa_28376, Value((num(y_28378) - (h4_28379 / 2.0))), Value((num(xb_28377) - num(xa_28376))), Value(h4_28379)}; invoke(t53125, NM(46), SITE(33408), t53126, uint32_t(4)); }); });
}
} }
return undefined;
}
// t 92734
Value f3214(Value q2_28486, Value K_28476, Value n3_28484) { Globals& G = *now_; 
Value v_28487 = ({ const Value t53364[] = {q2_28486}; call(G.hx5_2997, undefined, t53364, uint32_t(1)); });
return ({ const Value t53365 = K_28476; ({ const Value t53366[] = {({ const Value t53367 = K_28476; ({ const Value t53368[] = {({ const Value t53369 = K_28476; ({ const Value t53370[] = {({ const Value t53371 = get(K_28476, NM(191), SITE(33582)); ({ const Value t53372[] = {v_28487}; invoke(t53371, NM(296), SITE(33583), t53372, uint32_t(1)); }); }), listed({Value(((num(element(v_28487, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_28487, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_28487, 2.0)) * 0.68) + 3.0))}), n3_28484}; invoke(t53369, NM(263), SITE(33584), t53370, uint32_t(3)); }); }), get(get(K_28476, NM(191), SITE(33585)), NM(79), SITE(33586)), Value(0.06)}; invoke(t53367, NM(263), SITE(33587), t53368, uint32_t(3)); }); })}; invoke(t53365, NM(262), SITE(33588), t53366, uint32_t(1)); }); });
}
Value w3214(const Call& c) { (void)c; const Value K_28476 = c.fn->held_()[0]; const Value n3_28484 = c.fn->held_()[1]; return Value(f3214(c[0], K_28476, n3_28484)); }
// street4 92901
Value f3226(Value K_28567, Value Q5_28568) { Globals& G = *now_; 
Value st4_28569 = ({ const Value t53525[] = {K_28567, Q5_28568}; call(G.lookOf5_3028, undefined, t53525, uint32_t(2)); });
const Value t53526 = K_28567; needObject(t53526); Value c2_28570 = get(t53526, NM(159), SITE(33677)); Value L3_28571 = get(t53526, NM(191), SITE(33678)); Value time_28572 = get(t53526, NM(153), SITE(33679)); double late3_28573 = ({ double t53529 = (1.0 - (0.7 * (1.0 - num(({ const Value t53527[] = {get(K_28567, NM(132), SITE(33680)), Value(5.5), Value(8.0)}; call(G.ease_258, undefined, t53527, uint32_t(3)); }))))); (t53529 - (0.5 * num(({ const Value t53528[] = {get(K_28567, NM(132), SITE(33681)), Value(21.5), Value(24.0)}; call(G.ease_258, undefined, t53528, uint32_t(3)); })))); }); Value busy3_28574 = ({ const Value t53530[] = {Value(late3_28573), Value(0.12), Value(1.0)}; call(G.clamp4_255, undefined, t53530, uint32_t(3)); }); Value P15_28575 = Value(function(w3227, "P15", 1, {K_28567, L3_28571}, 2)); bool rock3_28576 = !!truthy(get(Q5_28568, NM(364), SITE(33682))); Value seen2_28577 = Value(function(w3228, "seen2", 2, {K_28567, Q5_28568}, 2)); Value cells3_28578 = Value(function(w3229, "cells3", 3, {K_28567, Q5_28568}, 2)); Value thing2_28579 = Value(function(w3231, "thing2", 7, {seen2_28577, K_28567, Q5_28568}, 2));
if (((!truthy(get(K_28567, NM(1629), SITE(33683))) && !truthy(get(K_28567, NM(1641), SITE(33684)))) && (equal(get(Q5_28568, NM(57), SITE(33685)), TX(188)) || equal(get(Q5_28568, NM(57), SITE(33686)), TX(1511))))) {
(void)f3181(K_28567, Q5_28568, 82.0);
}
if (truthy(({ const Value t53531 = get(st4_28569, NM(1401), SITE(33687)); !truthy(t53531) ? t53531 : Value(!truthy(get(K_28567, NM(1629), SITE(33688)))); }))) {
{
double z_28604 = 60.0;
(void)f3229(Value(z_28604), Value(15.0), Value(function(w3233, "", 2, {seen2_28577, Value(z_28604), thing2_28579, Value(rock3_28576), Q5_28568, K_28567, busy3_28574, time_28572}, 2)), K_28567, Q5_28568);
}
}
if (truthy(get(K_28567, NM(1641), SITE(33689)))) {
return undefined;
}
(void)f3197(K_28567, Q5_28568, Value(58.5), f3227(({ const Value t53532 = get(st4_28569, NM(929), SITE(33690)); truthy(t53532) ? t53532 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_28567, L3_28571), MISSING);
if (truthy(get(st4_28569, NM(1642), SITE(33691)))) {
(void)f3197(K_28567, Q5_28568, Value(53.0), f3227(get(st4_28569, NM(1642), SITE(33692)), K_28567, L3_28571), MISSING);
}
(void)f3197(K_28567, Q5_28568, Value(50.5), f3227(get(st4_28569, NM(1643), SITE(33693)), K_28567, L3_28571), MISSING);
{
double z_28628 = 50.4; const Value t53534 = listOf(({ const Value t53533[] = {K_28567, Value(z_28628), Value(4.0)}; call(G.span3_2998, undefined, t53533, uint32_t(3)); })); Value x02_28629 = element(t53534, 0.0); Value x12_28630 = element(t53534, 1.0); double a2_28631 = Jmax(num(x02_28629), num(({ const Value t53535 = Q5_28568; ({ const Value t53536[] = {Value(z_28628)}; invoke(t53535, NM(125), SITE(33694), t53536, uint32_t(1)); }); }))); double b_28632 = Jmin(num(x12_28630), num(({ const Value t53537 = Q5_28568; ({ const Value t53538[] = {Value(z_28628)}; invoke(t53537, NM(126), SITE(33695), t53538, uint32_t(1)); }); })));
if ((b_28632 > a2_28631)) {
{
(void)({ const Value t53539 = c2_28570; invoke(t53539, NM(179), SITE(33696), nullptr, uint32_t(0)); });
double J4_28633 = (truthy(get(st4_28569, NM(1644), SITE(33697))) ? 1.6 : 4.0);
{ double X_28634 = (std::ceil((a2_28631 / J4_28633)) * J4_28633);
for (; (X_28634 < b_28632); (void)(X_28634 = (X_28634 + J4_28633))) {
{
(void)({ const Value t53541 = c2_28570; ({ const Value t53542[] = {({ const Value t53543 = K_28567; ({ const Value t53544[] = {Value(X_28634), Value(50.4)}; invoke(t53543, NM(322), SITE(33698), t53544, uint32_t(2)); }); }), ({ const Value t53545 = K_28567; ({ const Value t53546[] = {add(({ const Value t53547 = Q5_28568; ({ const Value t53548[] = {Value(X_28634)}; invoke(t53547, NM(391), SITE(33699), t53548, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t53545, NM(323), SITE(33700), t53546, uint32_t(2)); }); })}; invoke(t53541, NM(186), SITE(33701), t53542, uint32_t(2)); }); });
(void)({ const Value t53549 = c2_28570; ({ const Value t53550[] = {({ const Value t53551 = K_28567; ({ const Value t53552[] = {Value(X_28634), Value(38.6)}; invoke(t53551, NM(322), SITE(33702), t53552, uint32_t(2)); }); }), ({ const Value t53553 = K_28567; ({ const Value t53554[] = {add(({ const Value t53555 = Q5_28568; ({ const Value t53556[] = {Value(X_28634)}; invoke(t53555, NM(391), SITE(33703), t53556, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t53553, NM(323), SITE(33704), t53554, uint32_t(2)); }); })}; invoke(t53549, NM(185), SITE(33705), t53550, uint32_t(2)); }); });
}
} }
(void)({ const Value t53562 = ({ const Value t53557 = K_28567; ({ const Value t53558[] = {({ const Value t53559 = K_28567; ({ const Value t53560[] = {f3227(get(st4_28569, NM(1643), SITE(33706)), K_28567, L3_28571), get(L3_28571, NM(49), SITE(33707)), Value(0.4)}; invoke(t53559, NM(263), SITE(33708), t53560, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t53561[] = {Value((num(get(K_28567, NM(397), SITE(33709))) / 1.4))}; call(G.clamp4_255, undefined, t53561, uint32_t(1)); }))))))}; invoke(t53557, NM(262), SITE(33710), t53558, uint32_t(2)); }); }); set(c2_28570, NM(178), t53562, SITE(33711)); t53562; });
(void)({ const double t53563 = 0.8; set(c2_28570, NM(182), Value(t53563), SITE(33712)); t53563; });
(void)({ const Value t53564 = c2_28570; invoke(t53564, NM(183), SITE(33713), nullptr, uint32_t(0)); });
}
}
}
Value row7_28580 = Value(array());
Value at15_28581 = Value(function(w3237, "at15", 2, {row7_28580}, 2)); Value U2_28582 = made(SHAPE(500), {at15_28581, seen2_28577, cells3_28578, thing2_28579, busy3_28574, P15_28575});
if (truthy(get(K_28567, NM(1629), SITE(33714)))) {
{
if (truthy(get(st4_28569, NM(1646), SITE(33715)))) {
(void)({ const Value t53565 = K_28567; ({ const Value t53566[] = {TX(1884), made(SHAPE(501), {Value(47.6)})}; invoke(t53565, NM(1629), SITE(33716), t53566, uint32_t(2)); }); });
}
if (truthy(get(st4_28569, NM(1647), SITE(33717)))) {
(void)({ const Value t53567 = K_28567; ({ const Value t53568[] = {TX(2207), made(SHAPE(501), {Value(46.3)})}; invoke(t53567, NM(1629), SITE(33718), t53568, uint32_t(2)); }); });
}
(void)({ const Value t53569 = K_28567; ({ const Value t53570[] = {TX(210), st4_28569}; invoke(t53569, NM(1629), SITE(33719), t53570, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_28569, NM(1646), SITE(33720)))) {
{
double z_28637 = 47.6; Value a2_28638 = ({ const Value t53571 = Q5_28568; ({ const Value t53572[] = {Value(z_28637)}; invoke(t53571, NM(125), SITE(33721), t53572, uint32_t(1)); }); }); double m3_28639 = ({ Value t53573 = get(K_28567, NM(201), SITE(33722)); (num(t53573) / num(add(Value(z_28637), get(K_28567, NM(313), SITE(33723))))); });
(void)({ const Value t53574 = c2_28570; invoke(t53574, NM(179), SITE(33724), nullptr, uint32_t(0)); });
for (Walk t53575(listed({Value((-0.7)), Value(0.7)})); t53575.next();) { Value e_28640 = t53575.now();
{
const Value t53577 = listOf(({ const Value t53576[] = {K_28567, add(Value(z_28637), e_28640), Value(4.0)}; call(G.span3_2998, undefined, t53576, uint32_t(3)); })); Value x02_28641 = element(t53577, 0.0); Value x12_28642 = element(t53577, 1.0); double p_28643 = Jmax(num(x02_28641), num(a2_28638)); double q2_28644 = Jmin(num(x12_28642), num(({ const Value t53578 = Q5_28568; ({ const Value t53579[] = {Value(z_28637)}; invoke(t53578, NM(126), SITE(33725), t53579, uint32_t(1)); }); })));
if ((q2_28644 > p_28643)) {
{
(void)({ const Value t53580 = c2_28570; ({ const Value t53581[] = {({ const Value t53582 = K_28567; ({ const Value t53583[] = {Value(p_28643), add(Value(z_28637), e_28640)}; invoke(t53582, NM(322), SITE(33726), t53583, uint32_t(2)); }); }), ({ const Value t53584 = K_28567; ({ const Value t53585[] = {add(({ const Value t53586 = Q5_28568; ({ const Value t53587[] = {Value(p_28643)}; invoke(t53586, NM(391), SITE(33727), t53587, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28637), e_28640)}; invoke(t53584, NM(323), SITE(33728), t53585, uint32_t(2)); }); })}; invoke(t53580, NM(186), SITE(33729), t53581, uint32_t(2)); }); });
{ double X_28645 = (std::ceil((p_28643 / 20.0)) * 20.0);
for (; (X_28645 < q2_28644); (void)(X_28645 = (X_28645 + 20.0))) {
(void)({ const Value t53589 = c2_28570; ({ const Value t53590[] = {({ const Value t53591 = K_28567; ({ const Value t53592[] = {Value(X_28645), add(Value(z_28637), e_28640)}; invoke(t53591, NM(322), SITE(33730), t53592, uint32_t(2)); }); }), ({ const Value t53593 = K_28567; ({ const Value t53594[] = {add(({ const Value t53595 = Q5_28568; ({ const Value t53596[] = {Value(X_28645)}; invoke(t53595, NM(391), SITE(33731), t53596, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28637), e_28640)}; invoke(t53593, NM(323), SITE(33732), t53594, uint32_t(2)); }); })}; invoke(t53589, NM(185), SITE(33733), t53590, uint32_t(2)); }); });
} }
(void)({ const Value t53597 = c2_28570; ({ const Value t53598[] = {({ const Value t53599 = K_28567; ({ const Value t53600[] = {Value(q2_28644), add(Value(z_28637), e_28640)}; invoke(t53599, NM(322), SITE(33734), t53600, uint32_t(2)); }); }), ({ const Value t53601 = K_28567; ({ const Value t53602[] = {add(({ const Value t53603 = Q5_28568; ({ const Value t53604[] = {Value(q2_28644)}; invoke(t53603, NM(391), SITE(33735), t53604, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28637), e_28640)}; invoke(t53601, NM(323), SITE(33736), t53602, uint32_t(2)); }); })}; invoke(t53597, NM(185), SITE(33737), t53598, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t53607 = ({ const Value t53605 = K_28567; ({ const Value t53606[] = {f3227(listed({Value(176.0), Value(184.0), Value(188.0)}), K_28567, L3_28571), Value(0.8)}; invoke(t53605, NM(262), SITE(33738), t53606, uint32_t(2)); }); }); set(c2_28570, NM(178), t53607, SITE(33739)); t53607; });
(void)({ const double t53608 = 1.0; set(c2_28570, NM(182), Value(t53608), SITE(33740)); t53608; });
(void)({ const Value t53609 = c2_28570; invoke(t53609, NM(183), SITE(33741), nullptr, uint32_t(0)); });
for (Walk t53610(({ const Value t53612[] = {Q5_28568, Value(z_28637), time_28572}; call(G.tramsAt_3001, undefined, t53612, uint32_t(3)); })); t53610.next();) { const Value t53611 = t53610.now(); needObject(t53611); Value X_28646 = get(t53611, NM(113), SITE(33742)); Value d_28647 = get(t53611, NM(247), SITE(33743)); Value j_28648 = get(t53611, NM(381), SITE(33744));
{
double zz_28649 = (z_28637 + (truthy(j_28648) ? 1.3 : (-1.3)));
(void)f3237(Value(zz_28649), Value(function(w3238, "", 0, {X_28646, d_28647, a2_28638, Q5_28568, Value(z_28637), K_28567, j_28648, Value(zz_28649), L3_28571, Value(m3_28639)}, 2)), row7_28580);
}
}
}
}
}
(void)f3229(Value(54.0), Value(9.0), Value(function(w3240, "", 2, {st4_28569, seen2_28577, at15_28581, K_28567, Q5_28568, U2_28582, thing2_28579, busy3_28574, time_28572, c2_28570, row7_28580}, 2)), K_28567, Q5_28568);
double S37_28583 = (num(get(st4_28569, NM(160), SITE(33745))) * num(busy3_28574));
if (!equal(get(Q5_28568, NM(57), SITE(33746)), TX(1875))) {
(void)f3237(Value(51.0), Value(function(w3250, "", 0, {K_28567, Q5_28568, Value(S37_28583), st4_28569}, 2)), row7_28580);
}
(void)f3237(Value(45.2), Value(function(w3251, "", 0, {K_28567, Q5_28568, Value(S37_28583), st4_28569}, 2)), row7_28580);
(void)f3237(Value(41.4), Value(function(w3252, "", 0, {K_28567, Q5_28568, Value(S37_28583), st4_28569}, 2)), row7_28580);
(void)f3237(Value(39.7), Value(function(w3253, "", 0, {K_28567, Q5_28568, Value(S37_28583), st4_28569}, 2)), row7_28580);
if (truthy(get(st4_28569, NM(1648), SITE(33747)))) {
(void)f3237(Value(40.4), Value(function(w3254, "", 0, {K_28567, Q5_28568, st4_28569}, 2)), row7_28580);
}
for (Walk t53613(({ const Value t53619 = ({ Value t53615; t53615 = ({ const Value t53616 = st4_28569; const Value t53617 = get(t53616, NM(1649), SITE(33748)); if (t53617.none()) goto L53614; ({ const Value t53618[] = {K_28567, Q5_28568, U2_28582}; call(t53617, t53616, t53618, uint32_t(3)); }); }); L53614: t53615; }); truthy(t53619) ? t53619 : Value(array()); })); t53613.next();) { Value q2_28674 = t53613.now();
(void)({ const Value t53620 = row7_28580; ({ const Value t53621[] = {q2_28674}; invoke(t53620, NM(2), SITE(33749), t53621, uint32_t(1)); }); });
}
if (truthy(get(st4_28569, NM(1650), SITE(33750)))) {
for (Walk t53622(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t53622.next();) { const Value t53623 = listOf(t53622.now()); Value v_28675 = element(t53623, 0.0); Value G17_28676 = element(t53623, 1.0); Value k_28677 = element(t53623, 2.0);
(void)({ double t53624 = (less(v_28675, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28569, NM(1646), SITE(33751))) ? 1.0 : 0.0))); f3237(Value(t53624), Value(function(w3255, "", 0, {K_28567, Q5_28568, v_28675, st4_28569, G17_28676, busy3_28574, k_28677}, 2)), row7_28580); });
}
}
if (truthy(get(st4_28569, NM(1651), SITE(33752)))) {
{ Box* e_28678 = box(Value(0.0));
for (bool t53625 = false;; t53625 = true) { if (t53625) { e_28678 = box(e_28678->v); (e_28678->v = Value((num(e_28678->v) + 1.0)));
 } if (!({ Value t53626 = e_28678->v; less(t53626, get(st4_28569, NM(1651), SITE(33753)), 0); })) break;
(void)({ double t53627 = (40.0 + (num(e_28678->v) * 0.7)); f3237(Value(t53627), Value(function(w3256, "", 0, {K_28567, Q5_28568, Value(reinterpret_cast<uint64_t>(e_28678), 0), busy3_28574}, 2)), row7_28580); });
} }
}
if (truthy(({ const Value t53628 = get(st4_28569, NM(1647), SITE(33754)); !truthy(t53628) ? t53628 : Value(!truthy(get(K_28567, NM(1629), SITE(33755)))); }))) {
(void)f3237(Value(46.3), Value(function(w3258, "", 0, {K_28567, Q5_28568}, 2)), row7_28580);
}
(void)({ const Value t53629 = row7_28580; ({ const Value t53630[] = {Value(function(w3259, "", 2, {}, 2))}; invoke(t53629, NM(68), SITE(33756), t53630, uint32_t(1)); }); });
for (Walk t53631(row7_28580); t53631.next();) { Value q2_28682 = t53631.now();
(void)({ const Value t53632 = q2_28682; const Value t53633 = element(t53632, Value(1.0)); call(t53633, t53632, nullptr, uint32_t(0)); });
}
return undefined;
}
// t 93610
Value f3316(Value q2_29060, Value K_29044) { 
return ({ const Value t54863 = K_29044; ({ const Value t54864[] = {({ const Value t54865 = K_29044; ({ const Value t54866[] = {({ const Value t54867 = get(K_29044, NM(191), SITE(34414)); ({ const Value t54868[] = {q2_29060}; invoke(t54867, NM(296), SITE(34415), t54868, uint32_t(1)); }); }), get(get(K_29044, NM(191), SITE(34416)), NM(79), SITE(34417)), Value(0.1)}; invoke(t54865, NM(263), SITE(34418), t54866, uint32_t(3)); }); })}; invoke(t54863, NM(262), SITE(34419), t54864, uint32_t(1)); }); });
}
// PY 94078
Value w3370(const Call& c) { (void)c;     Value h4_29405 = c[0]; 
return Value((-num(h4_29405)));
}
// frame2 94977
Value f3419(Value K_29842, Value q2_29843, Value S37_29844, Value X_29845) { Globals& G = *now_; 
Value k_29846 = ({ const Value t56490 = get(q2_29843, NM(1619), SITE(35478)); ({ const Value t56491[] = {X_29845}; invoke(t56490, NM(382), SITE(35479), t56491, uint32_t(1)); }); }); Value o_29847 = element(get(S37_29844, NM(142), SITE(35480)), k_29846); bool move3_29848 = (std::fabs(num(element(get(S37_29844, NM(187), SITE(35481)), k_29846))) > 0.01); const Value t56492 = K_29842; needObject(t56492); Value c2_29849 = get(t56492, NM(159), SITE(35482)); Value f3_29850 = get(t56492, NM(201), SITE(35483)); Value dz_29851 = get(t56492, NM(313), SITE(35484)); Value time_29852 = get(t56492, NM(153), SITE(35485)); double m3_29853 = (num(f3_29850) / num(add(G.Z0_3064, dz_29851))); double m1_29854 = (num(f3_29850) / num(add(G.Z1_3065, dz_29851))); const Value t56494 = ({ const Value t56493[] = {K_29842, X_29845}; call(G.quadOf_3092, undefined, t56493, uint32_t(2)); }); needObject(t56494); Value p_29855 = get(t56494, NM(253), SITE(35486)); Value quad2_29856 = get(t56494, NM(1660), SITE(35487)); double s2_29857 = (less(get(K_29842, NM(78), SITE(35488)), X_29845, 1) ? 1.0 : (-1.0)); double r_29858 = Jmax(0.0, (num(k_29846) - 1.0)); double light5_29859 = 0.8; Value steel_29860 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_29861 = ({ double t56496 = ({ double t56495 = G.GATE_2898; (t56495 - G.HALF3_3067); }); (t56496 + (G.HALF3_3067 * num(o_29847))); });
{
Value P16_29867 = ({ Arr* t56497 = array(4); t56497->push(K_29842); spread(t56497, ({ const Value t56498[] = {Value((num(G.Z1_3065) - 0.1)), Value(0.0)}; call(p_29855, undefined, t56498, uint32_t(2)); })); t56497->push(Value(m1_29854)); t56497->push(({ const Value t56499 = K_29842; ({ const Value t56500[] = {G.BLACK17_3069, Value(0.6)}; invoke(t56499, NM(262), SITE(35489), t56500, uint32_t(2)); }); })); const Value t56497r = call(G.pen5_2492, undefined, t56497->a, uint32_t(t56497->n)); keep(t56497); t56497r; });
(void)({ const double t56501 = 0.8; set(c2_29849, NM(182), Value(t56501), SITE(35490)); t56501; });
(void)({ const Value t56502 = P16_29867; ({ const Value t56503[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_3066), ({ const Value t56504[] = {K_29842, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_29859)}; call(G.lit5_3074, undefined, t56504, uint32_t(3)); }), Value(true)}; invoke(t56502, NM(112), SITE(35491), t56503, uint32_t(6)); }); });
(void)({ const Value t56505 = P16_29867; ({ const Value t56506[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_3066), ({ const Value t56507[] = {K_29842, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_29859)}; call(G.lit5_3074, undefined, t56507, uint32_t(3)); }), Value(true)}; invoke(t56505, NM(112), SITE(35492), t56506, uint32_t(6)); }); });
for (Walk t56508(listed({Value((-0.42)), Value(0.3)})); t56508.next();) { Value e_29871 = t56508.now();
(void)({ const Value t56509 = P16_29867; ({ const Value t56510[] = {e_29871, Value(0.0), Value(0.12), Value(G.H3_3066), ({ const Value t56511[] = {K_29842, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_29859)}; call(G.lit5_3074, undefined, t56511, uint32_t(3)); }), Value(false)}; invoke(t56509, NM(112), SITE(35493), t56510, uint32_t(6)); }); });
}
double w2_29868 = (1.0 + (3.2 * (1.0 - num(o_29847))));
(void)({ const Value t56512 = P16_29867; ({ const Value t56513[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_3066)}), listed({Value((-0.85)), Value((w2_29868 + 1.0))})})}), ({ const Value t56514[] = {K_29842, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_29859)}; call(G.lit5_3074, undefined, t56514, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_29854)))}; invoke(t56512, NM(275), SITE(35494), t56513, uint32_t(3)); }); });
(void)({ const Value t56515 = P16_29867; ({ const Value t56516[] = {Value((-1.1)), Value((w2_29868 - 0.4)), Value(0.5), Value(1.4), ({ const Value t56517[] = {K_29842, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_29859)}; call(G.lit5_3074, undefined, t56517, uint32_t(3)); }), Value(true)}; invoke(t56515, NM(112), SITE(35495), t56516, uint32_t(6)); }); });
Value col_29869 = (less(o_29847, Value(0.97), 1) ? G.GREEN4_3071 : ((move3_29848 || less(o_29847, Value(0.0), 1)) ? G.AMBER_2945 : G.RED15_3070)); Value on13_29870 = ({ const bool t56518 = less(o_29847, Value(0.97), 1); t56518 ? Value(t56518) : (move3_29848 ? Value((Jmod((num(time_29852) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t56519 = P16_29867; ({ const Value t56520[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t56521[] = {K_29842, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3074, undefined, t56521, uint32_t(3)); }), Value(true)}; invoke(t56519, NM(112), SITE(35496), t56520, uint32_t(6)); }); });
for (Walk t56522(listed({listed({Value(0.0), G.GREEN4_3071}), listed({Value(1.0), G.AMBER_2945}), listed({Value(2.0), G.RED15_3070})})); t56522.next();) { const Value t56523 = listOf(t56522.now()); Value e_29872 = element(t56523, 0.0); Value q__29873 = element(t56523, 1.0);
(void)({ const Value t56524 = P16_29867; ({ const Value t56525[] = {Value(0.84), Value((2.5 + (num(e_29872) * 0.7))), Value(0.17), ({ const Value t56526 = K_29842; ({ const Value t56527[] = {q__29873, Value((truthy(({ const bool t56528 = equal(q__29873, col_29869); !t56528 ? Value(t56528) : on13_29870; })) ? 1.0 : 0.16))}; invoke(t56526, NM(262), SITE(35497), t56527, uint32_t(2)); }); }), Value(false)}; invoke(t56524, NM(261), SITE(35498), t56525, uint32_t(5)); }); });
}
if (truthy(on13_29870)) {
(void)({ const Value t56529[] = {K_29842, ({ const Value t56530 = P16_29867; ({ const Value t56531[] = {Value(0.84)}; invoke(t56530, NM(113), SITE(35499), t56531, uint32_t(1)); }); }), ({ const Value t56532 = P16_29867; ({ const Value t56533[] = {Value((2.5 + (num(({ const Value t56534 = listed({G.GREEN4_3071, G.AMBER_2945, G.RED15_3070}); ({ const Value t56535[] = {col_29869}; invoke(t56534, NM(382), SITE(35500), t56535, uint32_t(1)); }); })) * 0.7)))}; invoke(t56532, NM(270), SITE(35501), t56533, uint32_t(1)); }); }), Value((2.2 * m1_29854)), col_29869, Value(0.55)}; call(G.glow3_2493, undefined, t56529, uint32_t(6)); });
}
(void)({ const Value t56536 = P16_29867; ({ const Value t56537[] = {Value(toStr(add(k_29846, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t56538[] = {K_29842, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3074, undefined, t56538, uint32_t(3)); })}; invoke(t56536, NM(39), SITE(35502), t56537, uint32_t(5)); }); });
}
double h1_29862 = (({ double t56539 = G.H3_3066; (t56539 + G.HALF3_3067); }) + 0.9); Value wall5_29863 = ({ const Value t56540[] = {K_29842, (equal(get(q2_29843, NM(57), SITE(35503)), TX(1511)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_29843, NM(57), SITE(35506)), TX(1511)) ? ({ const Value t56541[] = {Value(0.9), Value(0.3), get(get(K_29842, NM(191), SITE(35504)), NM(223), SITE(35505))}; call(G.mix3_256, undefined, t56541, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3074, undefined, t56540, uint32_t(3)); });
(void)({ const Value t56542[] = {G.Z0_3064, G.Z1_3065, Value(G.H3_3066), Value(h1_29862), wall5_29863, Value((1.5 * s2_29857)), Value((1.5 * s2_29857)), Value(0.4)}; call(quad2_29856, undefined, t56542, uint32_t(8)); });
(void)({ const Value t56543[] = {G.Z0_3064, G.Z1_3065, Value((G.H3_3066 - 0.02)), Value((G.H3_3066 + 0.02)), wall5_29863, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_29856, undefined, t56543, uint32_t(8)); });
Value P15_29864 = ({ Arr* t56544 = array(4); t56544->push(K_29842); spread(t56544, ({ const Value t56545[] = {G.Z0_3064, Value(0.0)}; call(p_29855, undefined, t56545, uint32_t(2)); })); t56544->push(Value(m3_29853)); t56544->push(({ const Value t56546 = K_29842; ({ const Value t56547[] = {G.BLACK17_3069, Value(0.6)}; invoke(t56546, NM(262), SITE(35507), t56547, uint32_t(2)); }); })); const Value t56544r = call(G.pen5_2492, undefined, t56544->a, uint32_t(t56544->n)); keep(t56544); t56544r; });
(void)({ const double t56548 = 0.9; set(c2_29849, NM(182), Value(t56548), SITE(35508)); t56548; });
(void)({ const Value t56549 = P15_29864; ({ const Value t56550[] = {Value((-1.5)), Value(G.H3_3066), Value(3.0), Value((h1_29862 - G.H3_3066)), wall5_29863, Value(true)}; invoke(t56549, NM(112), SITE(35509), t56550, uint32_t(6)); }); });
(void)({ const Value t56551 = P15_29864; ({ const Value t56552[] = {Value((-1.15)), Value(G.H3_3066), Value(2.3), Value(((h1_29862 - G.H3_3066) - 0.3)), ({ const Value t56553[] = {K_29842, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3074, undefined, t56553, uint32_t(3)); }), Value(true)}; invoke(t56551, NM(112), SITE(35510), t56552, uint32_t(6)); }); });
for (Walk t56554(listed({Value(((-G.T2_3093) - 0.16)), Value((G.T2_3093 + 0.04))})); t56554.next();) { Value e_29874 = t56554.now();
(void)({ const Value t56555 = P15_29864; ({ const Value t56556[] = {e_29874, Value(G.H3_3066), Value(0.12), Value((G.HALF3_3067 + 0.3)), ({ const Value t56557[] = {K_29842, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3074, undefined, t56557, uint32_t(3)); }), Value(false)}; invoke(t56555, NM(112), SITE(35511), t56556, uint32_t(6)); }); });
}
double top3_29865 = (y_29861 + G.HALF3_3067);
if ((top3_29865 > G.H3_3066)) {
(void)f3420(K_29842, P15_29864, Jmax(G.H3_3066, y_29861), top3_29865, MISSING);
}
double w_29866 = (y_29861 * 1.4);
for (Walk t56558(listed({Value((-0.62)), Value(0.62)})); t56558.next();) { Value e_29875 = t56558.now();
{
(void)({ const Value t56559 = P15_29864; ({ const Value t56560[] = {e_29875, Value((h1_29862 - 0.62)), Value(0.27), ({ const Value t56561[] = {K_29842, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3074, undefined, t56561, uint32_t(3)); }), Value(true)}; invoke(t56559, NM(261), SITE(35512), t56560, uint32_t(5)); }); });
(void)({ const Value t56562 = P15_29864; ({ const Value t56563[] = {listed({listed({listed({Value((num(e_29875) - (0.24 * std::cos(w_29866)))), Value(((h1_29862 - 0.62) - (0.24 * std::sin(w_29866))))}), listed({add(e_29875, Value((0.24 * std::cos(w_29866)))), Value(((h1_29862 - 0.62) + (0.24 * std::sin(w_29866))))})})}), ({ const Value t56564[] = {K_29842, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3074, undefined, t56564, uint32_t(3)); }), Value(1.0)}; invoke(t56562, NM(275), SITE(35513), t56563, uint32_t(3)); }); });
}
}
(void)({ const Value t56565 = P15_29864; ({ const Value t56566[] = {listed({listed({listed({Value((-0.62)), Value((h1_29862 - 0.35))}), listed({Value(0.62), Value((h1_29862 - 0.35))})}), listed({listed({Value(0.0), Value((h1_29862 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_3066, top3_29865))})})}), ({ const Value t56567[] = {K_29842, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3074, undefined, t56567, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_29853)))}; invoke(t56565, NM(275), SITE(35514), t56566, uint32_t(3)); }); });
(void)({ const Value t56568[] = {K_29842, ({ const Value t56569 = P15_29864; ({ const Value t56570[] = {Value(0.0)}; invoke(t56569, NM(113), SITE(35515), t56570, uint32_t(1)); }); }), ({ const Value t56571 = P15_29864; ({ const Value t56572[] = {Value((h1_29862 - 0.5))}; invoke(t56571, NM(270), SITE(35516), t56572, uint32_t(1)); }); }), Value((1.6 * m3_29853)), G.WARM20_2941, Value(0.3)}; call(G.glow3_2493, undefined, t56568, uint32_t(6)); });
(void)({ r_29858; undefined; });
if ((equal(k_29846, Value(0.0)) || equal(k_29846, Value((num(lengthOf(get(q2_29843, NM(1619), SITE(35517)), SITE(35518))) - 1.0))))) {
{
double out10_29876 = (truthy(k_29846) ? 1.0 : (-1.0));
if (({ Value t56573 = get(q2_29843, NM(114), SITE(35519)); equal(t56573, Value((truthy(k_29846) ? (-1.0) : 1.0))); })) {
{
double Y_29877 = (h1_29862 + 0.3);
for (Walk t56574(listed({Value((-1.35)), Value(1.05)})); t56574.next();) { Value e_29878 = t56574.now();
(void)({ const Value t56575 = P15_29864; ({ const Value t56576[] = {e_29878, Value((h1_29862 - 0.1)), Value(0.3), Value(0.5), ({ const Value t56577[] = {K_29842, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3074, undefined, t56577, uint32_t(3)); }), Value(true)}; invoke(t56575, NM(112), SITE(35520), t56576, uint32_t(6)); }); });
}
(void)({ const Value t56578 = P15_29864; ({ const Value t56579[] = {Value((-3.2)), Value(Y_29877), Value(6.4), Value(1.05), ({ const Value t56580[] = {K_29842, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3074, undefined, t56580, uint32_t(3)); }), Value(true)}; invoke(t56578, NM(112), SITE(35521), t56579, uint32_t(6)); }); });
(void)({ const Value t56581 = P15_29864; ({ const Value t56582[] = {({ const Value t56583 = get(q2_29843, NM(65), SITE(35522)); invoke(t56583, NM(1598), SITE(35523), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_29877 + 0.28)), Value(0.74), ({ const Value t56584 = K_29842; ({ const Value t56585[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t56584, NM(262), SITE(35524), t56585, uint32_t(1)); }); })}; invoke(t56581, NM(39), SITE(35525), t56582, uint32_t(5)); }); });
}
}
(void)({ out10_29876; undefined; });
}
}
return undefined;
}
// function 95245
Value w3448(const Call& c) { (void)c;     Value v_30047 = c[0]; 
return Value((num(v_30047) * 0.8));
}
// frame5 96080
Value f3459(double d_30115, double y_30116, double t_30117, Value x_30105, double r_30109) { 
return listed({listed({Value((num(x_30105) - d_30115)), Value(y_30116)}), listed({Value((num(x_30105) - d_30115)), Value((t_30117 - r_30109))}), listed({Value(((num(x_30105) - d_30115) + r_30109)), Value(t_30117)}), listed({Value((num(add(add(x_30105, Value(1.0)), Value(d_30115))) - r_30109)), Value(t_30117)}), listed({add(add(x_30105, Value(1.0)), Value(d_30115)), Value((t_30117 - r_30109))}), listed({add(add(x_30105, Value(1.0)), Value(d_30115)), Value(y_30116)})});
}
// function 96515
Value w3494(const Call& c) { (void)c;   const Value x_30393 = c.fn->held_()[0]; const Value R4_30394 = c.fn->held_()[1]; const Value h4_30400 = c.fn->held_()[2];  Value __30407 = c[0]; Value i_30408 = c[1]; 
double a2_30409 = (M_PI * (1.0 - (num(i_30408) / 24.0)));
return listed({add(x_30393, Value((std::cos(a2_30409) * num(R4_30394)))), Value(((std::sin(a2_30409) * num(R4_30394)) * num(h4_30400)))});
}
// fuji 97943
Value f3520(Value K_30559) { Globals& G = *now_; 
const Value t58077 = K_30559; needObject(t58077); Value c2_30560 = get(t58077, NM(159), SITE(36439)); Value L3_30561 = get(t58077, NM(191), SITE(36440)); Value css12_30562 = get(t58077, NM(262), SITE(36441)); Value mixc17_30563 = get(t58077, NM(263), SITE(36442)); Value world_30564 = get(t58077, NM(149), SITE(36443)); Value here3_30565 = get(t58077, NM(150), SITE(36444)); Value here__30566 = ({ const Value t58078 = world_30564; ({ const Value t58079[] = {get(K_30559, NM(78), SITE(36445))}; invoke(t58078, NM(117), SITE(36446), t58079, uint32_t(1)); }); }); Value far7_30567 = get(get(here__30566, NM(120), SITE(36447)), NM(1666), SITE(36448)); double on13_30568 = std::fabs(((2.0 * num(({ const Value t58080 = world_30564; ({ const Value t58081[] = {get(K_30559, NM(78), SITE(36449)), Value(function(w3521, "", 1, {}, 2))}; invoke(t58080, NM(328), SITE(36450), t58081, uint32_t(2)); }); }))) - 1.0));
Value X_30569 = null;
if ((on13_30568 < 0.02)) {
return undefined;
}
if (truthy(far7_30567)) {
{
Value a2_30589 = get(here__30566, NM(128), SITE(36451)); Value b_30590 = get(here__30566, NM(76), SITE(36452));
{ Value q2_30591 = undefined;
for (; truthy(({ const Value t58086 = get(get((q2_30591 = ({ const Value t58083 = world_30564; ({ const Value t58084[] = {Value((num(a2_30589) - 1.0))}; invoke(t58083, NM(117), SITE(36453), t58084, uint32_t(1)); }); })), NM(120), SITE(36454)), NM(1666), SITE(36455)); !truthy(t58086) ? t58086 : Value((({ Value t58085 = get(here__30566, NM(128), SITE(36456)); (num(t58085) - num(a2_30589)); }) < 60000.0)); })); ) {
(void)(a2_30589 = get(q2_30591, NM(128), SITE(36457)));
} }
{ Value q2_30592 = undefined;
for (; truthy(({ const Value t58091 = get(get((q2_30592 = ({ const Value t58088 = world_30564; ({ const Value t58089[] = {add(b_30590, Value(1.0))}; invoke(t58088, NM(117), SITE(36458), t58089, uint32_t(1)); }); })), NM(120), SITE(36459)), NM(1666), SITE(36460)); !truthy(t58091) ? t58091 : Value((({ Value t58090 = b_30590; (num(t58090) - num(get(here__30566, NM(76), SITE(36461)))); }) < 60000.0)); })); ) {
(void)(b_30590 = get(q2_30592, NM(76), SITE(36462)));
} }
(void)(X_30569 = Value((num(({ Value t58092 = a2_30589; add(t58092, b_30590); })) / 2.0)));
}
} else {
(void)(X_30569 = ({ const Value t58093[] = {world_30564, get(K_30559, NM(78), SITE(36463))}; call(G.placeOf_3269, undefined, t58093, uint32_t(2)); }));
}
if (looseEqual(X_30569, null)) {
return undefined;
}
double D10_30570 = (truthy(far7_30567) ? 98000.0 : 14500.0); Value x_30571 = ({ const Value t58094 = K_30559; ({ const Value t58095[] = {X_30569, Value(D10_30570)}; invoke(t58094, NM(322), SITE(36464), t58095, uint32_t(2)); }); }); double u_30572 = ((num(get(K_30559, NM(201), SITE(36465))) / D10_30570) * 1000.0);
if ((less(x_30571, Value((num(get(get(K_30559, NM(112), SITE(36466)), NM(7), SITE(36467))) - (26.0 * u_30572))), 0) || less(x_30571, add(get(K_30559, NM(326), SITE(36468)), Value((26.0 * u_30572))), 1))) {
return undefined;
}
double clear2_30573 = ({ double t58101 = ({ double t58098 = (1.0 - num(({ const Value t58096[] = {get(here3_30565, NM(206), SITE(36469)), Value(0.62), Value(0.93)}; call(G.ease_258, undefined, t58096, uint32_t(3)); }))); (t58098 * (1.0 - num(({ const Value t58097[] = {get(here3_30565, NM(133), SITE(36470)), Value(0.02), Value(0.2)}; call(G.ease_258, undefined, t58097, uint32_t(3)); })))); }); (t58101 * (1.0 - num(({ const Value t58099[] = {({ const Value t58100 = get(here3_30565, NM(1185), SITE(36471)); truthy(t58100) ? t58100 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_258, undefined, t58099, uint32_t(3)); })))); });
if ((clear2_30573 < 0.02)) {
return undefined;
}
Value d_30574 = ({ const Value t58102[] = {K_30559}; call(G.dayOf2_3212, undefined, t58102, uint32_t(1)); }); Value base10_30575 = ({ const Value t58103 = K_30559; ({ const Value t58104[] = {Value((truthy(far7_30567) ? 100.0 : 380.0)), Value(D10_30570)}; invoke(t58103, NM(323), SITE(36472), t58104, uint32_t(2)); }); }); double sun_30577 = ((std::sin(({ Value t58107 = get(get(get(K_30559, NM(346), SITE(36473)), NM(291), SITE(36474)), NM(352), SITE(36475)); (num(t58107) - (num(({ const Value t58105 = world_30564; ({ const Value t58106[] = {get(K_30559, NM(78), SITE(36476))}; invoke(t58105, NM(437), SITE(36477), t58106, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_30578 = ({ const Value t58108[] = {d_30574, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3216, undefined, t58108, uint32_t(5)); }); double al_30579 = ((clear2_30573 * on13_30568) * (truthy(far7_30567) ? 0.75 : 1.0));
Value air_30580 = (truthy(far7_30567) ? Value(0.74) : ({ const Value t58109[] = {Value(0.56), Value(0.42), ({ const Value t58110[] = {get(get(get(K_30559, NM(346), SITE(36478)), NM(291), SITE(36479)), NM(349), SITE(36480)), Value(0.05), Value(0.5)}; call(G.ease_258, undefined, t58110, uint32_t(3)); })}; call(G.mix3_256, undefined, t58109, uint32_t(3)); })); Value rock3_30581 = ({ const Value t58111[] = {({ const Value t58112[] = {({ const Value t58113 = L3_30561; ({ const Value t58114[] = {({ const Value t58115[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_30578}; call(G.rgb7_3219, undefined, t58115, uint32_t(3)); })}; invoke(t58113, NM(224), SITE(36481), t58114, uint32_t(1)); }); }), get(L3_30561, NM(302), SITE(36482)), air_30580}; call(mixc17_30563, undefined, t58112, uint32_t(3)); }), get(L3_30561, NM(79), SITE(36483)), Value((0.25 * (1.0 - num(get(L3_30561, NM(292), SITE(36484))))))}; call(mixc17_30563, undefined, t58111, uint32_t(3)); }); Value snow2_30582 = ({ const Value t58116[] = {({ const Value t58117[] = {({ const Value t58118 = L3_30561; ({ const Value t58119[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t58118, NM(224), SITE(36485), t58119, uint32_t(1)); }); }), get(L3_30561, NM(302), SITE(36486)), Value((num(air_30580) * 0.42))}; call(mixc17_30563, undefined, t58117, uint32_t(3)); }), get(L3_30561, NM(79), SITE(36487)), Value((0.5 * (1.0 - num(get(L3_30561, NM(292), SITE(36488))))))}; call(mixc17_30563, undefined, t58116, uint32_t(3)); });
Value flat11_30584 = ({ const Value t58120 = K_30559; ({ const Value t58121[] = {Value(0.0), Value(D10_30570)}; invoke(t58120, NM(323), SITE(36489), t58121, uint32_t(2)); }); });
if (!truthy(get(K_30559, NM(1506), SITE(36490)))) {
return f3524(c2_30560, al_30579, x_30571, u_30572, base10_30575, css12_30562, rock3_30581, mixc17_30563, L3_30561, d_30574, snow2_30582, far7_30567, sun_30577);
}
double w_30586 = ({ Value t58122 = get(K_30559, NM(326), SITE(36491)); (num(t58122) - num(get(get(K_30559, NM(112), SITE(36492)), NM(7), SITE(36493)))); });
(void)({ const Value t58123 = c2_30560; invoke(t58123, NM(35), SITE(36494), nullptr, uint32_t(0)); });
(void)({ const Value t58124 = c2_30560; invoke(t58124, NM(179), SITE(36495), nullptr, uint32_t(0)); });
(void)({ const Value t58125 = c2_30560; ({ const Value t58126[] = {get(get(K_30559, NM(112), SITE(36496)), NM(7), SITE(36497)), get(get(K_30559, NM(112), SITE(36498)), NM(8), SITE(36499)), Value(w_30586), Value((({ Value t58127 = get(K_30559, NM(656), SITE(36500)); (num(t58127) - num(get(get(K_30559, NM(112), SITE(36501)), NM(8), SITE(36502)))); }) + 0.5))}; invoke(t58125, NM(244), SITE(36503), t58126, uint32_t(4)); }); });
(void)({ const Value t58128 = c2_30560; invoke(t58128, NM(316), SITE(36504), nullptr, uint32_t(0)); });
(void)f3524(c2_30560, al_30579, x_30571, u_30572, base10_30575, css12_30562, rock3_30581, mixc17_30563, L3_30561, d_30574, snow2_30582, far7_30567, sun_30577);
(void)({ const Value t58129 = c2_30560; invoke(t58129, NM(40), SITE(36505), nullptr, uint32_t(0)); });
double calm2_30587 = (0.5 * (1.0 - (1.15 * num(({ const Value t58130[] = {K_30559}; call(G.roughOf_520, undefined, t58130, uint32_t(1)); })))));
if (truthy(({ const bool t58134 = ((calm2_30587 > 0.04) && !truthy(far7_30567)); !t58134 ? Value(t58134) : ({ const Value t58133 = get(({ Value t58131 = get(K_30559, NM(399), SITE(36506)); element(t58131, get(K_30559, NM(400), SITE(36507))); }), NM(447), SITE(36508)); truthy(t58133) ? t58133 : get(({ Value t58132 = get(K_30559, NM(399), SITE(36509)); element(t58132, get(K_30559, NM(402), SITE(36510))); }), NM(447), SITE(36511)); }); }))) {
{
(void)({ const Value t58135 = c2_30560; invoke(t58135, NM(35), SITE(36512), nullptr, uint32_t(0)); });
(void)({ const Value t58136 = c2_30560; invoke(t58136, NM(179), SITE(36513), nullptr, uint32_t(0)); });
(void)({ const Value t58137 = c2_30560; ({ const Value t58138[] = {get(get(K_30559, NM(112), SITE(36514)), NM(7), SITE(36515)), get(K_30559, NM(656), SITE(36516)), Value(w_30586), Value(({ Value t58139 = get(K_30559, NM(320), SITE(36517)); (num(t58139) - num(get(K_30559, NM(656), SITE(36518)))); }))}; invoke(t58137, NM(244), SITE(36519), t58138, uint32_t(4)); }); });
(void)({ const Value t58140 = c2_30560; invoke(t58140, NM(316), SITE(36520), nullptr, uint32_t(0)); });
(void)({ const Value t58141 = c2_30560; ({ const Value t58142[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat11_30584)))}; invoke(t58141, NM(1533), SITE(36521), t58142, uint32_t(6)); }); });
(void)({ const Value t58143 = c2_30560; const Value t58145 = get(t58143, NM(30), SITE(36522)); const double t58146 = (num(t58145) * calm2_30587); set(t58143, NM(30), Value(t58146), SITE(36523)); t58146; });
(void)f3524(c2_30560, al_30579, x_30571, u_30572, base10_30575, css12_30562, rock3_30581, mixc17_30563, L3_30561, d_30574, snow2_30582, far7_30567, sun_30577);
(void)({ const Value t58147 = c2_30560; invoke(t58147, NM(40), SITE(36524), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// path4 98056
Value f3533(Value c2_30631, Value l1_30661, Value r12_30662, Value l2_30663, Value r22_30664, Value ya_30665, Value yb_30666, Value yc_30667, Value yd_30668) { 
(void)({ const Value t58361 = c2_30631; invoke(t58361, NM(179), SITE(36632), nullptr, uint32_t(0)); });
(void)({ const Value t58362 = c2_30631; ({ Arr* t58363 = array(1); spread(t58363, f3532(0.0, 0.0, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668)); const Value t58363r = invoke(t58362, NM(186), SITE(36633), t58363->a, uint32_t(t58363->n)); keep(t58363); t58363r; }); });
(void)({ const Value t58364 = c2_30631; ({ Arr* t58365 = array(1); spread(t58365, f3532(1.0, 0.0, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668)); const Value t58365r = invoke(t58364, NM(185), SITE(36634), t58365->a, uint32_t(t58365->n)); keep(t58365); t58365r; }); });
(void)({ const Value t58366 = c2_30631; ({ Arr* t58367 = array(1); spread(t58367, f3532(1.0, 1.0, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668)); const Value t58367r = invoke(t58366, NM(185), SITE(36635), t58367->a, uint32_t(t58367->n)); keep(t58367); t58367r; }); });
(void)({ const Value t58368 = c2_30631; ({ Arr* t58369 = array(1); spread(t58369, f3532(0.0, 1.0, l1_30661, r12_30662, l2_30663, r22_30664, ya_30665, yb_30666, yc_30667, yd_30668)); const Value t58369r = invoke(t58368, NM(185), SITE(36636), t58369->a, uint32_t(t58369->n)); keep(t58369); t58369r; }); });
(void)({ const Value t58370 = c2_30631; invoke(t58370, NM(184), SITE(36637), nullptr, uint32_t(0)); });
return undefined;
}
// h4 98244
Value f3555(double e_30861, Value sd_30791, Value n3_30773, Box* i_30850, Box* q2_30848, Value H_3_30852) { Globals& G = *now_; 
return ({ const Value t58736 = H_3_30852; const Value t58737 = Value(((num(q2_30848->v) * 8.0) + e_30861)); Value t58735 = element(t58736, t58737); if (t58735.none()) { t58735 = ({ const Value t58738[] = {sd_30791, Value(((3590.0 + e_30861) + (num(n3_30773) * 7.0))), ({ double t58739 = (num(i_30850->v) * 5.0); add(Value(t58739), q2_30848->v); })}; call(G.hash_259, undefined, t58738, uint32_t(3)); }); put(t58736, t58737, t58735); } t58735; });
}
// function 100570
Value w3761(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32409 = num(c.fn->held_()[0]); const Value wheel6_32414 = c.fn->held_()[1]; const double h4_32410 = num(c.fn->held_()[2]);  Value e_32415 = c[0]; 
return listed({listed({Value((a2_32409 - (0.5 * std::cos(num(add(wheel6_32414, Value(((num(e_32415) * G.TAU54_3203) / 6.0)))))))), Value(((h4_32410 + 0.3) - (0.5 * std::sin(num(add(wheel6_32414, Value(((num(e_32415) * G.TAU54_3203) / 6.0))))))))}), listed({Value((a2_32409 + (0.5 * std::cos(num(add(wheel6_32414, Value(((num(e_32415) * G.TAU54_3203) / 6.0)))))))), Value(((h4_32410 + 0.3) + (0.5 * std::sin(num(add(wheel6_32414, Value(((num(e_32415) * G.TAU54_3203) / 6.0))))))))})});
}
// r 105055
Value f3874(Value e_33441, Value sd_33412, Box* i_33425, Box* j_33421, Value side7_33423) { Globals& G = *now_; 
return ({ const Value t64653[] = {sd_33412, add(Value(1730.0), e_33441), ({ double t64654 = (num(i_33425->v) * 64.0); add(Value(t64654), j_33421->v); }), side7_33423}; call(G.hash_259, undefined, t64653, uint32_t(4)); });
}
Value w3874(const Call& c) { (void)c; const Value sd_33412 = c.fn->held_()[0]; Box* i_33425 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33421 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33423 = c.fn->held_()[3]; return Value(f3874(c[0], sd_33412, i_33425, j_33421, side7_33423)); }
// own9 105490
Value f3942(Value e_33896, Value tiled2_33894, double j_33879, Value c2_33892) { Globals& G = *now_; 
return (truthy(tiled2_33894) ? ((less(get(e_33896, NM(247), SITE(40485)), Value(0.1), 0) || (j_33879 == 0.0)) ? G.KERBS_3542 : ({ const Value t65503[] = {c2_33892, Value(1.04)}; call(G.dim3_3518, undefined, t65503, uint32_t(2)); })) : c2_33892);
}
// function 105517
Value w3955(const Call& c) { (void)c;     Value e_33911 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_33911, NM(1029), SITE(40522)), NM(157), SITE(40523)))));
}
// F6 106862
Value f4054(Value e_34556, Value C6_34529, Value sc_34521, Value m3_34525, Value dir_34526, Value out10_34523) { 
Value p_34557 = ({ const Value t66568 = C6_34529; ({ const Value t66569[] = {e_34556}; invoke(t66568, NM(196), SITE(41215), t66569, uint32_t(1)); }); });
if (!truthy(p_34557)) {
{
(void)(p_34557 = ({ const Value t66570 = sc_34521; ({ const Value t66571[] = {add(m3_34525, Value((num(dir_34526) * num(e_34556)))), out10_34523}; invoke(t66570, NM(193), SITE(41216), t66571, uint32_t(2)); }); }));
(void)({ const Value t66572 = C6_34529; ({ const Value t66573[] = {e_34556, p_34557}; invoke(t66572, NM(199), SITE(41217), t66573, uint32_t(2)); }); });
}
}
return p_34557;
}
// back5 106896
Value f4062(double k_34587, double m4_34578, double am_34545, double side__34547, double SPRING_34546, Value B13_34528) { 
double u_34588 = (-std::cos(((M_PI * k_34587) / m4_34578)));
return listed({Value((am_34545 + (side__34547 * u_34588))), Value((SPRING_34546 + ((2.95 + (num(get(B13_34528, NM(1740), SITE(41235))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_34588 * u_34588)))))))});
}
// function 107131
Value w4094(const Call& c) { (void)c;     Value u_34862 = c[0]; 
return Value((1.0 - num(u_34862)));
}
// fan2 107341
Value f4107(Value c2_35026, double n3_35027, double frame5_35028_p, Value tone3_35029, Value set8_35030) { Globals& G = *now_; Box* frame5_35028 = box(Value(frame5_35028_p)); if (missing(tone3_35029)) tone3_35029 = Value(function(w4108, "tone3", 1, {}, 2)); if (missing(set8_35030)) set8_35030 = null; 
Value q2_35032 = (truthy(({ const Value t67239 = set8_35030; !truthy(t67239) ? t67239 : element(G.MIX2_3640, set8_35030); })) ? ({ const Value t67238[] = {set8_35030, Value(n3_35027)}; call(G.of2_3642, undefined, t67238, uint32_t(2)); }) : null); Value HAS__35033 = (truthy(q2_35032) ? get(q2_35032, NM(58), SITE(41541)) : element(G.HAS2_3636, n3_35027));
if ((equal(frame5_35028->v, Value(3.0)) && (equal(HAS__35033, TX(1447)) || equal(HAS__35033, TX(248))))) {
(void)(frame5_35028->v = Value(1.0));
}
Value worn0_35034 = (truthy(q2_35032) ? get(q2_35032, NM(492), SITE(41542)) : TX(2465)); Value does_35035 = (truthy(q2_35032) ? get(q2_35032, NM(1744), SITE(41543)) : ({ const Value t67240 = element(G.HOME4_3645, n3_35027); truthy(t67240) ? t67240 : TX(1063); }));
Value skins_35039 = (truthy(q2_35032) ? get(q2_35032, NM(130), SITE(41544)) : G.SKIN6_3632); Value skin3_35040 = (truthy(q2_35032) ? element(skins_35039, ({ double t67241 = double(i32((num(f4112(1.0, n3_35027)) * 97.0)) | i32(0.0)); Jmod(t67241, num(lengthOf(skins_35039, SITE(41545)))); })) : ({ Value t67242 = G.SKIN6_3632; element(t67242, double(i32((num(f4112(1.0, n3_35027)) * 5.0)) | i32(0.0))); })); bool dark5_35041 = less(element(skin3_35040, 0.0), Value(190.0), 0); Value hair_35042 = (truthy(({ Value t67248; t67248 = ({ const Value t67249 = q2_35032; if (t67249.none()) goto L67247; get(t67249, NM(86), SITE(41548)); }); L67247: t67248; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t67246 = G.HAIR4_3633; element(t67246, (truthy(q2_35032) ? ((dark5_35041 || ({ Value t67244 = get(q2_35032, NM(130), SITE(41546)); equal(t67244, get(G.FROM_3639, NM(1326), SITE(41547))); })) ? Value((less(f4112(2.0, n3_35027), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t67243 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t67243, double(i32((num(f4112(2.0, n3_35027)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_35040, 0.0), Value(160.0), 0) ? ({ Value t67245 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t67245, double(i32((num(f4112(2.0, n3_35027)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4112(2.0, n3_35027)) * 6.0)) | i32(0.0)))))); })); Value top3_35043 = (truthy(q2_35032) ? get(q2_35032, NM(125), SITE(41549)) : element(G.TOP6_3635, n3_35027)); Value legs_35044 = (equal(worn0_35034, TX(2466)) ? skin3_35040 : (truthy(q2_35032) ? get(q2_35032, NM(126), SITE(41550)) : ({ Value t67250 = G.LEGS6_3634; element(t67250, double(i32((num(f4112(3.0, n3_35027)) * 4.0)) | i32(0.0))); }))); bool up6_35045 = (less(frame5_35028->v, Value(0.0), 1) && !equal(does_35035, TX(2467))); Value has10_35046 = HAS__35033; double big3_35047 = (truthy(({ Value t67253; t67253 = ({ const Value t67254 = q2_35032; if (t67254.none()) goto L67252; get(t67254, NM(85), SITE(41551)); }); L67252: t67253; })) ? 0.74 : ({ double t67251 = (0.94 + (0.1 * num(f4112(4.0, n3_35027)))); (t67251 * (equal(has10_35046, TX(2468)) ? 0.9 : 1.0)); })); Value L3_35048 = Value(array()); bool fem_35049 = (truthy(q2_35032) ? (!!truthy(({ Value t67255 = G.FEM_3644; element(t67255, get(q2_35032, NM(492), SITE(41552))); })) || ((!truthy(get(q2_35032, NM(86), SITE(41553))) && !truthy(get(q2_35032, NM(584), SITE(41554)))) && less(f4112(5.0, n3_35027), Value(0.3), 0))) : less(f4112(5.0, n3_35027), Value(0.42), 0)); double d_35050 = (equal(frame5_35028->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_35051 = (truthy(q2_35032) ? get(q2_35032, NM(492), SITE(41555)) : TX(2465));
double hip_35055 = (up6_35045 ? 0.86 : 0.46); double sh3_35056 = (hip_35055 + 0.54); double head6_35057 = (sh3_35056 + 0.23); double lean5_35058 = (up6_35045 ? ((0.05 * d_35050) * (less(frame5_35028->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_35060 = (equal(worn4_35051, TX(2469)) ? skin3_35040 : top3_35043);
Value hand7_35061 = Value(array());
if ((equal(has10_35046, TX(1447)) && up6_35045)) {
{
double x02_35092 = ((0.27 * d_35050) + lean5_35058); double y02_35093 = (head6_35057 + 0.1); double y12_35094 = (head6_35057 + 0.5); Value q0_35095 = (truthy(q2_35032) ? get(q2_35032, NM(131), SITE(41556)) : element(G.CLOTH5_3637, n3_35027));
(void)({ Value t67256 = listed({listed({Value((x02_35092 * 0.8)), Value((y02_35093 - 0.1))}), listed({Value(x02_35092), Value(y12_35094)})}); f4113(t67256, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_35048); });

if (equal(q0_35095, TX(2470))) {
{ double i_35099 = 0.0;
for (; (i_35099 < 4.0); (i_35099 = (i_35099 + 1.0))) {
{ double j_35100 = 0.0;
for (; (j_35100 < 3.0); (j_35100 = (j_35100 + 1.0))) {
(void)({ Value t67264 = listed({({ double t67259 = (i_35099 / 4.0); f4118(t67259, (j_35100 / 3.0), x02_35092, d_35050, y12_35094, frame5_35028); }), ({ double t67260 = ((i_35099 + 1.0) / 4.0); f4118(t67260, (j_35100 / 3.0), x02_35092, d_35050, y12_35094, frame5_35028); }), ({ double t67261 = ((i_35099 + 1.0) / 4.0); f4118(t67261, ((j_35100 + 1.0) / 3.0), x02_35092, d_35050, y12_35094, frame5_35028); }), ({ double t67262 = (i_35099 / 4.0); f4118(t67262, ((j_35100 + 1.0) / 3.0), x02_35092, d_35050, y12_35094, frame5_35028); })}); f4115(t67264, (truthy(Jmod(({ double t67263 = i_35099; (t67263 + j_35100); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_35048); });
} }
} }
} else {
(void)f4115(listed({f4118(0.0, 0.0, x02_35092, d_35050, y12_35094, frame5_35028), f4118(0.33, 0.0, x02_35092, d_35050, y12_35094, frame5_35028), f4118(0.66, 0.0, x02_35092, d_35050, y12_35094, frame5_35028), f4118(1.0, 0.0, x02_35092, d_35050, y12_35094, frame5_35028), f4118(1.0, 1.0, x02_35092, d_35050, y12_35094, frame5_35028), f4118(0.66, 1.0, x02_35092, d_35050, y12_35094, frame5_35028), f4118(0.33, 1.0, x02_35092, d_35050, y12_35094, frame5_35028), f4118(0.0, 1.0, x02_35092, d_35050, y12_35094, frame5_35028)}), q0_35095, L3_35048);
}
}
}
if (equal(has10_35046, TX(2471))) {
{
double x02_35101 = 0.12; double y02_35102 = (head6_35057 + 0.2); double r_35103 = 0.42; Value col_35104 = get(q2_35032, NM(126), SITE(41557));
(void)({ Value t67265 = listed({listed({Value(0.24), Value((hip_35055 + 0.32))}), listed({Value((x02_35101 + 0.03)), Value((y02_35102 + 0.24))})}); f4113(t67265, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_35048); });
{ double i_35105 = 0.0;
for (; (i_35105 < 6.0); (i_35105 = (i_35105 + 1.0))) {
{
double a2_35106 = (i_35105 / 6.0); double b_35107 = ((i_35105 + 1.0) / 6.0);
(void)({ Value t67267 = listed({f4119(a2_35106, (0.12 - (0.1 * double(i32(i_35105) & i32(1.0)))), x02_35101, r_35103, y02_35102), f4119(b_35107, (0.12 - (0.1 * double(i32(i_35105) & i32(1.0)))), x02_35101, r_35103, y02_35102), f4119(b_35107, 1.0, x02_35101, r_35103, y02_35102), f4119(a2_35106, 1.0, x02_35101, r_35103, y02_35102)}); f4115(t67267, (truthy(double(i32(i_35105) & i32(1.0))) ? col_35104 : f4110(col_35104, 0.84)), L3_35048); });
}
} }
}
}
if (up6_35045) {
{
for (Walk t67268(listed({Value((-1.0)), Value(1.0)})); t67268.next();) { Value s2_35111 = t67268.now();
{
(void)f4113(listed({listed({Value((num(s2_35111) * 0.09)), Value(hip_35055)}), listed({Value((num(s2_35111) * 0.1)), Value(((equal(worn4_35051, TX(2472)) || equal(worn4_35051, TX(2473))) ? 0.42 : 0.04))})}), 0.15, legs_35044, L3_35048);
if ((equal(worn4_35051, TX(2472)) || equal(worn4_35051, TX(2473)))) {
(void)f4113(listed({listed({Value((num(s2_35111) * 0.1)), Value(0.4)}), listed({Value((num(s2_35111) * 0.1)), Value(0.06)})}), 0.09, skin3_35040, L3_35048);
}
(void)({ Value t67270 = listed({listed({Value((num(s2_35111) * 0.11)), Value(0.03)}), listed({Value((num(s2_35111) * 0.14)), Value(0.03)})}); f4113(t67270, 0.09, (truthy(({ const Value t67269 = q2_35032; !truthy(t67269) ? t67269 : Value(dark5_35041); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_35048); });
}
}
}
} else {
for (Walk t67271(listed({Value((-1.0)), Value(1.0)})); t67271.next();) { Value s2_35112 = t67271.now();
(void)f4113(listed({listed({Value((num(s2_35112) * 0.1)), Value((hip_35055 - 0.02))}), listed({Value((num(s2_35112) * 0.12)), Value(0.04)})}), 0.16, legs_35044, L3_35048);
}
}
if (equal(worn4_35051, TX(2472))) {
(void)f4115(listed({listed({Value((-0.2)), Value((hip_35055 + 0.02))}), listed({Value(0.2), Value((hip_35055 + 0.02))}), listed({Value(0.22), Value((up6_35045 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_35045 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_35045 ? 0.46 : 0.14))})}), legs_35044, L3_35048);
}
if (truthy(element(G.LONG6_3643, worn4_35051))) {
{
Value k_35113 = (equal(worn4_35051, TX(2474)) ? top3_35043 : (equal(worn4_35051, TX(2466)) ? top3_35043 : legs_35044)); double w0_35114 = (equal(worn4_35051, TX(2466)) ? 0.3 : 0.24); double y02_35115 = ((equal(worn4_35051, TX(2466)) && up6_35045) ? 0.4 : 0.05);
(void)f4115(listed({listed({Value((-0.18)), Value((hip_35055 + 0.06))}), listed({Value(0.18), Value((hip_35055 + 0.06))}), listed({Value(w0_35114), Value(y02_35115)}), listed({Value((-w0_35114)), Value(y02_35115)})}), k_35113, L3_35048);
if (!equal(worn4_35051, TX(2466))) {
{
(void)({ Value t67272 = listed({listed({Value(((-w0_35114) + 0.005)), Value((y02_35115 + 0.09))}), listed({Value((w0_35114 - 0.005)), Value((y02_35115 + 0.09))}), listed({Value(w0_35114), Value(y02_35115)}), listed({Value((-w0_35114)), Value(y02_35115)})}); f4115(t67272, f4110((equal(worn4_35051, TX(2475)) ? get(q2_35032, NM(125), SITE(41558)) : get(q2_35032, NM(126), SITE(41559))), 0.95), L3_35048); });
if ((equal(worn4_35051, TX(2475)) || equal(worn4_35051, TX(2476)))) {
{
for (Walk t67273(listed({Value(0.36), Value(0.62)})); t67273.next();) { Value y_35116 = t67273.now();
if (less(y_35116, Value(hip_35055), 0)) {
(void)({ Value t67274 = listed({listed({Value(((-0.19) - (0.04 * (hip_35055 - num(y_35116))))), Value(((num(y_35116) * hip_35055) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_35055 - num(y_35116))))), Value(((num(y_35116) * hip_35055) / 0.86))})}); f4113(t67274, 0.025, (equal(worn4_35051, TX(2475)) ? get(G.HUE3_3638, NM(1745), SITE(41560)) : get(q2_35032, NM(125), SITE(41561))), L3_35048); });
}
}
}
}
}
} else {
(void)({ Value t67275 = listed({listed({Value((-0.17)), Value((hip_35055 + 0.1))}), listed({Value(0.17), Value((hip_35055 + 0.1))})}); f4113(t67275, 0.05, get(q2_35032, NM(126), SITE(41562)), L3_35048); });
}
if ((y02_35115 > 0.2)) {
for (Walk t67276(listed({Value((-1.0)), Value(1.0)})); t67276.next();) { Value s2_35117 = t67276.now();
(void)f4113(listed({listed({Value((num(s2_35117) * 0.1)), Value(y02_35115)}), listed({Value((num(s2_35117) * 0.11)), Value(0.06)})}), 0.08, skin3_35040, L3_35048);
}
}
}
}
Value blouse_35063 = (equal(worn4_35051, TX(2474)) ? get(q2_35032, NM(126), SITE(41563)) : (equal(worn4_35051, TX(2475)) ? get(q2_35032, NM(125), SITE(41564)) : top3_35043));
(void)f4115(listed({listed({Value((-0.17)), Value((hip_35055 - 0.05))}), listed({Value(0.17), Value((hip_35055 - 0.05))}), listed({Value((0.22 + f4116(sh3_35056, lean5_35058, hip_35055))), Value(sh3_35056)}), listed({Value((0.1 + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 + 0.06))}), listed({Value(((-0.1) + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 + 0.06))}), listed({Value(((-0.22) + f4116(sh3_35056, lean5_35058, hip_35055))), Value(sh3_35056)})}), blouse_35063, L3_35048);
if ((equal(worn4_35051, TX(2477)) || equal(worn4_35051, TX(2478)))) {
{
double y_35118 = (up6_35045 ? (hip_35055 - 0.36) : 0.16);
(void)f4115(listed({listed({Value((-0.17)), Value((hip_35055 + 0.04))}), listed({Value(0.17), Value((hip_35055 + 0.04))}), listed({Value(0.22), Value(y_35118)}), listed({Value((-0.22)), Value(y_35118)})}), top3_35043, L3_35048);
(void)({ Value t67277 = listed({listed({Value(0.0), Value((sh3_35056 + 0.02))}), listed({Value(0.0), Value((sh3_35056 - 0.2))})}); f4113(t67277, 0.022, f4110(top3_35043, 0.7), L3_35048); });
}
}
if (equal(worn4_35051, TX(2479))) {
{
(void)({ Value t67278 = listed({listed({Value(0.0), Value((sh3_35056 + 0.02))}), listed({Value(0.0), Value((hip_35055 - 0.02))})}); f4113(t67278, 0.024, f4110(top3_35043, 0.55), L3_35048); });
(void)({ Value t67279 = listed({listed({Value((-0.17)), Value((hip_35055 + 0.02))}), listed({Value(0.17), Value((hip_35055 + 0.02))})}); f4113(t67279, 0.05, f4110(top3_35043, 0.8), L3_35048); });
}
}
if (equal(worn4_35051, TX(2480))) {
{
(void)({ Value t67280 = listed({listed({Value((-0.15)), Value((sh3_35056 - 0.02))}), listed({Value(0.15), Value((sh3_35056 - 0.02))}), listed({Value(0.17), Value((sh3_35056 + 0.1))}), listed({Value((-0.17)), Value((sh3_35056 + 0.1))})}); f4115(t67280, f4110(top3_35043, 0.8), L3_35048); });
(void)({ Value t67281 = listed({listed({Value((-0.1)), Value((hip_35055 + 0.14))}), listed({Value(0.1), Value((hip_35055 + 0.14))})}); f4113(t67281, 0.1, f4110(top3_35043, 0.86), L3_35048); });
}
}
if (equal(worn4_35051, TX(2473))) {
{
(void)({ Value t67282 = listed({listed({Value(0.0), Value(sh3_35056)}), listed({Value(0.0), Value((hip_35055 + 0.22))})}); f4113(t67282, 0.05, get(q2_35032, NM(126), SITE(41565)), L3_35048); });
}
}
if (truthy(({ const Value t67284 = ({ const bool t67283 = equal(worn4_35051, TX(2465)); !t67283 ? Value(t67283) : q2_35032; }); !truthy(t67284) ? t67284 : Value(less(f4112(8.0, n3_35027), Value(0.5), 0)); }))) {
(void)({ Value t67285 = listed({listed({Value(0.0), Value((sh3_35056 + 0.02))}), listed({Value(0.0), Value(hip_35055)})}); f4113(t67285, 0.018, f4110(top3_35043, 0.72), L3_35048); });
}
if (equal(worn4_35051, TX(2474))) {
{
(void)f4115(listed({listed({Value(0.18), Value(hip_35055)}), listed({Value(0.05), Value((hip_35055 - 0.02))}), listed({Value(((-0.21) + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 - 0.04))}), listed({Value(((-0.17) + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 + 0.05))}), listed({Value(((-0.05) + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 + 0.05))})}), top3_35043, L3_35048);
(void)({ Value t67286 = listed({listed({Value(0.12), Value(hip_35055)}), listed({Value(((-0.12) + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 + 0.02))})}); f4113(t67286, 0.025, get(q2_35032, NM(126), SITE(41566)), L3_35048); });
}
}
if (equal(worn4_35051, TX(2478))) {
{
(void)({ Value t67287 = listed({listed({Value((-0.13)), Value((sh3_35056 - 0.3))}), listed({Value((-0.12)), Value(sh3_35056)}), listed({Value(0.0), Value((sh3_35056 - 0.08))}), listed({Value(0.12), Value(sh3_35056)}), listed({Value(0.13), Value((sh3_35056 - 0.3))})}); f4113(t67287, 0.055, get(q2_35032, NM(126), SITE(41567)), L3_35048); });
}
}
if (equal(has10_35046, TX(2471))) {
{
(void)f4117(1.0, 0.29, (sh3_35056 - 0.22), 0.22, (hip_35055 + 0.36), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117((-1.0), (-0.27), (sh3_35056 - 0.3), (-0.1), (hip_35055 + 0.04), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
} else {
if (equal(has10_35046, TX(2468))) {
{
(void)f4117((-1.0), (-0.27), (sh3_35056 - 0.1), (-0.12), (sh3_35056 + 0.02), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117(1.0, 0.27, (sh3_35056 - 0.1), 0.12, (sh3_35056 + 0.02), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
} else {
if (!up6_35045) {
{
if (equal(has10_35046, TX(2481))) {
{
(void)f4117((-1.0), (-0.24), (sh3_35056 - 0.28), (-0.06), (sh3_35056 - 0.02), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117(1.0, 0.24, (sh3_35056 - 0.28), 0.06, (sh3_35056 - 0.02), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
} else {
if ((equal(has10_35046, TX(1457)) || equal(has10_35046, TX(1844)))) {
{
(void)f4117((-1.0), (-0.27), (sh3_35056 - 0.3), (-0.1), (hip_35055 + 0.04), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117(1.0, 0.27, (sh3_35056 - 0.26), 0.11, (sh3_35056 - 0.1), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
const Value t67288 = listOf(element(hand7_35061, 1.0)); Value x_35119 = element(t67288, 0.0); Value y_35120 = element(t67288, 1.0);
if (equal(has10_35046, TX(1457))) {
(void)({ Value t67289 = listed({listed({Value((num(x_35119) - 0.045)), add(y_35120, Value(0.03))}), listed({add(x_35119, Value(0.045)), add(y_35120, Value(0.03))}), listed({add(x_35119, Value(0.05)), add(y_35120, Value(0.13))}), listed({Value((num(x_35119) - 0.05)), add(y_35120, Value(0.13))})}); f4115(t67289, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_35048); });
} else {
(void)({ Value t67290 = listed({listed({Value((num(x_35119) - 0.02)), y_35120}), listed({add(x_35119, Value(0.02)), y_35120}), listed({add(x_35119, Value(0.16)), add(y_35120, Value(0.16))}), listed({x_35119, add(y_35120, Value(0.22))}), listed({Value((num(x_35119) - 0.16)), add(y_35120, Value(0.16))})}); f4115(t67290, get(q2_35032, NM(126), SITE(41568)), L3_35048); });
}
}
} else {
if (truthy(({ const bool t67291 = less(f4112(9.0, n3_35027), Value(0.3), 0); !t67291 ? Value(t67291) : q2_35032; }))) {
{
(void)f4113(listed({listed({Value((-0.19)), Value((sh3_35056 - 0.06))}), listed({Value((-0.25)), Value((sh3_35056 - 0.28))}), listed({Value(0.1), Value((sh3_35056 - 0.24))})}), 0.1, sleeve2_35060, L3_35048);
(void)({ Value t67292 = listed({listed({Value(0.19), Value((sh3_35056 - 0.06))}), listed({Value(0.25), Value((sh3_35056 - 0.3))}), listed({Value((-0.08)), Value((sh3_35056 - 0.2))})}); f4113(t67292, 0.1, f4110(sleeve2_35060, 0.92), L3_35048); });
}
} else {
{
(void)f4117((-1.0), (-0.27), (sh3_35056 - 0.3), (-0.1), (hip_35055 + 0.04), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117(1.0, 0.27, (sh3_35056 - 0.3), 0.1, (hip_35055 + 0.04), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
}
}
}
}
} else {
if ((equal(does_35035, TX(2482)) && !((equal(has10_35046, TX(1447)) || equal(has10_35046, TX(589))) || equal(has10_35046, TX(248))))) {
{
double o_35121 = (less(f4112(10.0, n3_35027), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4117(o_35121, ((o_35121 * 0.3) + (0.04 * d_35050)), (sh3_35056 + 0.13), ((o_35121 * 0.25) + (0.1 * d_35050)), (head6_35057 + 0.24), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117((-o_35121), ((-o_35121) * 0.28), (sh3_35056 - 0.26), ((-o_35121) * 0.13), (equal(frame5_35028->v, Value(3.0)) ? (sh3_35056 - 0.06) : (hip_35055 + 0.08)), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
} else {
if ((equal(does_35035, TX(565)) && less(frame5_35028->v, Value(3.0), 0))) {
{
(void)f4117(1.0, 0.3, (sh3_35056 + 0.0), 0.47, ((sh3_35056 + 0.06) + (0.03 * d_35050)), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117((-1.0), (-0.28), (sh3_35056 - 0.26), (-0.14), (hip_35055 + 0.06), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
} else {
if ((equal(frame5_35028->v, Value(3.0)) || equal(does_35035, TX(1078)))) {
{
if (equal(has10_35046, TX(589))) {
{
(void)f4117((-1.0), (-0.32), (sh3_35056 + 0.12), (-0.3), (head6_35057 + 0.24), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117(1.0, 0.32, (sh3_35056 + 0.12), 0.3, (head6_35057 + 0.24), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
} else {
{
double w_35122 = (equal(frame5_35028->v, Value(1.0)) ? 0.13 : 0.05); double y_35123 = ((equal(does_35035, TX(1078)) && less(frame5_35028->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4117((-1.0), (-0.3), (sh3_35056 - 0.14), (-w_35122), (sh3_35056 + y_35123), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117(1.0, 0.3, (sh3_35056 - 0.14), w_35122, (sh3_35056 + y_35123), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
}
}
} else {
if (equal(has10_35046, TX(589))) {
{
(void)f4117((-1.0), ((-0.3) + (0.05 * d_35050)), (sh3_35056 + 0.14), ((-0.3) + (0.09 * d_35050)), (head6_35057 + 0.2), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117(1.0, (0.3 + (0.05 * d_35050)), (sh3_35056 + 0.14), (0.3 + (0.09 * d_35050)), (head6_35057 + 0.2), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
} else {
if ((equal(has10_35046, TX(1447)) || equal(has10_35046, TX(248)))) {
{
(void)f4117(d_35050, (0.3 * d_35050), (sh3_35056 + 0.12), ((0.23 * d_35050) + lean5_35058), (head6_35057 + 0.14), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117((-d_35050), ((-0.29) * d_35050), (sh3_35056 - 0.24), ((-0.22) * d_35050), (hip_35055 + 0.1), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
} else {
{
double k_35124 = (truthy(({ Value t67294; t67294 = ({ const Value t67295 = q2_35032; if (t67295.none()) goto L67293; get(t67295, NM(85), SITE(41569)); }); L67293: t67294; })) ? 0.8 : 1.0);
(void)f4117((-1.0), ((-0.31) + (0.05 * d_35050)), (sh3_35056 + (0.16 * k_35124)), ((-0.27) + (0.12 * d_35050)), (head6_35057 + (0.26 * k_35124)), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
(void)f4117(1.0, (0.31 + (0.05 * d_35050)), (sh3_35056 + (0.16 * k_35124)), (0.27 + (0.12 * d_35050)), (head6_35057 + (0.26 * k_35124)), sh3_35056, sleeve2_35060, worn4_35051, top3_35043, skin3_35040, hand7_35061, lean5_35058, hip_35055, L3_35048, n3_35027);
}
}
}
}
}
}
}
}
}
if ((equal(has10_35046, TX(589)) && up6_35045)) {
{
const Value t67296 = listOf(hand7_35061); Value a2_35125 = element(t67296, 0.0); Value b_35126 = element(t67296, 1.0); Value q1_35127 = element(G.CLOTH5_3637, n3_35027);
{ double i_35128 = 0.0;
for (; (i_35128 < 6.0); (i_35128 = (i_35128 + 1.0))) {
{
double u_35129 = (i_35128 / 6.0); double v_35130 = ((i_35128 + 1.0) / 6.0);
(void)({ Value t67298 = listed({listed({f4121(u_35129, a2_35125, b_35126), Value((f4120(u_35129, a2_35125, b_35126) + 0.06))}), listed({f4121(v_35130, a2_35125, b_35126), Value((f4120(v_35130, a2_35125, b_35126) + 0.06))}), listed({f4121(v_35130, a2_35125, b_35126), Value((f4120(v_35130, a2_35125, b_35126) - 0.06))}), listed({f4121(u_35129, a2_35125, b_35126), Value((f4120(u_35129, a2_35125, b_35126) - 0.06))})}); f4115(t67298, (truthy(Jmod(i_35128, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_35127), L3_35048); });
}
} }
}
} else {
if (equal(has10_35046, TX(589))) {
(void)({ Value t67299 = listed({listed({Value((-0.09)), Value((sh3_35056 + 0.05))}), listed({Value(0.0), Value((sh3_35056 - 0.02))}), listed({Value(0.09), Value((sh3_35056 + 0.05))})}); f4113(t67299, 0.08, element(G.CLOTH5_3637, n3_35027), L3_35048); });
}
}
if (equal(has10_35046, TX(2468))) {
{
double y_35135 = (sh3_35056 + 0.1); Value t_35136 = element(listed({get(q2_35032, NM(126), SITE(41570)), get(G.HUE3_3638, NM(1746), SITE(41571)), get(G.HUE3_3638, NM(849), SITE(41572))}), Jmod(n3_35027, 3.0)); double w_35137 = (less(frame5_35028->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_35138 = (head6_35057 + 0.29);
(void)f4115(listed({listed({Value((-0.12)), Value(y_35135)}), listed({Value(0.12), Value(y_35135)}), listed({Value(0.13), Value((H6_35138 - 0.1))}), listed({Value((-0.13)), Value((H6_35138 - 0.1))})}), t_35136, L3_35048);
for (Walk t67300(listed({Value((-1.0)), Value(1.0)})); t67300.next();) { Value e_35139 = t67300.now();
{
double hy2_35140 = (truthy(w_35137) ? ((H6_35138 + 0.15) + ((0.05 * num(e_35139)) * d_35050)) : (less(e_35139, Value(0.0), 1) ? (head6_35057 + 0.08) : (H6_35138 - 0.02)));
(void)f4113(listed({listed({Value((num(e_35139) * 0.11)), Value((H6_35138 - 0.13))}), listed({Value((num(e_35139) * 0.22)), Value((H6_35138 - (truthy(w_35137) ? 0.04 : 0.16)))}), listed({Value((num(e_35139) * (truthy(w_35137) ? 0.21 : (less(e_35139, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_35140)})}), 0.06, skin3_35040, L3_35048);
}
}
(void)f4114(0.0, H6_35138, 0.09, 0.105, skin3_35040, L3_35048);
(void)({ Value t67301 = listed({listed({Value((-0.1)), Value(H6_35138)}), listed({Value((-0.085)), Value((H6_35138 + 0.09))}), listed({Value(0.0), Value((H6_35138 + 0.13))}), listed({Value(0.085), Value((H6_35138 + 0.09))}), listed({Value(0.1), Value(H6_35138)}), listed({Value(0.06), Value((H6_35138 + 0.05))}), listed({Value((-0.06)), Value((H6_35138 + 0.05))})}); f4115(t67301, element(G.HAIR4_3633, (truthy(Jmod(n3_35027, 2.0)) ? 3.0 : 0.0)), L3_35048); });
}
}
double hx7_35064 = (f4116(head6_35057, lean5_35058, hip_35055) * 1.1); Value hat4_35065 = ({ Value t67303; t67303 = ({ const Value t67304 = q2_35032; if (t67304.none()) goto L67302; get(t67304, NM(584), SITE(41573)); }); L67302: t67303; }); Value on13_35066 = ({ Value t67306; t67306 = ({ const Value t67307 = q2_35032; if (t67307.none()) goto L67305; get(t67307, NM(131), SITE(41574)); }); L67305: t67306; });
if ((equal(hat4_35065, TX(2483)) || equal(hat4_35065, TX(2484)))) {
{
(void)f4114(hx7_35064, (head6_35057 + 0.02), 0.155, 0.185, on13_35066, L3_35048);
(void)f4115(listed({listed({Value((hx7_35064 - 0.15)), Value(head6_35057)}), listed({Value((hx7_35064 + 0.15)), Value(head6_35057)}), listed({Value((0.2 + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 - 0.03))}), listed({Value(((-0.2) + f4116(sh3_35056, lean5_35058, hip_35055))), Value((sh3_35056 - 0.03))})}), on13_35066, L3_35048);
}
} else {
if (fem_35049) {
(void)f4114(hx7_35064, (head6_35057 - 0.03), 0.135, 0.165, hair_35042, L3_35048);
}
}
(void)f4113(listed({listed({Value(f4116(sh3_35056, lean5_35058, hip_35055)), Value((sh3_35056 + 0.02))}), listed({Value(hx7_35064), Value((head6_35057 - 0.06))})}), 0.09, skin3_35040, L3_35048);
(void)f4114(hx7_35064, head6_35057, 0.105, 0.13, skin3_35040, L3_35048);
(void)({ Value t67308 = listed({listed({Value((hx7_35064 - 0.115)), Value(head6_35057)}), listed({Value((hx7_35064 - 0.11)), Value((head6_35057 + 0.09))}), listed({Value((hx7_35064 - 0.05)), Value((head6_35057 + 0.15))}), listed({Value((hx7_35064 + 0.05)), Value((head6_35057 + 0.15))}), listed({Value((hx7_35064 + 0.11)), Value((head6_35057 + 0.09))}), listed({Value((hx7_35064 + 0.115)), Value(head6_35057)}), listed({Value((hx7_35064 + 0.08)), Value((head6_35057 + 0.055))}), listed({Value((hx7_35064 - 0.08)), Value((head6_35057 + 0.055))})}); f4115(t67308, (equal(hat4_35065, TX(2484)) ? on13_35066 : hair_35042), L3_35048); });
if (truthy(({ const Value t67312 = ({ const Value t67311 = ({ const Value t67310 = ({ const Value t67309 = q2_35032; !truthy(t67309) ? t67309 : Value(!fem_35049); }); !truthy(t67310) ? t67310 : Value(!truthy(get(q2_35032, NM(85), SITE(41575)))); }); !truthy(t67311) ? t67311 : Value(dark5_35041); }); !truthy(t67312) ? t67312 : Value(less(f4112(11.0, n3_35027), Value(0.55), 0)); }))) {
(void)f4113(listed({listed({Value((hx7_35064 - 0.045)), Value((head6_35057 - 0.035))}), listed({Value((hx7_35064 + 0.045)), Value((head6_35057 - 0.035))})}), 0.024, hair_35042, L3_35048);
}
if (truthy(({ const Value t67316 = ({ Value t67314; t67314 = ({ const Value t67315 = q2_35032; if (t67315.none()) goto L67313; get(t67315, NM(86), SITE(41576)); }); L67313: t67314; }); !truthy(t67316) ? t67316 : Value(!fem_35049); }))) {
(void)f4115(listed({listed({Value((hx7_35064 - 0.07)), Value((head6_35057 - 0.07))}), listed({Value((hx7_35064 + 0.07)), Value((head6_35057 - 0.07))}), listed({Value((hx7_35064 + 0.04)), Value((head6_35057 - 0.14))}), listed({Value((hx7_35064 - 0.04)), Value((head6_35057 - 0.14))})}), hair_35042, L3_35048);
}
if (equal(hat4_35065, TX(2485))) {
{
(void)f4114(hx7_35064, (head6_35057 + 0.115), 0.15, 0.1, on13_35066, L3_35048);
(void)({ Value t67317 = listed({listed({Value((hx7_35064 - 0.12)), Value((head6_35057 + 0.07))}), listed({Value((hx7_35064 + 0.02)), Value((head6_35057 + 0.15))}), listed({Value((hx7_35064 + 0.12)), Value((head6_35057 + 0.16))})}); f4113(t67317, 0.03, f4110(on13_35066, 0.84), L3_35048); });
(void)({ Value t67318 = listed({listed({Value((hx7_35064 + 0.12)), Value((head6_35057 + 0.07))}), listed({Value((hx7_35064 - 0.03)), Value((head6_35057 + 0.13))}), listed({Value((hx7_35064 - 0.11)), Value((head6_35057 + 0.16))})}); f4113(t67318, 0.03, f4110(on13_35066, 0.92), L3_35048); });
}
} else {
if (equal(hat4_35065, TX(2483))) {
(void)f4115(listed({listed({Value((hx7_35064 - 0.125)), Value((head6_35057 - 0.02))}), listed({Value((hx7_35064 - 0.12)), Value((head6_35057 + 0.1))}), listed({Value((hx7_35064 - 0.05)), Value((head6_35057 + 0.17))}), listed({Value((hx7_35064 + 0.05)), Value((head6_35057 + 0.17))}), listed({Value((hx7_35064 + 0.12)), Value((head6_35057 + 0.1))}), listed({Value((hx7_35064 + 0.125)), Value((head6_35057 - 0.02))}), listed({Value((hx7_35064 + 0.09)), Value((head6_35057 + 0.085))}), listed({Value((hx7_35064 - 0.09)), Value((head6_35057 + 0.085))})}), on13_35066, L3_35048);
} else {
if (equal(hat4_35065, TX(2476))) {
{
(void)f4115(listed({listed({Value((hx7_35064 - 0.125)), Value((head6_35057 + 0.05))}), listed({Value((hx7_35064 - 0.13)), Value((head6_35057 + 0.14))}), listed({Value((hx7_35064 - 0.04)), Value((head6_35057 + 0.22))}), listed({Value((hx7_35064 + 0.06)), Value((head6_35057 + 0.21))}), listed({Value((hx7_35064 + 0.13)), Value((head6_35057 + 0.13))}), listed({Value((hx7_35064 + 0.125)), Value((head6_35057 + 0.05))})}), on13_35066, L3_35048);
(void)({ Value t67319 = listed({listed({Value((hx7_35064 - 0.12)), Value((head6_35057 + 0.07))}), listed({Value((hx7_35064 + 0.12)), Value((head6_35057 + 0.09))})}); f4113(t67319, 0.03, f4110(on13_35066, 0.8), L3_35048); });
}
} else {
if (equal(hat4_35065, TX(2486))) {
{
(void)f4115(listed({listed({Value((hx7_35064 - 0.12)), Value((head6_35057 + 0.04))}), listed({Value((hx7_35064 - 0.11)), Value((head6_35057 + 0.14))}), listed({Value(hx7_35064), Value((head6_35057 + 0.2))}), listed({Value((hx7_35064 + 0.11)), Value((head6_35057 + 0.14))}), listed({Value((hx7_35064 + 0.12)), Value((head6_35057 + 0.04))})}), on13_35066, L3_35048);
(void)({ Value t67320 = listed({listed({Value((hx7_35064 - 0.11)), Value((head6_35057 + 0.055))}), listed({Value((hx7_35064 + 0.11)), Value((head6_35057 + 0.055))})}); f4113(t67320, 0.045, f4110(on13_35066, 0.84), L3_35048); });
}
} else {
if (equal(hat4_35065, TX(2295))) {
(void)f4113(listed({listed({Value((hx7_35064 - 0.11)), Value((head6_35057 + 0.07))}), listed({Value((hx7_35064 + 0.11)), Value((head6_35057 + 0.07))})}), 0.04, on13_35066, L3_35048);
} else {
if ((equal(hat4_35065, TX(259)) || equal(hat4_35065, TX(2487)))) {
{
double w_35141 = (equal(hat4_35065, TX(2487)) ? 0.25 : 0.2);
if ((equal(hat4_35065, TX(2487)) && equal(element(element(G.MIX2_3640, set8_35030), 0.0), TX(2488)))) {
(void)f4115(listed({listed({Value((hx7_35064 - w_35141)), Value((head6_35057 + 0.04))}), listed({Value(hx7_35064), Value((head6_35057 + 0.22))}), listed({Value((hx7_35064 + w_35141)), Value((head6_35057 + 0.04))})}), on13_35066, L3_35048);
} else {
{
(void)f4115(listed({listed({Value((hx7_35064 - 0.11)), Value((head6_35057 + 0.07))}), listed({Value((hx7_35064 - 0.09)), Value((head6_35057 + 0.18))}), listed({Value((hx7_35064 + 0.09)), Value((head6_35057 + 0.18))}), listed({Value((hx7_35064 + 0.11)), Value((head6_35057 + 0.07))})}), on13_35066, L3_35048);
(void)({ Value t67321 = listed({listed({Value((hx7_35064 - w_35141)), Value((head6_35057 + 0.065))}), listed({Value((hx7_35064 + w_35141)), Value((head6_35057 + 0.065))})}); f4113(t67321, 0.04, f4110(on13_35066, 0.94), L3_35048); });
(void)({ Value t67322 = listed({listed({Value((hx7_35064 - 0.1)), Value((head6_35057 + 0.095))}), listed({Value((hx7_35064 + 0.1)), Value((head6_35057 + 0.095))})}); f4113(t67322, 0.025, f4110(on13_35066, 0.6), L3_35048); });
}
}
}
}
}
}
}
}
}
bool cap4_35067 = (truthy(q2_35032) ? equal(hat4_35065, TX(1506)) : (equal(has10_35046, TX(248)) ? (!up6_35045 || equal(frame5_35028->v, Value(3.0))) : less(f4112(7.0, n3_35027), Value(0.34), 0)));
if (cap4_35067) {
{
Value k_35142 = (truthy(q2_35032) ? on13_35066 : element(G.TOP6_3635, Jmod(((n3_35027 * 5.0) + 3.0), 16.0)));
(void)f4115(listed({listed({Value((hx7_35064 - 0.12)), Value((head6_35057 + 0.05))}), listed({Value((hx7_35064 - 0.1)), Value((head6_35057 + 0.14))}), listed({Value(hx7_35064), Value((head6_35057 + 0.18))}), listed({Value((hx7_35064 + 0.1)), Value((head6_35057 + 0.14))}), listed({Value((hx7_35064 + 0.12)), Value((head6_35057 + 0.05))})}), k_35142, L3_35048);
(void)f4113(listed({listed({Value((hx7_35064 - 0.1)), Value((head6_35057 + 0.055))}), listed({Value((hx7_35064 + 0.1)), Value((head6_35057 + 0.055))})}), 0.035, k_35142, L3_35048);
}
}
if (((equal(has10_35046, TX(248)) && up6_35045) && less(frame5_35028->v, Value(3.0), 0))) {
{
const Value t67323 = listOf(element(hand7_35061, 0.0)); Value x_35143 = element(t67323, 0.0); Value y_35144 = element(t67323, 1.0);
(void)({ Value t67324 = listed({listed({Value((num(x_35143) - 0.1)), add(y_35144, Value(0.02))}), listed({Value((num(x_35143) - 0.08)), add(y_35144, Value(0.12))}), listed({add(x_35143, Value(0.06)), add(y_35144, Value(0.13))}), listed({add(x_35143, Value(0.1)), add(y_35144, Value(0.02))})}); f4115(t67324, element(G.TOP6_3635, Jmod(((n3_35027 * 5.0) + 3.0), 16.0)), L3_35048); });
}
}
if (truthy(({ const bool t67326 = equal(has10_35046, TX(2481)); !t67326 ? Value(t67326) : ({ const bool t67325 = !up6_35045; t67325 ? Value(t67325) : q2_35032; }); }))) {
{
const Value t67327 = listOf(hand7_35061); Value a2_35145 = element(t67327, 0.0); Value b_35146 = element(t67327, 1.0);
if (!up6_35045) {
(void)({ Value t67328 = listed({listed({Value((-0.08)), element(a2_35145, 1.0)}), listed({Value(0.08), element(b_35146, 1.0)}), listed({Value(0.08), add(element(a2_35145, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_35145, 1.0), Value(0.09))})}); f4115(t67328, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_35048); });
}
}
} else {
if ((!equal(hat4_35065, TX(2483)) || up6_35045)) {
(void)f4114(hx7_35064, (head6_35057 - 0.055), 0.03, (up6_35045 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_35048);
}
}
if (equal(has10_35046, TX(2468))) {
for (Walk t67329(listed({Value((-1.0)), Value(1.0)})); t67329.next();) { Value e_35147 = t67329.now();
{
(void)({ Value t67330 = listed({listed({Value((num(e_35147) * 0.1)), Value((sh3_35056 + 0.1))}), listed({Value((num(e_35147) * 0.13)), Value((sh3_35056 - 0.16))})}); f4113(t67330, 0.08, get(G.HUE3_3638, NM(1747), SITE(41577)), L3_35048); });
(void)f4113(listed({listed({Value((num(e_35147) * 0.13)), Value((sh3_35056 - 0.16))}), listed({Value((num(e_35147) * 0.12)), Value((sh3_35056 - 0.22))})}), 0.07, skin3_35040, L3_35048);
}
}
}
(void)({ const Value t67331 = c2_35026; invoke(t67331, NM(35), SITE(41578), nullptr, uint32_t(0)); });
(void)({ const Value t67332 = c2_35026; ({ const Value t67333[] = {Value(big3_35047), Value(big3_35047)}; invoke(t67332, NM(175), SITE(41579), t67333, uint32_t(2)); }); });
(void)({ const Value t67335 = ({ const Value t67334 = TX(91); set(c2_35026, NM(176), t67334, SITE(41580)); t67334; }); set(c2_35026, NM(177), t67335, SITE(41581)); t67335; });
for (Walk t67336(listed({Value(0.0), Value(1.0)})); t67336.next();) { Value pass2_35148 = t67336.now();
for (Walk t67337(L3_35048); t67337.next();) { const Value t67338 = listOf(t67337.now()); Value k_35149 = element(t67338, 0.0); Value p_35150 = element(t67338, 1.0); Value w_35151 = element(t67338, 2.0); Value col_35152 = element(t67338, 3.0);
{
(void)({ const Value t67340 = ({ const Value t67339 = (truthy(pass2_35148) ? f4109(col_35152, tone3_35029) : f4109(G.INK7_3630, tone3_35029)); set(c2_35026, NM(178), t67339, SITE(41582)); t67339; }); set(c2_35026, NM(27), t67340, SITE(41583)); t67340; });
double g_35153 = (truthy(pass2_35148) ? 0.0 : 0.034);
(void)({ const Value t67341 = c2_35026; invoke(t67341, NM(179), SITE(41584), nullptr, uint32_t(0)); });
if (equal(k_35149, Value(1.0))) {
{
(void)({ const Value t67342 = c2_35026; ({ const Value t67343[] = {element(p_35150, 0.0), element(p_35150, 1.0), add(element(p_35150, 2.0), Value((g_35153 / 2.0))), add(element(p_35150, 3.0), Value((g_35153 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU55_3631)}; invoke(t67342, NM(180), SITE(41585), t67343, uint32_t(7)); }); });
(void)({ const Value t67344 = c2_35026; invoke(t67344, NM(181), SITE(41586), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67345 = p_35150; ({ const Value t67346[] = {Value(function(w4122, "", 2, {c2_35026}, 2))}; invoke(t67345, NM(21), SITE(41587), t67346, uint32_t(1)); }); });
if (equal(k_35149, Value(0.0))) {
{
(void)({ const Value t67347 = add(w_35151, Value(g_35153)); set(c2_35026, NM(182), t67347, SITE(41588)); t67347; });
(void)({ const Value t67348 = c2_35026; invoke(t67348, NM(183), SITE(41589), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67349 = c2_35026; invoke(t67349, NM(184), SITE(41590), nullptr, uint32_t(0)); });
(void)({ const Value t67350 = c2_35026; invoke(t67350, NM(181), SITE(41591), nullptr, uint32_t(0)); });
if (truthy(g_35153)) {
{
(void)({ const double t67351 = g_35153; set(c2_35026, NM(182), Value(t67351), SITE(41592)); t67351; });
(void)({ const Value t67352 = c2_35026; invoke(t67352, NM(183), SITE(41593), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t67353 = c2_35026; invoke(t67353, NM(40), SITE(41594), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 107341
Value w4108(const Call& c) { (void)c;     Value q2_35031 = c[0]; 
return q2_35031;
}
// css12 107345
Value f4109(Value v_35068, Value tone3_35029) { 
const Value t67355 = listOf(({ const Value t67354[] = {v_35068}; call(tone3_35029, undefined, t67354, uint32_t(1)); })); Value r_35069 = element(t67355, 0.0); Value g_35070 = element(t67355, 1.0); Value b_35071 = element(t67355, 2.0);
return glue({TX(2489), Value(double(i32(num(r_35069)) | i32(0.0))), TX(1), Value(double(i32(num(g_35070)) | i32(0.0))), TX(1), Value(double(i32(num(b_35071)) | i32(0.0))), TX(22)});
}
// side7 109838
Value f4187(Value lo_35550, Value hi_35551, Value p_35543) { 
Value out10_35552 = Value(array());
{ double i_35553 = 0.0;
for (; ({ double t68054 = i_35553; less(Value(t68054), lengthOf(p_35543, SITE(41863)), 0); }); (i_35553 = (i_35553 + 1.0))) {
{
Value q2_35554 = element(p_35543, i_35553); Value r_35555 = element(p_35543, ({ double t68055 = (i_35553 + 1.0); Jmod(t68055, num(lengthOf(p_35543, SITE(41864)))); })); bool a2_35556 = (less(element(q2_35554, 1.0), lo_35550, 3) && less(element(q2_35554, 1.0), hi_35551, 2)); Value cross5_35557 = ({ const Value t68058 = ({ const Value t68056 = listed({lo_35550, hi_35551}); ({ const Value t68057[] = {Value(function(w4188, "", 1, {q2_35554, r_35555}, 2))}; invoke(t68056, NM(53), SITE(41865), t68057, uint32_t(1)); }); }); ({ const Value t68059[] = {Value(function(w4189, "", 2, {r_35555, q2_35554}, 2))}; invoke(t68058, NM(68), SITE(41866), t68059, uint32_t(1)); }); });
if (a2_35556) {
(void)({ const Value t68060 = out10_35552; ({ const Value t68061[] = {q2_35554}; invoke(t68060, NM(2), SITE(41867), t68061, uint32_t(1)); }); });
}
for (Walk t68062(cross5_35557); t68062.next();) { Value v_35561 = t68062.now();
(void)({ const Value t68063 = out10_35552; ({ const Value t68064[] = {listed({({ Value t68069 = element(q2_35554, 0.0); add(t68069, Value(({ double t68068 = ({ double t68066 = ({ Value t68065 = element(r_35555, 0.0); (num(t68065) - num(element(q2_35554, 0.0))); }); (t68066 * (num(v_35561) - num(element(q2_35554, 1.0)))); }); (t68068 / ({ Value t68067 = element(r_35555, 1.0); (num(t68067) - num(element(q2_35554, 1.0))); })); }))); }), v_35561})}; invoke(t68063, NM(2), SITE(41868), t68064, uint32_t(1)); }); });
}
}
} }
return out10_35552;
}
// function 109943
Value w4200(const Call& c) { (void)c;   const Value w_35501 = c.fn->held_()[0];  Value q2_35655 = c[0]; 
return listed({({ Value t68152 = element(q2_35655, 0.0); add(t68152, get(get(w_35501, NM(122), SITE(41888)), NM(78), SITE(41889))); }), Value((-num(element(q2_35655, 1.0))))});
}
// z 112709
Value f4339(Value q2_36621, Value b_36612) { 
return listed({element(q2_36621, 0.0), element(q2_36621, 1.0), ({ const Value t70065[] = {element(q2_36621, 1.0)}; call(b_36612, undefined, t70065, uint32_t(1)); })});
}
Value w4339(const Call& c) { (void)c; const Value b_36612 = c.fn->held_()[0]; return Value(f4339(c[0], b_36612)); }
// wall5 112763
Value f4346(Value q2_36674, Value x_36675, Value sx_36676, Value side7_36437, Value mute_36651, Box* blind_36655, Box* D10_36435, Box* ex_36429, Box* eb_36430, bool tall2_36646, Box* B13_36434, Value s2_36422, Value U2_36412, Value c0_36406, Value c1_36407, Value win3_36647, Value nc_36650, Value y02_36648, Value dy_36649, Value V4_36404, Box* at15_36428, Value f3_36400, Value tone3_36403, Value card4_36401, double W9_36410, double T5_36411) { Globals& G = *now_; 
Value n3_36677 = f4333(sx_36676, 0.0, 0.0, ex_36429, eb_36430); Value col2_36678 = side7_36437;
if (truthy(lengthOf(mute_36651, SITE(43467)))) {
{
Value rest5_36679 = q2_36674;
for (Walk t70082(mute_36651); t70082.next();) { const Value t70083 = listOf(t70082.now()); Value a2_36680 = element(t70083, 0.0); Value b_36681 = element(t70083, 1.0);
{
if (!truthy(rest5_36679)) {
return undefined;
}
Value low9_36682 = f4345(rest5_36679, a2_36680, (-1.0)); Value mid5_36683 = f4345(rest5_36679, a2_36680, 1.0); Value high4_36684 = ({ const Value t70084 = mid5_36683; !truthy(t70084) ? t70084 : f4345(mid5_36683, b_36681, 1.0); }); Value bare6_36685 = ({ const Value t70085 = mid5_36683; !truthy(t70085) ? t70085 : f4345(mid5_36683, b_36681, (-1.0)); });
if (truthy(low9_36682)) {
(void)f4350(low9_36682, x_36675, sx_36676, n3_36677, col2_36678, tall2_36646, B13_36434, s2_36422, U2_36412, c0_36406, c1_36407, D10_36435, win3_36647, nc_36650, y02_36648, dy_36649, V4_36404, at15_36428, card4_36401, W9_36410, T5_36411);
}
if (truthy(bare6_36685)) {
(void)f4336(bare6_36685, G.PLAIN5_3796, col2_36678, n3_36677, undefined, undefined, V4_36404, at15_36428);
}
(void)(rest5_36679 = high4_36684);
}
}
if (truthy(rest5_36679)) {
(void)f4350(rest5_36679, x_36675, sx_36676, n3_36677, col2_36678, tall2_36646, B13_36434, s2_36422, U2_36412, c0_36406, c1_36407, D10_36435, win3_36647, nc_36650, y02_36648, dy_36649, V4_36404, at15_36428, card4_36401, W9_36410, T5_36411);
}
}
} else {
(void)f4350(q2_36674, x_36675, sx_36676, n3_36677, col2_36678, tall2_36646, B13_36434, s2_36422, U2_36412, c0_36406, c1_36407, D10_36435, win3_36647, nc_36650, y02_36648, dy_36649, V4_36404, at15_36428, card4_36401, W9_36410, T5_36411);
}
if (truthy(({ const Value t70096 = blind_36655->v; !truthy(t70096) ? t70096 : Value(({ double t70095 = ({ Value t70094 = ({ const Value t70086 = global(NM(14), SITE(43468)); ({ Arr* t70087 = array(1); spread(t70087, ({ const Value t70088 = q2_36674; ({ const Value t70089[] = {Value(function(w4347, "", 1, {}, 2))}; invoke(t70088, NM(16), SITE(43469), t70089, uint32_t(1)); }); })); const Value t70087r = invoke(t70086, NM(250), SITE(43470), t70087->a, uint32_t(t70087->n)); keep(t70087); t70087r; }); }); (num(t70094) - num(({ const Value t70090 = global(NM(14), SITE(43471)); ({ Arr* t70091 = array(1); spread(t70091, ({ const Value t70092 = q2_36674; ({ const Value t70093[] = {Value(function(w4348, "", 1, {}, 2))}; invoke(t70092, NM(16), SITE(43472), t70093, uint32_t(1)); }); })); const Value t70091r = invoke(t70090, NM(251), SITE(43473), t70091->a, uint32_t(t70091->n)); keep(t70091); t70091r; }); }))); }); (t70095 > (num(D10_36435->v) - 0.1)); })); }))) {
(void)f4355(x_36675, sx_36676, n3_36677, side7_36437, num(({ const Value t70097 = global(NM(14), SITE(43474)); ({ Arr* t70098 = array(1); spread(t70098, ({ const Value t70099 = q2_36674; ({ const Value t70100[] = {Value(function(w4349, "", 1, {}, 2))}; invoke(t70099, NM(16), SITE(43475), t70100, uint32_t(1)); }); })); const Value t70098r = invoke(t70097, NM(250), SITE(43476), t70098->a, uint32_t(t70098->n)); keep(t70098); t70098r; }); })), s2_36422, f3_36400, B13_36434, D10_36435, tone3_36403, V4_36404, at15_36428);
}
return undefined;
}
Value w4346(const Call& c) { (void)c; const Value side7_36437 = c.fn->held_()[0]; const Value mute_36651 = c.fn->held_()[1]; Box* blind_36655 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_36429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_36430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_36646 = truthy(c.fn->held_()[6]); Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_36422 = c.fn->held_()[8]; const Value U2_36412 = c.fn->held_()[9]; const Value c0_36406 = c.fn->held_()[10]; const Value c1_36407 = c.fn->held_()[11]; const Value win3_36647 = c.fn->held_()[12]; const Value nc_36650 = c.fn->held_()[13]; const Value y02_36648 = c.fn->held_()[14]; const Value dy_36649 = c.fn->held_()[15]; const Value V4_36404 = c.fn->held_()[16]; Box* at15_36428 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_36400 = c.fn->held_()[18]; const Value tone3_36403 = c.fn->held_()[19]; const Value card4_36401 = c.fn->held_()[20]; const double W9_36410 = num(c.fn->held_()[21]); const double T5_36411 = num(c.fn->held_()[22]); return Value(f4346(c[0], c[1], c[2], side7_36437, mute_36651, blind_36655, D10_36435, ex_36429, eb_36430, tall2_36646, B13_36434, s2_36422, U2_36412, c0_36406, c1_36407, win3_36647, nc_36650, y02_36648, dy_36649, V4_36404, at15_36428, f3_36400, tone3_36403, card4_36401, W9_36410, T5_36411)); }
// aside3 114140
Value f4482(Value c2_37516, Value V4_37517, Value F6_37518, Value week2_37519) { Globals& G = *now_; 
Value key7_37520 = add(F6_37518, week2_37519);
Value l_37521 = ({ const Value t71446 = G.kept9_3855; ({ const Value t71447[] = {key7_37520}; invoke(t71446, NM(196), SITE(44574), t71447, uint32_t(1)); }); });
if (!truthy(l_37521)) {
{
if (less(get(G.kept9_3855, NM(197), SITE(44575)), Value(6.0), 1)) {
(void)({ const Value t71448 = G.kept9_3855; invoke(t71448, NM(198), SITE(44576), nullptr, uint32_t(0)); });
}
(void)(l_37521 = Value(array()));
for (Walk t71449(f4471(made(SHAPE(650), {F6_37518}), week2_37519)); t71449.next();) { Value q2_37522 = t71449.now();
{
Value K_37523 = ({ const Value t71450[] = {Value(std::floor(({ Value t71451 = add(get(q2_37522, NM(113), SITE(44577)), Value(5.0)); (num(t71451) / G.G11_3647); }))), Value((-1.0)), made(SHAPE(651), {Value(0.0)})}; construct(G.Kit_3657, t71450, uint32_t(3)); });
(void)({ const Value t71452 = q2_37522; ({ const Value t71453[] = {K_37523, q2_37522}; invoke(t71452, NM(476), SITE(44578), t71453, uint32_t(2)); }); });
(void)({ const Value t71454 = get(K_37523, NM(201), SITE(44579)); ({ const Value t71455[] = {Value(function(w4483, "", 2, {}, 2))}; invoke(t71454, NM(21), SITE(44580), t71455, uint32_t(1)); }); });
(void)({ const Value t71456 = l_37521; ({ const Value t71457[] = {made(SHAPE(652), {get(q2_37522, NM(113), SITE(44581)), get(q2_37522, NM(247), SITE(44582)), ({ const Value t71458 = get(K_37523, NM(201), SITE(44583)); ({ const Value t71459[] = {Value(function(w4484, "", 2, {}, 2))}; invoke(t71458, NM(68), SITE(44584), t71459, uint32_t(1)); }); })})}; invoke(t71456, NM(2), SITE(44585), t71457, uint32_t(1)); }); });
}
}
(void)({ const Value t71460 = l_37521; ({ const Value t71461[] = {Value(function(w4485, "", 2, {}, 2))}; invoke(t71460, NM(68), SITE(44586), t71461, uint32_t(1)); }); });
(void)({ const Value t71462 = G.kept9_3855; ({ const Value t71463[] = {key7_37520, l_37521}; invoke(t71462, NM(199), SITE(44587), t71463, uint32_t(2)); }); });
}
}
for (Walk t71464(l_37521); t71464.next();) { Value q2_37530 = t71464.now();
{
Value x02_37531 = ({ const Value t71465 = V4_37517; ({ const Value t71466[] = {get(q2_37530, NM(113), SITE(44588))}; invoke(t71465, NM(113), SITE(44589), t71466, uint32_t(1)); }); });
if ((less(x02_37531, add(get(V4_37517, NM(326), SITE(44590)), Value(20.0)), 1) || less(x02_37531, Value(({ Value t71467 = get(V4_37517, NM(12), SITE(44591)); (num(t71467) - (9.0 * num(get(V4_37517, NM(264), SITE(44592))))); })), 0))) {
continue;
}

Value col_37535 = TX(2);
for (Walk t71468(get(q2_37530, NM(201), SITE(44593))); t71468.next();) { Value f3_37541 = t71468.now();
{
Value p_37542 = get(f3_37541, NM(253), SITE(44594)); Value k_37543 = ({ const Value t71469 = V4_37517; ({ const Value t71470[] = {get(f3_37541, NM(159), SITE(44595)), Value((less(get(q2_37530, NM(247), SITE(44596)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t71469, NM(312), SITE(44597), t71470, uint32_t(2)); }); });
if (!equal(k_37543, col_37535)) {
{
if (truthy(col_37535)) {
(void)({ const Value t71471 = c2_37516; invoke(t71471, NM(181), SITE(44598), nullptr, uint32_t(0)); });
}
(void)({ const Value t71472 = (col_37535 = k_37543); set(c2_37516, NM(27), t71472, SITE(44599)); t71472; });
(void)({ const Value t71473 = c2_37516; invoke(t71473, NM(179), SITE(44600), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_37541, NM(142), SITE(44601)))) {
{
double r_37544 = ({ double t71476 = ({ double t71475 = (({ Value t71474 = element(element(p_37542, 1.0), 0.0); (num(t71474) - num(element(element(p_37542, 0.0), 0.0))); }) / 2.0); (t71475 * num(get(V4_37517, NM(264), SITE(44602)))); }); (t71476 * f4486(get(f3_37541, NM(247), SITE(44603)))); }); Value x_37545 = ({ double t71478 = (num(({ Value t71477 = element(element(p_37542, 0.0), 0.0); add(t71477, element(element(p_37542, 1.0), 0.0)); })) / 2.0); f4488(Value(t71478), get(f3_37541, NM(247), SITE(44604)), V4_37517, q2_37530); }); double y_37546 = ({ double t71480 = (num(({ Value t71479 = element(element(p_37542, 0.0), 1.0); add(t71479, element(element(p_37542, 2.0), 1.0)); })) / 2.0); f4487(Value(t71480), get(f3_37541, NM(247), SITE(44605)), V4_37517); });
(void)({ const Value t71481 = c2_37516; ({ const Value t71482[] = {add(x_37545, Value(r_37544)), Value(y_37546)}; invoke(t71481, NM(186), SITE(44606), t71482, uint32_t(2)); }); });
(void)({ const Value t71483 = c2_37516; ({ const Value t71484[] = {x_37545, Value(y_37546), Value(r_37544), Value(0.0), Value((M_PI * 2.0))}; invoke(t71483, NM(195), SITE(44607), t71484, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t71485 = p_37542; ({ const Value t71486[] = {Value(function(w4489, "", 2, {c2_37516, V4_37517, q2_37530}, 2))}; invoke(t71485, NM(21), SITE(44608), t71486, uint32_t(1)); }); });
(void)({ const Value t71487 = c2_37516; invoke(t71487, NM(184), SITE(44609), nullptr, uint32_t(0)); });
}
}
if (truthy(col_37535)) {
(void)({ const Value t71488 = c2_37516; invoke(t71488, NM(181), SITE(44610), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// wall3 114803
Value f4546(Value A3_37912) { 
Value H6_37913 = get(A3_37912, NM(1814), SITE(44975)); Value p_37914 = get(A3_37912, NM(1816), SITE(44976)); Value e_37915 = get(A3_37912, NM(846), SITE(44977));
if ((!truthy(({ Value t72246; t72246 = ({ const Value t72247 = H6_37913; if (t72247.none()) goto L72245; get(t72247, NM(145), SITE(44978)); }); L72245: t72246; })) || !truthy(p_37914))) {
return undefined;
}
(void)({ const Value t72248 = get(A3_37912, NM(338), SITE(44979)); ({ const Value t72249[] = {TX(405), listed({Value(({ Value t72250 = get(p_37914, NM(7), SITE(44980)); (num(t72250) - num(element(e_37915, 0.0))); })), Value(({ Value t72251 = get(p_37914, NM(8), SITE(44981)); (num(t72251) - num(element(e_37915, 1.0))); })), Value(({ Value t72252 = get(p_37914, NM(138), SITE(44982)); (num(t72252) - num(element(e_37915, 2.0))); }))})}; invoke(t72248, NM(199), SITE(44983), t72249, uint32_t(2)); }); });
(void)({ const Value t72253 = get(A3_37912, NM(338), SITE(44984)); ({ const Value t72254[] = {TX(1854), get(H6_37913, NM(201), SITE(44985)), Value((num(get(H6_37913, NM(145), SITE(44986))) * 7.0))}; invoke(t72253, NM(832), SITE(44987), t72254, uint32_t(3)); }); });
return undefined;
}
Value w4546(const Call& c) { (void)c;  return Value(f4546(c[0])); }
// spot6 115072
Value f4587(double i_38142, Value w_38133, double gap3_38139, Value pole2_38138, Value sc_38129, Value land2_38134, double z_38140, Value out10_38132) { Globals& G = *now_; 
double X_38143 = ((i_38142 + (0.15 * num(({ const Value t72694[] = {get(w_38133, NM(136), SITE(45350)), Value(640.0), Value(i_38142)}; call(G.hash_259, undefined, t72694, uint32_t(3)); })))) * gap3_38139); Value q2_38144 = ({ const Value t72695 = w_38133; ({ const Value t72696[] = {Value(X_38143)}; invoke(t72695, NM(434), SITE(45351), t72696, uint32_t(1)); }); });
if ((!truthy(q2_38144) || !equal(get(q2_38144, NM(488), SITE(45352)), pole2_38138))) {
return null;
}
Value R4_38145 = ({ const Value t72700 = ({ Value t72699 = get(get(sc_38129, NM(79), SITE(45353)), NM(399), SITE(45354)); element(t72699, get(({ const Value t72697 = w_38133; ({ const Value t72698[] = {Value(X_38143), Value(12.0)}; invoke(t72697, NM(54), SITE(45355), t72698, uint32_t(2)); }); }), NM(403), SITE(45356))); }); truthy(t72700) ? t72700 : Value(object()); }); Value h4_38146 = ({ const Value t72701 = land2_38134; ({ const Value t72702[] = {Value(X_38143), Value(z_38140)}; invoke(t72701, NM(54), SITE(45357), t72702, uint32_t(2)); }); });
if (truthy(({ const Value t72715 = ({ const Value t72710 = get(({ const Value t72703 = w_38133; ({ const Value t72704[] = {Value(X_38143), Value(12.0)}; invoke(t72703, NM(54), SITE(45358), t72704, uint32_t(2)); }); }), NM(481), SITE(45359)); truthy(t72710) ? t72710 : ({ Value t72706; t72706 = ({ const Value t72707 = get(land2_38134, NM(359), SITE(45360)); const Value t72708 = get(t72707, NM(519), SITE(45361)); if (t72708.none()) goto L72705; ({ const Value t72709[] = {Value(X_38143), Value(z_38140)}; call(t72708, t72707, t72709, uint32_t(2)); }); }); L72705: t72706; }); }); truthy(t72715) ? t72715 : Value(!less(h4_38146, (truthy(get(R4_38145, NM(487), SITE(45367))) ? Value((Jmax(0.0, num(({ const Value t72714 = ({ Value t72712; t72712 = ({ const Value t72713 = get(R4_38145, NM(447), SITE(45362)); if (t72713.none()) goto L72711; get(t72713, NM(448), SITE(45363)); }); L72711: t72712; }); truthy(t72714) ? t72714 : Value(0.0); }))) + 0.5)) : (truthy(get(R4_38145, NM(447), SITE(45366))) ? add(get(get(R4_38145, NM(447), SITE(45364)), NM(448), SITE(45365)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_38147 = ({ const Value t72716 = sc_38129; ({ const Value t72717[] = {Value(X_38143), out10_38132}; invoke(t72716, NM(193), SITE(45368), t72717, uint32_t(2)); }); }); double o_38148 = (30.0 - z_38140);
return made(SHAPE(660), {Value(X_38143), p_38147, Value(o_38148), ({ const Value t72718 = sc_38129; ({ const Value t72719[] = {p_38147, Value((-1.0)), Value((-o_38148)), Value(X_38143)}; invoke(t72718, NM(1204), SITE(45369), t72719, uint32_t(4)); }); })});
}
// far7 115212
double f4601(Value p_38272) { 
return ((-num(get(p_38272, NM(1698), SITE(45460)))) - 10.4);
}
Value w4601(const Call& c) { (void)c;  return Value(f4601(c[0])); }
// horizon 115278
Value f4612(Value sc_38321, Value w_38322, Value s2_38323) { Globals& G = *now_; 
Value id_38324 = get(get(w_38322, NM(79), SITE(45492)), NM(50), SITE(45493)); Value rows4_38325 = element(G.ROWS8_3920, id_38324); Value marks5_38326 = element(G.MARKS3_3922, id_38324); Value out10_38327 = Value(array());
if (truthy(({ const Value t72923 = get(w_38322, NM(122), SITE(45494)); truthy(t72923) ? t72923 : Value((!truthy(rows4_38325) && !truthy(marks5_38326))); }))) {
return out10_38327;
}
{ Value X_38328 = Value((num(s2_38323) - 1500.0)); double n3_38329 = 0.0;
for (; (({ Value t72925 = X_38328; less(t72925, add(s2_38323, Value(14000.0)), 0); }) && (n3_38329 < 40.0)); (n3_38329 = (n3_38329 + 1.0))) {
{
Value c2_38330 = ({ const Value t72926 = w_38322; ({ const Value t72927[] = {X_38328}; invoke(t72926, NM(117), SITE(45495), t72927, uint32_t(1)); }); });
(void)(X_38328 = add(get(c2_38330, NM(76), SITE(45496)), Value(0.5)));
Value l_38331 = ({ const Value t72929 = c2_38330; Value t72928 = get(t72929, NM(1844), SITE(45497)); if (!truthy(t72928)) { t72928 = ({ Arr* t72930 = array(2); spread(t72930, ({ const Value t72936 = ({ const Value t72935 = ({ Value t72932; t72932 = ({ const Value t72933 = marks5_38326; if (t72933.none()) goto L72931; ({ const Value t72934[] = {c2_38330}; call(t72933, undefined, t72934, uint32_t(1)); }); }); L72931: t72932; }); truthy(t72935) ? t72935 : Value(array()); }); ({ const Value t72937[] = {Value(function(w4613, "", 1, {}, 2))}; invoke(t72936, NM(16), SITE(45499), t72937, uint32_t(1)); }); })); spread(t72930, ({ const Value t72943 = ({ const Value t72942 = ({ Value t72939; t72939 = ({ const Value t72940 = rows4_38325; if (t72940.none()) goto L72938; ({ const Value t72941[] = {get(c2_38330, NM(120), SITE(45500))}; call(t72940, undefined, t72941, uint32_t(1)); }); }); L72938: t72939; }); truthy(t72942) ? t72942 : Value(array()); }); ({ const Value t72944[] = {Value(function(w4614, "", 1, {c2_38330, id_38324}, 2))}; invoke(t72943, NM(500), SITE(45501), t72944, uint32_t(1)); }); })); Value{t72930}; }); set(t72929, NM(1844), t72928, SITE(45498)); } t72928; });
for (Walk t72945(l_38331); t72945.next();) { Value g_38346 = t72945.now();
{
(void)({ const bool t72946 = true; set(g_38346, NM(362), Value(t72946), SITE(45502)); t72946; });
(void)({ const Value t72947 = TX(2578); set(g_38346, NM(115), t72947, SITE(45503)); t72947; });
(void)({ const Value t72949 = ({ Value t72948 = add(add(TX(2578), get(g_38346, NM(138), SITE(45504))), TX(129)); add(t72948, Value(Jround(num(get(g_38346, NM(78), SITE(45505)))))); }); set(g_38346, NM(213), t72949, SITE(45506)); t72949; });
if ((({ Value t72951 = ({ Value t72950 = get(g_38346, NM(78), SITE(45507)); add(t72950, Value((num(element(get(g_38346, NM(197), SITE(45508)), 0.0)) / 2.0))); }); less(t72951, Value((num(s2_38323) - 60.0)), 1); }) && ({ double t72952 = (num(get(g_38346, NM(78), SITE(45509))) - num(s2_38323)); (t72952 < ((num(get(g_38346, NM(138), SITE(45510))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t72953 = out10_38327; ({ const Value t72954[] = {g_38346}; invoke(t72953, NM(2), SITE(45511), t72954, uint32_t(1)); }); });
}
}
}
}
} }
return out10_38327;
}
// G17 115335
Value f4629(double i2_38426, double y_38427, Value side7_38360, double s0_38354, Value l_38366, Value P15_38349) { 
return listed({Value(f4623(i2_38426, s0_38354, l_38366, P15_38349)), Value((num(side7_38360) * y_38427))});
}
// function 118550
Value w4699(const Call& c) { (void)c;   const Value p_38856 = c.fn->held_()[0];  Value v_38863 = c[0]; Value e_38864 = c[1]; 
return Value((num(element(p_38856, e_38864)) - num(v_38863)));
}
// dim15 118595
Value f4710(Value c2_38894, double k_38895) { Globals& G = *now_; 
return ({ const Value t73605[] = {({ const Value t73607 = ({ const Value t73606[] = {c2_38894}; call(G.hex6_3995, undefined, t73606, uint32_t(1)); }); ({ const Value t73608[] = {Value(function(w4711, "", 1, {Value(k_38895)}, 2))}; invoke(t73607, NM(16), SITE(45891), t73608, uint32_t(1)); }); })}; call(G.css5_3994, undefined, t73605, uint32_t(1)); });
}
// tone 118597
Value w4713(const Call& c) { (void)c;     Value q2_38899 = c[0]; 
return q2_38899;
}
// function 118741
Value w4741(const Call& c) { (void)c;   const Value s2_39046 = c.fn->held_()[0];  const Value t74629 = listOf(c[0]); Value a2_39050 = element(t74629, 0.0); Value b_39051 = element(t74629, 1.0); Value i_39052 = c[1]; 
return listed({add(a2_39050, Value((truthy(a2_39050) ? 3.0 : 0.0))), add(b_39051, Value((less(i_39052, Value((num(lengthOf(s2_39046, SITE(46468))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 118877
Value w4756(const Call& c) { (void)c;   const double n3_39118 = num(c.fn->held_()[0]); Box* a2_39119 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39138 = c[0]; Value i_39139 = c[1]; 
double r_39140 = Jmin(Jmin(9.0, num(i_39139)), (n3_39118 - num(i_39139)));
double s2_39141 = 0.0; double g_39142 = 0.0;
{ double e_39143 = (-r_39140);
for (; (e_39143 <= r_39140); (e_39143 = (e_39143 + 1.0))) {
{
double q2_39144 = ((r_39140 + 1.0) - std::fabs(e_39143));
(void)(s2_39141 = ({ double t74698 = s2_39141; (t74698 + (q2_39144 * num(({ Value t74697 = a2_39119->v; element(t74697, add(i_39139, Value(e_39143))); })))); }));
(void)(g_39142 = (g_39142 + q2_39144));
}
} }
return Value(({ double t74699 = s2_39141; (t74699 / g_39142); }));
}
// function 119091
Value w4806(const Call& c) { (void)c;   const Value skin3_39237 = c.fn->held_()[0];  Value p_39395 = c[0]; 
return Value(({ Value t74970 = element(p_39395, 2.0); (num(t74970) - num(({ const Value t74968 = skin3_39237; ({ const Value t74969[] = {element(p_39395, 1.0)}; invoke(t74968, NM(596), SITE(46622), t74969, uint32_t(1)); }); }))); }));
}
// arch4 139755
Value f5024(double d_40728, Value c2_40729, Value x_40705, Value X_40707, Value T5_40711, double m3_40715, double r_40716, Value Y_40708, double F6_40709) { Globals& G = *now_; 
(void)({ const Value t77182 = ({ const Value t77181[] = {c2_40729}; call(G.css6_4509, undefined, t77181, uint32_t(1)); }); set(x_40705, NM(27), t77182, SITE(47797)); t77182; });
(void)({ const Value t77183 = x_40705; invoke(t77183, NM(179), SITE(47798), nullptr, uint32_t(0)); });
(void)({ const Value t77184 = x_40705; ({ const Value t77185[] = {({ const Value t77186[] = {get(T5_40711, NM(203), SITE(47799)), Value(d_40728)}; call(X_40707, undefined, t77186, uint32_t(2)); }), f5022(d_40728, 0.0, Y_40708, F6_40709)}; invoke(t77184, NM(186), SITE(47800), t77185, uint32_t(2)); }); });
{ double i_40730 = 0.0;
for (; (i_40730 <= 12.0); (i_40730 = (i_40730 + 1.0))) {
{
double a2_40731 = ((M_PI * i_40730) / 12.0);
(void)({ const Value t77188 = x_40705; ({ const Value t77189[] = {({ const Value t77190[] = {Value((m3_40715 + (((({ Value t77191 = get(T5_40711, NM(203), SITE(47801)); less(t77191, get(T5_40711, NM(157), SITE(47802)), 0); }) ? (-1.0) : 1.0) * r_40716) * std::cos(a2_40731)))), Value(d_40728)}; call(X_40707, undefined, t77190, uint32_t(2)); }), f5022(d_40728, (2.75 + (2.95 * std::sin(a2_40731))), Y_40708, F6_40709)}; invoke(t77188, NM(185), SITE(47803), t77189, uint32_t(2)); }); });
}
} }
(void)({ const Value t77192 = x_40705; ({ const Value t77193[] = {({ const Value t77194[] = {get(T5_40711, NM(157), SITE(47804)), Value(d_40728)}; call(X_40707, undefined, t77194, uint32_t(2)); }), f5022(d_40728, 0.0, Y_40708, F6_40709)}; invoke(t77192, NM(185), SITE(47805), t77193, uint32_t(2)); }); });
(void)({ const Value t77195 = x_40705; invoke(t77195, NM(184), SITE(47806), nullptr, uint32_t(0)); });
(void)({ const Value t77196 = x_40705; invoke(t77196, NM(181), SITE(47807), nullptr, uint32_t(0)); });
return undefined;
}
// inset 141215
Value f5033(Value a2_40829, Value e_40830) { 
if (!truthy(e_40830)) {
return a2_40829;
}
Value n3_40831 = lengthOf(a2_40829, SITE(47978));
return ({ const Value t77416 = a2_40829; ({ const Value t77417[] = {Value(function(w5034, "", 2, {a2_40829, n3_40831, e_40830}, 2))}; invoke(t77416, NM(16), SITE(47979), t77417, uint32_t(1)); }); });
}
// function 141218
Value w5034(const Call& c) { (void)c;   const Value a2_40829 = c.fn->held_()[0]; const Value n3_40831 = c.fn->held_()[1]; const Value e_40830 = c.fn->held_()[2];  Value p_40832 = c[0]; Value i_40833 = c[1]; 
Value b_40834 = element(a2_40829, Jmod(num(add(i_40833, Value(1.0))), num(n3_40831))); Value c2_40835 = element(a2_40829, Jmod((num(add(i_40833, n3_40831)) - 1.0), num(n3_40831))); double x_40836 = ({ Value t77418 = element(b_40834, 0.0); (num(t77418) - num(element(c2_40835, 0.0))); }); double y_40837 = ({ Value t77419 = element(b_40834, 1.0); (num(t77419) - num(element(c2_40835, 1.0))); }); double l_40838 = ({ const double t77420 = Jhypot(x_40836, y_40837); truthy(t77420) ? t77420 : 1.0; });
return listed({Value(({ Value t77421 = element(p_40832, 0.0); (num(t77421) - ((y_40837 / l_40838) * num(e_40830))); })), ({ Value t77422 = element(p_40832, 1.0); add(t77422, Value(((x_40836 / l_40838) * num(e_40830)))); })});
}
// function 158484
Value w5190(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41818 = c.fn->held_()[0];  Value k_41824 = c[0]; 
return Value(({ Value t79389 = get(element(G.KITS_121, k_41824), NM(6), SITE(49405)); equal(t79389, get(c2_41818, NM(140), SITE(49406))); }));
}
// knows 158082
Value f5209(Value s2_41883, Value k_41884, double v_41885) { if (missing(v_41885)) v_41885 = 1.0; 
(void)({ const double t79535 = v_41885; put(({ const Value t79534 = get(s2_41883, NM(2003), SITE(49584)); Value t79533 = get(t79534, NM(1953), SITE(49582)); if (!truthy(t79533)) { t79533 = Value(object()); set(t79534, NM(1953), t79533, SITE(49583)); } t79533; }), k_41884, Value(t79535)); t79535; });
return undefined;
}
// function 159618
Value w5293(const Call& c) { (void)c;     Value t2_42119 = c[0]; 
return Value(less(element(t2_42119, 2.0), Value(99.0), 0));
}
// function 160462
Value w5389(const Call& c) { (void)c;     Value l_42452 = c[0]; 
return get(l_42452, NM(130), SITE(50983));
}
// function 162285
Value w5489(const Call& c) { (void)c;   const Value car3_42828 = c.fn->held_()[0];  Value x_42840 = c[0]; 
return Value(!equal(x_42840, car3_42828));
}
// function 162314
Value w5492(const Call& c) { (void)c;     Value x_42847 = c[0]; 
return ({ const Value t82829 = regex(TX(3583), ""); ({ const Value t82830[] = {x_42847}; invoke(t82829, NM(230), SITE(52746), t82830, uint32_t(1)); }); });
}
// finishLadder 162360
Value f5499(Value s2_42858, Value e_42859) { Globals& G = *now_; 
if (truthy(get(e_42859, NM(2199), SITE(52753)))) {
{
(void)({ const Value t82840 = TX(2963); set(e_42859, NM(2226), t82840, SITE(52754)); t82840; });
if (truthy(get(e_42859, NM(2176), SITE(52755)))) {
(void)({ const Value t82841[] = {s2_42858, e_42859, get(e_42859, NM(2176), SITE(52756)), Value(2.0)}; call(G.gain_5252, undefined, t82841, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_42860 = (equal(get(e_42859, NM(1820), SITE(52757)), TX(3415)) || equal(get(e_42859, NM(1820), SITE(52758)), TX(3425)));
if ((!wonIt_42860 && ({ Value t82842 = get(e_42859, NM(2212), SITE(52759)); !equal(t82842, get(e_42859, NM(15), SITE(52760))); }))) {
(void)({ const Value t82843[] = {s2_42858, e_42859, get(e_42859, NM(2176), SITE(52761)), Value(10.0)}; call(G.gain_5252, undefined, t82843, uint32_t(4)); });
}
if (truthy(get(e_42859, NM(2213), SITE(52762)))) {
{
(void)({ const Value t82844 = get(e_42859, NM(2176), SITE(52763)); set(e_42859, NM(2226), t82844, SITE(52764)); t82844; });
(void)({ const Value t82845[] = {s2_42858, e_42859, get(e_42859, NM(2176), SITE(52765)), Value(5.0)}; call(G.gain_5252, undefined, t82845, uint32_t(4)); });
return undefined;
}
}
Value l_42861 = f5460(s2_42858, e_42859, (wonIt_42860 ? TX(2963) : get(e_42859, NM(2176), SITE(52766))));
while (less(lengthOf(l_42861, SITE(52767)), Value(1.0), 1)) {
{
Value next3_42862 = Value(array());
{ double j_42863 = 0.0;
for (; ({ double t82847 = j_42863; less(Value(t82847), lengthOf(l_42861, SITE(52768)), 0); }); (void)(j_42863 = (j_42863 + 2.0))) {
{
Value x_42864 = ({ Value t82848 = l_42861; element(t82848, j_42863); }); Value y_42865 = ({ Value t82849 = l_42861; element(t82849, (j_42863 + 1.0)); }); Value w_42866 = (equal(x_42864, TX(2963)) ? y_42865 : (equal(y_42865, TX(2963)) ? x_42864 : f5464(s2_42858, e_42859, x_42864, y_42865)));
(void)({ const Value t82850[] = {s2_42858, e_42859, w_42866, Value(10.0)}; call(G.gain_5252, undefined, t82850, uint32_t(4)); });
if (((equal(lengthOf(l_42861, SITE(52769)), Value(2.0)) && !equal(x_42864, TX(2963))) && !equal(y_42865, TX(2963)))) {
(void)({ const Value t82851[] = {s2_42858, e_42859, (equal(w_42866, x_42864) ? y_42865 : x_42864), Value(2.0)}; call(G.gain_5252, undefined, t82851, uint32_t(4)); });
}
(void)({ const Value t82852 = next3_42862; ({ const Value t82853[] = {w_42866}; invoke(t82852, NM(2), SITE(52770), t82853, uint32_t(1)); }); });
}
} }
(void)(l_42861 = next3_42862);
}
}
(void)({ const Value t82854 = element(l_42861, 0.0); set(e_42859, NM(2226), t82854, SITE(52771)); t82854; });
(void)({ const Value t82855[] = {s2_42858, e_42859, element(l_42861, 0.0), Value(5.0)}; call(G.gain_5252, undefined, t82855, uint32_t(4)); });
return undefined;
}
// function 162467
Value w5510(const Call& c) { (void)c;     Value p_42912 = c[0]; 
return Value((less(get(p_42912, NM(2229), SITE(52998)), Value(2.0), 1) || less(get(p_42912, NM(969), SITE(52999)), Value(4.0), 0)));
}
// giveCoupe 162924
Value f5571(Value s2_43040) { Globals& G = *now_; 
if (truthy(({ const bool t83565 = !truthy(element(G.CARS4_5039, 59.0)); t83565 ? Value(t83565) : get(get(s2_43040, NM(2060), SITE(53451)), NM(2241), SITE(53452)); }))) {
return undefined;
}
(void)({ const double t83566 = 1.0; set(get(s2_43040, NM(2060), SITE(53453)), NM(2241), Value(t83566), SITE(53454)); t83566; });
Value c2_43041 = f5335(s2_43040, Value(59.0), Value(0.0));
(void)({ const Value t83567 = global(NM(51), SITE(53455)); ({ const Value t83568[] = {c2_43041, made(SHAPE(864), {TX(2540), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(796), {TX(3110), Value(88.0)})})}; invoke(t83567, NM(453), SITE(53456), t83568, uint32_t(2)); }); });
(void)({ const Value t83569 = get(s2_43040, NM(1427), SITE(53457)); ({ const Value t83570[] = {c2_43041}; invoke(t83569, NM(2), SITE(53458), t83570, uint32_t(1)); }); });
return undefined;
}
Value w5571(const Call& c) { (void)c;  return Value(f5571(c[0])); }
// function 163383
Value w5580(const Call& c) { (void)c;   const Value i_43045 = c.fn->held_()[0]; const Value A3_43048 = c.fn->held_()[1]; const double S37_43049 = num(c.fn->held_()[2]); const Value coat3_43046 = c.fn->held_()[3];  Value p3_43092 = c[0]; 
return ({ const Value t83751 = p3_43092; ({ const Value t83752[] = {i_43045, Value(((-num(get(({ const Value t83753 = get(A3_43048, NM(624), SITE(53564)); ({ const Value t83754[] = {Value((-1.0))}; invoke(t83753, NM(54), SITE(53565), t83754, uint32_t(1)); }); }), NM(7), SITE(53566)))) * S37_43049)), Value(((-num(get(({ const Value t83755 = get(A3_43048, NM(624), SITE(53567)); ({ const Value t83756[] = {Value((-1.0))}; invoke(t83755, NM(54), SITE(53568), t83756, uint32_t(1)); }); }), NM(157), SITE(53569)))) * S37_43049)), Value(S37_43049), made(SHAPE(875), {coat3_43046, Value((num(lengthOf(get(A3_43048, NM(624), SITE(53570)), SITE(53571))) - 1.0))})}; invoke(t83751, NM(970), SITE(53572), t83752, uint32_t(5)); }); });
}
// rick 163538
Value f5589(Value p_43158, double g_43159, bool out10_43160, Value dim15_43161) { Globals& G = *now_; 
double k_43162 = 0.13; double x_43163 = ((out10_43160 ? 0.17 : 0.05) - (num(get(element(G.ART_1559, 22.0), NM(577), SITE(53621))) * k_43162)); double y_43164 = (g_43159 * 0.55); double tail3_43165 = (x_43163 + (num(get(element(G.ART_1559, 22.0), NM(577), SITE(53622))) * k_43162));
(void)({ const Value t83875 = p_43158; ({ const Value t83876[] = {Value(22.0), Value(x_43163), Value(y_43164), Value(k_43162), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t83875, NM(970), SITE(53623), t83876, uint32_t(5)); }); });
if (!out10_43160) {
return undefined;
}
(void)({ const Value t83877 = p_43158; ({ const Value t83878[] = {listed({listed({Value((tail3_43165 - 0.002)), Value((y_43164 + 0.034))}), listed({Value((tail3_43165 + 0.012)), Value((y_43164 + 0.034))}), listed({Value((tail3_43165 + 0.01)), Value((y_43164 + 0.088))}), listed({Value((tail3_43165 + 0.002)), Value((y_43164 + 0.092))})}), TX(1632), Value(0.0)}; invoke(t83877, NM(253), SITE(53624), t83878, uint32_t(3)); }); });
(void)({ const Value t83879 = p_43158; ({ const Value t83880[] = {listed({listed({Value((tail3_43165 + 0.003)), Value((y_43164 + 0.092))}), listed({Value((tail3_43165 - 0.05)), Value((y_43164 + 0.112))})}), ({ const Value t83881[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_43161, undefined, t83881, uint32_t(1)); }), Value(0.008)}; invoke(t83879, NM(203), SITE(53625), t83880, uint32_t(3)); }); });
(void)({ const Value t83882 = p_43158; ({ const Value t83883[] = {listed({listed({Value((tail3_43165 + 0.012)), Value((y_43164 + 0.088))}), listed({Value((tail3_43165 - 0.03)), Value((y_43164 + 0.105))})}), TX(1647), Value(0.003)}; invoke(t83882, NM(203), SITE(53626), t83883, uint32_t(3)); }); });
(void)({ const Value t83884 = p_43158; ({ const Value t83885[] = {Value((tail3_43165 - 0.115)), Value((y_43164 - 0.004)), Value(0.085), Value(0.012), ({ const Value t83886[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_43161, undefined, t83886, uint32_t(1)); }), Value(0.0)}; invoke(t83884, NM(157), SITE(53627), t83885, uint32_t(6)); }); });
(void)({ const Value t83887 = p_43158; ({ const Value t83888[] = {Value((tail3_43165 - 0.073)), Value((y_43164 + 0.008)), Value(function(w5590, "", 1, {}, 2)), Value(0.0), Value(k_43162)}; invoke(t83887, NM(457), SITE(53628), t83888, uint32_t(5)); }); });
return undefined;
}
// function 164596
Value w5682(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43479 = truthy(c.fn->held_()[0]); const Value t_43481 = c.fn->held_()[1];  Value p2_43491 = c[0]; 
return (clu_43479 ? ({ const Value t84555[] = {p2_43491, made(SHAPE(894), {Value(less(t_43481, Value(2.6), 1))})}; call(G.clutch_1766, undefined, t84555, uint32_t(2)); }) : ({ const Value t84556[] = {p2_43491}; call(G.gears_1803, undefined, t84556, uint32_t(1)); }));
}
// function 165237
Value w5757(const Call& c) { (void)c;   const Value t_43713 = c.fn->held_()[0]; const Value d_43714 = c.fn->held_()[1];  Value p3_43734 = c[0]; 
double pk_43735 = ((Jmod(num(t_43713), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_43713) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t85161 = p3_43734; ({ const Value t85162[] = {TX(4148), f5749(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43714), Value(0.0)}; invoke(t85161, NM(247), SITE(54376), t85162, uint32_t(3)); }); });
(void)({ const Value t85163 = p3_43734; ({ const Value t85164[] = {Value(0.065), Value((0.11 - pk_43735)), Value(0.024), f5749(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43714), Value(0.0)}; invoke(t85163, NM(142), SITE(54377), t85164, uint32_t(5)); }); });
(void)({ const Value t85165 = p3_43734; ({ const Value t85166[] = {Value(0.07), Value((0.135 - pk_43735)), Value(0.01), f5749(listed({Value(200.0), Value(44.0), Value(36.0)}), d_43714), Value(0.0)}; invoke(t85165, NM(142), SITE(54378), t85166, uint32_t(5)); }); });
for (Walk t85167(listed({Value((-0.01)), Value(0.02)})); t85167.next();) { Value a2_43736 = t85167.now();
(void)({ const Value t85168 = p3_43734; ({ const Value t85169[] = {listed({listed({a2_43736, Value(0.03)}), listed({a2_43736, Value((-0.01))})}), f5749(listed({Value(200.0), Value(150.0), Value(60.0)}), d_43714), Value(0.006)}; invoke(t85168, NM(203), SITE(54379), t85169, uint32_t(3)); }); });
}
return undefined;
}
// wall5 165873
Value f5799(Value f3_43923, Value p_43885, Value X_43880, Value a0_43898, Value B13_43884) { 
return ({ const Value t85546 = p_43885; ({ const Value t85547[] = {({ const Value t85548[] = {a0_43898}; call(X_43880, undefined, t85548, uint32_t(1)); }), B13_43884, f3_43923}; invoke(t85546, NM(54), SITE(54615), t85547, uint32_t(3)); }); });
}
// function 168142
Value w6005(const Call& c) { (void)c;     Value p2_44507 = c[0]; 
(void)({ const Value t87291 = p2_44507; ({ const Value t87292[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1754), Value(0.014)}; invoke(t87291, NM(203), SITE(55552), t87292, uint32_t(3)); }); });
for (Walk t87293(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t87293.next();) { Value a2_44508 = t87293.now();
(void)({ const Value t87294 = p2_44507; ({ const Value t87295[] = {listed({listed({a2_44508, Value(0.11)}), listed({a2_44508, Value(0.17)})}), TX(1754), Value(0.006)}; invoke(t87294, NM(203), SITE(55553), t87295, uint32_t(3)); }); });
}
return undefined;
}
// at 168168
Value w6016(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44537 = c.fn->held_()[0]; const Value P15_44536 = c.fn->held_()[1]; const double t0_44539 = num(c.fn->held_()[2]); const Value d_44535 = c.fn->held_()[3]; const double x02_44540 = num(c.fn->held_()[4]);  Value t_44547 = c[0]; 
double dx_44548 = f6013(t_44547); Value m3_44549 = ({ Value t87337 = listed({listed({Value(0.0), get(G17_44537, NM(159), SITE(55578)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G17_44537, NM(159), SITE(55579))) - 0.1)), TX(70), made(SHAPE(501), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G17_44537, NM(577), SITE(55580))) - 0.3)), TX(1031), made(SHAPE(961), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G17_44537, NM(577), SITE(55581))) - 0.3)), TX(1092), made(SHAPE(961), {Value(1.0), Value((-1.0))})})}); f5674(t_44547, TX(2963), t87337, Value(object())); }); Value h4_44550 = ({ Value t87338 = listed({listed({Value(0.0), add(get(P15_44536, NM(326), SITE(55582)), Value(0.5)), TX(70)}), listed({Value(4.6), add(get(P15_44536, NM(326), SITE(55583)), Value(0.5)), TX(70)}), listed({Value(7.6), add(get(G17_44537, NM(575), SITE(55584)), Value(0.5)), TX(856)})}); f5674(t_44547, TX(4417), t87338, made(SHAPE(210), {Value((-1.0))})); });
return made(SHAPE(962), {made(SHAPE(963), {Value(dx_44548), Value(less(t_44547, Value(5.0), 0)), Value((dx_44548 / num(get(get(G17_44537, NM(386), SITE(55585)), NM(157), SITE(55586))))), Value((dx_44548 / num(get(get(G17_44537, NM(386), SITE(55587)), NM(157), SITE(55588))))), Value(0.0), Value(true), ({ const Value t87339[] = {Value(0.035), Value(G.UP_5536), ({ const Value t87340[] = {t_44547, Value(t0_44539), Value((t0_44539 + 0.25))}; call(G.S19_5512, undefined, t87340, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87339, uint32_t(3)); }), Value((less(t_44547, Value(t0_44539), 0) ? (0.012 * std::sin((num(t_44547) * 40.0))) : 0.0))}), ({ const Value t87341 = listed({(truthy(get(m3_44549, NM(968), SITE(55589))) ? null : m3_44549), h4_44550}); ({ const Value t87342[] = {global(NM(530), SITE(55590))}; invoke(t87341, NM(53), SITE(55591), t87342, uint32_t(1)); }); }), (less(t_44547, Value(t0_44539), 0) ? listed({({ const Value t87343[] = {d_44535, G17_44537, Value(0.035), Value(dx_44548), Value(0.0), made(SHAPE(959), {Value(1.0), t_44547})}; call(G.ghost_5537, undefined, t87343, uint32_t(6)); })}) : listed({({ const Value t87344[] = {d_44535, G17_44537, Value(G.UP_5536), Value(dx_44548), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5537, undefined, t87344, uint32_t(6)); })})), (less(t_44547, Value(t0_44539), 0) ? Value(array()) : listed({Value(function(w6017, "", 1, {t_44547, Value(t0_44539), Value(x02_44540), G17_44537}, 2))})), Value(function(w6019, "fx", 2, {t_44547, Value(t0_44539), Value(x02_44540), G17_44537}, 2))});
}
// function 168667
Value w6128(const Call& c) { (void)c;   const double R4_44963 = num(c.fn->held_()[0]);  Value p2_44975 = c[0]; 
return ({ const Value t88172 = p2_44975; ({ const Value t88173[] = {Value(0.0), Value(R4_44963), Value(0.4)}; invoke(t88172, NM(340), SITE(56135), t88173, uint32_t(3)); }); });
}
// at 168838
Value w6179(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45132 = c.fn->held_()[0]; const Value mx_45135 = c.fn->held_()[1]; const Value d_45134 = c.fn->held_()[2]; const Value y_45137 = c.fn->held_()[3]; const bool gas_45136 = truthy(c.fn->held_()[4]);  Value t_45138 = c[0]; 
Value put7_45139 = ({ const Value t88435[] = {t_45138, Value(0.9), Value(1.6)}; call(G.S21_5570, undefined, t88435, uint32_t(3)); }); Value m3_45140 = ({ Value t88436 = get(c2_45132, NM(949), SITE(56271)); Value t88437 = listed({listed({Value(0.0), mx_45135, TX(4163)}), listed({Value(1.65), mx_45135, TX(1213), made(SHAPE(119), {TX(4013)})}), listed({Value(3.2), mx_45135, (equal(get(c2_45132, NM(949), SITE(56272)), TX(2967)) ? TX(910) : TX(4163))})}); f5674(t_45138, t88436, t88437, made(SHAPE(210), {Value((-num(d_45134)))})); }); Value hx7_45141 = ({ const Value t88438[] = {Value((num(mx_45135) - (num(d_45134) * 0.4))), Value((num(mx_45135) - (num(d_45134) * 0.54))), put7_45139}; call(G.mix27_5566, undefined, t88438, uint32_t(3)); }); Value hy2_45142 = ({ const Value t88439[] = {Value(1.34), Value((num(y_45137) - 0.12)), put7_45139}; call(G.mix27_5566, undefined, t88439, uint32_t(3)); });
if (less(t_45138, Value(1.65), 0)) {
(void)f5675(m3_45140, hx7_45141, hy2_45142, made(SHAPE(899), {Value(1.0)}));
} else {
if (less(t_45138, Value(3.2), 0)) {
{
(void)({ const Value t88440 = made(SHAPE(1023), {Value(0.6)}); set(m3_45140, NM(677), t88440, SITE(56273)); t88440; });
(void)({ double t88442 = (num(mx_45135) - (num(d_45134) * 0.5)); f5675(m3_45140, Value(t88442), add(y_45137, Value((0.03 * num(({ const Value t88441[] = {t_45138, Value(1.72)}; call(G.swing2_5347, undefined, t88441, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1013), {made(SHAPE(1014), {Value(({ Value t88445 = ({ const Value t88443[] = {t_45138, Value(0.06), Value(0.42)}; call(G.S21_5570, undefined, t88443, uint32_t(3)); }); (num(t88445) * (1.0 - num(({ const Value t88444[] = {t_45138, Value(3.5), Value(3.85)}; call(G.S21_5570, undefined, t88444, uint32_t(3)); })))); }))}), listed({m3_45140}), listed({Value(function(w6180, "", 1, {t_45138, hx7_45141, hy2_45142, Value(gas_45136)}, 2))})});
}
// hand2 171456
Value f6253(Value a2_45491, Value b_45492, Value t_45493, Value t0_45494, Value what_45495) { Globals& G = *now_; 
Value u_45496 = ({ const Value t89071[] = {t_45493, t0_45494, add(t0_45494, Value(0.9))}; call(G.S24_5656, undefined, t89071, uint32_t(3)); }); Value x_45497 = ({ const Value t89072[] = {({ Value t89073 = get(a2_45491, NM(7), SITE(56720)); add(t89073, Value((0.4 * num(get(a2_45491, NM(144), SITE(56721)))))); }), ({ Value t89074 = get(b_45492, NM(7), SITE(56722)); add(t89074, Value((0.4 * num(get(b_45492, NM(144), SITE(56723)))))); }), u_45496}; call(G.mix30_5653, undefined, t89072, uint32_t(3)); });
for (Walk t89075(listed({listed({a2_45491, Value((less(t_45493, Value((num(t0_45494) - 0.5)), 1) && less(t_45493, add(t0_45494, Value(1.0)), 0)))}), listed({b_45492, Value((less(t_45493, Value((num(t0_45494) - 0.2)), 1) && less(t_45493, add(t0_45494, Value(1.5)), 0)))})})); t89075.next();) { const Value t89076 = listOf(t89075.now()); Value m3_45498 = element(t89076, 0.0); Value k_45499 = element(t89076, 1.0);
if (truthy(k_45499)) {
{
(void)({ const Value t89077 = TX(70); set(m3_45498, NM(143), t89077, SITE(56724)); t89077; });
(void)f5675(m3_45498, (((less(u_45496, Value(0.0), 1) && less(u_45496, Value(1.0), 0)) || equal(m3_45498, (less(u_45496, Value(0.5), 0) ? a2_45491 : b_45492))) ? x_45497 : ({ Value t89078 = get(m3_45498, NM(7), SITE(56725)); add(t89078, Value((0.4 * num(get(m3_45498, NM(144), SITE(56726)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_45493, Value((num(t0_45494) - 0.5)), 1) && less(t_45493, add(t0_45494, Value(1.4)), 0)) ? Value(function(w6254, "", 1, {x_45497, what_45495}, 2)) : null);
}
// function 171514
Value w6263(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45554 = c[0]; 
(void)({ const Value t89185 = p2_45554; ({ const Value t89186[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4660), G.INK15_5655, Value(0.02)}; invoke(t89185, NM(157), SITE(56818), t89186, uint32_t(7)); }); });
(void)({ const Value t89187 = p2_45554; ({ const Value t89188[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4661), G.INK15_5655, Value(0.01)}; invoke(t89187, NM(157), SITE(56819), t89188, uint32_t(7)); }); });
return undefined;
}
// function 171530
Value w6271(const Call& c) { (void)c;   const Value s2_45560 = c.fn->held_()[0];  Value q3_45570 = c[0]; 
return ({ const Value t89248 = get(q3_45570, NM(2158), SITE(56857)); !truthy(t89248) ? t89248 : Value(!truthy(({ Value t89244; t89244 = ({ const Value t89247 = ({ const Value t89245 = get(s2_45560, NM(1793), SITE(56858)); ({ const Value t89246[] = {Value(function(w6272, "", 1, {q3_45570}, 2))}; invoke(t89245, NM(380), SITE(56859), t89246, uint32_t(1)); }); }); if (t89247.none()) goto L89243; get(t89247, NM(2158), SITE(56860)); }); L89243: t89244; }))); });
}
// function 176057
Value w6344(const Call& c) { (void)c;   const Value f3_45854 = c.fn->held_()[0]; const Value o_45853 = c.fn->held_()[1];  Value p4_45876 = c[0]; 
return f6336(p4_45876, f3_45854, o_45853);
}
// word4 182858
Value f6451(Value c2_46260) { Globals& G = *now_; 
return ({ const Value t91863 = G.pad2_6284; ({ const Value t91864[] = {element(({ const Value t91865[] = {c2_46260}; call(G.codes_4975, undefined, t91865, uint32_t(1)); }), 0.0)}; invoke(t91863, NM(65), SITE(59570), t91864, uint32_t(1)); }); });
}
// s 81
Value w6488(const Call& c) { (void)c; Value self = c.self;    Value kind3_46285 = c[0]; Value v_46286 = c[1]; Value t91943 = c[2]; if (t91943.undef()) t91943 = Value(0.0); Value d_46287 = t91943; 
return glue({({ const Value t91944 = self; ({ const Value t91945[] = {kind3_46285, v_46286, d_46287}; invoke(t91944, NM(2506), SITE(59659), t91945, uint32_t(3)); }); }), (equal(kind3_46285, TX(5044)) ? TX(2) : TX(231)), ({ const Value t91946 = self; ({ const Value t91947[] = {kind3_46285}; invoke(t91946, NM(65), SITE(59660), t91947, uint32_t(1)); }); })});
}
// finer 183
Value w6500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_46321 = (truthy(get(self, NM(2512), SITE(59706))) ? get(self, NM(564), SITE(59704)) : get(self, NM(13), SITE(59705)));
return (truthy(get(self, NM(2511), SITE(59711))) ? cap4_46321 : Value(({ double t92008 = ({ double t92007 = Jmin(num(cap4_46321), num(get(self, NM(1583), SITE(59707)))); Jmax(t92007, (num(cap4_46321) * num(get(self, NM(163), SITE(59708))))); }); (t92008 * num((truthy(get(self, NM(2512), SITE(59710))) ? get(G.WARM_37, NM(163), SITE(59709)) : Value(1.0)))); })));
}
// wide4 1057
Value f6620(Value v_46776, Value dec_46772, double dot3_46769, double minus_46770, double n3_46768) { Globals& G = *now_; 
Value s2_46777 = ({ const Value t93137[] = {v_46776, dec_46772}; call(G.fix_32, undefined, t93137, uint32_t(2)); });
return ({ const Value t93139 = ({ Arr* t93138 = array(1); spread(t93138, s2_46777); Value{t93138}; }); ({ const Value t93140[] = {Value(function(w6621, "", 2, {Value(dot3_46769), Value(minus_46770), Value(n3_46768)}, 2)), Value(0.0)}; invoke(t93139, NM(469), SITE(60821), t93140, uint32_t(2)); }); });
}
// function 1064
Value w6622(const Call& c) { (void)c;   const Value all6_46754 = c.fn->held_()[0]; const double ch2_46760 = num(c.fn->held_()[1]); const double foot8_46764 = num(c.fn->held_()[2]); const double fs_46763 = num(c.fn->held_()[3]); const double over22_46765 = num(c.fn->held_()[4]); const Value cw_46759 = c.fn->held_()[5]; const Value row7_46758 = c.fn->held_()[6]; const Value h4_46756 = c.fn->held_()[7]; const double L3_46757 = num(c.fn->held_()[8]); const Value w_46755 = c.fn->held_()[9]; const double y02_46761 = num(c.fn->held_()[10]);  Value b_46780 = c[0]; 
return ({ const Value t93141 = all6_46754; ({ const Value t93142[] = {Value(function(w6623, "", 2, {Value(ch2_46760), Value(foot8_46764), b_46780, Value(fs_46763), Value(over22_46765), cw_46759, row7_46758, h4_46756, Value(L3_46757), w_46755, Value(y02_46761)}, 2))}; invoke(t93141, NM(21), SITE(60822), t93142, uint32_t(1)); }); });
}
// function 2670
Value w6773(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value p_47738 = c.fn->held_()[1]; const Value W9_47741 = c.fn->held_()[2];  const Value t95494 = listOf(c[0]); Value x_47747 = element(t95494, 0.0); Value y_47748 = element(t95494, 1.0); Value i_47749 = c[1]; 
double r_47750 = (less(i_47749, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_47751 = 0.0;
for (; (k_47751 <= 4.0); (k_47751 = (k_47751 + 1.0))) {
{
Value a2_47752 = ({ const Value t95496[] = {Value(((-60.0) + (k_47751 * 30.0)))}; call(clk2_47035, undefined, t95496, uint32_t(1)); }); double c2_47753 = std::cos(num(a2_47752)); double s2_47754 = std::sin(num(a2_47752));
(void)({ const Value t95497 = p_47738; ({ const Value t95498[] = {((equal(i_47749, Value(3.0)) ? (k_47751 == 0.0) : (!equal(i_47749, Value(1.0)) && (k_47751 == 4.0))) ? TX(5671) : W9_47741), Value((truthy(Jmod(k_47751, 2.0)) ? 0.9 : 1.6)), add(x_47747, Value((c2_47753 * r_47750))), add(add(y_47748, Value(6.0)), Value((s2_47754 * r_47750))), add(x_47747, Value((c2_47753 * (r_47750 - 4.4)))), add(add(y_47748, Value(6.0)), Value((s2_47754 * (r_47750 - 4.4))))}; invoke(t95497, NM(49), SITE(62357), t95498, uint32_t(6)); }); });
}
} }
(void)({ const Value t95499 = p_47738; ({ const Value t95500[] = {element(listed({TX(5229), TX(5231), TX(5236), TX(5233)}), i_47749), x_47747, add(y_47748, Value((less(i_47749, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1665), made(SHAPE(1173), {Value(4.6), Value(26.0)})}; invoke(t95499, NM(108), SITE(62358), t95500, uint32_t(6)); }); });
return undefined;
}
// text 4777
Value w6931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_48810 = c[0]; Value px3_48811 = c[1]; Value py2_48812 = c[2]; Value size2_48813 = c[3]; Value color_48814 = c[4]; Value o_48815 = c[5]; 
(void)({ const Value t97673[] = {s2_48810, px3_48811, py2_48812, size2_48813, ({ const Value t97674 = self; ({ const Value t97675[] = {color_48814}; invoke(t97674, NM(159), SITE(63690), t97675, uint32_t(1)); }); }), o_48815}; call(superGet(HOMECLASS, NM(39), false, self), self, t97673, uint32_t(6)); });
return undefined;
}
// live 5031
Value w6971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48956 = c[0]; Value S37_48957 = c[1]; Value D10_48958 = c[2]; Value v_48959 = c[3]; 
double lit7_48960 = (({ Value t98050 = get(v_48959, NM(0), SITE(63926)); (num(t98050) / num(get(S37_48957, NM(250), SITE(63927)))); }) * 22.0);
(void)({ const Value t98051 = self; ({ const Value t98052[] = {p_48956, S37_48957, Value(function(w6972, "", 2, {Value(lit7_48960), S37_48957, v_48959}, 2))}; invoke(t98051, NM(981), SITE(63928), t98052, uint32_t(3)); }); });
(void)({ const Value t98053 = p_48956; ({ const Value t98054[] = {Value(0.0), Value(50.0), ({ const Value t98055 = p_48956; ({ const Value t98056[] = {S37_48957, get(v_48959, NM(0), SITE(63929))}; invoke(t98055, NM(1421), SITE(63930), t98056, uint32_t(2)); }); }), TX(4706), Value(129.0), Value(5.0), TX(5939), Value(0.0), made(SHAPE(123), {Value(101.0)})}; invoke(t98053, NM(593), SITE(63931), t98054, uint32_t(9)); }); });
(void)({ const Value t98057 = p_48956; ({ const Value t98058[] = {get(v_48959, NM(38), SITE(63932)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t98059 = v_48959; ({ const Value t98060[] = {TX(5310), TX(5944)}; invoke(t98059, NM(268), SITE(63933), t98060, uint32_t(2)); }); }), made(SHAPE(1208), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t98057, NM(2580), SITE(63934), t98058, uint32_t(6)); }); });
(void)({ const Value t98061 = p_48956; ({ const Value t98062[] = {get(v_48959, NM(940), SITE(63935)), Value(0.0), Value(75.0), Value(22.0), TX(5651), ({ Obj* t98063 = object(3); copyInto(t98063, G.SQUARE_160); t98063->put(NM(2557), Value(0.16)); t98063->put(NM(2432), Value(70.0)); Value{t98063}; })}; invoke(t98061, NM(2580), SITE(63936), t98062, uint32_t(6)); }); });
(void)({ const Value t98064 = p_48956; ({ const Value t98065[] = {get(v_48959, NM(2588), SITE(63937)), Value(62.0), Value(79.0), Value(8.6), TX(5942), made(SHAPE(1209), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t98064, NM(39), SITE(63938), t98065, uint32_t(6)); }); });
(void)({ const Value t98066 = p_48956; ({ const Value t98067[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5945)}; invoke(t98066, NM(244), SITE(63939), t98067, uint32_t(5)); }); });
(void)({ const Value t98068 = p_48956; ({ const Value t98069[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t98070[] = {({ const Value t98071[] = {get(v_48959, NM(152), SITE(63940))}; call(G.oilT_146, undefined, t98071, uint32_t(1)); })}; call(G.clamp2_127, undefined, t98070, uint32_t(1)); })))), Value(5.0), TX(5946)}; invoke(t98068, NM(244), SITE(63941), t98069, uint32_t(5)); }); });
return undefined;
}
// pos 5857
Value w7027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49284 = c[0]; Value r_49285 = c[1]; 
Value f3_49286 = ({ const Value t99301[] = {Value((num(r_49285) / num(get(S37_49284, NM(250), SITE(64714)))))}; call(G.clamp2_127, undefined, t99301, uint32_t(1)); }); const Value t99304 = listOf(({ const Value t99302 = self; ({ const Value t99303[] = {f3_49286, Value(1.0)}; invoke(t99302, NM(54), SITE(64715), t99303, uint32_t(2)); }); })); Value a2_49287 = element(t99304, 0.0); Value b_49288 = element(t99304, 1.0);
return (less(f3_49286, Value(0.34), 0) ? listed({add(a2_49287, Value(6.0)), add(b_49288, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_49287, Value(3.0)), ({ Value t99305 = add(b_49288, Value(8.0)); add(t99305, Value((num(f3_49286) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// rad 7308
Value w7174(const Call& c) { (void)c;     Value d_50039 = c[0]; 
return Value((((num(d_50039) - 90.0) * M_PI) / 180.0));
}
// css 7316
Value w7177(const Call& c) { (void)c;     Value v_50043 = c[0]; Value t101357 = c[1]; if (t101357.undef()) t101357 = Value(1.0); Value a2_50044 = t101357; 
return glue({TX(94), ({ const Value t101358 = v_50043; ({ const Value t101359[] = {Value(function(w7178, "", 1, {}, 2))}; invoke(t101358, NM(16), SITE(66437), t101359, uint32_t(1)); }); }), TX(1), a2_50044, TX(22)});
}
// function 7875
Value w7254(const Call& c) { (void)c;     Value c3_50319 = c[0]; 
return ({ const bool t101828 = equal(get(c3_50319, NM(163), SITE(66853)), TX(6485)); !t101828 ? Value(t101828) : get(c3_50319, NM(2038), SITE(66854)); });
}
// clock 7956
Value w7265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_50359 = Jmod((Jmod(num(get(self, NM(132), SITE(66947))), 24.0) + 24.0), 24.0); double m3_50360 = std::floor(Jmod((h4_50359 * 60.0), 60.0));
return glue({Value(std::floor(h4_50359)), ({ const Value t101920 = Value(toStr(Value(m3_50360))); ({ const Value t101921[] = {Value(2.0), TX(10)}; invoke(t101920, NM(1028), SITE(66948), t101921, uint32_t(2)); }); })});
}
// function 8467
Value w7319(const Call& c) { (void)c;   const Value o_50676 = c.fn->held_()[0]; const Value f3_50675 = c.fn->held_()[1];  Value a2_50677 = restArgs(c, 0); 
(void)({ Arr* t102773 = array(1); spread(t102773, a2_50677); const Value t102773r = call(o_50676, undefined, t102773->a, uint32_t(t102773->n)); keep(t102773); t102773r; });
{ try {
(void)({ const Value t102775[] = {({ const Value t102778 = ({ const Value t102776 = a2_50677; ({ const Value t102777[] = {Value(function(w7320, "", 1, {}, 2))}; invoke(t102776, NM(16), SITE(67777), t102777, uint32_t(1)); }); }); ({ const Value t102779[] = {TX(231)}; invoke(t102778, NM(17), SITE(67778), t102779, uint32_t(1)); }); })}; call(f3_50675, undefined, t102775, uint32_t(1)); });
}
 catch (Thrown& t102774) { (void)t102774; 
} }
return undefined;
}
// push 8528
Value w7334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50695 = c[0]; 
(void)({ const Value t102846 = get(self, NM(655), SITE(67828)); ({ const Value t102847[] = {({ Obj* t102848 = object(3); t102848->put(NM(140), Value(({ const Value t102849 = self; const Value t102851 = get(t102849, NM(145), SITE(67829)); const double t102852 = (num(t102851) + 1.0); set(t102849, NM(145), Value(t102852), SITE(67830)); t102852; }))); t102848->put(NM(152), ({ const Value t102853 = global(NM(540), SITE(67831)); invoke(t102853, NM(979), SITE(67832), nullptr, uint32_t(0)); })); copyInto(t102848, o_50695); Value{t102848}; })}; invoke(t102846, NM(2), SITE(67833), t102847, uint32_t(1)); }); });
if (({ Value t102854 = lengthOf(get(self, NM(655), SITE(67834)), SITE(67835)); less(t102854, Value(G.MOST_232), 1); })) {
(void)({ const Value t102855 = get(self, NM(655), SITE(67836)); ({ const Value t102856[] = {Value(0.0), Value(({ Value t102857 = lengthOf(get(self, NM(655), SITE(67837)), SITE(67838)); (num(t102857) - G.MOST_232); }))}; invoke(t102855, NM(343), SITE(67839), t102856, uint32_t(2)); }); });
}
return undefined;
}
// sightOf 10346
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51506 = c[0]; Value what_51507 = c[1]; 
return ({ const Value t104454 = ({ Value t104452; t104452 = ({ const Value t104453 = element(G.OWN_413, land2_51506); if (t104453.none()) goto L104451; element(t104453, what_51507); }); L104451: t104452; }); truthy(t104454) ? t104454 : element(G.SIGHTS_415, what_51507); });
}
// q2 13491
Value f7707(Value R4_52507) { 
return get(R4_52507, NM(2726), SITE(70581));
}
Value w7707(const Call& c) { (void)c;  return Value(f7707(c[0])); }
// sure 13496
Value w7710(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52495 = c.fn->held_()[0]; const Value z_52497 = c.fn->held_()[1];  Value g_52510 = c[0]; 
return ({ const Value t106629[] = {K_52495, Value((equal(z_52497, Value(900.0)) ? 620.0 : 330.0)), g_52510, Value(104.0)}; call(G.kindAt_570, undefined, t106629, uint32_t(4)); });
}
// alpvillage 14767
Value w7859(const Call& c) { (void)c;     Value K_53189 = c[0]; Value i_53190 = c[1]; Value T5_53191 = c[2]; 
const Value t108461 = T5_53191; needObject(t108461); Value m3_53192 = get(t108461, NM(264), SITE(71732)); Value r_53193 = get(t108461, NM(157), SITE(71733)); Value g_53194 = ({ const Value t108462 = K_53189; ({ const Value t108463[] = {Value(0.55), m3_53192}; invoke(t108462, NM(34), SITE(71734), t108463, uint32_t(2)); }); }); double mm_53195 = (num(m3_53192) * num(g_53194)); double n3_53196 = (8.0 + double(i32((num(({ const Value t108464[] = {Value(1.0)}; call(r_53193, undefined, t108464, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_53198 = Value(array());
{ double j_53200 = 0.0;
for (; (j_53200 < n3_53196); (j_53200 = (j_53200 + 1.0))) {
{
double a2_53201 = ({ double t108467 = ((j_53200 - (n3_53196 / 2.0)) * 12.5); (t108467 + (num(({ const Value t108466[] = {Value(2.0), Value(j_53200)}; call(r_53193, undefined, t108466, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_53201 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t108468 = l_53198; ({ const Value t108469[] = {listed({Value(a2_53201), Value(((num(({ const Value t108470[] = {Value(3.0), Value(j_53200)}; call(r_53193, undefined, t108470, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_53200)})}; invoke(t108468, NM(2), SITE(71735), t108469, uint32_t(1)); }); });
}
} }
(void)({ const Value t108471 = l_53198; ({ const Value t108472[] = {Value(function(w7861, "", 2, {}, 2))}; invoke(t108471, NM(68), SITE(71736), t108472, uint32_t(1)); }); });
(void)({ double t108473 = (num(get(T5_53191, NM(113), SITE(71737))) - (4.0 * mm_53195)); double t108474 = (f7860(0.0, T5_53191) - (3.0 * mm_53195)); f256(K_53189, Value(t108473), Value(t108474), Value((mm_53195 * 1.12)), made(SHAPE(1303), {get(i_53190, NM(136), SITE(71738)), get(T5_53191, NM(269), SITE(71739)), get(T5_53191, NM(49), SITE(71740))})); });
for (Walk t108475(l_53198); t108475.next();) { const Value t108476 = listOf(t108475.now()); Value a2_53204 = element(t108476, 0.0); Value up6_53205 = element(t108476, 1.0); Value j_53206 = element(t108476, 2.0);
(void)({ Value t108482 = ({ Value t108477 = get(T5_53191, NM(113), SITE(71741)); add(t108477, Value((num(a2_53204) * mm_53195))); }); double t108483 = (({ Value t108478 = get(T5_53191, NM(8), SITE(71742)); (num(t108478) - (num(up6_53205) * mm_53195)); }) + 1.5); double t108484 = (mm_53195 * (0.92 + (0.16 * num(({ const Value t108479[] = {Value(5.0), j_53206}; call(r_53193, undefined, t108479, uint32_t(2)); }))))); f250(K_53189, t108482, Value(t108483), Value(t108484), made(SHAPE(1304), {Value((8.0 + (6.0 * num(({ const Value t108480[] = {Value(4.0), j_53206}; call(r_53193, undefined, t108480, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t108481[] = {Value(6.0), j_53206}; call(r_53193, undefined, t108481, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_53190, NM(136), SITE(71743))) * 7.0)), j_53206), get(T5_53191, NM(269), SITE(71744)), get(T5_53191, NM(49), SITE(71745))})); });
}
return undefined;
}
// cows 15420
Value w7921(const Call& c) { (void)c;     Value K_53566 = c[0]; Value q2_53567 = c[1]; 
(void)({ const Value t109428 = K_53566; ({ const Value t109429[] = {q2_53567, TX(6650), made(SHAPE(1306), {Value(true), listed({listed({TX(6651), null}), listed({TX(6652), null}), listed({TX(6653), null}), listed({TX(6654), TX(6655)}), listed({TX(6656), TX(6655)}), listed({TX(6657), null})})})}; invoke(t109428, NM(1482), SITE(72413), t109429, uint32_t(3)); }); });
return undefined;
}
// function 17493
Value w8035(const Call& c) { (void)c;   const double W9_54560 = num(c.fn->held_()[0]);  Value __54563 = c[0]; Value e_54564 = c[1]; 
return listed({listed({Value(((-W9_54560) + (num(e_54564) * 8.7))), Value(0.0)}), listed({Value(((-W9_54560) + (num(e_54564) * 8.7))), Value(10.4)})});
}
// tr 17957
Value f8077(double b0_54883, double b1_54884, double w_54873, Value c2_54864, Value p_54870, Value m3_54868) { 

(void)({ const Value t113572 = c2_54864; invoke(t113572, NM(179), SITE(75149), nullptr, uint32_t(0)); });
(void)({ const Value t113573 = c2_54864; ({ const Value t113574[] = {Value(({ Value t113575 = get(p_54870, NM(7), SITE(75150)); (num(t113575) - f8078(b0_54883, w_54873)); })), Value(({ Value t113576 = get(p_54870, NM(8), SITE(75151)); (num(t113576) - (b0_54883 * num(m3_54868))); }))}; invoke(t113573, NM(186), SITE(75152), t113574, uint32_t(2)); }); });
(void)({ const Value t113577 = c2_54864; ({ const Value t113578[] = {Value(({ Value t113579 = get(p_54870, NM(7), SITE(75153)); (num(t113579) - f8078(b1_54884, w_54873)); })), Value(({ Value t113580 = get(p_54870, NM(8), SITE(75154)); (num(t113580) - (b1_54884 * num(m3_54868))); }))}; invoke(t113577, NM(185), SITE(75155), t113578, uint32_t(2)); }); });
(void)({ const Value t113581 = c2_54864; ({ const Value t113582[] = {({ Value t113583 = get(p_54870, NM(7), SITE(75156)); add(t113583, Value(f8078(b1_54884, w_54873))); }), Value(({ Value t113584 = get(p_54870, NM(8), SITE(75157)); (num(t113584) - (b1_54884 * num(m3_54868))); }))}; invoke(t113581, NM(185), SITE(75158), t113582, uint32_t(2)); }); });
(void)({ const Value t113585 = c2_54864; ({ const Value t113586[] = {({ Value t113587 = get(p_54870, NM(7), SITE(75159)); add(t113587, Value(f8078(b0_54883, w_54873))); }), Value(({ Value t113588 = get(p_54870, NM(8), SITE(75160)); (num(t113588) - (b0_54883 * num(m3_54868))); }))}; invoke(t113585, NM(185), SITE(75161), t113586, uint32_t(2)); }); });
(void)({ const Value t113589 = c2_54864; invoke(t113589, NM(184), SITE(75162), nullptr, uint32_t(0)); });
(void)({ const Value t113590 = c2_54864; invoke(t113590, NM(181), SITE(75163), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 18093
Value f8094(Value q2_54983, Value a2_54984, Value css12_54978, Value mixc17_54979, Value K_54976, Value z_54977, Value L3_54980, double dark5_54981) { if (missing(a2_54984)) a2_54984 = Value(1.0); 
return ({ const Value t113773[] = {({ const Value t113774[] = {({ const Value t113775 = K_54976; ({ const Value t113776[] = {z_54977, ({ const Value t113777 = L3_54980; ({ const Value t113778[] = {q2_54983}; invoke(t113777, NM(296), SITE(75258), t113778, uint32_t(1)); }); })}; invoke(t113775, NM(312), SITE(75259), t113776, uint32_t(2)); }); }), get(L3_54980, NM(79), SITE(75260)), Value(dark5_54981)}; call(mixc17_54979, undefined, t113774, uint32_t(3)); }), a2_54984}; call(css12_54978, undefined, t113773, uint32_t(2)); });
}
Value w8094(const Call& c) { (void)c; const Value css12_54978 = c.fn->held_()[0]; const Value mixc17_54979 = c.fn->held_()[1]; const Value K_54976 = c.fn->held_()[2]; const Value z_54977 = c.fn->held_()[3]; const Value L3_54980 = c.fn->held_()[4]; const double dark5_54981 = num(c.fn->held_()[5]); return Value(f8094(c[0], c[1], css12_54978, mixc17_54979, K_54976, z_54977, L3_54980, dark5_54981)); }
// function 18442
Value w8120(const Call& c) { Globals& G = *now_; (void)c;   const Value world_55092 = c.fn->held_()[0];  Value X_55101 = c[0]; 
Value t2_55102 = ({ const Value t113947 = world_55092; ({ const Value t113948[] = {X_55101}; invoke(t113947, NM(117), SITE(75363), t113948, uint32_t(1)); }); });
return (truthy(({ const Value t113955 = ({ Value t113951; t113951 = ({ const Value t113952 = get(t2_55102, NM(120), SITE(75364)); if (t113952.none()) goto L113950; get(t113952, NM(129), SITE(75365)); }); L113950: t113951; }); truthy(t113955) ? t113955 : ({ const Value t113953 = regex(TX(61), ""); ({ const Value t113954[] = {get(t2_55102, NM(119), SITE(75366))}; invoke(t113953, NM(230), SITE(75367), t113954, uint32_t(1)); }); }); })) ? ({ const Value t113949[] = {world_55092, X_55101, Value(0.0)}; call(G.lookOf2_744, undefined, t113949, uint32_t(3)); }) : null);
}
// pickers 19288
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value K_55330 = c[0]; Value q2_55331 = c[1]; Value T5_55332 = c[2]; 
Value P15_55333 = f139(K_55330, T5_55332, undefined); Value doy_55334 = ({ const Value t114474[] = {K_55330}; call(G.doyOf_467, undefined, t114474, uint32_t(1)); }); bool on13_55335 = (less(doy_55334, Value(236.0), 1) && less(doy_55334, Value(300.0), 0));
{ double e_55336 = 0.0;
for (; (e_55336 < 3.0); (e_55336 = (e_55336 + 1.0))) {
{
(void)({ const Value t114476 = P15_55333; ({ const Value t114477[] = {Value((3.0 + (e_55336 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t114476, NM(112), SITE(75738), t114477, uint32_t(5)); }); });
if (on13_55335) {
(void)({ const Value t114478[] = {({ Obj* t114479 = object(2); copyInto(t114479, P15_55333); t114479->put(NM(261), Value(function(w8188, "disc", 5, {P15_55333}, 2))); Value{t114479}; }), Value((3.1 + (e_55336 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_788, undefined, t114478, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t114480[] = {K_55330}; call(G.out_779, undefined, t114480, uint32_t(1)); }))) {
return undefined;
}
if (on13_55335) {
{
for (Walk t114481(listed({Value((-3.0)), Value(0.0)})); t114481.next();) { Value a2_55342 = t114481.now();
(void)({ const Value t114482 = P15_55333; ({ const Value t114483[] = {listed({listed({listed({a2_55342, Value(0.0)}), listed({add(a2_55342, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_55342, Value(1.4)), Value(0.0)}), listed({add(a2_55342, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_55342, Value(0.2)), Value(1.0)}), listed({add(a2_55342, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_55342, Value(0.45)), Value(2.0)}), listed({add(a2_55342, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t114482, NM(275), SITE(75739), t114483, uint32_t(3)); }); });
}
(void)({ const Value t114484[] = {K_55330, q2_55331, Value(1.4), made(SHAPE(1349), {TX(719), TX(81), Value(1.0)})}; call(G.one2_781, undefined, t114484, uint32_t(4)); });
(void)({ const Value t114485[] = {K_55330, q2_55331, Value((-1.4)), made(SHAPE(1346), {TX(1063), Value((-1.0)), Value(2.0), TX(6723)}), Value(1.0)}; call(G.one2_781, undefined, t114485, uint32_t(5)); });
(void)({ const Value t114486[] = {K_55330, q2_55331, Value(2.6), made(SHAPE(4), {TX(719), Value(1.0)}), Value(2.0)}; call(G.one2_781, undefined, t114486, uint32_t(5)); });
}
} else {
{
(void)({ const Value t114487[] = {K_55330, q2_55331, Value(0.0), made(SHAPE(1349), {TX(719), TX(1038), Value(1.0)})}; call(G.one2_781, undefined, t114487, uint32_t(4)); });
}
}
(void)({ const Value t114488 = K_55330; ({ const Value t114489[] = {made(SHAPE(461), {TX(1889), add(get(q2_55331, NM(78), SITE(75740)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6724), Value(0.0), Value(1.0), Value(true)}), get(q2_55331, NM(138), SITE(75741)), get(T5_55332, NM(1470), SITE(75742))}; invoke(t114488, NM(1510), SITE(75743), t114489, uint32_t(3)); }); });
return undefined;
}
// signpost 19414
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value K_55401 = c[0]; Value q2_55402 = c[1]; Value T5_55403 = c[2]; 
Value P15_55404 = f139(K_55401, T5_55403, undefined);
(void)({ const Value t114657 = P15_55404; ({ const Value t114658[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t114657, NM(275), SITE(75848), t114658, uint32_t(3)); }); });
for (Walk t114659(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t114659.next();) { const Value t114660 = listOf(t114659.now()); Value b_55405 = element(t114660, 0.0); Value d_55406 = element(t114660, 1.0);
(void)({ const Value t114661 = P15_55404; ({ const Value t114662[] = {(less(d_55406, Value(0.0), 1) ? listed({listed({Value(0.1), b_55405}), listed({Value(1.4), b_55405}), listed({Value(1.7), add(b_55405, Value(0.16))}), listed({Value(1.4), add(b_55405, Value(0.32))}), listed({Value(0.1), add(b_55405, Value(0.32))})}) : listed({listed({Value((-0.1)), b_55405}), listed({Value((-1.4)), b_55405}), listed({Value((-1.7)), add(b_55405, Value(0.16))}), listed({Value((-1.4)), add(b_55405, Value(0.32))}), listed({Value((-0.1)), add(b_55405, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t114661, NM(274), SITE(75849), t114662, uint32_t(2)); }); });
}
if (truthy(({ const Value t114663[] = {K_55401}; call(G.out_779, undefined, t114663, uint32_t(1)); }))) {
{
(void)({ const Value t114664[] = {K_55401, q2_55402, Value(1.9), made(SHAPE(1352), {TX(81), Value((-1.0)), Value(2.0), TX(6734), TX(477)})}; call(G.one2_781, undefined, t114664, uint32_t(4)); });
(void)({ const Value t114665[] = {K_55401, q2_55402, Value(2.8), made(SHAPE(1353), {TX(713), Value((-1.0)), TX(70), TX(6688)}), Value(1.0)}; call(G.one2_781, undefined, t114665, uint32_t(5)); });
}
}
return undefined;
}
// two2 21096
Value w8279(const Call& c) { (void)c;     Value o_55817 = c[0]; 
return Value((truthy(get(o_55817, NM(1429), SITE(76426))) ? (((equal(get(o_55817, NM(163), SITE(76419)), Value(12.0)) || equal(get(o_55817, NM(163), SITE(76420)), Value(13.0))) || equal(get(o_55817, NM(163), SITE(76421)), Value(14.0))) || equal(get(o_55817, NM(163), SITE(76422)), Value(20.0))) : ((equal(get(o_55817, NM(163), SITE(76423)), TX(1390)) || equal(get(o_55817, NM(163), SITE(76424)), TX(1264))) || equal(get(o_55817, NM(163), SITE(76425)), TX(2057)))));
}
// from 21543
Value w8320(const Call& c) { (void)c;     Value dx_55952 = c[0]; Value dy_55953 = c[1]; Value k_55954 = c[2]; Value c2_55955 = c[3]; 
double l_55956 = ({ const double t115894 = Jhypot(num(dx_55952), num(dy_55953)); truthy(t115894) ? t115894 : 1.0; });
return made(SHAPE(432), {Value((num(dx_55952) / l_55956)), Value((num(dy_55953) / l_55956)), k_55954, c2_55955});
}
// lorry 22020
Value w8342(const Call& c) { Globals& G = *now_; (void)c;     Value r_56011 = c[0]; 
return listed({G.CAB_906, element(G.TRAILER_913, r_56011)});
}
// function 22639
Value w8358(const Call& c) { (void)c;     Value q2_56062 = c[0]; Value e_56063 = c[1]; 
return add(q2_56062, element(e_56063, 1.0));
}
// function 22846
Value w8383(const Call& c) { (void)c;   const Value s2_56149 = c.fn->held_()[0];  Value a2_56155 = c[0]; Value b_56156 = c[1]; 
return Value(({ double t116407 = std::fabs((num(get(a2_56155, NM(78), SITE(76936))) - num(s2_56149))); (t116407 - std::fabs((num(get(b_56156, NM(78), SITE(76937))) - num(s2_56149)))); }));
}
// function 23581
Value w8446(const Call& c) { (void)c;   const Value S37_56399 = c.fn->held_()[0]; const Value M7_56400 = c.fn->held_()[1]; const Value T5_56398 = c.fn->held_()[2];  Value o_56408 = c[0]; 
return Value(((((!truthy(get(o_56408, NM(552), SITE(77648))) && !truthy(({ const Value t117106 = S37_56399; ({ const Value t117107[] = {o_56408}; invoke(t117106, NM(58), SITE(77649), t117107, uint32_t(1)); }); }))) && !truthy(({ const Value t117108 = M7_56400; ({ const Value t117109[] = {o_56408}; invoke(t117108, NM(58), SITE(77650), t117109, uint32_t(1)); }); }))) && !equal(get(o_56408, NM(163), SITE(77651)), TX(2057))) && (f8444(o_56408, T5_56398) < 450.0)));
}
// function 23784
Value w8465(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56503 = c.fn->held_()[0]; const Value v_56504 = c.fn->held_()[1];  Value o2_56518 = c[0]; 
return Value((((less(get(o2_56518, NM(144), SITE(77972)), Value(0.0), 0) && !truthy(get(o2_56518, NM(552), SITE(77973)))) && less(get(o2_56518, NM(78), SITE(77974)), s2_56503, 1)) && ({ double t117374 = (num(get(o2_56518, NM(78), SITE(77975))) - num(s2_56503)); (t117374 < ({ double t117373 = G.FAR_994; (t117373 + (num(v_56504) * 0.3)); })); })));
}
// want 24766
Value w8563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57012 = c[0]; Value s2_57013 = c[1]; Value v_57014 = c[2]; Value N8_57015 = c[3]; 
Value T5_57016 = get(self, NM(561), SITE(79095));
(void)({ const Value t118514 = self; ({ const Value t118515[] = {s2_57013, v_57014, N8_57015}; invoke(t118514, NM(438), SITE(79096), t118515, uint32_t(3)); }); });
(void)({ const Value t118516 = self; invoke(t118516, NM(473), SITE(79097), nullptr, uint32_t(0)); });
(void)({ const Value t118517 = self; ({ const Value t118518[] = {dt_57012, s2_57013, v_57014, N8_57015}; invoke(t118517, NM(2838), SITE(79098), t118518, uint32_t(4)); }); });
Value q2_57017 = get(T5_57016, NM(495), SITE(79099)); Value me_57018 = ({ const Value t118519 = self; ({ const Value t118520[] = {get(T5_57016, NM(964), SITE(79100))}; invoke(t118519, NM(8), SITE(79101), t118520, uint32_t(1)); }); }); Value goal_57019 = ({ const Value t118521 = self; ({ const Value t118522[] = {get(self, NM(548), SITE(79102))}; invoke(t118521, NM(8), SITE(79103), t118522, uint32_t(1)); }); });
Value to_57020 = goal_57019;
Value G17_57021 = get(self, NM(329), SITE(79104));
if (truthy(({ const Value t118529 = G17_57021; !truthy(t118529) ? t118529 : Value((((({ Value t118523 = get(T5_57016, NM(153), SITE(79105)); less(t118523, get(G17_57021, NM(907), SITE(79106)), 1); }) || !truthy(({ const Value t118524 = get(T5_57016, NM(203), SITE(79107)); ({ const Value t118525[] = {get(G17_57021, NM(142), SITE(79108))}; invoke(t118524, NM(305), SITE(79109), t118525, uint32_t(1)); }); }))) || ({ Value t118527 = get(get(G17_57021, NM(142), SITE(79110)), NM(78), SITE(79111)); less(t118527, Value(((num(s2_57013) - (num(({ Value t118526 = get(get(G17_57021, NM(142), SITE(79112)), NM(59), SITE(79113)); add(t118526, get(T5_57016, NM(59), SITE(79114))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t118528 = get(self, NM(548), SITE(79115)); !equal(t118528, get(G17_57021, NM(548), SITE(79116))); }))); }))) {
(void)({ const Value t118530 = null; set(self, NM(329), t118530, SITE(79117)); t118530; });
}
if (truthy(get(self, NM(329), SITE(79118)))) {
{
(void)(to_57020 = Value(({ Value t118531 = to_57020; Jmax(num(t118531), num(get(G17_57021, NM(54), SITE(79119)))); })));
(void)({ const bool t118532 = true; set(T5_57016, NM(989), Value(t118532), SITE(79120)); t118532; });
(void)({ const double t118533 = 0.0; set(self, NM(2837), Value(t118533), SITE(79121)); t118533; });
}
}
if (less(get(self, NM(2837), SITE(79122)), Value(0.0), 1)) {
{
(void)({ const Value t118534 = self; const Value t118536 = get(t118534, NM(2837), SITE(79123)); const double t118537 = (num(t118536) - num(dt_57012)); set(t118534, NM(2837), Value(t118537), SITE(79124)); t118537; });
if (!truthy(get(self, NM(163), SITE(79125)))) {
(void)(to_57020 = Value(({ Value t118538 = to_57020; Jmin(num(t118538), (num(get(q2_57017, NM(145), SITE(79126))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(617), SITE(79127)), null) && equal(get(self, NM(163), SITE(79128)), null)) && ({ Value t118539 = get(T5_57016, NM(964), SITE(79129)); less(t118539, Value((num(get(q2_57017, NM(145), SITE(79130))) - 0.5)), 1); }))) {
(void)({ const bool t118540 = true; set(T5_57016, NM(989), Value(t118540), SITE(79131)); t118540; });
}
for (Walk t118541(get(T5_57016, NM(203), SITE(79132))); t118541.next();) { Value o_57024 = t118541.now();
if (((less(get(o_57024, NM(144), SITE(79133)), Value(0.0), 1) && !truthy(get(o_57024, NM(552), SITE(79134)))) && (std::fabs((num(to_57020) - num(me_57018))) > 0.05))) {
{
Value NEAR6_57025 = ({ const Value t118542 = self; ({ const Value t118543[] = {o_57024}; invoke(t118542, NM(217), SITE(79135), t118543, uint32_t(1)); }); }); double d_57026 = (num(get(o_57024, NM(78), SITE(79136))) - num(s2_57013)); double half5_57027 = (num(({ Value t118544 = get(o_57024, NM(59), SITE(79137)); add(t118544, get(T5_57016, NM(59), SITE(79138))); })) / 2.0); double g_57028 = (d_57026 - half5_57027); double rel_57029 = (num(v_57014) - num(get(o_57024, NM(187), SITE(79139)))); double lat2_57030 = std::fabs((num(get(o_57024, NM(54), SITE(79140))) - num(me_57018)));
if (((((d_57026 < 0.0) || (rel_57029 < 4.0)) || (less(Value(std::fabs(({ Value t118546 = ({ const Value t118545 = get(o_57024, NM(2801), SITE(79141)); !t118545.none() ? t118545 : get(o_57024, NM(54), SITE(79142)); }); (num(t118546) - num(to_57020)); }))), NEAR6_57025, 1) && ((({ Value t118547 = get(o_57024, NM(2801), SITE(79143)); equal(t118547, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t118548 = get(o_57024, NM(54), SITE(79144)); (num(t118548) - num(to_57020)); }))), NEAR6_57025, 3)) || less(({ const Value t118549 = get(self, NM(645), SITE(79145)); ({ const Value t118550[] = {o_57024, Value(({ double t118552 = (num(NEAR6_57025) - std::fabs(({ Value t118551 = get(o_57024, NM(54), SITE(79146)); (num(t118551) - num(to_57020)); }))); (t118552 * G.LANE_263); }))}; invoke(t118549, NM(2591), SITE(79147), t118550, uint32_t(2)); }); }), Value((Jmax(0.0, g_57028) / rel_57029)), 0)))) || ((lat2_57030 < (num(NEAR6_57025) - 0.1)) && ({ Value t118553 = get(o_57024, NM(2801), SITE(79148)); equal(t118553, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_57031 = (((Jmax(0.0, g_57028) + (2.0 * half5_57027)) + 1.0) / rel_57029);
if ((((pass2_57031 > 3.0) || ((g_57028 / rel_57029) > 1.2)) || (({ Value t118554 = get(o_57024, NM(2801), SITE(79149)); equal(t118554, ({ 0.0; undefined; })); }) && (((lat2_57030 - num(NEAR6_57025)) / 1.2) > pass2_57031)))) {
continue;
}
(void)(to_57020 = Value((less(to_57020, me_57018, 1) ? ({ Value t118555 = to_57020; Jmin(num(t118555), Jmax(num(me_57018), ((num(get(o_57024, NM(54), SITE(79150))) - num(NEAR6_57025)) - 0.04))); }) : ({ Value t118556 = to_57020; Jmax(num(t118556), Jmin(num(me_57018), num(add(add(get(o_57024, NM(54), SITE(79151)), NEAR6_57025), Value(0.04))))); }))));
if (less(Value(lat2_57030), NEAR6_57025, 0)) {
(void)(to_57020 = me_57018);
}
}
}
}
bool gives_57022 = false;
for (Walk t118557(get(T5_57016, NM(203), SITE(79152))); t118557.next();) { Value o_57032 = t118557.now();
if ((less(get(o_57032, NM(144), SITE(79153)), Value(0.0), 0) && ({ Value t118558 = get(o_57032, NM(2839), SITE(79154)); !equal(t118558, ({ 0.0; undefined; })); }))) {
{
if (({ Value t118560 = get(o_57032, NM(78), SITE(79155)); less(t118560, Value((num(s2_57013) - (num(({ Value t118559 = get(o_57032, NM(59), SITE(79156)); add(t118559, get(T5_57016, NM(59), SITE(79157))); })) / 2.0))), 0); })) {
(void)({ const Value t118561 = ({ 0.0; undefined; }); set(o_57032, NM(2839), t118561, SITE(79158)); t118561; });
} else {
if (({ double t118564 = (num(get(o_57032, NM(78), SITE(79159))) - num(s2_57013)); (t118564 < ({ double t118563 = (num(({ Value t118562 = get(o_57032, NM(59), SITE(79160)); add(t118562, get(T5_57016, NM(59), SITE(79161))); })) / 2.0); (t118563 + (num(add(v_57014, get(o_57032, NM(187), SITE(79162)))) * 2.2)); })); })) {
(void)(gives_57022 = true);
}
}
}
}
}
{ double pass2_57033 = 0.0; bool found2_57034 = false;
for (; ((gives_57022 && !found2_57034) && (pass2_57033 < 3.0)); (pass2_57033 = (pass2_57033 + 1.0))) {
{
Value no_57035 = Value(array());
for (Walk t118566(get(T5_57016, NM(203), SITE(79163))); t118566.next();) { Value o_57039 = t118566.now();
{
if (truthy(({ const Value t118569 = ({ const Value t118568 = get(o_57039, NM(552), SITE(79164)); truthy(t118568) ? t118568 : Value((((pass2_57033 > 0.0) && less(get(o_57039, NM(144), SITE(79165)), Value(0.0), 0)) && ({ Value t118567 = get(o_57039, NM(2839), SITE(79166)); equal(t118567, ({ 0.0; undefined; })); }))); }); truthy(t118569) ? t118569 : Value(((pass2_57033 > 1.0) && less(get(o_57039, NM(144), SITE(79167)), Value(0.0), 1))); }))) {
continue;
}
double d_57040 = (num(get(o_57039, NM(78), SITE(79168))) - num(s2_57013)); double half5_57041 = (num(({ Value t118570 = get(o_57039, NM(59), SITE(79169)); add(t118570, get(T5_57016, NM(59), SITE(79170))); })) / 2.0); double u_57042 = (num(v_57014) - ({ Value t118571 = get(o_57039, NM(187), SITE(79171)); (num(t118571) * num(get(o_57039, NM(144), SITE(79172)))); }));
if (((d_57040 < ((-half5_57041) - 0.5)) || (d_57040 > (half5_57041 + (less(get(o_57039, NM(144), SITE(79173)), Value(0.0), 0) ? (u_57042 * 2.2) : Jmax(1.0, (u_57042 * 1.4))))))) {
continue;
}
double n3_57043 = (num(({ const Value t118572 = self; ({ const Value t118573[] = {o_57039}; invoke(t118572, NM(217), SITE(79174), t118573, uint32_t(1)); }); })) - 0.03); Value y_57044 = ({ const Value t118574 = self; ({ const Value t118575[] = {o_57039}; invoke(t118574, NM(969), SITE(79175), t118575, uint32_t(1)); }); }); Value w_57045 = (less(get(o_57039, NM(144), SITE(79189)), Value(0.0), 1) ? ({ const Value t118576 = get(o_57039, NM(2801), SITE(79176)); !t118576.none() ? t118576 : y_57044; }) : Value(({ double t118585 = ({ Value t118584 = ({ const Value t118583 = get(o_57039, NM(2839), SITE(79177)); !t118583.none() ? t118583 : (({ Value t118582 = get(o_57039, NM(2801), SITE(79188)); equal(t118582, ({ 0.0; undefined; })); }) ? ({ const Value t118577 = get(T5_57016, NM(4), SITE(79178)); ({ const Value t118578[] = {get(o_57039, NM(78), SITE(79179)), get(o_57039, NM(54), SITE(79180)), Value((-1.0))}; invoke(t118577, NM(138), SITE(79181), t118578, uint32_t(3)); }); }) : ({ const Value t118579 = get(T5_57016, NM(4), SITE(79182)); ({ const Value t118580[] = {get(o_57039, NM(78), SITE(79183)), Value(({ Value t118581 = get(o_57039, NM(2801), SITE(79184)); (num(t118581) - num(get(get(o_57039, NM(595), SITE(79185)), NM(264), SITE(79186)))); })), Value((-1.0))}; invoke(t118579, NM(138), SITE(79187), t118580, uint32_t(3)); }); })); }); (num(t118584) - G.OURS_264); }); (t118585 / G.LANE_263); })));
(void)({ const Value t118586 = no_57035; ({ const Value t118587[] = {Value((Jmin(num(y_57044), num(w_57045)) - n3_57043)), Value((Jmax(num(y_57044), num(w_57045)) + n3_57043)), Value((Jmax(0.0, (d_57040 - half5_57041)) / Jmax(1.0, u_57042)))}; invoke(t118586, NM(2), SITE(79190), t118587, uint32_t(3)); }); });
}
}
double top3_57036 = (equal(get(self, NM(617), SITE(79192)), null) ? ({ double t118592 = ({ double t118591 = (({ Value t118590 = ({ const Value t118588[] = {q2_57017}; call(G.farOf_274, undefined, t118588, uint32_t(1)); }); (num(t118590) - num(({ const Value t118589[] = {T5_57016}; call(G.halfOf_1016, undefined, t118589, uint32_t(1)); }))); }) - 0.1); (t118591 - G.OURS_264); }); (t118592 / G.LANE_263); }) : Jmax(0.0, (num(get(q2_57017, NM(145), SITE(79191))) - 1.0)));
Value c2_57038 = null;
for (Walk t118593(({ Arr* t118594 = array(4); t118594->push(to_57020); t118594->push(me_57018); t118594->push(Value(0.0)); spread(t118594, ({ const Value t118595 = no_57035; ({ const Value t118596[] = {Value(function(w8565, "", 2, {}, 2))}; invoke(t118595, NM(53), SITE(79193), t118596, uint32_t(1)); }); })); Value{t118594}; })); t118593.next();) { Value x2_57050 = t118593.now();
if ((f8564(x2_57050, top3_57036, no_57035, me_57018) && (equal(c2_57038, null) || ({ double t118599 = std::fabs((num(x2_57050) - num(me_57018))); (t118599 < ({ double t118598 = std::fabs((num(c2_57038) - num(me_57018))); (t118598 - (({ Value t118597 = c2_57038; equal(t118597, to_57020); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_57038 = x2_57050);
}
}
if (!equal(c2_57038, null)) {
{
(void)(to_57020 = c2_57038);
(void)({ const bool t118600 = (found2_57034 = true); set(T5_57016, NM(989), Value(t118600), SITE(79194)); t118600; });
}
} else {
if ((pass2_57033 == 2.0)) {
(void)(gives_57022 = false);
}
}
}
} }
if (!gives_57022) {
{
for (Walk t118601(get(T5_57016, NM(203), SITE(79195))); t118601.next();) { Value o_57051 = t118601.now();
if (((less(get(o_57051, NM(144), SITE(79196)), Value(0.0), 0) && !truthy(get(o_57051, NM(552), SITE(79197)))) && (std::fabs((num(to_57020) - num(me_57018))) > 0.05))) {
{
double d_57052 = (num(get(o_57051, NM(78), SITE(79198))) - num(s2_57013)); double half5_57053 = (num(({ Value t118602 = get(o_57051, NM(59), SITE(79199)); add(t118602, get(T5_57016, NM(59), SITE(79200))); })) / 2.0);
if (((d_57052 < ((-half5_57053) - 0.5)) || (d_57052 > (half5_57053 + (num(add(v_57014, get(o_57051, NM(187), SITE(79201)))) * 2.6))))) {
continue;
}
double t_57054 = (Jmax(0.0, (d_57052 - half5_57053)) / Jmax(2.0, num(add(v_57014, get(o_57051, NM(187), SITE(79202)))))); Value NEAR6_57055 = add(({ const Value t118603 = self; ({ const Value t118604[] = {o_57051}; invoke(t118603, NM(217), SITE(79203), t118604, uint32_t(1)); }); }), Value(0.03)); Value y_57056 = ({ const Value t118605 = self; ({ const Value t118606[] = {o_57051}; invoke(t118605, NM(969), SITE(79204), t118606, uint32_t(1)); }); }); Value f3_57057 = (({ Value t118611 = get(o_57051, NM(2801), SITE(79209)); equal(t118611, ({ 0.0; undefined; })); }) ? y_57056 : Value(({ double t118610 = ({ Value t118609 = ({ const Value t118607 = get(T5_57016, NM(4), SITE(79205)); ({ const Value t118608[] = {get(o_57051, NM(78), SITE(79206)), get(o_57051, NM(533), SITE(79207)), Value((-1.0))}; invoke(t118607, NM(138), SITE(79208), t118608, uint32_t(3)); }); }); (num(t118609) - G.OURS_264); }); (t118610 / G.LANE_263); }))); double lo_57058 = (Jmin(num(y_57056), num(f3_57057)) - num(NEAR6_57055)); Value hi_57059 = add(Value(Jmax(num(y_57056), num(f3_57057))), NEAR6_57055);
if ((less(me_57018, Value(lo_57058), 1) && less(me_57018, hi_57059, 0))) {
{
if ((((({ Value t118612 = get(o_57051, NM(2801), SITE(79210)); !equal(t118612, ({ 0.0; undefined; })); }) && (({ double t118613 = (num(f3_57057) - num(me_57018)); (t118613 * (num(to_57020) - num(me_57018))); }) > 0.0)) && ({ double t118614 = std::fabs((num(f3_57057) - num(me_57018))); less(Value(t118614), add(Value(std::fabs((num(to_57020) - num(me_57018)))), NEAR6_57055), 0); })) && (t_57054 < 1.5))) {
(void)(to_57020 = me_57018);
}
continue;
}
}
if ((less(to_57020, me_57018, 1) ? (less(to_57020, Value(lo_57058), 2) || less(me_57018, hi_57059, 3)) : (less(to_57020, hi_57059, 3) || less(me_57018, Value(lo_57058), 2)))) {
continue;
}
if ((({ Value t118615 = get(o_57051, NM(2801), SITE(79211)); equal(t118615, ({ 0.0; undefined; })); }) || (t_57054 > 1.4))) {
{
Value h4_57060 = ({ const Value t118616[] = {T5_57016}; call(G.halfOf_1016, undefined, t118616, uint32_t(1)); }); Value B13_57061 = made(SHAPE(1401), {Value((({ double t118618 = G.OURS_264; (t118618 + ({ double t118617 = G.LANE_263; (t118617 * Jmin(num(to_57020), num(me_57018))); })); }) - num(h4_57060))), add(Value(({ double t118620 = G.OURS_264; (t118620 + ({ double t118619 = G.LANE_263; (t118619 * Jmax(num(to_57020), num(me_57018))); })); })), h4_57060)}); Value r_57062 = ({ const Value t118621 = self; ({ const Value t118622[] = {o_57051, Value(t_57054), B13_57061, Value((t_57054 + 1.8)), Value(true)}; invoke(t118621, NM(110), SITE(79212), t118622, uint32_t(5)); }); });
if (truthy(({ const Value t118623 = r_57062; !truthy(t118623) ? t118623 : Value(less(get(r_57062, NM(2830), SITE(79213)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_57020 = Value((less(to_57020, me_57018, 1) ? Jmax(num(me_57018), lo_57058) : Jmin(num(me_57018), num(hi_57059)))));
}
}
}
}
}
for (Walk t118624(get(T5_57016, NM(203), SITE(79214))); t118624.next();) { Value o_57063 = t118624.now();
if (((less(get(o_57063, NM(144), SITE(79215)), Value(0.0), 0) && !truthy(get(o_57063, NM(552), SITE(79216)))) && (std::fabs((num(to_57020) - num(me_57018))) > 0.05))) {
{
double d_57064 = (num(get(o_57063, NM(78), SITE(79217))) - num(s2_57013)); double half5_57065 = (num(({ Value t118625 = get(o_57063, NM(59), SITE(79218)); add(t118625, get(T5_57016, NM(59), SITE(79219))); })) / 2.0); double t_57066 = (Jmax(0.0, (d_57064 - half5_57065)) / Jmax(2.0, num(add(v_57014, get(o_57063, NM(187), SITE(79220))))));
if (((d_57064 < ((-half5_57065) - 0.5)) || (t_57066 > 1.5))) {
continue;
}
Value NEAR6_57067 = add(({ const Value t118626 = self; ({ const Value t118627[] = {o_57063}; invoke(t118626, NM(217), SITE(79221), t118627, uint32_t(1)); }); }), Value(0.03)); Value y_57068 = ({ const Value t118628 = self; ({ const Value t118629[] = {o_57063}; invoke(t118628, NM(969), SITE(79222), t118629, uint32_t(1)); }); }); Value f3_57069 = (({ Value t118634 = get(o_57063, NM(2801), SITE(79227)); equal(t118634, ({ 0.0; undefined; })); }) ? y_57068 : Value(({ double t118633 = ({ Value t118632 = ({ const Value t118630 = get(T5_57016, NM(4), SITE(79223)); ({ const Value t118631[] = {get(o_57063, NM(78), SITE(79224)), get(o_57063, NM(533), SITE(79225)), Value((-1.0))}; invoke(t118630, NM(138), SITE(79226), t118631, uint32_t(3)); }); }); (num(t118632) - G.OURS_264); }); (t118633 / G.LANE_263); }))); Value y12_57070 = ({ const Value t118635[] = {y_57068, Value((-num(({ const Value t118636 = get(o_57063, NM(556), SITE(79228)); truthy(t118636) ? t118636 : Value(0.0); })))), f3_57069, ({ const Value t118637 = get(self, NM(645), SITE(79229)); ({ const Value t118638[] = {o_57063}; invoke(t118637, NM(1624), SITE(79230), t118638, uint32_t(1)); }); }), Value(t_57066)}; call(G.soonAt_1029, undefined, t118635, uint32_t(5)); }); double go4_57071 = std::fabs((num(y12_57070) - num(({ const Value t118639[] = {me_57018, get(T5_57016, NM(1497), SITE(79231)), to_57020, Value(1.5), Value(t_57066)}; call(G.soonAt_1029, undefined, t118639, uint32_t(5)); })))); double stay_57072 = std::fabs((num(y12_57070) - num(({ const Value t118640[] = {me_57018, get(T5_57016, NM(1497), SITE(79232)), me_57018, Value(1.5), Value(t_57066)}; call(G.soonAt_1029, undefined, t118640, uint32_t(5)); }))));
if ((less(Value(go4_57071), NEAR6_57067, 0) && (stay_57072 > (go4_57071 + 0.05)))) {
(void)(to_57020 = me_57018);
}
}
}
}
for (Walk t118641(get(T5_57016, NM(203), SITE(79233))); t118641.next();) { Value o_57073 = t118641.now();
if (((less(get(o_57073, NM(144), SITE(79234)), Value(0.0), 1) && !truthy(get(o_57073, NM(552), SITE(79235)))) && ({ double t118644 = std::fabs((num(get(o_57073, NM(78), SITE(79236))) - num(s2_57013))); (t118644 < ({ double t118643 = (num(({ Value t118642 = get(o_57073, NM(59), SITE(79237)); add(t118642, get(T5_57016, NM(59), SITE(79238))); })) / 2.0); (t118643 + (less(get(o_57073, NM(78), SITE(79240)), s2_57013, 0) ? (1.4 + (Jmax(0.0, (num(get(o_57073, NM(187), SITE(79239))) - num(v_57014))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR6_57074 = ({ const Value t118645 = self; ({ const Value t118646[] = {o_57073}; invoke(t118645, NM(217), SITE(79241), t118646, uint32_t(1)); }); }); double d_57075 = (num(get(o_57073, NM(54), SITE(79242))) - num(me_57018));
if ((std::fabs(d_57075) < 0.02)) {
continue;
}
if (((d_57075 > 0.0) && ({ Value t118647 = to_57020; less(t118647, Value((num(get(o_57073, NM(54), SITE(79243))) - num(NEAR6_57074))), 1); }))) {
(void)(to_57020 = Value(({ Value t118649 = to_57020; Jmin(num(t118649), ({ double t118648 = (num(me_57018) - 0.1); Jmax(t118648, (num(get(o_57073, NM(54), SITE(79244))) - num(NEAR6_57074))); })); })));
} else {
if (((d_57075 < 0.0) && ({ Value t118650 = to_57020; less(t118650, add(get(o_57073, NM(54), SITE(79245)), NEAR6_57074), 0); }))) {
(void)(to_57020 = Value(({ Value t118652 = to_57020; Jmax(num(t118652), ({ Value t118651 = add(me_57018, Value(0.1)); Jmin(num(t118651), num(add(get(o_57073, NM(54), SITE(79246)), NEAR6_57074))); })); })));
}
}
}
}
}
Value x_57023 = Value(({ Value t118655 = ({ const Value t118653 = self; ({ const Value t118654[] = {to_57020, q2_57017}; invoke(t118653, NM(964), SITE(79247), t118654, uint32_t(2)); }); }); Jmax(num(t118655), Jmin(num(get(self, NM(548), SITE(79248))), (-0.15))); }));
{
Value e_57076 = ({ const Value t118656 = self; ({ const Value t118657[] = {Value(({ double t118662 = ({ double t118661 = (({ Value t118660 = ({ const Value t118658[] = {q2_57017}; call(G.farOf_274, undefined, t118658, uint32_t(1)); }); (num(t118660) - num(({ const Value t118659[] = {T5_57016}; call(G.halfOf_1016, undefined, t118659, uint32_t(1)); }))); }) - 0.1); (t118661 - G.OURS_264); }); (t118662 / G.LANE_263); })), q2_57017}; invoke(t118656, NM(964), SITE(79249), t118657, uint32_t(2)); }); });
if ((less(x_57023, e_57076, 1) && less(x_57023, Value(0.3), 1))) {
(void)(x_57023 = e_57076);
}
}
if (!equal(({ const Value t118663 = self; ({ const Value t118664[] = {s2_57013, Value(Jmax(4.0, (num(v_57014) * 0.35)))}; invoke(t118663, NM(534), SITE(79250), t118664, uint32_t(2)); }); }), null)) {
(void)(x_57023 = Value((({ Value t118667 = get(T5_57016, NM(964), SITE(79253)); less(t118667, Value((num(get(q2_57017, NM(145), SITE(79254))) - 0.5)), 1); }) ? ({ Value t118665 = x_57023; Jmax(num(t118665), num(get(q2_57017, NM(145), SITE(79251)))); }) : ({ Value t118666 = x_57023; Jmin(num(t118666), Jmax(0.0, (num(get(q2_57017, NM(145), SITE(79252))) - 1.0))); }))));
}
{
Value r_57077 = ({ const Value t118668 = get(T5_57016, NM(15), SITE(79255)); ({ const Value t118669[] = {s2_57013, v_57014, ((((less(get(q2_57017, NM(145), SITE(79257)), Value(1.5), 0) && equal(get(self, NM(163), SITE(79258)), null)) && equal(get(self, NM(203), SITE(79259)), Value(0.0))) && !truthy(get(T5_57016, NM(973), SITE(79260)))) ? get(T5_57016, NM(2840), SITE(79256)) : Value(0.0))}; invoke(t118668, NM(135), SITE(79261), t118669, uint32_t(3)); }); });
if (!equal(r_57077, null)) {
(void)(x_57023 = Value(({ Value t118672 = x_57023; Jmax(num(t118672), num(({ const Value t118670 = self; ({ const Value t118671[] = {r_57077, q2_57017}; invoke(t118670, NM(964), SITE(79262), t118671, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t118673 = x_57023; set(self, NM(2807), t118673, SITE(79263)); t118673; });
}
// go4 25712
double f8642(Value o_57487, Value a2_57489) { 
(void)({ const double t120022 = 1.0; set(o_57487, NM(2871), Value(t120022), SITE(80685)); t120022; });
return (less(get(o_57487, NM(187), SITE(80686)), Value(1.3), 0) ? Jmax(num(a2_57489), 0.8) : Jmin(num(a2_57489), 0.0));
}
// function 26301
Value w8662(const Call& c) { (void)c;   const Value o_57657 = c.fn->held_()[0]; const Value q2_57660 = c.fn->held_()[1];  Value x_57729 = c[0]; 
if (truthy(({ const Value t121079 = ({ const Value t121077 = ({ const bool t121075 = (equal(x_57729, o_57657) || ({ Value t121074 = get(x_57729, NM(144), SITE(82044)); !equal(t121074, get(o_57657, NM(144), SITE(82045))); })); t121075 ? Value(t121075) : get(x_57729, NM(552), SITE(82046)); }); truthy(t121077) ? t121077 : Value(({ Value t121076 = get(x_57729, NM(187), SITE(82047)); less(t121076, add(get(o_57657, NM(187), SITE(82048)), Value(2.0)), 0); })); }); truthy(t121079) ? t121079 : Value(less((less(get(x_57729, NM(144), SITE(82052)), Value(0.0), 1) ? get(x_57729, NM(54), SITE(82049)) : ({ Value t121078 = get(x_57729, NM(54), SITE(82050)); add(t121078, get(q2_57660, NM(264), SITE(82051))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_57730 = ({ double t121083 = ({ double t121081 = ({ Value t121080 = get(o_57657, NM(78), SITE(82053)); (num(t121080) - num(get(x_57729, NM(78), SITE(82054)))); }); (t121081 * num(get(o_57657, NM(144), SITE(82055)))); }); (t121083 - (num(({ Value t121082 = get(o_57657, NM(59), SITE(82056)); add(t121082, get(x_57729, NM(59), SITE(82057))); })) / 2.0)); });
return Value(((g_57730 > (-1.0)) && ((g_57730 / ({ Value t121084 = get(x_57729, NM(187), SITE(82058)); (num(t121084) - num(get(o_57657, NM(187), SITE(82059)))); })) < 3.2)));
}
// shoulder 27066
Value w8754(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(646), {listed({Value(0.08), Value(0.2)}), G.E_1079, Value(0.06)});
}
// function 28273
Value w8832(const Call& c) { (void)c;     Value x_58144 = c[0]; Value i_58145 = c[1]; 
return glue({TX(260), x_58144, TX(6835), add(x_58144, Value(0.06)), TX(6836), Value((num(x_58144) - 0.03)), TX(231), Value((0.56 + (0.05 * double(i32(num(i_58145)) & i32(1.0))))), TX(1623), add(x_58144, Value(0.14)), TX(6836), add(x_58144, Value(0.09)), TX(6837)});
}
// busy3 31854
Value w8981(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(595), SITE(83494)), SITE(83495)), Value(0.0), 1) || less(get(self, NM(2896), SITE(83496)), Value(0.0), 1)));
}
// function 38534
static Sleeper g9210(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59616 = c[0]; 
Value a2_59617 = ({ const Value t126964 = S37_59616; ({ const Value t126965[] = {TX(778), ({ const Value t126966 = S37_59616; ({ const Value t126967[] = {TX(13), TX(9)}; invoke(t126966, NM(959), SITE(86265), t126967, uint32_t(2)); }); })}; invoke(t126964, NM(960), SITE(86266), t126965, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126968 = a2_59617; ({ const Value t126969[] = {get(S37_59616, NM(7), SITE(86267)), get(S37_59616, NM(138), SITE(86268))}; invoke(t126968, NM(958), SITE(86269), t126969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126970 = a2_59617; ({ const Value t126971[] = {TX(1218), ({ const Value t126972 = S37_59616; ({ const Value t126973[] = {Value(3.0), Value(5.0)}; invoke(t126972, NM(145), SITE(86270), t126973, uint32_t(2)); }); })}; invoke(t126970, NM(962), SITE(86271), t126971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126974 = a2_59617; ({ const Value t126975[] = {TX(780), Value(1.4)}; invoke(t126974, NM(962), SITE(86272), t126975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126976 = a2_59617; ({ const Value t126977[] = {Value((equal(get(a2_59617, NM(130), SITE(86273)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t126976, NM(964), SITE(86274), t126977, uint32_t(1)); }); })});
co_return undefined;
}
Value w9210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40139
Value w9318(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_59977 = c[0]; 
return ({ const Value t128622 = self; ({ const Value t128623[] = {g_59977}; invoke(t128622, NM(342), SITE(87514), t128623, uint32_t(1)); }); });
}
// biplane 41544
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60975 = c[0]; Value x_60976 = c[1]; Value y_60977 = c[2]; Value m3_60978 = c[3]; Value d_60979 = c[4]; Value o_60980 = c[5]; 
double k_60981 = Jmax(num(m3_60978), 0.8);
(void)({ const Value t130870 = c2_60975; invoke(t130870, NM(35), SITE(89287), nullptr, uint32_t(0)); });
(void)({ const Value t130871 = c2_60975; ({ const Value t130872[] = {x_60976, y_60977}; invoke(t130871, NM(200), SITE(89288), t130872, uint32_t(2)); }); });
(void)({ const Value t130873 = c2_60975; ({ const Value t130874[] = {Value((num(d_60979) * k_60981)), Value(k_60981)}; invoke(t130873, NM(175), SITE(89289), t130874, uint32_t(2)); }); });
(void)({ const Value t130875 = get(o_60980, NM(268), SITE(89290)); set(c2_60975, NM(178), t130875, SITE(89291)); t130875; });
(void)({ const double t130876 = (0.7 / k_60981); set(c2_60975, NM(182), Value(t130876), SITE(89292)); t130876; });
(void)({ const Value t130877 = get(o_60980, NM(268), SITE(89293)); set(c2_60975, NM(27), t130877, SITE(89294)); t130877; });
(void)({ const Value t130878 = c2_60975; invoke(t130878, NM(179), SITE(89295), nullptr, uint32_t(0)); });
(void)({ const Value t130879 = c2_60975; ({ const Value t130880[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1433)}; invoke(t130879, NM(195), SITE(89296), t130880, uint32_t(5)); }); });
(void)({ const Value t130881 = c2_60975; invoke(t130881, NM(181), SITE(89297), nullptr, uint32_t(0)); });
(void)({ const Value t130882 = c2_60975; invoke(t130882, NM(179), SITE(89298), nullptr, uint32_t(0)); });
(void)({ const Value t130883 = c2_60975; ({ const Value t130884[] = {Value(1.9), Value(0.5)}; invoke(t130883, NM(186), SITE(89299), t130884, uint32_t(2)); }); });
(void)({ const Value t130885 = c2_60975; ({ const Value t130886[] = {Value(1.5), Value(1.5)}; invoke(t130885, NM(185), SITE(89300), t130886, uint32_t(2)); }); });
(void)({ const Value t130887 = c2_60975; ({ const Value t130888[] = {Value(1.0), Value(0.5)}; invoke(t130887, NM(185), SITE(89301), t130888, uint32_t(2)); }); });
(void)({ const Value t130889 = c2_60975; invoke(t130889, NM(183), SITE(89302), nullptr, uint32_t(0)); });
(void)({ const Value t130892 = ({ const Value t130890 = o_60980; ({ const Value t130891[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t130890, NM(193), SITE(89303), t130891, uint32_t(1)); }); }); set(c2_60975, NM(27), t130892, SITE(89304)); t130892; });
(void)({ const Value t130893 = c2_60975; invoke(t130893, NM(179), SITE(89305), nullptr, uint32_t(0)); });
(void)({ const Value t130894 = c2_60975; ({ const Value t130895[] = {Value(2.9), Value((-0.5))}; invoke(t130894, NM(186), SITE(89306), t130895, uint32_t(2)); }); });
(void)({ const Value t130896 = c2_60975; ({ const Value t130897[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t130896, NM(242), SITE(89307), t130897, uint32_t(4)); }); });
(void)({ const Value t130898 = c2_60975; ({ const Value t130899[] = {Value(0.5), Value(0.6)}; invoke(t130898, NM(185), SITE(89308), t130899, uint32_t(2)); }); });
(void)({ const Value t130900 = c2_60975; ({ const Value t130901[] = {Value((-3.5)), Value(0.1)}; invoke(t130900, NM(185), SITE(89309), t130901, uint32_t(2)); }); });
(void)({ const Value t130902 = c2_60975; ({ const Value t130903[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t130902, NM(242), SITE(89310), t130903, uint32_t(4)); }); });
(void)({ const Value t130904 = c2_60975; ({ const Value t130905[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t130904, NM(242), SITE(89311), t130905, uint32_t(4)); }); });
(void)({ const Value t130906 = c2_60975; ({ const Value t130907[] = {Value((-0.7)), Value((-0.5))}; invoke(t130906, NM(185), SITE(89312), t130907, uint32_t(2)); }); });
(void)({ const Value t130908 = c2_60975; ({ const Value t130909[] = {Value((-0.4)), Value((-0.35))}; invoke(t130908, NM(185), SITE(89313), t130909, uint32_t(2)); }); });
(void)({ const Value t130910 = c2_60975; ({ const Value t130911[] = {Value(0.1), Value((-0.5))}; invoke(t130910, NM(185), SITE(89314), t130911, uint32_t(2)); }); });
(void)({ const Value t130912 = c2_60975; invoke(t130912, NM(184), SITE(89315), nullptr, uint32_t(0)); });
(void)({ const Value t130913 = c2_60975; invoke(t130913, NM(181), SITE(89316), nullptr, uint32_t(0)); });
(void)({ const Value t130914 = c2_60975; invoke(t130914, NM(183), SITE(89317), nullptr, uint32_t(0)); });
(void)({ const Value t130915 = c2_60975; invoke(t130915, NM(179), SITE(89318), nullptr, uint32_t(0)); });
(void)({ const Value t130916 = c2_60975; ({ const Value t130917[] = {Value(0.9), Value((-1.6))}; invoke(t130916, NM(186), SITE(89319), t130917, uint32_t(2)); }); });
(void)({ const Value t130918 = c2_60975; ({ const Value t130919[] = {Value(0.8), Value(0.5)}; invoke(t130918, NM(185), SITE(89320), t130919, uint32_t(2)); }); });
(void)({ const Value t130920 = c2_60975; ({ const Value t130921[] = {Value(2.0), Value((-1.6))}; invoke(t130920, NM(186), SITE(89321), t130921, uint32_t(2)); }); });
(void)({ const Value t130922 = c2_60975; ({ const Value t130923[] = {Value(1.7), Value(0.5)}; invoke(t130922, NM(185), SITE(89322), t130923, uint32_t(2)); }); });
(void)({ const Value t130924 = c2_60975; ({ const Value t130925[] = {Value(2.0), Value((-1.6))}; invoke(t130924, NM(186), SITE(89323), t130925, uint32_t(2)); }); });
(void)({ const Value t130926 = c2_60975; ({ const Value t130927[] = {Value(0.8), Value(0.5)}; invoke(t130926, NM(185), SITE(89324), t130927, uint32_t(2)); }); });
(void)({ const Value t130928 = c2_60975; invoke(t130928, NM(183), SITE(89325), nullptr, uint32_t(0)); });
(void)({ const Value t130929 = c2_60975; ({ const Value t130930[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t130929, NM(46), SITE(89326), t130930, uint32_t(4)); }); });
(void)({ const Value t130931 = c2_60975; ({ const Value t130932[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t130931, NM(46), SITE(89327), t130932, uint32_t(4)); }); });
(void)({ const Value t130933 = get(o_60980, NM(268), SITE(89328)); set(c2_60975, NM(27), t130933, SITE(89329)); t130933; });
(void)({ const Value t130934 = c2_60975; invoke(t130934, NM(179), SITE(89330), nullptr, uint32_t(0)); });
(void)({ const Value t130935 = c2_60975; ({ const Value t130936[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1433)}; invoke(t130935, NM(195), SITE(89331), t130936, uint32_t(5)); }); });
(void)({ const Value t130937 = c2_60975; invoke(t130937, NM(181), SITE(89332), nullptr, uint32_t(0)); });
(void)({ const double t130938 = 0.5; set(c2_60975, NM(30), Value(t130938), SITE(89333)); t130938; });
(void)({ const Value t130939 = c2_60975; invoke(t130939, NM(179), SITE(89334), nullptr, uint32_t(0)); });
(void)({ const Value t130940 = c2_60975; ({ const Value t130941[] = {Value(3.15), Value((-1.1))}; invoke(t130940, NM(186), SITE(89335), t130941, uint32_t(2)); }); });
(void)({ const Value t130942 = c2_60975; ({ const Value t130943[] = {Value(3.15), Value(1.1)}; invoke(t130942, NM(185), SITE(89336), t130943, uint32_t(2)); }); });
(void)({ const Value t130944 = c2_60975; invoke(t130944, NM(183), SITE(89337), nullptr, uint32_t(0)); });
(void)({ const double t130945 = 1.0; set(c2_60975, NM(30), Value(t130945), SITE(89338)); t130945; });
(void)({ const Value t130946 = c2_60975; invoke(t130946, NM(40), SITE(89339), nullptr, uint32_t(0)); });
return undefined;
}
// paintOf2 44321
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value i_61426 = c[0]; Value t131856 = c[1]; if (t131856.undef()) t131856 = Value(0.0); Value v_61427 = t131856; 
return (equal(Value(kindOf(v_61427)), TX(112)) ? (truthy(({ const Value t131865 = v_61427; ({ const Value t131866[] = {TX(4540)}; invoke(t131865, NM(379), SITE(90012), t131866, uint32_t(1)); }); })) ? ({ const Value t131860 = ({ Value t131859 = G.WILD3_1503; element(t131859, ({ const Value t131857 = v_61427; ({ const Value t131858[] = {Value(2.0)}; invoke(t131857, NM(231), SITE(90010), t131858, uint32_t(1)); }); })); }); truthy(t131860) ? t131860 : element(element(G.PAINTS_1500, i_61426), 0.0); }) : ({ const Value t131861[] = {i_61426, ({ const Value t131864 = ({ const Value t131862 = G.PLAIN3_1505; ({ const Value t131863[] = {Value(function(w9614, "", 1, {v_61427}, 2))}; invoke(t131862, NM(380), SITE(90011), t131863, uint32_t(1)); }); }); truthy(t131864) ? t131864 : made(SHAPE(1548), {TX(7068), v_61427, G.SILVER_1491, TX(7005)}); })}; call(G.keeps_1506, undefined, t131861, uint32_t(2)); })) : ({ const Value t131873 = ({ Value t131868; t131868 = ({ const Value t131869 = element(G.PAINTS_1500, i_61426); if (t131869.none()) goto L131867; element(t131869, v_61427); }); L131867: t131868; }); truthy(t131873) ? t131873 : ({ Value t131871; t131871 = ({ const Value t131872 = element(G.PAINTS_1500, i_61426); if (t131872.none()) goto L131870; element(t131872, 0.0); }); L131870: t131871; }); }));
}
// television 49017
Value w9774(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1784;
}
// function 49129
Value w9807(const Call& c) { (void)c;   const double x_61756 = num(c.fn->held_()[0]);  Value t_61775 = c[0]; 
return Value((less(Value(x_61756), get(t_61775, NM(78), SITE(90422)), 1) && less(Value(x_61756), get(t_61775, NM(76), SITE(90423)), 0)));
}
// function 49188
Value w9820(const Call& c) { (void)c;   const Value o_61829 = c.fn->held_()[0]; const Value u_61836 = c.fn->held_()[1];   
return Value((num(add(o_61829, u_61836)) - 0.2));
}
// function 49229
Value w9833(const Call& c) { (void)c;   const Value a2_61889 = c.fn->held_()[0]; const double m3_61891 = num(c.fn->held_()[1]); const Value b_61890 = c.fn->held_()[2];  Value i_61892 = c[0]; 
return Value((less(a2_61889, add(get(i_61892, NM(78), SITE(90578)), Value(m3_61891)), 0) && less(b_61890, Value((num(get(i_61892, NM(78), SITE(90579))) - m3_61891)), 1)));
}
// function 49274
Value w9840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_61846 = num(c.fn->held_()[0]); const Value someLane_61860 = c.fn->held_()[1]; const Value on13_61869 = c.fn->held_()[2]; const Value k0_61861 = c.fn->held_()[3]; const Value area5_61852 = c.fn->held_()[4]; const Value w_61844 = c.fn->held_()[5]; const Value free4_61854 = c.fn->held_()[6]; const Value N8_61847 = c.fn->held_()[7]; const Value out10_61843 = c.fn->held_()[8];  Value h4_61926 = c[0]; 
double X_61927 = (S03_61846 + (5.0 * num(({ const Value t132880[] = {Value((10.0 * num(({ const Value t132881[] = {Value(0.0)}; call(h4_61926, undefined, t132881, uint32_t(1)); }))))}; call(G.floor4_1588, undefined, t132880, uint32_t(1)); })))); double o_61928 = f9837(Value(X_61927), ({ const Value t132882[] = {Value(1.0)}; call(h4_61926, undefined, t132882, uint32_t(1)); }), w_61844);
if ((!truthy(f9839(Value(X_61927), Value((X_61927 + 5.0)), free4_61854, N8_61847)) || ({ Value t132885 = get(({ const Value t132883 = self; ({ const Value t132884[] = {Value(X_61927)}; invoke(t132883, NM(121), SITE(90585), t132884, uint32_t(1)); }); }), NM(67), SITE(90586)); !equal(t132885, get(k0_61861, NM(67), SITE(90587))); }))) {
return undefined;
}
double n3_61929 = (less(({ const Value t132886[] = {Value(2.0)}; call(h4_61926, undefined, t132886, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__61930 = ({ const Value t132887[] = {Value(3.0)}; call(h4_61926, undefined, t132887, uint32_t(1)); });
(void)({ Value t132888 = listed({listed({Value((X_61927 + 0.05)), Value((o_61928 - 1.8))}), listed({Value(((X_61927 + (5.0 * n3_61929)) - 0.05)), Value((o_61928 - 1.8))}), listed({Value(((X_61927 + (5.0 * n3_61929)) - 0.05)), Value((o_61928 + 1.8))}), listed({Value((X_61927 + 0.05)), Value((o_61928 + 1.8))})}); Value t132889 = (less(new__61930, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__61930, Value(0.7), 0) ? 1.1 : 0.9))); f9827(t132888, t132889, made(SHAPE(1571), {Value((less(new__61930, Value(0.34), 0) ? 0.5 : 0.25))}), out10_61843); });
return undefined;
}
// function 49533
Value w9891(const Call& c) { (void)c;   const Value P15_62197 = c.fn->held_()[0]; const Value g_62199 = c.fn->held_()[1];  Value x_62201 = c[0]; Value y_62202 = c[1]; 
(void)(x_62201 = Value((num(x_62201) * num(P15_62197))));
(void)(y_62202 = Value((num(y_62202) * num(P15_62197))));
double i_62203 = std::floor(num(x_62201)); double j_62204 = std::floor(num(y_62202));
double m3_62205 = 9.0;
{ double b_62206 = (-1.0);
for (; (b_62206 < 2.0); (b_62206 = (b_62206 + 1.0))) {
{ double a2_62207 = (-1.0);
for (; (a2_62207 < 2.0); (a2_62207 = (a2_62207 + 1.0))) {
{
double o_62208 = (({ double t133382 = (Jmod(num(add(Value((j_62204 + b_62206)), P15_62197)), num(P15_62197)) * num(P15_62197)); (t133382 + Jmod(num(add(Value((i_62203 + a2_62207)), P15_62197)), num(P15_62197))); }) * 2.0); double dx_62209 = ({ Value t133384 = ({ double t133383 = (i_62203 + a2_62207); add(Value(t133383), element(g_62199, o_62208)); }); (num(t133384) - num(x_62201)); }); double dy_62210 = ({ Value t133386 = ({ double t133385 = (j_62204 + b_62206); add(Value(t133385), element(g_62199, (o_62208 + 1.0))); }); (num(t133386) - num(y_62202)); }); double d_62211 = ((dx_62209 * dx_62209) + (dy_62210 * dy_62210));
if ((d_62211 < m3_62205)) {
(void)(m3_62205 = d_62211);
}
}
} }
} }
return Value(m3_62205);
}
// function 49586
Value w9897(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_62230 = c.fn->held_()[0]; const Value k_62231 = c.fn->held_()[1]; Box* n3_62232 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t133395 = c[0]; if (t133395.undef()) t133395 = Value(0.0); Value a2_62233 = t133395; Value t133396 = c[1]; if (t133396.undef()) t133396 = Value(1.0); Value b_62234 = t133396; 
return add(a2_62233, Value(({ double t133398 = (num(b_62234) - num(a2_62233)); (t133398 * num(({ const Value t133397[] = {seed2_62230, k_62231, (n3_62232->v = Value((num(n3_62232->v) + 1.0)))}; call(G.hash_259, undefined, t133397, uint32_t(3)); }))); })));
}
// function 50626
Value w9956(const Call& c) { (void)c;     const Value t134152 = listOf(c[0]); Value z_62797 = element(t134152, 0.0); Value gap3_62798 = element(t134152, 1.0); Value w_62799 = element(t134152, 2.0); Value h4_62800 = element(t134152, 3.0); 
return made(SHAPE(1588), {TX(7085), z_62797, gap3_62798, w_62799, h4_62800, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// state 52079
Value w10044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63227 = c[0]; 
const Value t135661 = o_63227; needObject(t135661); Value t135662 = get(t135661, NM(1218), SITE(92223)); if (t135662.undef()) t135662 = Value(0.0); Value storm_63228 = t135662; Value t135663 = get(t135661, NM(1378), SITE(92224)); if (t135663.undef()) t135663 = Value(0.0); Value twister_63229 = t135663; Value t135664 = get(t135661, NM(133), SITE(92225)); if (t135664.undef()) t135664 = Value(0.0); Value rain2_63230 = t135664; Value t135665 = get(t135661, NM(931), SITE(92226)); if (t135665.undef()) t135665 = Value(0.0); Value snowy7_63231 = t135665;
return made(SHAPE(1611), {({ const Value t135666[] = {Value(Jmax(num(storm_63228), (0.95 * num(({ const Value t135667[] = {twister_63229, Value(0.4), Value(1.0)}; call(G.ease_258, undefined, t135667, uint32_t(3)); })))))}; call(G.clamp4_255, undefined, t135666, uint32_t(1)); }), Value((num(rain2_63230) * (1.0 - num(snowy7_63231)))), Value((num(rain2_63230) * num(snowy7_63231))), Value(less(get(o_63227, NM(134), SITE(92227)), Value(3.0), 0))});
}
// garden 52447
Value w10072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63391 = c[0]; Value y_63392 = c[1]; Value x_63393 = c[2]; Value m3_63394 = c[3]; 
const Value t136240 = K_63391; needObject(t136240); Value c2_63395 = get(t136240, NM(159), SITE(92678)); Value here3_63396 = get(t136240, NM(150), SITE(92679)); Value L3_63397 = get(t136240, NM(191), SITE(92680)); Value time_63398 = get(t136240, NM(153), SITE(92681)); Value q2_63399 = ({ const Value t136243 = get(self, NM(595), SITE(92682)); truthy(t136243) ? t136243 : ({ const Value t136241 = self; ({ const Value t136242[] = {here3_63396}; invoke(t136241, NM(549), SITE(92683), t136242, uint32_t(1)); }); }); }); Value P15_63400 = Value(function(w10073, "P15", 2, {K_63391, y_63392, self}, 2)); Value at15_63401 = Value(function(w10074, "at15", 1, {K_63391, y_63392, self}, 2)); Value h4_63402 = get(y_63392, NM(202), SITE(92684)); Value st4_63403 = get(q2_63399, NM(151), SITE(92685)); bool west_63404 = equal(get(y_63392, NM(253), SITE(92686)), TX(1451)); bool plain11_63405 = (!equal(get(y_63392, NM(253), SITE(92687)), TX(36)) && !west_63404); double blow3_63406 = ({ double t136245 = (less(get(here3_63396, NM(301), SITE(92688)), Value(0.0), 1) ? (-1.0) : 1.0); (t136245 * num(({ const Value t136244[] = {Value((std::fabs(num(get(here3_63396, NM(301), SITE(92689)))) / 14.0))}; call(G.clamp4_255, undefined, t136244, uint32_t(1)); }))); });
(void)({ const Value t136247 = ({ const Value t136246 = TX(91); set(c2_63395, NM(177), t136246, SITE(92690)); t136246; }); set(c2_63395, NM(176), t136247, SITE(92691)); t136247; });
(void)({ const Value t136248 = get(K_63391, NM(268), SITE(92692)); set(c2_63395, NM(178), t136248, SITE(92693)); t136248; });
Value wh_63409 = ({ const Value t136249[] = {get(here3_63396, NM(887), SITE(92694)), Value(0.2), Value(0.5)}; call(G.ease_258, undefined, t136249, uint32_t(3)); }); bool white2_63410 = less(wh_63409, Value(0.02), 1); Value snow2_63411 = ({ const Value t136250[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_63409}; call(P15_63400, undefined, t136250, uint32_t(2)); });
if (!plain11_63405) {
(void)f10075(Value((west_63404 ? (-7.0) : (-5.6))), Value(function(w10077, "", 0, {P15_63400, Value(west_63404), h4_63402, c2_63395, Value(white2_63410), snow2_63411, L3_63397, K_63391}, 2)), undefined, c2_63395, x_63393, m3_63394, at15_63401);
}
(void)f10075(Value(0.0), Value(function(w10078, "", 0, {c2_63395, Value(blow3_63406), wh_63409, q2_63399, L3_63397, h4_63402, time_63398, P15_63400, K_63391, st4_63403, self}, 2)), undefined, c2_63395, x_63393, m3_63394, at15_63401);
if (plain11_63405) {
return undefined;
}
Value fallen_63412 = ({ const Value t136251[] = {st4_63403, Value(0.26), Value(0.4)}; call(G.ease_258, undefined, t136251, uint32_t(3)); }); double side7_63413 = ((blow3_63406 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t136252(listed({Value(5.2), Value(7.4)})); t136252.next();) { Value X_63433 = t136252.now();
(void)({ Value t136254 = Value(function(w10079, "", 0, {st4_63403, h4_63402, X_63433, c2_63395, Value(side7_63413), P15_63400, self}, 2)); f10075(X_63433, t136254, Value(({ double t136253 = (1.0 - num(wh_63409)); (t136253 * f10076(0.55, 0.62, undefined, st4_63403)); })), c2_63395, x_63393, m3_63394, at15_63401); });
}
}
(void)f10075(Value(6.3), Value(function(w10080, "", 0, {P15_63400, c2_63395, Value(side7_63413), fallen_63412, st4_63403, Value(white2_63410), snow2_63411}, 2)), undefined, c2_63395, x_63393, m3_63394, at15_63401);
(void)({ Value t136257 = Value(function(w10081, "", 0, {c2_63395, here3_63396, L3_63397, st4_63403, P15_63400, h4_63402}, 2)); f10075(Value(6.3), t136257, Value(({ double t136256 = ({ double t136255 = (1.0 - num(wh_63409)); (t136255 * f10076(0.26, 0.34, undefined, st4_63403)); }); (t136256 * f10076(0.35, 0.6, get(q2_63399, NM(133), SITE(92695)), st4_63403)); })), c2_63395, x_63393, m3_63394, at15_63401); });
(void)f10075(Value(3.8), Value(function(w10082, "", 0, {Value(west_63404), c2_63395, Value(blow3_63406), time_63398, P15_63400, here3_63396, self}, 2)), undefined, c2_63395, x_63393, m3_63394, at15_63401);
(void)({ Value t136258 = Value(function(w10083, "", 0, {c2_63395, Value(side7_63413), st4_63403, P15_63400, Value(white2_63410), snow2_63411, self}, 2)); f10075(Value((west_63404 ? (-11.2) : (-8.1))), t136258, Value(f10076(0.44, 0.5, undefined, st4_63403)), c2_63395, x_63393, m3_63394, at15_63401); });
if (less(({ const Value t136259[] = {Value(5.0)}; call(h4_63402, undefined, t136259, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t136260 = Value(function(w10084, "", 0, {c2_63395, Value(side7_63413), st4_63403, time_63398, P15_63400, snow2_63411}, 2)); f10075(Value(11.0), t136260, Value(f10076(0.5, 0.56, undefined, st4_63403)), c2_63395, x_63393, m3_63394, at15_63401); });
}
if (less(({ const Value t136261[] = {Value(6.0)}; call(h4_63402, undefined, t136261, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t136263 = Value(function(w10085, "", 0, {c2_63395, P15_63400, h4_63402, self}, 2)); f10075(Value(9.4), t136263, ({ const Value t136262[] = {get(here3_63396, NM(2971), SITE(92696)), Value(1.4), Value(2.4)}; call(G.ease_258, undefined, t136262, uint32_t(3)); }), c2_63395, x_63393, m3_63394, at15_63401); });
}
return undefined;
}
// road 53280
Value w10139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63828 = c[0]; Value R4_63829 = c[1]; 
const Value t137425 = K_63828; needObject(t137425); Value c2_63830 = get(t137425, NM(159), SITE(93657)); Value box10_63831 = get(t137425, NM(112), SITE(93658)); Value right_63832 = get(t137425, NM(326), SITE(93659)); Value css12_63833 = get(t137425, NM(262), SITE(93660)); Value mixc17_63834 = get(t137425, NM(263), SITE(93661)); Value L3_63835 = get(t137425, NM(191), SITE(93662)); Value here3_63836 = get(t137425, NM(150), SITE(93663)); Value PX_63837 = get(t137425, NM(322), SITE(93664)); Value PY_63838 = get(t137425, NM(323), SITE(93665)); Value world_63839 = get(t137425, NM(149), SITE(93666)); Value WHITE34_63840 = get(t137425, NM(1064), SITE(93667)); Value smear_63841 = get(t137425, NM(397), SITE(93668)); Value W9_63842 = get(self, NM(813), SITE(93669)); Value g_63843 = get(W9_63842, NM(391), SITE(93670));
if (truthy(get(here3_63836, NM(481), SITE(93671)))) {
return undefined;
}
Value wet7_63844 = get(here3_63836, NM(519), SITE(93672)); Value sky2_63845 = ({ const Value t137426[] = {get(L3_63835, NM(302), SITE(93673)), WHITE34_63840, Value((0.18 * num(get(L3_63835, NM(292), SITE(93674)))))}; call(mixc17_63834, undefined, t137426, uint32_t(3)); }); Value hh_63846 = ({ const Value t137427[] = {get(here3_63836, NM(42), SITE(93675)), get(R4_63829, NM(1507), SITE(93676))}; call(PY_63838, undefined, t137427, uint32_t(2)); }); Value hn_63847 = ({ const Value t137428[] = {get(here3_63836, NM(42), SITE(93677)), Value(28.1)}; call(PY_63838, undefined, t137428, uint32_t(2)); });
(void)({ const Value t137429 = TX(757); set(c2_63830, NM(177), t137429, SITE(93678)); t137429; });

if (less(wet7_63844, Value(0.05), 1)) {
{
Value d_63856 = ({ const Value t137430 = c2_63830; ({ const Value t137431[] = {Value(0.0), Value((num(hh_63846) - 3.0)), Value(0.0), add(hn_63847, Value(3.0))}; invoke(t137430, NM(294), SITE(93679), t137431, uint32_t(4)); }); });
double mud_63857 = (1.0 - ({ double t137434 = (0.85 * num(({ const Value t137432 = get(R4_63829, NM(60), SITE(93680)); ({ const Value t137433[] = {Value(function(w10144, "", 2, {}, 2)), Value(0.0)}; invoke(t137432, NM(469), SITE(93681), t137433, uint32_t(2)); }); }))); (t137434 / num(lengthOf(get(R4_63829, NM(60), SITE(93682)), SITE(93683)))); }));
(void)({ const Value t137435 = d_63856; ({ const Value t137436[] = {Value(0.0), ({ const Value t137437[] = {sky2_63845, Value(((0.34 * num(wet7_63844)) * mud_63857))}; call(css12_63833, undefined, t137437, uint32_t(2)); })}; invoke(t137435, NM(45), SITE(93684), t137436, uint32_t(2)); }); });
(void)({ const Value t137438 = d_63856; ({ const Value t137439[] = {Value(1.0), ({ const Value t137440[] = {({ const Value t137441[] = {get(L3_63835, NM(13), SITE(93685)), get(L3_63835, NM(79), SITE(93686)), Value(0.5)}; call(mixc17_63834, undefined, t137441, uint32_t(3)); }), Value(((0.34 * num(wet7_63844)) * mud_63857))}; call(css12_63833, undefined, t137440, uint32_t(2)); })}; invoke(t137438, NM(45), SITE(93687), t137439, uint32_t(2)); }); });
(void)({ Value t137442 = get(R4_63829, NM(1421), SITE(93688)); f10143(t137442, get(R4_63829, NM(1422), SITE(93689)), c2_63830, R4_63829); });
(void)({ const Value t137443 = d_63856; set(c2_63830, NM(27), t137443, SITE(93690)); t137443; });
(void)({ const Value t137444 = c2_63830; invoke(t137444, NM(181), SITE(93691), nullptr, uint32_t(0)); });
double line8_63858 = ((less(get(here3_63836, NM(133), SITE(93694)), Value(0.04), 0) && less(get(here3_63836, NM(2983), SITE(93695)), Value(0.1), 0)) ? ({ Value t137447 = ({ const Value t137445[] = {Value((0.24 - num(get(g_63843, NM(538), SITE(93692))))), Value(0.0), Value(0.2)}; call(G.ease_258, undefined, t137445, uint32_t(3)); }); (num(t137447) * num(({ const Value t137446[] = {get(g_63843, NM(538), SITE(93693)), Value(0.002), Value(0.05)}; call(G.ease_258, undefined, t137446, uint32_t(3)); }))); }) : 0.0);
if (((line8_63858 > 0.03) && less(smear_63841, Value(9.0), 0))) {
{
(void)({ const Value t137450 = ({ const Value t137448[] = {({ const Value t137449[] = {get(R4_63829, NM(1338), SITE(93696)), WHITE34_63840, Value(0.08)}; call(mixc17_63834, undefined, t137449, uint32_t(3)); }), Value((0.7 * line8_63858))}; call(css12_63833, undefined, t137448, uint32_t(2)); }); set(c2_63830, NM(27), t137450, SITE(93697)); t137450; });
for (Walk t137451(({ const Value t137452 = R4_63829; invoke(t137452, NM(1529), SITE(93698), nullptr, uint32_t(0)); })); t137451.next();) { Value z_63861 = t137451.now();
{
(void)f10140(z_63861, 0.3, c2_63830, R4_63829);
(void)({ const Value t137453 = c2_63830; invoke(t137453, NM(181), SITE(93699), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_63843, NM(2958), SITE(93700)), Value(0.05), 1) || less(get(here3_63836, NM(2956), SITE(93701)), Value(0.03), 1))) {
{
(void)({ Value t137454 = get(R4_63829, NM(1421), SITE(93702)); f10143(t137454, get(R4_63829, NM(1422), SITE(93703)), c2_63830, R4_63829); });
(void)({ const Value t137458 = ({ const Value t137455[] = {({ const Value t137456[] = {get(L3_63835, NM(302), SITE(93704)), WHITE34_63840, Value(0.5)}; call(mixc17_63834, undefined, t137456, uint32_t(3)); }), Value(({ double t137457 = (0.16 * num(get(g_63843, NM(2958), SITE(93705)))); (t137457 + (0.22 * num(get(here3_63836, NM(2956), SITE(93706))))); }))}; call(css12_63833, undefined, t137455, uint32_t(2)); }); set(c2_63830, NM(27), t137458, SITE(93707)); t137458; });
(void)({ const Value t137459 = c2_63830; invoke(t137459, NM(181), SITE(93708), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_63836, NM(2983), SITE(93709)), Value(0.02), 1)) {
{
Value q2_63862 = ({ const Value t137460[] = {get(here3_63836, NM(2983), SITE(93710)), Value(0.0), Value(0.8)}; call(G.ease_258, undefined, t137460, uint32_t(3)); }); Value snow2_63863 = ({ const Value t137461[] = {get(L3_63835, NM(79), SITE(93711)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t137462 = (0.22 + (0.16 * num(get(L3_63835, NM(350), SITE(93712))))); (t137462 + (0.62 * num(get(L3_63835, NM(292), SITE(93713))))); }))}; call(mixc17_63834, undefined, t137461, uint32_t(3)); });
(void)({ Value t137463 = get(R4_63829, NM(1421), SITE(93714)); f10143(t137463, get(R4_63829, NM(1422), SITE(93715)), c2_63830, R4_63829); });
(void)({ const Value t137465 = ({ const Value t137464[] = {snow2_63863, Value((0.9 * num(q2_63862)))}; call(css12_63833, undefined, t137464, uint32_t(2)); }); set(c2_63830, NM(27), t137465, SITE(93716)); t137465; });
(void)({ const Value t137466 = c2_63830; invoke(t137466, NM(181), SITE(93717), nullptr, uint32_t(0)); });
Value slush_63864 = ({ const Value t137467[] = {snow2_63863, get(R4_63829, NM(1338), SITE(93718)), Value((0.95 - (0.25 * num(({ const Value t137468[] = {get(here3_63836, NM(2983), SITE(93719)), Value(0.6), Value(1.0)}; call(G.ease_258, undefined, t137468, uint32_t(3)); })))))}; call(mixc17_63834, undefined, t137467, uint32_t(3)); });
(void)({ const Value t137471 = ({ const Value t137469[] = {slush_63864, Value((0.9 * (1.0 - (0.35 * num(({ const Value t137470[] = {get(here3_63836, NM(2983), SITE(93720)), Value(0.75), Value(1.0)}; call(G.ease_258, undefined, t137470, uint32_t(3)); }))))))}; call(css12_63833, undefined, t137469, uint32_t(2)); }); set(c2_63830, NM(27), t137471, SITE(93721)); t137471; });
for (Walk t137472(({ const Value t137473 = R4_63829; invoke(t137473, NM(1529), SITE(93722), nullptr, uint32_t(0)); })); t137472.next();) { Value z_63865 = t137472.now();
{
(void)f10140(z_63865, 0.24, c2_63830, R4_63829);
(void)({ const Value t137474 = c2_63830; invoke(t137474, NM(181), SITE(93723), nullptr, uint32_t(0)); });
}
}
{
Value grit_63866 = ({ const Value t137475[] = {snow2_63863, ({ const Value t137476 = L3_63835; ({ const Value t137477[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t137476, NM(296), SITE(93724), t137477, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_63834, undefined, t137475, uint32_t(3)); }); Value n3_63867 = get(R4_63829, NM(1334), SITE(93725)); Value dX_63868 = get(R4_63829, NM(1331), SITE(93726));
(void)({ const Value t137479 = ({ const Value t137478[] = {grit_63866, Value((0.34 * num(q2_63862)))}; call(css12_63833, undefined, t137478, uint32_t(2)); }); set(c2_63830, NM(27), t137479, SITE(93727)); t137479; });
(void)({ Value t137480 = Value(function(w10146, "", 1, {R4_63829}, 2)); Value t137481 = Value(function(w10147, "", 1, {R4_63829}, 2)); f10145(t137480, t137481, G.sanded_1606, c2_63830, K_63828, dX_63868, n3_63867, PX_63837, PY_63838, world_63839); });
(void)({ const Value t137483 = ({ const Value t137482[] = {grit_63866, Value((0.42 * num(q2_63862)))}; call(css12_63833, undefined, t137482, uint32_t(2)); }); set(c2_63830, NM(27), t137483, SITE(93728)); t137483; });
Value some2_63870 = Value(function(w10148, "some2", 1, {world_63839}, 2));
(void)({ Value t137484 = Value(function(w10149, "", 1, {R4_63829}, 2)); f10145(t137484, Value(function(w10150, "", 1, {R4_63829}, 2)), some2_63870, c2_63830, K_63828, dX_63868, n3_63867, PX_63837, PY_63838, world_63839); });
(void)({ Value t137485 = Value(function(w10151, "", 1, {R4_63829}, 2)); f10145(t137485, Value(function(w10152, "", 1, {R4_63829}, 2)), some2_63870, c2_63830, K_63828, dX_63868, n3_63867, PX_63837, PY_63838, world_63839); });
}
(void)({ const Value t137488 = ({ const Value t137486[] = {({ const Value t137487[] = {snow2_63863, get(L3_63835, NM(13), SITE(93729)), Value(0.25)}; call(mixc17_63834, undefined, t137487, uint32_t(3)); }), Value((0.5 * num(q2_63862)))}; call(css12_63833, undefined, t137486, uint32_t(2)); }); set(c2_63830, NM(27), t137488, SITE(93730)); t137488; });
(void)({ const Value t137489 = c2_63830; invoke(t137489, NM(179), SITE(93731), nullptr, uint32_t(0)); });
for (Walk t137490(({ Arr* t137492 = array(2); spread(t137492, (truthy(get(K_63828, NM(440), SITE(93732))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t137492->push(listed({Value(28.4), Value(0.16)})); Value{t137492}; })); t137490.next();) { const Value t137491 = listOf(t137490.now()); Value z_63888 = element(t137491, 0.0); Value up6_63889 = element(t137491, 1.0);
{
double m3_63890 = ({ Value t137493 = get(K_63828, NM(201), SITE(93733)); (num(t137493) / num(add(z_63888, get(K_63828, NM(313), SITE(93734))))); });
{ double X_63891 = (std::floor((num(get(K_63828, NM(147), SITE(93735))) / 2.6)) * 2.6);
for (; ({ double t137495 = X_63891; less(Value(t137495), get(K_63828, NM(148), SITE(93736)), 0); }); (void)(X_63891 = (X_63891 + 2.6))) {
{
Value h4_63892 = ({ const Value t137496[] = {get(world_63839, NM(136), SITE(93737)), Value((2110.0 + double(i32(num(z_63888)) | i32(0.0)))), Value(Jround((X_63891 / 2.6)))}; call(G.hash_259, undefined, t137496, uint32_t(3)); });
(void)({ const Value t137497 = c2_63830; ({ const Value t137498[] = {({ const Value t137499[] = {Value(({ double t137501 = X_63891; (t137501 + (2.6 * num(({ const Value t137500[] = {get(world_63839, NM(136), SITE(93738)), Value((2112.0 + double(i32(num(z_63888)) | i32(0.0)))), Value(Jround((X_63891 / 2.6)))}; call(G.hash_259, undefined, t137500, uint32_t(3)); })))); })), z_63888}; call(PX_63837, undefined, t137499, uint32_t(2)); }), ({ const Value t137502[] = {({ Value t137505 = ({ const Value t137503 = world_63839; ({ const Value t137504[] = {Value(X_63891)}; invoke(t137503, NM(42), SITE(93739), t137504, uint32_t(1)); }); }); add(t137505, Value((num(up6_63889) * num(h4_63892)))); }), z_63888}; call(PY_63838, undefined, t137502, uint32_t(2)); }), Value(({ double t137506 = ((0.7 + (1.6 * num(h4_63892))) * m3_63890); (t137506 + ((num(smear_63841) * m3_63890) * 0.3)); })), Value(Jmax(0.8, ((num(up6_63889) * num(h4_63892)) * m3_63890)))}; invoke(t137497, NM(244), SITE(93740), t137498, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t137507 = c2_63830; invoke(t137507, NM(181), SITE(93741), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_63836, NM(709), SITE(93742)), Value(0.03), 1)) {
{
Value sand3_63893 = ({ const Value t137508 = L3_63835; ({ const Value t137509[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t137508, NM(296), SITE(93743), t137509, uint32_t(1)); }); }); Value z0_63894 = element(get(R4_63829, NM(1422), SITE(93744)), 0.0); double dz__63895 = (num(get(R4_63829, NM(1507), SITE(93745))) - 28.0); double cell3_63896 = 9.0;
(void)({ const Value t137510 = c2_63830; invoke(t137510, NM(179), SITE(93746), nullptr, uint32_t(0)); });
{ double e_63897 = 0.0;
for (; (e_63897 < 7.0); (e_63897 = (e_63897 + 1.0))) {
{
Value z_63898 = add(z0_63894, Value(((dz__63895 * (e_63897 + 0.5)) / 7.0))); double m3_63899 = ({ Value t137512 = get(K_63828, NM(201), SITE(93747)); (num(t137512) / num(add(z_63898, get(K_63828, NM(313), SITE(93748))))); }); double run9_63900 = ({ double t137514 = (num(get(self, NM(1229), SITE(93749))) * 0.22); (t137514 * (0.8 + (0.4 * num(({ const Value t137513[] = {Value(2.0), Value(e_63897)}; call(G.hash_259, undefined, t137513, uint32_t(2)); }))))); });
{ double i_63901 = std::floor((num(add(get(K_63828, NM(147), SITE(93750)), Value(run9_63900))) / cell3_63896));
for (; ({ double t137516 = i_63901; (t137516 <= (num(add(get(K_63828, NM(148), SITE(93751)), Value(run9_63900))) / cell3_63896)); }); (i_63901 = (i_63901 + 1.0))) {
{
double q2_63902 = ({ double t137518 = (num(({ const Value t137517[] = {get(world_63839, NM(136), SITE(93752)), Value((2120.0 + e_63897)), Value(i_63901)}; call(G.hash_259, undefined, t137517, uint32_t(3)); })) - 1.0); (t137518 + (0.85 * num(get(here3_63836, NM(709), SITE(93753))))); });
if ((q2_63902 < 0.0)) {
continue;
}
double X_63903 = ({ double t137520 = ((i_63901 * cell3_63896) - run9_63900); (t137520 + (cell3_63896 * num(({ const Value t137519[] = {get(world_63839, NM(136), SITE(93754)), Value((2131.0 + (7.0 * e_63897))), Value(i_63901)}; call(G.hash_259, undefined, t137519, uint32_t(3)); })))); }); double l_63904 = ((2.0 + (9.0 * q2_63902)) * (1.0 + (num(smear_63841) * 0.3))); Value x_63905 = ({ const Value t137521[] = {Value(X_63903), z_63898}; call(PX_63837, undefined, t137521, uint32_t(2)); }); Value y_63906 = ({ const Value t137522[] = {({ const Value t137523 = world_63839; ({ const Value t137524[] = {Value(X_63903)}; invoke(t137523, NM(42), SITE(93755), t137524, uint32_t(1)); }); }), z_63898}; call(PY_63838, undefined, t137522, uint32_t(2)); }); double t_63907 = Jmax(0.7, (((0.1 + (0.22 * q2_63902)) * m3_63899) * 0.5));
(void)({ const Value t137525 = c2_63830; ({ const Value t137526[] = {Value((num(x_63905) - (l_63904 * m3_63899))), y_63906}; invoke(t137525, NM(186), SITE(93756), t137526, uint32_t(2)); }); });
(void)({ const Value t137527 = c2_63830; ({ const Value t137528[] = {x_63905, Value((num(y_63906) - t_63907)), add(x_63905, Value(((l_63904 * m3_63899) * 0.6))), y_63906}; invoke(t137527, NM(242), SITE(93757), t137528, uint32_t(4)); }); });
(void)({ const Value t137529 = c2_63830; ({ const Value t137530[] = {x_63905, add(y_63906, Value((t_63907 * 0.8))), Value((num(x_63905) - (l_63904 * m3_63899))), y_63906}; invoke(t137529, NM(242), SITE(93758), t137530, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t137532 = ({ const Value t137531[] = {sand3_63893, Value((0.34 + (0.3 * num(get(here3_63836, NM(709), SITE(93759))))))}; call(css12_63833, undefined, t137531, uint32_t(2)); }); set(c2_63830, NM(27), t137532, SITE(93760)); t137532; });
(void)({ const Value t137533 = c2_63830; invoke(t137533, NM(181), SITE(93761), nullptr, uint32_t(0)); });
{ double i_63908 = 0.0;
for (; (i_63908 < 5.0); (i_63908 = (i_63908 + 1.0))) {
{
double G17_63909 = (50.0 + (35.0 * num(({ const Value t137535[] = {Value(43.0), Value(i_63908)}; call(G.hash_259, undefined, t137535, uint32_t(2)); })))); const Value t137539 = listOf(({ const Value t137536[] = {({ const Value t137537[] = {Value(42.0), Value(i_63908)}; call(G.hash_259, undefined, t137537, uint32_t(2)); }), Value(G17_63909), ({ Value t137538 = get(self, NM(78), SITE(93762)); add(t137538, get(self, NM(1229), SITE(93763))); })}; call(G.pass_1725, undefined, t137536, uint32_t(3)); })); Value d_63910 = element(t137539, 0.0); Value j_63911 = element(t137539, 1.0); double X_63912 = (num(d_63910) - (G17_63909 * 0.35)); Value z_63913 = add(z0_63894, Value((dz__63895 * num(({ const Value t137540[] = {Value(41.0), Value(i_63908), j_63911}; call(G.hash_259, undefined, t137540, uint32_t(3)); }))))); double m3_63914 = ({ Value t137541 = get(K_63828, NM(201), SITE(93764)); (num(t137541) / num(add(z_63913, get(K_63828, NM(313), SITE(93765))))); }); Value q2_63915 = ({ const Value t137542[] = {Value(44.0), Value(i_63908), j_63911}; call(G.hash_259, undefined, t137542, uint32_t(3)); });
(void)({ Value t137547 = ({ const Value t137543[] = {add(get(self, NM(78), SITE(93766)), Value(X_63912)), z_63913}; call(PX_63837, undefined, t137543, uint32_t(2)); }); Value t137548 = ({ const Value t137544[] = {({ Value t137545 = add(get(here3_63836, NM(42), SITE(93767)), Value(0.15)); add(t137545, Value((0.2 * num(q2_63915)))); }), z_63913}; call(PY_63838, undefined, t137544, uint32_t(2)); }); double t137549 = ((5.0 + (10.0 * num(q2_63915))) * m3_63914); double t137550 = ((0.3 + (0.4 * num(({ const Value t137546[] = {Value(45.0), Value(i_63908), j_63911}; call(G.hash_259, undefined, t137546, uint32_t(3)); })))) * m3_63914); f1852(c2_63830, t137547, t137548, Value(t137549), Value(t137550), sand3_63893, Value((0.42 * num(get(here3_63836, NM(709), SITE(93768)))))); });
}
} }
}
}
(void)({ const Value t137551 = self; ({ const Value t137552[] = {K_63828, R4_63829}; invoke(t137551, NM(1892), SITE(93769), t137552, uint32_t(2)); }); });
(void)({ const Value t137553 = self; ({ const Value t137554[] = {K_63828, R4_63829}; invoke(t137553, NM(281), SITE(93770), t137554, uint32_t(2)); }); });
return undefined;
}
// sunk 53480
Value w10156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64014 = c[0]; Value A3_64015 = c[1]; 
const Value t137792 = K_64014; needObject(t137792); Value c2_64016 = get(t137792, NM(159), SITE(93940)); Value css12_64017 = get(t137792, NM(262), SITE(93941)); Value mixc17_64018 = get(t137792, NM(263), SITE(93942)); Value L3_64019 = get(t137792, NM(191), SITE(93943)); Value PX_64020 = get(t137792, NM(322), SITE(93944)); Value PY_64021 = get(t137792, NM(323), SITE(93945)); Value WHITE34_64022 = get(t137792, NM(1064), SITE(93946)); Value time_64023 = get(t137792, NM(153), SITE(93947));
for (Walk t137793(({ const Value t137794 = get(self, NM(1890), SITE(93948)); truthy(t137794) ? t137794 : Value(array()); })); t137793.next();) { Value q2_64024 = t137793.now();
{
if (((({ Value t137796 = ({ Value t137795 = get(K_64014, NM(886), SITE(93949)); add(t137795, get(A3_64015, NM(59), SITE(93950))); }); less(t137796, get(q2_64024, NM(130), SITE(93951)), 0); }) || ({ double t137798 = ({ Value t137797 = get(K_64014, NM(886), SITE(93952)); (num(t137797) - num(get(A3_64015, NM(59), SITE(93953)))); }); less(Value(t137798), get(q2_64024, NM(533), SITE(93954)), 1); })) || (({ Value t137801 = get(q2_64024, NM(13), SITE(93955)); (num(t137801) - num(({ const Value t137799 = get(self, NM(4), SITE(93956)); ({ const Value t137800[] = {get(K_64014, NM(886), SITE(93957))}; invoke(t137799, NM(42), SITE(93958), t137800, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_64025 = (num(get(A3_64015, NM(1437), SITE(93959))) - 1.0); Value y02_64026 = ({ const Value t137802[] = {get(q2_64024, NM(13), SITE(93960)), Value(z_64025)}; call(PY_64021, undefined, t137802, uint32_t(2)); }); Value y12_64027 = ({ const Value t137803[] = {get(q2_64024, NM(13), SITE(93961)), Value(24.5)}; call(PY_64021, undefined, t137803, uint32_t(2)); }); Value g_64028 = ({ const Value t137804 = c2_64016; ({ const Value t137805[] = {Value(0.0), y02_64026, Value(0.0), y12_64027}; invoke(t137804, NM(294), SITE(93962), t137805, uint32_t(4)); }); }); Value mud_64029 = ({ const Value t137806[] = {({ const Value t137807 = L3_64019; ({ const Value t137808[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t137807, NM(296), SITE(93963), t137808, uint32_t(1)); }); }), get(L3_64019, NM(302), SITE(93964)), Value(0.42)}; call(mixc17_64018, undefined, t137806, uint32_t(3)); }); double a2_64030 = ({ Value t137809 = get(K_64014, NM(147), SITE(93965)); Jmax(num(t137809), num(get(q2_64024, NM(130), SITE(93966)))); }); double b_64031 = ({ Value t137810 = get(K_64014, NM(148), SITE(93967)); Jmin(num(t137810), num(get(q2_64024, NM(533), SITE(93968)))); });
(void)({ const Value t137811 = g_64028; ({ const Value t137812[] = {Value(0.0), ({ const Value t137813[] = {mud_64029, Value(0.92)}; call(css12_64017, undefined, t137813, uint32_t(2)); })}; invoke(t137811, NM(45), SITE(93969), t137812, uint32_t(2)); }); });
(void)({ const Value t137814 = g_64028; ({ const Value t137815[] = {Value(1.0), ({ const Value t137816[] = {mud_64029, Value(0.0)}; call(css12_64017, undefined, t137816, uint32_t(2)); })}; invoke(t137814, NM(45), SITE(93970), t137815, uint32_t(2)); }); });
(void)({ const Value t137817 = g_64028; set(c2_64016, NM(27), t137817, SITE(93971)); t137817; });
(void)({ const Value t137818 = c2_64016; invoke(t137818, NM(179), SITE(93972), nullptr, uint32_t(0)); });
(void)({ const Value t137819 = c2_64016; ({ const Value t137820[] = {({ const Value t137821[] = {Value(a2_64030), Value(z_64025)}; call(PX_64020, undefined, t137821, uint32_t(2)); }), ({ const Value t137822[] = {get(q2_64024, NM(13), SITE(93973)), Value(z_64025)}; call(PY_64021, undefined, t137822, uint32_t(2)); })}; invoke(t137819, NM(186), SITE(93974), t137820, uint32_t(2)); }); });
for (Walk t137823(((b_64031 > a2_64030) ? ({ const Value t137824 = K_64014; ({ const Value t137825[] = {Value(a2_64030), Value(b_64031), Value(1.2)}; invoke(t137824, NM(393), SITE(93975), t137825, uint32_t(3)); }); }) : Value(array()))); t137823.next();) { Value X2_64035 = t137823.now();
{
(void)({ const Value t137826 = c2_64016; ({ const Value t137827[] = {({ const Value t137828[] = {X2_64035, Value(z_64025)}; call(PX_64020, undefined, t137828, uint32_t(2)); }), add(y02_64026, Value((0.7 * std::sin(({ double t137829 = (num(X2_64035) * 1.3); (t137829 + (num(time_64023) * 3.0)); })))))}; invoke(t137826, NM(185), SITE(93976), t137827, uint32_t(2)); }); });
}
}
(void)({ const Value t137830 = c2_64016; ({ const Value t137831[] = {({ const Value t137832[] = {Value(b_64031), Value(24.5)}; call(PX_64020, undefined, t137832, uint32_t(2)); }), y12_64027}; invoke(t137830, NM(185), SITE(93977), t137831, uint32_t(2)); }); });
(void)({ const Value t137833 = c2_64016; ({ const Value t137834[] = {({ const Value t137835[] = {Value(a2_64030), Value(24.5)}; call(PX_64020, undefined, t137835, uint32_t(2)); }), y12_64027}; invoke(t137833, NM(185), SITE(93978), t137834, uint32_t(2)); }); });
(void)({ const Value t137836 = c2_64016; invoke(t137836, NM(184), SITE(93979), nullptr, uint32_t(0)); });
(void)({ const Value t137837 = c2_64016; invoke(t137837, NM(181), SITE(93980), nullptr, uint32_t(0)); });
(void)({ const Value t137840 = ({ const Value t137838[] = {({ const Value t137839[] = {get(L3_64019, NM(302), SITE(93981)), WHITE34_64022, Value(0.5)}; call(mixc17_64018, undefined, t137839, uint32_t(3)); }), Value(0.5)}; call(css12_64017, undefined, t137838, uint32_t(2)); }); set(c2_64016, NM(178), t137840, SITE(93982)); t137840; });
(void)({ const double t137841 = 0.9; set(c2_64016, NM(182), Value(t137841), SITE(93983)); t137841; });
(void)({ const Value t137842 = c2_64016; invoke(t137842, NM(179), SITE(93984), nullptr, uint32_t(0)); });
Value m3_64032 = get(A3_64015, NM(886), SITE(93985)); Value v_64033 = ({ const Value t137843[] = {Value((num(get(K_64014, NM(187), SITE(93986))) / 12.0))}; call(G.clamp4_255, undefined, t137843, uint32_t(1)); }); Value X_64034 = ({ Value t137844 = get(A3_64015, NM(1224), SITE(93987)); add(t137844, Value(((num(get(A3_64015, NM(59), SITE(93988))) * 0.5) * num(m3_64032)))); });
(void)({ const Value t137845 = c2_64016; ({ const Value t137846[] = {add(X_64034, Value((((6.0 * num(v_64033)) * num(m3_64032)) * 0.3))), Value((num(y02_64026) - 1.0))}; invoke(t137845, NM(186), SITE(93989), t137846, uint32_t(2)); }); });
(void)({ const Value t137847 = c2_64016; ({ const Value t137848[] = {X_64034, add(y02_64026, Value(1.0)), Value((num(X_64034) - ((num(get(A3_64015, NM(59), SITE(93990))) * num(m3_64032)) * 1.1))), ({ Value t137849 = add(y02_64026, Value(3.0)); add(t137849, Value((5.0 * num(v_64033)))); })}; invoke(t137847, NM(242), SITE(93991), t137848, uint32_t(4)); }); });
(void)({ const Value t137850 = c2_64016; invoke(t137850, NM(183), SITE(93992), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stand2 54193
Value w10218(const Call& c) { Globals& G = *now_; (void)c;     Value p_64680 = c[0]; Value t138870 = c[1]; if (t138870.undef()) t138870 = Value(0.36); Value h4_64681 = t138870; 
(void)({ const Value t138871 = p_64680; ({ const Value t138872[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(7134)}; invoke(t138871, NM(253), SITE(94822), t138872, uint32_t(2)); }); });
(void)({ const Value t138873 = p_64680; ({ const Value t138874[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(7135), Value(0.0)}; invoke(t138873, NM(253), SITE(94823), t138874, uint32_t(3)); }); });
(void)({ const Value t138875 = p_64680; ({ const Value t138876[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_64681) - 0.2))), G.STEEL3_1745}; invoke(t138875, NM(157), SITE(94824), t138876, uint32_t(5)); }); });
(void)({ const Value t138877 = p_64680; ({ const Value t138878[] = {glue({TX(7147), h4_64681, TX(7148), Value((num(h4_64681) - 0.035)), TX(7149), h4_64681, TX(7150), Value((num(h4_64681) - 0.012)), TX(7151)}), TX(1730)}; invoke(t138877, NM(247), SITE(94825), t138878, uint32_t(2)); }); });
return undefined;
}
// mixc_ 55835
Value w10381(const Call& c) { (void)c;     Value K_65292 = c[0]; Value q2_65293 = c[1]; Value t_65294 = c[2]; 
return ({ const Value t140385 = K_65292; ({ const Value t140386[] = {({ const Value t140387 = K_65292; ({ const Value t140388[] = {({ const Value t140389 = get(K_65292, NM(191), SITE(95756)); ({ const Value t140390[] = {q2_65293}; invoke(t140389, NM(296), SITE(95757), t140390, uint32_t(1)); }); }), Value(0.3)}; invoke(t140387, NM(309), SITE(95758), t140388, uint32_t(2)); }); }), get(get(K_65292, NM(191), SITE(95759)), NM(49), SITE(95760)), t_65294}; invoke(t140385, NM(263), SITE(95761), t140386, uint32_t(3)); }); });
}
// drop 57063
Value w10433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_65491 = c[0]; Value e_65492 = c[1]; 
(void)({ const Value t140757 = get(self, NM(264), SITE(95920)); ({ const Value t140758[] = {k_65491}; invoke(t140757, NM(527), SITE(95921), t140758, uint32_t(1)); }); });
(void)({ const Value t140759 = self; const Value t140761 = get(t140759, NM(3030), SITE(95922)); const double t140762 = (num(t140761) - (({ Value t140763 = get(e_65492, NM(813), SITE(95923)); (num(t140763) * num(get(e_65492, NM(220), SITE(95924)))); }) * 4.0)); set(t140759, NM(3030), Value(t140762), SITE(95925)); t140762; });
(void)({ Value t140766 = get(e_65492, NM(349), SITE(95928)); ({ const double t140765 = ({ const double t140764 = 0.0; set(get(e_65492, NM(349), SITE(95926)), NM(42), Value(t140764), SITE(95927)); t140764; }); set(t140766, NM(29), Value(t140765), SITE(95929)); t140765; }); });
return undefined;
}
// stage 57617
Value w10462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_65732 = c[0]; Value eye4_65733 = c[1]; 
if (truthy(({ Value t141331; t141331 = ({ const Value t141332 = get(get(get(self, NM(4), SITE(96304)), NM(79), SITE(96305)), NM(386), SITE(96306)); if (t141332.none()) goto L141330; ({ const Value t141333[] = {get(i_65732, NM(115), SITE(96307))}; invoke(t141332, NM(305), SITE(96308), t141333, uint32_t(1)); }); }); L141330: t141331; }))) {
{
Value m4_65736 = ({ const Value t141335 = self; Value t141334 = get(t141335, NM(3043), SITE(96309)); if (!truthy(t141334)) { t141334 = construct(global(NM(422), SITE(96311)), nullptr, uint32_t(0)); set(t141335, NM(3043), t141334, SITE(96310)); } t141334; });
Value g2_65737 = ({ const Value t141336 = m4_65736; ({ const Value t141337[] = {get(i_65732, NM(78), SITE(96312))}; invoke(t141336, NM(196), SITE(96313), t141337, uint32_t(1)); }); });
if (!truthy(g2_65737)) {
{
Value H6_65738 = add(({ const Value t141338 = get(self, NM(4), SITE(96314)); ({ const Value t141339[] = {get(i_65732, NM(78), SITE(96315))}; invoke(t141338, NM(42), SITE(96316), t141339, uint32_t(1)); }); }), eye4_65733); Value tan_65739 = Value(function(w10463, "tan", 1, {i_65732, H6_65738, self}, 2));
Value z_65740 = Value((less(get(i_65732, NM(138), SITE(96317)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_65742 = get(i_65732, NM(138), SITE(96318));
for (; ({ Value t141341 = q2_65742; less(t141341, z_65740, 1); }); (void)(q2_65742 = Value((num(q2_65742) * 0.94)))) {
{
bool ok2_65743 = true;
{ double p_65744 = 53.0;
for (; (({ double t141343 = p_65744; (t141343 < (num(q2_65742) - 1.0)); }) && ok2_65743); (void)(p_65744 = (p_65744 * 1.06))) {
if (({ Value t141346 = ({ const Value t141344[] = {Value(p_65744)}; call(tan_65739, undefined, t141344, uint32_t(1)); }); less(t141346, add(({ const Value t141345[] = {q2_65742}; call(tan_65739, undefined, t141345, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_65743 = false);
}
} }
if (ok2_65743) {
{
(void)(z_65740 = q2_65742);
break;
}
}
}
} }
if (less(get(m4_65736, NM(197), SITE(96319)), Value(300.0), 1)) {
(void)({ const Value t141347 = m4_65736; invoke(t141347, NM(198), SITE(96320), nullptr, uint32_t(0)); });
}
(void)({ const Value t141348 = m4_65736; ({ const Value t141349[] = {get(i_65732, NM(78), SITE(96321)), (g2_65737 = ({ Obj* t141350 = object(2); copyInto(t141350, i_65732); t141350->put(NM(138), z_65740); Value{t141350}; }))}; invoke(t141348, NM(199), SITE(96322), t141349, uint32_t(2)); }); });
}
}
return g2_65737;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(96323)), NM(79), SITE(96324)), NM(654), SITE(96325))) || equal(get(i_65732, NM(115), SITE(96326)), TX(213))) || less(get(i_65732, NM(138), SITE(96327)), Value(130.0), 0))) {
return i_65732;
}
Value m3_65734 = ({ const Value t141352 = self; Value t141351 = get(t141352, NM(3043), SITE(96328)); if (!truthy(t141351)) { t141351 = construct(global(NM(422), SITE(96330)), nullptr, uint32_t(0)); set(t141352, NM(3043), t141351, SITE(96329)); } t141351; });
Value g_65735 = ({ const Value t141353 = m3_65734; ({ const Value t141354[] = {get(i_65732, NM(78), SITE(96331))}; invoke(t141353, NM(196), SITE(96332), t141354, uint32_t(1)); }); });
if (!truthy(g_65735)) {
{
Value z_65745 = undefined; Value what_65746 = get(i_65732, NM(115), SITE(96333));
Value H6_65747 = add(({ const Value t141355 = get(self, NM(4), SITE(96334)); ({ const Value t141356[] = {get(i_65732, NM(78), SITE(96335))}; invoke(t141355, NM(42), SITE(96336), t141356, uint32_t(1)); }); }), eye4_65733); Value tan_65748 = Value(function(w10464, "tan", 1, {i_65732, H6_65747, self}, 2)); Value tall2_65749 = ({ const Value t141362 = ({ const Value t141361 = ({ Value t141358; t141358 = ({ const Value t141359 = get(get(get(self, NM(4), SITE(96337)), NM(79), SITE(96338)), NM(1042), SITE(96339)); if (t141359.none()) goto L141357; element(t141359, get(i_65732, NM(115), SITE(96340))); }); L141357: t141358; }); truthy(t141361) ? t141361 : ({ Value t141360 = made(SHAPE(1635), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t141360, get(i_65732, NM(115), SITE(96341))); }); }); truthy(t141362) ? t141362 : Value(60.0); });
{ Value q2_65756 = get(i_65732, NM(138), SITE(96342));
for (; ({ Value t141364 = q2_65756; less(t141364, Value(Jmax(120.0, (num(get(i_65732, NM(138), SITE(96343))) * 0.36))), 3); }); (void)(q2_65756 = Value((num(q2_65756) * 0.93)))) {
if (f10465(q2_65756, tall2_65749, tan_65748)) {
{
(void)(z_65745 = q2_65756);
break;
}
}
} }
if (!truthy(z_65745)) {
{
{ double q2_65757 = 140.0;
for (; (q2_65757 >= 60.0); (void)(q2_65757 = (q2_65757 * 0.95))) {
if (f10465(Value(q2_65757), Value(2.0), tan_65748)) {
{
(void)(z_65745 = Value(q2_65757));
(void)(what_65746 = (less(({ const Value t141366[] = {get(get(self, NM(4), SITE(96344)), NM(136), SITE(96345)), Value(990.0), get(i_65732, NM(136), SITE(96346))}; call(G.hash_259, undefined, t141366, uint32_t(3)); }), Value(0.75), 0) ? TX(7390) : TX(1890)));
break;
}
}
} }
}
}
if (less(get(m3_65734, NM(197), SITE(96347)), Value(300.0), 1)) {
(void)({ const Value t141367 = m3_65734; invoke(t141367, NM(198), SITE(96348), nullptr, uint32_t(0)); });
}
(void)({ const Value t141368 = m3_65734; ({ const Value t141369[] = {get(i_65732, NM(78), SITE(96349)), (g_65735 = ({ Obj* t141370 = object(3); copyInto(t141370, i_65732); t141370->put(NM(138), ({ const Value t141371 = z_65745; truthy(t141371) ? t141371 : get(i_65732, NM(138), SITE(96350)); })); t141370->put(NM(115), (truthy(z_65745) ? what_65746 : get(i_65732, NM(115), SITE(96351)))); Value{t141370}; }))}; invoke(t141368, NM(199), SITE(96352), t141369, uint32_t(2)); }); });
}
}
return g_65735;
}
// deepAt 57665
Value w10466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65758 = c[0]; Value z_65759 = c[1]; Value side7_65760 = c[2]; Value f3_65761 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(96357)), NM(79), SITE(96358)), NM(158), SITE(96359)))) {
return call(f3_65761, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t141383 = true; set(self, NM(123), Value(t141383), SITE(96360)); t141383; });
Value h4_65762 = call(f3_65761, undefined, nullptr, uint32_t(0));
(void)({ const bool t141384 = false; set(self, NM(123), Value(t141384), SITE(96361)); t141384; });
return Value((num(h4_65762) - num(({ const Value t141385 = self; ({ const Value t141386[] = {X_65758, z_65759, side7_65760}; invoke(t141385, NM(332), SITE(96362), t141386, uint32_t(3)); }); }))));
}
// firs 65026
Value w10774(const Call& c) { (void)c;     Value r_67419 = c[0]; Value d_67420 = c[1]; Value H6_67421 = c[2]; 
return (less(H6_67421, Value(1650.0), 1) ? (less(r_67419, Value(0.42), 0) ? listed({TX(1865), Value(9.0), Value(18.0)}) : (less(r_67419, Value(0.6), 0) ? listed({TX(119), Value(7.0), Value(14.0)}) : (less(r_67419, Value(0.8), 0) ? listed({TX(7514), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)})))) : (less(r_67419, Value(0.6), 0) ? listed({TX(119), Value(12.0), Value(26.0)}) : (less(r_67419, Value(0.8), 0) ? listed({TX(1865), Value(12.0), Value(24.0)}) : (less(r_67419, Value(0.87), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : (less(r_67419, Value(0.92), 0) ? listed({TX(97), Value(1.2), Value(3.0)}) : listed({TX(124), Value(0.8), Value(2.4)}))))));
}
// hogans 66537
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_67983 = c[0]; Value i_67984 = c[1]; Value T5_67985 = c[2]; 
const Value t146807 = T5_67985; needObject(t146807); Value r_67986 = get(t146807, NM(157), SITE(99580)); Value P15_67987 = ({ const Value t146808[] = {K_67983, get(T5_67985, NM(113), SITE(99581)), add(get(T5_67985, NM(8), SITE(99582)), Value(1.0)), get(T5_67985, NM(264), SITE(99583)), get(T5_67985, NM(49), SITE(99584))}; call(G.pen4_2144, undefined, t146808, uint32_t(5)); }); Value earth2_67988 = ({ const Value t146809 = T5_67985; ({ const Value t146810[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t146809, NM(269), SITE(99585), t146810, uint32_t(1)); }); }); Value wood4_67989 = ({ const Value t146811 = T5_67985; ({ const Value t146812[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t146811, NM(269), SITE(99586), t146812, uint32_t(1)); }); });
(void)({ const double t146813 = 0.9; set(get(K_67983, NM(159), SITE(99587)), NM(182), Value(t146813), SITE(99588)); t146813; });
for (Walk t146814(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t146814.next();) { const Value t146815 = listOf(t146814.now()); Value a2_67990 = element(t146815, 0.0); Value k_67991 = element(t146815, 1.0);
{
(void)({ const Value t146816 = P15_67987; ({ const Value t146817[] = {listed({listed({Value((num(a2_67990) - (3.4 * num(k_67991)))), Value(0.0)}), listed({Value((num(a2_67990) - (3.2 * num(k_67991)))), Value((2.1 * num(k_67991)))}), listed({add(a2_67990, Value((3.2 * num(k_67991)))), Value((2.1 * num(k_67991)))}), listed({add(a2_67990, Value((3.4 * num(k_67991)))), Value(0.0)})}), wood4_67989}; invoke(t146816, NM(274), SITE(99589), t146817, uint32_t(2)); }); });
(void)({ const Value t146818 = P15_67987; ({ const Value t146819[] = {({ const Value t146820 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t146821[] = {Value(function(w10887, "", 1, {a2_67990, k_67991}, 2))}; invoke(t146820, NM(16), SITE(99590), t146821, uint32_t(1)); }); }), ({ const Value t146822 = K_67983; ({ const Value t146823[] = {G.BLACK8_2139, Value(0.22)}; invoke(t146822, NM(262), SITE(99591), t146823, uint32_t(2)); }); }), Value(0.7)}; invoke(t146818, NM(275), SITE(99592), t146819, uint32_t(3)); }); });
(void)({ const Value t146824 = P15_67987; ({ const Value t146825[] = {listed({listed({Value((num(a2_67990) - (3.7 * num(k_67991)))), Value((2.0 * num(k_67991)))}), listed({Value((num(a2_67990) - (2.2 * num(k_67991)))), Value((3.4 * num(k_67991)))}), listed({a2_67990, Value((3.9 * num(k_67991)))}), listed({add(a2_67990, Value((2.2 * num(k_67991)))), Value((3.4 * num(k_67991)))}), listed({add(a2_67990, Value((3.7 * num(k_67991)))), Value((2.0 * num(k_67991)))})}), earth2_67988}; invoke(t146824, NM(274), SITE(99593), t146825, uint32_t(2)); }); });
(void)({ const Value t146826 = P15_67987; ({ const Value t146827[] = {add(a2_67990, Value((0.6 * num(k_67991)))), Value(0.0), Value((1.0 * num(k_67991))), Value((1.7 * num(k_67991))), ({ const Value t146828 = T5_67985; ({ const Value t146829[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t146828, NM(269), SITE(99594), t146829, uint32_t(1)); }); })}; invoke(t146826, NM(112), SITE(99595), t146827, uint32_t(5)); }); });
(void)({ const Value t146830 = P15_67987; ({ const Value t146831[] = {listed({listed({listed({Value((num(a2_67990) - 0.2)), Value((3.9 * num(k_67991)))}), listed({Value((num(a2_67990) - 0.2)), Value((4.7 * num(k_67991)))})})})}; invoke(t146830, NM(275), SITE(99596), t146831, uint32_t(1)); }); });
if ((less(({ const Value t146832[] = {Value(5.0)}; call(r_67986, undefined, t146832, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_67983, NM(150), SITE(99597)), NM(134), SITE(99598)), Value(16.0), 0))) {
{ double e_67993 = 0.0;
for (; (e_67993 < 4.0); (e_67993 = (e_67993 + 1.0))) {
{
Value u_67994 = ({ Value t146834 = get(K_67983, NM(153), SITE(99599)); f61(t146834, 0.12, e_67993, Value(4.0), undefined); });
(void)({ Value t146844 = get(K_67983, NM(159), SITE(99600)); Value t146845 = ({ const Value t146835 = P15_67987; ({ const Value t146836[] = {Value(({ double t146837 = (num(a2_67990) - 0.2); (t146837 + (num(u_67994) * 3.0)); }))}; invoke(t146835, NM(113), SITE(99601), t146836, uint32_t(1)); }); }); Value t146846 = ({ const Value t146838 = P15_67987; ({ const Value t146839[] = {Value(({ double t146840 = (4.8 * num(k_67991)); (t146840 + (num(u_67994) * 3.4)); }))}; invoke(t146838, NM(270), SITE(99602), t146839, uint32_t(1)); }); }); double t146847 = ({ double t146841 = (0.25 + (0.6 * num(u_67994))); (t146841 * num(get(P15_67987, NM(264), SITE(99603)))); }); Value t146848 = ({ const Value t146842 = K_67983; ({ const Value t146843[] = {get(get(K_67983, NM(191), SITE(99604)), NM(302), SITE(99605)), G.WHITE10_2137, Value(0.3)}; invoke(t146842, NM(263), SITE(99606), t146843, uint32_t(3)); }); }); f69(t146844, t146845, t146846, t146847, t146848, Value((0.44 * (1.0 - num(u_67994)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t146849 = P15_67987; ({ const Value t146850[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t146851 = T5_67985; ({ const Value t146852[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t146851, NM(269), SITE(99607), t146852, uint32_t(1)); }); })}; invoke(t146849, NM(112), SITE(99608), t146850, uint32_t(5)); }); });
(void)({ const Value t146853 = P15_67987; ({ const Value t146854[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t146855 = T5_67985; ({ const Value t146856[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t146855, NM(269), SITE(99609), t146856, uint32_t(1)); }); })}; invoke(t146853, NM(274), SITE(99610), t146854, uint32_t(2)); }); });
(void)({ const Value t146857 = P15_67987; ({ const Value t146858[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t146859[] = {K_67983, Value(0.1)}; call(G.pane2_2143, undefined, t146859, uint32_t(2)); })}; invoke(t146857, NM(112), SITE(99611), t146858, uint32_t(5)); }); });
(void)({ const Value t146860 = P15_67987; ({ const Value t146861[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t146862 = T5_67985; ({ const Value t146863[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t146862, NM(269), SITE(99612), t146863, uint32_t(1)); }); })}; invoke(t146860, NM(112), SITE(99613), t146861, uint32_t(5)); }); });
(void)({ const Value t146864 = P15_67987; ({ const Value t146865[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t146866[] = {K_67983, Value(0.4)}; call(G.pane2_2143, undefined, t146866, uint32_t(2)); })}; invoke(t146864, NM(112), SITE(99614), t146865, uint32_t(5)); }); });
(void)({ const Value t146867[] = {K_67983, i_67984, Value((num(get(i_67984, NM(138), SITE(99615))) - 3.0)), listed({listed({Value(24.0), TX(1386), TX(7578), Value((-1.0))})})}; call(G.cars_2175, undefined, t146867, uint32_t(4)); });
{ Box* e_67995 = box(Value(0.0));
for (bool t146868 = false;; t146868 = true) { if (t146868) { e_67995 = box(e_67995->v); (e_67995->v = Value((num(e_67995->v) + 1.0)));
 } if (!less(e_67995->v, Value(5.0), 0)) break;
(void)({ const Value t146869[] = {K_67983, Value((1.0 - num(({ const Value t146870[] = {K_67983, ({ const Value t146871[] = {add(Value(64.0), e_67995->v)}; call(r_67986, undefined, t146871, uint32_t(1)); })}; call(G.night__2176, undefined, t146870, uint32_t(2)); })))), Value(function(w10888, "", 0, {K_67983, i_67984, Value(reinterpret_cast<uint64_t>(e_67995), 0), r_67986}, 2))}; call(G.shown_2177, undefined, t146869, uint32_t(3)); });
} }
return undefined;
}
// bikers 66818
Value w10930(const Call& c) { (void)c;     Value K_68211 = c[0]; Value q2_68212 = c[1]; Value T5_68213 = c[2]; 
double n3_68214 = (2.0 + double(i32((num(({ const Value t147481 = T5_68213; ({ const Value t147482[] = {Value(1.0)}; invoke(t147481, NM(157), SITE(100087), t147482, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68215 = 0.0;
for (; (j_68215 < n3_68214); (j_68215 = (j_68215 + 1.0))) {
(void)({ const Value t147484 = K_68211; ({ const Value t147485[] = {made(SHAPE(461), {TX(1390), ({ Value t147486 = get(q2_68212, NM(78), SITE(100088)); add(t147486, Value((j_68215 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t147489 = listed({TX(7641), TX(7642), TX(6721), TX(7643)}); element(t147489, double(i32((num(({ const Value t147487 = T5_68213; ({ const Value t147488[] = {Value((10.0 + j_68215))}; invoke(t147487, NM(157), SITE(100089), t147488, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_68212, NM(138), SITE(100090)), get(get(K_68211, NM(149), SITE(100091)), NM(42), SITE(100092))}; invoke(t147484, NM(1510), SITE(100093), t147485, uint32_t(3)); }); });
} }
{ double j_68216 = 0.0;
for (; (j_68216 < Jmin(3.0, n3_68214)); (j_68216 = (j_68216 + 1.0))) {
(void)({ const Value t147491 = K_68211; ({ const Value t147492[] = {Value(({ double t147493 = (num(get(q2_68212, NM(78), SITE(100094))) - 1.4); (t147493 + (j_68216 * 2.9)); })), Value((num(get(q2_68212, NM(138), SITE(100095))) - 0.6)), ({ Obj* t147494 = object(7); copyInto(t147494, ({ const Value t147495 = K_68211; ({ const Value t147496[] = {({ Value t147497 = get(q2_68212, NM(140), SITE(100096)); add(t147497, Value(j_68216)); })}; invoke(t147495, NM(378), SITE(100097), t147496, uint32_t(1)); }); })); t147494->put(NM(91), TX(6742)); t147494->put(NM(97), TX(7644)); t147494->put(NM(161), (truthy(double(i32(j_68216) & i32(1.0))) ? TX(7645) : TX(7531))); t147494->put(NM(143), ({ Value t147498 = listed({TX(70), TX(68), TX(70)}); element(t147498, j_68216); })); t147494->put(NM(58), ((j_68216 == 2.0) ? TX(717) : ({ 0.0; undefined; }))); t147494->put(NM(144), Value((truthy(double(i32(j_68216) & i32(1.0))) ? (-1.0) : 1.0))); Value{t147494}; })}; invoke(t147491, NM(156), SITE(100098), t147492, uint32_t(3)); }); });
} }
return undefined;
}
// shield 66840
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value K_68232 = c[0]; Value q2_68233 = c[1]; Value T5_68234 = c[2]; 
Value P15_68235 = ({ const Value t147535[] = {K_68232, q2_68233, T5_68234}; call(G.straight_2181, undefined, t147535, uint32_t(3)); });
(void)({ const Value t147536[] = {K_68232, P15_68235, Value(0.0), Value(2.2)}; call(G.post_2187, undefined, t147536, uint32_t(4)); });
Value l_68236 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t147537 = P15_68235; ({ const Value t147538[] = {l_68236, ({ const Value t147539 = T5_68234; ({ const Value t147540[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147539, NM(181), SITE(100113), t147540, uint32_t(1)); }); })}; invoke(t147537, NM(274), SITE(100114), t147538, uint32_t(2)); }); });
(void)({ const Value t147541 = P15_68235; ({ const Value t147542[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t147543 = K_68232; ({ const Value t147544[] = {G.BLACK8_2139, Value(0.8)}; invoke(t147543, NM(262), SITE(100115), t147544, uint32_t(2)); }); }), Value(1.0)}; invoke(t147541, NM(275), SITE(100116), t147542, uint32_t(3)); }); });
(void)({ const Value t147545 = P15_68235; ({ const Value t147546[] = {TX(7646), Value(0.0), Value(2.24), Value(0.56), ({ const Value t147547 = K_68232; ({ const Value t147548[] = {G.BLACK8_2139, Value(0.92)}; invoke(t147547, NM(262), SITE(100117), t147548, uint32_t(2)); }); })}; invoke(t147545, NM(39), SITE(100118), t147546, uint32_t(5)); }); });
return undefined;
}
// cutColor 67163
Value w10952(const Call& c) { (void)c;     Value col_68365 = c[0]; 
Value q2_68366 = ({ const Value t147902 = col_68365; ({ const Value t147903[] = {regex(TX(7662), "g")}; invoke(t147902, NM(1086), SITE(100366), t147903, uint32_t(1)); }); });
return ({ const Value t147906 = q2_68366; !truthy(t147906) ? t147906 : Value((({ double t147905 = ({ double t147904 = num(element(q2_68366, 0.0)); (t147904 + num(element(q2_68366, 1.0))); }); (t147905 + num(element(q2_68366, 2.0))); }) > 330.0)); });
}
// sweptShop 67168
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value K_68367 = c[0]; Value i_68368 = c[1]; Value B13_68369 = c[2]; Value T5_68370 = c[3]; 
Value P15_68371 = ({ const Value t147907[] = {K_68367, ({ const Value t147908 = B13_68369; ({ const Value t147909[] = {Value(0.0)}; invoke(t147908, NM(113), SITE(100367), t147909, uint32_t(1)); }); }), ({ const Value t147910 = B13_68369; ({ const Value t147911[] = {Value(0.0)}; invoke(t147910, NM(270), SITE(100368), t147911, uint32_t(1)); }); }), get(B13_68369, NM(264), SITE(100369)), get(T5_68370, NM(268), SITE(100370))}; call(G.pen4_2144, undefined, t147907, uint32_t(5)); }); const Value t147912 = K_68367; needObject(t147912); Value c2_68373 = get(t147912, NM(159), SITE(100371)); Value L3_68374 = get(t147912, NM(191), SITE(100372)); Value n3_68375 = ({ const Value t147913 = get(i_68368, NM(65), SITE(100373)); truthy(t147913) ? t147913 : TX(5031); });
(void)({ const double t147914 = 1.0; set(c2_68373, NM(182), Value(t147914), SITE(100374)); t147914; });
(void)({ const Value t147915 = P15_68371; ({ const Value t147916[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f10954(listed({Value(232.0), Value(224.0), Value(204.0)}), K_68367, T5_68370)}; invoke(t147915, NM(112), SITE(100375), t147916, uint32_t(5)); }); });
(void)({ const Value t147917 = T5_68370; ({ const Value t147918[] = {B13_68369}; invoke(t147917, NM(445), SITE(100376), t147918, uint32_t(1)); }); });
(void)({ const Value t147919 = P15_68371; ({ const Value t147920[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f10954(listed({Value(239.0), Value(232.0), Value(216.0)}), K_68367, T5_68370)}; invoke(t147919, NM(112), SITE(100377), t147920, uint32_t(5)); }); });
(void)({ const Value t147921 = P15_68371; ({ const Value t147922[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t147923 = K_68367; ({ const Value t147924[] = {({ const Value t147925 = K_68367; ({ const Value t147926[] = {({ const Value t147927 = T5_68370; ({ const Value t147928[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t147927, NM(677), SITE(100378), t147928, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L3_68374, NM(223), SITE(100379)))))}; invoke(t147925, NM(263), SITE(100380), t147926, uint32_t(3)); }); })}; invoke(t147923, NM(262), SITE(100381), t147924, uint32_t(1)); }); }), Value(false)}; invoke(t147921, NM(112), SITE(100382), t147922, uint32_t(6)); }); });
double size2_68376 = Jmin(0.74, (15.0 / num(lengthOf(n3_68375, SITE(100383)))));
if (less(get(L3_68374, NM(223), SITE(100384)), Value(0.25), 1)) {
(void)({ const Value t147929[] = {K_68367, P15_68371, n3_68375, Value((-1.7)), Value(3.86), Value(size2_68376), get(G.NEON2_2141, NM(937), SITE(100385)), ({ const Value t147930[] = {K_68367, get(i_68368, NM(136), SITE(100386))}; call(G.flick_2148, undefined, t147930, uint32_t(2)); })}; call(G.neonText_2147, undefined, t147929, uint32_t(8)); });
} else {
(void)({ const Value t147931 = P15_68371; ({ const Value t147932[] = {n3_68375, Value((-1.7)), Value(3.86), Value(size2_68376), f10954(listed({Value(128.0), Value(50.0), Value(36.0)}), K_68367, T5_68370)}; invoke(t147931, NM(39), SITE(100387), t147932, uint32_t(5)); }); });
}
(void)({ const Value t147933 = P15_68371; ({ const Value t147934[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f10954(listed({Value(222.0), Value(226.0), Value(226.0)}), K_68367, T5_68370)}; invoke(t147933, NM(112), SITE(100388), t147934, uint32_t(5)); }); });
(void)({ const Value t147935 = P15_68371; ({ const Value t147936[] = {TX(6864), Value(8.95), Value(0.6), Value(0.56), ({ const Value t147937 = K_68367; ({ const Value t147938[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t147937, NM(262), SITE(100389), t147938, uint32_t(2)); }); })}; invoke(t147935, NM(39), SITE(100390), t147936, uint32_t(5)); }); });
(void)({ const Value t147939 = P15_68371; ({ const Value t147940[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10954(listed({Value(176.0), Value(56.0), Value(46.0)}), K_68367, T5_68370)}; invoke(t147939, NM(112), SITE(100391), t147940, uint32_t(5)); }); });
(void)({ const Value t147941 = P15_68371; ({ const Value t147942[] = {TX(7663), Value(10.35), Value(1.2), Value(0.38), ({ const Value t147943 = K_68367; ({ const Value t147944[] = {G.WHITE10_2137, Value(0.9)}; invoke(t147943, NM(262), SITE(100392), t147944, uint32_t(2)); }); })}; invoke(t147941, NM(39), SITE(100393), t147942, uint32_t(5)); }); });
return undefined;
}
// aspen 67324
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68533 = c[0]; 
double lean5_68534 = ((num(({ const Value t148188[] = {s2_68533, Value(1.0)}; call(G.hash_259, undefined, t148188, uint32_t(2)); })) - 0.5) * 0.06); Value T5_68535 = ({ const Value t148189[] = {Value(0.0), Value(0.0), Value(lean5_68534), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2213, undefined, t148189, uint32_t(6)); }); Value m3_68536 = listed({T5_68535});
{ double e_68538 = 0.0;
for (; (e_68538 < 6.0); (e_68538 = (e_68538 + 1.0))) {
{
double u_68539 = (e_68538 / 5.0); double w_68540 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_68539))))));
(void)({ const Value t148191 = m3_68536; ({ const Value t148192[] = {({ const Value t148193[] = {Value(({ double t148194 = (num(s2_68533) * 7.0); (t148194 + e_68538); })), Value(((lean5_68534 * u_68539) + ((num(({ const Value t148195[] = {s2_68533, Value(e_68538), Value(2.0)}; call(G.hash_259, undefined, t148195, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_68539))), Value(w_68540), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2212, undefined, t148193, uint32_t(7)); })}; invoke(t148191, NM(2), SITE(100506), t148192, uint32_t(1)); }); });
}
} }
Value g_68537 = ({ const Value t148196[] = {m3_68536}; call(G.group6_2214, undefined, t148196, uint32_t(1)); });
(void)({ const Value t148199 = listed({({ const Value t148197[] = {Value(0.0), Value(0.0), Value((lean5_68534 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2213, undefined, t148197, uint32_t(6)); }), ({ const Value t148198[] = {Value((lean5_68534 * 0.5)), Value(0.45), Value(lean5_68534), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2213, undefined, t148198, uint32_t(6)); })}); set(g_68537, NM(665), t148199, SITE(100507)); t148199; });
return g_68537;
}
// fighter 69205
Value w11106(const Call& c) { (void)c;     Value P15_68946 = c[0]; Value a2_68947 = c[1]; Value b_68948 = c[2]; Value t148827 = c[3]; if (t148827.undef()) t148827 = Value(1.0); Value k_68949 = t148827; Value t148828 = c[4]; if (t148828.undef()) t148828 = Value(0.0); Value up6_68950 = t148828; 
Value R4_68951 = Value(function(w11107, "R4", 2, {a2_68947, up6_68950, k_68949, b_68948}, 2)); Value q2_68952 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t148829 = P15_68946; ({ const Value t148830[] = {({ const Value t148831 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t148832[] = {Value(function(w11108, "", 1, {R4_68951}, 2))}; invoke(t148831, NM(16), SITE(100882), t148832, uint32_t(1)); }); }), q2_68952}; invoke(t148829, NM(274), SITE(100883), t148830, uint32_t(2)); }); });
(void)({ const Value t148833 = P15_68946; ({ const Value t148834[] = {({ const Value t148835 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t148836[] = {Value(function(w11109, "", 1, {R4_68951}, 2))}; invoke(t148835, NM(16), SITE(100884), t148836, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t148833, NM(274), SITE(100885), t148834, uint32_t(2)); }); });
(void)({ const Value t148837 = P15_68946; ({ const Value t148838[] = {({ const Value t148839 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t148840[] = {Value(function(w11110, "", 1, {R4_68951}, 2))}; invoke(t148839, NM(16), SITE(100886), t148840, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t148837, NM(274), SITE(100887), t148838, uint32_t(2)); }); });
(void)({ const Value t148841 = P15_68946; ({ const Value t148842[] = {({ const Value t148843 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t148844[] = {Value(function(w11111, "", 1, {R4_68951}, 2))}; invoke(t148843, NM(16), SITE(100888), t148844, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t148841, NM(274), SITE(100889), t148842, uint32_t(3)); }); });
if (!truthy(up6_68950)) {
for (Walk t148845(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t148845.next();) { const Value t148846 = listOf(t148845.now()); Value x_68959 = element(t148846, 0.0); Value r_68960 = element(t148846, 1.0);
{
(void)({ const Value t148847 = P15_68946; ({ const Value t148848[] = {listed({listed({({ const Value t148849[] = {x_68959, Value(1.4)}; call(R4_68951, undefined, t148849, uint32_t(2)); }), ({ const Value t148850[] = {x_68959, r_68960}; call(R4_68951, undefined, t148850, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_68946, NM(264), SITE(100890)))) * num(k_68949))))}; invoke(t148847, NM(275), SITE(100891), t148848, uint32_t(3)); }); });
(void)({ const Value t148851 = P15_68946; ({ Arr* t148852 = array(4); spread(t148852, ({ const Value t148853[] = {x_68959, r_68960}; call(R4_68951, undefined, t148853, uint32_t(2)); })); t148852->push(Value((num(r_68960) * num(k_68949)))); t148852->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t148852->push(Value(false)); const Value t148852r = invoke(t148851, NM(261), SITE(100892), t148852->a, uint32_t(t148852->n)); keep(t148852); t148852r; }); });
}
}
}
return undefined;
}
// function 71659
Value w11370(const Call& c) { (void)c;   const double w_70502 = num(c.fn->held_()[0]);  Value e_70503 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_70502 + (num(e_70503) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_70502 + (num(e_70503) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_70502 + (num(e_70503) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_70502 + (num(e_70503) * 1.05))))))})});
}
// javelinas 71824
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value K_70604 = c[0]; Value q2_70605 = c[1]; Value T5_70606 = c[2]; 
(void)({ const Value t153265[] = {K_70604, q2_70605, TX(253), Value((4.0 + double(i32((num(({ const Value t153266 = T5_70606; ({ const Value t153267[] = {Value(1.0)}; invoke(t153266, NM(157), SITE(103603), t153267, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1763), {listed({TX(8029), TX(8030)}), Value(0.72), TX(8031)})}; call(G.flock_2332, undefined, t153265, uint32_t(6)); });
return undefined;
}
// function 72259
Value w11427(const Call& c) { (void)c;   const Value K_70829 = c.fn->held_()[0]; const Value i_70830 = c.fn->held_()[1];  const Value t154036 = listOf(c[0]); Value a2_70889 = element(t154036, 0.0); Value o_70890 = element(t154036, 1.0); Value e_70891 = c[1]; 
return ({ const Value t154037 = K_70829; ({ const Value t154038[] = {add(get(i_70830, NM(78), SITE(104055)), a2_70889), Value(({ double t154039 = (num(get(i_70830, NM(138), SITE(104056))) - 1.5); (t154039 + (Jmod(num(e_70891), 3.0) * 0.7)); })), ({ Obj* t154040 = object(2); copyInto(t154040, ({ const Value t154041 = K_70829; ({ const Value t154042[] = {({ Value t154043 = get(i_70830, NM(136), SITE(104057)); add(t154043, Value((num(e_70891) * 5.0))); })}; invoke(t154041, NM(378), SITE(104058), t154042, uint32_t(1)); }); })); copyInto(t154040, o_70890); Value{t154040}; })}; invoke(t154037, NM(156), SITE(104059), t154038, uint32_t(3)); }); });
}
// species 72833
Value w11464(const Call& c) { (void)c;     Value r_71094 = c[0]; 
return (less(r_71094, Value(0.8), 0) ? listed({TX(1920), Value(0.5), Value(1.3)}) : (less(r_71094, Value(0.94), 0) ? listed({TX(1901), Value(0.6), Value(1.6)}) : listed({TX(7869), Value(2.4), Value(5.0)})));
}
// species 73012
Value w11469(const Call& c) { (void)c;     Value r_71099 = c[0]; 
return (less(r_71099, Value(0.4), 0) ? listed({TX(7691), Value(0.8), Value(2.0)}) : (less(r_71099, Value(0.6), 0) ? listed({TX(7693), Value(0.6), Value(1.4)}) : (less(r_71099, Value(0.74), 0) ? listed({TX(8054), Value(2.2), Value(4.0)}) : (less(r_71099, Value(0.86), 0) ? listed({TX(7692), Value(0.8), Value(1.6)}) : listed({TX(124), Value(0.7), Value(2.6)})))));
}
// h4 73200
Value f11483(double n4_71153, Value s2_71146) { Globals& G = *now_; 
return ({ const Value t154592[] = {s2_71146, Value(n4_71153)}; call(G.hash_259, undefined, t154592, uint32_t(2)); });
}
// elephants 73734
Value w11566(const Call& c) { Globals& G = *now_; (void)c;     Value K_71505 = c[0]; Value q2_71506 = c[1]; Value T5_71507 = c[2]; 
Value n3_71508 = ({ const Value t155051[] = {T5_71507, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2416, undefined, t155051, uint32_t(4)); }); Value l_71509 = ({ const Value t155052 = global(NM(174), SITE(104551)); ({ const Value t155053[] = {made(SHAPE(12), {n3_71508}), Value(function(w11567, "", 2, {}, 2))}; invoke(t155052, NM(130), SITE(104552), t155053, uint32_t(2)); }); });
if (less(({ const Value t155054 = T5_71507; ({ const Value t155055[] = {Value(3.0)}; invoke(t155054, NM(157), SITE(104553), t155055, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2753(K_71505, q2_71506, T5_71507, l_71509, n3_71508, 6.2, 1.2, 130.0, made(SHAPE(1771), {Value(function(w11568, "each", 1, {K_71505, l_71509, T5_71507}, 2))}));
} else {
(void)({ double t155056 = (6.0 * num(n3_71508)); f2751(K_71505, q2_71506, T5_71507, l_71509, n3_71508, t155056, made(SHAPE(1772), {Value(1.6), Value(0.0), Value(function(w11569, "each", 1, {K_71505}, 2))})); });
}
if (less(({ const Value t155057 = T5_71507; ({ const Value t155058[] = {Value(5.0)}; invoke(t155057, NM(157), SITE(104554), t155058, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_71514 = 0.0;
for (; (j_71514 < 3.0); (j_71514 = (j_71514 + 1.0))) {
(void)({ const Value t155060 = K_71505; ({ const Value t155061[] = {TX(976), Value(({ double t155062 = (num(get(q2_71506, NM(78), SITE(104555))) - 8.0); (t155062 + (j_71514 * 1.4)); })), Value((num(get(q2_71506, NM(138), SITE(104556))) - 2.0)), made(SHAPE(1773), {Value(1.0), Value(0.7)})}; invoke(t155060, NM(986), SITE(104557), t155061, uint32_t(4)); }); });
} }
}
return undefined;
}
// footballkids 74048
Value w11630(const Call& c) { Globals& G = *now_; (void)c;     Value K_71781 = c[0]; Value q2_71782 = c[1]; Value T5_71783 = c[2]; 
double n3_71784 = 5.0; double u_71785 = ({ double t155763 = (num(get(K_71781, NM(153), SITE(104985))) * 0.32); (t155763 + (num(({ const Value t155761 = T5_71783; ({ const Value t155762[] = {Value(1.0)}; invoke(t155761, NM(157), SITE(104986), t155762, uint32_t(1)); }); })) * 9.0)); }); double bx3_71786 = (6.0 * num(({ const Value t155764[] = {get(q2_71782, NM(140), SITE(104987)), Value(4.0), Value(u_71785)}; call(G.noise_260, undefined, t155764, uint32_t(3)); }))); bool dirt2_71787 = less(get(get(K_71781, NM(150), SITE(104988)), NM(519), SITE(104989)), Value(0.2), 0);
{ double j_71790 = 0.0;
for (; (j_71790 < n3_71784); (j_71790 = (j_71790 + 1.0))) {
{
Value X_71791 = ({ Value t155770 = ({ Value t155767 = ({ Value t155766 = get(q2_71782, NM(78), SITE(104990)); add(t155766, Value((bx3_71786 * (0.5 + (0.1 * j_71790))))); }); add(t155767, Value(((j_71790 - 2.0) * 2.1))); }); add(t155770, Value((num(({ const Value t155768[] = {({ Value t155769 = get(q2_71782, NM(140), SITE(104991)); add(t155769, Value(j_71790)); }), Value(6.0), Value((u_71785 * 1.6))}; call(G.noise_260, undefined, t155768, uint32_t(3)); })) * 1.6))); }); double dir_71792 = (less(X_71791, add(get(q2_71782, NM(78), SITE(104992)), Value(bx3_71786)), 0) ? 1.0 : (-1.0));
(void)({ const Value t155771 = K_71781; ({ const Value t155772[] = {X_71791, ({ Value t155773 = get(q2_71782, NM(138), SITE(104993)); add(t155773, Value(((Jmod(j_71790, 3.0) - 1.0) * 0.9))); }), ({ Obj* t155774 = object(4); copyInto(t155774, ({ const Value t155775 = K_71781; ({ const Value t155776[] = {({ Value t155777 = get(q2_71782, NM(140), SITE(104994)); add(t155777, Value(j_71790)); })}; invoke(t155775, NM(378), SITE(104995), t155776, uint32_t(1)); }); })); t155774->put(NM(163), Value((0.7 + (0.1 * Jmod(j_71790, 2.0))))); t155774->put(NM(144), Value(dir_71792)); t155774->put(NM(141), Value(({ double t155778 = (num(get(K_71781, NM(153), SITE(104996))) * 8.0); (t155778 + (j_71790 * 2.0)); }))); Value{t155774}; })}; invoke(t155771, NM(156), SITE(104997), t155772, uint32_t(3)); }); });
}
} }
double h4_71788 = (std::fabs(num(({ const Value t155779[] = {get(q2_71782, NM(140), SITE(104998)), Value(8.0), Value((u_71785 * 4.0))}; call(G.noise_260, undefined, t155779, uint32_t(3)); }))) * 1.4); Value P15_71789 = ({ const Value t155780[] = {K_71781, add(get(q2_71782, NM(78), SITE(104999)), Value(bx3_71786)), get(q2_71782, NM(138), SITE(105000)), get(T5_71783, NM(268), SITE(105001))}; call(G.spot_2409, undefined, t155780, uint32_t(4)); });
(void)({ const Value t155781 = P15_71789; ({ const Value t155782[] = {Value(0.0), Value((0.12 + h4_71788)), Value(0.13), ({ const Value t155783 = T5_71783; ({ const Value t155784[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t155783, NM(181), SITE(105002), t155784, uint32_t(1)); }); }), Value(true)}; invoke(t155781, NM(261), SITE(105003), t155782, uint32_t(5)); }); });
if (dirt2_71787) {
(void)({ const Value t155785 = K_71781; ({ const Value t155786[] = {add(get(q2_71782, NM(78), SITE(105004)), Value(bx3_71786)), Value(function(w11631, "", 1, {K_71781, q2_71782}, 2)), get(q2_71782, NM(138), SITE(105005)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t155785, NM(709), SITE(105006), t155786, uint32_t(9)); }); });
}
(void)({ const Value t155787 = P15_71789; ({ const Value t155788[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t155789 = T5_71783; ({ const Value t155790[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t155789, NM(181), SITE(105007), t155790, uint32_t(1)); }); }), Value(1.4)}; invoke(t155787, NM(275), SITE(105008), t155788, uint32_t(3)); }); });
return undefined;
}
// function 74766
Value w11717(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72246 = c.fn->held_()[0]; const Value i_72247 = c.fn->held_()[1]; const Value T5_72248 = c.fn->held_()[2];   
double u_72258 = (num(get(K_72246, NM(153), SITE(106038))) * 0.12); double bx3_72259 = ((24.0 * num(({ const Value t157261[] = {get(i_72247, NM(136), SITE(106039)), Value(5.0), Value(u_72258)}; call(G.noise_260, undefined, t157261, uint32_t(3)); }))) * 1.5); double bz_72260 = (4.0 * num(({ const Value t157262[] = {get(i_72247, NM(136), SITE(106040)), Value(6.0), Value(u_72258)}; call(G.noise_260, undefined, t157262, uint32_t(3)); })));
{ double j_72261 = 0.0;
for (; (j_72261 < 13.0); (j_72261 = (j_72261 + 1.0))) {
{
bool keep4_72262 = (j_72261 < 2.0); double X_72263 = (keep4_72262 ? (truthy(j_72261) ? 30.0 : (-30.0)) : ({ double t157269 = ({ double t157266 = (bx3_72259 * (0.35 + (0.06 * j_72261))); (t157266 + ({ double t157265 = ((j_72261 - 7.0) * 4.0); (t157265 * (1.0 - (0.2 * std::fabs(num(({ const Value t157264[] = {Value(j_72261), Value(7.0), Value(u_72258)}; call(G.noise_260, undefined, t157264, uint32_t(3)); })))))); })); }); (t157269 + (3.0 * num(({ const Value t157267[] = {({ Value t157268 = get(i_72247, NM(136), SITE(106041)); add(t157268, Value(j_72261)); }), Value(8.0), Value((u_72258 * 2.4))}; call(G.noise_260, undefined, t157267, uint32_t(3)); })))); })); Value z_72264 = ({ Value t157270 = add(add(get(i_72247, NM(138), SITE(106042)), Value(3.0)), Value(bz_72260)); add(t157270, Value(((Jmod(j_72261, 5.0) - 2.0) * 2.0))); }); double d_72265 = ((X_72263 < bx3_72259) ? 1.0 : (-1.0));
if ((keep4_72262 || (std::fabs(X_72263) < 33.0))) {
(void)({ const Value t157271 = K_72246; ({ const Value t157272[] = {add(get(i_72247, NM(78), SITE(106043)), Value(X_72263)), z_72264, ({ Obj* t157273 = object(5); copyInto(t157273, ({ const Value t157274 = K_72246; ({ const Value t157275[] = {Value(Jmod(num(({ Value t157276 = get(i_72247, NM(136), SITE(106044)); add(t157276, Value(j_72261)); })), 53.0))}; invoke(t157274, NM(378), SITE(106045), t157275, uint32_t(1)); }); })); t157273->put(NM(91), (truthy(double(i32(j_72261) & i32(1.0))) ? TX(8150) : TX(8151))); t157273->put(NM(163), Value(0.86)); t157273->put(NM(144), Value(d_72265)); t157273->put(NM(141), (keep4_72262 ? ({ 0.0; undefined; }) : Value(({ double t157277 = (num(get(K_72246, NM(153), SITE(106046))) * 7.0); (t157277 + j_72261); })))); Value{t157273}; })}; invoke(t157271, NM(156), SITE(106047), t157272, uint32_t(3)); }); });
}
}
} }
{
Value P15_72266 = ({ const Value t157278[] = {K_72246, add(get(i_72247, NM(78), SITE(106048)), Value(bx3_72259)), add(add(get(i_72247, NM(138), SITE(106049)), Value(3.0)), Value(bz_72260)), get(T5_72248, NM(49), SITE(106050))}; call(G.spot_2409, undefined, t157278, uint32_t(4)); });
(void)({ const Value t157279 = P15_72266; ({ const Value t157280[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t157281[] = {get(i_72247, NM(136), SITE(106051)), Value(9.0), Value((u_72258 * 5.0))}; call(G.noise_260, undefined, t157281, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t157282 = T5_72248; ({ const Value t157283[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t157282, NM(269), SITE(106052), t157283, uint32_t(1)); }); }), Value(true)}; invoke(t157279, NM(261), SITE(106053), t157280, uint32_t(5)); }); });
}
{ double j_72267 = 0.0;
for (; (j_72267 < 9.0); (j_72267 = (j_72267 + 1.0))) {
(void)({ const Value t157285 = K_72246; ({ const Value t157286[] = {Value(({ double t157290 = ({ double t157287 = (num(get(i_72247, NM(78), SITE(106054))) - 26.0); (t157287 + (j_72267 * 6.2)); }); (t157290 + (num(({ const Value t157288 = T5_72248; ({ const Value t157289[] = {Value((j_72267 + 20.0))}; invoke(t157288, NM(157), SITE(106055), t157289, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_72247, NM(138), SITE(106056))) - 7.0)), ({ Obj* t157291 = object(2); copyInto(t157291, ({ const Value t157292 = K_72246; ({ const Value t157293[] = {Value(Jmod(num(({ Value t157294 = get(i_72247, NM(136), SITE(106057)); add(t157294, Value(j_72267)); })), 61.0))}; invoke(t157292, NM(378), SITE(106058), t157293, uint32_t(1)); }); })); t157291->put(NM(143), (truthy(Jmod(j_72267, 3.0)) ? TX(70) : TX(969))); Value{t157291}; })}; invoke(t157285, NM(156), SITE(106059), t157286, uint32_t(3)); }); });
} }
return undefined;
}
// function 75723
Value w11786(const Call& c) { (void)c;   const Value S37_72613 = c.fn->held_()[0]; const Value x_72614 = c.fn->held_()[1]; const Value e_72615 = c.fn->held_()[2];   
const Value t158334 = S37_72613; needObject(t158334); Value K_72616 = get(t158334, NM(1029), SITE(106719)); Value r_72617 = get(t158334, NM(157), SITE(106720));
if (less(({ const Value t158335[] = {Value(70.0)}; call(r_72617, undefined, t158335, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t158338 = add(get(S37_72613, NM(113), SITE(106721)), x_72614); Value t158339 = add(get(S37_72613, NM(138), SITE(106722)), Value(0.4)); Value t158340 = add(get(S37_72613, NM(140), SITE(106723)), e_72615); f2754(K_72616, t158338, t158339, t158340, made(SHAPE(4), {(less(({ const Value t158336[] = {Value(71.0)}; call(r_72617, undefined, t158336, uint32_t(1)); }), Value(0.3), 0) ? TX(719) : TX(70)), Value((less(({ const Value t158337[] = {Value(72.0)}; call(r_72617, undefined, t158337, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t158341 = S37_72613; ({ const Value t158342[] = {x_72614, made(SHAPE(1819), {Value((-0.4)), Value((less(({ const Value t158343[] = {Value(72.0)}; call(r_72617, undefined, t158343, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t158344[] = {Value(71.0)}; call(r_72617, undefined, t158344, uint32_t(1)); }), Value(0.4), 0) ? TX(719) : TX(70))}), e_72615}; invoke(t158341, NM(156), SITE(106724), t158342, uint32_t(3)); }); });
}
return undefined;
}
// craft 75948
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72732 = c[0]; 
const Value t158724 = S37_72732; needObject(t158724); Value P15_72733 = get(t158724, NM(677), SITE(106952)); Value mat5_72734 = get(t158724, NM(269), SITE(106953)); Value r_72735 = get(t158724, NM(157), SITE(106954));
(void)({ const Value t158725[] = {S37_72732, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6725, undefined, t158725, uint32_t(5)); });
(void)({ const Value t158726 = S37_72732; ({ const Value t158727[] = {Value(function(w11826, "", 0, {S37_72732, P15_72733, mat5_72734}, 2))}; invoke(t158726, NM(1077), SITE(106955), t158727, uint32_t(1)); }); });
(void)({ const Value t158728[] = {S37_72732, Value(0.5)}; call(G.seller_2470, undefined, t158728, uint32_t(2)); });
(void)({ const Value t158729[] = {S37_72732, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2471, undefined, t158729, uint32_t(2)); });
(void)({ r_72735; undefined; });
return undefined;
}
// bikes 76083
Value w11841(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72786 = c[0]; 
const Value t158913 = S37_72786; needObject(t158913); Value P15_72787 = get(t158913, NM(677), SITE(107046)); Value mat5_72788 = get(t158913, NM(269), SITE(107047)); Value K_72789 = get(t158913, NM(1029), SITE(107048));
(void)({ const Value t158914[] = {S37_72786, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6725, undefined, t158914, uint32_t(5)); });
{ double e_72790 = 0.0;
for (; (e_72790 < 4.0); (e_72790 = (e_72790 + 1.0))) {
{
(void)({ const double t158916 = 1.2; set(get(K_72789, NM(159), SITE(107049)), NM(182), Value(t158916), SITE(107050)); t158916; });
(void)({ const Value t158917 = P15_72787; ({ const Value t158918[] = {Value(((-2.2) + (e_72790 * 0.1))), Value((0.36 + (e_72790 * 0.02))), Value(0.34), ({ const Value t158919 = K_72789; ({ const Value t158920[] = {({ const Value t158921 = get(K_72789, NM(191), SITE(107051)); ({ const Value t158922[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t158921, NM(296), SITE(107052), t158922, uint32_t(1)); }); }), Value((truthy(e_72790) ? 0.5 : 0.9))}; invoke(t158919, NM(262), SITE(107053), t158920, uint32_t(2)); }); }), Value(false)}; invoke(t158917, NM(261), SITE(107054), t158918, uint32_t(5)); }); });
(void)({ const Value t158923 = P15_72787; ({ const Value t158924[] = {Value(((-2.2) + (e_72790 * 0.1))), Value((0.36 + (e_72790 * 0.02))), Value(0.26), ({ const Value t158925[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_72788, undefined, t158925, uint32_t(1)); }), Value(false)}; invoke(t158923, NM(261), SITE(107055), t158924, uint32_t(5)); }); });
}
} }
(void)({ const Value t158926 = S37_72786; ({ const Value t158927[] = {Value(function(w11842, "", 0, {K_72789, S37_72786}, 2))}; invoke(t158926, NM(1077), SITE(107056), t158927, uint32_t(1)); }); });
(void)({ const Value t158928 = P15_72787; ({ const Value t158929[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t158930[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_72788, undefined, t158930, uint32_t(1)); })}; invoke(t158928, NM(112), SITE(107057), t158929, uint32_t(5)); }); });
(void)({ const Value t158931[] = {S37_72786, listed({Value(2.6)})}; call(G.buyers_2471, undefined, t158931, uint32_t(2)); });
return undefined;
}
// bamboo 76444
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73012 = c[0]; 
Value m3_73013 = Value(array());
{ double i_73015 = 0.0;
for (; (i_73015 < 9.0); (i_73015 = (i_73015 + 1.0))) {
{
double u_73016 = (((i_73015 / 8.0) * 2.0) - 1.0); double a2_73017 = ((u_73016 * 0.34) + (0.1 * (num(({ const Value t159349[] = {s2_73012, Value(i_73015)}; call(G.hash_259, undefined, t159349, uint32_t(2)); })) - 0.5))); double L3_73018 = (0.78 + (0.22 * num(({ const Value t159350[] = {s2_73012, Value(i_73015), Value(2.0)}; call(G.hash_259, undefined, t159350, uint32_t(3)); })))); double x12_73019 = ((std::sin(a2_73017) * L3_73018) * 0.7); double y12_73020 = ((std::cos(a2_73017) * L3_73018) * 0.78); double x2_73021 = ((x12_73019 + (u_73016 * 0.17)) + (0.06 * (num(({ const Value t159351[] = {s2_73012, Value(i_73015), Value(5.0)}; call(G.hash_259, undefined, t159351, uint32_t(3)); })) - 0.5))); double y2_73022 = (y12_73020 + 0.1);
(void)({ const Value t159352 = m3_73013; ({ const Value t159353[] = {({ const Value t159354[] = {Value((u_73016 * 0.06)), Value(0.0), Value(x12_73019), Value(y12_73020), Value(0.008), Value(0.006)}; call(G.stick3_2503, undefined, t159354, uint32_t(6)); }), ({ const Value t159355[] = {Value(x12_73019), Value(y12_73020), Value(x2_73021), Value(y2_73022), Value(0.006), Value(0.003)}; call(G.stick3_2503, undefined, t159355, uint32_t(6)); })}; invoke(t159352, NM(2), SITE(107296), t159353, uint32_t(2)); }); });
{ double e_73023 = 0.0;
for (; (e_73023 < 4.0); (e_73023 = (e_73023 + 1.0))) {
{
double v_73024 = (0.45 + (0.18 * e_73023)); Value px3_73025 = ({ const Value t159357[] = {Value((u_73016 * 0.06)), Value(x12_73019), Value(v_73024)}; call(G.mix3_256, undefined, t159357, uint32_t(3)); }); double py2_73026 = (y12_73020 * v_73024);
(void)({ const Value t159358 = m3_73013; ({ const Value t159359[] = {({ const Value t159360[] = {Value(({ double t159362 = ({ double t159361 = (num(s2_73012) * 9.0); (t159361 + (i_73015 * 5.0)); }); (t159362 + e_73023); })), add(px3_73025, Value((0.06 * (num(({ const Value t159363[] = {s2_73012, Value(i_73015), Value((e_73023 + 9.0))}; call(G.hash_259, undefined, t159363, uint32_t(3)); })) - 0.5)))), Value((py2_73026 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2506, undefined, t159360, uint32_t(7)); })}; invoke(t159358, NM(2), SITE(107297), t159359, uint32_t(1)); }); });
}
} }
(void)({ const Value t159364 = m3_73013; ({ const Value t159365[] = {({ const Value t159366[] = {Value(({ double t159367 = (num(s2_73012) * 7.0); (t159367 + i_73015); })), Value((x2_73021 * 0.95)), Value((y2_73022 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2506, undefined, t159366, uint32_t(7)); })}; invoke(t159364, NM(2), SITE(107298), t159365, uint32_t(1)); }); });
}
} }
Value g_73014 = ({ const Value t159368[] = {m3_73013}; call(G.many3_2502, undefined, t159368, uint32_t(1)); });
(void)({ const double t159369 = 14.0; set(g_73014, NM(1456), Value(t159369), SITE(107299)); t159369; });
(void)({ const Value t159370 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_73014, NM(362), t159370, SITE(107300)); t159370; });
return g_73014;
}
// kilns 77481
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value K_73351 = c[0]; Value i_73352 = c[1]; Value T5_73353 = c[2]; 
const Value t160105 = T5_73353; needObject(t160105); Value r_73354 = get(t160105, NM(157), SITE(107723)); Value P15_73355 = ({ const Value t160106[] = {K_73351, get(T5_73353, NM(113), SITE(107724)), add(get(T5_73353, NM(8), SITE(107725)), Value(1.0)), get(T5_73353, NM(264), SITE(107726)), get(T5_73353, NM(49), SITE(107727))}; call(G.pen5_2492, undefined, t160106, uint32_t(5)); }); const Value t160107 = K_73351; needObject(t160107); Value c2_73356 = get(t160107, NM(159), SITE(107728)); Value time_73357 = get(t160107, NM(153), SITE(107729)); double n3_73358 = (3.0 + double(i32((num(({ const Value t160108[] = {Value(1.0)}; call(r_73354, undefined, t160108, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t160109 = 0.9; set(c2_73356, NM(182), Value(t160109), SITE(107730)); t160109; });
(void)({ const Value t160110 = P15_73355; ({ const Value t160111[] = {Value((((-n3_73358) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t160112 = T5_73353; ({ const Value t160113[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t160112, NM(269), SITE(107731), t160113, uint32_t(1)); }); })}; invoke(t160110, NM(112), SITE(107732), t160111, uint32_t(5)); }); });
(void)({ const Value t160114 = P15_73355; ({ const Value t160115[] = {listed({listed({Value((((-n3_73358) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_73358) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_73358) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t160116 = T5_73353; ({ const Value t160117[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t160116, NM(269), SITE(107733), t160117, uint32_t(1)); }); })}; invoke(t160114, NM(274), SITE(107734), t160115, uint32_t(2)); }); });
{ double j_73359 = 0.0;
for (; (j_73359 < n3_73358); (j_73359 = (j_73359 + 1.0))) {
{
double a2_73360 = (((j_73359 - (n3_73358 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t160119 = P15_73355; ({ const Value t160120[] = {listed({listed({Value((a2_73360 - 4.0)), Value(0.0)}), listed({Value((a2_73360 - 4.6)), Value(6.0), Value((a2_73360 - 1.0)), Value(10.6)}), listed({Value((a2_73360 - 0.9)), Value(12.0)}), listed({Value((a2_73360 + 0.9)), Value(12.0)}), listed({Value((a2_73360 + 1.0)), Value(10.6)}), listed({Value((a2_73360 + 4.6)), Value(6.0), Value((a2_73360 + 4.0)), Value(0.0)})}), ({ const Value t160121 = T5_73353; ({ const Value t160122[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t160121, NM(269), SITE(107735), t160122, uint32_t(1)); }); })}; invoke(t160119, NM(512), SITE(107736), t160120, uint32_t(2)); }); });
(void)({ const Value t160123 = P15_73355; ({ const Value t160124[] = {listed({listed({Value((a2_73360 - 1.0)), Value(0.0)}), listed({Value((a2_73360 - 1.0)), Value(2.2), Value(a2_73360), Value(2.3)}), listed({Value((a2_73360 + 1.0)), Value(2.2), Value((a2_73360 + 1.0)), Value(0.0)})}), ({ const Value t160125 = K_73351; ({ const Value t160126[] = {({ const Value t160127 = K_73351; ({ const Value t160128[] = {({ const Value t160129 = get(K_73351, NM(191), SITE(107737)); ({ const Value t160130[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t160129, NM(296), SITE(107738), t160130, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_73359, 2.0)) ? (0.9 * num(get(get(K_73351, NM(191), SITE(107739)), NM(223), SITE(107740)))) : 0.0))}; invoke(t160127, NM(263), SITE(107741), t160128, uint32_t(3)); }); })}; invoke(t160125, NM(262), SITE(107742), t160126, uint32_t(1)); }); })}; invoke(t160123, NM(512), SITE(107743), t160124, uint32_t(2)); }); });
if (less(get(T5_73353, NM(264), SITE(107744)), Value(1.6), 1)) {
(void)({ const Value t160131 = P15_73355; ({ const Value t160132[] = {({ const Value t160133 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t160134[] = {Value(function(w11951, "", 1, {Value(a2_73360)}, 2))}; invoke(t160133, NM(16), SITE(107745), t160134, uint32_t(1)); }); }), ({ const Value t160135 = K_73351; ({ const Value t160136[] = {G.BLACK11_2484, Value(0.22)}; invoke(t160135, NM(262), SITE(107746), t160136, uint32_t(2)); }); }), Value(0.7)}; invoke(t160131, NM(275), SITE(107747), t160132, uint32_t(3)); }); });
}
if ((Jmod(j_73359, 2.0) == 0.0)) {
{ double e_73362 = 0.0;
for (; (e_73362 < 6.0); (e_73362 = (e_73362 + 1.0))) {
{
Value u_73363 = ({ double t160138 = e_73362; f61(time_73357, 0.06, t160138, Value(6.0), Value((j_73359 * 0.2))); });
(void)({ Value t160146 = ({ const Value t160139 = P15_73355; ({ const Value t160140[] = {Value((a2_73360 + (num(u_73363) * 14.0)))}; invoke(t160139, NM(113), SITE(107748), t160140, uint32_t(1)); }); }); Value t160147 = ({ const Value t160141 = P15_73355; ({ const Value t160142[] = {Value((12.5 + (num(u_73363) * 13.0)))}; invoke(t160141, NM(270), SITE(107749), t160142, uint32_t(1)); }); }); double t160148 = ({ double t160143 = (0.7 + (num(u_73363) * 3.0)); (t160143 * num(get(T5_73353, NM(264), SITE(107750)))); }); Value t160149 = ({ const Value t160144 = K_73351; ({ const Value t160145[] = {get(get(K_73351, NM(191), SITE(107751)), NM(302), SITE(107752)), get(get(K_73351, NM(191), SITE(107753)), NM(49), SITE(107754)), Value(0.25)}; invoke(t160144, NM(263), SITE(107755), t160145, uint32_t(3)); }); }); double t160150 = (0.4 * (1.0 - num(u_73363))); f69(c2_73356, t160146, t160147, t160148, t160149, Value(t160150), Value(e_73362)); });
}
} }
}
if (truthy(({ const bool t160151 = less(get(get(K_73351, NM(191), SITE(107756)), NM(223), SITE(107757)), Value(0.01), 1); !t160151 ? Value(t160151) : Value(Jmod(j_73359, 2.0)); }))) {
(void)({ const Value t160152[] = {K_73351, ({ const Value t160153 = P15_73355; ({ const Value t160154[] = {Value(a2_73360)}; invoke(t160153, NM(113), SITE(107758), t160154, uint32_t(1)); }); }), ({ const Value t160155 = P15_73355; ({ const Value t160156[] = {Value(1.0)}; invoke(t160155, NM(270), SITE(107759), t160156, uint32_t(1)); }); }), Value((5.0 * num(get(T5_73353, NM(264), SITE(107760))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_73351, NM(191), SITE(107761)), NM(223), SITE(107762)))))}; call(G.glow3_2493, undefined, t160152, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 78542
Value w12029(const Call& c) { (void)c;   const double hop2_74141 = num(c.fn->held_()[0]);  Value e_74146 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_74146) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_74146) * 0.55))), Value((1.55 + ((hop2_74141 * 0.2) * num(e_74146))))})});
}
// B3 78855
Value w12043(const Call& c) { (void)c;     Value w_74201 = c[0]; Value d_74202 = c[1]; Value h4_74203 = c[2]; Value m3_74204 = restArgs(c, 3); 
return made(SHAPE(1844), {listed({w_74201, d_74202, h4_74203}), m3_74204});
}
// teafactory 79951
Value w12097(const Call& c) { Globals& G = *now_; (void)c;     Value K_74577 = c[0]; Value i_74578 = c[1]; Value T5_74579 = c[2]; 
const Value t163810 = T5_74579; needObject(t163810); Value r_74580 = get(t163810, NM(157), SITE(110106)); Value P15_74581 = ({ const Value t163811[] = {K_74577, T5_74579}; call(G.P0_2568, undefined, t163811, uint32_t(2)); }); Value wall5_74582 = ({ const Value t163812 = T5_74579; ({ const Value t163813[] = {({ Value t163815 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t163815, double(i32((num(({ const Value t163814[] = {Value(1.0)}; call(r_74580, undefined, t163814, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t163812, NM(269), SITE(110107), t163813, uint32_t(1)); }); }); Value rim4_74583 = ({ const Value t163816 = T5_74579; ({ const Value t163817[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t163816, NM(269), SITE(110108), t163817, uint32_t(1)); }); }); const Value t163818 = K_74577; needObject(t163818); Value L3_74584 = get(t163818, NM(191), SITE(110109));
(void)({ const Value t163819 = P15_74581; ({ const Value t163820[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall5_74582}; invoke(t163819, NM(112), SITE(110110), t163820, uint32_t(5)); }); });
{ double y_74585 = 0.0;
for (; (y_74585 < 4.0); (y_74585 = (y_74585 + 1.0))) {
{
(void)({ const Value t163822 = P15_74581; ({ const Value t163823[] = {Value((-27.0)), Value(((3.2 * y_74585) + 3.1)), Value(54.0), Value(0.22), rim4_74583, Value(false)}; invoke(t163822, NM(112), SITE(110111), t163823, uint32_t(6)); }); });
{ double e_74586 = 0.0;
for (; (e_74586 < 17.0); (e_74586 = (e_74586 + 1.0))) {
(void)({ const Value t163825 = P15_74581; ({ const Value t163826[] = {Value(((-26.0) + (e_74586 * 3.1))), Value(((y_74585 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t163827[] = {K_74577, ({ const Value t163828[] = {get(i_74578, NM(136), SITE(110112)), Value(y_74585), Value(double(i32(e_74586) >> (u32(1.0) & 31)))}; call(G.hash_259, undefined, t163828, uint32_t(3)); })}; call(G.pane3_2491, undefined, t163827, uint32_t(2)); }), Value(less(get(T5_74579, NM(264), SITE(110113)), Value(2.2), 1))}; invoke(t163825, NM(112), SITE(110114), t163826, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t163829 = P15_74581; ({ const Value t163830[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t163831 = T5_74579; ({ const Value t163832[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t163831, NM(269), SITE(110115), t163832, uint32_t(1)); }); })}; invoke(t163829, NM(274), SITE(110116), t163830, uint32_t(2)); }); });
(void)({ const Value t163833 = P15_74581; ({ const Value t163834[] = {({ const Value t163835 = global(NM(174), SITE(110117)); ({ const Value t163836[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12098, "", 2, {}, 2))}; invoke(t163835, NM(130), SITE(110118), t163836, uint32_t(2)); }); }), ({ const Value t163837[] = {K_74577, Value(0.14)}; call(G.shade5_2569, undefined, t163837, uint32_t(2)); }), Value(0.7)}; invoke(t163833, NM(275), SITE(110119), t163834, uint32_t(3)); }); });
(void)({ const Value t163838 = P15_74581; ({ const Value t163839[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t163840 = T5_74579; ({ const Value t163841[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t163840, NM(269), SITE(110120), t163841, uint32_t(1)); }); })}; invoke(t163838, NM(112), SITE(110121), t163839, uint32_t(5)); }); });
(void)({ const Value t163842 = P15_74581; ({ const Value t163843[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t163844 = T5_74579; ({ const Value t163845[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t163844, NM(269), SITE(110122), t163845, uint32_t(1)); }); })}; invoke(t163842, NM(274), SITE(110123), t163843, uint32_t(2)); }); });
(void)({ const Value t163846 = P15_74581; ({ const Value t163847[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t163848 = T5_74579; ({ const Value t163849[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t163848, NM(269), SITE(110124), t163849, uint32_t(1)); }); })}; invoke(t163846, NM(112), SITE(110125), t163847, uint32_t(5)); }); });
{ double e_74589 = 0.0;
for (; (e_74589 < 5.0); (e_74589 = (e_74589 + 1.0))) {
{
Value u_74590 = ({ Value t163851 = get(K_74577, NM(153), SITE(110126)); f61(t163851, 0.08, e_74589, Value(5.0), undefined); });
(void)({ Value t163859 = get(K_74577, NM(159), SITE(110127)); Value t163860 = ({ const Value t163852 = P15_74581; ({ const Value t163853[] = {Value((31.6 + ((6.0 * num(u_74590)) * num(u_74590))))}; invoke(t163852, NM(113), SITE(110128), t163853, uint32_t(1)); }); }); Value t163861 = ({ const Value t163854 = P15_74581; ({ const Value t163855[] = {Value((14.6 + (8.0 * num(u_74590))))}; invoke(t163854, NM(270), SITE(110129), t163855, uint32_t(1)); }); }); double t163862 = ({ double t163856 = (0.6 + (2.2 * num(u_74590))); (t163856 * num(get(T5_74579, NM(264), SITE(110130)))); }); Value t163863 = ({ const Value t163857 = K_74577; ({ const Value t163858[] = {get(L3_74584, NM(302), SITE(110131)), G.WHITE14_2564, Value(0.3)}; invoke(t163857, NM(263), SITE(110132), t163858, uint32_t(3)); }); }); double t163864 = (0.36 * (1.0 - num(u_74590))); f69(t163859, t163860, t163861, t163862, t163863, Value(t163864), Value(e_74589)); });
}
} }
(void)({ const Value t163865 = P15_74581; ({ const Value t163866[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_74583}; invoke(t163865, NM(112), SITE(110133), t163866, uint32_t(5)); }); });
(void)({ const Value t163867 = P15_74581; ({ const Value t163868[] = {TX(8241), Value(0.0), Value(14.35), Value(1.4), ({ const Value t163869 = K_74577; ({ const Value t163870[] = {G.WHITE14_2564, Value(0.94)}; invoke(t163869, NM(262), SITE(110134), t163870, uint32_t(2)); }); })}; invoke(t163867, NM(39), SITE(110135), t163868, uint32_t(5)); }); });
(void)({ const Value t163871 = K_74577; ({ const Value t163872[] = {made(SHAPE(1831), {TX(2086), get(i_74578, NM(136), SITE(110136)), Value((num(get(i_74578, NM(78), SITE(110137))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8196), TX(8198), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74578, NM(138), SITE(110138))) - 1.0)), Value(function(w12099, "", 1, {K_74577, i_74578}, 2))}; invoke(t163871, NM(1510), SITE(110139), t163872, uint32_t(3)); }); });
if (less(get(L3_74584, NM(223), SITE(110140)), Value(0.01), 1)) {
(void)({ const Value t163873[] = {K_74577, P15_74581, ({ const Value t163874 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t163875[] = {Value(function(w12100, "", 1, {}, 2))}; invoke(t163874, NM(16), SITE(110141), t163875, uint32_t(1)); }); }), G.WARM15_2565, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t163873, uint32_t(6)); });
}
return undefined;
}
// function 79959
Value w12098(const Call& c) { (void)c;     Value __74587 = c[0]; Value e_74588 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_74588) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_74588) * 4.05))), Value(16.4)})});
}
// r 80051
Value f12107(double e_74674, Value i_74654, Box* j_74662) { Globals& G = *now_; 
return ({ const Value t164107[] = {get(i_74654, NM(136), SITE(110304)), Value(((num(j_74662->v) * 9.0) + e_74674))}; call(G.hash_259, undefined, t164107, uint32_t(2)); });
}
// function 80086
Value w12110(const Call& c) { (void)c;     Value __74690 = c[0]; Value e_74691 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_74691) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_74691) * 1.54))), Value(4.0)})});
}
// at15 80143
Value f12118(double a2_74749, Value z_74750, Value K_74723, Value X_74731, Value H6_74734) { 
return listed({({ const Value t164327 = K_74723; ({ const Value t164328[] = {add(X_74731, Value(a2_74749)), z_74750}; invoke(t164327, NM(322), SITE(110436), t164328, uint32_t(2)); }); }), add(({ const Value t164329 = K_74723; ({ const Value t164330[] = {H6_74734, z_74750}; invoke(t164329, NM(323), SITE(110437), t164330, uint32_t(2)); }); }), Value(1.0))});
}
// toddyman 80492
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value K_74977 = c[0]; Value q2_74978 = c[1]; Value T5_74979 = c[2]; 
Value P15_74980 = ({ const Value t164975[] = {K_74977, get(T5_74979, NM(7), SITE(110820)), get(T5_74979, NM(8), SITE(110821)), get(T5_74979, NM(264), SITE(110822)), get(T5_74979, NM(268), SITE(110823))}; call(G.pen5_2492, undefined, t164975, uint32_t(5)); }); Value f3_74981 = get(T5_74979, NM(181), SITE(110824)); const Value t164976 = K_74977; needObject(t164976); Value c2_74982 = get(t164976, NM(159), SITE(110825)); double H6_74983 = 13.0; double u_74984 = (0.5 + (0.42 * std::sin(({ double t164979 = (num(get(K_74977, NM(153), SITE(110826))) * 0.07); (t164979 + (num(({ const Value t164977 = T5_74979; ({ const Value t164978[] = {Value(1.0)}; invoke(t164977, NM(157), SITE(110827), t164978, uint32_t(1)); }); })) * 6.0)); })))); double s2_74985 = (0.1 * std::sin((num(get(K_74977, NM(153), SITE(110828))) * 1.4))); double y_74986 = ((H6_74983 * 0.84) * u_74984);
(void)({ const Value t164980 = c2_74982; invoke(t164980, NM(179), SITE(110829), nullptr, uint32_t(0)); });
(void)({ const Value t164981 = K_74977; ({ const Value t164982[] = {c2_74982, element(get(get(K_74977, NM(303), SITE(110830)), NM(3102), SITE(110831)), 1.0), get(T5_74979, NM(7), SITE(110832)), get(T5_74979, NM(8), SITE(110833)), Value((H6_74983 * num(get(T5_74979, NM(264), SITE(110834)))))}; invoke(t164981, NM(306), SITE(110835), t164982, uint32_t(5)); }); });
(void)({ const Value t164984 = ({ const Value t164983[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_74981, undefined, t164983, uint32_t(1)); }); set(c2_74982, NM(27), t164984, SITE(110836)); t164984; });
(void)({ const Value t164985 = c2_74982; invoke(t164985, NM(181), SITE(110837), nullptr, uint32_t(0)); });
(void)({ const Value t164988 = ({ const Value t164986 = K_74977; ({ const Value t164987[] = {get(K_74977, NM(49), SITE(110838)), Value(0.5)}; invoke(t164986, NM(262), SITE(110839), t164987, uint32_t(2)); }); }); set(c2_74982, NM(178), t164988, SITE(110840)); t164988; });
(void)({ const Value t164989 = c2_74982; invoke(t164989, NM(183), SITE(110841), nullptr, uint32_t(0)); });
(void)({ const Value t164990 = c2_74982; invoke(t164990, NM(179), SITE(110842), nullptr, uint32_t(0)); });
(void)({ const Value t164991 = K_74977; ({ const Value t164992[] = {c2_74982, get(element(get(get(K_74977, NM(303), SITE(110843)), NM(3102), SITE(110844)), 1.0), NM(229), SITE(110845)), get(T5_74979, NM(7), SITE(110846)), get(T5_74979, NM(8), SITE(110847)), Value((H6_74983 * num(get(T5_74979, NM(264), SITE(110848)))))}; invoke(t164991, NM(306), SITE(110849), t164992, uint32_t(5)); }); });
(void)({ const Value t164994 = ({ const Value t164993[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_74981, undefined, t164993, uint32_t(1)); }); set(c2_74982, NM(27), t164994, SITE(110850)); t164994; });
(void)({ const Value t164995 = c2_74982; invoke(t164995, NM(181), SITE(110851), nullptr, uint32_t(0)); });
(void)({ const Value t164996 = P15_74980; ({ const Value t164997[] = {({ Arr* t164998 = array(2); t164998->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_74983 * 0.82))})})); spread(t164998, ({ const Value t164999 = global(NM(174), SITE(110852)); ({ const Value t165000[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w12142, "", 2, {}, 2))}; invoke(t164999, NM(130), SITE(110853), t165000, uint32_t(2)); }); })); Value{t164998}; }), ({ const Value t165001[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_74981, undefined, t165001, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T5_74979, NM(264), SITE(110854))))))}; invoke(t164996, NM(275), SITE(110855), t164997, uint32_t(3)); }); });
(void)({ const Value t165002 = P15_74980; ({ const Value t165003[] = {listed({listed({listed({Value(0.34), Value((y_74986 + 0.8))}), listed({Value(0.52), Value(((y_74986 + 0.4) + s2_74985))}), listed({Value(0.36), Value((y_74986 + s2_74985))})}), listed({listed({Value(0.34), Value((y_74986 + 0.8))}), listed({Value(0.5), Value(((y_74986 + 0.3) - s2_74985))}), listed({Value(0.34), Value(((y_74986 - 0.1) - s2_74985))})}), listed({listed({Value(0.42), Value((y_74986 + 1.3))}), listed({Value(0.3), Value(((y_74986 + 1.6) + s2_74985))})})}), ({ const Value t165004[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_74981, undefined, t165004, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_74979, NM(264), SITE(110856))))))}; invoke(t165002, NM(275), SITE(110857), t165003, uint32_t(3)); }); });
(void)({ const Value t165005 = P15_74980; ({ const Value t165006[] = {listed({listed({Value(0.3), Value((y_74986 + 0.8))}), listed({Value(0.34), Value((y_74986 + 1.4))}), listed({Value(0.6), Value((y_74986 + 1.4))}), listed({Value(0.56), Value((y_74986 + 0.8))})}), ({ const Value t165007[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_74981, undefined, t165007, uint32_t(1)); })}; invoke(t165005, NM(274), SITE(110858), t165006, uint32_t(2)); }); });
(void)({ const Value t165008 = P15_74980; ({ const Value t165009[] = {Value(0.42), Value((y_74986 + 1.58)), Value(0.12), ({ const Value t165010[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_74981, undefined, t165010, uint32_t(1)); })}; invoke(t165008, NM(261), SITE(110859), t165009, uint32_t(4)); }); });
(void)({ const Value t165011 = P15_74980; ({ const Value t165012[] = {Value(0.7), Value((y_74986 + 0.74)), Value(0.16), ({ const Value t165013[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_74981, undefined, t165013, uint32_t(1)); })}; invoke(t165011, NM(261), SITE(110860), t165012, uint32_t(4)); }); });
{ double e_74989 = 0.0;
for (; (e_74989 < 4.0); (e_74989 = (e_74989 + 1.0))) {
(void)({ const Value t165015 = P15_74980; ({ const Value t165016[] = {Value(((-1.8) + (e_74989 * 0.36))), Value(0.17), Value(0.17), ({ const Value t165017[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_74981, undefined, t165017, uint32_t(1)); })}; invoke(t165015, NM(261), SITE(110861), t165016, uint32_t(4)); }); });
} }
(void)({ const Value t165018 = K_74977; ({ const Value t165019[] = {Value((num(get(q2_74978, NM(78), SITE(110862))) - 2.8)), get(q2_74978, NM(138), SITE(110863)), ({ Obj* t165020 = object(3); copyInto(t165020, ({ const Value t165021 = K_74977; ({ const Value t165022[] = {get(q2_74978, NM(140), SITE(110864))}; invoke(t165021, NM(378), SITE(110865), t165022, uint32_t(1)); }); })); t165020->put(NM(143), TX(969)); t165020->put(NM(144), Value(1.0)); Value{t165020}; })}; invoke(t165018, NM(156), SITE(110866), t165019, uint32_t(3)); }); });
return undefined;
}
// function 81345
Value w12197(const Call& c) { (void)c;   const Value a2_75331 = c.fn->held_()[0]; const double d_75337 = num(c.fn->held_()[1]);  Value __75338 = c[0]; Value e_75339 = c[1]; 
return listed({add(a2_75331, Value((d_75337 * f12195(((num(e_75339) * 100.0) / 12.0))))), Value(((num(e_75339) * 100.0) / 12.0))});
}
// squarefire 81587
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value K_75521 = c[0]; Value i_75522 = c[1]; Value T5_75523 = c[2]; 
Value P15_75524 = ({ const Value t166422[] = {K_75521, i_75522, T5_75523}; call(G.PT2_2607, undefined, t166422, uint32_t(3)); }); const Value t166423 = K_75521; needObject(t166423); Value L3_75525 = get(t166423, NM(191), SITE(111654)); Value c2_75526 = get(t166423, NM(159), SITE(111655)); Value time_75527 = get(t166423, NM(153), SITE(111656)); double t_75528 = Jmod((Jmod(num(get(get(K_75521, NM(151), SITE(111657)), NM(152), SITE(111658))), 24.0) + 24.0), 24.0); Value eve6_75529 = ({ Value t166426 = ({ const Value t166424[] = {Value(t_75528), Value(16.5), Value(18.5)}; call(G.ease_258, undefined, t166424, uint32_t(3)); }); add(t166426, Value(((t_75528 < 6.0) ? (1.0 - num(({ const Value t166425[] = {Value(t_75528), Value(0.6), Value(2.0)}; call(G.ease_258, undefined, t166425, uint32_t(3)); }))) : 0.0))); });
{ double y_75530 = 1.0;
for (; (y_75530 >= 0.0); (y_75530 = (y_75530 - 1.0))) {
{ double e_75531 = 0.0;
for (; (e_75531 < 7.0); (e_75531 = (e_75531 + 1.0))) {
{
double a2_75532 = ({ double t166429 = ((-23.0) + (e_75531 * 6.6)); (t166429 + (y_75530 * 3.0)); }); double b_75533 = (y_75530 * 1.5);
(void)({ const Value t166430 = P15_75524; ({ const Value t166431[] = {listed({listed({listed({Value(a2_75532), Value(b_75533)}), listed({Value(a2_75532), Value((b_75533 + 2.4))})}), listed({listed({Value((a2_75532 + 5.0)), Value(b_75533)}), listed({Value((a2_75532 + 5.0)), Value((b_75533 + 2.4))})})}), ({ const Value t166432 = T5_75523; ({ const Value t166433[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t166432, NM(269), SITE(111659), t166433, uint32_t(1)); }); }), Value(1.0)}; invoke(t166430, NM(275), SITE(111660), t166431, uint32_t(3)); }); });
(void)({ const Value t166434 = P15_75524; ({ const Value t166435[] = {listed({listed({Value((a2_75532 - 0.3)), Value((b_75533 + 2.3))}), listed({Value(a2_75532), Value((b_75533 + 3.0))}), listed({Value((a2_75532 + 5.0)), Value((b_75533 + 3.0))}), listed({Value((a2_75532 + 5.3)), Value((b_75533 + 2.3))})}), ({ const Value t166436 = T5_75523; ({ const Value t166437[] = {({ Value t166439 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t166439, Jmod(({ double t166438 = e_75531; (t166438 + y_75530); }), 3.0)); })}; invoke(t166436, NM(269), SITE(111661), t166437, uint32_t(1)); }); })}; invoke(t166434, NM(274), SITE(111662), t166435, uint32_t(2)); }); });
(void)({ const Value t166440 = P15_75524; ({ const Value t166441[] = {Value((a2_75532 + 0.3)), Value(b_75533), Value(4.4), Value(0.9), ({ const Value t166442 = T5_75523; ({ const Value t166443[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t166442, NM(269), SITE(111663), t166443, uint32_t(1)); }); })}; invoke(t166440, NM(112), SITE(111664), t166441, uint32_t(5)); }); });
{ double k_75534 = 0.0;
for (; (k_75534 < 7.0); (k_75534 = (k_75534 + 1.0))) {
(void)({ const Value t166445 = P15_75524; ({ const Value t166446[] = {Value(((a2_75532 + 0.6) + (k_75534 * 0.62))), Value((b_75533 + 1.08)), Value(0.2), ({ const Value t166447 = T5_75523; ({ const Value t166448[] = {({ Value t166450 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t166450, Jmod(({ double t166449 = e_75531; (t166449 + double(i32(k_75534) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t166447, NM(269), SITE(111665), t166448, uint32_t(1)); }); }), Value(false)}; invoke(t166445, NM(261), SITE(111666), t166446, uint32_t(5)); }); });
} }
if (less(get(L3_75525, NM(223), SITE(111667)), Value(0.01), 1)) {
{
(void)({ const Value t166454 = ({ const Value t166451 = K_75521; ({ const Value t166452[] = {G.WARM16_2602, Value(({ double t166453 = (0.3 * num(eve6_75529)); (t166453 * num(get(L3_75525, NM(223), SITE(111668)))); }))}; invoke(t166451, NM(262), SITE(111669), t166452, uint32_t(2)); }); }); set(c2_75526, NM(27), t166454, SITE(111670)); t166454; });
(void)({ const Value t166455 = c2_75526; ({ const Value t166456[] = {({ const Value t166457 = P15_75524; ({ const Value t166458[] = {Value(a2_75532)}; invoke(t166457, NM(113), SITE(111671), t166458, uint32_t(1)); }); }), ({ const Value t166459 = P15_75524; ({ const Value t166460[] = {Value((b_75533 + 2.3))}; invoke(t166459, NM(270), SITE(111672), t166460, uint32_t(1)); }); }), Value((5.0 * num(get(T5_75523, NM(264), SITE(111673))))), Value((2.3 * num(get(T5_75523, NM(264), SITE(111674)))))}; invoke(t166455, NM(46), SITE(111675), t166456, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_75529, Value(0.05), 1)) {
{ double j_75535 = 0.0;
for (; (j_75535 < 4.0); (j_75535 = (j_75535 + 1.0))) {
{ double e_75536 = 0.0;
for (; (e_75536 < 6.0); (e_75536 = (e_75536 + 1.0))) {
{
Value u_75537 = ({ double t166463 = e_75536; f61(time_75527, 0.13, t166463, Value(6.0), Value((j_75535 * 0.1))); });
(void)({ Value t166473 = ({ const Value t166464 = P15_75524; ({ const Value t166465[] = {Value(({ double t166466 = ((-18.0) + (j_75535 * 12.0)); (t166466 + (3.0 * num(u_75537))); }))}; invoke(t166464, NM(113), SITE(111676), t166465, uint32_t(1)); }); }); Value t166474 = ({ const Value t166467 = P15_75524; ({ const Value t166468[] = {Value((2.6 + (9.0 * num(u_75537))))}; invoke(t166467, NM(270), SITE(111677), t166468, uint32_t(1)); }); }); double t166475 = ({ double t166469 = (0.6 + (2.8 * num(u_75537))); (t166469 * num(get(T5_75523, NM(264), SITE(111678)))); }); Value t166476 = ({ const Value t166470 = K_75521; ({ const Value t166471[] = {get(L3_75525, NM(302), SITE(111679)), G.WARM16_2602, Value((0.4 * num(get(L3_75525, NM(223), SITE(111680)))))}; invoke(t166470, NM(263), SITE(111681), t166471, uint32_t(3)); }); }); double t166477 = ({ double t166472 = (0.4 * num(eve6_75529)); (t166472 * (1.0 - num(u_75537))); }); f69(c2_75526, t166473, t166474, t166475, t166476, Value(t166477), Value(e_75536)); });
}
} }
} }
}
{ double e_75538 = 0.0;
for (; (e_75538 < 11.0); (e_75538 = (e_75538 + 1.0))) {
(void)({ double t166485 = ({ double t166481 = ({ double t166479 = (num(get(i_75522, NM(78), SITE(111682))) - 24.0); (t166479 + (e_75538 * 4.8)); }); (t166481 + (1.8 * std::sin(({ double t166480 = (num(time_75527) * 0.14); (t166480 + (e_75538 * 2.0)); })))); }); double t166486 = (num(get(i_75522, NM(138), SITE(111683))) - 2.0); Value t166487 = ({ Value t166482 = get(i_75522, NM(136), SITE(111684)); add(t166482, Value(e_75538)); }); double t166488 = ((std::cos(({ double t166483 = (num(time_75527) * 0.14); (t166483 + (e_75538 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3026(K_75521, Value(t166485), Value(t166486), t166487, Value(t166488), (truthy(Jmod(e_75538, 3.0)) ? Value(({ double t166484 = (num(time_75527) * 2.4); (t166484 + e_75538); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_75525, NM(223), SITE(111685)), Value(0.01), 1)) {
{
(void)({ const Value t166489[] = {K_75521, P15_75524, ({ const Value t166490 = global(NM(174), SITE(111686)); ({ const Value t166491[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12223, "", 2, {}, 2))}; invoke(t166490, NM(130), SITE(111687), t166491, uint32_t(2)); }); }), G.WARM16_2602, eve6_75529, Value(2.4)}; call(G.lampRow_2548, undefined, t166489, uint32_t(6)); });
(void)({ const Value t166492[] = {K_75521, ({ const Value t166493 = P15_75524; ({ const Value t166494[] = {Value(0.0)}; invoke(t166493, NM(113), SITE(111688), t166494, uint32_t(1)); }); }), ({ const Value t166495 = P15_75524; ({ const Value t166496[] = {Value(4.0)}; invoke(t166495, NM(270), SITE(111689), t166496, uint32_t(1)); }); }), Value((27.0 * num(get(T5_75523, NM(264), SITE(111690))))), G.WARM16_2602, Value(({ double t166497 = (0.3 * num(eve6_75529)); (t166497 * num(get(L3_75525, NM(223), SITE(111691)))); }))}; call(G.glow3_2493, undefined, t166492, uint32_t(6)); });
}
}
return undefined;
}
// goattree 81998
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value K_75815 = c[0]; Value q2_75816 = c[1]; Value T5_75817 = c[2]; 
Value f3_75818 = get(T5_75817, NM(181), SITE(112238)); double h4_75819 = 5.4; Value P15_75820 = ({ const Value t167376[] = {K_75815, get(T5_75817, NM(7), SITE(112239)), get(T5_75817, NM(8), SITE(112240)), get(T5_75817, NM(264), SITE(112241)), get(T5_75817, NM(268), SITE(112242))}; call(G.pen5_2492, undefined, t167376, uint32_t(5)); });
(void)({ const Value t167377 = T5_75817; ({ const Value t167378[] = {get(T5_75817, NM(7), SITE(112243)), get(T5_75817, NM(8), SITE(112244)), Value(3.0)}; invoke(t167377, NM(340), SITE(112245), t167378, uint32_t(3)); }); });
(void)({ Value t167379 = get(q2_75816, NM(78), SITE(112246)); Value t167380 = get(q2_75816, NM(138), SITE(112247)); Value t167381 = get(q2_75816, NM(140), SITE(112248)); Value t167382 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2750(K_75815, TX(8139), t167379, t167380, Value((h4_75819 * 1.15)), t167381, f3_75818, t167382, get(T5_75817, NM(8), SITE(112249))); });
(void)({ const Value t167383 = P15_75820; ({ const Value t167384[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t167385[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_75818, undefined, t167385, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T5_75817, NM(264), SITE(112250))))))}; invoke(t167383, NM(275), SITE(112251), t167384, uint32_t(3)); }); });

const Value t167386 = K_75815; needObject(t167386); Value c2_75822 = get(t167386, NM(159), SITE(112252));
(void)({ const Value t167387 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t167388[] = {Value(function(w12268, "", 2, {c2_75822, T5_75817, K_75815, q2_75816}, 2))}; invoke(t167387, NM(21), SITE(112253), t167388, uint32_t(1)); }); });
(void)f12267(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_75815, q2_75816);
(void)({ const Value t167389 = K_75815; ({ const Value t167390[] = {add(get(q2_75816, NM(78), SITE(112254)), Value(4.0)), get(q2_75816, NM(138), SITE(112255)), ({ Obj* t167391 = object(4); copyInto(t167391, ({ const Value t167392 = K_75815; ({ const Value t167393[] = {get(q2_75816, NM(140), SITE(112256))}; invoke(t167392, NM(378), SITE(112257), t167393, uint32_t(1)); }); })); t167391->put(NM(143), TX(969)); t167391->put(NM(581), TX(2064)); t167391->put(NM(144), Value((-1.0))); Value{t167391}; })}; invoke(t167389, NM(156), SITE(112258), t167390, uint32_t(3)); }); });
return undefined;
}
// function 83611
Value w12372(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76170 = c.fn->held_()[0];  Value __76176 = c[0]; Value e_76177 = c[1]; 
return listed({listed({Value((0.95 + (num(e_76177) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_76177) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t168109[] = {get(S37_76170, NM(140), SITE(112662)), e_76177}; call(G.hash_259, undefined, t168109, uint32_t(2)); })))))})});
}
// function 85720
Value w12544(const Call& c) { (void)c;     Value __76929 = c[0]; Value e_76930 = c[1]; 
return listed({add(Value((-9.5)), e_76930), Value(3.35)});
}
// dolphins 86421
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value K_77389 = c[0]; Value q2_77390 = c[1]; Value T5_77391 = c[2]; 
{ double j_77392 = 0.0;
for (; (j_77392 < 4.0); (j_77392 = (j_77392 + 1.0))) {
{
Value t0_77393 = ({ Value t171465 = ({ double t171464 = (num(get(K_77389, NM(153), SITE(114578))) * 0.3); add(Value(t171464), ({ const Value t171462 = T5_77391; ({ const Value t171463[] = {Value(j_77392)}; invoke(t171462, NM(157), SITE(114579), t171463, uint32_t(1)); }); })); }); add(t171465, Value((j_77392 * 0.11))); }); double t_77394 = Jmod(num(t0_77393), 1.0); Value X_77395 = ({ Value t171468 = ({ Value t171467 = get(q2_77390, NM(78), SITE(114580)); add(t171467, element(({ const Value t171466[] = {Value((std::floor(num(t0_77393)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2770, undefined, t171466, uint32_t(3)); }), 0.0)); }); add(t171468, Value((j_77392 * 4.0))); }); Value z_77396 = ({ Value t171469 = get(q2_77390, NM(138), SITE(114581)); add(t171469, Value((j_77392 * 3.0))); }); double m3_77397 = ({ Value t171470 = get(K_77389, NM(201), SITE(114582)); (num(t171470) / num(add(z_77396, get(K_77389, NM(313), SITE(114583))))); }); double u_77398 = (t_77394 / 0.34);
if ((u_77398 > 1.0)) {
{
continue;
}
}
double h4_77399 = ((std::sin((M_PI * u_77398)) * 1.5) - 0.4); double a2_77400 = (std::cos((M_PI * u_77398)) * 0.7); const Value t171471 = K_77389; needObject(t171471); Value c2_77401 = get(t171471, NM(159), SITE(114584));
Value x_77402 = ({ const Value t171472 = K_77389; ({ const Value t171473[] = {add(X_77395, Value((u_77398 * 4.0))), z_77396}; invoke(t171472, NM(322), SITE(114585), t171473, uint32_t(2)); }); }); Value y02_77403 = ({ const Value t171474 = K_77389; ({ const Value t171475[] = {Value(0.0), z_77396}; invoke(t171474, NM(323), SITE(114586), t171475, uint32_t(2)); }); });
(void)({ const Value t171476 = c2_77401; invoke(t171476, NM(35), SITE(114587), nullptr, uint32_t(0)); });
(void)({ const Value t171477 = c2_77401; invoke(t171477, NM(179), SITE(114588), nullptr, uint32_t(0)); });
(void)({ const Value t171478 = c2_77401; ({ const Value t171479[] = {Value((num(x_77402) - (5.0 * m3_77397))), Value((num(y02_77403) - (5.0 * m3_77397))), Value((10.0 * m3_77397)), Value((5.0 * m3_77397))}; invoke(t171478, NM(244), SITE(114589), t171479, uint32_t(4)); }); });
(void)({ const Value t171480 = c2_77401; invoke(t171480, NM(316), SITE(114590), nullptr, uint32_t(0)); });
(void)({ const Value t171481 = c2_77401; ({ const Value t171482[] = {x_77402, Value((num(y02_77403) - (h4_77399 * m3_77397)))}; invoke(t171481, NM(200), SITE(114591), t171482, uint32_t(2)); }); });
(void)({ const Value t171483 = c2_77401; ({ const Value t171484[] = {Value((-a2_77400))}; invoke(t171483, NM(597), SITE(114592), t171484, uint32_t(1)); }); });
Value P15_77404 = ({ const Value t171485[] = {K_77389, Value(0.0), Value(0.0), Value((m3_77397 * 1.15)), get(T5_77391, NM(268), SITE(114593))}; call(G.pen5_2492, undefined, t171485, uint32_t(5)); });
(void)({ const double t171486 = 0.8; set(c2_77401, NM(182), Value(t171486), SITE(114594)); t171486; });
(void)({ const Value t171487 = P15_77404; ({ const Value t171488[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t171489 = T5_77391; ({ const Value t171490[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t171489, NM(181), SITE(114595), t171490, uint32_t(1)); }); })}; invoke(t171487, NM(512), SITE(114596), t171488, uint32_t(2)); }); });
(void)({ const Value t171491 = c2_77401; invoke(t171491, NM(40), SITE(114597), nullptr, uint32_t(0)); });
(void)({ Value t171495 = get(K_77389, NM(159), SITE(114601)); ({ const Value t171494 = ({ const Value t171492 = K_77389; ({ const Value t171493[] = {G.WHITE16_2726, Value(((0.5 * num(get(get(K_77389, NM(191), SITE(114598)), NM(292), SITE(114599)))) * (1.0 - (std::fabs((u_77398 - 0.5)) * 1.4))))}; invoke(t171492, NM(262), SITE(114600), t171493, uint32_t(2)); }); }); set(t171495, NM(27), t171494, SITE(114602)); t171494; }); });
(void)({ const Value t171496 = get(K_77389, NM(159), SITE(114603)); ({ const Value t171497[] = {Value((num(x_77402) - (1.2 * m3_77397))), Value((num(y02_77403) - 1.0)), Value((2.4 * m3_77397)), Value(1.4)}; invoke(t171496, NM(46), SITE(114604), t171497, uint32_t(4)); }); });
}
} }
return undefined;
}
// back2 89532
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value K_79077 = c[0]; Value z_79078 = c[1]; 
if (!equal(z_79078, Value(95.0))) {
return undefined;
}
(void)({ const Value t176458[] = {K_79077, Value(88.0), Value(36.0), Value(function(w12863, "", 3, {K_79077}, 2))}; call(G.each3_2863, undefined, t176458, uint32_t(4)); });
return undefined;
}
// r 89535
Value f12864(double n3_79086, Value K_79077, Value i_79079) { Globals& G = *now_; 
return ({ const Value t176480[] = {get(get(K_79077, NM(149), SITE(117478)), NM(136), SITE(117479)), Value((2720.0 + n3_79086)), i_79079}; call(G.hash_259, undefined, t176480, uint32_t(3)); });
}
// glades 89765
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value X_79198 = c[0]; Value z_79199 = c[1]; Value base10_79200 = c[2]; Value k_79201 = c[3]; Value sd_79202 = c[4]; 
Value q2_79203 = ({ const Value t176750[] = {sd_79202, add(Value(1440.0), k_79201), Value((num(X_79198) / ((num(z_79199) * 0.22) + 90.0)))}; call(G.noise_260, undefined, t176750, uint32_t(3)); }); double up6_79204 = Jmax(0.0, (num(base10_79200) - 5.5));
if (less(z_79199, Value(58.0), 0)) {
return Value(({ double t176751 = ((G.CANAL_2880 + 1.0) + up6_79204); Jmax(t176751, ((num(base10_79200) - 1.0) - (up6_79204 * 0.2))); }));
}
if (less(z_79199, Value(78.0), 0)) {
return Value(((G.CANAL_2880 + up6_79204) - 1.5));
}
return Value(({ double t176754 = (({ double t176753 = G.CANAL_2880; (t176753 + (up6_79204 * num(({ const Value t176752[] = {z_79199, Value(700.0), Value(90.0)}; call(G.ease_258, undefined, t176752, uint32_t(3)); })))); }) + 0.5); (t176754 + (0.22 * num(q2_79203))); }));
}
// species 89869
Value w12902(const Call& c) { (void)c;     Value r_79215 = c[0]; 
return (less(r_79215, Value(0.6), 0) ? listed({TX(2131), Value(8.0), Value(13.0)}) : (less(r_79215, Value(0.85), 0) ? listed({TX(2132), Value(11.0), Value(16.0)}) : listed({TX(2142), Value(6.0), Value(9.0)})));
}
// function 91578
Value w13047(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79755 = c.fn->held_()[0];  Value k_79757 = c[0]; Value i_79758 = c[1]; 
return listed({({ const Value t177653[] = {get(w_79755, NM(136), SITE(118178)), Value(7900.0), i_79758}; call(G.hash_259, undefined, t177653, uint32_t(3)); }), k_79757});
}
// sport 91809
Value w13075(const Call& c) { (void)c;     Value r_79922 = c[0]; 
return Value((8.0 + (2.4 * num(r_79922))));
}
// shed 91947
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79988 = c[0]; Value w_79989 = c[1]; Value h4_79990 = c[2]; Value sd_79991 = c[3]; 
Value q2_79992 = ({ Value t178202 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t178202, Jmod(num(sd_79991), 3.0)); });
(void)({ const Value t178203 = B13_79988; ({ const Value t178204[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_79992}; invoke(t178203, NM(112), SITE(118398), t178204, uint32_t(5)); }); });
{ double x_79993 = (-3.0);
for (; (x_79993 < 3.0); (void)(x_79993 = (x_79993 + 0.4))) {
(void)({ const Value t178206 = B13_79988; ({ const Value t178207[] = {listed({listed({Value(x_79993), Value(0.0)}), listed({Value(x_79993), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t178206, NM(49), SITE(118399), t178207, uint32_t(4)); }); });
} }
(void)({ const Value t178208[] = {B13_79988, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2970, undefined, t178208, uint32_t(3)); });
(void)({ const Value t178209 = B13_79988; ({ const Value t178210[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t178209, NM(112), SITE(118400), t178210, uint32_t(6)); }); });
(void)({ const Value t178211 = B13_79988; ({ const Value t178212[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t178213[] = {B13_79988, ({ const Value t178214 = q2_79992; ({ const Value t178215[] = {Value(function(w13095, "", 1, {}, 2))}; invoke(t178214, NM(16), SITE(118401), t178215, uint32_t(1)); }); })}; call(G.dim_2967, undefined, t178213, uint32_t(2)); })}; invoke(t178211, NM(112), SITE(118402), t178212, uint32_t(5)); }); });
(void)({ const Value t178216[] = {B13_79988, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2968, undefined, t178216, uint32_t(5)); });
(void)({ const Value t178217 = B13_79988; ({ const Value t178218[] = {({ Value t178219 = listed({TX(8664), TX(8665), TX(8666)}); element(t178219, Jmod(num(sd_79991), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE18_2961}; invoke(t178217, NM(39), SITE(118403), t178218, uint32_t(5)); }); });
return undefined;
}
// quadOf 94957
Value w13255(const Call& c) { (void)c;     Value K_80534 = c[0]; Value X_80535 = c[1]; 
Value G17_80536 = ({ const Value t179402 = get(K_80534, NM(149), SITE(119173)); ({ const Value t179403[] = {X_80535}; invoke(t179402, NM(42), SITE(119174), t179403, uint32_t(1)); }); }); Value p_80537 = Value(function(w13256, "p", 2, {K_80534, X_80535, G17_80536}, 2));
return made(SHAPE(1933), {G17_80536, p_80537, Value(function(w13257, "quad", 5, {K_80534, p_80537, X_80535, G17_80536}, 2))});
}
// roof 96024
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K_80981 = c[0]; Value i_80982 = c[1]; Value B13_80983 = c[2]; Value T5_80984 = c[3]; Value box10_80985 = c[4]; 
Value P15_80986 = ({ const Value t180783[] = {K_80981, ({ const Value t180784 = B13_80983; ({ const Value t180785[] = {Value(0.0)}; invoke(t180784, NM(113), SITE(119970), t180785, uint32_t(1)); }); }), ({ const Value t180786 = B13_80983; ({ const Value t180787[] = {Value(0.0)}; invoke(t180786, NM(270), SITE(119971), t180787, uint32_t(1)); }); }), get(B13_80983, NM(264), SITE(119972)), get(T5_80984, NM(268), SITE(119973))}; call(G.pen5_2492, undefined, t180783, uint32_t(5)); }); Value mat5_80987 = Value(function(w13327, "mat5", 1, {K_80981, T5_80984}, 2));
(void)({ const Value t180788 = Value(function(w13328, "", 1, {T5_80984}, 2)); set(mat5_80987, NM(1664), t180788, SITE(119974)); t180788; });
(void)({ const Value t180789 = G.ROOF3_3131; const Value t180790 = element(t180789, ({ const Value t180791[] = {i_80982}; call(G.kindOf6_3123, undefined, t180791, uint32_t(1)); })); ({ const Value t180792[] = {K_80981, i_80982, B13_80983, T5_80984, P15_80986, mat5_80987, ({ const Value t180793[] = {Value(22.0)}; call(box10_80985, undefined, t180793, uint32_t(1)); })}; call(t180790, t180789, t180792, uint32_t(7)); }); });
return undefined;
}
// massdriver 96660
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K_81139 = c[0]; Value i_81140 = c[1]; Value T5_81141 = c[2]; 
Value P15_81142 = ({ const Value t181118[] = {K_81139, i_81140, T5_81141}; call(G.begin2_3158, undefined, t181118, uint32_t(3)); }); Value mat5_81143 = ({ const Value t181119[] = {K_81139, T5_81141}; call(G.matOf_3175, undefined, t181119, uint32_t(2)); }); const Value t181120 = K_81139; needObject(t181120); Value L3_81144 = get(t181120, NM(191), SITE(120199)); Value c2_81145 = get(t181120, NM(159), SITE(120200)); double W9_81146 = 360.0; Value l_81148 = ({ const Value t181121 = global(NM(174), SITE(120201)); ({ const Value t181122[] = {made(SHAPE(12), {Value(31.0)}), Value(function(w13367, "", 2, {Value(W9_81146)}, 2))}; invoke(t181121, NM(130), SITE(120202), t181122, uint32_t(2)); }); });
(void)({ const Value t181123 = P15_81142; ({ const Value t181124[] = {({ const Value t181127 = ({ const Value t181125 = l_81148; ({ const Value t181126[] = {Value(function(w13368, "", 2, {}, 2))}; invoke(t181125, NM(53), SITE(120203), t181126, uint32_t(1)); }); }); ({ const Value t181128[] = {Value(function(w13369, "", 1, {}, 2))}; invoke(t181127, NM(500), SITE(120204), t181128, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t181123, NM(275), SITE(120205), t181124, uint32_t(3)); }); });
(void)({ const Value t181129 = P15_81142; ({ const Value t181130[] = {listed({l_81148}), ({ const Value t181131 = T5_81141; ({ const Value t181132[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t181131, NM(269), SITE(120206), t181132, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_81142, NM(264), SITE(120207))))))}; invoke(t181129, NM(275), SITE(120208), t181130, uint32_t(3)); }); });
(void)({ const Value t181133 = P15_81142; ({ const Value t181134[] = {listed({l_81148}), null, Value(0.8)}; invoke(t181133, NM(275), SITE(120209), t181134, uint32_t(3)); }); });
for (Walk t181135(l_81148); t181135.next();) { const Value t181136 = listOf(t181135.now()); Value x_81158 = element(t181136, 0.0); Value y_81159 = element(t181136, 1.0);
{
(void)({ const Value t181137 = P15_81142; ({ const Value t181138[] = {Value((num(x_81158) - 1.4)), Value((num(y_81159) - 4.6)), Value(2.8), Value(9.2), ({ const Value t181139[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_81143, undefined, t181139, uint32_t(1)); })}; invoke(t181137, NM(112), SITE(120210), t181138, uint32_t(5)); }); });
}
}
double u_81149 = (truthy(get(K_81139, NM(552), SITE(120213))) ? 9.0 : (Jmod(num(({ Value t181140 = get(K_81139, NM(153), SITE(120211)); add(t181140, Value(Jmod(num(get(i_81140, NM(136), SITE(120212))), 17.0))); })), 17.0) / 2.4));
if ((u_81149 < 1.0)) {
{
double x_81160 = ((-W9_81146) + (((2.0 * W9_81146) * u_81149) * u_81149)); double y_81161 = f13366(x_81160, W9_81146);
(void)({ const Value t181143 = ({ const Value t181141 = K_81139; ({ const Value t181142[] = {G.CYAN2_3150, Value(0.95)}; invoke(t181141, NM(262), SITE(120214), t181142, uint32_t(2)); }); }); set(c2_81145, NM(27), t181143, SITE(120215)); t181143; });
(void)({ const Value t181144 = c2_81145; ({ const Value t181145[] = {Value((num(({ const Value t181146 = P15_81142; ({ const Value t181147[] = {Value(x_81160)}; invoke(t181146, NM(113), SITE(120216), t181147, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t181148 = P15_81142; ({ const Value t181149[] = {Value(y_81161)}; invoke(t181148, NM(270), SITE(120217), t181149, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t181144, NM(46), SITE(120218), t181145, uint32_t(4)); }); });
(void)({ const Value t181150[] = {K_81139, ({ const Value t181151 = P15_81142; ({ const Value t181152[] = {Value(x_81160)}; invoke(t181151, NM(113), SITE(120219), t181152, uint32_t(1)); }); }), ({ const Value t181153 = P15_81142; ({ const Value t181154[] = {Value(y_81161)}; invoke(t181153, NM(270), SITE(120220), t181154, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3150, Value(0.7)}; call(G.glow3_2493, undefined, t181150, uint32_t(6)); });
}
} else {
if ((u_81149 < 1.9)) {
{
double q2_81162 = (u_81149 - 1.0); double x_81163 = (W9_81146 + (q2_81162 * 900.0)); double y_81164 = (f13366(W9_81146, W9_81146) + (q2_81162 * 420.0));
(void)({ const Value t181157 = ({ const Value t181155 = K_81139; ({ const Value t181156[] = {G.WHITE23_3148, Value((1.0 - q2_81162))}; invoke(t181155, NM(262), SITE(120221), t181156, uint32_t(2)); }); }); set(c2_81145, NM(27), t181157, SITE(120222)); t181157; });
(void)({ const Value t181158 = c2_81145; ({ const Value t181159[] = {Value((num(({ const Value t181160 = P15_81142; ({ const Value t181161[] = {Value(x_81163)}; invoke(t181160, NM(113), SITE(120223), t181161, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181162 = P15_81142; ({ const Value t181163[] = {Value(y_81164)}; invoke(t181162, NM(270), SITE(120224), t181163, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181158, NM(46), SITE(120225), t181159, uint32_t(4)); }); });
}
}
}
(void)({ const Value t181164 = P15_81142; ({ const Value t181165[] = {Value(((-W9_81146) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t181166[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_81143, undefined, t181166, uint32_t(1)); })}; invoke(t181164, NM(112), SITE(120226), t181165, uint32_t(5)); }); });
(void)({ L3_81144; undefined; });
return undefined;
}
// function 97452
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value o_81516 = c[0]; Value w_81517 = c[1]; Value s2_81518 = c[2]; 
for (Walk t182034(G.NONE2_3202); t182034.next();) { Value k_81519 = t182034.now();
if (equal(Value(kindOf(element(o_81516, k_81519))), TX(1846))) {
(void)({ const double t182035 = 0.0; put(o_81516, k_81519, Value(t182035)); t182035; });
}
}
(void)({ const bool t182036 = false; set(o_81516, NM(272), Value(t182036), SITE(120738)); t182036; });
(void)({ const double t182037 = 4000000.0; set(o_81516, NM(204), Value(t182037), SITE(120739)); t182037; });
(void)({ const Value t182039 = ({ const Value t182038[] = {w_81517, s2_81518}; call(G.roofOver_2926, undefined, t182038, uint32_t(2)); }); set(o_81516, NM(278), t182039, SITE(120740)); t182039; });
(void)({ const bool t182040 = !!truthy(get(o_81516, NM(278), SITE(120741))); set(o_81516, NM(521), Value(t182040), SITE(120742)); t182040; });
return undefined;
}
// wood 97498
Value w13441(const Call& c) { Globals& G = *now_; (void)c;     Value d_81553 = c[0]; 
return ({ const Value t182074[] = {d_81553, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3216, undefined, t182074, uint32_t(5)); });
}
// mod2 98361
Value w13519(const Call& c) { (void)c;     Value a2_82004 = c[0]; Value n3_82005 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_82004), num(n3_82005))), n3_82005)), num(n3_82005)));
}
// function 99615
Value w13577(const Call& c) { (void)c;   const Value x_82260 = c.fn->held_()[0]; const Value w_82261 = c.fn->held_()[1]; const double W9_82270 = num(c.fn->held_()[2]); const Value b_82262 = c.fn->held_()[3]; const Value h4_82263 = c.fn->held_()[4];  Value __82276 = c[0]; Value e_82277 = c[1]; 
return listed({listed({Value(({ double t183250 = (num(x_82260) - (num(w_82261) / 2.0)); (t183250 + (num(e_82277) * W9_82270)); })), b_82262}), listed({Value(({ double t183251 = (num(x_82260) - (num(w_82261) / 2.0)); (t183251 + (num(e_82277) * W9_82270)); })), add(b_82262, h4_82263)})});
}
// farmhouse 100633
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K_82452 = c[0]; Value i_82453 = c[1]; Value T5_82454 = c[2]; 
(void)({ Value t183628 = ({ const Value t183627[] = {K_82452, T5_82454}; call(G.at7_3331, undefined, t183627, uint32_t(2)); }); f3758(K_82452, t183628, 0.0, get(i_82453, NM(136), SITE(121476)), undefined); });
if (less(({ const Value t183629 = T5_82454; ({ const Value t183630[] = {Value(1.0)}; invoke(t183629, NM(157), SITE(121477), t183630, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t183631[] = {K_82452, Value((num(get(i_82453, NM(78), SITE(121478))) - 9.0)), Value((num(get(i_82453, NM(138), SITE(121479))) - 3.0)), (less(({ const Value t183632 = T5_82454; ({ const Value t183633[] = {Value(2.0)}; invoke(t183632, NM(157), SITE(121480), t183633, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2429) : TX(2335)), Value(1.0), get(i_82453, NM(136), SITE(121481))}; call(G.park3_3334, undefined, t183631, uint32_t(6)); });
}
return undefined;
}
// ring2 101736
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value K_83189 = c[0]; Value P15_83190 = c[1]; Value a2_83191 = c[2]; Value b_83192 = c[3]; Value n3_83193 = c[4]; Value t185736 = c[5]; if (t185736.undef()) t185736 = Value(0.3); Value r_83194 = t185736; 
(void)({ const Value t185737 = P15_83190; ({ const Value t185738[] = {a2_83191, b_83192, r_83194, ({ const Value t185740 = ({ const Value t185739[] = {K_83189}; call(G.near6_2489, undefined, t185739, uint32_t(1)); }); ({ const Value t185741[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t185740, undefined, t185741, uint32_t(1)); }); })}; invoke(t185737, NM(261), SITE(122586), t185738, uint32_t(4)); }); });
(void)({ const Value t185742 = P15_83190; ({ const Value t185743[] = {a2_83191, b_83192, Value((num(r_83194) * 0.76)), ({ const Value t185745 = ({ const Value t185744[] = {K_83189}; call(G.near6_2489, undefined, t185744, uint32_t(1)); }); ({ const Value t185746[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t185745, undefined, t185746, uint32_t(1)); }); }), Value(false)}; invoke(t185742, NM(261), SITE(122587), t185743, uint32_t(5)); }); });
(void)({ const Value t185747 = P15_83190; ({ const Value t185748[] = {Value(toStr(n3_83193)), a2_83191, Value((num(b_83192) - (num(r_83194) * 0.36))), Value((num(r_83194) * 0.98)), ({ const Value t185750 = ({ const Value t185749[] = {K_83189}; call(G.near6_2489, undefined, t185749, uint32_t(1)); }); ({ const Value t185751[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t185750, undefined, t185751, uint32_t(1)); }); })}; invoke(t185747, NM(39), SITE(122588), t185748, uint32_t(5)); }); });
return undefined;
}
// mirror 101836
Value w13716(const Call& c) { Globals& G = *now_; (void)c;     Value K_83250 = c[0]; Value q2_83251 = c[1]; Value T5_83252 = c[2]; 
Value P15_83253 = ({ const Value t185912[] = {K_83250, T5_83252}; call(G.at8_3370, undefined, t185912, uint32_t(2)); }); Value f3_83254 = ({ const Value t185913[] = {K_83250}; call(G.near6_2489, undefined, t185913, uint32_t(1)); }); Value o_83255 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two8_83256 = (less(({ const Value t185914 = T5_83252; ({ const Value t185915[] = {Value(1.0)}; invoke(t185914, NM(157), SITE(122667), t185915, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t185916 = P15_83253; ({ const Value t185917[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t185918[] = {o_83255}; call(f3_83254, undefined, t185918, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_83253, NM(264), SITE(122668))))))}; invoke(t185916, NM(275), SITE(122669), t185917, uint32_t(3)); }); });
{ double e_83257 = 0.0;
for (; (e_83257 < two8_83256); (e_83257 = (e_83257 + 1.0))) {
{
double a2_83258 = ((two8_83256 == 1.0) ? 0.0 : (truthy(e_83257) ? 0.42 : (-0.42)));
(void)({ const Value t185920 = P15_83253; ({ const Value t185921[] = {Value(a2_83258), Value(2.9), Value(0.42), ({ const Value t185922[] = {o_83255}; call(f3_83254, undefined, t185922, uint32_t(1)); })}; invoke(t185920, NM(261), SITE(122670), t185921, uint32_t(4)); }); });
(void)({ const Value t185923 = P15_83253; ({ const Value t185924[] = {Value(a2_83258), Value(2.9), Value(0.35), ({ const Value t185925 = K_83250; ({ const Value t185926[] = {({ const Value t185927 = K_83250; ({ const Value t185928[] = {get(get(K_83250, NM(191), SITE(122671)), NM(302), SITE(122672)), ({ const Value t185929 = get(K_83250, NM(191), SITE(122673)); ({ const Value t185930[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t185929, NM(296), SITE(122674), t185930, uint32_t(1)); }); }), Value(0.4)}; invoke(t185927, NM(263), SITE(122675), t185928, uint32_t(3)); }); })}; invoke(t185925, NM(262), SITE(122676), t185926, uint32_t(1)); }); }), Value(false)}; invoke(t185923, NM(261), SITE(122677), t185924, uint32_t(5)); }); });
(void)({ const Value t185931 = P15_83253; ({ const Value t185932[] = {listed({listed({Value((a2_83258 - 0.33)), Value(2.8)}), listed({Value((a2_83258 + 0.33)), Value(2.86)}), listed({Value((a2_83258 + 0.2)), Value(2.62)}), listed({Value((a2_83258 - 0.2)), Value(2.6)})}), ({ const Value t185933 = K_83250; ({ const Value t185934[] = {({ const Value t185935 = K_83250; ({ const Value t185936[] = {get(get(K_83250, NM(191), SITE(122678)), NM(79), SITE(122679)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t185935, NM(263), SITE(122680), t185936, uint32_t(3)); }); })}; invoke(t185933, NM(262), SITE(122681), t185934, uint32_t(1)); }); }), Value(false)}; invoke(t185931, NM(274), SITE(122682), t185932, uint32_t(3)); }); });
}
} }
(void)({ const Value t185937 = P15_83253; ({ const Value t185938[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t185939[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_83254, undefined, t185939, uint32_t(1)); })}; invoke(t185937, NM(112), SITE(122683), t185938, uint32_t(5)); }); });
return undefined;
}
// stonelantern 101884
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value K_83281 = c[0]; Value q2_83282 = c[1]; Value T5_83283 = c[2]; 
Value P15_83284 = ({ const Value t186031[] = {K_83281, T5_83283}; call(G.at8_3370, undefined, t186031, uint32_t(2)); }); double n3_83285 = (1.0 + double(i32((num(({ const Value t186032 = T5_83283; ({ const Value t186033[] = {Value(1.0)}; invoke(t186032, NM(157), SITE(122730), t186033, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186034 = T5_83283; ({ const Value t186035[] = {get(T5_83283, NM(7), SITE(122731)), get(T5_83283, NM(8), SITE(122732)), Value(0.6)}; invoke(t186034, NM(340), SITE(122733), t186035, uint32_t(3)); }); });
{ double e_83286 = 0.0;
for (; (e_83286 < n3_83285); (e_83286 = (e_83286 + 1.0))) {
(void)({ const Value t186037[] = {K_83281, P15_83284, Value(((e_83286 - ((n3_83285 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t186038[] = {get(q2_83282, NM(140), SITE(122734)), Value(e_83286)}; call(G.hash_259, undefined, t186038, uint32_t(2)); })))))}; call(G.lantern_3325, undefined, t186037, uint32_t(4)); });
} }
return undefined;
}
// mat5 102930
Value f13833(Value q2_84022, Value K_84009, Value T5_84012) { 
return ({ const Value t188216 = K_84009; ({ const Value t188217[] = {({ const Value t188218 = T5_84012; ({ const Value t188219[] = {q2_84022}; invoke(t188218, NM(677), SITE(123987), t188219, uint32_t(1)); }); })}; invoke(t188216, NM(262), SITE(123988), t188217, uint32_t(1)); }); });
}
// S13 102993
Value w13841(const Call& c) { (void)c;     Value w_84054 = c[0]; Value d_84055 = c[1]; Value h4_84056 = c[2]; Value at15_84057 = c[3]; Value m3_84058 = restArgs(c, 4); 
return made(SHAPE(1845), {listed({w_84054, d_84055, h4_84056}), at15_84057, m3_84058});
}
// knolls2 103216
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value X_84130 = c[0]; Value z_84131 = c[1]; Value base10_84132 = c[2]; Value k_84133 = c[3]; Value sd_84134 = c[4]; 
Value n3_84135 = ({ const Value t188314[] = {sd_84134, k_84133, X_84130, Value(((num(z_84131) * 0.42) + 190.0)), Value(((num(z_84131) * 0.15) + 60.0)), Value(((num(z_84131) * 0.05) + 20.0))}; call(G.N34_3419, undefined, t188314, uint32_t(6)); }); double off3_84136 = Jmax(0.0, (num(z_84131) - 40.0)); Value r_84137 = ({ const Value t188315[] = {sd_84134, add(k_84133, Value(100.0)), X_84130, Value(((num(z_84131) * 0.3) + 210.0))}; call(G.ridge6_3420, undefined, t188315, uint32_t(4)); });
return ({ Value t188318 = ({ Value t188317 = add(base10_84132, Value(((Jmin(off3_84136, 340.0) * 0.15) * ({ double t188316 = (0.35 + (0.95 * num(r_84137))); (t188316 + (0.3 * num(n3_84135))); })))); add(t188317, Value((less(z_84131, Value(500.0), 1) ? ((Jmin(num(z_84131), 5000.0) * 0.02) * num(r_84137)) : 0.0))); }); add(t188318, Value((less(z_84131, Value(5000.0), 1) ? (160.0 * num(r_84137)) : 0.0))); });
}
// mix33 106570
Value w14100(const Call& c) { (void)c;     Value a2_85273 = c[0]; Value b_85274 = c[1]; Value t_85275 = c[2]; 
return ({ const Value t190165 = a2_85273; ({ const Value t190166[] = {Value(function(w14101, "", 2, {b_85274, t_85275}, 2))}; invoke(t190165, NM(16), SITE(125207), t190166, uint32_t(1)); }); });
}
// wing 106809
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value e_85466 = c[0]; 
return Value(({ double t190361 = G.WING_3603; (t190361 + (0.1 * Jmax(0.0, (-num(e_85466))))); }));
}
// shrine 108062
Value w14193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85887 = c[0]; Value d_85888 = c[1]; Value t191090 = c[2]; if (t191090.undef()) t191090 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_85889 = t191090; 
(void)({ const Value t191091 = self; ({ const Value t191092[] = {X_85887, d_85888}; invoke(t191091, NM(54), SITE(125718), t191092, uint32_t(2)); }); });
double w_85890 = 2.2; Value t_85891 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t191093 = self; ({ const Value t191094[] = {Value(((num(X_85887) - w_85890) - 0.5)), add(add(X_85887, Value(w_85890)), Value(0.5)), Value(((num(d_85888) - w_85890) - 0.5)), add(add(d_85888, Value(w_85890)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t191095[] = {get(G.C2_3649, NM(3176), SITE(125719)), Value(0.92)}; call(G.dim8_3648, undefined, t191095, uint32_t(2)); })}; invoke(t191093, NM(112), SITE(125720), t191094, uint32_t(7)); }); });
(void)({ const Value t191096 = self; ({ const Value t191097[] = {Value((num(X_85887) - w_85890)), add(X_85887, Value(w_85890)), Value((num(d_85888) - w_85890)), add(d_85888, Value(w_85890)), Value(0.5), Value(3.0), c2_85889}; invoke(t191096, NM(112), SITE(125721), t191097, uint32_t(7)); }); });
(void)({ const Value t191098 = self; ({ const Value t191099[] = {Value((num(X_85887) - 0.6)), add(X_85887, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_85888) - w_85890) - 0.02)), t_85891}; invoke(t191098, NM(366), SITE(125722), t191099, uint32_t(6)); }); });
(void)({ const Value t191100 = self; ({ const Value t191101[] = {Value((num(X_85887) - 0.45)), add(X_85887, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_85888) - w_85890) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t191100, NM(366), SITE(125723), t191101, uint32_t(6)); }); });
(void)({ const Value t191102 = self; ({ const Value t191103[] = {Value(((num(X_85887) - w_85890) - 0.02)), Value((num(d_85888) - 0.6)), add(d_85888, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t191104[] = {t_85891, Value(0.85)}; call(G.dim8_3648, undefined, t191104, uint32_t(2)); })}; invoke(t191102, NM(114), SITE(125724), t191103, uint32_t(6)); }); });
(void)({ const Value t191105 = self; ({ const Value t191106[] = {Value(((num(X_85887) - w_85890) - 0.25)), add(add(X_85887, Value(w_85890)), Value(0.25)), Value(((num(d_85888) - w_85890) - 0.25)), add(add(d_85888, Value(w_85890)), Value(0.25)), Value(3.0), Value(3.25), t_85891}; invoke(t191105, NM(112), SITE(125725), t191106, uint32_t(7)); }); });
{ double i_85892 = 0.0;
for (; (i_85892 < 7.0); (i_85892 = (i_85892 + 1.0))) {
{
double u_85893 = (i_85892 / 7.0); double q2_85894 = ((w_85890 * 0.82) * (1.0 - Jpow(u_85893, 1.7))); double y_85895 = (3.25 + (i_85892 * 0.62));
(void)({ const Value t191108 = self; ({ const Value t191109[] = {Value((num(X_85887) - q2_85894)), add(X_85887, Value(q2_85894)), Value((num(d_85888) - q2_85894)), add(d_85888, Value(q2_85894)), Value(y_85895), Value((y_85895 + 0.54)), ({ const Value t191110[] = {c2_85889, Value((truthy(double(i32(i_85892) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim8_3648, undefined, t191110, uint32_t(2)); })}; invoke(t191108, NM(112), SITE(125726), t191109, uint32_t(7)); }); });
(void)({ const Value t191111 = self; ({ const Value t191112[] = {Value(((num(X_85887) - q2_85894) - 0.08)), add(add(X_85887, Value(q2_85894)), Value(0.08)), Value(((num(d_85888) - q2_85894) - 0.08)), add(add(d_85888, Value(q2_85894)), Value(0.08)), Value((y_85895 + 0.54)), Value((y_85895 + 0.62)), ({ const Value t191113[] = {t_85891, Value(0.96)}; call(G.dim8_3648, undefined, t191113, uint32_t(2)); })}; invoke(t191111, NM(112), SITE(125727), t191112, uint32_t(7)); }); });
}
} }
(void)({ const Value t191114 = self; ({ const Value t191115[] = {X_85887, Value(7.9), d_85888, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t191114, NM(752), SITE(125728), t191115, uint32_t(6)); }); });
(void)({ const Value t191116 = self; ({ const Value t191117[] = {X_85887, d_85888, Value(8.0), Value(10.0), Value(0.06), get(G.C2_3649, NM(665), SITE(125729))}; invoke(t191116, NM(488), SITE(125730), t191117, uint32_t(6)); }); });
(void)({ const Value t191118 = self; ({ const Value t191119[] = {listed({listed({X_85887, Value(9.2), d_85888}), listed({add(X_85887, Value(1.1)), Value(9.5), d_85888}), listed({add(X_85887, Value(1.1)), Value(9.5), d_85888}), listed({X_85887, Value(9.95), d_85888})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t191118, NM(688), SITE(125731), t191119, uint32_t(2)); }); });
for (Walk t191120(listed({Value((-1.0)), Value(1.0)})); t191120.next();) { Value e_85896 = t191120.now();
(void)({ const Value t191121 = self; ({ const Value t191122[] = {Value((num(add(X_85887, Value((num(e_85896) * 1.5)))) - 0.16)), add(add(X_85887, Value((num(e_85896) * 1.5))), Value(0.16)), Value(((num(d_85888) - w_85890) - 1.9)), Value(((num(d_85888) - w_85890) - 1.6)), Value(0.0), Value(2.4), ({ const Value t191123[] = {c2_85889, Value(0.95)}; call(G.dim8_3648, undefined, t191123, uint32_t(2)); })}; invoke(t191121, NM(112), SITE(125732), t191122, uint32_t(7)); }); });
}
(void)({ const Value t191124 = self; ({ const Value t191125[] = {Value((num(X_85887) - 1.8)), add(X_85887, Value(1.8)), Value(((num(d_85888) - w_85890) - 1.95)), Value(((num(d_85888) - w_85890) - 1.55)), Value(2.4), Value(2.7), t_85891}; invoke(t191124, NM(112), SITE(125733), t191125, uint32_t(7)); }); });
return undefined;
}
// function 108462
Value w14237(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86129 = c.fn->held_()[0];  Value X_86203 = c[0]; Value i_86204 = c[1]; Value h4_86205 = c[2]; 
double n3_86206 = (3.0 + double(less(({ const Value t191735[] = {Value(8.0)}; call(h4_86205, undefined, t191735, uint32_t(1)); }), Value(0.45), 0)));
{ double e_86207 = 0.0;
for (; (e_86207 < n3_86206); (e_86207 = (e_86207 + 1.0))) {
{
Value c2_86208 = ({ const Value t191737[] = {(less(({ const Value t191738[] = {Value(e_86207)}; call(h4_86205, undefined, t191738, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t191739[] = {Value(e_86207), Value(1.0)}; call(h4_86205, undefined, t191739, uint32_t(2)); })))))}; call(G.dim8_3648, undefined, t191737, uint32_t(2)); }); double q2_86209 = (double(i32(e_86207) & i32(1.0)) * 0.33); double k_86210 = (0.1 * num(({ const Value t191740[] = {Value(e_86207), Value(2.0)}; call(h4_86205, undefined, t191740, uint32_t(2)); }))); double y_86211 = (e_86207 * 0.2);
if (!truthy(get(K_86129, NM(1760), SITE(125998)))) {
{
(void)({ const Value t191741 = K_86129; ({ const Value t191742[] = {listed({listed({add(add(X_86203, Value(q2_86209)), Value(0.04)), Value(y_86211), Value((0.03 + k_86210))}), listed({add(add(X_86203, Value(q2_86209)), Value(0.62)), Value(y_86211), Value((0.03 + k_86210))}), listed({add(add(X_86203, Value(q2_86209)), Value(0.6)), Value((y_86211 + 0.19)), Value((0.03 + k_86210))}), listed({add(add(X_86203, Value(q2_86209)), Value(0.06)), Value((y_86211 + 0.19)), Value((0.03 + k_86210))})}), ({ const Value t191743[] = {c2_86208, Value((0.8 + (0.16 * num(({ const Value t191744[] = {Value(e_86207), Value(3.0)}; call(h4_86205, undefined, t191744, uint32_t(2)); })))))}; call(G.dim8_3648, undefined, t191743, uint32_t(2)); })}; invoke(t191741, NM(688), SITE(125999), t191742, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t191745 = K_86129; ({ const Value t191746[] = {listed({listed({add(add(X_86203, Value(q2_86209)), Value(0.05)), Value(y_86211), Value((0.04 + k_86210))}), listed({add(add(X_86203, Value(q2_86209)), Value(0.6)), Value(y_86211), Value((0.04 + k_86210))}), listed({add(add(X_86203, Value(q2_86209)), Value(0.66)), Value((y_86211 + 0.12)), Value((0.02 + k_86210))}), listed({add(X_86203, Value(q2_86209)), Value((y_86211 + 0.12)), Value((0.02 + k_86210))})}), ({ const Value t191747[] = {c2_86208, Value(0.8)}; call(G.dim8_3648, undefined, t191747, uint32_t(2)); })}; invoke(t191745, NM(688), SITE(126000), t191746, uint32_t(2)); }); });
(void)({ const Value t191748 = K_86129; ({ const Value t191749[] = {listed({listed({add(X_86203, Value(q2_86209)), Value((y_86211 + 0.12)), Value((0.02 + k_86210))}), listed({add(add(X_86203, Value(q2_86209)), Value(0.66)), Value((y_86211 + 0.12)), Value((0.02 + k_86210))}), listed({add(add(X_86203, Value(q2_86209)), Value(0.58)), Value((y_86211 + 0.21)), Value((0.16 + k_86210))}), listed({add(add(X_86203, Value(q2_86209)), Value(0.08)), Value((y_86211 + 0.21)), Value((0.16 + k_86210))})}), c2_86208}; invoke(t191748, NM(688), SITE(126001), t191749, uint32_t(2)); }); });
(void)({ const Value t191750 = K_86129; ({ const Value t191751[] = {add(X_86203, Value(q2_86209)), Value((0.03 + k_86210)), Value((0.5 + k_86210)), Value(y_86211), Value((y_86211 + 0.2)), ({ const Value t191752[] = {c2_86208, Value(0.7)}; call(G.dim8_3648, undefined, t191752, uint32_t(2)); })}; invoke(t191750, NM(114), SITE(126002), t191751, uint32_t(6)); }); });
if ((e_86207 == (n3_86206 - 1.0))) {
(void)({ const Value t191753 = K_86129; ({ const Value t191754[] = {add(add(X_86203, Value(q2_86209)), Value(0.06)), add(add(X_86203, Value(q2_86209)), Value(0.6)), Value((0.14 + k_86210)), Value((0.5 + k_86210)), Value((y_86211 + 0.21)), Value((y_86211 + 0.19)), ({ const Value t191755[] = {c2_86208, Value(1.08)}; call(G.dim8_3648, undefined, t191755, uint32_t(2)); })}; invoke(t191753, NM(444), SITE(126003), t191754, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// build 108656
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K_86338 = c[0]; Value X_86339 = c[1]; Value near13_86340 = c[2]; Value s2_86341 = c[3]; 
Value n3_86342 = get(K_86338, NM(145), SITE(126119));
if (equal(n3_86342, Value((less(s2_86341, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t192007 = K_86338; ({ const Value t192008[] = {add(X_86339, Value(8.0)), Value(7.0)}; invoke(t192007, NM(54), SITE(126120), t192008, uint32_t(2)); }); });
(void)({ const Value t192009 = K_86338; ({ const Value t192010[] = {add(X_86339, Value(2.0)), add(X_86339, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3649, NM(665), SITE(126121)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t192009, NM(282), SITE(126122), t192010, uint32_t(10)); }); });
(void)({ const Value t192011 = K_86338; ({ const Value t192012[] = {add(X_86339, Value(2.0)), add(X_86339, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t192013[] = {get(G.C2_3649, NM(3176), SITE(126123)), Value(0.84)}; call(G.dim8_3648, undefined, t192013, uint32_t(2)); })}; invoke(t192011, NM(366), SITE(126124), t192012, uint32_t(6)); }); });
{ double i_86343 = 0.0;
for (; (i_86343 < 3.0); (i_86343 = (i_86343 + 1.0))) {
{
(void)({ const Value t192015 = K_86338; ({ const Value t192016[] = {({ Value t192017 = add(X_86339, Value(3.0)); add(t192017, Value((i_86343 * 4.0))); }), ({ Value t192018 = add(X_86339, Value(4.3)); add(t192018, Value((i_86343 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3649, NM(295), SITE(126125))}; invoke(t192015, NM(366), SITE(126126), t192016, uint32_t(6)); }); });
(void)({ const Value t192019 = K_86338; ({ const Value t192020[] = {({ Value t192021 = add(X_86339, Value(2.9)); add(t192021, Value((i_86343 * 4.0))); }), ({ Value t192022 = add(X_86339, Value(4.4)); add(t192022, Value((i_86343 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t192019, NM(366), SITE(126127), t192020, uint32_t(6)); }); });
for (Walk t192023(listed({Value((-0.5)), Value(1.35)})); t192023.next();) { Value e_86344 = t192023.now();
(void)({ const Value t192024 = K_86338; ({ const Value t192025[] = {add(({ Value t192026 = add(X_86339, Value(3.0)); add(t192026, Value((i_86343 * 4.0))); }), e_86344), add(({ Value t192027 = add(X_86339, Value(3.45)); add(t192027, Value((i_86343 * 4.0))); }), e_86344), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t192024, NM(366), SITE(126128), t192025, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t192028 = K_86338; ({ const Value t192029[] = {add(X_86339, Value(5.2)), add(X_86339, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t192030[] = {get(G.C2_3649, NM(665), SITE(126129)), Value(0.6)}; call(G.dim8_3648, undefined, t192030, uint32_t(2)); })}; invoke(t192028, NM(366), SITE(126130), t192029, uint32_t(6)); }); });
(void)({ const Value t192031 = K_86338; ({ const Value t192032[] = {add(X_86339, Value(2.2)), add(X_86339, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3649, NM(286), SITE(126131)), Value(2.0)}; invoke(t192031, NM(366), SITE(126132), t192032, uint32_t(7)); }); });
(void)({ const Value t192033 = get(K_86338, NM(287), SITE(126133)); ({ const Value t192034[] = {made(SHAPE(2003), {add(X_86339, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t192033, NM(2), SITE(126134), t192034, uint32_t(1)); }); });
{ double i_86345 = 0.0;
for (; (i_86345 < 3.0); (i_86345 = (i_86345 + 1.0))) {
{
(void)({ const Value t192036 = K_86338; ({ const Value t192037[] = {({ Value t192038 = add(X_86339, Value(4.0)); add(t192038, Value((i_86345 * 4.0))); }), Value(4.4)}; invoke(t192036, NM(54), SITE(126135), t192037, uint32_t(2)); }); });
(void)({ const Value t192039 = K_86338; ({ const Value t192040[] = {({ Value t192041 = add(X_86339, Value(3.0)); add(t192041, Value((i_86345 * 4.0))); }), ({ Value t192042 = add(X_86339, Value(5.2)); add(t192042, Value((i_86345 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3649, NM(665), SITE(126136))}; invoke(t192039, NM(112), SITE(126137), t192040, uint32_t(7)); }); });
(void)({ const Value t192043 = K_86338; ({ const Value t192044[] = {({ Value t192045 = add(X_86339, Value(3.3)); add(t192045, Value((i_86345 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3649, NM(665), SITE(126138))}; invoke(t192043, NM(488), SITE(126139), t192044, uint32_t(6)); }); });
(void)({ const Value t192046 = K_86338; ({ const Value t192047[] = {({ Value t192048 = add(X_86339, Value(4.9)); add(t192048, Value((i_86345 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3649, NM(665), SITE(126140))}; invoke(t192046, NM(488), SITE(126141), t192047, uint32_t(6)); }); });
(void)({ const Value t192049 = K_86338; ({ const Value t192050[] = {({ Value t192051 = add(X_86339, Value(3.5)); add(t192051, Value((i_86345 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t192049, NM(1692), SITE(126142), t192050, uint32_t(4)); }); });
(void)({ const Value t192052 = K_86338; ({ const Value t192053[] = {({ Value t192054 = add(X_86339, Value(4.5)); add(t192054, Value((i_86345 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t192052, NM(1692), SITE(126143), t192053, uint32_t(4)); }); });
}
} }
(void)({ const Value t192055 = K_86338; ({ const Value t192056[] = {X_86339, add(X_86339, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t192055, NM(1748), SITE(126144), t192056, uint32_t(4)); }); });
}
} else {
if (equal(n3_86342, Value((less(s2_86341, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t192057 = K_86338; ({ const Value t192058[] = {add(X_86339, Value(10.0)), Value(16.0)}; invoke(t192057, NM(54), SITE(126145), t192058, uint32_t(2)); }); });
(void)({ const Value t192059 = K_86338; ({ const Value t192060[] = {X_86339, add(X_86339, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t192059, NM(282), SITE(126146), t192060, uint32_t(10)); }); });
(void)({ const Value t192061 = K_86338; ({ const Value t192062[] = {add(X_86339, Value(2.0)), add(X_86339, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t192061, NM(366), SITE(126147), t192062, uint32_t(6)); }); });
{ double i_86346 = 0.0;
for (; (i_86346 < 4.0); (i_86346 = (i_86346 + 1.0))) {
(void)({ const Value t192064 = K_86338; ({ const Value t192065[] = {({ Value t192066 = add(X_86339, Value(2.0)); add(t192066, Value((i_86346 * 1.4))); }), ({ Value t192067 = add(X_86339, Value(3.3)); add(t192067, Value((i_86346 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t192064, NM(366), SITE(126148), t192065, uint32_t(6)); }); });
} }
(void)f4127(K_86338, add(X_86339, Value(1.0)), 9.0);
(void)({ const Value t192068 = K_86338; ({ const Value t192069[] = {X_86339, add(X_86339, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t192068, NM(1748), SITE(126149), t192069, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192070[] = {K_86338, X_86339, near13_86340, s2_86341, made(SHAPE(2009), {Value(1.0), Value(1.0)})}; call(G.fields_7086, undefined, t192070, uint32_t(5)); });
}
}
if (((Jmod(num(n3_86342), 4.0) == 2.0) && less(near13_86340, Value(0.6), 0))) {
(void)f4127(K_86338, add(X_86339, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_86342), 2.0) == 0.0)) {
(void)({ const Value t192071 = K_86338; ({ const Value t192072[] = {Value((num(X_86339) - 2.6)), Value(3.0)}; invoke(t192071, NM(3181), SITE(126150), t192072, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86342), 3.0) == 0.0)) {
(void)({ const Value t192073 = K_86338; ({ const Value t192074[] = {add(X_86339, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t192075 = K_86338; ({ const Value t192076[] = {listed({get(G.C2_3649, NM(24), SITE(126151)), get(G.C2_3649, NM(357), SITE(126152)), get(G.C2_3649, NM(1572), SITE(126153))})}; invoke(t192075, NM(959), SITE(126154), t192076, uint32_t(1)); }); }), get(G.C2_3649, NM(357), SITE(126155))}; invoke(t192073, NM(3182), SITE(126156), t192074, uint32_t(5)); }); });
}
return undefined;
}
// function 109105
Value w14286(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86420 = c.fn->held_()[0]; const Value lime_86426 = c.fn->held_()[1];  Value a2_86479 = c[0]; 
(void)({ const Value t192829 = K_86420; ({ const Value t192830[] = {add(a2_86479, Value(1.0)), Value(3.6)}; invoke(t192829, NM(54), SITE(126540), t192830, uint32_t(2)); }); });
(void)({ const Value t192831 = K_86420; ({ const Value t192832[] = {a2_86479, add(a2_86479, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t192833[] = {lime_86426, Value(0.92)}; call(G.dim8_3648, undefined, t192833, uint32_t(2)); })}; invoke(t192831, NM(112), SITE(126541), t192832, uint32_t(7)); }); });
for (Walk t192834(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t192834.next();) { const Value t192835 = listOf(t192834.now()); Value f3_86480 = element(t192835, 0.0); Value e_86481 = element(t192835, 1.0);
(void)({ const Value t192836 = K_86420; ({ const Value t192837[] = {add(a2_86479, f3_86480), e_86481, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3649, NM(665), SITE(126542))}; invoke(t192836, NM(488), SITE(126543), t192837, uint32_t(6)); }); });
}
(void)({ const Value t192838 = K_86420; ({ const Value t192839[] = {add(a2_86479, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t192838, NM(1692), SITE(126544), t192839, uint32_t(5)); }); });
(void)({ const Value t192840 = K_86420; ({ const Value t192841[] = {add(a2_86479, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t192840, NM(1692), SITE(126545), t192841, uint32_t(5)); }); });
(void)({ const Value t192842 = K_86420; ({ const Value t192843[] = {add(a2_86479, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t192842, NM(1812), SITE(126546), t192843, uint32_t(4)); }); });
return undefined;
}
// a2 110182
Value f14325(Value s2_86662, Value o_86663, Value h4_86664, Value sc_86655, Value out10_86658, Value at15_86657) { 
Value p_86665 = ({ const Value t193259 = sc_86655; ({ const Value t193260[] = {s2_86662, out10_86658}; invoke(t193259, NM(193), SITE(126814), t193260, uint32_t(2)); }); });
return ({ const Value t193261[] = {p_86665, o_86663, add(get(p_86665, NM(220), SITE(126815)), h4_86664)}; call(at15_86657, undefined, t193261, uint32_t(3)); });
}
Value w14325(const Call& c) { (void)c; const Value sc_86655 = c.fn->held_()[0]; const Value out10_86658 = c.fn->held_()[1]; const Value at15_86657 = c.fn->held_()[2]; return Value(f14325(c[0], c[1], c[2], sc_86655, out10_86658, at15_86657)); }
// d 110188
Value f14327(Value c2_86669, double f3_86670, Value k_86671) { 
return (equal(k_86671, Value(2.0)) ? c2_86669 : listed({Value((num(element(c2_86669, 0.0)) * f3_86670)), Value((num(element(c2_86669, 1.0)) * f3_86670)), Value((num(element(c2_86669, 2.0)) * f3_86670))}));
}
// box 110193
Value w14329(const Call& c) { (void)c;   const Value L3_86656 = c.fn->held_()[0]; const Value a2_86659 = c.fn->held_()[1]; const Value sc_86655 = c.fn->held_()[2]; const Value out10_86658 = c.fn->held_()[3]; const Value at15_86657 = c.fn->held_()[4];  Value s0_86681 = c[0]; Value s1_86682 = c[1]; Value o0_86683 = c[2]; Value o1_86684 = c[3]; Value y02_86685 = c[4]; Value y12_86686 = c[5]; Value c2_86687 = c[6]; Value t193273 = c[7]; if (t193273.undef()) t193273 = Value(3.0); Value k_86688 = t193273; 
(void)({ const Value t193274 = L3_86656; ({ const Value t193275[] = {f14325(s0_86681, o0_86683, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o1_86684, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o1_86684, y12_86686, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o0_86683, y12_86686, sc_86655, out10_86658, at15_86657), f14327(c2_86687, 0.86, k_86688), k_86688}; invoke(t193274, NM(1660), SITE(126821), t193275, uint32_t(6)); }); });
(void)({ const Value t193276 = L3_86656; ({ const Value t193277[] = {f14325(s1_86682, o1_86684, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o0_86683, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o0_86683, y12_86686, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o1_86684, y12_86686, sc_86655, out10_86658, at15_86657), f14327(c2_86687, 0.7, k_86688), k_86688}; invoke(t193276, NM(1660), SITE(126822), t193277, uint32_t(6)); }); });
(void)({ const Value t193278 = L3_86656; ({ const Value t193279[] = {f14325(s1_86682, o0_86683, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o0_86683, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o0_86683, y12_86686, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o0_86683, y12_86686, sc_86655, out10_86658, at15_86657), f14327(c2_86687, 0.76, k_86688), k_86688}; invoke(t193278, NM(1660), SITE(126823), t193279, uint32_t(6)); }); });
if (less(y12_86686, Value(0.5), 1)) {
(void)({ const Value t193280 = L3_86656; ({ const Value t193281[] = {f14325(s0_86681, o1_86684, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o1_86684, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o1_86684, y12_86686, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o1_86684, y12_86686, sc_86655, out10_86658, at15_86657), f14327(c2_86687, 0.92, k_86688), k_86688}; invoke(t193280, NM(1660), SITE(126824), t193281, uint32_t(6)); }); });
}
(void)({ const Value t193282 = L3_86656; ({ const Value t193283[] = {f14325(s0_86681, o0_86683, y12_86686, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o1_86684, y12_86686, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o1_86684, y12_86686, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o0_86683, y12_86686, sc_86655, out10_86658, at15_86657), f14327(c2_86687, 1.05, k_86688), k_86688}; invoke(t193282, NM(1660), SITE(126825), t193283, uint32_t(6)); }); });
if (less(y02_86685, Value(1.0), 1)) {
(void)({ const Value t193284 = L3_86656; ({ const Value t193285[] = {f14325(s1_86682, o0_86683, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s1_86682, o1_86684, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o1_86684, y02_86685, sc_86655, out10_86658, at15_86657), f14325(s0_86681, o0_86683, y02_86685, sc_86655, out10_86658, at15_86657), f14327(c2_86687, 0.55, k_86688), k_86688}; invoke(t193284, NM(1660), SITE(126826), t193285, uint32_t(6)); }); });
}
return undefined;
}
// mixc9 110524
Value w14344(const Call& c) { (void)c;     Value a2_86709 = c[0]; Value b_86710 = c[1]; Value t_86711 = c[2]; 
return listed({({ Value t193321 = element(a2_86709, 0.0); add(t193321, Value((({ Value t193320 = element(b_86710, 0.0); (num(t193320) - num(element(a2_86709, 0.0))); }) * num(t_86711)))); }), ({ Value t193323 = element(a2_86709, 1.0); add(t193323, Value((({ Value t193322 = element(b_86710, 1.0); (num(t193322) - num(element(a2_86709, 1.0))); }) * num(t_86711)))); }), ({ Value t193325 = element(a2_86709, 2.0); add(t193325, Value((({ Value t193324 = element(b_86710, 2.0); (num(t193324) - num(element(a2_86709, 2.0))); }) * num(t_86711)))); })});
}
// function 110701
Value w14366(const Call& c) { (void)c;   const Value s2_86822 = c.fn->held_()[0];  Value i_86823 = c[0]; 
return Value((less(s2_86822, Value((num(get(i_86823, NM(78), SITE(127108))) - 6.0)), 1) && less(s2_86822, add(get(i_86823, NM(76), SITE(127109)), Value(6.0)), 0)));
}
// function 110807
Value w14380(const Call& c) { (void)c;   Box* l_86915 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_86918 = c[0]; Value e_86919 = c[1]; 
if (equal(what_86918, TX(2197))) {
(void)({ const Value t193733 = get(l_86915->v, NM(252), SITE(127164)); ({ const Value t193734[] = {e_86919}; invoke(t193733, NM(2), SITE(127165), t193734, uint32_t(1)); }); });
} else {
if (equal(what_86918, TX(1884))) {
(void)({ Value t193736 = l_86915->v; ({ const Value t193735 = get(e_86919, NM(138), SITE(127166)); set(t193736, NM(1646), t193735, SITE(127167)); t193735; }); });
}
}
return undefined;
}
// o 111458
Value w14528(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_87706 = c.fn->held_()[0]; const Value z_87708 = c.fn->held_()[1];  Value f3_87722 = c[0]; 
return ({ const Value t194952 = self; ({ const Value t194953[] = {get(Q5_87706, NM(114), SITE(127875)), f3_87722, z_87708}; invoke(t194952, NM(420), SITE(127876), t194953, uint32_t(3)); }); });
}
// function 111593
Value w14593(const Call& c) { (void)c;   const Value o_87974 = c.fn->held_()[0];  Value f3_87986 = c[0]; 
return Value((num(({ const Value t195229[] = {f3_87986}; call(o_87974, undefined, t195229, uint32_t(1)); })) - 3.4));
}
// r 111777
Value f14616(double n4_88089, Value sd_88079, Value side7_88083, Box* i_88084) { Globals& G = *now_; 
return ({ const Value t195442[] = {sd_88079, add(Value(7801.0), side7_88083), i_88084->v, Value(n4_88089)}; call(G.hash_259, undefined, t195442, uint32_t(4)); });
}
// spark 113863
Value w14752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88579 = c[0]; Value y_88580 = c[1]; Value vx_88581 = c[2]; Value vy_88582 = c[3]; Value life_88583 = c[4]; 
Value s2_88584 = get(self, NM(1029), SITE(128949)); double i_88585 = (num(get(self, NM(3228), SITE(128950))) * 6.0);
(void)({ const double t196189 = ({ Value t196188 = add(get(self, NM(3228), SITE(128951)), Value(1.0)); Jmod(num(t196188), G.NK_3838); }); set(self, NM(3228), Value(t196189), SITE(128952)); t196189; });
(void)({ const Value t196190 = x_88579; put(s2_88584, Value(i_88585), t196190); t196190; });
(void)({ const Value t196191 = y_88580; put(s2_88584, Value((i_88585 + 1.0)), t196191); t196191; });
(void)({ const Value t196192 = vx_88581; put(s2_88584, Value((i_88585 + 2.0)), t196192); t196192; });
(void)({ const Value t196193 = vy_88582; put(s2_88584, Value((i_88585 + 3.0)), t196193); t196193; });
(void)({ const Value t196194 = life_88583; put(s2_88584, Value((i_88585 + 4.0)), t196194); t196194; });
(void)({ const Value t196195 = life_88583; put(s2_88584, Value((i_88585 + 5.0)), t196195); t196195; });
return undefined;
}
// under 115647
Value w14822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88846 = c[0]; Value z_88847 = c[1]; Value side7_88848 = c[2]; Value h4_88849 = c[3]; 
Value b_88850 = ({ const bool t197005 = less(z_88847, Value(60.0), 0); !t197005 ? Value(t197005) : ({ const Value t197004[] = {get(self, NM(4), SITE(129533)), X_88846}; call(G.at9_3515, undefined, t197004, uint32_t(2)); }); }); Value v_88851 = (((less(z_88847, Value(53.0), 0) && !truthy(get(self, NM(350), SITE(129536)))) && !truthy(get(get(get(self, NM(4), SITE(129537)), NM(79), SITE(129538)), NM(158), SITE(129539)))) ? ({ const Value t197006 = get(self, NM(79), SITE(129534)); ({ const Value t197007[] = {X_88846, z_88847, side7_88848}; invoke(t197006, NM(332), SITE(129535), t197007, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_88850) && !less(v_88851, Value(0.02), 1))) {
return h4_88849;
}
Value H6_88852 = ({ const Value t197008 = get(self, NM(4), SITE(129540)); ({ const Value t197009[] = {X_88846}; invoke(t197008, NM(42), SITE(129541), t197009, uint32_t(1)); }); });
if (less(z_88847, Value(53.0), 0)) {
(void)(h4_88849 = Value(({ Value t197021 = ({ const Value t197010[] = {Value((num(H6_88852) - 0.06)), ({ Value t197017 = (less(side7_88848, Value(0.0), 0) ? ({ const Value t197011 = self; ({ const Value t197012[] = {X_88846, Value(53.0)}; invoke(t197011, NM(3247), SITE(129542), t197012, uint32_t(2)); }); }) : ({ const Value t197013 = self; ({ const Value t197014[] = {X_88846, Value(53.0)}; invoke(t197013, NM(3248), SITE(129543), t197014, uint32_t(2)); }); })); add(t197017, ({ const Value t197015 = get(self, NM(79), SITE(129544)); ({ const Value t197016[] = {X_88846, Value(53.0), side7_88848}; invoke(t197015, NM(332), SITE(129545), t197016, uint32_t(3)); }); })); }), ({ const Value t197018[] = {Value(((num(z_88847) - 45.0) / 8.0))}; call(G.clamp4_255, undefined, t197018, uint32_t(1)); })}; call(G.mix3_256, undefined, t197010, uint32_t(3)); }); (num(t197021) - num((truthy(b_88850) ? ({ const Value t197019 = get(self, NM(79), SITE(129546)); ({ const Value t197020[] = {X_88846, z_88847, side7_88848}; invoke(t197019, NM(332), SITE(129547), t197020, uint32_t(3)); }); }) : v_88851))); })));
}
if (!truthy(b_88850)) {
return h4_88849;
}
return Value(({ Value t197027 = h4_88849; Jmin(num(t197027), ({ double t197026 = (num(H6_88852) - ({ Value t197022 = get(self, NM(4), SITE(129548)); f3879(t197022, get(self, NM(79), SITE(129549)), X_88846, z_88847, side7_88848); })); (t197026 + (1.25 * Jmax(0.0, ((num(z_88847) - num((less(side7_88848, Value(0.0), 0) ? ({ const Value t197023[] = {({ const Value t197024 = get(self, NM(4), SITE(129550)); ({ const Value t197025[] = {X_88846}; invoke(t197024, NM(146), SITE(129551), t197025, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t197023, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// right 115671
Value w14828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88862 = c[0]; Value z_88863 = c[1]; 
Value h4_88864 = ({ const Value t197053 = self; ({ const Value t197054[] = {X_88862, z_88863}; invoke(t197053, NM(3250), SITE(129571), t197054, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(129573)), NM(122), SITE(129574))) ? ({ const Value t197055 = self; ({ const Value t197056[] = {X_88862, Value((num(z_88863) - 45.0)), h4_88864}; invoke(t197055, NM(3246), SITE(129572), t197056, uint32_t(3)); }); }) : h4_88864);
}
// inTun 116173
Value f14897(Value s2_89374, Value tun_89349) { 
return ({ const Value t198320 = tun_89349; ({ const Value t198321[] = {Value(function(w14898, "", 1, {s2_89374}, 2))}; invoke(t198320, NM(380), SITE(130604), t198321, uint32_t(1)); }); });
}
// function 116711
Value w14997(const Call& c) { (void)c;   Box* X_89823 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_89825 = c[0]; 
return Value((({ Value t198988 = X_89823->v; less(t198988, Value((num(get(i_89825, NM(78), SITE(131200))) - 5.0)), 1); }) && ({ Value t198989 = X_89823->v; less(t198989, add(get(i_89825, NM(76), SITE(131201)), Value(5.0)), 0); })));
}
// C6 116762
Value w15011(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols2_89870 = c.fn->held_()[0]; const Value out10_89864 = c.fn->held_()[1];  Value X_89876 = c[0]; 
Value p_89877 = ({ const Value t199148 = cols2_89870; ({ const Value t199149[] = {X_89876}; invoke(t199148, NM(196), SITE(131337), t199149, uint32_t(1)); }); });
if (!truthy(p_89877)) {
(void)({ const Value t199150 = cols2_89870; ({ const Value t199151[] = {X_89876, (p_89877 = ({ const Value t199152 = self; ({ const Value t199153[] = {X_89876, out10_89864}; invoke(t199152, NM(193), SITE(131338), t199153, uint32_t(2)); }); }))}; invoke(t199150, NM(199), SITE(131339), t199151, uint32_t(2)); }); });
}
return p_89877;
}
// back3 117500
Value w15115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90590 = c[0]; Value out10_90591 = c[1]; Value H6_90592 = c[2]; Value solid3_90593 = c[3]; 
Value c2_90594 = get(i_90590, NM(1730), SITE(132876)); Value V4_90595 = Value(array()); Value S37_90596 = Value(array()); Value sg_90597 = get(i_90590, NM(114), SITE(132877)); double lat2_90598 = (num(sg_90597) * (num(get(i_90590, NM(138), SITE(132878))) - 30.0)); Value hs_90599 = construct(global(NM(422), SITE(132879)), nullptr, uint32_t(0)); Value rise_90600 = Value(function(w15116, "rise", 1, {hs_90599, out10_90591, Value(lat2_90598), sg_90597, i_90590, self}, 2)); Value r0_90601 = ({ const Value t200498[] = {get(i_90590, NM(113), SITE(132880))}; call(rise_90600, undefined, t200498, uint32_t(1)); }); Value r12_90602 = ({ const Value t200499[] = {({ Value t200500 = get(i_90590, NM(113), SITE(132881)); add(t200500, get(i_90590, NM(813), SITE(132882))); })}; call(rise_90600, undefined, t200499, uint32_t(1)); }); bool level2_90603 = ((std::fabs((num(r12_90602) - num(r0_90601))) < 0.8) && (std::fabs((num(({ const Value t200501[] = {({ Value t200502 = get(i_90590, NM(113), SITE(132883)); add(t200502, Value((num(get(i_90590, NM(813), SITE(132884))) / 2.0))); })}; call(rise_90600, undefined, t200501, uint32_t(1)); })) - num(r0_90601))) < 0.8)); double n3_90604 = (level2_90603 ? std::ceil((num(get(i_90590, NM(813), SITE(132885))) / 50.0)) : std::ceil((num(get(i_90590, NM(813), SITE(132886))) / 10.0))); Value up6_90605 = (level2_90603 ? Value(function(w15117, "", 0, {r0_90601}, 2)) : rise_90600); double Y02_90606 = (num(H6_90592) - num(get(out10_90591, NM(8), SITE(132887)))); Value u_90607 = Value(function(w15118, "u", 1, {c2_90594}, 2)); Value at15_90608 = Value(function(w15119, "at15", 2, {out10_90591, Value(Y02_90606), up6_90605, self}, 2));
if (!truthy(solid3_90593)) {
{
{ double j_90628 = 0.0;
for (; (j_90628 < n3_90604); (j_90628 = (j_90628 + 1.0))) {
{
double ma_90629 = ({ double t200505 = ((-num(get(i_90590, NM(813), SITE(132888)))) / 2.0); (t200505 + (({ Value t200504 = get(i_90590, NM(813), SITE(132889)); (num(t200504) * j_90628); }) / n3_90604)); }); double mb_90630 = ({ double t200507 = ((-num(get(i_90590, NM(813), SITE(132890)))) / 2.0); (t200507 + (({ Value t200506 = get(i_90590, NM(813), SITE(132891)); (num(t200506) * (j_90628 + 1.0)); }) / n3_90604)); });
(void)({ Value t200514 = ({ const Value t200508[] = {({ Value t200510 = get(i_90590, NM(113), SITE(132892)); add(t200510, Value((({ Value t200509 = get(i_90590, NM(813), SITE(132893)); (num(t200509) * j_90628); }) / n3_90604))); }), Value(lat2_90598)}; call(at15_90608, undefined, t200508, uint32_t(2)); }); Value t200515 = ({ const Value t200511[] = {({ Value t200513 = get(i_90590, NM(113), SITE(132894)); add(t200513, Value((({ Value t200512 = get(i_90590, NM(813), SITE(132895)); (num(t200512) * (j_90628 + 1.0)); }) / n3_90604))); }), Value(lat2_90598)}; call(at15_90608, undefined, t200511, uint32_t(2)); }); Value t200516 = get(c2_90594, NM(256), SITE(132896)); Value t200517 = get(c2_90594, NM(257), SITE(132897)); double t200518 = f15118(Value((less(sg_90597, Value(0.0), 0) ? ma_90629 : (-ma_90629))), c2_90594); f15120(V4_90595, t200514, t200515, t200516, t200517, t200518, f15118(Value((less(sg_90597, Value(0.0), 0) ? mb_90630 : (-mb_90630))), c2_90594), c2_90594); });
}
} }
for (Walk t200519(({ const Value t200521 = get(c2_90594, NM(366), SITE(132898)); truthy(t200521) ? t200521 : Value(array()); })); t200519.next();) { const Value t200520 = listOf(t200519.now()); Value m3_90631 = element(t200520, 0.0); Value h4_90632 = element(t200520, 1.0); Value s2_90633 = element(t200520, 3.0);
{
if ((((num(s2_90633) * (-num(sg_90597))) < 0.0) || less(h4_90632, Value(5.0), 0))) {
continue;
}
double X_90634 = ({ Value t200523 = ({ Value t200522 = get(i_90590, NM(113), SITE(132899)); add(t200522, Value((num(get(i_90590, NM(813), SITE(132900))) / 2.0))); }); (num(t200523) - (num(sg_90597) * num(m3_90631))); }); double deep4_90635 = Jmin(24.0, (6.0 + (num(h4_90632) * 0.4)));
if ((less(Value(X_90634), get(i_90590, NM(113), SITE(132901)), 0) || less(Value(X_90634), ({ Value t200524 = get(i_90590, NM(113), SITE(132902)); add(t200524, get(i_90590, NM(813), SITE(132903))); }), 1))) {
continue;
}
(void)({ Value t200528 = ({ const Value t200525[] = {Value(X_90634), Value(lat2_90598)}; call(at15_90608, undefined, t200525, uint32_t(2)); }); Value t200529 = ({ const Value t200526[] = {Value(X_90634), Value((lat2_90598 + (num(sg_90597) * deep4_90635)))}; call(at15_90608, undefined, t200526, uint32_t(2)); }); double t200530 = Jmax(num(get(c2_90594, NM(256), SITE(132904))), (-3.0)); double t200531 = ({ Value t200527 = get(c2_90594, NM(257), SITE(132905)); Jmin(num(t200527), num(add(h4_90632, Value(0.4)))); }); double t200532 = f15118(add(m3_90631, Value((num(s2_90633) * 0.3))), c2_90594); f15120(S37_90596, t200528, t200529, Value(t200530), Value(t200531), t200532, f15118(add(m3_90631, Value(((num(s2_90633) * deep4_90635) * 0.7))), c2_90594), c2_90594); });
}
}
(void)({ const Value t200536 = ({ const Value t200533 = get(self, NM(338), SITE(132906)); ({ const Value t200534[] = {TX(2507), ({ const Value t200535[] = {V4_90595}; construct(global(NM(539), SITE(132907)), t200535, uint32_t(1)); })}; invoke(t200533, NM(1797), SITE(132908), t200534, uint32_t(2)); }); }); set(i_90590, NM(264), t200536, SITE(132909)); t200536; });
if (truthy(lengthOf(S37_90596, SITE(132910)))) {
(void)({ const Value t200540 = ({ const Value t200537 = get(self, NM(338), SITE(132911)); ({ const Value t200538[] = {TX(2507), ({ const Value t200539[] = {S37_90596}; construct(global(NM(539), SITE(132912)), t200539, uint32_t(1)); })}; invoke(t200537, NM(1797), SITE(132913), t200538, uint32_t(2)); }); }); set(i_90590, NM(282), t200540, SITE(132914)); t200540; });
}
(void)({ const bool t200541 = true; set(i_90590, NM(3296), Value(t200541), SITE(132915)); t200541; });
}
}
if ((less(get(i_90590, NM(138), SITE(132916)), Value(260.0), 0) && !truthy(solid3_90593))) {
(void)({ const Value t200542 = self; ({ const Value t200543[] = {i_90590, Value(function(w15121, "", 2, {at15_90608, i_90590, sg_90597, Value(lat2_90598)}, 2)), Value((num(get(i_90590, NM(813), SITE(132917))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_90607}; invoke(t200542, NM(3297), SITE(132918), t200543, uint32_t(6)); }); });
}
return undefined;
}
// bare 117631
Value w15136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90785 = c[0]; Value t200788 = c[1]; if (t200788.undef()) t200788 = Value(0.0); Value lead_90786 = t200788; 
double B13_90787 = ((num(s2_90785) - 30.0) + Jmin(0.0, num(lead_90786))); Value E2_90788 = add(add(s2_90785, Value(300.0)), Value(Jmax(0.0, num(lead_90786))));
{ double k_90789 = std::floor((B13_90787 / G.PIECE_3929));
for (; ({ double t200790 = k_90789; (t200790 <= std::floor((num(E2_90788) / G.PIECE_3929))); }); (k_90789 = (k_90789 + 1.0))) {
if (!truthy(({ const Value t200791 = get(self, NM(217), SITE(133143)); ({ const Value t200792[] = {Value(k_90789)}; invoke(t200791, NM(58), SITE(133144), t200792, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_90790 = std::floor((B13_90787 / G.WOOD6_3933));
for (; ({ double t200794 = k_90790; (t200794 <= std::floor((num(E2_90788) / G.WOOD6_3933))); }); (k_90790 = (k_90790 + 1.0))) {
if (!truthy(({ const Value t200795 = get(self, NM(665), SITE(133145)); ({ const Value t200796[] = {Value(k_90790)}; invoke(t200795, NM(58), SITE(133146), t200796, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t200797(({ const Value t200798 = get(self, NM(217), SITE(133147)); invoke(t200798, NM(1329), SITE(133148), nullptr, uint32_t(0)); })); t200797.next();) { Value q2_90791 = t200797.now();
if ((less(get(q2_90791, NM(78), SITE(133149)), E2_90788, 0) && less(({ Value t200799 = get(q2_90791, NM(78), SITE(133150)); add(t200799, Value(G.PIECE_3929)); }), Value(B13_90787), 1))) {
{
for (Walk t200800(get(q2_90791, NM(466), SITE(133151))); t200800.next();) { Value i_90792 = t200800.now();
if ((((!truthy(get(i_90792, NM(898), SITE(133152))) && !truthy(get(i_90792, NM(1798), SITE(133153)))) && less(get(i_90792, NM(113), SITE(133154)), E2_90788, 0)) && ((num(get(i_90792, NM(113), SITE(133155))) - num(s2_90785)) > Jmin((-50.0), num(lead_90786))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// function 119510
Value w15227(const Call& c) { (void)c;   const double cr_91190 = num(c.fn->held_()[0]); const Value y02_91194 = c.fn->held_()[1]; const double sr_91191 = num(c.fn->held_()[2]);  Value v_91197 = c[0]; Value i_91198 = c[1]; 
return Value(({ double t201899 = (num(v_91197) * cr_91190); (t201899 + (num(element(y02_91194, i_91198)) * sr_91191)); }));
}
// back 120269
Value w15294(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91386 = c[0]; 
(void)({ const Value t202521 = P15_91386; ({ const Value t202522[] = {TX(9057), Value(0.5), TX(2589), Value(0.7)}; invoke(t202521, NM(203), SITE(134382), t202522, uint32_t(4)); }); });
(void)({ const Value t202523[] = {P15_91386, TX(9058)}; call(G.line5_4026, undefined, t202523, uint32_t(2)); });
(void)({ const Value t202524 = P15_91386; ({ const Value t202525[] = {({ const Value t202526[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_4005, undefined, t202526, uint32_t(5)); }), Value(0.7), TX(2616), Value(0.8)}; invoke(t202524, NM(203), SITE(134383), t202525, uint32_t(4)); }); });
(void)({ const Value t202527[] = {P15_91386, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9059), Value(false), Value(2.2)}; call(G.lam_7176, undefined, t202527, uint32_t(5)); });
(void)({ const Value t202528 = P15_91386; ({ const Value t202529[] = {TX(1522), ({ const Value t202530[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx2_4003, undefined, t202530, uint32_t(5)); })}; invoke(t202528, NM(286), SITE(134384), t202529, uint32_t(2)); }); });
return undefined;
}
// vanface 120383
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91425 = c[0]; Value t202614 = c[1]; if (t202614.undef()) t202614 = Value(88.0); Value W9_91426 = t202614; 
(void)({ Value t202616 = ({ const Value t202615[] = {listed({Value((num(W9_91426) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_91426) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_91426, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_91426) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_91426) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_4002, undefined, t202615, uint32_t(5)); }); double t202617 = (num(W9_91426) - 18.0); f4907(P15_91425, t202616, Value(76.0), Value(104.0), Value(t202617), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202618 = P15_91425; ({ const Value t202619[] = {TX(1946), ({ const Value t202620[] = {listed({Value((num(W9_91426) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_91426, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_91426, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_91426, Value(100.0), Value(3.0)})}; call(G.pp_4002, undefined, t202620, uint32_t(4)); })}; invoke(t202618, NM(286), SITE(134415), t202619, uint32_t(2)); }); });
return undefined;
}
// tyre 123184
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91910 = c[0]; Value r_91911 = c[1]; Value w_91912 = c[2]; Value t205632 = c[3]; if (t205632.undef()) t205632 = Value(0.0); Value y_91913 = t205632; 
Value d_91914 = ({ const Value t205633[] = {Value(((-num(w_91912)) / 2.0)), y_91913, Value((num(w_91912) / 2.0)), add(y_91913, Value((2.0 * num(r_91911)))), Value((num(w_91912) * 0.45))}; call(G.bx2_4003, undefined, t205633, uint32_t(5)); });
(void)({ const Value t205634 = P15_91910; ({ const Value t205635[] = {d_91914, TX(2634)}; invoke(t205634, NM(201), SITE(135293), t205635, uint32_t(2)); }); });
(void)({ const Value t205636 = P15_91910; ({ const Value t205637[] = {d_91914, Value(((-num(w_91912)) / 2.0)), Value((num(w_91912) / 2.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t205636, NM(1868), SITE(135294), t205637, uint32_t(4)); }); });
if (less(w_91912, Value(8.0), 1)) {
{ double i_91915 = 1.0;
for (; (i_91915 < 9.0); (i_91915 = (i_91915 + 1.0))) {
(void)({ const Value t205639 = P15_91910; ({ const Value t205640[] = {glue({TX(260), Value((num(w_91912) * 0.12)), TX(1), add(y_91913, Value((({ double t205641 = (num(r_91911) * 2.0); (t205641 * i_91915); }) / 9.0))), TX(241), Value((num(w_91912) * 0.42)), TX(1), add(add(y_91913, Value((({ double t205642 = (num(r_91911) * 2.0); (t205642 * i_91915); }) / 9.0))), Value(4.0))}), Value(0.8), TX(242), Value(0.7)}; invoke(t205639, NM(569), SITE(135295), t205640, uint32_t(4)); }); });
} }
}
return undefined;
}
// nose 123907
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92068 = c[0]; 
(void)({ Value t206642 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4927(P15_92068, t206642, TX(13), made(SHAPE(703), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_92069 = ({ const Value t206643[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_4002, undefined, t206643, uint32_t(6)); });
(void)({ const Value t206644 = P15_92068; ({ const Value t206645[] = {n3_92069, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_4011, Value(0.1)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206644, NM(265), SITE(135659), t206645, uint32_t(4)); }); });
(void)({ const Value t206646 = P15_92068; ({ const Value t206647[] = {n3_92069, Value(0.6), TX(2589), Value(0.6)}; invoke(t206646, NM(203), SITE(135660), t206647, uint32_t(4)); }); });
(void)({ const Value t206648 = P15_92068; ({ const Value t206649[] = {({ const Value t206650[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_4005, undefined, t206650, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206648, NM(201), SITE(135661), t206649, uint32_t(2)); }); });
(void)({ const Value t206651[] = {P15_92068, TX(212), ({ const Value t206652[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx2_4003, undefined, t206652, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206651, uint32_t(3)); });
(void)({ const Value t206653[] = {P15_92068, TX(1946), ({ const Value t206654[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx2_4003, undefined, t206654, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206653, uint32_t(3)); });
(void)({ const Value t206655 = P15_92068; ({ const Value t206656[] = {({ const Value t206657[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx2_4003, undefined, t206657, uint32_t(5)); }), TX(2645)}; invoke(t206655, NM(201), SITE(135662), t206656, uint32_t(2)); }); });
(void)({ const Value t206658[] = {P15_92068, Value(36.0), Value(54.0), TX(2616), Value(86.0), Value(80.0)}; call(G.bump2_7179, undefined, t206658, uint32_t(6)); });
return undefined;
}
// function 124355
Value w15601(const Call& c) { (void)c;   const Value P15_92160 = c.fn->held_()[0];   
return f4945(P15_92160, 138.0, 150.0, 80.0);
}
// draw 125964
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92534 = c[0]; 
(void)({ const Value t210241 = P15_92534; ({ const Value t210242[] = {({ const Value t210243[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring4_4137, undefined, t210243, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t210241, NM(203), SITE(136864), t210242, uint32_t(4)); }); });
(void)({ const Value t210244 = P15_92534; ({ const Value t210245[] = {({ const Value t210246[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring4_4137, undefined, t210246, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t210244, NM(203), SITE(136865), t210245, uint32_t(4)); }); });
(void)({ const Value t210247 = P15_92534; ({ const Value t210248[] = {({ const Value t210249[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring4_4137, undefined, t210249, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t210247, NM(203), SITE(136866), t210248, uint32_t(4)); }); });
for (Walk t210250(listed({Value(30.0), Value(150.0), Value(270.0)})); t210250.next();) { Value a2_92535 = t210250.now();
{
double v_92536 = ((num(a2_92535) * M_PI) / 180.0); double c2_92537 = std::cos(v_92536); double t_92538 = std::sin(v_92536);
Value d_92540 = ({ const Value t210251[] = {glue({f15678(4.0, 2.9, c2_92537, t_92538), TX(231), f15678(18.6, 2.0, c2_92537, t_92538), TX(231), f15678(18.6, (-2.0), c2_92537, t_92538), TX(231), f15678(4.0, (-2.9), c2_92537, t_92538), TX(9689)})}; call(G.s_4134, undefined, t210251, uint32_t(1)); });
(void)({ const Value t210252 = P15_92534; ({ const Value t210253[] = {d_92540, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t210252, NM(201), SITE(136867), t210253, uint32_t(2)); }); });
(void)({ const Value t210254 = P15_92534; ({ const Value t210255[] = {d_92540, Value(0.3), TX(242), Value(0.6)}; invoke(t210254, NM(203), SITE(136868), t210255, uint32_t(4)); }); });
for (Walk t210256(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t210256.next();) { const Value t210257 = listOf(t210256.now()); Value r_92543 = element(t210257, 0.0); Value o_92544 = element(t210257, 1.0);
(void)({ const Value t210258 = P15_92534; ({ const Value t210259[] = {({ const Value t210260[] = {Value((c2_92537 * num(r_92543))), Value((t_92538 * num(r_92543))), o_92544}; call(G.ring4_4137, undefined, t210260, uint32_t(3)); }), TX(242)}; invoke(t210258, NM(201), SITE(136869), t210259, uint32_t(2)); }); });
}
}
}
(void)({ const Value t210261 = P15_92534; ({ const Value t210262[] = {({ const Value t210263[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4137, undefined, t210263, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t210261, NM(201), SITE(136870), t210262, uint32_t(2)); }); });
(void)({ const Value t210264 = P15_92534; ({ const Value t210265[] = {({ const Value t210266[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4137, undefined, t210266, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t210264, NM(203), SITE(136871), t210265, uint32_t(4)); }); });
{ double i_92545 = 0.0;
for (; (i_92545 < 6.0); (i_92545 = (i_92545 + 1.0))) {
(void)({ const Value t210268 = P15_92534; ({ const Value t210269[] = {({ const Value t210270[] = {Value((std::cos((i_92545 * 1.047)) * 4.4)), Value((std::sin((i_92545 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring4_4137, undefined, t210270, uint32_t(3)); }), TX(242)}; invoke(t210268, NM(201), SITE(136872), t210269, uint32_t(2)); }); });
} }
(void)({ const Value t210271 = P15_92534; ({ const Value t210272[] = {({ const Value t210273[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring4_4137, undefined, t210273, uint32_t(3)); }), TX(242)}; invoke(t210271, NM(201), SITE(136873), t210272, uint32_t(2)); }); });
(void)({ const Value t210274 = P15_92534; ({ const Value t210275[] = {({ const Value t210276[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring4_4137, undefined, t210276, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t210274, NM(203), SITE(136874), t210275, uint32_t(4)); }); });
return undefined;
}
// wheelM 130784
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93813 = c[0]; 
(void)({ const Value t219360[] = {P15_93813, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_4255, undefined, t219360, uint32_t(4)); });
(void)({ const Value t219361 = P15_93813; ({ const Value t219362[] = {TX(11699), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219361, NM(126), SITE(140107), t219362, uint32_t(2)); }); });
(void)({ const Value t219363 = P15_93813; ({ const Value t219364[] = {TX(11700), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219363, NM(201), SITE(140108), t219364, uint32_t(2)); }); });
(void)({ const Value t219365 = P15_93813; ({ const Value t219366[] = {TX(11701), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t219365, NM(201), SITE(140109), t219366, uint32_t(2)); }); });
(void)({ const Value t219367 = P15_93813; ({ const Value t219368[] = {TX(11702), TX(46)}; invoke(t219367, NM(201), SITE(140110), t219368, uint32_t(2)); }); });
(void)({ const Value t219369 = P15_93813; ({ const Value t219370[] = {TX(11703), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t219369, NM(201), SITE(140111), t219370, uint32_t(2)); }); });
(void)({ const Value t219371 = P15_93813; ({ const Value t219372[] = {TX(11703), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(2616), Value(0.3)})})}; invoke(t219371, NM(265), SITE(140112), t219372, uint32_t(4)); }); });
(void)({ const Value t219373 = P15_93813; ({ const Value t219374[] = {({ const Value t219375[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4245, undefined, t219375, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t219373, NM(203), SITE(140113), t219374, uint32_t(4)); }); });
(void)({ const Value t219376 = P15_93813; ({ const Value t219377[] = {({ const Value t219378[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_4244, undefined, t219378, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219376, NM(126), SITE(140114), t219377, uint32_t(2)); }); });
return undefined;
}
// draw 131388
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93908 = c[0]; 

for (Walk t220453(listed({Value(14.0), Value(166.0), Value(270.0)})); t220453.next();) { Value a2_93919 = t220453.now();
(void)f15924(a2_93919, undefined, P15_93908);
}
(void)({ const Value t220454[] = {P15_93908, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_4255, undefined, t220454, uint32_t(5)); });
(void)({ const Value t220455 = P15_93908; ({ const Value t220456[] = {({ const Value t220457[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_4245, undefined, t220457, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t220455, NM(203), SITE(140521), t220456, uint32_t(4)); }); });
(void)({ const Value t220458 = P15_93908; ({ const Value t220459[] = {({ const Value t220460[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4245, undefined, t220460, uint32_t(3)); }), TX(1523)}; invoke(t220458, NM(201), SITE(140522), t220459, uint32_t(2)); }); });
(void)({ const Value t220461 = P15_93908; ({ const Value t220462[] = {({ const Value t220463[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4245, undefined, t220463, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2615)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t220461, NM(265), SITE(140523), t220462, uint32_t(4)); }); });
(void)({ const Value t220464 = P15_93908; ({ const Value t220465[] = {({ const Value t220466[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4245, undefined, t220466, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t220464, NM(203), SITE(140524), t220465, uint32_t(4)); }); });
(void)({ const Value t220467 = P15_93908; ({ const Value t220468[] = {({ const Value t220469[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4245, undefined, t220469, uint32_t(3)); }), TX(242)}; invoke(t220467, NM(201), SITE(140525), t220468, uint32_t(2)); }); });
(void)({ const Value t220470 = P15_93908; ({ const Value t220471[] = {({ const Value t220472[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_4245, undefined, t220472, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t220470, NM(201), SITE(140526), t220471, uint32_t(2)); }); });
return undefined;
}
// oil 132469
Value w15961(const Call& c) { (void)c;     Value t_94160 = c[0]; 
return Value(less(({ const Value t222289 = get(t_94160, NM(2539), SITE(141243)); truthy(t222289) ? t222289 : Value(0.0); }), Value(0.7), 0));
}
// lid4 136130
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95194 = c[0]; Value x02_95195 = c[1]; Value x12_95196 = c[2]; Value y02_95197 = c[3]; Value y12_95198 = c[4]; 
return ({ const Value t229020 = P15_95194; ({ const Value t229021[] = {({ const Value t229022[] = {x02_95195, y02_95197, x12_95196, y12_95198, Value(3.0)}; call(G.box8_4339, undefined, t229022, uint32_t(5)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t229020, NM(569), SITE(143713), t229021, uint32_t(4)); }); });
}
// function 136831
Value w16232(const Call& c) { Globals& G = *now_; (void)c;   const double y_95735 = num(c.fn->held_()[0]);  const Value t230113 = listOf(c[0]); Value u_95766 = element(t230113, 0.0); 
return ({ const Value t230114[] = {Value(14.0), Value((y_95735 + 74.0)), Value((y_95735 + 95.0)), Value(f16228(u_95766)), Value(0.35)}; call(G.rounded_4360, undefined, t230114, uint32_t(5)); });
}
// function 136902
Value w16237(const Call& c) { (void)c;   const Value q2_95778 = c.fn->held_()[0];  Value i_95779 = c[0]; 
return ({ const Value t230126[] = {({ const Value t230127 = element(q2_95778, 1.0); ({ const Value t230128[] = {i_95779, add(i_95779, Value(2.0))}; invoke(t230127, NM(231), SITE(143980), t230128, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(143979)), undefined, t230126, uint32_t(2)); });
}
// done 137410
Value w16290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95934 = c[0]; Value t230739 = c[1]; if (t230739.undef()) t230739 = Value(260.0); Value far7_95935 = t230739; 
{ double k_95936 = std::floor(((num(s2_95934) - 30.0) / 100.0));
for (; ({ double t230741 = k_95936; (t230741 < std::floor((num(add(s2_95934, far7_95935)) / 100.0))); }); (k_95936 = (k_95936 + 1.0))) {
{
Value q2_95937 = ({ const Value t230742 = get(self, NM(217), SITE(144673)); ({ const Value t230743[] = {Value(k_95936)}; invoke(t230742, NM(196), SITE(144674), t230743, uint32_t(1)); }); });
if (!truthy(q2_95937)) {
return Value(false);
}
double n3_95938 = 0.0;
for (Walk t230744(get(q2_95937, NM(466), SITE(144675))); t230744.next();) { Value i_95939 = t230744.now();
if (!equal(i_95939, ({ 0.0; undefined; }))) {
(n3_95938 = (n3_95938 + 1.0));
}
}
if (({ double t230746 = n3_95938; less(Value(t230746), ({ const Value t230745 = get(q2_95937, NM(145), SITE(144676)); truthy(t230745) ? t230745 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// constructor 138297
Value w16386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232020 = construct(global(NM(422), SITE(145656)), nullptr, uint32_t(0)); set(self, NM(203), t232020, SITE(145657)); t232020; });
(void)({ const Value t232021 = null; set(self, NM(54), t232021, SITE(145658)); t232021; });
(void)({ const double t232022 = 0.0; set(self, NM(153), Value(t232022), SITE(145659)); t232022; });
return self;
}
// before 139927
Value w16485(const Call& c) { (void)c;     Value q2_97182 = c[0]; 
return ({ Obj* t233714 = object(14); copyInto(t233714, q2_97182); t233714->put(NM(464), ({ 0.0; undefined; })); t233714->put(NM(349), Value(14.0)); t233714->put(NM(370), Value(0.0)); t233714->put(NM(206), Value(1.0)); t233714->put(NM(392), Value(0.1)); t233714->put(NM(133), Value(0.0)); t233714->put(NM(519), Value(0.0)); t233714->put(NM(209), Value(0.0)); t233714->put(NM(454), Value(0.0)); t233714->put(NM(350), Value(0.0)); t233714->put(NM(357), Value(0.0)); t233714->put(NM(204), Value(900.0)); t233714->put(NM(279), Value(0.0)); Value{t233714}; });
}
// function 141907
Value w16691(const Call& c) { (void)c;   const double m3_98216 = num(c.fn->held_()[0]);  const Value t237034 = listOf(c[0]); Value u_98219 = element(t237034, 0.0); Value v_98220 = element(t237034, 1.0); Value c2_98221 = element(t237034, 2.0); 
return listed({add(u_98219, Value(m3_98216)), v_98220, c2_98221});
}
// crank5 142416
Value w16724(const Call& c) { (void)c;     Value D10_98326 = c[0]; Value b_98327 = c[1]; Value h4_98328 = c[2]; Value x_98329 = c[3]; Value y_98330 = c[4]; Value t237667 = c[5]; if (t237667.undef()) t237667 = TX(2632); Value col_98331 = t237667; 
(void)({ const Value t237668 = D10_98326; ({ const Value t237669[] = {({ const Value t237670 = D10_98326; ({ const Value t237671[] = {b_98327, h4_98328, Value(2.4)}; invoke(t237670, NM(15), SITE(149877), t237671, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(1.0)}; invoke(t237668, NM(201), SITE(149878), t237669, uint32_t(4)); }); });
(void)({ const Value t237672 = D10_98326; ({ const Value t237673[] = {({ const Value t237674 = D10_98326; ({ const Value t237675[] = {b_98327, h4_98328, Value(2.4)}; invoke(t237674, NM(15), SITE(149879), t237675, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.8), Value(1.0)}; invoke(t237672, NM(48), SITE(149880), t237673, uint32_t(5)); }); });
(void)({ const Value t237676 = D10_98326; ({ const Value t237677[] = {listed({listed({b_98327, h4_98328}), listed({add(b_98327, x_98329), add(h4_98328, y_98330)})}), Value(1.7), col_98331, Value(1.0), Value(3.0)}; invoke(t237676, NM(203), SITE(149881), t237677, uint32_t(5)); }); });
(void)({ const Value t237678 = D10_98326; ({ const Value t237679[] = {({ const Value t237680 = D10_98326; ({ const Value t237681[] = {add(b_98327, x_98329), add(h4_98328, y_98330), Value(2.0)}; invoke(t237680, NM(15), SITE(149882), t237681, uint32_t(3)); }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t237678, NM(201), SITE(149883), t237679, uint32_t(4)); }); });
(void)({ const Value t237682 = D10_98326; ({ const Value t237683[] = {({ const Value t237684 = D10_98326; ({ const Value t237685[] = {add(b_98327, x_98329), add(h4_98328, y_98330), Value(2.0)}; invoke(t237684, NM(15), SITE(149884), t237685, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.7), Value(6.0)}; invoke(t237682, NM(48), SITE(149885), t237683, uint32_t(5)); }); });
return undefined;
}
// function 143101
Value w16787(const Call& c) { (void)c;     Value c2_98601 = c[0]; 
return get(c2_98601, NM(582), SITE(150700));
}
// function 143126
Value w16793(const Call& c) { Globals& G = *now_; (void)c;     Value v_98615 = c[0]; 
return ({ const Value t238633[] = {Value(Jround(num(v_98615))), Value(0.0), Value(255.0)}; call(G.clamp16_4580, undefined, t238633, uint32_t(3)); });
}
// function 143207
Value w16798(const Call& c) { (void)c;   const Value lamp8_98657 = c.fn->held_()[0]; const Value q2_98650 = c.fn->held_()[1];  Value v_98661 = c[0]; Value i_98662 = c[1]; 
return Value(Jmax(num(v_98661), ({ double t238799 = ({ Value t238798 = element(lamp8_98657, i_98662); (num(t238798) * num(({ const Value t238797 = get(q2_98650, NM(223), SITE(150817)); truthy(t238797) ? t238797 : Value(0.0); }))); }); (t238799 + (num(v_98661) * 0.4)); })));
}
// function 143711
Value w16839(const Call& c) { (void)c;     Value v_98840 = c[0]; 
return Value((num(v_98840) / 100.0));
}
// busy 144597
Value w16906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(160), SITE(151404)), SITE(151405)), Value(0.0), 1) || !!truthy(get(self, NM(2171), SITE(151406)))) || (!!truthy(get(self, NM(2058), SITE(151407))) && less(get(get(self, NM(2058), SITE(151408)), NM(152), SITE(151409)), Value(3.0), 0))));
}
// function 149959
Value w17392(const Call& c) { Globals& G = *now_; (void)c;     Value e_101477 = c[0]; 
return Value(({ double t247607 = ({ Value t247604 = ({ Value t247600 = ({ const Value t247599[] = {e_101477, TX(2105), TX(14196), TX(198)}; call(G.at13_4799, undefined, t247599, uint32_t(4)); }); add(t247600, Value((0.7 * num(get(e_101477, NM(1654), SITE(158726)))))); }); (num(t247604) * num(({ Value t247603 = ({ const Value t247601 = e_101477; ({ const Value t247602[] = {Value((-7.0)), Value(0.0)}; invoke(t247601, NM(404), SITE(158727), t247602, uint32_t(2)); }); }); add(t247603, Value((0.3 * num(get(e_101477, NM(351), SITE(158728)))))); }))); }); (t247607 * num(({ const Value t247605 = e_101477; ({ const Value t247606[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t247605, NM(421), SITE(158729), t247606, uint32_t(3)); }); }))); }));
}
// function 149982
Value w17414(const Call& c) { Globals& G = *now_; (void)c;     Value e_101499 = c[0]; 
return Value((({ Value t247793 = ({ const Value t247790[] = {e_101499, TX(6858), TX(1996), TX(904)}; call(G.at13_4799, undefined, t247790, uint32_t(4)); }); (num(t247793) * num(({ const Value t247791 = e_101499; ({ const Value t247792[] = {Value(0.0), Value(6.0)}; invoke(t247791, NM(404), SITE(158823), t247792, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150263
Value w17626(const Call& c) { (void)c;     Value e_101719 = c[0]; 
return Value(({ double t249143 = ({ double t249140 = ({ bool t249137 = (less(get(e_101719, NM(202), SITE(159449)), Value(1300.0), 1) && less(get(e_101719, NM(202), SITE(159450)), Value(2300.0), 0)); (double(t249137) * num(({ const Value t249135 = e_101719; ({ const Value t249136[] = {TX(14198), TX(1943)}; invoke(t249135, NM(54), SITE(159451), t249136, uint32_t(2)); }); }))); }); (t249140 * num(({ Value t249139 = ({ Value t249138 = get(e_101719, NM(3762), SITE(159452)); add(t249138, get(e_101719, NM(3763), SITE(159453))); }); add(t249139, Value((0.3 * num(get(e_101719, NM(292), SITE(159454)))))); }))); }); (t249143 * num(({ const Value t249141 = e_101719; ({ const Value t249142[] = {Value(95.0), Value(190.0)}; invoke(t249141, NM(421), SITE(159455), t249142, uint32_t(2)); }); }))); }));
}
// function 150328
Value w17687(const Call& c) { (void)c;     Value e_101780 = c[0]; 
return Value((({ Value t249542 = ({ Value t249540 = ({ const Value t249536 = e_101780; ({ const Value t249537[] = {TX(66)}; invoke(t249536, NM(54), SITE(159682), t249537, uint32_t(1)); }); }); add(t249540, Value((0.4 * num(({ const Value t249538 = e_101780; ({ const Value t249539[] = {TX(233)}; invoke(t249538, NM(54), SITE(159683), t249539, uint32_t(1)); }); }))))); }); (num(t249542) * num(({ Value t249541 = get(e_101780, NM(292), SITE(159684)); add(t249541, Value((0.5 * num(get(e_101780, NM(3763), SITE(159685)))))); }))); }) * 0.8));
}
// function 150337
Value w17694(const Call& c) { Globals& G = *now_; (void)c;     Value e_101787 = c[0]; 
return Value((({ double t249595 = ({ double t249592 = ({ Value t249589 = ({ const Value t249586 = e_101787; ({ const Value t249587[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t249586, NM(421), SITE(159707), t249587, uint32_t(3)); }); }); (num(t249589) * num(({ const Value t249588[] = {get(e_101787, NM(134), SITE(159708)), Value(22.0), Value(27.0)}; call(G.up4_4819, undefined, t249588, uint32_t(3)); }))); }); (t249592 * num(({ const Value t249590 = e_101787; ({ const Value t249591[] = {Value(4.0), Value(14.0)}; invoke(t249590, NM(404), SITE(159709), t249591, uint32_t(2)); }); }))); }); (t249595 * num(({ const Value t249593 = e_101787; ({ const Value t249594[] = {TX(61), TX(214), TX(1943)}; invoke(t249593, NM(54), SITE(159710), t249594, uint32_t(3)); }); }))); }) * 2.0));
}
// function 151540
Value w17882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_102369 = c.fn->held_()[0]; const Value c2_102368 = c.fn->held_()[1]; const Value l_102367 = c.fn->held_()[2]; const Value top3_102366 = c.fn->held_()[3]; const Value dB_102365 = c.fn->held_()[4];  Value buf2_102370 = c[0]; 
if (truthy(({ const Value t251966 = ({ const bool t251965 = !truthy(buf2_102370); t251965 ? Value(t251965) : get(b_102369, NM(2208), SITE(161795)); }); truthy(t251966) ? t251966 : Value(!equal(c2_102368, get(self, NM(2068), SITE(161796)))); }))) {
return undefined;
}
Value s2_102371 = ({ const Value t251967 = c2_102368; invoke(t251967, NM(3747), SITE(161797), nullptr, uint32_t(0)); }); Value f3_102372 = ({ const Value t251968 = c2_102368; invoke(t251968, NM(3743), SITE(161798), nullptr, uint32_t(0)); }); Value g_102373 = ({ const Value t251969 = c2_102368; invoke(t251969, NM(3742), SITE(161799), nullptr, uint32_t(0)); }); const Value t251972 = listOf(({ const Value t251971 = get(({ Value t251970 = get(self, NM(3676), SITE(161800)); element(t251970, element(l_102367, 0.0)); }), NM(977), SITE(161801)); truthy(t251971) ? t251971 : listed({Value(0.0), get(buf2_102370, NM(3751), SITE(161802))}); })); Value u_102374 = element(t251972, 0.0); Value v_102375 = element(t251972, 1.0);
(void)({ const Value t251973 = buf2_102370; set(s2_102371, NM(1695), t251973, SITE(161803)); t251973; });
(void)({ const bool t251974 = true; set(s2_102371, NM(977), Value(t251974), SITE(161804)); t251974; });
(void)({ const Value t251975 = u_102374; set(s2_102371, NM(3756), t251975, SITE(161805)); t251975; });
(void)({ const Value t251976 = v_102375; set(s2_102371, NM(3757), t251976, SITE(161806)); t251976; });
(void)({ const Value t251977 = TX(14189); set(f3_102372, NM(119), t251977, SITE(161807)); t251977; });
(void)({ const Value t251978 = top3_102366; set(get(f3_102372, NM(3744), SITE(161808)), NM(526), t251978, SITE(161809)); t251978; });
(void)({ const double t251979 = 0.5; set(get(f3_102372, NM(1192), SITE(161810)), NM(526), Value(t251979), SITE(161811)); t251979; });
(void)({ const double t251980 = 0.0; set(get(g_102373, NM(671), SITE(161812)), NM(526), Value(t251980), SITE(161813)); t251980; });
(void)({ const Value t251981 = get(g_102373, NM(671), SITE(161814)); ({ const Value t251982[] = {Value(({ double t251985 = (({ Value t251984 = ({ const Value t251983[] = {add(dB_102365, Value(20.0))}; call(G.db2_4832, undefined, t251983, uint32_t(1)); }); (num(t251984) * num(get(self, NM(149), SITE(161815)))); }) / 0.8); (t251985 * num(get(self, NM(2397), SITE(161816)))); })), get(c2_102368, NM(3724), SITE(161817)), Value(0.5)}; invoke(t251981, NM(3726), SITE(161818), t251982, uint32_t(3)); }); });
(void)({ const Value t251986 = s2_102371; ({ const Value t251987[] = {f3_102372}; invoke(t251986, NM(3734), SITE(161819), t251987, uint32_t(1)); }); });
(void)({ const Value t251988 = f3_102372; ({ const Value t251989[] = {g_102373}; invoke(t251988, NM(3734), SITE(161820), t251989, uint32_t(1)); }); });
(void)({ const Value t251990 = g_102373; ({ const Value t251991[] = {get(c2_102368, NM(3732), SITE(161821))}; invoke(t251990, NM(3734), SITE(161822), t251991, uint32_t(1)); }); });
(void)({ const Value t251992 = Value(function(w17883, "", 0, {s2_102371, f3_102372, g_102373}, 2)); set(s2_102371, NM(3754), t251992, SITE(161823)); t251992; });
(void)({ const Value t251993 = s2_102371; ({ const Value t251994[] = {Value(0.0), u_102374}; invoke(t251993, NM(972), SITE(161824), t251994, uint32_t(2)); }); });
(void)({ const Value t251995 = s2_102371; set(b_102369, NM(885), t251995, SITE(161825)); t251995; });
(void)({ const Value t251996 = g_102373; set(b_102369, NM(671), t251996, SITE(161826)); t251996; });
return undefined;
}
// recall 152398
Value w17964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_102729 = ({ const Value t253150 = ({ const Value t253148 = G.store4_4747; ({ const Value t253149[] = {TX(14303), null}; invoke(t253148, NM(196), SITE(162966), t253149, uint32_t(2)); }); }); truthy(t253150) ? t253150 : Value(object()); });
(void)({ const Value t253151 = Value(object()); set(self, NM(2828), t253151, SITE(162967)); t253151; });
(void)({ const Value t253152 = Value(object()); set(self, NM(1973), t253152, SITE(162968)); t253152; });
for (Walk t253153(({ const Value t253155 = global(NM(51), SITE(162969)); ({ const Value t253156[] = {({ const Value t253157 = get(m3_102729, NM(253), SITE(162970)); truthy(t253157) ? t253157 : Value(object()); })}; invoke(t253155, NM(52), SITE(162971), t253156, uint32_t(1)); }); })); t253153.next();) { const Value t253154 = listOf(t253153.now()); Value k_102731 = element(t253154, 0.0); Value l_102732 = element(t253154, 1.0);
{
Value w_102733 = ({ const Value t253158 = regex(TX(14304), ""); ({ const Value t253159[] = {k_102731}; invoke(t253158, NM(259), SITE(162972), t253159, uint32_t(1)); }); });
if (truthy(({ const Value t253160 = w_102733; !truthy(t253160) ? t253160 : Value(equal(Value(kindOf(l_102732)), TX(112))); }))) {
(void)({ Value t253166 = get(self, NM(2828), SITE(162975)); ({ const Value t253165 = ({ const Value t253163 = ({ const Value t253161 = l_102732; ({ const Value t253162[] = {TX(231)}; invoke(t253161, NM(20), SITE(162973), t253162, uint32_t(1)); }); }); ({ const Value t253164[] = {Value(function(w17965, "", 1, {w_102733}, 2))}; invoke(t253163, NM(16), SITE(162974), t253164, uint32_t(1)); }); }); put(t253166, k_102731, t253165); t253165; }); });
}
}
}
Value now4_102730 = ({ const Value t253167 = global(NM(540), SITE(162976)); invoke(t253167, NM(979), SITE(162977), nullptr, uint32_t(0)); });
for (Walk t253168(({ const Value t253170 = global(NM(51), SITE(162978)); ({ const Value t253171[] = {({ const Value t253172 = get(m3_102729, NM(202), SITE(162979)); truthy(t253172) ? t253172 : Value(object()); })}; invoke(t253170, NM(52), SITE(162980), t253171, uint32_t(1)); }); })); t253168.next();) { const Value t253169 = listOf(t253168.now()); Value id_102735 = element(t253169, 0.0); Value t_102736 = element(t253169, 1.0);
if ((({ double t253173 = (num(now4_102730) - num(t_102736)); (t253173 < G.AGAIN2_4870); }) && less(t_102736, now4_102730, 2))) {
(void)({ const Value t253174 = t_102736; put(get(self, NM(1973), SITE(162981)), id_102735, t253174); t253174; });
}
}
return undefined;
}
// function 152621
Value w18020(const Call& c) { (void)c;   const double low9_102876 = num(c.fn->held_()[0]);  Value c2_102894 = c[0]; 
return Value(less(get(c2_102894, NM(1083), SITE(163319)), Value((low9_102876 + 0.101)), 2));
}
// function 152733
Value w18061(const Call& c) { (void)c;     Value x_102981 = c[0]; Value y_102982 = c[1]; 
return Value((({ Value t253904 = get(element(x_102981, 1.0), NM(65), SITE(163525)); less(t253904, get(element(y_102982, 1.0), NM(65), SITE(163526)), 0); }) ? (-1.0) : 1.0));
}
// go4 152972
Value f18090(Value to_103076, double v_103077) { if (missing(v_103077)) v_103077 = 1.25; 
return made(SHAPE(2434), {to_103076, Value(v_103077)});
}
// function 153048
Value w18093(const Call& c) { (void)c;     Value a2_103090 = c[0]; 
return get(a2_103090, NM(2536), SITE(163947));
}
// stop2 155379
Value w18307(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_104366 = c.fn->held_()[0]; const Value foot8_104361 = c.fn->held_()[1];   
(void)({ const Value t257741 = self; invoke(t257741, NM(198), SITE(166896), nullptr, uint32_t(0)); });
return ((less(again4_104366, Value(0.0), 1) && less(foot8_104361, Value(0.05), 0)) ? made(SHAPE(2473), {Value(0.0), Value(0.0), Value(false), listed({TX(4815)}), again4_104366}) : null);
}
// function 157250
Value w18512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_105177 = c[0]; 
return ({ const Value t260362 = ({ Value t260361 = get(self, NM(3946), SITE(169880)); element(t260361, get(self, NM(1982), SITE(169881))); }); ({ const Value t260363[] = {glue({TX(14556), element(q2_105177, 0.0), TX(14156)})}; invoke(t260362, NM(2436), SITE(169882), t260363, uint32_t(1)); }); });
}
// put 157259
Value w18513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105178 = c[0]; Value j_105179 = c[1]; 
Value f3_105180 = ({ const Value t260364 = get(self, NM(349), SITE(169883)); ({ const Value t260365[] = {glue({TX(14556), n3_105178, TX(14156)})}; invoke(t260364, NM(2436), SITE(169884), t260365, uint32_t(1)); }); });
if (!truthy(f3_105180)) {
return undefined;
}
Value c2_105181 = ({ const Value t260366 = f3_105180; ({ const Value t260367[] = {TX(19)}; invoke(t260366, NM(2436), SITE(169885), t260367, uint32_t(1)); }); });
(void)({ const Value t260368 = get(j_105179, NM(4), SITE(169886)); set(c2_105181, NM(29), t260368, SITE(169887)); t260368; });
(void)({ const Value t260369 = get(j_105179, NM(202), SITE(169888)); set(c2_105181, NM(42), t260369, SITE(169889)); t260369; });
(void)({ const Value t260372 = ({ const Value t260370 = c2_105181; ({ const Value t260371[] = {TX(20)}; invoke(t260370, NM(43), SITE(169890), t260371, uint32_t(1)); }); }); ({ const Value t260373[] = {({ const Value t260374[] = {get(j_105179, NM(673), SITE(169891)), get(j_105179, NM(4), SITE(169892)), get(j_105179, NM(202), SITE(169893))}; construct(global(NM(1076), SITE(169894)), t260374, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t260372, NM(674), SITE(169895), t260373, uint32_t(3)); }); });
(void)({ const Value t260375 = null; set(j_105179, NM(673), t260375, SITE(169896)); t260375; });
(void)({ const Value t260376 = self; ({ const Value t260377[] = {f3_105180, j_105179}; invoke(t260376, NM(181), SITE(169897), t260377, uint32_t(2)); }); });
(void)({ const Value t260378 = get(f3_105180, NM(18), SITE(169898)); ({ const Value t260379[] = {TX(14557)}; invoke(t260378, NM(240), SITE(169899), t260379, uint32_t(1)); }); });
return undefined;
}
// none 158625
Value w18606(const Call& c) { (void)c;      
return TX(14686);
}
// then 158785
Value w18655(const Call& c) { (void)c;     Value x_105546 = c[0]; Value k_105547 = c[1]; 
return ({ Arr* t261217 = array(4); spread(t261217, (equal(k_105547, TX(14872)) ? listed({listed({TX(2859), TX(14878), TX(14879)}), listed({TX(2), TX(14880)}), listed({TX(2859), TX(14881), TX(14867)})}) : listed({listed({TX(2), TX(14882)}), listed({TX(2859), TX(14883), TX(14867)}), listed({TX(2859), TX(14884), TX(14867)})}))); t261217->push(listed({TX(1493), TX(223)})); t261217->push(listed({TX(2), TX(14885)})); t261217->push(listed({TX(14886), TX(14887), TX(14888)})); Value{t261217}; });
}
// tease 158821
Value w18666(const Call& c) { (void)c;      
return TX(14910);
}
// log 159273
Value w18795(const Call& c) { (void)c;     Value x_105684 = c[0]; Value k_105685 = c[1]; Value was_105686 = c[2]; 
return (truthy(was_105686) ? TX(15445) : TX(15446));
}
// log 159353
Value w18820(const Call& c) { (void)c;      
return TX(15561);
}
// function 160059
Value w18956(const Call& c) { (void)c;     Value x_105929 = c[0]; Value y_105930 = c[1]; 
return Value((num(x_105929) - num(y_105930)));
}
// function 160642
Value w19118(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106130 = c.fn->held_()[0];  Value c2_106131 = c[0]; 
return ({ const Value t262047 = ({ const Value t262044[] = {s2_106130, c2_106131}; call(G.fit2_5207, undefined, t262044, uint32_t(2)); }); !truthy(t262047) ? t262047 : ({ const Value t262045 = get(c2_106131, NM(1989), SITE(171444)); ({ const Value t262046[] = {Value(function(w19119, "", 1, {}, 2))}; invoke(t262045, NM(56), SITE(171445), t262046, uint32_t(1)); }); }); });
}
// function 160842
Value w19156(const Call& c) { (void)c;   const Value f3_106197 = c.fn->held_()[0];  Value y_106199 = c[0]; 
return Value(equal(get(y_106199, NM(201), SITE(171594)), f3_106197));
}
// function 161181
Value w19193(const Call& c) { (void)c;   const Value keep4_106329 = c.fn->held_()[0];  Value c2_106333 = c[0]; 
return ({ const Value t262781 = get(c2_106333, NM(2163), SITE(171952)); truthy(t262781) ? t262781 : Value((equal(c2_106333, keep4_106329) && (f5337(keep4_106329) < 1500.0))); });
}
// isThere 161720
Value w19264(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106490 = c[0]; Value q2_106491 = c[1]; Value car3_106492 = c[2]; 
return Value((((!!truthy(get(q2_106491, NM(1483), SITE(172452))) && ({ Value t263376 = ({ Value t263373; t263373 = ({ const Value t263374 = get(get(s2_106490, NM(2003), SITE(172453)), NM(2151), SITE(172454)); if (t263374.none()) goto L263372; get(t263374, NM(4), SITE(172455)); }); L263372: t263373; }); equal(t263376, ({ const Value t263375[] = {s2_106490}; call(G.stamp2_5142, undefined, t263375, uint32_t(1)); })); })) && ({ Value t263377 = get(get(get(s2_106490, NM(2003), SITE(172456)), NM(2151), SITE(172457)), NM(79), SITE(172458)); equal(t263377, get(q2_106491, NM(1483), SITE(172459))); })) && ({ Value t263378 = get(get(get(s2_106490, NM(2003), SITE(172460)), NM(2151), SITE(172461)), NM(970), SITE(172462)); equal(t263378, get(car3_106492, NM(50), SITE(172463))); })));
}
// function 162722
Value w19326(const Call& c) { (void)c;     Value c2_106623 = c[0]; 
return ({ const Value t263722 = get(c2_106623, NM(1992), SITE(172840)); !truthy(t263722) ? t263722 : Value(less(get(get(c2_106623, NM(1992), SITE(172841)), NM(12), SITE(172842)), Value(0.0), 1)); });
}
// function 163831
Value w19547(const Call& c) { (void)c;   const Value c2_107079 = c.fn->held_()[0];  Value p_107080 = c[0]; 
return ({ Value t265535 = get(c2_107079, NM(78), SITE(174833)); f5582(p_107080, Value(1.3), Value(0.95), t265535, get(c2_107079, NM(152), SITE(174834)), TX(2931)); });
}
// function 163871
Value w19559(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107108 = c.fn->held_()[0];  Value p2_107110 = c[0]; 
return ({ const Value t265609[] = {p2_107110, made(SHAPE(2643), {Value((num(get(c2_107108, NM(152), SITE(174913))) * 13.0)), get(c2_107108, NM(152), SITE(174914))})}; call(G.wallfan_1786, undefined, t265609, uint32_t(2)); });
}
// still 164547
Value w19685(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_7367;
}
// on3 164557
Value w19691(const Call& c) { (void)c;     Value t_107386 = c[0]; Value a2_107387 = c[1]; Value b_107388 = c[2]; 
return Value((less(t_107386, a2_107387, 3) && less(t_107386, b_107388, 0)));
}
// function 165318
Value w19758(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107589 = c.fn->held_()[0];  Value p_107590 = c[0]; 
return ({ const Value t266848[] = {p_107590, get(c2_107589, NM(152), SITE(175918)), get(c2_107589, NM(78), SITE(175919))}; call(G.stove_5395, undefined, t266848, uint32_t(3)); });
}
// bl 165339
Value f19768(Value q2_107608, double a2_107602, double R4_107603, Value p_107605) { Globals& G = *now_; 
double u_107609 = std::cos(num(add(Value(a2_107602), q2_107608))); double v_107610 = std::sin(num(add(Value(a2_107602), q2_107608))); double y_107611 = (v_107610 * 0.05); double e_107612 = (u_107609 * R4_107603); double th2_107613 = (0.035 + (0.03 * std::fabs(v_107610)));
(void)({ const Value t266883 = p_107605; ({ const Value t266884[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_107612 * 0.3)), Value(((y_107611 * 0.3) + (th2_107613 * 1.25)))}), listed({Value((e_107612 * 0.8)), Value(((y_107611 * 0.8) + th2_107613))}), listed({Value(e_107612), Value((y_107611 + (th2_107613 * 0.4)))}), listed({Value(e_107612), Value((y_107611 - (th2_107613 * 0.4)))}), listed({Value((e_107612 * 0.8)), Value(((y_107611 * 0.8) - th2_107613))}), listed({Value((e_107612 * 0.3)), Value(((y_107611 * 0.3) - (th2_107613 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_107610 > 0.0) ? TX(16617) : TX(16618))}; invoke(t266883, NM(253), SITE(175963), t266884, uint32_t(2)); }); });
(void)({ const Value t266885 = p_107605; ({ const Value t266886[] = {listed({listed({Value((e_107612 * 0.12)), Value((y_107611 * 0.1))}), listed({Value((e_107612 * 0.78)), Value((y_107611 * 0.78))})}), TX(16619), Value(0.008)}; invoke(t266885, NM(203), SITE(175964), t266886, uint32_t(3)); }); });
(void)({ const Value t266887 = p_107605; ({ const Value t266888[] = {listed({listed({Value((e_107612 * 0.86)), Value(((y_107611 * 0.86) + (th2_107613 * 0.8)))}), listed({Value(e_107612), Value((y_107611 + (th2_107613 * 0.4)))}), listed({Value(e_107612), Value((y_107611 - (th2_107613 * 0.4)))}), listed({Value((e_107612 * 0.86)), Value(((y_107611 * 0.86) - (th2_107613 * 0.8)))})}), G.BRASS_5386}; invoke(t266887, NM(253), SITE(175965), t266888, uint32_t(2)); }); });
return undefined;
}
// function 165597
Value w19805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107732 = c[0]; 
const Value t267098 = c2_107732; needObject(t267098); Value P15_107733 = get(t267098, NM(677), SITE(176148)); Value w_107734 = ({ const Value t267099[] = {TX(2968), get(P15_107733, NM(475), SITE(176149))}; construct(G.Way2_5353, t267099, uint32_t(2)); }); Value x_107735 = add(get(P15_107733, NM(157), SITE(176150)), Value(0.02));
(void)({ const Value t267104 = ({ const Value t267102 = ({ const Value t267100 = w_107734; ({ const Value t267101[] = {x_107735, Value(1.0)}; invoke(t267100, NM(958), SITE(176151), t267101, uint32_t(2)); }); }); ({ const Value t267103[] = {Value(1.0)}; invoke(t267102, NM(688), SITE(176152), t267103, uint32_t(1)); }); }); ({ const Value t267105[] = {TX(4163), Value(1.2), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t267104, NM(962), SITE(176153), t267105, uint32_t(3)); }); });
Value t0_107736 = get(w_107734, NM(152), SITE(176154));
(void)({ const Value t267116 = ({ const Value t267114 = ({ const Value t267112 = ({ const Value t267110 = ({ const Value t267108 = ({ const Value t267106 = w_107734; ({ const Value t267107[] = {TX(443), Value(2.4)}; invoke(t267106, NM(962), SITE(176155), t267107, uint32_t(2)); }); }); ({ const Value t267109[] = {TX(768), Value(2.4), made(SHAPE(122), {TX(717), TX(4154)})}; invoke(t267108, NM(962), SITE(176156), t267109, uint32_t(3)); }); }); ({ const Value t267111[] = {get(P15_107733, NM(475), SITE(176157)), Value(0.95), made(SHAPE(122), {TX(717), TX(4154)})}; invoke(t267110, NM(958), SITE(176158), t267111, uint32_t(3)); }); }); ({ const Value t267113[] = {Value(1.0)}; invoke(t267112, NM(688), SITE(176159), t267113, uint32_t(1)); }); }); ({ const Value t267115[] = {TX(856), Value(1.0)}; invoke(t267114, NM(962), SITE(176160), t267115, uint32_t(2)); }); }); invoke(t267116, NM(76), SITE(176161), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107734, NM(152), SITE(176162)), listed({listed({add(t0_107736, Value(2.6)), TX(2968), TX(16638)})}), listed({listed({t0_107736, TX(1307), Value(3.0), Value(0.8), add(t0_107736, Value(2.4))})}), Value(function(w19806, "at", 1, {w_107734, t0_107736, x_107735}, 2))});
}
// idle 165757
Value w19874(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_7379;
}
// function 165787
Value w19898(const Call& c) { (void)c;   Box* s2_107831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107831->v = Value(Jmod((num(s2_107831->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 166256
Value w19929(const Call& c) { (void)c;   const Value u_107918 = c.fn->held_()[0]; const Value c2_107916 = c.fn->held_()[1]; Box* n3_107917 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_107919 = c[0]; 
return ({ const Value t267654 = p_107919; ({ const Value t267655[] = {Value(({ double t267657 = (num(u_107918) * 0.5); (t267657 + (0.05 * std::sin(num(({ Value t267656 = get(c2_107916, NM(152), SITE(176606)); add(t267656, Value((num(n3_107917->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_107918) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_107918))))}; invoke(t267654, NM(239), SITE(176607), t267655, uint32_t(5)); }); });
}
// function 166881
Value w19981(const Call& c) { (void)c;   const Value d_108041 = c.fn->held_()[0];  Value p3_108060 = c[0]; 
(void)({ const Value t268140 = p3_108060; ({ const Value t268141[] = {TX(16773), f19976(listed({Value(110.0), Value(100.0), Value(54.0)}), d_108041)}; invoke(t268140, NM(247), SITE(176885), t268141, uint32_t(2)); }); });
(void)({ const Value t268142 = p3_108060; ({ const Value t268143[] = {Value(0.064), Value(0.015), Value(0.014), f19976(listed({Value(140.0), Value(140.0), Value(90.0)}), d_108041), Value(0.0)}; invoke(t268142, NM(142), SITE(176886), t268143, uint32_t(5)); }); });
(void)({ const Value t268144 = p3_108060; ({ const Value t268145[] = {TX(1832), Value(0.0), Value(0.008), Value(0.035), TX(4257)}; invoke(t268144, NM(152), SITE(176887), t268145, uint32_t(5)); }); });
return undefined;
}
// function 166907
Value w19988(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108073 = c[0]; 
const Value t268153 = c2_108073; needObject(t268153); Value P15_108074 = get(t268153, NM(677), SITE(176895)); Value V4_108075 = get(t268153, NM(560), SITE(176896)); Value X_108076 = get(t268153, NM(113), SITE(176897)); Value s2_108077 = get(t268153, NM(78), SITE(176898)); Value t_108078 = get(t268153, NM(152), SITE(176899)); Value tube7_108079 = ({ const Value t268154[] = {get(P15_108074, NM(220), SITE(176900)), TX(4275)}; call(G.has9_5476, undefined, t268154, uint32_t(2)); }); double o_108080 = (truthy(get(s2_108077, NM(4055), SITE(176902))) ? 0.0 : (truthy(get(s2_108077, NM(2287), SITE(176901))) ? ((std::sin((num(t_108078) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_108079)) {
{
for (Walk t268155(listed({Value((num(get(P15_108074, NM(159), SITE(176903))) - 1.15)), add(get(P15_108074, NM(159), SITE(176904)), Value(1.15))})); t268155.next();) { Value m3_108081 = t268155.now();
(void)({ const Value t268156 = get(c2_108073, NM(253), SITE(176905)); ({ const Value t268157[] = {({ const Value t268158[] = {m3_108081}; call(X_108076, undefined, t268158, uint32_t(1)); }), Value(({ Value t268160 = get(V4_108075, NM(118), SITE(176906)); (num(t268160) - ({ double t268159 = (G.HIGH8_5468 - 0.06); (t268159 * num(get(V4_108075, NM(163), SITE(176907)))); })); })), Value(function(w19989, "", 1, {Value(o_108080)}, 2))}; invoke(t268156, NM(54), SITE(176908), t268157, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t268161 = get(c2_108073, NM(253), SITE(176909)); ({ const Value t268162[] = {({ const Value t268163[] = {get(P15_108074, NM(286), SITE(176910))}; call(X_108076, undefined, t268163, uint32_t(1)); }), Value(({ Value t268165 = get(V4_108075, NM(118), SITE(176911)); (num(t268165) - ({ double t268164 = G.HIGH8_5468; (t268164 * num(get(V4_108075, NM(163), SITE(176912)))); })); })), Value(function(w19990, "", 1, {Value(o_108080), t_108078, s2_108077}, 2))}; invoke(t268161, NM(54), SITE(176913), t268162, uint32_t(3)); }); });
return undefined;
}
// function 167259
Value w20068(const Call& c) { (void)c;     Value c2_108271 = c[0]; 
return Value((less(get(c2_108271, NM(132), SITE(177354)), Value(1.0), 3) && less(get(c2_108271, NM(132), SITE(177355)), Value(4.0), 0)));
}
// function 167262
Value w20071(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167433
Value w20092(const Call& c) { (void)c;   const Value day17_108309 = c.fn->held_()[0];  Value p3_108323 = c[0]; 
(void)({ const Value t268894 = p3_108323; ({ const Value t268895[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_108309, Value(0.5), 1) ? TX(16834) : TX(16835)), Value(0.0)}; invoke(t268894, NM(253), SITE(177432), t268895, uint32_t(3)); }); });
(void)({ const Value t268896 = p3_108323; ({ const Value t268897[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4190), Value(0.0)}; invoke(t268896, NM(157), SITE(177433), t268897, uint32_t(6)); }); });
return undefined;
}
// offer 167803
Value w20156(const Call& c) { Globals& G = *now_; (void)c;     Value d_108519 = c[0]; 
return made(SHAPE(2689), {(truthy(({ const Value t269434[] = {d_108519}; call(G.kin3_5516, undefined, t269434, uint32_t(1)); })) ? TX(2876) : TX(2877)), listed({({ Obj* t269435 = object(6); copyInto(t269435, d_108519); t269435->put(NM(445), TX(2284)); t269435->put(NM(969), TX(3417)); t269435->put(NM(132), Value(18.4)); t269435->put(NM(519), Value(0.0)); t269435->put(NM(932), Value(function(w20157, "play", 1, {d_108519}, 0))); Value{t269435}; })})});
}
// glitter 168023
Value w20196(const Call& c) { (void)c;     Value p_108598 = c[0]; Value x_108599 = c[1]; Value u_108600 = c[2]; Value t_108601 = c[3]; 
(void)({ const Value t269611 = p_108598; ({ const Value t269612[] = {glue({TX(260), Value((num(x_108599) - (0.16 * num(u_108600)))), TX(16920), x_108599, TX(231), Value(0.03), TX(231), add(x_108599, Value((0.2 * num(u_108600)))), TX(16920), add(x_108599, Value(0.05)), TX(16934), Value((num(x_108599) - (0.16 * num(u_108600)))), TX(16922)}), TX(4478), Value(0.0)}; invoke(t269611, NM(247), SITE(177854), t269612, uint32_t(3)); }); });
{ double n3_108602 = 0.0;
for (; (n3_108602 < 16.0); (n3_108602 = (n3_108602 + 1.0))) {
{
Value a2_108603 = add(x_108599, Value(((((Jmod((n3_108602 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_108600))));
if ((std::sin(({ double t269614 = (num(t_108601) * 3.0); (t269614 + (n3_108602 * 2.0)); })) > (-0.2))) {
(void)({ const Value t269615 = p_108598; ({ const Value t269616[] = {a2_108603, Value((0.012 + ((Jmod((n3_108602 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_108602) & i32(1.0))) ? TX(16935) : TX(3839)), Value(0.0)}; invoke(t269615, NM(142), SITE(177855), t269616, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 169372
Value w20265(const Call& c) { (void)c;   const double a2_108785 = num(c.fn->held_()[0]);  Value p_108799 = c[0]; 
return ({ const Value t269903 = p_108799; ({ const Value t269904[] = {Value((a2_108785 - 0.7)), Value(0.0), Value(function(w20266, "", 1, {}, 2))}; invoke(t269903, NM(457), SITE(178060), t269904, uint32_t(3)); }); });
}
// function 169458
Value w20299(const Call& c) { (void)c;   const Value t_108882 = c.fn->held_()[0]; const Value t0_108880 = c.fn->held_()[1]; const double x_108878 = num(c.fn->held_()[2]);  Value p_108883 = c[0]; 
double u_108884 = std::fabs(std::sin(((num(t_108882) - num(t0_108880)) * 3.4)));
(void)({ const Value t270099 = p_108883; ({ const Value t270100[] = {listed({listed({Value((x_108878 + 0.14)), Value(1.9)}), listed({Value((x_108878 + 0.22)), Value((2.55 + (0.12 * u_108884)))})}), TX(2712), Value(0.028)}; invoke(t270099, NM(284), SITE(178231), t270100, uint32_t(3)); }); });
(void)({ const Value t270101 = p_108883; ({ const Value t270102[] = {listed({listed({Value((x_108878 + 0.14)), Value((2.55 + (0.12 * u_108884)))}), listed({Value((x_108878 + 0.32)), Value((2.55 + (0.12 * u_108884)))}), listed({Value((x_108878 + 0.3)), Value((2.72 + (0.12 * u_108884)))}), listed({Value((x_108878 + 0.16)), Value((2.72 + (0.12 * u_108884)))})}), TX(16958)}; invoke(t270101, NM(253), SITE(178232), t270102, uint32_t(2)); }); });
return undefined;
}
// function 169498
Value w20307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108912 = c[0]; 
const Value t270178 = c2_108912; needObject(t270178); Value P15_108913 = get(t270178, NM(677), SITE(178296)); Value G17_108914 = get(t270178, NM(451), SITE(178297)); Value r_108915 = get(get(G17_108914, NM(386), SITE(178298)), NM(157), SITE(178299)); double e_108916 = (num(get(P15_108913, NM(12), SITE(178300))) - 0.7); double a2_108917 = (({ Value t270179 = get(P15_108913, NM(159), SITE(178301)); (num(t270179) - (num(get(G17_108914, NM(59), SITE(178302))) / 2.0)); }) + 0.1); Value k_108918 = ({ const Value t270180[] = {TX(1048), Value(e_108916), made(SHAPE(935), {made(SHAPE(210), {Value(1.0)})})}; construct(G.Way2_5353, t270180, uint32_t(3)); }); Value h4_108919 = ({ const Value t270181[] = {TX(2969), get(P15_108913, NM(475), SITE(178303))}; construct(G.Way2_5353, t270181, uint32_t(2)); });
(void)({ const Value t270184 = ({ const Value t270182 = k_108918; ({ const Value t270183[] = {Value(a2_108917), Value(1.0)}; invoke(t270182, NM(958), SITE(178304), t270183, uint32_t(2)); }); }); ({ const Value t270185[] = {Value(1.0)}; invoke(t270184, NM(688), SITE(178305), t270185, uint32_t(1)); }); });
Value t0_108920 = get(k_108918, NM(152), SITE(178306));
(void)({ const Value t270190 = ({ const Value t270188 = ({ const Value t270186 = k_108918; ({ const Value t270187[] = {TX(886), Value(3.0)}; invoke(t270186, NM(962), SITE(178307), t270187, uint32_t(2)); }); }); ({ const Value t270189[] = {Value(e_108916), Value(1.2)}; invoke(t270188, NM(958), SITE(178308), t270189, uint32_t(2)); }); }); ({ const Value t270191[] = {Value(1.0)}; invoke(t270190, NM(76), SITE(178309), t270191, uint32_t(1)); }); });
Value t1_108921 = get(k_108918, NM(152), SITE(178310));
Value k2_108922 = ({ const Value t270192[] = {TX(1048), Value(e_108916), made(SHAPE(2716), {add(t1_108921, Value(1.0)), Value(1.0)})}; construct(G.Way2_5353, t270192, uint32_t(3)); });
(void)({ const Value t270195 = ({ const Value t270193 = k2_108922; ({ const Value t270194[] = {Value(a2_108917), Value(1.1)}; invoke(t270193, NM(958), SITE(178311), t270194, uint32_t(2)); }); }); ({ const Value t270196[] = {Value(1.0)}; invoke(t270195, NM(688), SITE(178312), t270196, uint32_t(1)); }); });
Value t2_108923 = get(k2_108922, NM(152), SITE(178313));
(void)({ const Value t270201 = ({ const Value t270199 = ({ const Value t270197 = k2_108922; ({ const Value t270198[] = {TX(886), Value(3.4)}; invoke(t270197, NM(962), SITE(178314), t270198, uint32_t(2)); }); }); ({ const Value t270200[] = {Value(e_108916), Value(1.2)}; invoke(t270199, NM(958), SITE(178315), t270200, uint32_t(2)); }); }); ({ const Value t270202[] = {Value(1.0)}; invoke(t270201, NM(76), SITE(178316), t270202, uint32_t(1)); }); });
(void)({ const Value t270215 = ({ const Value t270213 = ({ const Value t270211 = ({ const Value t270209 = ({ const Value t270207 = ({ const Value t270205 = ({ const Value t270203 = h4_108919; ({ const Value t270204[] = {t0_108920}; invoke(t270203, NM(975), SITE(178317), t270204, uint32_t(1)); }); }); ({ const Value t270206[] = {Value((-1.0))}; invoke(t270205, NM(688), SITE(178318), t270206, uint32_t(1)); }); }); ({ const Value t270208[] = {TX(856), Value(2.4)}; invoke(t270207, NM(962), SITE(178319), t270208, uint32_t(2)); }); }); ({ const Value t270210[] = {t2_108923}; invoke(t270209, NM(975), SITE(178320), t270210, uint32_t(1)); }); }); ({ const Value t270212[] = {Value((-1.0))}; invoke(t270211, NM(688), SITE(178321), t270212, uint32_t(1)); }); }); ({ const Value t270214[] = {TX(565), Value(2.6)}; invoke(t270213, NM(962), SITE(178322), t270214, uint32_t(2)); }); }); invoke(t270215, NM(76), SITE(178323), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(k2_108922, NM(152), SITE(178324)), listed({listed({add(t0_108920, Value(0.3)), TX(1048), TX(16961)}), listed({add(t2_108923, Value(1.0)), TX(2969), TX(16962)})}), listed({listed({Value(0.0), TX(4455), Value((-6.0)), Value(0.15), t0_108920}), listed({add(t1_108921, Value(1.0)), TX(4455), Value((-6.0)), Value(0.15), t2_108923})}), Value(function(w20308, "at", 1, {t1_108921, k_108918, k2_108922, h4_108919, r_108915, G17_108914, c2_108912}, 0))});
}
// at 169537
Value w20318(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108947 = c.fn->held_()[0]; const Value h4_108945 = c.fn->held_()[1]; const Value k_108944 = c.fn->held_()[2]; const double a2_108943 = num(c.fn->held_()[3]);  Value t_108948 = c[0]; 
Value f3_108949 = ({ const Value t270279[] = {Value(((num(t_108948) - num(t0_108947)) / 0.34))}; call(G.clamp43_5593, undefined, t270279, uint32_t(1)); }); double b_108950 = (less(t_108948, add(t0_108947, Value(0.34)), 1) ? ({ double t270280 = (std::fabs(std::sin((((num(t_108948) - num(t0_108947)) - 0.34) * 11.0))) * 0.16); (t270280 * std::exp(((-((num(t_108948) - num(t0_108947)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2677), {({ const Value t270281 = h4_108945; ({ const Value t270282[] = {t_108948}; invoke(t270281, NM(54), SITE(178372), t270282, uint32_t(1)); }); }), listed({({ const Value t270283 = k_108944; ({ const Value t270284[] = {t_108948}; invoke(t270283, NM(54), SITE(178373), t270284, uint32_t(1)); }); })}), (truthy(({ const Value t270285[] = {t_108948, t0_108947, add(t0_108947, Value(2.0))}; call(G.on9_5598, undefined, t270285, uint32_t(3)); })) ? listed({Value(function(w20319, "", 1, {Value(a2_108943), f3_108949, Value(b_108950)}, 2))}) : Value(array()))});
}
// function 169632
Value w20344(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109026 = c[0]; 
Value w_109027 = ({ const Value t270493[] = {TX(2969), get(get(c2_109026, NM(677), SITE(178539)), NM(475), SITE(178540))}; construct(G.Way2_5353, t270493, uint32_t(2)); });
(void)({ const Value t270500 = ({ const Value t270498 = ({ const Value t270496 = ({ const Value t270494 = w_109027; ({ const Value t270495[] = {Value((-1.0))}; invoke(t270494, NM(688), SITE(178541), t270495, uint32_t(1)); }); }); ({ const Value t270497[] = {TX(830), Value(5.4), made(SHAPE(119), {TX(68)})}; invoke(t270496, NM(962), SITE(178542), t270497, uint32_t(3)); }); }); ({ const Value t270499[] = {TX(1025), Value(2.0), made(SHAPE(122), {TX(4393), TX(516)})}; invoke(t270498, NM(962), SITE(178543), t270499, uint32_t(3)); }); }); invoke(t270500, NM(76), SITE(178544), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_109027, NM(152), SITE(178545)), listed({listed({Value(1.4), TX(2969), TX(16979)})}), Value(array()), Value(function(w20345, "at", 1, {w_109027}, 2))});
}
// function 169660
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value k_109057 = c[0]; 
return Value(equal(element(element(G.STORIES3_5601, k_109057), 0.0), TX(2969)));
}
// story2 169719
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value id_109074 = c[0]; Value c2_109075 = c[1]; 
return ({ Obj* t270564 = object(2); t270564->put(NM(50), id_109074); copyInto(t270564, ({ const Value t270565 = element(G.STORIES3_5601, id_109074); const Value t270566 = element(t270565, Value(1.0)); ({ const Value t270567[] = {c2_109075}; call(t270566, t270565, t270567, uint32_t(1)); }); })); Value{t270564}; });
}
// constructor 169775
Value w20382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270572 = c[0]; if (t270572.undef()) t270572 = ({ const Value t270573[] = {TX(14311), TX(13572)}; construct(global(NM(3348), SITE(178604)), t270573, uint32_t(2)); }); Value base10_109081 = t270572; Value t270574 = c[1]; if (t270574.undef()) t270574 = get(global(NM(14), SITE(178605)), NM(1306), SITE(178606)); Value rnd5_109082 = t270574; Value t270575 = c[2]; if (t270575.undef()) t270575 = TX(16981); Value file2_109083 = t270575; 
(void)({ const Value t270576 = base10_109081; set(self, NM(118), t270576, SITE(178607)); t270576; });
(void)({ const Value t270577 = file2_109083; set(self, NM(3853), t270577, SITE(178608)); t270577; });
(void)({ const Value t270578 = rnd5_109082; set(self, NM(1305), t270578, SITE(178609)); t270578; });
(void)({ const double t270579 = 1.0; set(self, NM(448), Value(t270579), SITE(178610)); t270579; });
(void)({ const double t270580 = 1.0; set(self, NM(2397), Value(t270580), SITE(178611)); t270580; });
(void)({ const Value t270581 = Value(array()); set(self, NM(4071), t270581, SITE(178612)); t270581; });
(void)({ const Value t270582 = Value(object()); set(self, NM(963), t270582, SITE(178613)); t270582; });
(void)({ const Value t270583 = construct(global(NM(422), SITE(178614)), nullptr, uint32_t(0)); set(self, NM(131), t270583, SITE(178615)); t270583; });
(void)({ const Value t270584 = Value(object()); set(self, NM(1307), t270584, SITE(178616)); t270584; });
(void)({ const Value t270585 = Value(object()); set(self, NM(1620), t270585, SITE(178617)); t270585; });
(void)({ const double t270586 = 0.0; set(self, NM(1592), Value(t270586), SITE(178618)); t270586; });
return self;
}
// function 170192
Value w20431(const Call& c) { (void)c;     Value a2_109224 = c[0]; Value b2_109225 = c[1]; 
return Value((num(a2_109224) - num(b2_109225)));
}
// function 170240
Value w20438(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_109257 = c[0]; 
return ({ const Value t271143 = get(self, NM(4075), SITE(179095)); ({ const Value t271144[] = {n4_109257}; invoke(t271143, NM(58), SITE(179096), t271144, uint32_t(1)); }); });
}
// base 172385
Value w20778(const Call& c) { Globals& G = *now_; (void)c;     Value p_110302 = c[0]; Value b_110303 = c[1]; Value d_110304 = c[2]; 
Value R4_110305 = ({ const Value t274151[] = {Value(77.0)}; call(G.rng7_5713, undefined, t274151, uint32_t(1)); }); Value l_110306 = ({ const Value t274152 = G.lot3_5749; ({ const Value t274153[] = {made(SHAPE(2419), {d_110304})}; invoke(t274152, NM(842), SITE(181705), t274153, uint32_t(1)); }); }); Value e_110307 = ({ const Value t274154 = G.lot3_5749; ({ const Value t274155[] = {l_110306}; invoke(t274154, NM(76), SITE(181706), t274155, uint32_t(1)); }); });
(void)({ const Value t274156[] = {p_110302, b_110303}; call(G.sky_5724, undefined, t274156, uint32_t(2)); });
{ Value a2_110310 = Value((num(element(b_110303, 0.0)) - 1.0));
for (; ({ Value t274159 = a2_110310; less(t274159, element(b_110303, 1.0), 0); }); (void)(a2_110310 = ({ Value t274157 = a2_110310; add(t274157, add(Value(3.1), call(R4_110305, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_110311 = (2.6 + (1.7 * num(call(R4_110305, undefined, nullptr, uint32_t(0))))); Value w_110312 = add(Value(2.5), call(R4_110305, undefined, nullptr, uint32_t(0)));
(void)({ const Value t274160 = p_110302; ({ const Value t274161[] = {a2_110310, Value(0.0), w_110312, Value(h4_110311), ({ Value t274162 = listed({TX(17207), TX(17208), TX(17209)}); element(t274162, double(i32((num(call(R4_110305, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t274160, NM(157), SITE(181707), t274161, uint32_t(6)); }); });
{ double y_110313 = 0.9;
for (; (y_110313 < (h4_110311 - 0.5)); (void)(y_110313 = (y_110313 + 0.8))) {
{ double q2_110314 = 0.25;
for (; ({ double t274165 = q2_110314; (t274165 < (num(w_110312) - 0.4)); }); (void)(q2_110314 = (q2_110314 + 0.62))) {
(void)({ const Value t274166 = p_110302; ({ const Value t274167[] = {({ Value t274168 = a2_110310; add(t274168, Value(q2_110314)); }), Value(y_110313), Value(0.3), Value(0.44), TX(17210), Value(0.0)}; invoke(t274166, NM(157), SITE(181708), t274167, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t274169 = p_110302; ({ const Value t274170[] = {element(b_110303, 0.0), Value(0.1), Value(({ Value t274171 = element(b_110303, 1.0); (num(t274171) - num(element(b_110303, 0.0))); })), Value(1.5), TX(17211), Value(0.0)}; invoke(t274169, NM(157), SITE(181709), t274170, uint32_t(6)); }); });
{ Value a2_110315 = element(b_110303, 0.0);
for (; ({ Value t274173 = a2_110315; less(t274173, element(b_110303, 1.0), 0); }); (void)(a2_110315 = add(a2_110315, Value(0.13)))) {
{
(void)({ const Value t274174 = p_110302; ({ const Value t274175[] = {listed({listed({a2_110315, Value(0.1)}), listed({add(a2_110315, Value(1.4)), Value(1.6)})}), TX(17212), Value(0.012)}; invoke(t274174, NM(203), SITE(181710), t274175, uint32_t(3)); }); });
(void)({ const Value t274176 = p_110302; ({ const Value t274177[] = {listed({listed({a2_110315, Value(0.1)}), listed({Value((num(a2_110315) - 1.4)), Value(1.6)})}), TX(17212), Value(0.012)}; invoke(t274176, NM(203), SITE(181711), t274177, uint32_t(3)); }); });
}
} }
{ double a2_110316 = std::ceil(num(element(b_110303, 0.0)));
for (; ({ double t274179 = a2_110316; less(Value(t274179), element(b_110303, 1.0), 0); }); (void)(a2_110316 = (a2_110316 + 2.4))) {
(void)({ const Value t274180 = p_110302; ({ const Value t274181[] = {Value(a2_110316), Value(0.0), Value(0.07), Value(1.72), TX(17213), Value(1.0)}; invoke(t274180, NM(157), SITE(181712), t274181, uint32_t(6)); }); });
} }
double H6_110308 = (num(get(element(l_110306, 3.0), NM(264), SITE(181713))) - 3.2);
(void)({ const Value t274182 = p_110302; ({ const Value t274183[] = {Value(H6_110308), Value(0.22), Value(3.4), Value(2.35), TX(17214)}; invoke(t274182, NM(157), SITE(181714), t274183, uint32_t(5)); }); });
{ double y_110317 = 0.45;
for (; (y_110317 < 2.5); (void)(y_110317 = (y_110317 + 0.2))) {
(void)({ const Value t274185 = p_110302; ({ const Value t274186[] = {listed({listed({Value(H6_110308), Value(y_110317)}), listed({Value((H6_110308 + 3.4)), Value(y_110317)})}), TX(17215), Value(0.012)}; invoke(t274185, NM(203), SITE(181715), t274186, uint32_t(3)); }); });
} }
(void)({ const Value t274187 = p_110302; ({ const Value t274188[] = {Value((H6_110308 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17216)}; invoke(t274187, NM(157), SITE(181716), t274188, uint32_t(5)); }); });
(void)({ const Value t274189 = p_110302; ({ const Value t274190[] = {Value((H6_110308 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4253)}; invoke(t274189, NM(157), SITE(181717), t274190, uint32_t(5)); }); });
(void)({ const Value t274191 = p_110302; ({ const Value t274192[] = {Value((H6_110308 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17205)}; invoke(t274191, NM(157), SITE(181718), t274192, uint32_t(5)); }); });
for (Walk t274193(listed({Value((H6_110308 + 0.2)), Value((H6_110308 + 2.9))})); t274193.next();) { Value a2_110318 = t274193.now();
(void)({ const Value t274194 = p_110302; ({ const Value t274195[] = {a2_110318, Value(0.0), Value(0.3), Value(0.24), TX(1682)}; invoke(t274194, NM(157), SITE(181719), t274195, uint32_t(5)); }); });
}
(void)({ const Value t274196 = p_110302; ({ const Value t274197[] = {TX(3930), Value((H6_110308 + 2.75)), Value(2.26), Value(0.16), TX(5531)}; invoke(t274196, NM(152), SITE(181720), t274197, uint32_t(5)); }); });
(void)({ const Value t274198[] = {p_110302, b_110303, Value(0.16), TX(17217), TX(17218), R4_110305, Value(14.0)}; call(G.wet6_5725, undefined, t274198, uint32_t(7)); });
for (Walk t274199(l_110306); t274199.next();) { Value a2_110319 = t274199.now();
{
(void)({ const Value t274200 = p_110302; ({ const Value t274201[] = {listed({listed({Value((({ Value t274202 = get(a2_110319, NM(264), SITE(181721)); (num(t274202) - (num(lengthOf(get(a2_110319, NM(1421), SITE(181722)), SITE(181723))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t274203 = get(a2_110319, NM(264), SITE(181724)); (num(t274203) - (num(lengthOf(get(a2_110319, NM(1421), SITE(181725)), SITE(181726))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17219), Value(0.05)}; invoke(t274200, NM(203), SITE(181727), t274201, uint32_t(3)); }); });
}
}
(void)({ const Value t274204 = p_110302; ({ const Value t274205[] = {element(b_110303, 0.0), Value((-1.05)), Value(({ Value t274206 = element(b_110303, 1.0); (num(t274206) - num(element(b_110303, 0.0))); })), Value(0.14), TX(17220), Value(1.0)}; invoke(t274204, NM(157), SITE(181728), t274205, uint32_t(6)); }); });
(void)({ const Value t274207 = p_110302; ({ const Value t274208[] = {element(b_110303, 0.0), Value(G.DEEP6_5716), Value(({ Value t274209 = element(b_110303, 1.0); (num(t274209) - num(element(b_110303, 0.0))); })), Value(((-1.05) - G.DEEP6_5716)), ({ const Value t274210 = p_110302; ({ const Value t274211[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5716), listed({Value(0.0), TX(17221)}), listed({Value(1.0), TX(5756)})}; invoke(t274210, NM(265), SITE(181729), t274211, uint32_t(6)); }); }), Value(0.0)}; invoke(t274207, NM(157), SITE(181730), t274208, uint32_t(6)); }); });
(void)({ const Value t274212[] = {p_110302, listed({listed({add(get(element(l_110306, 0.0), NM(264), SITE(181731)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_110306, 2.0), NM(264), SITE(181732))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_110306, 4.0), NM(264), SITE(181733)), Value((-0.4)), Value(0.8)}), listed({get(element(l_110306, 1.0), NM(264), SITE(181734)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_110306, 3.0), NM(264), SITE(181735)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_5726, undefined, t274212, uint32_t(2)); });
(void)({ const Value t274213 = l_110306; ({ const Value t274214[] = {Value(function(w20779, "", 2, {p_110302}, 2))}; invoke(t274213, NM(21), SITE(181736), t274214, uint32_t(1)); }); });
(void)({ const Value t274217 = ({ const Value t274215 = G.lot3_5749; ({ const Value t274216[] = {l_110306}; invoke(t274215, NM(916), SITE(181737), t274216, uint32_t(1)); }); }); ({ const Value t274218[] = {Value(function(w20780, "", 1, {p_110302}, 2))}; invoke(t274217, NM(21), SITE(181738), t274218, uint32_t(1)); }); });
Value X_110309 = ({ const Value t274219 = G.lot3_5749; ({ const Value t274220[] = {l_110306}; invoke(t274219, NM(406), SITE(181739), t274220, uint32_t(1)); }); });
for (Walk t274221(listed({Value((-1.15)), Value(1.15)})); t274221.next();) { Value a2_110324 = t274221.now();
(void)({ const Value t274222 = p_110302; ({ const Value t274223[] = {listed({listed({add(X_110309, a2_110324), Value(0.1)}), listed({add(X_110309, a2_110324), Value(2.75)})}), TX(1730), Value(0.11)}; invoke(t274222, NM(284), SITE(181740), t274223, uint32_t(3)); }); });
}
(void)({ const Value t274224 = p_110302; ({ const Value t274225[] = {Value((num(X_110309) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17222), G.INK17_5708, Value(0.06), Value(0.03)}; invoke(t274224, NM(157), SITE(181741), t274225, uint32_t(8)); }); });
(void)({ const Value t274226 = p_110302; ({ const Value t274227[] = {Value((num(X_110309) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17223), Value(0.0), Value(0.04)}; invoke(t274226, NM(157), SITE(181742), t274227, uint32_t(7)); }); });
return undefined;
}
// over 172442
Value w20789(const Call& c) { Globals& G = *now_; (void)c;     Value p_110339 = c[0]; Value c2_110340 = c[1]; 
Value l_110341 = ({ const Value t274262 = G.lot3_5749; ({ const Value t274263[] = {c2_110340}; invoke(t274262, NM(842), SITE(181770), t274263, uint32_t(1)); }); }); Value G17_110342 = ({ const Value t274264 = G.lot3_5749; ({ const Value t274265[] = {c2_110340}; invoke(t274264, NM(224), SITE(181771), t274265, uint32_t(1)); }); }); Value X_110343 = ({ const Value t274266 = G.lot3_5749; ({ const Value t274267[] = {l_110341}; invoke(t274266, NM(406), SITE(181772), t274267, uint32_t(1)); }); }); Value T5_110344 = get(c2_110340, NM(561), SITE(181773));
(void)({ const Value t274270 = ({ const Value t274268 = G.lot3_5749; ({ const Value t274269[] = {l_110341}; invoke(t274268, NM(916), SITE(181774), t274269, uint32_t(1)); }); }); ({ const Value t274271[] = {Value(function(w20790, "", 2, {c2_110340, p_110339}, 2))}; invoke(t274270, NM(21), SITE(181775), t274271, uint32_t(1)); }); });

(void)({ const Value t274272 = p_110339; ({ const Value t274273[] = {TX(17226), X_110343, Value(3.24), Value(0.43), f20792(listed({Value(255.0), Value(226.0), Value(150.0)}), G17_110342)}; invoke(t274272, NM(152), SITE(181776), t274273, uint32_t(5)); }); });
(void)({ const Value t274274 = p_110339; ({ const Value t274275[] = {TX(17227), X_110343, Value(2.86), Value(0.2), f20792(listed({Value(255.0), Value(240.0), Value(214.0)}), G17_110342), TX(11), Value(600.0)}; invoke(t274274, NM(152), SITE(181777), t274275, uint32_t(7)); }); });
if (less(G17_110342, Value(0.01), 1)) {
{
{ double i_110359 = 0.0;
for (; (i_110359 < 15.0); (i_110359 = (i_110359 + 1.0))) {
for (Walk t274277(listed({Value(2.67), Value(3.67)})); t274277.next();) { Value y_110360 = t274277.now();
(void)({ const Value t274278 = p_110339; ({ const Value t274279[] = {Value(({ double t274280 = (num(X_110343) - 1.62); (t274280 + (i_110359 * 0.2315)); })), y_110360, Value(0.034), f20792(listed({Value(255.0), Value(232.0), Value(170.0)}), G17_110342), Value(0.0)}; invoke(t274278, NM(142), SITE(181778), t274279, uint32_t(5)); }); });
}
} }
(void)({ const Value t274281 = p_110339; ({ const Value t274282[] = {X_110343, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G17_110342))), Value(1.3)}; invoke(t274281, NM(239), SITE(181779), t274282, uint32_t(6)); }); });
}
}
Value P15_110346 = ({ const Value t274283 = G.lot3_5749; ({ const Value t274284[] = {l_110341}; invoke(t274283, NM(916), SITE(181780), t274284, uint32_t(1)); }); }); Value cols2_110347 = listed({TX(4154), TX(17228), TX(17229), TX(17230)});
{ double n3_110361 = 0.0;
for (; ({ double t274286 = (n3_110361 + 1.0); less(Value(t274286), lengthOf(P15_110346, SITE(181781)), 0); }); (n3_110361 = (n3_110361 + 1.0))) {
{ double i_110362 = 1.0;
for (; (i_110362 < 14.0); (i_110362 = (i_110362 + 1.0))) {
{
double u_110363 = (i_110362 / 14.0); Value a2_110364 = ({ const Value t274288[] = {element(P15_110346, n3_110361), element(P15_110346, (n3_110361 + 1.0)), Value(u_110363)}; call(G.mix34_5710, undefined, t274288, uint32_t(3)); }); double y_110365 = (4.5 - (((0.62 * 4.0) * u_110363) * (1.0 - u_110363))); double o_110366 = ((({ double t274293 = (num(({ const Value t274289 = G.lot3_5749; ({ const Value t274290[] = {c2_110340, Value(n3_110361)}; invoke(t274289, NM(131), SITE(181782), t274290, uint32_t(2)); }); })) * (1.0 - u_110363)); Jmax(t274293, (num(({ const Value t274291 = G.lot3_5749; ({ const Value t274292[] = {c2_110340, Value((n3_110361 + 1.0))}; invoke(t274291, NM(131), SITE(181783), t274292, uint32_t(2)); }); })) * u_110363)); }) * 0.75) + 0.13); double w2_110367 = ({ double t274297 = (0.05 * std::sin(({ double t274295 = ({ double t274294 = (num(T5_110344) * 2.1); (t274294 + (i_110362 * 1.7)); }); (t274295 + n3_110361); }))); (t274297 + (0.03 * std::sin(({ double t274296 = (num(T5_110344) * 3.7); (t274296 + i_110362); })))); });
(void)({ Value t274302 = get(p_110339, NM(7), SITE(181785)); ({ const Value t274301 = ({ const Value t274299 = element(cols2_110347, Jmod(({ double t274298 = i_110362; (t274298 + n3_110361); }), 4.0)); ({ const Value t274300[] = {regex(TX(6758), "g"), Value(function(w20794, "", 1, {Value(o_110366)}, 2))}; invoke(t274299, NM(1570), SITE(181784), t274300, uint32_t(2)); }); }); set(t274302, NM(27), t274301, SITE(181786)); t274301; }); });
(void)({ const Value t274303 = get(p_110339, NM(7), SITE(181787)); invoke(t274303, NM(179), SITE(181788), nullptr, uint32_t(0)); });
(void)({ const Value t274304 = get(p_110339, NM(7), SITE(181789)); ({ const Value t274305[] = {Value((num(a2_110364) - 0.09)), Value(y_110365)}; invoke(t274304, NM(186), SITE(181790), t274305, uint32_t(2)); }); });
(void)({ const Value t274306 = get(p_110339, NM(7), SITE(181791)); ({ const Value t274307[] = {add(a2_110364, Value(0.09)), Value((y_110365 - 0.01))}; invoke(t274306, NM(185), SITE(181792), t274307, uint32_t(2)); }); });
(void)({ const Value t274308 = get(p_110339, NM(7), SITE(181793)); ({ const Value t274309[] = {add(a2_110364, Value(w2_110367)), Value((y_110365 - 0.26))}; invoke(t274308, NM(185), SITE(181794), t274309, uint32_t(2)); }); });
(void)({ const Value t274310 = get(p_110339, NM(7), SITE(181795)); invoke(t274310, NM(184), SITE(181796), nullptr, uint32_t(0)); });
(void)({ const Value t274311 = get(p_110339, NM(7), SITE(181797)); invoke(t274311, NM(181), SITE(181798), nullptr, uint32_t(0)); });
}
} }
} }
double H6_110348 = (num(get(element(l_110341, 3.0), NM(264), SITE(181799))) - 3.2); Value w_110349 = ({ const Value t274312[] = {get(c2_110340, NM(152), SITE(181800)), Value(0.5), Value(0.7)}; call(G.st_5712, undefined, t274312, uint32_t(3)); });
if (truthy(w_110349)) {
{
(void)({ const Value t274313 = p_110339; ({ const Value t274314[] = {w_110349, Value(function(w20795, "", 1, {Value(H6_110348)}, 2))}; invoke(t274313, NM(1025), SITE(181801), t274314, uint32_t(2)); }); });
}
}
(void)({ const Value t274315 = l_110341; ({ const Value t274316[] = {Value(function(w20796, "", 2, {c2_110340, p_110339}, 2))}; invoke(t274315, NM(21), SITE(181802), t274316, uint32_t(1)); }); });
return undefined;
}
// layout 172994
Value w20856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110546 = c[0]; Value h4_110547 = c[1]; 
(void)({ const Value t275048 = w_110546; set(self, NM(4), t275048, SITE(182381)); t275048; });
(void)({ const Value t275049 = h4_110547; set(self, NM(202), t275049, SITE(182382)); t275049; });
(void)({ const Value t275050 = global(NM(1151), SITE(182383)); set(self, NM(2659), t275050, SITE(182384)); t275050; });
double d_110548 = ({ const double t275052 = Jmin(2.0, num(({ const Value t275051 = global(NM(1151), SITE(182385)); truthy(t275051) ? t275051 : Value(1.0); }))); set(self, NM(3890), Value(t275052), SITE(182386)); t275052; });
(void)({ Value t275054 = get(self, NM(159), SITE(182387)); ({ const double t275053 = Jround((num(w_110546) * d_110548)); set(t275054, NM(29), Value(t275053), SITE(182388)); t275053; }); });
(void)({ Value t275056 = get(self, NM(159), SITE(182389)); ({ const double t275055 = Jround((num(h4_110547) * d_110548)); set(t275056, NM(42), Value(t275055), SITE(182390)); t275055; }); });
bool low9_110549 = ({ const bool t275057 = less(w_110546, Value((num(h4_110547) * 1.15)), 1); set(self, NM(478), Value(t275057), SITE(182391)); t275057; }); bool big3_110550 = ({ const bool t275058 = (less(w_110546, Value(1000.0), 1) && less(h4_110547, Value(620.0), 1)); set(self, NM(34), Value(t275058), SITE(182392)); t275058; }); Value A3_110551 = ({ const Value t275059 = get(self, NM(112), SITE(182393)); invoke(t275059, NM(11), SITE(182394), nullptr, uint32_t(0)); }); Value B13_110552 = ({ const Value t275060 = get(get(self, NM(112), SITE(182395)), NM(3612), SITE(182396)); invoke(t275060, NM(11), SITE(182397), nullptr, uint32_t(0)); }); double l_110553 = Jmax(0.0, ({ Value t275061 = get(B13_110552, NM(12), SITE(182398)); (num(t275061) - num(get(A3_110551, NM(12), SITE(182399)))); })); double W9_110554 = ({ double t275062 = (num(w_110546) - l_110553); Jmin(t275062, num(get(B13_110552, NM(29), SITE(182400)))); }); double b_110555 = Jmax(0.0, ({ Value t275063 = get(A3_110551, NM(1946), SITE(182401)); (num(t275063) - num(get(B13_110552, NM(1946), SITE(182402)))); })); double col_110556 = (W9_110554 / 3.0); Value L3_110557 = ({ const Value t275064 = Value(object()); set(self, NM(191), t275064, SITE(182403)); t275064; });
double foot8_110558 = (b_110555 + (low9_110549 ? (big3_110550 ? 56.0 : 30.0) : 88.0)); double lab2_110559 = (low9_110549 ? 40.0 : 48.0);
(void)({ const double t275065 = (low9_110549 ? Jmin(((col_110556 * 0.5) / 0.16), (num(h4_110547) * 1.2)) : Jmin(((col_110556 * 0.75) / 0.16), (num(h4_110547) * 0.95))); set(L3_110557, NM(163), Value(t275065), SITE(182404)); t275065; });
double thing2_110560 = ({ double t275066 = (0.2 * G.F5_5769); (t275066 * num(get(L3_110557, NM(163), SITE(182405)))); });
(void)({ const double t275067 = ((((num(h4_110547) - foot8_110558) - lab2_110559) - (low9_110549 ? 8.0 : 4.0)) - (thing2_110560 / 2.0)); set(L3_110557, NM(1098), Value(t275067), SITE(182406)); t275067; });
(void)({ const double t275068 = (num(get(L3_110557, NM(1098), SITE(182407))) - (thing2_110560 / 2.0)); set(L3_110557, NM(13), Value(t275068), SITE(182408)); t275068; });
(void)({ const double t275069 = (low9_110549 ? (0.075 * num(get(L3_110557, NM(163), SITE(182409)))) : (0.118 * num(get(L3_110557, NM(163), SITE(182410))))); set(L3_110557, NM(942), Value(t275069), SITE(182411)); t275069; });
(void)({ const double t275071 = Jround((({ Value t275070 = get(L3_110557, NM(13), SITE(182412)); (num(t275070) - num(get(L3_110557, NM(942), SITE(182413)))); }) - (low9_110549 ? 6.0 : 12.0))); set(L3_110557, NM(561), Value(t275071), SITE(182414)); t275071; });
if (!low9_110549) {
(void)({ const double t275073 = ({ Value t275072 = get(L3_110557, NM(561), SITE(182415)); Jmin(num(t275072), Jround((num(h4_110547) * 0.63))); }); set(L3_110557, NM(561), Value(t275073), SITE(182416)); t275073; });
}
(void)({ const Value t275076 = ({ const Value t275074 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t275075[] = {Value(function(w20857, "", 1, {Value(l_110553), Value(col_110556), Value(low9_110549)}, 2))}; invoke(t275074, NM(16), SITE(182417), t275075, uint32_t(1)); }); }); set(L3_110557, NM(1099), t275076, SITE(182418)); t275076; });
if (low9_110549) {
{
double x_110562 = Jmax(226.0, (W9_110554 * 0.235));
(void)({ const double t275077 = (l_110553 + (W9_110554 * 0.955)); set(L3_110557, NM(2246), Value(t275077), SITE(182419)); t275077; });
(void)({ const Value t275078 = made(SHAPE(1985), {Value((l_110553 + x_110562)), Value((big3_110550 ? 34.0 : 14.0)), Value(((W9_110554 - x_110562) - (big3_110550 ? 44.0 : 20.0))), Value((num(get(L3_110557, NM(561), SITE(182420))) - (big3_110550 ? 90.0 : 34.0)))}); set(L3_110557, NM(2746), t275078, SITE(182421)); t275078; });
double cw_110563 = Jmin(Jmin((big3_110550 ? 190.0 : 118.0), ((num(get(L3_110557, NM(561), SITE(182422))) - 78.0) / 1.42)), (x_110562 - 40.0));
(void)({ const Value t275079 = made(SHAPE(2788), {Value((l_110553 + (big3_110550 ? 24.0 : 18.0))), Value(58.0), Value(cw_110563)}); set(L3_110557, NM(1159), t275079, SITE(182423)); t275079; });
(void)({ const Value t275080 = made(SHAPE(2789), {Value((l_110553 + Jmin((x_110562 - (big3_110550 ? 60.0 : 40.0)), (((18.0 + cw_110563) + (((x_110562 - 18.0) - cw_110563) / 2.0)) - 4.0)))), Value((58.0 + (cw_110563 * 0.32))), Value(Jmin(26.0, (((x_110562 - cw_110563) - 40.0) / 2.3)))}); set(L3_110557, NM(2075), t275080, SITE(182424)); t275080; });
(void)({ const Value t275081 = made(SHAPE(2789), {Value((num(w_110546) * 0.5)), Value((big3_110550 ? 86.0 : 44.0)), Value((big3_110550 ? 74.0 : 50.0))}); set(L3_110557, NM(286), t275081, SITE(182425)); t275081; });
}
} else {
{
double pw_110564 = (num(w_110546) * 0.63); double ph_110565 = ({ double t275083 = (num(get(L3_110557, NM(561), SITE(182426))) * 0.56); Jmax(t275083, (({ Value t275082 = get(L3_110557, NM(561), SITE(182427)); (num(t275082) - Jmax(116.0, (num(get(L3_110557, NM(561), SITE(182428))) * 0.3))); }) - 30.0)); }); double y_110566 = ((num(get(L3_110557, NM(561), SITE(182429))) - 32.0) - ph_110565);
(void)({ const Value t275084 = made(SHAPE(1985), {Value(16.0), Value(y_110566), Value(pw_110564), Value(ph_110565)}); set(L3_110557, NM(2746), t275084, SITE(182430)); t275084; });
double cw_110567 = (((num(w_110546) - pw_110564) - 16.0) - 30.0);
(void)({ const Value t275085 = made(SHAPE(2788), {Value(((num(w_110546) - cw_110567) - 10.0)), Value((y_110566 + Jmax(0.0, ((ph_110565 * 0.5) - (cw_110567 * 0.5))))), Value(cw_110567)}); set(L3_110557, NM(1159), t275085, SITE(182431)); t275085; });
(void)({ const Value t275086 = made(SHAPE(2789), {Value(((num(w_110546) - 10.0) - (cw_110567 / 2.0))), Value(((y_110566 + Jmax(0.0, ((ph_110565 * 0.5) - (cw_110567 * 0.5)))) - (cw_110567 * 0.62))), Value((cw_110567 * 0.36))}); set(L3_110557, NM(2075), t275086, SITE(182432)); t275086; });
(void)({ const Value t275087 = made(SHAPE(2789), {Value((num(w_110546) * 0.57)), Value(Jmin((y_110566 - 14.0), (y_110566 * 0.8))), Value(Jmin(56.0, (num(w_110546) * 0.12)))}); set(L3_110557, NM(286), t275087, SITE(182433)); t275087; });
}
}
(void)({ const double t275088 = (low9_110549 ? (num(get(get(L3_110557, NM(2746), SITE(182434)), NM(202), SITE(182435))) / 1.05) : (num(get(get(L3_110557, NM(2746), SITE(182436)), NM(4), SITE(182437))) / 1.12)); set(L3_110557, NM(445), Value(t275088), SITE(182438)); t275088; });
(void)({ const double t275089 = (low9_110549 ? 1.0 : ((num(w_110546) / num(get(get(L3_110557, NM(2746), SITE(182439)), NM(4), SITE(182440)))) * 1.03)); set(L3_110557, NM(2), Value(t275089), SITE(182441)); t275089; });
(void)({ const double t275091 = (low9_110549 ? (num(get(get(L3_110557, NM(2746), SITE(182442)), NM(202), SITE(182443))) / 4.85) : ({ double t275090 = (num(w_110546) / 7.4); Jmin(t275090, ((num(get(L3_110557, NM(561), SITE(182444))) - 16.0) / 6.9)); })); set(L3_110557, NM(4115), Value(t275091), SITE(182445)); t275091; });
(void)({ const double t275093 = ({ Value t275092 = (low9_110549 ? get(get(L3_110557, NM(2746), SITE(182446)), NM(4), SITE(182447)) : w_110546); (num(t275092) / num(get(L3_110557, NM(4115), SITE(182448)))); }); set(L3_110557, NM(187), Value(t275093), SITE(182449)); t275093; });
(void)({ const double t275094 = (low9_110549 ? 0.85 : 1.35); set(L3_110557, NM(1717), Value(t275094), SITE(182450)); t275094; });
(void)({ const double t275095 = (low9_110549 ? 1.0 : 0.74); set(L3_110557, NM(362), Value(t275095), SITE(182451)); t275095; });
(void)({ const double t275096 = (low9_110549 ? 0.5 : 0.8); set(L3_110557, NM(683), Value(t275096), SITE(182452)); t275096; });
(void)({ const double t275101 = ({ Value t275100 = ({ Value t275097 = get(get(L3_110557, NM(2746), SITE(182453)), NM(8), SITE(182454)); add(t275097, get(get(L3_110557, NM(2746), SITE(182455)), NM(202), SITE(182456))); }); (num(t275100) - ({ double t275099 = ({ Value t275098 = add(get(L3_110557, NM(1717), SITE(182457)), Value(1.6)); (num(t275098) * num(get(L3_110557, NM(4115), SITE(182458)))); }); (t275099 * num(get(L3_110557, NM(362), SITE(182459)))); })); }); set(L3_110557, NM(2533), Value(t275101), SITE(182460)); t275101; });
(void)({ const Value t275102 = Value(object()); set(self, NM(4109), t275102, SITE(182461)); t275102; });
(void)({ const Value t275103 = get(get(self, NM(112), SITE(182462)), NM(18), SITE(182463)); ({ const Value t275104[] = {TX(212), Value(low9_110549)}; invoke(t275103, NM(19), SITE(182464), t275104, uint32_t(2)); }); });
(void)({ const Value t275105 = get(get(self, NM(112), SITE(182465)), NM(18), SITE(182466)); ({ const Value t275106[] = {TX(3338), Value(big3_110550)}; invoke(t275105, NM(19), SITE(182467), t275106, uint32_t(2)); }); });
(void)({ Value t275108 = get(get(self, NM(2164), SITE(182468)), NM(22), SITE(182469)); ({ const Value t275107 = add(Value((foot8_110558 - b_110555)), TX(8)); set(t275108, NM(42), t275107, SITE(182470)); t275107; }); });
(void)({ const Value t275109 = listed({TX(3097), TX(3095), TX(3096)}); ({ const Value t275110[] = {Value(function(w20858, "", 2, {L3_110557, Value(low9_110549), Value(l_110553), Value(col_110556), h4_110547, Value(foot8_110558), self}, 2))}; invoke(t275109, NM(21), SITE(182471), t275110, uint32_t(1)); }); });
return undefined;
}
// glass 173307
Value w20875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V4_110723 = c[0]; 
const Value t275538 = self; needObject(t275538); Value x_110724 = get(t275538, NM(7), SITE(182910)); Value T5_110725 = get(t275538, NM(561), SITE(182911)); double s2_110726 = ({ Value t275539 = get(get(self, NM(1376), SITE(182912)), NM(78), SITE(182913)); (num(t275539) * (truthy(get(self, NM(34), SITE(182914))) ? 1.5 : 1.0)); }); Value R4_110727 = ({ const Value t275541 = self; Value t275540 = get(t275541, NM(1895), SITE(182915)); if (!truthy(t275540)) { t275540 = ({ const Value t275542 = global(NM(174), SITE(182917)); ({ const Value t275543[] = {made(SHAPE(12), {Value(150.0)}), Value(function(w20876, "", 2, {}, 2))}; invoke(t275542, NM(130), SITE(182918), t275543, uint32_t(2)); }); }); set(t275541, NM(1895), t275540, SITE(182916)); } t275540; }); double n3_110728 = Jmin(150.0, Jround((({ Value t275544 = get(get(get(self, NM(191), SITE(182919)), NM(2746), SITE(182920)), NM(4), SITE(182921)); (num(t275544) * num(get(get(get(self, NM(191), SITE(182922)), NM(2746), SITE(182923)), NM(202), SITE(182924)))); }) / 850.0))); double rest5_110729 = (1.0 - num(get(get(self, NM(1376), SITE(182925)), NM(568), SITE(182926))));
if ((rest5_110729 > 0.02)) {
{
Value X_110732 = ({ Value t275545 = get(V4_110723, NM(7), SITE(182927)); add(t275545, Value((num(get(V4_110723, NM(4), SITE(182928))) * 0.62))); }); Value Y_110733 = ({ Value t275546 = get(V4_110723, NM(8), SITE(182929)); add(t275546, Value((num(get(V4_110723, NM(202), SITE(182930))) * 0.2))); });
(void)({ double t275547 = (num(get(V4_110723, NM(4), SITE(182931))) * 0.2); double t275548 = (num(get(V4_110723, NM(4), SITE(182932))) * 0.15); f1852(x_110724, X_110732, Y_110733, Value(t275547), Value(t275548), G.WARM27_5771, Value((0.17 * rest5_110729))); });
(void)({ Value t275549 = add(Y_110733, Value(5.0)); f1852(x_110724, X_110732, t275549, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_110729))); });
}
}
(void)({ const Value t275550 = TX(17346); set(x_110724, NM(27), t275550, SITE(182933)); t275550; });
(void)({ const Value t275551 = x_110724; invoke(t275551, NM(179), SITE(182934), nullptr, uint32_t(0)); });
{ double i_110734 = 0.0;
for (; (i_110734 < n3_110728); (i_110734 = (i_110734 + 1.0))) {
{
const Value t275553 = listOf(element(R4_110727, i_110734)); Value a2_110735 = element(t275553, 0.0); Value b_110736 = element(t275553, 1.0); Value r_110737 = element(t275553, 2.0); Value X_110738 = ({ Value t275554 = get(V4_110723, NM(7), SITE(182935)); add(t275554, Value((num(a2_110735) * num(get(V4_110723, NM(4), SITE(182936)))))); }); Value Y_110739 = ({ Value t275555 = get(V4_110723, NM(8), SITE(182937)); add(t275555, Value((num(b_110736) * num(get(V4_110723, NM(202), SITE(182938)))))); });
(void)({ const Value t275556 = x_110724; ({ const Value t275557[] = {add(X_110738, Value((num(r_110737) * s2_110726))), Y_110739}; invoke(t275556, NM(186), SITE(182939), t275557, uint32_t(2)); }); });
(void)({ const Value t275558 = x_110724; ({ const Value t275559[] = {X_110738, Y_110739, Value((num(r_110737) * s2_110726)), Value(((num(r_110737) * s2_110726) * 1.2)), Value(0.0), Value(0.0), G.TAU83_5763}; invoke(t275558, NM(180), SITE(182940), t275559, uint32_t(7)); }); });
}
} }
(void)({ const Value t275560 = x_110724; invoke(t275560, NM(181), SITE(182941), nullptr, uint32_t(0)); });
(void)({ const Value t275561 = TX(17347); set(x_110724, NM(27), t275561, SITE(182942)); t275561; });
(void)({ const Value t275562 = x_110724; invoke(t275562, NM(179), SITE(182943), nullptr, uint32_t(0)); });
{ double i_110740 = 0.0;
for (; (i_110740 < n3_110728); (i_110740 = (i_110740 + 1.0))) {
{
const Value t275564 = listOf(element(R4_110727, i_110740)); Value a2_110741 = element(t275564, 0.0); Value b_110742 = element(t275564, 1.0); Value r_110743 = element(t275564, 2.0); Value X_110744 = ({ Value t275565 = get(V4_110723, NM(7), SITE(182944)); add(t275565, Value((num(a2_110741) * num(get(V4_110723, NM(4), SITE(182945)))))); }); Value Y_110745 = ({ Value t275567 = ({ Value t275566 = get(V4_110723, NM(8), SITE(182946)); add(t275566, Value((num(b_110742) * num(get(V4_110723, NM(202), SITE(182947)))))); }); add(t275567, Value(((num(r_110743) * s2_110726) * 0.5))); });
(void)({ const Value t275568 = x_110724; ({ const Value t275569[] = {add(X_110744, Value(((num(r_110743) * s2_110726) * 0.62))), Y_110745}; invoke(t275568, NM(186), SITE(182948), t275569, uint32_t(2)); }); });
(void)({ const Value t275570 = x_110724; ({ const Value t275571[] = {X_110744, Y_110745, Value(((num(r_110743) * s2_110726) * 0.62)), Value(((num(r_110743) * s2_110726) * 0.45)), Value(0.0), Value(0.0), G.TAU83_5763}; invoke(t275570, NM(180), SITE(182949), t275571, uint32_t(7)); }); });
}
} }
(void)({ const Value t275572 = x_110724; invoke(t275572, NM(181), SITE(182950), nullptr, uint32_t(0)); });
{ Box* j_110746 = box(Value(0.0));
for (bool t275573 = false;; t275573 = true) { if (t275573) { j_110746 = box(j_110746->v); (j_110746->v = Value((num(j_110746->v) + 1.0)));
 } if (!({ Value t275574 = j_110746->v; less(t275574, Value((truthy(get(self, NM(478), SITE(182951))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t275575 = listOf(f62(T5_110725, Value(0.075), j_110746->v, Value(5.0))); Value u_110747 = element(t275575, 0.0); Value r_110748 = element(t275575, 1.0); double y_110749 = ((num(u_110747) * 1.15) - 0.06); double go4_110750 = ({ double t275577 = (y_110749 + (0.022 * std::sin(num(({ double t275576 = (num(u_110747) * 41.0); add(Value(t275576), j_110746->v); }))))); (t275577 + (0.012 * std::sin((num(u_110747) * 97.0)))); }); double q2_110752 = ((1.7 + (1.1 * num(({ const Value t275578[] = {Value(2.0)}; call(r_110748, undefined, t275578, uint32_t(1)); })))) * s2_110726);
{ double e_110754 = 0.0;
for (; (e_110754 < 7.0); (e_110754 = (e_110754 + 1.0))) {
{
double v0_110755 = (go4_110750 - (e_110754 * 0.032)); double v1_110756 = (v0_110755 - 0.032);
(void)({ const Value t275580 = glue({TX(17344), Value((0.24 * (1.0 - (e_110754 / 7.0)))), TX(22)}); set(x_110724, NM(178), t275580, SITE(182952)); t275580; });
(void)({ const double t275581 = ((q2_110752 * 0.7) * (1.0 - (e_110754 * 0.08))); set(x_110724, NM(182), Value(t275581), SITE(182953)); t275581; });
(void)({ const Value t275582 = x_110724; invoke(t275582, NM(179), SITE(182954), nullptr, uint32_t(0)); });
(void)({ const Value t275583 = x_110724; ({ const Value t275584[] = {f20877(v0_110755, V4_110723, r_110748, j_110746, s2_110726), ({ Value t275585 = get(V4_110723, NM(8), SITE(182955)); add(t275585, Value((v0_110755 * num(get(V4_110723, NM(202), SITE(182956)))))); })}; invoke(t275583, NM(186), SITE(182957), t275584, uint32_t(2)); }); });
(void)({ const Value t275586 = x_110724; ({ const Value t275587[] = {f20877(v1_110756, V4_110723, r_110748, j_110746, s2_110726), ({ Value t275588 = get(V4_110723, NM(8), SITE(182958)); add(t275588, Value((v1_110756 * num(get(V4_110723, NM(202), SITE(182959)))))); })}; invoke(t275586, NM(185), SITE(182960), t275587, uint32_t(2)); }); });
(void)({ const Value t275589 = x_110724; invoke(t275589, NM(183), SITE(182961), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t275590 = TX(17348); set(x_110724, NM(27), t275590, SITE(182962)); t275590; });
(void)({ const Value t275591 = x_110724; invoke(t275591, NM(179), SITE(182963), nullptr, uint32_t(0)); });
(void)({ const Value t275592 = x_110724; ({ const Value t275593[] = {f20877(go4_110750, V4_110723, r_110748, j_110746, s2_110726), ({ Value t275594 = get(V4_110723, NM(8), SITE(182964)); add(t275594, Value((go4_110750 * num(get(V4_110723, NM(202), SITE(182965)))))); }), Value(q2_110752), Value((q2_110752 * 1.5)), Value(0.0), Value(0.0), G.TAU83_5763}; invoke(t275592, NM(180), SITE(182966), t275593, uint32_t(7)); }); });
(void)({ const Value t275595 = x_110724; invoke(t275595, NM(181), SITE(182967), nullptr, uint32_t(0)); });
(void)({ const Value t275596 = TX(17349); set(x_110724, NM(27), t275596, SITE(182968)); t275596; });
(void)({ const Value t275597 = x_110724; invoke(t275597, NM(179), SITE(182969), nullptr, uint32_t(0)); });
(void)({ const Value t275598 = x_110724; ({ const Value t275599[] = {f20877(go4_110750, V4_110723, r_110748, j_110746, s2_110726), add(({ Value t275600 = get(V4_110723, NM(8), SITE(182970)); add(t275600, Value((go4_110750 * num(get(V4_110723, NM(202), SITE(182971)))))); }), Value((q2_110752 * 0.7))), Value((q2_110752 * 0.6)), Value((q2_110752 * 0.5)), Value(0.0), Value(0.0), G.TAU83_5763}; invoke(t275598, NM(180), SITE(182972), t275599, uint32_t(7)); }); });
(void)({ const Value t275601 = x_110724; invoke(t275601, NM(181), SITE(182973), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// plant 173351
Value w20878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275612 = self; needObject(t275612); Value x_110757 = get(t275612, NM(7), SITE(182978)); Value L3_110758 = get(t275612, NM(191), SITE(182979)); Value T5_110759 = get(t275612, NM(561), SITE(182980)); Value P15_110760 = get(L3_110758, NM(2746), SITE(182981)); Value r_110761 = get(L3_110758, NM(445), SITE(182982)); Value p_110762 = ({ const Value t275613[] = {x_110757, r_110761}; construct(G.Pen5_5762, t275613, uint32_t(2)); });
(void)({ const Value t275614 = p_110762; ({ const Value t275615[] = {Value(({ Value t275618 = ({ Value t275616 = get(P15_110760, NM(7), SITE(182983)); add(t275616, get(P15_110760, NM(4), SITE(182984))); }); (num(t275618) - (num(r_110761) * (({ Value t275617 = get(get(L3_110758, NM(2746), SITE(182985)), NM(4), SITE(182986)); less(t275617, Value((num(get(get(L3_110758, NM(2746), SITE(182987)), NM(202), SITE(182988))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t275620 = ({ Value t275619 = get(P15_110760, NM(8), SITE(182989)); add(t275619, get(P15_110760, NM(202), SITE(182990))); }); add(t275620, Value((num(r_110761) * 0.046))); }), Value(function(w20879, "", 1, {T5_110759}, 2))}; invoke(t275614, NM(54), SITE(182991), t275615, uint32_t(3)); }); });
return undefined;
}
// function 173588
Value w20928(const Call& c) { (void)c;   const double w_110959 = num(c.fn->held_()[0]); const double h4_110960 = num(c.fn->held_()[1]); const Value col_110989 = c.fn->held_()[2]; const Value more7_110991 = c.fn->held_()[3];  Value p2_110993 = c[0]; 
(void)({ const Value t276055 = p2_110993; ({ const Value t276056[] = {Value(((-w_110959) / 2.0)), Value(((-h4_110960) / 2.0)), Value(w_110959), Value(h4_110960), col_110989, Value(1.0), Value(0.0), Value(0.001)}; invoke(t276055, NM(157), SITE(183250), t276056, uint32_t(8)); }); });
(void)({ Value t276058; t276058 = ({ const Value t276059 = more7_110991; if (t276059.none()) goto L276057; ({ const Value t276060[] = {p2_110993}; call(t276059, undefined, t276060, uint32_t(1)); }); }); L276057: t276058; });
return undefined;
}
// skip 173766
Value w20954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(963), SITE(183316)))) {
return Value(false);
}
(void)({ Value t276161; t276161 = ({ const Value t276162 = get(get(self, NM(3625), SITE(183317)), NM(943), SITE(183318)); if (t276162.none()) goto L276160; invoke(t276162, NM(4076), SITE(183319), nullptr, uint32_t(0)); }); L276160: t276161; });
(void)({ const Value t276163 = get(get(self, NM(677), SITE(183320)), NM(76), SITE(183321)); set(self, NM(152), t276163, SITE(183322)); t276163; });
(void)({ const bool t276164 = true; set(self, NM(1309), Value(t276164), SITE(183323)); t276164; });
(void)({ const Value t276165 = self; invoke(t276165, NM(1888), SITE(183324), nullptr, uint32_t(0)); });
return Value(true);
}
// cell2 174142
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value n3_111216 = c[0]; 
const Value t276716 = listOf(G.CAL_5823); Value x_111217 = element(t276716, 0.0); Value w_111218 = element(t276716, 2.0); double W9_111219 = ((0.92 / 4.0) * num(w_111218)); double H6_111220 = ((1.06 / 5.0) * num(w_111218));
return listed({({ Value t276717 = add(x_111217, Value((0.04 * num(w_111218)))); add(t276717, Value(((Jmod(num(n3_111216), 4.0) + 0.5) * W9_111219))); }), Value(({ double t276720 = ({ Value t276719 = ({ Value t276718 = element(G.CAL_5823, 1.0); add(t276718, Value((1.42 * num(w_111218)))); }); (num(t276719) - (0.32 * num(w_111218))); }); (t276720 - ((double(i32((num(n3_111216) / 4.0)) | i32(0.0)) + 0.5) * H6_111220)); })), Value(W9_111219), Value(H6_111220)});
}
// bar2 174625
Value w21067(const Call& c) { (void)c;     Value p_111550 = c[0]; Value w_111551 = c[1]; Value y02_111552 = c[2]; 
(void)({ const Value t277427 = p_111550; ({ const Value t277428[] = {Value((-0.1)), Value((num(y02_111552) - 0.1)), add(w_111551, Value(0.2)), Value(((0.99 - num(y02_111552)) + 0.06)), ({ const Value t277429 = p_111550; ({ const Value t277430[] = {Value(0.0), y02_111552, Value(0.0), Value(0.95), listed({Value(0.0), TX(17563)}), listed({Value(1.0), TX(17564)})}; invoke(t277429, NM(265), SITE(184148), t277430, uint32_t(6)); }); }), Value(0.0)}; invoke(t277427, NM(157), SITE(184149), t277428, uint32_t(6)); }); });
{ double a2_111553 = 0.5;
for (; less(Value(a2_111553), w_111551, 0); (void)(a2_111553 = (a2_111553 + 0.72))) {
(void)({ const Value t277432 = p_111550; ({ const Value t277433[] = {listed({listed({Value(a2_111553), y02_111552}), listed({Value(a2_111553), Value(0.93)})}), TX(17565), Value(0.012)}; invoke(t277432, NM(203), SITE(184150), t277433, uint32_t(3)); }); });
} }
(void)({ const Value t277434 = p_111550; ({ const Value t277435[] = {Value((-0.1)), Value(0.93), add(w_111551, Value(0.2)), Value(0.06), ({ const Value t277436 = p_111550; ({ const Value t277437[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17566)}), listed({Value(1.0), TX(17567)})}; invoke(t277436, NM(265), SITE(184151), t277437, uint32_t(6)); }); })}; invoke(t277434, NM(157), SITE(184152), t277435, uint32_t(5)); }); });
return undefined;
}
// back 175307
Value w21174(const Call& c) { Globals& G = *now_; (void)c;     Value p_111855 = c[0]; Value w_111856 = c[1]; Value h4_111857 = c[2]; 
(void)({ const Value t278223[] = {p_111855, Value((-0.1)), add(w_111856, Value(0.2)), h4_111857, TX(17666), TX(3832)}; call(G.block6_5859, undefined, t278223, uint32_t(6)); });
(void)({ const Value t278224[] = {p_111855, Value(0.7), Value(2.6), Value(1.6), TX(17667)}; call(G.planks3_5868, undefined, t278224, uint32_t(5)); });
for (Walk t278225(listed({Value(0.12), Value(1.02)})); t278225.next();) { Value y_111858 = t278225.now();
(void)({ const Value t278226 = p_111855; ({ const Value t278227[] = {Value(0.72), y_111858, Value(2.56), Value(0.1), TX(17668), G.INK21_5837}; invoke(t278226, NM(157), SITE(184483), t278227, uint32_t(6)); }); });
}
for (Walk t278228(listed({Value(0.13), Value(1.03)})); t278228.next();) { Value y_111859 = t278228.now();
{
(void)({ const Value t278229 = p_111855; ({ const Value t278230[] = {Value(0.6), y_111859, Value(0.5), Value(0.07), TX(5674), G.INK21_5837, Value(0.02)}; invoke(t278229, NM(157), SITE(184484), t278230, uint32_t(7)); }); });
(void)({ const Value t278231 = p_111855; ({ const Value t278232[] = {Value(1.02), add(y_111859, Value(0.035)), Value(0.014), TX(1790), Value(0.0)}; invoke(t278231, NM(142), SITE(184485), t278232, uint32_t(5)); }); });
}
}
(void)({ const Value t278233 = p_111855; ({ const Value t278234[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4243), G.INK21_5837, Value(0.015)}; invoke(t278233, NM(157), SITE(184486), t278234, uint32_t(7)); }); });
(void)({ const Value t278235 = p_111855; ({ const Value t278236[] = {Value(1.96), Value(0.9), Value(0.035), TX(3933), G.INK21_5837, Value(0.006)}; invoke(t278235, NM(142), SITE(184487), t278236, uint32_t(6)); }); });
(void)({ const Value t278237 = p_111855; ({ const Value t278238[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1803), Value(0.0)}; invoke(t278237, NM(157), SITE(184488), t278238, uint32_t(6)); }); });
(void)({ const Value t278239 = p_111855; ({ const Value t278240[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1730), G.INK21_5837, Value(0.02)}; invoke(t278239, NM(157), SITE(184489), t278240, uint32_t(7)); }); });
{ double i_111860 = 0.0;
for (; (i_111860 < 17.0); (i_111860 = (i_111860 + 1.0))) {
{
double a2_111861 = (1.82 + (0.28 * num(({ const Value t278242[] = {Value(1.0), Value(i_111860)}; call(G.hash_259, undefined, t278242, uint32_t(2)); })))); double y_111862 = (0.72 + (0.28 * num(({ const Value t278243[] = {Value(2.0), Value(i_111860)}; call(G.hash_259, undefined, t278243, uint32_t(2)); })))); double r_111863 = (0.06 + (0.13 * num(({ const Value t278244[] = {Value(3.0), Value(i_111860)}; call(G.hash_259, undefined, t278244, uint32_t(2)); }))));
(void)({ const Value t278245 = p_111855; ({ const Value t278246[] = {listed({listed({Value(a2_111861), Value(y_111862)}), listed({Value((a2_111861 + (r_111863 * (num(({ const Value t278247[] = {Value(4.0), Value(i_111860)}; call(G.hash_259, undefined, t278247, uint32_t(2)); })) - 0.35)))), Value((y_111862 - (r_111863 * 0.6)))})}), (truthy(Jmod(i_111860, 3.0)) ? TX(1789) : TX(17669)), Value(0.007)}; invoke(t278245, NM(203), SITE(184490), t278246, uint32_t(3)); }); });
}
} }
(void)({ const Value t278248 = p_111855; ({ const Value t278249[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17670), G.INK21_5837, Value(0.004)}; invoke(t278248, NM(253), SITE(184491), t278249, uint32_t(4)); }); });
(void)({ const Value t278250[] = {p_111855, w_111856, TX(17671), Value(0.06)}; call(G.tarmac2_5858, undefined, t278250, uint32_t(4)); });
{ double i_111864 = 0.0;
for (; (i_111864 < 12.0); (i_111864 = (i_111864 + 1.0))) {
(void)({ const Value t278252 = p_111855; ({ const Value t278253[] = {listed({listed({Value((num(({ const Value t278254[] = {Value(5.0), Value(i_111864)}; call(G.hash_259, undefined, t278254, uint32_t(2)); })) * num(w_111856))), Value(0.06)}), listed({Value(((num(({ const Value t278255[] = {Value(5.0), Value(i_111864)}; call(G.hash_259, undefined, t278255, uint32_t(2)); })) * num(w_111856)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t278256[] = {Value(6.0), Value(i_111864)}; call(G.hash_259, undefined, t278256, uint32_t(2)); })))))})}), TX(17654), Value(0.008)}; invoke(t278252, NM(203), SITE(184492), t278253, uint32_t(3)); }); });
} }
(void)({ const Value t278257 = p_111855; ({ const Value t278258[] = {Value(2.65), Value((-0.07)), Value(function(w21175, "", 1, {}, 2))}; invoke(t278257, NM(457), SITE(184493), t278258, uint32_t(3)); }); });
(void)({ const Value t278259 = p_111855; ({ const Value t278260[] = {Value(3.72), Value((-0.06)), Value(function(w21176, "", 1, {}, 2))}; invoke(t278259, NM(457), SITE(184494), t278260, uint32_t(3)); }); });
return undefined;
}
// draw 175872
Value w21272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(118), SITE(184849)))) {
(void)({ const Value t279023 = self; invoke(t279023, NM(4116), SITE(184850), nullptr, uint32_t(0)); });
}
Value E2_112113 = get(self, NM(452), SITE(184851)); Value x_112114 = get(self, NM(7), SITE(184852)); Value t_112115 = ({ const Value t279024 = self; invoke(t279024, NM(979), SITE(184853), nullptr, uint32_t(0)); }); Value p_112116 = ({ const Value t279025[] = {x_112114, get(self, NM(1334), SITE(184854))}; construct(G.Pen8_5835, t279025, uint32_t(2)); }); Value at15_112117 = Value(function(w21273, "at15", 1, {p_112116, self}, 2));
(void)({ const Value t279026 = x_112114; ({ const Value t279027[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t279026, NM(567), SITE(184855), t279027, uint32_t(6)); }); });
(void)({ const Value t279028 = x_112114; ({ const Value t279029[] = {get(self, NM(118), SITE(184856)), Value(0.0), Value(0.0)}; invoke(t279028, NM(47), SITE(184857), t279029, uint32_t(3)); }); });
(void)({ const Value t279030[] = {Value(function(w21274, "", 1, {E2_112113, t_112115}, 2))}; call(at15_112117, undefined, t279030, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(677), SITE(184858)), NM(593), SITE(184859)), SITE(184860)))) {
(void)({ const Value t279031[] = {Value(function(w21275, "", 1, {self}, 2))}; call(at15_112117, undefined, t279031, uint32_t(1)); });
}
if (truthy(get(E2_112113, NM(764), SITE(184861)))) {
(void)({ const Value t279032 = self; ({ const Value t279033[] = {get(self, NM(241), SITE(184862)), ({ const Value t279034 = E2_112113; ({ const Value t279035[] = {t_112115}; invoke(t279034, NM(764), SITE(184863), t279035, uint32_t(1)); }); })}; invoke(t279032, NM(286), SITE(184864), t279033, uint32_t(2)); }); });
}
(void)({ const Value t279036 = TX(1957); set(x_112114, NM(237), t279036, SITE(184865)); t279036; });
(void)({ const Value t279037 = x_112114; ({ const Value t279038[] = {get(self, NM(241), SITE(184866)), Value(0.0), Value(0.0)}; invoke(t279037, NM(47), SITE(184867), t279038, uint32_t(3)); }); });
(void)({ const Value t279039 = TX(110); set(x_112114, NM(237), t279039, SITE(184868)); t279039; });
if (truthy(get(E2_112113, NM(510), SITE(184869)))) {
(void)({ const Value t279040[] = {Value(function(w21276, "", 1, {E2_112113, t_112115}, 2))}; call(at15_112117, undefined, t279040, uint32_t(1)); });
}
return undefined;
}
// patch5 176089
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value p_112142 = c[0]; Value a2_112143 = c[1]; Value b_112144 = c[2]; Value r_112145 = c[3]; Value c2_112146 = c[4]; Value old3_112147 = c[5]; 
(void)({ const Value t279062 = p_112142; ({ const Value t279063[] = {a2_112143, b_112144, r_112145, (truthy(old3_112147) ? TX(17804) : TX(7355)), (truthy(old3_112147) ? TX(17805) : G.INK4_1740), Value(0.003)}; invoke(t279062, NM(142), SITE(184890), t279063, uint32_t(6)); }); });
(void)({ const Value t279064 = p_112142; ({ const Value t279065[] = {a2_112143, b_112144, Value((num(r_112145) * 0.74)), c2_112146, Value(0.0)}; invoke(t279064, NM(142), SITE(184891), t279065, uint32_t(5)); }); });
(void)({ const Value t279066 = p_112142; ({ const Value t279067[] = {Value((num(a2_112143) - (num(r_112145) * 0.3))), Value((num(b_112144) - (num(r_112145) * 0.42))), Value((num(r_112145) * 0.2)), Value((num(r_112145) * 0.86)), (truthy(old3_112147) ? TX(17806) : TX(17807)), Value(0.0)}; invoke(t279066, NM(157), SITE(184892), t279067, uint32_t(6)); }); });
(void)({ const Value t279068 = p_112142; ({ const Value t279069[] = {Value((num(a2_112143) - (num(r_112145) * 0.06))), add(b_112144, Value((num(r_112145) * 0.16))), Value((num(r_112145) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_112147) ? TX(17806) : TX(17807)), Value((num(r_112145) * 0.17))}; invoke(t279068, NM(195), SITE(184893), t279069, uint32_t(7)); }); });
if (truthy(old3_112147)) {
{
(void)({ const Value t279070 = p_112142; ({ const Value t279071[] = {listed({listed({Value((num(a2_112143) - (num(r_112145) * 0.6))), Value((num(b_112144) - (num(r_112145) * 0.3)))}), listed({add(a2_112143, Value((num(r_112145) * 0.1))), Value((num(b_112144) - (num(r_112145) * 0.62)))})}), TX(17808), Value(0.004)}; invoke(t279070, NM(203), SITE(184894), t279071, uint32_t(3)); }); });
(void)({ const Value t279072 = p_112142; ({ const Value t279073[] = {listed({listed({add(a2_112143, Value((num(r_112145) * 0.3))), add(b_112144, Value((num(r_112145) * 0.55)))}), listed({add(a2_112143, Value((num(r_112145) * 0.6))), add(b_112144, Value((num(r_112145) * 0.2)))})}), TX(17809), Value(0.004)}; invoke(t279072, NM(203), SITE(184895), t279073, uint32_t(3)); }); });
}
}
return undefined;
}
// outside 177027
Value w21439(const Call& c) { (void)c;     Value q2_112617 = c[0]; 
return made(SHAPE(2868), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4671), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1230), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18032), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w21440, "back", 3, {}, 2)), Value(function(w21441, "live", 3, {}, 2))});
}
// live 177217
Value w21472(const Call& c) { Globals& G = *now_; (void)c;     Value p_112695 = c[0]; Value t_112696 = c[1]; Value q3_112697 = c[2]; 
Value a2_112698 = ({ const Value t280600 = q3_112697; ({ const Value t280601[] = {p_112695, t_112696, TX(15404), Value(2.95), made(SHAPE(2891), {TX(1024), TX(67), Value(1.0), (equal(get(q3_112697, NM(959), SITE(185566)), TX(15437)) ? TX(787) : Value(0.0)), TX(17953)})}; invoke(t280600, NM(2053), SITE(185567), t280601, uint32_t(5)); }); }); double roll4_112699 = 0.0;
if (!equal(a2_112698, null)) {
{
(void)({ const Value t280602 = p_112695; ({ const Value t280603[] = {listed({listed({add(a2_112698, Value(0.3)), Value(0.95)}), listed({add(a2_112698, Value(0.62)), Value(0.16)})}), TX(1730), Value(0.025)}; invoke(t280602, NM(284), SITE(185568), t280603, uint32_t(3)); }); });
(void)({ const Value t280604 = p_112695; ({ const Value t280605[] = {add(a2_112698, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18074), Value(0.03)}; invoke(t280604, NM(142), SITE(185569), t280605, uint32_t(6)); }); });
{ double i_112700 = 0.0;
for (; (i_112700 < 4.0); (i_112700 = (i_112700 + 1.0))) {
(void)({ const Value t280607 = p_112695; ({ const Value t280608[] = {listed({listed({({ Value t280610 = add(a2_112698, Value(0.64)); add(t280610, Value((num(({ const Value t280609[] = {Value(((i_112700 * 0.785) + roll4_112699))}; call(G.cos10_5896, undefined, t280609, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t280611[] = {Value(((i_112700 * 0.785) + roll4_112699))}; call(G.sin11_5895, undefined, t280611, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t280613 = add(a2_112698, Value(0.64)); (num(t280613) - (num(({ const Value t280612[] = {Value(((i_112700 * 0.785) + roll4_112699))}; call(G.cos10_5896, undefined, t280612, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t280614[] = {Value(((i_112700 * 0.785) + roll4_112699))}; call(G.sin11_5895, undefined, t280614, uint32_t(1)); })) * 0.15)))})}), TX(4243), Value(0.01)}; invoke(t280607, NM(203), SITE(185570), t280608, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t280615 = q3_112697; ({ const Value t280616[] = {p_112695, t_112696, TX(2538), Value(1.95), made(SHAPE(578), {TX(69)})}; invoke(t280615, NM(2053), SITE(185571), t280616, uint32_t(5)); }); });
(void)({ const Value t280617 = q3_112697; ({ const Value t280618[] = {p_112695, t_112696, TX(2968), Value(1.25), made(SHAPE(2892), {TX(768), TX(717), Value(1.0), Value((-1.0))})}; invoke(t280617, NM(2053), SITE(185572), t280618, uint32_t(5)); }); });
(void)({ const Value t280619 = q3_112697; ({ const Value t280620[] = {p_112695, t_112696, TX(14823), Value(0.6), made(SHAPE(1082), {TX(1045), Value(1.0)})}; invoke(t280619, NM(2053), SITE(185573), t280620, uint32_t(5)); }); });
if (truthy(get(get(q3_112697, NM(4127), SITE(185574)), NM(2078), SITE(185575)))) {
(void)({ const Value t280621 = q3_112697; ({ const Value t280622[] = {p_112695, t_112696, TX(2540), Value(4.5), made(SHAPE(2893), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t280621, NM(2053), SITE(185576), t280622, uint32_t(6)); }); });
}
(void)({ const Value t280623 = q3_112697; ({ const Value t280624[] = {p_112695, t_112696, TX(3248), Value(5.0), ({ Obj* t280625 = object(3); t280625->put(NM(144), Value((-1.0))); t280625->put(NM(143), TX(69)); copyInto(t280625, (truthy(get(get(q3_112697, NM(4127), SITE(185577)), NM(2080), SITE(185578))) ? Value(0.0) : made(SHAPE(1829), {Value(2.0), TX(4755)}))); Value{t280625}; })}; invoke(t280623, NM(2053), SITE(185579), t280624, uint32_t(5)); }); });
return undefined;
}
// function 177297
Value w21481(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112727 = c[0]; 
(void)({ const Value t280712 = p2_112727; ({ const Value t280713[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t280712, NM(340), SITE(185618), t280713, uint32_t(4)); }); });
(void)({ const Value t280714 = p2_112727; ({ const Value t280715[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18025), G.INK22_5892, Value(0.03)}; invoke(t280714, NM(157), SITE(185619), t280715, uint32_t(7)); }); });
(void)({ const Value t280716 = p2_112727; ({ const Value t280717[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17828), G.INK22_5892, Value(0.02)}; invoke(t280716, NM(157), SITE(185620), t280717, uint32_t(7)); }); });
return undefined;
}
// function 177856
Value w21589(const Call& c) { Globals& G = *now_; (void)c;     Value p_113073 = c[0]; Value w_113074 = c[1]; Value h4_113075 = c[2]; 
(void)({ const Value t281542[] = {p_113073, w_113074, h4_113075, made(SHAPE(2918), {Value(0.5), Value(0.0)})}; call(G.FAR13_5943, undefined, t281542, uint32_t(4)); });
(void)({ const Value t281543 = p_113073; ({ const Value t281544[] = {Value((-0.1)), Value((num(h4_113075) * 0.06)), add(w_113074, Value(0.2)), Value((num(h4_113075) * 0.9)), TX(4227), Value(0.0)}; invoke(t281543, NM(157), SITE(186000), t281544, uint32_t(6)); }); });
(void)({ const Value t281545 = p_113073; ({ const Value t281546[] = {Value(0.1), Value((num(h4_113075) * 0.3)), Value(1.85), Value((num(h4_113075) * 0.6)), ({ const Value t281547 = p_113073; ({ const Value t281548[] = {Value(0.0), Value((num(h4_113075) * 0.3)), Value(0.0), Value((num(h4_113075) * 0.9)), listed({Value(0.0), TX(17997)}), listed({Value(0.4), TX(18229)}), listed({Value(1.0), TX(17999)})}; invoke(t281547, NM(265), SITE(186001), t281548, uint32_t(7)); }); }), Value(0.0)}; invoke(t281545, NM(157), SITE(186002), t281546, uint32_t(6)); }); });
(void)({ const Value t281549 = p_113073; ({ const Value t281550[] = {Value(0.92), Value((num(h4_113075) * 0.2)), Value(0.06), Value((num(h4_113075) * 0.74)), TX(1587), Value(0.0)}; invoke(t281549, NM(157), SITE(186003), t281550, uint32_t(6)); }); });
return undefined;
}
// function 177922
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113120 = c[0]; 
{ double i_113121 = 0.0;
for (; (i_113121 < 4.0); (i_113121 = (i_113121 + 1.0))) {
(void)({ const Value t281662 = p2_113120; ({ const Value t281663[] = {Value((-0.08)), Value((0.04 - (i_113121 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t281664[] = {Value(i_113121), Value(2.0)}; call(G.hash_259, undefined, t281664, uint32_t(2)); }))))), Value(0.003), TX(18244), Value(0.0)}; invoke(t281662, NM(157), SITE(186067), t281663, uint32_t(6)); }); });
} }
(void)({ const Value t281665[] = {p2_113120, TX(18168), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17907), Value(0.06)}; call(G.hand5_5936, undefined, t281665, uint32_t(7)); });
return undefined;
}
// num4 178705
Value w21742(const Call& c) { (void)c;     Value x_113509 = c[0]; 
return Value(num(({ const Value t282807 = x_113509; ({ const Value t282808[] = {regex(TX(1), "g"), TX(2)}; invoke(t282807, NM(1570), SITE(186940), t282808, uint32_t(2)); }); })));
}
// function 178783
Value w21759(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_113532 = c[0]; 
(void)({ const Value t282904 = ({ const Value t282902 = self; ({ const Value t282903[] = {id_113532}; invoke(t282902, NM(3716), SITE(187020), t282903, uint32_t(1)); }); }); set(self, NM(78), t282904, SITE(187021)); t282904; });
(void)({ const Value t282905 = self; invoke(t282905, NM(35), SITE(187022), nullptr, uint32_t(0)); });
(void)({ const Value t282906 = self; ({ const Value t282907[] = {TX(2975)}; invoke(t282906, NM(4136), SITE(187023), t282907, uint32_t(1)); }); });
return undefined;
}
// function 179350
Value w21896(const Call& c) { (void)c;   const Value own9_113827 = c.fn->held_()[0];  Value f3_113829 = c[0]; 
return Value((!truthy(({ const Value t284075 = own9_113827; ({ const Value t284076[] = {({ const Value t284077 = element(f3_113829, 0.0); invoke(t284077, NM(2056), SITE(188285), nullptr, uint32_t(0)); })}; invoke(t284075, NM(58), SITE(188286), t284076, uint32_t(1)); }); })) || !truthy(({ const Value t284078 = regex(TX(18585), ""); ({ const Value t284079[] = {element(f3_113829, 1.0)}; invoke(t284078, NM(230), SITE(188287), t284079, uint32_t(1)); }); }))));
}
// function 179354
Value w21898(const Call& c) { Globals& G = *now_; (void)c;     Value x_113834 = c[0]; 
return glue({TX(18589), (truthy(get(x_113834, NM(2148), SITE(188314))) ? TX(13970) : TX(2)), TX(4876), ({ const Value t284101[] = {get(x_113834, NM(152), SITE(188315))}; call(G.h3_5968, undefined, t284101, uint32_t(1)); }), TX(2733)});
}
// function 179377
Value w21915(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_113866 = c[0]; 
return ({ const Value t284178 = self; ({ const Value t284179[] = {add(TX(18612), get(g_113866, NM(2015), SITE(188404))), get(g_113866, NM(2015), SITE(188405)), Value(toStr(lengthOf(get(g_113866, NM(75), SITE(188406)), SITE(188407)))), TX(2), Value(function(w21916, "", 0, {g_113866}, 2))}; invoke(t284178, NM(4150), SITE(188408), t284179, uint32_t(5)); }); });
}
// read5 179517
Value w21960(const Call& c) { (void)c;     Value f3_113951 = c[0]; 
return ({ const Value t284518 = ({ const Value t284516[] = {({ const Value t284517[] = {glue({TX(18663), f3_113951, TX(14312)}), TX(13572)}; construct(global(NM(3348), SITE(188713)), t284517, uint32_t(2)); })}; call(global(NM(1244), SITE(188712)), undefined, t284516, uint32_t(1)); }); ({ const Value t284519[] = {Value(function(w21961, "", 1, {}, 2))}; invoke(t284518, NM(1255), SITE(188714), t284519, uint32_t(1)); }); });
}
// function 179957
Value w22007(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_114008 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_114009 = c[0]; Value i_114010 = c[1]; 
if ((Jmod(num(i_114010), 2.0) == 0.0)) {
(void)({ const Value t284718 = G.rum_6283; ({ const Value t284719[] = {Value(Jmax(50.0, num(q2_114009))), Value(0.75), Value(0.6), at15_114008->v}; invoke(t284718, NM(896), SITE(188939), t284719, uint32_t(4)); }); });
}
(void)(at15_114008->v = add(at15_114008->v, q2_114009));
return undefined;
}
// nosOn 180361
Value w22026(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_6008, NM(970), SITE(189210)), NM(2193), SITE(189211)), NM(2127), SITE(189212)), Value(0.0), 1) && !truthy(call(G.off2_6143, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_6008, NM(1060), SITE(189213)), TX(39)) && equal(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 180380
Value w22031(const Call& c) { (void)c;   const Value el2_114048 = c.fn->held_()[0]; Box* id_114053 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_114055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_114054 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_114049 = c.fn->held_()[4];  Value e_114058 = c[0]; 
(void)({ const Value t285068 = e_114058; invoke(t285068, NM(2423), SITE(189220), nullptr, uint32_t(0)); });
if (truthy(get(el2_114048, NM(2456), SITE(189221)))) {
return undefined;
}
(void)(id_114053->v = get(e_114058, NM(2424), SITE(189222)));
(void)(gone2_114055->v = Value(false));
(void)(r_114054->v = ({ const Value t285069 = el2_114048; invoke(t285069, NM(11), SITE(189223), nullptr, uint32_t(0)); }));
(void)({ const Value t285070 = get(el2_114048, NM(18), SITE(189224)); ({ const Value t285071[] = {TX(3041)}; invoke(t285070, NM(240), SITE(189225), t285071, uint32_t(1)); }); });
{ try {
(void)({ const Value t285073 = el2_114048; ({ const Value t285074[] = {id_114053->v}; invoke(t285073, NM(2425), SITE(189226), t285074, uint32_t(1)); }); });
}
 catch (Thrown& t285072) { (void)t285072; 
} }
(void)call(down5_114049, undefined, nullptr, uint32_t(0));
return undefined;
}
// handUp 180622
Value w22061(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_6103 = false);
if (((!truthy(G.handOff_6100) && !G.handSelf_6101) && (({ Value t285256 = ({ const Value t285255 = global(NM(1071), SITE(189443)); invoke(t285255, NM(979), SITE(189444), nullptr, uint32_t(0)); }); (num(t285256) - num(G.handAt_6099)); }) > 350.0))) {
(void)({ const Value t285257[] = {Value(false)}; call(G.hand6_6102, undefined, t285257, uint32_t(1)); });
}
return undefined;
}
// function 180940
Value w22123(const Call& c) { Globals& G = *now_; (void)c;      
return f6414(({ const Value t285515 = G.sheet9_6210; truthy(t285515) ? t285515 : G.last5_6211; }), undefined);
}
// function 181328
Value w22200(const Call& c) { (void)c;     Value k_114224 = c[0]; 
return element(k_114224, 1.0);
}
// away2 181723
Value w22291(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6008, NM(347), SITE(190625)), TX(223)) || equal(get(G.S36_6008, NM(347), SITE(190626)), TX(4879))));
}
// function 182060
Value w22365(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6094, undefined, nullptr, uint32_t(0));
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f81, "shadows.js:34 lies"},
{(const void*)w113, "mould.js:25 function"},
{(const void*)f115, "mould.js:30 at15"},
{(const void*)w131, "mould.js:38 rect"},
{(const void*)f206, "germanyview.js:105 dyke"},
{(const void*)f245, "pumproofs.js:58 P15"},
{(const void*)w265, "alpsview.js:116 function"},
{(const void*)w288, "window.js:22 function"},
{(const void*)w483, "road.js:261 fuelStop"},
{(const void*)f617, "figure.js:199 thing"},
{(const void*)f619, "figure.js:200 ln"},
{(const void*)f621, "figure.js:201 straw3"},
{(const void*)w630, "figure.js:207 beer"},
{(const void*)f867, "stationkinds.js:142 R4"},
{(const void*)g977, "stationlocal.js:14 hop"}, {(const void*)w977, "stationlocal.js:14 hop"},
{(const void*)g985, "stationlocal.js:54 function"}, {(const void*)w985, "stationlocal.js:54 function"},
{(const void*)g990, "stationlocal.js:57 function"}, {(const void*)w990, "stationlocal.js:57 function"},
{(const void*)g1275, "stationwild.js:55 function"}, {(const void*)w1275, "stationwild.js:55 function"},
{(const void*)g1431, "stationmoonrest.js:35 function"}, {(const void*)w1431, "stationmoonrest.js:35 function"},
{(const void*)w1541, "stationmoon.js:35 function"},
{(const void*)f1609, "roadposts.js:22 stone2"},
{(const void*)w1619, "carforms.js:384 function"},
{(const void*)f1671, "carart.js:1208 by3"},
{(const void*)w1698, "carart.js:1276 function"},
{(const void*)w1733, "carart.js:1361 function"},
{(const void*)f1763, "carart.js:1431 through"},
{(const void*)f2087, "roadview.js:270 at15"},
{(const void*)f2098, "roadview.js:362 low9"},
{(const void*)f2131, "roadview.js:402 parcels"},
{(const void*)f2199, "roadview.js:510 winter3"},
{(const void*)f2309, "roadview.js:731 plate6"},
{(const void*)w2673, "nevadaland.js:169 function"},
{(const void*)f2684, "nevadacanyon.js:36 piece2"},
{(const void*)f2817, "stalls.js:41 basket2"},
{(const void*)f2885, "asiaview.js:146 r"},
{(const void*)f2961, "asiaplaces.js:111 windows3"},
{(const void*)f3041, "floridaview.js:86 out10"},
{(const void*)w3065, "floridaview.js:307 function"},
{(const void*)w3086, "floridaview.js:346 function"},
{(const void*)w3112, "floridaplaces.js:98 function"},
{(const void*)f3121, "floridaplaces.js:122 rooster"},
{(const void*)f3162, "moonlock.js:72 P15"},
{(const void*)f3203, "mooncity.js:48 sunLamps"},
{(const void*)f3214, "mooncity.js:63 t"}, {(const void*)w3214, "mooncity.js:63 t"},
{(const void*)f3226, "mooncity.js:93 street4"},
{(const void*)f3316, "mooncity.js:180 t"},
{(const void*)w3370, "mooncity.js:247 PY"},
{(const void*)f3419, "moonlockview.js:75 frame2"},
{(const void*)w3448, "moonlockview.js:127 function"},
{(const void*)f3459, "moonrest.js:19 frame5"},
{(const void*)w3494, "dreamview.js:90 function"},
{(const void*)f3520, "japankit.js:123 fuji"},
{(const void*)f3533, "japankit.js:144 path4"},
{(const void*)f3555, "japankit.js:177 h4"},
{(const void*)w3761, "japanplaces.js:11 function"},
{(const void*)f3874, "gorge.js:80 r"}, {(const void*)w3874, "gorge.js:80 r"},
{(const void*)f3942, "earth.js:73 own9"},
{(const void*)w3955, "earth.js:77 function"},
{(const void*)f4054, "portal.js:33 F6"},
{(const void*)f4062, "portal.js:40 back5"},
{(const void*)w4094, "borewall.js:39 function"},
{(const void*)f4107, "fans.js:29 fan2"},
{(const void*)w4108, "fans.js:29 tone3"},
{(const void*)f4109, "fans.js:31 css12"},
{(const void*)f4187, "mend.js:19 side7"},
{(const void*)w4200, "mend.js:26 function"},
{(const void*)f4339, "form3.js:119 z"}, {(const void*)w4339, "form3.js:119 z"},
{(const void*)f4346, "form3.js:133 wall5"}, {(const void*)w4346, "form3.js:133 wall5"},
{(const void*)f4482, "storypeople.js:34 aside3"},
{(const void*)f4546, "meet.js:91 wall3"}, {(const void*)w4546, "meet.js:91 wall3"},
{(const void*)f4587, "lines.js:23 spot6"},
{(const void*)f4601, "tokyo.js:34 far7"}, {(const void*)w4601, "tokyo.js:34 far7"},
{(const void*)f4612, "skyline.js:12 horizon"},
{(const void*)f4629, "cliffs.js:18 G17"},
{(const void*)w4699, "skin.js:39 function"},
{(const void*)f4710, "solid.js:10 dim15"},
{(const void*)w4713, "solid.js:12 tone"},
{(const void*)w4741, "solid.js:37 function"},
{(const void*)w4756, "solid.js:50 function"},
{(const void*)w4806, "solid.js:77 function"},
{(const void*)f5024, "rear.js:51 arch4"},
{(const void*)f5033, "room.js:84 inset"},
{(const void*)w5034, "room.js:84 function"},
{(const void*)w5190, "builder.js:111 function"},
{(const void*)f5209, "builder.js:14 knows"},
{(const void*)w5293, "story.js:568 function"},
{(const void*)w5389, "career.js:413 function"},
{(const void*)w5489, "career.js:834 function"},
{(const void*)w5492, "career.js:837 function"},
{(const void*)f5499, "career.js:847 finishLadder"},
{(const void*)w5510, "career.js:876 function"},
{(const void*)f5571, "career.js:1061 giveCoupe"}, {(const void*)w5571, "career.js:1061 giveCoupe"},
{(const void*)w5580, "shopcal.js:15 function"},
{(const void*)f5589, "shopyard.js:23 rick"},
{(const void*)w5682, "shopunder.js:19 function"},
{(const void*)w5757, "shopollie.js:93 function"},
{(const void*)f5799, "shopdrive.js:34 wall5"},
{(const void*)w6005, "shopshed.js:226 function"},
{(const void*)w6016, "shopshed.js:238 at"},
{(const void*)w6128, "shopacts.js:39 function"},
{(const void*)w6179, "shopacts.js:103 at"},
{(const void*)f6253, "shopdeal.js:84 hand2"},
{(const void*)w6263, "shopdeal.js:100 function"},
{(const void*)w6271, "shopdeal.js:113 function"},
{(const void*)w6344, "storynear.js:75 function"},
{(const void*)f6451, "main.js:665 word4"},
{(const void*)w6488, "units.js:23 s"},
{(const void*)w6500, "draw.js:16 finer"},
{(const void*)f6620, "draw.js:281 wide4"},
{(const void*)w6622, "draw.js:282 function"},
{(const void*)w6773, "dials2.js:263 function"},
{(const void*)w6931, "dials.js:136 text"},
{(const void*)w6971, "dials.js:193 live"},
{(const void*)w7027, "dials.js:338 pos"},
{(const void*)w7174, "clocks.js:6 rad"},
{(const void*)w7177, "clocks.js:7 css"},
{(const void*)w7254, "clocks.js:223 function"},
{(const void*)w7265, "clocks.js:237 clock"},
{(const void*)w7319, "report.js:16 function"},
{(const void*)w7334, "report.js:25 push"},
{(const void*)w7507, "sightnames.js:46 sightOf"},
{(const void*)f7707, "germanydom.js:44 q2"}, {(const void*)w7707, "germanydom.js:44 q2"},
{(const void*)w7710, "germanydom.js:46 sure"},
{(const void*)w7859, "alpsview.js:37 alpvillage"},
{(const void*)w7921, "alpsview.js:130 cows"},
{(const void*)w8035, "germanysights.js:133 function"},
{(const void*)f8077, "germanyland.js:37 tr"},
{(const void*)f8094, "germanyland.js:57 mat5"}, {(const void*)w8094, "germanyland.js:57 mat5"},
{(const void*)w8120, "germanyland.js:139 function"},
{(const void*)w8187, "germanylittles.js:41 pickers"},
{(const void*)w8197, "germanylittles.js:59 signpost"},
{(const void*)w8279, "roadlean.js:8 two2"},
{(const void*)w8320, "edgelight.js:7 from"},
{(const void*)w8342, "roadcars.js:68 lorry"},
{(const void*)w8358, "roadcars.js:176 function"},
{(const void*)w8383, "roadhorn.js:66 function"},
{(const void*)w8446, "roadfast.js:82 function"},
{(const void*)w8465, "roadclose.js:49 function"},
{(const void*)w8563, "roadhand.js:44 want"},
{(const void*)f8642, "traffic.js:89 go4"},
{(const void*)w8662, "traffic.js:192 function"},
{(const void*)w8754, "figure.js:83 shoulder"},
{(const void*)w8832, "fauna.js:119 function"},
{(const void*)w8981, "stationroom.js:54 busy3"},
{(const void*)g9210, "stationplays.js:101 function"}, {(const void*)w9210, "stationplays.js:101 function"},
{(const void*)w9318, "stationlife.js:102 function"},
{(const void*)w9527, "roadsky.js:74 biplane"},
{(const void*)w9613, "paint.js:94 paintOf2"},
{(const void*)w9774, "shopthings.js:1 television"},
{(const void*)w9807, "roadage.js:59 function"},
{(const void*)w9820, "roadage.js:81 function"},
{(const void*)w9833, "roadage.js:90 function"},
{(const void*)w9840, "roadage.js:103 function"},
{(const void*)w9891, "cloudpaint.js:11 function"},
{(const void*)w9897, "cloudpaint.js:24 function"},
{(const void*)w9956, "clouds.js:79 function"},
{(const void*)w10044, "wild.js:29 state"},
{(const void*)w10072, "wild.js:82 garden"},
{(const void*)w10139, "weatherview.js:75 road"},
{(const void*)w10156, "weatherview.js:104 sunk"},
{(const void*)w10218, "shopthings.js:58 stand2"},
{(const void*)w10381, "roadpaint.js:13 mixc_"},
{(const void*)w10433, "stills.js:21 drop"},
{(const void*)w10462, "roadview.js:114 stage"},
{(const void*)w10466, "roadview.js:122 deepAt"},
{(const void*)w10774, "alps.js:15 firs"},
{(const void*)w10886, "nevadaview.js:230 hogans"},
{(const void*)w10930, "nevadaview.js:280 bikers"},
{(const void*)w10933, "nevadaview.js:283 shield"},
{(const void*)w10952, "nevadaview.js:337 cutColor"},
{(const void*)w10953, "nevadaview.js:341 sweptShop"},
{(const void*)w10990, "nevadaland.js:27 aspen"},
{(const void*)w11106, "nevadasights.js:22 fighter"},
{(const void*)w11370, "nevadalittles.js:162 function"},
{(const void*)w11388, "nevadalittles.js:187 javelinas"},
{(const void*)w11427, "nevadacity.js:72 function"},
{(const void*)w11464, "nevada.js:27 species"},
{(const void*)w11469, "nevada.js:47 species"},
{(const void*)f11483, "africaplants.js:9 h4"},
{(const void*)w11566, "africalittles.js:33 elephants"},
{(const void*)w11630, "africalittles.js:76 footballkids"},
{(const void*)w11717, "africaview.js:60 function"},
{(const void*)w11786, "africamarket.js:5 function"},
{(const void*)w11825, "africamarket.js:35 craft"},
{(const void*)w11841, "africamarket.js:47 bikes"},
{(const void*)w11889, "asiaview.js:45 bamboo"},
{(const void*)w11950, "asiaview.js:243 kilns"},
{(const void*)w12029, "asiaview.js:381 function"},
{(const void*)w12043, "asiaview.js:437 B3"},
{(const void*)w12097, "asiaplaces.js:187 teafactory"},
{(const void*)w12098, "asiaplaces.js:187 function"},
{(const void*)f12107, "asiaplaces.js:197 r"},
{(const void*)w12110, "asiaplaces.js:199 function"},
{(const void*)f12118, "asiaplaces.js:203 at15"},
{(const void*)w12141, "asiaplaces.js:237 toddyman"},
{(const void*)w12197, "africaplaces.js:134 function"},
{(const void*)w12222, "africaplaces.js:162 squarefire"},
{(const void*)w12266, "africaplaces.js:215 goattree"},
{(const void*)w12372, "asiabazaar.js:23 function"},
{(const void*)w12544, "floridaview.js:167 function"},
{(const void*)w12601, "floridaview.js:237 dolphins"},
{(const void*)w12862, "floridacity.js:23 back2"},
{(const void*)f12864, "floridacity.js:23 r"},
{(const void*)w12895, "florida.js:16 glades"},
{(const void*)w12902, "florida.js:35 species"},
{(const void*)w13047, "moontown.js:9 function"},
{(const void*)w13075, "moontown.js:46 sport"},
{(const void*)w13094, "moontown.js:67 shed"},
{(const void*)w13255, "moonlockview.js:73 quadOf"},
{(const void*)w13326, "moonstation.js:72 roof"},
{(const void*)w13365, "dreamview.js:111 massdriver"},
{(const void*)w13425, "dream.js:69 function"},
{(const void*)w13441, "japankit.js:16 wood"},
{(const void*)w13519, "japantokyo.js:7 mod2"},
{(const void*)w13577, "japantowns.js:12 function"},
{(const void*)w13600, "japanplaces.js:17 farmhouse"},
{(const void*)w13702, "japanlittles.js:29 ring2"},
{(const void*)w13716, "japanlittles.js:53 mirror"},
{(const void*)w13720, "japanlittles.js:58 stonelantern"},
{(const void*)f13833, "japancars.js:43 mat5"},
{(const void*)w13841, "japanview.js:23 S13"},
{(const void*)w13865, "japan.js:21 knolls2"},
{(const void*)w14100, "rails.js:51 mix33"},
{(const void*)w14125, "portal.js:8 wing"},
{(const void*)w14193, "sites.js:90 shrine"},
{(const void*)w14237, "sites.js:143 function"},
{(const void*)w14259, "sites.js:178 build"},
{(const void*)w14286, "sites.js:231 function"},
{(const void*)f14325, "stop.js:14 a2"}, {(const void*)w14325, "stop.js:14 a2"},
{(const void*)f14327, "stop.js:14 d"},
{(const void*)w14329, "stop.js:16 box"},
{(const void*)w14344, "close.js:5 mixc9"},
{(const void*)w14366, "close.js:23 function"},
{(const void*)w14380, "moon.js:17 function"},
{(const void*)w14528, "moon.js:152 o"},
{(const void*)w14593, "moon.js:167 function"},
{(const void*)f14616, "moon.js:202 r"},
{(const void*)w14752, "loose.js:44 spark"},
{(const void*)w14822, "scene.js:48 under"},
{(const void*)w14828, "scene.js:52 right"},
{(const void*)f14897, "scene.js:178 inTun"},
{(const void*)w14997, "scene.js:261 function"},
{(const void*)w15011, "scene.js:273 C6"},
{(const void*)w15115, "scene.js:407 back3"},
{(const void*)w15136, "scene.js:435 bare"},
{(const void*)w15227, "solid.js:158 function"},
{(const void*)w15294, "traffic.js:143 back"},
{(const void*)w15302, "traffic.js:169 vanface"},
{(const void*)w15514, "traffic.js:532 tyre"},
{(const void*)w15561, "traffic.js:616 nose"},
{(const void*)w15601, "traffic.js:666 function"},
{(const void*)w15677, "eight.js:507 draw"},
{(const void*)w15903, "icons.js:34 wheelM"},
{(const void*)w15923, "icons.js:307 draw"},
{(const void*)w15961, "tells.js:5 oil"},
{(const void*)w16111, "hoods.js:25 lid4"},
{(const void*)w16232, "out.js:65 function"},
{(const void*)w16237, "fleet.js:6 function"},
{(const void*)w16290, "mirror.js:41 done"},
{(const void*)w16386, "yard.js:6 constructor"},
{(const void*)w16485, "hall.js:6 before"},
{(const void*)w16691, "eight.js:75 function"},
{(const void*)w16724, "cars2.js:3 crank5"},
{(const void*)w16787, "cab.js:74 function"},
{(const void*)w16793, "glass.js:3 function"},
{(const void*)w16798, "glass.js:18 function"},
{(const void*)w16839, "scene.js:89 function"},
{(const void*)w16906, "scene.js:289 busy"},
{(const void*)w17392, "surroundlife.js:25 function"},
{(const void*)w17414, "surroundlife.js:48 function"},
{(const void*)w17626, "surround.js:60 function"},
{(const void*)w17687, "surround.js:124 function"},
{(const void*)w17694, "surround.js:132 function"},
{(const void*)w17882, "station.js:142 function"},
{(const void*)w17964, "announcer.js:23 recall"},
{(const void*)w18020, "announcer.js:79 function"},
{(const void*)w18061, "announcer.js:113 function"},
{(const void*)f18090, "stage.js:45 go4"},
{(const void*)w18093, "stage.js:60 function"},
{(const void*)w18307, "roadaid.js:65 stop2"},
{(const void*)w18512, "hello.js:54 function"},
{(const void*)w18513, "hello.js:55 put"},
{(const void*)w18606, "story.js:57 none"},
{(const void*)w18655, "story.js:148 then"},
{(const void*)w18666, "story.js:168 tease"},
{(const void*)w18795, "story.js:386 log"},
{(const void*)w18820, "story.js:432 log"},
{(const void*)w18956, "career.js:240 function"},
{(const void*)w19118, "career.js:501 function"},
{(const void*)w19156, "career.js:556 function"},
{(const void*)w19193, "career.js:591 function"},
{(const void*)w19264, "career.js:702 isThere"},
{(const void*)w19326, "career.js:967 function"},
{(const void*)w19547, "shoprudy.js:62 function"},
{(const void*)w19559, "shoprudy.js:67 function"},
{(const void*)w19685, "shopollie.js:1 still"},
{(const void*)w19691, "shopunder.js:4 on3"},
{(const void*)w19758, "shopollie.js:104 function"},
{(const void*)f19768, "shopollie.js:108 bl"},
{(const void*)w19805, "shopollie.js:177 function"},
{(const void*)w19874, "shophome.js:1 idle"},
{(const void*)w19898, "shopdrive.js:4 function"},
{(const void*)w19929, "shopdrive.js:66 function"},
{(const void*)w19981, "shophome.js:81 function"},
{(const void*)w19988, "shophome.js:89 function"},
{(const void*)w20068, "shophome.js:146 function"},
{(const void*)w20071, "shophome.js:146 function"},
{(const void*)w20092, "shopshed.js:45 function"},
{(const void*)w20156, "shopshed.js:107 offer"},
{(const void*)w20196, "shopshed.js:181 glitter"},
{(const void*)w20265, "shoplife.js:23 function"},
{(const void*)w20299, "shoplife.js:32 function"},
{(const void*)w20307, "shoplife.js:36 function"},
{(const void*)w20318, "shoplife.js:38 at"},
{(const void*)w20344, "shoplife.js:47 function"},
{(const void*)w20355, "shoplife.js:52 function"},
{(const void*)w20378, "shoplife.js:81 story2"},
{(const void*)w20382, "shopvoice.js:32 constructor"},
{(const void*)w20431, "shopsound.js:36 function"},
{(const void*)w20438, "shopsound.js:46 function"},
{(const void*)w20778, "firstplaces.js:107 base"},
{(const void*)w20789, "firstplaces.js:120 over"},
{(const void*)w20856, "firstevening.js:79 layout"},
{(const void*)w20875, "firstevening.js:137 glass"},
{(const void*)w20878, "firstevening.js:142 plant"},
{(const void*)w20928, "firstevening.js:186 function"},
{(const void*)w20954, "tin.js:45 skip"},
{(const void*)w21005, "lastweek.js:10 cell2"},
{(const void*)w21067, "weekcard.js:51 bar2"},
{(const void*)w21174, "weekcard.js:142 back"},
{(const void*)w21272, "weekcard.js:213 draw"},
{(const void*)w21280, "storynear.js:85 patch5"},
{(const void*)w21439, "storyart.js:125 outside"},
{(const void*)w21472, "storyart.js:139 live"},
{(const void*)w21481, "storyart.js:142 function"},
{(const void*)w21589, "storyart.js:198 function"},
{(const void*)w21604, "storyart.js:204 function"},
{(const void*)w21742, "careerview.js:11 num4"},
{(const void*)w21759, "careerview.js:71 function"},
{(const void*)w21896, "careerview.js:237 function"},
{(const void*)w21898, "careerview.js:239 function"},
{(const void*)w21915, "careerview.js:251 function"},
{(const void*)w21960, "main.js:20 read5"},
{(const void*)w22007, "main.js:123 function"},
{(const void*)w22026, "main.js:217 nosOn"},
{(const void*)w22031, "main.js:222 function"},
{(const void*)w22061, "main.js:262 handUp"},
{(const void*)w22123, "main.js:300 function"},
{(const void*)w22200, "main.js:377 function"},
{(const void*)w22291, "main.js:455 away2"},
{(const void*)w22365, "main.js:505 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
