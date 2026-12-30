#include "game.hpp"
// of3 9396
Value f49(Value l_7341, double e_7342, Value n3_7329, Value land_7328) { 
return element(l_7341, double(i32(({ Value t480 = f48(e_7342, n3_7329, land_7328); (num(t480) * num(lengthOf(l_7341, SITE(370)))); })) | i32(0.0)));
}
// out10 9866
double f76(double u_7540, double foot8_7529, double soft9_7528, double ray_7534) { 
return (foot8_7529 + ((soft9_7528 * ray_7534) * u_7540));
}
// function 10382
Value w123(const Call& c) { (void)c; Value self = c.self;  Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; const Value k_7911 = c.fn->held_()[2];   
(void)(M7_7795->v = null);
return ({ const Value t1165 = element(own8_7794, k_7911); ({ const Value t1166[] = {self, argumentsOf(c)}; invoke(t1165, NM(227), SITE(775), t1166, uint32_t(2)); }); });
}
// function 10780
Value w161(const Call& c) { (void)c;   const Value o_8207 = c.fn->held_()[0];  Value R3_8227 = c[0]; 
return Value((truthy(({ const Value t1768 = o_8207; ({ const Value t1769[] = {R3_8227}; invoke(t1768, NM(57), SITE(1127), t1769, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// skyAt2 11540
Value f186(double u_8479, double w_8438, Value f3_8416, Value L3_8411, double el2_8442, Value mixc16_8410, Value here3_8420) { Globals& G = *now_; 
double x_8480 = (((u_8479 - 0.5) * w_8438) / num(f3_8416)); Value q2_8481 = (truthy(get(L3_8411, NM(321), SITE(1505))) ? ({ const Value t2255 = L3_8411; ({ const Value t2256[] = {Value(x_8480), Value(el2_8442)}; invoke(t2255, NM(321), SITE(1503), t2256, uint32_t(2)); }); }) : ({ const Value t2257 = L3_8411; ({ const Value t2258[] = {Value(u_8479)}; invoke(t2257, NM(348), SITE(1504), t2258, uint32_t(1)); }); }));
return ({ const Value t2259[] = {q2_8481, ({ const Value t2260[] = {get(L3_8411, NM(274), SITE(1506)), get(L3_8411, NM(13), SITE(1507)), Value(0.4)}; call(mixc16_8410, undefined, t2260, uint32_t(3)); }), Value((0.75 * num(({ const Value t2261[] = {get(here3_8420, NM(186), SITE(1508)), Value(0.35), Value(0.95)}; call(G.ease_225, undefined, t2261, uint32_t(3)); }))))}; call(mixc16_8410, undefined, t2259, uint32_t(3)); });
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
// function 19413
Value w356(const Call& c) { (void)c;   const Value base10_9548 = c.fn->held_()[0]; const Value cuts2_9551 = c.fn->held_()[1];  Value x2_9768 = c[0]; 
Value v_9769 = ({ const Value t4948 = base10_9548; truthy(t4948) ? t4948 : Value(999.0); });
for (Walk t4949(cuts2_9551); t4949.next();) { const Value t4950 = listOf(t4949.now()); Value a2_9770 = element(t4950, 0.0); Value q2_9771 = element(t4950, 1.0); Value b_9772 = element(t4950, 2.0);
if ((less(x2_9768, a2_9770, 3) && less(x2_9768, b_9772, 0))) {
(void)(v_9769 = Value(Jmin(num(v_9769), num(q2_9771))));
}
}
return (equal(v_9769, Value(999.0)) ? Value(0.0) : v_9769);
}
// tubes 20104
Value f469(Value c2_10267, Value l_10268, Value T4_10269, Value paint4_10270, Value w_10271) { Globals& G = *now_; 
(void)({ const Value t5811 = TX(82); set(c2_10267, NM(157), t5811, SITE(3748)); t5811; });
for (Walk t5812(l_10268); t5812.next();) { const Value t5813 = listOf(t5812.now()); Value a2_10272 = element(t5813, 0.0); Value b_10273 = element(t5813, 1.0); Value x_10274 = element(t5813, 2.0); Value y_10275 = element(t5813, 3.0); Value t_10276 = element(t5813, 4.0); Value col_10277 = element(t5813, 5.0);
{
(void)({ const Value t5815 = (truthy(col_10277) ? ({ const Value t5814[] = {col_10277}; call(T4_10269, undefined, t5814, uint32_t(1)); }) : paint4_10270); set(c2_10267, NM(158), t5815, SITE(3749)); t5815; });
(void)({ const Value t5817 = ({ const Value t5816[] = {t_10276, Value((num(w_10271) * 0.9))}; call(G.max_687, undefined, t5816, uint32_t(2)); }); set(c2_10267, NM(162), t5817, SITE(3750)); t5817; });
(void)({ const Value t5818[] = {c2_10267, listed({listed({a2_10272, b_10273}), listed({x_10274, y_10275})})}; call(G.line2_699, undefined, t5818, uint32_t(2)); });
(void)({ const Value t5819 = c2_10267; invoke(t5819, NM(163), SITE(3751), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 20583
double f489(double q2_10431, double t_10429) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_10429 + q2_10431) * G.TAU13_712))), 2.0);
}
// mane 26629
Value f672(bool far7_11314, Value other2_11097, Box* c2_11072, Value farLegs_11154, Value nearLegs_11155, bool young_11083, double bob_11117, Value eat_11111, double tilt2_11122, double drop3_11119, bool fine_11087, bool near13_11088, Value R3_11127, Value crest2_11141, Value C5_11134, Value N8_11139, Value ha_11140, double hs_11137) { Globals& G = *now_; 
(void)({ Value t9026 = c2_11072->v; ({ const Value t9025 = ({ const Value t9024[] = {other2_11097, TX(456), Value((far7_11314 ? 0.34 : 0.0))}; call(G.blend3_882, undefined, t9024, uint32_t(3)); }); set(t9026, NM(25), t9025, SITE(5850)); t9025; }); });
for (Walk t9027((far7_11314 ? farLegs_11154 : nearLegs_11155)); t9027.next();) { Value l_11315 = t9027.now();
if (!truthy(get(l_11315, NM(786), SITE(5851)))) {
{
const Value t9028 = listOf(listed({element(get(l_11315, NM(221), SITE(5852)), 0.0), element(get(l_11315, NM(221), SITE(5853)), 1.0), element(get(l_11315, NM(221), SITE(5854)), 2.0)})); Value a2_11316 = element(t9028, 0.0); Value b_11317 = element(t9028, 1.0); Value k2_11318 = element(t9028, 2.0); Value x2_11319 = ({ const Value t9029[] = {element(k2_11318, 0.0), element(element(get(l_11315, NM(221), SITE(5855)), 3.0), 0.0), Value(0.25)}; call(G.mix3_223, undefined, t9029, uint32_t(3)); }); Value y2_11320 = ({ const Value t9030[] = {element(k2_11318, 1.0), element(element(get(l_11315, NM(221), SITE(5856)), 3.0), 1.0), Value(0.25)}; call(G.mix3_223, undefined, t9030, uint32_t(3)); }); double w_11321 = (young_11083 ? 0.7 : 1.0);
(void)({ const Value t9031 = c2_11072->v; invoke(t9031, NM(159), SITE(5857), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = c2_11072->v; ({ const Value t9033[] = {element(a2_11316, 0.0), add(element(a2_11316, 1.0), Value(0.16))}; invoke(t9032, NM(166), SITE(5858), t9033, uint32_t(2)); }); });
(void)({ const Value t9034 = c2_11072->v; ({ const Value t9035[] = {Value((num(element(a2_11316, 0.0)) - 0.13)), add(element(a2_11316, 1.0), Value(0.12)), Value((num(element(b_11317, 0.0)) - (0.13 * w_11321))), element(b_11317, 1.0), Value((num(x2_11319) - (0.08 * w_11321))), add(y2_11320, Value(0.03))}; invoke(t9034, NM(213), SITE(5859), t9035, uint32_t(6)); }); });
(void)f670(listed({listed({Value((num(x2_11319) - (0.08 * w_11321))), add(y2_11320, Value(0.03))}), listed({add(x2_11319, Value((0.075 * w_11321))), add(y2_11320, Value(0.03))})}), (0.07 * w_11321), 0.05, c2_11072);
(void)({ const Value t9036 = c2_11072->v; ({ const Value t9037[] = {add(element(b_11317, 0.0), Value((0.13 * w_11321))), element(b_11317, 1.0), add(element(a2_11316, 0.0), Value(0.13)), add(element(a2_11316, 1.0), Value(0.12)), element(a2_11316, 0.0), add(element(a2_11316, 1.0), Value(0.16))}; invoke(t9036, NM(213), SITE(5860), t9037, uint32_t(6)); }); });
(void)({ const Value t9038 = c2_11072->v; invoke(t9038, NM(164), SITE(5861), nullptr, uint32_t(0)); });
(void)({ const Value t9039 = c2_11072->v; invoke(t9039, NM(161), SITE(5862), nullptr, uint32_t(0)); });
}
}
}
if (far7_11314) {
return undefined;
}
(void)({ const Value t9040 = c2_11072->v; invoke(t9040, NM(31), SITE(5863), nullptr, uint32_t(0)); });
(void)({ const Value t9041 = c2_11072->v; ({ const Value t9042[] = {Value(0.0), Value(bob_11117)}; invoke(t9041, NM(180), SITE(5864), t9042, uint32_t(2)); }); });
(void)({ const Value t9043[] = {c2_11072->v, glue({TX(487), other2_11097, TX(488), ({ const Value t9044 = eat_11111; ({ const Value t9045[] = {Value(3.0)}; invoke(t9044, NM(174), SITE(5865), t9045, uint32_t(1)); }); }), TX(488), ({ const Value t9046 = Value(tilt2_11122); ({ const Value t9047[] = {Value(3.0)}; invoke(t9046, NM(174), SITE(5866), t9047, uint32_t(1)); }); }), TX(488), ({ const Value t9048 = Value(drop3_11119); ({ const Value t9049[] = {Value(2.0)}; invoke(t9048, NM(174), SITE(5867), t9049, uint32_t(1)); }); }), TX(488), Value(young_11083), Value(fine_11087), Value(near13_11088)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f682(Value(function(w673, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), Value(bob_11117), other2_11097, R3_11127, Value(young_11083), crest2_11141, C5_11134, Value(fine_11087), Value(drop3_11119), Value(near13_11088), N8_11139, ha_11140, Value(hs_11137)}, 2)), c2_11072)}; call(G.still4_888, undefined, t9043, uint32_t(4)); });
(void)({ const Value t9050 = c2_11072->v; invoke(t9050, NM(38), SITE(5868), nullptr, uint32_t(0)); });
return undefined;
}
// function 31029
Value w877(const Call& c) { (void)c;   const Value css12_12714 = c.fn->held_()[0]; const Value n3_12720 = c.fn->held_()[1];  Value t13427 = c[0]; if (t13427.undef()) t13427 = Value(1.0); Value a2_12721 = t13427; 
return ({ const Value t13428[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12720))) * num(a2_12721)))}; call(css12_12714, undefined, t13428, uint32_t(2)); });
}
// function 31713
static Sleeper g945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12961 = c[0]; 
Value s2_12962 = ({ const Value t14519 = S37_12961; ({ const Value t14520[] = {Value((-1.0)), Value(1.0)}; invoke(t14519, NM(919), SITE(9224), t14520, uint32_t(2)); }); }); Value f3_12963 = ({ const Value t14521 = S37_12961; ({ const Value t14522[] = {TX(459), null, made(SHAPE(194), {(less(s2_12962, Value(0.0), 1) ? Value((num(element(get(S37_12961, NM(322), SITE(9225)), 0.0)) - 1.0)) : add(element(get(S37_12961, NM(322), SITE(9226)), 1.0), Value(1.0))), get(S37_12961, NM(108), SITE(9227)), TX(966)})}; invoke(t14521, NM(921), SITE(9228), t14522, uint32_t(3)); }); }); Value b_12964 = ({ const Value t14523 = S37_12961; ({ const Value t14524[] = {TX(321), get(S37_12961, NM(7), SITE(9229)), get(S37_12961, NM(108), SITE(9230))}; invoke(t14523, NM(927), SITE(9231), t14524, uint32_t(3)); }); });
(void)({ const Value t14525 = s2_12962; set(f3_12963, NM(114), t14525, SITE(9232)); t14525; });
(void)(co_await Each{({ const Value t14526 = f3_12963; ({ const Value t14527[] = {Value(({ Value t14528 = get(S37_12961, NM(7), SITE(9233)); (num(t14528) - (num(s2_12962) * 1.5)); })), get(S37_12961, NM(108), SITE(9234)), made(SHAPE(181), {Value(0.9)})}; invoke(t14526, NM(918), SITE(9235), t14527, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14529 = S37_12961; ({ const Value t14530[] = {Value(2.0)}; invoke(t14529, NM(856), SITE(9236), t14530, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14531 = f3_12963; ({ const Value t14532[] = {Value(({ Value t14533 = get(S37_12961, NM(7), SITE(9237)); (num(t14533) - (num(s2_12962) * 0.4)); })), get(S37_12961, NM(108), SITE(9238)), made(SHAPE(181), {Value(0.4)})}; invoke(t14531, NM(918), SITE(9239), t14532, uint32_t(3)); }); })});
(void)({ const double t14534 = 1.0; set(f3_12963, NM(761), Value(t14534), SITE(9240)); t14534; });
(void)({ const Value t14535 = S37_12961; ({ const Value t14536[] = {TX(967), Value((-26.0)), f3_12963}; invoke(t14535, NM(902), SITE(9241), t14536, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14537 = S37_12961; ({ const Value t14538[] = {({ const Value t14539 = S37_12961; ({ const Value t14540[] = {Value(5.0), Value(10.0)}; invoke(t14539, NM(115), SITE(9242), t14540, uint32_t(2)); }); })}; invoke(t14537, NM(856), SITE(9243), t14538, uint32_t(1)); }); })});
(void)({ const double t14541 = 0.0; set(f3_12963, NM(761), Value(t14541), SITE(9244)); t14541; });
(void)({ const bool t14542 = true; set(b_12964, NM(928), Value(t14542), SITE(9245)); t14542; });
(void)(co_await Each{({ const Value t14543 = f3_12963; ({ const Value t14544[] = {(less(s2_12962, Value(0.0), 1) ? add(element(get(S37_12961, NM(322), SITE(9246)), 1.0), Value(1.0)) : Value((num(element(get(S37_12961, NM(322), SITE(9247)), 0.0)) - 1.0))), get(S37_12961, NM(108), SITE(9248)), made(SHAPE(181), {Value(3.0)})}; invoke(t14543, NM(918), SITE(9249), t14544, uint32_t(3)); }); })});
(void)({ const bool t14545 = true; set(f3_12963, NM(928), Value(t14545), SITE(9250)); t14545; });
co_return undefined;
}
Value w945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31840
Value w967(const Call& c) { (void)c;   const Value S37_13005 = c.fn->held_()[0];  Value b_13008 = c[0]; Value i_13009 = c[1]; 
return ({ const Value t14804 = b_13008; ({ const Value t14805[] = {({ Value t14806 = add(get(S37_13005, NM(7), SITE(9417)), Value(0.8)); add(t14806, Value((num(i_13009) * 0.7))); }), get(S37_13005, NM(108), SITE(9418))}; invoke(t14804, NM(918), SITE(9419), t14805, uint32_t(2)); }); });
}
// function 32996
Value w1140(const Call& c) { (void)c;     Value a2_13384 = c[0]; 
return Value(({ const double t17372 = 0.0; set(a2_13384, NM(458), Value(t17372), SITE(11140)); t17372; }));
}
// function 33840
Value w1240(const Call& c) { (void)c;     Value a2_13592 = c[0]; 
return ({ const Value t19128 = TX(790); set(a2_13592, NM(113), t19128, SITE(12393)); t19128; });
}
// function 34419
static Sleeper g1305(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13776 = c[0]; 
Value a2_13777 = ({ const Value t20259 = S37_13776; ({ const Value t20260[] = {TX(886), TX(12)}; invoke(t20259, NM(920), SITE(13097), t20260, uint32_t(2)); }); }); Value b_13778 = ({ const Value t20261 = S37_13776; ({ const Value t20262[] = {TX(672), TX(12)}; invoke(t20261, NM(920), SITE(13098), t20262, uint32_t(2)); }); });
(void)({ const double t20263 = 0.0; set(b_13778, NM(647), Value(t20263), SITE(13099)); t20263; });
(void)({ const double t20264 = 0.0; set(b_13778, NM(666), Value(t20264), SITE(13100)); t20264; });
(void)(co_await Each{({ const Value t20265 = S37_13776; ({ const Value t20266[] = {({ const Value t20267 = a2_13777; ({ const Value t20268[] = {Value((num(get(S37_13776, NM(7), SITE(13101))) - 0.7)), get(S37_13776, NM(108), SITE(13102))}; invoke(t20267, NM(918), SITE(13103), t20268, uint32_t(2)); }); }), ({ const Value t20269 = b_13778; ({ const Value t20270[] = {get(S37_13776, NM(7), SITE(13104)), get(S37_13776, NM(108), SITE(13105))}; invoke(t20269, NM(918), SITE(13106), t20270, uint32_t(2)); }); })}; invoke(t20265, NM(270), SITE(13107), t20266, uint32_t(2)); }); })});
Value c2_13779 = ({ const Value t20271 = S37_13776; ({ const Value t20272[] = {TX(1044), get(S37_13776, NM(7), SITE(13108)), add(get(S37_13776, NM(108), SITE(13109)), Value(0.03))}; invoke(t20271, NM(927), SITE(13110), t20272, uint32_t(3)); }); });
(void)({ const double t20273 = 1.0; set(b_13778, NM(114), Value(t20273), SITE(13111)); t20273; });
(void)({ const Value t20275 = ({ const Value t20274 = TX(866); set(b_13778, NM(113), t20274, SITE(13112)); t20274; }); set(b_13778, NM(458), t20275, SITE(13113)); t20275; });
(void)({ const Value t20276 = TX(1232); set(b_13778, NM(654), t20276, SITE(13114)); t20276; });
{ double i_13780 = 0.0;
for (; (i_13780 < 5.0); (i_13780 = (i_13780 + 1.0))) {
{
(void)({ const Value t20278 = S37_13776; ({ const Value t20279[] = {TX(1233), Value((-26.0)), a2_13777}; invoke(t20278, NM(902), SITE(13115), t20279, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20280 = a2_13777; ({ const Value t20281[] = {TX(692), ({ const Value t20282 = S37_13776; ({ const Value t20283[] = {Value(4.0), Value(7.0)}; invoke(t20282, NM(115), SITE(13116), t20283, uint32_t(2)); }); }), made(SHAPE(183), {Value(1.0)})}; invoke(t20280, NM(922), SITE(13117), t20281, uint32_t(3)); }); })});
if ((i_13780 == 3.0)) {
{
(void)(co_await Each{({ const Value t20284 = a2_13777; ({ const Value t20285[] = {TX(926), Value(1.6)}; invoke(t20284, NM(922), SITE(13118), t20285, uint32_t(2)); }); })});
(void)({ const double t20286 = 1.0; set(b_13778, NM(666), Value(t20286), SITE(13119)); t20286; });
}
}
}
} }
(void)({ const double t20287 = 0.0; set(b_13778, NM(458), Value(t20287), SITE(13120)); t20287; });
(void)({ const Value t20288 = TX(61); set(b_13778, NM(113), t20288, SITE(13121)); t20288; });
(void)({ const bool t20289 = true; set(c2_13779, NM(928), Value(t20289), SITE(13122)); t20289; });
(void)(co_await Each{({ const Value t20290 = b_13778; ({ const Value t20291[] = {TX(988), Value(3.0)}; invoke(t20290, NM(922), SITE(13123), t20291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20292 = S37_13776; ({ const Value t20293[] = {({ const Value t20294 = a2_13777; ({ const Value t20295[] = {TX(792), Value(2.0)}; invoke(t20294, NM(922), SITE(13124), t20295, uint32_t(2)); }); }), ({ const Value t20296 = b_13778; ({ const Value t20297[] = {TX(926), Value(2.0)}; invoke(t20296, NM(922), SITE(13125), t20297, uint32_t(2)); }); })}; invoke(t20292, NM(270), SITE(13126), t20293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20298 = S37_13776; ({ const Value t20299[] = {({ const Value t20300 = a2_13777; ({ const Value t20301[] = {Value((-1.0))}; invoke(t20300, NM(924), SITE(13127), t20301, uint32_t(1)); }); }), ({ const Value t20302 = b_13778; ({ const Value t20303[] = {Value((-1.0))}; invoke(t20302, NM(924), SITE(13128), t20303, uint32_t(1)); }); })}; invoke(t20298, NM(270), SITE(13129), t20299, uint32_t(2)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34858
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13931 = c[0]; 
Value a2_13932 = ({ const Value t21245 = S37_13931; ({ const Value t21246[] = {({ const Value t21247 = S37_13931; ({ const Value t21248[] = {TX(689), TX(672), TX(886), TX(679)}; invoke(t21247, NM(919), SITE(13718), t21248, uint32_t(4)); }); }), ({ const Value t21249 = S37_13931; ({ const Value t21250[] = {TX(12), TX(9)}; invoke(t21249, NM(919), SITE(13719), t21250, uint32_t(2)); }); })}; invoke(t21245, NM(920), SITE(13720), t21246, uint32_t(2)); }); });
(void)({ const Value t21251 = ({ 0.0; undefined; }); set(a2_13932, NM(57), t21251, SITE(13721)); t21251; });
(void)(co_await Each{({ const Value t21252 = a2_13932; ({ const Value t21253[] = {get(S37_13931, NM(7), SITE(13722)), get(S37_13931, NM(108), SITE(13723)), G.slow2_1121}; invoke(t21252, NM(918), SITE(13724), t21253, uint32_t(3)); }); })});
for (Walk t21254(listed({TX(730), TX(1040), ({ const Value t21255 = S37_13931; ({ const Value t21256[] = {TX(975), TX(1054)}; invoke(t21255, NM(919), SITE(13725), t21256, uint32_t(2)); }); }), TX(730)})); t21254.next();) { Value p_13933 = t21254.now();
(void)(co_await Each{({ const Value t21257 = a2_13932; ({ const Value t21258[] = {p_13933, ({ const Value t21259 = S37_13931; ({ const Value t21260[] = {Value(3.0), Value(4.5)}; invoke(t21259, NM(115), SITE(13726), t21260, uint32_t(2)); }); })}; invoke(t21257, NM(922), SITE(13727), t21258, uint32_t(2)); }); })});
}
if (truthy(({ const Value t21261 = S37_13931; ({ const Value t21262[] = {Value(0.5)}; invoke(t21261, NM(221), SITE(13728), t21262, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21263[] = {S37_13931, a2_13932, add(get(S37_13931, NM(7), SITE(13729)), Value(1.5)), Value(0.4)}; call(G.leap_6071, undefined, t21263, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t21264[] = {S37_13931, a2_13932, ({ const Value t21265 = S37_13931; ({ const Value t21266[] = {Value(6.0), Value(14.0)}; invoke(t21265, NM(115), SITE(13730), t21266, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t21264, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21267 = a2_13932; ({ const Value t21268[] = {Value(0.0), G.slow2_1121}; invoke(t21267, NM(924), SITE(13731), t21268, uint32_t(2)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 35109
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14010 = c[0]; Value a2_14011 = c[1]; Value b_14012 = c[2]; Value secs_14013 = c[3]; 
(void)({ const Value t21704 = a2_14011; ({ const Value t21705[] = {b_14012}; invoke(t21704, NM(91), SITE(14023), t21705, uint32_t(1)); }); });
(void)({ const Value t21706 = b_14012; ({ const Value t21707[] = {a2_14011}; invoke(t21706, NM(91), SITE(14024), t21707, uint32_t(1)); }); });
Value t_14014 = secs_14013; Value who4_14015 = Value(0.0);
while (less(t_14014, Value(0.0), 1)) {
{
Value s2_14016 = ({ const Value t21708 = S37_14010; ({ const Value t21709[] = {Value(2.0), Value(5.0)}; invoke(t21708, NM(115), SITE(14025), t21709, uint32_t(2)); }); });
(void)(t_14014 = Value((num(t_14014) - num(s2_14016))));
const Value t21710 = listOf((truthy(who4_14015) ? listed({a2_14011, b_14012}) : listed({b_14012, a2_14011}))); Value p_14017 = element(t21710, 0.0); Value q2_14018 = element(t21710, 1.0);
(void)(who4_14015 = Value(!truthy(who4_14015)));
(void)({ const Value t21711 = TX(58); set(p_14017, NM(113), t21711, SITE(14026)); t21711; });
(void)({ const Value t21714 = ({ const Value t21712 = S37_14010; ({ const Value t21713[] = {TX(60), TX(941), TX(762), TX(61)}; invoke(t21712, NM(919), SITE(14027), t21713, uint32_t(4)); }); }); set(q2_14018, NM(113), t21714, SITE(14028)); t21714; });
(void)({ const double t21716 = ({ const double t21715 = 0.0; set(q2_14018, NM(122), Value(t21715), SITE(14029)); t21715; }); set(p_14017, NM(122), Value(t21716), SITE(14030)); t21716; });
if (truthy(({ const Value t21717 = S37_14010; ({ const Value t21718[] = {Value(0.18)}; invoke(t21717, NM(221), SITE(14031), t21718, uint32_t(1)); }); }))) {
{
(void)({ const Value t21719 = TX(731); set(q2_14018, NM(113), t21719, SITE(14032)); t21719; });
(void)({ const Value t21720 = S37_14010; ({ const Value t21721[] = {(truthy(get(q2_14018, NM(136), SITE(14033))) ? TX(1034) : TX(732)), Value((-20.0)), q2_14018}; invoke(t21720, NM(902), SITE(14034), t21721, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21722 = S37_14010; ({ const Value t21723[] = {s2_14016}; invoke(t21722, NM(856), SITE(14035), t21723, uint32_t(1)); }); })});
}
}
(void)({ const Value t21725 = ({ const Value t21724 = TX(61); set(b_14012, NM(113), t21724, SITE(14036)); t21724; }); set(a2_14011, NM(113), t21725, SITE(14037)); t21725; });
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36753
Value w1460(const Call& c) { (void)c;   const Value S37_14246 = c.fn->held_()[0];  Value a2_14254 = c[0]; 
return ({ const Value t23161 = a2_14254; ({ const Value t23162[] = {({ const Value t23163 = S37_14246; ({ const Value t23164[] = {TX(792), TX(59), TX(58)}; invoke(t23163, NM(919), SITE(14975), t23164, uint32_t(3)); }); }), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t23161, NM(922), SITE(14976), t23162, uint32_t(3)); }); });
}
// function 40126
Value w1525(const Call& c) { (void)c;     Value p_14680 = c[0]; 
return element(p_14680, 0.0);
}
// curve7 44232
Value f1575(Value pts3_15222, Value loop2_15223, Value go4_15172, Value p_15162) { 
Value n3_15224 = lengthOf(pts3_15222, SITE(16591));
if (!truthy(n3_15224)) {
return undefined;
}
Value m3_15226 = (truthy(loop2_15223) ? n3_15224 : Value((num(n3_15224) - 1.0)));

Value s2_15228 = element(pts3_15222, 0.0);
if (truthy(({ const Value t25273 = loop2_15223; !truthy(t25273) ? t25273 : get(s2_15228, NM(126), SITE(16592)); }))) {
{
Value e_15236 = f1576((num(n3_15224) - 1.0), loop2_15223, pts3_15222, n3_15224); double f3_15237 = ({ double t25276 = ({ Value t25274 = get(s2_15228, NM(8), SITE(16593)); (num(t25274) - num(get(e_15236, NM(8), SITE(16594)))); }); std::atan2(t25276, ({ Value t25275 = get(s2_15228, NM(7), SITE(16595)); (num(t25275) - num(get(e_15236, NM(7), SITE(16596)))); })); }); double g_15238 = (({ double t25279 = ({ Value t25277 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(8), SITE(16597)); (num(t25277) - num(get(s2_15228, NM(8), SITE(16598)))); }); std::atan2(t25279, ({ Value t25278 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(7), SITE(16599)); (num(t25278) - num(get(s2_15228, NM(7), SITE(16600)))); })); }) - f3_15237);
(void)({ Arr* t25280 = array(1); spread(t25280, ({ Value t25289 = f1576(1.0, loop2_15223, pts3_15222, n3_15224); f1577(s2_15228, t25289, ({ double t25287 = (num(get(s2_15228, NM(126), SITE(16601))) * std::fabs(std::tan((std::atan2(std::sin(g_15238), std::cos(g_15238)) / 2.0)))); double t25288 = (0.5 * ({ double t25283 = ({ Value t25281 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(7), SITE(16602)); (num(t25281) - num(get(s2_15228, NM(7), SITE(16603)))); }); Jhypot(t25283, ({ Value t25282 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(8), SITE(16604)); (num(t25282) - num(get(s2_15228, NM(8), SITE(16605)))); })); })); Jmin(Jmin(t25287, t25288), (0.5 * ({ double t25286 = ({ Value t25284 = get(e_15236, NM(7), SITE(16606)); (num(t25284) - num(get(s2_15228, NM(7), SITE(16607)))); }); Jhypot(t25286, ({ Value t25285 = get(e_15236, NM(8), SITE(16608)); (num(t25285) - num(get(s2_15228, NM(8), SITE(16609)))); })); }))); })); })); const Value t25280r = call(go4_15172, undefined, t25280->a, uint32_t(t25280->n)); keep(t25280); t25280r; });
}
} else {
(void)({ const Value t25290[] = {get(s2_15228, NM(7), SITE(16610)), get(s2_15228, NM(8), SITE(16611))}; call(go4_15172, undefined, t25290, uint32_t(2)); });
}
double i_15229 = 0.0;
if (truthy(({ const Value t25294 = ({ const Value t25291 = loop2_15223; !truthy(t25291) ? t25291 : Value(!truthy(get(s2_15228, NM(128), SITE(16612)))); }); !truthy(t25294) ? t25294 : Value(!truthy(({ const Value t25292 = pts3_15222; ({ const Value t25293[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t25292, NM(55), SITE(16613), t25293, uint32_t(1)); }); }))); }))) {
{
(void)f1568(p_15162, ({ Arr* t25295 = array(2); spread(t25295, pts3_15222); t25295->push(s2_15228); Value{t25295}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t25296 = loop2_15223; !truthy(t25296) ? t25296 : Value(!truthy(get(s2_15228, NM(128), SITE(16614)))); }))) {
{
while (!truthy(get(element(pts3_15222, i_15229), NM(128), SITE(16615)))) {
(i_15229 = (i_15229 + 1.0));
}
(void)({ const Value t25297 = p_15162; ({ const Value t25298[] = {get(element(pts3_15222, i_15229), NM(7), SITE(16616)), get(element(pts3_15222, i_15229), NM(8), SITE(16617))}; invoke(t25297, NM(166), SITE(16618), t25298, uint32_t(2)); }); });
}
}
{ Value e_15240 = add(Value(i_15229), m3_15226);
for (; less(Value(i_15229), e_15240, 0); ) {
{
Value a2_15241 = f1576(i_15229, loop2_15223, pts3_15222, n3_15224); Value b_15242 = f1576((i_15229 + 1.0), loop2_15223, pts3_15222, n3_15224); Value nxt_15243 = (truthy(({ const Value t25300 = loop2_15223; truthy(t25300) ? t25300 : Value(less(Value((i_15229 + 2.0)), n3_15224, 0)); })) ? f1576((i_15229 + 2.0), loop2_15223, pts3_15222, n3_15224) : null);
if (truthy(get(b_15242, NM(96), SITE(16619)))) {
{
(void)f1569(p_15162, a2_15241, b_15242);
(i_15229 = (i_15229 + 1.0));
continue;
}
}
if (truthy(({ const Value t25301 = get(a2_15241, NM(128), SITE(16620)); !truthy(t25301) ? t25301 : get(b_15242, NM(128), SITE(16621)); }))) {
{
if (truthy(({ const Value t25302 = get(b_15242, NM(126), SITE(16622)); !truthy(t25302) ? t25302 : nxt_15243; }))) {
{
double f3_15245 = ({ double t25305 = ({ Value t25303 = get(b_15242, NM(8), SITE(16623)); (num(t25303) - num(get(a2_15241, NM(8), SITE(16624)))); }); std::atan2(t25305, ({ Value t25304 = get(b_15242, NM(7), SITE(16625)); (num(t25304) - num(get(a2_15241, NM(7), SITE(16626)))); })); });
double g_15246 = (({ double t25308 = ({ Value t25306 = get(nxt_15243, NM(8), SITE(16627)); (num(t25306) - num(get(b_15242, NM(8), SITE(16628)))); }); std::atan2(t25308, ({ Value t25307 = get(nxt_15243, NM(7), SITE(16629)); (num(t25307) - num(get(b_15242, NM(7), SITE(16630)))); })); }) - f3_15245);
(void)(g_15246 = ({ double t25309 = std::sin(g_15246); std::atan2(t25309, std::cos(g_15246)); }));
double m4_15247 = ({ double t25317 = ({ Value t25310 = get(b_15242, NM(126), SITE(16631)); (num(t25310) * std::fabs(std::tan((g_15246 / 2.0)))); }); double t25318 = (0.5 * ({ double t25313 = ({ Value t25311 = get(b_15242, NM(7), SITE(16632)); (num(t25311) - num(get(a2_15241, NM(7), SITE(16633)))); }); Jhypot(t25313, ({ Value t25312 = get(b_15242, NM(8), SITE(16634)); (num(t25312) - num(get(a2_15241, NM(8), SITE(16635)))); })); })); Jmin(Jmin(t25317, t25318), (0.5 * ({ double t25316 = ({ Value t25314 = get(nxt_15243, NM(7), SITE(16636)); (num(t25314) - num(get(b_15242, NM(7), SITE(16637)))); }); Jhypot(t25316, ({ Value t25315 = get(nxt_15243, NM(8), SITE(16638)); (num(t25315) - num(get(b_15242, NM(8), SITE(16639)))); })); }))); }); const Value t25319 = listOf(f1577(b_15242, a2_15241, m4_15247)); Value x_15248 = element(t25319, 0.0); Value y_15249 = element(t25319, 1.0); const Value t25320 = listOf(f1577(b_15242, nxt_15243, m4_15247)); Value u_15250 = element(t25320, 0.0); Value v_15251 = element(t25320, 1.0);
(void)({ const Value t25321 = p_15162; ({ const Value t25322[] = {x_15248, y_15249}; invoke(t25321, NM(165), SITE(16640), t25322, uint32_t(2)); }); });
(void)({ Value t25323 = made(SHAPE(79), {x_15248, y_15249}); f1569(p_15162, t25323, made(SHAPE(299), {u_15250, v_15251, Value(std::tan((g_15246 / 4.0)))})); });
}
} else {
(void)({ const Value t25324 = p_15162; ({ const Value t25325[] = {get(b_15242, NM(7), SITE(16641)), get(b_15242, NM(8), SITE(16642))}; invoke(t25324, NM(165), SITE(16643), t25325, uint32_t(2)); }); });
}
(i_15229 = (i_15229 + 1.0));
continue;
}
}
Value run10_15244 = listed({a2_15241});
do {
(void)({ const Value t25326 = run10_15244; ({ const Value t25327[] = {f1576((i_15229 = (i_15229 + 1.0)), loop2_15223, pts3_15222, n3_15224)}; invoke(t25326, NM(2), SITE(16644), t25327, uint32_t(1)); }); });
} while ((less(Value(i_15229), e_15240, 0) && !truthy(get(f1576(i_15229, loop2_15223, pts3_15222, n3_15224), NM(128), SITE(16645)))));
(void)f1568(p_15162, run10_15244, undefined);
}
} }
return undefined;
}
// ring6 45240
Value f1666(double r0_15778, double r12_15779, Value f3_15780, Value ctx_15563) { Globals& G = *now_; 
(void)({ const Value t26721 = ctx_15563; invoke(t26721, NM(159), SITE(17703), nullptr, uint32_t(0)); });
(void)({ const Value t26722 = ctx_15563; ({ const Value t26723[] = {Value(0.0), Value(0.0), Value(r12_15779), Value(0.0), Value(G.TAU22_1286)}; invoke(t26722, NM(175), SITE(17704), t26723, uint32_t(5)); }); });
if (truthy(r0_15778)) {
{
(void)({ const Value t26724 = ctx_15563; ({ const Value t26725[] = {Value(r0_15778), Value(0.0)}; invoke(t26724, NM(166), SITE(17705), t26725, uint32_t(2)); }); });
(void)({ const Value t26726 = ctx_15563; ({ const Value t26727[] = {Value(0.0), Value(0.0), Value(r0_15778), Value(0.0), Value(G.TAU22_1286), Value(true)}; invoke(t26726, NM(175), SITE(17706), t26727, uint32_t(6)); }); });
}
}
(void)({ const Value t26728 = f3_15780; set(ctx_15563, NM(25), t26728, SITE(17707)); t26728; });
(void)({ const Value t26729 = ctx_15563; ({ const Value t26730[] = {TX(207)}; invoke(t26729, NM(161), SITE(17708), t26730, uint32_t(1)); }); });
return undefined;
}
// trace3 53009
Value f1851(Value m3_17598, double s0_17599, Value c2_17522, Value PX_17523, Value PY_17524, Value H6_17532) { if (missing(s0_17599)) s0_17599 = 0.0; 
return ({ const Value t30445 = get(m3_17598, NM(221), SITE(19818)); ({ const Value t30446[] = {Value(function(w1852, "", 2, {m3_17598, Value(s0_17599), c2_17522, PX_17523, PY_17524, H6_17532}, 2))}; invoke(t30445, NM(21), SITE(19819), t30446, uint32_t(1)); }); });
}
// light4 53150
Value f1871(Value q2_17762, Value mixc16_17726, Value L3_17727) { 
return ({ const Value t30715[] = {get(L3_17727, NM(48), SITE(19981)), ({ const Value t30716 = L3_17727; ({ const Value t30717[] = {q2_17762}; invoke(t30716, NM(267), SITE(19982), t30717, uint32_t(1)); }); }), Value(0.75)}; call(mixc16_17726, undefined, t30715, uint32_t(3)); });
}
// top2 55297
Value f1979(double up6_18877, double sh3_18878, Box* c2_18573, Value P15_18861, double Y2_18856, double nn_18860, double q2_18858, Value world_18575, Box* i_18852) { 
(void)({ const Value t33533 = c2_18573->v; ({ const Value t33534[] = {add(element(P15_18861, 0.0), Value(sh3_18878)), Value(Y2_18856)}; invoke(t33533, NM(166), SITE(21693), t33534, uint32_t(2)); }); });
double y02_18879 = Y2_18856;
{ double j_18880 = 1.0;
for (; (j_18880 <= nn_18860); (j_18880 = (j_18880 + 1.0))) {
{
double u_18881 = ((j_18880 - 0.5) / nn_18860); double env_18882 = Jpow(std::sin((M_PI * u_18881)), 0.7); double hj_18883 = (((q2_18858 * env_18882) * (0.5 + (1.15 * num(f1978((30.0 + j_18880), world_18575, i_18852))))) * up6_18877); double y12_18884 = ((j_18880 == nn_18860) ? Y2_18856 : (Y2_18856 - ({ double t33536 = ((q2_18858 * up6_18877) * Jpow(std::sin(((M_PI * j_18880) / nn_18860)), 0.8)); (t33536 * (0.28 + (0.4 * num(f1978((50.0 + j_18880), world_18575, i_18852))))); }))); Value a3_18885 = add(element(P15_18861, (j_18880 - 1.0)), Value(sh3_18878)); Value b1_18886 = add(element(P15_18861, j_18880), Value(sh3_18878)); double yt_18887 = (Jmin(y02_18879, y12_18884) - (hj_18883 * 0.62));
(void)({ const Value t33537 = c2_18573->v; ({ const Value t33538[] = {Value((num(a3_18885) - ((num(b1_18886) - num(a3_18885)) * 0.06))), Value(yt_18887), add(b1_18886, Value(((num(b1_18886) - num(a3_18885)) * 0.06))), Value(yt_18887), b1_18886, Value(y12_18884)}; invoke(t33537, NM(213), SITE(21694), t33538, uint32_t(6)); }); });
(void)(y02_18879 = y12_18884);
}
} }
return undefined;
}
// base10 58000
double f2153(Value X_20169, Value world_18575, Value a2_20141) { 
return ({ double t37171 = Jround(num(({ const Value t37169 = world_18575; ({ const Value t37170[] = {a2_20141}; invoke(t37169, NM(40), SITE(23777), t37170, uint32_t(1)); }); }))); (t37171 + (0.05 * (num(X_20169) - num(a2_20141)))); });
}
// run9 58055
Value f2155(double h0_20191, double h1_20192, Value col_20193, double al_20194, Box* c2_18573, double q2_20155, double ia_20153, double ib_20154, Box* PX_18609, double TZ2_20140, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t37174 = c2_18573->v; invoke(t37174, NM(159), SITE(23779), nullptr, uint32_t(0)); });
{ double i_20195 = 0.0;
for (; (i_20195 <= q2_20155); (i_20195 = (i_20195 + 1.0))) {
{
double X_20196 = (ia_20153 + (((ib_20154 - ia_20153) * i_20195) / q2_20155));
(void)({ const Value t37176 = c2_18573->v; ({ const Value t37177[] = {f2216(Value(X_20196), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(f2154(Value(X_20196), world_18575), Value(h1_20192)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37176, NM(165), SITE(23780), t37177, uint32_t(2)); }); });
}
} }
{ double i_20197 = q2_20155;
for (; (i_20197 >= 0.0); (i_20197 = (i_20197 - 1.0))) {
{
double X_20198 = (ia_20153 + (((ib_20154 - ia_20153) * i_20197) / q2_20155));
(void)({ const Value t37179 = c2_18573->v; ({ const Value t37180[] = {f2216(Value(X_20198), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(f2154(Value(X_20198), world_18575), Value(h0_20191)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37179, NM(165), SITE(23781), t37180, uint32_t(2)); }); });
}
} }
(void)({ const Value t37181 = c2_18573->v; invoke(t37181, NM(164), SITE(23782), nullptr, uint32_t(0)); });
(void)({ Value t37184 = c2_18573->v; ({ const Value t37183 = ({ const Value t37182[] = {col_20193, Value(al_20194)}; call(G.css2_1628, undefined, t37182, uint32_t(2)); }); set(t37184, NM(25), t37183, SITE(23783)); t37183; }); });
(void)({ const Value t37185 = c2_18573->v; invoke(t37185, NM(161), SITE(23784), nullptr, uint32_t(0)); });
return undefined;
}
// function 58244
Value w2167(const Call& c) { (void)c;   Box* X_20306 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20312 = c[0]; 
return Value((equal(get(q2_20312, NM(56), SITE(24016)), TX(52)) && (std::fabs(({ Value t37551 = get(q2_20312, NM(77), SITE(24017)); (num(t37551) - num(X_20306->v)); })) < 14.0)));
}
// function 62503
Value w2416(const Call& c) { (void)c;   const Value K_21709 = c.fn->held_()[0]; const Value n3_21710 = c.fn->held_()[1]; const Value z_21711 = c.fn->held_()[2]; const Value i0_21712 = c.fn->held_()[3]; const Value N8_21713 = c.fn->held_()[4]; const Value x02_21714 = c.fn->held_()[5]; const Value SP_21716 = c.fn->held_()[6]; const Value Y_21717 = c.fn->held_()[7];   
return f2410(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, SP_21716, Y_21717);
}
// groves 64150
Value f2477(Value K_22170, Value n3_22171, Value z_22172, Value i0_22173, Value N8_22174, Value x02_22175, Value dx_22176, Value SP_22177, Value Y_22178) { Globals& G = *now_; 
const Value t41082 = K_22170; needObject(t41082); Value c2_22179 = get(t41082, NM(128), SITE(26286)); Value css12_22180 = get(t41082, NM(233), SITE(26287)); Value L3_22181 = get(t41082, NM(171), SITE(26288)); Value sd_22182 = get(get(K_22170, NM(119), SITE(26289)), NM(106), SITE(26290)); double m3_22183 = ({ Value t41083 = get(K_22170, NM(181), SITE(26291)); (num(t41083) / num(add(z_22172, get(K_22170, NM(285), SITE(26292))))); }); Value on13_22184 = ({ const Value t41084[] = {K_22170, TX(509)}; call(G.share_1956, undefined, t41084, uint32_t(2)); }); double doy_22185 = Jmod(num(({ Value t41085 = get(get(K_22170, NM(119), SITE(26293)), NM(351), SITE(26294)); add(t41085, Value((num(get(get(K_22170, NM(121), SITE(26295)), NM(122), SITE(26296))) / 24.0))); })), 365.0); Value d_22186 = Value(array());
{ double i_22188 = 0.0;
for (; less(Value(i_22188), N8_22174, 0); (i_22188 = (i_22188 + 1.0))) {
{
double X_22189 = (num(add(i0_22173, Value(i_22188))) * num(dx_22176));
(void)({ const Value t41087 = d_22186; ({ const Value t41088[] = {Value(((less(({ const Value t41092[] = {Value(X_22189)}; call(on13_22184, undefined, t41092, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t41093[] = {K_22170, TX(1903)}; call(G.has4_1955, undefined, t41093, uint32_t(2)); }))) ? (num(({ Value t41091 = ({ const Value t41089[] = {sd_22182, add(Value(1810.0), n3_22171), Value((X_22189 / (num(z_22172) * 0.3)))}; call(G.noise_227, undefined, t41089, uint32_t(3)); }); add(t41091, Value((0.5 * num(({ const Value t41090[] = {sd_22182, add(Value(1815.0), n3_22171), Value((X_22189 / (num(z_22172) * 0.08)))}; call(G.noise_227, undefined, t41090, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t41087, NM(2), SITE(26297), t41088, uint32_t(1)); }); });
}
} }
Value q2_22187 = get(f2454(G.leaf2_1967, Value(doy_22185)), NM(1521), SITE(26298));
(void)({ const Value t41094 = c2_22179; invoke(t41094, NM(159), SITE(26299), nullptr, uint32_t(0)); });
(void)({ const Value t41095[] = {N8_22174, Value(function(w2478, "", 1, {d_22186}, 2)), Value(function(w2479, "", 2, {c2_22179, x02_22175, SP_22177, Y_22178, d_22186, sd_22182, i0_22173, Value(m3_22183), z_22172}, 2))}; call(G.runs_1972, undefined, t41095, uint32_t(3)); });
(void)({ const Value t41103 = ({ const Value t41096[] = {({ const Value t41097 = K_22170; ({ const Value t41098[] = {z_22172, ({ const Value t41099 = K_22170; ({ const Value t41100[] = {({ const Value t41101 = L3_22181; ({ const Value t41102[] = {q2_22187}; invoke(t41101, NM(267), SITE(26300), t41102, uint32_t(1)); }); }), Value(0.5)}; invoke(t41099, NM(281), SITE(26301), t41100, uint32_t(2)); }); })}; invoke(t41097, NM(284), SITE(26302), t41098, uint32_t(2)); }); }), Value(0.9)}; call(css12_22180, undefined, t41096, uint32_t(2)); }); set(c2_22179, NM(25), t41103, SITE(26303)); t41103; });
(void)({ const Value t41104 = c2_22179; invoke(t41104, NM(161), SITE(26304), nullptr, uint32_t(0)); });
return undefined;
}
// function 64713
Value w2539(const Call& c) { (void)c;   const double X_22526 = num(c.fn->held_()[0]); const double G16_22520 = num(c.fn->held_()[1]);  Value q2_22530 = c[0]; 
return Value((((equal(get(q2_22530, NM(56), SITE(26745)), TX(172)) && less(get(q2_22530, NM(108), SITE(26746)), Value(210.0), 0)) && ((X_22526 + G16_22520) > (num(get(q2_22530, NM(77), SITE(26747))) - 46.0))) && less(Value(X_22526), add(get(q2_22530, NM(77), SITE(26748)), Value(60.0)), 0)));
}
// function 69278
Value w2581(const Call& c) { Globals& G = *now_; (void)c;   const double H6_22835 = num(c.fn->held_()[0]); const double W8_22833 = num(c.fn->held_()[1]); Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_22847 = c.fn->held_()[3];  Value K3_22855 = c[0]; Value P15_22856 = c[1]; 
return ({ const Value t42619 = P15_22856; ({ const Value t42620[] = {listed({listed({listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value((H6_22835 * 0.7))})})}), ({ const Value t42621 = K3_22855; ({ const Value t42622[] = {({ const Value t42623[] = {K3_22855, Value(double(i32(num(g_22830->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42623, uint32_t(3)); }), Value((0.8 * num(l_22847)))}; invoke(t42621, NM(233), SITE(27206), t42622, uint32_t(2)); }); }), Value(1.2)}; invoke(t42619, NM(246), SITE(27207), t42620, uint32_t(3)); }); });
}
// q2 69990
Value f2596(double n3_22932, Value s2_22918) { Globals& G = *now_; 
return ({ const Value t42804[] = {s2_22918, Value(n3_22932)}; call(G.hash_226, undefined, t42804, uint32_t(2)); });
}
// function 73151
Value w2711(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44516 = c2_23727; invoke(t44516, NM(161), SITE(28396), nullptr, uint32_t(0)); });
}
// strip5 73363
Value f2729(Value l_23929, double a2_23930, double b_23931, Value c2_23876) { 
(void)({ const Value t44799 = c2_23876; invoke(t44799, NM(159), SITE(28558), nullptr, uint32_t(0)); });
for (Walk t44800(l_23929); t44800.next();) { Value q2_23932 = t44800.now();
{
(void)({ const Value t44801 = q2_23932; ({ const Value t44802[] = {Value(function(w2730, "", 2, {c2_23876, q2_23932, Value(a2_23930)}, 2))}; invoke(t44801, NM(21), SITE(28559), t44802, uint32_t(1)); }); });
{ double i_23935 = (num(lengthOf(q2_23932, SITE(28560))) - 1.0);
for (; (i_23935 >= 0.0); (i_23935 = (i_23935 - 1.0))) {
(void)({ const Value t44804 = c2_23876; ({ const Value t44805[] = {element(element(q2_23932, i_23935), 0.0), ({ Value t44809 = element(element(q2_23932, i_23935), 1.0); add(t44809, Value(({ double t44808 = Jmin(num(element(element(q2_23932, i_23935), 3.0)), 11.0); (t44808 * (truthy(({ const double t44807 = i_23935; !truthy(t44807) ? Value(t44807) : Value(({ double t44806 = i_23935; (t44806 < (num(lengthOf(q2_23932, SITE(28561))) - 1.0)); })); })) ? b_23931 : 0.0)); }))); })}; invoke(t44804, NM(165), SITE(28562), t44805, uint32_t(2)); }); });
} }
(void)({ const Value t44810 = c2_23876; invoke(t44810, NM(164), SITE(28563), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76074
Value w2835(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24918 = c.fn->held_()[0]; const Value y_24919 = c.fn->held_()[1]; const double m3_24906 = num(c.fn->held_()[2]); const Value ink_24911 = c.fn->held_()[3];  Value K2_24924 = c[0]; 
return ({ const Value t47022[] = {K2_24924, x_24918, y_24919, Value(m3_24906), ink_24911}; call(G.pen5_2241, undefined, t47022, uint32_t(5)); });
}
// function 77662
Value w2878(const Call& c) { (void)c;   const Value r_25293 = c.fn->held_()[0];  Value a2_25303 = c[0]; 
return (equal(a2_25303, Value(1.0)) ? Value(0.5) : ({ const Value t47823[] = {a2_25303}; call(r_25293, undefined, t47823, uint32_t(1)); }));
}
// shoals 81540
Value f2889(Value K_25371) { Globals& G = *now_; 
const Value t48012 = K_25371; needObject(t48012); Value c2_25372 = get(t48012, NM(128), SITE(30293)); Value css12_25373 = get(t48012, NM(233), SITE(30294)); Value mixc16_25374 = get(t48012, NM(234), SITE(30295)); Value L3_25375 = get(t48012, NM(171), SITE(30296)); Value PX_25376 = get(t48012, NM(296), SITE(30297)); Value PY_25377 = get(t48012, NM(297), SITE(30298)); Value f3_25378 = get(t48012, NM(181), SITE(30299)); Value dz_25379 = get(t48012, NM(285), SITE(30300)); Value box10_25380 = get(t48012, NM(82), SITE(30301)); Value right_25381 = get(t48012, NM(300), SITE(30302)); Value sd_25382 = get(get(K_25371, NM(119), SITE(30303)), NM(106), SITE(30304));
if (less(get(L3_25375, NM(263), SITE(30305)), Value(0.02), 0)) {
return undefined;
}
Value pale2_25383 = ({ const Value t48013[] = {({ const Value t48014 = L3_25375; ({ const Value t48015[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t48014, NM(267), SITE(30306), t48015, uint32_t(1)); }); }), get(L3_25375, NM(274), SITE(30307)), Value(0.25)}; call(mixc16_25374, undefined, t48013, uint32_t(3)); }); Value dark5_25384 = ({ const Value t48016[] = {({ const Value t48017 = L3_25375; ({ const Value t48018[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t48017, NM(267), SITE(30308), t48018, uint32_t(1)); }); }), get(L3_25375, NM(78), SITE(30309)), Value(0.2)}; call(mixc16_25374, undefined, t48016, uint32_t(3)); });
{ Box* e_25385 = box(Value(0.0));
for (bool t48019 = false;; t48019 = true) { if (t48019) { e_25385 = box(e_25385->v); (e_25385->v = Value((num(e_25385->v) + 1.0)));
 } if (!less(e_25385->v, Value(7.0), 0)) break;
{
double z_25386 = (150.0 * Jpow(1.42, num(e_25385->v))); double G16_25387 = (z_25386 * 0.95); double m3_25388 = (num(f3_25378) / num(add(Value(z_25386), dz_25379))); Value y_25389 = ({ const Value t48020[] = {Value(0.0), Value(z_25386)}; call(PY_25377, undefined, t48020, uint32_t(2)); });
if ((less(y_25389, get(K_25371, NM(294), SITE(30310)), 1) || less(y_25389, add(get(K_25371, NM(612), SITE(30311)), Value(2.0)), 0))) {
continue;
}
{ Box* i_25390 = box(Value(std::floor((((({ Value t48023 = get(box10_25380, NM(7), SITE(30312)); (num(t48023) - num(({ const Value t48022[] = {Value(0.0), Value(z_25386)}; call(PX_25376, undefined, t48022, uint32_t(2)); }))); }) / m3_25388) - G16_25387) / G16_25387))));
for (bool t48021 = false;; t48021 = true) { if (t48021) { i_25390 = box(i_25390->v); (i_25390->v = Value((num(i_25390->v) + 1.0)));
 } if (!({ Value t48025 = i_25390->v; less(t48025, Value(((((num(right_25381) - num(({ const Value t48024[] = {Value(0.0), Value(z_25386)}; call(PX_25376, undefined, t48024, uint32_t(2)); }))) / m3_25388) + G16_25387) / G16_25387)), 2); })) break;
{

if (less(f2890(0.0, sd_25382, e_25385, i_25390), Value(0.62), 1)) {
continue;
}
double X_25392 = (num(({ Value t48026 = i_25390->v; add(t48026, f2890(1.0, sd_25382, e_25385, i_25390)); })) * G16_25387); double a2_25393 = ({ double t48030 = ({ double t48029 = ({ Value t48027 = get(L3_25375, NM(263), SITE(30313)); (num(t48027) * (less(f2890(2.0, sd_25382, e_25385, i_25390), Value(0.55), 0) ? 0.3 : 0.26)); }); (t48029 * num(({ const Value t48028[] = {K_25371, Value(X_25392), TX(199)}; call(G.share3_2504, undefined, t48028, uint32_t(3)); }))); }); (t48030 * (1.0 - (0.5 * num(get(get(K_25371, NM(120), SITE(30314)), NM(186), SITE(30315)))))); });
if ((a2_25393 < 0.02)) {
continue;
}
Value x_25394 = ({ const Value t48031[] = {Value(X_25392), Value(z_25386)}; call(PX_25376, undefined, t48031, uint32_t(2)); }); double w_25395 = ((G16_25387 * m3_25388) * (0.3 + (0.4 * num(f2890(3.0, sd_25382, e_25385, i_25390))))); double h4_25396 = Jmax(1.0, ({ double t48033 = (num(({ const Value t48032[] = {Value(0.0), Value((z_25386 * 0.86))}; call(PY_25377, undefined, t48032, uint32_t(2)); })) - num(y_25389)); (t48033 * (0.5 + (0.7 * num(f2890(4.0, sd_25382, e_25385, i_25390))))); }));
(void)({ const Value t48035 = ({ const Value t48034[] = {(less(f2890(2.0, sd_25382, e_25385, i_25390), Value(0.55), 0) ? pale2_25383 : dark5_25384), Value(a2_25393)}; call(css12_25373, undefined, t48034, uint32_t(2)); }); set(c2_25372, NM(25), t48035, SITE(30316)); t48035; });
(void)({ const Value t48036 = c2_25372; invoke(t48036, NM(159), SITE(30317), nullptr, uint32_t(0)); });
(void)({ const Value t48037 = c2_25372; ({ const Value t48038[] = {x_25394, y_25389, Value(w_25395), Value(h4_25396), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48037, NM(160), SITE(30318), t48038, uint32_t(7)); }); });
(void)({ const Value t48039 = c2_25372; ({ const Value t48040[] = {add(x_25394, Value((w_25395 * (0.5 - num(f2890(5.0, sd_25382, e_25385, i_25390)))))), add(y_25389, Value((h4_25396 * 0.5))), Value((w_25395 * 0.7)), Value((h4_25396 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48039, NM(160), SITE(30319), t48040, uint32_t(7)); }); });
(void)({ const Value t48041 = c2_25372; invoke(t48041, NM(161), SITE(30320), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// band5 84297
Value f2982(double h0_26323, double h1_26324, Value q2_26325, Value st4_26326, Value c2_26317, Value go4_26316, Value PX_26299, double z_26307, double m3_26308, Value K_26297, Value PY_26300, Value world_26306) { 
(void)({ const Value t49996 = c2_26317; invoke(t49996, NM(159), SITE(31381), nullptr, uint32_t(0)); });
(void)({ const Value t49997 = go4_26316; ({ const Value t49998[] = {Value(function(w2983, "", 2, {c2_26317, PX_26299, Value(z_26307), Value(h1_26324), Value(m3_26308), PY_26300, world_26306}, 2))}; invoke(t49997, NM(21), SITE(31382), t49998, uint32_t(1)); }); });
for (Walk t49999(({ const Value t50001 = ({ const Value t50000 = go4_26316; invoke(t50000, NM(211), SITE(31383), nullptr, uint32_t(0)); }); invoke(t50001, NM(201), SITE(31384), nullptr, uint32_t(0)); })); t49999.next();) { Value X_26329 = t49999.now();
(void)({ const Value t50002 = c2_26317; ({ const Value t50003[] = {({ const Value t50004[] = {X_26329, Value(z_26307)}; call(PX_26299, undefined, t50004, uint32_t(2)); }), Value((num(f2981(X_26329, PY_26300, world_26306, z_26307)) - (h0_26323 * m3_26308)))}; invoke(t50002, NM(165), SITE(31385), t50003, uint32_t(2)); }); });
}
(void)({ const Value t50005 = c2_26317; invoke(t50005, NM(164), SITE(31386), nullptr, uint32_t(0)); });
(void)({ const Value t50006 = q2_26325; set(c2_26317, NM(25), t50006, SITE(31387)); t50006; });
(void)({ const Value t50007 = c2_26317; invoke(t50007, NM(161), SITE(31388), nullptr, uint32_t(0)); });
if (truthy(st4_26326)) {
{
(void)({ const Value t50010 = ({ const Value t50008 = K_26297; ({ const Value t50009[] = {get(K_26297, NM(48), SITE(31389)), Value(0.7)}; invoke(t50008, NM(233), SITE(31390), t50009, uint32_t(2)); }); }); set(c2_26317, NM(158), t50010, SITE(31391)); t50010; });
(void)({ const Value t50011 = c2_26317; invoke(t50011, NM(163), SITE(31392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 89540
Value f3118(double n4_27244, Value Q2_27230, Value key7_27235, Box* i_27239) { Globals& G = *now_; 
return ({ const Value t52159[] = {add(get(Q2_27230, NM(106), SITE(32830)), key7_27235), Value((7380.0 + n4_27244)), i_27239->v}; call(G.hash_226, undefined, t52159, uint32_t(3)); });
}
// sparks 89662
Value f3141(Value K_27318, Value P14_27319, double x_27320, double y_27321, Value m3_27322, Value k_27323, double n3_27324) { if (missing(n3_27324)) n3_27324 = 16.0; 
const Value t52369 = K_27318; needObject(t52369); Value c2_27325 = get(t52369, NM(128), SITE(32945)); Value time_27326 = get(t52369, NM(123), SITE(32946));
(void)({ const double t52370 = Jmax(1.0, (0.05 * num(m3_27322))); set(c2_27325, NM(162), Value(t52370), SITE(32947)); t52370; });
{ double i_27327 = 0.0;
for (; (i_27327 < n3_27324); (i_27327 = (i_27327 + 1.0))) {
{
const Value t52372 = listOf(f59(time_27326, Value(0.55), Value(i_27327), k_27323)); Value u_27328 = element(t52372, 0.0); Value r_27329 = element(t52372, 1.0); double T4_27330 = (num(u_27328) * 2.2); double v_27331 = (1.4 + (2.6 * num(({ const Value t52373[] = {Value(1.0)}; call(r_27329, undefined, t52373, uint32_t(1)); })))); double a2_27332 = (0.3 + (1.5 * num(({ const Value t52374[] = {Value(2.0)}; call(r_27329, undefined, t52374, uint32_t(1)); })))); double X_27333 = (x_27320 - ((std::cos(a2_27332) * v_27331) * T4_27330)); double Y_27334 = ((y_27321 + ((std::sin(a2_27332) * v_27331) * T4_27330)) - ((0.81 * T4_27330) * T4_27330));
if ((Y_27334 < 0.05)) {
continue;
}
(void)({ const Value t52379 = ({ const Value t52375 = K_27318; ({ const Value t52376[] = {({ const Value t52377 = K_27318; ({ const Value t52378[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_27328}; invoke(t52377, NM(234), SITE(32948), t52378, uint32_t(3)); }); }), Value((1.0 - (num(u_27328) * 0.8)))}; invoke(t52375, NM(233), SITE(32949), t52376, uint32_t(2)); }); }); set(c2_27325, NM(25), t52379, SITE(32950)); t52379; });
(void)({ const Value t52380 = c2_27325; ({ const Value t52381[] = {({ const Value t52382 = P14_27319; ({ const Value t52383[] = {Value(X_27333)}; invoke(t52382, NM(83), SITE(32951), t52383, uint32_t(1)); }); }), ({ const Value t52384 = P14_27319; ({ const Value t52385[] = {Value(Y_27334)}; invoke(t52384, NM(241), SITE(32952), t52385, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_27322)))), Value(Jmax(1.3, (0.07 * num(m3_27322))))}; invoke(t52380, NM(44), SITE(32953), t52381, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 91692
Value w3301(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28568 = c.fn->held_()[0]; Box* i_28570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28576 = c.fn->held_()[2];  Value c2_28580 = c[0]; 
return ({ Value t55238 = ({ const Value t55237[] = {c2_28580, null}; call(G.FAKE_2836, undefined, t55237, uint32_t(2)); }); Value t55239 = made(SHAPE(512), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t55240 = i_28570->v; f3268(t55238, q2_28568, t55239, t55240, k_28576, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2810); });
}
// much 92903
Value w3345(const Call& c) { Globals& G = *now_; (void)c;   const double v_28896 = num(c.fn->held_()[0]); const Value K_28891 = c.fn->held_()[1];  Value q2_28914 = c[0]; 
return Value(({ Value t55969 = ({ const Value t55967[] = {Value((v_28896 / 26.0))}; call(G.clamp4_222, undefined, t55967, uint32_t(1)); }); (num(t55969) * (0.3 + (0.7 * num(({ const Value t55968[] = {get(get(K_28891, NM(119), SITE(35162)), NM(106), SITE(35163)), Value(3600.0), Value((num(q2_28914) / 90.0))}; call(G.noise_227, undefined, t55968, uint32_t(3)); }))))); }));
}
// function 93569
Value w3369(const Call& c) { (void)c;   const double i_29060 = num(c.fn->held_()[0]); const Value K_29056 = c.fn->held_()[1];  Value e_29074 = c[0]; 
return Value(Jmod(num(add(Value(f3368(i_29060, K_29056)), e_29074)), 5.0));
}
// function 95006
Value w3434(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]); const Value shone_29579 = c.fn->held_()[6]; const Value d_29590 = c.fn->held_()[7]; const double sun_29578 = num(c.fn->held_()[8]);  Value q2_29591 = c[0]; Value j_29592 = c[1]; 
return ({ const Value t57385[] = {({ const Value t57386[] = {({ const Value t57387[] = {({ const Value t57388[] = {({ const Value t57389[] = {z_29558, ({ const Value t57390 = L3_29567; ({ const Value t57391[] = {q2_29591}; invoke(t57390, NM(267), SITE(36054), t57391, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57389, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36055)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57388, uint32_t(3)); }), get(L3_29567, NM(78), SITE(36056)), Value(0.32)}; call(mixc16_29569, undefined, t57387, uint32_t(3)); }), ({ const Value t57392[] = {({ const Value t57393[] = {z_29558, ({ const Value t57394 = L3_29567; ({ const Value t57395[] = {({ Value t57396 = G.BODY2_3035; element(t57396, Jmod(num(add(j_29592, Value(5.0))), 7.0)); })}; invoke(t57394, NM(267), SITE(36057), t57395, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57393, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36058)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57392, uint32_t(3)); }), Value((num(shone_29579) * num(({ const Value t57397[] = {Value((num(d_29590) * sun_29578)), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t57397, uint32_t(3)); }))))}; call(mixc16_29569, undefined, t57386, uint32_t(3)); })}; call(css12_29568, undefined, t57385, uint32_t(1)); });
}
// function 95384
Value w3472(const Call& c) { (void)c;     Value v_29888 = c[0]; 
return Value((num(v_29888) * 0.68));
}
// function 95825
Value w3516(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30168 = c.fn->held_()[0]; const Value P14_30169 = c.fn->held_()[1]; const Value G16_30172 = c.fn->held_()[2]; const double n3_30175 = num(c.fn->held_()[3]); const Value X_30173 = c.fn->held_()[4]; const Value r_30170 = c.fn->held_()[5];   
return ({ const Value t58929[] = {K_30168, P14_30169, Value(0.0), Value((num(G16_30172) * 0.44)), Value(n3_30175), X_30173, Value((4.0 + double(i32((num(({ const Value t58930[] = {Value(3.0)}; call(r_30170, undefined, t58930, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58929, uint32_t(7)); });
}
// function 96096
Value w3547(const Call& c) { (void)c;   const double x_30345 = num(c.fn->held_()[0]); const double pw_30355 = num(c.fn->held_()[1]); const double y_30356 = num(c.fn->held_()[2]);  Value d_30357 = c[0]; 
return listed({listed({Value((x_30345 + ((num(d_30357) * pw_30355) * 0.46))), Value(0.6)}), listed({Value((x_30345 + ((num(d_30357) * pw_30355) * 0.46))), Value(y_30356)})});
}
// function 101355
Value w3704(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31673 = c[0]; 
return add(f3700(p2_31673), Value(0.4));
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
// cut3 105023
Value f3886(Value s2_33014, Value p_33002) { Globals& G = *now_; 
Value lo_33015 = Value(1000000000.0); Value hi_33016 = Value((-1000000000.0));
{ double i_33017 = 0.0;
for (; ({ double t64469 = i_33017; less(Value(t64469), lengthOf(p_33002, SITE(39385)), 0); }); (i_33017 = (i_33017 + 1.0))) {
{
Value q2_33018 = element(p_33002, i_33017); Value r_33019 = element(p_33002, ({ double t64470 = (i_33017 + 1.0); Jmod(t64470, num(lengthOf(p_33002, SITE(39386)))); })); double d_33020 = ({ Value t64471 = element(r_33019, 0.0); (num(t64471) - num(element(q2_33018, 0.0))); });
if ((std::fabs(d_33020) < 0.000001)) {
{
if ((std::fabs((num(element(q2_33018, 0.0)) - num(s2_33014))) < 0.002)) {
{
(void)(lo_33015 = ({ const Value t64472[] = {lo_33015, element(q2_33018, 1.0), element(r_33019, 1.0)}; call(G.min10_3334, undefined, t64472, uint32_t(3)); }));
(void)(hi_33016 = ({ const Value t64473[] = {hi_33016, element(q2_33018, 1.0), element(r_33019, 1.0)}; call(G.max10_3335, undefined, t64473, uint32_t(3)); }));
}
}
continue;
}
}
double u_33021 = ((num(s2_33014) - num(element(q2_33018, 0.0))) / d_33020);
if (((u_33021 < (-0.000001)) || (u_33021 > (1.0 + 0.000001)))) {
continue;
}
Value o_33022 = ({ Value t64475 = element(q2_33018, 1.0); add(t64475, Value((({ Value t64474 = element(r_33019, 1.0); (num(t64474) - num(element(q2_33018, 1.0))); }) * u_33021))); });
(void)(lo_33015 = ({ const Value t64476[] = {lo_33015, o_33022}; call(G.min10_3334, undefined, t64476, uint32_t(2)); }));
(void)(hi_33016 = ({ const Value t64477[] = {hi_33016, o_33022}; call(G.max10_3335, undefined, t64477, uint32_t(2)); }));
}
} }
return (({ Value t64478 = hi_33016; less(t64478, lo_33015, 3); }) ? listed({lo_33015, hi_33016}) : null);
}
// mine5 105197
bool f3898(Value s2_33127, Value S03_33115, Value S110_33116) { 
return (less(s2_33127, S03_33115, 3) && less(s2_33127, S110_33116, 0));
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
// function 108003
Value w4062(const Call& c) { (void)c;     Value a2_34148 = c[0]; Value b2_34149 = c[1]; 
return Value((num(a2_34148) - num(b2_34149)));
}
// T4 108308
double f4110(Value y_34436, Value c2_34423) { 
return ({ double t66917 = (num(get(c2_34423, NM(225), SITE(41451))) - num(y_34436)); (t66917 / ({ Value t66916 = get(c2_34423, NM(225), SITE(41452)); (num(t66916) - num(get(c2_34423, NM(224), SITE(41453)))); })); });
}
// w 109037
Value f4140(double a2_34650, double b_34651, double y02_34652, double y12_34653, Value c2_34654, double z_34655, Value K_34644, Value X_34645, Value e_34647) { if (missing(z_34655)) z_34655 = 0.0; 
return ({ const Value t67420 = K_34644; ({ const Value t67421[] = {add(X_34645, Value(a2_34650)), add(X_34645, Value(b_34651)), Value(y02_34652), Value(y12_34653), Value((num(e_34647) - z_34655)), c2_34654}; invoke(t67420, NM(341), SITE(41788), t67421, uint32_t(6)); }); });
}
// meet 109354
Value f4155(Value w_34741, Value m3_34742) { Globals& G = *now_; 
Value o_34743 = ({ const Value t67623 = global(NM(50), SITE(41948)); ({ const Value t67624[] = {w_34741}; invoke(t67623, NM(1488), SITE(41949), t67624, uint32_t(1)); }); }); Value WAY5_34744 = (equal(({ Value t67626; t67626 = ({ const Value t67630 = ({ Value t67629 = G.SITES_3322; element(t67629, ({ const Value t67628 = get(m3_34742, NM(1746), SITE(41950)); truthy(t67628) ? t67628 : ({ const Value t67627[] = {w_34741}; call(G.idOf2_3332, undefined, t67627, uint32_t(1)); }); })); }); if (t67630.none()) goto L67625; get(t67630, NM(483), SITE(41951)); }); L67625: t67626; }), TX(458)) ? G.LANE3_3508 : G.STRIP2_3507); Value H0_34745 = ({ const Value t67631 = w_34741; ({ const Value t67632[] = {get(m3_34742, NM(77), SITE(41952))}; invoke(t67631, NM(40), SITE(41953), t67632, uint32_t(1)); }); }); Value a0_34746 = ({ const Value t67633 = w_34741; ({ const Value t67634[] = {get(m3_34742, NM(77), SITE(41954))}; invoke(t67633, NM(411), SITE(41955), t67634, uint32_t(1)); }); }); Value height_34748 = Value(function(w4157, "height", 1, {H0_34745, w_34741, m3_34742}, 2));
(void)({ const Value t67636 = m3_34742; Value t67635 = get(t67636, NM(1746), SITE(41956)); if (!truthy(t67635)) { t67635 = ({ const Value t67637[] = {w_34741}; call(G.idOf2_3332, undefined, t67637, uint32_t(1)); }); set(t67636, NM(1746), t67635, SITE(41957)); } t67635; });
return ({ const Value t67638 = global(NM(50), SITE(41958)); ({ const Value t67639[] = {o_34743, made(SHAPE(617), {m3_34742, ({ Value t67640 = G.SITES_3322; element(t67640, get(m3_34742, NM(1746), SITE(41959))); }), a0_34746, height_34748, Value(function(w4158, "heading", 0, {a0_34746}, 2)), Value(function(w4159, "sky", 1, {w_34741, a0_34746}, 2)), Value(function(w4160, "across", 0, {WAY5_34744}, 2)), Value(function(w4161, "z", 2, {WAY5_34744}, 2)), Value(function(w4162, "lanes", 0, {}, 2)), Value(function(w4163, "lanesEach", 0, {}, 2)), Value(function(w4164, "blind", 0, {}, 2)), Value(function(w4165, "made", 0, {}, 2)), Value(function(w4166, "wires", 0, {}, 2)), Value(function(w4167, "list", 3, {w_34741}, 2)), null, null, Value(function(w4168, "at", 2, {w_34741, height_34748, a0_34746, H0_34745, m3_34742}, 0))})}; invoke(t67638, NM(427), SITE(41960), t67639, uint32_t(2)); }); });
}
Value w4155(const Call& c) { (void)c;  return Value(f4155(c[0], c[1])); }
// B12 110048
double f4252(Value p_35348, Value F6_35336) { Globals& G = *now_; 
return ({ double t68788 = f4251(p_35348); (t68788 - G.WIDE11_3542); });
}
Value w4252(const Call& c) { (void)c; const Value F6_35336 = c.fn->held_()[0]; return Value(f4252(c[0], F6_35336)); }
// function 110199
Value w4272(const Call& c) { (void)c;     const Value t68931 = listOf(c[0]); Value s3_35476 = element(t68931, 0.0); Value z_35477 = element(t68931, 1.0); Value size2_35478 = element(t68931, 2.0); Value paint4_35479 = element(t68931, 3.0); Value H6_35480 = element(t68931, 4.0); 
return made(SHAPE(627), {s3_35476, z_35477, size2_35478, paint4_35479, H6_35480});
}
// spot6 110268
Value f4298(double X_35618, Value z_35619, Value side7_35620, Value sc_35568, Value out10_35572) { 
Value p_35621 = ({ const Value t69131 = sc_35568; ({ const Value t69132[] = {Value(X_35618), out10_35572}; invoke(t69131, NM(173), SITE(42835), t69132, uint32_t(2)); }); }); double o_35622 = (less(side7_35620, Value(0.0), 0) ? (num(z_35619) - 30.0) : (num(add(get(p_35621, NM(1666), SITE(42836)), z_35619)) - 47.5));
return made(SHAPE(631), {p_35621, Value(o_35622), ({ const Value t69133 = sc_35568; ({ const Value t69134[] = {p_35621, side7_35620, Value(o_35622), Value(X_35618)}; invoke(t69133, NM(1166), SITE(42837), t69134, uint32_t(4)); }); }), Value(function(w4299, "e", 1, {p_35621, side7_35620, Value(o_35622), out10_35572}, 2))});
}
// U2 113312
Value f4424(Value p_36339, double dir_36331, double r_36330, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ double t70646 = (dir_36331 * num(element(p_36339, 0.0))); f4421(Value(t70646), element(p_36339, 1.0), Value(r_36330), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// e 113777
double f4528(double v_36966) { 
return (Jsign(v_36966) * Jpow(std::fabs(v_36966), 0.62));
}
// function 136577
Value w4689(const Call& c) { (void)c;     const Value t73062 = listOf(c[0]); Value x_37818 = element(t73062, 0.0); Value y_37819 = element(t73062, 1.0); Value n3_37820 = c[1]; 
return ({ Value t73068 = add(({ Value t73065 = (truthy(n3_37820) ? TX(1894) : TX(1643)); add(t73065, ({ const Value t73063 = x_37818; ({ const Value t73064[] = {Value(2.0)}; invoke(t73063, NM(174), SITE(44974), t73064, uint32_t(1)); }); })); }), TX(1)); add(t73068, ({ const Value t73066 = y_37819; ({ const Value t73067[] = {Value(2.0)}; invoke(t73066, NM(174), SITE(44975), t73067, uint32_t(1)); }); })); });
}
// clip 136579
Value w4690(const Call& c) { (void)c;   const Value q2_37806 = c.fn->held_()[0]; const Value near13_37808 = c.fn->held_()[1]; const double s2_37807 = num(c.fn->held_()[2]); const Value far7_37809 = c.fn->held_()[3];  Value c2_37821 = c[0]; Value kind3_37822 = c[1]; 
if (!truthy(get(q2_37806, NM(371), SITE(44976)))) {
(void)({ const Value t73069 = c2_37821; ({ const Value t73070[] = {f4686(kind3_37822, near13_37808, s2_37807, far7_37809)}; invoke(t73069, NM(290), SITE(44977), t73070, uint32_t(1)); }); });
}
return undefined;
}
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
// function 142556
Value w4775(const Call& c) { (void)c;   const Value g_38385 = c.fn->held_()[0];  Value v_38399 = c[0]; Value i_38400 = c[1]; 
return Value((num(element(g_38385, i_38400)) - num(v_38399)));
}
// echo 148897
Value f4799(Value world_38523, Value s2_38524) { Globals& G = *now_; 
Value room8_38525 = (truthy(get(get(world_38523, NM(78), SITE(45857)), NM(1867), SITE(45858))) ? ({ const Value t74517 = get(world_38523, NM(78), SITE(45855)); ({ const Value t74518[] = {world_38523, s2_38524}; invoke(t74517, NM(1867), SITE(45856), t74518, uint32_t(2)); }); }) : null);
if (equal(room8_38525, TX(2))) {
return G.none_4506;
}
if (truthy(room8_38525)) {
{
Value h4_38527 = (equal(room8_38525, TX(655)) ? null : ({ Value t74520; t74520 = ({ const Value t74525 = ({ const Value t74524 = ({ const Value t74521 = get(world_38523, NM(78), SITE(45859)); const Value t74522 = get(t74521, NM(1868), SITE(45860)); if (t74522.none()) goto L74519; ({ const Value t74523[] = {world_38523, s2_38524}; call(t74522, t74521, t74523, uint32_t(2)); }); }); if (t74524.none()) goto L74519; get(t74524, NM(76), SITE(45861)); }); ({ const Value t74526[] = {Value(function(w4800, "", 1, {s2_38524}, 2))}; invoke(t74525, NM(355), SITE(45862), t74526, uint32_t(1)); }); }); L74519: t74520; })); Value q2_38528 = ({ const Value t74527 = element(G.HALL2_4505, room8_38525); truthy(t74527) ? t74527 : get(G.HALL2_4505, NM(389), SITE(45863)); });
return (truthy(h4_38527) ? listed({element(q2_38528, 3.0), element(q2_38528, 2.0), ({ const Value t74528[] = {({ const Value t74529 = get(h4_38527, NM(127), SITE(45864)); truthy(t74529) ? t74529 : element(q2_38528, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_222, undefined, t74528, uint32_t(3)); }), ({ const Value t74530[] = {({ const Value t74531 = get(h4_38527, NM(428), SITE(45865)); truthy(t74531) ? t74531 : element(q2_38528, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_222, undefined, t74530, uint32_t(3)); })}) : listed({Value(({ Value t74539 = element(q2_38528, 3.0); (num(t74539) * num((equal(room8_38525, TX(655)) ? ({ const Value t74532[] = {({ const Value t74538 = ({ Value t74534; t74534 = ({ const Value t74535 = get(world_38523, NM(78), SITE(45866)); const Value t74536 = get(t74535, NM(1869), SITE(45867)); if (t74536.none()) goto L74533; ({ const Value t74537[] = {world_38523, s2_38524}; call(t74536, t74535, t74537, uint32_t(2)); }); }); L74533: t74534; }); !t74538.none() ? t74538 : Value(1.0); })}; call(G.clamp4_222, undefined, t74532, uint32_t(1)); }) : Value(1.0)))); })), element(q2_38528, 2.0), element(q2_38528, 0.0), element(q2_38528, 1.0)}));
}
}
Value best2_38526 = G.none_4506;
for (Walk t74540(({ const Value t74541 = world_38523; ({ const Value t74542[] = {Value((num(s2_38524) - 60.0)), add(s2_38524, Value(60.0))}; invoke(t74541, NM(74), SITE(45868), t74542, uint32_t(2)); }); })); t74540.next();) { Value i_38530 = t74540.now();
{
if ((!equal(get(i_38530, NM(56), SITE(45869)), TX(47)) && !equal(get(i_38530, NM(56), SITE(45870)), TX(48)))) {
continue;
}
bool open11_38531 = equal(get(i_38530, NM(56), SITE(45871)), TX(48)); double k_38532 = (({ Value t74545 = ({ const Value t74543[] = {Value((num(s2_38524) - num(get(i_38530, NM(77), SITE(45872)))))}; call(G.deep3_4507, undefined, t74543, uint32_t(1)); }); (num(t74545) * num(({ const Value t74544[] = {Value((num(get(i_38530, NM(75), SITE(45873))) - num(s2_38524)))}; call(G.deep3_4507, undefined, t74544, uint32_t(1)); }))); }) * (open11_38531 ? 0.65 : 1.0));
if (((k_38532 < 0.004) || less(Value(k_38532), element(best2_38526, 0.0), 2))) {
continue;
}
const Value t74550 = listOf(({ const Value t74549 = ({ Value t74548 = G.SIZE2_4504; element(t74548, get(({ const Value t74546 = world_38523; ({ const Value t74547[] = {get(i_38530, NM(77), SITE(45874))}; invoke(t74546, NM(53), SITE(45875), t74547, uint32_t(1)); }); }), NM(412), SITE(45876))); }); truthy(t74549) ? t74549 : get(G.SIZE2_4504, NM(471), SITE(45877)); })); Value w_38533 = element(t74550, 0.0); Value h4_38534 = element(t74550, 1.0);
(void)(best2_38526 = listed({Value(k_38532), ({ const Value t74551[] = {Value(({ Value t74552 = get(i_38530, NM(75), SITE(45878)); (num(t74552) - num(get(i_38530, NM(77), SITE(45879)))); })), w_38533, h4_38534, Value((open11_38531 ? 0.2 : G.WALL5_4500))}; call(G.fades_4503, undefined, t74551, uint32_t(4)); }), w_38533, h4_38534, Value((open11_38531 ? G.BAY4_4502 : 0.0))}));
}
}
return best2_38526;
}
// safety 151436
Value f4919(Value s2_38958, Value c2_38959, Value place9_38960, Box* needs2_38602, Box* par_38601, Value K_38564, Box* sec7_38600, Box* GEAR2_38568) { 
Value l_38961 = ({ const Value t75493[] = {s2_38958, ({ Obj* t75494 = object(4); copyInto(t75494, c2_38959); t75494->put(NM(110), place9_38960); t75494->put(NM(1696), get(c2_38959, NM(1696), SITE(46900))); t75494->put(NM(1913), Value(array())); Value{t75494}; }), ({ const Value t75495[] = {place9_38960}; call(par_38601->v, undefined, t75495, uint32_t(1)); }), ({ const Value t75496 = K_38564; ({ const Value t75497[] = {place9_38960}; invoke(t75496, NM(1862), SITE(46901), t75497, uint32_t(1)); }); })}; call(needs2_38602->v, undefined, t75493, uint32_t(4)); });
return (truthy(lengthOf(l_38961, SITE(46904))) ? glue({TX(2950), ({ const Value t75498[] = {({ const Value t75499[] = {place9_38960}; call(par_38601->v, undefined, t75499, uint32_t(1)); })}; call(sec7_38600->v, undefined, t75498, uint32_t(1)); }), TX(2951), ({ const Value t75502 = ({ const Value t75500 = l_38961; ({ const Value t75501[] = {Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_38568), 0)}, 2))}; invoke(t75500, NM(16), SITE(46902), t75501, uint32_t(1)); }); }); ({ const Value t75503[] = {TX(2680)}; invoke(t75502, NM(17), SITE(46903), t75503, uint32_t(1)); }); }), TX(2801)}) : TX(2));
}
// act2 154554
Value w5074(const Call& c) { Globals& G = *now_; (void)c;     Value s0_39506 = c[0]; Value name_39507 = c[1]; Value x_39508 = restArgs(c, 2); 
Value s2_39509 = ({ const Value t77054[] = {s0_39506}; call(global(NM(1975), SITE(48281)), undefined, t77054, uint32_t(1)); });
(void)({ Arr* t77055 = array(3); t77055->push(s2_39509); t77055->push(name_39507); spread(t77055, x_39508); const Value t77055r = call(G.run7_6796, undefined, t77055->a, uint32_t(t77055->n)); keep(t77055); t77055r; });
return s2_39509;
}
// function 154778
Value w5102(const Call& c) { (void)c;   const Value q2_39567 = c.fn->held_()[0];  Value g_39595 = c[0]; 
return Value(!equal(g_39595, get(q2_39567, NM(236), SITE(48672))));
}
// function 155610
Value w5187(const Call& c) { (void)c;     Value x_39913 = c[0]; 
return Value(!truthy(({ const Value t78984 = regex(TX(3658), ""); ({ const Value t78985[] = {x_39913}; invoke(t78984, NM(210), SITE(50255), t78985, uint32_t(1)); }); })));
}
// function 156300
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
// dim12 156461
Value f5233(Value c2_40062, Value d_40051) { Globals& G = *now_; 
return ({ const Value t79338[] = {({ const Value t79339 = c2_40062; ({ const Value t79340[] = {Value(function(w5234, "", 1, {d_40051}, 2))}; invoke(t79339, NM(16), SITE(50532), t79340, uint32_t(1)); }); })}; call(G.css9_4887, undefined, t79338, uint32_t(1)); });
}
Value w5233(const Call& c) { (void)c; const Value d_40051 = c.fn->held_()[0]; return Value(f5233(c[0], d_40051)); }
// function 156651
Value w5251(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40173 = c[0]; 
return ({ const Value t79581[] = {p2_40173, made(SHAPE(839), {Value(equal(get(s2_40132, NM(2172), SITE(50671)), TX(661)))})}; call(G.pegboard_1531, undefined, t79581, uint32_t(2)); });
}
// function 158098
Value w5395(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40638 = c[0]; 
return ({ const Value t80625 = p2_40638; ({ const Value t80626[] = {TX(4056), G.SHEET2_4964}; invoke(t80625, NM(217), SITE(51292), t80626, uint32_t(2)); }); });
}
// blanket 160340
Value f5564(Value p_41176, Value w_41177, Value h4_41178, Value u_41179, double x_41180, double y_41181, Value t_41182) { Globals& G = *now_; 
Value P14_41183 = listed({listed({Value(((-num(w_41177)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_41177)) - 0.06)), Value((num(h4_41178) * 0.5))}), listed({Value(((-num(w_41177)) + 0.02)), Value((num(h4_41178) * 0.9))}), listed({Value(((-num(w_41177)) * 0.45)), add(h4_41178, Value(0.015))}), listed({Value(0.0), add(h4_41178, Value(0.03))}), listed({Value((num(w_41177) * 0.5)), add(h4_41178, Value(0.01))}), listed({Value((num(w_41177) - 0.02)), Value((num(h4_41178) * 0.88))}), listed({add(w_41177, Value(0.07)), Value((num(h4_41178) * 0.45))}), listed({add(w_41177, Value(0.12)), Value(0.02)}), listed({Value((num(w_41177) * 0.6)), Value(0.05)}), listed({Value((num(w_41177) * 0.2)), Value(0.0)}), listed({Value(((-num(w_41177)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_41177)) * 0.7)), Value(0.01)})}); Value n3_41184 = lengthOf(P14_41183, SITE(52167)); Value Q2_41185 = ({ const Value t82280 = P14_41183; ({ const Value t82281[] = {Value(function(w5565, "", 2, {u_41179, n3_41184, Value(x_41180), t_41182, Value(y_41181)}, 2))}; invoke(t82280, NM(16), SITE(52168), t82281, uint32_t(1)); }); });
(void)({ const Value t82282 = p_41176; ({ const Value t82283[] = {Q2_41185, TX(4360), G.INK13_5087, Value(0.012)}; invoke(t82282, NM(221), SITE(52169), t82283, uint32_t(4)); }); });
if (less(u_41179, Value(0.5), 0)) {
{
(void)({ const Value t82284 = get(p_41176, NM(7), SITE(52170)); invoke(t82284, NM(31), SITE(52171), nullptr, uint32_t(0)); });
(void)({ const Value t82285 = get(p_41176, NM(7), SITE(52172)); const Value t82287 = get(t82285, NM(45), SITE(52173)); const double t82288 = (num(t82287) * (1.0 - (num(u_41179) * 2.0))); set(t82285, NM(45), Value(t82288), SITE(52174)); t82288; });
for (Walk t82289(listed({listed({Value(1.0), Value(7.0), TX(4361)}), listed({Value(0.0), Value(8.0), TX(4068)})})); t82289.next();) { const Value t82290 = listOf(t82289.now()); Value i_41192 = element(t82290, 0.0); Value j_41193 = element(t82290, 1.0); Value c2_41194 = element(t82290, 2.0);
(void)({ const Value t82291 = p_41176; ({ const Value t82292[] = {listed({element(Q2_41185, i_41192), ({ const Value t82293 = element(Q2_41185, (equal(i_41192, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t82294[] = {Value(function(w5566, "", 2, {Q2_41185, i_41192, j_41193}, 2))}; invoke(t82293, NM(16), SITE(52175), t82294, uint32_t(1)); }); }), element(Q2_41185, j_41193)}), c2_41194, Value(0.03)}; invoke(t82291, NM(183), SITE(52176), t82292, uint32_t(3)); }); });
}
for (Walk t82295(listed({Value(3.0), Value(5.0)})); t82295.next();) { Value i_41197 = t82295.now();
(void)({ const Value t82296 = p_41176; ({ const Value t82297[] = {listed({element(Q2_41185, i_41197), listed({Value((num(element(element(Q2_41185, i_41197), 0.0)) * 1.1)), Value((num(element(element(Q2_41185, i_41197), 1.0)) * 0.35))})}), TX(4362), Value(0.02)}; invoke(t82296, NM(183), SITE(52177), t82297, uint32_t(3)); }); });
}
(void)({ const Value t82298 = p_41176; ({ const Value t82299[] = {TX(4363), Value(0.0), Value((num(h4_41178) * 0.3)), Value(0.085), TX(4361), TX(11), Value(600.0)}; invoke(t82298, NM(122), SITE(52178), t82299, uint32_t(7)); }); });
(void)({ const Value t82300 = get(p_41176, NM(7), SITE(52179)); invoke(t82300, NM(38), SITE(52180), nullptr, uint32_t(0)); });
}
}
{ double i_41198 = 0.0;
for (; (i_41198 < 6.0); (i_41198 = (i_41198 + 1.0))) {
(void)({ const Value t82302 = p_41176; ({ const Value t82303[] = {listed({listed({Value(({ double t82304 = (num(element(element(Q2_41185, 8.0), 0.0)) - 0.02); (t82304 - (i_41198 * 0.03)); })), element(element(Q2_41185, 8.0), 1.0)}), listed({Value(({ double t82305 = (num(element(element(Q2_41185, 8.0), 0.0)) - 0.02); (t82305 - (i_41198 * 0.03)); })), Value((num(element(element(Q2_41185, 8.0), 1.0)) - 0.03))})}), TX(4361), Value(0.008)}; invoke(t82302, NM(183), SITE(52181), t82303, uint32_t(3)); }); });
} }
return undefined;
}
// shedTruck 160822
Value w5575(const Call& c) { Globals& G = *now_; (void)c;     const Value t82388 = c[0]; needObject(t82388); Value P14_41213 = get(t82388, NM(633), SITE(52212)); 
Value X_41214 = add(get(P14_41213, NM(128), SITE(52213)), Value(0.1)); Value r_41215 = ({ const Value t82389[] = {TX(2776), add(X_41214, Value(1.3))}; construct(G.Way2_4929, t82389, uint32_t(2)); }); Value y_41216 = ({ const Value t82390[] = {TX(2880), Value((num(X_41214) - 2.3))}; construct(G.Way2_4929, t82390, uint32_t(2)); });
(void)({ const Value t82401 = ({ const Value t82399 = ({ const Value t82397 = ({ const Value t82395 = ({ const Value t82393 = ({ const Value t82391 = r_41215; ({ const Value t82392[] = {Value((-1.0))}; invoke(t82391, NM(644), SITE(52214), t82392, uint32_t(1)); }); }); ({ const Value t82394[] = {TX(762), Value(3.0)}; invoke(t82393, NM(922), SITE(52215), t82394, uint32_t(2)); }); }); ({ const Value t82396[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82395, NM(922), SITE(52216), t82396, uint32_t(3)); }); }); ({ const Value t82398[] = {TX(919), Value(9.0)}; invoke(t82397, NM(922), SITE(52217), t82398, uint32_t(2)); }); }); ({ const Value t82400[] = {TX(792), Value(40.0)}; invoke(t82399, NM(922), SITE(52218), t82400, uint32_t(2)); }); }); invoke(t82401, NM(75), SITE(52219), nullptr, uint32_t(0)); });
(void)({ const Value t82412 = ({ const Value t82410 = ({ const Value t82408 = ({ const Value t82406 = ({ const Value t82404 = ({ const Value t82402 = y_41216; ({ const Value t82403[] = {Value((num(X_41214) - 1.42)), Value(0.9)}; invoke(t82402, NM(918), SITE(52220), t82403, uint32_t(2)); }); }); ({ const Value t82405[] = {Value(1.0)}; invoke(t82404, NM(644), SITE(52221), t82405, uint32_t(1)); }); }); ({ const Value t82407[] = {TX(61), Value(4.0)}; invoke(t82406, NM(922), SITE(52222), t82407, uint32_t(2)); }); }); ({ const Value t82409[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t82408, NM(922), SITE(52223), t82409, uint32_t(3)); }); }); ({ const Value t82411[] = {TX(4364), Value(40.0)}; invoke(t82410, NM(922), SITE(52224), t82411, uint32_t(2)); }); }); invoke(t82412, NM(75), SITE(52225), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5576, "view", 1, {X_41214}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4371)}), listed({Value(12.2), TX(2776), TX(4372)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(11.73), TX(1016), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(451), Value(0.0), Value(0.1)})}), Value(function(w5577, "at", 1, {r_41215, y_41216, X_41214}, 0))});
}
// function 160834
Value w5580(const Call& c) { (void)c;   const Value t_41218 = c.fn->held_()[0]; const Value X_41214 = c.fn->held_()[1]; const Value u_41219 = c.fn->held_()[2];  Value p_41223 = c[0]; 
if (less(t_41218, Value(10.6), 1)) {
(void)({ const Value t82436 = p_41223; ({ const Value t82437[] = {add(X_41214, Value(1.62)), Value(0.0), Value(function(w5581, "", 1, {}, 2))}; invoke(t82436, NM(431), SITE(52232), t82437, uint32_t(3)); }); });
} else {
(void)({ const Value t82438 = p_41223; ({ const Value t82439[] = {X_41214, Value(0.12), Value(function(w5582, "", 1, {u_41219, t_41218}, 2))}; invoke(t82438, NM(431), SITE(52233), t82439, uint32_t(3)); }); });
}
return undefined;
}
// view 160912
Value w5602(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41259 = num(c.fn->held_()[0]); const Value P14_41257 = c.fn->held_()[1];  Value t_41271 = c[0]; 
return (less(t_41271, Value(t1_41259), 0) ? listed({({ const Value t82604[] = {Value((num(get(P14_41257, NM(128), SITE(52314))) - 1.4)), Value((num(get(P14_41257, NM(128), SITE(52315))) - 0.3)), ({ const Value t82605[] = {t_41271, Value(2.0), Value(t1_41259)}; call(G.S19_5088, undefined, t82605, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82604, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_41257, NM(128), SITE(52316))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 161128
Value w5657(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41452 = c.fn->held_()[0]; const Value G16_41442 = c.fn->held_()[1]; const double x02_41447 = num(c.fn->held_()[2]); const double f3_41453 = num(c.fn->held_()[3]); const bool run9_41451 = truthy(c.fn->held_()[4]); const Value t_41450 = c.fn->held_()[5]; const double j_41456 = num(c.fn->held_()[6]);  Value p_41459 = c[0]; 
if (less(u_41452, Value(1.0), 0)) {
(void)({ const Value t82857 = p_41459; ({ const Value t82858[] = {({ const Value t82859[] = {Value((num(get(G16_41442, NM(534), SITE(52508))) - 0.2)), Value(x02_41447), Value(f3_41453)}; call(G.mix25_5083, undefined, t82859, uint32_t(3)); }), Value((num(({ const Value t82860[] = {Value(0.39), Value(0.0), Value(f3_41453)}; call(G.mix25_5083, undefined, t82860, uint32_t(3)); })) - 0.03)), Value(function(w5658, "", 1, {Value(run9_41451), t_41450}, 2)), Value(0.035)}; invoke(t82857, NM(431), SITE(52509), t82858, uint32_t(4)); }); });
} else {
(void)({ const Value t82861[] = {p_41459, Value(x02_41447), made(SHAPE(915), {Value(run9_41451), t_41450}), Value((j_41456 * 0.6))}; call(G.dropped_5115, undefined, t82861, uint32_t(4)); });
}
return undefined;
}
// function 161236
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value t_41569 = c.fn->held_()[1]; const double dx_41570 = num(c.fn->held_()[2]); const Value G16_41560 = c.fn->held_()[3]; const double hit2_41561 = num(c.fn->held_()[4]); const double q2_41574 = num(c.fn->held_()[5]);  Value p_41578 = c[0]; 
(void)({ const Value t83079[] = {p_41578, get(P14_41559, NM(341), SITE(52686)), f5696(t_41569, hit2_41561), Value(1.0)}; call(G.mesh_1581, undefined, t83079, uint32_t(4)); });
(void)({ const Value t83080 = p_41578; ({ const Value t83081[] = {add(add(Value(dx_41570), get(G16_41560, NM(534), SITE(52687))), Value(0.16)), Value(0.86), Value(function(w5702, "", 1, {}, 2))}; invoke(t83080, NM(431), SITE(52688), t83081, uint32_t(3)); }); });
if (less(t_41569, Value(hit2_41561), 1)) {
(void)({ const Value t83082 = p_41578; ({ const Value t83083[] = {add(add(get(P14_41559, NM(341), SITE(52689)), Value(0.55)), Value((1.1 * q2_41574))), Value(0.1), Value(function(w5703, "", 1, {}, 2)), Value(((-q2_41574) * 11.0))}; invoke(t83082, NM(431), SITE(52690), t83083, uint32_t(4)); }); });
}
return undefined;
}
// painter 161390
Value f5738(Value who4_41695, Value q2_41696, Value t_41697, double v_41698, Value more7_41699) { Globals& G = *now_; 
Value m3_41700 = ({ Obj* t83339 = object(9); t83339->put(NM(909), who4_41695); t83339->put(NM(7), Value(((({ Value t83340 = get(q2_41696, NM(7), SITE(52852)); (num(t83340) - G.GAP4_5136); }) - 0.115) - 0.42))); t83339->put(NM(114), Value(1.0)); t83339->put(NM(113), TX(766)); t83339->put(NM(122), t_41697); t83339->put(NM(57), TX(4461)); t83339->put(NM(111), Value((num(get(q2_41696, NM(7), SITE(52853))) / 0.42))); t83339->put(NM(634), Value((truthy(get(q2_41696, NM(635), SITE(52854))) ? 0.0 : 0.58))); copyInto(t83339, more7_41699); Value{t83339}; });
(void)({ const Value t83341 = made(SHAPE(941), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_41696, NM(635), SITE(52855))) ? 0.06 : 1.15)), Value((truthy(get(q2_41696, NM(635), SITE(52856))) ? 0.0 : (-0.35)))}); set(m3_41700, NM(633), t83341, SITE(52857)); t83341; });
double h4_41701 = ((truthy(get(q2_41696, NM(635), SITE(52858))) ? 0.9 : 0.58) - 0.01); double a2_41702 = ((num(get(get(m3_41700, NM(633), SITE(52859)), NM(639), SITE(52860))) * 0.6) + 0.04); Value k_41703 = ({ const Value t83345 = ({ Value t83343; t83343 = ({ const Value t83344 = more7_41699; if (t83344.none()) goto L83342; get(t83344, NM(135), SITE(52861)); }); L83342: t83343; }); truthy(t83345) ? t83345 : Value(1.0); }); double sx_41704 = (std::sin(a2_41702) * 0.52); double sy_41705 = (h4_41701 + (std::cos(a2_41702) * 0.52));
(void)({ Value t83349 = get(m3_41700, NM(633), SITE(52865)); ({ const Value t83348 = listed({Value(((({ double t83347 = (({ Value t83346 = get(q2_41696, NM(7), SITE(52862)); (num(t83346) - G.GAP4_5136); }) - 0.115); (t83347 - num(get(m3_41700, NM(7), SITE(52863)))); }) / num(k_41703)) - sx_41704)), Value((((num(get(q2_41696, NM(8), SITE(52864))) - 0.03) / num(k_41703)) - sy_41705))}); set(t83349, NM(90), t83348, SITE(52866)); t83348; }); });
return m3_41700;
}
// function 161821
Value w5829(const Call& c) { (void)c;   const bool gas_42066 = truthy(c.fn->held_()[0]);  Value p2_42074 = c[0]; 
if (gas_42066) {
{
(void)({ const Value t83996 = p2_42074; ({ const Value t83997[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t83998 = p2_42074; ({ const Value t83999[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83998, NM(236), SITE(53223), t83999, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t83996, NM(126), SITE(53224), t83997, uint32_t(7)); }); });
(void)({ const Value t84000 = p2_42074; ({ const Value t84001[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3838)}; invoke(t84000, NM(126), SITE(53225), t84001, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t84002 = p2_42074; ({ const Value t84003[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1629), Value(1.0), Value(0.015)}; invoke(t84002, NM(126), SITE(53226), t84003, uint32_t(7)); }); });
(void)({ const Value t84004 = p2_42074; ({ const Value t84005[] = {Value(0.03), Value(0.005), Value(0.03), TX(335)}; invoke(t84004, NM(112), SITE(53227), t84005, uint32_t(4)); }); });
(void)({ const Value t84006 = p2_42074; ({ const Value t84007[] = {TX(4517), Value(0.0), TX(3975), Value(0.014)}; invoke(t84006, NM(217), SITE(53228), t84007, uint32_t(4)); }); });
}
}
return undefined;
}
// rollbar 161834
Value f5830(Value c2_42075) { 
const Value t84008 = c2_42075; needObject(t84008); Value G16_42076 = get(t84008, NM(425), SITE(53229)); Value door4_42077 = ({ const Value t84009 = get(G16_42076, NM(861), SITE(53230)); truthy(t84009) ? t84009 : listed({Value((num(get(G16_42076, NM(128), SITE(53231))) - 0.3)), add(get(G16_42076, NM(128), SITE(53232)), Value(0.5))}); }); double mx_42078 = (num(element(door4_42077, 0.0)) - 0.02); double wx_42079 = (mx_42078 + 0.7); double wy_42080 = 0.86; bool cage_42081 = equal(get(c2_42075, NM(1273), SITE(53233)), TX(3034));
return made(SHAPE(848), {TX(4518), listed({Value(wx_42079), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42075, NM(909), SITE(53234)), TX(4518)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3932)})}), Value(function(w5831, "at", 1, {c2_42075, Value(mx_42078), Value(wx_42079), Value(wy_42080), Value(cage_42081)}, 0))});
}
Value w5830(const Call& c) { (void)c;  return Value(f5830(c[0])); }
// function 164607
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42612 = c.fn->held_()[0]; const double B12_42609 = num(c.fn->held_()[1]); const Value a2_42606 = c.fn->held_()[2];  Value p_42616 = c[0]; 
double u_42617 = ((num(t_42612) - B12_42609) - 0.5);
if (truthy(({ const Value t84914[] = {Value(u_42617), Value(0.0), Value(1.2)}; call(G.on11_5259, undefined, t84914, uint32_t(3)); }))) {
{ double n3_42618 = 0.0;
for (; (n3_42618 < 6.0); (n3_42618 = (n3_42618 + 1.0))) {
(void)({ const Value t84916 = p_42616; ({ const Value t84917[] = {({ Value t84918 = add(a2_42606, Value(0.6)); add(t84918, Value((((n3_42618 - 2.5) * 0.05) * (1.0 + (u_42617 * 2.0))))); }), Value(((1.2 + (u_42617 * 0.12)) + (0.02 * Jmod(n3_42618, 3.0)))), Value((0.02 + (0.03 * u_42617))), glue({TX(4604), Value((0.35 * (1.0 - (u_42617 / 1.2)))), TX(21)}), Value(0.0)}; invoke(t84916, NM(112), SITE(53896), t84917, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 164937
Value w5978(const Call& c) { (void)c;   const Value f3_42694 = c.fn->held_()[0];  Value o_42700 = c[0]; 
return Value(({ Value t85089 = get(o_42700, NM(49), SITE(54055)); equal(t85089, get(f3_42694, NM(49), SITE(54056))); }));
}
// byPlace 172484
Value f6008(Value list5_42864, Value more7_42865) { Globals& G = *now_; 
Value all6_42866 = Value(array()); Value l_42867 = ({ const Value t85513[] = {list5_42864}; call(G.inPlay_4321, undefined, t85513, uint32_t(1)); });
for (Walk t85514(({ Arr* t85515 = array(2); spread(t85515, list5_42864); spread(t85515, more7_42865); Value{t85515}; })); t85514.next();) { Value c2_42868 = t85514.now();
(void)({ const Value t85516 = c2_42868; put(all6_42866, get(c2_42868, NM(110), SITE(54355)), t85516); t85516; });
}
(void)({ Value t85518 = get(global(NM(2304), SITE(54356)), NM(2305), SITE(54357)); ({ const Value t85517 = Value(function(w6009, "", 0, {l_42867}, 2)); put(all6_42866, t85518, t85517); t85517; }); });
(void)({ const Value t85519 = Value(function(w6010, "", 1, {list5_42864}, 2)); set(all6_42866, NM(355), t85519, SITE(54358)); t85519; });
return all6_42866;
}
// function 172488
Value w6010(const Call& c) { (void)c;   const Value list5_42864 = c.fn->held_()[0];  Value f3_42869 = c[0]; 
return ({ const Value t85522 = list5_42864; ({ const Value t85523[] = {f3_42869}; invoke(t85522, NM(355), SITE(54361), t85523, uint32_t(1)); }); });
}
// dynoGrid 113
Value w6130(const Call& c) { (void)c;     Value idle5_43217 = c[0]; Value redline_43218 = c[1]; Value t87442 = c[2]; if (t87442.undef()) t87442 = Value(1.0); Value limiter_43219 = t87442; Value t87443 = c[3]; if (t87443.undef()) t87443 = Value(22.0); Value n3_43220 = t87443; 
double a2_43221 = ({ double t87444 = (num(idle5_43217) * 1.3); Jmax(t87444, (num(redline_43218) * 0.2)); }); double b_43222 = (num(redline_43218) * Jmax(1.0, Jmin(num(limiter_43219), 1.2)));
return ({ const Value t87445 = global(NM(154), SITE(56534)); ({ const Value t87446[] = {made(SHAPE(11), {n3_43220}), Value(function(w6131, "", 2, {Value(a2_43221), Value(b_43222), n3_43220}, 2))}; invoke(t87445, NM(100), SITE(56535), t87446, uint32_t(2)); }); });
}
// metric 477
Value w6162(const Call& c) { (void)c;     Value car3_43313 = c[0]; 
return listed({listed({TX(2659), listed({listed({TX(2709), TX(2668), TX(2669), Value(0.0), get(car3_43313, NM(2307), SITE(56940))}), listed({TX(5042), TX(2671), TX(2672), Value(0.0), get(car3_43313, NM(2308), SITE(56941)), Value(0.0), Value(0.0), Value(((-num(get(car3_43313, NM(2308), SITE(56942)))) * 0.3))}), listed({TX(5043), TX(5044), TX(5045), Value(1.0), Value((equal(get(car3_43313, NM(2021), SITE(56943)), TX(3028)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5046), TX(5047), TX(5045), Value(0.0), get(car3_43313, NM(2309), SITE(56944))}), listed({TX(5048), TX(5049), TX(4815), Value(0.0), Value((equal(get(car3_43313, NM(2021), SITE(56945)), TX(3028)) ? 130.0 : 300.0))}), listed({TX(5050), TX(5051), TX(5052), Value(1.0), Value(40.0)}), listed({TX(5053), TX(5054), TX(4815), Value(1.0), Value(50.0)}), listed({TX(4242), TX(5055), TX(4242), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5056), ({ Arr* t87821 = array(6); t87821->push((equal(get(car3_43313, NM(2021), SITE(56949)), TX(3028)) ? listed({TX(1211), TX(5057), TX(1211), Value(2.0), Value(1.1)}) : listed({TX(4902), TX(5058), TX(4902), Value(2.0), Value((num(get(car3_43313, NM(1914), SITE(56946))) * 1.8)), Value((num(get(car3_43313, NM(1914), SITE(56947))) * 1.12)), Value((num(get(car3_43313, NM(1914), SITE(56948))) * 1.35))}))); spread(t87821, (equal(get(car3_43313, NM(2021), SITE(56950)), TX(2726)) ? listed({listed({TX(5059), TX(5060), TX(5061), Value(0.0), Value(170.0)})}) : Value(array()))); t87821->push(listed({TX(2482), TX(5062), TX(5063), Value(0.0), Value((num(get(car3_43313, NM(2307), SITE(56951))) * 1.25))})); t87821->push(listed({TX(40), TX(5064), TX(5063), Value(1.0), Value((num(get(car3_43313, NM(2307), SITE(56952))) * 0.09))})); t87821->push(listed({TX(5065), TX(5066), TX(4988), Value(1.0), ({ const Value t87825 = ({ Value t87823; t87823 = ({ const Value t87824 = get(car3_43313, NM(518), SITE(56953)); if (t87824.none()) goto L87822; get(t87824, NM(288), SITE(56954)); }); L87822: t87823; }); truthy(t87825) ? t87825 : Value(60.0); })})); spread(t87821, (less(({ Value t87827; t87827 = ({ const Value t87828 = get(car3_43313, NM(2117), SITE(56955)); if (t87828.none()) goto L87826; get(t87828, NM(2051), SITE(56956)); }); L87826: t87827; }), Value(0.0), 1) ? listed({listed({TX(814), TX(5067), TX(4815), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t87821}; })}), listed({TX(3225), ({ const Value t87829 = listed({listed({TX(5068), TX(5069), TX(4965), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5070), TX(5071), TX(4965), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5072), TX(5073), TX(5045), Value(1.0), Value(7.0)}), listed({TX(5074), TX(5075), TX(4965), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t87830[] = {Value(function(w6163, "", 1, {car3_43313}, 2))}; invoke(t87829, NM(52), SITE(56957), t87830, uint32_t(1)); }); })}), listed({TX(5076), listed({listed({TX(5077), TX(5078), TX(5079), Value(0.0), get(car3_43313, NM(2311), SITE(56958))}), listed({TX(2748), TX(5080), TX(4815), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5081), TX(4847), TX(4965), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5082), TX(5083), TX(5084), Value(0.0), get(car3_43313, NM(1845), SITE(56959))}), listed({TX(5085), TX(5086), TX(5087), Value(0.0), Value(900.0)})})}), listed({TX(5088), listed({listed({TX(1356), TX(5089), TX(1356), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5090), TX(5091), TX(4965), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5092), TX(5093), TX(4965), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3094), TX(5094), TX(4815), Value(0.0), Value(100.0)})})})});
}
// val 1004
Value f6246(Value d_43652, Value k_43638) { 
return (truthy(k_43638) ? get(d_43652, NM(1), SITE(57616)) : ({ const Value t88566 = get(d_43652, NM(1), SITE(57617)); ({ const Value t88567[] = {Value(function(w6247, "", 2, {d_43652}, 2))}; invoke(t88566, NM(16), SITE(57618), t88567, uint32_t(1)); }); }));
}
// paper2 1699
Value f6309(double x_44054, double y_44055, double r_44056, double k_44057, Value p_44048) { 
(void)({ const Value t89547 = p_44048; ({ const Value t89548[] = {Value(x_44054), Value(y_44055), Value((r_44056 + 1.6)), TX(5185)}; invoke(t89547, NM(231), SITE(58200), t89548, uint32_t(4)); }); });
(void)({ const Value t89549 = p_44048; ({ const Value t89550[] = {Value((x_44054 + k_44057)), Value((y_44055 - (k_44057 * 0.6))), Value(r_44056), ({ const Value t89551 = p_44048; ({ const Value t89552[] = {Value((x_44054 - r_44056)), Value((y_44055 - r_44056)), Value((x_44054 + r_44056)), Value((y_44055 + r_44056)), TX(5405), TX(5406)}; invoke(t89551, NM(1062), SITE(58201), t89552, uint32_t(6)); }); })}; invoke(t89549, NM(231), SITE(58202), t89550, uint32_t(4)); }); });
(void)({ const Value t89553 = p_44048; ({ const Value t89554[] = {Value((x_44054 + k_44057)), Value((y_44055 - (k_44057 * 0.6))), Value((r_44056 - 1.4)), Value(0.8), TX(5399)}; invoke(t89553, NM(47), SITE(58203), t89554, uint32_t(5)); }); });
return undefined;
}
// function 2630
Value w6384(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44608 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44613 = c.fn->held_()[3]; const Value hub2_44614 = c.fn->held_()[4];  Value f3_44615 = c[0]; Value i_44616 = c[1]; 
const Value t90944 = listOf(element(get(self, NM(1154), SITE(59025)), i_44616)); Value X_44617 = element(t90944, 0.0); Value y_44618 = element(t90944, 1.0); Value r_44619 = element(t90944, 5.0); double q2_44620 = (num(r_44619) / 26.0);
(void)({ const Value t90945 = p_44608; ({ const Value t90946[] = {X_44617, y_44618, ({ const Value t90947[] = {Value(((-120.0) + (240.0 * num(({ const Value t90948[] = {f3_44615, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90948, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90947, uint32_t(1)); }), TX(5178), Value((22.0 * q2_44620)), Value(1.8), N8_44613, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90945, NM(552), SITE(59026), t90946, uint32_t(9)); }); });
(void)({ const Value t90949 = p_44608; ({ const Value t90950[] = {X_44617, y_44618, Value((5.0 * q2_44620)), hub2_44614}; invoke(t90949, NM(231), SITE(59027), t90950, uint32_t(4)); }); });
(void)({ const Value t90951 = p_44608; ({ const Value t90952[] = {X_44617, y_44618, Value((5.0 * q2_44620)), Value(0.7), TX(5657)}; invoke(t90951, NM(47), SITE(59028), t90952, uint32_t(5)); }); });
return undefined;
}
// function 2821
Value w6402(const Call& c) { (void)c;   const Value p_44736 = c.fn->held_()[0];  const Value t91235 = listOf(c[0]); Value c2_44747 = element(t91235, 0.0); Value on13_44748 = element(t91235, 1.0); Value i_44749 = c[1]; 
return ({ const Value t91236 = p_44736; ({ const Value t91237[] = {Value(((-20.0) + (num(i_44749) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44748) ? c2_44747 : TX(5180))}; invoke(t91236, NM(82), SITE(59183), t91237, uint32_t(6)); }); });
}
// steel 4195
Value w6487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45294 = c[0]; Value py2_45295 = c[1]; Value r_45296 = c[2]; 
if (truthy(get(self, NM(326), SITE(59828)))) {
return TX(5438);
}
Value g_45297 = ({ const Value t92268 = get(self, NM(7), SITE(59829)); ({ const Value t92269[] = {px3_45294, Value((num(py2_45295) - num(r_45296))), px3_45294, add(py2_45295, r_45296)}; invoke(t92268, NM(265), SITE(59830), t92269, uint32_t(4)); }); });
(void)({ const Value t92270 = listed({listed({Value(0.0), TX(5380)}), listed({Value(0.5), TX(219)}), listed({Value(1.0), TX(4108)})}); ({ const Value t92271[] = {Value(function(w6488, "", 1, {g_45297}, 2))}; invoke(t92270, NM(21), SITE(59831), t92271, uint32_t(1)); }); });
return g_45297;
}
// function 5681
Value w6626(const Call& c) { (void)c;   const Value v_46041 = c.fn->held_()[0];  Value f3_46042 = c[0]; 
return (truthy(({ const Value t94534 = v_46041; ({ const Value t94535[] = {f3_46042}; invoke(t94534, NM(204), SITE(61265), t94535, uint32_t(1)); }); })) ? TX(6131) : Value(0.0));
}
// rowOf 5693
Value w6627(const Call& c) { (void)c;     Value n3_46044 = c[0]; Value f3_46045 = c[1]; 
{ double i_46046 = 0.0;
for (; less(Value(i_46046), n3_46044, 0); (i_46046 = (i_46046 + 1.0))) {
(void)({ const Value t94537[] = {Value(i_46046), Value(((i_46046 + 0.5) / num(n3_46044)))}; call(f3_46045, undefined, t94537, uint32_t(2)); });
} }
return undefined;
}
// pos 6260
Value w6700(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46321 = c[0]; Value r_46322 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t95342[] = {Value((num(r_46322) / num(get(S37_46321, NM(288), SITE(61811)))))}; call(G.clamp2_98, undefined, t95342, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// arc 6377
Value w6710(const Call& c) { (void)c;     Value p_46369 = c[0]; Value S37_46370 = c[1]; Value col_46371 = c[2]; 
{ double i_46372 = 0.0;
for (; (i_46372 < 48.0); (i_46372 = (i_46372 + 1.0))) {
{
Value c2_46373 = ({ const Value t95511[] = {Value(({ double t95512 = ((i_46372 + 0.5) / 48.0); (t95512 * num(get(S37_46370, NM(288), SITE(61922)))); }))}; call(col_46371, undefined, t95511, uint32_t(1)); });
if (truthy(c2_46373)) {
(void)({ const Value t95513 = p_46369; ({ const Value t95514[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_46373, add(({ const Value t95515 = p_46369; ({ const Value t95516[] = {S37_46370, Value(({ double t95517 = (i_46372 / 48.0); (t95517 * num(get(S37_46370, NM(288), SITE(61923)))); }))}; invoke(t95515, NM(1385), SITE(61924), t95516, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t95518 = p_46369; ({ const Value t95519[] = {S37_46370, Value(({ double t95520 = ((i_46372 + 1.0) / 48.0); (t95520 * num(get(S37_46370, NM(288), SITE(61925)))); }))}; invoke(t95518, NM(1385), SITE(61926), t95519, uint32_t(2)); }); })) - 0.009))}; invoke(t95513, NM(47), SITE(61927), t95514, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// v 6928
Value w6763(const Call& c) { (void)c;     Value t_46665 = c[0]; Value s2_46666 = c[1]; 
return Value(({ Value t96229 = ({ const Value t96223 = get(t_46665, NM(2378), SITE(62672)); truthy(t96223) ? t96223 : Value(0.0); }); (num(t96229) / num(({ const Value t96228 = ({ const Value t96227 = ({ Value t96225; t96225 = ({ const Value t96226 = get(s2_46666, NM(518), SITE(62673)); if (t96226.none()) goto L96224; get(t96226, NM(288), SITE(62674)); }); L96224: t96225; }); truthy(t96227) ? t96227 : get(s2_46666, NM(518), SITE(62675)); }); truthy(t96228) ? t96228 : Value(60.0); }))); }));
}
// v 6936
Value w6771(const Call& c) { Globals& G = *now_; (void)c;     Value t_46674 = c[0]; 
return Value(({ double t96237 = std::fabs(num(({ const Value t96236 = get(t_46674, NM(1830), SITE(62683)); truthy(t96236) ? t96236 : Value(0.0); }))); (t96237 * num(get(G.U_21, NM(135), SITE(62684)))); }));
}
// function 8227
Value w6927(const Call& c) { (void)c;     Value q2_47356 = c[0]; 
return ({ const Value t97886 = global(NM(2599), SITE(64268)); ({ const Value t97887[] = {q2_47356}; invoke(t97886, NM(2600), SITE(64269), t97887, uint32_t(1)); }); });
}
// function 8239
Value w6929(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows3_47354 = c.fn->held_()[0];  Value e_47358 = c[0]; 
if (((!equal(e_47358, Value(403.0)) && !equal(e_47358, Value(404.0))) && !equal(e_47358, Value(405.0)))) {
(void)({ const Value t97889 = get(self, NM(611), SITE(64273)); ({ Arr* t97890 = array(1); spread(t97890, ({ const Value t97891 = rows3_47354; ({ const Value t97892[] = {Value((-G.MOST_199))}; invoke(t97891, NM(211), SITE(64274), t97892, uint32_t(1)); }); })); const Value t97890r = invoke(t97889, NM(974), SITE(64275), t97890->a, uint32_t(t97890->n)); keep(t97890); t97890r; }); });
}
({ const Value t97893 = self; const Value t97895 = get(t97893, NM(2575), SITE(64276)); const double t97896 = (num(t97895) + 1.0); set(t97893, NM(2575), Value(t97896), SITE(64277)); t97896; });
(void)({ const Value t97898 = ({ Value t97897 = call(G.now_200, undefined, nullptr, uint32_t(0)); add(t97897, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2575), SITE(64278)))))))); }); set(self, NM(856), t97898, SITE(64279)); t97898; });
return undefined;
}
// constructor 9545
Value w7040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99084 = construct(global(NM(396), SITE(65236)), nullptr, uint32_t(0)); set(self, NM(235), t99084, SITE(65237)); t99084; });
(void)({ const double t99085 = 0.0; set(self, NM(2413), Value(t99085), SITE(65238)); t99085; });
(void)({ const double t99086 = 0.0; set(self, NM(115), Value(t99086), SITE(65239)); t99086; });
return self;
}
// lo 11993
Value f7188(double X_48702, Value PY_48663, Value land_48661, Value n3_48649, Value f3_48669, double dx2_48695, double z2_48690) { 
return ({ const Value t100609[] = {({ Value t100613 = get(({ Value t100610 = get(land_48661, NM(611), SITE(66327)); element(t100610, add(n3_48649, Value(1.0))); }), NM(182), SITE(66328)); element(t100613, ({ const Value t100611 = land_48661; ({ const Value t100612[] = {add(n3_48649, Value(1.0)), f3_48669, Value(Jround((X_48702 / dx2_48695)))}; invoke(t100611, NM(1380), SITE(66329), t100612, uint32_t(3)); }); })); }), Value(z2_48690)}; call(PY_48663, undefined, t100609, uint32_t(2)); });
}
// promenade 12795
Value w7249(const Call& c) { Globals& G = *now_; (void)c;     Value K_49019 = c[0]; Value l_49020 = c[1]; Value T4_49021 = c[2]; 
Value P14_49022 = f126(K_49019, made(SHAPE(33), {get(element(l_49020, 0.0), NM(7), SITE(66732)), get(element(l_49020, 0.0), NM(8), SITE(66733)), get(T4_49021, NM(235), SITE(66734)), ({ const Value t101338[] = {K_49019, get(T4_49021, NM(108), SITE(66735))}; call(G.matAt_513, undefined, t101338, uint32_t(2)); }), get(T4_49021, NM(239), SITE(66736)), get(T4_49021, NM(126), SITE(66737))}), undefined); double w_49023 = ({ double t101342 = ({ Value t101341 = get(({ const Value t101339 = l_49020; ({ const Value t101340[] = {Value((-1.0))}; invoke(t101339, NM(53), SITE(66738), t101340, uint32_t(1)); }); }), NM(7), SITE(66739)); (num(t101341) - num(get(element(l_49020, 0.0), NM(7), SITE(66740)))); }); (t101342 / num(get(T4_49021, NM(235), SITE(66741)))); });
(void)({ const Value t101343 = P14_49022; ({ const Value t101344[] = {({ Arr* t101345 = array(3); t101345->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_49023), Value(1.05)})})); t101345->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_49023), Value(0.6)})})); spread(t101345, ({ const Value t101346 = l_49020; ({ const Value t101347[] = {Value(function(w7251, "", 1, {l_49020, T4_49021}, 2))}; invoke(t101346, NM(16), SITE(66742), t101347, uint32_t(1)); }); })); Value{t101345}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t101343, NM(246), SITE(66743), t101344, uint32_t(3)); }); });
for (Walk t101348(l_49020); t101348.next();) { Value p_49027 = t101348.now();
{
if ((Jmod(num(get(p_49027, NM(110), SITE(66744))), 7.0) == 3.0)) {
{
double u_49028 = f7250(p_49027, l_49020, T4_49021);
(void)({ const Value t101349 = P14_49022; ({ const Value t101350[] = {listed({listed({listed({Value(u_49028), Value(0.0)}), listed({Value(u_49028), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101349, NM(246), SITE(66745), t101350, uint32_t(3)); }); });
(void)({ const Value t101351 = P14_49022; ({ const Value t101352[] = {Value((u_49028 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101351, NM(82), SITE(66746), t101352, uint32_t(5)); }); });
(void)({ const Value t101353 = P14_49022; ({ const Value t101354[] = {Value(u_49028), Value(4.8), Value(3.0), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t101353, NM(257), SITE(66747), t101354, uint32_t(6)); }); });
(void)({ const Value t101355 = P14_49022; ({ const Value t101356[] = {Value(u_49028), Value(4.7), Value(3.6), G.WARM4_394, Value(0.2), Value(0.4)}; invoke(t101355, NM(259), SITE(66748), t101356, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t101357 = (Jmod(num(get(p_49027, NM(110), SITE(66749))), 7.0) == 6.0); !t101357 ? Value(t101357) : Value(double(i32(num(get(T4_49021, NM(236), SITE(66750)))) & i32(1.0))); }))) {
(void)({ const Value t101358 = P14_49022; ({ const Value t101359[] = {Value(f7250(p_49027, l_49020, T4_49021)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_49027, NM(182), SITE(66751)))))), TX(82), Value(double(i32(num(({ Value t101360 = get(p_49027, NM(110), SITE(66752)); add(t101360, get(T4_49021, NM(236), SITE(66753))); }))) & i32(7.0)))}; invoke(t101358, NM(261), SITE(66754), t101359, uint32_t(5)); }); });
}
}
}
return undefined;
}
// archbridge 12885
Value w7270(const Call& c) { Globals& G = *now_; (void)c;     Value K_49095 = c[0]; Value i_49096 = c[1]; Value T4_49097 = c[2]; 
Value R3_49098 = ({ const Value t101506[] = {K_49095}; call(G.wet_526, undefined, t101506, uint32_t(1)); });
if ((!truthy(R3_49098) || ({ Value t101509 = ({ const Value t101507 = get(K_49095, NM(78), SITE(66861)); ({ const Value t101508[] = {get(i_49096, NM(77), SITE(66862)), Value(150.0)}; invoke(t101507, NM(53), SITE(66863), t101508, uint32_t(2)); }); }); less(t101509, get(R3_49098, NM(422), SITE(66864)), 1); }))) {
return undefined;
}
const Value t101510 = K_49095; needObject(t101510); Value c2_49099 = get(t101510, NM(128), SITE(66865)); Value L3_49100 = get(t101510, NM(171), SITE(66866)); Value B12_49101 = add(({ const Value t101511[] = {get(K_49095, NM(119), SITE(66867)), get(i_49096, NM(77), SITE(66868))}; call(G.far2_477, undefined, t101511, uint32_t(2)); }), Value(6.0)); double z0_49102 = 80.0; double wide4_49103 = 24.0; Value H6_49104 = add(get(R3_49098, NM(422), SITE(66869)), Value(12.0)); Value mat5_49105 = ({ const Value t101512[] = {K_49095, Value(130.0)}; call(G.matAt_513, undefined, t101512, uint32_t(2)); }); Value steel_49106 = ({ const Value t101513[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_49105, undefined, t101513, uint32_t(1)); }); Value dark5_49107 = ({ const Value t101514[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_49105, undefined, t101514, uint32_t(1)); }); Value stone2_49108 = ({ const Value t101515[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_49105, undefined, t101515, uint32_t(1)); }); Value deckq_49109 = ({ const Value t101516[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_49105, undefined, t101516, uint32_t(1)); }); double x02_49112 = (num(get(i_49096, NM(77), SITE(66870))) - (wide4_49103 / 2.0)); Value x12_49113 = add(get(i_49096, NM(77), SITE(66871)), Value((wide4_49103 / 2.0)));
if ((({ double t101518 = ({ Value t101517 = element(f7271(x12_49113, H6_49104, Value(z0_49102), K_49095), 0.0); Jmax(num(t101517), num(element(f7271(x12_49113, H6_49104, B12_49101, K_49095), 0.0))); }); (t101518 < (num(get(get(K_49095, NM(82), SITE(66872)), NM(7), SITE(66873))) - 60.0)); }) || ({ double t101520 = ({ Value t101519 = element(f7271(Value(x02_49112), H6_49104, Value(z0_49102), K_49095), 0.0); Jmin(num(t101519), num(element(f7271(Value(x02_49112), H6_49104, B12_49101, K_49095), 0.0))); }); less(Value(t101520), add(get(K_49095, NM(300), SITE(66874)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_49114 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_49116 = 14.0;
Value near__49118 = (({ Value t101525 = ({ const Value t101521 = K_49095; ({ const Value t101522[] = {get(i_49096, NM(77), SITE(66875)), Value(130.0)}; invoke(t101521, NM(296), SITE(66876), t101522, uint32_t(2)); }); }); less(t101525, ({ const Value t101523 = K_49095; ({ const Value t101524[] = {get(K_49095, NM(77), SITE(66877)), Value(130.0)}; invoke(t101523, NM(296), SITE(66878), t101524, uint32_t(2)); }); }), 1); }) ? Value(x02_49112) : x12_49113); Value far__49119 = (equal(near__49118, Value(x02_49112)) ? x12_49113 : Value(x02_49112));
for (Walk t101526(listed({element(cut3_49114, 2.0), element(cut3_49114, 1.0)})); t101526.next();) { Value u_49146 = t101526.now();
{
Value z_49147 = f7274(u_49146, z0_49102, B12_49101);
(void)f7272(listed({({ double t101527 = (num(get(R3_49098, NM(422), SITE(66879))) - 1.0); f7271(Value((x02_49112 - 2.0)), Value(t101527), add(z_49147, Value(4.0)), K_49095); }), ({ double t101528 = (num(H6_49104) - 2.0); f7271(Value((x02_49112 - 2.0)), Value(t101528), add(z_49147, Value(4.0)), K_49095); }), ({ Value t101529 = add(x12_49113, Value(2.0)); double t101530 = (num(H6_49104) - 2.0); f7271(t101529, Value(t101530), add(z_49147, Value(4.0)), K_49095); }), ({ Value t101531 = add(x12_49113, Value(2.0)); double t101532 = (num(get(R3_49098, NM(422), SITE(66880))) - 1.0); f7271(t101531, Value(t101532), add(z_49147, Value(4.0)), K_49095); })}), stone2_49108, undefined, c2_49099, K_49095);
(void)({ Value t101538 = listed({({ double t101533 = (num(get(R3_49098, NM(422), SITE(66881))) - 1.0); f7271(near__49118, Value(t101533), Value((num(z_49147) - 4.0)), K_49095); }), ({ double t101534 = (num(H6_49104) - 2.0); f7271(near__49118, Value(t101534), Value((num(z_49147) - 4.0)), K_49095); }), ({ double t101535 = (num(H6_49104) - 2.0); f7271(near__49118, Value(t101535), add(z_49147, Value(4.0)), K_49095); }), ({ double t101536 = (num(get(R3_49098, NM(422), SITE(66882))) - 1.0); f7271(near__49118, Value(t101536), add(z_49147, Value(4.0)), K_49095); })}); f7272(t101538, ({ const Value t101537[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_49105, undefined, t101537, uint32_t(1)); }), undefined, c2_49099, K_49095); });
(void)f7272(listed({({ double t101539 = (num(get(R3_49098, NM(422), SITE(66883))) - 1.0); f7271(Value((x02_49112 - 2.0)), Value(t101539), Value((num(z_49147) - 4.0)), K_49095); }), ({ double t101540 = (num(H6_49104) - 2.0); f7271(Value((x02_49112 - 2.0)), Value(t101540), Value((num(z_49147) - 4.0)), K_49095); }), ({ Value t101541 = add(x12_49113, Value(2.0)); double t101542 = (num(H6_49104) - 2.0); f7271(t101541, Value(t101542), Value((num(z_49147) - 4.0)), K_49095); }), ({ Value t101543 = add(x12_49113, Value(2.0)); double t101544 = (num(get(R3_49098, NM(422), SITE(66884))) - 1.0); f7271(t101543, Value(t101544), Value((num(z_49147) - 4.0)), K_49095); })}), stone2_49108, undefined, c2_49099, K_49095);
}
}
(void)f7275(far__49119, dark5_49107, 1.0, cut3_49114, N8_49116, H6_49104, c2_49099, z0_49102, B12_49101, K_49095);
(void)({ Value t101547 = listed({f7271(Value(x02_49112), Value((num(H6_49104) - 2.0)), Value(z0_49102), K_49095), f7271(Value(x02_49112), Value((num(H6_49104) - 2.0)), B12_49101, K_49095), f7271(x12_49113, Value((num(H6_49104) - 2.0)), B12_49101, K_49095), f7271(x12_49113, Value((num(H6_49104) - 2.0)), Value(z0_49102), K_49095)}); f7272(t101547, ({ const Value t101545 = K_49095; ({ const Value t101546[] = {G.BLACK2_395, Value(0.35)}; invoke(t101545, NM(233), SITE(66885), t101546, uint32_t(2)); }); }), Value(false), c2_49099, K_49095); });
(void)f7272(listed({f7271(near__49118, Value((num(H6_49104) - 2.2)), Value(z0_49102), K_49095), f7271(near__49118, Value((num(H6_49104) - 2.2)), B12_49101, K_49095), f7271(near__49118, H6_49104, B12_49101, K_49095), f7271(near__49118, H6_49104, Value(z0_49102), K_49095)}), deckq_49109, undefined, c2_49099, K_49095);
{
double len2_49148 = 70.0; double way3_49149 = ((num(B12_49101) - z0_49102) + (len2_49148 * 2.0)); double t_49150 = Jmod(num(({ double t101548 = (num(get(K_49095, NM(123), SITE(66886))) * 9.0); add(Value(t101548), get(i_49096, NM(106), SITE(66887))); })), (way3_49149 * 2.0)); double dir_49151 = ((t_49150 < way3_49149) ? 1.0 : (-1.0)); double a2_49152 = ((dir_49151 > 0.0) ? ((z0_49102 - len2_49148) + t_49150) : (num(add(B12_49101, Value(len2_49148))) - (t_49150 - way3_49149))); Value za_49153 = ({ const Value t101549[] = {Value(a2_49152), Value(z0_49102), B12_49101}; call(G.clamp4_222, undefined, t101549, uint32_t(3)); }); Value zb_49154 = ({ const Value t101550[] = {Value((a2_49152 + len2_49148)), Value(z0_49102), B12_49101}; call(G.clamp4_222, undefined, t101550, uint32_t(3)); }); Value X_49155 = get(i_49096, NM(77), SITE(66888));
if (((num(zb_49154) - num(za_49153)) > 2.0)) {
{
(void)({ Value t101552 = listed({f7271(X_49155, H6_49104, za_49153, K_49095), f7271(X_49155, add(H6_49104, Value(3.7)), za_49153, K_49095), f7271(X_49155, add(H6_49104, Value(3.7)), zb_49154, K_49095), f7271(X_49155, H6_49104, zb_49154, K_49095)}); f7272(t101552, ({ const Value t101551[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_49105, undefined, t101551, uint32_t(1)); }), undefined, c2_49099, K_49095); });
Value w_49156 = Value(array());
{ Value z_49157 = add(za_49153, Value(3.0));
for (; ({ Value t101554 = z_49157; less(t101554, Value((num(zb_49154) - 3.0)), 0); }); (void)(z_49157 = add(z_49157, Value(6.0)))) {
(void)({ const Value t101555 = w_49156; ({ const Value t101556[] = {listed({({ Value t101557 = add(H6_49104, Value(1.7)); f7271(X_49155, t101557, z_49157, K_49095); }), ({ Value t101558 = add(H6_49104, Value(2.9)); f7271(X_49155, t101558, z_49157, K_49095); }), ({ Value t101559 = add(H6_49104, Value(2.9)); f7271(X_49155, t101559, add(z_49157, Value(4.0)), K_49095); }), ({ Value t101560 = add(H6_49104, Value(1.7)); f7271(X_49155, t101560, add(z_49157, Value(4.0)), K_49095); })})}; invoke(t101555, NM(2), SITE(66889), t101556, uint32_t(1)); }); });
} }
for (Walk t101561(w_49156); t101561.next();) { Value q2_49158 = t101561.now();
(void)f7272(q2_49158, ({ const Value t101562 = K_49095; ({ const Value t101563[] = {({ const Value t101564 = K_49095; ({ const Value t101565[] = {({ const Value t101566 = L3_49100; ({ const Value t101567[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t101566, NM(267), SITE(66890), t101567, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101568 = L3_49100; ({ const Value t101569[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101568, NM(101), SITE(66891), t101569, uint32_t(4)); }); }))))}; invoke(t101564, NM(234), SITE(66892), t101565, uint32_t(3)); }); })}; invoke(t101562, NM(233), SITE(66893), t101563, uint32_t(1)); }); }), Value(false), c2_49099, K_49095);
}
}
}
}
(void)f7275(near__49118, steel_49106, 1.4, cut3_49114, N8_49116, H6_49104, c2_49099, z0_49102, B12_49101, K_49095);
if (less(get(L3_49100, NM(203), SITE(66894)), Value(0.02), 1)) {
{ double e_49159 = 0.0;
for (; (e_49159 <= 24.0); (e_49159 = (e_49159 + 1.0))) {
{
Value z_49160 = f7274(Value((e_49159 / 24.0)), z0_49102, B12_49101); const Value t101571 = listOf(f7271(near__49118, add(H6_49104, Value(1.4)), z_49160, K_49095)); Value x_49161 = element(t101571, 0.0); Value y_49162 = element(t101571, 1.0); Value r_49163 = ({ const Value t101572[] = {Value(((70.0 / num(z_49160)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_222, undefined, t101572, uint32_t(3)); });
(void)({ const Value t101577 = ({ const Value t101573 = K_49095; ({ const Value t101574[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t101575 = L3_49100; ({ const Value t101576[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101575, NM(101), SITE(66895), t101576, uint32_t(4)); }); }))))}; invoke(t101573, NM(233), SITE(66896), t101574, uint32_t(2)); }); }); set(c2_49099, NM(25), t101577, SITE(66897)); t101577; });
(void)({ const Value t101578 = c2_49099; ({ const Value t101579[] = {Value((num(x_49161) - (num(r_49163) / 2.0))), Value((num(y_49162) - (num(r_49163) / 2.0))), r_49163, r_49163}; invoke(t101578, NM(44), SITE(66898), t101579, uint32_t(4)); }); });
}
} }
}
double zr_49120 = (z0_49102 - 3.0);
(void)({ Value t101581 = listed({f7271(Value(x02_49112), H6_49104, Value(zr_49120), K_49095), f7271(Value((x02_49112 - 96.0)), add(get(R3_49098, NM(422), SITE(66899)), Value(4.0)), Value(zr_49120), K_49095), f7271(Value((x02_49112 - 96.0)), Value((num(get(R3_49098, NM(422), SITE(66900))) - 1.0)), Value(zr_49120), K_49095), f7271(Value(x02_49112), Value((num(get(R3_49098, NM(422), SITE(66901))) - 1.0)), Value(zr_49120), K_49095)}); f7272(t101581, ({ const Value t101580[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_49105, undefined, t101580, uint32_t(1)); }), undefined, c2_49099, K_49095); });
for (Walk t101582(listed({x12_49113, Value(x02_49112)})); t101582.next();) { Value X_49164 = t101582.now();
{
Value P14_49165 = f126(K_49095, made(SHAPE(33), {({ const Value t101583 = K_49095; ({ const Value t101584[] = {X_49164, Value((z0_49102 - 2.0))}; invoke(t101583, NM(296), SITE(66902), t101584, uint32_t(2)); }); }), ({ const Value t101585 = K_49095; ({ const Value t101586[] = {H6_49104, Value((z0_49102 - 2.0))}; invoke(t101585, NM(297), SITE(66903), t101586, uint32_t(2)); }); }), Value(({ Value t101587 = get(K_49095, NM(181), SITE(66904)); (num(t101587) / num(add(Value((z0_49102 - 2.0)), get(K_49095, NM(285), SITE(66905))))); })), mat5_49105, ({ const Value t101588 = K_49095; ({ const Value t101589[] = {get(K_49095, NM(48), SITE(66906)), Value(0.6)}; invoke(t101588, NM(233), SITE(66907), t101589, uint32_t(2)); }); }), get(T4_49097, NM(126), SITE(66908))}), undefined);
(void)({ const Value t101590 = P14_49165; ({ const Value t101591[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t101590, NM(82), SITE(66909), t101591, uint32_t(5)); }); });
(void)({ const Value t101592 = P14_49165; ({ const Value t101593[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t101594 = P14_49165; ({ const Value t101595[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t101594, NM(249), SITE(66910), t101595, uint32_t(1)); }); })}; invoke(t101592, NM(245), SITE(66911), t101593, uint32_t(2)); }); });
(void)({ const Value t101596 = P14_49165; ({ const Value t101597[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_49096, NM(106), SITE(66912)))) & i32(511.0))), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101596, NM(254), SITE(66913), t101597, uint32_t(10)); }); });
}
}
{
Value l_49166 = Value(array());
{ double e_49167 = 0.0;
for (; (e_49167 < 7.0); (e_49167 = (e_49167 + 1.0))) {
{
double a2_49168 = ((x02_49112 - 12.0) - (e_49167 * 11.0)); double h4_49169 = (num(({ const Value t101599[] = {H6_49104, add(get(R3_49098, NM(422), SITE(66914)), Value(4.0)), Value((((e_49167 * 11.0) + 9.0) / 93.0))}; call(G.mix3_223, undefined, t101599, uint32_t(3)); })) - 2.4); Value f0_49170 = ({ const Value t101600 = get(K_49095, NM(78), SITE(66915)); ({ const Value t101601[] = {Value(a2_49168), Value(zr_49120)}; invoke(t101600, NM(53), SITE(66916), t101601, uint32_t(2)); }); });
if (((h4_49169 - num(f0_49170)) > 2.6)) {
(void)({ const Value t101602 = l_49166; ({ const Value t101603[] = {listed({Value(a2_49168), f0_49170, Value(h4_49169)})}; invoke(t101602, NM(2), SITE(66917), t101603, uint32_t(1)); }); });
}
}
} }
for (Walk t101604(l_49166); t101604.next();) { const Value t101605 = listOf(t101604.now()); Value a2_49171 = element(t101605, 0.0); Value f0_49172 = element(t101605, 1.0); Value h4_49173 = element(t101605, 2.0);
{
(void)({ const Value t101606 = c2_49099; invoke(t101606, NM(159), SITE(66918), nullptr, uint32_t(0)); });
(void)({ const Value t101607 = c2_49099; ({ Arr* t101608 = array(1); spread(t101608, f7271(Value((num(a2_49171) - 3.4)), f0_49172, Value(zr_49120), K_49095)); const Value t101608r = invoke(t101607, NM(166), SITE(66919), t101608->a, uint32_t(t101608->n)); keep(t101608); t101608r; }); });
(void)({ const Value t101609 = c2_49099; ({ Arr* t101610 = array(1); spread(t101610, ({ double t101611 = (num(a2_49171) - 3.4); f7271(Value(t101611), Value((num(add(f0_49172, h4_49173)) / 2.0)), Value(zr_49120), K_49095); })); const Value t101610r = invoke(t101609, NM(165), SITE(66920), t101610->a, uint32_t(t101610->n)); keep(t101610); t101610r; }); });
(void)({ const Value t101612 = c2_49099; ({ Arr* t101613 = array(2); spread(t101613, f7271(Value((num(a2_49171) - 3.0)), h4_49173, Value(zr_49120), K_49095)); spread(t101613, f7271(a2_49171, h4_49173, Value(zr_49120), K_49095)); const Value t101613r = invoke(t101612, NM(212), SITE(66921), t101613->a, uint32_t(t101613->n)); keep(t101613); t101613r; }); });
(void)({ const Value t101614 = c2_49099; ({ Arr* t101615 = array(2); spread(t101615, f7271(add(a2_49171, Value(3.0)), h4_49173, Value(zr_49120), K_49095)); spread(t101615, ({ Value t101616 = add(a2_49171, Value(3.4)); f7271(t101616, Value((num(add(f0_49172, h4_49173)) / 2.0)), Value(zr_49120), K_49095); })); const Value t101615r = invoke(t101614, NM(212), SITE(66922), t101615->a, uint32_t(t101615->n)); keep(t101615); t101615r; }); });
(void)({ const Value t101617 = c2_49099; ({ Arr* t101618 = array(1); spread(t101618, f7271(add(a2_49171, Value(3.4)), f0_49172, Value(zr_49120), K_49095)); const Value t101618r = invoke(t101617, NM(165), SITE(66923), t101618->a, uint32_t(t101618->n)); keep(t101618); t101618r; }); });
(void)({ const Value t101619 = c2_49099; invoke(t101619, NM(164), SITE(66924), nullptr, uint32_t(0)); });
(void)({ const Value t101621 = ({ const Value t101620[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_49105, undefined, t101620, uint32_t(1)); }); set(c2_49099, NM(25), t101621, SITE(66925)); t101621; });
(void)({ const Value t101622 = c2_49099; invoke(t101622, NM(161), SITE(66926), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 13003
Value w7277(const Call& c) { Globals& G = *now_; (void)c;     Value K_49192 = c[0]; Value i_49193 = c[1]; Value T4_49194 = c[2]; 
Value P14_49195 = f126(K_49192, T4_49194, undefined); const Value t101731 = K_49192; needObject(t101731); Value c2_49196 = get(t101731, NM(128), SITE(66996)); Value L3_49197 = get(t101731, NM(171), SITE(66997)); double W8_49198 = 8.4; double D9_49199 = 13.0;
(void)({ const Value t101732 = P14_49195; ({ const Value t101733[] = {listed({listed({Value((-W8_49198)), Value(0.0)}), f7279(Value((-W8_49198)), 0.0, Value(f7278(Value(D9_49199)))), f7279(Value(W8_49198), 0.0, Value(f7278(Value(D9_49199)))), listed({Value(W8_49198), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t101732, NM(245), SITE(66998), t101733, uint32_t(2)); }); });
{
double u_49208 = f7278(Value(D9_49199)); const Value t101734 = listOf(f7279(Value((-W8_49198)), 0.0, Value(u_49208))); Value a2_49209 = element(t101734, 0.0); Value b_49210 = element(t101734, 1.0); const Value t101735 = listOf(f7279(Value(W8_49198), 0.0, Value(u_49208))); Value d_49211 = element(t101735, 0.0);
(void)({ const Value t101736 = P14_49195; ({ const Value t101737[] = {listed({listed({a2_49209, b_49210}), listed({a2_49209, add(b_49210, Value(4.0))}), listed({d_49211, add(b_49210, Value(4.0))}), listed({d_49211, b_49210})}), ({ const Value t101738 = K_49192; ({ const Value t101739[] = {get(get(K_49192, NM(171), SITE(66999)), NM(274), SITE(67000))}; invoke(t101738, NM(233), SITE(67001), t101739, uint32_t(1)); }); })}; invoke(t101736, NM(245), SITE(67002), t101737, uint32_t(2)); }); });
(void)({ const Value t101740 = P14_49195; ({ const Value t101741[] = {listed({listed({Value((-0.7)), b_49210}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_49210})}), ({ const Value t101742[] = {Value(0.86)}; call(G.stone_520, undefined, t101742, uint32_t(1)); })}; invoke(t101740, NM(245), SITE(67003), t101741, uint32_t(2)); }); });
(void)({ const Value t101743 = P14_49195; ({ const Value t101744[] = {Value((-0.35)), b_49210, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t101743, NM(82), SITE(67004), t101744, uint32_t(6)); }); });
for (Walk t101745(listed({Value((-1.35)), Value(0.55)})); t101745.next();) { Value q2_49212 = t101745.now();
{
(void)({ const Value t101746 = P14_49195; ({ const Value t101747[] = {q2_49212, b_49210, Value(0.9), Value((6.2 - num(b_49210))), ({ const Value t101748[] = {Value(0.94)}; call(G.stone_520, undefined, t101748, uint32_t(1)); })}; invoke(t101746, NM(82), SITE(67005), t101747, uint32_t(5)); }); });
(void)({ const Value t101749 = P14_49195; ({ const Value t101750[] = {add(q2_49212, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t101749, NM(82), SITE(67006), t101750, uint32_t(6)); }); });
(void)({ const Value t101751 = P14_49195; ({ const Value t101752[] = {listed({listed({q2_49212, Value(6.2)}), listed({add(q2_49212, Value(0.45)), Value(9.4)}), listed({add(q2_49212, Value(0.9)), Value(6.2)})}), ({ const Value t101753[] = {Value(0.8)}; call(G.stone_520, undefined, t101753, uint32_t(1)); })}; invoke(t101751, NM(245), SITE(67007), t101752, uint32_t(2)); }); });
}
}
}
{ double e_49213 = (D9_49199 - 1.0);
for (; (e_49213 >= 0.0); (e_49213 = (e_49213 - 1.0))) {
for (Walk t101755(listed({Value((-1.0)), Value(1.0)})); t101755.next();) { Value d_49214 = t101755.now();
{
double u0_49215 = f7278(Value(e_49213)); double u1_49216 = f7278(Value((e_49213 + 1.0))); double h4_49217 = (12.0 + (5.0 * num(({ const Value t101756[] = {get(i_49193, NM(106), SITE(67008)), Value(e_49213), add(d_49214, Value(2.0))}; call(G.hash_226, undefined, t101756, uint32_t(3)); })))); Value q2_49218 = ({ Value t101758 = G.TINTS_521; element(t101758, double(i32((num(({ const Value t101757[] = {get(i_49193, NM(106), SITE(67009)), Value(e_49213), add(d_49214, Value(5.0))}; call(G.hash_226, undefined, t101757, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_49219 = f7279(Value((num(d_49214) * W8_49198)), 0.0, Value(u0_49215)); Value B12_49220 = f7279(Value((num(d_49214) * W8_49198)), h4_49217, Value(u0_49215)); Value C5_49221 = f7279(Value((num(d_49214) * W8_49198)), h4_49217, Value(u1_49216)); Value E2_49222 = f7279(Value((num(d_49214) * W8_49198)), 0.0, Value(u1_49216));
(void)({ const Value t101759 = P14_49195; ({ const Value t101760[] = {listed({A3_49219, B12_49220, C5_49221, E2_49222}), q2_49218}; invoke(t101759, NM(245), SITE(67010), t101760, uint32_t(2)); }); });
(void)({ const Value t101761 = P14_49195; ({ const Value t101762[] = {listed({A3_49219, B12_49220, C5_49221, E2_49222}), Value((less(d_49214, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t101761, NM(250), SITE(67011), t101762, uint32_t(2)); }); });
Value s2_49223 = listed({({ double t101764 = (num(d_49214) * W8_49198); f7279(Value(t101764), 0.3, ({ const Value t101763[] = {Value(u0_49215), Value(u1_49216), Value(0.1)}; call(G.mix3_223, undefined, t101763, uint32_t(3)); })); }), ({ double t101766 = (num(d_49214) * W8_49198); f7279(Value(t101766), 3.2, ({ const Value t101765[] = {Value(u0_49215), Value(u1_49216), Value(0.1)}; call(G.mix3_223, undefined, t101765, uint32_t(3)); })); }), ({ double t101768 = (num(d_49214) * W8_49198); f7279(Value(t101768), 3.2, ({ const Value t101767[] = {Value(u0_49215), Value(u1_49216), Value(0.9)}; call(G.mix3_223, undefined, t101767, uint32_t(3)); })); }), ({ double t101770 = (num(d_49214) * W8_49198); f7279(Value(t101770), 0.3, ({ const Value t101769[] = {Value(u0_49215), Value(u1_49216), Value(0.9)}; call(G.mix3_223, undefined, t101769, uint32_t(3)); })); })});
(void)({ const Value t101771 = P14_49195; ({ const Value t101772[] = {s2_49223, ({ const Value t101773 = K_49192; ({ const Value t101774[] = {({ const Value t101775 = K_49192; ({ const Value t101776[] = {({ const Value t101777 = L3_49197; ({ const Value t101778[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101777, NM(267), SITE(67012), t101778, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t101781 = (0.85 * num(({ const Value t101779 = L3_49197; ({ const Value t101780[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101779, NM(101), SITE(67013), t101780, uint32_t(4)); }); }))); (t101781 * ((less(get(K_49192, NM(102), SITE(67014)), Value(21.5), 1) || less(get(K_49192, NM(102), SITE(67015)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t101775, NM(234), SITE(67016), t101776, uint32_t(3)); }); })}; invoke(t101773, NM(233), SITE(67017), t101774, uint32_t(1)); }); }), Value((e_49213 < 4.0))}; invoke(t101771, NM(245), SITE(67018), t101772, uint32_t(3)); }); });
(void)({ const Value t101782 = P14_49195; ({ const Value t101783[] = {listed({({ double t101785 = (num(d_49214) * W8_49198); f7279(Value(t101785), 3.3, ({ const Value t101784[] = {Value(u0_49215), Value(u1_49216), Value(0.06)}; call(G.mix3_223, undefined, t101784, uint32_t(3)); })); }), ({ double t101787 = (num(d_49214) * W8_49198); f7279(Value(t101787), 4.0, ({ const Value t101786[] = {Value(u0_49215), Value(u1_49216), Value(0.06)}; call(G.mix3_223, undefined, t101786, uint32_t(3)); })); }), ({ double t101789 = (num(d_49214) * W8_49198); f7279(Value(t101789), 4.0, ({ const Value t101788[] = {Value(u0_49215), Value(u1_49216), Value(0.94)}; call(G.mix3_223, undefined, t101788, uint32_t(3)); })); }), ({ double t101791 = (num(d_49214) * W8_49198); f7279(Value(t101791), 3.3, ({ const Value t101790[] = {Value(u0_49215), Value(u1_49216), Value(0.94)}; call(G.mix3_223, undefined, t101790, uint32_t(3)); })); })}), ({ Value t101792 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t101792, Jmod(num(add(add(Value((e_49213 * 2.0)), d_49214), Value(7.0))), 5.0)); }), Value(false)}; invoke(t101782, NM(245), SITE(67019), t101783, uint32_t(3)); }); });
if ((e_49213 < 6.0)) {
{ double f3_49224 = 0.0;
for (; (f3_49224 < 3.0); (f3_49224 = (f3_49224 + 1.0))) {
{ double k_49225 = 0.0;
for (; (k_49225 < 2.0); (k_49225 = (k_49225 + 1.0))) {
{
Value g_49226 = ({ const Value t101795[] = {Value(u0_49215), Value(u1_49216), Value((0.2 + (k_49225 * 0.42)))}; call(G.mix3_223, undefined, t101795, uint32_t(3)); }); Value g2_49227 = ({ const Value t101796[] = {Value(u0_49215), Value(u1_49216), Value((0.4 + (k_49225 * 0.42)))}; call(G.mix3_223, undefined, t101796, uint32_t(3)); }); double y_49228 = (5.0 + (f3_49224 * 3.0));
if (((y_49228 + 1.8) > h4_49217)) {
continue;
}
(void)({ const Value t101797 = P14_49195; ({ const Value t101798[] = {listed({f7279(Value((num(d_49214) * W8_49198)), y_49228, g_49226), f7279(Value((num(d_49214) * W8_49198)), (y_49228 + 1.7), g_49226), f7279(Value((num(d_49214) * W8_49198)), (y_49228 + 1.7), g2_49227), f7279(Value((num(d_49214) * W8_49198)), y_49228, g2_49227)}), ({ const Value t101799 = K_49192; ({ const Value t101800[] = {({ const Value t101801 = K_49192; ({ const Value t101802[] = {({ const Value t101803 = L3_49197; ({ const Value t101804[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t101803, NM(267), SITE(67020), t101804, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t101805 = L3_49197; ({ const Value t101806[] = {({ const Value t101807[] = {get(i_49193, NM(106), SITE(67021)), Value(e_49213), Value(f3_49224)}; call(G.hash_226, undefined, t101807, uint32_t(3)); }), ({ const Value t101808[] = {get(i_49193, NM(106), SITE(67022)), Value(e_49213), Value((f3_49224 + 4.0))}; call(G.hash_226, undefined, t101808, uint32_t(3)); })}; invoke(t101805, NM(269), SITE(67023), t101806, uint32_t(2)); }); }))))}; invoke(t101801, NM(234), SITE(67024), t101802, uint32_t(3)); }); })}; invoke(t101799, NM(233), SITE(67025), t101800, uint32_t(1)); }); }), Value(false)}; invoke(t101797, NM(245), SITE(67026), t101798, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_49202 = ({ const Value t101809[] = {K_49192}; call(G.doyOf_402, undefined, t101809, uint32_t(1)); }); bool xmas_49203 = (less(doy_49202, Value(328.0), 1) || less(doy_49202, Value(6.0), 0));
for (Walk t101810(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t101810.next();) { Value e_49229 = t101810.now();
{
double u_49230 = f7278(e_49229); Value l_49231 = Value(array());
{ double k_49232 = 0.0;
for (; (k_49232 <= 12.0); (k_49232 = (k_49232 + 1.0))) {
(void)({ const Value t101812 = l_49231; ({ const Value t101813[] = {({ double t101814 = ((-W8_49198) + (((2.0 * W8_49198) * k_49232) / 12.0)); f7279(Value(t101814), (8.6 - (1.4 * std::sin(((k_49232 / 12.0) * M_PI)))), Value(u_49230)); })}; invoke(t101812, NM(2), SITE(67027), t101813, uint32_t(1)); }); });
} }
(void)({ const Value t101815 = P14_49195; ({ const Value t101816[] = {listed({l_49231}), get(P14_49195, NM(239), SITE(67028)), Value(0.8)}; invoke(t101815, NM(246), SITE(67029), t101816, uint32_t(3)); }); });
if (xmas_49203) {
{ double k_49233 = 1.0;
for (; (k_49233 < 12.0); (k_49233 = (k_49233 + 1.0))) {
{
(void)({ const Value t101818 = P14_49195; ({ Arr* t101819 = array(4); spread(t101819, element(l_49231, k_49233)); t101819->push(Value(Jmax(1.2, ((0.3 * num(get(P14_49195, NM(235), SITE(67030)))) * (1.0 - u_49230))))); t101819->push(({ Value t101820 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t101820, Jmod(k_49233, 3.0)); })); t101819->push(Value(0.95)); const Value t101819r = invoke(t101818, NM(257), SITE(67031), t101819->a, uint32_t(t101819->n)); keep(t101819); t101819r; }); });
}
} }
}
}
}
if (less(get(get(K_49192, NM(171), SITE(67032)), NM(352), SITE(67033)), Value((-12.0)), 1)) {
{ double e_49234 = 0.0;
for (; (e_49234 < 16.0); (e_49234 = (e_49234 + 1.0))) {
{
double u_49235 = f7278(Value(((6.4 * (1.0 - (e_49234 / 16.0))) + 0.1))); Value v_49236 = ({ const Value t101822[] = {K_49192, Value(0.8), Value(0.3), ({ const Value t101823[] = {Value(e_49234), Value(4.0)}; call(G.hash_226, undefined, t101823, uint32_t(2)); })}; call(G.toFro_401, undefined, t101822, uint32_t(4)); }); const Value t101826 = listOf(f7279(({ double t101825 = (((num(({ const Value t101824[] = {Value(e_49234), get(i_49193, NM(106), SITE(67034))}; call(G.hash_226, undefined, t101824, uint32_t(2)); })) - 0.5) * W8_49198) * 1.7); add(Value(t101825), get(v_49236, NM(7), SITE(67035))); }), 0.0, Value(u_49235))); Value x_49237 = element(t101826, 0.0); Value y_49238 = element(t101826, 1.0); double k_49239 = (1.0 - u_49235); const Value t101829 = listOf(listed({({ const Value t101827 = P14_49195; ({ const Value t101828[] = {x_49237}; invoke(t101827, NM(83), SITE(67036), t101828, uint32_t(1)); }); })})); Value X_49240 = element(t101829, 0.0); double h4_49241 = ((1.72 * k_49239) * num(get(P14_49195, NM(235), SITE(67037))));
for (Walk t101830(listed({Value((-1.0)), Value(1.0)})); t101830.next();) { Value q2_49242 = t101830.now();
{
(void)({ const Value t101831 = c2_49196; invoke(t101831, NM(159), SITE(67038), nullptr, uint32_t(0)); });
(void)({ const Value t101832 = c2_49196; ({ const Value t101833[] = {add(X_49240, Value(((num(q2_49242) * h4_49241) * 0.02))), Value((num(({ const Value t101834 = P14_49195; ({ const Value t101835[] = {y_49238}; invoke(t101834, NM(241), SITE(67039), t101835, uint32_t(1)); }); })) - (h4_49241 * 0.5)))}; invoke(t101832, NM(166), SITE(67040), t101833, uint32_t(2)); }); });
(void)({ const Value t101836 = c2_49196; ({ const Value t101837[] = {add(X_49240, Value(({ double t101839 = (num(q2_49242) * h4_49241); (t101839 * (0.05 + (0.05 * std::fabs(std::sin(({ double t101838 = (num(get(K_49192, NM(123), SITE(67041))) * 2.6); (t101838 + e_49234); })))))); }))), ({ const Value t101840 = P14_49195; ({ const Value t101841[] = {y_49238}; invoke(t101840, NM(241), SITE(67042), t101841, uint32_t(1)); }); })}; invoke(t101836, NM(165), SITE(67043), t101837, uint32_t(2)); }); });
(void)({ const Value t101844 = ({ const Value t101842 = P14_49195; ({ const Value t101843[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t101842, NM(173), SITE(67044), t101843, uint32_t(1)); }); }); set(c2_49196, NM(158), t101844, SITE(67045)); t101844; });
(void)({ const double t101845 = Jmax(0.8, (h4_49241 * 0.085)); set(c2_49196, NM(162), Value(t101845), SITE(67046)); t101845; });
(void)({ const Value t101846 = c2_49196; invoke(t101846, NM(163), SITE(67047), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101847 = c2_49196; invoke(t101847, NM(159), SITE(67048), nullptr, uint32_t(0)); });
(void)({ const Value t101848 = c2_49196; ({ const Value t101849[] = {X_49240, Value((num(({ const Value t101850 = P14_49195; ({ const Value t101851[] = {y_49238}; invoke(t101850, NM(241), SITE(67049), t101851, uint32_t(1)); }); })) - (h4_49241 * 0.65))), Value((h4_49241 * 0.12)), Value((h4_49241 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t101848, NM(160), SITE(67050), t101849, uint32_t(7)); }); });
(void)({ const Value t101855 = ({ const Value t101852 = P14_49195; ({ const Value t101853[] = {({ Value t101854 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t101854, Jmod(e_49234, 5.0)); })}; invoke(t101852, NM(173), SITE(67051), t101853, uint32_t(1)); }); }); set(c2_49196, NM(25), t101855, SITE(67052)); t101855; });
(void)({ const Value t101856 = c2_49196; invoke(t101856, NM(161), SITE(67053), nullptr, uint32_t(0)); });
(void)({ const Value t101857 = c2_49196; invoke(t101857, NM(159), SITE(67054), nullptr, uint32_t(0)); });
(void)({ const Value t101858 = c2_49196; ({ const Value t101859[] = {X_49240, Value((num(({ const Value t101860 = P14_49195; ({ const Value t101861[] = {y_49238}; invoke(t101860, NM(241), SITE(67055), t101861, uint32_t(1)); }); })) - (h4_49241 * 0.92))), Value((h4_49241 * 0.085)), Value(0.0), Value(G.TAU7_392)}; invoke(t101858, NM(175), SITE(67056), t101859, uint32_t(5)); }); });
(void)({ const Value t101864 = ({ const Value t101862 = P14_49195; ({ const Value t101863[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t101862, NM(173), SITE(67057), t101863, uint32_t(1)); }); }); set(c2_49196, NM(25), t101864, SITE(67058)); t101864; });
(void)({ const Value t101865 = c2_49196; invoke(t101865, NM(161), SITE(67059), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t101866[] = {K_49192, i_49193, Value((num(get(i_49193, NM(108), SITE(67060))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(104), {TX(623)})}), listed({Value((-1.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49192, NM(123), SITE(67061))) * 5.0))})}), listed({Value(3.4), made(SHAPE(551), {TX(59)})}), listed({Value(6.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people_527, undefined, t101866, uint32_t(4)); });
(void)({ const Value t101867 = P14_49195; ({ const Value t101868[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t101867, NM(259), SITE(67062), t101868, uint32_t(5)); }); });
for (Walk t101869(listed({Value((-1.0)), Value(1.0)})); t101869.next();) { Value d_49243 = t101869.now();
{
double a2_49244 = (less(d_49243, Value(0.0), 0) ? ((-W8_49198) - 15.0) : W8_49198);
(void)({ double t101870 = (16.5 + (2.0 * num(d_49243))); double t101871 = double(i32(num(add(get(i_49193, NM(106), SITE(67063)), d_49243))) & i32(1023.0)); f226(P14_49195, a2_49244, 15.0, t101870, t101871, get(P14_49195, NM(235), SITE(67064)), Value(true)); });
(void)({ const Value t101872 = P14_49195; ({ const Value t101873[] = {Value((a2_49244 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t101874 = K_49192; ({ const Value t101875[] = {({ const Value t101876 = K_49192; ({ const Value t101877[] = {({ const Value t101878 = L3_49197; ({ const Value t101879[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101878, NM(267), SITE(67065), t101879, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t101880 = L3_49197; ({ const Value t101881[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101880, NM(101), SITE(67066), t101881, uint32_t(4)); }); }))))}; invoke(t101876, NM(234), SITE(67067), t101877, uint32_t(3)); }); })}; invoke(t101874, NM(233), SITE(67068), t101875, uint32_t(1)); }); })}; invoke(t101872, NM(82), SITE(67069), t101873, uint32_t(5)); }); });
(void)({ const Value t101882 = P14_49195; ({ const Value t101883[] = {Value(a2_49244), Value(3.1), Value(15.0), Value(1.3), (less(d_49243, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t101882, NM(82), SITE(67070), t101883, uint32_t(5)); }); });
(void)({ const Value t101884 = P14_49195; ({ const Value t101885[] = {(less(d_49243, Value(0.0), 0) ? TX(6480) : TX(6481)), Value((a2_49244 + 7.5)), Value(3.34), Value(1.12)}; invoke(t101884, NM(37), SITE(67071), t101885, uint32_t(4)); }); });
}
}
return undefined;
}
// postbox 14722
Value w7384(const Call& c) { (void)c;     Value K_49949 = c[0]; Value q2_49950 = c[1]; Value T4_49951 = c[2]; 
const Value t104048 = K_49949; needObject(t104048); Value c2_49952 = get(t104048, NM(128), SITE(68678)); const Value t104049 = T4_49951; needObject(t104049); Value x_49953 = get(t104049, NM(7), SITE(68679)); Value y_49954 = get(t104049, NM(8), SITE(68680)); Value m3_49955 = get(t104049, NM(235), SITE(68681));
(void)({ const Value t104052 = ({ const Value t104050 = T4_49951; ({ const Value t104051[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t104050, NM(161), SITE(68682), t104051, uint32_t(1)); }); }); set(c2_49952, NM(25), t104052, SITE(68683)); t104052; });
(void)({ const Value t104053 = get(T4_49951, NM(239), SITE(68684)); set(c2_49952, NM(158), t104053, SITE(68685)); t104053; });
(void)({ const double t104054 = 0.9; set(c2_49952, NM(162), Value(t104054), SITE(68686)); t104054; });
(void)({ const Value t104055 = c2_49952; invoke(t104055, NM(159), SITE(68687), nullptr, uint32_t(0)); });
(void)({ const Value t104056 = c2_49952; ({ const Value t104057[] = {Value((num(x_49953) - (0.3 * num(m3_49955)))), Value((num(y_49954) - (1.5 * num(m3_49955)))), Value((0.6 * num(m3_49955))), Value((0.8 * num(m3_49955)))}; invoke(t104056, NM(214), SITE(68688), t104057, uint32_t(4)); }); });
(void)({ const Value t104058 = c2_49952; invoke(t104058, NM(161), SITE(68689), nullptr, uint32_t(0)); });
(void)({ const Value t104059 = c2_49952; invoke(t104059, NM(163), SITE(68690), nullptr, uint32_t(0)); });
(void)({ const Value t104060 = c2_49952; invoke(t104060, NM(159), SITE(68691), nullptr, uint32_t(0)); });
(void)({ const Value t104061 = c2_49952; ({ const Value t104062[] = {x_49953, Value((num(y_49954) - (0.7 * num(m3_49955))))}; invoke(t104061, NM(166), SITE(68692), t104062, uint32_t(2)); }); });
(void)({ const Value t104063 = c2_49952; ({ const Value t104064[] = {x_49953, y_49954}; invoke(t104063, NM(165), SITE(68693), t104064, uint32_t(2)); }); });
(void)({ const Value t104065 = c2_49952; ({ const Value t104066[] = {Value((num(x_49953) - (0.2 * num(m3_49955)))), Value((num(y_49954) - (1.32 * num(m3_49955))))}; invoke(t104065, NM(166), SITE(68694), t104066, uint32_t(2)); }); });
(void)({ const Value t104067 = c2_49952; ({ const Value t104068[] = {add(x_49953, Value((0.2 * num(m3_49955)))), Value((num(y_49954) - (1.32 * num(m3_49955))))}; invoke(t104067, NM(165), SITE(68695), t104068, uint32_t(2)); }); });
(void)({ const Value t104069 = c2_49952; invoke(t104069, NM(163), SITE(68696), nullptr, uint32_t(0)); });
if (less(m3_49955, Value(5.0), 1)) {
{
(void)({ const Value t104072 = ({ const Value t104070 = T4_49951; ({ const Value t104071[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t104070, NM(161), SITE(68697), t104071, uint32_t(1)); }); }); set(c2_49952, NM(25), t104072, SITE(68698)); t104072; });
(void)({ const Value t104073 = c2_49952; ({ const Value t104074[] = {Value((num(x_49953) - (0.16 * num(m3_49955)))), Value((num(y_49954) - (1.14 * num(m3_49955)))), Value((0.32 * num(m3_49955))), Value((0.22 * num(m3_49955)))}; invoke(t104073, NM(44), SITE(68699), t104074, uint32_t(4)); }); });
}
}
(void)({ const Value t104075 = K_49949; ({ const Value t104076[] = {add(get(q2_49950, NM(77), SITE(68700)), Value(1.1)), get(q2_49950, NM(108), SITE(68701)), ({ Obj* t104077 = object(3); copyInto(t104077, ({ const Value t104078 = K_49949; ({ const Value t104079[] = {get(q2_49950, NM(110), SITE(68702))}; invoke(t104078, NM(353), SITE(68703), t104079, uint32_t(1)); }); })); t104077->put(NM(114), Value((-1.0))); t104077->put(NM(113), TX(657)); Value{t104077}; })}; invoke(t104075, NM(125), SITE(68704), t104076, uint32_t(3)); }); });
return undefined;
}
// tanks 16718
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51030 = c[0]; Value r_51031 = c[1]; Value s2_51032 = c[2]; 
double n3_51033 = (3.0 + double(i32((num(({ const Value t107228[] = {Value(2.0)}; call(r_51031, undefined, t107228, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_51034 = 0.0;
for (; (e_51034 < n3_51033); (e_51034 = (e_51034 + 1.0))) {
{
double w_51035 = (15.0 + (7.0 * num(({ const Value t107230[] = {s2_51032, Value(e_51034)}; call(G.hash_226, undefined, t107230, uint32_t(2)); })))); double a2_51036 = ((e_51034 - (n3_51033 / 2.0)) * 23.0); double h4_51037 = (11.0 + (5.0 * num(({ const Value t107231[] = {s2_51032, Value(e_51034), Value(1.0)}; call(G.hash_226, undefined, t107231, uint32_t(3)); }))));
(void)({ const Value t107232 = P14_51030; ({ const Value t107233[] = {Value(a2_51036), Value((-1.0)), Value(w_51035), Value((h4_51037 + 1.0)), ({ Value t107235 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t107235, double(i32((num(({ const Value t107234[] = {s2_51032, Value(e_51034), Value(2.0)}; call(G.hash_226, undefined, t107234, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t107232, NM(255), SITE(70655), t107233, uint32_t(5)); }); });
(void)({ const Value t107236 = P14_51030; ({ const Value t107237[] = {listed({listed({listed({Value(a2_51036), Value(h4_51037)}), listed({Value((a2_51036 + w_51035)), Value(h4_51037)})}), listed({listed({Value((a2_51036 + (w_51035 * 0.2))), Value(0.0)}), listed({Value((a2_51036 + (w_51035 * 0.7))), Value(h4_51037)})})}), get(P14_51030, NM(239), SITE(70656)), Value(0.7)}; invoke(t107236, NM(246), SITE(70657), t107237, uint32_t(3)); }); });
}
} }
(void)({ const Value t107238 = P14_51030; ({ const Value t107239[] = {listed({listed({listed({Value(((-n3_51033) * 11.5)), Value(2.0)}), listed({Value((n3_51033 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t107238, NM(246), SITE(70658), t107239, uint32_t(3)); }); });
return undefined;
}
// wood 16780
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51075 = c[0]; Value r_51076 = c[1]; Value s2_51077 = c[2]; 
{ double e_51078 = 0.0;
for (; (e_51078 < 9.0); (e_51078 = (e_51078 + 1.0))) {
(void)({ const Value t107324 = P14_51075; ({ const Value t107325[] = {Value(({ double t107327 = ((-40.0) + (e_51078 * 10.0)); (t107327 + (4.0 * num(({ const Value t107326[] = {s2_51077, Value(e_51078)}; call(G.hash_226, undefined, t107326, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t107328[] = {s2_51077, Value(e_51078), Value(1.0)}; call(G.hash_226, undefined, t107328, uint32_t(3)); }))))), (less(({ const Value t107329[] = {s2_51077, Value(e_51078), Value(2.0)}; call(G.hash_226, undefined, t107329, uint32_t(3)); }), Value(0.7), 0) ? TX(82) : TX(6576)), Value(e_51078)}; invoke(t107324, NM(261), SITE(70691), t107325, uint32_t(5)); }); });
} }
return undefined;
}
// behind 16794
Value w7523(const Call& c) { (void)c;     Value name_51085 = c[0]; 
return Value(function(w7524, "", 3, {name_51085}, 2));
}
// hashOf 20118
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51911 = c[0]; Value b_51912 = c[1]; 
return ({ const Value t109220[] = {Value(double(i32(num(a2_51911)) | i32(0.0))), Value(47.0), b_51912}; call(G.hash_226, undefined, t109220, uint32_t(3)); });
}
// hunt 21413
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52186 = c[0]; Value v_52187 = c[1]; Value here3_52188 = c[2]; Value st4_52189 = c[3]; 
Value T4_52190 = get(self, NM(830), SITE(72653)); Value Q2_52191 = get(T4_52190, NM(830), SITE(72654)); Value P14_52192 = get(Q2_52191, NM(2703), SITE(72655)); Value S37_52193 = get(Q2_52191, NM(2725), SITE(72656)); Value e_52194 = ({ const Value t110012 = self; ({ const Value t110013[] = {S37_52193}; invoke(t110012, NM(930), SITE(72657), t110013, uint32_t(1)); }); }); Value k0_52195 = element(e_52194, 0.0);
if ((equal(k0_52195, Value(12.0)) || equal(k0_52195, Value(1.0)))) {
return Value(false);
}
double top2_52196 = ((({ Value t110014 = get(P14_52192, NM(13), SITE(72658)); Jmin(num(t110014), num(element(element(G.CAN_757, k0_52195), 1.0))); }) / 3.6) * 0.97); double lim9_52197 = (num(get(here3_52188, NM(468), SITE(72659))) / 3.6); Value moto2_52198 = get(T4_52190, NM(1071), SITE(72660)); bool ours3_52199 = (({ Value t110016 = ({ const Value t110015 = self; invoke(t110015, NM(1269), SITE(72661), nullptr, uint32_t(0)); }); less(t110016, get(get(Q2_52191, NM(2715), SITE(72662)), NM(497), SITE(72663)), 1); }) && less(add(v_52187, Value(15.0)), Value(top2_52196), 0)); double base10_52200 = (truthy(moto2_52198) ? ({ double t110020 = ({ const double t110017 = lim9_52197; truthy(t110017) ? t110017 : 47.0; }); (t110020 * num(({ const Value t110018 = self; ({ const Value t110019[] = {Value(1.42), Value(1.62)}; invoke(t110018, NM(431), SITE(72664), t110019, uint32_t(2)); }); }))); }) : ({ Value t110025 = ({ const Value t110021 = T4_52190; ({ const Value t110022[] = {here3_52188}; invoke(t110021, NM(480), SITE(72665), t110022, uint32_t(1)); }); }); (num(t110025) * num(({ const Value t110023 = self; ({ const Value t110024[] = {Value(1.45), Value(1.6)}; invoke(t110023, NM(431), SITE(72666), t110024, uint32_t(2)); }); }))); })); Value V3_52201 = ({ const Value t110026[] = {Value((ours3_52199 ? Jmax(base10_52200, num(add(v_52187, ({ const Value t110027 = self; ({ const Value t110028[] = {Value(14.0), Value(20.0)}; invoke(t110027, NM(431), SITE(72667), t110028, uint32_t(2)); }); })))) : base10_52200)), Value(30.0), Value(top2_52196)}; call(G.clamp4_222, undefined, t110026, uint32_t(3)); }); double dir_52202 = (ours3_52199 ? 1.0 : (-1.0));
Value D9_52203 = (ours3_52199 ? ({ const Value t110029[] = {Value(((num(V3_52201) - num(v_52187)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_222, undefined, t110029, uint32_t(3)); }) : ({ const Value t110030[] = {Value((num(add(V3_52201, v_52187)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_222, undefined, t110030, uint32_t(3)); })); Value at14_52204 = (ours3_52199 ? Value((num(s2_52186) - num(D9_52203))) : add(s2_52186, D9_52203)); double n3_52205 = (({ Value t110033 = ({ const Value t110031 = self; invoke(t110031, NM(1269), SITE(72668), nullptr, uint32_t(0)); }); less(t110033, ({ const Value t110032 = get(P14_52192, NM(497), SITE(72669)); !t110032.none() ? t110032 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_52206 = listed({Value(0.0), ({ const Value t110034 = self; ({ const Value t110035[] = {Value(30.0), Value(42.0)}; invoke(t110034, NM(431), SITE(72670), t110035, uint32_t(2)); }); })});
(void)({ const Value t110036 = gaps_52206; ({ const Value t110037[] = {({ Value t110040 = element(gaps_52206, 1.0); add(t110040, ({ const Value t110038 = self; ({ const Value t110039[] = {Value(24.0), Value(34.0)}; invoke(t110038, NM(431), SITE(72671), t110039, uint32_t(2)); }); })); })}; invoke(t110036, NM(2), SITE(72672), t110037, uint32_t(1)); }); });
{ double i_52211 = (num(lengthOf(get(T4_52190, NM(183), SITE(72673)), SITE(72674))) - 1.0);
for (; (i_52211 >= 0.0); (i_52211 = (i_52211 - 1.0))) {
{
Value o_52212 = ({ Value t110042 = get(T4_52190, NM(183), SITE(72675)); element(t110042, i_52211); }); double x_52213 = (num(get(o_52212, NM(77), SITE(72676))) - num(s2_52186));
if ((!truthy(get(o_52212, NM(1194), SITE(72677))) && (((equal(get(o_52212, NM(114), SITE(72678)), Value(dir_52202)) && (std::fabs(x_52213) > 130.0)) && ((std::fabs((num(get(o_52212, NM(77), SITE(72679))) - num(at14_52204))) < 190.0) || (!ours3_52199 && !truthy(moto2_52198)))) || (((!truthy(moto2_52198) && ours3_52199) && less(get(o_52212, NM(114), SITE(72680)), Value(0.0), 0)) && (x_52213 > 200.0))))) {
(void)({ const Value t110043 = get(T4_52190, NM(183), SITE(72681)); ({ const Value t110044[] = {Value(i_52211), Value(1.0)}; invoke(t110043, NM(318), SITE(72682), t110044, uint32_t(2)); }); });
}
}
} }
Value L3_52207 = Value(array());
Value a2_52209 = f7791(k0_52195, at14_52204, Value(function(w7793, "", 1, {k0_52195, e_52194, S37_52193, self}, 2)), T4_52190, dir_52202, moto2_52198, st4_52189, L3_52207, V3_52201);
bool ok2_52210 = !!truthy(a2_52209);
{ double i_52220 = 1.0;
for (; (ok2_52210 && (i_52220 <= n3_52205)); (i_52220 = (i_52220 + 1.0))) {
(void)(ok2_52210 = !!truthy(({ Value t110047 = element(({ Value t110046 = get(P14_52192, NM(1391), SITE(72683)); element(t110046, (i_52220 - 1.0)); }), 0.0); double t110048 = (num(at14_52204) - (dir_52202 * num(element(gaps_52206, i_52220)))); f7791(t110047, Value(t110048), Value(function(w7794, "", 1, {P14_52192, self}, 2)), T4_52190, dir_52202, moto2_52198, st4_52189, L3_52207, V3_52201); })));
} }
if (!ok2_52210) {
{
for (Walk t110049(L3_52207); t110049.next();) { Value o_52222 = t110049.now();
(void)({ const Value t110050 = get(T4_52190, NM(183), SITE(72684)); ({ const Value t110051[] = {({ const Value t110052 = get(T4_52190, NM(183), SITE(72685)); ({ const Value t110053[] = {o_52222}; invoke(t110052, NM(357), SITE(72686), t110053, uint32_t(1)); }); }), Value(1.0)}; invoke(t110050, NM(318), SITE(72687), t110051, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t110054 = made(SHAPE(1320), {L3_52207, Value(dir_52202), V3_52201, Value(top2_52196), Value(0.0), Value(0.0)}); set(self, NM(2715), t110054, SITE(72688)); t110054; });
({ const Value t110055 = get(self, NM(2278), SITE(72689)); const Value t110057 = get(t110055, NM(2715), SITE(72690)); const double t110058 = (num(t110057) + 1.0); set(t110055, NM(2715), Value(t110058), SITE(72691)); t110058; });
return Value(true);
}
// other 21798
Value w7836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52413 = c[0]; 
return ({ const Value t110581 = get(get(self, NM(830), SITE(73279)), NM(183), SITE(73280)); ({ const Value t110582[] = {Value(function(w7837, "", 1, {s2_52413}, 2))}; invoke(t110581, NM(55), SITE(73281), t110582, uint32_t(1)); }); });
}
// constructor 22037
Value w7859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52533 = c[0]; 
(void)({ const Value t110896 = T4_52533; set(self, NM(830), t110896, SITE(73614)); t110896; });
(void)({ const Value t110897 = Value(array()); set(self, NM(183), t110897, SITE(73615)); t110897; });
(void)({ const Value t110898 = listed({Value(0.0), Value(0.0)}); set(self, NM(2747), t110898, SITE(73616)); t110898; });
(void)({ const double t110899 = 0.0; set(self, NM(533), Value(t110899), SITE(73617)); t110899; });
return self;
}
// alone 22544
Value w7909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52818 = c[0]; Value f3_52819 = c[1]; 
Value was_52820 = get(self, NM(295), SITE(74183));
(void)({ const Value t111496 = (less(get(q2_52818, NM(114), SITE(74184)), Value(0.0), 1) ? q2_52818 : was_52820); set(self, NM(295), t111496, SITE(74185)); t111496; });
Value r_52821 = call(f3_52819, undefined, nullptr, uint32_t(0));
(void)({ const Value t111497 = was_52820; set(self, NM(295), t111497, SITE(74186)); t111497; });
return r_52821;
}
// ask 22648
Value w7927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_52865 = c[0]; 
Value T4_52866 = get(self, NM(830), SITE(74295)); Value s2_52867 = get(T4_52866, NM(77), SITE(74296)); Value v_52868 = get(T4_52866, NM(167), SITE(74297));
if (less(side7_52865, Value(0.0), 1)) {
{
if (equal(get(self, NM(135), SITE(74298)), null)) {
{
bool ok2_52869 = less(get(self, NM(183), SITE(74299)), Value(0.0), 1);
(void)({ const double t111625 = Jmax(0.0, (num(get(self, NM(183), SITE(74300))) - 1.0)); set(self, NM(183), Value(t111625), SITE(74301)); t111625; });
return Value(ok2_52869);
}
}
if (less(get(self, NM(135), SITE(74302)), Value(0.0), 1)) {
{
({ const Value t111626 = self; const Value t111628 = get(t111626, NM(135), SITE(74303)); const double t111629 = (num(t111628) - 1.0); set(t111626, NM(135), Value(t111629), SITE(74304)); t111629; });
return Value(true);
}
}
if (truthy(get(self, NM(382), SITE(74305)))) {
return Value(false);
}
(void)({ const Value t111630 = null; set(self, NM(135), t111630, SITE(74306)); t111630; });
(void)({ const double t111631 = Jmax(0.0, (num(get(self, NM(115), SITE(74307))) - 1.0)); set(self, NM(183), Value(t111631), SITE(74308)); t111631; });
return Value(true);
}
}
if (!equal(get(self, NM(135), SITE(74309)), null)) {
{
if (({ Value t111634 = add(get(self, NM(135), SITE(74310)), Value(1.0)); less(t111634, ({ const Value t111632 = self; ({ const Value t111633[] = {s2_52867, v_52868}; invoke(t111632, NM(1736), SITE(74311), t111633, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t111635 = self; const Value t111637 = get(t111635, NM(135), SITE(74312)); const double t111638 = (num(t111637) + 1.0); set(t111635, NM(135), Value(t111638), SITE(74313)); t111638; });
return Value(true);
}
}
if (({ Value t111639 = get(self, NM(183), SITE(74314)); less(t111639, Value((num(get(self, NM(115), SITE(74315))) - 1.0)), 0); })) {
{
({ const Value t111640 = self; const Value t111642 = get(t111640, NM(183), SITE(74316)); const double t111643 = (num(t111642) + 1.0); set(t111640, NM(183), Value(t111643), SITE(74317)); t111643; });
return Value(true);
}
}
if (!equal(({ const Value t111644 = self; ({ const Value t111645[] = {s2_52867, ({ const Value t111646 = self; ({ const Value t111647[] = {v_52868, Value(1.35)}; invoke(t111646, NM(398), SITE(74318), t111647, uint32_t(2)); }); })}; invoke(t111644, NM(505), SITE(74319), t111645, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t111648 = get(T4_52866, NM(123), SITE(74320)); set(self, NM(1186), t111648, SITE(74321)); t111648; });
return Value(false);
}
}
(void)({ const double t111649 = 0.0; set(self, NM(135), Value(t111649), SITE(74322)); t111649; });
return Value(true);
}
// road 22682
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52870 = c[0]; Value v_52871 = c[1]; Value N8_52872 = c[2]; 
Value T4_52873 = get(self, NM(830), SITE(74323)); Value q2_52874 = get(T4_52873, NM(467), SITE(74324)); Value p_52875 = ((({ Value t111651 = get(T4_52873, NM(123), SITE(74326)); (num(t111651) - num(({ const Value t111650 = get(self, NM(53), SITE(74327)); !t111650.none() ? t111650 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(554), SITE(74325)) : null);
(void)({ const Value t111652 = get(T4_52873, NM(123), SITE(74328)); set(self, NM(53), t111652, SITE(74329)); t111652; });
(void)({ const Value t111653 = q2_52874; set(self, NM(554), t111653, SITE(74330)); t111653; });
if (truthy(({ const Value t111657 = ({ const Value t111655 = p_52875; !truthy(t111655) ? t111655 : Value((std::fabs(({ Value t111654 = get(q2_52874, NM(115), SITE(74331)); (num(t111654) - num(get(p_52875, NM(115), SITE(74332)))); })) > 0.000001)); }); !truthy(t111657) ? t111657 : Value((std::fabs(({ Value t111656 = get(q2_52874, NM(115), SITE(74333)); (num(t111656) - num(get(p_52875, NM(115), SITE(74334)))); })) < 0.9)); }))) {
{
double d2_52878 = ({ Value t111658 = get(q2_52874, NM(115), SITE(74335)); (num(t111658) - num(get(p_52875, NM(115), SITE(74336)))); });
if ((d2_52878 < 0.0)) {
{
Value f3_52879 = ({ const Value t111659[] = {Value((({ Value t111660 = get(T4_52873, NM(924), SITE(74337)); (num(t111660) - num(get(p_52875, NM(115), SITE(74338)))); }) + 1.0))}; call(G.clamp4_222, undefined, t111659, uint32_t(1)); });
(void)({ const Value t111661 = T4_52873; const Value t111663 = get(t111661, NM(924), SITE(74339)); const Value t111664 = add(t111663, Value((d2_52878 * num(f3_52879)))); set(t111661, NM(924), t111664, SITE(74340)); t111664; });
}
} else {
if ((equal(get(self, NM(135), SITE(74341)), Value(0.0)) && !truthy(get(self, NM(382), SITE(74342))))) {
{
(void)({ const Value t111665 = null; set(self, NM(135), t111665, SITE(74343)); t111665; });
(void)({ const double t111666 = Jround((num(get(p_52875, NM(115), SITE(74344))) - 0.01)); set(self, NM(183), Value(t111666), SITE(74345)); t111666; });
}
}
}
}
}
if (!equal(N8_52872, get(self, NM(115), SITE(74346)))) {
{
if (((equal(get(self, NM(135), SITE(74347)), null) && ({ Value t111667 = get(self, NM(183), SITE(74348)); less(t111667, Value((num(N8_52872) - 1.0)), 1); })) && less(N8_52872, get(self, NM(115), SITE(74349)), 0))) {
(void)({ const double t111668 = (num(N8_52872) - 1.0); set(self, NM(183), Value(t111668), SITE(74350)); t111668; });
}
(void)({ const Value t111669 = N8_52872; set(self, NM(115), t111669, SITE(74351)); t111669; });
}
}
if ((equal(get(self, NM(135), SITE(74352)), null) && ({ Value t111670 = get(self, NM(183), SITE(74353)); less(t111670, Value((num(get(q2_52874, NM(115), SITE(74354))) - 0.5)), 1); }))) {
(void)({ const double t111671 = Jmax(0.0, (std::floor(num(add(get(q2_52874, NM(115), SITE(74355)), Value(0.02)))) - 1.0)); set(self, NM(183), Value(t111671), SITE(74356)); t111671; });
}
if (!equal(get(self, NM(135), SITE(74357)), null)) {
{
(void)({ const double t111675 = ({ Value t111674 = get(self, NM(135), SITE(74358)); Jmin(num(t111674), (num(({ const Value t111672 = self; ({ const Value t111673[] = {s2_52870, v_52871}; invoke(t111672, NM(1736), SITE(74359), t111673, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(135), Value(t111675), SITE(74360)); t111675; });
}
}
Value over21_52876 = get(self, NM(2761), SITE(74361)); Value d_52877 = (truthy(over21_52876) ? ({ const Value t111676 = self; ({ const Value t111677[] = {s2_52870, ({ const Value t111678 = self; ({ const Value t111679[] = {v_52871, Value(1.8)}; invoke(t111678, NM(398), SITE(74362), t111679, uint32_t(2)); }); })}; invoke(t111676, NM(505), SITE(74363), t111677, uint32_t(2)); }); }) : null);
(void)({ const Value t111680 = d_52877; set(self, NM(576), t111680, SITE(74364)); t111680; });
if (truthy(get(self, NM(382), SITE(74365)))) {
{
if ((equal(d_52877, null) || less(d_52877, ({ const Value t111681 = self; ({ const Value t111682[] = {v_52871}; invoke(t111681, NM(398), SITE(74366), t111682, uint32_t(1)); }); }), 1))) {
(void)({ const bool t111683 = false; set(self, NM(382), Value(t111683), SITE(74367)); t111683; });
} else {
if (equal(get(self, NM(135), SITE(74368)), null)) {
(void)({ const double t111684 = 0.0; set(self, NM(135), Value(t111684), SITE(74369)); t111684; });
}
}
}
} else {
if ((!equal(d_52877, null) && less(d_52877, ({ const Value t111685 = self; ({ const Value t111686[] = {v_52871}; invoke(t111685, NM(398), SITE(74370), t111686, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t111687 = get(T4_52873, NM(924), SITE(74371)); less(t111687, Value((num(get(q2_52874, NM(115), SITE(74372))) - 0.5)), 1); }) && less(d_52877, Value(Jmax(3.0, (num(v_52871) * 0.3))), 0))) {
{
(void)({ const bool t111688 = true; set(self, NM(382), Value(t111688), SITE(74373)); t111688; });
(void)({ const double t111690 = Jround(Jmax(0.0, ({ Value t111689 = get(T4_52873, NM(924), SITE(74374)); (num(t111689) - num(get(q2_52874, NM(115), SITE(74375)))); }))); set(self, NM(135), Value(t111690), SITE(74376)); t111690; });
}
} else {
if (!equal(get(self, NM(135), SITE(74377)), null)) {
{
(void)({ const Value t111691 = null; set(self, NM(135), t111691, SITE(74378)); t111691; });
(void)({ const double t111693 = Jmax(0.0, (Jmin(num(N8_52872), num(({ const Value t111692[] = {q2_52874, Value(1.0)}; call(G.lanesOf_241, undefined, t111692, uint32_t(2)); }))) - 1.0)); set(self, NM(183), Value(t111693), SITE(74379)); t111693; });
}
}
}
}
}
}
return undefined;
}
// home 22980
Value w7952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53040 = c[0]; 
Value T4_53041 = get(self, NM(830), SITE(74814)); Value S37_53042 = get(self, NM(601), SITE(74815)); Value q2_53043 = get(o_53040, NM(554), SITE(74816)); bool wrong_53044 = (less(get(o_53040, NM(114), SITE(74820)), Value(0.0), 1) ? ({ Value t112099 = get(o_53040, NM(53), SITE(74817)); less(t112099, Value((num(get(q2_53043, NM(115), SITE(74818))) - 0.7)), 1); }) : less(get(o_53040, NM(53), SITE(74819)), Value((-0.3)), 1));
if (!wrong_53044) {
{
if (!less(get(o_53040, NM(2729), SITE(74821)), Value(0.0), 1)) {
(void)({ const Value t112100 = ({ 0.0; undefined; }); set(o_53040, NM(2731), t112100, SITE(74822)); t112100; });
}
return undefined;
}
}
double l_53045 = Jmax(0.0, ({ Value t112102 = get(o_53040, NM(519), SITE(74823)); Jmin(num(t112102), (num(({ const Value t112101[] = {q2_53043, get(o_53040, NM(114), SITE(74824))}; call(G.lanesOf_241, undefined, t112101, uint32_t(2)); })) - 1.0)); })); Value z_53046 = ({ const Value t112103 = get(T4_53041, NM(4), SITE(74825)); ({ const Value t112104[] = {get(o_53040, NM(77), SITE(74826)), Value((less(get(o_53040, NM(114), SITE(74828)), Value(0.0), 1) ? l_53045 : (l_53045 - num(get(q2_53043, NM(235), SITE(74827)))))), get(o_53040, NM(114), SITE(74829))}; invoke(t112103, NM(108), SITE(74830), t112104, uint32_t(3)); }); }); Value z0_53047 = ({ const Value t112105 = S37_53042; ({ const Value t112106[] = {o_53040}; invoke(t112105, NM(108), SITE(74831), t112106, uint32_t(1)); }); }); Value free4_53048 = ({ const Value t112107 = S37_53042; ({ const Value t112108[] = {o_53040, z0_53047, z_53046, ({ const Value t112109[] = {o_53040}; call(G.halfOf_800, undefined, t112109, uint32_t(1)); }), ({ const Value t112110 = S37_53042; ({ const Value t112111[] = {o_53040, Value(1.2)}; invoke(t112110, NM(979), SITE(74832), t112111, uint32_t(2)); }); }), Value(G.TINY_814)}; invoke(t112107, NM(210), SITE(74833), t112108, uint32_t(6)); }); });
(void)({ const Value t112112 = add(get(T4_53041, NM(123), SITE(74834)), Value(0.3)); set(o_53040, NM(2732), t112112, SITE(74835)); t112112; });
if ((equal(({ Value t112114; t112114 = ({ const Value t112115 = get(get(T4_53041, NM(833), SITE(74836)), NM(1701), SITE(74837)); if (t112115.none()) goto L112113; get(t112115, NM(1302), SITE(74838)); }); L112113: t112114; }), o_53040) && less(({ const Value t112116 = get(T4_53041, NM(833), SITE(74839)); ({ const Value t112117[] = {o_53040}; invoke(t112116, NM(519), SITE(74840), t112117, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_53048, null) && !less(get(S37_53042, NM(457), SITE(74841)), Value(0.0), 1))) {
{
(void)({ const Value t112118 = ({ 0.0; undefined; }); set(o_53040, NM(1994), t112118, SITE(74842)); t112118; });
(void)({ const double t112119 = 0.0; set(o_53040, NM(2729), Value(t112119), SITE(74843)); t112119; });
(void)({ const double t112120 = l_53045; set(o_53040, NM(2731), Value(t112120), SITE(74844)); t112120; });
}
}
(void)({ const Value t112121 = get(T4_53041, NM(833), SITE(74845)); ({ const Value t112122[] = {o_53040, get(o_53040, NM(2731), SITE(74846)), Value(0.3), Value(true)}; invoke(t112121, NM(1994), SITE(74847), t112122, uint32_t(4)); }); });
return undefined;
}
// past 23345
Value w7972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53215 = c[0]; Value c2_53216 = c[1]; Value more7_53217 = c[2]; 
return Value(({ double t112659 = ({ double t112657 = ({ Value t112656 = get(o_53215, NM(77), SITE(75425)); (num(t112656) - num(get(c2_53216, NM(77), SITE(75426)))); }); (t112657 * num(get(o_53215, NM(114), SITE(75427)))); }); less(Value(t112659), add(Value((num(({ Value t112658 = get(o_53215, NM(58), SITE(75428)); add(t112658, get(c2_53216, NM(58), SITE(75429))); })) / 2.0)), more7_53217), 1); }));
}
// usual 23471
Value w7982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53251 = c[0]; 
Value R3_53252 = ({ Value t112836 = get(get(get(self, NM(4), SITE(75594)), NM(78), SITE(75595)), NM(392), SITE(75596)); element(t112836, get(p_53251, NM(376), SITE(75597))); }); Value v_53253 = (truthy(get(p_53251, NM(99), SITE(75607))) ? get(get(get(self, NM(830), SITE(75598)), NM(899), SITE(75599)), NM(99), SITE(75600)) : (truthy(({ const Value t112839 = get(R3_53252, NM(480), SITE(75605)); !truthy(t112839) ? t112839 : Value(!equal(get(p_53251, NM(412), SITE(75606)), TX(174))); })) ? get(R3_53252, NM(480), SITE(75601)) : ({ const Value t112838 = ({ Value t112837 = get(get(self, NM(830), SITE(75602)), NM(899), SITE(75603)); element(t112837, get(p_53251, NM(412), SITE(75604))); }); truthy(t112838) ? t112838 : Value(25.0); })));
return Value(({ double t112844 = (num(v_53253) * (truthy(get(p_53251, NM(468), SITE(75609))) ? Jmin(1.0, (((num(get(p_53251, NM(468), SITE(75608))) / 3.6) * 1.04) / num(v_53253))) : 1.0)); (t112844 * (1.0 - num(({ const Value t112843 = ({ Value t112841; t112841 = ({ const Value t112842 = get(get(self, NM(4), SITE(75610)), NM(410), SITE(75611)); if (t112842.none()) goto L112840; get(t112842, NM(480), SITE(75612)); }); L112840: t112841; }); truthy(t112843) ? t112843 : Value(0.0); })))); }));
}
// function 23685
Value w8010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53387 = c[0]; 
return Value((((less(get(q2_53387, NM(114), SITE(75979)), Value(0.0), 1) && !truthy(get(q2_53387, NM(523), SITE(75980)))) && less(get(q2_53387, NM(53), SITE(75981)), Value(0.6), 0)) && (std::fabs(({ Value t113218 = get(q2_53387, NM(77), SITE(75982)); (num(t113218) - num(get(self, NM(77), SITE(75983)))); })) < 45.0)));
}
// wave 24861
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value t_53747 = c[0]; 
return made(SHAPE(85), {listed({Value((0.2 + (0.1 * num(({ const Value t114579[] = {Value((num(t_53747) * 9.0))}; call(G.sin2_846, undefined, t114579, uint32_t(1)); }))))), Value(0.46)}), G.E_860});
}
// lotus 24928
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value t_53788 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t114640[] = {t_53788}; call(G.sin2_846, undefined, t114640, uint32_t(1)); }))))});
}
// cuffing 24980
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value t_53824 = c[0]; 
return made(SHAPE(608), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t114713[] = {Value((num(t_53824) * 6.0))}; call(G.sin2_846, undefined, t114713, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// postOff 29083
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54180 = c[0]; Value side7_54181 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t115295[] = {q2_54180, side7_54181}; call(G.paved_982, undefined, t115295, uint32_t(2)); })))));
}
// grow3 29179
Value f8248(Value v2_54246, double r_54247, bool on13_54248) { 
return ({ const Value t115411 = v2_54246; ({ const Value t115412[] = {Value(function(w8249, "", 2, {Value(r_54247), v2_54246, Value(on13_54248)}, 2))}; invoke(t115411, NM(16), SITE(78040), t115412, uint32_t(1)); }); });
}
// function 29185
Value w8250(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54236 = c.fn->held_()[0]; const Value n3_54235 = c.fn->held_()[1]; const double m3_54237 = num(c.fn->held_()[2]);  Value q2_54252 = c[0]; Value i_54253 = c[1]; 
return ({ const Value t115417 = q2_54252; !truthy(t115417) ? t115417 : Value(!truthy(({ const Value t115415 = self; ({ const Value t115416[] = {Value(f8246(i_54253, n3_54235, m3_54237)), side7_54236}; invoke(t115415, NM(382), SITE(78041), t115416, uint32_t(2)); }); }))); });
}
// function 29634
Value w8318(const Call& c) { (void)c;     Value a2_54496 = c[0]; 
return get(a2_54496, NM(977), SITE(78410));
}
// function 30563
Value w8384(const Call& c) { (void)c;   const Value x_54705 = c.fn->held_()[0]; const Value len2_54684 = c.fn->held_()[1]; const Value l_54690 = c.fn->held_()[2];  Value g_54706 = c[0]; 
return ({ const bool t116827 = (equal(get(g_54706, NM(519), SITE(79125)), TX(932)) && !truthy(get(g_54706, NM(928), SITE(79126)))); !t116827 ? Value(t116827) : ({ const bool t116826 = ({ double t116823 = std::fabs((num(get(g_54706, NM(914), SITE(79127))) - num(x_54705))); (t116823 < ((num(add(get(g_54706, NM(58), SITE(79128)), len2_54684)) / 2.0) + 0.6)); }); t116826 ? Value(t116826) : ({ const Value t116824 = l_54690; ({ const Value t116825[] = {Value(function(w8385, "", 1, {x_54705}, 2))}; invoke(t116824, NM(55), SITE(79129), t116825, uint32_t(1)); }); }); }); });
}
// function 30822
Value w8409(const Call& c) { (void)c;   const Value K_54835 = c.fn->held_()[0]; const Value g_54837 = c.fn->held_()[1]; const Value z_54838 = c.fn->held_()[2]; const double k_54839 = num(c.fn->held_()[3]);   
Value X_54841 = ({ const Value t117328 = K_54835; ({ const Value t117329[] = {get(g_54837, NM(77), SITE(79706)), z_54838}; invoke(t117328, NM(296), SITE(79707), t117329, uint32_t(2)); }); });
(void)({ const Value t117330 = get(K_54835, NM(128), SITE(79708)); invoke(t117330, NM(31), SITE(79709), nullptr, uint32_t(0)); });
(void)({ const Value t117331 = get(K_54835, NM(128), SITE(79710)); ({ const Value t117332[] = {X_54841, Value(0.0)}; invoke(t117331, NM(180), SITE(79711), t117332, uint32_t(2)); }); });
(void)({ const Value t117333 = get(K_54835, NM(128), SITE(79712)); ({ const Value t117334[] = {Value(k_54839), Value(1.0)}; invoke(t117333, NM(155), SITE(79713), t117334, uint32_t(2)); }); });
(void)({ const Value t117335 = get(K_54835, NM(128), SITE(79714)); ({ const Value t117336[] = {Value((-num(X_54841))), Value(0.0)}; invoke(t117335, NM(180), SITE(79715), t117336, uint32_t(2)); }); });
(void)({ const Value t117337 = K_54835; ({ const Value t117338[] = {g_54837, z_54838}; invoke(t117337, NM(1475), SITE(79716), t117338, uint32_t(2)); }); });
(void)({ const Value t117339 = get(K_54835, NM(128), SITE(79717)); invoke(t117339, NM(38), SITE(79718), nullptr, uint32_t(0)); });
return undefined;
}
// function 30831
Value w8410(const Call& c) { (void)c;   const Value K_54835 = c.fn->held_()[0]; const Value g_54837 = c.fn->held_()[1]; const Value z_54838 = c.fn->held_()[2];   
return ({ const Value t117340 = K_54835; ({ const Value t117341[] = {g_54837, z_54838}; invoke(t117340, NM(1475), SITE(79719), t117341, uint32_t(2)); }); });
}
// function 37145
Value w8595(const Call& c) { (void)c;   const Value R3_55401 = c.fn->held_()[0];   
return Value(less(get(R3_55401, NM(371), SITE(81937)), Value(0.05), 0));
}
// constructor 37615
Value w8655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55597 = c[0]; Value guests2_55598 = c[1]; Value t121063 = c[2]; if (t121063.undef()) t121063 = Value(object()); const Value t121064 = t121063; needObject(t121064); Value t121065 = get(t121064, NM(1270), SITE(82494)); if (t121065.undef()) t121065 = get(global(NM(14), SITE(82495)), NM(1270), SITE(82496)); Value random_55599 = t121065; 
(void)({ const Value t121066 = w_55597; set(self, NM(4), t121066, SITE(82497)); t121066; });
(void)({ const Value t121067 = guests2_55598; set(self, NM(1399), t121067, SITE(82498)); t121067; });
(void)({ const Value t121068 = random_55599; set(self, NM(1269), t121068, SITE(82499)); t121068; });
(void)({ const Value t121069 = Value(array()); set(self, NM(2849), t121069, SITE(82500)); t121069; });
(void)({ const Value t121070 = Value(array()); set(self, NM(12), t121070, SITE(82501)); t121070; });
(void)({ const Value t121071 = Value(array()); set(self, NM(924), t121071, SITE(82502)); t121071; });
(void)({ const Value t121072 = construct(global(NM(454), SITE(82503)), nullptr, uint32_t(0)); set(self, NM(2846), t121072, SITE(82504)); t121072; });
(void)({ const double t121073 = 0.0; set(self, NM(2834), Value(t121073), SITE(82505)); t121073; });
(void)({ const double t121074 = 0.0; set(self, NM(122), Value(t121074), SITE(82506)); t121074; });
(void)({ const Value t121075 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(322), t121075, SITE(82507)); t121075; });
(void)({ const Value t121076 = made(SHAPE(1458), {Value(18.0), TX(35)}); set(self, NM(939), t121076, SITE(82508)); t121076; });
(void)({ const Value t121077 = Value(function(w8656, "", 0, {self}, 2)); set(guests2_55598, NM(125), t121077, SITE(82509)); t121077; });
(void)({ const Value t121078 = Value(function(w8659, "", 4, {guests2_55598, self}, 2)); set(guests2_55598, NM(2233), t121078, SITE(82510)); t121078; });
(void)({ const Value t121079 = Value(object()); set(self, NM(1896), t121079, SITE(82511)); t121079; });
(void)({ const Value t121080 = null; set(self, NM(494), t121080, SITE(82512)); t121080; });
(void)({ const Value t121081 = null; set(self, NM(1913), t121081, SITE(82513)); t121081; });
return self;
}
// step 37641
Value w8660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55609 = c[0]; 
Value dt_55610 = ({ const Value t121106[] = {Value(({ Value t121108 = get(st4_55609, NM(123), SITE(82539)); (num(t121108) - num(({ const Value t121107 = get(self, NM(123), SITE(82540)); !t121107.none() ? t121107 : get(st4_55609, NM(123), SITE(82541)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1168, undefined, t121106, uint32_t(3)); });
(void)({ const Value t121109 = get(st4_55609, NM(123), SITE(82542)); set(self, NM(123), t121109, SITE(82543)); t121109; });
(void)({ const Value t121110 = get(st4_55609, NM(929), SITE(82544)); set(self, NM(929), t121110, SITE(82545)); t121110; });
(void)({ const Value t121112 = ({ const Value t121111 = get(st4_55609, NM(939), SITE(82546)); truthy(t121111) ? t121111 : get(self, NM(939), SITE(82547)); }); set(self, NM(939), t121112, SITE(82548)); t121112; });
Value far7_55611 = ({ const Value t121113 = get(st4_55609, NM(322), SITE(82549)); !truthy(t121113) ? t121113 : Value((less(element(get(st4_55609, NM(322), SITE(82550)), 0.0), Value(45.0), 1) || less(element(get(st4_55609, NM(322), SITE(82551)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_55609, NM(322), SITE(82552)))) {
(void)({ const Value t121116 = (truthy(({ const bool t121115 = ({ Value t121114 = get(st4_55609, NM(805), SITE(82555)); equal(t121114, ({ 0.0; undefined; })); }); t121115 ? Value(t121115) : far7_55611; })) ? null : made(SHAPE(1460), {get(st4_55609, NM(805), SITE(82553)), get(st4_55609, NM(285), SITE(82554))})); set(self, NM(805), t121116, SITE(82556)); t121116; });
}
(void)({ const Value t121117 = (truthy(far7_55611) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_55609, NM(322), SITE(82557))); set(self, NM(322), t121117, SITE(82558)); t121117; });
(void)({ const Value t121120 = (truthy(({ const Value t121119 = get(st4_55609, NM(846), SITE(82560)); !truthy(t121119) ? t121119 : Value(less(({ const Value t121118[] = {get(get(st4_55609, NM(846), SITE(82561)), NM(7), SITE(82562))}; call(G.abs7_1164, undefined, t121118, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_55609, NM(846), SITE(82559)) : null); set(self, NM(846), t121120, SITE(82563)); t121120; });
(void)({ const Value t121123 = (truthy(({ const Value t121122 = get(st4_55609, NM(846), SITE(82565)); !truthy(t121122) ? t121122 : Value(less(({ const Value t121121[] = {get(get(st4_55609, NM(846), SITE(82566)), NM(7), SITE(82567))}; call(G.abs7_1164, undefined, t121121, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_55609, NM(846), SITE(82564)) : null); set(self, NM(2439), t121123, SITE(82568)); t121123; });
(void)({ const Value t121127 = (truthy(({ const Value t121126 = get(self, NM(2439), SITE(82570)); !truthy(t121126) ? t121126 : Value(less(({ const Value t121124[] = {({ const Value t121125 = get(st4_55609, NM(167), SITE(82571)); truthy(t121125) ? t121125 : Value(0.0); })}; call(G.abs7_1164, undefined, t121124, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_55609, NM(167), SITE(82569)) : Value(0.0)); set(self, NM(544), t121127, SITE(82572)); t121127; });
if (!truthy(get(st4_55609, NM(929), SITE(82573)))) {
{
if (truthy(({ const Value t121128 = lengthOf(get(self, NM(2849), SITE(82574)), SITE(82575)); truthy(t121128) ? t121128 : lengthOf(get(self, NM(12), SITE(82576)), SITE(82577)); }))) {
(void)({ const Value t121129 = self; invoke(t121129, NM(178), SITE(82578), nullptr, uint32_t(0)); });
}
(void)({ const Value t121130 = null; set(self, NM(1200), t121130, SITE(82579)); t121130; });
return undefined;
}
}
if (({ Value t121131 = get(self, NM(1200), SITE(82580)); !equal(t121131, get(get(st4_55609, NM(929), SITE(82581)), NM(77), SITE(82582))); })) {
{
(void)({ const Value t121132 = self; invoke(t121132, NM(178), SITE(82583), nullptr, uint32_t(0)); });
(void)({ const Value t121133 = get(get(st4_55609, NM(929), SITE(82584)), NM(77), SITE(82585)); set(self, NM(1200), t121133, SITE(82586)); t121133; });
(void)({ const double t121134 = 0.0; set(self, NM(2850), Value(t121134), SITE(82587)); t121134; });
(void)({ const Value t121135 = self; invoke(t121135, NM(932), SITE(82588), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_55610)) {
return undefined;
}
(void)({ const Value t121136 = self; const Value t121138 = get(t121136, NM(122), SITE(82589)); const Value t121139 = add(t121138, dt_55610); set(t121136, NM(122), t121139, SITE(82590)); t121139; });
if (truthy(get(st4_55609, NM(120), SITE(82591)))) {
(void)({ const Value t121140 = self; const Value t121142 = get(t121140, NM(2850), SITE(82592)); const Value t121143 = add(t121142, dt_55610); set(t121140, NM(2850), t121143, SITE(82593)); t121143; });
} else {
if (less(({ const Value t121144[] = {get(st4_55609, NM(167), SITE(82594))}; call(G.abs7_1164, undefined, t121144, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t121146 = ({ const Value t121145[] = {Value(0.0), Value((num(get(self, NM(2850), SITE(82595))) - num(dt_55610)))}; call(G.max8_1163, undefined, t121145, uint32_t(2)); }); set(self, NM(2850), t121146, SITE(82596)); t121146; });
}
}
for (Walk t121147(get(get(self, NM(1399), SITE(82597)), NM(183), SITE(82598))); t121147.next();) { Value g_55612 = t121147.now();
if (truthy(({ const Value t121148 = get(g_55612, NM(1273), SITE(82599)); !truthy(t121148) ? t121148 : Value(less(get(g_55612, NM(122), SITE(82600)), Value(0.8), 3)); }))) {
{
(void)({ const bool t121149 = false; set(g_55612, NM(1273), Value(t121149), SITE(82601)); t121149; });
(void)({ const Value t121153 = ({ const Value t121150[] = {({ const Value t121151 = get(self, NM(303), SITE(82602)); truthy(t121151) ? t121151 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t121152 = self; invoke(t121152, NM(1269), SITE(82603), nullptr, uint32_t(0)); })))))}; call(G.max8_1163, undefined, t121150, uint32_t(2)); }); set(self, NM(303), t121153, SITE(82604)); t121153; });
Value S37_55613 = ({ const Value t121154[] = {self, made(SHAPE(1461), {TX(6774), Value(0.0), Value(true)}), made(SHAPE(197), {Value(({ Value t121155 = get(g_55612, NM(77), SITE(82605)); (num(t121155) - num(get(get(st4_55609, NM(929), SITE(82606)), NM(77), SITE(82607)))); })), Value((30.0 - num(get(g_55612, NM(854), SITE(82608)))))})}; construct(G.Scene_1178, t121154, uint32_t(3)); });
(void)({ const Value t121156 = get(S37_55613, NM(1391), SITE(82609)); ({ const Value t121157[] = {g_55612}; invoke(t121156, NM(2), SITE(82610), t121157, uint32_t(1)); }); });
(void)({ const Value t121158 = S37_55613; set(g_55612, NM(1989), t121158, SITE(82611)); t121158; });
(void)({ const Value t121159 = self; ({ const Value t121160[] = {S37_55613, ({ const Value t121161[] = {S37_55613, ({ const Value t121162 = S37_55613; ({ const Value t121163[] = {g_55612}; invoke(t121162, NM(2845), SITE(82612), t121163, uint32_t(1)); }); })}; call(G.visit_6080, undefined, t121161, uint32_t(2)); })}; invoke(t121159, NM(336), SITE(82613), t121160, uint32_t(2)); }); });
}
}
}
{ Value i_55614 = lengthOf(get(self, NM(2849), SITE(82614)), SITE(82615));
for (; truthy(({ const double t121165 = num(i_55614); i_55614 = Value((t121165 - 1.0)); t121165; })); ) {
{
Value S37_55615 = ({ Value t121166 = get(self, NM(2849), SITE(82616)); element(t121166, i_55614); });
Value on13_55616 = undefined;
{ try {
(void)(on13_55616 = ({ const Value t121168 = S37_55615; ({ const Value t121169[] = {dt_55610}; invoke(t121168, NM(397), SITE(82617), t121169, uint32_t(1)); }); }));
}
 catch (Thrown& t121167) { (void)t121167; Value e_55617 = t121167.v;
(void)(on13_55616 = Value(false));
if (truthy(get(self, NM(2851), SITE(82618)))) {
throw Thrown{({ const Value t121170 = global(NM(50), SITE(82619)); ({ const Value t121171[] = {e_55617, made(SHAPE(1462), {get(get(S37_55615, NM(890), SITE(82620)), NM(49), SITE(82621))})}; invoke(t121170, NM(427), SITE(82622), t121171, uint32_t(2)); }); })};
}
(void)({ const Value t121172 = global(NM(2281), SITE(82623)); ({ const Value t121173[] = {TX(6775), get(get(S37_55615, NM(890), SITE(82624)), NM(49), SITE(82625)), e_55617}; invoke(t121172, NM(36), SITE(82626), t121173, uint32_t(3)); }); });
} }
if (!truthy(on13_55616)) {
(void)({ const Value t121174 = self; ({ const Value t121175[] = {S37_55615}; invoke(t121174, NM(75), SITE(82627), t121175, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(419), SITE(82628)))) {
{
(void)({ const Value t121176 = get(self, NM(419), SITE(82629)); ({ const Value t121177[] = {dt_55610}; invoke(t121176, NM(397), SITE(82630), t121177, uint32_t(1)); }); });
{ try {
(void)({ const Value t121179 = get(self, NM(2852), SITE(82631)); ({ const Value t121180[] = {dt_55610}; invoke(t121179, NM(397), SITE(82632), t121180, uint32_t(1)); }); });
}
 catch (Thrown& t121178) { (void)t121178; Value e_55618 = t121178.v;
if (truthy(get(self, NM(2851), SITE(82633)))) {
throw Thrown{({ const Value t121181 = global(NM(50), SITE(82634)); ({ const Value t121182[] = {e_55618, made(SHAPE(1462), {TX(1136)})}; invoke(t121181, NM(427), SITE(82635), t121182, uint32_t(2)); }); })};
}
(void)({ const Value t121183 = global(NM(2281), SITE(82636)); ({ const Value t121184[] = {TX(1136), e_55618}; invoke(t121183, NM(36), SITE(82637), t121184, uint32_t(2)); }); });
(void)({ const Value t121186 = ({ const Value t121185 = null; set(self, NM(419), t121185, SITE(82638)); t121185; }); set(self, NM(2852), t121186, SITE(82639)); t121186; });
} }
}
}
if (truthy(get(self, NM(544), SITE(82640)))) {
{
for (Walk t121187(get(self, NM(2849), SITE(82641))); t121187.next();) { Value S37_55619 = t121187.now();
for (Walk t121188(get(S37_55619, NM(183), SITE(82642))); t121188.next();) { Value a2_55620 = t121188.now();
if (truthy(({ const bool t121191 = ((((!truthy(get(a2_55620, NM(936), SITE(82643))) && !truthy(get(a2_55620, NM(431), SITE(82644)))) && !truthy(get(a2_55620, NM(952), SITE(82645)))) && !less(get(a2_55620, NM(635), SITE(82646)), Value(0.3), 1)) && !equal(get(a2_55620, NM(56), SITE(82647)), TX(633))); !t121191 ? Value(t121191) : ({ const Value t121189 = self; ({ const Value t121190[] = {get(a2_55620, NM(7), SITE(82648)), get(a2_55620, NM(108), SITE(82649))}; invoke(t121189, NM(2848), SITE(82650), t121190, uint32_t(2)); }); }); }))) {
{
double u_55621 = ({ Value t121194 = get(a2_55620, NM(108), SITE(82651)); (num(t121194) - num(({ const Value t121192 = self; ({ const Value t121193[] = {get(a2_55620, NM(7), SITE(82652))}; invoke(t121192, NM(519), SITE(82653), t121193, uint32_t(1)); }); }))); }); Value e_55622 = ({ const Value t121195[] = {Value(0.0), Value((({ Value t121198 = ({ const Value t121196[] = {Value(({ Value t121197 = get(a2_55620, NM(7), SITE(82654)); (num(t121197) - num(get(get(self, NM(2439), SITE(82655)), NM(7), SITE(82656)))); }))}; call(G.abs7_1164, undefined, t121196, uint32_t(1)); }); (num(t121198) - (num(get(get(self, NM(2439), SITE(82657)), NM(58), SITE(82658))) / 2.0)); }) - 0.6))}; call(G.max8_1163, undefined, t121195, uint32_t(2)); }); Value v_55623 = ({ const Value t121199[] = {Value(({ double t121203 = (1.45 - num(({ const Value t121200[] = {Value(u_55621)}; call(G.abs7_1164, undefined, t121200, uint32_t(1)); }))); (t121203 / num(({ const Value t121201[] = {Value(0.25), Value(((num(e_55622) / num(({ const Value t121202[] = {get(self, NM(544), SITE(82659))}; call(G.abs7_1164, undefined, t121202, uint32_t(1)); }))) - 0.3))}; call(G.max8_1163, undefined, t121201, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp6_1168, undefined, t121199, uint32_t(3)); }); double q2_55624 = (num(v_55623) * num(dt_55610));
(void)({ const Value t121204 = a2_55620; const Value t121206 = get(t121204, NM(108), SITE(82660)); const Value t121207 = add(t121206, Value((((u_55621 < 0.0) ? (-1.0) : 1.0) * q2_55624))); set(t121204, NM(108), t121207, SITE(82661)); t121207; });
(void)({ const Value t121210 = ({ const Value t121208[] = {({ const Value t121209 = get(a2_55620, NM(2701), SITE(82662)); truthy(t121209) ? t121209 : Value(0.0); }), Value((num(dt_55610) * 1.5))}; call(G.max8_1163, undefined, t121208, uint32_t(2)); }); set(a2_55620, NM(2701), t121210, SITE(82663)); t121210; });
if (({ Value t121211 = get(a2_55620, NM(111), SITE(82664)); !equal(t121211, ({ 0.0; undefined; })); })) {
(void)({ const Value t121212 = a2_55620; ({ const Value t121213[] = {Value(q2_55624), v_55623}; invoke(t121212, NM(1722), SITE(82665), t121213, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t121216 = ({ const Value t121214 = get(self, NM(12), SITE(82666)); ({ const Value t121215[] = {Value(function(w8661, "", 1, {self}, 2))}; invoke(t121214, NM(52), SITE(82667), t121215, uint32_t(1)); }); }); set(self, NM(12), t121216, SITE(82668)); t121216; });
(void)({ const bool t121217 = false; set(get(self, NM(1399), SITE(82669)), NM(470), Value(t121217), SITE(82670)); t121217; });
if (truthy(({ const Value t121218 = get(st4_55609, NM(120), SITE(82671)); !truthy(t121218) ? t121218 : Value(less(get(self, NM(2850), SITE(82672)), Value(1.5), 1)); }))) {
(void)({ const Value t121219 = self; ({ const Value t121220[] = {dt_55610}; invoke(t121219, NM(1327), SITE(82673), t121220, uint32_t(1)); }); });
}
for (Walk t121221(get(self, NM(2849), SITE(82674))); t121221.next();) { Value S37_55626 = t121221.now();
for (Walk t121222(get(S37_55626, NM(183), SITE(82675))); t121222.next();) { Value a2_55627 = t121222.now();
if (!truthy(get(a2_55627, NM(2853), SITE(82676)))) {
{
(void)({ const double t121223 = 1.0; set(a2_55627, NM(2853), Value(t121223), SITE(82677)); t121223; });
if (truthy(({ const Value t121225 = ({ const Value t121224 = get(a2_55627, NM(936), SITE(82678)); truthy(t121224) ? t121224 : get(a2_55627, NM(431), SITE(82679)); }); truthy(t121225) ? t121225 : get(a2_55627, NM(952), SITE(82680)); }))) {
continue;
}
double sg_55628 = (({ Value t121227 = get(a2_55627, NM(7), SITE(82681)); less(t121227, Value((num(({ Value t121226 = element(get(self, NM(322), SITE(82682)), 0.0); add(t121226, element(get(self, NM(322), SITE(82683)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_55629 = 0.0;
for (; truthy(({ const bool t121231 = (n3_55629 < 20.0); !t121231 ? Value(t121231) : ({ const Value t121229 = get(get(self, NM(1399), SITE(82684)), NM(183), SITE(82685)); ({ const Value t121230[] = {Value(function(w8662, "", 1, {a2_55627, self}, 2))}; invoke(t121229, NM(55), SITE(82686), t121230, uint32_t(1)); }); }); })); (n3_55629 = (n3_55629 + 1.0))) {
(void)({ const Value t121232 = a2_55627; const Value t121234 = get(t121232, NM(7), SITE(82687)); const Value t121235 = add(t121234, Value((sg_55628 * 0.5))); set(t121232, NM(7), t121235, SITE(82688)); t121235; });
} }
}
}
}
}
return undefined;
}
// home 37735
Value w8666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1735), SITE(82724)))) {
(void)({ const bool t121269 = true; set(get(self, NM(1735), SITE(82725)), NM(533), Value(t121269), SITE(82726)); t121269; });
}
return undefined;
}
// function 38059
Value w8742(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_55875 = c.fn->held_()[0]; const Value a2_55879 = c.fn->held_()[1]; const Value x_55882 = c.fn->held_()[2]; const Value y_55883 = c.fn->held_()[3]; const double m3_55881 = num(c.fn->held_()[4]);   
return f1487(({ Obj* t121890 = object(2); copyInto(t121890, K_55875); t121890->put(NM(873), self); Value{t121890}; }), a2_55879, x_55882, y_55883, m3_55881);
}
// ball 38320
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value K_56157 = c[0]; Value a2_56158 = c[1]; Value x_56159 = c[2]; Value y_56160 = c[3]; Value m3_56161 = c[4]; Value t_56162 = c[5]; Value line8_56163 = c[6]; 
return ({ const Value t122235 = ({ const Value t122234[] = {K_56157, a2_56158, x_56159, y_56160, m3_56161, line8_56163}; call(G.pen2_1186, undefined, t122234, uint32_t(6)); }); ({ const Value t122236[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t122237[] = {({ const Value t122238 = get(a2_56158, NM(149), SITE(83472)); truthy(t122238) ? t122238 : TX(80); })}; call(t_56162, undefined, t122237, uint32_t(1)); })}; invoke(t122235, NM(231), SITE(83473), t122236, uint32_t(4)); }); });
}
// trolley 38424
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value K_56300 = c[0]; Value a2_56301 = c[1]; Value x_56302 = c[2]; Value y_56303 = c[3]; Value m3_56304 = c[4]; Value t_56305 = c[5]; Value line8_56306 = c[6]; 
Value P14_56307 = ({ const Value t122430[] = {K_56300, a2_56301, x_56302, y_56303, m3_56304, line8_56306}; call(G.pen2_1186, undefined, t122430, uint32_t(6)); });
(void)({ const Value t122431 = P14_56307; ({ const Value t122432[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t122433[] = {TX(394)}; call(t_56305, undefined, t122433, uint32_t(1)); }), Value(0.035)}; invoke(t122431, NM(48), SITE(83563), t122432, uint32_t(3)); }); });
(void)({ const Value t122434 = P14_56307; ({ const Value t122435[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_56301, NM(524), SITE(83564))) ? ({ const Value t122436[] = {TX(429)}; call(t_56305, undefined, t122436, uint32_t(1)); }) : null)}; invoke(t122434, NM(278), SITE(83565), t122435, uint32_t(2)); }); });
(void)({ const Value t122437[] = {P14_56307, t_56305, Value((-0.32)), Value(0.08)}; call(G.wheel2_1187, undefined, t122437, uint32_t(4)); });
(void)({ const Value t122438[] = {P14_56307, t_56305, Value(0.32), Value(0.08)}; call(G.wheel2_1187, undefined, t122438, uint32_t(4)); });
return undefined;
}
// draw 39714
Value w8853(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56614 = c.fn->held_()[0];  Value c2_56615 = c[0]; Value x_56616 = c[1]; Value y_56617 = c[2]; Value m3_56618 = c[3]; Value o_56619 = c[4]; 
return f1496(c2_56615, k_56614, x_56616, y_56617, m3_56618, ({ Obj* t123353 = object(2); copyInto(t123353, o_56619); t123353->put(NM(994), ({ const Value t123354[] = {element(G.WILD2_1204, k_56614), get(o_56619, NM(284), SITE(84231)), made(SHAPE(1482), {get(o_56619, NM(48), SITE(84232)), ({ const Value t123356 = get(o_56619, NM(1021), SITE(84233)); !truthy(t123356) ? t123356 : ({ Obj* t123355 = object(2); copyInto(t123355, get(element(G.WILD2_1204, k_56614), NM(173), SITE(84234))); copyInto(t123355, get(o_56619, NM(1021), SITE(84235))); Value{t123355}; }); })})}; call(G.tint2_1208, undefined, t123354, uint32_t(3)); })); Value{t123353}; }));
}
// soon2 39837
Value w8867(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_56686 = c.fn->held_()[0]; const Value v_56687 = c.fn->held_()[1]; const Value len2_56688 = c.fn->held_()[2]; const Value cars6_56689 = c.fn->held_()[3];  Value X_56698 = c[0]; Value own8_56699 = c[1]; 
Box* t_56700 = box(Value(99.0));

if (!equal(own8_56699, get(self, NM(479), SITE(84479)))) {
(void)f8868((({ double t123596 = ({ double t123595 = (num(X_56698) - num(s2_56686)); (t123595 * Jsign(num(({ const Value t123594 = v_56687; truthy(t123594) ? t123594 : Value(1.0); })))); }); (t123596 - (num(len2_56688) / 2.0)); }) - 1.2), Value(std::fabs(num(v_56687))), len2_56688, t_56700);
}
for (Walk t123597(cars6_56689); t123597.next();) { Value o_56706 = t123597.now();
if (((!truthy(get(o_56706, NM(523), SITE(84480))) && equal(Value((less(get(o_56706, NM(114), SITE(84481)), Value(0.0), 1) && less(({ const Value t123598 = get(o_56706, NM(53), SITE(84482)); truthy(t123598) ? t123598 : Value(0.0); }), Value((-0.5)), 1))), own8_56699)) && (std::fabs((num(get(o_56706, NM(77), SITE(84483))) - num(X_56698))) < 420.0))) {
(void)({ double t123601 = (({ double t123600 = ({ double t123599 = (num(X_56698) - num(get(o_56706, NM(77), SITE(84484)))); (t123599 * num(get(o_56706, NM(114), SITE(84485)))); }); (t123600 - (num(get(o_56706, NM(58), SITE(84486))) / 2.0)); }) - 1.2); Value t123602 = get(o_56706, NM(167), SITE(84487)); f8868(t123601, t123602, get(o_56706, NM(58), SITE(84488)), t_56700); });
}
}
return t_56700->v;
}
// lumOf 44787
Value w9003(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57203 = c[0]; 
return ({ const Value t124559 = G.lums_1329; const Value t124560 = h4_57203; Value t124558 = element(t124559, t124560); if (t124558.none()) { t124558 = Value((({ double t124571 = ({ double t124567 = (num(({ const Value t124561[] = {({ const Value t124562 = h4_57203; ({ const Value t124563[] = {Value(1.0), Value(3.0)}; invoke(t124562, NM(211), SITE(85042), t124563, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85041)), undefined, t124561, uint32_t(2)); })) * 0.3); (t124567 + (num(({ const Value t124564[] = {({ const Value t124565 = h4_57203; ({ const Value t124566[] = {Value(3.0), Value(5.0)}; invoke(t124565, NM(211), SITE(85044), t124566, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85043)), undefined, t124564, uint32_t(2)); })) * 0.59)); }); (t124571 + (num(({ const Value t124568[] = {({ const Value t124569 = h4_57203; ({ const Value t124570[] = {Value(5.0), Value(7.0)}; invoke(t124569, NM(211), SITE(85046), t124570, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85045)), undefined, t124568, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t124559, t124560, t124558); } t124558; });
}
// function 46312
Value w9115(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_57307 = c.fn->held_()[0]; const Value side7_57306 = c.fn->held_()[1];   
double x_57309 = ({ double t124730 = (num(n3_57307) * G.STEP5_1341); (t124730 + (G.STEP5_1341 / 2.0)); }); Value w_57310 = get(self, NM(4), SITE(85139)); double q2_57311 = (less(side7_57306, Value(0.0), 0) ? 370.0 : 0.0); Value i_57312 = ({ const Value t124731 = self; ({ const Value t124732[] = {Value((x_57309 + q2_57311))}; invoke(t124731, NM(2642), SITE(85140), t124732, uint32_t(1)); }); }); Value h4_57313 = Value(function(w9116, "h4", 1, {side7_57306, i_57312, self}, 2)); Value N8_57314 = ({ const Value t124733 = self; ({ const Value t124734[] = {Value(x_57309)}; invoke(t124733, NM(1361), SITE(85141), t124734, uint32_t(1)); }); }); Value over21_57315 = ({ const Value t124735 = get(N8_57314, NM(1781), SITE(85142)); ({ const Value t124736[] = {Value(function(w9117, "", 1, {Value(x_57309)}, 2))}; invoke(t124735, NM(355), SITE(85143), t124736, uint32_t(1)); }); }); Value bri_57316 = ({ const bool t124739 = !truthy(over21_57315); !t124739 ? Value(t124739) : ({ const Value t124737 = get(N8_57314, NM(2859), SITE(85144)); ({ const Value t124738[] = {Value(function(w9118, "", 1, {Value(x_57309)}, 2))}; invoke(t124737, NM(355), SITE(85145), t124738, uint32_t(1)); }); }); }); Value t0_57317 = ({ const Value t124740 = w_57310; ({ const Value t124741[] = {Value(x_57309)}; invoke(t124740, NM(66), SITE(85146), t124741, uint32_t(1)); }); }); Value made4_57318 = (truthy(over21_57315) ? TX(29) : t0_57317);
Value kind3_57319 = undefined;
Value key7_57320 = ({ Value t124746 = add(add((truthy(over21_57315) ? add(TX(6926), ({ const Value t124742[] = {get(over21_57315, NM(77), SITE(85147))}; call(G.round5_1345, undefined, t124742, uint32_t(1)); })) : (truthy(bri_57316) ? add(TX(572), ({ const Value t124743[] = {get(bri_57316, NM(77), SITE(85148))}; call(G.round5_1345, undefined, t124743, uint32_t(1)); })) : i_57312)), made4_57318), side7_57306); add(t124746, ((equal(made4_57318, TX(28)) || equal(made4_57318, TX(194))) ? get(({ const Value t124744 = w_57310; ({ const Value t124745[] = {Value(x_57309)}; invoke(t124744, NM(406), SITE(85149), t124745, uint32_t(1)); }); }), NM(64), SITE(85150)) : TX(2))); }); Value was_57321 = get(self, NM(1271), SITE(85151));
if (equal(({ Value t124748; t124748 = ({ const Value t124749 = was_57321; if (t124749.none()) goto L124747; get(t124749, NM(193), SITE(85152)); }); L124747: t124748; }), key7_57320)) {
return was_57321;
}
if (truthy(over21_57315)) {
(void)(kind3_57319 = TX(2114));
} else {
if ((equal(made4_57318, TX(28)) || equal(made4_57318, TX(194)))) {
(void)(kind3_57319 = made4_57318);
} else {
if (truthy(bri_57316)) {
(void)(kind3_57319 = TX(1601));
} else {
if (equal(made4_57318, TX(32))) {
(void)(kind3_57319 = TX(32));
} else {
if (equal(made4_57318, TX(30))) {
(void)(kind3_57319 = TX(1751));
} else {
{
Value u_57329 = ({ const Value t124750[] = {Value(2.0)}; call(h4_57313, undefined, t124750, uint32_t(1)); });
(void)(kind3_57319 = TX(1421));
for (Walk t124751(({ const Value t124753 = global(NM(50), SITE(85153)); ({ const Value t124754[] = {({ const Value t124755 = element(G.LEAN2_1354, made4_57318); truthy(t124755) ? t124755 : get(get(self, NM(988), SITE(85154)), NM(588), SITE(85155)); })}; invoke(t124753, NM(51), SITE(85156), t124754, uint32_t(1)); }); })); t124751.next();) { const Value t124752 = listOf(t124751.now()); Value a2_57330 = element(t124752, 0.0); Value p_57331 = element(t124752, 1.0);
if (less((u_57329 = Value((num(u_57329) - num(p_57331)))), Value(0.0), 0)) {
{
(void)(kind3_57319 = a2_57330);
break;
}
}
}
}
}
}
}
}
}
Value H6_57322 = ({ Value t124756 = G.HOW3_1353; element(t124756, kind3_57319); }); Value C5_57323 = ({ const Value t124758 = ({ Value t124757 = G.CONC_1351; element(t124757, get(self, NM(49), SITE(85157))); }); truthy(t124758) ? t124758 : get(G.CONC_1351, NM(536), SITE(85158)); }); Value tone3_57324 = ((equal(kind3_57319, TX(28)) || equal(kind3_57319, TX(194))) ? ({ const Value t124759[] = {({ const Value t124760[] = {get(w_57310, NM(78), SITE(85159)), ({ const Value t124761 = w_57310; ({ const Value t124762[] = {Value(x_57309)}; invoke(t124761, NM(406), SITE(85160), t124762, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t124760, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t124763[] = {Value(3.0)}; call(h4_57313, undefined, t124763, uint32_t(1)); })))))}; call(G.times_1356, undefined, t124759, uint32_t(2)); }) : ((equal(kind3_57319, TX(32)) || equal(kind3_57319, TX(1751))) ? ({ const Value t124764[] = {C5_57323, ({ const Value t124765[] = {Value(3.0)}; call(h4_57313, undefined, t124765, uint32_t(1)); })}; call(G.pick3_1355, undefined, t124764, uint32_t(2)); }) : ({ const Value t124766[] = {({ const Value t124771 = ({ Value t124770 = get(self, NM(830), SITE(85161)); element(t124770, ({ const Value t124769 = ({ Value t124768 = made(SHAPE(1506), {TX(6927), TX(6927), TX(1421), (less(({ const Value t124767[] = {Value(9.0)}; call(h4_57313, undefined, t124767, uint32_t(1)); }), Value(0.4), 0) ? TX(4928) : TX(1421))}); element(t124768, kind3_57319); }); truthy(t124769) ? t124769 : kind3_57319; })); }); truthy(t124771) ? t124771 : get(get(self, NM(830), SITE(85162)), NM(464), SITE(85163)); }), ({ const Value t124772[] = {Value(3.0)}; call(h4_57313, undefined, t124772, uint32_t(1)); })}; call(G.pick3_1355, undefined, t124766, uint32_t(2)); }))); double k0_57325 = (equal(kind3_57319, TX(2114)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t124773[] = {Value(4.0)}; call(h4_57313, undefined, t124773, uint32_t(1)); })))));
return ({ const Value t124781 = made(SHAPE(1507), {key7_57320, i_57312, made4_57318, kind3_57319, ({ const Value t124774[] = {tone3_57324, Value(k0_57325)}; call(G.times_1356, undefined, t124774, uint32_t(2)); }), ({ const Value t124775[] = {({ Value t124777 = get(H6_57322, NM(267), SITE(85164)); add(t124777, Value(((num(({ const Value t124776[] = {Value(5.0)}; call(h4_57313, undefined, t124776, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t124775, uint32_t(3)); }), Value(({ Value t124779 = get(H6_57322, NM(539), SITE(85165)); (num(t124779) * (0.8 + (0.4 * num(({ const Value t124778[] = {Value(6.0)}; call(h4_57313, undefined, t124778, uint32_t(1)); }))))); })), get(H6_57322, NM(1590), SITE(85166)), Value((truthy(get(get(self, NM(988), SITE(85167)), NM(189), SITE(85168))) ? (0.5 + (0.5 * num(({ const Value t124780[] = {Value(7.0)}; call(h4_57313, undefined, t124780, uint32_t(1)); })))) : 0.0))}); set(self, NM(1271), t124781, SITE(85169)); t124781; });
}
// lane 46344
Value w9120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57339 = c[0]; Value side7_57340 = c[1]; Value l_57341 = c[2]; 
Value q2_57342 = ({ const Value t124806 = get(self, NM(4), SITE(85182)); ({ const Value t124807[] = {s2_57339}; invoke(t124806, NM(116), SITE(85183), t124807, uint32_t(1)); }); });
return (less(l_57341, Value((num((less(side7_57340, Value(0.0), 1) ? get(q2_57342, NM(115), SITE(85184)) : get(q2_57342, NM(235), SITE(85185)))) - 0.98)), 1) ? null : Value((less(side7_57340, Value(0.0), 1) ? (G.LANE_229 * num(l_57341)) : ({ double t124810 = ({ Value t124809 = ({ const Value t124808[] = {q2_57342}; call(G.base_236, undefined, t124808, uint32_t(1)); }); (num(t124809) - G.OURS_230); }); (t124810 + (G.LANE_229 * num(l_57341))); }))));
}
// hook 47164
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58049 = c[0]; Value seed2_58050 = c[1]; Value ph_58051 = c[2]; 
Value r_58052 = ({ const Value t125979[] = {seed2_58050, Value(19.0)}; call(G.dice3_1384, undefined, t125979, uint32_t(2)); }); Value l_58053 = Value(array()); double n3_58054 = Jround(((num(W8_58049) * 1.6) + 1.5)); double d_58055 = ({ call(r_58052, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_58056 = 0.0;
for (; (i_58056 < n3_58054); (i_58056 = (i_58056 + 1.0))) {
{
Value L3_58057 = ({ const Value t125981[] = {Value(0.5), Value(1.05)}; call(r_58052, undefined, t125981, uint32_t(2)); }); double hx7_58058 = (num(W8_58049) * (0.1 + ((0.62 * num(({ double t125983 = i_58056; add(Value(t125983), ({ const Value t125982[] = {Value(0.1), Value(0.9)}; call(r_58052, undefined, t125982, uint32_t(2)); })); }))) / n3_58054)));
(void)({ const Value t125984 = l_58053; ({ const Value t125985[] = {listed({Value(((d_58055 > 0.0) ? hx7_58058 : (num(W8_58049) - hx7_58058))), ({ const Value t125986[] = {Value(0.52), Value(0.82)}; call(r_58052, undefined, t125986, uint32_t(2)); }), L3_58057, Value(({ Value t125988 = ({ const Value t125987[] = {Value(0.26), Value(0.44)}; call(r_58052, undefined, t125987, uint32_t(2)); }); (num(t125988) * (0.5 + (0.5 * num(L3_58057)))); })), ({ const Value t125989[] = {Value(0.045), Value(0.085)}; call(r_58052, undefined, t125989, uint32_t(2)); }), ({ const Value t125990[] = {Value(0.0), Value(9.0)}; call(r_58052, undefined, t125990, uint32_t(2)); }), ({ const Value t125991[] = {Value(0.7), Value(1.0)}; call(r_58052, undefined, t125991, uint32_t(2)); })})}; invoke(t125984, NM(2), SITE(85477), t125985, uint32_t(1)); }); });
}
} }
return Value(function(w9230, "", 2, {l_58053, ph_58051, Value(d_58055)}, 2));
}
// h 49546
Value w9372(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_58876 = c.fn->held_()[0]; const Value i_58873 = c.fn->held_()[1];  Value n3_58882 = c[0]; 
return ({ const Value t128289[] = {S37_58876, add(Value(1310.0), n3_58882), i_58873}; call(G.hash_226, undefined, t128289, uint32_t(3)); });
}
// held 49829
Value w9393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58956 = c[0]; Value x_58957 = c[1]; Value y_58958 = c[2]; Value m3_58959 = c[3]; Value o_58960 = c[4]; 
const Value t128698 = K_58956; needObject(t128698); Value c2_58961 = get(t128698, NM(128), SITE(87622)); Value here3_58962 = get(t128698, NM(120), SITE(87623)); Value time_58963 = get(t128698, NM(123), SITE(87624)); Value d_58964 = ({ const Value t128699 = get(o_58960, NM(114), SITE(87625)); truthy(t128699) ? t128699 : Value(1.0); }); Value k_58965 = ({ const Value t128700 = get(o_58960, NM(135), SITE(87626)); truthy(t128700) ? t128700 : Value(1.0); });
if (truthy(get(o_58960, NM(148), SITE(87627)))) {
{
Value w_58966 = ({ const Value t128701[] = {Value(((-num(get(here3_58962, NM(273), SITE(87628)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_222, undefined, t128701, uint32_t(3)); }); double sh3_58967 = (equal(get(o_58960, NM(148), SITE(87629)), Value(2.0)) ? (0.12 * std::sin(({ double t128702 = (num(time_58963) * 17.0); (t128702 + (num(x_58957) * 0.01)); }))) : 0.0);
(void)({ const Value t128703 = c2_58961; invoke(t128703, NM(31), SITE(87630), nullptr, uint32_t(0)); });
(void)({ const Value t128704 = c2_58961; ({ const Value t128705[] = {add(x_58957, Value((((num(d_58964) * 0.2) * num(m3_58959)) * num(k_58965)))), Value((num(y_58958) - (((equal(get(o_58960, NM(113), SITE(87631)), TX(866)) ? 0.98 : 1.32) * num(m3_58959)) * num(k_58965))))}; invoke(t128704, NM(180), SITE(87632), t128705, uint32_t(2)); }); });
(void)({ const Value t128706 = c2_58961; ({ const Value t128707[] = {Value((((-num(w_58966)) * 0.6) + sh3_58967))}; invoke(t128706, NM(556), SITE(87633), t128707, uint32_t(1)); }); });
(void)({ const Value t128708 = c2_58961; ({ const Value t128709[] = {Value(({ double t128712 = (num(m3_58959) * num(k_58965)); (t128712 * num(({ const Value t128710[] = {Value(0.12), Value(1.0), ({ const Value t128711 = get(o_58960, NM(371), SITE(87634)); !t128711.none() ? t128711 : Value(1.0); })}; call(G.mix3_223, undefined, t128710, uint32_t(3)); }))); })), Value(((-num(m3_58959)) * num(k_58965)))}; invoke(t128708, NM(155), SITE(87635), t128709, uint32_t(2)); }); });
(void)({ const Value t128713 = c2_58961; const Value t128715 = get(t128713, NM(45), SITE(87636)); const double t128716 = (num(t128715) * num(({ const Value t128717[] = {({ const Value t128718 = get(o_58960, NM(371), SITE(87637)); !t128718.none() ? t128718 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_225, undefined, t128717, uint32_t(3)); }))); set(t128713, NM(45), Value(t128716), SITE(87638)); t128716; });
(void)({ const Value t128720 = ({ const Value t128719 = TX(82); set(c2_58961, NM(157), t128719, SITE(87639)); t128719; }); set(c2_58961, NM(156), t128720, SITE(87640)); t128720; });
(void)({ const double t128721 = (1.0 / num(m3_58959)); set(c2_58961, NM(162), Value(t128721), SITE(87641)); t128721; });
(void)({ const Value t128722 = get(K_58956, NM(239), SITE(87642)); set(c2_58961, NM(158), t128722, SITE(87643)); t128722; });
Value col_58968 = ({ const Value t128723 = K_58956; ({ const Value t128724[] = {({ const Value t128725 = K_58956; ({ const Value t128726[] = {({ const Value t128727 = get(K_58956, NM(171), SITE(87644)); ({ const Value t128728[] = {({ const Value t128729 = K_58956; ({ const Value t128730[] = {get(o_58960, NM(2294), SITE(87645))}; invoke(t128729, NM(1474), SITE(87646), t128730, uint32_t(1)); }); })}; invoke(t128727, NM(267), SITE(87647), t128728, uint32_t(1)); }); }), get(get(K_58956, NM(171), SITE(87648)), NM(78), SITE(87649)), Value((0.3 * num(get(get(K_58956, NM(171), SITE(87650)), NM(203), SITE(87651)))))}; invoke(t128725, NM(234), SITE(87652), t128726, uint32_t(3)); }); })}; invoke(t128723, NM(233), SITE(87653), t128724, uint32_t(1)); }); });
(void)({ const Value t128731 = c2_58961; invoke(t128731, NM(159), SITE(87654), nullptr, uint32_t(0)); });
(void)({ const Value t128732 = c2_58961; ({ const Value t128733[] = {Value(0.0), Value((-0.12))}; invoke(t128732, NM(166), SITE(87655), t128733, uint32_t(2)); }); });
(void)({ const Value t128734 = c2_58961; ({ const Value t128735[] = {Value(0.0), Value(0.85)}; invoke(t128734, NM(165), SITE(87656), t128735, uint32_t(2)); }); });
(void)({ const Value t128736 = c2_58961; invoke(t128736, NM(163), SITE(87657), nullptr, uint32_t(0)); });
if (equal(get(o_58960, NM(148), SITE(87658)), Value(2.0))) {
{
(void)({ const Value t128737 = c2_58961; ({ const Value t128738[] = {Value(0.0), Value(0.85)}; invoke(t128737, NM(180), SITE(87659), t128738, uint32_t(2)); }); });
(void)({ const Value t128739 = self; ({ const Value t128740[] = {c2_58961, col_58968, Value(0.0)}; invoke(t128739, NM(465), SITE(87660), t128740, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t128741 = c2_58961; ({ const Value t128742[] = {Value(0.0), Value(0.62)}; invoke(t128741, NM(180), SITE(87661), t128742, uint32_t(2)); }); });
(void)({ const Value t128743[] = {c2_58961, Value(0.56), Value(0.28)}; call(G.awning_1475, undefined, t128743, uint32_t(3)); });
(void)({ const Value t128744 = col_58968; set(c2_58961, NM(25), t128744, SITE(87662)); t128744; });
(void)({ const Value t128745 = c2_58961; invoke(t128745, NM(161), SITE(87663), nullptr, uint32_t(0)); });
(void)({ const Value t128746 = c2_58961; invoke(t128746, NM(163), SITE(87664), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128747 = c2_58961; invoke(t128747, NM(38), SITE(87665), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_58962, NM(104), SITE(87666)), Value(3.0), 0)) {
(void)({ const Value t128748 = self; ({ const Value t128749[] = {K_58956, add(x_58957, Value((((num(d_58964) * 0.22) * num(m3_58959)) * num(k_58965)))), Value((num(y_58958) - ((1.55 * num(m3_58959)) * num(k_58965)))), m3_58959, d_58964, Value((num(x_58957) * 0.13))}; invoke(t128748, NM(2926), SITE(87667), t128749, uint32_t(6)); }); });
}
return undefined;
}
// function 49876
Value w9397(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58981 = c.fn->held_()[0]; const Value e_58987 = c.fn->held_()[1];   
return ({ const Value t128784 = self; ({ const Value t128785[] = {K_58981, e_58987}; invoke(t128784, NM(940), SITE(87700), t128785, uint32_t(2)); }); });
}
// boxstand 51264
Value w9518(const Call& c) { (void)c;     Value p_60164 = c[0]; Value h4_60165 = c[1]; 
(void)({ const Value t130869 = p_60164; ({ const Value t130870[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_60165}), listed({Value((-0.17)), h4_60165})}), TX(6976)}; invoke(t130869, NM(221), SITE(89463), t130870, uint32_t(2)); }); });
(void)({ const Value t130871 = p_60164; ({ const Value t130872[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_60165) - 0.07))}), listed({Value((-0.1)), Value((num(h4_60165) - 0.07))})}), TX(6977), Value(0.0)}; invoke(t130871, NM(221), SITE(89464), t130872, uint32_t(3)); }); });
(void)({ const Value t130873 = p_60164; ({ const Value t130874[] = {Value((-0.19)), Value((num(h4_60165) - 0.025)), Value(0.38), Value(0.025), TX(210), Value(1.0), Value(0.008)}; invoke(t130873, NM(126), SITE(89465), t130874, uint32_t(7)); }); });
return undefined;
}
// function 51890
Value w9598(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60403 = c.fn->held_()[0]; const Value r_60402 = c.fn->held_()[1];  Value __60404 = c[0]; Value i_60405 = c[1]; 
return listed({Value((std::cos(((num(i_60405) * num(G.TAU29_1560)) / num(n3_60403))) * num(r_60402))), Value((std::sin(((num(i_60405) * num(G.TAU29_1560)) / num(n3_60403))) * num(r_60402)))});
}
// function 52055
Value w9610(const Call& c) { (void)c;   const Value G16_60428 = c.fn->held_()[0]; const Value p_60427 = c.fn->held_()[1]; const Value hx7_60432 = c.fn->held_()[2]; const Value hy2_60433 = c.fn->held_()[3]; const double a2_60434 = num(c.fn->held_()[4]);  Value p2_60438 = c[0]; 
return ({ const Value t131780 = p2_60438; ({ const Value t131781[] = {Value(0.0), Value(0.0), Value(function(w9611, "", 1, {G16_60428, p_60427, hx7_60432, hy2_60433, Value(a2_60434)}, 2))}; invoke(t131780, NM(431), SITE(89955), t131781, uint32_t(3)); }); });
}
// afloat2 59273
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value K_61390 = c[0]; Value i_61391 = c[1]; Value T4_61392 = c[2]; Value v_61393 = c[3]; Value way3_61394 = c[4]; Value t133670 = c[5]; if (t133670.undef()) t133670 = get(i_61391, NM(108), SITE(91167)); Value z_61395 = t133670; 
Value R3_61396 = ({ const Value t133671[] = {K_61390}; call(G.river3_1763, undefined, t133671, uint32_t(1)); });
if (!truthy(R3_61396)) {
return null;
}
double dir_61397 = (less(({ const Value t133672 = T4_61392; ({ const Value t133673[] = {Value(2.0)}; invoke(t133672, NM(126), SITE(91168), t133673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_61398 = ({ Value t133677 = get(i_61391, NM(77), SITE(91169)); add(t133677, (truthy(v_61393) ? ({ const Value t133674[] = {K_61390, way3_61394, v_61393, ({ const Value t133675 = T4_61392; ({ const Value t133676[] = {Value(3.0)}; invoke(t133675, NM(126), SITE(91170), t133676, uint32_t(1)); }); }), Value(dir_61397)}; call(G.run_400, undefined, t133674, uint32_t(5)); }) : Value(0.0))); }); Value deep4_61399 = ({ const Value t133678[] = {Value(({ Value t133681 = get(R3_61396, NM(422), SITE(91171)); (num(t133681) - num(({ const Value t133679 = get(K_61390, NM(78), SITE(91172)); ({ const Value t133680[] = {x_61398, z_61395}; invoke(t133679, NM(53), SITE(91173), t133680, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_225, undefined, t133678, uint32_t(3)); }); double m3_61400 = ({ Value t133682 = get(K_61390, NM(181), SITE(91174)); (num(t133682) / num(add(z_61395, get(K_61390, NM(285), SITE(91175))))); }); Value X_61401 = ({ const Value t133683 = K_61390; ({ const Value t133684[] = {x_61398, z_61395}; invoke(t133683, NM(296), SITE(91176), t133684, uint32_t(2)); }); });
if (less(deep4_61399, Value(0.03), 0)) {
return null;
}
(void)({ const Value t133685 = get(K_61390, NM(128), SITE(91177)); const Value t133687 = get(t133685, NM(45), SITE(91178)); const double t133688 = (num(t133687) * num(deep4_61399)); set(t133685, NM(45), Value(t133688), SITE(91179)); t133688; });
return made(SHAPE(1580), {Value(dir_61397), X_61401, Value(m3_61400), ({ Obj* t133689 = object(4); copyInto(t133689, T4_61392); t133689->put(NM(83), X_61401); t133689->put(NM(8), ({ const Value t133690 = K_61390; ({ const Value t133691[] = {get(R3_61396, NM(422), SITE(91180)), z_61395}; invoke(t133690, NM(297), SITE(91181), t133691, uint32_t(2)); }); })); t133689->put(NM(235), Value(m3_61400)); Value{t133689}; })});
}
// function 59612
Value w9835(const Call& c) { (void)c;   const Value x_61638 = c.fn->held_()[0];  Value q2_61640 = c[0]; 
return Value(equal(element(q2_61640, 0.0), x_61638));
}
// function 60124
Value w9874(const Call& c) { (void)c;   const Value K_61956 = c.fn->held_()[0]; const Value mat5_61962 = c.fn->held_()[1]; const Value css12_61958 = c.fn->held_()[2]; const Value mixc16_61959 = c.fn->held_()[3]; const Value z_61957 = c.fn->held_()[4]; const Value L3_61960 = c.fn->held_()[5]; const double dark5_61961 = num(c.fn->held_()[6]);  Value q2_61965 = c[0]; 
return (less(get(K_61956, NM(332), SITE(92115)), Value(0.3), 1) ? f9873(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_61958, mixc16_61959, K_61956, z_61957, L3_61960, dark5_61961) : ({ const Value t135244[] = {({ const Value t135245[] = {({ const Value t135246 = K_61956; ({ const Value t135247[] = {z_61957, ({ const Value t135248 = L3_61960; ({ const Value t135249[] = {q2_61965}; invoke(t135248, NM(377), SITE(92112), t135249, uint32_t(1)); }); })}; invoke(t135246, NM(284), SITE(92113), t135247, uint32_t(2)); }); }), get(L3_61960, NM(78), SITE(92114)), Value(dark5_61961)}; call(mixc16_61959, undefined, t135245, uint32_t(3)); })}; call(css12_61958, undefined, t135244, uint32_t(1)); }));
}
// area 62072
Value w10099(const Call& c) { (void)c;   const Value c2_62880 = c.fn->held_()[0]; const Value X_62881 = c.fn->held_()[1]; const Value Y_62882 = c.fn->held_()[2]; const Value ink_62878 = c.fn->held_()[3]; const Value x_62875 = c.fn->held_()[4]; const Value m3_62877 = c.fn->held_()[5]; const Value dir_62879 = c.fn->held_()[6]; const Value y_62876 = c.fn->held_()[7];  Value l_62885 = c[0]; Value f3_62886 = c[1]; Value t137221 = c[2]; if (t137221.undef()) t137221 = Value(true); Value s2_62887 = t137221; 
(void)({ const Value t137222 = c2_62880; invoke(t137222, NM(159), SITE(93356), nullptr, uint32_t(0)); });
{ double i_62888 = 0.0;
for (; ({ double t137224 = i_62888; less(Value(t137224), lengthOf(l_62885, SITE(93357)), 0); }); (i_62888 = (i_62888 + 1.0))) {
(void)({ const Value t137225 = c2_62880; const Value t137226 = element(t137225, (truthy(i_62888) ? TX(102) : TX(103))); ({ const Value t137227[] = {f10097(element(element(l_62885, i_62888), 0.0), x_62875, m3_62877, dir_62879), Value(f10098(element(element(l_62885, i_62888), 1.0), y_62876, m3_62877))}; call(t137226, t137225, t137227, uint32_t(2)); }); });
} }
(void)({ const Value t137228 = c2_62880; invoke(t137228, NM(164), SITE(93358), nullptr, uint32_t(0)); });
(void)({ const Value t137229 = f3_62886; set(c2_62880, NM(25), t137229, SITE(93359)); t137229; });
(void)({ const Value t137230 = c2_62880; invoke(t137230, NM(161), SITE(93360), nullptr, uint32_t(0)); });
if (truthy(s2_62887)) {
{
(void)({ const Value t137231 = ink_62878; set(c2_62880, NM(158), t137231, SITE(93361)); t137231; });
(void)({ const Value t137232 = c2_62880; invoke(t137232, NM(163), SITE(93362), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ocotillo 62179
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62977 = c[0]; 
Value m3_62978 = Value(array()); double n3_62979 = 7.0;
{ double i_62980 = 0.0;
for (; (i_62980 < n3_62979); (i_62980 = (i_62980 + 1.0))) {
{
double a2_62981 = ({ double t137371 = ((i_62980 - ((n3_62979 - 1.0) / 2.0)) * 0.19); (t137371 + (0.08 * (num(({ const Value t137370[] = {s2_62977, Value(i_62980)}; call(G.hash_226, undefined, t137370, uint32_t(2)); })) - 0.5))); }); double L3_62982 = (0.74 + (0.26 * num(({ const Value t137372[] = {s2_62977, Value(i_62980), Value(2.0)}; call(G.hash_226, undefined, t137372, uint32_t(3)); })))); double x_62983 = (std::sin(a2_62981) * L3_62982); double y_62984 = (std::cos(a2_62981) * L3_62982);
(void)({ const Value t137373 = m3_62978; ({ const Value t137374[] = {({ const Value t137375[] = {Value(0.0), Value(0.0), Value((x_62983 * 0.5)), Value((y_62984 * 0.56)), Value(0.008)}; call(G.stick_1900, undefined, t137375, uint32_t(5)); }), ({ const Value t137376[] = {Value((x_62983 * 0.5)), Value((y_62984 * 0.56)), Value(x_62983), Value(y_62984), Value(0.008), Value(0.011)}; call(G.stick_1900, undefined, t137376, uint32_t(6)); })}; invoke(t137373, NM(2), SITE(93444), t137374, uint32_t(2)); }); });
}
} }
return ({ const Value t137377[] = {m3_62978}; call(G.many_1898, undefined, t137377, uint32_t(1)); });
}
// sage 62263
Value w10124(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137467[] = {Value(6.0), G.sagebush_1908}; call(G.set3_1897, undefined, t137467, uint32_t(2)); });
}
// locals 63412
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K_63565 = c[0]; Value q2_63566 = c[1]; Value T4_63567 = c[2]; 
bool talk3_63568 = less(({ const Value t139215 = T4_63567; ({ const Value t139216[] = {Value(1.0)}; invoke(t139215, NM(126), SITE(94603), t139216, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_63568) {
{
{ double j_63569 = 0.0;
for (; ({ double t139220 = j_63569; (t139220 < (2.0 + double(i32((num(({ const Value t139218 = T4_63567; ({ const Value t139219[] = {Value(2.0)}; invoke(t139218, NM(126), SITE(94604), t139219, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63569 = (j_63569 + 1.0))) {
(void)({ const Value t139221 = K_63565; ({ const Value t139222[] = {({ Value t139223 = get(q2_63566, NM(77), SITE(94605)); add(t139223, Value((j_63569 * 1.3))); }), get(q2_63566, NM(108), SITE(94606)), ({ Obj* t139224 = object(6); copyInto(t139224, ({ const Value t139225 = K_63565; ({ const Value t139226[] = {({ Value t139227 = get(q2_63566, NM(110), SITE(94607)); add(t139227, Value((j_63569 * 5.0))); })}; invoke(t139225, NM(353), SITE(94608), t139226, uint32_t(1)); }); })); t139224->put(NM(143), Value((less(({ const Value t139228 = T4_63567; ({ const Value t139229[] = {Value((10.0 + j_63569))}; invoke(t139228, NM(126), SITE(94609), t139229, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t139224->put(NM(144), ({ Value t139231 = G.HATS2_1930; element(t139231, Jmod(num(({ Value t139230 = get(q2_63566, NM(110), SITE(94610)); add(t139230, Value(j_63569)); })), 4.0)); })); t139224->put(NM(113), (((j_63569 == 1.0) && (std::sin((num(get(K_63565, NM(123), SITE(94611))) * 0.7)) > 0.7)) ? TX(959) : TX(61))); t139224->put(NM(57), ((j_63569 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t139224->put(NM(114), Value((truthy(j_63569) ? (-1.0) : 1.0))); Value{t139224}; })}; invoke(t139221, NM(125), SITE(94612), t139222, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t139232 = K_63565; ({ const Value t139233[] = {q2_63566, Value(26.0), Value(1.1), ({ const Value t139234[] = {K_63565, Value(Jmod(num(get(q2_63566, NM(110), SITE(94613))), 73.0))}; call(G.cowboy_1931, undefined, t139234, uint32_t(2)); }), (less(({ const Value t139235 = T4_63567; ({ const Value t139236[] = {Value(3.0)}; invoke(t139235, NM(126), SITE(94614), t139236, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t139240 = T4_63567; ({ const Value t139241[] = {Value(4.0)}; invoke(t139240, NM(126), SITE(94617), t139241, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t139237 = object(1); copyInto(t139237, ({ const Value t139238 = K_63565; ({ const Value t139239[] = {add(get(q2_63566, NM(110), SITE(94615)), Value(3.0))}; invoke(t139238, NM(353), SITE(94616), t139239, uint32_t(1)); }); })); Value{t139237}; }) : null)}; invoke(t139232, NM(1478), SITE(94618), t139233, uint32_t(6)); }); });
}
return undefined;
}
// utah 63939
Value w10280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63914 = c[0]; 
Value l_63915 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_63916 = 0.0;
for (; (e_63916 <= 16.0); (e_63916 = (e_63916 + 1.0))) {
{
double a2_63917 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_63916 / 16.0)))); double r_63918 = (0.8 + (0.3 * num(({ const Value t139964[] = {s2_63914, Value(e_63916)}; call(G.hash_226, undefined, t139964, uint32_t(2)); }))));
(void)({ const Value t139965 = l_63915; ({ const Value t139966[] = {listed({Value(((std::cos(a2_63917) * 0.42) * r_63918)), Value((0.52 + ((std::sin(a2_63917) * 0.48) * r_63918)))})}; invoke(t139965, NM(2), SITE(95032), t139966, uint32_t(1)); }); });
}
} }
(void)({ const Value t139967 = l_63915; ({ const Value t139968[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t139967, NM(2), SITE(95033), t139968, uint32_t(2)); }); });
return l_63915;
}
// greats 64425
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value K_63999 = c[0]; Value t_64000 = c[1]; 
if (truthy(get(t_64000, NM(2990), SITE(95095)))) {
return get(t_64000, NM(2990), SITE(95096));
}
if (!equal(({ const Value t140122[] = {K_63999, t_64000}; call(G.typeOf_1986, undefined, t140122, uint32_t(2)); }), TX(38))) {
return ({ const Value t140123 = Value(array()); set(t_64000, NM(2990), t140123, SITE(95097)); t140123; });
}
Value l_64001 = ({ const Value t140126 = ({ const Value t140124 = G.GREAT_1982; ({ const Value t140125[] = {Value(function(w10301, "", 2, {K_63999, t_64000}, 2))}; invoke(t140124, NM(16), SITE(95098), t140125, uint32_t(1)); }); }); ({ const Value t140127[] = {Value(function(w10302, "", 2, {}, 2))}; invoke(t140126, NM(67), SITE(95099), t140127, uint32_t(1)); }); }); double room8_64002 = ({ double t140129 = (({ Value t140128 = get(t_64000, NM(75), SITE(95100)); (num(t140128) - num(get(t_64000, NM(77), SITE(95101)))); }) - 700.0); (t140129 / num(lengthOf(l_64001, SITE(95102)))); }); Value busy3_64003 = ({ const Value t140130 = get(K_63999, NM(119), SITE(95103)); ({ const Value t140131[] = {get(t_64000, NM(77), SITE(95104)), get(t_64000, NM(75), SITE(95105)), TX(172)}; invoke(t140130, NM(74), SITE(95106), t140131, uint32_t(3)); }); });
return ({ const Value t140136 = ({ const Value t140134 = ({ const Value t140132 = l_64001; ({ const Value t140133[] = {Value(function(w10303, "", 2, {t_64000, Value(room8_64002), busy3_64003}, 2))}; invoke(t140132, NM(16), SITE(95107), t140133, uint32_t(1)); }); }); ({ const Value t140135[] = {Value(function(w10304, "", 3, {busy3_64003}, 2))}; invoke(t140134, NM(52), SITE(95108), t140135, uint32_t(1)); }); }); set(t_64000, NM(2990), t140136, SITE(95109)); t140136; });
}
// summer2 64737
Value w10331(const Call& c) { Globals& G = *now_; (void)c;     Value e_64077 = c[0]; 
return ({ const bool t140252 = (less(get(e_64077, NM(333), SITE(95219)), Value(130.0), 1) && less(get(e_64077, NM(333), SITE(95220)), Value(270.0), 0)); !t140252 ? Value(t140252) : ({ const Value t140251[] = {e_64077}; call(G.dry_2003, undefined, t140251, uint32_t(1)); }); });
}
// people3 65705
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_64212 = c[0]; Value i_64213 = c[1]; Value z_64214 = c[2]; Value l_64215 = c[3]; 
if (!truthy(({ const Value t140395[] = {K_64212}; call(G.day6_2043, undefined, t140395, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t140396 = l_64215; ({ const Value t140397[] = {Value(function(w10381, "", 2, {K_64212, i_64213, z_64214}, 2))}; invoke(t140396, NM(21), SITE(95290), t140397, uint32_t(1)); }); });
return undefined;
}
// function 65844
Value w10401(const Call& c) { (void)c;   const double x_64339 = num(c.fn->held_()[0]); const double d_64338 = num(c.fn->held_()[1]);  const Value t140698 = listOf(c[0]); Value a2_64345 = element(t140698, 0.0); Value b_64346 = element(t140698, 1.0); 
return listed({Value((x_64339 + (num(a2_64345) * d_64338))), Value((num(b_64346) - 0.4))});
}
// rockpile 65891
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     Value K_64370 = c[0]; Value i_64371 = c[1]; Value T4_64372 = c[2]; 
Value P14_64373 = ({ const Value t140757[] = {K_64370, T4_64372, made(SHAPE(807), {Value(Jmax(1.0, ((1.5 / num(get(T4_64372, NM(235), SITE(95491)))) * 0.7)))})}; call(G.kit3_2042, undefined, t140757, uint32_t(3)); }); Value s2_64374 = get(i_64371, NM(106), SITE(95492)); Value l_64375 = Value(array());
{ double e_64376 = 0.0;
for (; (e_64376 < 15.0); (e_64376 = (e_64376 + 1.0))) {
{
double u_64377 = ((num(({ const Value t140759[] = {s2_64374, Value(e_64376)}; call(G.hash_226, undefined, t140759, uint32_t(2)); })) * 2.0) - 1.0); double v_64378 = Jpow(num(({ const Value t140760[] = {s2_64374, Value(e_64376), Value(1.0)}; call(G.hash_226, undefined, t140760, uint32_t(3)); })), 1.3); double w_64379 = (4.0 + (6.0 * num(({ const Value t140761[] = {s2_64374, Value(e_64376), Value(2.0)}; call(G.hash_226, undefined, t140761, uint32_t(3)); }))));
(void)({ const Value t140762 = l_64375; ({ const Value t140763[] = {listed({Value(((u_64377 * 20.0) * (1.0 - (0.5 * v_64378)))), Value((((v_64378 * 12.0) * (1.0 - (0.5 * std::fabs(u_64377)))) - 1.4)), Value(w_64379), Value((w_64379 * (0.6 + (0.35 * num(({ const Value t140764[] = {s2_64374, Value(e_64376), Value(3.0)}; call(G.hash_226, undefined, t140764, uint32_t(3)); })))))), Value(e_64376)})}; invoke(t140762, NM(2), SITE(95493), t140763, uint32_t(1)); }); });
}
} }
(void)({ const Value t140765 = l_64375; ({ const Value t140766[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t140765, NM(2), SITE(95494), t140766, uint32_t(4)); }); });
(void)({ const Value t140767 = l_64375; ({ const Value t140768[] = {listed({Value(1.0), Value(Jmin(9.0, (num(({ const Value t140769 = global(NM(14), SITE(95495)); ({ Arr* t140770 = array(1); spread(t140770, ({ const Value t140773 = ({ const Value t140771 = l_64375; ({ const Value t140772[] = {Value(function(w10406, "", 1, {}, 2))}; invoke(t140771, NM(52), SITE(95496), t140772, uint32_t(1)); }); }); ({ const Value t140774[] = {Value(function(w10407, "", 1, {}, 2))}; invoke(t140773, NM(16), SITE(95497), t140774, uint32_t(1)); }); })); const Value t140770r = invoke(t140769, NM(288), SITE(95498), t140770->a, uint32_t(t140770->n)); keep(t140770); t140770r; }); })) - 0.8))), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t140767, NM(2), SITE(95499), t140768, uint32_t(1)); }); });
(void)({ const Value t140775 = l_64375; ({ const Value t140776[] = {Value(function(w10408, "", 2, {}, 2))}; invoke(t140775, NM(67), SITE(95500), t140776, uint32_t(1)); }); });
for (Walk t140777(l_64375); t140777.next();) { const Value t140778 = listOf(t140777.now()); Value a2_64384 = element(t140778, 0.0); Value b_64385 = element(t140778, 1.0); Value w_64386 = element(t140778, 2.0); Value h4_64387 = element(t140778, 3.0); Value e_64388 = element(t140778, 4.0);
(void)({ const Value t140779[] = {K_64370, P14_64373, a2_64384, b_64385, w_64386, h4_64387, add(s2_64374, Value((num(e_64388) * 11.0))), ({ Value t140780 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t140780, Jmod(num(e_64388), 3.0)); })}; call(G.block3_2053, undefined, t140779, uint32_t(8)); });
}
return undefined;
}
// function 65899
Value w10408(const Call& c) { (void)c;     Value p_64382 = c[0]; Value q2_64383 = c[1]; 
return Value(({ Value t140783 = element(q2_64383, 1.0); (num(t140783) - num(element(p_64382, 1.0))); }));
}
// function 65955
Value w10414(const Call& c) { (void)c;   const double a2_64423 = num(c.fn->held_()[0]); const double b_64424 = num(c.fn->held_()[1]);  Value __64425 = c[0]; Value q2_64426 = c[1]; 
return listed({listed({Value(((a2_64423 + 1.0) + (num(q2_64426) * 1.4))), Value((b_64424 - 1.0))}), listed({Value(((a2_64423 + 1.0) + (num(q2_64426) * 1.4))), Value(((b_64424 + 5.4) + (num(q2_64426) * 0.34)))})});
}
// function 66971
Value w10503(const Call& c) { (void)c;   const Value K_65013 = c.fn->held_()[0]; const Value i_65014 = c.fn->held_()[1];  Value X_65021 = c[0]; 
return ({ const Value t142681 = get(K_65013, NM(78), SITE(96641)); ({ const Value t142682[] = {X_65021, Value((num(get(i_65014, NM(108), SITE(96642))) - 1.0))}; invoke(t142681, NM(53), SITE(96643), t142682, uint32_t(2)); }); });
}
// lowjets 67370
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65308 = c[0]; Value q2_65309 = c[1]; Value T4_65310 = c[2]; 
double w_65311 = 900.0; double t_65312 = Jmod(({ double t143379 = (num(get(K_65308, NM(123), SITE(97129))) * 150.0); (t143379 + (num(({ const Value t143377 = T4_65310; ({ const Value t143378[] = {Value(1.0)}; invoke(t143377, NM(126), SITE(97130), t143378, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_65313 = (less(({ const Value t143380 = T4_65310; ({ const Value t143381[] = {Value(2.0)}; invoke(t143380, NM(126), SITE(97131), t143381, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65314 = 0.0;
for (; (e_65314 < 2.0); (e_65314 = (e_65314 + 1.0))) {
{
Value X_65315 = ({ Value t143383 = get(q2_65309, NM(77), SITE(97132)); add(t143383, Value((d_65313 * ((t_65312 - w_65311) - (e_65314 * 46.0))))); }); double a2_65316 = std::fabs((num(X_65315) - num(get(q2_65309, NM(77), SITE(97133)))));
if ((a2_65316 > w_65311)) {
continue;
}
const Value t143392 = listOf(listed({({ const Value t143384 = K_65308; ({ const Value t143385[] = {X_65315, get(q2_65309, NM(108), SITE(97134))}; invoke(t143384, NM(296), SITE(97135), t143385, uint32_t(2)); }); }), ({ const Value t143386 = K_65308; ({ const Value t143387[] = {({ Value t143391 = ({ Value t143390 = add(({ const Value t143388 = get(K_65308, NM(78), SITE(97136)); ({ const Value t143389[] = {X_65315, get(q2_65309, NM(108), SITE(97137))}; invoke(t143388, NM(53), SITE(97138), t143389, uint32_t(2)); }); }), Value(46.0)); add(t143390, Value((6.0 * std::sin((num(X_65315) / 160.0))))); }); add(t143391, Value((e_65314 * 7.0))); }), get(q2_65309, NM(108), SITE(97139))}; invoke(t143386, NM(297), SITE(97140), t143387, uint32_t(2)); }); })})); Value x_65317 = element(t143392, 0.0); Value y_65318 = element(t143392, 1.0); Value P14_65319 = ({ Value t143394 = ({ Obj* t143393 = object(3); copyInto(t143393, T4_65310); t143393->put(NM(7), x_65317); t143393->put(NM(8), y_65318); Value{t143393}; }); f126(K_65308, t143394, made(SHAPE(183), {Value(d_65313)})); });
(void)({ const Value t143395 = get(K_65308, NM(128), SITE(97141)); const Value t143397 = get(t143395, NM(45), SITE(97142)); const double t143398 = (num(t143397) * (1.0 - num(({ const Value t143399[] = {Value(a2_65316), Value((w_65311 * 0.8)), Value(w_65311)}; call(G.ease_225, undefined, t143399, uint32_t(3)); })))); set(t143395, NM(45), Value(t143398), SITE(97143)); t143398; });
(void)({ const Value t143400 = P14_65319; ({ const Value t143401[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t143400, NM(245), SITE(97144), t143401, uint32_t(2)); }); });
(void)({ const Value t143402 = P14_65319; ({ const Value t143403[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t143402, NM(245), SITE(97145), t143403, uint32_t(2)); }); });
(void)({ const Value t143404 = P14_65319; ({ const Value t143405[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t143404, NM(245), SITE(97146), t143405, uint32_t(3)); }); });
if (less(get(get(K_65308, NM(171), SITE(97147)), NM(203), SITE(97148)), Value(0.2), 1)) {
{
(void)({ const Value t143406 = P14_65319; ({ const Value t143407[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t143406, NM(257), SITE(97149), t143407, uint32_t(5)); }); });
(void)({ const Value t143408 = P14_65319; ({ const Value t143409[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t143408, NM(257), SITE(97150), t143409, uint32_t(5)); }); });
}
}
(void)({ const Value t143410 = get(K_65308, NM(128), SITE(97151)); const Value t143412 = get(t143410, NM(45), SITE(97152)); const double t143413 = (num(t143412) / Jmax(0.001, (1.0 - num(({ const Value t143414[] = {Value(a2_65316), Value((w_65311 * 0.8)), Value(w_65311)}; call(G.ease_225, undefined, t143414, uint32_t(3)); }))))); set(t143410, NM(45), Value(t143413), SITE(97153)); t143413; });
}
} }
return undefined;
}
// roadcyclists 67957
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value K_65665 = c[0]; Value q2_65666 = c[1]; Value T4_65667 = c[2]; 
Value P14_65668 = f126(K_65665, T4_65667, undefined);
(void)({ const Value t144256 = P14_65668; ({ const Value t144257[] = {({ Arr* t144258 = array(2); t144258->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t144258, ({ const Value t144259 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t144260[] = {Value(function(w10622, "", 1, {}, 2))}; invoke(t144259, NM(16), SITE(97661), t144260, uint32_t(1)); }); })); Value{t144258}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_65667, NM(235), SITE(97662))))))}; invoke(t144256, NM(246), SITE(97663), t144257, uint32_t(3)); }); });
{ double e_65670 = 0.0;
for (; (e_65670 < 3.0); (e_65670 = (e_65670 + 1.0))) {
{
double a2_65671 = ((-2.4) + (e_65670 * 2.2));
(void)({ const Value t144262 = P14_65668; ({ const Value t144263[] = {Value((a2_65671 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t144262, NM(231), SITE(97664), t144263, uint32_t(4)); }); });
(void)({ const Value t144264 = P14_65668; ({ const Value t144265[] = {Value((a2_65671 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t144264, NM(231), SITE(97665), t144265, uint32_t(4)); }); });
(void)({ const Value t144266 = P14_65668; ({ const Value t144267[] = {listed({listed({listed({Value((a2_65671 - 0.5)), Value(0.34)}), listed({Value((a2_65671 - 0.15)), Value(0.85)}), listed({Value((a2_65671 + 0.38)), Value(0.85)}), listed({Value((a2_65671 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_65671 - 0.15)), Value(0.85)}), listed({Value(a2_65671), Value(0.32)}), listed({Value((a2_65671 + 0.38)), Value(0.85)})})}), ({ Value t144268 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t144268, e_65670); }), Value(1.4)}; invoke(t144266, NM(246), SITE(97666), t144267, uint32_t(3)); }); });
(void)({ const Value t144269 = P14_65668; ({ const Value t144270[] = {listed({listed({listed({Value((a2_65671 - 0.15)), Value(0.85)}), listed({Value((a2_65671 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_65671 - 0.3)), Value(0.98)}), listed({Value((a2_65671 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_65671 + 0.38)), Value(0.85)}), listed({Value((a2_65671 + 0.36)), Value(0.98)}), listed({Value((a2_65671 + 0.54)), Value(0.96)}), listed({Value((a2_65671 + 0.52)), Value(0.84)})})}), get(P14_65668, NM(239), SITE(97667)), Value(1.1)}; invoke(t144269, NM(246), SITE(97668), t144270, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144271[] = {K_65665}; call(G.out5_2065, undefined, t144271, uint32_t(1)); }))) {
{
(void)({ const Value t144272[] = {K_65665, q2_65666, Value(4.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7842), TX(7382)})}; call(G.one4_2068, undefined, t144272, uint32_t(4)); });
(void)({ const Value t144273[] = {K_65665, q2_65666, Value(4.9), made(SHAPE(1692), {Value((-1.0)), Value(4.0), TX(7843), TX(7844)}), Value(1.0)}; call(G.one4_2068, undefined, t144273, uint32_t(5)); });
(void)({ const Value t144274[] = {K_65665, q2_65666, Value((-4.0)), made(SHAPE(1693), {Value(1.0), TX(59), Value(4.0), TX(6627)}), Value(2.0)}; call(G.one4_2068, undefined, t144274, uint32_t(5)); });
}
}
return undefined;
}
// neonyard 68832
Value w10712(const Call& c) { Globals& G = *now_; (void)c;     Value K_66232 = c[0]; Value i_66233 = c[1]; Value T4_66234 = c[2]; 
Value P14_66235 = ({ const Value t145763[] = {K_66232, T4_66234}; call(G.kit4_2084, undefined, t145763, uint32_t(2)); }); Value d_66236 = get(get(K_66232, NM(171), SITE(98576)), NM(203), SITE(98577));
(void)({ const Value t145764 = P14_66235; ({ const Value t145765[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t145764, NM(245), SITE(98578), t145765, uint32_t(3)); }); });

(void)f10713(TX(7893), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_66232, P14_66235, d_66236);
(void)f10713(TX(1891), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_66232, P14_66235, d_66236);
(void)({ const Value t145766 = P14_66235; ({ const Value t145767[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t145766, NM(246), SITE(98579), t145767, uint32_t(3)); }); });
(void)({ const Value t145768 = P14_66235; ({ const Value t145769[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t145768, NM(245), SITE(98580), t145769, uint32_t(2)); }); });
(void)({ const Value t145770[] = {K_66232, P14_66235, TX(7894), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1889, NM(1538), SITE(98581)), ({ const Value t145771[] = {K_66232, Value(3.0)}; call(G.flick_1896, undefined, t145771, uint32_t(2)); })}; call(G.word_2091, undefined, t145770, uint32_t(8)); });
Value st4_66238 = ({ const Value t145772[] = {Value(16.0), Value(function(w10714, "", 1, {}, 2))}; call(G.ring_2093, undefined, t145772, uint32_t(2)); });
(void)({ const Value t145773 = P14_66235; ({ const Value t145774[] = {st4_66238, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t145773, NM(245), SITE(98582), t145774, uint32_t(2)); }); });
(void)({ const Value t145775[] = {K_66232, P14_66235, listed({st4_66238}), get(G.NEON2_1889, NM(896), SITE(98583)), Value(1.4)}; call(G.tube3_1894, undefined, t145775, uint32_t(5)); });
(void)f10713(TX(7028), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_66232, P14_66235, d_66236);
(void)({ const Value t145776 = P14_66235; ({ const Value t145777[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t145776, NM(245), SITE(98584), t145777, uint32_t(2)); }); });
(void)({ const Value t145778 = P14_66235; ({ const Value t145779[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t145778, NM(245), SITE(98585), t145779, uint32_t(2)); }); });
(void)({ const Value t145780[] = {K_66232, P14_66235, TX(1886), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1889, NM(1097), SITE(98586)), ({ const Value t145781[] = {K_66232, Value(9.0)}; call(G.flick_1896, undefined, t145781, uint32_t(2)); })}; call(G.word_2091, undefined, t145780, uint32_t(8)); });
(void)({ const Value t145782 = P14_66235; ({ const Value t145783[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t145782, NM(246), SITE(98587), t145783, uint32_t(3)); }); });
(void)({ const Value t145784 = P14_66235; ({ const Value t145785[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t145784, NM(245), SITE(98588), t145785, uint32_t(2)); }); });
{ double e_66250 = 0.0;
for (; (e_66250 < 8.0); (e_66250 = (e_66250 + 1.0))) {
(void)({ const Value t145787 = P14_66235; ({ const Value t145788[] = {Value((23.8 + (e_66250 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_66250 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t145789 = (num(get(K_66232, NM(123), SITE(98589))) * 2.6); (t145789 - e_66250); })))))}; invoke(t145787, NM(257), SITE(98590), t145788, uint32_t(5)); }); });
} }
(void)({ const Value t145790 = P14_66235; ({ const Value t145791[] = {({ Arr* t145792 = array(2); t145792->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t145792, ({ const Value t145793 = global(NM(154), SITE(98591)); ({ const Value t145794[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w10715, "", 2, {}, 2))}; invoke(t145793, NM(100), SITE(98592), t145794, uint32_t(2)); }); })); Value{t145792}; }), ({ const Value t145795 = K_66232; ({ const Value t145796[] = {get(get(K_66232, NM(171), SITE(98593)), NM(48), SITE(98594)), Value(0.4)}; invoke(t145795, NM(233), SITE(98595), t145796, uint32_t(2)); }); }), Value(0.8)}; invoke(t145790, NM(246), SITE(98596), t145791, uint32_t(3)); }); });
(void)({ const Value t145797[] = {K_66232, i_66233, Value((num(get(i_66233, NM(108), SITE(98597))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-4.6)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2087, undefined, t145797, uint32_t(4)); });
return undefined;
}
// all2 69988
Value w10826(const Call& c) { (void)c;     Value P14_66720 = c[0]; 
return Value(less(get(P14_66720, NM(235), SITE(98982)), Value(4.2), 1));
}
// function 71493
Value w11011(const Call& c) { (void)c;   const double x_67691 = num(c.fn->held_()[0]); const double w_67693 = num(c.fn->held_()[1]); const double h4_67692 = num(c.fn->held_()[2]);  Value u_67694 = c[0]; 
return listed({listed({Value((x_67691 - (w_67693 * 0.84))), Value((h4_67692 * num(u_67694)))}), listed({Value((x_67691 + (w_67693 * 0.74))), Value((h4_67692 * (num(u_67694) - 0.02)))})});
}
// onStreet 72112
Value w11042(const Call& c) { (void)c;     Value g_67866 = c[0]; Value t149839 = c[1]; if (t149839.undef()) t149839 = Value(12.0); Value w_67867 = t149839; Value t149840 = c[2]; if (t149840.undef()) t149840 = Value(false); Value always_67868 = t149840; Value t149841 = c[3]; if (t149841.undef()) t149841 = null; Value heap5_67869 = t149841; 
return Value(function(w11043, "", 3, {heap5_67869, w_67867, g_67866, always_67868}, 2));
}
// function 72146
Value w11063(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_67922 = c.fn->held_()[0];  Value k_67924 = c[0]; Value P14_67925 = c[1]; 
return ({ const Value t149925[] = {({ const Value t149926[] = {k_67924}; call(G.onPavement_2207, undefined, t149926, uint32_t(1)); }), P14_67925}; call(paint4_67922, undefined, t149925, uint32_t(2)); });
}
// S_wood 72727
Value w11130(const Call& c) { (void)c;     Value mat5_68128 = c[0]; 
return ({ const Value t150606[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_68128, undefined, t150606, uint32_t(1)); });
}
// stool 74499
Value w11249(const Call& c) { (void)c;     Value P14_68983 = c[0]; Value a2_68984 = c[1]; Value q2_68985 = c[2]; 
(void)({ const Value t152909 = P14_68983; ({ const Value t152910[] = {listed({listed({Value((num(a2_68984) - 0.16)), Value(0.0)}), listed({Value((num(a2_68984) - 0.12)), Value(0.34)}), listed({add(a2_68984, Value(0.12)), Value(0.34)}), listed({add(a2_68984, Value(0.16)), Value(0.0)})}), q2_68985, Value(false)}; invoke(t152909, NM(245), SITE(102980), t152910, uint32_t(3)); }); });
(void)({ const Value t152911 = P14_68983; ({ const Value t152912[] = {Value((num(a2_68984) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_68985, Value(false)}; invoke(t152911, NM(82), SITE(102981), t152912, uint32_t(6)); }); });
return undefined;
}
// mat5 75297
Value f11303(Value q2_69431, Value K_69419, Value T4_69422) { 
return ({ const Value t154200 = K_69419; ({ const Value t154201[] = {({ const Value t154202 = T4_69422; ({ const Value t154203[] = {q2_69431}; invoke(t154202, NM(633), SITE(103916), t154203, uint32_t(1)); }); })}; invoke(t154200, NM(233), SITE(103917), t154201, uint32_t(1)); }); });
}
Value w11303(const Call& c) { (void)c; const Value K_69419 = c.fn->held_()[0]; const Value T4_69422 = c.fn->held_()[1]; return Value(f11303(c[0], K_69419, T4_69422)); }
// treefern 75464
Value w11320(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154353[] = {Value(4.0), ({ const Value t154354[] = {G.treefern_2319}; call(G.mid3_2266, undefined, t154354, uint32_t(1)); })}; call(G.set6_2249, undefined, t154353, uint32_t(2)); });
}
// function 76601
Value w11380(const Call& c) { (void)c;     Value __69966 = c[0]; Value e_69967 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_69967) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_69967) * 2.2))), Value(10.8)})});
}
// function 77014
Value w11410(const Call& c) { (void)c;     Value a2_70258 = c[0]; 
return listed({listed({a2_70258, Value(0.0)}), listed({a2_70258, Value(2.0)})});
}
// PT2 77195
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_70368 = c[0]; Value i_70369 = c[1]; Value T4_70370 = c[2]; Value t156903 = c[3]; if (t156903.undef()) t156903 = Value(1.0); Value dir_70371 = t156903; 
(void)({ const double t156904 = 0.9; set(get(K_70368, NM(128), SITE(105547)), NM(162), Value(t156904), SITE(105548)); t156904; });
return ({ const Value t156905[] = {K_70368, get(T4_70370, NM(83), SITE(105549)), add(({ const Value t156906 = K_70368; ({ const Value t156907[] = {({ const Value t156908 = get(K_70368, NM(119), SITE(105550)); ({ const Value t156909[] = {get(i_70369, NM(77), SITE(105551))}; invoke(t156908, NM(40), SITE(105552), t156909, uint32_t(1)); }); }), get(i_70369, NM(108), SITE(105553))}; invoke(t156906, NM(297), SITE(105554), t156907, uint32_t(2)); }); }), Value(2.0)), get(T4_70370, NM(235), SITE(105555)), get(T4_70370, NM(48), SITE(105556)), dir_70371}; call(G.pen5_2241, undefined, t156905, uint32_t(6)); });
}
// ksar 77962
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70687 = c[0]; Value i_70688 = c[1]; Value T4_70689 = c[2]; 
const Value t157703 = T4_70689; needObject(t157703); Value r_70690 = get(t157703, NM(126), SITE(105972)); Value P14_70691 = ({ const Value t157704[] = {K_70687, T4_70689, ({ const Value t157705[] = {T4_70689}; call(G.flip_2353, undefined, t157705, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t157704, uint32_t(4)); }); Value base10_70692 = ({ Value t157707 = G.MUD_2367; element(t157707, double(i32((num(({ const Value t157706[] = {Value(2.0)}; call(r_70690, undefined, t157706, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_70693 = less(get(T4_70689, NM(235), SITE(105973)), Value(2.4), 1);
for (Walk t157708(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t157708.next();) { Value a2_70694 = t157708.now();
(void)({ Value t157711 = ({ Value t157709 = get(i_70688, NM(77), SITE(105974)); add(t157709, Value((num(get(P14_70691, NM(114), SITE(105975))) * num(a2_70694)))); }); Value t157712 = add(get(i_70688, NM(108), SITE(105976)), Value(2.0)); double t157713 = (9.0 + (3.0 * num(({ const Value t157710[] = {add(a2_70694, Value(70.0))}; call(r_70690, undefined, t157710, uint32_t(1)); })))); double t157714 = double(i32(num(a2_70694)) & i32(7.0)); f2608(K_70687, TX(8103), t157711, t157712, Value(t157713), Value(t157714), get(T4_70689, NM(240), SITE(105977)), undefined, undefined); });
}
{ Box* y_70695 = box(Value(3.0));
for (bool t157715 = false;; t157715 = true) { if (t157715) { y_70695 = box(y_70695->v); (y_70695->v = Value((num(y_70695->v) - 1.0)));
 } if (!less(y_70695->v, Value(0.0), 3)) break;
{ Box* e_70696 = box(Value(0.0));
for (bool t157716 = false;; t157716 = true) { if (t157716) { e_70696 = box(e_70696->v); (e_70696->v = Value((num(e_70696->v) + 1.0)));
 } if (!({ Value t157717 = e_70696->v; less(t157717, Value((9.0 - num(y_70695->v))), 0); })) break;
{
double a2_70698 = ({ double t157720 = ({ double t157719 = ({ Value t157718 = e_70696->v; (num(t157718) - ((8.0 - num(y_70695->v)) / 2.0)); }); (t157719 * (7.4 - (0.3 * num(y_70695->v)))); }); (t157720 + (1.4 * num(f11477(1.0, i_70688, y_70695, e_70696)))); }); double w_70699 = (5.0 + (3.0 * num(f11477(2.0, i_70688, y_70695, e_70696)))); double b_70700 = (num(y_70695->v) * 3.0); bool tower6_70701 = less(f11477(3.0, i_70688, y_70695, e_70696), Value(0.3), 0); double h4_70702 = (tower6_70701 ? (9.0 + (4.0 * num(f11477(4.0, i_70688, y_70695, e_70696)))) : (4.6 + (3.0 * num(f11477(4.0, i_70688, y_70695, e_70696))))); Value col_70703 = ({ const Value t157721 = T4_70689; ({ const Value t157722[] = {({ const Value t157723 = K_70687; ({ const Value t157724[] = {base10_70692, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f11477(5.0, i_70688, y_70695, e_70696))))}; invoke(t157723, NM(234), SITE(105978), t157724, uint32_t(3)); }); })}; invoke(t157721, NM(240), SITE(105979), t157722, uint32_t(1)); }); }); double ww_70704 = (tower6_70701 ? 4.4 : w_70699); double t_70705 = (ww_70704 * 0.1);
(void)({ const Value t157725 = P14_70691; ({ const Value t157726[] = {listed({listed({Value(((a2_70698 - (ww_70704 / 2.0)) - t_70705)), Value((b_70700 - 1.0))}), listed({Value(((a2_70698 - (ww_70704 / 2.0)) + t_70705)), Value((b_70700 + h4_70702))}), listed({Value(((a2_70698 + (ww_70704 / 2.0)) - t_70705)), Value((b_70700 + h4_70702))}), listed({Value(((a2_70698 + (ww_70704 / 2.0)) + t_70705)), Value((b_70700 - 1.0))})}), col_70703}; invoke(t157725, NM(245), SITE(105980), t157726, uint32_t(2)); }); });
if (tower6_70701) {
{
for (Walk t157727(listed({Value((-1.0)), Value(1.0)})); t157727.next();) { Value d_70707 = t157727.now();
(void)({ const Value t157728 = P14_70691; ({ const Value t157729[] = {listed({listed({Value((a2_70698 + (num(d_70707) * ((ww_70704 / 2.0) - t_70705)))), Value((b_70700 + h4_70702))}), listed({Value((a2_70698 + (num(d_70707) * ((ww_70704 / 2.0) - t_70705)))), Value(((b_70700 + h4_70702) + 1.3))}), listed({Value((a2_70698 + (num(d_70707) * (((ww_70704 / 2.0) - t_70705) - 0.5)))), Value(((b_70700 + h4_70702) + 0.9))}), listed({Value((a2_70698 + (num(d_70707) * (((ww_70704 / 2.0) - t_70705) - 0.9)))), Value((b_70700 + h4_70702))})}), col_70703}; invoke(t157728, NM(245), SITE(105981), t157729, uint32_t(2)); }); });
}
if (big3_70693) {
{
Value l_70708 = Value(array());
{ double k_70709 = 0.0;
for (; (k_70709 < 4.0); (k_70709 = (k_70709 + 1.0))) {
(void)({ const Value t157731 = l_70708; ({ const Value t157732[] = {listed({listed({Value(((a2_70698 - (ww_70704 * 0.28)) + ((k_70709 * ww_70704) * 0.19))), Value(((b_70700 + h4_70702) - 1.0))}), listed({Value(((a2_70698 - (ww_70704 * 0.28)) + ((k_70709 * ww_70704) * 0.19))), Value(((b_70700 + h4_70702) - 2.4))})})}; invoke(t157731, NM(2), SITE(105982), t157732, uint32_t(1)); }); });
} }
(void)({ const Value t157733 = P14_70691; ({ const Value t157734[] = {l_70708, ({ const Value t157735[] = {K_70687, Value(0.34)}; call(G.shade6_2352, undefined, t157735, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_70689, NM(235), SITE(105983))))))}; invoke(t157733, NM(246), SITE(105984), t157734, uint32_t(3)); }); });
(void)({ const Value t157736 = P14_70691; ({ const Value t157737[] = {listed({listed({listed({Value((a2_70698 - (ww_70704 * 0.36))), Value(((b_70700 + h4_70702) - 0.5))}), listed({Value((a2_70698 + (ww_70704 * 0.36))), Value(((b_70700 + h4_70702) - 0.5))})}), listed({listed({Value((a2_70698 - (ww_70704 * 0.36))), Value(((b_70700 + h4_70702) - 2.9))}), listed({Value((a2_70698 + (ww_70704 * 0.36))), Value(((b_70700 + h4_70702) - 2.9))})})}), ({ const Value t157738[] = {K_70687, Value(0.22)}; call(G.shade6_2352, undefined, t157738, uint32_t(2)); }), Value(0.8)}; invoke(t157736, NM(246), SITE(105985), t157737, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t157739 = P14_70691; ({ const Value t157740[] = {Value((a2_70698 - 0.3)), Value((b_70700 + (h4_70702 * 0.5))), Value(0.6), Value(0.8), ({ const Value t157741[] = {K_70687, f11477(6.0, i_70688, y_70695, e_70696), G.OIL_2349}; call(G.pane3_2240, undefined, t157741, uint32_t(3)); })}; invoke(t157739, NM(82), SITE(105986), t157740, uint32_t(5)); }); });
if (less(f11477(7.0, i_70688, y_70695, e_70696), Value(0.5), 0)) {
(void)({ const Value t157742 = P14_70691; ({ const Value t157743[] = {Value((a2_70698 + (ww_70704 * 0.2))), Value((b_70700 + (h4_70702 * 0.62))), Value(0.5), Value(0.6), ({ const Value t157744[] = {K_70687, f11477(8.0, i_70688, y_70695, e_70696), G.OIL_2349}; call(G.pane3_2240, undefined, t157744, uint32_t(3)); })}; invoke(t157742, NM(82), SITE(105987), t157743, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t157745 = P14_70691; ({ const Value t157746[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t157747 = T4_70689; ({ const Value t157748[] = {base10_70692}; invoke(t157747, NM(240), SITE(105988), t157748, uint32_t(1)); }); })}; invoke(t157745, NM(245), SITE(105989), t157746, uint32_t(2)); }); });
(void)({ const Value t157749 = P14_70691; ({ const Value t157750[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t157751[] = {K_70687, Value(0.55)}; call(G.shade6_2352, undefined, t157751, uint32_t(2)); })}; invoke(t157749, NM(481), SITE(105990), t157750, uint32_t(2)); }); });
if (less(get(get(K_70687, NM(171), SITE(105991)), NM(203), SITE(105992)), Value(0.01), 1)) {
(void)({ const Value t157752[] = {K_70687, P14_70691, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2349, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t157752, uint32_t(6)); });
}
return undefined;
}
// rockart 78303
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value K_70944 = c[0]; Value i_70945 = c[1]; Value T4_70946 = c[2]; 
const Value t158567 = T4_70946; needObject(t158567); Value r_70947 = get(t158567, NM(126), SITE(106459)); Value P14_70948 = ({ const Value t158568[] = {K_70944, T4_70946, ({ const Value t158569[] = {T4_70946}; call(G.flip_2353, undefined, t158569, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158568, uint32_t(4)); }); Value st4_70949 = ({ const Value t158570 = T4_70946; ({ const Value t158571[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t158570, NM(240), SITE(106460), t158571, uint32_t(1)); }); }); Value ochre_70950 = ({ const Value t158572 = T4_70946; ({ const Value t158573[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t158572, NM(240), SITE(106461), t158573, uint32_t(1)); }); });
(void)({ const Value t158574 = P14_70948; ({ const Value t158575[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t158576 = T4_70946; ({ const Value t158577[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t158576, NM(240), SITE(106462), t158577, uint32_t(1)); }); })}; invoke(t158574, NM(245), SITE(106463), t158575, uint32_t(2)); }); });
(void)({ const Value t158578 = P14_70948; ({ const Value t158579[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_70949}; invoke(t158578, NM(245), SITE(106464), t158579, uint32_t(2)); }); });
(void)({ const Value t158580 = P14_70948; ({ const Value t158581[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t158582 = T4_70946; ({ const Value t158583[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t158582, NM(240), SITE(106465), t158583, uint32_t(1)); }); })}; invoke(t158580, NM(245), SITE(106466), t158581, uint32_t(2)); }); });
(void)({ const Value t158584 = P14_70948; ({ const Value t158585[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t158586[] = {K_70944, Value(0.4)}; call(G.shade6_2352, undefined, t158586, uint32_t(2)); }), Value(false)}; invoke(t158584, NM(245), SITE(106467), t158585, uint32_t(3)); }); });
{ double e_70951 = 0.0;
for (; (e_70951 < 4.0); (e_70951 = (e_70951 + 1.0))) {
{
double a2_70952 = ((-9.6) + (e_70951 * 4.4)); double y_70953 = (2.2 + (0.5 * num(({ const Value t158588[] = {Value(e_70951)}; call(r_70947, undefined, t158588, uint32_t(1)); }))));
(void)({ const Value t158589 = P14_70948; ({ const Value t158590[] = {listed({listed({Value((a2_70952 - 1.0)), Value(y_70953)}), listed({Value((a2_70952 - 0.9)), Value((y_70953 + 0.7)), Value((0.0 + a2_70952)), Value((y_70953 + 0.7))}), listed({Value((a2_70952 + 0.7)), Value((y_70953 + 0.8)), Value((a2_70952 + 1.0)), Value((y_70953 + 1.2))}), listed({Value((a2_70952 + 1.4)), Value((y_70953 + 1.0)), Value((a2_70952 + 1.0)), Value((y_70953 + 0.8))}), listed({Value((a2_70952 + 0.8)), Value((y_70953 + 0.2)), Value((a2_70952 + 0.7)), Value(y_70953)})}), ochre_70950}; invoke(t158589, NM(481), SITE(106468), t158590, uint32_t(2)); }); });
(void)({ const Value t158591 = P14_70948; ({ const Value t158592[] = {listed({listed({listed({Value((a2_70952 - 0.8)), Value(y_70953)}), listed({Value((a2_70952 - 0.9)), Value((y_70953 - 0.8))})}), listed({listed({Value((a2_70952 - 0.6)), Value(y_70953)}), listed({Value((a2_70952 - 0.5)), Value((y_70953 - 0.8))})}), listed({listed({Value((a2_70952 + 0.5)), Value(y_70953)}), listed({Value((a2_70952 + 0.4)), Value((y_70953 - 0.8))})}), listed({listed({Value((a2_70952 + 0.7)), Value(y_70953)}), listed({Value((a2_70952 + 0.8)), Value((y_70953 - 0.8))})}), listed({listed({Value((a2_70952 + 1.1)), Value((y_70953 + 1.2))}), listed({Value((a2_70952 + 0.8)), Value((y_70953 + 1.7))})})}), ochre_70950, Value(Jmax(1.0, (0.1 * num(get(T4_70946, NM(235), SITE(106469))))))}; invoke(t158591, NM(246), SITE(106470), t158592, uint32_t(3)); }); });
}
} }
{ double e_70954 = 0.0;
for (; (e_70954 < 3.0); (e_70954 = (e_70954 + 1.0))) {
{
double a2_70955 = (9.0 + e_70954);
(void)({ const Value t158594 = P14_70948; ({ const Value t158595[] = {listed({listed({listed({Value(a2_70955), Value(1.2)}), listed({Value((a2_70955 + 0.2)), Value(1.9)}), listed({Value((a2_70955 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_70955 + 0.2)), Value(1.9)}), listed({Value((a2_70955 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_70955 - 0.3)), Value(2.2)}), listed({Value((a2_70955 + 0.9)), Value(2.4)})})}), ochre_70950, Value(Jmax(1.0, (0.1 * num(get(T4_70946, NM(235), SITE(106471))))))}; invoke(t158594, NM(246), SITE(106472), t158595, uint32_t(3)); }); });
}
} }
{ double e_70956 = 0.0;
for (; (e_70956 < 5.0); (e_70956 = (e_70956 + 1.0))) {
(void)({ const Value t158597 = P14_70948; ({ const Value t158598[] = {({ const Value t158599[] = {({ Value t158600 = get(i_70945, NM(106), SITE(106473)); add(t158600, Value(e_70956)); }), Value(((-21.0) + (e_70956 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t158599, uint32_t(7)); }), ({ const Value t158601 = T4_70946; ({ const Value t158602[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t158601, NM(240), SITE(106474), t158602, uint32_t(1)); }); }), Value(false)}; invoke(t158597, NM(245), SITE(106475), t158598, uint32_t(3)); }); });
} }
if ((less(({ const Value t158603[] = {K_70944, get(i_70945, NM(106), SITE(106476))}; call(G.day10_2144, undefined, t158603, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70946, NM(235), SITE(106477)), Value(3.0), 1))) {
{
(void)({ const Value t158604 = K_70944; ({ const Value t158605[] = {Value(({ Value t158606 = get(i_70945, NM(77), SITE(106478)); (num(t158606) - (num(get(P14_70948, NM(114), SITE(106479))) * 13.0)); })), Value((num(get(i_70945, NM(108), SITE(106480))) - 1.4)), ({ Obj* t158607 = object(3); copyInto(t158607, ({ const Value t158608 = K_70944; ({ const Value t158609[] = {get(i_70945, NM(106), SITE(106481))}; invoke(t158608, NM(353), SITE(106482), t158609, uint32_t(1)); }); })); t158607->put(NM(57), TX(934)); t158607->put(NM(114), get(P14_70948, NM(114), SITE(106483))); Value{t158607}; })}; invoke(t158604, NM(125), SITE(106484), t158605, uint32_t(3)); }); });
(void)({ const Value t158610 = K_70944; ({ const Value t158611[] = {Value(({ Value t158612 = get(i_70945, NM(77), SITE(106485)); (num(t158612) - (num(get(P14_70948, NM(114), SITE(106486))) * 14.6)); })), Value((num(get(i_70945, NM(108), SITE(106487))) - 1.4)), ({ Obj* t158613 = object(3); copyInto(t158613, ({ const Value t158614 = K_70944; ({ const Value t158615[] = {add(get(i_70945, NM(106), SITE(106488)), Value(1.0))}; invoke(t158614, NM(353), SITE(106489), t158615, uint32_t(1)); }); })); t158613->put(NM(57), TX(72)); t158613->put(NM(114), get(P14_70948, NM(114), SITE(106490))); Value{t158613}; })}; invoke(t158610, NM(125), SITE(106491), t158611, uint32_t(3)); }); });
}
}
return undefined;
}
// clovemats 78559
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_71124 = c[0]; Value q2_71125 = c[1]; Value T4_71126 = c[2]; 
Value P14_71127 = ({ const Value t159077[] = {K_71124, get(T4_71126, NM(7), SITE(106816)), get(T4_71126, NM(8), SITE(106817)), get(T4_71126, NM(235), SITE(106818)), get(T4_71126, NM(239), SITE(106819))}; call(G.pen5_2241, undefined, t159077, uint32_t(5)); }); Value f3_71128 = get(T4_71126, NM(161), SITE(106820));
{ double e_71129 = 0.0;
for (; (e_71129 < 4.0); (e_71129 = (e_71129 + 1.0))) {
{
double a2_71130 = ((-5.0) + (e_71129 * 2.7));
(void)({ const Value t159079 = P14_71127; ({ const Value t159080[] = {listed({listed({Value(a2_71130), Value(0.0)}), listed({Value((a2_71130 + 0.5)), Value(0.34)}), listed({Value((a2_71130 + 2.7)), Value(0.34)}), listed({Value((a2_71130 + 2.3)), Value(0.0)})}), ({ const Value t159081[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_71128, undefined, t159081, uint32_t(1)); })}; invoke(t159079, NM(245), SITE(106821), t159080, uint32_t(2)); }); });
(void)({ const Value t159082 = P14_71127; ({ const Value t159083[] = {listed({listed({Value((a2_71130 + 0.3)), Value(0.06)}), listed({Value((a2_71130 + 0.62)), Value(0.28)}), listed({Value((a2_71130 + 2.4)), Value(0.28)}), listed({Value((a2_71130 + 2.1)), Value(0.06)})}), ({ const Value t159084[] = {({ Value t159086 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t159086, Jmod(double(i32(num(({ double t159085 = e_71129; add(Value(t159085), get(q2_71125, NM(110), SITE(106822))); }))) & i32(255.0)), 4.0)); })}; call(f3_71128, undefined, t159084, uint32_t(1)); }), Value(false)}; invoke(t159082, NM(245), SITE(106823), t159083, uint32_t(3)); }); });
}
} }
(void)({ const Value t159087 = K_71124; ({ const Value t159088[] = {Value((num(get(q2_71125, NM(77), SITE(106824))) - 2.4)), Value((num(get(q2_71125, NM(108), SITE(106825))) - 0.3)), ({ Obj* t159089 = object(3); copyInto(t159089, ({ const Value t159090 = K_71124; ({ const Value t159091[] = {get(q2_71125, NM(110), SITE(106826))}; invoke(t159090, NM(353), SITE(106827), t159091, uint32_t(1)); }); })); t159089->put(NM(113), TX(625)); t159089->put(NM(114), Value(1.0)); Value{t159089}; })}; invoke(t159087, NM(125), SITE(106828), t159088, uint32_t(3)); }); });
{ double e_71131 = 0.0;
for (; (e_71131 < 7.0); (e_71131 = (e_71131 + 1.0))) {
(void)({ const Value t159093 = P14_71127; ({ const Value t159094[] = {Value((6.6 + (Jmod(e_71131, 4.0) * 0.34))), Value((0.17 + (double(i32(e_71131) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t159095[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71128, undefined, t159095, uint32_t(1)); })}; invoke(t159093, NM(231), SITE(106829), t159094, uint32_t(4)); }); });
} }
(void)({ const Value t159096 = K_71124; ({ const Value t159097[] = {add(get(q2_71125, NM(77), SITE(106830)), Value(8.6)), get(q2_71125, NM(108), SITE(106831)), ({ Obj* t159098 = object(4); copyInto(t159098, ({ const Value t159099 = K_71124; ({ const Value t159100[] = {add(get(q2_71125, NM(110), SITE(106832)), Value(1.0))}; invoke(t159099, NM(353), SITE(106833), t159100, uint32_t(1)); }); })); t159098->put(NM(113), TX(866)); t159098->put(NM(538), TX(928)); t159098->put(NM(114), Value((-1.0))); Value{t159098}; })}; invoke(t159096, NM(125), SITE(106834), t159097, uint32_t(3)); }); });
return undefined;
}
// r 80260
Value f11659(double n3_71502, Value K_71490, Value i_71492) { Globals& G = *now_; 
return ({ const Value t159874[] = {get(get(K_71490, NM(119), SITE(107252)), NM(106), SITE(107253)), Value((3400.0 + n3_71502)), i_71492}; call(G.hash_226, undefined, t159874, uint32_t(3)); });
}
// stalls 80280
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_71510 = c[0]; Value t159875 = c[1]; if (t159875.undef()) t159875 = Value(0.9); Value free4_71511 = t159875; 
return f2680(K_71510, made(SHAPE(1805), {Value(47.0), Value(7.3), free4_71511, Value((less(free4_71511, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w11663, "kinds", 1, {}, 2)), (equal(get(({ Value t159878 = get(K_71510, NM(372), SITE(107254)); element(t159878, get(({ const Value t159876 = get(K_71510, NM(119), SITE(107255)); ({ const Value t159877[] = {get(K_71510, NM(77), SITE(107256))}; invoke(t159876, NM(87), SITE(107257), t159877, uint32_t(1)); }); }), NM(89), SITE(107258))); }), NM(91), SITE(107259)), TX(8135)) ? G.DRAWK_2433 : G.draw3_2422)}));
}
// function 81283
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K0_71729 = c[0]; 
Value K_71730 = ({ const Value t160287[] = {K0_71729}; call(G.onPavement_2207, undefined, t160287, uint32_t(1)); }); Value t_71731 = ({ const Value t160288 = get(K_71730, NM(197), SITE(107435)); ({ const Value t160289[] = {Value(function(w11729, "", 1, {K_71730}, 2))}; invoke(t160288, NM(355), SITE(107436), t160289, uint32_t(1)); }); }); Value look7_71732 = ({ const Value t160294 = t_71731; !truthy(t160294) ? t160294 : get(({ Value t160293 = get(K_71730, NM(372), SITE(107437)); element(t160293, get(({ const Value t160290 = get(K_71730, NM(119), SITE(107438)); ({ const Value t160291[] = {Value((num(({ Value t160292 = get(t_71731, NM(77), SITE(107439)); add(t160292, get(t_71731, NM(75), SITE(107440))); })) / 2.0))}; invoke(t160290, NM(87), SITE(107441), t160291, uint32_t(1)); }); }), NM(89), SITE(107442))); }), NM(91), SITE(107443)); });
if ((equal(look7_71732, TX(1981)) || equal(look7_71732, TX(8135)))) {
(void)({ const Value t160295[] = {K_71730, look7_71732}; call(G.fronts10_2434, undefined, t160295, uint32_t(2)); });
} else {
(void)({ const Value t160296 = G.more4_2340; ({ const Value t160297[] = {K_71730}; invoke(t160296, NM(1367), SITE(107444), t160297, uint32_t(1)); }); });
}
return undefined;
}
// function 82264
Value w11808(const Call& c) { (void)c;     Value x_72225 = c[0]; 
return listed({listed({x_72225, Value(2.3)}), listed({add(x_72225, Value(0.3)), Value(3.4)}), listed({x_72225, Value(4.3)})});
}
// gatoreyes 83158
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value K_72854 = c[0]; Value q2_72855 = c[1]; Value T4_72856 = c[2]; 
const Value t163595 = K_72854; needObject(t163595); Value c2_72857 = get(t163595, NM(128), SITE(109456)); Value css12_72858 = get(t163595, NM(233), SITE(109457)); Value L3_72859 = get(t163595, NM(171), SITE(109458)); Value lev_72860 = ({ const Value t163596[] = {K_72854, get(q2_72855, NM(77), SITE(109459))}; call(G.lev__2519, undefined, t163596, uint32_t(2)); }); double a2_72861 = ({ Value t163599 = ({ const Value t163597[] = {get(L3_72859, NM(203), SITE(109460)), Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t163597, uint32_t(3)); }); (num(t163599) * ((std::fabs(({ Value t163598 = get(K_72854, NM(77), SITE(109461)); (num(t163598) - num(get(q2_72855, NM(77), SITE(109462)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_72861 < 0.02)) {
return undefined;
}
{ double j_72862 = 0.0;
for (; (j_72862 < 5.0); (j_72862 = (j_72862 + 1.0))) {
{
double z_72863 = (num(({ Value t163601 = get(q2_72855, NM(108), SITE(109463)); add(t163601, Value((2.0 * j_72862))); })) - 4.0); double X_72864 = ({ double t163604 = (num(get(q2_72855, NM(77), SITE(109464))) - 10.0); (t163604 + (22.0 * num(({ const Value t163602 = T4_72856; ({ const Value t163603[] = {Value(j_72862)}; invoke(t163602, NM(126), SITE(109465), t163603, uint32_t(1)); }); })))); }); double m3_72865 = ({ Value t163605 = get(K_72854, NM(181), SITE(109466)); (num(t163605) / num(add(Value(z_72863), get(K_72854, NM(285), SITE(109467))))); }); Value x_72866 = ({ const Value t163606 = K_72854; ({ const Value t163607[] = {Value(X_72864), Value(z_72863)}; invoke(t163606, NM(296), SITE(109468), t163607, uint32_t(2)); }); }); double y_72867 = (num(({ const Value t163608 = K_72854; ({ const Value t163609[] = {lev_72860, Value(z_72863)}; invoke(t163608, NM(297), SITE(109469), t163609, uint32_t(2)); }); })) - (0.14 * m3_72865)); double dim12_72868 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t163610 = (num(get(K_72854, NM(123), SITE(109470))) * 0.23); (t163610 + (j_72862 * 1.9)); }))) * 6.0))));
for (Walk t163611(listed({Value((-0.13)), Value(0.13)})); t163611.next();) { Value d_72869 = t163611.now();
{
(void)({ const Value t163613 = ({ const Value t163612[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_72861 * dim12_72868))}; call(css12_72858, undefined, t163612, uint32_t(2)); }); set(c2_72857, NM(25), t163613, SITE(109471)); t163613; });
(void)({ const Value t163614 = c2_72857; invoke(t163614, NM(159), SITE(109472), nullptr, uint32_t(0)); });
(void)({ const Value t163615 = c2_72857; ({ const Value t163616[] = {add(x_72866, Value(((num(d_72869) * m3_72865) * 1.4))), Value(y_72867), Value(Jmax(1.0, (0.06 * m3_72865))), Value(0.0), Value(G.TAU42_2467)}; invoke(t163615, NM(175), SITE(109473), t163616, uint32_t(5)); }); });
(void)({ const Value t163617 = c2_72857; invoke(t163617, NM(161), SITE(109474), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 85062
Value w12028(const Call& c) { (void)c;     const Value t166140 = listOf(c[0]); Value x_73720 = element(t166140, 0.0); Value y_73721 = element(t166140, 1.0); 
return listed({x_73720, Value((num(y_73721) - 3.0))});
}
// castnet 85649
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value K_74132 = c[0]; Value q2_74133 = c[1]; Value T4_74134 = c[2]; 
Value f3_74135 = get(T4_74134, NM(161), SITE(111614)); double t_74136 = Jmod(num(({ double t167478 = (num(get(K_74132, NM(123), SITE(111615))) * 0.16); add(Value(t167478), ({ const Value t167476 = T4_74134; ({ const Value t167477[] = {Value(1.0)}; invoke(t167476, NM(126), SITE(111616), t167477, uint32_t(1)); }); })); })), 1.0); Value P14_74137 = ({ const Value t167479[] = {K_74132, T4_74134}; call(G.S0_2585, undefined, t167479, uint32_t(2)); }); double d_74138 = (less(({ const Value t167480 = T4_74134; ({ const Value t167481[] = {Value(2.0)}; invoke(t167480, NM(126), SITE(111617), t167481, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_74140 = (less(get(q2_74133, NM(108), SITE(111618)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_74141 = less(({ const Value t167482 = get(K_74132, NM(78), SITE(111619)); ({ const Value t167483[] = {add(get(q2_74133, NM(77), SITE(111620)), Value((5.0 * d_74138))), Value(far7_74140)}; invoke(t167482, NM(53), SITE(111621), t167483, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t167484 = K_74132; ({ const Value t167485[] = {get(q2_74133, NM(77), SITE(111622)), get(q2_74133, NM(108), SITE(111623)), ({ Obj* t167486 = object(4); copyInto(t167486, ({ const Value t167487 = K_74132; ({ const Value t167488[] = {get(q2_74133, NM(110), SITE(111624))}; invoke(t167487, NM(353), SITE(111625), t167488, uint32_t(1)); }); })); t167486->put(NM(113), ((t_74136 < 0.2) ? TX(625) : ((t_74136 < 0.34) ? TX(959) : TX(61)))); t167486->put(NM(114), Value(d_74138)); t167486->put(NM(143), Value(1.0)); Value{t167486}; })}; invoke(t167484, NM(125), SITE(111626), t167485, uint32_t(3)); }); });
Value u_74142 = ({ const Value t167489[] = {Value(t_74136), Value(0.14), Value(0.34)}; call(G.ease_225, undefined, t167489, uint32_t(3)); });
if (((wet7_74141 && (t_74136 > 0.14)) && (t_74136 < 0.5))) {
{
Value zz_74144 = ({ const Value t167490[] = {get(q2_74133, NM(108), SITE(111627)), Value(far7_74140), u_74142}; call(G.mix3_223, undefined, t167490, uint32_t(3)); }); Value Q2_74145 = ({ const Value t167491[] = {K_74132, ({ const Value t167492 = K_74132; ({ const Value t167493[] = {get(q2_74133, NM(77), SITE(111628)), zz_74144}; invoke(t167492, NM(296), SITE(111629), t167493, uint32_t(2)); }); }), ({ const Value t167494[] = {get(T4_74134, NM(8), SITE(111630)), ({ const Value t167495 = K_74132; ({ const Value t167496[] = {Value(0.0), Value(far7_74140)}; invoke(t167495, NM(297), SITE(111631), t167496, uint32_t(2)); }); }), u_74142}; call(G.mix3_223, undefined, t167494, uint32_t(3)); }), Value(({ Value t167497 = get(K_74132, NM(181), SITE(111632)); (num(t167497) / num(add(zz_74144, get(K_74132, NM(285), SITE(111633))))); })), get(T4_74134, NM(239), SITE(111634))}; call(G.pen5_2241, undefined, t167491, uint32_t(5)); }); double r_74146 = (0.3 + (1.7 * num(u_74142))); double h4_74147 = (({ double t167498 = (1.6 * (1.0 - num(u_74142))); (t167498 + (2.4 * std::sin((M_PI * num(u_74142))))); }) + 0.1); double g_74148 = (1.0 - num(({ const Value t167499[] = {Value(t_74136), Value(0.4), Value(0.5)}; call(G.ease_225, undefined, t167499, uint32_t(3)); }))); double cx_74149 = (1.0 + (4.0 * num(u_74142))); Value l_74150 = ({ const Value t167500 = global(NM(154), SITE(111635)); ({ const Value t167501[] = {made(SHAPE(11), {Value(19.0)}), Value(function(w12087, "", 2, {Value(cx_74149), Value(r_74146), Value(h4_74147), Value(d_74138)}, 2))}; invoke(t167500, NM(100), SITE(111636), t167501, uint32_t(2)); }); });
(void)({ const Value t167502 = Q2_74145; ({ const Value t167503[] = {({ Arr* t167504 = array(2); t167504->push(l_74150); spread(t167504, ({ const Value t167505 = global(NM(154), SITE(111637)); ({ const Value t167506[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12088, "", 2, {Value(cx_74149), Value(h4_74147), Value(r_74146), Value(d_74138)}, 2))}; invoke(t167505, NM(100), SITE(111638), t167506, uint32_t(2)); }); })); Value{t167504}; }), ({ const Value t167507 = K_74132; ({ const Value t167508[] = {({ const Value t167509 = K_74132; ({ const Value t167510[] = {({ const Value t167511 = get(K_74132, NM(171), SITE(111639)); ({ const Value t167512[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t167511, NM(267), SITE(111640), t167512, uint32_t(1)); }); }), get(get(K_74132, NM(171), SITE(111641)), NM(78), SITE(111642)), Value((0.2 * num(get(get(K_74132, NM(171), SITE(111643)), NM(203), SITE(111644)))))}; invoke(t167509, NM(234), SITE(111645), t167510, uint32_t(3)); }); }), Value((0.8 * g_74148))}; invoke(t167507, NM(233), SITE(111646), t167508, uint32_t(2)); }); }), Value(0.9)}; invoke(t167502, NM(246), SITE(111647), t167503, uint32_t(3)); }); });
}
}
(void)({ const Value t167513 = P14_74137; ({ const Value t167514[] = {listed({listed({Value(f12086((-1.3), d_74138)), Value(0.0)}), listed({Value(f12086((-1.38), d_74138)), Value(0.42)}), listed({Value(f12086((-0.9), d_74138)), Value(0.42)}), listed({Value(f12086((-0.98), d_74138)), Value(0.0)})}), ({ const Value t167515[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74135, undefined, t167515, uint32_t(1)); })}; invoke(t167513, NM(245), SITE(111648), t167514, uint32_t(2)); }); });
return undefined;
}
// function 86007
Value w12120(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74323 = c.fn->held_()[0];  Value i_74325 = c[0]; Value X_74326 = c[1]; Value m3_74327 = c[2]; 
double b_74328 = std::floor(({ Value t167989 = add(X_74326, Value(18.0)); (num(t167989) / G.BLOCK_2598); })); Value kind3_74329 = ({ const Value t167990[] = {get(get(K_74323, NM(119), SITE(111908)), NM(106), SITE(111909)), Value(b_74328)}; call(G.kindOf4_2600, undefined, t167990, uint32_t(2)); });
if (((((!truthy(({ const Value t167991[] = {K_74323, add(X_74326, Value(18.0))}; call(G.isCity_2602, undefined, t167991, uint32_t(2)); })) || !truthy(({ const Value t167992[] = {K_74323, add(X_74326, Value(18.0)), Value(130.0)}; call(G.inTown_2601, undefined, t167992, uint32_t(3)); }))) || equal(kind3_74329, TX(8377))) || ({ Value t167993 = f12121(1.0, K_74323, i_74325); less(t167993, Value((equal(kind3_74329, TX(94)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t167994[] = {K_74323, add(X_74326, Value(18.0)), Value(10.0)}; call(G.free_2604, undefined, t167994, uint32_t(3)); })))) {
return undefined;
}
double w_74331 = (17.0 + (10.0 * num(f12121(2.0, K_74323, i_74325))));
(void)({ const double t167995 = 0.9; set(get(K_74323, NM(128), SITE(111910)), NM(162), Value(t167995), SITE(111911)); t167995; });
(void)({ Value t168008 = ({ const Value t167996[] = {K_74323, ({ const Value t167997 = K_74323; ({ const Value t167998[] = {add(X_74326, Value((4.0 * num(f12121(3.0, K_74323, i_74325))))), Value(88.0)}; invoke(t167997, NM(296), SITE(111912), t167998, uint32_t(2)); }); }), add(({ const Value t167999 = K_74323; ({ const Value t168000[] = {({ const Value t168001 = get(K_74323, NM(78), SITE(111913)); ({ const Value t168002[] = {add(X_74326, Value(18.0)), Value(88.0)}; invoke(t168001, NM(53), SITE(111914), t168002, uint32_t(2)); }); }), Value(88.0)}; invoke(t167999, NM(297), SITE(111915), t168000, uint32_t(2)); }); }), Value(1.0)), m3_74327, ({ const Value t168003 = K_74323; ({ const Value t168004[] = {({ const Value t168005 = K_74323; ({ const Value t168006[] = {get(K_74323, NM(48), SITE(111916)), get(get(K_74323, NM(171), SITE(111917)), NM(274), SITE(111918)), Value(0.12)}; invoke(t168005, NM(234), SITE(111919), t168006, uint32_t(3)); }); }), Value(0.6)}; invoke(t168003, NM(233), SITE(111920), t168004, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t167996, uint32_t(5)); }); double t168009 = double(i32(num(i_74325)) & i32(4095.0)); f2988(K_74323, t168008, t168009, w_74331, (8.0 + double(i32(({ double t168007 = Jpow(num(f12121(4.0, K_74323, i_74325)), 1.3); (t168007 * (equal(kind3_74329, TX(94)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// depthAt 87514
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value w_74649 = c[0]; Value s2_74650 = c[1]; 
Value t_74651 = get(({ const Value t168533[] = {w_74649, s2_74650}; call(G.chapter_2664, undefined, t168533, uint32_t(2)); }), NM(1290), SITE(112313));
return Value((truthy(t_74651) ? ({ Value t168536 = ({ const Value t168534[] = {Value((num(s2_74650) - num(get(t_74651, NM(77), SITE(112314))))), Value(45.0), Value(190.0)}; call(G.ease_225, undefined, t168534, uint32_t(3)); }); (num(t168536) * num(({ const Value t168535[] = {Value((num(get(t_74651, NM(75), SITE(112315))) - num(s2_74650))), Value(55.0), Value(190.0)}; call(G.ease_225, undefined, t168535, uint32_t(3)); }))); }) : 0.0));
}
// statue 88390
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75218 = c[0]; 
(void)({ const Value t169690 = B12_75218; ({ const Value t169691[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2690, 2.0)}; invoke(t169690, NM(82), SITE(112824), t169691, uint32_t(5)); }); });
(void)({ const Value t169692 = B12_75218; ({ const Value t169693[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2690, 1.0)}; invoke(t169692, NM(82), SITE(112825), t169693, uint32_t(5)); }); });
(void)({ const Value t169694 = B12_75218; ({ const Value t169695[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t169694, NM(245), SITE(112826), t169695, uint32_t(2)); }); });
(void)({ const Value t169696 = B12_75218; ({ const Value t169697[] = {TX(8477), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t169696, NM(37), SITE(112827), t169697, uint32_t(5)); }); });
return undefined;
}
// landmark 88765
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value sq_75406 = c[0]; Value seed2_75407 = c[1]; Value i_75408 = c[2]; 
double b_75409 = std::floor((num(i_75408) / 40.0)); double k_75410 = (num(i_75408) - (b_75409 * 40.0));
return ({ const Value t170198 = G.ONCE_2732; ({ const Value t170199[] = {Value(function(w12393, "", 2, {sq_75406, Value(k_75410), seed2_75407, Value(b_75409)}, 2))}; invoke(t170198, NM(355), SITE(113181), t170199, uint32_t(1)); }); });
}
// function 89216
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value k_75495 = c[0]; 
return element(G.BEASTS_952, k_75495);
}
// set 90546
Value w12473(const Call& c) { (void)c;      
return Value(true);
}
// quad 91429
Value w12513(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75779 = c.fn->held_()[0]; const Value p_75782 = c.fn->held_()[1]; const Value X_75780 = c.fn->held_()[2]; const Value G16_75781 = c.fn->held_()[3];  Value a2_75786 = c[0]; Value b_75787 = c[1]; Value h0_75788 = c[2]; Value h1_75789 = c[3]; Value col_75790 = c[4]; Value t170932 = c[5]; if (t170932.undef()) t170932 = Value(0.0); Value d0_75791 = t170932; Value t170933 = c[6]; if (t170933.undef()) t170933 = d0_75791; Value d1_75792 = t170933; Value t170934 = c[7]; if (t170934.undef()) t170934 = Value(0.5); Value ink_75793 = t170934; 
const Value t170935 = K_75779; needObject(t170935); Value c2_75794 = get(t170935, NM(128), SITE(113618));
(void)({ const Value t170936 = c2_75794; invoke(t170936, NM(159), SITE(113619), nullptr, uint32_t(0)); });
(void)({ const Value t170937 = c2_75794; ({ Arr* t170938 = array(1); spread(t170938, f12512(a2_75786, h0_75788, d0_75791, K_75779, X_75780, G16_75781)); const Value t170938r = invoke(t170937, NM(166), SITE(113620), t170938->a, uint32_t(t170938->n)); keep(t170938); t170938r; }); });
(void)({ const Value t170939 = c2_75794; ({ Arr* t170940 = array(1); spread(t170940, f12512(b_75787, h0_75788, d1_75792, K_75779, X_75780, G16_75781)); const Value t170940r = invoke(t170939, NM(165), SITE(113621), t170940->a, uint32_t(t170940->n)); keep(t170940); t170940r; }); });
(void)({ const Value t170941 = c2_75794; ({ Arr* t170942 = array(1); spread(t170942, f12512(b_75787, h1_75789, d1_75792, K_75779, X_75780, G16_75781)); const Value t170942r = invoke(t170941, NM(165), SITE(113622), t170942->a, uint32_t(t170942->n)); keep(t170942); t170942r; }); });
(void)({ const Value t170943 = c2_75794; ({ Arr* t170944 = array(1); spread(t170944, f12512(a2_75786, h1_75789, d0_75791, K_75779, X_75780, G16_75781)); const Value t170944r = invoke(t170943, NM(165), SITE(113623), t170944->a, uint32_t(t170944->n)); keep(t170944); t170944r; }); });
(void)({ const Value t170945 = c2_75794; invoke(t170945, NM(164), SITE(113624), nullptr, uint32_t(0)); });
(void)({ const Value t170946 = col_75790; set(c2_75794, NM(25), t170946, SITE(113625)); t170946; });
(void)({ const Value t170947 = c2_75794; invoke(t170947, NM(161), SITE(113626), nullptr, uint32_t(0)); });
if (truthy(ink_75793)) {
{
(void)({ const Value t170950 = ({ const Value t170948 = K_75779; ({ const Value t170949[] = {G.BLACK17_2811, ink_75793}; invoke(t170948, NM(233), SITE(113627), t170949, uint32_t(2)); }); }); set(c2_75794, NM(158), t170950, SITE(113628)); t170950; });
(void)({ const double t170951 = 0.8; set(c2_75794, NM(162), Value(t170951), SITE(113629)); t170951; });
(void)({ const Value t170952 = c2_75794; invoke(t170952, NM(163), SITE(113630), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91813
Value w12539(const Call& c) { (void)c;   const Value x_75891 = c.fn->held_()[0]; const double w_75892 = num(c.fn->held_()[1]);  Value __75894 = c[0]; Value e_75895 = c[1]; 
return listed({listed({Value((num(x_75891) - w_75892)), Value((0.6 + (num(e_75895) * 0.6)))}), listed({add(x_75891, Value(w_75892)), Value((0.6 + (num(e_75895) * 0.6)))})});
}
// mystery 91980
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_75973 = c[0]; Value i_75974 = c[1]; Value T4_75975 = c[2]; 
const Value t171499 = K_75973; needObject(t171499); Value c2_75976 = get(t171499, NM(128), SITE(113965)); Value L3_75977 = get(t171499, NM(171), SITE(113966)); Value time_75978 = get(t171499, NM(123), SITE(113967)); Value box10_75979 = get(t171499, NM(82), SITE(113968)); Value m3_75980 = get(T4_75975, NM(235), SITE(113969)); Value X_75981 = get(T4_75975, NM(83), SITE(113970)); Value y_75982 = get(T4_75975, NM(8), SITE(113971)); double k_75983 = Jmod(num(get(i_75974, NM(106), SITE(113972))), 5.0); double W8_75984 = (130.0 * num(m3_75980)); double q2_75985 = (0.34 + (0.66 * num(get(L3_75977, NM(203), SITE(113973))))); Value col_75986 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_75983);
if ((less(X_75981, Value((num(get(box10_75979, NM(7), SITE(113974))) - (W8_75984 * 2.4))), 0) || less(X_75981, add(get(K_75973, NM(300), SITE(113975)), Value((W8_75984 * 2.4))), 1))) {
return undefined;
}
Value foot8_75988 = add(y_75982, Value((14.0 * num(m3_75980))));
if ((k_75983 == 0.0)) {
{
double a2_75993 = ((Jpow(Jmax(0.0, std::sin((num(time_75978) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t171500[] = {K_75973, X_75981, foot8_75988, Value((W8_75984 * 1.6)), col_75986, Value(((0.85 * q2_75985) * a2_75993))}; call(G.glow2_2242, undefined, t171500, uint32_t(6)); });
(void)({ const Value t171501[] = {K_75973, X_75981, foot8_75988, Value((W8_75984 * 0.6)), G.WHITE20_2844, Value(((0.5 * q2_75985) * a2_75993))}; call(G.glow2_2242, undefined, t171501, uint32_t(6)); });
}
} else {
if ((k_75983 == 1.0)) {
{
double a2_75994 = f12548(5.0, 34.0, 46.0, time_75978, i_75974);
(void)({ const Value t171502[] = {K_75973, X_75981, foot8_75988, Value((W8_75984 * 1.4)), col_75986, Value((0.5 * q2_75985))}; call(G.glow2_2242, undefined, t171502, uint32_t(6)); });
Value g_75995 = ({ const Value t171503 = c2_75976; ({ const Value t171504[] = {Value(0.0), foot8_75988, Value(0.0), get(box10_75979, NM(8), SITE(113976))}; invoke(t171503, NM(265), SITE(113977), t171504, uint32_t(4)); }); });
(void)({ const Value t171505 = g_75995; ({ const Value t171506[] = {Value(0.0), ({ const Value t171507 = K_75973; ({ const Value t171508[] = {col_75986, Value(((0.5 * a2_75994) * q2_75985))}; invoke(t171507, NM(233), SITE(113978), t171508, uint32_t(2)); }); })}; invoke(t171505, NM(43), SITE(113979), t171506, uint32_t(2)); }); });
(void)({ const Value t171509 = g_75995; ({ const Value t171510[] = {Value(1.0), ({ const Value t171511 = K_75973; ({ const Value t171512[] = {col_75986, Value(0.0)}; invoke(t171511, NM(233), SITE(113980), t171512, uint32_t(2)); }); })}; invoke(t171509, NM(43), SITE(113981), t171510, uint32_t(2)); }); });
(void)({ const Value t171513 = g_75995; set(c2_75976, NM(25), t171513, SITE(113982)); t171513; });
(void)({ const Value t171514 = c2_75976; invoke(t171514, NM(159), SITE(113983), nullptr, uint32_t(0)); });
(void)({ const Value t171515 = c2_75976; ({ const Value t171516[] = {Value((num(X_75981) - (5.0 * num(m3_75980)))), foot8_75988}; invoke(t171515, NM(166), SITE(113984), t171516, uint32_t(2)); }); });
(void)({ const Value t171517 = c2_75976; ({ const Value t171518[] = {add(X_75981, Value((5.0 * num(m3_75980)))), foot8_75988}; invoke(t171517, NM(165), SITE(113985), t171518, uint32_t(2)); }); });
(void)({ const Value t171519 = c2_75976; ({ const Value t171520[] = {add(X_75981, Value((12.0 * num(m3_75980)))), get(box10_75979, NM(8), SITE(113986))}; invoke(t171519, NM(165), SITE(113987), t171520, uint32_t(2)); }); });
(void)({ const Value t171521 = c2_75976; ({ const Value t171522[] = {Value((num(X_75981) - (12.0 * num(m3_75980)))), get(box10_75979, NM(8), SITE(113988))}; invoke(t171521, NM(165), SITE(113989), t171522, uint32_t(2)); }); });
(void)({ const Value t171523 = c2_75976; invoke(t171523, NM(161), SITE(113990), nullptr, uint32_t(0)); });
}
} else {
if ((k_75983 == 2.0)) {
{
(void)({ const Value t171524[] = {K_75973, X_75981, foot8_75988, Value((W8_75984 * 1.7)), col_75986, Value((0.7 * q2_75985))}; call(G.glow2_2242, undefined, t171524, uint32_t(6)); });
(void)({ const Value t171527 = ({ const Value t171525 = K_75973; ({ const Value t171526[] = {G.BLACK18_2845, Value(0.8)}; invoke(t171525, NM(233), SITE(113991), t171526, uint32_t(2)); }); }); set(c2_75976, NM(25), t171527, SITE(113992)); t171527; });
{ double e_75996 = 0.0;
for (; (e_75996 < 3.0); (e_75996 = (e_75996 + 1.0))) {
{
double u_75997 = ((Jmod(({ double t171529 = (num(time_75978) * 0.012); (t171529 + (e_75996 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_75998 = add(X_75981, Value(((u_75997 * W8_75984) * 1.1))); double h4_75999 = ((30.0 + (16.0 * e_75996)) * num(m3_75980)); Value a2_76000 = ({ const Value t171530[] = {Value((1.0 - std::fabs(u_75997))), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t171530, uint32_t(3)); });
(void)({ const double t171531 = (num(a2_76000) * 0.85); set(c2_75976, NM(45), Value(t171531), SITE(113993)); t171531; });
(void)({ const Value t171532 = c2_75976; invoke(t171532, NM(159), SITE(113994), nullptr, uint32_t(0)); });
(void)({ const Value t171533 = c2_75976; ({ const Value t171534[] = {Value((num(x_75998) - (7.0 * num(m3_75980)))), foot8_75988}; invoke(t171533, NM(166), SITE(113995), t171534, uint32_t(2)); }); });
(void)({ const Value t171535 = c2_75976; ({ const Value t171536[] = {Value((num(x_75998) - (6.0 * num(m3_75980)))), Value((num(foot8_75988) - (h4_75999 * 0.8))), Value((num(x_75998) - (1.6 * num(m3_75980)))), Value((num(foot8_75988) - h4_75999))}; invoke(t171535, NM(212), SITE(113996), t171536, uint32_t(4)); }); });
(void)({ const Value t171537 = c2_75976; ({ const Value t171538[] = {x_75998, Value((num(foot8_75988) - (h4_75999 * 1.12))), add(x_75998, Value((1.6 * num(m3_75980)))), Value((num(foot8_75988) - h4_75999))}; invoke(t171537, NM(212), SITE(113997), t171538, uint32_t(4)); }); });
(void)({ const Value t171539 = c2_75976; ({ const Value t171540[] = {add(x_75998, Value((6.0 * num(m3_75980)))), Value((num(foot8_75988) - (h4_75999 * 0.8))), add(x_75998, Value((7.0 * num(m3_75980)))), foot8_75988}; invoke(t171539, NM(212), SITE(113998), t171540, uint32_t(4)); }); });
(void)({ const Value t171541 = c2_75976; invoke(t171541, NM(161), SITE(113999), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t171542 = 1.0; set(c2_75976, NM(45), Value(t171542), SITE(114000)); t171542; });
}
} else {
if ((k_75983 == 3.0)) {
{
{ double e_76001 = 0.0;
for (; (e_76001 < 5.0); (e_76001 = (e_76001 + 1.0))) {
{
double u_76002 = Jmod(std::floor((num(time_75978) * 0.9)), 8.0); double on13_76003 = (({ Value t171544 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_76002); equal(t171544, Value(e_76001)); }) ? 1.0 : 0.16); Value x_76004 = add(X_75981, Value((((e_76001 - 2.0) * 22.0) * num(m3_75980))));
(void)({ const Value t171545[] = {K_75973, x_76004, foot8_75988, Value((W8_75984 * 0.5)), ({ Value t171546 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t171546, e_76001); }), Value(((0.85 * on13_76003) * q2_75985))}; call(G.glow2_2242, undefined, t171545, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t171547[] = {K_75973, X_75981, foot8_75988, Value(W8_75984), col_75986, Value((0.45 * q2_75985))}; call(G.glow2_2242, undefined, t171547, uint32_t(6)); });
Value d_76005 = ({ const Value t171548 = L3_75977; ({ const Value t171549[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t171548, NM(267), SITE(114001), t171549, uint32_t(1)); }); });
{ double e_76006 = 0.0;
for (; (e_76006 < 46.0); (e_76006 = (e_76006 + 1.0))) {
{
const Value t171552 = listOf(({ double t171551 = e_76006; f59(time_75978, Value(0.035), Value(t171551), get(i_75974, NM(106), SITE(114002))); })); Value u_76007 = element(t171552, 0.0); Value r_76008 = element(t171552, 1.0); double a2_76009 = ({ double t171555 = ({ Value t171554 = ({ const Value t171553[] = {Value(1.0)}; call(r_76008, undefined, t171553, uint32_t(1)); }); (num(t171554) * G.TAU49_2843); }); (t171555 + (num(time_75978) * 0.16)); }); double R3_76010 = (({ double t171557 = (6.0 + (8.0 * num(({ const Value t171556[] = {Value(2.0)}; call(r_76008, undefined, t171556, uint32_t(1)); })))); (t171557 + (46.0 * num(u_76007))); }) * num(m3_75980));
(void)({ const Value t171562 = ({ const Value t171558 = K_75973; ({ const Value t171559[] = {({ const Value t171560 = K_75973; ({ const Value t171561[] = {d_76005, col_75986, Value(0.3)}; invoke(t171560, NM(234), SITE(114003), t171561, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_76007)))))}; invoke(t171558, NM(233), SITE(114004), t171559, uint32_t(2)); }); }); set(c2_75976, NM(25), t171562, SITE(114005)); t171562; });
(void)({ const Value t171563 = c2_75976; ({ const Value t171564[] = {add(X_75981, Value((std::cos(a2_76009) * R3_76010))), Value(((num(foot8_75988) - ((150.0 * num(m3_75980)) * num(u_76007))) + ((std::sin(a2_76009) * R3_76010) * 0.2))), Value(1.6), Value(1.6)}; invoke(t171563, NM(44), SITE(114006), t171564, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 92703
Value w12600(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76297 = c.fn->held_()[0];  Value v_76298 = c[0]; 
return ({ const Value t172410 = K_76297; ({ const Value t172411[] = {({ const Value t172412 = K_76297; ({ const Value t172413[] = {({ const Value t172414 = get(K_76297, NM(171), SITE(114490)); ({ const Value t172415[] = {({ const Value t172416[] = {v_76298}; call(G.hx6_2907, undefined, t172416, uint32_t(1)); })}; invoke(t172414, NM(267), SITE(114491), t172415, uint32_t(1)); }); }), get(get(K_76297, NM(171), SITE(114492)), NM(78), SITE(114493)), Value((0.22 * num(get(get(K_76297, NM(171), SITE(114494)), NM(203), SITE(114495)))))}; invoke(t172412, NM(234), SITE(114496), t172413, uint32_t(3)); }); })}; invoke(t172410, NM(233), SITE(114497), t172411, uint32_t(1)); }); });
}
// crop2 93973
Value w12705(const Call& c) { (void)c;     Value d_76803 = c[0]; 
(void)(d_76803 = Value(Jmod((Jmod(num(d_76803), 365.0) + 365.0), 365.0)));
for (Walk t173603(listed({listed({Value(108.0), Value(128.0), TX(57)}), listed({Value(128.0), Value(156.0), TX(36)}), listed({Value(156.0), Value(230.0), TX(43)}), listed({Value(230.0), Value(268.0), TX(1983)})})); t173603.next();) { const Value t173604 = listOf(t173603.now()); Value a2_76804 = element(t173604, 0.0); Value b_76805 = element(t173604, 1.0); Value k_76806 = element(t173604, 2.0);
if ((less(d_76803, a2_76804, 3) && less(d_76803, b_76805, 0))) {
return listed({k_76806, Value(({ double t173605 = (num(d_76803) - num(a2_76804)); (t173605 / (num(b_76805) - num(a2_76804))); }))});
}
}
return listed({TX(1984), Value((less(d_76803, Value(268.0), 1) ? ((num(d_76803) - 268.0) / 205.0) : (num(add(d_76803, Value(97.0))) / 205.0)))});
}
// function 94833
Value w12777(const Call& c) { (void)c;   const Value f3_77240 = c.fn->held_()[0]; const Value a2_77243 = c.fn->held_()[1]; const Value w_77244 = c.fn->held_()[2]; const Value s2_77245 = c.fn->held_()[3]; const Value X_77246 = c.fn->held_()[4]; const Value o_77247 = c.fn->held_()[5];  Value K2_77248 = c[0]; Value P15_77249 = c[1]; 
(void)({ const double t174418 = 0.8; set(get(K2_77248, NM(128), SITE(115567)), NM(162), Value(t174418), SITE(115568)); t174418; });
(void)({ Arr* t174419 = array(7); t174419->push(K2_77248); t174419->push(P15_77249); t174419->push(a2_77243); t174419->push(w_77244); t174419->push(s2_77245); t174419->push(X_77246); spread(t174419, o_77247); const Value t174419r = call(f3_77240, undefined, t174419->a, uint32_t(t174419->n)); keep(t174419); t174419r; });
return undefined;
}
// flats2 95354
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value l_77374 = restArgs(c, 0); 
return ({ Arr* t174597 = array(3); t174597->push(TX(2213)); t174597->push(G.flats__6491); spread(t174597, l_77374); const Value t174597r = call(G.whole_3023, undefined, t174597->a, uint32_t(t174597->n)); keep(t174597); t174597r; });
}
// brackets 96074
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value K_77505 = c[0]; Value P14_77506 = c[1]; Value x_77507 = c[2]; Value w_77508 = c[3]; Value y_77509 = c[4]; Value h4_77510 = c[5]; Value red_77511 = c[6]; 
Value f3_77512 = ({ const Value t174762[] = {K_77505}; call(G.near6_2238, undefined, t174762, uint32_t(1)); });
(void)({ const Value t174763 = P14_77506; ({ const Value t174764[] = {Value(((num(x_77507) - (num(w_77508) / 2.0)) - 0.5)), y_77509, add(w_77508, Value(1.0)), h4_77510, ({ const Value t174765[] = {(truthy(red_77511) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_77512, undefined, t174765, uint32_t(1)); })}; invoke(t174763, NM(82), SITE(115732), t174764, uint32_t(5)); }); });
if (less(get(P14_77506, NM(235), SITE(115733)), Value(3.0), 0)) {
return undefined;
}
Value l_77513 = Value(array()); double n3_77514 = Jmax(4.0, Jround((num(w_77508) / 1.6)));
{ double e_77515 = 0.0;
for (; (e_77515 <= n3_77514); (e_77515 = (e_77515 + 1.0))) {
{
double a2_77516 = ({ double t174768 = ((num(x_77507) - (num(w_77508) / 2.0)) - 0.3); (t174768 + (({ double t174767 = e_77515; (t174767 * num(add(w_77508, Value(0.6)))); }) / n3_77514)); });
(void)({ const Value t174769 = l_77513; ({ const Value t174770[] = {listed({listed({Value((a2_77516 - 0.34)), add(y_77509, h4_77510)}), listed({Value((a2_77516 - 0.34)), add(y_77509, Value((num(h4_77510) * 0.5)))}), listed({Value(a2_77516), add(y_77509, Value((num(h4_77510) * 0.1)))}), listed({Value((a2_77516 + 0.34)), add(y_77509, Value((num(h4_77510) * 0.5)))}), listed({Value((a2_77516 + 0.34)), add(y_77509, h4_77510)})})}; invoke(t174769, NM(2), SITE(115734), t174770, uint32_t(1)); }); });
}
} }
(void)({ const Value t174771 = P14_77506; ({ const Value t174772[] = {l_77513, ({ const Value t174773[] = {(truthy(red_77511) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_77512, undefined, t174773, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_77506, NM(235), SITE(115735))))))}; invoke(t174771, NM(246), SITE(115736), t174772, uint32_t(3)); }); });
return undefined;
}
// function 96402
Value w12846(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77598 = c.fn->held_()[0]; const double w_77600 = num(c.fn->held_()[1]); const Value K_77594 = c.fn->held_()[2];  Value q2_77603 = c[0]; Value e_77604 = c[1]; 
return ({ const Value t174931 = P14_77598; ({ const Value t174932[] = {Value(((w_77600 / 2.0) + 3.1)), Value((7.0 - (num(e_77604) * 0.54))), Value(2.6), Value(0.55), ({ const Value t174933[] = {K_77594, q2_77603, Value((0.3 + (0.7 * num(({ const Value t174934[] = {K_77594}; call(G.eve3_2965, undefined, t174934, uint32_t(1)); })))))}; call(G.lit5_2967, undefined, t174933, uint32_t(3)); }), Value(false)}; invoke(t174931, NM(82), SITE(115810), t174932, uint32_t(6)); }); });
}
// yy 97216
double f12866(double u_77777, Box* q2_77775) { 
return ((16.6 - (num(q2_77775->v) * 3.4)) - (5.0 * std::sin((u_77777 * M_PI))));
}
// factoryhall 97260
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value K_77808 = c[0]; Value i_77809 = c[1]; Value T4_77810 = c[2]; 
Value P14_77811 = ({ const Value t175535[] = {K_77808, T4_77810}; call(G.at6_3072, undefined, t175535, uint32_t(2)); }); Value q2_77812 = get(T4_77810, NM(240), SITE(116142)); Value s2_77813 = get(i_77809, NM(106), SITE(116143));
(void)({ const Value t175536 = P14_77811; ({ const Value t175537[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t175538[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_77812, undefined, t175538, uint32_t(1)); })}; invoke(t175536, NM(82), SITE(116144), t175537, uint32_t(5)); }); });
(void)({ const Value t175539 = P14_77811; ({ const Value t175540[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t175541[] = {({ Value t175543 = G.BAND_2952; element(t175543, ({ const Value t175542[] = {s2_77813, Value(7.0)}; call(G.mod2_3019, undefined, t175542, uint32_t(2)); })); })}; call(q2_77812, undefined, t175541, uint32_t(1)); }), Value(false)}; invoke(t175539, NM(82), SITE(116145), t175540, uint32_t(6)); }); });
(void)({ const Value t175544 = P14_77811; ({ const Value t175545[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t175546[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_77812, undefined, t175546, uint32_t(1)); })}; invoke(t175544, NM(82), SITE(116146), t175545, uint32_t(5)); }); });
(void)({ const Value t175547 = P14_77811; ({ const Value t175548[] = {({ Value t175550 = listed({TX(8581), TX(8582), TX(8583)}); element(t175550, ({ const Value t175549[] = {s2_77813, Value(3.0)}; call(G.mod2_3019, undefined, t175549, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t175551[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_77812, undefined, t175551, uint32_t(1)); })}; invoke(t175547, NM(37), SITE(116147), t175548, uint32_t(5)); }); });
(void)({ const Value t175552[] = {K_77808, P14_77811, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_77813, made(SHAPE(1909), {Value(0.9)})}; call(G.panes4_2972, undefined, t175552, uint32_t(10)); });
(void)({ const Value t175553 = P14_77811; ({ const Value t175554[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t175555[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_77812, undefined, t175555, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_77811, NM(235), SITE(116148))))))}; invoke(t175553, NM(246), SITE(116149), t175554, uint32_t(3)); }); });
(void)({ const Value t175556[] = {K_77808, P14_77811, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_77813}; call(G.steam_3014, undefined, t175556, uint32_t(8)); });
(void)({ const Value t175557[] = {K_77808, P14_77811, ({ const Value t175558 = global(NM(154), SITE(116150)); ({ const Value t175559[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12873, "", 2, {}, 2))}; invoke(t175558, NM(100), SITE(116151), t175559, uint32_t(2)); }); }), s2_77813}; call(G.trees_3077, undefined, t175557, uint32_t(4)); });
return undefined;
}
// garden 97676
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value K_78110 = c[0]; Value i_78111 = c[1]; Value T4_78112 = c[2]; 
Value P14_78113 = ({ const Value t176478[] = {K_78110, T4_78112}; call(G.at6_3072, undefined, t176478, uint32_t(2)); }); Value f3_78114 = ({ const Value t176479[] = {K_78110}; call(G.near6_2238, undefined, t176479, uint32_t(1)); }); Value s2_78115 = get(i_78111, NM(106), SITE(116626));
(void)({ const Value t176480 = P14_78113; ({ const Value t176481[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t176482 = K_78110; ({ const Value t176483[] = {({ const Value t176484 = K_78110; ({ const Value t176485[] = {get(get(K_78110, NM(171), SITE(116627)), NM(274), SITE(116628)), ({ const Value t176486 = get(K_78110, NM(171), SITE(116629)); ({ const Value t176487[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t176486, NM(267), SITE(116630), t176487, uint32_t(1)); }); }), Value(0.45)}; invoke(t176484, NM(234), SITE(116631), t176485, uint32_t(3)); }); })}; invoke(t176482, NM(233), SITE(116632), t176483, uint32_t(1)); }); }), Value(false)}; invoke(t176480, NM(245), SITE(116633), t176481, uint32_t(3)); }); });
(void)({ const Value t176488 = P14_78113; ({ const Value t176489[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t176490 = K_78110; ({ const Value t176491[] = {({ const Value t176492 = K_78110; ({ const Value t176493[] = {get(get(K_78110, NM(171), SITE(116634)), NM(274), SITE(116635)), G.WHITE23_2945, Value(0.4)}; invoke(t176492, NM(234), SITE(116636), t176493, uint32_t(3)); }); }), Value(0.6)}; invoke(t176490, NM(233), SITE(116637), t176491, uint32_t(2)); }); }), Value(1.0)}; invoke(t176488, NM(246), SITE(116638), t176489, uint32_t(3)); }); });
(void)({ const Value t176494[] = {K_78110, P14_78113, listed({listed({Value((-17.0)), Value(7.0), TX(2254)}), listed({Value(15.0), Value(8.0), TX(2293)}), listed({Value((-11.0)), Value(5.0), TX(2293)}), listed({Value(19.0), Value(6.0), TX(2254)})}), s2_78115}; call(G.trees_3077, undefined, t176494, uint32_t(4)); });
(void)({ const Value t176495 = P14_78113; ({ const Value t176496[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t176497[] = {G.VERM_2950}; call(f3_78114, undefined, t176497, uint32_t(1)); })}; invoke(t176495, NM(481), SITE(116639), t176496, uint32_t(2)); }); });
(void)({ const Value t176498 = P14_78113; ({ const Value t176499[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t176500[] = {G.VERM_2950}; call(f3_78114, undefined, t176500, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_78113, NM(235), SITE(116640))))))}; invoke(t176498, NM(246), SITE(116641), t176499, uint32_t(3)); }); });
(void)({ const Value t176501[] = {K_78110, P14_78113, Value(9.6), Value(2.0)}; call(G.lantern_3066, undefined, t176501, uint32_t(4)); });
for (Walk t176502(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t176502.next();) { const Value t176503 = listOf(t176502.now()); Value a2_78116 = element(t176503, 0.0); Value r_78117 = element(t176503, 1.0);
(void)({ const Value t176504 = P14_78113; ({ const Value t176505[] = {({ const Value t176506[] = {add(s2_78115, a2_78116), a2_78116, Value(0.2), Value((num(r_78117) * 1.3)), r_78117, Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t176506, uint32_t(7)); }), ({ const Value t176507[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_78114, undefined, t176507, uint32_t(1)); })}; invoke(t176504, NM(245), SITE(116642), t176505, uint32_t(2)); }); });
}
{ double e_78118 = 0.0;
for (; (e_78118 < 7.0); (e_78118 = (e_78118 + 1.0))) {
(void)({ const Value t176509 = P14_78113; ({ const Value t176510[] = {({ const Value t176511[] = {add(s2_78115, Value((e_78118 * 5.0))), Value(((-18.0) + (e_78118 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2255, undefined, t176511, uint32_t(7)); }), ({ const Value t176512[] = {(less(({ const Value t176513 = G.WHEN_2958; ({ const Value t176514[] = {Value((num(({ const Value t176515[] = {K_78110}; call(G.dayOf2_2953, undefined, t176515, uint32_t(1)); })) - 30.0))}; invoke(t176513, NM(3058), SITE(116643), t176514, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_78114, undefined, t176512, uint32_t(1)); }), Value(false)}; invoke(t176509, NM(245), SITE(116644), t176510, uint32_t(3)); }); });
} }
{ double e_78119 = 0.0;
for (; (e_78119 < 4.0); (e_78119 = (e_78119 + 1.0))) {
{
double u_78120 = ({ double t176517 = (num(get(K_78110, NM(123), SITE(116645))) * 0.18); (t176517 + (e_78119 * 1.7)); });
(void)({ const Value t176518 = P14_78113; ({ const Value t176519[] = {({ const Value t176520[] = {Value(e_78119), Value((((-7.0) + (14.0 * num(({ const Value t176521 = T4_78112; ({ const Value t176522[] = {Value(e_78119)}; invoke(t176521, NM(126), SITE(116646), t176522, uint32_t(1)); }); })))) + (2.4 * std::sin(u_78120)))), Value(((-0.5) + (0.2 * std::cos((u_78120 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2255, undefined, t176520, uint32_t(7)); }), ({ const Value t176523[] = {({ Value t176524 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t176524, Jmod(e_78119, 3.0)); })}; call(f3_78114, undefined, t176523, uint32_t(1)); }), Value(false)}; invoke(t176518, NM(245), SITE(116647), t176519, uint32_t(3)); }); });
}
} }
(void)({ const Value t176525 = K_78110; ({ const Value t176526[] = {Value(({ double t176527 = (num(get(i_78111, NM(77), SITE(116648))) - 1.0); (t176527 + (2.0 * std::sin((num(get(K_78110, NM(123), SITE(116649))) * 0.1)))); })), Value((num(get(i_78111, NM(108), SITE(116650))) - 0.1)), ({ Obj* t176528 = object(3); copyInto(t176528, ({ const Value t176529 = K_78110; ({ const Value t176530[] = {s2_78115}; invoke(t176529, NM(353), SITE(116651), t176530, uint32_t(1)); }); })); t176528->put(NM(130), TX(8606)); t176528->put(NM(131), TX(8606)); Value{t176528}; })}; invoke(t176525, NM(125), SITE(116652), t176526, uint32_t(3)); }); });
return undefined;
}
// steamfield 97745
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K_78161 = c[0]; Value i_78162 = c[1]; Value T4_78163 = c[2]; 
Value P14_78164 = ({ const Value t176662[] = {K_78161, T4_78163}; call(G.at6_3072, undefined, t176662, uint32_t(2)); }); Value f3_78165 = ({ const Value t176663[] = {K_78161}; call(G.near6_2238, undefined, t176663, uint32_t(1)); }); Value s2_78166 = get(i_78162, NM(106), SITE(116717));
(void)({ const Value t176664 = P14_78164; ({ const Value t176665[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t176666[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_78165, undefined, t176666, uint32_t(1)); })}; invoke(t176664, NM(245), SITE(116718), t176665, uint32_t(2)); }); });
{ double e_78167 = 0.0;
for (; (e_78167 < 8.0); (e_78167 = (e_78167 + 1.0))) {
{
double a2_78168 = ((-18.0) + (e_78167 * 5.0));
(void)({ const Value t176668 = P14_78164; ({ const Value t176669[] = {Value(a2_78168), Value(0.5), Value(4.2), Value(0.5), ({ const Value t176670[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_78165, undefined, t176670, uint32_t(1)); })}; invoke(t176668, NM(82), SITE(116719), t176669, uint32_t(5)); }); });
(void)({ const Value t176671 = P14_78164; ({ const Value t176672[] = {Value((a2_78168 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t176673 = K_78161; ({ const Value t176674[] = {({ const Value t176675 = K_78161; ({ const Value t176676[] = {get(get(K_78161, NM(171), SITE(116720)), NM(274), SITE(116721)), ({ const Value t176677 = get(K_78161, NM(171), SITE(116722)); ({ const Value t176678[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t176677, NM(267), SITE(116723), t176678, uint32_t(1)); }); }), Value(0.5)}; invoke(t176675, NM(234), SITE(116724), t176676, uint32_t(3)); }); })}; invoke(t176673, NM(233), SITE(116725), t176674, uint32_t(1)); }); }), Value(false)}; invoke(t176671, NM(82), SITE(116726), t176672, uint32_t(6)); }); });
}
} }
{ double e_78169 = 0.0;
for (; (e_78169 < 6.0); (e_78169 = (e_78169 + 1.0))) {
(void)({ const Value t176680[] = {K_78161, P14_78164, Value(((-17.0) + (e_78169 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_78166, Value((e_78169 * 3.0)))}; call(G.steam_3014, undefined, t176680, uint32_t(8)); });
} }
(void)({ const Value t176681 = P14_78164; ({ const Value t176682[] = {({ Arr* t176683 = array(3); t176683->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t176683->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t176683, ({ const Value t176684 = global(NM(154), SITE(116727)); ({ const Value t176685[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12917, "", 2, {}, 2))}; invoke(t176684, NM(100), SITE(116728), t176685, uint32_t(2)); }); })); Value{t176683}; }), ({ const Value t176686[] = {element(G.WOOD4_3061, 0.0)}; call(f3_78165, undefined, t176686, uint32_t(1)); }), Value(1.3)}; invoke(t176681, NM(246), SITE(116729), t176682, uint32_t(3)); }); });
for (Walk t176687(listed({Value((-23.0)), Value(23.0)})); t176687.next();) { Value a2_78172 = t176687.now();
(void)({ const Value t176688[] = {K_78161, P14_78164, a2_78172, Value(2.2)}; call(G.lantern_3066, undefined, t176688, uint32_t(4)); });
}
(void)({ const Value t176689[] = {K_78161, P14_78164, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8607), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate3_2971, undefined, t176689, uint32_t(9)); });
(void)({ const Value t176690 = P14_78164; ({ const Value t176691[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t176692[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78165, undefined, t176692, uint32_t(1)); }), Value(1.6)}; invoke(t176690, NM(246), SITE(116730), t176691, uint32_t(3)); }); });
if (less(({ const Value t176693[] = {K_78161}; call(G.eve3_2965, undefined, t176693, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176694[] = {K_78161, P14_78164, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2970, undefined, t176694, uint32_t(8)); });
}
(void)({ const Value t176695[] = {K_78161, get(i_78162, NM(77), SITE(116731)), Value((num(get(i_78162, NM(108), SITE(116732))) - 1.0)), Value(5.0), s2_78166, Value(34.0), made(SHAPE(165), {TX(8608), TX(8608)})}; call(G.crowd_3074, undefined, t176695, uint32_t(7)); });
return undefined;
}
// bloom2 99207
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value K_79169 = c[0]; Value q2_79170 = c[1]; Value T4_79171 = c[2]; Value col_79172 = c[3]; Value a2_79173 = c[4]; Value h4_79174 = c[5]; 
Value P14_79175 = ({ const Value t179489[] = {K_79169, T4_79171}; call(G.at7_3111, undefined, t179489, uint32_t(2)); }); Value f3_79176 = ({ const Value t179490[] = {K_79169}; call(G.near6_2238, undefined, t179490, uint32_t(1)); }); double n3_79177 = 60.0; Value l_79178 = Value(array());
{ double e_79179 = 0.0;
for (; (e_79179 < n3_79177); (e_79179 = (e_79179 + 1.0))) {
{
double x_79180 = ((-10.0) + ((20.0 * num(({ double t179493 = e_79179; add(Value(t179493), ({ const Value t179492[] = {get(q2_79170, NM(110), SITE(118296)), Value(e_79179)}; call(G.hash_226, undefined, t179492, uint32_t(2)); })); }))) / n3_79177));
(void)({ const Value t179494 = l_79178; ({ const Value t179495[] = {listed({listed({Value(x_79180), Value(0.0)}), listed({Value((x_79180 + (0.05 * std::sin(({ double t179496 = (num(get(K_79169, NM(123), SITE(118297))) * 1.4); (t179496 + e_79179); }))))), Value((num(h4_79174) * (0.6 + (0.4 * num(({ const Value t179497[] = {get(q2_79170, NM(110), SITE(118298)), Value(e_79179), Value(2.0)}; call(G.hash_226, undefined, t179497, uint32_t(3)); }))))))})})}; invoke(t179494, NM(2), SITE(118299), t179495, uint32_t(1)); }); });
}
} }
(void)({ const Value t179498 = P14_79175; ({ const Value t179499[] = {l_79178, ({ const Value t179500[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_79176, undefined, t179500, uint32_t(1)); }), Value(1.0)}; invoke(t179498, NM(246), SITE(118300), t179499, uint32_t(3)); }); });
if (less(a2_79173, Value(0.05), 1)) {
{
const Value t179501 = K_79169; needObject(t179501); Value c2_79181 = get(t179501, NM(128), SITE(118301));
(void)({ const Value t179508 = ({ const Value t179502 = K_79169; ({ const Value t179503[] = {({ const Value t179504 = K_79169; ({ const Value t179505[] = {({ const Value t179506 = get(K_79169, NM(171), SITE(118302)); ({ const Value t179507[] = {col_79172}; invoke(t179506, NM(267), SITE(118303), t179507, uint32_t(1)); }); }), get(get(K_79169, NM(171), SITE(118304)), NM(78), SITE(118305)), Value(0.12)}; invoke(t179504, NM(234), SITE(118306), t179505, uint32_t(3)); }); }), a2_79173}; invoke(t179502, NM(233), SITE(118307), t179503, uint32_t(2)); }); }); set(c2_79181, NM(25), t179508, SITE(118308)); t179508; });
(void)({ const Value t179509 = c2_79181; invoke(t179509, NM(159), SITE(118309), nullptr, uint32_t(0)); });
for (Walk t179510(l_79178); t179510.next();) { const Value t179511 = listOf(t179510.now()); const Value t179512 = listOf(element(t179511, 1.0)); Value x_79182 = element(t179512, 0.0); Value y_79183 = element(t179512, 1.0);
{
double d_79184 = Jmax(0.8, (0.055 * num(get(P14_79175, NM(235), SITE(118310))))); Value v_79185 = ({ const Value t179513[] = {Value(double(i32((num(x_79182) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3019, undefined, t179513, uint32_t(2)); });
{ double e_79186 = 0.0;
for (; (e_79186 < 4.0); (e_79186 = (e_79186 + 1.0))) {
{
Value X_79187 = ({ const Value t179515 = P14_79175; ({ const Value t179516[] = {add(x_79182, Value((0.1 * ((num(({ const Value t179517[] = {add(Value((e_79186 * 3.0)), v_79185), Value(5.0)}; call(G.mod2_3019, undefined, t179517, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t179515, NM(83), SITE(118311), t179516, uint32_t(1)); }); }); Value Y_79188 = ({ const Value t179518 = P14_79175; ({ const Value t179519[] = {Value((num(y_79183) - (e_79186 * 0.07)))}; invoke(t179518, NM(241), SITE(118312), t179519, uint32_t(1)); }); });
(void)({ const Value t179520 = c2_79181; ({ const Value t179521[] = {add(X_79187, Value(d_79184)), Y_79188}; invoke(t179520, NM(166), SITE(118313), t179521, uint32_t(2)); }); });
(void)({ const Value t179522 = c2_79181; ({ const Value t179523[] = {X_79187, Y_79188, Value(d_79184), Value(0.0), Value(7.0)}; invoke(t179522, NM(175), SITE(118314), t179523, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t179524 = c2_79181; invoke(t179524, NM(161), SITE(118315), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mat5 99377
Value f13084(Value q2_79240, Value K_79228, Value T4_79231) { 
return ({ const Value t179706 = K_79228; ({ const Value t179707[] = {({ const Value t179708 = T4_79231; ({ const Value t179709[] = {q2_79240}; invoke(t179708, NM(633), SITE(118415), t179709, uint32_t(1)); }); })}; invoke(t179706, NM(233), SITE(118416), t179707, uint32_t(1)); }); });
}
// function 100889
Value w13203(const Call& c) { (void)c;   const Value a2_79698 = c.fn->held_()[0]; const Value b_79699 = c.fn->held_()[1]; const Value out10_79700 = c.fn->held_()[2];  Value K_79701 = c[0]; 
for (Walk t180410(get(K_79701, NM(1133), SITE(118920))); t180410.next();) { Value q2_79702 = t180410.now();
if ((less(get(q2_79702, NM(77), SITE(118921)), a2_79698, 3) && less(get(q2_79702, NM(77), SITE(118922)), b_79699, 0))) {
(void)({ const Value t180411 = out10_79700; ({ const Value t180412[] = {q2_79702}; invoke(t180411, NM(2), SITE(118923), t180412, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// mixc5 100907
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79709 = c[0]; Value b_79710 = c[1]; Value t_79711 = c[2]; 
return listed({({ const Value t180419[] = {element(a2_79709, 0.0), element(b_79710, 0.0), t_79711}; call(G.mix3_223, undefined, t180419, uint32_t(3)); }), ({ const Value t180420[] = {element(a2_79709, 1.0), element(b_79710, 1.0), t_79711}; call(G.mix3_223, undefined, t180420, uint32_t(3)); }), ({ const Value t180421[] = {element(a2_79709, 2.0), element(b_79710, 2.0), t_79711}; call(G.mix3_223, undefined, t180421, uint32_t(3)); })});
}
// function 101253
Value w13214(const Call& c) { (void)c;     Value p_79727 = c[0]; Value q2_79728 = c[1]; 
return Value(({ double t180447 = ({ Value t180445 = element(q2_79728, 5.0); (num(t180445) * num(element(q2_79728, 7.0))); }); (t180447 - ({ Value t180446 = element(p_79727, 5.0); (num(t180446) * num(element(p_79727, 7.0))); })); }));
}
// pt 101616
Value f13259(Value u_80007, Value y_80008, Value v_80009, Value m3_79985, Value U2_79983, Value V3_79984) { 
return listed({({ Value t180888 = ({ Value t180887 = element(m3_79985, 0.0); add(t180887, Value((num(element(U2_79983, 0.0)) * num(u_80007)))); }); add(t180888, Value((num(element(V3_79984, 0.0)) * num(v_80009)))); }), add(({ Value t180889 = element(m3_79985, 1.0); add(t180889, Value((num(element(U2_79983, 1.0)) * num(u_80007)))); }), y_80008), ({ Value t180891 = ({ Value t180890 = element(m3_79985, 2.0); add(t180890, Value((num(element(U2_79983, 2.0)) * num(u_80007)))); }); add(t180891, Value((num(element(V3_79984, 2.0)) * num(v_80009)))); })});
}
// sock 103023
Value w13322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80356 = c[0]; Value d_80357 = c[1]; 
(void)({ const Value t181384 = self; ({ const Value t181385[] = {X_80356, d_80357}; invoke(t181384, NM(53), SITE(119531), t181385, uint32_t(2)); }); });
(void)({ const Value t181386 = self; ({ const Value t181387[] = {X_80356, d_80357, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3308, NM(332), SITE(119532))}; invoke(t181386, NM(460), SITE(119533), t181387, uint32_t(6)); }); });
{ double i_80358 = 0.0;
for (; (i_80358 < 5.0); (i_80358 = (i_80358 + 1.0))) {
{
Value a2_80359 = add(X_80356, Value((i_80358 * 0.62))); Value b_80360 = add(a2_80359, Value(0.62)); double r0_80361 = (0.42 - (i_80358 * 0.05)); double r12_80362 = (r0_80361 - 0.05); double y_80363 = (5.75 - (i_80358 * 0.1));
(void)({ const Value t181389 = self; ({ const Value t181390[] = {listed({listed({a2_80359, Value((y_80363 - r0_80361)), d_80357}), listed({b_80360, Value(((y_80363 - 0.1) - r12_80362)), d_80357}), listed({b_80360, Value(((y_80363 - 0.1) + r12_80362)), d_80357}), listed({a2_80359, Value((y_80363 + r0_80361)), d_80357})}), (truthy(double(i32(i_80358) & i32(1.0))) ? get(G.C2_3308, NM(332), SITE(119534)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t181389, NM(644), SITE(119535), t181390, uint32_t(2)); }); });
}
} }
return undefined;
}
// drum 103114
Value w13336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80446 = c[0]; Value d_80447 = c[1]; Value y02_80448 = c[2]; Value y12_80449 = c[3]; Value r_80450 = c[4]; Value c2_80451 = c[5]; Value top2_80452 = c[6]; 
if (!truthy(get(self, NM(1701), SITE(119598)))) {
{
(void)({ const Value t181510 = self; ({ const Value t181511[] = {Value((num(X_80446) - num(r_80450))), add(X_80446, r_80450), y02_80448, y12_80449, Value((num(d_80447) - num(r_80450))), ({ const Value t181512[] = {c2_80451, Value(0.92)}; call(G.dim6_3307, undefined, t181512, uint32_t(2)); })}; invoke(t181510, NM(341), SITE(119599), t181511, uint32_t(6)); }); });
(void)({ const Value t181513 = self; ({ const Value t181514[] = {add(X_80446, Value((num(r_80450) * 0.5))), add(X_80446, r_80450), y02_80448, y12_80449, Value(((num(d_80447) - num(r_80450)) - 0.005)), ({ const Value t181515[] = {c2_80451, Value(0.76)}; call(G.dim6_3307, undefined, t181515, uint32_t(2)); })}; invoke(t181513, NM(341), SITE(119600), t181514, uint32_t(6)); }); });
return undefined;
}
}
double n3_80453 = 8.0;
{ double i_80457 = 0.0;
for (; (i_80457 < n3_80453); (i_80457 = (i_80457 + 1.0))) {
(void)({ const Value t181517 = self; ({ const Value t181518[] = {listed({f13337(Value(i_80457), y02_80448, X_80446, r_80450, d_80447), f13337(Value((i_80457 + 1.0)), y02_80448, X_80446, r_80450, d_80447), f13337(Value((i_80457 + 1.0)), y12_80449, X_80446, r_80450, d_80447), f13337(Value(i_80457), y12_80449, X_80446, r_80450, d_80447)}), ({ const Value t181519[] = {c2_80451, Value((0.84 + (0.14 * std::cos((((i_80457 * M_PI) / 4.0) + 3.9)))))}; call(G.dim6_3307, undefined, t181519, uint32_t(2)); })}; invoke(t181517, NM(644), SITE(119601), t181518, uint32_t(2)); }); });
} }
if (truthy(top2_80452)) {
for (Walk t181520(listed({Value(0.0), Value(2.0), Value(4.0)})); t181520.next();) { Value i_80458 = t181520.now();
(void)({ const Value t181521 = self; ({ const Value t181522[] = {listed({f13337(i_80458, y12_80449, X_80446, r_80450, d_80447), f13337(add(i_80458, Value(1.0)), y12_80449, X_80446, r_80450, d_80447), f13337(add(i_80458, Value(2.0)), y12_80449, X_80446, r_80450, d_80447), (equal(i_80458, Value(4.0)) ? f13337(Value(7.0), y12_80449, X_80446, r_80450, d_80447) : f13337(add(i_80458, Value(3.0)), y12_80449, X_80446, r_80450, d_80447))}), ({ const Value t181523[] = {c2_80451, Value(1.06)}; call(G.dim6_3307, undefined, t181523, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181521, NM(644), SITE(119602), t181522, uint32_t(4)); }); });
}
}
return undefined;
}
// reel 103342
Value w13352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80616 = c[0]; Value d_80617 = c[1]; Value t181891 = c[2]; if (t181891.undef()) t181891 = Value(0.0); Value turn5_80618 = t181891; 
Value i0_80619 = lengthOf(get(self, NM(181), SITE(119748)), SITE(119749));
(void)({ const Value t181892 = self; ({ const Value t181893[] = {X_80616, d_80617}; invoke(t181892, NM(53), SITE(119750), t181893, uint32_t(2)); }); });
for (Walk t181894(listed({d_80617, add(d_80617, Value(0.62))})); t181894.next();) { Value e_80620 = t181894.now();
{
(void)({ const Value t181895 = self; ({ const Value t181896[] = {add(X_80616, Value(0.62)), Value(0.62), Value(0.62), e_80620, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t181895, NM(231), SITE(119751), t181896, uint32_t(5)); }); });
(void)({ const Value t181897 = self; ({ const Value t181898[] = {add(X_80616, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_80620) - 0.02)), get(G.C2_3308, NM(203), SITE(119752))}; invoke(t181897, NM(231), SITE(119753), t181898, uint32_t(5)); }); });
}
}
(void)({ const Value t181899 = self; ({ const Value t181900[] = {add(X_80616, Value(0.27)), add(X_80616, Value(0.97)), add(d_80617, Value(0.05)), add(d_80617, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t181899, NM(82), SITE(119754), t181900, uint32_t(7)); }); });
(void)({ const Value t181901 = self; ({ const Value t181902[] = {add(X_80616, Value(0.02)), d_80617, add(d_80617, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t181901, NM(84), SITE(119755), t181902, uint32_t(6)); }); });
if (truthy(turn5_80618)) {
(void)({ const Value t181903 = self; ({ const Value t181904[] = {i0_80619, add(X_80616, Value(0.6)), add(d_80617, Value(0.3)), turn5_80618}; invoke(t181903, NM(363), SITE(119756), t181904, uint32_t(4)); }); });
}
return undefined;
}
// rope2 103697
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K_80914 = c[0]; Value a2_80915 = c[1]; Value b_80916 = c[2]; Value d_80917 = c[3]; 
{ double X_80918 = (std::ceil((num(a2_80915) / 4.0)) * 4.0);
for (; less(Value(X_80918), b_80916, 0); (void)(X_80918 = (X_80918 + 4.0))) {
{
(void)({ const Value t182420 = K_80914; ({ const Value t182421[] = {Value(X_80918), d_80917, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3308, NM(621), SITE(119967))}; invoke(t182420, NM(460), SITE(119968), t182421, uint32_t(6)); }); });
(void)({ const Value t182422 = K_80914; ({ const Value t182423[] = {Value(X_80918), Value(0.95), d_80917, Value((X_80918 + 2.0)), Value(0.84), d_80917, Value(0.03), get(G.C2_3308, NM(332), SITE(119969))}; invoke(t182422, NM(576), SITE(119970), t182423, uint32_t(8)); }); });
(void)({ const Value t182424 = K_80914; ({ const Value t182425[] = {Value((X_80918 + 2.0)), Value(0.84), d_80917, Value((X_80918 + 4.0)), Value(0.95), d_80917, Value(0.03), get(G.C2_3308, NM(332), SITE(119971))}; invoke(t182424, NM(576), SITE(119972), t182425, uint32_t(8)); }); });
}
} }
return undefined;
}
// pipe6 106018
Value f13586(double u_81801, double r_81802, Value q2_81803, Value l_81760, Value F6_81751, Value L3_81750, Value fine_81755, Value pt_81752, Value A3_81762) { Globals& G = *now_; 
{ double i_81804 = 0.0;
for (; ({ double t184716 = (i_81804 + 1.0); less(Value(t184716), lengthOf(l_81760, SITE(121398)), 0); }); (i_81804 = (i_81804 + 1.0))) {
{
Value f3_81805 = ({ const Value t184717[] = {element(l_81760, i_81804)}; call(F6_81751, undefined, t184717, uint32_t(1)); }); Value g_81806 = ({ const Value t184718[] = {element(l_81760, (i_81804 + 1.0))}; call(F6_81751, undefined, t184718, uint32_t(1)); }); double e_81807 = ((u_81801 < 0.5) ? (r_81802 / 11.0) : ((-r_81802) / 11.0));
for (Walk t184719(listed({listed({Value((u_81801 - e_81807)), Value(0.08), Value((u_81801 - e_81807)), Value((0.08 + r_81802)), Value(0.7)}), listed({Value((u_81801 - e_81807)), Value((0.08 + r_81802)), Value((u_81801 + e_81807)), Value((0.08 + r_81802)), Value(1.0)}), listed({Value((u_81801 + e_81807)), Value((0.08 + r_81802)), Value((u_81801 + e_81807)), Value(0.08), Value(0.55)})})); t184719.next();) { const Value t184720 = listOf(t184719.now()); Value u0_81808 = element(t184720, 0.0); Value d0_81809 = element(t184720, 1.0); Value u1_81810 = element(t184720, 2.0); Value d1_81811 = element(t184720, 3.0); Value h4_81812 = element(t184720, 4.0);
{
Value x_81813 = ({ const Value t184721[] = {f13567(f3_81805, q2_81803, fine_81755), h4_81812}; call(G.dim7_3384, undefined, t184721, uint32_t(2)); }); Value y_81814 = ({ const Value t184722[] = {f13567(g_81806, q2_81803, fine_81755), h4_81812}; call(G.dim7_3384, undefined, t184722, uint32_t(2)); }); Value A4_81815 = f13568(f3_81805, u0_81808, d0_81809, pt_81752, A3_81762); Value B12_81816 = f13568(g_81806, u0_81808, d0_81809, pt_81752, A3_81762); Value C5_81817 = f13568(g_81806, u1_81810, d1_81811, pt_81752, A3_81762); Value D9_81818 = f13568(f3_81805, u1_81810, d1_81811, pt_81752, A3_81762);
(void)({ const Value t184723 = L3_81750; ({ const Value t184724[] = {A4_81815, x_81813, Value(18.0)}; invoke(t184723, NM(448), SITE(121399), t184724, uint32_t(3)); }); });
(void)({ const Value t184725 = L3_81750; ({ const Value t184726[] = {B12_81816, y_81814, Value(18.0)}; invoke(t184725, NM(448), SITE(121400), t184726, uint32_t(3)); }); });
(void)({ const Value t184727 = L3_81750; ({ const Value t184728[] = {C5_81817, y_81814, Value(18.0)}; invoke(t184727, NM(448), SITE(121401), t184728, uint32_t(3)); }); });
(void)({ const Value t184729 = L3_81750; ({ const Value t184730[] = {A4_81815, x_81813, Value(18.0)}; invoke(t184729, NM(448), SITE(121402), t184730, uint32_t(3)); }); });
(void)({ const Value t184731 = L3_81750; ({ const Value t184732[] = {C5_81817, y_81814, Value(18.0)}; invoke(t184731, NM(448), SITE(121403), t184732, uint32_t(3)); }); });
(void)({ const Value t184733 = L3_81750; ({ const Value t184734[] = {D9_81818, x_81813, Value(18.0)}; invoke(t184733, NM(448), SITE(121404), t184734, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// constructor 108737
Value w13886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186688 = ({ const Value t186687[] = {Value((G.NS2_3471 * 9.0))}; construct(global(NM(510), SITE(122812)), t186687, uint32_t(1)); }); set(self, NM(601), t186688, SITE(122813)); t186688; });
(void)({ const Value t186690 = ({ const Value t186689[] = {Value((G.NK_3472 * 6.0))}; construct(global(NM(510), SITE(122814)), t186689, uint32_t(1)); }); set(self, NM(988), t186690, SITE(122815)); t186690; });
(void)({ const Value t186692 = ({ const Value t186691[] = {Value((G.NB_3473 * 11.0))}; construct(global(NM(510), SITE(122816)), t186691, uint32_t(1)); }); set(self, NM(799), t186692, SITE(122817)); t186692; });
(void)({ const Value t186694 = ({ const Value t186693[] = {Value((G.NB_3473 * 3.0))}; construct(global(NM(510), SITE(122818)), t186693, uint32_t(1)); }); set(self, NM(623), t186694, SITE(122819)); t186694; });
(void)({ const Value t186696 = ({ const Value t186695[] = {Value((G.NM3_3474 * 4.0))}; construct(global(NM(510), SITE(122820)), t186695, uint32_t(1)); }); set(self, NM(1302), t186696, SITE(122821)); t186696; });
(void)({ const Value t186698 = ({ const Value t186697[] = {Value((G.NM3_3474 * 2.0))}; construct(global(NM(510), SITE(122822)), t186697, uint32_t(1)); }); set(self, NM(1385), t186698, SITE(122823)); t186698; });
(void)({ const double t186699 = 0.0; set(self, NM(108), Value(t186699), SITE(122824)); t186699; });
(void)({ const double t186700 = 0.0; set(self, NM(1), Value(t186700), SITE(122825)); t186700; });
(void)({ const double t186703 = ({ const double t186702 = ({ const double t186701 = 0.0; set(self, NM(3155), Value(t186701), SITE(122826)); t186701; }); set(self, NM(3156), Value(t186702), SITE(122827)); t186702; }); set(self, NM(2553), Value(t186703), SITE(122828)); t186703; });
(void)({ const Value t186705 = ({ const Value t186704[] = {Value(12.0)}; construct(global(NM(510), SITE(122829)), t186704, uint32_t(1)); }); set(self, NM(2719), t186705, SITE(122830)); t186705; });
(void)({ const double t186706 = (-0.5); set(self, NM(273), Value(t186706), SITE(122831)); t186706; });
(void)({ const double t186707 = 0.0; set(self, NM(237), Value(t186707), SITE(122832)); t186707; });
return self;
}
// function 110730
Value w13999(const Call& c) { (void)c;     Value a2_83708 = c[0]; Value b_83709 = c[1]; 
return Value(({ Value t188252 = get(a2_83708, NM(77), SITE(124080)); (num(t188252) - num(get(b_83709, NM(77), SITE(124081)))); }));
}
// function 110780
Value w14006(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_83722 = c.fn->held_()[0]; const Value side7_83721 = c.fn->held_()[1]; const Value at14_83683 = c.fn->held_()[2]; const Value oy_83663 = c.fn->held_()[3];  Value p_83736 = c[0]; Value i_83737 = c[1]; 
Value l_83738 = element(col_83722, i_83737); Value q2_83739 = element(l_83738, (num(lengthOf(l_83738, SITE(124143))) - 1.0)); Value e_83740 = (less(side7_83721, Value(0.0), 0) ? get(p_83736, NM(1665), SITE(124144)) : get(p_83736, NM(1666), SITE(124145))); double o02_83741 = std::fabs(num(({ const Value t188319[] = {p_83736, Value((num(side7_83721) * num(add(e_83740, get(q2_83739, NM(217), SITE(124146))))))}; call(G.bow2_3193, undefined, t188319, uint32_t(2)); }))); Value u0_83742 = ({ const Value t188320[] = {Value((num(add(e_83740, get(q2_83739, NM(217), SITE(124147)))) - o02_83741)), Value(60.0), Value(700.0)}; call(G.ease_225, undefined, t188320, uint32_t(3)); }); Value deep4_83743 = (!equal(get(q2_83739, NM(488), SITE(124155)), null) ? get(q2_83739, NM(182), SITE(124148)) : ({ const Value t188321[] = {get(q2_83739, NM(182), SITE(124149)), Value(({ Value t188324 = get(q2_83739, NM(182), SITE(124150)); Jmin(num(t188324), num((truthy(get(self, NM(325), SITE(124154))) ? Value((num(get(p_83736, NM(200), SITE(124151))) - 30.0)) : ({ const Value t188322 = self; ({ const Value t188323[] = {get(p_83736, NM(77), SITE(124152))}; invoke(t188322, NM(3179), SITE(124153), t188323, uint32_t(1)); }); })))); })), u0_83742}; call(G.mix3_223, undefined, t188321, uint32_t(3)); }));
if (truthy(({ const Value t188327 = ({ const Value t188326 = ({ const Value t188325 = get(self, NM(325), SITE(124156)); !truthy(t188325) ? t188325 : Value(!truthy(get(p_83736, NM(1781), SITE(124157)))); }); !truthy(t188326) ? t188326 : Value(less(u0_83742, Value(0.02), 1)); }); !truthy(t188327) ? t188327 : Value(less(deep4_83743, Value((num(get(q2_83739, NM(182), SITE(124158))) - 4.0)), 0)); }))) {
{ double j_83744 = 1.0;
for (; ({ double t188329 = j_83744; less(Value(t188329), lengthOf(l_83738, SITE(124159)), 0); }); (j_83744 = (j_83744 + 1.0))) {
{
Value g_83745 = element(l_83738, j_83744); double r_83746 = std::fabs(num(({ const Value t188330[] = {p_83736, Value((num(side7_83721) * num(add(e_83740, get(g_83745, NM(217), SITE(124160))))))}; call(G.bow2_3193, undefined, t188330, uint32_t(2)); }))); Value u_83747 = ({ const Value t188331[] = {Value(r_83746), Value(Jmax((0.4 * o02_83741), Jmin(460.0, (0.85 * o02_83741)))), Value((0.98 * o02_83741))}; call(G.ease_225, undefined, t188331, uint32_t(3)); });
if (less(u_83747, Value(0.0), 1)) {
{
(void)({ const Value t188333 = ({ const Value t188332[] = {get(g_83745, NM(182), SITE(124161)), Value(Jmin(num(get(g_83745, NM(182), SITE(124162))), num(deep4_83743))), u_83747}; call(G.mix3_223, undefined, t188332, uint32_t(3)); }); set(g_83745, NM(182), t188333, SITE(124163)); t188333; });
(void)({ const Value t188335 = ({ double t188334 = (num(side7_83721) * num(add(e_83740, get(g_83745, NM(217), SITE(124164))))); f14000(p_83736, Value(t188334), get(g_83745, NM(182), SITE(124165)), oy_83663); }); set(g_83745, NM(221), t188335, SITE(124166)); t188335; });
}
}
}
} }
}
(void)({ const Value t188336 = l_83738; ({ const Value t188337[] = {({ Obj* t188338 = object(5); copyInto(t188338, q2_83739); t188338->put(NM(221), f14000(p_83736, Value((num(side7_83721) * num(add(e_83740, get(q2_83739, NM(217), SITE(124167)))))), deep4_83743, oy_83663)); t188338->put(NM(182), deep4_83743); t188338->put(NM(217), add(get(q2_83739, NM(217), SITE(124168)), Value(1.0))); t188338->put(NM(1061), Value(0.0)); Value{t188338}; })}; invoke(t188336, NM(2), SITE(124169), t188337, uint32_t(1)); }); });
for (Walk t188339(listed({Value(4900.0), Value(7200.0)})); t188339.next();) { Value d_83748 = t188339.now();
{
double u_83749 = (1.0 - num(({ const Value t188340[] = {Value(((std::fabs(num(({ const Value t188341[] = {p_83736, Value((num(side7_83721) * num(add(e_83740, d_83748))))}; call(G.bow2_3193, undefined, t188341, uint32_t(2)); }))) - o02_83741) / 900.0))}; call(G.clamp4_222, undefined, t188340, uint32_t(1)); }))); Value h4_83750 = (!equal(get(q2_83739, NM(488), SITE(124174)), null) ? get(q2_83739, NM(182), SITE(124170)) : Value(Jmin(num(deep4_83743), num(({ const Value t188342[] = {Value(({ double t188343 = (num(get(p_83736, NM(200), SITE(124171))) - 30.0); Jmin(t188343, num(get(q2_83739, NM(182), SITE(124172)))); })), get(q2_83739, NM(182), SITE(124173)), Value(u_83749)}; call(G.mix3_223, undefined, t188342, uint32_t(3)); }))))); double o_83751 = (num(side7_83721) * num(add(e_83740, d_83748)));
(void)({ const Value t188344 = l_83738; ({ const Value t188345[] = {({ Obj* t188346 = object(5); copyInto(t188346, q2_83739); t188346->put(NM(221), (less(u0_83742, Value(0.02), 1) ? listed({({ Value t188347 = get(p_83736, NM(7), SITE(124175)); add(t188347, Value((num(get(p_83736, NM(128), SITE(124176))) * o_83751))); }), Value((num(h4_83750) - num(oy_83663))), ({ Value t188348 = get(p_83736, NM(108), SITE(124177)); add(t188348, Value((num(get(p_83736, NM(115), SITE(124178))) * o_83751))); })}) : f14000(p_83736, Value(o_83751), h4_83750, oy_83663))); t188346->put(NM(182), h4_83750); t188346->put(NM(217), d_83748); t188346->put(NM(1061), Value(({ Value t188349 = get(q2_83739, NM(1061), SITE(124179)); (num(t188349) * (((u_83749 > 0.0) && less(u0_83742, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t188346}; })}; invoke(t188344, NM(2), SITE(124180), t188345, uint32_t(1)); }); });
}
}
return undefined;
}
// P14 111305
Value f14118(Value X_84254, double k_84255, Value C5_84144, Value at14_84136, Value side7_84156, Value q2_84237) { 
Value p_84256 = ({ const Value t189061[] = {X_84254}; call(C5_84144, undefined, t189061, uint32_t(1)); });
return ({ const Value t189062[] = {p_84256, Value((num(side7_84156) * ({ double t189063 = (num(f14116(p_84256, side7_84156)) - 0.05); (t189063 + ((f14115(X_84254, q2_84237) + 0.05) * k_84255)); }))), add(get(p_84256, NM(200), SITE(124794)), Value(0.015))}; call(at14_84136, undefined, t189062, uint32_t(3)); });
}
// function 111334
Value w14124(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0];  Value q3_84322 = c[0]; 
return Value((less(X_84298, Value((num(get(q3_84322, NM(77), SITE(124902))) - 14.0)), 1) && less(X_84298, add(get(q3_84322, NM(75), SITE(124903)), Value(14.0)), 0)));
}
// function 111757
Value w14178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_84525 = c.fn->held_()[0]; const Value out10_84526 = c.fn->held_()[1]; const bool flip4_84644 = truthy(c.fn->held_()[2]); const Value c3_84643 = c.fn->held_()[3]; const Value p_84556 = c.fn->held_()[4]; const Value l0_84645 = c.fn->held_()[5];  Value x_84646 = c[0]; Value y_84647 = c[1]; 
if (truthy(get(i_84525, NM(151), SITE(125879)))) {
{
Value r_84648 = ({ const Value t190003 = self; ({ const Value t190004[] = {Value(({ Value t190006 = get(i_84525, NM(83), SITE(125880)); (num(t190006) - ({ Value t190005 = get(i_84525, NM(84), SITE(125881)); (num(t190005) * num(x_84646)); })); })), out10_84526}; invoke(t190003, NM(173), SITE(125882), t190004, uint32_t(2)); }); }); Value l_84649 = ({ const Value t190007[] = {r_84648, Value(({ Value t190009 = get(i_84525, NM(84), SITE(125883)); (num(t190009) * ({ double t190008 = std::fabs(num(get(i_84525, NM(394), SITE(125884)))); Jmax(t190008, num(add((less(get(i_84525, NM(84), SITE(125887)), Value(0.0), 0) ? get(r_84648, NM(1665), SITE(125885)) : get(r_84648, NM(1666), SITE(125886))), Value(12.0)))); })); }))}; call(G.bow2_3193, undefined, t190007, uint32_t(2)); });
return listed({({ Value t190010 = get(r_84648, NM(7), SITE(125888)); add(t190010, Value((num(get(r_84648, NM(128), SITE(125889))) * num(l_84649)))); }), add(Value(({ Value t190011 = get(i_84525, NM(188), SITE(125890)); (num(t190011) - num(get(out10_84526, NM(8), SITE(125891)))); })), y_84647), ({ Value t190012 = get(r_84648, NM(108), SITE(125892)); add(t190012, Value((num(get(r_84648, NM(115), SITE(125893))) * num(l_84649)))); })});
}
}
if (flip4_84644) {
(void)(x_84646 = Value(({ Value t190014 = ({ Value t190013 = get(c3_84643, NM(222), SITE(125894)); add(t190013, get(c3_84643, NM(223), SITE(125895))); }); (num(t190014) - num(x_84646)); })));
}
return listed({({ Value t190016 = get(p_84556, NM(7), SITE(125896)); add(t190016, Value(({ Value t190015 = get(p_84556, NM(128), SITE(125897)); (num(t190015) * num(add(l0_84645, x_84646))); }))); }), add(Value(({ Value t190017 = get(i_84525, NM(188), SITE(125898)); (num(t190017) - num(get(out10_84526, NM(8), SITE(125899)))); })), y_84647), ({ Value t190019 = get(p_84556, NM(108), SITE(125900)); add(t190019, Value(({ Value t190018 = get(p_84556, NM(115), SITE(125901)); (num(t190018) * num(add(l0_84645, x_84646))); }))); })});
}
// u 111901
double f14200(Value m3_84852, Value c2_84832) { 
return ({ double t190325 = (num(m3_84852) - num(get(c2_84832, NM(222), SITE(126249)))); (t190325 / ({ Value t190324 = get(c2_84832, NM(223), SITE(126250)); (num(t190324) - num(get(c2_84832, NM(222), SITE(126251)))); })); });
}
Value w14200(const Call& c) { (void)c; const Value c2_84832 = c.fn->held_()[0]; return Value(f14200(c[0], c2_84832)); }
// function 113869
Value w14305(const Call& c) { (void)c;   const double g_85407 = num(c.fn->held_()[0]);  Value t_85408 = c[0]; 
return Value((num(t_85408) / g_85407));
}
// back 114265
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85567 = c[0]; 
(void)({ const Value t191914[] = {P14_85567, TX(8839)}; call(G.line5_3651, undefined, t191914, uint32_t(2)); });
(void)({ const Value t191915 = P14_85567; ({ const Value t191916[] = {({ const Value t191917[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3630, undefined, t191917, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t191915, NM(181), SITE(127579), t191916, uint32_t(3)); }); });
(void)({ const Value t191918 = P14_85567; ({ const Value t191919[] = {({ const Value t191920[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3630, undefined, t191920, uint32_t(5)); }), TX(2510)}; invoke(t191918, NM(181), SITE(127580), t191919, uint32_t(2)); }); });
(void)({ const Value t191921 = P14_85567; ({ const Value t191922[] = {({ const Value t191923[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3628, undefined, t191923, uint32_t(5)); }), TX(8814)}; invoke(t191921, NM(96), SITE(127581), t191922, uint32_t(2)); }); });
(void)({ const Value t191924[] = {P14_85567, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8840), Value(true), Value(2.4), TX(8814)}; call(G.lam_6673, undefined, t191924, uint32_t(6)); });
(void)({ const Value t191925 = P14_85567; ({ const Value t191926[] = {TX(1421), ({ const Value t191927[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3628, undefined, t191927, uint32_t(5)); })}; invoke(t191925, NM(257), SITE(127582), t191926, uint32_t(2)); }); });
(void)({ const Value t191928 = P14_85567; ({ const Value t191929[] = {({ const Value t191930[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3628, undefined, t191930, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t191928, NM(181), SITE(127583), t191929, uint32_t(3)); }); });
return undefined;
}
// discs 115028
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85702 = c[0]; Value x_85703 = c[1]; Value r_85704 = c[2]; Value l_85705 = c[3]; Value t192674 = c[4]; if (t192674.undef()) t192674 = TX(2510); Value rim4_85706 = t192674; 
for (Walk t192675(l_85705); t192675.next();) { const Value t192676 = listOf(t192675.now()); Value k_85707 = element(t192676, 0.0); Value y_85708 = element(t192676, 1.0);
{
(void)({ const Value t192677 = P14_85702; ({ const Value t192678[] = {({ const Value t192679[] = {x_85703, y_85708, add(r_85704, Value(1.3))}; call(G.ov_3629, undefined, t192679, uint32_t(3)); }), rim4_85706}; invoke(t192677, NM(96), SITE(127792), t192678, uint32_t(2)); }); });
(void)({ const Value t192680 = P14_85702; ({ const Value t192681[] = {k_85707, ({ const Value t192682[] = {x_85703, y_85708, r_85704}; call(G.ov_3629, undefined, t192682, uint32_t(3)); })}; invoke(t192680, NM(257), SITE(127793), t192681, uint32_t(2)); }); });
if (truthy(({ const Value t192683[] = {P14_85702}; call(G.dim9_3637, undefined, t192683, uint32_t(1)); }))) {
(void)({ const Value t192684 = P14_85702; ({ const Value t192685[] = {({ const Value t192686[] = {x_85703, y_85708, r_85704}; call(G.ov_3629, undefined, t192686, uint32_t(3)); }), Value((num(y_85708) - num(r_85704))), add(y_85708, r_85704), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t192684, NM(1806), SITE(127794), t192685, uint32_t(4)); }); });
}
}
}
return undefined;
}
// nose 116655
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85966 = c[0]; 
(void)f4601(P14_85966, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194386[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194386, uint32_t(5)); }), Value(1.0)}));
for (Walk t194387(listed({Value(84.0)})); t194387.next();) { Value x_85968 = t194387.now();
{
(void)({ const Value t194388 = P14_85966; ({ const Value t194389[] = {glue({TX(1643), x_85968, TX(8991), Value((num(x_85968) - 6.0)), TX(8992)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t194388, NM(1805), SITE(128274), t194389, uint32_t(4)); }); });
(void)({ const Value t194390 = P14_85966; ({ const Value t194391[] = {({ const Value t194392[] = {Value((num(x_85968) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3629, undefined, t194392, uint32_t(3)); }), TX(2510)}; invoke(t194390, NM(96), SITE(128275), t194391, uint32_t(2)); }); });
(void)({ const Value t194393 = P14_85966; ({ const Value t194394[] = {TX(180), ({ const Value t194395[] = {Value((num(x_85968) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3629, undefined, t194395, uint32_t(3)); })}; invoke(t194393, NM(257), SITE(128276), t194394, uint32_t(2)); }); });
(void)({ const Value t194396 = P14_85966; ({ const Value t194397[] = {TX(1857), ({ const Value t194398[] = {add(x_85968, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3629, undefined, t194398, uint32_t(3)); })}; invoke(t194396, NM(257), SITE(128277), t194397, uint32_t(2)); }); });
}
}
Value b_85967 = ({ const Value t194399[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3627, undefined, t194399, uint32_t(6)); });
(void)({ const Value t194400 = P14_85966; ({ const Value t194401[] = {b_85967, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t194400, NM(181), SITE(128278), t194401, uint32_t(2)); }); });
(void)({ const Value t194402 = P14_85966; ({ const Value t194403[] = {b_85967, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.35), TX(1424), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.22)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194402, NM(236), SITE(128279), t194403, uint32_t(4)); }); });
(void)({ const Value t194404 = P14_85966; ({ const Value t194405[] = {b_85967, Value(0.9), TX(1424), Value(0.6)}; invoke(t194404, NM(183), SITE(128280), t194405, uint32_t(4)); }); });
(void)({ const Value t194406 = P14_85966; ({ const Value t194407[] = {({ const Value t194408[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3628, undefined, t194408, uint32_t(5)); }), TX(2531)}; invoke(t194406, NM(181), SITE(128281), t194407, uint32_t(2)); }); });
{ double x_85969 = (-120.0);
for (; (x_85969 < 140.0); (void)(x_85969 = (x_85969 + 44.0))) {
(void)({ const Value t194410 = P14_85966; ({ const Value t194411[] = {glue({TX(1643), Value(x_85969), TX(8993), Value((x_85969 - 2.0)), TX(1), ({ const Value t194412[] = {Value((100.0 + (x_85969 * 0.05)))}; call(G.N4_3625, undefined, t194412, uint32_t(1)); })}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194410, NM(183), SITE(128282), t194411, uint32_t(4)); }); });
} }
for (Walk t194413(listed({Value((-144.0)), Value(144.0)})); t194413.next();) { Value x_85970 = t194413.now();
{
(void)({ const Value t194414 = P14_85966; ({ const Value t194415[] = {({ const Value t194416[] = {Value((num(x_85970) - 3.0)), Value(92.0), add(x_85970, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3628, undefined, t194416, uint32_t(5)); }), TX(1575)}; invoke(t194414, NM(181), SITE(128283), t194415, uint32_t(2)); }); });
{ double y_85971 = 96.0;
for (; (y_85971 < 150.0); (void)(y_85971 = (y_85971 + 18.0))) {
(void)({ const Value t194418 = P14_85966; ({ const Value t194419[] = {({ const Value t194420[] = {Value((num(x_85970) - 3.0)), Value(y_85971), add(x_85970, Value(3.0)), Value((y_85971 + 9.0))}; call(G.bx_3628, undefined, t194420, uint32_t(4)); }), TX(45)}; invoke(t194418, NM(181), SITE(128284), t194419, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 117154
Value w14568(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86081 = c.fn->held_()[0];   
(void)({ const Value t194925 = P14_86081; ({ const Value t194926[] = {({ const Value t194927[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3627, undefined, t194927, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t194925, NM(96), SITE(128444), t194926, uint32_t(3)); }); });
return undefined;
}
// first 117261
Value w14576(const Call& c) { (void)c;     Value P14_86104 = c[0]; 
(void)f4611(P14_86104);
return undefined;
}
// back 117473
Value w14592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86137 = c[0]; 
(void)({ const Value t195315 = P14_86137; ({ const Value t195316[] = {({ const Value t195317[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3628, undefined, t195317, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195315, NM(181), SITE(128568), t195316, uint32_t(2)); }); });
(void)({ const Value t195318 = P14_86137; ({ const Value t195319[] = {TX(9049), Value(0.7), TX(2505), Value(0.6)}; invoke(t195318, NM(183), SITE(128569), t195319, uint32_t(4)); }); });
Value e_86138 = ({ const Value t195320[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3627, undefined, t195320, uint32_t(6)); });
(void)({ const Value t195321 = P14_86137; ({ const Value t195322[] = {({ const Value t195323[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3628, undefined, t195323, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195321, NM(181), SITE(128570), t195322, uint32_t(2)); }); });
(void)({ const Value t195324 = P14_86137; ({ const Value t195325[] = {e_86138, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195324, NM(181), SITE(128571), t195325, uint32_t(2)); }); });
(void)({ const Value t195326 = P14_86137; ({ const Value t195327[] = {e_86138, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195326, NM(236), SITE(128572), t195327, uint32_t(4)); }); });
(void)({ const Value t195328 = P14_86137; ({ const Value t195329[] = {e_86138, Value(0.6), TX(1424), Value(0.8)}; invoke(t195328, NM(183), SITE(128573), t195329, uint32_t(4)); }); });
(void)({ const Value t195330 = P14_86137; ({ const Value t195331[] = {({ const Value t195332[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3628, undefined, t195332, uint32_t(4)); }), TX(2549), Value(0.6)}; invoke(t195330, NM(181), SITE(128574), t195331, uint32_t(3)); }); });
(void)({ const Value t195333 = P14_86137; ({ const Value t195334[] = {({ const Value t195335[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3627, undefined, t195335, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195333, NM(181), SITE(128575), t195334, uint32_t(2)); }); });
{ double i_86139 = 0.0;
for (; (i_86139 < 3.0); (i_86139 = (i_86139 + 1.0))) {
{
double a2_86140 = ((i_86139 * 2.094) + 0.5);
(void)({ const Value t195337 = P14_86137; ({ const Value t195338[] = {({ const Value t195339[] = {Value((9.0 * std::cos(a2_86140))), Value((72.0 + (9.0 * std::sin(a2_86140)))), Value(8.0), Value(5.6)}; call(G.ov_3629, undefined, t195339, uint32_t(4)); }), TX(2531)}; invoke(t195337, NM(181), SITE(128576), t195338, uint32_t(2)); }); });
}
} }
(void)({ const Value t195340 = P14_86137; ({ const Value t195341[] = {({ const Value t195342[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3629, undefined, t195342, uint32_t(3)); }), TX(2510)}; invoke(t195340, NM(181), SITE(128577), t195341, uint32_t(2)); }); });
(void)({ const Value t195343 = P14_86137; ({ const Value t195344[] = {({ const Value t195345[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t195345, uint32_t(5)); }), TX(2510)}; invoke(t195343, NM(181), SITE(128578), t195344, uint32_t(2)); }); });
(void)({ const Value t195346[] = {P14_86137, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9029), Value(false), Value(1.4)}; call(G.lam_6673, undefined, t195346, uint32_t(5)); });
(void)({ const Value t195347 = P14_86137; ({ const Value t195348[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t195347, NM(573), SITE(128579), t195348, uint32_t(4)); }); });
for (Walk t195349(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t195349.next();) { Value x_86141 = t195349.now();
(void)({ const Value t195350 = P14_86137; ({ const Value t195351[] = {({ const Value t195352[] = {Value((num(x_86141) - 4.0)), Value(38.0), add(x_86141, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3628, undefined, t195352, uint32_t(5)); }), TX(45)}; invoke(t195350, NM(181), SITE(128580), t195351, uint32_t(2)); }); });
}
return undefined;
}
// front 117649
Value w14605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86200 = c[0]; 
(void)({ const Value t195532[] = {P14_86200, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195532, uint32_t(5)); });
(void)({ const Value t195533[] = {P14_86200, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195533, uint32_t(5)); });
(void)({ const Value t195534[] = {P14_86200, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195534, uint32_t(6)); });
(void)({ const Value t195535 = P14_86200; ({ const Value t195536[] = {TX(9061), Value(0.8), TX(1424), Value(0.7)}; invoke(t195535, NM(183), SITE(128646), t195536, uint32_t(4)); }); });
(void)({ const Value t195537 = P14_86200; ({ const Value t195538[] = {({ const Value t195539[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3629, undefined, t195539, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t195537, NM(96), SITE(128647), t195538, uint32_t(2)); }); });
(void)({ const Value t195540 = P14_86200; ({ const Value t195541[] = {({ const Value t195542[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3629, undefined, t195542, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t195540, NM(96), SITE(128648), t195541, uint32_t(2)); }); });
(void)({ const Value t195543[] = {P14_86200, Value(31.0), Value(13.0)}; call(G.tyre_3729, undefined, t195543, uint32_t(3)); });
(void)({ const Value t195544 = P14_86200; ({ const Value t195545[] = {TX(9062), Value(4.6), TX(2531), Value(1.0)}; invoke(t195544, NM(1805), SITE(128649), t195545, uint32_t(4)); }); });
(void)({ const Value t195546 = P14_86200; ({ const Value t195547[] = {TX(9063), Value(1.2), TX(1424), Value(0.4)}; invoke(t195546, NM(1805), SITE(128650), t195547, uint32_t(4)); }); });
(void)({ const Value t195548 = P14_86200; ({ const Value t195549[] = {({ const Value t195550[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3628, undefined, t195550, uint32_t(5)); }), TX(2549)}; invoke(t195548, NM(96), SITE(128651), t195549, uint32_t(2)); }); });
(void)({ const Value t195551 = P14_86200; ({ const Value t195552[] = {({ const Value t195553[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3628, undefined, t195553, uint32_t(5)); }), TX(2510)}; invoke(t195551, NM(96), SITE(128652), t195552, uint32_t(2)); }); });
(void)({ const Value t195554 = P14_86200; ({ const Value t195555[] = {TX(9064), TX(1446)}; invoke(t195554, NM(181), SITE(128653), t195555, uint32_t(2)); }); });
(void)({ const Value t195556[] = {P14_86200, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3738, undefined, t195556, uint32_t(4)); });
Value f3_86201 = ({ const Value t195557[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3627, undefined, t195557, uint32_t(6)); });
(void)({ const Value t195558 = P14_86200; ({ const Value t195559[] = {f3_86201, TX(1446)}; invoke(t195558, NM(181), SITE(128654), t195559, uint32_t(2)); }); });
(void)({ const Value t195560 = P14_86200; ({ const Value t195561[] = {f3_86201, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195560, NM(236), SITE(128655), t195561, uint32_t(4)); }); });
(void)({ const Value t195562 = P14_86200; ({ const Value t195563[] = {f3_86201, Value(0.6), TX(2505), Value(0.7)}; invoke(t195562, NM(183), SITE(128656), t195563, uint32_t(4)); }); });
Value s2_86202 = ({ const Value t195564[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3627, undefined, t195564, uint32_t(4)); });
(void)({ const Value t195565 = P14_86200; ({ const Value t195566[] = {s2_86202, G.SKY3_3638, Value(0.75)}; invoke(t195565, NM(181), SITE(128657), t195566, uint32_t(3)); }); });
(void)({ const Value t195567 = P14_86200; ({ const Value t195568[] = {s2_86202, Value(0.7), TX(2510), Value(0.9)}; invoke(t195567, NM(183), SITE(128658), t195568, uint32_t(4)); }); });
(void)({ const Value t195569 = P14_86200; ({ const Value t195570[] = {({ const Value t195571[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3629, undefined, t195571, uint32_t(4)); }), TX(1424)}; invoke(t195569, NM(181), SITE(128659), t195570, uint32_t(2)); }); });
(void)({ const Value t195572 = P14_86200; ({ const Value t195573[] = {TX(180), ({ const Value t195574[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3629, undefined, t195574, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195572, NM(257), SITE(128660), t195573, uint32_t(3)); }); });
(void)({ const Value t195575 = P14_86200; ({ const Value t195576[] = {TX(1857), ({ const Value t195577[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3629, undefined, t195577, uint32_t(4)); })}; invoke(t195575, NM(257), SITE(128661), t195576, uint32_t(2)); }); });
(void)({ const Value t195578 = P14_86200; ({ const Value t195579[] = {TX(9065), Value(1.4), TX(2510), Value(1.0)}; invoke(t195578, NM(1805), SITE(128662), t195579, uint32_t(4)); }); });
(void)({ const Value t195580[] = {P14_86200, Value(150.0), TX(1446), Value(1.0)}; call(G.lid2_3735, undefined, t195580, uint32_t(4)); });
return undefined;
}
// front 117782
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86214 = c[0]; 
Value sk_86215 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195756 = P14_86214; ({ const Value t195757[] = {TX(9080), Value(10.4), sk_86215, Value(1.0)}; invoke(t195756, NM(183), SITE(128724), t195757, uint32_t(4)); }); });
(void)({ const Value t195758 = P14_86214; ({ const Value t195759[] = {TX(9081), Value(10.4), sk_86215, Value(1.0)}; invoke(t195758, NM(183), SITE(128725), t195759, uint32_t(4)); }); });
(void)({ const Value t195760 = P14_86214; ({ const Value t195761[] = {({ const Value t195762[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3628, undefined, t195762, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195760, NM(181), SITE(128726), t195761, uint32_t(2)); }); });
(void)({ const Value t195763 = P14_86214; ({ const Value t195764[] = {({ const Value t195765[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3628, undefined, t195765, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195763, NM(181), SITE(128727), t195764, uint32_t(2)); }); });
(void)({ const Value t195766 = P14_86214; ({ const Value t195767[] = {TX(9082), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195766, NM(183), SITE(128728), t195767, uint32_t(4)); }); });
(void)({ const Value t195768 = P14_86214; ({ const Value t195769[] = {TX(9083), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195768, NM(183), SITE(128729), t195769, uint32_t(4)); }); });
(void)({ const Value t195770[] = {P14_86214, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1446)}; call(G.trunk2_3734, undefined, t195770, uint32_t(6)); });
(void)({ const Value t195771 = P14_86214; ({ const Value t195772[] = {TX(9084), Value(0.6), TX(1424), Value(0.6)}; invoke(t195771, NM(183), SITE(128730), t195772, uint32_t(4)); }); });
(void)({ const Value t195773[] = {P14_86214, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3728, undefined, t195773, uint32_t(4)); });
(void)({ const Value t195774 = P14_86214; ({ const Value t195775[] = {TX(9085), Value(2.2), TX(2562), Value(1.0)}; invoke(t195774, NM(1805), SITE(128731), t195775, uint32_t(4)); }); });
(void)({ const Value t195776 = P14_86214; ({ const Value t195777[] = {TX(9086), Value(3.6), TX(2562), Value(1.0)}; invoke(t195776, NM(183), SITE(128732), t195777, uint32_t(4)); }); });
(void)({ const Value t195778 = P14_86214; ({ const Value t195779[] = {TX(9072), Value(2.8), TX(2510), Value(1.0)}; invoke(t195778, NM(183), SITE(128733), t195779, uint32_t(4)); }); });
(void)({ const Value t195780[] = {P14_86214, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1446), Value(7.6), sk_86215}; call(G.arm_3733, undefined, t195780, uint32_t(7)); });
(void)({ const Value t195781 = P14_86214; ({ const Value t195782[] = {TX(9087), Value(2.4), TX(2510), Value(1.0)}; invoke(t195781, NM(1805), SITE(128734), t195782, uint32_t(4)); }); });
(void)({ const Value t195783 = P14_86214; ({ const Value t195784[] = {({ const Value t195785[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3629, undefined, t195785, uint32_t(3)); }), TX(1424)}; invoke(t195783, NM(181), SITE(128735), t195784, uint32_t(2)); }); });
(void)({ const Value t195786 = P14_86214; ({ const Value t195787[] = {({ const Value t195788[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3629, undefined, t195788, uint32_t(3)); }), TX(1596)}; invoke(t195786, NM(181), SITE(128736), t195787, uint32_t(2)); }); });
if (truthy(get(get(P14_86214, NM(112), SITE(128737)), NM(204), SITE(128738)))) {
(void)({ const Value t195789 = P14_86214; ({ const Value t195790[] = {({ const Value t195791[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3629, undefined, t195791, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t195789, NM(181), SITE(128739), t195790, uint32_t(2)); }); });
}
(void)({ const Value t195792 = P14_86214; ({ const Value t195793[] = {({ const Value t195794[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3628, undefined, t195794, uint32_t(5)); }), sk_86215}; invoke(t195792, NM(181), SITE(128740), t195793, uint32_t(2)); }); });
(void)({ const Value t195795 = P14_86214; ({ const Value t195796[] = {({ const Value t195797[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3629, undefined, t195797, uint32_t(4)); }), sk_86215}; invoke(t195795, NM(181), SITE(128741), t195796, uint32_t(2)); }); });
(void)({ const Value t195798 = P14_86214; ({ const Value t195799[] = {({ const Value t195800[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3628, undefined, t195800, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t195798, NM(181), SITE(128742), t195799, uint32_t(2)); }); });
(void)f4612(P14_86214, 157.0, 1.0);
return undefined;
}
// wire2 118039
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86255 = c[0]; Value x_86256 = c[1]; Value r_86257 = c[2]; Value w_86258 = c[3]; 
Value d_86259 = ({ const Value t196141[] = {Value((num(x_86256) - (num(w_86258) / 2.0))), Value(0.0), add(x_86256, Value((num(w_86258) / 2.0))), Value((2.0 * num(r_86257))), Value((num(w_86258) * 0.3))}; call(G.bx_3628, undefined, t196141, uint32_t(5)); });
(void)({ const Value t196142 = P14_86255; ({ const Value t196143[] = {d_86259, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196142, NM(96), SITE(128859), t196143, uint32_t(2)); }); });
(void)({ const Value t196144 = P14_86255; ({ const Value t196145[] = {d_86259, Value(0.0), Value((2.0 * num(r_86257))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196144, NM(1806), SITE(128860), t196145, uint32_t(4)); }); });
{ double i_86260 = 0.0;
for (; (i_86260 < 9.0); (i_86260 = (i_86260 + 1.0))) {
{
Value y_86261 = ({ const Value t196147[] = {Value(2.0), Value(((2.0 * num(r_86257)) - 6.0)), Value((i_86260 / 8.0))}; call(G.I_3626, undefined, t196147, uint32_t(3)); });
(void)({ const Value t196148 = P14_86255; ({ const Value t196149[] = {glue({TX(1643), Value(((num(x_86256) - (num(w_86258) / 2.0)) + 1.0)), TX(1), ({ const Value t196150[] = {y_86261}; call(G.N4_3625, undefined, t196150, uint32_t(1)); }), TX(2502), x_86256, TX(1), ({ const Value t196151[] = {add(y_86261, Value(5.0))}; call(G.N4_3625, undefined, t196151, uint32_t(1)); }), TX(2502), Value((num(add(x_86256, Value((num(w_86258) / 2.0)))) - 1.0)), TX(1), ({ const Value t196152[] = {y_86261}; call(G.N4_3625, undefined, t196152, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t196148, NM(1805), SITE(128861), t196149, uint32_t(4)); }); });
}
} }
(void)({ const Value t196153 = P14_86255; ({ const Value t196154[] = {d_86259, Value(0.7), TX(1424), Value(0.8)}; invoke(t196153, NM(1805), SITE(128862), t196154, uint32_t(4)); }); });
return undefined;
}
// nose 118124
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86276 = c[0]; 
(void)({ const Value t196216 = P14_86276; ({ const Value t196217[] = {({ const Value t196218[] = {({ const Value t196219[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3631, undefined, t196219, uint32_t(5)); })}; call(G.shell2_3633, undefined, t196218, uint32_t(1)); }), TX(1424), Value(0.34)}; invoke(t196216, NM(181), SITE(128888), t196217, uint32_t(3)); }); });
(void)({ const Value t196220 = P14_86276; ({ const Value t196221[] = {TX(9118), Value(3.6), TX(2549), Value(1.0)}; invoke(t196220, NM(1805), SITE(128889), t196221, uint32_t(4)); }); });
(void)({ const Value t196222[] = {P14_86276, Value(30.0), Value(12.0)}; call(G.tyre_3729, undefined, t196222, uint32_t(3)); });
Value f3_86277 = ({ const Value t196223[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3627, undefined, t196223, uint32_t(6)); });
(void)({ const Value t196224 = P14_86276; ({ const Value t196225[] = {f3_86277, TX(1446)}; invoke(t196224, NM(181), SITE(128890), t196225, uint32_t(2)); }); });
(void)({ const Value t196226 = P14_86276; ({ const Value t196227[] = {f3_86277, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196226, NM(236), SITE(128891), t196227, uint32_t(4)); }); });
(void)({ const Value t196228 = P14_86276; ({ const Value t196229[] = {f3_86277, Value(0.6), TX(2505), Value(0.7)}; invoke(t196228, NM(183), SITE(128892), t196229, uint32_t(4)); }); });
(void)({ const Value t196230 = P14_86276; ({ const Value t196231[] = {({ const Value t196232[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3629, undefined, t196232, uint32_t(4)); }), TX(1424)}; invoke(t196230, NM(181), SITE(128893), t196231, uint32_t(2)); }); });
(void)({ const Value t196233 = P14_86276; ({ const Value t196234[] = {TX(180), ({ const Value t196235[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3628, undefined, t196235, uint32_t(5)); })}; invoke(t196233, NM(257), SITE(128894), t196234, uint32_t(2)); }); });
(void)({ const Value t196236 = P14_86276; ({ const Value t196237[] = {TX(1857), ({ const Value t196238[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3629, undefined, t196238, uint32_t(4)); })}; invoke(t196236, NM(257), SITE(128895), t196237, uint32_t(2)); }); });
(void)({ const Value t196239 = P14_86276; ({ const Value t196240[] = {TX(9119), Value(3.0), TX(2510), Value(1.0)}; invoke(t196239, NM(183), SITE(128896), t196240, uint32_t(4)); }); });
if (!truthy(get(get(P14_86276, NM(112), SITE(128897)), NM(540), SITE(128898)))) {
{
(void)({ const Value t196241 = P14_86276; ({ const Value t196242[] = {TX(9120), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t196241, NM(1805), SITE(128899), t196242, uint32_t(4)); }); });
(void)({ const Value t196243 = P14_86276; ({ const Value t196244[] = {({ const Value t196245[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3629, undefined, t196245, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t196243, NM(96), SITE(128900), t196244, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 118758
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86392 = c[0]; 
(void)({ const Value t196882[] = {P14_86392, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3750, undefined, t196882, uint32_t(5)); });
(void)({ const Value t196883[] = {P14_86392, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3747, undefined, t196883, uint32_t(5)); });
return undefined;
}
// front 119362
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86529 = c[0]; 
Value B12_86530 = ({ const Value t197920[] = {G.S62_3766, TX(9370)}; call(G.hull4_3759, undefined, t197920, uint32_t(2)); });
(void)({ const Value t197921 = P14_86529; ({ const Value t197922[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t197921, NM(539), SITE(129431), t197922, uint32_t(3)); }); });
(void)({ const Value t197923 = P14_86529; ({ const Value t197924[] = {({ const Value t197925[] = {TX(9371)}; call(G.m_3758, undefined, t197925, uint32_t(1)); }), TX(1424)}; invoke(t197923, NM(181), SITE(129432), t197924, uint32_t(2)); }); });
(void)({ const Value t197926 = P14_86529; ({ const Value t197927[] = {B12_86530}; invoke(t197926, NM(181), SITE(129433), t197927, uint32_t(1)); }); });
(void)({ const Value t197928[] = {P14_86529, B12_86530, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3762, undefined, t197928, uint32_t(6)); });
(void)({ const Value t197929 = P14_86529; ({ const Value t197930[] = {({ const Value t197931[] = {TX(9372)}; call(G.m_3758, undefined, t197931, uint32_t(1)); }), TX(1424)}; invoke(t197929, NM(181), SITE(129434), t197930, uint32_t(2)); }); });
(void)({ const Value t197932 = P14_86529; ({ const Value t197933[] = {({ const Value t197934[] = {TX(9373)}; call(G.m_3758, undefined, t197934, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197932, NM(236), SITE(129435), t197933, uint32_t(4)); }); });
(void)({ const Value t197935 = P14_86529; ({ const Value t197936[] = {({ const Value t197937[] = {TX(9374)}; call(G.s_3757, undefined, t197937, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197935, NM(1805), SITE(129436), t197936, uint32_t(4)); }); });
(void)({ const Value t197938 = P14_86529; ({ const Value t197939[] = {({ const Value t197940[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3761, undefined, t197940, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t197938, NM(181), SITE(129437), t197939, uint32_t(3)); }); });
(void)({ const Value t197941 = P14_86529; ({ const Value t197942[] = {({ const Value t197943[] = {TX(9375)}; call(G.s_3757, undefined, t197943, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t197941, NM(183), SITE(129438), t197942, uint32_t(4)); }); });
Value K_86531 = ({ const Value t197944[] = {TX(9376)}; call(G.m_3758, undefined, t197944, uint32_t(1)); });
(void)({ const Value t197945 = P14_86529; ({ const Value t197946[] = {K_86531, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t197945, NM(236), SITE(129439), t197946, uint32_t(4)); }); });
(void)({ const Value t197947 = P14_86529; ({ const Value t197948[] = {({ const Value t197949[] = {TX(9377)}; call(G.s_3757, undefined, t197949, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197947, NM(1805), SITE(129440), t197948, uint32_t(4)); }); });
(void)({ const Value t197950 = P14_86529; ({ const Value t197951[] = {TX(9378), Value(0.5), TX(2505), Value(0.85)}; invoke(t197950, NM(183), SITE(129441), t197951, uint32_t(4)); }); });
(void)({ const Value t197952 = P14_86529; ({ const Value t197953[] = {({ const Value t197954[] = {TX(9379)}; call(G.m_3758, undefined, t197954, uint32_t(1)); }), TX(1424)}; invoke(t197952, NM(181), SITE(129442), t197953, uint32_t(2)); }); });
(void)({ const Value t197955 = P14_86529; ({ const Value t197956[] = {({ const Value t197957[] = {TX(9380)}; call(G.s_3757, undefined, t197957, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197955, NM(1805), SITE(129443), t197956, uint32_t(4)); }); });
(void)({ const Value t197958 = P14_86529; ({ const Value t197959[] = {({ const Value t197960[] = {TX(9381)}; call(G.m_3758, undefined, t197960, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.28)})})}; invoke(t197958, NM(236), SITE(129444), t197959, uint32_t(4)); }); });
(void)({ const Value t197961 = P14_86529; ({ const Value t197962[] = {({ const Value t197963[] = {TX(9382)}; call(G.s_3757, undefined, t197963, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t197961, NM(1806), SITE(129445), t197962, uint32_t(4)); }); });
(void)({ const Value t197964 = P14_86529; ({ const Value t197965[] = {({ const Value t197966[] = {TX(9383)}; call(G.s_3757, undefined, t197966, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.38)})})}; invoke(t197964, NM(1806), SITE(129446), t197965, uint32_t(4)); }); });
(void)({ const Value t197967 = P14_86529; ({ const Value t197968[] = {({ const Value t197969[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3760, undefined, t197969, uint32_t(4)); }), TX(1424)}; invoke(t197967, NM(96), SITE(129447), t197968, uint32_t(2)); }); });
(void)({ const Value t197970 = P14_86529; ({ const Value t197971[] = {({ const Value t197972[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3760, undefined, t197972, uint32_t(4)); }), Value(0.6), TX(2549), Value(0.5)}; invoke(t197970, NM(1805), SITE(129448), t197971, uint32_t(4)); }); });
Value R3_86532 = ({ const Value t197973[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3760, undefined, t197973, uint32_t(4)); });
(void)({ const Value t197974 = P14_86529; ({ const Value t197975[] = {TX(180), R3_86532, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t197974, NM(257), SITE(129449), t197975, uint32_t(3)); }); });
(void)({ const Value t197976 = P14_86529; ({ const Value t197977[] = {R3_86532, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t197976, NM(1806), SITE(129450), t197977, uint32_t(4)); }); });
(void)({ const Value t197978 = P14_86529; ({ const Value t197979[] = {({ const Value t197980[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3760, undefined, t197980, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t197978, NM(96), SITE(129451), t197979, uint32_t(2)); }); });
(void)({ const Value t197981 = P14_86529; ({ const Value t197982[] = {({ const Value t197983[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3760, undefined, t197983, uint32_t(4)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t197981, NM(1805), SITE(129452), t197982, uint32_t(4)); }); });
(void)({ const Value t197984 = P14_86529; ({ const Value t197985[] = {({ const Value t197986[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3760, undefined, t197986, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t197984, NM(96), SITE(129453), t197985, uint32_t(3)); }); });
(void)({ const Value t197987 = P14_86529; ({ const Value t197988[] = {({ const Value t197989[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3760, undefined, t197989, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t197987, NM(1805), SITE(129454), t197988, uint32_t(4)); }); });
(void)({ const Value t197990 = P14_86529; ({ const Value t197991[] = {({ const Value t197992[] = {TX(9384)}; call(G.s_3757, undefined, t197992, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197990, NM(1805), SITE(129455), t197991, uint32_t(4)); }); });
(void)({ const Value t197993[] = {P14_86529, B12_86530, Value(41.0), Value(56.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t197993, uint32_t(6)); });
(void)({ const Value t197994 = P14_86529; ({ const Value t197995[] = {({ const Value t197996[] = {TX(9385)}; call(G.s_3757, undefined, t197996, uint32_t(1)); }), TX(1424)}; invoke(t197994, NM(96), SITE(129456), t197995, uint32_t(2)); }); });
(void)({ const Value t197997 = P14_86529; ({ const Value t197998[] = {TX(1857), ({ const Value t197999[] = {TX(9386)}; call(G.s_3757, undefined, t197999, uint32_t(1)); })}; invoke(t197997, NM(257), SITE(129457), t197998, uint32_t(2)); }); });
(void)({ const Value t198000 = P14_86529; ({ const Value t198001[] = {TX(180), ({ const Value t198002[] = {TX(9387)}; call(G.s_3757, undefined, t198002, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t198000, NM(257), SITE(129458), t198001, uint32_t(3)); }); });
(void)({ const Value t198003 = P14_86529; ({ const Value t198004[] = {TX(9388), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t198003, NM(1805), SITE(129459), t198004, uint32_t(4)); }); });
(void)({ const Value t198005 = P14_86529; ({ const Value t198006[] = {({ const Value t198007[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3760, undefined, t198007, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t198005, NM(1805), SITE(129460), t198006, uint32_t(4)); }); });
{ double x_86535 = 67.4;
for (; (x_86535 < 78.0); (void)(x_86535 = (x_86535 + 1.5))) {
(void)({ const Value t198009 = P14_86529; ({ const Value t198010[] = {glue({TX(1643), Value(x_86535), TX(9389)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t198009, NM(1805), SITE(129461), t198010, uint32_t(4)); }); });
} }
(void)({ const Value t198011 = P14_86529; ({ const Value t198012[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t198011, NM(573), SITE(129462), t198012, uint32_t(4)); }); });
Value O2_86533 = ({ const Value t198013[] = {TX(9390)}; call(G.m_3758, undefined, t198013, uint32_t(1)); });
(void)({ const Value t198014 = P14_86529; ({ const Value t198015[] = {O2_86533, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t198014, NM(236), SITE(129463), t198015, uint32_t(4)); }); });
(void)({ const Value t198016 = P14_86529; ({ const Value t198017[] = {O2_86533, Value(0.35), TX(2505), Value(0.4)}; invoke(t198016, NM(183), SITE(129464), t198017, uint32_t(4)); }); });
Value I2_86534 = ({ const Value t198018[] = {TX(9391)}; call(G.m_3758, undefined, t198018, uint32_t(1)); });
(void)({ const Value t198019 = P14_86529; ({ const Value t198020[] = {I2_86534, TX(1424)}; invoke(t198019, NM(181), SITE(129465), t198020, uint32_t(2)); }); });
(void)({ const Value t198021 = P14_86529; ({ const Value t198022[] = {({ const Value t198023[] = {TX(9392)}; call(G.m_3758, undefined, t198023, uint32_t(1)); }), TX(1446)}; invoke(t198021, NM(181), SITE(129466), t198022, uint32_t(2)); }); });
(void)({ const Value t198024 = P14_86529; ({ const Value t198025[] = {({ const Value t198026[] = {TX(9393)}; call(G.m_3758, undefined, t198026, uint32_t(1)); }), TX(1355), Value(0.6)}; invoke(t198024, NM(181), SITE(129467), t198025, uint32_t(3)); }); });
(void)({ const Value t198027 = P14_86529; ({ const Value t198028[] = {I2_86534, Value(0.4), TX(2505), Value(0.6)}; invoke(t198027, NM(183), SITE(129468), t198028, uint32_t(4)); }); });
(void)({ const Value t198029 = P14_86529; ({ const Value t198030[] = {({ const Value t198031[] = {TX(9394)}; call(G.s_3757, undefined, t198031, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t198029, NM(1805), SITE(129469), t198030, uint32_t(4)); }); });
(void)({ const Value t198032 = P14_86529; ({ const Value t198033[] = {TX(9395), Value(0.4), TX(2505), Value(0.6)}; invoke(t198032, NM(1805), SITE(129470), t198033, uint32_t(4)); }); });
(void)({ const Value t198034 = P14_86529; ({ const Value t198035[] = {({ const Value t198036[] = {TX(9396)}; call(G.s_3757, undefined, t198036, uint32_t(1)); }), TX(1424)}; invoke(t198034, NM(96), SITE(129471), t198035, uint32_t(2)); }); });
for (Walk t198037(listed({Value(66.4), Value(69.6), Value(72.8)})); t198037.next();) { Value x_86536 = t198037.now();
(void)({ const Value t198038 = P14_86529; ({ const Value t198039[] = {glue({TX(1643), x_86536, TX(9397), add(x_86536, Value(1.6)), TX(9398)}), Value(0.4), TX(2510), Value(1.0)}; invoke(t198038, NM(1805), SITE(129472), t198039, uint32_t(4)); }); });
}
return undefined;
}
// dash 122015
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87289 = c[0]; 
(void)({ const Value t203388 = P14_87289; ({ const Value t203389[] = {({ const Value t203390[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3787, undefined, t203390, uint32_t(5)); }), TX(1424)}; invoke(t203388, NM(181), SITE(131307), t203389, uint32_t(2)); }); });
(void)({ const Value t203391 = P14_87289; ({ const Value t203392[] = {({ const Value t203393[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t203393, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203391, NM(236), SITE(131308), t203392, uint32_t(4)); }); });
(void)({ const Value t203394 = P14_87289; ({ const Value t203395[] = {({ const Value t203396[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t203396, uint32_t(4)); }), TX(1424)}; invoke(t203394, NM(181), SITE(131309), t203395, uint32_t(2)); }); });
Value d_87290 = ({ const Value t203397[] = {TX(10397)}; call(G.shut_3784, undefined, t203397, uint32_t(1)); });
(void)({ const Value t203398 = P14_87289; ({ const Value t203399[] = {d_87290, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t203398, NM(181), SITE(131310), t203399, uint32_t(2)); }); });
(void)({ const Value t203400 = P14_87289; ({ const Value t203401[] = {d_87290, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t203400, NM(236), SITE(131311), t203401, uint32_t(4)); }); });
(void)({ const Value t203402 = P14_87289; ({ const Value t203403[] = {({ const Value t203404[] = {TX(10398)}; call(G.shut_3784, undefined, t203404, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t203402, NM(236), SITE(131312), t203403, uint32_t(4)); }); });
(void)({ const Value t203405 = P14_87289; ({ const Value t203406[] = {({ const Value t203407[] = {TX(10399)}; call(G.shut_3784, undefined, t203407, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t203405, NM(236), SITE(131313), t203406, uint32_t(4)); }); });
(void)({ const Value t203408 = P14_87289; ({ const Value t203409[] = {({ const Value t203410[] = {TX(10400)}; call(G.run4_3785, undefined, t203410, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203408, NM(183), SITE(131314), t203409, uint32_t(4)); }); });
(void)({ const Value t203411 = P14_87289; ({ const Value t203412[] = {({ const Value t203413[] = {TX(10401)}; call(G.run4_3785, undefined, t203413, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203411, NM(183), SITE(131315), t203412, uint32_t(4)); }); });
(void)({ const Value t203414 = P14_87289; ({ const Value t203415[] = {({ const Value t203416[] = {TX(10402)}; call(G.shut_3784, undefined, t203416, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t203414, NM(181), SITE(131316), t203415, uint32_t(2)); }); });
(void)({ const Value t203417 = P14_87289; ({ const Value t203418[] = {({ const Value t203419[] = {TX(10403)}; call(G.run4_3785, undefined, t203419, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t203417, NM(183), SITE(131317), t203418, uint32_t(4)); }); });
(void)({ const Value t203420[] = {P14_87289, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203420, uint32_t(7)); });
(void)({ const Value t203421 = P14_87289; ({ const Value t203422[] = {({ const Value t203423[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t203423, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203421, NM(181), SITE(131318), t203422, uint32_t(2)); }); });
(void)({ const Value t203424 = P14_87289; ({ const Value t203425[] = {({ const Value t203426[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3786, undefined, t203426, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t203424, NM(181), SITE(131319), t203425, uint32_t(2)); }); });
(void)({ const Value t203427 = P14_87289; ({ const Value t203428[] = {TX(10404), Value(0.7), TX(2549), Value(0.8)}; invoke(t203427, NM(183), SITE(131320), t203428, uint32_t(4)); }); });
(void)({ const Value t203429 = P14_87289; ({ const Value t203430[] = {({ const Value t203431[] = {TX(10405)}; call(G.shut_3784, undefined, t203431, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t203429, NM(236), SITE(131321), t203430, uint32_t(4)); }); });
(void)({ const Value t203432[] = {P14_87289, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203432, uint32_t(7)); });
(void)({ const Value t203433[] = {P14_87289, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203433, uint32_t(7)); });
(void)({ const Value t203434 = P14_87289; ({ const Value t203435[] = {({ const Value t203436[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3787, undefined, t203436, uint32_t(5)); }), TX(1424)}; invoke(t203434, NM(181), SITE(131322), t203435, uint32_t(2)); }); });
(void)({ const Value t203437 = P14_87289; ({ const Value t203438[] = {({ const Value t203439[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3787, undefined, t203439, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t203437, NM(181), SITE(131323), t203438, uint32_t(3)); }); });
(void)({ const Value t203440 = P14_87289; ({ const Value t203441[] = {({ const Value t203442[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3786, undefined, t203442, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203440, NM(181), SITE(131324), t203441, uint32_t(3)); }); });
(void)({ const Value t203443 = P14_87289; ({ const Value t203444[] = {({ const Value t203445[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3786, undefined, t203445, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203443, NM(181), SITE(131325), t203444, uint32_t(3)); }); });
(void)({ const Value t203446 = P14_87289; ({ const Value t203447[] = {({ const Value t203448[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3787, undefined, t203448, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t203446, NM(181), SITE(131326), t203447, uint32_t(2)); }); });
for (Walk t203449(listed({Value(33.4), Value(41.8), Value(50.2)})); t203449.next();) { Value x_87291 = t203449.now();
{
(void)({ const Value t203450 = P14_87289; ({ const Value t203451[] = {({ const Value t203452[] = {x_87291, Value((-46.2)), Value(3.0)}; call(G.ov2_3786, undefined, t203452, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t203450, NM(181), SITE(131327), t203451, uint32_t(2)); }); });
(void)({ const Value t203453 = P14_87289; ({ const Value t203454[] = {glue({TX(1643), x_87291, TX(10406)}), Value(0.7), TX(2549), Value(0.8)}; invoke(t203453, NM(183), SITE(131328), t203454, uint32_t(4)); }); });
}
}
(void)({ const Value t203455 = P14_87289; ({ const Value t203456[] = {({ const Value t203457[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t203457, uint32_t(5)); }), TX(45), Value(0.85)}; invoke(t203455, NM(181), SITE(131329), t203456, uint32_t(3)); }); });
return undefined;
}
// function 122365
Value w14850(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87338 = c.fn->held_()[0];   
Value b_87339 = ({ const Value t204136[] = {G.U60r_3825}; call(G.half2_3782, undefined, t204136, uint32_t(1)); });
(void)({ const Value t204137[] = {P14_87338, b_87339, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3789, undefined, t204137, uint32_t(6)); });
(void)({ const Value t204138[] = {P14_87338, ({ const Value t204139[] = {TX(10552)}; call(G.half2_3782, undefined, t204139, uint32_t(1)); }), ({ const Value t204140[] = {TX(10553)}; call(G.half2_3782, undefined, t204140, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3791, undefined, t204138, uint32_t(5)); });
(void)({ const Value t204141 = P14_87338; ({ const Value t204142[] = {({ const Value t204143[] = {TX(10554)}; call(G.shut_3784, undefined, t204143, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204141, NM(96), SITE(131549), t204142, uint32_t(3)); }); });
for (Walk t204144(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t204144.next();) { Value y_87340 = t204144.now();
(void)({ const Value t204145 = P14_87338; ({ const Value t204146[] = {({ const Value t204147[] = {glue({TX(9427), add(y_87340, Value(0.4)), TX(197), Value((66.0 - ((num(y_87340) - 93.0) * 0.6))), TX(1), y_87340})}; call(G.arch2_3783, undefined, t204147, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t204145, NM(183), SITE(131550), t204146, uint32_t(4)); }); });
}
(void)({ const Value t204148 = P14_87338; ({ const Value t204149[] = {({ const Value t204150[] = {TX(10555)}; call(G.half2_3782, undefined, t204150, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204148, NM(236), SITE(131551), t204149, uint32_t(4)); }); });
(void)({ const Value t204151 = P14_87338; ({ const Value t204152[] = {({ const Value t204153[] = {TX(10556)}; call(G.arch2_3783, undefined, t204153, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204151, NM(183), SITE(131552), t204152, uint32_t(4)); }); });
(void)({ const Value t204154 = P14_87338; ({ const Value t204155[] = {({ const Value t204156[] = {TX(10557)}; call(G.run4_3785, undefined, t204156, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t204154, NM(1805), SITE(131553), t204155, uint32_t(4)); }); });
(void)({ const Value t204157 = P14_87338; ({ const Value t204158[] = {({ const Value t204159[] = {TX(10558)}; call(G.half2_3782, undefined, t204159, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.8), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t204157, NM(236), SITE(131554), t204158, uint32_t(4)); }); });
(void)({ const Value t204160 = P14_87338; ({ const Value t204161[] = {({ const Value t204162[] = {TX(10559)}; call(G.shut_3784, undefined, t204162, uint32_t(1)); }), TX(1424)}; invoke(t204160, NM(96), SITE(131555), t204161, uint32_t(2)); }); });
(void)({ const Value t204163 = P14_87338; ({ const Value t204164[] = {({ const Value t204165[] = {TX(10560)}; call(G.shut_3784, undefined, t204165, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t204163, NM(96), SITE(131556), t204164, uint32_t(2)); }); });
(void)({ const Value t204166 = P14_87338; ({ const Value t204167[] = {TX(46), ({ const Value t204168[] = {TX(10561)}; call(G.shut_3784, undefined, t204168, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t204166, NM(257), SITE(131557), t204167, uint32_t(3)); }); });
(void)({ const Value t204169 = P14_87338; ({ const Value t204170[] = {TX(1857), ({ const Value t204171[] = {TX(10562)}; call(G.shut_3784, undefined, t204171, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t204169, NM(257), SITE(131558), t204170, uint32_t(3)); }); });
(void)({ const Value t204172 = P14_87338; ({ const Value t204173[] = {TX(2524), ({ const Value t204174[] = {TX(10563)}; call(G.shut_3784, undefined, t204174, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t204172, NM(257), SITE(131559), t204173, uint32_t(3)); }); });
for (Walk t204175(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t204175.next();) { Value y_87341 = t204175.now();
(void)({ const Value t204176 = P14_87338; ({ const Value t204177[] = {glue({TX(10564), y_87341, TX(10565)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t204176, NM(1805), SITE(131560), t204177, uint32_t(4)); }); });
}
(void)({ const Value t204178 = P14_87338; ({ const Value t204179[] = {({ const Value t204180[] = {TX(10566)}; call(G.shut_3784, undefined, t204180, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204178, NM(1806), SITE(131561), t204179, uint32_t(4)); }); });
(void)({ const Value t204181 = P14_87338; ({ const Value t204182[] = {({ const Value t204183[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3786, undefined, t204183, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t204181, NM(181), SITE(131562), t204182, uint32_t(3)); }); });
(void)({ const Value t204184 = P14_87338; ({ const Value t204185[] = {({ const Value t204186[] = {TX(10567)}; call(G.arch2_3783, undefined, t204186, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204184, NM(183), SITE(131563), t204185, uint32_t(4)); }); });
(void)({ const Value t204187 = P14_87338; ({ const Value t204188[] = {({ const Value t204189[] = {TX(10568)}; call(G.half2_3782, undefined, t204189, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204187, NM(236), SITE(131564), t204188, uint32_t(4)); }); });
(void)({ const Value t204190 = P14_87338; ({ const Value t204191[] = {({ const Value t204192[] = {TX(10569)}; call(G.arch2_3783, undefined, t204192, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t204190, NM(183), SITE(131565), t204191, uint32_t(4)); }); });
(void)({ const Value t204193 = P14_87338; ({ const Value t204194[] = {({ const Value t204195[] = {TX(10570)}; call(G.arch2_3783, undefined, t204195, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.45)}; invoke(t204193, NM(183), SITE(131566), t204194, uint32_t(4)); }); });
return undefined;
}
// draw 122851
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87419 = c[0]; 
Value c2_87420 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t205145 = P14_87419; ({ const Value t205146[] = {({ const Value t205147[] = {TX(10732)}; call(G.run4_3785, undefined, t205147, uint32_t(1)); }), Value(3.2), c2_87420, Value(1.0)}; invoke(t205145, NM(1805), SITE(131885), t205146, uint32_t(4)); }); });
(void)({ const Value t205148 = P14_87419; ({ const Value t205149[] = {({ const Value t205150[] = {TX(10733)}; call(G.run4_3785, undefined, t205150, uint32_t(1)); }), Value(3.2), c2_87420, Value(1.0)}; invoke(t205148, NM(1805), SITE(131886), t205149, uint32_t(4)); }); });
(void)({ const Value t205151 = P14_87419; ({ const Value t205152[] = {({ const Value t205153[] = {TX(10734)}; call(G.run4_3785, undefined, t205153, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.2)}; invoke(t205151, NM(1805), SITE(131887), t205152, uint32_t(4)); }); });
(void)({ const Value t205154[] = {P14_87419, Value(23.4), Value(2.6), c2_87420}; call(G.rim2_3793, undefined, t205154, uint32_t(4)); });
Value p_87421 = ({ const Value t205155[] = {TX(10735)}; call(G.half2_3782, undefined, t205155, uint32_t(1)); });
(void)({ const Value t205156 = P14_87419; ({ const Value t205157[] = {p_87421, c2_87420}; invoke(t205156, NM(181), SITE(131888), t205157, uint32_t(2)); }); });
(void)({ const Value t205158 = P14_87419; ({ const Value t205159[] = {p_87421, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205158, NM(236), SITE(131889), t205159, uint32_t(4)); }); });
(void)({ const Value t205160 = P14_87419; ({ const Value t205161[] = {p_87421, Value(0.4), TX(1424), Value(0.7)}; invoke(t205160, NM(183), SITE(131890), t205161, uint32_t(4)); }); });
(void)({ const Value t205162 = P14_87419; ({ const Value t205163[] = {({ const Value t205164[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3786, undefined, t205164, uint32_t(4)); }), Value(0.4), TX(2532), Value(0.6)}; invoke(t205162, NM(183), SITE(131891), t205163, uint32_t(4)); }); });
return undefined;
}
// dash 127061
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88491 = c[0]; 
Value T4_88492 = TX(12177);
(void)({ const Value t212318 = P14_88491; ({ const Value t212319[] = {T4_88492, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t212318, NM(181), SITE(134641), t212319, uint32_t(2)); }); });
(void)({ const Value t212320 = P14_88491; ({ const Value t212321[] = {TX(12178), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t212320, NM(236), SITE(134642), t212321, uint32_t(4)); }); });
Value A3_88493 = TX(12179);
(void)({ const Value t212322[] = {P14_88491, A3_88493, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3901, undefined, t212322, uint32_t(6)); });
(void)({ const Value t212323 = P14_88491; ({ const Value t212324[] = {A3_88493, Value(0.5), TX(2549), Value(0.85)}; invoke(t212323, NM(183), SITE(134643), t212324, uint32_t(4)); }); });
for (Walk t212325(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t212325.next();) { const Value t212326 = listOf(t212325.now()); Value x_88496 = element(t212326, 0.0); Value y_88497 = element(t212326, 1.0);
{
(void)({ const Value t212327 = P14_88491; ({ const Value t212328[] = {({ const Value t212329[] = {x_88496, y_88497, Value(0.5)}; call(G.ell_3835, undefined, t212329, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t212327, NM(181), SITE(134644), t212328, uint32_t(2)); }); });
(void)({ const Value t212330 = P14_88491; ({ const Value t212331[] = {({ const Value t212332[] = {x_88496, y_88497, Value(0.5)}; call(G.ell_3835, undefined, t212332, uint32_t(3)); }), Value(0.15), TX(2549), Value(0.7)}; invoke(t212330, NM(183), SITE(134645), t212331, uint32_t(4)); }); });
}
}
for (Walk t212333(listed({Value((-42.0)), Value((-37.2))})); t212333.next();) { Value x_88498 = t212333.now();
{
(void)({ const Value t212334[] = {P14_88491, x_88498, Value((-26.0))}; call(G.rocker_3902, undefined, t212334, uint32_t(3)); });
}
}
(void)({ const Value t212335 = P14_88491; ({ const Value t212336[] = {({ const Value t212337[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3836, undefined, t212337, uint32_t(5)); }), TX(1424)}; invoke(t212335, NM(181), SITE(134646), t212336, uint32_t(2)); }); });
(void)({ const Value t212338 = P14_88491; ({ const Value t212339[] = {({ const Value t212340[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_3836, undefined, t212340, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t212338, NM(181), SITE(134647), t212339, uint32_t(2)); }); });
(void)({ const Value t212341 = P14_88491; ({ const Value t212342[] = {({ const Value t212343[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3836, undefined, t212343, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t212341, NM(183), SITE(134648), t212342, uint32_t(4)); }); });
(void)({ const Value t212344[] = {P14_88491, Value((-37.2)), Value((-32.6))}; call(G.rocker_3902, undefined, t212344, uint32_t(3)); });
(void)({ const Value t212345[] = {P14_88491, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3902, undefined, t212345, uint32_t(5)); });
(void)({ const Value t212346[] = {P14_88491, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3902, undefined, t212346, uint32_t(5)); });
Value B12_88494 = TX(12180); Value G16_88495 = TX(12181);
(void)({ const Value t212347[] = {P14_88491, B12_88494, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3901, undefined, t212347, uint32_t(6)); });
(void)({ const Value t212348[] = {P14_88491, G16_88495, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3901, undefined, t212348, uint32_t(6)); });
(void)({ const Value t212349 = P14_88491; ({ const Value t212350[] = {G16_88495, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t212349, NM(236), SITE(134649), t212350, uint32_t(4)); }); });
(void)({ const Value t212351 = P14_88491; ({ const Value t212352[] = {TX(12182), Value(0.5), TX(2549), Value(0.8)}; invoke(t212351, NM(183), SITE(134650), t212352, uint32_t(4)); }); });
(void)({ const Value t212353 = P14_88491; ({ const Value t212354[] = {({ const Value t212355[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3836, undefined, t212355, uint32_t(5)); }), TX(1424)}; invoke(t212353, NM(181), SITE(134651), t212354, uint32_t(2)); }); });
(void)({ const Value t212356 = P14_88491; ({ const Value t212357[] = {({ const Value t212358[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3836, undefined, t212358, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212356, NM(183), SITE(134652), t212357, uint32_t(4)); }); });
(void)({ const Value t212359 = P14_88491; ({ const Value t212360[] = {({ const Value t212361[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_3836, undefined, t212361, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t212359, NM(181), SITE(134653), t212360, uint32_t(2)); }); });
(void)({ const Value t212362 = P14_88491; ({ const Value t212363[] = {TX(12183), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t212362, NM(183), SITE(134654), t212363, uint32_t(4)); }); });
{ double i_88499 = 0.0;
for (; (i_88499 < 5.0); (i_88499 = (i_88499 + 1.0))) {
(void)({ const Value t212365 = P14_88491; ({ const Value t212366[] = {({ const Value t212367[] = {Value((30.8 + (i_88499 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_3836, undefined, t212367, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t212365, NM(181), SITE(134655), t212366, uint32_t(2)); }); });
} }
for (Walk t212368(listed({Value(27.8), Value(41.4)})); t212368.next();) { Value x_88500 = t212368.now();
{
(void)({ const Value t212369 = P14_88491; ({ const Value t212370[] = {({ const Value t212371[] = {x_88500, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212371, uint32_t(5)); }), TX(2549)}; invoke(t212369, NM(181), SITE(134656), t212370, uint32_t(2)); }); });
(void)({ const Value t212372 = P14_88491; ({ const Value t212373[] = {glue({TX(1643), x_88500, TX(12184)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t212372, NM(183), SITE(134657), t212373, uint32_t(4)); }); });
}
}
(void)({ const Value t212374 = P14_88491; ({ const Value t212375[] = {TX(12185), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t212374, NM(181), SITE(134658), t212375, uint32_t(2)); }); });
(void)({ const Value t212376 = P14_88491; ({ const Value t212377[] = {TX(12186), Value(0.4), TX(1424), Value(0.8)}; invoke(t212376, NM(183), SITE(134659), t212377, uint32_t(4)); }); });
(void)({ const Value t212378[] = {P14_88491, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2549)}; call(G.slats2_3862, undefined, t212378, uint32_t(7)); });
(void)({ const Value t212379[] = {P14_88491, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2549)}; call(G.slats2_3862, undefined, t212379, uint32_t(7)); });
(void)({ const Value t212380 = P14_88491; ({ const Value t212381[] = {TX(12187), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t212380, NM(181), SITE(134660), t212381, uint32_t(2)); }); });
(void)({ const Value t212382 = P14_88491; ({ const Value t212383[] = {TX(12188), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t212382, NM(236), SITE(134661), t212383, uint32_t(4)); }); });
(void)({ const Value t212384 = P14_88491; ({ const Value t212385[] = {TX(12189), Value(0.4), TX(1424), Value(0.8)}; invoke(t212384, NM(183), SITE(134662), t212385, uint32_t(4)); }); });
(void)({ const Value t212386 = P14_88491; ({ const Value t212387[] = {({ const Value t212388[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3835, undefined, t212388, uint32_t(3)); }), TX(2549)}; invoke(t212386, NM(181), SITE(134663), t212387, uint32_t(2)); }); });
(void)({ const Value t212389 = P14_88491; ({ const Value t212390[] = {({ const Value t212391[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3835, undefined, t212391, uint32_t(3)); }), TX(1424)}; invoke(t212389, NM(181), SITE(134664), t212390, uint32_t(2)); }); });
(void)({ const Value t212392 = P14_88491; ({ const Value t212393[] = {TX(12190), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t212392, NM(236), SITE(134665), t212393, uint32_t(4)); }); });
(void)({ const Value t212394 = P14_88491; ({ const Value t212395[] = {({ const Value t212396[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3835, undefined, t212396, uint32_t(3)); }), TX(1424)}; invoke(t212394, NM(181), SITE(134666), t212395, uint32_t(2)); }); });
(void)({ const Value t212397 = P14_88491; ({ const Value t212398[] = {({ const Value t212399[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3835, undefined, t212399, uint32_t(3)); }), TX(2549)}; invoke(t212397, NM(181), SITE(134667), t212398, uint32_t(2)); }); });
(void)({ const Value t212400 = P14_88491; ({ const Value t212401[] = {TX(12191), Value(0.3), TX(1424), Value(0.9)}; invoke(t212400, NM(183), SITE(134668), t212401, uint32_t(4)); }); });
(void)({ const Value t212402[] = {P14_88491, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3841, undefined, t212402, uint32_t(5)); });
return undefined;
}
// X 127850
Value f15082(double y_88700, double f3_88701) { 
Value o_88702 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_88703 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_88704 = (truthy(f3_88701) ? o_88702 : i_88703);
double k_88705 = 0.0;
while ((({ double t213782 = k_88705; (t213782 < (num(lengthOf(t_88704, SITE(135218))) - 2.0)); }) && less(Value(y_88700), element(element(t_88704, (k_88705 + 1.0)), 0.0), 1))) {
(k_88705 = (k_88705 + 1.0));
}
const Value t213783 = listOf(listed({element(t_88704, k_88705), element(t_88704, (k_88705 + 1.0))})); Value a2_88706 = element(t213783, 0.0); Value b_88707 = element(t213783, 1.0);
return ({ Value t213788 = element(a2_88706, 1.0); add(t213788, Value(({ double t213787 = ({ double t213785 = ({ Value t213784 = element(b_88707, 1.0); (num(t213784) - num(element(a2_88706, 1.0))); }); (t213785 * (y_88700 - num(element(a2_88706, 0.0)))); }); (t213787 / ({ Value t213786 = element(b_88707, 0.0); (num(t213786) - num(element(a2_88706, 0.0))); })); }))); });
}
// front 127891
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88714 = c[0]; 
Value D9_88715 = ({ const Value t213803[] = {G.F40_3911}; call(G.sym_3833, undefined, t213803, uint32_t(1)); }); Value Q2_88716 = TX(12454);
(void)({ const Value t213804 = P14_88714; ({ const Value t213805[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213804, NM(539), SITE(135224), t213805, uint32_t(3)); }); });
(void)({ const Value t213806[] = {P14_88714, Value(116.0), Value(13.0), Value(24.0)}; call(G.under7_3839, undefined, t213806, uint32_t(4)); });
(void)({ const Value t213807 = P14_88714; ({ const Value t213808[] = {Q2_88716, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213807, NM(96), SITE(135225), t213808, uint32_t(2)); }); });
(void)({ const Value t213809 = P14_88714; ({ const Value t213810[] = {D9_88715}; invoke(t213809, NM(181), SITE(135226), t213810, uint32_t(1)); }); });
(void)({ const Value t213811[] = {P14_88714, D9_88715, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3837, undefined, t213811, uint32_t(5)); });
(void)({ const Value t213812 = P14_88714; ({ const Value t213813[] = {Q2_88716, Value(0.3), TX(2505), Value(0.7)}; invoke(t213812, NM(1805), SITE(135227), t213813, uint32_t(4)); }); });
Value W8_88717 = TX(12471);
(void)({ const Value t213814[] = {P14_88714, W8_88717, TX(12472), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3840, undefined, t213814, uint32_t(6)); });
(void)({ const Value t213815 = P14_88714; ({ const Value t213816[] = {({ const Value t213817[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_3836, undefined, t213817, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213815, NM(181), SITE(135228), t213816, uint32_t(3)); }); });
(void)({ const Value t213818 = P14_88714; ({ const Value t213819[] = {TX(12473), Value(1.0), TX(1424)}; invoke(t213818, NM(183), SITE(135229), t213819, uint32_t(3)); }); });
(void)({ const Value t213820 = P14_88714; ({ const Value t213821[] = {({ const Value t213822[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3835, undefined, t213822, uint32_t(3)); }), TX(1424)}; invoke(t213820, NM(181), SITE(135230), t213821, uint32_t(2)); }); });
(void)({ const Value t213823 = P14_88714; ({ const Value t213824[] = {({ const Value t213825[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3835, undefined, t213825, uint32_t(3)); }), TX(1424)}; invoke(t213823, NM(181), SITE(135231), t213824, uint32_t(2)); }); });
Value N8_88718 = TX(12474);
(void)({ const Value t213826 = P14_88714; ({ const Value t213827[] = {N8_88718, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213826, NM(236), SITE(135232), t213827, uint32_t(4)); }); });
(void)({ const Value t213828 = P14_88714; ({ const Value t213829[] = {TX(12475), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.6), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213828, NM(1806), SITE(135233), t213829, uint32_t(4)); }); });
(void)({ const Value t213830 = P14_88714; ({ const Value t213831[] = {TX(12476), Value(0.45), TX(1355), Value(0.65)}; invoke(t213830, NM(1805), SITE(135234), t213831, uint32_t(4)); }); });
(void)({ const Value t213832 = P14_88714; ({ const Value t213833[] = {TX(12477), Value(0.5), TX(2505), Value(0.8)}; invoke(t213832, NM(1805), SITE(135235), t213833, uint32_t(4)); }); });
(void)({ const Value t213834 = P14_88714; ({ const Value t213835[] = {TX(12478), Value(0.45), TX(2505), Value(0.7)}; invoke(t213834, NM(183), SITE(135236), t213835, uint32_t(4)); }); });
(void)({ const Value t213836 = P14_88714; ({ const Value t213837[] = {TX(12479), Value(0.5), TX(2505), Value(0.8)}; invoke(t213836, NM(1805), SITE(135237), t213837, uint32_t(4)); }); });
Value G16_88719 = TX(12480);
(void)({ const Value t213838 = P14_88714; ({ const Value t213839[] = {TX(12481), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213838, NM(236), SITE(135238), t213839, uint32_t(4)); }); });
(void)({ const Value t213840 = P14_88714; ({ const Value t213841[] = {G16_88719, TX(1423)}; invoke(t213840, NM(181), SITE(135239), t213841, uint32_t(2)); }); });
(void)({ const Value t213842 = P14_88714; ({ const Value t213843[] = {G16_88719, Value(0.4), TX(2505), Value(0.8)}; invoke(t213842, NM(183), SITE(135240), t213843, uint32_t(4)); }); });
Value V3_88720 = TX(12482);
(void)({ const Value t213844 = P14_88714; ({ const Value t213845[] = {V3_88720, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213844, NM(181), SITE(135241), t213845, uint32_t(2)); }); });
{ double x_88724 = (-26.0);
for (; (x_88724 < 27.0); (void)(x_88724 = (x_88724 + 2.2))) {
(void)({ const Value t213847 = P14_88714; ({ const Value t213848[] = {glue({TX(1643), Value((x_88724 * 0.98)), TX(12483), Value((x_88724 * 1.05)), TX(11223)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t213847, NM(183), SITE(135242), t213848, uint32_t(4)); }); });
} }
(void)({ const Value t213849 = P14_88714; ({ const Value t213850[] = {TX(12484), Value(1.7), TX(1423)}; invoke(t213849, NM(183), SITE(135243), t213850, uint32_t(3)); }); });
(void)({ const Value t213851 = P14_88714; ({ const Value t213852[] = {({ const Value t213853[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3836, undefined, t213853, uint32_t(5)); }), TX(1423)}; invoke(t213851, NM(181), SITE(135244), t213852, uint32_t(2)); }); });
(void)({ const Value t213854 = P14_88714; ({ const Value t213855[] = {({ const Value t213856[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_3836, undefined, t213856, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t213854, NM(181), SITE(135245), t213855, uint32_t(2)); }); });
(void)({ const Value t213857 = P14_88714; ({ const Value t213858[] = {({ const Value t213859[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3836, undefined, t213859, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t213857, NM(183), SITE(135246), t213858, uint32_t(4)); }); });
Value L3_88721 = TX(12485);
(void)({ const Value t213860 = P14_88714; ({ const Value t213861[] = {L3_88721, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t213860, NM(96), SITE(135247), t213861, uint32_t(2)); }); });
(void)({ const Value t213862 = P14_88714; ({ const Value t213863[] = {TX(12486), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t213862, NM(96), SITE(135248), t213863, uint32_t(2)); }); });
(void)({ const Value t213864 = P14_88714; ({ const Value t213865[] = {TX(8816), ({ const Value t213866[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_3836, undefined, t213866, uint32_t(5)); })}; invoke(t213864, NM(257), SITE(135249), t213865, uint32_t(2)); }); });
(void)({ const Value t213867 = P14_88714; ({ const Value t213868[] = {TX(180), ({ const Value t213869[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_3836, undefined, t213869, uint32_t(5)); })}; invoke(t213867, NM(257), SITE(135250), t213868, uint32_t(2)); }); });
(void)({ const Value t213870 = P14_88714; ({ const Value t213871[] = {({ const Value t213872[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3835, undefined, t213872, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t213870, NM(96), SITE(135251), t213871, uint32_t(3)); }); });
{ double x_88725 = 36.6;
for (; (x_88725 < 66.0); (void)(x_88725 = (x_88725 + 1.5))) {
(void)({ const Value t213874 = P14_88714; ({ const Value t213875[] = {glue({TX(1643), Value(x_88725), TX(12487), Value(x_88725), TX(12488)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213874, NM(1805), SITE(135252), t213875, uint32_t(4)); }); });
} }
(void)({ const Value t213876 = P14_88714; ({ const Value t213877[] = {TX(1857), TX(12489), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t213876, NM(257), SITE(135253), t213877, uint32_t(3)); }); });
(void)({ const Value t213878 = P14_88714; ({ const Value t213879[] = {TX(12490), Value(0.5), TX(1424), Value(0.8)}; invoke(t213878, NM(1805), SITE(135254), t213879, uint32_t(4)); }); });
(void)({ const Value t213880 = P14_88714; ({ const Value t213881[] = {L3_88721, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213880, NM(1806), SITE(135255), t213881, uint32_t(4)); }); });
(void)({ const Value t213882 = P14_88714; ({ const Value t213883[] = {L3_88721, Value(0.5), TX(2505), Value(0.85)}; invoke(t213882, NM(1805), SITE(135256), t213883, uint32_t(4)); }); });
(void)({ const Value t213884 = P14_88714; ({ const Value t213885[] = {TX(12491), Value(0.4), TX(2505), Value(0.5)}; invoke(t213884, NM(1805), SITE(135257), t213885, uint32_t(4)); }); });
Value U2_88722 = TX(12492);
(void)({ const Value t213886 = P14_88714; ({ const Value t213887[] = {U2_88722, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213886, NM(181), SITE(135258), t213887, uint32_t(2)); }); });
(void)({ const Value t213888 = P14_88714; ({ const Value t213889[] = {U2_88722, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t213888, NM(236), SITE(135259), t213889, uint32_t(4)); }); });
(void)({ const Value t213890 = P14_88714; ({ const Value t213891[] = {U2_88722, Value(0.4), TX(2505), Value(0.8)}; invoke(t213890, NM(183), SITE(135260), t213891, uint32_t(4)); }); });
(void)({ const Value t213892 = P14_88714; ({ const Value t213893[] = {TX(12493), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t213892, NM(236), SITE(135261), t213893, uint32_t(4)); }); });
(void)({ const Value t213894 = P14_88714; ({ const Value t213895[] = {TX(12494), Value(0.35), TX(2505), Value(0.4)}; invoke(t213894, NM(183), SITE(135262), t213895, uint32_t(4)); }); });
(void)({ const Value t213896 = P14_88714; ({ const Value t213897[] = {({ const Value t213898[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_3836, undefined, t213898, uint32_t(5)); }), TX(1424)}; invoke(t213896, NM(181), SITE(135263), t213897, uint32_t(2)); }); });
{ double y_88726 = 30.0;
for (; (y_88726 < 36.0); (void)(y_88726 = (y_88726 + 1.4))) {
(void)({ const Value t213900 = P14_88714; ({ const Value t213901[] = {glue({TX(11320), Value(y_88726), TX(12495), Value(y_88726)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t213900, NM(183), SITE(135264), t213901, uint32_t(4)); }); });
} }
Value O2_88723 = TX(12496);
(void)({ const Value t213902 = P14_88714; ({ const Value t213903[] = {O2_88723, TX(1424)}; invoke(t213902, NM(96), SITE(135265), t213903, uint32_t(2)); }); });
(void)({ const Value t213904 = P14_88714; ({ const Value t213905[] = {O2_88723, Value(0.45), TX(2505), Value(0.7)}; invoke(t213904, NM(1805), SITE(135266), t213905, uint32_t(4)); }); });
(void)({ const Value t213906 = P14_88714; ({ const Value t213907[] = {({ const Value t213908[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_3836, undefined, t213908, uint32_t(5)); }), TX(1423)}; invoke(t213906, NM(96), SITE(135267), t213907, uint32_t(2)); }); });
(void)({ const Value t213909 = P14_88714; ({ const Value t213910[] = {TX(8816), ({ const Value t213911[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_3836, undefined, t213911, uint32_t(5)); })}; invoke(t213909, NM(257), SITE(135268), t213910, uint32_t(2)); }); });
{ double y_88727 = 30.2;
for (; (y_88727 < 36.0); (void)(y_88727 = (y_88727 + 1.4))) {
(void)({ const Value t213913 = P14_88714; ({ const Value t213914[] = {glue({TX(12497), Value(y_88727), TX(12498), Value(y_88727)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213913, NM(1805), SITE(135269), t213914, uint32_t(4)); }); });
} }
(void)({ const Value t213915 = P14_88714; ({ const Value t213916[] = {TX(12499), Value(0.5), TX(2505), Value(0.6)}; invoke(t213915, NM(183), SITE(135270), t213916, uint32_t(4)); }); });
(void)({ const Value t213917 = P14_88714; ({ const Value t213918[] = {TX(12500), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213917, NM(236), SITE(135271), t213918, uint32_t(4)); }); });
(void)({ const Value t213919 = P14_88714; ({ const Value t213920[] = {({ const Value t213921[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t213921, uint32_t(5)); }), TX(1424)}; invoke(t213919, NM(181), SITE(135272), t213920, uint32_t(2)); }); });
(void)({ const Value t213922 = P14_88714; ({ const Value t213923[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t213922, NM(573), SITE(135273), t213923, uint32_t(4)); }); });
(void)({ const Value t213924 = P14_88714; ({ const Value t213925[] = {({ const Value t213926[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3835, undefined, t213926, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213924, NM(96), SITE(135274), t213925, uint32_t(2)); }); });
return undefined;
}
// constructor 131028
Value w15264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89781 = c[0]; 
(void)({ const Value t219543 = t_89781; set(self, NM(122), t219543, SITE(137100)); t219543; });
(void)({ const Value t219544 = Value(object()); set(self, NM(3247), t219544, SITE(137101)); t219544; });
(void)({ const Value t219545 = Value(array()); set(self, NM(74), t219545, SITE(137102)); t219545; });
Value c2_89782 = get(t_89781, NM(128), SITE(137103)); double w_89783 = std::floor((num(get(t_89781, NM(601), SITE(137104))) / 34.0)); double h4_89784 = std::floor((num(get(t_89781, NM(601), SITE(137105))) * 0.017)); double y_89785 = ((num(get(t_89781, NM(601), SITE(137106))) - h4_89784) - 1.0);
(void)({ const Value t219546 = c2_89782; invoke(t219546, NM(31), SITE(137107), nullptr, uint32_t(0)); });
(void)({ const Value t219547 = c2_89782; ({ const Value t219548[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t219547, NM(1039), SITE(137108), t219548, uint32_t(6)); }); });
(void)({ const Value t219551 = ({ const Value t219549 = global(NM(50), SITE(137109)); ({ const Value t219550[] = {G.TONES_3980}; invoke(t219549, NM(442), SITE(137110), t219550, uint32_t(1)); }); }); ({ const Value t219552[] = {Value(function(w15265, "", 2, {t_89781, Value(w_89783), c2_89782, Value(y_89785), Value(h4_89784), self}, 2))}; invoke(t219551, NM(21), SITE(137111), t219552, uint32_t(1)); }); });
(void)({ const Value t219553 = c2_89782; invoke(t219553, NM(38), SITE(137112), nullptr, uint32_t(0)); });
return self;
}
// warm 131879
Value w15384(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm13_4295;
}
// function 132229
Value w15429(const Call& c) { (void)c;     Value v_90458 = c[0]; 
return Value((num(v_90458) / 255.0));
}
// spot6 132397
Value w15448(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_90596 = c.fn->held_()[0]; const Value e_90599 = c.fn->held_()[1];  Value s1_90605 = c[0]; Value o_90606 = c[1]; Value h4_90607 = c[2]; Value r_90608 = c[3]; Value c2_90609 = c[4]; Value a2_90610 = c[5]; 
Value p_90611 = ({ const Value t221380 = self; ({ const Value t221381[] = {s1_90605, o_90606, h4_90607}; invoke(t221380, NM(53), SITE(138648), t221381, uint32_t(3)); }); });
(void)({ const Value t221382 = A3_90596; ({ const Value t221383[] = {listed({({ Value t221384 = element(p_90611, 0.0); add(t221384, element(e_90599, 0.0)); }), ({ Value t221385 = element(p_90611, 1.0); add(t221385, element(e_90599, 1.0)); }), ({ Value t221386 = element(p_90611, 2.0); add(t221386, element(e_90599, 2.0)); })}), r_90608, listed({Value((num(element(c2_90609, 0.0)) / 255.0)), Value((num(element(c2_90609, 1.0)) / 255.0)), Value((num(element(c2_90609, 2.0)) / 255.0))}), a2_90610}; invoke(t221382, NM(826), SITE(138649), t221383, uint32_t(4)); }); });
return undefined;
}
// pools 132513
Value w15455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90659 = c[0]; Value K_90660 = c[1]; Value s2_90661 = c[2]; 
Value dark5_90662 = ({ const Value t221482 = get(get(K_90660, NM(171), SITE(138715)), NM(203), SITE(138716)); truthy(t221482) ? t221482 : Value(0.0); });
if (truthy(({ const bool t221487 = less(dark5_90662, Value(0.06), 0); t221487 ? Value(t221487) : ({ const bool t221486 = !truthy(get(A3_90659, NM(325), SITE(138717))); !t221486 ? Value(t221486) : ({ const Value t221485 = get(K_90660, NM(124), SITE(138718)); truthy(t221485) ? t221485 : Value((!truthy(({ const Value t221483[] = {get(A3_90659, NM(4), SITE(138719)), add(s2_90661, Value(60.0))}; call(G.glowOf2_320, undefined, t221483, uint32_t(2)); })) && !truthy(({ const Value t221484[] = {get(A3_90659, NM(4), SITE(138720)), s2_90661}; call(G.glowOf2_320, undefined, t221484, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_90663 = (truthy(get(A3_90659, NM(325), SITE(138723))) ? ({ Value t221488 = get(A3_90659, NM(4), SITE(138721)); double t221489 = (num(s2_90661) - 4.0); f4654(t221488, t221489, add(s2_90661, Value(260.0))); }) : ({ Value t221490 = get(A3_90659, NM(4), SITE(138722)); double t221491 = (num(s2_90661) - 4.0); f42(t221490, t221491, add(s2_90661, Value(260.0))); }));
if (!truthy(lengthOf(l_90663, SITE(138724)))) {
return undefined;
}
const Value t221492 = self; needObject(t221492); Value gl_90664 = get(t221492, NM(312), SITE(138725)); Value g_90665 = get(gl_90664, NM(236), SITE(138726)); Value w_90666 = get(A3_90659, NM(4), SITE(138727)); const Value t221493 = A3_90659; needObject(t221493); Value T4_90667 = get(t221493, NM(1433), SITE(138728)); Value eye4_90668 = get(t221493, NM(805), SITE(138729)); Value F6_90669 = ({ const Value t221495 = self; Value t221494 = get(t221495, NM(216), SITE(138730)); if (!truthy(t221494)) { t221494 = ({ const Value t221496[] = {Value((54.0 * 96.0))}; construct(global(NM(510), SITE(138732)), t221496, uint32_t(1)); }); set(t221495, NM(216), t221494, SITE(138731)); } t221494; });
Box* n3_90670 = box(Value(0.0));

for (Walk t221497(l_90663); t221497.next();) { Value q2_90682 = t221497.now();
{
if (less(n3_90670->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t221498(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t221498.next();) { const Value t221499 = listOf(t221498.now()); Value u_90683 = element(t221499, 0.0); Value v_90684 = element(t221499, 1.0);
(void)({ Value t221502 = ({ Value t221500 = get(q2_90682, NM(83), SITE(138733)); add(t221500, Value((num(u_90683) * num(get(q2_90682, NM(126), SITE(138734)))))); }); Value t221503 = ({ Value t221501 = get(q2_90682, NM(112), SITE(138735)); add(t221501, Value((num(v_90684) * num(get(q2_90682, NM(127), SITE(138736)))))); }); Value t221504 = get(q2_90682, NM(128), SITE(138737)); f15456(t221502, t221503, u_90683, v_90684, t221504, get(q2_90682, NM(95), SITE(138738)), T4_90667, n3_90670, eye4_90668, F6_90669, w_90666, dark5_90662); });
}
}
}
Value cull_90672 = ({ const Value t221505 = g_90665; ({ const Value t221506[] = {get(g_90665, NM(3277), SITE(138739))}; invoke(t221505, NM(3278), SITE(138740), t221506, uint32_t(1)); }); });
(void)({ const Value t221507 = g_90665; ({ const Value t221508[] = {get(g_90665, NM(3277), SITE(138741))}; invoke(t221507, NM(3223), SITE(138742), t221508, uint32_t(1)); }); });
(void)({ const Value t221509 = g_90665; ({ const Value t221510[] = {Value(false)}; invoke(t221509, NM(1675), SITE(138743), t221510, uint32_t(1)); }); });
(void)({ const Value t221511 = g_90665; ({ const Value t221512[] = {get(g_90665, NM(3234), SITE(138744)), get(g_90665, NM(3279), SITE(138745))}; invoke(t221511, NM(3280), SITE(138746), t221512, uint32_t(2)); }); });
(void)({ const Value t221513 = gl_90664; ({ const Value t221514[] = {TX(13403)}; invoke(t221513, NM(599), SITE(138747), t221514, uint32_t(1)); }); });
(void)({ const Value t221515 = g_90665; ({ const Value t221516[] = {element(get(get(get(get(gl_90664, NM(221), SITE(138748)), NM(314), SITE(138749)), NM(853), SITE(138750)), NM(53), SITE(138751)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221515, NM(1676), SITE(138752), t221516, uint32_t(4)); }); });
(void)({ const Value t221517 = gl_90664; ({ const Value t221518[] = {TX(13403), F6_90669, Value((num(n3_90670->v) * 9.0))}; invoke(t221517, NM(790), SITE(138753), t221518, uint32_t(3)); }); });
(void)({ const Value t221519 = g_90665; ({ const Value t221520[] = {Value(true)}; invoke(t221519, NM(1675), SITE(138754), t221520, uint32_t(1)); }); });
(void)({ const Value t221521 = g_90665; ({ const Value t221522[] = {get(g_90665, NM(3234), SITE(138755)), get(g_90665, NM(3235), SITE(138756))}; invoke(t221521, NM(3280), SITE(138757), t221522, uint32_t(2)); }); });
if (truthy(cull_90672)) {
(void)({ const Value t221523 = g_90665; ({ const Value t221524[] = {get(g_90665, NM(3277), SITE(138758))}; invoke(t221523, NM(1674), SITE(138759), t221524, uint32_t(1)); }); });
}
(void)({ const Value t221525 = gl_90664; ({ const Value t221526[] = {TX(2420)}; invoke(t221525, NM(599), SITE(138760), t221526, uint32_t(1)); }); });
return undefined;
}
// rested 133293
Value w15504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91041 = c[0]; Value K_91042 = c[1]; Value s2_91043 = c[2]; Value H6_91044 = c[3]; 
Value w_91045 = get(A3_91041, NM(4), SITE(139833)); Value t_91046 = get(A3_91041, NM(1433), SITE(139834));
for (Walk t222663(({ const Value t222664 = get(get(A3_91041, NM(1668), SITE(139835)), NM(197), SITE(139836)); invoke(t222664, NM(1296), SITE(139837), nullptr, uint32_t(0)); })); t222663.next();) { Value e_91047 = t222663.now();
for (Walk t222665(get(e_91047, NM(440), SITE(139838))); t222665.next();) { Value i_91048 = t222665.now();
{
Value v_91049 = ({ Value t222667; t222667 = ({ const Value t222668 = i_91048; if (t222668.none()) goto L222666; get(t222668, NM(790), SITE(139839)); }); L222666: t222667; });
if (((!truthy(({ Value t222670; t222670 = ({ const Value t222671 = v_91049; if (t222671.none()) goto L222669; get(t222671, NM(1384), SITE(139840)); }); L222669: t222670; })) || ({ Value t222672 = get(i_91048, NM(83), SITE(139841)); less(t222672, Value((num(s2_91043) - 30.0)), 0); })) || ({ Value t222673 = get(i_91048, NM(83), SITE(139842)); less(t222673, add(s2_91043, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t222674 = get(v_91049, NM(1964), SITE(139843)); (num(t222674) - num(get(self, NM(123), SITE(139844)))); })) < 0.4)) {
{
(void)({ const Value t222675 = get(self, NM(123), SITE(139845)); set(v_91049, NM(1964), t222675, SITE(139846)); t222675; });
Value was_91050 = ({ const Value t222676 = get(v_91049, NM(1391), SITE(139847)); truthy(t222676) ? t222676 : Value(array()); });
(void)({ const Value t222683 = ({ const Value t222681 = ({ const Value t222679 = ({ const Value t222677 = K_91042; ({ const Value t222678[] = {made(SHAPE(1964), {get(v_91049, NM(77), SITE(139848)), get(v_91049, NM(108), SITE(139849)), get(v_91049, NM(110), SITE(139850)), get(v_91049, NM(64), SITE(139851)), get(v_91049, NM(1384), SITE(139852)), Value(function(w15505, "r", 1, {w_91045, v_91049}, 2))})}; invoke(t222677, NM(1477), SITE(139853), t222678, uint32_t(1)); }); }); ({ const Value t222680[] = {Value(function(w15506, "", 1, {}, 2))}; invoke(t222679, NM(52), SITE(139854), t222680, uint32_t(1)); }); }); ({ const Value t222682[] = {Value(function(w15507, "", 2, {was_91050, i_91048, v_91049}, 2))}; invoke(t222681, NM(16), SITE(139855), t222682, uint32_t(1)); }); }); set(v_91049, NM(1391), t222683, SITE(139856)); t222683; });
}
}
for (Walk t222684(get(v_91049, NM(1391), SITE(139857))); t222684.next();) { Value o_91055 = t222684.now();
{
double d_91056 = (num(get(o_91055, NM(77), SITE(139858))) - num(s2_91043));
if ((d_91056 < (-14.0))) {
continue;
}
const Value t222688 = listOf(({ const Value t222686 = o_91055; Value t222685 = get(t222686, NM(3305), SITE(139859)); if (!truthy(t222685)) { t222685 = ({ const Value t222687[] = {o_91055, get(get(w_91045, NM(78), SITE(139861)), NM(49), SITE(139862))}; call(G.specOf_3987, undefined, t222687, uint32_t(2)); }); set(t222686, NM(3305), t222685, SITE(139860)); } t222685; })); Value key7_91057 = element(t222688, 0.0); Value spec_91058 = element(t222688, 1.0); Value parts4_91059 = ({ const Value t222689 = get(A3_91041, NM(1668), SITE(139863)); ({ const Value t222690[] = {key7_91057, spec_91058}; invoke(t222689, NM(930), SITE(139864), t222690, uint32_t(2)); }); });
if (!truthy(parts4_91059)) {
continue;
}
Value st4_91060 = ({ const Value t222691[] = {o_91055, Value(function(w15508, "", 0, {o_91055, H6_91044}, 2))}; call(G.sure_4072, undefined, t222691, uint32_t(2)); });
if (truthy(st4_91060)) {
(void)({ const Value t222692 = parts4_91059; ({ const Value t222693[] = {Value(function(w15509, "", 2, {st4_91060, o_91055, t_91046, s2_91043, v_91049, self}, 2))}; invoke(t222692, NM(21), SITE(139865), t222693, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// begin 133485
Value w15526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91201 = c[0]; 
(void)({ const double t222973 = 0.0; set(self, NM(115), Value(t222973), SITE(140141)); t222973; });
(void)({ const Value t222974 = A3_91201; set(self, NM(1385), t222974, SITE(140142)); t222974; });
return undefined;
}
// now4 134339
Value f15597(Value i_91605, Value gl_91494, Value lit6_91533) { 
return ({ const Value t224278 = gl_91494; ({ const Value t224279[] = {TX(3002), (truthy(({ const Value t224285 = get(i_91605, NM(204), SITE(141252)); !truthy(t224285) ? t224285 : Value(less(element(get(i_91605, NM(204), SITE(141253)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224283 = listed({Value(({ Value t224280 = element(lit6_91533, 0.0); (num(t224280) / Jmax(0.04, num(element(get(i_91605, NM(204), SITE(141248)), 0.0)))); })), Value(({ Value t224281 = element(lit6_91533, 1.0); (num(t224281) / Jmax(0.04, num(element(get(i_91605, NM(204), SITE(141249)), 1.0)))); })), Value(({ Value t224282 = element(lit6_91533, 2.0); (num(t224282) / Jmax(0.04, num(element(get(i_91605, NM(204), SITE(141250)), 2.0)))); }))}); ({ const Value t224284[] = {Value(function(w15598, "", 1, {}, 2))}; invoke(t224283, NM(16), SITE(141251), t224284, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224278, NM(179), SITE(141254), t224279, uint32_t(2)); }); });
}
// function 134977
Value w15678(const Call& c) { (void)c;   const Value uf_92056 = c.fn->held_()[0];  const Value t225255 = listOf(c[0]); Value u_92064 = element(t225255, 0.0); 
return Value(less(u_92064, uf_92056, 1));
}
// function 135069
Value w15703(const Call& c) { (void)c;     Value p_92200 = c[0]; 
return element(p_92200, 0.0);
}
// tube7 135864
Value f15752(Value t_92353, double w_92354, Value P14_92350, Value D9_92349) { 
(void)({ const Value t226500 = P14_92350; ({ const Value t226501[] = {({ const Value t226502 = D9_92349; ({ const Value t226503[] = {t_92353, Value(false)}; invoke(t226502, NM(221), SITE(142664), t226503, uint32_t(2)); }); }), Value((w_92354 + 0.6)), TX(1424), Value(0.35)}; invoke(t226500, NM(183), SITE(142665), t226501, uint32_t(4)); }); });
(void)({ const Value t226504 = P14_92350; ({ const Value t226505[] = {({ const Value t226506 = D9_92349; ({ const Value t226507[] = {t_92353, Value(false)}; invoke(t226506, NM(221), SITE(142666), t226507, uint32_t(2)); }); }), Value(w_92354), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t226504, NM(183), SITE(142667), t226505, uint32_t(4)); }); });
(void)({ const Value t226508 = P14_92350; ({ const Value t226509[] = {({ const Value t226510 = D9_92349; ({ const Value t226511[] = {t_92353, Value(false)}; invoke(t226510, NM(221), SITE(142668), t226511, uint32_t(2)); }); }), Value((w_92354 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t226508, NM(183), SITE(142669), t226509, uint32_t(4)); }); });
(void)({ const Value t226512 = P14_92350; ({ const Value t226513[] = {({ const Value t226514 = D9_92349; ({ const Value t226515[] = {t_92353, Value(false)}; invoke(t226514, NM(221), SITE(142670), t226515, uint32_t(2)); }); }), Value((w_92354 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t226512, NM(183), SITE(142671), t226513, uint32_t(4)); }); });
return undefined;
}
// blades 137037
Value w15848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_92722 = c[0]; 
return (equal(side7_92722, TX(1421)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_92722, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// all6 137110
Value f15852(Value f3_92769, Value x_92754, Value D9_92757, Value cx_92759, Value k_92758, Value cy_92760) { Globals& G = *now_; 
(void)({ const Value t228175 = x_92754; invoke(t228175, NM(159), SITE(143861), nullptr, uint32_t(0)); });
{ double i_92770 = 0.0;
for (; ({ double t228177 = i_92770; (t228177 < (G.N6_4175 * 6.0)); }); (void)(i_92770 = (i_92770 + 6.0))) {
{
Value r_92771 = element(D9_92757, (i_92770 + 2.0));
if (less(r_92771, Value(0.0), 1)) {
(void)({ const Value t228178[] = {add(cx_92759, Value((num(element(D9_92757, i_92770)) * num(k_92758)))), Value((num(cy_92760) - (num(element(D9_92757, (i_92770 + 1.0))) * num(k_92758)))), Value((num(r_92771) * num(k_92758))), Value(({ double t228179 = (num(r_92771) * num(k_92758)); (t228179 * (1.05 + std::fabs(num(element(D9_92757, (i_92770 + 5.0)))))); })), element(D9_92757, (i_92770 + 5.0))}; call(f3_92769, undefined, t228178, uint32_t(5)); });
}
}
} }
return undefined;
}
// dust 137723
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value o_92985 = c[0]; Value u_92986 = c[1]; 
bool leg3_92987 = (Jmod(num(u_92986), 2.2) > 1.1); double w_92988 = (std::sin(((num(u_92986) * G.TAU62_4201) * 2.6)) * 0.06);
(void)({ const Value t228497[] = {o_92985, Value((G.STAND2_4228 - (0.03 * double(leg3_92987)))), Value((leg3_92987 ? 26.0 : 6.0)), Value((leg3_92987 ? 30.0 : 22.0)), (leg3_92987 ? TX(13718) : TX(3900)), (leg3_92987 ? TX(13719) : TX(3900))}; call(G.pose2_4244, undefined, t228497, uint32_t(6)); });
(void)({ const Value t228498 = o_92985; const Value t228499 = Value(10.0); const Value t228500 = element(t228498, t228499); const Value t228501 = add(t228500, Value(w_92988)); put(t228498, t228499, t228501); t228501; });
(void)({ const Value t228502 = o_92985; const Value t228503 = Value(12.0); const Value t228504 = element(t228502, t228503); const double t228505 = (num(t228504) - w_92988); put(t228502, t228503, Value(t228505)); t228505; });
return undefined;
}
// x0 138481
Value w15960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t229057 = ({ Value t229055 = ({ Value t229054 = get(self, NM(532), SITE(144446)); add(t229054, get(self, NM(237), SITE(144447))); }); add(t229055, (truthy(get(self, NM(2095), SITE(144450))) ? get(get(self, NM(2095), SITE(144448)), NM(1448), SITE(144449)) : Value(0.0))); }); (num(t229057) - num((truthy(get(get(self, NM(3159), SITE(144458)), NM(769), SITE(144459))) ? ({ const Value t229056[] = {get(get(self, NM(3159), SITE(144451)), NM(458), SITE(144452)), get(get(self, NM(3159), SITE(144453)), NM(532), SITE(144454)), get(self, NM(1003), SITE(144455))}; call(G.mix13_4207, undefined, t229056, uint32_t(3)); }) : get(get(self, NM(3159), SITE(144456)), NM(532), SITE(144457))))); }));
}
// lean 140327
Value w16079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94076 = c[0]; Value a2_94077 = c[1]; Value d_94078 = c[2]; 
(void)({ const Value t232041 = p_94076; const Value t232043 = get(t232041, NM(169), SITE(146993)); const Value t232044 = add(t232043, a2_94077); set(t232041, NM(169), t232044, SITE(146994)); t232044; });
(void)({ const Value t232045 = p_94076; const Value t232047 = get(t232045, NM(635), SITE(146995)); const Value t232048 = add(t232047, Value(((-num(d_94078)) * std::sin(num(a2_94077))))); set(t232045, NM(635), t232048, SITE(146996)); t232048; });
(void)({ const Value t232049 = p_94076; const Value t232051 = get(t232049, NM(366), SITE(146997)); const Value t232052 = add(t232051, Value((num(d_94078) * (1.0 - std::cos(num(a2_94077)))))); set(t232049, NM(366), t232052, SITE(146998)); t232052; });
return undefined;
}
// waits 141255
Value w16164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t233389; t233389 = ({ const Value t233390 = get(self, NM(3520), SITE(148278)); if (t233390.none()) goto L233388; get(t233390, NM(3521), SITE(148279)); }); L233388: t233389; }))) {
return made(SHAPE(2222), {get(get(self, NM(3520), SITE(148280)), NM(3521), SITE(148281))});
}
return ((!truthy(get(self, NM(1701), SITE(148285))) || !truthy(get(self, NM(2159), SITE(148286)))) ? null : (truthy(get(self, NM(1475), SITE(148284))) ? ({ const Value t233391 = get(self, NM(1475), SITE(148282)); invoke(t233391, NM(1588), SITE(148283), nullptr, uint32_t(0)); }) : made(SHAPE(2128), {G.START_210})));
}
// keys3 141958
Value w16222(const Call& c) { (void)c;     Value id_94942 = c[0]; 
return ({ const Value t234445 = ({ const Value t234443 = global(NM(50), SITE(149315)); ({ const Value t234444[] = {global(NM(3539), SITE(149316))}; invoke(t234443, NM(442), SITE(149317), t234444, uint32_t(1)); }); }); ({ const Value t234446[] = {Value(function(w16223, "", 1, {id_94942}, 2))}; invoke(t234445, NM(52), SITE(149318), t234446, uint32_t(1)); }); });
}
// again 142374
Value w16288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t235008 = self; invoke(t235008, NM(84), SITE(149893), nullptr, uint32_t(0)); });
}
// function 143904
Value w16591(const Call& c) { Globals& G = *now_; (void)c;     Value e_95673 = c[0]; 
return Value(({ double t237961 = ({ Value t237959 = ({ Value t237957 = ({ Value t237955 = ({ const Value t237952[] = {e_95673, TX(1910)}; call(G.at12_4391, undefined, t237952, uint32_t(2)); }); add(t237955, ({ const Value t237953 = e_95673; ({ const Value t237954[] = {TX(7665), Value(5000.0)}; invoke(t237953, NM(2193), SITE(152109), t237954, uint32_t(2)); }); })); }); add(t237957, Value((equal(get(e_95673, NM(78), SITE(152110)), TX(35)) ? (0.4 * num(({ const Value t237956[] = {e_95673, TX(14062), TX(7989)}; call(G.at12_4391, undefined, t237956, uint32_t(3)); }))) : 0.0))); }); (num(t237959) * num(({ const Value t237958[] = {e_95673}; call(G.week_4393, undefined, t237958, uint32_t(1)); }))); }); (t237961 * num(({ const Value t237960[] = {e_95673, Value(11.0), Value(15.5)}; call(G.hours_4392, undefined, t237960, uint32_t(3)); }))); }));
}
// function 144125
Value w16747(const Call& c) { (void)c;     Value e_95837 = c[0]; 
return Value((({ double t238846 = ({ Value t238844 = ({ const Value t238842 = e_95837; ({ const Value t238843[] = {TX(52)}; invoke(t238842, NM(53), SITE(152582), t238843, uint32_t(1)); }); }); (num(t238844) * double(!equal(get(e_95837, NM(376), SITE(152583)), TX(14041)))); }); (t238846 * num(({ Value t238845 = get(e_95837, NM(263), SITE(152584)); add(t238845, get(e_95837, NM(3665), SITE(152585))); }))); }) * 0.8));
}
// function 144129
Value w16750(const Call& c) { (void)c;     Value e_95840 = c[0]; 
return Value((({ Value t238866 = ({ const Value t238862 = e_95840; ({ const Value t238863[] = {TX(199)}; invoke(t238862, NM(53), SITE(152596), t238863, uint32_t(1)); }); }); (num(t238866) * num(({ const Value t238864 = e_95840; ({ const Value t238865[] = {Value((-3.0)), Value(1.0)}; invoke(t238864, NM(377), SITE(152597), t238865, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144137
Value w16758(const Call& c) { (void)c;     Value e_95848 = c[0]; 
return Value((({ Value t238917 = ({ Value t238914 = get(e_95848, NM(326), SITE(152618)); add(t238914, Value((0.3 * num(get(e_95848, NM(3665), SITE(152619)))))); }); (num(t238917) * num(({ const Value t238915 = e_95848; ({ const Value t238916[] = {TX(14018), TX(2047)}; invoke(t238915, NM(53), SITE(152620), t238916, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144148
Value w16779(const Call& c) { (void)c;     Value e_95869 = c[0]; 
return ({ const Value t239078 = e_95869; ({ const Value t239079[] = {TX(199)}; invoke(t239078, NM(53), SITE(152710), t239079, uint32_t(1)); }); });
}
// local 146261
Value w17027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96812 = c[0]; 
Value l_96813 = ({ Value t242482; t242482 = element(({ const Value t242483 = get(self, NM(633), SITE(155938)); if (t242483.none()) goto L242481; get(t242483, NM(2206), SITE(155939)); }), g_96812); L242481: t242482; });
if (!truthy(l_96813)) {
return null;
}
Value t_96814 = ({ const Value t242484 = global(NM(511), SITE(155940)); invoke(t242484, NM(939), SITE(155941), nullptr, uint32_t(0)); }); Value H6_96815 = get(self, NM(1896), SITE(155942)); Value m3_96816 = ({ Value t242486; t242486 = ({ const Value t242487 = self; const Value t242488 = get(t242487, NM(2011), SITE(155943)); if (t242488.none()) goto L242485; call(t242488, t242487, nullptr, uint32_t(0)); }); L242485: t242486; }); Value lim9_96817 = ({ Value t242489 = G.LIMIT_4456; element(t242489, get(get(self, NM(179), SITE(155944)), NM(1041), SITE(155945))); }); Value ok2_96818 = ({ const Value t242490 = l_96813; ({ const Value t242491[] = {Value(function(w17028, "", 1, {m3_96816}, 2))}; invoke(t242490, NM(52), SITE(155946), t242491, uint32_t(1)); }); }); Value fresh4_96819 = ({ const Value t242492 = ok2_96818; ({ const Value t242493[] = {Value(function(w17029, "", 1, {t_96814, H6_96815}, 2))}; invoke(t242492, NM(52), SITE(155947), t242493, uint32_t(1)); }); });
if (truthy(({ const bool t242496 = !truthy(lengthOf(fresh4_96819, SITE(155948))); !t242496 ? Value(t242496) : ({ const Value t242494 = G.ONCE2_4460; ({ const Value t242495[] = {g_96812}; invoke(t242494, NM(57), SITE(155949), t242495, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_96820 = ({ const Value t242497 = fresh4_96819; ({ const Value t242498[] = {Value(function(w17030, "", 1, {lim9_96817}, 2))}; invoke(t242497, NM(52), SITE(155950), t242498, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_96820, SITE(155951)))) {
(void)(pool4_96820 = (truthy(lengthOf(fresh4_96819, SITE(155956))) ? fresh4_96819 : ({ const Value t242502 = ({ const Value t242500 = ({ const Value t242499 = ok2_96818; invoke(t242499, NM(211), SITE(155952), nullptr, uint32_t(0)); }); ({ const Value t242501[] = {Value(function(w17031, "", 2, {H6_96815}, 2))}; invoke(t242500, NM(67), SITE(155953), t242501, uint32_t(1)); }); }); ({ const Value t242503[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_96818, SITE(155954)))) >> (u32(1.0) & 31))))}; invoke(t242502, NM(211), SITE(155955), t242503, uint32_t(2)); }); })));
}
Value c2_96821 = ({ Value t242506 = pool4_96820; element(t242506, std::floor(({ Value t242505 = ({ const Value t242504 = self; invoke(t242504, NM(1269), SITE(155957), nullptr, uint32_t(0)); }); (num(t242505) * num(lengthOf(pool4_96820, SITE(155958)))); }))); });
if (truthy(c2_96821)) {
{
(void)({ const Value t242507 = t_96814; put(H6_96815, get(c2_96821, NM(49), SITE(155959)), t242507); t242507; });
(void)({ const Value t242508 = self; invoke(t242508, NM(638), SITE(155960), nullptr, uint32_t(0)); });
}
}
return ({ const Value t242509 = c2_96821; truthy(t242509) ? t242509 : null; });
}
// heading 147942
Value w17218(const Call& c) { (void)c;   const Value a2_97603 = c.fn->held_()[0];   
return a2_97603;
}
// function 148158
Value w17249(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97751 = c.fn->held_()[0]; const double li_97798 = num(c.fn->held_()[1]); const double hz_97797 = num(c.fn->held_()[2]);  Value q2_97805 = c[0]; 
return ({ const Value t245517[] = {({ const Value t245518[] = {({ const Value t245519 = L3_97751; ({ const Value t245520[] = {q2_97805}; invoke(t245519, NM(267), SITE(158439), t245520, uint32_t(1)); }); }), q2_97805, Value((0.3 * li_97798))}; call(G.mixc2_1629, undefined, t245518, uint32_t(3)); }), get(L3_97751, NM(274), SITE(158440)), Value(hz_97797)}; call(G.mixc2_1629, undefined, t245517, uint32_t(3)); });
}
// slope 149470
Value w17381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_98503 = c[0]; 
Value q2_98504 = get(self, NM(760), SITE(160160)); double dt_98505 = (truthy(q2_98504) ? ({ Value t247274 = get(self, NM(123), SITE(160161)); (num(t247274) - num(get(q2_98504, NM(122), SITE(160162)))); }) : 9.0);
if ((((!truthy(q2_98504) || (dt_98505 < 0.0)) || (dt_98505 > 2.0)) || (std::fabs((num(g_98503) - num(get(q2_98504, NM(236), SITE(160163))))) > 6.0))) {
return get(({ const Value t247275 = made(SHAPE(2415), {g_98503, get(self, NM(123), SITE(160164)), g_98503, get(self, NM(123), SITE(160165))}); set(self, NM(760), t247275, SITE(160166)); t247275; }), NM(329), SITE(160167));
}
(void)({ const Value t247276 = q2_98504; const Value t247278 = get(t247276, NM(236), SITE(160168)); const Value t247279 = add(t247278, Value(((num(g_98503) - num(get(q2_98504, NM(236), SITE(160169)))) * (1.0 - std::exp(((-dt_98505) / 0.5)))))); set(t247276, NM(236), t247279, SITE(160170)); t247279; });
(void)({ const Value t247280 = get(self, NM(123), SITE(160171)); set(q2_98504, NM(122), t247280, SITE(160172)); t247280; });
if ((({ Value t247281 = get(self, NM(123), SITE(160173)); (num(t247281) - num(get(q2_98504, NM(53), SITE(160174)))); }) > 0.5)) {
{
(void)({ const Value t247282 = get(self, NM(123), SITE(160175)); set(q2_98504, NM(53), t247282, SITE(160176)); t247282; });
if ((std::fabs(({ Value t247283 = get(q2_98504, NM(236), SITE(160177)); (num(t247283) - num(get(q2_98504, NM(329), SITE(160178)))); })) > 0.07)) {
(void)({ const Value t247284 = get(q2_98504, NM(236), SITE(160179)); set(q2_98504, NM(329), t247284, SITE(160180)); t247284; });
}
}
}
return get(q2_98504, NM(329), SITE(160181));
}
// arrow 149846
Value w17420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98631 = c[0]; Value w_98632 = c[1]; Value y_98633 = c[2]; 
if (!equal(({ const Value t247835 = ({ Value t247832; t247832 = ({ const Value t247834 = get(({ const Value t247833 = get(self, NM(3527), SITE(160848)); invoke(t247833, NM(3810), SITE(160849), nullptr, uint32_t(0)); }), NM(2327), SITE(160850)); if (t247834.none()) goto L247831; get(t247834, NM(79), SITE(160851)); }); L247831: t247832; }); !t247835.none() ? t247835 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_98634 = get(self, NM(883), SITE(160852)); Value f3_98635 = get(self, NM(441), SITE(160853)); Value on13_98636 = ({ const Value t247837 = ({ const Value t247836 = get(D9_98634, NM(363), SITE(160854)); !truthy(t247836) ? t247836 : Value(!truthy(get(D9_98634, NM(431), SITE(160855)))); }); !truthy(t247837) ? t247837 : get(f3_98635, NM(522), SITE(160856)); });
(void)({ const Value t247842 = ({ Value t247841 = ({ const Value t247838 = get(self, NM(3824), SITE(160857)); truthy(t247838) ? t247838 : Value(0.0); }); add(t247841, Value((({ double t247840 = (truthy(on13_98636) ? 1.0 : 0.0); (t247840 - num(({ const Value t247839 = get(self, NM(3824), SITE(160858)); truthy(t247839) ? t247839 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3824), t247842, SITE(160859)); t247842; });
if (less(get(self, NM(3824), SITE(160860)), Value(0.03), 0)) {
return undefined;
}
bool lit6_98637 = (Jmod((num(get(self, NM(123), SITE(160861))) * 1.45), 1.0) < 0.55); double X_98638 = Jround((num(w_98632) / 2.0)); double Y_98639 = Jround(num(y_98633));
(void)({ const Value t247843 = x_98631; invoke(t247843, NM(31), SITE(160862), nullptr, uint32_t(0)); });
(void)({ const double t247844 = (num(get(self, NM(3824), SITE(160863))) * 0.6); set(x_98631, NM(45), Value(t247844), SITE(160864)); t247844; });
(void)({ const Value t247845 = TX(14254); set(x_98631, NM(25), t247845, SITE(160865)); t247845; });
(void)({ const Value t247846 = x_98631; invoke(t247846, NM(159), SITE(160866), nullptr, uint32_t(0)); });
(void)({ const Value t247847 = x_98631; ({ const Value t247848[] = {Value((X_98638 + 4.0)), Value(Y_98639), Value(14.0), Value(0.0), Value(7.0)}; invoke(t247847, NM(175), SITE(160867), t247848, uint32_t(5)); }); });
(void)({ const Value t247849 = x_98631; invoke(t247849, NM(161), SITE(160868), nullptr, uint32_t(0)); });
(void)({ const double t247850 = (num(get(self, NM(3824), SITE(160869))) * (lit6_98637 ? 1.0 : 0.25)); set(x_98631, NM(45), Value(t247850), SITE(160870)); t247850; });
(void)({ const Value t247851 = TX(14255); set(x_98631, NM(25), t247851, SITE(160871)); t247851; });
(void)({ const Value t247852 = x_98631; invoke(t247852, NM(159), SITE(160872), nullptr, uint32_t(0)); });
(void)({ const Value t247853 = x_98631; ({ const Value t247854[] = {Value((X_98638 + 13.0)), Value(Y_98639)}; invoke(t247853, NM(166), SITE(160873), t247854, uint32_t(2)); }); });
(void)({ const Value t247855 = x_98631; ({ const Value t247856[] = {Value((X_98638 + 4.0)), Value((Y_98639 - 7.0))}; invoke(t247855, NM(165), SITE(160874), t247856, uint32_t(2)); }); });
(void)({ const Value t247857 = x_98631; ({ const Value t247858[] = {Value((X_98638 + 4.0)), Value((Y_98639 - 3.0))}; invoke(t247857, NM(165), SITE(160875), t247858, uint32_t(2)); }); });
(void)({ const Value t247859 = x_98631; ({ const Value t247860[] = {Value((X_98638 - 5.0)), Value((Y_98639 - 3.0))}; invoke(t247859, NM(165), SITE(160876), t247860, uint32_t(2)); }); });
(void)({ const Value t247861 = x_98631; ({ const Value t247862[] = {Value((X_98638 - 5.0)), Value((Y_98639 + 3.0))}; invoke(t247861, NM(165), SITE(160877), t247862, uint32_t(2)); }); });
(void)({ const Value t247863 = x_98631; ({ const Value t247864[] = {Value((X_98638 + 4.0)), Value((Y_98639 + 3.0))}; invoke(t247863, NM(165), SITE(160878), t247864, uint32_t(2)); }); });
(void)({ const Value t247865 = x_98631; ({ const Value t247866[] = {Value((X_98638 + 4.0)), Value((Y_98639 + 7.0))}; invoke(t247865, NM(165), SITE(160879), t247866, uint32_t(2)); }); });
(void)({ const Value t247867 = x_98631; invoke(t247867, NM(164), SITE(160880), nullptr, uint32_t(0)); });
(void)({ const Value t247868 = x_98631; invoke(t247868, NM(161), SITE(160881), nullptr, uint32_t(0)); });
(void)({ const Value t247869 = x_98631; invoke(t247869, NM(38), SITE(160882), nullptr, uint32_t(0)); });
return undefined;
}
// axis 150629
Value w17511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99006 = c[0]; Value name_99007 = c[1]; Value dt_99008 = c[2]; 
Value v_99009 = ({ const Value t249009 = self; ({ const Value t249010[] = {p_99006, element(get(self, NM(16), SITE(162113)), name_99007)}; invoke(t249009, NM(1631), SITE(162114), t249010, uint32_t(2)); }); });
if ((less(v_99009, Value(0.02), 1) && less(v_99009, Value(0.98), 0))) {
(void)({ const bool t249011 = false; put(get(self, NM(3843), SITE(162115)), name_99007, Value(t249011)); t249011; });
}
(void)(v_99009 = ({ const Value t249012[] = {Value(({ double t249014 = ({ Value t249013 = v_99009; (num(t249013) - num(get(self, NM(2132), SITE(162116)))); }); (t249014 / (1.0 - (num(get(self, NM(2132), SITE(162117))) * 1.6))); }))}; call(G.clamp27_4560, undefined, t249012, uint32_t(1)); }));
if (truthy(element(get(self, NM(3843), SITE(162118)), name_99007))) {
{
Value old3_99010 = ({ const Value t249015 = element(get(self, NM(167), SITE(162119)), name_99007); truthy(t249015) ? t249015 : Value(0.0); }); double on13_99011 = (less(v_99009, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_99009 = Value((less(Value(on13_99011), old3_99010, 1) ? Jmin(1.0, num(add(old3_99010, Value((num(dt_99008) / 0.16))))) : Jmax(on13_99011, (num(old3_99010) - (num(dt_99008) / 0.09))))));
return v_99009;
}
}
return ({ const Value t249018 = ({ Value t249017 = listed({Value(std::sqrt(num(v_99009))), v_99009, Value(({ Value t249016 = v_99009; (num(t249016) * num(v_99009)); }))}); element(t249017, get(self, NM(481), SITE(162120))); }); !t249018.none() ? t249018 : v_99009; });
}
// still 150821
Value w17536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249235 = Value(array()); set(self, NM(2780), t249235, SITE(162336)); t249235; });
if (truthy(({ const Value t249236 = element(get(self, NM(2084), SITE(162337)), 0.0); truthy(t249236) ? t249236 : element(get(self, NM(2084), SITE(162338)), 1.0); }))) {
{
(void)({ const double t249237 = 0.0; set(self, NM(135), Value(t249237), SITE(162339)); t249237; });
(void)({ const Value t249238 = self; ({ const Value t249239[] = {Value(0.0), Value(0.0)}; invoke(t249238, NM(2318), SITE(162340), t249239, uint32_t(2)); }); });
}
}
return undefined;
}
// only 151932
Value w17676(const Call& c) { Globals& G = *now_; (void)c;     Value x_99230 = c[0]; 
return ({ const Value t249437 = ({ const Value t249436[] = {x_99230}; call(G.know_4582, undefined, t249436, uint32_t(1)); }); !truthy(t249437) ? t249437 : Value(equal(get(get(x_99230, NM(217), SITE(162559)), NM(3867), SITE(162560)), TX(3166))); });
}
// only 151977
Value w17692(const Call& c) { Globals& G = *now_; (void)c;     Value x_99244 = c[0]; 
return Value(!truthy(({ const Value t249448[] = {x_99244}; call(G.know_4582, undefined, t249448, uint32_t(1)); })));
}
// open8 152426
Value w17821(const Call& c) { (void)c;     Value x_99373 = c[0]; 
return ({ const Value t249550 = listed({TX(2963), TX(2397)}); ({ const Value t249551[] = {({ Value t249553; t249553 = ({ const Value t249554 = get(get(x_99373, NM(77), SITE(162806)), NM(1984), SITE(162807)); if (t249554.none()) goto L249552; get(t249554, NM(75), SITE(162808)); }); L249552: t249553; })}; invoke(t249550, NM(277), SITE(162809), t249551, uint32_t(1)); }); });
}
// function 152439
Value w17836(const Call& c) { Globals& G = *now_; (void)c;     Value x_99388 = c[0]; 
return Value(!truthy(({ const Value t249573[] = {x_99388}; call(G.open8_4593, undefined, t249573, uint32_t(1)); })));
}
// noRuns 153050
Value w17926(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99573 = c[0]; Value t249863 = c[1]; if (t249863.undef()) t249863 = Value(2.0); Value dist_99574 = t249863; Value t249864 = c[2]; if (t249864.undef()) t249864 = TX(2); Value ground5_99575 = t249864; 
Value l_99576 = ({ const Value t249869 = ({ const Value t249868 = ({ Value t249866; t249866 = ({ const Value t249867 = car3_99573; if (t249867.none()) goto L249865; get(t249867, NM(1913), SITE(163004)); }); L249865: t249866; }); truthy(t249868) ? t249868 : Value(array()); }); ({ const Value t249870[] = {Value(function(w17927, "", 1, {}, 2))}; invoke(t249869, NM(52), SITE(163005), t249870, uint32_t(1)); }); }); Value same_99577 = ({ const Value t249871 = l_99576; ({ const Value t249872[] = {Value(function(w17928, "", 1, {dist_99574}, 2))}; invoke(t249871, NM(52), SITE(163006), t249872, uint32_t(1)); }); }); Value here3_99578 = ({ const Value t249873 = same_99577; ({ const Value t249874[] = {Value(function(w17929, "", 1, {ground5_99575}, 2))}; invoke(t249873, NM(52), SITE(163007), t249874, uint32_t(1)); }); });
if (!truthy(lengthOf(l_99576, SITE(163008)))) {
return glue({TX(15349), ({ const Value t249875[] = {({ Value t249877; t249877 = ({ const Value t249878 = car3_99573; if (t249878.none()) goto L249876; get(t249878, NM(110), SITE(163009)); }); L249876: t249877; })}; call(G.ride4_4630, undefined, t249875, uint32_t(1)); }), TX(15350)});
}
if (!truthy(lengthOf(same_99577, SITE(163010)))) {
return glue({TX(15351), element(G.OVER3_4713, dist_99574), TX(2801)});
}
if (!truthy(lengthOf(here3_99578, SITE(163011)))) {
return (equal(ground5_99575, TX(14199)) ? TX(15352) : TX(15353));
}
return (truthy(({ const Value t249879 = here3_99578; ({ const Value t249880[] = {Value(function(w17930, "", 1, {}, 2))}; invoke(t249879, NM(55), SITE(163012), t249880, uint32_t(1)); }); })) ? TX(15354) : TX(15355));
}
// beat 153534
Value w18010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99709 = c[0]; 
Value cls_99710 = ({ const Value t250125[] = {s2_99709}; call(G.classFor_4780, undefined, t250125, uint32_t(1)); }); Value l_99711 = ({ const Value t250128 = ({ const Value t250126 = global(NM(50), SITE(163195)); ({ const Value t250127[] = {G.RIVALS_4668}; invoke(t250126, NM(442), SITE(163196), t250127, uint32_t(1)); }); }); ({ const Value t250129[] = {Value(function(w18011, "", 1, {cls_99710}, 2))}; invoke(t250128, NM(52), SITE(163197), t250129, uint32_t(1)); }); }); Value id_99712 = ({ const Value t250130[] = {s2_99709, l_99711}; call(G.pick4_4609, undefined, t250130, uint32_t(2)); });
return made(SHAPE(2470), {TX(3176), id_99712, Value(2.0), glue({TX(3504), get(element(G.RIVALS_4668, id_99712), NM(115), SITE(163198)), TX(15378)})});
}
// function 155697
Value w18299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100264 = c[0]; 
return ({ const Value t251923[] = {get(c2_100264, NM(110), SITE(164704))}; call(G.roadable_4691, undefined, t251923, uint32_t(1)); });
}
// function 155779
Value w18341(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100364 = c[0]; 
return ({ const Value t252453[] = {c3_100364}; call(G.winterCar_4843, undefined, t252453, uint32_t(1)); });
}
// feel 156082
Value w18460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100595 = c[0]; Value t_100596 = c[1]; 
Value n3_100597 = get(r_100595, NM(3906), SITE(166222)); double q2_100598 = 0.25; bool on13_100599 = less(get(t_100596, NM(2322), SITE(166223)), Value(0.0), 1); Value hit2_100602 = Value(function(w18463, "hit2", 1, {r_100595, self}, 2));
if (!on13_100599) {
(void)({ const bool t253388 = less(get(t_100596, NM(2323), SITE(166224)), Value(50.0), 0); set(n3_100597, NM(450), Value(t253388), SITE(166225)); t253388; });
} else {
if (truthy(get(n3_100597, NM(450), SITE(166226)))) {
{
(void)({ const double t253389 = 0.0; set(n3_100597, NM(450), Value(t253389), SITE(166227)); t253389; });
(void)({ const double t253390 = 1.0; set(n3_100597, NM(906), Value(t253390), SITE(166228)); t253390; });
}
}
}
if (truthy(({ const Value t253392 = ({ const Value t253391 = get(n3_100597, NM(906), SITE(166229)); !truthy(t253391) ? t253391 : Value(on13_100599); }); !truthy(t253392) ? t253392 : Value(f18462(TX(16166), true, 4.0, n3_100597, q2_100598)); }))) {
(void)({ const Value t253393[] = {TX(4983)}; call(hit2_100602, undefined, t253393, uint32_t(1)); });
}
if (f18462(TX(16167), (on13_100599 && less(get(t_100596, NM(1830), SITE(166230)), Value(1.0), 0)), 12.0, n3_100597, q2_100598)) {
(void)({ const Value t253394[] = {TX(2904)}; call(hit2_100602, undefined, t253394, uint32_t(1)); });
}
if (((less(get(t_100596, NM(35), SITE(166231)), Value(0.0), 1) && ({ Value t253395 = get(t_100596, NM(35), SITE(166232)); !equal(t253395, get(n3_100597, NM(35), SITE(166233))); })) && less(get(t_100596, NM(1830), SITE(166234)), Value(8.0), 1))) {
{
(void)({ const Value t253396 = get(t_100596, NM(35), SITE(166235)); set(n3_100597, NM(35), t253396, SITE(166236)); t253396; });
(void)({ const Value t253398 = add(({ const Value t253397 = get(n3_100597, NM(2024), SITE(166237)); truthy(t253397) ? t253397 : Value(0.0); }), Value(1.0)); set(n3_100597, NM(2024), t253398, SITE(166238)); t253398; });
if (less(get(n3_100597, NM(2024), SITE(166239)), Value(10.0), 3)) {
(void)({ const Value t253399[] = {TX(13398)}; call(hit2_100602, undefined, t253399, uint32_t(1)); });
}
}
}
if (f18461(TX(16168), (((on13_100599 && less(get(t_100596, NM(547), SITE(166240)), Value(0.8), 1)) && ({ Value t253400 = get(t_100596, NM(0), SITE(166241)); less(t253400, Value((num(get(t_100596, NM(1845), SITE(166242))) * 0.6)), 1); })) && less(get(t_100596, NM(1830), SITE(166243)), Value(20.0), 1)), 2.0, n3_100597, q2_100598)) {
{
(void)({ const double t253401 = (-4.0); set(n3_100597, NM(3909), Value(t253401), SITE(166244)); t253401; });
(void)({ const Value t253403 = add(({ const Value t253402 = get(n3_100597, NM(3910), SITE(166245)); truthy(t253402) ? t253402 : Value(0.0); }), Value(1.0)); set(n3_100597, NM(3910), t253403, SITE(166246)); t253403; });
if (less(get(n3_100597, NM(3910), SITE(166247)), Value(2.0), 3)) {
(void)({ const Value t253404[] = {TX(3099)}; call(hit2_100602, undefined, t253404, uint32_t(1)); });
}
}
}
Value up6_100603 = ({ const Value t253409 = ({ Value t253406; t253406 = ({ const Value t253408 = get(({ const Value t253407 = get(self, NM(3527), SITE(166248)); invoke(t253407, NM(3520), SITE(166249), nullptr, uint32_t(0)); }), NM(120), SITE(166250)); if (t253408.none()) goto L253405; element(t253408, 0.0); }); L253405: t253406; }); !t253409.none() ? t253409 : Value(0.0); });
if (f18462(TX(790), (((on13_100599 && less(up6_100603, Value(0.03), 1)) && less(get(t_100596, NM(547), SITE(166251)), Value(0.15), 1)) && less(get(t_100596, NM(1830), SITE(166252)), Value(20.0), 1)), 20.0, n3_100597, q2_100598)) {
(void)({ const Value t253410[] = {TX(631)}; call(hit2_100602, undefined, t253410, uint32_t(1)); });
}
if (f18461(TX(198), ((on13_100599 && less(get(t_100596, NM(1830), SITE(166253)), Value(50.0), 1)) && (std::fabs(({ Value t253412 = get(t_100596, NM(1830), SITE(166254)); (num(t253412) - num(({ const Value t253411 = get(n3_100597, NM(167), SITE(166255)); !t253411.none() ? t253411 : get(t_100596, NM(1830), SITE(166256)); }))); })) < 8.0)), 30.0, n3_100597, q2_100598)) {
(void)({ const Value t253413[] = {TX(4894)}; call(hit2_100602, undefined, t253413, uint32_t(1)); });
}
if (!truthy(get(n3_100597, NM(61), SITE(166257)))) {
(void)({ const Value t253414 = get(t_100596, NM(1830), SITE(166258)); set(n3_100597, NM(167), t253414, SITE(166259)); t253414; });
}
if (({ Value t253416 = get(r_100595, NM(2069), SITE(166260)); less(t253416, add(({ const Value t253415 = get(n3_100597, NM(1934), SITE(166261)); truthy(t253415) ? t253415 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t253417 = get(r_100595, NM(2069), SITE(166262)); set(n3_100597, NM(1934), t253417, SITE(166263)); t253417; });
(void)({ const Value t253418 = get(self, NM(3527), SITE(166264)); ({ const Value t253419[] = {glue({({ const Value t253420 = G.U_21; ({ const Value t253421[] = {TX(4988), get(r_100595, NM(2069), SITE(166265)), Value(1.0)}; invoke(t253420, NM(77), SITE(166266), t253421, uint32_t(3)); }); }), TX(16169), ({ const Value t253424 = Value(({ Value t253423 = get(r_100595, NM(2069), SITE(166267)); (num(t253423) * num(({ const Value t253422[] = {get(get(r_100595, NM(1615), SITE(166268)), NM(77), SITE(166269)), get(self, NM(78), SITE(166270))}; call(G.fuelPrice_4752, undefined, t253422, uint32_t(2)); }))); })); ({ const Value t253425[] = {Value(2.0)}; invoke(t253424, NM(174), SITE(166271), t253425, uint32_t(1)); }); })}), TX(2786), Value(900.0)}; invoke(t253418, NM(967), SITE(166272), t253419, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253430 = ({ const Value t253426 = get(get(r_100595, NM(1615), SITE(166273)), NM(1501), SITE(166274)); !truthy(t253426) ? t253426 : Value(!truthy(get(r_100595, NM(2075), SITE(166275)))); }); !truthy(t253430) ? t253430 : Value(({ Value t253429 = ({ const Value t253427 = self; ({ const Value t253428[] = {r_100595}; invoke(t253427, NM(337), SITE(166276), t253428, uint32_t(1)); }); }); less(t253429, get(get(r_100595, NM(1615), SITE(166277)), NM(1501), SITE(166278)), 3); })); }))) {
{
(void)({ const bool t253431 = true; set(r_100595, NM(2075), Value(t253431), SITE(166279)); t253431; });
(void)({ const Value t253432 = get(self, NM(3527), SITE(166280)); ({ const Value t253433[] = {(truthy(get(get(r_100595, NM(1615), SITE(166281)), NM(930), SITE(166282))) ? TX(16170) : TX(16171)), TX(2786), Value(6000.0)}; invoke(t253432, NM(967), SITE(166283), t253433, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253440 = ({ const Value t253436 = ({ const Value t253435 = ({ const Value t253434 = get(get(r_100595, NM(1615), SITE(166284)), NM(1501), SITE(166285)); !truthy(t253434) ? t253434 : Value(!truthy(get(r_100595, NM(2075), SITE(166286)))); }); !truthy(t253435) ? t253435 : Value(!truthy(get(r_100595, NM(197), SITE(166287)))); }); !truthy(t253436) ? t253436 : Value(less(get(get(r_100595, NM(1615), SITE(166288)), NM(1501), SITE(166289)), Value(2.0), 1)); }); !truthy(t253440) ? t253440 : Value(({ Value t253439 = ({ const Value t253437 = self; ({ const Value t253438[] = {r_100595}; invoke(t253437, NM(337), SITE(166290), t253438, uint32_t(1)); }); }); less(t253439, Value((num(get(get(r_100595, NM(1615), SITE(166291)), NM(1501), SITE(166292))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t253441 = true; set(r_100595, NM(197), Value(t253441), SITE(166293)); t253441; });
(void)({ const Value t253442 = get(self, NM(3527), SITE(166294)); ({ const Value t253443[] = {glue({({ const Value t253444 = G.U_21; ({ const Value t253445[] = {TX(2787), Value(1.0), Value(1.0)}; invoke(t253444, NM(77), SITE(166295), t253445, uint32_t(3)); }); }), TX(2442)}), TX(2786), Value(4000.0)}; invoke(t253442, NM(967), SITE(166296), t253443, uint32_t(3)); }); });
}
}
(void)({ const Value t253447 = (less(get(t_100596, NM(1830), SITE(166298)), Value(2.0), 0) ? add(({ const Value t253446 = get(r_100595, NM(2850), SITE(166297)); truthy(t253446) ? t253446 : Value(0.0); }), Value(q2_100598)) : Value(0.0)); set(r_100595, NM(2850), t253447, SITE(166299)); t253447; });
if (truthy(({ const Value t253448 = get(r_100595, NM(2075), SITE(166300)); !truthy(t253448) ? t253448 : Value(less(get(r_100595, NM(2850), SITE(166301)), Value(0.5), 3)); }))) {
(void)({ const Value t253449 = get(self, NM(3527), SITE(166302)); ({ const Value t253450[] = {(truthy(get(get(r_100595, NM(1615), SITE(166303)), NM(930), SITE(166304))) ? TX(16172) : TX(16173)), TX(2786), Value(900.0)}; invoke(t253449, NM(967), SITE(166305), t253450, uint32_t(3)); }); });
}
return undefined;
}
// function 157346
Value w18590(const Call& c) { (void)c;     Value c2_100943 = c[0]; 
if (truthy(get(get(c2_100943, NM(77), SITE(167294)), NM(3926), SITE(167295)))) {
return undefined;
}
(void)({ const Value t254338 = c2_100943; ({ const Value t254339[] = {TX(910), Value(function(w18591, "", 1, {c2_100943}, 2))}; invoke(t254338, NM(2212), SITE(167296), t254339, uint32_t(2)); }); });
return undefined;
}
// end 157478
Value w18620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_101013 = c[0]; 
(void)({ const Value t254458 = get(self, NM(135), SITE(167419)); ({ const Value t254459[] = {listed({get(self, NM(122), SITE(167420)), get(self, NM(7), SITE(167421)), TX(61), made(SHAPE(2574), {get(self, NM(114), SITE(167422)), gone2_101013})})}; invoke(t254458, NM(2), SITE(167423), t254459, uint32_t(1)); }); });
return self;
}
// function 158106
Value w18695(const Call& c) { (void)c;   const Value id_101135 = c.fn->held_()[0];  Value z_101140 = c[0]; 
return Value(equal(element(z_101140, 0.0), id_101135));
}
// function 158578
Value w18775(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101372 = c.fn->held_()[0];  Value p2_101374 = c[0]; 
return ({ const Value t255314[] = {p2_101374, t_101372}; call(G.kettle_4972, undefined, t255314, uint32_t(2)); });
}
// function 158595
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101384 = c[0]; 
const Value t255342 = c2_101384; needObject(t255342); Value P14_101385 = get(t255342, NM(633), SITE(168031)); Value w_101386 = ({ const Value t255343[] = {TX(2885), get(P14_101385, NM(447), SITE(168032))}; construct(G.Way2_4929, t255343, uint32_t(2)); });
(void)({ const Value t255366 = ({ const Value t255364 = ({ const Value t255362 = ({ const Value t255360 = ({ const Value t255358 = ({ const Value t255356 = ({ const Value t255354 = ({ const Value t255352 = ({ const Value t255350 = ({ const Value t255348 = ({ const Value t255346 = ({ const Value t255344 = w_101386; ({ const Value t255345[] = {Value((-1.0))}; invoke(t255344, NM(644), SITE(168033), t255345, uint32_t(1)); }); }); ({ const Value t255347[] = {TX(180), Value(1.6)}; invoke(t255346, NM(922), SITE(168034), t255347, uint32_t(2)); }); }); ({ const Value t255349[] = {Value(1.0)}; invoke(t255348, NM(644), SITE(168035), t255349, uint32_t(1)); }); }); ({ const Value t255351[] = {TX(988), Value(1.2)}; invoke(t255350, NM(922), SITE(168036), t255351, uint32_t(2)); }); }); ({ const Value t255353[] = {Value((num(get(P14_101385, NM(128), SITE(168037))) - 0.8)), Value(1.0)}; invoke(t255352, NM(918), SITE(168038), t255353, uint32_t(2)); }); }); ({ const Value t255355[] = {Value(1.0)}; invoke(t255354, NM(644), SITE(168039), t255355, uint32_t(1)); }); }); ({ const Value t255357[] = {TX(788), Value(1.8)}; invoke(t255356, NM(922), SITE(168040), t255357, uint32_t(2)); }); }); ({ const Value t255359[] = {TX(926), Value(1.4)}; invoke(t255358, NM(922), SITE(168041), t255359, uint32_t(2)); }); }); ({ const Value t255361[] = {TX(988), Value(1.2)}; invoke(t255360, NM(922), SITE(168042), t255361, uint32_t(2)); }); }); ({ const Value t255363[] = {TX(792), Value(1.6)}; invoke(t255362, NM(922), SITE(168043), t255363, uint32_t(2)); }); }); ({ const Value t255365[] = {get(P14_101385, NM(447), SITE(168044)), Value(1.0)}; invoke(t255364, NM(918), SITE(168045), t255365, uint32_t(2)); }); }); invoke(t255366, NM(75), SITE(168046), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101386, NM(122), SITE(168047)), listed({listed({Value((num(get(w_101386, NM(122), SITE(168048))) - 5.6)), TX(2885), TX(16373)})}), Value(array()), Value(function(w18782, "at", 1, {w_101386}, 2))});
}
// at 158658
Value w18803(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101430 = c.fn->held_()[0]; const Value P14_101429 = c.fn->held_()[1];  Value t_101432 = c[0]; 
return made(SHAPE(2589), {({ const Value t255502[] = {({ const Value t255503 = w_101430; ({ const Value t255504[] = {t_101432}; invoke(t255503, NM(53), SITE(168146), t255504, uint32_t(1)); }); }), t_101432}; call(G.rings2_5008, undefined, t255502, uint32_t(2)); }), (less(t_101432, Value(5.8), 0) ? listed({Value(function(w18804, "", 1, {P14_101429, t_101432}, 2))}) : Value(array()))});
}
// function 158702
Value w18817(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 158756
Value w18860(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6866;
}
// light3 158808
Value w18872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_101477 = c[0]; Value t255639 = c[1]; if (t255639.undef()) t255639 = Value(0.0); Value lamps3_101478 = t255639; 
Value d_101479 = ({ const Value t255640[] = {({ const Value t255641 = get(s2_101477, NM(102), SITE(168243)); !t255641.none() ? t255641 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255640, uint32_t(1)); }); Value dusk4_101480 = ({ const Value t255642[] = {Value((1.0 - (std::fabs((num(d_101479) - 0.45)) * 2.6)))}; call(G.clamp36_5015, undefined, t255642, uint32_t(1)); }); double grey_101481 = (truthy(get(s2_101477, NM(488), SITE(168244))) ? 0.7 : 0.0);
return made(SHAPE(2594), {d_101479, dusk4_101480, Value(function(w18873, "dim", 1, {lamps3_101478, d_101479, dusk4_101480}, 2)), ({ const Value t255643[] = {({ const Value t255644[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_101479}; call(G.mixc15_5023, undefined, t255644, uint32_t(3)); }), ({ const Value t255645 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t255646[] = {Value(function(w18875, "", 1, {d_101479}, 2))}; invoke(t255645, NM(16), SITE(168245), t255646, uint32_t(1)); }); }), Value(grey_101481)}; call(G.mixc15_5023, undefined, t255643, uint32_t(3)); }), ({ const Value t255647[] = {({ const Value t255648[] = {({ const Value t255649[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_101479}; call(G.mixc15_5023, undefined, t255649, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_101480) * (1.0 - grey_101481)))}; call(G.mixc15_5023, undefined, t255648, uint32_t(3)); }), ({ const Value t255650 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t255651[] = {Value(function(w18876, "", 1, {d_101479}, 2))}; invoke(t255650, NM(16), SITE(168246), t255651, uint32_t(1)); }); }), Value(grey_101481)}; call(G.mixc15_5023, undefined, t255647, uint32_t(3)); })});
}
// key 160536
Value w19075(const Call& c) { (void)c;     Value s2_101995 = c[0]; 
return ({ const Value t257231 = listed({TX(4456), Value(Jround(num(get(s2_101995, NM(102), SITE(169354)))))}); invoke(t257231, NM(17), SITE(169355), nullptr, uint32_t(0)); });
}
// on8 161569
Value w19183(const Call& c) { (void)c;     Value t_102309 = c[0]; Value a2_102310 = c[1]; Value b_102311 = c[2]; 
return Value((less(t_102309, a2_102310, 3) && less(t_102309, b_102311, 0)));
}
// function 161948
Value w19195(const Call& c) { Globals& G = *now_; (void)c;     Value t_102354 = c[0]; 
return Value(less(t_102354, Value(G.HALF8_5161), 1));
}
// at 162393
Value w19249(const Call& c) { (void)c;   const double stop2_102472 = num(c.fn->held_()[0]); const Value P14_102466 = c.fn->held_()[1]; const Value w_102471 = c.fn->held_()[2]; const Value r_102468 = c.fn->held_()[3]; const Value G16_102467 = c.fn->held_()[4]; const Value a2_102469 = c.fn->held_()[5]; const Value c2_102465 = c.fn->held_()[6]; const double v_102470 = num(c.fn->held_()[7]);  Value t_102476 = c[0]; 
double back5_102477 = ((({ double t258189 = Jmin((stop2_102472 - 0.5), (num(get(P14_102466, NM(300), SITE(169987))) - 0.9)); (t258189 - num(get(P14_102466, NM(447), SITE(169988)))); }) / 1.9) + 1.9); Value m3_102478 = ({ const Value t258190 = w_102471; ({ const Value t258191[] = {t_102476}; invoke(t258190, NM(53), SITE(169989), t258191, uint32_t(1)); }); }); double x_102479 = (less(t_102476, Value(back5_102477), 0) ? Jmin(num(f19248(t_102476, a2_102469, v_102470)), stop2_102472) : Jmin(stop2_102472, ((num(get(m3_102478, NM(7), SITE(169990))) - 0.1) - num(r_102468)))); bool gone2_102480 = less(t_102476, Value((num(get(w_102471, NM(122), SITE(169991))) - 0.1)), 1);
if ((({ Value t258192 = get(m3_102478, NM(111), SITE(169992)); !equal(t258192, ({ 0.0; undefined; })); }) && less(t_102476, Value(back5_102477), 1))) {
{
(void)({ const double t258193 = (-1.0); set(m3_102478, NM(114), Value(t258193), SITE(169993)); t258193; });
(void)({ const double t258194 = 1.0; set(m3_102478, NM(638), Value(t258194), SITE(169994)); t258194; });
(void)({ const Value t258195 = made(SHAPE(608), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_102478, NM(633), t258195, SITE(169995)); t258195; });
}
}
return made(SHAPE(2589), {m3_102478, (gone2_102480 ? Value(array()) : listed({Value(function(w19250, "", 1, {Value(x_102479), r_102468, G16_102467, a2_102469, c2_102465}, 2))}))});
}
// function 162635
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value k_102691 = c[0]; 
return Value(equal(element(element(G.STORIES3_5177, k_102691), 0.0), TX(2884)));
}
// function 162671
Value w19344(const Call& c) { (void)c;   Box* s2_102707 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_102707->v = Value(Jmod((num(s2_102707->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// tune 163155
Value w19396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102845 = c[0]; Value b_102846 = c[1]; 
return undefined;
Value f3_102847 = ({ const Value t259208 = b_102846; ({ const Value t259209[] = {Value(0.0)}; invoke(t259208, NM(3748), SITE(170851), t259209, uint32_t(1)); }); }); double n3_102848 = double(i32((num(get(b_102846, NM(3746), SITE(170852))) * 0.003)) | i32(0.0)); Value e_102849 = Value(array());
Box* top2_102850 = box(Value(0.0));
{ double i_102855 = 0.0;
for (; ({ double t259211 = (i_102855 + n3_102848); less(Value(t259211), lengthOf(f3_102847, SITE(170853)), 2); }); (void)(i_102855 = (i_102855 + n3_102848))) {
{
double s2_102856 = 0.0;
{ double j_102857 = i_102855;
for (; ({ double t259213 = j_102857; (t259213 < (i_102855 + n3_102848)); }); (j_102857 = (j_102857 + 1.0))) {
(void)(s2_102856 = ({ double t259215 = s2_102856; (t259215 + ({ Value t259214 = element(f3_102847, j_102857); (num(t259214) * num(element(f3_102847, j_102857))); })); }));
} }
(void)({ const Value t259216 = e_102849; ({ const Value t259217[] = {Value(s2_102856)}; invoke(t259216, NM(2), SITE(170854), t259217, uint32_t(1)); }); });
if (({ double t259218 = s2_102856; less(Value(t259218), top2_102850->v, 1); })) {
(void)(top2_102850->v = Value(s2_102856));
}
}
} }
double at14_102851 = (num(({ const Value t259219 = e_102849; ({ const Value t259220[] = {Value(function(w19397, "", 1, {Value(reinterpret_cast<uint64_t>(top2_102850), 0)}, 2))}; invoke(t259219, NM(500), SITE(170855), t259220, uint32_t(1)); }); })) * 0.003); Value d_102852 = ({ double t259223 = (at14_102851 - num(get(({ const Value t259221 = self; ({ const Value t259222[] = {k_102845}; invoke(t259221, NM(3970), SITE(170856), t259222, uint32_t(1)); }); }), NM(182), SITE(170857)))); add(Value(t259223), get(self, NM(926), SITE(170858))); });
if ((std::fabs(num(d_102852)) < 0.1)) {
(void)({ const Value t259224 = get(self, NM(2024), SITE(170859)); ({ const Value t259225[] = {d_102852}; invoke(t259224, NM(2), SITE(170860), t259225, uint32_t(1)); }); });
}
Value l_102853 = ({ const Value t259227 = ({ Arr* t259226 = array(1); spread(t259226, get(self, NM(2024), SITE(170861))); Value{t259226}; }); ({ const Value t259228[] = {Value(function(w19398, "", 2, {}, 2))}; invoke(t259227, NM(67), SITE(170862), t259228, uint32_t(1)); }); }); Value m3_102854 = ({ const Value t259229 = element(l_102853, double(i32(num(lengthOf(l_102853, SITE(170863)))) >> (u32(1.0) & 31))); truthy(t259229) ? t259229 : Value(0.0); });
(void)({ const Value t259230 = ((std::fabs(num(m3_102854)) > 0.006) ? m3_102854 : Value(0.0)); set(self, NM(926), t259230, SITE(170864)); t259230; });
}
// h 163626
Value w19454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259962 = ({ const Value t259961 = ({ Value t259956; t259956 = ({ const Value t259957 = get(self, NM(77), SITE(171605)); if (t259957.none()) goto L259955; get(t259957, NM(182), SITE(171606)); }); L259955: t259956; }); truthy(t259961) ? t259961 : ({ Value t259959; t259959 = ({ const Value t259960 = get(self, NM(177), SITE(171607)); if (t259960.none()) goto L259958; element(t259960, 1.0); }); L259958: t259959; }); }); truthy(t259962) ? t259962 : Value(0.0); });
}
// function 163829
Value w19493(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103101 = num(c.fn->held_()[0]); const Value G16_103093 = c.fn->held_()[1];  Value p3_103149 = c[0]; 
return ({ const Value t260534[] = {p3_103149, add(Value(up6_103101), get(G16_103093, NM(528), SITE(172161)))}; call(G.boxstand_1507, undefined, t260534, uint32_t(2)); });
}
// back 164301
Value w19583(const Call& c) { Globals& G = *now_; (void)c;     Value p_103401 = c[0]; Value P14_103402 = c[1]; Value t_103403 = c[2]; 
(void)({ const Value t261179[] = {p_103401, Value((num(get(P14_103402, NM(128), SITE(172819))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value(0.03)}; call(G.card_5238, undefined, t261179, uint32_t(6)); });
(void)({ const Value t261180[] = {p_103401, Value((num(get(P14_103402, NM(128), SITE(172820))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value((-0.02))}; call(G.card_5238, undefined, t261180, uint32_t(6)); });
return undefined;
}
// function 164363
Value w19600(const Call& c) { (void)c;   const Value c2_103426 = c.fn->held_()[0]; const Value t_103427 = c.fn->held_()[1]; const Value kick_103428 = c.fn->held_()[2];  Value p_103446 = c[0]; 
return ({ const Value t261258 = p_103446; ({ const Value t261259[] = {Value((num(get(get(c2_103426, NM(633), SITE(172877)), NM(300), SITE(172878))) - 0.62)), Value(0.02), Value(function(w19601, "", 1, {t_103427, kick_103428}, 2))}; invoke(t261258, NM(431), SITE(172879), t261259, uint32_t(3)); }); });
}
// function 164367
Value w19602(const Call& c) { (void)c;   const Value t_103427 = c.fn->held_()[0]; const Value kick_103428 = c.fn->held_()[1];  Value p3_103449 = c[0]; 
(void)({ const Value t261266 = p3_103449; ({ const Value t261267[] = {TX(16805), TX(4173)}; invoke(t261266, NM(217), SITE(172883), t261267, uint32_t(2)); }); });
(void)({ const Value t261268 = p3_103449; ({ const Value t261269[] = {TX(16806), TX(1630)}; invoke(t261268, NM(217), SITE(172884), t261269, uint32_t(2)); }); });
(void)({ const Value t261270 = p3_103449; ({ const Value t261271[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(210), Value(0.02)}; invoke(t261270, NM(183), SITE(172885), t261271, uint32_t(3)); }); });
if ((less(t_103427, kick_103428, 1) && less(t_103427, add(kick_103428, Value(3.4)), 0))) {
{ double n3_103450 = 0.0;
for (; (n3_103450 < 3.0); (n3_103450 = (n3_103450 + 1.0))) {
(void)({ const Value t261273 = p3_103449; ({ const Value t261274[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_103450 * 0.07))), Value(0.2), Value(1.5), glue({TX(16807), Value((0.8 - (n3_103450 * 0.2))), TX(21)}), Value(0.018)}; invoke(t261273, NM(175), SITE(172886), t261274, uint32_t(7)); }); });
} }
}
return undefined;
}
// puff2 164522
Value w19627(const Call& c) { (void)c;     Value x_103498 = c[0]; Value X_103499 = c[1]; Value Y_103500 = c[2]; Value r_103501 = c[3]; Value col_103502 = c[4]; Value a2_103503 = c[5]; 
Value G16_103504 = ({ const Value t261315 = x_103498; ({ const Value t261316[] = {X_103499, Y_103500, Value(0.0), X_103499, Y_103500, Value(Jmax(1.0, num(r_103501)))}; invoke(t261315, NM(42), SITE(172930), t261316, uint32_t(6)); }); });
(void)({ const Value t261317 = G16_103504; ({ const Value t261318[] = {Value(0.0), glue({TX(85), element(col_103502, 0.0), TX(1), element(col_103502, 1.0), TX(1), element(col_103502, 2.0), TX(1), a2_103503, TX(21)})}; invoke(t261317, NM(43), SITE(172931), t261318, uint32_t(2)); }); });
(void)({ const Value t261319 = G16_103504; ({ const Value t261320[] = {Value(1.0), glue({TX(85), element(col_103502, 0.0), TX(1), element(col_103502, 1.0), TX(1), element(col_103502, 2.0), TX(254)})}; invoke(t261319, NM(43), SITE(172932), t261320, uint32_t(2)); }); });
(void)({ const Value t261321 = G16_103504; set(x_103498, NM(25), t261321, SITE(172933)); t261321; });
(void)({ const Value t261322 = x_103498; ({ const Value t261323[] = {Value((num(X_103499) - num(r_103501))), Value((num(Y_103500) - num(r_103501))), Value((2.0 * num(r_103501))), Value((2.0 * num(r_103501)))}; invoke(t261322, NM(44), SITE(172934), t261323, uint32_t(4)); }); });
return undefined;
}
// go 164787
Value w19659(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t261512 = null; set(self, NM(336), t261512, SITE(173081)); t261512; });
(void)({ const double t261513 = 1.0; set(self, NM(860), Value(t261513), SITE(173082)); t261513; });
(void)({ Value t261515; t261515 = ({ const Value t261516 = get(self, NM(3623), SITE(173083)); const Value t261517 = get(t261516, NM(860), SITE(173084)); if (t261517.none()) goto L261514; call(t261517, t261516, nullptr, uint32_t(0)); }); L261514: t261515; });
return undefined;
}
// function 165404
Value w19749(const Call& c) { (void)c;     Value q2_103961 = c[0]; 
return ({ Value t262430 = get(q2_103961, NM(235), SITE(173600)); add(t262430, Value((num(lengthOf(get(q2_103961, NM(1385), SITE(173601)), SITE(173602))) * 0.28))); });
}
// layout 165969
Value w19823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104181 = c[0]; Value h4_104182 = c[1]; 
(void)({ const Value t263235 = w_104181; set(self, NM(4), t263235, SITE(174225)); t263235; });
(void)({ const Value t263236 = h4_104182; set(self, NM(182), t263236, SITE(174226)); t263236; });
(void)({ const Value t263237 = global(NM(1112), SITE(174227)); set(self, NM(2592), t263237, SITE(174228)); t263237; });
double d_104183 = ({ const double t263239 = Jmin(2.0, num(({ const Value t263238 = global(NM(1112), SITE(174229)); truthy(t263238) ? t263238 : Value(1.0); }))); set(self, NM(3793), Value(t263239), SITE(174230)); t263239; });
(void)({ Value t263241 = get(self, NM(128), SITE(174231)); ({ const double t263240 = Jround((num(w_104181) * d_104183)); set(t263241, NM(27), Value(t263240), SITE(174232)); t263240; }); });
(void)({ Value t263243 = get(self, NM(128), SITE(174233)); ({ const double t263242 = Jround((num(h4_104182) * d_104183)); set(t263243, NM(40), Value(t263242), SITE(174234)); t263242; }); });
bool low9_104184 = ({ const bool t263244 = less(w_104181, Value((num(h4_104182) * 1.15)), 1); set(self, NM(450), Value(t263244), SITE(174235)); t263244; }); bool big3_104185 = ({ const bool t263245 = (less(w_104181, Value(1000.0), 1) && less(h4_104182, Value(620.0), 1)); set(self, NM(30), Value(t263245), SITE(174236)); t263245; }); double col_104186 = (num(w_104181) / 3.0); Value L3_104187 = ({ const Value t263246 = Value(object()); set(self, NM(171), t263246, SITE(174237)); t263246; });
double foot8_104188 = (low9_104184 ? (big3_104185 ? 56.0 : 30.0) : 88.0); double lab2_104189 = (low9_104184 ? 40.0 : 48.0);
(void)({ const double t263247 = (low9_104184 ? Jmin(((col_104186 * 0.5) / 0.16), (num(h4_104182) * 1.2)) : Jmin(((col_104186 * 0.75) / 0.16), (num(h4_104182) * 0.95))); set(L3_104187, NM(135), Value(t263247), SITE(174238)); t263247; });
double thing2_104190 = ({ double t263248 = (0.2 * G.F5_5345); (t263248 * num(get(L3_104187, NM(135), SITE(174239)))); });
(void)({ const double t263249 = ((((num(h4_104182) - foot8_104188) - lab2_104189) - (low9_104184 ? 8.0 : 4.0)) - (thing2_104190 / 2.0)); set(L3_104187, NM(1057), Value(t263249), SITE(174240)); t263249; });
(void)({ const double t263250 = (num(get(L3_104187, NM(1057), SITE(174241))) - (thing2_104190 / 2.0)); set(L3_104187, NM(13), Value(t263250), SITE(174242)); t263250; });
(void)({ const double t263251 = (low9_104184 ? (0.075 * num(get(L3_104187, NM(135), SITE(174243)))) : (0.118 * num(get(L3_104187, NM(135), SITE(174244))))); set(L3_104187, NM(901), Value(t263251), SITE(174245)); t263251; });
(void)({ const double t263253 = Jround((({ Value t263252 = get(L3_104187, NM(13), SITE(174246)); (num(t263252) - num(get(L3_104187, NM(901), SITE(174247)))); }) - (low9_104184 ? 6.0 : 12.0))); set(L3_104187, NM(830), Value(t263253), SITE(174248)); t263253; });
if (!low9_104184) {
(void)({ const double t263255 = ({ Value t263254 = get(L3_104187, NM(830), SITE(174249)); Jmin(num(t263254), Jround((num(h4_104182) * 0.63))); }); set(L3_104187, NM(830), Value(t263255), SITE(174250)); t263255; });
}
(void)({ const Value t263258 = ({ const Value t263256 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t263257[] = {Value(function(w19824, "", 1, {Value(col_104186), Value(low9_104184)}, 2))}; invoke(t263256, NM(16), SITE(174251), t263257, uint32_t(1)); }); }); set(L3_104187, NM(1058), t263258, SITE(174252)); t263258; });
if (low9_104184) {
{
double x_104192 = Jmax(226.0, (num(w_104181) * 0.235));
(void)({ const Value t263259 = made(SHAPE(1927), {Value(x_104192), Value((big3_104185 ? 34.0 : 14.0)), Value(((num(w_104181) - x_104192) - (big3_104185 ? 44.0 : 20.0))), Value((num(get(L3_104187, NM(830), SITE(174253))) - (big3_104185 ? 90.0 : 34.0)))}); set(L3_104187, NM(2680), t263259, SITE(174254)); t263259; });
double cw_104193 = Jmin(Jmin((big3_104185 ? 190.0 : 118.0), ((num(get(L3_104187, NM(830), SITE(174255))) - 78.0) / 1.42)), (x_104192 - 40.0));
(void)({ const Value t263260 = made(SHAPE(2711), {Value((big3_104185 ? 24.0 : 18.0)), Value(58.0), Value(cw_104193)}); set(L3_104187, NM(1120), t263260, SITE(174256)); t263260; });
(void)({ const Value t263261 = made(SHAPE(2712), {Value(Jmin((x_104192 - (big3_104185 ? 60.0 : 40.0)), (((18.0 + cw_104193) + (((x_104192 - 18.0) - cw_104193) / 2.0)) - 4.0))), Value((58.0 + (cw_104193 * 0.32))), Value(Jmin(26.0, (((x_104192 - cw_104193) - 40.0) / 2.3)))}); set(L3_104187, NM(1999), t263261, SITE(174257)); t263261; });
(void)({ const Value t263262 = made(SHAPE(2712), {Value((num(w_104181) * 0.5)), Value((big3_104185 ? 86.0 : 44.0)), Value((big3_104185 ? 74.0 : 50.0))}); set(L3_104187, NM(257), t263262, SITE(174258)); t263262; });
}
} else {
{
double pw_104194 = (num(w_104181) * 0.63); double ph_104195 = ({ double t263264 = (num(get(L3_104187, NM(830), SITE(174259))) * 0.56); Jmax(t263264, (({ Value t263263 = get(L3_104187, NM(830), SITE(174260)); (num(t263263) - Jmax(116.0, (num(get(L3_104187, NM(830), SITE(174261))) * 0.3))); }) - 30.0)); }); double y_104196 = ((num(get(L3_104187, NM(830), SITE(174262))) - 32.0) - ph_104195);
(void)({ const Value t263265 = made(SHAPE(1927), {Value(16.0), Value(y_104196), Value(pw_104194), Value(ph_104195)}); set(L3_104187, NM(2680), t263265, SITE(174263)); t263265; });
double cw_104197 = (((num(w_104181) - pw_104194) - 16.0) - 30.0);
(void)({ const Value t263266 = made(SHAPE(2711), {Value(((num(w_104181) - cw_104197) - 10.0)), Value((y_104196 + Jmax(0.0, ((ph_104195 * 0.5) - (cw_104197 * 0.5))))), Value(cw_104197)}); set(L3_104187, NM(1120), t263266, SITE(174264)); t263266; });
(void)({ const Value t263267 = made(SHAPE(2712), {Value(((num(w_104181) - 10.0) - (cw_104197 / 2.0))), Value(((y_104196 + Jmax(0.0, ((ph_104195 * 0.5) - (cw_104197 * 0.5)))) - (cw_104197 * 0.62))), Value((cw_104197 * 0.36))}); set(L3_104187, NM(1999), t263267, SITE(174265)); t263267; });
(void)({ const Value t263268 = made(SHAPE(2712), {Value((num(w_104181) * 0.57)), Value(Jmin((y_104196 - 14.0), (y_104196 * 0.8))), Value(Jmin(56.0, (num(w_104181) * 0.12)))}); set(L3_104187, NM(257), t263268, SITE(174266)); t263268; });
}
}
(void)({ const double t263269 = (low9_104184 ? (num(get(get(L3_104187, NM(2680), SITE(174267)), NM(182), SITE(174268))) / 1.05) : (num(get(get(L3_104187, NM(2680), SITE(174269)), NM(4), SITE(174270))) / 1.12)); set(L3_104187, NM(419), Value(t263269), SITE(174271)); t263269; });
(void)({ const double t263270 = (low9_104184 ? 1.0 : ((num(w_104181) / num(get(get(L3_104187, NM(2680), SITE(174272)), NM(4), SITE(174273)))) * 1.03)); set(L3_104187, NM(2), Value(t263270), SITE(174274)); t263270; });
(void)({ const double t263272 = (low9_104184 ? (num(get(get(L3_104187, NM(2680), SITE(174275)), NM(182), SITE(174276))) / 4.85) : ({ double t263271 = (num(w_104181) / 7.4); Jmin(t263271, ((num(get(L3_104187, NM(830), SITE(174277))) - 16.0) / 6.9)); })); set(L3_104187, NM(4008), Value(t263272), SITE(174278)); t263272; });
(void)({ const double t263274 = ({ Value t263273 = (low9_104184 ? get(get(L3_104187, NM(2680), SITE(174279)), NM(4), SITE(174280)) : w_104181); (num(t263273) / num(get(L3_104187, NM(4008), SITE(174281)))); }); set(L3_104187, NM(167), Value(t263274), SITE(174282)); t263274; });
(void)({ const double t263275 = (low9_104184 ? 0.85 : 1.35); set(L3_104187, NM(3329), Value(t263275), SITE(174283)); t263275; });
(void)({ const double t263276 = (low9_104184 ? 1.0 : 0.74); set(L3_104187, NM(337), Value(t263276), SITE(174284)); t263276; });
(void)({ const double t263277 = (low9_104184 ? 0.5 : 0.8); set(L3_104187, NM(639), Value(t263277), SITE(174285)); t263277; });
(void)({ const double t263282 = ({ Value t263281 = ({ Value t263278 = get(get(L3_104187, NM(2680), SITE(174286)), NM(8), SITE(174287)); add(t263278, get(get(L3_104187, NM(2680), SITE(174288)), NM(182), SITE(174289))); }); (num(t263281) - ({ double t263280 = ({ Value t263279 = add(get(L3_104187, NM(3329), SITE(174290)), Value(1.6)); (num(t263279) * num(get(L3_104187, NM(4008), SITE(174291)))); }); (t263280 * num(get(L3_104187, NM(337), SITE(174292)))); })); }); set(L3_104187, NM(2466), Value(t263282), SITE(174293)); t263282; });
(void)({ const Value t263283 = Value(object()); set(self, NM(4002), t263283, SITE(174294)); t263283; });
(void)({ const Value t263284 = get(get(self, NM(82), SITE(174295)), NM(18), SITE(174296)); ({ const Value t263285[] = {TX(180), Value(low9_104184)}; invoke(t263284, NM(19), SITE(174297), t263285, uint32_t(2)); }); });
(void)({ const Value t263286 = get(get(self, NM(82), SITE(174298)), NM(18), SITE(174299)); ({ const Value t263287[] = {TX(3256), Value(big3_104185)}; invoke(t263286, NM(19), SITE(174300), t263287, uint32_t(2)); }); });
(void)({ Value t263289 = get(get(self, NM(2088), SITE(174301)), NM(22), SITE(174302)); ({ const Value t263288 = add(Value(foot8_104188), TX(8)); set(t263289, NM(40), t263288, SITE(174303)); t263288; }); });
(void)({ const Value t263290 = listed({TX(3014), TX(3012), TX(3013)}); ({ const Value t263291[] = {Value(function(w19825, "", 2, {L3_104187, Value(low9_104184), Value(col_104186), h4_104182, Value(foot8_104188), self}, 2))}; invoke(t263290, NM(21), SITE(174304), t263291, uint32_t(1)); }); });
return undefined;
}
// function 166633
Value w19912(const Call& c) { (void)c;     Value a2_104654 = c[0]; Value q2_104655 = c[1]; 
return add(a2_104654, element(q2_104655, 1.0));
}
// function 168260
Value w20138(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105469 = c.fn->held_()[0];  Value p3_105476 = c[0]; 
return ({ const Value t266397[] = {p3_105476, made(SHAPE(2752), {t_105469, TX(866), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1546, undefined, t266397, uint32_t(2)); });
}
// function 168337
Value w20148(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105511 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105512 = c[0]; 
return ({ const Value t266496[] = {p3_105512, Value((0.2 + (0.035 * num(i_105511->v))))}; call(G.spanner_1530, undefined, t266496, uint32_t(2)); });
}
// live 168347
Value w20150(const Call& c) { Globals& G = *now_; (void)c;     Value p_105514 = c[0]; Value t_105515 = c[1]; 
(void)({ const Value t266501 = p_105514; ({ const Value t266502[] = {Value(0.55), Value(0.02), Value(function(w20151, "", 1, {}, 2))}; invoke(t266501, NM(431), SITE(176349), t266502, uint32_t(3)); }); });
Value u_105516 = ({ const Value t266503[] = {t_105515, Value(3.9), Value(4.9)}; call(G.st3_5370, undefined, t266503, uint32_t(3)); }); double x_105517 = 3.35;
(void)({ const Value t266504 = p_105514; ({ const Value t266505[] = {Value(x_105517), Value(0.02), Value(function(w20152, "", 1, {u_105516}, 2))}; invoke(t266504, NM(431), SITE(176350), t266505, uint32_t(3)); }); });
(void)({ const Value t266506[] = {p_105514, t_105515, TX(17419), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_105515, Value(1.5), 0) ? made(SHAPE(1288), {Value((-1.0)), TX(941)}) : made(SHAPE(2754), {Value((-1.0)), made(SHAPE(1378), {listed({({ const Value t266507[] = {Value(0.3), Value(0.2), u_105516}; call(G.mix38_5415, undefined, t266507, uint32_t(3)); }), ({ Value t266509 = ({ const Value t266508[] = {Value((-0.5)), Value((-0.56)), u_105516}; call(G.mix38_5415, undefined, t266508, uint32_t(3)); }); add(t266509, Value((less(t_105515, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t266510[] = {Value(0.3), Value((-0.02)), u_105516}; call(G.mix38_5415, undefined, t266510, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5424, undefined, t266506, uint32_t(5)); });
return undefined;
}
// launch 170177
Value w20435(const Call& c) { (void)c;      
return f6005(1.0);
}
// nilsnear 170776
Value w20540(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106652 = c[0]; 
return ({ const Value t269647[] = {Value(1.7), Value(0.0), Value(function(w20541, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(6955), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w20542, "live", 3, {}, 2)), Value(function(w20544, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269647, uint32_t(4)); });
}
// menu 170983
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106810 = c[0]; 
return ({ const Value t269967[] = {Value(0.84), Value(0.0), Value(function(w20593, "", 4, {}, 2)), made(SHAPE(2824), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4403), Value((-12.0)), Value(0.7)})}), Value(function(w20596, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269967, uint32_t(4)); });
}
// function 171126
Value w20618(const Call& c) { Globals& G = *now_; (void)c;     Value p_106895 = c[0]; Value w_106896 = c[1]; Value h4_106897 = c[2]; 
(void)({ const Value t270193[] = {p_106895, w_106896, h4_106897, TX(18033)}; call(G.boards10_5523, undefined, t270193, uint32_t(4)); });
return undefined;
}
// save 171827
Value w20740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271161 = get(get(self, NM(3527), SITE(178934)), NM(1519), SITE(178935)); ({ const Value t271162[] = {TX(4802), get(self, NM(77), SITE(178936))}; invoke(t271161, NM(179), SITE(178937), t271162, uint32_t(2)); }); });
return undefined;
}
// bark 172158
Value w20790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107280 = c[0]; Value t_107281 = c[1]; 
return glue({TX(18157), ({ const Value t271702[] = {({ const Value t271706 = ({ Value t271704; t271704 = ({ const Value t271705 = element(G.RIVALS_4668, id_107280); if (t271705.none()) goto L271703; get(t271705, NM(115), SITE(179571)); }); L271703: t271704; }); truthy(t271706) ? t271706 : TX(2); })}; call(G.h3_5544, undefined, t271702, uint32_t(1)); }), TX(18158), ({ const Value t271707[] = {t_107281}; call(G.h3_5544, undefined, t271707, uint32_t(1)); }), TX(2649)});
}
// function 172212
Value w20812(const Call& c) { (void)c;     Value g_107337 = c[0]; 
return Value(equal(get(g_107337, NM(56), SITE(179823)), TX(866)));
}
// function 172226
Value w20821(const Call& c) { Globals& G = *now_; (void)c;     const Value t271961 = listOf(c[0]); Value to_107350 = element(t271961, 0.0); Value a2_107351 = element(t271961, 1.0); Value b_107352 = element(t271961, 2.0); 
return glue({TX(18223), to_107350, TX(18224), ({ const Value t271962[] = {b_107352}; call(G.h3_5544, undefined, t271962, uint32_t(1)); }), TX(16193), ({ const Value t271963[] = {a2_107351}; call(G.h3_5544, undefined, t271963, uint32_t(1)); }), TX(4841)});
}
// function 172299
Value w20855(const Call& c) { (void)c;      
return TX(2);
}
// function 172623
Value w20949(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107613 = c[0]; 
return Value(({ Value t272805 = get(c2_107613, NM(110), SITE(180661)); equal(t272805, get(G.S36_5584, NM(110), SITE(180662))); }));
}
// function 173893
Value w21089(const Call& c) { Globals& G = *now_; (void)c;      
return f6061(({ const Value t273689 = G.sheet9_5780; truthy(t273689) ? t273689 : G.last5_5781; }), undefined);
}
// function 173913
Value w21095(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_107765 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107763 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_107764 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107767 = c[0]; 
if (((({ Value t273703 = ({ const Value t273702[] = {e_107767}; call(G.fingerTime_46, undefined, t273702, uint32_t(1)); }); (num(t273703) - num(t0_107765->v)); }) < 300.0) && (({ double t273706 = ({ Value t273704 = get(e_107767, NM(2352), SITE(181512)); (num(t273704) - num(x02_107763->v)); }); Jhypot(t273706, ({ Value t273705 = get(e_107767, NM(2353), SITE(181513)); (num(t273705) - num(y02_107764->v)); })); }) < 8.0))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// cycBox 174052
Value w21113(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(1019), SITE(181645)), TX(38)) ? f6057(TX(51), Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5584, NM(2327), SITE(181641)), NM(82), SITE(181642)), Value(0.0)) && less(get(get(G.S36_5584, NM(2327), SITE(181643)), NM(1372), SITE(181644)), Value(2.0), 0)) ? f6057(TX(1442), add(get(get(G.S36_5584, NM(2327), SITE(181637)), NM(1372), SITE(181638)), Value(1.0))) : ({ ({ const bool t273810 = equal(get(get(G.S36_5584, NM(2327), SITE(181639)), NM(82), SITE(181640)), Value(2.0)); !t273810 ? Value(t273810) : f6057(TX(1442), Value(0.0)); }); (({ const Value t273811[] = {TX(51), Value(3.0)}; call(G.flip3_5765, undefined, t273811, uint32_t(2)); })); })));
}
// pick6 174212
Value w21134(const Call& c) { Globals& G = *now_; (void)c;     Value k_107801 = c[0]; Value o_107802 = c[1]; Value on13_107803 = c[2]; 
Value q2_107804 = f4637(o_107802, (((!truthy(call(G.flatWay_5789, undefined, nullptr, uint32_t(0))) || !truthy(G.sheet9_5780)) || (equal(G.sheet9_5780, TX(1268)) && equal(get(G.S36_5584, NM(1019), SITE(181714)), TX(2787)))) ? ({ 0.0; undefined; }) : Value((truthy(({ const Value t273878[] = {o_107802}; call(G.long4_5790, undefined, t273878, uint32_t(1)); })) ? (num(global(NM(9), SITE(181712))) - 214.0) : Jmin(364.0, ((num(global(NM(9), SITE(181713))) - 214.0) / 2.0))))));
return glue({TX(18515), get(q2_107804, NM(22), SITE(181715)), TX(4798), ({ const Value t273881 = ({ const Value t273879 = get(q2_107804, NM(183), SITE(181716)); ({ const Value t273880[] = {Value(function(w21135, "", 2, {k_107801, on13_107803, q2_107804}, 2))}; invoke(t273879, NM(16), SITE(181717), t273880, uint32_t(1)); }); }); ({ const Value t273882[] = {TX(2)}; invoke(t273881, NM(17), SITE(181718), t273882, uint32_t(1)); }); }), TX(2694)});
}
// function 174223
Value w21145(const Call& c) { (void)c;     Value l_107825 = c[0]; 
return get(l_107825, NM(64), SITE(181773));
}
// function 174623
Value w21245(const Call& c) { (void)c;      
return f6061(TX(4414), undefined);
}
// changed 174809
Value w21267(const Call& c) { (void)c;      
(void)f6017(Value(false));
return undefined;
}
// function 175806
Value w21386(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t275098 = get(G.S36_5584, NM(2337), SITE(182861)); !truthy(t275098) ? t275098 : ({ const Value t275097 = G.host3_5565; invoke(t275097, NM(1461), SITE(182862), nullptr, uint32_t(0)); }); });
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f49, "townfolk.js:57 of3"},
{(const void*)f76, "shadows.js:27 out10"},
{(const void*)w123, "mould.js:32 function"},
{(const void*)w161, "germanykit.js:64 function"},
{(const void*)f186, "waterface.js:40 skyAt2"},
{(const void*)f193, "germanyview.js:105 dyke"},
{(const void*)w356, "road.js:155 function"},
{(const void*)f469, "roadfine.js:77 tubes"},
{(const void*)f489, "roadcars.js:131 r"},
{(const void*)f672, "fauna.js:188 mane"},
{(const void*)w877, "restplace.js:54 function"},
{(const void*)g945, "stationlocal.js:75 function"}, {(const void*)w945, "stationlocal.js:75 function"},
{(const void*)w967, "stationlocal.js:92 function"},
{(const void*)w1140, "stationwild.js:30 function"},
{(const void*)w1240, "stationwild.js:65 function"},
{(const void*)g1305, "stationrest.js:69 function"}, {(const void*)w1305, "stationrest.js:69 function"},
{(const void*)g1352, "stationmoonrest.js:36 function"}, {(const void*)w1352, "stationmoonrest.js:36 function"},
{(const void*)g1378, "stationplays.js:25 chat"}, {(const void*)w1378, "stationplays.js:25 chat"},
{(const void*)w1460, "stationmoon.js:35 function"},
{(const void*)w1525, "carlines.js:81 function"},
{(const void*)f1575, "carart.js:1192 curve7"},
{(const void*)f1666, "carart.js:1411 ring6"},
{(const void*)f1851, "roadpaint.js:30 trace3"},
{(const void*)f1871, "roadpaint.js:57 light4"},
{(const void*)f1979, "roadview.js:219 top2"},
{(const void*)f2153, "roadview.js:614 base10"},
{(const void*)f2155, "roadview.js:620 run9"},
{(const void*)w2167, "roadview.js:646 function"},
{(const void*)w2416, "nevadaview.js:110 function"},
{(const void*)f2477, "nevadaland.js:67 groves"},
{(const void*)w2539, "nevadaland.js:181 function"},
{(const void*)w2581, "nevadacity.js:155 function"},
{(const void*)f2596, "africahouses.js:16 q2"},
{(const void*)w2711, "asiaview.js:86 function"},
{(const void*)f2729, "asiaview.js:119 strip5"},
{(const void*)w2835, "asiaplaces.js:139 function"},
{(const void*)w2878, "africaplaces.js:113 function"},
{(const void*)f2889, "floridaview.js:65 shoals"},
{(const void*)f2982, "floridaplaces.js:128 band5"},
{(const void*)f3118, "mooncity.js:115 r"},
{(const void*)f3141, "mooncity.js:133 sparks"},
{(const void*)w3301, "moonlockview.js:121 function"},
{(const void*)w3345, "dreamview.js:58 much"},
{(const void*)w3369, "dreamview.js:174 function"},
{(const void*)w3434, "japantokyo.js:58 function"},
{(const void*)w3472, "japantokyo.js:138 function"},
{(const void*)w3516, "japantokyo.js:204 function"},
{(const void*)w3547, "japantowns.js:17 function"},
{(const void*)w3704, "gallery.js:17 function"},
{(const void*)f3765, "borewall.js:57 flag3"},
{(const void*)f3886, "mend.js:21 cut3"},
{(const void*)f3898, "stop.js:16 mine5"},
{(const void*)f3912, "stop.js:55 house6"},
{(const void*)w4062, "form3.js:196 function"},
{(const void*)f4110, "houses.js:52 T4"},
{(const void*)f4140, "storypeople.js:29 w"},
{(const void*)f4155, "meet.js:7 meet"}, {(const void*)w4155, "meet.js:7 meet"},
{(const void*)f4252, "tokyo.js:15 B12"}, {(const void*)w4252, "tokyo.js:15 B12"},
{(const void*)w4272, "skyline.js:14 function"},
{(const void*)f4298, "wetland.js:12 spot6"},
{(const void*)f4424, "solid.js:59 U2"},
{(const void*)f4528, "solid.js:136 e"},
{(const void*)w4689, "sides.js:10 function"},
{(const void*)w4690, "sides.js:11 clip"},
{(const void*)f4712, "scene.js:215 person4"}, {(const void*)w4712, "scene.js:215 person4"},
{(const void*)w4775, "rival.js:13 function"},
{(const void*)f4799, "echo.js:9 echo"},
{(const void*)f4919, "builder.js:99 safety"},
{(const void*)w5074, "career.js:650 act2"},
{(const void*)w5102, "career.js:719 function"},
{(const void*)w5187, "career.js:923 function"},
{(const void*)w5221, "shopcal.js:9 function"},
{(const void*)f5233, "shopyard.js:7 dim12"}, {(const void*)w5233, "shopyard.js:7 dim12"},
{(const void*)w5251, "shoprudy.js:31 function"},
{(const void*)w5395, "shopollie.js:73 function"},
{(const void*)f5564, "shopshed.js:29 blanket"},
{(const void*)w5575, "shopshed.js:126 shedTruck"},
{(const void*)w5580, "shopshed.js:130 function"},
{(const void*)w5602, "shopshed.js:164 view"},
{(const void*)w5657, "shopshed.js:233 function"},
{(const void*)w5701, "shopshed.js:272 function"},
{(const void*)f5738, "shoppaint.js:18 painter"},
{(const void*)w5829, "shopacts.js:105 function"},
{(const void*)f5830, "shopacts.js:109 rollbar"}, {(const void*)w5830, "shopacts.js:109 rollbar"},
{(const void*)w5954, "shopbig.js:43 function"},
{(const void*)w5978, "shopfilm.js:58 function"},
{(const void*)f6008, "main.js:19 byPlace"},
{(const void*)w6010, "main.js:19 function"},
{(const void*)w6130, "tune.js:18 dynoGrid"},
{(const void*)w6162, "draw.js:100 metric"},
{(const void*)f6246, "draw.js:260 val"},
{(const void*)f6309, "dials2.js:129 paper2"},
{(const void*)w6384, "dials2.js:328 function"},
{(const void*)w6402, "dials2.js:365 function"},
{(const void*)w6487, "dials.js:87 steel"},
{(const void*)w6626, "dials.js:370 function"},
{(const void*)w6627, "dials.js:375 rowOf"},
{(const void*)w6700, "dials.js:451 pos"},
{(const void*)w6710, "dials.js:463 arc"},
{(const void*)w6763, "clocks.js:16 v"},
{(const void*)w6771, "clocks.js:23 v"},
{(const void*)w6927, "report.js:46 function"},
{(const void*)w6929, "report.js:47 function"},
{(const void*)w7040, "flow.js:20 constructor"},
{(const void*)f7188, "germanyview.js:91 lo"},
{(const void*)w7249, "germanydom.js:42 promenade"},
{(const void*)w7270, "germanydom.js:65 archbridge"},
{(const void*)w7277, "germanydom.js:80 shopstreet"},
{(const void*)w7384, "alpsview.js:152 postbox"},
{(const void*)w7514, "germanyland.js:44 tanks"},
{(const void*)w7521, "germanyland.js:51 wood"},
{(const void*)w7523, "germanyland.js:56 behind"},
{(const void*)w7709, "roadcars.js:5 hashOf"},
{(const void*)w7790, "roadfast.js:46 hunt"},
{(const void*)w7836, "roadclose.js:46 other"},
{(const void*)w7859, "roadknown.js:6 constructor"},
{(const void*)w7909, "roadroom.js:64 alone"},
{(const void*)w7927, "roadhand.js:23 ask"},
{(const void*)w7928, "roadhand.js:28 road"},
{(const void*)w7952, "roadhand.js:88 home"},
{(const void*)w7972, "roadround.js:28 past"},
{(const void*)w7982, "traffic.js:20 usual"},
{(const void*)w8010, "traffic.js:73 function"},
{(const void*)w8052, "figure.js:21 wave"},
{(const void*)w8079, "figure.js:49 lotus"},
{(const void*)w8107, "figure.js:77 cuffing"},
{(const void*)w8234, "roadside.js:14 postOff"},
{(const void*)f8248, "roadside.js:48 grow3"},
{(const void*)w8250, "roadside.js:49 function"},
{(const void*)w8318, "stationroom.js:23 function"},
{(const void*)w8384, "roadstop.js:129 function"},
{(const void*)w8409, "roadstop.js:184 function"},
{(const void*)w8410, "roadstop.js:184 function"},
{(const void*)w8595, "stationlife.js:45 function"},
{(const void*)w8655, "stationlife.js:124 constructor"},
{(const void*)w8660, "stationlife.js:128 step"},
{(const void*)w8666, "stationlife.js:142 home"},
{(const void*)w8742, "stationlife.js:223 function"},
{(const void*)w8787, "stationlife.js:262 ball"},
{(const void*)w8805, "stationlife.js:263 trolley"},
{(const void*)w8853, "africabeasts.js:123 draw"},
{(const void*)w8867, "roadherd.js:40 soon2"},
{(const void*)w9003, "carart.js:1337 lumOf"},
{(const void*)w9115, "roadage.js:58 function"},
{(const void*)w9120, "roadage.js:69 lane"},
{(const void*)w9229, "cloudpaint.js:142 hook"},
{(const void*)w9372, "wild.js:77 h"},
{(const void*)w9393, "wild.js:107 held"},
{(const void*)w9397, "wild.js:119 function"},
{(const void*)w9518, "shopthings.js:49 boxstand"},
{(const void*)w9598, "shopwrecks.js:6 function"},
{(const void*)w9610, "shopwrecks.js:67 function"},
{(const void*)w9807, "alpssights.js:7 afloat2"},
{(const void*)w9835, "alpssights.js:46 function"},
{(const void*)w9874, "alpsvillage.js:5 function"},
{(const void*)w10099, "nevadaview.js:12 area"},
{(const void*)w10115, "nevadaview.js:31 ocotillo"},
{(const void*)w10124, "nevadaview.js:41 sage"},
{(const void*)w10216, "nevadaview.js:277 locals"},
{(const void*)w10280, "nevadaland.js:30 utah"},
{(const void*)w10300, "nevadaland.js:125 greats"},
{(const void*)w10331, "nevadaregions.js:6 summer2"},
{(const void*)w10380, "nevadasights.js:7 people3"},
{(const void*)w10401, "nevadasights.js:29 function"},
{(const void*)w10405, "nevadasights.js:36 rockpile"},
{(const void*)w10408, "nevadasights.js:36 function"},
{(const void*)w10414, "nevadasights.js:42 function"},
{(const void*)w10503, "nevadasights.js:146 function"},
{(const void*)w10557, "nevadalittles.js:44 lowjets"},
{(const void*)w10621, "nevadalittles.js:127 roadcyclists"},
{(const void*)w10712, "nevadacity.js:77 neonyard"},
{(const void*)w10826, "africahouses.js:12 all2"},
{(const void*)w11011, "africaview.js:68 function"},
{(const void*)w11042, "stalls.js:14 onStreet"},
{(const void*)w11063, "stalls.js:23 function"},
{(const void*)w11130, "africamarket.js:71 S_wood"},
{(const void*)w11249, "asiaview.js:300 stool"},
{(const void*)f11303, "asiaview.js:420 mat5"}, {(const void*)w11303, "asiaview.js:420 mat5"},
{(const void*)w11320, "asiaplaces.js:18 treefern"},
{(const void*)w11380, "asiaplaces.js:201 function"},
{(const void*)w11410, "asiaplaces.js:241 function"},
{(const void*)w11423, "africaplaces.js:7 PT2"},
{(const void*)w11476, "africaplaces.js:150 ksar"},
{(const void*)w11509, "africaplaces.js:186 rockart"},
{(const void*)w11538, "africaplaces.js:227 clovemats"},
{(const void*)f11659, "asiabazaar.js:52 r"},
{(const void*)w11662, "asiabazaar.js:54 stalls"},
{(const void*)w11728, "asia.js:143 function"},
{(const void*)w11808, "floridaview.js:176 function"},
{(const void*)w11891, "floridaview.js:271 gatoreyes"},
{(const void*)w12028, "floridaplaces.js:209 function"},
{(const void*)w12085, "floridaplaces.js:272 castnet"},
{(const void*)w12120, "floridacity.js:23 function"},
{(const void*)w12244, "moonplace.js:40 depthAt"},
{(const void*)w12346, "moontown.js:62 statue"},
{(const void*)w12392, "moontown.js:133 landmark"},
{(const void*)w12426, "mooncity.js:65 function"},
{(const void*)w12473, "mooncity.js:244 set"},
{(const void*)w12513, "moonlockview.js:73 quad"},
{(const void*)w12539, "moonsights.js:15 function"},
{(const void*)w12547, "moonsights.js:37 mystery"},
{(const void*)w12600, "dreamview.js:15 function"},
{(const void*)w12705, "japankit.js:19 crop2"},
{(const void*)w12777, "japantokyo.js:18 function"},
{(const void*)w12796, "japantokyo.js:134 flats2"},
{(const void*)w12831, "japantowns.js:14 brackets"},
{(const void*)w12846, "japansights.js:23 function"},
{(const void*)f12866, "japanplaces.js:33 yy"},
{(const void*)w12872, "japanplaces.js:37 factoryhall"},
{(const void*)w12907, "japanplaces.js:73 garden"},
{(const void*)w12916, "japanplaces.js:79 steamfield"},
{(const void*)w13073, "japanlittles.js:154 bloom2"},
{(const void*)f13084, "japancars.js:39 mat5"},
{(const void*)w13203, "stamps.js:76 function"},
{(const void*)w13207, "coarse.js:6 mixc5"},
{(const void*)w13214, "steam.js:4 function"},
{(const void*)f13259, "rails.js:74 pt"},
{(const void*)w13322, "sites.js:60 sock"},
{(const void*)w13336, "sites.js:76 drum"},
{(const void*)w13352, "sites.js:103 reel"},
{(const void*)w13401, "sites.js:155 rope2"},
{(const void*)f13586, "moon.js:78 pipe6"},
{(const void*)w13886, "loose.js:40 constructor"},
{(const void*)w13999, "scene.js:103 function"},
{(const void*)w14006, "scene.js:110 function"},
{(const void*)f14118, "scene.js:190 P14"},
{(const void*)w14124, "scene.js:197 function"},
{(const void*)w14178, "scene.js:262 function"},
{(const void*)f14200, "scene.js:303 u"}, {(const void*)w14200, "scene.js:303 u"},
{(const void*)w14305, "solid.js:154 function"},
{(const void*)w14345, "traffic.js:87 back"},
{(const void*)w14401, "traffic.js:208 discs"},
{(const void*)w14524, "traffic.js:416 nose"},
{(const void*)w14568, "traffic.js:484 function"},
{(const void*)w14576, "traffic.js:500 first"},
{(const void*)w14592, "traffic.js:516 back"},
{(const void*)w14605, "traffic.js:549 front"},
{(const void*)w14609, "traffic.js:557 front"},
{(const void*)w14620, "traffic.js:586 wire2"},
{(const void*)w14626, "traffic.js:597 nose"},
{(const void*)w14685, "traffic.js:667 nose"},
{(const void*)w14726, "eight.js:184 front"},
{(const void*)w14837, "young.js:312 dash"},
{(const void*)w14850, "young.js:441 function"},
{(const void*)w14868, "young.js:596 draw"},
{(const void*)w15060, "cars3.js:83 dash"},
{(const void*)f15082, "cars3.js:291 X"},
{(const void*)w15084, "cars3.js:300 front"},
{(const void*)w15264, "out.js:10 constructor"},
{(const void*)w15384, "ride.js:1 warm"},
{(const void*)w15429, "moonview.js:56 function"},
{(const void*)w15448, "moonview.js:95 spot6"},
{(const void*)w15455, "folk.js:14 pools"},
{(const void*)w15504, "others.js:49 rested"},
{(const void*)w15526, "fall.js:32 begin"},
{(const void*)f15597, "view.js:68 now4"},
{(const void*)w15678, "room.js:36 function"},
{(const void*)w15703, "room.js:68 function"},
{(const void*)f15752, "eight.js:94 tube7"},
{(const void*)w15848, "glass.js:7 blades"},
{(const void*)f15852, "glass.js:19 all6"},
{(const void*)w15905, "scene.js:133 dust"},
{(const void*)w15960, "scene.js:290 x0"},
{(const void*)w16079, "crash.js:29 lean"},
{(const void*)w16164, "strip.js:20 waits"},
{(const void*)w16222, "profile.js:5 keys3"},
{(const void*)w16288, "garage.js:75 again"},
{(const void*)w16591, "surroundlife.js:187 function"},
{(const void*)w16747, "surround.js:140 function"},
{(const void*)w16750, "surround.js:144 function"},
{(const void*)w16758, "surround.js:152 function"},
{(const void*)w16779, "surround.js:164 function"},
{(const void*)w17027, "announcer.js:46 local"},
{(const void*)w17218, "venue.js:54 heading"},
{(const void*)w17249, "venue.js:107 function"},
{(const void*)w17381, "tour.js:49 slope"},
{(const void*)w17420, "tour.js:127 arrow"},
{(const void*)w17511, "pad.js:33 axis"},
{(const void*)w17536, "rumble.js:12 still"},
{(const void*)w17676, "story.js:252 only"},
{(const void*)w17692, "story.js:275 only"},
{(const void*)w17821, "story.js:505 open8"},
{(const void*)w17836, "story.js:517 function"},
{(const void*)w17926, "career.js:245 noRuns"},
{(const void*)w18010, "career.js:461 beat"},
{(const void*)w18299, "career.js:967 function"},
{(const void*)w18341, "career.js:1007 function"},
{(const void*)w18460, "careerrun.js:61 feel"},
{(const void*)w18590, "shopmarta.js:39 function"},
{(const void*)w18620, "shopway.js:25 end"},
{(const void*)w18695, "shopollie.js:77 function"},
{(const void*)w18775, "shopollie.js:177 function"},
{(const void*)w18781, "shopollie.js:179 function"},
{(const void*)w18803, "shopollie.js:184 at"},
{(const void*)w18817, "shopollie.js:191 function"},
{(const void*)w18860, "shopdrive.js:1 plan"},
{(const void*)w18872, "shopdrive.js:26 light3"},
{(const void*)w19075, "shopshed.js:55 key"},
{(const void*)w19183, "shopacts.js:8 on8"},
{(const void*)w19195, "shopacts.js:169 function"},
{(const void*)w19249, "shoplife.js:28 at"},
{(const void*)w19321, "shoplife.js:52 function"},
{(const void*)w19344, "shoplife.js:70 function"},
{(const void*)w19396, "shopsound.js:36 tune"},
{(const void*)w19454, "shop.js:56 h"},
{(const void*)w19493, "shop.js:92 function"},
{(const void*)w19583, "shopdeal.js:41 back"},
{(const void*)w19600, "shopdeal.js:55 function"},
{(const void*)w19602, "shopdeal.js:55 function"},
{(const void*)w19627, "shopbig.js:5 puff2"},
{(const void*)w19659, "shopfilm.js:26 go"},
{(const void*)w19749, "firstplaces.js:117 function"},
{(const void*)w19823, "firstevening.js:79 layout"},
{(const void*)w19912, "tin.js:16 function"},
{(const void*)w20138, "weekcard.js:138 function"},
{(const void*)w20148, "weekcard.js:146 function"},
{(const void*)w20150, "weekcard.js:147 live"},
{(const void*)w20435, "storyart.js:137 launch"},
{(const void*)w20540, "storyart.js:194 nilsnear"},
{(const void*)w20592, "storyart.js:211 menu"},
{(const void*)w20618, "storyart.js:219 function"},
{(const void*)w20740, "careerview.js:78 save"},
{(const void*)w20790, "careerview.js:149 bark"},
{(const void*)w20812, "careerview.js:178 function"},
{(const void*)w20821, "careerview.js:186 function"},
{(const void*)w20855, "careerview.js:217 function"},
{(const void*)w20949, "main.js:57 function"},
{(const void*)w21089, "main.js:300 function"},
{(const void*)w21095, "main.js:300 function"},
{(const void*)w21113, "main.js:323 cycBox"},
{(const void*)w21134, "main.js:353 pick6"},
{(const void*)w21145, "main.js:360 function"},
{(const void*)w21245, "main.js:445 function"},
{(const void*)w21267, "main.js:474 changed"},
{(const void*)w21386, "main.js:660 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
