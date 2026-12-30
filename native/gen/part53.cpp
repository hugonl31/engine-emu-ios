#include "game.hpp"
// function 10071
Value w94(const Call& c) { Globals& G = *now_; (void)c;   const double r_7635 = num(c.fn->held_()[0]); Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_7615 = num(c.fn->held_()[2]); const Value wood4_7609 = c.fn->held_()[3]; const Value out10_7604 = c.fn->held_()[4]; const double s2_7602 = num(c.fn->held_()[5]); const Value leafy_7608 = c.fn->held_()[6];  Value l_7670 = c[0]; Value n3_7671 = c[1]; 
double left_7672 = 0.0;
{ double e_7673 = 0.0; double j_7674 = (num(lengthOf(l_7670, SITE(664))) - 1.0);
for (; ({ double t932 = e_7673; less(Value(t932), lengthOf(l_7670, SITE(665)), 0); }); (void)(j_7674 = ({ const double t930 = e_7673; e_7673 = (t930 + 1.0); t930; }))) {
{
Value p_7675 = element(l_7670, j_7674); Value q2_7676 = element(l_7670, e_7673); double d_7677 = ({ const double t936 = ({ double t935 = ({ Value t933 = element(q2_7676, 0.0); (num(t933) - num(element(p_7675, 0.0))); }); Jhypot(t935, ({ Value t934 = element(q2_7676, 1.0); (num(t934) - num(element(p_7675, 1.0))); })); }); truthy(t936) ? t936 : 0.000001; });
double u_7678 = left_7672;
{ for (; (u_7678 < d_7677); ) {
{
Value x_7679 = ({ const Value t938[] = {element(p_7675, 0.0), element(q2_7676, 0.0), Value((u_7678 / d_7677))}; call(G.mix3_223, undefined, t938, uint32_t(3)); }); Value y_7680 = ({ const Value t939[] = {element(p_7675, 1.0), element(q2_7676, 1.0), Value((u_7678 / d_7677))}; call(G.mix3_223, undefined, t939, uint32_t(3)); }); double k_7681 = ({ double t941 = ({ double t940 = (num(n3_7671) * 97.0); (t940 + (e_7673 * 13.0)); }); (t941 + double(i32(((u_7678 / r_7635) * 5.0)) | i32(0.0))); }); double z_7682 = (r_7635 * (0.1 + (0.15 * num(f91(Value(k_7681), 31.0, s2_7602))))); double w_7683 = (r_7635 * (0.26 + (0.22 * num(f91(Value(k_7681), 32.0, s2_7602)))));
(void)(u_7678 = ({ double t942 = u_7678; (t942 + (w_7683 * (1.3 + (1.6 * num(f91(Value(k_7681), 33.0, s2_7602)))))); }));
if (less(y_7680, add(y02_7612->v, Value((0.06 * H6_7615))), 0)) {
continue;
}
double ax2_7684 = (({ Value t943 = element(q2_7676, 0.0); (num(t943) - num(element(p_7675, 0.0))); }) / d_7677); double ay2_7685 = (({ Value t944 = element(q2_7676, 1.0); (num(t944) - num(element(p_7675, 1.0))); }) / d_7677);
Box* nx_7686 = box(Value(ay2_7685)); Box* ny_7687 = box(Value((-ax2_7684)));
if (truthy(({ Value t945 = add(x_7679, Value((num(nx_7686->v) * 0.02))); f89(t945, add(y_7680, Value((num(ny_7687->v) * 0.02))), y02_7612, leafy_7608); }))) {
{
(void)(nx_7686->v = Value((-num(nx_7686->v))));
(void)(ny_7687->v = Value((-num(ny_7687->v))));
if (truthy(({ Value t946 = add(x_7679, Value((num(nx_7686->v) * 0.02))); f89(t946, add(y_7680, Value((num(ny_7687->v) * 0.02))), y02_7612, leafy_7608); }))) {
continue;
}
}
}
if (truthy(({ const Value t947 = wood4_7609; ({ const Value t948[] = {Value(function(w95, "", 1, {x_7679, Value(reinterpret_cast<uint64_t>(nx_7686), 0), y_7680, Value(reinterpret_cast<uint64_t>(ny_7687), 0)}, 2))}; invoke(t947, NM(55), SITE(666), t948, uint32_t(1)); }); }))) {
continue;
}
double t_7688 = ((num(f91(Value(k_7681), 30.0, s2_7602)) - 0.5) * 0.8);
(void)({ const Value t949 = get(out10_7604, NM(206), SITE(667)); ({ const Value t950[] = {listed({f96((-1.0), (-0.6), x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96(((-0.6) + (t_7688 * 0.3)), 0.8, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96((0.0 + (t_7688 * 0.4)), 0.72, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96((0.5 + (t_7688 * 0.4)), 0.95, x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687), f96(1.0, (-0.6), x_7679, ax2_7684, w_7683, nx_7686, z_7682, y_7680, ay2_7685, ny_7687)})}; invoke(t949, NM(2), SITE(668), t950, uint32_t(1)); }); });
}
} }
(void)(left_7672 = (u_7678 - d_7677));
}
} }
return undefined;
}
// dyke 12072
Value f193(Value K_8564, Value i0_8565, Value N8_8566, Value x02_8567, Value dx_8568, Value SP_8569, Value Y_8570) { Globals& G = *now_; 
const Value t2353 = K_8564; needObject(t2353); Value c2_8571 = get(t2353, NM(128), SITE(1553)); Value L3_8572 = get(t2353, NM(171), SITE(1554)); Value world_8573 = get(t2353, NM(119), SITE(1555)); Value land_8574 = get(t2353, NM(78), SITE(1556)); Value PX_8575 = get(t2353, NM(296), SITE(1557)); Value PY_8576 = get(t2353, NM(297), SITE(1558)); Value css12_8577 = get(t2353, NM(233), SITE(1559)); Value mixc16_8578 = get(t2353, NM(234), SITE(1560)); Value tone3_8579 = get(t2353, NM(284), SITE(1561)); Value on13_8581 = Value(array());
{ double i_8586 = double(i32(num(i0_8565)) & i32(1.0));
for (; less(Value(i_8586), N8_8566, 0); (void)(i_8586 = (i_8586 + 2.0))) {
{
double X_8587 = (num(add(i0_8565, Value(i_8586))) * num(dx_8568));
(void)({ const Value t2355 = on13_8581; ({ const Value t2356[] = {listed({add(x02_8567, Value((i_8586 * num(SP_8569)))), element(Y_8570, i_8586), Value(({ Value t2361 = ({ const Value t2357 = land_8574; ({ const Value t2358[] = {Value(X_8587)}; invoke(t2357, NM(63), SITE(1562), t2358, uint32_t(1)); }); }); (num(t2361) * num(({ const Value t2359 = world_8573; ({ const Value t2360[] = {Value(X_8587), Value(function(w195, "", 1, {}, 2))}; invoke(t2359, NM(302), SITE(1563), t2360, uint32_t(2)); }); }))); })), ({ const Value t2362[] = {Value(X_8587), Value(112.0)}; call(PX_8575, undefined, t2362, uint32_t(2)); }), f194(X_8587, PY_8576, land_8574)})}; invoke(t2355, NM(2), SITE(1564), t2356, uint32_t(1)); }); });
}
} }
double a2_8582 = (-1.0);
{ double i_8589 = 0.0;
for (; ({ double t2364 = i_8589; less(Value(t2364), lengthOf(on13_8581, SITE(1565)), 2); }); (i_8589 = (i_8589 + 1.0))) {
{
Value q2_8590 = ({ const Value t2365 = element(on13_8581, i_8589); !truthy(t2365) ? t2365 : Value(less(element(element(on13_8581, i_8589), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2366 = q2_8590; !truthy(t2366) ? t2366 : Value((a2_8582 < 0.0)); }))) {
(void)(a2_8582 = i_8589);
}
if (truthy(({ const Value t2367 = q2_8590; truthy(t2367) ? t2367 : Value((a2_8582 < 0.0)); }))) {
continue;
}
Value l_8591 = ({ const Value t2368 = on13_8581; ({ const Value t2369[] = {Value(a2_8582), Value(i_8589)}; invoke(t2368, NM(211), SITE(1566), t2369, uint32_t(2)); }); });
(void)(a2_8582 = (-1.0));
if (less(lengthOf(l_8591, SITE(1567)), Value(3.0), 0)) {
continue;
}
Value col_8592 = ({ const Value t2370[] = {Value(150.0), ({ const Value t2371 = K_8564; ({ const Value t2372[] = {({ const Value t2373 = L3_8572; ({ const Value t2374[] = {({ const Value t2375 = K_8564; ({ const Value t2376[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2375, NM(350), SITE(1568), t2376, uint32_t(1)); }); })}; invoke(t2373, NM(267), SITE(1569), t2374, uint32_t(1)); }); })}; invoke(t2371, NM(281), SITE(1570), t2372, uint32_t(1)); }); })}; call(tone3_8579, undefined, t2370, uint32_t(2)); });
(void)({ const Value t2377 = c2_8571; invoke(t2377, NM(159), SITE(1571), nullptr, uint32_t(0)); });
(void)({ const Value t2378 = l_8591; ({ const Value t2379[] = {Value(function(w196, "", 2, {c2_8571}, 2))}; invoke(t2378, NM(21), SITE(1572), t2379, uint32_t(1)); }); });
for (Walk t2380(({ const Value t2382 = ({ const Value t2381 = l_8591; invoke(t2381, NM(211), SITE(1573), nullptr, uint32_t(0)); }); invoke(t2382, NM(201), SITE(1574), nullptr, uint32_t(0)); })); t2380.next();) { Value p_8599 = t2380.now();
(void)({ const Value t2383 = c2_8571; ({ const Value t2384[] = {element(p_8599, 3.0), element(p_8599, 4.0)}; invoke(t2383, NM(165), SITE(1575), t2384, uint32_t(2)); }); });
}
(void)({ const Value t2385 = c2_8571; invoke(t2385, NM(164), SITE(1576), nullptr, uint32_t(0)); });
double y02_8593 = num(({ const Value t2386 = global(NM(14), SITE(1577)); ({ Arr* t2387 = array(1); spread(t2387, ({ const Value t2388 = l_8591; ({ const Value t2389[] = {Value(function(w197, "", 1, {}, 2))}; invoke(t2388, NM(16), SITE(1578), t2389, uint32_t(1)); }); })); const Value t2387r = invoke(t2386, NM(287), SITE(1579), t2387->a, uint32_t(t2387->n)); keep(t2387); t2387r; }); })); double y12_8594 = num(({ const Value t2390 = global(NM(14), SITE(1580)); ({ Arr* t2391 = array(1); spread(t2391, ({ const Value t2392 = l_8591; ({ const Value t2393[] = {Value(function(w198, "", 1, {}, 2))}; invoke(t2392, NM(16), SITE(1581), t2393, uint32_t(1)); }); })); const Value t2391r = invoke(t2390, NM(288), SITE(1582), t2391->a, uint32_t(t2391->n)); keep(t2391); t2391r; }); })); Value g_8595 = ({ const Value t2394 = c2_8571; ({ const Value t2395[] = {Value(0.0), Value(y02_8593), Value(0.0), Value(y12_8594)}; invoke(t2394, NM(265), SITE(1583), t2395, uint32_t(4)); }); });
(void)({ const Value t2396 = g_8595; ({ const Value t2397[] = {Value(0.0), ({ const Value t2398[] = {({ const Value t2399[] = {col_8592, get(L3_8572, NM(48), SITE(1584)), Value(0.1)}; call(mixc16_8578, undefined, t2399, uint32_t(3)); })}; call(css12_8577, undefined, t2398, uint32_t(1)); })}; invoke(t2396, NM(43), SITE(1585), t2397, uint32_t(2)); }); });
(void)({ const Value t2400 = g_8595; ({ const Value t2401[] = {Value(1.0), ({ const Value t2402[] = {({ const Value t2403[] = {col_8592, get(L3_8572, NM(78), SITE(1586)), Value(0.22)}; call(mixc16_8578, undefined, t2403, uint32_t(3)); })}; call(css12_8577, undefined, t2402, uint32_t(1)); })}; invoke(t2400, NM(43), SITE(1587), t2401, uint32_t(2)); }); });
(void)({ const Value t2404 = g_8595; set(c2_8571, NM(25), t2404, SITE(1588)); t2404; });
(void)({ const Value t2405 = c2_8571; invoke(t2405, NM(161), SITE(1589), nullptr, uint32_t(0)); });
(void)({ const Value t2406 = c2_8571; invoke(t2406, NM(159), SITE(1590), nullptr, uint32_t(0)); });
(void)({ const Value t2407 = l_8591; ({ const Value t2408[] = {Value(function(w199, "", 2, {c2_8571}, 2))}; invoke(t2407, NM(21), SITE(1591), t2408, uint32_t(1)); }); });
(void)({ const Value t2413 = ({ const Value t2409[] = {({ const Value t2410[] = {get(K_8564, NM(48), SITE(1592)), ({ const Value t2411 = L3_8572; ({ const Value t2412[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2411, NM(267), SITE(1593), t2412, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_8578, undefined, t2410, uint32_t(3)); }), Value(0.9)}; call(css12_8577, undefined, t2409, uint32_t(2)); }); set(c2_8571, NM(158), t2413, SITE(1594)); t2413; });
(void)({ const double t2414 = 1.2; set(c2_8571, NM(162), Value(t2414), SITE(1595)); t2414; });
(void)({ const Value t2415 = c2_8571; invoke(t2415, NM(163), SITE(1596), nullptr, uint32_t(0)); });
(void)({ const Value t2416 = c2_8571; invoke(t2416, NM(159), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t2417 = l_8591; ({ const Value t2418[] = {Value(function(w200, "", 2, {c2_8571}, 2))}; invoke(t2417, NM(21), SITE(1598), t2418, uint32_t(1)); }); });
(void)({ const Value t2421 = ({ const Value t2419[] = {({ const Value t2420[] = {col_8592, get(L3_8572, NM(78), SITE(1599)), Value(0.5)}; call(mixc16_8578, undefined, t2420, uint32_t(3)); }), Value(0.45)}; call(css12_8577, undefined, t2419, uint32_t(2)); }); set(c2_8571, NM(158), t2421, SITE(1600)); t2421; });
(void)({ const double t2422 = 0.7; set(c2_8571, NM(162), Value(t2422), SITE(1601)); t2422; });
(void)({ const Value t2423 = c2_8571; invoke(t2423, NM(163), SITE(1602), nullptr, uint32_t(0)); });
}
} }
double G16_8583 = 640.0; Value s2_8584 = get(K_8564, NM(77), SITE(1603));
{ double i_8607 = std::floor(((num(s2_8584) - 160.0) / G16_8583));
for (; ({ double t2425 = i_8607; (t2425 <= std::ceil((num(add(s2_8584, Value(420.0))) / G16_8583))); }); (i_8607 = (i_8607 + 1.0))) {
{
double X_8608 = (({ double t2427 = i_8607; (t2427 + (0.7 * num(({ const Value t2426[] = {get(world_8573, NM(106), SITE(1604)), Value(1500.0), Value(i_8607)}; call(G.hash_226, undefined, t2426, uint32_t(3)); })))); }) * G16_8583);
if ((less(({ const Value t2428 = land_8574; ({ const Value t2429[] = {Value(X_8608)}; invoke(t2428, NM(63), SITE(1605), t2429, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2430 = world_8573; ({ const Value t2431[] = {Value(X_8608), Value(function(w201, "", 1, {}, 2))}; invoke(t2430, NM(302), SITE(1606), t2431, uint32_t(2)); }); })))) {
continue;
}
Value xa_8609 = ({ const Value t2432[] = {Value(X_8608), Value(149.0)}; call(PX_8575, undefined, t2432, uint32_t(2)); }); Value xb_8610 = ({ const Value t2433[] = {Value(X_8608), Value(112.0)}; call(PX_8575, undefined, t2433, uint32_t(2)); }); Value ya_8611 = ({ const Value t2434[] = {({ const Value t2435 = land_8574; ({ const Value t2436[] = {Value(X_8608), Value(149.0)}; invoke(t2435, NM(53), SITE(1607), t2436, uint32_t(2)); }); }), Value(149.0)}; call(PY_8576, undefined, t2434, uint32_t(2)); }); Value yb_8612 = f194(X_8608, PY_8576, land_8574);
(void)({ const Value t2437 = c2_8571; invoke(t2437, NM(159), SITE(1608), nullptr, uint32_t(0)); });
for (Walk t2438(listed({Value((-1.0)), Value(1.0)})); t2438.next();) { Value d_8614 = t2438.now();
{
(void)({ const Value t2439 = c2_8571; ({ const Value t2440[] = {add(xa_8609, Value((num(d_8614) * 2.0))), ya_8611}; invoke(t2439, NM(166), SITE(1609), t2440, uint32_t(2)); }); });
(void)({ const Value t2441 = c2_8571; ({ const Value t2442[] = {add(xb_8610, Value((num(d_8614) * 2.8))), yb_8612}; invoke(t2441, NM(165), SITE(1610), t2442, uint32_t(2)); }); });
}
}
{ double e_8615 = 1.0;
for (; (e_8615 < 9.0); (e_8615 = (e_8615 + 1.0))) {
{
double u_8616 = (e_8615 / 9.0); Value w_8617 = ({ const Value t2444[] = {Value(2.0), Value(2.8), Value(u_8616)}; call(G.mix3_223, undefined, t2444, uint32_t(3)); });
(void)({ const Value t2445 = c2_8571; ({ const Value t2446[] = {Value((num(({ const Value t2447[] = {xa_8609, xb_8610, Value(u_8616)}; call(G.mix3_223, undefined, t2447, uint32_t(3)); })) - num(w_8617))), ({ const Value t2448[] = {ya_8611, yb_8612, Value(u_8616)}; call(G.mix3_223, undefined, t2448, uint32_t(3)); })}; invoke(t2445, NM(166), SITE(1611), t2446, uint32_t(2)); }); });
(void)({ const Value t2449 = c2_8571; ({ const Value t2450[] = {add(({ const Value t2451[] = {xa_8609, xb_8610, Value(u_8616)}; call(G.mix3_223, undefined, t2451, uint32_t(3)); }), w_8617), ({ const Value t2452[] = {ya_8611, yb_8612, Value(u_8616)}; call(G.mix3_223, undefined, t2452, uint32_t(3)); })}; invoke(t2449, NM(165), SITE(1612), t2450, uint32_t(2)); }); });
}
} }
(void)({ const Value t2456 = ({ const Value t2453[] = {({ const Value t2454[] = {get(L3_8572, NM(48), SITE(1613)), ({ const Value t2455[] = {Value(150.0)}; call(tone3_8579, undefined, t2455, uint32_t(1)); }), Value(0.3)}; call(mixc16_8578, undefined, t2454, uint32_t(3)); }), Value(0.75)}; call(css12_8577, undefined, t2453, uint32_t(2)); }); set(c2_8571, NM(158), t2456, SITE(1614)); t2456; });
(void)({ const double t2457 = 0.8; set(c2_8571, NM(162), Value(t2457), SITE(1615)); t2457; });
(void)({ const Value t2458 = c2_8571; invoke(t2458, NM(163), SITE(1616), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// area5 16888
Value f277(Value l_9230, Value q2_9231, Value c2_9204, Value X_9214, Value Yb_9215, Value x_9200, Value m3_9202, Value y_9201) { 
(void)({ const Value t3867 = c2_9204; invoke(t3867, NM(159), SITE(2444), nullptr, uint32_t(0)); });
{ double i_9232 = 0.0;
for (; ({ double t3869 = i_9232; less(Value(t3869), lengthOf(l_9230, SITE(2445)), 0); }); (i_9232 = (i_9232 + 1.0))) {
(void)({ const Value t3870 = c2_9204; const Value t3871 = element(t3870, (truthy(i_9232) ? TX(102) : TX(103))); ({ const Value t3872[] = {f275(element(element(l_9230, i_9232), 0.0), x_9200, m3_9202), Value(f276(element(element(l_9230, i_9232), 1.0), y_9201, m3_9202))}; call(t3871, t3870, t3872, uint32_t(2)); }); });
} }
(void)({ const Value t3873 = c2_9204; invoke(t3873, NM(164), SITE(2446), nullptr, uint32_t(0)); });
(void)({ const Value t3874 = q2_9231; set(c2_9204, NM(25), t3874, SITE(2447)); t3874; });
(void)({ const Value t3875 = c2_9204; invoke(t3875, NM(161), SITE(2448), nullptr, uint32_t(0)); });
(void)({ const Value t3876 = c2_9204; invoke(t3876, NM(163), SITE(2449), nullptr, uint32_t(0)); });
return undefined;
}
// chimney3 17000
Value f284(Value form2_9274, Value r_9257, Value P14_9258, Value w_9264, double H6_9268, bool behind6_9275, Value o_9255) { 
if ((!equal(form2_9274, TX(162)) && less(({ const Value t4142[] = {Value(5.0)}; call(r_9257, undefined, t4142, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4143 = P14_9258; ({ const Value t4144[] = {Value((num(w_9264) * (less(({ const Value t4147[] = {Value(19.0)}; call(r_9257, undefined, t4147, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4145[] = {Value(6.0)}; call(r_9257, undefined, t4145, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4146[] = {Value(6.0)}; call(r_9257, undefined, t4146, uint32_t(1)); }))))))), Value((H6_9268 + (behind6_9275 ? (num(w_9264) * 0.2) : Jmin(2.2, (truthy(get(o_9255, NM(380), SITE(2601))) ? (num(get(o_9255, NM(380), SITE(2600))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9275 ? (2.4 + (num(w_9264) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4143, NM(82), SITE(2602), t4144, uint32_t(5)); }); });
}
return undefined;
}
// function 17109
Value w289(const Call& c) { (void)c;     Value v_9347 = c[0]; 
return Value((num(v_9347) * 0.85));
}
// safe 19000
double f299(Value w_9417, Value s2_9418) { Globals& G = *now_; 
Value f3_9419 = ({ const Value t4270 = ({ const Value t4268 = ({ const Value t4266 = w_9417; ({ const Value t4267[] = {Value((num(s2_9418) - (60.0 * G.KM_661))), add(s2_9418, Value((60.0 * G.KM_661))), TX(40)}; invoke(t4266, NM(74), SITE(2685), t4267, uint32_t(3)); }); }); ({ const Value t4269[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t4268, NM(52), SITE(2686), t4269, uint32_t(1)); }); }); ({ const Value t4271[] = {Value(function(w301, "", 2, {s2_9418}, 2))}; invoke(t4270, NM(67), SITE(2687), t4271, uint32_t(1)); }); });
for (Walk t4272(f3_9419); t4272.next();) { Value i_9423 = t4272.now();
{ double p_9424 = (num(get(i_9423, NM(77), SITE(2688))) - 1500.0);
for (; ({ double t4274 = p_9424; (t4274 > (num(get(i_9423, NM(77), SITE(2689))) - 3500.0)); }); (void)(p_9424 = (p_9424 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4275 = w_9417; ({ const Value t4276[] = {Value(p_9424), Value(12.0)}; invoke(t4275, NM(53), SITE(2690), t4276, uint32_t(2)); }); }), NM(391), SITE(2691)))) < 0.035) && !truthy(({ const Value t4279 = ({ const Value t4277 = w_9417; ({ const Value t4278[] = {Value((p_9424 - 200.0)), Value((p_9424 + 300.0))}; invoke(t4277, NM(74), SITE(2692), t4278, uint32_t(2)); }); }); ({ const Value t4280[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4279, NM(55), SITE(2693), t4280, uint32_t(1)); }); })))) {
return p_9424;
}
} }
}
return 1200.0;
}
// function 19057
Value w383(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9864 = c[0]; 
return f362(q2_9864, TX(188), REG_9429);
}
// function 21176
Value w499(const Call& c) { (void)c;     Value a2_10529 = c[0]; Value e_10530 = c[1]; 
return add(a2_10529, element(e_10530, 1.0));
}
// kit 27909
Value f705(Value c2_11611_p, Value x_11612, Value y_11613, Value m0_11614, Value o_11615) { Globals& G = *now_; Box* c2_11611 = box(c2_11611_p); 
double m3_11616 = (num(m0_11614) * num(({ const Value t10512 = get(o_11615, NM(135), SITE(6779)); truthy(t10512) ? t10512 : Value(1.0); }))); Value id_11617 = ({ const Value t10513[] = {o_11615}; call(G.seedOf_908, undefined, t10513, uint32_t(1)); }); Value T4_11618 = ({ const Value t10515 = get(o_11615, NM(123), SITE(6780)); !t10515.none() ? t10515 : Value((num(({ const Value t10514 = get(o_11615, NM(754), SITE(6781)); truthy(t10514) ? t10514 : Value(0.0); })) / 1.4)); }); Value base10_11619 = get(o_11615, NM(161), SITE(6782)); Value paint4_11620 = ({ const Value t10517 = ({ const Value t10516 = get(o_11615, NM(267), SITE(6783)); truthy(t10516) ? t10516 : get(o_11615, NM(291), SITE(6784)); }); truthy(t10517) ? t10517 : Value(function(w706, "", 1, {base10_11619}, 2)); }); Value al_11621 = get(c2_11611->v, NM(45), SITE(6785)); double lw_11622 = (num(({ const Value t10518 = get(o_11615, NM(4), SITE(6786)); truthy(t10518) ? t10518 : Value(0.8); })) / m3_11616); bool near13_11623 = (m3_11616 > 38.0); bool fine_11624 = (m3_11616 > 13.0); double edge5_11625 = (0.72 * num(({ const Value t10519[] = {Value(1.0), Value(((m3_11616 - 11.0) / 9.0))}; call(G.min4_923, undefined, t10519, uint32_t(2)); }))); bool close3_11626 = (m3_11616 > 75.0); Value calm2_11627 = ({ const Value t10522 = ({ const Value t10520 = get(o_11615, NM(760), SITE(6787)); truthy(t10520) ? t10520 : Value(!fine_11624); }); truthy(t10522) ? t10522 : Value(({ Value t10521 = get(o_11615, NM(111), SITE(6788)); !equal(t10521, ({ 0.0; undefined; })); })); });
(void)({ const Value t10523 = c2_11611->v; invoke(t10523, NM(31), SITE(6789), nullptr, uint32_t(0)); });
(void)({ const Value t10524 = c2_11611->v; ({ const Value t10525[] = {x_11612, y_11613}; invoke(t10524, NM(180), SITE(6790), t10525, uint32_t(2)); }); });
if (truthy(get(o_11615, NM(169), SITE(6791)))) {
(void)({ const Value t10526 = c2_11611->v; ({ const Value t10527[] = {Value((-num(get(o_11615, NM(169), SITE(6792)))))}; invoke(t10526, NM(556), SITE(6793), t10527, uint32_t(1)); }); });
}
(void)({ const Value t10528 = c2_11611->v; ({ const Value t10529[] = {Value((num(({ const Value t10530 = get(o_11615, NM(114), SITE(6794)); truthy(t10530) ? t10530 : Value(1.0); })) * m3_11616)), Value((-m3_11616))}; invoke(t10528, NM(155), SITE(6795), t10529, uint32_t(2)); }); });
(void)({ Value t10533 = c2_11611->v; ({ const Value t10532 = ({ const Value t10531 = TX(82); set(c2_11611->v, NM(157), t10531, SITE(6796)); t10531; }); set(t10533, NM(156), t10532, SITE(6797)); t10532; }); });
return made(SHAPE(88), {Value(function(w707, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(edge5_11625), Value(m3_11616), id_11617, T4_11618, base10_11619, paint4_11620, al_11621, Value(lw_11622), Value(near13_11623), Value(fine_11624), Value(close3_11626), calm2_11627, ({ const Value t10534[] = {base10_11619, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t10534, uint32_t(3)); }), ({ const Value t10535[] = {base10_11619, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t10535, uint32_t(3)); }), ({ const Value t10536[] = {base10_11619, TX(446), Value(0.5)}; call(G.blend3_882, undefined, t10536, uint32_t(3)); }), ({ const Value t10537 = get(o_11615, NM(48), SITE(6798)); truthy(t10537) ? t10537 : TX(565); }), Value(less(({ const Value t10538 = get(o_11615, NM(135), SITE(6799)); truthy(t10538) ? t10538 : Value(1.0); }), Value(0.75), 0)), Value((near13_11623 && (Jmod(({ double t10539 = (num(T4_11618) * 0.29); (t10539 + (num(id_11617) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10540[] = {({ const Value t10541 = get(o_11615, NM(761), SITE(6800)); truthy(t10541) ? t10541 : Value(0.0); })}; call(G.clamp4_222, undefined, t10540, uint32_t(1)); }), Value(function(w708, "ring", 0, {Value(fine_11624), al_11621, Value(edge5_11625), Value(reinterpret_cast<uint64_t>(c2_11611), 0), o_11615, Value(lw_11622)}, 0)), Value(function(w709, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(function(w710, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_11611), 0), Value(m3_11616)}, 0)), Value(function(w711, "veil", 1, {Value(fine_11624), Value(reinterpret_cast<uint64_t>(c2_11611), 0)}, 0)), Value(function(w712, "eye", 4, {Value(m3_11616), Value(reinterpret_cast<uint64_t>(c2_11611), 0), Value(close3_11626)}, 0))});
}
// function 31181
Value w891(const Call& c) { (void)c;     Value v_12819 = c[0]; 
return Value((num(v_12819) * 0.75));
}
// function 31479
static Sleeper g898(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12866 = c[0]; 
Value o_12867 = ({ const Value t13977 = S37_12866; ({ const Value t13978[] = {({ const Value t13979 = S37_12866; ({ const Value t13980[] = {TX(39), TX(721), TX(671)}; invoke(t13979, NM(919), SITE(8872), t13980, uint32_t(3)); }); }), TX(12)}; invoke(t13977, NM(920), SITE(8873), t13978, uint32_t(2)); }); }); Value g_12868 = ({ const Value t13981 = S37_12866; ({ const Value t13982[] = {TX(696), o_12867, made(SHAPE(184), {Value(false)})}; invoke(t13981, NM(921), SITE(8874), t13982, uint32_t(3)); }); }); Value k_12869 = ({ const Value t13983 = listed({Value(0.0), Value(1.0)}); ({ const Value t13984[] = {Value(function(w899, "", 1, {S37_12866, o_12867}, 2))}; invoke(t13983, NM(16), SITE(8875), t13984, uint32_t(1)); }); });
(void)({ const bool t13985 = true; set(g_12868, NM(923), Value(t13985), SITE(8876)); t13985; });
(void)({ const double t13986 = (num(get(o_12867, NM(7), SITE(8877))) - 0.95); set(g_12868, NM(7), Value(t13986), SITE(8878)); t13986; });
(void)({ const Value t13987 = S37_12866; ({ const Value t13988[] = {TX(696), Value((-18.0)), g_12868}; invoke(t13987, NM(902), SITE(8879), t13988, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13989 = S37_12866; ({ Arr* t13990 = array(3); t13990->push(({ const Value t13991 = o_12867; ({ const Value t13992[] = {Value((num(get(S37_12866, NM(7), SITE(8880))) - 2.6)), add(get(S37_12866, NM(108), SITE(8881)), Value(0.25)), made(SHAPE(181), {Value(0.8)})}; invoke(t13991, NM(918), SITE(8882), t13992, uint32_t(3)); }); })); t13990->push(({ const Value t13993 = g_12868; ({ const Value t13994[] = {Value((num(get(S37_12866, NM(7), SITE(8883))) - 0.9)), get(S37_12866, NM(108), SITE(8884)), made(SHAPE(181), {Value(0.8)})}; invoke(t13993, NM(918), SITE(8885), t13994, uint32_t(3)); }); })); spread(t13990, ({ const Value t13995 = k_12869; ({ const Value t13996[] = {Value(function(w900, "", 2, {S37_12866}, 2))}; invoke(t13995, NM(16), SITE(8886), t13996, uint32_t(1)); }); })); const Value t13990r = invoke(t13989, NM(270), SITE(8887), t13990->a, uint32_t(t13990->n)); keep(t13990); t13990r; }); })});
(void)({ const double t13997 = 1.0; set(o_12867, NM(114), Value(t13997), SITE(8888)); t13997; });
(void)({ const Value t13998 = TX(762); set(o_12867, NM(458), t13998, SITE(8889)); t13998; });
(void)({ const Value t13999 = TX(762); set(o_12867, NM(113), t13999, SITE(8890)); t13999; });
(void)({ const double t14000 = 1.0; set(g_12868, NM(761), Value(t14000), SITE(8891)); t14000; });

(void)(co_await Each{({ const Value t14001 = S37_12866; ({ const Value t14002[] = {({ Value t14003 = element(k_12869, 0.0); f901(t14003, add(get(S37_12866, NM(7), SITE(8892)), Value(2.4)), S37_12866); }), ({ Value t14004 = element(k_12869, 1.0); f901(t14004, add(get(S37_12866, NM(7), SITE(8893)), Value(0.9)), S37_12866); }), ({ const Value t14005 = Value(function(w903, "", 0, {S37_12866, g_12868}, 0)); call(t14005, undefined, nullptr, uint32_t(0)); })}; invoke(t14001, NM(270), SITE(8894), t14002, uint32_t(3)); }); })});
(void)({ const double t14006 = 0.0; set(g_12868, NM(761), Value(t14006), SITE(8895)); t14006; });
(void)(co_await Each{({ const Value t14007 = o_12867; ({ const Value t14008[] = {TX(735), Value(1.4)}; invoke(t14007, NM(922), SITE(8896), t14008, uint32_t(2)); }); })});
(void)({ const double t14009 = 0.0; set(o_12867, NM(458), Value(t14009), SITE(8897)); t14009; });
(void)({ const Value t14010 = TX(61); set(o_12867, NM(113), t14010, SITE(8898)); t14010; });
(void)(co_await Each{({ const Value t14011 = S37_12866; ({ Arr* t14012 = array(2); t14012->push(({ const Value t14013 = o_12867; ({ const Value t14014[] = {Value(1.0), made(SHAPE(181), {Value(0.85)})}; invoke(t14013, NM(924), SITE(8899), t14014, uint32_t(2)); }); })); spread(t14012, ({ const Value t14016 = ({ Arr* t14015 = array(2); t14015->push(g_12868); spread(t14015, k_12869); Value{t14015}; }); ({ const Value t14017[] = {Value(function(w904, "", 2, {S37_12866}, 2))}; invoke(t14016, NM(16), SITE(8900), t14017, uint32_t(1)); }); })); const Value t14012r = invoke(t14011, NM(270), SITE(8901), t14012->a, uint32_t(t14012->n)); keep(t14012); t14012r; }); })});
co_return undefined;
}
Value w898(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g898(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32461
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12854 = c.fn->held_()[0]; Value S37_13219 = c[0]; 
Value a2_13220 = ({ const Value t16113 = S37_13219; ({ const Value t16114[] = {({ const Value t16115 = S37_13219; ({ const Value t16116[] = {TX(679), ({ Obj* t16117 = object(2); copyInto(t16117, CREW_12854); t16117->put(NM(653), ({ 0.0; undefined; })); Value{t16117}; })}; invoke(t16115, NM(909), SITE(10343), t16116, uint32_t(2)); }); }), TX(687)}; invoke(t16113, NM(920), SITE(10344), t16114, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16118 = a2_13220; ({ const Value t16119[] = {get(S37_13219, NM(7), SITE(10345)), get(S37_13219, NM(108), SITE(10346)), made(SHAPE(191), {Value(true)})}; invoke(t16118, NM(918), SITE(10347), t16119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16120 = a2_13220; ({ const Value t16121[] = {TX(908), Value(1.7)}; invoke(t16120, NM(922), SITE(10348), t16121, uint32_t(2)); }); })});
(void)({ const Value t16122 = S37_13219; ({ const Value t16123[] = {TX(707), Value((-24.0)), a2_13220, Value(0.6)}; invoke(t16122, NM(902), SITE(10349), t16123, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16124 = a2_13220; ({ const Value t16125[] = {TX(692), ({ const Value t16126 = S37_13219; ({ const Value t16127[] = {Value(5.0), Value(8.0)}; invoke(t16126, NM(115), SITE(10350), t16127, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t16124, NM(922), SITE(10351), t16125, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16128 = a2_13220; ({ const Value t16129[] = {TX(470), Value(1.6)}; invoke(t16128, NM(922), SITE(10352), t16129, uint32_t(2)); }); })});
if (truthy(({ const Value t16130 = S37_13219; ({ const Value t16131[] = {Value(0.5)}; invoke(t16130, NM(221), SITE(10353), t16131, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t16132 = a2_13220; ({ const Value t16133[] = {TX(919), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t16132, NM(922), SITE(10354), t16133, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t16134 = a2_13220; ({ const Value t16135[] = {TX(908), Value(1.7)}; invoke(t16134, NM(922), SITE(10355), t16135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16136 = a2_13220; ({ const Value t16137[] = {TX(908), Value(1.7)}; invoke(t16136, NM(922), SITE(10356), t16137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16138 = a2_13220; ({ const Value t16139[] = {TX(687), made(SHAPE(191), {Value(true)})}; invoke(t16138, NM(924), SITE(10357), t16139, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32697
Value w1108(const Call& c) { (void)c;     Value a2_13300 = c[0]; 
return ({ const Value t16697 = a2_13300; ({ const Value t16698[] = {TX(790), Value(1.8), made(SHAPE(183), {Value(1.0)})}; invoke(t16697, NM(922), SITE(10683), t16698, uint32_t(3)); }); });
}
// function 33088
Value w1157(const Call& c) { (void)c;     Value a2_13424 = c[0]; Value i_13425 = c[1]; 
return ({ const Value t17710 = a2_13424; ({ const Value t17711[] = {(truthy(i_13425) ? TX(941) : TX(60)), Value(2.0), made(SHAPE(183), {Value((truthy(i_13425) ? (-1.0) : 1.0))})}; invoke(t17710, NM(922), SITE(11373), t17711, uint32_t(3)); }); });
}
// function 33678
Value w1215(const Call& c) { (void)c;   const Value S37_13538 = c.fn->held_()[0];  Value a2_13543 = c[0]; Value i_13544 = c[1]; 
return ({ const Value t18826 = a2_13543; ({ const Value t18827[] = {add(add(get(S37_13538, NM(7), SITE(12192)), Value(2.0)), i_13544), get(S37_13538, NM(108), SITE(12193))}; invoke(t18826, NM(918), SITE(12194), t18827, uint32_t(2)); }); });
}
// pose3 33872
Value f1244(Value p_13606, Value secs_13607, Value o_13608, Value S37_13594, Value a2_13599) { if (missing(o_13608)) o_13608 = Value(object()); 
Value t0_13609 = get(S37_13594, NM(122), SITE(12457));
return ({ const Value t19204 = a2_13599; ({ const Value t19205[] = {p_13606, Value(function(w1245, "", 0, {S37_13594, t0_13609, secs_13607}, 2)), ({ Obj* t19206 = object(2); t19206->put(NM(3), Value(60.0)); copyInto(t19206, o_13608); Value{t19206}; })}; invoke(t19204, NM(922), SITE(12458), t19205, uint32_t(3)); }); });
}
// function 33874
Value w1245(const Call& c) { (void)c;   const Value S37_13594 = c.fn->held_()[0]; const Value t0_13609 = c.fn->held_()[1]; const Value secs_13607 = c.fn->held_()[2];   
return ({ const Value t19207 = get(S37_13594, NM(533), SITE(12459)); truthy(t19207) ? t19207 : Value(less(Value((num(get(S37_13594, NM(122), SITE(12460))) - num(t0_13609))), secs_13607, 1)); });
}
// function 36454
Value w1406(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14137 = c[0]; 
return ({ const Value t22435 = a2_14137; ({ const Value t22436[] = {Value(1.0), G.slow3_1137}; invoke(t22435, NM(924), SITE(14485), t22436, uint32_t(2)); }); });
}
// function 36668
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14208 = c[0]; 
Value g_14209 = ({ const Value t22927 = S37_14208; ({ const Value t22928[] = {TX(671), TX(12)}; invoke(t22927, NM(920), SITE(14827), t22928, uint32_t(2)); }); }); Value l_14210 = ({ const Value t22929[] = {S37_14208, listed({TX(672), TX(886), TX(39), TX(718), TX(912)}), Value(4.0)}; call(G.group4_1138, undefined, t22929, uint32_t(3)); });
(void)({ const Value t22930 = TX(934); set(g_14209, NM(57), t22930, SITE(14828)); t22930; });
(void)({ const Value t22931 = l_14210; ({ const Value t22932[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t22931, NM(21), SITE(14829), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22933 = S37_14208; ({ Arr* t22934 = array(2); t22934->push(({ const Value t22935 = g_14209; ({ const Value t22936[] = {add(get(S37_14208, NM(7), SITE(14830)), Value(2.4)), get(S37_14208, NM(108), SITE(14831))}; invoke(t22935, NM(918), SITE(14832), t22936, uint32_t(2)); }); })); spread(t22934, ({ const Value t22937 = l_14210; ({ const Value t22938[] = {Value(function(w1440, "", 2, {S37_14208}, 2))}; invoke(t22937, NM(16), SITE(14833), t22938, uint32_t(1)); }); })); const Value t22934r = invoke(t22933, NM(270), SITE(14834), t22934->a, uint32_t(t22934->n)); keep(t22934); t22934r; }); })});
(void)({ const double t22939 = (-1.0); set(g_14209, NM(114), Value(t22939), SITE(14835)); t22939; });
(void)(co_await Each{({ const Value t22940 = S37_14208; ({ Arr* t22941 = array(2); t22941->push(({ const Value t22942 = g_14209; ({ const Value t22943[] = {TX(790), Value(3.0)}; invoke(t22942, NM(922), SITE(14836), t22943, uint32_t(2)); }); })); spread(t22941, ({ const Value t22944 = l_14210; ({ const Value t22945[] = {Value(function(w1441, "", 1, {}, 2))}; invoke(t22944, NM(16), SITE(14837), t22945, uint32_t(1)); }); })); const Value t22941r = invoke(t22940, NM(270), SITE(14838), t22941->a, uint32_t(t22941->n)); keep(t22941); t22941r; }); })});
(void)(co_await Each{({ const Value t22946 = S37_14208; ({ Arr* t22947 = array(2); t22947->push(({ const Value t22948 = g_14209; ({ const Value t22949[] = {TX(58), Value(7.0)}; invoke(t22948, NM(922), SITE(14839), t22949, uint32_t(2)); }); })); spread(t22947, ({ const Value t22950 = l_14210; ({ const Value t22951[] = {Value(function(w1442, "", 2, {}, 2))}; invoke(t22950, NM(16), SITE(14840), t22951, uint32_t(1)); }); })); const Value t22947r = invoke(t22946, NM(270), SITE(14841), t22947->a, uint32_t(t22947->n)); keep(t22947); t22947r; }); })});
(void)(co_await Each{({ const Value t22952 = S37_14208; ({ Arr* t22953 = array(2); t22953->push(({ const Value t22954 = g_14209; ({ const Value t22955[] = {TX(470), Value(3.0)}; invoke(t22954, NM(922), SITE(14842), t22955, uint32_t(2)); }); })); spread(t22953, ({ const Value t22956 = l_14210; ({ const Value t22957[] = {Value(function(w1443, "", 1, {S37_14208}, 2))}; invoke(t22956, NM(16), SITE(14843), t22957, uint32_t(1)); }); })); const Value t22953r = invoke(t22952, NM(270), SITE(14844), t22953->a, uint32_t(t22953->n)); keep(t22953); t22953r; }); })});
(void)(co_await Each{({ const Value t22958 = S37_14208; ({ Arr* t22959 = array(2); t22959->push(({ const Value t22960 = g_14209; ({ const Value t22961[] = {Value(1.0)}; invoke(t22960, NM(924), SITE(14845), t22961, uint32_t(1)); }); })); spread(t22959, ({ const Value t22962 = l_14210; ({ const Value t22963[] = {Value(function(w1444, "", 1, {}, 2))}; invoke(t22962, NM(16), SITE(14846), t22963, uint32_t(1)); }); })); const Value t22959r = invoke(t22958, NM(270), SITE(14847), t22959->a, uint32_t(t22959->n)); keep(t22959); t22959r; }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36746
Value w1456(const Call& c) { (void)c;   const Value S37_14246 = c.fn->held_()[0];  Value a2_14248 = c[0]; Value i_14249 = c[1]; 
return ({ const Value t23152 = a2_14248; ({ const Value t23153[] = {Value(({ double t23154 = (num(get(S37_14246, NM(7), SITE(14969))) - 2.0); (t23154 + (num(i_14249) * 1.3)); })), get(S37_14246, NM(108), SITE(14970))}; invoke(t23152, NM(918), SITE(14971), t23153, uint32_t(2)); }); });
}
// function 36842
Value w1469(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_14294 = c.fn->held_()[0];  Value t_14296 = c[0]; 
return Value(less(({ const Value t23242[] = {Value((num(x2_14294) - num(t_14296)))}; call(G.abs6_1144, undefined, t23242, uint32_t(1)); }), Value(1.6), 0));
}
// function 39580
Value w1514(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14495 = c.fn->held_()[0]; const Value C5_14504 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3];   
(void)({ const Value t23981 = c2_14495; invoke(t23981, NM(31), SITE(15721), nullptr, uint32_t(0)); });
(void)({ const Value t23982 = c2_14495; invoke(t23982, NM(159), SITE(15722), nullptr, uint32_t(0)); });
(void)({ const Value t23983 = get(C5_14504, NM(276), SITE(15723)); set(c2_14495, NM(158), t23983, SITE(15724)); t23983; });
double L3_14606 = ({ Value t23984 = get(q2_14501, NM(1001), SITE(15725)); (num(t23984) - num(element(get(q2_14501, NM(221), SITE(15726)), 1.0))); }); Value e_14607 = ({ const bool t23985 = less(get(o_14500, NM(761), SITE(15727)), Value(0.5), 1); !t23985 ? Value(t23985) : get(q2_14501, NM(344), SITE(15728)); }); const Value t23986 = listOf((truthy(e_14607) ? listed({Value(0.32), Value(((-num(element(get(q2_14501, NM(221), SITE(15729)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_14501, NM(344), SITE(15730))) ? 0.14 : 0.16)), Value((truthy(get(q2_14501, NM(344), SITE(15731))) ? (L3_14606 * 0.88) : (L3_14606 * 0.96)))}))); Value hx7_14608 = element(t23986, 0.0); Value hy2_14609 = element(t23986, 1.0);
(void)({ const Value t23987 = get(C5_14504, NM(276), SITE(15732)); set(c2_14495, NM(25), t23987, SITE(15733)); t23987; });
(void)({ const Value t23988 = c2_14495; ({ const Value t23989[] = {add(hx7_14608, Value(0.04)), hy2_14609, Value((truthy(get(q2_14501, NM(344), SITE(15734))) ? 0.07 : 0.1)), Value((truthy(get(q2_14501, NM(344), SITE(15735))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1196)}; invoke(t23988, NM(160), SITE(15736), t23989, uint32_t(7)); }); });
(void)({ const Value t23990 = c2_14495; invoke(t23990, NM(161), SITE(15737), nullptr, uint32_t(0)); });
(void)({ const Value t23991 = c2_14495; invoke(t23991, NM(159), SITE(15738), nullptr, uint32_t(0)); });
if (truthy(get(q2_14501, NM(344), SITE(15739)))) {
{
(void)({ const Value t23992 = c2_14495; ({ const Value t23993[] = {add(hx7_14608, Value(0.08)), add(hy2_14609, Value(0.03))}; invoke(t23992, NM(166), SITE(15740), t23993, uint32_t(2)); }); });
(void)({ const Value t23994 = c2_14495; ({ const Value t23995[] = {add(hx7_14608, Value(0.2)), Value((num(hy2_14609) - 0.06))}; invoke(t23994, NM(165), SITE(15741), t23995, uint32_t(2)); }); });
(void)({ const Value t23996 = c2_14495; ({ const Value t23997[] = {add(hx7_14608, Value(0.08)), Value((num(hy2_14609) - 0.04))}; invoke(t23996, NM(165), SITE(15742), t23997, uint32_t(2)); }); });
(void)({ const Value t23998 = get(C5_14504, NM(217), SITE(15743)); set(c2_14495, NM(25), t23998, SITE(15744)); t23998; });
}
} else {
{
(void)({ const Value t23999 = c2_14495; ({ const Value t24000[] = {add(hx7_14608, Value(0.1)), add(hy2_14609, Value(0.03))}; invoke(t23999, NM(166), SITE(15745), t24000, uint32_t(2)); }); });
(void)({ const Value t24001 = c2_14495; ({ const Value t24002[] = {add(hx7_14608, Value(0.27)), Value((num(hy2_14609) - 0.01))}; invoke(t24001, NM(165), SITE(15746), t24002, uint32_t(2)); }); });
(void)({ const Value t24003 = c2_14495; ({ const Value t24004[] = {add(hx7_14608, Value(0.1)), Value((num(hy2_14609) - 0.05))}; invoke(t24003, NM(165), SITE(15747), t24004, uint32_t(2)); }); });
(void)({ const Value t24005 = get(C5_14504, NM(1008), SITE(15748)); set(c2_14495, NM(25), t24005, SITE(15749)); t24005; });
}
}
(void)({ const Value t24006 = c2_14495; invoke(t24006, NM(161), SITE(15750), nullptr, uint32_t(0)); });
(void)({ const Value t24007 = c2_14495; invoke(t24007, NM(38), SITE(15751), nullptr, uint32_t(0)); });
return undefined;
}
// tube2 41790
Value f1565(Value c2_15124, Value q2_15125, Value A3_15126, Value tone3_15127, bool fine_15128) { Globals& G = *now_; 
const Value t25084 = q2_15125; needObject(t25084); Value r_15129 = get(t25084, NM(126), SITE(16447)); Value l_15130 = get(t25084, NM(183), SITE(16448)); Value M7_15131 = ({ Value t25085 = G.METAL_1283; element(t25085, get(q2_15125, NM(56), SITE(16449))); }); Value n3_15132 = lengthOf(l_15130, SITE(16450));
(void)({ const Value t25086 = c2_15124; invoke(t25086, NM(31), SITE(16451), nullptr, uint32_t(0)); });
(void)({ const Value t25087 = A3_15126; set(c2_15124, NM(45), t25087, SITE(16452)); t25087; });
(void)({ const Value t25088 = TX(82); set(c2_15124, NM(156), t25088, SITE(16453)); t25088; });
(void)({ const Value t25089 = (equal(get(q2_15125, NM(56), SITE(16454)), TX(51)) ? TX(82) : TX(666)); set(c2_15124, NM(157), t25089, SITE(16455)); t25089; });

(void)({ double t25090 = (2.0 * num(r_15129)); f1567(0.0, t25090, element(M7_15131, 0.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25091 = (num(r_15129) * 0.22); double t25092 = (1.5 * num(r_15129)); f1567(t25091, t25092, element(M7_15131, 1.0), 0.55, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25093 = (num(r_15129) * 0.34); double t25094 = (1.15 * num(r_15129)); f1567(t25093, t25094, element(M7_15131, 1.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25095 = (num(r_15129) * 0.5); double t25096 = (0.62 * num(r_15129)); f1567(t25095, t25096, element(M7_15131, 2.0), 0.55, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25097 = (num(r_15129) * 0.54); double t25098 = (0.3 * num(r_15129)); f1567(t25097, t25098, element(M7_15131, 2.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
if (fine_15128) {
(void)({ double t25099 = ((-num(r_15129)) * 0.74); double t25100 = (0.24 * num(r_15129)); f1567(t25099, t25100, element(M7_15131, 3.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
}
if (!equal(get(q2_15125, NM(56), SITE(16456)), TX(51))) {
{
const Value t25101 = listOf(element(l_15130, (num(n3_15132) - 1.0))); Value x_15141 = element(t25101, 0.0); Value y_15142 = element(t25101, 1.0);
(void)({ const Value t25102 = A3_15126; set(c2_15124, NM(45), t25102, SITE(16457)); t25102; });
(void)({ const Value t25106 = ({ const Value t25103[] = {({ const Value t25104 = c2_15124; ({ const Value t25105[] = {Value(0.0), add(y_15142, Value((num(r_15129) * 1.1))), Value(0.0), Value((num(y_15142) - (num(r_15129) * 1.1)))}; invoke(t25104, NM(265), SITE(16458), t25105, uint32_t(4)); }); }), get(G.METAL_1283, NM(1055), SITE(16459)), tone3_15127}; call(G.round4_1284, undefined, t25103, uint32_t(3)); }); set(c2_15124, NM(25), t25106, SITE(16460)); t25106; });
(void)({ const double t25107 = (num(A3_15126) * 0.8); set(c2_15124, NM(45), Value(t25107), SITE(16461)); t25107; });
(void)({ const Value t25108 = c2_15124; invoke(t25108, NM(159), SITE(16462), nullptr, uint32_t(0)); });
(void)({ const Value t25109 = c2_15124; ({ const Value t25110[] = {x_15141, y_15142, Value((num(r_15129) * 0.34)), Value((num(r_15129) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25109, NM(160), SITE(16463), t25110, uint32_t(7)); }); });
(void)({ const Value t25111 = c2_15124; invoke(t25111, NM(161), SITE(16464), nullptr, uint32_t(0)); });
(void)({ const Value t25112 = A3_15126; set(c2_15124, NM(45), t25112, SITE(16465)); t25112; });
(void)({ const Value t25114 = ({ const Value t25113[] = {TX(1386)}; call(tone3_15127, undefined, t25113, uint32_t(1)); }); set(c2_15124, NM(25), t25114, SITE(16466)); t25114; });
(void)({ const Value t25115 = c2_15124; invoke(t25115, NM(159), SITE(16467), nullptr, uint32_t(0)); });
(void)({ const Value t25116 = c2_15124; ({ const Value t25117[] = {Value((num(x_15141) - (num(r_15129) * 0.06))), y_15142, Value((num(r_15129) * 0.22)), Value((num(r_15129) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25116, NM(160), SITE(16468), t25117, uint32_t(7)); }); });
(void)({ const Value t25118 = c2_15124; invoke(t25118, NM(161), SITE(16469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25119 = c2_15124; invoke(t25119, NM(38), SITE(16470), nullptr, uint32_t(0)); });
return undefined;
}
// function 51960
Value w1776(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17065 = c[0]; 
return ({ const Value t29422[] = {p2_17065, Value(0.04)}; call(G.spud_1570, undefined, t29422, uint32_t(2)); });
}
// tuft3 52677
Value f1832(Value p_17484, Value x_17485, Value y_17486, Value k_17487, bool light4_17488, Value o_17362, Value c2_17363) { Globals& G = *now_; 
double N8_17489 = (2.0 + double(i32((num(get(p_17484, NM(356), SITE(19594))) * 4.0)) | i32(0.0)));
{ double g_17490 = 0.0;
for (; (g_17490 < N8_17489); (g_17490 = (g_17490 + 1.0))) {
{
if (!(less(({ const Value t30219[] = {get(p_17484, NM(110), SITE(19595)), Value((60.0 + g_17490))}; call(G.hash_226, undefined, t30219, uint32_t(2)); }), Value(0.45), 0) == light4_17488)) {
continue;
}
Value X_17491 = add(x_17485, Value((((num(({ const Value t30220[] = {get(p_17484, NM(110), SITE(19596)), Value((64.0 + g_17490))}; call(G.hash_226, undefined, t30220, uint32_t(2)); })) - 0.5) * 5.0) * num(k_17487)))); Value Y_17492 = add(y_17486, Value((((num(({ const Value t30221[] = {get(p_17484, NM(110), SITE(19597)), Value((68.0 + g_17490))}; call(G.hash_226, undefined, t30221, uint32_t(2)); })) - 0.5) * 0.9) * num(k_17487)))); double h4_17493 = (({ Value t30223 = get(o_17362, NM(1001), SITE(19598)); (num(t30223) * (0.6 + (0.7 * num(({ const Value t30222[] = {get(p_17484, NM(110), SITE(19599)), Value((72.0 + g_17490))}; call(G.hash_226, undefined, t30222, uint32_t(2)); }))))); }) * num(k_17487));
if ((h4_17493 < 1.4)) {
continue;
}
{ double e_17494 = (-1.0);
for (; (e_17494 <= 1.0); (e_17494 = (e_17494 + 1.0))) {
{
double w_17495 = (h4_17493 * 0.17);
(void)({ const Value t30225 = c2_17363; ({ const Value t30226[] = {Value((num(add(X_17491, Value(((e_17494 * w_17495) * 1.2)))) - w_17495)), Y_17492}; invoke(t30225, NM(166), SITE(19600), t30226, uint32_t(2)); }); });
(void)({ const Value t30227 = c2_17363; ({ const Value t30228[] = {({ Value t30229 = add(X_17491, Value(((e_17494 * h4_17493) * 0.5))); add(t30229, Value((num(get(o_17362, NM(639), SITE(19601))) * h4_17493))); }), Value((num(Y_17492) - (h4_17493 * (1.0 - ({ double t30230 = (0.25 * e_17494); (t30230 * e_17494); })))))}; invoke(t30227, NM(165), SITE(19602), t30228, uint32_t(2)); }); });
(void)({ const Value t30231 = c2_17363; ({ const Value t30232[] = {add(add(X_17491, Value(((e_17494 * w_17495) * 1.2))), Value(w_17495)), Y_17492}; invoke(t30231, NM(165), SITE(19603), t30232, uint32_t(2)); }); });
(void)({ const Value t30233 = c2_17363; invoke(t30233, NM(164), SITE(19604), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 53226
Value w1889(const Call& c) { (void)c;     Value q2_17830 = c[0]; 
return Value(less(get(q2_17830, NM(187), SITE(20032)), Value(0.5), 2));
}
// function 53228
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17834 = c[0]; 
return ({ Value t30805 = ({ const Value t30803[] = {q2_17834}; call(G.base_236, undefined, t30803, uint32_t(1)); }); add(t30805, Value(({ double t30804 = G.LANE_229; (t30804 * (num(l_17833->v) - 0.5)); }))); });
}
// laneSign 53431
Value f1932(Value K_18007, Value e_18008, Value board9_18009, Value txt_18010, Value z_18011) { Globals& G = *now_; 
const Value t31011 = K_18007; needObject(t31011); Value c2_18012 = get(t31011, NM(128), SITE(20200)); Value css12_18013 = get(t31011, NM(233), SITE(20201)); Value mixc16_18014 = get(t31011, NM(234), SITE(20202)); Value L3_18015 = get(t31011, NM(171), SITE(20203)); Value WHITE32_18016 = get(t31011, NM(1023), SITE(20204)); Value PX_18017 = get(t31011, NM(296), SITE(20205)); Value box10_18018 = get(t31011, NM(82), SITE(20206)); Value right_18019 = get(t31011, NM(300), SITE(20207)); bool US2_18020 = equal(get(get(get(K_18007, NM(119), SITE(20208)), NM(78), SITE(20209)), NM(1313), SITE(20210)), TX(1756)); double A3_18021 = ({ Value t31012 = get(e_18008, NM(100), SITE(20211)); Jmax(num(t31012), num(get(e_18008, NM(504), SITE(20212)))); }); bool less2_18022 = ({ Value t31013 = get(e_18008, NM(504), SITE(20213)); less(t31013, get(e_18008, NM(100), SITE(20214)), 0); }); bool miles_18023 = equal(get(get(K_18007, NM(121), SITE(20215)), NM(865), SITE(20216)), TX(659));
for (Walk t31014((less2_18022 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t31014.next();) { Value d_18024 = t31014.now();
{
double X_18025 = (num(get(e_18008, NM(77), SITE(20217))) - num(d_18024)); Value x_18026 = ({ const Value t31015[] = {Value(X_18025), z_18011}; call(PX_18017, undefined, t31015, uint32_t(2)); });
if ((less(x_18026, Value((num(get(box10_18018, NM(7), SITE(20218))) - 60.0)), 0) || less(x_18026, add(right_18019, Value(60.0)), 1))) {
continue;
}
Value lum2_18027 = ({ const Value t31016[] = {Value(({ double t31018 = (0.55 + (0.45 * (1.0 - num(get(L3_18015, NM(326), SITE(20219)))))); (t31018 + (0.4 * num(({ const Value t31017 = get(K_18007, NM(1314), SITE(20220)); truthy(t31017) ? t31017 : Value(0.0); })))); }))}; call(G.clamp11_1609, undefined, t31016, uint32_t(1)); }); const Value t31024 = listOf(({ const Value t31019[] = {Value(X_18025), z_18011, Value(1.8), Value((US2_18020 ? 12.0 : 28.0)), Value((US2_18020 ? 12.0 : 34.0)), ({ const Value t31020[] = {(US2_18020 ? ({ const Value t31021[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18027}; call(mixc16_18014, undefined, t31021, uint32_t(3)); }) : ({ const Value t31022[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_18027}; call(mixc16_18014, undefined, t31022, uint32_t(3)); }))}; call(css12_18013, undefined, t31020, uint32_t(1)); }), ({ const Value t31023[] = {(US2_18020 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE32_18016), Value(0.85)}; call(css12_18013, undefined, t31023, uint32_t(2)); })}; call(board9_18009, undefined, t31019, uint32_t(7)); })); Value cx_18028 = element(t31024, 0.0); Value cy_18029 = element(t31024, 1.0); Value ink_18030 = ({ const Value t31025[] = {(US2_18020 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE32_18016), Value(0.95)}; call(css12_18013, undefined, t31025, uint32_t(2)); }); double w_18031 = (US2_18020 ? 5.0 : 6.0); double top2_18032 = (num(cy_18029) - (US2_18020 ? 9.0 : 13.0)); Value bot_18033 = add(cy_18029, Value((US2_18020 ? 9.0 : 7.0)));
if (US2_18020) {
{
(void)({ const Value t31026 = c2_18012; invoke(t31026, NM(159), SITE(20221), nullptr, uint32_t(0)); });
for (Walk t31027(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t31027.next();) { const Value t31028 = listOf(t31027.now()); Value i_18034 = element(t31028, 0.0); Value j_18035 = element(t31028, 1.0);
(void)({ const Value t31029 = c2_18012; ({ const Value t31030[] = {add(cx_18028, Value((num(i_18034) * 17.5))), add(cy_18029, Value((num(j_18035) * 17.5)))}; invoke(t31029, NM(165), SITE(20222), t31030, uint32_t(2)); }); });
}
(void)({ const Value t31031 = c2_18012; invoke(t31031, NM(164), SITE(20223), nullptr, uint32_t(0)); });
(void)({ const Value t31034 = ({ const Value t31032[] = {({ const Value t31033[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18027}; call(mixc16_18014, undefined, t31033, uint32_t(3)); })}; call(css12_18013, undefined, t31032, uint32_t(1)); }); set(c2_18012, NM(25), t31034, SITE(20224)); t31034; });
(void)({ const Value t31035 = c2_18012; invoke(t31035, NM(161), SITE(20225), nullptr, uint32_t(0)); });
(void)({ const Value t31037 = ({ const Value t31036[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_18013, undefined, t31036, uint32_t(2)); }); set(c2_18012, NM(158), t31037, SITE(20226)); t31037; });
(void)({ const double t31038 = 1.0; set(c2_18012, NM(162), Value(t31038), SITE(20227)); t31038; });
(void)({ const Value t31039 = c2_18012; invoke(t31039, NM(163), SITE(20228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31040 = ink_18030; set(c2_18012, NM(158), t31040, SITE(20229)); t31040; });
(void)({ const double t31041 = 1.7; set(c2_18012, NM(162), Value(t31041), SITE(20230)); t31041; });
(void)({ const Value t31042 = c2_18012; invoke(t31042, NM(159), SITE(20231), nullptr, uint32_t(0)); });
{ double l_18036 = 0.0;
for (; (l_18036 < A3_18021); (l_18036 = (l_18036 + 1.0))) {
{
Value x02_18037 = add(cx_18028, Value(((l_18036 - ((A3_18021 - 1.0) / 2.0)) * w_18031))); bool gone2_18038 = (l_18036 == 0.0);
if (!gone2_18038) {
{
(void)({ const Value t31044 = c2_18012; ({ const Value t31045[] = {x02_18037, bot_18033}; invoke(t31044, NM(166), SITE(20232), t31045, uint32_t(2)); }); });
(void)({ const Value t31046 = c2_18012; ({ const Value t31047[] = {x02_18037, Value(top2_18032)}; invoke(t31046, NM(165), SITE(20233), t31047, uint32_t(2)); }); });
(void)({ const Value t31048 = c2_18012; ({ const Value t31049[] = {Value((num(x02_18037) - 2.0)), Value((top2_18032 + 3.0))}; invoke(t31048, NM(166), SITE(20234), t31049, uint32_t(2)); }); });
(void)({ const Value t31050 = c2_18012; ({ const Value t31051[] = {x02_18037, Value(top2_18032)}; invoke(t31050, NM(165), SITE(20235), t31051, uint32_t(2)); }); });
(void)({ const Value t31052 = c2_18012; ({ const Value t31053[] = {add(x02_18037, Value(2.0)), Value((top2_18032 + 3.0))}; invoke(t31052, NM(165), SITE(20236), t31053, uint32_t(2)); }); });
}
} else {
if (less2_18022) {
{
(void)({ const Value t31054 = c2_18012; ({ const Value t31055[] = {x02_18037, bot_18033}; invoke(t31054, NM(166), SITE(20237), t31055, uint32_t(2)); }); });
(void)({ const Value t31056 = c2_18012; ({ const Value t31057[] = {x02_18037, cy_18029}; invoke(t31056, NM(165), SITE(20238), t31057, uint32_t(2)); }); });
(void)({ const Value t31058 = c2_18012; ({ const Value t31059[] = {add(x02_18037, Value((w_18031 * 0.8))), Value((num(cy_18029) - 4.0))}; invoke(t31058, NM(165), SITE(20239), t31059, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t31060 = c2_18012; ({ const Value t31061[] = {add(x02_18037, Value((w_18031 * 0.8))), Value((num(bot_18033) - 3.0))}; invoke(t31060, NM(166), SITE(20240), t31061, uint32_t(2)); }); });
(void)({ const Value t31062 = c2_18012; ({ const Value t31063[] = {x02_18037, cy_18029}; invoke(t31062, NM(165), SITE(20241), t31063, uint32_t(2)); }); });
(void)({ const Value t31064 = c2_18012; ({ const Value t31065[] = {x02_18037, Value(top2_18032)}; invoke(t31064, NM(165), SITE(20242), t31065, uint32_t(2)); }); });
(void)({ const Value t31066 = c2_18012; ({ const Value t31067[] = {Value((num(x02_18037) - 2.0)), Value((top2_18032 + 3.0))}; invoke(t31066, NM(166), SITE(20243), t31067, uint32_t(2)); }); });
(void)({ const Value t31068 = c2_18012; ({ const Value t31069[] = {x02_18037, Value(top2_18032)}; invoke(t31068, NM(165), SITE(20244), t31069, uint32_t(2)); }); });
(void)({ const Value t31070 = c2_18012; ({ const Value t31071[] = {add(x02_18037, Value(2.0)), Value((top2_18032 + 3.0))}; invoke(t31070, NM(165), SITE(20245), t31071, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t31072 = c2_18012; invoke(t31072, NM(163), SITE(20246), nullptr, uint32_t(0)); });
if (!US2_18020) {
(void)({ const Value t31073[] = {(less2_18022 ? (miles_18023 ? (equal(d_18024, Value(400.0)) ? TX(1757) : TX(1758)) : add(d_18024, TX(1759))) : TX(2)), cx_18028, add(cy_18029, Value(14.4)), ({ const Value t31074[] = {WHITE32_18016, Value(0.95)}; call(css12_18013, undefined, t31074, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_18010, undefined, t31073, uint32_t(6)); });
}
(void)({ const double t31075 = 1.0; set(c2_18012, NM(45), Value(t31075), SITE(20247)); t31075; });
}
}
return undefined;
}
// cone 54288
Value f1965(Value K_18498, Value x_18499, double y02_18500, double y12_18501, double w0_18502, double w1_18503, Value col_18504, double a2_18505) { 
if ((a2_18505 < 0.008)) {
return undefined;
}
const Value t31970 = K_18498; needObject(t31970); Value c2_18506 = get(t31970, NM(128), SITE(20548)); Value css12_18507 = get(t31970, NM(233), SITE(20549)); Value g_18508 = ({ const Value t31971 = c2_18506; ({ const Value t31972[] = {Value(0.0), Value(y02_18500), Value(0.0), Value(y12_18501)}; invoke(t31971, NM(265), SITE(20550), t31972, uint32_t(4)); }); });
double q2_18509 = ((a2_18505 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31973 = g_18508; ({ const Value t31974[] = {Value(0.0), ({ const Value t31975[] = {col_18504, Value(((a2_18505 * 0.42) * q2_18509))}; call(css12_18507, undefined, t31975, uint32_t(2)); })}; invoke(t31973, NM(43), SITE(20551), t31974, uint32_t(2)); }); });
(void)({ const Value t31976 = g_18508; ({ const Value t31977[] = {Value(0.45), ({ const Value t31978[] = {col_18504, Value(((a2_18505 * 0.26) * q2_18509))}; call(css12_18507, undefined, t31978, uint32_t(2)); })}; invoke(t31976, NM(43), SITE(20552), t31977, uint32_t(2)); }); });
(void)({ const Value t31979 = g_18508; ({ const Value t31980[] = {Value(1.0), ({ const Value t31981[] = {col_18504, Value(((a2_18505 * 0.14) * q2_18509))}; call(css12_18507, undefined, t31981, uint32_t(2)); })}; invoke(t31979, NM(43), SITE(20553), t31980, uint32_t(2)); }); });
(void)({ const Value t31982 = g_18508; set(c2_18506, NM(25), t31982, SITE(20554)); t31982; });
double n3_18510 = ((a2_18505 > 0.04) ? 7.0 : 3.0);
{ double i_18511 = 1.0;
for (; (i_18511 <= n3_18510); (i_18511 = (i_18511 + 1.0))) {
{
double e_18512 = (i_18511 / n3_18510);
(void)({ const Value t31984 = c2_18506; invoke(t31984, NM(159), SITE(20555), nullptr, uint32_t(0)); });
(void)({ const Value t31985 = c2_18506; ({ const Value t31986[] = {Value((num(x_18499) - w0_18502)), Value(y02_18500)}; invoke(t31985, NM(166), SITE(20556), t31986, uint32_t(2)); }); });
(void)({ const Value t31987 = c2_18506; ({ const Value t31988[] = {add(x_18499, Value(w0_18502)), Value(y02_18500)}; invoke(t31987, NM(165), SITE(20557), t31988, uint32_t(2)); }); });
(void)({ const Value t31989 = c2_18506; ({ const Value t31990[] = {add(x_18499, Value((w1_18503 * e_18512))), Value(y12_18501)}; invoke(t31989, NM(165), SITE(20558), t31990, uint32_t(2)); }); });
(void)({ const Value t31991 = c2_18506; ({ const Value t31992[] = {Value((num(x_18499) - (w1_18503 * e_18512))), Value(y12_18501)}; invoke(t31991, NM(165), SITE(20559), t31992, uint32_t(2)); }); });
(void)({ const Value t31993 = c2_18506; invoke(t31993, NM(161), SITE(20560), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 57189
Value w2084(const Call& c) { (void)c;     Value q2_19760 = c[0]; 
return Value(equal(get(q2_19760, NM(56), SITE(23090)), TX(52)));
}
// flush2 57788
Value f2122(Box* l_20013, Box* c2_18573, Box* PX_18609, Box* PY_18610, Value world_18575, Value low9_20012, Value up6_20011, double m3_20007, Value z_20005, Box* L3_18630, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (less(lengthOf(l_20013->v, SITE(23510)), Value(2.0), 1)) {
{
(void)({ const Value t36676 = c2_18573->v; invoke(t36676, NM(159), SITE(23511), nullptr, uint32_t(0)); });
for (Walk t36677(l_20013->v); t36677.next();) { const Value t36678 = listOf(t36677.now()); Value X_20023 = element(t36678, 0.0); Value h5_20024 = element(t36678, 1.0);
(void)({ const Value t36679 = c2_18573->v; ({ const Value t36680[] = {f2216(X_20023, f2116(X_20023, world_18575), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36683 = add(({ const Value t36681 = world_18575; ({ const Value t36682[] = {X_20023}; invoke(t36681, NM(40), SITE(23512), t36682, uint32_t(1)); }); }), h5_20024); f2217(t36683, f2116(X_20023, world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36679, NM(165), SITE(23513), t36680, uint32_t(2)); }); });
}
{ double i_20025 = (num(lengthOf(l_20013->v, SITE(23514))) - 1.0);
for (; (i_20025 >= 0.0); (i_20025 = (i_20025 - 1.0))) {
(void)({ const Value t36685 = c2_18573->v; ({ const Value t36686[] = {({ Value t36689 = element(({ Value t36687 = l_20013->v; element(t36687, i_20025); }), 0.0); f2216(t36689, f2116(element(({ Value t36688 = l_20013->v; element(t36688, i_20025); }), 0.0), world_18575), carX_18604, s2_18596, f3_18594, dz_18586); }), Value(({ Value t36694 = ({ const Value t36690 = world_18575; ({ const Value t36691[] = {element(({ Value t36692 = l_20013->v; element(t36692, i_20025); }), 0.0)}; invoke(t36690, NM(40), SITE(23515), t36691, uint32_t(1)); }); }); f2217(t36694, f2116(element(({ Value t36693 = l_20013->v; element(t36693, i_20025); }), 0.0), world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36685, NM(165), SITE(23516), t36686, uint32_t(2)); }); });
} }
(void)({ const Value t36695 = c2_18573->v; invoke(t36695, NM(164), SITE(23517), nullptr, uint32_t(0)); });
(void)({ Value t36698 = c2_18573->v; ({ const Value t36697 = ({ const Value t36696[] = {low9_20012}; call(G.css2_1628, undefined, t36696, uint32_t(1)); }); set(t36698, NM(25), t36697, SITE(23518)); t36697; }); });
(void)({ const Value t36699 = c2_18573->v; invoke(t36699, NM(161), SITE(23519), nullptr, uint32_t(0)); });
(void)({ const Value t36700 = c2_18573->v; invoke(t36700, NM(159), SITE(23520), nullptr, uint32_t(0)); });
for (Walk t36701(l_20013->v); t36701.next();) { const Value t36702 = listOf(t36701.now()); Value X_20026 = element(t36702, 0.0); Value h5_20027 = element(t36702, 1.0);
(void)({ const Value t36703 = c2_18573->v; ({ const Value t36704[] = {f2216(X_20026, f2116(X_20026, world_18575), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36707 = add(({ const Value t36705 = world_18575; ({ const Value t36706[] = {X_20026}; invoke(t36705, NM(40), SITE(23521), t36706, uint32_t(1)); }); }), h5_20027); f2217(t36707, f2116(X_20026, world_18575), yh_18606, H0_18603, f3_18594, dz_18586); }))}; invoke(t36703, NM(165), SITE(23522), t36704, uint32_t(2)); }); });
}
(void)({ Value t36710 = c2_18573->v; ({ const Value t36709 = ({ const Value t36708[] = {up6_20011}; call(G.css2_1628, undefined, t36708, uint32_t(1)); }); set(t36710, NM(158), t36709, SITE(23523)); t36709; }); });
(void)({ const double t36711 = Jmax(1.6, (0.16 * m3_20007)); set(c2_18573->v, NM(162), Value(t36711), SITE(23524)); t36711; });
(void)({ const Value t36712 = c2_18573->v; invoke(t36712, NM(163), SITE(23525), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36713 = l_20013->v; ({ const Value t36714[] = {Value(function(w2123, "", 1, {}, 2))}; invoke(t36713, NM(55), SITE(23526), t36714, uint32_t(1)); }); }))) {
{
(void)({ const Value t36715 = c2_18573->v; invoke(t36715, NM(159), SITE(23527), nullptr, uint32_t(0)); });
for (Walk t36716(listed({Value(0.3), Value(0.55), Value(0.8)})); t36716.next();) { Value e_20029 = t36716.now();
{
bool pen7_20030 = false;
for (Walk t36717(l_20013->v); t36717.next();) { const Value t36718 = listOf(t36717.now()); Value X_20031 = element(t36718, 0.0); Value h5_20032 = element(t36718, 1.0);
{
if (less(h5_20032, Value(0.9), 0)) {
{
(void)(pen7_20030 = false);
continue;
}
}
Value x_20033 = f2216(X_20031, z_20005, carX_18604, s2_18596, f3_18594, dz_18586); double y_20034 = f2217(({ Value t36724 = ({ Value t36721 = ({ const Value t36719 = world_18575; ({ const Value t36720[] = {X_20031}; invoke(t36719, NM(40), SITE(23528), t36720, uint32_t(1)); }); }); add(t36721, Value((num(h5_20032) * num(e_20029)))); }); add(t36724, Value((0.05 * num(({ const Value t36722[] = {get(world_18575, NM(106), SITE(23529)), Value(834.0), Value(({ double t36723 = (num(X_20031) / 9.0); (t36723 + (num(e_20029) * 9.0)); }))}; call(G.noise_227, undefined, t36722, uint32_t(3)); }))))); }), z_20005, yh_18606, H0_18603, f3_18594, dz_18586);
if (pen7_20030) { (void)({ const Value t36725 = c2_18573->v; ({ const Value t36726[] = {x_20033, Value(y_20034)}; invoke(t36725, NM(165), SITE(23530), t36726, uint32_t(2)); }); });
 } else { (void)({ const Value t36727 = c2_18573->v; ({ const Value t36728[] = {x_20033, Value(y_20034)}; invoke(t36727, NM(166), SITE(23531), t36728, uint32_t(2)); }); });
 }
(void)(pen7_20030 = true);
}
}
}
}
(void)({ Value t36732 = c2_18573->v; ({ const Value t36731 = ({ const Value t36729[] = {({ const Value t36730[] = {low9_20012, get(L3_18630->v, NM(78), SITE(23532)), Value(0.35)}; call(G.mixc2_1629, undefined, t36730, uint32_t(3)); }), Value(0.5)}; call(G.css2_1628, undefined, t36729, uint32_t(2)); }); set(t36732, NM(158), t36731, SITE(23533)); t36731; }); });
(void)({ const double t36733 = 0.7; set(c2_18573->v, NM(162), Value(t36733), SITE(23534)); t36733; });
(void)({ const Value t36734 = c2_18573->v; invoke(t36734, NM(163), SITE(23535), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_20013->v = Value(array()));
return undefined;
}
// function 57946
Value w2144(const Call& c) { (void)c;     Value q2_20125 = c[0]; 
return q2_20125;
}
// function 57715
Value w2307(const Call& c) { (void)c;   const double X_21101 = num(c.fn->held_()[0]);  Value q2_21102 = c[0]; 
return Value(((equal(get(q2_21102, NM(66), SITE(24809)), TX(28)) && less(Value(X_21101), get(q2_21102, NM(95), SITE(24810)), 1)) && less(Value(X_21101), get(q2_21102, NM(96), SITE(24811)), 0)));
}
// at14 62514
Value f2418(Value x_21739, Value Y_21717, Value x02_21714, Value SP_21716, Value N8_21713) { Globals& G = *now_; 
return element(Y_21717, ({ const Value t40238[] = {Value(Jround(((num(x_21739) - num(x02_21714)) / num(SP_21716)))), Value(0.0), Value((num(N8_21713) - 1.0))}; call(G.clamp4_222, undefined, t40238, uint32_t(3)); }));
}
// crust 64046
Value f2466(Value K_22043) { Globals& G = *now_; 
const Value t40903 = K_22043; needObject(t40903); Value c2_22044 = get(t40903, NM(128), SITE(26159)); Value css12_22045 = get(t40903, NM(233), SITE(26160)); Value L3_22046 = get(t40903, NM(171), SITE(26161)); Value mixc16_22047 = get(t40903, NM(234), SITE(26162)); Value sd_22048 = get(get(K_22043, NM(119), SITE(26163)), NM(106), SITE(26164)); Value zs_22049 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_22050 = ({ const Value t40904[] = {K_22043, TX(1900)}; call(G.share_1956, undefined, t40904, uint32_t(2)); }); Value land_22051 = get(K_22043, NM(78), SITE(26165)); Value edge5_22052 = ({ const Value t40905[] = {({ const Value t40906 = L3_22046; ({ const Value t40907[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t40906, NM(267), SITE(26166), t40907, uint32_t(1)); }); }), get(L3_22046, NM(78), SITE(26167)), Value(0.3)}; call(mixc16_22047, undefined, t40905, uint32_t(3)); }); Value l_22053 = Value(array());

{ double e_22059 = 0.0;
for (; (e_22059 < 13.0); (e_22059 = (e_22059 + 1.0))) {
{
Value z_22060 = element(zs_22049, e_22059); double G16_22061 = (5.6 + (num(z_22060) * 0.034)); double m3_22062 = ({ Value t40909 = get(K_22043, NM(181), SITE(26168)); (num(t40909) / num(add(z_22060, get(K_22043, NM(285), SITE(26169))))); }); Value xl_22063 = ({ const Value t40910 = K_22043; ({ const Value t40911[] = {get(K_22043, NM(77), SITE(26170)), z_22060}; invoke(t40910, NM(296), SITE(26171), t40911, uint32_t(2)); }); }); double j0_22064 = (std::floor((({ Value t40912 = get(K_22043, NM(77), SITE(26172)); (num(t40912) - (((num(xl_22063) - num(get(get(K_22043, NM(82), SITE(26173)), NM(7), SITE(26174)))) + 20.0) / m3_22062)); }) / G16_22061)) - 1.0); double j1_22065 = (std::ceil((num(({ Value t40913 = get(K_22043, NM(77), SITE(26175)); add(t40913, Value(((num(add(get(K_22043, NM(300), SITE(26176)), Value(20.0))) - num(xl_22063)) / m3_22062))); })) / G16_22061)) + 1.0);
(void)({ const Value t40914 = c2_22044; invoke(t40914, NM(159), SITE(26177), nullptr, uint32_t(0)); });
double any2_22067 = 0.0;
{ double j_22070 = j0_22064;
for (; (j_22070 <= j1_22065); (j_22070 = (j_22070 + 1.0))) {
{
const Value t40917 = listOf(({ double t40916 = e_22059; f2467(t40916, j_22070, z_22060, sd_22048, zs_22049); })); Value X_22071 = element(t40917, 0.0); Value z1_22072 = element(t40917, 1.0);
if ((less(({ const Value t40918[] = {X_22071}; call(on13_22050, undefined, t40918, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_22071) - num(get(K_22043, NM(77), SITE(26178))))) > 1500.0))) {
continue;
}
const Value t40920 = listOf(({ double t40919 = e_22059; f2467(t40919, (j_22070 + 1.0), z_22060, sd_22048, zs_22049); })); Value Xb_22073 = element(t40920, 0.0); Value zb_22074 = element(t40920, 1.0); double G22_22075 = (5.6 + (num(element(zs_22049, (e_22059 + 1.0))) * 0.034)); double k_22076 = Jround(({ double t40921 = (num(X_22071) / G22_22075); (t40921 - (0.5 * double(i32((e_22059 + 1.0)) & i32(1.0)))); })); const Value t40923 = listOf(({ double t40922 = (e_22059 + 1.0); f2467(t40922, k_22076, element(zs_22049, (e_22059 + 1.0)), sd_22048, zs_22049); })); Value Xc_22077 = element(t40923, 0.0); Value zc_22078 = element(t40923, 1.0); Value x_22079 = ({ const Value t40924 = K_22043; ({ const Value t40925[] = {X_22071, z1_22072}; invoke(t40924, NM(296), SITE(26179), t40925, uint32_t(2)); }); }); Value yy_22080 = f2468(X_22071, z1_22072, K_22043, land_22051);
(void)({ const Value t40926 = c2_22044; ({ const Value t40927[] = {({ const Value t40928 = K_22043; ({ const Value t40929[] = {Xb_22073, zb_22074}; invoke(t40928, NM(296), SITE(26180), t40929, uint32_t(2)); }); }), f2468(Xb_22073, zb_22074, K_22043, land_22051)}; invoke(t40926, NM(166), SITE(26181), t40927, uint32_t(2)); }); });
(void)({ const Value t40930 = c2_22044; ({ const Value t40931[] = {x_22079, yy_22080}; invoke(t40930, NM(165), SITE(26182), t40931, uint32_t(2)); }); });
if ((e_22059 < 12.0)) {
(void)({ const Value t40932 = c2_22044; ({ const Value t40933[] = {({ const Value t40934 = K_22043; ({ const Value t40935[] = {Xc_22077, zc_22078}; invoke(t40934, NM(296), SITE(26183), t40935, uint32_t(2)); }); }), f2468(Xc_22077, zc_22078, K_22043, land_22051)}; invoke(t40932, NM(165), SITE(26184), t40933, uint32_t(2)); }); });
}
(void)(any2_22067 = 1.0);
}
} }
if (!truthy(any2_22067)) {
continue;
}
(void)({ const Value t40938 = ({ const Value t40936[] = {edge5_22052, Value(({ double t40937 = (0.5 * (1.0 - (e_22059 / 17.0))); (t40937 * (1.0 - (num(get(K_22043, NM(370), SITE(26185))) * 0.5))); }))}; call(css12_22045, undefined, t40936, uint32_t(2)); }); set(c2_22044, NM(158), t40938, SITE(26186)); t40938; });
(void)({ const double t40939 = Jmax(0.7, (0.12 * m3_22062)); set(c2_22044, NM(162), Value(t40939), SITE(26187)); t40939; });
(void)({ const Value t40940 = c2_22044; invoke(t40940, NM(163), SITE(26188), nullptr, uint32_t(0)); });
}
} }
(void)({ l_22053; undefined; });
return undefined;
}
// function 69276
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_22835 = num(c.fn->held_()[1]); const double W8_22833 = num(c.fn->held_()[2]);  Value K3_22852 = c[0]; Value P15_22853 = c[1]; 
return f2579(K3_22852, P15_22853, ({ const Value t42618[] = {K3_22852, Value(double(i32(num(g_22830->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42618, uint32_t(3)); }), H6_22835, W8_22833);
}
// q2 69990
Value f2596(double n3_22932, Value s2_22918) { Globals& G = *now_; 
return ({ const Value t42804[] = {s2_22918, Value(n3_22932)}; call(G.hash_226, undefined, t42804, uint32_t(2)); });
}
// paint_ 71900
Value f2661(Value a3_23407, Value b_23408, Value dX_23383, Value c2_23385, Value X02_23382, Value M7_23381, Value PX_23389, Value A3_23379, Value K_23378, Value css12_23386, Value mixc16_23387, Value base10_23394, Value L3_23388, Value sd_23396, Value PY_23390, Value world_23391) { Globals& G = *now_; 
double n3_23409 = Jmax(2.0, std::ceil(((num(b_23408) - num(a3_23407)) / num(dX_23383))));
(void)({ const Value t43859 = c2_23385; invoke(t43859, NM(159), SITE(27979), nullptr, uint32_t(0)); });
{ double i_23410 = 0.0;
for (; (i_23410 <= n3_23409); (i_23410 = (i_23410 + 1.0))) {
{
Value X_23411 = ({ const Value t43861[] = {a3_23407, b_23408, Value((i_23410 / n3_23409))}; call(G.mix3_223, undefined, t43861, uint32_t(3)); }); double k_23412 = double(i32(num(({ const Value t43862[] = {Value(((num(X_23411) - num(X02_23382)) / num(dX_23383))), Value(0.0), M7_23381}; call(G.clamp4_222, undefined, t43862, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t43863 = c2_23385; ({ const Value t43864[] = {({ const Value t43865[] = {X_23411, element(A3_23379, k_23412)}; call(PX_23389, undefined, t43865, uint32_t(2)); }), f2660(X_23411, element(A3_23379, k_23412), PY_23390, world_23391)}; invoke(t43863, NM(165), SITE(27980), t43864, uint32_t(2)); }); });
}
} }
{ double i_23413 = n3_23409;
for (; (i_23413 >= 0.0); (i_23413 = (i_23413 - 1.0))) {
{
Value X_23414 = ({ const Value t43867[] = {a3_23407, b_23408, Value((i_23413 / n3_23409))}; call(G.mix3_223, undefined, t43867, uint32_t(3)); });
(void)({ const Value t43868 = c2_23385; ({ const Value t43869[] = {({ const Value t43870[] = {X_23414, Value((truthy(get(K_23378, NM(1473), SITE(27981))) ? 24.6 : 24.6))}; call(PX_23389, undefined, t43870, uint32_t(2)); }), f2660(X_23414, Value(24.6), PY_23390, world_23391)}; invoke(t43868, NM(165), SITE(27982), t43869, uint32_t(2)); }); });
}
} }
(void)({ const Value t43871 = c2_23385; invoke(t43871, NM(164), SITE(27983), nullptr, uint32_t(0)); });
(void)({ const Value t43876 = ({ const Value t43872[] = {({ const Value t43873[] = {base10_23394, ({ const Value t43874 = L3_23388; ({ const Value t43875[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t43874, NM(267), SITE(27984), t43875, uint32_t(1)); }); }), Value(0.34)}; call(mixc16_23387, undefined, t43873, uint32_t(3)); })}; call(css12_23386, undefined, t43872, uint32_t(1)); }); set(c2_23385, NM(25), t43876, SITE(27985)); t43876; });
(void)({ const Value t43877 = c2_23385; invoke(t43877, NM(161), SITE(27986), nullptr, uint32_t(0)); });
for (Walk t43878(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t43878.next();) { Value z_23415 = t43878.now();
{
(void)({ const Value t43879 = c2_23385; invoke(t43879, NM(159), SITE(27987), nullptr, uint32_t(0)); });
{ double i_23416 = 0.0;
for (; (i_23416 <= n3_23409); (i_23416 = (i_23416 + 1.0))) {
{
Value X_23417 = ({ const Value t43881[] = {a3_23407, b_23408, Value((i_23416 / n3_23409))}; call(G.mix3_223, undefined, t43881, uint32_t(3)); });
(void)({ const Value t43882 = c2_23385; ({ const Value t43883[] = {({ const Value t43884[] = {X_23417, add(z_23415, Value((0.25 * num(({ const Value t43885[] = {sd_23396, Value(1830.0), Value((num(X_23417) / 40.0))}; call(G.noise_227, undefined, t43885, uint32_t(3)); })))))}; call(PX_23389, undefined, t43884, uint32_t(2)); }), f2660(X_23417, z_23415, PY_23390, world_23391)}; invoke(t43882, NM(165), SITE(27988), t43883, uint32_t(2)); }); });
}
} }
(void)({ const Value t43888 = ({ const Value t43886[] = {({ const Value t43887[] = {base10_23394, G.BLACK9_2151, Value(0.3)}; call(mixc16_23387, undefined, t43887, uint32_t(3)); }), Value(0.3)}; call(css12_23386, undefined, t43886, uint32_t(2)); }); set(c2_23385, NM(158), t43888, SITE(27989)); t43888; });
(void)({ const double t43889 = (less(z_23415, Value(30.0), 0) ? 5.0 : 3.5); set(c2_23385, NM(162), Value(t43889), SITE(27990)); t43889; });
(void)({ const Value t43890 = c2_23385; invoke(t43890, NM(163), SITE(27991), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_23378, NM(370), SITE(27992))) * 8.0) < 9.0)) {
{
(void)({ const Value t43893 = ({ const Value t43891[] = {({ const Value t43892[] = {base10_23394, G.WHITE10_2149, Value(0.35)}; call(mixc16_23387, undefined, t43892, uint32_t(3)); }), Value(0.5)}; call(css12_23386, undefined, t43891, uint32_t(2)); }); set(c2_23385, NM(25), t43893, SITE(27993)); t43893; });
{ double X_23418 = (std::ceil((num(a3_23407) / 1.5)) * 1.5);
for (; less(Value(X_23418), b_23408, 0); (void)(X_23418 = (X_23418 + 1.5))) {
{
Value h4_23419 = ({ const Value t43895[] = {sd_23396, Value(1831.0), Value(Jround((X_23418 / 1.5)))}; call(G.hash_226, undefined, t43895, uint32_t(3)); }); double z_23420 = (25.0 + (11.0 * num(h4_23419)));
(void)({ const Value t43896 = c2_23385; ({ const Value t43897[] = {({ const Value t43898[] = {Value(X_23418), Value(z_23420)}; call(PX_23389, undefined, t43898, uint32_t(2)); }), Value((num(f2660(Value(X_23418), Value(z_23420), PY_23390, world_23391)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t43896, NM(44), SITE(27994), t43897, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// r 73468
Value f2744(double n3_24036, Value sd_24000, Value k_24033) { Globals& G = *now_; 
return ({ const Value t45096[] = {sd_24000, Value((1920.0 + n3_24036)), k_24033}; call(G.hash_226, undefined, t45096, uint32_t(3)); });
}
// function 81690
Value w2903(const Call& c) { (void)c;   const Value c2_25521 = c.fn->held_()[0]; const Value PX_25525 = c.fn->held_()[1]; const double z1_25533 = num(c.fn->held_()[2]); const Value PY_25526 = c.fn->held_()[3]; const Value K_25520 = c.fn->held_()[4]; const Value world_25527 = c.fn->held_()[5];  Value X_25547 = c[0]; Value i_25548 = c[1]; 
return ({ const Value t48328 = c2_25521; const Value t48329 = element(t48328, (truthy(i_25548) ? TX(102) : TX(103))); ({ const Value t48330[] = {({ const Value t48331[] = {X_25547, Value(z1_25533)}; call(PX_25525, undefined, t48331, uint32_t(2)); }), ({ const Value t48332[] = {f2900(X_25547, K_25520, world_25527), Value(z1_25533)}; call(PY_25526, undefined, t48332, uint32_t(2)); })}; call(t48329, t48328, t48330, uint32_t(2)); }); });
}
// function 83538
Value w2945(const Call& c) { (void)c;   const Value G16_25890 = c.fn->held_()[0];  Value __25918 = c[0]; Value e_25919 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_25919) * (num(G16_25890) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_25919) * (num(G16_25890) - 0.2)) / 24.0))), Value(0.95)})});
}
// table8 89552
Value f3121(Value K_27248, Value Q2_27249, double X_27250, double z_27251, bool taken_27252) { Globals& G = *now_; 
if (truthy(get(K_27248, NM(1595), SITE(32839)))) {
return undefined;
}
double m3_27253 = ({ Value t52171 = get(K_27248, NM(181), SITE(32840)); (num(t52171) / num(add(Value(z_27251), get(K_27248, NM(285), SITE(32841))))); }); Value P14_27254 = ({ const Value t52172[] = {K_27248, ({ const Value t52173 = K_27248; ({ const Value t52174[] = {Value(X_27250), Value(z_27251)}; invoke(t52173, NM(296), SITE(32842), t52174, uint32_t(2)); }); }), ({ const Value t52175 = K_27248; ({ const Value t52176[] = {add(({ const Value t52177 = Q2_27249; ({ const Value t52178[] = {Value(X_27250)}; invoke(t52177, NM(364), SITE(32843), t52178, uint32_t(1)); }); }), Value(0.3)), Value(z_27251)}; invoke(t52175, NM(297), SITE(32844), t52176, uint32_t(2)); }); }), Value(m3_27253), ({ const Value t52179 = K_27248; ({ const Value t52180[] = {get(K_27248, NM(48), SITE(32845)), Value(0.6)}; invoke(t52179, NM(233), SITE(32846), t52180, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52172, uint32_t(5)); });
(void)({ const double t52181 = 0.8; set(get(K_27248, NM(128), SITE(32847)), NM(162), Value(t52181), SITE(32848)); t52181; });
for (Walk t52182(listed({Value((-1.0)), Value(1.0)})); t52182.next();) { Value s2_27257 = t52182.now();
(void)({ const Value t52183 = P14_27254; ({ const Value t52184[] = {listed({listed({listed({Value((num(s2_27257) * 0.75)), Value(0.0)}), listed({Value((num(s2_27257) * 0.75)), Value(0.46)}), listed({Value((num(s2_27257) * 1.02)), Value(0.46)}), listed({Value((num(s2_27257) * 1.06)), Value(0.95)})})}), f3122(listed({Value(170.0), Value(150.0), Value(120.0)}), K_27248), Value(Jmax(1.0, (0.06 * m3_27253)))}; invoke(t52183, NM(246), SITE(32849), t52184, uint32_t(3)); }); });
}
if (taken_27252) {
{
double id_27258 = std::floor((num(({ const Value t52185[] = {Value(double(i32((X_27250 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t52185, uint32_t(2)); })) * 1000000.0));
(void)f3070(K_27248, Value((X_27250 - 0.8)), Value(z_27251), ({ Obj* t52186 = object(5); copyInto(t52186, f3067(Value(id_27258))); t52186->put(NM(113), element(listed({TX(1009), TX(1010), TX(1166)}), Jmod(id_27258, 3.0))); t52186->put(NM(114), Value(1.0)); t52186->put(NM(145), Value(0.0)); t52186->put(NM(49), Value(id_27258)); Value{t52186}; }), -0.0);
if (truthy(Jmod(id_27258, 4.0))) {
(void)f3070(K_27248, Value((X_27250 + 0.8)), Value(z_27251), ({ Obj* t52187 = object(5); copyInto(t52187, f3067(Value((id_27258 + 3.0)))); t52187->put(NM(113), element(listed({TX(1010), TX(1009)}), Jmod(id_27258, 2.0))); t52187->put(NM(114), Value((-1.0))); t52187->put(NM(145), Value(0.0)); t52187->put(NM(49), Value((id_27258 + 2.0))); Value{t52187}; }), 0.0);
}
}
}
(void)({ const Value t52188 = P14_27254; ({ const Value t52189[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3122(listed({Value(206.0), Value(196.0), Value(176.0)}), K_27248), Value(true)}; invoke(t52188, NM(82), SITE(32850), t52189, uint32_t(6)); }); });
(void)({ const Value t52190 = P14_27254; ({ const Value t52191[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3122(listed({Value(120.0), Value(126.0), Value(130.0)}), K_27248), Value(Jmax(1.0, (0.07 * m3_27253)))}; invoke(t52190, NM(246), SITE(32851), t52191, uint32_t(3)); }); });
return undefined;
}
// function 89793
Value w3149(const Call& c) { Globals& G = *now_; (void)c;   const double z_27414 = num(c.fn->held_()[0]); const double d_27415 = num(c.fn->held_()[1]);  Value k_27422 = c[0]; Value q2_27423 = c[1]; 
return f3148(k_27422, ({ Obj* t52727 = object(2); copyInto(t52727, q2_27423); t52727->put(NM(106), Value(G.LUCKY_2772)); Value{t52727}; }), z_27414, d_27415, 0.0, 1000000000.0);
}
// fb2 90786
double f3254(double k_28101, double x_28102, double y_28103, Value sd_28094) { Globals& G = *now_; 
double v_28104 = 0.0; double a2_28105 = 0.55;
{ double o_28106 = 0.0;
for (; (o_28106 < 4.0); (o_28106 = (o_28106 + 1.0))) {
{
double q3_28107 = Jpow(2.0, o_28106); double u_28108 = ((std::cos(x_28102) * 2.1) * q3_28107); double z_28109 = ((std::sin(x_28102) * 2.1) * q3_28107);
(void)(v_28104 = ({ double t54243 = v_28104; (t54243 + (({ double t54242 = a2_28105; (t54242 * num(({ Value t54241 = ({ const Value t54239[] = {sd_28094, Value((k_28101 + o_28106)), Value(((u_28108 * 1.7) + ((y_28103 * 2.3) * q3_28107)))}; call(G.noise_227, undefined, t54239, uint32_t(3)); }); add(t54241, ({ const Value t54240[] = {sd_28094, Value(((k_28101 + o_28106) + 9.0)), Value((((z_28109 * 1.9) - ((y_28103 * 1.7) * q3_28107)) + 40.0))}; call(G.noise_227, undefined, t54240, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_28105 = (a2_28105 * 0.5));
}
} }
return v_28104;
}
// function 90947
Value w3262(const Call& c) { (void)c;   const Value c2_28177 = c.fn->held_()[0];  Value p_28226 = c[0]; Value i_28227 = c[1]; 
return ({ const Value t54433 = c2_28177; const Value t54434 = element(t54433, (truthy(i_28227) ? TX(102) : TX(103))); ({ const Value t54435[] = {element(p_28226, 0.0), element(p_28226, 1.0)}; call(t54434, t54433, t54435, uint32_t(2)); }); });
}
// function 92641
Value w3322(const Call& c) { (void)c;   Box* q2_28709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __28710 = c[0]; Value e_28711 = c[1]; 
return listed({Value(((-24.6) + (num(e_28711) * 0.54))), Value(({ double t55612 = (0.02 + (num(q2_28709->v) * 0.035)); (t55612 + (0.012 * std::sin(num(({ double t55611 = (num(e_28711) * 0.9); add(Value(t55611), q2_28709->v); }))))); }))});
}
// sign4 93569
Value f3371(double x_29076, double y_29077, double h4_29078, double post2_29079, Value P14_29057, Value name_29062, Value mat5_29059, Value K_29056, Value col_29069, Value L3_29063, Value r_29058) { Globals& G = *now_; if (missing(h4_29078)) h4_29078 = 1.25; if (missing(post2_29079)) post2_29079 = 1.3; 
if (truthy(post2_29079)) {
(void)({ const Value t56344 = P14_29057; ({ const Value t56345[] = {({ const Value t56346 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t56347[] = {Value(function(w3372, "", 1, {Value(x_29076), name_29062, Value(h4_29078), Value(y_29077), Value(post2_29079)}, 2))}; invoke(t56346, NM(16), SITE(35377), t56347, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t56344, NM(246), SITE(35378), t56345, uint32_t(3)); }); });
}
(void)({ const Value t56348 = P14_29057; ({ const Value t56349[] = {Value(((x_29076 - ((num(lengthOf(name_29062, SITE(35379))) * h4_29078) * 0.34)) - 0.4)), Value((y_29077 - 0.35)), Value((((num(lengthOf(name_29062, SITE(35380))) * h4_29078) * 0.68) + 0.8)), Value((h4_29078 + 0.5)), ({ const Value t56350[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_29059, undefined, t56350, uint32_t(1)); })}; invoke(t56348, NM(82), SITE(35381), t56349, uint32_t(5)); }); });
(void)({ const Value t56351[] = {K_29056, P14_29057, name_29062, Value(x_29076), Value(y_29077), Value(h4_29078), col_29069, ({ const Value t56352 = L3_29063; ({ const Value t56353[] = {({ const Value t56354[] = {Value(5.0)}; call(r_29058, undefined, t56354, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t56352, NM(101), SITE(35382), t56353, uint32_t(4)); }); })}; call(G.neonText2_2244, undefined, t56351, uint32_t(8)); });
return undefined;
}
// wob 94606
double f3396(Value i_29288, Value sd_29252, Value n3_29235, Value i0_29237, Value dx_29240, Value z_29236) { Globals& G = *now_; 
return (0.35 * num(({ const Value t56771[] = {sd_29252, add(Value(3510.0), n3_29235), Value(({ double t56772 = (num(add(i0_29237, i_29288)) * num(dx_29240)); (t56772 / (30.0 + (num(z_29236) * 0.1))); }))}; call(G.noise_227, undefined, t56771, uint32_t(3)); })));
}
// function 95230
Value w3452(const Call& c) { (void)c;   const Value K_29722 = c.fn->held_()[0];  Value __29753 = c[0]; Value e_29754 = c[1]; 
return Value(Jmod(num(add(e_29754, Value(std::floor((num(get(K_29722, NM(123), SITE(36254))) * 3.0))))), 3.0));
}
// function 95546
Value w3485(const Call& c) { (void)c;     Value v_29959 = c[0]; 
return Value((num(v_29959) * 0.94));
}
// behindTown 96257
Value f3563(Value K_30476) { Globals& G = *now_; 
if (truthy(({ const Value t59630[] = {K_30476, listed({TX(2292)})}; call(G.looksAt_3070, undefined, t59630, uint32_t(2)); }))) {
(void)({ double t59631 = G.FZ_3018; Value t59632 = listed({TX(2292)}); f3416(K_30476, t59631, 13.0, t59632, Value(function(w3564, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59633[] = {K_30476, listed({TX(1333)})}; call(G.looksAt_3070, undefined, t59633, uint32_t(2)); }))) {
(void)({ double t59634 = G.FZ_3018; Value t59635 = listed({TX(1333)}); f3416(K_30476, t59634, 9.4, t59635, Value(function(w3565, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59636[] = {K_30476, listed({TX(157)})}; call(G.looksAt_3070, undefined, t59636, uint32_t(2)); }))) {
(void)({ double t59637 = G.FZ_3018; Value t59638 = listed({TX(157)}); f3416(K_30476, t59637, 15.0, t59638, Value(function(w3567, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// marks 104979
Value w3870(const Call& c) { (void)c;      
return Value(array());
}
// house6 105361
Value f3912(Value sc_33284, Value L3_33285, Value i_33286, Value at14_33287, Value out10_33288) { Globals& G = *now_; 
Value w_33289 = get(sc_33284, NM(4), SITE(39529)); Value m3_33290 = get(i_33286, NM(77), SITE(39530)); Value look7_33291 = ({ const Value t64820 = get(get(w_33289, NM(78), SITE(39531)), NM(522), SITE(39532)); truthy(t64820) ? t64820 : Value(object()); }); Value seed2_33292 = ({ const Value t64821 = get(i_33286, NM(106), SITE(39533)); truthy(t64821) ? t64821 : Value(1.0); });
if (!equal(get(i_33286, NM(56), SITE(39534)), TX(40))) {
{
(void)f3902(({ const Value t64822[] = {sc_33284, L3_33285, at14_33287, out10_33288}; call(G.tools_3365, undefined, t64822, uint32_t(4)); }), L3_33285, sc_33284, i_33286, out10_33288);
return undefined;
}
}
const Value t64824 = ({ const Value t64823[] = {sc_33284, L3_33285, at14_33287, out10_33288}; call(G.tools_3365, undefined, t64823, uint32_t(4)); }); needObject(t64824); Value a2_33294 = get(t64824, NM(95), SITE(39535)); Value flat10_33295 = get(t64824, NM(637), SITE(39536)); Value box10_33296 = get(t64824, NM(82), SITE(39537));
Value acc_33297 = ({ Value t64827 = ({ const Value t64825 = get(look7_33291, NM(877), SITE(39538)); truthy(t64825) ? t64825 : G.ACCENT2_3364; }); element(t64827, Jmod(num(seed2_33292), num(lengthOf(({ const Value t64826 = get(look7_33291, NM(877), SITE(39539)); truthy(t64826) ? t64826 : G.ACCENT2_3364; }), SITE(39540))))); }); const Value t64830 = listOf(({ const Value t64829 = ({ Value t64828 = G.ROOFS5_3362; element(t64828, get(get(w_33289, NM(78), SITE(39541)), NM(49), SITE(39542))); }); truthy(t64829) ? t64829 : G.FLAT_3363; })); Value shape11_33298 = element(t64830, 0.0); Value roof4_33299 = element(t64830, 1.0); Value band0_33300 = element(t64830, 2.0); Value band22_33301 = element(t64830, 3.0); Value post2_33302 = element(t64830, 4.0); Value band5_33303 = (truthy(({ const Value t64832 = band0_33300; !truthy(t64832) ? t64832 : Value(less(({ const Value t64831[] = {seed2_33292, Value(3.0)}; call(G.hash_226, undefined, t64831, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_33300 : acc_33297); Value body3_33304 = ({ const Value t64836 = ({ Value t64834; t64834 = ({ const Value t64835 = get(look7_33291, NM(880), SITE(39543)); if (t64835.none()) goto L64833; element(t64835, 0.0); }); L64833: t64834; }); truthy(t64836) ? t64836 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_33305 = ({ const Value t64840 = ({ Value t64838; t64838 = ({ const Value t64839 = get(look7_33291, NM(880), SITE(39544)); if (t64839.none()) goto L64837; element(t64839, 1.0); }); L64837: t64838; }); truthy(t64840) ? t64840 : acc_33297; }); double P14_33306 = G.PUMP_3358; Value bare6_33307 = ({ const Value t64841 = get(look7_33291, NM(276), SITE(39545)); truthy(t64841) ? t64841 : Value(equal(shape11_33298, TX(1491))); });
(void)({ const Value t64842[] = {Value((num(m3_33290) - 16.4)), add(m3_33290, Value(16.4)), Value((P14_33306 - 0.62)), Value((P14_33306 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3352}; call(box10_33296, undefined, t64842, uint32_t(7)); });
for (Walk t64843(listed({Value((-16.0)), Value(16.0)})); t64843.next();) { Value e_33316 = t64843.now();
{
(void)({ const Value t64844[] = {Value((num(add(m3_33290, e_33316)) - 0.07)), add(add(m3_33290, e_33316), Value(0.07)), Value((P14_33306 - 0.07)), Value((P14_33306 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_33296, undefined, t64844, uint32_t(7)); });
}
}
if (!equal(shape11_33298, TX(1491))) {
{ double q2_33317 = 0.0;
for (; ({ double t64846 = q2_33317; less(Value(t64846), get(G.STOP_674, NM(875), SITE(39546)), 0); }); (q2_33317 = (q2_33317 + 1.0))) {
{
Value s2_33318 = ({ const Value t64847[] = {i_33286, Value(q2_33317)}; call(G.dockAt_680, undefined, t64847, uint32_t(2)); });
(void)({ const Value t64848[] = {Value((num(s2_33318) - 0.45)), add(s2_33318, Value(0.45)), Value((P14_33306 - 0.27)), Value((P14_33306 + 0.27)), Value(0.15), Value(1.7), body3_33304}; call(box10_33296, undefined, t64848, uint32_t(7)); });
(void)({ const Value t64849[] = {Value((num(s2_33318) - 0.47)), add(s2_33318, Value(0.47)), Value((P14_33306 - 0.29)), Value((P14_33306 + 0.29)), Value(1.62), Value(1.92), stripe_33305}; call(box10_33296, undefined, t64849, uint32_t(7)); });
for (Walk t64850(listed({Value((-1.0)), Value(1.0)})); t64850.next();) { Value e_33319 = t64850.now();
{

(void)({ double t64851 = (num(s2_33318) - 0.3); Value t64852 = add(s2_33318, Value(0.3)); f3914(t64851, t64852, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_33306, e_33319, L3_33285, a2_33294); });
double up6_33321 = (P14_33306 + (num(e_33319) * 0.3)); double off3_33322 = (P14_33306 + (num(e_33319) * 0.32));
(void)({ double t64853 = (num(s2_33318) - 0.24); Value t64854 = add(s2_33318, Value(0.24)); f3914(t64853, t64854, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33321, P14_33306, e_33319, L3_33285, a2_33294); });
(void)({ double t64855 = (num(s2_33318) - 0.24); Value t64856 = add(s2_33318, Value(0.02)); f3914(t64855, t64856, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33321, P14_33306, e_33319, L3_33285, a2_33294); });
for (Walk t64857(listed({Value(0.09), Value(0.16), Value(0.23)})); t64857.next();) { Value h4_33330 = t64857.now();
(void)({ double t64858 = (num(add(s2_33318, h4_33330)) - 0.02); Value t64859 = add(add(s2_33318, h4_33330), Value(0.02)); f3914(t64858, t64859, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_33321, P14_33306, e_33319, L3_33285, a2_33294); });
}
for (Walk t64860(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64860.next();) { const Value t64861 = listOf(t64860.now()); Value h4_33331 = element(t64861, 0.0); Value x2_33332 = element(t64861, 1.0); Value c2_33333 = element(t64861, 2.0);
{
(void)({ double t64862 = (num(add(s2_33318, h4_33331)) - 0.075); Value t64863 = add(add(s2_33318, h4_33331), Value(0.075)); f3914(t64862, t64863, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_33306, e_33319, L3_33285, a2_33294); });
(void)({ double t64864 = (num(add(s2_33318, h4_33331)) - 0.035); f3914(t64864, add(add(s2_33318, h4_33331), Value(0.035)), 0.72, 1.06, c2_33333, 3.0, up6_33321, P14_33306, e_33319, L3_33285, a2_33294); });
Value H6_33334 = listed({listed({x2_33332, Value(1.62)}), listed({x2_33332, Value(0.62)}), listed({Value((num(x2_33332) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_33332, h4_33331)) / 2.0)), Value(0.36)}), listed({Value((num(h4_33331) * 1.02)), Value(0.46)}), listed({h4_33331, Value(0.72)})});
{ double n3_33335 = 1.0;
for (; ({ double t64866 = n3_33335; less(Value(t64866), lengthOf(H6_33334, SITE(39547)), 0); }); (n3_33335 = (n3_33335 + 1.0))) {
{
const Value t64867 = listOf(element(H6_33334, (n3_33335 - 1.0))); Value x02_33336 = element(t64867, 0.0); Value y02_33337 = element(t64867, 1.0); const Value t64868 = listOf(element(H6_33334, n3_33335)); Value x12_33338 = element(t64868, 0.0); Value y12_33339 = element(t64868, 1.0); double l_33340 = ({ double t64869 = (num(x12_33338) - num(x02_33336)); Jhypot(t64869, (num(y12_33339) - num(y02_33337))); }); double nx_33341 = (((num(y12_33339) - num(y02_33337)) / l_33340) * 0.017); double ny_33342 = (((-(num(x12_33338) - num(x02_33336))) / l_33340) * 0.017); Value q3_33343 = listed({({ const Value t64870[] = {add(add(s2_33318, x02_33336), Value(nx_33341)), Value(off3_33322), add(y02_33337, Value(ny_33342))}; call(a2_33294, undefined, t64870, uint32_t(3)); }), ({ const Value t64871[] = {Value((num(add(s2_33318, x02_33336)) - nx_33341)), Value(off3_33322), Value((num(y02_33337) - ny_33342))}; call(a2_33294, undefined, t64871, uint32_t(3)); }), ({ const Value t64872[] = {Value((num(add(s2_33318, x12_33338)) - nx_33341)), Value(off3_33322), Value((num(y12_33339) - ny_33342))}; call(a2_33294, undefined, t64872, uint32_t(3)); }), ({ const Value t64873[] = {add(add(s2_33318, x12_33338), Value(nx_33341)), Value(off3_33322), add(y12_33339, Value(ny_33342))}; call(a2_33294, undefined, t64873, uint32_t(3)); })});
(void)({ const Value t64874 = L3_33285; ({ Arr* t64875 = array(3); spread(t64875, (less(e_33319, Value(0.0), 0) ? ({ const Value t64876 = q3_33343; invoke(t64876, NM(201), SITE(39548), nullptr, uint32_t(0)); }) : q3_33343)); t64875->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t64875->push(Value(3.0)); const Value t64875r = invoke(t64874, NM(1626), SITE(39549), t64875->a, uint32_t(t64875->n)); keep(t64875); t64875r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_33344 = 0.0;
for (; ({ double t64878 = q2_33344; less(Value(t64878), get(G.STOP_674, NM(875), SITE(39550)), 0); }); (q2_33344 = (q2_33344 + 1.0))) {
{
Value s2_33345 = ({ const Value t64879[] = {i_33286, Value(q2_33344)}; call(G.dockAt_680, undefined, t64879, uint32_t(2)); });
for (Walk t64880(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64880.next();) { const Value t64881 = listOf(t64880.now()); Value e_33346 = element(t64881, 0.0); Value h4_33347 = element(t64881, 1.0); Value c2_33348 = element(t64881, 2.0);
{
(void)({ const Value t64882[] = {Value((num(add(s2_33345, e_33346)) - 0.013)), add(add(s2_33345, e_33346), Value(0.013)), Value((P14_33306 - 0.013)), Value((P14_33306 + 0.013)), add(h4_33347, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_33296, undefined, t64882, uint32_t(7)); });
(void)({ const Value t64883[] = {Value((num(add(s2_33345, e_33346)) - 0.035)), add(add(s2_33345, e_33346), Value(0.035)), Value((P14_33306 - 0.035)), Value((P14_33306 + 0.035)), h4_33347, add(h4_33347, Value(0.24)), c2_33348}; call(box10_33296, undefined, t64883, uint32_t(7)); });
}
}
(void)({ const Value t64884[] = {Value((num(s2_33345) - 0.5)), add(s2_33345, Value(0.5)), Value((P14_33306 - 0.2)), Value((P14_33306 + 0.2)), Value(5.0), Value(5.42), stripe_33305}; call(box10_33296, undefined, t64884, uint32_t(7)); });
}
} }
}
double o0_33308 = 7.2; double o1_33309 = 18.2; double x_33310 = 15.5; double top2_33311 = (equal(shape11_33298, TX(1491)) ? 5.4 : 4.6);
if (truthy(bare6_33307)) {
for (Walk t64885(listed({Value((-12.0)), Value(12.0)})); t64885.next();) { Value s2_33349 = t64885.now();
(void)({ const Value t64886[] = {Value((num(add(m3_33290, s2_33349)) - 0.2)), add(add(m3_33290, s2_33349), Value(0.2)), Value((o1_33309 - 0.9)), Value((o1_33309 - 0.5)), Value(0.0), Value(top2_33311), post2_33302}; call(box10_33296, undefined, t64886, uint32_t(7)); });
}
} else {
for (Walk t64887(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t64887.next();) { Value s2_33350 = t64887.now();
(void)({ const Value t64888[] = {Value((num(add(m3_33290, Value((num(s2_33350) * 0.99)))) - 0.15)), add(add(m3_33290, Value((num(s2_33350) * 0.99))), Value(0.15)), Value((P14_33306 - 0.15)), Value((P14_33306 + 0.15)), Value(0.15), Value(top2_33311), post2_33302}; call(box10_33296, undefined, t64888, uint32_t(7)); });
}
}
if (equal(shape11_33298, TX(158))) {
{
Value c2_33351 = f3913(roof4_33299, sc_33284); double mid5_33352 = ((o0_33308 + o1_33309) / 2.0); double r_33353 = (top2_33311 + 2.4);
(void)({ const Value t64889 = L3_33285; ({ const Value t64890[] = {({ const Value t64891[] = {Value((num(m3_33290) - x_33310)), Value((o0_33308 - 0.5)), Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64891, uint32_t(3)); }), ({ const Value t64892[] = {Value((num(m3_33290) - x_33310)), Value(mid5_33352), Value(r_33353)}; call(a2_33294, undefined, t64892, uint32_t(3)); }), ({ const Value t64893[] = {add(m3_33290, Value(x_33310)), Value(mid5_33352), Value(r_33353)}; call(a2_33294, undefined, t64893, uint32_t(3)); }), ({ const Value t64894[] = {add(m3_33290, Value(x_33310)), Value((o0_33308 - 0.5)), Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64894, uint32_t(3)); }), c2_33351, Value(3.0)}; invoke(t64889, NM(1626), SITE(39551), t64890, uint32_t(6)); }); });
(void)({ const Value t64895 = L3_33285; ({ const Value t64896[] = {({ const Value t64897[] = {Value((num(m3_33290) - x_33310)), Value(mid5_33352), Value(r_33353)}; call(a2_33294, undefined, t64897, uint32_t(3)); }), ({ const Value t64898[] = {Value((num(m3_33290) - x_33310)), Value((o1_33309 + 0.5)), Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64898, uint32_t(3)); }), ({ const Value t64899[] = {add(m3_33290, Value(x_33310)), Value((o1_33309 + 0.5)), Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64899, uint32_t(3)); }), ({ const Value t64900[] = {add(m3_33290, Value(x_33310)), Value(mid5_33352), Value(r_33353)}; call(a2_33294, undefined, t64900, uint32_t(3)); }), listed({Value((num(element(c2_33351, 0.0)) * 0.8)), Value((num(element(c2_33351, 1.0)) * 0.8)), Value((num(element(c2_33351, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64895, NM(1626), SITE(39552), t64896, uint32_t(6)); }); });
for (Walk t64901(listed({Value(((-x_33310) + 0.3)), Value((x_33310 - 0.3))})); t64901.next();) { Value e_33354 = t64901.now();
(void)({ const Value t64902 = L3_33285; ({ const Value t64903[] = {({ const Value t64904[] = {add(m3_33290, e_33354), Value(o0_33308), Value(top2_33311)}; call(a2_33294, undefined, t64904, uint32_t(3)); }), ({ const Value t64905[] = {add(m3_33290, e_33354), Value(o1_33309), Value(top2_33311)}; call(a2_33294, undefined, t64905, uint32_t(3)); }), ({ const Value t64906[] = {add(m3_33290, e_33354), Value(mid5_33352), Value((r_33353 - 0.2))}; call(a2_33294, undefined, t64906, uint32_t(3)); }), ({ const Value t64907[] = {add(m3_33290, e_33354), Value(mid5_33352), Value((r_33353 - 0.2))}; call(a2_33294, undefined, t64907, uint32_t(3)); }), band5_33303, Value(3.0)}; invoke(t64902, NM(1626), SITE(39553), t64903, uint32_t(6)); }); });
}
(void)({ const Value t64908 = L3_33285; ({ const Value t64909[] = {({ const Value t64910[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value(top2_33311)}; call(a2_33294, undefined, t64910, uint32_t(3)); }), ({ const Value t64911[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value(top2_33311)}; call(a2_33294, undefined, t64911, uint32_t(3)); }), ({ const Value t64912[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value(top2_33311)}; call(a2_33294, undefined, t64912, uint32_t(3)); }), ({ const Value t64913[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value(top2_33311)}; call(a2_33294, undefined, t64913, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t64908, NM(1626), SITE(39554), t64909, uint32_t(6)); }); });
(void)({ const Value t64914[] = {Value((num(m3_33290) - x_33310)), Value(((num(m3_33290) - x_33310) + 0.25)), Value(o0_33308), Value(o1_33309), Value((top2_33311 - 0.3)), Value(top2_33311), post2_33302}; call(box10_33296, undefined, t64914, uint32_t(7)); });
}
} else {
if (equal(shape11_33298, TX(2411))) {
{
Value c2_33356 = f3913(roof4_33299, sc_33284); Value q2_33357 = listed({Value((num(element(c2_33356, 0.0)) * 0.55)), Value((num(element(c2_33356, 1.0)) * 0.55)), Value((num(element(c2_33356, 2.0)) * 0.55))});
(void)({ const Value t64915 = L3_33285; ({ const Value t64916[] = {({ const Value t64917[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.3))}; call(a2_33294, undefined, t64917, uint32_t(3)); }), ({ const Value t64918[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.3))}; call(a2_33294, undefined, t64918, uint32_t(3)); }), ({ const Value t64919[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.3))}; call(a2_33294, undefined, t64919, uint32_t(3)); }), ({ const Value t64920[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.3))}; call(a2_33294, undefined, t64920, uint32_t(3)); }), c2_33356, Value(3.0)}; invoke(t64915, NM(1626), SITE(39555), t64916, uint32_t(6)); }); });
(void)({ const Value t64921 = L3_33285; ({ const Value t64922[] = {({ const Value t64923[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64923, uint32_t(3)); }), ({ const Value t64924[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64924, uint32_t(3)); }), ({ const Value t64925[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64925, uint32_t(3)); }), ({ const Value t64926[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64926, uint32_t(3)); }), q2_33357, Value(3.0)}; invoke(t64921, NM(1626), SITE(39556), t64922, uint32_t(6)); }); });
(void)({ const Value t64927 = L3_33285; ({ const Value t64928[] = {({ const Value t64929[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64929, uint32_t(3)); }), ({ const Value t64930[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64930, uint32_t(3)); }), ({ const Value t64931[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64931, uint32_t(3)); }), ({ const Value t64932[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64932, uint32_t(3)); }), band5_33303, Value(3.0)}; invoke(t64927, NM(1626), SITE(39557), t64928, uint32_t(6)); }); });
(void)({ const Value t64933 = L3_33285; ({ const Value t64934[] = {({ const Value t64935[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64935, uint32_t(3)); }), ({ const Value t64936[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64936, uint32_t(3)); }), ({ const Value t64937[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64937, uint32_t(3)); }), ({ const Value t64938[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64938, uint32_t(3)); }), listed({Value((num(element(band5_33303, 0.0)) * 0.8)), Value((num(element(band5_33303, 1.0)) * 0.8)), Value((num(element(band5_33303, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64933, NM(1626), SITE(39558), t64934, uint32_t(6)); }); });
(void)({ const Value t64939 = L3_33285; ({ const Value t64940[] = {({ const Value t64941[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64941, uint32_t(3)); }), ({ const Value t64942[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64942, uint32_t(3)); }), ({ const Value t64943[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64943, uint32_t(3)); }), ({ const Value t64944[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64944, uint32_t(3)); }), band5_33303, Value(3.0)}; invoke(t64939, NM(1626), SITE(39559), t64940, uint32_t(6)); }); });
(void)({ const Value t64945 = L3_33285; ({ const Value t64946[] = {({ const Value t64947[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64947, uint32_t(3)); }), ({ const Value t64948[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64948, uint32_t(3)); }), ({ const Value t64949[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64949, uint32_t(3)); }), ({ const Value t64950[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64950, uint32_t(3)); }), listed({Value((num(element(band5_33303, 0.0)) * 0.8)), Value((num(element(band5_33303, 1.0)) * 0.8)), Value((num(element(band5_33303, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64945, NM(1626), SITE(39560), t64946, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t64951[] = {Value((num(m3_33290) - x_33310)), add(m3_33290, Value(x_33310)), Value(o0_33308), Value(o1_33309), Value(top2_33311), Value((top2_33311 + 0.75)), roof4_33299}; call(box10_33296, undefined, t64951, uint32_t(7)); });
if (less(get(sc_33284, NM(332), SITE(39561)), Value(0.2), 1)) {
(void)({ const Value t64952[] = {Value((num(m3_33290) - x_33310)), add(m3_33290, Value(x_33310)), Value(o0_33308), Value(o1_33309), f3913(roof4_33299, sc_33284), Value((top2_33311 + 0.76))}; call(flat10_33295, undefined, t64952, uint32_t(6)); });
}
(void)({ const Value t64953[] = {Value(((num(m3_33290) - x_33310) - 0.03)), add(add(m3_33290, Value(x_33310)), Value(0.03)), Value((o0_33308 - 0.03)), Value((o1_33309 + 0.03)), Value((top2_33311 + (truthy(band22_33301) ? 0.38 : 0.2))), Value((top2_33311 + (truthy(band22_33301) ? 0.62 : 0.52))), band5_33303}; call(box10_33296, undefined, t64953, uint32_t(7)); });
if (truthy(band22_33301)) {
(void)({ const Value t64954[] = {Value(((num(m3_33290) - x_33310) - 0.03)), add(add(m3_33290, Value(x_33310)), Value(0.03)), Value((o0_33308 - 0.03)), Value((o1_33309 + 0.03)), Value((top2_33311 + 0.12)), Value((top2_33311 + 0.3)), band22_33301}; call(box10_33296, undefined, t64954, uint32_t(7)); });
}
}
}
}
for (Walk t64955(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t64955.next();) { Value s2_33359 = t64955.now();
for (Walk t64956(listed({Value(9.4), Value(14.6)})); t64956.next();) { Value o_33360 = t64956.now();
{
(void)({ const Value t64957 = L3_33285; ({ const Value t64958[] = {({ const Value t64959[] = {add(add(m3_33290, s2_33359), Value(0.8)), Value((num(o_33360) - 0.3)), Value((top2_33311 - 0.02))}; call(a2_33294, undefined, t64959, uint32_t(3)); }), ({ const Value t64960[] = {add(add(m3_33290, s2_33359), Value(0.8)), add(o_33360, Value(0.3)), Value((top2_33311 - 0.02))}; call(a2_33294, undefined, t64960, uint32_t(3)); }), ({ const Value t64961[] = {Value((num(add(m3_33290, s2_33359)) - 0.8)), add(o_33360, Value(0.3)), Value((top2_33311 - 0.02))}; call(a2_33294, undefined, t64961, uint32_t(3)); }), ({ const Value t64962[] = {Value((num(add(m3_33290, s2_33359)) - 0.8)), Value((num(o_33360) - 0.3)), Value((top2_33311 - 0.02))}; call(a2_33294, undefined, t64962, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t64957, NM(1626), SITE(39562), t64958, uint32_t(6)); }); });
(void)({ const Value t64963 = get(out10_33288, NM(258), SITE(39563)); ({ const Value t64964[] = {made(SHAPE(591), {({ const Value t64965[] = {add(m3_33290, s2_33359), o_33360, Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64965, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t64966[] = {add(m3_33290, s2_33359), o_33360, Value(0.06)}; call(a2_33294, undefined, t64966, uint32_t(3)); })})}; invoke(t64963, NM(2), SITE(39564), t64964, uint32_t(1)); }); });
}
}
}
Value R3_33312 = ({ const Value t64967[] = {w_33289, i_33286}; call(G.roomOf_1066, undefined, t64967, uint32_t(2)); }); double b0_33313 = (num((truthy(R3_33312) ? get(R3_33312, NM(95), SITE(39565)) : Value((-6.0)))) - 3.1); Value b1_33314 = add((truthy(R3_33312) ? get(R3_33312, NM(96), SITE(39566)) : Value(7.0)), Value(3.1));
(void)({ const Value t64968[] = {Value((num(m3_33290) - num(b1_33314))), Value((num(m3_33290) - b0_33313)), ({ const Value t64969[] = {i_33286, m3_33290}; call(G.tar4_3361, undefined, t64969, uint32_t(2)); }), Value((G.SHOP2_3359 + 0.1)), G.WALK2_3353, Value(0.14), Value(5.0)}; call(flat10_33295, undefined, t64968, uint32_t(7)); });
{
double e_33361 = (G.SHOP2_3359 + 0.1); Value k_33362 = listed({Value((num(element(G.WALK2_3353, 0.0)) * 0.8)), Value((num(element(G.WALK2_3353, 1.0)) * 0.8)), Value((num(element(G.WALK2_3353, 2.0)) * 0.8))});
(void)({ const Value t64970 = L3_33285; ({ const Value t64971[] = {({ const Value t64972[] = {Value((num(m3_33290) - num(b1_33314))), Value(e_33361), Value((-0.1))}; call(a2_33294, undefined, t64972, uint32_t(3)); }), ({ const Value t64973[] = {Value((num(m3_33290) - b0_33313)), Value(e_33361), Value((-0.1))}; call(a2_33294, undefined, t64973, uint32_t(3)); }), ({ const Value t64974[] = {Value((num(m3_33290) - b0_33313)), Value(e_33361), Value(0.14)}; call(a2_33294, undefined, t64974, uint32_t(3)); }), ({ const Value t64975[] = {Value((num(m3_33290) - num(b1_33314))), Value(e_33361), Value(0.14)}; call(a2_33294, undefined, t64975, uint32_t(3)); }), k_33362, Value(3.0)}; invoke(t64970, NM(1626), SITE(39567), t64971, uint32_t(6)); }); });
for (Walk t64976(listed({Value((num(m3_33290) - num(b1_33314))), Value((num(m3_33290) - b0_33313))})); t64976.next();) { Value q2_33363 = t64976.now();
(void)({ const Value t64977 = L3_33285; ({ const Value t64978[] = {({ const Value t64979[] = {q2_33363, ({ const Value t64980[] = {i_33286, m3_33290}; call(G.tar4_3361, undefined, t64980, uint32_t(2)); }), Value((-0.1))}; call(a2_33294, undefined, t64979, uint32_t(3)); }), ({ const Value t64981[] = {q2_33363, Value(e_33361), Value((-0.1))}; call(a2_33294, undefined, t64981, uint32_t(3)); }), ({ const Value t64982[] = {q2_33363, Value(e_33361), Value(0.14)}; call(a2_33294, undefined, t64982, uint32_t(3)); }), ({ const Value t64983[] = {q2_33363, ({ const Value t64984[] = {i_33286, m3_33290}; call(G.tar4_3361, undefined, t64984, uint32_t(2)); }), Value(0.14)}; call(a2_33294, undefined, t64983, uint32_t(3)); }), k_33362, Value(3.0)}; invoke(t64977, NM(1626), SITE(39568), t64978, uint32_t(6)); }); });
}
}
(void)({ const Value t64985 = get(out10_33288, NM(440), SITE(39569)); ({ const Value t64986[] = {made(SHAPE(593), {TX(1136), i_33286, m3_33290, m3_33290, listed({Value(b0_33313), b1_33314, Value(0.14)}), Value(1.0)}), made(SHAPE(594), {TX(2412), i_33286, Value((num(m3_33290) - 74.0)), Value(1.0)})}; invoke(t64985, NM(2), SITE(39570), t64986, uint32_t(2)); }); });
(void)({ const Value t64989 = ({ const Value t64988 = out10_33288; Value t64987 = get(t64988, NM(1511), SITE(39571)); if (!truthy(t64987)) { t64987 = Value(array()); set(t64988, NM(1511), t64987, SITE(39572)); } t64987; }); ({ const Value t64990[] = {made(SHAPE(595), {({ const Value t64991[] = {m3_33290, Value((G.SHOP2_3359 - 0.4)), Value(1.8)}; call(a2_33294, undefined, t64991, uint32_t(3)); })})}; invoke(t64989, NM(2), SITE(39573), t64990, uint32_t(1)); }); });
return undefined;
}
// root 107825
Value f4032(Value s2_33985) { 
while (truthy(get(s2_33985, NM(1290), SITE(40896)))) {
(void)(s2_33985 = get(s2_33985, NM(1290), SITE(40897)));
}
return s2_33985;
}
// sheet 108230
Value w4094(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value out10_34285 = c.fn->held_()[1]; const Value off3_34287 = c.fn->held_()[2]; const Value sg_34291 = c.fn->held_()[3]; const Value cols_34293 = c.fn->held_()[4]; const Value sc_34283 = c.fn->held_()[5]; const Value M7_34292 = c.fn->held_()[6]; const Value lots_34297 = c.fn->held_()[7]; const Value drawn2_34289 = c.fn->held_()[8]; const Value ground5_34288 = c.fn->held_()[9];  Value x_34336 = c[0]; Value b_34337 = c[1]; 
Value q2_34338 = f4087(x_34336, b_34337, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285);
return listed({element(q2_34338, 0.0), Value(({ Value t66779 = element(f4089(x_34336, lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285), 0.0); (num(t66779) - num(get(out10_34285, NM(8), SITE(41319)))); })), element(q2_34338, 1.0)});
}
// aside 108611
Value f4125(Value x_34538, double X_34539, Value y_34540, double k_34541, Value H6_34542, Value tint4_34543) { Globals& G = *now_; 
Value P14_34544 = get(H6_34542, NM(633), SITE(41621));
if (!truthy(P14_34544)) {
return undefined;
}
Value f3_34545 = get(H6_34542, NM(181), SITE(41622)); Value w_34546 = get(H6_34542, NM(85), SITE(41623)); double reach7_34547 = (equal(w_34546, TX(1348)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_34544, NM(217), SITE(41624))) / 0.35)))) : (equal(w_34546, TX(678)) ? 0.34 : (equal(w_34546, TX(2447)) ? 0.2 : (equal(w_34546, TX(662)) ? 0.44 : 0.06)))); Value up6_34548 = element(get(P14_34544, NM(182), SITE(41625)), 1.0);
(void)f523(x_34538, Value(X_34539), y_34540, Value(k_34541), made(SHAPE(607), {Value((equal(w_34546, TX(2448)) ? 1.0 : (-1.0))), TX(61), get(H6_34542, NM(122), SITE(41626)), ({ const Value t67179 = get(H6_34542, NM(111), SITE(41627)); truthy(t67179) ? t67179 : ({ 0.0; undefined; }); }), Value(!equal(w_34546, TX(2448))), (equal(w_34546, TX(2448)) ? null : made(SHAPE(608), {listed({Value(reach7_34547), (equal(w_34546, TX(678)) ? Value((0.02 - (0.02 * num(element(get(P14_34544, NM(182), SITE(41628)), 0.0))))) : up6_34548)}), listed({Value((reach7_34547 + (equal(w_34546, TX(678)) ? 0.02 : 0.04))), (equal(w_34546, TX(678)) ? Value(((-0.05) - (num(element(get(P14_34544, NM(182), SITE(41629)), 0.0)) * 0.55))) : add(up6_34548, Value(0.03)))}), Value((equal(w_34546, TX(662)) ? 0.08 : 0.0))})), G.SHIRT2_3456, G.LEGS7_3458, G.SKIN8_3459, TX(1405), G.CAP2_3461, tint4_34543}));
(void)({ f3_34545; undefined; });
(void)({ G.ease6_3446; undefined; });
return undefined;
}
// X 133793
Value f4678(Value lat2_37732, Value d_37733, Value G16_37726, double F6_37727, double hand7_37722, Value R3_37719, double off3_37729) { Globals& G = *now_; 
return ({ Value t73015 = get(G16_37726, NM(7), SITE(44948)); add(t73015, Value(((F6_37727 * ((hand7_37722 * num(add(lat2_37732, ({ const Value t73014[] = {R3_37719, get(R3_37719, NM(7), SITE(44949)), d_37733}; call(G.lay2_4105, undefined, t73014, uint32_t(3)); })))) - off3_37729)) / num(d_37733)))); });
}
Value w4678(const Call& c) { (void)c; const Value G16_37726 = c.fn->held_()[0]; const double F6_37727 = num(c.fn->held_()[1]); const double hand7_37722 = num(c.fn->held_()[2]); const Value R3_37719 = c.fn->held_()[3]; const double off3_37729 = num(c.fn->held_()[4]); return Value(f4678(c[0], c[1], G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729)); }
// person4 138132
Value f4712(Value c2_38037, Value X_38038, Value ground5_38039, Value k_38040, Value a2_38041) { Globals& G = *now_; 
Value s2_38042 = get(a2_38041, NM(77), SITE(45166)); Value L3_38043 = get(a2_38041, NM(91), SITE(45167));
(void)(G.Fx_4252 = X_38038);
(void)(G.Fy_4253 = (num(ground5_38039) - (num(get(a2_38041, NM(8), SITE(45168))) * num(k_38040))));
(void)(G.Fk_4254 = k_38040);
(void)(G.Fc_4255 = std::cos(num(get(a2_38041, NM(644), SITE(45169)))));
(void)(G.Fs_4256 = std::sin(num(get(a2_38041, NM(644), SITE(45170)))));
double near13_38044 = ((G.Fc_4255 >= 0.0) ? 1.0 : 0.0); bool back5_38045 = (G.Fs_4256 < (-0.5)); bool thin2_38046 = less(k_38040, Value(14.0), 0); Value lean5_38047 = element(s2_38042, 1.0); double shx_38048 = (std::sin(num(lean5_38047)) * G.TR2_4227); Value shy_38049 = ({ Value t73447 = element(s2_38042, 0.0); add(t73447, Value((std::cos(num(lean5_38047)) * G.TR2_4227))); }); Value nod_38050 = ({ double t73448 = (num(lean5_38047) * 0.6); add(Value(t73448), element(s2_38042, 2.0)); }); double hx7_38051 = ((shx_38048 + (std::sin(num(lean5_38047)) * 0.1)) + (std::sin(num(nod_38050)) * 0.15)); Value hy2_38052 = add(add(shy_38049, Value(0.07)), Value((std::cos(num(nod_38050)) * 0.15))); Value far7_38053 = ((std::fabs(G.Fc_4255) < 0.5) ? get(L3_38043, NM(48), SITE(45171)) : TX(2619));
(void)({ const Value t73449 = c2_38037; invoke(t73449, NM(31), SITE(45172), nullptr, uint32_t(0)); });
(void)({ const Value t73451 = ({ const Value t73450 = TX(82); set(c2_38037, NM(156), t73450, SITE(45173)); t73450; }); set(c2_38037, NM(157), t73451, SITE(45174)); t73451; });
if (({ Value t73452 = get(a2_38041, NM(609), SITE(45175)); !equal(t73452, ({ 0.0; undefined; })); })) {
(void)({ const Value t73453 = c2_38037; const Value t73455 = get(t73453, NM(45), SITE(45176)); const double t73456 = (num(t73455) * num(get(a2_38041, NM(609), SITE(45177)))); set(t73453, NM(45), Value(t73456), SITE(45178)); t73456; });
}
(void)f4710(c2_38037, a2_38041, (1.0 - near13_38044), shx_38048, shy_38049, far7_38053);
if (back5_38045) {
(void)f4710(c2_38037, a2_38041, near13_38044, shx_38048, shy_38049, get(L3_38043, NM(48), SITE(45179)));
}
if (truthy(({ const Value t73457 = get(a2_38041, NM(57), SITE(45180)); !truthy(t73457) ? t73457 : Value((back5_38045 || ((equal(get(a2_38041, NM(57), SITE(45181)), TX(2620)) || equal(get(a2_38041, NM(57), SITE(45182)), TX(1405))) && (near13_38044 == 1.0)))); }))) {
(void)f4717(c2_38037, a2_38041, k_38040);
}
(void)f4711(c2_38037, a2_38041, (1.0 - near13_38044), far7_38053);
(void)f4711(c2_38037, a2_38041, near13_38044, get(L3_38043, NM(48), SITE(45183)));
(void)({ double t73464 = (0.17 + (0.12 * std::fabs(G.Fs_4256))); Value t73465 = ({ const Value t73458[] = {Value(0.0), Value(0.0)}; call(G.fx_4257, undefined, t73458, uint32_t(2)); }); Value t73466 = ({ const Value t73459[] = {add(element(s2_38042, 0.0), Value(0.02))}; call(G.fy_4258, undefined, t73459, uint32_t(1)); }); Value t73467 = ({ const Value t73460[] = {Value((shx_38048 * 0.5)), Value(0.0)}; call(G.fx_4257, undefined, t73460, uint32_t(2)); }); Value t73468 = ({ const Value t73461[] = {Value((num(add(element(s2_38042, 0.0), shy_38049)) / 2.0))}; call(G.fy_4258, undefined, t73461, uint32_t(1)); }); Value t73469 = ({ const Value t73462[] = {Value(shx_38048), Value(0.0)}; call(G.fx_4257, undefined, t73462, uint32_t(2)); }); Value t73470 = ({ const Value t73463[] = {Value((num(shy_38049) - 0.08))}; call(G.fy_4258, undefined, t73463, uint32_t(1)); }); Value t73471 = get(L3_38043, NM(48), SITE(45184)); f4709(c2_38037, t73464, t73465, t73466, t73467, t73468, t73469, t73470, t73471, get(L3_38043, NM(161), SITE(45185))); });
if ((equal(get(a2_38041, NM(85), SITE(45186)), TX(2621)) && !thin2_38046)) {
{
(void)({ const Value t73472 = get(L3_38043, NM(143), SITE(45187)); set(c2_38037, NM(158), t73472, SITE(45188)); t73472; });
(void)({ const double t73473 = Jmax(1.0, (0.045 * num(k_38040))); set(c2_38037, NM(162), Value(t73473), SITE(45189)); t73473; });
(void)({ const Value t73474 = c2_38037; invoke(t73474, NM(159), SITE(45190), nullptr, uint32_t(0)); });
(void)({ const Value t73475 = c2_38037; ({ const Value t73476[] = {({ const Value t73477[] = {Value(((shx_38048 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4257, undefined, t73477, uint32_t(2)); }), ({ const Value t73478[] = {add(element(s2_38042, 0.0), Value(0.27))}; call(G.fy_4258, undefined, t73478, uint32_t(1)); })}; invoke(t73475, NM(166), SITE(45191), t73476, uint32_t(2)); }); });
(void)({ const Value t73479 = c2_38037; ({ const Value t73480[] = {({ const Value t73481[] = {Value(((shx_38048 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4257, undefined, t73481, uint32_t(2)); }), ({ const Value t73482[] = {add(element(s2_38042, 0.0), Value(0.27))}; call(G.fy_4258, undefined, t73482, uint32_t(1)); })}; invoke(t73479, NM(165), SITE(45192), t73480, uint32_t(2)); }); });
(void)({ const Value t73483 = c2_38037; invoke(t73483, NM(163), SITE(45193), nullptr, uint32_t(0)); });
}
}
Value HX_38054 = ({ const Value t73484[] = {Value(hx7_38051), Value(0.0)}; call(G.fx_4257, undefined, t73484, uint32_t(2)); }); Value HY_38055 = ({ const Value t73485[] = {hy2_38052}; call(G.fy_4258, undefined, t73485, uint32_t(1)); }); double R3_38056 = ({ double t73486 = (less(k_38040, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t73486, ((truthy(get(a2_38041, NM(1046), SITE(45194))) ? 0.148 : 0.112) * num(k_38040))); });
(void)({ const double t73487 = (less(k_38040, Value(11.0), 0) ? 0.7 : (thin2_38046 ? 1.0 : 1.2)); set(c2_38037, NM(162), Value(t73487), SITE(45195)); t73487; });
(void)({ const Value t73488 = get(L3_38043, NM(48), SITE(45196)); set(c2_38037, NM(158), t73488, SITE(45197)); t73488; });
(void)({ const Value t73490 = (truthy(({ const Value t73489 = get(a2_38041, NM(1046), SITE(45200)); !truthy(t73489) ? t73489 : get(L3_38043, NM(1822), SITE(45201)); })) ? get(L3_38043, NM(143), SITE(45198)) : get(L3_38043, NM(133), SITE(45199))); set(c2_38037, NM(25), t73490, SITE(45202)); t73490; });
(void)({ const Value t73491 = c2_38037; invoke(t73491, NM(159), SITE(45203), nullptr, uint32_t(0)); });
(void)({ const Value t73492 = c2_38037; ({ const Value t73493[] = {HX_38054, HY_38055, Value(R3_38056), Value(0.0), Value(G.TAU62_4201)}; invoke(t73492, NM(175), SITE(45204), t73493, uint32_t(5)); }); });
(void)({ const Value t73494 = c2_38037; invoke(t73494, NM(161), SITE(45205), nullptr, uint32_t(0)); });
(void)({ const Value t73495 = c2_38037; invoke(t73495, NM(163), SITE(45206), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_38041, NM(1046), SITE(45207))) && !thin2_38046)) {
{
double d_38057 = ((G.Fc_4255 < 0.0) ? M_PI : 0.0); double open11_38058 = (back5_38045 ? 0.0 : ((std::fabs(G.Fc_4255) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t73496 = get(L3_38043, NM(132), SITE(45208)); set(c2_38037, NM(25), t73496, SITE(45209)); t73496; });
(void)({ const Value t73497 = c2_38037; invoke(t73497, NM(159), SITE(45210), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4255) > 0.5) && !back5_38045)) {
(void)({ const Value t73498 = c2_38037; ({ const Value t73499[] = {HX_38054, HY_38055, Value(R3_38056), Value((truthy(d_38057) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_38057) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t73498, NM(175), SITE(45211), t73499, uint32_t(5)); }); });
} else {
(void)({ const Value t73500 = c2_38037; ({ const Value t73501[] = {HX_38054, HY_38055, Value(R3_38056), Value((back5_38045 ? 0.0 : (M_PI + (0.25 * open11_38058)))), Value((back5_38045 ? G.TAU62_4201 : ((-0.25) * open11_38058)))}; invoke(t73500, NM(175), SITE(45212), t73501, uint32_t(5)); }); });
}
(void)({ const Value t73502 = c2_38037; invoke(t73502, NM(164), SITE(45213), nullptr, uint32_t(0)); });
(void)({ const Value t73503 = c2_38037; invoke(t73503, NM(161), SITE(45214), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t73505 = ({ const Value t73504 = get(a2_38041, NM(1046), SITE(45215)); !truthy(t73504) ? t73504 : Value(!thin2_38046); }); !truthy(t73505) ? t73505 : Value(!back5_38045); }))) {
{
(void)({ const Value t73506 = (truthy(get(L3_38043, NM(1822), SITE(45217))) ? TX(2622) : get(L3_38043, NM(143), SITE(45216))); set(c2_38037, NM(25), t73506, SITE(45218)); t73506; });
(void)({ const Value t73507 = get(L3_38043, NM(48), SITE(45219)); set(c2_38037, NM(158), t73507, SITE(45220)); t73507; });
(void)({ const double t73508 = 0.9; set(c2_38037, NM(162), Value(t73508), SITE(45221)); t73508; });
(void)({ const Value t73509 = c2_38037; invoke(t73509, NM(31), SITE(45222), nullptr, uint32_t(0)); });
(void)({ const Value t73510 = c2_38037; ({ const Value t73511[] = {HX_38054, HY_38055}; invoke(t73510, NM(180), SITE(45223), t73511, uint32_t(2)); }); });
double d_38059 = ((G.Fc_4255 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t73512 = c2_38037; ({ const Value t73513[] = {Value(({ double t73514 = (num(nod_38050) * d_38059); (t73514 * std::fabs(G.Fc_4255)); }))}; invoke(t73512, NM(556), SITE(45224), t73513, uint32_t(1)); }); });
(void)({ const Value t73515 = c2_38037; invoke(t73515, NM(159), SITE(45225), nullptr, uint32_t(0)); });
if (!truthy(get(L3_38043, NM(1822), SITE(45226)))) {
{
(void)({ const Value t73516 = c2_38037; ({ const Value t73517[] = {Value(0.0), Value(0.0), Value((R3_38056 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t73516, NM(175), SITE(45227), t73517, uint32_t(5)); }); });
(void)({ const Value t73518 = c2_38037; invoke(t73518, NM(161), SITE(45228), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4255) > 0.5)) {
{
(void)({ const Value t73519 = c2_38037; ({ const Value t73520[] = {Value(((d_38059 * R3_38056) * 0.28)), Value(((-R3_38056) * 0.36))}; invoke(t73519, NM(166), SITE(45229), t73520, uint32_t(2)); }); });
(void)({ const Value t73521 = c2_38037; ({ const Value t73522[] = {Value(((d_38059 * R3_38056) * 0.92)), Value(((-R3_38056) * 0.3))}; invoke(t73521, NM(165), SITE(45230), t73522, uint32_t(2)); }); });
(void)({ const Value t73523 = c2_38037; ({ const Value t73524[] = {Value(((d_38059 * R3_38056) * 0.96)), Value((R3_38056 * 0.2))}; invoke(t73523, NM(165), SITE(45231), t73524, uint32_t(2)); }); });
(void)({ const Value t73525 = c2_38037; ({ const Value t73526[] = {Value(((d_38059 * R3_38056) * 0.34)), Value((R3_38056 * 0.24))}; invoke(t73525, NM(165), SITE(45232), t73526, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73527 = c2_38037; ({ const Value t73528[] = {Value((((-R3_38056) * 0.62) + ((G.Fc_4255 * R3_38056) * 0.3))), Value(((-R3_38056) * 0.36)), Value((R3_38056 * 1.24)), Value((R3_38056 * 0.56))}; invoke(t73527, NM(214), SITE(45233), t73528, uint32_t(4)); }); });
}
(void)({ const Value t73529 = c2_38037; invoke(t73529, NM(164), SITE(45234), nullptr, uint32_t(0)); });
(void)({ const Value t73530 = c2_38037; invoke(t73530, NM(161), SITE(45235), nullptr, uint32_t(0)); });
(void)({ const Value t73531 = c2_38037; invoke(t73531, NM(163), SITE(45236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73532 = c2_38037; invoke(t73532, NM(38), SITE(45237), nullptr, uint32_t(0)); });
}
}
if (!back5_38045) {
{
(void)f4710(c2_38037, a2_38041, near13_38044, shx_38048, shy_38049, get(L3_38043, NM(48), SITE(45238)));
if ((std::fabs(G.Fc_4255) < 0.5)) {
(void)f4710(c2_38037, a2_38041, (1.0 - near13_38044), shx_38048, shy_38049, get(L3_38043, NM(48), SITE(45239)));
}
if (truthy(({ const Value t73533 = get(a2_38041, NM(57), SITE(45240)); !truthy(t73533) ? t73533 : Value(!((equal(get(a2_38041, NM(57), SITE(45241)), TX(2620)) || equal(get(a2_38041, NM(57), SITE(45242)), TX(1405))) && (near13_38044 == 1.0))); }))) {
(void)f4717(c2_38037, a2_38041, k_38040);
}
}
}
(void)({ const Value t73534 = c2_38037; invoke(t73534, NM(38), SITE(45243), nullptr, uint32_t(0)); });
return undefined;
}
Value w4712(const Call& c) { (void)c;  return Value(f4712(c[0], c[1], c[2], c[3], c[4])); }
// function 145979
Value w4792(const Call& c) { (void)c;   const double far7_38467 = num(c.fn->held_()[0]); const Value near13_38486 = c.fn->held_()[1];  Value k_38491 = c[0]; 
return Value((!truthy(far7_38467) || !truthy(({ const Value t74428 = near13_38486; ({ const Value t74429[] = {k_38491}; invoke(t74428, NM(277), SITE(45798), t74429, uint32_t(1)); }); }))));
}
// function 146594
Value w4796(const Call& c) { (void)c;   const Value x_38496 = c.fn->held_()[0];  Value l2_38512 = c[0]; 
return get(({ const Value t74487 = x_38496; ({ const Value t74488[] = {l2_38512}; invoke(t74487, NM(26), SITE(45836), t74488, uint32_t(1)); }); }), NM(27), SITE(45837));
}
// function 151445
Value w4836(const Call& c) { Globals& G = *now_; (void)c;     Value k2_38743 = c[0]; 
return get(element(G.KITS_92, k2_38743), NM(64), SITE(46300));
}
// function 151467
Value w4841(const Call& c) { (void)c;   const Value s2_38744 = c.fn->held_()[0];  Value k_38763 = c[0]; 
return Value((!truthy(element(f4861(s2_38744), k_38763)) && f4862(s2_38744, k_38763)));
}
// put6 151054
Value f4856(Value s2_38810, Value k_38811, Value x_38812) { 
(void)({ Value t75080 = ({ const Value t75078 = s2_38810; Value t75077 = get(t75078, NM(1083), SITE(46528)); if (!truthy(t75077)) { t75077 = Value(object()); set(t75078, NM(1083), t75077, SITE(46529)); } t75077; }); ({ const Value t75079 = ({ Arr* t75075 = array(2); spread(t75075, ({ const Value t75076 = element(get(s2_38810, NM(1083), SITE(46527)), k_38811); truthy(t75076) ? t75076 : Value(array()); })); t75075->push(x_38812); Value{t75075}; }); put(t75080, k_38811, t75079); t75079; }); });
return undefined;
}
// function 153436
Value w5038(const Call& c) { (void)c;   const Value here3_39376 = c.fn->held_()[0]; const Value had_39375 = c.fn->held_()[1];  Value t_39383 = c[0]; 
return Value((!truthy(({ const Value t76672 = here3_39376; ({ const Value t76673[] = {t_39383}; invoke(t76672, NM(277), SITE(47932), t76673, uint32_t(1)); }); })) && !truthy(({ const Value t76674 = had_39375; ({ const Value t76675[] = {t_39383}; invoke(t76674, NM(277), SITE(47933), t76675, uint32_t(1)); }); }))));
}
// function 153472
Value w5046(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0]; const Value s2_39385 = c.fn->held_()[1];  Value i_39398 = c[0]; 
return Value(((!equal(i_39398, Value(15.0)) && ({ Value t76772 = get(element(G.CARS4_4615, i_39398), NM(1948), SITE(48023)); less(t76772, add(t_39387, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4615, i_39398), NM(2016), SITE(48024)), Value(60000.0), 0) || less(get(s2_39385, NM(64), SITE(48025)), Value(35.0), 3))));
}
// function 156299
Value w5221(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_39978 = c.fn->held_()[0]; const double x02_39982 = num(c.fn->held_()[1]); const double W8_39980 = num(c.fn->held_()[2]); const double S37_39979 = num(c.fn->held_()[3]); const double y02_39983 = num(c.fn->held_()[4]); const double H6_39981 = num(c.fn->held_()[5]); const Value i_39975 = c.fn->held_()[6]; const Value coat3_39976 = c.fn->held_()[7]; const Value m3_39973 = c.fn->held_()[8];  Value p2_39988 = c[0]; 
double mid5_39989 = (num(({ Value t79146 = get(A3_39978, NM(534), SITE(50423)); add(t79146, get(A3_39978, NM(532), SITE(50424))); })) / 2.0); double at14_39990 = ((x02_39982 + (W8_39980 / 2.0)) - (mid5_39989 * S37_39979)); double g_39991 = (y02_39983 + 0.052);
if (equal(m3_39973, Value(0.0))) {
{
(void)f5222(TX(3689), TX(3690), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)({ const Value t79147 = p2_39988; ({ const Value t79148[] = {glue({TX(1643), Value(x02_39982), TX(197), Value((y02_39983 + 0.15)), TX(3691), Value((y02_39983 + 0.21)), TX(3692), Value((y02_39983 + 0.17)), TX(3693), Value((y02_39983 + 0.23)), TX(3694), Value((y02_39983 + 0.18)), TX(3695), Value((y02_39983 + 0.22)), TX(1622), Value(y02_39983), TX(1891), Value(x02_39982), TX(3696)}), TX(3697), Value(0.0)}; invoke(t79147, NM(217), SITE(50425), t79148, uint32_t(3)); }); });
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
(void)({ const Value t79149 = p2_39988; ({ const Value t79150[] = {glue({TX(1643), Value(x02_39982), TX(197), Value(y02_39983), TX(1622), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50426))) * S37_39979) * 0.23))), TX(3698), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50427))) * S37_39979) * 0.33))), TX(3699), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50428))) * S37_39979) * 0.24))), TX(3700), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50429))) * S37_39979) * 0.33))), TX(3701), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50430))) * S37_39979) * 0.25))), TX(1622), Value(y02_39983), TX(3696)}), TX(3702), Value(0.0)}; invoke(t79149, NM(217), SITE(50431), t79150, uint32_t(3)); }); });
{ double n4_40004 = 0.0;
for (; (n4_40004 < 26.0); (n4_40004 = (n4_40004 + 1.0))) {
(void)({ const Value t79152 = p2_39988; ({ const Value t79153[] = {Value((x02_39982 + ((Jmod((n4_40004 * 73.0), 100.0) / 100.0) * W8_39980))), Value((y02_39983 + ((Jmod((n4_40004 * 41.0), 97.0) / 97.0) * H6_39981))), Value(0.003), TX(265), Value(0.0)}; invoke(t79152, NM(112), SITE(50432), t79153, uint32_t(5)); }); });
} }
}
}
if (equal(m3_39973, Value(1.0))) {
{
(void)f5222(TX(3703), TX(3704), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3705), MISSING, p2_39988, x02_39982, y02_39983, W8_39980);
for (Walk t79154(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t79154.next();) { Value a3_40008 = t79154.now();
(void)({ const Value t79155 = p2_39988; ({ const Value t79156[] = {listed({listed({a3_40008, Value(g_39991)}), listed({a3_40008, Value((g_39991 + 0.13))}), listed({Value((num(a3_40008) - 0.02)), Value((g_39991 + 0.17))}), listed({a3_40008, Value((g_39991 + 0.12))}), listed({add(a3_40008, Value(0.02)), Value((g_39991 + 0.18))})}), TX(3706), Value(0.005)}; invoke(t79155, NM(183), SITE(50433), t79156, uint32_t(3)); }); });
}
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79157 = listOf(f5225(Value(1.75), 1.525, at14_39990, S37_39979, g_39991)); Value a2_40005 = element(t79157, 0.0); Value b_40006 = element(t79157, 1.0); const Value t79158 = listOf(f5225(Value(0.35), 1.5, at14_39990, S37_39979, g_39991)); Value c2_40007 = element(t79158, 0.0);
(void)({ const Value t79159 = p2_39988; ({ const Value t79160[] = {c2_40007, Value((num(b_40006) - 0.002)), Value((num(a2_40005) - num(c2_40007))), Value(0.02), TX(3707), Value(0.0)}; invoke(t79159, NM(126), SITE(50434), t79160, uint32_t(6)); }); });
(void)({ const Value t79161 = p2_39988; ({ const Value t79162[] = {c2_40007, add(b_40006, Value(0.002)), Value(0.009), TX(3708)}; invoke(t79161, NM(112), SITE(50435), t79162, uint32_t(4)); }); });
(void)({ const Value t79163 = p2_39988; ({ const Value t79164[] = {c2_40007, add(b_40006, Value(0.002)), Value(0.004), TX(1636)}; invoke(t79163, NM(112), SITE(50436), t79164, uint32_t(4)); }); });
{ double n4_40009 = 0.0;
for (; (n4_40009 < 14.0); (n4_40009 = (n4_40009 + 1.0))) {
(void)({ const Value t79166 = p2_39988; ({ const Value t79167[] = {listed({listed({Value((x02_39982 + (n4_40009 * 0.028))), Value(((y02_39983 + 0.25) - (Jmod(n4_40009, 3.0) * 0.02)))}), listed({Value(((x02_39982 + (n4_40009 * 0.028)) - 0.006)), Value(((y02_39983 + 0.235) - (Jmod(n4_40009, 3.0) * 0.02)))})}), TX(3709), Value(0.002)}; invoke(t79166, NM(183), SITE(50437), t79167, uint32_t(3)); }); });
} }
}
}
if (equal(m3_39973, Value(2.0))) {
{
(void)f5222(TX(3710), TX(3711), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3712), MISSING, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79168 = listOf(f5225(add(get(A3_39978, NM(534), SITE(50438)), Value(0.02)), 0.96, at14_39990, S37_39979, g_39991)); Value a2_40010 = element(t79168, 0.0); Value b_40011 = element(t79168, 1.0);
(void)({ const Value t79169 = p2_39988; ({ const Value t79170[] = {listed({listed({a2_40010, b_40011}), listed({Value((num(a2_40010) - 0.036)), add(b_40011, Value(0.012))}), listed({Value((num(a2_40010) - 0.038)), add(b_40011, Value(0.02))}), listed({a2_40010, add(b_40011, Value(0.01))})}), TX(1631)}; invoke(t79169, NM(221), SITE(50439), t79170, uint32_t(2)); }); });
(void)({ const Value t79171 = p2_39988; ({ const Value t79172[] = {Value((num(a2_40010) - 0.003)), Value((num(b_40011) - 0.034)), Value(0.013), Value(0.034), TX(3713), Value(0.0)}; invoke(t79171, NM(126), SITE(50440), t79172, uint32_t(6)); }); });
(void)({ const Value t79173 = p2_39988; ({ const Value t79174[] = {add(a2_40010, Value(0.003)), Value((num(b_40011) - 0.018)), Value(0.008), TX(1631)}; invoke(t79173, NM(112), SITE(50441), t79174, uint32_t(4)); }); });
}
}
if (equal(m3_39973, Value(3.0))) {
{
(void)f5222(TX(3714), TX(3715), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3716), MISSING, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
{ double n4_40012 = 0.0;
for (; (n4_40012 < 46.0); (n4_40012 = (n4_40012 + 1.0))) {
{
double a2_40013 = (x02_39982 + ((Jmod((n4_40012 * 61.0), 100.0) / 100.0) * W8_39980)); double b_40014 = (y02_39983 + ((Jmod((n4_40012 * 37.0), 89.0) / 89.0) * H6_39981));
(void)({ const Value t79176 = p2_39988; ({ const Value t79177[] = {listed({listed({Value(a2_40013), Value(b_40014)}), listed({Value((a2_40013 - 0.006)), Value((b_40014 - 0.022))})}), TX(3717), Value(0.0018)}; invoke(t79176, NM(183), SITE(50442), t79177, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_39973, Value(4.0))) {
{
(void)f5222(TX(3718), TX(3719), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3720), MISSING, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
const Value t79178 = listOf(f5225(Value(2.02), 0.0, at14_39990, S37_39979, g_39991)); Value a2_40015 = element(t79178, 0.0); const Value t79179 = listOf(f5225(Value((num(get(A3_39978, NM(532), SITE(50443))) - 0.25)), 0.42, at14_39990, S37_39979, g_39991)); Value n4_40016 = element(t79179, 0.0); Value z_40017 = element(t79179, 1.0); Value x_40018 = get(p2_39988, NM(7), SITE(50444));
(void)({ const Value t79180 = x_40018; invoke(t79180, NM(31), SITE(50445), nullptr, uint32_t(0)); });
(void)({ const Value t79181 = x_40018; invoke(t79181, NM(159), SITE(50446), nullptr, uint32_t(0)); });
(void)({ const Value t79182 = x_40018; ({ const Value t79183[] = {Value(x02_39982), Value(y02_39983), Value((num(a2_40015) - x02_39982)), Value(H6_39981)}; invoke(t79182, NM(214), SITE(50447), t79183, uint32_t(4)); }); });
(void)({ const Value t79184 = x_40018; invoke(t79184, NM(290), SITE(50448), nullptr, uint32_t(0)); });
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
(void)({ const Value t79185 = x_40018; invoke(t79185, NM(38), SITE(50449), nullptr, uint32_t(0)); });
const Value t79188 = listOf(f5225(get(({ const Value t79186 = get(A3_39978, NM(583), SITE(50450)); ({ const Value t79187[] = {Value((-1.0))}; invoke(t79186, NM(53), SITE(50451), t79187, uint32_t(1)); }); }), NM(7), SITE(50452)), 0.32, at14_39990, S37_39979, g_39991)); Value f3_40019 = element(t79188, 0.0); Value q2_40020 = element(t79188, 1.0);
(void)({ const Value t79189 = p2_39988; ({ const Value t79190[] = {a2_40015, Value((num(q2_40020) - 0.004)), Value((num(n4_40016) - num(a2_40015))), Value(0.014), TX(1635), Value(0.0)}; invoke(t79189, NM(126), SITE(50453), t79190, uint32_t(6)); }); });
(void)({ const Value t79191 = p2_39988; ({ const Value t79192[] = {element(f5225(Value(2.2), 0.0, at14_39990, S37_39979, g_39991), 0.0), add(q2_40020, Value(0.01)), Value(function(w5227, "", 1, {}, 2))}; invoke(t79191, NM(431), SITE(50454), t79192, uint32_t(3)); }); });
(void)({ const Value t79193 = p2_39988; ({ const Value t79194[] = {f3_40019, q2_40020, Value(function(w5228, "", 1, {i_39975, A3_39978, Value(S37_39979), coat3_39976}, 2))}; invoke(t79193, NM(431), SITE(50455), t79194, uint32_t(3)); }); });
(void)({ const Value t79195 = x_40018; invoke(t79195, NM(31), SITE(50456), nullptr, uint32_t(0)); });
(void)({ const Value t79196 = x_40018; ({ const Value t79197[] = {n4_40016, z_40017}; invoke(t79196, NM(180), SITE(50457), t79197, uint32_t(2)); }); });
(void)({ const Value t79198 = x_40018; ({ const Value t79199[] = {Value((-0.92))}; invoke(t79198, NM(556), SITE(50458), t79199, uint32_t(1)); }); });
(void)({ const Value t79200 = x_40018; ({ const Value t79201[] = {Value((-num(n4_40016))), Value((-num(z_40017)))}; invoke(t79200, NM(180), SITE(50459), t79201, uint32_t(2)); }); });
(void)({ const Value t79202 = x_40018; invoke(t79202, NM(159), SITE(50460), nullptr, uint32_t(0)); });
(void)({ const Value t79203 = x_40018; ({ const Value t79204[] = {a2_40015, Value((g_39991 + (0.2 * S37_39979))), Value(0.3), Value((1.1 * S37_39979))}; invoke(t79203, NM(214), SITE(50461), t79204, uint32_t(4)); }); });
(void)({ const Value t79205 = x_40018; invoke(t79205, NM(290), SITE(50462), nullptr, uint32_t(0)); });
(void)f5224(made(SHAPE(787), {({ const Value t79206 = get(A3_39978, NM(583), SITE(50463)); ({ const Value t79207[] = {Value(function(w5229, "", 2, {}, 2))}; invoke(t79206, NM(16), SITE(50464), t79207, uint32_t(1)); }); })}), p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
(void)({ const Value t79208 = x_40018; invoke(t79208, NM(38), SITE(50465), nullptr, uint32_t(0)); });
}
}
if (equal(m3_39973, Value(5.0))) {
{
(void)({ const Value t79209 = p2_39988; ({ const Value t79210[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), TX(3721), Value(0.0)}; invoke(t79209, NM(126), SITE(50466), t79210, uint32_t(6)); }); });
(void)({ const Value t79211 = p2_39988; ({ const Value t79212[] = {Value((x02_39982 + (W8_39980 / 2.0))), Value((g_39991 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t79211, NM(314), SITE(50467), t79212, uint32_t(6)); }); });
(void)f5223(TX(3722), 0.055, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
double k_40025 = (S37_39979 * 0.33);
(void)({ const Value t79213 = p2_39988; ({ const Value t79214[] = {i_39975, Value(((x02_39982 + 0.05) - (num(get(A3_39978, NM(534), SITE(50468))) * k_40025))), Value((y02_39983 + 0.215)), Value(k_40025), made(SHAPE(829), {coat3_39976, Value(1.0)})}; invoke(t79213, NM(930), SITE(50469), t79214, uint32_t(5)); }); });
(void)({ const Value t79215 = p2_39988; ({ const Value t79216[] = {i_39975, Value((((x02_39982 + W8_39980) - 0.05) + (num(get(A3_39978, NM(534), SITE(50470))) * k_40025))), Value((y02_39983 + 0.215)), Value(k_40025), made(SHAPE(830), {coat3_39976, Value(1.0), Value((-1.0))})}; invoke(t79215, NM(930), SITE(50471), t79216, uint32_t(5)); }); });
}
}
if (equal(m3_39973, Value(6.0))) {
{
(void)f5222(TX(3723), TX(3724), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)({ const Value t79217 = p2_39988; ({ const Value t79218[] = {Value((x02_39982 + 0.29)), Value((y02_39983 + 0.13)), Value(0.035), TX(3725), Value(0.0)}; invoke(t79217, NM(112), SITE(50472), t79218, uint32_t(5)); }); });
(void)f5223(TX(3726), 0.07, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(made(SHAPE(831), {Value(true)}), p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79219 = listOf(f5225(get(get(element(G.ART_1315, 11.0), NM(585), SITE(50473)), NM(7), SITE(50474)), 0.68, at14_39990, S37_39979, g_39991)); Value a2_40026 = element(t79219, 0.0); Value b_40027 = element(t79219, 1.0);
(void)({ const Value t79220 = p2_39988; ({ const Value t79221[] = {add(a2_40026, Value(0.02)), b_40027, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t79220, NM(314), SITE(50475), t79221, uint32_t(5)); }); });
(void)({ const Value t79222 = p2_39988; ({ const Value t79223[] = {listed({listed({Value((num(a2_40026) - 0.002)), add(b_40027, Value(0.014))}), listed({add(a2_40026, Value(0.004)), add(b_40027, Value(0.021))})}), G.INK3_1492, Value(0.002)}; invoke(t79222, NM(183), SITE(50476), t79223, uint32_t(3)); }); });
(void)({ const Value t79224 = p2_39988; ({ const Value t79225[] = {listed({listed({add(a2_40026, Value(0.004)), add(b_40027, Value(0.012))}), listed({add(a2_40026, Value(0.012)), add(b_40027, Value(0.019))})}), G.INK3_1492, Value(0.002)}; invoke(t79224, NM(183), SITE(50477), t79225, uint32_t(3)); }); });
}
}
if (equal(m3_39973, Value(7.0))) {
{
(void)f5222(TX(3727), TX(3728), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)({ const Value t79226 = p2_39988; ({ const Value t79227[] = {Value(x02_39982), Value((y02_39983 + 0.062)), Value(W8_39980), Value(0.05), TX(3729), Value(0.0)}; invoke(t79226, NM(126), SITE(50478), t79227, uint32_t(6)); }); });
(void)f5223(TX(3730), 0.075, p2_39988, x02_39982, y02_39983, W8_39980);
(void)({ const Value t79228 = p2_39988; ({ const Value t79229[] = {Value(0.36), Value((y02_39983 + 0.24)), Value(0.018), TX(3731), Value(0.0)}; invoke(t79228, NM(112), SITE(50479), t79229, uint32_t(5)); }); });
(void)({ const Value t79230 = p2_39988; ({ const Value t79231[] = {listed({listed({Value(0.075), Value((y02_39983 + 0.04))}), listed({Value(0.085), Value((y02_39983 + 0.19))})}), TX(3732), Value(0.004)}; invoke(t79230, NM(183), SITE(50480), t79231, uint32_t(3)); }); });
(void)({ const Value t79232 = p2_39988; ({ const Value t79233[] = {glue({TX(3733), Value((y02_39983 + 0.175)), TX(3734), Value((y02_39983 + 0.24)), TX(3735), Value((y02_39983 + 0.185)), TX(3696)}), TX(3736)}; invoke(t79232, NM(217), SITE(50481), t79233, uint32_t(2)); }); });
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79234 = listOf(f5225(Value(1.0), 1.43, at14_39990, S37_39979, g_39991)); Value a2_40028 = element(t79234, 0.0); Value b_40029 = element(t79234, 1.0);
(void)({ const Value t79235 = p2_39988; ({ const Value t79236[] = {glue({TX(1643), a2_40028, TX(197), b_40029, TX(1894), add(a2_40028, Value(0.05)), TX(197), b_40029, TX(1894), add(a2_40028, Value(0.047)), TX(197), Value((num(b_40029) - 0.05)), TX(1894), add(a2_40028, Value(0.003)), TX(197), Value((num(b_40029) - 0.05)), TX(3696)}), TX(335)}; invoke(t79235, NM(217), SITE(50482), t79236, uint32_t(2)); }); });
for (Walk t79237(listed({Value(0.01), Value(0.024), Value(0.038)})); t79237.next();) { Value q2_40030 = t79237.now();
(void)({ const Value t79238 = p2_39988; ({ const Value t79239[] = {add(a2_40028, q2_40030), Value((num(b_40029) - 0.05)), Value(0.006), Value(0.05), TX(3737), Value(0.0)}; invoke(t79238, NM(126), SITE(50483), t79239, uint32_t(6)); }); });
}
}
}
if (equal(m3_39973, Value(8.0))) {
{
(void)({ const Value t79240 = p2_39988; ({ const Value t79241[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), TX(3738), Value(0.0)}; invoke(t79240, NM(126), SITE(50484), t79241, uint32_t(6)); }); });
(void)({ const Value t79242 = p2_39988; ({ const Value t79243[] = {glue({TX(3739), Value((y02_39983 + H6_39981)), TX(3740), Value((y02_39983 + H6_39981)), TX(3741), Value((y02_39983 + 0.03)), TX(3742)}), TX(3743), Value(0.0)}; invoke(t79242, NM(217), SITE(50485), t79243, uint32_t(3)); }); });
(void)f5223(TX(3744), 0.055, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79244 = listOf(f5225(Value(0.0), 0.78, at14_39990, S37_39979, g_39991)); Value a2_40031 = element(t79244, 0.0); Value b_40032 = element(t79244, 1.0);
(void)({ const Value t79245 = p2_39988; ({ const Value t79246[] = {glue({TX(1643), Value((num(a2_40031) - 0.035)), TX(197), Value((num(b_40032) - 0.025)), TX(1525), a2_40031, TX(197), add(b_40032, Value(0.035)), TX(197), add(a2_40031, Value(0.045)), TX(197), Value((num(b_40032) - 0.01))}), Value(0.0), TX(1849), Value(0.004)}; invoke(t79245, NM(217), SITE(50486), t79246, uint32_t(4)); }); });
}
}
if (equal(m3_39973, Value(9.0))) {
{
(void)({ const Value t79247 = p2_39988; ({ const Value t79248[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), TX(3745), Value(0.0)}; invoke(t79247, NM(126), SITE(50487), t79248, uint32_t(6)); }); });
(void)f5223(TX(3746), 0.055, p2_39988, x02_39982, y02_39983, W8_39980);
(void)({ const Value t79249 = p2_39988; ({ const Value t79250[] = {Value(0.13), Value((g_39991 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t79249, NM(314), SITE(50488), t79250, uint32_t(5)); }); });
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
{ double n4_40033 = 0.0;
for (; (n4_40033 < 7.0); (n4_40033 = (n4_40033 + 1.0))) {
(void)({ const Value t79252 = p2_39988; ({ const Value t79253[] = {Value((0.275 + (n4_40033 * 0.019))), Value(y02_39983), Value(0.0195), Value(H6_39981), (truthy(double(i32(n4_40033) & i32(1.0))) ? TX(3747) : TX(3748)), Value(0.0)}; invoke(t79252, NM(126), SITE(50489), t79253, uint32_t(6)); }); });
} }
(void)({ const Value t79254 = p2_39988; ({ const Value t79255[] = {listed({listed({Value(0.275), Value(y02_39983)}), listed({Value(0.268), Value(y02_39983)}), listed({Value(0.272), Value((y02_39983 + H6_39981))}), listed({Value(0.275), Value((y02_39983 + H6_39981))})}), TX(3749), Value(0.0)}; invoke(t79254, NM(221), SITE(50490), t79255, uint32_t(3)); }); });
}
}
if (equal(m3_39973, Value(10.0))) {
{
(void)({ const Value t79256 = p2_39988; ({ const Value t79257[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), TX(3750), Value(0.0)}; invoke(t79256, NM(126), SITE(50491), t79257, uint32_t(6)); }); });
{ double n4_40034 = 0.0;
for (; (n4_40034 < 10.0); (n4_40034 = (n4_40034 + 1.0))) {
(void)({ const Value t79259 = p2_39988; ({ const Value t79260[] = {Value((x02_39982 + (n4_40034 * 0.04))), Value(y02_39983), Value(0.018), Value(H6_39981), TX(3751), Value(0.0)}; invoke(t79259, NM(126), SITE(50492), t79260, uint32_t(6)); }); });
} }
(void)f5223(TX(3752), 0.055, p2_39988, x02_39982, y02_39983, W8_39980);
(void)({ const Value t79261 = p2_39988; ({ const Value t79262[] = {Value(0.35), Value((y02_39983 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t79261, NM(314), SITE(50493), t79262, uint32_t(5)); }); });
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
(void)({ const Value t79263 = p2_39988; ({ const Value t79264[] = {Value(0.345), Value(g_39991), Value(0.01), Value(0.045), TX(3753)}; invoke(t79263, NM(126), SITE(50494), t79264, uint32_t(5)); }); });
(void)({ const Value t79265 = p2_39988; ({ const Value t79266[] = {TX(3754), TX(3755), Value(0.0)}; invoke(t79265, NM(217), SITE(50495), t79266, uint32_t(3)); }); });
(void)({ const Value t79267 = p2_39988; ({ const Value t79268[] = {TX(3756), TX(3757), TX(3758), Value(0.002)}; invoke(t79267, NM(217), SITE(50496), t79268, uint32_t(4)); }); });
}
}
if (equal(m3_39973, Value(11.0))) {
{
(void)f5222(TX(3759), TX(3760), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3761), 0.062, p2_39988, x02_39982, y02_39983, W8_39980);
(void)({ const Value t79269 = p2_39988; ({ const Value t79270[] = {listed({listed({Value(0.32), Value(g_39991)}), listed({Value(0.4), Value(g_39991)}), listed({Value(0.36), Value((g_39991 + 0.15))})}), TX(3762)}; invoke(t79269, NM(221), SITE(50497), t79270, uint32_t(2)); }); });
for (Walk t79271(listed({listed({Value(0.345), Value(0.03), TX(3763)}), listed({Value(0.37), Value(0.05), TX(3736)}), listed({Value(0.36), Value(0.09), TX(3763)})})); t79271.next();) { const Value t79272 = listOf(t79271.now()); Value a3_40038 = element(t79272, 0.0); Value b2_40039 = element(t79272, 1.0); Value c3_40040 = element(t79272, 2.0);
(void)({ const Value t79273 = p2_39988; ({ const Value t79274[] = {a3_40038, add(Value(g_39991), b2_40039), Value(0.005), c3_40040, Value(0.0)}; invoke(t79273, NM(112), SITE(50498), t79274, uint32_t(5)); }); });
}
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79275 = listOf(f5225(Value(1.1), 1.13, at14_39990, S37_39979, g_39991)); Value a2_40035 = element(t79275, 0.0); Value b_40036 = element(t79275, 1.0); const Value t79276 = listOf(f5225(Value(1.1), 0.1, at14_39990, S37_39979, g_39991)); Value c2_40037 = element(t79276, 0.0);
(void)({ const Value t79277 = p2_39988; ({ const Value t79278[] = {Value((num(a2_40035) - 0.006)), Value((g_39991 + (0.15 * S37_39979))), Value(0.012), Value(((num(b_40036) - g_39991) - (0.15 * S37_39979))), TX(3764), Value(0.0)}; invoke(t79277, NM(126), SITE(50499), t79278, uint32_t(6)); }); });
(void)({ const Value t79279 = p2_39988; ({ const Value t79280[] = {glue({TX(1643), a2_40035, TX(197), b_40036, TX(1525), Value((num(a2_40035) - 0.05)), TX(197), add(b_40036, Value(0.045)), TX(197), Value((num(a2_40035) - 0.045)), TX(197), add(b_40036, Value(0.008)), TX(1525), Value((num(a2_40035) - 0.04)), TX(197), Value((num(b_40036) - 0.01)), TX(197), a2_40035, TX(197), b_40036, TX(1525), add(a2_40035, Value(0.05)), TX(197), add(b_40036, Value(0.045)), TX(197), add(a2_40035, Value(0.045)), TX(197), add(b_40036, Value(0.008)), TX(1525), add(a2_40035, Value(0.04)), TX(197), Value((num(b_40036) - 0.01)), TX(197), a2_40035, TX(197), b_40036, TX(3696)}), TX(3765), TX(3766), Value(0.002)}; invoke(t79279, NM(217), SITE(50500), t79280, uint32_t(4)); }); });
(void)({ const Value t79281 = p2_39988; ({ const Value t79282[] = {a2_40035, b_40036, Value(0.008), TX(3767)}; invoke(t79281, NM(112), SITE(50501), t79282, uint32_t(4)); }); });
}
}
return undefined;
}
// function 156710
Value w5278(const Call& c) { (void)c;     Value p2_40206 = c[0]; 
return ({ const Value t79662 = p2_40206; ({ const Value t79663[] = {Value(0.033), Value(0.0), Value(function(w5279, "", 1, {}, 2))}; invoke(t79662, NM(431), SITE(50717), t79663, uint32_t(3)); }); });
}
// geo 157153
Value f5298(Value i_40265, Value sc_40266) { Globals& G = *now_; 
Value A3_40267 = element(G.ART_1315, i_40265); Value first3_40268 = element(get(A3_40267, NM(583), SITE(50780)), 0.0); Value end_40269 = ({ const Value t79793 = get(A3_40267, NM(583), SITE(50781)); ({ const Value t79794[] = {Value((-1.0))}; invoke(t79793, NM(53), SITE(50782), t79794, uint32_t(1)); }); }); Value c2_40270 = get(sc_40266, NM(128), SITE(50783)); Value wb_40271 = get(sc_40266, NM(1118), SITE(50784)); bool rear2_40272 = ({ Value t79795 = get(c2_40270, NM(1916), SITE(50785)); less(t79795, Value((num(wb_40271) * 0.45)), 0); }); const Value t79799 = listOf(({ const Value t79798 = ({ Value t79797 = G.ENGINES_1512; element(t79797, ({ const Value t79796[] = {i_40265}; call(G.engineOf_90, undefined, t79796, uint32_t(1)); })); }); truthy(t79798) ? t79798 : listed({Value(4.0), TX(1621)}); })); Value n3_40273 = element(t79799, 0.0); Value kind3_40274 = element(t79799, 1.0); Value across2_40275 = element(t79799, 2.0); const Value t79801 = listOf(({ const Value t79800[] = {i_40265}; call(G.engineSize_1516, undefined, t79800, uint32_t(1)); })); Value W8_40276 = element(t79801, 0.0); Value H6_40277 = element(t79801, 1.0); Value D9_40278 = ({ Value t79803 = G.DOORS_4190; element(t79803, ({ const Value t79802[] = {i_40265}; call(G.bodyOf_89, undefined, t79802, uint32_t(1)); })); }); Value sill3_40279 = ({ const Value t79804[] = {({ const Value t79809 = ({ const Value t79808 = ({ Value t79806; t79806 = ({ const Value t79807 = get(sc_40266, NM(851), SITE(50786)); if (t79807.none()) goto L79805; get(t79807, NM(528), SITE(50787)); }); L79805: t79806; }); !t79808.none() ? t79808 : get(c2_40270, NM(528), SITE(50788)); }); !t79809.none() ? t79809 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp31_4904, undefined, t79804, uint32_t(3)); }); bool side7_40280 = ((!!truthy(across2_40275) && equal(kind3_40274, TX(1621))) || !!truthy(across2_40275));
Value D22_40281 = ({ const Value t79810 = D9_40278; !truthy(t79810) ? t79810 : (rear2_40272 ? get(D9_40278, NM(776), SITE(50789)) : get(D9_40278, NM(1279), SITE(50790))); }); Value L3_40282 = (truthy(D22_40281) ? ({ const Value t79813 = ({ const Value t79811 = D22_40281; ({ const Value t79812[] = {TX(197)}; invoke(t79811, NM(20), SITE(50791), t79812, uint32_t(1)); }); }); ({ const Value t79814[] = {Value(function(w5299, "", 1, {}, 2))}; invoke(t79813, NM(16), SITE(50792), t79814, uint32_t(1)); }); }) : null); Value lid6_40283 = (truthy(({ const Value t79819 = L3_40282; !truthy(t79819) ? t79819 : Value(less(lengthOf(L3_40282, SITE(50797)), Value(2.0), 1)); })) ? listed({({ const Value t79815 = global(NM(14), SITE(50793)); ({ Arr* t79816 = array(1); spread(t79816, L3_40282); const Value t79816r = invoke(t79815, NM(287), SITE(50794), t79816->a, uint32_t(t79816->n)); keep(t79816); t79816r; }); }), ({ const Value t79817 = global(NM(14), SITE(50795)); ({ Arr* t79818 = array(1); spread(t79818, L3_40282); const Value t79818r = invoke(t79817, NM(288), SITE(50796), t79818->a, uint32_t(t79818->n)); keep(t79818); t79818r; }); })}) : null);
Value box10_40284 = (side7_40280 ? Value((num(get(c2_40270, NM(1916), SITE(50798))) - 0.02)) : (rear2_40272 ? (less(get(c2_40270, NM(1916), SITE(50801)), Value(0.0), 0) ? add(({ Value t79820 = get(c2_40270, NM(1916), SITE(50799)); add(t79820, Value((num(W8_40276) / 2.0))); }), Value(0.36)) : Value((({ Value t79821 = get(c2_40270, NM(1916), SITE(50800)); (num(t79821) - (num(W8_40276) / 2.0)); }) - 0.36))) : Value((({ Value t79822 = get(c2_40270, NM(1916), SITE(50802)); (num(t79822) - (num(W8_40276) / 2.0)); }) - 0.36))));
return made(SHAPE(844), {i_40265, get(c2_40270, NM(1916), SITE(50803)), Value(rear2_40272), Value(side7_40280), W8_40276, H6_40277, ({ const Value t79830 = ({ const Value t79828 = ({ const Value t79826 = ({ const Value t79823 = G.BELOW_4906; ({ const Value t79824[] = {({ const Value t79825[] = {i_40265}; call(G.bodyOf_89, undefined, t79825, uint32_t(1)); })}; invoke(t79823, NM(57), SITE(50804), t79824, uint32_t(1)); }); }); truthy(t79826) ? t79826 : Value(!truthy(lid6_40283)); }); truthy(t79828) ? t79828 : Value(({ Value t79827 = get(c2_40270, NM(1916), SITE(50805)); less(t79827, Value((num(element(lid6_40283, 0.0)) - 0.12)), 0); })); }); truthy(t79830) ? t79830 : Value(({ Value t79829 = get(c2_40270, NM(1916), SITE(50806)); less(t79829, add(element(lid6_40283, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_40266, NM(56), SITE(50807)), TX(1226)) || equal(get(sc_40266, NM(56), SITE(50808)), TX(3888))) || equal(get(sc_40266, NM(56), SITE(50809)), TX(1159)))), get(c2_40270, NM(56), SITE(50810)), Value((equal(get(sc_40266, NM(56), SITE(50811)), TX(2525)) || equal(get(sc_40266, NM(56), SITE(50812)), TX(2977)))), Value((num(({ Value t79831 = get(A3_40267, NM(534), SITE(50813)); add(t79831, get(A3_40267, NM(532), SITE(50814))); })) / 2.0)), get(A3_40267, NM(534), SITE(50815)), get(A3_40267, NM(532), SITE(50816)), lengthOf(A3_40267, SITE(50817)), get(A3_40267, NM(40), SITE(50818)), wb_40271, sill3_40279, box10_40284, Value(((rear2_40272 && less(get(c2_40270, NM(1916), SITE(50819)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_40269, first3_40268, Value((num(lengthOf(get(A3_40267, NM(583), SITE(50820)), SITE(50821))) - 1.0)), listed({add(({ Value t79832 = get(first3_40268, NM(7), SITE(50822)); add(t79832, get(first3_40268, NM(126), SITE(50823))); }), Value(0.22)), Value((({ Value t79833 = get(end_40269, NM(7), SITE(50824)); (num(t79833) - num(get(end_40269, NM(126), SITE(50825)))); }) - 0.2))}), Value(less(get(c2_40270, NM(1918), SITE(50826)), Value(0.0), 1)), (truthy(({ const Value t79840 = D9_40278; !truthy(t79840) ? t79840 : (rear2_40272 ? get(D9_40278, NM(776), SITE(50834)) : get(D9_40278, NM(1279), SITE(50835))); })) ? ({ const Value t79834 = global(NM(14), SITE(50827)); ({ Arr* t79835 = array(1); spread(t79835, ({ const Value t79838 = ({ const Value t79836 = (rear2_40272 ? get(D9_40278, NM(776), SITE(50828)) : get(D9_40278, NM(1279), SITE(50829))); ({ const Value t79837[] = {TX(197)}; invoke(t79836, NM(20), SITE(50830), t79837, uint32_t(1)); }); }); ({ const Value t79839[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t79838, NM(16), SITE(50831), t79839, uint32_t(1)); }); })); const Value t79835r = invoke(t79834, NM(288), SITE(50832), t79835->a, uint32_t(t79835->n)); keep(t79835); t79835r; }); }) : Value((num(get(A3_40267, NM(40), SITE(50833))) * 0.7))), (truthy(get(sc_40266, NM(851), SITE(50840))) ? listed({get(get(sc_40266, NM(851), SITE(50836)), NM(222), SITE(50837)), get(get(sc_40266, NM(851), SITE(50838)), NM(223), SITE(50839))}) : null), ({ const Value t79841 = get(sc_40266, NM(851), SITE(50841)); truthy(t79841) ? t79841 : null; })});
}
// outBelow 157635
Value f5350(Value c2_40475, Value what_40476, Value ACTS3_40477) { Globals& G = *now_; 
const Value t80199 = c2_40475; needObject(t80199); Value G16_40478 = get(t80199, NM(425), SITE(51078)); Value i1_40479 = ({ const Value t80200 = get(c2_40475, NM(2197), SITE(51079)); !t80200.none() ? t80200 : get(G16_40478, NM(110), SITE(51080)); }); Value i2_40480 = ({ const Value t80201 = get(c2_40475, NM(2198), SITE(51081)); !t80201.none() ? t80201 : get(G16_40478, NM(110), SITE(51082)); }); bool swap3_40481 = equal(what_40476, TX(2742)); double H6_40482 = ({ Value t80204 = element(({ const Value t80202[] = {i1_40479}; call(G.engineSize_1516, undefined, t80202, uint32_t(1)); }), 1.0); Jmax(num(t80204), num((swap3_40481 ? element(({ const Value t80203[] = {i2_40480}; call(G.engineSize_1516, undefined, t80203, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_40483 = ({ const Value t80205[] = {G16_40478, Value(H6_40482)}; call(G.highFor_4944, undefined, t80205, uint32_t(2)); }); Value X_40484 = get(G16_40478, NM(1916), SITE(51083)); Value y02_40485 = add(up6_40483, Value(0.2)); double y12_40486 = 0.18; double end_40487 = (num(get(G16_40478, NM(534), SITE(51084))) - 0.62); double mx_40488 = ((num(get(G16_40478, NM(534), SITE(51085))) - 0.62) - 0.86); Value a2_40489 = (swap3_40481 ? ({ const Value t80206 = ACTS3_40477; ({ const Value t80207[] = {({ Obj* t80208 = object(2); copyInto(t80208, c2_40475); t80208->put(NM(909), TX(2880)); Value{t80208}; })}; invoke(t80206, NM(1835), SITE(51086), t80207, uint32_t(1)); }); }) : null); double T1_40490 = (swap3_40481 ? 3.75 : 9.0);
Value at14_40491 = Value(function(w5351, "at14", 1, {Value(T1_40490), y02_40485, Value(y12_40486), Value(swap3_40481), X_40484, Value(end_40487), c2_40475, Value(mx_40488), up6_40483, i1_40479, i2_40480}, 2));
if (!swap3_40481) {
return made(SHAPE(852), {TX(1110), listed({add(get(G16_40478, NM(534), SITE(51087)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t80209 = get(c2_40475, NM(1357), SITE(51088)); truthy(t80209) ? t80209 : get(c2_40475, NM(909), SITE(51089)); }), TX(1110)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3939), Value(0.0), Value(0.5), Value(4.4)})}), at14_40491});
}
return ({ Obj* t80210 = object(6); copyInto(t80210, a2_40489); t80210->put(NM(2191), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t80210->put(NM(246), ({ const Value t80211 = get(a2_40489, NM(246), SITE(51090)); ({ const Value t80212[] = {Value(function(w5355, "", 1, {c2_40475}, 2))}; invoke(t80211, NM(16), SITE(51091), t80212, uint32_t(1)); }); })); t80210->put(NM(322), Value(function(w5356, "view", 1, {G16_40478, a2_40489}, 2))); t80210->put(NM(2189), ({ const Value t80213 = get(a2_40489, NM(2189), SITE(51092)); ({ const Value t80214[] = {Value(function(w5357, "", 1, {}, 2))}; invoke(t80213, NM(52), SITE(51093), t80214, uint32_t(1)); }); })); t80210->put(NM(53), Value(function(w5358, "at", 1, {at14_40491, a2_40489, c2_40475, Value(T1_40490), y02_40485, Value(y12_40486), Value(swap3_40481), X_40484, Value(end_40487), Value(mx_40488), up6_40483, i1_40479, i2_40480}, 2))); Value{t80210}; });
}
// function 158494
Value w5425(const Call& c) { (void)c;   const Value X_40718 = c.fn->held_()[0]; const Value y_40726 = c.fn->held_()[1]; const Value G16_40716 = c.fn->held_()[2]; const double down5_40725 = num(c.fn->held_()[3]); const Value show4_40727 = c.fn->held_()[4]; const Value hx7_40731 = c.fn->held_()[5]; const double dir_40722 = num(c.fn->held_()[6]); const Value hy2_40732 = c.fn->held_()[7]; const bool clu_40723 = truthy(c.fn->held_()[8]); const bool fresh4_40729 = truthy(c.fn->held_()[9]); const double nose_40728 = num(c.fn->held_()[10]); const Value t_40724 = c.fn->held_()[11];  Value p_40733 = c[0]; 
(void)({ const Value t80816 = p_40733; ({ const Value t80817[] = {X_40718, Value(0.0), Value(function(w5426, "", 1, {y_40726}, 2))}; invoke(t80816, NM(431), SITE(51403), t80817, uint32_t(3)); }); });
(void)({ const Value t80818 = p_40733; ({ const Value t80819[] = {X_40718, y_40726, Value(function(w5427, "", 1, {G16_40716, Value(down5_40725)}, 2)), Value(0.0), get(G16_40716, NM(2180), SITE(51404)), Value(1.0)}; invoke(t80818, NM(431), SITE(51405), t80819, uint32_t(6)); }); });
if (truthy(show4_40727)) {
(void)({ const Value t80820 = p_40733; ({ const Value t80821[] = {add(hx7_40731, Value((dir_40722 * 0.04))), add(hy2_40732, Value(0.02)), Value(function(w5428, "", 1, {Value(clu_40723), Value(fresh4_40729)}, 2)), Value((clu_40723 ? 0.0 : (0.25 * dir_40722))), Value((clu_40723 ? 1.15 : 0.9))}; invoke(t80820, NM(431), SITE(51406), t80821, uint32_t(5)); }); });
}
if (truthy(({ const Value t80823 = ({ const Value t80822 = show4_40727; !truthy(t80822) ? t80822 : Value((nose_40728 > 0.5)); }); !truthy(t80823) ? t80823 : Value(!clu_40723); }))) {
{ double n3_40737 = 0.0;
for (; (n3_40737 < 3.0); (n3_40737 = (n3_40737 + 1.0))) {
(void)({ const Value t80825 = p_40733; ({ const Value t80826[] = {listed({listed({add(hx7_40731, Value((dir_40722 * (0.02 + (n3_40737 * 0.03))))), add(hy2_40732, Value(0.06))}), listed({add(hx7_40731, Value((dir_40722 * (0.03 + (n3_40737 * 0.03))))), ({ Value t80828 = add(hy2_40732, Value(0.1)); add(t80828, Value((0.02 * std::sin(({ double t80827 = (num(t_40724) * 6.0); (t80827 + n3_40737); }))))); })})}), TX(4083), Value(0.006)}; invoke(t80825, NM(183), SITE(51407), t80826, uint32_t(3)); }); });
} }
}
return undefined;
}
// engine2 158516
Value f5429(Value c2_40738) { Globals& G = *now_; 
const Value t80833 = c2_40738; needObject(t80833); Value G16_40739 = get(t80833, NM(425), SITE(51409)); Value d_40740 = ({ const Value t80834[] = {G16_40739}; call(G.side5_5002, undefined, t80834, uint32_t(1)); }); double y02_40741 = (0.24 + G.DECK3_4958); Value clear2_40742 = add(({ Value t80835 = get(G16_40739, NM(2181), SITE(51410)); add(t80835, Value(G.DECK3_4958)); }), Value(0.12)); double far7_40743 = (Jmax((less(d_40740, Value(0.0), 1) ? ({ Value t80836 = get(G16_40739, NM(532), SITE(51411)); (num(t80836) - num(get(G16_40739, NM(1916), SITE(51412)))); }) : ({ Value t80837 = get(G16_40739, NM(1916), SITE(51413)); (num(t80837) - num(get(G16_40739, NM(534), SITE(51414)))); })), 0.5) + 0.62); Value mx_40744 = ({ Value t80838 = get(G16_40739, NM(1916), SITE(51415)); add(t80838, Value((num(d_40740) * far7_40743))); });
return made(SHAPE(848), {TX(1110), listed({({ Value t80839 = get(G16_40739, NM(1916), SITE(51416)); add(t80839, Value((num(d_40740) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2885), TX(1110)})}), ({ Arr* t80840 = array(3); spread(t80840, ({ const Value t80841[] = {Value(0.25), Value(2.7)}; call(G.hauled_5005, undefined, t80841, uint32_t(2)); })); t80840->push(listed({Value(3.07), TX(3941), Value((-2.0))})); t80840->push(listed({Value(3.1), TX(3939), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t80840}; }), Value(function(w5430, "at", 1, {Value(y02_40741), clear2_40742, G16_40739, d_40740, mx_40744}, 0))});
}
Value w5429(const Call& c) { (void)c;  return Value(f5429(c[0])); }
// function 159720
Value w5513(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41046 = c[0]; 
if (truthy(({ const Value t81910[] = {H6_40978, TX(1814)}; call(G.has8_5052, undefined, t81910, uint32_t(2)); }))) {
{
(void)({ const Value t81911[] = {p2_41046}; call(G.bench_1528, undefined, t81911, uint32_t(1)); });
if (!truthy(({ const Value t81912[] = {H6_40978, TX(4191)}; call(G.has8_5052, undefined, t81912, uint32_t(2)); }))) {
(void)({ const Value t81913[] = {p2_41046}; call(G.under9_5057, undefined, t81913, uint32_t(1)); });
}
}
} else {
(void)({ const Value t81914[] = {p2_41046}; call(G.trestle_5056, undefined, t81914, uint32_t(1)); });
}
return undefined;
}
// function 160872
Value w5598(const Call& c) { (void)c;   const Value u_41247 = c.fn->held_()[0]; const Value t_41246 = c.fn->held_()[1];  Value p2_41253 = c[0]; 
return f5564(p2_41253, Value(0.42), Value(0.96), u_41247, 0.84, 0.75, t_41246);
}
// view 161142
Value w5663(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41466 = c.fn->held_()[0]; const Value end_41473 = c.fn->held_()[1]; const Value G16_41467 = c.fn->held_()[2];  Value t_41476 = c[0]; 
return listed({({ const Value t82883[] = {Value((num(get(P14_41466, NM(128), SITE(52524))) - 1.7)), Value((num(add(end_41473, get(G16_41467, NM(532), SITE(52525)))) / 2.0)), ({ const Value t82884[] = {t_41476, Value(3.4), Value(5.4)}; call(G.S19_5088, undefined, t82884, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82883, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// at 161159
Value w5669(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41492 = c.fn->held_()[0]; const bool v_41490 = truthy(c.fn->held_()[1]); const Value d_41487 = c.fn->held_()[2]; const Value G16_41489 = c.fn->held_()[3]; const Value z_41493 = c.fn->held_()[4]; const Value X_41491 = c.fn->held_()[5];  Value t_41494 = c[0]; 
Value k_41495 = ({ const Value t82922 = r_41492; ({ const Value t82923[] = {t_41494}; invoke(t82922, NM(53), SITE(52560), t82923, uint32_t(1)); }); });
if (v_41490) {
(void)({ const double t82924 = 1.0; set(k_41495, NM(667), Value(t82924), SITE(52561)); t82924; });
}
return ({ Obj* t82925 = object(2); copyInto(t82925, ({ const Value t82926[] = {d_41487, G16_41489, t_41494}; call(G.dead_5116, undefined, t82926, uint32_t(3)); })); t82925->put(NM(2190), listed({({ const Value t82927 = z_41493; ({ const Value t82928[] = {t_41494}; invoke(t82927, NM(53), SITE(52562), t82928, uint32_t(1)); }); }), k_41495, made(SHAPE(921), {TX(2880), Value((num(X_41491) - 0.05)), Value(1.0), TX(941), t_41494})})); Value{t82925}; });
}
// function 161180
Value w5677(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41517 = c[0]; 
return ({ const Value t82979[] = {p2_41517, Value(1.0)}; call(G.shadesOn_5095, undefined, t82979, uint32_t(2)); });
}
// blower 161763
Value f5811(Value c2_42016) { Globals& G = *now_; 
const Value t83889 = c2_42016; needObject(t83889); Value G16_42017 = get(t83889, NM(425), SITE(53178)); Value d_42018 = ({ const Value t83890[] = {G16_42017}; call(G.side6_5153, undefined, t83890, uint32_t(1)); }); Value mx_42019 = ({ Value t83892 = ({ const Value t83891[] = {G16_42017}; call(G.lean4_5154, undefined, t83891, uint32_t(1)); }); add(t83892, Value((num(d_42018) * 0.1))); }); double gx_42020 = (num(mx_42019) - (num(d_42018) * 0.5));
return made(SHAPE(848), {TX(2726), listed({Value((num(mx_42019) - (num(d_42018) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_42016, NM(909), SITE(53179)), TX(2726)})}), ({ Arr* t83893 = array(4); t83893->push(listed({Value(0.08), TX(4512)})); t83893->push(listed({Value(0.38), TX(3932)})); spread(t83893, ({ const Value t83894[] = {({ const Value t83895[] = {Value(3.25), Value(4.0)}; call(G.backs2_4924, undefined, t83895, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83894, uint32_t(2)); })); t83893->push(listed({Value(4.43), TX(4506)})); Value{t83893}; }), Value(function(w5812, "at", 1, {G16_42017, c2_42016, mx_42019, d_42018, Value(gx_42020)}, 0))});
}
Value w5811(const Call& c) { (void)c;  return Value(f5811(c[0])); }
// function 164545
Value w5927(const Call& c) { (void)c;   const Value said_42511 = c.fn->held_()[0]; const Value d_42509 = c.fn->held_()[1];  const Value t84810 = listOf(c[0]); Value t_42512 = element(t84810, 0.0); Value w_42513 = element(t84810, 1.0); Value when_42514 = element(t84810, 2.0); 
return listed({t_42512, w_42513, ({ Value t84811 = get(d_42509, NM(1342), SITE(53832)); f5862(said_42511, w_42513, when_42514, t84811, Value(function(w5928, "", 0, {}, 2))); })});
}
// cup2 164573
Value f5939(Value c2_42552, Value d_42553) { Globals& G = *now_; 
const Value t84850 = c2_42552; needObject(t84850); Value P14_42554 = get(t84850, NM(633), SITE(53865)); Value G16_42555 = get(t84850, NM(425), SITE(53866)); bool first3_42556 = equal(get(d_42553, NM(56), SITE(53867)), TX(4592)); Value a2_42557 = ({ const Value t84851[] = {P14_42554, Value(1.75)}; call(G.spot5_5264, undefined, t84851, uint32_t(2)); }); double h4_42558 = (first3_42556 ? 0.17 : 0.44); double t1_42559 = 1.1; double up6_42560 = 2.7; double off3_42561 = 5.2; double len2_42562 = 8.4; Value shots_42563 = listed({Value(3.5), Value(4.5)}); Value hx7_42564 = add(a2_42557, Value(0.38)); double down5_42565 = std::sqrt((((first3_42556 ? 1.62 : 1.66) + (0.86 * h4_42558)) / 4.9));
return made(SHAPE(920), {Value(len2_42562), Value(function(w5940, "view", 1, {G16_42555, a2_42557}, 2)), ({ Arr* t84852 = array(3); t84852->push(listed({Value(0.5), TX(4424), (first3_42556 ? TX(4595) : TX(4596))})); t84852->push(listed({Value(3.0), TX(4429), TX(4597)})); spread(t84852, (first3_42556 ? Value(array()) : listed({listed({Value(6.2), TX(2884), TX(4598)})}))); Value{t84852}; }), ({ Arr* t84853 = array(4); spread(t84853, (first3_42556 ? listed({listed({Value((t1_42559 + 1.1)), TX(965), Value(2.0)})}) : listed({listed({Value(2.8), TX(4593)}), listed({Value((off3_42561 + 0.5)), TX(732), Value(0.0), Value(0.4)})}))); t84853->push(listed({element(shots_42563, 0.0), TX(1212), Value(0.0), Value(0.7)})); t84853->push(listed({element(shots_42563, 1.0), TX(1212), Value(0.0), Value(0.7)})); t84853->push(listed({Value((off3_42561 + down5_42565)), TX(3937), Value((-5.0)), Value(0.6)})); Value{t84853}; }), Value(function(w5941, "at", 1, {a2_42557, Value(t1_42559), Value(off3_42561), Value(up6_42560), Value(first3_42556), hx7_42564, Value(h4_42558), shots_42563, d_42553, P14_42554}, 0))});
}
Value w5939(const Call& c) { (void)c;  return Value(f5939(c[0], c[1])); }
// describe 172607
Value f6014(Value i_42875, Value mode_42876) { Globals& G = *now_; 
Value c2_42877 = element(G.cars5_5562, i_42875); Value v_42878 = element(c2_42877, (equal(mode_42876, TX(38)) ? TX(38) : TX(4740))); Value t_42879 = ({ const Value t85551[] = {i_42875}; call(G.tuneOf_5592, undefined, t85551, uint32_t(1)); }); Value tuned_42880 = ({ const Value t85552[] = {i_42875}; call(G.curveOf_5593, undefined, t85552, uint32_t(1)); }); Value d_42881 = ({ const Value t85553 = tuned_42880; truthy(t85553) ? t85553 : get(c2_42877, NM(1923), SITE(54381)); }); double grow3_42882 = ({ Value t85554 = (equal(get(v_42878, NM(2021), SITE(54383)), TX(3028)) ? Value(1.0) : get(t_42879, NM(1914), SITE(54382))); (num(t85554) * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54384))))); });
Value ratio_42883 = ({ const Value t85555 = get(v_42878, NM(1865), SITE(54385)); ({ const Value t85556[] = {Value(function(w6015, "", 2, {t_42879}, 2))}; invoke(t85555, NM(16), SITE(54386), t85556, uint32_t(1)); }); }); double kw_42884 = num(({ const Value t85557 = global(NM(14), SITE(54387)); ({ Arr* t85558 = array(1); spread(t85558, ({ const Value t85559 = get(d_42881, NM(0), SITE(54388)); ({ const Value t85560[] = {Value(function(w6016, "", 2, {d_42881}, 2))}; invoke(t85559, NM(16), SITE(54389), t85560, uint32_t(1)); }); })); const Value t85558r = invoke(t85557, NM(288), SITE(54390), t85558->a, uint32_t(t85558->n)); keep(t85558); t85558r; }); })); double nm_42885 = num(({ const Value t85561 = global(NM(14), SITE(54391)); ({ Arr* t85562 = array(1); spread(t85562, get(d_42881, NM(1), SITE(54392))); const Value t85562r = invoke(t85561, NM(288), SITE(54393), t85562->a, uint32_t(t85562->n)); keep(t85562); t85562r; }); }));
return ({ Obj* t85563 = object(15); t85563->put(NM(110), i_42875); copyInto(t85563, v_42878); t85563->put(NM(64), (truthy(get(G.S36_5584, NM(1784), SITE(54398))) ? ({ const Value t85564 = get(get(get(G.S36_5584, NM(1784), SITE(54394)), NM(930), SITE(54395)), NM(64), SITE(54396)); truthy(t85564) ? t85564 : get(v_42878, NM(64), SITE(54397)); }) : ({ const Value t85565[] = {c2_42877}; call(G.called_4346, undefined, t85565, uint32_t(1)); }))); t85563->put(NM(1442), Value(equal(mode_42876, TX(2201)))); t85563->put(NM(2117), t_42879); t85563->put(NM(1865), ratio_42883); t85563->put(NM(2306), ({ Value t85566 = get(v_42878, NM(1845), SITE(54399)); f1(d_42881, ratio_42883, t85566, get(t_42879, NM(1846), SITE(54400))); })); t85563->put(NM(2307), Value((({ double t85567 = (kw_42884 * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54401))))); Jmax(t85567, num(get(c2_42877, NM(1842), SITE(54402)))); }) * 1.2))); t85563->put(NM(2308), Value((({ double t85568 = (nm_42885 * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54403))))); Jmax(t85568, num(get(c2_42877, NM(1), SITE(54404)))); }) * 1.2))); t85563->put(NM(2309), Value(((num(({ const Value t85569 = global(NM(14), SITE(54405)); ({ Arr* t85570 = array(1); spread(t85570, get(get(c2_42877, NM(1923), SITE(54406)), NM(2310), SITE(54407))); const Value t85570r = invoke(t85569, NM(288), SITE(54408), t85570->a, uint32_t(t85570->n)); keep(t85570); t85570r; }); })) * 1.5) * grow3_42882))); t85563->put(NM(2311), Value((equal(mode_42876, TX(38)) ? (num(get(({ Value t85571 = get(c2_42877, NM(1337), SITE(54409)); element(t85571, get(G.S36_5584, NM(1337), SITE(54410))); }), NM(1862), SITE(54411))) * 1.25) : ({ double t85574 = (num(get(v_42878, NM(1851), SITE(54412))) * 1.05); Jmax(Jmax(60.0, t85574), num((less(i_42875, Value((-10.0)), 0) ? get(({ const Value t85572 = get(c2_42877, NM(1337), SITE(54413)); ({ const Value t85573[] = {Value((-1.0))}; invoke(t85572, NM(53), SITE(54414), t85573, uint32_t(1)); }); }), NM(1862), SITE(54415)) : Value(0.0)))); })))); t85563->put(NM(1923), get(c2_42877, NM(1923), SITE(54416))); t85563->put(NM(2312), tuned_42880); t85563->put(NM(518), ({ const Value t85575[] = {v_42878}; call(G.tankOf_27, undefined, t85575, uint32_t(1)); })); t85563->put(NM(1433), ({ const Value t85576[] = {i_42875}; call(G.track2_5589, undefined, t85576, uint32_t(1)); })); Value{t85563}; });
}
Value w6014(const Call& c) { (void)c;  return Value(f6014(c[0], c[1])); }
// set7 173279
Value f6047(Value v_43005, Value key7_43000, Value el2_42999) { Globals& G = *now_; 
(void)({ const Value t86043 = v_43005; put(G.S36_5584, key7_43000, t86043); t86043; });
(void)({ const Value t86044 = get(el2_42999, NM(18), SITE(54972)); ({ const Value t86045[] = {TX(2958), Value(less(v_43005, Value(0.0), 1))}; invoke(t86044, NM(19), SITE(54973), t86045, uint32_t(2)); }); });
(void)({ Value t86047 = get(get(el2_42999, NM(2355), SITE(54974)), NM(22), SITE(54975)); ({ const Value t86046 = add(Value((num(v_43005) * 100.0)), TX(4815)); set(t86047, NM(40), t86046, SITE(54976)); t86046; }); });
(void)({ const Value t86048 = el2_42999; ({ const Value t86049[] = {TX(4816), Value(Jround((num(v_43005) * 100.0)))}; invoke(t86048, NM(2356), SITE(54977), t86049, uint32_t(2)); }); });
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6047(const Call& c) { (void)c; const Value key7_43000 = c.fn->held_()[0]; const Value el2_42999 = c.fn->held_()[1]; return Value(f6047(c[0], key7_43000, el2_42999)); }
// dec 73
Value w6124(const Call& c) { (void)c; Value self = c.self;    Value kind3_43197 = c[0]; Value t87408 = c[1]; if (t87408.undef()) t87408 = Value(0.0); Value d_43198 = t87408; 
return Value(Jmax(0.0, num(add(d_43198, ({ const Value t87409 = element(element(get(self, NM(554), SITE(56517)), kind3_43197), 3.0); truthy(t87409) ? t87409 : Value(0.0); })))));
}
// speedo 1155
Value f6269(Value p_43803, double x_43804, double y_43805, double r_43806, Value max12_43807, Value o_43808, Value figured_43728, Value LEAN0_43718, Value U2_43709) { if (missing(o_43808)) o_43808 = Value(object()); 
Value top2_43809 = f6261(max12_43807, U2_43709); Value a0_43810 = ({ const Value t88706 = get(o_43808, NM(2505), SITE(57718)); !t88706.none() ? t88706 : Value((-130.0)); }); Value a1_43811 = ({ const Value t88707 = get(o_43808, NM(2506), SITE(57719)); !t88707.none() ? t88707 : Value(130.0); }); double q2_43812 = 0.6; double h4_43813 = Jmax((r_43806 * 0.15), (7.0 / num(get(p_43803, NM(135), SITE(57720))))); double room8_43814 = (((((num(a1_43811) - num(a0_43810)) / 180.0) * M_PI) * r_43806) * q2_43812); Value every_43815 = ({ const Value t88710 = ({ const Value t88708 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t88709[] = {Value(function(w6270, "", 1, {Value(room8_43814), top2_43809, Value(h4_43813)}, 2))}; invoke(t88708, NM(355), SITE(57721), t88709, uint32_t(1)); }); }); truthy(t88710) ? t88710 : Value(100.0); });
(void)({ const Value t88711[] = {p_43803, Value(x_43804), Value(y_43805), Value((r_43806 * 0.92)), max12_43807, made(SHAPE(1110), {a0_43810, a1_43811, every_43815, Value(h4_43813), ({ const Value t88712 = get(o_43808, NM(239), SITE(57722)); truthy(t88712) ? t88712 : TX(5162); }), LEAN0_43718, Value((q2_43812 / 0.92)), get(o_43808, NM(1638), SITE(57723)), get(o_43808, NM(88), SITE(57724)), listed({Value(0.14), Value(0.08)}), listed({Value((r_43806 * 0.042)), Value((r_43806 * 0.024))}), Value(0.38)})}; call(figured_43728, undefined, t88711, uint32_t(6)); });
return undefined;
}
// live 2438
Value w6367(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value volt2_43706 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value press3_43705 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44491 = c[0]; Value S37_44492 = c[1]; Value D9_44493 = c[2]; Value v_44494 = c[3]; 
Value t_44495 = get(v_44494, NM(122), SITE(58828)); Value N8_44496 = TX(5595); Value hub2_44497 = TX(5209);
(void)({ const Value t90607 = listed({listed({({ const Value t90603[] = {t_44495}; call(water5_43703, undefined, t90603, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t90604[] = {t_44495, D9_44493}; call(fuel2_43704, undefined, t90604, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t90605[] = {t_44495}; call(oilP2_43701, undefined, t90605, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t90606[] = {t_44495}; call(volt2_43706, undefined, t90606, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t90608[] = {Value(function(w6368, "", 1, {clk2_43698, clamp52_43700, p_44491, N8_44496, self}, 2))}; invoke(t90607, NM(21), SITE(58829), t90608, uint32_t(1)); }); });
for (Walk t90609(get(self, NM(1154), SITE(58830))); t90609.next();) { const Value t90610 = listOf(t90609.now()); Value X_44505 = element(t90610, 0.0); Value y_44506 = element(t90610, 1.0);
{
(void)({ const Value t90611 = p_44491; ({ const Value t90612[] = {X_44505, y_44506, Value(6.0), hub2_44497}; invoke(t90611, NM(231), SITE(58831), t90612, uint32_t(4)); }); });
(void)({ const Value t90613 = p_44491; ({ const Value t90614[] = {X_44505, y_44506, Value(6.0), Value(0.7), TX(5596)}; invoke(t90613, NM(47), SITE(58832), t90614, uint32_t(5)); }); });
}
}
Value b_44498 = ({ const Value t90615[] = {({ const Value t90616[] = {t_44495, D9_44493}; call(press3_43705, undefined, t90616, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43700, undefined, t90615, uint32_t(3)); });
{ double k_44507 = 0.0;
for (; (k_44507 < 8.0); (k_44507 = (k_44507 + 1.0))) {
{
Value w_44508 = ({ const Value t90618[] = {Value((210.0 - (7.6 * k_44507)))}; call(clk2_43698, undefined, t90618, uint32_t(1)); }); double c2_44509 = std::cos(num(w_44508)); double s2_44510 = std::sin(num(w_44508));
(void)({ const Value t90619 = p_44491; ({ const Value t90620[] = {(({ double t90621 = (num(b_44498) * 8.0); (t90621 > (k_44507 + 0.5)); }) ? TX(5198) : TX(5341)), Value(3.0), Value((58.0 + (c2_44509 * 48.5))), Value((2.0 + (s2_44510 * 48.5))), Value((58.0 + (c2_44509 * 44.5))), Value((2.0 + (s2_44510 * 44.5)))}; invoke(t90619, NM(48), SITE(58833), t90620, uint32_t(6)); }); });
}
} }
(void)({ const Value t90627 = listed({listed({TX(5473), ({ const Value t90622 = get(v_44494, NM(101), SITE(58834)); !truthy(t90622) ? t90622 : Value(!truthy(get(t_44495, NM(2322), SITE(58835)))); })}), listed({TX(5473), ({ const Value t90625 = ({ const Value t90623 = get(v_44494, NM(101), SITE(58836)); !truthy(t90623) ? t90623 : get(t_44495, NM(2322), SITE(58837)); }); !truthy(t90625) ? t90625 : Value(less(({ const Value t90624 = get(t_44495, NM(2481), SITE(58838)); truthy(t90624) ? t90624 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90626 = get(v_44494, NM(101), SITE(58839)); !truthy(t90626) ? t90626 : Value(!!truthy(get(t_44495, NM(2522), SITE(58840)))); })}), listed({TX(5473), Value(!!truthy(get(t_44495, NM(552), SITE(58841))))})}); ({ const Value t90628[] = {Value(function(w6369, "", 2, {p_44491}, 2))}; invoke(t90627, NM(21), SITE(58842), t90628, uint32_t(1)); }); });
(void)f6257(p_44491, get(v_44494, NM(899), SITE(58843)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t90629 = p_44491; ({ const Value t90630[] = {get(v_44494, NM(35), SITE(58844)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t90631 = v_44494; ({ const Value t90632[] = {TX(5588), TX(5597)}; invoke(t90631, NM(239), SITE(58845), t90632, uint32_t(2)); }); }), ({ Obj* t90633 = object(2); copyInto(t90633, SANS3_43712); t90633->put(NM(2461), Value(15.0)); Value{t90633}; })}; invoke(t90629, NM(2508), SITE(58846), t90630, uint32_t(6)); }); });
for (Walk t90634(listed({listed({Value((-58.0)), ({ const Value t90636[] = {Value(((-132.0) + (264.0 * num(f6262(v_44494, f6258(D9_44493, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90636, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90637 = p_44491; ({ const Value t90638[] = {S37_44492, get(v_44494, NM(0), SITE(58847))}; invoke(t90637, NM(1385), SITE(58848), t90638, uint32_t(2)); }); })})})); t90634.next();) { const Value t90635 = listOf(t90634.now()); Value X_44514 = element(t90635, 0.0); Value w_44515 = element(t90635, 1.0);
{
(void)({ const Value t90639 = p_44491; ({ const Value t90640[] = {X_44514, Value(2.0), w_44515, TX(5178), Value(51.0), Value(3.6), N8_44496, Value(0.0)}; invoke(t90639, NM(552), SITE(58849), t90640, uint32_t(8)); }); });
(void)({ const Value t90641 = p_44491; ({ const Value t90642[] = {X_44514, Value(2.0), Value(10.4), hub2_44497}; invoke(t90641, NM(231), SITE(58850), t90642, uint32_t(4)); }); });
(void)({ const Value t90643 = p_44491; ({ const Value t90644[] = {X_44514, Value(2.0), Value(10.4), Value(0.9), TX(5596)}; invoke(t90643, NM(47), SITE(58851), t90644, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3091
Value w6430(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44920 = c.fn->held_()[2]; const Value N8_44925 = c.fn->held_()[3];  Value f3_44928 = c[0]; Value i_44929 = c[1]; 
const Value t91649 = listOf(element(get(self, NM(1154), SITE(59426)), i_44929)); Value X_44930 = element(t91649, 0.0); Value y_44931 = element(t91649, 1.0); Value d_44932 = element(t91649, 2.0); Value w_44933 = ({ const Value t91650[] = {Value((num(d_44932) * (134.0 - (88.0 * num(({ const Value t91651[] = {f3_44928, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91651, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91650, uint32_t(1)); }); double c2_44934 = std::cos(num(w_44933)); double s2_44935 = std::sin(num(w_44933));
(void)({ const Value t91652 = p_44920; ({ const Value t91653[] = {N8_44925, Value(1.9), add(X_44930, Value((c2_44934 * 17.0))), add(y_44931, Value((s2_44935 * 17.0))), add(X_44930, Value((c2_44934 * 31.5))), add(y_44931, Value((s2_44935 * 31.5)))}; invoke(t91652, NM(48), SITE(59427), t91653, uint32_t(6)); }); });
return undefined;
}
// clamp2 3812
Value w6447(const Call& c) { (void)c;     Value x_45012 = c[0]; Value t91841 = c[1]; if (t91841.undef()) t91841 = Value(0.0); Value a2_45013 = t91841; Value t91842 = c[2]; if (t91842.undef()) t91842 = Value(1.0); Value b_45014 = t91842; 
return (less(x_45012, a2_45013, 0) ? a2_45013 : (less(x_45012, b_45014, 1) ? b_45014 : x_45012));
}
// seg 3999
Value w6467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45149 = box(c[0]); Value px3_45150 = c[1]; Value py2_45151 = c[2]; Value h4_45152 = c[3]; Value on13_45153 = c[4]; Value ghost2_45154 = c[5]; Value t92043 = c[6]; if (t92043.undef()) t92043 = Value(object()); Value o_45155 = t92043; 
if (truthy(({ const Value t92044 = get(self, NM(2103), SITE(59666)); !truthy(t92044) ? t92044 : Value(equal(s2_45149->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59667)))) {
(void)({ const Value t92045 = self; ({ const Value t92046[] = {s2_45149->v, px3_45150, py2_45151}; invoke(t92045, NM(1969), SITE(59668), t92046, uint32_t(3)); }); });
}
if (truthy(({ const Value t92048 = get(self, NM(94), SITE(59669)); !truthy(t92048) ? t92048 : ({ const Value t92047[] = {on13_45153}; call(G.bright_112, undefined, t92047, uint32_t(1)); }); }))) {
(void)({ const Value t92049 = get(self, NM(94), SITE(59670)); ({ const Value t92050[] = {Value(function(w6468, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45149), 0), px3_45150, py2_45151, h4_45152, on13_45153, o_45155, self}, 2))}; invoke(t92049, NM(2), SITE(59671), t92050, uint32_t(1)); }); });
}
Value x_45156 = get(self, NM(7), SITE(59672)); Value n3_45157 = ({ const Value t92051 = get(o_45155, NM(1611), SITE(59673)); truthy(t92051) ? t92051 : Value(0.0); }); Value sl_45158 = ({ const Value t92052 = get(o_45155, NM(2485), SITE(59674)); !t92052.none() ? t92052 : Value(0.1); });
(void)(s2_45149->v = Value(toStr(s2_45149->v)));
if (truthy(n3_45157)) {
(void)(s2_45149->v = ({ const Value t92053 = s2_45149->v; ({ const Value t92054[] = {n3_45157, TX(197)}; invoke(t92053, NM(987), SITE(59675), t92054, uint32_t(2)); }); }));
}
double w_45159 = (num(h4_45152) * num(({ const Value t92055 = get(o_45155, NM(4), SITE(59676)); truthy(t92055) ? t92055 : Value(0.54); }))); double g_45160 = (num(h4_45152) * 0.2); double th2_45161 = (num(h4_45152) * num(({ const Value t92056 = get(o_45155, NM(122), SITE(59677)); truthy(t92056) ? t92056 : Value(0.13); }))); double W8_45162 = ((num(lengthOf(s2_45149->v, SITE(59678))) * (w_45159 + g_45160)) - g_45160); double sx_45163 = (truthy(get(o_45155, NM(2461), SITE(59680))) ? Jmin(1.0, ({ Value t92057 = get(o_45155, NM(2461), SITE(59679)); (num(t92057) / (W8_45162 + (num(h4_45152) * num(sl_45158)))); })) : 1.0); Value al_45164 = ({ const Value t92058 = get(o_45155, NM(272), SITE(59681)); truthy(t92058) ? t92058 : Value(0.0); });
(void)({ const Value t92059 = x_45156; invoke(t92059, NM(31), SITE(59682), nullptr, uint32_t(0)); });
(void)({ const Value t92060 = x_45156; ({ const Value t92061[] = {px3_45150, py2_45151}; invoke(t92060, NM(180), SITE(59683), t92061, uint32_t(2)); }); });
(void)({ const Value t92062 = x_45156; ({ const Value t92063[] = {Value(sx_45163), Value(1.0)}; invoke(t92062, NM(155), SITE(59684), t92063, uint32_t(2)); }); });
(void)({ const Value t92064 = x_45156; ({ const Value t92065[] = {Value(1.0), Value(0.0), Value((-num(sl_45158))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92064, NM(1499), SITE(59685), t92065, uint32_t(6)); }); });
double p0_45165 = (truthy(al_45164) ? (less(al_45164, Value(0.0), 1) ? (-W8_45162) : 0.0) : ((-W8_45162) / 2.0));
(void)({ const Value t92066 = TX(666); set(x_45156, NM(157), t92066, SITE(59686)); t92066; });
(void)({ const double t92067 = th2_45161; set(x_45156, NM(162), Value(t92067), SITE(59687)); t92067; });
for (Walk t92068(listed({Value(0.0), Value(1.0)})); t92068.next();) { Value lit6_45166 = t92068.now();
{
Value col_45167 = (truthy(lit6_45166) ? on13_45153 : ghost2_45154);
if (!truthy(col_45167)) {
continue;
}
(void)({ const Value t92069 = col_45167; set(x_45156, NM(158), t92069, SITE(59688)); t92069; });
(void)({ const Value t92070 = x_45156; invoke(t92070, NM(159), SITE(59689), nullptr, uint32_t(0)); });
double p_45168 = p0_45165;
for (Walk t92071(s2_45149->v); t92071.next();) { Value ch2_45169 = t92071.now();
{
Value m3_45170 = ({ const Value t92072 = element(G.SEG_104, ch2_45169); !t92072.none() ? t92072 : Value(0.0); }); double t_45171 = (((-num(h4_45152)) / 2.0) + (th2_45161 / 2.0)); double b_45172 = ((num(h4_45152) / 2.0) - (th2_45161 / 2.0)); double l_45173 = (p_45168 + (th2_45161 / 2.0)); double r_45174 = ((p_45168 + w_45159) - (th2_45161 / 2.0)); double e_45175 = (th2_45161 * 0.58); Value z_45176 = listed({listed({Value(l_45173), Value(t_45171), Value(r_45174), Value(t_45171)}), listed({Value(r_45174), Value(t_45171), Value(r_45174), Value(0.0)}), listed({Value(r_45174), Value(0.0), Value(r_45174), Value(b_45172)}), listed({Value(l_45173), Value(b_45172), Value(r_45174), Value(b_45172)}), listed({Value(l_45173), Value(0.0), Value(l_45173), Value(b_45172)}), listed({Value(l_45173), Value(t_45171), Value(l_45173), Value(0.0)}), listed({Value(l_45173), Value(0.0), Value(r_45174), Value(0.0)})});
{ double i_45177 = 0.0;
for (; (i_45177 < 7.0); (i_45177 = (i_45177 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45170)) >> (u32(i_45177) & 31))) & i32(1.0))), lit6_45166)) {
{
const Value t92074 = listOf(element(z_45176, i_45177)); Value ax2_45178 = element(t92074, 0.0); Value ay2_45179 = element(t92074, 1.0); Value bx2_45180 = element(t92074, 2.0); Value by3_45181 = element(t92074, 3.0); double dx_45182 = (equal(ax2_45178, bx2_45180) ? 0.0 : e_45175); double dy_45183 = (equal(ay2_45179, by3_45181) ? 0.0 : e_45175);
(void)({ const Value t92075 = x_45156; ({ const Value t92076[] = {add(ax2_45178, Value(dx_45182)), add(ay2_45179, Value(dy_45183))}; invoke(t92075, NM(166), SITE(59690), t92076, uint32_t(2)); }); });
(void)({ const Value t92077 = x_45156; ({ const Value t92078[] = {Value((num(bx2_45180) - dx_45182)), Value((num(by3_45181) - dy_45183))}; invoke(t92077, NM(165), SITE(59691), t92078, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t92079 = lit6_45166; !truthy(t92079) ? t92079 : Value(equal(ch2_45169, TX(16))); }))) {
{
(void)({ const Value t92080 = x_45156; ({ const Value t92081[] = {Value(((l_45173 + r_45174) / 2.0)), Value((e_45175 * 0.6))}; invoke(t92080, NM(166), SITE(59692), t92081, uint32_t(2)); }); });
(void)({ const Value t92082 = x_45156; ({ const Value t92083[] = {Value((r_45174 - (th2_45161 * 0.1))), Value((b_45172 + (th2_45161 / 2.0)))}; invoke(t92082, NM(165), SITE(59693), t92083, uint32_t(2)); }); });
}
}
(void)(p_45168 = (p_45168 + (w_45159 + g_45160)));
}
}
(void)({ const Value t92084 = x_45156; invoke(t92084, NM(163), SITE(59694), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_45155, NM(2532), SITE(59695)))) {
(void)({ Value t92086; t92086 = ({ const Value t92087 = _Pen_45071->v; const Value t92088 = get(t92087, NM(476), SITE(59696)); if (t92088.none()) goto L92085; ({ const Value t92089[] = {x_45156, ({ const Value t92090 = s2_45149->v; invoke(t92090, NM(1056), SITE(59697), nullptr, uint32_t(0)); }), Value((p0_45165 + (({ Value t92092 = lengthOf(s2_45149->v, SITE(59698)); (num(t92092) - num(lengthOf(({ const Value t92091 = s2_45149->v; invoke(t92091, NM(2533), SITE(59699), nullptr, uint32_t(0)); }), SITE(59700)))); }) * (w_45159 + g_45160)))), Value(((-num(h4_45152)) / 2.0)), Value(((num(lengthOf(({ const Value t92093 = s2_45149->v; invoke(t92093, NM(1056), SITE(59701), nullptr, uint32_t(0)); }), SITE(59702))) * (w_45159 + g_45160)) - g_45160)), h4_45152}; call(t92088, t92087, t92089, uint32_t(6)); }); }); L92085: t92086; });
}
(void)({ const Value t92094 = x_45156; invoke(t92094, NM(38), SITE(59703), nullptr, uint32_t(0)); });
return undefined;
}
// live 4571
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value p_45581 = c[0]; Value S37_45582 = c[1]; Value D9_45583 = c[2]; Value v_45584 = c[3]; 
Value t_45585 = get(v_45584, NM(122), SITE(60194));
(void)({ const Value t92816 = listed({({ const Value t92812[] = {t_45585}; call(G.oilP_116, undefined, t92812, uint32_t(1)); }), ({ const Value t92813[] = {t_45585}; call(G.oilT_117, undefined, t92813, uint32_t(1)); }), ({ const Value t92814[] = {t_45585}; call(G.water_118, undefined, t92814, uint32_t(1)); }), ({ const Value t92815[] = {t_45585, D9_45583}; call(G.fuel_119, undefined, t92815, uint32_t(2)); })}); ({ const Value t92817[] = {Value(function(w6547, "", 2, {p_45581}, 2))}; invoke(t92816, NM(21), SITE(60195), t92817, uint32_t(1)); }); });
(void)({ const Value t92818 = p_45581; ({ const Value t92819[] = {Value((-40.0)), Value(1.0), ({ const Value t92820 = p_45581; ({ const Value t92821[] = {S37_45582, get(v_45584, NM(0), SITE(60196))}; invoke(t92820, NM(1385), SITE(60197), t92821, uint32_t(2)); }); }), TX(5207), Value(78.0), Value(4.2), TX(5804), Value(0.0)}; invoke(t92818, NM(552), SITE(60198), t92819, uint32_t(8)); }); });
(void)({ const Value t92822 = p_45581; ({ const Value t92823[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4349)}; invoke(t92822, NM(231), SITE(60199), t92823, uint32_t(4)); }); });
(void)({ const Value t92824 = p_45581; ({ const Value t92825[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5805)}; invoke(t92824, NM(47), SITE(60200), t92825, uint32_t(5)); }); });
(void)({ const Value t92826 = p_45581; ({ const Value t92827[] = {get(v_45584, NM(35), SITE(60201)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t92828 = v_45584; ({ const Value t92829[] = {TX(5806), TX(5807)}; invoke(t92828, NM(239), SITE(60202), t92829, uint32_t(2)); }); }), ({ Obj* t92830 = object(2); copyInto(t92830, G.DIN_129); t92830->put(NM(2461), Value(21.0)); Value{t92830}; })}; invoke(t92826, NM(2508), SITE(60203), t92827, uint32_t(6)); }); });
(void)({ const Value t92831 = p_45581; ({ const Value t92832[] = {get(v_45584, NM(899), SITE(60204)), Value((-28.0)), Value(53.5), Value(15.5), TX(5806), ({ Obj* t92833 = object(2); copyInto(t92833, G.DIN_129); t92833->put(NM(2461), Value(46.0)); Value{t92833}; })}; invoke(t92831, NM(2508), SITE(60205), t92832, uint32_t(6)); }); });
(void)({ const Value t92834 = p_45581; ({ const Value t92835[] = {get(v_45584, NM(2517), SITE(60206)), Value((-28.0)), Value(68.5), Value(7.5), TX(5808), made(SHAPE(1152), {Value(1.0)})}; invoke(t92834, NM(37), SITE(60207), t92835, uint32_t(6)); }); });
return undefined;
}
// live 5824
Value w6644(const Call& c) { Globals& G = *now_; (void)c;     Value p_46110 = c[0]; Value S37_46111 = c[1]; Value D9_46112 = c[2]; Value v_46113 = c[3]; 
Value t_46114 = get(v_46113, NM(122), SITE(61372));
(void)({ const Value t94704 = listed({({ const Value t94699[] = {t_46114, D9_46112}; call(G.press_120, undefined, t94699, uint32_t(2)); }), ({ const Value t94700[] = {t_46114}; call(G.oilP_116, undefined, t94700, uint32_t(1)); }), ({ const Value t94701[] = {t_46114}; call(G.volt_121, undefined, t94701, uint32_t(1)); }), ({ const Value t94702[] = {t_46114}; call(G.water_118, undefined, t94702, uint32_t(1)); }), ({ const Value t94703[] = {t_46114, D9_46112}; call(G.fuel_119, undefined, t94703, uint32_t(2)); })}); ({ const Value t94705[] = {Value(function(w6645, "", 2, {p_46110}, 2))}; invoke(t94704, NM(21), SITE(61373), t94705, uint32_t(1)); }); });
(void)({ const Value t94706 = p_46110; ({ const Value t94707[] = {get(v_46113, NM(35), SITE(61374)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t94708 = v_46113; ({ const Value t94709[] = {TX(5656), TX(6021)}; invoke(t94708, NM(239), SITE(61375), t94709, uint32_t(2)); }); }), ({ Obj* t94710 = object(2); copyInto(t94710, G.SANS_128); t94710->put(NM(2461), Value(15.0)); Value{t94710}; })}; invoke(t94706, NM(2508), SITE(61376), t94707, uint32_t(6)); }); });
(void)({ const Value t94711 = p_46110; ({ const Value t94712[] = {get(v_46113, NM(899), SITE(61377)), Value(1.0), Value(68.8), Value(10.5), TX(5656), ({ Obj* t94713 = object(2); copyInto(t94713, G.SANS_128); t94713->put(NM(2461), Value(21.0)); Value{t94713}; })}; invoke(t94711, NM(2508), SITE(61378), t94712, uint32_t(6)); }); });
(void)({ const Value t94714 = p_46110; ({ const Value t94715[] = {get(v_46113, NM(2517), SITE(61379)), Value(24.0), Value(69.2), Value(6.0), TX(6019), made(SHAPE(1115), {Value(19.0)})}; invoke(t94714, NM(37), SITE(61380), t94715, uint32_t(6)); }); });
(void)({ const Value t94716 = p_46110; ({ const Value t94717[] = {Value(0.0), Value(4.0), ({ const Value t94718 = p_46110; ({ const Value t94719[] = {S37_46111, get(v_46113, NM(0), SITE(61381))}; invoke(t94718, NM(1385), SITE(61382), t94719, uint32_t(2)); }); }), TX(5178), Value(47.0), Value(4.4), TX(5203), Value(9.0)}; invoke(t94716, NM(552), SITE(61383), t94717, uint32_t(8)); }); });
(void)({ const Value t94720 = p_46110; ({ const Value t94721[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t94722 = p_46110; ({ const Value t94723[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t94722, NM(1047), SITE(61384), t94723, uint32_t(3)); }); })}; invoke(t94720, NM(231), SITE(61385), t94721, uint32_t(4)); }); });
return undefined;
}
// X 5909
Value w6651(const Call& c) { (void)c;     Value f3_46141 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_46141))));
}
// cell 5911
Value w6653(const Call& c) { (void)c; Value self = c.self;    Value p_46143 = c[0]; Value f3_46144 = c[1]; Value c2_46145 = c[2]; 
(void)({ const Value t94839 = p_46143; ({ const Value t94840[] = {Value((num(({ const Value t94841 = self; ({ const Value t94842[] = {f3_46144}; invoke(t94841, NM(83), SITE(61460), t94842, uint32_t(1)); }); })) - 2.3)), ({ const Value t94843 = self; ({ const Value t94844[] = {f3_46144}; invoke(t94843, NM(830), SITE(61461), t94844, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t94845 = self; ({ const Value t94846[] = {f3_46144}; invoke(t94845, NM(830), SITE(61462), t94846, uint32_t(1)); }); })))), c2_46145}; invoke(t94839, NM(214), SITE(61463), t94840, uint32_t(5)); }); });
return undefined;
}
// pos 5914
Value w6654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46146 = c[0]; Value r_46147 = c[1]; 
Value f3_46148 = ({ const Value t94847[] = {Value((num(r_46147) / num(get(S37_46146, NM(288), SITE(61464)))))}; call(G.clamp2_98, undefined, t94847, uint32_t(1)); });
return listed({({ const Value t94848 = self; ({ const Value t94849[] = {f3_46148}; invoke(t94848, NM(83), SITE(61465), t94849, uint32_t(1)); }); }), Value((num(({ const Value t94850 = self; ({ const Value t94851[] = {f3_46148}; invoke(t94850, NM(830), SITE(61466), t94851, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// pos 5963
Value w6663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46180 = c[0]; Value r_46181 = c[1]; 
Value f3_46182 = ({ const Value t94921[] = {Value((num(r_46181) / num(get(S37_46180, NM(288), SITE(61514)))))}; call(G.clamp2_98, undefined, t94921, uint32_t(1)); }); const Value t94924 = listOf(({ const Value t94922 = self; ({ const Value t94923[] = {Value((-1.0)), f3_46182}; invoke(t94922, NM(633), SITE(61515), t94923, uint32_t(2)); }); })); Value x_46183 = element(t94924, 0.0); Value y_46184 = element(t94924, 1.0);
return listed({add(add(x_46183, Value((num(({ const Value t94925[] = {Value(20.0), Value(9.0), f3_46182}; call(G.mix_100, undefined, t94925, uint32_t(3)); })) / 2.0))), Value(3.0)), y_46184, Value(1.0), Value(0.0)});
}
// back 6101
Value w6683(const Call& c) { (void)c; Value self = c.self;    Value p_46248 = c[0]; Value S37_46249 = c[1]; 
(void)({ const Value t95098 = p_46248; ({ const Value t95099[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t95100 = p_46248; ({ const Value t95101[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95100, NM(1047), SITE(61642), t95101, uint32_t(3)); }); }), TX(5574), Value(1.0)}; invoke(t95098, NM(278), SITE(61643), t95099, uint32_t(5)); }); });
(void)({ const Value t95102 = p_46248; ({ const Value t95103[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t95104 = p_46248; ({ const Value t95105[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6245), TX(6246)}; invoke(t95104, NM(1062), SITE(61644), t95105, uint32_t(6)); }); }), TX(6247)}; invoke(t95102, NM(278), SITE(61645), t95103, uint32_t(4)); }); });
(void)({ const Value t95106 = p_46248; ({ const Value t95107[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5306), TX(6248), Value(1.4)}; invoke(t95106, NM(82), SITE(61646), t95107, uint32_t(8)); }); });
double n3_46250 = ({ Value t95108 = get(S37_46249, NM(288), SITE(61647)); (num(t95108) / num(get(S37_46249, NM(2534), SITE(61648)))); });
(void)({ const Value t95109 = p_46248; ({ const Value t95110[] = {({ const Value t95111 = self; ({ const Value t95112[] = {Value(({ Value t95113 = get(S37_46249, NM(1097), SITE(61649)); (num(t95113) / num(get(S37_46249, NM(288), SITE(61650)))); }))}; invoke(t95111, NM(83), SITE(61651), t95112, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t95114 = self; ({ const Value t95115[] = {Value(({ Value t95116 = get(S37_46249, NM(1097), SITE(61652)); (num(t95116) / num(get(S37_46249, NM(288), SITE(61653)))); }))}; invoke(t95114, NM(83), SITE(61654), t95115, uint32_t(1)); }); })))), Value(16.0), TX(6249)}; invoke(t95109, NM(214), SITE(61655), t95110, uint32_t(5)); }); });
{ double i_46252 = 0.0;
for (; (i_46252 <= (n3_46250 * 5.0)); (i_46252 = (i_46252 + 1.0))) {
{
double f3_46253 = ((i_46252 / n3_46250) / 5.0); bool b_46254 = (Jmod(i_46252, 5.0) == 0.0);
(void)({ const Value t95118 = p_46248; ({ const Value t95119[] = {TX(6250), Value((b_46254 ? 2.4 : 1.1)), ({ const Value t95120 = self; ({ const Value t95121[] = {Value(f3_46253)}; invoke(t95120, NM(83), SITE(61656), t95121, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t95122 = self; ({ const Value t95123[] = {Value(f3_46253)}; invoke(t95122, NM(83), SITE(61657), t95123, uint32_t(1)); }); }), Value((b_46254 ? (-25.0) : (-20.0)))}; invoke(t95118, NM(48), SITE(61658), t95119, uint32_t(6)); }); });
}
} }
Value e_46251 = ({ const Value t95124 = p_46248; ({ const Value t95125[] = {S37_46249, Value((264.0 / n3_46250)), Value(12.0), Value(1.02)}; invoke(t95124, NM(304), SITE(61659), t95125, uint32_t(4)); }); });
{ Value i_46255 = Value(0.0);
for (; less(i_46255, Value(n3_46250), 2); (void)(i_46255 = add(i_46255, e_46251))) {
(void)({ const Value t95127 = p_46248; ({ const Value t95128[] = {Value(({ double t95130 = ({ Value t95129 = i_46255; (num(t95129) * num(get(S37_46249, NM(2534), SITE(61660)))); }); (t95130 / num(get(S37_46249, NM(2511), SITE(61661)))); })), ({ const Value t95131 = self; ({ const Value t95132[] = {Value((num(i_46255) / n3_46250))}; invoke(t95131, NM(83), SITE(61662), t95132, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t95134 = ((264.0 / n3_46250) * num(e_46251)); (t95134 / num(lengthOf(Value(toStr(Value(({ Value t95133 = get(S37_46249, NM(288), SITE(61663)); (num(t95133) / num(get(S37_46249, NM(2511), SITE(61664)))); })))), SITE(61665)))); }) * 0.92))), (({ double t95136 = ({ Value t95135 = i_46255; (num(t95135) * num(get(S37_46249, NM(2534), SITE(61666)))); }); less(Value(t95136), get(S37_46249, NM(1097), SITE(61667)), 3); }) ? TX(5172) : TX(6250)), made(SHAPE(1086), {Value(0.72), Value(0.12), Value(0.9), TX(82)})}; invoke(t95127, NM(2508), SITE(61668), t95128, uint32_t(6)); }); });
} }
(void)({ const Value t95137 = p_46248; ({ const Value t95138[] = {add(TX(6251), get(S37_46249, NM(2511), SITE(61669))), Value(0.0), Value(62.0), Value(7.4), TX(6252), made(SHAPE(1183), {TX(5618)})}; invoke(t95137, NM(596), SITE(61670), t95138, uint32_t(6)); }); });
(void)({ const Value t95139 = p_46248; ({ const Value t95140[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6253), TX(4163)}; invoke(t95139, NM(82), SITE(61671), t95140, uint32_t(7)); }); });
(void)({ const Value t95141 = p_46248; ({ const Value t95142[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6253), TX(4163)}; invoke(t95141, NM(82), SITE(61672), t95142, uint32_t(7)); }); });
return undefined;
}
// pos 6156
Value w6689(const Call& c) { (void)c; Value self = c.self;    Value S37_46272 = c[0]; Value r_46273 = c[1]; Value now4_46274 = c[2]; 
const Value t95197 = listOf(({ const Value t95195 = self; ({ const Value t95196[] = {S37_46272, r_46273, now4_46274}; invoke(t95195, NM(241), SITE(61703), t95196, uint32_t(3)); }); })); Value a2_46275 = element(t95197, 0.0); Value y_46276 = element(t95197, 1.0);
return ((std::fabs(num(a2_46275)) > 1.3) ? null : listed({Value(6.0), y_46276, Value(1.0), Value(0.0)}));
}
// bare 6460
Value w6718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t95599 = ({ const Value t95598 = get(G.EYE_75, NM(1784), SITE(61982)); !truthy(t95598) ? t95598 : Value(!truthy(get(self, NM(30), SITE(61983)))); }); !truthy(t95599) ? t95599 : Value(less(global(NM(10), SITE(61984)), Value(520.0), 2)); });
}
// lights 6834
Value w6750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46610 = c[0]; Value L3_46611 = c[1]; Value kind3_46612 = c[2]; Value D9_46613 = c[3]; Value f3_46614 = c[4]; Value now4_46615 = c[5]; Value flash4_46616 = c[6]; Value on13_46617 = c[7]; 
Value R3_46618 = (truthy(get(self, NM(762), SITE(62604))) ? Value(({ double t96127 = (num(get(L3_46611, NM(770), SITE(62599))) / 2.0); Jmin(t96127, num(get(L3_46611, NM(345), SITE(62600)))); })) : (truthy(get(self, NM(276), SITE(62603))) ? get(L3_46611, NM(345), SITE(62601)) : Value((num(get(L3_46611, NM(345), SITE(62602))) - 52.0)))); Value cx_46619 = ({ Value t96133 = get(L3_46611, NM(1058), SITE(62605)); add(t96133, ({ const Value t96128[] = {Value((truthy(get(L3_46611, NM(2545), SITE(62612))) ? ({ Value t96132 = ({ Value t96131 = get(element(get(L3_46611, NM(2545), SITE(62606)), 0.0), NM(7), SITE(62607)); add(t96131, Value(({ Value t96130 = ({ const Value t96129 = get(get(self, NM(601), SITE(62608)), NM(7), SITE(62609)); truthy(t96129) ? t96129 : Value(0.0); }); (num(t96130) * num(get(L3_46611, NM(135), SITE(62610)))); }))); }); (num(t96132) - num(get(L3_46611, NM(1058), SITE(62611)))); }) : 0.0)), Value((-Jmax(0.0, (num(R3_46618) - 34.0)))), Value(Jmax(0.0, (num(R3_46618) - 34.0)))}; call(G.clamp2_98, undefined, t96128, uint32_t(3)); })); }); double W8_46620 = ({ double t96135 = Jmin(((num(R3_46618) - std::fabs((num(cx_46619) - num(get(L3_46611, NM(1058), SITE(62613)))))) * 2.0), 230.0); (t96135 - (truthy(({ const Value t96134 = get(self, NM(762), SITE(62614)); truthy(t96134) ? t96134 : get(self, NM(276), SITE(62615)); })) ? 12.0 : 0.0)); }); Value y_46621 = add(get(L3_46611, NM(13), SITE(62616)), Value(7.0));
if (!truthy(on13_46617)) {
{
(void)(f3_46614 = Value(0.0));
(void)(now4_46615 = Value(false));
}
}
Value bed3_46623 = Value(function(w6752, "bed3", 2, {x_46610, cx_46619, y_46621, self}, 2));
if (equal(kind3_46612, TX(1334))) {
{
(void)({ const Value t96136[] = {Value(8.0), Value(8.0)}; call(bed3_46623, undefined, t96136, uint32_t(2)); });
(void)f6751(cx_46619, 5.0, TX(5137), ({ const Value t96138 = ({ const Value t96137 = now4_46615; !truthy(t96137) ? t96137 : flash4_46616; }); truthy(t96138) ? t96138 : Value(less(f3_46614, Value(1.0), 3)); }), x_46610, y_46621);
return undefined;
}
}
if (equal(kind3_46612, TX(1966))) {
{
const Value t96140 = listOf(({ const Value t96139 = get(D9_46613, NM(72), SITE(62617)); truthy(t96139) ? t96139 : listed({TX(5137), Value(5.0)}); })); Value c2_46634 = element(t96140, 0.0); Value n4_46635 = element(t96140, 1.0); double g2_46636 = ({ double t96141 = (less(n4_46635, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t96141, (W8_46620 / num(n4_46635))); });
(void)({ const Value t96142[] = {Value((((num(n4_46635) * g2_46636) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46623, undefined, t96142, uint32_t(2)); });
{ double i_46637 = 0.0;
for (; less(Value(i_46637), n4_46635, 0); (i_46637 = (i_46637 + 1.0))) {
(void)({ Value t96146 = add(cx_46619, Value((({ double t96144 = i_46637; (t96144 - ((num(n4_46635) - 1.0) / 2.0)); }) * g2_46636))); f6751(t96146, Jmin(4.0, (g2_46636 * 0.31)), c2_46634, (truthy(now4_46615) ? flash4_46616 : Value(({ Value t96145 = f3_46614; less(t96145, Value(((i_46637 + 0.5) / num(n4_46635))), 1); }))), x_46610, y_46621); });
} }
return undefined;
}
}
if (equal(kind3_46612, TX(5019))) {
{
double n4_46638 = 13.0; double g2_46639 = Jmin(14.0, (W8_46620 / n4_46638));
(void)({ const Value t96147[] = {Value((((n4_46638 * g2_46639) / 2.0) + 1.0)), Value(7.0)}; call(bed3_46623, undefined, t96147, uint32_t(2)); });
{ double i_46640 = 0.0;
for (; (i_46640 < n4_46638); (i_46640 = (i_46640 + 1.0))) {
{
double e_46641 = (({ double t96149 = i_46640; Jmin(t96149, ((n4_46638 - 1.0) - i_46640)); }) / 6.0);
(void)({ Value t96150 = add(cx_46619, Value(((i_46640 - 6.0) * g2_46639))); Value t96151 = (truthy(now4_46615) ? TX(6338) : ((e_46641 < 0.34) ? TX(5875) : ((e_46641 < 0.67) ? TX(6339) : TX(5137)))); f6751(t96150, Jmin(3.6, (g2_46639 * 0.31)), t96151, (truthy(now4_46615) ? flash4_46616 : Value(less(f3_46614, Value(((e_46641 * 0.92) + 0.05)), 1))), x_46610, y_46621); });
}
} }
return undefined;
}
}
double n3_46624 = 15.0; double g_46625 = 3.0; double w_46626 = ((W8_46620 - (g_46625 * (n3_46624 - 1.0))) / n3_46624); double lit6_46627 = Jround((num(f3_46614) * n3_46624));
(void)({ const Value t96152[] = {Value(((W8_46620 / 2.0) + 5.0)), Value(7.0)}; call(bed3_46623, undefined, t96152, uint32_t(2)); });
{ double i_46642 = 0.0;
for (; (i_46642 < n3_46624); (i_46642 = (i_46642 + 1.0))) {
{
(void)({ const Value t96154 = (truthy(now4_46615) ? (truthy(flash4_46616) ? TX(6340) : get(G.C_30, NM(899), SITE(62618))) : ((i_46642 < lit6_46627) ? ((i_46642 < 6.0) ? get(G.C_30, NM(1866), SITE(62619)) : ((i_46642 < 11.0) ? get(G.C_30, NM(36), SITE(62620)) : get(G.C_30, NM(1097), SITE(62621)))) : TX(6341))); set(x_46610, NM(25), t96154, SITE(62622)); t96154; });
(void)({ const Value t96155 = x_46610; ({ const Value t96156[] = {Value(({ double t96157 = (num(cx_46619) - (W8_46620 / 2.0)); (t96157 + (i_46642 * (w_46626 + g_46625))); })), Value((num(y_46621) - 4.0)), Value(w_46626), Value(8.0)}; invoke(t96155, NM(44), SITE(62623), t96156, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 7432
Value w6825(const Call& c) { (void)c;   const Value D9_46891 = c.fn->held_()[0];  Value c2_46892 = c[0]; Value j_46893 = c[1]; 
return Value(((((!equal(j_46893, get(D9_46891, NM(913), SITE(62977))) && !truthy(get(c2_46892, NM(539), SITE(62978)))) && !truthy(get(c2_46892, NM(1962), SITE(62979)))) && (!equal(get(c2_46892, NM(135), SITE(62980)), TX(6388)) || (({ Value t96598 = get(c2_46892, NM(4), SITE(62981)); (num(t96598) * num(get(c2_46892, NM(182), SITE(62982)))); }) < 260.0))) && (equal(get(c2_46892, NM(135), SITE(62983)), TX(6388)) || ({ double t96602 = ({ double t96601 = ({ Value t96599 = get(c2_46892, NM(7), SITE(62984)); (num(t96599) - num(get(D9_46891, NM(7), SITE(62985)))); }); Jhypot(t96601, ({ Value t96600 = get(c2_46892, NM(8), SITE(62986)); (num(t96600) - num(get(D9_46891, NM(8), SITE(62987)))); })); }); (t96602 > (num(get(D9_46891, NM(126), SITE(62988))) * 0.95)); }))));
}
// now 7996
Value w6887(const Call& c) { (void)c;      
return ({ const Value t97508 = global(NM(1028), SITE(63895)); invoke(t97508, NM(939), SITE(63896), nullptr, uint32_t(0)); });
}
// function 8227
Value w6927(const Call& c) { (void)c;     Value q2_47355 = c[0]; 
return ({ const Value t97883 = global(NM(2598), SITE(64259)); ({ const Value t97884[] = {q2_47355}; invoke(t97883, NM(2599), SITE(64260), t97884, uint32_t(1)); }); });
}
// tick 8271
Value w6936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47363 = c[0]; 
if (((equal(get(self, NM(122), SITE(64291)), null) || ((num(ts_47363) - num(get(self, NM(1271), SITE(64292)))) > 250.0)) || less(ts_47363, get(self, NM(1271), SITE(64293)), 0))) {
{
(void)({ const double t97914 = ((equal(get(self, NM(122), SITE(64295)), null) || less(ts_47363, get(self, NM(1271), SITE(64296)), 0)) ? 0.0 : (num(ts_47363) - num(get(self, NM(1271), SITE(64294))))); set(self, NM(2413), Value(t97914), SITE(64297)); t97914; });
(void)({ const Value t97916 = ({ const Value t97915 = ts_47363; set(self, NM(1271), t97915, SITE(64298)); t97915; }); set(self, NM(122), t97916, SITE(64299)); t97916; });
return get(self, NM(122), SITE(64300));
}
}
double d_47364 = (num(ts_47363) - num(get(self, NM(1271), SITE(64301))));
(void)({ const Value t97917 = ts_47363; set(self, NM(1271), t97917, SITE(64302)); t97917; });
Value P14_47365 = get(self, NM(633), SITE(64303));
if (!truthy(P14_47365)) {
{
(void)(P14_47365 = ({ const Value t97920 = ({ const Value t97918 = self; ({ const Value t97919[] = {Value(d_47364)}; invoke(t97918, NM(1878), SITE(64304), t97919, uint32_t(1)); }); }); set(self, NM(633), t97920, SITE(64305)); t97920; }));
if (!truthy(P14_47365)) {
{
(void)({ const double t97921 = (num(ts_47363) - num(get(self, NM(122), SITE(64306)))); set(self, NM(2413), Value(t97921), SITE(64307)); t97921; });
return ({ const Value t97922 = ts_47363; set(self, NM(122), t97922, SITE(64308)); t97922; });
}
}
}
}
double n3_47366 = Jround((d_47364 / num(P14_47365)));
if (((n3_47366 < 1.0) || ({ double t97924 = std::fabs((d_47364 - ({ double t97923 = n3_47366; (t97923 * num(P14_47365)); }))); (t97924 > ((0.22 * num(P14_47365)) + 0.6)); }))) {
{
({ const Value t97925 = self; const Value t97927 = get(t97925, NM(895), SITE(64309)); const double t97928 = (num(t97927) + 1.0); set(t97925, NM(895), Value(t97928), SITE(64310)); t97928; });
if (less(get(self, NM(895), SITE(64311)), Value(6.0), 1)) {
{
(void)({ const double t97929 = 0.0; set(self, NM(633), Value(t97929), SITE(64312)); t97929; });
(void)({ const Value t97930 = Value(array()); set(self, NM(457), t97930, SITE(64313)); t97930; });
(void)({ const double t97931 = 0.0; set(self, NM(895), Value(t97931), SITE(64314)); t97931; });
}
}
(void)(n3_47366 = Jmax(1.0, n3_47366));
}
} else {
{
(void)({ const double t97932 = Jmax(0.0, (num(get(self, NM(895), SITE(64315))) - 0.5)); set(self, NM(895), Value(t97932), SITE(64316)); t97932; });
(void)({ const Value t97933 = self; const Value t97935 = get(t97933, NM(633), SITE(64317)); const Value t97936 = add(t97935, Value(({ double t97938 = (({ double t97937 = (d_47364 / n3_47366); (t97937 - num(P14_47365)); }) * 0.03); (t97938 / n3_47366); }))); set(t97933, NM(633), t97936, SITE(64318)); t97936; });
}
}
Value to_47367 = ({ Value t97940 = get(self, NM(122), SITE(64319)); add(t97940, Value(({ double t97939 = n3_47366; (t97939 * num(P14_47365)); }))); }); double e_47368 = (num(ts_47363) - num(to_47367));
if ((std::fabs(e_47368) > Jmax(6.0, (0.8 * num(P14_47365))))) {
(void)(to_47367 = ts_47363);
} else {
(void)(to_47367 = add(to_47367, Value((e_47368 * 0.06))));
}
(void)({ const double t97942 = Jmax(0.0, ({ Value t97941 = to_47367; (num(t97941) - num(get(self, NM(122), SITE(64320)))); })); set(self, NM(2413), Value(t97942), SITE(64321)); t97942; });
return ({ const Value t97943 = to_47367; set(self, NM(122), t97943, SITE(64322)); t97943; });
}
// function 9958
Value w7066(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48070 = c.fn->held_()[0]; const Value G16_48071 = c.fn->held_()[1]; const Value world_48069 = c.fn->held_()[2]; const Value key7_48073 = c.fn->held_()[3]; const Value n3_48072 = c.fn->held_()[4];  Value __48075 = c[0]; Value e_48076 = c[1]; 
double a2_48077 = std::ceil((num(add(get(t_48070, NM(77), SITE(65315)), Value(170.0))) / num(G16_48071))); double b_48078 = std::floor(((num(get(t_48070, NM(75), SITE(65316))) - 190.0) / num(G16_48071)));
return Value(std::floor((a2_48077 + (((b_48078 - a2_48077) * num(({ Value t99219 = add(e_48076, Value(0.2)); add(t99219, Value((0.6 * num(({ const Value t99218[] = {get(world_48069, NM(106), SITE(65317)), add(Value(1990.0), e_48076), key7_48073, Value(double(i32(num(get(t_48070, NM(77), SITE(65318)))) | i32(0.0)))}; call(G.hash_226, undefined, t99218, uint32_t(4)); }))))); }))) / num(n3_48072)))));
}
// workOf 10193
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value name_48118 = c[0]; Value sh3_48119 = c[1]; 
Value w_48120 = ({ const Value t99263 = G.store_377; ({ const Value t99264[] = {sh3_48119}; invoke(t99263, NM(176), SITE(65332), t99264, uint32_t(1)); }); });
if (({ Value t99265 = w_48120; equal(t99265, ({ 0.0; undefined; })); })) {
{
double s2_48121 = 0.0;
Value l_48122 = (truthy(get(sh3_48119, NM(208), SITE(65335))) ? ({ const Value t99266 = get(sh3_48119, NM(208), SITE(65333)); ({ const Value t99267[] = {Value((-1.0))}; invoke(t99266, NM(53), SITE(65334), t99267, uint32_t(1)); }); }) : sh3_48119);
for (Walk t99268(l_48122); t99268.next();) { Value p_48123 = t99268.now();
(void)(s2_48121 = Jmod(({ double t99270 = ({ double t99269 = (s2_48121 * 31.0); (t99269 + std::fabs(double(i32((num(element(p_48123, 0.0)) * 997.0)) | i32(0.0)))); }); (t99270 + double(i32((num(element(p_48123, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t99271 = G.store_377; ({ const Value t99272[] = {sh3_48119, (w_48120 = ({ Value t99275 = ({ const Value t99273 = name_48118; ({ const Value t99274[] = {regex(TX(6459), ""), TX(2)}; invoke(t99273, NM(1537), SITE(65336), t99274, uint32_t(2)); }); }); f85(t99275, sh3_48119, s2_48121); }))}; invoke(t99271, NM(179), SITE(65337), t99272, uint32_t(2)); }); });
}
}
return w_48120;
}
// function 11959
Value w7175(const Call& c) { (void)c;   const Value l_48627 = c.fn->held_()[0]; const Value g_48628 = c.fn->held_()[1]; const Value go4_48624 = c.fn->held_()[2]; const double up6_48626 = num(c.fn->held_()[3]);  Value j_48629 = c[0]; 
Value a2_48630 = element(l_48627, j_48629); Value b_48631 = element(g_48628, j_48629); Value m3_48632 = ({ const Value t100404 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100405[] = {Value(function(w7176, "", 1, {a2_48630, b_48631, go4_48624}, 2))}; invoke(t100404, NM(16), SITE(66169), t100405, uint32_t(1)); }); }); Value n3_48633 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t100406 = m3_48632; ({ const Value t100407[] = {Value(function(w7177, "", 2, {n3_48633, Value(up6_48626)}, 2))}; invoke(t100406, NM(16), SITE(66170), t100407, uint32_t(1)); }); });
}
// function 12344
Value w7215(const Call& c) { (void)c;     Value __48850 = c[0]; Value e_48851 = c[1]; 
return listed({Value((14.0 + (num(e_48851) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// before 12827
Value w7260(const Call& c) { Globals& G = *now_; (void)c;     Value K_49053 = c[0]; Value i_49054 = c[1]; Value z_49055 = c[2]; Value wide4_49056 = c[3]; Value more7_49057 = c[4]; 
double m3_49058 = ({ Value t101381 = get(K_49053, NM(181), SITE(66775)); (num(t101381) / num(add(z_49055, get(K_49053, NM(285), SITE(66776))))); }); Value mat5_49059 = ({ const Value t101382[] = {K_49053, z_49055}; call(G.matAt_513, undefined, t101382, uint32_t(2)); }); Value sd_49060 = get(i_49054, NM(106), SITE(66777));
{ Box* e_49061 = box(Value(0.0));
for (bool t101383 = false;; t101383 = true) { if (t101383) { e_49061 = box(e_49061->v); (e_49061->v = Value((num(e_49061->v) + 1.0)));
 } if (!({ Value t101384 = e_49061->v; less(t101384, Value((num(wide4_49056) / 13.0)), 0); })) break;
{
double X_49062 = ({ double t101388 = ({ double t101386 = ({ Value t101385 = get(i_49054, NM(77), SITE(66778)); (num(t101385) - (num(wide4_49056) / 2.0)); }); (t101386 + (num(add(e_49061->v, Value(0.5))) * 13.0)); }); (t101388 + (3.0 * num(({ const Value t101387[] = {sd_49060, e_49061->v, Value(41.0)}; call(G.hash_226, undefined, t101387, uint32_t(3)); })))); });
if (less(({ const Value t101389[] = {sd_49060, e_49061->v, Value(42.0)}; call(G.hash_226, undefined, t101389, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_49063 = f126(K_49053, made(SHAPE(33), {({ const Value t101390 = K_49053; ({ const Value t101391[] = {Value(X_49062), z_49055}; invoke(t101390, NM(296), SITE(66779), t101391, uint32_t(2)); }); }), add(({ const Value t101392 = K_49053; ({ const Value t101393[] = {({ const Value t101394 = get(K_49053, NM(78), SITE(66780)); ({ const Value t101395[] = {Value(X_49062), z_49055}; invoke(t101394, NM(53), SITE(66781), t101395, uint32_t(2)); }); }), z_49055}; invoke(t101392, NM(297), SITE(66782), t101393, uint32_t(2)); }); }), Value(1.0)), Value(m3_49058), mat5_49059, ({ const Value t101396 = K_49053; ({ const Value t101397[] = {get(K_49053, NM(48), SITE(66783)), Value(0.5)}; invoke(t101396, NM(233), SITE(66784), t101397, uint32_t(2)); }); }), Value(function(w7261, "r", 1, {sd_49060, Value(reinterpret_cast<uint64_t>(e_49061), 0)}, 2))}), undefined);
if ((({ Value t101400 = ({ const Value t101398 = P14_49063; ({ const Value t101399[] = {Value(0.0)}; invoke(t101398, NM(83), SITE(66785), t101399, uint32_t(1)); }); }); less(t101400, Value((num(get(get(K_49053, NM(82), SITE(66786)), NM(7), SITE(66787))) - 50.0)), 0); }) || ({ Value t101403 = ({ const Value t101401 = P14_49063; ({ const Value t101402[] = {Value(0.0)}; invoke(t101401, NM(83), SITE(66788), t101402, uint32_t(1)); }); }); less(t101403, add(get(K_49053, NM(300), SITE(66789)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t101404[] = {sd_49060, e_49061->v, Value(43.0)}; call(G.hash_226, undefined, t101404, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t101405 = P14_49063; ({ const Value t101406[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t101407[] = {sd_49060, e_49061->v, Value(44.0)}; call(G.hash_226, undefined, t101407, uint32_t(3)); }))))), TX(82), Value(double(i32(num(e_49061->v)) & i32(7.0)))}; invoke(t101405, NM(261), SITE(66790), t101406, uint32_t(5)); }); });
} else {
{
(void)({ const Value t101408 = P14_49063; ({ const Value t101409[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101408, NM(246), SITE(66791), t101409, uint32_t(3)); }); });
(void)({ const Value t101410 = P14_49063; ({ const Value t101411[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101410, NM(82), SITE(66792), t101411, uint32_t(5)); }); });
(void)({ const Value t101412 = P14_49063; ({ const Value t101413[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t101412, NM(257), SITE(66793), t101413, uint32_t(6)); }); });
(void)({ const Value t101414 = P14_49063; ({ const Value t101415[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_394, Value(0.3), Value(0.4)}; invoke(t101414, NM(259), SITE(66794), t101415, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_49053, NM(171), SITE(66795)), NM(352), SITE(66796)), Value((-16.0)), 1) || less(get(K_49053, NM(102), SITE(66797)), Value(17.0), 1))) {
{ double e_49065 = 0.0;
for (; ({ double t101417 = e_49065; (t101417 < (num(wide4_49056) / 9.0)); }); (e_49065 = (e_49065 + 1.0))) {
{
Value v_49066 = ({ const Value t101418[] = {K_49053, Value((14.0 + (8.0 * num(({ const Value t101419[] = {sd_49060, Value(e_49065), Value(45.0)}; call(G.hash_226, undefined, t101419, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t101420[] = {sd_49060, Value(e_49065), Value(46.0)}; call(G.hash_226, undefined, t101420, uint32_t(3)); })) * 2.0))}; call(G.toFro_401, undefined, t101418, uint32_t(4)); }); double go4_49067 = Jmod(e_49065, 3.0); Value X_49068 = ({ double t101423 = ({ double t101422 = ({ Value t101421 = get(i_49054, NM(77), SITE(66798)); (num(t101421) - (num(wide4_49056) / 2.0)); }); (t101422 + ((e_49065 + 0.5) * 9.0)); }); add(Value(t101423), (truthy(go4_49067) ? get(v_49066, NM(7), SITE(66799)) : Value(0.0))); });
(void)({ const Value t101424 = K_49053; ({ const Value t101425[] = {X_49068, Value(({ double t101427 = (num(z_49055) - 2.0); (t101427 - (2.0 * num(({ const Value t101426[] = {sd_49060, Value(e_49065), Value(47.0)}; call(G.hash_226, undefined, t101426, uint32_t(3)); })))); })), ({ Obj* t101428 = object(4); copyInto(t101428, ({ const Value t101429 = K_49053; ({ const Value t101430[] = {Value(double(i32(num(add(sd_49060, Value((e_49065 * 7.0))))) & i32(4095.0)))}; invoke(t101429, NM(353), SITE(66800), t101430, uint32_t(1)); }); })); t101428->put(NM(114), get(v_49066, NM(114), SITE(66801))); t101428->put(NM(111), (truthy(go4_49067) ? get(v_49066, NM(80), SITE(66802)) : ({ 0.0; undefined; }))); t101428->put(NM(57), ({ const Value t101432 = ({ Value t101431 = listed({Value(0.0), TX(321), TX(2098), Value(0.0), TX(623)}); element(t101431, Jmod(e_49065, 5.0)); }); truthy(t101432) ? t101432 : ({ 0.0; undefined; }); })); Value{t101428}; })}; invoke(t101424, NM(125), SITE(66803), t101425, uint32_t(3)); }); });
}
} }
}
(void)({ Value t101434; t101434 = ({ const Value t101435 = more7_49057; if (t101435.none()) goto L101433; ({ const Value t101436[] = {Value((num(z_49055) - 5.0))}; call(t101435, undefined, t101436, uint32_t(1)); }); }); L101433: t101434; });
return undefined;
}
// archbridge 12885
Value w7270(const Call& c) { Globals& G = *now_; (void)c;     Value K_49094 = c[0]; Value i_49095 = c[1]; Value T4_49096 = c[2]; 
Value R3_49097 = ({ const Value t101503[] = {K_49094}; call(G.wet_526, undefined, t101503, uint32_t(1)); });
if ((!truthy(R3_49097) || ({ Value t101506 = ({ const Value t101504 = get(K_49094, NM(78), SITE(66852)); ({ const Value t101505[] = {get(i_49095, NM(77), SITE(66853)), Value(150.0)}; invoke(t101504, NM(53), SITE(66854), t101505, uint32_t(2)); }); }); less(t101506, get(R3_49097, NM(422), SITE(66855)), 1); }))) {
return undefined;
}
const Value t101507 = K_49094; needObject(t101507); Value c2_49098 = get(t101507, NM(128), SITE(66856)); Value L3_49099 = get(t101507, NM(171), SITE(66857)); Value B12_49100 = add(({ const Value t101508[] = {get(K_49094, NM(119), SITE(66858)), get(i_49095, NM(77), SITE(66859))}; call(G.far2_477, undefined, t101508, uint32_t(2)); }), Value(6.0)); double z0_49101 = 80.0; double wide4_49102 = 24.0; Value H6_49103 = add(get(R3_49097, NM(422), SITE(66860)), Value(12.0)); Value mat5_49104 = ({ const Value t101509[] = {K_49094, Value(130.0)}; call(G.matAt_513, undefined, t101509, uint32_t(2)); }); Value steel_49105 = ({ const Value t101510[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_49104, undefined, t101510, uint32_t(1)); }); Value dark5_49106 = ({ const Value t101511[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_49104, undefined, t101511, uint32_t(1)); }); Value stone2_49107 = ({ const Value t101512[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_49104, undefined, t101512, uint32_t(1)); }); Value deckq_49108 = ({ const Value t101513[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_49104, undefined, t101513, uint32_t(1)); }); double x02_49111 = (num(get(i_49095, NM(77), SITE(66861))) - (wide4_49102 / 2.0)); Value x12_49112 = add(get(i_49095, NM(77), SITE(66862)), Value((wide4_49102 / 2.0)));
if ((({ double t101515 = ({ Value t101514 = element(f7271(x12_49112, H6_49103, Value(z0_49101), K_49094), 0.0); Jmax(num(t101514), num(element(f7271(x12_49112, H6_49103, B12_49100, K_49094), 0.0))); }); (t101515 < (num(get(get(K_49094, NM(82), SITE(66863)), NM(7), SITE(66864))) - 60.0)); }) || ({ double t101517 = ({ Value t101516 = element(f7271(Value(x02_49111), H6_49103, Value(z0_49101), K_49094), 0.0); Jmin(num(t101516), num(element(f7271(Value(x02_49111), H6_49103, B12_49100, K_49094), 0.0))); }); less(Value(t101517), add(get(K_49094, NM(300), SITE(66865)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_49113 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_49115 = 14.0;
Value near__49117 = (({ Value t101522 = ({ const Value t101518 = K_49094; ({ const Value t101519[] = {get(i_49095, NM(77), SITE(66866)), Value(130.0)}; invoke(t101518, NM(296), SITE(66867), t101519, uint32_t(2)); }); }); less(t101522, ({ const Value t101520 = K_49094; ({ const Value t101521[] = {get(K_49094, NM(77), SITE(66868)), Value(130.0)}; invoke(t101520, NM(296), SITE(66869), t101521, uint32_t(2)); }); }), 1); }) ? Value(x02_49111) : x12_49112); Value far__49118 = (equal(near__49117, Value(x02_49111)) ? x12_49112 : Value(x02_49111));
for (Walk t101523(listed({element(cut3_49113, 2.0), element(cut3_49113, 1.0)})); t101523.next();) { Value u_49145 = t101523.now();
{
Value z_49146 = f7274(u_49145, z0_49101, B12_49100);
(void)f7272(listed({({ double t101524 = (num(get(R3_49097, NM(422), SITE(66870))) - 1.0); f7271(Value((x02_49111 - 2.0)), Value(t101524), add(z_49146, Value(4.0)), K_49094); }), ({ double t101525 = (num(H6_49103) - 2.0); f7271(Value((x02_49111 - 2.0)), Value(t101525), add(z_49146, Value(4.0)), K_49094); }), ({ Value t101526 = add(x12_49112, Value(2.0)); double t101527 = (num(H6_49103) - 2.0); f7271(t101526, Value(t101527), add(z_49146, Value(4.0)), K_49094); }), ({ Value t101528 = add(x12_49112, Value(2.0)); double t101529 = (num(get(R3_49097, NM(422), SITE(66871))) - 1.0); f7271(t101528, Value(t101529), add(z_49146, Value(4.0)), K_49094); })}), stone2_49107, undefined, c2_49098, K_49094);
(void)({ Value t101535 = listed({({ double t101530 = (num(get(R3_49097, NM(422), SITE(66872))) - 1.0); f7271(near__49117, Value(t101530), Value((num(z_49146) - 4.0)), K_49094); }), ({ double t101531 = (num(H6_49103) - 2.0); f7271(near__49117, Value(t101531), Value((num(z_49146) - 4.0)), K_49094); }), ({ double t101532 = (num(H6_49103) - 2.0); f7271(near__49117, Value(t101532), add(z_49146, Value(4.0)), K_49094); }), ({ double t101533 = (num(get(R3_49097, NM(422), SITE(66873))) - 1.0); f7271(near__49117, Value(t101533), add(z_49146, Value(4.0)), K_49094); })}); f7272(t101535, ({ const Value t101534[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_49104, undefined, t101534, uint32_t(1)); }), undefined, c2_49098, K_49094); });
(void)f7272(listed({({ double t101536 = (num(get(R3_49097, NM(422), SITE(66874))) - 1.0); f7271(Value((x02_49111 - 2.0)), Value(t101536), Value((num(z_49146) - 4.0)), K_49094); }), ({ double t101537 = (num(H6_49103) - 2.0); f7271(Value((x02_49111 - 2.0)), Value(t101537), Value((num(z_49146) - 4.0)), K_49094); }), ({ Value t101538 = add(x12_49112, Value(2.0)); double t101539 = (num(H6_49103) - 2.0); f7271(t101538, Value(t101539), Value((num(z_49146) - 4.0)), K_49094); }), ({ Value t101540 = add(x12_49112, Value(2.0)); double t101541 = (num(get(R3_49097, NM(422), SITE(66875))) - 1.0); f7271(t101540, Value(t101541), Value((num(z_49146) - 4.0)), K_49094); })}), stone2_49107, undefined, c2_49098, K_49094);
}
}
(void)f7275(far__49118, dark5_49106, 1.0, cut3_49113, N8_49115, H6_49103, c2_49098, z0_49101, B12_49100, K_49094);
(void)({ Value t101544 = listed({f7271(Value(x02_49111), Value((num(H6_49103) - 2.0)), Value(z0_49101), K_49094), f7271(Value(x02_49111), Value((num(H6_49103) - 2.0)), B12_49100, K_49094), f7271(x12_49112, Value((num(H6_49103) - 2.0)), B12_49100, K_49094), f7271(x12_49112, Value((num(H6_49103) - 2.0)), Value(z0_49101), K_49094)}); f7272(t101544, ({ const Value t101542 = K_49094; ({ const Value t101543[] = {G.BLACK2_395, Value(0.35)}; invoke(t101542, NM(233), SITE(66876), t101543, uint32_t(2)); }); }), Value(false), c2_49098, K_49094); });
(void)f7272(listed({f7271(near__49117, Value((num(H6_49103) - 2.2)), Value(z0_49101), K_49094), f7271(near__49117, Value((num(H6_49103) - 2.2)), B12_49100, K_49094), f7271(near__49117, H6_49103, B12_49100, K_49094), f7271(near__49117, H6_49103, Value(z0_49101), K_49094)}), deckq_49108, undefined, c2_49098, K_49094);
{
double len2_49147 = 70.0; double way3_49148 = ((num(B12_49100) - z0_49101) + (len2_49147 * 2.0)); double t_49149 = Jmod(num(({ double t101545 = (num(get(K_49094, NM(123), SITE(66877))) * 9.0); add(Value(t101545), get(i_49095, NM(106), SITE(66878))); })), (way3_49148 * 2.0)); double dir_49150 = ((t_49149 < way3_49148) ? 1.0 : (-1.0)); double a2_49151 = ((dir_49150 > 0.0) ? ((z0_49101 - len2_49147) + t_49149) : (num(add(B12_49100, Value(len2_49147))) - (t_49149 - way3_49148))); Value za_49152 = ({ const Value t101546[] = {Value(a2_49151), Value(z0_49101), B12_49100}; call(G.clamp4_222, undefined, t101546, uint32_t(3)); }); Value zb_49153 = ({ const Value t101547[] = {Value((a2_49151 + len2_49147)), Value(z0_49101), B12_49100}; call(G.clamp4_222, undefined, t101547, uint32_t(3)); }); Value X_49154 = get(i_49095, NM(77), SITE(66879));
if (((num(zb_49153) - num(za_49152)) > 2.0)) {
{
(void)({ Value t101549 = listed({f7271(X_49154, H6_49103, za_49152, K_49094), f7271(X_49154, add(H6_49103, Value(3.7)), za_49152, K_49094), f7271(X_49154, add(H6_49103, Value(3.7)), zb_49153, K_49094), f7271(X_49154, H6_49103, zb_49153, K_49094)}); f7272(t101549, ({ const Value t101548[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_49104, undefined, t101548, uint32_t(1)); }), undefined, c2_49098, K_49094); });
Value w_49155 = Value(array());
{ Value z_49156 = add(za_49152, Value(3.0));
for (; ({ Value t101551 = z_49156; less(t101551, Value((num(zb_49153) - 3.0)), 0); }); (void)(z_49156 = add(z_49156, Value(6.0)))) {
(void)({ const Value t101552 = w_49155; ({ const Value t101553[] = {listed({({ Value t101554 = add(H6_49103, Value(1.7)); f7271(X_49154, t101554, z_49156, K_49094); }), ({ Value t101555 = add(H6_49103, Value(2.9)); f7271(X_49154, t101555, z_49156, K_49094); }), ({ Value t101556 = add(H6_49103, Value(2.9)); f7271(X_49154, t101556, add(z_49156, Value(4.0)), K_49094); }), ({ Value t101557 = add(H6_49103, Value(1.7)); f7271(X_49154, t101557, add(z_49156, Value(4.0)), K_49094); })})}; invoke(t101552, NM(2), SITE(66880), t101553, uint32_t(1)); }); });
} }
for (Walk t101558(w_49155); t101558.next();) { Value q2_49157 = t101558.now();
(void)f7272(q2_49157, ({ const Value t101559 = K_49094; ({ const Value t101560[] = {({ const Value t101561 = K_49094; ({ const Value t101562[] = {({ const Value t101563 = L3_49099; ({ const Value t101564[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t101563, NM(267), SITE(66881), t101564, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101565 = L3_49099; ({ const Value t101566[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101565, NM(101), SITE(66882), t101566, uint32_t(4)); }); }))))}; invoke(t101561, NM(234), SITE(66883), t101562, uint32_t(3)); }); })}; invoke(t101559, NM(233), SITE(66884), t101560, uint32_t(1)); }); }), Value(false), c2_49098, K_49094);
}
}
}
}
(void)f7275(near__49117, steel_49105, 1.4, cut3_49113, N8_49115, H6_49103, c2_49098, z0_49101, B12_49100, K_49094);
if (less(get(L3_49099, NM(203), SITE(66885)), Value(0.02), 1)) {
{ double e_49158 = 0.0;
for (; (e_49158 <= 24.0); (e_49158 = (e_49158 + 1.0))) {
{
Value z_49159 = f7274(Value((e_49158 / 24.0)), z0_49101, B12_49100); const Value t101568 = listOf(f7271(near__49117, add(H6_49103, Value(1.4)), z_49159, K_49094)); Value x_49160 = element(t101568, 0.0); Value y_49161 = element(t101568, 1.0); Value r_49162 = ({ const Value t101569[] = {Value(((70.0 / num(z_49159)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_222, undefined, t101569, uint32_t(3)); });
(void)({ const Value t101574 = ({ const Value t101570 = K_49094; ({ const Value t101571[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t101572 = L3_49099; ({ const Value t101573[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101572, NM(101), SITE(66886), t101573, uint32_t(4)); }); }))))}; invoke(t101570, NM(233), SITE(66887), t101571, uint32_t(2)); }); }); set(c2_49098, NM(25), t101574, SITE(66888)); t101574; });
(void)({ const Value t101575 = c2_49098; ({ const Value t101576[] = {Value((num(x_49160) - (num(r_49162) / 2.0))), Value((num(y_49161) - (num(r_49162) / 2.0))), r_49162, r_49162}; invoke(t101575, NM(44), SITE(66889), t101576, uint32_t(4)); }); });
}
} }
}
double zr_49119 = (z0_49101 - 3.0);
(void)({ Value t101578 = listed({f7271(Value(x02_49111), H6_49103, Value(zr_49119), K_49094), f7271(Value((x02_49111 - 96.0)), add(get(R3_49097, NM(422), SITE(66890)), Value(4.0)), Value(zr_49119), K_49094), f7271(Value((x02_49111 - 96.0)), Value((num(get(R3_49097, NM(422), SITE(66891))) - 1.0)), Value(zr_49119), K_49094), f7271(Value(x02_49111), Value((num(get(R3_49097, NM(422), SITE(66892))) - 1.0)), Value(zr_49119), K_49094)}); f7272(t101578, ({ const Value t101577[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_49104, undefined, t101577, uint32_t(1)); }), undefined, c2_49098, K_49094); });
for (Walk t101579(listed({x12_49112, Value(x02_49111)})); t101579.next();) { Value X_49163 = t101579.now();
{
Value P14_49164 = f126(K_49094, made(SHAPE(33), {({ const Value t101580 = K_49094; ({ const Value t101581[] = {X_49163, Value((z0_49101 - 2.0))}; invoke(t101580, NM(296), SITE(66893), t101581, uint32_t(2)); }); }), ({ const Value t101582 = K_49094; ({ const Value t101583[] = {H6_49103, Value((z0_49101 - 2.0))}; invoke(t101582, NM(297), SITE(66894), t101583, uint32_t(2)); }); }), Value(({ Value t101584 = get(K_49094, NM(181), SITE(66895)); (num(t101584) / num(add(Value((z0_49101 - 2.0)), get(K_49094, NM(285), SITE(66896))))); })), mat5_49104, ({ const Value t101585 = K_49094; ({ const Value t101586[] = {get(K_49094, NM(48), SITE(66897)), Value(0.6)}; invoke(t101585, NM(233), SITE(66898), t101586, uint32_t(2)); }); }), get(T4_49096, NM(126), SITE(66899))}), undefined);
(void)({ const Value t101587 = P14_49164; ({ const Value t101588[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t101587, NM(82), SITE(66900), t101588, uint32_t(5)); }); });
(void)({ const Value t101589 = P14_49164; ({ const Value t101590[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t101591 = P14_49164; ({ const Value t101592[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t101591, NM(249), SITE(66901), t101592, uint32_t(1)); }); })}; invoke(t101589, NM(245), SITE(66902), t101590, uint32_t(2)); }); });
(void)({ const Value t101593 = P14_49164; ({ const Value t101594[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_49095, NM(106), SITE(66903)))) & i32(511.0))), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101593, NM(254), SITE(66904), t101594, uint32_t(10)); }); });
}
}
{
Value l_49165 = Value(array());
{ double e_49166 = 0.0;
for (; (e_49166 < 7.0); (e_49166 = (e_49166 + 1.0))) {
{
double a2_49167 = ((x02_49111 - 12.0) - (e_49166 * 11.0)); double h4_49168 = (num(({ const Value t101596[] = {H6_49103, add(get(R3_49097, NM(422), SITE(66905)), Value(4.0)), Value((((e_49166 * 11.0) + 9.0) / 93.0))}; call(G.mix3_223, undefined, t101596, uint32_t(3)); })) - 2.4); Value f0_49169 = ({ const Value t101597 = get(K_49094, NM(78), SITE(66906)); ({ const Value t101598[] = {Value(a2_49167), Value(zr_49119)}; invoke(t101597, NM(53), SITE(66907), t101598, uint32_t(2)); }); });
if (((h4_49168 - num(f0_49169)) > 2.6)) {
(void)({ const Value t101599 = l_49165; ({ const Value t101600[] = {listed({Value(a2_49167), f0_49169, Value(h4_49168)})}; invoke(t101599, NM(2), SITE(66908), t101600, uint32_t(1)); }); });
}
}
} }
for (Walk t101601(l_49165); t101601.next();) { const Value t101602 = listOf(t101601.now()); Value a2_49170 = element(t101602, 0.0); Value f0_49171 = element(t101602, 1.0); Value h4_49172 = element(t101602, 2.0);
{
(void)({ const Value t101603 = c2_49098; invoke(t101603, NM(159), SITE(66909), nullptr, uint32_t(0)); });
(void)({ const Value t101604 = c2_49098; ({ Arr* t101605 = array(1); spread(t101605, f7271(Value((num(a2_49170) - 3.4)), f0_49171, Value(zr_49119), K_49094)); const Value t101605r = invoke(t101604, NM(166), SITE(66910), t101605->a, uint32_t(t101605->n)); keep(t101605); t101605r; }); });
(void)({ const Value t101606 = c2_49098; ({ Arr* t101607 = array(1); spread(t101607, ({ double t101608 = (num(a2_49170) - 3.4); f7271(Value(t101608), Value((num(add(f0_49171, h4_49172)) / 2.0)), Value(zr_49119), K_49094); })); const Value t101607r = invoke(t101606, NM(165), SITE(66911), t101607->a, uint32_t(t101607->n)); keep(t101607); t101607r; }); });
(void)({ const Value t101609 = c2_49098; ({ Arr* t101610 = array(2); spread(t101610, f7271(Value((num(a2_49170) - 3.0)), h4_49172, Value(zr_49119), K_49094)); spread(t101610, f7271(a2_49170, h4_49172, Value(zr_49119), K_49094)); const Value t101610r = invoke(t101609, NM(212), SITE(66912), t101610->a, uint32_t(t101610->n)); keep(t101610); t101610r; }); });
(void)({ const Value t101611 = c2_49098; ({ Arr* t101612 = array(2); spread(t101612, f7271(add(a2_49170, Value(3.0)), h4_49172, Value(zr_49119), K_49094)); spread(t101612, ({ Value t101613 = add(a2_49170, Value(3.4)); f7271(t101613, Value((num(add(f0_49171, h4_49172)) / 2.0)), Value(zr_49119), K_49094); })); const Value t101612r = invoke(t101611, NM(212), SITE(66913), t101612->a, uint32_t(t101612->n)); keep(t101612); t101612r; }); });
(void)({ const Value t101614 = c2_49098; ({ Arr* t101615 = array(1); spread(t101615, f7271(add(a2_49170, Value(3.4)), f0_49171, Value(zr_49119), K_49094)); const Value t101615r = invoke(t101614, NM(165), SITE(66914), t101615->a, uint32_t(t101615->n)); keep(t101615); t101615r; }); });
(void)({ const Value t101616 = c2_49098; invoke(t101616, NM(164), SITE(66915), nullptr, uint32_t(0)); });
(void)({ const Value t101618 = ({ const Value t101617[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_49104, undefined, t101617, uint32_t(1)); }); set(c2_49098, NM(25), t101618, SITE(66916)); t101618; });
(void)({ const Value t101619 = c2_49098; invoke(t101619, NM(161), SITE(66917), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 13003
Value w7277(const Call& c) { Globals& G = *now_; (void)c;     Value K_49191 = c[0]; Value i_49192 = c[1]; Value T4_49193 = c[2]; 
Value P14_49194 = f126(K_49191, T4_49193, undefined); const Value t101728 = K_49191; needObject(t101728); Value c2_49195 = get(t101728, NM(128), SITE(66987)); Value L3_49196 = get(t101728, NM(171), SITE(66988)); double W8_49197 = 8.4; double D9_49198 = 13.0;
(void)({ const Value t101729 = P14_49194; ({ const Value t101730[] = {listed({listed({Value((-W8_49197)), Value(0.0)}), f7279(Value((-W8_49197)), 0.0, Value(f7278(Value(D9_49198)))), f7279(Value(W8_49197), 0.0, Value(f7278(Value(D9_49198)))), listed({Value(W8_49197), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t101729, NM(245), SITE(66989), t101730, uint32_t(2)); }); });
{
double u_49207 = f7278(Value(D9_49198)); const Value t101731 = listOf(f7279(Value((-W8_49197)), 0.0, Value(u_49207))); Value a2_49208 = element(t101731, 0.0); Value b_49209 = element(t101731, 1.0); const Value t101732 = listOf(f7279(Value(W8_49197), 0.0, Value(u_49207))); Value d_49210 = element(t101732, 0.0);
(void)({ const Value t101733 = P14_49194; ({ const Value t101734[] = {listed({listed({a2_49208, b_49209}), listed({a2_49208, add(b_49209, Value(4.0))}), listed({d_49210, add(b_49209, Value(4.0))}), listed({d_49210, b_49209})}), ({ const Value t101735 = K_49191; ({ const Value t101736[] = {get(get(K_49191, NM(171), SITE(66990)), NM(274), SITE(66991))}; invoke(t101735, NM(233), SITE(66992), t101736, uint32_t(1)); }); })}; invoke(t101733, NM(245), SITE(66993), t101734, uint32_t(2)); }); });
(void)({ const Value t101737 = P14_49194; ({ const Value t101738[] = {listed({listed({Value((-0.7)), b_49209}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_49209})}), ({ const Value t101739[] = {Value(0.86)}; call(G.stone_520, undefined, t101739, uint32_t(1)); })}; invoke(t101737, NM(245), SITE(66994), t101738, uint32_t(2)); }); });
(void)({ const Value t101740 = P14_49194; ({ const Value t101741[] = {Value((-0.35)), b_49209, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t101740, NM(82), SITE(66995), t101741, uint32_t(6)); }); });
for (Walk t101742(listed({Value((-1.35)), Value(0.55)})); t101742.next();) { Value q2_49211 = t101742.now();
{
(void)({ const Value t101743 = P14_49194; ({ const Value t101744[] = {q2_49211, b_49209, Value(0.9), Value((6.2 - num(b_49209))), ({ const Value t101745[] = {Value(0.94)}; call(G.stone_520, undefined, t101745, uint32_t(1)); })}; invoke(t101743, NM(82), SITE(66996), t101744, uint32_t(5)); }); });
(void)({ const Value t101746 = P14_49194; ({ const Value t101747[] = {add(q2_49211, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t101746, NM(82), SITE(66997), t101747, uint32_t(6)); }); });
(void)({ const Value t101748 = P14_49194; ({ const Value t101749[] = {listed({listed({q2_49211, Value(6.2)}), listed({add(q2_49211, Value(0.45)), Value(9.4)}), listed({add(q2_49211, Value(0.9)), Value(6.2)})}), ({ const Value t101750[] = {Value(0.8)}; call(G.stone_520, undefined, t101750, uint32_t(1)); })}; invoke(t101748, NM(245), SITE(66998), t101749, uint32_t(2)); }); });
}
}
}
{ double e_49212 = (D9_49198 - 1.0);
for (; (e_49212 >= 0.0); (e_49212 = (e_49212 - 1.0))) {
for (Walk t101752(listed({Value((-1.0)), Value(1.0)})); t101752.next();) { Value d_49213 = t101752.now();
{
double u0_49214 = f7278(Value(e_49212)); double u1_49215 = f7278(Value((e_49212 + 1.0))); double h4_49216 = (12.0 + (5.0 * num(({ const Value t101753[] = {get(i_49192, NM(106), SITE(66999)), Value(e_49212), add(d_49213, Value(2.0))}; call(G.hash_226, undefined, t101753, uint32_t(3)); })))); Value q2_49217 = ({ Value t101755 = G.TINTS_521; element(t101755, double(i32((num(({ const Value t101754[] = {get(i_49192, NM(106), SITE(67000)), Value(e_49212), add(d_49213, Value(5.0))}; call(G.hash_226, undefined, t101754, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_49218 = f7279(Value((num(d_49213) * W8_49197)), 0.0, Value(u0_49214)); Value B12_49219 = f7279(Value((num(d_49213) * W8_49197)), h4_49216, Value(u0_49214)); Value C5_49220 = f7279(Value((num(d_49213) * W8_49197)), h4_49216, Value(u1_49215)); Value E2_49221 = f7279(Value((num(d_49213) * W8_49197)), 0.0, Value(u1_49215));
(void)({ const Value t101756 = P14_49194; ({ const Value t101757[] = {listed({A3_49218, B12_49219, C5_49220, E2_49221}), q2_49217}; invoke(t101756, NM(245), SITE(67001), t101757, uint32_t(2)); }); });
(void)({ const Value t101758 = P14_49194; ({ const Value t101759[] = {listed({A3_49218, B12_49219, C5_49220, E2_49221}), Value((less(d_49213, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t101758, NM(250), SITE(67002), t101759, uint32_t(2)); }); });
Value s2_49222 = listed({({ double t101761 = (num(d_49213) * W8_49197); f7279(Value(t101761), 0.3, ({ const Value t101760[] = {Value(u0_49214), Value(u1_49215), Value(0.1)}; call(G.mix3_223, undefined, t101760, uint32_t(3)); })); }), ({ double t101763 = (num(d_49213) * W8_49197); f7279(Value(t101763), 3.2, ({ const Value t101762[] = {Value(u0_49214), Value(u1_49215), Value(0.1)}; call(G.mix3_223, undefined, t101762, uint32_t(3)); })); }), ({ double t101765 = (num(d_49213) * W8_49197); f7279(Value(t101765), 3.2, ({ const Value t101764[] = {Value(u0_49214), Value(u1_49215), Value(0.9)}; call(G.mix3_223, undefined, t101764, uint32_t(3)); })); }), ({ double t101767 = (num(d_49213) * W8_49197); f7279(Value(t101767), 0.3, ({ const Value t101766[] = {Value(u0_49214), Value(u1_49215), Value(0.9)}; call(G.mix3_223, undefined, t101766, uint32_t(3)); })); })});
(void)({ const Value t101768 = P14_49194; ({ const Value t101769[] = {s2_49222, ({ const Value t101770 = K_49191; ({ const Value t101771[] = {({ const Value t101772 = K_49191; ({ const Value t101773[] = {({ const Value t101774 = L3_49196; ({ const Value t101775[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101774, NM(267), SITE(67003), t101775, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t101778 = (0.85 * num(({ const Value t101776 = L3_49196; ({ const Value t101777[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101776, NM(101), SITE(67004), t101777, uint32_t(4)); }); }))); (t101778 * ((less(get(K_49191, NM(102), SITE(67005)), Value(21.5), 1) || less(get(K_49191, NM(102), SITE(67006)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t101772, NM(234), SITE(67007), t101773, uint32_t(3)); }); })}; invoke(t101770, NM(233), SITE(67008), t101771, uint32_t(1)); }); }), Value((e_49212 < 4.0))}; invoke(t101768, NM(245), SITE(67009), t101769, uint32_t(3)); }); });
(void)({ const Value t101779 = P14_49194; ({ const Value t101780[] = {listed({({ double t101782 = (num(d_49213) * W8_49197); f7279(Value(t101782), 3.3, ({ const Value t101781[] = {Value(u0_49214), Value(u1_49215), Value(0.06)}; call(G.mix3_223, undefined, t101781, uint32_t(3)); })); }), ({ double t101784 = (num(d_49213) * W8_49197); f7279(Value(t101784), 4.0, ({ const Value t101783[] = {Value(u0_49214), Value(u1_49215), Value(0.06)}; call(G.mix3_223, undefined, t101783, uint32_t(3)); })); }), ({ double t101786 = (num(d_49213) * W8_49197); f7279(Value(t101786), 4.0, ({ const Value t101785[] = {Value(u0_49214), Value(u1_49215), Value(0.94)}; call(G.mix3_223, undefined, t101785, uint32_t(3)); })); }), ({ double t101788 = (num(d_49213) * W8_49197); f7279(Value(t101788), 3.3, ({ const Value t101787[] = {Value(u0_49214), Value(u1_49215), Value(0.94)}; call(G.mix3_223, undefined, t101787, uint32_t(3)); })); })}), ({ Value t101789 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t101789, Jmod(num(add(add(Value((e_49212 * 2.0)), d_49213), Value(7.0))), 5.0)); }), Value(false)}; invoke(t101779, NM(245), SITE(67010), t101780, uint32_t(3)); }); });
if ((e_49212 < 6.0)) {
{ double f3_49223 = 0.0;
for (; (f3_49223 < 3.0); (f3_49223 = (f3_49223 + 1.0))) {
{ double k_49224 = 0.0;
for (; (k_49224 < 2.0); (k_49224 = (k_49224 + 1.0))) {
{
Value g_49225 = ({ const Value t101792[] = {Value(u0_49214), Value(u1_49215), Value((0.2 + (k_49224 * 0.42)))}; call(G.mix3_223, undefined, t101792, uint32_t(3)); }); Value g2_49226 = ({ const Value t101793[] = {Value(u0_49214), Value(u1_49215), Value((0.4 + (k_49224 * 0.42)))}; call(G.mix3_223, undefined, t101793, uint32_t(3)); }); double y_49227 = (5.0 + (f3_49223 * 3.0));
if (((y_49227 + 1.8) > h4_49216)) {
continue;
}
(void)({ const Value t101794 = P14_49194; ({ const Value t101795[] = {listed({f7279(Value((num(d_49213) * W8_49197)), y_49227, g_49225), f7279(Value((num(d_49213) * W8_49197)), (y_49227 + 1.7), g_49225), f7279(Value((num(d_49213) * W8_49197)), (y_49227 + 1.7), g2_49226), f7279(Value((num(d_49213) * W8_49197)), y_49227, g2_49226)}), ({ const Value t101796 = K_49191; ({ const Value t101797[] = {({ const Value t101798 = K_49191; ({ const Value t101799[] = {({ const Value t101800 = L3_49196; ({ const Value t101801[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t101800, NM(267), SITE(67011), t101801, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t101802 = L3_49196; ({ const Value t101803[] = {({ const Value t101804[] = {get(i_49192, NM(106), SITE(67012)), Value(e_49212), Value(f3_49223)}; call(G.hash_226, undefined, t101804, uint32_t(3)); }), ({ const Value t101805[] = {get(i_49192, NM(106), SITE(67013)), Value(e_49212), Value((f3_49223 + 4.0))}; call(G.hash_226, undefined, t101805, uint32_t(3)); })}; invoke(t101802, NM(269), SITE(67014), t101803, uint32_t(2)); }); }))))}; invoke(t101798, NM(234), SITE(67015), t101799, uint32_t(3)); }); })}; invoke(t101796, NM(233), SITE(67016), t101797, uint32_t(1)); }); }), Value(false)}; invoke(t101794, NM(245), SITE(67017), t101795, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_49201 = ({ const Value t101806[] = {K_49191}; call(G.doyOf_402, undefined, t101806, uint32_t(1)); }); bool xmas_49202 = (less(doy_49201, Value(328.0), 1) || less(doy_49201, Value(6.0), 0));
for (Walk t101807(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t101807.next();) { Value e_49228 = t101807.now();
{
double u_49229 = f7278(e_49228); Value l_49230 = Value(array());
{ double k_49231 = 0.0;
for (; (k_49231 <= 12.0); (k_49231 = (k_49231 + 1.0))) {
(void)({ const Value t101809 = l_49230; ({ const Value t101810[] = {({ double t101811 = ((-W8_49197) + (((2.0 * W8_49197) * k_49231) / 12.0)); f7279(Value(t101811), (8.6 - (1.4 * std::sin(((k_49231 / 12.0) * M_PI)))), Value(u_49229)); })}; invoke(t101809, NM(2), SITE(67018), t101810, uint32_t(1)); }); });
} }
(void)({ const Value t101812 = P14_49194; ({ const Value t101813[] = {listed({l_49230}), get(P14_49194, NM(239), SITE(67019)), Value(0.8)}; invoke(t101812, NM(246), SITE(67020), t101813, uint32_t(3)); }); });
if (xmas_49202) {
{ double k_49232 = 1.0;
for (; (k_49232 < 12.0); (k_49232 = (k_49232 + 1.0))) {
{
(void)({ const Value t101815 = P14_49194; ({ Arr* t101816 = array(4); spread(t101816, element(l_49230, k_49232)); t101816->push(Value(Jmax(1.2, ((0.3 * num(get(P14_49194, NM(235), SITE(67021)))) * (1.0 - u_49229))))); t101816->push(({ Value t101817 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t101817, Jmod(k_49232, 3.0)); })); t101816->push(Value(0.95)); const Value t101816r = invoke(t101815, NM(257), SITE(67022), t101816->a, uint32_t(t101816->n)); keep(t101816); t101816r; }); });
}
} }
}
}
}
if (less(get(get(K_49191, NM(171), SITE(67023)), NM(352), SITE(67024)), Value((-12.0)), 1)) {
{ double e_49233 = 0.0;
for (; (e_49233 < 16.0); (e_49233 = (e_49233 + 1.0))) {
{
double u_49234 = f7278(Value(((6.4 * (1.0 - (e_49233 / 16.0))) + 0.1))); Value v_49235 = ({ const Value t101819[] = {K_49191, Value(0.8), Value(0.3), ({ const Value t101820[] = {Value(e_49233), Value(4.0)}; call(G.hash_226, undefined, t101820, uint32_t(2)); })}; call(G.toFro_401, undefined, t101819, uint32_t(4)); }); const Value t101823 = listOf(f7279(({ double t101822 = (((num(({ const Value t101821[] = {Value(e_49233), get(i_49192, NM(106), SITE(67025))}; call(G.hash_226, undefined, t101821, uint32_t(2)); })) - 0.5) * W8_49197) * 1.7); add(Value(t101822), get(v_49235, NM(7), SITE(67026))); }), 0.0, Value(u_49234))); Value x_49236 = element(t101823, 0.0); Value y_49237 = element(t101823, 1.0); double k_49238 = (1.0 - u_49234); const Value t101826 = listOf(listed({({ const Value t101824 = P14_49194; ({ const Value t101825[] = {x_49236}; invoke(t101824, NM(83), SITE(67027), t101825, uint32_t(1)); }); })})); Value X_49239 = element(t101826, 0.0); double h4_49240 = ((1.72 * k_49238) * num(get(P14_49194, NM(235), SITE(67028))));
for (Walk t101827(listed({Value((-1.0)), Value(1.0)})); t101827.next();) { Value q2_49241 = t101827.now();
{
(void)({ const Value t101828 = c2_49195; invoke(t101828, NM(159), SITE(67029), nullptr, uint32_t(0)); });
(void)({ const Value t101829 = c2_49195; ({ const Value t101830[] = {add(X_49239, Value(((num(q2_49241) * h4_49240) * 0.02))), Value((num(({ const Value t101831 = P14_49194; ({ const Value t101832[] = {y_49237}; invoke(t101831, NM(241), SITE(67030), t101832, uint32_t(1)); }); })) - (h4_49240 * 0.5)))}; invoke(t101829, NM(166), SITE(67031), t101830, uint32_t(2)); }); });
(void)({ const Value t101833 = c2_49195; ({ const Value t101834[] = {add(X_49239, Value(({ double t101836 = (num(q2_49241) * h4_49240); (t101836 * (0.05 + (0.05 * std::fabs(std::sin(({ double t101835 = (num(get(K_49191, NM(123), SITE(67032))) * 2.6); (t101835 + e_49233); })))))); }))), ({ const Value t101837 = P14_49194; ({ const Value t101838[] = {y_49237}; invoke(t101837, NM(241), SITE(67033), t101838, uint32_t(1)); }); })}; invoke(t101833, NM(165), SITE(67034), t101834, uint32_t(2)); }); });
(void)({ const Value t101841 = ({ const Value t101839 = P14_49194; ({ const Value t101840[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t101839, NM(173), SITE(67035), t101840, uint32_t(1)); }); }); set(c2_49195, NM(158), t101841, SITE(67036)); t101841; });
(void)({ const double t101842 = Jmax(0.8, (h4_49240 * 0.085)); set(c2_49195, NM(162), Value(t101842), SITE(67037)); t101842; });
(void)({ const Value t101843 = c2_49195; invoke(t101843, NM(163), SITE(67038), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101844 = c2_49195; invoke(t101844, NM(159), SITE(67039), nullptr, uint32_t(0)); });
(void)({ const Value t101845 = c2_49195; ({ const Value t101846[] = {X_49239, Value((num(({ const Value t101847 = P14_49194; ({ const Value t101848[] = {y_49237}; invoke(t101847, NM(241), SITE(67040), t101848, uint32_t(1)); }); })) - (h4_49240 * 0.65))), Value((h4_49240 * 0.12)), Value((h4_49240 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t101845, NM(160), SITE(67041), t101846, uint32_t(7)); }); });
(void)({ const Value t101852 = ({ const Value t101849 = P14_49194; ({ const Value t101850[] = {({ Value t101851 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t101851, Jmod(e_49233, 5.0)); })}; invoke(t101849, NM(173), SITE(67042), t101850, uint32_t(1)); }); }); set(c2_49195, NM(25), t101852, SITE(67043)); t101852; });
(void)({ const Value t101853 = c2_49195; invoke(t101853, NM(161), SITE(67044), nullptr, uint32_t(0)); });
(void)({ const Value t101854 = c2_49195; invoke(t101854, NM(159), SITE(67045), nullptr, uint32_t(0)); });
(void)({ const Value t101855 = c2_49195; ({ const Value t101856[] = {X_49239, Value((num(({ const Value t101857 = P14_49194; ({ const Value t101858[] = {y_49237}; invoke(t101857, NM(241), SITE(67046), t101858, uint32_t(1)); }); })) - (h4_49240 * 0.92))), Value((h4_49240 * 0.085)), Value(0.0), Value(G.TAU7_392)}; invoke(t101855, NM(175), SITE(67047), t101856, uint32_t(5)); }); });
(void)({ const Value t101861 = ({ const Value t101859 = P14_49194; ({ const Value t101860[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t101859, NM(173), SITE(67048), t101860, uint32_t(1)); }); }); set(c2_49195, NM(25), t101861, SITE(67049)); t101861; });
(void)({ const Value t101862 = c2_49195; invoke(t101862, NM(161), SITE(67050), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t101863[] = {K_49191, i_49192, Value((num(get(i_49192, NM(108), SITE(67051))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(104), {TX(623)})}), listed({Value((-1.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49191, NM(123), SITE(67052))) * 5.0))})}), listed({Value(3.4), made(SHAPE(551), {TX(59)})}), listed({Value(6.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people_527, undefined, t101863, uint32_t(4)); });
(void)({ const Value t101864 = P14_49194; ({ const Value t101865[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t101864, NM(259), SITE(67053), t101865, uint32_t(5)); }); });
for (Walk t101866(listed({Value((-1.0)), Value(1.0)})); t101866.next();) { Value d_49242 = t101866.now();
{
double a2_49243 = (less(d_49242, Value(0.0), 0) ? ((-W8_49197) - 15.0) : W8_49197);
(void)({ double t101867 = (16.5 + (2.0 * num(d_49242))); double t101868 = double(i32(num(add(get(i_49192, NM(106), SITE(67054)), d_49242))) & i32(1023.0)); f226(P14_49194, a2_49243, 15.0, t101867, t101868, get(P14_49194, NM(235), SITE(67055)), Value(true)); });
(void)({ const Value t101869 = P14_49194; ({ const Value t101870[] = {Value((a2_49243 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t101871 = K_49191; ({ const Value t101872[] = {({ const Value t101873 = K_49191; ({ const Value t101874[] = {({ const Value t101875 = L3_49196; ({ const Value t101876[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101875, NM(267), SITE(67056), t101876, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t101877 = L3_49196; ({ const Value t101878[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101877, NM(101), SITE(67057), t101878, uint32_t(4)); }); }))))}; invoke(t101873, NM(234), SITE(67058), t101874, uint32_t(3)); }); })}; invoke(t101871, NM(233), SITE(67059), t101872, uint32_t(1)); }); })}; invoke(t101869, NM(82), SITE(67060), t101870, uint32_t(5)); }); });
(void)({ const Value t101879 = P14_49194; ({ const Value t101880[] = {Value(a2_49243), Value(3.1), Value(15.0), Value(1.3), (less(d_49242, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t101879, NM(82), SITE(67061), t101880, uint32_t(5)); }); });
(void)({ const Value t101881 = P14_49194; ({ const Value t101882[] = {(less(d_49242, Value(0.0), 0) ? TX(6480) : TX(6481)), Value((a2_49243 + 7.5)), Value(3.34), Value(1.12)}; invoke(t101881, NM(37), SITE(67062), t101882, uint32_t(4)); }); });
}
}
return undefined;
}
// function 15867
Value w7444(const Call& c) { (void)c;     const Value t105665 = listOf(c[0]); Value a2_50484 = element(t105665, 0.0); Value b_50485 = element(t105665, 1.0); 
return listed({a2_50484, Value((num(b_50485) - 7.0))});
}
// sandstone 16464
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50827 = c[0]; Value X_50828 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t106820[] = {sd_50827, Value(1424.0), Value((num(X_50828) / 1800.0))}; call(G.noise_227, undefined, t106820, uint32_t(3)); })))));
}
// port 16472
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value X_50842 = c[0]; Value z_50843 = c[1]; Value base10_50844 = c[2]; Value k_50845 = c[3]; Value sd_50846 = c[4]; Value w_50847 = c[5]; 
Value V3_50848 = get(G.LEVEL2_586, NM(390), SITE(70410)); Value B12_50849 = ({ const Value t106831[] = {w_50847, X_50842}; call(G.far2_477, undefined, t106831, uint32_t(2)); }); Value q2_50850 = ({ const Value t106832[] = {sd_50846, add(Value(1440.0), k_50845), Value((num(X_50842) / ((num(z_50843) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t106832, uint32_t(3)); });
if (less(z_50843, Value(62.0), 0)) {
return Value((num(base10_50844) - 0.8));
}
if (less(z_50843, Value(80.0), 0)) {
return Value(({ Value t106833 = add(V3_50848, Value(2.6)); Jmax(num(t106833), (num(base10_50844) - 5.0)); }));
}
if (((less(z_50843, Value(262.0), 0) && less(z_50843, B12_50849, 0)) || (less(z_50843, Value(300.0), 0) && less(B12_50849, Value(262.0), 1)))) {
return Value((num(V3_50848) - 4.0));
}
if (less(z_50843, Value(1000.0), 0)) {
return ({ Value t106834 = add(V3_50848, Value(5.6)); add(t106834, Value((0.5 * num(q2_50850)))); });
}
return ({ Value t106838 = ({ Value t106837 = add(V3_50848, Value(8.0)); add(t106837, Value(({ double t106836 = (less(z_50843, Value(3000.0), 1) ? 26.0 : 9.0); (t106836 * num(add(Value(0.5), ({ const Value t106835[] = {sd_50846, add(Value(1441.0), k_50845), Value((num(X_50842) / ((num(z_50843) * 0.8) + 300.0)))}; call(G.noise_227, undefined, t106835, uint32_t(3)); })))); }))); }); add(t106838, Value((2.0 * num(q2_50850)))); });
}
// slew 16746
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51051 = c[0]; Value r_51052 = c[1]; Value s2_51053 = c[2]; 
for (Walk t107268(listed({Value((-30.0)), Value(6.0)})); t107268.next();) { Value a2_51054 = t107268.now();
{
double d_51055 = (less(({ const Value t107269[] = {s2_51053, a2_51054}; call(G.hash_226, undefined, t107269, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_51056 = ({ Value t107271 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t107271, double(i32((num(({ const Value t107270[] = {Value(2.0)}; call(r_51052, undefined, t107270, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_51057 = (0.9 + (0.25 * num(({ const Value t107272[] = {s2_51053, a2_51054, Value(1.0)}; call(G.hash_226, undefined, t107272, uint32_t(3)); }))));
(void)({ const Value t107273 = P14_51051; ({ const Value t107274[] = {listed({listed({listed({Value((num(a2_51054) - 4.0)), Value(0.0)}), listed({Value((num(a2_51054) - 2.0)), Value(14.0)})}), listed({listed({add(a2_51054, Value(4.0)), Value(0.0)}), listed({add(a2_51054, Value(2.0)), Value(14.0)})})}), q2_51056, Value(Jmax(1.2, (1.2 * num(get(P14_51051, NM(235), SITE(70661))))))}; invoke(t107273, NM(246), SITE(70662), t107274, uint32_t(3)); }); });
(void)({ const Value t107275 = P14_51051; ({ const Value t107276[] = {Value((num(a2_51054) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_51056}; invoke(t107275, NM(82), SITE(70663), t107276, uint32_t(5)); }); });
(void)({ const Value t107277 = P14_51051; ({ const Value t107278[] = {listed({listed({add(a2_51054, Value((d_51055 * 3.0))), Value(19.0)}), listed({add(a2_51054, Value((d_51055 * (3.0 + (30.0 * std::cos(u_51057)))))), Value((19.0 + (34.0 * std::sin(u_51057))))})}), listed({listed({add(a2_51054, Value((d_51055 * 5.0))), Value(17.0)}), listed({add(a2_51054, Value((d_51055 * (3.6 + (30.0 * std::cos(u_51057)))))), Value((18.0 + (34.0 * std::sin(u_51057))))})}), Value(7.0), q2_51056, Value(0.8)}; invoke(t107277, NM(256), SITE(70664), t107278, uint32_t(5)); }); });
(void)({ const Value t107279 = P14_51051; ({ const Value t107280[] = {listed({listed({listed({add(a2_51054, Value((d_51055 * (3.0 + (30.0 * std::cos(u_51057)))))), Value((19.0 + (34.0 * std::sin(u_51057))))}), listed({add(a2_51054, Value((d_51055 * (3.0 + (30.0 * std::cos(u_51057)))))), Value(11.0)})})}), get(P14_51051, NM(239), SITE(70665)), Value(0.8)}; invoke(t107279, NM(246), SITE(70666), t107280, uint32_t(3)); }); });
}
}
(void)({ const Value t107281 = P14_51051; ({ const Value t107282[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t107281, NM(151), SITE(70667), t107282, uint32_t(8)); }); });
(void)({ const Value t107283 = P14_51051; ({ const Value t107284[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_51053, made(SHAPE(432), {Value(0.5)})}; invoke(t107283, NM(254), SITE(70668), t107284, uint32_t(10)); }); });
return undefined;
}
// bordertower 18569
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value K_51779 = c[0]; Value q2_51780 = c[1]; Value T4_51781 = c[2]; 
Value P14_51782 = f126(K_51779, T4_51781, undefined);
(void)({ const Value t109055 = P14_51782; ({ const Value t109056[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t109055, NM(82), SITE(71833), t109056, uint32_t(5)); }); });
(void)({ const Value t109057 = P14_51782; ({ const Value t109058[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t109057, NM(82), SITE(71834), t109058, uint32_t(5)); }); });
(void)({ const Value t109059 = P14_51782; ({ const Value t109060[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_51780, NM(110), SITE(71835))}; invoke(t109059, NM(254), SITE(71836), t109060, uint32_t(9)); }); });
(void)({ const Value t109061 = P14_51782; ({ const Value t109062[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t109061, NM(82), SITE(71837), t109062, uint32_t(5)); }); });
(void)({ const Value t109063 = P14_51782; ({ const Value t109064[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_51780, NM(110), SITE(71838)), Value(1.0))}; invoke(t109063, NM(254), SITE(71839), t109064, uint32_t(9)); }); });
Value l_51783 = Value(array());
{ double e_51784 = 0.0;
for (; (e_51784 < 9.0); (e_51784 = (e_51784 + 1.0))) {
(void)({ const Value t109066 = l_51783; ({ const Value t109067[] = {listed({listed({Value((3.0 + (e_51784 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_51784 * 1.6))), Value(2.7)})})}; invoke(t109066, NM(2), SITE(71840), t109067, uint32_t(1)); }); });
} }
for (Walk t109068(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t109068.next();) { Value b_51785 = t109068.now();
(void)({ const Value t109069 = l_51783; ({ const Value t109070[] = {listed({listed({Value(3.0), b_51785}), listed({Value(15.8), b_51785})})}; invoke(t109069, NM(2), SITE(71841), t109070, uint32_t(1)); }); });
}
(void)({ const Value t109071 = P14_51782; ({ const Value t109072[] = {l_51783, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t109071, NM(246), SITE(71842), t109072, uint32_t(3)); }); });
if (truthy(({ const Value t109073[] = {K_51779}; call(G.out_642, undefined, t109073, uint32_t(1)); }))) {
{
(void)({ const Value t109074[] = {K_51779, q2_51780, Value((-3.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one2_644, undefined, t109074, uint32_t(4)); });
(void)({ const Value t109075[] = {K_51779, q2_51780, Value((-4.0)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one2_644, undefined, t109075, uint32_t(5)); });
}
}
return undefined;
}
// species 18742
Value w7678(const Call& c) { (void)c;     Value r_51841 = c[0]; 
return (less(r_51841, Value(0.6), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51841, Value(0.82), 0) ? listed({TX(105), Value(12.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// PANES 20147
Value w7717(const Call& c) { (void)c;     Value a2_51924 = c[0]; Value b_51925 = c[1]; Value n3_51926 = c[2]; 
return ({ const Value t109258 = ({ const Value t109256 = global(NM(154), SITE(71903)); ({ const Value t109257[] = {made(SHAPE(11), {add(n3_51926, Value(1.0))}), Value(function(w7718, "", 2, {a2_51924, b_51925, n3_51926}, 2))}; invoke(t109256, NM(100), SITE(71904), t109257, uint32_t(2)); }); }); ({ const Value t109259[] = {TX(2)}; invoke(t109258, NM(17), SITE(71905), t109259, uint32_t(1)); }); });
}
// wait 21267
Value w7778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52109 = c[0]; 
return Value((3600.0 * num(({ Value t109754 = get(q2_52109, NM(1550), SITE(72384)); add(t109754, Value(({ double t109753 = ({ Value t109751 = get(q2_52109, NM(304), SITE(72385)); (num(t109751) - num(get(q2_52109, NM(1550), SITE(72386)))); }); (t109753 * (-std::log((1.0 - (0.985 * num(({ const Value t109752 = self; invoke(t109752, NM(1269), SITE(72387), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// keep 22049
Value w7861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52533 = c[0]; 
if (truthy(({ const Value t110910 = ({ const Value t110907 = ({ const Value t110905 = ({ const Value t110904 = ({ const Value t110903 = ({ const Value t110902 = ({ const bool t110901 = (!truthy(get(o_52533, NM(1998), SITE(73613))) || less(get(o_52533, NM(114), SITE(73614)), Value(0.0), 0)); t110901 ? Value(t110901) : get(o_52533, NM(523), SITE(73615)); }); truthy(t110902) ? t110902 : get(o_52533, NM(578), SITE(73616)); }); truthy(t110903) ? t110903 : get(o_52533, NM(2699), SITE(73617)); }); truthy(t110904) ? t110904 : get(o_52533, NM(928), SITE(73618)); }); truthy(t110905) ? t110905 : get(o_52533, NM(147), SITE(73619)); }); truthy(t110907) ? t110907 : Value(({ Value t110906 = get(o_52533, NM(2467), SITE(73620)); !equal(t110906, ({ 0.0; undefined; })); })); }); truthy(t110910) ? t110910 : ({ const Value t110908 = get(self, NM(183), SITE(73621)); ({ const Value t110909[] = {o_52533}; invoke(t110908, NM(277), SITE(73622), t110909, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t110911 = get(self, NM(183), SITE(73623)); ({ const Value t110912[] = {o_52533}; invoke(t110911, NM(2), SITE(73624), t110912, uint32_t(1)); }); });
if (({ Value t110913 = lengthOf(get(self, NM(183), SITE(73625)), SITE(73626)); less(t110913, Value(G.MOST4_784), 1); })) {
{
Value s2_52534 = get(get(self, NM(830), SITE(73627)), NM(77), SITE(73628));
Box* far7_52535 = box(Value(0.0));
(void)({ const Value t110914 = get(self, NM(183), SITE(73629)); ({ const Value t110915[] = {Value(function(w7862, "", 2, {s2_52534, Value(reinterpret_cast<uint64_t>(far7_52535), 0), self}, 2))}; invoke(t110914, NM(21), SITE(73630), t110915, uint32_t(1)); }); });
(void)({ const Value t110916 = get(self, NM(183), SITE(73631)); ({ const Value t110917[] = {far7_52535->v, Value(1.0)}; invoke(t110916, NM(318), SITE(73632), t110917, uint32_t(2)); }); });
}
}
return undefined;
}
// smoke 24873
Value w8058(const Call& c) { Globals& G = *now_; (void)c;     Value t_53754 = c[0]; 
Value u_53755 = ({ const Value t114588[] = {t_53754, Value(6.5), Value(0.9)}; call(G.tog_857, undefined, t114588, uint32_t(3)); });
return made(SHAPE(608), {({ const Value t114589[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_53755}; call(G.mid2_858, undefined, t114589, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// knees 25028
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value t_53856 = c[0]; 
return made(SHAPE(1398), {Value((0.74 + (0.1 * num(({ const Value t114759[] = {Value((num(t_53856) * 2.4))}; call(G.sin2_846, undefined, t114759, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// weld 25058
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value t_53879 = c[0]; 
return made(SHAPE(1374), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t114800[] = {Value((num(t_53879) * 21.0))}; call(G.sin2_846, undefined, t114800, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// spell 26175
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value T4_53976 = c[0]; Value id_53977 = c[1]; Value every_53978 = c[2]; Value chance_53979 = c[3]; Value from3_53980 = c[4]; Value to_53981 = c[5]; Value ramp_53982 = c[6]; Value n3_53983 = c[7]; 
double u_53984 = ({ double t114967 = (num(T4_53976) / num(every_53978)); (t114967 + Jmod(({ double t114966 = (num(id_53977) * 0.37); (t114966 + (num(n3_53983) * 0.619)); }), 1.0)); }); Value i_53985 = ({ const Value t114968[] = {Value(u_53984)}; call(G.floor_876, undefined, t114968, uint32_t(1)); }); double f3_53986 = (u_53984 - num(i_53985));
return Value((less(({ const Value t114972[] = {Value(double(i32(num(id_53977)) | i32(0.0))), n3_53983, i_53985}; call(G.hash_226, undefined, t114972, uint32_t(3)); }), chance_53979, 0) ? ({ Value t114971 = ({ const Value t114969[] = {Value(f3_53986), from3_53980, add(from3_53980, ramp_53982)}; call(G.ease_225, undefined, t114969, uint32_t(3)); }); (num(t114971) * (1.0 - num(({ const Value t114970[] = {Value(f3_53986), Value((num(to_53981) - num(ramp_53982))), to_53981}; call(G.ease_225, undefined, t114970, uint32_t(3)); })))); }) : 0.0));
}
// trace 27883
Value w8196(const Call& c) { (void)c;     Value c2_54034 = c[0]; Value l_54035 = c[1]; Value t115041 = c[2]; if (t115041.undef()) t115041 = Value(0.55); Value k_54036 = t115041; 
Value n3_54037 = lengthOf(l_54035, SITE(77792)); double t_54038 = (num(k_54036) / 3.0);
(void)({ const Value t115042 = c2_54034; ({ const Value t115043[] = {element(element(l_54035, 0.0), 0.0), element(element(l_54035, 0.0), 1.0)}; invoke(t115042, NM(166), SITE(77793), t115043, uint32_t(2)); }); });
{ double i_54039 = 0.0;
for (; less(Value(i_54039), n3_54037, 0); (i_54039 = (i_54039 + 1.0))) {
{
Value p_54040 = element(l_54035, Jmod((num(add(Value(i_54039), n3_54037)) - 1.0), num(n3_54037))); Value a2_54041 = element(l_54035, i_54039); Value b_54042 = element(l_54035, Jmod((i_54039 + 1.0), num(n3_54037))); Value q2_54043 = element(l_54035, Jmod((i_54039 + 2.0), num(n3_54037)));
(void)({ const Value t115045 = c2_54034; ({ const Value t115046[] = {({ Value t115048 = element(a2_54041, 0.0); add(t115048, Value((({ Value t115047 = element(b_54042, 0.0); (num(t115047) - num(element(p_54040, 0.0))); }) * t_54038))); }), ({ Value t115050 = element(a2_54041, 1.0); add(t115050, Value((({ Value t115049 = element(b_54042, 1.0); (num(t115049) - num(element(p_54040, 1.0))); }) * t_54038))); }), Value(({ Value t115052 = element(b_54042, 0.0); (num(t115052) - (({ Value t115051 = element(q2_54043, 0.0); (num(t115051) - num(element(a2_54041, 0.0))); }) * t_54038)); })), Value(({ Value t115054 = element(b_54042, 1.0); (num(t115054) - (({ Value t115053 = element(q2_54043, 1.0); (num(t115053) - num(element(a2_54041, 1.0))); }) * t_54038)); })), element(b_54042, 0.0), element(b_54042, 1.0)}; invoke(t115045, NM(213), SITE(77794), t115046, uint32_t(6)); }); });
}
} }
(void)({ const Value t115055 = c2_54034; invoke(t115055, NM(164), SITE(77795), nullptr, uint32_t(0)); });
return undefined;
}
// function 29178
Value w8247(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54235 = c.fn->held_()[0]; const Value n3_54234 = c.fn->held_()[1]; const double m3_54236 = num(c.fn->held_()[2]);  Value __54243 = c[0]; Value i_54244 = c[1]; 
return ({ const Value t115406 = self; ({ const Value t115407[] = {Value(f8246(i_54244, n3_54234, m3_54236)), side7_54235}; invoke(t115406, NM(2314), SITE(78030), t115407, uint32_t(2)); }); });
}
// function 29787
Value w8341(const Call& c) { (void)c;   const Value busy3_54552 = c.fn->held_()[0]; const Value S37_54548 = c.fn->held_()[1]; const Value T4_54554 = c.fn->held_()[2];   
return ({ const Value t116202 = call(busy3_54552, undefined, nullptr, uint32_t(0)); truthy(t116202) ? t116202 : Value(less(get(S37_54548, NM(122), SITE(78671)), T4_54554, 1)); });
}
// picnic 31386
Value w8446(const Call& c) { (void)c;     Value t117833 = c[0]; if (t117833.undef()) t117833 = Value(object()); Value o_54956 = t117833; 
return Value(function(w8447, "", 1, {o_54956}, 0));
}
// function 35346
static Sleeper g8485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55054 = c[0]; 
Value a2_55055 = ({ const Value t118174 = S37_55054; ({ const Value t118175[] = {TX(684), TX(687)}; invoke(t118174, NM(920), SITE(80322), t118175, uint32_t(2)); }); });
(void)({ const Value t118176 = TX(623); set(a2_55055, NM(57), t118176, SITE(80323)); t118176; });
(void)(co_await Each{({ const Value t118177 = a2_55055; ({ const Value t118178[] = {get(S37_55054, NM(7), SITE(80324)), get(S37_55054, NM(108), SITE(80325))}; invoke(t118177, NM(918), SITE(80326), t118178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118179 = a2_55055; ({ const Value t118180[] = {TX(674), ({ const Value t118181 = S37_55054; ({ const Value t118182[] = {Value(14.0), Value(40.0)}; invoke(t118181, NM(115), SITE(80327), t118182, uint32_t(2)); }); })}; invoke(t118179, NM(922), SITE(80328), t118180, uint32_t(2)); }); })});
if (truthy(({ const Value t118183 = S37_55054; ({ const Value t118184[] = {Value(0.4)}; invoke(t118183, NM(221), SITE(80329), t118184, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118185[] = {S37_55054, a2_55055, Value(8.0)}; call(G.idle_6078, undefined, t118185, uint32_t(3)); })});
}
(void)({ const Value t118186 = ({ 0.0; undefined; }); set(a2_55055, NM(57), t118186, SITE(80330)); t118186; });
if (truthy(({ const Value t118187 = S37_55054; ({ const Value t118188[] = {Value(0.5)}; invoke(t118187, NM(221), SITE(80331), t118188, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118189 = a2_55055; invoke(t118189, NM(447), SITE(80332), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t118190 = a2_55055; invoke(t118190, NM(924), SITE(80333), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w8485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35604
static Sleeper g8504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_55124 = c.fn->held_()[0]; const Value X_55123 = c.fn->held_()[1]; const Value b_55121 = c.fn->held_()[2];  
double t_55125 = 0.0;
while ((t_55125 < 1.0)) {
{
(void)(t_55125 = ({ double t118681 = t_55125; (t118681 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t118683 = add(x02_55124, Value(({ double t118682 = (num(X_55123) - num(x02_55124)); (t118682 * Jmin(1.0, t_55125)); }))); set(b_55121, NM(7), t118683, SITE(80698)); t118683; });
(void)({ const double t118686 = (((({ double t118685 = (4.0 * t_55125); (t118685 * (1.0 - t_55125)); }) * 1.5) > 0.0) ? (({ double t118684 = (4.0 * t_55125); (t118684 * (1.0 - t_55125)); }) * 1.5) : 0.0); set(b_55121, NM(635), Value(t118686), SITE(80699)); t118686; });
}
}
(void)({ const double t118687 = 0.0; set(b_55121, NM(635), Value(t118687), SITE(80700)); t118687; });
co_return undefined;
}
Value w8504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 37490
Value w8641(const Call& c) { (void)c; Value self = c.self;  const Value L3_55537 = c.fn->held_()[0]; const bool near13_55539 = truthy(c.fn->held_()[1]);  Value who4_55541 = c[0]; Value t120845 = c[1]; if (t120845.undef()) t120845 = Value(0.0); Value seat3_55542 = t120845; 
(void)({ const Value t120846 = L3_55537; ({ const Value t120847[] = {TX(1127), Value((-16.0)), self}; invoke(t120846, NM(902), SITE(82309), t120847, uint32_t(3)); }); });
(void)({ const Value t120848 = L3_55537; ({ const Value t120849[] = {TX(1066), Value((-15.0)), self, Value(1.3)}; invoke(t120848, NM(902), SITE(82310), t120849, uint32_t(4)); }); });
Value a2_55543 = ({ const Value t120850 = L3_55537; ({ const Value t120851[] = {who4_55541, Value(({ Value t120852 = add(get(self, NM(7), SITE(82311)), Value(0.3)); (num(t120852) - (num(seat3_55542) * 0.9)); })), ({ Value t120853 = get(self, NM(84), SITE(82312)); add(t120853, Value(((near13_55539 ? (-0.05) : 0.05) * num(seat3_55542)))); })}; invoke(t120850, NM(448), SITE(82313), t120851, uint32_t(3)); }); });
(void)({ const Value t120854 = ({ Value t120858 = get(L3_55537, NM(873), SITE(82316)); Value t120859 = get(a2_55543, NM(7), SITE(82317)); f1476(t120858, a2_55543, t120859, get(a2_55543, NM(108), SITE(82318)), undefined); }); const Value t120855 = listOf(t120854); ({ const Value t120856 = element(t120855, 0.0); set(a2_55543, NM(7), t120856, SITE(82314)); t120856; }); ({ const Value t120857 = element(t120855, 1.0); set(a2_55543, NM(108), t120857, SITE(82315)); t120857; }); t120854; });
return a2_55543;
}
// step 37641
Value w8660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55608 = c[0]; 
Value dt_55609 = ({ const Value t121103[] = {Value(({ Value t121105 = get(st4_55608, NM(123), SITE(82530)); (num(t121105) - num(({ const Value t121104 = get(self, NM(123), SITE(82531)); !t121104.none() ? t121104 : get(st4_55608, NM(123), SITE(82532)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1168, undefined, t121103, uint32_t(3)); });
(void)({ const Value t121106 = get(st4_55608, NM(123), SITE(82533)); set(self, NM(123), t121106, SITE(82534)); t121106; });
(void)({ const Value t121107 = get(st4_55608, NM(929), SITE(82535)); set(self, NM(929), t121107, SITE(82536)); t121107; });
(void)({ const Value t121109 = ({ const Value t121108 = get(st4_55608, NM(939), SITE(82537)); truthy(t121108) ? t121108 : get(self, NM(939), SITE(82538)); }); set(self, NM(939), t121109, SITE(82539)); t121109; });
Value far7_55610 = ({ const Value t121110 = get(st4_55608, NM(322), SITE(82540)); !truthy(t121110) ? t121110 : Value((less(element(get(st4_55608, NM(322), SITE(82541)), 0.0), Value(45.0), 1) || less(element(get(st4_55608, NM(322), SITE(82542)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_55608, NM(322), SITE(82543)))) {
(void)({ const Value t121113 = (truthy(({ const bool t121112 = ({ Value t121111 = get(st4_55608, NM(805), SITE(82546)); equal(t121111, ({ 0.0; undefined; })); }); t121112 ? Value(t121112) : far7_55610; })) ? null : made(SHAPE(1460), {get(st4_55608, NM(805), SITE(82544)), get(st4_55608, NM(285), SITE(82545))})); set(self, NM(805), t121113, SITE(82547)); t121113; });
}
(void)({ const Value t121114 = (truthy(far7_55610) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_55608, NM(322), SITE(82548))); set(self, NM(322), t121114, SITE(82549)); t121114; });
(void)({ const Value t121117 = (truthy(({ const Value t121116 = get(st4_55608, NM(846), SITE(82551)); !truthy(t121116) ? t121116 : Value(less(({ const Value t121115[] = {get(get(st4_55608, NM(846), SITE(82552)), NM(7), SITE(82553))}; call(G.abs7_1164, undefined, t121115, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_55608, NM(846), SITE(82550)) : null); set(self, NM(846), t121117, SITE(82554)); t121117; });
(void)({ const Value t121120 = (truthy(({ const Value t121119 = get(st4_55608, NM(846), SITE(82556)); !truthy(t121119) ? t121119 : Value(less(({ const Value t121118[] = {get(get(st4_55608, NM(846), SITE(82557)), NM(7), SITE(82558))}; call(G.abs7_1164, undefined, t121118, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_55608, NM(846), SITE(82555)) : null); set(self, NM(2439), t121120, SITE(82559)); t121120; });
(void)({ const Value t121124 = (truthy(({ const Value t121123 = get(self, NM(2439), SITE(82561)); !truthy(t121123) ? t121123 : Value(less(({ const Value t121121[] = {({ const Value t121122 = get(st4_55608, NM(167), SITE(82562)); truthy(t121122) ? t121122 : Value(0.0); })}; call(G.abs7_1164, undefined, t121121, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_55608, NM(167), SITE(82560)) : Value(0.0)); set(self, NM(544), t121124, SITE(82563)); t121124; });
if (!truthy(get(st4_55608, NM(929), SITE(82564)))) {
{
if (truthy(({ const Value t121125 = lengthOf(get(self, NM(2848), SITE(82565)), SITE(82566)); truthy(t121125) ? t121125 : lengthOf(get(self, NM(12), SITE(82567)), SITE(82568)); }))) {
(void)({ const Value t121126 = self; invoke(t121126, NM(178), SITE(82569), nullptr, uint32_t(0)); });
}
(void)({ const Value t121127 = null; set(self, NM(1200), t121127, SITE(82570)); t121127; });
return undefined;
}
}
if (({ Value t121128 = get(self, NM(1200), SITE(82571)); !equal(t121128, get(get(st4_55608, NM(929), SITE(82572)), NM(77), SITE(82573))); })) {
{
(void)({ const Value t121129 = self; invoke(t121129, NM(178), SITE(82574), nullptr, uint32_t(0)); });
(void)({ const Value t121130 = get(get(st4_55608, NM(929), SITE(82575)), NM(77), SITE(82576)); set(self, NM(1200), t121130, SITE(82577)); t121130; });
(void)({ const double t121131 = 0.0; set(self, NM(2849), Value(t121131), SITE(82578)); t121131; });
(void)({ const Value t121132 = self; invoke(t121132, NM(932), SITE(82579), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_55609)) {
return undefined;
}
(void)({ const Value t121133 = self; const Value t121135 = get(t121133, NM(122), SITE(82580)); const Value t121136 = add(t121135, dt_55609); set(t121133, NM(122), t121136, SITE(82581)); t121136; });
if (truthy(get(st4_55608, NM(120), SITE(82582)))) {
(void)({ const Value t121137 = self; const Value t121139 = get(t121137, NM(2849), SITE(82583)); const Value t121140 = add(t121139, dt_55609); set(t121137, NM(2849), t121140, SITE(82584)); t121140; });
} else {
if (less(({ const Value t121141[] = {get(st4_55608, NM(167), SITE(82585))}; call(G.abs7_1164, undefined, t121141, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t121143 = ({ const Value t121142[] = {Value(0.0), Value((num(get(self, NM(2849), SITE(82586))) - num(dt_55609)))}; call(G.max8_1163, undefined, t121142, uint32_t(2)); }); set(self, NM(2849), t121143, SITE(82587)); t121143; });
}
}
for (Walk t121144(get(get(self, NM(1399), SITE(82588)), NM(183), SITE(82589))); t121144.next();) { Value g_55611 = t121144.now();
if (truthy(({ const Value t121145 = get(g_55611, NM(1273), SITE(82590)); !truthy(t121145) ? t121145 : Value(less(get(g_55611, NM(122), SITE(82591)), Value(0.8), 3)); }))) {
{
(void)({ const bool t121146 = false; set(g_55611, NM(1273), Value(t121146), SITE(82592)); t121146; });
(void)({ const Value t121150 = ({ const Value t121147[] = {({ const Value t121148 = get(self, NM(303), SITE(82593)); truthy(t121148) ? t121148 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t121149 = self; invoke(t121149, NM(1269), SITE(82594), nullptr, uint32_t(0)); })))))}; call(G.max8_1163, undefined, t121147, uint32_t(2)); }); set(self, NM(303), t121150, SITE(82595)); t121150; });
Value S37_55612 = ({ const Value t121151[] = {self, made(SHAPE(1461), {TX(6774), Value(0.0), Value(true)}), made(SHAPE(197), {Value(({ Value t121152 = get(g_55611, NM(77), SITE(82596)); (num(t121152) - num(get(get(st4_55608, NM(929), SITE(82597)), NM(77), SITE(82598)))); })), Value((30.0 - num(get(g_55611, NM(854), SITE(82599)))))})}; construct(G.Scene_1178, t121151, uint32_t(3)); });
(void)({ const Value t121153 = get(S37_55612, NM(1391), SITE(82600)); ({ const Value t121154[] = {g_55611}; invoke(t121153, NM(2), SITE(82601), t121154, uint32_t(1)); }); });
(void)({ const Value t121155 = S37_55612; set(g_55611, NM(1989), t121155, SITE(82602)); t121155; });
(void)({ const Value t121156 = self; ({ const Value t121157[] = {S37_55612, ({ const Value t121158[] = {S37_55612, ({ const Value t121159 = S37_55612; ({ const Value t121160[] = {g_55611}; invoke(t121159, NM(2844), SITE(82603), t121160, uint32_t(1)); }); })}; call(G.visit_6080, undefined, t121158, uint32_t(2)); })}; invoke(t121156, NM(336), SITE(82604), t121157, uint32_t(2)); }); });
}
}
}
{ Value i_55613 = lengthOf(get(self, NM(2848), SITE(82605)), SITE(82606));
for (; truthy(({ const double t121162 = num(i_55613); i_55613 = Value((t121162 - 1.0)); t121162; })); ) {
{
Value S37_55614 = ({ Value t121163 = get(self, NM(2848), SITE(82607)); element(t121163, i_55613); });
Value on13_55615 = undefined;
{ try {
(void)(on13_55615 = ({ const Value t121165 = S37_55614; ({ const Value t121166[] = {dt_55609}; invoke(t121165, NM(397), SITE(82608), t121166, uint32_t(1)); }); }));
}
 catch (Thrown& t121164) { (void)t121164; Value e_55616 = t121164.v;
(void)(on13_55615 = Value(false));
if (truthy(get(self, NM(2850), SITE(82609)))) {
throw Thrown{({ const Value t121167 = global(NM(50), SITE(82610)); ({ const Value t121168[] = {e_55616, made(SHAPE(1462), {get(get(S37_55614, NM(890), SITE(82611)), NM(49), SITE(82612))})}; invoke(t121167, NM(427), SITE(82613), t121168, uint32_t(2)); }); })};
}
(void)({ const Value t121169 = global(NM(2281), SITE(82614)); ({ const Value t121170[] = {TX(6775), get(get(S37_55614, NM(890), SITE(82615)), NM(49), SITE(82616)), e_55616}; invoke(t121169, NM(36), SITE(82617), t121170, uint32_t(3)); }); });
} }
if (!truthy(on13_55615)) {
(void)({ const Value t121171 = self; ({ const Value t121172[] = {S37_55614}; invoke(t121171, NM(75), SITE(82618), t121172, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(419), SITE(82619)))) {
{
(void)({ const Value t121173 = get(self, NM(419), SITE(82620)); ({ const Value t121174[] = {dt_55609}; invoke(t121173, NM(397), SITE(82621), t121174, uint32_t(1)); }); });
{ try {
(void)({ const Value t121176 = get(self, NM(2851), SITE(82622)); ({ const Value t121177[] = {dt_55609}; invoke(t121176, NM(397), SITE(82623), t121177, uint32_t(1)); }); });
}
 catch (Thrown& t121175) { (void)t121175; Value e_55617 = t121175.v;
if (truthy(get(self, NM(2850), SITE(82624)))) {
throw Thrown{({ const Value t121178 = global(NM(50), SITE(82625)); ({ const Value t121179[] = {e_55617, made(SHAPE(1462), {TX(1136)})}; invoke(t121178, NM(427), SITE(82626), t121179, uint32_t(2)); }); })};
}
(void)({ const Value t121180 = global(NM(2281), SITE(82627)); ({ const Value t121181[] = {TX(1136), e_55617}; invoke(t121180, NM(36), SITE(82628), t121181, uint32_t(2)); }); });
(void)({ const Value t121183 = ({ const Value t121182 = null; set(self, NM(419), t121182, SITE(82629)); t121182; }); set(self, NM(2851), t121183, SITE(82630)); t121183; });
} }
}
}
if (truthy(get(self, NM(544), SITE(82631)))) {
{
for (Walk t121184(get(self, NM(2848), SITE(82632))); t121184.next();) { Value S37_55618 = t121184.now();
for (Walk t121185(get(S37_55618, NM(183), SITE(82633))); t121185.next();) { Value a2_55619 = t121185.now();
if (truthy(({ const bool t121188 = ((((!truthy(get(a2_55619, NM(936), SITE(82634))) && !truthy(get(a2_55619, NM(431), SITE(82635)))) && !truthy(get(a2_55619, NM(952), SITE(82636)))) && !less(get(a2_55619, NM(635), SITE(82637)), Value(0.3), 1)) && !equal(get(a2_55619, NM(56), SITE(82638)), TX(633))); !t121188 ? Value(t121188) : ({ const Value t121186 = self; ({ const Value t121187[] = {get(a2_55619, NM(7), SITE(82639)), get(a2_55619, NM(108), SITE(82640))}; invoke(t121186, NM(2847), SITE(82641), t121187, uint32_t(2)); }); }); }))) {
{
double u_55620 = ({ Value t121191 = get(a2_55619, NM(108), SITE(82642)); (num(t121191) - num(({ const Value t121189 = self; ({ const Value t121190[] = {get(a2_55619, NM(7), SITE(82643))}; invoke(t121189, NM(519), SITE(82644), t121190, uint32_t(1)); }); }))); }); Value e_55621 = ({ const Value t121192[] = {Value(0.0), Value((({ Value t121195 = ({ const Value t121193[] = {Value(({ Value t121194 = get(a2_55619, NM(7), SITE(82645)); (num(t121194) - num(get(get(self, NM(2439), SITE(82646)), NM(7), SITE(82647)))); }))}; call(G.abs7_1164, undefined, t121193, uint32_t(1)); }); (num(t121195) - (num(get(get(self, NM(2439), SITE(82648)), NM(58), SITE(82649))) / 2.0)); }) - 0.6))}; call(G.max8_1163, undefined, t121192, uint32_t(2)); }); Value v_55622 = ({ const Value t121196[] = {Value(({ double t121200 = (1.45 - num(({ const Value t121197[] = {Value(u_55620)}; call(G.abs7_1164, undefined, t121197, uint32_t(1)); }))); (t121200 / num(({ const Value t121198[] = {Value(0.25), Value(((num(e_55621) / num(({ const Value t121199[] = {get(self, NM(544), SITE(82650))}; call(G.abs7_1164, undefined, t121199, uint32_t(1)); }))) - 0.3))}; call(G.max8_1163, undefined, t121198, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp6_1168, undefined, t121196, uint32_t(3)); }); double q2_55623 = (num(v_55622) * num(dt_55609));
(void)({ const Value t121201 = a2_55619; const Value t121203 = get(t121201, NM(108), SITE(82651)); const Value t121204 = add(t121203, Value((((u_55620 < 0.0) ? (-1.0) : 1.0) * q2_55623))); set(t121201, NM(108), t121204, SITE(82652)); t121204; });
(void)({ const Value t121207 = ({ const Value t121205[] = {({ const Value t121206 = get(a2_55619, NM(2700), SITE(82653)); truthy(t121206) ? t121206 : Value(0.0); }), Value((num(dt_55609) * 1.5))}; call(G.max8_1163, undefined, t121205, uint32_t(2)); }); set(a2_55619, NM(2700), t121207, SITE(82654)); t121207; });
if (({ Value t121208 = get(a2_55619, NM(111), SITE(82655)); !equal(t121208, ({ 0.0; undefined; })); })) {
(void)({ const Value t121209 = a2_55619; ({ const Value t121210[] = {Value(q2_55623), v_55622}; invoke(t121209, NM(1722), SITE(82656), t121210, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t121213 = ({ const Value t121211 = get(self, NM(12), SITE(82657)); ({ const Value t121212[] = {Value(function(w8661, "", 1, {self}, 2))}; invoke(t121211, NM(52), SITE(82658), t121212, uint32_t(1)); }); }); set(self, NM(12), t121213, SITE(82659)); t121213; });
(void)({ const bool t121214 = false; set(get(self, NM(1399), SITE(82660)), NM(470), Value(t121214), SITE(82661)); t121214; });
if (truthy(({ const Value t121215 = get(st4_55608, NM(120), SITE(82662)); !truthy(t121215) ? t121215 : Value(less(get(self, NM(2849), SITE(82663)), Value(1.5), 1)); }))) {
(void)({ const Value t121216 = self; ({ const Value t121217[] = {dt_55609}; invoke(t121216, NM(1327), SITE(82664), t121217, uint32_t(1)); }); });
}
for (Walk t121218(get(self, NM(2848), SITE(82665))); t121218.next();) { Value S37_55625 = t121218.now();
for (Walk t121219(get(S37_55625, NM(183), SITE(82666))); t121219.next();) { Value a2_55626 = t121219.now();
if (!truthy(get(a2_55626, NM(2852), SITE(82667)))) {
{
(void)({ const double t121220 = 1.0; set(a2_55626, NM(2852), Value(t121220), SITE(82668)); t121220; });
if (truthy(({ const Value t121222 = ({ const Value t121221 = get(a2_55626, NM(936), SITE(82669)); truthy(t121221) ? t121221 : get(a2_55626, NM(431), SITE(82670)); }); truthy(t121222) ? t121222 : get(a2_55626, NM(952), SITE(82671)); }))) {
continue;
}
double sg_55627 = (({ Value t121224 = get(a2_55626, NM(7), SITE(82672)); less(t121224, Value((num(({ Value t121223 = element(get(self, NM(322), SITE(82673)), 0.0); add(t121223, element(get(self, NM(322), SITE(82674)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_55628 = 0.0;
for (; truthy(({ const bool t121228 = (n3_55628 < 20.0); !t121228 ? Value(t121228) : ({ const Value t121226 = get(get(self, NM(1399), SITE(82675)), NM(183), SITE(82676)); ({ const Value t121227[] = {Value(function(w8662, "", 1, {a2_55626, self}, 2))}; invoke(t121226, NM(55), SITE(82677), t121227, uint32_t(1)); }); }); })); (n3_55628 = (n3_55628 + 1.0))) {
(void)({ const Value t121229 = a2_55626; const Value t121231 = get(t121229, NM(7), SITE(82678)); const Value t121232 = add(t121231, Value((sg_55627 * 0.5))); set(t121229, NM(7), t121232, SITE(82679)); t121232; });
} }
}
}
}
}
return undefined;
}
// function 37868
Value w8699(const Call& c) { (void)c;   const Value L3_55704 = c.fn->held_()[0];  Value q2_55717 = c[0]; 
return Value(({ Value t121517 = element(get(q2_55717, NM(182), SITE(82962)), 0.0); equal(t121517, element(get(element(L3_55704, 0.0), NM(182), SITE(82963)), 0.0)); }));
}
// bucket 38340
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value K_56202 = c[0]; Value a2_56203 = c[1]; Value x_56204 = c[2]; Value y_56205 = c[3]; Value m3_56206 = c[4]; Value t_56207 = c[5]; Value line8_56208 = c[6]; 
return ({ const Value t122270 = ({ const Value t122269[] = {K_56202, a2_56203, x_56204, y_56205, m3_56206, line8_56208}; call(G.pen2_1186, undefined, t122269, uint32_t(6)); }); ({ const Value t122271[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t122272[] = {({ const Value t122273 = get(a2_56203, NM(149), SITE(83477)); truthy(t122273) ? t122273 : TX(365); })}; call(t_56207, undefined, t122272, uint32_t(1)); })}; invoke(t122270, NM(278), SITE(83478), t122271, uint32_t(2)); }); });
}
// bezierCurveTo 44545
Value w8955(const Call& c) { (void)c;   Box* ox_57082 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57083 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57078 = c.fn->held_()[2]; const Value B12_57080 = c.fn->held_()[3]; const Value P14_57081 = c.fn->held_()[4];  Value a3_57103 = c[0]; Value b2_57104 = c[1]; Value c2_57105 = c[2]; Value d_57106 = c[3]; Value x_57107 = c[4]; Value y_57108 = c[5]; 
(void)({ Value t124297 = add(x_57107, ox_57082->v); f8952(t124297, add(y_57108, oy_57083->v), B12_57080, P14_57081); });
(void)({ const Value t124298 = p_57078; ({ const Value t124299[] = {add(a3_57103, ox_57082->v), add(b2_57104, oy_57083->v), add(c2_57105, ox_57082->v), add(d_57106, oy_57083->v), add(x_57107, ox_57082->v), add(y_57108, oy_57083->v)}; invoke(t124298, NM(213), SITE(84856), t124299, uint32_t(6)); }); });
return undefined;
}
// ENGINES 46149
Value w9033(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1512;
}
// drainer 46170
Value w9054(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1554;
}
// times 46241
Value w9093(const Call& c) { (void)c;     Value c2_57256 = c[0]; Value k_57257 = c[1]; 
return listed({Value((num(element(c2_57256, 0.0)) * num(k_57257))), Value((num(element(c2_57256, 1.0)) * num(k_57257))), Value((num(element(c2_57256, 2.0)) * num(k_57257)))});
}
// function 46464
Value w9152(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57398 = num(c.fn->held_()[0]); const Value someLane_57412 = c.fn->held_()[1]; const Value on13_57421 = c.fn->held_()[2]; const Value area5_57404 = c.fn->held_()[3]; const Value w_57396 = c.fn->held_()[4]; const Value free4_57406 = c.fn->held_()[5]; const Value N8_57399 = c.fn->held_()[6]; const Value out10_57395 = c.fn->held_()[7];  Value h4_57483 = c[0]; 
double X_57484 = (S03_57398 + (5.0 * num(({ const Value t125071[] = {Value((1.0 + (9.0 * num(({ const Value t125072[] = {Value(0.0)}; call(h4_57483, undefined, t125072, uint32_t(1)); })))))}; call(G.floor4_1344, undefined, t125071, uint32_t(1)); })))); double o_57485 = ({ double t125077 = f9148(Value(X_57484), ({ const Value t125073[] = {Value(1.0)}; call(h4_57483, undefined, t125073, uint32_t(1)); }), w_57396); (t125077 + ({ double t125076 = (less(({ const Value t125074[] = {Value(2.0)}; call(h4_57483, undefined, t125074, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125076 * (1.25 + (0.3 * num(({ const Value t125075[] = {Value(3.0)}; call(h4_57483, undefined, t125075, uint32_t(1)); }))))); })); }); double a2_57486 = (0.3 + (0.4 * num(({ const Value t125078[] = {Value(4.0)}; call(h4_57483, undefined, t125078, uint32_t(1)); })))); double b_57487 = (0.25 + (0.3 * num(({ const Value t125079[] = {Value(5.0)}; call(h4_57483, undefined, t125079, uint32_t(1)); }))));
if (truthy(f9150(Value((X_57484 - 2.0)), Value((X_57484 + 2.0)), free4_57406, N8_57399))) {
(void)f9138(listed({listed({Value((X_57484 - a2_57486)), Value((o_57485 - b_57487))}), listed({Value((X_57484 + (a2_57486 * 0.8))), Value((o_57485 - (b_57487 * 0.9)))}), listed({Value((X_57484 + a2_57486)), Value((o_57485 + (b_57487 * 0.8)))}), listed({Value((X_57484 - (a2_57486 * 0.7))), Value((o_57485 + b_57487))})}), Value(0.66), undefined, out10_57395);
}
return undefined;
}
// function 46535
Value w9165(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_57562 = c.fn->held_()[0]; const Value k0_57413 = c.fn->held_()[1];  Value v_57564 = c[0]; Value i_57565 = c[1]; 
return ({ const Value t125241[] = {Value(({ double t125244 = ({ double t125243 = (({ double t125242 = (num(v_57564) * 0.3); (t125242 + (num(element(own8_57562, i_57565)) * 0.7)); }) * 0.6); (t125243 + (num(element(get(k0_57413, NM(291), SITE(85359)), i_57565)) * 0.4)); }); (t125244 / num(element(get(k0_57413, NM(291), SITE(85360)), i_57565))); })), Value(0.7), Value(1.16)}; call(G.clamp4_222, undefined, t125241, uint32_t(3)); });
}
// frac 47208
Value w9235(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58121 = c[0]; Value seed2_58122 = c[1]; Value ph_58123 = c[2]; 
Value r_58124 = ({ const Value t126060[] = {seed2_58122, Value(25.0)}; call(G.dice3_1384, undefined, t126060, uint32_t(2)); }); Value s2_58125 = ({ const Value t126061[] = {Value(0.0), Value(9.0)}; call(r_58124, undefined, t126061, uint32_t(2)); }); Value s22_58126 = ({ const Value t126062[] = {Value(0.0), Value(9.0)}; call(r_58124, undefined, t126062, uint32_t(2)); }); Value lean5_58127 = ({ const Value t126063[] = {Value(0.25), Value(0.6)}; call(r_58124, undefined, t126063, uint32_t(2)); });
return Value(function(w9236, "", 2, {lean5_58127, s2_58125, ph_58123, s22_58126, W8_58121}, 2));
}
// place2 47477
Value w9261(const Call& c) { Globals& G = *now_; (void)c;     Value K_58332 = c[0]; 
double d_58333 = ({ Value t126301 = get(get(get(K_58332, NM(321), SITE(85497)), NM(262), SITE(85498)), NM(327), SITE(85499)); (num(t126301) - num(get(K_58332, NM(322), SITE(85500)))); });
(void)(d_58333 = ({ double t126304 = d_58333; (t126304 - ({ double t126303 = G.TAU24_1403; (t126303 * Jround(({ double t126302 = d_58333; (t126302 / G.TAU24_1403); }))); })); }));
Value q2_58334 = ({ const Value t126305[] = {Value(d_58333), Value((-1.25)), Value(1.25)}; call(G.clamp4_222, undefined, t126305, uint32_t(3)); }); Value round13_58335 = get(get(K_58332, NM(121), SITE(85501)), NM(15), SITE(85502));
return made(SHAPE(1530), {Value(d_58333), ({ Value t126309 = ({ Value t126307 = get(get(K_58332, NM(82), SITE(85503)), NM(7), SITE(85504)); add(t126307, Value((({ Value t126306 = get(K_58332, NM(300), SITE(85505)); (num(t126306) - num(get(get(K_58332, NM(82), SITE(85506)), NM(7), SITE(85507)))); }) / 2.0))); }); add(t126309, Value(({ Value t126308 = get(K_58332, NM(181), SITE(85508)); (num(t126308) * (truthy(round13_58335) ? d_58333 : std::tan(num(q2_58334)))); }))); }), Value(({ Value t126313 = get(K_58332, NM(612), SITE(85509)); (num(t126313) - ({ double t126312 = ({ Value t126311 = get(K_58332, NM(181), SITE(85510)); (num(t126311) * std::tan(num(({ const Value t126310[] = {get(get(get(K_58332, NM(321), SITE(85511)), NM(262), SITE(85512)), NM(324), SITE(85513)), Value((-0.1)), Value(1.3)}; call(G.clamp4_222, undefined, t126310, uint32_t(3)); })))); }); (t126312 / (truthy(round13_58335) ? 1.0 : std::cos(num(q2_58334)))); })); })), Value((1.0 - num(({ const Value t126314[] = {Value(std::fabs(d_58333)), Value(0.8), Value(1.35)}; call(G.ease_225, undefined, t126314, uint32_t(3)); }))))});
}
// news 48700
Value w9313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_58558 = c[0]; 
(void)({ const Value t126983 = d_58558; set(self, NM(790), t126983, SITE(86222)); t126983; });
if (({ Value t126984 = get(self, NM(2883), SITE(86223)); equal(t126984, Value(G.LIVE2_1443)); })) {
(void)({ const Value t126985 = self; ({ const Value t126986[] = {(truthy(d_58558) ? TX(6933) : TX(3223)), Value((truthy(get(self, NM(1273), SITE(86224))) ? 0.0 : 20.0))}; invoke(t126985, NM(363), SITE(86225), t126986, uint32_t(2)); }); });
}
return undefined;
}
// yard 49541
Value w9371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58871 = c[0]; Value i_58872 = c[1]; 
Value y_58873 = ({ const Value t128264 = get(self, NM(2915), SITE(87304)); ({ const Value t128265[] = {i_58872}; invoke(t128264, NM(176), SITE(87305), t128265, uint32_t(1)); }); });
if (({ Value t128266 = y_58873; !equal(t128266, ({ 0.0; undefined; })); })) {
return y_58873;
}
double G16_58874 = 620.0; Value S37_58875 = get(get(self, NM(4), SITE(87306)), NM(106), SITE(87307)); double X_58876 = (num(({ Value t128268 = add(i_58872, Value(0.15)); add(t128268, Value((0.7 * num(({ const Value t128267[] = {S37_58875, Value(1301.0), i_58872}; call(G.hash_226, undefined, t128267, uint32_t(3)); }))))); })) * G16_58874); Value p_58877 = ({ const Value t128269 = get(self, NM(4), SITE(87308)); ({ const Value t128270[] = {Value(X_58876), Value(12.0)}; invoke(t128269, NM(53), SITE(87309), t128270, uint32_t(2)); }); }); Value R3_58878 = ({ const Value t128272 = ({ Value t128271 = get(K_58871, NM(372), SITE(87310)); element(t128271, get(p_58877, NM(376), SITE(87311))); }); truthy(t128272) ? t128272 : Value(object()); }); bool far7_58879 = less(({ const Value t128273[] = {({ const Value t128274 = get(self, NM(4), SITE(87312)); ({ const Value t128275[] = {Value(X_58876)}; invoke(t128274, NM(116), SITE(87313), t128275, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t128273, uint32_t(1)); }), Value(41.0), 1); double z_58880 = (far7_58879 ? (62.0 + (6.0 * num(({ const Value t128276[] = {S37_58875, Value(1303.0), i_58872}; call(G.hash_226, undefined, t128276, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t128277[] = {S37_58875, Value(1303.0), i_58872}; call(G.hash_226, undefined, t128277, uint32_t(3)); })))));
(void)(y_58873 = null);
if (truthy(({ const bool t128281 = (((((((less(({ const Value t128278[] = {S37_58875, Value(1302.0), i_58872}; call(G.hash_226, undefined, t128278, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_58877, NM(453), SITE(87314)))) && !truthy(get(p_58877, NM(485), SITE(87315)))) && !truthy(get(p_58877, NM(99), SITE(87316)))) && !truthy(get(R3_58878, NM(459), SITE(87317)))) && !truthy(get(R3_58878, NM(417), SITE(87318)))) && !truthy(get(R3_58878, NM(99), SITE(87319)))) && less(get(p_58877, NM(40), SITE(87320)), Value(1500.0), 0)); !t128281 ? Value(t128281) : ({ const Value t128279 = K_58871; ({ const Value t128280[] = {Value(X_58876), Value(75.0)}; invoke(t128279, NM(305), SITE(87321), t128280, uint32_t(2)); }); }); }))) {
(void)(y_58873 = made(SHAPE(1556), {Value(X_58876), Value(z_58880), i_58872, ({ const Value t128282[] = {get(get(self, NM(4), SITE(87322)), NM(78), SITE(87323))}; call(G.LANDSCAPE_1474, undefined, t128282, uint32_t(1)); }), Value(function(w9372, "h", 1, {S37_58875, i_58872}, 2))}));
}
if (less(get(get(self, NM(2915), SITE(87324)), NM(177), SITE(87325)), Value(80.0), 1)) {
(void)({ const Value t128283 = get(self, NM(2915), SITE(87326)); invoke(t128283, NM(178), SITE(87327), nullptr, uint32_t(0)); });
}
(void)({ const Value t128284 = get(self, NM(2915), SITE(87328)); ({ const Value t128285[] = {i_58872, y_58873}; invoke(t128284, NM(179), SITE(87329), t128285, uint32_t(2)); }); });
return y_58873;
}
// boxjack 51500
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value p_60228 = c[0]; Value t131089 = c[1]; if (t131089.undef()) t131089 = Value(0.95); Value h4_60229 = t131089; 
(void)({ const Value t131090 = p_60228; ({ const Value t131091[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t131090, NM(315), SITE(89574), t131091, uint32_t(3)); }); });
for (Walk t131092(listed({Value((-1.0)), Value(1.0)})); t131092.next();) { Value d_60230 = t131092.now();
{
(void)({ const Value t131093 = p_60228; ({ const Value t131094[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_60230) * 0.3)), Value(0.07)})}), TX(6976), Value(0.045)}; invoke(t131093, NM(255), SITE(89575), t131094, uint32_t(3)); }); });
(void)({ const Value t131095 = p_60228; ({ const Value t131096[] = {Value((num(d_60230) * 0.3)), Value(0.035), Value(0.035), TX(210)}; invoke(t131095, NM(112), SITE(89576), t131096, uint32_t(4)); }); });
}
}
(void)({ const Value t131097 = p_60228; ({ const Value t131098[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6976), Value(1.0), Value(0.01)}; invoke(t131097, NM(126), SITE(89577), t131098, uint32_t(7)); }); });
(void)({ const Value t131099 = p_60228; ({ const Value t131100[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_60229) - 0.86))), TX(6982)}; invoke(t131099, NM(126), SITE(89578), t131100, uint32_t(5)); }); });
(void)({ const Value t131101 = p_60228; ({ const Value t131102[] = {Value((-0.19)), Value((num(h4_60229) - 0.06)), Value(0.38), Value(0.045), TX(1636), Value(1.0), Value(0.01)}; invoke(t131101, NM(126), SITE(89579), t131102, uint32_t(7)); }); });
(void)({ const Value t131103 = p_60228; ({ const Value t131104[] = {listed({listed({Value((-0.18)), Value((num(h4_60229) - 0.02))}), listed({Value((-0.2)), add(h4_60229, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131103, NM(183), SITE(89580), t131104, uint32_t(3)); }); });
(void)({ const Value t131105 = p_60228; ({ const Value t131106[] = {listed({listed({Value(0.18), Value((num(h4_60229) - 0.02))}), listed({Value(0.2), add(h4_60229, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131105, NM(183), SITE(89581), t131106, uint32_t(3)); }); });
(void)({ const Value t131107 = p_60228; ({ const Value t131108[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1497, Value(0.018)}; invoke(t131107, NM(255), SITE(89582), t131108, uint32_t(3)); }); });
return undefined;
}
// function 51735
Value w9565(const Call& c) { (void)c;   const Value p_60323 = c.fn->held_()[0];  const Value t131487 = listOf(c[0]); Value a2_60325 = element(t131487, 0.0); Value w_60326 = element(t131487, 1.0); Value h4_60327 = element(t131487, 2.0); Value c2_60328 = element(t131487, 3.0); Value t_60329 = element(t131487, 4.0); 
(void)({ const Value t131488 = p_60323; ({ const Value t131489[] = {a2_60325, Value(0.0), w_60326, h4_60327, ({ const Value t131490 = p_60323; ({ const Value t131491[] = {a2_60325, Value(0.0), add(a2_60325, w_60326), Value(0.0), listed({Value(0.0), TX(5160)}), listed({Value(0.3), c2_60328}), listed({Value(1.0), TX(4509)})}; invoke(t131490, NM(236), SITE(89788), t131491, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t131488, NM(126), SITE(89789), t131489, uint32_t(7)); }); });
if (truthy(t_60329)) {
{
(void)({ const Value t131492 = p_60323; ({ const Value t131493[] = {add(a2_60325, Value(0.008)), Value((num(h4_60327) * 0.3)), Value((num(w_60326) - 0.016)), Value((num(h4_60327) * 0.36)), TX(3856), Value(0.0)}; invoke(t131492, NM(126), SITE(89790), t131493, uint32_t(6)); }); });
(void)({ const Value t131494 = p_60323; ({ const Value t131495[] = {t_60329, add(a2_60325, Value((num(w_60326) / 2.0))), Value((num(h4_60327) * 0.38)), Value((num(h4_60327) * 0.22)), TX(4000)}; invoke(t131494, NM(122), SITE(89791), t131495, uint32_t(5)); }); });
}
}
return undefined;
}
// rng 51882
Value w9591(const Call& c) { (void)c;     Box* s2_60400 = box(c[0]); 
return Value(function(w9592, "", 0, {Value(reinterpret_cast<uint64_t>(s2_60400), 0)}, 2));
}
// function 52091
Value w9620(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60466 = c.fn->held_()[0]; const Value j_60468 = c.fn->held_()[1]; const Value o_60469 = c.fn->held_()[2];  Value p2_60470 = c[0]; 
(void)({ const Value t131839 = p2_60470; ({ const Value t131840[] = {Value((num(get(G16_60466, NM(534), SITE(89979))) - 0.2)), add(Value((0.38 - num(get(G16_60466, NM(126), SITE(89980))))), j_60468), Value(function(w9621, "", 1, {o_60469}, 2))}; invoke(t131839, NM(431), SITE(89981), t131840, uint32_t(3)); }); });
(void)({ const Value t131841 = p2_60470; ({ const Value t131842[] = {listed({listed({add(get(G16_60466, NM(534), SITE(89982)), Value(0.02)), Value((1.18 - num(get(G16_60466, NM(126), SITE(89983)))))}), listed({Value((num(get(G16_60466, NM(534), SITE(89984))) - 0.5)), Value((1.52 - num(get(G16_60466, NM(126), SITE(89985)))))})}), G.INK4_1561, Value(0.05)}; invoke(t131841, NM(183), SITE(89986), t131842, uint32_t(3)); }); });
(void)({ const Value t131843 = p2_60470; ({ const Value t131844[] = {listed({listed({add(get(G16_60466, NM(534), SITE(89987)), Value(0.02)), Value((1.18 - num(get(G16_60466, NM(126), SITE(89988)))))}), listed({Value((num(get(G16_60466, NM(534), SITE(89989))) - 0.5)), Value((1.52 - num(get(G16_60466, NM(126), SITE(89990)))))})}), ({ const Value t131845 = get(o_60469, NM(1021), SITE(89991)); truthy(t131845) ? t131845 : TX(4239); }), Value(0.034)}; invoke(t131843, NM(183), SITE(89992), t131844, uint32_t(3)); }); });
return undefined;
}
// LANDS 59255
Value w9804(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3187;
}
// function 59732
Value w9846(const Call& c) { Globals& G = *now_; (void)c;   const Value d_61713 = c.fn->held_()[0]; const Value i_61698 = c.fn->held_()[1]; const double deep4_61718 = num(c.fn->held_()[2]); const double h4_61707 = num(c.fn->held_()[3]);  const Value t134607 = listOf(c[0]); Value x_61730 = element(t134607, 0.0); Value y_61731 = element(t134607, 1.0); Value e_61732 = c[1]; 
return listed({add(x_61730, Value(({ double t134609 = (num(d_61713) * 4.0); (t134609 * (num(({ const Value t134608[] = {get(i_61698, NM(106), SITE(91688)), e_61732, add(d_61713, Value(11.0))}; call(G.hash_226, undefined, t134608, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_61731) - ((deep4_61718 * (0.25 + (0.9 * num(({ const Value t134610[] = {get(i_61698, NM(106), SITE(91689)), e_61732, add(d_61713, Value(12.0))}; call(G.hash_226, undefined, t134610, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_61731))) / h4_61707)))), Jmin(num(y_61731), (-20.0))))});
}
// h4 60325
Value f9904(double n3_62086, Value sd_62083) { Globals& G = *now_; 
return ({ const Value t135643[] = {sd_62083, Value(n3_62086)}; call(G.hash_226, undefined, t135643, uint32_t(2)); });
}
// function 60333
Value w9905(const Call& c) { (void)c;     Value e_62087 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_62087) * 5.2))), Value((0.4 + (num(e_62087) * 0.42)))}), listed({Value(((-20.0) + (num(e_62087) * 5.2))), Value((1.4 + (num(e_62087) * 0.42)))})});
}
// ashore 60864
Value w9973(const Call& c) { (void)c;     Value f3_62419 = c[0]; 
return ({ const Value t136254 = global(NM(50), SITE(92739)); ({ const Value t136255[] = {Value(function(w9974, "", 3, {f3_62419}, 2)), made(SHAPE(845), {f3_62419})}; invoke(t136254, NM(427), SITE(92740), t136255, uint32_t(2)); }); });
}
// function 61250
Value w10020(const Call& c) { (void)c;     Value __62553 = c[0]; Value e_62554 = c[1]; 
return listed({add(Value((-4.0)), e_62554), Value((2.1 - (0.3 * std::sin(((num(e_62554) / 8.0) * M_PI)))))});
}
// boneyard 66717
Value w10478(const Call& c) { Globals& G = *now_; (void)c;     Value K_64853 = c[0]; Value i_64854 = c[1]; Value T4_64855 = c[2]; 
Value P14_64856 = ({ const Value t142204[] = {K_64853, T4_64855, made(SHAPE(1274), {({ const Value t142205 = K_64853; ({ const Value t142206[] = {Value(0.9), get(T4_64855, NM(235), SITE(96390))}; invoke(t142205, NM(30), SITE(96391), t142206, uint32_t(2)); }); }), Value((less(({ const Value t142207 = T4_64855; ({ const Value t142208[] = {Value(1.0)}; invoke(t142207, NM(126), SITE(96392), t142208, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142204, uint32_t(3)); }); Value C5_64857 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_64858 = 2.0;
for (; (q2_64858 >= 0.0); (q2_64858 = (q2_64858 - 1.0))) {
{ double e_64859 = 0.0;
for (; (e_64859 < 4.0); (e_64859 = (e_64859 + 1.0))) {
{
Value s2_64860 = ({ Value t142212 = ({ Value t142211 = get(i_64854, NM(106), SITE(96393)); add(t142211, Value((e_64859 * 3.0))); }); add(t142212, Value((q2_64858 * 7.0))); }); Value len2_64861 = ({ Value t142213 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t142213, double(i32(double(i32(num(s2_64860)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t142214[] = {P14_64856, Value(({ double t142217 = ({ double t142215 = ((-118.0) + (e_64859 * 58.0)); (t142215 + (q2_64858 * 15.0)); }); (t142217 + (8.0 * num(({ const Value t142216[] = {s2_64860, Value(1.0)}; call(G.hash_226, undefined, t142216, uint32_t(2)); })))); })), Value(((q2_64858 * 5.4) - 1.0)), len2_64861, element(C5_64857, Jmod(num(s2_64860), 7.0)), s2_64860, made(SHAPE(1650), {Value(true)})}; call(G.liner_2056, undefined, t142214, uint32_t(7)); });
}
} }
} }
(void)({ const Value t142218[] = {K_64853, i_64854, Value((num(get(i_64854, NM(108), SITE(96394))) - 1.0)), listed({listed({Value((-24.0)), TX(1284), TX(6625)})})}; call(G.cars2_2049, undefined, t142218, uint32_t(4)); });
return undefined;
}
// digteam 68173
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value K_65794 = c[0]; Value q2_65795 = c[1]; Value T4_65796 = c[2]; 
Value P14_65797 = f126(K_65794, T4_65796, undefined);
(void)({ const Value t144570 = P14_65797; ({ const Value t144571[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t144570, NM(245), SITE(97844), t144571, uint32_t(2)); }); });
(void)({ const Value t144572 = P14_65797; ({ const Value t144573[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_65796, NM(235), SITE(97845))))))}; invoke(t144572, NM(246), SITE(97846), t144573, uint32_t(3)); }); });
(void)({ const Value t144574 = P14_65797; ({ const Value t144575[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t144574, NM(248), SITE(97847), t144575, uint32_t(5)); }); });
(void)({ const Value t144576[] = {P14_65797, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2075, undefined, t144576, uint32_t(5)); });
(void)({ const Value t144577[] = {K_65794, q2_65795, Value((-2.4)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6625)})}; call(G.one4_2068, undefined, t144577, uint32_t(4)); });
(void)({ const Value t144578[] = {K_65794, q2_65795, Value(2.8), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6625)}), Value(1.0)}; call(G.one4_2068, undefined, t144578, uint32_t(5)); });
(void)({ const Value t144579[] = {K_65794, q2_65795, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t144579, uint32_t(5)); });
return undefined;
}
// over32 69199
Value w10735(const Call& c) { (void)c;     Value first3_66388 = c[0]; 
return Value(function(w10736, "", 9, {first3_66388}, 2));
}
// umbrella 69946
Value w10795(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146535[] = {Value(7.0), G.umbrella4_2125}; call(G.set5_2117, undefined, t146535, uint32_t(2)); });
}
// function 70402
Value w10882(const Call& c) { (void)c;   const Value T4_66951 = c.fn->held_()[0];  Value o_66954 = c[0]; 
return ({ const Value t146955 = T4_66951; ({ const Value t146956[] = {o_66954}; invoke(t146955, NM(161), SITE(99176), t146956, uint32_t(1)); }); });
}
// on13 70445
Value f10890(Value q3_67001, Value c2_66993, Value e_66995) { 
(void)({ const Value t147043 = c2_66993; invoke(t147043, NM(159), SITE(99240), nullptr, uint32_t(0)); });
(void)({ const Value t147044 = e_66995; ({ const Value t147045[] = {Value(function(w10891, "", 2, {c2_66993}, 2))}; invoke(t147044, NM(21), SITE(99241), t147045, uint32_t(1)); }); });
(void)({ const Value t147046 = c2_66993; invoke(t147046, NM(164), SITE(99242), nullptr, uint32_t(0)); });
(void)({ const Value t147047 = q3_67001; set(c2_66993, NM(25), t147047, SITE(99243)); t147047; });
(void)({ const Value t147048 = c2_66993; invoke(t147048, NM(161), SITE(99244), nullptr, uint32_t(0)); });
return undefined;
}
// pinnacles 71486
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value K_67683 = c[0]; Value i_67684 = c[1]; Value T4_67685 = c[2]; 
if (!truthy(({ const Value t149279[] = {K_67683, i_67684, Value((-200.0)), Value(200.0)}; call(G.wide2_2182, undefined, t149279, uint32_t(4)); }))) {
return undefined;
}
Value P14_67686 = ({ const Value t149280[] = {K_67683, i_67684, T4_67685}; call(G.at5_2181, undefined, t149280, uint32_t(3)); }); Value rock3_67687 = ({ const Value t149281 = T4_67685; ({ const Value t149282[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t149281, NM(240), SITE(100748), t149282, uint32_t(1)); }); }); Value veg_67688 = ({ const Value t149283 = T4_67685; ({ const Value t149284[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t149283, NM(240), SITE(100749), t149284, uint32_t(1)); }); });
{ double e_67689 = 0.0;
for (; (e_67689 < 5.0); (e_67689 = (e_67689 + 1.0))) {
{
double x_67690 = ({ double t149288 = ((e_67689 - 2.0) * 62.0); (t149288 + (20.0 * num(({ const Value t149286 = T4_67685; ({ const Value t149287[] = {Value(e_67689)}; invoke(t149286, NM(126), SITE(100750), t149287, uint32_t(1)); }); })))); }); double h4_67691 = (80.0 + (110.0 * num(({ const Value t149289 = T4_67685; ({ const Value t149290[] = {Value((e_67689 + 5.0))}; invoke(t149289, NM(126), SITE(100751), t149290, uint32_t(1)); }); })))); double w_67692 = (22.0 + (14.0 * num(({ const Value t149291 = T4_67685; ({ const Value t149292[] = {Value((e_67689 + 10.0))}; invoke(t149291, NM(126), SITE(100752), t149292, uint32_t(1)); }); }))));
(void)({ const Value t149293 = P14_67686; ({ const Value t149294[] = {listed({listed({Value((x_67690 - (w_67692 * 1.9))), Value((-8.0))}), listed({Value((x_67690 - w_67692)), Value((h4_67691 * 0.34))}), listed({Value((x_67690 - (w_67692 * 0.8))), Value((h4_67691 * 0.7))}), listed({Value((x_67690 - (w_67692 * 0.46))), Value((h4_67691 * 0.93))}), listed({Value((x_67690 + (w_67692 * 0.1))), Value(h4_67691)}), listed({Value((x_67690 + (w_67692 * 0.56))), Value((h4_67691 * 0.9))}), listed({Value((x_67690 + (w_67692 * 0.8))), Value((h4_67691 * 0.62))}), listed({Value((x_67690 + (w_67692 * 1.1))), Value((h4_67691 * 0.3))}), listed({Value((x_67690 + (w_67692 * 2.0))), Value((-8.0))})}), rock3_67687}; invoke(t149293, NM(245), SITE(100753), t149294, uint32_t(2)); }); });
(void)({ const Value t149295 = P14_67686; ({ const Value t149296[] = {listed({listed({Value((x_67690 + (w_67692 * 0.1))), Value(h4_67691)}), listed({Value((x_67690 + (w_67692 * 0.56))), Value((h4_67691 * 0.9))}), listed({Value((x_67690 + (w_67692 * 0.8))), Value((h4_67691 * 0.62))}), listed({Value((x_67690 + (w_67692 * 1.1))), Value((h4_67691 * 0.3))}), listed({Value((x_67690 + (w_67692 * 0.5))), Value((h4_67691 * 0.3))}), listed({Value((x_67690 + (w_67692 * 0.3))), Value((h4_67691 * 0.66))})}), ({ const Value t149297[] = {K_67683}; call(G.SKIRT_2178, undefined, t149297, uint32_t(1)); }), Value(false)}; invoke(t149295, NM(245), SITE(100754), t149296, uint32_t(3)); }); });
(void)({ const Value t149298 = P14_67686; ({ const Value t149299[] = {({ const Value t149300 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t149301[] = {Value(function(w11011, "", 1, {Value(x_67690), Value(w_67692), Value(h4_67691)}, 2))}; invoke(t149300, NM(16), SITE(100755), t149301, uint32_t(1)); }); }), ({ const Value t149302[] = {K_67683}; call(G.SKIRT_2178, undefined, t149302, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_67686, NM(235), SITE(100756))))))}; invoke(t149298, NM(246), SITE(100757), t149299, uint32_t(3)); }); });
(void)({ const Value t149303 = P14_67686; ({ const Value t149304[] = {listed({listed({Value((x_67690 - (w_67692 * 1.9))), Value((-8.0))}), listed({Value((x_67690 - (w_67692 * 1.1))), Value((h4_67691 * 0.3))}), listed({Value((x_67690 - (w_67692 * 0.3))), Value((h4_67691 * 0.2))}), listed({Value((x_67690 + (w_67692 * 0.4))), Value((h4_67691 * 0.32))}), listed({Value((x_67690 + (w_67692 * 1.1))), Value((h4_67691 * 0.26))}), listed({Value((x_67690 + (w_67692 * 2.0))), Value((-8.0))})}), veg_67688, Value(false)}; invoke(t149303, NM(245), SITE(100758), t149304, uint32_t(3)); }); });
(void)({ const Value t149305 = P14_67686; ({ const Value t149306[] = {listed({listed({Value((x_67690 - (w_67692 * 0.5))), Value((h4_67691 * 0.9))}), listed({Value((x_67690 - (w_67692 * 0.1))), Value((h4_67691 * 1.03))}), listed({Value((x_67690 + (w_67692 * 0.4))), Value((h4_67691 * 0.98))}), listed({Value((x_67690 + (w_67692 * 0.5))), Value((h4_67691 * 0.9))})}), veg_67688, Value(false)}; invoke(t149305, NM(245), SITE(100759), t149306, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 73846
Value w11207(const Call& c) { (void)c;   const Value r_68499 = c.fn->held_()[0];  Value q2_68523 = c[0]; Value e_68524 = c[1]; 
return add(q2_68523, Value((2.0 * (num(({ const Value t151416[] = {add(Value(5.0), e_68524)}; call(r_68499, undefined, t151416, uint32_t(1)); })) - 0.5))));
}
// pagoda 73872
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_68537 = c[0]; Value i_68538 = c[1]; Value T4_68539 = c[2]; 
const Value t151417 = T4_68539; needObject(t151417); Value r_68540 = get(t151417, NM(126), SITE(102013)); double n3_68541 = (less(({ const Value t151418[] = {Value(1.0)}; call(r_68540, undefined, t151418, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_68542 = ({ Value t151420 = get(T4_68539, NM(235), SITE(102014)); (num(t151420) * (1.0 + (0.4 * num(({ const Value t151419[] = {Value(2.0)}; call(r_68540, undefined, t151419, uint32_t(1)); }))))); }); Value P14_68543 = ({ const Value t151421[] = {K_68537, get(T4_68539, NM(83), SITE(102015)), add(get(T4_68539, NM(8), SITE(102016)), Value(1.0)), Value(m3_68542), get(T4_68539, NM(48), SITE(102017))}; call(G.pen5_2241, undefined, t151421, uint32_t(5)); }); Value wall4_68544 = ({ const Value t151422 = T4_68539; ({ const Value t151423[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t151422, NM(240), SITE(102018), t151423, uint32_t(1)); }); }); Value roof4_68545 = ({ const Value t151424 = T4_68539; ({ const Value t151425[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t151424, NM(240), SITE(102019), t151425, uint32_t(1)); }); }); Value red_68546 = ({ const Value t151426 = T4_68539; ({ const Value t151427[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t151426, NM(240), SITE(102020), t151427, uint32_t(1)); }); }); const Value t151428 = K_68537; needObject(t151428); Value c2_68547 = get(t151428, NM(128), SITE(102021));
(void)({ const double t151429 = 0.9; set(c2_68547, NM(162), Value(t151429), SITE(102022)); t151429; });
(void)({ const Value t151430 = P14_68543; ({ const Value t151431[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t151432 = T4_68539; ({ const Value t151433[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t151432, NM(240), SITE(102023), t151433, uint32_t(1)); }); })}; invoke(t151430, NM(82), SITE(102024), t151431, uint32_t(5)); }); });
for (Walk t151434(listed({Value((-1.0)), Value(1.0)})); t151434.next();) { Value d_68550 = t151434.now();
{
(void)({ const Value t151435 = P14_68543; ({ const Value t151436[] = {Value(((num(d_68550) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_68544}; invoke(t151435, NM(82), SITE(102025), t151436, uint32_t(5)); }); });
(void)({ const Value t151437 = P14_68543; ({ const Value t151438[] = {listed({listed({Value(((num(d_68550) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_68550) * 15.0) - 5.0)), Value(3.1), Value(((num(d_68550) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_68550) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_68550) * 15.0) + 5.0)), Value(3.1), Value(((num(d_68550) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_68550) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_68550) * 15.0) - 5.4)), Value(2.7)})}), roof4_68545}; invoke(t151437, NM(481), SITE(102026), t151438, uint32_t(2)); }); });
}
}
Box* y_68548 = box(Value(1.2)); Box* w_68549 = box(Value(5.4));
{ double e_68551 = 0.0;
for (; (e_68551 < n3_68541); (e_68551 = (e_68551 + 1.0))) {
{
double h4_68552 = (3.0 - (e_68551 * 0.16));
(void)({ const Value t151440 = P14_68543; ({ const Value t151441[] = {Value((-num(w_68549->v))), y_68548->v, Value((num(w_68549->v) * 2.0)), Value(h4_68552), wall4_68544}; invoke(t151440, NM(82), SITE(102027), t151441, uint32_t(5)); }); });
(void)({ const Value t151442 = P14_68543; ({ const Value t151443[] = {Value(((-num(w_68549->v)) * 0.32)), add(y_68548->v, Value(0.2)), Value((num(w_68549->v) * 0.64)), Value((h4_68552 * 0.72)), ({ const Value t151444[] = {K_68537, ({ const Value t151445[] = {Value((20.0 + e_68551))}; call(r_68540, undefined, t151445, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151444, uint32_t(3)); })}; invoke(t151442, NM(82), SITE(102028), t151443, uint32_t(5)); }); });
if ((m3_68542 > 2.0)) {
(void)({ const Value t151446 = P14_68543; ({ const Value t151447[] = {({ const Value t151448 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t151449[] = {Value(function(w11209, "", 1, {Value(reinterpret_cast<uint64_t>(w_68549), 0), Value(reinterpret_cast<uint64_t>(y_68548), 0), Value(h4_68552)}, 2))}; invoke(t151448, NM(16), SITE(102029), t151449, uint32_t(1)); }); }), red_68546, Value(Jmax(1.0, (0.2 * m3_68542)))}; invoke(t151446, NM(246), SITE(102030), t151447, uint32_t(3)); }); });
}
(void)({ const Value t151450 = P14_68543; ({ const Value t151451[] = {listed({listed({Value(((-num(w_68549->v)) - 2.2)), add(add(y_68548->v, Value(h4_68552)), Value(0.9))}), listed({Value(((-num(w_68549->v)) - 0.6)), add(add(y_68548->v, Value(h4_68552)), Value(0.1)), Value(((-num(w_68549->v)) + 0.5)), add(add(y_68548->v, Value(h4_68552)), Value(1.5))}), listed({Value((num(w_68549->v) - 0.5)), add(add(y_68548->v, Value(h4_68552)), Value(1.5))}), listed({add(w_68549->v, Value(0.6)), add(add(y_68548->v, Value(h4_68552)), Value(0.1)), add(w_68549->v, Value(2.2)), add(add(y_68548->v, Value(h4_68552)), Value(0.9))}), listed({add(w_68549->v, Value(0.8)), Value((num(add(y_68548->v, Value(h4_68552))) - 0.3))}), listed({Value(((-num(w_68549->v)) - 0.8)), Value((num(add(y_68548->v, Value(h4_68552))) - 0.3))})}), roof4_68545}; invoke(t151450, NM(481), SITE(102031), t151451, uint32_t(2)); }); });
(void)(y_68548->v = add(y_68548->v, Value((h4_68552 + 1.3))));
(void)(w_68549->v = Value((num(w_68549->v) * 0.84)));
}
} }
(void)({ const Value t151452 = P14_68543; ({ const Value t151453[] = {listed({listed({listed({Value(0.0), y_68548->v}), listed({Value(0.0), add(y_68548->v, Value(4.0))})})}), ({ const Value t151454 = T4_68539; ({ const Value t151455[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151454, NM(240), SITE(102032), t151455, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_68542)))}; invoke(t151452, NM(246), SITE(102033), t151453, uint32_t(3)); }); });
(void)({ const Value t151456 = P14_68543; ({ const Value t151457[] = {Value(0.0), add(y_68548->v, Value(1.4)), Value(0.5), ({ const Value t151458 = T4_68539; ({ const Value t151459[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151458, NM(240), SITE(102034), t151459, uint32_t(1)); }); })}; invoke(t151456, NM(231), SITE(102035), t151457, uint32_t(4)); }); });
if (less(get(get(K_68537, NM(171), SITE(102036)), NM(203), SITE(102037)), Value(0.01), 1)) {
{
(void)({ const Value t151460[] = {K_68537, ({ const Value t151461 = P14_68543; ({ const Value t151462[] = {Value(0.0)}; invoke(t151461, NM(83), SITE(102038), t151462, uint32_t(1)); }); }), ({ const Value t151463 = P14_68543; ({ const Value t151464[] = {Value((num(y_68548->v) * 0.5))}; invoke(t151463, NM(241), SITE(102039), t151464, uint32_t(1)); }); }), Value(((num(y_68548->v) * 0.6) * m3_68542)), G.WARM12_2232, Value((0.14 * num(get(get(K_68537, NM(171), SITE(102040)), NM(203), SITE(102041)))))}; call(G.glow2_2242, undefined, t151460, uint32_t(6)); });
}
}
return undefined;
}
// function 73985
Value w11216(const Call& c) { (void)c;   const double a2_68619 = num(c.fn->held_()[0]);  Value y_68620 = c[0]; 
return listed({listed({Value(((a2_68619 - 4.1) + (num(y_68620) * 0.12))), y_68620}), listed({Value(a2_68619), Value((num(y_68620) - 0.4))}), listed({Value(((a2_68619 + 4.1) - (num(y_68620) * 0.12))), y_68620})});
}
// teapickers 76904
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70179 = c[0]; Value q2_70180 = c[1]; Value T4_70181 = c[2]; 
double n3_70182 = (5.0 + double(i32((num(({ const Value t156364 = T4_70181; ({ const Value t156365[] = {Value(1.0)}; invoke(t156364, NM(126), SITE(105172), t156365, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_70183 = get(T4_70181, NM(161), SITE(105173)); const Value t156366 = K_70179; needObject(t156366); Value c2_70184 = get(t156366, NM(128), SITE(105174));
{ double j_70185 = 0.0;
for (; (j_70185 < n3_70182); (j_70185 = (j_70185 + 1.0))) {
{
Value X_70186 = ({ Value t156371 = ({ Value t156368 = get(q2_70180, NM(77), SITE(105175)); add(t156368, Value(((j_70185 - (n3_70182 / 2.0)) * 2.3))); }); add(t156371, Value((0.7 * num(({ const Value t156369 = T4_70181; ({ const Value t156370[] = {Value((3.0 + j_70185))}; invoke(t156369, NM(126), SITE(105176), t156370, uint32_t(1)); }); }))))); }); Value z_70187 = ({ Value t156372 = get(q2_70180, NM(108), SITE(105177)); add(t156372, Value((Jmod(j_70185, 3.0) * 0.9))); });
(void)({ const Value t156373 = K_70179; ({ const Value t156374[] = {X_70186, z_70187, ({ Obj* t156375 = object(4); copyInto(t156375, ({ const Value t156376 = K_70179; ({ const Value t156377[] = {Value(({ double t156378 = (num(get(q2_70180, NM(110), SITE(105178))) * 3.0); (t156378 + j_70185); }))}; invoke(t156376, NM(353), SITE(105179), t156377, uint32_t(1)); }); })); t156375->put(NM(113), ((std::sin(({ double t156379 = (num(get(K_70179, NM(123), SITE(105180))) * 0.3); (t156379 + (j_70185 * 2.0)); })) > 0.8) ? TX(61) : TX(625))); t156375->put(NM(114), Value((truthy(Jmod(j_70185, 4.0)) ? 1.0 : (-1.0)))); t156375->put(NM(135), Value(0.96)); Value{t156375}; })}; invoke(t156373, NM(125), SITE(105181), t156374, uint32_t(3)); }); });
const Value t156381 = listOf(({ const Value t156380[] = {K_70179, X_70186, z_70187}; call(G.foot4_2283, undefined, t156380, uint32_t(3)); })); Value x_70188 = element(t156381, 0.0); Value y_70189 = element(t156381, 1.0); Value m3_70190 = element(t156381, 2.0); Value P14_70191 = ({ const Value t156382[] = {K_70179, x_70188, y_70189, m3_70190, get(T4_70181, NM(239), SITE(105182)), Value((truthy(Jmod(j_70185, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t156382, uint32_t(6)); });
if (less(m3_70190, Value(3.0), 1)) {
{
(void)({ const Value t156383 = P14_70191; ({ const Value t156384[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t156385[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_70183, undefined, t156385, uint32_t(1)); })}; invoke(t156383, NM(245), SITE(105183), t156384, uint32_t(2)); }); });
(void)({ const Value t156386 = P14_70191; ({ const Value t156387[] = {({ const Value t156388[] = {({ Value t156389 = get(q2_70180, NM(110), SITE(105184)); add(t156389, Value(j_70185)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t156388, uint32_t(7)); }), ({ const Value t156390[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_70183, undefined, t156390, uint32_t(1)); })}; invoke(t156386, NM(245), SITE(105185), t156387, uint32_t(2)); }); });
(void)({ const Value t156391[] = {K_70179, add(x_70188, Value(({ double t156392 = (0.1 * num(m3_70190)); (t156392 * num(get(P14_70191, NM(114), SITE(105186)))); }))), y_70189, m3_70190, Value(1.7), Value(0.27), z_70187}; call(G.cone4_2282, undefined, t156391, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t156393 = c2_70184; invoke(t156393, NM(159), SITE(105187), nullptr, uint32_t(0)); });
for (Walk t156394(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t156394.next();) { const Value t156395 = listOf(t156394.now()); Value dz__70192 = element(t156395, 0.0); Value y02_70193 = element(t156395, 1.0);
{
Value z_70194 = add(get(q2_70180, NM(108), SITE(105188)), dz__70192);
{ double e_70195 = 0.0;
for (; (e_70195 < 30.0); (e_70195 = (e_70195 + 1.0))) {
{
const Value t156402 = listOf(({ const Value t156397[] = {K_70179, ({ Value t156401 = ({ Value t156398 = get(q2_70180, NM(77), SITE(105189)); add(t156398, Value(((e_70195 - 15.0) * 0.8))); }); add(t156401, Value((0.2 * num(({ const Value t156399 = T4_70181; ({ const Value t156400[] = {Value(e_70195)}; invoke(t156399, NM(126), SITE(105190), t156400, uint32_t(1)); }); }))))); }), z_70194}; call(G.foot4_2283, undefined, t156397, uint32_t(3)); })); Value px3_70196 = element(t156402, 0.0); Value y_70197 = element(t156402, 1.0); Value m3_70198 = element(t156402, 2.0); double h4_70199 = (num(add(y02_70193, Value((0.12 * num(({ const Value t156403 = T4_70181; ({ const Value t156404[] = {Value((e_70195 + 40.0))}; invoke(t156403, NM(126), SITE(105191), t156404, uint32_t(1)); }); })))))) * num(m3_70198));
(void)({ const Value t156405 = c2_70184; ({ const Value t156406[] = {add(px3_70196, Value((0.52 * num(m3_70198)))), Value((num(y_70197) - (h4_70199 * 0.6)))}; invoke(t156405, NM(166), SITE(105192), t156406, uint32_t(2)); }); });
(void)({ const Value t156407 = c2_70184; ({ const Value t156408[] = {px3_70196, Value((num(y_70197) - (h4_70199 * 0.6))), Value((0.52 * num(m3_70198))), Value((h4_70199 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t156407, NM(160), SITE(105193), t156408, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t156410 = ({ const Value t156409[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_70183, undefined, t156409, uint32_t(1)); }); set(c2_70184, NM(25), t156410, SITE(105194)); t156410; });
(void)({ const Value t156411 = c2_70184; invoke(t156411, NM(161), SITE(105195), nullptr, uint32_t(0)); });
return undefined;
}
// function 78463
Value w11528(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71049 = c.fn->held_()[0]; const Value q2_71050 = c.fn->held_()[1]; const double dir_71052 = num(c.fn->held_()[2]); const Value u_71053 = c.fn->held_()[3]; const double n3_71055 = num(c.fn->held_()[4]); const Value T4_71051 = c.fn->held_()[5]; const Value f3_71056 = c.fn->held_()[6];   
(void)({ Value t158884 = ({ Value t158883 = get(q2_71050, NM(77), SITE(106658)); add(t158883, Value((dir_71052 * num(add(u_71053, Value(3.0)))))); }); double t158885 = (num(get(q2_71050, NM(108), SITE(106659))) - 0.2); Value t158886 = get(q2_71050, NM(110), SITE(106660)); f2883(K_71049, t158884, Value(t158885), t158886, Value(dir_71052), Value((num(u_71053) * 4.0))); });
{ double j_71057 = 0.0;
for (; (j_71057 < n3_71055); (j_71057 = (j_71057 + 1.0))) {
{
Value X_71058 = ({ Value t158888 = get(q2_71050, NM(77), SITE(106661)); add(t158888, Value((dir_71052 * (num(u_71053) - (j_71057 * 4.0))))); }); const Value t158890 = listOf(({ const Value t158889[] = {K_71049, X_71058, get(q2_71050, NM(108), SITE(106662))}; call(G.foot4_2283, undefined, t158889, uint32_t(3)); })); Value x_71059 = element(t158890, 0.0); Value y_71060 = element(t158890, 1.0); Value m3_71061 = element(t158890, 2.0); Value P14_71062 = ({ const Value t158891[] = {K_71049, x_71059, y_71060, m3_71061, get(T4_71051, NM(239), SITE(106663)), Value(dir_71052)}; call(G.pen5_2241, undefined, t158891, uint32_t(6)); });
(void)({ const Value t158892 = K_71049; ({ const Value t158893[] = {TX(1972), X_71058, get(q2_71050, NM(108), SITE(106664)), made(SHAPE(1797), {Value(dir_71052), Value(({ double t158894 = (num(u_71053) * 1.2); (t158894 + j_71057); })), ({ Value t158895 = get(K_71049, NM(123), SITE(106665)); add(t158895, Value(j_71057)); }), ({ Value t158897 = listed({TX(8107), TX(8108), TX(8109), TX(8110)}); element(t158897, Jmod(double(i32(num(({ double t158896 = j_71057; add(Value(t158896), get(q2_71050, NM(110), SITE(106666))); }))) & i32(255.0)), 4.0)); })})}; invoke(t158892, NM(946), SITE(106667), t158893, uint32_t(4)); }); });
(void)({ const Value t158898 = P14_71062; ({ const Value t158899[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t158900[] = {({ Value t158901 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t158901, Jmod(j_71057, 3.0)); })}; call(f3_71056, undefined, t158900, uint32_t(1)); })}; invoke(t158898, NM(481), SITE(106668), t158899, uint32_t(2)); }); });
(void)({ const Value t158902 = P14_71062; ({ const Value t158903[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t158904[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71056, undefined, t158904, uint32_t(1)); }), Value(1.0)}; invoke(t158902, NM(246), SITE(106669), t158903, uint32_t(3)); }); });
(void)({ const Value t158905 = P14_71062; ({ const Value t158906[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_71051, NM(239), SITE(106670)), Value(0.7)}; invoke(t158905, NM(246), SITE(106671), t158906, uint32_t(3)); }); });
}
} }
return undefined;
}
// snowline 79587
Value w11602(const Call& c) { Globals& G = *now_; (void)c;     Value d_71345 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159390[] = {Value(std::fabs((Jmod(num(add(d_71345, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_225, undefined, t159390, uint32_t(3)); })))));
}
// cinema 82179
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_72160 = c[0]; Value i_72161 = c[1]; Value T4_72162 = c[2]; 
Value P14_72163 = ({ const Value t161264[] = {K_72160, i_72161, T4_72162}; call(G.begin_2479, undefined, t161264, uint32_t(3)); }); Value mat5_72164 = ({ const Value t161265[] = {K_72160}; call(G.near6_2238, undefined, t161265, uint32_t(1)); }); const Value t161266 = K_72160; needObject(t161266); Value c2_72165 = get(t161266, NM(128), SITE(108009)); Value L3_72166 = get(t161266, NM(171), SITE(108010)); Value time_72167 = get(t161266, NM(123), SITE(108011)); Value col_72168 = ({ Value t161268 = G.NEON3_2236; element(t161268, ({ Value t161267 = G.TUBES_2474; element(t161267, Jmod(num(get(i_72161, NM(106), SITE(108012))), 3.0)); })); }); Value wall4_72169 = ({ const Value t161269[] = {({ Value t161270 = G.PASTEL_2472; element(t161270, Jmod(double(i32(num(get(i_72161, NM(106), SITE(108013)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_72164, undefined, t161269, uint32_t(1)); });
(void)({ const Value t161271 = P14_72163; ({ const Value t161272[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_72169}; invoke(t161271, NM(82), SITE(108014), t161272, uint32_t(5)); }); });
(void)({ const Value t161273 = P14_72163; ({ const Value t161274[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_72169}; invoke(t161273, NM(245), SITE(108015), t161274, uint32_t(2)); }); });
(void)({ const Value t161275 = P14_72163; ({ const Value t161276[] = {({ const Value t161277 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t161278[] = {Value(function(w11800, "", 1, {}, 2))}; invoke(t161277, NM(16), SITE(108016), t161278, uint32_t(1)); }); }), ({ const Value t161279[] = {({ Value t161280 = G.TRIM_2473; element(t161280, Jmod(num(get(i_72161, NM(106), SITE(108017))), 5.0)); })}; call(mat5_72164, undefined, t161279, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_72162, NM(235), SITE(108018))))))}; invoke(t161275, NM(246), SITE(108019), t161276, uint32_t(3)); }); });
(void)({ const Value t161281 = P14_72163; ({ const Value t161282[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t161283[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_72164, undefined, t161283, uint32_t(1)); })}; invoke(t161281, NM(245), SITE(108020), t161282, uint32_t(2)); }); });
Value t_72170 = listed({TX(16), TX(1621), TX(1622), TX(1621), TX(1893), TX(16), TX(6696)}); double n3_72171 = 7.0;
{ double e_72173 = 0.0;
for (; (e_72173 < n3_72171); (e_72173 = (e_72173 + 1.0))) {
(void)({ const Value t161285[] = {K_72160, P14_72163, element(t_72170, e_72173), Value(0.0), Value((16.9 - (e_72173 * 1.75))), Value(1.5), col_72168, Value((({ double t161286 = Jmod(std::floor((num(time_72167) * 3.0)), 24.0); (t161286 == e_72173); }) ? 0.5 : 1.0))}; call(G.neonText2_2244, undefined, t161285, uint32_t(8)); });
} }
(void)({ const Value t161287[] = {K_72160, P14_72163, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2236, NM(896), SITE(108021)), Value(1.4)}; call(G.tube4_2243, undefined, t161287, uint32_t(5)); });
(void)({ const Value t161288 = P14_72163; ({ const Value t161289[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t161290[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_72164, undefined, t161290, uint32_t(1)); })}; invoke(t161288, NM(82), SITE(108022), t161289, uint32_t(5)); }); });
(void)({ const Value t161293 = ({ const Value t161291 = K_72160; ({ const Value t161292[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_72166, NM(203), SITE(108023)))))}; invoke(t161291, NM(233), SITE(108024), t161292, uint32_t(2)); }); }); set(c2_72165, NM(25), t161293, SITE(108025)); t161293; });
(void)({ const Value t161294 = c2_72165; ({ const Value t161295[] = {({ const Value t161296 = P14_72163; ({ const Value t161297[] = {Value((-9.3))}; invoke(t161296, NM(83), SITE(108026), t161297, uint32_t(1)); }); }), ({ const Value t161298 = P14_72163; ({ const Value t161299[] = {Value(5.1)}; invoke(t161298, NM(241), SITE(108027), t161299, uint32_t(1)); }); }), Value((18.6 * num(get(T4_72162, NM(235), SITE(108028))))), Value((1.5 * num(get(T4_72162, NM(235), SITE(108029)))))}; invoke(t161294, NM(44), SITE(108030), t161295, uint32_t(4)); }); });
(void)({ const Value t161300 = P14_72163; ({ const Value t161301[] = {({ Value t161302 = listed({TX(8233), TX(8234), TX(8235)}); element(t161302, Jmod(num(get(i_72161, NM(106), SITE(108031))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t161303 = K_72160; ({ const Value t161304[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t161303, NM(233), SITE(108032), t161304, uint32_t(1)); }); })}; invoke(t161300, NM(37), SITE(108033), t161301, uint32_t(5)); }); });
(void)({ const Value t161305 = P14_72163; ({ const Value t161306[] = {TX(8236), Value(0.0), Value(3.62), Value(0.5), ({ const Value t161307 = K_72160; ({ const Value t161308[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t161307, NM(233), SITE(108034), t161308, uint32_t(1)); }); })}; invoke(t161305, NM(37), SITE(108035), t161306, uint32_t(5)); }); });
(void)({ const Value t161309[] = {K_72160, P14_72163, ({ const Value t161310 = global(NM(154), SITE(108036)); ({ const Value t161311[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w11801, "", 2, {}, 2))}; invoke(t161310, NM(100), SITE(108037), t161311, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_72167) * 6.0))))), Value(0.5)}; call(G.lampRow_2292, undefined, t161309, uint32_t(6)); });
(void)({ const Value t161312 = P14_72163; ({ const Value t161313[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t161314 = K_72160; ({ const Value t161315[] = {({ const Value t161316 = K_72160; ({ const Value t161317[] = {({ const Value t161318 = L3_72166; ({ const Value t161319[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t161318, NM(267), SITE(108038), t161319, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_72166, NM(203), SITE(108039)))))}; invoke(t161316, NM(234), SITE(108040), t161317, uint32_t(3)); }); })}; invoke(t161314, NM(233), SITE(108041), t161315, uint32_t(1)); }); })}; invoke(t161312, NM(82), SITE(108042), t161313, uint32_t(5)); }); });
(void)({ const Value t161320 = P14_72163; ({ const Value t161321[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t161322[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_72164, undefined, t161322, uint32_t(1)); })}; invoke(t161320, NM(82), SITE(108043), t161321, uint32_t(5)); }); });
{ double e_72176 = 0.0;
for (; (e_72176 < 4.0); (e_72176 = (e_72176 + 1.0))) {
(void)({ const Value t161324 = K_72160; ({ const Value t161325[] = {Value(({ double t161326 = (num(get(i_72161, NM(77), SITE(108044))) - 5.4); (t161326 + (e_72176 * 1.1)); })), Value((num(get(i_72161, NM(108), SITE(108045))) - 1.6)), ({ Obj* t161327 = object(2); copyInto(t161327, ({ const Value t161328 = K_72160; ({ const Value t161329[] = {Value(({ double t161330 = Jmod(num(get(i_72161, NM(106), SITE(108046))), 91.0); (t161330 + e_72176); }))}; invoke(t161328, NM(353), SITE(108047), t161329, uint32_t(1)); }); })); t161327->put(NM(114), Value(1.0)); Value{t161327}; })}; invoke(t161324, NM(125), SITE(108048), t161325, uint32_t(3)); }); });
} }
(void)({ const Value t161331[] = {K_72160, i_72161, Value((num(get(i_72161, NM(108), SITE(108049))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8237), Value(1.0)})})}; call(G.cars4_2482, undefined, t161331, uint32_t(4)); });
return undefined;
}
// S9 83608
Value w11927(const Call& c) { (void)c;     Value w_73054 = c[0]; Value d_73055 = c[1]; Value h4_73056 = c[2]; Value at14_73057 = c[3]; Value m3_73058 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_73054, d_73055, h4_73056}), at14_73057, m3_73058});
}
// swamp 83816
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value X_73172 = c[0]; Value z_73173 = c[1]; Value base10_73174 = c[2]; Value k_73175 = c[3]; Value sd_73176 = c[4]; 
double up6_73177 = Jmax(0.0, (num(base10_73174) - 5.5)); Value q2_73178 = ({ const Value t164422[] = {sd_73176, add(Value(1440.0), k_73175), Value((num(X_73172) / ((num(z_73173) * 0.3) + 60.0)))}; call(G.noise_227, undefined, t164422, uint32_t(3)); });
return Value((less(z_73173, Value(57.0), 0) ? ((G.SWAMP_2564 + up6_73177) + 0.65) : ((less(z_73173, Value(70.0), 0) && less(({ const Value t164426[] = {sd_73176, X_73172}; call(G.slough_2568, undefined, t164426, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2564 + up6_73177) - 0.5) : ({ double t164425 = (({ double t164424 = G.SWAMP_2564; (t164424 + (up6_73177 * num(({ const Value t164423[] = {z_73173, Value(700.0), Value(90.0)}; call(G.ease_225, undefined, t164423, uint32_t(3)); })))); }) + 0.74); (t164425 + (0.4 * num(q2_73178))); }))));
}
// person2 84077
Value w11957(const Call& c) { (void)c;     Value K_73203 = c[0]; Value X_73204 = c[1]; Value seed2_73205 = c[2]; Value t164458 = c[3]; if (t164458.undef()) t164458 = Value(object()); Value o_73206 = t164458; 
return ({ const Value t164459 = K_73203; ({ const Value t164460[] = {X_73204, Value(59.4), ({ Obj* t164461 = object(2); copyInto(t164461, ({ const Value t164462 = K_73203; ({ const Value t164463[] = {seed2_73205}; invoke(t164462, NM(353), SITE(110001), t164463, uint32_t(1)); }); })); copyInto(t164461, o_73206); Value{t164461}; })}; invoke(t164459, NM(125), SITE(110002), t164460, uint32_t(3)); }); });
}
// function 85336
Value w12048(const Call& c) { (void)c;     Value __73902 = c[0]; Value e_73903 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_73903) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_73903) * 8.0)))})});
}
// function 85395
Value w12056(const Call& c) { Globals& G = *now_; (void)c;   const double H6_73940 = num(c.fn->held_()[0]); const double a0_73942 = num(c.fn->held_()[1]); const double R3_73939 = num(c.fn->held_()[2]);  Value __73948 = c[0]; Value e_73949 = c[1]; 
return listed({listed({Value(0.0), Value(H6_73940)}), f12055((a0_73942 + ({ double t166939 = (num(e_73949) / 24.0); (t166939 * G.TAU43_2534); })), MISSING, R3_73939, H6_73940)});
}
// css3 87556
Value w12250(const Call& c) { (void)c;     Value q2_74682 = c[0]; Value t168579 = c[1]; if (t168579.undef()) t168579 = Value(1.0); Value a2_74683 = t168579; 
return glue({TX(85), Value(double(i32(num(element(q2_74682, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74682, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74682, 2.0))) | i32(0.0))), TX(1), (less(a2_74683, Value(0.004), 0) ? Value(0.0) : ({ const Value t168580 = Value(num(a2_74683)); ({ const Value t168581[] = {Value(3.0)}; invoke(t168580, NM(174), SITE(112339), t168581, uint32_t(1)); }); })), TX(21)});
}
// r 87993
Value f12298(double q2_74970, Value sd_74954, Box* i_74957) { Globals& G = *now_; 
return ({ const Value t169119[] = {sd_74954, Value((40.0 + q2_74970)), i_74957->v}; call(G.hash_226, undefined, t169119, uint32_t(3)); });
}
// market 88279
Value w12330(const Call& c) { (void)c;     Value r_75165 = c[0]; 
return Value((8.6 + (5.0 * num(r_75165))));
}
// orchard 88481
Value w12362(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75282 = c[0]; 
for (Walk t169826(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t169826.next();) { Value x_75283 = t169826.now();
(void)({ const Value t169827 = E2_75282; ({ const Value t169828[] = {x_75283, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_75282, NM(110), SITE(112893)))) & i32(1.0)) * 3.0)))}; invoke(t169827, NM(261), SITE(112894), t169828, uint32_t(5)); }); });
}
(void)({ const Value t169829 = get(E2_75282, NM(633), SITE(112895)); ({ const Value t169830[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t169831 = E2_75282; ({ const Value t169832[] = {G.POST_2723}; invoke(t169831, NM(173), SITE(112896), t169832, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_75282, NM(235), SITE(112897))))))}; invoke(t169829, NM(246), SITE(112898), t169830, uint32_t(3)); }); });
if (less(get(E2_75282, NM(923), SITE(112899)), Value(0.3), 1)) {
{
(void)({ const Value t169833 = E2_75282; ({ const Value t169834[] = {Value(1.0), Value(0.95), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t169833, NM(909), SITE(112900), t169834, uint32_t(4)); }); });
(void)({ const Value t169835 = E2_75282; ({ const Value t169836[] = {Value(2.0), Value(2.2), made(SHAPE(1842), {TX(919), TX(51), Value((-1.0)), Value(0.0)})}; invoke(t169835, NM(909), SITE(112901), t169836, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88876
Value w12400(const Call& c) { (void)c;   const Value s2_75424 = c.fn->held_()[0];  Value i_75425 = c[0]; 
return ({ const Value t170215[] = {({ const Value t170216 = s2_75424; ({ const Value t170217[] = {i_75425, add(i_75425, Value(2.0))}; invoke(t170216, NM(211), SITE(113181), t170217, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113180)), undefined, t170215, uint32_t(2)); });
}
// function 88927
Value w12423(const Call& c) { (void)c;     Value a2_75486 = c[0]; Value e_75487 = c[1]; 
return add(a2_75486, element(e_75487, 1.0));
}
// a 90543
Value w12466(const Call& c) { (void)c;   const Value q2_75589 = c.fn->held_()[0];  Value z_75606 = c[0]; 
return Value((({ Value t170502 = get(q2_75589, NM(1058), SITE(113410)); (num(t170502) - f12465(z_75606, q2_75589)); }) + 14.0));
}
// function 91361
Value w12509(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75763 = c.fn->held_()[0]; const Value K_75762 = c.fn->held_()[1];   
Value s2_75764 = add(get(q2_75763, NM(96), SITE(113590)), Value(40.0));
{ double i_75765 = 0.0;
for (; (i_75765 < 1500.0); (i_75765 = (i_75765 + 1.0)), (void)(s2_75764 = add(s2_75764, Value(100.0)))) {
if (truthy(({ const Value t170890[] = {get(K_75762, NM(119), SITE(113591)), s2_75764}; call(G.roofOver_2668, undefined, t170890, uint32_t(2)); }))) {
return add(add(TX(8525), Value(Jmax(1.0, Jround((({ Value t170891 = s2_75764; (num(t170891) - num(get(q2_75763, NM(96), SITE(113592)))); }) / 1000.0))))), TX(8526));
}
} }
return TX(2);
}
// mixc 91673
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75806 = c[0]; Value b_75807 = c[1]; Value t_75808 = c[2]; 
return listed({({ const Value t170957[] = {element(a2_75806, 0.0), element(b_75807, 0.0), t_75808}; call(G.mix3_223, undefined, t170957, uint32_t(3)); }), ({ const Value t170958[] = {element(a2_75806, 1.0), element(b_75807, 1.0), t_75808}; call(G.mix3_223, undefined, t170958, uint32_t(3)); }), ({ const Value t170959[] = {element(a2_75806, 2.0), element(b_75807, 2.0), t_75808}; call(G.mix3_223, undefined, t170959, uint32_t(3)); })});
}
// onto3 91674
Value w12522(const Call& c) { (void)c;     Value B12_75810 = c[0]; Value f3_75811 = c[1]; 
const Value t170960 = B12_75810; needObject(t170960); Value c2_75812 = get(t170960, NM(128), SITE(113622));
(void)({ const Value t170961 = c2_75812; invoke(t170961, NM(31), SITE(113623), nullptr, uint32_t(0)); });
(void)({ const Value t170962 = c2_75812; ({ const Value t170963[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t170962, NM(155), SITE(113624), t170963, uint32_t(2)); }); });
{ Finally fin_170964([&] {
(void)({ const Value t170965 = c2_75812; invoke(t170965, NM(38), SITE(113625), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t170966[] = {c2_75812}; call(f3_75811, undefined, t170966, uint32_t(1)); });
}
}
return undefined;
}
// mystery 91980
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_75972 = c[0]; Value i_75973 = c[1]; Value T4_75974 = c[2]; 
const Value t171496 = K_75972; needObject(t171496); Value c2_75975 = get(t171496, NM(128), SITE(113956)); Value L3_75976 = get(t171496, NM(171), SITE(113957)); Value time_75977 = get(t171496, NM(123), SITE(113958)); Value box10_75978 = get(t171496, NM(82), SITE(113959)); Value m3_75979 = get(T4_75974, NM(235), SITE(113960)); Value X_75980 = get(T4_75974, NM(83), SITE(113961)); Value y_75981 = get(T4_75974, NM(8), SITE(113962)); double k_75982 = Jmod(num(get(i_75973, NM(106), SITE(113963))), 5.0); double W8_75983 = (130.0 * num(m3_75979)); double q2_75984 = (0.34 + (0.66 * num(get(L3_75976, NM(203), SITE(113964))))); Value col_75985 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_75982);
if ((less(X_75980, Value((num(get(box10_75978, NM(7), SITE(113965))) - (W8_75983 * 2.4))), 0) || less(X_75980, add(get(K_75972, NM(300), SITE(113966)), Value((W8_75983 * 2.4))), 1))) {
return undefined;
}
Value foot8_75987 = add(y_75981, Value((14.0 * num(m3_75979))));
if ((k_75982 == 0.0)) {
{
double a2_75992 = ((Jpow(Jmax(0.0, std::sin((num(time_75977) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t171497[] = {K_75972, X_75980, foot8_75987, Value((W8_75983 * 1.6)), col_75985, Value(((0.85 * q2_75984) * a2_75992))}; call(G.glow2_2242, undefined, t171497, uint32_t(6)); });
(void)({ const Value t171498[] = {K_75972, X_75980, foot8_75987, Value((W8_75983 * 0.6)), G.WHITE20_2844, Value(((0.5 * q2_75984) * a2_75992))}; call(G.glow2_2242, undefined, t171498, uint32_t(6)); });
}
} else {
if ((k_75982 == 1.0)) {
{
double a2_75993 = f12548(5.0, 34.0, 46.0, time_75977, i_75973);
(void)({ const Value t171499[] = {K_75972, X_75980, foot8_75987, Value((W8_75983 * 1.4)), col_75985, Value((0.5 * q2_75984))}; call(G.glow2_2242, undefined, t171499, uint32_t(6)); });
Value g_75994 = ({ const Value t171500 = c2_75975; ({ const Value t171501[] = {Value(0.0), foot8_75987, Value(0.0), get(box10_75978, NM(8), SITE(113967))}; invoke(t171500, NM(265), SITE(113968), t171501, uint32_t(4)); }); });
(void)({ const Value t171502 = g_75994; ({ const Value t171503[] = {Value(0.0), ({ const Value t171504 = K_75972; ({ const Value t171505[] = {col_75985, Value(((0.5 * a2_75993) * q2_75984))}; invoke(t171504, NM(233), SITE(113969), t171505, uint32_t(2)); }); })}; invoke(t171502, NM(43), SITE(113970), t171503, uint32_t(2)); }); });
(void)({ const Value t171506 = g_75994; ({ const Value t171507[] = {Value(1.0), ({ const Value t171508 = K_75972; ({ const Value t171509[] = {col_75985, Value(0.0)}; invoke(t171508, NM(233), SITE(113971), t171509, uint32_t(2)); }); })}; invoke(t171506, NM(43), SITE(113972), t171507, uint32_t(2)); }); });
(void)({ const Value t171510 = g_75994; set(c2_75975, NM(25), t171510, SITE(113973)); t171510; });
(void)({ const Value t171511 = c2_75975; invoke(t171511, NM(159), SITE(113974), nullptr, uint32_t(0)); });
(void)({ const Value t171512 = c2_75975; ({ const Value t171513[] = {Value((num(X_75980) - (5.0 * num(m3_75979)))), foot8_75987}; invoke(t171512, NM(166), SITE(113975), t171513, uint32_t(2)); }); });
(void)({ const Value t171514 = c2_75975; ({ const Value t171515[] = {add(X_75980, Value((5.0 * num(m3_75979)))), foot8_75987}; invoke(t171514, NM(165), SITE(113976), t171515, uint32_t(2)); }); });
(void)({ const Value t171516 = c2_75975; ({ const Value t171517[] = {add(X_75980, Value((12.0 * num(m3_75979)))), get(box10_75978, NM(8), SITE(113977))}; invoke(t171516, NM(165), SITE(113978), t171517, uint32_t(2)); }); });
(void)({ const Value t171518 = c2_75975; ({ const Value t171519[] = {Value((num(X_75980) - (12.0 * num(m3_75979)))), get(box10_75978, NM(8), SITE(113979))}; invoke(t171518, NM(165), SITE(113980), t171519, uint32_t(2)); }); });
(void)({ const Value t171520 = c2_75975; invoke(t171520, NM(161), SITE(113981), nullptr, uint32_t(0)); });
}
} else {
if ((k_75982 == 2.0)) {
{
(void)({ const Value t171521[] = {K_75972, X_75980, foot8_75987, Value((W8_75983 * 1.7)), col_75985, Value((0.7 * q2_75984))}; call(G.glow2_2242, undefined, t171521, uint32_t(6)); });
(void)({ const Value t171524 = ({ const Value t171522 = K_75972; ({ const Value t171523[] = {G.BLACK18_2845, Value(0.8)}; invoke(t171522, NM(233), SITE(113982), t171523, uint32_t(2)); }); }); set(c2_75975, NM(25), t171524, SITE(113983)); t171524; });
{ double e_75995 = 0.0;
for (; (e_75995 < 3.0); (e_75995 = (e_75995 + 1.0))) {
{
double u_75996 = ((Jmod(({ double t171526 = (num(time_75977) * 0.012); (t171526 + (e_75995 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_75997 = add(X_75980, Value(((u_75996 * W8_75983) * 1.1))); double h4_75998 = ((30.0 + (16.0 * e_75995)) * num(m3_75979)); Value a2_75999 = ({ const Value t171527[] = {Value((1.0 - std::fabs(u_75996))), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t171527, uint32_t(3)); });
(void)({ const double t171528 = (num(a2_75999) * 0.85); set(c2_75975, NM(45), Value(t171528), SITE(113984)); t171528; });
(void)({ const Value t171529 = c2_75975; invoke(t171529, NM(159), SITE(113985), nullptr, uint32_t(0)); });
(void)({ const Value t171530 = c2_75975; ({ const Value t171531[] = {Value((num(x_75997) - (7.0 * num(m3_75979)))), foot8_75987}; invoke(t171530, NM(166), SITE(113986), t171531, uint32_t(2)); }); });
(void)({ const Value t171532 = c2_75975; ({ const Value t171533[] = {Value((num(x_75997) - (6.0 * num(m3_75979)))), Value((num(foot8_75987) - (h4_75998 * 0.8))), Value((num(x_75997) - (1.6 * num(m3_75979)))), Value((num(foot8_75987) - h4_75998))}; invoke(t171532, NM(212), SITE(113987), t171533, uint32_t(4)); }); });
(void)({ const Value t171534 = c2_75975; ({ const Value t171535[] = {x_75997, Value((num(foot8_75987) - (h4_75998 * 1.12))), add(x_75997, Value((1.6 * num(m3_75979)))), Value((num(foot8_75987) - h4_75998))}; invoke(t171534, NM(212), SITE(113988), t171535, uint32_t(4)); }); });
(void)({ const Value t171536 = c2_75975; ({ const Value t171537[] = {add(x_75997, Value((6.0 * num(m3_75979)))), Value((num(foot8_75987) - (h4_75998 * 0.8))), add(x_75997, Value((7.0 * num(m3_75979)))), foot8_75987}; invoke(t171536, NM(212), SITE(113989), t171537, uint32_t(4)); }); });
(void)({ const Value t171538 = c2_75975; invoke(t171538, NM(161), SITE(113990), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t171539 = 1.0; set(c2_75975, NM(45), Value(t171539), SITE(113991)); t171539; });
}
} else {
if ((k_75982 == 3.0)) {
{
{ double e_76000 = 0.0;
for (; (e_76000 < 5.0); (e_76000 = (e_76000 + 1.0))) {
{
double u_76001 = Jmod(std::floor((num(time_75977) * 0.9)), 8.0); double on13_76002 = (({ Value t171541 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_76001); equal(t171541, Value(e_76000)); }) ? 1.0 : 0.16); Value x_76003 = add(X_75980, Value((((e_76000 - 2.0) * 22.0) * num(m3_75979))));
(void)({ const Value t171542[] = {K_75972, x_76003, foot8_75987, Value((W8_75983 * 0.5)), ({ Value t171543 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t171543, e_76000); }), Value(((0.85 * on13_76002) * q2_75984))}; call(G.glow2_2242, undefined, t171542, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t171544[] = {K_75972, X_75980, foot8_75987, Value(W8_75983), col_75985, Value((0.45 * q2_75984))}; call(G.glow2_2242, undefined, t171544, uint32_t(6)); });
Value d_76004 = ({ const Value t171545 = L3_75976; ({ const Value t171546[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t171545, NM(267), SITE(113992), t171546, uint32_t(1)); }); });
{ double e_76005 = 0.0;
for (; (e_76005 < 46.0); (e_76005 = (e_76005 + 1.0))) {
{
const Value t171549 = listOf(({ double t171548 = e_76005; f59(time_75977, Value(0.035), Value(t171548), get(i_75973, NM(106), SITE(113993))); })); Value u_76006 = element(t171549, 0.0); Value r_76007 = element(t171549, 1.0); double a2_76008 = ({ double t171552 = ({ Value t171551 = ({ const Value t171550[] = {Value(1.0)}; call(r_76007, undefined, t171550, uint32_t(1)); }); (num(t171551) * G.TAU49_2843); }); (t171552 + (num(time_75977) * 0.16)); }); double R3_76009 = (({ double t171554 = (6.0 + (8.0 * num(({ const Value t171553[] = {Value(2.0)}; call(r_76007, undefined, t171553, uint32_t(1)); })))); (t171554 + (46.0 * num(u_76006))); }) * num(m3_75979));
(void)({ const Value t171559 = ({ const Value t171555 = K_75972; ({ const Value t171556[] = {({ const Value t171557 = K_75972; ({ const Value t171558[] = {d_76004, col_75985, Value(0.3)}; invoke(t171557, NM(234), SITE(113994), t171558, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_76006)))))}; invoke(t171555, NM(233), SITE(113995), t171556, uint32_t(2)); }); }); set(c2_75975, NM(25), t171559, SITE(113996)); t171559; });
(void)({ const Value t171560 = c2_75975; ({ const Value t171561[] = {add(X_75980, Value((std::cos(a2_76008) * R3_76009))), Value(((num(foot8_75987) - ((150.0 * num(m3_75979)) * num(u_76006))) + ((std::sin(a2_76008) * R3_76009) * 0.2))), Value(1.6), Value(1.6)}; invoke(t171560, NM(44), SITE(113997), t171561, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// open 92396
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_76156 = c[0]; Value i_76157 = c[1]; Value B12_76158 = c[2]; Value T4_76159 = c[3]; Value P14_76160 = c[4]; Value mat5_76161 = c[5]; Value F6_76162 = c[6]; 
const Value t172106 = K_76156; needObject(t172106); Value c2_76163 = get(t172106, NM(128), SITE(114289)); Value L3_76164 = get(t172106, NM(171), SITE(114290)); Value H6_76165 = Value(function(w12572, "H6", 1, {}, 2));
for (Walk t172107(listed({Value((-9.0)), Value(9.0)})); t172107.next();) { Value a2_76167 = t172107.now();
{
(void)({ const Value t172108 = P14_76160; ({ const Value t172109[] = {Value((num(a2_76167) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_76167)) / 14.0))), ({ const Value t172110[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_76161, undefined, t172110, uint32_t(1)); })}; invoke(t172108, NM(82), SITE(114291), t172109, uint32_t(5)); }); });
(void)({ const Value t172111 = P14_76160; ({ const Value t172112[] = {listed({listed({listed({a2_76167, Value(3.7)}), listed({Value((num(a2_76167) - 3.0)), Value(f12572(Value(((num(a2_76167) - 3.0) / 14.0))))})}), listed({listed({a2_76167, Value(3.7)}), listed({add(a2_76167, Value(3.0)), Value(f12572(Value((num(add(a2_76167, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t172111, NM(246), SITE(114292), t172112, uint32_t(3)); }); });
}
}
(void)({ const Value t172113 = c2_76163; invoke(t172113, NM(159), SITE(114293), nullptr, uint32_t(0)); });
(void)({ const Value t172114 = c2_76163; ({ const Value t172115[] = {({ const Value t172116 = B12_76158; ({ const Value t172117[] = {Value((-14.0))}; invoke(t172116, NM(83), SITE(114294), t172117, uint32_t(1)); }); }), ({ const Value t172118 = B12_76158; ({ const Value t172119[] = {Value(f12572(Value((-1.0))))}; invoke(t172118, NM(241), SITE(114295), t172119, uint32_t(1)); }); })}; invoke(t172114, NM(166), SITE(114296), t172115, uint32_t(2)); }); });
(void)({ const Value t172120 = c2_76163; ({ const Value t172121[] = {({ const Value t172122 = B12_76158; ({ const Value t172123[] = {Value(14.0)}; invoke(t172122, NM(83), SITE(114297), t172123, uint32_t(1)); }); }), ({ const Value t172124 = B12_76158; ({ const Value t172125[] = {Value(f12572(Value(1.0)))}; invoke(t172124, NM(241), SITE(114298), t172125, uint32_t(1)); }); })}; invoke(t172120, NM(165), SITE(114299), t172121, uint32_t(2)); }); });
(void)({ const Value t172126 = c2_76163; ({ const Value t172127[] = {({ const Value t172128 = F6_76162; ({ const Value t172129[] = {Value(14.0)}; invoke(t172128, NM(83), SITE(114300), t172129, uint32_t(1)); }); }), ({ const Value t172130 = F6_76162; ({ const Value t172131[] = {Value(f12572(Value(1.0)))}; invoke(t172130, NM(241), SITE(114301), t172131, uint32_t(1)); }); })}; invoke(t172126, NM(165), SITE(114302), t172127, uint32_t(2)); }); });
(void)({ const Value t172132 = c2_76163; ({ const Value t172133[] = {({ const Value t172134 = F6_76162; ({ const Value t172135[] = {Value((-14.0))}; invoke(t172134, NM(83), SITE(114303), t172135, uint32_t(1)); }); }), ({ const Value t172136 = F6_76162; ({ const Value t172137[] = {Value(f12572(Value((-1.0))))}; invoke(t172136, NM(241), SITE(114304), t172137, uint32_t(1)); }); })}; invoke(t172132, NM(165), SITE(114305), t172133, uint32_t(2)); }); });
(void)({ const Value t172138 = c2_76163; invoke(t172138, NM(164), SITE(114306), nullptr, uint32_t(0)); });
(void)({ const Value t172145 = ({ const Value t172139 = K_76156; ({ const Value t172140[] = {({ const Value t172141 = K_76156; ({ const Value t172142[] = {({ const Value t172143 = T4_76159; ({ const Value t172144[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t172143, NM(633), SITE(114307), t172144, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_76164, NM(203), SITE(114308)))))}; invoke(t172141, NM(234), SITE(114309), t172142, uint32_t(3)); }); })}; invoke(t172139, NM(233), SITE(114310), t172140, uint32_t(1)); }); }); set(c2_76163, NM(25), t172145, SITE(114311)); t172145; });
(void)({ const Value t172146 = c2_76163; invoke(t172146, NM(161), SITE(114312), nullptr, uint32_t(0)); });
(void)({ const Value t172147 = P14_76160; ({ const Value t172148[] = {listed({listed({Value((-14.4)), Value((f12572(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f12572(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.62))})}), ({ const Value t172149[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_76161, undefined, t172149, uint32_t(1)); })}; invoke(t172147, NM(245), SITE(114313), t172148, uint32_t(2)); }); });
(void)({ const Value t172150 = P14_76160; ({ const Value t172151[] = {listed({listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.38))})}), ({ const Value t172152[] = {get(T4_76159, NM(867), SITE(114314))}; call(mat5_76161, undefined, t172152, uint32_t(1)); })}; invoke(t172150, NM(245), SITE(114315), t172151, uint32_t(2)); }); });
{ double e_76168 = (-7.0);
for (; (e_76168 < 7.0); (e_76168 = (e_76168 + 1.0))) {
(void)({ const Value t172154 = P14_76160; ({ const Value t172155[] = {listed({listed({Value(((e_76168 * 2.0) + 0.1)), Value((f12572(Value((e_76168 / 7.0))) + 0.66))}), listed({Value(((e_76168 * 2.0) + 1.9)), Value((f12572(Value(((e_76168 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_76168 * 2.0) + 2.2)), Value((f12572(Value(((e_76168 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_76168 * 2.0) + 0.4)), Value((f12572(Value((e_76168 / 7.0))) + 1.15))})}), ({ const Value t172156[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76161, undefined, t172156, uint32_t(1)); })}; invoke(t172154, NM(245), SITE(114316), t172155, uint32_t(2)); }); });
} }
(void)({ const Value t172157[] = {K_76156, B12_76158, H6_76165, Value(14.0)}; call(G.lampsUnder_2874, undefined, t172157, uint32_t(4)); });
return undefined;
}
// resting2 92663
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value world_76274 = c[0]; Value i_76275 = c[1]; 
Value o_76276 = ({ const Value t172383[] = {world_76274, get(i_76275, NM(77), SITE(114447))}; call(G.roofOver_2668, undefined, t172383, uint32_t(2)); });
return (equal(o_76276, TX(1410)) ? G.GLASS5_2885 : (equal(o_76276, TX(1761)) ? G.ROCK_2884 : G.OPEN3_2883));
}
// mare 93676
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value X_76709 = c[0]; Value z_76710 = c[1]; Value base10_76711 = c[2]; Value k_76712 = c[3]; Value sd_76713 = c[4]; 
Value n3_76714 = ({ const Value t173480[] = {sd_76713, k_76712, X_76709, Value(((num(z_76710) * 0.42) + 230.0)), Value(((num(z_76710) * 0.15) + 70.0)), Value(((num(z_76710) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173480, uint32_t(6)); }); double low9_76715 = (9.5 * num(({ const Value t173481[] = {z_76710, Value(64.0), Value(190.0)}; call(G.ease_225, undefined, t173481, uint32_t(3)); })));
return Value(({ double t173489 = ({ double t173483 = ({ double t173482 = ((num(base10_76711) - 0.4) - low9_76715); (t173482 + (Jmin(3.5, (num(z_76710) * 0.012)) * num(n3_76714))); }); (t173483 + (less(z_76710, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_76714, Value(0.1)))) * num(z_76710)) * 0.012) : 0.0)); }); (t173489 + (less(z_76710, Value(5000.0), 1) ? ({ double t173488 = (620.0 * num(({ const Value t173484[] = {({ const Value t173485[] = {({ Value t173487 = ({ const Value t173486[] = {sd_76713, add(k_76712, Value(300.0)), Value((num(X_76709) / (num(z_76710) * 0.3)))}; call(G.noise_227, undefined, t173486, uint32_t(3)); }); add(t173487, Value((0.4 * num(n3_76714)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_225, undefined, t173485, uint32_t(3)); })}; call(G.S12_2930, undefined, t173484, uint32_t(1)); }))); (t173488 * (less(z_76710, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// species 93713
Value w12677(const Call& c) { (void)c;      
return listed({TX(8541), Value(0.7), Value(3.4)});
}
// maple 93961
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value d_76791 = c[0]; 
return ({ const Value t173593[] = {d_76791, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2957, undefined, t173593, uint32_t(5)); });
}
// curtain 94172
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value K_77002 = c[0]; Value P14_77003 = c[1]; Value a2_77004 = c[2]; Value y_77005 = c[3]; Value w_77006 = c[4]; Value h4_77007 = c[5]; Value q2_77008 = c[6]; Value t_77009 = c[7]; 
Value f3_77010 = ({ const Value t173985[] = {K_77002}; call(G.near6_2238, undefined, t173985, uint32_t(1)); }); double n3_77011 = Jmax(2.0, Jround((num(w_77006) / 0.5)));
(void)({ const Value t173986 = P14_77003; ({ const Value t173987[] = {listed({listed({listed({Value((num(a2_77004) - 0.1)), y_77005}), listed({add(add(a2_77004, w_77006), Value(0.1)), y_77005})})}), ({ const Value t173988[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_77010, undefined, t173988, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_77003, NM(235), SITE(115391))))))}; invoke(t173986, NM(246), SITE(115392), t173987, uint32_t(3)); }); });
{ double i_77014 = 0.0;
for (; (i_77014 < n3_77011); (i_77014 = (i_77014 + 1.0))) {
(void)({ const Value t173990 = P14_77003; ({ const Value t173991[] = {listed({listed({add(add(a2_77004, Value(((num(w_77006) * i_77014) / n3_77011))), Value(0.02)), y_77005}), listed({Value((num(add(a2_77004, Value(((num(w_77006) * (i_77014 + 1.0)) / n3_77011)))) - 0.02)), y_77005}), listed({Value(({ double t173992 = (num(add(a2_77004, Value(((num(w_77006) * (i_77014 + 1.0)) / n3_77011)))) - 0.03); (t173992 + f12735(i_77014, K_77002, a2_77004)); })), Value((num(y_77005) - num(h4_77007)))}), listed({({ Value t173993 = add(add(a2_77004, Value(((num(w_77006) * i_77014) / n3_77011))), Value(0.03)); add(t173993, Value(f12735(i_77014, K_77002, a2_77004))); }), Value((num(y_77005) - num(h4_77007)))})}), ({ const Value t173994[] = {q2_77008}; call(f3_77010, undefined, t173994, uint32_t(1)); }), Value(false)}; invoke(t173990, NM(245), SITE(115393), t173991, uint32_t(3)); }); });
} }
if (truthy(({ const Value t173995 = t_77009; !truthy(t173995) ? t173995 : Value(((num(h4_77007) * num(get(P14_77003, NM(235), SITE(115394)))) > 5.0)); }))) {
(void)({ const Value t173996 = P14_77003; ({ const Value t173997[] = {t_77009, add(a2_77004, Value((num(w_77006) / 2.0))), Value((num(y_77005) - (num(h4_77007) * 0.82))), Value(({ double t174000 = (num(h4_77007) * 0.72); Jmin(t174000, ({ double t173999 = (num(w_77006) * 0.9); (t173999 / num(lengthOf(({ Arr* t173998 = array(1); spread(t173998, t_77009); Value{t173998}; }), SITE(115395)))); })); })), ({ const Value t174001 = K_77002; ({ const Value t174002[] = {({ const Value t174003 = get(K_77002, NM(171), SITE(115396)); ({ const Value t174004[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t174003, NM(267), SITE(115397), t174004, uint32_t(1)); }); })}; invoke(t174001, NM(233), SITE(115398), t174002, uint32_t(1)); }); })}; invoke(t173996, NM(37), SITE(115399), t173997, uint32_t(5)); }); });
}
return undefined;
}
// monkeybath 97813
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value K_78211 = c[0]; Value i_78212 = c[1]; Value T4_78213 = c[2]; 
Value P14_78214 = ({ const Value t176785[] = {K_78211, T4_78213}; call(G.at6_3072, undefined, t176785, uint32_t(2)); }); Value f3_78215 = ({ const Value t176786[] = {K_78211}; call(G.near6_2238, undefined, t176786, uint32_t(1)); }); Value s2_78216 = get(i_78212, NM(106), SITE(116779));
{ double e_78217 = 0.0;
for (; (e_78217 < 9.0); (e_78217 = (e_78217 + 1.0))) {
(void)({ const Value t176788 = P14_78214; ({ const Value t176789[] = {({ const Value t176790[] = {add(s2_78216, Value(e_78217)), Value(((-6.0) + (e_78217 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_78217 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2255, undefined, t176790, uint32_t(7)); }), ({ const Value t176791[] = {(truthy(({ const bool t176792 = less(get(K_78211, NM(332), SITE(116780)), Value(0.4), 1); !t176792 ? Value(t176792) : Value(double(i32(e_78217) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_78215, undefined, t176791, uint32_t(1)); })}; invoke(t176788, NM(245), SITE(116781), t176789, uint32_t(2)); }); });
} }
(void)({ const Value t176793 = P14_78214; ({ const Value t176794[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t176795 = K_78211; ({ const Value t176796[] = {({ const Value t176797 = K_78211; ({ const Value t176798[] = {get(get(K_78211, NM(171), SITE(116782)), NM(274), SITE(116783)), ({ const Value t176799 = get(K_78211, NM(171), SITE(116784)); ({ const Value t176800[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t176799, NM(267), SITE(116785), t176800, uint32_t(1)); }); }), Value(0.5)}; invoke(t176797, NM(234), SITE(116786), t176798, uint32_t(3)); }); })}; invoke(t176795, NM(233), SITE(116787), t176796, uint32_t(1)); }); }), Value(false)}; invoke(t176793, NM(245), SITE(116788), t176794, uint32_t(3)); }); });
{ double e_78218 = 0.0;
for (; (e_78218 < 6.0); (e_78218 = (e_78218 + 1.0))) {
{
double a2_78219 = ((-4.0) + (e_78218 * 1.7));
if ((Jmod(e_78218, 3.0) < 2.0)) {
{
(void)({ const Value t176802 = P14_78214; ({ const Value t176803[] = {Value(a2_78219), Value(0.5), Value(0.26), ({ const Value t176804[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_78215, undefined, t176804, uint32_t(1)); })}; invoke(t176802, NM(231), SITE(116789), t176803, uint32_t(4)); }); });
(void)({ const Value t176805 = P14_78214; ({ const Value t176806[] = {Value((a2_78219 + 0.06)), Value(0.5), Value(0.15), ({ const Value t176807[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_78215, undefined, t176807, uint32_t(1)); }), Value(false)}; invoke(t176805, NM(231), SITE(116790), t176806, uint32_t(5)); }); });
}
} else {
(void)({ const Value t176808 = K_78211; ({ const Value t176809[] = {TX(580), add(get(i_78212, NM(77), SITE(116791)), Value(a2_78219)), get(i_78212, NM(108), SITE(116792)), made(SHAPE(1916), {Value((truthy(double(i32(e_78218) & i32(1.0))) ? 1.0 : (-1.0))), TX(8611), TX(8612)})}; invoke(t176808, NM(946), SITE(116793), t176809, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t176810[] = {K_78211, P14_78214, Value((-5.2)), Value(6.2), Value((-0.62)), s2_78216, Value(9.0)}; call(G.rim_3095, undefined, t176810, uint32_t(7)); });
{ double e_78220 = 0.0;
for (; (e_78220 < 3.0); (e_78220 = (e_78220 + 1.0))) {
(void)({ const Value t176812[] = {K_78211, P14_78214, Value(((-3.0) + (e_78220 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_78216, Value(e_78220))}; call(G.steam_3014, undefined, t176812, uint32_t(8)); });
} }
(void)({ const Value t176813[] = {K_78211, P14_78214, listed({listed({Value((-9.0)), Value(9.0), TX(2293)}), listed({Value(9.0), Value(13.0), TX(2330)}), listed({Value(12.0), Value(11.0), TX(2330)})}), s2_78216}; call(G.trees_3077, undefined, t176813, uint32_t(4)); });
return undefined;
}
// monkwalk 98567
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K_78682 = c[0]; Value q2_78683 = c[1]; Value T4_78684 = c[2]; 
bool still12_78685 = less(({ const Value t178064 = T4_78684; ({ const Value t178065[] = {Value(4.0)}; invoke(t178064, NM(126), SITE(117476), t178065, uint32_t(1)); }); }), Value(0.4), 0); Value one8_78686 = Value(function(w12996, "one8", 3, {K_78682, q2_78683, Value(still12_78685), T4_78684}, 2));
if (still12_78685) { (void)({ Value t178068 = get(q2_78683, NM(77), SITE(117477)); f12996(t178068, Value((less(({ const Value t178066 = T4_78684; ({ const Value t178067[] = {Value(1.0)}; invoke(t178066, NM(126), SITE(117478), t178067, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_78682, q2_78683, still12_78685, T4_78684); });
 } else { (void)({ const Value t178069[] = {K_78682, get(q2_78683, NM(77), SITE(117479)), get(q2_78683, NM(108), SITE(117480)), get(q2_78683, NM(110), SITE(117481)), Value(44.0), Value(0.9), Value(object()), one8_78686}; call(G.goes_3076, undefined, t178069, uint32_t(8)); });
 }
return undefined;
}
// nobori 98732
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value K_78808 = c[0]; Value q2_78809 = c[1]; Value T4_78810 = c[2]; 
Value P14_78811 = ({ const Value t178467[] = {K_78808, T4_78810}; call(G.at7_3111, undefined, t178467, uint32_t(2)); }); double n3_78812 = (3.0 + double(i32((num(({ const Value t178468 = T4_78810; ({ const Value t178469[] = {Value(1.0)}; invoke(t178468, NM(126), SITE(117707), t178469, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_78813 = ({ Value t178473 = listed({listed({TX(8661), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t178470[] = {K_78808}; call(G.dayOf2_2953, undefined, t178470, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t178471[] = {K_78808}; call(G.dayOf2_2953, undefined, t178471, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8662), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8663), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8664), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8665), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8666), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2217), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t178473, ({ const Value t178472[] = {get(q2_78809, NM(110), SITE(117708)), Value(6.0)}; call(G.mod2_3019, undefined, t178472, uint32_t(2)); })); });
{ double e_78814 = 0.0;
for (; (e_78814 < n3_78812); (e_78814 = (e_78814 + 1.0))) {
(void)({ double t178475 = ((e_78814 - (n3_78812 / 2.0)) * 1.5); Value t178476 = element(l_78813, 1.0); Value t178477 = element(l_78813, 0.0); f3595(K_78808, P14_78811, t178475, 2.7, t178476, t178477, get(q2_78809, NM(110), SITE(117709))); });
} }
return undefined;
}
// anglers 98864
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value K_78904 = c[0]; Value q2_78905 = c[1]; Value T4_78906 = c[2]; 
if ((less(({ const Value t178774 = get(K_78904, NM(78), SITE(117914)); ({ const Value t178775[] = {add(get(q2_78905, NM(77), SITE(117915)), Value(4.0)), Value(70.0)}; invoke(t178774, NM(53), SITE(117916), t178775, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t178776 = get(K_78904, NM(78), SITE(117917)); ({ const Value t178777[] = {add(get(q2_78905, NM(77), SITE(117918)), Value(4.0)), Value(96.0)}; invoke(t178776, NM(53), SITE(117919), t178777, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_78907 = (1.0 + double(i32((num(({ const Value t178778 = T4_78906; ({ const Value t178779[] = {Value(1.0)}; invoke(t178778, NM(126), SITE(117920), t178779, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_78908 = ({ const Value t178780[] = {K_78904, T4_78906}; call(G.at7_3111, undefined, t178780, uint32_t(2)); });
{ double j_78909 = 0.0;
for (; (j_78909 < n3_78907); (j_78909 = (j_78909 + 1.0))) {
{
(void)({ const Value t178782 = K_78904; ({ const Value t178783[] = {({ Value t178784 = get(q2_78905, NM(77), SITE(117921)); add(t178784, Value((j_78909 * 3.0))); }), get(q2_78905, NM(108), SITE(117922)), ({ Obj* t178785 = object(6); copyInto(t178785, ({ const Value t178786 = K_78904; ({ const Value t178787[] = {({ Value t178788 = get(q2_78905, NM(110), SITE(117923)); add(t178788, Value(j_78909)); })}; invoke(t178786, NM(353), SITE(117924), t178787, uint32_t(1)); }); })); t178785->put(NM(113), TX(866)); t178785->put(NM(538), TX(928)); t178785->put(NM(114), Value(1.0)); t178785->put(NM(143), Value(2.0)); t178785->put(NM(144), TX(8679)); Value{t178785}; })}; invoke(t178782, NM(125), SITE(117925), t178783, uint32_t(3)); }); });
double w_78910 = (0.08 * std::sin(({ double t178789 = (num(get(K_78904, NM(123), SITE(117926))) * 0.9); (t178789 + j_78909); })));
(void)({ const Value t178790 = P14_78908; ({ const Value t178791[] = {listed({listed({Value(((j_78909 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_78909 * 3.0) + 1.6)), Value(2.6), Value(((j_78909 * 3.0) + 3.4)), Value((2.9 + w_78910))})}), null, get(T4_78906, NM(239), SITE(117927))}; invoke(t178790, NM(481), SITE(117928), t178791, uint32_t(3)); }); });
(void)({ const Value t178792 = P14_78908; ({ const Value t178793[] = {listed({listed({listed({Value(((j_78909 * 3.0) + 3.4)), Value((2.9 + w_78910))}), listed({Value(((j_78909 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_78906, NM(239), SITE(117929)), Value(0.5)}; invoke(t178792, NM(246), SITE(117930), t178793, uint32_t(3)); }); });
(void)({ const Value t178794 = P14_78908; ({ const Value t178795[] = {Value(((j_78909 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t178797 = ({ const Value t178796[] = {K_78904}; call(G.near6_2238, undefined, t178796, uint32_t(1)); }); ({ const Value t178798[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t178797, undefined, t178798, uint32_t(1)); }); })}; invoke(t178794, NM(82), SITE(117931), t178795, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 100275
Value w13142(const Call& c) { (void)c;     Value r_79416 = c[0]; 
return (less(r_79416, Value(0.34), 0) ? listed({TX(2293), Value(5.0), Value(10.0)}) : (less(r_79416, Value(0.66), 0) ? listed({TX(8545), Value(7.0), Value(13.0)}) : (less(r_79416, Value(0.92), 0) ? listed({TX(2330), Value(11.0), Value(20.0)}) : listed({TX(2254), Value(5.0), Value(9.0)}))));
}
// near 100466
Value w13156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79487 = c[0]; 
if ((less(s2_79487, add(({ Value t180049 = get(self, NM(98), SITE(118588)); add(t180049, Value(({ Value t180048 = get(self, NM(115), SITE(118589)); (num(t180048) * G.STEP9_3188); }))); }), Value(3000.0)), 1) || less(s2_79487, Value((num(({ Value t180051 = get(self, NM(98), SITE(118590)); add(t180051, Value(({ Value t180050 = get(self, NM(235), SITE(118591)); (num(t180050) * G.STEP9_3188); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t180052 = self; ({ const Value t180053[] = {Value((num(s2_79487) - 1200.0))}; invoke(t180052, NM(3080), SITE(118592), t180053, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 100567
Value w13174(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_79521 = c.fn->held_()[0]; const Value c3_79581 = c.fn->held_()[1]; const Value k2_79587 = c.fn->held_()[2]; const Value k22_79588 = c.fn->held_()[3]; const Value ox2_79585 = c.fn->held_()[4]; const Value oy2_79586 = c.fn->held_()[5]; const Value see3_79589 = c.fn->held_()[6]; Box* leaf4_79532 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_79531 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_79530 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_79522 = c.fn->held_()[10]; const Value m4_79584 = c.fn->held_()[11]; Box* notes_79529 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_79592 = c[0]; 
(void)({ const Value t180182 = self; ({ const Value t180183[] = {Value(false)}; invoke(t180182, NM(290), SITE(118703), t180183, uint32_t(1)); }); });
(void)({ const bool t180184 = (less(get(get(K_79592, NM(171), SITE(118704)), NM(203), SITE(118705)), Value(0.1), 1) || equal(get(get(get(K_79592, NM(119), SITE(118706)), NM(78), SITE(118707)), NM(49), SITE(118708)), TX(55))); set(self, NM(326), Value(t180184), SITE(118709)); t180184; });
Value x_79593 = ({ const Value t180185 = K_79592; ({ const Value t180186[] = {get(at14_79521, NM(77), SITE(118710)), get(at14_79521, NM(108), SITE(118711))}; invoke(t180185, NM(296), SITE(118712), t180186, uint32_t(2)); }); }); Value y_79594 = ({ const Value t180187 = K_79592; ({ const Value t180188[] = {get(at14_79521, NM(200), SITE(118713)), get(at14_79521, NM(108), SITE(118714))}; invoke(t180187, NM(297), SITE(118715), t180188, uint32_t(2)); }); });
(void)({ const Value t180189 = c3_79581; ({ const Value t180190[] = {k2_79587, Value(0.0), Value(0.0), k22_79588, Value(((num(ox2_79585) - num(x_79593)) * num(k2_79587))), Value(((num(oy2_79586) - num(y_79594)) * num(k22_79588)))}; invoke(t180189, NM(1039), SITE(118716), t180190, uint32_t(6)); }); });
(void)({ const Value t180191 = c3_79581; invoke(t180191, NM(159), SITE(118717), nullptr, uint32_t(0)); });
if (truthy(see3_79589)) {
{
(void)(leaf4_79532->v = ({ const Value t180192 = get(K_79592, NM(171), SITE(118718)); ({ const Value t180193[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t180192, NM(267), SITE(118719), t180193, uint32_t(1)); }); }));
(void)(hue3_79531->v = Value(function(w13175, "hue3", 1, {K_79592, at14_79521}, 2)));
(void)(tone3_79530->v = made(SHAPE(1932), {Value(less(get(get(K_79592, NM(171), SITE(118720)), NM(203), SITE(118721)), Value(0.3), 1)), ({ const Value t180194[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_79531->v, undefined, t180194, uint32_t(1)); }), ({ const Value t180195[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_79531->v, undefined, t180195, uint32_t(1)); }), ({ const Value t180196[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_79531->v, undefined, t180196, uint32_t(1)); }), ({ const Value t180197[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_79531->v, undefined, t180197, uint32_t(1)); }), listed({({ const Value t180198[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_79531->v, undefined, t180198, uint32_t(1)); }), ({ const Value t180199[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_79531->v, undefined, t180199, uint32_t(1)); })}), ({ const Value t180201 = get(K_79592, NM(364), SITE(118722)); truthy(t180201) ? t180201 : ({ const Value t180200[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_79531->v, undefined, t180200, uint32_t(1)); }); }), (less(get(K_79592, NM(332), SITE(118728)), Value(0.4), 1) ? ({ const Value t180202 = K_79592; ({ const Value t180203[] = {get(get(K_79592, NM(171), SITE(118723)), NM(78), SITE(118724)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_79592, NM(171), SITE(118725)), NM(263), SITE(118726))))))}; invoke(t180202, NM(234), SITE(118727), t180203, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_79521, NM(1877), SITE(118729)))) {
(void)({ const Value t180204[] = {K_79592}; call(draw4_79522, undefined, t180204, uint32_t(1)); });
} else {
(void)(notes_79529->v = ({ Value t180205 = Value(function(w13176, "", 0, {draw4_79522, K_79592}, 2)); Value t180206 = Value(function(w13177, "", 1, {k2_79587, ox2_79585, m4_79584}, 2)); f103(t180205, t180206, Value(function(w13178, "", 1, {oy2_79586, k22_79588, m4_79584}, 2)), c3_79581); }));
}
}
} else {
(void)({ const Value t180207[] = {K_79592}; call(draw4_79522, undefined, t180207, uint32_t(1)); });
}
return Value(1.0);
}
// tree 100710
Value w13192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79646 = c[0]; Value pick7_79647 = c[1]; Value j_79648 = c[2]; Value dress8_79649 = c[3]; 
Value T4_79650 = get(self, NM(219), SITE(118809)); Value key7_79651 = add(add(add(name_79646, pick7_79647), j_79648), dress8_79649);
Value q2_79652 = ({ const Value t180306 = get(T4_79650, NM(16), SITE(118810)); ({ const Value t180307[] = {key7_79651}; invoke(t180306, NM(176), SITE(118811), t180307, uint32_t(1)); }); });
if (truthy(q2_79652)) {
{
(void)({ Value t180309 = q2_79652; ({ const Value t180308 = get(self, NM(2278), SITE(118812)); set(t180309, NM(2876), t180308, SITE(118813)); t180308; }); });
return q2_79652;
}
}
Value n3_79653 = undefined;
if (less(get(get(T4_79650, NM(16), SITE(118814)), NM(177), SITE(118815)), Value(64.0), 0)) {
(void)(n3_79653 = get(get(T4_79650, NM(16), SITE(118816)), NM(177), SITE(118817)));
} else {
{
Value old3_79654 = null;
for (Walk t180310(get(T4_79650, NM(16), SITE(118818))); t180310.next();) { const Value t180311 = listOf(t180310.now()); Value k_79655 = element(t180311, 0.0); Value e_79656 = element(t180311, 1.0);
if ((!truthy(old3_79654) || ({ Value t180312 = get(e_79656, NM(2876), SITE(118819)); less(t180312, get(element(old3_79654, 1.0), NM(2876), SITE(118820)), 0); }))) {
(void)(old3_79654 = listed({k_79655, e_79656}));
}
}
(void)(n3_79653 = get(element(old3_79654, 1.0), NM(115), SITE(118821)));
(void)({ const Value t180313 = get(T4_79650, NM(16), SITE(118822)); ({ const Value t180314[] = {element(old3_79654, 0.0)}; invoke(t180313, NM(496), SITE(118823), t180314, uint32_t(1)); }); });
(void)({ const bool t180315 = true; set(self, NM(1041), Value(t180315), SITE(118824)); t180315; });
}
}
(void)(q2_79652 = made(SHAPE(1934), {n3_79653, Value((Jmod(num(n3_79653), 8.0) / 8.0)), Value((double(i32(num(n3_79653)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t180316 = self; ({ const Value t180317[] = {name_79646}; invoke(t180316, NM(3088), SITE(118825), t180317, uint32_t(1)); }); }), get(self, NM(2278), SITE(118826)), name_79646, pick7_79647, j_79648}));
(void)({ const Value t180318 = get(T4_79650, NM(16), SITE(118827)); ({ const Value t180319[] = {key7_79651, q2_79652}; invoke(t180318, NM(179), SITE(118828), t180319, uint32_t(2)); }); });
(void)({ const Value t180320 = get(self, NM(3083), SITE(118829)); ({ const Value t180321[] = {q2_79652}; invoke(t180320, NM(2), SITE(118830), t180321, uint32_t(1)); }); });
return q2_79652;
}
// frost 101476
Value f13236(Value q2_79828, Value c2_79821) { 
return ({ const Value t180715 = c2_79821; ({ const Value t180716[] = {q2_79828}; invoke(t180715, NM(281), SITE(119112), t180716, uint32_t(1)); }); });
}
// box 102808
Value w13299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80180 = c[0]; Value X12_80181 = c[1]; Value d0_80182 = c[2]; Value d1_80183 = c[3]; Value y02_80184 = c[4]; Value y12_80185 = c[5]; Value c2_80186 = c[6]; 
(void)({ const Value t181017 = self; ({ const Value t181018[] = {X02_80180, d0_80182, d1_80183, y02_80184, y12_80185, ({ const Value t181019[] = {c2_80186, Value(0.74)}; call(G.dim6_3307, undefined, t181019, uint32_t(2)); })}; invoke(t181017, NM(84), SITE(119329), t181018, uint32_t(6)); }); });
(void)({ const Value t181020 = self; ({ const Value t181021[] = {X12_80181, d0_80182, d1_80183, y02_80184, y12_80185, ({ const Value t181022[] = {c2_80186, Value(0.82)}; call(G.dim6_3307, undefined, t181022, uint32_t(2)); })}; invoke(t181020, NM(84), SITE(119330), t181021, uint32_t(6)); }); });
(void)({ const Value t181023 = self; ({ const Value t181024[] = {X02_80180, X12_80181, y02_80184, y12_80185, d0_80182, ({ const Value t181025[] = {c2_80186, Value(0.92)}; call(G.dim6_3307, undefined, t181025, uint32_t(2)); })}; invoke(t181023, NM(341), SITE(119331), t181024, uint32_t(6)); }); });
(void)({ const Value t181026 = self; ({ const Value t181027[] = {X02_80180, X12_80181, d0_80182, d1_80183, y12_80185, y12_80185, ({ const Value t181028[] = {c2_80186, Value(1.06)}; call(G.dim6_3307, undefined, t181028, uint32_t(2)); })}; invoke(t181026, NM(418), SITE(119332), t181027, uint32_t(7)); }); });
return undefined;
}
// palm 103447
Value w13361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80682 = c[0]; Value d_80683 = c[1]; Value h4_80684 = c[2]; 
(void)({ const Value t182047 = self; ({ const Value t182048[] = {X_80682, d_80683}; invoke(t182047, NM(53), SITE(119816), t182048, uint32_t(2)); }); });
double lean5_80685 = (0.8 * (num(({ const Value t182049 = self; invoke(t182049, NM(126), SITE(119817), nullptr, uint32_t(0)); })) - 0.5)); Value T4_80686 = add(X_80682, Value(((lean5_80685 * num(h4_80684)) * 0.3)));
{ double i_80687 = 0.0;
for (; (i_80687 < 4.0); (i_80687 = (i_80687 + 1.0))) {
{
double u_80688 = (i_80687 / 4.0); double v_80689 = ((i_80687 + 1.0) / 4.0); double w_80690 = (0.17 - (0.02 * i_80687));
(void)({ const Value t182051 = self; ({ const Value t182052[] = {listed({listed({Value((num(f13362(u_80688, X_80682, lean5_80685, h4_80684)) - w_80690)), Value((num(h4_80684) * u_80688)), d_80683}), listed({add(f13362(u_80688, X_80682, lean5_80685, h4_80684), Value(w_80690)), Value((num(h4_80684) * u_80688)), d_80683}), listed({add(f13362(v_80689, X_80682, lean5_80685, h4_80684), Value((w_80690 * 0.9))), Value((num(h4_80684) * v_80689)), d_80683}), listed({Value((num(f13362(v_80689, X_80682, lean5_80685, h4_80684)) - (w_80690 * 0.9))), Value((num(h4_80684) * v_80689)), d_80683})}), ({ const Value t182053[] = {get(G.C2_3308, NM(209), SITE(119818)), Value((truthy(double(i32(i_80687) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim6_3307, undefined, t182053, uint32_t(2)); })}; invoke(t182051, NM(644), SITE(119819), t182052, uint32_t(2)); }); });
}
} }
{ double i_80693 = 0.0;
for (; (i_80693 < 9.0); (i_80693 = (i_80693 + 1.0))) {
{
double a2_80694 = ((((i_80693 / 9.0) * M_PI) * 2.0) + 0.3); double L3_80695 = (2.1 + (0.5 * num(({ const Value t182055 = self; invoke(t182055, NM(126), SITE(119820), nullptr, uint32_t(0)); })))); double x_80696 = (std::cos(a2_80694) * L3_80695); double z_80697 = ((std::sin(a2_80694) * L3_80695) * 0.8); double up6_80698 = (0.35 + (0.3 * num(({ const Value t182056 = self; invoke(t182056, NM(126), SITE(119821), nullptr, uint32_t(0)); })))); double dn_80699 = (0.5 + (0.5 * num(({ const Value t182057 = self; invoke(t182057, NM(126), SITE(119822), nullptr, uint32_t(0)); })))); double w_80700 = 0.26; Value c2_80701 = ({ const Value t182058[] = {get(G.C2_3308, NM(851), SITE(119823)), Value((0.8 + (0.35 * num(({ const Value t182059 = self; invoke(t182059, NM(126), SITE(119824), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t182058, uint32_t(2)); });
(void)({ const Value t182060 = self; ({ const Value t182061[] = {listed({listed({T4_80686, h4_80684, d_80683}), listed({add(T4_80686, Value((x_80696 * 0.5))), Value((num(add(h4_80684, Value(up6_80698))) - w_80700)), add(d_80683, Value((z_80697 * 0.5)))}), listed({add(T4_80686, Value((x_80696 * 0.55))), add(add(h4_80684, Value(up6_80698)), Value((w_80700 * 0.7))), add(d_80683, Value((z_80697 * 0.55)))}), listed({T4_80686, add(h4_80684, Value(0.12)), d_80683})}), c2_80701, Value(3.0), Value(1.0)}; invoke(t182060, NM(644), SITE(119825), t182061, uint32_t(4)); }); });
(void)({ const Value t182062 = self; ({ const Value t182063[] = {listed({listed({add(T4_80686, Value((x_80696 * 0.5))), Value((num(add(h4_80684, Value(up6_80698))) - w_80700)), add(d_80683, Value((z_80697 * 0.5)))}), listed({add(T4_80686, Value(x_80696)), Value(((num(add(h4_80684, Value(up6_80698))) - dn_80699) - 0.3)), add(d_80683, Value(z_80697))}), listed({add(T4_80686, Value(x_80696)), Value(((num(add(h4_80684, Value(up6_80698))) - dn_80699) - 0.2)), add(d_80683, Value(z_80697))}), listed({add(T4_80686, Value((x_80696 * 0.55))), add(add(h4_80684, Value(up6_80698)), Value((w_80700 * 0.7))), add(d_80683, Value((z_80697 * 0.55)))})}), ({ const Value t182064[] = {c2_80701, Value(0.88)}; call(G.dim6_3307, undefined, t182064, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182062, NM(644), SITE(119826), t182063, uint32_t(4)); }); });
}
} }
return undefined;
}
// drums 103608
Value w13385(const Call& c) { (void)c;   const Value lime_80781 = c.fn->held_()[0]; const Value K_80777 = c.fn->held_()[1]; const Value g_80780 = c.fn->held_()[2]; const Value a2_80778 = c.fn->held_()[3]; const Value b_80779 = c.fn->held_()[4]; const Value S37_80783 = c.fn->held_()[5];  Value A3_80838 = c[0]; Value B12_80839 = c[1]; 
return f13376(A3_80838, B12_80839, 1.7, Value(function(w13386, "", 3, {lime_80781, K_80777, B12_80839, g_80780}, 2)), a2_80778, b_80779, g_80780, S37_80783);
}
// up 103714
Value w13403(const Call& c) { (void)c;      
return TX(8746);
}
// h4 104147
Value w13424(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81072 = c.fn->held_()[0]; const Value s2_81071 = c.fn->held_()[1];  Value e_81089 = restArgs(c, 0); 
return ({ Arr* t183356 = array(4); t183356->push(Value(88.0)); t183356->push(n3_81072); t183356->push(add(s2_81071, Value(2.0))); spread(t183356, e_81089); const Value t183356r = call(G.hash_226, undefined, t183356->a, uint32_t(t183356->n)); keep(t183356); t183356r; });
}
// function 104254
Value w13432(const Call& c) { (void)c;   const Value K_81068 = c.fn->held_()[0]; const Value PAINTS2_81078 = c.fn->held_()[1];  Value a2_81121 = c[0]; 
return ({ const Value t183390 = K_81068; ({ const Value t183391[] = {a2_81121, add(Value(3.6), ({ const Value t183392 = K_81068; invoke(t183392, NM(126), SITE(120459), nullptr, uint32_t(0)); })), ({ const Value t183393 = K_81068; ({ const Value t183394[] = {PAINTS2_81078}; invoke(t183393, NM(919), SITE(120460), t183394, uint32_t(1)); }); }), Value(7.0)}; invoke(t183390, NM(3118), SITE(120461), t183391, uint32_t(4)); }); });
}
// bay3 105163
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value d_81285 = c[0]; 
return ({ const Value t183833[] = {Value((66.0 - num(({ const Value t183834[] = {d_81285}; call(G.abs9_3356, undefined, t183834, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_225, undefined, t183833, uint32_t(3)); });
}
// plain 105831
Value w13534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_81582 = c[0]; 
if (truthy(get(t_81582, NM(76), SITE(121151)))) {
return t_81582;
}
Value q2_81583 = ({ const Value t184374 = ({ const Value t184373 = self; Value t184372 = get(t184373, NM(140), SITE(121152)); if (!truthy(t184372)) { t184372 = construct(global(NM(3133), SITE(121154)), nullptr, uint32_t(0)); set(t184373, NM(140), t184372, SITE(121153)); } t184372; }); ({ const Value t184375[] = {t_81582}; invoke(t184374, NM(176), SITE(121155), t184375, uint32_t(1)); }); });
if (!truthy(q2_81583)) {
(void)({ const Value t184376 = get(self, NM(140), SITE(121156)); ({ const Value t184377[] = {t_81582, (q2_81583 = ({ const Value t184378 = global(NM(50), SITE(121157)); ({ const Value t184379[] = {({ const Value t184380 = global(NM(50), SITE(121158)); ({ const Value t184381[] = {t_81582}; invoke(t184380, NM(1488), SITE(121159), t184381, uint32_t(1)); }); }), made(SHAPE(1971), {Value(array()), Value(Jmod(Jround(num(get(t_81582, NM(77), SITE(121160)))), 3.0))})}; invoke(t184378, NM(427), SITE(121161), t184379, uint32_t(2)); }); }))}; invoke(t184376, NM(179), SITE(121162), t184377, uint32_t(2)); }); });
}
return q2_81583;
}
// function 105947
Value w13557(const Call& c) { (void)c;     Value i_81714 = c[0]; 
return Value((equal(get(i_81714, NM(56), SITE(121318)), TX(40)) || (equal(get(i_81714, NM(56), SITE(121319)), TX(41)) && ({ Value t184561 = get(i_81714, NM(106), SITE(121320)); !equal(t184561, ({ 0.0; undefined; })); }))));
}
// function 106194
Value w13619(const Call& c) { (void)c;   Box* s2_82045 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_82046 = c[0]; 
return Value((std::fabs((num(g_82046) - num(s2_82045->v))) < 1.1));
}
// V3 106291
Value f13637(double i_82172, double j_82173, double nu_82140, double nv_82141, Value d_82124, Value F6_82127, Value pt_82128, Value G16_82139, Value out10_82132) { 
double u_82174 = (((i_82172 / nu_82140) * M_PI) * 2.0); double e_82175 = ((Jpow((j_82173 / nv_82141), 0.86) * M_PI) / 2.0); double r_82176 = std::cos(e_82175); Value X_82177 = ({ Value t185289 = get(d_82124, NM(1058), SITE(121630)); add(t185289, Value(((num(get(d_82124, NM(90), SITE(121631))) * r_82176) * std::cos(u_82174)))); }); Value z_82178 = ({ Value t185290 = get(d_82124, NM(1622), SITE(121632)); add(t185290, Value(((num(get(d_82124, NM(90), SITE(121633))) * r_82176) * std::sin(u_82174)))); }); Value f3_82179 = ({ const Value t185291[] = {X_82177}; call(F6_82127, undefined, t185291, uint32_t(1)); }); Value p_82180 = ({ const Value t185292[] = {f3_82179, Value((30.0 - num(z_82178))), Value(0.0)}; call(pt_82128, undefined, t185292, uint32_t(3)); });
(void)({ const double t185294 = ({ double t185293 = (num(G16_82139) - num(get(out10_82132, NM(8), SITE(121634)))); (t185293 + (num(get(d_82124, NM(428), SITE(121635))) * std::sin(e_82175))); }); put(p_82180, Value(1.0), Value(t185294)); t185294; });
(void)({ const Value t185295 = p_82180; ({ const Value t185296[] = {X_82177, Value((30.0 - num(z_82178)))}; invoke(t185295, NM(2), SITE(121636), t185296, uint32_t(2)); }); });
return p_82180;
}
// off3 106353
Value f13657(Value q2_82278, Value side7_82266, Value stopNear_82261) { 
return Value(function(w13658, "", 2, {side7_82266, stopNear_82261, q2_82278}, 2));
}
// w 106939
double f13787(Value m3_82895, double u0_82890, double u1_82891) { 
return (u0_82890 + (((u1_82891 - u0_82890) * num(add(m3_82895, Value(1.0)))) / 2.0));
}
// spark 108778
Value w13890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83194 = c[0]; Value y_83195 = c[1]; Value vx_83196 = c[2]; Value vy_83197 = c[3]; Value life_83198 = c[4]; 
Value s2_83199 = get(self, NM(988), SITE(122840)); double i_83200 = (num(get(self, NM(3155), SITE(122841))) * 6.0);
(void)({ const double t186738 = ({ Value t186737 = add(get(self, NM(3155), SITE(122842)), Value(1.0)); Jmod(num(t186737), G.NK_3472); }); set(self, NM(3155), Value(t186738), SITE(122843)); t186738; });
(void)({ const Value t186739 = x_83194; put(s2_83199, Value(i_83200), t186739); t186739; });
(void)({ const Value t186740 = y_83195; put(s2_83199, Value((i_83200 + 1.0)), t186740); t186740; });
(void)({ const Value t186741 = vx_83196; put(s2_83199, Value((i_83200 + 2.0)), t186741); t186741; });
(void)({ const Value t186742 = vy_83197; put(s2_83199, Value((i_83200 + 3.0)), t186742); t186742; });
(void)({ const Value t186743 = life_83198; put(s2_83199, Value((i_83200 + 4.0)), t186743); t186743; });
(void)({ const Value t186744 = life_83198; put(s2_83199, Value((i_83200 + 5.0)), t186744); t186744; });
return undefined;
}
// cuts 110041
Value w13919(const Call& c) { (void)c;     Value sc_83354 = c[0]; Value out10_83355 = c[1]; Value a2_83356 = c[2]; Value b_83357 = c[3]; 
Value l_83358 = listed({a2_83356});
{ double X_83359 = ((std::floor(((num(a2_83356) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t187244 = X_83359; (t187244 < (num(b_83357) - 0.01)); }); (void)(X_83359 = (X_83359 + 10.0))) {
(void)({ const Value t187245 = l_83358; ({ const Value t187246[] = {Value(X_83359)}; invoke(t187245, NM(2), SITE(123149), t187246, uint32_t(1)); }); });
} }
(void)({ const Value t187247 = l_83358; ({ const Value t187248[] = {b_83357}; invoke(t187247, NM(2), SITE(123150), t187248, uint32_t(1)); }); });
return ({ const Value t187249 = l_83358; ({ const Value t187250[] = {Value(function(w13920, "", 1, {sc_83354, out10_83355}, 2))}; invoke(t187249, NM(16), SITE(123151), t187250, uint32_t(1)); }); });
}
// function 110424
Value w13944(const Call& c) { (void)c;   const Value stamps_83420 = c.fn->held_()[0];  Value K_83422 = c[0]; 
(void)({ const Value t187397 = get(K_83422, NM(78), SITE(123295)); set(stamps_83420, NM(78), t187397, SITE(123296)); t187397; });
(void)({ const Value t187398 = get(K_83422, NM(275), SITE(123297)); set(stamps_83420, NM(3089), t187398, SITE(123298)); t187398; });
return Value(1.0);
}
// rills 111029
Value w14063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83942 = c[0]; Value at14_83943 = c[1]; Value P14_83944 = c[2]; Value S03_83945 = c[3]; Value len2_83946 = c[4]; 
Value W8_83947 = get(get(self, NM(78), SITE(124358)), NM(334), SITE(124359));
for (Walk t188474(({ const Value t188475 = W8_83947; ({ const Value t188476[] = {S03_83945, add(S03_83945, len2_83946)}; invoke(t188475, NM(74), SITE(124360), t188476, uint32_t(2)); }); })); t188474.next();) { Value b_83948 = t188474.now();
{
if ((!truthy(get(get(b_83948, NM(135), SITE(124361)), NM(336), SITE(124362))) || less(get(b_83948, NM(171), SITE(124363)), Value(1.0), 0))) {
continue;
}
Value was_83949 = null;
{ double i_83950 = 0.0;
for (; ({ double t188478 = i_83950; less(Value(t188478), lengthOf(P14_83944, SITE(124364)), 2); }); (i_83950 = (i_83950 + 1.0))) {
{
Value p_83951 = element(P14_83944, i_83950); Value S37_83952 = ({ const Value t188481 = p_83951; !truthy(t188481) ? t188481 : ({ const Value t188479 = W8_83947; ({ const Value t188480[] = {b_83948, get(p_83951, NM(77), SITE(124365))}; invoke(t188479, NM(347), SITE(124366), t188480, uint32_t(2)); }); }); });
Value now4_83953 = null;
if (truthy(({ const Value t188485 = ({ const Value t188484 = ({ const Value t188482 = S37_83952; !truthy(t188482) ? t188482 : Value(less(element(S37_83952, 0.0), Value(45.0), 1)); }); !truthy(t188484) ? t188484 : Value((({ Value t188483 = element(S37_83952, 1.0); (num(t188483) - num(element(S37_83952, 0.0))); }) < 110.0)); }); !truthy(t188485) ? t188485 : Value(less(element(S37_83952, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_83953 = ({ const Value t188486 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t188487[] = {Value(function(w14064, "", 1, {S37_83952, p_83951, at14_83943, b_83948, S03_83945, self}, 2))}; invoke(t188486, NM(16), SITE(124367), t188487, uint32_t(1)); }); }));
if (truthy(({ const Value t188488 = now4_83953; ({ const Value t188489[] = {Value(function(w14065, "", 1, {b_83948}, 2))}; invoke(t188488, NM(55), SITE(124368), t188489, uint32_t(1)); }); }))) {
(void)(now4_83953 = null);
}
}
}
if (truthy(({ const Value t188490 = was_83949; !truthy(t188490) ? t188490 : now4_83953; }))) {
{ double e_83958 = 0.0;
for (; (e_83958 < 2.0); (e_83958 = (e_83958 + 1.0))) {
{
const Value t188496 = listOf(listed({({ Value t188492 = was_83949; element(t188492, (e_83958 + 1.0)); }), ({ Value t188493 = was_83949; element(t188493, e_83958); }), ({ Value t188494 = now4_83953; element(t188494, e_83958); }), ({ Value t188495 = now4_83953; element(t188495, (e_83958 + 1.0)); })})); Value q2_83959 = element(t188496, 0.0); Value r_83960 = element(t188496, 1.0); Value t_83961 = element(t188496, 2.0); Value v_83962 = element(t188496, 3.0);
(void)({ const Value t188497 = L3_83942; ({ const Value t188498[] = {get(q2_83959, NM(221), SITE(124369)), get(r_83960, NM(221), SITE(124370)), get(t_83961, NM(221), SITE(124371)), get(v_83962, NM(221), SITE(124372)), ({ const Value t188499 = self; ({ const Value t188500[] = {get(p_83951, NM(77), SITE(124373))}; invoke(t188499, NM(3182), SITE(124374), t188500, uint32_t(1)); }); }), Value(1.0), listed({get(q2_83959, NM(77), SITE(124375)), Value((-num(get(q2_83959, NM(108), SITE(124376)))))}), listed({get(r_83960, NM(77), SITE(124377)), Value((-num(get(r_83960, NM(108), SITE(124378)))))}), listed({get(t_83961, NM(77), SITE(124379)), Value((-num(get(t_83961, NM(108), SITE(124380)))))}), listed({get(v_83962, NM(77), SITE(124381)), Value((-num(get(v_83962, NM(108), SITE(124382)))))})}; invoke(t188497, NM(1626), SITE(124383), t188498, uint32_t(10)); }); });
}
} }
}
(void)(was_83949 = now4_83953);
}
} }
}
}
return undefined;
}
// function 111207
Value w14093(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84128 = c.fn->held_()[0];  Value i_84133 = c[0]; 
return Value(((equal(get(i_84133, NM(56), SITE(124635)), TX(40)) || (equal(get(i_84133, NM(56), SITE(124636)), TX(41)) && ({ Value t188879 = get(i_84133, NM(106), SITE(124637)); !equal(t188879, ({ 0.0; undefined; })); }))) && ({ double t188880 = std::fabs((num(s2_84128) - num(get(i_84133, NM(77), SITE(124638))))); less(Value(t188880), add(get(G.STOP_674, NM(100), SITE(124639)), Value(40.0)), 0); })));
}
// function 111223
Value w14100(const Call& c) { (void)c;     Value g_84160 = c[0]; 
return Value(!equal(get(g_84160, NM(56), SITE(124729)), Value(2.0)));
}
// relight 111511
Value w14154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4233(self);
for (Walk t189540(({ const Value t189541 = get(self, NM(197), SITE(125254)); invoke(t189541, NM(1296), SITE(125255), nullptr, uint32_t(0)); })); t189540.next();) { Value q2_84521 = t189540.now();
for (Walk t189542(get(q2_84521, NM(440), SITE(125256))); t189542.next();) { Value i_84522 = t189542.now();
if (truthy(get(i_84522, NM(860), SITE(125257)))) {
(void)({ const Value t189546 = ({ const bool t189545 = !equal(get(i_84522, NM(56), SITE(125258)), TX(664)); t189545 ? Value(t189545) : ({ const Value t189543 = get(self, NM(325), SITE(125259)); ({ const Value t189544[] = {i_84522}; invoke(t189543, NM(2361), SITE(125260), t189544, uint32_t(1)); }); }); }); set(i_84522, NM(385), t189546, SITE(125261)); t189546; });
}
}
}
for (Walk t189547(({ const Value t189548 = get(self, NM(455), SITE(125262)); invoke(t189548, NM(1296), SITE(125263), nullptr, uint32_t(0)); })); t189547.next();) { Value q2_84523 = t189547.now();
if (truthy(get(q2_84523, NM(860), SITE(125264)))) {
(void)({ const bool t189549 = true; set(q2_84523, NM(385), Value(t189549), SITE(125265)); t189549; });
}
}
return undefined;
}
// pp 113893
Value w14313(const Call& c) { (void)c;     Value p_85442 = restArgs(c, 0); 
Box* t_85443 = box(TX(2));
Value n3_85444 = lengthOf(p_85442, SITE(127497));
(void)({ const Value t191650 = p_85442; ({ const Value t191651[] = {Value(function(w14314, "", 2, {p_85442, n3_85444, Value(reinterpret_cast<uint64_t>(t_85443), 0)}, 2))}; invoke(t191650, NM(21), SITE(127498), t191651, uint32_t(1)); }); });
return add(t_85443->v, TX(3696));
}
// lamps 116556
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85949 = c[0]; 
(void)({ Value t194280 = ({ const Value t194279[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3627, undefined, t194279, uint32_t(4)); }); f4565(P15_85949, t194280, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194281 = P15_85949; ({ const Value t194282[] = {TX(1857), ({ const Value t194283[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3627, undefined, t194283, uint32_t(4)); })}; invoke(t194281, NM(257), SITE(128230), t194282, uint32_t(2)); }); });
(void)({ const Value t194284 = P15_85949; ({ const Value t194285[] = {({ const Value t194286[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3629, undefined, t194286, uint32_t(3)); }), TX(1424)}; invoke(t194284, NM(96), SITE(128231), t194285, uint32_t(2)); }); });
(void)f4577(P15_85949, 76.0, 60.0, 4.0);
return undefined;
}
// moonface 118371
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86303 = c[0]; Value w_86304 = c[1]; Value v_86305 = c[2]; Value y_86306 = c[3]; Value foot8_86307 = c[4]; 
(void)f4585(P14_86303, v_86305, TX(12), made(SHAPE(2075), {Value((num(element(v_86305, 1.0)) * 0.5)), ({ const Value t196434[] = {element(v_86305, 0.0), element(v_86305, 2.0), Value(0.48)}; call(G.I_3626, undefined, t196434, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t196435 = P14_86303; ({ const Value t196436[] = {({ const Value t196437[] = {Value((num(element(v_86305, 1.0)) * 0.2)), Value((num(element(v_86305, 2.0)) - 14.0)), Value(((num(element(v_86305, 1.0)) * 0.2) + 22.0)), Value((num(element(v_86305, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3628, undefined, t196437, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t196435, NM(96), SITE(128942), t196436, uint32_t(3)); }); });
Value d_86308 = ({ const Value t196438[] = {y_86306, Value((num(w_86304) - 14.0)), add(y_86306, Value(15.0)), Value((num(w_86304) - 11.0)), Value(6.0)}; call(G.pan2_3630, undefined, t196438, uint32_t(5)); });
(void)({ const Value t196439 = P14_86303; ({ const Value t196440[] = {d_86308, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196439, NM(181), SITE(128943), t196440, uint32_t(2)); }); });
(void)({ const Value t196441 = P14_86303; ({ const Value t196442[] = {d_86308, Value(0.6), TX(1424), Value(0.8)}; invoke(t196441, NM(183), SITE(128944), t196442, uint32_t(4)); }); });
(void)({ const Value t196443[] = {P14_86303, TX(180), ({ const Value t196444[] = {Value((num(w_86304) - 52.0)), add(y_86306, Value(3.4)), Value((num(w_86304) - 18.0)), add(y_86306, Value(11.6)), Value(3.0)}; call(G.bx_3628, undefined, t196444, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196443, uint32_t(3)); });
(void)({ const Value t196445[] = {P14_86303, TX(1857), ({ const Value t196446[] = {Value((num(w_86304) - 66.0)), add(y_86306, Value(3.4)), Value((num(w_86304) - 57.0)), add(y_86306, Value(11.6)), Value(2.0)}; call(G.bx_3628, undefined, t196446, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196445, uint32_t(3)); });
(void)({ const Value t196447[] = {P14_86303, foot8_86307, add(foot8_86307, Value(24.0)), TX(2532), Value((num(w_86304) - 2.0)), Value((num(w_86304) - 8.0))}; call(G.bump2_6676, undefined, t196447, uint32_t(6)); });
return undefined;
}
// lid 118777
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86393 = c[0]; 
(void)({ const Value t196886 = P14_86393; ({ const Value t196887[] = {({ const Value t196888[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3628, undefined, t196888, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196886, NM(181), SITE(129071), t196887, uint32_t(3)); }); });
return undefined;
}
// memo 118908
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value k_86414 = c[0]; Value f3_86415 = c[1]; 
Value v_86416 = ({ const Value t196999 = G.kept11_3753; ({ const Value t197000[] = {k_86414}; invoke(t196999, NM(176), SITE(129102), t197000, uint32_t(1)); }); });
if (!truthy(v_86416)) {
(void)({ const Value t197001 = G.kept11_3753; ({ const Value t197002[] = {k_86414, (v_86416 = call(f3_86415, undefined, nullptr, uint32_t(0)))}; invoke(t197001, NM(179), SITE(129103), t197002, uint32_t(2)); }); });
}
return v_86416;
}
// n2 118913
Value w14700(const Call& c) { (void)c;     Value v_86417 = c[0]; 
return Value((Jround((num(v_86417) * 100.0)) / 100.0));
}
// front 119362
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86528 = c[0]; 
Value B12_86529 = ({ const Value t197917[] = {G.S62_3766, TX(9370)}; call(G.hull4_3759, undefined, t197917, uint32_t(2)); });
(void)({ const Value t197918 = P14_86528; ({ const Value t197919[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t197918, NM(539), SITE(129422), t197919, uint32_t(3)); }); });
(void)({ const Value t197920 = P14_86528; ({ const Value t197921[] = {({ const Value t197922[] = {TX(9371)}; call(G.m_3758, undefined, t197922, uint32_t(1)); }), TX(1424)}; invoke(t197920, NM(181), SITE(129423), t197921, uint32_t(2)); }); });
(void)({ const Value t197923 = P14_86528; ({ const Value t197924[] = {B12_86529}; invoke(t197923, NM(181), SITE(129424), t197924, uint32_t(1)); }); });
(void)({ const Value t197925[] = {P14_86528, B12_86529, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3762, undefined, t197925, uint32_t(6)); });
(void)({ const Value t197926 = P14_86528; ({ const Value t197927[] = {({ const Value t197928[] = {TX(9372)}; call(G.m_3758, undefined, t197928, uint32_t(1)); }), TX(1424)}; invoke(t197926, NM(181), SITE(129425), t197927, uint32_t(2)); }); });
(void)({ const Value t197929 = P14_86528; ({ const Value t197930[] = {({ const Value t197931[] = {TX(9373)}; call(G.m_3758, undefined, t197931, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197929, NM(236), SITE(129426), t197930, uint32_t(4)); }); });
(void)({ const Value t197932 = P14_86528; ({ const Value t197933[] = {({ const Value t197934[] = {TX(9374)}; call(G.s_3757, undefined, t197934, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197932, NM(1805), SITE(129427), t197933, uint32_t(4)); }); });
(void)({ const Value t197935 = P14_86528; ({ const Value t197936[] = {({ const Value t197937[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3761, undefined, t197937, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t197935, NM(181), SITE(129428), t197936, uint32_t(3)); }); });
(void)({ const Value t197938 = P14_86528; ({ const Value t197939[] = {({ const Value t197940[] = {TX(9375)}; call(G.s_3757, undefined, t197940, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t197938, NM(183), SITE(129429), t197939, uint32_t(4)); }); });
Value K_86530 = ({ const Value t197941[] = {TX(9376)}; call(G.m_3758, undefined, t197941, uint32_t(1)); });
(void)({ const Value t197942 = P14_86528; ({ const Value t197943[] = {K_86530, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t197942, NM(236), SITE(129430), t197943, uint32_t(4)); }); });
(void)({ const Value t197944 = P14_86528; ({ const Value t197945[] = {({ const Value t197946[] = {TX(9377)}; call(G.s_3757, undefined, t197946, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197944, NM(1805), SITE(129431), t197945, uint32_t(4)); }); });
(void)({ const Value t197947 = P14_86528; ({ const Value t197948[] = {TX(9378), Value(0.5), TX(2505), Value(0.85)}; invoke(t197947, NM(183), SITE(129432), t197948, uint32_t(4)); }); });
(void)({ const Value t197949 = P14_86528; ({ const Value t197950[] = {({ const Value t197951[] = {TX(9379)}; call(G.m_3758, undefined, t197951, uint32_t(1)); }), TX(1424)}; invoke(t197949, NM(181), SITE(129433), t197950, uint32_t(2)); }); });
(void)({ const Value t197952 = P14_86528; ({ const Value t197953[] = {({ const Value t197954[] = {TX(9380)}; call(G.s_3757, undefined, t197954, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197952, NM(1805), SITE(129434), t197953, uint32_t(4)); }); });
(void)({ const Value t197955 = P14_86528; ({ const Value t197956[] = {({ const Value t197957[] = {TX(9381)}; call(G.m_3758, undefined, t197957, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.28)})})}; invoke(t197955, NM(236), SITE(129435), t197956, uint32_t(4)); }); });
(void)({ const Value t197958 = P14_86528; ({ const Value t197959[] = {({ const Value t197960[] = {TX(9382)}; call(G.s_3757, undefined, t197960, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t197958, NM(1806), SITE(129436), t197959, uint32_t(4)); }); });
(void)({ const Value t197961 = P14_86528; ({ const Value t197962[] = {({ const Value t197963[] = {TX(9383)}; call(G.s_3757, undefined, t197963, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.38)})})}; invoke(t197961, NM(1806), SITE(129437), t197962, uint32_t(4)); }); });
(void)({ const Value t197964 = P14_86528; ({ const Value t197965[] = {({ const Value t197966[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3760, undefined, t197966, uint32_t(4)); }), TX(1424)}; invoke(t197964, NM(96), SITE(129438), t197965, uint32_t(2)); }); });
(void)({ const Value t197967 = P14_86528; ({ const Value t197968[] = {({ const Value t197969[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3760, undefined, t197969, uint32_t(4)); }), Value(0.6), TX(2549), Value(0.5)}; invoke(t197967, NM(1805), SITE(129439), t197968, uint32_t(4)); }); });
Value R3_86531 = ({ const Value t197970[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3760, undefined, t197970, uint32_t(4)); });
(void)({ const Value t197971 = P14_86528; ({ const Value t197972[] = {TX(180), R3_86531, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t197971, NM(257), SITE(129440), t197972, uint32_t(3)); }); });
(void)({ const Value t197973 = P14_86528; ({ const Value t197974[] = {R3_86531, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t197973, NM(1806), SITE(129441), t197974, uint32_t(4)); }); });
(void)({ const Value t197975 = P14_86528; ({ const Value t197976[] = {({ const Value t197977[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3760, undefined, t197977, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t197975, NM(96), SITE(129442), t197976, uint32_t(2)); }); });
(void)({ const Value t197978 = P14_86528; ({ const Value t197979[] = {({ const Value t197980[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3760, undefined, t197980, uint32_t(4)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t197978, NM(1805), SITE(129443), t197979, uint32_t(4)); }); });
(void)({ const Value t197981 = P14_86528; ({ const Value t197982[] = {({ const Value t197983[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3760, undefined, t197983, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t197981, NM(96), SITE(129444), t197982, uint32_t(3)); }); });
(void)({ const Value t197984 = P14_86528; ({ const Value t197985[] = {({ const Value t197986[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3760, undefined, t197986, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t197984, NM(1805), SITE(129445), t197985, uint32_t(4)); }); });
(void)({ const Value t197987 = P14_86528; ({ const Value t197988[] = {({ const Value t197989[] = {TX(9384)}; call(G.s_3757, undefined, t197989, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197987, NM(1805), SITE(129446), t197988, uint32_t(4)); }); });
(void)({ const Value t197990[] = {P14_86528, B12_86529, Value(41.0), Value(56.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t197990, uint32_t(6)); });
(void)({ const Value t197991 = P14_86528; ({ const Value t197992[] = {({ const Value t197993[] = {TX(9385)}; call(G.s_3757, undefined, t197993, uint32_t(1)); }), TX(1424)}; invoke(t197991, NM(96), SITE(129447), t197992, uint32_t(2)); }); });
(void)({ const Value t197994 = P14_86528; ({ const Value t197995[] = {TX(1857), ({ const Value t197996[] = {TX(9386)}; call(G.s_3757, undefined, t197996, uint32_t(1)); })}; invoke(t197994, NM(257), SITE(129448), t197995, uint32_t(2)); }); });
(void)({ const Value t197997 = P14_86528; ({ const Value t197998[] = {TX(180), ({ const Value t197999[] = {TX(9387)}; call(G.s_3757, undefined, t197999, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t197997, NM(257), SITE(129449), t197998, uint32_t(3)); }); });
(void)({ const Value t198000 = P14_86528; ({ const Value t198001[] = {TX(9388), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t198000, NM(1805), SITE(129450), t198001, uint32_t(4)); }); });
(void)({ const Value t198002 = P14_86528; ({ const Value t198003[] = {({ const Value t198004[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3760, undefined, t198004, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t198002, NM(1805), SITE(129451), t198003, uint32_t(4)); }); });
{ double x_86534 = 67.4;
for (; (x_86534 < 78.0); (void)(x_86534 = (x_86534 + 1.5))) {
(void)({ const Value t198006 = P14_86528; ({ const Value t198007[] = {glue({TX(1643), Value(x_86534), TX(9389)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t198006, NM(1805), SITE(129452), t198007, uint32_t(4)); }); });
} }
(void)({ const Value t198008 = P14_86528; ({ const Value t198009[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t198008, NM(573), SITE(129453), t198009, uint32_t(4)); }); });
Value O2_86532 = ({ const Value t198010[] = {TX(9390)}; call(G.m_3758, undefined, t198010, uint32_t(1)); });
(void)({ const Value t198011 = P14_86528; ({ const Value t198012[] = {O2_86532, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t198011, NM(236), SITE(129454), t198012, uint32_t(4)); }); });
(void)({ const Value t198013 = P14_86528; ({ const Value t198014[] = {O2_86532, Value(0.35), TX(2505), Value(0.4)}; invoke(t198013, NM(183), SITE(129455), t198014, uint32_t(4)); }); });
Value I2_86533 = ({ const Value t198015[] = {TX(9391)}; call(G.m_3758, undefined, t198015, uint32_t(1)); });
(void)({ const Value t198016 = P14_86528; ({ const Value t198017[] = {I2_86533, TX(1424)}; invoke(t198016, NM(181), SITE(129456), t198017, uint32_t(2)); }); });
(void)({ const Value t198018 = P14_86528; ({ const Value t198019[] = {({ const Value t198020[] = {TX(9392)}; call(G.m_3758, undefined, t198020, uint32_t(1)); }), TX(1446)}; invoke(t198018, NM(181), SITE(129457), t198019, uint32_t(2)); }); });
(void)({ const Value t198021 = P14_86528; ({ const Value t198022[] = {({ const Value t198023[] = {TX(9393)}; call(G.m_3758, undefined, t198023, uint32_t(1)); }), TX(1355), Value(0.6)}; invoke(t198021, NM(181), SITE(129458), t198022, uint32_t(3)); }); });
(void)({ const Value t198024 = P14_86528; ({ const Value t198025[] = {I2_86533, Value(0.4), TX(2505), Value(0.6)}; invoke(t198024, NM(183), SITE(129459), t198025, uint32_t(4)); }); });
(void)({ const Value t198026 = P14_86528; ({ const Value t198027[] = {({ const Value t198028[] = {TX(9394)}; call(G.s_3757, undefined, t198028, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t198026, NM(1805), SITE(129460), t198027, uint32_t(4)); }); });
(void)({ const Value t198029 = P14_86528; ({ const Value t198030[] = {TX(9395), Value(0.4), TX(2505), Value(0.6)}; invoke(t198029, NM(1805), SITE(129461), t198030, uint32_t(4)); }); });
(void)({ const Value t198031 = P14_86528; ({ const Value t198032[] = {({ const Value t198033[] = {TX(9396)}; call(G.s_3757, undefined, t198033, uint32_t(1)); }), TX(1424)}; invoke(t198031, NM(96), SITE(129462), t198032, uint32_t(2)); }); });
for (Walk t198034(listed({Value(66.4), Value(69.6), Value(72.8)})); t198034.next();) { Value x_86535 = t198034.now();
(void)({ const Value t198035 = P14_86528; ({ const Value t198036[] = {glue({TX(1643), x_86535, TX(9397), add(x_86535, Value(1.6)), TX(9398)}), Value(0.4), TX(2510), Value(1.0)}; invoke(t198035, NM(1805), SITE(129463), t198036, uint32_t(4)); }); });
}
return undefined;
}
// h4 121142
double f14796(double j_87046, double k3_87044, double k2_87043, Value p_87027, Value k_87042, Value A3_87034, Value q2_87028, Value B12_87035) { 
return ({ double t201565 = ({ double t201564 = ({ double t201563 = ((((2.0 * k3_87044) - (3.0 * k2_87043)) + 1.0) * num(element(p_87027, j_87046))); (t201563 + ({ Value t201562 = add(Value((k3_87044 - (2.0 * k2_87043))), k_87042); (num(t201562) * num(element(A3_87034, j_87046))); })); }); (t201564 + (((3.0 * k2_87043) - (2.0 * k3_87044)) * num(element(q2_87028, j_87046)))); }); (t201565 + ((k3_87044 - k2_87043) * num(element(B12_87035, j_87046)))); });
}
// stalks 121184
Value w14805(const Call& c) { (void)c;     Value P14_87094 = c[0]; Value y_87095 = c[1]; Value t201636 = c[2]; if (t201636.undef()) t201636 = Value(24.0); Value l_87096 = t201636; Value t201637 = c[3]; if (t201637.undef()) t201637 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_87097 = t201637; 
(void)({ const Value t201638 = P14_87094; ({ const Value t201639[] = {glue({TX(10056), y_87095, TX(2502), Value((-num(l_87096))), TX(1), add(y_87095, Value(2.6))}), Value(1.7), col_87097, Value(1.0)}; invoke(t201638, NM(183), SITE(130696), t201639, uint32_t(4)); }); });
(void)({ const Value t201640 = P14_87094; ({ const Value t201641[] = {glue({TX(10057), y_87095, TX(2502), l_87096, TX(1), add(y_87095, Value(2.6))}), Value(1.7), col_87097, Value(1.0)}; invoke(t201640, NM(183), SITE(130697), t201641, uint32_t(4)); }); });
return undefined;
}
// dash 123148
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87469 = c[0]; 
(void)({ const Value t205702 = P14_87469; ({ const Value t205703[] = {({ const Value t205704[] = {TX(10837)}; call(G.run4_3785, undefined, t205704, uint32_t(1)); }), Value(2.0), TX(1424), Value(1.0)}; invoke(t205702, NM(1805), SITE(132058), t205703, uint32_t(4)); }); });
Value m3_87470 = ({ const Value t205705[] = {TX(10838)}; call(G.shut_3784, undefined, t205705, uint32_t(1)); });
(void)({ const Value t205706 = P14_87469; ({ const Value t205707[] = {m3_87470, TX(1424)}; invoke(t205706, NM(96), SITE(132059), t205707, uint32_t(2)); }); });
(void)({ const Value t205708 = P14_87469; ({ const Value t205709[] = {({ const Value t205710[] = {TX(10839)}; call(G.shut_3784, undefined, t205710, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t205708, NM(555), SITE(132060), t205709, uint32_t(4)); }); });
(void)({ const Value t205711 = P14_87469; ({ const Value t205712[] = {({ const Value t205713[] = {TX(10840)}; call(G.shut_3784, undefined, t205713, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205711, NM(96), SITE(132061), t205712, uint32_t(2)); }); });
Value w_87471 = ({ const Value t205714[] = {TX(10841)}; call(G.shut_3784, undefined, t205714, uint32_t(1)); });
(void)({ const Value t205715 = P14_87469; ({ const Value t205716[] = {w_87471}; invoke(t205715, NM(96), SITE(132062), t205716, uint32_t(1)); }); });
(void)({ const Value t205717 = P14_87469; ({ const Value t205718[] = {w_87471, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205717, NM(1806), SITE(132063), t205718, uint32_t(4)); }); });
(void)({ const Value t205719 = P14_87469; ({ const Value t205720[] = {w_87471, Value(0.45), TX(2505), Value(0.7)}; invoke(t205719, NM(1805), SITE(132064), t205720, uint32_t(4)); }); });
Value h4_87472 = ({ const Value t205721[] = {TX(10842)}; call(G.half2_3782, undefined, t205721, uint32_t(1)); });
(void)({ const Value t205722 = P14_87469; ({ const Value t205723[] = {h4_87472, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205722, NM(181), SITE(132065), t205723, uint32_t(2)); }); });
(void)({ const Value t205724 = P14_87469; ({ const Value t205725[] = {h4_87472, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205724, NM(236), SITE(132066), t205725, uint32_t(4)); }); });
(void)({ const Value t205726 = P14_87469; ({ const Value t205727[] = {h4_87472, Value(0.4), TX(1424), Value(0.8)}; invoke(t205726, NM(183), SITE(132067), t205727, uint32_t(4)); }); });
(void)({ const Value t205728 = P14_87469; ({ const Value t205729[] = {({ const Value t205730[] = {TX(10843)}; call(G.half2_3782, undefined, t205730, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t205728, NM(181), SITE(132068), t205729, uint32_t(2)); }); });
for (Walk t205731(listed({listed({Value(14.6), Value((-21.0)), TX(2549)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1426)}), listed({Value((-15.6)), Value((-25.0)), TX(1426)})})); t205731.next();) { const Value t205732 = listOf(t205731.now()); Value x_87475 = element(t205732, 0.0); Value y2_87476 = element(t205732, 1.0); Value q2_87477 = element(t205732, 2.0);
(void)({ const Value t205733 = P14_87469; ({ const Value t205734[] = {({ const Value t205735[] = {x_87475, y2_87476, Value(0.8)}; call(G.ov2_3786, undefined, t205735, uint32_t(3)); }), q2_87477, Value(0.75)}; invoke(t205733, NM(181), SITE(132069), t205734, uint32_t(3)); }); });
}
(void)({ const Value t205736 = P14_87469; ({ const Value t205737[] = {({ const Value t205738[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3787, undefined, t205738, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205736, NM(181), SITE(132070), t205737, uint32_t(2)); }); });
Value y_87473 = ({ const Value t205739[] = {TX(10844)}; call(G.half2_3782, undefined, t205739, uint32_t(1)); });
(void)({ const Value t205740 = P14_87469; ({ const Value t205741[] = {y_87473, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t205740, NM(181), SITE(132071), t205741, uint32_t(2)); }); });
(void)({ const Value t205742 = P14_87469; ({ const Value t205743[] = {y_87473, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205742, NM(236), SITE(132072), t205743, uint32_t(4)); }); });
(void)({ const Value t205744 = P14_87469; ({ const Value t205745[] = {y_87473, Value(0.45), TX(1424), Value(0.8)}; invoke(t205744, NM(183), SITE(132073), t205745, uint32_t(4)); }); });
(void)({ const Value t205746 = P14_87469; ({ const Value t205747[] = {({ const Value t205748[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3786, undefined, t205748, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t205746, NM(96), SITE(132074), t205747, uint32_t(2)); }); });
(void)({ const Value t205749 = P14_87469; ({ const Value t205750[] = {({ const Value t205751[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3786, undefined, t205751, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205749, NM(1806), SITE(132075), t205750, uint32_t(4)); }); });
(void)({ const Value t205752 = P14_87469; ({ const Value t205753[] = {({ const Value t205754[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3786, undefined, t205754, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t205752, NM(96), SITE(132076), t205753, uint32_t(2)); }); });
(void)({ const Value t205755 = P14_87469; ({ const Value t205756[] = {({ const Value t205757[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3786, undefined, t205757, uint32_t(3)); }), TX(2531)}; invoke(t205755, NM(181), SITE(132077), t205756, uint32_t(2)); }); });
(void)({ const Value t205758 = P14_87469; ({ const Value t205759[] = {({ const Value t205760[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3786, undefined, t205760, uint32_t(3)); }), TX(1424)}; invoke(t205758, NM(181), SITE(132078), t205759, uint32_t(2)); }); });
Value t_87474 = ({ const Value t205761[] = {TX(10845)}; call(G.half2_3782, undefined, t205761, uint32_t(1)); });
(void)({ const Value t205762 = P14_87469; ({ const Value t205763[] = {t_87474}; invoke(t205762, NM(181), SITE(132079), t205763, uint32_t(1)); }); });
(void)({ const Value t205764 = P14_87469; ({ const Value t205765[] = {t_87474, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205764, NM(236), SITE(132080), t205765, uint32_t(4)); }); });
(void)({ const Value t205766 = P14_87469; ({ const Value t205767[] = {t_87474, Value(0.45), TX(2505), Value(0.7)}; invoke(t205766, NM(183), SITE(132081), t205767, uint32_t(4)); }); });
return undefined;
}
// draw 125593
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88107 = c[0]; 
(void)({ const Value t209894[] = {P14_88107, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3878, undefined, t209894, uint32_t(5)); });
(void)({ const Value t209895 = P14_88107; ({ const Value t209896[] = {TX(11703), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209895, NM(1805), SITE(133686), t209896, uint32_t(4)); }); });
(void)({ const Value t209897 = P14_88107; ({ const Value t209898[] = {TX(11704), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209897, NM(1805), SITE(133687), t209898, uint32_t(4)); }); });
(void)({ const Value t209899 = P14_88107; ({ const Value t209900[] = {TX(11705), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209899, NM(96), SITE(133688), t209900, uint32_t(2)); }); });
(void)({ const Value t209901 = P14_88107; ({ const Value t209902[] = {TX(11706), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t209901, NM(1805), SITE(133689), t209902, uint32_t(4)); }); });
(void)({ const Value t209903 = P14_88107; ({ const Value t209904[] = {TX(11707), Value(0.4), TX(1424), Value(0.9)}; invoke(t209903, NM(1805), SITE(133690), t209904, uint32_t(4)); }); });
(void)({ const Value t209905 = P14_88107; ({ const Value t209906[] = {TX(11708), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209905, NM(181), SITE(133691), t209906, uint32_t(2)); }); });
Value h4_88108 = TX(11709);
(void)({ const Value t209907 = P14_88107; ({ const Value t209908[] = {h4_88108, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t209907, NM(236), SITE(133692), t209908, uint32_t(4)); }); });
(void)({ const Value t209909 = P14_88107; ({ const Value t209910[] = {h4_88108, Value(0.4), TX(1424), Value(0.9)}; invoke(t209909, NM(183), SITE(133693), t209910, uint32_t(4)); }); });
(void)({ const Value t209911 = P14_88107; ({ const Value t209912[] = {({ const Value t209913[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3868, undefined, t209913, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209911, NM(181), SITE(133694), t209912, uint32_t(2)); }); });
(void)({ const Value t209914 = P14_88107; ({ const Value t209915[] = {({ const Value t209916[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3868, undefined, t209916, uint32_t(3)); }), TX(2531)}; invoke(t209914, NM(181), SITE(133695), t209915, uint32_t(2)); }); });
(void)({ const Value t209917 = P14_88107; ({ const Value t209918[] = {({ const Value t209919[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3868, undefined, t209919, uint32_t(3)); }), TX(1424)}; invoke(t209917, NM(181), SITE(133696), t209918, uint32_t(2)); }); });
return undefined;
}
// dash 127061
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88490 = c[0]; 
Value T4_88491 = TX(12177);
(void)({ const Value t212315 = P14_88490; ({ const Value t212316[] = {T4_88491, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t212315, NM(181), SITE(134632), t212316, uint32_t(2)); }); });
(void)({ const Value t212317 = P14_88490; ({ const Value t212318[] = {TX(12178), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t212317, NM(236), SITE(134633), t212318, uint32_t(4)); }); });
Value A3_88492 = TX(12179);
(void)({ const Value t212319[] = {P14_88490, A3_88492, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3901, undefined, t212319, uint32_t(6)); });
(void)({ const Value t212320 = P14_88490; ({ const Value t212321[] = {A3_88492, Value(0.5), TX(2549), Value(0.85)}; invoke(t212320, NM(183), SITE(134634), t212321, uint32_t(4)); }); });
for (Walk t212322(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t212322.next();) { const Value t212323 = listOf(t212322.now()); Value x_88495 = element(t212323, 0.0); Value y_88496 = element(t212323, 1.0);
{
(void)({ const Value t212324 = P14_88490; ({ const Value t212325[] = {({ const Value t212326[] = {x_88495, y_88496, Value(0.5)}; call(G.ell_3835, undefined, t212326, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t212324, NM(181), SITE(134635), t212325, uint32_t(2)); }); });
(void)({ const Value t212327 = P14_88490; ({ const Value t212328[] = {({ const Value t212329[] = {x_88495, y_88496, Value(0.5)}; call(G.ell_3835, undefined, t212329, uint32_t(3)); }), Value(0.15), TX(2549), Value(0.7)}; invoke(t212327, NM(183), SITE(134636), t212328, uint32_t(4)); }); });
}
}
for (Walk t212330(listed({Value((-42.0)), Value((-37.2))})); t212330.next();) { Value x_88497 = t212330.now();
{
(void)({ const Value t212331[] = {P14_88490, x_88497, Value((-26.0))}; call(G.rocker_3902, undefined, t212331, uint32_t(3)); });
}
}
(void)({ const Value t212332 = P14_88490; ({ const Value t212333[] = {({ const Value t212334[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3836, undefined, t212334, uint32_t(5)); }), TX(1424)}; invoke(t212332, NM(181), SITE(134637), t212333, uint32_t(2)); }); });
(void)({ const Value t212335 = P14_88490; ({ const Value t212336[] = {({ const Value t212337[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_3836, undefined, t212337, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t212335, NM(181), SITE(134638), t212336, uint32_t(2)); }); });
(void)({ const Value t212338 = P14_88490; ({ const Value t212339[] = {({ const Value t212340[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3836, undefined, t212340, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t212338, NM(183), SITE(134639), t212339, uint32_t(4)); }); });
(void)({ const Value t212341[] = {P14_88490, Value((-37.2)), Value((-32.6))}; call(G.rocker_3902, undefined, t212341, uint32_t(3)); });
(void)({ const Value t212342[] = {P14_88490, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3902, undefined, t212342, uint32_t(5)); });
(void)({ const Value t212343[] = {P14_88490, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3902, undefined, t212343, uint32_t(5)); });
Value B12_88493 = TX(12180); Value G16_88494 = TX(12181);
(void)({ const Value t212344[] = {P14_88490, B12_88493, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3901, undefined, t212344, uint32_t(6)); });
(void)({ const Value t212345[] = {P14_88490, G16_88494, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3901, undefined, t212345, uint32_t(6)); });
(void)({ const Value t212346 = P14_88490; ({ const Value t212347[] = {G16_88494, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t212346, NM(236), SITE(134640), t212347, uint32_t(4)); }); });
(void)({ const Value t212348 = P14_88490; ({ const Value t212349[] = {TX(12182), Value(0.5), TX(2549), Value(0.8)}; invoke(t212348, NM(183), SITE(134641), t212349, uint32_t(4)); }); });
(void)({ const Value t212350 = P14_88490; ({ const Value t212351[] = {({ const Value t212352[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3836, undefined, t212352, uint32_t(5)); }), TX(1424)}; invoke(t212350, NM(181), SITE(134642), t212351, uint32_t(2)); }); });
(void)({ const Value t212353 = P14_88490; ({ const Value t212354[] = {({ const Value t212355[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3836, undefined, t212355, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212353, NM(183), SITE(134643), t212354, uint32_t(4)); }); });
(void)({ const Value t212356 = P14_88490; ({ const Value t212357[] = {({ const Value t212358[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_3836, undefined, t212358, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t212356, NM(181), SITE(134644), t212357, uint32_t(2)); }); });
(void)({ const Value t212359 = P14_88490; ({ const Value t212360[] = {TX(12183), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t212359, NM(183), SITE(134645), t212360, uint32_t(4)); }); });
{ double i_88498 = 0.0;
for (; (i_88498 < 5.0); (i_88498 = (i_88498 + 1.0))) {
(void)({ const Value t212362 = P14_88490; ({ const Value t212363[] = {({ const Value t212364[] = {Value((30.8 + (i_88498 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_3836, undefined, t212364, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t212362, NM(181), SITE(134646), t212363, uint32_t(2)); }); });
} }
for (Walk t212365(listed({Value(27.8), Value(41.4)})); t212365.next();) { Value x_88499 = t212365.now();
{
(void)({ const Value t212366 = P14_88490; ({ const Value t212367[] = {({ const Value t212368[] = {x_88499, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212368, uint32_t(5)); }), TX(2549)}; invoke(t212366, NM(181), SITE(134647), t212367, uint32_t(2)); }); });
(void)({ const Value t212369 = P14_88490; ({ const Value t212370[] = {glue({TX(1643), x_88499, TX(12184)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t212369, NM(183), SITE(134648), t212370, uint32_t(4)); }); });
}
}
(void)({ const Value t212371 = P14_88490; ({ const Value t212372[] = {TX(12185), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t212371, NM(181), SITE(134649), t212372, uint32_t(2)); }); });
(void)({ const Value t212373 = P14_88490; ({ const Value t212374[] = {TX(12186), Value(0.4), TX(1424), Value(0.8)}; invoke(t212373, NM(183), SITE(134650), t212374, uint32_t(4)); }); });
(void)({ const Value t212375[] = {P14_88490, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2549)}; call(G.slats2_3862, undefined, t212375, uint32_t(7)); });
(void)({ const Value t212376[] = {P14_88490, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2549)}; call(G.slats2_3862, undefined, t212376, uint32_t(7)); });
(void)({ const Value t212377 = P14_88490; ({ const Value t212378[] = {TX(12187), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t212377, NM(181), SITE(134651), t212378, uint32_t(2)); }); });
(void)({ const Value t212379 = P14_88490; ({ const Value t212380[] = {TX(12188), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t212379, NM(236), SITE(134652), t212380, uint32_t(4)); }); });
(void)({ const Value t212381 = P14_88490; ({ const Value t212382[] = {TX(12189), Value(0.4), TX(1424), Value(0.8)}; invoke(t212381, NM(183), SITE(134653), t212382, uint32_t(4)); }); });
(void)({ const Value t212383 = P14_88490; ({ const Value t212384[] = {({ const Value t212385[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3835, undefined, t212385, uint32_t(3)); }), TX(2549)}; invoke(t212383, NM(181), SITE(134654), t212384, uint32_t(2)); }); });
(void)({ const Value t212386 = P14_88490; ({ const Value t212387[] = {({ const Value t212388[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3835, undefined, t212388, uint32_t(3)); }), TX(1424)}; invoke(t212386, NM(181), SITE(134655), t212387, uint32_t(2)); }); });
(void)({ const Value t212389 = P14_88490; ({ const Value t212390[] = {TX(12190), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t212389, NM(236), SITE(134656), t212390, uint32_t(4)); }); });
(void)({ const Value t212391 = P14_88490; ({ const Value t212392[] = {({ const Value t212393[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3835, undefined, t212393, uint32_t(3)); }), TX(1424)}; invoke(t212391, NM(181), SITE(134657), t212392, uint32_t(2)); }); });
(void)({ const Value t212394 = P14_88490; ({ const Value t212395[] = {({ const Value t212396[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3835, undefined, t212396, uint32_t(3)); }), TX(2549)}; invoke(t212394, NM(181), SITE(134658), t212395, uint32_t(2)); }); });
(void)({ const Value t212397 = P14_88490; ({ const Value t212398[] = {TX(12191), Value(0.3), TX(1424), Value(0.9)}; invoke(t212397, NM(183), SITE(134659), t212398, uint32_t(4)); }); });
(void)({ const Value t212399[] = {P14_88490, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3841, undefined, t212399, uint32_t(5)); });
return undefined;
}
// front 127891
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88713 = c[0]; 
Value D9_88714 = ({ const Value t213800[] = {G.F40_3911}; call(G.sym_3833, undefined, t213800, uint32_t(1)); }); Value Q2_88715 = TX(12454);
(void)({ const Value t213801 = P14_88713; ({ const Value t213802[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213801, NM(539), SITE(135215), t213802, uint32_t(3)); }); });
(void)({ const Value t213803[] = {P14_88713, Value(116.0), Value(13.0), Value(24.0)}; call(G.under7_3839, undefined, t213803, uint32_t(4)); });
(void)({ const Value t213804 = P14_88713; ({ const Value t213805[] = {Q2_88715, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213804, NM(96), SITE(135216), t213805, uint32_t(2)); }); });
(void)({ const Value t213806 = P14_88713; ({ const Value t213807[] = {D9_88714}; invoke(t213806, NM(181), SITE(135217), t213807, uint32_t(1)); }); });
(void)({ const Value t213808[] = {P14_88713, D9_88714, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3837, undefined, t213808, uint32_t(5)); });
(void)({ const Value t213809 = P14_88713; ({ const Value t213810[] = {Q2_88715, Value(0.3), TX(2505), Value(0.7)}; invoke(t213809, NM(1805), SITE(135218), t213810, uint32_t(4)); }); });
Value W8_88716 = TX(12471);
(void)({ const Value t213811[] = {P14_88713, W8_88716, TX(12472), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3840, undefined, t213811, uint32_t(6)); });
(void)({ const Value t213812 = P14_88713; ({ const Value t213813[] = {({ const Value t213814[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_3836, undefined, t213814, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213812, NM(181), SITE(135219), t213813, uint32_t(3)); }); });
(void)({ const Value t213815 = P14_88713; ({ const Value t213816[] = {TX(12473), Value(1.0), TX(1424)}; invoke(t213815, NM(183), SITE(135220), t213816, uint32_t(3)); }); });
(void)({ const Value t213817 = P14_88713; ({ const Value t213818[] = {({ const Value t213819[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3835, undefined, t213819, uint32_t(3)); }), TX(1424)}; invoke(t213817, NM(181), SITE(135221), t213818, uint32_t(2)); }); });
(void)({ const Value t213820 = P14_88713; ({ const Value t213821[] = {({ const Value t213822[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3835, undefined, t213822, uint32_t(3)); }), TX(1424)}; invoke(t213820, NM(181), SITE(135222), t213821, uint32_t(2)); }); });
Value N8_88717 = TX(12474);
(void)({ const Value t213823 = P14_88713; ({ const Value t213824[] = {N8_88717, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213823, NM(236), SITE(135223), t213824, uint32_t(4)); }); });
(void)({ const Value t213825 = P14_88713; ({ const Value t213826[] = {TX(12475), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.6), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213825, NM(1806), SITE(135224), t213826, uint32_t(4)); }); });
(void)({ const Value t213827 = P14_88713; ({ const Value t213828[] = {TX(12476), Value(0.45), TX(1355), Value(0.65)}; invoke(t213827, NM(1805), SITE(135225), t213828, uint32_t(4)); }); });
(void)({ const Value t213829 = P14_88713; ({ const Value t213830[] = {TX(12477), Value(0.5), TX(2505), Value(0.8)}; invoke(t213829, NM(1805), SITE(135226), t213830, uint32_t(4)); }); });
(void)({ const Value t213831 = P14_88713; ({ const Value t213832[] = {TX(12478), Value(0.45), TX(2505), Value(0.7)}; invoke(t213831, NM(183), SITE(135227), t213832, uint32_t(4)); }); });
(void)({ const Value t213833 = P14_88713; ({ const Value t213834[] = {TX(12479), Value(0.5), TX(2505), Value(0.8)}; invoke(t213833, NM(1805), SITE(135228), t213834, uint32_t(4)); }); });
Value G16_88718 = TX(12480);
(void)({ const Value t213835 = P14_88713; ({ const Value t213836[] = {TX(12481), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213835, NM(236), SITE(135229), t213836, uint32_t(4)); }); });
(void)({ const Value t213837 = P14_88713; ({ const Value t213838[] = {G16_88718, TX(1423)}; invoke(t213837, NM(181), SITE(135230), t213838, uint32_t(2)); }); });
(void)({ const Value t213839 = P14_88713; ({ const Value t213840[] = {G16_88718, Value(0.4), TX(2505), Value(0.8)}; invoke(t213839, NM(183), SITE(135231), t213840, uint32_t(4)); }); });
Value V3_88719 = TX(12482);
(void)({ const Value t213841 = P14_88713; ({ const Value t213842[] = {V3_88719, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213841, NM(181), SITE(135232), t213842, uint32_t(2)); }); });
{ double x_88723 = (-26.0);
for (; (x_88723 < 27.0); (void)(x_88723 = (x_88723 + 2.2))) {
(void)({ const Value t213844 = P14_88713; ({ const Value t213845[] = {glue({TX(1643), Value((x_88723 * 0.98)), TX(12483), Value((x_88723 * 1.05)), TX(11223)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t213844, NM(183), SITE(135233), t213845, uint32_t(4)); }); });
} }
(void)({ const Value t213846 = P14_88713; ({ const Value t213847[] = {TX(12484), Value(1.7), TX(1423)}; invoke(t213846, NM(183), SITE(135234), t213847, uint32_t(3)); }); });
(void)({ const Value t213848 = P14_88713; ({ const Value t213849[] = {({ const Value t213850[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3836, undefined, t213850, uint32_t(5)); }), TX(1423)}; invoke(t213848, NM(181), SITE(135235), t213849, uint32_t(2)); }); });
(void)({ const Value t213851 = P14_88713; ({ const Value t213852[] = {({ const Value t213853[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_3836, undefined, t213853, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t213851, NM(181), SITE(135236), t213852, uint32_t(2)); }); });
(void)({ const Value t213854 = P14_88713; ({ const Value t213855[] = {({ const Value t213856[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3836, undefined, t213856, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t213854, NM(183), SITE(135237), t213855, uint32_t(4)); }); });
Value L3_88720 = TX(12485);
(void)({ const Value t213857 = P14_88713; ({ const Value t213858[] = {L3_88720, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t213857, NM(96), SITE(135238), t213858, uint32_t(2)); }); });
(void)({ const Value t213859 = P14_88713; ({ const Value t213860[] = {TX(12486), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t213859, NM(96), SITE(135239), t213860, uint32_t(2)); }); });
(void)({ const Value t213861 = P14_88713; ({ const Value t213862[] = {TX(8816), ({ const Value t213863[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_3836, undefined, t213863, uint32_t(5)); })}; invoke(t213861, NM(257), SITE(135240), t213862, uint32_t(2)); }); });
(void)({ const Value t213864 = P14_88713; ({ const Value t213865[] = {TX(180), ({ const Value t213866[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_3836, undefined, t213866, uint32_t(5)); })}; invoke(t213864, NM(257), SITE(135241), t213865, uint32_t(2)); }); });
(void)({ const Value t213867 = P14_88713; ({ const Value t213868[] = {({ const Value t213869[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3835, undefined, t213869, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t213867, NM(96), SITE(135242), t213868, uint32_t(3)); }); });
{ double x_88724 = 36.6;
for (; (x_88724 < 66.0); (void)(x_88724 = (x_88724 + 1.5))) {
(void)({ const Value t213871 = P14_88713; ({ const Value t213872[] = {glue({TX(1643), Value(x_88724), TX(12487), Value(x_88724), TX(12488)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213871, NM(1805), SITE(135243), t213872, uint32_t(4)); }); });
} }
(void)({ const Value t213873 = P14_88713; ({ const Value t213874[] = {TX(1857), TX(12489), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t213873, NM(257), SITE(135244), t213874, uint32_t(3)); }); });
(void)({ const Value t213875 = P14_88713; ({ const Value t213876[] = {TX(12490), Value(0.5), TX(1424), Value(0.8)}; invoke(t213875, NM(1805), SITE(135245), t213876, uint32_t(4)); }); });
(void)({ const Value t213877 = P14_88713; ({ const Value t213878[] = {L3_88720, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213877, NM(1806), SITE(135246), t213878, uint32_t(4)); }); });
(void)({ const Value t213879 = P14_88713; ({ const Value t213880[] = {L3_88720, Value(0.5), TX(2505), Value(0.85)}; invoke(t213879, NM(1805), SITE(135247), t213880, uint32_t(4)); }); });
(void)({ const Value t213881 = P14_88713; ({ const Value t213882[] = {TX(12491), Value(0.4), TX(2505), Value(0.5)}; invoke(t213881, NM(1805), SITE(135248), t213882, uint32_t(4)); }); });
Value U2_88721 = TX(12492);
(void)({ const Value t213883 = P14_88713; ({ const Value t213884[] = {U2_88721, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213883, NM(181), SITE(135249), t213884, uint32_t(2)); }); });
(void)({ const Value t213885 = P14_88713; ({ const Value t213886[] = {U2_88721, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t213885, NM(236), SITE(135250), t213886, uint32_t(4)); }); });
(void)({ const Value t213887 = P14_88713; ({ const Value t213888[] = {U2_88721, Value(0.4), TX(2505), Value(0.8)}; invoke(t213887, NM(183), SITE(135251), t213888, uint32_t(4)); }); });
(void)({ const Value t213889 = P14_88713; ({ const Value t213890[] = {TX(12493), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t213889, NM(236), SITE(135252), t213890, uint32_t(4)); }); });
(void)({ const Value t213891 = P14_88713; ({ const Value t213892[] = {TX(12494), Value(0.35), TX(2505), Value(0.4)}; invoke(t213891, NM(183), SITE(135253), t213892, uint32_t(4)); }); });
(void)({ const Value t213893 = P14_88713; ({ const Value t213894[] = {({ const Value t213895[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_3836, undefined, t213895, uint32_t(5)); }), TX(1424)}; invoke(t213893, NM(181), SITE(135254), t213894, uint32_t(2)); }); });
{ double y_88725 = 30.0;
for (; (y_88725 < 36.0); (void)(y_88725 = (y_88725 + 1.4))) {
(void)({ const Value t213897 = P14_88713; ({ const Value t213898[] = {glue({TX(11320), Value(y_88725), TX(12495), Value(y_88725)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t213897, NM(183), SITE(135255), t213898, uint32_t(4)); }); });
} }
Value O2_88722 = TX(12496);
(void)({ const Value t213899 = P14_88713; ({ const Value t213900[] = {O2_88722, TX(1424)}; invoke(t213899, NM(96), SITE(135256), t213900, uint32_t(2)); }); });
(void)({ const Value t213901 = P14_88713; ({ const Value t213902[] = {O2_88722, Value(0.45), TX(2505), Value(0.7)}; invoke(t213901, NM(1805), SITE(135257), t213902, uint32_t(4)); }); });
(void)({ const Value t213903 = P14_88713; ({ const Value t213904[] = {({ const Value t213905[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_3836, undefined, t213905, uint32_t(5)); }), TX(1423)}; invoke(t213903, NM(96), SITE(135258), t213904, uint32_t(2)); }); });
(void)({ const Value t213906 = P14_88713; ({ const Value t213907[] = {TX(8816), ({ const Value t213908[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_3836, undefined, t213908, uint32_t(5)); })}; invoke(t213906, NM(257), SITE(135259), t213907, uint32_t(2)); }); });
{ double y_88726 = 30.2;
for (; (y_88726 < 36.0); (void)(y_88726 = (y_88726 + 1.4))) {
(void)({ const Value t213910 = P14_88713; ({ const Value t213911[] = {glue({TX(12497), Value(y_88726), TX(12498), Value(y_88726)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213910, NM(1805), SITE(135260), t213911, uint32_t(4)); }); });
} }
(void)({ const Value t213912 = P14_88713; ({ const Value t213913[] = {TX(12499), Value(0.5), TX(2505), Value(0.6)}; invoke(t213912, NM(183), SITE(135261), t213913, uint32_t(4)); }); });
(void)({ const Value t213914 = P14_88713; ({ const Value t213915[] = {TX(12500), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213914, NM(236), SITE(135262), t213915, uint32_t(4)); }); });
(void)({ const Value t213916 = P14_88713; ({ const Value t213917[] = {({ const Value t213918[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t213918, uint32_t(5)); }), TX(1424)}; invoke(t213916, NM(181), SITE(135263), t213917, uint32_t(2)); }); });
(void)({ const Value t213919 = P14_88713; ({ const Value t213920[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t213919, NM(573), SITE(135264), t213920, uint32_t(4)); }); });
(void)({ const Value t213921 = P14_88713; ({ const Value t213922[] = {({ const Value t213923[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3835, undefined, t213923, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213921, NM(96), SITE(135265), t213922, uint32_t(2)); }); });
return undefined;
}
// function 129784
Value w15150(const Call& c) { (void)c;     Value v_89154 = c[0]; 
return Value(Jmin(255.0, num(add(v_89154, Value(60.0)))));
}
// bonnet 130122
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89242 = c[0]; 
Value N8_89243 = ({ const Value t218055[] = {TX(13281)}; call(G.shut_3784, undefined, t218055, uint32_t(1)); });
(void)({ const Value t218056 = P14_89242; ({ const Value t218057[] = {N8_89243, TX(1446)}; invoke(t218056, NM(181), SITE(136733), t218057, uint32_t(2)); }); });
(void)({ const Value t218058 = P14_89242; ({ const Value t218059[] = {N8_89243, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t218058, NM(236), SITE(136734), t218059, uint32_t(4)); }); });
(void)({ const Value t218060 = P14_89242; ({ const Value t218061[] = {({ const Value t218062[] = {TX(13282)}; call(G.run4_3785, undefined, t218062, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218060, NM(183), SITE(136735), t218061, uint32_t(4)); }); });
for (Walk t218063(listed({Value((-92.0)), Value(32.0)})); t218063.next();) { Value x_89244 = t218063.now();
{
(void)({ const Value t218064 = P14_89242; ({ const Value t218065[] = {({ const Value t218066[] = {glue({Value((num(x_89244) - 14.0)), TX(9599), Value((num(x_89244) - 8.0)), TX(13283), x_89244, TX(13284), add(x_89244, Value(8.0)), TX(13285), add(x_89244, Value(12.0)), TX(13286)})}; call(G.shut_3784, undefined, t218066, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218064, NM(236), SITE(136736), t218065, uint32_t(4)); }); });
{ double i_89245 = 0.0;
for (; (i_89245 < 4.0); (i_89245 = (i_89245 + 1.0))) {
(void)({ const Value t218068 = P14_89242; ({ const Value t218069[] = {glue({TX(1643), Value((num(x_89244) - 7.0)), TX(1), Value(((-15.2) - (i_89245 * 1.1))), TX(2502), add(x_89244, Value(7.0)), TX(1), Value(((-15.4) - (i_89245 * 1.1)))}), Value(0.4), TX(1424), Value(0.55)}; invoke(t218068, NM(183), SITE(136737), t218069, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t218070 = P14_89242; ({ const Value t218071[] = {TX(13287), Value(1.1), TX(1424), Value(1.0)}; invoke(t218070, NM(183), SITE(136738), t218071, uint32_t(4)); }); });
(void)({ const Value t218072 = P14_89242; ({ const Value t218073[] = {TX(13288), Value(0.3), TX(2532), Value(0.5)}; invoke(t218072, NM(183), SITE(136739), t218073, uint32_t(4)); }); });
return undefined;
}
// slits 130484
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89404 = c[0]; Value x_89405 = c[1]; Value y02_89406 = c[2]; Value y12_89407 = c[3]; Value w_89408 = c[4]; Value n3_89409 = c[5]; Value t218710 = c[6]; if (t218710.undef()) t218710 = Value(true); Value both_89410 = t218710; Value t218711 = c[7]; if (t218711.undef()) t218711 = Value(0.0); Value slant_89411 = t218711; 
double k_89412 = (((num(y12_89407) - num(y02_89406)) / num(n3_89409)) * 0.52);
{ double i_89413 = 0.0;
for (; less(Value(i_89413), n3_89409, 0); (i_89413 = (i_89413 + 1.0))) {
{
Value y_89414 = add(y02_89406, Value(({ double t218714 = ({ double t218713 = (num(y12_89407) - num(y02_89406)); (t218713 * i_89413); }); (t218714 / Jmax(1.0, (num(n3_89409) - 1.0))); })));
(void)({ const Value t218715[] = {P14_89404, listed({listed({Value((num(x_89405) - num(w_89408))), y_89414}), listed({add(x_89405, w_89408), add(y_89414, slant_89411)}), listed({Value((num(add(x_89405, w_89408)) - 0.8)), add(add(y_89414, slant_89411), Value(k_89412))}), listed({Value(((num(x_89405) - num(w_89408)) + 0.8)), add(y_89414, Value(k_89412))})}), made(SHAPE(2083), {Value(!truthy(both_89410)), Value(Jmin(1.5, (k_89412 * 0.8))), Value(0.5)})}; call(G.hole3_3960, undefined, t218715, uint32_t(3)); });
if (truthy(get(get(P14_89404, NM(112), SITE(136979)), NM(381), SITE(136980)))) {
(void)({ const Value t218716 = P14_89404; const Value t218717 = element(t218716, (truthy(both_89410) ? TX(8822) : TX(3343))); ({ const Value t218718[] = {glue({TX(1643), ({ const Value t218719[] = {Value(((num(x_89405) - num(w_89408)) + 0.8))}; call(G.N5_3952, undefined, t218719, uint32_t(1)); }), TX(1), ({ const Value t218720[] = {add(add(y_89414, Value(k_89412)), Value(0.5))}; call(G.N5_3952, undefined, t218720, uint32_t(1)); }), TX(2502), ({ const Value t218721[] = {Value((num(add(x_89405, w_89408)) - 0.8))}; call(G.N5_3952, undefined, t218721, uint32_t(1)); }), TX(1), ({ const Value t218722[] = {add(add(add(y_89414, slant_89411), Value(k_89412)), Value(0.5))}; call(G.N5_3952, undefined, t218722, uint32_t(1)); })}), Value(Jmin(1.0, (k_89412 * 0.4))), TX(1355), Value(0.8)}; call(t218717, t218716, t218718, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 130566
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89482 = c[0]; Value L3_89483 = c[1]; Value X_89484 = c[2]; 
const Value t218874 = listOf(({ const Value t218873[] = {P14_89482, L3_89483, X_89484, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3956, undefined, t218873, uint32_t(4)); })); Value x_89485 = element(t218874, 0.0); Value y_89486 = element(t218874, 1.0);
for (Walk t218875(listed({Value(1.0), Value((-1.0))})); t218875.next();) { Value s2_89487 = t218875.now();
(void)({ const Value t218876[] = {P14_89482, listed({listed({Value((num(s2_89487) * 15.6)), Value((num(y_89486) * 0.56))}), listed({Value((num(s2_89487) * 26.0)), Value((num(y_89486) * 0.84))}), listed({Value((num(s2_89487) * 5.0)), Value((num(y_89486) * 0.84))}), listed({Value((num(s2_89487) * 13.6)), Value((num(y_89486) * 0.56))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218876, uint32_t(3)); });
}
(void)({ const Value t218877[] = {P14_89482, listed({listed({Value((-7.0)), Value((num(y_89486) * 0.52))}), listed({Value(7.0), Value((num(y_89486) * 0.52))}), listed({Value(1.0), Value((num(y_89486) * 0.74))}), listed({Value((-1.0)), Value((num(y_89486) * 0.74))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218877, uint32_t(3)); });
(void)({ const Value t218878[] = {P14_89482, listed({listed({Value(15.0), Value((num(y_89486) * 0.08))}), listed({Value(42.0), Value((num(y_89486) * 0.08))}), listed({Value(42.0), Value((num(y_89486) * 0.19))}), listed({Value(15.0), Value((num(y_89486) * 0.19))})}), made(SHAPE(2091), {Value(1.7)})}; call(G.hole3_3960, undefined, t218878, uint32_t(3)); });
(void)({ const Value t218879[] = {P14_89482, listed({listed({Value(42.0), Value((num(y_89486) * 0.905))}), listed({Value(66.0), Value((num(y_89486) * 0.905))}), listed({Value(66.0), Value((num(y_89486) * 0.955))}), listed({Value(42.0), Value((num(y_89486) * 0.955))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218879, uint32_t(3)); });
(void)({ const Value t218880[] = {P14_89482, Value((num(x_89485) * 0.55)), Value((num(y_89486) * 0.34)), Value((num(y_89486) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_3961, undefined, t218880, uint32_t(8)); });
for (Walk t218881(listed({Value(0.8)})); t218881.next();) { Value e_89488 = t218881.now();
{
(void)({ const Value t218882 = P14_89482; ({ const Value t218883[] = {({ const Value t218884[] = {Value(((num(x_89485) * num(e_89488)) - 2.0)), Value((num(y_89486) - 9.0)), Value(((num(x_89485) * num(e_89488)) + 2.0)), Value((num(y_89486) - 5.0)), Value(1.9)}; call(G.box8_3962, undefined, t218884, uint32_t(5)); }), TX(1423)}; invoke(t218882, NM(96), SITE(136998), t218883, uint32_t(2)); }); });
(void)({ const Value t218885 = P14_89482; ({ const Value t218886[] = {glue({TX(1643), ({ const Value t218887[] = {Value(((num(x_89485) * num(e_89488)) - 1.4))}; call(G.N5_3952, undefined, t218887, uint32_t(1)); }), TX(1), ({ const Value t218888[] = {Value((num(y_89486) - 7.0))}; call(G.N5_3952, undefined, t218888, uint32_t(1)); }), TX(13361)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t218885, NM(1805), SITE(136999), t218886, uint32_t(4)); }); });
}
}
(void)({ const Value t218889[] = {P14_89482, ({ const Value t218890[] = {Value((num(x_89485) * 0.8)), Value(0.0), Value((num(x_89485) * 0.78)), Value((num(y_89486) - 12.0))}; call(G.two5_3965, undefined, t218890, uint32_t(4)); }), Value(0.18)}; call(G.fold_3958, undefined, t218889, uint32_t(3)); });
return undefined;
}
// draw 130737
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89597 = c[0]; Value L3_89598 = c[1]; Value X_89599 = c[2]; 
const Value t219140 = listOf(({ const Value t219139[] = {P14_89597, L3_89598, X_89599, made(SHAPE(2086), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219139, uint32_t(4)); })); Value x_89600 = element(t219140, 0.0); Value y_89601 = element(t219140, 1.0);
(void)({ const Value t219141[] = {P14_89597, ({ const Value t219142[] = {Value((num(x_89600) * 0.66)), Value(0.0), Value((num(x_89600) * 0.6)), Value((num(y_89601) - 8.0))}; call(G.two5_3965, undefined, t219142, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3958, undefined, t219141, uint32_t(4)); });
(void)({ const Value t219143[] = {P14_89597, Value((num(x_89600) * 0.66)), Value((num(x_89600) * 0.6)), Value(0.0), Value((num(y_89601) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3953, undefined, t219143, uint32_t(7)); });
(void)({ const Value t219144[] = {P14_89597, Value((num(x_89600) * 0.33)), Value((num(x_89600) * 0.31)), Value((num(L3_89598) * 0.22)), Value((num(L3_89598) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2094), {Value(14.0), Value(12.0)})}; call(G.swell_3953, undefined, t219144, uint32_t(8)); });
if (!truthy(get(get(P14_89597, NM(112), SITE(137034)), NM(381), SITE(137035)))) {
(void)({ const Value t219145[] = {P14_89597, ({ const Value t219146[] = {Value((num(x_89600) * 0.33)), Value((num(L3_89598) * 0.22)), Value((num(x_89600) * 0.31)), Value((num(L3_89598) * 0.8))}; call(G.between4_3967, undefined, t219146, uint32_t(4)); }), Value(0.0), y_89601, Value(0.13)}; call(G.raise_3959, undefined, t219145, uint32_t(5)); });
}
double a2_89602 = (num(x_89600) * 0.2); double b_89603 = (num(L3_89598) * 0.42); double c2_89604 = (num(L3_89598) * 0.64);
(void)({ const Value t219147[] = {P14_89597, listed({listed({Value((-a2_89602)), Value(b_89603)}), listed({Value(a2_89602), Value(b_89603)}), listed({Value(a2_89602), Value(c2_89604)}), listed({Value((-a2_89602)), Value(c2_89604)})}), made(SHAPE(2103), {Value(1.0), Value(2.2)})}; call(G.hole3_3960, undefined, t219147, uint32_t(3)); });
{ double i_89605 = 1.0;
for (; (i_89605 < 7.0); (i_89605 = (i_89605 + 1.0))) {
{
double e_89606 = (b_89603 + (((c2_89604 - b_89603) * i_89605) / 7.0));
(void)({ const Value t219149 = P14_89597; ({ const Value t219150[] = {glue({TX(1643), ({ const Value t219151[] = {Value(((-a2_89602) + 0.6))}; call(G.N5_3952, undefined, t219151, uint32_t(1)); }), TX(1), ({ const Value t219152[] = {Value(e_89606)}; call(G.N5_3952, undefined, t219152, uint32_t(1)); }), TX(2502), ({ const Value t219153[] = {Value((a2_89602 - 0.6))}; call(G.N5_3952, undefined, t219153, uint32_t(1)); }), TX(1), ({ const Value t219154[] = {Value(e_89606)}; call(G.N5_3952, undefined, t219154, uint32_t(1)); })}), Value(1.3), TX(2510), Value(1.0)}; invoke(t219149, NM(183), SITE(137036), t219150, uint32_t(4)); }); });
(void)({ const Value t219155 = P14_89597; ({ const Value t219156[] = {glue({TX(1643), ({ const Value t219157[] = {Value(((-a2_89602) + 0.6))}; call(G.N5_3952, undefined, t219157, uint32_t(1)); }), TX(1), ({ const Value t219158[] = {Value((e_89606 + 0.5))}; call(G.N5_3952, undefined, t219158, uint32_t(1)); }), TX(2502), ({ const Value t219159[] = {Value((a2_89602 - 0.6))}; call(G.N5_3952, undefined, t219159, uint32_t(1)); }), TX(1), ({ const Value t219160[] = {Value((e_89606 + 0.5))}; call(G.N5_3952, undefined, t219160, uint32_t(1)); })}), Value(0.35), TX(2532), Value(0.8)}; invoke(t219155, NM(183), SITE(137037), t219156, uint32_t(4)); }); });
}
} }
(void)({ const Value t219161 = P14_89597; ({ const Value t219162[] = {({ const Value t219163[] = {Value(((-num(x_89600)) * 0.74)), Value(1.0), Value((num(x_89600) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3962, undefined, t219163, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219161, NM(181), SITE(137038), t219162, uint32_t(3)); }); });
return undefined;
}
// pools 132513
Value w15455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90658 = c[0]; Value K_90659 = c[1]; Value s2_90660 = c[2]; 
Value dark5_90661 = ({ const Value t221479 = get(get(K_90659, NM(171), SITE(138706)), NM(203), SITE(138707)); truthy(t221479) ? t221479 : Value(0.0); });
if (truthy(({ const bool t221484 = less(dark5_90661, Value(0.06), 0); t221484 ? Value(t221484) : ({ const bool t221483 = !truthy(get(A3_90658, NM(325), SITE(138708))); !t221483 ? Value(t221483) : ({ const Value t221482 = get(K_90659, NM(124), SITE(138709)); truthy(t221482) ? t221482 : Value((!truthy(({ const Value t221480[] = {get(A3_90658, NM(4), SITE(138710)), add(s2_90660, Value(60.0))}; call(G.glowOf2_320, undefined, t221480, uint32_t(2)); })) && !truthy(({ const Value t221481[] = {get(A3_90658, NM(4), SITE(138711)), s2_90660}; call(G.glowOf2_320, undefined, t221481, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_90662 = (truthy(get(A3_90658, NM(325), SITE(138714))) ? ({ Value t221485 = get(A3_90658, NM(4), SITE(138712)); double t221486 = (num(s2_90660) - 4.0); f4654(t221485, t221486, add(s2_90660, Value(260.0))); }) : ({ Value t221487 = get(A3_90658, NM(4), SITE(138713)); double t221488 = (num(s2_90660) - 4.0); f42(t221487, t221488, add(s2_90660, Value(260.0))); }));
if (!truthy(lengthOf(l_90662, SITE(138715)))) {
return undefined;
}
const Value t221489 = self; needObject(t221489); Value gl_90663 = get(t221489, NM(312), SITE(138716)); Value g_90664 = get(gl_90663, NM(236), SITE(138717)); Value w_90665 = get(A3_90658, NM(4), SITE(138718)); const Value t221490 = A3_90658; needObject(t221490); Value T4_90666 = get(t221490, NM(1433), SITE(138719)); Value eye4_90667 = get(t221490, NM(805), SITE(138720)); Value F6_90668 = ({ const Value t221492 = self; Value t221491 = get(t221492, NM(216), SITE(138721)); if (!truthy(t221491)) { t221491 = ({ const Value t221493[] = {Value((54.0 * 96.0))}; construct(global(NM(510), SITE(138723)), t221493, uint32_t(1)); }); set(t221492, NM(216), t221491, SITE(138722)); } t221491; });
Box* n3_90669 = box(Value(0.0));

for (Walk t221494(l_90662); t221494.next();) { Value q2_90681 = t221494.now();
{
if (less(n3_90669->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t221495(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t221495.next();) { const Value t221496 = listOf(t221495.now()); Value u_90682 = element(t221496, 0.0); Value v_90683 = element(t221496, 1.0);
(void)({ Value t221499 = ({ Value t221497 = get(q2_90681, NM(83), SITE(138724)); add(t221497, Value((num(u_90682) * num(get(q2_90681, NM(126), SITE(138725)))))); }); Value t221500 = ({ Value t221498 = get(q2_90681, NM(112), SITE(138726)); add(t221498, Value((num(v_90683) * num(get(q2_90681, NM(127), SITE(138727)))))); }); Value t221501 = get(q2_90681, NM(128), SITE(138728)); f15456(t221499, t221500, u_90682, v_90683, t221501, get(q2_90681, NM(95), SITE(138729)), T4_90666, n3_90669, eye4_90667, F6_90668, w_90665, dark5_90661); });
}
}
}
Value cull_90671 = ({ const Value t221502 = g_90664; ({ const Value t221503[] = {get(g_90664, NM(3276), SITE(138730))}; invoke(t221502, NM(3277), SITE(138731), t221503, uint32_t(1)); }); });
(void)({ const Value t221504 = g_90664; ({ const Value t221505[] = {get(g_90664, NM(3276), SITE(138732))}; invoke(t221504, NM(3222), SITE(138733), t221505, uint32_t(1)); }); });
(void)({ const Value t221506 = g_90664; ({ const Value t221507[] = {Value(false)}; invoke(t221506, NM(1675), SITE(138734), t221507, uint32_t(1)); }); });
(void)({ const Value t221508 = g_90664; ({ const Value t221509[] = {get(g_90664, NM(3233), SITE(138735)), get(g_90664, NM(3278), SITE(138736))}; invoke(t221508, NM(3279), SITE(138737), t221509, uint32_t(2)); }); });
(void)({ const Value t221510 = gl_90663; ({ const Value t221511[] = {TX(13403)}; invoke(t221510, NM(599), SITE(138738), t221511, uint32_t(1)); }); });
(void)({ const Value t221512 = g_90664; ({ const Value t221513[] = {element(get(get(get(get(gl_90663, NM(221), SITE(138739)), NM(314), SITE(138740)), NM(853), SITE(138741)), NM(53), SITE(138742)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221512, NM(1676), SITE(138743), t221513, uint32_t(4)); }); });
(void)({ const Value t221514 = gl_90663; ({ const Value t221515[] = {TX(13403), F6_90668, Value((num(n3_90669->v) * 9.0))}; invoke(t221514, NM(790), SITE(138744), t221515, uint32_t(3)); }); });
(void)({ const Value t221516 = g_90664; ({ const Value t221517[] = {Value(true)}; invoke(t221516, NM(1675), SITE(138745), t221517, uint32_t(1)); }); });
(void)({ const Value t221518 = g_90664; ({ const Value t221519[] = {get(g_90664, NM(3233), SITE(138746)), get(g_90664, NM(3234), SITE(138747))}; invoke(t221518, NM(3279), SITE(138748), t221519, uint32_t(2)); }); });
if (truthy(cull_90671)) {
(void)({ const Value t221520 = g_90664; ({ const Value t221521[] = {get(g_90664, NM(3276), SITE(138749))}; invoke(t221520, NM(1674), SITE(138750), t221521, uint32_t(1)); }); });
}
(void)({ const Value t221522 = gl_90663; ({ const Value t221523[] = {TX(2420)}; invoke(t221522, NM(599), SITE(138751), t221523, uint32_t(1)); }); });
return undefined;
}
// constructor 133156
Value w15491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222262 = Value(array()); set(self, NM(183), t222262, SITE(139448)); t222262; });
(void)({ const Value t222263 = null; set(self, NM(846), t222263, SITE(139449)); t222263; });
(void)({ const double t222264 = 0.0; set(self, NM(544), Value(t222264), SITE(139450)); t222264; });
(void)({ const double t222265 = 0.0; set(self, NM(604), Value(t222265), SITE(139451)); t222265; });
(void)({ const Value t222266 = null; set(self, NM(167), t222266, SITE(139452)); t222266; });
(void)({ const double t222267 = 0.0; set(self, NM(112), Value(t222267), SITE(139453)); t222267; });
(void)({ const double t222268 = 0.0; set(self, NM(2718), Value(t222268), SITE(139454)); t222268; });
(void)({ const double t222269 = 0.0; set(self, NM(84), Value(t222269), SITE(139455)); t222269; });
(void)({ const double t222270 = 0.0; set(self, NM(2755), Value(t222270), SITE(139456)); t222270; });
(void)({ const double t222272 = ({ const double t222271 = 0.0; set(self, NM(3305), Value(t222271), SITE(139457)); t222271; }); set(self, NM(3306), Value(t222272), SITE(139458)); t222272; });
return self;
}
// slim3 133549
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value o_91249 = c[0]; 
return Value(less(({ const Value t223055[] = {o_91249}; call(G.halfOf_800, undefined, t223055, uint32_t(1)); }), Value(0.5), 0));
}
// gl2 133953
Value w15556(const Call& c) { (void)c;     Value A3_91356 = c[0]; 
return ((less(({ Value t223299; t223299 = ({ const Value t223300 = get(get(A3_91356, NM(312), SITE(140342)), NM(3273), SITE(140343)); if (t223300.none()) goto L223298; get(t223300, NM(3270), SITE(140344)); }); L223298: t223299; }), Value(0.02), 1) && ({ Value t223301 = get(get(get(A3_91356, NM(312), SITE(140345)), NM(3273), SITE(140346)), NM(3269), SITE(140347)); !equal(t223301, get(get(get(A3_91356, NM(312), SITE(140348)), NM(3273), SITE(140349)), NM(204), SITE(140350))); })) ? get(get(get(A3_91356, NM(312), SITE(140339)), NM(3273), SITE(140340)), NM(3269), SITE(140341)) : null);
}
// function 134017
Value w15569(const Call& c) { (void)c;     Value v_91395 = c[0]; 
return Value((num(v_91395) / 255.0));
}
// R2 134874
Value w15652(const Call& c) { (void)c;     Value n3_91940 = c[0]; 
return Value((Jround((num(n3_91940) * 100.0)) / 100.0));
}
// function 134935
Value w15668(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_92001 = c.fn->held_()[0];  const Value t225176 = listOf(c[0]); Value b_92003 = element(t225176, 0.0); Value h4_92004 = element(t225176, 1.0); 
return element(({ const Value t225177 = self; ({ const Value t225178[] = {b_92003, h4_92004, o_92001}; invoke(t225177, NM(53), SITE(141987), t225178, uint32_t(3)); }); }), 1.0);
}
// sail 135042
Value w15696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92134 = c[0]; Value b_92135 = c[1]; Value t225410 = c[2]; if (t225410.undef()) t225410 = TX(2510); Value col_92136 = t225410; 
const Value t225412 = listOf(({ const Value t225411 = get(get(self, NM(554), SITE(142104)), NM(299), SITE(142105)); truthy(t225411) ? t225411 : listed({Value(9.0)}); })); Value wf_92137 = element(t225412, 0.0); double u_92138 = (num(add(element(get(get(self, NM(554), SITE(142106)), NM(188), SITE(142107)), 0.0), wf_92137)) - 0.5); Value fr_92139 = (truthy(get(get(self, NM(554), SITE(142110)), NM(268), SITE(142111))) ? element(get(get(self, NM(554), SITE(142108)), NM(268), SITE(142109)), 0.0) : Value(0.0)); double t_92140 = (num(b_92135) / ({ Value t225413 = element(get(get(self, NM(554), SITE(142112)), NM(13), SITE(142113)), 1.0); (num(t225413) - num(element(get(get(self, NM(554), SITE(142114)), NM(188), SITE(142115)), 1.0))); })); Value e_92141 = ({ const Value t225414 = self; ({ const Value t225415[] = {Value(t_92140), Value(1.0)}; invoke(t225414, NM(859), SITE(142116), t225415, uint32_t(2)); }); }); Value q2_92142 = listed({listed({Value((num(add(Value(u_92138), fr_92139)) - 4.0)), Value((num(({ const Value t225416 = self; ({ const Value t225417[] = {Value((num(add(Value(u_92138), fr_92139)) - 4.0))}; invoke(t225416, NM(13), SITE(142117), t225417, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_92138), fr_92139), a2_92134), Value((num(({ const Value t225418 = self; ({ const Value t225419[] = {add(add(Value(u_92138), fr_92139), a2_92134)}; invoke(t225418, NM(13), SITE(142118), t225419, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_92141, 0.0), fr_92139), Value(0.3)), element(e_92141, 1.0), Value(true)}), listed({Value((num(add(element(e_92141, 0.0), fr_92139)) - 4.0)), element(e_92141, 1.0), Value(true)})}); Value d_92143 = ({ const Value t225420 = self; ({ const Value t225421[] = {q2_92142}; invoke(t225420, NM(221), SITE(142119), t225421, uint32_t(1)); }); });
(void)({ const Value t225422 = get(self, NM(633), SITE(142120)); ({ const Value t225423[] = {d_92143, col_92136}; invoke(t225422, NM(181), SITE(142121), t225423, uint32_t(2)); }); });
(void)({ const Value t225424 = get(self, NM(633), SITE(142122)); ({ const Value t225425[] = {d_92143, Value((num(get(self, NM(77), SITE(142123))) * u_92138)), Value(({ Value t225426 = get(self, NM(77), SITE(142124)); (num(t225426) * num(add(Value(u_92138), a2_92134))); })), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t225424, NM(1804), SITE(142125), t225425, uint32_t(4)); }); });
(void)({ const Value t225427 = get(self, NM(633), SITE(142126)); ({ const Value t225428[] = {d_92143, Value(0.35), TX(1424), Value(0.8)}; invoke(t225427, NM(183), SITE(142127), t225428, uint32_t(4)); }); });
return undefined;
}
// door 135682
Value w15737(const Call& c) { (void)c;     Value D9_92306 = c[0]; 
(void)({ const Value t226227 = D9_92306; ({ const Value t226228[] = {TX(13556), Value(0.4), TX(1424), Value(0.7)}; invoke(t226227, NM(183), SITE(142523), t226228, uint32_t(4)); }); });
(void)({ const Value t226229 = D9_92306; ({ const Value t226230[] = {TX(13557), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226229, NM(181), SITE(142524), t226230, uint32_t(2)); }); });
(void)({ const Value t226231 = D9_92306; ({ const Value t226232[] = {TX(13557), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t226231, NM(236), SITE(142525), t226232, uint32_t(2)); }); });
(void)({ const Value t226233 = D9_92306; ({ const Value t226234[] = {TX(13557), Value(0.4), TX(1424), Value(0.75)}; invoke(t226233, NM(47), SITE(142526), t226234, uint32_t(4)); }); });
(void)({ const Value t226235 = D9_92306; ({ const Value t226236[] = {TX(13558), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t226235, NM(181), SITE(142527), t226236, uint32_t(4)); }); });
(void)({ const Value t226237 = D9_92306; ({ const Value t226238[] = {TX(13559), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t226237, NM(181), SITE(142528), t226238, uint32_t(4)); }); });
(void)({ const Value t226239 = D9_92306; ({ const Value t226240[] = {TX(13560), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t226239, NM(183), SITE(142529), t226240, uint32_t(5)); }); });
(void)({ const Value t226241 = D9_92306; ({ const Value t226242[] = {TX(13561), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t226241, NM(183), SITE(142530), t226242, uint32_t(5)); }); });
(void)({ const Value t226243 = D9_92306; ({ const Value t226244[] = {({ const Value t226245 = D9_92306; ({ const Value t226246[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t226245, NM(15), SITE(142531), t226246, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226243, NM(181), SITE(142532), t226244, uint32_t(2)); }); });
for (Walk t226247(listed({Value(2.0), Value(3.6)})); t226247.next();) { Value r_92307 = t226247.now();
(void)({ const Value t226248 = D9_92306; ({ const Value t226249[] = {({ const Value t226250 = D9_92306; ({ const Value t226251[] = {Value(15.0), Value(24.6), r_92307}; invoke(t226250, NM(15), SITE(142533), t226251, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t226248, NM(47), SITE(142534), t226249, uint32_t(4)); }); });
}
(void)({ const Value t226252 = D9_92306; ({ const Value t226253[] = {TX(13562), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226252, NM(181), SITE(142535), t226253, uint32_t(2)); }); });
(void)({ const Value t226254 = D9_92306; ({ const Value t226255[] = {TX(13562), Value(0.35), TX(1424), Value(0.8)}; invoke(t226254, NM(47), SITE(142536), t226255, uint32_t(4)); }); });
return undefined;
}
// door 136409
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92448 = c[0]; 
Value I2_92449 = TX(13687);
(void)({ const Value t227136 = D9_92448; ({ const Value t227137[] = {I2_92449, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t227136, NM(181), SITE(142955), t227137, uint32_t(2)); }); });
(void)({ const Value t227138 = D9_92448; ({ const Value t227139[] = {I2_92449, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t227138, NM(47), SITE(142956), t227139, uint32_t(4)); }); });
for (Walk t227140(listed({Value(20.0), Value(36.0), Value(52.0)})); t227140.next();) { Value b_92450 = t227140.now();
(void)({ const Value t227141 = D9_92448; ({ const Value t227142[] = {listed({listed({b_92450, Value(8.6)}), listed({Value((num(b_92450) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t227141, NM(183), SITE(142957), t227142, uint32_t(4)); }); });
}
(void)({ const Value t227143 = D9_92448; ({ const Value t227144[] = {TX(13688), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t227143, NM(181), SITE(142958), t227144, uint32_t(4)); }); });
(void)({ const Value t227145 = D9_92448; ({ const Value t227146[] = {TX(13689), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t227145, NM(183), SITE(142959), t227146, uint32_t(5)); }); });
(void)({ const Value t227147 = D9_92448; ({ const Value t227148[] = {({ const Value t227149 = D9_92448; ({ const Value t227150[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t227149, NM(82), SITE(142960), t227150, uint32_t(5)); }); }), TX(1424)}; invoke(t227147, NM(181), SITE(142961), t227148, uint32_t(2)); }); });
(void)({ const Value t227151 = D9_92448; ({ const Value t227152[] = {({ const Value t227153 = D9_92448; ({ const Value t227154[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t227153, NM(82), SITE(142962), t227154, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227151, NM(181), SITE(142963), t227152, uint32_t(4)); }); });
(void)({ const Value t227155 = D9_92448; ({ const Value t227156[] = {TX(13690), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t227155, NM(183), SITE(142964), t227156, uint32_t(4)); }); });
(void)({ const Value t227157 = D9_92448; ({ const Value t227158[] = {TX(13691), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t227157, NM(181), SITE(142965), t227158, uint32_t(2)); }); });
(void)({ const Value t227159[] = {D9_92448, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4146, undefined, t227159, uint32_t(4)); });
return undefined;
}
// function 136458
Value w15784(const Call& c) { (void)c;   Box* u_92458 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t227215 = listOf(c[0]); Value a2_92459 = element(t227215, 0.0); Value b_92460 = element(t227215, 1.0); 
return listed({add(u_92458->v, a2_92459), add(Value(((-28.0) - ((num(u_92458->v) - 46.0) * 0.12))), b_92460)});
}
// phone 137755
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value o_93001 = c[0]; Value u_93002 = c[1]; 
return ({ const Value t228536[] = {o_93001, Value(G.STAND2_4228), Value((1.0 + (std::sin((num(u_93002) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_93002), 3.4) > 2.0) ? TX(2743) : TX(762)), TX(6827)}; call(G.pose2_4244, undefined, t228536, uint32_t(6)); });
}
// plan 137905
Value w15931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93055 = c[0]; 
double d_93056 = ({ Value t228715 = ({ const Value t228714 = get(p_93055, NM(7), SITE(144088)); !t228714.none() ? t228714 : ({ Value t228713 = get(self, NM(7), SITE(144089)); add(t228713, get(p_93055, NM(1506), SITE(144090))); }); }); (num(t228715) - num(get(self, NM(7), SITE(144091)))); }); double f3_93057 = std::fabs(d_93056);
(void)({ const double t228716 = ((d_93056 < 0.0) ? (-1.0) : 1.0); set(p_93055, NM(114), Value(t228716), SITE(144092)); t228716; });
(void)({ const double t228717 = 0.26; set(p_93055, NM(221), Value(t228717), SITE(144093)); t228717; });
(void)({ const double t228718 = 0.0; set(p_93055, NM(928), Value(t228718), SITE(144094)); t228718; });
(void)({ const double t228719 = f3_93057; set(p_93055, NM(58), Value(t228719), SITE(144095)); t228719; });
if (truthy(get(p_93055, NM(336), SITE(144096)))) {
{
(void)({ const double t228720 = 1.0; set(p_93055, NM(474), Value(t228720), SITE(144097)); t228720; });
return undefined;
}
}
double n3_93058 = Jmax(1.0, std::ceil(((f3_93057 / (G.LONG6_4231 / 2.0)) - 0.12)));
(void)({ const double t228721 = Jmax(0.02, ((f3_93057 / n3_93058) * 2.0)); set(p_93055, NM(171), Value(t228721), SITE(144098)); t228721; });
(void)({ const double t228723 = ({ Value t228722 = get(p_93055, NM(171), SITE(144099)); (num(t228722) / G.LONG6_4231); }); set(p_93055, NM(474), Value(t228723), SITE(144100)); t228723; });
(void)({ const double t228727 = ({ double t228726 = (1.3 * std::sqrt(num(({ const Value t228724[] = {get(p_93055, NM(474), SITE(144101)), Value(0.3), Value(1.05)}; call(G.clamp18_4206, undefined, t228724, uint32_t(3)); })))); (t228726 * num(({ const Value t228725 = get(p_93055, NM(1022), SITE(144102)); truthy(t228725) ? t228725 : Value(1.0); }))); }); set(p_93055, NM(167), Value(t228727), SITE(144103)); t228727; });
(void)({ const double t228728 = n3_93058; set(p_93055, NM(626), Value(t228728), SITE(144104)); t228728; });
return undefined;
}
// call_ 138757
Value f15984(double n3_93336) { Globals& G = *now_; 
return listed({({ const Value t229728[] = {TX(59)}; call(G.has5_4266, undefined, t229728, uint32_t(1)); }), ({ const Value t229729[] = {TX(59), Value(n3_93336)}; call(G.act_4263, undefined, t229729, uint32_t(2)); }), ({ const Value t229730[] = {TX(2)}; call(G.has5_4266, undefined, t229730, uint32_t(1)); })});
}
// full 141001
Value w16125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t232971 = ({ const Value t232969 = ({ const Value t232968 = ({ const Value t232967 = get(G.CHIP_43, NM(101), SITE(147795)); !truthy(t232967) ? t232967 : Value(less(get(self, NM(135), SITE(147796)), Value(1.0), 3)); }); !truthy(t232968) ? t232968 : Value(!!truthy(get(self, NM(1385), SITE(147797)))); }); !truthy(t232969) ? t232969 : Value(!truthy(get(self, NM(2132), SITE(147798)))); }); !truthy(t232971) ? t232971 : ({ const Value t232970 = self; invoke(t232970, NM(1405), SITE(147799), nullptr, uint32_t(0)); }); });
}
// skip 141245
Value w16161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233381 = get(self, NM(1989), SITE(148263)); invoke(t233381, NM(1638), SITE(148264), nullptr, uint32_t(0)); });
return undefined;
}
// line 141653
Value w16185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94820 = c[0]; Value e_94821 = c[1]; Value y_94822 = c[2]; Value m3_94823 = c[3]; 
Value cab3_94824 = ({ const Value t234165 = ({ const Value t234163 = get(get(global(NM(5), SITE(149056)), NM(6), SITE(149057)), NM(18), SITE(149058)); ({ const Value t234164[] = {TX(4824)}; invoke(t234163, NM(2345), SITE(149059), t234164, uint32_t(1)); }); }); !truthy(t234165) ? t234165 : get(self, NM(1475), SITE(149060)); }); Value x_94825 = (truthy(cab3_94824) ? Value(({ double t234168 = (num(e_94821) - 210.0); Jmin(t234168, num(({ const Value t234166 = get(self, NM(1475), SITE(149061)); ({ const Value t234167[] = {l_94820, Value((num(y_94822) - 17.0)), e_94821, y_94822, Value(1.0)}; invoke(t234166, NM(470), SITE(149062), t234167, uint32_t(5)); }); }))); })) : l_94820);
return made(SHAPE(2251), {x_94825, Value((num(e_94821) - num(x_94825))), y_94822, Value((num(e_94821) - num((truthy(m3_94823) ? (truthy(cab3_94824) ? Value(Jmin(num(x_94825), num(({ const Value t234169 = get(self, NM(1475), SITE(149063)); ({ const Value t234170[] = {m3_94823, Value((num(y_94822) - 17.0)), x_94825, y_94822, Value(1.0)}; invoke(t234169, NM(470), SITE(149064), t234170, uint32_t(5)); }); })))) : m3_94823) : x_94825))))});
}
// function 142257
Value w16268(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_95031 = c.fn->held_()[0]; const Value i_95029 = c.fn->held_()[1];  Value g_95043 = c[0]; 
return ({ Value t234833 = (truthy(get(g_95043, NM(541), SITE(149696))) ? glue({TX(13907), get(g_95043, NM(541), SITE(149695)), TX(13908)}) : TX(2)); add(t234833, ({ const Value t234831 = ({ const Value t234829 = get(g_95043, NM(1391), SITE(149697)); ({ const Value t234830[] = {Value(function(w16269, "", 1, {best2_95031, i_95029, self}, 2))}; invoke(t234829, NM(16), SITE(149698), t234830, uint32_t(1)); }); }); ({ const Value t234832[] = {TX(2)}; invoke(t234831, NM(17), SITE(149699), t234832, uint32_t(1)); }); })); });
}
// o 142414
Value w16293(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_95114 = c[0]; Value v_95115 = c[1]; 
Value e_95116 = ({ const Value t235061 = get(self, NM(82), SITE(149961)); ({ const Value t235062[] = {glue({TX(13963), k_95114, TX(13964)})}; invoke(t235061, NM(2369), SITE(149962), t235062, uint32_t(1)); }); });
if (truthy(e_95116)) {
(void)({ const Value t235063 = v_95115; set(e_95116, NM(2317), t235063, SITE(149963)); t235063; });
}
return undefined;
}
// often 143337
Value w16361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95314 = c[0]; 
(void)({ const Value t236009 = ({ const Value t236007 = get(self, NM(3581), SITE(150810)); ({ const Value t236008[] = {Value(function(w16362, "", 1, {self}, 2))}; invoke(t236007, NM(52), SITE(150811), t236008, uint32_t(1)); }); }); set(self, NM(3581), t236009, SITE(150812)); t236009; });
return ({ const Value t236015 = ({ const Value t236010 = G.FEW3_4378; ({ const Value t236011[] = {Value(function(w16363, "", 1, {self}, 2))}; invoke(t236010, NM(55), SITE(150813), t236011, uint32_t(1)); }); }); truthy(t236015) ? t236015 : Value((({ Value t236014 = get(self, NM(122), SITE(150814)); (num(t236014) - num(({ const Value t236013 = ({ Value t236012 = get(self, NM(2039), SITE(150815)); element(t236012, get(c2_95314, NM(967), SITE(150816))); }); !t236013.none() ? t236013 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 143370
Value w16375(const Call& c) { (void)c;   const Value many4_95351 = c.fn->held_()[0];  Value v2_95359 = c[0]; 
return Value(equal(get(v2_95359, NM(208), SITE(151007)), many4_95351));
}
// function 144145
Value w16768(const Call& c) { (void)c;     Value e_95857 = c[0]; 
return Value(({ double t239000 = ({ double t238999 = ({ Value t238996 = ({ const Value t238992 = e_95857; ({ const Value t238993[] = {Value(90.0), Value(195.0)}; invoke(t238992, NM(395), SITE(152656), t238993, uint32_t(2)); }); }); (num(t238996) * num(({ const Value t238994 = e_95857; ({ const Value t238995[] = {Value((-3.0)), Value(3.0)}; invoke(t238994, NM(377), SITE(152657), t238995, uint32_t(2)); }); }))); }); (t238999 * num(({ const Value t238997 = e_95857; ({ const Value t238998[] = {TX(1854)}; invoke(t238997, NM(53), SITE(152658), t238998, uint32_t(1)); }); }))); }); (t239000 * double(less(get(e_95857, NM(182), SITE(152659)), Value(1700.0), 0))); }));
}
// year 144246
Value w16799(const Call& c) { Globals& G = *now_; (void)c;   const double doy_95895 = num(c.fn->held_()[0]);  Value a3_95909 = c[0]; Value b_95910 = c[1]; Value t239317 = c[2]; if (t239317.undef()) t239317 = Value(14.0); Value f3_95911 = t239317; 
double n3_95912 = 365.0; double d_95913 = Jmod(((doy_95895 - num(a3_95909)) + n3_95912), n3_95912); double L3_95914 = Jmod(((num(b_95910) - num(a3_95909)) + n3_95912), n3_95912);
return ((d_95913 <= L3_95914) ? Value(1.0) : ({ const Value t239318[] = {Value((1.0 - (Jmin((d_95913 - L3_95914), (n3_95912 - d_95913)) / num(f3_95911))))}; call(G.lim4_4410, undefined, t239318, uint32_t(1)); }));
}
// toEar 145522
Value w16950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_96468 = c[0]; Value z_96469 = c[1]; Value who4_96470 = c[2]; 
double d_96471 = Jmax(1.0, Jhypot(num(dx_96468), num(z_96469)));
return Value((!truthy(get(self, NM(359), SITE(154942))) ? (num(dx_96468) / d_96471) : ({ double t241418 = (((-num(get(self, NM(359), SITE(154938)))) * num(z_96469)) / d_96471); (t241418 * num((truthy(who4_96470) ? ({ const Value t241416 = who4_96470; Value t241415 = get(t241416, NM(797), SITE(154939)); if (!truthy(t241415)) { t241415 = Value((less(({ const Value t241417 = self; invoke(t241417, NM(1269), SITE(154941), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t241416, NM(797), t241415, SITE(154940)); } t241415; }) : Value(1.0)))); })));
}
// function 146205
Value w17016(const Call& c) { (void)c;      
return Value(object());
}
// function 146239
Value w17024(const Call& c) { (void)c;     Value r_96803 = c[0]; 
return (truthy(get(r_96803, NM(1215), SITE(155921))) ? ({ const Value t242473 = r_96803; invoke(t242473, NM(1216), SITE(155920), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 146328
Value w17045(const Call& c) { (void)c;   Box* i_96873 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t242707 = listOf(c[0]); Value c2_96874 = element(t242707, 1.0); 
return Value(({ Value t242709 = ({ const Value t242708 = element(c2_96874, 5.0); truthy(t242708) ? t242708 : Value(0.0); }); equal(t242709, i_96873->v); }));
}
// fits 146380
Value w17059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96909 = c[0]; 
Value m3_96910 = ({ Value t242739; t242739 = ({ const Value t242740 = self; const Value t242741 = get(t242740, NM(2011), SITE(156097)); if (t242741.none()) goto L242738; call(t242741, t242740, nullptr, uint32_t(0)); }); L242738: t242739; });
return Value((!truthy(m3_96910) || !truthy(({ const Value t242748 = ({ const Value t242744 = get(m3_96910, NM(263), SITE(156098)); !truthy(t242744) ? t242744 : ({ const Value t242742 = G.NIGHT3_4451; ({ const Value t242743[] = {name_96909}; invoke(t242742, NM(210), SITE(156099), t242743, uint32_t(1)); }); }); }); truthy(t242748) ? t242748 : ({ const Value t242747 = get(m3_96910, NM(1408), SITE(156100)); !truthy(t242747) ? t242747 : ({ const Value t242745 = G.RUBBER_4452; ({ const Value t242746[] = {name_96909}; invoke(t242745, NM(210), SITE(156101), t242746, uint32_t(1)); }); }); }); }))));
}
// function 147236
Value w17166(const Call& c) { (void)c;     Value q2_97336 = c[0]; 
return Value((({ Value t244040 = element(q2_97336, 1.0); !equal(t244040, ({ 0.0; undefined; })); }) && less(element(q2_97336, 0.0), Value(300.0), 1)));
}
// function 147777
Value w17195(const Call& c) { (void)c;   const Value h4_97548 = c.fn->held_()[0];  Value i_97549 = c[0]; 
return ({ const Value t244719[] = {({ const Value t244720 = h4_97548; ({ const Value t244721[] = {i_97549, add(i_97549, Value(2.0))}; invoke(t244720, NM(211), SITE(157732), t244721, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157731)), undefined, t244719, uint32_t(2)); });
}
// lampPost 148587
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98173 = c[0]; Value y_98174 = c[1]; Value m3_98175 = c[2]; Value ink_98176 = c[3]; Value S37_98177 = c[4]; 
const Value t246160 = get(self, NM(988), SITE(158966)); needObject(t246160); Value c2_98178 = get(t246160, NM(128), SITE(158967));
if (truthy(get(S37_98177, NM(552), SITE(158968)))) {
{
for (Walk t246161(listed({Value((-0.18)), Value(0.14)})); t246161.next();) { Value e_98185 = t246161.now();
(void)({ Value t246162 = add(e_98185, Value(0.05)); f17310(e_98185, t246162, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_98176, c2_98178, x_98173, m3_98175, y_98174); });
}
(void)f17310(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_98176, c2_98178, x_98173, m3_98175, y_98174);
(void)f17310(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_98176, c2_98178, x_98173, m3_98175, y_98174);
{ double i_98186 = 0.0;
for (; (i_98186 < 3.0); (i_98186 = (i_98186 + 1.0))) {
(void)({ double t246164 = ((-0.3) + (i_98186 * 0.3)); double t246165 = ((-0.02) + (i_98186 * 0.3)); f17310(Value(t246164), Value(t246165), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_98176, c2_98178, x_98173, m3_98175, y_98174); });
} }
}
} else {
{
(void)f17310(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_98176, c2_98178, x_98173, m3_98175, y_98174);
(void)f17310(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_98176, c2_98178, x_98173, m3_98175, y_98174);
(void)f17310(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_98176, c2_98178, x_98173, m3_98175, y_98174);
}
}
if (truthy(get(S37_98177, NM(552), SITE(158969)))) {
{
Value bk_98187 = Value(function(w17311, "bk", 2, {x_98173, m3_98175, y_98174}, 2));
(void)({ const Value t246167 = ({ const Value t246166[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_98176, undefined, t246166, uint32_t(1)); }); set(c2_98178, NM(158), t246167, SITE(158970)); t246167; });
(void)({ const double t246168 = Jmax(1.0, (0.05 * num(m3_98175))); set(c2_98178, NM(162), Value(t246168), SITE(158971)); t246168; });
for (Walk t246169(listed({Value(0.0), Value(1.05)})); t246169.next();) { Value q2_98190 = t246169.now();
{
(void)({ const Value t246170 = c2_98178; invoke(t246170, NM(159), SITE(158972), nullptr, uint32_t(0)); });
(void)({ const Value t246171 = c2_98178; ({ Arr* t246172 = array(4); spread(t246172, ({ const Value t246173[] = {q2_98190, Value(0.33)}; call(bk_98187, undefined, t246173, uint32_t(2)); })); t246172->push(Value((0.33 * num(m3_98175)))); t246172->push(Value(0.0)); t246172->push(Value(G.TAU66_4480)); const Value t246172r = invoke(t246171, NM(175), SITE(158973), t246172->a, uint32_t(t246172->n)); keep(t246172); t246172r; }); });
(void)({ const Value t246174 = c2_98178; invoke(t246174, NM(163), SITE(158974), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t246176 = ({ const Value t246175[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_98176, undefined, t246175, uint32_t(1)); }); set(c2_98178, NM(158), t246176, SITE(158975)); t246176; });
(void)({ const Value t246177 = c2_98178; invoke(t246177, NM(159), SITE(158976), nullptr, uint32_t(0)); });
for (Walk t246178(({ const Value t246180 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t246180, NM(51), SITE(158977), nullptr, uint32_t(0)); })); t246178.next();) { const Value t246179 = listOf(t246178.now()); Value i_98191 = element(t246179, 0.0); Value q2_98192 = element(t246179, 1.0);
if (truthy(i_98191)) { (void)({ const Value t246181 = c2_98178; ({ Arr* t246182 = array(1); spread(t246182, ({ Arr* t246183 = array(1); spread(t246183, q2_98192); const Value t246183r = call(bk_98187, undefined, t246183->a, uint32_t(t246183->n)); keep(t246183); t246183r; })); const Value t246182r = invoke(t246181, NM(165), SITE(158978), t246182->a, uint32_t(t246182->n)); keep(t246182); t246182r; }); });
 } else { (void)({ const Value t246184 = c2_98178; ({ Arr* t246185 = array(1); spread(t246185, ({ Arr* t246186 = array(1); spread(t246186, q2_98192); const Value t246186r = call(bk_98187, undefined, t246186->a, uint32_t(t246186->n)); keep(t246186); t246186r; })); const Value t246185r = invoke(t246184, NM(166), SITE(158979), t246185->a, uint32_t(t246185->n)); keep(t246185); t246185r; }); });
 }
}
(void)({ const Value t246187 = c2_98178; invoke(t246187, NM(163), SITE(158980), nullptr, uint32_t(0)); });
(void)f17310(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_98176, c2_98178, x_98173, m3_98175, y_98174);
}
} else {
{ double i_98193 = 0.0;
for (; (i_98193 < 7.0); (i_98193 = (i_98193 + 1.0))) {
(void)({ double t246189 = (2.62 - (i_98193 * 0.28)); double t246190 = (2.74 - (i_98193 * 0.28)); f17310(Value((-0.16)), Value((-0.08)), t246189, t246190, ((i_98193 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_98193 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_98176, c2_98178, x_98173, m3_98175, y_98174); });
} }
}
return undefined;
}
// depart 149430
Value w17377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_98498 = get(self, NM(447), SITE(160050));
if (!truthy(H6_98498)) {
return undefined;
}
(void)({ const Value t247203 = ({ const Value t247202 = null; set(self, NM(910), t247202, SITE(160051)); t247202; }); set(self, NM(447), t247203, SITE(160052)); t247203; });
(void)({ const Value t247204 = global(NM(50), SITE(160053)); ({ const Value t247205[] = {self, H6_98498, made(SHAPE(2411), {null, null})}; invoke(t247204, NM(427), SITE(160054), t247205, uint32_t(3)); }); });
(void)({ const Value t247206 = self; invoke(t247206, NM(371), SITE(160055), nullptr, uint32_t(0)); });
return undefined;
}
// function 149550
Value w17391(const Call& c) { (void)c;      
return undefined;
}
// afoot 149600
Value w17401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_98530 = ({ Value t247378; t247378 = ({ const Value t247379 = get(self, NM(924), SITE(160290)); if (t247379.none()) goto L247377; get(t247379, NM(95), SITE(160291)); }); L247377: t247378; }); Value f3_98531 = get(self, NM(441), SITE(160292));
return Value(((!!truthy(a2_98530) && !truthy(get(a2_98530, NM(928), SITE(160293)))) || ((!!truthy(f3_98531) && (std::fabs(num(({ const Value t247380 = get(self, NM(899), SITE(160294)); truthy(t247380) ? t247380 : Value(0.0); }))) < 0.3)) && (equal(get(f3_98531, NM(520), SITE(160295)), TX(657)) || (equal(get(f3_98531, NM(520), SITE(160296)), TX(658)) && !!truthy(get(f3_98531, NM(197), SITE(160297))))))));
}
// function 150032
Value w17443(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98788 = c[0]; Value v_98789 = c[1]; 
return ({ const Value t248458 = get(self, NM(3526), SITE(161709)); ({ const Value t248459[] = {TX(2732), made(SHAPE(1052), {k_98788, v_98789})}; invoke(t248458, NM(2318), SITE(161710), t248459, uint32_t(2)); }); });
}
// wide_ 150172
Value f17460(Value q3_98853, Value x_98703) { 
return ({ double t248573 = (truthy(element(q3_98853, 4.0)) ? 15.0 : 0.0); add(Value(t248573), get(({ const Value t248571 = x_98703; ({ const Value t248572[] = {element(q3_98853, 1.0)}; invoke(t248571, NM(26), SITE(161790), t248572, uint32_t(1)); }); }), NM(27), SITE(161791))); });
}
// ask 151705
Value w17604(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(120), TX(14532), TX(14533)}), listed({TX(14534), TX(14535), TX(14536)})})});
}
// none 151972
Value w17690(const Call& c) { (void)c;      
return TX(14864);
}
// ask 152029
Value w17709(const Call& c) { Globals& G = *now_; (void)c;     Value x_99256 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249448[] = {x_99256}; call(G.know_4582, undefined, t249448, uint32_t(1)); })) ? listed({TX(2957), TX(14937), glue({({ const Value t249447[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249447, uint32_t(1)); }), TX(2801)})}) : listed({TX(14938), TX(14939), TX(14940)})), listed({TX(2452), TX(14941), TX(14942)})})});
}
// tease 152227
Value w17756(const Call& c) { (void)c;      
return TX(15132);
}
// movesText 152928
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value l_99491 = c[0]; 
return ({ const Value t249712 = ({ const Value t249710 = ({ const Value t249709[] = {l_99491}; call(G.added_4682, undefined, t249709, uint32_t(1)); }); ({ const Value t249711[] = {Value(function(w17891, "", 1, {}, 2))}; invoke(t249710, NM(16), SITE(162878), t249711, uint32_t(1)); }); }); ({ const Value t249713[] = {TX(2680)}; invoke(t249712, NM(17), SITE(162879), t249713, uint32_t(1)); }); });
}
// function 153047
Value w17924(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99566 = c.fn->held_()[0];  Value d_99570 = c[0]; 
return Value(less(lengthOf(({ const Value t249850[] = {car3_99566, d_99570}; call(G.lastRuns_4711, undefined, t249850, uint32_t(2)); }), SITE(162981)), Value(1.0), 1));
}
// dealer 153173
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99634 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t249969[] = {car3_99634}; call(G.told3_4741, undefined, t249969, uint32_t(1)); })))));
}
// function 153790
Value w18117(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99815 = c.fn->held_()[0];  Value f3_99822 = c[0]; 
return Value((({ Value t250370 = get(element(G.FAULTS_4637, f3_99822), NM(525), SITE(163381)); (num(t250370) * num(({ const Value t250369 = element(b_99815, get(element(G.FAULTS_4637, f3_99822), NM(1786), SITE(163382))); truthy(t250369) ? t250369 : Value(0.0); }))); }) * 0.5));
}
// function 153959
Value w18137(const Call& c) { (void)c;     Value x_99883 = c[0]; 
return get(x_99883, NM(1896), SITE(163575));
}
// function 154183
Value w18163(const Call& c) { (void)c;   const Value k_99973 = c.fn->held_()[0];  Value c3_99976 = c[0]; 
return Value(equal(get(c3_99976, NM(135), SITE(163803)), k_99973));
}
// winter 154522
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100059 = c[0]; Value k_100060 = c[1]; 
(void)({ const Value t251426[] = {({ const Value t251427 = get(s2_100059, NM(479), SITE(164178)); !truthy(t251427) ? t251427 : Value(!truthy(get(s2_100059, NM(1994), SITE(164179)))); }), TX(15640)}; call(G.need2_4791, undefined, t251426, uint32_t(2)); });
(void)f5160(s2_100059, k_100060);
return undefined;
}
// u 154588
Value f18218(double k_100102, Value s2_100097, Value day17_100100, Value id_100098) { Globals& G = *now_; 
return ({ const Value t251491[] = {({ const Value t251492 = get(s2_100097, NM(106), SITE(164238)); truthy(t251492) ? t251492 : Value(1.0); }), add(day17_100100, Value((400.0 * num(get(s2_100097, NM(395), SITE(164239)))))), Value(double(i32(num(id_100098)) | i32(0.0))), Value(k_100102)}; call(G.hash_226, undefined, t251491, uint32_t(4)); });
}
// function 155809
Value w18365(const Call& c) { (void)c;   const Value c2_100367 = c.fn->held_()[0]; const Value gone2_100371 = c.fn->held_()[1];  Value f3_100408 = c[0]; 
return ({ const Value t252765 = listed({TX(2880), TX(2886)}); ({ const Value t252766[] = {Value(function(w18366, "", 1, {c2_100367, f3_100408, gone2_100371}, 2))}; invoke(t252765, NM(16), SITE(165518), t252766, uint32_t(1)); }); });
}
// n 155913
Value w18429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100518 = c[0]; 
return ({ const Value t253120 = G.TALE_4871; ({ const Value t253121[] = {s2_100518}; invoke(t253120, NM(115), SITE(165896), t253121, uint32_t(1)); }); });
}
// function 156866
Value w18531(const Call& c) { (void)c;     Value c2_100753 = c[0]; 
return ({ const Value t253804 = c2_100753; ({ const Value t253805[] = {TX(3780), Value(function(w18532, "", 1, {c2_100753}, 2))}; invoke(t253804, NM(2212), SITE(166754), t253805, uint32_t(2)); }); });
}
// function 159352
Value w18917(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101603 = c[0]; 
return ({ const Value t255964[] = {p3_101603, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t255964, uint32_t(3)); });
}
// at 160180
Value w19015(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101857 = c.fn->held_()[0]; const Value w_101855 = c.fn->held_()[1]; const Value P14_101854 = c.fn->held_()[2];  Value t_101858 = c[0]; 
Value u_101859 = ({ const Value t256757[] = {Value(((num(t_101858) - num(t0_101857)) / 1.6))}; call(G.clamp37_5035, undefined, t256757, uint32_t(1)); }); double v_101860 = (num(t_101858) - num(t0_101857));
return made(SHAPE(2589), {({ const Value t256758 = w_101855; ({ const Value t256759[] = {t_101858}; invoke(t256758, NM(53), SITE(169077), t256759, uint32_t(1)); }); }), (truthy(({ const Value t256760[] = {t_101858, t0_101857, add(t0_101857, Value(2.2))}; call(G.on5_5041, undefined, t256760, uint32_t(3)); })) ? listed({Value(function(w19016, "", 1, {P14_101854, u_101859, Value(v_101860)}, 2))}) : Value(array()))});
}
// at 160202
Value w19023(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101874 = c.fn->held_()[0]; const Value t0_101877 = c.fn->held_()[1]; const Value P14_101873 = c.fn->held_()[2];  Value t_101878 = c[0]; 
return made(SHAPE(2580), {({ const Value t256818 = w_101874; ({ const Value t256819[] = {t_101878}; invoke(t256818, NM(53), SITE(169122), t256819, uint32_t(1)); }); }), made(SHAPE(2606), {Value((truthy(({ const Value t256820[] = {t_101878, Value(1.6), add(t0_101877, Value(2.8))}; call(G.on5_5041, undefined, t256820, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t256823 = ({ const Value t256821[] = {t_101878, Value(1.2), Value(1.6)}; call(G.on5_5041, undefined, t256821, uint32_t(3)); }); truthy(t256823) ? t256823 : ({ const Value t256822[] = {t_101878, add(t0_101877, Value(2.5)), add(t0_101877, Value(2.8))}; call(G.on5_5041, undefined, t256822, uint32_t(3)); }); })}), (truthy(({ const Value t256824[] = {t_101878, add(t0_101877, Value(0.4)), add(t0_101877, Value(2.6))}; call(G.on5_5041, undefined, t256824, uint32_t(3)); })) ? listed({Value(function(w19024, "", 1, {P14_101873}, 2))}) : Value(array()))});
}
// function 160473
Value w19066(const Call& c) { (void)c;     Value p4_101973 = c[0]; 
(void)({ const Value t257163 = p4_101973; ({ const Value t257164[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16592)}; invoke(t257163, NM(126), SITE(169304), t257164, uint32_t(5)); }); });
for (Walk t257165(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t257165.next();) { const Value t257166 = listOf(t257165.now()); Value a2_101974 = element(t257166, 0.0); Value b_101975 = element(t257166, 1.0);
(void)({ const Value t257167 = p4_101973; ({ const Value t257168[] = {a2_101974, b_101975, Value(0.018), TX(1661)}; invoke(t257167, NM(112), SITE(169305), t257168, uint32_t(4)); }); });
}
(void)({ const Value t257169 = p4_101973; ({ const Value t257170[] = {TX(4445), Value(0.0), Value(0.12), Value(0.04), TX(1710)}; invoke(t257169, NM(122), SITE(169306), t257170, uint32_t(5)); }); });
return undefined;
}
// function 160690
Value w19100(const Call& c) { (void)c;     Value c2_102081 = c[0]; 
{ double n3_102082 = 0.0;
for (; (n3_102082 < 4.0); (n3_102082 = (n3_102082 + 1.0))) {
{
double a2_102083 = (num(({ Value t257438 = get(get(c2_102081, NM(633), SITE(169485)), NM(12), SITE(169486)); add(t257438, Value(({ double t257437 = ({ double t257435 = (num(get(c2_102081, NM(122), SITE(169487))) * 0.12); (t257435 + (n3_102082 * 2.3)); }); Jmod(t257437, (({ Value t257436 = get(get(c2_102081, NM(633), SITE(169488)), NM(300), SITE(169489)); (num(t257436) - num(get(get(c2_102081, NM(633), SITE(169490)), NM(12), SITE(169491)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t257439 = get(c2_102081, NM(221), SITE(169492)); ({ const Value t257440[] = {({ const Value t257441 = c2_102081; ({ const Value t257442[] = {Value(a2_102083)}; invoke(t257441, NM(83), SITE(169493), t257442, uint32_t(1)); }); }), Value(({ Value t257443 = get(get(c2_102081, NM(2206), SITE(169494)), NM(8), SITE(169495)); (num(t257443) - (0.25 * num(get(get(c2_102081, NM(2206), SITE(169496)), NM(135), SITE(169497))))); })), Value(function(w19101, "", 1, {}, 2))}; invoke(t257439, NM(53), SITE(169498), t257440, uint32_t(3)); }); });
}
} }
return undefined;
}
// screen4 160763
Value w19110(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102131 = c[0]; 
return ({ const Value t257570 = G.screens_5105; const Value t257571 = get(G16_102131, NM(110), SITE(169548)); Value t257569 = element(t257570, t257571); if (!truthy(t257569)) { t257569 = ({ const Value t257572 = Value(function(w19111, "", 0, {G16_102131}, 2)); call(t257572, undefined, nullptr, uint32_t(0)); }); put(t257570, t257571, t257569); } t257569; });
}
// function 162404
Value w19252(const Call& c) { (void)c;     Value c2_102482 = c[0]; 
return get(get(c2_102482, NM(425), SITE(169980)), NM(930), SITE(169981));
}
// function 162491
Value w19276(const Call& c) { (void)c;     Value p2_102562 = c[0]; 
return ({ const Value t258409 = p2_102562; ({ const Value t258410[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258409, NM(315), SITE(170157), t258410, uint32_t(3)); }); });
}
// function 162492
Value w19277(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102547 = c.fn->held_()[0]; const Value x_102561 = c.fn->held_()[1]; const Value r_102548 = c.fn->held_()[2]; const Value c2_102545 = c.fn->held_()[3];  Value p2_102563 = c[0]; 
return ({ const Value t258411[] = {p2_102563, get(G16_102547, NM(110), SITE(170158)), get(G16_102547, NM(539), SITE(170159)), Value(((-num(x_102561)) / num(r_102548))), get(c2_102545, NM(1021), SITE(170160))}; call(G.wheel3_1504, undefined, t258411, uint32_t(5)); });
}
// function 162790
Value w19353(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_102722 = c.fn->held_()[0]; const Value d_102721 = c.fn->held_()[1];  Value f3_102725 = c[0]; Value k_102726 = c[1]; 
return (truthy(({ const Value t258829 = ({ const Value t258826 = want_102722; !truthy(t258826) ? t258826 : get(d_102721, NM(909), SITE(170511)); }); !truthy(t258829) ? t258829 : Value(!truthy(({ const Value t258827 = want_102722; ({ const Value t258828[] = {element(get(d_102721, NM(909), SITE(170512)), k_102726)}; invoke(t258827, NM(277), SITE(170513), t258828, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t258824 = self; ({ const Value t258825[] = {k_102726}; invoke(t258824, NM(1786), SITE(170510), t258825, uint32_t(1)); }); }));
}
// function 164002
Value w19522(const Call& c) { (void)c;     Value p2_103260 = c[0]; 
(void)({ const Value t260742 = p2_103260; ({ const Value t260743[] = {TX(16760), Value(0.0), TX(16761), Value(0.01)}; invoke(t260742, NM(217), SITE(172388), t260743, uint32_t(4)); }); });
(void)({ const Value t260744 = p2_103260; ({ const Value t260745[] = {TX(16762), Value(0.0), Value((-0.015)), Value(0.06), TX(16763)}; invoke(t260744, NM(122), SITE(172389), t260745, uint32_t(5)); }); });
return undefined;
}
// tread2 164280
Value w19576(const Call& c) { (void)c;     Value p_103375 = c[0]; Value q2_103376 = c[1]; Value m3_103377 = c[2]; 
Value r_103378 = get(q2_103376, NM(126), SITE(172780)); double h4_103379 = (1.0 - num(get(m3_103377, NM(666), SITE(172781))));
{ double a2_103380 = 0.2;
for (; (a2_103380 < (M_PI - 0.1)); (void)(a2_103380 = (a2_103380 + 0.11))) {
if ((h4_103379 > 0.08)) {
{
double c2_103381 = std::cos(a2_103380); double s2_103382 = (-std::sin(a2_103380));
(void)({ const Value t261140 = p_103375; ({ const Value t261141[] = {listed({listed({({ Value t261142 = get(q2_103376, NM(7), SITE(172782)); add(t261142, Value((c2_103381 * (num(r_103378) - 0.006)))); }), add(r_103378, Value((s2_103382 * (num(r_103378) - 0.006))))}), listed({({ Value t261143 = get(q2_103376, NM(7), SITE(172783)); add(t261143, Value((c2_103381 * ((num(r_103378) - 0.012) - (0.024 * h4_103379))))); }), add(r_103378, Value((s2_103382 * ((num(r_103378) - 0.012) - (0.024 * h4_103379)))))})}), TX(5235), Value(0.008)}; invoke(t261140, NM(183), SITE(172784), t261141, uint32_t(3)); }); });
}
}
} }
if ((h4_103379 < 0.5)) {
(void)({ const Value t261144 = p_103375; ({ const Value t261145[] = {get(q2_103376, NM(7), SITE(172785)), r_103378, Value((num(r_103378) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16788), Value(0.009)}; invoke(t261144, NM(175), SITE(172786), t261145, uint32_t(7)); }); });
}
return undefined;
}
// function 164362
Value w19600(const Call& c) { (void)c;   const Value t_103425 = c.fn->held_()[0]; const Value kick_103426 = c.fn->held_()[1];  Value p2_103445 = c[0]; 
double s2_103446 = (0.03 * std::sin((num(t_103425) * 2.4)));
(void)({ const Value t261248 = p2_103445; ({ const Value t261249[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261248, NM(112), SITE(172858), t261249, uint32_t(6)); }); });
(void)({ const Value t261250 = p2_103445; ({ const Value t261251[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(210), Value(0.022)}; invoke(t261250, NM(112), SITE(172859), t261251, uint32_t(6)); }); });
(void)({ const Value t261252 = p2_103445; ({ const Value t261253[] = {Value(s2_103446), Value(0.3), Value(function(w19601, "", 1, {t_103425, kick_103426}, 2))}; invoke(t261252, NM(431), SITE(172860), t261253, uint32_t(3)); }); });
return undefined;
}
// sounds 164795
Value w19659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_103575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103584 = c[0]; Value info_103585 = c[1]; 
Value f3_103586 = ({ const Value t261506[] = {null}; construct(_Film_103575->v, t261506, uint32_t(1)); }); Value l_103587 = ({ const Value t261507[] = {(equal(get(q2_103584, NM(419), SITE(173063)), TX(2884)) ? listed({TX(4191), TX(16843), TX(1132)}) : Value(array()))}; construct(global(NM(454), SITE(173064)), t261507, uint32_t(1)); });
{ try {
(void)({ const Value t261509 = f3_103586; ({ const Value t261510[] = {({ Obj* t261511 = object(2); copyInto(t261511, q2_103584); t261511->put(NM(3420), info_103585); Value{t261511}; })}; invoke(t261509, NM(1034), SITE(173065), t261510, uint32_t(1)); }); });
(void)({ const Value t261512 = f3_103586; ({ const Value t261513[] = {Value(440.0), Value(330.0)}; invoke(t261512, NM(3848), SITE(173066), t261513, uint32_t(2)); }); });
for (Walk t261514(({ const Value t261519 = get(({ const Value t261515 = q2_103584; ({ const Value t261516[] = {({ Obj* t261517 = object(3); copyInto(t261517, ({ const Value t261518 = f3_103586; invoke(t261518, NM(1992), SITE(173067), nullptr, uint32_t(0)); })); t261517->put(NM(419), get(q2_103584, NM(419), SITE(173068))); t261517->put(NM(554), get(f3_103586, NM(554), SITE(173069))); Value{t261517}; })}; invoke(t261515, NM(890), SITE(173070), t261516, uint32_t(1)); }); }), NM(2189), SITE(173071)); truthy(t261519) ? t261519 : Value(array()); })); t261514.next();) { Value c2_103588 = t261514.now();
(void)({ const Value t261520 = l_103587; ({ const Value t261521[] = {element(c2_103588, 1.0)}; invoke(t261520, NM(232), SITE(173072), t261521, uint32_t(1)); }); });
}
}
 catch (Thrown& t261508) { (void)t261508; Value e_103589 = t261508.v;
(void)({ const Value t261522 = global(NM(2281), SITE(173073)); ({ const Value t261523[] = {TX(4620), e_103589}; invoke(t261522, NM(36), SITE(173074), t261523, uint32_t(2)); }); });
} }
return l_103587;
}
// function 164928
Value w19682(const Call& c) { (void)c;   const Value id_103623 = c.fn->held_()[0];  Value l2_103625 = c[0]; 
return Value(({ Value t261744 = get(l2_103625, NM(49), SITE(173257)); equal(t261744, Value(num(id_103623))); }));
}
// wet6 164973
Value w19697(const Call& c) { Globals& G = *now_; (void)c;     Value p_103674 = c[0]; Value b_103675 = c[1]; Value top2_103676 = c[2]; Value c0_103677 = c[3]; Value c1_103678 = c[4]; Value R3_103679 = c[5]; Value t261790 = c[6]; if (t261790.undef()) t261790 = Value(9.0); Value n3_103680 = t261790; 
(void)({ const Value t261791 = p_103674; ({ const Value t261792[] = {element(b_103675, 0.0), Value(G.DEEP6_5292), Value(({ Value t261793 = element(b_103675, 1.0); (num(t261793) - num(element(b_103675, 0.0))); })), Value((num(top2_103676) - G.DEEP6_5292)), ({ const Value t261794 = p_103674; ({ const Value t261795[] = {Value(0.0), top2_103676, Value(0.0), Value(G.DEEP6_5292), listed({Value(0.0), c0_103677}), listed({Value(1.0), c1_103678})}; invoke(t261794, NM(236), SITE(173282), t261795, uint32_t(6)); }); }), Value(0.0)}; invoke(t261791, NM(126), SITE(173283), t261792, uint32_t(6)); }); });
{ double i_103681 = 0.0;
for (; ({ double t261798 = i_103681; (t261798 < (({ Value t261797 = element(b_103675, 1.0); (num(t261797) - num(element(b_103675, 0.0))); }) * num(n3_103680))); }); (i_103681 = (i_103681 + 1.0))) {
{
double y_103682 = (num(top2_103676) - ({ Value t261799 = call(R3_103679, undefined, nullptr, uint32_t(0)); (num(t261799) * (num(top2_103676) - G.DEEP6_5292)); })); double s2_103683 = (0.5 + ((num(top2_103676) - y_103682) * 0.5));
(void)({ const Value t261800 = p_103674; ({ const Value t261801[] = {({ const Value t261802[] = {element(b_103675, 0.0), element(b_103675, 1.0), call(R3_103679, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t261802, uint32_t(3)); }), Value(y_103682), Value(((0.03 + (0.05 * num(call(R3_103679, undefined, nullptr, uint32_t(0))))) * s2_103683)), Value((0.012 * s2_103683)), (less(call(R3_103679, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16853) : TX(16854)), Value(0.0)}; invoke(t261800, NM(216), SITE(173284), t261801, uint32_t(6)); }); });
}
} }
return undefined;
}
// cloth3 165085
Value w19711(const Call& c) { Globals& G = *now_; (void)c;     Value p_103739 = c[0]; Value u_103740 = c[1]; Value T4_103741 = c[2]; 
Value C5_103742 = TX(16888); Value xe_103743 = ({ const Value t261929[] = {Value(3.46), Value((-0.86)), u_103740}; call(G.mix34_5286, undefined, t261929, uint32_t(3)); }); double n3_103744 = 22.0; Value L3_103745 = Value(array());
if (less(u_103740, Value(0.985), 0)) {
{
double a0_103748 = (-0.8);
{ double i_103751 = 0.0;
for (; (i_103751 <= n3_103744); (i_103751 = (i_103751 + 1.0))) {
{
Value a2_103752 = ({ const Value t261931[] = {Value(a0_103748), xe_103743, Value((i_103751 / n3_103744))}; call(G.mix34_5286, undefined, t261931, uint32_t(3)); });
(void)({ const Value t261932 = L3_103745; ({ const Value t261933[] = {listed({a2_103752, ({ Value t261936 = add(({ const Value t261934[] = {({ const Value t261935[] = {a2_103752, Value((-0.72)), Value(3.36)}; call(G.clamp46_5285, undefined, t261935, uint32_t(3)); })}; call(G.topAt_5307, undefined, t261934, uint32_t(1)); }), Value(0.045)); add(t261936, Value(((i_103751 == n3_103744) ? (-0.03) : (0.012 * std::sin((num(a2_103752) * 7.0)))))); })})}; invoke(t261932, NM(2), SITE(173336), t261933, uint32_t(1)); }); });
}
} }
Value hand7_103749 = (less(u_103740, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_103740)))), Value(1.02)}) : null); Value low9_103750 = Value(array());
{ double i_103753 = n3_103744;
for (; (i_103753 >= 0.0); (i_103753 = (i_103753 - 1.0))) {
{
Value a2_103754 = ({ const Value t261938[] = {Value((a0_103748 - 0.04)), add(xe_103743, Value((0.07 * (1.0 - num(u_103740))))), Value((i_103753 / n3_103744))}; call(G.mix34_5286, undefined, t261938, uint32_t(3)); });
(void)({ const Value t261939 = low9_103750; ({ const Value t261940[] = {listed({a2_103754, Value(({ double t261941 = f19712(a2_103754, u_103740); (t261941 + ((less(u_103740, Value(0.0), 1) && (i_103753 > (n3_103744 - 3.0))) ? ((0.1 * ((i_103753 - n3_103744) + 3.0)) * num(u_103740)) : 0.0)); }))})}; invoke(t261939, NM(2), SITE(173337), t261940, uint32_t(1)); }); });
}
} }
(void)({ const Value t261942 = p_103739; ({ const Value t261943[] = {({ Arr* t261944 = array(3); spread(t261944, L3_103745); spread(t261944, low9_103750); spread(t261944, (truthy(hand7_103749) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_103749, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t261944}; }), ({ const Value t261945 = p_103739; ({ const Value t261946[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(16889)}), listed({Value(0.45), C5_103742}), listed({Value(1.0), TX(16890)})}; invoke(t261945, NM(236), SITE(173338), t261946, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t261942, NM(221), SITE(173339), t261943, uint32_t(4)); }); });
{ double i_103755 = 1.0;
for (; (i_103755 < 13.0); (i_103755 = (i_103755 + 1.0))) {
{
Value a2_103756 = ({ const Value t261948[] = {Value(a0_103748), xe_103743, Value((i_103755 / 13.0))}; call(G.mix34_5286, undefined, t261948, uint32_t(3)); }); Value y_103757 = ({ const Value t261949[] = {({ const Value t261950[] = {a2_103756, Value((-0.72)), Value(3.36)}; call(G.clamp46_5285, undefined, t261950, uint32_t(3)); })}; call(G.topAt_5307, undefined, t261949, uint32_t(1)); }); double w_103758 = (0.05 * std::sin((i_103755 * 2.7))); double e_103759 = (0.5 + (0.5 * std::sin((i_103755 * 4.1))));
(void)({ const Value t261951 = p_103739; ({ const Value t261952[] = {listed({listed({a2_103756, add(y_103757, Value(0.02))}), listed({add(a2_103756, Value(w_103758)), ({ const Value t261953[] = {y_103757, Value(0.2), Value(0.5)}; call(G.mix34_5286, undefined, t261953, uint32_t(3)); })}), listed({add(a2_103756, Value((w_103758 * 1.7))), Value((f19712(a2_103756, u_103740) + 0.02))})}), glue({TX(16891), Value((0.16 + (0.16 * e_103759))), TX(21)}), Value((0.018 + (0.014 * e_103759)))}; invoke(t261951, NM(183), SITE(173340), t261952, uint32_t(3)); }); });
(void)({ const Value t261954 = p_103739; ({ const Value t261955[] = {listed({listed({add(a2_103756, Value(0.05)), Value((num(y_103757) - 0.02))}), listed({add(add(a2_103756, Value(0.05)), Value(w_103758)), ({ const Value t261956[] = {y_103757, Value(0.2), Value(0.45)}; call(G.mix34_5286, undefined, t261956, uint32_t(3)); })})}), TX(16892), Value(0.02)}; invoke(t261954, NM(183), SITE(173341), t261955, uint32_t(3)); }); });
}
} }
(void)({ const Value t261957 = p_103739; ({ const Value t261958[] = {({ const Value t261959[] = {Value(a0_103748), xe_103743, Value(0.42)}; call(G.mix34_5286, undefined, t261959, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_103743) - a0_103748)) * 0.2))), Value(0.3), TX(16893), TX(16894), Value(0.0), Value(0.008)}; invoke(t261957, NM(126), SITE(173342), t261958, uint32_t(8)); }); });
if (truthy(hand7_103749)) {
for (Walk t261960(listed({Value(0.3), Value(0.6)})); t261960.next();) { Value q2_103760 = t261960.now();
(void)({ const Value t261961 = p_103739; ({ const Value t261962[] = {listed({listed({({ const Value t261963[] = {Value((-0.8)), element(hand7_103749, 0.0), q2_103760}; call(G.mix34_5286, undefined, t261963, uint32_t(3)); }), ({ const Value t261964[] = {Value(1.05), element(hand7_103749, 1.0), q2_103760}; call(G.mix34_5286, undefined, t261964, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_103760)))), Value(0.3)})}), TX(16895), Value(0.014)}; invoke(t261961, NM(183), SITE(173343), t261962, uint32_t(3)); }); });
}
}
}
}
if (less(u_103740, Value(0.03), 1)) {
{
double w_103761 = (0.16 + (0.36 * num(u_103740))); double h4_103762 = (0.1 + (0.3 * num(u_103740))); double x_103763 = (-0.93);
(void)({ const Value t261965 = get(p_103739, NM(7), SITE(173344)); invoke(t261965, NM(159), SITE(173345), nullptr, uint32_t(0)); });
(void)({ const Value t261966 = get(p_103739, NM(7), SITE(173346)); ({ const Value t261967[] = {Value((x_103763 - w_103761)), Value((-0.05))}; invoke(t261966, NM(166), SITE(173347), t261967, uint32_t(2)); }); });
{ double i_103764 = 0.0;
for (; (i_103764 <= 12.0); (i_103764 = (i_103764 + 1.0))) {
{
double e_103765 = (i_103764 / 12.0);
(void)({ const Value t261969 = get(p_103739, NM(7), SITE(173348)); ({ const Value t261970[] = {Value(((x_103763 - w_103761) + ((2.0 * w_103761) * e_103765))), Value(((-0.05) + ((Jpow(std::sin((e_103765 * M_PI)), 0.7) * h4_103762) * (1.0 + (0.16 * std::sin(((i_103764 * 2.3) + 1.0)))))))}; invoke(t261969, NM(165), SITE(173349), t261970, uint32_t(2)); }); });
}
} }
(void)({ const Value t261971 = get(p_103739, NM(7), SITE(173350)); invoke(t261971, NM(164), SITE(173351), nullptr, uint32_t(0)); });
(void)({ Value t261975 = get(p_103739, NM(7), SITE(173353)); ({ const Value t261974 = ({ const Value t261972 = p_103739; ({ const Value t261973[] = {Value(0.0), Value(h4_103762), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(16889)}), listed({Value(1.0), TX(16896)})}; invoke(t261972, NM(236), SITE(173352), t261973, uint32_t(6)); }); }); set(t261975, NM(25), t261974, SITE(173354)); t261974; }); });
(void)({ const Value t261976 = get(p_103739, NM(7), SITE(173355)); invoke(t261976, NM(161), SITE(173356), nullptr, uint32_t(0)); });
(void)({ const Value t261977 = p_103739; ({ const Value t261978[] = {Value(1.0), Value(0.012)}; invoke(t261977, NM(239), SITE(173357), t261978, uint32_t(2)); }); });
{ double i_103766 = 0.0;
for (; (i_103766 < 6.0); (i_103766 = (i_103766 + 1.0))) {
(void)({ const Value t261980 = p_103739; ({ const Value t261981[] = {listed({listed({Value(((x_103763 - (w_103761 * 0.8)) + ((i_103766 * w_103761) * 0.3))), Value(0.0)}), listed({Value(((x_103763 - (w_103761 * 0.6)) + ((i_103766 * w_103761) * 0.26))), Value((h4_103762 * (0.35 + (0.35 * Jpow(std::sin((i_103766 * 1.9)), 2.0)))))}), listed({Value(((x_103763 - (w_103761 * 0.3)) + ((i_103766 * w_103761) * 0.2))), Value((h4_103762 * 0.3))})}), TX(16897), Value(0.014)}; invoke(t261980, NM(183), SITE(173358), t261981, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// layout 165968
Value w19822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104179 = c[0]; Value h4_104180 = c[1]; 
(void)({ const Value t263223 = w_104179; set(self, NM(4), t263223, SITE(174203)); t263223; });
(void)({ const Value t263224 = h4_104180; set(self, NM(182), t263224, SITE(174204)); t263224; });
(void)({ const Value t263225 = global(NM(1112), SITE(174205)); set(self, NM(2591), t263225, SITE(174206)); t263225; });
double d_104181 = ({ const double t263227 = Jmin(2.0, num(({ const Value t263226 = global(NM(1112), SITE(174207)); truthy(t263226) ? t263226 : Value(1.0); }))); set(self, NM(3792), Value(t263227), SITE(174208)); t263227; });
(void)({ Value t263229 = get(self, NM(128), SITE(174209)); ({ const double t263228 = Jround((num(w_104179) * d_104181)); set(t263229, NM(27), Value(t263228), SITE(174210)); t263228; }); });
(void)({ Value t263231 = get(self, NM(128), SITE(174211)); ({ const double t263230 = Jround((num(h4_104180) * d_104181)); set(t263231, NM(40), Value(t263230), SITE(174212)); t263230; }); });
bool low9_104182 = ({ const bool t263232 = less(w_104179, Value((num(h4_104180) * 1.15)), 1); set(self, NM(450), Value(t263232), SITE(174213)); t263232; }); bool big3_104183 = ({ const bool t263233 = (less(w_104179, Value(1000.0), 1) && less(h4_104180, Value(620.0), 1)); set(self, NM(30), Value(t263233), SITE(174214)); t263233; }); double col_104184 = (num(w_104179) / 3.0); Value L3_104185 = ({ const Value t263234 = Value(object()); set(self, NM(171), t263234, SITE(174215)); t263234; });
double foot8_104186 = (low9_104182 ? (big3_104183 ? 56.0 : 30.0) : 88.0); double lab2_104187 = (low9_104182 ? 40.0 : 48.0);
(void)({ const double t263235 = (low9_104182 ? Jmin(((col_104184 * 0.5) / 0.16), (num(h4_104180) * 1.2)) : Jmin(((col_104184 * 0.75) / 0.16), (num(h4_104180) * 0.95))); set(L3_104185, NM(135), Value(t263235), SITE(174216)); t263235; });
double thing2_104188 = ({ double t263236 = (0.2 * G.F5_5345); (t263236 * num(get(L3_104185, NM(135), SITE(174217)))); });
(void)({ const double t263237 = ((((num(h4_104180) - foot8_104186) - lab2_104187) - (low9_104182 ? 8.0 : 4.0)) - (thing2_104188 / 2.0)); set(L3_104185, NM(1057), Value(t263237), SITE(174218)); t263237; });
(void)({ const double t263238 = (num(get(L3_104185, NM(1057), SITE(174219))) - (thing2_104188 / 2.0)); set(L3_104185, NM(13), Value(t263238), SITE(174220)); t263238; });
(void)({ const double t263239 = (low9_104182 ? (0.075 * num(get(L3_104185, NM(135), SITE(174221)))) : (0.118 * num(get(L3_104185, NM(135), SITE(174222))))); set(L3_104185, NM(901), Value(t263239), SITE(174223)); t263239; });
(void)({ const double t263241 = Jround((({ Value t263240 = get(L3_104185, NM(13), SITE(174224)); (num(t263240) - num(get(L3_104185, NM(901), SITE(174225)))); }) - (low9_104182 ? 6.0 : 12.0))); set(L3_104185, NM(830), Value(t263241), SITE(174226)); t263241; });
if (!low9_104182) {
(void)({ const double t263243 = ({ Value t263242 = get(L3_104185, NM(830), SITE(174227)); Jmin(num(t263242), Jround((num(h4_104180) * 0.63))); }); set(L3_104185, NM(830), Value(t263243), SITE(174228)); t263243; });
}
(void)({ const Value t263246 = ({ const Value t263244 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t263245[] = {Value(function(w19823, "", 1, {Value(col_104184), Value(low9_104182)}, 2))}; invoke(t263244, NM(16), SITE(174229), t263245, uint32_t(1)); }); }); set(L3_104185, NM(1058), t263246, SITE(174230)); t263246; });
if (low9_104182) {
{
double x_104190 = Jmax(226.0, (num(w_104179) * 0.235));
(void)({ const Value t263247 = made(SHAPE(1927), {Value(x_104190), Value((big3_104183 ? 34.0 : 14.0)), Value(((num(w_104179) - x_104190) - (big3_104183 ? 44.0 : 20.0))), Value((num(get(L3_104185, NM(830), SITE(174231))) - (big3_104183 ? 90.0 : 34.0)))}); set(L3_104185, NM(2679), t263247, SITE(174232)); t263247; });
double cw_104191 = Jmin(Jmin((big3_104183 ? 190.0 : 118.0), ((num(get(L3_104185, NM(830), SITE(174233))) - 78.0) / 1.42)), (x_104190 - 40.0));
(void)({ const Value t263248 = made(SHAPE(2711), {Value((big3_104183 ? 24.0 : 18.0)), Value(58.0), Value(cw_104191)}); set(L3_104185, NM(1120), t263248, SITE(174234)); t263248; });
(void)({ const Value t263249 = made(SHAPE(2712), {Value(Jmin((x_104190 - (big3_104183 ? 60.0 : 40.0)), (((18.0 + cw_104191) + (((x_104190 - 18.0) - cw_104191) / 2.0)) - 4.0))), Value((58.0 + (cw_104191 * 0.32))), Value(Jmin(26.0, (((x_104190 - cw_104191) - 40.0) / 2.3)))}); set(L3_104185, NM(1999), t263249, SITE(174235)); t263249; });
(void)({ const Value t263250 = made(SHAPE(2712), {Value((num(w_104179) * 0.5)), Value((big3_104183 ? 86.0 : 44.0)), Value((big3_104183 ? 74.0 : 50.0))}); set(L3_104185, NM(257), t263250, SITE(174236)); t263250; });
}
} else {
{
double pw_104192 = (num(w_104179) * 0.63); double ph_104193 = ({ double t263252 = (num(get(L3_104185, NM(830), SITE(174237))) * 0.56); Jmax(t263252, (({ Value t263251 = get(L3_104185, NM(830), SITE(174238)); (num(t263251) - Jmax(116.0, (num(get(L3_104185, NM(830), SITE(174239))) * 0.3))); }) - 30.0)); }); double y_104194 = ((num(get(L3_104185, NM(830), SITE(174240))) - 32.0) - ph_104193);
(void)({ const Value t263253 = made(SHAPE(1927), {Value(16.0), Value(y_104194), Value(pw_104192), Value(ph_104193)}); set(L3_104185, NM(2679), t263253, SITE(174241)); t263253; });
double cw_104195 = (((num(w_104179) - pw_104192) - 16.0) - 30.0);
(void)({ const Value t263254 = made(SHAPE(2711), {Value(((num(w_104179) - cw_104195) - 10.0)), Value((y_104194 + Jmax(0.0, ((ph_104193 * 0.5) - (cw_104195 * 0.5))))), Value(cw_104195)}); set(L3_104185, NM(1120), t263254, SITE(174242)); t263254; });
(void)({ const Value t263255 = made(SHAPE(2712), {Value(((num(w_104179) - 10.0) - (cw_104195 / 2.0))), Value(((y_104194 + Jmax(0.0, ((ph_104193 * 0.5) - (cw_104195 * 0.5)))) - (cw_104195 * 0.62))), Value((cw_104195 * 0.36))}); set(L3_104185, NM(1999), t263255, SITE(174243)); t263255; });
(void)({ const Value t263256 = made(SHAPE(2712), {Value((num(w_104179) * 0.57)), Value(Jmin((y_104194 - 14.0), (y_104194 * 0.8))), Value(Jmin(56.0, (num(w_104179) * 0.12)))}); set(L3_104185, NM(257), t263256, SITE(174244)); t263256; });
}
}
(void)({ const double t263257 = (low9_104182 ? (num(get(get(L3_104185, NM(2679), SITE(174245)), NM(182), SITE(174246))) / 1.05) : (num(get(get(L3_104185, NM(2679), SITE(174247)), NM(4), SITE(174248))) / 1.12)); set(L3_104185, NM(419), Value(t263257), SITE(174249)); t263257; });
(void)({ const double t263258 = (low9_104182 ? 1.0 : ((num(w_104179) / num(get(get(L3_104185, NM(2679), SITE(174250)), NM(4), SITE(174251)))) * 1.03)); set(L3_104185, NM(2), Value(t263258), SITE(174252)); t263258; });
(void)({ const double t263260 = (low9_104182 ? (num(get(get(L3_104185, NM(2679), SITE(174253)), NM(182), SITE(174254))) / 4.85) : ({ double t263259 = (num(w_104179) / 7.4); Jmin(t263259, ((num(get(L3_104185, NM(830), SITE(174255))) - 16.0) / 6.9)); })); set(L3_104185, NM(4006), Value(t263260), SITE(174256)); t263260; });
(void)({ const double t263262 = ({ Value t263261 = (low9_104182 ? get(get(L3_104185, NM(2679), SITE(174257)), NM(4), SITE(174258)) : w_104179); (num(t263261) / num(get(L3_104185, NM(4006), SITE(174259)))); }); set(L3_104185, NM(167), Value(t263262), SITE(174260)); t263262; });
(void)({ const double t263263 = (low9_104182 ? 0.85 : 1.35); set(L3_104185, NM(3328), Value(t263263), SITE(174261)); t263263; });
(void)({ const double t263264 = (low9_104182 ? 1.0 : 0.74); set(L3_104185, NM(337), Value(t263264), SITE(174262)); t263264; });
(void)({ const double t263265 = (low9_104182 ? 0.5 : 0.8); set(L3_104185, NM(639), Value(t263265), SITE(174263)); t263265; });
(void)({ const double t263270 = ({ Value t263269 = ({ Value t263266 = get(get(L3_104185, NM(2679), SITE(174264)), NM(8), SITE(174265)); add(t263266, get(get(L3_104185, NM(2679), SITE(174266)), NM(182), SITE(174267))); }); (num(t263269) - ({ double t263268 = ({ Value t263267 = add(get(L3_104185, NM(3328), SITE(174268)), Value(1.6)); (num(t263267) * num(get(L3_104185, NM(4006), SITE(174269)))); }); (t263268 * num(get(L3_104185, NM(337), SITE(174270)))); })); }); set(L3_104185, NM(2466), Value(t263270), SITE(174271)); t263270; });
(void)({ const Value t263271 = Value(object()); set(self, NM(4000), t263271, SITE(174272)); t263271; });
(void)({ const Value t263272 = get(get(self, NM(82), SITE(174273)), NM(18), SITE(174274)); ({ const Value t263273[] = {TX(180), Value(low9_104182)}; invoke(t263272, NM(19), SITE(174275), t263273, uint32_t(2)); }); });
(void)({ const Value t263274 = get(get(self, NM(82), SITE(174276)), NM(18), SITE(174277)); ({ const Value t263275[] = {TX(3256), Value(big3_104183)}; invoke(t263274, NM(19), SITE(174278), t263275, uint32_t(2)); }); });
(void)({ Value t263277 = get(get(self, NM(2088), SITE(174279)), NM(22), SITE(174280)); ({ const Value t263276 = add(Value(foot8_104186), TX(8)); set(t263277, NM(40), t263276, SITE(174281)); t263276; }); });
(void)({ const Value t263278 = listed({TX(3014), TX(3012), TX(3013)}); ({ const Value t263279[] = {Value(function(w19824, "", 2, {L3_104185, Value(low9_104182), Value(col_104184), h4_104180, Value(foot8_104186), self}, 2))}; invoke(t263278, NM(21), SITE(174282), t263279, uint32_t(1)); }); });
return undefined;
}
// function 166533
Value w19884(const Call& c) { (void)c;   const double w_104529 = num(c.fn->held_()[0]); const double h4_104530 = num(c.fn->held_()[1]); const double mouth2_104533 = num(c.fn->held_()[2]); const double rot_104531 = num(c.fn->held_()[3]);  Value p_104562 = c[0]; 
return ({ const Value t264161 = p_104562; ({ const Value t264162[] = {Value(0.0), Value(0.0), Value(function(w19885, "", 1, {Value(w_104529), Value(h4_104530), Value(mouth2_104533)}, 2)), Value(rot_104531)}; invoke(t264161, NM(431), SITE(175025), t264162, uint32_t(4)); }); });
}
// function 166901
Value w19939(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104739 = c.fn->held_()[0]; const Value h4_104740 = c.fn->held_()[1]; const Value c2_104741 = c.fn->held_()[2]; const Value e_104742 = c.fn->held_()[3];  Value p3_104743 = c[0]; 
(void)({ const Value t264584 = p3_104743; ({ const Value t264585[] = {Value(0.0), Value((num(w_104739) * 1.4)), Value(0.45), Value(0.007)}; invoke(t264584, NM(315), SITE(175350), t264585, uint32_t(4)); }); });
(void)({ const Value t264586 = p3_104743; ({ const Value t264587[] = {Value((-num(w_104739))), Value(0.0), Value((2.0 * num(w_104739))), h4_104740, ({ const Value t264588 = p3_104743; ({ const Value t264589[] = {Value((-num(w_104739))), Value(0.0), w_104739, Value(0.0), listed({Value(0.0), TX(17186)}), listed({Value(0.35), c2_104741}), listed({Value(1.0), TX(17187)})}; invoke(t264588, NM(236), SITE(175351), t264589, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t264586, NM(126), SITE(175352), t264587, uint32_t(8)); }); });
(void)({ const Value t264590 = p3_104743; ({ const Value t264591[] = {Value(((-num(w_104739)) - 0.002)), Value((num(h4_104740) - 0.004)), Value(((2.0 * num(w_104739)) + 0.004)), Value(0.016), ({ const Value t264592 = p3_104743; ({ const Value t264593[] = {Value((-num(w_104739))), Value(0.0), w_104739, Value(0.0), listed({Value(0.0), TX(17188)}), listed({Value(0.35), e_104742}), listed({Value(1.0), TX(17189)})}; invoke(t264592, NM(236), SITE(175353), t264593, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t264590, NM(126), SITE(175354), t264591, uint32_t(8)); }); });
(void)({ const Value t264594 = p3_104743; ({ const Value t264595[] = {Value(0.0), add(h4_104740, Value(0.018)), Value(0.008), e_104742, G.INK18_5366, Value(0.0014)}; invoke(t264594, NM(112), SITE(175355), t264595, uint32_t(6)); }); });
(void)({ const Value t264596 = p3_104743; ({ const Value t264597[] = {Value(((-num(w_104739)) + 0.001)), Value(0.012), Value(((2.0 * num(w_104739)) - 0.002)), Value(0.006), e_104742, Value(0.0)}; invoke(t264596, NM(126), SITE(175356), t264597, uint32_t(6)); }); });
return undefined;
}
// grip 167076
Value w19968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104835 = c[0]; Value a2_104836 = c[1]; 
if (((({ double t264863 = (num(get(a2_104836, NM(8), SITE(175548))) - 0.156); (t264863 > G.TOP11_5376); }) || ({ Value t264864 = get(a2_104836, NM(7), SITE(175549)); less(t264864, Value((G.TIN5_5375 - 0.1)), 0); })) || ({ Value t264865 = get(a2_104836, NM(7), SITE(175550)); less(t264865, Value((G.TIN5_5375 + 0.1)), 1); }))) {
(void)({ const Value t264866 = self; ({ const Value t264867[] = {p_104835, a2_104836}; invoke(t264866, NM(1444), SITE(175551), t264867, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_104836, NM(499), SITE(175552)))), TX(1754))) {
{
(void)({ const Value t264868 = get(p_104835, NM(7), SITE(175553)); invoke(t264868, NM(31), SITE(175554), nullptr, uint32_t(0)); });
(void)({ const Value t264869 = get(p_104835, NM(7), SITE(175555)); invoke(t264869, NM(159), SITE(175556), nullptr, uint32_t(0)); });
(void)({ const Value t264870 = get(p_104835, NM(7), SITE(175557)); ({ const Value t264871[] = {Value((-1.0)), Value((G.TOP11_5376 + 0.004)), Value(4.0), Value(1.0)}; invoke(t264870, NM(214), SITE(175558), t264871, uint32_t(4)); }); });
(void)({ const Value t264872 = get(p_104835, NM(7), SITE(175559)); invoke(t264872, NM(290), SITE(175560), nullptr, uint32_t(0)); });
(void)({ const Value t264873 = self; ({ const Value t264874[] = {p_104835, a2_104836}; invoke(t264873, NM(1444), SITE(175561), t264874, uint32_t(2)); }); });
(void)({ const Value t264875 = get(p_104835, NM(7), SITE(175562)); invoke(t264875, NM(38), SITE(175563), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 167330
Value w19997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_104958 = c.fn->held_()[0];  Value p2_104986 = c[0]; 
for (Walk t265247(fire4_104958); t265247.next();) { const Value t265248 = listOf(t265247.now()); Value u_104987 = element(t265248, 0.0); Value q2_104988 = element(t265248, 1.0);
(void)({ const Value t265249 = self; ({ const Value t265250[] = {p2_104986, u_104987, q2_104988}; invoke(t265249, NM(2071), SITE(175779), t265250, uint32_t(3)); }); });
}
return undefined;
}
// auto 167484
Value w20016(const Call& c) { Globals& G = *now_; (void)c;     Value p_105071 = c[0]; Value q2_105072 = c[1]; Value a2_105073 = c[2]; Value t265390 = c[3]; if (t265390.undef()) t265390 = Value(1.0); Value dir_105074 = t265390; Value t265391 = c[4]; if (t265391.undef()) t265391 = Value(object()); Value o_105075 = t265391; Value t265392 = c[5]; if (t265392.undef()) t265392 = Value(0.0); Value y_105076 = t265392; 
if (!truthy(y_105076)) {
(void)({ const Value t265393 = p_105071; ({ const Value t265394[] = {a2_105073, Value((num(({ const Value t265395[] = {q2_105072}; call(G.long3_5425, undefined, t265395, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t265393, NM(315), SITE(175887), t265394, uint32_t(4)); }); });
}
(void)({ const Value t265396 = p_105071; ({ const Value t265397[] = {get(q2_105072, NM(110), SITE(175888)), Value((num(a2_105073) - (num(dir_105074) * num(({ const Value t265398[] = {q2_105072}; call(G.mid4_5426, undefined, t265398, uint32_t(1)); }))))), y_105076, Value(1.0), ({ Obj* t265399 = object(4); t265399->put(NM(114), dir_105074); t265399->put(NM(1085), Value(2.0)); copyInto(t265399, (truthy(get(q2_105072, NM(267), SITE(175891))) ? made(SHAPE(1565), {get(q2_105072, NM(267), SITE(175889))}) : made(SHAPE(678), {get(q2_105072, NM(1021), SITE(175890))}))); copyInto(t265399, o_105075); Value{t265399}; })}; invoke(t265396, NM(930), SITE(175892), t265397, uint32_t(5)); }); });
return undefined;
}
// live 167948
Value w20086(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105331 = c.fn->held_()[0];  Value p_105335 = c[0]; Value t_105336 = c[1]; 
Value how_105337 = ({ const Value t266033 = ({ Value t266032 = G.PUMP2_5437; element(t266032, get(q2_105331, NM(1095), SITE(176137))); }); truthy(t266033) ? t266033 : Value(array()); }); Value like_105338 = made(SHAPE(1043), {({ const Value t266034 = get(q2_105331, NM(1601), SITE(176138)); !t266034.none() ? t266034 : Value(11.0); }), Value(1.0)}); Value L3_105339 = ({ const Value t266035[] = {like_105338}; call(G.long3_5425, undefined, t266035, uint32_t(1)); });
if (equal(element(how_105337, 0.0), TX(17370))) {
{
double X_105342 = (4.75 + (num(L3_105339) / 2.0)); double a2_105343 = (less(element(how_105337, 1.0), Value(0.0), 0) ? 4.35 : (X_105342 + ({ double t266036 = (num(L3_105339) * 0.5); (t266036 * num(element(how_105337, 1.0))); })));
(void)({ const Value t266037[] = {p_105335, get(q2_105331, NM(846), SITE(176139)), Value((2.0 - (num(({ const Value t266038[] = {get(q2_105331, NM(846), SITE(176140))}; call(G.long3_5425, undefined, t266038, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5427, undefined, t266037, uint32_t(4)); });
(void)({ const Value t266039 = p_105335; ({ const Value t266040[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5180), Value(0.03)}; invoke(t266039, NM(255), SITE(176141), t266040, uint32_t(3)); }); });
(void)({ const Value t266041[] = {p_105335, Value(2.42), TX(2880), made(SHAPE(2742), {t_105336, Value((-1.0)), TX(657), made(SHAPE(2743), {Value((0.1 * num(({ const Value t266042[] = {Value((num(t_105336) * 0.8))}; call(G.sin9_5418, undefined, t266042, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5423, undefined, t266041, uint32_t(4)); });
if (less(element(how_105337, 1.0), Value(0.0), 3)) {
(void)({ const Value t266043 = p_105335; ({ const Value t266044[] = {Value(0.0), Value(0.16), Value(function(w20087, "", 1, {Value(a2_105343), how_105337, t_105336}, 2))}; invoke(t266043, NM(431), SITE(176142), t266044, uint32_t(3)); }); });
}
(void)({ const Value t266045[] = {p_105335, like_105338, Value(X_105342), Value(1.0)}; call(G.auto_5427, undefined, t266045, uint32_t(4)); });
if (less(element(how_105337, 1.0), Value(0.0), 0)) {
(void)({ const Value t266046[] = {p_105335, Value(a2_105343), element(how_105337, 2.0), made(SHAPE(2739), {t_105336, element(how_105337, 3.0), (less(t_105336, Value(3.0), 0) ? TX(61) : ({ const Value t266047 = element(how_105337, 4.0); truthy(t266047) ? t266047 : TX(58); }))})}; call(G.man2_5423, undefined, t266046, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_105340 = equal(get(q2_105331, NM(1095), SITE(176143)), TX(1159)); double u_105341 = (slow5_105340 ? (num(t_105336) / 7.4) : ((num(t_105336) - 1.4) / 4.0));
if (((!truthy(element(how_105337, 0.0)) && (u_105341 > 0.0)) && (u_105341 < 1.0))) {
{
Value x_105345 = (slow5_105340 ? ({ const Value t266048[] = {Value(3.0), Value(9.0), Value(u_105341)}; call(G.mix38_5415, undefined, t266048, uint32_t(3)); }) : ({ const Value t266049[] = {Value(5.0), Value(14.0), Value((u_105341 * u_105341))}; call(G.mix38_5415, undefined, t266049, uint32_t(3)); }));
(void)({ const Value t266050 = p_105335; ({ const Value t266051[] = {get(like_105338, NM(110), SITE(176144)), x_105345, Value(0.22), Value(0.94), made(SHAPE(1567), {Value(1.0), Value(1.0), Value((num(x_105345) * 3.0))})}; invoke(t266050, NM(930), SITE(176145), t266051, uint32_t(5)); }); });
if ((equal(get(q2_105331, NM(1095), SITE(176146)), TX(17371)) && (u_105341 > 0.4))) {
(void)({ const Value t266052[] = {p_105335, t_105336, Value((num(x_105345) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5430, undefined, t266052, uint32_t(11)); });
}
}
}
if (truthy(get(q2_105331, NM(3166), SITE(176147)))) {
(void)({ const Value t266053[] = {p_105335, Value(9.3), t_105336, Value((u_105341 > 1.0))}; call(G.boy_5438, undefined, t266053, uint32_t(4)); });
}
if (equal(element(how_105337, 0.0), TX(638))) {
(void)({ const Value t266054 = p_105335; ({ const Value t266055[] = {Value(0.0), Value(0.1), Value(function(w20088, "", 1, {t_105336}, 2))}; invoke(t266054, NM(431), SITE(176148), t266055, uint32_t(3)); }); });
}
if (equal(element(how_105337, 0.0), TX(17372))) {
(void)({ const Value t266056[] = {p_105335, t_105336, element(how_105337, 1.0), (less(element(how_105337, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t266057[] = {get(q2_105331, NM(846), SITE(176149))}; call(G.long3_5425, undefined, t266057, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t266058[] = {get(q2_105331, NM(846), SITE(176150))}; call(G.long3_5425, undefined, t266058, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_105336, Value(3.6), 0) ? TX(4364) : TX(58)), Value((less(element(how_105337, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk3_5424, undefined, t266056, uint32_t(5)); });
}
(void)({ const Value t266059[] = {p_105335, get(q2_105331, NM(846), SITE(176151)), Value(((3.9 + (num(({ const Value t266060[] = {get(q2_105331, NM(846), SITE(176152))}; call(G.long3_5425, undefined, t266060, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5427, undefined, t266059, uint32_t(4)); });
(void)({ const Value t266061 = p_105335; ({ const Value t266062[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5180), Value(0.03)}; invoke(t266061, NM(255), SITE(176153), t266062, uint32_t(3)); }); });
(void)({ const Value t266063[] = {p_105335, Value(3.45), TX(2880), made(SHAPE(2744), {t_105336, TX(657), made(SHAPE(2743), {Value((0.14 * num(({ const Value t266064[] = {Value((num(t_105336) * 0.8))}; call(G.sin9_5418, undefined, t266064, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5423, undefined, t266063, uint32_t(4)); });
return undefined;
}
// function 168564
Value w20189(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105611 = c[0]; 
(void)({ const Value t266834 = p2_105611; ({ const Value t266835[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4677), G.INK20_5413, Value(0.01)}; invoke(t266834, NM(126), SITE(176436), t266835, uint32_t(7)); }); });
(void)({ const Value t266836 = p2_105611; ({ const Value t266837[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266836, NM(126), SITE(176437), t266837, uint32_t(7)); }); });
return undefined;
}
// function 169512
Value w20313(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106046 = c[0]; 
(void)({ const Value t267837 = p2_106046; ({ const Value t267838[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17347), G.INK21_5468, Value(0.01)}; invoke(t267837, NM(126), SITE(176988), t267838, uint32_t(7)); }); });
(void)({ const Value t267839 = p2_106046; ({ const Value t267840[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6118), G.INK21_5468, Value(0.02)}; invoke(t267839, NM(126), SITE(176989), t267840, uint32_t(7)); }); });
(void)({ const Value t267841 = p2_106046; ({ const Value t267842[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17634), G.INK21_5468, Value(0.02)}; invoke(t267841, NM(126), SITE(176990), t267842, uint32_t(7)); }); });
(void)({ const Value t267843 = p2_106046; ({ const Value t267844[] = {TX(17635), Value(0.25), Value(0.25), Value(0.11), TX(17354), TX(11), Value(600.0)}; invoke(t267843, NM(122), SITE(176991), t267844, uint32_t(7)); }); });
return undefined;
}
// live 169524
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value p_106047 = c[0]; Value t_106048 = c[1]; Value q2_106049 = c[2]; 
Value all6_106050 = ({ const Value t267845 = q2_106049; ({ const Value t267846[] = {TX(14551)}; invoke(t267845, NM(57), SITE(176992), t267846, uint32_t(1)); }); });
if (truthy(({ const Value t267847 = q2_106049; ({ const Value t267848[] = {TX(17636), TX(2949)}; invoke(t267847, NM(4016), SITE(176993), t267848, uint32_t(2)); }); }))) {
{
(void)({ const Value t267849 = p_106047; ({ const Value t267850[] = {Value(2.12), Value(0.745), Value(function(w20315, "", 1, {}, 2))}; invoke(t267849, NM(431), SITE(176994), t267850, uint32_t(3)); }); });
(void)({ const Value t267851 = p_106047; ({ const Value t267852[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4072), G.INK21_5468, Value(0.01)}; invoke(t267851, NM(126), SITE(176995), t267852, uint32_t(7)); }); });
(void)({ const Value t267853 = p_106047; ({ const Value t267854[] = {TX(17637), Value(2.77), Value(0.79), Value(0.07), TX(17638)}; invoke(t267853, NM(122), SITE(176996), t267854, uint32_t(5)); }); });
}
}
(void)({ const Value t267855 = q2_106049; ({ const Value t267856[] = {p_106047, t_106048, TX(14551), Value(0.62), made(SHAPE(551), {TX(941)})}; invoke(t267855, NM(1977), SITE(176997), t267856, uint32_t(5)); }); });
(void)({ const Value t267857 = q2_106049; ({ const Value t267858[] = {p_106047, t_106048, TX(2885), Value(1.9), made(SHAPE(2775), {TX(674), TX(623), Value(1.0)})}; invoke(t267857, NM(1977), SITE(176998), t267858, uint32_t(5)); }); });
(void)({ const Value t267859 = q2_106049; ({ const Value t267860[] = {p_106047, t_106048, TX(2451), Value((truthy(all6_106050) ? 3.45 : 3.35)), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267859, NM(1977), SITE(176999), t267860, uint32_t(5)); }); });
return undefined;
}
// tower 169755
Value w20361(const Call& c) { (void)c;      
return made(SHAPE(2787), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w20362, "back", 3, {}, 2)), Value(function(w20363, "live", 3, {}, 2)), Value(function(w20364, "over", 1, {}, 2))});
}
// back 169819
Value w20373(const Call& c) { Globals& G = *now_; (void)c;     Value p_106172 = c[0]; Value w_106173 = c[1]; Value h4_106174 = c[2]; 
(void)({ const Value t268276[] = {p_106172, w_106173, h4_106174, made(SHAPE(2792), {listed({TX(17717), TX(17718)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5505, undefined, t268276, uint32_t(4)); });
(void)({ const Value t268277[] = {p_106172, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t268277, uint32_t(5)); });
(void)({ const Value t268278[] = {p_106172, w_106173, Value(0.02), TX(17719), TX(17720), Value(90.0)}; call(G.grass2_5476, undefined, t268278, uint32_t(6)); });
return undefined;
}
// live 170525
Value w20487(const Call& c) { Globals& G = *now_; (void)c;     Value p_106484 = c[0]; Value t_106485 = c[1]; Value q3_106486 = c[2]; 
double y_106487 = (num(get(q3_106486, NM(200), SITE(177565))) * 0.36); double g_106488 = (equal(get(q3_106486, NM(919), SITE(177566)), TX(8782)) ? (num(({ const Value t269172[] = {q3_106486, t_106485}; call(G.now3_5517, undefined, t269172, uint32_t(2)); })) - 1.0) : (Jmod(num(t_106485), 11.0) - 4.0)); bool turn5_106489 = (equal(get(q3_106486, NM(919), SITE(177567)), TX(14428)) && less(({ const Value t269173[] = {q3_106486, t_106485}; call(G.now3_5517, undefined, t269173, uint32_t(2)); }), Value(0.5), 1));
if (((g_106488 > 0.0) && (g_106488 < 1.2))) {
(void)({ const Value t269174 = p_106484; ({ const Value t269175[] = {({ const Value t269176[] = {Value((-1.0)), Value(3.2), Value((g_106488 / 1.2))}; call(G.mix39_5470, undefined, t269176, uint32_t(3)); }), Value((y_106487 - 0.2)), Value(function(w20488, "", 1, {t_106485}, 2)), Value(0.0), Value(1.0)}; invoke(t269174, NM(431), SITE(177568), t269175, uint32_t(5)); }); });
}
(void)({ Value t269180 = ({ const Value t269177[] = {q3_106486, Value(1.25)}; call(G.pit2_5515, undefined, t269177, uint32_t(2)); }); f5985(p_106484, TX(2453), (turn5_106489 ? 0.8 : 0.62), t269180, 1.25, made(SHAPE(2826), {t_106485, TX(4693), Value((turn5_106489 ? (-1.0) : 1.0)), (turn5_106489 ? TX(4531) : TX(2)), Value((turn5_106489 ? 1.2 : 0.0)), ({ const Value t269178 = q3_106486; ({ const Value t269179[] = {TX(2453), t_106485}; invoke(t269178, NM(2286), SITE(177569), t269179, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t269181 = p_106484; ({ const Value t269182[] = {Value(0.0), Value(0.0), Value(function(w20489, "", 1, {}, 2))}; invoke(t269181, NM(431), SITE(177570), t269182, uint32_t(3)); }); });
return undefined;
}
// paper 170603
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106544 = c[0]; 
return ({ const Value t269311[] = {Value(0.5), Value(0.0), Value(function(w20509, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_106544, NM(919), SITE(177632)), TX(1229)) ? listed({listed({Value(0.3), TX(693), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(693), Value((-10.0)), Value(0.5)})})), Value(function(w20511, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269311, uint32_t(4)); });
}
// live 171022
Value w20595(const Call& c) { Globals& G = *now_; (void)c;     Value p_106822 = c[0]; Value t_106823 = c[1]; Value q3_106824 = c[2]; 
double y_106825 = (num(get(q3_106824, NM(200), SITE(177959))) / 2.0); double d_106826 = (0.005 * num(({ const Value t270009[] = {Value((num(t_106823) * 1.1))}; call(G.sin11_5471, undefined, t270009, uint32_t(1)); }))); double out10_106827 = (equal(get(q3_106824, NM(919), SITE(177960)), TX(2783)) ? (num(({ const Value t270010[] = {({ const Value t270011[] = {q3_106824, t_106823}; call(G.now3_5517, undefined, t270011, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5370, undefined, t270010, uint32_t(3)); })) * 0.12) : 0.0);
(void)f5993(p_106822, TX(470), Value((0.1 - out10_106827)), Value(((y_106825 - 0.08) + d_106826)), Value(0.3), 1.0, get(G.CUFF_5520, NM(2003), SITE(177961)));
(void)f5993(p_106822, TX(162), Value((0.78 + out10_106827)), Value((y_106825 + 0.1)), Value(0.25), 0.95, ({ Obj* t270012 = object(2); copyInto(t270012, get(G.CUFF_5520, NM(4020), SITE(177962))); t270012->put(NM(114), Value((-1.0))); Value{t270012}; }));
(void)f5993(p_106822, TX(4680), Value((0.76 + out10_106827)), Value((y_106825 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t270013 = object(2); copyInto(t270013, get(G.CUFF_5520, NM(2262), SITE(177963))); t270013->put(NM(114), Value((-1.0))); Value{t270013}; }));
(void)({ const Value t270014[] = {p_106822, Value((0.665 + (out10_106827 * 0.8))), Value((y_106825 - 0.24)), TX(3856), Value(0.8)}; call(G.MUG_5528, undefined, t270014, uint32_t(5)); });
(void)({ const Value t270015 = p_106822; ({ const Value t270016[] = {Value((0.4 + (0.11 * num(({ const Value t270017[] = {Value((num(t_106823) * 1.7))}; call(G.cos10_5472, undefined, t270017, uint32_t(1)); }))))), Value((y_106825 + (0.1 * num(({ const Value t270018[] = {Value((num(t_106823) * 2.3))}; call(G.sin11_5471, undefined, t270018, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18003), Value(0.0)}; invoke(t270015, NM(216), SITE(177964), t270016, uint32_t(6)); }); });
(void)({ const Value t270019[] = {p_106822, t_106823, Value(0.42), Value((y_106825 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5465, undefined, t270019, uint32_t(6)); });
return undefined;
}
// matchbox 171140
Value w20620(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106904 = c[0]; 
return ({ const Value t270197[] = {Value(0.52), Value(0.0), Value(function(w20621, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4727), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20622, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270197, uint32_t(4)); });
}
// function 171254
Value w20649(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106989 = c[0]; 
(void)({ const Value t270365 = p2_106989; ({ const Value t270366[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1661), Value(0.005)}; invoke(t270365, NM(112), SITE(178130), t270366, uint32_t(6)); }); });
(void)({ const Value t270367 = p2_106989; ({ const Value t270368[] = {Value(0.0), Value((-0.04)), Value(function(w20650, "", 1, {}, 2)), Value(0.25)}; invoke(t270367, NM(431), SITE(178131), t270368, uint32_t(4)); }); });
(void)({ const Value t270369 = p2_106989; ({ const Value t270370[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17303), Value(0.005)}; invoke(t270369, NM(183), SITE(178132), t270370, uint32_t(3)); }); });
(void)({ const Value t270371 = p2_106989; ({ const Value t270372[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(17911), G.INK21_5468, Value(0.006), Value(0.002)}; invoke(t270371, NM(126), SITE(178133), t270372, uint32_t(8)); }); });
(void)({ const Value t270373 = p2_106989; ({ const Value t270374[] = {TX(4600), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17591)}; invoke(t270373, NM(122), SITE(178134), t270374, uint32_t(5)); }); });
return undefined;
}
// frame 171434
Value w20676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107075 = c[0]; 
if (truthy(({ const Value t270634 = ({ const Value t270633 = ({ const bool t270628 = !truthy(get(get(self, NM(82), SITE(178359)), NM(1856), SITE(178360))); t270628 ? Value(t270628) : get(global(NM(5), SITE(178361)), NM(952), SITE(178362)); }); truthy(t270633) ? t270633 : ({ Value t270630; t270630 = ({ const Value t270631 = get(self, NM(3526), SITE(178363)); const Value t270632 = get(t270631, NM(2855), SITE(178364)); if (t270632.none()) goto L270629; call(t270632, t270631, nullptr, uint32_t(0)); }); L270629: t270630; }); }); truthy(t270634) ? t270634 : Value(!truthy(get(self, NM(217), SITE(178365)))); }))) {
return undefined;
}
Value w_107076 = get(get(self, NM(128), SITE(178366)), NM(3515), SITE(178367));
if (!truthy(w_107076)) {
return undefined;
}
if ((!equal(w_107076, get(self, NM(4), SITE(178368))) || ({ Value t270635 = get(self, NM(2591), SITE(178369)); !equal(t270635, global(NM(1112), SITE(178370))); }))) {
{
(void)({ const Value t270636 = w_107076; set(self, NM(4), t270636, SITE(178371)); t270636; });
(void)({ const Value t270637 = global(NM(1112), SITE(178372)); set(self, NM(2591), t270637, SITE(178373)); t270637; });
(void)({ const Value t270638 = null; set(self, NM(88), t270638, SITE(178374)); t270638; });
(void)({ const bool t270639 = true; set(self, NM(1273), Value(t270639), SITE(178375)); t270639; });
}
}
if (!truthy(get(self, NM(923), SITE(178376)))) {
{
if (truthy(get(self, NM(1273), SITE(178377)))) {
{
(void)({ const bool t270640 = false; set(self, NM(1273), Value(t270640), SITE(178378)); t270640; });
(void)({ const Value t270641 = self; invoke(t270641, NM(307), SITE(178379), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_107077 = ({ const Value t270643 = add(({ const Value t270642 = get(self, NM(856), SITE(178380)); truthy(t270642) ? t270642 : Value(0.0); }), dt_107075); set(self, NM(856), t270643, SITE(178381)); t270643; });
if (less(s2_107077, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t270644 = 0.0; set(self, NM(856), Value(t270644), SITE(178382)); t270644; });
(void)({ const Value t270645 = self; const Value t270647 = get(t270645, NM(122), SITE(178383)); const Value t270648 = add(t270647, Value(Jmin(num(s2_107077), 0.1))); set(t270645, NM(122), t270648, SITE(178384)); t270648; });
(void)({ const Value t270649 = self; const Value t270651 = get(t270649, NM(1864), SITE(178385)); const Value t270652 = add(t270651, Value(Jmin(num(s2_107077), 0.1))); set(t270649, NM(1864), t270652, SITE(178386)); t270652; });
Value snd_107078 = get(get(self, NM(3526), SITE(178387)), NM(902), SITE(178388));
(void)({ Value t270654; t270654 = ({ const Value t270655 = snd_107078; if (t270655.none()) goto L270653; ({ const Value t270656[] = {TX(4086), get(self, NM(1896), SITE(178389))}; invoke(t270655, NM(371), SITE(178390), t270656, uint32_t(2)); }); }); L270653: t270654; });
while ((({ Value t270657 = get(self, NM(3622), SITE(178391)); less(t270657, lengthOf(get(get(self, NM(633), SITE(178392)), NM(2116), SITE(178393)), SITE(178394)), 0); }) && ({ Value t270659 = element(({ Value t270658 = get(get(self, NM(633), SITE(178395)), NM(2116), SITE(178396)); element(t270658, get(self, NM(3622), SITE(178397))); }), 0.0); less(t270659, get(self, NM(122), SITE(178398)), 2); }))) {
{
const Value t270665 = listOf(({ Value t270664 = get(get(self, NM(633), SITE(178399)), NM(2116), SITE(178400)); element(t270664, ({ const Value t270660 = self; const double t270662 = num(get(t270660, NM(3622), SITE(178401))); const double t270663 = (t270662 + 1.0); set(t270660, NM(3622), Value(t270663), SITE(178402)); t270662; })); })); Value k_107079 = element(t270665, 1.0); Value dB_107080 = element(t270665, 2.0); Value t270666 = element(t270665, 3.0); if (t270666.undef()) t270666 = Value(0.5); Value side7_107081 = t270666; Value t270667 = element(t270665, 4.0); if (t270667.undef()) t270667 = Value(0.0); Value behind6_107082 = t270667;
if (truthy(snd_107078)) {
{
(void)({ const Value t270668 = (truthy(behind6_107082) ? TX(2848) : TX(4086)); set(snd_107078, NM(419), t270668, SITE(178403)); t270668; });
(void)({ const Value t270669 = snd_107078; ({ const Value t270670[] = {k_107079, Value((num(dB_107080) - 3.0)), side7_107081, Value(function(w20677, "", 0, {}, 2)), null, made(SHAPE(2710), {behind6_107082})}; invoke(t270669, NM(890), SITE(178404), t270670, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t270672; t270672 = ({ const Value t270673 = snd_107078; if (t270673.none()) goto L270671; ({ const Value t270674[] = {Value(array())}; invoke(t270673, NM(2410), SITE(178405), t270674, uint32_t(1)); }); }); L270671: t270672; });
(void)({ const Value t270675 = self; invoke(t270675, NM(307), SITE(178406), nullptr, uint32_t(0)); });
return undefined;
}
// low8 171737
Value w20718(const Call& c) { (void)c;     Value v_107151 = c[0]; 
return (less(v_107151, Value(15.0), 0) ? TX(2743) : (less(v_107151, Value(38.0), 0) ? TX(180) : TX(2)));
}
// hint 172160
Value w20790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_107280 = ({ Arr* t271696 = array(2); t271696->push(get(self, NM(77), SITE(179550))); spread(t271696, get(self, NM(53), SITE(179551))); const Value t271696r = call(G.hint_6830, undefined, t271696->a, uint32_t(t271696->n)); keep(t271696); t271696r; });
return (truthy(t_107280) ? glue({TX(18159), ({ const Value t271697[] = {t_107280}; call(G.h3_5544, undefined, t271697, uint32_t(1)); }), TX(2649)}) : TX(2));
}
// folded 172186
Value w20798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107298 = c[0]; Value title_107299 = c[1]; Value right_107300 = c[2]; Value note2_107301 = c[3]; Value inside12_107302 = c[4]; Value bare6_107303 = c[5]; 
Value on13_107304 = element(get(self, NM(1829), SITE(179616)), id_107298);
return glue({(truthy(bare6_107303) ? TX(2) : TX(18184)), TX(18185), id_107298, TX(18186), Value(!!truthy(on13_107304)), TX(18071), ({ const Value t271753[] = {title_107299}; call(G.h3_5544, undefined, t271753, uint32_t(1)); }), TX(17041), ({ const Value t271754[] = {right_107300}; call(G.h3_5544, undefined, t271754, uint32_t(1)); }), TX(18187), (truthy(on13_107304) ? TX(4796) : TX(4795)), TX(18188), (truthy(note2_107301) ? glue({TX(18092), ({ const Value t271755[] = {note2_107301}; call(G.h3_5544, undefined, t271755, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(4841), (truthy(on13_107304) ? glue({TX(18189), call(inside12_107302, undefined, nullptr, uint32_t(0)), TX(2694)}) : TX(2)), (truthy(bare6_107303) ? TX(2) : TX(2694))});
}
// function 172205
Value w20808(const Call& c) { (void)c;   const Value i_107322 = c.fn->held_()[0];  Value c2_107323 = c[0]; 
return Value(equal(get(c2_107323, NM(110), SITE(179650)), i_107322));
}
// function 172306
Value w20855(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_107422 = c.fn->held_()[0]; const Value c2_107419 = c.fn->held_()[1]; const bool shift_107425 = truthy(c.fn->held_()[2]);  const Value t272193 = listOf(c[0]); Value n3_107429 = element(t272193, 0.0); Value t_107430 = element(t272193, 1.0); 
return glue({TX(18090), (truthy(keys4_107422) ? TX(2) : ({ const Value t272194 = self; ({ const Value t272195[] = {n3_107429, c2_107419, Value(shift_107425)}; invoke(t272194, NM(4042), SITE(180038), t272195, uint32_t(3)); }); })), TX(2707), t_107430, TX(18234)});
}
// back_ 172325
Value w20863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107458 = c[0]; 
Value p_107459 = get(get(self, NM(77), SITE(180097)), NM(1994), SITE(180098)); const Value t272250 = listOf(({ const Value t272248 = self; ({ const Value t272249[] = {v_107458}; invoke(t272248, NM(4043), SITE(180099), t272249, uint32_t(1)); }); })); Value tin_107460 = element(t272250, 0.0); Value facts_107461 = element(t272250, 1.0);
return made(SHAPE(2882), {get(v_107458, NM(1939), SITE(180100)), ({ const Value t272251[] = {get(p_107459, NM(110), SITE(180101))}; call(G.ours2_4624, undefined, t272251, uint32_t(1)); }), glue({(truthy(get(p_107459, NM(2079), SITE(180104))) ? glue({TX(18213), ({ const Value t272252[] = {get(get(p_107459, NM(2079), SITE(180102)), NM(122), SITE(180103))}; call(G.h3_5544, undefined, t272252, uint32_t(1)); }), TX(18319)}) : TX(2)), (truthy(get(v_107458, NM(1973), SITE(180107))) ? ({ const Value t272253 = self; ({ const Value t272254[] = {get(v_107458, NM(1973), SITE(180105))}; invoke(t272253, NM(1973), SITE(180106), t272254, uint32_t(1)); }); }) : TX(2)), ({ const Value t272257 = ({ const Value t272255 = get(p_107459, NM(1218), SITE(180108)); ({ const Value t272256[] = {Value(function(w20864, "", 1, {}, 2))}; invoke(t272255, NM(16), SITE(180109), t272256, uint32_t(1)); }); }); ({ const Value t272258[] = {TX(2)}; invoke(t272257, NM(17), SITE(180110), t272258, uint32_t(1)); }); }), tin_107460, ({ const Value t272261 = ({ const Value t272259 = get(p_107459, NM(246), SITE(180111)); ({ const Value t272260[] = {Value(function(w20865, "", 1, {}, 2))}; invoke(t272259, NM(16), SITE(180112), t272260, uint32_t(1)); }); }); ({ const Value t272262[] = {TX(2)}; invoke(t272261, NM(17), SITE(180113), t272262, uint32_t(1)); }); }), ({ const Value t272263 = self; ({ const Value t272264[] = {facts_107461}; invoke(t272263, NM(1836), SITE(180114), t272264, uint32_t(1)); }); }), (looseEqual(get(p_107459, NM(1973), SITE(180119)), null) ? TX(2) : glue({TX(18320), ({ const Value t272265 = self; ({ const Value t272266[] = {get(v_107458, NM(1903), SITE(180115))}; invoke(t272265, NM(2584), SITE(180116), t272266, uint32_t(1)); }); }), (less(lengthOf(get(p_107459, NM(1903), SITE(180117)), SITE(180118)), Value(6.0), 0) ? TX(18321) : TX(2))}))}), ({ const Value t272267 = self; ({ const Value t272268[] = {element(get(element(get(v_107458, NM(1956), SITE(180120)), 0.0), NM(1953), SITE(180121)), 0.0)}; invoke(t272267, NM(1962), SITE(180122), t272268, uint32_t(1)); }); })});
}
// constructor 172424
Value w20911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t272606 = c[0]; if (t272606.undef()) t272606 = ({ const Value t272607[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18395)}; construct(G.ShopVoice_5193, t272607, uint32_t(3)); }); Value v_107547 = t272606; 
(void)({ const Value t272608 = v_107547; set(self, NM(167), t272608, SITE(180460)); t272608; });
(void)({ const Value t272609 = Value(function(w20912, "", 0, {}, 2)); set(self, NM(100), t272609, SITE(180461)); t272609; });
(void)({ const double t272610 = 0.0; set(self, NM(363), Value(t272610), SITE(180462)); t272610; });
(void)({ const Value t272611 = TX(2); set(self, NM(2039), t272611, SITE(180463)); t272611; });
return self;
}
// function 172493
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107581 = c[0]; 
return ({ const Value t272700 = ({ const Value t272699 = ({ const Value t272698 = ({ Value t272697 = G.cars5_5562; element(t272697, get(c2_107581, NM(110), SITE(180528))); }); !truthy(t272698) ? t272698 : Value(less(get(c2_107581, NM(110), SITE(180529)), Value((-10.0)), 0)); }); !truthy(t272699) ? t272699 : Value(!truthy(get(c2_107581, NM(1929), SITE(180530)))); }); !truthy(t272700) ? t272700 : Value(!truthy(get(c2_107581, NM(1915), SITE(180531)))); });
}
// lasts 172606
Value w20944(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_5584, NM(2327), SITE(180615)), NM(441), SITE(180616))) ? (num(get(get(get(G.S36_5584, NM(930), SITE(180612)), NM(1433), SITE(180613)), NM(1318), SITE(180614))) * 1.6) : 0.0));
}
// function 173886
Value w21084(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107755 = c.fn->held_()[0];   
(void)call(G.togThree_5764, undefined, nullptr, uint32_t(0));
if (!equal(q2_107755, TX(4862))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 173890
Value w21086(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107757 = c.fn->held_()[0];   
return ({ const Value t273675 = G.tour_5829; ({ const Value t273676[] = {Value((truthy(i_107757) ? 1.0 : (-1.0)))}; invoke(t273675, NM(2384), SITE(181477), t273676, uint32_t(1)); }); });
}
// showEar 173935
Value w21101(const Call& c) { Globals& G = *now_; (void)c;     Value t273722 = c[0]; if (t273722.undef()) t273722 = ({ Value t273723 = call(G.ears3_5751, undefined, nullptr, uint32_t(0)); element(t273723, get(G.S36_5584, NM(726), SITE(181518))); }); Value s2_107768 = t273722; Value t273724 = c[1]; if (t273724.undef()) t273724 = TX(18491); Value what_107769 = t273724; 
Value e_107770 = ({ const Value t273725[] = {TX(18492)}; call(G.__5557, undefined, t273725, uint32_t(1)); });
(void)({ const Value t273726[] = {Value(function(w21102, "", 0, {e_107770}, 2))}; call(global(NM(2412), SITE(181519)), undefined, t273726, uint32_t(1)); });
for (Walk t273727(listed({Value(90.0), Value(260.0), Value(520.0)})); t273727.next();) { Value ms_107771 = t273727.now();
(void)({ const Value t273728[] = {Value(function(w21103, "", 0, {e_107770, s2_107768}, 2)), ms_107771}; call(global(NM(1030), SITE(181520)), undefined, t273728, uint32_t(2)); });
}
(void)({ const Value t273729 = s2_107768; set(e_107770, NM(2317), t273729, SITE(181521)); t273729; });
(void)({ const Value t273730 = e_107770; ({ const Value t273731[] = {TX(4822), glue({what_107769, TX(2765), s2_107768})}; invoke(t273730, NM(2356), SITE(181522), t273731, uint32_t(2)); }); });
(void)({ const Value t273732 = get(e_107770, NM(18), SITE(181523)); ({ const Value t273733[] = {TX(3172)}; invoke(t273732, NM(232), SITE(181524), t273733, uint32_t(1)); }); });
(void)({ const Value t273734[] = {G.earT_5752}; call(global(NM(1214), SITE(181525)), undefined, t273734, uint32_t(1)); });
(void)(G.earT_5752 = ({ const Value t273735[] = {Value(function(w21104, "", 0, {e_107770}, 2)), Value(1300.0)}; call(global(NM(1030), SITE(181526)), undefined, t273735, uint32_t(2)); }));
return undefined;
}
// function 173937
Value w21102(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107770 = c.fn->held_()[0];   
return ({ const Value t273736[] = {e_107770}; call(G.atLine_5753, undefined, t273736, uint32_t(1)); });
}
// function 174227
Value w21148(const Call& c) { Globals& G = *now_; (void)c;     Value l_107825 = c[0]; Value n3_107826 = c[1]; 
return glue({TX(18588), n3_107826, TX(4840), (equal(n3_107826, get(G.S36_5584, NM(422), SITE(181782))) ? TX(2415) : TX(2)), TX(18071), get(l_107825, NM(64), SITE(181783)), (truthy(({ const bool t273952 = equal(n3_107826, get(G.S36_5584, NM(422), SITE(181784))); !t273952 ? Value(t273952) : lengthOf(({ const Value t273951[] = {n3_107826, call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273951, uint32_t(2)); }), SITE(181785)); })) ? TX(18589) : TX(2)), TX(14317), get(l_107825, NM(48), SITE(181786)), TX(18205)});
}
// function 174255
Value w21166(const Call& c) { Globals& G = *now_; (void)c;     Value k_107854 = c[0]; 
return ({ const Value t274108[] = {add(TX(18717), k_107854), (equal(k_107854, TX(1111)) ? TX(18718) : TX(18719)), listed({listed({Value(0.0), TX(18631)}), listed({Value((truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18677)})}), Value((truthy(({ const Value t274109[] = {k_107854}; call(G.lively_271, undefined, t274109, uint32_t(1)); })) ? (truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_107854, TX(1111)) ? TX(18720) : TX(18721))}; call(G.ask_5792, undefined, t274108, uint32_t(5)); });
}
// function 174603
Value w21241(const Call& c) { (void)c;     Value e_107955 = c[0]; 
if (equal(get(get(e_107955, NM(3548), SITE(182371)), NM(49), SITE(182372)), TX(18903))) {
(void)({ const Value t274635 = TX(2); set(get(e_107955, NM(3548), SITE(182373)), NM(4065), t274635, SITE(182374)); t274635; });
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w94, "leafwork.js:28 function"},
{(const void*)f193, "germanyview.js:105 dyke"},
{(const void*)f277, "germanyland.js:84 area5"},
{(const void*)f284, "germanyland.js:117 chimney3"},
{(const void*)w289, "germanyland.js:130 function"},
{(const void*)f299, "road.js:10 safe"},
{(const void*)w383, "road.js:38 function"},
{(const void*)w499, "roaddrivers.js:69 function"},
{(const void*)f705, "wildkin.js:13 kit"},
{(const void*)w891, "restplace.js:81 function"},
{(const void*)g898, "stationlocal.js:52 function"}, {(const void*)w898, "stationlocal.js:52 function"},
{(const void*)g1070, "stationlocal.js:155 function"}, {(const void*)w1070, "stationlocal.js:155 function"},
{(const void*)w1108, "stationwild.js:17 function"},
{(const void*)w1157, "stationwild.js:39 function"},
{(const void*)w1215, "stationwild.js:60 function"},
{(const void*)f1244, "stationrest.js:16 pose3"},
{(const void*)w1245, "stationrest.js:16 function"},
{(const void*)w1406, "stationmoon.js:17 function"},
{(const void*)g1438, "stationmoon.js:31 function"}, {(const void*)w1438, "stationmoon.js:31 function"},
{(const void*)w1456, "stationmoon.js:35 function"},
{(const void*)w1469, "stationway.js:28 function"},
{(const void*)w1514, "africabeasts.js:108 function"},
{(const void*)f1565, "carpipes.js:42 tube2"},
{(const void*)w1776, "shopwrecks.js:31 function"},
{(const void*)f1832, "groundwork.js:24 tuft3"},
{(const void*)w1889, "roadpaint.js:67 function"},
{(const void*)w1892, "roadpaint.js:69 function"},
{(const void*)f1932, "roadpaint.js:113 laneSign"},
{(const void*)f1965, "lightview.js:28 cone"},
{(const void*)w2084, "roadview.js:482 function"},
{(const void*)f2122, "roadview.js:581 flush2"},
{(const void*)w2144, "roadview.js:605 function"},
{(const void*)w2307, "roadview.js:564 function"},
{(const void*)f2418, "nevadaview.js:112 at14"},
{(const void*)f2466, "nevadaland.js:51 crust"},
{(const void*)w2580, "nevadacity.js:155 function"},
{(const void*)f2596, "africahouses.js:16 q2"},
{(const void*)f2661, "africaview.js:144 paint_"},
{(const void*)f2744, "asiaview.js:138 r"},
{(const void*)w2903, "floridaview.js:92 function"},
{(const void*)w2945, "floridaview.js:347 function"},
{(const void*)f3121, "mooncity.js:116 table8"},
{(const void*)w3149, "mooncity.js:143 function"},
{(const void*)f3254, "moonsky.js:56 fb2"},
{(const void*)w3262, "moonsky.js:80 function"},
{(const void*)w3322, "moonrest.js:40 function"},
{(const void*)f3371, "dreamview.js:174 sign4"},
{(const void*)f3396, "japankit.js:158 wob"},
{(const void*)w3452, "japantokyo.js:101 function"},
{(const void*)w3485, "japantokyo.js:161 function"},
{(const void*)f3563, "japantowns.js:38 behindTown"},
{(const void*)w3870, "mend.js:12 marks"},
{(const void*)f3912, "stop.js:55 house6"},
{(const void*)f4032, "form3.js:165 root"},
{(const void*)w4094, "houses.js:36 sheet"},
{(const void*)f4125, "lineup.js:51 aside"},
{(const void*)f4678, "rear.js:58 X"}, {(const void*)w4678, "rear.js:58 X"},
{(const void*)f4712, "scene.js:215 person4"}, {(const void*)w4712, "scene.js:215 person4"},
{(const void*)w4792, "radio.js:24 function"},
{(const void*)w4796, "stage.js:14 function"},
{(const void*)w4836, "builder.js:105 function"},
{(const void*)w4841, "builder.js:113 function"},
{(const void*)f4856, "builder.js:14 put6"},
{(const void*)w5038, "career.js:413 function"},
{(const void*)w5046, "career.js:424 function"},
{(const void*)w5221, "shopcal.js:9 function"},
{(const void*)w5278, "shoprudy.js:39 function"},
{(const void*)f5298, "shopcar.js:46 geo"},
{(const void*)f5350, "shopunder.js:44 outBelow"},
{(const void*)w5425, "shopollie.js:144 function"},
{(const void*)f5429, "shopollie.js:152 engine2"}, {(const void*)w5429, "shopollie.js:152 engine2"},
{(const void*)w5513, "shophome.js:63 function"},
{(const void*)w5598, "shopshed.js:145 function"},
{(const void*)w5663, "shopshed.js:238 view"},
{(const void*)w5669, "shopshed.js:247 at"},
{(const void*)w5677, "shopshed.js:254 function"},
{(const void*)f5811, "shopacts.js:80 blower"}, {(const void*)w5811, "shopacts.js:80 blower"},
{(const void*)w5927, "shopbig.js:12 function"},
{(const void*)f5939, "shopbig.js:29 cup2"}, {(const void*)w5939, "shopbig.js:29 cup2"},
{(const void*)f6014, "main.js:48 describe"}, {(const void*)w6014, "main.js:48 describe"},
{(const void*)f6047, "main.js:211 set7"}, {(const void*)w6047, "main.js:211 set7"},
{(const void*)w6124, "units.js:21 dec"},
{(const void*)f6269, "dials2.js:20 speedo"},
{(const void*)w6367, "dials2.js:287 live"},
{(const void*)w6430, "dials2.js:426 function"},
{(const void*)w6447, "dials.js:6 clamp2"},
{(const void*)w6467, "dials.js:57 seg"},
{(const void*)w6546, "dials.js:172 live"},
{(const void*)w6644, "dials.js:396 live"},
{(const void*)w6651, "dials.js:407 X"},
{(const void*)w6653, "dials.js:407 cell"},
{(const void*)w6654, "dials.js:407 pos"},
{(const void*)w6663, "dials.js:413 pos"},
{(const void*)w6683, "dials.js:430 back"},
{(const void*)w6689, "dials.js:438 pos"},
{(const void*)w6718, "dials.js:496 bare"},
{(const void*)w6750, "dials.js:582 lights"},
{(const void*)w6825, "clocks.js:210 function"},
{(const void*)w6887, "report.js:6 now"},
{(const void*)w6927, "report.js:46 function"},
{(const void*)w6936, "beat.js:12 tick"},
{(const void*)w7066, "many.js:26 function"},
{(const void*)w7074, "leafwork.js:51 workOf"},
{(const void*)w7175, "germanyview.js:86 function"},
{(const void*)w7215, "germanchurches.js:23 function"},
{(const void*)w7260, "germanydom.js:54 before"},
{(const void*)w7270, "germanydom.js:65 archbridge"},
{(const void*)w7277, "germanydom.js:80 shopstreet"},
{(const void*)w7444, "germanysights.js:97 function"},
{(const void*)w7489, "germanyland.js:6 sandstone"},
{(const void*)w7495, "germanyland.js:15 port"},
{(const void*)w7517, "germanyland.js:47 slew"},
{(const void*)w7664, "germanylittles.js:122 bordertower"},
{(const void*)w7678, "europe.js:39 species"},
{(const void*)w7717, "roadcars.js:23 PANES"},
{(const void*)w7778, "roadfast.js:13 wait"},
{(const void*)w7861, "roadknown.js:9 keep"},
{(const void*)w8058, "figure.js:27 smoke"},
{(const void*)w8140, "figure.js:110 knees"},
{(const void*)w8160, "figure.js:131 weld"},
{(const void*)w8185, "fauna.js:113 spell"},
{(const void*)w8196, "wildkin.js:8 trace"},
{(const void*)w8247, "roadside.js:48 function"},
{(const void*)w8341, "stationroom.js:54 function"},
{(const void*)w8446, "stationlocal.js:34 picnic"},
{(const void*)g8485, "stationplays.js:69 function"}, {(const void*)w8485, "stationplays.js:69 function"},
{(const void*)g8504, "stationplays.js:83 function"}, {(const void*)w8504, "stationplays.js:83 function"},
{(const void*)w8641, "stationlife.js:105 out"},
{(const void*)w8660, "stationlife.js:128 step"},
{(const void*)w8699, "stationlife.js:177 function"},
{(const void*)w8793, "stationlife.js:262 bucket"},
{(const void*)w8955, "carart.js:1268 bezierCurveTo"},
{(const void*)w9033, "shopthings.js:1 ENGINES"},
{(const void*)w9054, "shopthings.js:1 drainer"},
{(const void*)w9093, "roadage.js:40 times"},
{(const void*)w9152, "roadage.js:104 function"},
{(const void*)w9165, "roadage.js:123 function"},
{(const void*)w9235, "cloudpaint.js:155 frac"},
{(const void*)w9261, "skylight.js:7 place2"},
{(const void*)w9313, "weather.js:89 news"},
{(const void*)w9371, "wild.js:77 yard"},
{(const void*)w9536, "shopthings.js:94 boxjack"},
{(const void*)w9565, "shopthings.js:119 function"},
{(const void*)w9591, "shopwrecks.js:4 rng"},
{(const void*)w9620, "shopwrecks.js:78 function"},
{(const void*)w9804, "index.js:1 LANDS"},
{(const void*)w9846, "alpssights.js:65 function"},
{(const void*)f9904, "alpsvillage.js:50 h4"},
{(const void*)w9905, "alpsvillage.js:53 function"},
{(const void*)w9973, "alpsland.js:89 ashore"},
{(const void*)w10020, "alpslittles.js:25 function"},
{(const void*)w10478, "nevadasights.js:122 boneyard"},
{(const void*)w10646, "nevadalittles.js:154 digteam"},
{(const void*)w10735, "nevadacity.js:144 over32"},
{(const void*)w10795, "africaplants.js:32 umbrella"},
{(const void*)w10882, "africalittles.js:48 function"},
{(const void*)f10890, "africalittles.js:56 on13"},
{(const void*)w11010, "africaview.js:68 pinnacles"},
{(const void*)w11207, "asiaview.js:209 function"},
{(const void*)w11208, "asiaview.js:212 pagoda"},
{(const void*)w11216, "asiaview.js:233 function"},
{(const void*)w11402, "asiaplaces.js:231 teapickers"},
{(const void*)w11528, "africaplaces.js:213 function"},
{(const void*)w11602, "africa.js:139 snowline"},
{(const void*)w11799, "floridaview.js:167 cinema"},
{(const void*)w11927, "floridaview.js:359 S9"},
{(const void*)w11949, "floridaplaces.js:36 swamp"},
{(const void*)w11957, "floridaplaces.js:89 person2"},
{(const void*)w12048, "floridaplaces.js:231 function"},
{(const void*)w12056, "floridaplaces.js:238 function"},
{(const void*)w12250, "moonstamp.js:5 css3"},
{(const void*)f12298, "moonstamp.js:78 r"},
{(const void*)w12330, "moontown.js:45 market"},
{(const void*)w12362, "moontown.js:81 orchard"},
{(const void*)w12400, "mooncity.js:5 function"},
{(const void*)w12423, "mooncity.js:24 function"},
{(const void*)w12466, "mooncity.js:242 a"},
{(const void*)w12509, "moonlockview.js:62 function"},
{(const void*)w12519, "moonlockview.js:118 mixc"},
{(const void*)w12522, "moonlockview.js:119 onto3"},
{(const void*)w12547, "moonsights.js:37 mystery"},
{(const void*)w12571, "moonstation.js:62 open"},
{(const void*)w12591, "moonrest.js:46 resting2"},
{(const void*)w12670, "dream.js:8 mare"},
{(const void*)w12677, "dream.js:21 species"},
{(const void*)w12694, "japankit.js:16 maple"},
{(const void*)w12734, "japankit.js:85 curtain"},
{(const void*)w12923, "japanplaces.js:84 monkeybath"},
{(const void*)w12995, "japanlittles.js:79 monkwalk"},
{(const void*)w13016, "japanlittles.js:96 nobori"},
{(const void*)w13031, "japanlittles.js:112 anglers"},
{(const void*)w13142, "japan.js:94 species"},
{(const void*)w13156, "track.js:34 near"},
{(const void*)w13174, "stamps.js:24 function"},
{(const void*)w13192, "stamps.js:43 tree"},
{(const void*)f13236, "rails.js:28 frost"},
{(const void*)w13299, "sites.js:27 box"},
{(const void*)w13361, "sites.js:116 palm"},
{(const void*)w13385, "sites.js:142 drums"},
{(const void*)w13403, "sites.js:162 up"},
{(const void*)w13424, "sites.js:214 h4"},
{(const void*)w13432, "sites.js:229 function"},
{(const void*)w13466, "stop.js:7 bay3"},
{(const void*)w13534, "moon.js:30 plain"},
{(const void*)w13557, "moon.js:56 function"},
{(const void*)w13619, "moon.js:113 function"},
{(const void*)f13637, "moon.js:130 V3"},
{(const void*)f13657, "moon.js:139 off3"},
{(const void*)f13787, "moon.js:238 w"},
{(const void*)w13890, "loose.js:44 spark"},
{(const void*)w13919, "tokyo.js:12 cuts"},
{(const void*)w13944, "scene.js:29 function"},
{(const void*)w14063, "scene.js:141 rills"},
{(const void*)w14093, "scene.js:174 function"},
{(const void*)w14100, "scene.js:179 function"},
{(const void*)w14154, "scene.js:241 relight"},
{(const void*)w14313, "traffic.js:8 pp"},
{(const void*)w14518, "traffic.js:406 lamps"},
{(const void*)w14647, "traffic.js:628 moonface"},
{(const void*)w14687, "traffic.js:669 lid"},
{(const void*)w14699, "eight.js:3 memo"},
{(const void*)w14700, "eight.js:3 n2"},
{(const void*)w14726, "eight.js:184 front"},
{(const void*)f14796, "young.js:17 h4"},
{(const void*)w14805, "young.js:28 stalks"},
{(const void*)w14878, "young.js:678 dash"},
{(const void*)w14996, "icons.js:239 draw"},
{(const void*)w15060, "cars3.js:83 dash"},
{(const void*)w15084, "cars3.js:300 front"},
{(const void*)w15150, "groupc.js:5 function"},
{(const void*)w15165, "groupc.js:118 bonnet"},
{(const void*)w15187, "hoods.js:22 slits"},
{(const void*)w15201, "hoods.js:46 draw"},
{(const void*)w15223, "hoods.js:79 draw"},
{(const void*)w15455, "folk.js:14 pools"},
{(const void*)w15491, "others.js:19 constructor"},
{(const void*)w15534, "rear.js:6 slim3"},
{(const void*)w15556, "view.js:4 gl2"},
{(const void*)w15569, "view.js:16 function"},
{(const void*)w15652, "room.js:9 R2"},
{(const void*)w15668, "room.js:27 function"},
{(const void*)w15696, "room.js:60 sail"},
{(const void*)w15737, "eight.js:30 door"},
{(const void*)w15781, "cars2.js:27 door"},
{(const void*)w15784, "cars2.js:40 function"},
{(const void*)w15911, "scene.js:139 phone"},
{(const void*)w15931, "scene.js:163 plan"},
{(const void*)f15984, "scene.js:387 call_"},
{(const void*)w16125, "ride.js:19 full"},
{(const void*)w16161, "strip.js:16 skip"},
{(const void*)w16185, "strip.js:78 line"},
{(const void*)w16268, "garage.js:46 function"},
{(const void*)w16293, "garage.js:81 o"},
{(const void*)w16361, "crowd.js:227 often"},
{(const void*)w16375, "crowd.js:241 function"},
{(const void*)w16768, "surround.js:161 function"},
{(const void*)w16799, "surround.js:186 year"},
{(const void*)w16950, "station.js:172 toEar"},
{(const void*)w17016, "announcer.js:27 function"},
{(const void*)w17024, "announcer.js:39 function"},
{(const void*)w17045, "announcer.js:64 function"},
{(const void*)w17059, "announcer.js:74 fits"},
{(const void*)w17166, "stage.js:119 function"},
{(const void*)w17195, "venue.js:7 function"},
{(const void*)w17309, "venue.js:173 lampPost"},
{(const void*)w17377, "tour.js:41 depart"},
{(const void*)w17391, "tour.js:63 function"},
{(const void*)w17401, "tour.js:77 afoot"},
{(const void*)w17443, "tour.js:186 function"},
{(const void*)f17460, "tour.js:220 wide_"},
{(const void*)w17604, "story.js:119 ask"},
{(const void*)w17690, "story.js:272 none"},
{(const void*)w17709, "story.js:304 ask"},
{(const void*)w17756, "story.js:376 tease"},
{(const void*)w17890, "career.js:190 movesText"},
{(const void*)w17924, "career.js:243 function"},
{(const void*)w17961, "career.js:315 dealer"},
{(const void*)w18117, "career.js:555 function"},
{(const void*)w18137, "career.js:569 function"},
{(const void*)w18163, "career.js:595 function"},
{(const void*)w18193, "career.js:635 winter"},
{(const void*)f18218, "career.js:665 u"},
{(const void*)w18365, "career.js:1020 function"},
{(const void*)w18429, "career.js:1065 n"},
{(const void*)w18531, "shoprudy.js:70 function"},
{(const void*)w18917, "shophome.js:25 function"},
{(const void*)w19015, "shophome.js:136 at"},
{(const void*)w19023, "shophome.js:138 at"},
{(const void*)w19066, "shopshed.js:52 function"},
{(const void*)w19100, "shopshed.js:85 function"},
{(const void*)w19110, "shopshed.js:101 screen4"},
{(const void*)w19252, "shoplife.js:28 function"},
{(const void*)w19276, "shoplife.js:36 function"},
{(const void*)w19277, "shoplife.js:36 function"},
{(const void*)w19353, "shopvoice.js:41 function"},
{(const void*)w19522, "shop.js:116 function"},
{(const void*)w19576, "shopdeal.js:34 tread2"},
{(const void*)w19600, "shopdeal.js:55 function"},
{(const void*)w19659, "shopfilm.js:28 sounds"},
{(const void*)w19682, "shopfilm.js:55 function"},
{(const void*)w19697, "firstplaces.js:16 wet6"},
{(const void*)w19711, "firstplaces.js:47 cloth3"},
{(const void*)w19822, "firstevening.js:79 layout"},
{(const void*)w19884, "firstevening.js:179 function"},
{(const void*)w19939, "tin.js:79 function"},
{(const void*)w19968, "tin.js:116 grip"},
{(const void*)w19997, "lastweek.js:71 function"},
{(const void*)w20016, "weekcard.js:27 auto"},
{(const void*)w20086, "weekcard.js:105 live"},
{(const void*)w20189, "weekcard.js:175 function"},
{(const void*)w20313, "storyart.js:78 function"},
{(const void*)w20314, "storyart.js:79 live"},
{(const void*)w20361, "storyart.js:102 tower"},
{(const void*)w20373, "storyart.js:110 back"},
{(const void*)w20487, "storyart.js:173 live"},
{(const void*)w20508, "storyart.js:183 paper"},
{(const void*)w20595, "storyart.js:211 live"},
{(const void*)w20620, "storyart.js:221 matchbox"},
{(const void*)w20649, "storyart.js:230 function"},
{(const void*)w20676, "storyart.js:270 frame"},
{(const void*)w20718, "careerview.js:65 low8"},
{(const void*)w20790, "careerview.js:150 hint"},
{(const void*)w20798, "careerview.js:163 folded"},
{(const void*)w20808, "careerview.js:171 function"},
{(const void*)w20855, "careerview.js:224 function"},
{(const void*)w20863, "careerview.js:238 back_"},
{(const void*)w20911, "storyvoice.js:15 constructor"},
{(const void*)w20930, "main.js:21 function"},
{(const void*)w20944, "main.js:47 lasts"},
{(const void*)w21084, "main.js:300 function"},
{(const void*)w21086, "main.js:300 function"},
{(const void*)w21101, "main.js:305 showEar"},
{(const void*)w21102, "main.js:305 function"},
{(const void*)w21148, "main.js:365 function"},
{(const void*)w21166, "main.js:375 function"},
{(const void*)w21241, "main.js:442 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
