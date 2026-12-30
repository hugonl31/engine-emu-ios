#include "game.hpp"
// function 8584
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7150 = num(c.fn->held_()[0]); const double a2_7149 = num(c.fn->held_()[1]);  Value i_7155 = c[0]; 
return ({ const Value t219 = ({ const Value t216 = ({ const Value t215 = ({ const Value t214 = ({ const Value t212 = G.HARD_250; ({ const Value t213[] = {get(i_7155, NM(56), SITE(134))}; invoke(t212, NM(57), SITE(135), t213, uint32_t(1)); }); }); truthy(t214) ? t214 : Value(equal(get(i_7155, NM(56), SITE(136)), TX(40))); }); truthy(t215) ? t215 : Value(equal(get(i_7155, NM(56), SITE(137)), TX(41))); }); !truthy(t216) ? t216 : Value(less(get(i_7155, NM(7), SITE(138)), Value((b_7150 + 320.0)), 0)); }); !truthy(t219) ? t219 : Value(less(({ Value t218 = get(i_7155, NM(7), SITE(139)); add(t218, ({ const Value t217 = get(i_7155, NM(58), SITE(140)); truthy(t217) ? t217 : Value(0.0); })); }), Value((a2_7149 - 320.0)), 1)); });
}
// function 9861
Value w79(const Call& c) { (void)c;   const Value D9_7542 = c.fn->held_()[0]; const Value ground5_7545 = c.fn->held_()[1]; const Value o_7544 = c.fn->held_()[2]; const Value z_7546 = c.fn->held_()[3]; const double high4_7554 = num(c.fn->held_()[4]); const Value prof_7549 = c.fn->held_()[5]; const double near13_7550 = num(c.fn->held_()[6]); const double reach7_7551 = num(c.fn->held_()[7]); const Value q2_7553 = c.fn->held_()[8]; const double k_7552 = num(c.fn->held_()[9]); const Value S37_7543 = c.fn->held_()[10];  Value e_7559 = c[0]; 
return ({ Value t739 = get(o_7544, NM(83), SITE(589)); Value t740 = get(o_7544, NM(200), SITE(590)); double t741 = ((num(e_7559) * num(get(S37_7543, NM(187), SITE(591)))) * 0.5); f75(D9_7542, ground5_7545, t739, t740, z_7546, high4_7554, prof_7549, near13_7550, reach7_7551, q2_7553, k_7552, t741, ((num(e_7559) * num(get(S37_7543, NM(188), SITE(592)))) / 2.0)); });
}
// function 10042
Value w94(const Call& c) { Globals& G = *now_; (void)c;   const double r_7629 = num(c.fn->held_()[0]); Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_7609 = num(c.fn->held_()[2]); const Value wood4_7603 = c.fn->held_()[3]; const Value out10_7598 = c.fn->held_()[4]; const double s2_7596 = num(c.fn->held_()[5]); const Value leafy_7602 = c.fn->held_()[6];  Value l_7664 = c[0]; Value n3_7665 = c[1]; 
double left_7666 = 0.0;
{ double e_7667 = 0.0; double j_7668 = (num(lengthOf(l_7664, SITE(664))) - 1.0);
for (; ({ double t932 = e_7667; less(Value(t932), lengthOf(l_7664, SITE(665)), 0); }); (void)(j_7668 = ({ const double t930 = e_7667; e_7667 = (t930 + 1.0); t930; }))) {
{
Value p_7669 = element(l_7664, j_7668); Value q2_7670 = element(l_7664, e_7667); double d_7671 = ({ const double t936 = ({ double t935 = ({ Value t933 = element(q2_7670, 0.0); (num(t933) - num(element(p_7669, 0.0))); }); Jhypot(t935, ({ Value t934 = element(q2_7670, 1.0); (num(t934) - num(element(p_7669, 1.0))); })); }); truthy(t936) ? t936 : 0.000001; });
double u_7672 = left_7666;
{ for (; (u_7672 < d_7671); ) {
{
Value x_7673 = ({ const Value t938[] = {element(p_7669, 0.0), element(q2_7670, 0.0), Value((u_7672 / d_7671))}; call(G.mix3_221, undefined, t938, uint32_t(3)); }); Value y_7674 = ({ const Value t939[] = {element(p_7669, 1.0), element(q2_7670, 1.0), Value((u_7672 / d_7671))}; call(G.mix3_221, undefined, t939, uint32_t(3)); }); double k_7675 = ({ double t941 = ({ double t940 = (num(n3_7665) * 97.0); (t940 + (e_7667 * 13.0)); }); (t941 + double(i32(((u_7672 / r_7629) * 5.0)) | i32(0.0))); }); double z_7676 = (r_7629 * (0.1 + (0.15 * num(f91(Value(k_7675), 31.0, s2_7596))))); double w_7677 = (r_7629 * (0.26 + (0.22 * num(f91(Value(k_7675), 32.0, s2_7596)))));
(void)(u_7672 = ({ double t942 = u_7672; (t942 + (w_7677 * (1.3 + (1.6 * num(f91(Value(k_7675), 33.0, s2_7596)))))); }));
if (less(y_7674, add(y02_7606->v, Value((0.06 * H6_7609))), 0)) {
continue;
}
double ax2_7678 = (({ Value t943 = element(q2_7670, 0.0); (num(t943) - num(element(p_7669, 0.0))); }) / d_7671); double ay2_7679 = (({ Value t944 = element(q2_7670, 1.0); (num(t944) - num(element(p_7669, 1.0))); }) / d_7671);
Box* nx_7680 = box(Value(ay2_7679)); Box* ny_7681 = box(Value((-ax2_7678)));
if (truthy(({ Value t945 = add(x_7673, Value((num(nx_7680->v) * 0.02))); f89(t945, add(y_7674, Value((num(ny_7681->v) * 0.02))), y02_7606, leafy_7602); }))) {
{
(void)(nx_7680->v = Value((-num(nx_7680->v))));
(void)(ny_7681->v = Value((-num(ny_7681->v))));
if (truthy(({ Value t946 = add(x_7673, Value((num(nx_7680->v) * 0.02))); f89(t946, add(y_7674, Value((num(ny_7681->v) * 0.02))), y02_7606, leafy_7602); }))) {
continue;
}
}
}
if (truthy(({ const Value t947 = wood4_7603; ({ const Value t948[] = {Value(function(w95, "", 1, {x_7673, Value(reinterpret_cast<uint64_t>(nx_7680), 0), y_7674, Value(reinterpret_cast<uint64_t>(ny_7681), 0)}, 2))}; invoke(t947, NM(55), SITE(666), t948, uint32_t(1)); }); }))) {
continue;
}
double t_7682 = ((num(f91(Value(k_7675), 30.0, s2_7596)) - 0.5) * 0.8);
(void)({ const Value t949 = get(out10_7598, NM(206), SITE(667)); ({ const Value t950[] = {listed({f96((-1.0), (-0.6), x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96(((-0.6) + (t_7682 * 0.3)), 0.8, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96((0.0 + (t_7682 * 0.4)), 0.72, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96((0.5 + (t_7682 * 0.4)), 0.95, x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681), f96(1.0, (-0.6), x_7673, ax2_7678, w_7677, nx_7680, z_7676, y_7674, ay2_7679, ny_7681)})}; invoke(t949, NM(2), SITE(668), t950, uint32_t(1)); }); });
}
} }
(void)(left_7666 = (u_7672 - d_7671));
}
} }
return undefined;
}
// dyke 12043
Value f193(Value K_8558, Value i0_8559, Value N8_8560, Value x02_8561, Value dx_8562, Value SP_8563, Value Y_8564) { Globals& G = *now_; 
const Value t2353 = K_8558; needObject(t2353); Value c2_8565 = get(t2353, NM(128), SITE(1553)); Value L3_8566 = get(t2353, NM(171), SITE(1554)); Value world_8567 = get(t2353, NM(119), SITE(1555)); Value land_8568 = get(t2353, NM(78), SITE(1556)); Value PX_8569 = get(t2353, NM(296), SITE(1557)); Value PY_8570 = get(t2353, NM(297), SITE(1558)); Value css12_8571 = get(t2353, NM(233), SITE(1559)); Value mixc16_8572 = get(t2353, NM(234), SITE(1560)); Value tone3_8573 = get(t2353, NM(284), SITE(1561)); Value on13_8575 = Value(array());
{ double i_8580 = double(i32(num(i0_8559)) & i32(1.0));
for (; less(Value(i_8580), N8_8560, 0); (void)(i_8580 = (i_8580 + 2.0))) {
{
double X_8581 = (num(add(i0_8559, Value(i_8580))) * num(dx_8562));
(void)({ const Value t2355 = on13_8575; ({ const Value t2356[] = {listed({add(x02_8561, Value((i_8580 * num(SP_8563)))), element(Y_8564, i_8580), Value(({ Value t2361 = ({ const Value t2357 = land_8568; ({ const Value t2358[] = {Value(X_8581)}; invoke(t2357, NM(63), SITE(1562), t2358, uint32_t(1)); }); }); (num(t2361) * num(({ const Value t2359 = world_8567; ({ const Value t2360[] = {Value(X_8581), Value(function(w195, "", 1, {}, 2))}; invoke(t2359, NM(302), SITE(1563), t2360, uint32_t(2)); }); }))); })), ({ const Value t2362[] = {Value(X_8581), Value(112.0)}; call(PX_8569, undefined, t2362, uint32_t(2)); }), f194(X_8581, PY_8570, land_8568)})}; invoke(t2355, NM(2), SITE(1564), t2356, uint32_t(1)); }); });
}
} }
double a2_8576 = (-1.0);
{ double i_8583 = 0.0;
for (; ({ double t2364 = i_8583; less(Value(t2364), lengthOf(on13_8575, SITE(1565)), 2); }); (i_8583 = (i_8583 + 1.0))) {
{
Value q2_8584 = ({ const Value t2365 = element(on13_8575, i_8583); !truthy(t2365) ? t2365 : Value(less(element(element(on13_8575, i_8583), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2366 = q2_8584; !truthy(t2366) ? t2366 : Value((a2_8576 < 0.0)); }))) {
(void)(a2_8576 = i_8583);
}
if (truthy(({ const Value t2367 = q2_8584; truthy(t2367) ? t2367 : Value((a2_8576 < 0.0)); }))) {
continue;
}
Value l_8585 = ({ const Value t2368 = on13_8575; ({ const Value t2369[] = {Value(a2_8576), Value(i_8583)}; invoke(t2368, NM(211), SITE(1566), t2369, uint32_t(2)); }); });
(void)(a2_8576 = (-1.0));
if (less(lengthOf(l_8585, SITE(1567)), Value(3.0), 0)) {
continue;
}
Value col_8586 = ({ const Value t2370[] = {Value(150.0), ({ const Value t2371 = K_8558; ({ const Value t2372[] = {({ const Value t2373 = L3_8566; ({ const Value t2374[] = {({ const Value t2375 = K_8558; ({ const Value t2376[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2375, NM(350), SITE(1568), t2376, uint32_t(1)); }); })}; invoke(t2373, NM(267), SITE(1569), t2374, uint32_t(1)); }); })}; invoke(t2371, NM(281), SITE(1570), t2372, uint32_t(1)); }); })}; call(tone3_8573, undefined, t2370, uint32_t(2)); });
(void)({ const Value t2377 = c2_8565; invoke(t2377, NM(159), SITE(1571), nullptr, uint32_t(0)); });
(void)({ const Value t2378 = l_8585; ({ const Value t2379[] = {Value(function(w196, "", 2, {c2_8565}, 2))}; invoke(t2378, NM(21), SITE(1572), t2379, uint32_t(1)); }); });
for (Walk t2380(({ const Value t2382 = ({ const Value t2381 = l_8585; invoke(t2381, NM(211), SITE(1573), nullptr, uint32_t(0)); }); invoke(t2382, NM(201), SITE(1574), nullptr, uint32_t(0)); })); t2380.next();) { Value p_8593 = t2380.now();
(void)({ const Value t2383 = c2_8565; ({ const Value t2384[] = {element(p_8593, 3.0), element(p_8593, 4.0)}; invoke(t2383, NM(165), SITE(1575), t2384, uint32_t(2)); }); });
}
(void)({ const Value t2385 = c2_8565; invoke(t2385, NM(164), SITE(1576), nullptr, uint32_t(0)); });
double y02_8587 = num(({ const Value t2386 = global(NM(14), SITE(1577)); ({ Arr* t2387 = array(1); spread(t2387, ({ const Value t2388 = l_8585; ({ const Value t2389[] = {Value(function(w197, "", 1, {}, 2))}; invoke(t2388, NM(16), SITE(1578), t2389, uint32_t(1)); }); })); const Value t2387r = invoke(t2386, NM(287), SITE(1579), t2387->a, uint32_t(t2387->n)); keep(t2387); t2387r; }); })); double y12_8588 = num(({ const Value t2390 = global(NM(14), SITE(1580)); ({ Arr* t2391 = array(1); spread(t2391, ({ const Value t2392 = l_8585; ({ const Value t2393[] = {Value(function(w198, "", 1, {}, 2))}; invoke(t2392, NM(16), SITE(1581), t2393, uint32_t(1)); }); })); const Value t2391r = invoke(t2390, NM(288), SITE(1582), t2391->a, uint32_t(t2391->n)); keep(t2391); t2391r; }); })); Value g_8589 = ({ const Value t2394 = c2_8565; ({ const Value t2395[] = {Value(0.0), Value(y02_8587), Value(0.0), Value(y12_8588)}; invoke(t2394, NM(265), SITE(1583), t2395, uint32_t(4)); }); });
(void)({ const Value t2396 = g_8589; ({ const Value t2397[] = {Value(0.0), ({ const Value t2398[] = {({ const Value t2399[] = {col_8586, get(L3_8566, NM(48), SITE(1584)), Value(0.1)}; call(mixc16_8572, undefined, t2399, uint32_t(3)); })}; call(css12_8571, undefined, t2398, uint32_t(1)); })}; invoke(t2396, NM(43), SITE(1585), t2397, uint32_t(2)); }); });
(void)({ const Value t2400 = g_8589; ({ const Value t2401[] = {Value(1.0), ({ const Value t2402[] = {({ const Value t2403[] = {col_8586, get(L3_8566, NM(78), SITE(1586)), Value(0.22)}; call(mixc16_8572, undefined, t2403, uint32_t(3)); })}; call(css12_8571, undefined, t2402, uint32_t(1)); })}; invoke(t2400, NM(43), SITE(1587), t2401, uint32_t(2)); }); });
(void)({ const Value t2404 = g_8589; set(c2_8565, NM(25), t2404, SITE(1588)); t2404; });
(void)({ const Value t2405 = c2_8565; invoke(t2405, NM(161), SITE(1589), nullptr, uint32_t(0)); });
(void)({ const Value t2406 = c2_8565; invoke(t2406, NM(159), SITE(1590), nullptr, uint32_t(0)); });
(void)({ const Value t2407 = l_8585; ({ const Value t2408[] = {Value(function(w199, "", 2, {c2_8565}, 2))}; invoke(t2407, NM(21), SITE(1591), t2408, uint32_t(1)); }); });
(void)({ const Value t2413 = ({ const Value t2409[] = {({ const Value t2410[] = {get(K_8558, NM(48), SITE(1592)), ({ const Value t2411 = L3_8566; ({ const Value t2412[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2411, NM(267), SITE(1593), t2412, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_8572, undefined, t2410, uint32_t(3)); }), Value(0.9)}; call(css12_8571, undefined, t2409, uint32_t(2)); }); set(c2_8565, NM(158), t2413, SITE(1594)); t2413; });
(void)({ const double t2414 = 1.2; set(c2_8565, NM(162), Value(t2414), SITE(1595)); t2414; });
(void)({ const Value t2415 = c2_8565; invoke(t2415, NM(163), SITE(1596), nullptr, uint32_t(0)); });
(void)({ const Value t2416 = c2_8565; invoke(t2416, NM(159), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t2417 = l_8585; ({ const Value t2418[] = {Value(function(w200, "", 2, {c2_8565}, 2))}; invoke(t2417, NM(21), SITE(1598), t2418, uint32_t(1)); }); });
(void)({ const Value t2421 = ({ const Value t2419[] = {({ const Value t2420[] = {col_8586, get(L3_8566, NM(78), SITE(1599)), Value(0.5)}; call(mixc16_8572, undefined, t2420, uint32_t(3)); }), Value(0.45)}; call(css12_8571, undefined, t2419, uint32_t(2)); }); set(c2_8565, NM(158), t2421, SITE(1600)); t2421; });
(void)({ const double t2422 = 0.7; set(c2_8565, NM(162), Value(t2422), SITE(1601)); t2422; });
(void)({ const Value t2423 = c2_8565; invoke(t2423, NM(163), SITE(1602), nullptr, uint32_t(0)); });
}
} }
double G16_8577 = 640.0; Value s2_8578 = get(K_8558, NM(77), SITE(1603));
{ double i_8601 = std::floor(((num(s2_8578) - 160.0) / G16_8577));
for (; ({ double t2425 = i_8601; (t2425 <= std::ceil((num(add(s2_8578, Value(420.0))) / G16_8577))); }); (i_8601 = (i_8601 + 1.0))) {
{
double X_8602 = (({ double t2427 = i_8601; (t2427 + (0.7 * num(({ const Value t2426[] = {get(world_8567, NM(106), SITE(1604)), Value(1500.0), Value(i_8601)}; call(G.hash_224, undefined, t2426, uint32_t(3)); })))); }) * G16_8577);
if ((less(({ const Value t2428 = land_8568; ({ const Value t2429[] = {Value(X_8602)}; invoke(t2428, NM(63), SITE(1605), t2429, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2430 = world_8567; ({ const Value t2431[] = {Value(X_8602), Value(function(w201, "", 1, {}, 2))}; invoke(t2430, NM(302), SITE(1606), t2431, uint32_t(2)); }); })))) {
continue;
}
Value xa_8603 = ({ const Value t2432[] = {Value(X_8602), Value(149.0)}; call(PX_8569, undefined, t2432, uint32_t(2)); }); Value xb_8604 = ({ const Value t2433[] = {Value(X_8602), Value(112.0)}; call(PX_8569, undefined, t2433, uint32_t(2)); }); Value ya_8605 = ({ const Value t2434[] = {({ const Value t2435 = land_8568; ({ const Value t2436[] = {Value(X_8602), Value(149.0)}; invoke(t2435, NM(53), SITE(1607), t2436, uint32_t(2)); }); }), Value(149.0)}; call(PY_8570, undefined, t2434, uint32_t(2)); }); Value yb_8606 = f194(X_8602, PY_8570, land_8568);
(void)({ const Value t2437 = c2_8565; invoke(t2437, NM(159), SITE(1608), nullptr, uint32_t(0)); });
for (Walk t2438(listed({Value((-1.0)), Value(1.0)})); t2438.next();) { Value d_8608 = t2438.now();
{
(void)({ const Value t2439 = c2_8565; ({ const Value t2440[] = {add(xa_8603, Value((num(d_8608) * 2.0))), ya_8605}; invoke(t2439, NM(166), SITE(1609), t2440, uint32_t(2)); }); });
(void)({ const Value t2441 = c2_8565; ({ const Value t2442[] = {add(xb_8604, Value((num(d_8608) * 2.8))), yb_8606}; invoke(t2441, NM(165), SITE(1610), t2442, uint32_t(2)); }); });
}
}
{ double e_8609 = 1.0;
for (; (e_8609 < 9.0); (e_8609 = (e_8609 + 1.0))) {
{
double u_8610 = (e_8609 / 9.0); Value w_8611 = ({ const Value t2444[] = {Value(2.0), Value(2.8), Value(u_8610)}; call(G.mix3_221, undefined, t2444, uint32_t(3)); });
(void)({ const Value t2445 = c2_8565; ({ const Value t2446[] = {Value((num(({ const Value t2447[] = {xa_8603, xb_8604, Value(u_8610)}; call(G.mix3_221, undefined, t2447, uint32_t(3)); })) - num(w_8611))), ({ const Value t2448[] = {ya_8605, yb_8606, Value(u_8610)}; call(G.mix3_221, undefined, t2448, uint32_t(3)); })}; invoke(t2445, NM(166), SITE(1611), t2446, uint32_t(2)); }); });
(void)({ const Value t2449 = c2_8565; ({ const Value t2450[] = {add(({ const Value t2451[] = {xa_8603, xb_8604, Value(u_8610)}; call(G.mix3_221, undefined, t2451, uint32_t(3)); }), w_8611), ({ const Value t2452[] = {ya_8605, yb_8606, Value(u_8610)}; call(G.mix3_221, undefined, t2452, uint32_t(3)); })}; invoke(t2449, NM(165), SITE(1612), t2450, uint32_t(2)); }); });
}
} }
(void)({ const Value t2456 = ({ const Value t2453[] = {({ const Value t2454[] = {get(L3_8566, NM(48), SITE(1613)), ({ const Value t2455[] = {Value(150.0)}; call(tone3_8573, undefined, t2455, uint32_t(1)); }), Value(0.3)}; call(mixc16_8572, undefined, t2454, uint32_t(3)); }), Value(0.75)}; call(css12_8571, undefined, t2453, uint32_t(2)); }); set(c2_8565, NM(158), t2456, SITE(1614)); t2456; });
(void)({ const double t2457 = 0.8; set(c2_8565, NM(162), Value(t2457), SITE(1615)); t2457; });
(void)({ const Value t2458 = c2_8565; invoke(t2458, NM(163), SITE(1616), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 15158
Value w269(const Call& c) { (void)c;   const Value a2_9162 = c.fn->held_()[0]; Box* x_9188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9163 = num(c.fn->held_()[2]);  const Value t3772 = listOf(c[0]); Value u_9191 = element(t3772, 0.0); Value v_9192 = element(t3772, 1.0); 
return listed({add(add(a2_9162, x_9188->v), u_9191), add(Value(b_9163), v_9192)});
}
// function 18992
Value w365(const Call& c) { (void)c;     Value __9809 = c[0]; Value i_9810 = c[1]; 
return i_9810;
}
// sky2 19523
Value f421(Value s2_9974, Value t_9975, Box* seed2_9420, Box* of3_9474, Box* day0_9428, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value q2_9976 = ({ double t5257 = ({ double t5256 = (num(({ const Value t5252[] = {seed2_9420->v, Value(71.0), Value((({ double t5253 = (num(s2_9974) / 52000.0); (t5253 + (num(t_9975) * 0.21)); }) + 500.0))}; call(G.noise_225, undefined, t5252, uint32_t(3)); })) * 0.72); (t5256 + (num(({ const Value t5254[] = {seed2_9420->v, Value(72.0), Value((({ double t5255 = (num(s2_9974) / 17000.0); (t5255 - (num(t_9975) * 0.33)); }) + 900.0))}; call(G.noise_225, undefined, t5254, uint32_t(3)); })) * 0.28)); }); add(Value(t5257), f420(s2_9974, Value(function(w422, "", 1, {Value(reinterpret_cast<uint64_t>(day0_9428), 0), t_9975}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); });
return made(SHAPE(67), {({ const Value t5258[] = {q2_9976, Value((-0.35)), Value(0.45)}; call(G.ease_223, undefined, t5258, uint32_t(3)); }), ({ const Value t5259[] = {q2_9976, Value(0.42), Value(0.72)}; call(G.ease_223, undefined, t5259, uint32_t(3)); }), ({ const Value t5260[] = {q2_9976, Value(0.36), Value(0.5)}; call(G.ease_223, undefined, t5260, uint32_t(3)); }), ({ double t5266 = ({ Value t5265 = ({ const Value t5261[] = {Value(({ Value t5264 = ({ const Value t5262[] = {seed2_9420->v, Value(73.0), Value(({ double t5263 = (num(s2_9974) / 38000.0); (t5263 + (num(t_9975) * 0.11)); }))}; call(G.noise_225, undefined, t5262, uint32_t(3)); }); (num(t5264) - (0.25 * num(q2_9976))); })), Value(0.25), Value(0.85)}; call(G.ease_223, undefined, t5261, uint32_t(3)); }); (num(t5265) * (1.0 - num(f420(s2_9974, Value(function(w423, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)))); }); add(Value(t5266), f420(s2_9974, Value(function(w424, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); })});
}
Value w421(const Call& c) { (void)c; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f421(c[0], c[1], seed2_9420, of3_9474, day0_9428, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456)); }
// inside12 19538
Value f432(Value c2_10003, Value kind4_10004, Value s2_10005) { 
for (Walk t5295(get(c2_10003, NM(440), SITE(3388))); t5295.next();) { Value i_10006 = t5295.now();
if (((equal(get(i_10006, NM(56), SITE(3389)), kind4_10004) && less(s2_10005, get(i_10006, NM(77), SITE(3390)), 3)) && less(s2_10005, get(i_10006, NM(75), SITE(3391)), 0))) {
return i_10006;
}
}
return null;
}
// t 24549
Value f514(Value q2_10655, Value mixc16_10620, Value L3_10621, Value air_10629) { 
return ({ const Value t6918[] = {({ const Value t6919 = L3_10621; ({ const Value t6920[] = {q2_10655}; invoke(t6919, NM(267), SITE(4721), t6920, uint32_t(1)); }); }), get(L3_10621, NM(337), SITE(4722)), air_10629}; call(mixc16_10620, undefined, t6918, uint32_t(3)); });
}
// function 25218
Value w543(const Call& c) { (void)c;   const Value kit5_10842 = c.fn->held_()[0]; const Value o_10812 = c.fn->held_()[1]; const Value Lh_10851 = c.fn->held_()[2];   
return f554(kit5_10842, get(o_10812, NM(645), SITE(5043)), Lh_10851, true, undefined);
}
// box 25903
Value w641(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value o_10982 = c.fn->held_()[3]; const Value area5_10979 = c.fn->held_()[4];   
return ({ Value t8137 = add(element(S37_10981, 0.0), Value(0.12)); double t8138 = (num(y_10985) - 0.06); f555(t8137, Value(t8138), 0.42, 0.34, ({ const Value t8135[] = {({ const Value t8136 = get(o_10982, NM(149), SITE(5353)); truthy(t8136) ? t8136 : TX(428); })}; call(tint4_10976, undefined, t8135, uint32_t(1)); }), undefined, area5_10979); });
}
// function 29585
Value w766(const Call& c) { (void)c;   const Value k_12144 = c.fn->held_()[0];  Value u_12145 = c[0]; 
return Value(equal(get(u_12145, NM(135), SITE(7775)), k_12144));
}
// function 30266
Value w827(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12485 = c.fn->held_()[0]; const Value i_12481 = c.fn->held_()[1]; const Value K_12480 = c.fn->held_()[2]; const Value T4_12498 = c.fn->held_()[3]; const Value live3_12483 = c.fn->held_()[4]; const Value box10_12494 = c.fn->held_()[5];  Value B12_12503 = c[0]; 
Value R3_12504 = ({ const Value t12937[] = {world_12485, i_12481}; call(G.roomOf_1064, undefined, t12937, uint32_t(2)); });
if (truthy(R3_12504)) {
(void)({ const Value t12938[] = {K_12480, B12_12503, T4_12498, R3_12504, made(SHAPE(100), {({ const Value t12939 = get(i_12481, NM(106), SITE(8292)); truthy(t12939) ? t12939 : Value(1.0); }), ({ Value t12941; t12941 = ({ const Value t12942 = live3_12483; if (t12942.none()) goto L12940; get(t12942, NM(419), SITE(8293)); }); L12940: t12941; }), ({ const Value t12946 = ({ Value t12944; t12944 = ({ const Value t12945 = live3_12483; if (t12945.none()) goto L12943; invoke(t12945, NM(877), SITE(8294), nullptr, uint32_t(0)); }); L12943: t12944; }); truthy(t12946) ? t12946 : Value(array()); }), box10_12494})}; call(G.drawRoom_6036, undefined, t12938, uint32_t(5)); });
}
return undefined;
}
// function 30990
Value w873(const Call& c) { (void)c;   const Value K_12619 = c.fn->held_()[0];  Value q2_12690 = c[0]; 
return ({ const Value t13395 = ({ const Value t13392 = ({ const Value t13390 = q2_12690; !truthy(t13390) ? t13390 : Value(less(element(q2_12690, 2.0), Value(4.4), 3)); }); !truthy(t13392) ? t13392 : ({ Value t13391 = get(K_12619, NM(275), SITE(8595)); element(t13391, element(q2_12690, 0.0)); }); }); !truthy(t13395) ? t13395 : Value(!truthy(({ const Value t13393 = regex(TX(665), ""); ({ const Value t13394[] = {element(q2_12690, 0.0)}; invoke(t13393, NM(210), SITE(8596), t13394, uint32_t(1)); }); }))); });
}
// function 31648
Value w933(const Call& c) { (void)c;     Value a2_12937 = c[0]; 
return Value(({ const double t14435 = (-1.0); set(a2_12937, NM(114), Value(t14435), SITE(9170)); t14435; }));
}
// function 31725
Value w953(const Call& c) { (void)c;     Value a2_12973 = c[0]; 
return ({ const Value t14605 = a2_12973; ({ const Value t14606[] = {TX(908), Value(2.5)}; invoke(t14605, NM(920), SITE(9279), t14606, uint32_t(2)); }); });
}
// function 32044
static Sleeper g998(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_13067 = c.fn->held_()[0]; const Value a2_13069 = c.fn->held_()[1];  
while (less(get(t_13067, NM(632), SITE(9752)), Value(0.0), 1)) {
{
(void)({ const Value t15273 = ({ Value t15272 = get(a2_13069, NM(7), SITE(9753)); add(t15272, Value((num(get(a2_13069, NM(114), SITE(9754))) * 0.42))); }); set(t_13067, NM(7), t15273, SITE(9755)); t15273; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33522
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13511 = c.fn->held_()[0]; const Value S37_13507 = c.fn->held_()[1]; const Value i_13512 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18538 = a2_13511; ({ const Value t18539[] = {({ Value t18540 = add(get(S37_13507, NM(7), SITE(11968)), Value(4.0)); add(t18540, Value((num(i_13512) * 0.8))); }), get(G.Z_1125, NM(111), SITE(11969))}; invoke(t18538, NM(916), SITE(11970), t18539, uint32_t(2)); }); })});
(void)({ const double t18541 = (-1.0); set(a2_13511, NM(114), Value(t18541), SITE(11971)); t18541; });
(void)(co_await Each{({ const Value t18542 = a2_13511; ({ const Value t18543[] = {({ const Value t18544 = S37_13507; ({ const Value t18545[] = {TX(620), TX(926), TX(470)}; invoke(t18544, NM(917), SITE(11972), t18545, uint32_t(3)); }); }), Value(12.0), made(SHAPE(104), {(truthy(({ const Value t18546 = S37_13507; ({ const Value t18547[] = {Value(0.5)}; invoke(t18546, NM(221), SITE(11973), t18547, uint32_t(1)); }); })) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t18542, NM(920), SITE(11974), t18543, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33539
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_13509 = c.fn->held_()[0]; const Value S37_13507 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18551 = k_13509; ({ const Value t18552[] = {add(element(get(S37_13507, NM(322), SITE(11979)), 1.0), Value(8.0)), get(k_13509, NM(108), SITE(11980)), made(SHAPE(181), {Value(1.35)})}; invoke(t18551, NM(916), SITE(11981), t18552, uint32_t(3)); }); })});
(void)({ const bool t18553 = true; set(k_13509, NM(926), Value(t18553), SITE(11982)); t18553; });
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33633
Value w1213(const Call& c) { (void)c;   const Value S37_13524 = c.fn->held_()[0];   
return ({ const Value t18765 = get(get(S37_13524, NM(937), SITE(12135)), NM(784), SITE(12136)); truthy(t18765) ? t18765 : Value(less(get(get(S37_13524, NM(937), SITE(12137)), NM(945), SITE(12138)), Value(0.4), 1)); });
}
// function 33787
Value w1235(const Call& c) { (void)c;   const Value b_13571 = c.fn->held_()[0]; const Value S37_13565 = c.fn->held_()[1];  Value q2_13575 = c[0]; Value i_13576 = c[1]; 
return ({ const Value t19083 = q2_13575; ({ const Value t19084[] = {({ Value t19085 = add(get(b_13571, NM(7), SITE(12360)), Value(0.7)); add(t19085, Value((num(i_13576) * 0.8))); }), get(S37_13565, NM(108), SITE(12361))}; invoke(t19083, NM(916), SITE(12362), t19084, uint32_t(2)); }); });
}
// function 34392
static Sleeper g1305(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13769 = c[0]; 
Value a2_13770 = ({ const Value t20255 = S37_13769; ({ const Value t20256[] = {TX(886), TX(12)}; invoke(t20255, NM(918), SITE(13089), t20256, uint32_t(2)); }); }); Value b_13771 = ({ const Value t20257 = S37_13769; ({ const Value t20258[] = {TX(672), TX(12)}; invoke(t20257, NM(918), SITE(13090), t20258, uint32_t(2)); }); });
(void)({ const double t20259 = 0.0; set(b_13771, NM(644), Value(t20259), SITE(13091)); t20259; });
(void)({ const double t20260 = 0.0; set(b_13771, NM(663), Value(t20260), SITE(13092)); t20260; });
(void)(co_await Each{({ const Value t20261 = S37_13769; ({ const Value t20262[] = {({ const Value t20263 = a2_13770; ({ const Value t20264[] = {Value((num(get(S37_13769, NM(7), SITE(13093))) - 0.7)), get(S37_13769, NM(108), SITE(13094))}; invoke(t20263, NM(916), SITE(13095), t20264, uint32_t(2)); }); }), ({ const Value t20265 = b_13771; ({ const Value t20266[] = {get(S37_13769, NM(7), SITE(13096)), get(S37_13769, NM(108), SITE(13097))}; invoke(t20265, NM(916), SITE(13098), t20266, uint32_t(2)); }); })}; invoke(t20261, NM(270), SITE(13099), t20262, uint32_t(2)); }); })});
Value c2_13772 = ({ const Value t20267 = S37_13769; ({ const Value t20268[] = {TX(1044), get(S37_13769, NM(7), SITE(13100)), add(get(S37_13769, NM(108), SITE(13101)), Value(0.03))}; invoke(t20267, NM(925), SITE(13102), t20268, uint32_t(3)); }); });
(void)({ const double t20269 = 1.0; set(b_13771, NM(114), Value(t20269), SITE(13103)); t20269; });
(void)({ const Value t20271 = ({ const Value t20270 = TX(866); set(b_13771, NM(113), t20270, SITE(13104)); t20270; }); set(b_13771, NM(458), t20271, SITE(13105)); t20271; });
(void)({ const Value t20272 = TX(1232); set(b_13771, NM(651), t20272, SITE(13106)); t20272; });
{ double i_13773 = 0.0;
for (; (i_13773 < 5.0); (i_13773 = (i_13773 + 1.0))) {
{
(void)({ const Value t20274 = S37_13769; ({ const Value t20275[] = {TX(1233), Value((-26.0)), a2_13770}; invoke(t20274, NM(900), SITE(13107), t20275, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20276 = a2_13770; ({ const Value t20277[] = {TX(692), ({ const Value t20278 = S37_13769; ({ const Value t20279[] = {Value(4.0), Value(7.0)}; invoke(t20278, NM(115), SITE(13108), t20279, uint32_t(2)); }); }), made(SHAPE(183), {Value(1.0)})}; invoke(t20276, NM(920), SITE(13109), t20277, uint32_t(3)); }); })});
if ((i_13773 == 3.0)) {
{
(void)(co_await Each{({ const Value t20280 = a2_13770; ({ const Value t20281[] = {TX(926), Value(1.6)}; invoke(t20280, NM(920), SITE(13110), t20281, uint32_t(2)); }); })});
(void)({ const double t20282 = 1.0; set(b_13771, NM(663), Value(t20282), SITE(13111)); t20282; });
}
}
}
} }
(void)({ const double t20283 = 0.0; set(b_13771, NM(458), Value(t20283), SITE(13112)); t20283; });
(void)({ const Value t20284 = TX(61); set(b_13771, NM(113), t20284, SITE(13113)); t20284; });
(void)({ const bool t20285 = true; set(c2_13772, NM(926), Value(t20285), SITE(13114)); t20285; });
(void)(co_await Each{({ const Value t20286 = b_13771; ({ const Value t20287[] = {TX(988), Value(3.0)}; invoke(t20286, NM(920), SITE(13115), t20287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20288 = S37_13769; ({ const Value t20289[] = {({ const Value t20290 = a2_13770; ({ const Value t20291[] = {TX(792), Value(2.0)}; invoke(t20290, NM(920), SITE(13116), t20291, uint32_t(2)); }); }), ({ const Value t20292 = b_13771; ({ const Value t20293[] = {TX(926), Value(2.0)}; invoke(t20292, NM(920), SITE(13117), t20293, uint32_t(2)); }); })}; invoke(t20288, NM(270), SITE(13118), t20289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20294 = S37_13769; ({ const Value t20295[] = {({ const Value t20296 = a2_13770; ({ const Value t20297[] = {Value((-1.0))}; invoke(t20296, NM(922), SITE(13119), t20297, uint32_t(1)); }); }), ({ const Value t20298 = b_13771; ({ const Value t20299[] = {Value((-1.0))}; invoke(t20298, NM(922), SITE(13120), t20299, uint32_t(1)); }); })}; invoke(t20294, NM(270), SITE(13121), t20295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34771
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13904 = c[0]; 
Value a2_13905 = ({ const Value t21050 = S37_13904; ({ const Value t21051[] = {({ const Value t21052 = S37_13904; ({ const Value t21053[] = {TX(672), TX(886), TX(679), TX(718)}; invoke(t21052, NM(917), SITE(13604), t21053, uint32_t(4)); }); }), ({ const Value t21054 = S37_13904; ({ const Value t21055[] = {TX(12), TX(9)}; invoke(t21054, NM(917), SITE(13605), t21055, uint32_t(2)); }); })}; invoke(t21050, NM(918), SITE(13606), t21051, uint32_t(2)); }); }); Value k_13906 = (truthy(({ const Value t21058 = S37_13904; ({ const Value t21059[] = {Value(0.4)}; invoke(t21058, NM(221), SITE(13608), t21059, uint32_t(1)); }); })) ? ({ const Value t21056 = S37_13904; ({ const Value t21057[] = {TX(944), TX(12)}; invoke(t21056, NM(918), SITE(13607), t21057, uint32_t(2)); }); }) : null);
(void)({ const Value t21060 = ({ 0.0; undefined; }); set(a2_13905, NM(57), t21060, SITE(13609)); t21060; });
if (truthy(k_13906)) {
{
(void)({ const Value t21061 = ({ 0.0; undefined; }); set(k_13906, NM(57), t21061, SITE(13610)); t21061; });
(void)({ const Value t21062 = S37_13904; ({ const Value t21063[] = {({ const Value t21064 = k_13906; ({ const Value t21065[] = {add(get(G.WC_1083, NM(96), SITE(13611)), Value(2.2)), Value(23.9), G.slow2_1119}; invoke(t21064, NM(916), SITE(13612), t21065, uint32_t(3)); }); })}; invoke(t21062, NM(317), SITE(13613), t21063, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21066 = a2_13905; ({ const Value t21067[] = {add(get(G.WC_1083, NM(96), SITE(13614)), Value(1.25)), Value(24.2), G.slow2_1119}; invoke(t21066, NM(916), SITE(13615), t21067, uint32_t(3)); }); })});
(void)({ const double t21068 = (-1.0); set(a2_13905, NM(114), Value(t21068), SITE(13616)); t21068; });
(void)(co_await Each{({ const Value t21069 = a2_13905; ({ const Value t21070[] = {TX(180), Value(2.0)}; invoke(t21069, NM(920), SITE(13617), t21070, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21071 = a2_13905; ({ const Value t21072[] = {TX(919), ({ const Value t21073 = S37_13904; ({ const Value t21074[] = {Value(6.0), Value(10.0)}; invoke(t21073, NM(115), SITE(13618), t21074, uint32_t(2)); }); })}; invoke(t21071, NM(920), SITE(13619), t21072, uint32_t(2)); }); })});
(void)({ const Value t21075 = S37_13904; ({ const Value t21076[] = {TX(1130), Value((-22.0)), a2_13905}; invoke(t21075, NM(900), SITE(13620), t21076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21077 = a2_13905; ({ const Value t21078[] = {TX(816), Value(1.4)}; invoke(t21077, NM(920), SITE(13621), t21078, uint32_t(2)); }); })});
if (truthy(k_13906)) {
{
(void)(co_await Each{({ const Value t21079 = k_13906; ({ const Value t21080[] = {add(get(G.WC_1083, NM(96), SITE(13622)), Value(1.6)), Value(24.1), G.slow2_1119}; invoke(t21079, NM(916), SITE(13623), t21080, uint32_t(3)); }); })});
(void)({ const double t21081 = (-1.0); set(k_13906, NM(114), Value(t21081), SITE(13624)); t21081; });
(void)(co_await Each{({ const Value t21082 = S37_13904; ({ const Value t21083[] = {({ const Value t21084 = a2_13905; ({ const Value t21085[] = {TX(788), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21084, NM(920), SITE(13625), t21085, uint32_t(3)); }); }), ({ const Value t21086 = k_13906; ({ const Value t21087[] = {TX(60), Value(5.0)}; invoke(t21086, NM(920), SITE(13626), t21087, uint32_t(2)); }); })}; invoke(t21082, NM(270), SITE(13627), t21083, uint32_t(2)); }); })});
(void)({ const Value t21088 = S37_13904; ({ const Value t21089[] = {TX(1130), Value((-22.0)), k_13906}; invoke(t21088, NM(900), SITE(13628), t21089, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21090 = k_13906; ({ const Value t21091[] = {TX(950), Value(1.4)}; invoke(t21090, NM(920), SITE(13629), t21091, uint32_t(2)); }); })});
(void)({ const Value t21092 = S37_13904; ({ const Value t21093[] = {({ const Value t21094 = k_13906; ({ const Value t21095[] = {Value(1.0), G.slow2_1119}; invoke(t21094, NM(922), SITE(13630), t21095, uint32_t(2)); }); })}; invoke(t21092, NM(317), SITE(13631), t21093, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21096 = a2_13905; ({ const Value t21097[] = {Value(1.0), G.slow2_1119}; invoke(t21096, NM(922), SITE(13632), t21097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36481
static Sleeper g1417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_14150 = c.fn->held_()[0]; const Value a2_14147 = c.fn->held_()[1]; const Value b_14148 = c.fn->held_()[2];  
while (!truthy(get(g_14150, NM(926), SITE(14603)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22614 = (num(({ Value t22613 = get(a2_14147, NM(7), SITE(14604)); add(t22613, get(b_14148, NM(7), SITE(14605))); })) / 2.0); set(g_14150, NM(7), Value(t22614), SITE(14606)); t22614; });
(void)({ const bool t22615 = false; set(g_14150, NM(950), Value(t22615), SITE(14607)); t22615; });
}
}
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36641
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14201 = c[0]; 
Value g_14202 = ({ const Value t22923 = S37_14201; ({ const Value t22924[] = {TX(671), TX(12)}; invoke(t22923, NM(918), SITE(14819), t22924, uint32_t(2)); }); }); Value l_14203 = ({ const Value t22925[] = {S37_14201, listed({TX(672), TX(886), TX(39), TX(718), TX(912)}), Value(4.0)}; call(G.group4_1136, undefined, t22925, uint32_t(3)); });
(void)({ const Value t22926 = TX(934); set(g_14202, NM(57), t22926, SITE(14820)); t22926; });
(void)({ const Value t22927 = l_14203; ({ const Value t22928[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t22927, NM(21), SITE(14821), t22928, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22929 = S37_14201; ({ Arr* t22930 = array(2); t22930->push(({ const Value t22931 = g_14202; ({ const Value t22932[] = {add(get(S37_14201, NM(7), SITE(14822)), Value(2.4)), get(S37_14201, NM(108), SITE(14823))}; invoke(t22931, NM(916), SITE(14824), t22932, uint32_t(2)); }); })); spread(t22930, ({ const Value t22933 = l_14203; ({ const Value t22934[] = {Value(function(w1440, "", 2, {S37_14201}, 2))}; invoke(t22933, NM(16), SITE(14825), t22934, uint32_t(1)); }); })); const Value t22930r = invoke(t22929, NM(270), SITE(14826), t22930->a, uint32_t(t22930->n)); keep(t22930); t22930r; }); })});
(void)({ const double t22935 = (-1.0); set(g_14202, NM(114), Value(t22935), SITE(14827)); t22935; });
(void)(co_await Each{({ const Value t22936 = S37_14201; ({ Arr* t22937 = array(2); t22937->push(({ const Value t22938 = g_14202; ({ const Value t22939[] = {TX(790), Value(3.0)}; invoke(t22938, NM(920), SITE(14828), t22939, uint32_t(2)); }); })); spread(t22937, ({ const Value t22940 = l_14203; ({ const Value t22941[] = {Value(function(w1441, "", 1, {}, 2))}; invoke(t22940, NM(16), SITE(14829), t22941, uint32_t(1)); }); })); const Value t22937r = invoke(t22936, NM(270), SITE(14830), t22937->a, uint32_t(t22937->n)); keep(t22937); t22937r; }); })});
(void)(co_await Each{({ const Value t22942 = S37_14201; ({ Arr* t22943 = array(2); t22943->push(({ const Value t22944 = g_14202; ({ const Value t22945[] = {TX(58), Value(7.0)}; invoke(t22944, NM(920), SITE(14831), t22945, uint32_t(2)); }); })); spread(t22943, ({ const Value t22946 = l_14203; ({ const Value t22947[] = {Value(function(w1442, "", 2, {}, 2))}; invoke(t22946, NM(16), SITE(14832), t22947, uint32_t(1)); }); })); const Value t22943r = invoke(t22942, NM(270), SITE(14833), t22943->a, uint32_t(t22943->n)); keep(t22943); t22943r; }); })});
(void)(co_await Each{({ const Value t22948 = S37_14201; ({ Arr* t22949 = array(2); t22949->push(({ const Value t22950 = g_14202; ({ const Value t22951[] = {TX(470), Value(3.0)}; invoke(t22950, NM(920), SITE(14834), t22951, uint32_t(2)); }); })); spread(t22949, ({ const Value t22952 = l_14203; ({ const Value t22953[] = {Value(function(w1443, "", 1, {S37_14201}, 2))}; invoke(t22952, NM(16), SITE(14835), t22953, uint32_t(1)); }); })); const Value t22949r = invoke(t22948, NM(270), SITE(14836), t22949->a, uint32_t(t22949->n)); keep(t22949); t22949r; }); })});
(void)(co_await Each{({ const Value t22954 = S37_14201; ({ Arr* t22955 = array(2); t22955->push(({ const Value t22956 = g_14202; ({ const Value t22957[] = {Value(1.0)}; invoke(t22956, NM(922), SITE(14837), t22957, uint32_t(1)); }); })); spread(t22955, ({ const Value t22958 = l_14203; ({ const Value t22959[] = {Value(function(w1444, "", 1, {}, 2))}; invoke(t22958, NM(16), SITE(14838), t22959, uint32_t(1)); }); })); const Value t22955r = invoke(t22954, NM(270), SITE(14839), t22955->a, uint32_t(t22955->n)); keep(t22955); t22955r; }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 36766
Value f1462(Value a2_14249) { Globals& G = *now_; 
if (truthy(get(a2_14249, NM(934), SITE(14970)))) {
return ({ const Value t23164 = ({ Value t23163 = G.THING_1149; element(t23163, get(a2_14249, NM(934), SITE(14971))); }); truthy(t23164) ? t23164 : null; });
}
Value k_14250 = ({ const Value t23165 = get(a2_14249, NM(135), SITE(14972)); truthy(t23165) ? t23165 : Value(1.0); });
if (truthy(get(a2_14249, NM(944), SITE(14973)))) {
{
Value B12_14251 = ({ Value t23166 = G.BEASTS_950; element(t23166, get(a2_14249, NM(944), SITE(14974))); }); double h4_14252 = (truthy(B12_14251) ? (num(({ const Value t23168 = get(B12_14251, NM(299), SITE(14975)); truthy(t23168) ? t23168 : ({ const Value t23167[] = {Value(0.2), Value((num(get(B12_14251, NM(428), SITE(14976))) * 0.62))}; call(G.max7_1144, undefined, t23167, uint32_t(2)); }); })) * num(k_14250)) : 0.3);
return listed({Value(h4_14252), ({ const Value t23169[] = {Value(0.1), Value((h4_14252 * 0.3))}; call(G.max7_1144, undefined, t23169, uint32_t(2)); })});
}
}
return (((equal(get(a2_14249, NM(113), SITE(14977)), TX(1216)) || equal(get(a2_14249, NM(458), SITE(14978)), TX(1216))) || equal(get(a2_14249, NM(113), SITE(14979)), TX(629))) ? listed({Value((0.6 * num(k_14250))), Value(0.2)}) : listed({Value((0.22 * num(k_14250))), Value(0.16)}));
}
// function 36800
Value w1466(const Call& c) { (void)c;   const Value P14_14253 = c.fn->held_()[0]; const Value l_14255 = c.fn->held_()[1];  Value x_14269 = c[0]; Value q2_14270 = c[1]; 
if (less(f1465(add(Value(50.0), q2_14270), P14_14253), Value(0.16), 3)) {
(void)({ Value t23194 = add(x_14269, Value((1.6 * (num(f1465(add(Value(80.0), q2_14270), P14_14253)) - 0.5)))); f1464(TX(256), t23194, Value((27.2 - (1.2 * num(f1465(add(Value(90.0), q2_14270), P14_14253))))), 0.22, 0.2, undefined, l_14255); });
}
return undefined;
}
// function 38047
Value w1486(const Call& c) { (void)c;   const Value K_14411 = c.fn->held_()[0];  Value a2_14415 = c[0]; 
return ({ const Value t23445 = K_14411; ({ const Value t23446[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_14415}; invoke(t23445, NM(233), SITE(15180), t23446, uint32_t(2)); }); });
}
// spline 44104
Value f1568(Value p_15136, Value q2_15137, Value ring6_15138) { Globals& G = *now_; 
double n3_15139 = (num(lengthOf(q2_15137, SITE(16471))) - 1.0); Value h4_15140 = Value(array());
{ double i_15141 = 0.0;
for (; (i_15141 < n3_15139); (i_15141 = (i_15141 + 1.0))) {
(void)({ const Value t25133 = h4_15140; ({ const Value t25134[] = {Value(({ const double t25138 = Jpow(({ double t25137 = ({ Value t25135 = get(element(q2_15137, (i_15141 + 1.0)), NM(7), SITE(16472)); (num(t25135) - num(get(element(q2_15137, i_15141), NM(7), SITE(16473)))); }); Jhypot(t25137, ({ Value t25136 = get(element(q2_15137, (i_15141 + 1.0)), NM(8), SITE(16474)); (num(t25136) - num(get(element(q2_15137, i_15141), NM(8), SITE(16475)))); })); }), 0.7); truthy(t25138) ? t25138 : 0.000001; }))}; invoke(t25133, NM(2), SITE(16476), t25134, uint32_t(1)); }); });
} }
if (truthy(ring6_15138)) {
{
double k_15142 = Jmin(3.0, n3_15139); Value a2_15143 = Value(array());
{ double i_15144 = (-k_15142);
for (; (i_15144 <= (n3_15139 + k_15142)); (i_15144 = (i_15144 + 1.0))) {
(void)({ const Value t25140 = a2_15143; ({ const Value t25141[] = {element(q2_15137, Jmod((i_15144 + (n3_15139 * 4.0)), n3_15139))}; invoke(t25140, NM(2), SITE(16477), t25141, uint32_t(1)); }); });
} }
(void)({ const Value t25142 = G.spline_6109; ({ const Value t25143[] = {p_15136, a2_15143, Value(k_15142), Value((n3_15139 + k_15142))}; invoke(t25142, NM(371), SITE(16478), t25143, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t25144 = G.spline_6109; ({ const Value t25145[] = {p_15136, q2_15137, Value(0.0), Value(n3_15139), h4_15140}; invoke(t25144, NM(371), SITE(16479), t25145, uint32_t(5)); }); });
return undefined;
}
Value w1568(const Call& c) { (void)c;  return Value(f1568(c[0], c[1], c[2])); }
// dots2 45628
Value f1683(double n3_15877, double R3_15878, double h4_15879, Value c2_15880, double off3_15881, Value ctx_15556, Value tone3_15574, Value base10_15584, Value blur3_15868) { Globals& G = *now_; if (missing(off3_15881)) off3_15881 = 0.0; 
(void)({ const Value t27186 = ctx_15556; invoke(t27186, NM(159), SITE(18021), nullptr, uint32_t(0)); });
{ double k2_15882 = 0.0;
for (; (k2_15882 < n3_15877); (k2_15882 = (k2_15882 + 1.0))) {
{
double t_15883 = (({ double t27188 = (k2_15882 + off3_15881); (t27188 * G.TAU22_1284); }) / n3_15877);
(void)({ const Value t27189 = ctx_15556; ({ const Value t27190[] = {Value(((R3_15878 * std::cos(t_15883)) + h4_15879)), Value((R3_15878 * std::sin(t_15883)))}; invoke(t27189, NM(166), SITE(18022), t27190, uint32_t(2)); }); });
(void)({ const Value t27191 = ctx_15556; ({ const Value t27192[] = {Value((R3_15878 * std::cos(t_15883))), Value((R3_15878 * std::sin(t_15883))), Value(h4_15879), Value(0.0), Value(G.TAU22_1284)}; invoke(t27191, NM(175), SITE(18023), t27192, uint32_t(5)); }); });
}
} }
(void)({ const Value t27194 = ({ const Value t27193[] = {c2_15880}; call(tone3_15574, undefined, t27193, uint32_t(1)); }); set(ctx_15556, NM(25), t27194, SITE(18024)); t27194; });
(void)({ const double t27195 = (num(base10_15584) * (1.0 - (num(blur3_15868) * 0.8))); set(ctx_15556, NM(45), Value(t27195), SITE(18025)); t27195; });
(void)({ const Value t27196 = ctx_15556; invoke(t27196, NM(161), SITE(18026), nullptr, uint32_t(0)); });
(void)({ const Value t27197 = base10_15584; set(ctx_15556, NM(45), t27197, SITE(18027)); t27197; });
return undefined;
}
// f3 47323
Value w1710(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16243 = c.fn->held_()[0]; const double W8_16233 = num(c.fn->held_()[1]); const double e_16244 = num(c.fn->held_()[2]);  Value x_16245 = c[0]; Value y_16246 = c[1]; Value o_16247 = c[2]; 
(void)({ const Value t27917[] = {x_16245, y_16246, o_16247}; call(q2_16243, undefined, t27917, uint32_t(3)); });
(void)(G.A_1378 = Value(({ Value t27921 = G.A_1378; (num(t27921) * ({ Value t27920 = ({ const Value t27918[] = {Value(Jmin(num(x_16245), (W8_16233 - num(x_16245)))), Value(0.0), Value(e_16244)}; call(G.ease_223, undefined, t27918, uint32_t(3)); }); (num(t27920) * (1.0 - num(({ const Value t27919[] = {y_16246, Value(0.95), Value(0.998)}; call(G.ease_223, undefined, t27919, uint32_t(3)); })))); })); })));
return undefined;
}
// function 51984
Value w1781(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_17061 = c.fn->held_()[0];  Value p2_17080 = c[0]; 
return ({ const Value t29473[] = {p2_17080, Value(0.05), Value(less(hot3_17061, Value(0.7), 1))}; call(G.spud_1567, undefined, t29473, uint32_t(3)); });
}
// function 51986
Value w1783(const Call& c) { (void)c;     Value p2_17082 = c[0]; 
return ({ const Value t29475 = p2_17082; ({ const Value t29476[] = {TX(1683), Value(0.0), TX(1684), Value(0.012)}; invoke(t29475, NM(217), SITE(19223), t29476, uint32_t(4)); }); });
}
// e0 53078
double f1861(Value X_17678, Value world_17654, Value noise3_17663, Value sd_17667, Value calm2_17673) { Globals& G = *now_; 
return ({ double t30598 = ({ double t30596 = (num(({ const Value t30592[] = {({ const Value t30593 = world_17654; ({ const Value t30594[] = {X_17678}; invoke(t30593, NM(116), SITE(19898), t30594, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30592, uint32_t(1)); })) - 0.25); (t30596 - (0.55 * num(({ const Value t30595[] = {sd_17667, Value(1741.0), Value((num(X_17678) / 7.0))}; call(noise3_17663, undefined, t30595, uint32_t(3)); })))); }); (t30598 - ((0.3 * num(({ const Value t30597[] = {sd_17667, Value(1742.0), Value((num(X_17678) / 1.9))}; call(noise3_17663, undefined, t30597, uint32_t(3)); }))) * num(calm2_17673))); });
}
Value w1861(const Call& c) { (void)c; const Value world_17654 = c.fn->held_()[0]; const Value noise3_17663 = c.fn->held_()[1]; const Value sd_17667 = c.fn->held_()[2]; const Value calm2_17673 = c.fn->held_()[3]; return Value(f1861(c[0], world_17654, noise3_17663, sd_17667, calm2_17673)); }
// function 53249
Value w1912(const Call& c) { (void)c;   const Value z0_17866 = c.fn->held_()[0]; const Value Q2_17726 = c.fn->held_()[1]; const Value c2_17714 = c.fn->held_()[2]; const Value PX_17715 = c.fn->held_()[3]; const Value X02_17728 = c.fn->held_()[4]; const Value dX_17730 = c.fn->held_()[5]; const Value PY_17716 = c.fn->held_()[6]; const Value P14_17731 = c.fn->held_()[7]; const double a2_17868 = num(c.fn->held_()[8]);  Value i_17872 = c[0]; Value n3_17873 = c[1]; 
Value z_17874 = ({ const Value t30828[] = {element(Q2_17726, i_17872)}; call(z0_17866, undefined, t30828, uint32_t(1)); });
(void)({ const Value t30829 = c2_17714; const Value t30830 = element(t30829, (truthy(n3_17873) ? TX(102) : TX(103))); ({ const Value t30831[] = {({ const Value t30832[] = {add(X02_17728, Value((num(i_17872) * num(dX_17730)))), z_17874}; call(PX_17715, undefined, t30832, uint32_t(2)); }), ({ const Value t30833[] = {add(element(P14_17731, i_17872), Value(a2_17868)), z_17874}; call(PY_17716, undefined, t30833, uint32_t(2)); })}; call(t30830, t30829, t30831, uint32_t(2)); }); });
return undefined;
}
// halo2 54265
Value f1964(Value K_18482, Value x_18483, double y_18484, double r_18485, Value col_18486, double a2_18487) { 
(void)(a2_18487 = ({ double t31947 = a2_18487; (t31947 * num(get(K_18482, NM(998), SITE(20530)))); }));
if (((a2_18487 < 0.012) || (r_18485 < 2.0))) {
return undefined;
}
const Value t31948 = K_18482; needObject(t31948); Value c2_18488 = get(t31948, NM(128), SITE(20531)); Value css12_18489 = get(t31948, NM(233), SITE(20532)); Value g_18490 = ({ const Value t31949 = c2_18488; ({ const Value t31950[] = {x_18483, Value(y_18484), Value(0.0), x_18483, Value(y_18484), Value(r_18485)}; invoke(t31949, NM(42), SITE(20533), t31950, uint32_t(6)); }); });
(void)({ const Value t31951 = g_18490; ({ const Value t31952[] = {Value(0.0), ({ const Value t31953[] = {col_18486, Value(a2_18487)}; call(css12_18489, undefined, t31953, uint32_t(2)); })}; invoke(t31951, NM(43), SITE(20534), t31952, uint32_t(2)); }); });
(void)({ const Value t31954 = g_18490; ({ const Value t31955[] = {Value(0.16), ({ const Value t31956[] = {col_18486, Value((a2_18487 * 0.52))}; call(css12_18489, undefined, t31956, uint32_t(2)); })}; invoke(t31954, NM(43), SITE(20535), t31955, uint32_t(2)); }); });
(void)({ const Value t31957 = g_18490; ({ const Value t31958[] = {Value(0.45), ({ const Value t31959[] = {col_18486, Value((a2_18487 * 0.16))}; call(css12_18489, undefined, t31959, uint32_t(2)); })}; invoke(t31957, NM(43), SITE(20536), t31958, uint32_t(2)); }); });
(void)({ const Value t31960 = g_18490; ({ const Value t31961[] = {Value(1.0), ({ const Value t31962[] = {col_18486, Value(0.0)}; call(css12_18489, undefined, t31962, uint32_t(2)); })}; invoke(t31960, NM(43), SITE(20537), t31961, uint32_t(2)); }); });
(void)({ const Value t31963 = g_18490; set(c2_18488, NM(25), t31963, SITE(20538)); t31963; });
(void)({ const Value t31964 = c2_18488; ({ const Value t31965[] = {Value((num(x_18483) - r_18485)), Value((y_18484 - r_18485)), Value((r_18485 * 2.0)), Value((r_18485 * 2.0))}; invoke(t31964, NM(44), SITE(20539), t31965, uint32_t(4)); }); });
return undefined;
}
// rainbow 55381
Value f1985(Value turn6_18931, Box* sky2_18605, Box* here3_18594, Box* L3_18623, Box* sunEl_18606, Value world_18568, Box* s2_18589, Value st4_18569, Box* f3_18587, Box* c2_18566) { Globals& G = *now_; 
Value el2_18932 = get(get(sky2_18605->v, NM(262), SITE(21758)), NM(324), SITE(21759)); double a2_18933 = ({ double t33668 = ({ double t33664 = ({ double t33662 = ({ double t33660 = ({ double t33658 = (1.3 * num(get(here3_18594->v, NM(488), SITE(21760)))); (t33658 * (1.0 - (0.93 * num(({ const Value t33657[] = {get(L3_18623->v, NM(1145), SITE(21761)), Value(0.08), Value(0.5)}; call(G.ease_223, undefined, t33657, uint32_t(3)); }))))); }); (t33660 * (1.0 - num(({ const Value t33659[] = {get(here3_18594->v, NM(103), SITE(21762)), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t33659, uint32_t(3)); })))); }); (t33662 * num(({ const Value t33661[] = {sunEl_18606->v, Value(1.0), Value(5.0)}; call(G.ease_223, undefined, t33661, uint32_t(3)); }))); }); (t33664 * (1.0 - num(({ const Value t33663[] = {sunEl_18606->v, Value(36.0), Value(41.0)}; call(G.ease_223, undefined, t33663, uint32_t(3)); })))); }); (t33668 * num(({ const Value t33665[] = {({ const Value t33666[] = {get(world_18568, NM(106), SITE(21763)), Value(880.0), Value(({ double t33667 = (num(s2_18589->v) / 60000.0); (t33667 + (num(get(st4_18569, NM(122), SITE(21764))) * 0.1)); }))}; call(G.noise_225, undefined, t33666, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_223, undefined, t33665, uint32_t(3)); }))); });
if ((a2_18933 < 0.03)) {
return undefined;
}
Value az_18934 = add(get(get(sky2_18605->v, NM(262), SITE(21765)), NM(327), SITE(21766)), Value(M_PI)); Value band5_18935 = listed({listed({Value(42.4), TX(1767)}), listed({Value(41.9), TX(1768)}), listed({Value(41.4), TX(1769)}), listed({Value(40.9), TX(1770)}), listed({Value(40.4), TX(1771)}), listed({Value(39.9), TX(1772)})});
double N8_18936 = 24.0;
(void)({ Value t33670 = c2_18566->v; ({ const double t33669 = Jmax(1.0, ((((num(f3_18587->v) * G.RAD7_1689) * 2.5) / N8_18936) * 1.9)); set(t33670, NM(162), Value(t33669), SITE(21767)); t33669; }); });
{ double n3_18943 = 0.0;
for (; (n3_18943 <= N8_18936); (n3_18943 = (n3_18943 + 1.0))) {
{
const Value t33672 = listOf(f1986(n3_18943, N8_18936, band5_18935)); Value r_18944 = element(t33672, 0.0); Value q2_18945 = element(t33672, 1.0); Value dim12_18946 = element(t33672, 2.0);
(void)({ const Value t33673 = c2_18566->v; invoke(t33673, NM(159), SITE(21768), nullptr, uint32_t(0)); });
bool pen7_18947 = false;
{ double i_18948 = 0.0;
for (; (i_18948 <= 40.0); (i_18948 = (i_18948 + 1.0))) {
{
double t_18949 = ((-1.6) + ((3.2 * i_18948) / 40.0)); double R3_18950 = (num(r_18944) * G.RAD7_1689); double e_18951 = std::asin(num(({ const Value t33675[] = {Value((((-std::sin(num(el2_18932))) * std::cos(R3_18950)) + ((std::cos(num(el2_18932)) * std::sin(R3_18950)) * std::cos(t_18949)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t33675, uint32_t(3)); }))); double da_18952 = std::atan2((std::sin(R3_18950) * std::sin(t_18949)), ((std::cos(R3_18950) * std::cos(num(el2_18932))) + ((std::sin(R3_18950) * std::sin(num(el2_18932))) * std::cos(t_18949)))); Value p_18953 = ((e_18951 > (-0.01)) ? ({ const Value t33676[] = {add(az_18934, Value(da_18952)), Value(e_18951)}; call(turn6_18931, undefined, t33676, uint32_t(2)); }) : null);
if (!truthy(p_18953)) {
{
(void)(pen7_18947 = false);
continue;
}
}
if (pen7_18947) { (void)({ const Value t33677 = c2_18566->v; ({ const Value t33678[] = {element(p_18953, 0.0), element(p_18953, 1.0)}; invoke(t33677, NM(165), SITE(21769), t33678, uint32_t(2)); }); });
 } else { (void)({ const Value t33679 = c2_18566->v; ({ const Value t33680[] = {element(p_18953, 0.0), element(p_18953, 1.0)}; invoke(t33679, NM(166), SITE(21770), t33680, uint32_t(2)); }); });
 }
(void)(pen7_18947 = true);
}
} }
(void)({ Value t33683 = c2_18566->v; ({ const Value t33682 = ({ const Value t33681[] = {q2_18945, Value(((0.22 * a2_18933) * num(dim12_18946)))}; call(G.css2_1625, undefined, t33681, uint32_t(2)); }); set(t33683, NM(158), t33682, SITE(21771)); t33682; }); });
(void)({ const Value t33684 = c2_18566->v; invoke(t33684, NM(163), SITE(21772), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// herd 57432
Value f2104(Value q2_19890, Value name_19891, Value more7_19892, Box* L3_18623, Box* c2_18566, Box* WX_18624, Box* here3_18594, Box* time_18581, Box* s2_18589, Box* v_18576, Box* land_18584, Box* animal_18772, Box* lampK_18633, Box* glare_18640, Box* PX_18602, Box* PY_18603, Box* f3_18587, Box* dz_18579, Box* note2_18670, Value box10_18567, Box* right_18601, Value world_18568, Box* tone3_18665, Box* airy2_18663, Box* line8_18661, Box* carX_18597, Box* yh_18599, Box* H0_18596, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* white2_18617, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; if (missing(more7_19892)) more7_19892 = Value(object()); 
const Value t36379 = q2_19890; needObject(t36379); Value r_19893 = get(t36379, NM(126), SITE(23332)); Value z_19894 = get(t36379, NM(108), SITE(23333)); double up__19895 = ((equal(name_19891, TX(1820)) || equal(name_19891, TX(1821))) ? 1.0 : (1.0 - num(({ const Value t36380[] = {get(L3_18623->v, NM(352), SITE(23334)), ({ const Value t36381[] = {Value(12.0)}; call(r_19893, undefined, t36381, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1661, undefined, t36380, uint32_t(5)); }))));
if ((up__19895 <= 0.0)) {
return undefined;
}
(void)({ const double t36382 = up__19895; set(c2_18566->v, NM(45), Value(t36382), SITE(23335)); t36382; });
Value k2_19896 = ({ const Value t36383 = element(G.HERD_1740, name_19891); truthy(t36383) ? t36383 : name_19891; }); bool few_19897 = (((equal(name_19891, TX(1820)) || equal(name_19891, TX(1822))) || equal(name_19891, TX(479))) || equal(name_19891, TX(1821))); Value n3_19898 = ({ const Value t36388 = get(more7_19892, NM(115), SITE(23336)); truthy(t36388) ? t36388 : Value((few_19897 ? double(i32((2.0 + (num(({ const Value t36384[] = {Value(1.0)}; call(r_19893, undefined, t36384, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_19891, TX(977)) ? double(i32((1.0 + (num(({ const Value t36385[] = {Value(1.0)}; call(r_19893, undefined, t36385, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_19891, TX(1823)) ? double(i32((5.0 + (num(({ const Value t36386[] = {Value(1.0)}; call(r_19893, undefined, t36386, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t36387[] = {Value(1.0)}; call(r_19893, undefined, t36387, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_19899 = ({ const Value t36390 = ({ const Value t36389 = get(more7_19892, NM(1442), SITE(23337)); truthy(t36389) ? t36389 : element(G.HIDE_1741, name_19891); }); truthy(t36390) ? t36390 : get(G.HIDE_1741, NM(1443), SITE(23338)); }); Value wide4_19900 = ({ const Value t36391 = get(more7_19892, NM(299), SITE(23339)); truthy(t36391) ? t36391 : Value((few_19897 ? 14.0 : (equal(name_19891, TX(1823)) ? 5.0 : ((equal(name_19891, TX(1824)) || equal(name_19891, TX(1825))) ? 9.0 : 24.0)))); }); Value one8_19901 = element(hide_19899, double(i32(({ Value t36393 = ({ const Value t36392[] = {Value(2.0)}; call(r_19893, undefined, t36392, uint32_t(1)); }); (num(t36393) * num(lengthOf(hide_19899, SITE(23340)))); })) | i32(0.0))); Value base10_19902 = get(element(G.BEASTS_950, k2_19896), NM(428), SITE(23341)); Value HD_19903 = ({ const Value t36396 = WX_18624->v; !truthy(t36396) ? t36396 : ({ const Value t36394 = WX_18624->v; ({ const Value t36395[] = {here3_18594->v}; invoke(t36394, NM(1444), SITE(23342), t36395, uint32_t(1)); }); }); });
{ Box* j_19904 = box(Value(0.0));
for (bool t36397 = false;; t36397 = true) { if (t36397) { j_19904 = box(j_19904->v); (j_19904->v = Value((num(j_19904->v) + 1.0)));
 } if (!less(j_19904->v, n3_19898, 0)) break;
{
double T5_19906 = (26.0 + (30.0 * num(f2105(4.0, j_19904, q2_19890)))); double u_19907 = Jmod(({ double t36398 = (num(time_18581->v) / T5_19906); (t36398 + (num(f2105(5.0, j_19904, q2_19890)) * 2.0)); }), 2.0); double half5_19908 = Jmod(u_19907, 1.0); Value step4_19909 = ({ const Value t36399[] = {Value(half5_19908), Value(0.78), Value(0.97)}; call(G.ease_223, undefined, t36399, uint32_t(3)); }); double D__19910 = (1.1 * Jmax(0.5, num(base10_19902))); double to_19911 = ((u_19907 < 1.0) ? 1.0 : (-1.0)); double X13_19912 = (num(({ Value t36402 = ({ Value t36401 = get(q2_19890, NM(77), SITE(23343)); add(t36401, Value(({ double t36400 = (((num(f2105(0.0, j_19904, q2_19890)) - 0.5) * 2.0) * num(wide4_19900)); (t36400 * (truthy(HD_19903) ? (1.0 - (0.74 * num(get(HD_19903, NM(147), SITE(23344))))) : 1.0)); }))); }); add(t36402, Value(((num(((u_19907 < 1.0) ? step4_19909 : Value((1.0 - num(step4_19909))))) * D__19910) * 2.0))); })) - D__19910); bool walk5_19913 = ((half5_19908 > 0.78) && (half5_19908 < 0.97)); bool wary_19914 = (((few_19897 && (std::fabs((X13_19912 - num(s2_18589->v))) < 90.0)) && less(v_18576->v, Value(8.0), 1)) || ((({ double t36404 = (num(time_18581->v) - num(({ const Value t36403 = get(land_18584->v, NM(1332), SITE(23345)); !t36403.none() ? t36403 : Value((-99.0)); }))); (t36404 > (0.3 * num(f2105(0.0, j_19904, q2_19890)))); }) && ({ double t36406 = (num(time_18581->v) - num(({ const Value t36405 = get(land_18584->v, NM(1332), SITE(23346)); !t36405.none() ? t36405 : Value((-99.0)); }))); (t36406 < (4.0 + (4.0 * num(f2105(3.0, j_19904, q2_19890))))); })) && (std::fabs((X13_19912 - num(s2_18589->v))) < 130.0))); Value col_19915 = (less(f2105(6.0, j_19904, q2_19890), Value(0.65), 0) ? one8_19901 : element(hide_19899, double(i32(({ Value t36407 = f2105(7.0, j_19904, q2_19890); (num(t36407) * num(lengthOf(hide_19899, SITE(23347)))); })) | i32(0.0))));
(void)({ Value t36421 = (truthy(({ const Value t36410 = ({ const Value t36409 = j_19904->v; !truthy(t36409) ? t36409 : Value(equal(k2_19896, TX(451))); }); !truthy(t36410) ? t36410 : Value(less(f2105(8.0, j_19904, q2_19890), Value(0.16), 0)); })) ? TX(1826) : (truthy(({ const bool t36408 = equal(k2_19896, TX(1828)); !t36408 ? Value(t36408) : j_19904->v; })) ? TX(1827) : k2_19896)); f2100(t36421, Value(X13_19912), z_19894, made(SHAPE(400), {(truthy(({ const Value t36413 = ({ const Value t36412 = HD_19903; !truthy(t36412) ? t36412 : Value(({ Value t36411 = get(HD_19903, NM(147), SITE(23349)); less(t36411, Value((0.35 + (0.3 * num(f2105(12.0, j_19904, q2_19890))))), 1); })); }); !truthy(t36413) ? t36413 : Value(!walk5_19913); })) ? get(HD_19903, NM(1445), SITE(23348)) : Value((to_19911 * ((less(f2105(1.0, j_19904, q2_19890), Value(0.5), 0) && !walk5_19913) ? (-1.0) : 1.0)))), (walk5_19913 ? Value((({ double t36414 = ((num(step4_19909) * D__19910) * 2.0); (t36414 / (num(base10_19902) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk5_19913 || wary_19914) ? 0.0 : ({ double t36418 = (truthy(HD_19903) ? (0.42 * num(get(HD_19903, NM(147), SITE(23350)))) : 0.0); Jmax(t36418, ({ double t36417 = (truthy(HD_19903) ? (1.0 - num(get(HD_19903, NM(147), SITE(23351)))) : 1.0); (t36417 * num(({ const Value t36415[] = {Value(std::sin(({ double t36416 = (num(time_18581->v) * (0.1 + (0.08 * num(f2105(9.0, j_19904, q2_19890))))); (t36416 + (num(f2105(3.0, j_19904, q2_19890)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_223, undefined, t36415, uint32_t(3)); }))); })); }))), element(col_19915, 0.0), element(col_19915, 1.0), ({ double t36419 = (num(time_18581->v) * num(add(Value(1.0), f2105(2.0, j_19904, q2_19890)))); add(Value(t36419), j_19904->v); }), ({ const Value t36420 = get(more7_19892, NM(782), SITE(23352)); !truthy(t36420) ? t36420 : Value(less(f2105(10.0, j_19904, q2_19890), Value(0.6), 0)); })}), note2_18670, c2_18566, PX_18602, box10_18567, right_18601, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, airy2_18663, time_18581, line8_18661, WX_18624, here3_18594, carX_18597, s2_18589, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
if ((equal(name_19891, TX(1820)) && ((num(lampK_18633->v) * num(glare_18640->v)) > 0.02))) {
{
const Value t36424 = listOf(listed({f2216(Value(X13_19912), z_19894, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ const Value t36422 = land_18584->v; ({ const Value t36423[] = {Value(X13_19912), z_19894}; invoke(t36422, NM(53), SITE(23353), t36423, uint32_t(2)); }); }), z_19894, yh_18599, H0_18596, f3_18587, dz_18579))})); Value x12_19917 = element(t36424, 0.0); Value y12_19918 = element(t36424, 1.0); double m3_19919 = (num(f3_18587->v) / num(add(z_19894, dz_18579->v)));
(void)({ Value t36427 = c2_18566->v; ({ const Value t36426 = ({ const Value t36425[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_18633->v)) * num(glare_18640->v)))}; call(G.css2_1625, undefined, t36425, uint32_t(2)); }); set(t36427, NM(25), t36426, SITE(23354)); t36426; }); });
(void)({ const Value t36428 = c2_18566->v; ({ const Value t36429[] = {add(x12_19917, Value((0.8 * m3_19919))), Value((num(y12_19918) - (1.5 * m3_19919))), Value(1.3), Value(1.3)}; invoke(t36428, NM(44), SITE(23355), t36429, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2104(const Call& c) { (void)c; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_18670 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_18567 = c.fn->held_()[16]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_18568 = c.fn->held_()[18]; Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18569 = c.fn->held_()[25]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2104(c[0], c[1], c[2], L3_18623, c2_18566, WX_18624, here3_18594, time_18581, s2_18589, v_18576, land_18584, animal_18772, lampK_18633, glare_18640, PX_18602, PY_18603, f3_18587, dz_18579, note2_18670, box10_18567, right_18601, world_18568, tone3_18665, airy2_18663, line8_18661, carX_18597, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)); }
// ok2 57773
bool f2118(double X_20012, Box* near13_18708, Box* blocked_18714, Value bridges_18709, Box* stop2_18712, Box* tunnels_18710, Box* stations_18711) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36662 = near13_18708->v; ({ const Value t36663[] = {Value(function(w2119, "", 1, {Value(X_20012)}, 2))}; invoke(t36662, NM(55), SITE(23487), t36663, uint32_t(1)); }); })) && !f2267(Value(X_20012), tunnels_18710, stations_18711)) && !truthy(({ const Value t36664 = bridges_18709; ({ const Value t36665[] = {Value(function(w2120, "", 1, {Value(X_20012)}, 2))}; invoke(t36664, NM(55), SITE(23488), t36665, uint32_t(1)); }); }))) && !truthy(({ const Value t36667 = stop2_18712->v; !truthy(t36667) ? t36667 : Value(({ double t36666 = std::fabs((X_20012 - num(get(stop2_18712->v, NM(77), SITE(23489))))); less(Value(t36666), add(get(G.STOP_672, NM(100), SITE(23490)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36668 = near13_18708->v; ({ const Value t36669[] = {Value(function(w2121, "", 1, {Value(X_20012)}, 2))}; invoke(t36668, NM(55), SITE(23491), t36669, uint32_t(1)); }); })));
}
// climb 58557
double f2194(double z_20476, Box* PY_18603, Value world_18568, Value X3_20470, Value H02_20471, Box* PX_18602, Value X_20468, Box* yh_18599, Box* H0_18596, Box* f3_18587, Box* dz_18579, Box* carX_18597, Box* s2_18589) { 
return ({ double t37973 = ({ double t37971 = f2217(({ const Value t37969 = world_18568; ({ const Value t37970[] = {X3_20470}; invoke(t37969, NM(40), SITE(24282), t37970, uint32_t(1)); }); }), Value(z_20476), yh_18599, H0_18596, f3_18587, dz_18579); (t37971 - f2217(H02_20471, Value(z_20476), yh_18599, H0_18596, f3_18587, dz_18579)); }); std::atan2(t37973, ({ Value t37972 = f2216(X3_20470, Value(z_20476), carX_18597, s2_18589, f3_18587, dz_18579); (num(t37972) - num(f2216(X_20468, Value(z_20476), carX_18597, s2_18589, f3_18587, dz_18579))); })); });
}
// go4 55062
Value f2250(Value K_20778, Value paint4_20775, Value mk_20776) { 
return ({ const Value t38591[] = {K_20778, ({ Value t38593; t38593 = ({ const Value t38594 = mk_20776; if (t38594.none()) goto L38592; ({ const Value t38595[] = {K_20778}; call(t38594, undefined, t38595, uint32_t(1)); }); }); L38592: t38593; })}; call(paint4_20775, undefined, t38591, uint32_t(2)); });
}
// slipNear 55508
Value f2266(double X_20875, Box* stop2_18712) { Globals& G = *now_; 
return (truthy(({ const Value t38770 = stop2_18712->v; !truthy(t38770) ? t38770 : Value(({ double t38769 = std::fabs((X_20875 - num(get(stop2_18712->v, NM(77), SITE(24714))))); less(Value(t38769), add(get(G.STOP_672, NM(100), SITE(24715)), Value(36.0)), 0); })); })) ? ({ const Value t38768[] = {Value((X_20875 - num(get(stop2_18712->v, NM(77), SITE(24713)))))}; call(G.verge_1008, undefined, t38768, uint32_t(1)); }) : Value(99.0));
}
// thing 55587
Value w2282(const Call& c) { (void)c;   Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18568 = c.fn->held_()[4]; Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_18652 = c.fn->held_()[8]; const Value line__18662 = c.fn->held_()[9]; Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_18567 = c.fn->held_()[18]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_18569 = c.fn->held_()[24]; Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__18582 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_20924 = c[0]; 
return f2065(q2_20924, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, airy2_18663, tone3_18665, L3_18623, MATS_18652, line__18662, win3_18645, c2_18566, time_18581, bot_18600, big3_18669, here3_18594, land_18584, turn5_18583, box10_18567, right_18601, hour_18641, k_18586, carX_18597, s2_18589, st4_18569, yh_18599, H0_18596, ground5_18658, gone__18582, keep4_18676, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, X02_18700, X12_18701, line8_18661, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
}
// r 62301
Value f2398(double n4_21579, Value o_21554) { Globals& G = *now_; 
return ({ const Value t39974[] = {get(o_21554, NM(106), SITE(25613)), Value(n4_21579)}; call(G.hash_224, undefined, t39974, uint32_t(2)); });
}
// footAt2 62419
Value f2410(Value i_21667, Value i0_21642, Value feet3_21658, Value Rw_21657, Value K_21639, Value n3_21640, Value z_21641) { Globals& G = *now_; 
double u_21668 = (num(add(i0_21642, i_21667)) / 32.0); double b_21669 = std::floor(u_21668);
return ({ const Value t40141[] = {f2409(b_21669, feet3_21658, Rw_21657, K_21639, n3_21640, z_21641), f2409((b_21669 + 1.0), feet3_21658, Rw_21657, K_21639, n3_21640, z_21641), Value((u_21668 - b_21669))}; call(G.mix3_221, undefined, t40141, uint32_t(3)); });
}
// ok2 62517
bool f2417(double X_21736, Value K_21699) { 
return less(({ const Value t40229 = get(K_21699, NM(119), SITE(25783)); ({ const Value t40230[] = {Value(X_21736), Value(function(w2418, "", 1, {}, 2))}; invoke(t40229, NM(302), SITE(25784), t40230, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 62584
Value w2429(const Call& c) { Globals& G = *now_; (void)c;   const double X_21805 = num(c.fn->held_()[0]);  Value q2_21806 = c[0]; Value i_21807 = c[1]; 
return Value(Jmin(num(q2_21806), num(({ const Value t40303[] = {Value(({ double t40305 = (num(get(i_21807, NM(77), SITE(25828))) - X_21805); Jmax(t40305, (X_21805 - num(({ const Value t40304 = get(i_21807, NM(75), SITE(25829)); truthy(t40304) ? t40304 : get(i_21807, NM(77), SITE(25830)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_223, undefined, t40303, uint32_t(3)); }))));
}
// Y 63670
Value w2449(const Call& c) { (void)c;   const Value P14_21890 = c.fn->held_()[0];  Value q2_21929 = c[0]; 
return ({ const Value t40748 = P14_21890; ({ const Value t40749[] = {add(q2_21929, Value(0.26))}; invoke(t40748, NM(241), SITE(26058), t40749, uint32_t(1)); }); });
}
// rounds 64073
Value f2470(Value K_22088, Value n3_22089, Value z_22090, Value i0_22091, Value N8_22092, Value x02_22093, Value dx_22094, Value SP_22095, Value Y_22096) { Globals& G = *now_; 
const Value t40962 = K_22088; needObject(t40962); Value c2_22097 = get(t40962, NM(128), SITE(26201)); Value css12_22098 = get(t40962, NM(233), SITE(26202)); Value L3_22099 = get(t40962, NM(171), SITE(26203)); Value sd_22100 = get(get(K_22088, NM(119), SITE(26204)), NM(106), SITE(26205)); Value z2_22101 = element(made(SHAPE(423), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_22090); Value G16_22102 = element(made(SHAPE(423), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_22090);
if (!truthy(z2_22101)) {
return undefined;
}
Value on13_22103 = ({ const Value t40963[] = {K_22088, TX(1901)}; call(G.share_1953, undefined, t40963, uint32_t(2)); }); double zc_22104 = (num(add(z_22090, z2_22101)) / 2.0); double m3_22105 = ({ Value t40964 = get(K_22088, NM(181), SITE(26206)); (num(t40964) / num(add(Value(zc_22104), get(K_22088, NM(285), SITE(26207))))); }); Value green4_22106 = ({ const Value t40965[] = {({ double t40966 = (num(get(get(K_22088, NM(121), SITE(26208)), NM(122), SITE(26209))) / 24.0); add(Value(t40966), get(get(K_22088, NM(119), SITE(26210)), NM(351), SITE(26211))); }), Value(90.0), Value(130.0)}; call(G.ease_223, undefined, t40965, uint32_t(3)); });
(void)({ green4_22106; undefined; });
{ Box* j_22107 = box(Value((std::floor(((num(i0_22091) * num(dx_22094)) / num(G16_22102))) - 1.0)));
for (bool t40967 = false;; t40967 = true) { if (t40967) { j_22107 = box(j_22107->v); (j_22107->v = Value((num(j_22107->v) + 1.0)));
 } if (!({ Value t40968 = j_22107->v; less(t40968, Value((std::ceil(((num(add(i0_22091, N8_22092)) * num(dx_22094)) / num(G16_22102))) + 1.0)), 2); })) break;
{
double X_22109 = (num(({ Value t40969 = add(j_22107->v, Value(0.5)); add(t40969, Value((0.3 * (num(f2471(1.0, sd_22100, j_22107, n3_22089)) - 0.5)))); })) * num(G16_22102));
if ((less(f2471(0.0, sd_22100, j_22107, n3_22089), Value(0.74), 1) || less(({ const Value t40970[] = {Value(X_22109)}; call(on13_22103, undefined, t40970, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_22110 = (num(G16_22102) * 0.42); Value x_22111 = ({ const Value t40971 = K_22088; ({ const Value t40972[] = {Value(X_22109), Value(zc_22104)}; invoke(t40971, NM(296), SITE(26212), t40972, uint32_t(2)); }); }); Value y02_22112 = ({ const Value t40973 = K_22088; ({ const Value t40974[] = {({ const Value t40975 = get(K_22088, NM(78), SITE(26213)); ({ const Value t40976[] = {Value(X_22109), z_22090}; invoke(t40975, NM(53), SITE(26214), t40976, uint32_t(2)); }); }), z_22090}; invoke(t40973, NM(297), SITE(26215), t40974, uint32_t(2)); }); }); Value y12_22113 = ({ const Value t40977 = K_22088; ({ const Value t40978[] = {({ const Value t40979 = get(K_22088, NM(78), SITE(26216)); ({ const Value t40980[] = {Value(X_22109), z2_22101}; invoke(t40979, NM(53), SITE(26217), t40980, uint32_t(2)); }); }), z2_22101}; invoke(t40977, NM(297), SITE(26218), t40978, uint32_t(2)); }); }); double ry_22114 = Jmax(1.2, ((num(y12_22113) - num(y02_22112)) * 0.44)); double y_22115 = (num(add(y02_22112, y12_22113)) / 2.0);
if ((({ Value t40981 = add(x_22111, Value((R3_22110 * m3_22105))); less(t40981, get(get(K_22088, NM(82), SITE(26219)), NM(7), SITE(26220)), 0); }) || ({ double t40982 = (num(x_22111) - (R3_22110 * m3_22105)); less(Value(t40982), get(K_22088, NM(300), SITE(26221)), 1); }))) {
continue;
}
Value q2_22116 = ({ Value t40983 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40983, double(i32((num(f2471(2.0, sd_22100, j_22107, n3_22089)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40984 = c2_22097; invoke(t40984, NM(31), SITE(26222), nullptr, uint32_t(0)); });
(void)({ const Value t40985 = c2_22097; invoke(t40985, NM(159), SITE(26223), nullptr, uint32_t(0)); });
(void)({ const Value t40986 = c2_22097; ({ const Value t40987[] = {x_22111, Value(y_22115), Value((R3_22110 * m3_22105)), Value(ry_22114), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t40986, NM(160), SITE(26224), t40987, uint32_t(7)); }); });
(void)({ const Value t40995 = ({ const Value t40988[] = {({ const Value t40989 = K_22088; ({ const Value t40990[] = {Value(zc_22104), ({ const Value t40991 = K_22088; ({ const Value t40992[] = {({ const Value t40993 = L3_22099; ({ const Value t40994[] = {q2_22116}; invoke(t40993, NM(267), SITE(26225), t40994, uint32_t(1)); }); }), Value(0.8)}; invoke(t40991, NM(281), SITE(26226), t40992, uint32_t(2)); }); })}; invoke(t40989, NM(284), SITE(26227), t40990, uint32_t(2)); }); }), Value(0.9)}; call(css12_22098, undefined, t40988, uint32_t(2)); }); set(c2_22097, NM(25), t40995, SITE(26228)); t40995; });
(void)({ const Value t40996 = c2_22097; invoke(t40996, NM(161), SITE(26229), nullptr, uint32_t(0)); });
if ((less(f2471(3.0, sd_22100, j_22107, n3_22089), Value(0.5), 0) && (ry_22114 > 3.0))) {
{
(void)({ const Value t40997 = c2_22097; invoke(t40997, NM(290), SITE(26230), nullptr, uint32_t(0)); });
(void)({ const Value t40998 = c2_22097; invoke(t40998, NM(159), SITE(26231), nullptr, uint32_t(0)); });
{ double e_22118 = 1.0;
for (; (e_22118 < 6.0); (e_22118 = (e_22118 + 1.0))) {
{
double yy_22119 = ((y_22115 - ry_22114) + (((2.0 * ry_22114) * e_22118) / 6.0));
(void)({ const Value t41000 = c2_22097; ({ const Value t41001[] = {Value((num(x_22111) - (R3_22110 * m3_22105))), Value(yy_22119), Value(((2.0 * R3_22110) * m3_22105)), Value(Jmax(0.7, (ry_22114 * 0.12)))}; invoke(t41000, NM(214), SITE(26232), t41001, uint32_t(4)); }); });
}
} }
(void)({ const Value t41009 = ({ const Value t41002[] = {({ const Value t41003 = K_22088; ({ const Value t41004[] = {Value(zc_22104), ({ const Value t41005 = K_22088; ({ const Value t41006[] = {({ const Value t41007 = L3_22099; ({ const Value t41008[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t41007, NM(267), SITE(26233), t41008, uint32_t(1)); }); }), Value(0.8)}; invoke(t41005, NM(281), SITE(26234), t41006, uint32_t(2)); }); })}; invoke(t41003, NM(284), SITE(26235), t41004, uint32_t(2)); }); }), Value(0.5)}; call(css12_22098, undefined, t41002, uint32_t(2)); }); set(c2_22097, NM(25), t41009, SITE(26236)); t41009; });
(void)({ const Value t41010 = c2_22097; invoke(t41010, NM(161), SITE(26237), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41011 = c2_22097; invoke(t41011, NM(38), SITE(26238), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 64433
Value w2502(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22338 = c.fn->held_()[0];  Value t_22348 = c[0]; 
return ({ const Value t41421[] = {K_22338, t_22348}; call(G.greats_1980, undefined, t41421, uint32_t(2)); });
}
// function 64433
Value w2505(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22351 = c.fn->held_()[0]; const double X_22349 = num(c.fn->held_()[1]); const Value w_22350 = c.fn->held_()[2];  Value q2_22353 = c[0]; 
return Value((((equal(get(q2_22353, NM(56), SITE(26492)), TX(172)) && ({ Value t41432 = get(q2_22353, NM(108), SITE(26493)); less(t41432, Value((num(z_22351) - 25.0)), 1); })) && ({ Value t41436 = add(Value(X_22349), w_22350); less(t41436, Value(({ Value t41435 = get(q2_22353, NM(77), SITE(26494)); (num(t41435) - num(({ const Value t41434 = ({ Value t41433 = G.HALF2_1978; element(t41433, get(q2_22353, NM(85), SITE(26495))); }); truthy(t41434) ? t41434 : Value(50.0); }))); })), 1); })) && less(Value(X_22349), ({ Value t41439 = get(q2_22353, NM(77), SITE(26496)); add(t41439, ({ const Value t41438 = ({ Value t41437 = G.HALF2_1978; element(t41437, get(q2_22353, NM(85), SITE(26497))); }); truthy(t41438) ? t41438 : Value(50.0); })); }), 0)));
}
// function 64657
Value w2533(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22490 = c.fn->held_()[0];  Value P14_22491 = c[0]; Value r_22492 = c[1]; Value i_22493 = c[2]; Value X_22494 = c[3]; Value Q2_22495 = c[4]; Value K2_22496 = c[5]; Value on13_22497 = c[6]; 
Value k_22498 = ({ const Value t41789[] = {Value(0.0)}; call(r_22492, undefined, t41789, uint32_t(1)); }); double s2_22499 = double(i32(num(i_22493)) & i32(1023.0));
if (less(k_22498, Value(0.74), 0)) {
{
(void)({ const Value t41790 = P14_22491; ({ const Value t41791[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t41792[] = {Value(1.0)}; call(r_22492, undefined, t41792, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t41790, NM(245), SITE(26677), t41791, uint32_t(3)); }); });
(void)({ const Value t41793 = P14_22491; ({ const Value t41794[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t41793, NM(245), SITE(26678), t41794, uint32_t(3)); }); });
(void)({ const Value t41795 = get(get(P14_22491, NM(986), SITE(26679)), NM(128), SITE(26680)); invoke(t41795, NM(31), SITE(26681), nullptr, uint32_t(0)); });
(void)({ Value t41799 = ({ const Value t41796 = global(NM(50), SITE(26682)); ({ const Value t41797[] = {P14_22491, Value(object())}; invoke(t41796, NM(427), SITE(26683), t41797, uint32_t(2)); }); }); f2526(t41799, 19.5, s2_22499, less(({ const Value t41798[] = {Value(2.0)}; call(r_22492, undefined, t41798, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t41800 = get(get(P14_22491, NM(986), SITE(26684)), NM(128), SITE(26685)); invoke(t41800, NM(38), SITE(26686), nullptr, uint32_t(0)); });
if (less(({ const Value t41801[] = {Value(3.0)}; call(r_22492, undefined, t41801, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t41802[] = {P14_22491, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t41803[] = {Value(4.0)}; call(r_22492, undefined, t41803, uint32_t(1)); }))))), Value(double(i32(s2_22499) & i32(15.0)))}; call(G.palm_1770, undefined, t41802, uint32_t(5)); });
} else {
if (less(({ const Value t41804[] = {Value(3.0)}; call(r_22492, undefined, t41804, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t41805 = P14_22491; ({ const Value t41806[] = {Value(20.2), Value(0.0), Value(4.6), TX(82), Value(s2_22499)}; invoke(t41805, NM(261), SITE(26687), t41806, uint32_t(5)); }); });
}
}
{ double e_22500 = 0.0;
for (; (e_22500 < 3.0); (e_22500 = (e_22500 + 1.0))) {
if (less(({ const Value t41808[] = {Value((10.0 + e_22500))}; call(r_22492, undefined, t41808, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t41809 = P14_22491; ({ const Value t41810[] = {Value((3.2 + (e_22500 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t41811[] = {Value((14.0 + e_22500))}; call(r_22492, undefined, t41811, uint32_t(1)); }))))), TX(88), Value(e_22500)}; invoke(t41809, NM(261), SITE(26688), t41810, uint32_t(5)); }); });
}
} }
if (less(({ const Value t41812[] = {Value(7.0)}; call(r_22492, undefined, t41812, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t41813 = P14_22491; ({ const Value t41814[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_22491, NM(239), SITE(26689)), Value(1.0)}; invoke(t41813, NM(246), SITE(26690), t41814, uint32_t(3)); }); });
(void)({ const Value t41815 = P14_22491; ({ const Value t41816[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t41815, NM(82), SITE(26691), t41816, uint32_t(5)); }); });
(void)({ const Value t41817 = P14_22491; ({ const Value t41818[] = {TX(1934), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t41817, NM(37), SITE(26692), t41818, uint32_t(5)); }); });
}
}
if (less(({ const Value t41819[] = {K2_22496}; call(G.doyOf_400, undefined, t41819, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_22501 = 0.0;
for (; (e_22501 < 14.0); (e_22501 = (e_22501 + 1.0))) {
(void)({ const Value t41821 = P14_22491; ({ const Value t41822[] = {Value(e_22501), Value((3.1 + (less(({ const Value t41823[] = {Value(3.0)}; call(r_22492, undefined, t41823, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t41824 = G.HUES2_1972; element(t41824, Jmod(e_22501, 7.0)); })}; invoke(t41821, NM(257), SITE(26693), t41822, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_22498, Value(0.9), 0)) {
{
(void)({ const Value t41825 = P14_22491; ({ const Value t41826[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t41825, NM(82), SITE(26694), t41826, uint32_t(5)); }); });
(void)({ const Value t41827 = P14_22491; ({ const Value t41828[] = {({ const Value t41829 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t41830[] = {Value(function(w2534, "", 1, {}, 2))}; invoke(t41829, NM(16), SITE(26695), t41830, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t41827, NM(246), SITE(26696), t41828, uint32_t(3)); }); });
for (Walk t41831(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t41831.next();) { Value a2_22503 = t41831.now();
(void)({ const Value t41832 = P14_22491; ({ const Value t41833[] = {a2_22503, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t41832, NM(82), SITE(26697), t41833, uint32_t(5)); }); });
}
{ double e_22504 = 0.0;
for (; (e_22504 < 4.0); (e_22504 = (e_22504 + 1.0))) {
(void)({ const Value t41835 = P14_22491; ({ const Value t41836[] = {Value((2.0 + (e_22504 * 5.0))), Value(0.0), Value(1.2), TX(88), Value(e_22504)}; invoke(t41835, NM(261), SITE(26698), t41836, uint32_t(5)); }); });
} }
(void)({ const Value t41837[] = {P14_22491, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_22499) & i32(15.0)))}; call(G.palm_1770, undefined, t41837, uint32_t(5)); });
(void)({ const Value t41838[] = {P14_22491, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_22499 + 4.0)) & i32(15.0)))}; call(G.palm_1770, undefined, t41838, uint32_t(5)); });
(void)({ const Value t41839 = P14_22491; ({ const Value t41840[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1993, Jmod(s2_22499, 5.0)), element(G.ROOFS3_1994, Jmod(s2_22499, 4.0)), Value(2.0), Value(0.5)}; invoke(t41839, NM(151), SITE(26699), t41840, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t41841 = P14_22491; ({ const Value t41842[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t41841, NM(82), SITE(26700), t41842, uint32_t(5)); }); });
(void)({ const Value t41843 = P14_22491; ({ const Value t41844[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t41843, NM(82), SITE(26701), t41844, uint32_t(6)); }); });
(void)({ const Value t41845 = P14_22491; ({ const Value t41846[] = {element(listed({TX(1935), TX(1936), TX(1937), TX(1938)}), double(i32(s2_22499) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t41845, NM(37), SITE(26702), t41846, uint32_t(5)); }); });
(void)({ const Value t41847 = P14_22491; ({ const Value t41848[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_392, Value(0.3)}; invoke(t41847, NM(259), SITE(26703), t41848, uint32_t(5)); }); });
(void)({ const Value t41849[] = {P14_22491, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_22499) & i32(15.0)))}; call(G.palm_1770, undefined, t41849, uint32_t(5)); });
(void)({ const Value t41850[] = {P14_22491, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_22499 + 6.0)) & i32(15.0)))}; call(G.palm_1770, undefined, t41850, uint32_t(5)); });
{ double e_22505 = 0.0;
for (; (e_22505 < 3.0); (e_22505 = (e_22505 + 1.0))) {
(void)({ const Value t41852 = P14_22491; ({ const Value t41853[] = {Value((17.0 + (e_22505 * 1.4))), Value(0.0), Value(1.0), TX(88), Value(e_22505)}; invoke(t41852, NM(261), SITE(26704), t41853, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_22490; undefined; });
(void)({ Q2_22495; undefined; });
(void)({ X_22494; undefined; });
return undefined;
}
// dark5 72659
bool f2683(Value c2_23642) { 
return less(({ Value t44293 = ({ Value t44292 = element(c2_23642, 0.0); add(t44292, element(c2_23642, 1.0)); }); add(t44293, element(c2_23642, 2.0)); }), Value(470.0), 0);
}
// function 73405
Value w2733(const Call& c) { (void)c;   const Value c2_23934 = c.fn->held_()[0];  const Value t44917 = listOf(c[0]); Value x_23965 = element(t44917, 0.0); Value y_23966 = element(t44917, 1.0); Value e_23967 = c[1]; 
return ({ const Value t44918 = c2_23934; const Value t44919 = element(t44918, (truthy(e_23967) ? TX(102) : TX(103))); ({ const Value t44920[] = {x_23965, y_23966}; call(t44919, t44918, t44920, uint32_t(2)); }); });
}
// r 75554
Value f2788(Value e_24500, Value sd_24479, Value z_24467, Box* i_24491) { Globals& G = *now_; 
return ({ const Value t46083[] = {sd_24479, add(add(Value(2310.0), z_24467), e_24500), i_24491->v}; call(G.hash_224, undefined, t46083, uint32_t(3)); });
}
Value w2788(const Call& c) { (void)c; const Value sd_24479 = c.fn->held_()[0]; const Value z_24467 = c.fn->held_()[1]; Box* i_24491 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2788(c[0], sd_24479, z_24467, i_24491)); }
// function 75569
Value w2795(const Call& c) { (void)c;     Value q2_24529 = c[0]; 
return ({ const Value t46255 = get(q2_24529, NM(1566), SITE(29412)); truthy(t46255) ? t46255 : Value(0.0); });
}
// function 76056
Value w2831(const Call& c) { (void)c;   const double X_24905 = num(c.fn->held_()[0]); const Value wide4_24902 = c.fn->held_()[1];  Value q2_24911 = c[0]; 
return Value(((equal(get(q2_24911, NM(56), SITE(29779)), TX(172)) && less(get(q2_24911, NM(108), SITE(29780)), Value(90.0), 0)) && ({ double t47008 = std::fabs(((X_24905 + 11.0) - num(get(q2_24911, NM(77), SITE(29781))))); less(Value(t47008), add(({ const Value t47007 = element(wide4_24902, get(q2_24911, NM(85), SITE(29782))); truthy(t47007) ? t47007 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 77606
Value w2868(const Call& c) { (void)c;   const double a2_25239 = num(c.fn->held_()[0]);  Value __25241 = c[0]; Value k_25242 = c[1]; 
return listed({listed({Value(((a2_25239 + 0.3) + (num(k_25242) * 0.4))), Value(0.2)}), listed({Value(((a2_25239 + 0.3) + (num(k_25242) * 0.4))), Value(2.6)})});
}
// tone 89208
Value w3072(const Call& c) { (void)c;   const Value K_27024 = c.fn->held_()[0];  Value v_27037 = c[0]; 
return f3071(v_27037, K_27024);
}
// function 89443
Value w3093(const Call& c) { Globals& G = *now_; (void)c;   const Value X_27182 = c.fn->held_()[0]; const Value d_27183 = c.fn->held_()[1]; const Value a2_27174 = c.fn->held_()[2]; const Value Q2_27104 = c.fn->held_()[3]; const double z_27173 = num(c.fn->held_()[4]); const Value K_27103 = c.fn->held_()[5]; const Value j_27184 = c.fn->held_()[6]; const double zz_27185 = num(c.fn->held_()[7]); const Value L3_27107 = c.fn->held_()[8]; const double m3_27175 = num(c.fn->held_()[9]);   
{ Box* e_27186 = box(Value(0.0));
for (bool t52043 = false;; t52043 = true) { if (t52043) { e_27186 = box(e_27186->v); (e_27186->v = Value((num(e_27186->v) + 1.0)));
 } if (!less(e_27186->v, Value(3.0), 0)) break;
{
double C5_27187 = (num(X_27182) - ((num(d_27183) * num(e_27186->v)) * 9.7));
if (((C5_27187 < (num(a2_27174) - 2.0)) || less(Value(C5_27187), add(({ const Value t52044 = Q2_27104; ({ const Value t52045[] = {Value(z_27173)}; invoke(t52044, NM(96), SITE(32763), t52045, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t52046[] = {K_27103, glue({TX(2126), Value((equal(e_27186->v, Value(0.0)) ? 1.0 : (equal(e_27186->v, Value(2.0)) ? 2.0 : 0.0))), TX(488), j_27184}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t52047 = K_27103; ({ const Value t52048[] = {Value(C5_27187), Value(zz_27185)}; invoke(t52047, NM(296), SITE(32764), t52048, uint32_t(2)); }); }), ({ const Value t52049 = K_27103; ({ const Value t52050[] = {add(({ const Value t52051 = Q2_27104; ({ const Value t52052[] = {Value(C5_27187)}; invoke(t52051, NM(364), SITE(32765), t52052, uint32_t(1)); }); }), Value(0.3)), Value(zz_27185)}; invoke(t52049, NM(297), SITE(32766), t52050, uint32_t(2)); }); }), Value(({ Value t52053 = get(K_27103, NM(181), SITE(32767)); (num(t52053) / num(add(Value(zz_27185), get(K_27103, NM(285), SITE(32768))))); })), Value(function(w3094, "", 1, {Value(reinterpret_cast<uint64_t>(e_27186), 0), j_27184}, 2)), get(L3_27107, NM(203), SITE(32769)), made(SHAPE(464), {Value(less(d_27183, Value(0.0), 0))})}; call(G.lay_6355, undefined, t52046, uint32_t(11)); });
}
} }
(void)({ m3_27175; undefined; });
return undefined;
}
// function 89447
Value w3094(const Call& c) { (void)c;   Box* e_27186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_27184 = c.fn->held_()[1];  Value B12_27188 = c[0]; 
return f3121(B12_27188, (equal(e_27186->v, Value(0.0)) ? 1.0 : (equal(e_27186->v, Value(2.0)) ? (-1.0) : 0.0)), j_27184);
}
// span 90535
Value w3226(const Call& c) { (void)c;   const Value a2_27934 = c.fn->held_()[0]; const Value b_27935 = c.fn->held_()[1];  Value z_27942 = c[0]; Value pad3_27943 = c[1]; 
return listed({Value((num(a2_27934) - num(pad3_27943))), add(b_27935, pad3_27943)});
}
// lockWalls 91245
Value f3263(Value K_28261) { Globals& G = *now_; 
for (Walk t54461(({ const Value t54462[] = {K_28261}; call(G.seen_2817, undefined, t54462, uint32_t(1)); })); t54461.next();) { Value q2_28262 = t54461.now();
{
Value S37_28263 = ({ const Value t54463[] = {get(K_28261, NM(119), SITE(34261)), q2_28262}; call(G.lockState_2653, undefined, t54463, uint32_t(2)); }); const Value t54464 = K_28261; needObject(t54464); Value c2_28264 = get(t54464, NM(128), SITE(34262)); Value f3_28265 = get(t54464, NM(181), SITE(34263)); Value dz_28266 = get(t54464, NM(285), SITE(34264)); Value PX_28267 = get(t54464, NM(296), SITE(34265)); Value PY_28268 = get(t54464, NM(297), SITE(34266)); Value world_28269 = get(t54464, NM(119), SITE(34267)); double m1_28270 = (num(f3_28265) / num(add(G.Z1_2804, dz_28266))); double m0_28271 = (num(f3_28265) / num(add(G.Z0_2803, dz_28266))); double a2_28273 = ({ Value t54465 = get(q2_28262, NM(95), SITE(34268)); Jmax(num(t54465), (num(get(K_28261, NM(117), SITE(34269))) - 14.0)); }); double b_28274 = ({ Value t54466 = get(q2_28262, NM(96), SITE(34270)); Jmin(num(t54466), num(add(get(K_28261, NM(118), SITE(34271)), Value(14.0)))); }); bool stone2_28275 = !equal(get(q2_28262, NM(56), SITE(34272)), TX(1410)); Value cold3_28276 = ({ const Value t54467[] = {Value(0.0)}; call(G.tone_2814, undefined, t54467, uint32_t(1)); });
if (!stone2_28275) {
(void)f3269(K_28261, q2_28262, a2_28273, b_28274);
} else {
(void)f3272(K_28261, q2_28262, a2_28273, b_28274);
}
{ double i_28278 = 0.0;
for (; ({ double t54469 = i_28278; less(Value(t54469), get(q2_28262, NM(1583), SITE(34273)), 0); }); (i_28278 = (i_28278 + 1.0))) {
{
Value x02_28279 = ({ Value t54470 = get(q2_28262, NM(1582), SITE(34274)); element(t54470, i_28278); }); Value x12_28280 = ({ Value t54471 = get(q2_28262, NM(1582), SITE(34275)); element(t54471, (i_28278 + 1.0)); });
if ((less(x12_28280, Value(a2_28273), 0) || less(x02_28279, Value(b_28274), 1))) {
continue;
}
Value p_28281 = ({ Value t54472 = get(S37_28263, NM(221), SITE(34276)); element(t54472, i_28278); }); Value T4_28282 = (truthy(get(q2_28262, NM(84), SITE(34277))) ? ({ const Value t54473[] = {p_28281}; call(G.tone_2814, undefined, t54473, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_28283 = Jround(({ double t54474 = (num(x12_28280) - num(x02_28279)); (t54474 / G.P12_2811); })); double W8_28284 = ((num(x12_28280) - num(x02_28279)) / n3_28283); Value u_28285 = ({ const Value t54475[] = {q2_28262, Value(i_28278)}; call(G.role_2815, undefined, t54475, uint32_t(2)); });
{ double j_28292 = 0.0;
for (; (j_28292 < n3_28283); (j_28292 = (j_28292 + 1.0))) {
{
Value X_28293 = add(x02_28279, Value(((j_28292 + 0.5) * W8_28284))); Value k_28294 = ({ const Value t54477[] = {q2_28262, Value(i_28278), Value(j_28292)}; call(G.panelAt_2826, undefined, t54477, uint32_t(3)); }); double sd_28295 = (equal(k_28294, TX(2168)) ? i_28278 : ({ double t54484 = Jmod(num(({ Value t54480 = ({ Value t54479 = ({ const Value t54478[] = {q2_28262}; call(G.sum2_2827, undefined, t54478, uint32_t(1)); }); add(t54479, Value((i_28278 * 5.0))); }); add(t54480, Value(j_28292)); })), 8.0); (t54484 + (!equal(k_28294, TX(2167)) ? 0.0 : (equal(({ Value t54482; t54482 = ({ const Value t54483 = get(q2_28262, NM(1581), SITE(34279)); if (t54483.none()) goto L54481; get(t54483, NM(56), SITE(34280)); }); L54481: t54482; }), TX(1784)) ? 8.0 : (less(get(q2_28262, NM(84), SITE(34278)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_28293, Value(7.0)), Value(a2_28273), 0) || ((num(X_28293) - 7.0) > b_28274))) {
continue;
}
Value x_28296 = ({ const Value t54485[] = {X_28293, G.Z1_2804}; call(PX_28267, undefined, t54485, uint32_t(2)); }); Value y_28297 = ({ const Value t54486[] = {f3264(X_28293, world_28269), G.Z1_2804}; call(PY_28268, undefined, t54486, uint32_t(2)); });
(void)({ const Value t54487[] = {K_28261, glue({TX(2169), k_28294, TX(488), Value(sd_28295)}), Value(12.02), Value(0.0), Value(G.H3_2805), x_28296, y_28297, Value(((m1_28270 * W8_28284) / 12.0)), Value(function(w3265, "", 1, {k_28294, Value(sd_28295)}, 2)), Value(0.3)}; call(G.lay_6355, undefined, t54487, uint32_t(10)); });
(void)f3266(K_28261, q2_28262, S37_28263, Value(i_28278), k_28294, X_28293, x_28296, y_28297, ((m1_28270 * W8_28284) / 12.0), p_28281, T4_28282);
}
} }
double l_28286 = Jmax(num(x02_28279), a2_28273); double r_28287 = Jmin(num(x12_28280), b_28274); double beat3_28288 = ((std::fabs(num(({ Value t54488 = get(S37_28263, NM(217), SITE(34282)); element(t54488, i_28278); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_28261, NM(123), SITE(34281))) * 7.0)))) : 0.0);
(void)({ const Value t54489 = c2_28264; invoke(t54489, NM(159), SITE(34283), nullptr, uint32_t(0)); });
(void)({ const Value t54490 = c2_28264; ({ const Value t54491[] = {({ const Value t54492[] = {Value(l_28286), G.Z1_2804}; call(PX_28267, undefined, t54492, uint32_t(2)); }), ({ const Value t54493[] = {({ Value t54494 = f3264(Value(l_28286), world_28269); add(t54494, Value(G.H3_2805)); }), G.Z1_2804}; call(PY_28268, undefined, t54493, uint32_t(2)); })}; invoke(t54490, NM(166), SITE(34284), t54491, uint32_t(2)); }); });
(void)({ const Value t54495 = c2_28264; ({ const Value t54496[] = {({ const Value t54497[] = {Value(r_28287), G.Z1_2804}; call(PX_28267, undefined, t54497, uint32_t(2)); }), ({ const Value t54498[] = {({ Value t54499 = f3264(Value(r_28287), world_28269); add(t54499, Value(G.H3_2805)); }), G.Z1_2804}; call(PY_28268, undefined, t54498, uint32_t(2)); })}; invoke(t54495, NM(165), SITE(34285), t54496, uint32_t(2)); }); });
(void)({ const Value t54500 = c2_28264; ({ const Value t54501[] = {({ const Value t54502[] = {Value(r_28287), G.Z1_2804}; call(PX_28267, undefined, t54502, uint32_t(2)); }), ({ const Value t54503[] = {f3264(Value(r_28287), world_28269), G.Z1_2804}; call(PY_28268, undefined, t54503, uint32_t(2)); })}; invoke(t54500, NM(165), SITE(34286), t54501, uint32_t(2)); }); });
(void)({ const Value t54504 = c2_28264; ({ const Value t54505[] = {({ const Value t54506[] = {Value(l_28286), G.Z1_2804}; call(PX_28267, undefined, t54506, uint32_t(2)); }), ({ const Value t54507[] = {f3264(Value(l_28286), world_28269), G.Z1_2804}; call(PY_28268, undefined, t54507, uint32_t(2)); })}; invoke(t54504, NM(165), SITE(34287), t54505, uint32_t(2)); }); });
(void)({ const Value t54508 = c2_28264; invoke(t54508, NM(164), SITE(34288), nullptr, uint32_t(0)); });
{ double j_28299 = 0.0;
for (; (j_28299 < n3_28283); (j_28299 = (j_28299 + 1.0))) {
if (equal(({ const Value t54510[] = {q2_28262, Value(i_28278), Value(j_28299)}; call(G.panelAt_2826, undefined, t54510, uint32_t(3)); }), TX(166))) {
for (Walk t54511(listed({Value((-5.1)), Value(0.5)})); t54511.next();) { Value e_28300 = t54511.now();
{
Value X_28301 = add(add(x02_28279, Value(((j_28299 + 0.5) * W8_28284))), e_28300);
if ((less(add(X_28301, Value(5.0)), Value(l_28286), 0) || less(X_28301, Value(r_28287), 1))) {
continue;
}
Value y_28302 = ({ const Value t54512[] = {add(f3264(X_28301, world_28269), Value(4.75)), G.Z1_2804}; call(PY_28268, undefined, t54512, uint32_t(2)); }); double h4_28303 = (3.0 * m1_28270);
(void)({ const Value t54513 = c2_28264; ({ const Value t54514[] = {({ const Value t54515[] = {X_28301, G.Z1_2804}; call(PX_28267, undefined, t54515, uint32_t(2)); }), y_28302}; invoke(t54513, NM(166), SITE(34289), t54514, uint32_t(2)); }); });
(void)({ const Value t54516 = c2_28264; ({ const Value t54517[] = {({ const Value t54518[] = {X_28301, G.Z1_2804}; call(PX_28267, undefined, t54518, uint32_t(2)); }), add(y_28302, Value(h4_28303))}; invoke(t54516, NM(165), SITE(34290), t54517, uint32_t(2)); }); });
(void)({ const Value t54519 = c2_28264; ({ const Value t54520[] = {({ const Value t54521[] = {add(X_28301, Value(4.6)), G.Z1_2804}; call(PX_28267, undefined, t54521, uint32_t(2)); }), add(y_28302, Value(h4_28303))}; invoke(t54519, NM(165), SITE(34291), t54520, uint32_t(2)); }); });
(void)({ const Value t54522 = c2_28264; ({ const Value t54523[] = {({ const Value t54524[] = {add(X_28301, Value(4.6)), G.Z1_2804}; call(PX_28267, undefined, t54524, uint32_t(2)); }), y_28302}; invoke(t54522, NM(165), SITE(34292), t54523, uint32_t(2)); }); });
(void)({ const Value t54525 = c2_28264; invoke(t54525, NM(164), SITE(34293), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t54528 = ({ const Value t54526 = K_28261; ({ const Value t54527[] = {T4_28282, Value(((0.06 + (0.2 * (1.0 - num(p_28281)))) + (0.08 * beat3_28288)))}; invoke(t54526, NM(233), SITE(34294), t54527, uint32_t(2)); }); }); set(c2_28264, NM(25), t54528, SITE(34295)); t54528; });
(void)({ const Value t54529 = c2_28264; ({ const Value t54530[] = {TX(207)}; invoke(t54529, NM(161), SITE(34296), t54530, uint32_t(1)); }); });
(void)({ const Value t54531 = c2_28264; invoke(t54531, NM(159), SITE(34297), nullptr, uint32_t(0)); });
(void)({ const Value t54532 = c2_28264; ({ const Value t54533[] = {({ const Value t54534[] = {Value(l_28286), G.Z0_2803}; call(PX_28267, undefined, t54534, uint32_t(2)); }), ({ const Value t54535[] = {({ Value t54536 = f3264(Value(l_28286), world_28269); add(t54536, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28268, undefined, t54535, uint32_t(2)); })}; invoke(t54532, NM(166), SITE(34298), t54533, uint32_t(2)); }); });
(void)({ const Value t54537 = c2_28264; ({ const Value t54538[] = {({ const Value t54539[] = {Value(r_28287), G.Z0_2803}; call(PX_28267, undefined, t54539, uint32_t(2)); }), ({ const Value t54540[] = {({ Value t54541 = f3264(Value(r_28287), world_28269); add(t54541, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28268, undefined, t54540, uint32_t(2)); })}; invoke(t54537, NM(165), SITE(34299), t54538, uint32_t(2)); }); });
(void)({ const Value t54542 = c2_28264; ({ const Value t54543[] = {({ const Value t54544[] = {Value(r_28287), G.Z1_2804}; call(PX_28267, undefined, t54544, uint32_t(2)); }), ({ const Value t54545[] = {({ Value t54546 = f3264(Value(r_28287), world_28269); add(t54546, Value(G.H3_2805)); }), G.Z1_2804}; call(PY_28268, undefined, t54545, uint32_t(2)); })}; invoke(t54542, NM(165), SITE(34300), t54543, uint32_t(2)); }); });
(void)({ const Value t54547 = c2_28264; ({ const Value t54548[] = {({ const Value t54549[] = {Value(l_28286), G.Z1_2804}; call(PX_28267, undefined, t54549, uint32_t(2)); }), ({ const Value t54550[] = {({ Value t54551 = f3264(Value(l_28286), world_28269); add(t54551, Value(G.H3_2805)); }), G.Z1_2804}; call(PY_28268, undefined, t54550, uint32_t(2)); })}; invoke(t54547, NM(165), SITE(34301), t54548, uint32_t(2)); }); });
(void)({ const Value t54552 = c2_28264; invoke(t54552, NM(164), SITE(34302), nullptr, uint32_t(0)); });
(void)({ const Value t54554 = ({ const Value t54553[] = {K_28261, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_28282}; call(G.lit4_2813, undefined, t54553, uint32_t(4)); }); set(c2_28264, NM(25), t54554, SITE(34303)); t54554; });
(void)({ const Value t54555 = c2_28264; invoke(t54555, NM(161), SITE(34304), nullptr, uint32_t(0)); });
double zl_28289 = 33.0; Value y02_28290 = ({ const Value t54556[] = {Value((num(({ Value t54557 = f3264(Value(l_28286), world_28269); add(t54557, Value(G.H3_2805)); })) - 0.06)), Value(zl_28289)}; call(PY_28268, undefined, t54556, uint32_t(2)); }); Value y12_28291 = ({ const Value t54558[] = {Value((num(({ Value t54559 = f3264(Value(r_28287), world_28269); add(t54559, Value(G.H3_2805)); })) - 0.06)), Value(zl_28289)}; call(PY_28268, undefined, t54558, uint32_t(2)); });
(void)({ const Value t54560 = c2_28264; invoke(t54560, NM(159), SITE(34305), nullptr, uint32_t(0)); });
{ double X_28304 = (std::ceil((l_28286 / 6.0)) * 6.0);
for (; (X_28304 < r_28287); (void)(X_28304 = (X_28304 + 6.0))) {
{
if ((({ double t54562 = (X_28304 - 1.9); less(Value(t54562), add(x02_28279, Value(1.0)), 0); }) || ({ double t54563 = (X_28304 + 1.9); (t54563 > (num(x12_28280) - 1.0)); }))) {
continue;
}
(void)({ const Value t54564 = c2_28264; ({ const Value t54565[] = {({ const Value t54566[] = {Value((X_28304 - 1.9)), Value(zl_28289)}; call(PX_28267, undefined, t54566, uint32_t(2)); }), ({ const Value t54567[] = {Value((num(({ Value t54568 = f3264(Value(X_28304), world_28269); add(t54568, Value(G.H3_2805)); })) - 0.06)), Value(zl_28289)}; call(PY_28268, undefined, t54567, uint32_t(2)); })}; invoke(t54564, NM(166), SITE(34306), t54565, uint32_t(2)); }); });
(void)({ const Value t54569 = c2_28264; ({ const Value t54570[] = {({ const Value t54571[] = {Value((X_28304 + 1.9)), Value(zl_28289)}; call(PX_28267, undefined, t54571, uint32_t(2)); }), ({ const Value t54572[] = {Value((num(({ Value t54573 = f3264(Value(X_28304), world_28269); add(t54573, Value(G.H3_2805)); })) - 0.06)), Value(zl_28289)}; call(PY_28268, undefined, t54572, uint32_t(2)); })}; invoke(t54569, NM(165), SITE(34307), t54570, uint32_t(2)); }); });
}
} }
(void)({ const Value t54578 = ({ const Value t54574 = K_28261; ({ const Value t54575[] = {({ const Value t54576 = K_28261; ({ const Value t54577[] = {T4_28282, G.WHITE19_2807, Value(0.45)}; invoke(t54576, NM(234), SITE(34308), t54577, uint32_t(3)); }); }), Value(0.95)}; invoke(t54574, NM(233), SITE(34309), t54575, uint32_t(2)); }); }); set(c2_28264, NM(158), t54578, SITE(34310)); t54578; });
(void)({ const double t54579 = Jmax(1.4, (0.14 * m0_28271)); set(c2_28264, NM(162), Value(t54579), SITE(34311)); t54579; });
(void)({ const Value t54580 = c2_28264; invoke(t54580, NM(163), SITE(34312), nullptr, uint32_t(0)); });
(void)({ const Value t54583 = ({ const Value t54581 = K_28261; ({ const Value t54582[] = {T4_28282, Value(0.22)}; invoke(t54581, NM(233), SITE(34313), t54582, uint32_t(2)); }); }); set(c2_28264, NM(158), t54583, SITE(34314)); t54583; });
(void)({ const double t54584 = Jmax(5.0, (0.7 * m0_28271)); set(c2_28264, NM(162), Value(t54584), SITE(34315)); t54584; });
(void)({ const Value t54585 = c2_28264; invoke(t54585, NM(163), SITE(34316), nullptr, uint32_t(0)); });
(void)({ y02_28290; undefined; });
(void)({ y12_28291; undefined; });
(void)({ u_28285; undefined; });
}
} }
for (Walk t54586(get(q2_28262, NM(1582), SITE(34317))); t54586.next();) { Value x_28305 = t54586.now();
if ((less(x_28305, Value((a2_28273 - 4.0)), 1) && less(x_28305, Value((b_28274 + 4.0)), 0))) {
(void)f3274(K_28261, q2_28262, S37_28263, x_28305);
}
}
(void)({ cold3_28276; undefined; });
}
}
return undefined;
}
// r 92745
Value f3328(double q2_28789, Value sd_28758, Value n3_28731, Box* i_28780) { Globals& G = *now_; 
return ({ const Value t55839[] = {sd_28758, add(add(Value(3060.0), n3_28731), Value((q2_28789 * 50.0))), i_28780->v}; call(G.hash_224, undefined, t55839, uint32_t(3)); });
}
// rock 93328
Value f3356(Value K_28992, Value x_28993, double y_28994, double R3_28995, Value sd_28996, double a2_28997, Value col_28998, Value ink_28999) { Globals& G = *now_; 
const Value t56158 = K_28992; needObject(t56158); Value c2_29000 = get(t56158, NM(128), SITE(35274)); Value css12_29001 = get(t56158, NM(233), SITE(35275)); Value mixc16_29002 = get(t56158, NM(234), SITE(35276)); Value L3_29003 = get(t56158, NM(171), SITE(35277)); Value l_29004 = ({ const Value t56159[] = {sd_28996, Value(9.0), Value(1.0)}; call(G.pts_2918, undefined, t56159, uint32_t(3)); }); double C5_29005 = std::cos(a2_28997); double S37_29006 = std::sin(a2_28997); Value q2_29007 = ({ const Value t56160 = l_29004; ({ const Value t56161[] = {Value(function(w3357, "", 1, {x_28993, Value(C5_29005), Value(S37_29006), Value(R3_28995), Value(y_28994)}, 2))}; invoke(t56160, NM(16), SITE(35278), t56161, uint32_t(1)); }); });
(void)({ const Value t56162 = c2_29000; invoke(t56162, NM(159), SITE(35279), nullptr, uint32_t(0)); });
(void)({ const Value t56163 = q2_29007; ({ const Value t56164[] = {Value(function(w3358, "", 2, {c2_29000}, 2))}; invoke(t56163, NM(21), SITE(35280), t56164, uint32_t(1)); }); });
(void)({ const Value t56165 = c2_29000; invoke(t56165, NM(164), SITE(35281), nullptr, uint32_t(0)); });
(void)({ const Value t56167 = ({ const Value t56166[] = {col_28998}; call(css12_29001, undefined, t56166, uint32_t(1)); }); set(c2_29000, NM(25), t56167, SITE(35282)); t56167; });
(void)({ const Value t56168 = c2_29000; invoke(t56168, NM(161), SITE(35283), nullptr, uint32_t(0)); });
if ((R3_28995 > 3.0)) {
{
(void)({ const Value t56169 = c2_29000; invoke(t56169, NM(31), SITE(35284), nullptr, uint32_t(0)); });
(void)({ const Value t56170 = c2_29000; invoke(t56170, NM(290), SITE(35285), nullptr, uint32_t(0)); });
Value s2_29012 = ({ const Value t56171 = get(L3_29003, NM(84), SITE(35286)); truthy(t56171) ? t56171 : Value(0.5); });
(void)({ const Value t56172 = c2_29000; invoke(t56172, NM(159), SITE(35287), nullptr, uint32_t(0)); });
(void)({ const Value t56173 = c2_29000; ({ const Value t56174[] = {Value((num(x_28993) - ((num(s2_29012) * R3_28995) * 0.9))), Value((y_28994 + (R3_28995 * 0.55))), Value((R3_28995 * 1.05)), Value((R3_28995 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t56173, NM(160), SITE(35288), t56174, uint32_t(7)); }); });
(void)({ const Value t56177 = ({ const Value t56175[] = {({ const Value t56176[] = {col_28998, G.BLACK19_2888, Value(0.6)}; call(mixc16_29002, undefined, t56176, uint32_t(3)); }), Value(0.62)}; call(css12_29001, undefined, t56175, uint32_t(2)); }); set(c2_29000, NM(25), t56177, SITE(35289)); t56177; });
(void)({ const Value t56178 = c2_29000; invoke(t56178, NM(161), SITE(35290), nullptr, uint32_t(0)); });
if ((R3_28995 > 9.0)) {
{
(void)({ const Value t56181 = ({ const Value t56179[] = {({ const Value t56180[] = {col_28998, G.BLACK19_2888, Value(0.5)}; call(mixc16_29002, undefined, t56180, uint32_t(3)); }), Value(0.6)}; call(css12_29001, undefined, t56179, uint32_t(2)); }); set(c2_29000, NM(158), t56181, SITE(35291)); t56181; });
(void)({ const double t56182 = 0.8; set(c2_29000, NM(162), Value(t56182), SITE(35292)); t56182; });
{ double e_29013 = 0.0;
for (; (e_29013 < 4.0); (e_29013 = (e_29013 + 1.0))) {
{
double u_29014 = ((num(({ const Value t56184[] = {sd_28996, Value(e_29013), Value(5.0)}; call(G.hash_224, undefined, t56184, uint32_t(3)); })) - 0.5) * 1.1); double v_29015 = ((num(({ const Value t56185[] = {sd_28996, Value(e_29013), Value(6.0)}; call(G.hash_224, undefined, t56185, uint32_t(3)); })) - 0.5) * 1.1); double r_29016 = ((0.08 + (0.12 * num(({ const Value t56186[] = {sd_28996, Value(e_29013), Value(7.0)}; call(G.hash_224, undefined, t56186, uint32_t(3)); })))) * R3_28995);
(void)({ const Value t56187 = c2_29000; invoke(t56187, NM(159), SITE(35293), nullptr, uint32_t(0)); });
(void)({ const Value t56188 = c2_29000; ({ const Value t56189[] = {add(x_28993, Value((((u_29014 * C5_29005) - (v_29015 * S37_29006)) * R3_28995))), Value((y_28994 + (((u_29014 * S37_29006) + (v_29015 * C5_29005)) * R3_28995))), Value(r_29016), Value((r_29016 * 0.8)), Value(a2_28997), Value(0.0), Value(G.TAU52_2885)}; invoke(t56188, NM(160), SITE(35294), t56189, uint32_t(7)); }); });
(void)({ const Value t56190 = c2_29000; invoke(t56190, NM(163), SITE(35295), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t56191 = c2_29000; invoke(t56191, NM(38), SITE(35296), nullptr, uint32_t(0)); });
(void)({ const Value t56192 = c2_29000; invoke(t56192, NM(159), SITE(35297), nullptr, uint32_t(0)); });
(void)({ const Value t56193 = q2_29007; ({ const Value t56194[] = {Value(function(w3359, "", 2, {c2_29000}, 2))}; invoke(t56193, NM(21), SITE(35298), t56194, uint32_t(1)); }); });
(void)({ const Value t56195 = c2_29000; invoke(t56195, NM(164), SITE(35299), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56196 = ink_28999; set(c2_29000, NM(158), t56196, SITE(35300)); t56196; });
(void)({ const double t56197 = 0.8; set(c2_29000, NM(162), Value(t56197), SITE(35301)); t56197; });
(void)({ const Value t56198 = c2_29000; invoke(t56198, NM(163), SITE(35302), nullptr, uint32_t(0)); });
return undefined;
}
// function 93329
Value w3357(const Call& c) { (void)c;   const Value x_28993 = c.fn->held_()[0]; const double C5_29005 = num(c.fn->held_()[1]); const double S37_29006 = num(c.fn->held_()[2]); const double R3_28995 = num(c.fn->held_()[3]); const double y_28994 = num(c.fn->held_()[4]);  const Value t56199 = listOf(c[0]); Value u_29008 = element(t56199, 0.0); Value v_29009 = element(t56199, 1.0); 
return listed({add(x_28993, Value((({ double t56200 = (num(u_29008) * C5_29005); (t56200 - (num(v_29009) * S37_29006)); }) * R3_28995))), Value((y_28994 + (({ double t56201 = (num(u_29008) * S37_29006); (t56201 + (num(v_29009) * C5_29005)); }) * R3_28995)))});
}
// belltower 96612
Value f3584(Value K_30650, Value P14_30651, double x_30652, Value s2_30653) { Globals& G = *now_; 
Value f3_30654 = ({ const Value t60221[] = {K_30650}; call(G.near6_2235, undefined, t60221, uint32_t(1)); }); Value wood4_30655 = ({ const Value t60222[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30654, undefined, t60222, uint32_t(1)); });
(void)({ const Value t60223 = P14_30651; ({ const Value t60224[] = {Value((x_30652 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t60225[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30654, undefined, t60225, uint32_t(1)); })}; invoke(t60223, NM(82), SITE(37333), t60224, uint32_t(5)); }); });
(void)({ const Value t60226 = P14_30651; ({ const Value t60227[] = {listed({listed({listed({Value((x_30652 - 2.2)), Value(0.8)}), listed({Value((x_30652 - 1.8)), Value(4.2)})}), listed({listed({Value((x_30652 + 2.2)), Value(0.8)}), listed({Value((x_30652 + 1.8)), Value(4.2)})}), listed({listed({Value((x_30652 - 2.0)), Value(3.6)}), listed({Value((x_30652 + 2.0)), Value(3.6)})})}), wood4_30655, Value(Jmax(1.4, (0.3 * num(get(P14_30651, NM(235), SITE(37334))))))}; invoke(t60226, NM(246), SITE(37335), t60227, uint32_t(3)); }); });
(void)({ const Value t60228 = P14_30651; ({ const Value t60229[] = {listed({listed({Value((x_30652 - 0.75)), Value(1.7)}), listed({Value((x_30652 - 0.7)), Value(3.0), Value((x_30652 - 0.4)), Value(3.4)}), listed({Value(x_30652), Value(3.6), Value((x_30652 + 0.4)), Value(3.4)}), listed({Value((x_30652 + 0.7)), Value(3.0), Value((x_30652 + 0.75)), Value(1.7)})}), ({ const Value t60230[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_30654, undefined, t60230, uint32_t(1)); })}; invoke(t60228, NM(481), SITE(37336), t60229, uint32_t(2)); }); });
double u_30656 = Jmod(num(({ double t60232 = (num(get(K_30650, NM(123), SITE(37337))) / 24.0); add(Value(t60232), ({ const Value t60231[] = {s2_30653, Value(3.0)}; call(G.hash_224, undefined, t60231, uint32_t(2)); })); })), 1.0); double sw_30657 = ((u_30656 < 0.05) ? (std::sin(((u_30656 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t60233 = P14_30651; ({ const Value t60234[] = {listed({listed({listed({Value(((x_30652 - 2.6) + sw_30657)), Value(2.2)}), listed({Value(((x_30652 - 1.2) + sw_30657)), Value(2.2)})})}), ({ const Value t60235[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_30654, undefined, t60235, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_30651, NM(235), SITE(37338))))))}; invoke(t60233, NM(246), SITE(37339), t60234, uint32_t(3)); }); });
(void)({ const Value t60236[] = {K_30650, P14_30651, Value(x_30652), Value(4.4), Value(4.1), Value(2.1), ({ const Value t60237[] = {({ Value t60239 = G.TILE5_3057; element(t60239, ({ const Value t60238[] = {s2_30653, Value(3.0)}; call(G.mod2_3016, undefined, t60238, uint32_t(2)); })); })}; call(f3_30654, undefined, t60237, uint32_t(1)); }), made(SHAPE(538), {Value(1.1)})}; call(G.roof2_2971, undefined, t60236, uint32_t(8)); });
return undefined;
}
// cranes 96865
Value f3600(Value K_30839, Value i_30840, Value T4_30841) { Globals& G = *now_; 
Value P14_30842 = ({ const Value t60814[] = {K_30839, T4_30841}; call(G.at6_3069, undefined, t60814, uint32_t(2)); }); Value q2_30843 = ({ const Value t60815 = T4_30841; ({ const Value t60816[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t60815, NM(240), SITE(37618), t60816, uint32_t(1)); }); }); Value w_30844 = ({ const Value t60817 = T4_30841; ({ const Value t60818[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t60817, NM(240), SITE(37619), t60818, uint32_t(1)); }); }); double n3_30845 = 5.0;
(void)({ const Value t60819[] = {K_30839, P14_30842, Value(140.0), T4_30841}; call(G.quay3_3082, undefined, t60819, uint32_t(4)); });
{ double e_30846 = 0.0;
for (; (e_30846 < 16.0); (e_30846 = (e_30846 + 1.0))) {
{ double k_30847 = 0.0;
for (; ({ double t60824 = k_30847; (t60824 < (1.0 + double(i32((num(({ const Value t60822 = T4_30841; ({ const Value t60823[] = {Value((30.0 + e_30846))}; invoke(t60822, NM(126), SITE(37620), t60823, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_30847 = (k_30847 + 1.0))) {
(void)({ const Value t60825 = P14_30842; ({ const Value t60826[] = {Value(((-120.0) + (e_30846 * 15.0))), Value((k_30847 * 2.6)), Value(14.0), Value(2.5), ({ const Value t60827 = T4_30841; ({ const Value t60828[] = {({ Value t60831 = G.BAND_2949; element(t60831, Jmod(double(i32(num(({ double t60830 = ({ double t60829 = (e_30846 * 3.0); (t60829 + (k_30847 * 5.0)); }); add(Value(t60830), get(i_30840, NM(106), SITE(37621))); }))) & i32(255.0)), 8.0)); })}; invoke(t60827, NM(240), SITE(37622), t60828, uint32_t(1)); }); }), Value(false)}; invoke(t60825, NM(82), SITE(37623), t60826, uint32_t(6)); }); });
} }
} }
{ double j_30848 = 0.0;
for (; (j_30848 < n3_30845); (j_30848 = (j_30848 + 1.0))) {
{
double a2_30849 = ({ double t60835 = ((j_30848 - 2.0) * 46.0); (t60835 + (12.0 * num(({ const Value t60833 = T4_30841; ({ const Value t60834[] = {Value(j_30848)}; invoke(t60833, NM(126), SITE(37624), t60834, uint32_t(1)); }); })))); }); double up6_30850 = (less(({ const Value t60836 = T4_30841; ({ const Value t60837[] = {Value((10.0 + j_30848))}; invoke(t60836, NM(126), SITE(37625), t60837, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_30851 = listed({listed({listed({Value((a2_30849 - 9.0)), Value(0.0)}), listed({Value((a2_30849 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_30849 + 9.0)), Value(0.0)}), listed({Value((a2_30849 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_30849 - 9.0)), Value(14.0)}), listed({Value((a2_30849 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_30849 - 9.0)), Value(38.0)}), listed({Value((a2_30849 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30849 - 9.0)), Value(14.0)}), listed({Value((a2_30849 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30849 + 2.0)), Value(46.0)}), listed({Value((a2_30849 + 4.0)), Value(66.0)}), listed({Value((a2_30849 + 9.0)), Value(46.0)})}), (truthy(up6_30850) ? listed({listed({Value((a2_30849 - 9.0)), Value(44.0)}), listed({Value((a2_30849 - 30.0)), Value(84.0)}), listed({Value((a2_30849 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_30849 - 48.0)), Value(44.0)}), listed({Value((a2_30849 + 24.0)), Value(44.0)})})), (truthy(up6_30850) ? listed({listed({Value((a2_30849 + 24.0)), Value(44.0)}), listed({Value((a2_30849 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_30849 - 44.0)), Value(45.0)}), listed({Value((a2_30849 + 4.0)), Value(66.0)}), listed({Value((a2_30849 + 22.0)), Value(45.0)})}))});
(void)({ const Value t60838 = P14_30842; ({ const Value t60839[] = {l_30851, (truthy(double(i32(j_30848) & i32(1.0))) ? w_30844 : q2_30843), Value(Jmax(1.1, (1.5 * num(get(P14_30842, NM(235), SITE(37626))))))}; invoke(t60838, NM(246), SITE(37627), t60839, uint32_t(3)); }); });
if (!truthy(up6_30850)) {
{
double x_30852 = ((a2_30849 - 28.0) + (22.0 * std::sin(({ double t60840 = (num(get(K_30839, NM(123), SITE(37628))) * 0.05); (t60840 + (j_30848 * 2.0)); })))); double y_30853 = (16.0 + (12.0 * std::sin(({ double t60841 = (num(get(K_30839, NM(123), SITE(37629))) * 0.07); (t60841 + j_30848); }))));
(void)({ const Value t60842 = P14_30842; ({ const Value t60843[] = {listed({listed({listed({Value(x_30852), Value(44.0)}), listed({Value(x_30852), Value(y_30853)})})}), get(T4_30841, NM(48), SITE(37630)), Value(0.7)}; invoke(t60842, NM(246), SITE(37631), t60843, uint32_t(3)); }); });
(void)({ const Value t60844 = P14_30842; ({ const Value t60845[] = {Value((x_30852 - 5.0)), Value((y_30853 - 2.6)), Value(10.0), Value(2.5), ({ const Value t60846 = T4_30841; ({ const Value t60847[] = {({ Value t60848 = G.BAND_2949; element(t60848, Jmod(((j_30848 * 3.0) + 1.0), 8.0)); })}; invoke(t60846, NM(240), SITE(37632), t60847, uint32_t(1)); }); }), Value(false)}; invoke(t60844, NM(82), SITE(37633), t60845, uint32_t(6)); }); });
}
}
if (less(({ const Value t60849[] = {K_30839}; call(G.eve3_2962, undefined, t60849, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t60850 = T4_30841; ({ const Value t60851[] = {({ const Value t60852 = P14_30842; ({ const Value t60853[] = {Value((a2_30849 + 4.0))}; invoke(t60852, NM(83), SITE(37634), t60853, uint32_t(1)); }); }), ({ const Value t60854 = P14_30842; ({ const Value t60855[] = {Value(66.0)}; invoke(t60854, NM(241), SITE(37635), t60855, uint32_t(1)); }); }), Value(1.6)}; invoke(t60850, NM(204), SITE(37636), t60851, uint32_t(3)); }); });
(void)({ const Value t60856 = T4_30841; ({ const Value t60857[] = {({ const Value t60858 = P14_30842; ({ const Value t60859[] = {Value((a2_30849 - 9.0))}; invoke(t60858, NM(83), SITE(37637), t60859, uint32_t(1)); }); }), ({ const Value t60860 = P14_30842; ({ const Value t60861[] = {Value(44.0)}; invoke(t60860, NM(241), SITE(37638), t60861, uint32_t(1)); }); }), Value(1.4)}; invoke(t60856, NM(204), SITE(37639), t60857, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3600(const Call& c) { (void)c;  return Value(f3600(c[0], c[1], c[2])); }
// either3 99403
Value f3643(Value k_31186, Value A3_31183, Value B12_31184) { 
return ({ const Value t61759 = element(A3_31183, k_31186); truthy(t61759) ? t61759 : element(B12_31184, k_31186); });
}
// function 102492
Value w3802(const Call& c) { (void)c;   const double f3_32497 = num(c.fn->held_()[0]);  Value e_32498 = c[0]; 
return Value((num(e_32498) * f3_32497));
}
// function 104741
Value w3842(const Call& c) { (void)c;   const Value h4_32752 = c.fn->held_()[0]; const Value j_32755 = c.fn->held_()[1];  Value e_32758 = restArgs(c, 0); 
return ({ Arr* t64113 = array(3); t64113->push(j_32755); t64113->push(Value(7.0)); spread(t64113, e_32758); const Value t64113r = call(h4_32752, undefined, t64113->a, uint32_t(t64113->n)); keep(t64113); t64113r; });
}
// uv 107595
Value f3986(Value t_33724, double y2_33725, Value w2_33726, Value U2_33568, double xs_33700, Value tube7_33699, Value card3_33557, double W8_33566, double T4_33567) { 
double k_33727 = (std::fabs((Jmod((Jmod(((num(t_33724) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_33727 = (-k_33727));
return f3959(Value((xs_33700 + (((truthy(tube7_33699) ? ((-0.04) + (0.15 * k_33727)) : ((0.97 * k_33727) * 0.5)) * 2.0) * num(w2_33726)))), Value(y2_33725), card3_33557, W8_33566, T4_33567);
}
// function 107779
Value w4026(const Call& c) { (void)c;   Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_33920 = num(c.fn->held_()[1]);   
return Value((num(B12_33590->v) - o_33920));
}
// function 107990
Value w4060(const Call& c) { (void)c;     Value a2_34138 = c[0]; Value b2_34139 = c[1]; 
return Value((num(a2_34138) - num(b2_34139)));
}
// small9 109017
Value w4137(const Call& c) { Globals& G = *now_; (void)c;     Value K_34634 = c[0]; const Value t67388 = c[1]; needObject(t67388); Value X_34635 = get(t67388, NM(83), SITE(41757)); Value d_34636 = get(t67388, NM(217), SITE(41758)); 
(void)({ const Value t67389 = K_34634; ({ const Value t67390[] = {X_34635, d_34636, get(G.C3_3485, NM(928), SITE(41759))}; invoke(t67389, NM(928), SITE(41760), t67390, uint32_t(3)); }); });
Value e_34637 = add(d_34636, Value(0.05));
(void)({ const Value t67391 = K_34634; ({ const Value t67392[] = {add(X_34635, Value(2.15)), Value(1.1), Value(0.13), e_34637, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t67391, NM(231), SITE(41761), t67392, uint32_t(5)); }); });
(void)f4138(2.0, 2.31, 1.16, 1.25, get(G.C3_3485, NM(593), SITE(41762)), 0.01, K_34634, X_34635, e_34637);
(void)f4138(2.24, 2.4, 1.15, 1.19, ({ const Value t67393[] = {get(G.C3_3485, NM(593), SITE(41763)), Value(0.8)}; call(G.dim8_3484, undefined, t67393, uint32_t(2)); }), 0.015, K_34634, X_34635, e_34637);
(void)f4138(1.98, 2.34, 0.88, 0.99, get(G.C3_3485, NM(1740), SITE(41764)), 0.01, K_34634, X_34635, e_34637);
(void)({ const Value t67394 = K_34634; ({ const Value t67395[] = {add(X_34635, Value(1.62)), Value(1.12), Value(0.11), e_34637, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t67394, NM(231), SITE(41765), t67395, uint32_t(5)); }); });
(void)f4138(1.5, 1.72, 0.88, 0.98, get(G.C3_3485, NM(775), SITE(41766)), 0.01, K_34634, X_34635, e_34637);
(void)f4138(1.84, 1.9, 0.88, 1.38, ({ const Value t67396[] = {get(G.C3_3485, NM(928), SITE(41767)), Value(0.8)}; call(G.dim8_3484, undefined, t67396, uint32_t(2)); }), 0.03, K_34634, X_34635, e_34637);
double f3_34639 = (num(d_34636) - 1.1);
{ double i_34646 = 0.0;
for (; (i_34646 < 4.0); (i_34646 = (i_34646 + 1.0))) {
(void)({ const Value t67398 = K_34634; ({ const Value t67399[] = {Value(((-4.6) + (i_34646 * 2.85))), Value(f3_34639), Value(0.0), Value(1.75), Value(0.06), get(G.C3_3485, NM(1730), SITE(41768))}; invoke(t67398, NM(460), SITE(41769), t67399, uint32_t(6)); }); });
} }
for (Walk t67400(listed({Value(0.12), Value(0.9), Value(1.7)})); t67400.next();) { Value y_34647 = t67400.now();
(void)({ const Value t67401 = K_34634; ({ const Value t67402[] = {Value((-4.6)), y_34647, Value(f3_34639), Value(3.95), y_34647, Value(f3_34639), Value(0.022), get(G.C3_3485, NM(1730), SITE(41770))}; invoke(t67401, NM(573), SITE(41771), t67402, uint32_t(8)); }); });
}
{ double i_34648 = 0.0;
for (; (i_34648 < 22.0); (i_34648 = (i_34648 + 1.0))) {
{
double x_34649 = ((-4.6) + (i_34648 * 0.39));
(void)({ const Value t67404 = K_34634; ({ const Value t67405[] = {Value(x_34649), Value(0.12), Value(f3_34639), Value((x_34649 + 0.36)), Value(1.7), Value(f3_34639), Value(0.012), ({ const Value t67406[] = {get(G.C3_3485, NM(1730), SITE(41772)), Value(0.92)}; call(G.dim8_3484, undefined, t67406, uint32_t(2)); })}; invoke(t67404, NM(573), SITE(41773), t67405, uint32_t(8)); }); });
(void)({ const Value t67407 = K_34634; ({ const Value t67408[] = {Value((x_34649 + 0.36)), Value(0.12), Value(f3_34639), Value(x_34649), Value(1.7), Value(f3_34639), Value(0.012), ({ const Value t67409[] = {get(G.C3_3485, NM(1730), SITE(41774)), Value(0.92)}; call(G.dim8_3484, undefined, t67409, uint32_t(2)); })}; invoke(t67407, NM(573), SITE(41775), t67408, uint32_t(8)); }); });
}
} }
return undefined;
}
// across 109349
Value w4158(const Call& c) { (void)c;   const Value WAY5_34734 = c.fn->held_()[0];   
return WAY5_34734;
}
// at14 109825
Value f4222(Value u_35177, Value v_35178, Value p_35168, Value e_35169, Value X_35170, double w_35171, double m3_35167) { Globals& G = *now_; 
return listed({Value(({ double t68517 = ({ Value t68516 = element(p_35168, 0.0); (num(t68516) - num(element(e_35169, 0.0))); }); (t68517 + ((num(element(X_35170, 0.0)) * num(u_35177)) * w_35171)); })), Value((({ double t68519 = ({ Value t68518 = element(p_35168, 1.0); (num(t68518) - num(element(e_35169, 1.0))); }); (t68519 + (num(v_35178) * G.TALL7_3528)); }) - (6.0 / m3_35167))), Value(({ double t68521 = ({ Value t68520 = element(p_35168, 2.0); (num(t68520) - num(element(e_35169, 2.0))); }); (t68521 + ((num(element(X_35170, 2.0)) * num(u_35177)) * w_35171)); })), Value((0.5 + (num(u_35177) * 0.5))), Value((1.0 - num(v_35178)))});
}
// function 112850
Value w4345(const Call& c) { (void)c;   const Value b_35912 = c.fn->held_()[0];  Value v_35914 = c[0]; Value e_35915 = c[1]; 
return Value((num(element(b_35912, e_35915)) - num(v_35914)));
}
// function 113949
Value w4555(const Call& c) { (void)c;   const Value r_37082 = c.fn->held_()[0];  Value q2_37089 = c[0]; 
return ({ Arr* t71208 = array(2); spread(t71208, q2_37089); t71208->push(add(r_37082, Value(1.0))); Value{t71208}; });
}
// function 114692
Value w4584(const Call& c) { Globals& G = *now_; (void)c;   const Value o_37188 = c.fn->held_()[0]; const Value P14_37185 = c.fn->held_()[1]; const Value v_37186 = c.fn->held_()[2]; const Value k_37190 = c.fn->held_()[3]; const Value side7_37187 = c.fn->held_()[4];   
if (!equal(get(o_37188, NM(538), SITE(44127)), Value(0.0))) {
(void)({ const Value t71590[] = {P14_37185, ({ const Value t71591 = get(o_37188, NM(7), SITE(44128)); !t71591.none() ? t71591 : Value((num(element(v_37186, 1.0)) * 0.5)); }), add(element(v_37186, 0.0), Value(9.0)), k_37190, Value(0.3)}; call(G.seat_3636, undefined, t71590, uint32_t(5)); });
}
(void)({ double t71597 = ({ double t71594 = (-num(({ const Value t71592[] = {P14_37185, made(SHAPE(659), {side7_37187})}; call(G.drv_3637, undefined, t71592, uint32_t(2)); }))); (t71594 * num(({ const Value t71593 = get(o_37188, NM(7), SITE(44129)); !t71593.none() ? t71593 : Value((num(element(v_37186, 1.0)) * 0.5)); }))); }); f4552(P14_37185, Value(t71597), ({ const Value t71596 = get(o_37188, NM(8), SITE(44130)); !t71596.none() ? t71596 : ({ const Value t71595[] = {element(v_37186, 0.0), element(v_37186, 2.0), Value(0.5)}; call(G.I_3623, undefined, t71595, uint32_t(3)); }); }), k_37190, 0.6); });
return undefined;
}
// function 151211
Value w4906(const Call& c) { (void)c;     Value n3_38930 = c[0]; Value x_38931 = c[1]; 
return add(n3_38930, get(x_38931, NM(1952), SITE(46834)));
}
// standing2 152342
Value w4928(const Call& c) { (void)c;     Value x_38965 = c[0]; Value t75526 = c[1]; if (t75526.undef()) t75526 = Value(object()); const Value t75527 = t75526; needObject(t75527); Value t75528 = get(t75527, NM(263), SITE(46930)); if (t75528.undef()) t75528 = TX(2954); Value day17_38966 = t75528; Value t75529 = get(t75527, NM(1977), SITE(46931)); if (t75529.undef()) t75529 = TX(2); Value them_38967 = t75529; 
Value l_38968 = listed({TX(2451)}); Value s2_38969 = get(get(x_38965, NM(77), SITE(46932)), NM(1978), SITE(46933));
if ((!truthy(s2_38969) || equal(day17_38966, TX(2955)))) {
return ({ const Value t75530 = l_38968; ({ const Value t75531[] = {TX(197)}; invoke(t75530, NM(17), SITE(46934), t75531, uint32_t(1)); }); });
}
Value e_38970 = get(s2_38969, NM(75), SITE(46935)); bool open11_38971 = (({ Value t75532 = get(get(x_38965, NM(217), SITE(46936)), NM(1979), SITE(46937)); equal(t75532, ({ 0.0; undefined; })); }) && less(get(x_38965, NM(115), SITE(46938)), Value(24.0), 2));
if (!equal(them_38967, TX(2453))) {
{
if (!truthy(get(s2_38969, NM(48), SITE(46939)))) {
{
if (!truthy(({ const Value t75533 = e_38970; !truthy(t75533) ? t75533 : Value(less(get(x_38965, NM(115), SITE(46940)), Value(19.0), 3)); }))) {
(void)({ const Value t75534 = l_38968; ({ const Value t75535[] = {TX(2453)}; invoke(t75534, NM(2), SITE(46941), t75535, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_38970, TX(2956)) && equal(get(x_38965, NM(115), SITE(46942)), Value(20.0)))) {
(void)({ const Value t75536 = l_38968; ({ const Value t75537[] = {TX(2454)}; invoke(t75536, NM(2), SITE(46943), t75537, uint32_t(1)); }); });
} else {
if ((open11_38971 && (equal(e_38970, TX(2957)) || (equal(e_38970, TX(2958)) && less(get(x_38965, NM(115), SITE(46944)), Value(20.0), 1))))) {
(void)({ const Value t75538 = l_38968; ({ const Value t75539[] = {TX(2453)}; invoke(t75538, NM(2), SITE(46945), t75539, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t75541 = ({ Value t75540 = get(get(x_38965, NM(217), SITE(46946)), NM(1980), SITE(46947)); !equal(t75540, ({ 0.0; undefined; })); }); t75541 ? Value(t75541) : get(get(x_38965, NM(181), SITE(46948)), NM(1980), SITE(46949)); }))) {
(void)({ const Value t75542 = l_38968; ({ const Value t75543[] = {TX(2452)}; invoke(t75542, NM(2), SITE(46950), t75543, uint32_t(1)); }); });
}
return ({ const Value t75544 = l_38968; ({ const Value t75545[] = {TX(197)}; invoke(t75544, NM(17), SITE(46951), t75545, uint32_t(1)); }); });
}
// atThePump 153141
Value f5008(Value s2_39274, Value car3_39275) { Globals& G = *now_; 
Value now4_39276 = ({ const Value t76281[] = {s2_39274}; call(G.stamp2_4713, undefined, t76281, uint32_t(1)); }); Value about2_39277 = ({ const Value t76284 = ({ const Value t76282 = global(NM(50), SITE(47573)); ({ const Value t76283[] = {G.RIVALS_4663}; invoke(t76282, NM(442), SITE(47574), t76283, uint32_t(1)); }); }); ({ const Value t76285[] = {Value(function(w5009, "", 1, {s2_39274, now4_39276}, 2))}; invoke(t76284, NM(52), SITE(47575), t76285, uint32_t(1)); }); }); Value l_39278 = Value(array());
if ((((!truthy(get(car3_39275, NM(1946), SITE(47576))) && !truthy(get(s2_39274, NM(2020), SITE(47577)))) && !truthy(get(s2_39274, NM(2021), SITE(47578)))) && less(get(s2_39274, NM(1952), SITE(47579)), Value(0.0), 1))) {
{
Value id_39282 = ({ const Value t76286[] = {s2_39274, ({ const Value t76287 = about2_39277; ({ const Value t76288[] = {Value(function(w5010, "", 1, {s2_39274, now4_39276, car3_39275}, 2))}; invoke(t76287, NM(52), SITE(47580), t76288, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76286, uint32_t(2)); });
if (truthy(id_39282)) {
(void)({ const Value t76289 = l_39278; ({ const Value t76290[] = {made(SHAPE(761), {TX(3034), id_39282, f5049(s2_39274, id_39282, car3_39275)})}; invoke(t76289, NM(2), SITE(47581), t76290, uint32_t(1)); }); });
}
}
}
{
Value id_39285 = ({ const Value t76291[] = {s2_39274, ({ const Value t76292 = about2_39277; ({ const Value t76293[] = {Value(function(w5012, "", 1, {s2_39274}, 2))}; invoke(t76292, NM(52), SITE(47582), t76293, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76291, uint32_t(2)); });
if (truthy(id_39285)) {
(void)({ const Value t76294 = l_39278; ({ const Value t76295[] = {made(SHAPE(762), {TX(3035), id_39285})}; invoke(t76294, NM(2), SITE(47583), t76295, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_39274, NM(412), SITE(47584)), SITE(47585)), Value(2.0), 0)) {
{
Value j_39287 = f5002(s2_39274, undefined);
if (truthy(j_39287)) {
(void)({ const Value t76296 = l_39278; ({ const Value t76297[] = {made(SHAPE(763), {TX(3036), j_39287})}; invoke(t76296, NM(2), SITE(47586), t76297, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_39274, NM(1727), SITE(47587)), SITE(47588)), Value(7.0), 0)) {
{
Value i_39288 = ({ const Value t76298[] = {s2_39274, ({ const Value t76303 = ({ const Value t76301 = ({ const Value t76299 = global(NM(50), SITE(47589)); ({ const Value t76300[] = {G.CARS4_4610}; invoke(t76299, NM(442), SITE(47590), t76300, uint32_t(1)); }); }); ({ const Value t76302[] = {global(NM(1041), SITE(47591))}; invoke(t76301, NM(16), SITE(47592), t76302, uint32_t(1)); }); }); ({ const Value t76304[] = {Value(function(w5013, "", 1, {s2_39274}, 2))}; invoke(t76303, NM(52), SITE(47593), t76304, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76298, uint32_t(2)); }); Value c2_39289 = f5029(s2_39274, i_39288, undefined);
(void)({ const Value t76307 = ({ const Value t76305[] = {Value(({ double t76306 = (f4983(get(c2_39289, NM(928), SITE(47594))) * 0.97); Jmax(t76306, (num(get(c2_39289, NM(517), SITE(47595))) * 0.9)); }))}; call(G.round52_4600, undefined, t76305, uint32_t(1)); }); set(c2_39289, NM(517), t76307, SITE(47596)); t76307; });
(void)({ const Value t76308 = TX(3037); set(c2_39289, NM(2037), t76308, SITE(47597)); t76308; });
(void)({ const Value t76309 = TX(3038); set(c2_39289, NM(100), t76309, SITE(47598)); t76309; });
(void)({ const Value t76310 = add(now4_39276, Value(1.0)); set(c2_39289, NM(869), t76310, SITE(47599)); t76310; });
(void)({ const Value t76311 = l_39278; ({ const Value t76312[] = {made(SHAPE(764), {TX(3039), c2_39289})}; invoke(t76311, NM(2), SITE(47600), t76312, uint32_t(1)); }); });
}
}
if (less(({ const Value t76313 = get(car3_39275, NM(1967), SITE(47601)); truthy(t76313) ? t76313 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t76314 = l_39278; ({ const Value t76315[] = {made(SHAPE(149), {TX(3040)})}; invoke(t76314, NM(2), SITE(47602), t76315, uint32_t(1)); }); });
}
if (truthy(({ const Value t76320 = ({ const Value t76318 = ({ const Value t76316[] = {car3_39275}; call(G.hornOf_4727, undefined, t76316, uint32_t(1)); }); !truthy(t76318) ? t76318 : Value(less(get(({ const Value t76317[] = {get(car3_39275, NM(784), SITE(47603))}; call(G.hornAt_4726, undefined, t76317, uint32_t(1)); }), NM(477), SITE(47604)), Value(60.0), 3)); }); !truthy(t76320) ? t76320 : Value(!truthy(({ Value t76319 = get(s2_39274, NM(1920), SITE(47605)); element(t76319, add(TX(315), get(s2_39274, NM(395), SITE(47606)))); }))); }))) {
(void)({ const Value t76321 = l_39278; ({ const Value t76322[] = {made(SHAPE(149), {TX(3041)}), made(SHAPE(149), {TX(3041)})}; invoke(t76321, NM(2), SITE(47607), t76322, uint32_t(2)); }); });
}
Value q2_39279 = ({ const Value t76323[] = {s2_39274, l_39278}; call(G.pick4_4604, undefined, t76323, uint32_t(2)); });
if (!truthy(q2_39279)) {
return undefined;
}
Value r_39280 = ({ Value t76324 = G.RIVALS_4663; element(t76324, get(q2_39279, NM(49), SITE(47608))); });
(void)({ const Value t76339 = ({ Obj* t76325 = object(6); copyInto(t76325, q2_39279); t76325->put(NM(49), ({ const Value t76326 = get(q2_39279, NM(49), SITE(47609)); truthy(t76326) ? t76326 : null; })); t76325->put(NM(1933), ({ Value t76330 = made(SHAPE(765), {glue({({ Value t76328; t76328 = ({ const Value t76329 = r_39280; if (t76329.none()) goto L76327; get(t76329, NM(115), SITE(47610)); }); L76327: t76328; }), TX(3042)}), TX(3043), TX(3044), TX(3045), TX(3046), TX(3047)}); element(t76330, get(q2_39279, NM(135), SITE(47611))); })); t76325->put(NM(37), ({ const Value t76331 = made(SHAPE(765), {Value(function(w5014, "prace", 0, {r_39280, car3_39275, q2_39279}, 2)), Value(function(w5015, "ptip", 0, {r_39280}, 2)), Value(function(w5016, "pjob", 0, {q2_39279}, 2)), Value(function(w5017, "pcar", 0, {q2_39279}, 2)), Value(function(w5018, "phood", 0, {}, 2)), Value(function(w5019, "phorn", 0, {car3_39275}, 2))}); const Value t76332 = element(t76331, get(q2_39279, NM(135), SITE(47612))); call(t76332, t76331, nullptr, uint32_t(0)); })); t76325->put(NM(95), ({ Value t76337 = made(SHAPE(765), {listed({TX(3048), TX(3049)}), listed({TX(3050), glue({TX(3051), ({ const Value t76333[] = {({ Value t76335; t76335 = ({ const Value t76336 = r_39280; if (t76336.none()) goto L76334; get(t76336, NM(115), SITE(47613)); }); L76334: t76335; })}; call(G.short_4759, undefined, t76333, uint32_t(1)); }), TX(3052)})}), listed({TX(3053), TX(3054)}), listed({TX(3055), TX(3056)}), listed({TX(3057), TX(3058)}), listed({TX(3059), TX(3060)})}); element(t76337, get(q2_39279, NM(135), SITE(47614))); })); t76325->put(NM(96), ({ Value t76338 = made(SHAPE(765), {listed({TX(3061), TX(3062)}), listed({TX(3063), TX(3062)}), listed({TX(3064), TX(3062)}), listed({TX(3065), TX(3062)}), listed({TX(3065), TX(3066)}), listed({TX(3067), TX(3062)})}); element(t76338, get(q2_39279, NM(135), SITE(47615))); })); Value{t76325}; }); set(s2_39274, NM(766), t76339, SITE(47616)); t76339; });
return undefined;
}
// function 153376
Value w5048(const Call& c) { Globals& G = *now_; (void)c;     Value k_39394 = c[0]; 
return ({ Value t76763; t76763 = ({ const Value t76764 = element(G.LAND_4744, k_39394); if (t76764.none()) goto L76762; get(t76764, NM(1445), SITE(48015)); }); L76762: t76763; });
}
// function 153450
Value w5055(const Call& c) { (void)c;   const Value s2_39423 = c.fn->held_()[0];  Value n3_39429 = c[0]; 
return Value((!truthy(({ Value t76840 = get(s2_39423, NM(1920), SITE(48076)); element(t76840, add(TX(2776), n3_39429)); })) && !truthy(({ const Value t76841 = get(s2_39423, NM(1922), SITE(48077)); ({ const Value t76842[] = {Value(function(w5056, "", 1, {n3_39429}, 2))}; invoke(t76841, NM(55), SITE(48078), t76842, uint32_t(1)); }); }))));
}
// function 154763
Value w5115(const Call& c) { (void)c;     Value x_39636 = c[0]; 
return get(x_39636, NM(181), SITE(48846));
}
// car3 156201
Value f5222(Value more7_39990, Value p2_39977, Value i_39964, double at14_39979, double g_39980, double S37_39968, Value coat3_39965, Value A3_39967) { if (missing(more7_39990)) more7_39990 = Value(object()); 
return ({ const Value t79275 = p2_39977; ({ const Value t79276[] = {i_39964, Value(at14_39979), Value(g_39980), Value(S37_39968), ({ Obj* t79277 = object(3); t79277->put(NM(1019), coat3_39965); t79277->put(NM(1083), Value((((({ Value t79278 = get(p2_39977, NM(135), SITE(50489)); (num(t79278) * num(lengthOf(A3_39967, SITE(50490)))); }) * S37_39968) > 90.0) ? 2.0 : 1.0))); copyInto(t79277, more7_39990); Value{t79277}; })}; invoke(t79275, NM(928), SITE(50491), t79276, uint32_t(5)); }); });
}
// function 156551
Value w5249(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40162 = c[0]; 
return ({ const Value t79567[] = {p2_40162, made(SHAPE(835), {Value(equal(get(s2_40121, NM(2167), SITE(50655)), TX(661)))})}; call(G.pegboard_1528, undefined, t79567, uint32_t(2)); });
}
// at 157504
Value w5338(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_40429 = num(c.fn->held_()[0]); const Value a2_40426 = c.fn->held_()[1]; const Value c2_40424 = c.fn->held_()[2]; const Value x_40432 = c.fn->held_()[3]; const double d_40431 = num(c.fn->held_()[4]); const Value ex_40430 = c.fn->held_()[5]; const Value y02_40433 = c.fn->held_()[6]; const Value up6_40428 = c.fn->held_()[7];  Value t_40437 = c[0]; 
if (less(t_40437, Value(cut3_40429), 3)) {
{
Value q2_40440 = ({ const Value t80129 = a2_40426; ({ const Value t80130[] = {t_40437}; invoke(t80129, NM(53), SITE(51038), t80130, uint32_t(1)); }); });
for (Walk t80131(get(q2_40440, NM(2185), SITE(51039))); t80131.next();) { Value m4_40441 = t80131.now();
(void)({ const Value t80132 = get(c2_40424, NM(907), SITE(51040)); set(m4_40441, NM(907), t80132, SITE(51041)); t80132; });
}
return q2_40440;
}
}
double run9_40438 = ({ Value t80135 = ({ const Value t80133[] = {t_40437, Value(0.6), Value(0.75)}; call(G.S16_4930, undefined, t80133, uint32_t(3)); }); (num(t80135) * (1.0 - (0.55 * num(({ const Value t80134[] = {t_40437, Value(1.5), Value(cut3_40429)}; call(G.S16_4930, undefined, t80134, uint32_t(3)); }))))); }); Value m3_40439 = ({ const Value t80136[] = {t_40437, get(c2_40424, NM(907), SITE(51042)), x_40432, Value(d_40431), made(SHAPE(104), {(less(t_40437, Value(0.7), 0) ? TX(3925) : ({ 0.0; undefined; }))})}; call(G.lies2_4937, undefined, t80136, uint32_t(5)); });
if (less(t_40437, Value(0.7), 0)) {
(void)({ const Value t80137[] = {m3_40439, add(ex_40430, Value((d_40431 * 0.12))), add(y02_40433, Value((0.03 * num(({ const Value t80138[] = {Value(Jmin(num(t_40437), 0.6)), Value(0.02)}; call(G.swing2_4918, undefined, t80138, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80137, uint32_t(3)); });
} else {
(void)({ const Value t80139[] = {m3_40439, add(ex_40430, Value((d_40431 * 0.5))), Value((G.LIE_4932 + 0.34))}; call(G.reach5_4933, undefined, t80139, uint32_t(3)); });
}
return made(SHAPE(845), {made(SHAPE(247), {up6_40428}), listed({m3_40439}), listed({({ const Value t80140[] = {x_40432, Value(d_40431)}; call(G.board7_4934, undefined, t80140, uint32_t(2)); })}), listed({Value(function(w5339, "", 1, {ex_40430, t_40437, Value(run9_40438), y02_40433}, 2))})});
}
// function 157549
Value w5352(const Call& c) { (void)c;   const bool old3_40482 = truthy(c.fn->held_()[0]); const Value i1_40468 = c.fn->held_()[1]; const Value i2_40469 = c.fn->held_()[2];  Value p2_40491 = c[0]; 
return f1767(p2_40491, (old3_40482 ? i1_40468 : i2_40469), made(SHAPE(831), {Value(0.0)}));
}
// function 157994
Value w5392(const Call& c) { (void)c;   const Value s2_40521 = c.fn->held_()[0];  Value p2_40624 = c[0]; 
(void)({ const Value t80598 = p2_40624; ({ const Value t80599[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t80598, NM(315), SITE(51273), t80599, uint32_t(3)); }); });
{ double r_40625 = 0.0;
for (; (r_40625 < 5.0); (r_40625 = (r_40625 + 1.0))) {
{ double c2_40626 = 0.0;
for (; ({ double t80602 = c2_40626; (t80602 < (6.0 - double(i32(r_40625) & i32(1.0)))); }); (c2_40626 = (c2_40626 + 1.0))) {
if (({ double t80605 = ({ double t80603 = (r_40625 * 6.0); (t80603 + c2_40626); }); (t80605 < (28.0 - num(({ const Value t80604 = get(s2_40521, NM(2065), SITE(51274)); truthy(t80604) ? t80604 : Value(0.0); })))); })) {
(void)({ const Value t80606 = p2_40624; ({ const Value t80607[] = {Value(({ double t80608 = (0.07 + (c2_40626 * 0.122)); (t80608 + (truthy(double(i32(r_40625) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_40625 * 0.105))), Value(0.058), ({ Value t80610 = listed({TX(4045), TX(4046), TX(4047)}); element(t80610, Jmod(({ double t80609 = r_40625; (t80609 + c2_40626); }), 3.0)); }), TX(4048), Value(0.014)}; invoke(t80606, NM(112), SITE(51275), t80607, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 158810
Value w5454(const Call& c) { (void)c;   const Value d_40807 = c.fn->held_()[0]; const Value dim12_40808 = c.fn->held_()[1];  Value p2_40866 = c[0]; 
(void)({ const Value t81200 = p2_40866; ({ const Value t81201[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(210)}; invoke(t81200, NM(126), SITE(51614), t81201, uint32_t(5)); }); });
(void)({ const Value t81202 = p2_40866; ({ const Value t81203[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_40807, Value(0.4), 0) ? TX(4111) : ({ const Value t81204[] = {TX(4112)}; call(dim12_40808, undefined, t81204, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t81202, NM(126), SITE(51615), t81203, uint32_t(7)); }); });
if (less(d_40807, Value(0.4), 0)) {
(void)({ const Value t81205 = p2_40866; ({ const Value t81206[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t81205, NM(314), SITE(51616), t81206, uint32_t(5)); }); });
}
return undefined;
}
// function 158875
Value w5464(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40894 = c[0]; 
(void)({ const Value t81313 = p2_40894; ({ const Value t81314[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81313, NM(315), SITE(51655), t81314, uint32_t(3)); }); });
for (Walk t81315(listed({Value(0.12), Value(0.66)})); t81315.next();) { Value a2_40895 = t81315.now();
(void)({ const Value t81316 = p2_40894; ({ const Value t81317[] = {a2_40895, Value(0.06), Value(0.055), TX(210)}; invoke(t81316, NM(112), SITE(51656), t81317, uint32_t(4)); }); });
}
(void)({ const Value t81318 = p2_40894; ({ const Value t81319[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t81320[] = {TX(1697)}; call(dim12_40808, undefined, t81320, uint32_t(1)); }), Value(0.02)}; invoke(t81318, NM(183), SITE(51657), t81319, uint32_t(3)); }); });
(void)({ const Value t81321 = p2_40894; ({ const Value t81322[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t81323[] = {TX(1697)}; call(dim12_40808, undefined, t81323, uint32_t(1)); }), Value(0.02)}; invoke(t81321, NM(183), SITE(51658), t81322, uint32_t(3)); }); });
(void)({ const Value t81324 = p2_40894; ({ const Value t81325[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t81326[] = {TX(1697)}; call(dim12_40808, undefined, t81326, uint32_t(1)); }), Value(0.016)}; invoke(t81324, NM(221), SITE(51659), t81325, uint32_t(4)); }); });
{ double n3_40896 = 1.0;
for (; (n3_40896 < 7.0); (n3_40896 = (n3_40896 + 1.0))) {
(void)({ const Value t81328 = p2_40894; ({ const Value t81329[] = {listed({listed({Value((0.04 + (n3_40896 * 0.1))), Value((0.91 - (n3_40896 * 0.017)))}), listed({Value((0.12 + (n3_40896 * 0.075))), Value(0.48)})}), ({ const Value t81330[] = {TX(1697)}; call(dim12_40808, undefined, t81330, uint32_t(1)); }), Value(0.007)}; invoke(t81328, NM(183), SITE(51660), t81329, uint32_t(3)); }); });
} }
(void)({ const Value t81331 = p2_40894; ({ const Value t81332[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t81333[] = {TX(4061)}; call(dim12_40808, undefined, t81333, uint32_t(1)); }), Value(0.026)}; invoke(t81331, NM(183), SITE(51661), t81332, uint32_t(3)); }); });
(void)({ const Value t81334 = p2_40894; ({ const Value t81335[] = {Value(0.3), Value(0.5), Value(function(w5465, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t81334, NM(431), SITE(51662), t81335, uint32_t(5)); }); });
return undefined;
}
// function 158994
Value w5477(const Call& c) { (void)c;   const double L3_40811 = num(c.fn->held_()[0]); const Value R3_40805 = c.fn->held_()[1]; const Value dim12_40808 = c.fn->held_()[2]; const bool sn_40812 = truthy(c.fn->held_()[3]);  Value p2_40924 = c[0]; 
{ double a2_40925 = 0.0;
for (; (a2_40925 < L3_40811); (void)(a2_40925 = (a2_40925 + 0.05))) {
if (less(call(R3_40805, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t81520 = p2_40924; ({ const Value t81521[] = {listed({listed({Value(a2_40925), Value((-0.01))}), listed({Value(({ double t81522 = a2_40925; (t81522 + (0.02 * (num(call(R3_40805, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_40805, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t81523[] = {(sn_40812 ? TX(4097) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim12_40808, undefined, t81523, uint32_t(1)); }), Value(0.008)}; invoke(t81520, NM(183), SITE(51731), t81521, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159712
Value w5534(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41073 = c[0]; 
return ({ const Value t82040[] = {p2_41073, Value(object())}; call(G.compressor_1522, undefined, t82040, uint32_t(2)); });
}
// function 160735
Value w5579(const Call& c) { (void)c;     Value p2_41213 = c[0]; 
(void)({ const Value t82426 = p2_41213; ({ const Value t82427[] = {TX(4362), TX(4353)}; invoke(t82426, NM(217), SITE(52218), t82427, uint32_t(2)); }); });
return undefined;
}
// function 161487
Value w5759(const Call& c) { Globals& G = *now_; (void)c;     Value n4_41838 = c[0]; 
return listed({Value((0.02 + (num(n4_41838) * G.NUT_5143))), TX(4490)});
}
// small10 161587
Value f5787(Value c2_41929, Value what_41930) { Globals& G = *now_; 
const Value t83760 = c2_41929; needObject(t83760); Value G16_41931 = get(t83760, NM(425), SITE(53096)); Value ex_41932 = get(G16_41931, NM(1910), SITE(53097)); double y_41933 = 0.42; Value mx_41934 = add(ex_41932, Value(0.62)); bool big3_41935 = equal(what_41930, TX(1110)); Value part_41936 = element(made(SHAPE(967), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_41930);
return made(SHAPE(844), {what_41930, listed({add(ex_41932, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_41929, NM(907), SITE(53098)), ((big3_41935 && equal(get(c2_41929, NM(907), SITE(53099)), TX(2877))) ? TX(4503) : what_41930)})}), ({ Arr* t83761 = array(3); spread(t83761, ({ const Value t83762[] = {({ const Value t83763[] = {Value(0.02), Value(0.9)}; call(G.backs2_4919, undefined, t83763, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83762, uint32_t(2)); })); spread(t83761, (equal(what_41930, TX(3923)) ? listed({listed({Value(1.0), TX(4497), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t83761, (big3_41935 ? listed({listed({Value(2.13), TX(3932), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t83764[] = {({ const Value t83765[] = {Value(3.62), Value(4.6)}; call(G.backs2_4919, undefined, t83765, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83764, uint32_t(2)); }))); Value{t83761}; }), Value(function(w5788, "at", 1, {Value(big3_41935), c2_41929, mx_41934, ex_41932, Value(y_41933), what_41930, G16_41931}, 0))});
}
// function 161852
Value w5853(const Call& c) { (void)c;     Value l_42177 = c[0]; 
return Value(!equal(element(l_42177, 1.0), TX(2873)));
}
// function 162152
Value w5861(const Call& c) { (void)c;   const Value visit3_42193 = c.fn->held_()[0]; const Value mem_42190 = c.fn->held_()[1];  Value id2_42199 = c[0]; 
return Value(((num(visit3_42193) - num(({ const Value t84211 = element(mem_42190, id2_42199); !t84211.none() ? t84211 : Value((-99.0)); }))) > 10.0));
}
// filmsFor 164814
Value f5969(Value a2_42669, Value s2_42670, Value n3_42671, Value show4_42672) { 
Value l_42673 = Value(array());
for (Walk t85035(listed({Value(function(w5970, "", 0, {a2_42669, s2_42670, n3_42671, show4_42672}, 2)), Value(function(w5971, "", 0, {a2_42669, s2_42670, n3_42671}, 2)), Value(function(w5972, "", 0, {a2_42669, s2_42670, n3_42671}, 2))})); t85035.next();) { Value f3_42674 = t85035.now();
{ try {
Value q2_42675 = call(f3_42674, undefined, nullptr, uint32_t(0));
if (truthy(q2_42675)) {
(void)({ const Value t85037 = l_42673; ({ const Value t85038[] = {q2_42675}; invoke(t85037, NM(2), SITE(54007), t85038, uint32_t(1)); }); });
}
}
 catch (Thrown& t85036) { (void)t85036; Value e_42676 = t85036.v;
(void)({ const Value t85039 = global(NM(2276), SITE(54008)); ({ const Value t85040[] = {TX(4613), e_42676}; invoke(t85039, NM(36), SITE(54009), t85040, uint32_t(2)); }); });
} }
}
for (Walk t85041(l_42673); t85041.next();) { Value f3_42677 = t85041.now();
{
Value c2_42678 = (equal(get(f3_42677, NM(49), SITE(54020)), TX(4453)) ? ({ const Value t85042 = get(n3_42671, NM(1389), SITE(54010)); ({ const Value t85043[] = {Value((-1.0))}; invoke(t85042, NM(53), SITE(54011), t85043, uint32_t(1)); }); }) : (equal(get(f3_42677, NM(49), SITE(54019)), TX(4579)) ? ({ const Value t85044 = get(n3_42671, NM(1389), SITE(54012)); ({ const Value t85045[] = {Value((-1.0))}; invoke(t85044, NM(53), SITE(54013), t85045, uint32_t(1)); }); }) : (equal(get(f3_42677, NM(49), SITE(54018)), TX(2743)) ? ({ const Value t85046 = get(n3_42671, NM(1389), SITE(54014)); ({ const Value t85047[] = {Value(function(w5973, "", 1, {f3_42677}, 2))}; invoke(t85046, NM(355), SITE(54015), t85047, uint32_t(1)); }); }) : ({ const Value t85048 = get(s2_42670, NM(1389), SITE(54016)); ({ const Value t85049[] = {Value(function(w5974, "", 1, {f3_42677}, 2))}; invoke(t85048, NM(355), SITE(54017), t85049, uint32_t(1)); }); }))));
if (less(({ Value t85051; t85051 = ({ const Value t85052 = c2_42678; if (t85052.none()) goto L85050; get(t85052, NM(1834), SITE(54021)); }); L85050: t85051; }), Value(0.0), 1)) {
(void)({ const Value t85053 = f5112(n3_42671, c2_42678); set(f3_42677, NM(2277), t85053, SITE(54022)); t85053; });
}
}
}
return l_42673;
}
// function 174030
Value w6057(const Call& c) { Globals& G = *now_; (void)c;     Value k_43026 = c[0]; 
return listed({k_43026, element(get(G.S36_5579, NM(2323), SITE(55121)), k_43026)});
}
// buttons 174528
Value f6062() { Globals& G = *now_; 
(void)({ const Value t86255 = get(G.body2_5553, NM(18), SITE(55206)); ({ const Value t86256[] = {TX(2448), call(G.away2_5822, undefined, nullptr, uint32_t(0))}; invoke(t86255, NM(19), SITE(55207), t86256, uint32_t(2)); }); });
(void)({ Value t86258 = get(G.body2_5553, NM(2359), SITE(55210)); ({ const Value t86257 = (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? get(G.S36_5579, NM(1017), SITE(55208)) : get(G.S36_5579, NM(322), SITE(55209))); set(t86258, NM(322), t86257, SITE(55211)); t86257; }); });
(void)({ Value t86260 = get(G.body2_5553, NM(2359), SITE(55213)); ({ const Value t86259 = get(G.S36_5579, NM(2368), SITE(55212)); set(t86260, NM(2368), t86259, SITE(55214)); t86259; }); });
(void)({ const Value t86263 = ({ const Value t86261 = global(NM(5), SITE(55215)); ({ const Value t86262[] = {TX(4836)}; invoke(t86261, NM(2369), SITE(55216), t86262, uint32_t(1)); }); }); ({ const Value t86264[] = {Value(function(w6063, "", 1, {}, 2))}; invoke(t86263, NM(21), SITE(55217), t86264, uint32_t(1)); }); });
(void)({ const Value t86267 = ({ const Value t86265 = global(NM(5), SITE(55218)); ({ const Value t86266[] = {TX(4837)}; invoke(t86265, NM(2369), SITE(55219), t86266, uint32_t(1)); }); }); ({ const Value t86268[] = {Value(function(w6064, "", 1, {}, 2))}; invoke(t86267, NM(21), SITE(55220), t86268, uint32_t(1)); }); });
Value R3_43033 = call(G.ruled2_5652, undefined, nullptr, uint32_t(0));
(void)({ Value t86273 = ({ const Value t86271[] = {TX(4844)}; call(G.__5552, undefined, t86271, uint32_t(1)); }); ({ const Value t86272 = glue({TX(4838), (truthy(get(R3_43033, NM(82), SITE(55223))) ? ({ Value t86269 = listed({TX(2), TX(4839), TX(4840)}); element(t86269, get(R3_43033, NM(82), SITE(55221))); }) : ({ Value t86270 = listed({TX(4841), TX(4842), TX(4843)}); element(t86270, get(R3_43033, NM(1370), SITE(55222))); }))}); set(t86273, NM(2348), t86272, SITE(55224)); t86272; }); });
for (Walk t86274(listed({TX(4845), TX(4846)})); t86274.next();) { Value k_43036 = t86274.now();
{
(void)({ const Value t86276 = get(({ const Value t86275[] = {add(TX(1341), k_43036)}; call(G.__5552, undefined, t86275, uint32_t(1)); }), NM(18), SITE(55225)); ({ const Value t86277[] = {TX(2415), Value(!!truthy(element(R3_43033, k_43036)))}; invoke(t86276, NM(19), SITE(55226), t86277, uint32_t(2)); }); });
(void)({ const Value t86279 = ({ const Value t86278[] = {add(TX(1341), k_43036)}; call(G.__5552, undefined, t86278, uint32_t(1)); }); ({ const Value t86280[] = {TX(4847), Value(!!truthy(element(R3_43033, k_43036)))}; invoke(t86279, NM(2353), SITE(55227), t86280, uint32_t(2)); }); });
}
}
(void)({ Value t86287 = ({ const Value t86285[] = {TX(4849)}; call(G.__5552, undefined, t86285, uint32_t(1)); }); ({ const Value t86286 = ({ Value t86284 = ({ const Value t86282[] = {TX(4848)}; call(G.__5552, undefined, t86282, uint32_t(1)); }); ({ const Value t86283 = ({ Value t86281 = call(G.ears3_5745, undefined, nullptr, uint32_t(0)); element(t86281, get(G.S36_5579, NM(723), SITE(55228))); }); set(t86284, NM(2312), t86283, SITE(55229)); t86283; }); }); set(t86287, NM(2312), t86286, SITE(55230)); t86286; }); });
for (Walk t86288(listed({TX(4850), TX(4851)})); t86288.next();) { Value q2_43037 = t86288.now();
(void)({ Value t86293 = get(({ const Value t86291[] = {q2_43037}; call(G.__5552, undefined, t86291, uint32_t(1)); }), NM(2359), SITE(55235)); ({ const Value t86292 = ((equal(get(G.S36_5579, NM(723), SITE(55232)), Value(1.0)) && !truthy(({ const Value t86289 = G.BIKE_5664; ({ const Value t86290[] = {get(G.S36_5579, NM(110), SITE(55233))}; invoke(t86289, NM(277), SITE(55234), t86290, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_5579, NM(723), SITE(55231))); set(t86293, NM(1341), t86292, SITE(55236)); t86292; }); });
}
{
Value on13_43038 = ({ const bool t86294 = (equal(get(G.S36_5579, NM(322), SITE(55237)), TX(2780)) || equal(get(G.S36_5579, NM(322), SITE(55238)), TX(38))); !t86294 ? Value(t86294) : get(G.tour_5823, NM(1698), SITE(55239)); });
(void)({ const Value t86295 = get(G.body2_5553, NM(18), SITE(55240)); ({ const Value t86296[] = {TX(4852), on13_43038}; invoke(t86295, NM(19), SITE(55241), t86296, uint32_t(2)); }); });
(void)({ const Value t86297 = get(G.body2_5553, NM(18), SITE(55242)); ({ const Value t86298[] = {TX(4853), ({ const Value t86299 = on13_43038; !truthy(t86299) ? t86299 : Value(equal(get(G.S36_5579, NM(723), SITE(55243)), Value(2.0))); })}; invoke(t86297, NM(19), SITE(55244), t86298, uint32_t(2)); }); });
(void)({ Value t86302 = ({ const Value t86300[] = {TX(4854)}; call(G.__5552, undefined, t86300, uint32_t(1)); }); ({ const bool t86301 = (!truthy(on13_43038) || !equal(get(G.S36_5579, NM(322), SITE(55245)), TX(2780))); set(t86302, NM(950), Value(t86301), SITE(55246)); t86301; }); });
if (!equal(get(G.S36_5579, NM(322), SITE(55247)), TX(38))) {
(void)({ const Value t86303 = G.strip4_5571; invoke(t86303, NM(2370), SITE(55248), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5579, NM(322), SITE(55249)), TX(2780))) {
(void)({ const Value t86304 = G.tour_5823; invoke(t86304, NM(2371), SITE(55250), nullptr, uint32_t(0)); });
}
for (Walk t86305(listed({TX(4855), TX(4856)})); t86305.next();) { Value q2_43039 = t86305.now();
(void)({ Value t86308 = get(({ const Value t86306[] = {q2_43039}; call(G.__5552, undefined, t86306, uint32_t(1)); }), NM(2359), SITE(55251)); ({ const double t86307 = (truthy(on13_43038) ? 1.0 : 0.0); set(t86308, NM(101), Value(t86307), SITE(55252)); t86307; }); });
}
}
(void)({ const Value t86309 = get(G.body2_5553, NM(18), SITE(55253)); ({ const Value t86310[] = {TX(4823), Value(!!truthy(get(R3_43033, NM(787), SITE(55254))))}; invoke(t86309, NM(19), SITE(55255), t86310, uint32_t(2)); }); });
{
Value i_43040 = ({ const Value t86311[] = {TX(4857)}; call(G.__5552, undefined, t86311, uint32_t(1)); });
if (({ Value t86312 = get(get(i_43040, NM(2359), SITE(55256)), NM(115), SITE(55257)); !equal(t86312, Value(toStr(get(G.S36_5579, NM(422), SITE(55258))))); })) {
{
(void)({ Value t86314 = get(i_43040, NM(2359), SITE(55260)); ({ const Value t86313 = get(G.S36_5579, NM(422), SITE(55259)); set(t86314, NM(115), t86313, SITE(55261)); t86313; }); });
(void)({ const Value t86319 = glue({TX(4858), ({ const Value t86317 = ({ const Value t86315 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t86316[] = {Value(function(w6065, "", 1, {}, 2))}; invoke(t86315, NM(16), SITE(55262), t86316, uint32_t(1)); }); }); ({ const Value t86318[] = {TX(2)}; invoke(t86317, NM(17), SITE(55263), t86318, uint32_t(1)); }); }), TX(4859)}); set(i_43040, NM(2348), t86319, SITE(55264)); t86319; });
}
}
}
(void)({ Value t86323 = ({ const Value t86321[] = {TX(4860)}; call(G.__5552, undefined, t86321, uint32_t(1)); }); ({ const Value t86322 = get(({ Value t86320 = G.LEVELS3_4006; element(t86320, get(G.S36_5579, NM(422), SITE(55265))); }), NM(64), SITE(55266)); set(t86323, NM(2312), t86322, SITE(55267)); t86322; }); });
(void)({ const Value t86325 = get(({ const Value t86324[] = {TX(4861)}; call(G.__5552, undefined, t86324, uint32_t(1)); }), NM(18), SITE(55268)); ({ const Value t86326[] = {TX(4862), Value(less(lengthOf(({ const Value t86327[] = {get(G.S36_5579, NM(422), SITE(55269)), R3_43033}; call(G.changed_4007, undefined, t86327, uint32_t(2)); }), SITE(55270)), Value(0.0), 1))}; invoke(t86325, NM(19), SITE(55271), t86326, uint32_t(2)); }); });
(void)({ Value t86331 = ({ const Value t86329[] = {TX(4861)}; call(G.__5552, undefined, t86329, uint32_t(1)); }); ({ const Value t86330 = add(TX(4863), ({ const Value t86328[] = {get(G.S36_5579, NM(422), SITE(55272)), R3_43033}; call(G.levelName_4008, undefined, t86328, uint32_t(2)); })); set(t86331, NM(1933), t86330, SITE(55273)); t86330; }); });
(void)({ const Value t86332 = get(G.body2_5553, NM(18), SITE(55274)); ({ const Value t86333[] = {TX(4864), Value(!truthy(get(R3_43033, NM(1046), SITE(55275))))}; invoke(t86332, NM(19), SITE(55276), t86333, uint32_t(2)); }); });
(void)({ const Value t86335 = get(({ const Value t86334[] = {TX(4865)}; call(G.__5552, undefined, t86334, uint32_t(1)); }), NM(18), SITE(55277)); ({ const Value t86336[] = {TX(2415), get(G.S36_5579, NM(2320), SITE(55278))}; invoke(t86335, NM(19), SITE(55279), t86336, uint32_t(2)); }); });
if ((!equal(get(G.S36_5579, NM(1017), SITE(55280)), TX(2780)) || !truthy(({ Value t86338; t86338 = ({ const Value t86340 = get(get(({ const Value t86339[] = {TX(4865)}; call(G.__5552, undefined, t86339, uint32_t(1)); }), NM(2359), SITE(55281)), NM(77), SITE(55282)); if (t86340.none()) goto L86337; ({ const Value t86341[] = {TX(4866)}; invoke(t86340, NM(354), SITE(55283), t86341, uint32_t(1)); }); }); L86337: t86338; })))) {
(void)({ Value t86343 = ({ const Value t86342[] = {TX(4865)}; call(G.__5552, undefined, t86342, uint32_t(1)); }); f6081(t86343, (equal(get(G.S36_5579, NM(1017), SITE(55284)), TX(2780)) ? TX(4866) : TX(4867))); });
}
(void)({ Value t86347 = ({ const Value t86345[] = {TX(4868)}; call(G.__5552, undefined, t86345, uint32_t(1)); }); ({ const Value t86346 = get(({ Value t86344 = G.DIST2_24; element(t86344, get(G.S36_5579, NM(1335), SITE(55285))); }), NM(64), SITE(55286)); set(t86347, NM(2312), t86346, SITE(55287)); t86346; }); });
(void)f6075();
return undefined;
}
// getOut 174636
Value f6069(Value kind3_43048) { Globals& G = *now_; 
(void)(G.holdOut_5826 = Value(0.0));
if (truthy(({ const Value t86414 = ({ const Value t86413 = ({ const Value t86412 = get(G.tour_5823, NM(2377), SITE(55357)); !truthy(t86412) ? t86412 : Value(!truthy(get(G.tour_5823, NM(922), SITE(55358)))); }); !truthy(t86413) ? t86413 : get(get(G.host3_5560, NM(937), SITE(55359)), NM(35), SITE(55360)); }); !truthy(t86414) ? t86414 : Value(!truthy(get(get(G.S36_5579, NM(928), SITE(55361)), NM(925), SITE(55362)))); }))) {
{
(void)(G.inD_5827 = ({ const Value t86415 = call(G.auto2_5735, undefined, nullptr, uint32_t(0)); !truthy(t86415) ? t86415 : Value(less(get(get(G.host3_5560, NM(937), SITE(55363)), NM(35), SITE(55364)), Value(0.0), 1)); }));
(void)({ const Value t86416 = G.host3_5560; ({ const Value t86417[] = {TX(4882), made(SHAPE(61), {Value(0.0)})}; invoke(t86416, NM(2313), SITE(55365), t86417, uint32_t(2)); }); });
}
}
(void)({ const Value t86418[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86418, uint32_t(1)); });
(void)({ const Value t86419[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t86419, uint32_t(1)); });
(void)(G.byUp_5657 = (G.byDown_5658 = num((G.byPad_5659 = Value((G.byKey_5660 = 0.0))))));
(void)(G.downFoot_5732 = Value(false));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5667)) {
{
(void)(G.handSelf_5670 = true);
(void)({ const Value t86420[] = {Value(true)}; call(G.hand6_5671, undefined, t86420, uint32_t(1)); });
}
}
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5738, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
(void)({ const Value t86421[] = {Value(false)}; call(G.horn2_5694, undefined, t86421, uint32_t(1)); });
if (truthy(({ const Value t86422 = G.tour_5823; ({ const Value t86423[] = {kind3_43048}; invoke(t86422, NM(111), SITE(55366), t86423, uint32_t(1)); }); }))) {
(void)({ const Value t86424[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86424, uint32_t(1)); });
}
return undefined;
}
// hints 174964
Value f6076() { Globals& G = *now_; 
(void)f6075();
(void)({ const Value t86456 = get(G.body2_5553, NM(18), SITE(55399)); ({ const Value t86457[] = {TX(4883), Value(!!truthy(get(G.pad2_5848, NM(101), SITE(55400))))}; invoke(t86456, NM(19), SITE(55401), t86457, uint32_t(2)); }); });
for (Walk t86458(listed({listed({TX(4884), TX(790)}), listed({TX(4801), TX(4810)}), listed({TX(4802), TX(4885)}), listed({TX(4886), TX(4730)}), listed({TX(4881), TX(40)}), listed({TX(4865), (equal(get(G.S36_5579, NM(1017), SITE(55406)), TX(2780)) ? (truthy(get(get(G.pad2_5848, NM(16), SITE(55402)), NM(2378), SITE(55403))) ? TX(4887) : TX(4888)) : (truthy(get(get(G.pad2_5848, NM(16), SITE(55404)), NM(2320), SITE(55405))) ? TX(4889) : TX(4730)))}), listed({TX(4890), TX(4616)}), listed({TX(4891), TX(4567)}), listed({TX(4892), TX(315)}), listed({TX(4893), TX(1334)}), listed({TX(4894), TX(4895)}), listed({TX(4896), TX(196)}), listed({TX(4897), TX(4845)}), listed({TX(4898), TX(4846)}), listed({TX(4844), TX(51)})})); t86458.next();) { const Value t86459 = listOf(t86458.now()); Value q2_43053 = element(t86459, 0.0); Value a2_43054 = element(t86459, 1.0);
{
Value n3_43055 = (truthy(get(G.pad2_5848, NM(101), SITE(55409))) ? ({ const Value t86460 = G.pad2_5848; ({ const Value t86461[] = {element(({ const Value t86462[] = {element(get(G.pad2_5848, NM(16), SITE(55407)), a2_43054)}; call(G.codes_4546, undefined, t86462, uint32_t(1)); }), 0.0)}; invoke(t86460, NM(64), SITE(55408), t86461, uint32_t(1)); }); }) : TX(2));
Value s2_43056 = ({ const Value t86463 = n3_43055; ({ const Value t86464[] = {regex(TX(4899), ""), TX(4900)}; invoke(t86463, NM(1534), SITE(55410), t86464, uint32_t(2)); }); });
{
Value m3_43059 = (equal(q2_43053, TX(4901)) ? TX(2) : n3_43055);
(void)({ const Value t86466 = get(({ const Value t86465[] = {q2_43053}; call(G.__5552, undefined, t86465, uint32_t(1)); }), NM(18), SITE(55411)); ({ const Value t86467[] = {TX(4902), Value(!!truthy(m3_43059))}; invoke(t86466, NM(19), SITE(55412), t86467, uint32_t(2)); }); });
}
bool small11_43057 = (equal(q2_43053, TX(4892)) || equal(q2_43053, TX(4893))); Value w_43058 = (small11_43057 ? ({ const Value t86468 = s2_43056; ({ const Value t86469[] = {regex(TX(4903), "")}; invoke(t86468, NM(1043), SITE(55413), t86469, uint32_t(1)); }); }) : null);
(void)({ Value t86472 = get(({ const Value t86470[] = {q2_43053}; call(G.__5552, undefined, t86470, uint32_t(1)); }), NM(2359), SITE(55415)); ({ const Value t86471 = (!small11_43057 ? n3_43055 : (truthy(w_43058) ? element(w_43058, 1.0) : (less(lengthOf(s2_43056, SITE(55414)), Value(4.0), 1) ? TX(2) : s2_43056))); set(t86472, NM(736), t86471, SITE(55416)); t86471; }); });
if (small11_43057) {
{
(void)({ const Value t86474 = get(({ const Value t86473[] = {q2_43053}; call(G.__5552, undefined, t86473, uint32_t(1)); }), NM(18), SITE(55417)); ({ const Value t86475[] = {TX(4904), Value(!!truthy(w_43058))}; invoke(t86474, NM(19), SITE(55418), t86475, uint32_t(2)); }); });
Value b_43060 = ({ const Value t86476[] = {add(q2_43053, TX(4905))}; call(G.__5552, undefined, t86476, uint32_t(1)); }); Value t_43061 = (truthy(w_43058) ? element(w_43058, 2.0) : TX(2));
if (!equal(get(get(b_43060, NM(2359), SITE(55419)), NM(4), SITE(55420)), t_43061)) {
{
(void)({ const Value t86477 = t_43061; set(get(b_43060, NM(2359), SITE(55421)), NM(4), t86477, SITE(55422)); t86477; });
(void)({ const Value t86479 = (truthy(t_43061) ? ({ const Value t86478[] = {t_43061}; call(G.way2_5804, undefined, t86478, uint32_t(1)); }) : TX(2)); set(b_43060, NM(2348), t86479, SITE(55423)); t86479; });
}
}
}
}
}
}
return undefined;
}
// clock5 175042
Value f6082(Value t_43075) { Globals& G = *now_; 
(void)({ Value t86564 = G.ck_5858; ({ const Value t86563 = (equal(get(t_43075, NM(1753), SITE(55505)), Value(1.0)) ? TX(4913) : ({ const Value t86561 = ({ const Value t86560 = get(get(G.S36_5579, NM(336), SITE(55499)), NM(2047), SITE(55500)); !t86560.none() ? t86560 : get(t_43075, NM(2382), SITE(55501)); }); ({ const Value t86562[] = {Value((truthy(get(get(G.S36_5579, NM(336), SITE(55502)), NM(2047), SITE(55503))) ? 3.0 : 2.0))}; invoke(t86561, NM(174), SITE(55504), t86562, uint32_t(1)); }); })); set(t86564, NM(2312), t86563, SITE(55506)); t86563; }); });
Value r_43076 = call(G.rivalData_5610, undefined, nullptr, uint32_t(0));
Value s2_43077 = TX(2);
if (truthy(({ const Value t86566 = ({ const Value t86565 = r_43076; !truthy(t86565) ? t86565 : Value(less(get(t_43075, NM(1753), SITE(55507)), Value(2.0), 3)); }); !truthy(t86566) ? t86566 : Value(less(get(t_43075, NM(1752), SITE(55508)), Value(1.0), 1)); }))) {
{
Value g_43078 = get(r_43076, NM(1752), SITE(55509)); Value FIN_43079 = get(get(get(G.S36_5579, NM(928), SITE(55510)), NM(1430), SITE(55511)), NM(1701), SITE(55512)); double p_43080 = Jmin(num(get(t_43075, NM(1752), SITE(55513))), num(FIN_43079));
if ((looseEqual(get(get(G.S36_5579, NM(336), SITE(55514)), NM(303), SITE(55515)), null) || less(get(t_43075, NM(1752), SITE(55516)), FIN_43079, 0))) {
{
double k_43082 = 1.0;
while ((({ double t86567 = k_43082; (t86567 < (num(lengthOf(g_43078, SITE(55517))) - 1.0)); }) && less(element(g_43078, k_43082), Value(p_43080), 0))) {
(k_43082 = (k_43082 + 1.0));
}
(void)({ Value t86575 = get(G.S36_5579, NM(336), SITE(55520)); ({ const double t86574 = ({ double t86573 = ({ Value t86569 = get(t_43075, NM(71), SITE(55518)); (num(t86569) - num(({ const Value t86568 = get(r_43076, NM(854), SITE(55519)); truthy(t86568) ? t86568 : Value(0.0); }))); }); (t86573 - (({ double t86572 = (k_43082 - 1.0); (t86572 + ({ double t86571 = (p_43080 - num(element(g_43078, (k_43082 - 1.0)))); (t86571 / Jmax(0.01, ({ Value t86570 = element(g_43078, k_43082); (num(t86570) - num(element(g_43078, (k_43082 - 1.0)))); }))); })); }) / 10.0)); }); set(t86575, NM(303), Value(t86574), SITE(55521)); t86574; }); });
}
}
Value d_43081 = get(get(G.S36_5579, NM(336), SITE(55522)), NM(303), SITE(55523));
(void)(s2_43077 = glue({({ const Value t86576 = Value(std::fabs(num(d_43081))); ({ const Value t86577[] = {Value(2.0)}; invoke(t86576, NM(174), SITE(55524), t86577, uint32_t(1)); }); }), TX(4914), (less(d_43081, Value(0.0), 0) ? TX(4915) : TX(4916)), TX(197), (equal(get(r_43076, NM(64), SITE(55527)), TX(4744)) ? TX(4917) : (truthy(get(G.S36_5579, NM(1781), SITE(55526))) ? get(r_43076, NM(64), SITE(55525)) : TX(4765)))}));
}
}
(void)({ Value t86579 = G.cs_5859; ({ const Value t86578 = s2_43077; set(t86579, NM(2312), t86578, SITE(55528)); t86578; }); });
return undefined;
}
// __export 2
Value w6096(const Call& c) { Globals& G = *now_; (void)c;     Value target_43169 = c[0]; Value all6_43170 = c[1]; Value name_43171{};
for (Keys t87369(all6_43170); t87369.next();) { name_43171 = t87369.now();
(void)({ const Value t87370[] = {target_43169, name_43171, made(SHAPE(1070), {element(all6_43170, name_43171), Value(true)})}; call(G.__defProp_1, undefined, t87370, uint32_t(3)); });
}
return undefined;
}
// createElement 11
Value w6101(const Call& c) { (void)c;   const Value el2_43173 = c.fn->held_()[0]; const Value no_43172 = c.fn->held_()[1];  Value k_43174 = c[0]; 
return (equal(k_43174, TX(18)) ? ({ const Value t87371[] = {Value(1.0), Value(1.0)}; construct(global(NM(2423), SITE(56463)), t87371, uint32_t(2)); }) : f6098(no_43172));
}
// core 25
Value w6111(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_185;
}
// function 951
Value w6234(const Call& c) { (void)c;   const Value d_43601 = c.fn->held_()[0];  Value n3_43602 = c[0]; Value i_43603 = c[1]; 
return Value((((num(n3_43602) * num(element(get(d_43601, NM(0), SITE(57497)), i_43603))) * M_PI) / 30000.0));
}
// function 1217
Value w6275(const Call& c) { (void)c;   const Value p_43824 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1];  const Value t88815 = listOf(c[0]); Value n3_43831 = element(t88815, 0.0); Value s2_43832 = element(t88815, 1.0); Value f3_43833 = element(t88815, 2.0); Value c2_43834 = element(t88815, 3.0); Value i_43835 = c[1]; 
double y_43836 = ((-53.0) + (num(i_43835) * 21.5));
(void)({ const Value t88816 = p_43824; ({ const Value t88817[] = {n3_43831, Value(60.0), Value(y_43836), Value(8.0), TX(5204), made(SHAPE(1114), {TX(12), Value(40.0), Value(1.0)})}; invoke(t88816, NM(37), SITE(57771), t88817, uint32_t(6)); }); });
(void)({ const Value t88818 = p_43824; ({ const Value t88819[] = {s2_43832, Value(138.0), Value(y_43836), Value(9.6), TX(5205), made(SHAPE(1115), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t88818, NM(37), SITE(57772), t88819, uint32_t(6)); }); });
(void)({ const Value t88820 = p_43824; ({ const Value t88821[] = {Value(60.0), Value((y_43836 + 6.0)), Value(78.0), Value(6.0), TX(5206)}; invoke(t88820, NM(214), SITE(57773), t88821, uint32_t(5)); }); });
(void)({ const Value t88822 = p_43824; ({ const Value t88823[] = {Value(60.0), Value((y_43836 + 6.0)), Value((78.0 * num(({ const Value t88824[] = {f3_43833}; call(clamp52_43684, undefined, t88824, uint32_t(1)); })))), Value(6.0), c2_43834}; invoke(t88822, NM(214), SITE(57774), t88823, uint32_t(5)); }); });
return undefined;
}
// back 1918
Value w6323(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44153 = c[0]; Value S37_44154 = c[1]; Value D9_44155 = c[2]; 
Value W8_44156 = TX(5455); Value st4_44157 = made(SHAPE(1131), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t89793 = p_44153; ({ const Value t89794[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t89795 = p_44153; ({ const Value t89796[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5456), TX(5457), TX(245)}; invoke(t89795, NM(1060), SITE(58334), t89796, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t89793, NM(278), SITE(58335), t89794, uint32_t(5)); }); });
(void)({ const Value t89797 = p_44153; ({ const Value t89798[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5458), TX(5151), Value(1.2)}; invoke(t89797, NM(278), SITE(58336), t89798, uint32_t(5)); }); });
for (Walk t89799(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t89799.next();) { const Value t89800 = listOf(t89799.now()); Value X_44158 = element(t89800, 0.0); Value y_44159 = element(t89800, 1.0); Value r_44160 = element(t89800, 2.0);
{
(void)({ const Value t89801 = p_44153; ({ const Value t89802[] = {X_44158, y_44159, add(r_44160, Value(2.0)), TX(5151)}; invoke(t89801, NM(231), SITE(58337), t89802, uint32_t(4)); }); });
(void)({ const Value t89803 = p_44153; ({ const Value t89804[] = {X_44158, y_44159, r_44160, TX(5459), TX(5460)}; invoke(t89803, NM(680), SITE(58338), t89804, uint32_t(5)); }); });
(void)({ const Value t89805 = p_44153; ({ const Value t89806[] = {X_44158, y_44159, Value((num(r_44160) - 0.6)), Value(0.8), TX(5461)}; invoke(t89805, NM(47), SITE(58339), t89806, uint32_t(5)); }); });
}
}
(void)({ const Value t89807 = p_44153; ({ const Value t89808[] = {S37_44154, Value(58.0), made(SHAPE(1107), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44156, W8_44156, W8_44156}), TX(5192)})}; invoke(t89807, NM(2504), SITE(58340), t89808, uint32_t(3)); }); });
(void)({ const Value t89809 = p_44153; ({ const Value t89810[] = {S37_44154, get(S37_44154, NM(1095), SITE(58341)), get(S37_44154, NM(288), SITE(58342)), Value(57.0), Value(3.2), TX(5462)}; invoke(t89809, NM(899), SITE(58343), t89810, uint32_t(6)); }); });
(void)({ const Value t89811 = p_44153; ({ const Value t89812[] = {S37_44154, Value(41.0), Value(13.0), W8_44156, made(SHAPE(1108), {st4_44157, TX(5463)})}; invoke(t89811, NM(2505), SITE(58344), t89812, uint32_t(5)); }); });
(void)({ const Value t89813 = p_44153; ({ const Value t89814[] = {add(add(TX(5168), get(S37_44154, NM(2506), SITE(58345))), TX(2667)), Value((-98.0)), Value(42.0), Value(6.6), W8_44156, made(SHAPE(1111), {Value(46.0)})}; invoke(t89813, NM(593), SITE(58346), t89814, uint32_t(6)); }); });
(void)({ const Value t89815[] = {p_44153, Value(28.0), Value(2.0), Value(58.0), f6255(D9_44155, TOP13_43704, bodyOf3_43694), made(SHAPE(1132), {Value((-126.0)), Value(126.0), Value(8.4), st4_44157, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43712, undefined, t89815, uint32_t(6)); });
(void)({ const Value t89816 = p_44153; ({ const Value t89817[] = {get(U2_43693, NM(115), SITE(58347)), Value(28.0), Value((-17.0)), Value(6.6), W8_44156}; invoke(t89816, NM(593), SITE(58348), t89817, uint32_t(5)); }); });
for (Walk t89818(get(self, NM(1152), SITE(58349))); t89818.next();) { const Value t89819 = listOf(t89818.now()); Value X_44161 = element(t89819, 0.0); Value y_44162 = element(t89819, 1.0); Value n3_44163 = element(t89819, 2.0); Value l_44164 = element(t89819, 3.0); Value r_44165 = element(t89819, 4.0);
{
(void)({ const Value t89820 = p_44153; ({ const Value t89821[] = {X_44161, y_44162, Value(32.0), TX(5151)}; invoke(t89820, NM(231), SITE(58350), t89821, uint32_t(4)); }); });
(void)({ const Value t89822 = p_44153; ({ const Value t89823[] = {X_44161, y_44162, Value(30.4), TX(5459), TX(5460)}; invoke(t89822, NM(680), SITE(58351), t89823, uint32_t(5)); }); });
{ double k_44166 = 0.0;
for (; (k_44166 <= 4.0); (k_44166 = (k_44166 + 1.0))) {
{
Value w_44167 = ({ const Value t89825[] = {Value(((-60.0) + (k_44166 * 30.0)))}; call(clk2_43682, undefined, t89825, uint32_t(1)); }); double c2_44168 = std::cos(num(w_44167)); double s2_44169 = std::sin(num(w_44167)); bool hot3_44170 = (equal(n3_44163, TX(5125)) ? (k_44166 == 4.0) : (k_44166 == 0.0));
(void)({ const Value t89826 = p_44153; ({ const Value t89827[] = {(hot3_44170 ? TX(5192) : W8_44156), Value((truthy(Jmod(k_44166, 2.0)) ? 1.1 : 2.2)), add(X_44161, Value((c2_44168 * 27.0))), add(add(y_44162, Value(4.0)), Value((s2_44169 * 27.0))), add(X_44161, Value((c2_44168 * 20.0))), add(add(y_44162, Value(4.0)), Value((s2_44169 * 20.0)))}; invoke(t89826, NM(48), SITE(58352), t89827, uint32_t(6)); }); });
}
} }
(void)({ const Value t89828 = p_44153; ({ const Value t89829[] = {l_44164, Value((num(X_44161) - 20.0)), add(y_44162, Value(12.0)), Value(7.0), W8_44156, st4_44157}; invoke(t89828, NM(2503), SITE(58353), t89829, uint32_t(6)); }); });
(void)({ const Value t89830 = p_44153; ({ const Value t89831[] = {r_44165, add(X_44161, Value(20.0)), add(y_44162, Value(12.0)), Value(7.0), W8_44156, st4_44157}; invoke(t89830, NM(2503), SITE(58354), t89831, uint32_t(6)); }); });
(void)({ const Value t89832 = p_44153; ({ const Value t89833[] = {n3_44163, X_44161, add(y_44162, Value(19.0)), Value(6.0), W8_44156, made(SHAPE(1111), {Value(28.0)})}; invoke(t89832, NM(593), SITE(58355), t89833, uint32_t(6)); }); });
}
}
return undefined;
}
// constructor 3882
Value w6454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_45056 = c[0]; Value k_45057 = c[1]; 
(void)({ const Value t91866 = x_45056; set(self, NM(7), t91866, SITE(59530)); t91866; });
(void)({ const Value t91867 = k_45057; set(self, NM(135), t91867, SITE(59531)); t91867; });
return self;
}
// function 4356
Value w6502(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_45406 = c.fn->held_()[0]; const Value py2_45407 = c.fn->held_()[1]; const Value r_45408 = c.fn->held_()[2]; const Value c2_45409 = c.fn->held_()[3]; const Value on13_45410 = c.fn->held_()[4]; Box* rim4_45411 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t92498 = self; ({ const Value t92499[] = {px3_45406, py2_45407, r_45408, c2_45409, on13_45410, rim4_45411->v}; invoke(t92498, NM(257), SITE(59974), t92499, uint32_t(6)); }); });
}
// back 4579
Value w6545(const Call& c) { Globals& G = *now_; (void)c;     Value p_45574 = c[0]; Value S37_45575 = c[1]; 
Value x_45576 = get(p_45574, NM(7), SITE(60168));
(void)({ const Value t92804 = p_45574; ({ const Value t92805[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t92806 = p_45574; ({ const Value t92807[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5161), TX(5803), TX(5153), TX(5237)}; invoke(t92806, NM(1060), SITE(60169), t92807, uint32_t(8)); }); })}; invoke(t92804, NM(82), SITE(60170), t92805, uint32_t(6)); }); });
(void)({ const Value t92808 = p_45574; ({ const Value t92809[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t92810 = p_45574; ({ const Value t92811[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1544), TX(5804), TX(5319)}; invoke(t92810, NM(1060), SITE(60171), t92811, uint32_t(7)); }); }), TX(5153)}; invoke(t92808, NM(82), SITE(60172), t92809, uint32_t(7)); }); });
(void)({ const Value t92812 = p_45574; ({ const Value t92813[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t92812, NM(2519), SITE(60173), t92813, uint32_t(4)); }); });
(void)({ const Value t92814 = p_45574; ({ const Value t92815[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t92814, NM(2519), SITE(60174), t92815, uint32_t(4)); }); });
(void)({ const Value t92816 = p_45574; ({ const Value t92817[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t92818 = p_45574; ({ const Value t92819[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t92818, NM(1045), SITE(60175), t92819, uint32_t(3)); }); })}; invoke(t92816, NM(231), SITE(60176), t92817, uint32_t(4)); }); });
(void)({ const Value t92820 = p_45574; ({ const Value t92821[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1691)}; invoke(t92820, NM(47), SITE(60177), t92821, uint32_t(5)); }); });
(void)({ const Value t92822 = p_45574; ({ const Value t92823[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5424)}; invoke(t92822, NM(231), SITE(60178), t92823, uint32_t(4)); }); });
(void)({ const Value t92824 = p_45574; ({ const Value t92825[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5805)}; invoke(t92824, NM(231), SITE(60179), t92825, uint32_t(4)); }); });
(void)({ const Value t92826 = p_45574; ({ const Value t92827[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5806), ({ const Value t92828 = p_45574; ({ const Value t92829[] = {S37_45575, Value(0.0)}; invoke(t92828, NM(1383), SITE(60180), t92829, uint32_t(2)); }); }), ({ const Value t92830 = p_45574; ({ const Value t92831[] = {S37_45575, get(S37_45575, NM(288), SITE(60181))}; invoke(t92830, NM(1383), SITE(60182), t92831, uint32_t(2)); }); })}; invoke(t92826, NM(47), SITE(60183), t92827, uint32_t(7)); }); });
(void)({ const Value t92832 = p_45574; ({ const Value t92833[] = {S37_45575, Value(62.0), made(SHAPE(1149), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1357), TX(1357), TX(5807)}), TX(5324)})}; invoke(t92832, NM(2504), SITE(60184), t92833, uint32_t(3)); }); });
(void)({ const Value t92834 = p_45574; ({ const Value t92835[] = {S37_45575, get(S37_45575, NM(1095), SITE(60185)), get(S37_45575, NM(288), SITE(60186)), Value(65.0), Value(5.0), TX(5324)}; invoke(t92834, NM(899), SITE(60187), t92835, uint32_t(6)); }); });
(void)({ const Value t92836 = p_45574; ({ const Value t92837[] = {S37_45575, Value(41.0), Value(16.5), TX(265), made(SHAPE(1108), {({ Obj* t92838 = object(3); copyInto(t92838, G.BOLD_130); t92838->put(NM(4), Value(0.56)); t92838->put(NM(122), Value(0.19)); Value{t92838}; }), TX(5808)})}; invoke(t92836, NM(2505), SITE(60188), t92837, uint32_t(5)); }); });
(void)({ const Value t92839 = p_45574; ({ const Value t92840[] = {add(TX(5414), get(S37_45575, NM(2506), SITE(60189))), Value(0.0), Value(29.0), Value(8.0), TX(5773), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t92839, NM(593), SITE(60190), t92840, uint32_t(6)); }); });
(void)({ const Value t92841 = p_45574; ({ const Value t92842[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t92843 = p_45574; ({ const Value t92844[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t92843, NM(1696), SITE(60191), t92844, uint32_t(3)); }); }), TX(5153)}; invoke(t92841, NM(278), SITE(60192), t92842, uint32_t(4)); }); });
(void)({ const Value t92845 = p_45574; ({ const Value t92846[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5161), TX(1539)}; invoke(t92845, NM(269), SITE(60193), t92846, uint32_t(7)); }); });
(void)({ const Value t92847 = p_45574; ({ const Value t92848[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5161), TX(1539)}; invoke(t92847, NM(269), SITE(60194), t92848, uint32_t(7)); }); });
return undefined;
}
// live 6145
Value w6687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46261 = c[0]; Value S37_46262 = c[1]; Value D9_46263 = c[2]; Value v_46264 = c[3]; 
Value x_46265 = get(p_46261, NM(7), SITE(61662));
(void)({ const Value t95160 = x_46265; invoke(t95160, NM(31), SITE(61663), nullptr, uint32_t(0)); });
(void)({ const Value t95161 = x_46265; invoke(t95161, NM(159), SITE(61664), nullptr, uint32_t(0)); });
(void)({ const Value t95162 = x_46265; ({ const Value t95163[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t95162, NM(214), SITE(61665), t95163, uint32_t(4)); }); });
(void)({ const Value t95164 = x_46265; invoke(t95164, NM(290), SITE(61666), nullptr, uint32_t(0)); });
(void)({ const Value t95165 = p_46261; ({ const Value t95166[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t95167 = p_46261; ({ const Value t95168[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6253), TX(5500), TX(6254), TX(5500), TX(6253)}; invoke(t95167, NM(1060), SITE(61667), t95168, uint32_t(9)); }); })}; invoke(t95165, NM(214), SITE(61668), t95166, uint32_t(5)); }); });
{ double q2_46266 = 0.0;
for (; ({ double t95171 = q2_46266; less(Value(t95171), add(get(S37_46262, NM(288), SITE(61670)), Value(1.0)), 2); }); (void)(q2_46266 = ({ double t95169 = q2_46266; (t95169 + (num(get(S37_46262, NM(2530), SITE(61669))) / 5.0)); }))) {
{
const Value t95174 = listOf(({ const Value t95172 = self; ({ const Value t95173[] = {S37_46262, Value(q2_46266), get(v_46264, NM(0), SITE(61671))}; invoke(t95172, NM(241), SITE(61672), t95173, uint32_t(3)); }); })); Value a2_46267 = element(t95174, 0.0); Value y_46268 = element(t95174, 1.0);
if ((std::fabs(num(a2_46267)) > 1.4)) {
continue;
}
double c2_46269 = std::cos(num(a2_46267)); bool b_46270 = (Jmod(Jround(({ double t95175 = q2_46266; (t95175 / (num(get(S37_46262, NM(2530), SITE(61673))) / 5.0)); })), 5.0) == 0.0); bool red_46271 = ({ double t95176 = q2_46266; (t95176 >= (num(get(S37_46262, NM(1095), SITE(61674))) - 1.0)); });
(void)({ const double t95177 = (0.25 + (0.75 * c2_46269)); set(x_46265, NM(45), Value(t95177), SITE(61675)); t95177; });
(void)({ const Value t95178 = p_46261; ({ const Value t95179[] = {Value((-83.0)), Value((num(y_46268) - (1.4 * c2_46269))), Value((b_46270 ? 22.0 : 11.0)), Value((2.8 * c2_46269)), (red_46271 ? TX(5490) : TX(6251))}; invoke(t95178, NM(214), SITE(61676), t95179, uint32_t(5)); }); });
if ((b_46270 && (((c2_46269 * 34.0) * num(get(p_46261, NM(135), SITE(61677)))) > 9.0))) {
{
(void)({ const Value t95180 = x_46265; invoke(t95180, NM(31), SITE(61678), nullptr, uint32_t(0)); });
(void)({ const Value t95181 = x_46265; ({ const Value t95182[] = {Value((-16.0)), y_46268}; invoke(t95181, NM(180), SITE(61679), t95182, uint32_t(2)); }); });
(void)({ const Value t95183 = x_46265; ({ const Value t95184[] = {Value(1.0), Value(c2_46269)}; invoke(t95183, NM(155), SITE(61680), t95184, uint32_t(2)); }); });
(void)({ const Value t95185 = p_46261; ({ const Value t95186[] = {Value(({ double t95187 = q2_46266; (t95187 / num(get(S37_46262, NM(2506), SITE(61681)))); })), Value(0.0), Value(0.0), Value(34.0), (red_46271 ? TX(6252) : TX(6251)), ({ Obj* t95188 = object(2); copyInto(t95188, G.SANS_126); t95188->put(NM(2458), Value(46.0)); Value{t95188}; })}; invoke(t95185, NM(2503), SITE(61682), t95186, uint32_t(6)); }); });
(void)({ const Value t95189 = x_46265; invoke(t95189, NM(38), SITE(61683), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t95190 = 1.0; set(x_46265, NM(45), Value(t95190), SITE(61684)); t95190; });
(void)({ const Value t95191 = x_46265; invoke(t95191, NM(38), SITE(61685), nullptr, uint32_t(0)); });
(void)({ const Value t95192 = p_46261; ({ const Value t95193[] = {TX(5378), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t95192, NM(48), SITE(61686), t95193, uint32_t(6)); }); });
(void)({ const Value t95194 = p_46261; ({ const Value t95195[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5378)}; invoke(t95194, NM(278), SITE(61687), t95195, uint32_t(3)); }); });
(void)({ const Value t95196 = p_46261; ({ const Value t95197[] = {get(v_46264, NM(35), SITE(61688)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t95198 = v_46264; ({ const Value t95199[] = {TX(6251), TX(6250)}; invoke(t95198, NM(239), SITE(61689), t95199, uint32_t(2)); }); }), ({ Obj* t95200 = object(2); copyInto(t95200, G.SANS_126); t95200->put(NM(2458), Value(40.0)); Value{t95200}; })}; invoke(t95196, NM(2503), SITE(61690), t95197, uint32_t(6)); }); });
(void)({ const Value t95201 = p_46261; ({ const Value t95202[] = {get(v_46264, NM(897), SITE(61691)), Value(73.0), Value((-2.0)), Value(20.0), TX(6251), ({ Obj* t95203 = object(2); copyInto(t95203, G.SANS_126); t95203->put(NM(2458), Value(52.0)); Value{t95203}; })}; invoke(t95201, NM(2503), SITE(61692), t95202, uint32_t(6)); }); });
(void)({ const Value t95204 = p_46261; ({ const Value t95205[] = {get(v_46264, NM(2512), SITE(61693)), Value(73.0), Value(18.0), Value(8.6), TX(5761), made(SHAPE(1111), {Value(50.0)})}; invoke(t95204, NM(37), SITE(61694), t95205, uint32_t(6)); }); });
return undefined;
}
// mark 8119
Value w6911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47290 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64032)))) {
return undefined;
}
Value t_47291 = call(G.now_198, undefined, nullptr, uint32_t(0)); double d_47292 = (num(t_47291) - num(get(self, NM(2602), SITE(64033))));
(void)({ const Value t97662 = t_47291; set(self, NM(2602), t97662, SITE(64034)); t97662; });
(void)({ Value t97665 = get(self, NM(221), SITE(64036)); ({ const Value t97664 = add(({ const Value t97663 = element(get(self, NM(221), SITE(64035)), k_47290); truthy(t97663) ? t97663 : Value(0.0); }), Value(d_47292)); put(t97665, k_47290, t97664); t97664; }); });
return undefined;
}
// tick 8255
Value w6933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47346 = c[0]; 
if (((equal(get(self, NM(122), SITE(64248)), null) || ((num(ts_47346) - num(get(self, NM(1269), SITE(64249)))) > 250.0)) || less(ts_47346, get(self, NM(1269), SITE(64250)), 0))) {
{
(void)({ const double t97874 = ((equal(get(self, NM(122), SITE(64252)), null) || less(ts_47346, get(self, NM(1269), SITE(64253)), 0)) ? 0.0 : (num(ts_47346) - num(get(self, NM(1269), SITE(64251))))); set(self, NM(2410), Value(t97874), SITE(64254)); t97874; });
(void)({ const Value t97876 = ({ const Value t97875 = ts_47346; set(self, NM(1269), t97875, SITE(64255)); t97875; }); set(self, NM(122), t97876, SITE(64256)); t97876; });
return get(self, NM(122), SITE(64257));
}
}
double d_47347 = (num(ts_47346) - num(get(self, NM(1269), SITE(64258))));
(void)({ const Value t97877 = ts_47346; set(self, NM(1269), t97877, SITE(64259)); t97877; });
Value P14_47348 = get(self, NM(630), SITE(64260));
if (!truthy(P14_47348)) {
{
(void)(P14_47348 = ({ const Value t97880 = ({ const Value t97878 = self; ({ const Value t97879[] = {Value(d_47347)}; invoke(t97878, NM(1872), SITE(64261), t97879, uint32_t(1)); }); }); set(self, NM(630), t97880, SITE(64262)); t97880; }));
if (!truthy(P14_47348)) {
{
(void)({ const double t97881 = (num(ts_47346) - num(get(self, NM(122), SITE(64263)))); set(self, NM(2410), Value(t97881), SITE(64264)); t97881; });
return ({ const Value t97882 = ts_47346; set(self, NM(122), t97882, SITE(64265)); t97882; });
}
}
}
}
double n3_47349 = Jround((d_47347 / num(P14_47348)));
if (((n3_47349 < 1.0) || ({ double t97884 = std::fabs((d_47347 - ({ double t97883 = n3_47349; (t97883 * num(P14_47348)); }))); (t97884 > ((0.22 * num(P14_47348)) + 0.6)); }))) {
{
({ const Value t97885 = self; const Value t97887 = get(t97885, NM(893), SITE(64266)); const double t97888 = (num(t97887) + 1.0); set(t97885, NM(893), Value(t97888), SITE(64267)); t97888; });
if (less(get(self, NM(893), SITE(64268)), Value(6.0), 1)) {
{
(void)({ const double t97889 = 0.0; set(self, NM(630), Value(t97889), SITE(64269)); t97889; });
(void)({ const Value t97890 = Value(array()); set(self, NM(457), t97890, SITE(64270)); t97890; });
(void)({ const double t97891 = 0.0; set(self, NM(893), Value(t97891), SITE(64271)); t97891; });
}
}
(void)(n3_47349 = Jmax(1.0, n3_47349));
}
} else {
{
(void)({ const double t97892 = Jmax(0.0, (num(get(self, NM(893), SITE(64272))) - 0.5)); set(self, NM(893), Value(t97892), SITE(64273)); t97892; });
(void)({ const Value t97893 = self; const Value t97895 = get(t97893, NM(630), SITE(64274)); const Value t97896 = add(t97895, Value(({ double t97898 = (({ double t97897 = (d_47347 / n3_47349); (t97897 - num(P14_47348)); }) * 0.03); (t97898 / n3_47349); }))); set(t97893, NM(630), t97896, SITE(64275)); t97896; });
}
}
Value to_47350 = ({ Value t97900 = get(self, NM(122), SITE(64276)); add(t97900, Value(({ double t97899 = n3_47349; (t97899 * num(P14_47348)); }))); }); double e_47351 = (num(ts_47346) - num(to_47350));
if ((std::fabs(e_47351) > Jmax(6.0, (0.8 * num(P14_47348))))) {
(void)(to_47350 = ts_47346);
} else {
(void)(to_47350 = add(to_47350, Value((e_47351 * 0.06))));
}
(void)({ const double t97902 = Jmax(0.0, ({ Value t97901 = to_47350; (num(t97901) - num(get(self, NM(122), SITE(64277)))); })); set(self, NM(2410), Value(t97902), SITE(64278)); t97902; });
return ({ const Value t97903 = to_47350; set(self, NM(122), t97903, SITE(64279)); t97903; });
}
// usual 8516
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value land_47472 = c[0]; Value R3_47473 = c[1]; Value road6_47474 = c[2]; 
Value q2_47475 = ({ const Value t98145[] = {land_47472, R3_47473, road6_47474}; call(G.wantOf_248, undefined, t98145, uint32_t(3)); });
for (Keys t98146(q2_47475); t98146.next();) { Value k_47476 = t98146.now();
if (truthy(({ const bool t98147 = less(element(q2_47475, k_47476), Value(1.0), 3); !t98147 ? Value(t98147) : element(G.SHAPES_231, k_47476); }))) {
return ((equal(road6_47474, TX(52)) && equal(k_47476, TX(6447))) ? TX(2113) : k_47476);
}
}
return ((equal(road6_47474, TX(52)) && equal(get(land_47472, NM(49), SITE(64448)), TX(55))) ? TX(3607) : ({ const Value t98148 = element(G.USUAL_241, road6_47474); truthy(t98148) ? t98148 : TX(3607); }));
}
// place 8633
Value w6980(const Call& c) { (void)c;     Value g_47501 = c[0]; 
double a2_47502 = (num(g_47501) * num(g_47501));
return Value((((0.21 * Jsign(num(g_47501))) * a2_47502) / (a2_47502 + 1.35)));
}
// warm 9120
Value w7011(const Call& c) { (void)c;     Value t_47874 = c[0]; 
return Value((Jmod(num(get(t_47874, NM(58), SITE(65070))), 2.0) < 1.0));
}
// doyOf 10656
Value w7079(const Call& c) { (void)c;     Value K_48119 = c[0]; 
return Value(Jmod(num(({ Value t99241 = get(get(K_48119, NM(119), SITE(65309)), NM(351), SITE(65310)); add(t99241, Value((num(get(get(K_48119, NM(121), SITE(65311)), NM(122), SITE(65312))) / 24.0))); })), 365.0));
}
// ellipse 10962
Value w7094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48177 = c[0]; Value y_48178 = c[1]; Value r_48179 = c[2]; Value s2_48180 = c[3]; Value t_48181 = c[4]; Value a2_48182 = c[5]; Value b_48183 = c[6]; Value q2_48184 = c[7]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99330[] = {Value((num(x_48177) - num(r_48179))), Value((num(y_48178) - num(s2_48180)))}; call(G.see_417, undefined, t99330, uint32_t(2)); });
(void)({ const Value t99331[] = {add(x_48177, r_48179), add(y_48178, s2_48180)}; call(G.see_417, undefined, t99331, uint32_t(2)); });
(void)({ const Value t99332 = get(G.P2_404, NM(160), SITE(65366)); ({ const Value t99333[] = {self, x_48177, y_48178, r_48179, s2_48180, t_48181, a2_48182, b_48183, q2_48184}; invoke(t99332, NM(226), SITE(65367), t99333, uint32_t(9)); }); });
return undefined;
}
// fillRect 11053
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48207 = c[0]; Value y_48208 = c[1]; Value w_48209 = c[2]; Value h4_48210 = c[3]; 
(void)({ const Value t99377 = get(G.P2_404, NM(44), SITE(65408)); ({ const Value t99378[] = {self, x_48207, y_48208, w_48209, h4_48210}; invoke(t99377, NM(226), SITE(65409), t99378, uint32_t(5)); }); });
if (truthy(({ const double t99379 = G.off_412; truthy(t99379) ? Value(t99379) : Value((((num(h4_48210) * num(G.ky_415)) < 6.0) && ((num(h4_48210) * num(G.ky_415)) > (-6.0)))); }))) {
return undefined;
}
Value a2_48211 = G.x0_407; Value b_48212 = G.y0_408; Value d_48213 = G.x1_409; Value e_48214 = G.y1_410;
(void)(G.x0_407 = Value(Jmin(num(x_48207), num(add(x_48207, w_48209)))));
(void)(G.y0_408 = Value(Jmin(num(y_48208), num(add(y_48208, h4_48210)))));
(void)(G.x1_409 = add(G.x0_407, Value(std::fabs(num(w_48209)))));
(void)(G.y1_410 = add(G.y0_408, Value(std::fabs(num(h4_48210)))));
(void)f166(true);
(void)(G.x0_407 = a2_48211);
(void)(G.y0_408 = b_48212);
(void)(G.x1_409 = d_48213);
(void)(G.y1_410 = e_48214);
return undefined;
}
// far2 12128
Value w7191(const Call& c) { Globals& G = *now_; (void)c;     Value w_48711 = c[0]; Value X_48712 = c[1]; 
const Value t100551 = listOf(({ const Value t100549 = w_48711; ({ const Value t100550[] = {X_48712}; invoke(t100549, NM(400), SITE(66268), t100550, uint32_t(1)); }); })); Value a2_48713 = element(t100551, 0.0); Value b_48714 = element(t100551, 1.0); Value t_48715 = element(t100551, 2.0); double A3_48716 = (truthy(get(element(get(get(w_48711, NM(78), SITE(66269)), NM(392), SITE(66270)), a2_48713), NM(421), SITE(66271))) ? (1.0 - num(t_48715)) : 0.0); Value B12_48717 = (truthy(get(element(get(get(w_48711, NM(78), SITE(66272)), NM(392), SITE(66273)), b_48714), NM(421), SITE(66274))) ? t_48715 : Value(0.0));
Value o_48718 = (truthy(get(element(get(get(w_48711, NM(78), SITE(66279)), NM(392), SITE(66280)), a2_48713), NM(421), SITE(66281))) ? element(get(get(w_48711, NM(78), SITE(66275)), NM(392), SITE(66276)), a2_48713) : element(get(get(w_48711, NM(78), SITE(66277)), NM(392), SITE(66278)), b_48714));
return ({ const Value t100552[] = {Value(60.0), (truthy(get(o_48718, NM(340), SITE(66285))) ? ({ const Value t100553 = o_48718; ({ const Value t100554[] = {get(w_48711, NM(106), SITE(66282)), X_48712}; invoke(t100553, NM(340), SITE(66283), t100554, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t100555[] = {get(w_48711, NM(106), SITE(66284)), Value(1420.0), Value((num(X_48712) / 2600.0))}; call(G.noise_225, undefined, t100555, uint32_t(3)); })))))), ({ const Value t100556[] = {add(Value(A3_48716), B12_48717), Value(0.72), Value(0.96)}; call(G.ease_223, undefined, t100556, uint32_t(3)); })}; call(G.mix3_221, undefined, t100552, uint32_t(3)); });
}
// mat5 12621
Value f7235(Value q2_48944, Value a2_48945, Value base10_48941, Value made4_48942, Value mixc16_48939, Value K_48934, Value T4_48935, Value L3_48937, Value css12_48938, Value v_48940, Value c2_48936) { Globals& G = *now_; 
if (!truthy(get(q2_48944, NM(889), SITE(66609)))) {
return ({ const Value t101180[] = {q2_48944, a2_48945}; call(base10_48941, undefined, t101180, uint32_t(2)); });
}
Value key7_48946 = ({ const Value t101181 = q2_48944; invoke(t101181, NM(17), SITE(66610), nullptr, uint32_t(0)); });
Box* g_48947 = box(({ const Value t101182 = made4_48942; ({ const Value t101183[] = {key7_48946}; invoke(t101182, NM(176), SITE(66611), t101183, uint32_t(1)); }); }));
if (!truthy(g_48947->v)) {
{
double k_48948 = ({ Value t101184 = element(q2_48944, 0.0); (num(t101184) / num(element(G.STONE_509, 0.0))); }); Value b_48949 = ({ const Value t101185[] = {({ const Value t101186 = K_48934; ({ const Value t101187[] = {get(T4_48935, NM(108), SITE(66612)), ({ const Value t101188 = L3_48937; ({ const Value t101189[] = {q2_48944}; invoke(t101188, NM(267), SITE(66613), t101189, uint32_t(1)); }); })}; invoke(t101186, NM(284), SITE(66614), t101187, uint32_t(2)); }); }), get(L3_48937, NM(78), SITE(66615)), Value((0.5 * (1.0 - num(get(L3_48937, NM(263), SITE(66616))))))}; call(mixc16_48939, undefined, t101185, uint32_t(3)); });
(void)(g_48947->v = ({ const Value t101190 = c2_48936; ({ const Value t101191[] = {Value(0.0), get(T4_48935, NM(8), SITE(66617)), Value(0.0), Value(({ Value t101192 = get(T4_48935, NM(8), SITE(66618)); (num(t101192) - (160.0 * num(get(T4_48935, NM(235), SITE(66619))))); }))}; invoke(t101190, NM(265), SITE(66620), t101191, uint32_t(4)); }); }));
(void)f7236(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_48947, css12_48938, mixc16_48939, b_48949, k_48948, v_48940);
(void)f7236(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_48947, css12_48938, mixc16_48939, b_48949, k_48948, v_48940);
(void)f7236(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_48947, css12_48938, mixc16_48939, b_48949, k_48948, v_48940);
(void)f7236(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_48947, css12_48938, mixc16_48939, b_48949, k_48948, v_48940);
(void)f7236(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_48947, css12_48938, mixc16_48939, b_48949, k_48948, v_48940);
(void)f7236(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_48947, css12_48938, mixc16_48939, b_48949, k_48948, v_48940);
(void)({ const Value t101193 = made4_48942; ({ const Value t101194[] = {key7_48946, g_48947->v}; invoke(t101193, NM(179), SITE(66621), t101194, uint32_t(2)); }); });
}
}
return g_48947->v;
}
Value w7235(const Call& c) { (void)c; const Value base10_48941 = c.fn->held_()[0]; const Value made4_48942 = c.fn->held_()[1]; const Value mixc16_48939 = c.fn->held_()[2]; const Value K_48934 = c.fn->held_()[3]; const Value T4_48935 = c.fn->held_()[4]; const Value L3_48937 = c.fn->held_()[5]; const Value css12_48938 = c.fn->held_()[6]; const Value v_48940 = c.fn->held_()[7]; const Value c2_48936 = c.fn->held_()[8]; return Value(f7235(c[0], c[1], base10_48941, made4_48942, mixc16_48939, K_48934, T4_48935, L3_48937, css12_48938, v_48940, c2_48936)); }
// q2 13450
Value f7292(Value l_49293, Value f3_49294, Value c2_49286, Value x_49280, Value m3_49282, Value y_49281) { 
(void)({ const Value t102015 = c2_49286; invoke(t102015, NM(159), SITE(67160), nullptr, uint32_t(0)); });
(void)({ const Value t102016 = l_49293; ({ const Value t102017[] = {Value(function(w7293, "", 2, {c2_49286, x_49280, m3_49282, y_49281}, 2))}; invoke(t102016, NM(21), SITE(67161), t102017, uint32_t(1)); }); });
(void)({ const Value t102018 = c2_49286; invoke(t102018, NM(164), SITE(67162), nullptr, uint32_t(0)); });
(void)({ const Value t102019 = f3_49294; set(c2_49286, NM(25), t102019, SITE(67163)); t102019; });
(void)({ const Value t102020 = c2_49286; invoke(t102020, NM(161), SITE(67164), nullptr, uint32_t(0)); });
(void)({ const Value t102021 = c2_49286; invoke(t102021, NM(163), SITE(67165), nullptr, uint32_t(0)); });
return undefined;
}
// langlauf 14351
Value w7362(const Call& c) { Globals& G = *now_; (void)c;     Value K_49752 = c[0]; Value q2_49753 = c[1]; Value T4_49754 = c[2]; 
const Value t103323 = K_49752; needObject(t103323); Value c2_49755 = get(t103323, NM(128), SITE(68136)); Value css12_49756 = get(t103323, NM(233), SITE(68137)); Value L3_49757 = get(t103323, NM(171), SITE(68138));
{ double j_49758 = 0.0;
for (; ({ double t103327 = j_49758; (t103327 < (2.0 + (num(({ const Value t103325 = T4_49754; ({ const Value t103326[] = {Value(1.0)}; invoke(t103325, NM(126), SITE(68139), t103326, uint32_t(1)); }); })) * 3.0))); }); (j_49758 = (j_49758 + 1.0))) {
{
Value a2_49759 = ({ const Value t103328[] = {K_49752, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t103329 = T4_49754; ({ const Value t103330[] = {Value(j_49758)}; invoke(t103329, NM(126), SITE(68140), t103330, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t103331 = T4_49754; ({ const Value t103332[] = {Value((j_49758 + 4.0))}; invoke(t103331, NM(126), SITE(68141), t103332, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103328, uint32_t(5)); }); Value X_49760 = ({ Value t103333 = get(q2_49753, NM(77), SITE(68142)); add(t103333, get(a2_49759, NM(7), SITE(68143))); }); const Value t103336 = listOf(({ const Value t103334 = T4_49754; ({ const Value t103335[] = {X_49760}; invoke(t103334, NM(53), SITE(68144), t103335, uint32_t(1)); }); })); Value x_49761 = element(t103336, 0.0); Value y_49762 = element(t103336, 1.0); Value m3_49763 = get(T4_49754, NM(235), SITE(68145));
(void)({ const Value t103337 = K_49752; ({ const Value t103338[] = {X_49760, get(q2_49753, NM(108), SITE(68146)), ({ Obj* t103339 = object(7); copyInto(t103339, ({ const Value t103340 = K_49752; ({ const Value t103341[] = {({ Value t103342 = get(q2_49753, NM(110), SITE(68147)); add(t103342, Value(j_49758)); })}; invoke(t103340, NM(353), SITE(68148), t103341, uint32_t(1)); }); })); t103339->put(NM(111), Value((num(get(a2_49759, NM(80), SITE(68149))) * 1.15))); t103339->put(NM(114), get(a2_49759, NM(114), SITE(68150))); t103339->put(NM(57), TX(619)); t103339->put(NM(143), Value(3.0)); t103339->put(NM(144), ({ Value t103344 = G.HATS_554; element(t103344, Jmod(double(i32(num(({ Value t103343 = get(q2_49753, NM(110), SITE(68151)); add(t103343, Value(j_49758)); }))) & i32(7.0)), 5.0)); })); t103339->put(NM(147), get(({ const Value t103345 = K_49752; ({ const Value t103346[] = {({ Value t103347 = get(q2_49753, NM(110), SITE(68152)); add(t103347, Value(j_49758)); })}; invoke(t103345, NM(353), SITE(68153), t103346, uint32_t(1)); }); }), NM(130), SITE(68154))); Value{t103339}; })}; invoke(t103337, NM(125), SITE(68155), t103338, uint32_t(3)); }); });
(void)({ const Value t103353 = ({ const Value t103348[] = {({ const Value t103349 = K_49752; ({ const Value t103350[] = {({ const Value t103351 = L3_49757; ({ const Value t103352[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t103351, NM(267), SITE(68156), t103352, uint32_t(1)); }); }), get(L3_49757, NM(48), SITE(68157)), Value(0.2)}; invoke(t103349, NM(234), SITE(68158), t103350, uint32_t(3)); }); })}; call(css12_49756, undefined, t103348, uint32_t(1)); }); set(c2_49755, NM(158), t103353, SITE(68159)); t103353; });
(void)({ const double t103354 = Jmax(1.0, (0.06 * num(m3_49763))); set(c2_49755, NM(162), Value(t103354), SITE(68160)); t103354; });
(void)({ const Value t103355 = c2_49755; invoke(t103355, NM(159), SITE(68161), nullptr, uint32_t(0)); });
(void)({ const Value t103356 = c2_49755; ({ const Value t103357[] = {Value((num(x_49761) - (0.9 * num(m3_49763)))), add(y_49762, Value(0.5))}; invoke(t103356, NM(166), SITE(68162), t103357, uint32_t(2)); }); });
(void)({ const Value t103358 = c2_49755; ({ const Value t103359[] = {add(x_49761, Value((0.9 * num(m3_49763)))), add(y_49762, Value(0.5))}; invoke(t103358, NM(165), SITE(68163), t103359, uint32_t(2)); }); });
(void)({ const Value t103360 = c2_49755; invoke(t103360, NM(163), SITE(68164), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 15484
Value w7418(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50239 = c.fn->held_()[0];  const Value t104944 = listOf(c[0]); Value a2_50245 = element(t104944, 0.0); Value h4_50246 = element(t104944, 1.0); Value k_50247 = element(t104944, 2.0); 
double w_50248 = 13.0; double b_50249 = (num(h4_50246) * 0.5); Value wall4_50250 = (equal(k_50247, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t104945 = P14_50239; ({ const Value t104946[] = {add(a2_50245, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_50250}; invoke(t104945, NM(82), SITE(69286), t104946, uint32_t(5)); }); });
(void)({ const Value t104947 = P14_50239; ({ const Value t104948[] = {listed({listed({add(a2_50245, Value(9.0)), Value(24.0)}), listed({add(a2_50245, Value(14.0)), Value(38.0)}), listed({add(a2_50245, Value(50.0)), Value(38.0)}), listed({add(a2_50245, Value(55.0)), Value(24.0)})}), ({ const Value t104949 = P14_50239; ({ const Value t104950[] = {G.COPPER2_575}; invoke(t104949, NM(249), SITE(69287), t104950, uint32_t(1)); }); })}; invoke(t104947, NM(245), SITE(69288), t104948, uint32_t(2)); }); });
(void)({ const Value t104951 = P14_50239; ({ const Value t104952[] = {a2_50245, Value(0.0), Value(w_50248), Value(b_50249), wall4_50250}; invoke(t104951, NM(82), SITE(69289), t104952, uint32_t(5)); }); });
(void)({ const Value t104953 = P14_50239; ({ const Value t104954[] = {listed({listed({a2_50245, Value(0.0)}), listed({a2_50245, Value(b_50249)}), listed({add(a2_50245, Value(w_50248)), Value(b_50249)}), listed({add(a2_50245, Value(w_50248)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_50247) * 0.05)))}; invoke(t104953, NM(252), SITE(69290), t104954, uint32_t(3)); }); });
if (equal(k_50247, Value(2.0))) {
{
(void)({ const Value t104955 = P14_50239; ({ const Value t104956[] = {listed({listed({Value((num(a2_50245) - 1.0)), Value(b_50249)}), listed({add(a2_50245, Value(2.0)), Value((b_50249 + 8.0))}), listed({add(a2_50245, Value(2.0)), Value((b_50249 + 16.0))}), listed({a2_50245, Value((b_50249 + 18.0))}), listed({add(a2_50245, Value(3.0)), Value((b_50249 + 27.0))}), listed({add(a2_50245, Value(5.2)), Value((b_50249 + 30.0))}), listed({add(a2_50245, Value((w_50248 / 2.0))), h4_50246}), listed({add(a2_50245, Value(7.8)), Value((b_50249 + 30.0))}), listed({add(a2_50245, Value(10.0)), Value((b_50249 + 27.0))}), listed({add(a2_50245, Value(13.0)), Value((b_50249 + 18.0))}), listed({add(a2_50245, Value(11.0)), Value((b_50249 + 16.0))}), listed({add(a2_50245, Value(11.0)), Value((b_50249 + 8.0))}), listed({add(a2_50245, Value(14.0)), Value(b_50249)})}), G.COPPER2_575}; invoke(t104955, NM(245), SITE(69291), t104956, uint32_t(2)); }); });
}
} else {
if (equal(k_50247, Value(3.0))) {
{
(void)({ const Value t104957 = P14_50239; ({ const Value t104958[] = {listed({listed({Value((num(a2_50245) - 1.0)), Value(b_50249)}), listed({Value((num(a2_50245) - 1.4)), Value((b_50249 + 5.0))}), listed({add(a2_50245, Value(2.0)), Value((b_50249 + 12.0))}), listed({add(a2_50245, Value(3.6)), Value((b_50249 + 13.0))}), listed({add(a2_50245, Value(3.6)), Value((b_50249 + 20.0))}), listed({add(a2_50245, Value(2.6)), Value((b_50249 + 24.0))}), listed({add(a2_50245, Value((w_50248 / 2.0))), h4_50246}), listed({add(a2_50245, Value(10.4)), Value((b_50249 + 24.0))}), listed({add(a2_50245, Value(9.4)), Value((b_50249 + 20.0))}), listed({add(a2_50245, Value(9.4)), Value((b_50249 + 13.0))}), listed({add(a2_50245, Value(11.0)), Value((b_50249 + 12.0))}), listed({add(a2_50245, Value(14.4)), Value((b_50249 + 5.0))}), listed({add(a2_50245, Value(14.0)), Value(b_50249)})}), G.COPPER2_575}; invoke(t104957, NM(245), SITE(69292), t104958, uint32_t(2)); }); });
}
} else {
(void)({ const Value t104959 = P14_50239; ({ const Value t104960[] = {listed({listed({Value((num(a2_50245) - 0.8)), Value(b_50249)}), listed({add(a2_50245, Value((w_50248 / 2.0))), h4_50246}), listed({add(add(a2_50245, Value(w_50248)), Value(0.8)), Value(b_50249)})}), (truthy(k_50247) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_575)}; invoke(t104959, NM(245), SITE(69293), t104960, uint32_t(2)); }); });
}
}
(void)({ const Value t104961 = P14_50239; ({ const Value t104962[] = {add(a2_50245, Value((w_50248 / 2.0))), Value((b_50249 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t104961, NM(231), SITE(69294), t104962, uint32_t(5)); }); });
return undefined;
}
// bigbridge 15499
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value K_50251 = c[0]; Value i_50252 = c[1]; Value T4_50253 = c[2]; 
Value P14_50254 = f126(K_50251, T4_50253, made(SHAPE(183), {Value((less(({ const Value t104963 = T4_50253; ({ const Value t104964[] = {Value(1.0)}; invoke(t104963, NM(126), SITE(69295), t104964, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_50255 = 54.0; Value col_50256 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t104965 = P14_50254; ({ const Value t104966[] = {listed({listed({Value((-520.0)), Value((D9_50255 - 12.0))}), listed({Value((-162.0)), Value(D9_50255)}), listed({Value(162.0), Value(D9_50255)}), listed({Value(520.0), Value((D9_50255 - 14.0))}), listed({Value(520.0), Value((D9_50255 - 17.0))}), listed({Value(162.0), Value((D9_50255 - 4.0))}), listed({Value((-162.0)), Value((D9_50255 - 4.0))}), listed({Value((-520.0)), Value((D9_50255 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t104965, NM(245), SITE(69296), t104966, uint32_t(2)); }); });
{ double e_50257 = 0.0;
for (; (e_50257 < 9.0); (e_50257 = (e_50257 + 1.0))) {
for (Walk t104968(listed({Value((-1.0)), Value(1.0)})); t104968.next();) { Value d_50258 = t104968.now();
if ((e_50257 > 1.0)) {
(void)({ const Value t104969 = P14_50254; ({ const Value t104970[] = {Value(((num(d_50258) * (170.0 + (e_50257 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_50255 - 5.0) - (e_50257 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t104969, NM(82), SITE(69297), t104970, uint32_t(6)); }); });
}
}
} }
for (Walk t104971(listed({Value((-162.0)), Value(162.0)})); t104971.next();) { Value a2_50259 = t104971.now();
{
(void)({ const Value t104972 = P14_50254; ({ const Value t104973[] = {listed({listed({Value((num(a2_50259) - 9.0)), Value((-8.0))}), listed({Value((num(a2_50259) - 7.0)), Value(D9_50255)}), listed({Value((num(a2_50259) - 2.0)), Value(100.0)}), listed({Value((num(a2_50259) - 1.6)), Value(135.0)}), listed({add(a2_50259, Value(1.6)), Value(135.0)}), listed({add(a2_50259, Value(2.0)), Value(100.0)}), listed({add(a2_50259, Value(7.0)), Value(D9_50255)}), listed({add(a2_50259, Value(9.0)), Value((-8.0))}), listed({add(a2_50259, Value(5.0)), Value((-8.0))}), listed({add(a2_50259, Value(3.6)), Value(D9_50255)}), listed({a2_50259, Value(96.0)}), listed({Value((num(a2_50259) - 3.6)), Value(D9_50255)}), listed({Value((num(a2_50259) - 5.0)), Value((-8.0))})}), col_50256}; invoke(t104972, NM(245), SITE(69298), t104973, uint32_t(2)); }); });
Value l_50260 = Value(array());
{ double e_50261 = 1.0;
for (; (e_50261 < 9.0); (e_50261 = (e_50261 + 1.0))) {
for (Walk t104975(listed({Value((-1.0)), Value(1.0)})); t104975.next();) { Value d_50262 = t104975.now();
(void)({ const Value t104976 = l_50260; ({ const Value t104977[] = {listed({listed({a2_50259, Value((132.0 - (e_50261 * 3.0)))}), listed({add(a2_50259, Value(((num(d_50262) * e_50261) * 18.0))), Value(D9_50255)})})}; invoke(t104976, NM(2), SITE(69299), t104977, uint32_t(1)); }); });
}
} }
(void)({ const Value t104978 = P14_50254; ({ const Value t104979[] = {l_50260, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t104978, NM(246), SITE(69300), t104979, uint32_t(3)); }); });
(void)({ const Value t104980 = P14_50254; ({ const Value t104981[] = {a2_50259, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104980, NM(257), SITE(69301), t104981, uint32_t(4)); }); });
for (Walk t104982(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t104982.next();) { Value u_50263 = t104982.now();
(void)({ const Value t104983 = P14_50254; ({ const Value t104984[] = {a2_50259, u_50263, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t104983, NM(257), SITE(69302), t104984, uint32_t(5)); }); });
}
}
}
{ double e_50264 = (-8.0);
for (; (e_50264 < 9.0); (e_50264 = (e_50264 + 1.0))) {
{
Value x_50265 = ({ const Value t104986[] = {K_50251, Value(1040.0), Value((17.0 + Jmod(e_50264, 3.0))), ({ const Value t104987[] = {get(i_50252, NM(106), SITE(69303)), Value((e_50264 + 20.0))}; call(G.hash_224, undefined, t104987, uint32_t(2)); }), Value((truthy(double(i32(e_50264) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t104986, uint32_t(5)); });
(void)({ const Value t104988 = P14_50254; ({ const Value t104989[] = {x_50265, Value((D9_50255 - (Jmax(0.0, (std::fabs(num(x_50265)) - 162.0)) * 0.036))), Value((less(({ const Value t104990[] = {get(i_50252, NM(106), SITE(69304)), Value((e_50264 + 40.0))}; call(G.hash_224, undefined, t104990, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t104991[] = {get(i_50252, NM(106), SITE(69305)), Value((e_50264 + 40.0))}; call(G.hash_224, undefined, t104991, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t104992 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t104992, Jmod((e_50264 + 9.0), 3.0)); }), Value(false)}; invoke(t104988, NM(82), SITE(69306), t104989, uint32_t(6)); }); });
(void)({ const Value t104993 = P14_50254; ({ const Value t104994[] = {x_50265, Value(((D9_50255 + 2.0) - (Jmax(0.0, (std::fabs(num(x_50265)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_391, Value(0.8), Value(0.6)}; invoke(t104993, NM(257), SITE(69307), t104994, uint32_t(6)); }); });
}
} }
return undefined;
}
// needle 15899
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value K_50489 = c[0]; Value i_50490 = c[1]; Value T4_50491 = c[2]; 
double g_50492 = Jmax(1.3, (0.9 / num(get(T4_50491, NM(235), SITE(69722))))); Value P14_50493 = f126(K_50489, T4_50491, made(SHAPE(803), {Value(g_50492)})); Value rock3_50494 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_50495 = 5.0;
{ double e_50496 = 0.0;
for (; (e_50496 < n3_50495); (e_50496 = (e_50496 + 1.0))) {
{
double a2_50497 = ({ double t105686 = ((e_50496 - 2.0) * 27.0); (t105686 + (12.0 * num(({ const Value t105684 = T4_50491; ({ const Value t105685[] = {Value(1.0), Value(e_50496)}; invoke(t105684, NM(126), SITE(69723), t105685, uint32_t(2)); }); })))); }); double h4_50498 = (40.0 + ({ double t105689 = (42.0 * num(({ const Value t105687 = T4_50491; ({ const Value t105688[] = {Value(2.0), Value(e_50496)}; invoke(t105687, NM(126), SITE(69724), t105688, uint32_t(2)); }); }))); (t105689 * std::sin((((e_50496 + 0.7) / 5.4) * M_PI))); })); double w_50499 = (11.0 + (9.0 * num(({ const Value t105690 = T4_50491; ({ const Value t105691[] = {Value(3.0), Value(e_50496)}; invoke(t105690, NM(126), SITE(69725), t105691, uint32_t(2)); }); })))); Value l_50500 = listed({listed({Value((a2_50497 - (w_50499 * 0.8))), Value((-8.0))})});
{ double q2_50501 = 0.0;
for (; (q2_50501 <= 8.0); (q2_50501 = (q2_50501 + 1.0))) {
(void)({ const Value t105693 = l_50500; ({ const Value t105694[] = {listed({Value((a2_50497 - (w_50499 * ({ double t105697 = (0.5 - (0.16 * (q2_50501 / 8.0))); (t105697 + (0.12 * num(({ const Value t105695 = T4_50491; ({ const Value t105696[] = {Value((20.0 + q2_50501)), Value(e_50496)}; invoke(t105695, NM(126), SITE(69726), t105696, uint32_t(2)); }); })))); })))), Value(((h4_50498 * q2_50501) / 8.0))})}; invoke(t105693, NM(2), SITE(69727), t105694, uint32_t(1)); }); });
} }
{ double q2_50502 = 8.0;
for (; (q2_50502 >= 0.0); (q2_50502 = (q2_50502 - 1.0))) {
(void)({ const Value t105699 = l_50500; ({ const Value t105700[] = {listed({Value((a2_50497 + (w_50499 * ({ double t105703 = (0.46 - (0.12 * (q2_50502 / 8.0))); (t105703 + (0.14 * num(({ const Value t105701 = T4_50491; ({ const Value t105702[] = {Value((30.0 + q2_50502)), Value(e_50496)}; invoke(t105701, NM(126), SITE(69728), t105702, uint32_t(2)); }); })))); })))), Value(((h4_50498 * q2_50502) / 8.0))})}; invoke(t105699, NM(2), SITE(69729), t105700, uint32_t(1)); }); });
} }
(void)({ const Value t105704 = l_50500; ({ const Value t105705[] = {listed({Value((a2_50497 + (w_50499 * 0.8))), Value((-8.0))})}; invoke(t105704, NM(2), SITE(69730), t105705, uint32_t(1)); }); });
(void)({ const Value t105706 = P14_50493; ({ const Value t105707[] = {l_50500, rock3_50494}; invoke(t105706, NM(245), SITE(69731), t105707, uint32_t(2)); }); });
(void)({ const Value t105708 = P14_50493; ({ const Value t105709[] = {({ const Value t105712 = ({ const Value t105710 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105711[] = {Value(function(w7446, "", 1, {Value(a2_50497), Value(w_50499), Value(h4_50498)}, 2))}; invoke(t105710, NM(16), SITE(69732), t105711, uint32_t(1)); }); }); ({ const Value t105713[] = {listed({listed({listed({Value((a2_50497 + (w_50499 * 0.08))), Value((h4_50498 * 0.95))}), listed({Value((a2_50497 + (w_50499 * 0.14))), Value((h4_50498 * 0.1))})})})}; invoke(t105712, NM(386), SITE(69733), t105713, uint32_t(1)); }); }), ({ const Value t105714 = K_50489; ({ const Value t105715[] = {G.BLACK2_393, Value(0.28)}; invoke(t105714, NM(233), SITE(69734), t105715, uint32_t(2)); }); }), Value(0.8)}; invoke(t105708, NM(246), SITE(69735), t105709, uint32_t(3)); }); });
(void)({ const Value t105716 = P14_50493; ({ const Value t105717[] = {listed({listed({Value((a2_50497 + (w_50499 * 0.12))), Value(h4_50498)}), listed({Value((a2_50497 + (w_50499 * 0.4))), Value(h4_50498)}), listed({Value((a2_50497 + (w_50499 * 0.5))), Value(0.0)}), listed({Value((a2_50497 + (w_50499 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t105716, NM(250), SITE(69736), t105717, uint32_t(2)); }); });
if (((less(get(get(K_50489, NM(171), SITE(69737)), NM(352), SITE(69738)), Value(0.0), 1) && less(get(get(K_50489, NM(120), SITE(69739)), NM(103), SITE(69740)), Value(0.05), 0)) && (e_50496 < 2.0))) {
{
double u_50504 = (0.3 + (0.5 * std::fabs(std::sin(({ double t105718 = (num(get(K_50489, NM(123), SITE(69741))) * 0.008); (t105718 + e_50496); }))))); double y_50505 = (h4_50498 * u_50504);
(void)({ const Value t105719 = P14_50493; ({ const Value t105720[] = {listed({listed({listed({Value((a2_50497 - (w_50499 * 0.2))), Value(h4_50498)}), listed({Value((a2_50497 - (w_50499 * 0.3))), Value(y_50505)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t105719, NM(246), SITE(69742), t105720, uint32_t(3)); }); });
(void)({ const Value t105721 = P14_50493; ({ const Value t105722[] = {Value((a2_50497 - (w_50499 * 0.34))), Value(y_50505), Value(1.0), Value(1.7), ({ Value t105723 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t105723, e_50496); }), Value(false)}; invoke(t105721, NM(82), SITE(69743), t105722, uint32_t(6)); }); });
(void)({ const Value t105724 = P14_50493; ({ const Value t105725[] = {Value((a2_50497 - (w_50499 * 0.3))), Value(h4_50498), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t105724, NM(82), SITE(69744), t105725, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t105726[] = {K_50489, P14_50493, Value(104.0), Value(15.0), get(i_50490, NM(106), SITE(69745))}; call(G.skirt_576, undefined, t105726, uint32_t(5)); });
return undefined;
}
// boathouses 15986
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value K_50541 = c[0]; Value i_50542 = c[1]; Value T4_50543 = c[2]; 
Value R3_50544 = ({ const Value t105861[] = {K_50541}; call(G.river2_569, undefined, t105861, uint32_t(1)); });
if (!truthy(R3_50544)) {
return undefined;
}
double n3_50545 = (5.0 + double(i32((num(({ const Value t105862 = T4_50543; ({ const Value t105863[] = {Value(1.0)}; invoke(t105862, NM(126), SITE(69833), t105863, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_50546 = ({ const Value t105864 = K_50541; ({ const Value t105865[] = {get(R3_50544, NM(422), SITE(69834)), get(i_50542, NM(108), SITE(69835))}; invoke(t105864, NM(297), SITE(69836), t105865, uint32_t(2)); }); });
{ double e_50548 = 0.0;
for (; (e_50548 < n3_50545); (e_50548 = (e_50548 + 1.0))) {
{
Value P15_50549 = ({ Value t105868 = ({ Obj* t105867 = object(2); copyInto(t105867, T4_50543); t105867->put(NM(8), y_50546); Value{t105867}; }); f126(K_50541, t105868, made(SHAPE(923), {Value(((e_50548 - (n3_50545 / 2.0)) * 7.6))})); }); Value s2_50550 = ({ Value t105869 = get(i_50542, NM(106), SITE(69837)); add(t105869, Value(e_50548)); }); Value q2_50551 = ({ Value t105871 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t105871, double(i32((num(({ const Value t105870[] = {s2_50550, Value(1.0)}; call(G.hash_224, undefined, t105870, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_50552 = less(({ const Value t105872[] = {s2_50550, Value(2.0)}; call(G.hash_224, undefined, t105872, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t105873 = P15_50549; ({ const Value t105874[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_50549, NM(239), SITE(69838)), Value(1.0)}; invoke(t105873, NM(246), SITE(69839), t105874, uint32_t(3)); }); });
(void)({ const Value t105875 = P15_50549; ({ const Value t105876[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_50551, (reed3_50552 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t105875, NM(253), SITE(69840), t105876, uint32_t(8)); }); });
(void)({ const Value t105877 = P15_50549; ({ const Value t105878[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t105877, NM(82), SITE(69841), t105878, uint32_t(5)); }); });
(void)({ const Value t105879 = P15_50549; ({ const Value t105880[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t105879, NM(82), SITE(69842), t105880, uint32_t(6)); }); });
if (less(({ const Value t105881[] = {s2_50550, Value(3.0)}; call(G.hash_224, undefined, t105881, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t105882 = P15_50549; ({ const Value t105883[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_392, Value(0.7), ({ const Value t105884[] = {s2_50550, Value(4.0)}; call(G.hash_224, undefined, t105884, uint32_t(2)); })}; invoke(t105882, NM(257), SITE(69843), t105883, uint32_t(6)); }); });
}
}
} }
Value P14_50547 = f126(K_50541, ({ Obj* t105885 = object(2); copyInto(t105885, T4_50543); t105885->put(NM(8), y_50546); Value{t105885}; }), undefined);
(void)({ const Value t105886 = P14_50547; ({ const Value t105887[] = {Value((((-n3_50545) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t105886, NM(82), SITE(69844), t105887, uint32_t(5)); }); });
(void)({ const Value t105888 = P14_50547; ({ const Value t105889[] = {({ const Value t105890 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105891[] = {Value(function(w7451, "", 1, {Value(n3_50545)}, 2))}; invoke(t105890, NM(16), SITE(69845), t105891, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t105888, NM(246), SITE(69846), t105889, uint32_t(3)); }); });
(void)({ const Value t105892[] = {K_50541, P14_50547, Value(((-n3_50545) * 3.8)), Value((n3_50545 * 3.8)), Value(2.0)}; call(G.mirror_403, undefined, t105892, uint32_t(5)); });
return undefined;
}
// function 21786
Value w7835(const Call& c) { (void)c;     Value i_52395 = c[0]; 
return Value(((equal(get(i_52395, NM(56), SITE(73285)), TX(40)) || equal(get(i_52395, NM(56), SITE(73286)), TX(41))) || equal(get(i_52395, NM(56), SITE(73287)), TX(173))));
}
// may 23290
Value w7965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53149 = c[0]; Value c2_53150 = c[1]; Value gap3_53151 = c[2]; Value push_53152 = c[3]; Value top2_53153 = c[4]; 
Value T4_53154 = get(self, NM(828), SITE(75286)); Value dir_53155 = get(o_53149, NM(114), SITE(75287)); Value e_53156 = ({ const Value t112520 = self; ({ const Value t112521[] = {c2_53150, dir_53155}; invoke(t112520, NM(1269), SITE(75288), t112521, uint32_t(2)); }); }); double up6_53157 = Jmin((num(top2_53153) - num(get(c2_53150, NM(167), SITE(75289)))), 8.0);
if (((up6_53157 < 1.5) || less(push_53152, Value(0.25), 0))) {
return Value(false);
}
double D9_53158 = (({ double t112524 = (({ Value t112522 = get(e_53156, NM(77), SITE(75290)); (num(t112522) - num(get(o_53149, NM(77), SITE(75291)))); }) * num(dir_53155)); (t112524 + (num(({ Value t112523 = get(e_53156, NM(58), SITE(75292)); add(t112523, get(o_53149, NM(58), SITE(75293))); })) / 2.0)); }) + 3.0); Value u0_53159 = ({ const Value t112525[] = {Value(({ Value t112526 = get(o_53149, NM(167), SITE(75294)); (num(t112526) - num(get(c2_53150, NM(167), SITE(75295)))); })), Value(0.0), Value(up6_53157)}; call(G.clamp4_220, undefined, t112525, uint32_t(3)); }); double t1_53160 = ((up6_53157 - num(u0_53159)) / num(push_53152)); double x12_53161 = ((num(add(Value(up6_53157), u0_53159)) / 2.0) * t1_53160); double t_53162 = ((x12_53161 > D9_53158) ? ((std::sqrt(({ double t112527 = (num(u0_53159) * num(u0_53159)); (t112527 + ((2.0 * num(push_53152)) * D9_53158)); })) - num(u0_53159)) / num(push_53152)) : (t1_53160 + ((D9_53158 - x12_53161) / up6_53157))); double way3_53163 = ((num(get(c2_53150, NM(167), SITE(75296))) * t_53162) + D9_53158); double from3_53164 = ((Jmax(0.0, (num(gap3_53151) - 9.0)) / Jmax(1.0, up6_53157)) - 0.5);
Value L3_53165 = ({ const Value t112528 = get(T4_53154, NM(80), SITE(75297)); ({ const Value t112529[] = {({ Value t112530 = get(o_53149, NM(77), SITE(75298)); add(t112530, Value((num(dir_53155) * (way3_53163 + 40.0)))); })}; invoke(t112528, NM(53), SITE(75299), t112529, uint32_t(1)); }); }); double meet2_53166 = ({ double t112532 = ((num(({ const Value t112531 = get(L3_53165, NM(468), SITE(75300)); truthy(t112531) ? t112531 : Value(90.0); })) / 3.6) * 1.05); Jmin(t112532, (less(get(L3_53165, NM(481), SITE(75302)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_53165, NM(481), SITE(75301))))) : 99.0)); });
if (less(Value((way3_53163 + (meet2_53166 * (t_53162 + 0.8)))), ({ const Value t112533 = self; ({ const Value t112534[] = {get(o_53149, NM(77), SITE(75303)), dir_53155, ((less(dir_53155, Value(0.0), 1) && !equal(o_53149, T4_53154)) ? Value(Jmax(60.0, ({ Value t112536 = get(T4_53154, NM(337), SITE(75304)); (num(t112536) - ({ Value t112535 = get(o_53149, NM(77), SITE(75305)); (num(t112535) - num(get(T4_53154, NM(77), SITE(75306)))); })); }))) : get(T4_53154, NM(337), SITE(75307)))}; invoke(t112533, NM(2188), SITE(75308), t112534, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t112537(get(T4_53154, NM(2725), SITE(75309))); t112537.next();) { Value h4_53167 = t112537.now();
if (truthy(({ const Value t112542 = ({ const Value t112539 = (less(dir_53155, Value(0.0), 1) ? get(h4_53167, NM(105), SITE(75310)) : get(h4_53167, NM(1591), SITE(75311))); !truthy(t112539) ? t112539 : Value(((({ Value t112538 = get(h4_53167, NM(77), SITE(75312)); (num(t112538) - num(get(o_53149, NM(77), SITE(75313)))); }) * num(dir_53155)) > (-5.0))); }); !truthy(t112542) ? t112542 : Value((({ double t112541 = (({ Value t112540 = get(h4_53167, NM(77), SITE(75314)); (num(t112540) - num(get(o_53149, NM(77), SITE(75315)))); }) * num(dir_53155)); (t112541 - num(get(h4_53167, NM(345), SITE(75316)))); }) < (way3_53163 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t112543(get(T4_53154, NM(183), SITE(75317))); t112543.next();) { Value q2_53168 = t112543.now();
{
if (truthy(({ const bool t112546 = (equal(q2_53168, o_53149) || equal(q2_53168, c2_53150)); t112546 ? Value(t112546) : ({ const Value t112545 = get(q2_53168, NM(523), SITE(75318)); !truthy(t112545) ? t112545 : Value((std::fabs(({ Value t112544 = get(q2_53168, NM(77), SITE(75319)); (num(t112544) - num(get(o_53149, NM(77), SITE(75320)))); })) > (way3_53163 + 30.0))); }); }))) {
continue;
}
double d_53169 = (({ Value t112547 = get(q2_53168, NM(77), SITE(75321)); (num(t112547) - num(get(o_53149, NM(77), SITE(75322)))); }) * num(dir_53155)); double half5_53170 = (num(({ Value t112548 = get(q2_53168, NM(58), SITE(75323)); add(t112548, get(o_53149, NM(58), SITE(75324))); })) / 2.0);
if (!equal(get(q2_53168, NM(114), SITE(75325)), dir_53155)) {
{
if (truthy(({ const bool t112550 = (d_53169 < (-half5_53170)); t112550 ? Value(t112550) : ({ const Value t112549[] = {q2_53168}; call(G.slow_817, undefined, t112549, uint32_t(1)); }); }))) {
continue;
}
double tm_53171 = ((d_53169 - half5_53170) / Jmax(1.0, num(({ Value t112552 = ({ Value t112551 = get(o_53149, NM(167), SITE(75326)); add(t112551, Value((num(u0_53159) / 2.0))); }); add(t112552, get(q2_53168, NM(167), SITE(75327))); }))));
if (((tm_53171 > from3_53164) && (((d_53169 - half5_53170) - 4.0) < (way3_53163 + ((Jmax(3.0, num(get(q2_53168, NM(167), SITE(75328)))) * 1.1) * (t_53162 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t112553[] = {q2_53168}; call(G.slow_817, undefined, t112553, uint32_t(1)); }))) {
{
if (((d_53169 > ((({ Value t112554 = get(e_53156, NM(77), SITE(75329)); (num(t112554) - num(get(o_53149, NM(77), SITE(75330)))); }) * num(dir_53155)) + 1.0)) && ((d_53169 - half5_53170) < ((way3_53163 + 12.0) + (({ Value t112555 = get(e_53156, NM(167), SITE(75331)); (num(t112555) - num(get(q2_53168, NM(167), SITE(75332)))); }) * t_53162))))) {
return Value(false);
}
}
} else {
if (((d_53169 > 0.0) && less(({ const Value t112556 = self; ({ const Value t112557[] = {q2_53168}; invoke(t112556, NM(53), SITE(75333), t112557, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t112558 = get(q2_53168, NM(77), SITE(75334)); (num(t112558) - num(get(e_53156, NM(77), SITE(75335)))); }) * num(dir_53155)) > (-2.0)) && ({ double t112564 = ({ double t112563 = ({ double t112561 = (({ Value t112559 = get(q2_53168, NM(77), SITE(75336)); (num(t112559) - num(get(e_53156, NM(77), SITE(75337)))); }) * num(dir_53155)); (t112561 - (num(({ Value t112560 = get(q2_53168, NM(58), SITE(75338)); add(t112560, get(e_53156, NM(58), SITE(75339))); })) / 2.0)); }); (t112563 + (({ Value t112562 = get(q2_53168, NM(167), SITE(75340)); (num(t112562) - num(get(e_53156, NM(167), SITE(75341)))); }) * t_53162)); }); less(Value(t112564), add(get(o_53149, NM(58), SITE(75342)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_53169 <= 0.0) && ((less(get(q2_53168, NM(519), SITE(75343)), Value(0.0), 1) || less(({ const Value t112565 = self; ({ const Value t112566[] = {q2_53168}; invoke(t112565, NM(53), SITE(75344), t112566, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t112567 = self; ({ const Value t112568[] = {o_53149}; invoke(t112567, NM(53), SITE(75345), t112568, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_53169) - half5_53170) < (6.0 + (Jmax(0.0, ({ Value t112569 = get(q2_53168, NM(167), SITE(75346)); (num(t112569) - num(get(o_53149, NM(167), SITE(75347)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_53149, T4_53154) && !equal(get(T4_53154, NM(2785), SITE(75348)), null))) {
{
double d_53172 = (({ Value t112570 = get(T4_53154, NM(77), SITE(75349)); (num(t112570) - num(get(o_53149, NM(77), SITE(75350)))); }) * num(dir_53155)); double half5_53173 = (num(({ Value t112571 = get(T4_53154, NM(58), SITE(75351)); add(t112571, get(o_53149, NM(58), SITE(75352))); })) / 2.0); double v_53174 = (num(get(T4_53154, NM(167), SITE(75353))) * num(dir_53155));
if (less(dir_53155, Value(0.0), 0)) {
{
if (((d_53172 > (-half5_53173)) && (((d_53172 - half5_53173) - 4.0) < (way3_53163 + ((Jmax(3.0, num(get(T4_53154, NM(167), SITE(75354)))) * 1.1) * (t_53162 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_53172 > 0.0) ? Value(((({ Value t112572 = get(T4_53154, NM(77), SITE(75355)); (num(t112572) - num(get(e_53156, NM(77), SITE(75356)))); }) > (-2.0)) && ({ double t112577 = ({ double t112576 = ({ double t112575 = ({ Value t112573 = get(T4_53154, NM(77), SITE(75357)); (num(t112573) - num(get(e_53156, NM(77), SITE(75358)))); }); (t112575 - (num(({ Value t112574 = get(T4_53154, NM(58), SITE(75359)); add(t112574, get(e_53156, NM(58), SITE(75360))); })) / 2.0)); }); (t112576 + ((v_53174 - num(get(e_53156, NM(167), SITE(75361)))) * t_53162)); }); less(Value(t112577), add(get(o_53149, NM(58), SITE(75362)), Value(7.0)), 0); }))) : ({ const Value t112583 = ({ const Value t112582 = ({ const Value t112581 = ({ const bool t112578 = less(get(T4_53154, NM(922), SITE(75363)), Value(0.15), 1); t112578 ? Value(t112578) : get(self, NM(907), SITE(75364)); }); truthy(t112581) ? t112581 : Value(less(({ const Value t112579 = self; ({ const Value t112580[] = {o_53149}; invoke(t112579, NM(53), SITE(75365), t112580, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t112582) ? t112582 : Value((((-d_53172) - half5_53173) < (6.0 + (Jmax(0.0, (v_53174 - num(get(o_53149, NM(167), SITE(75366))))) * 4.0)))); }); truthy(t112583) ? t112583 : Value((less(Value(v_53174), add(get(o_53149, NM(167), SITE(75367)), Value(3.0)), 1) && ((((-d_53172) - half5_53173) / (v_53174 - num(get(o_53149, NM(167), SITE(75368))))) < t_53162))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// argue 24832
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value t_53705 = c[0]; 
return made(SHAPE(1360), {Value((0.1 + (0.05 * num(({ const Value t114501[] = {Value((num(t_53705) * 5.0))}; call(G.sin2_844, undefined, t114501, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t114502[] = {Value((num(t_53705) * 8.0))}; call(G.sin2_844, undefined, t114502, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t114503[] = {Value((num(t_53705) * 6.0))}; call(G.sin2_844, undefined, t114503, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t114504[] = {Value((num(t_53705) * 4.0))}; call(G.sin2_844, undefined, t114504, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t114505[] = {Value((num(t_53705) * 7.0))}; call(G.sin2_844, undefined, t114505, uint32_t(1)); }))))});
}
// sing 24937
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value t_53772 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t114623[] = {Value((num(t_53772) * 1.5))}; call(G.sin2_844, undefined, t114623, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t114624[] = {Value(((num(t_53772) * 1.5) + 0.9))}; call(G.sin2_844, undefined, t114624, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t114625[] = {Value((num(t_53772) * 2.0))}; call(G.sin2_844, undefined, t114625, uint32_t(1)); })))))});
}
// cuffing 24953
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value t_53784 = c[0]; 
return made(SHAPE(608), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t114641[] = {Value((num(t_53784) * 6.0))}; call(G.sin2_844, undefined, t114641, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// railOff 29055
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54138 = c[0]; Value side7_54139 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t115222[] = {q2_54138, side7_54139}; call(G.paved_980, undefined, t115222, uint32_t(2)); })))));
}
// free_ 29301
Value w8272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54343 = c[0]; Value side7_54344 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(78175)), NM(92), SITE(78176)))) {
return Value(0.2);
}
Value q2_54345 = ({ const Value t115628 = get(self, NM(4), SITE(78177)); ({ const Value t115629[] = {s2_54343}; invoke(t115628, NM(116), SITE(78178), t115629, uint32_t(1)); }); });
if (truthy(({ const Value t115630 = self; ({ const Value t115631[] = {Value(std::floor((num(s2_54343) / G.STEP3_973))), side7_54344}; invoke(t115630, NM(101), SITE(78179), t115631, uint32_t(2)); }); }))) {
return Value((num(({ const Value t115632[] = {q2_54345, side7_54344}; call(G.railOff_981, undefined, t115632, uint32_t(2)); })) - 0.2));
}
Value k_54346 = ({ const Value t115633 = self; ({ const Value t115634[] = {s2_54343, side7_54344}; invoke(t115633, NM(382), SITE(78180), t115634, uint32_t(2)); }); });
if ((equal(k_54346, TX(52)) || equal(k_54346, TX(196)))) {
{
for (Walk t115635(({ const Value t115636 = self; ({ const Value t115637[] = {s2_54343, add(s2_54343, Value(0.01)), side7_54344}; invoke(t115636, NM(1427), SITE(78181), t115637, uint32_t(3)); }); })); t115635.next();) { Value b_54348 = t115635.now();
if (truthy(get(b_54348, NM(551), SITE(78182)))) {
return Value(0.2);
}
}
return Value((G.KERB_979 - 0.2));
}
}
if (truthy(({ const Value t115639 = ({ const Value t115638 = k_54346; !truthy(t115638) ? t115638 : Value(!equal(k_54346, TX(6700))); }); !truthy(t115639) ? t115639 : Value(!equal(k_54346, TX(172))); }))) {
return Value(0.2);
}
for (Walk t115640(({ const Value t115641 = self; ({ const Value t115642[] = {s2_54343, add(s2_54343, Value(0.01)), side7_54344}; invoke(t115641, NM(1427), SITE(78183), t115642, uint32_t(3)); }); })); t115640.next();) { Value b_54349 = t115640.now();
if (truthy(get(b_54349, NM(551), SITE(78184)))) {
return Value(0.2);
}
}
double free4_54347 = (num(({ const Value t115643[] = {q2_54345, side7_54344}; call(G.postOff_982, undefined, t115643, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t115649 = less(side7_54344, Value(0.0), 0); !t115649 ? Value(t115649) : ({ Value t115645; t115645 = lengthOf(({ const Value t115646 = get(self, NM(78), SITE(78185)); const Value t115647 = get(t115646, NM(1354), SITE(78186)); if (t115647.none()) goto L115644; ({ const Value t115648[] = {Value((num(s2_54343) - 1.0)), add(s2_54343, Value(1.0))}; call(t115647, t115646, t115648, uint32_t(2)); }); }), SITE(78187)); L115644: t115645; }); })) ? Jmin(free4_54347, 1.8) : free4_54347));
}
// function 30508
Value w8365(const Call& c) { (void)c;     Value g_54626 = c[0]; 
return get(g_54626, NM(82), SITE(78961));
}
// function 36014
Value w8535(const Call& c) { (void)c;   const Value S37_55184 = c.fn->held_()[0]; const Value n3_55188 = c.fn->held_()[1]; const bool walks2_55187 = truthy(c.fn->held_()[2]);  Value b_55196 = c[0]; Value i_55197 = c[1]; 
return ({ const Value t119504 = Value(function(w8536, "", 0, {S37_55184, i_55197, n3_55188, Value(walks2_55187), b_55196}, 0)); call(t119504, undefined, nullptr, uint32_t(0)); });
}
// direct 37799
Value w8679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55638 = c[0]; 
Value N8_55639 = get(self, NM(494), SITE(82793)); Value R3_55640 = get(self, NM(1267), SITE(82794)); Value E2_55641 = get(self, NM(480), SITE(82795)); Value G16_55642 = get(self, NM(1397), SITE(82796)); double k_55644 = std::sqrt(num(E2_55641));
Value M7_55645 = get(self, NM(2037), SITE(82797));
if ((!truthy(M7_55645) || (({ const Value t121316 = M7_55645; const Value t121318 = get(t121316, NM(122), SITE(82798)); const double t121319 = (num(t121318) - num(dt_55638)); set(t121316, NM(122), Value(t121319), SITE(82799)); t121319; }) < 0.0))) {
(void)(M7_55645 = ({ const Value t121321 = (truthy(({ const Value t121320 = M7_55645; !truthy(t121320) ? t121320 : Value(!truthy(get(M7_55645, NM(757), SITE(82800)))); })) ? made(SHAPE(1465), {Value(true), Value((f8680(35.0, 100.0, R3_55640) / k_55644))}) : made(SHAPE(1466), {Value(false), Value((f8680(60.0, 150.0, R3_55640) * k_55644)), Value((less(E2_55641, Value(0.3), 0) ? 1.0 : ((less(E2_55641, Value(0.8), 1) && less(call(R3_55640, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2037), t121321, SITE(82801)); t121321; }));
}
{ double i_55651 = 1.0;
for (; (i_55651 < 4.0); (i_55651 = (i_55651 + 1.0))) {
(void)({ const Value t121323 = N8_55639; const Value t121324 = Value(i_55651); const Value t121325 = element(t121323, t121324); const double t121326 = (num(t121325) - (num(dt_55638) * (0.4 + (0.6 * num(E2_55641))))); put(t121323, t121324, Value(t121326)); t121326; });
} }
Value on13_55646 = ({ const Value t121327 = self; invoke(t121327, NM(2258), SITE(82802), nullptr, uint32_t(0)); }); bool full_55647 = (less(on13_55646, get(self, NM(593), SITE(82803)), 3) || ({ Value t121329 = ({ const Value t121328 = self; invoke(t121328, NM(1276), SITE(82804), nullptr, uint32_t(0)); }); less(t121329, Value((2.0 + (5.0 * num(E2_55641)))), 1); }));
(void)({ const Value t121330 = self; const Value t121332 = get(t121330, NM(303), SITE(82805)); const double t121333 = (num(t121332) - (num(dt_55638) * (truthy(on13_55646) ? 1.0 : 1.7))); set(t121330, NM(303), Value(t121333), SITE(82806)); t121333; });
(void)({ const double t121334 = (3.1 / Jpow(num(E2_55641), 0.8)); set(G16_55642, NM(946), Value(t121334), SITE(82807)); t121334; });
(void)({ const double t121335 = (less(E2_55641, Value(0.7), 1) ? 3.0 : 2.0); set(G16_55642, NM(3), Value(t121335), SITE(82808)); t121335; });
(void)({ const bool t121336 = (full_55647 || less(get(self, NM(303), SITE(82809)), Value(0.0), 1)); set(G16_55642, NM(2374), Value(t121336), SITE(82810)); t121336; });
if (truthy(({ const Value t121337 = get(G16_55642, NM(2374), SITE(82811)); truthy(t121337) ? t121337 : get(G16_55642, NM(2706), SITE(82812)); }))) {
return undefined;
}
Value odd3_55648 = ({ const Value t121338 = get(self, NM(2844), SITE(82813)); ({ const Value t121339[] = {Value(function(w8681, "", 1, {}, 2))}; invoke(t121338, NM(55), SITE(82814), t121339, uint32_t(1)); }); });
{ double r_55653 = 3.0;
for (; (r_55653 >= 0.0); (r_55653 = (r_55653 - 1.0))) {
{
if (truthy(({ const Value t121343 = ({ const double t121341 = r_55653; !truthy(t121341) ? Value(t121341) : Value(less(element(N8_55639, r_55653), Value(0.0), 1)); }); truthy(t121343) ? t121343 : ({ const bool t121342 = (r_55653 > 1.0); !t121342 ? Value(t121342) : odd3_55648; }); }))) {
continue;
}
Value p_55654 = ({ const Value t121344 = self; ({ const Value t121345[] = {Value(r_55653)}; invoke(t121344, NM(917), SITE(82815), t121345, uint32_t(1)); }); });
if (!truthy(p_55654)) {
{
if (truthy(r_55653)) {
(void)({ const double t121346 = 6.0; put(N8_55639, Value(r_55653), Value(t121346)); t121346; });
}
continue;
}
}
if (truthy(r_55653)) {
(void)({ double t121349 = r_55653; ({ const Value t121348 = ({ Value t121347 = listed({Value(0.0), Value(f8680(110.0, 230.0, R3_55640)), Value(f8680(290.0, 560.0, R3_55640)), Value(f8680(760.0, 1300.0, R3_55640))}); element(t121347, r_55653); }); put(N8_55639, Value(t121349), t121348); t121348; }); });
}
(void)({ const double t121350 = ((truthy(get(M7_55645, NM(757), SITE(82816))) ? f8680(25.0, 65.0, R3_55640) : f8680(13.0, 40.0, R3_55640)) / k_55644); set(self, NM(303), Value(t121350), SITE(82817)); t121350; });
(void)({ const bool t121351 = true; set(G16_55642, NM(2374), Value(t121351), SITE(82818)); t121351; });
(void)({ const Value t121352 = self; ({ const Value t121353[] = {p_55654, get(p_55654, NM(824), SITE(82819))}; invoke(t121352, NM(888), SITE(82820), t121353, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t121354 = 5.0; set(self, NM(303), Value(t121354), SITE(82821)); t121354; });
return undefined;
}
// behind 37902
Value w8707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55726 = c[0]; Value z_55727 = c[1]; Value half5_55728 = c[2]; Value X_55729 = c[3]; Value Z03_55730 = c[4]; Value h4_55731 = c[5]; 
const Value t121544 = get(self, NM(802), SITE(83033)); needObject(t121544); Value s2_55732 = get(t121544, NM(77), SITE(83034)); Value dz_55733 = get(t121544, NM(285), SITE(83035)); double k_55734 = (1.0 / num(add(z_55727, dz_55733))); double K_55735 = (1.0 / num(add(Z03_55730, dz_55733))); double a2_55736 = (((num(x_55726) - num(half5_55728)) - num(s2_55732)) * k_55734); double b_55737 = ((num(add(x_55726, half5_55728)) - num(s2_55732)) * k_55734); double A3_55738 = (((num(X_55729) - num(h4_55731)) - num(s2_55732)) * K_55735); double B12_55739 = ((num(add(X_55729, h4_55731)) - num(s2_55732)) * K_55735);
return ({ const Value t121545[] = {Value((({ Value t121548 = ({ const Value t121546[] = {Value(b_55737), Value(B12_55739)}; call(G.min8_1160, undefined, t121546, uint32_t(2)); }); (num(t121548) - num(({ const Value t121547[] = {Value(a2_55736), Value(A3_55738)}; call(G.max8_1161, undefined, t121547, uint32_t(2)); }))); }) / (b_55737 - a2_55736))), Value(0.0), Value(1.0)}; call(G.clamp6_1166, undefined, t121545, uint32_t(3)); });
}
// fight 38458
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value K_56308 = c[0]; Value a2_56309 = c[1]; Value x_56310 = c[2]; Value y_56311 = c[3]; Value m3_56312 = c[4]; Value t_56313 = c[5]; 
Value P14_56314 = ({ const Value t122466[] = {K_56308, a2_56309, x_56310, y_56311, m3_56312}; call(G.pen2_1184, undefined, t122466, uint32_t(5)); });
(void)({ const Value t122467 = get(K_56308, NM(128), SITE(83573)); invoke(t122467, NM(31), SITE(83574), nullptr, uint32_t(0)); });
{ double i_56315 = 0.0;
for (; (i_56315 < 6.0); (i_56315 = (i_56315 + 1.0))) {
{
(void)({ const double t122469 = 0.3; set(get(K_56308, NM(128), SITE(83575)), NM(45), Value(t122469), SITE(83576)); t122469; });
(void)({ const Value t122470 = P14_56314; ({ const Value t122471[] = {Value((0.5 * std::sin(({ double t122472 = (num(get(K_56308, NM(123), SITE(83577))) * 6.0); (t122472 + (i_56315 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t122473 = (num(get(K_56308, NM(123), SITE(83578))) * 7.0); (t122473 + i_56315); }))))), Value(0.16), ({ const Value t122474[] = {TX(6811)}; call(t_56313, undefined, t122474, uint32_t(1)); }), Value(false)}; invoke(t122470, NM(231), SITE(83579), t122471, uint32_t(5)); }); });
}
} }
(void)({ const Value t122475 = get(K_56308, NM(128), SITE(83580)); invoke(t122475, NM(38), SITE(83581), nullptr, uint32_t(0)); });
return undefined;
}
// function 44728
Value w8979(const Call& c) { (void)c;     Value v_57132 = c[0]; 
return ({ const Value t124383 = ({ const Value t124381 = Value(Jround(num(v_57132))); ({ const Value t124382[] = {Value(16.0)}; invoke(t124381, NM(984), SITE(84928), t124382, uint32_t(1)); }); }); ({ const Value t124384[] = {Value(2.0), TX(10)}; invoke(t124383, NM(985), SITE(84929), t124384, uint32_t(2)); }); });
}
// pegboard 46165
Value w9070(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1528;
}
// function 46271
Value w9104(const Call& c) { (void)c;     Value i_57260 = c[0]; 
return Value((equal(get(i_57260, NM(56), SITE(85074)), TX(40)) || (equal(get(i_57260, NM(56), SITE(85075)), TX(41)) && ({ Value t124640 = get(i_57260, NM(106), SITE(85076)); !equal(t124640, ({ 0.0; undefined; })); }))));
}
// function 46271
Value w9105(const Call& c) { (void)c;     Value i_57261 = c[0]; 
return Value(equal(get(i_57261, NM(56), SITE(85077)), TX(196)));
}
// function 46353
Value w9130(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_57350 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(85183)), NM(92), SITE(85184)))) {
return Value(array());
}
Value l_57351 = ({ const Value t124816 = self; ({ const Value t124817[] = {j_57350}; invoke(t124816, NM(1027), SITE(85185), t124817, uint32_t(1)); }); });
for (Walk t124818(l_57351); t124818.next();) { Value m3_57352 = t124818.now();
for (Walk t124819(get(m3_57352, NM(221), SITE(85186))); t124819.next();) { Value p_57353 = t124819.now();
{
Value q2_57354 = ({ const Value t124820 = get(self, NM(4), SITE(85187)); ({ const Value t124821[] = {element(p_57353, 0.0)}; invoke(t124820, NM(116), SITE(85188), t124821, uint32_t(1)); }); });
(void)({ const Value t124827 = ({ const Value t124822[] = {element(p_57353, 1.0), Value((({ Value t124824 = ({ const Value t124823[] = {q2_57354}; call(G.nearOf_237, undefined, t124823, uint32_t(1)); }); (num(t124824) - G.OURS_228); }) - 0.05)), Value((({ Value t124826 = ({ const Value t124825[] = {q2_57354}; call(G.farOf_238, undefined, t124825, uint32_t(1)); }); (num(t124826) - G.OURS_228); }) + 0.05))}; call(G.clamp4_220, undefined, t124822, uint32_t(3)); }); put(p_57353, Value(1.0), t124827); t124827; });
}
}
}
return l_57351;
}
// function 46509
Value w9160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57359 = num(c.fn->held_()[0]); const Value on13_57382 = c.fn->held_()[1]; const Value near13_57368 = c.fn->held_()[2]; const Value far7_57369 = c.fn->held_()[3]; const Value j_57355 = c.fn->held_()[4]; const Value area5_57365 = c.fn->held_()[5]; const Value dusty2_57524 = c.fn->held_()[6]; const Value free4_57367 = c.fn->held_()[7]; const Value N8_57360 = c.fn->held_()[8]; const Value out10_57356 = c.fn->held_()[9];  Value h4_57527 = c[0]; 
double X_57528 = (S03_57359 + ({ Value t125177 = ({ const Value t125176[] = {Value(0.0)}; call(h4_57527, undefined, t125176, uint32_t(1)); }); (num(t125177) * G.CELL7_1338); })); double l_57529 = (6.0 + (20.0 * Jpow(num(({ const Value t125178[] = {Value(1.0)}; call(h4_57527, undefined, t125178, uint32_t(1)); })), 1.4))); double side7_57530 = (less(({ const Value t125179[] = {Value(2.0)}; call(h4_57527, undefined, t125179, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9144(Value(X_57528), Value((X_57528 + l_57529)), free4_57367, N8_57360))) {
(void)({ const Value t125180 = self; ({ const Value t125181[] = {Value(X_57528), Value(l_57529), Value((0.25 + (0.6 * num(({ const Value t125182[] = {Value(3.0)}; call(h4_57527, undefined, t125182, uint32_t(1)); }))))), Value(side7_57530), near13_57368, far7_57369, j_57355, ({ const Value t125183[] = {Value(4.0)}; call(h4_57527, undefined, t125183, uint32_t(1)); }), Value(function(w9161, "", 1, {area5_57365, dusty2_57524, out10_57356}, 2))}; invoke(t125180, NM(2859), SITE(85314), t125181, uint32_t(9)); }); });
}
return undefined;
}
// function 46582
Value w9172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57600 = c.fn->held_()[0]; const Value dirt2_57607 = c.fn->held_()[1]; const Value j_57599 = c.fn->held_()[2]; const Value line8_57604 = c.fn->held_()[3];  Value h4_57613 = c[0]; 
Value X_57614 = add(S03_57600, Value(({ Value t125315 = ({ const Value t125314[] = {Value(0.0)}; call(h4_57613, undefined, t125314, uint32_t(1)); }); (num(t125315) * G.CELL7_1338); })));
double n3_57615 = double(i32((10.0 + (12.0 * num(({ const Value t125316[] = {Value(1.0)}; call(h4_57613, undefined, t125316, uint32_t(1)); }))))) | i32(0.0)); double c2_57616 = (less(({ const Value t125317[] = {Value(2.0)}; call(h4_57613, undefined, t125317, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_227); double u_57617 = (0.55 + (0.28 * num(({ const Value t125318[] = {Value(3.0)}; call(h4_57613, undefined, t125318, uint32_t(1)); }))));
if ((!truthy(({ const Value t125319[] = {X_57614}; call(dirt2_57607, undefined, t125319, uint32_t(1)); })) || !truthy(({ const Value t125320[] = {add(X_57614, Value((n3_57615 * u_57617)))}; call(dirt2_57607, undefined, t125320, uint32_t(1)); })))) {
return undefined;
}
{ double i_57618 = 0.0;
for (; (i_57618 < n3_57615); (i_57618 = (i_57618 + 1.0))) {
{
Value m3_57619 = ({ const Value t125322[] = {Value(((M_PI * (i_57618 + 0.5)) / n3_57615))}; call(G.sin8_1347, undefined, t125322, uint32_t(1)); }); double a2_57620 = ({ double t125325 = (1.5 * (0.5 + (0.5 * num(m3_57619)))); (t125325 * (0.8 + (0.3 * num(({ const Value t125323 = self; ({ const Value t125324[] = {Value(207.0), j_57599, Value(i_57618)}; invoke(t125323, NM(182), SITE(85348), t125324, uint32_t(3)); }); }))))); });
(void)({ const Value t125326[] = {listed({listed({X_57614, Value((c2_57616 - a2_57620))}), listed({({ Value t125329 = X_57614; add(t125329, Value(((num(({ const Value t125327 = self; ({ const Value t125328[] = {Value(208.0), j_57599, Value(i_57618)}; invoke(t125327, NM(182), SITE(85349), t125328, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_57616 + (a2_57620 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1508), {Value(1.0)})}; call(line8_57604, undefined, t125326, uint32_t(4)); });
(void)(X_57614 = ({ Value t125332 = X_57614; add(t125332, Value((u_57617 * (0.85 + (0.3 * num(({ const Value t125330 = self; ({ const Value t125331[] = {Value(209.0), j_57599, Value(i_57618)}; invoke(t125330, NM(182), SITE(85350), t125331, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 46618
Value w9178(const Call& c) { (void)c;   const Value area5_57635 = c.fn->held_()[0]; const Value k_57633 = c.fn->held_()[1];  Value p_57655 = c[0]; 
return ({ const Value t125412[] = {p_57655, ({ const Value t125413 = get(k_57633, NM(291), SITE(85374)); ({ const Value t125414[] = {Value(function(w9179, "", 2, {}, 2))}; invoke(t125413, NM(16), SITE(85375), t125414, uint32_t(1)); }); }), made(SHAPE(196), {Value(2.0)})}; call(area5_57635, undefined, t125412, uint32_t(3)); });
}
// relight 48002
static Sleeper g9277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t126482(({ Arr* t126483 = array(1); spread(t126483, ({ const Value t126484 = get(self, NM(440), SITE(85707)); invoke(t126484, NM(1294), SITE(85708), nullptr, uint32_t(0)); })); Value{t126483}; })); t126482.next();) { Value q2_58384 = t126482.now();
{
if ((((!truthy(get(q2_58384, NM(95), SITE(85709))) || !truthy(get(q2_58384, NM(672), SITE(85710)))) || ({ Value t126485 = get(q2_58384, NM(2872), SITE(85711)); !equal(t126485, get(self, NM(115), SITE(85712))); })) || !truthy(get(q2_58384, NM(271), SITE(85713))))) {
continue;
}
(void)({ const Value t126486 = made(SHAPE(1536), {q2_58384, Value(0.0)}); set(self, NM(2865), t126486, SITE(85714)); t126486; });
(void)({ const Value t126487 = self; ({ const Value t126488[] = {q2_58384}; invoke(t126487, NM(239), SITE(85715), t126488, uint32_t(1)); }); });
Value h4_58385 = get(self, NM(1711), SITE(85716)); Value now4_58386 = ({ Arr* t126489 = array(6); spread(t126489, ({ const Value t126490 = get(self, NM(2868), SITE(85717)); ({ const Value t126491[] = {Value(function(w9278, "", 2, {}, 2))}; invoke(t126490, NM(52), SITE(85718), t126491, uint32_t(1)); }); })); t126489->push(Value((90.0 * num(get(h4_58385, NM(1139), SITE(85719)))))); t126489->push(Value((90.0 * num(get(h4_58385, NM(1140), SITE(85720)))))); t126489->push(Value((90.0 * num(get(h4_58385, NM(1141), SITE(85721)))))); t126489->push(Value((200.0 * num(get(h4_58385, NM(624), SITE(85722)))))); t126489->push(Value((200.0 * num(get(h4_58385, NM(1142), SITE(85723)))))); Value{t126489}; });
if (truthy(({ const Value t126496 = ({ const Value t126493 = get(q2_58384, NM(2874), SITE(85724)); !truthy(t126493) ? t126493 : Value(({ Value t126492 = get(get(q2_58384, NM(2874), SITE(85725)), NM(302), SITE(85726)); equal(t126492, get(q2_58384, NM(95), SITE(85727))); })); }); !truthy(t126496) ? t126496 : ({ const Value t126494 = now4_58386; ({ const Value t126495[] = {Value(function(w9279, "", 2, {q2_58384}, 2))}; invoke(t126494, NM(304), SITE(85728), t126495, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t126497 = null; set(self, NM(2865), t126497, SITE(85729)); t126497; });
continue;
}
}
(void)({ const Value t126498 = now4_58386; set(q2_58384, NM(2874), t126498, SITE(85730)); t126498; });
(void)({ const Value t126499 = get(q2_58384, NM(95), SITE(85731)); set(now4_58386, NM(302), t126499, SITE(85732)); t126499; });
Value img_58387 = ({ const Value t126500 = self; ({ const Value t126501[] = {q2_58384}; invoke(t126500, NM(697), SITE(85733), t126501, uint32_t(1)); }); });
if (truthy(img_58387)) {
{
(void)({ const Value t126502[] = {get(q2_58384, NM(95), SITE(85734)), get(q2_58384, NM(96), SITE(85735)), Value(0.0), get(img_58387, NM(626), SITE(85736)), get(self, NM(2868), SITE(85737)), get(self, NM(1711), SITE(85738)), Value(0.0), Value(({ Value t126503 = get(q2_58384, NM(616), SITE(85739)); (num(t126503) * num(get(q2_58384, NM(1151), SITE(85740)))); }))}; call(G.tint3_6126, undefined, t126502, uint32_t(8)); });
(void)({ const Value t126504 = self; ({ const Value t126505[] = {q2_58384, made(SHAPE(1537), {q2_58384, img_58387, get(get(self, NM(2865), SITE(85741)), NM(115), SITE(85742)), Value(0.0)})}; invoke(t126504, NM(1032), SITE(85743), t126505, uint32_t(2)); }); });
}
}
(void)({ const Value t126506 = null; set(self, NM(2865), t126506, SITE(85744)); t126506; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// field 48691
Value w9310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58525 = c[0]; Value s2_58526 = c[1]; Value t_58527 = c[2]; Value o_58528 = c[3]; Value F6_58529 = c[4]; 
Value n1_58530 = ({ const Value t126927[] = {get(self, NM(106), SITE(86198)), Value(111.0), Value(({ double t126928 = (num(t_58527) * 0.31); (t126928 + (num(s2_58526) / 61000.0)); }))}; call(G.noise_225, undefined, t126927, uint32_t(3)); }); Value n22_58531 = ({ const Value t126929[] = {get(self, NM(106), SITE(86199)), Value(112.0), Value(({ double t126930 = (num(t_58527) * 0.23); (t126930 - (num(s2_58526) / 83000.0)); }))}; call(G.noise_225, undefined, t126929, uint32_t(3)); }); Value n3_58532 = ({ const Value t126931[] = {get(self, NM(106), SITE(86200)), Value(113.0), Value(({ double t126932 = (num(t_58527) * 0.37); (t126932 + (num(s2_58526) / 47000.0)); }))}; call(G.noise_225, undefined, t126931, uint32_t(3)); });
if (equal(name_58525, TX(3216))) {
{
(void)({ const Value t126933 = get(o_58528, NM(186), SITE(86201)); set(F6_58529, NM(186), t126933, SITE(86202)); t126933; });
(void)({ const Value t126934 = get(o_58528, NM(88), SITE(86203)); set(F6_58529, NM(103), t126934, SITE(86204)); t126934; });
(void)({ const Value t126935 = get(o_58528, NM(365), SITE(86205)); set(F6_58529, NM(365), t126935, SITE(86206)); t126935; });
(void)({ const Value t126936 = get(o_58528, NM(104), SITE(86207)); set(F6_58529, NM(104), t126936, SITE(86208)); t126936; });
(void)({ const Value t126937 = get(o_58528, NM(319), SITE(86209)); set(F6_58529, NM(273), t126937, SITE(86210)); t126937; });
(void)({ const Value t126938 = get(o_58528, NM(114), SITE(86211)); set(F6_58529, NM(114), t126938, SITE(86212)); t126938; });
(void)({ const double t126943 = ({ const double t126942 = ({ const double t126941 = ({ const double t126940 = ({ const double t126939 = 0.0; set(F6_58529, NM(450), Value(t126939), SITE(86213)); t126939; }); set(F6_58529, NM(1343), Value(t126940), SITE(86214)); t126940; }); set(F6_58529, NM(2878), Value(t126941), SITE(86215)); t126941; }); set(F6_58529, NM(189), Value(t126942), SITE(86216)); t126942; }); set(F6_58529, NM(1253), Value(t126943), SITE(86217)); t126943; });
(void)({ const Value t126945 = ({ const Value t126944[] = {Value(((num(get(o_58528, NM(319), SITE(86218))) - 4.0) / 9.0))}; call(G.clamp4_220, undefined, t126944, uint32_t(1)); }); set(F6_58529, NM(1254), t126945, SITE(86219)); t126945; });
(void)({ const double t126946 = ((less(get(o_58528, NM(88), SITE(86221)), Value(0.75), 1) && less(get(o_58528, NM(104), SITE(86222)), Value(7.0), 1)) ? (0.67 * (num(get(o_58528, NM(88), SITE(86220))) - 0.55)) : 0.0); set(F6_58529, NM(1162), Value(t126946), SITE(86223)); t126946; });
double h4_58535 = Jmod(num(t_58527), 24.0); double early2_58536 = ({ Value t126949 = ({ const Value t126947[] = {Value(h4_58535), Value(2.5), Value(5.0)}; call(G.ease_223, undefined, t126947, uint32_t(3)); }); (num(t126949) * (1.0 - num(({ const Value t126948[] = {Value(h4_58535), Value(8.2), Value(10.5)}; call(G.ease_223, undefined, t126948, uint32_t(3)); })))); });
(void)({ const double t126963 = (((early2_58536 > 0.0) && less(get(o_58528, NM(88), SITE(86232)), Value(0.1), 0)) ? ({ double t126962 = ({ double t126960 = ({ double t126957 = ((truthy(({ Value t126951; t126951 = ({ const Value t126953 = ({ const Value t126952 = get(get(self, NM(78), SITE(86224)), NM(392), SITE(86225)); if (t126952.none()) goto L126950; element(t126952, get(o_58528, NM(376), SITE(86226))); }); if (t126953.none()) goto L126950; get(t126953, NM(478), SITE(86227)); }); L126950: t126951; })) ? 0.0 : 0.8) * early2_58536); (t126957 * num(({ const Value t126954[] = {({ const Value t126955[] = {get(self, NM(106), SITE(86228)), Value(91.0), Value(({ double t126956 = (num(s2_58526) / 7000.0); (t126956 + (std::floor((num(t_58527) / 24.0)) * 3.7)); }))}; call(G.noise_225, undefined, t126955, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_223, undefined, t126954, uint32_t(3)); }))); }); (t126960 * (1.0 - num(({ const Value t126958[] = {({ const Value t126959 = get(o_58528, NM(757), SITE(86229)); !t126959.none() ? t126959 : get(o_58528, NM(319), SITE(86230)); }), Value(3.5), Value(6.0)}; call(G.ease_223, undefined, t126958, uint32_t(3)); })))); }); (t126962 * (1.0 - num(({ const Value t126961[] = {get(o_58528, NM(186), SITE(86231)), Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t126961, uint32_t(3)); })))); }) : 0.0); set(F6_58529, NM(1145), Value(t126963), SITE(86233)); t126963; });
Value c2_58537 = get(o_58528, NM(186), SITE(86234)); Value w_58538 = get(o_58528, NM(88), SITE(86235));
(void)({ const Value t126967 = ({ const Value t126964[] = {Value(({ double t126966 = ({ double t126965 = ((num(c2_58537) * 1.25) - 0.3); (t126965 + (0.2 * num(n1_58530))); }); (t126966 + (0.5 * num(w_58538))); }))}; call(G.clamp4_220, undefined, t126964, uint32_t(1)); }); set(F6_58529, NM(1251), t126967, SITE(86236)); t126967; });
(void)({ const Value t126972 = ({ const Value t126968[] = {Value(({ double t126971 = (num(c2_58537) * 0.8); (t126971 + ({ double t126970 = (0.25 * num(n22_58531)); (t126970 * num(({ const Value t126969[] = {c2_58537, Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t126969, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t126968, uint32_t(1)); }); set(F6_58529, NM(1252), t126972, SITE(86237)); t126972; });
(void)({ const Value t126975 = ({ const Value t126973[] = {Value(({ double t126974 = (0.42 + (0.75 * num(n3_58532))); (t126974 * (1.0 - (0.8 * num(w_58538)))); }))}; call(G.clamp4_220, undefined, t126973, uint32_t(1)); }); set(F6_58529, NM(185), t126975, SITE(86238)); t126975; });
(void)({ const Value t126981 = ({ const Value t126976[] = {Value(({ double t126980 = ({ double t126977 = (1.12 - (0.95 * num(c2_58537))); (t126977 - (0.3 * num(w_58538))); }); (t126980 + ({ double t126979 = (0.3 * num(n22_58531)); (t126979 * num(({ const Value t126978[] = {c2_58537, Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t126978, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t126976, uint32_t(1)); }); set(F6_58529, NM(465), t126981, SITE(86239)); t126981; });
(void)({ const Value t126987 = ({ const Value t126982[] = {Value(({ double t126986 = ({ double t126983 = (1.05 - (0.8 * num(c2_58537))); (t126983 - (0.35 * num(w_58538))); }); (t126986 + ({ double t126985 = (0.55 * num(n1_58530)); (t126985 * num(({ const Value t126984[] = {c2_58537, Value(0.15), Value(0.5)}; call(G.ease_223, undefined, t126984, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t126982, uint32_t(1)); }); set(F6_58529, NM(303), t126987, SITE(86240)); t126987; });
return F6_58529;
}
}
if (equal(name_58525, TX(6923))) {
{
Value q2_58539 = get(self, NM(2871), SITE(86241)); Value w_58540 = get(q2_58539, NM(103), SITE(86242)); double c2_58541 = ({ Value t126989 = get(q2_58539, NM(845), SITE(86243)); double t126990 = (0.92 * num(({ const Value t126988[] = {w_58540, Value(0.0), Value(0.22)}; call(G.ease_223, undefined, t126988, uint32_t(3)); }))); Jmax(Jmax(num(t126989), t126990), (0.5 * num(get(q2_58539, NM(1179), SITE(86244))))); });
(void)({ const double t126991 = c2_58541; set(F6_58529, NM(186), Value(t126991), SITE(86245)); t126991; });
(void)({ const Value t126992 = w_58540; set(F6_58529, NM(103), t126992, SITE(86246)); t126992; });
(void)({ const double t126993 = (0.12 * c2_58541); set(F6_58529, NM(365), Value(t126993), SITE(86247)); t126993; });
(void)({ const Value t126994 = get(o_58528, NM(104), SITE(86248)); set(F6_58529, NM(104), t126994, SITE(86249)); t126994; });
(void)({ const double t126995 = (30.0 * Jpow(num(get(q2_58539, NM(273), SITE(86250))), 1.4)); set(F6_58529, NM(273), Value(t126995), SITE(86251)); t126995; });
(void)({ const double t126998 = ({ double t126997 = (258.0 + (34.0 * num(({ const Value t126996[] = {get(self, NM(106), SITE(86252)), Value(92.0), Value((num(get(self, NM(123), SITE(86253))) / 420.0))}; call(G.noise_225, undefined, t126996, uint32_t(3)); })))); (t126997 * G.RAD5_1439); }); set(F6_58529, NM(114), Value(t126998), SITE(86254)); t126998; });
(void)({ const double t127002 = ({ const double t127001 = ({ const double t127000 = ({ const double t126999 = 0.0; set(F6_58529, NM(1343), Value(t126999), SITE(86255)); t126999; }); set(F6_58529, NM(2878), Value(t127000), SITE(86256)); t127000; }); set(F6_58529, NM(189), Value(t127001), SITE(86257)); t127001; }); set(F6_58529, NM(1253), Value(t127002), SITE(86258)); t127002; });
(void)({ const double t127006 = ({ Value t127005 = ({ const Value t127003[] = {get(F6_58529, NM(273), SITE(86259)), Value(25.0), Value(34.0)}; call(G.ease_223, undefined, t127003, uint32_t(3)); }); (num(t127005) * num(({ const Value t127004[] = {w_58540, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t127004, uint32_t(3)); }))); }); set(F6_58529, NM(450), Value(t127006), SITE(86260)); t127006; });
(void)({ const Value t127008 = ({ const Value t127007[] = {Value(((num(get(F6_58529, NM(273), SITE(86261))) - 4.0) / 14.0))}; call(G.clamp4_220, undefined, t127007, uint32_t(1)); }); set(F6_58529, NM(1254), t127008, SITE(86262)); t127008; });
(void)({ const Value t127009 = get(q2_58539, NM(1179), SITE(86263)); set(F6_58529, NM(1162), t127009, SITE(86264)); t127009; });
(void)({ const double t127010 = (0.95 * Jpow(num(get(q2_58539, NM(1145), SITE(86265))), 1.7)); set(F6_58529, NM(1145), Value(t127010), SITE(86266)); t127010; });
(void)({ const Value t127012 = ({ const Value t127011[] = {Value((((c2_58541 * 1.25) - 0.3) + (0.5 * num(w_58540))))}; call(G.clamp4_220, undefined, t127011, uint32_t(1)); }); set(F6_58529, NM(1251), t127012, SITE(86267)); t127012; });
(void)({ const Value t127014 = ({ const Value t127013[] = {Value((c2_58541 * 0.8))}; call(G.clamp4_220, undefined, t127013, uint32_t(1)); }); set(F6_58529, NM(1252), t127014, SITE(86268)); t127014; });
(void)({ const Value t127017 = ({ const Value t127015[] = {Value(({ double t127016 = (0.42 + (0.4 * num(n3_58532))); (t127016 * (1.0 - (0.8 * num(w_58540)))); }))}; call(G.clamp4_220, undefined, t127015, uint32_t(1)); }); set(F6_58529, NM(185), t127017, SITE(86269)); t127017; });
(void)({ const Value t127019 = ({ const Value t127018[] = {Value(((1.12 - (0.95 * c2_58541)) - (0.3 * num(w_58540))))}; call(G.clamp4_220, undefined, t127018, uint32_t(1)); }); set(F6_58529, NM(465), t127019, SITE(86270)); t127019; });
(void)({ const Value t127021 = ({ const Value t127020[] = {Value(((1.05 - (0.8 * c2_58541)) - (0.35 * num(w_58540))))}; call(G.clamp4_220, undefined, t127020, uint32_t(1)); }); set(F6_58529, NM(303), t127021, SITE(86271)); t127021; });
return F6_58529;
}
}
Value p_58533 = (equal(name_58525, TX(6925)) ? ({ const Value t127022 = get(self, NM(787), SITE(86272)); truthy(t127022) ? t127022 : get(G.P10_1446, NM(2900), SITE(86273)); }) : element(G.P10_1446, name_58525));
for (Walk t127023(G.KEYS_1449); t127023.next();) { Value k_58542 = t127023.now();
(void)({ const Value t127025 = ({ const Value t127024 = element(p_58533, k_58542); truthy(t127024) ? t127024 : Value(0.0); }); put(F6_58529, k_58542, t127025); t127025; });
}
{
Value l_58543 = (equal(name_58525, TX(6925)) ? null : element(G.LAYERS_1447, name_58525));
if (truthy(l_58543)) {
{
(void)({ const Value t127026 = element(l_58543, 0.0); set(F6_58529, NM(1251), t127026, SITE(86274)); t127026; });
(void)({ const Value t127029 = ({ const Value t127027[] = {Value(({ Value t127028 = element(l_58543, 1.0); (num(t127028) * (1.0 + (0.3 * num(n22_58531)))); }))}; call(G.clamp4_220, undefined, t127027, uint32_t(1)); }); set(F6_58529, NM(1252), t127029, SITE(86275)); t127029; });
(void)({ const Value t127032 = ({ const Value t127030[] = {Value(({ Value t127031 = element(l_58543, 2.0); (num(t127031) * (1.0 + (1.1 * num(n3_58532)))); }))}; call(G.clamp4_220, undefined, t127030, uint32_t(1)); }); set(F6_58529, NM(185), t127032, SITE(86276)); t127032; });
(void)({ const Value t127036 = ({ const Value t127033[] = {({ Value t127035 = element(l_58543, 3.0); add(t127035, Value(({ double t127034 = (0.22 * num(n22_58531)); (t127034 * num(element(l_58543, 1.0))); }))); })}; call(G.clamp4_220, undefined, t127033, uint32_t(1)); }); set(F6_58529, NM(465), t127036, SITE(86277)); t127036; });
(void)({ const Value t127041 = ({ const Value t127037[] = {({ Value t127040 = element(l_58543, 4.0); add(t127040, Value(({ double t127039 = ({ double t127038 = (0.4 * num(n1_58530)); (t127038 * Jmin(1.0, (3.0 * num(element(l_58543, 4.0))))); }); (t127039 * (less(element(l_58543, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_220, undefined, t127037, uint32_t(1)); }); set(F6_58529, NM(303), t127041, SITE(86278)); t127041; });
}
} else {
if (equal(({ Value t127043 = ({ Value t127042 = get(F6_58529, NM(1251), SITE(86279)); add(t127042, get(F6_58529, NM(1252), SITE(86280))); }); add(t127043, get(F6_58529, NM(185), SITE(86281))); }), Value(0.0))) {
{
(void)({ const Value t127044 = get(F6_58529, NM(186), SITE(86282)); set(F6_58529, NM(1251), t127044, SITE(86283)); t127044; });
}
}
}
}
(void)({ const Value t127046 = ({ const Value t127045 = get(p_58533, NM(365), SITE(86284)); !t127045.none() ? t127045 : Value((0.12 * num(get(F6_58529, NM(186), SITE(86285))))); }); set(F6_58529, NM(365), t127046, SITE(86286)); t127046; });
Value T4_58534 = (equal(name_58525, TX(6925)) ? ({ Value t127049 = get(p_58533, NM(104), SITE(86287)); add(t127049, Value((0.0065 * ({ Value t127048 = ({ const Value t127047 = get(p_58533, NM(1255), SITE(86288)); !t127047.none() ? t127047 : Value(500.0); }); (num(t127048) - num(get(o_58528, NM(40), SITE(86289)))); })))); }) : get(o_58528, NM(104), SITE(86290)));
if ((!equal(name_58525, TX(6925)) && ({ Value t127050 = get(self, NM(2879), SITE(86291)); !equal(t127050, Value(G.RANDOM_1442)); }))) {
{
if ((({ Value t127051 = get(p_58533, NM(904), SITE(86292)); !equal(t127051, ({ 0.0; undefined; })); }) && ({ Value t127052 = T4_58534; less(t127052, get(p_58533, NM(904), SITE(86293)), 1); }))) {
(void)(T4_58534 = Value(({ Value t127054 = get(p_58533, NM(904), SITE(86294)); Jmax(num(t127054), ({ Value t127053 = T4_58534; (num(t127053) - num(get(p_58533, NM(911), SITE(86295)))); })); })));
}
if ((({ Value t127055 = get(p_58533, NM(1273), SITE(86296)); !equal(t127055, ({ 0.0; undefined; })); }) && ({ Value t127056 = T4_58534; less(t127056, get(p_58533, NM(1273), SITE(86297)), 0); }))) {
(void)(T4_58534 = Value(({ Value t127058 = get(p_58533, NM(1273), SITE(86298)); Jmin(num(t127058), num(({ Value t127057 = T4_58534; add(t127057, get(p_58533, NM(642), SITE(86299))); }))); })));
}
if ((({ Value t127059 = get(p_58533, NM(2686), SITE(86300)); !equal(t127059, ({ 0.0; undefined; })); }) && ({ Value t127060 = T4_58534; less(t127060, get(p_58533, NM(2686), SITE(86301)), 0); }))) {
(void)(T4_58534 = Value(({ Value t127061 = get(p_58533, NM(2686), SITE(86302)); Jmin(num(t127061), num(add(T4_58534, Value(10.0)))); })));
}
}
} else {
if (({ Value t127062 = get(self, NM(2879), SITE(86303)); equal(t127062, Value(G.RANDOM_1442)); })) {
{
Value H6_58544 = get(self, NM(2886), SITE(86304)); Value a2_58545 = ({ const Value t127063[] = {get(self, NM(106), SITE(86305)), Value(131.0), Value((num(H6_58544) / 1.7))}; call(G.noise_225, undefined, t127063, uint32_t(3)); }); Value b_58546 = ({ const Value t127064[] = {get(self, NM(106), SITE(86306)), Value(132.0), Value((num(H6_58544) / 2.6))}; call(G.noise_225, undefined, t127064, uint32_t(3)); });
(void)({ const Value t127065 = F6_58529; const Value t127067 = get(t127065, NM(103), SITE(86307)); const double t127068 = (num(t127067) * (0.82 + (0.4 * num(a2_58545)))); set(t127065, NM(103), Value(t127068), SITE(86308)); t127068; });
(void)({ const Value t127072 = ({ const Value t127069[] = {({ Value t127071 = get(F6_58529, NM(186), SITE(86309)); add(t127071, Value(({ double t127070 = (0.16 * num(b_58546)); (t127070 * Jmin(1.0, (4.0 * num(get(F6_58529, NM(186), SITE(86310)))))); }))); })}; call(G.clamp4_220, undefined, t127069, uint32_t(1)); }); set(F6_58529, NM(186), t127072, SITE(86311)); t127072; });
(void)({ const Value t127076 = ({ const Value t127073[] = {({ Value t127075 = get(F6_58529, NM(1251), SITE(86312)); add(t127075, Value(({ double t127074 = (0.16 * num(b_58546)); (t127074 * Jmin(1.0, (4.0 * num(get(F6_58529, NM(1251), SITE(86313)))))); }))); })}; call(G.clamp4_220, undefined, t127073, uint32_t(1)); }); set(F6_58529, NM(1251), t127076, SITE(86314)); t127076; });
(void)({ const Value t127077 = F6_58529; const Value t127079 = get(t127077, NM(273), SITE(86315)); const double t127080 = (num(t127079) * (1.0 + (0.35 * num(a2_58545)))); set(t127077, NM(273), Value(t127080), SITE(86316)); t127080; });
if (truthy(get(p_58533, NM(1273), SITE(86317)))) {
(void)(T4_58534 = add(T4_58534, Value(4.0)));
}
(void)(T4_58534 = Value(({ Value t127082 = T4_58534; (num(t127082) - (1.5 * num(({ const Value t127081[] = {get(F6_58529, NM(103), SITE(86318)), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t127081, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t127083 = T4_58534; set(F6_58529, NM(104), t127083, SITE(86319)); t127083; });
(void)({ const Value t127087 = ({ const Value t127086 = get(p_58533, NM(114), SITE(86320)); !t127086.none() ? t127086 : Value(({ double t127085 = (258.0 + (34.0 * num(({ const Value t127084[] = {get(self, NM(106), SITE(86321)), Value(92.0), Value((num(get(self, NM(123), SITE(86322))) / 420.0))}; call(G.noise_225, undefined, t127084, uint32_t(3)); })))); (t127085 * G.RAD5_1439); })); }); set(F6_58529, NM(114), t127087, SITE(86323)); t127087; });
if (truthy(get(p_58533, NM(1608), SITE(86324)))) {
{
Value q2_58547 = ({ const Value t127088[] = {Value(({ double t127092 = (num(({ const Value t127089[] = {get(self, NM(106), SITE(86325)), Value(93.0), Value(({ Value t127090 = add(s2_58526, Value((num(get(self, NM(123), SITE(86326))) * 9.0))); (num(t127090) / num(get(p_58533, NM(1608), SITE(86327)))); }))}; call(G.noise_225, undefined, t127089, uint32_t(3)); })) * 0.8); (t127092 + (num(({ const Value t127091[] = {get(self, NM(106), SITE(86328)), Value(94.0), Value((num(s2_58526) / (num(get(p_58533, NM(1608), SITE(86329))) * 0.3)))}; call(G.noise_225, undefined, t127091, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_223, undefined, t127088, uint32_t(3)); });
(void)({ const Value t127093 = F6_58529; const Value t127095 = get(t127093, NM(103), SITE(86330)); const double t127096 = (num(t127095) * (0.12 + (0.88 * num(q2_58547)))); set(t127093, NM(103), Value(t127096), SITE(86331)); t127096; });
(void)({ const Value t127097 = F6_58529; const Value t127099 = get(t127097, NM(1253), SITE(86332)); const double t127100 = (num(t127099) * num((less(q2_58547, Value(0.6), 1) ? Value(1.0) : ({ const Value t127101[] = {q2_58547, Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t127101, uint32_t(3)); })))); set(t127097, NM(1253), Value(t127100), SITE(86333)); t127100; });
}
}
if (truthy(get(F6_58529, NM(1145), SITE(86334)))) {
(void)({ const Value t127102 = F6_58529; const Value t127104 = get(t127102, NM(1145), SITE(86335)); const double t127105 = (num(t127104) * num(({ const Value t127106[] = {Value(({ double t127109 = (0.78 + (0.34 * num(({ const Value t127107[] = {get(self, NM(106), SITE(86336)), Value(95.0), Value((num(s2_58526) / 900.0))}; call(G.noise_225, undefined, t127107, uint32_t(3)); })))); (t127109 + (0.3 * num(({ const Value t127108[] = {get(self, NM(106), SITE(86337)), Value(96.0), Value((num(s2_58526) / 260.0))}; call(G.noise_225, undefined, t127108, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t127106, uint32_t(1)); }))); set(t127102, NM(1145), Value(t127105), SITE(86338)); t127105; });
}
if (equal(name_58525, TX(6931))) {
{
Value e_58548 = get(self, NM(802), SITE(86339));
(void)({ const Value t127110 = F6_58529; const Value t127112 = get(t127110, NM(273), SITE(86340)); const double t127113 = (num(t127112) * num(({ const Value t127114[] = {Value(1.0), Value(0.07), e_58548}; call(G.mix3_221, undefined, t127114, uint32_t(3)); }))); set(t127110, NM(273), Value(t127113), SITE(86341)); t127113; });
(void)({ const Value t127115 = F6_58529; const Value t127117 = get(t127115, NM(103), SITE(86342)); const double t127118 = (num(t127117) * (1.0 - num(e_58548))); set(t127115, NM(103), Value(t127118), SITE(86343)); t127118; });
(void)({ const Value t127120 = ({ const Value t127119[] = {Value(1.0), Value(0.32), e_58548}; call(G.mix3_221, undefined, t127119, uint32_t(3)); }); set(F6_58529, NM(186), t127120, SITE(86344)); t127120; });
(void)({ const Value t127122 = ({ const Value t127121[] = {get(F6_58529, NM(1251), SITE(86345)), Value(0.2), e_58548}; call(G.mix3_221, undefined, t127121, uint32_t(3)); }); set(F6_58529, NM(1251), t127122, SITE(86346)); t127122; });
(void)({ const Value t127124 = ({ const Value t127123[] = {get(F6_58529, NM(1252), SITE(86347)), Value(0.2), e_58548}; call(G.mix3_221, undefined, t127123, uint32_t(3)); }); set(F6_58529, NM(1252), t127124, SITE(86348)); t127124; });
(void)({ const Value t127126 = ({ const Value t127125[] = {get(F6_58529, NM(185), SITE(86349)), Value(0.5), e_58548}; call(G.mix3_221, undefined, t127125, uint32_t(3)); }); set(F6_58529, NM(185), t127126, SITE(86350)); t127126; });
(void)({ const Value t127128 = ({ const Value t127127[] = {get(F6_58529, NM(465), SITE(86351)), Value(0.8), e_58548}; call(G.mix3_221, undefined, t127127, uint32_t(3)); }); set(F6_58529, NM(465), t127128, SITE(86352)); t127128; });
(void)({ const Value t127130 = ({ const Value t127129[] = {get(F6_58529, NM(303), SITE(86353)), Value(0.1), e_58548}; call(G.mix3_221, undefined, t127129, uint32_t(3)); }); set(F6_58529, NM(303), t127130, SITE(86354)); t127130; });
(void)({ const Value t127131 = F6_58529; const Value t127133 = get(t127131, NM(1254), SITE(86355)); const double t127134 = (num(t127133) * (1.0 - num(e_58548))); set(t127131, NM(1254), Value(t127134), SITE(86356)); t127134; });
if (({ Value t127135 = get(self, NM(1134), SITE(86357)); less(t127135, Value((G.EYE3_1462 + 100.0)), 1); })) {
(void)({ const Value t127136 = F6_58529; const Value t127138 = get(t127136, NM(114), SITE(86358)); const Value t127139 = add(t127138, Value(M_PI)); set(t127136, NM(114), t127139, SITE(86359)); t127139; });
}
}
}
return F6_58529;
}
// function 50034
Value w9411(const Call& c) { (void)c;   const double d_59085 = num(c.fn->held_()[0]); const double k_59086 = num(c.fn->held_()[1]); const double m3_59058 = num(c.fn->held_()[2]); const Value K_59048 = c.fn->held_()[3]; const Value q2_59049 = c.fn->held_()[4]; const Value time_59055 = c.fn->held_()[5]; const Value z_59057 = c.fn->held_()[6]; const double slim4_59064 = num(c.fn->held_()[7]); const double H6_59060 = num(c.fn->held_()[8]); const double tip2_59063 = num(c.fn->held_()[9]); const Value G16_59059 = c.fn->held_()[10];  Value h4_59087 = c[0]; 
return listed({({ Value t129077 = f9406(h4_59087, K_59048, q2_59049, time_59055, z_59057); add(t129077, Value((((d_59085 * k_59086) * f9408(h4_59087, q2_59049, slim4_59064, H6_59060, time_59055, tip2_59063)) * m3_59058))); }), f9407(h4_59087, K_59048, G16_59059, z_59057)});
}
// field 51060
Value w9484(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// fade 51220
Value w9507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60112 = c[0]; Value f3_60113 = c[1]; 
if (less(a2_60112, Value(0.005), 0)) {
return undefined;
}
Value x_60114 = get(self, NM(7), SITE(89398)); Value was_60115 = get(x_60114, NM(45), SITE(89399));
(void)({ const double t130774 = (num(was_60115) * Jmin(1.0, num(a2_60112))); set(x_60114, NM(45), Value(t130774), SITE(89400)); t130774; });
(void)({ const Value t130775[] = {self}; call(f3_60113, undefined, t130775, uint32_t(1)); });
(void)({ const Value t130776 = was_60115; set(x_60114, NM(45), t130776, SITE(89401)); t130776; });
return undefined;
}
// pegboard 51559
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value p_60222 = c[0]; Value t131150 = c[1]; if (t131150.undef()) t131150 = Value(object()); Value s2_60223 = t131150; 
(void)({ const Value t131151 = p_60222; ({ const Value t131152[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7013)}; invoke(t131151, NM(126), SITE(89594), t131152, uint32_t(5)); }); });
if (less(get(p_60222, NM(135), SITE(89595)), Value(40.0), 1)) {
{ double a2_60224 = 0.06;
for (; (a2_60224 < 1.24); (void)(a2_60224 = (a2_60224 + 0.08))) {
{ double b_60225 = 0.06;
for (; (b_60225 < 0.76); (void)(b_60225 = (b_60225 + 0.08))) {
(void)({ const Value t131155 = p_60222; ({ const Value t131156[] = {Value(a2_60224), Value(b_60225), Value(0.012), Value(0.012), TX(7014), Value(0.0)}; invoke(t131155, NM(126), SITE(89596), t131156, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t131157 = G.SPAN_1526; ({ const Value t131158[] = {Value(function(w9539, "", 2, {s2_60223, p_60222}, 2))}; invoke(t131157, NM(21), SITE(89597), t131158, uint32_t(1)); }); });
(void)({ const Value t131159 = p_60222; ({ const Value t131160[] = {TX(7015), TX(7016), TX(1636), Value(0.02)}; invoke(t131159, NM(217), SITE(89598), t131160, uint32_t(4)); }); });
(void)({ const Value t131161 = p_60222; ({ const Value t131162[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1496, Value(0.03)}; invoke(t131161, NM(183), SITE(89599), t131162, uint32_t(3)); }); });
(void)({ const Value t131163 = p_60222; ({ const Value t131164[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4065), Value(0.035)}; invoke(t131163, NM(183), SITE(89600), t131164, uint32_t(3)); }); });
(void)({ const Value t131165 = p_60222; ({ const Value t131166[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1494, Value(0.014)}; invoke(t131165, NM(183), SITE(89601), t131166, uint32_t(3)); }); });
(void)({ const Value t131167 = p_60222; ({ const Value t131168[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3968), Value(0.035)}; invoke(t131167, NM(183), SITE(89602), t131168, uint32_t(3)); }); });
(void)({ const Value t131169 = p_60222; ({ const Value t131170[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1494, Value(0.014)}; invoke(t131169, NM(183), SITE(89603), t131170, uint32_t(3)); }); });
(void)({ const Value t131171 = p_60222; ({ const Value t131172[] = {TX(7017), Value(0.0), G.BLACK5_1499, Value(0.02)}; invoke(t131171, NM(217), SITE(89604), t131172, uint32_t(4)); }); });
(void)({ const Value t131173 = p_60222; ({ const Value t131174[] = {TX(7018), Value(0.0), G.STEEL3_1494, Value(0.018)}; invoke(t131173, NM(217), SITE(89605), t131174, uint32_t(4)); }); });
return undefined;
}
// torquecase 51824
Value w9575(const Call& c) { (void)c;     Value p_60355 = c[0]; Value t131598 = c[1]; if (t131598.undef()) t131598 = Value(object()); Value s2_60356 = t131598; 
(void)({ const Value t131599 = p_60355; ({ const Value t131600[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3902), Value(1.0), Value(0.012)}; invoke(t131599, NM(126), SITE(89849), t131600, uint32_t(7)); }); });
if (truthy(get(s2_60356, NM(371), SITE(89850)))) {
{
(void)({ const Value t131601 = p_60355; ({ const Value t131602[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(367)}; invoke(t131601, NM(126), SITE(89851), t131602, uint32_t(5)); }); });
(void)({ const Value t131603 = p_60355; ({ const Value t131604[] = {Value(0.0), Value(0.055), Value(function(w9576, "", 1, {}, 2)), Value(1.2)}; invoke(t131603, NM(431), SITE(89852), t131604, uint32_t(4)); }); });
}
}
if (!equal(get(s2_60356, NM(431), SITE(89853)), Value(0.0))) {
(void)({ const Value t131605 = p_60355; ({ const Value t131606[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3751), Value(0.022)}; invoke(t131605, NM(183), SITE(89854), t131606, uint32_t(3)); }); });
}
return undefined;
}
// function 52050
Value w9608(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60414 = c.fn->held_()[0]; const Value j_60416 = c.fn->held_()[1]; const Value o_60417 = c.fn->held_()[2];  Value p2_60418 = c[0]; 
Value y_60419 = add(Value((-num(get(G16_60414, NM(126), SITE(89913))))), j_60416); Value on13_60420 = get(o_60417, NM(336), SITE(89914)); Value t_60421 = ({ const Value t131728 = get(o_60417, NM(122), SITE(89915)); truthy(t131728) ? t131728 : Value(0.0); });
(void)({ const Value t131729 = p2_60418; ({ const Value t131730[] = {listed({listed({Value(2.38), add(y_60419, Value(0.8))}), listed({Value(3.8), add(y_60419, Value(0.74))}), listed({Value(3.8), add(y_60419, Value(0.99))}), listed({Value(2.38), add(y_60419, Value(1.02))})}), TX(5319), G.INK4_1558, Value(0.01)}; invoke(t131729, NM(221), SITE(89916), t131730, uint32_t(4)); }); });
(void)({ const Value t131731 = p2_60418; ({ const Value t131732[] = {glue({TX(7151), add(y_60419, Value(1.0)), TX(7152), add(y_60419, Value(1.09)), TX(7153), add(y_60419, Value(1.13)), TX(7154), add(y_60419, Value(1.13)), TX(7155), add(y_60419, Value(1.13)), TX(7156), add(y_60419, Value(1.13)), TX(7157), add(y_60419, Value(1.09)), TX(7158), add(y_60419, Value(1.0)), TX(3689)}), ({ const Value t131733 = p2_60418; ({ const Value t131734[] = {Value(0.0), add(y_60419, Value(1.0)), Value(0.0), add(y_60419, Value(1.13)), listed({Value(0.0), TX(5772)}), listed({Value(0.6), TX(210)}), listed({Value(1.0), TX(5436)})}; invoke(t131733, NM(236), SITE(89917), t131734, uint32_t(7)); }); }), G.INK4_1558, Value(0.012)}; invoke(t131731, NM(217), SITE(89918), t131732, uint32_t(4)); }); });
(void)({ const Value t131735 = p2_60418; ({ const Value t131736[] = {listed({listed({Value(2.38), add(y_60419, Value(1.012))}), listed({Value(3.81), add(y_60419, Value(1.012))})}), TX(7159), Value(0.01)}; invoke(t131735, NM(183), SITE(89919), t131736, uint32_t(3)); }); });
{ double n3_60422 = 0.0;
for (; (n3_60422 < 9.0); (n3_60422 = (n3_60422 + 1.0))) {
(void)({ const Value t131738 = p2_60418; ({ const Value t131739[] = {Value((2.44 + (n3_60422 * 0.163))), add(y_60419, Value(1.027)), Value(0.009), TX(1659), G.INK4_1558, Value(0.002)}; invoke(t131738, NM(112), SITE(89920), t131739, uint32_t(6)); }); });
} }
(void)({ const Value t131740 = p2_60418; ({ const Value t131741[] = {listed({listed({Value(2.46), add(y_60419, Value(1.112))}), listed({Value(3.72), add(y_60419, Value(1.112))})}), TX(7160), Value(0.008)}; invoke(t131740, NM(183), SITE(89921), t131741, uint32_t(3)); }); });
{ double n3_60423 = 0.0;
for (; (n3_60423 < 6.0); (n3_60423 = (n3_60423 + 1.0))) {
{
double x_60424 = (2.52 + (n3_60423 * 0.228)); Value f3_60425 = glue({TX(1643), Value((x_60424 + 0.06)), TX(197), add(y_60419, Value(0.86)), TX(1525), Value((x_60424 + 0.05)), TX(197), add(y_60419, Value(0.955)), TX(197), Value((x_60424 - 0.015)), TX(197), add(y_60419, Value(0.985)), TX(1894), Value((x_60424 - 0.075)), TX(197), add(y_60419, Value(1.02))});
(void)({ const Value t131743 = p2_60418; ({ const Value t131744[] = {f3_60425, Value(0.0), G.INK4_1558, Value(0.074)}; invoke(t131743, NM(217), SITE(89922), t131744, uint32_t(4)); }); });
(void)({ const Value t131745 = p2_60418; ({ const Value t131746[] = {f3_60425, Value(0.0), TX(7161), Value(0.056)}; invoke(t131745, NM(217), SITE(89923), t131746, uint32_t(4)); }); });
(void)({ const Value t131747 = p2_60418; ({ const Value t131748[] = {glue({TX(1643), Value((x_60424 + 0.045)), TX(197), add(y_60419, Value(0.9)), TX(1525), Value((x_60424 + 0.03)), TX(197), add(y_60419, Value(0.96)), TX(197), Value((x_60424 - 0.02)), TX(197), add(y_60419, Value(0.99))}), Value(0.0), TX(7162), Value(0.014)}; invoke(t131747, NM(217), SITE(89924), t131748, uint32_t(4)); }); });
(void)({ const Value t131749 = p2_60418; ({ const Value t131750[] = {Value((x_60424 - 0.078)), add(y_60419, Value(1.021)), Value(0.014), Value(0.028), TX(7163), G.INK4_1558, Value(0.003)}; invoke(t131749, NM(216), SITE(89925), t131750, uint32_t(7)); }); });
if (truthy(({ const Value t131752 = on13_60420; !truthy(t131752) ? t131752 : Value((std::sin(({ double t131751 = (num(t_60421) * 31.0); (t131751 + (n3_60423 * 11.0)); })) > 0.35)); }))) {
{
double h4_60426 = (0.07 + (0.08 * std::fabs(std::sin(({ double t131753 = (num(t_60421) * 47.0); (t131753 + (n3_60423 * 5.0)); })))));
(void)({ const Value t131754 = p2_60418; ({ const Value t131755[] = {glue({TX(1643), Value((x_60424 - 0.075)), TX(197), add(y_60419, Value(0.998)), TX(1525), Value(((x_60424 - 0.1) - (h4_60426 * 0.5))), TX(197), add(y_60419, Value(1.0)), TX(197), Value(((x_60424 - 0.1) - h4_60426)), TX(197), add(y_60419, Value(1.05)), TX(1525), Value(((x_60424 - 0.08) - (h4_60426 * 0.4))), TX(197), add(y_60419, Value(1.055)), TX(197), Value((x_60424 - 0.075)), TX(197), add(y_60419, Value(1.045)), TX(3689)}), TX(7164), Value(0.0)}; invoke(t131754, NM(217), SITE(89926), t131755, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// cograil 59585
Value w9827(const Call& c) { Globals& G = *now_; (void)c;     Value K_61589 = c[0]; Value i_61590 = c[1]; Value T4_61591 = c[2]; 
Value R3_61592 = ({ const Value t134214[] = {K_61589}; call(G.river3_1760, undefined, t134214, uint32_t(1)); }); Value z0_61593 = (truthy(R3_61592) ? Value(Jmax(300.0, num(add(({ const Value t134215[] = {get(K_61589, NM(119), SITE(91459)), get(i_61590, NM(77), SITE(91460))}; call(G.far2_475, undefined, t134215, uint32_t(2)); }), Value(26.0))))) : get(i_61590, NM(108), SITE(91461))); double d_61594 = (less(({ const Value t134216 = T4_61591; ({ const Value t134217[] = {Value(1.0)}; invoke(t134216, NM(126), SITE(91462), t134217, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61595 = 26.0; Value l_61597 = Value(array());
Value head6_61598 = null;
{ double e_61607 = 0.0;
for (; (e_61607 <= n3_61595); (e_61607 = (e_61607 + 1.0))) {
(void)({ const Value t134219 = l_61597; ({ const Value t134220[] = {f9828(Value((e_61607 / n3_61595)), z0_61593, i_61590, d_61594, K_61589)}; invoke(t134219, NM(2), SITE(91463), t134220, uint32_t(1)); }); });
} }
const Value t134221 = K_61589; needObject(t134221); Value c2_61599 = get(t134221, NM(128), SITE(91464));
double top2_61600 = 1000000000.0; bool on13_61601 = false;
(void)({ const Value t134222 = c2_61599; invoke(t134222, NM(159), SITE(91465), nullptr, uint32_t(0)); });
for (Walk t134223(l_61597); t134223.next();) { const Value t134224 = listOf(t134223.now()); Value x_61608 = element(t134224, 0.0); Value y_61609 = element(t134224, 1.0);
{
if (less(y_61609, Value((top2_61600 + 0.5)), 0)) {
{
(void)({ const Value t134225 = c2_61599; const Value t134226 = element(t134225, (on13_61601 ? TX(102) : TX(103))); ({ const Value t134227[] = {x_61608, y_61609}; call(t134226, t134225, t134227, uint32_t(2)); }); });
(void)(on13_61601 = true);
(void)(head6_61598 = ({ const Value t134228 = l_61597; ({ const Value t134229[] = {Value(function(w9829, "", 1, {x_61608}, 2))}; invoke(t134228, NM(355), SITE(91466), t134229, uint32_t(1)); }); }));
(void)(top2_61600 = Jmin(top2_61600, num(y_61609)));
}
} else {
(void)(on13_61601 = false);
}
}
}
if ((({ Value t134230 = element(element(l_61597, 0.0), 1.0); (num(t134230) - top2_61600); }) < 14.0)) {
return undefined;
}
(void)({ const Value t134233 = ({ const Value t134231 = T4_61591; ({ const Value t134232[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t134231, NM(240), SITE(91467), t134232, uint32_t(1)); }); }); set(c2_61599, NM(158), t134233, SITE(91468)); t134233; });
(void)({ const double t134234 = 1.6; set(c2_61599, NM(162), Value(t134234), SITE(91469)); t134234; });
(void)({ const Value t134235 = c2_61599; invoke(t134235, NM(163), SITE(91470), nullptr, uint32_t(0)); });
if (truthy(head6_61598)) {
{
Value P14_61611 = ({ Value t134237 = ({ Obj* t134236 = object(4); copyInto(t134236, T4_61591); t134236->put(NM(83), element(head6_61598, 0.0)); t134236->put(NM(8), element(head6_61598, 1.0)); t134236->put(NM(235), Value(Jmax(num(element(head6_61598, 2.0)), 0.5))); Value{t134236}; }); f126(K_61589, t134237, made(SHAPE(183), {Value(d_61594)})); });
(void)({ const Value t134238 = P14_61611; ({ const Value t134239[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t134238, NM(151), SITE(91471), t134239, uint32_t(9)); }); });
(void)({ const Value t134240 = P14_61611; ({ const Value t134241[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_61590, NM(106), SITE(91472))}; invoke(t134240, NM(254), SITE(91473), t134241, uint32_t(9)); }); });
}
}
double u_61602 = ((std::sin(num(({ double t134242 = (num(get(K_61589, NM(123), SITE(91474))) * 0.035); add(Value(t134242), get(i_61590, NM(106), SITE(91475))); }))) + 1.0) / 2.0);
if ((less(get(K_61589, NM(102), SITE(91476)), Value(7.0), 1) && less(get(K_61589, NM(102), SITE(91477)), Value(21.0), 0))) {
for (Walk t134243(listed({Value((0.04 + (0.92 * u_61602))), Value((0.96 - (0.92 * u_61602)))})); t134243.next();) { Value v_61612 = t134243.now();
{
const Value t134244 = listOf(f9828(v_61612, z0_61593, i_61590, d_61594, K_61589)); Value x_61613 = element(t134244, 0.0); Value y_61614 = element(t134244, 1.0); Value m3_61615 = element(t134244, 2.0); const Value t134245 = listOf(f9828(Value(Jmin(1.0, num(add(v_61612, Value(0.03))))), z0_61593, i_61590, d_61594, K_61589)); Value x2_61616 = element(t134245, 0.0); Value y2_61617 = element(t134245, 1.0);
bool hid_61618 = false;
{ double q2_61622 = 0.0;
for (; ({ double t134247 = q2_61622; (t134247 < (num(v_61612) * n3_61595)); }); (q2_61622 = (q2_61622 + 1.0))) {
if (({ Value t134248 = element(element(l_61597, q2_61622), 1.0); less(t134248, Value((num(y_61614) - 1.0)), 0); })) {
(void)(hid_61618 = true);
}
} }
if (hid_61618) {
continue;
}
double a2_61619 = ({ double t134249 = (num(y2_61617) - num(y_61614)); std::atan2(t134249, (num(x2_61616) - num(x_61613))); }); double W8_61620 = Jmax(6.0, (17.0 * num(m3_61615))); double H6_61621 = Jmax(2.4, (4.0 * num(m3_61615)));
(void)({ const Value t134250 = c2_61599; invoke(t134250, NM(31), SITE(91478), nullptr, uint32_t(0)); });
(void)({ const Value t134251 = c2_61599; ({ const Value t134252[] = {x_61613, Value((num(y_61614) - 0.5))}; invoke(t134251, NM(180), SITE(91479), t134252, uint32_t(2)); }); });
(void)({ const Value t134253 = c2_61599; ({ const Value t134254[] = {Value(((std::fabs(a2_61619) > (M_PI / 2.0)) ? (a2_61619 + M_PI) : a2_61619))}; invoke(t134253, NM(553), SITE(91480), t134254, uint32_t(1)); }); });
(void)({ const Value t134257 = ({ const Value t134255 = T4_61591; ({ const Value t134256[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134255, NM(240), SITE(91481), t134256, uint32_t(1)); }); }); set(c2_61599, NM(25), t134257, SITE(91482)); t134257; });
(void)({ const Value t134258 = c2_61599; ({ const Value t134259[] = {Value(((-W8_61620) / 2.0)), Value((-H6_61621)), Value(W8_61620), Value(H6_61621)}; invoke(t134258, NM(44), SITE(91483), t134259, uint32_t(4)); }); });
(void)({ const Value t134268 = ({ const Value t134260 = K_61589; ({ const Value t134261[] = {({ const Value t134262 = K_61589; ({ const Value t134263[] = {({ const Value t134264 = get(K_61589, NM(171), SITE(91484)); ({ const Value t134265[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134264, NM(267), SITE(91485), t134265, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t134266 = get(K_61589, NM(171), SITE(91486)); ({ const Value t134267[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134266, NM(101), SITE(91487), t134267, uint32_t(4)); }); }))))}; invoke(t134262, NM(234), SITE(91488), t134263, uint32_t(3)); }); })}; invoke(t134260, NM(233), SITE(91489), t134261, uint32_t(1)); }); }); set(c2_61599, NM(25), t134268, SITE(91490)); t134268; });
{ double e_61623 = 0.0;
for (; (e_61623 < 7.0); (e_61623 = (e_61623 + 1.0))) {
(void)({ const Value t134270 = c2_61599; ({ const Value t134271[] = {Value((((-0.45) + (e_61623 * 0.13)) * W8_61620)), Value(((-H6_61621) * 0.8)), Value((W8_61620 * 0.1)), Value((H6_61621 * 0.38))}; invoke(t134270, NM(44), SITE(91491), t134271, uint32_t(4)); }); });
} }
(void)({ const Value t134272 = get(T4_61591, NM(48), SITE(91492)); set(c2_61599, NM(158), t134272, SITE(91493)); t134272; });
(void)({ const double t134273 = 0.7; set(c2_61599, NM(162), Value(t134273), SITE(91494)); t134273; });
(void)({ const Value t134274 = c2_61599; ({ const Value t134275[] = {Value(((-W8_61620) / 2.0)), Value((-H6_61621)), Value(W8_61620), Value(H6_61621)}; invoke(t134274, NM(361), SITE(91495), t134275, uint32_t(4)); }); });
(void)({ const Value t134276 = c2_61599; invoke(t134276, NM(38), SITE(91496), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 60137
Value w9879(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_61966 = c.fn->held_()[0];  Value K_61967 = c[0]; Value n3_61968 = c[1]; Value z_61969 = c[2]; Value i0_61970 = c[3]; Value N8_61971 = c[4]; Value x02_61972 = c[5]; Value dx_61973 = c[6]; Value SP_61974 = c[7]; Value Y_61975 = c[8]; 
(void)({ const Value t135229[] = {K_61967, n3_61968, z_61969, i0_61970, N8_61971, x02_61972, dx_61973, SP_61974, Y_61975}; call(first3_61966, undefined, t135229, uint32_t(9)); });
if (((!truthy(get(({ Value t135230 = get(K_61967, NM(372), SITE(92111)); element(t135230, get(K_61967, NM(373), SITE(92112))); }), NM(1507), SITE(92113))) && !truthy(get(({ Value t135231 = get(K_61967, NM(372), SITE(92114)); element(t135231, get(K_61967, NM(375), SITE(92115))); }), NM(1507), SITE(92116)))) || !truthy(element(G.rows_1788, z_61969)))) {
return undefined;
}
for (Walk t135232(element(G.rows_1788, z_61969)); t135232.next();) { Value zz_61976 = t135232.now();
(void)f160(K_61967, made(SHAPE(426), {zz_61976, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_61976, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_61976), Value(10.0), Value(true), Value(function(w9880, "has", 1, {}, 2)), Value(function(w9881, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 60858
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     const Value t136207 = listOf(c[0]); Value k_62396 = element(t136207, 0.0); Value f3_62397 = element(t136207, 1.0); 
return listed({k_62396, (truthy(({ const Value t136209 = G.FLOAT_1834; ({ const Value t136210[] = {k_62396}; invoke(t136209, NM(277), SITE(92711), t136210, uint32_t(1)); }); })) ? f3_62397 : ({ const Value t136208[] = {f3_62397}; call(G.ashore_1835, undefined, t136208, uint32_t(1)); }))});
}
// regions4 60875
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value old3_62418 = c[0]; Value shape11_62419 = c[1]; 
const Value t136229 = old3_62418; needObject(t136229); Value valley4_62420 = get(t136229, NM(306), SITE(92725)); Value village_62421 = get(t136229, NM(1981), SITE(92726)); Value pass2_62422 = get(t136229, NM(417), SITE(92727)); Value high4_62423 = get(t136229, NM(428), SITE(92728)); Value water5_62424 = made(SHAPE(1589), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1590), {({ Obj* t136230 = object(32); copyInto(t136230, valley4_62420); copyInto(t136230, water5_62424); t136230->put(NM(64), TX(7252)); t136230->put(NM(422), add(get(G.LEVEL3_1813, NM(1510), SITE(92729)), Value(8.0))); t136230->put(NM(70), Value(2600.0)); t136230->put(NM(474), Value(4.0)); t136230->put(NM(397), listed({Value(320.0), Value(440.0)})); t136230->put(NM(475), Value(2.4)); t136230->put(NM(288), Value(7.0)); t136230->put(NM(126), listed({Value(240.0), Value(1500.0)})); t136230->put(NM(437), Value(0.2)); t136230->put(NM(441), Value(13.0)); t136230->put(NM(273), Value(2.2)); t136230->put(NM(423), add(get(G.LEVEL3_1813, NM(1510), SITE(92730)), Value(5.0))); t136230->put(NM(350), Value((-0.05))); t136230->put(NM(421), made(SHAPE(1591), {get(G.LEVEL3_1813, NM(1510), SITE(92731)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t136230->put(NM(340), get(G.BANK2_1814, NM(1510), SITE(92732))); t136230->put(NM(2972), Value(true)); t136230->put(NM(468), Value(80.0)); t136230->put(NM(896), Value(0.52)); t136230->put(NM(652), listed({add(get(G.LEVEL3_1813, NM(1510), SITE(92733)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t136230->put(NM(537), get(G.SHAPE2_1818, NM(1510), SITE(92734))); t136230->put(NM(1465), Value(0.1)); t136230->put(NM(60), Value(1.2)); t136230->put(NM(364), listed({Value(92.0), Value(114.0), Value(58.0)})); t136230->put(NM(848), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t136230->put(NM(1407), Value(0.2)); t136230->put(NM(455), listed({listed({TX(7253), Value(500.0), Value(900.0)}), listed({TX(7254), Value(500.0), Value(900.0)}), listed({TX(7255), Value(180.0), Value(252.0)}), listed({TX(7256), Value(250.0), Value(258.0)}), listed({TX(7251), Value(110.0), Value(170.0)}), listed({TX(7254), Value(500.0), Value(900.0)}), listed({TX(7257), Value(500.0), Value(900.0)}), listed({TX(7258), Value(160.0), Value(252.0)}), listed({TX(7253), Value(500.0), Value(900.0)}), listed({TX(7259), Value(270.0), Value(420.0)}), listed({TX(7255), Value(160.0), Value(252.0)})})); t136230->put(NM(890), Value(function(w9983, "species", 3, {}, 2))); t136230->put(NM(490), listed({listed({TX(6490), Value(2.0)}), listed({TX(6492), Value(2.4)}), listed({TX(7260), Value(1.4)}), listed({TX(7261), Value(1.0)})})); t136230->put(NM(1131), listed({listed({TX(7262), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7263), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7264), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7265), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7266), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7267), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7268), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7269), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1844}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(6500), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7270), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7271), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1843}), listed({TX(6499), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136230->put(NM(1428), listed({listed({TX(7272), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1069), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6501), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136230}; }), ({ Obj* t136231 = object(9); copyInto(t136231, village_62421); t136231->put(NM(64), TX(7273)); t136231->put(NM(446), TX(7274)); t136231->put(NM(890), Value(function(w9984, "species", 1, {}, 2))); t136231->put(NM(441), Value(6.0)); t136231->put(NM(455), listed({listed({TX(7251), Value(120.0), Value(200.0)}), listed({TX(7254), Value(200.0), Value(380.0)}), listed({TX(7257), Value(140.0), Value(260.0)})})); t136231->put(NM(490), listed({listed({TX(6492), Value(3.0)}), listed({TX(6491), Value(2.0)}), listed({TX(6490), Value(1.4)})})); t136231->put(NM(1131), listed({listed({TX(7262), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6500), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7266), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7265), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7264), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6504), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7267), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7271), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1843}), listed({TX(6501), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(3627), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1839}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)})})); t136231->put(NM(1428), listed({listed({TX(1069), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7272), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136231}; }), ({ Obj* t136232 = object(27); copyInto(t136232, valley4_62420); copyInto(t136232, water5_62424); t136232->put(NM(64), TX(7275)); t136232->put(NM(422), add(get(G.LEVEL3_1813, NM(2975), SITE(92735)), Value(8.0))); t136232->put(NM(70), Value(2800.0)); t136232->put(NM(474), Value(4.0)); t136232->put(NM(397), listed({Value(340.0), Value(460.0)})); t136232->put(NM(475), Value(2.4)); t136232->put(NM(288), Value(6.0)); t136232->put(NM(126), listed({Value(300.0), Value(1900.0)})); t136232->put(NM(437), Value(0.3)); t136232->put(NM(441), Value(12.0)); t136232->put(NM(273), Value(3.0)); t136232->put(NM(423), add(get(G.LEVEL3_1813, NM(2975), SITE(92736)), Value(5.0))); t136232->put(NM(350), Value((-0.03))); t136232->put(NM(421), made(SHAPE(1591), {get(G.LEVEL3_1813, NM(2975), SITE(92737)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t136232->put(NM(340), get(G.BANK2_1814, NM(2975), SITE(92738))); t136232->put(NM(896), Value(0.4)); t136232->put(NM(652), listed({add(get(G.LEVEL3_1813, NM(2975), SITE(92739)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t136232->put(NM(537), get(G.SHAPE2_1818, NM(2975), SITE(92740))); t136232->put(NM(86), Value(0.14)); t136232->put(NM(219), Value(0.36)); t136232->put(NM(1465), Value(0.4)); t136232->put(NM(455), listed({listed({TX(6498), Value(160.0), Value(252.0)}), listed({TX(7276), Value(250.0), Value(258.0)}), listed({TX(7277), Value(128.0), Value(129.0)}), listed({TX(7258), Value(160.0), Value(252.0)}), listed({TX(7259), Value(270.0), Value(420.0)}), listed({TX(7278), Value(500.0), Value(900.0)}), listed({TX(6498), Value(150.0), Value(240.0)}), listed({TX(7257), Value(500.0), Value(900.0)}), listed({TX(7250), Value(104.0), Value(128.0)}), listed({TX(7278), Value(500.0), Value(900.0)}), listed({TX(1799), Value(104.0), Value(126.0)})})); t136232->put(NM(490), listed({listed({TX(6490), Value(2.0)}), listed({TX(7260), Value(2.0)}), listed({TX(6492), Value(1.6)}), listed({TX(7261), Value(1.6)}), listed({TX(6493), Value(1.0)})})); t136232->put(NM(1131), listed({listed({TX(6518), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7263), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7280), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7281), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1814), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7269), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1844}), listed({TX(6499), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6500), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7242), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7246), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6701), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1841})})); t136232->put(NM(1428), listed({listed({TX(733), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7282), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136232}; }), ({ Obj* t136233 = object(32); copyInto(t136233, valley4_62420); copyInto(t136233, water5_62424); t136233->put(NM(64), TX(7283)); t136233->put(NM(422), add(get(G.LEVEL3_1813, NM(2971), SITE(92741)), Value(11.0))); t136233->put(NM(70), Value(2800.0)); t136233->put(NM(474), Value(4.0)); t136233->put(NM(397), listed({Value(360.0), Value(500.0)})); t136233->put(NM(475), Value(2.2)); t136233->put(NM(288), Value(5.0)); t136233->put(NM(126), listed({Value(340.0), Value(2200.0)})); t136233->put(NM(437), Value(0.35)); t136233->put(NM(441), Value(12.0)); t136233->put(NM(273), Value(3.4)); t136233->put(NM(423), add(get(G.LEVEL3_1813, NM(2971), SITE(92742)), Value(7.0))); t136233->put(NM(350), Value(0.12)); t136233->put(NM(421), made(SHAPE(1591), {get(G.LEVEL3_1813, NM(2971), SITE(92743)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t136233->put(NM(340), get(G.BANK2_1814, NM(2971), SITE(92744))); t136233->put(NM(1664), Value(true)); t136233->put(NM(1818), Value(true)); t136233->put(NM(652), listed({add(get(G.LEVEL3_1813, NM(2971), SITE(92745)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t136233->put(NM(537), get(G.SHAPE2_1818, NM(2971), SITE(92746))); t136233->put(NM(1345), listed({Value(96.0), Value(122.0), Value(60.0)})); t136233->put(NM(364), listed({Value(94.0), Value(116.0), Value(58.0)})); t136233->put(NM(848), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t136233->put(NM(1407), Value(0.1)); t136233->put(NM(219), Value(0.18)); t136233->put(NM(86), Value(0.12)); t136233->put(NM(455), listed({listed({TX(7284), Value(520.0), Value(860.0)}), listed({TX(7285), Value(260.0), Value(520.0)}), listed({TX(7250), Value(200.0), Value(340.0)}), listed({TX(7285), Value(320.0), Value(620.0)}), listed({TX(7286), Value(170.0), Value(240.0)}), listed({TX(185), Value(460.0), Value(800.0)}), listed({TX(7287), Value(700.0), Value(1100.0)}), listed({TX(7288), Value(700.0), Value(1100.0)}), listed({TX(7285), Value(240.0), Value(420.0)}), listed({TX(7259), Value(270.0), Value(420.0)})})); t136233->put(NM(890), Value(function(w9985, "species", 1, {}, 2))); t136233->put(NM(490), listed({listed({TX(7260), Value(2.0)}), listed({TX(6492), Value(1.6)}), listed({TX(7289), Value(2.0)}), listed({TX(6493), Value(1.0)}), listed({TX(2193), Value(0.6)})})); t136233->put(NM(1131), listed({listed({TX(7290), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1842}), listed({TX(7291), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7292), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1842}), listed({TX(7293), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7294), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1811), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7270), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1798), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6499), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7295), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7296), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7281), Value(0.8), Value(0.0), Value(0.0)})})); t136233->put(NM(1428), listed({listed({TX(7297), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7271), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1843})})); Value{t136233}; }), ({ Obj* t136234 = object(27); copyInto(t136234, high4_62423); t136234->put(NM(64), TX(7298)); t136234->put(NM(422), Value(1560.0)); t136234->put(NM(70), Value(3400.0)); t136234->put(NM(474), Value(26.0)); t136234->put(NM(397), listed({Value(340.0), Value(480.0)})); t136234->put(NM(475), Value(5.0)); t136234->put(NM(288), Value(5.6)); t136234->put(NM(415), Value(55.0)); t136234->put(NM(416), Value(26.0)); t136234->put(NM(126), listed({Value(220.0), Value(1500.0)})); t136234->put(NM(437), Value(0.28)); t136234->put(NM(273), Value(4.4)); t136234->put(NM(350), Value(0.02)); t136234->put(NM(1376), Value(true)); t136234->put(NM(537), get(G.SHAPE2_1818, NM(2976), SITE(92747))); t136234->put(NM(303), Value(1300.0)); t136234->put(NM(456), Value(2400.0)); t136234->put(NM(652), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t136234->put(NM(364), listed({Value(94.0), Value(118.0), Value(60.0)})); t136234->put(NM(848), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t136234->put(NM(219), Value(0.3)); t136234->put(NM(1354), Value(0.2)); t136234->put(NM(455), listed({listed({TX(7299), Value(1810.0), Value(1900.0)}), listed({TX(7300), Value(140.0), Value(280.0)}), listed({TX(7301), Value(1810.0), Value(1900.0)}), listed({TX(7302), Value(920.0), Value(1000.0)}), listed({TX(7250), Value(150.0), Value(260.0)}), listed({TX(7303), Value(420.0), Value(760.0)}), listed({TX(7301), Value(1810.0), Value(1900.0)}), listed({TX(7300), Value(160.0), Value(320.0)}), listed({TX(7304), Value(320.0), Value(640.0)}), listed({TX(7302), Value(1810.0), Value(1900.0)}), listed({TX(7299), Value(1810.0), Value(1900.0)}), listed({TX(7305), Value(500.0), Value(900.0)}), listed({TX(7251), Value(180.0), Value(300.0)})})); t136234->put(NM(890), Value(function(w9986, "species", 1, {}, 2))); t136234->put(NM(1131), listed({listed({TX(6518), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1839}), listed({TX(977), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1838}), listed({TX(7306), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7245), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7307), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7308), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7309), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7310), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1839}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(728), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7311), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7312), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(7313), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1840}), listed({TX(6499), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7270), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1822), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1838}), listed({TX(7314), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(620), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7315), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t136234->put(NM(1428), listed({listed({TX(7316), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1838}), listed({TX(7317), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1842}), listed({TX(7272), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7318), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1839})})); Value{t136234}; }), ({ Obj* t136235 = object(34); copyInto(t136235, high4_62423); t136235->put(NM(64), TX(7319)); t136235->put(NM(499), Value(0.9)); t136235->put(NM(422), Value(1960.0)); t136235->put(NM(70), Value(3200.0)); t136235->put(NM(474), Value(22.0)); t136235->put(NM(397), listed({Value(320.0), Value(460.0)})); t136235->put(NM(475), Value(6.0)); t136235->put(NM(288), Value(5.8)); t136235->put(NM(415), Value(30.0)); t136235->put(NM(416), Value(20.0)); t136235->put(NM(126), listed({Value(160.0), Value(900.0)})); t136235->put(NM(437), Value(0.24)); t136235->put(NM(273), Value(6.0)); t136235->put(NM(350), Value(0.0)); t136235->put(NM(2875), Value(true)); t136235->put(NM(537), get(G.SHAPE2_1818, NM(611), SITE(92748))); t136235->put(NM(303), Value(1000.0)); t136235->put(NM(456), Value(1900.0)); t136235->put(NM(652), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t136235->put(NM(364), listed({Value(120.0), Value(121.0), Value(112.0)})); t136235->put(NM(848), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t136235->put(NM(1407), Value(0.06)); t136235->put(NM(219), Value(0.1)); t136235->put(NM(86), Value(0.0)); t136235->put(NM(1354), Value(0.3)); t136235->put(NM(1404), listed({Value(138.0), Value(142.0), Value(104.0)})); t136235->put(NM(1345), listed({Value(120.0), Value(118.0), Value(112.0)})); t136235->put(NM(1419), Value(1500.0)); t136235->put(NM(432), Value(true)); t136235->put(NM(455), listed({listed({TX(7320), Value(1810.0), Value(1900.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7321), Value(320.0), Value(640.0)}), listed({TX(7320), Value(1810.0), Value(1900.0)}), listed({TX(7320), Value(1810.0), Value(1900.0)}), listed({TX(7304), Value(320.0), Value(640.0)}), listed({TX(7223), Value(1300.0), Value(1750.0)}), listed({TX(7322), Value(420.0), Value(760.0)}), listed({TX(7305), Value(500.0), Value(900.0)})})); t136235->put(NM(890), Value(function(w9987, "species", 1, {}, 2))); t136235->put(NM(1131), listed({listed({TX(7323), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7307), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1839}), listed({TX(7311), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(479), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1838}), listed({TX(1822), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1838}), listed({TX(7324), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7315), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7308), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7325), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7326), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1840}), listed({TX(7245), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1814), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7246), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136235->put(NM(1428), listed({listed({TX(7318), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1839}), listed({TX(7327), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(733), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1839})})); Value{t136235}; }), ({ Obj* t136236 = object(22); copyInto(t136236, high4_62423); t136236->put(NM(64), TX(7328)); t136236->put(NM(499), Value(0.85)); t136236->put(NM(422), Value(1770.0)); t136236->put(NM(474), Value(12.0)); t136236->put(NM(70), Value(4000.0)); t136236->put(NM(288), Value(5.0)); t136236->put(NM(126), listed({Value(300.0), Value(2000.0)})); t136236->put(NM(437), Value(0.42)); t136236->put(NM(350), Value((-0.04))); t136236->put(NM(303), Value(1300.0)); t136236->put(NM(456), Value(2400.0)); t136236->put(NM(219), Value(0.62)); t136236->put(NM(86), Value(0.05)); t136236->put(NM(1354), Value(0.06)); t136236->put(NM(652), listed({Value(1500.0), Value(2150.0), G.larchwood_1846})); t136236->put(NM(364), listed({Value(104.0), Value(116.0), Value(66.0)})); t136236->put(NM(848), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t136236->put(NM(455), listed({listed({TX(7329), Value(300.0), Value(560.0)}), listed({TX(7330), Value(420.0), Value(760.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7286), Value(220.0), Value(400.0)}), listed({TX(7329), Value(340.0), Value(620.0)}), listed({TX(7250), Value(150.0), Value(260.0)}), listed({TX(7300), Value(150.0), Value(300.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7322), Value(520.0), Value(820.0)}), listed({TX(7304), Value(340.0), Value(700.0)})})); t136236->put(NM(890), Value(function(w9988, "species", 1, {}, 2))); t136236->put(NM(1131), listed({listed({TX(7241), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1840}), listed({TX(7312), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(7331), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1840}), listed({TX(7332), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(6518), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1839}), listed({TX(1820), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1821), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9989, "", 1, {}, 2))}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7245), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7311), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7306), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7333), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7334), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1838}), listed({TX(7281), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7246), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(977), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1838})})); t136236->put(NM(1428), listed({listed({TX(733), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1839}), listed({TX(7327), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1840}), listed({TX(7316), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1838}), listed({TX(7272), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839})})); Value{t136236}; }), ({ Obj* t136237 = object(16); copyInto(t136237, pass2_62422); t136237->put(NM(64), TX(7335)); t136237->put(NM(432), Value(false)); t136237->put(NM(364), listed({Value(104.0), Value(110.0), Value(82.0)})); t136237->put(NM(848), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t136237->put(NM(1345), listed({Value(112.0), Value(114.0), Value(100.0)})); t136237->put(NM(219), Value(0.3)); t136237->put(NM(1354), Value(0.62)); t136237->put(NM(652), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t136237->put(NM(537), ({ const Value t136238[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_62419, undefined, t136238, uint32_t(4)); })); t136237->put(NM(417), ({ Obj* t136239 = object(3); copyInto(t136239, get(pass2_62422, NM(417), SITE(92749))); t136239->put(NM(420), listed({Value(1960.0), Value(2360.0)})); t136239->put(NM(429), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t136239}; })); t136237->put(NM(449), listed({listed({TX(56), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(47), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(48), Value(2.0), Value(80.0), Value(300.0)})})); t136237->put(NM(455), listed({listed({TX(7223), Value(1300.0), Value(1750.0)}), listed({TX(7303), Value(360.0), Value(700.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7287), Value(640.0), Value(1100.0)}), listed({TX(7304), Value(320.0), Value(640.0)}), listed({TX(7222), Value(340.0), Value(700.0)}), listed({TX(7224), Value(190.0), Value(420.0)}), listed({TX(7321), Value(300.0), Value(600.0)}), listed({TX(7322), Value(420.0), Value(760.0)}), listed({TX(7288), Value(760.0), Value(1200.0)}), listed({TX(7286), Value(260.0), Value(460.0)})})); t136237->put(NM(890), Value(function(w9990, "species", 3, {}, 2))); t136237->put(NM(1131), listed({listed({TX(7336), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7337), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7246), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7324), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6499), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7311), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9991, "", 1, {}, 2))}), listed({TX(479), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9992, "", 1, {}, 2))}), listed({TX(7338), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1839}), listed({TX(6518), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9993, "", 1, {}, 2))}), listed({TX(7314), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7315), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7308), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7326), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1840}), listed({TX(7339), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1840}), listed({TX(7325), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1820), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w9994, "", 1, {}, 2))})})); t136237->put(NM(1428), listed({listed({TX(7272), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7332), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7318), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1839}), listed({TX(3018), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1839})})); Value{t136237}; }), ({ Obj* t136240 = object(7); copyInto(t136240, village_62421); t136240->put(NM(64), TX(7340)); t136240->put(NM(446), TX(1876)); t136240->put(NM(441), Value(6.0)); t136240->put(NM(455), listed({listed({TX(7341), Value(420.0), Value(760.0)}), listed({TX(7342), Value(110.0), Value(180.0)}), listed({TX(7343), Value(380.0), Value(700.0)}), listed({TX(7344), Value(420.0), Value(760.0)}), listed({TX(7342), Value(120.0), Value(220.0)}), listed({TX(1874), Value(150.0), Value(260.0)})})); t136240->put(NM(1131), listed({listed({TX(7238), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7240), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7239), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7244), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w9995, "", 1, {}, 2))}), listed({TX(7243), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7313), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7241), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1840}), listed({TX(7345), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w9996, "", 1, {}, 2))}), listed({TX(7245), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6500), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6504), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6510), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7242), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7309), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136240->put(NM(1428), listed({listed({TX(2212), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1839}), listed({TX(7346), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1840}), listed({TX(1069), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1838}), listed({TX(7316), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1838})})); Value{t136240}; })});
}
// washing 61234
Value w10013(const Call& c) { Globals& G = *now_; (void)c;     Value K_62519 = c[0]; Value q2_62520 = c[1]; Value T4_62521 = c[2]; 
Value P14_62522 = f126(K_62519, T4_62521, undefined); Value w_62523 = ({ const Value t136375[] = {Value((num(({ const Value t136376 = get(get(K_62519, NM(120), SITE(92834)), NM(319), SITE(92835)); truthy(t136376) ? t136376 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t136375, uint32_t(3)); });
(void)({ const Value t136377 = P14_62522; ({ const Value t136378[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t136377, NM(246), SITE(92836), t136378, uint32_t(3)); }); });
(void)({ const Value t136379 = P14_62522; ({ const Value t136380[] = {listed({({ const Value t136381 = global(NM(154), SITE(92837)); ({ const Value t136382[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10014, "", 2, {}, 2))}; invoke(t136381, NM(100), SITE(92838), t136382, uint32_t(2)); }); })}), get(P14_62522, NM(239), SITE(92839)), Value(0.8)}; invoke(t136379, NM(246), SITE(92840), t136380, uint32_t(3)); }); });
if (truthy(({ const bool t136384 = (less(get(get(K_62519, NM(120), SITE(92841)), NM(103), SITE(92842)), Value(0.1), 1) || less(get(get(K_62519, NM(171), SITE(92843)), NM(352), SITE(92844)), Value(0.0), 0)); t136384 ? Value(t136384) : ({ const Value t136383[] = {K_62519}; call(G.snowy3_1855, undefined, t136383, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_62526 = 0.0;
for (; (e_62526 < 7.0); (e_62526 = (e_62526 + 1.0))) {
{
double a2_62527 = ((-3.5) + (e_62526 * 1.02)); double b_62528 = (2.06 - (0.3 * std::sin((((e_62526 + 0.6) / 8.0) * M_PI)))); double s2_62529 = ({ double t136387 = ((0.12 * std::sin(({ double t136386 = (num(get(K_62519, NM(123), SITE(92845))) * 2.0); (t136386 + e_62526); }))) * num(w_62523)); (t136387 + (0.3 * num(w_62523))); });
(void)({ const Value t136388 = P14_62522; ({ const Value t136389[] = {listed({listed({Value(a2_62527), Value(b_62528)}), listed({Value((a2_62527 + 0.75)), Value(b_62528)}), listed({Value(((a2_62527 + 0.75) + s2_62529)), Value((b_62528 - 0.85))}), listed({Value((a2_62527 + s2_62529)), Value((b_62528 - 0.85))})}), ({ Value t136390 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t136390, double(i32((e_62526 * 3.0)) & i32(3.0))); })}; invoke(t136388, NM(245), SITE(92846), t136389, uint32_t(2)); }); });
}
} }
return undefined;
}
// species 65629
Value w10363(const Call& c) { (void)c;     Value r_64141 = c[0]; 
return (less(r_64141, Value(0.5), 0) ? listed({TX(7531), Value(0.8), Value(2.0)}) : (less(r_64141, Value(0.72), 0) ? listed({TX(7737), Value(2.0), Value(4.6)}) : (less(r_64141, Value(0.86), 0) ? listed({TX(7533), Value(0.6), Value(1.4)}) : listed({TX(110), Value(0.7), Value(2.8)}))));
}
// function 66316
Value w10438(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64605 = c.fn->held_()[0];  Value __64613 = c[0]; Value e_64614 = c[1]; 
return listed({Value(((-32.0) + (num(e_64614) * 8.6))), ({ Value t141497 = listed({TX(1959), TX(1284), TX(2056), TX(2057)}); element(t141497, double(i32(num(add(e_64614, get(i_64605, NM(106), SITE(95933))))) & i32(3.0))); }), ({ Value t141499 = G.PAINT_2049; element(t141499, Jmod(num(({ double t141498 = (num(e_64614) * 3.0); add(Value(t141498), get(i_64605, NM(106), SITE(95934))); })), 7.0)); }), Value((truthy(double(i32(num(e_64614)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// boneyard 66704
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value K_64824 = c[0]; Value i_64825 = c[1]; Value T4_64826 = c[2]; 
Value P14_64827 = ({ const Value t142141[] = {K_64824, T4_64826, made(SHAPE(1270), {({ const Value t142142 = K_64824; ({ const Value t142143[] = {Value(0.9), get(T4_64826, NM(235), SITE(96350))}; invoke(t142142, NM(30), SITE(96351), t142143, uint32_t(2)); }); }), Value((less(({ const Value t142144 = T4_64826; ({ const Value t142145[] = {Value(1.0)}; invoke(t142144, NM(126), SITE(96352), t142145, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142141, uint32_t(3)); }); Value C5_64828 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_64829 = 2.0;
for (; (q2_64829 >= 0.0); (q2_64829 = (q2_64829 - 1.0))) {
{ double e_64830 = 0.0;
for (; (e_64830 < 4.0); (e_64830 = (e_64830 + 1.0))) {
{
Value s2_64831 = ({ Value t142149 = ({ Value t142148 = get(i_64825, NM(106), SITE(96353)); add(t142148, Value((e_64830 * 3.0))); }); add(t142149, Value((q2_64829 * 7.0))); }); Value len2_64832 = ({ Value t142150 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t142150, double(i32(double(i32(num(s2_64831)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t142151[] = {P14_64827, Value(({ double t142154 = ({ double t142152 = ((-118.0) + (e_64830 * 58.0)); (t142152 + (q2_64829 * 15.0)); }); (t142154 + (8.0 * num(({ const Value t142153[] = {s2_64831, Value(1.0)}; call(G.hash_224, undefined, t142153, uint32_t(2)); })))); })), Value(((q2_64829 * 5.4) - 1.0)), len2_64832, element(C5_64828, Jmod(num(s2_64831), 7.0)), s2_64831, made(SHAPE(1646), {Value(true)})}; call(G.liner_2053, undefined, t142151, uint32_t(7)); });
}
} }
} }
(void)({ const Value t142155[] = {K_64824, i_64825, Value((num(get(i_64825, NM(108), SITE(96354))) - 1.0)), listed({listed({Value((-24.0)), TX(1284), TX(6617)})})}; call(G.cars2_2046, undefined, t142155, uint32_t(4)); });
return undefined;
}
// function 67109
Value w10514(const Call& c) { (void)c;   const double a2_65086 = num(c.fn->held_()[0]);  Value __65087 = c[0]; Value e_65088 = c[1]; 
return listed({listed({Value((a2_65086 + (num(e_65088) * 4.86))), Value(0.0)}), listed({Value((a2_65086 + (num(e_65088) * 4.86))), Value(4.4)})});
}
// walkers 70446
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value K_66979 = c[0]; Value q2_66980 = c[1]; Value T4_66981 = c[2]; 
Value n3_66982 = ({ const Value t146993[] = {T4_66981, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146993, uint32_t(4)); }); const Value t146995 = listOf(({ const Value t146994[] = {K_66979, q2_66980, T4_66981, Value(34.0), Value(1.2)}; call(G.walkOf_2166, undefined, t146994, uint32_t(5)); })); Value X_66983 = element(t146995, 0.0); Value dir_66984 = element(t146995, 1.0); Value walk5_66985 = element(t146995, 2.0);
{ double j_66986 = 0.0;
for (; less(Value(j_66986), n3_66982, 0); (j_66986 = (j_66986 + 1.0))) {
{
double x_66987 = (num(X_66983) - ((num(dir_66984) * j_66986) * 1.15)); Value i_66988 = ({ Value t146997 = get(q2_66980, NM(110), SITE(99206)); add(t146997, Value((j_66986 * 7.0))); }); Value z_66989 = ({ Value t146998 = get(q2_66980, NM(108), SITE(99207)); add(t146998, Value((0.3 * double(i32(j_66986) & i32(1.0))))); }); Value w_66990 = ({ const Value t146999 = T4_66981; ({ const Value t147000[] = {Value((10.0 + j_66986))}; invoke(t146999, NM(126), SITE(99208), t147000, uint32_t(1)); }); });
if (less(w_66990, Value(0.6), 0)) {
{
(void)f2610(K_66979, Value(x_66987), z_66989, i_66988, made(SHAPE(1237), {dir_66984, add(walk5_66985, Value(j_66986))}));
Value P14_66991 = ({ const Value t147001[] = {K_66979, Value(x_66987), z_66989, get(T4_66981, NM(239), SITE(99209)), dir_66984}; call(G.spot_2152, undefined, t147001, uint32_t(5)); }); Value k_66992 = ({ const Value t147002 = T4_66981; ({ const Value t147003[] = {Value((20.0 + j_66986))}; invoke(t147002, NM(126), SITE(99210), t147003, uint32_t(1)); }); });
if (less(k_66992, Value(0.3), 0)) {
(void)({ const Value t147004[] = {P14_66991, ({ const Value t147005 = T4_66981; ({ const Value t147006[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t147005, NM(161), SITE(99211), t147006, uint32_t(1)); }); }), Value(1.78), ({ const Value t147007 = T4_66981; ({ const Value t147008[] = {({ Value t147009 = G.FRUIT2_2170; element(t147009, Jmod(j_66986, 5.0)); })}; invoke(t147007, NM(161), SITE(99212), t147008, uint32_t(1)); }); })}; call(G.basin_2163, undefined, t147004, uint32_t(4)); });
} else {
if (less(k_66992, Value(0.55), 0)) {
(void)({ const Value t147010[] = {P14_66991, ({ const Value t147011 = T4_66981; ({ const Value t147012[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147011, NM(161), SITE(99213), t147012, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2164, undefined, t147010, uint32_t(3)); });
} else {
if (less(k_66992, Value(0.75), 0)) {
(void)({ const Value t147013[] = {P14_66991, ({ const Value t147014 = T4_66981; ({ const Value t147015[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t147014, NM(161), SITE(99214), t147015, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2165, undefined, t147013, uint32_t(3)); });
} else {
(void)({ const Value t147016 = P14_66991; ({ const Value t147017[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t147018 = T4_66981; ({ const Value t147019[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147018, NM(161), SITE(99215), t147019, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66991, NM(235), SITE(99216))))))}; invoke(t147016, NM(246), SITE(99217), t147017, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t147020 = T4_66981; ({ const Value t147021[] = {Value((30.0 + j_66986))}; invoke(t147020, NM(126), SITE(99218), t147021, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t147022 = K_66979; ({ const Value t147023[] = {Value((x_66987 - (num(dir_66984) * 0.8))), z_66989, ({ Obj* t147024 = object(4); copyInto(t147024, ({ const Value t147025 = K_66979; ({ const Value t147026[] = {add(i_66988, Value(3.0))}; invoke(t147025, NM(353), SITE(99219), t147026, uint32_t(1)); }); })); t147024->put(NM(135), Value(0.6)); t147024->put(NM(114), dir_66984); t147024->put(NM(111), Value((num(walk5_66985) * 1.5))); Value{t147024}; })}; invoke(t147022, NM(125), SITE(99220), t147023, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t147027 = K_66979; ({ const Value t147028[] = {Value(x_66987), z_66989, ({ Obj* t147029 = object(6); copyInto(t147029, ({ const Value t147030 = K_66979; ({ const Value t147031[] = {i_66988}; invoke(t147030, NM(353), SITE(99221), t147031, uint32_t(1)); }); })); t147029->put(NM(114), dir_66984); t147029->put(NM(111), add(walk5_66985, Value(j_66986))); t147029->put(NM(143), Value((less(({ const Value t147032 = T4_66981; ({ const Value t147033[] = {Value((40.0 + j_66986))}; invoke(t147032, NM(126), SITE(99222), t147033, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147029->put(NM(144), ({ const Value t147034[] = {K_66979, i_66988}; call(G.shirtOf_2162, undefined, t147034, uint32_t(2)); })); t147029->put(NM(57), (less(({ const Value t147035 = T4_66981; ({ const Value t147036[] = {Value((41.0 + j_66986))}; invoke(t147035, NM(126), SITE(99223), t147036, uint32_t(1)); }); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t147029}; })}; invoke(t147027, NM(125), SITE(99224), t147028, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pupils 70473
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value K_67005 = c[0]; Value q2_67006 = c[1]; Value T4_67007 = c[2]; 
const Value t147064 = listOf(({ const Value t147063[] = {K_67005, q2_67006, T4_67007, Value(40.0), Value(1.1)}; call(G.walkOf_2166, undefined, t147063, uint32_t(5)); })); Value X_67008 = element(t147064, 0.0); Value dir_67009 = element(t147064, 1.0); Value walk5_67010 = element(t147064, 2.0); Value col_67011 = ({ Value t147067 = listed({listed({TX(7951), TX(7952)}), listed({TX(7953), TX(7954)}), listed({TX(556), TX(7955)})}); element(t147067, double(i32((num(({ const Value t147065 = T4_67007; ({ const Value t147066[] = {Value(3.0)}; invoke(t147065, NM(126), SITE(99240), t147066, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_67012 = ({ const Value t147068[] = {T4_67007, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2159, undefined, t147068, uint32_t(4)); });
{ double j_67013 = 0.0;
for (; less(Value(j_67013), n3_67012, 0); (j_67013 = (j_67013 + 1.0))) {
(void)({ const Value t147070 = K_67005; ({ const Value t147071[] = {Value((num(X_67008) - (num(dir_67009) * ({ double t147073 = (j_67013 * 0.95); (t147073 + (({ double t147072 = j_67013; (t147072 == (num(n3_67012) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_67005, NM(123), SITE(99241))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t147074 = get(q2_67006, NM(108), SITE(99242)); add(t147074, Value((0.5 * Jmod(j_67013, 3.0)))); })) - 0.4)), ({ Obj* t147075 = object(8); copyInto(t147075, ({ const Value t147076 = K_67005; ({ const Value t147077[] = {({ Value t147078 = get(q2_67006, NM(110), SITE(99243)); add(t147078, Value(j_67013)); })}; invoke(t147076, NM(353), SITE(99244), t147077, uint32_t(1)); }); })); t147075->put(NM(130), element(col_67011, 0.0)); t147075->put(NM(131), element(col_67011, 1.0)); t147075->put(NM(135), Value((0.66 + (0.18 * num(({ const Value t147079 = T4_67007; ({ const Value t147080[] = {Value((10.0 + j_67013))}; invoke(t147079, NM(126), SITE(99245), t147080, uint32_t(1)); }); })))))); t147075->put(NM(114), dir_67009); t147075->put(NM(111), Value(({ double t147081 = (num(walk5_67010) * 1.35); (t147081 + (j_67013 * 2.0)); }))); t147075->put(NM(57), (truthy(double(i32(j_67013) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))); t147075->put(NM(147), TX(7956)); Value{t147075}; })}; invoke(t147070, NM(125), SITE(99246), t147071, uint32_t(3)); }); });
} }
return undefined;
}
// function 72114
Value w11045(const Call& c) { (void)c;   const Value K_67840 = c.fn->held_()[0]; const Value n3_67862 = c.fn->held_()[1]; const Value X_67863 = c.fn->held_()[2]; const Value z_67864 = c.fn->held_()[3]; const Value o_67865 = c.fn->held_()[4];   
return ({ const Value t149826 = K_67840; ({ const Value t149827[] = {n3_67862, X_67863, z_67864, o_67865}; invoke(t149826, NM(944), SITE(101101), t149827, uint32_t(4)); }); });
}
// tomatoes 72282
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67925 = c[0]; 
const Value t149953 = S37_67925; needObject(t149953); Value P14_67926 = get(t149953, NM(630), SITE(101170)); Value mat5_67927 = get(t149953, NM(240), SITE(101171));
if (less(({ const Value t149954 = S37_67925; ({ const Value t149955[] = {Value(1.0)}; invoke(t149954, NM(126), SITE(101172), t149955, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149956[] = {S37_67925, Value(0.0), Value(3.8), Value(2.05), ({ const Value t149957 = S37_67925; ({ const Value t149958[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t149957, NM(917), SITE(101173), t149958, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t149956, uint32_t(5)); });
} else {
(void)({ const Value t149959[] = {S37_67925, Value(0.1), ({ const Value t149960 = S37_67925; ({ const Value t149961[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t149960, NM(917), SITE(101174), t149961, uint32_t(2)); }); }), made(SHAPE(1759), {G.WHITE11_2198})}; call(G.sunshade_6258, undefined, t149959, uint32_t(4)); });
}
(void)({ const Value t149962[] = {S37_67925, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2206, undefined, t149962, uint32_t(4)); });
(void)({ const Value t149963 = S37_67925; ({ const Value t149964[] = {Value(function(w11069, "", 0, {S37_67925}, 2))}; invoke(t149963, NM(1032), SITE(101175), t149964, uint32_t(1)); }); });
(void)({ const Value t149965[] = {S37_67925, Value(0.3)}; call(G.seller_2215, undefined, t149965, uint32_t(2)); });
(void)({ const Value t149966[] = {S37_67925, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2216, undefined, t149966, uint32_t(2)); });
(void)({ const Value t149967 = S37_67925; ({ const Value t149968[] = {Value(0.0), Value(1.9)}; invoke(t149967, NM(1545), SITE(101176), t149968, uint32_t(2)); }); });
return undefined;
}
// function 72353
Value w11081(const Call& c) { (void)c;     Value v_67960 = c[0]; 
return Value((num(v_67960) * 0.88));
}
// function 72379
Value w11083(const Call& c) { (void)c;   const Value P14_67965 = c.fn->held_()[0]; const Value mat5_67966 = c.fn->held_()[1];   
{ double e_67975 = 0.0;
for (; (e_67975 < 3.0); (e_67975 = (e_67975 + 1.0))) {
{
double x_67976 = (1.5 + (e_67975 * 0.62)); double h4_67977 = 1.05;
(void)({ const Value t150092 = P14_67965; ({ const Value t150093[] = {listed({listed({Value((x_67976 - 0.24)), Value(0.0)}), listed({Value((x_67976 - 0.3)), Value(0.6)}), listed({Value((x_67976 - 0.2)), Value(h4_67977)}), listed({Value((x_67976 + 0.2)), Value(h4_67977)}), listed({Value((x_67976 + 0.3)), Value(0.6)}), listed({Value((x_67976 + 0.24)), Value(0.0)})}), ({ const Value t150094[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_67966, undefined, t150094, uint32_t(1)); })}; invoke(t150092, NM(245), SITE(101241), t150093, uint32_t(2)); }); });
(void)({ const Value t150095 = P14_67965; ({ const Value t150096[] = {listed({listed({Value((x_67976 - 0.22)), Value((h4_67977 - 0.04))}), listed({Value((x_67976 - 0.1)), Value((h4_67977 + 0.2))}), listed({Value((x_67976 + 0.12)), Value((h4_67977 + 0.2))}), listed({Value((x_67976 + 0.22)), Value((h4_67977 - 0.04))})}), ({ const Value t150097[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_67966, undefined, t150097, uint32_t(1)); })}; invoke(t150095, NM(245), SITE(101242), t150096, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 72603
Value w11115(const Call& c) { (void)c;   const Value P14_68073 = c.fn->held_()[0]; const Value mat5_68074 = c.fn->held_()[1]; const Value S37_68072 = c.fn->held_()[2];   
(void)({ const Value t150469 = P14_68073; ({ const Value t150470[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t150471[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_68074, undefined, t150471, uint32_t(1)); })}; invoke(t150469, NM(245), SITE(101467), t150470, uint32_t(2)); }); });
if (truthy(get(S37_68072, NM(30), SITE(101468)))) {
(void)({ const Value t150472 = P14_68073; ({ const Value t150473[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t150474[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_68074, undefined, t150474, uint32_t(1)); }), Value(1.1)}; invoke(t150472, NM(246), SITE(101469), t150473, uint32_t(3)); }); });
}
return undefined;
}
// loading 72738
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_68117 = c[0]; Value i_68118 = c[1]; Value T4_68119 = c[2]; 
Value z_68120 = get(i_68118, NM(108), SITE(101542)); Value mat5_68121 = get(T4_68119, NM(240), SITE(101543)); Value P14_68122 = ({ const Value t150597[] = {K_68117, ({ const Value t150598 = K_68117; ({ const Value t150599[] = {get(i_68118, NM(77), SITE(101544)), z_68120}; invoke(t150598, NM(296), SITE(101545), t150599, uint32_t(2)); }); }), add(({ const Value t150600 = K_68117; ({ const Value t150601[] = {({ const Value t150602 = get(K_68117, NM(78), SITE(101546)); ({ const Value t150603[] = {get(i_68118, NM(77), SITE(101547)), z_68120}; invoke(t150602, NM(53), SITE(101548), t150603, uint32_t(2)); }); }), z_68120}; invoke(t150600, NM(297), SITE(101549), t150601, uint32_t(2)); }); }), Value(1.0)), get(T4_68119, NM(235), SITE(101550)), get(T4_68119, NM(48), SITE(101551))}; call(G.pen4_1889, undefined, t150597, uint32_t(5)); });
if ((({ Value t150606 = ({ const Value t150604 = P14_68122; ({ const Value t150605[] = {Value((-26.0))}; invoke(t150604, NM(83), SITE(101552), t150605, uint32_t(1)); }); }); less(t150606, get(K_68117, NM(300), SITE(101553)), 1); }) || ({ Value t150609 = ({ const Value t150607 = P14_68122; ({ const Value t150608[] = {Value(26.0)}; invoke(t150607, NM(83), SITE(101554), t150608, uint32_t(1)); }); }); less(t150609, get(get(K_68117, NM(82), SITE(101555)), NM(7), SITE(101556)), 0); }))) {
return undefined;
}
(void)({ const Value t150610 = P14_68122; ({ const Value t150611[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t150612[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_68121, undefined, t150612, uint32_t(1)); })}; invoke(t150610, NM(82), SITE(101557), t150611, uint32_t(5)); }); });
(void)({ const Value t150613 = P14_68122; ({ const Value t150614[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t150615[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_68121, undefined, t150615, uint32_t(1)); })}; invoke(t150613, NM(245), SITE(101558), t150614, uint32_t(2)); }); });
{ double e_68123 = 0.0;
for (; (e_68123 < 3.0); (e_68123 = (e_68123 + 1.0))) {
(void)({ const Value t150617 = P14_68122; ({ const Value t150618[] = {Value(((-20.4) + (e_68123 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t150619[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_68121, undefined, t150619, uint32_t(1)); })}; invoke(t150617, NM(82), SITE(101559), t150618, uint32_t(5)); }); });
} }
(void)({ const Value t150620 = P14_68122; ({ const Value t150621[] = {TX(8027), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t150622 = K_68117; ({ const Value t150623[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t150622, NM(233), SITE(101560), t150623, uint32_t(2)); }); })}; invoke(t150620, NM(37), SITE(101561), t150621, uint32_t(5)); }); });
(void)({ Value t150624 = add(get(i_68118, NM(77), SITE(101562)), Value(19.0)); Value t150625 = add(z_68120, Value(2.0)); f2606(K_68117, TX(1979), t150624, t150625, Value(9.0), Value(double(i32(num(get(i_68118, NM(106), SITE(101563)))) & i32(15.0))), mat5_68121, undefined, undefined); });
(void)({ const Value t150626 = K_68117; ({ const Value t150627[] = {made(SHAPE(434), {TX(2565), add(get(i_68118, NM(77), SITE(101564)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(961), Value(0.0), Value(1.0), Value(true)}), Value((num(z_68120) - 0.8)), Value(function(w11130, "", 1, {K_68117, z_68120}, 2))}; invoke(t150626, NM(1473), SITE(101565), t150627, uint32_t(3)); }); });
(void)({ const Value t150628[] = {K_68117, ({ const Value t150629[] = {K_68117, get(i_68118, NM(106), SITE(101566)), Value((-1.0))}; call(G.day10_2141, undefined, t150629, uint32_t(3)); }), Value(function(w11131, "", 0, {P14_68122, mat5_68121, K_68117, i_68118, z_68120}, 2))}; call(G.show_2143, undefined, t150628, uint32_t(3)); });
return undefined;
}
// function 72785
Value w11134(const Call& c) { (void)c;   const Value K_68132 = c.fn->held_()[0];  Value q2_68133 = c[0]; 
return ({ const Value t150652 = K_68132; ({ const Value t150653[] = {({ const Value t150654 = K_68132; ({ const Value t150655[] = {({ const Value t150656 = get(K_68132, NM(171), SITE(101579)); ({ const Value t150657[] = {q2_68133}; invoke(t150656, NM(267), SITE(101580), t150657, uint32_t(1)); }); }), get(get(K_68132, NM(171), SITE(101581)), NM(78), SITE(101582)), Value(0.14)}; invoke(t150654, NM(234), SITE(101583), t150655, uint32_t(3)); }); })}; invoke(t150652, NM(233), SITE(101584), t150653, uint32_t(1)); }); });
}
// sunSide2 72891
Value w11149(const Call& c) { (void)c;     Value K_68210 = c[0]; 
return Value(((std::sin(({ Value t150809 = get(get(get(K_68210, NM(321), SITE(101689)), NM(262), SITE(101690)), NM(327), SITE(101691)); (num(t150809) - (num(({ const Value t150807 = get(K_68210, NM(119), SITE(101692)); ({ const Value t150808[] = {get(K_68210, NM(77), SITE(101693))}; invoke(t150807, NM(411), SITE(101694), t150808, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// at14 76612
Value f11377(double a2_69972, Value z_69973, Value K_69946, Value X_69954, Value H6_69957) { 
return listed({({ const Value t155799 = K_69946; ({ const Value t155800[] = {add(X_69954, Value(a2_69972)), z_69973}; invoke(t155799, NM(296), SITE(104833), t155800, uint32_t(2)); }); }), add(({ const Value t155801 = K_69946; ({ const Value t155802[] = {H6_69957, z_69973}; invoke(t155801, NM(297), SITE(104834), t155802, uint32_t(2)); }); }), Value(1.0))});
}
// cabbages 76856
Value w11395(const Call& c) { Globals& G = *now_; (void)c;     Value K_70134 = c[0]; Value q2_70135 = c[1]; Value T4_70136 = c[2]; 
Value f3_70137 = get(T4_70136, NM(161), SITE(105102)); const Value t156257 = K_70134; needObject(t156257); Value c2_70138 = get(t156257, NM(128), SITE(105103));
{ double j_70140 = 5.0;
for (; (j_70140 >= 0.0); (j_70140 = (j_70140 - 1.0))) {
{
Value z_70141 = ({ Value t156259 = get(q2_70135, NM(108), SITE(105104)); add(t156259, Value((j_70140 * 1.5))); }); const Value t156261 = listOf(({ const Value t156260[] = {K_70134, get(q2_70135, NM(77), SITE(105105)), z_70141}; call(G.foot4_2280, undefined, t156260, uint32_t(3)); })); Value x_70142 = element(t156261, 0.0); Value y_70143 = element(t156261, 1.0); Value m3_70144 = element(t156261, 2.0); bool on13_70145 = (Jmod(j_70140, 3.0) == 2.0); double w_70146 = (9.0 - (0.3 * j_70140));
(void)({ const Value t156263 = ({ const Value t156262[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_70137, undefined, t156262, uint32_t(1)); }); set(c2_70138, NM(25), t156263, SITE(105106)); t156263; });
(void)({ const Value t156264 = c2_70138; ({ const Value t156265[] = {Value((num(x_70142) - (w_70146 * num(m3_70144)))), Value((num(y_70143) - (0.16 * num(m3_70144)))), Value(((w_70146 * 2.0) * num(m3_70144))), Value(((0.3 * num(m3_70144)) + 1.0))}; invoke(t156264, NM(44), SITE(105107), t156265, uint32_t(4)); }); });
(void)({ const Value t156266 = c2_70138; invoke(t156266, NM(159), SITE(105108), nullptr, uint32_t(0)); });
{ double e_70147 = 0.0;
for (; (e_70147 < 26.0); (e_70147 = (e_70147 + 1.0))) {
{
Value px3_70148 = add(x_70142, Value(((((-w_70146) + 0.4) + ((e_70147 * ((2.0 * w_70146) - 0.8)) / 25.0)) * num(m3_70144))));
if (on13_70145) {
{
(void)({ const Value t156268 = c2_70138; ({ const Value t156269[] = {px3_70148, y_70143}; invoke(t156268, NM(166), SITE(105109), t156269, uint32_t(2)); }); });
(void)({ const Value t156270 = c2_70138; ({ const Value t156271[] = {Value((num(px3_70148) - (0.1 * num(m3_70144)))), Value((num(y_70143) - (0.5 * num(m3_70144))))}; invoke(t156270, NM(165), SITE(105110), t156271, uint32_t(2)); }); });
(void)({ const Value t156272 = c2_70138; ({ const Value t156273[] = {px3_70148, y_70143}; invoke(t156272, NM(166), SITE(105111), t156273, uint32_t(2)); }); });
(void)({ const Value t156274 = c2_70138; ({ const Value t156275[] = {add(px3_70148, Value((0.12 * num(m3_70144)))), Value((num(y_70143) - (0.46 * num(m3_70144))))}; invoke(t156274, NM(165), SITE(105112), t156275, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t156276 = c2_70138; ({ const Value t156277[] = {add(px3_70148, Value((0.26 * num(m3_70144)))), Value((num(y_70143) - (0.16 * num(m3_70144))))}; invoke(t156276, NM(166), SITE(105113), t156277, uint32_t(2)); }); });
(void)({ const Value t156278 = c2_70138; ({ const Value t156279[] = {px3_70148, Value((num(y_70143) - (0.16 * num(m3_70144)))), Value((0.26 * num(m3_70144))), Value((0.18 * num(m3_70144))), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t156278, NM(160), SITE(105114), t156279, uint32_t(7)); }); });
}
}
}
} }
if (on13_70145) {
{
(void)({ const Value t156281 = ({ const Value t156280[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_70137, undefined, t156280, uint32_t(1)); }); set(c2_70138, NM(158), t156281, SITE(105115)); t156281; });
(void)({ const double t156282 = Jmax(1.0, (0.07 * num(m3_70144))); set(c2_70138, NM(162), Value(t156282), SITE(105116)); t156282; });
(void)({ const Value t156283 = c2_70138; invoke(t156283, NM(163), SITE(105117), nullptr, uint32_t(0)); });
(void)({ const double t156284 = 0.9; set(c2_70138, NM(162), Value(t156284), SITE(105118)); t156284; });
}
} else {
{
(void)({ const Value t156286 = ({ const Value t156285[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70137, undefined, t156285, uint32_t(1)); }); set(c2_70138, NM(25), t156286, SITE(105119)); t156286; });
(void)({ const Value t156287 = c2_70138; invoke(t156287, NM(161), SITE(105120), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_70149 = 0.0;
for (; (e_70149 < 2.0); (e_70149 = (e_70149 + 1.0))) {
(void)({ const Value t156289[] = {K_70134, Value(({ double t156290 = (num(get(q2_70135, NM(77), SITE(105121))) - 4.0); (t156290 + (e_70149 * 7.0)); })), Value((num(get(q2_70135, NM(108), SITE(105122))) - 0.4)), ({ Value t156291 = get(q2_70135, NM(110), SITE(105123)); add(t156291, Value(e_70149)); }), made(SHAPE(4), {TX(625), Value((truthy(e_70149) ? (-1.0) : 1.0))})}; call(G.farmer_2282, undefined, t156289, uint32_t(5)); });
} }
Value P14_70139 = ({ const Value t156292[] = {K_70134, ({ Value t156293 = get(T4_70136, NM(7), SITE(105124)); add(t156293, Value((1.2 * num(get(T4_70136, NM(235), SITE(105125)))))); }), get(T4_70136, NM(8), SITE(105126)), get(T4_70136, NM(235), SITE(105127)), get(T4_70136, NM(239), SITE(105128))}; call(G.pen5_2238, undefined, t156292, uint32_t(5)); });
(void)({ const Value t156294 = P14_70139; ({ const Value t156295[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t156296[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_70137, undefined, t156296, uint32_t(1)); })}; invoke(t156294, NM(481), SITE(105129), t156295, uint32_t(2)); }); });
(void)({ const Value t156297 = P14_70139; ({ const Value t156298[] = {({ const Value t156299[] = {get(q2_70135, NM(110), SITE(105130)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t156299, uint32_t(7)); }), ({ const Value t156300[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70137, undefined, t156300, uint32_t(1)); })}; invoke(t156297, NM(245), SITE(105131), t156298, uint32_t(2)); }); });
return undefined;
}
// function 78106
Value w11484(const Call& c) { (void)c;   const Value r_70782 = c.fn->held_()[0]; Box* e_70785 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_70787 = c[0]; 
return ({ const Value t158060[] = {add(a2_70787, Value((num(e_70785->v) * 7.0)))}; call(r_70782, undefined, t158060, uint32_t(1)); });
}
// function 78158
Value w11490(const Call& c) { (void)c;   const Value K_70817 = c.fn->held_()[0]; const Value i_70818 = c.fn->held_()[1];   
(void)({ const Value t158180 = K_70817; ({ const Value t158181[] = {Value((num(get(i_70818, NM(77), SITE(106225))) - 3.0)), Value((num(get(i_70818, NM(108), SITE(106226))) - 1.2)), ({ Obj* t158182 = object(3); copyInto(t158182, ({ const Value t158183 = K_70817; ({ const Value t158184[] = {get(i_70818, NM(106), SITE(106227))}; invoke(t158183, NM(353), SITE(106228), t158184, uint32_t(1)); }); })); t158182->put(NM(113), TX(625)); t158182->put(NM(114), Value(1.0)); Value{t158182}; })}; invoke(t158180, NM(125), SITE(106229), t158181, uint32_t(3)); }); });
(void)({ const Value t158185 = K_70817; ({ const Value t158186[] = {add(get(i_70818, NM(77), SITE(106230)), Value(4.6)), Value((num(get(i_70818, NM(108), SITE(106231))) - 1.2)), ({ Obj* t158187 = object(3); copyInto(t158187, ({ const Value t158188 = K_70817; ({ const Value t158189[] = {add(get(i_70818, NM(106), SITE(106232)), Value(1.0))}; invoke(t158188, NM(353), SITE(106233), t158189, uint32_t(1)); }); })); t158187->put(NM(113), TX(625)); t158187->put(NM(114), Value((-1.0))); Value{t158187}; })}; invoke(t158185, NM(125), SITE(106234), t158186, uint32_t(3)); }); });
(void)({ const Value t158190 = K_70817; ({ const Value t158191[] = {add(get(i_70818, NM(77), SITE(106235)), Value(13.6)), Value((num(get(i_70818, NM(108), SITE(106236))) - 1.0)), ({ Obj* t158192 = object(4); copyInto(t158192, ({ const Value t158193 = K_70817; ({ const Value t158194[] = {add(get(i_70818, NM(106), SITE(106237)), Value(2.0))}; invoke(t158193, NM(353), SITE(106238), t158194, uint32_t(1)); }); })); t158192->put(NM(113), TX(866)); t158192->put(NM(538), TX(1976)); t158192->put(NM(114), Value((-1.0))); Value{t158192}; })}; invoke(t158190, NM(125), SITE(106239), t158191, uint32_t(3)); }); });
return undefined;
}
// backhouse 78622
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_71159 = c[0]; Value P14_71160 = c[1]; Value mat5_71161 = c[2]; Value look7_71162 = c[3]; Value i_71163 = c[4]; Value r_71164 = c[5]; 
if (equal(look7_71162, TX(1982))) {
{
(void)({ Value t159182 = ({ const Value t159173[] = {K_71159, ({ const Value t159174 = P14_71160; ({ const Value t159175[] = {Value(4.0)}; invoke(t159174, NM(83), SITE(106881), t159175, uint32_t(1)); }); }), ({ const Value t159176 = P14_71160; ({ const Value t159177[] = {Value(0.0)}; invoke(t159176, NM(241), SITE(106882), t159177, uint32_t(1)); }); }), get(P14_71160, NM(235), SITE(106883)), get(P14_71160, NM(239), SITE(106884))}; call(G.pen5_2238, undefined, t159173, uint32_t(5)); }); double t159183 = (6.0 + (4.0 * num(({ const Value t159178[] = {Value(5.0)}; call(r_71164, undefined, t159178, uint32_t(1)); })))); double t159184 = (3.0 + (2.4 * num(({ const Value t159179[] = {Value(6.0)}; call(r_71164, undefined, t159179, uint32_t(1)); })))); Value t159185 = ({ Value t159181 = G.MUD_2364; element(t159181, double(i32((num(({ const Value t159180[] = {Value(20.0)}; call(r_71164, undefined, t159180, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2853(K_71159, t159182, mat5_71161, r_71164, Value(t159183), Value(t159184), t159185, less(get(P14_71160, NM(235), SITE(106885)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t159186[] = {K_71159, P14_71160, mat5_71161, i_71163, made(SHAPE(1799), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t159187[] = {Value(5.0)}; call(r_71164, undefined, t159187, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t159188[] = {Value(6.0)}; call(r_71164, undefined, t159188, uint32_t(1)); }))))), get(get(K_71159, NM(171), SITE(106886)), NM(203), SITE(106887)), Value(false)})}; call(G.tinhouse_6236, undefined, t159186, uint32_t(5)); });
return undefined;
}
// scarp 78680
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value X_71243 = c[0]; Value z_71244 = c[1]; Value base10_71245 = c[2]; Value k_71246 = c[3]; Value sd_71247 = c[4]; 
Value n3_71248 = ({ const Value t159278[] = {sd_71247, k_71246, X_71243, z_71244}; call(G.roll2_2390, undefined, t159278, uint32_t(4)); }); Value side7_71249 = ({ const Value t159279[] = {Value((num(({ const Value t159280[] = {sd_71247, Value(610.0), Value((num(X_71243) / 2300.0))}; call(G.noise_225, undefined, t159280, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t159279, uint32_t(3)); }); double off3_71250 = Jmax(0.0, (num(z_71244) - 45.0)); Value near13_71251 = ({ Value t159281 = add(base10_71245, Value((Jmin(off3_71250, 620.0) * (less(side7_71249, Value(0.0), 1) ? (0.3 * num(side7_71249)) : (0.42 * num(side7_71249)))))); add(t159281, Value(((off3_71250 * 0.06) * num(n3_71248)))); });
if (less(z_71244, Value(700.0), 0)) {
return near13_71251;
}
double r_71252 = (1.0 - std::fabs(num(({ const Value t159282[] = {sd_71247, k_71246, Value((num(X_71243) / ((num(z_71244) * 0.3) + 1500.0)))}; call(G.noise_225, undefined, t159282, uint32_t(3)); })))); double r22_71253 = (1.0 - std::fabs(num(({ const Value t159283[] = {sd_71247, add(k_71246, Value(40.0)), Value((num(X_71243) / ((num(z_71244) * 0.1) + 420.0)))}; call(G.noise_225, undefined, t159283, uint32_t(3)); })))); Value wall4_71254 = ({ const Value t159284[] = {sd_71247, add(k_71246, Value(300.0)), Value((num(X_71243) / ((num(z_71244) * 0.2) + 700.0)))}; call(G.noise_225, undefined, t159284, uint32_t(3)); }); Value top2_71255 = ({ const Value t159285[] = {Value(((760.0 + ((260.0 * r_71252) * r_71252)) + (90.0 * num(n3_71248)))), Value((((1500.0 + ((560.0 * r_71252) * r_71252)) + ((190.0 * r22_71253) * r22_71253)) + (210.0 * num(({ const Value t159286[] = {wall4_71254, Value(0.05), Value(0.13)}; call(G.ease_223, undefined, t159286, uint32_t(3)); }))))), ({ const Value t159287[] = {({ const Value t159288[] = {Value((num(({ const Value t159289[] = {sd_71247, Value(610.0), Value((num(X_71243) / (1900.0 + (num(z_71244) * 0.6))))}; call(G.noise_225, undefined, t159289, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t159288, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_223, undefined, t159287, uint32_t(3)); })}; call(G.mix3_221, undefined, t159285, uint32_t(3)); });
return ({ const Value t159290[] = {near13_71251, top2_71255, ({ const Value t159291[] = {Value(std::log(num(z_71244))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_223, undefined, t159291, uint32_t(3)); })}; call(G.mix3_221, undefined, t159290, uint32_t(3)); });
}
// clothes 80098
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71404 = c[0]; 
const Value t159610 = S37_71404; needObject(t159610); Value P14_71405 = get(t159610, NM(630), SITE(107077));
(void)({ const Value t159611 = P14_71405; ({ const Value t159612[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t159613 = S37_71404; ({ const Value t159614[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t159613, NM(240), SITE(107078), t159614, uint32_t(1)); }); }), get(S37_71404, NM(811), SITE(107079))}; invoke(t159611, NM(246), SITE(107080), t159612, uint32_t(3)); }); });
(void)({ const Value t159615 = S37_71404; ({ const Value t159616[] = {Value(function(w11634, "", 0, {S37_71404}, 2))}; invoke(t159615, NM(1032), SITE(107081), t159616, uint32_t(1)); }); });
(void)({ const Value t159617[] = {S37_71404, Value(2.6)}; call(G.seller2_2415, undefined, t159617, uint32_t(2)); });
(void)({ const Value t159618[] = {S37_71404, listed({Value((-0.8))})}; call(G.buyers2_2416, undefined, t159618, uint32_t(2)); });
(void)({ const Value t159619 = S37_71404; ({ const Value t159620[] = {Value(0.0), Value(2.25)}; invoke(t159619, NM(1545), SITE(107082), t159620, uint32_t(2)); }); });
return undefined;
}
// function 80348
Value w11670(const Call& c) { (void)c;     Value __71545 = c[0]; Value e_71546 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_71546) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_71546) * 2.0))), Value(2.2)})});
}
// beach2 80471
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value X_71654 = c[0]; Value z_71655 = c[1]; Value base10_71656 = c[2]; Value k_71657 = c[3]; Value sd_71658 = c[4]; 
Value shore5_71659 = ({ const Value t160191[] = {sd_71658, X_71654}; call(G.SHORE_2243, undefined, t160191, uint32_t(2)); }); Value n3_71660 = ({ const Value t160192[] = {sd_71658, k_71657, X_71654, Value(((num(z_71655) * 0.42) + 230.0)), Value(((num(z_71655) * 0.15) + 70.0)), Value(((num(z_71655) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160192, uint32_t(6)); });
if (less(z_71655, shore5_71659, 0)) {
return ({ Value t160197 = ({ const Value t160193[] = {Value((num(base10_71656) - 0.6)), ({ const Value t160194[] = {Value(Jmax(2.2, (num(base10_71656) - 3.4))), Value(0.9), ({ const Value t160195[] = {z_71655, Value(58.0), shore5_71659}; call(G.ease_223, undefined, t160195, uint32_t(3)); })}; call(G.mix3_221, undefined, t160194, uint32_t(3)); }), ({ const Value t160196[] = {z_71655, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t160196, uint32_t(3)); })}; call(G.mix3_221, undefined, t160193, uint32_t(3)); }); add(t160197, Value((0.2 * num(n3_71660)))); });
}
double cape2_71661 = (less(z_71655, Value(700.0), 1) ? (num(({ const Value t160198[] = {sd_71658, add(k_71657, Value(200.0)), Value((num(X_71654) / ((num(z_71655) * 0.5) + 700.0)))}; call(G.noise_225, undefined, t160198, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_71661 > 0.0) ? Value(({ double t160199 = ((1.0 - std::exp(((-cape2_71661) * 3.0))) * (90.0 + (num(z_71655) * 0.03))); (t160199 * (0.7 + (0.5 * num(n3_71660)))); })) : ({ const Value t160200[] = {Value(8.0), z_71655}; call(G.deep2_2451, undefined, t160200, uint32_t(2)); }));
}
// species 80798
Value w11708(const Call& c) { (void)c;     Value r_71682 = c[0]; 
return (less(r_71682, Value(0.74), 0) ? listed({TX(7509), Value(7.0), Value(14.0)}) : (less(r_71682, Value(0.86), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8146), Value(5.0), Value(9.0)})));
}
// condos 82140
Value w11790(const Call& c) { Globals& G = *now_; (void)c;     Value K_72103 = c[0]; Value i_72104 = c[1]; Value T4_72105 = c[2]; 
const Value t161148 = T4_72105; needObject(t161148); Value r_72106 = get(t161148, NM(126), SITE(107944)); const Value t161149 = K_72103; needObject(t161149); Value c2_72107 = get(t161149, NM(128), SITE(107945)); Value css12_72108 = get(t161149, NM(233), SITE(107946)); Value L3_72109 = get(t161149, NM(171), SITE(107947)); Value m3_72110 = get(T4_72105, NM(235), SITE(107948)); Value P14_72111 = ({ const Value t161150[] = {K_72103, i_72104, T4_72105}; call(G.begin_2476, undefined, t161150, uint32_t(3)); }); Value l_72112 = Value(array());
{ double e_72113 = 0.0;
for (; (e_72113 < 11.0); (e_72113 = (e_72113 + 1.0))) {
{
double h4_72114 = ({ double t161153 = (26.0 + (92.0 * Jpow(num(({ const Value t161152[] = {get(i_72104, NM(106), SITE(107949)), Value(e_72113), Value(1.0)}; call(G.hash_224, undefined, t161152, uint32_t(3)); })), 1.4))); (t161153 * (1.0 - (0.05 * std::fabs((e_72113 - 5.0))))); }); double w_72115 = (14.0 + (12.0 * num(({ const Value t161154[] = {get(i_72104, NM(106), SITE(107950)), Value(e_72113), Value(2.0)}; call(G.hash_224, undefined, t161154, uint32_t(3)); })))); double x_72116 = ({ double t161156 = ((e_72113 - 5.5) * 21.0); (t161156 + (9.0 * num(({ const Value t161155[] = {get(i_72104, NM(106), SITE(107951)), Value(e_72113), Value(3.0)}; call(G.hash_224, undefined, t161155, uint32_t(3)); })))); });
(void)({ const Value t161157 = l_72112; ({ const Value t161158[] = {listed({({ const Value t161159[] = {get(i_72104, NM(106), SITE(107952)), Value(e_72113), Value(4.0)}; call(G.hash_224, undefined, t161159, uint32_t(3)); }), Value(x_72116), Value(w_72115), Value(h4_72114), Value(e_72113)})}; invoke(t161157, NM(2), SITE(107953), t161158, uint32_t(1)); }); });
}
} }
(void)({ const Value t161160 = l_72112; ({ const Value t161161[] = {Value(function(w11791, "", 2, {}, 2))}; invoke(t161160, NM(67), SITE(107954), t161161, uint32_t(1)); }); });
for (Walk t161162(l_72112); t161162.next();) { const Value t161163 = listOf(t161162.now()); Value k_72119 = element(t161163, 0.0); Value x_72120 = element(t161163, 1.0); Value w_72121 = element(t161163, 2.0); Value h4_72122 = element(t161163, 3.0); Value e_72123 = element(t161163, 4.0);
{
bool glass3_72124 = less(k_72119, Value(0.4), 0); Value q2_72125 = ({ const Value t161164 = T4_72105; ({ const Value t161165[] = {(glass3_72124 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t161166 = G.PASTEL_2469; element(t161166, Jmod(num(e_72123), 8.0)); }))}; invoke(t161164, NM(240), SITE(107955), t161165, uint32_t(1)); }); });
(void)({ const Value t161167 = P14_72111; ({ const Value t161168[] = {x_72120, Value((-2.0)), w_72121, add(h4_72122, Value(2.0)), q2_72125}; invoke(t161167, NM(82), SITE(107956), t161168, uint32_t(5)); }); });
if (less(k_72119, Value(0.7), 1)) {
(void)({ const Value t161169 = P14_72111; ({ const Value t161170[] = {add(x_72120, Value((num(w_72121) * 0.25))), h4_72122, Value((num(w_72121) * 0.5)), Value(5.0), q2_72125}; invoke(t161169, NM(82), SITE(107957), t161170, uint32_t(5)); }); });
} else {
if (less(k_72119, Value(0.5), 1)) {
(void)({ const Value t161171 = P14_72111; ({ const Value t161172[] = {listed({listed({x_72120, h4_72122}), listed({add(x_72120, Value((num(w_72121) * 0.5))), add(h4_72122, Value(9.0))}), listed({add(x_72120, w_72121), h4_72122})}), q2_72125}; invoke(t161171, NM(245), SITE(107958), t161172, uint32_t(2)); }); });
}
}
if (less(m3_72110, Value(0.5), 1)) {
(void)({ const Value t161173 = P14_72111; ({ const Value t161174[] = {({ const Value t161175 = global(NM(154), SITE(107959)); ({ const Value t161176[] = {made(SHAPE(11), {Value(Jmin(12.0, double(i32((num(h4_72122) / 6.0)) | i32(0.0))))}), Value(function(w11792, "", 2, {x_72120, w_72121}, 2))}; invoke(t161175, NM(100), SITE(107960), t161176, uint32_t(2)); }); }), ({ const Value t161177[] = {get(K_72103, NM(48), SITE(107961)), Value(0.28)}; call(css12_72108, undefined, t161177, uint32_t(2)); }), Value(0.7)}; invoke(t161173, NM(246), SITE(107962), t161174, uint32_t(3)); }); });
}
if (less(get(L3_72109, NM(203), SITE(107963)), Value(0.01), 1)) {
{
double n3_72128 = Jmin(46.0, double(i32(((num(h4_72122) * num(w_72121)) / 26.0)) | i32(0.0)));
{ double v_72129 = 0.0;
for (; (v_72129 < n3_72128); (v_72129 = (v_72129 + 1.0))) {
{
Value on13_72130 = ({ const Value t161179 = L3_72109; ({ const Value t161180[] = {({ const Value t161181[] = {e_72123, Value(v_72129), Value(1.0)}; call(G.hash_224, undefined, t161181, uint32_t(3)); }), ({ const Value t161182[] = {e_72123, Value(v_72129), Value(2.0)}; call(G.hash_224, undefined, t161182, uint32_t(3)); })}; invoke(t161179, NM(269), SITE(107964), t161180, uint32_t(2)); }); });
if (less(on13_72130, Value(0.03), 0)) {
continue;
}
(void)({ const Value t161185 = ({ const Value t161183[] = {(less(({ const Value t161184[] = {e_72123, Value(v_72129), Value(5.0)}; call(G.hash_224, undefined, t161184, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM15_2466), Value((0.85 * num(on13_72130)))}; call(css12_72108, undefined, t161183, uint32_t(2)); }); set(c2_72107, NM(25), t161185, SITE(107965)); t161185; });
(void)({ const Value t161186 = c2_72107; ({ const Value t161187[] = {({ const Value t161188 = P14_72111; ({ const Value t161189[] = {({ Value t161192 = add(x_72120, Value(1.5)); add(t161192, Value(({ double t161191 = (num(w_72121) - 3.0); (t161191 * num(({ const Value t161190[] = {e_72123, Value(v_72129), Value(3.0)}; call(G.hash_224, undefined, t161190, uint32_t(3)); }))); }))); })}; invoke(t161188, NM(83), SITE(107966), t161189, uint32_t(1)); }); }), ({ const Value t161193 = P14_72111; ({ const Value t161194[] = {Value((4.0 + ({ double t161196 = (num(h4_72122) - 6.0); (t161196 * num(({ const Value t161195[] = {e_72123, Value(v_72129), Value(4.0)}; call(G.hash_224, undefined, t161195, uint32_t(3)); }))); })))}; invoke(t161193, NM(241), SITE(107967), t161194, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t161186, NM(44), SITE(107968), t161187, uint32_t(4)); }); });
}
} }
if (less(k_72119, Value(0.5), 1)) {
(void)({ const Value t161197[] = {K_72103, P14_72111, listed({listed({listed({x_72120, h4_72122}), listed({add(x_72120, w_72121), h4_72122})})}), ({ Value t161199 = G.NEON3_2233; element(t161199, ({ Value t161198 = G.TUBES_2471; element(t161198, Jmod(num(e_72123), 7.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t161197, uint32_t(5)); });
}
}
}
}
}
(void)({ r_72106; undefined; });
return undefined;
}
// dolphins 82881
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value K_72605 = c[0]; Value q2_72606 = c[1]; Value T4_72607 = c[2]; 
{ double j_72608 = 0.0;
for (; (j_72608 < 4.0); (j_72608 = (j_72608 + 1.0))) {
{
Value t0_72609 = ({ Value t162929 = ({ double t162928 = (num(get(K_72605, NM(123), SITE(108972))) * 0.3); add(Value(t162928), ({ const Value t162926 = T4_72607; ({ const Value t162927[] = {Value(j_72608)}; invoke(t162926, NM(126), SITE(108973), t162927, uint32_t(1)); }); })); }); add(t162929, Value((j_72608 * 0.11))); }); double t_72610 = Jmod(num(t0_72609), 1.0); Value X_72611 = ({ Value t162932 = ({ Value t162931 = get(q2_72606, NM(77), SITE(108974)); add(t162931, element(({ const Value t162930[] = {Value((std::floor(num(t0_72609)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2509, undefined, t162930, uint32_t(3)); }), 0.0)); }); add(t162932, Value((j_72608 * 4.0))); }); Value z_72612 = ({ Value t162933 = get(q2_72606, NM(108), SITE(108975)); add(t162933, Value((j_72608 * 3.0))); }); double m3_72613 = ({ Value t162934 = get(K_72605, NM(181), SITE(108976)); (num(t162934) / num(add(z_72612, get(K_72605, NM(285), SITE(108977))))); }); double u_72614 = (t_72610 / 0.34);
if ((u_72614 > 1.0)) {
{
continue;
}
}
double h4_72615 = ((std::sin((M_PI * u_72614)) * 1.5) - 0.4); double a2_72616 = (std::cos((M_PI * u_72614)) * 0.7); const Value t162935 = K_72605; needObject(t162935); Value c2_72617 = get(t162935, NM(128), SITE(108978));
Value x_72618 = ({ const Value t162936 = K_72605; ({ const Value t162937[] = {add(X_72611, Value((u_72614 * 4.0))), z_72612}; invoke(t162936, NM(296), SITE(108979), t162937, uint32_t(2)); }); }); Value y02_72619 = ({ const Value t162938 = K_72605; ({ const Value t162939[] = {Value(0.0), z_72612}; invoke(t162938, NM(297), SITE(108980), t162939, uint32_t(2)); }); });
(void)({ const Value t162940 = c2_72617; invoke(t162940, NM(31), SITE(108981), nullptr, uint32_t(0)); });
(void)({ const Value t162941 = c2_72617; invoke(t162941, NM(159), SITE(108982), nullptr, uint32_t(0)); });
(void)({ const Value t162942 = c2_72617; ({ const Value t162943[] = {Value((num(x_72618) - (5.0 * m3_72613))), Value((num(y02_72619) - (5.0 * m3_72613))), Value((10.0 * m3_72613)), Value((5.0 * m3_72613))}; invoke(t162942, NM(214), SITE(108983), t162943, uint32_t(4)); }); });
(void)({ const Value t162944 = c2_72617; invoke(t162944, NM(290), SITE(108984), nullptr, uint32_t(0)); });
(void)({ const Value t162945 = c2_72617; ({ const Value t162946[] = {x_72618, Value((num(y02_72619) - (h4_72615 * m3_72613)))}; invoke(t162945, NM(180), SITE(108985), t162946, uint32_t(2)); }); });
(void)({ const Value t162947 = c2_72617; ({ const Value t162948[] = {Value((-a2_72616))}; invoke(t162947, NM(553), SITE(108986), t162948, uint32_t(1)); }); });
Value P14_72620 = ({ const Value t162949[] = {K_72605, Value(0.0), Value(0.0), Value((m3_72613 * 1.15)), get(T4_72607, NM(239), SITE(108987))}; call(G.pen5_2238, undefined, t162949, uint32_t(5)); });
(void)({ const double t162950 = 0.8; set(c2_72617, NM(162), Value(t162950), SITE(108988)); t162950; });
(void)({ const Value t162951 = P14_72620; ({ const Value t162952[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t162953 = T4_72607; ({ const Value t162954[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t162953, NM(161), SITE(108989), t162954, uint32_t(1)); }); })}; invoke(t162951, NM(481), SITE(108990), t162952, uint32_t(2)); }); });
(void)({ const Value t162955 = c2_72617; invoke(t162955, NM(38), SITE(108991), nullptr, uint32_t(0)); });
(void)({ Value t162959 = get(K_72605, NM(128), SITE(108995)); ({ const Value t162958 = ({ const Value t162956 = K_72605; ({ const Value t162957[] = {G.WHITE15_2465, Value(((0.5 * num(get(get(K_72605, NM(171), SITE(108992)), NM(263), SITE(108993)))) * (1.0 - (std::fabs((u_72614 - 0.5)) * 1.4))))}; invoke(t162956, NM(233), SITE(108994), t162957, uint32_t(2)); }); }); set(t162959, NM(25), t162958, SITE(108996)); t162958; }); });
(void)({ const Value t162960 = get(K_72605, NM(128), SITE(108997)); ({ const Value t162961[] = {Value((num(x_72618) - (1.2 * m3_72613))), Value((num(y02_72619) - 1.0)), Value((2.4 * m3_72613)), Value(1.4)}; invoke(t162960, NM(44), SITE(108998), t162961, uint32_t(4)); }); });
}
} }
return undefined;
}
// w 85024
Value f12010(double y_73656, double H6_73654) { Globals& G = *now_; 
return ({ const Value t165978[] = {Value(4.4), Value(1.7), Value((y_73656 / H6_73654))}; call(G.mix3_221, undefined, t165978, uint32_t(3)); });
}
// B6 85846
Value w12102(const Call& c) { (void)c;     Value w_74255 = c[0]; Value d_74256 = c[1]; Value h4_74257 = c[2]; Value m3_74258 = restArgs(c, 3); 
return made(SHAPE(1781), {listed({w_74255, d_74256, h4_74257}), m3_74258});
}
// function 86458
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value e_74439 = c[0]; 
return ({ const Value t168224 = ({ const Value t168223[] = {e_74439}; call(G.fair3_2617, undefined, t168223, uint32_t(1)); }); !truthy(t168224) ? t168224 : Value((less(get(e_74439, NM(333), SITE(112035)), Value(290.0), 1) || less(get(e_74439, NM(333), SITE(112036)), Value(150.0), 0))); });
}
// function 86615
Value w12170(const Call& c) { (void)c;     Value e_74448 = c[0]; 
return Value(less(get(get(e_74448, NM(120), SITE(112045)), NM(103), SITE(112046)), Value(0.3), 0));
}
// garden 88077
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75017 = c[0]; Value w_75018 = c[1]; Value h4_75019 = c[2]; Value sd_75020 = c[3]; 
double W8_75022 = (7.6 + (num(f12310(Value(1.0), sd_75020)) * 1.6)); double x_75023 = ((-6.6) + (num(f12310(Value(2.0), sd_75020)) * 1.2)); double H6_75024 = (less(h4_75019, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_75025 = ({ Value t169172 = G.PLASTER2_2710; element(t169172, std::floor((6.0 * num(f12310(Value(3.0), sd_75020))))); }); Value roof4_75026 = (less(f12310(Value(4.0), sd_75020), Value(0.4), 0) ? null : ({ Value t169173 = G.ROOFS4_2711; element(t169173, std::floor((4.0 * num(f12310(Value(5.0), sd_75020))))); }));
(void)({ const Value t169174 = B12_75017; ({ const Value t169175[] = {Value(x_75023), Value(0.0), Value(W8_75022), Value(H6_75024), wall4_75025}; invoke(t169174, NM(82), SITE(112607), t169175, uint32_t(5)); }); });
(void)({ const Value t169176[] = {B12_75017, Value((x_75023 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM18_2680, Value(less(f12310(Value(6.0), sd_75020), Value(0.8), 0))}; call(G.win2_2707, undefined, t169176, uint32_t(7)); });
(void)({ const Value t169177[] = {B12_75017, Value((x_75023 + 3.0)), Value(1.0), Value(2.1), ({ Value t169178 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t169178, std::floor((3.0 * num(f12310(Value(7.0), sd_75020))))); })}; call(G.door2_2708, undefined, t169177, uint32_t(5)); });
(void)({ const Value t169179[] = {B12_75017, Value((x_75023 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM18_2680, Value(less(f12310(Value(8.0), sd_75020), Value(0.7), 0))}; call(G.win2_2707, undefined, t169179, uint32_t(7)); });
if ((H6_75024 > 4.0)) {
for (Walk t169180(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t169180.next();) { const Value t169181 = listOf(t169180.now()); Value e_75030 = element(t169181, 0.0); Value k_75031 = element(t169181, 1.0);
(void)({ const Value t169182[] = {B12_75017, add(Value(x_75023), e_75030), Value(3.5), Value(1.3), Value(1.3), G.WARM18_2680, Value(less(f12310(k_75031, sd_75020), Value(0.6), 0))}; call(G.win2_2707, undefined, t169182, uint32_t(7)); });
}
}
if (truthy(roof4_75026)) {
{
(void)({ const Value t169183[] = {B12_75017, listed({listed({Value((x_75023 - 0.5)), Value(H6_75024)}), listed({Value((x_75023 + (W8_75022 * 0.2))), Value((H6_75024 + 2.4))}), listed({Value((x_75023 + (W8_75022 * 0.8))), Value((H6_75024 + 2.4))}), listed({Value(((x_75023 + W8_75022) + 0.5)), Value(H6_75024)})}), roof4_75026}; call(G.tiles2_2709, undefined, t169183, uint32_t(3)); });
(void)({ const Value t169184[] = {B12_75017, Value((x_75023 + (W8_75022 * 0.42))), Value((H6_75024 + 0.5)), Value(1.2), Value(1.1), G.WARM18_2680, Value(less(f12310(Value(12.0), sd_75020), Value(0.5), 0))}; call(G.win2_2707, undefined, t169184, uint32_t(7)); });
}
} else {
{
(void)({ const Value t169185 = B12_75017; ({ const Value t169186[] = {Value((x_75023 - 0.3)), Value(H6_75024), Value((W8_75022 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169185, NM(82), SITE(112608), t169186, uint32_t(5)); }); });
(void)({ const Value t169187 = B12_75017; ({ const Value t169188[] = {Value((x_75023 - 0.2)), Value((H6_75024 + 0.3)), Value((W8_75022 + 0.4)), Value(1.0), sd_75020, Value(1.0)}; invoke(t169187, NM(71), SITE(112609), t169188, uint32_t(6)); }); });
}
}
double gx_75027 = ((x_75023 + W8_75022) + 0.7); double gw_75028 = (6.9 - gx_75027);
if ((gw_75028 > 3.0)) {
{
if (less(f12310(Value(13.0), sd_75020), Value(0.5), 0)) {
{
(void)({ const Value t169189 = B12_75017; ({ const Value t169190[] = {listed({listed({Value(gx_75027), Value(0.0)}), listed({Value(gx_75027), Value(1.7)}), listed({Value((gx_75027 + (gw_75028 / 2.0))), Value(2.6)}), listed({Value((gx_75027 + gw_75028)), Value(1.7)}), listed({Value((gx_75027 + gw_75028)), Value(0.0)})}), ({ const Value t169191 = B12_75017; ({ const Value t169192[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t169191, NM(101), SITE(112610), t169192, uint32_t(3)); }); }), Value(0.7)}; invoke(t169189, NM(245), SITE(112611), t169190, uint32_t(3)); }); });
(void)({ const Value t169193 = B12_75017; ({ const Value t169194[] = {Value((gx_75027 + 0.2)), Value(0.1), Value((gw_75028 - 0.4)), Value(0.9), add(sd_75020, Value(2.0)), Value(1.0)}; invoke(t169193, NM(71), SITE(112612), t169194, uint32_t(6)); }); });
{ double e_75032 = (gx_75027 + 0.9);
for (; (e_75032 < (gx_75027 + gw_75028)); (void)(e_75032 = (e_75032 + 0.9))) {
(void)({ const Value t169196 = B12_75017; ({ const Value t169197[] = {listed({listed({Value(e_75032), Value(0.0)}), listed({Value(e_75032), Value(2.1)})}), G.WHITE17_2700, Value(0.05), Value(0.8)}; invoke(t169196, NM(48), SITE(112613), t169197, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t169198 = B12_75017; ({ const Value t169199[] = {listed({listed({Value((gx_75027 + (gw_75028 / 2.0))), Value(0.0)}), listed({Value((gx_75027 + (gw_75028 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t169198, NM(48), SITE(112614), t169199, uint32_t(3)); }); });
for (Walk t169200(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t169200.next();) { const Value t169201 = listOf(t169200.now()); Value a2_75033 = element(t169201, 0.0); Value b_75034 = element(t169201, 1.0); Value q2_75035 = element(t169201, 2.0);
(void)({ const Value t169202 = B12_75017; ({ const Value t169203[] = {add(Value((gx_75027 + (gw_75028 / 2.0))), a2_75033), b_75034, q2_75035, ({ Value t169204 = G.LEAFS_2686; element(t169204, double(i32(num(add(sd_75020, Value(less(a2_75033, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t169202, NM(231), SITE(112615), t169203, uint32_t(4)); }); });
}
{ double i_75036 = 0.0;
for (; (i_75036 < 12.0); (i_75036 = (i_75036 + 1.0))) {
(void)({ const Value t169206 = B12_75017; ({ const Value t169207[] = {Value(((gx_75027 + (gw_75028 / 2.0)) + (1.5 * ((num(f12310(Value((20.0 + i_75036)), sd_75020)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f12310(Value((40.0 + i_75036)), sd_75020))))), Value(0.13), (less(f12310(Value(14.0), sd_75020), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t169206, NM(231), SITE(112616), t169207, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t169208 = B12_75017; ({ const Value t169209[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_75020, Value(5.0)), Value(1.3)}; invoke(t169208, NM(71), SITE(112617), t169209, uint32_t(6)); }); });
{ double e_75037 = (x_75023 + 2.6);
for (; (e_75037 < (x_75023 + 4.4)); (void)(e_75037 = (e_75037 + 0.26))) {
(void)({ const Value t169211 = B12_75017; ({ const Value t169212[] = {Value(e_75037), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169211, NM(82), SITE(112618), t169212, uint32_t(6)); }); });
} }
return undefined;
}
// PLANTER 89303
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75480 = c[0]; Value w_75481 = c[1]; Value h4_75482 = c[2]; Value sd_75483 = c[3]; 
(void)({ const Value t170258 = B12_75480; ({ const Value t170259[] = {Value(((-num(w_75481)) / 2.0)), Value(0.0), w_75481, Value(0.5), element(G.STONE3_2687, 2.0)}; invoke(t170258, NM(82), SITE(113229), t170259, uint32_t(5)); }); });
(void)({ const Value t170260 = B12_75480; ({ const Value t170261[] = {Value(((-num(w_75481)) / 2.0)), Value(0.5), w_75481, h4_75482, sd_75483, Value(1.1)}; invoke(t170260, NM(71), SITE(113230), t170261, uint32_t(6)); }); });
Value c2_75484 = get(B12_75480, NM(128), SITE(113231));
(void)({ const Value t170262 = c2_75484; invoke(t170262, NM(159), SITE(113232), nullptr, uint32_t(0)); });
{ double i_75485 = 0.0;
for (; ({ double t170264 = i_75485; (t170264 < (num(w_75481) * 4.0)); }); (i_75485 = (i_75485 + 1.0))) {
{
double x_75486 = ({ double t170266 = ((-num(w_75481)) / 2.0); (t170266 + (num(w_75481) * num(({ const Value t170265[] = {sd_75483, Value(i_75485)}; call(G.hash_224, undefined, t170265, uint32_t(2)); })))); }); double y_75487 = (0.6 + (num(h4_75482) * num(({ const Value t170267[] = {sd_75483, Value(i_75485), Value(2.0)}; call(G.hash_224, undefined, t170267, uint32_t(3)); }))));
(void)({ const Value t170268 = c2_75484; ({ const Value t170269[] = {Value((x_75486 + 0.09)), Value(y_75487)}; invoke(t170268, NM(166), SITE(113233), t170269, uint32_t(2)); }); });
(void)({ const Value t170270 = c2_75484; ({ const Value t170271[] = {Value(x_75486), Value(y_75487), Value(0.09), Value(0.0), Value(G.TAU47_2733)}; invoke(t170270, NM(175), SITE(113234), t170271, uint32_t(5)); }); });
}
} }
(void)({ const Value t170275 = ({ const Value t170272 = B12_75480; ({ const Value t170273[] = {({ Value t170274 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t170274, double(i32(num(sd_75483)) & i32(3.0))); })}; invoke(t170272, NM(551), SITE(113235), t170273, uint32_t(1)); }); }); set(c2_75484, NM(25), t170275, SITE(113236)); t170275; });
(void)({ const Value t170276 = c2_75484; invoke(t170276, NM(161), SITE(113237), nullptr, uint32_t(0)); });
return undefined;
}
// function 92297
Value w12561(const Call& c) { (void)c;   const double v_76092 = num(c.fn->held_()[0]);  Value q2_76093 = c[0]; 
return Value((num(q2_76093) * v_76092));
}
// function 92414
Value w12568(const Call& c) { (void)c;   const double y_76149 = num(c.fn->held_()[0]);  Value __76152 = c[0]; Value e_76153 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_76153) * 2.0))), Value((y_76149 + (truthy(double(i32(num(e_76153)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_76153) * 2.0))), Value((y_76149 + (truthy(double(i32(num(e_76153)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// suitrack 93513
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_76645 = c[0]; Value q2_76646 = c[1]; Value T4_76647 = c[2]; 
Value P14_76648 = ({ const Value t173352[] = {K_76645, T4_76647}; call(G.small8_2898, undefined, t173352, uint32_t(2)); }); Value f3_76649 = get(T4_76647, NM(161), SITE(115082));
(void)({ const Value t173353 = P14_76648; ({ const Value t173354[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t173355[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_76649, undefined, t173355, uint32_t(1)); })}; invoke(t173353, NM(82), SITE(115083), t173354, uint32_t(5)); }); });
(void)({ const Value t173356 = P14_76648; ({ const Value t173357[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t173358[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_76649, undefined, t173358, uint32_t(1)); })}; invoke(t173356, NM(82), SITE(115084), t173357, uint32_t(5)); }); });
(void)({ const Value t173359 = P14_76648; ({ const Value t173360[] = {TX(8532), Value(0.0), Value(2.58), Value(0.3), ({ const Value t173361 = K_76645; ({ const Value t173362[] = {G.WHITE22_2887, Value(0.9)}; invoke(t173361, NM(233), SITE(115085), t173362, uint32_t(2)); }); })}; invoke(t173359, NM(37), SITE(115086), t173360, uint32_t(5)); }); });
for (Walk t173363(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t173363.next();) { Value x_76650 = t173363.now();
(void)({ Value t173369 = ({ const Value t173364 = P14_76648; ({ const Value t173365[] = {x_76650}; invoke(t173364, NM(83), SITE(115087), t173365, uint32_t(1)); }); }); Value t173370 = ({ const Value t173366 = P14_76648; ({ const Value t173367[] = {Value(0.25)}; invoke(t173366, NM(241), SITE(115088), t173367, uint32_t(1)); }); }); double t173371 = (num(get(T4_76647, NM(235), SITE(115089))) * 0.95); f3321(K_76645, t173369, t173370, t173371, made(SHAPE(1893), {Value(1.0), Value(({ double t173368 = (num(get(q2_76646, NM(110), SITE(115090))) * 5.0); (t173368 + (num(x_76650) * 10.0)); })), TX(60), Value(true)})); });
}
return undefined;
}
// function 94377
Value w12759(const Call& c) { (void)c;   const Value k_77160 = c.fn->held_()[0]; const Value RG_77151 = c.fn->held_()[1];  Value e_77161 = c[0]; 
return ({ const bool t174259 = equal(element(e_77161, 0.0), k_77160); !t174259 ? Value(t174259) : ({ Value t174257; t174257 = ({ const Value t174258 = element(RG_77151, k_77160); if (t174258.none()) goto L174256; get(t174258, NM(3061), SITE(115472)); }); L174256: t174257; }); });
}
// function 94378
Value w12760(const Call& c) { (void)c;   const Value mid5_77156 = c.fn->held_()[0];  Value a3_77162 = c[0]; Value b_77163 = c[1]; 
return Value(({ double t174260 = std::fabs((num(get(a3_77162, NM(77), SITE(115473))) - num(mid5_77156))); (t174260 - std::fabs((num(get(b_77163, NM(77), SITE(115474))) - num(mid5_77156)))); }));
}
// r 94860
Value f12779(double e_77260, double k_77261, double n3_77262) { Globals& G = *now_; 
return ({ const Value t174433[] = {Value((777.0 + n3_77262)), Value(e_77260), Value(k_77261)}; call(G.hash_224, undefined, t174433, uint32_t(3)); });
}
// cover2 94892
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K_77268 = c[0]; Value kind3_77269 = c[1]; Value x_77270 = c[2]; Value y_77271 = c[3]; Value w_77272 = c[4]; Value h4_77273 = c[5]; Value cw_77274 = c[6]; Value ch2_77275 = c[7]; Value al_77276 = c[8]; Value t174434 = c[9]; if (t174434.undef()) t174434 = Value(0.0); Value seed2_77277 = t174434; 
if (((less(al_77276, Value((0.02 + (0.1 * num(({ const Value t174435[] = {K_77268}; call(G.eve3_2962, undefined, t174435, uint32_t(1)); }))))), 0) || less(w_77272, Value(1.0), 0)) || less(h4_77273, Value(1.0), 0))) {
return undefined;
}
const Value t174436 = K_77268; needObject(t174436); Value c2_77278 = get(t174436, NM(128), SITE(115574)); double want_77279 = (num(cw_77274) * 2.4); double px3_77280 = ((want_77279 > 22.0) ? 28.0 : ((want_77279 > 10.0) ? 14.0 : ((want_77279 > 5.0) ? 7.0 : 4.0))); Value t_77281 = ({ const Value t174437[] = {K_77268, kind3_77269, Value(px3_77280)}; call(G.tex_3027, undefined, t174437, uint32_t(3)); });
if (!truthy(t_77281)) {
return undefined;
}
double sx_77282 = (num(cw_77274) / px3_77280); double sy_77283 = (num(ch2_77275) / px3_77280); double ox_77284 = (num(({ const Value t174438[] = {Value((num(seed2_77277) * 5.0)), Value(16.0)}; call(G.mod2_3016, undefined, t174438, uint32_t(2)); })) * px3_77280); double oy_77285 = (num(({ const Value t174439[] = {Value((num(seed2_77277) * 11.0)), Value(32.0)}; call(G.mod2_3016, undefined, t174439, uint32_t(2)); })) * px3_77280);
(void)({ const Value t174440 = c2_77278; invoke(t174440, NM(31), SITE(115575), nullptr, uint32_t(0)); });
(void)({ const Value t174441 = c2_77278; const Value t174443 = get(t174441, NM(45), SITE(115576)); const double t174444 = (num(t174443) * num(al_77276)); set(t174441, NM(45), Value(t174444), SITE(115577)); t174444; });
(void)({ const Value t174445 = c2_77278; ({ const Value t174446[] = {x_77270, y_77271}; invoke(t174445, NM(180), SITE(115578), t174446, uint32_t(2)); }); });
(void)({ const Value t174447 = c2_77278; ({ const Value t174448[] = {Value(sx_77282), Value(sy_77283)}; invoke(t174447, NM(155), SITE(115579), t174448, uint32_t(2)); }); });
(void)({ const Value t174449 = c2_77278; ({ const Value t174450[] = {Value((-ox_77284)), Value((-oy_77285))}; invoke(t174449, NM(180), SITE(115580), t174450, uint32_t(2)); }); });
(void)({ const Value t174451 = t_77281; set(c2_77278, NM(25), t174451, SITE(115581)); t174451; });
(void)({ const Value t174452 = c2_77278; ({ const Value t174453[] = {Value(ox_77284), Value(oy_77285), Value((num(w_77272) / sx_77282)), Value((num(h4_77273) / sy_77283))}; invoke(t174452, NM(44), SITE(115582), t174453, uint32_t(4)); }); });
(void)({ const Value t174454 = c2_77278; invoke(t174454, NM(38), SITE(115583), nullptr, uint32_t(0)); });
return undefined;
}
// function 96057
Value w12824(const Call& c) { (void)c;   const Value x_77457 = c.fn->held_()[0]; const Value w_77458 = c.fn->held_()[1]; const double W8_77467 = num(c.fn->held_()[2]); const Value b_77459 = c.fn->held_()[3]; const Value h4_77460 = c.fn->held_()[4];  Value __77473 = c[0]; Value e_77474 = c[1]; 
return listed({listed({Value(({ double t174694 = (num(x_77457) - (num(w_77458) / 2.0)); (t174694 + (num(e_77474) * W8_77467)); })), b_77459}), listed({Value(({ double t174695 = (num(x_77457) - (num(w_77458) / 2.0)); (t174695 + (num(e_77474) * W8_77467)); })), add(b_77459, h4_77460)})});
}
// koi 98723
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value K_78786 = c[0]; Value q2_78787 = c[1]; Value T4_78788 = c[2]; 
(void)({ Value t178417 = ({ const Value t178415[] = {K_78786, T4_78788}; call(G.at7_3108, undefined, t178415, uint32_t(2)); }); f3615(K_78786, t178417, 0.0, 8.0, ({ const Value t178416[] = {get(q2_78787, NM(110), SITE(117670)), Value(90.0)}; call(G.mod2_3016, undefined, t178416, uint32_t(2)); })); });
return undefined;
}
// anglers 98851
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value K_78875 = c[0]; Value q2_78876 = c[1]; Value T4_78877 = c[2]; 
if ((less(({ const Value t178711 = get(K_78875, NM(78), SITE(117874)); ({ const Value t178712[] = {add(get(q2_78876, NM(77), SITE(117875)), Value(4.0)), Value(70.0)}; invoke(t178711, NM(53), SITE(117876), t178712, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t178713 = get(K_78875, NM(78), SITE(117877)); ({ const Value t178714[] = {add(get(q2_78876, NM(77), SITE(117878)), Value(4.0)), Value(96.0)}; invoke(t178713, NM(53), SITE(117879), t178714, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_78878 = (1.0 + double(i32((num(({ const Value t178715 = T4_78877; ({ const Value t178716[] = {Value(1.0)}; invoke(t178715, NM(126), SITE(117880), t178716, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_78879 = ({ const Value t178717[] = {K_78875, T4_78877}; call(G.at7_3108, undefined, t178717, uint32_t(2)); });
{ double j_78880 = 0.0;
for (; (j_78880 < n3_78878); (j_78880 = (j_78880 + 1.0))) {
{
(void)({ const Value t178719 = K_78875; ({ const Value t178720[] = {({ Value t178721 = get(q2_78876, NM(77), SITE(117881)); add(t178721, Value((j_78880 * 3.0))); }), get(q2_78876, NM(108), SITE(117882)), ({ Obj* t178722 = object(6); copyInto(t178722, ({ const Value t178723 = K_78875; ({ const Value t178724[] = {({ Value t178725 = get(q2_78876, NM(110), SITE(117883)); add(t178725, Value(j_78880)); })}; invoke(t178723, NM(353), SITE(117884), t178724, uint32_t(1)); }); })); t178722->put(NM(113), TX(866)); t178722->put(NM(538), TX(928)); t178722->put(NM(114), Value(1.0)); t178722->put(NM(143), Value(2.0)); t178722->put(NM(144), TX(8671)); Value{t178722}; })}; invoke(t178719, NM(125), SITE(117885), t178720, uint32_t(3)); }); });
double w_78881 = (0.08 * std::sin(({ double t178726 = (num(get(K_78875, NM(123), SITE(117886))) * 0.9); (t178726 + j_78880); })));
(void)({ const Value t178727 = P14_78879; ({ const Value t178728[] = {listed({listed({Value(((j_78880 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_78880 * 3.0) + 1.6)), Value(2.6), Value(((j_78880 * 3.0) + 3.4)), Value((2.9 + w_78881))})}), null, get(T4_78877, NM(239), SITE(117887))}; invoke(t178727, NM(481), SITE(117888), t178728, uint32_t(3)); }); });
(void)({ const Value t178729 = P14_78879; ({ const Value t178730[] = {listed({listed({listed({Value(((j_78880 * 3.0) + 3.4)), Value((2.9 + w_78881))}), listed({Value(((j_78880 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_78877, NM(239), SITE(117889)), Value(0.5)}; invoke(t178729, NM(246), SITE(117890), t178730, uint32_t(3)); }); });
(void)({ const Value t178731 = P14_78879; ({ const Value t178732[] = {Value(((j_78880 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t178734 = ({ const Value t178733[] = {K_78875}; call(G.near6_2235, undefined, t178733, uint32_t(1)); }); ({ const Value t178735[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t178734, undefined, t178735, uint32_t(1)); }); })}; invoke(t178731, NM(82), SITE(117891), t178732, uint32_t(5)); }); });
}
} }
return undefined;
}
// cherrypicnic 98868
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value K_78886 = c[0]; Value q2_78887 = c[1]; Value T4_78888 = c[2]; 
Value P14_78889 = ({ const Value t178752[] = {K_78886, T4_78888}; call(G.at7_3108, undefined, t178752, uint32_t(2)); }); Value f3_78890 = ({ const Value t178753[] = {K_78886}; call(G.near6_2235, undefined, t178753, uint32_t(1)); });
(void)({ const Value t178754[] = {K_78886, P14_78889, Value((-1.4)), Value(7.0), TX(2313), ({ const Value t178755[] = {get(q2_78887, NM(110), SITE(117904)), Value(6.0)}; call(G.mod2_3016, undefined, t178755, uint32_t(2)); })}; call(G.grow2_3003, undefined, t178754, uint32_t(6)); });
(void)({ const Value t178756[] = {K_78886, P14_78889, Value(4.6), Value(6.0), TX(2313), ({ const Value t178757[] = {add(get(q2_78887, NM(110), SITE(117905)), Value(1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t178757, uint32_t(2)); })}; call(G.grow2_3003, undefined, t178756, uint32_t(6)); });
(void)({ const Value t178758 = P14_78889; ({ const Value t178759[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t178760[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_78890, undefined, t178760, uint32_t(1)); })}; invoke(t178758, NM(245), SITE(117906), t178759, uint32_t(2)); }); });
{ double e_78891 = 0.0;
for (; (e_78891 < 5.0); (e_78891 = (e_78891 + 1.0))) {
(void)({ const Value t178762[] = {K_78886, Value(({ double t178763 = (num(get(q2_78887, NM(77), SITE(117907))) - 2.5); (t178763 + (e_78891 * 1.25)); })), Value((num(get(q2_78887, NM(108), SITE(117908))) - 0.25)), ({ Obj* t178764 = object(3); copyInto(t178764, ({ const Value t178765 = K_78886; ({ const Value t178766[] = {({ Value t178767 = get(q2_78887, NM(110), SITE(117909)); add(t178767, Value((e_78891 * 13.0))); })}; invoke(t178765, NM(353), SITE(117910), t178766, uint32_t(1)); }); })); t178764->put(NM(113), ({ Value t178770 = listed({TX(629), TX(8482), TX(8482), TX(629), TX(8482)}); element(t178770, ({ const Value t178768[] = {({ double t178769 = e_78891; add(Value(t178769), get(q2_78887, NM(110), SITE(117911))); }), Value(5.0)}; call(G.mod2_3016, undefined, t178768, uint32_t(2)); })); })); t178764->put(NM(114), Value((((e_78891 > 2.0) || (e_78891 == 1.0)) ? (-1.0) : 1.0))); Value{t178764}; })}; call(G.onFloor_3107, undefined, t178762, uint32_t(4)); });
} }
(void)({ const Value t178771 = P14_78889; ({ const Value t178772[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t178773[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_78890, undefined, t178773, uint32_t(1)); })}; invoke(t178771, NM(82), SITE(117912), t178772, uint32_t(5)); }); });
(void)({ const Value t178774 = P14_78889; ({ const Value t178775[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t178776[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_78890, undefined, t178776, uint32_t(1)); })}; invoke(t178774, NM(82), SITE(117913), t178775, uint32_t(5)); }); });
return undefined;
}
// function 99755
Value w13122(const Call& c) { (void)c;     Value q2_79373 = c[0]; 
return Value(!equal(element(q2_79373, 0.0), TX(8703)));
}
// noon2 100627
Value w13178(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_79525 = c.fn->held_()[0]; const Value at14_79492 = c.fn->held_()[1]; Box* notes_79500 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_79520 = c.fn->held_()[3]; Box* m3_79497 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_79521 = num(c.fn->held_()[5]); const double TW_79515 = num(c.fn->held_()[6]); const double kx2_79517 = num(c.fn->held_()[7]); const double oy_79522 = num(c.fn->held_()[8]); const double TH2_79516 = num(c.fn->held_()[9]); const double ky2_79518 = num(c.fn->held_()[10]); Box* form2_79526 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_79591 = get(self, NM(102), SITE(118730));
(void)({ const double t180186 = 12.5; set(self, NM(102), Value(t180186), SITE(118731)); t180186; });
{ Finally fin_180187([&] {
(void)({ const Value t180188 = h5_79591; set(self, NM(102), t180188, SITE(118732)); t180188; });
});
{
(void)call(go4_79525, undefined, nullptr, uint32_t(0));
(void)(form2_79526->v = ({ const Value t180189 = at14_79492; ({ const Value t180190[] = {made(SHAPE(1929), {notes_79500->v, out10_79520, m3_79497->v, Value(((-ox_79521) / num(m3_79497->v))), Value((((TW_79515 / kx2_79517) - ox_79521) / num(m3_79497->v))), Value((oy_79522 / num(m3_79497->v))), Value(((oy_79522 - (TH2_79516 / ky2_79518)) / num(m3_79497->v)))})}; invoke(t180189, NM(1271), SITE(118733), t180190, uint32_t(1)); }); }));
}
}
return undefined;
}
// grow 100745
Value w13189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t180276 = c[0]; if (t180276.undef()) t180276 = Value(3.0); Value most_79638 = t180276; 
double n3_79639 = 0.0;
while (truthy(({ const Value t180277 = lengthOf(get(self, NM(3079), SITE(118807)), SITE(118808)); !truthy(t180277) ? t180277 : Value(less(Value(n3_79639), most_79638, 0)); }))) {
{
Value q2_79640 = ({ const Value t180278 = get(self, NM(3079), SITE(118809)); invoke(t180278, NM(242), SITE(118810), nullptr, uint32_t(0)); });
(void)({ const Value t180279 = self; ({ const Value t180280[] = {q2_79640}; invoke(t180279, NM(850), SITE(118811), t180280, uint32_t(1)); }); });
(n3_79639 = (n3_79639 + 1.0));
}
}
if (truthy(n3_79639)) {
(void)({ const Value t180281 = get(self, NM(312), SITE(118812)); ({ const Value t180282[] = {get(self, NM(2632), SITE(118813))}; invoke(t180281, NM(3087), SITE(118814), t180282, uint32_t(1)); }); });
}
return Value(n3_79639);
}
// dim3 101760
Value w13263(const Call& c) { (void)c;     Value c2_80065 = c[0]; Value k_80066 = c[1]; 
return listed({Value((num(element(c2_80065, 0.0)) * num(k_80066))), Value((num(element(c2_80065, 1.0)) * num(k_80066))), Value((num(element(c2_80065, 2.0)) * num(k_80066)))});
}
// at8 102292
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value w_80099 = c[0]; Value X_80100 = c[1]; 
return ({ const Value t180895 = ({ const Value t180894[] = {w_80099, X_80100}; call(G.near10_3281, undefined, t180894, uint32_t(2)); }); ({ const Value t180896[] = {Value(function(w13276, "", 1, {X_80100}, 2))}; invoke(t180895, NM(355), SITE(119252), t180896, uint32_t(1)); }); });
}
// reel 103329
Value w13346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80586 = c[0]; Value d_80587 = c[1]; Value t181825 = c[2]; if (t181825.undef()) t181825 = Value(0.0); Value turn5_80588 = t181825; 
Value i0_80589 = lengthOf(get(self, NM(181), SITE(119699)), SITE(119700));
(void)({ const Value t181826 = self; ({ const Value t181827[] = {X_80586, d_80587}; invoke(t181826, NM(53), SITE(119701), t181827, uint32_t(2)); }); });
for (Walk t181828(listed({d_80587, add(d_80587, Value(0.62))})); t181828.next();) { Value e_80590 = t181828.now();
{
(void)({ const Value t181829 = self; ({ const Value t181830[] = {add(X_80586, Value(0.62)), Value(0.62), Value(0.62), e_80590, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t181829, NM(231), SITE(119702), t181830, uint32_t(5)); }); });
(void)({ const Value t181831 = self; ({ const Value t181832[] = {add(X_80586, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_80590) - 0.02)), get(G.C2_3305, NM(203), SITE(119703))}; invoke(t181831, NM(231), SITE(119704), t181832, uint32_t(5)); }); });
}
}
(void)({ const Value t181833 = self; ({ const Value t181834[] = {add(X_80586, Value(0.27)), add(X_80586, Value(0.97)), add(d_80587, Value(0.05)), add(d_80587, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t181833, NM(82), SITE(119705), t181834, uint32_t(7)); }); });
(void)({ const Value t181835 = self; ({ const Value t181836[] = {add(X_80586, Value(0.02)), d_80587, add(d_80587, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t181835, NM(84), SITE(119706), t181836, uint32_t(6)); }); });
if (truthy(turn5_80588)) {
(void)({ const Value t181837 = self; ({ const Value t181838[] = {i0_80589, add(X_80586, Value(0.6)), add(d_80587, Value(0.3)), turn5_80588}; invoke(t181837, NM(363), SITE(119707), t181838, uint32_t(4)); }); });
}
return undefined;
}
// rail 103526
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K_80726 = c[0]; Value a2_80727 = c[1]; Value b_80728 = c[2]; 
{ double X_80729 = (std::ceil((num(a2_80727) / 4.0)) * 4.0);
for (; less(Value(X_80729), b_80728, 0); (void)(X_80729 = (X_80729 + 4.0))) {
(void)({ const Value t182119 = K_80726; ({ const Value t182120[] = {Value(X_80729), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t182121[] = {get(G.C2_3305, NM(1696), SITE(119831)), Value(0.8)}; call(G.dim6_3304, undefined, t182121, uint32_t(2)); })}; invoke(t182119, NM(460), SITE(119832), t182120, uint32_t(6)); }); });
} }
(void)({ const Value t182122 = K_80726; ({ const Value t182123[] = {a2_80727, b_80728, Value(0.46), Value(0.62), Value(0.04), ({ const Value t182124[] = {get(G.C2_3305, NM(1696), SITE(119833)), Value(1.04)}; call(G.dim6_3304, undefined, t182124, uint32_t(2)); })}; invoke(t182122, NM(341), SITE(119834), t182123, uint32_t(6)); }); });
(void)({ const Value t182125 = K_80726; ({ const Value t182126[] = {a2_80727, b_80728, Value(0.62), Value(0.66), Value(0.06), ({ const Value t182127[] = {get(G.C2_3305, NM(1696), SITE(119835)), Value(0.72)}; call(G.dim6_3304, undefined, t182127, uint32_t(2)); })}; invoke(t182125, NM(341), SITE(119836), t182126, uint32_t(6)); }); });
(void)({ const Value t182128 = K_80726; ({ const Value t182129[] = {a2_80727, b_80728, Value(0.66), Value(0.82), Value(0.04), ({ const Value t182130[] = {get(G.C2_3305, NM(1696), SITE(119837)), Value(1.12)}; call(G.dim6_3304, undefined, t182130, uint32_t(2)); })}; invoke(t182128, NM(341), SITE(119838), t182129, uint32_t(6)); }); });
return undefined;
}
// cell 105492
Value w13481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81314 = c[0]; Value pick7_81315 = c[1]; Value draw4_81316 = c[2]; Value t183846 = c[3]; if (t183846.undef()) t183846 = Value(1.0); Value wide4_81317 = t183846; 
Value key7_81318 = add(name_81314, pick7_81315);
Value q2_81319 = ({ const Value t183847 = get(self, NM(1608), SITE(120754)); ({ const Value t183848[] = {key7_81318}; invoke(t183847, NM(176), SITE(120755), t183848, uint32_t(1)); }); });
if (truthy(q2_81319)) {
return q2_81319;
}
Value n3_81320 = get(get(self, NM(1608), SITE(120756)), NM(177), SITE(120757));
if (less(n3_81320, Value(({ double t183849 = G.ROW4_3372; (t183849 * G.ROW4_3372); })), 3)) {
return get(({ const Value t183851 = ({ const Value t183850 = get(self, NM(1608), SITE(120758)); invoke(t183850, NM(1294), SITE(120759), nullptr, uint32_t(0)); }); invoke(t183851, NM(494), SITE(120760), nullptr, uint32_t(0)); }), NM(495), SITE(120761));
}
Value c2_81321 = get(self, NM(128), SITE(120762)); double k_81322 = ((G.CELL13_3371 / Jmax(num(wide4_81317), 1.02)) * 0.97);
(void)({ const Value t183852 = c2_81321; ({ const Value t183853[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183852, NM(1037), SITE(120763), t183853, uint32_t(6)); }); });
(void)({ const Value t183854 = c2_81321; ({ const Value t183855[] = {Value(0.0), Value(0.0), Value(G.CELL13_3371), Value(G.CELL13_3371)}; invoke(t183854, NM(1768), SITE(120764), t183855, uint32_t(4)); }); });
(void)({ const Value t183856 = c2_81321; ({ const Value t183857[] = {Value(k_81322), Value(0.0), Value(0.0), Value((-k_81322)), Value((G.CELL13_3371 / 2.0)), Value((G.CELL13_3371 - 1.0))}; invoke(t183856, NM(1037), SITE(120765), t183857, uint32_t(6)); }); });
(void)({ const Value t183859 = ({ const Value t183858 = TX(82); set(c2_81321, NM(157), t183858, SITE(120766)); t183858; }); set(c2_81321, NM(156), t183859, SITE(120767)); t183859; });
(void)({ const Value t183860[] = {c2_81321, pick7_81315}; call(draw4_81316, undefined, t183860, uint32_t(2)); });
(void)(q2_81319 = made(SHAPE(1963), {Value(({ double t183861 = Jmod(num(n3_81320), G.ROW4_3372); (t183861 / G.ROW4_3372); })), Value(({ double t183862 = double(i32((num(n3_81320) / G.ROW4_3372)) | i32(0.0)); (t183862 / G.ROW4_3372); })), Value((G.CELL13_3371 / k_81322)), Value((G.CELL13_3371 / k_81322))}));
(void)({ const Value t183863 = get(self, NM(1608), SITE(120768)); ({ const Value t183864[] = {key7_81318, q2_81319}; invoke(t183863, NM(179), SITE(120769), t183864, uint32_t(2)); }); });
(void)({ const Value t183865 = get(self, NM(312), SITE(120770)); ({ const Value t183866[] = {get(self, NM(1319), SITE(120771)), get(c2_81321, NM(1495), SITE(120772)), Value(({ double t183867 = Jmod(num(n3_81320), G.ROW4_3372); (t183867 * G.CELL13_3371); })), Value(({ double t183868 = double(i32((num(n3_81320) / G.ROW4_3372)) | i32(0.0)); (t183868 * G.CELL13_3371); })), Value(false)}; invoke(t183865, NM(161), SITE(120773), t183866, uint32_t(5)); }); });
(void)({ const bool t183869 = true; set(self, NM(1350), Value(t183869), SITE(120774)); t183869; });
return q2_81319;
}
// stale 106609
Value w13736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_82637 = c[0]; 
return Value((std::fabs(({ Value t185797 = ({ const Value t185793 = get(i_82637, NM(115), SITE(121997)); !t185793.none() ? t185793 : Value(0.0); }); (num(t185797) - num(({ const Value t185796 = ({ const Value t185794 = self; ({ const Value t185795[] = {get(i_82637, NM(83), SITE(121998))}; invoke(t185794, NM(3142), SITE(121999), t185795, uint32_t(1)); }); }); !t185796.none() ? t185796 : Value(0.0); }))); })) > 0.05));
}
// function 108039
Value w13829(const Call& c) { (void)c;     Value s2_83066 = c[0]; 
return Value((less(get(s2_83066, NM(4), SITE(122687)), Value(1.6), 1) && less(get(s2_83066, NM(182), SITE(122688)), Value(1.4), 1)));
}
// bi 108619
Value w13872(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// bit 108773
Value w13885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83172 = c[0]; Value x_83173 = c[1]; Value y_83174 = c[2]; Value vx_83175 = c[3]; Value vy_83176 = c[4]; Value a2_83177 = c[5]; Value b_83178 = c[6]; Value t186679 = c[7]; if (t186679.undef()) t186679 = Value(0.0); Value spin_83179 = t186679; 
Value s2_83180 = get(self, NM(796), SITE(122801)); double i_83181 = (num(get(self, NM(3150), SITE(122802))) * 11.0);
(void)({ const double t186681 = ({ Value t186680 = add(get(self, NM(3150), SITE(122803)), Value(1.0)); Jmod(num(t186680), G.NB_3470); }); set(self, NM(3150), Value(t186681), SITE(122804)); t186681; });
(void)({ const Value t186682 = x_83173; put(s2_83180, Value(i_83181), t186682); t186682; });
(void)({ const Value t186683 = y_83174; put(s2_83180, Value((i_83181 + 1.0)), t186683); t186683; });
(void)({ const Value t186684 = vx_83175; put(s2_83180, Value((i_83181 + 2.0)), t186684); t186684; });
(void)({ const Value t186685 = vy_83176; put(s2_83180, Value((i_83181 + 3.0)), t186685); t186685; });
(void)({ const double t186687 = ({ Value t186686 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t186686) * G.TAU56_3459); }); put(s2_83180, Value((i_83181 + 4.0)), Value(t186687)); t186687; });
(void)({ const Value t186689 = ({ const Value t186688 = spin_83179; truthy(t186688) ? t186688 : Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_83180, Value((i_83181 + 5.0)), t186689); t186689; });
(void)({ const Value t186690 = a2_83177; put(s2_83180, Value((i_83181 + 6.0)), t186690); t186690; });
(void)({ const Value t186691 = b_83178; put(s2_83180, Value((i_83181 + 7.0)), t186691); t186691; });
(void)({ const Value t186692 = type_83172; put(s2_83180, Value((i_83181 + 8.0)), t186692); t186692; });
(void)({ const double t186693 = 1.0; put(s2_83180, Value((i_83181 + 9.0)), Value(t186693)); t186693; });
(void)({ const double t186694 = 0.0; put(s2_83180, Value((i_83181 + 10.0)), Value(t186694)); t186694; });
{
Value Z6_83182 = get(self, NM(620), SITE(122805)); double j_83183 = ((i_83181 / 11.0) * 3.0); Value q2_83184 = ({ const Value t186695[] = {({ const Value t186697 = add(({ const Value t186696 = get(self, NM(2273), SITE(122806)); truthy(t186696) ? t186696 : Value(0.0); }), Value(1.0)); set(self, NM(2273), t186697, SITE(122807)); t186697; })}; call(G.aside2_3476, undefined, t186695, uint32_t(1)); });
(void)({ const Value t186698 = element(q2_83184, 0.0); put(Z6_83182, Value(j_83183), t186698); t186698; });
(void)({ const double t186701 = ({ Value t186700 = element(q2_83184, 1.0); (num(t186700) * num(({ const Value t186699 = element(G.WIDE10_3475, type_83172); truthy(t186699) ? t186699 : Value(1.0); }))); }); put(Z6_83182, Value((j_83183 + 1.0)), Value(t186701)); t186701; });
(void)({ const Value t186702 = element(q2_83184, 2.0); put(Z6_83182, Value((j_83183 + 2.0)), t186702); t186702; });
}
return Value(i_83181);
}
// asia 110162
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value K_83333 = c[0]; Value n3_83334 = c[1]; Value l_83335 = restArgs(c, 2); 
return ({ Arr* t187189 = array(2); t187189->push(K_83333); spread(t187189, l_83335); const Value t187189r = call(G.skyline3_6287, undefined, t187189->a, uint32_t(t187189->n)); keep(t187189); t187189r; });
}
// function 110882
Value w14020(const Call& c) { (void)c;   const double s0_83737 = num(c.fn->held_()[0]); const double S03_83624 = num(c.fn->held_()[1]); const Value C5_83730 = c.fn->held_()[2];  Value e_83802 = c[0]; 
return listed({Value((num(add(Value(s0_83737), get(e_83802, NM(77), SITE(124172)))) - S03_83624)), Value(({ Value t188306 = (truthy(get(C5_83730, NM(623), SITE(124175))) ? get(e_83802, NM(182), SITE(124173)) : get(e_83802, NM(108), SITE(124174))); (num(t188306) / num(get(C5_83730, NM(608), SITE(124176)))); }))});
}
// rills 111011
Value w14057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83907 = c[0]; Value at14_83908 = c[1]; Value P14_83909 = c[2]; Value S03_83910 = c[3]; Value len2_83911 = c[4]; 
Value W8_83912 = get(get(self, NM(78), SITE(124313)), NM(334), SITE(124314));
for (Walk t188406(({ const Value t188407 = W8_83912; ({ const Value t188408[] = {S03_83910, add(S03_83910, len2_83911)}; invoke(t188407, NM(74), SITE(124315), t188408, uint32_t(2)); }); })); t188406.next();) { Value b_83913 = t188406.now();
{
if ((!truthy(get(get(b_83913, NM(135), SITE(124316)), NM(336), SITE(124317))) || less(get(b_83913, NM(171), SITE(124318)), Value(1.0), 0))) {
continue;
}
Value was_83914 = null;
{ double i_83915 = 0.0;
for (; ({ double t188410 = i_83915; less(Value(t188410), lengthOf(P14_83909, SITE(124319)), 2); }); (i_83915 = (i_83915 + 1.0))) {
{
Value p_83916 = element(P14_83909, i_83915); Value S37_83917 = ({ const Value t188413 = p_83916; !truthy(t188413) ? t188413 : ({ const Value t188411 = W8_83912; ({ const Value t188412[] = {b_83913, get(p_83916, NM(77), SITE(124320))}; invoke(t188411, NM(347), SITE(124321), t188412, uint32_t(2)); }); }); });
Value now4_83918 = null;
if (truthy(({ const Value t188417 = ({ const Value t188416 = ({ const Value t188414 = S37_83917; !truthy(t188414) ? t188414 : Value(less(element(S37_83917, 0.0), Value(45.0), 1)); }); !truthy(t188416) ? t188416 : Value((({ Value t188415 = element(S37_83917, 1.0); (num(t188415) - num(element(S37_83917, 0.0))); }) < 110.0)); }); !truthy(t188417) ? t188417 : Value(less(element(S37_83917, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_83918 = ({ const Value t188418 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t188419[] = {Value(function(w14058, "", 1, {S37_83917, p_83916, at14_83908, b_83913, S03_83910, self}, 2))}; invoke(t188418, NM(16), SITE(124322), t188419, uint32_t(1)); }); }));
if (truthy(({ const Value t188420 = now4_83918; ({ const Value t188421[] = {Value(function(w14059, "", 1, {b_83913}, 2))}; invoke(t188420, NM(55), SITE(124323), t188421, uint32_t(1)); }); }))) {
(void)(now4_83918 = null);
}
}
}
if (truthy(({ const Value t188422 = was_83914; !truthy(t188422) ? t188422 : now4_83918; }))) {
{ double e_83923 = 0.0;
for (; (e_83923 < 2.0); (e_83923 = (e_83923 + 1.0))) {
{
const Value t188428 = listOf(listed({({ Value t188424 = was_83914; element(t188424, (e_83923 + 1.0)); }), ({ Value t188425 = was_83914; element(t188425, e_83923); }), ({ Value t188426 = now4_83918; element(t188426, e_83923); }), ({ Value t188427 = now4_83918; element(t188427, (e_83923 + 1.0)); })})); Value q2_83924 = element(t188428, 0.0); Value r_83925 = element(t188428, 1.0); Value t_83926 = element(t188428, 2.0); Value v_83927 = element(t188428, 3.0);
(void)({ const Value t188429 = L3_83907; ({ const Value t188430[] = {get(q2_83924, NM(221), SITE(124324)), get(r_83925, NM(221), SITE(124325)), get(t_83926, NM(221), SITE(124326)), get(v_83927, NM(221), SITE(124327)), ({ const Value t188431 = self; ({ const Value t188432[] = {get(p_83916, NM(77), SITE(124328))}; invoke(t188431, NM(3178), SITE(124329), t188432, uint32_t(1)); }); }), Value(1.0), listed({get(q2_83924, NM(77), SITE(124330)), Value((-num(get(q2_83924, NM(108), SITE(124331)))))}), listed({get(r_83925, NM(77), SITE(124332)), Value((-num(get(r_83925, NM(108), SITE(124333)))))}), listed({get(t_83926, NM(77), SITE(124334)), Value((-num(get(t_83926, NM(108), SITE(124335)))))}), listed({get(v_83927, NM(77), SITE(124336)), Value((-num(get(v_83927, NM(108), SITE(124337)))))})}; invoke(t188429, NM(1623), SITE(124338), t188430, uint32_t(10)); }); });
}
} }
}
(void)(was_83914 = now4_83918);
}
} }
}
}
return undefined;
}
// yard 111044
Value w14063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83943 = c[0]; Value s2_83944 = c[1]; Value e_83945 = c[2]; 
return Value(({ double t188465 = Jmax(0.0, (num(({ const Value t188463[] = {i_83943, s2_83944}; call(G.tar4_3358, undefined, t188463, uint32_t(2)); })) - num(e_83945))); (t188465 * (1.0 - num(({ const Value t188464[] = {Value(std::fabs((num(s2_83944) - num(get(i_83943, NM(77), SITE(124371)))))), add(get(G.STOP_672, NM(100), SITE(124372)), Value(26.0)), add(get(G.STOP_672, NM(100), SITE(124373)), Value(38.0))}; call(G.ease_223, undefined, t188464, uint32_t(3)); })))); }));
}
// below 111049
Value w14064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83946 = c[0]; Value o_83947 = c[1]; 
Value e_83948 = (less(o_83947, Value(0.0), 0) ? get(p_83946, NM(1662), SITE(124374)) : get(p_83946, NM(1663), SITE(124375))); double q2_83949 = std::fabs(num(o_83947));
if (truthy(({ const Value t188471 = ({ const Value t188469 = ({ const Value t188467 = ({ const Value t188466 = get(self, NM(325), SITE(124376)); truthy(t188466) ? t188466 : Value(less(Value(q2_83949), e_83948, 2)); }); truthy(t188467) ? t188467 : get(p_83946, NM(1778), SITE(124377)); }); truthy(t188469) ? t188469 : Value(({ Value t188468 = get(p_83946, NM(77), SITE(124378)); equal(t188468, ({ 0.0; undefined; })); })); }); truthy(t188471) ? t188471 : ({ const Value t188470[] = {get(self, NM(4), SITE(124379)), get(p_83946, NM(77), SITE(124380))}; call(G.at8_3282, undefined, t188470, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t188472[] = {Value(({ Value t188475 = ({ const Value t188473 = self; ({ const Value t188474[] = {p_83946, Value((less(o_83947, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_83949), get(p_83946, NM(77), SITE(124381))}; invoke(t188473, NM(1164), SITE(124382), t188474, uint32_t(4)); }); }); (num(t188475) - num(get(p_83946, NM(200), SITE(124383)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_220, undefined, t188472, uint32_t(3)); });
}
// function 111147
Value w14081(const Call& c) { (void)c;   Box* X_84071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84075 = c[0]; 
return Value((({ Value t188764 = X_84071->v; less(t188764, get(q2_84075, NM(77), SITE(124549)), 1); }) && ({ Value t188765 = X_84071->v; less(t188765, get(q2_84075, NM(75), SITE(124550)), 0); })));
}
// function 111611
Value w14167(const Call& c) { (void)c;   const Value st4_84498 = c.fn->held_()[0];  Value K_84554 = c[0]; 
return ({ const Value t189910 = get(get(st4_84498, NM(4), SITE(125797)), NM(78), SITE(125798)); ({ const Value t189911[] = {K_84554}; invoke(t189910, NM(542), SITE(125799), t189911, uint32_t(1)); }); });
}
// foot8 111851
Value f14190(Value X_84777, Value o_84778, double dx_84779, Value dy_84780, Value F6_84746, Value land_84752) { 
double r_84781 = 0.0; Value h4_84782 = F6_84746;
{ double e_84783 = 0.0;
for (; (e_84783 < 3.0); (e_84783 = (e_84783 + 1.0))) {
{
(void)(h4_84782 = Value(({ double t190187 = (num(F6_84746) - 0.05); Jmin(t190187, num(({ const Value t190186[] = {add(X_84777, Value((dx_84779 * r_84781))), add(o_84778, Value((num(dy_84780) * r_84781)))}; call(land_84752, undefined, t190186, uint32_t(2)); }))); })));
(void)(r_84781 = f14184(Jmax(0.0, (num(F6_84746) - num(h4_84782)))));
}
} }
return listed({add(X_84777, Value((dx_84779 * r_84781))), add(o_84778, Value((num(dy_84780) * r_84781))), Value((num(h4_84782) - 0.15))});
}
// at14 111986
Value f14208(Value o3_84971, Value y_84972, Value p_84964, Value out10_84923) { Globals& G = *now_; 
return listed({({ Value t190466 = get(p_84964, NM(7), SITE(126392)); add(t190466, Value(({ Value t190465 = get(p_84964, NM(128), SITE(126393)); (num(t190465) * num((o3_84971 = ({ const Value t190464[] = {p_84964, o3_84971}; call(G.bow2_3190, undefined, t190464, uint32_t(2)); })))); }))); }), add(Value(({ Value t190467 = get(p_84964, NM(200), SITE(126394)); (num(t190467) - num(get(out10_84923, NM(8), SITE(126395)))); })), y_84972), ({ Value t190469 = get(p_84964, NM(108), SITE(126396)); add(t190469, Value(({ Value t190468 = get(p_84964, NM(115), SITE(126397)); (num(t190468) * num(o3_84971)); }))); })});
}
// reset 112266
Value w14233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t190838 = 0.0; set(self, NM(2633), Value(t190838), SITE(126823)); t190838; });
(void)({ const Value t190839 = null; set(self, NM(1628), t190839, SITE(126824)); t190839; });
(void)({ const Value t190840 = null; set(self, NM(3211), t190840, SITE(126825)); t190840; });
(void)({ const Value t190841 = listed({null, null}); set(self, NM(135), t190841, SITE(126826)); t190841; });
(void)({ const double t190842 = 1.0; set(self, NM(122), Value(t190842), SITE(126827)); t190842; });
(void)({ const double t190843 = 0.0; set(self, NM(1134), Value(t190843), SITE(126828)); t190843; });
(void)({ const bool t190844 = true; set(self, NM(1271), Value(t190844), SITE(126829)); t190844; });
(void)({ const double t190845 = 0.0; set(self, NM(2706), Value(t190845), SITE(126830)); t190845; });
return undefined;
}
// step 112426
Value w14243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85146 = c[0]; Value a2_85147 = c[1]; Value dt_85148 = c[2]; 
(void)({ const Value t191079 = self; ({ const Value t191080[] = {get(st4_85146, NM(77), SITE(127065)), a2_85147, dt_85148}; invoke(t191079, NM(1842), SITE(127066), t191080, uint32_t(3)); }); });
Value p_85149 = element(get(self, NM(135), SITE(127067)), 0.0); double far7_85150 = (truthy(p_85149) ? std::fabs(num(({ const Value t191081[] = {Value((num(a2_85147) - num(get(p_85149, NM(95), SITE(127068)))))}; call(G.wrap_3590, undefined, t191081, uint32_t(1)); }))) : 9.0); double room8_85151 = (truthy(p_85149) ? Jmax(0.12, (({ double t191083 = ({ double t191082 = (num(get(p_85149, NM(767), SITE(127069))) / 2.0); (t191082 / num(get(p_85149, NM(283), SITE(127070)))); }); (t191083 - num(get(self, NM(345), SITE(127071)))); }) * 0.7)) : 0.0);
(void)({ const Value t191084 = self; const Value t191086 = get(t191084, NM(1134), SITE(127072)); const Value t191087 = add(t191086, dt_85148); set(t191084, NM(1134), t191087, SITE(127073)); t191087; });
bool jump_85152 = ((({ Value t191088 = get(self, NM(1137), SITE(127074)); !equal(t191088, ({ 0.0; undefined; })); }) && ({ Value t191089 = get(st4_85146, NM(122), SITE(127075)); !equal(t191089, ({ 0.0; undefined; })); })) && ({ double t191093 = std::fabs(({ double t191092 = ({ Value t191090 = get(st4_85146, NM(122), SITE(127076)); (num(t191090) - num(get(self, NM(1137), SITE(127077)))); }); (t191092 - (24.0 * Jround((({ Value t191091 = get(st4_85146, NM(122), SITE(127078)); (num(t191091) - num(get(self, NM(1137), SITE(127079)))); }) / 24.0)))); })); (t191093 > (0.15 + (num(dt_85148) * 0.2))); }));
(void)({ const Value t191094 = get(st4_85146, NM(122), SITE(127080)); set(self, NM(1137), t191094, SITE(127081)); t191094; });
if (jump_85152) {
(void)({ const bool t191095 = true; set(self, NM(3212), Value(t191095), SITE(127082)); t191095; });
}
if (truthy(({ const Value t191096 = get(self, NM(3212), SITE(127083)); !truthy(t191096) ? t191096 : Value(less(get(self, NM(122), SITE(127084)), Value(1.0), 0)); }))) {
(void)({ const double t191097 = Jmin(num(get(self, NM(479), SITE(127085))), 1.0); set(self, NM(479), Value(t191097), SITE(127086)); t191097; });
}
if (less(get(self, NM(122), SITE(127087)), Value(1.0), 0)) {
{
(void)({ const double t191099 = Jmin(1.0, num(({ Value t191098 = get(self, NM(122), SITE(127088)); add(t191098, Value((num(dt_85148) / num(get(self, NM(479), SITE(127089)))))); }))); set(self, NM(122), Value(t191099), SITE(127090)); t191099; });
if (less(get(self, NM(122), SITE(127091)), Value(1.0), 3)) {
{
(void)({ const Value t191100 = listed({element(get(self, NM(135), SITE(127092)), 1.0), null}); set(self, NM(135), t191100, SITE(127093)); t191100; });
}
}
return undefined;
}
}
Value soon2_85153 = ({ const Value t191102 = p_85149; !truthy(t191102) ? t191102 : ({ const Value t191101 = get(self, NM(3212), SITE(127094)); truthy(t191101) ? t191101 : Value((far7_85150 > room8_85151)); }); }); Value late3_85154 = ({ const Value t191108 = ({ const Value t191106 = ({ const Value t191104 = p_85149; !truthy(t191104) ? t191104 : Value(({ Value t191103 = get(st4_85146, NM(122), SITE(127095)); !equal(t191103, ({ 0.0; undefined; })); })); }); !truthy(t191106) ? t191106 : Value(({ Value t191105 = get(self, NM(1136), SITE(127096)); !equal(t191105, ({ 0.0; undefined; })); })); }); !truthy(t191108) ? t191108 : Value((std::fabs((Jmod((({ Value t191107 = get(st4_85146, NM(122), SITE(127097)); (num(t191107) - num(get(self, NM(1136), SITE(127098)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_85155 = ({ const Value t191114 = ({ const Value t191111 = ({ const Value t191109 = p_85149; !truthy(t191109) ? t191109 : Value(less(get(self, NM(2298), SITE(127099)), Value(4.0), 1)); }); !truthy(t191111) ? t191111 : Value(({ Value t191110 = get(st4_85146, NM(186), SITE(127100)); !equal(t191110, ({ 0.0; undefined; })); })); }); !truthy(t191114) ? t191114 : Value((std::fabs(({ Value t191113 = get(st4_85146, NM(186), SITE(127101)); (num(t191113) - num(({ const Value t191112 = get(self, NM(186), SITE(127102)); !t191112.none() ? t191112 : get(st4_85146, NM(186), SITE(127103)); }))); })) > 0.2)); }); double way3_85156 = std::fabs(({ Value t191116 = get(st4_85146, NM(77), SITE(127104)); (num(t191116) - num(({ const Value t191115 = get(self, NM(77), SITE(127105)); !t191115.none() ? t191115 : get(st4_85146, NM(77), SITE(127106)); }))); })); bool on13_85157 = (({ Value t191117 = get(self, NM(1134), SITE(127107)); less(t191117, Value(G.GO2_3591), 1); }) || ((way3_85156 > G.WAY4_3592) && ({ Value t191118 = get(self, NM(2298), SITE(127108)); less(t191118, Value(G.SOON3_3593), 1); })));
(void)({ const Value t191120 = add(({ const Value t191119 = get(self, NM(2298), SITE(127109)); !t191119.none() ? t191119 : Value(0.0); }), dt_85148); set(self, NM(2298), t191120, SITE(127110)); t191120; });
if (truthy(({ const bool t191125 = !truthy(get(self, NM(2706), SITE(127111))); !t191125 ? Value(t191125) : ({ const Value t191124 = ({ const Value t191123 = ({ const Value t191122 = ({ const bool t191121 = !truthy(p_85149); t191121 ? Value(t191121) : soon2_85153; }); truthy(t191122) ? t191122 : swift_85155; }); truthy(t191123) ? t191123 : late3_85154; }); truthy(t191124) ? t191124 : Value(on13_85157); }); }))) {
{
(void)({ const Value t191126 = get(st4_85146, NM(186), SITE(127112)); set(self, NM(186), t191126, SITE(127113)); t191126; });
(void)({ const Value t191127 = get(st4_85146, NM(122), SITE(127114)); set(self, NM(1136), t191127, SITE(127115)); t191127; });
double pace5_85158 = (way3_85156 / Jmax(0.1, num(get(self, NM(2298), SITE(127116)))));
(void)({ const double t191129 = (truthy(soon2_85153) ? 1.2 : (truthy(late3_85154) ? 2.5 : (truthy(swift_85155) ? 4.0 : ({ double t191128 = (G.SOON3_3593 - 0.5); Jmax(t191128, Jmin(14.0, (G.WAY4_3592 / Jmax(1.0, pace5_85158)))); })))); set(self, NM(479), Value(t191129), SITE(127117)); t191129; });
(void)({ const double t191130 = 0.0; set(self, NM(2298), Value(t191130), SITE(127118)); t191130; });
(void)({ const Value t191131 = get(st4_85146, NM(77), SITE(127119)); set(self, NM(77), t191131, SITE(127120)); t191131; });
(void)({ const double t191136 = ({ const Value t191132 = self; const Value t191134 = get(t191132, NM(115), SITE(127121)); const double t191135 = (num(t191134) + 1.0); set(t191132, NM(115), Value(t191135), SITE(127122)); t191135; }); set(self, NM(2706), Value(t191136), SITE(127123)); t191136; });
(void)({ const bool t191137 = false; set(self, NM(3212), Value(t191137), SITE(127124)); t191137; });
Value k_85159 = ({ const Value t191139 = ({ const bool t191138 = !truthy(p_85149); !t191138 ? Value(t191138) : get(self, NM(1322), SITE(127125)); }); set(self, NM(3223), t191139, SITE(127126)); t191139; });
(void)({ const Value t191140 = self; ({ const Value t191141[] = {made(SHAPE(2042), {get(self, NM(2706), SITE(127127)), a2_85147, (truthy(k_85159) ? Value(double(i32(num(get(self, NM(767), SITE(127128)))) >> (u32(1.0) & 31))) : get(self, NM(767), SITE(127129))), (truthy(k_85159) ? Value(double(i32(num(get(self, NM(200), SITE(127130)))) >> (u32(1.0) & 31))) : get(self, NM(200), SITE(127131))), (truthy(k_85159) ? Value(({ double t191143 = ({ Value t191142 = get(self, NM(283), SITE(127132)); (num(t191142) * double(i32(num(get(self, NM(767), SITE(127133)))) >> (u32(1.0) & 31))); }); (t191143 / num(get(self, NM(767), SITE(127134)))); })) : get(self, NM(283), SITE(127135))), get(self, NM(1271), SITE(127136)), ({ const Value t191149 = ({ Arr* t191144 = array(1); spread(t191144, ({ const Value t191148 = ({ Value t191146; t191146 = ({ const Value t191147 = get(self, NM(3211), SITE(127137)); if (t191147.none()) goto L191145; invoke(t191147, NM(1294), SITE(127138), nullptr, uint32_t(0)); }); L191145: t191146; }); truthy(t191148) ? t191148 : Value(array()); })); Value{t191144}; }); ({ const Value t191150[] = {Value(function(w14244, "", 1, {}, 2))}; invoke(t191149, NM(472), SITE(127139), t191150, uint32_t(1)); }); }), st4_85146})}; invoke(t191140, NM(517), SITE(127140), t191141, uint32_t(1)); }); });
(void)({ const bool t191151 = false; set(self, NM(1271), Value(t191151), SITE(127141)); t191151; });
}
}
return undefined;
}
// function 112613
Value w14276(const Call& c) { (void)c;     Value n3_85291 = c[0]; 
return Value(Jround((num(n3_85291) * 0.92)));
}
// function 112692
Value w14290(const Call& c) { (void)c;   const Value r_85349 = c.fn->held_()[0]; Box* l_85348 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_85351 = c.fn->held_()[2];  Value __85353 = c[0]; Value i_85354 = c[1]; 
double a2_85355 = Jmax(0.0, (num(i_85354) - num(r_85349))); double b_85356 = ({ Value t191525 = lengthOf(l_85348->v, SITE(127417)); Jmin(num(t191525), num(add(add(i_85354, r_85349), Value(1.0)))); });
return Value((({ Value t191526 = element(s2_85351, b_85356); (num(t191526) - num(element(s2_85351, a2_85355))); }) / (b_85356 - a2_85355)));
}
// function 113867
Value w14303(const Call& c) { (void)c;   const double cr_85392 = num(c.fn->held_()[0]); const Value y02_85396 = c.fn->held_()[1]; const double sr_85393 = num(c.fn->held_()[2]);  Value v_85399 = c[0]; Value i_85400 = c[1]; 
return Value(({ double t191578 = (num(v_85399) * cr_85392); (t191578 + (num(element(y02_85396, i_85400)) * sr_85393)); }));
}
// nose 114331
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85539 = c[0]; 
(void)({ Value t191927 = ({ const Value t191926[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3624, undefined, t191926, uint32_t(4)); }); f4563(P14_85539, t191927, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191928 = P14_85539; ({ const Value t191929[] = {({ const Value t191930[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3626, undefined, t191930, uint32_t(3)); }), Value(0.5), TX(2525), Value(0.7)}; invoke(t191928, NM(1799), SITE(127548), t191929, uint32_t(4)); }); });
(void)({ const Value t191931 = P14_85539; ({ const Value t191932[] = {TX(1857), ({ const Value t191933[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3624, undefined, t191933, uint32_t(4)); })}; invoke(t191931, NM(257), SITE(127549), t191932, uint32_t(2)); }); });
Value d_85540 = ({ const Value t191934[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t191934, uint32_t(7)); });
(void)({ const Value t191935[] = {P14_85539, d_85540, Value(56.0), Value(69.0)}; call(G.hole2_3650, undefined, t191935, uint32_t(4)); });
(void)({ const Value t191936[] = {P14_85539, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2525), Value(0.8)}; call(G.slats_3649, undefined, t191936, uint32_t(8)); });
(void)({ const Value t191937 = P14_85539; ({ const Value t191938[] = {d_85540, Value(1.1), TX(2542), Value(0.8)}; invoke(t191937, NM(183), SITE(127550), t191938, uint32_t(4)); }); });
(void)({ const Value t191939[] = {P14_85539, ({ const Value t191940[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t191940, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t191939, uint32_t(4)); });
(void)({ const Value t191941 = P14_85539; ({ const Value t191942[] = {({ const Value t191943[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3626, undefined, t191943, uint32_t(4)); }), TX(1424)}; invoke(t191941, NM(96), SITE(127551), t191942, uint32_t(2)); }); });
(void)f4575(P14_85539, 70.0, 32.0, 3.5);
return undefined;
}
// beam 114444
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85556 = c[0]; Value x_85557 = c[1]; Value y02_85558 = c[2]; Value y12_85559 = c[3]; Value l_85560 = c[4]; Value t192032 = c[5]; if (t192032.undef()) t192032 = l_85560; Value r_85561 = t192032; 
(void)({ const Value t192033 = P14_85556; ({ const Value t192034[] = {({ const Value t192035[] = {Value((-num(x_85557))), Value((num(y02_85558) - 3.0)), x_85557, add(y02_85558, Value(1.0)), Value(1.0)}; call(G.bx_3625, undefined, t192035, uint32_t(5)); }), TX(2503)}; invoke(t192033, NM(181), SITE(127578), t192034, uint32_t(2)); }); });
for (Walk t192036(listed({listed({Value((-1.0)), l_85560}), listed({Value(1.0), r_85561})})); t192036.next();) { const Value t192037 = listOf(t192036.now()); Value k_85562 = element(t192037, 0.0); Value col_85563 = element(t192037, 1.0);
{
Value d_85564 = (less(k_85562, Value(0.0), 0) ? ({ const Value t192038[] = {Value((-num(x_85557))), y02_85558, Value((-6.0)), y12_85559, Value(3.0)}; call(G.bx_3625, undefined, t192038, uint32_t(5)); }) : ({ const Value t192039[] = {Value(6.0), y02_85558, x_85557, y12_85559, Value(3.0)}; call(G.bx_3625, undefined, t192039, uint32_t(5)); }));
(void)({ const Value t192040 = P14_85556; ({ const Value t192041[] = {d_85564, col_85563}; invoke(t192040, NM(181), SITE(127579), t192041, uint32_t(2)); }); });
(void)({ const Value t192042 = P14_85556; ({ const Value t192043[] = {d_85564, y02_85558, y12_85559, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192042, NM(236), SITE(127580), t192043, uint32_t(4)); }); });
(void)({ const Value t192044 = P14_85556; ({ const Value t192045[] = {d_85564, Value(0.4), TX(1424), Value(0.7)}; invoke(t192044, NM(183), SITE(127581), t192045, uint32_t(4)); }); });
}
}
(void)({ const Value t192046 = P14_85556; ({ const Value t192047[] = {({ const Value t192048[] = {Value((-6.0)), y02_85558, Value(6.0), Value((num(y12_85559) - 1.0)), Value(1.0)}; call(G.bx_3625, undefined, t192048, uint32_t(5)); }), TX(2542), Value(0.8)}; invoke(t192046, NM(181), SITE(127582), t192047, uint32_t(3)); }); });
return undefined;
}
// face 118208
Value w14628(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86252 = c[0]; 
(void)({ const Value t196258 = P14_86252; ({ const Value t196259[] = {({ const Value t196260[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3625, undefined, t196260, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196258, NM(181), SITE(128870), t196259, uint32_t(3)); }); });
return undefined;
}
// first 118610
Value w14666(const Call& c) { (void)c;     Value P14_86330 = c[0]; 
(void)({ const Value t196657 = P14_86330; ({ const Value t196658[] = {TX(9134), Value(1.2), TX(2542), Value(1.0)}; invoke(t196657, NM(183), SITE(128979), t196658, uint32_t(4)); }); });
(void)({ const Value t196659 = P14_86330; ({ const Value t196660[] = {TX(9135), TX(2555)}; invoke(t196659, NM(181), SITE(128980), t196660, uint32_t(2)); }); });
(void)({ const Value t196661 = P14_86330; ({ const Value t196662[] = {TX(9135), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196661, NM(236), SITE(128981), t196662, uint32_t(4)); }); });
return undefined;
}
// rear 125598
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88074 = c[0]; 
(void)({ const Value t209852 = P14_88074; ({ const Value t209853[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t209852, NM(539), SITE(133652), t209853, uint32_t(3)); }); });
(void)({ const Value t209854 = P14_88074; ({ const Value t209855[] = {TX(11702), TX(1424)}; invoke(t209854, NM(181), SITE(133653), t209855, uint32_t(2)); }); });
(void)({ const Value t209856[] = {P14_88074, ({ const Value t209857[] = {G.S27_3883}; call(G.hull5_3862, undefined, t209857, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2075), {Value(0.45), Value(0.4)})}; call(G.shell3_3866, undefined, t209856, uint32_t(5)); });
(void)({ const Value t209858[] = {P14_88074, ({ const Value t209859[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3862, undefined, t209859, uint32_t(1)); }), ({ const Value t209860[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3862, undefined, t209860, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3867, undefined, t209858, uint32_t(6)); });
(void)({ const Value t209861 = P14_88074; ({ const Value t209862[] = {({ const Value t209863[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3862, undefined, t209863, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t209861, NM(183), SITE(133654), t209862, uint32_t(4)); }); });
(void)({ const Value t209864 = P14_88074; ({ const Value t209865[] = {({ const Value t209866[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3862, undefined, t209866, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209864, NM(236), SITE(133655), t209865, uint32_t(4)); }); });
(void)({ const Value t209867 = P14_88074; ({ const Value t209868[] = {({ const Value t209869[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3862, undefined, t209869, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t209867, NM(183), SITE(133656), t209868, uint32_t(4)); }); });
(void)({ const Value t209870 = P14_88074; ({ const Value t209871[] = {TX(11703), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209870, NM(1800), SITE(133657), t209871, uint32_t(4)); }); });
(void)({ const Value t209872 = P14_88074; ({ const Value t209873[] = {({ const Value t209874[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3865, undefined, t209874, uint32_t(4)); }), TX(1424)}; invoke(t209872, NM(181), SITE(133658), t209873, uint32_t(2)); }); });
(void)({ const Value t209875 = P14_88074; ({ const Value t209876[] = {({ const Value t209877[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3865, undefined, t209877, uint32_t(4)); }), TX(1423)}; invoke(t209875, NM(181), SITE(133659), t209876, uint32_t(2)); }); });
(void)({ const Value t209878 = P14_88074; ({ const Value t209879[] = {({ const Value t209880[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3865, undefined, t209880, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2524)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t209878, NM(236), SITE(133660), t209879, uint32_t(4)); }); });
(void)({ const Value t209881 = P14_88074; ({ const Value t209882[] = {({ const Value t209883[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t209883, uint32_t(5)); }), TX(1423)}; invoke(t209881, NM(181), SITE(133661), t209882, uint32_t(2)); }); });
(void)({ const Value t209884[] = {P14_88074, TX(11704), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; call(G.side4_3870, undefined, t209884, uint32_t(5)); });
Value T4_88075 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_88076 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t209885 = P14_88074; ({ const Value t209886[] = {({ const Value t209887[] = {T4_88075}; call(G.hull5_3862, undefined, t209887, uint32_t(1)); }), TX(1446)}; invoke(t209885, NM(181), SITE(133662), t209886, uint32_t(2)); }); });
(void)({ const Value t209888 = P14_88074; ({ const Value t209889[] = {({ const Value t209890[] = {T4_88075}; call(G.hull5_3862, undefined, t209890, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.25), TX(1446), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t209888, NM(236), SITE(133663), t209889, uint32_t(4)); }); });
(void)({ const Value t209891 = P14_88074; ({ const Value t209892[] = {({ const Value t209893[] = {T4_88075}; call(G.hull5_3862, undefined, t209893, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.45)}; invoke(t209891, NM(183), SITE(133664), t209892, uint32_t(4)); }); });
(void)({ const Value t209894 = P14_88074; ({ const Value t209895[] = {({ const Value t209896[] = {I2_88076}; call(G.hull5_3862, undefined, t209896, uint32_t(1)); }), TX(1416)}; invoke(t209894, NM(181), SITE(133665), t209895, uint32_t(2)); }); });
(void)({ const Value t209897 = P14_88074; ({ const Value t209898[] = {({ const Value t209899[] = {I2_88076}; call(G.hull5_3862, undefined, t209899, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1446), Value(0.9)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(0.86), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t209897, NM(236), SITE(133666), t209898, uint32_t(4)); }); });
(void)({ const Value t209900 = P14_88074; ({ const Value t209901[] = {({ const Value t209902[] = {I2_88076}; call(G.hull5_3862, undefined, t209902, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.65)}; invoke(t209900, NM(183), SITE(133667), t209901, uint32_t(4)); }); });
for (Walk t209903(listed({Value(51.6)})); t209903.next();) { Value x_88077 = t209903.now();
{
(void)({ const Value t209904 = P14_88074; ({ const Value t209905[] = {({ const Value t209906[] = {x_88077, Value(65.6), Value(4.3)}; call(G.el_3865, undefined, t209906, uint32_t(3)); }), TX(1424)}; invoke(t209904, NM(96), SITE(133668), t209905, uint32_t(2)); }); });
(void)({ const Value t209907 = P14_88074; ({ const Value t209908[] = {({ const Value t209909[] = {x_88077, Value(65.6), Value(4.0)}; call(G.el_3865, undefined, t209909, uint32_t(3)); }), TX(1423)}; invoke(t209907, NM(96), SITE(133669), t209908, uint32_t(2)); }); });
(void)({ const Value t209910 = P14_88074; ({ const Value t209911[] = {TX(1857), ({ const Value t209912[] = {x_88077, Value(65.6), Value(3.2)}; call(G.el_3865, undefined, t209912, uint32_t(3)); })}; invoke(t209910, NM(257), SITE(133670), t209911, uint32_t(2)); }); });
(void)({ const Value t209913 = P14_88074; ({ const Value t209914[] = {({ const Value t209915[] = {x_88077, Value(57.0), Value(4.3)}; call(G.el_3865, undefined, t209915, uint32_t(3)); }), TX(1424)}; invoke(t209913, NM(96), SITE(133671), t209914, uint32_t(2)); }); });
(void)({ const Value t209916 = P14_88074; ({ const Value t209917[] = {({ const Value t209918[] = {x_88077, Value(57.0), Value(4.0)}; call(G.el_3865, undefined, t209918, uint32_t(3)); }), TX(1423)}; invoke(t209916, NM(96), SITE(133672), t209917, uint32_t(2)); }); });
(void)({ const Value t209919 = P14_88074; ({ const Value t209920[] = {TX(46), ({ const Value t209921[] = {x_88077, Value(57.0), Value(3.4)}; call(G.el_3865, undefined, t209921, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t209919, NM(257), SITE(133673), t209920, uint32_t(3)); }); });
for (Walk t209922(listed({Value(57.0), Value(65.6)})); t209922.next();) { Value y_88078 = t209922.now();
{
(void)({ const Value t209923 = P14_88074; ({ const Value t209924[] = {({ const Value t209925[] = {x_88077, y_88078, Value(1.9)}; call(G.el_3865, undefined, t209925, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t209923, NM(1799), SITE(133674), t209924, uint32_t(4)); }); });
(void)({ const Value t209926 = P14_88074; ({ const Value t209927[] = {glue({TX(1643), Value((num(x_88077) - 2.0)), TX(1), add(y_88078, Value(1.0)), TX(8810), Value((num(x_88077) - 1.0)), TX(1), add(y_88078, Value(2.6)), TX(197), add(x_88077, Value(1.0)), TX(1), add(y_88078, Value(2.4)), TX(8810), Value((num(x_88077) - 0.6)), TX(1), add(y_88078, Value(1.6)), TX(197), Value((num(x_88077) - 2.0)), TX(1), add(y_88078, Value(1.0)), TX(2496)}), TX(1575), Value(0.5)}; invoke(t209926, NM(96), SITE(133675), t209927, uint32_t(3)); }); });
}
}
(void)({ const Value t209928 = P14_88074; ({ const Value t209929[] = {({ const Value t209930[] = {Value((num(x_88077) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3864, undefined, t209930, uint32_t(5)); }), TX(1423)}; invoke(t209928, NM(96), SITE(133676), t209929, uint32_t(2)); }); });
(void)({ const Value t209931 = P14_88074; ({ const Value t209932[] = {({ const Value t209933[] = {Value((num(x_88077) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3864, undefined, t209933, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t209931, NM(96), SITE(133677), t209932, uint32_t(2)); }); });
}
}
(void)({ const Value t209934 = P14_88074; ({ const Value t209935[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t209934, NM(570), SITE(133678), t209935, uint32_t(4)); }); });
(void)({ const Value t209936 = P14_88074; ({ const Value t209937[] = {({ const Value t209938[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3865, undefined, t209938, uint32_t(3)); }), TX(2524)}; invoke(t209936, NM(96), SITE(133679), t209937, uint32_t(2)); }); });
(void)({ const Value t209939 = P14_88074; ({ const Value t209940[] = {({ const Value t209941[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3865, undefined, t209941, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t209939, NM(96), SITE(133680), t209940, uint32_t(3)); }); });
(void)({ const Value t209942 = P14_88074; ({ const Value t209943[] = {TX(11705), TX(1424)}; invoke(t209942, NM(181), SITE(133681), t209943, uint32_t(2)); }); });
for (Walk t209944(listed({Value(41.0), Value(48.6)})); t209944.next();) { Value x_88079 = t209944.now();
{
(void)({ const Value t209945 = P14_88074; ({ const Value t209946[] = {x_88079, Value(27.4), Value(4.1)}; invoke(t209945, NM(740), SITE(133682), t209946, uint32_t(3)); }); });
}
}
(void)({ const Value t209947 = P14_88074; ({ const Value t209948[] = {({ const Value t209949[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3865, undefined, t209949, uint32_t(3)); }), Value(0.9), TX(2524), Value(1.0)}; invoke(t209947, NM(183), SITE(133683), t209948, uint32_t(4)); }); });
return undefined;
}
// dash 127042
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88455 = c[0]; 
Value T4_88456 = TX(12169);
(void)({ const Value t212247 = P14_88455; ({ const Value t212248[] = {T4_88456, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t212247, NM(181), SITE(134587), t212248, uint32_t(2)); }); });
(void)({ const Value t212249 = P14_88455; ({ const Value t212250[] = {TX(12170), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t212249, NM(236), SITE(134588), t212250, uint32_t(4)); }); });
Value A3_88457 = TX(12171);
(void)({ const Value t212251[] = {P14_88455, A3_88457, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3898, undefined, t212251, uint32_t(6)); });
(void)({ const Value t212252 = P14_88455; ({ const Value t212253[] = {A3_88457, Value(0.5), TX(2542), Value(0.85)}; invoke(t212252, NM(183), SITE(134589), t212253, uint32_t(4)); }); });
for (Walk t212254(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t212254.next();) { const Value t212255 = listOf(t212254.now()); Value x_88460 = element(t212255, 0.0); Value y_88461 = element(t212255, 1.0);
{
(void)({ const Value t212256 = P14_88455; ({ const Value t212257[] = {({ const Value t212258[] = {x_88460, y_88461, Value(0.5)}; call(G.ell_3832, undefined, t212258, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t212256, NM(181), SITE(134590), t212257, uint32_t(2)); }); });
(void)({ const Value t212259 = P14_88455; ({ const Value t212260[] = {({ const Value t212261[] = {x_88460, y_88461, Value(0.5)}; call(G.ell_3832, undefined, t212261, uint32_t(3)); }), Value(0.15), TX(2542), Value(0.7)}; invoke(t212259, NM(183), SITE(134591), t212260, uint32_t(4)); }); });
}
}
for (Walk t212262(listed({Value((-42.0)), Value((-37.2))})); t212262.next();) { Value x_88462 = t212262.now();
{
(void)({ const Value t212263[] = {P14_88455, x_88462, Value((-26.0))}; call(G.rocker_3899, undefined, t212263, uint32_t(3)); });
}
}
(void)({ const Value t212264 = P14_88455; ({ const Value t212265[] = {({ const Value t212266[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3833, undefined, t212266, uint32_t(5)); }), TX(1424)}; invoke(t212264, NM(181), SITE(134592), t212265, uint32_t(2)); }); });
(void)({ const Value t212267 = P14_88455; ({ const Value t212268[] = {({ const Value t212269[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_3833, undefined, t212269, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t212267, NM(181), SITE(134593), t212268, uint32_t(2)); }); });
(void)({ const Value t212270 = P14_88455; ({ const Value t212271[] = {({ const Value t212272[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3833, undefined, t212272, uint32_t(5)); }), Value(0.3), TX(2542), Value(0.85)}; invoke(t212270, NM(183), SITE(134594), t212271, uint32_t(4)); }); });
(void)({ const Value t212273[] = {P14_88455, Value((-37.2)), Value((-32.6))}; call(G.rocker_3899, undefined, t212273, uint32_t(3)); });
(void)({ const Value t212274[] = {P14_88455, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3899, undefined, t212274, uint32_t(5)); });
(void)({ const Value t212275[] = {P14_88455, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3899, undefined, t212275, uint32_t(5)); });
Value B12_88458 = TX(12172); Value G16_88459 = TX(12173);
(void)({ const Value t212276[] = {P14_88455, B12_88458, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3898, undefined, t212276, uint32_t(6)); });
(void)({ const Value t212277[] = {P14_88455, G16_88459, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3898, undefined, t212277, uint32_t(6)); });
(void)({ const Value t212278 = P14_88455; ({ const Value t212279[] = {G16_88459, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t212278, NM(236), SITE(134595), t212279, uint32_t(4)); }); });
(void)({ const Value t212280 = P14_88455; ({ const Value t212281[] = {TX(12174), Value(0.5), TX(2542), Value(0.8)}; invoke(t212280, NM(183), SITE(134596), t212281, uint32_t(4)); }); });
(void)({ const Value t212282 = P14_88455; ({ const Value t212283[] = {({ const Value t212284[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3833, undefined, t212284, uint32_t(5)); }), TX(1424)}; invoke(t212282, NM(181), SITE(134597), t212283, uint32_t(2)); }); });
(void)({ const Value t212285 = P14_88455; ({ const Value t212286[] = {({ const Value t212287[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3833, undefined, t212287, uint32_t(5)); }), Value(0.3), TX(2542), Value(0.8)}; invoke(t212285, NM(183), SITE(134598), t212286, uint32_t(4)); }); });
(void)({ const Value t212288 = P14_88455; ({ const Value t212289[] = {({ const Value t212290[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_3833, undefined, t212290, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t212288, NM(181), SITE(134599), t212289, uint32_t(2)); }); });
(void)({ const Value t212291 = P14_88455; ({ const Value t212292[] = {TX(12175), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t212291, NM(183), SITE(134600), t212292, uint32_t(4)); }); });
{ double i_88463 = 0.0;
for (; (i_88463 < 5.0); (i_88463 = (i_88463 + 1.0))) {
(void)({ const Value t212294 = P14_88455; ({ const Value t212295[] = {({ const Value t212296[] = {Value((30.8 + (i_88463 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_3833, undefined, t212296, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t212294, NM(181), SITE(134601), t212295, uint32_t(2)); }); });
} }
for (Walk t212297(listed({Value(27.8), Value(41.4)})); t212297.next();) { Value x_88464 = t212297.now();
{
(void)({ const Value t212298 = P14_88455; ({ const Value t212299[] = {({ const Value t212300[] = {x_88464, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212300, uint32_t(5)); }), TX(2542)}; invoke(t212298, NM(181), SITE(134602), t212299, uint32_t(2)); }); });
(void)({ const Value t212301 = P14_88455; ({ const Value t212302[] = {glue({TX(1643), x_88464, TX(12176)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t212301, NM(183), SITE(134603), t212302, uint32_t(4)); }); });
}
}
(void)({ const Value t212303 = P14_88455; ({ const Value t212304[] = {TX(12177), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t212303, NM(181), SITE(134604), t212304, uint32_t(2)); }); });
(void)({ const Value t212305 = P14_88455; ({ const Value t212306[] = {TX(12178), Value(0.4), TX(1424), Value(0.8)}; invoke(t212305, NM(183), SITE(134605), t212306, uint32_t(4)); }); });
(void)({ const Value t212307[] = {P14_88455, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2542)}; call(G.slats2_3859, undefined, t212307, uint32_t(7)); });
(void)({ const Value t212308[] = {P14_88455, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2542)}; call(G.slats2_3859, undefined, t212308, uint32_t(7)); });
(void)({ const Value t212309 = P14_88455; ({ const Value t212310[] = {TX(12179), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t212309, NM(181), SITE(134606), t212310, uint32_t(2)); }); });
(void)({ const Value t212311 = P14_88455; ({ const Value t212312[] = {TX(12180), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t212311, NM(236), SITE(134607), t212312, uint32_t(4)); }); });
(void)({ const Value t212313 = P14_88455; ({ const Value t212314[] = {TX(12181), Value(0.4), TX(1424), Value(0.8)}; invoke(t212313, NM(183), SITE(134608), t212314, uint32_t(4)); }); });
(void)({ const Value t212315 = P14_88455; ({ const Value t212316[] = {({ const Value t212317[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3832, undefined, t212317, uint32_t(3)); }), TX(2542)}; invoke(t212315, NM(181), SITE(134609), t212316, uint32_t(2)); }); });
(void)({ const Value t212318 = P14_88455; ({ const Value t212319[] = {({ const Value t212320[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3832, undefined, t212320, uint32_t(3)); }), TX(1424)}; invoke(t212318, NM(181), SITE(134610), t212319, uint32_t(2)); }); });
(void)({ const Value t212321 = P14_88455; ({ const Value t212322[] = {TX(12182), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t212321, NM(236), SITE(134611), t212322, uint32_t(4)); }); });
(void)({ const Value t212323 = P14_88455; ({ const Value t212324[] = {({ const Value t212325[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3832, undefined, t212325, uint32_t(3)); }), TX(1424)}; invoke(t212323, NM(181), SITE(134612), t212324, uint32_t(2)); }); });
(void)({ const Value t212326 = P14_88455; ({ const Value t212327[] = {({ const Value t212328[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3832, undefined, t212328, uint32_t(3)); }), TX(2542)}; invoke(t212326, NM(181), SITE(134613), t212327, uint32_t(2)); }); });
(void)({ const Value t212329 = P14_88455; ({ const Value t212330[] = {TX(12183), Value(0.3), TX(1424), Value(0.9)}; invoke(t212329, NM(183), SITE(134614), t212330, uint32_t(4)); }); });
(void)({ const Value t212331[] = {P14_88455, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3838, undefined, t212331, uint32_t(5)); });
return undefined;
}
// two5 130476
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89393 = c[0]; Value y02_89394 = c[1]; Value x12_89395 = c[2]; Value y12_89396 = c[3]; Value t218688 = c[4]; if (t218688.undef()) t218688 = Value(0.0); Value b_89397 = t218688; 
return glue({TX(1643), ({ const Value t218689[] = {x02_89393}; call(G.N5_3949, undefined, t218689, uint32_t(1)); }), TX(1), ({ const Value t218690[] = {y02_89394}; call(G.N5_3949, undefined, t218690, uint32_t(1)); }), TX(8810), ({ const Value t218691[] = {add(Value((num(add(x02_89393, x12_89395)) / 2.0)), b_89397)}; call(G.N5_3949, undefined, t218691, uint32_t(1)); }), TX(1), ({ const Value t218692[] = {Value((num(add(y02_89394, y12_89396)) / 2.0))}; call(G.N5_3949, undefined, t218692, uint32_t(1)); }), TX(197), ({ const Value t218693[] = {x12_89395}; call(G.N5_3949, undefined, t218693, uint32_t(1)); }), TX(1), ({ const Value t218694[] = {y12_89396}; call(G.N5_3949, undefined, t218694, uint32_t(1)); })});
}
// draw 130532
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89437 = c[0]; Value L3_89438 = c[1]; Value X_89439 = c[2]; 
(void)({ const Value t218785 = P14_89437; ({ const Value t218786[] = {({ const Value t218787[] = {Value(((-num(({ const Value t218788[] = {Value(4.0)}; call(X_89439, undefined, t218788, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t218789[] = {Value(4.0)}; call(X_89439, undefined, t218789, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3959, undefined, t218787, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t218785, NM(181), SITE(136952), t218786, uint32_t(3)); }); });
const Value t218791 = listOf(({ const Value t218790[] = {P14_89437, L3_89438, X_89439, made(SHAPE(2085), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3953, undefined, t218790, uint32_t(4)); })); Value x_89440 = element(t218791, 0.0); Value y_89441 = element(t218791, 1.0);
(void)({ const Value t218792[] = {P14_89437, ({ const Value t218793[] = {Value((num(x_89440) * 1.46)), Value(0.0), Value((num(x_89440) * 1.5)), Value((num(y_89441) - 6.0)), Value(4.0)}; call(G.two5_3962, undefined, t218793, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3955, undefined, t218792, uint32_t(4)); });
(void)({ const Value t218794[] = {P14_89437, Value((num(x_89440) * 1.42)), Value((num(x_89440) * 1.5)), Value(0.0), add(L3_89438, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t218794, uint32_t(8)); });
(void)({ const Value t218795[] = {P14_89437, Value((num(x_89440) * 1.0)), Value((num(x_89440) * 0.98)), Value(8.0), add(L3_89438, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3950, undefined, t218795, uint32_t(7)); });
(void)({ const Value t218796[] = {P14_89437, ({ const Value t218797[] = {Value((num(x_89440) * 1.18)), Value(8.0), Value((num(x_89440) * 1.14)), Value((num(y_89441) - 6.0)), Value(3.0)}; call(G.two5_3962, undefined, t218797, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim10_3952, undefined, t218796, uint32_t(4)); });
return undefined;
}
// draw 130873
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89681 = c[0]; Value L3_89682 = c[1]; Value X_89683 = c[2]; 
const Value t219375 = listOf(({ const Value t219374[] = {P14_89681, L3_89682, X_89683, made(SHAPE(2082), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219374, uint32_t(4)); })); Value x_89684 = element(t219375, 0.0); Value y_89685 = element(t219375, 1.0);
(void)({ const Value t219376[] = {P14_89681, ({ const Value t219377[] = {Value((num(x_89684) * 0.66)), Value(0.0), Value((num(x_89684) * 0.34)), Value((num(y_89685) - 6.0)), Value(6.0)}; call(G.between4_3964, undefined, t219377, uint32_t(5)); }), Value(0.0), y_89685, Value(0.1)}; call(G.raise_3956, undefined, t219376, uint32_t(5)); });
(void)({ const Value t219378[] = {P14_89681, ({ const Value t219379[] = {Value((num(x_89684) * 0.66)), Value(0.0), Value((num(x_89684) * 0.34)), Value((num(y_89685) - 6.0)), Value(6.0)}; call(G.two5_3962, undefined, t219379, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3955, undefined, t219378, uint32_t(4)); });
Value q2_89686 = ({ const Value t219380[] = {Value((num(L3_89682) - 26.0))}; call(X_89683, undefined, t219380, uint32_t(1)); });
(void)({ const Value t219381[] = {P14_89681, Value((num(({ const Value t219382[] = {Value(4.0)}; call(X_89683, undefined, t219382, uint32_t(1)); })) * 0.86)), Value((num(q2_89686) * 0.76)), Value(0.0), add(L3_89682, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t219381, uint32_t(8)); });
(void)({ const Value t219383[] = {P14_89681, Value((num(q2_89686) * 0.54)), Value((num(q2_89686) * 0.88)), Value((num(L3_89682) - 36.0)), Value((num(L3_89682) - 15.0))}; call(G.lid4_3960, undefined, t219383, uint32_t(5)); });
return undefined;
}
// gone 131324
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90000 = c[0]; 
if (truthy(t_90000)) {
(void)({ const Value t219837 = get(self, NM(3246), SITE(137256)); ({ const Value t219838[] = {listed({TX(3810), get(t_90000, NM(49), SITE(137257))})}; invoke(t219837, NM(2), SITE(137258), t219838, uint32_t(1)); }); });
}
return undefined;
}
// clear 131621
Value w15353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t220180 = true; set(self, NM(1271), Value(t220180), SITE(137694)); t220180; });
for (Walk t220181(listed({get(self, NM(197), SITE(137695)), get(self, NM(299), SITE(137696)), get(self, NM(618), SITE(137697)), get(self, NM(337), SITE(137698))})); t220181.next();) { Value m3_90087 = t220181.now();
(void)({ const Value t220182 = m3_90087; invoke(t220182, NM(178), SITE(137699), nullptr, uint32_t(0)); });
}
return undefined;
}
// back5 131626
Value f15355(Value k_90089, Value s2_90090) { 
if (!truthy(k_90089)) {
return s2_90090;
}
if (truthy(s2_90090)) {
{
(void)({ const Value t220189 = k_90089; invoke(t220189, NM(3256), SITE(137706), nullptr, uint32_t(0)); });
return s2_90090;
}
}
(void)({ const Value t220191 = ({ const Value t220190 = null; set(k_90089, NM(3259), t220190, SITE(137707)); t220190; }); set(k_90089, NM(3255), t220191, SITE(137708)); t220191; });
(void)({ const Value t220192 = k_90089; ({ const Value t220193[] = {made(SHAPE(2126), {Value(1.0)})}; invoke(t220192, NM(2581), SITE(137709), t220193, uint32_t(1)); }); });
return k_90089;
}
// hex9 133525
Value w15526(const Call& c) { (void)c;     Value h4_91211 = c[0]; 
Value v_91212 = ({ const Value t222971[] = {({ const Value t222973 = Value(toStr(({ const Value t222972 = h4_91211; truthy(t222972) ? t222972 : TX(13365); }))); ({ const Value t222974[] = {Value(1.0), Value(7.0)}; invoke(t222973, NM(211), SITE(140121), t222974, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(140120)), undefined, t222971, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_91212)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_91212)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_91212)) & i32(255.0)))});
}
// far7 133990
Value f15560(Value c2_91349, double k_91350, Value K_91331, Value L3_91332) { 
return ({ const Value t223325 = K_91331; ({ const Value t223326[] = {c2_91349, get(L3_91332, NM(274), SITE(140396)), Value(k_91350)}; invoke(t223325, NM(234), SITE(140397), t223326, uint32_t(3)); }); });
}
// snowy 133994
Value w15561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91351 = c[0]; Value L3_91352 = c[1]; Value here3_91353 = c[2]; 
Value W8_91354 = (equal(get(get(get(self, NM(4), SITE(140399)), NM(78), SITE(140400)), NM(49), SITE(140401)), TX(55)) ? Value(0.0) : ({ const Value t223327 = get(K_91351, NM(332), SITE(140398)); truthy(t223327) ? t223327 : Value(0.0); }));
if (less(W8_91354, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_91355 = ({ const Value t223328 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t223329[] = {Value(function(w15562, "", 2, {here3_91353}, 2))}; invoke(t223328, NM(16), SITE(140402), t223329, uint32_t(1)); }); }); Value a2_91356 = ({ const Value t223330 = K_91351; ({ const Value t223331[] = {get(L3_91352, NM(78), SITE(140403)), S37_91355, Value(({ double t223333 = (0.22 + (0.16 * num(({ const Value t223332 = get(L3_91352, NM(325), SITE(140404)); truthy(t223332) ? t223332 : Value(0.0); })))); (t223333 + (0.62 * num(get(L3_91352, NM(263), SITE(140405))))); }))}; invoke(t223330, NM(234), SITE(140406), t223331, uint32_t(3)); }); }); Value b_91357 = ({ const Value t223334 = K_91351; ({ const Value t223335[] = {get(L3_91352, NM(13), SITE(140407)), get(L3_91352, NM(274), SITE(140408)), Value(0.6)}; invoke(t223334, NM(234), SITE(140409), t223335, uint32_t(3)); }); });
return ({ Arr* t223336 = array(2); spread(t223336, ({ const Value t223339 = ({ const Value t223337 = K_91351; ({ const Value t223338[] = {a2_91356, b_91357, Value((0.34 * (1.0 - num(get(L3_91352, NM(263), SITE(140410))))))}; invoke(t223337, NM(234), SITE(140411), t223338, uint32_t(3)); }); }); ({ const Value t223340[] = {Value(function(w15563, "", 1, {}, 2))}; invoke(t223339, NM(16), SITE(140412), t223340, uint32_t(1)); }); })); t223336->push(Value(Jmin(1.0, num(W8_91354)))); Value{t223336}; });
}
// high 134896
Value w15660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91956 = c[0]; Value o_91957 = c[1]; 
Value y_91958 = ({ const Value t225076 = (equal(Value(kindOf(t_91956)), TX(100)) ? ({ const Value t225075[] = {t_91956}; call(G.list3_4123, undefined, t225075, uint32_t(1)); }) : t_91956); ({ const Value t225077[] = {Value(function(w15661, "", 1, {o_91957, self}, 2))}; invoke(t225076, NM(16), SITE(141913), t225077, uint32_t(1)); }); });
return listed({({ const Value t225078 = global(NM(14), SITE(141914)); ({ Arr* t225079 = array(1); spread(t225079, y_91958); const Value t225079r = invoke(t225078, NM(287), SITE(141915), t225079->a, uint32_t(t225079->n)); keep(t225079); t225079r; }); }), ({ const Value t225080 = global(NM(14), SITE(141916)); ({ Arr* t225081 = array(1); spread(t225081, y_91958); const Value t225081r = invoke(t225080, NM(288), SITE(141917), t225081->a, uint32_t(t225081->n)); keep(t225081); t225081r; }); })});
}
// clamp18 137477
Value w15870(const Call& c) { (void)c;     Value x_92862 = c[0]; Value t228265 = c[1]; if (t228265.undef()) t228265 = Value(0.0); Value a2_92863 = t228265; Value t228266 = c[2]; if (t228266.undef()) t228266 = Value(1.0); Value b_92864 = t228266; 
return (less(x_92862, a2_92863, 0) ? a2_92863 : (less(x_92862, b_92864, 1) ? b_92864 : x_92862));
}
// there 140976
Value w16121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1383), SITE(147772))) && less(get(self, NM(135), SITE(147773)), Value(1.0), 3)) && !!truthy(get(self, NM(2010), SITE(147774)))) && !!truthy(get(get(get(self, NM(1383), SITE(147775)), NM(977), SITE(147776)), NM(844), SITE(147777)))));
}
// event 141173
Value w16152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94581 = c[0]; Value a2_94582 = c[1]; Value b_94583 = c[2]; 
(void)({ const Value t233256 = get(self, NM(1983), SITE(148174)); ({ const Value t233257[] = {e_94581, a2_94582, b_94583}; invoke(t233256, NM(2030), SITE(148175), t233257, uint32_t(3)); }); });
(void)({ const Value t233258 = get(self, NM(1337), SITE(148176)); ({ const Value t233259[] = {e_94581, a2_94582, b_94583}; invoke(t233258, NM(2030), SITE(148177), t233259, uint32_t(3)); }); });
return undefined;
}
// busy 141181
Value w16154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1983), SITE(148180)), NM(921), SITE(148181));
}
// function 142145
Value w16253(const Call& c) { (void)c;   Box* id_94927 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_94943 = c.fn->held_()[1]; Box* x02_94928 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94929 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_94935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94930 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_94933 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_94932 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94937 = c.fn->held_()[9]; Box* W8_94934 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_94936 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_94962 = c[0]; 
if (truthy(({ const Value t234557 = ({ const bool t234554 = !equal(id_94927->v, null); t234554 ? Value(t234554) : get(e_94962, NM(2449), SITE(149455)); }); truthy(t234557) ? t234557 : Value(!truthy(({ const Value t234555 = get(e_94962, NM(3542), SITE(149456)); ({ const Value t234556[] = {TX(13834)}; invoke(t234555, NM(3543), SITE(149457), t234556, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f16250(land_94936);
(void)(id_94927->v = get(e_94962, NM(2355), SITE(149458)));
(void)(x02_94928->v = get(e_94962, NM(2349), SITE(149459)));
(void)(y02_94929->v = get(e_94962, NM(2350), SITE(149460)));
(void)(dx_94930->v = (vx_94931->v = (way3_94935->v = Value(0.0))));
(void)(on13_94933->v = Value(false));
(void)(last4_94932->v = get(e_94962, NM(2444), SITE(149461)));
(void)(W8_94934->v = ({ const Value t234558 = get(call(at14_94937, undefined, nullptr, uint32_t(0)), NM(3509), SITE(149462)); truthy(t234558) ? t234558 : Value(1.0); }));
return undefined;
}
// function 143717
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value e_95499 = c[0]; 
return Value((({ double t237012 = ({ double t237009 = ({ Value t237006 = ({ const Value t237003 = e_95499; ({ const Value t237004[] = {TX(2047), TX(52), TX(14010)}; invoke(t237003, NM(53), SITE(151641), t237004, uint32_t(3)); }); }); (num(t237006) * (truthy(({ const Value t237005[] = {e_95499, TX(2055), TX(14012), TX(54)}; call(G.at12_4388, undefined, t237005, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t237009 * num(({ const Value t237007 = e_95499; ({ const Value t237008[] = {Value((-3.0)), Value(2.0)}; invoke(t237007, NM(377), SITE(151642), t237008, uint32_t(2)); }); }))); }); (t237012 * (0.5 + (0.5 * num(({ const Value t237010 = e_95499; ({ const Value t237011[] = {Value(40.0), Value(230.0)}; invoke(t237010, NM(395), SITE(151643), t237011, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 143740
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value e_95521 = c[0]; 
return Value((({ Value t237145 = ({ Value t237142 = ({ const Value t237140[] = {e_95521, TX(175), TX(52), TX(14020), TX(14021), TX(14022)}; call(G.at12_4388, undefined, t237140, uint32_t(6)); }); add(t237142, Value((0.4 * num(({ const Value t237141[] = {e_95521, TX(14018), TX(14023)}; call(G.at12_4388, undefined, t237141, uint32_t(3)); }))))); }); (num(t237145) * num(({ const Value t237143 = e_95521; ({ const Value t237144[] = {Value((-1.0)), Value(4.0)}; invoke(t237143, NM(377), SITE(151703), t237144, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143806
Value w16553(const Call& c) { Globals& G = *now_; (void)c;     Value e_95581 = c[0]; 
return Value(({ double t237593 = (({ double t237592 = ({ double t237589 = ({ double t237586 = ({ double t237584 = ({ double t237580 = ({ Value t237579 = ({ Value t237577 = ({ const Value t237573 = e_95581; ({ const Value t237574[] = {Value(1500.0)}; invoke(t237573, NM(197), SITE(151895), t237574, uint32_t(1)); }); }); add(t237577, Value((0.5 * num(({ const Value t237575 = e_95581; ({ const Value t237576[] = {TX(52)}; invoke(t237575, NM(53), SITE(151896), t237576, uint32_t(1)); }); }))))); }); (num(t237579) * (truthy(({ const Value t237578[] = {e_95581, TX(14007), TX(14001), TX(2055)}; call(G.at12_4388, undefined, t237578, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237580 * (((less(get(e_95581, NM(1895), SITE(151897)), Value(0.0), 1) || equal(get(e_95581, NM(78), SITE(151898)), TX(34))) || equal(get(e_95581, NM(78), SITE(151899)), TX(33))) ? 1.0 : 0.0)); }); (t237584 * num(({ Value t237583 = ({ const Value t237581[] = {e_95581, Value(9.0), Value(12.0)}; call(G.hours_4389, undefined, t237581, uint32_t(3)); }); add(t237583, ({ const Value t237582[] = {e_95581, Value(14.0), Value(19.0)}; call(G.hours_4389, undefined, t237582, uint32_t(3)); })); }))); }); (t237586 * num(({ const Value t237585[] = {get(e_95581, NM(104), SITE(151900)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t237585, uint32_t(3)); }))); }); (t237589 * num((equal(get(e_95581, NM(78), SITE(151902)), TX(33)) ? Value(1.0) : ({ const Value t237587 = e_95581; ({ const Value t237588[] = {Value(98.0), Value(290.0)}; invoke(t237587, NM(395), SITE(151901), t237588, uint32_t(2)); }); })))); }); (t237592 * num(({ const Value t237590 = e_95581; ({ const Value t237591[] = {Value(3.0), Value(10.0)}; invoke(t237590, NM(377), SITE(151903), t237591, uint32_t(2)); }); }))); }) * 0.4); (t237593 * double(less(get(e_95581, NM(182), SITE(151904)), Value(1500.0), 0))); }));
}
// function 143817
Value w16564(const Call& c) { Globals& G = *now_; (void)c;     Value e_95592 = c[0]; 
return Value((({ double t237693 = ({ Value t237691 = ({ const Value t237689[] = {e_95592, TX(156), TX(118), TX(14047), TX(14014), TX(14046), TX(1911)}; call(G.at12_4388, undefined, t237689, uint32_t(7)); }); (num(t237691) * num(({ const Value t237690[] = {e_95592, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4389, undefined, t237690, uint32_t(4)); }))); }); (t237693 * num(({ const Value t237692[] = {e_95592}; call(G.mild_4392, undefined, t237692, uint32_t(1)); }))); }) * 0.4));
}
// function 143844
Value w16589(const Call& c) { (void)c;     Value e_95617 = c[0]; 
return Value((truthy(get(e_95617, NM(419), SITE(152028))) ? 0.35 : 0.0));
}
// function 143896
Value w16631(const Call& c) { (void)c;     Value e_95662 = c[0]; 
return Value(1.0);
}
// function 144004
Value w16688(const Call& c) { (void)c;     Value e_95724 = c[0]; 
return Value(({ double t238398 = ({ double t238397 = ({ Value t238394 = ({ const Value t238390 = e_95724; ({ const Value t238391[] = {TX(88), TX(7985), TX(1799), TX(182), TX(1903), TX(1746), TX(52)}; invoke(t238390, NM(53), SITE(152301), t238391, uint32_t(7)); }); }); (num(t238394) * (truthy(({ const Value t238392 = e_95724; ({ const Value t238393[] = {TX(1743)}; invoke(t238392, NM(53), SITE(152302), t238393, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238397 * num(({ const Value t238395 = e_95724; ({ const Value t238396[] = {Value((-3.0)), Value(2.0)}; invoke(t238395, NM(377), SITE(152303), t238396, uint32_t(2)); }); }))); }); (t238398 * (truthy(get(e_95724, NM(3088), SITE(152304))) ? 0.5 : 1.4)); }));
}
// function 144029
Value w16712(const Call& c) { (void)c;     Value e_95748 = c[0]; 
return Value((({ double t238541 = ({ Value t238540 = ({ Value t238537 = get(e_95748, NM(326), SITE(152383)); add(t238537, Value((0.6 * num(get(e_95748, NM(3658), SITE(152384)))))); }); (num(t238540) * num(({ const Value t238538 = e_95748; ({ const Value t238539[] = {TX(8146), TX(182), TX(3327), TX(52)}; invoke(t238538, NM(53), SITE(152385), t238539, uint32_t(4)); }); }))); }); (t238541 * double(less(get(e_95748, NM(104), SITE(152386)), Value(18.0), 1))); }) * 1.4));
}
// thunder 144470
Value w16833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t239767 = c[0]; if (t239767.undef()) t239767 = Value(0.0); Value wait_96001 = t239767; 
(void)({ const Value t239768 = get(self, NM(1941), SITE(153347)); ({ const Value t239769[] = {made(SHAPE(2290), {add(get(self, NM(122), SITE(153348)), wait_96001), Value(function(w16834, "do", 0, {self}, 2))})}; invoke(t239768, NM(2), SITE(153349), t239769, uint32_t(1)); }); });
return undefined;
}
// of3 146246
Value f17031(Value n3_96797, Value all6_96795) { 
return ({ const Value t242527 = all6_96795; ({ const Value t242528[] = {Value(function(w17032, "", 1, {n3_96797}, 2))}; invoke(t242527, NM(52), SITE(155954), t242528, uint32_t(1)); }); });
}
// function 146370
Value w17071(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_96907 = c[0]; 
return ({ const Value t242833 = ({ const Value t242831 = G.ONCE2_4457; ({ const Value t242832[] = {w_96907}; invoke(t242831, NM(57), SITE(156160), t242832, uint32_t(1)); }); }); !truthy(t242833) ? t242833 : element(get(get(self, NM(630), SITE(156161)), NM(2201), SITE(156162)), w_96907); });
}
// helps 146666
Value w17125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97038 = c[0]; Value dt_97039 = c[1]; 
Value m3_97040 = get(self, NM(1656), SITE(156512)); Value sc_97041 = get(self, NM(1983), SITE(156513)); Value A3_97042 = ({ Value t243220 = G.ART_1313; element(t243220, get(self, NM(110), SITE(156514))); }); Value home2_97043 = add(({ Value t243221 = get(A3_97042, NM(532), SITE(156515)); add(t243221, Value((equal(get(sc_97041, NM(56), SITE(156516)), TX(8788)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_97044 = add(get(A3_97042, NM(532), SITE(156517)), Value(0.47)); Value bad_97045 = (less(get(t_97038, NM(1204), SITE(156522)), Value(0.02), 1) ? TX(13762) : (less(get(t_97038, NM(1834), SITE(156521)), Value(0.0), 2) ? TX(1110) : (less(get(t_97038, NM(1841), SITE(156520)), Value(0.0), 2) ? TX(51) : (less(get(t_97038, NM(2066), SITE(156519)), Value(0.0), 1) ? TX(6738) : (less(get(t_97038, NM(2375), SITE(156518)), Value(0.0), 2) ? TX(13729) : TX(2))))));
if ((equal(get(m3_97040, NM(7), SITE(156523)), null) || ({ Value t243222 = get(m3_97040, NM(110), SITE(156524)); !equal(t243222, get(self, NM(110), SITE(156525))); }))) {
{
(void)({ const Value t243223 = home2_97043; set(m3_97040, NM(7), t243223, SITE(156526)); t243223; });
(void)({ const Value t243224 = get(self, NM(110), SITE(156527)); set(m3_97040, NM(110), t243224, SITE(156528)); t243224; });
(void)({ const Value t243225 = Value(array()); set(m3_97040, NM(551), t243225, SITE(156529)); t243225; });
(void)({ const Value t243226 = TX(2); set(m3_97040, NM(57), t243226, SITE(156530)); t243226; });
(void)({ const double t243227 = 0.0; set(m3_97040, NM(2466), Value(t243227), SITE(156531)); t243227; });
}
}
if (truthy(({ const Value t243232 = get(self, NM(2281), SITE(156532)); !truthy(t243232) ? t243232 : Value((({ const Value t243228 = get(self, NM(2281), SITE(156533)); const Value t243230 = get(t243228, NM(122), SITE(156534)); const double t243231 = (num(t243230) - num(dt_97039)); set(t243228, NM(122), Value(t243231), SITE(156535)); t243231; }) <= 0.0)); }))) {
(void)({ const Value t243233 = null; set(self, NM(2281), t243233, SITE(156536)); t243233; });
}
if ((!equal(bad_97045, get(m3_97040, NM(1556), SITE(156537))) && !truthy(({ const Value t243235 = ({ const bool t243234 = equal(get(m3_97040, NM(1556), SITE(156538)), TX(13762)); !t243234 ? Value(t243234) : bad_97045; }); !truthy(t243235) ? t243235 : Value(less(get(sc_97041, NM(2399), SITE(156539)), Value(0.95), 0)); })))) {
{
Value was_97048 = get(m3_97040, NM(1556), SITE(156540));
(void)({ const Value t243236 = bad_97045; set(m3_97040, NM(1556), t243236, SITE(156541)); t243236; });
(void)({ const Value t243237 = Value(array()); set(m3_97040, NM(551), t243237, SITE(156542)); t243237; });
(void)({ const Value t243238 = TX(2); set(m3_97040, NM(57), t243238, SITE(156543)); t243238; });
if (!truthy(bad_97045)) {
{
if ((std::fabs((num(get(m3_97040, NM(7), SITE(156544))) - num(home2_97043))) > 0.05)) {
(void)({ const Value t243239 = listed({made(SHAPE(2357), {home2_97043, Value(2.2)})}); set(m3_97040, NM(551), t243239, SITE(156545)); t243239; });
}
(void)({ const double t243240 = 0.0; set(m3_97040, NM(122), Value(t243240), SITE(156546)); t243240; });
}
} else {
if (!equal(was_97048, TX(13762))) {
{
Value back5_97052 = listed({made(SHAPE(2358), {Value(0.0)}), f17127(home2_97043, MISSING), made(SHAPE(2359), {Value(0.0)})}); Value still12_97053 = made(SHAPE(2360), {Value(1.0), TX(926)}); Value w_97054 = (equal(get(sc_97041, NM(1842), SITE(156550)), Value(1.0)) ? get(({ const Value t243241 = get(A3_97042, NM(580), SITE(156547)); ({ const Value t243242[] = {Value((-1.0))}; invoke(t243241, NM(53), SITE(156548), t243242, uint32_t(1)); }); }), NM(7), SITE(156549)) : Value(0.0));
(void)({ const Value t243255 = element(made(SHAPE(2361), {({ Arr* t243243 = array(9); t243243->push(f17126(({ const Value t243244[] = {get(G.SAY3_4473, NM(1204), SITE(156551))}; call(G.any_4472, undefined, t243244, uint32_t(1)); }))); t243243->push(f17128(TX(926), 0.5, undefined)); t243243->push(made(SHAPE(2359), {Value(1.0)})); t243243->push(f17127(near13_97044, 3.0)); t243243->push(made(SHAPE(2362), {Value(6.6), TX(766), TX(2624)})); t243243->push(f17128(TX(61), 1.2, TX(2624))); t243243->push(f17126(({ const Value t243245[] = {get(G.SAY3_4473, NM(922), SITE(156552))}; call(G.any_4472, undefined, t243245, uint32_t(1)); }))); t243243->push(f17128(TX(61), 2.4, TX(2624))); spread(t243243, back5_97052); Value{t243243}; }), ({ Arr* t243246 = array(8); t243246->push(still12_97053); t243246->push(f17128(TX(926), 1.0, undefined)); t243246->push(f17127(near13_97044, MISSING)); t243246->push(f17128(TX(762), 1.6, undefined)); t243246->push(f17126(({ const Value t243247[] = {get(G.SAY3_4473, NM(1834), SITE(156553))}; call(G.any_4472, undefined, t243247, uint32_t(1)); }))); t243246->push(f17128(TX(988), 2.6, undefined)); t243246->push(f17128(TX(920), 3.4, TX(4308))); spread(t243246, back5_97052); Value{t243246}; }), ({ Arr* t243248 = array(8); t243248->push(still12_97053); t243248->push(f17128(TX(926), 0.8, undefined)); t243248->push(f17127(near13_97044, MISSING)); t243248->push(f17128(TX(1115), 2.6, undefined)); t243248->push(f17126(({ const Value t243249[] = {get(G.SAY3_4473, NM(82), SITE(156554))}; call(G.any_4472, undefined, t243249, uint32_t(1)); }))); t243248->push(f17128(TX(762), 2.6, undefined)); t243248->push(f17128(TX(920), 3.2, TX(4308))); spread(t243248, back5_97052); Value{t243248}; }), ({ Arr* t243250 = array(12); t243250->push(still12_97053); t243250->push(f17128(TX(762), 1.4, undefined)); t243250->push(f17126(({ const Value t243251[] = {get(G.SAY3_4473, NM(747), SITE(156555))}; call(G.any_4472, undefined, t243251, uint32_t(1)); }))); t243250->push(f17128(TX(792), 2.6, undefined)); t243250->push(f17127(near13_97044, MISSING)); t243250->push(made(SHAPE(2358), {Value(1.0)})); t243250->push(made(SHAPE(2363), {add(w_97054, Value(0.5)), Value(1.1), Value(1.0)})); t243250->push(made(SHAPE(2364), {TX(627), Value(5.0), TX(626), Value(1.0)})); t243250->push(made(SHAPE(2365), {Value(({ double t243253 = (num(get(A3_97042, NM(534), SITE(156556))) - 0.1); Jmin(t243253, num(add(({ const Value t243252 = get(sc_97041, NM(3153), SITE(156557)); !t243252.none() ? t243252 : Value((num(get(A3_97042, NM(534), SITE(156558))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(627)})); t243250->push(f17128(TX(762), 1.4, undefined)); t243250->push(f17127(near13_97044, 1.5)); spread(t243250, back5_97052); Value{t243250}; }), listed({f17128(TX(762), 1.5, undefined), f17126(({ const Value t243254[] = {get(G.SAY3_4473, NM(350), SITE(156559))}; call(G.any_4472, undefined, t243254, uint32_t(1)); })), f17128(TX(731), 2.6, undefined)})}), bad_97045); set(m3_97040, NM(551), t243255, SITE(156560)); t243255; });
}
}
}
}
}
Value s2_97046 = element(get(m3_97040, NM(551), SITE(156561)), 0.0);
(void)({ const double t243256 = 0.0; set(m3_97040, NM(80), Value(t243256), SITE(156562)); t243256; });
if (!truthy(s2_97046)) {
{
if (truthy(({ const Value t243257 = get(m3_97040, NM(1556), SITE(156563)); !truthy(t243257) ? t243257 : Value(less(get(m3_97040, NM(122), SITE(156564)), Value(0.0), 2)); }))) {
{
(void)({ const Value t243259 = ({ const Value t243258[] = {listed({TX(941), TX(93), TX(762), TX(621), TX(93)})}; call(G.any_4472, undefined, t243258, uint32_t(1)); }); set(m3_97040, NM(113), t243259, SITE(156565)); t243259; });
(void)({ const double t243260 = (5.0 + (chance() * 6.0)); set(m3_97040, NM(122), Value(t243260), SITE(156566)); t243260; });
}
}
return undefined;
}
}
if (({ Value t243261 = get(s2_97046, NM(122), SITE(156567)); equal(t243261, ({ 0.0; undefined; })); })) {
(void)({ const double t243262 = 0.0; set(s2_97046, NM(122), Value(t243262), SITE(156568)); t243262; });
}
(void)({ const Value t243263 = s2_97046; const Value t243265 = get(t243263, NM(122), SITE(156569)); const Value t243266 = add(t243265, dt_97039); set(t243263, NM(122), t243266, SITE(156570)); t243266; });
bool done2_97047 = true;
if (({ Value t243267 = get(s2_97046, NM(57), SITE(156571)); !equal(t243267, ({ 0.0; undefined; })); })) {
(void)({ const Value t243268 = get(s2_97046, NM(57), SITE(156572)); set(m3_97040, NM(57), t243268, SITE(156573)); t243268; });
}
if (truthy(get(s2_97046, NM(523), SITE(156574)))) {
{
(void)({ const Value t243269 = get(s2_97046, NM(113), SITE(156575)); set(m3_97040, NM(113), t243269, SITE(156576)); t243269; });
(void)(done2_97047 = less(get(self, NM(897), SITE(156577)), Value(0.4), 0));
}
} else {
if (({ Value t243270 = get(s2_97046, NM(2466), SITE(156578)); !equal(t243270, ({ 0.0; undefined; })); })) {
(void)({ const Value t243271 = get(s2_97046, NM(2466), SITE(156579)); set(m3_97040, NM(2466), t243271, SITE(156580)); t243271; });
} else {
if (truthy(get(s2_97046, NM(965), SITE(156581)))) {
(void)({ const Value t243272 = made(SHAPE(2366), {get(s2_97046, NM(965), SITE(156582)), Value(3.4)}); set(self, NM(2281), t243272, SITE(156583)); t243272; });
} else {
if (({ Value t243273 = get(s2_97046, NM(2207), SITE(156584)); !equal(t243273, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t243274 = (truthy(get(s2_97046, NM(2207), SITE(156585))) ? TX(2624) : TX(2)); set(m3_97040, NM(57), t243274, SITE(156586)); t243274; });
if (({ Value t243275 = get(self, NM(2794), SITE(156587)); !equal(t243275, Value(!!truthy(get(s2_97046, NM(2207), SITE(156588))))); })) {
{
(void)({ const bool t243276 = !!truthy(get(s2_97046, NM(2207), SITE(156589))); set(self, NM(2794), Value(t243276), SITE(156590)); t243276; });
(void)({ const bool t243277 = true; set(get(self, NM(77), SITE(156591)), NM(2358), Value(t243277), SITE(156592)); t243277; });
}
}
}
} else {
if (({ Value t243278 = get(s2_97046, NM(504), SITE(156593)); !equal(t243278, ({ 0.0; undefined; })); })) {
{
double d_97061 = ({ Value t243279 = get(s2_97046, NM(504), SITE(156594)); (num(t243279) - num(get(m3_97040, NM(7), SITE(156595)))); }); double e_97062 = (num(get(s2_97046, NM(167), SITE(156596))) * num(dt_97039));
(void)(done2_97047 = (std::fabs(d_97061) <= e_97062));
(void)({ const Value t243280 = (done2_97047 ? get(s2_97046, NM(504), SITE(156597)) : add(get(m3_97040, NM(7), SITE(156598)), Value((Jsign(d_97061) * e_97062)))); set(m3_97040, NM(7), t243280, SITE(156599)); t243280; });
(void)({ const Value t243282 = ({ const double t243281 = Jsign(d_97061); truthy(t243281) ? Value(t243281) : get(m3_97040, NM(114), SITE(156600)); }); set(m3_97040, NM(114), t243282, SITE(156601)); t243282; });
(void)({ const double t243283 = (truthy(get(s2_97046, NM(113), SITE(156602))) ? 0.0 : 1.0); set(m3_97040, NM(80), Value(t243283), SITE(156603)); t243283; });
(void)({ const Value t243285 = add(({ const Value t243284 = get(m3_97040, NM(397), SITE(156604)); truthy(t243284) ? t243284 : Value(0.0); }), Value((e_97062 / 0.42))); set(m3_97040, NM(397), t243285, SITE(156605)); t243285; });
if (truthy(get(s2_97046, NM(113), SITE(156606)))) {
(void)({ const Value t243286 = get(s2_97046, NM(113), SITE(156607)); set(m3_97040, NM(113), t243286, SITE(156608)); t243286; });
}
if (truthy(get(s2_97046, NM(690), SITE(156609)))) {
{
(void)({ const Value t243287 = TX(626); set(m3_97040, NM(57), t243287, SITE(156610)); t243287; });
(void)({ const Value t243288 = self; ({ const Value t243289[] = {m3_97040}; invoke(t243288, NM(3760), SITE(156611), t243289, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t243290 = get(s2_97046, NM(113), SITE(156612)); set(m3_97040, NM(113), t243290, SITE(156613)); t243290; });
(void)(done2_97047 = ({ Value t243292 = get(s2_97046, NM(122), SITE(156614)); less(t243292, ({ const Value t243291 = get(s2_97046, NM(77), SITE(156615)); !t243291.none() ? t243291 : get(s2_97046, NM(2236), SITE(156616)); }), 3); }));
if (truthy(get(s2_97046, NM(690), SITE(156617)))) {
(void)({ const Value t243293 = self; ({ const Value t243294[] = {m3_97040}; invoke(t243293, NM(3760), SITE(156618), t243294, uint32_t(1)); }); });
}
if (truthy(get(s2_97046, NM(2236), SITE(156619)))) {
{
(void)({ const Value t243296 = ({ const Value t243295 = get(sc_97041, NM(695), SITE(156620)); truthy(t243295) ? t243295 : Value(object()); }); set(sc_97041, NM(695), t243296, SITE(156621)); t243296; });
(void)({ const Value t243297 = sc_97041; ({ const Value t243298[] = {made(SHAPE(2367), {add(get(m3_97040, NM(7), SITE(156622)), Value(0.1)), Value(M_PI), get(s2_97046, NM(122), SITE(156623))}), dt_97039}; invoke(t243297, NM(3465), SITE(156624), t243298, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_97046, NM(504), SITE(156625))) && !equal(get(s2_97046, NM(504), SITE(156626)), Value(0.0)))) {
(void)({ const double t243302 = (truthy(({ const Value t243301 = get(m3_97040, NM(2466), SITE(156630)); !truthy(t243301) ? t243301 : get(s2_97046, NM(690), SITE(156631)); })) ? (-1.0) : (truthy(({ const bool t243300 = ({ Value t243299 = get(m3_97040, NM(7), SITE(156627)); less(t243299, get(A3_97042, NM(532), SITE(156628)), 1); }); t243300 ? Value(t243300) : get(m3_97040, NM(2466), SITE(156629)); })) ? (-1.0) : 1.0)); set(m3_97040, NM(114), Value(t243302), SITE(156632)); t243302; });
}
if (done2_97047) {
{
(void)({ const Value t243303 = get(m3_97040, NM(551), SITE(156633)); invoke(t243303, NM(242), SITE(156634), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_97040, NM(551), SITE(156635)), SITE(156636)))) {
{
(void)({ const double t243304 = 0.0; set(m3_97040, NM(122), Value(t243304), SITE(156637)); t243304; });
(void)({ const Value t243305 = TX(2); set(m3_97040, NM(57), t243305, SITE(156638)); t243305; });
}
}
}
}
return undefined;
}
// place_ 147830
Value w17198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244795 = ({ Value t244794 = G.SITES_3319; element(t244794, get(self, NM(49), SITE(157817))); }); truthy(t244795) ? t244795 : get(G.SITES_3319, NM(447), SITE(157818)); });
}
// function 148663
Value w17319(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98181 = c.fn->held_()[0];  Value q2_98209 = c[0]; 
return Value((less(get(q2_98209, NM(77), SITE(159211)), s2_98181, 1) && (equal(get(q2_98209, NM(56), SITE(159212)), TX(40)) || ({ double t246356 = (num(get(q2_98209, NM(77), SITE(159213))) - num(s2_98181)); less(Value(t246356), ({ Value t246355 = get(G.REST4_4492, NM(379), SITE(159214)); add(t246355, get(G.STOP_672, NM(100), SITE(159215))); }), 0); }))));
}
// see 149470
Value w17378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98446 = c[0]; 
if (truthy(on13_98446)) {
(void)({ const Value t247181 = TX(2); set(self, NM(3514), t247181, SITE(160123)); t247181; });
}
(void)({ const Value t247182 = self; ({ const Value t247183[] = {TX(3608), Value((truthy(on13_98446) ? 1.0 : 0.0))}; invoke(t247182, NM(448), SITE(160124), t247183, uint32_t(2)); }); });
if (!truthy(on13_98446)) {
(void)({ Value t247185; t247185 = ({ const Value t247186 = get(self, NM(1472), SITE(160125)); if (t247186.none()) goto L247184; ({ const Value t247187[] = {Value(0.0)}; invoke(t247186, NM(458), SITE(160126), t247187, uint32_t(1)); }); }); L247184: t247185; });
}
return undefined;
}
// function 150136
Value w17459(const Call& c) { (void)c;   const Value x_98628 = c.fn->held_()[0];  Value s2_98807 = c[0]; Value q2_98808 = c[1]; 
return add(s2_98807, f17455(q2_98808, x_98628));
}
// poll 150545
Value w17498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98923 = c[0]; 
Value p_98924 = ({ const Value t248801 = self; invoke(t248801, NM(355), SITE(161930), nullptr, uint32_t(0)); });
if (!truthy(p_98924)) {
{
if (truthy(get(self, NM(101), SITE(161931)))) {
{
(void)({ const bool t248802 = false; set(self, NM(101), Value(t248802), SITE(161932)); t248802; });
(void)({ const Value t248803 = self; invoke(t248803, NM(3844), SITE(161933), nullptr, uint32_t(0)); });
(void)({ const Value t248804 = get(self, NM(182), SITE(161934)); ({ const Value t248805[] = {Value(false)}; invoke(t248804, NM(1123), SITE(161935), t248805, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(101), SITE(161936))) || ({ Value t248806 = get(p_98924, NM(49), SITE(161937)); !equal(t248806, get(self, NM(49), SITE(161938))); }))) {
{
(void)({ const Value t248807 = get(p_98924, NM(49), SITE(161939)); set(self, NM(49), t248807, SITE(161940)); t248807; });
(void)({ const bool t248808 = true; set(self, NM(101), Value(t248808), SITE(161941)); t248808; });
(void)({ const bool t248809 = equal(get(p_98924, NM(3845), SITE(161942)), TX(14340)); set(self, NM(2438), Value(t248809), SITE(161943)); t248809; });
(void)({ const Value t248810 = Value(object()); set(self, NM(458), t248810, SITE(161944)); t248810; });
(void)({ const Value t248811 = get(p_98924, NM(3843), SITE(161945)); ({ const Value t248812[] = {Value(function(w17499, "", 2, {self}, 2))}; invoke(t248811, NM(21), SITE(161946), t248812, uint32_t(1)); }); });
(void)({ const Value t248813 = Value(object()); set(self, NM(1198), t248813, SITE(161947)); t248813; });
(void)({ const Value t248816 = ({ const Value t248814 = get(p_98924, NM(2450), SITE(161948)); ({ const Value t248815[] = {Value(function(w17500, "", 1, {}, 2))}; invoke(t248814, NM(16), SITE(161949), t248815, uint32_t(1)); }); }); set(self, NM(3846), t248816, SITE(161950)); t248816; });
(void)({ const Value t248817 = get(self, NM(182), SITE(161951)); ({ const Value t248818[] = {Value(true)}; invoke(t248817, NM(1123), SITE(161952), t248818, uint32_t(1)); }); });
}
}
Value now4_98925 = Value(object()); Value side7_98926 = Value(function(w17501, "side7", 1, {p_98924}, 2)); Value code_98927 = Value(function(w17502, "code", 1, {side7_98926, p_98924, self}, 2));
if (truthy(get(self, NM(854), SITE(161953)))) {
{
(void)({ const Value t248820 = self; Value t248819 = get(t248820, NM(88), SITE(161954)); if (!truthy(t248819)) { t248819 = made(SHAPE(2434), {({ const Value t248821 = get(p_98924, NM(2450), SITE(161956)); ({ const Value t248822[] = {Value(function(w17504, "", 1, {}, 2))}; invoke(t248821, NM(16), SITE(161957), t248822, uint32_t(1)); }); }), ({ Arr* t248823 = array(1); spread(t248823, get(p_98924, NM(3843), SITE(161958))); Value{t248823}; })}); set(t248820, NM(88), t248819, SITE(161955)); } t248819; });
Box* hit2_98935 = box(null);
(void)({ const Value t248824 = get(p_98924, NM(2450), SITE(161959)); ({ const Value t248825[] = {Value(function(w17505, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_98935), 0), self}, 2))}; invoke(t248824, NM(21), SITE(161960), t248825, uint32_t(1)); }); });
(void)({ const Value t248826 = get(p_98924, NM(3843), SITE(161961)); ({ const Value t248827[] = {Value(function(w17506, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_98935), 0), self}, 2))}; invoke(t248826, NM(21), SITE(161962), t248827, uint32_t(1)); }); });
if (truthy(hit2_98935->v)) {
{
Value f3_98941 = get(self, NM(854), SITE(161963));
(void)({ const Value t248828 = null; set(self, NM(854), t248828, SITE(161964)); t248828; });
(void)({ const bool t248829 = true; set(self, NM(499), Value(t248829), SITE(161965)); t248829; });
(void)({ const Value t248830[] = {hit2_98935->v}; call(f3_98941, undefined, t248830, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(182), SITE(161966)), NM(204), SITE(161967)))) {
{
Value l_98942 = ({ const Value t248835 = ({ const Value t248833 = ({ const Value t248831 = get(p_98924, NM(2450), SITE(161968)); ({ const Value t248832[] = {Value(function(w17507, "", 2, {}, 2))}; invoke(t248831, NM(16), SITE(161969), t248832, uint32_t(1)); }); }); ({ const Value t248834[] = {Value(function(w17508, "", 1, {}, 2))}; invoke(t248833, NM(52), SITE(161970), t248834, uint32_t(1)); }); }); invoke(t248835, NM(17), SITE(161971), nullptr, uint32_t(0)); });
if (!equal(l_98942, get(self, NM(204), SITE(161972)))) {
{
(void)({ const Value t248836 = l_98942; set(self, NM(204), t248836, SITE(161973)); t248836; });
(void)({ const Value t248837 = get(self, NM(182), SITE(161974)); ({ const Value t248838[] = {(truthy(l_98942) ? ({ const Value t248839 = l_98942; ({ const Value t248840[] = {TX(1)}; invoke(t248839, NM(20), SITE(161975), t248840, uint32_t(1)); }); }) : Value(array()))}; invoke(t248837, NM(204), SITE(161976), t248838, uint32_t(1)); }); });
}
}
}
}
Value any2_98928 = ({ const Value t248841 = get(p_98924, NM(2450), SITE(161977)); ({ const Value t248842[] = {Value(function(w17509, "", 1, {}, 2))}; invoke(t248841, NM(55), SITE(161978), t248842, uint32_t(1)); }); });
if (truthy(get(self, NM(499), SITE(161979)))) {
{
if (truthy(any2_98928)) {
return undefined;
}
(void)({ const bool t248843 = false; set(self, NM(499), Value(t248843), SITE(161980)); t248843; });
}
}
if (truthy(({ const Value t248844 = get(self, NM(182), SITE(161981)); invoke(t248844, NM(2379), SITE(161982), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3847), SITE(161983)))) {
{
(void)({ const bool t248845 = true; set(self, NM(3847), Value(t248845), SITE(161984)); t248845; });
(void)({ const Value t248846 = self; invoke(t248846, NM(3844), SITE(161985), nullptr, uint32_t(0)); });
(void)({ const Value t248847 = any2_98928; set(self, NM(499), t248847, SITE(161986)); t248847; });
if (truthy(any2_98928)) {
return undefined;
}
}
}
(void)({ const Value t248848 = self; ({ const Value t248849[] = {p_98924, dt_98923}; invoke(t248848, NM(2379), SITE(161987), t248849, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3847), SITE(161988)))) {
{
(void)({ const bool t248850 = false; set(self, NM(3847), Value(t248850), SITE(161989)); t248850; });
(void)({ const Value t248851 = Value(object()); set(self, NM(1198), t248851, SITE(161990)); t248851; });
(void)({ const Value t248852 = any2_98928; set(self, NM(499), t248852, SITE(161991)); t248852; });
if (truthy(any2_98928)) {
return undefined;
}
}
}
for (Walk t248853(listed({TX(4810), TX(4885)})); t248853.next();) { Value n3_98947 = t248853.now();
{
Value v_98948 = ({ const Value t248854 = self; ({ const Value t248855[] = {p_98924, n3_98947, dt_98923}; invoke(t248854, NM(3848), SITE(161992), t248855, uint32_t(3)); }); });
if (((std::fabs((num(v_98948) - num(({ const Value t248856 = element(get(self, NM(167), SITE(161993)), n3_98947); truthy(t248856) ? t248856 : Value(0.0); })))) > 0.004) || (!equal(v_98948, element(get(self, NM(167), SITE(161994)), n3_98947)) && (equal(v_98948, Value(0.0)) || equal(v_98948, Value(1.0)))))) {
{
(void)({ const Value t248857 = v_98948; put(get(self, NM(167), SITE(161995)), n3_98947, t248857); t248857; });
(void)({ const Value t248858 = get(self, NM(182), SITE(161996)); ({ const Value t248859[] = {n3_98947, v_98948}; invoke(t248858, NM(544), SITE(161997), t248859, uint32_t(2)); }); });
}
}
}
}
{
Value v_98949 = ({ const Value t248860[] = {Value(((num(({ const Value t248861 = global(NM(14), SITE(161998)); ({ Arr* t248862 = array(2); t248862->push(Value(0.0)); spread(t248862, ({ const Value t248866 = ({ const Value t248864 = ({ const Value t248863[] = {get(get(self, NM(16), SITE(161999)), NM(549), SITE(162000))}; call(G.codes_4546, undefined, t248863, uint32_t(1)); }); ({ const Value t248865[] = {side7_98926}; invoke(t248864, NM(52), SITE(162001), t248865, uint32_t(1)); }); }); ({ const Value t248867[] = {Value(function(w17510, "", 1, {p_98924, self}, 2))}; invoke(t248866, NM(16), SITE(162002), t248867, uint32_t(1)); }); })); const Value t248862r = invoke(t248861, NM(288), SITE(162003), t248862->a, uint32_t(t248862->n)); keep(t248862); t248862r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4555, undefined, t248860, uint32_t(1)); });
if (((std::fabs((num(v_98949) - num(({ const Value t248868 = get(get(self, NM(167), SITE(162004)), NM(549), SITE(162005)); truthy(t248868) ? t248868 : Value(0.0); })))) > 0.02) || (!equal(v_98949, ({ const Value t248869 = get(get(self, NM(167), SITE(162006)), NM(549), SITE(162007)); truthy(t248869) ? t248869 : Value(0.0); })) && (equal(v_98949, Value(0.0)) || equal(v_98949, Value(1.0)))))) {
{
(void)({ const Value t248870 = v_98949; set(get(self, NM(167), SITE(162008)), NM(549), t248870, SITE(162009)); t248870; });
(void)({ const Value t248871 = get(self, NM(182), SITE(162010)); ({ const Value t248872[] = {TX(4616), v_98949}; invoke(t248871, NM(544), SITE(162011), t248872, uint32_t(2)); }); });
}
}
}
{
Value r_98951 = ({ const Value t248873 = self; ({ const Value t248874[] = {p_98924, get(get(self, NM(16), SITE(162012)), NM(1913), SITE(162013))}; invoke(t248873, NM(1628), SITE(162014), t248874, uint32_t(2)); }); }); Value v_98952 = (less(r_98951, Value(0.97), 1) ? Value(1.0) : ({ const Value t248875[] = {({ const Value t248876[] = {Value(((num(r_98951) - 0.06) / 0.9))}; call(G.clamp27_4555, undefined, t248876, uint32_t(1)); })}; call(G.clutch2_4553, undefined, t248875, uint32_t(1)); }));
if (((std::fabs((num(v_98952) - num(({ const Value t248877 = get(get(self, NM(167), SITE(162015)), NM(1913), SITE(162016)); truthy(t248877) ? t248877 : Value(0.0); })))) > 0.008) || (!equal(v_98952, ({ const Value t248878 = get(get(self, NM(167), SITE(162017)), NM(1913), SITE(162018)); truthy(t248878) ? t248878 : Value(0.0); })) && (equal(v_98952, Value(0.0)) || equal(v_98952, Value(1.0)))))) {
{
(void)({ const Value t248879 = v_98952; set(get(self, NM(167), SITE(162019)), NM(1913), t248879, SITE(162020)); t248879; });
(void)({ const Value t248880 = get(self, NM(182), SITE(162021)); ({ const Value t248881[] = {TX(2721), v_98952}; invoke(t248880, NM(544), SITE(162022), t248881, uint32_t(2)); }); });
}
}
}
for (Keys t248882(get(self, NM(16), SITE(162023))); t248882.next();) { Value a2_98953 = t248882.now();
if ((((!equal(a2_98953, TX(4810)) && !equal(a2_98953, TX(4885))) && !equal(a2_98953, TX(4616))) && !equal(a2_98953, TX(2721)))) {
{
(void)({ const Value t248884 = ({ const Value t248883[] = {element(get(self, NM(16), SITE(162024)), a2_98953)}; call(code_98927, undefined, t248883, uint32_t(1)); }); put(now4_98925, a2_98953, t248884); t248884; });
if (truthy(({ const Value t248885 = element(now4_98925, a2_98953); !truthy(t248885) ? t248885 : Value(!truthy(element(get(self, NM(1198), SITE(162025)), a2_98953))); }))) {
(void)({ Value t248887; t248887 = ({ const Value t248888 = element(get(get(self, NM(182), SITE(162026)), NM(1971), SITE(162027)), a2_98953); if (t248888.none()) goto L248886; const Value t248889 = get(t248888, NM(761), SITE(162028)); if (t248889.none()) goto L248886; call(t248889, t248888, nullptr, uint32_t(0)); }); L248886: t248887; });
}
if (truthy(({ const bool t248890 = !truthy(element(now4_98925, a2_98953)); !t248890 ? Value(t248890) : element(get(self, NM(1198), SITE(162029)), a2_98953); }))) {
(void)({ Value t248892; t248892 = ({ const Value t248893 = element(get(get(self, NM(182), SITE(162030)), NM(1971), SITE(162031)), a2_98953); if (t248893.none()) goto L248891; const Value t248894 = get(t248893, NM(632), SITE(162032)); if (t248894.none()) goto L248891; call(t248894, t248893, nullptr, uint32_t(0)); }); L248891: t248892; });
}
}
}
}
(void)({ const Value t248895 = now4_98925; set(self, NM(1198), t248895, SITE(162033)); t248895; });
return undefined;
}
// app 150708
Value w17518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t248998; t248998 = ({ const Value t249000 = ({ const Value t248999 = get(global(NM(1109), SITE(162123)), NM(2574), SITE(162124)); if (t248999.none()) goto L248997; get(t248999, NM(2575), SITE(162125)); }); if (t249000.none()) goto L248997; get(t249000, NM(3854), SITE(162126)); }); L248997: t248998; });
}
// none 151500
Value w17558(const Call& c) { (void)c;      
return TX(14403);
}
// none 151665
Value w17610(const Call& c) { (void)c;     Value x_99096 = c[0]; 
(void)({ const double t249186 = 1.0; set(get(x_99096, NM(181), SITE(162322)), NM(422), Value(t249186), SITE(162323)); t249186; });
return TX(14611);
}
// lines 151697
Value w17619(const Call& c) { Globals& G = *now_; (void)c;     Value x_99101 = c[0]; 
return ({ Arr* t249188 = array(10); t249188->push(listed({TX(2), TX(14629)})); t249188->push(listed({TX(2879), TX(14630), TX(14381)})); t249188->push(listed({TX(14375), TX(14631), TX(14467)})); t249188->push(listed({TX(2879), TX(14632), TX(14381)})); t249188->push(listed({TX(2878), TX(14386), TX(14633)})); t249188->push(listed({TX(2), TX(14634)})); t249188->push(listed({TX(14635), TX(14636), TX(14440)})); t249188->push(listed({TX(2), TX(14637), TX(14638)})); spread(t249188, (truthy(({ const Value t249191 = get(x_99101, NM(447), SITE(162330)); !truthy(t249191) ? t249191 : get(x_99101, NM(337), SITE(162331)); })) ? listed({listed({TX(2), glue({TX(14639), ({ const Value t249189[] = {get(x_99101, NM(447), SITE(162328))}; call(G.sec4_4572, undefined, t249189, uint32_t(1)); }), TX(14640), ({ const Value t249190[] = {get(x_99101, NM(337), SITE(162329))}; call(G.sec4_4572, undefined, t249190, uint32_t(1)); }), TX(14641)})})}) : Value(array()))); t249188->push(listed({TX(14375), TX(14642), TX(14643)})); Value{t249188}; });
}
// tease 151745
Value w17632(const Call& c) { (void)c;      
return TX(14719);
}
// act 152140
Value w17746(const Call& c) { Globals& G = *now_; (void)c;     Value x_99226 = c[0]; Value k_99227 = c[1]; Value D9_99228 = c[2]; 
if (!truthy(get(get(get(x_99226, NM(77), SITE(162479)), NM(1978), SITE(162480)), NM(75), SITE(162481)))) {
(void)({ const Value t249293 = TX(2958); set(get(get(x_99226, NM(77), SITE(162482)), NM(1978), SITE(162483)), NM(75), t249293, SITE(162484)); t249293; });
}
if (equal(k_99227, TX(15156))) {
{
(void)({ const double t249294 = 0.0; set(get(x_99226, NM(181), SITE(162485)), NM(1739), Value(t249294), SITE(162486)); t249294; });
(void)({ const Value t249295 = D9_99228; ({ const Value t249296[] = {get(x_99226, NM(77), SITE(162487)), TX(14399)}; invoke(t249295, NM(3864), SITE(162488), t249296, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t249297[] = {x_99226}; call(G.moved_4576, undefined, t249297, uint32_t(1)); }))) {
(void)({ const Value t249298 = D9_99228; ({ const Value t249299[] = {get(x_99226, NM(77), SITE(162489))}; invoke(t249298, NM(2499), SITE(162490), t249299, uint32_t(1)); }); });
}
return undefined;
}
// log 152197
Value w17759(const Call& c) { (void)c;      
return TX(15229);
}
// function 152288
Value w17790(const Call& c) { (void)c;     Value x_99266 = c[0]; 
return Value(less(get(x_99266, NM(115), SITE(162569)), Value(40.0), 0));
}
// carName 152668
Value w17840(const Call& c) { Globals& G = *now_; (void)c;     Value i_99349 = c[0]; 
return ({ const Value t249398 = ({ Value t249396; t249396 = ({ const Value t249397 = element(G.T3_4615, i_99349); if (t249397.none()) goto L249395; get(t249397, NM(64), SITE(162654)); }); L249395: t249396; }); truthy(t249398) ? t249398 : add(TX(15328), i_99349); });
}
// nameOf 153004
Value w17926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99509 = c[0]; Value id_99510 = c[1]; 
return ({ const Value t249692 = ({ Value t249690; t249690 = ({ const Value t249691 = element(G.RIVALS_4663, id_99510); if (t249691.none()) goto L249689; get(t249691, NM(115), SITE(162850)); }); L249689: t249690; }); truthy(t249692) ? t249692 : id_99510; });
}
// clean 153429
Value w17990(const Call& c) { (void)c;     Value s2_99611 = c[0]; Value t249901 = c[1]; if (t249901.undef()) t249901 = Value(6.0); Value n3_99612 = t249901; 
return made(SHAPE(2462), {TX(3166), n3_99612, glue({n3_99612, TX(15362)}), Value(true)});
}
// ok 153518
Value w18072(const Call& c) { (void)c;     Value s2_99678 = c[0]; 
return Value(less(get(s2_99678, NM(883), SITE(163098)), Value(900.0), 1));
}
// inspect 153672
Value w18099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99715 = c[0]; Value id_99716 = c[1]; Value who4_99717 = c[2]; 
(void)({ const Value t250091[] = {s2_99715}; call(G.free2_4787, undefined, t250091, uint32_t(1)); });
Value l_99718 = ({ const Value t250092 = get(s2_99715, NM(1727), SITE(163157)); ({ const Value t250093[] = {Value(function(w18100, "", 1, {id_99716}, 2))}; invoke(t250092, NM(355), SITE(163158), t250093, uint32_t(1)); }); }); double p_99719 = (equal(who4_99717, TX(2877)) ? 50.0 : 140.0);
(void)({ const Value t250094[] = {({ const Value t250095 = l_99718; !truthy(t250095) ? t250095 : Value(!truthy(get(l_99718, NM(2076), SITE(163159)))); }), TX(15423)}; call(G.need2_4786, undefined, t250094, uint32_t(2)); });
(void)({ const Value t250096[] = {s2_99715, Value(p_99719)}; call(G.cash_4789, undefined, t250096, uint32_t(2)); });
(void)f4979(s2_99715, Value((-p_99719)), TX(2924));
Value found2_99720 = Value(array()); Value wrong_99721 = get(element(G.HANDS_4644, who4_99717), NM(2756), SITE(163160));
for (Walk t250097(get(get(l_99718, NM(928), SITE(163161)), NM(1906), SITE(163162))); t250097.next();) { Value x_99723 = t250097.now();
if (!truthy(({ const Value t250098[] = {s2_99715, wrong_99721}; call(G.hit_4606, undefined, t250098, uint32_t(2)); }))) {
{
(void)({ const bool t250099 = true; set(x_99723, NM(1871), Value(t250099), SITE(163163)); t250099; });
(void)({ const Value t250100 = found2_99720; ({ const Value t250101[] = {get(x_99723, NM(181), SITE(163164))}; invoke(t250100, NM(2), SITE(163165), t250101, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t250103 = equal(who4_99717, TX(2877)); !t250103 ? Value(t250103) : ({ const Value t250102[] = {s2_99715, Value(0.15)}; call(G.hit_4606, undefined, t250102, uint32_t(2)); }); }))) {
(void)({ const Value t250105 = ({ const Value t250104[] = {s2_99715, listed({TX(3019), TX(2771), TX(2748)})}; call(G.pick4_4604, undefined, t250104, uint32_t(2)); }); set(l_99718, NM(980), t250105, SITE(163166)); t250105; });
}
(void)({ const Value t250118 = made(SHAPE(2468), {who4_99717, found2_99720, Value(Jround(num(({ const Value t250106[] = {({ Value t250109 = get(get(l_99718, NM(928), SITE(163167)), NM(1834), SITE(163168)); add(t250109, Value(({ double t250108 = (equal(who4_99717, TX(2877)) ? 10.0 : 2.0); (t250108 * num(({ const Value t250107[] = {s2_99715}; call(G.bell4_4603, undefined, t250107, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250106, uint32_t(3)); })))), Value(Jround(num(({ const Value t250110[] = {({ Value t250113 = get(get(l_99718, NM(928), SITE(163169)), NM(1841), SITE(163170)); add(t250113, Value(({ double t250112 = (equal(who4_99717, TX(2877)) ? 10.0 : 2.0); (t250112 * num(({ const Value t250111[] = {s2_99715}; call(G.bell4_4603, undefined, t250111, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250110, uint32_t(3)); })))), Value(Jround(num(({ const Value t250114[] = {({ Value t250117 = get(get(l_99718, NM(928), SITE(163171)), NM(1913), SITE(163172)); add(t250117, Value(({ double t250116 = (equal(who4_99717, TX(2877)) ? 8.0 : 2.0); (t250116 * num(({ const Value t250115[] = {s2_99715}; call(G.bell4_4603, undefined, t250115, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4595, undefined, t250114, uint32_t(3)); }))))}); set(l_99718, NM(2076), t250118, SITE(163173)); t250118; });
return undefined;
}
// function 155670
Value w18310(const Call& c) { (void)c;   const Value look7_100229 = c.fn->held_()[0];  const Value t252129 = listOf(c[0]); Value k_100247 = element(t252129, 0.0); Value n3_100248 = element(t252129, 1.0); 
return listed({n3_100248, ({ const Value t252130 = look7_100229; ({ const Value t252131[] = {Value(function(w18311, "", 1, {k_100247}, 2))}; invoke(t252130, NM(55), SITE(164934), t252131, uint32_t(1)); }); })});
}
// function 155670
Value w18311(const Call& c) { Globals& G = *now_; (void)c;   const Value k_100247 = c.fn->held_()[0];  Value x_100249 = c[0]; 
return ({ const Value t252133 = get(({ Value t252132 = G.FAULTS_4632; element(t252132, get(x_100249, NM(181), SITE(164935))); }), NM(905), SITE(164936)); ({ const Value t252134[] = {k_100247}; invoke(t252133, NM(277), SITE(164937), t252134, uint32_t(1)); }); });
}
// function 155710
Value w18350(const Call& c) { (void)c;   const Value c2_100279 = c.fn->held_()[0];  Value f3_100319 = c[0]; 
return Value(!equal(f3_100319, get(c2_100279, NM(1916), SITE(165346))));
}
// run 155835
Value w18426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t252934; t252934 = ({ const Value t252935 = get(get(get(self, NM(3520), SITE(165741)), NM(598), SITE(165742)), NM(1781), SITE(165743)); if (t252935.none()) goto L252933; get(t252935, NM(336), SITE(165744)); }); L252933: t252934; });
}
// row7 156121
Value f18469(Value n3_100595, Value a2_100596, Value b_100597, Value th2_100588) { 
return glue({TX(2693), n3_100595, TX(2694), a2_100596, TX(16187), (truthy(th2_100588) ? glue({TX(16188), b_100597, TX(16187)}) : TX(2)), TX(16182)});
}
// cover 156925
Value w18546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100740 = c[0]; Value V3_100741 = c[1]; const Value t253822 = c[2]; needObject(t253822); Value t253823 = get(t253822, NM(115), SITE(166848)); if (t253823.undef()) t253823 = Value(1.0); Value n3_100742 = t253823; Value paper2_100743 = get(t253822, NM(697), SITE(166849)); 
Value A3_100744 = ({ Value t253824 = G.ART_1313; element(t253824, get(self, NM(110), SITE(166850))); }); Value G16_100745 = get(self, NM(236), SITE(166851)); Value P14_100746 = ({ const Value t253825[] = {get(self, NM(110), SITE(166852))}; call(G.panes2_1315, undefined, t253825, uint32_t(1)); }); Value k_100747 = get(V3_100741, NM(135), SITE(166853)); Value tape2_100748 = (truthy(paper2_100743) ? TX(16207) : TX(16208)); Value p_100749 = ({ const Value t253826[] = {x_100740, k_100747}; construct(G.Pen2_1493, t253826, uint32_t(2)); });
(void)({ const Value t253827 = x_100740; invoke(t253827, NM(31), SITE(166854), nullptr, uint32_t(0)); });
(void)({ const Value t253828 = x_100740; ({ const Value t253829[] = {({ const Value t253830 = V3_100741; ({ const Value t253831[] = {get(get(self, NM(1144), SITE(166855)), NM(222), SITE(166856))}; invoke(t253830, NM(83), SITE(166857), t253831, uint32_t(1)); }); }), get(V3_100741, NM(8), SITE(166858))}; invoke(t253828, NM(180), SITE(166859), t253829, uint32_t(2)); }); });

(void)({ const Value t253832 = x_100740; ({ const Value t253833[] = {Value(1.0), Value((-1.0))}; invoke(t253832, NM(155), SITE(166860), t253833, uint32_t(2)); }); });
(void)({ const Value t253834 = x_100740; ({ const Value t253835[] = {k_100747, k_100747}; invoke(t253834, NM(155), SITE(166861), t253835, uint32_t(2)); }); });
if (truthy(P14_100746)) {
{
Value B12_100761 = get(P14_100746, NM(82), SITE(166862)); Value big3_100762 = ({ const Value t253836 = B12_100761; ({ const Value t253837[] = {Value(function(w18548, "", 3, {B12_100761}, 2)), Value(0.0)}; invoke(t253836, NM(498), SITE(166863), t253837, uint32_t(2)); }); });
(void)({ const Value t253838 = x_100740; invoke(t253838, NM(31), SITE(166864), nullptr, uint32_t(0)); });
(void)({ const Value t253839 = x_100740; ({ const Value t253840[] = {Value(0.01), Value(0.01)}; invoke(t253839, NM(155), SITE(166865), t253840, uint32_t(2)); }); });
(void)({ const Value t253841 = x_100740; ({ const Value t253842[] = {get(P14_100746, NM(244), SITE(166866))}; invoke(t253841, NM(290), SITE(166867), t253842, uint32_t(1)); }); });
(void)({ const Value t253843 = x_100740; ({ const Value t253844[] = {Value(100.0), Value(100.0)}; invoke(t253843, NM(155), SITE(166868), t253844, uint32_t(2)); }); });
(void)({ const Value t253845 = B12_100761; ({ const Value t253846[] = {Value(function(w18549, "", 2, {n3_100742, B12_100761, big3_100762, paper2_100743, p_100749}, 2))}; invoke(t253845, NM(21), SITE(166869), t253846, uint32_t(1)); }); });
(void)({ const Value t253847 = x_100740; invoke(t253847, NM(38), SITE(166870), nullptr, uint32_t(0)); });
if (less(n3_100742, Value(0.3), 1)) {
{
(void)({ const Value t253848 = x_100740; invoke(t253848, NM(31), SITE(166871), nullptr, uint32_t(0)); });
(void)({ const Value t253849 = x_100740; const Value t253851 = get(t253849, NM(45), SITE(166872)); const double t253852 = (num(t253851) * Jmin(1.0, ((num(n3_100742) * 1.4) - 0.4))); set(t253849, NM(45), Value(t253852), SITE(166873)); t253852; });
(void)({ const Value t253853 = x_100740; ({ const Value t253854[] = {Value(0.01), Value(0.01)}; invoke(t253853, NM(155), SITE(166874), t253854, uint32_t(2)); }); });
(void)({ const Value t253855 = tape2_100748; set(x_100740, NM(158), t253855, SITE(166875)); t253855; });
(void)({ const double t253856 = Jmax(3.0, (120.0 / num(k_100747))); set(x_100740, NM(162), Value(t253856), SITE(166876)); t253856; });
(void)({ const Value t253857 = x_100740; ({ const Value t253858[] = {get(P14_100746, NM(244), SITE(166877))}; invoke(t253857, NM(163), SITE(166878), t253858, uint32_t(1)); }); });
(void)({ const Value t253859 = x_100740; invoke(t253859, NM(38), SITE(166879), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253860 = !truthy(P14_100746); t253860 ? Value(t253860) : get(G16_100745, NM(1131), SITE(166880)); }))) {
{
double w_100773 = Jmin(0.3, (num(get(G16_100745, NM(58), SITE(166881))) * 0.16)); double a2_100774 = (num(get(G16_100745, NM(1910), SITE(166882))) - w_100773); double b_100775 = Jmax(0.24, num(get(G16_100745, NM(528), SITE(166883)))); double h4_100776 = Jmax(0.24, (num(get(G16_100745, NM(428), SITE(166884))) * 0.34));
if (less(n3_100742, Value(0.4), 1)) {
{
(void)({ const Value t253861 = p_100749; ({ const Value t253862[] = {listed({listed({Value(a2_100774), Value(b_100775)}), listed({Value((a2_100774 + (2.0 * w_100773))), Value((b_100775 + 0.02))}), listed({Value(((a2_100774 + (2.0 * w_100773)) - 0.03)), Value((b_100775 + h4_100776))}), listed({Value((a2_100774 + 0.02)), Value(((b_100775 + h4_100776) + 0.02))})}), (truthy(paper2_100743) ? TX(16209) : TX(16210)), TX(16211), Value(0.008)}; invoke(t253861, NM(221), SITE(166885), t253862, uint32_t(4)); }); });
(void)({ const Value t253863 = x_100740; invoke(t253863, NM(31), SITE(166886), nullptr, uint32_t(0)); });
(void)({ const Value t253864 = x_100740; invoke(t253864, NM(159), SITE(166887), nullptr, uint32_t(0)); });
(void)({ const Value t253865 = x_100740; ({ const Value t253866[] = {Value(a2_100774), Value(b_100775), Value((2.0 * w_100773)), Value(h4_100776)}; invoke(t253865, NM(214), SITE(166888), t253866, uint32_t(4)); }); });
(void)({ const Value t253867 = x_100740; invoke(t253867, NM(290), SITE(166889), nullptr, uint32_t(0)); });
if (truthy(paper2_100743)) {
{
(void)f18547(Value(a2_100774), Value(b_100775), Value((a2_100774 + (2.0 * w_100773))), Value((b_100775 + h4_100776)), null, Value(0.0), paper2_100743, p_100749);
(void)({ const Value t253868 = p_100749; ({ const Value t253869[] = {Value((a2_100774 + 0.02)), Value((b_100775 + (h4_100776 * 0.42))), Value(((2.0 * w_100773) - 0.04)), Value((h4_100776 * 0.44)), TX(16209), Value(0.0)}; invoke(t253868, NM(126), SITE(166890), t253869, uint32_t(6)); }); });
(void)({ const Value t253870 = p_100749; ({ const Value t253871[] = {TX(16212), Value((a2_100774 + w_100773)), Value((b_100775 + (h4_100776 * 0.66))), Value((w_100773 * 0.3)), TX(7082)}; invoke(t253870, NM(122), SITE(166891), t253871, uint32_t(5)); }); });
(void)({ const Value t253872 = p_100749; ({ const Value t253873[] = {TX(16213), Value((a2_100774 + w_100773)), Value((b_100775 + (h4_100776 * 0.46))), Value((w_100773 * 0.27)), TX(7082)}; invoke(t253872, NM(122), SITE(166892), t253873, uint32_t(5)); }); });
}
}
(void)({ const Value t253874 = x_100740; invoke(t253874, NM(38), SITE(166893), nullptr, uint32_t(0)); });
for (Walk t253875(listed({listed({Value(a2_100774), Value((b_100775 + h4_100776))}), listed({Value(((a2_100774 + (2.0 * w_100773)) - 0.03)), Value(((b_100775 + h4_100776) - 0.02))})})); t253875.next();) { Value q2_100777 = t253875.now();
(void)({ const Value t253876 = p_100749; ({ const Value t253877[] = {element(q2_100777, 0.0), element(q2_100777, 1.0), Value(function(w18551, "", 1, {tape2_100748}, 2)), Value(0.7)}; invoke(t253876, NM(431), SITE(166894), t253877, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t253878 = get(A3_100744, NM(580), SITE(166895)); ({ const Value t253879[] = {Value(function(w18552, "", 2, {n3_100742, p_100749, paper2_100743}, 2))}; invoke(t253878, NM(21), SITE(166896), t253879, uint32_t(1)); }); });
(void)({ const Value t253880 = x_100740; invoke(t253880, NM(38), SITE(166897), nullptr, uint32_t(0)); });
return undefined;
}
// function 157018
Value w18557(const Call& c) { (void)c;     Value p_100802 = c[0]; 
return element(p_100802, 0.0);
}
// lies2 157456
Value w18650(const Call& c) { (void)c;     Value t_100949 = c[0]; Value who4_100950 = c[1]; Value x_100951 = c[2]; Value d_100952 = c[3]; Value t254265 = c[4]; if (t254265.undef()) t254265 = Value(object()); Value o_100953 = t254265; 
return ({ Obj* t254266 = object(7); t254266->put(NM(907), who4_100950); t254266->put(NM(7), x_100951); t254266->put(NM(114), d_100952); t254266->put(NM(113), TX(16237)); t254266->put(NM(122), t_100949); t254266->put(NM(1288), Value(1.0)); copyInto(t254266, o_100953); Value{t254266}; });
}
// function 158092
Value w18694(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101087 = c.fn->held_()[0]; const Value G16_101086 = c.fn->held_()[1];  Value p2_101095 = c[0]; 
(void)({ const Value t254711 = p2_101095; ({ const Value t254712[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t254711, NM(315), SITE(167482), t254712, uint32_t(3)); }); });
(void)({ const Value t254713[] = {p2_101095, add(up6_101087, get(G16_101086, NM(528), SITE(167483)))}; call(G.stand2_1506, undefined, t254713, uint32_t(2)); });
return undefined;
}
// function 158194
Value w18711(const Call& c) { (void)c;     Value c2_101136 = c[0]; 
return ({ const Value t254816 = c2_101136; ({ const Value t254817[] = {TX(3941), Value(function(w18712, "", 1, {c2_101136}, 2))}; invoke(t254816, NM(2207), SITE(167571), t254817, uint32_t(2)); }); });
}
// HALF 158618
Value w18812(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5042);
}
// lift 158654
Value w18843(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5025;
}
// function 159191
Value w18897(const Call& c) { (void)c;     Value t_101502 = c[0]; 
return get(t_101502, NM(64), SITE(168326));
}
// at 160033
Value w18985(const Call& c) { (void)c;   const Value g_101726 = c.fn->held_()[0]; const Value h4_101727 = c.fn->held_()[1]; const Value t1_101730 = c.fn->held_()[2];  Value t_101731 = c[0]; 
Value m3_101732 = ({ const Value t256424 = g_101726; ({ const Value t256425[] = {t_101731}; invoke(t256424, NM(53), SITE(168818), t256425, uint32_t(1)); }); });
return made(SHAPE(2594), {({ const Value t256426 = h4_101727; ({ const Value t256427[] = {t_101731}; invoke(t256426, NM(53), SITE(168819), t256427, uint32_t(1)); }); }), listed({m3_101732}), (truthy(({ const bool t256428 = less(t_101731, t1_101730, 3); !t256428 ? Value(t256428) : m3_101732; })) ? listed({Value(function(w18986, "", 1, {m3_101732}, 2))}) : Value(array()))});
}
// function 160058
Value w18992(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101749 = c[0]; 
const Value t256477 = c2_101749; needObject(t256477); Value P14_101750 = get(t256477, NM(630), SITE(168855)); Value w_101751 = ({ const Value t256478[] = {TX(2873), get(P14_101750, NM(447), SITE(168856))}; construct(G.Way2_4924, t256478, uint32_t(2)); });
(void)({ const Value t256493 = ({ const Value t256491 = ({ const Value t256489 = ({ const Value t256487 = ({ const Value t256485 = ({ const Value t256483 = ({ const Value t256481 = ({ const Value t256479 = w_101751; ({ const Value t256480[] = {Value(1.0)}; invoke(t256479, NM(641), SITE(168857), t256480, uint32_t(1)); }); }); ({ const Value t256482[] = {TX(925), Value(3.4), made(SHAPE(107), {TX(4308), TX(4061)})}; invoke(t256481, NM(920), SITE(168858), t256482, uint32_t(3)); }); }); ({ const Value t256484[] = {TX(988), Value(1.6)}; invoke(t256483, NM(920), SITE(168859), t256484, uint32_t(2)); }); }); ({ const Value t256486[] = {TX(925), Value(2.6), made(SHAPE(2599), {TX(4308), TX(4061), made(SHAPE(903), {Value(0.6)})})}; invoke(t256485, NM(920), SITE(168860), t256486, uint32_t(3)); }); }); ({ const Value t256488[] = {TX(926), Value(1.4)}; invoke(t256487, NM(920), SITE(168861), t256488, uint32_t(2)); }); }); ({ const Value t256490[] = {TX(925), Value(2.4), made(SHAPE(107), {TX(4308), TX(4061)})}; invoke(t256489, NM(920), SITE(168862), t256490, uint32_t(3)); }); }); ({ const Value t256492[] = {TX(816), Value(1.4)}; invoke(t256491, NM(920), SITE(168863), t256492, uint32_t(2)); }); }); invoke(t256493, NM(75), SITE(168864), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101751, NM(122), SITE(168865)), Value(array()), Value(array()), Value(function(w18993, "at", 1, {w_101751, P14_101750}, 2))});
}
// function 160382
Value w19053(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101888 = c[0]; 
return ({ const Value t256963[] = {p3_101888, Value(0.7)}; call(G.sack_1576, undefined, t256963, uint32_t(2)); });
}
// function 160636
Value w19092(const Call& c) { Globals& G = *now_; (void)c;   const Value what_102018 = c.fn->held_()[0]; const Value t_102015 = c.fn->held_()[1];  Value p2_102023 = c[0]; 
(void)({ const Value t257325[] = {p2_102023, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1520, undefined, t257325, uint32_t(3)); });
(void)({ const Value t257326[] = {p2_102023, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1520, undefined, t257326, uint32_t(3)); });
(void)({ const Value t257327 = p2_102023; ({ const Value t257328[] = {Value(0.0), Value((-1.38)), Value(function(w19093, "", 1, {what_102018}, 2)), Value((0.04 * std::sin((num(t_102015) * 2.2))))}; invoke(t257327, NM(431), SITE(169365), t257328, uint32_t(4)); }); });
return undefined;
}
// function 160795
Value w19138(const Call& c) { Globals& G = *now_; (void)c;   const Value o_102120 = c.fn->held_()[0];  Value p2_102122 = c[0]; 
return ({ const Value t257512[] = {p2_102122, o_102120}; call(G.hung_1569, undefined, t257512, uint32_t(2)); });
}
// function 162323
Value w19245(const Call& c) { (void)c;   const Value t0_102414 = c.fn->held_()[0];  Value q2_102415 = c[0]; 
return listed({Value((num(add(t0_102414, q2_102415)) - 0.02)), TX(626), Value(0.0), Value(0.2)});
}
// function 162495
Value w19294(const Call& c) { (void)c;   const Value x_102562 = c.fn->held_()[0]; const Value t_102565 = c.fn->held_()[1];  Value p_102567 = c[0]; 
(void)({ const Value t258450 = p_102567; ({ const Value t258451[] = {Value((num(x_102562) - 0.38)), Value(1.02), Value(function(w19295, "", 1, {}, 2)), Value(0.35)}; invoke(t258450, NM(431), SITE(170186), t258451, uint32_t(4)); }); });
{ double n3_102569 = 0.0;
for (; (n3_102569 < 4.0); (n3_102569 = (n3_102569 + 1.0))) {
{
Value u_102570 = f58(t_102565, 2.4, n3_102569, Value(4.0), undefined);
(void)({ const Value t258453 = p_102567; ({ const Value t258454[] = {Value(({ double t258455 = (num(x_102562) - 0.56); (t258455 - (num(u_102570) * 0.04)); })), Value((1.06 - (num(u_102570) * 0.5))), Value(0.005), Value(0.014), TX(3720), Value(0.0)}; invoke(t258453, NM(216), SITE(170187), t258454, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 163073
Value w19385(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102775 = c[0]; 
return add(v_102775, get(self, NM(924), SITE(170681)));
}
// leave 164058
Value w19552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(360), SITE(172507)), NM(193), SITE(172508)), null)) {
(void)({ Value t260849; t260849 = ({ const Value t260850 = get(self, NM(3520), SITE(172509)); const Value t260851 = get(t260850, NM(2098), SITE(172510)); if (t260851.none()) goto L260848; call(t260851, t260850, nullptr, uint32_t(0)); }); L260848: t260849; });
}
if (truthy(get(get(self, NM(360), SITE(172511)), NM(336), SITE(172512)))) {
(void)({ const Value t260852 = get(self, NM(360), SITE(172513)); invoke(t260852, NM(1635), SITE(172514), nullptr, uint32_t(0)); });
}
(void)({ const Value t260853 = null; set(get(self, NM(360), SITE(172515)), NM(193), t260853, SITE(172516)); t260853; });
(void)({ const Value t260854 = get(self, NM(900), SITE(172517)); invoke(t260854, NM(3960), SITE(172518), nullptr, uint32_t(0)); });
return undefined;
}
// function 164222
Value w19574(const Call& c) { (void)c;     Value p2_103323 = c[0]; 
(void)({ const Value t260981 = p2_103323; ({ const Value t260982[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4133)}; invoke(t260981, NM(221), SITE(172640), t260982, uint32_t(2)); }); });
(void)({ const Value t260983 = p2_103323; ({ const Value t260984[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4575), Value(0.02)}; invoke(t260983, NM(183), SITE(172641), t260984, uint32_t(3)); }); });
(void)({ const Value t260985 = p2_103323; ({ const Value t260986[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4575), Value(0.02)}; invoke(t260985, NM(175), SITE(172642), t260986, uint32_t(7)); }); });
return undefined;
}
// function 164847
Value w19673(const Call& c) { (void)c;   Box* s2_103546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_103546->v = Value(Jmod((num(s2_103546->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// arm3 164894
Value w19687(const Call& c) { (void)c;   const Value p_103604 = c.fn->held_()[0]; Box* arm3_103609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_103608 = c.fn->held_()[2];  Value a2_103610 = c[0]; Value b_103611 = c[1]; Value l_103612 = c[2]; Value d_103613 = c[3]; Value w_103614 = c[4]; 
if (less(l_103612, Value(0.16), 0)) {
return undefined;
}
Value e_103615 = listed({add(a2_103610, Value((std::cos(num(d_103613)) * num(l_103612)))), add(b_103611, Value((std::sin(num(d_103613)) * num(l_103612))))});
(void)({ const Value t261609 = p_103604; ({ const Value t261610[] = {listed({listed({a2_103610, b_103611}), e_103615}), TX(16846), w_103614}; invoke(t261609, NM(183), SITE(173125), t261610, uint32_t(3)); }); });
double n3_103616 = (less(l_103612, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_103617 = 0.0;
for (; (i_103617 < n3_103616); (i_103617 = (i_103617 + 1.0))) {
(void)({ Arr* t261612 = array(4); spread(t261612, e_103615); t261612->push(Value((num(l_103612) * (0.62 + (0.16 * num(call(R3_103608, undefined, nullptr, uint32_t(0)))))))); t261612->push(({ Value t261614 = ({ Value t261613 = add(d_103613, Value(((i_103617 - ((n3_103616 - 1.0) / 2.0)) * 0.62))); add(t261613, Value(((num(call(R3_103608, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t261614, Value((((M_PI / 2.0) - num(d_103613)) * 0.08))); })); t261612->push(Value((num(w_103614) * 0.62))); const Value t261612r = call(arm3_103609->v, undefined, t261612->a, uint32_t(t261612->n)); keep(t261612); t261612r; });
} }
return undefined;
}
// function 165512
Value w19761(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103974 = c.fn->held_()[0];  Value p3_103981 = c[0]; 
return ({ const Value t262563[] = {p3_103981, made(SHAPE(2700), {get(w_103974, NM(997), SITE(173628)), Value(({ double t262565 = ({ Value t262564 = get(w_103974, NM(83), SITE(173629)); (num(t262564) - num(get(w_103974, NM(117), SITE(173630)))); }); (t262565 / num(get(G.TRUCK2_5327, NM(126), SITE(173631)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5328, undefined, t262563, uint32_t(2)); });
}
// function 165530
Value w19765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103990 = c.fn->held_()[0]; const Value p_103989 = c.fn->held_()[1];  Value s2_103993 = c[0]; Value n3_103994 = c[1]; 
Value o_103995 = ({ const Value t262608 = G.bank6_5329; ({ const Value t262609[] = {c2_103990, n3_103994}; invoke(t262608, NM(379), SITE(173665), t262609, uint32_t(2)); }); }); Value q2_103996 = ({ const Value t262610 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t262611[] = {Value(function(w19766, "", 2, {o_103995}, 2))}; invoke(t262610, NM(16), SITE(173666), t262611, uint32_t(1)); }); });
(void)({ const Value t262612 = p_103989; ({ const Value t262613[] = {s2_103993, Value(((-1.32) + (num(n3_103994) * 0.88))), Value(2.98), Value(0.72), glue({TX(2404), q2_103996, TX(21)})}; invoke(t262612, NM(122), SITE(173667), t262613, uint32_t(5)); }); });
if (less(o_103995, Value(0.01), 1)) {
(void)({ const Value t262614 = p_103989; ({ const Value t262615[] = {Value(((-1.32) + (num(n3_103994) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_103995)))}; invoke(t262614, NM(314), SITE(173668), t262615, uint32_t(5)); }); });
}
return undefined;
}
// walk3 167376
Value w19999(const Call& c) { Globals& G = *now_; (void)c;     Value p_104969 = c[0]; Value t_104970 = c[1]; Value who4_104971 = c[2]; Value way3_104972 = c[3]; Value t265164 = c[4]; if (t265164.undef()) t265164 = Value(object()); Value o_104973 = t265164; 
double i_104974 = 0.0;
while ((({ double t265165 = i_104974; (t265165 < (num(lengthOf(way3_104972, SITE(175706))) - 2.0)); }) && less(element(element(way3_104972, (i_104974 + 1.0)), 0.0), t_104970, 2))) {
(i_104974 = (i_104974 + 1.0));
}
const Value t265166 = listOf(listed({element(way3_104972, i_104974), element(way3_104972, (i_104974 + 1.0))})); Value a2_104975 = element(t265166, 0.0); Value b_104976 = element(t265166, 1.0); Value u_104977 = ({ const Value t265167[] = {Value(({ double t265169 = (num(t_104970) - num(element(a2_104975, 0.0))); (t265169 / Jmax(0.001, ({ Value t265168 = element(b_104976, 0.0); (num(t265168) - num(element(a2_104975, 0.0))); }))); }))}; call(G.clamp50_5409, undefined, t265167, uint32_t(1)); }); Value x_104978 = ({ const Value t265170[] = {element(a2_104975, 1.0), element(b_104976, 1.0), u_104977}; call(G.mix38_5410, undefined, t265170, uint32_t(3)); }); bool on13_104979 = ((less(u_104977, Value(0.0), 1) && less(u_104977, Value(1.0), 0)) && (std::fabs(({ Value t265171 = element(a2_104975, 1.0); (num(t265171) - num(element(b_104976, 1.0))); })) > 0.05)); Value dir_104980 = ((((std::fabs(({ Value t265174 = element(a2_104975, 1.0); (num(t265174) - num(element(b_104976, 1.0))); })) > 0.05) && (on13_104979 || less(u_104977, Value(1.0), 3))) && !truthy(({ const bool t265175 = less(u_104977, Value(1.0), 3); !t265175 ? Value(t265175) : get(o_104973, NM(114), SITE(175708)); }))) ? Value(Jsign(({ Value t265172 = element(b_104976, 1.0); (num(t265172) - num(element(a2_104975, 1.0))); }))) : ({ const Value t265173 = get(o_104973, NM(114), SITE(175707)); truthy(t265173) ? t265173 : Value(1.0); }));
(void)({ const Value t265176[] = {p_104969, x_104978, who4_104971, ({ Obj* t265177 = object(4); t265177->put(NM(122), t_104970); copyInto(t265177, o_104973); t265177->put(NM(114), dir_104980); copyInto(t265177, (on13_104979 ? made(SHAPE(2715), {Value(((num(x_104978) * 4.8) * num(dir_104980))), Value((truthy(get(o_104973, NM(57), SITE(175709))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t265177}; })}; call(G.man2_5418, undefined, t265176, uint32_t(4)); });
return x_104978;
}
// function 167968
Value w20094(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105302 = c.fn->held_()[0];  Value p2_105311 = c[0]; 
(void)({ const Value t265943 = p2_105311; ({ const Value t265944[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17368), Value(0.0)}; invoke(t265943, NM(126), SITE(176012), t265944, uint32_t(6)); }); });
(void)({ const Value t265945 = p2_105311; ({ const Value t265946[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17369), G.INK20_5408, Value(0.002), Value(0.003)}; invoke(t265945, NM(126), SITE(176013), t265946, uint32_t(8)); }); });
{ double i_105312 = 1.0;
for (; (i_105312 < 6.0); (i_105312 = (i_105312 + 1.0))) {
(void)({ const Value t265948 = p2_105311; ({ const Value t265949[] = {Value(0.0), Value((0.045 * i_105312)), Value(0.36), Value(0.0012), TX(17370), Value(0.0)}; invoke(t265948, NM(126), SITE(176014), t265949, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t265951; t265951 = ({ const Value t265952 = get(q2_105302, NM(1484), SITE(176015)); if (t265952.none()) goto L265950; get(t265952, NM(110), SITE(176016)); }); L265950: t265951; }), null)) {
{
Value L3_105313 = ({ const Value t265953[] = {get(q2_105302, NM(1484), SITE(176017))}; call(G.long3_5420, undefined, t265953, uint32_t(1)); });
(void)({ const Value t265954 = p2_105311; ({ const Value t265955[] = {get(get(q2_105302, NM(1484), SITE(176018)), NM(110), SITE(176019)), Value((0.18 - ((num(({ const Value t265956[] = {get(q2_105302, NM(1484), SITE(176020))}; call(G.mid4_5421, undefined, t265956, uint32_t(1)); })) * 0.27) / num(L3_105313)))), Value(0.1), Value((0.27 / num(L3_105313))), made(SHAPE(2744), {TX(1443), TX(4389), Value(1.0), Value(0.0)})}; invoke(t265954, NM(928), SITE(176021), t265955, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t265957 = p2_105311; ({ const Value t265958[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4389), Value(0.004)}; invoke(t265957, NM(221), SITE(176022), t265958, uint32_t(4)); }); });
(void)({ const Value t265959 = p2_105311; ({ const Value t265960[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4389), Value(0.004)}; invoke(t265959, NM(221), SITE(176023), t265960, uint32_t(4)); }); });
(void)({ const Value t265961 = p2_105311; ({ const Value t265962[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4389), Value(0.004)}; invoke(t265961, NM(183), SITE(176024), t265962, uint32_t(3)); }); });
(void)({ const Value t265963 = p2_105311; ({ const Value t265964[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4389), Value(0.003)}; invoke(t265963, NM(183), SITE(176025), t265964, uint32_t(3)); }); });
}
}
(void)({ const Value t265965 = p2_105311; ({ const Value t265966[] = {({ const Value t265970 = ({ Value t265968; t265968 = ({ const Value t265969 = get(q2_105302, NM(1484), SITE(176026)); if (t265969.none()) goto L265967; get(t265969, NM(861), SITE(176027)); }); L265967: t265968; }); truthy(t265970) ? t265970 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(16847), TX(11), Value(600.0)}; invoke(t265965, NM(122), SITE(176028), t265966, uint32_t(7)); }); });
(void)({ const Value t265971 = p2_105311; ({ const Value t265972[] = {({ const Value t265976 = ({ Value t265974; t265974 = ({ const Value t265975 = get(q2_105302, NM(1484), SITE(176029)); if (t265975.none()) goto L265973; get(t265975, NM(541), SITE(176030)); }); L265973: t265974; }); truthy(t265976) ? t265976 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4389), TX(11), Value(600.0)}; invoke(t265971, NM(122), SITE(176031), t265972, uint32_t(7)); }); });
return undefined;
}
// function 168160
Value w20123(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105379 = c.fn->held_()[0];  Value p3_105386 = c[0]; 
return ({ const Value t266177[] = {p3_105386, made(SHAPE(2747), {t_105379, TX(866), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1543, undefined, t266177, uint32_t(2)); });
}
// hold 168712
Value w20218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t266931 = ({ const Value t266929 = ({ const Value t266928 = get(self, NM(217), SITE(176401)); !truthy(t266928) ? t266928 : get(get(self, NM(82), SITE(176402)), NM(1850), SITE(176403)); }); !truthy(t266929) ? t266929 : get(get(self, NM(128), SITE(176404)), NM(3509), SITE(176405)); }); !truthy(t266931) ? t266931 : Value((!truthy(get(self, NM(88), SITE(176406))) || ({ Value t266930 = get(self, NM(4), SITE(176407)); !equal(t266930, get(get(self, NM(128), SITE(176408)), NM(3509), SITE(176409))); }))); }))) {
{
(void)({ const Value t266932 = get(get(self, NM(128), SITE(176410)), NM(3509), SITE(176411)); set(self, NM(4), t266932, SITE(176412)); t266932; });
(void)({ const Value t266933 = global(NM(1110), SITE(176413)); set(self, NM(2587), t266933, SITE(176414)); t266933; });
(void)({ const Value t266934 = null; set(self, NM(88), t266934, SITE(176415)); t266934; });
(void)({ const Value t266935 = self; invoke(t266935, NM(307), SITE(176416), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hills4 169061
Value w20238(const Call& c) { (void)c;     Value p_105713 = c[0]; Value w_105714 = c[1]; Value y_105715 = c[2]; Value t267078 = c[3]; if (t267078.undef()) t267078 = TX(17540); Value c1_105716 = t267078; Value t267079 = c[4]; if (t267079.undef()) t267079 = TX(17541); Value c2_105717 = t267079; 

(void)f20239(9.0, 0.62, c1_105716, 3.0, y_105715, w_105714, p_105713);
(void)f20239(22.0, 0.3, c2_105717, 4.0, y_105715, w_105714, p_105713);
return undefined;
}
// function 169248
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value __105887 = c[0]; Value i_105888 = c[1]; 
return listed({Value(({ double t267417 = (3.05 + (0.012 * num(({ const Value t267416[] = {Value((num(i_105888) * 1.7))}; call(G.sin11_5466, undefined, t267416, uint32_t(1)); })))); (t267417 - (0.2 * Jpow((num(i_105888) / 60.0), 2.0))); })), Value((1.25 - (num(i_105888) * 0.021)))});
}
// live 169386
Value w20297(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105946 = c.fn->held_()[0];  Value p_105950 = c[0]; Value t_105951 = c[1]; Value q2_105952 = c[2]; 
if (truthy(({ const Value t267587 = q2_105952; ({ const Value t267588[] = {TX(2451)}; invoke(t267587, NM(57), SITE(176798), t267588, uint32_t(1)); }); }))) {
(void)({ const Value t267589 = q2_105952; ({ const Value t267590[] = {p_105950, t_105951, TX(2451), Value(1.2), made(SHAPE(551), {TX(60)})}; invoke(t267589, NM(1971), SITE(176799), t267590, uint32_t(5)); }); });
}
(void)({ const Value t267591 = q2_105952; ({ const Value t267592[] = {p_105950, t_105951, TX(2453), Value(3.55), made(SHAPE(1034), {TX(4686), Value(1.0)})}; invoke(t267591, NM(1971), SITE(176800), t267592, uint32_t(5)); }); });
if (truthy(get(o_105946, NM(928), SITE(176801)))) {
{
(void)({ const Value t267593 = o_105946; ({ const Value t267594[] = {p_105950, t_105951, q2_105952}; invoke(t267593, NM(928), SITE(176802), t267594, uint32_t(3)); }); });
}
}
(void)({ const Value t267595[] = {p_105950, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5479, undefined, t267595, uint32_t(5)); });
(void)({ const Value t267596[] = {p_105950, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5479, undefined, t267596, uint32_t(5)); });
if (truthy(get(o_105946, NM(787), SITE(176803)))) {
(void)({ const Value t267597 = o_105946; ({ const Value t267598[] = {p_105950, t_105951, q2_105952}; invoke(t267597, NM(787), SITE(176804), t267598, uint32_t(3)); }); });
}
return undefined;
}
// live 169573
Value w20332(const Call& c) { (void)c;     Value p_106032 = c[0]; Value t_106033 = c[1]; Value q2_106034 = c[2]; 
(void)({ const Value t267875 = p_106032; ({ const Value t267876[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17661), Value(0.022)}; invoke(t267875, NM(183), SITE(176924), t267876, uint32_t(3)); }); });
(void)({ const Value t267877 = p_106032; ({ const Value t267878[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17668), Value(0.008)}; invoke(t267877, NM(183), SITE(176925), t267878, uint32_t(3)); }); });
for (Walk t267879(listed({Value(1.2), Value(3.0)})); t267879.next();) { Value a2_106035 = t267879.now();
(void)({ const Value t267880 = p_106032; ({ const Value t267881[] = {listed({listed({a2_106035, Value((-0.3))}), listed({add(a2_106035, Value(0.02)), Value((-0.06))})}), TX(4016), Value(0.02)}; invoke(t267880, NM(183), SITE(176926), t267881, uint32_t(3)); }); });
}
(void)({ const Value t267882 = q2_106034; ({ const Value t267883[] = {p_106032, t_106033, TX(2453), Value(1.05), made(SHAPE(2777), {TX(789), TX(789), Value(1.0), Value(1.0)})}; invoke(t267882, NM(1971), SITE(176927), t267883, uint32_t(5)); }); });
(void)({ const Value t267884 = q2_106034; ({ const Value t267885[] = {p_106032, t_106033, TX(14635), Value(3.6), made(SHAPE(1284), {Value((-1.0)), TX(919)})}; invoke(t267884, NM(1971), SITE(176928), t267885, uint32_t(5)); }); });
return undefined;
}
// back 170060
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value p_106221 = c[0]; Value w_106222 = c[1]; Value h4_106223 = c[2]; 
(void)({ const Value t268531[] = {p_106221, w_106222, h4_106223, made(SHAPE(1038), {listed({TX(4722), TX(4723)}), listed({TX(4724), TX(4725)}), TX(4726), TX(4727), Value(0.7), Value(0.2), TX(4728)})}; call(G.strip3_5500, undefined, t268531, uint32_t(4)); });
(void)({ const Value t268532 = p_106221; ({ const Value t268533[] = {Value((-0.1)), Value(0.36), add(w_106222, Value(0.2)), Value(0.16), TX(4729), Value(0.0)}; invoke(t268532, NM(126), SITE(177193), t268533, uint32_t(6)); }); });
(void)({ const Value t268534 = p_106221; ({ const Value t268535[] = {Value((-0.1)), Value((-0.2)), add(w_106222, Value(0.2)), Value(0.07), TX(17792), Value(0.0)}; invoke(t268534, NM(126), SITE(177194), t268535, uint32_t(6)); }); });
(void)({ const Value t268536[] = {p_106221, TX(17793), Value(2.0), Value((-0.43)), Value(0.15), TX(17792)}; call(G.hand5_5507, undefined, t268536, uint32_t(6)); });
return undefined;
}
// function 170713
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value p_106600 = c[0]; Value w_106601 = c[1]; Value h4_106602 = c[2]; 
(void)({ const Value t269483[] = {p_106600, w_106601, h4_106602, TX(4715)}; call(G.speck2_5517, undefined, t269483, uint32_t(4)); });
{ double i_106603 = 0.0;
for (; (i_106603 < 90.0); (i_106603 = (i_106603 + 1.0))) {
{
double a2_106604 = (num(({ const Value t269485[] = {Value(1.0), Value(i_106603)}; call(G.hash_224, undefined, t269485, uint32_t(2)); })) * num(w_106601)); double b_106605 = (num(({ const Value t269486[] = {Value(2.0), Value(i_106603)}; call(G.hash_224, undefined, t269486, uint32_t(2)); })) * num(h4_106602));
(void)({ const Value t269487 = p_106600; ({ const Value t269488[] = {listed({listed({Value(a2_106604), Value((b_106605 - 0.04))}), listed({Value((a2_106604 + (0.03 * (num(({ const Value t269489[] = {Value(3.0), Value(i_106603)}; call(G.hash_224, undefined, t269489, uint32_t(2)); })) - 0.5)))), Value((b_106605 + 0.05))})}), (truthy(Jmod(i_106603, 3.0)) ? TX(17947) : TX(17948)), Value(0.005)}; invoke(t269487, NM(183), SITE(177629), t269488, uint32_t(3)); }); });
}
} }
(void)({ const Value t269490 = p_106600; ({ const Value t269491[] = {Value(0.12), Value((num(h4_106602) * 0.72)), Value(function(w20538, "", 1, {}, 2)), Value((-0.3))}; invoke(t269490, NM(431), SITE(177630), t269491, uint32_t(4)); }); });
return undefined;
}
// ninety4 170752
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106628 = c[0]; 
return ({ const Value t269539[] = {Value(0.86), Value(0.0), Value(function(w20546, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(6947), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w20547, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269539, uint32_t(4)); });
}
// function 171003
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106788 = c[0]; 
(void)({ const Value t269940[] = {p3_106788, TX(18007), Value(0.03), Value(0.055), Value(0.019), TX(17262)}; call(G.hand5_5507, undefined, t269940, uint32_t(6)); });
(void)({ const Value t269941[] = {p3_106788, TX(18008), Value(0.03), Value(0.026), Value(0.021), TX(17262)}; call(G.hand5_5507, undefined, t269941, uint32_t(6)); });
return undefined;
}
// live 171044
Value w20608(const Call& c) { Globals& G = *now_; (void)c;     Value p_106820 = c[0]; Value t_106821 = c[1]; Value q3_106822 = c[2]; 
double y_106823 = ((num(get(q3_106822, NM(200), SITE(177867))) / 2.0) - 0.03); Value u_106824 = ({ const Value t269993[] = {q3_106822, t_106821, Value(0.5), Value(1.1)}; call(G.since_5511, undefined, t269993, uint32_t(4)); });
(void)f5991(p_106820, TX(205), Value(0.1), Value((y_106823 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5515, NM(1999), SITE(177868)));
(void)({ const Value t269994 = p_106820; ({ const Value t269995[] = {Value(0.26), Value(y_106823), Value(function(w20609, "", 1, {u_106824}, 2)), Value(0.1), Value(1.35)}; invoke(t269994, NM(431), SITE(177869), t269995, uint32_t(5)); }); });
return undefined;
}
// over 171133
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value p_106877 = c[0]; Value t_106878 = c[1]; Value q3_106879 = c[2]; 
for (Walk t270126(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270126.next();) { const Value t270127 = listOf(t270126.now()); Value a2_106880 = element(t270127, 0.0); Value b_106881 = element(t270127, 1.0);
(void)({ const Value t270128 = p_106877; ({ const Value t270129[] = {a2_106880, Value((num(get(q3_106879, NM(200), SITE(177943))) * num(b_106881))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t270130[] = {Value((num(t_106878) * 13.0))}; call(G.sin11_5466, undefined, t270130, uint32_t(1)); })))))}; invoke(t270128, NM(314), SITE(177944), t270129, uint32_t(5)); }); });
}
return undefined;
}
// sum4 171636
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107062 = c[0]; 
return (truthy(get(c2_107062, NM(477), SITE(178602))) ? ({ Value t270793 = (truthy(get(c2_107062, NM(2092), SITE(178598))) ? TX(4789) : TX(2)); add(t270793, ({ const Value t270792[] = {get(c2_107062, NM(477), SITE(178599))}; call(G.___5540, undefined, t270792, uint32_t(1)); })); }) : (truthy(get(c2_107062, NM(1975), SITE(178601))) ? add(TX(4788), ({ const Value t270794[] = {get(c2_107062, NM(1975), SITE(178600))}; call(G.___5540, undefined, t270794, uint32_t(1)); })) : TX(2)));
}
// function 171646
Value w20710(const Call& c) { (void)c;      
return Value(0.0);
}
// function 172044
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107170 = c[0]; 
return Value((less(get(get(c2_107170, NM(1693), SITE(179336)), NM(12), SITE(179337)), Value(40.0), 1) && equal(get(({ Value t271436 = G.CARS4_4610; element(t271436, get(c2_107170, NM(110), SITE(179338))); }), NM(56), SITE(179339)), TX(2518))));
}
// racing 172643
Value w20942(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(1017), SITE(180522)), TX(38)) && !truthy(({ Value t272619; t272619 = ({ const Value t272620 = get(G.S36_5579, NM(1781), SITE(180523)); if (t272620.none()) goto L272618; get(t272620, NM(1959), SITE(180524)); }); L272618: t272619; }))));
}
// sky 174235
Value w21189(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t274095(G.SKYSET_5812); t274095.next();) { Value k_107825 = t274095.now();
(void)({ const Value t274096 = G.tour_5823; ({ const Value t274097[] = {k_107825, element(G.TOUR_4520, k_107825)}; invoke(t274096, NM(448), SITE(181916), t274097, uint32_t(2)); }); });
}
(void)({ const Value t274098 = G.tour_5823; invoke(t274098, NM(371), SITE(181917), nullptr, uint32_t(0)); });
return undefined;
}
// function 174292
Value w21214(const Call& c) { Globals& G = *now_; (void)c;     Value e_107843 = c[0]; 
Value b_107844 = ({ const Value t274222 = get(e_107843, NM(3542), SITE(182048)); ({ const Value t274223[] = {TX(18869)}; invoke(t274222, NM(3543), SITE(182049), t274223, uint32_t(1)); }); });
if (!truthy(b_107844)) {
return undefined;
}
const Value t274224 = get(b_107844, NM(2359), SITE(182050)); needObject(t274224); Value p_107845 = get(t274224, NM(221), SITE(182051)); Value v_107846 = get(t274224, NM(167), SITE(182052)); const Value t274227 = listOf(({ const Value t274225 = p_107845; ({ const Value t274226[] = {TX(2794)}; invoke(t274225, NM(20), SITE(182053), t274226, uint32_t(1)); }); })); Value g_107847 = element(t274227, 0.0); Value k_107848 = element(t274227, 1.0);
if (equal(p_107845, TX(4985))) {
{
(void)(G.asking_5792 = (G.chosen_5793 = null));
(void)({ const Value t274228 = null; set(G.pad2_5848, NM(854), t274228, SITE(182054)); t274228; });
return f6059(G.sheet9_5774, undefined);
}
}
if (equal(p_107845, TX(18870))) {
{
(void)(G.asking_5792 = (equal(G.asking_5792, v_107846) ? null : v_107846));
(void)({ const Value t274229 = null; set(G.pad2_5848, NM(854), t274229, SITE(182055)); t274229; });
if (truthy(G.asking_5792)) {
(void)({ const Value t274230 = G.pad2_5848; ({ const Value t274231[] = {Value(function(w21215, "", 1, {}, 2))}; invoke(t274230, NM(1872), SITE(182056), t274231, uint32_t(1)); }); });
}
}
}
if (equal(p_107845, TX(18871))) {
{
(void)({ Value t274235 = G.rum_5847; ({ const Value t274234 = ({ const Value t274233 = ({ Value t274232 = G.POWER2_4558; element(t274232, get(get(G.S36_5579, NM(2357), SITE(182057)), NM(3302), SITE(182058))); }); truthy(t274233) ? t274233 : Value(1.0); }); set(t274235, NM(1392), t274234, SITE(182059)); t274234; }); });
(void)({ const Value t274236 = G.rum_5847; invoke(t274236, NM(210), SITE(182060), nullptr, uint32_t(0)); });
(void)({ const bool t274237 = true; set(G.rum_5847, NM(2077), Value(t274237), SITE(182061)); t274237; });
}
}
if (equal(p_107845, TX(18872))) {
{
Value c2_107854 = ({ const Value t274238 = G.store4_4336; ({ const Value t274239[] = {TX(93), Value(object())}; invoke(t274238, NM(176), SITE(182062), t274239, uint32_t(2)); }); });
(void)eraseName(c2_107854, NM(16));
(void)({ const Value t274240 = G.store4_4336; ({ const Value t274241[] = {TX(93), c2_107854}; invoke(t274240, NM(179), SITE(182063), t274241, uint32_t(2)); }); });
(void)f6077();
}
}
if (equal(p_107845, TX(2490))) {
(void)(G.chosen_5793 = (equal(G.chosen_5793, v_107846) ? null : v_107846));
}
if (equal(p_107845, TX(18873))) {
{
Value m3_107855 = ({ const Value t274242 = global(NM(50), SITE(182064)); ({ const Value t274243[] = {({ const Value t274246 = ({ const Value t274244 = global(NM(50), SITE(182065)); ({ const Value t274245[] = {get(G.pad2_5848, NM(16), SITE(182066))}; invoke(t274244, NM(51), SITE(182067), t274245, uint32_t(1)); }); }); ({ const Value t274247[] = {Value(function(w21218, "", 1, {}, 2))}; invoke(t274246, NM(16), SITE(182068), t274247, uint32_t(1)); }); })}; invoke(t274242, NM(1080), SITE(182069), t274243, uint32_t(1)); }); });
if (truthy(v_107846)) {
(void)({ const Value t274251 = ({ const Value t274250 = ({ Arr* t274248 = array(2); spread(t274248, ({ const Value t274249[] = {element(m3_107855, v_107846)}; call(G.codes_4546, undefined, t274249, uint32_t(1)); })); t274248->push(G.chosen_5793); Value{t274248}; }); invoke(t274250, NM(17), SITE(182070), nullptr, uint32_t(0)); }); put(m3_107855, v_107846, t274251); t274251; });
}
(void)({ const Value t274252[] = {made(SHAPE(2901), {m3_107855})}; call(G.padPut_5809, undefined, t274252, uint32_t(1)); });
}
}
if (equal(g_107847, TX(93))) {
{
if ((equal(k_107848, TX(18874)) || equal(k_107848, TX(18875)))) {
(void)({ const Value t274253[] = {({ Obj* t274254 = object(2); { const Name k_ = nameOf(k_107848); t274254->put(k_, Value(num(v_107846))); } t274254->put(NM(16), Value(object())); Value{t274254}; })}; call(G.padPut_5809, undefined, t274253, uint32_t(1)); });
} else {
(void)({ const Value t274255[] = {({ Obj* t274256 = object(1); { const Name k_ = nameOf(k_107848); t274256->put(k_, (equal(k_107848, TX(2704)) ? v_107846 : Value(num(v_107846)))); } Value{t274256}; })}; call(G.padPut_5809, undefined, t274255, uint32_t(1)); });
}
}
}
if (equal(p_107845, TX(2968))) {
return ({ const Value t274260 = f6059(v_107846, Value(true)); truthy(t274260) ? t274260 : Value(({ const double t274259 = 0.0; set(({ const Value t274257 = G.shEl_5777; ({ const Value t274258[] = {TX(4827)}; invoke(t274257, NM(2366), SITE(182071), t274258, uint32_t(1)); }); }), NM(2367), Value(t274259), SITE(182072)); t274259; })); });
}
if (equal(p_107845, TX(18876))) {
{
if (truthy(({ const Value t274261 = G.shown2_5779; ({ const Value t274262[] = {v_107846}; invoke(t274261, NM(57), SITE(182073), t274262, uint32_t(1)); }); }))) { (void)({ const Value t274263 = G.shown2_5779; ({ const Value t274264[] = {v_107846}; invoke(t274263, NM(496), SITE(182074), t274264, uint32_t(1)); }); });
 } else { (void)({ const Value t274265 = G.shown2_5779; ({ const Value t274266[] = {v_107846}; invoke(t274265, NM(232), SITE(182075), t274266, uint32_t(1)); }); });
 }
Value n3_107859 = ({ const Value t274267 = G.shEl_5777; ({ const Value t274268[] = {glue({TX(18877), v_107846, TX(13956)})}; invoke(t274267, NM(2366), SITE(182076), t274268, uint32_t(1)); }); });
(void)({ const bool t274271 = !truthy(({ const Value t274269 = G.shown2_5779; ({ const Value t274270[] = {v_107846}; invoke(t274269, NM(57), SITE(182077), t274270, uint32_t(1)); }); })); set(n3_107859, NM(950), Value(t274271), SITE(182078)); t274271; });
(void)({ const Value t274272 = b_107844; ({ const Value t274273[] = {TX(18878), ({ const Value t274274 = G.shown2_5779; ({ const Value t274275[] = {v_107846}; invoke(t274274, NM(57), SITE(182079), t274275, uint32_t(1)); }); })}; invoke(t274272, NM(2353), SITE(182080), t274273, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_107847, TX(58))) {
{
(void)({ Value t274277 = get(G.S36_5579, NM(2281), SITE(182081)); ({ const double t274276 = num(v_107846); put(t274277, k_107848, Value(t274276)); t274276; }); });
(void)({ const Value t274278 = G.store4_4336; ({ const Value t274279[] = {TX(58), get(G.S36_5579, NM(2281), SITE(182082))}; invoke(t274278, NM(179), SITE(182083), t274279, uint32_t(2)); }); });
(void)({ const Value t274280 = G.pa_5561; ({ const Value t274281[] = {get(G.S36_5579, NM(2281), SITE(182084))}; invoke(t274280, NM(2365), SITE(182085), t274281, uint32_t(1)); }); });
(void)f6023();
if (!equal(k_107848, TX(4586))) {
(void)({ const Value t274282[] = {Value(function(w21220, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1028), SITE(182086)), undefined, t274282, uint32_t(2)); });
}
}
}
if ((equal(p_107845, TX(18879)) && !truthy(({ const Value t274283 = get(b_107844, NM(18), SITE(182087)); ({ const Value t274284[] = {TX(2415)}; invoke(t274283, NM(2342), SITE(182088), t274284, uint32_t(1)); }); })))) {
{
(void)f6021();
(void)({ const Value t274285 = G.drivers_4338; ({ const Value t274286[] = {Value(num(v_107846))}; invoke(t274285, NM(596), SITE(182089), t274286, uint32_t(1)); }); });
return ({ const Value t274287 = global(NM(2577), SITE(182090)); invoke(t274287, NM(4041), SITE(182091), nullptr, uint32_t(0)); });
}
}
if (equal(p_107845, TX(18880))) {
{
(void)f6021();
(void)({ const Value t274288 = G.drivers_4338; ({ const Value t274289[] = {TX(2)}; invoke(t274288, NM(232), SITE(182092), t274289, uint32_t(1)); }); });
return ({ const Value t274290 = global(NM(2577), SITE(182093)); invoke(t274290, NM(4041), SITE(182094), nullptr, uint32_t(0)); });
}
}
if (equal(p_107845, TX(18881))) {
{
if (!truthy(G.sureD_5818)) {
(void)(G.sureD_5818 = ({ const Value t274291[] = {Value(function(w21221, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1028), SITE(182095)), undefined, t274291, uint32_t(2)); }));
} else {
{
(void)({ const Value t274292[] = {G.sureD_5818}; call(global(NM(1212), SITE(182096)), undefined, t274292, uint32_t(1)); });
(void)(G.sureD_5818 = Value(0.0));
(void)({ Value t274294 = G.S36_5579; ({ const Value t274293 = ({ 0.0; undefined; }); set(t274294, NM(2316), t274293, SITE(182097)); t274293; }); });
(void)({ const Value t274295 = G.drivers_4338; ({ const Value t274296[] = {get(get(G.drivers_4338, NM(937), SITE(182098)), NM(49), SITE(182099))}; invoke(t274295, NM(2372), SITE(182100), t274296, uint32_t(1)); }); });
return ({ const Value t274297 = global(NM(2577), SITE(182101)); invoke(t274297, NM(4041), SITE(182102), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_107845, TX(2418))) {
{
(void)({ const Value t274298[] = {glue({TX(18882), get(get(G.drivers_4338, NM(937), SITE(182104)), NM(64), SITE(182105)), TX(14123)}), ({ const Value t274299 = G.drivers_4338; invoke(t274299, NM(3352), SITE(182106), nullptr, uint32_t(0)); })}; call(global(NM(4055), SITE(182103)), undefined, t274298, uint32_t(2)); });
}
}
if (equal(p_107845, TX(18883))) {
{
(void)({ const Value t274300[] = {Value(function(w21222, "", 1, {b_107844}, 2))}; call(global(NM(4056), SITE(182107)), undefined, t274300, uint32_t(1)); });
return undefined;
}
}
if (equal(p_107845, TX(18664))) {
{
(void)({ Value t274302 = G.S36_5579; ({ const double t274301 = num(v_107846); set(t274302, NM(2332), Value(t274301), SITE(182108)); t274301; }); });
(void)({ const Value t274303 = G.store4_4336; ({ const Value t274304[] = {TX(18664), get(G.S36_5579, NM(2332), SITE(182109))}; invoke(t274303, NM(179), SITE(182110), t274304, uint32_t(2)); }); });
if (!truthy(get(G.S36_5579, NM(2332), SITE(182111)))) {
(void)f6027(Value(true));
}
(void)f6023();
}
}
if (equal(p_107845, TX(2967))) {
(void)f6056(Value(num(v_107846)), undefined);
}
if (equal(g_107847, TX(18884))) {
(void)f6055(k_107848, Value(num(v_107846)));
}
if (truthy(({ const Value t274310 = ({ const Value t274309 = ({ const Value t274308 = ({ const Value t274307 = get(G.S36_5579, NM(1781), SITE(182112)); !truthy(t274307) ? t274307 : ({ const Value t274305 = listed({TX(2440), TX(2795), TX(18500), TX(3329), TX(4796), TX(18885)}); ({ const Value t274306[] = {p_107845}; invoke(t274305, NM(277), SITE(182113), t274306, uint32_t(1)); }); }); }); !truthy(t274308) ? t274308 : Value(!equal(v_107846, TX(4619))); }); !truthy(t274309) ? t274309 : Value(!equal(v_107846, TX(18489))); }); !truthy(t274310) ? t274310 : Value(!equal(v_107846, TX(18499))); }))) {
return undefined;
}
if ((equal(p_107845, TX(4732)) && !truthy(get(G.S36_5579, NM(1781), SITE(182114))))) {
(void)f6010(v_107846, undefined);
}
if (equal(p_107845, TX(2440))) {
{
(void)({ Value t274314 = G.S36_5579; ({ const double t274313 = ({ Value t274312 = G.S36_5579; ({ const double t274311 = num(v_107846); set(t274312, NM(1335), Value(t274311), SITE(182115)); t274311; }); }); set(t274314, NM(337), Value(t274313), SITE(182116)); t274313; }); });
(void)({ const Value t274315 = G.store4_4336; ({ const Value t274316[] = {TX(2440), get(G.S36_5579, NM(337), SITE(182117))}; invoke(t274315, NM(179), SITE(182118), t274316, uint32_t(2)); }); });
(void)f6015(undefined);
if (equal(get(G.S36_5579, NM(322), SITE(182119)), TX(192))) {
(void)({ const Value t274317 = G.garage2_5829; ({ const Value t274318[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t274317, NM(371), SITE(182120), t274318, uint32_t(1)); }); });
}
}
}
if (equal(p_107845, TX(2795))) {
{
(void)({ const Value t274319 = v_107846; set(G.S36_5579, NM(1754), t274319, SITE(182121)); t274319; });
(void)({ const Value t274320 = G.store4_4336; ({ const Value t274321[] = {TX(2795), v_107846}; invoke(t274320, NM(179), SITE(182122), t274321, uint32_t(2)); }); });
(void)f6032();
}
}
if (equal(p_107845, TX(18500))) {
{
(void)({ Value t274323 = G.S36_5579; ({ const double t274322 = num(v_107846); set(t274323, NM(2340), Value(t274322), SITE(182123)); t274322; }); });
(void)({ const Value t274324 = G.store4_4336; ({ const Value t274325[] = {TX(18500), Value(num(v_107846))}; invoke(t274324, NM(179), SITE(182124), t274325, uint32_t(2)); }); });
(void)f6032();
}
}
if (equal(p_107845, TX(3329))) {
{
(void)({ Value t274327 = G.S36_5579; ({ const double t274326 = num(v_107846); set(t274327, NM(1735), Value(t274326), SITE(182125)); t274326; }); });
(void)({ const Value t274328 = G.store4_4336; ({ const Value t274329[] = {TX(3329), Value(num(v_107846))}; invoke(t274328, NM(179), SITE(182126), t274329, uint32_t(2)); }); });
(void)f6023();
(void)({ Value t274331 = G.strip4_5571; ({ const Value t274330 = get(G.S36_5579, NM(1735), SITE(182127)); set(t274331, NM(1735), t274330, SITE(182128)); t274330; }); });
}
}
if (equal(p_107845, TX(994))) {
{
(void)({ Value t274333 = G.S36_5579; ({ const double t274332 = num(v_107846); set(t274333, NM(723), Value(t274332), SITE(182129)); t274332; }); });
(void)({ const Value t274334 = G.store4_4336; ({ const Value t274335[] = {TX(994), get(G.S36_5579, NM(723), SITE(182130))}; invoke(t274334, NM(179), SITE(182131), t274335, uint32_t(2)); }); });
(void)f6023();
}
}
if (equal(g_107847, TX(14210))) {
{
(void)({ const Value t274336 = G.tour_5823; ({ const Value t274337[] = {k_107848, Value(num(v_107846))}; invoke(t274336, NM(448), SITE(182132), t274337, uint32_t(2)); }); });
(void)({ const Value t274338 = G.tour_5823; invoke(t274338, NM(371), SITE(182133), nullptr, uint32_t(0)); });
if (equal(k_107848, TX(1763))) {
(void)call(G.homeland_5741, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_107845, TX(18617)) && !truthy(get(G.S36_5579, NM(1781), SITE(182134))))) {
{
Value n3_107861 = ({ const Value t274339 = G.tour_5823; ({ const Value t274340[] = {v_107846}; invoke(t274339, NM(4057), SITE(182135), t274340, uint32_t(1)); }); });
if (truthy(n3_107861)) {
{
(void)({ const Value t274341 = G.tour_5823; invoke(t274341, NM(371), SITE(182136), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5579, NM(1017), SITE(182137)), TX(2780))) {
{
(void)({ const Value t274342 = G.host3_5560; ({ const Value t274343[] = {TX(4796)}; invoke(t274342, NM(2313), SITE(182138), t274343, uint32_t(1)); }); });
(void)({ const Value t274344[] = {add(n3_107861, TX(18886)), TX(2), Value(4000.0)}; call(G.say3_6970, undefined, t274344, uint32_t(3)); });
}
}
(void)f6059(G.sheet9_5774, undefined);
if (!equal(get(G.S36_5579, NM(322), SITE(182139)), TX(2780))) {
(void)f6066(TX(2780), undefined);
}
return undefined;
}
}
}
}
if (equal(p_107845, TX(18887))) {
{
(void)({ const Value t274345 = G.tour_5823; invoke(t274345, NM(1271), SITE(182140), nullptr, uint32_t(0)); });
(void)({ const Value t274346 = G.tour_5823; invoke(t274346, NM(371), SITE(182141), nullptr, uint32_t(0)); });
}
}
if (equal(g_107847, TX(3165))) {
{
(void)({ Value t274348 = get(G.S36_5579, NM(1032), SITE(182142)); ({ const double t274347 = num(v_107846); put(t274348, k_107848, Value(t274347)); t274347; }); });
(void)({ const Value t274349 = G.store4_4336; ({ const Value t274350[] = {TX(3165), get(G.S36_5579, NM(1032), SITE(182143))}; invoke(t274349, NM(179), SITE(182144), t274350, uint32_t(2)); }); });
if (equal(k_107848, TX(18888))) {
(void)({ const Value t274351 = G.report_203; ({ const Value t274352[] = {Value(num(v_107846))}; invoke(t274351, NM(363), SITE(182145), t274352, uint32_t(1)); }); });
}
(void)f6058();
if (equal(get(G.S36_5579, NM(322), SITE(182146)), TX(192))) {
(void)({ const Value t274353 = G.garage2_5829; ({ const Value t274354[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t274353, NM(371), SITE(182147), t274354, uint32_t(1)); }); });
}
}
}
if (equal(g_107847, TX(18889))) {
{
(void)({ Value t274356 = get(G.S36_5579, NM(2357), SITE(182148)); ({ const double t274355 = num(v_107846); put(t274356, k_107848, Value(t274355)); t274355; }); });
(void)({ const Value t274357 = G.store4_4336; ({ const Value t274358[] = {TX(18889), get(G.S36_5579, NM(2357), SITE(182149))}; invoke(t274357, NM(179), SITE(182150), t274358, uint32_t(2)); }); });
(void)f6058();
if (equal(k_107848, TX(18890))) {
{
(void)({ const Value t274359 = TX(2); set(G.tilt_5772, NM(520), t274359, SITE(182151)); t274359; });
(void)call(G.tiltNow_5773, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_107845, TX(14195))) {
{
Value l_107862 = ({ Arr* t274360 = array(1); spread(t274360, ({ const Value t274361 = get(get(G.S36_5579, NM(1032), SITE(182152)), NM(84), SITE(182153)); truthy(t274361) ? t274361 : G.SIDE_STD_77; })); Value{t274360}; });
if (!truthy(v_107846)) {
(void)(l_107862 = null);
} else {
if (truthy(({ const Value t274362 = l_107862; ({ const Value t274363[] = {v_107846}; invoke(t274362, NM(277), SITE(182154), t274363, uint32_t(1)); }); }))) {
(void)(l_107862 = ({ const Value t274364 = l_107862; ({ const Value t274365[] = {Value(function(w21223, "", 1, {v_107846}, 2))}; invoke(t274364, NM(52), SITE(182155), t274365, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t274366 = l_107862; ({ const Value t274367[] = {v_107846}; invoke(t274366, NM(2), SITE(182156), t274367, uint32_t(1)); }); });
if (less(lengthOf(l_107862, SITE(182157)), Value(8.0), 1)) {
(void)({ const Value t274368 = l_107862; invoke(t274368, NM(242), SITE(182158), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t274370 = get(G.S36_5579, NM(1032), SITE(182159)); ({ const Value t274369 = l_107862; set(t274370, NM(84), t274369, SITE(182160)); t274369; }); });
(void)({ const Value t274371 = G.store4_4336; ({ const Value t274372[] = {TX(3165), get(G.S36_5579, NM(1032), SITE(182161))}; invoke(t274371, NM(179), SITE(182162), t274372, uint32_t(2)); }); });
(void)f6058();
}
}
if (equal(p_107845, TX(4796))) {
(void)({ const Value t274373 = G.RESET_5815; const Value t274374 = element(t274373, v_107846); call(t274374, t274373, nullptr, uint32_t(0)); });
}
if (equal(p_107845, TX(18885))) {
{
if (!truthy(G.sure2_5817)) {
{
(void)(G.sure2_5817 = ({ const Value t274375[] = {Value(function(w21224, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1028), SITE(182163)), undefined, t274375, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t274376[] = {G.sure2_5817}; call(global(NM(1212), SITE(182164)), undefined, t274376, uint32_t(1)); });
(void)(G.sure2_5817 = Value(0.0));
(void)({ const double t274377 = 1.0; set(G.S36_5579, NM(422), Value(t274377), SITE(182165)); t274377; });
for (Walk t274378(({ const Value t274379 = global(NM(50), SITE(182166)); ({ const Value t274380[] = {G.RESET_5815}; invoke(t274379, NM(1294), SITE(182167), t274380, uint32_t(1)); }); })); t274378.next();) { Value f3_107864 = t274378.now();
(void)call(f3_107864, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6059(G.sheet9_5774, Value(true));
(void)f6062();
return undefined;
}
// function 174517
Value w21234(const Call& c) { Globals& G = *now_; (void)c;     Value e_107869 = c[0]; 
if (truthy(get(get(get(e_107869, NM(3542), SITE(182208)), NM(2359), SITE(182209)), NM(2368), SITE(182210)))) {
{
(void)({ Value t274429 = G.S36_5579; ({ const Value t274428 = get(get(get(e_107869, NM(3542), SITE(182211)), NM(2359), SITE(182212)), NM(2368), SITE(182213)); set(t274429, NM(2368), t274428, SITE(182214)); t274428; }); });
(void)({ const Value t274430 = G.store4_4336; ({ const Value t274431[] = {TX(18894), get(G.S36_5579, NM(2368), SITE(182215))}; invoke(t274430, NM(179), SITE(182216), t274431, uint32_t(2)); }); });
(void)f6062();
}
}
return undefined;
}
// function 174875
Value w21324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5849, undefined, nullptr, uint32_t(0));
}
// stuckIn 175108
Value w21352(const Call& c) { Globals& G = *now_; (void)c;     Value g_107957 = c[0]; 
return (truthy(({ const bool t274765 = ((!truthy(g_107957) || !truthy(get(G.S36_5579, NM(1719), SITE(182520)))) || !truthy(get(get(G.S36_5579, NM(2323), SITE(182521)), NM(4048), SITE(182522)))); t274765 ? Value(t274765) : get(get(G.S36_5579, NM(928), SITE(182523)), NM(925), SITE(182524)); })) ? TX(2) : (truthy(({ const bool t274764 = equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(0.0)); t274764 ? Value(t274764) : ({ const Value t274763 = ({ const bool t274762 = equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)); !t274762 ? Value(t274762) : get(get(G.S36_5579, NM(2323), SITE(182516)), NM(1688), SITE(182517)); }); !truthy(t274763) ? t274763 : Value(!equal(get(get(G.S36_5579, NM(928), SITE(182518)), NM(4069), SITE(182519)), TX(14208))); }); })) ? TX(2) : ((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_5579, NM(928), SITE(182514)), NM(4069), SITE(182515)), TX(14208))) ? TX(18942) : (less(get(G.S36_5579, NM(1913), SITE(182513)), Value(0.6), 0) ? TX(18943) : TX(2)))));
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w19, "roadshape.js:73 function"},
{(const void*)w79, "shadows.js:37 function"},
{(const void*)w94, "leafwork.js:28 function"},
{(const void*)f193, "germanyview.js:105 dyke"},
{(const void*)w269, "window.js:22 function"},
{(const void*)w365, "road.js:23 function"},
{(const void*)f421, "road.js:190 sky2"}, {(const void*)w421, "road.js:190 sky2"},
{(const void*)f432, "road.js:197 inside12"},
{(const void*)f514, "massif.js:22 t"},
{(const void*)w543, "figure.js:164 function"},
{(const void*)w641, "figure.js:215 box"},
{(const void*)w766, "stationroom.js:15 function"},
{(const void*)w827, "roadstop.js:53 function"},
{(const void*)w873, "restplace.js:49 function"},
{(const void*)w933, "stationlocal.js:69 function"},
{(const void*)w953, "stationlocal.js:80 function"},
{(const void*)g998, "stationlocal.js:113 function"}, {(const void*)w998, "stationlocal.js:113 function"},
{(const void*)g1200, "stationwild.js:56 function"}, {(const void*)w1200, "stationwild.js:56 function"},
{(const void*)g1202, "stationwild.js:56 function"}, {(const void*)w1202, "stationwild.js:56 function"},
{(const void*)w1213, "stationwild.js:59 function"},
{(const void*)w1235, "stationwild.js:64 function"},
{(const void*)g1305, "stationrest.js:69 function"}, {(const void*)w1305, "stationrest.js:69 function"},
{(const void*)g1342, "stationmoonrest.js:31 function"}, {(const void*)w1342, "stationmoonrest.js:31 function"},
{(const void*)g1417, "stationmoon.js:21 function"}, {(const void*)w1417, "stationmoon.js:21 function"},
{(const void*)g1438, "stationmoon.js:31 function"}, {(const void*)w1438, "stationmoon.js:31 function"},
{(const void*)f1462, "stationway.js:13 foot"},
{(const void*)w1466, "stationway.js:22 function"},
{(const void*)w1486, "stationlife.js:233 function"},
{(const void*)f1568, "carart.js:1160 spline"}, {(const void*)w1568, "carart.js:1160 spline"},
{(const void*)f1683, "carart.js:1439 dots2"},
{(const void*)w1710, "cloudpaint.js:190 f3"},
{(const void*)w1781, "shopwrecks.js:42 function"},
{(const void*)w1783, "shopwrecks.js:42 function"},
{(const void*)f1861, "roadpaint.js:46 e0"}, {(const void*)w1861, "roadpaint.js:46 e0"},
{(const void*)w1912, "roadpaint.js:82 function"},
{(const void*)f1964, "lightview.js:26 halo2"},
{(const void*)f1985, "roadview.js:236 rainbow"},
{(const void*)f2104, "roadview.js:515 herd"}, {(const void*)w2104, "roadview.js:515 herd"},
{(const void*)f2118, "roadview.js:580 ok2"},
{(const void*)f2194, "roadview.js:700 climb"},
{(const void*)f2250, "roadview.js:185 go4"},
{(const void*)f2266, "roadview.js:263 slipNear"},
{(const void*)w2282, "roadview.js:281 thing"},
{(const void*)f2398, "nevadaview.js:76 r"},
{(const void*)f2410, "nevadaview.js:102 footAt2"},
{(const void*)f2417, "nevadaview.js:115 ok2"},
{(const void*)w2429, "nevadaview.js:130 function"},
{(const void*)w2449, "nevadaview.js:321 Y"},
{(const void*)f2470, "nevadaland.js:57 rounds"},
{(const void*)w2502, "nevadaland.js:129 function"},
{(const void*)w2505, "nevadaland.js:129 function"},
{(const void*)w2533, "nevadaland.js:174 function"},
{(const void*)f2683, "africamarket.js:64 dark5"},
{(const void*)w2733, "asiaview.js:128 function"},
{(const void*)f2788, "asiaplaces.js:52 r"}, {(const void*)w2788, "asiaplaces.js:52 r"},
{(const void*)w2795, "asiaplaces.js:59 function"},
{(const void*)w2831, "asiaplaces.js:139 function"},
{(const void*)w2868, "africaplaces.js:101 function"},
{(const void*)w3072, "mooncity.js:66 tone"},
{(const void*)w3093, "mooncity.js:106 function"},
{(const void*)w3094, "mooncity.js:106 function"},
{(const void*)w3226, "mooncity.js:247 span"},
{(const void*)f3263, "moonlockview.js:37 lockWalls"},
{(const void*)f3328, "dreamview.js:33 r"},
{(const void*)f3356, "dreamview.js:131 rock"},
{(const void*)w3357, "dreamview.js:131 function"},
{(const void*)f3584, "japansights.js:54 belltower"},
{(const void*)f3600, "japansights.js:84 cranes"}, {(const void*)w3600, "japansights.js:84 cranes"},
{(const void*)f3643, "japanview.js:10 either3"},
{(const void*)w3802, "fans.js:31 function"},
{(const void*)w3842, "sites.js:320 function"},
{(const void*)f3986, "form3.js:152 uv"},
{(const void*)w4026, "form3.js:131 function"},
{(const void*)w4060, "form3.js:196 function"},
{(const void*)w4137, "storypeople.js:28 small9"},
{(const void*)w4158, "meet.js:10 across"},
{(const void*)f4222, "meet.js:120 at14"},
{(const void*)w4345, "skin.js:29 function"},
{(const void*)w4555, "traffic.js:27 function"},
{(const void*)w4584, "traffic.js:156 function"},
{(const void*)w4906, "builder.js:59 function"},
{(const void*)w4928, "story.js:524 standing2"},
{(const void*)f5008, "career.js:357 atThePump"},
{(const void*)w5048, "career.js:426 function"},
{(const void*)w5055, "career.js:466 function"},
{(const void*)w5115, "career.js:747 function"},
{(const void*)f5222, "shopcal.js:10 car3"},
{(const void*)w5249, "shoprudy.js:31 function"},
{(const void*)w5338, "shopunder.js:33 at"},
{(const void*)w5352, "shopunder.js:47 function"},
{(const void*)w5392, "shopollie.js:72 function"},
{(const void*)w5454, "shopdrive.js:38 function"},
{(const void*)w5464, "shopdrive.js:42 function"},
{(const void*)w5477, "shopdrive.js:53 function"},
{(const void*)w5534, "shophome.js:70 function"},
{(const void*)w5579, "shopshed.js:130 function"},
{(const void*)w5759, "shopacts.js:18 function"},
{(const void*)f5787, "shopacts.js:52 small10"},
{(const void*)w5853, "shopacts.js:174 function"},
{(const void*)w5861, "shoplines.js:39 function"},
{(const void*)f5969, "shopfilm.js:50 filmsFor"},
{(const void*)w6057, "main.js:334 function"},
{(const void*)f6062, "main.js:451 buttons"},
{(const void*)f6069, "main.js:467 getOut"},
{(const void*)f6076, "main.js:513 hints"},
{(const void*)f6082, "main.js:525 clock5"},
{(const void*)w6096, "game:2 __export"},
{(const void*)w6101, "shim.js:2 createElement"},
{(const void*)w6111, "clocks.js:1 core"},
{(const void*)w6234, "draw.js:248 function"},
{(const void*)w6275, "dials2.js:38 function"},
{(const void*)w6323, "dials2.js:176 back"},
{(const void*)w6454, "dials.js:36 constructor"},
{(const void*)w6502, "dials.js:122 function"},
{(const void*)w6545, "dials.js:175 back"},
{(const void*)w6687, "dials.js:439 live"},
{(const void*)w6911, "report.js:31 mark"},
{(const void*)w6933, "beat.js:12 tick"},
{(const void*)w6970, "roadshape.js:47 usual"},
{(const void*)w6980, "motion.js:26 place"},
{(const void*)w7011, "shelter.js:8 warm"},
{(const void*)w7079, "germanykit.js:43 doyOf"},
{(const void*)w7094, "form.js:40 ellipse"},
{(const void*)w7110, "form.js:46 fillRect"},
{(const void*)w7191, "germanyview.js:116 far2"},
{(const void*)f7235, "germanydom.js:20 mat5"}, {(const void*)w7235, "germanydom.js:20 mat5"},
{(const void*)f7292, "alpsview.js:33 q2"},
{(const void*)w7362, "alpsview.js:136 langlauf"},
{(const void*)w7418, "germanysights.js:62 function"},
{(const void*)w7419, "germanysights.js:64 bigbridge"},
{(const void*)w7445, "germanysights.js:104 needle"},
{(const void*)w7450, "germanysights.js:112 boathouses"},
{(const void*)w7835, "roadclose.js:49 function"},
{(const void*)w7965, "roadround.js:16 may"},
{(const void*)w8044, "figure.js:19 argue"},
{(const void*)w8091, "figure.js:67 sing"},
{(const void*)w8101, "figure.js:77 cuffing"},
{(const void*)w8227, "roadside.js:14 railOff"},
{(const void*)w8272, "roadside.js:99 free_"},
{(const void*)w8365, "roadstop.js:120 function"},
{(const void*)w8535, "stationplays.js:106 function"},
{(const void*)w8679, "stationlife.js:165 direct"},
{(const void*)w8707, "stationlife.js:194 behind"},
{(const void*)w8804, "stationlife.js:266 fight"},
{(const void*)w8979, "carart.js:1330 function"},
{(const void*)w9070, "shopthings.js:1 pegboard"},
{(const void*)w9104, "roadage.js:53 function"},
{(const void*)w9105, "roadage.js:53 function"},
{(const void*)w9130, "roadage.js:85 function"},
{(const void*)w9160, "roadage.js:123 function"},
{(const void*)w9172, "roadage.js:142 function"},
{(const void*)w9178, "roadage.js:150 function"},
{(const void*)g9277, "clouds.js:143 relight"}, {(const void*)w9277, "clouds.js:143 relight"},
{(const void*)w9310, "weather.js:99 field"},
{(const void*)w9411, "wild.js:146 function"},
{(const void*)w9484, "shopthings.js:18 field"},
{(const void*)w9507, "shopthings.js:39 fade"},
{(const void*)w9538, "shopthings.js:103 pegboard"},
{(const void*)w9575, "shopthings.js:134 torquecase"},
{(const void*)w9608, "shopwrecks.js:71 function"},
{(const void*)w9827, "alpssights.js:46 cograil"},
{(const void*)w9879, "alpsvillage.js:16 function"},
{(const void*)w9969, "alpsland.js:90 function"},
{(const void*)w9982, "alpsregions.js:8 regions4"},
{(const void*)w10013, "alpslittles.js:25 washing"},
{(const void*)w10363, "nevadathird.js:26 species"},
{(const void*)w10438, "nevadasights.js:79 function"},
{(const void*)w10472, "nevadasights.js:122 boneyard"},
{(const void*)w10514, "nevadasights.js:163 function"},
{(const void*)w10887, "africalittles.js:59 walkers"},
{(const void*)w10891, "africalittles.js:62 pupils"},
{(const void*)w11045, "stalls.js:18 function"},
{(const void*)w11068, "africamarket.js:10 tomatoes"},
{(const void*)w11081, "africamarket.js:19 function"},
{(const void*)w11083, "africamarket.js:21 function"},
{(const void*)w11115, "africamarket.js:44 function"},
{(const void*)w11129, "africamarket.js:82 loading"},
{(const void*)w11134, "asiaview.js:9 function"},
{(const void*)w11149, "asiaview.js:21 sunSide2"},
{(const void*)f11377, "asiaplaces.js:203 at14"},
{(const void*)w11395, "asiaplaces.js:229 cabbages"},
{(const void*)w11484, "africaplaces.js:166 function"},
{(const void*)w11490, "africaplaces.js:172 function"},
{(const void*)w11539, "africaplaces.js:237 backhouse"},
{(const void*)w11558, "africa.js:24 scarp"},
{(const void*)w11633, "asiabazaar.js:26 clothes"},
{(const void*)w11670, "asiabazaar.js:71 function"},
{(const void*)w11695, "asia.js:20 beach2"},
{(const void*)w11708, "asia.js:61 species"},
{(const void*)w11790, "floridaview.js:166 condos"},
{(const void*)w11852, "floridaview.js:237 dolphins"},
{(const void*)f12010, "floridaplaces.js:206 w"},
{(const void*)w12102, "floridaplaces.js:300 B6"},
{(const void*)w12161, "florida.js:51 function"},
{(const void*)w12170, "florida.js:68 function"},
{(const void*)w12309, "moontown.js:25 garden"},
{(const void*)w12425, "mooncity.js:87 PLANTER"},
{(const void*)w12561, "moonstation.js:37 function"},
{(const void*)w12568, "moonstation.js:64 function"},
{(const void*)w12651, "dreamview.js:161 suitrack"},
{(const void*)w12759, "japankit.js:121 function"},
{(const void*)w12760, "japankit.js:121 function"},
{(const void*)f12779, "japantokyo.js:26 r"},
{(const void*)w12780, "japantokyo.js:29 cover2"},
{(const void*)w12824, "japantowns.js:12 function"},
{(const void*)w13011, "japanlittles.js:97 koi"},
{(const void*)w13025, "japanlittles.js:112 anglers"},
{(const void*)w13027, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13122, "japan.js:49 function"},
{(const void*)w13178, "stamps.js:32 noon2"},
{(const void*)w13189, "stamps.js:51 grow"},
{(const void*)w13263, "portal.js:6 dim3"},
{(const void*)w13275, "bridges.js:8 at8"},
{(const void*)w13346, "sites.js:103 reel"},
{(const void*)w13365, "sites.js:131 rail"},
{(const void*)w13481, "close.js:9 cell"},
{(const void*)w13736, "moon.js:179 stale"},
{(const void*)w13829, "houses.js:8 function"},
{(const void*)w13872, "loose.js:5 bi"},
{(const void*)w13885, "loose.js:45 bit"},
{(const void*)w13920, "skyline.js:8 asia"},
{(const void*)w14020, "scene.js:117 function"},
{(const void*)w14057, "scene.js:141 rills"},
{(const void*)w14063, "scene.js:148 yard"},
{(const void*)w14064, "scene.js:151 below"},
{(const void*)w14081, "scene.js:166 function"},
{(const void*)w14167, "scene.js:253 function"},
{(const void*)f14190, "scene.js:296 foot8"},
{(const void*)f14208, "scene.js:326 at14"},
{(const void*)w14233, "sky.js:28 reset"},
{(const void*)w14243, "sky.js:55 step"},
{(const void*)w14276, "pen.js:35 function"},
{(const void*)w14290, "skin.js:6 function"},
{(const void*)w14303, "solid.js:156 function"},
{(const void*)w14345, "traffic.js:97 nose"},
{(const void*)w14354, "traffic.js:115 beam"},
{(const void*)w14628, "traffic.js:609 face"},
{(const void*)w14666, "traffic.js:657 first"},
{(const void*)w14991, "icons.js:251 rear"},
{(const void*)w15054, "cars3.js:83 dash"},
{(const void*)w15185, "hoods.js:28 two5"},
{(const void*)w15193, "hoods.js:43 draw"},
{(const void*)w15239, "hoods.js:101 draw"},
{(const void*)w15318, "maker.js:10 gone"},
{(const void*)w15353, "mirror.js:23 clear"},
{(const void*)f15355, "mirror.js:24 back5"},
{(const void*)w15526, "rear.js:5 hex9"},
{(const void*)f15560, "view.js:12 far7"},
{(const void*)w15561, "view.js:16 snowy"},
{(const void*)w15660, "room.js:27 high"},
{(const void*)w15870, "scene.js:15 clamp18"},
{(const void*)w16121, "ride.js:26 there"},
{(const void*)w16152, "strip.js:15 event"},
{(const void*)w16154, "strip.js:17 busy"},
{(const void*)w16253, "garage.js:38 function"},
{(const void*)w16471, "surroundlife.js:69 function"},
{(const void*)w16493, "surroundlife.js:92 function"},
{(const void*)w16553, "surroundlife.js:156 function"},
{(const void*)w16564, "surroundlife.js:167 function"},
{(const void*)w16589, "surroundlife.js:194 function"},
{(const void*)w16631, "surroundlife.js:211 function"},
{(const void*)w16688, "surround.js:87 function"},
{(const void*)w16712, "surround.js:112 function"},
{(const void*)w16833, "surround.js:247 thunder"},
{(const void*)f17031, "announcer.js:62 of3"},
{(const void*)w17071, "announcer.js:93 function"},
{(const void*)w17125, "stage.js:41 helps"},
{(const void*)w17198, "venue.js:37 place_"},
{(const void*)w17319, "roaddock.js:24 function"},
{(const void*)w17378, "tour.js:60 see"},
{(const void*)w17459, "tour.js:231 function"},
{(const void*)w17498, "pad.js:39 poll"},
{(const void*)w17518, "rumble.js:8 app"},
{(const void*)w17558, "story.js:57 none"},
{(const void*)w17610, "story.js:151 none"},
{(const void*)w17619, "story.js:169 lines"},
{(const void*)w17632, "story.js:199 tease"},
{(const void*)w17746, "story.js:385 act"},
{(const void*)w17759, "story.js:415 log"},
{(const void*)w17790, "story.js:465 function"},
{(const void*)w17840, "career.js:77 carName"},
{(const void*)w17926, "career.js:274 nameOf"},
{(const void*)w17990, "career.js:456 clean"},
{(const void*)w18072, "career.js:502 ok"},
{(const void*)w18099, "career.js:554 inspect"},
{(const void*)w18310, "career.js:1004 function"},
{(const void*)w18311, "career.js:1004 function"},
{(const void*)w18350, "career.js:1020 function"},
{(const void*)w18426, "careerrun.js:19 run"},
{(const void*)f18469, "careerrun.js:105 row7"},
{(const void*)w18546, "shopcar.js:26 cover"},
{(const void*)w18557, "shopcar.js:40 function"},
{(const void*)w18650, "shopunder.js:14 lies2"},
{(const void*)w18694, "shopollie.js:85 function"},
{(const void*)w18711, "shopollie.js:105 function"},
{(const void*)w18812, "shophome.js:1 HALF"},
{(const void*)w18843, "shopdrive.js:1 lift"},
{(const void*)w18897, "shophome.js:8 function"},
{(const void*)w18985, "shophome.js:131 at"},
{(const void*)w18992, "shophome.js:134 function"},
{(const void*)w19053, "shopshed.js:52 function"},
{(const void*)w19092, "shopshed.js:94 function"},
{(const void*)w19138, "shopshed.js:160 function"},
{(const void*)w19245, "shoplife.js:31 function"},
{(const void*)w19294, "shoplife.js:46 function"},
{(const void*)w19385, "shopsound.js:37 function"},
{(const void*)w19552, "shopview.js:51 leave"},
{(const void*)w19574, "shopdeal.js:47 function"},
{(const void*)w19673, "firstplaces.js:7 function"},
{(const void*)w19687, "firstplaces.js:18 arm3"},
{(const void*)w19761, "firstplaces.js:158 function"},
{(const void*)w19765, "firstplaces.js:162 function"},
{(const void*)w19999, "weekcard.js:26 walk3"},
{(const void*)w20094, "weekcard.js:120 function"},
{(const void*)w20123, "weekcard.js:138 function"},
{(const void*)w20218, "weekcard.js:205 hold"},
{(const void*)w20238, "storyart.js:21 hills4"},
{(const void*)w20271, "storyart.js:56 function"},
{(const void*)w20297, "storyart.js:76 live"},
{(const void*)w20332, "storyart.js:95 live"},
{(const void*)w20416, "storyart.js:136 back"},
{(const void*)w20537, "storyart.js:196 function"},
{(const void*)w20545, "storyart.js:200 ninety4"},
{(const void*)w20597, "storyart.js:216 function"},
{(const void*)w20608, "storyart.js:221 live"},
{(const void*)w20627, "storyart.js:228 over"},
{(const void*)w20703, "careerview.js:63 sum4"},
{(const void*)w20710, "careerview.js:69 function"},
{(const void*)w20764, "careerview.js:140 function"},
{(const void*)w20942, "main.js:88 racing"},
{(const void*)w21189, "main.js:408 sky"},
{(const void*)w21214, "main.js:423 function"},
{(const void*)w21234, "main.js:448 function"},
{(const void*)w21324, "main.js:500 function"},
{(const void*)w21352, "main.js:543 stuckIn"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
