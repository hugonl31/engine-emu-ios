#include "game.hpp"
// function 8525
Value w13(const Call& c) { (void)c;   const Value i_7103 = c.fn->held_()[0];  Value e_7104 = c[0]; 
return Value((({ Value t161 = get(i_7103, NM(7), SITE(101)); less(t161, add(e_7104, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7103, NM(7), SITE(102)); add(t163, ({ const Value t162 = get(i_7103, NM(58), SITE(103)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(e_7104) - 260.0)), 1); })));
}
// streets 9219
Value f30(Value w_7201, Value a2_7202, Value b_7203) { Globals& G = *now_; 
Value out10_7204 = Value(array());
if (truthy(get(w_7201, NM(92), SITE(194)))) {
return out10_7204;
}
if (!truthy(get(get(w_7201, NM(78), SITE(195)), NM(93), SITE(196)))) {
{
for (Walk t278(({ const Value t279 = w_7201; ({ const Value t280[] = {a2_7202, b_7203, TX(52)}; invoke(t279, NM(74), SITE(197), t280, uint32_t(3)); }); })); t278.next();) { Value t_7205 = t278.now();
if (!truthy(get(t_7205, NM(94), SITE(198)))) {
{
const Value t281 = listOf(f29(w_7201, t_7205)); Value p_7206 = element(t281, 0.0); Value q2_7207 = element(t281, 1.0);
if ((less(q2_7207, a2_7202, 1) && less(p_7206, b_7203, 0))) {
(void)({ const Value t282 = out10_7204; ({ const Value t283[] = {made(SHAPE(3), {p_7206, q2_7207, get(get(({ const Value t284 = w_7201; ({ const Value t285[] = {Value((num(add(p_7206, q2_7207)) / 2.0))}; invoke(t284, NM(87), SITE(199), t285, uint32_t(1)); }); }), NM(90), SITE(200)), NM(91), SITE(201)), listed({Value(false), Value(false)})})}; invoke(t282, NM(2), SITE(202), t283, uint32_t(1)); }); });
}
}
}
}
return out10_7204;
}
}
{ Value X_7208 = a2_7202; double n3_7209 = 0.0;
for (; (less(X_7208, b_7203, 0) && (n3_7209 < 20.0)); (n3_7209 = (n3_7209 + 1.0))) {
{
Value c2_7210 = ({ const Value t287 = w_7201; ({ const Value t288[] = {X_7208}; invoke(t287, NM(87), SITE(203), t288, uint32_t(1)); }); }); Value m3_7211 = (truthy(({ const Value t291 = get(get(c2_7210, NM(90), SITE(206)), NM(99), SITE(207)); !truthy(t291) ? t291 : get(get(c2_7210, NM(90), SITE(208)), NM(91), SITE(209)); })) ? ({ const Value t289[] = {w_7201, Value((num(({ Value t290 = get(c2_7210, NM(98), SITE(204)); add(t290, get(c2_7210, NM(75), SITE(205))); })) / 2.0))}; call(G.lookOf_307, undefined, t289, uint32_t(2)); }) : null);
if (truthy(m3_7211)) {
{
Value G16_7212 = ({ const Value t292[] = {get(m3_7211, NM(91), SITE(210))}; call(G.lotOf_306, undefined, t292, uint32_t(1)); }); Value p_7213 = (truthy(get(m3_7211, NM(100), SITE(213))) ? Value((num(G16_7212) * Jround((num(get(m3_7211, NM(95), SITE(211))) / num(G16_7212))))) : get(m3_7211, NM(95), SITE(212))); Value q2_7214 = (truthy(get(m3_7211, NM(101), SITE(216))) ? Value((num(G16_7212) * Jround((num(get(m3_7211, NM(96), SITE(214))) / num(G16_7212))))) : get(m3_7211, NM(96), SITE(215)));
if ((less(q2_7214, a2_7202, 1) && less(p_7213, b_7203, 0))) {
(void)({ const Value t293 = out10_7204; ({ const Value t294[] = {made(SHAPE(3), {p_7213, q2_7214, get(m3_7211, NM(91), SITE(217)), listed({get(m3_7211, NM(100), SITE(218)), get(m3_7211, NM(101), SITE(219))})})}; invoke(t293, NM(2), SITE(220), t294, uint32_t(1)); }); });
}
}
}
(void)(X_7208 = add(get(c2_7210, NM(75), SITE(221)), Value(0.5)));
}
} }
return out10_7204;
}
// folkIn 9261
Value f31(Value w_7215, Value a2_7216, Value b_7217, Value time_7218, Value q2_7219) { Globals& G = *now_; if (missing(q2_7219)) q2_7219 = Value(object()); 
Value out10_7220 = Value(array()); Value land_7221 = get(w_7215, NM(78), SITE(222));
if (truthy(({ const bool t295 = equal(get(land_7221, NM(49), SITE(223)), TX(55)); t295 ? Value(t295) : get(w_7215, NM(92), SITE(224)); }))) {
return out10_7220;
}
Value built3_7222 = ({ double t296 = (num(a2_7216) - 400.0); f30(w_7215, Value(t296), add(b_7217, Value(400.0))); });
{ double f3_7223 = (std::floor((num(a2_7216) / G.FIELD_313)) - 2.0);
for (; ({ double t298 = f3_7223; (t298 <= (std::floor((num(b_7217) / G.FIELD_313)) + 2.0)); }); (f3_7223 = (f3_7223 + 1.0))) {
{
double s0_7224 = ({ double t299 = f3_7223; (t299 * G.FIELD_313); });
if ((s0_7224 < 0.0)) {
continue;
}
Value c2_7225 = ({ const Value t300 = w_7215; ({ const Value t301[] = {Value(s0_7224)}; invoke(t300, NM(87), SITE(225), t301, uint32_t(1)); }); }); Value R3_7226 = get(c2_7225, NM(90), SITE(226));
if (!truthy(({ Value t303; t303 = ({ const Value t304 = R3_7226; if (t304.none()) goto L302; get(t304, NM(99), SITE(227)); }); L302: t303; }))) {
continue;
}
double n0_7227 = ({ double t315 = ({ double t313 = ({ double t311 = (1.6 * num(({ const Value t306 = ({ Value t305 = G.MANY2_315; element(t305, get(c2_7225, NM(89), SITE(228))); }); !t306.none() ? t306 : Value(2.8); }))); (t311 * num(({ const Value t307[] = {({ const Value t308 = get(q2_7219, NM(102), SITE(229)); !t308.none() ? t308 : Value(13.0); }), ({ const Value t309 = G.LATE3_316; ({ const Value t310[] = {get(c2_7225, NM(89), SITE(230))}; invoke(t309, NM(57), SITE(231), t310, uint32_t(1)); }); })}; call(G.busy_317, undefined, t307, uint32_t(2)); }))); }); (t313 * (1.0 - (0.6 * num(({ const Value t312 = get(q2_7219, NM(103), SITE(232)); truthy(t312) ? t312 : Value(0.0); }))))); }); (t315 * (less(({ const Value t314 = get(q2_7219, NM(104), SITE(233)); !t314.none() ? t314 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t316((truthy(get(q2_7219, NM(105), SITE(234))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t316.next();) { Value side7_7228 = t316.now();
{
double e_7229 = (less(side7_7228, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7230 = ({ const Value t317[] = {get(w_7215, NM(106), SITE(235)), Value((5200.0 + e_7229)), Value(f3_7223)}; call(G.hash_224, undefined, t317, uint32_t(3)); }); double n3_7231 = std::floor(num(({ double t319 = (n0_7227 * (0.35 + (1.3 * num(h0_7230)))); add(Value(t319), ({ const Value t318[] = {get(w_7215, NM(106), SITE(236)), Value((5201.0 + e_7229)), Value(f3_7223)}; call(G.hash_224, undefined, t318, uint32_t(3)); })); })));
{ double j_7232 = 0.0;
for (; (j_7232 < n3_7231); (j_7232 = (j_7232 + 1.0))) {
(void)({ double t321 = f3_7223; f34(w_7215, c2_7225, t321, j_7232, side7_7228, time_7218, a2_7216, b_7217, q2_7219, out10_7220, built3_7222); });
} }
}
}
}
} }
return (truthy(get(q2_7219, NM(107), SITE(237))) ? out10_7220 : f32(out10_7220));
}
// profile 9804
Value f72(Value sh3_7495) { Globals& G = *now_; 
if (truthy(get(sh3_7495, NM(190), SITE(516)))) {
return get(sh3_7495, NM(190), SITE(517));
}
Value o_7496 = ({ const Value t659 = G.LEVELS_358; ({ const Value t660[] = {Value(function(w73, "", 1, {sh3_7495}, 2))}; invoke(t659, NM(16), SITE(518), t660, uint32_t(1)); }); });
{ try {
(void)({ const Value t662 = o_7496; set(sh3_7495, NM(190), t662, SITE(519)); t662; });
}
 catch (Thrown& t661) { (void)t661; 
} }
return o_7496;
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
// function 19300
Value w342(const Call& c) { (void)c;   const Value seen2_9536 = c.fn->held_()[0];  Value q2_9723 = c[0]; 
return ({ const Value t4927 = seen2_9536; ({ const Value t4928[] = {element(q2_9723, 0.0)}; invoke(t4927, NM(57), SITE(3075), t4928, uint32_t(1)); }); });
}
// function 19384
Value w354(const Call& c) { (void)c;     Value a2_9759 = c[0]; Value b_9760 = c[1]; 
return Value((num(a2_9759) - num(b_9760)));
}
// end0 19439
Value f410(Value c2_9914, Box* land_9422, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
return ({ const Value t5160 = c2_9914; Value t5159 = get(t5160, NM(502), SITE(3274)); if (!truthy(t5159)) { t5159 = ({ const Value t5161[] = {land_9422->v, element(REG_9423->v, get(c2_9914, NM(89), SITE(3276))), f409(c2_9914, REG_9423, seed2_9420)}; call(G.usual_249, undefined, t5161, uint32_t(3)); }); set(t5160, NM(502), t5159, SITE(3275)); } t5159; });
}
// of3 19519
Value f420(Value s2_9969, Value f3_9970, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
const Value t5247 = listOf(f408(s2_9969, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); Value a2_9971 = element(t5247, 0.0); Value b_9972 = element(t5247, 1.0); Value t_9973 = element(t5247, 2.0);
return (truthy(t_9973) ? ({ const Value t5248[] = {({ const Value t5249[] = {element(REG_9423->v, a2_9971), a2_9971}; call(f3_9970, undefined, t5249, uint32_t(2)); }), ({ const Value t5250[] = {element(REG_9423->v, b_9972), b_9972}; call(f3_9970, undefined, t5250, uint32_t(2)); }), t_9973}; call(G.mix3_221, undefined, t5248, uint32_t(3)); }) : ({ const Value t5251[] = {element(REG_9423->v, a2_9971), a2_9971}; call(f3_9970, undefined, t5251, uint32_t(2)); }));
}
Value w420(const Call& c) { (void)c; Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f420(c[0], c[1], blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 20479
Value w486(const Call& c) { (void)c;     Value x2_10410 = c[0]; 
return x2_10410;
}
// spraygun 25864
Value w630(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3]; const Value it_10987 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ Value t8088 = listed({listed({Value((num(x_10985) - 0.02)), Value((num(y_10986) - 0.09))}), listed({add(x_10985, Value(0.015)), add(y_10986, Value(0.015))})}); f556(t8088, 0.034, ({ const Value t8087[] = {TX(397)}; call(tint4_10977, undefined, t8087, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ double t8090 = (num(x_10985) - 0.035); Value t8091 = add(y_10986, Value(0.005)); f555(Value(t8090), t8091, 0.125, 0.034, ({ const Value t8089[] = {TX(395)}; call(tint4_10977, undefined, t8089, uint32_t(1)); }), undefined, area5_10980); });
(void)({ Value t8093 = listed({listed({add(x_10985, Value(0.09)), add(y_10986, Value(0.022))}), listed({add(x_10985, Value(0.115)), add(y_10986, Value(0.022))})}); f556(t8093, 0.046, ({ const Value t8092[] = {TX(418)}; call(tint4_10977, undefined, t8092, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8095 = listed({listed({add(x_10985, Value(0.045)), add(y_10986, Value(0.035))}), listed({add(x_10985, Value(0.045)), add(y_10986, Value(0.06))})}); f556(t8095, 0.022, ({ const Value t8094[] = {TX(397)}; call(tint4_10977, undefined, t8094, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8096[] = {listed({listed({add(x_10985, Value(0.02)), add(y_10986, Value(0.058))}), listed({add(x_10985, Value(0.07)), add(y_10986, Value(0.058))}), listed({add(x_10985, Value(0.095)), add(y_10986, Value(0.1))}), listed({add(x_10985, Value(0.095)), add(y_10986, Value(0.17))}), listed({Value((num(x_10985) - 0.005)), add(y_10986, Value(0.17))}), listed({Value((num(x_10985) - 0.005)), add(y_10986, Value(0.1))})}), it_10987}; call(area5_10980, undefined, t8096, uint32_t(2)); });
(void)({ double t8098 = (num(x_10985) - 0.01); Value t8099 = add(y_10986, Value(0.165)); f555(Value(t8098), t8099, 0.11, 0.016, ({ const Value t8097[] = {TX(75)}; call(tint4_10977, undefined, t8097, uint32_t(1)); }), Value(false), area5_10980); });
return undefined;
}
// harp 25901
Value w639(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t8135 = (num(x_10985) - 0.1); double t8136 = (num(y_10986) - 0.02); f555(Value(t8135), Value(t8136), 0.11, 0.045, ({ const Value t8134[] = {TX(395)}; call(tint4_10977, undefined, t8134, uint32_t(1)); }), undefined, area5_10980); });
}
// baby 25908
Value w643(const Call& c) { (void)c;   const Value bone2_10979 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value disc_10981 = c.fn->held_()[5];   
(void)({ const Value t8152[] = {listed({listed({Value((num(x_10985) - 0.1)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.14)), add(y_10986, Value(0.08))})}), Value(0.13), ({ const Value t8153[] = {({ const Value t8154 = get(o_10983, NM(149), SITE(5363)); truthy(t8154) ? t8154 : TX(431); })}; call(tint4_10977, undefined, t8153, uint32_t(1)); })}; call(bone2_10979, undefined, t8152, uint32_t(3)); });
(void)({ const Value t8155[] = {add(x_10985, Value(0.2)), add(y_10986, Value(0.13)), Value(0.075), ({ const Value t8156[] = {({ const Value t8157 = get(o_10983, NM(133), SITE(5364)); truthy(t8157) ? t8157 : TX(432); })}; call(tint4_10977, undefined, t8156, uint32_t(1)); })}; call(disc_10981, undefined, t8155, uint32_t(4)); });
return undefined;
}
// at14 26378
Value f663(double t_11236, Value l_11229) { 
double u_11237 = (1.0 - t_11236);
if (equal(lengthOf(l_11229, SITE(5694)), Value(3.0))) {
return listed({Value(({ double t8794 = ({ double t8793 = ((u_11237 * u_11237) * num(element(element(l_11229, 0.0), 0.0))); (t8793 + (((2.0 * u_11237) * t_11236) * num(element(element(l_11229, 1.0), 0.0)))); }); (t8794 + ((t_11236 * t_11236) * num(element(element(l_11229, 2.0), 0.0)))); })), Value(({ double t8796 = ({ double t8795 = ((u_11237 * u_11237) * num(element(element(l_11229, 0.0), 1.0))); (t8795 + (((2.0 * u_11237) * t_11236) * num(element(element(l_11229, 1.0), 1.0)))); }); (t8796 + ((t_11236 * t_11236) * num(element(element(l_11229, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8799 = ({ double t8798 = ({ double t8797 = (((u_11237 * u_11237) * u_11237) * num(element(element(l_11229, 0.0), 0.0))); (t8797 + ((((3.0 * u_11237) * u_11237) * t_11236) * num(element(element(l_11229, 1.0), 0.0)))); }); (t8798 + ((((3.0 * u_11237) * t_11236) * t_11236) * num(element(element(l_11229, 2.0), 0.0)))); }); (t8799 + (((t_11236 * t_11236) * t_11236) * num(element(element(l_11229, 3.0), 0.0)))); })), Value(({ double t8802 = ({ double t8801 = ({ double t8800 = (((u_11237 * u_11237) * u_11237) * num(element(element(l_11229, 0.0), 1.0))); (t8800 + ((((3.0 * u_11237) * u_11237) * t_11236) * num(element(element(l_11229, 1.0), 1.0)))); }); (t8801 + ((((3.0 * u_11237) * t_11236) * t_11236) * num(element(element(l_11229, 2.0), 1.0)))); }); (t8802 + (((t_11236 * t_11236) * t_11236) * num(element(element(l_11229, 3.0), 1.0)))); }))});
}
// function 28071
Value w719(const Call& c) { (void)c;   Box* c2_11636 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11651 = c.fn->held_()[1]; Box* A3_11671 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11643 = c.fn->held_()[3]; const Value f3_11715 = c.fn->held_()[4];  Value g_11716 = c[0]; 
Value k_11717 = c2_11636->v;
(void)(A3_11671->v = (equal(g_11716, c2_11636->v) ? al_11651 : Value(1.0)));
(void)(c2_11636->v = g_11716);
(void)({ const Value t10827 = K_11643; ({ const Value t10828[] = {g_11716}; invoke(t10827, NM(101), SITE(6940), t10828, uint32_t(1)); }); });
(void)call(f3_11715, undefined, nullptr, uint32_t(0));
(void)(c2_11636->v = k_11717);
(void)({ const Value t10829 = K_11643; ({ const Value t10830[] = {k_11717}; invoke(t10829, NM(101), SITE(6941), t10830, uint32_t(1)); }); });
return undefined;
}
// boxes 30172
Value f807(Value K_12404, Value i_12405, Value ink_12406, Value level2_12407) { 
const Value t12779 = K_12404; needObject(t12779); Value c2_12408 = get(t12779, NM(128), SITE(8183)); Value world_12409 = get(t12779, NM(119), SITE(8184)); Value css12_12410 = get(t12779, NM(233), SITE(8185)); Value mixc16_12411 = get(t12779, NM(234), SITE(8186)); Value PX_12412 = get(t12779, NM(296), SITE(8187)); Value PY_12413 = get(t12779, NM(297), SITE(8188)); Value f3_12414 = get(t12779, NM(181), SITE(8189)); Value dz_12415 = get(t12779, NM(285), SITE(8190)); Value line8_12416 = get(t12779, NM(48), SITE(8191));
return Value(function(w809, "", 1, {f3_12414, dz_12415, PX_12412, i_12405, PY_12413, K_12404, c2_12408, css12_12410, ink_12406, mixc16_12411, line8_12416, level2_12407, world_12409}, 2));
}
// P14 30261
Value f824(Value q2_12500, Value mixc16_12488, Value L3_12489) { Globals& G = *now_; 
Value o_12501 = ({ const Value t12932[] = {({ const Value t12933 = L3_12489; ({ const Value t12934[] = {q2_12500}; invoke(t12933, NM(267), SITE(8294), t12934, uint32_t(1)); }); }), get(L3_12489, NM(78), SITE(8295)), Value(0.12)}; call(mixc16_12488, undefined, t12932, uint32_t(3)); });
return (less(get(L3_12489, NM(203), SITE(8297)), Value(0.01), 1) ? ({ const Value t12935[] = {o_12501, ({ const Value t12936[] = {q2_12500}; call(G.lampOn_1057, undefined, t12936, uint32_t(1)); }), Value((0.42 * num(get(L3_12489, NM(203), SITE(8296)))))}; call(mixc16_12488, undefined, t12935, uint32_t(3)); }) : o_12501);
}
Value w824(const Call& c) { (void)c; const Value mixc16_12488 = c.fn->held_()[0]; const Value L3_12489 = c.fn->held_()[1]; return Value(f824(c[0], mixc16_12488, L3_12489)); }
// function 30327
Value w834(const Call& c) { (void)c;   const Value B12_12532 = c.fn->held_()[0]; const Value K_12530 = c.fn->held_()[1]; const bool m3_12535 = truthy(c.fn->held_()[2]); const Value x_12534 = c.fn->held_()[3];  Value p_12537 = c[0]; Value n3_12538 = c[1]; 
return ({ const Value t13065 = B12_12532; ({ const Value t13066[] = {({ const Value t13074 = ({ Value t13068; t13068 = ({ const Value t13069 = get(get(K_12530, NM(119), SITE(8382)), NM(78), SITE(8383)); const Value t13070 = get(t13069, NM(885), SITE(8384)); if (t13070.none()) goto L13067; ({ const Value t13071[] = {p_12537}; call(t13070, t13069, t13071, uint32_t(1)); }); }); L13067: t13068; }); !t13074.none() ? t13074 : ({ const Value t13072 = (m3_12535 ? Value((num(p_12537) * 1.9)) : p_12537); ({ const Value t13073[] = {Value(2.0)}; invoke(t13072, NM(174), SITE(8385), t13073, uint32_t(1)); }); }); }), x_12534, Value((4.55 - (num(n3_12538) * 0.72))), Value(0.62), ({ const Value t13075 = K_12530; ({ const Value t13076[] = {(truthy(n3_12538) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t13075, NM(233), SITE(8386), t13076, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13065, NM(37), SITE(8387), t13066, uint32_t(7)); }); });
}
// function 31110
Value w884(const Call& c) { (void)c;     Value v_12782 = c[0]; 
return Value((num(v_12782) * 0.82));
}
// function 32298
Value w1049(const Call& c) { (void)c;     Value a2_13167 = c[0]; 
return ({ const Value t15832 = a2_13167; ({ const Value t15833[] = {Value(1.0)}; invoke(t15832, NM(924), SITE(10145), t15833, uint32_t(1)); }); });
}
// function 32366
Value w1059(const Call& c) { (void)c;     Value S38_13188 = c[0]; 
return ({ Obj* t15993 = object(6); copyInto(t15993, ({ const Value t15994 = S38_13188; ({ const Value t15995[] = {({ const Value t15996 = S38_13188; ({ const Value t15997[] = {TX(672), TX(886), TX(39), TX(671)}; invoke(t15996, NM(919), SITE(10262), t15997, uint32_t(4)); }); })}; invoke(t15994, NM(909), SITE(10263), t15995, uint32_t(1)); }); })); t15993->put(NM(143), Value(2.0)); t15993->put(NM(144), TX(1048)); t15993->put(NM(130), TX(1049)); t15993->put(NM(131), TX(1050)); t15993->put(NM(141), Value(1.0)); Value{t15993}; });
}
// when 34005
Value w1254(const Call& c) { (void)c;     Value N8_13633 = c[0]; Value P15_13634 = c[1]; 
return Value(true);
}
// function 34155
Value w1277(const Call& c) { (void)c;   const Value S37_13689 = c.fn->held_()[0];  Value dx_13691 = c[0]; Value i_13692 = c[1]; 
Value a2_13693 = ({ const Value t19760 = S37_13689; ({ const Value t19761[] = {({ const Value t19762 = S37_13689; ({ const Value t19763[] = {TX(39), TX(671), TX(671)}; invoke(t19762, NM(919), SITE(12760), t19763, uint32_t(3)); }); }), TX(12)}; invoke(t19760, NM(920), SITE(12761), t19761, uint32_t(2)); }); });
(void)({ const Value t19764 = a2_13693; const Value t19766 = get(t19764, NM(7), SITE(12762)); const double t19767 = (num(t19766) - (num(i_13692) * 0.8)); set(t19764, NM(7), Value(t19767), SITE(12763)); t19767; });
(void)({ const Value t19768 = add(get(S37_13689, NM(7), SITE(12764)), dx_13691); set(a2_13693, NM(504), t19768, SITE(12765)); t19768; });
return a2_13693;
}
// function 34162
Value w1279(const Call& c) { (void)c;   const Value p_13695 = c.fn->held_()[0];  Value a2_13696 = c[0]; Value i_13697 = c[1]; 
return ({ const Value t19771 = a2_13696; ({ const Value t19772[] = {p_13695, Value((3.6 + (num(i_13697) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t19771, NM(922), SITE(12769), t19772, uint32_t(3)); }); });
}
// function 34262
Value w1293(const Call& c) { (void)c;   const Value b_13729 = c.fn->held_()[0];  Value a2_13735 = c[0]; Value i_13736 = c[1]; 
(void)({ Value t20015 = element(b_13729, i_13736); ({ const Value t20014 = ({ Value t20013 = get(a2_13735, NM(7), SITE(12923)); add(t20013, Value((num(get(a2_13735, NM(114), SITE(12924))) * 0.5))); }); set(t20015, NM(7), t20014, SITE(12925)); t20014; }); });
(void)({ Value t20017 = element(b_13729, i_13736); ({ const Value t20016 = get(a2_13735, NM(114), SITE(12926)); set(t20017, NM(114), t20016, SITE(12927)); t20016; }); });
return undefined;
}
// function 34374
static Sleeper g1304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13767 = c[0]; 
Value a2_13768 = ({ const Value t20225 = S37_13767; ({ const Value t20226[] = {({ const Value t20227 = S37_13767; ({ const Value t20228[] = {TX(672), TX(39)}; invoke(t20227, NM(919), SITE(13071), t20228, uint32_t(2)); }); }), TX(12)}; invoke(t20225, NM(920), SITE(13072), t20226, uint32_t(2)); }); }); Value b_13769 = ({ const Value t20229 = S37_13767; ({ const Value t20230[] = {TX(810), get(S37_13767, NM(7), SITE(13073)), get(S37_13767, NM(108), SITE(13074)), made(SHAPE(196), {Value(1.1)})}; invoke(t20229, NM(927), SITE(13075), t20230, uint32_t(4)); }); });
(void)({ const bool t20231 = true; set(b_13769, NM(952), Value(t20231), SITE(13076)); t20231; });
(void)({ const double t20232 = 0.8; set(a2_13768, NM(142), Value(t20232), SITE(13077)); t20232; });
(void)(co_await Each{({ const Value t20233 = a2_13768; ({ const Value t20234[] = {Value((num(get(S37_13767, NM(7), SITE(13078))) - 0.8)), get(S37_13767, NM(108), SITE(13079))}; invoke(t20233, NM(918), SITE(13080), t20234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20235 = a2_13768; ({ const Value t20236[] = {TX(180), Value(2.0)}; invoke(t20235, NM(922), SITE(13081), t20236, uint32_t(2)); }); })});
(void)({ const bool t20237 = false; set(b_13769, NM(952), Value(t20237), SITE(13082)); t20237; });
(void)({ const Value t20238 = S37_13767; ({ const Value t20239[] = {TX(983), Value((-20.0)), b_13769}; invoke(t20238, NM(902), SITE(13083), t20239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20240 = a2_13768; ({ const Value t20241[] = {TX(346), Value(3.0)}; invoke(t20240, NM(922), SITE(13084), t20241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20242 = a2_13768; ({ const Value t20243[] = {get(S37_13767, NM(7), SITE(13085)), get(S37_13767, NM(108), SITE(13086))}; invoke(t20242, NM(918), SITE(13087), t20243, uint32_t(2)); }); })});
(void)({ const double t20245 = ({ const double t20244 = 1.0; set(a2_13768, NM(141), Value(t20244), SITE(13088)); t20244; }); set(a2_13768, NM(140), Value(t20245), SITE(13089)); t20245; });
(void)(co_await Each{({ const Value t20246 = a2_13768; ({ const Value t20247[] = {TX(629), ({ const Value t20248 = S37_13767; ({ const Value t20249[] = {Value(16.0), Value(28.0)}; invoke(t20248, NM(115), SITE(13090), t20249, uint32_t(2)); }); }), made(SHAPE(259), {Value(1.0)})}; invoke(t20246, NM(922), SITE(13091), t20247, uint32_t(3)); }); })});
(void)({ const Value t20250 = a2_13768; ({ const Value t20251[] = {TX(1207), Value((-20.0))}; invoke(t20250, NM(967), SITE(13092), t20251, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20252 = a2_13768; ({ const Value t20253[] = {TX(629), Value(8.0)}; invoke(t20252, NM(922), SITE(13093), t20253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20254 = a2_13768; ({ const Value t20255[] = {TX(708), Value(1.4)}; invoke(t20254, NM(922), SITE(13094), t20255, uint32_t(2)); }); })});
(void)({ const bool t20256 = true; set(b_13769, NM(928), Value(t20256), SITE(13095)); t20256; });
(void)(co_await Each{({ const Value t20257 = a2_13768; ({ const Value t20258[] = {Value((-1.0))}; invoke(t20257, NM(924), SITE(13096), t20258, uint32_t(1)); }); })});
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34538
static Sleeper g1322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13814 = c[0]; 
Value a2_13815 = ({ const Value t20573 = S37_13814; ({ const Value t20574[] = {TX(684), ({ const Value t20575 = S37_13814; ({ const Value t20576[] = {TX(12), TX(9)}; invoke(t20575, NM(919), SITE(13310), t20576, uint32_t(2)); }); })}; invoke(t20573, NM(920), SITE(13311), t20574, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20577 = a2_13815; ({ const Value t20578[] = {get(S37_13814, NM(7), SITE(13312)), get(S37_13814, NM(108), SITE(13313))}; invoke(t20577, NM(918), SITE(13314), t20578, uint32_t(2)); }); })});
const Value t20580 = listOf(({ const Value t20579[] = {S37_13814}; call(G.snack_1131, undefined, t20579, uint32_t(1)); })); Value has9_13816 = element(t20580, 0.0); Value p_13817 = element(t20580, 1.0);
(void)(co_await Each{({ const Value t20581 = a2_13815; ({ const Value t20582[] = {p_13817, ({ const Value t20583 = S37_13814; ({ const Value t20584[] = {Value(8.0), Value(16.0)}; invoke(t20583, NM(115), SITE(13315), t20584, uint32_t(2)); }); }), made(SHAPE(107), {has9_13816, TX(1167)})}; invoke(t20581, NM(922), SITE(13316), t20582, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20585[] = {S37_13814, a2_13815, ({ const Value t20586 = S37_13814; ({ const Value t20587[] = {Value(10.0), Value(25.0)}; invoke(t20586, NM(115), SITE(13317), t20587, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t20585, uint32_t(3)); })});
if (truthy(({ const Value t20588 = S37_13814; ({ const Value t20589[] = {Value(0.3)}; invoke(t20588, NM(221), SITE(13318), t20589, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20590[] = {S37_13814, a2_13815, Value(14.0)}; call(G.smoker_6071, undefined, t20590, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20591 = a2_13815; invoke(t20591, NM(924), SITE(13319), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36534
Value w1422(const Call& c) { (void)c;   const Value S37_14156 = c.fn->held_()[0];  Value a2_14159 = c[0]; Value i_14160 = c[1]; 
return ({ const Value t22690 = a2_14159; ({ const Value t22691[] = {Value(({ double t22692 = (num(get(S37_14156, NM(7), SITE(14658))) - 1.8); (t22692 + (num(i_14160) * 1.2)); })), get(S37_14156, NM(108), SITE(14659))}; invoke(t22690, NM(918), SITE(14660), t22691, uint32_t(2)); }); });
}
// function 40943
Value w1538(const Call& c) { (void)c;   const Value key7_14817 = c.fn->held_()[0];  Value q2_14822 = c[0]; 
return Value(equal(get(q2_14822, NM(193), SITE(16122)), key7_14817));
}
// line8 41764
Value f1566(double dy_15129, Value c2_15118, Value l_15124, Value n3_15126) { 
(void)({ const Value t25120 = c2_15118; invoke(t25120, NM(159), SITE(16471), nullptr, uint32_t(0)); });
(void)({ const Value t25121 = c2_15118; ({ const Value t25122[] = {element(element(l_15124, 0.0), 0.0), add(element(element(l_15124, 0.0), 1.0), Value(dy_15129))}; invoke(t25121, NM(166), SITE(16472), t25122, uint32_t(2)); }); });
{ double i_15130 = 1.0;
for (; ({ double t25124 = i_15130; (t25124 < (num(n3_15126) - 1.0)); }); (i_15130 = (i_15130 + 1.0))) {
(void)({ const Value t25125 = c2_15118; ({ const Value t25126[] = {element(element(l_15124, i_15130), 0.0), add(element(element(l_15124, i_15130), 1.0), Value(dy_15129)), Value((num(({ Value t25127 = element(element(l_15124, i_15130), 0.0); add(t25127, element(element(l_15124, (i_15130 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t25128 = element(element(l_15124, i_15130), 1.0); add(t25128, element(element(l_15124, (i_15130 + 1.0)), 1.0)); })) / 2.0) + dy_15129))}; invoke(t25125, NM(212), SITE(16473), t25126, uint32_t(4)); }); });
} }
(void)({ const Value t25129 = c2_15118; ({ const Value t25130[] = {element(element(l_15124, (num(n3_15126) - 1.0)), 0.0), add(element(element(l_15124, (num(n3_15126) - 1.0)), 1.0), Value(dy_15129))}; invoke(t25129, NM(165), SITE(16474), t25130, uint32_t(2)); }); });
return undefined;
}
// disc 45617
Value f1681(double R3_15873, Value S37_15874, Value ctx_15557, double turn5_15868, Value tone3_15575) { Globals& G = *now_; 
(void)({ const Value t27173 = ctx_15557; invoke(t27173, NM(31), SITE(18017), nullptr, uint32_t(0)); });
(void)({ const Value t27174 = ctx_15557; ({ const Value t27175[] = {Value(turn5_15868)}; invoke(t27174, NM(556), SITE(18018), t27175, uint32_t(1)); }); });
Value g_15875 = ({ const Value t27176 = ctx_15557; ({ const Value t27177[] = {Value(0.0), Value(R3_15873), Value(0.0), Value((-R3_15873))}; invoke(t27176, NM(265), SITE(18019), t27177, uint32_t(4)); }); });
(void)({ const Value t27178 = S37_15874; ({ const Value t27179[] = {Value(function(w1682, "", 2, {g_15875, S37_15874, tone3_15575}, 2))}; invoke(t27178, NM(21), SITE(18020), t27179, uint32_t(1)); }); });
(void)({ const Value t27180 = ctx_15557; invoke(t27180, NM(159), SITE(18021), nullptr, uint32_t(0)); });
(void)({ const Value t27181 = ctx_15557; ({ const Value t27182[] = {Value(0.0), Value(0.0), Value(R3_15873), Value(0.0), Value(G.TAU22_1284)}; invoke(t27181, NM(175), SITE(18022), t27182, uint32_t(5)); }); });
(void)({ const Value t27183 = g_15875; set(ctx_15557, NM(25), t27183, SITE(18023)); t27183; });
(void)({ const Value t27184 = ctx_15557; invoke(t27184, NM(161), SITE(18024), nullptr, uint32_t(0)); });
(void)({ const Value t27185 = ctx_15557; invoke(t27185, NM(163), SITE(18025), nullptr, uint32_t(0)); });
(void)({ const Value t27186 = ctx_15557; invoke(t27186, NM(38), SITE(18026), nullptr, uint32_t(0)); });
return undefined;
}
// function 52461
Value w1812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const Value S37_17275 = c.fn->held_()[1];  Value X_17284 = c[0]; Value t_17285 = c[1]; Value i_17286 = c[2]; 
double r_17287 = (0.06 + (0.32 * Jpow(num(({ const Value t29993[] = {sd_17147, Value(1042.0), i_17286}; call(G.hash_224, undefined, t29993, uint32_t(3)); })), 3.0)));
(void)({ const Value t29994 = S37_17275; ({ const Value t29995[] = {listed({X_17284, Value((0.3 + ({ double t29997 = (num(t_17285) - 1.0); (t29997 * num(({ const Value t29996[] = {sd_17147, Value(1043.0), i_17286}; call(G.hash_224, undefined, t29996, uint32_t(3)); }))); }))), Value(r_17287), add(i_17286, Value(7000000.0))})}; invoke(t29994, NM(2), SITE(19455), t29995, uint32_t(1)); }); });
return undefined;
}
// function 52501
Value w1815(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const Value c2_17126 = c.fn->held_()[1]; const Value m3_17137 = c.fn->held_()[2]; const Value PX_17130 = c.fn->held_()[3]; const Value z_17136 = c.fn->held_()[4]; const Value PY_17131 = c.fn->held_()[5]; const Value world_17132 = c.fn->held_()[6];  Value X_17316 = c[0]; Value t_17317 = c[1]; Value i_17318 = c[2]; 
double l_17319 = (0.25 + (0.9 * Jpow(num(({ const Value t30013[] = {sd_17147, Value(1052.0), i_17318}; call(G.hash_224, undefined, t30013, uint32_t(3)); })), 2.0))); double g_17320 = (num(({ const Value t30014[] = {sd_17147, Value(1053.0), i_17318}; call(G.hash_224, undefined, t30014, uint32_t(3)); })) - 0.5); const Value t30015 = listOf(f1808(X_17316, Value((num(t_17317) - 0.2)), PX_17130, z_17136, m3_17137, PY_17131, world_17132)); Value x_17321 = element(t30015, 0.0); Value y_17322 = element(t30015, 1.0);
(void)({ const Value t30016 = c2_17126; ({ const Value t30017[] = {x_17321, y_17322}; invoke(t30016, NM(166), SITE(19458), t30017, uint32_t(2)); }); });
(void)({ const Value t30018 = c2_17126; ({ const Value t30019[] = {add(x_17321, Value(((g_17320 * 0.9) * num(m3_17137)))), add(y_17322, Value(((l_17319 * 0.4) * num(m3_17137)))), add(x_17321, Value((((g_17320 * 0.6) * l_17319) * num(m3_17137)))), add(y_17322, Value((l_17319 * num(m3_17137))))}; invoke(t30018, NM(212), SITE(19459), t30019, uint32_t(4)); }); });
if (truthy(double(i32(num(i_17318)) & i32(1.0)))) {
{
(void)({ const Value t30020 = c2_17126; ({ const Value t30021[] = {add(x_17321, Value(((g_17320 * 0.5) * num(m3_17137)))), add(y_17322, Value(((l_17319 * 0.35) * num(m3_17137))))}; invoke(t30020, NM(166), SITE(19460), t30021, uint32_t(2)); }); });
(void)({ const Value t30022 = c2_17126; ({ const Value t30023[] = {add(x_17321, Value((((g_17320 * 0.5) - 0.22) * num(m3_17137)))), add(y_17322, Value(((l_17319 * 0.75) * num(m3_17137))))}; invoke(t30022, NM(165), SITE(19461), t30023, uint32_t(2)); }); });
}
}
return undefined;
}
// sunLines 54230
Value f1962(Value K_18428) { Globals& G = *now_; 
double d_18429 = ({ Value t31886 = get(get(get(K_18428, NM(321), SITE(20473)), NM(262), SITE(20474)), NM(327), SITE(20475)); (num(t31886) - num(get(K_18428, NM(322), SITE(20476)))); });
(void)(d_18429 = ({ double t31889 = d_18429; (t31889 - ({ double t31888 = G.TAU32_1685; (t31888 * Jround(({ double t31887 = d_18429; (t31887 / G.TAU32_1685); }))); })); }));
Value el2_18430 = get(get(get(K_18428, NM(321), SITE(20477)), NM(262), SITE(20478)), NM(324), SITE(20479)); double co_18431 = std::cos(d_18429); double near13_18432 = (Jsign(({ const double t31890 = co_18431; truthy(t31890) ? t31890 : 1.0; })) * Jmax(0.04, std::fabs(co_18431)));
return made(SHAPE(344), {({ Value t31894 = ({ Value t31892 = get(get(K_18428, NM(82), SITE(20480)), NM(7), SITE(20481)); add(t31892, Value((({ Value t31891 = get(K_18428, NM(300), SITE(20482)); (num(t31891) - num(get(get(K_18428, NM(82), SITE(20483)), NM(7), SITE(20484)))); }) / 2.0))); }); add(t31894, Value((({ Value t31893 = get(K_18428, NM(181), SITE(20485)); (num(t31893) * std::sin(d_18429)); }) / near13_18432))); }), Value(({ Value t31897 = get(K_18428, NM(612), SITE(20486)); (num(t31897) - (({ Value t31896 = get(K_18428, NM(181), SITE(20487)); (num(t31896) * std::tan(num(({ const Value t31895[] = {el2_18430, Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t31895, uint32_t(3)); })))); }) / near13_18432)); })), Value((near13_18432 * std::cos(num(el2_18430)))), el2_18430});
}
// rainbow 55381
Value f1985(Value turn6_18932, Box* sky2_18606, Box* here3_18595, Box* L3_18624, Box* sunEl_18607, Value world_18569, Box* s2_18590, Value st4_18570, Box* f3_18588, Box* c2_18567) { Globals& G = *now_; 
Value el2_18933 = get(get(sky2_18606->v, NM(262), SITE(21766)), NM(324), SITE(21767)); double a2_18934 = ({ double t33672 = ({ double t33668 = ({ double t33666 = ({ double t33664 = ({ double t33662 = (1.3 * num(get(here3_18595->v, NM(488), SITE(21768)))); (t33662 * (1.0 - (0.93 * num(({ const Value t33661[] = {get(L3_18624->v, NM(1147), SITE(21769)), Value(0.08), Value(0.5)}; call(G.ease_223, undefined, t33661, uint32_t(3)); }))))); }); (t33664 * (1.0 - num(({ const Value t33663[] = {get(here3_18595->v, NM(103), SITE(21770)), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t33663, uint32_t(3)); })))); }); (t33666 * num(({ const Value t33665[] = {sunEl_18607->v, Value(1.0), Value(5.0)}; call(G.ease_223, undefined, t33665, uint32_t(3)); }))); }); (t33668 * (1.0 - num(({ const Value t33667[] = {sunEl_18607->v, Value(36.0), Value(41.0)}; call(G.ease_223, undefined, t33667, uint32_t(3)); })))); }); (t33672 * num(({ const Value t33669[] = {({ const Value t33670[] = {get(world_18569, NM(106), SITE(21771)), Value(880.0), Value(({ double t33671 = (num(s2_18590->v) / 60000.0); (t33671 + (num(get(st4_18570, NM(122), SITE(21772))) * 0.1)); }))}; call(G.noise_225, undefined, t33670, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_223, undefined, t33669, uint32_t(3)); }))); });
if ((a2_18934 < 0.03)) {
return undefined;
}
Value az_18935 = add(get(get(sky2_18606->v, NM(262), SITE(21773)), NM(327), SITE(21774)), Value(M_PI)); Value band5_18936 = listed({listed({Value(42.4), TX(1767)}), listed({Value(41.9), TX(1768)}), listed({Value(41.4), TX(1769)}), listed({Value(40.9), TX(1770)}), listed({Value(40.4), TX(1771)}), listed({Value(39.9), TX(1772)})});
double N8_18937 = 24.0;
(void)({ Value t33674 = c2_18567->v; ({ const double t33673 = Jmax(1.0, ((((num(f3_18588->v) * G.RAD7_1689) * 2.5) / N8_18937) * 1.9)); set(t33674, NM(162), Value(t33673), SITE(21775)); t33673; }); });
{ double n3_18944 = 0.0;
for (; (n3_18944 <= N8_18937); (n3_18944 = (n3_18944 + 1.0))) {
{
const Value t33676 = listOf(f1986(n3_18944, N8_18937, band5_18936)); Value r_18945 = element(t33676, 0.0); Value q2_18946 = element(t33676, 1.0); Value dim12_18947 = element(t33676, 2.0);
(void)({ const Value t33677 = c2_18567->v; invoke(t33677, NM(159), SITE(21776), nullptr, uint32_t(0)); });
bool pen7_18948 = false;
{ double i_18949 = 0.0;
for (; (i_18949 <= 40.0); (i_18949 = (i_18949 + 1.0))) {
{
double t_18950 = ((-1.6) + ((3.2 * i_18949) / 40.0)); double R3_18951 = (num(r_18945) * G.RAD7_1689); double e_18952 = std::asin(num(({ const Value t33679[] = {Value((((-std::sin(num(el2_18933))) * std::cos(R3_18951)) + ((std::cos(num(el2_18933)) * std::sin(R3_18951)) * std::cos(t_18950)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t33679, uint32_t(3)); }))); double da_18953 = std::atan2((std::sin(R3_18951) * std::sin(t_18950)), ((std::cos(R3_18951) * std::cos(num(el2_18933))) + ((std::sin(R3_18951) * std::sin(num(el2_18933))) * std::cos(t_18950)))); Value p_18954 = ((e_18952 > (-0.01)) ? ({ const Value t33680[] = {add(az_18935, Value(da_18953)), Value(e_18952)}; call(turn6_18932, undefined, t33680, uint32_t(2)); }) : null);
if (!truthy(p_18954)) {
{
(void)(pen7_18948 = false);
continue;
}
}
if (pen7_18948) { (void)({ const Value t33681 = c2_18567->v; ({ const Value t33682[] = {element(p_18954, 0.0), element(p_18954, 1.0)}; invoke(t33681, NM(165), SITE(21777), t33682, uint32_t(2)); }); });
 } else { (void)({ const Value t33683 = c2_18567->v; ({ const Value t33684[] = {element(p_18954, 0.0), element(p_18954, 1.0)}; invoke(t33683, NM(166), SITE(21778), t33684, uint32_t(2)); }); });
 }
(void)(pen7_18948 = true);
}
} }
(void)({ Value t33687 = c2_18567->v; ({ const Value t33686 = ({ const Value t33685[] = {q2_18946, Value(((0.22 * a2_18934) * num(dim12_18947)))}; call(G.css2_1625, undefined, t33685, uint32_t(2)); }); set(t33687, NM(158), t33686, SITE(21779)); t33686; }); });
(void)({ const Value t33688 = c2_18567->v; invoke(t33688, NM(163), SITE(21780), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// eachTree 56495
Value f2042(Value l_19419, Value draw4_19420, Value line9_19421, Box* c2_18567) { Globals& G = *now_; 

{ double i_19425 = 0.0;
for (; ({ double t34952 = i_19425; less(Value(t34952), lengthOf(l_19419, SITE(22504)), 0); }); (void)(i_19425 = (i_19425 + 5.0))) {
if (less(element(l_19419, (i_19425 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t34953 = c2_18567->v; invoke(t34953, NM(159), SITE(22505), nullptr, uint32_t(0)); });
(void)({ const Value t34954[] = {Value(i_19425)}; call(draw4_19420, undefined, t34954, uint32_t(1)); });
(void)({ const Value t34955 = c2_18567->v; invoke(t34955, NM(161), SITE(22506), nullptr, uint32_t(0)); });
}
}
} }
(void)f2043(34.0, c2_18567, l_19419, draw4_19420);
(void)({ const Value t34956[] = {Value(function(w2044, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t34956, uint32_t(1)); });
if (truthy(line9_19421)) {
(void)f2043(1000000000.0, c2_18567, l_19419, draw4_19420);
}
return undefined;
}
// herd 57432
Value f2104(Value q2_19891, Value name_19892, Value more7_19893, Box* L3_18624, Box* c2_18567, Box* WX_18625, Box* here3_18595, Box* time_18582, Box* s2_18590, Box* v_18577, Box* land_18585, Box* animal_18773, Box* lampK_18634, Box* glare_18641, Box* PX_18603, Box* PY_18604, Box* f3_18588, Box* dz_18580, Box* note2_18671, Value box10_18568, Box* right_18602, Value world_18569, Box* tone3_18666, Box* airy2_18664, Box* line8_18662, Box* carX_18598, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; if (missing(more7_19893)) more7_19893 = Value(object()); 
const Value t36383 = q2_19891; needObject(t36383); Value r_19894 = get(t36383, NM(126), SITE(23340)); Value z_19895 = get(t36383, NM(108), SITE(23341)); double up__19896 = ((equal(name_19892, TX(1820)) || equal(name_19892, TX(1821))) ? 1.0 : (1.0 - num(({ const Value t36384[] = {get(L3_18624->v, NM(352), SITE(23342)), ({ const Value t36385[] = {Value(12.0)}; call(r_19894, undefined, t36385, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1661, undefined, t36384, uint32_t(5)); }))));
if ((up__19896 <= 0.0)) {
return undefined;
}
(void)({ const double t36386 = up__19896; set(c2_18567->v, NM(45), Value(t36386), SITE(23343)); t36386; });
Value k2_19897 = ({ const Value t36387 = element(G.HERD_1740, name_19892); truthy(t36387) ? t36387 : name_19892; }); bool few_19898 = (((equal(name_19892, TX(1820)) || equal(name_19892, TX(1822))) || equal(name_19892, TX(479))) || equal(name_19892, TX(1821))); Value n3_19899 = ({ const Value t36392 = get(more7_19893, NM(115), SITE(23344)); truthy(t36392) ? t36392 : Value((few_19898 ? double(i32((2.0 + (num(({ const Value t36388[] = {Value(1.0)}; call(r_19894, undefined, t36388, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_19892, TX(977)) ? double(i32((1.0 + (num(({ const Value t36389[] = {Value(1.0)}; call(r_19894, undefined, t36389, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_19892, TX(1823)) ? double(i32((5.0 + (num(({ const Value t36390[] = {Value(1.0)}; call(r_19894, undefined, t36390, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t36391[] = {Value(1.0)}; call(r_19894, undefined, t36391, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_19900 = ({ const Value t36394 = ({ const Value t36393 = get(more7_19893, NM(1444), SITE(23345)); truthy(t36393) ? t36393 : element(G.HIDE_1741, name_19892); }); truthy(t36394) ? t36394 : get(G.HIDE_1741, NM(1445), SITE(23346)); }); Value wide4_19901 = ({ const Value t36395 = get(more7_19893, NM(299), SITE(23347)); truthy(t36395) ? t36395 : Value((few_19898 ? 14.0 : (equal(name_19892, TX(1823)) ? 5.0 : ((equal(name_19892, TX(1824)) || equal(name_19892, TX(1825))) ? 9.0 : 24.0)))); }); Value one8_19902 = element(hide_19900, double(i32(({ Value t36397 = ({ const Value t36396[] = {Value(2.0)}; call(r_19894, undefined, t36396, uint32_t(1)); }); (num(t36397) * num(lengthOf(hide_19900, SITE(23348)))); })) | i32(0.0))); Value base10_19903 = get(element(G.BEASTS_950, k2_19897), NM(428), SITE(23349)); Value HD_19904 = ({ const Value t36400 = WX_18625->v; !truthy(t36400) ? t36400 : ({ const Value t36398 = WX_18625->v; ({ const Value t36399[] = {here3_18595->v}; invoke(t36398, NM(1446), SITE(23350), t36399, uint32_t(1)); }); }); });
{ Box* j_19905 = box(Value(0.0));
for (bool t36401 = false;; t36401 = true) { if (t36401) { j_19905 = box(j_19905->v); (j_19905->v = Value((num(j_19905->v) + 1.0)));
 } if (!less(j_19905->v, n3_19899, 0)) break;
{
double T5_19907 = (26.0 + (30.0 * num(f2105(4.0, j_19905, q2_19891)))); double u_19908 = Jmod(({ double t36402 = (num(time_18582->v) / T5_19907); (t36402 + (num(f2105(5.0, j_19905, q2_19891)) * 2.0)); }), 2.0); double half5_19909 = Jmod(u_19908, 1.0); Value step4_19910 = ({ const Value t36403[] = {Value(half5_19909), Value(0.78), Value(0.97)}; call(G.ease_223, undefined, t36403, uint32_t(3)); }); double D__19911 = (1.1 * Jmax(0.5, num(base10_19903))); double to_19912 = ((u_19908 < 1.0) ? 1.0 : (-1.0)); double X13_19913 = (num(({ Value t36406 = ({ Value t36405 = get(q2_19891, NM(77), SITE(23351)); add(t36405, Value(({ double t36404 = (((num(f2105(0.0, j_19905, q2_19891)) - 0.5) * 2.0) * num(wide4_19901)); (t36404 * (truthy(HD_19904) ? (1.0 - (0.74 * num(get(HD_19904, NM(147), SITE(23352))))) : 1.0)); }))); }); add(t36406, Value(((num(((u_19908 < 1.0) ? step4_19910 : Value((1.0 - num(step4_19910))))) * D__19911) * 2.0))); })) - D__19911); bool walk5_19914 = ((half5_19909 > 0.78) && (half5_19909 < 0.97)); bool wary_19915 = (((few_19898 && (std::fabs((X13_19913 - num(s2_18590->v))) < 90.0)) && less(v_18577->v, Value(8.0), 1)) || ((({ double t36408 = (num(time_18582->v) - num(({ const Value t36407 = get(land_18585->v, NM(1334), SITE(23353)); !t36407.none() ? t36407 : Value((-99.0)); }))); (t36408 > (0.3 * num(f2105(0.0, j_19905, q2_19891)))); }) && ({ double t36410 = (num(time_18582->v) - num(({ const Value t36409 = get(land_18585->v, NM(1334), SITE(23354)); !t36409.none() ? t36409 : Value((-99.0)); }))); (t36410 < (4.0 + (4.0 * num(f2105(3.0, j_19905, q2_19891))))); })) && (std::fabs((X13_19913 - num(s2_18590->v))) < 130.0))); Value col_19916 = (less(f2105(6.0, j_19905, q2_19891), Value(0.65), 0) ? one8_19902 : element(hide_19900, double(i32(({ Value t36411 = f2105(7.0, j_19905, q2_19891); (num(t36411) * num(lengthOf(hide_19900, SITE(23355)))); })) | i32(0.0))));
(void)({ Value t36425 = (truthy(({ const Value t36414 = ({ const Value t36413 = j_19905->v; !truthy(t36413) ? t36413 : Value(equal(k2_19897, TX(451))); }); !truthy(t36414) ? t36414 : Value(less(f2105(8.0, j_19905, q2_19891), Value(0.16), 0)); })) ? TX(1826) : (truthy(({ const bool t36412 = equal(k2_19897, TX(1828)); !t36412 ? Value(t36412) : j_19905->v; })) ? TX(1827) : k2_19897)); f2100(t36425, Value(X13_19913), z_19895, made(SHAPE(400), {(truthy(({ const Value t36417 = ({ const Value t36416 = HD_19904; !truthy(t36416) ? t36416 : Value(({ Value t36415 = get(HD_19904, NM(147), SITE(23357)); less(t36415, Value((0.35 + (0.3 * num(f2105(12.0, j_19905, q2_19891))))), 1); })); }); !truthy(t36417) ? t36417 : Value(!walk5_19914); })) ? get(HD_19904, NM(1447), SITE(23356)) : Value((to_19912 * ((less(f2105(1.0, j_19905, q2_19891), Value(0.5), 0) && !walk5_19914) ? (-1.0) : 1.0)))), (walk5_19914 ? Value((({ double t36418 = ((num(step4_19910) * D__19911) * 2.0); (t36418 / (num(base10_19903) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk5_19914 || wary_19915) ? 0.0 : ({ double t36422 = (truthy(HD_19904) ? (0.42 * num(get(HD_19904, NM(147), SITE(23358)))) : 0.0); Jmax(t36422, ({ double t36421 = (truthy(HD_19904) ? (1.0 - num(get(HD_19904, NM(147), SITE(23359)))) : 1.0); (t36421 * num(({ const Value t36419[] = {Value(std::sin(({ double t36420 = (num(time_18582->v) * (0.1 + (0.08 * num(f2105(9.0, j_19905, q2_19891))))); (t36420 + (num(f2105(3.0, j_19905, q2_19891)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_223, undefined, t36419, uint32_t(3)); }))); })); }))), element(col_19916, 0.0), element(col_19916, 1.0), ({ double t36423 = (num(time_18582->v) * num(add(Value(1.0), f2105(2.0, j_19905, q2_19891)))); add(Value(t36423), j_19905->v); }), ({ const Value t36424 = get(more7_19893, NM(785), SITE(23360)); !truthy(t36424) ? t36424 : Value(less(f2105(10.0, j_19905, q2_19891), Value(0.6), 0)); })}), note2_18671, c2_18567, PX_18603, box10_18568, right_18602, f3_18588, dz_18580, PY_18604, world_18569, land_18585, tone3_18666, L3_18624, airy2_18664, time_18582, line8_18662, WX_18625, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); });
if ((equal(name_19892, TX(1820)) && ((num(lampK_18634->v) * num(glare_18641->v)) > 0.02))) {
{
const Value t36428 = listOf(listed({f2216(Value(X13_19913), z_19895, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t36426 = land_18585->v; ({ const Value t36427[] = {Value(X13_19913), z_19895}; invoke(t36426, NM(53), SITE(23361), t36427, uint32_t(2)); }); }), z_19895, yh_18600, H0_18597, f3_18588, dz_18580))})); Value x12_19918 = element(t36428, 0.0); Value y12_19919 = element(t36428, 1.0); double m3_19920 = (num(f3_18588->v) / num(add(z_19895, dz_18580->v)));
(void)({ Value t36431 = c2_18567->v; ({ const Value t36430 = ({ const Value t36429[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_18634->v)) * num(glare_18641->v)))}; call(G.css2_1625, undefined, t36429, uint32_t(2)); }); set(t36431, NM(25), t36430, SITE(23362)); t36430; }); });
(void)({ const Value t36432 = c2_18567->v; ({ const Value t36433[] = {add(x12_19918, Value((0.8 * m3_19920))), Value((num(y12_19919) - (1.5 * m3_19920))), Value(1.3), Value(1.3)}; invoke(t36432, NM(44), SITE(23363), t36433, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2104(const Call& c) { (void)c; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_18568 = c.fn->held_()[16]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_18569 = c.fn->held_()[18]; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18570 = c.fn->held_()[25]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2104(c[0], c[1], c[2], L3_18624, c2_18567, WX_18625, here3_18595, time_18582, s2_18590, v_18577, land_18585, animal_18773, lampK_18634, glare_18641, PX_18603, PY_18604, f3_18588, dz_18580, note2_18671, box10_18568, right_18602, world_18569, tone3_18666, airy2_18664, line8_18662, carX_18598, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// function 57898
Value w2139(const Call& c) { (void)c;   const Value z__20094 = c.fn->held_()[0];   
return z__20094;
}
// on13 58220
bool f2164(Value X_20289, double pad3_20290, Box* PX_18603, Value z_20283, Value box10_18568, Box* right_18602, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580) { if (missing(pad3_20290)) pad3_20290 = 60.0; 
Value x_20291 = f2216(X_20289, z_20283, carX_18598, s2_18590, f3_18588, dz_18580);
return (less(x_20291, Value((num(get(box10_18568, NM(7), SITE(24007))) - pad3_20290)), 1) && less(x_20291, add(right_18602->v, Value(pad3_20290)), 0));
}
// fan3 55000
Value f2220(Value x_20714, Value y_20715, Value ux_20716, Value uy_20717, Value most_20718, Box* facing_18611, Box* sunX_18609, Box* yh_18600) { Globals& G = *now_; 
return ((less(facing_18611->v, Value(0.0), 1) && less(uy_20717, Value(0.0), 1)) ? ({ const Value t38514[] = {ux_20716, ({ const Value t38515[] = {Value(({ double t38516 = (num(uy_20717) * (num(x_20714) - num(sunX_18609->v))); (t38516 / Jmax(6.0, (num(y_20715) - num(yh_18600->v)))); })), Value((-num(most_20718))), most_20718}; call(G.clamp4_220, undefined, t38515, uint32_t(3)); }), facing_18611->v}; call(G.mix3_221, undefined, t38514, uint32_t(3)); }) : ux_20716);
}
// thing 55587
Value w2282(const Call& c) { (void)c;   Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_18653 = c.fn->held_()[8]; const Value line__18663 = c.fn->held_()[9]; Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_18568 = c.fn->held_()[18]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_18570 = c.fn->held_()[24]; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_20925 = c[0]; 
return f2065(q2_20925, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
// rounds 64073
Value f2470(Value K_22089, Value n3_22090, Value z_22091, Value i0_22092, Value N8_22093, Value x02_22094, Value dx_22095, Value SP_22096, Value Y_22097) { Globals& G = *now_; 
const Value t40966 = K_22089; needObject(t40966); Value c2_22098 = get(t40966, NM(128), SITE(26209)); Value css12_22099 = get(t40966, NM(233), SITE(26210)); Value L3_22100 = get(t40966, NM(171), SITE(26211)); Value sd_22101 = get(get(K_22089, NM(119), SITE(26212)), NM(106), SITE(26213)); Value z2_22102 = element(made(SHAPE(423), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_22091); Value G16_22103 = element(made(SHAPE(423), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_22091);
if (!truthy(z2_22102)) {
return undefined;
}
Value on13_22104 = ({ const Value t40967[] = {K_22089, TX(1901)}; call(G.share_1953, undefined, t40967, uint32_t(2)); }); double zc_22105 = (num(add(z_22091, z2_22102)) / 2.0); double m3_22106 = ({ Value t40968 = get(K_22089, NM(181), SITE(26214)); (num(t40968) / num(add(Value(zc_22105), get(K_22089, NM(285), SITE(26215))))); }); Value green4_22107 = ({ const Value t40969[] = {({ double t40970 = (num(get(get(K_22089, NM(121), SITE(26216)), NM(122), SITE(26217))) / 24.0); add(Value(t40970), get(get(K_22089, NM(119), SITE(26218)), NM(351), SITE(26219))); }), Value(90.0), Value(130.0)}; call(G.ease_223, undefined, t40969, uint32_t(3)); });
(void)({ green4_22107; undefined; });
{ Box* j_22108 = box(Value((std::floor(((num(i0_22092) * num(dx_22095)) / num(G16_22103))) - 1.0)));
for (bool t40971 = false;; t40971 = true) { if (t40971) { j_22108 = box(j_22108->v); (j_22108->v = Value((num(j_22108->v) + 1.0)));
 } if (!({ Value t40972 = j_22108->v; less(t40972, Value((std::ceil(((num(add(i0_22092, N8_22093)) * num(dx_22095)) / num(G16_22103))) + 1.0)), 2); })) break;
{
double X_22110 = (num(({ Value t40973 = add(j_22108->v, Value(0.5)); add(t40973, Value((0.3 * (num(f2471(1.0, sd_22101, j_22108, n3_22090)) - 0.5)))); })) * num(G16_22103));
if ((less(f2471(0.0, sd_22101, j_22108, n3_22090), Value(0.74), 1) || less(({ const Value t40974[] = {Value(X_22110)}; call(on13_22104, undefined, t40974, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_22111 = (num(G16_22103) * 0.42); Value x_22112 = ({ const Value t40975 = K_22089; ({ const Value t40976[] = {Value(X_22110), Value(zc_22105)}; invoke(t40975, NM(296), SITE(26220), t40976, uint32_t(2)); }); }); Value y02_22113 = ({ const Value t40977 = K_22089; ({ const Value t40978[] = {({ const Value t40979 = get(K_22089, NM(78), SITE(26221)); ({ const Value t40980[] = {Value(X_22110), z_22091}; invoke(t40979, NM(53), SITE(26222), t40980, uint32_t(2)); }); }), z_22091}; invoke(t40977, NM(297), SITE(26223), t40978, uint32_t(2)); }); }); Value y12_22114 = ({ const Value t40981 = K_22089; ({ const Value t40982[] = {({ const Value t40983 = get(K_22089, NM(78), SITE(26224)); ({ const Value t40984[] = {Value(X_22110), z2_22102}; invoke(t40983, NM(53), SITE(26225), t40984, uint32_t(2)); }); }), z2_22102}; invoke(t40981, NM(297), SITE(26226), t40982, uint32_t(2)); }); }); double ry_22115 = Jmax(1.2, ((num(y12_22114) - num(y02_22113)) * 0.44)); double y_22116 = (num(add(y02_22113, y12_22114)) / 2.0);
if ((({ Value t40985 = add(x_22112, Value((R3_22111 * m3_22106))); less(t40985, get(get(K_22089, NM(82), SITE(26227)), NM(7), SITE(26228)), 0); }) || ({ double t40986 = (num(x_22112) - (R3_22111 * m3_22106)); less(Value(t40986), get(K_22089, NM(300), SITE(26229)), 1); }))) {
continue;
}
Value q2_22117 = ({ Value t40987 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40987, double(i32((num(f2471(2.0, sd_22101, j_22108, n3_22090)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40988 = c2_22098; invoke(t40988, NM(31), SITE(26230), nullptr, uint32_t(0)); });
(void)({ const Value t40989 = c2_22098; invoke(t40989, NM(159), SITE(26231), nullptr, uint32_t(0)); });
(void)({ const Value t40990 = c2_22098; ({ const Value t40991[] = {x_22112, Value(y_22116), Value((R3_22111 * m3_22106)), Value(ry_22115), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t40990, NM(160), SITE(26232), t40991, uint32_t(7)); }); });
(void)({ const Value t40999 = ({ const Value t40992[] = {({ const Value t40993 = K_22089; ({ const Value t40994[] = {Value(zc_22105), ({ const Value t40995 = K_22089; ({ const Value t40996[] = {({ const Value t40997 = L3_22100; ({ const Value t40998[] = {q2_22117}; invoke(t40997, NM(267), SITE(26233), t40998, uint32_t(1)); }); }), Value(0.8)}; invoke(t40995, NM(281), SITE(26234), t40996, uint32_t(2)); }); })}; invoke(t40993, NM(284), SITE(26235), t40994, uint32_t(2)); }); }), Value(0.9)}; call(css12_22099, undefined, t40992, uint32_t(2)); }); set(c2_22098, NM(25), t40999, SITE(26236)); t40999; });
(void)({ const Value t41000 = c2_22098; invoke(t41000, NM(161), SITE(26237), nullptr, uint32_t(0)); });
if ((less(f2471(3.0, sd_22101, j_22108, n3_22090), Value(0.5), 0) && (ry_22115 > 3.0))) {
{
(void)({ const Value t41001 = c2_22098; invoke(t41001, NM(290), SITE(26238), nullptr, uint32_t(0)); });
(void)({ const Value t41002 = c2_22098; invoke(t41002, NM(159), SITE(26239), nullptr, uint32_t(0)); });
{ double e_22119 = 1.0;
for (; (e_22119 < 6.0); (e_22119 = (e_22119 + 1.0))) {
{
double yy_22120 = ((y_22116 - ry_22115) + (((2.0 * ry_22115) * e_22119) / 6.0));
(void)({ const Value t41004 = c2_22098; ({ const Value t41005[] = {Value((num(x_22112) - (R3_22111 * m3_22106))), Value(yy_22120), Value(((2.0 * R3_22111) * m3_22106)), Value(Jmax(0.7, (ry_22115 * 0.12)))}; invoke(t41004, NM(214), SITE(26240), t41005, uint32_t(4)); }); });
}
} }
(void)({ const Value t41013 = ({ const Value t41006[] = {({ const Value t41007 = K_22089; ({ const Value t41008[] = {Value(zc_22105), ({ const Value t41009 = K_22089; ({ const Value t41010[] = {({ const Value t41011 = L3_22100; ({ const Value t41012[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t41011, NM(267), SITE(26241), t41012, uint32_t(1)); }); }), Value(0.8)}; invoke(t41009, NM(281), SITE(26242), t41010, uint32_t(2)); }); })}; invoke(t41007, NM(284), SITE(26243), t41008, uint32_t(2)); }); }), Value(0.5)}; call(css12_22099, undefined, t41006, uint32_t(2)); }); set(c2_22098, NM(25), t41013, SITE(26244)); t41013; });
(void)({ const Value t41014 = c2_22098; invoke(t41014, NM(161), SITE(26245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41015 = c2_22098; invoke(t41015, NM(38), SITE(26246), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// paintOn 65303
Value f2542(Value q2_22565, double al_22566, bool whole3_22556, Value css12_22534, Value c2_22533, Value x02_22528, double a3_22549, Value SP_22530, double b_22550, Value on13_22541, double X02_22552, double X12_22553) { Globals& G = *now_; if (missing(al_22566)) al_22566 = 1.0; 
if (whole3_22556) {
return ({ const Value t42026[] = {q2_22565, Value(al_22566)}; call(css12_22534, undefined, t42026, uint32_t(2)); });
}
Value g_22567 = ({ const Value t42027 = c2_22533; ({ const Value t42028[] = {add(x02_22528, Value((a3_22549 * num(SP_22530)))), Value(0.0), add(add(x02_22528, Value((b_22550 * num(SP_22530)))), Value(1.0)), Value(0.0)}; invoke(t42027, NM(265), SITE(26818), t42028, uint32_t(4)); }); });
{ double e_22568 = 0.0;
for (; (e_22568 <= 8.0); (e_22568 = (e_22568 + 1.0))) {
(void)({ const Value t42030 = g_22567; ({ const Value t42031[] = {Value((e_22568 / 8.0)), ({ const Value t42032[] = {q2_22565, Value((al_22566 * num(({ const Value t42033[] = {({ const Value t42034[] = {({ const Value t42035[] = {Value(X02_22552), Value(X12_22553), Value((e_22568 / 8.0))}; call(G.mix3_221, undefined, t42035, uint32_t(3)); })}; call(on13_22541, undefined, t42034, uint32_t(1)); })}; call(G.clamp4_220, undefined, t42033, uint32_t(1)); }))))}; call(css12_22534, undefined, t42032, uint32_t(2)); })}; invoke(t42030, NM(43), SITE(26819), t42031, uint32_t(2)); }); });
} }
return g_22567;
}
// haul 67139
Value f2552(Value P14_22673, Value x_22674, double y_22675, double d_22676, bool full_22677) { 
Value q2_22678 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_22677) {
(void)({ const Value t42179 = P14_22673; ({ const Value t42180[] = {f2553(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_22674, d_22676, y_22675), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t42179, NM(245), SITE(26926), t42180, uint32_t(2)); }); });
}
(void)({ const Value t42181 = P14_22673; ({ const Value t42182[] = {f2553(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_22674, d_22676, y_22675), q2_22678}; invoke(t42181, NM(245), SITE(26927), t42182, uint32_t(2)); }); });
(void)({ const Value t42183 = P14_22673; ({ const Value t42184[] = {f2553(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_22674, d_22676, y_22675), q2_22678}; invoke(t42183, NM(245), SITE(26928), t42184, uint32_t(2)); }); });
(void)({ const Value t42185 = P14_22673; ({ const Value t42186[] = {f2553(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_22674, d_22676, y_22675), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t42185, NM(245), SITE(26929), t42186, uint32_t(2)); }); });
(void)({ const Value t42187 = P14_22673; ({ const Value t42188[] = {f2553(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_22674, d_22676, y_22675), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t42187, NM(245), SITE(26930), t42188, uint32_t(3)); }); });
for (Walk t42189(listed({Value((-3.6)), Value(3.8)})); t42189.next();) { Value a2_22683 = t42189.now();
{
(void)({ const Value t42190 = P14_22673; ({ const Value t42191[] = {add(x_22674, Value((num(a2_22683) * d_22676))), Value((y_22675 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t42190, NM(231), SITE(26931), t42191, uint32_t(4)); }); });
(void)({ const Value t42192 = P14_22673; ({ const Value t42193[] = {add(x_22674, Value((num(a2_22683) * d_22676))), Value((y_22675 + 1.75)), Value(0.8), q2_22678}; invoke(t42192, NM(231), SITE(26932), t42193, uint32_t(4)); }); });
}
}
(void)({ const Value t42194 = P14_22673; ({ const Value t42195[] = {add(x_22674, Value((6.4 * d_22676))), Value((y_22675 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t42194, NM(257), SITE(26933), t42195, uint32_t(4)); }); });
(void)({ const Value t42196 = P14_22673; ({ const Value t42197[] = {add(x_22674, Value((7.4 * d_22676))), Value((y_22675 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t42196, NM(259), SITE(26934), t42197, uint32_t(5)); }); });
return undefined;
}
// mat5 71675
Value f2638(Value q2_23198, Value K_23187, Value z_23194) { 
return ({ const Value t43414 = K_23187; ({ const Value t43415[] = {({ const Value t43416 = K_23187; ({ const Value t43417[] = {({ const Value t43418 = K_23187; ({ const Value t43419[] = {z_23194, ({ const Value t43420 = get(K_23187, NM(171), SITE(27679)); ({ const Value t43421[] = {q2_23198}; invoke(t43420, NM(267), SITE(27680), t43421, uint32_t(1)); }); })}; invoke(t43418, NM(284), SITE(27681), t43419, uint32_t(2)); }); }), get(get(K_23187, NM(171), SITE(27682)), NM(78), SITE(27683)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23187, NM(171), SITE(27684)), NM(263), SITE(27685)))))))}; invoke(t43416, NM(234), SITE(27686), t43417, uint32_t(3)); }); })}; invoke(t43414, NM(233), SITE(27687), t43415, uint32_t(1)); }); });
}
Value w2638(const Call& c) { (void)c; const Value K_23187 = c.fn->held_()[0]; const Value z_23194 = c.fn->held_()[1]; return Value(f2638(c[0], K_23187, z_23194)); }
// part 71794
Value f2649(double a2_23307, double b_23308, Value N8_23253, Value T_2_23291) { Globals& G = *now_; 
return (((b_23308 < 0.0) || less(Value(b_23308), N8_23253, 3)) ? Value(0.0) : ({ const Value t43703[] = {Value(({ double t43706 = (num(f2647(a2_23307, T_2_23291)) - 0.84); (t43706 / ({ const double t43705 = ({ Value t43704 = f2647(a2_23307, T_2_23291); (num(t43704) - num(f2647(b_23308, T_2_23291))); }); truthy(t43705) ? t43705 : 1.0; })); }))}; call(G.clamp4_220, undefined, t43703, uint32_t(1)); }));
}
// function 73389
Value w2731(const Call& c) { (void)c;     Value q2_23963 = c[0]; 
return element(q2_23963, 1.0);
}
// r 75660
Value f2799(double e_24609, Value sd_24595, Value z_24583, Box* i_24601) { Globals& G = *now_; 
return ({ const Value t46291[] = {sd_24595, add(add(Value(2340.0), z_24583), Value(e_24609)), i_24601->v}; call(G.hash_224, undefined, t46291, uint32_t(3)); });
}
// at14 83353
Value f2916(double n3_25743, Value f3_25744, Value K_25736, Value o_25737, Value z_25738, Value H6_25739) { 
return f2393(K_25736, o_25737, z_25738, H6_25739, n3_25743, Value(function(w2917, "", 4, {f3_25744}, 2)));
}
// ground5 84023
Value f2960(double X_26109, Value PY_26101, Value K_26083, Value z_26085) { 
return add(({ const Value t49402[] = {({ const Value t49403 = get(K_26083, NM(78), SITE(31169)); ({ const Value t49404[] = {Value(X_26109), z_26085}; invoke(t49403, NM(53), SITE(31170), t49404, uint32_t(2)); }); }), z_26085}; call(PY_26101, undefined, t49402, uint32_t(2)); }), Value(1.0));
}
// columns 88967
Value f3051(Value K_26844, Value Q2_26845, double z_26846, Value o_26847) { Globals& G = *now_; 
const Value t51234 = listOf(({ const Value t51233[] = {K_26844, Value(z_26846), Value(50.0)}; call(G.span3_2737, undefined, t51233, uint32_t(3)); })); Value x02_26848 = element(t51234, 0.0); Value x12_26849 = element(t51234, 1.0); double h4_26850 = Jround(num(({ const Value t51235 = Q2_26845; ({ const Value t51236[] = {Value(z_26846)}; invoke(t51235, NM(13), SITE(32248), t51236, uint32_t(1)); }); })));
{ double i_26851 = std::floor((num(x02_26848) / num(get(o_26847, NM(1601), SITE(32249)))));
for (; ({ double t51238 = i_26851; (t51238 <= std::ceil((num(x12_26849) / num(get(o_26847, NM(1601), SITE(32250)))))); }); (i_26851 = (i_26851 + 1.0))) {
{
double X_26852 = ({ double t51241 = ({ double t51240 = (i_26851 + 0.5); (t51240 + (0.3 * (num(({ const Value t51239[] = {get(Q2_26845, NM(106), SITE(32251)), Value(7150.0), Value(double(i32(z_26846) | i32(0.0))), Value(i_26851)}; call(G.hash_224, undefined, t51239, uint32_t(4)); })) - 0.5))); }); (t51241 * num(get(o_26847, NM(1601), SITE(32252)))); });
if ((({ Value t51244 = ({ const Value t51242[] = {get(Q2_26845, NM(106), SITE(32253)), Value(7151.0), Value(double(i32(z_26846) | i32(0.0))), Value(i_26851)}; call(G.hash_224, undefined, t51242, uint32_t(4)); }); less(t51244, ({ const Value t51243 = get(o_26847, NM(60), SITE(32254)); !t51243.none() ? t51243 : Value(0.6); }), 1); }) || less(({ const Value t51245 = Q2_26845; ({ const Value t51246[] = {Value(X_26852), Value(z_26846)}; invoke(t51245, NM(1597), SITE(32255), t51246, uint32_t(2)); }); }), Value((h4_26850 * 0.8)), 0))) {
continue;
}
Value D9_26853 = ({ double t51248 = double(i32((num(({ const Value t51247[] = {get(Q2_26845, NM(106), SITE(32256)), Value(7152.0), Value(i_26851)}; call(G.hash_224, undefined, t51247, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3039(Q2_26845, Value((z_26846 + 2.0)), t51248, made(SHAPE(466), {TX(2112), listed({Value(h4_26850), Value(h4_26850)})})); });
(void)f3041(K_26844, Q2_26845, D9_26853, Value(X_26852), Value(z_26846), ({ const Value t51249 = Q2_26845; ({ const Value t51250[] = {Value(X_26852)}; invoke(t51249, NM(364), SITE(32257), t51250, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// sparks 89649
Value f3139(Value K_27309, Value P14_27310, double x_27311, double y_27312, Value m3_27313, Value k_27314, double n3_27315) { if (missing(n3_27315)) n3_27315 = 16.0; 
const Value t52363 = K_27309; needObject(t52363); Value c2_27316 = get(t52363, NM(128), SITE(32941)); Value time_27317 = get(t52363, NM(123), SITE(32942));
(void)({ const double t52364 = Jmax(1.0, (0.05 * num(m3_27313))); set(c2_27316, NM(162), Value(t52364), SITE(32943)); t52364; });
{ double i_27318 = 0.0;
for (; (i_27318 < n3_27315); (i_27318 = (i_27318 + 1.0))) {
{
const Value t52366 = listOf(f59(time_27317, Value(0.55), Value(i_27318), k_27314)); Value u_27319 = element(t52366, 0.0); Value r_27320 = element(t52366, 1.0); double T4_27321 = (num(u_27319) * 2.2); double v_27322 = (1.4 + (2.6 * num(({ const Value t52367[] = {Value(1.0)}; call(r_27320, undefined, t52367, uint32_t(1)); })))); double a2_27323 = (0.3 + (1.5 * num(({ const Value t52368[] = {Value(2.0)}; call(r_27320, undefined, t52368, uint32_t(1)); })))); double X_27324 = (x_27311 - ((std::cos(a2_27323) * v_27322) * T4_27321)); double Y_27325 = ((y_27312 + ((std::sin(a2_27323) * v_27322) * T4_27321)) - ((0.81 * T4_27321) * T4_27321));
if ((Y_27325 < 0.05)) {
continue;
}
(void)({ const Value t52373 = ({ const Value t52369 = K_27309; ({ const Value t52370[] = {({ const Value t52371 = K_27309; ({ const Value t52372[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_27319}; invoke(t52371, NM(234), SITE(32944), t52372, uint32_t(3)); }); }), Value((1.0 - (num(u_27319) * 0.8)))}; invoke(t52369, NM(233), SITE(32945), t52370, uint32_t(2)); }); }); set(c2_27316, NM(25), t52373, SITE(32946)); t52373; });
(void)({ const Value t52374 = c2_27316; ({ const Value t52375[] = {({ const Value t52376 = P14_27310; ({ const Value t52377[] = {Value(X_27324)}; invoke(t52376, NM(83), SITE(32947), t52377, uint32_t(1)); }); }), ({ const Value t52378 = P14_27310; ({ const Value t52379[] = {Value(Y_27325)}; invoke(t52378, NM(241), SITE(32948), t52379, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_27313)))), Value(Jmax(1.3, (0.07 * num(m3_27313))))}; invoke(t52374, NM(44), SITE(32949), t52375, uint32_t(4)); }); });
}
} }
return undefined;
}
// flood 89709
Value f3142(Value K_27360, Value Q2_27361, Value U2_27362, Value X_27363, Value r_27364) { Globals& G = *now_; 
if (truthy(get(K_27360, NM(1594), SITE(32982)))) {
return ({ const Value t52479[] = {K_27360, Q2_27361, TX(2142), G.flood_6390, X_27363, Value(57.6), Value((less(r_27364, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_2770, undefined, t52479, uint32_t(9)); });
}
const Value t52481 = listOf(({ const Value t52480[] = {K_27360, Q2_27361, U2_27362, X_27363, Value(57.6)}; call(G.spot3_2771, undefined, t52480, uint32_t(5)); })); Value P14_27365 = element(t52481, 0.0); Value m3_27366 = element(t52481, 1.0); Value t_27367 = element(t52481, 2.0); const Value t52482 = K_27360; needObject(t52482); Value c2_27368 = get(t52482, NM(128), SITE(32983)); Value time_27369 = get(t52482, NM(123), SITE(32984)); double d_27370 = (less(r_27364, Value(0.5), 0) ? 1.0 : (-1.0)); double y_27371 = 11.0;
(void)({ const Value t52483 = P14_27365; ({ const Value t52484[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_27371)})})}), ({ const Value t52485[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_27367, undefined, t52485, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_27366))))}; invoke(t52483, NM(246), SITE(32985), t52484, uint32_t(3)); }); });
(void)({ const Value t52486 = P14_27365; ({ const Value t52487[] = {Value((-1.1)), Value((y_27371 - 0.1)), Value(2.2), Value(0.7), ({ const Value t52488[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27367, undefined, t52488, uint32_t(1)); }), Value(true)}; invoke(t52486, NM(82), SITE(32986), t52487, uint32_t(6)); }); });
Value g_27372 = ({ const Value t52489 = c2_27368; ({ const Value t52490[] = {({ const Value t52491 = P14_27365; ({ const Value t52492[] = {Value(0.0)}; invoke(t52491, NM(83), SITE(32987), t52492, uint32_t(1)); }); }), ({ const Value t52493 = P14_27365; ({ const Value t52494[] = {Value(y_27371)}; invoke(t52493, NM(241), SITE(32988), t52494, uint32_t(1)); }); }), ({ const Value t52495 = P14_27365; ({ const Value t52496[] = {Value((d_27370 * 8.0))}; invoke(t52495, NM(83), SITE(32989), t52496, uint32_t(1)); }); }), ({ const Value t52497 = P14_27365; ({ const Value t52498[] = {Value(0.0)}; invoke(t52497, NM(241), SITE(32990), t52498, uint32_t(1)); }); })}; invoke(t52489, NM(265), SITE(32991), t52490, uint32_t(4)); }); });
(void)({ const Value t52499 = g_27372; ({ const Value t52500[] = {Value(0.0), ({ const Value t52501 = K_27360; ({ const Value t52502[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t52501, NM(233), SITE(32992), t52502, uint32_t(2)); }); })}; invoke(t52499, NM(43), SITE(32993), t52500, uint32_t(2)); }); });
(void)({ const Value t52503 = g_27372; ({ const Value t52504[] = {Value(1.0), ({ const Value t52505 = K_27360; ({ const Value t52506[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t52505, NM(233), SITE(32994), t52506, uint32_t(2)); }); })}; invoke(t52503, NM(43), SITE(32995), t52504, uint32_t(2)); }); });
(void)({ const Value t52507 = g_27372; set(c2_27368, NM(25), t52507, SITE(32996)); t52507; });
(void)({ const Value t52508 = c2_27368; invoke(t52508, NM(159), SITE(32997), nullptr, uint32_t(0)); });
(void)({ const Value t52509 = c2_27368; ({ const Value t52510[] = {({ const Value t52511 = P14_27365; ({ const Value t52512[] = {Value((-0.9))}; invoke(t52511, NM(83), SITE(32998), t52512, uint32_t(1)); }); }), ({ const Value t52513 = P14_27365; ({ const Value t52514[] = {Value(y_27371)}; invoke(t52513, NM(241), SITE(32999), t52514, uint32_t(1)); }); })}; invoke(t52509, NM(166), SITE(33000), t52510, uint32_t(2)); }); });
(void)({ const Value t52515 = c2_27368; ({ const Value t52516[] = {({ const Value t52517 = P14_27365; ({ const Value t52518[] = {Value(0.9)}; invoke(t52517, NM(83), SITE(33001), t52518, uint32_t(1)); }); }), ({ const Value t52519 = P14_27365; ({ const Value t52520[] = {Value(y_27371)}; invoke(t52519, NM(241), SITE(33002), t52520, uint32_t(1)); }); })}; invoke(t52515, NM(165), SITE(33003), t52516, uint32_t(2)); }); });
(void)({ const Value t52521 = c2_27368; ({ const Value t52522[] = {({ const Value t52523 = P14_27365; ({ const Value t52524[] = {Value(((d_27370 * 8.0) + 5.0))}; invoke(t52523, NM(83), SITE(33004), t52524, uint32_t(1)); }); }), ({ const Value t52525 = P14_27365; ({ const Value t52526[] = {Value(0.0)}; invoke(t52525, NM(241), SITE(33005), t52526, uint32_t(1)); }); })}; invoke(t52521, NM(165), SITE(33006), t52522, uint32_t(2)); }); });
(void)({ const Value t52527 = c2_27368; ({ const Value t52528[] = {({ const Value t52529 = P14_27365; ({ const Value t52530[] = {Value(((d_27370 * 8.0) - 5.0))}; invoke(t52529, NM(83), SITE(33007), t52530, uint32_t(1)); }); }), ({ const Value t52531 = P14_27365; ({ const Value t52532[] = {Value(0.0)}; invoke(t52531, NM(241), SITE(33008), t52532, uint32_t(1)); }); })}; invoke(t52527, NM(165), SITE(33009), t52528, uint32_t(2)); }); });
(void)({ const Value t52533 = c2_27368; invoke(t52533, NM(161), SITE(33010), nullptr, uint32_t(0)); });
(void)({ const Value t52534 = TX(2143); set(c2_27368, NM(25), t52534, SITE(33011)); t52534; });
for (Walk t52535(listed({Value((-0.7)), Value(0.1)})); t52535.next();) { Value x_27373 = t52535.now();
(void)({ const Value t52536 = c2_27368; ({ const Value t52537[] = {({ const Value t52538 = P14_27365; ({ const Value t52539[] = {x_27373}; invoke(t52538, NM(83), SITE(33012), t52539, uint32_t(1)); }); }), ({ const Value t52540 = P14_27365; ({ const Value t52541[] = {Value((y_27371 + 0.4))}; invoke(t52540, NM(241), SITE(33013), t52541, uint32_t(1)); }); }), Value((0.6 * num(m3_27366))), Value((0.32 * num(m3_27366)))}; invoke(t52536, NM(44), SITE(33014), t52537, uint32_t(4)); }); });
}
(void)({ const Value t52542[] = {K_27360, ({ const Value t52543 = P14_27365; ({ const Value t52544[] = {Value(0.0)}; invoke(t52543, NM(83), SITE(33015), t52544, uint32_t(1)); }); }), ({ const Value t52545 = P14_27365; ({ const Value t52546[] = {Value((y_27371 + 0.2))}; invoke(t52545, NM(241), SITE(33016), t52546, uint32_t(1)); }); }), Value((3.4 * num(m3_27366))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_2239, undefined, t52542, uint32_t(6)); });
(void)({ const Value t52549 = ({ const Value t52547 = K_27360; ({ const Value t52548[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t52547, NM(233), SITE(33017), t52548, uint32_t(2)); }); }); set(c2_27368, NM(25), t52549, SITE(33018)); t52549; });
{ double i_27374 = 0.0;
for (; (i_27374 < 16.0); (i_27374 = (i_27374 + 1.0))) {
{
const Value t52551 = listOf(f59(time_27369, Value(0.03), Value(i_27374), Value(19.0))); Value u_27375 = element(t52551, 0.0); Value r4_27376 = element(t52551, 1.0); double Y_27377 = (y_27371 * (1.0 - num(u_27375))); double w_27378 = (1.0 + ((1.0 - (Y_27377 / y_27371)) * 5.0));
(void)({ const Value t52552 = c2_27368; ({ const Value t52553[] = {({ const Value t52554 = P14_27365; ({ const Value t52555[] = {Value(({ double t52557 = ((d_27370 * 8.0) * num(u_27375)); (t52557 + (((num(({ const Value t52556[] = {Value(1.0)}; call(r4_27376, undefined, t52556, uint32_t(1)); })) - 0.5) * 1.6) * w_27378)); }))}; invoke(t52554, NM(83), SITE(33019), t52555, uint32_t(1)); }); }), ({ const Value t52558 = P14_27365; ({ const Value t52559[] = {Value(Y_27377)}; invoke(t52558, NM(241), SITE(33020), t52559, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t52552, NM(44), SITE(33021), t52553, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3142(const Call& c) { (void)c;  return Value(f3142(c[0], c[1], c[2], c[3], c[4])); }
// pools2 90103
Value f3174(Value K_27612, Value Q2_27613, double z_27614) { Globals& G = *now_; 
if (truthy(get(K_27612, NM(1594), SITE(33386)))) {
{
(void)({ const Value t53188 = K_27612; ({ const Value t53189[] = {TX(2154), made(SHAPE(474), {Value(z_27614)})}; invoke(t53188, NM(1594), SITE(33387), t53189, uint32_t(2)); }); });
return undefined;
}
}
double G16_27615 = 90.0; const Value t53191 = listOf(({ const Value t53190[] = {K_27612, Value(z_27614), Value(30.0)}; call(G.span3_2737, undefined, t53190, uint32_t(3)); })); Value x02_27616 = element(t53191, 0.0); Value x12_27617 = element(t53191, 1.0);
{ double i_27618 = std::floor((num(x02_27616) / G16_27615));
for (; ({ double t53193 = i_27618; (t53193 <= std::ceil((num(x12_27617) / G16_27615))); }); (i_27618 = (i_27618 + 1.0))) {
{
if (less(({ const Value t53194[] = {get(Q2_27613, NM(106), SITE(33388)), Value(7660.0), Value(i_27618)}; call(G.hash_224, undefined, t53194, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27619 = ((i_27618 + 0.5) * G16_27615); double m3_27620 = ({ Value t53195 = get(K_27612, NM(181), SITE(33389)); (num(t53195) / num(add(Value(z_27614), get(K_27612, NM(285), SITE(33390))))); }); Value x_27621 = ({ const Value t53196 = K_27612; ({ const Value t53197[] = {Value(X_27619), Value(z_27614)}; invoke(t53196, NM(296), SITE(33391), t53197, uint32_t(2)); }); }); Value y_27622 = ({ const Value t53198 = K_27612; ({ const Value t53199[] = {({ const Value t53200 = Q2_27613; ({ const Value t53201[] = {Value(X_27619)}; invoke(t53200, NM(364), SITE(33392), t53201, uint32_t(1)); }); }), Value(z_27614)}; invoke(t53198, NM(297), SITE(33393), t53199, uint32_t(2)); }); }); double w_27623 = (16.0 + (12.0 * num(({ const Value t53202[] = {get(Q2_27613, NM(106), SITE(33394)), Value(7661.0), Value(i_27618)}; call(G.hash_224, undefined, t53202, uint32_t(3)); }))));
if ((less(Value((X_27619 - w_27623)), ({ const Value t53203 = Q2_27613; ({ const Value t53204[] = {Value(z_27614)}; invoke(t53203, NM(95), SITE(33395), t53204, uint32_t(1)); }); }), 0) || less(Value((X_27619 + w_27623)), ({ const Value t53205 = Q2_27613; ({ const Value t53206[] = {Value(z_27614)}; invoke(t53205, NM(96), SITE(33396), t53206, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_27624 = ({ const Value t53208 = ({ Value t53207 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t53207, double(i32(Jmod(i_27618, 3.0)) & i32(3.0))); }); truthy(t53208) ? t53208 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_27625 = (0.5 + (0.12 * std::sin(({ double t53209 = (num(get(K_27612, NM(123), SITE(33397))) * 0.4); (t53209 + i_27618); }))));
(void)({ Value t53215 = get(K_27612, NM(128), SITE(33400)); ({ const Value t53214 = ({ const Value t53210 = K_27612; ({ const Value t53211[] = {({ const Value t53212 = K_27612; ({ const Value t53213[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_27624, Value((a2_27625 * 0.6))}; invoke(t53212, NM(234), SITE(33398), t53213, uint32_t(3)); }); })}; invoke(t53210, NM(233), SITE(33399), t53211, uint32_t(1)); }); }); set(t53215, NM(25), t53214, SITE(33401)); t53214; }); });
(void)({ const Value t53216 = get(K_27612, NM(128), SITE(33402)); invoke(t53216, NM(159), SITE(33403), nullptr, uint32_t(0)); });
(void)({ const Value t53217 = get(K_27612, NM(128), SITE(33404)); ({ const Value t53218[] = {x_27621, y_27622, Value((w_27623 * m3_27620)), Value(Jmax(1.5, (2.2 * m3_27620))), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t53217, NM(160), SITE(33405), t53218, uint32_t(7)); }); });
(void)({ const Value t53219 = get(K_27612, NM(128), SITE(33406)); invoke(t53219, NM(161), SITE(33407), nullptr, uint32_t(0)); });
(void)({ Value t53225 = get(K_27612, NM(128), SITE(33410)); ({ const Value t53224 = ({ const Value t53220 = K_27612; ({ const Value t53221[] = {({ const Value t53222 = K_27612; ({ const Value t53223[] = {col_27624, G.WHITE18_2734, Value(0.4)}; invoke(t53222, NM(234), SITE(33408), t53223, uint32_t(3)); }); }), Value(0.7)}; invoke(t53220, NM(233), SITE(33409), t53221, uint32_t(2)); }); }); set(t53225, NM(158), t53224, SITE(33411)); t53224; }); });
(void)({ const double t53226 = 0.8; set(get(K_27612, NM(128), SITE(33412)), NM(162), Value(t53226), SITE(33413)); t53226; });
(void)({ const Value t53227 = get(K_27612, NM(128), SITE(33414)); invoke(t53227, NM(163), SITE(33415), nullptr, uint32_t(0)); });
(void)({ const Value t53228[] = {K_27612, x_27621, y_27622, Value(((w_27623 * m3_27620) * 1.6)), col_27624, Value((0.3 * a2_27625))}; call(G.glow2_2239, undefined, t53228, uint32_t(6)); });
}
} }
return undefined;
}
// Y 90380
Value f3201(Value p_27818, Value K_27787, Value G16_27797) { 
return ({ const Value t53794 = K_27787; ({ const Value t53795[] = {add(G16_27797, element(p_27818, 2.0)), element(p_27818, 1.0)}; invoke(t53794, NM(297), SITE(33788), t53795, uint32_t(2)); }); });
}
// bent 90562
Value f3233(double v_27967, double d_27968, double g_27969) { Globals& G = *now_; if (missing(g_27969)) g_27969 = 0.0; 
Value sun_27970 = ({ const Value t53952[] = {Value((-5.2)), ({ const Value t53953[] = {Value(2.4), Value(17.0), Value(g_27969)}; call(G.mix3_221, undefined, t53953, uint32_t(3)); }), Value(d_27968)}; call(G.mix3_221, undefined, t53952, uint32_t(3)); });
return made(SHAPE(496), {Value(function(w3234, "before", 1, {sun_27970, Value(v_27967)}, 2)), Value(function(w3235, "after", 2, {Value(v_27967), Value(d_27968)}, 0))});
}
// lockWalls 91245
Value f3263(Value K_28262) { Globals& G = *now_; 
for (Walk t54465(({ const Value t54466[] = {K_28262}; call(G.seen_2817, undefined, t54466, uint32_t(1)); })); t54465.next();) { Value q2_28263 = t54465.now();
{
Value S37_28264 = ({ const Value t54467[] = {get(K_28262, NM(119), SITE(34269)), q2_28263}; call(G.lockState_2653, undefined, t54467, uint32_t(2)); }); const Value t54468 = K_28262; needObject(t54468); Value c2_28265 = get(t54468, NM(128), SITE(34270)); Value f3_28266 = get(t54468, NM(181), SITE(34271)); Value dz_28267 = get(t54468, NM(285), SITE(34272)); Value PX_28268 = get(t54468, NM(296), SITE(34273)); Value PY_28269 = get(t54468, NM(297), SITE(34274)); Value world_28270 = get(t54468, NM(119), SITE(34275)); double m1_28271 = (num(f3_28266) / num(add(G.Z1_2804, dz_28267))); double m0_28272 = (num(f3_28266) / num(add(G.Z0_2803, dz_28267))); double a2_28274 = ({ Value t54469 = get(q2_28263, NM(95), SITE(34276)); Jmax(num(t54469), (num(get(K_28262, NM(117), SITE(34277))) - 14.0)); }); double b_28275 = ({ Value t54470 = get(q2_28263, NM(96), SITE(34278)); Jmin(num(t54470), num(add(get(K_28262, NM(118), SITE(34279)), Value(14.0)))); }); bool stone2_28276 = !equal(get(q2_28263, NM(56), SITE(34280)), TX(1410)); Value cold3_28277 = ({ const Value t54471[] = {Value(0.0)}; call(G.tone_2814, undefined, t54471, uint32_t(1)); });
if (!stone2_28276) {
(void)f3269(K_28262, q2_28263, a2_28274, b_28275);
} else {
(void)f3272(K_28262, q2_28263, a2_28274, b_28275);
}
{ double i_28279 = 0.0;
for (; ({ double t54473 = i_28279; less(Value(t54473), get(q2_28263, NM(1585), SITE(34281)), 0); }); (i_28279 = (i_28279 + 1.0))) {
{
Value x02_28280 = ({ Value t54474 = get(q2_28263, NM(1584), SITE(34282)); element(t54474, i_28279); }); Value x12_28281 = ({ Value t54475 = get(q2_28263, NM(1584), SITE(34283)); element(t54475, (i_28279 + 1.0)); });
if ((less(x12_28281, Value(a2_28274), 0) || less(x02_28280, Value(b_28275), 1))) {
continue;
}
Value p_28282 = ({ Value t54476 = get(S37_28264, NM(221), SITE(34284)); element(t54476, i_28279); }); Value T4_28283 = (truthy(get(q2_28263, NM(84), SITE(34285))) ? ({ const Value t54477[] = {p_28282}; call(G.tone_2814, undefined, t54477, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_28284 = Jround(({ double t54478 = (num(x12_28281) - num(x02_28280)); (t54478 / G.P12_2811); })); double W8_28285 = ((num(x12_28281) - num(x02_28280)) / n3_28284); Value u_28286 = ({ const Value t54479[] = {q2_28263, Value(i_28279)}; call(G.role_2815, undefined, t54479, uint32_t(2)); });
{ double j_28293 = 0.0;
for (; (j_28293 < n3_28284); (j_28293 = (j_28293 + 1.0))) {
{
Value X_28294 = add(x02_28280, Value(((j_28293 + 0.5) * W8_28285))); Value k_28295 = ({ const Value t54481[] = {q2_28263, Value(i_28279), Value(j_28293)}; call(G.panelAt_2826, undefined, t54481, uint32_t(3)); }); double sd_28296 = (equal(k_28295, TX(2168)) ? i_28279 : ({ double t54488 = Jmod(num(({ Value t54484 = ({ Value t54483 = ({ const Value t54482[] = {q2_28263}; call(G.sum2_2827, undefined, t54482, uint32_t(1)); }); add(t54483, Value((i_28279 * 5.0))); }); add(t54484, Value(j_28293)); })), 8.0); (t54488 + (!equal(k_28295, TX(2167)) ? 0.0 : (equal(({ Value t54486; t54486 = ({ const Value t54487 = get(q2_28263, NM(1583), SITE(34287)); if (t54487.none()) goto L54485; get(t54487, NM(56), SITE(34288)); }); L54485: t54486; }), TX(1784)) ? 8.0 : (less(get(q2_28263, NM(84), SITE(34286)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_28294, Value(7.0)), Value(a2_28274), 0) || ((num(X_28294) - 7.0) > b_28275))) {
continue;
}
Value x_28297 = ({ const Value t54489[] = {X_28294, G.Z1_2804}; call(PX_28268, undefined, t54489, uint32_t(2)); }); Value y_28298 = ({ const Value t54490[] = {f3264(X_28294, world_28270), G.Z1_2804}; call(PY_28269, undefined, t54490, uint32_t(2)); });
(void)({ const Value t54491[] = {K_28262, glue({TX(2169), k_28295, TX(488), Value(sd_28296)}), Value(12.02), Value(0.0), Value(G.H3_2805), x_28297, y_28298, Value(((m1_28271 * W8_28285) / 12.0)), Value(function(w3265, "", 1, {k_28295, Value(sd_28296)}, 2)), Value(0.3)}; call(G.lay_6355, undefined, t54491, uint32_t(10)); });
(void)f3266(K_28262, q2_28263, S37_28264, Value(i_28279), k_28295, X_28294, x_28297, y_28298, ((m1_28271 * W8_28285) / 12.0), p_28282, T4_28283);
}
} }
double l_28287 = Jmax(num(x02_28280), a2_28274); double r_28288 = Jmin(num(x12_28281), b_28275); double beat3_28289 = ((std::fabs(num(({ Value t54492 = get(S37_28264, NM(217), SITE(34290)); element(t54492, i_28279); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_28262, NM(123), SITE(34289))) * 7.0)))) : 0.0);
(void)({ const Value t54493 = c2_28265; invoke(t54493, NM(159), SITE(34291), nullptr, uint32_t(0)); });
(void)({ const Value t54494 = c2_28265; ({ const Value t54495[] = {({ const Value t54496[] = {Value(l_28287), G.Z1_2804}; call(PX_28268, undefined, t54496, uint32_t(2)); }), ({ const Value t54497[] = {({ Value t54498 = f3264(Value(l_28287), world_28270); add(t54498, Value(G.H3_2805)); }), G.Z1_2804}; call(PY_28269, undefined, t54497, uint32_t(2)); })}; invoke(t54494, NM(166), SITE(34292), t54495, uint32_t(2)); }); });
(void)({ const Value t54499 = c2_28265; ({ const Value t54500[] = {({ const Value t54501[] = {Value(r_28288), G.Z1_2804}; call(PX_28268, undefined, t54501, uint32_t(2)); }), ({ const Value t54502[] = {({ Value t54503 = f3264(Value(r_28288), world_28270); add(t54503, Value(G.H3_2805)); }), G.Z1_2804}; call(PY_28269, undefined, t54502, uint32_t(2)); })}; invoke(t54499, NM(165), SITE(34293), t54500, uint32_t(2)); }); });
(void)({ const Value t54504 = c2_28265; ({ const Value t54505[] = {({ const Value t54506[] = {Value(r_28288), G.Z1_2804}; call(PX_28268, undefined, t54506, uint32_t(2)); }), ({ const Value t54507[] = {f3264(Value(r_28288), world_28270), G.Z1_2804}; call(PY_28269, undefined, t54507, uint32_t(2)); })}; invoke(t54504, NM(165), SITE(34294), t54505, uint32_t(2)); }); });
(void)({ const Value t54508 = c2_28265; ({ const Value t54509[] = {({ const Value t54510[] = {Value(l_28287), G.Z1_2804}; call(PX_28268, undefined, t54510, uint32_t(2)); }), ({ const Value t54511[] = {f3264(Value(l_28287), world_28270), G.Z1_2804}; call(PY_28269, undefined, t54511, uint32_t(2)); })}; invoke(t54508, NM(165), SITE(34295), t54509, uint32_t(2)); }); });
(void)({ const Value t54512 = c2_28265; invoke(t54512, NM(164), SITE(34296), nullptr, uint32_t(0)); });
{ double j_28300 = 0.0;
for (; (j_28300 < n3_28284); (j_28300 = (j_28300 + 1.0))) {
if (equal(({ const Value t54514[] = {q2_28263, Value(i_28279), Value(j_28300)}; call(G.panelAt_2826, undefined, t54514, uint32_t(3)); }), TX(166))) {
for (Walk t54515(listed({Value((-5.1)), Value(0.5)})); t54515.next();) { Value e_28301 = t54515.now();
{
Value X_28302 = add(add(x02_28280, Value(((j_28300 + 0.5) * W8_28285))), e_28301);
if ((less(add(X_28302, Value(5.0)), Value(l_28287), 0) || less(X_28302, Value(r_28288), 1))) {
continue;
}
Value y_28303 = ({ const Value t54516[] = {add(f3264(X_28302, world_28270), Value(4.75)), G.Z1_2804}; call(PY_28269, undefined, t54516, uint32_t(2)); }); double h4_28304 = (3.0 * m1_28271);
(void)({ const Value t54517 = c2_28265; ({ const Value t54518[] = {({ const Value t54519[] = {X_28302, G.Z1_2804}; call(PX_28268, undefined, t54519, uint32_t(2)); }), y_28303}; invoke(t54517, NM(166), SITE(34297), t54518, uint32_t(2)); }); });
(void)({ const Value t54520 = c2_28265; ({ const Value t54521[] = {({ const Value t54522[] = {X_28302, G.Z1_2804}; call(PX_28268, undefined, t54522, uint32_t(2)); }), add(y_28303, Value(h4_28304))}; invoke(t54520, NM(165), SITE(34298), t54521, uint32_t(2)); }); });
(void)({ const Value t54523 = c2_28265; ({ const Value t54524[] = {({ const Value t54525[] = {add(X_28302, Value(4.6)), G.Z1_2804}; call(PX_28268, undefined, t54525, uint32_t(2)); }), add(y_28303, Value(h4_28304))}; invoke(t54523, NM(165), SITE(34299), t54524, uint32_t(2)); }); });
(void)({ const Value t54526 = c2_28265; ({ const Value t54527[] = {({ const Value t54528[] = {add(X_28302, Value(4.6)), G.Z1_2804}; call(PX_28268, undefined, t54528, uint32_t(2)); }), y_28303}; invoke(t54526, NM(165), SITE(34300), t54527, uint32_t(2)); }); });
(void)({ const Value t54529 = c2_28265; invoke(t54529, NM(164), SITE(34301), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t54532 = ({ const Value t54530 = K_28262; ({ const Value t54531[] = {T4_28283, Value(((0.06 + (0.2 * (1.0 - num(p_28282)))) + (0.08 * beat3_28289)))}; invoke(t54530, NM(233), SITE(34302), t54531, uint32_t(2)); }); }); set(c2_28265, NM(25), t54532, SITE(34303)); t54532; });
(void)({ const Value t54533 = c2_28265; ({ const Value t54534[] = {TX(207)}; invoke(t54533, NM(161), SITE(34304), t54534, uint32_t(1)); }); });
(void)({ const Value t54535 = c2_28265; invoke(t54535, NM(159), SITE(34305), nullptr, uint32_t(0)); });
(void)({ const Value t54536 = c2_28265; ({ const Value t54537[] = {({ const Value t54538[] = {Value(l_28287), G.Z0_2803}; call(PX_28268, undefined, t54538, uint32_t(2)); }), ({ const Value t54539[] = {({ Value t54540 = f3264(Value(l_28287), world_28270); add(t54540, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28269, undefined, t54539, uint32_t(2)); })}; invoke(t54536, NM(166), SITE(34306), t54537, uint32_t(2)); }); });
(void)({ const Value t54541 = c2_28265; ({ const Value t54542[] = {({ const Value t54543[] = {Value(r_28288), G.Z0_2803}; call(PX_28268, undefined, t54543, uint32_t(2)); }), ({ const Value t54544[] = {({ Value t54545 = f3264(Value(r_28288), world_28270); add(t54545, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28269, undefined, t54544, uint32_t(2)); })}; invoke(t54541, NM(165), SITE(34307), t54542, uint32_t(2)); }); });
(void)({ const Value t54546 = c2_28265; ({ const Value t54547[] = {({ const Value t54548[] = {Value(r_28288), G.Z1_2804}; call(PX_28268, undefined, t54548, uint32_t(2)); }), ({ const Value t54549[] = {({ Value t54550 = f3264(Value(r_28288), world_28270); add(t54550, Value(G.H3_2805)); }), G.Z1_2804}; call(PY_28269, undefined, t54549, uint32_t(2)); })}; invoke(t54546, NM(165), SITE(34308), t54547, uint32_t(2)); }); });
(void)({ const Value t54551 = c2_28265; ({ const Value t54552[] = {({ const Value t54553[] = {Value(l_28287), G.Z1_2804}; call(PX_28268, undefined, t54553, uint32_t(2)); }), ({ const Value t54554[] = {({ Value t54555 = f3264(Value(l_28287), world_28270); add(t54555, Value(G.H3_2805)); }), G.Z1_2804}; call(PY_28269, undefined, t54554, uint32_t(2)); })}; invoke(t54551, NM(165), SITE(34309), t54552, uint32_t(2)); }); });
(void)({ const Value t54556 = c2_28265; invoke(t54556, NM(164), SITE(34310), nullptr, uint32_t(0)); });
(void)({ const Value t54558 = ({ const Value t54557[] = {K_28262, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_28283}; call(G.lit4_2813, undefined, t54557, uint32_t(4)); }); set(c2_28265, NM(25), t54558, SITE(34311)); t54558; });
(void)({ const Value t54559 = c2_28265; invoke(t54559, NM(161), SITE(34312), nullptr, uint32_t(0)); });
double zl_28290 = 33.0; Value y02_28291 = ({ const Value t54560[] = {Value((num(({ Value t54561 = f3264(Value(l_28287), world_28270); add(t54561, Value(G.H3_2805)); })) - 0.06)), Value(zl_28290)}; call(PY_28269, undefined, t54560, uint32_t(2)); }); Value y12_28292 = ({ const Value t54562[] = {Value((num(({ Value t54563 = f3264(Value(r_28288), world_28270); add(t54563, Value(G.H3_2805)); })) - 0.06)), Value(zl_28290)}; call(PY_28269, undefined, t54562, uint32_t(2)); });
(void)({ const Value t54564 = c2_28265; invoke(t54564, NM(159), SITE(34313), nullptr, uint32_t(0)); });
{ double X_28305 = (std::ceil((l_28287 / 6.0)) * 6.0);
for (; (X_28305 < r_28288); (void)(X_28305 = (X_28305 + 6.0))) {
{
if ((({ double t54566 = (X_28305 - 1.9); less(Value(t54566), add(x02_28280, Value(1.0)), 0); }) || ({ double t54567 = (X_28305 + 1.9); (t54567 > (num(x12_28281) - 1.0)); }))) {
continue;
}
(void)({ const Value t54568 = c2_28265; ({ const Value t54569[] = {({ const Value t54570[] = {Value((X_28305 - 1.9)), Value(zl_28290)}; call(PX_28268, undefined, t54570, uint32_t(2)); }), ({ const Value t54571[] = {Value((num(({ Value t54572 = f3264(Value(X_28305), world_28270); add(t54572, Value(G.H3_2805)); })) - 0.06)), Value(zl_28290)}; call(PY_28269, undefined, t54571, uint32_t(2)); })}; invoke(t54568, NM(166), SITE(34314), t54569, uint32_t(2)); }); });
(void)({ const Value t54573 = c2_28265; ({ const Value t54574[] = {({ const Value t54575[] = {Value((X_28305 + 1.9)), Value(zl_28290)}; call(PX_28268, undefined, t54575, uint32_t(2)); }), ({ const Value t54576[] = {Value((num(({ Value t54577 = f3264(Value(X_28305), world_28270); add(t54577, Value(G.H3_2805)); })) - 0.06)), Value(zl_28290)}; call(PY_28269, undefined, t54576, uint32_t(2)); })}; invoke(t54573, NM(165), SITE(34315), t54574, uint32_t(2)); }); });
}
} }
(void)({ const Value t54582 = ({ const Value t54578 = K_28262; ({ const Value t54579[] = {({ const Value t54580 = K_28262; ({ const Value t54581[] = {T4_28283, G.WHITE19_2807, Value(0.45)}; invoke(t54580, NM(234), SITE(34316), t54581, uint32_t(3)); }); }), Value(0.95)}; invoke(t54578, NM(233), SITE(34317), t54579, uint32_t(2)); }); }); set(c2_28265, NM(158), t54582, SITE(34318)); t54582; });
(void)({ const double t54583 = Jmax(1.4, (0.14 * m0_28272)); set(c2_28265, NM(162), Value(t54583), SITE(34319)); t54583; });
(void)({ const Value t54584 = c2_28265; invoke(t54584, NM(163), SITE(34320), nullptr, uint32_t(0)); });
(void)({ const Value t54587 = ({ const Value t54585 = K_28262; ({ const Value t54586[] = {T4_28283, Value(0.22)}; invoke(t54585, NM(233), SITE(34321), t54586, uint32_t(2)); }); }); set(c2_28265, NM(158), t54587, SITE(34322)); t54587; });
(void)({ const double t54588 = Jmax(5.0, (0.7 * m0_28272)); set(c2_28265, NM(162), Value(t54588), SITE(34323)); t54588; });
(void)({ const Value t54589 = c2_28265; invoke(t54589, NM(163), SITE(34324), nullptr, uint32_t(0)); });
(void)({ y02_28291; undefined; });
(void)({ y12_28292; undefined; });
(void)({ u_28286; undefined; });
}
} }
for (Walk t54590(get(q2_28263, NM(1584), SITE(34325))); t54590.next();) { Value x_28306 = t54590.now();
if ((less(x_28306, Value((a2_28274 - 4.0)), 1) && less(x_28306, Value((b_28275 + 4.0)), 0))) {
(void)f3274(K_28262, q2_28263, S37_28264, x_28306);
}
}
(void)({ cold3_28277; undefined; });
}
}
return undefined;
}
// rockRoof 91392
Value f3272(Value K_28366, Value q2_28367, double a2_28368, double b_28369) { Globals& G = *now_; 
const Value t54726 = K_28366; needObject(t54726); Value c2_28370 = get(t54726, NM(128), SITE(34402)); Value f3_28371 = get(t54726, NM(181), SITE(34403)); Value dz_28372 = get(t54726, NM(285), SITE(34404)); Value PX_28373 = get(t54726, NM(296), SITE(34405)); Value PY_28374 = get(t54726, NM(297), SITE(34406)); double m3_28375 = (num(f3_28371) / num(add(G.Z0_2803, dz_28372)));
(void)({ const Value t54727 = c2_28370; invoke(t54727, NM(159), SITE(34407), nullptr, uint32_t(0)); });
(void)({ const Value t54728 = c2_28370; ({ const Value t54729[] = {({ const Value t54730[] = {Value(a2_28368), G.Z0_2803}; call(PX_28373, undefined, t54730, uint32_t(2)); }), ({ const Value t54731[] = {({ Value t54732 = f3273(a2_28368, K_28366); add(t54732, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28374, undefined, t54731, uint32_t(2)); })}; invoke(t54728, NM(166), SITE(34408), t54729, uint32_t(2)); }); });
(void)({ const Value t54733 = c2_28370; ({ const Value t54734[] = {({ const Value t54735[] = {Value(b_28369), G.Z0_2803}; call(PX_28373, undefined, t54735, uint32_t(2)); }), ({ const Value t54736[] = {({ Value t54737 = f3273(b_28369, K_28366); add(t54737, Value(G.H3_2805)); }), G.Z0_2803}; call(PY_28374, undefined, t54736, uint32_t(2)); })}; invoke(t54733, NM(165), SITE(34409), t54734, uint32_t(2)); }); });
(void)({ const Value t54738 = c2_28370; ({ const Value t54739[] = {({ const Value t54740[] = {Value(b_28369), G.Z0_2803}; call(PX_28373, undefined, t54740, uint32_t(2)); }), ({ const Value t54741[] = {add(({ Value t54742 = f3273(b_28369, K_28366); add(t54742, Value(G.H3_2805)); }), Value(1.0)), G.Z0_2803}; call(PY_28374, undefined, t54741, uint32_t(2)); })}; invoke(t54738, NM(165), SITE(34410), t54739, uint32_t(2)); }); });
(void)({ const Value t54743 = c2_28370; ({ const Value t54744[] = {({ const Value t54745[] = {Value(a2_28368), G.Z0_2803}; call(PX_28373, undefined, t54745, uint32_t(2)); }), ({ const Value t54746[] = {add(({ Value t54747 = f3273(a2_28368, K_28366); add(t54747, Value(G.H3_2805)); }), Value(1.0)), G.Z0_2803}; call(PY_28374, undefined, t54746, uint32_t(2)); })}; invoke(t54743, NM(165), SITE(34411), t54744, uint32_t(2)); }); });
(void)({ const Value t54748 = c2_28370; invoke(t54748, NM(164), SITE(34412), nullptr, uint32_t(0)); });
(void)({ const Value t54750 = ({ const Value t54749[] = {K_28366, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit4_2813, undefined, t54749, uint32_t(3)); }); set(c2_28370, NM(25), t54750, SITE(34413)); t54750; });
(void)({ const Value t54751 = c2_28370; invoke(t54751, NM(161), SITE(34414), nullptr, uint32_t(0)); });
(void)({ const Value t54754 = ({ const Value t54752 = K_28366; ({ const Value t54753[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t54752, NM(233), SITE(34415), t54753, uint32_t(2)); }); }); set(c2_28370, NM(158), t54754, SITE(34416)); t54754; });
(void)({ const double t54755 = 1.0; set(c2_28370, NM(162), Value(t54755), SITE(34417)); t54755; });
(void)({ const Value t54756 = c2_28370; invoke(t54756, NM(163), SITE(34418), nullptr, uint32_t(0)); });
(void)({ const Value t54757 = c2_28370; invoke(t54757, NM(159), SITE(34419), nullptr, uint32_t(0)); });
{ double X_28378 = (std::ceil((a2_28368 / 3.0)) * 3.0);
for (; (X_28378 < b_28369); (void)(X_28378 = (X_28378 + 3.0))) {
{
(void)({ const Value t54759 = c2_28370; ({ const Value t54760[] = {({ const Value t54761[] = {Value(X_28378), G.Z0_2803}; call(PX_28373, undefined, t54761, uint32_t(2)); }), ({ const Value t54762[] = {add(({ Value t54763 = f3273(X_28378, K_28366); add(t54763, Value(G.H3_2805)); }), Value(0.5)), G.Z0_2803}; call(PY_28374, undefined, t54762, uint32_t(2)); })}; invoke(t54759, NM(166), SITE(34420), t54760, uint32_t(2)); }); });
(void)({ const Value t54764 = c2_28370; ({ const Value t54765[] = {({ const Value t54766[] = {Value((X_28378 + 0.6)), G.Z0_2803}; call(PX_28373, undefined, t54766, uint32_t(2)); }), ({ const Value t54767[] = {add(({ Value t54768 = f3273(X_28378, K_28366); add(t54768, Value(G.H3_2805)); }), Value(2.4)), G.Z0_2803}; call(PY_28374, undefined, t54767, uint32_t(2)); })}; invoke(t54764, NM(165), SITE(34421), t54765, uint32_t(2)); }); });
}
} }
(void)({ const Value t54771 = ({ const Value t54769 = K_28366; ({ const Value t54770[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t54769, NM(233), SITE(34422), t54770, uint32_t(2)); }); }); set(c2_28370, NM(158), t54771, SITE(34423)); t54771; });
(void)({ const double t54772 = Jmax(1.0, (0.07 * m3_28375)); set(c2_28370, NM(162), Value(t54772), SITE(34424)); t54772; });
(void)({ const Value t54773 = c2_28370; invoke(t54773, NM(163), SITE(34425), nullptr, uint32_t(0)); });
return undefined;
}
// dice5 94642
Value f3397(Value world_29302, Value n3_29303, double i_29304, double X_29305) { Globals& G = *now_; 
Value M7_29306 = ({ const Value t56786 = ({ const Value t56789 = world_29302; Value t56788 = get(t56789, NM(1635), SITE(35649)); if (!truthy(t56788)) { t56788 = Value(object()); set(t56789, NM(1635), t56788, SITE(35650)); } t56788; }); const Value t56787 = n3_29303; Value t56785 = element(t56786, t56787); if (!truthy(t56785)) { t56785 = made(SHAPE(334), {({ const Value t56791 = ({ const Value t56790[] = {Value(1024.0)}; construct(global(NM(1286), SITE(35651)), t56790, uint32_t(1)); }); ({ const Value t56792[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t56791, NM(161), SITE(35652), t56792, uint32_t(1)); }); }), Value(array())}); put(t56786, t56787, t56785); } t56785; }); double at14_29307 = double(i32(i_29304) & i32(1023.0));
if (equal(element(get(M7_29306, NM(110), SITE(35653)), at14_29307), Value(i_29304))) {
return element(get(M7_29306, NM(167), SITE(35654)), at14_29307);
}
Value sd_29308 = get(world_29302, NM(106), SITE(35655));
(void)({ const double t56793 = i_29304; put(get(M7_29306, NM(110), SITE(35656)), Value(at14_29307), Value(t56793)); t56793; });
return ({ Value t56801 = get(M7_29306, NM(167), SITE(35657)); ({ const Value t56800 = made(SHAPE(521), {Value(({ double t56796 = (num(({ const Value t56794[] = {sd_29308, add(Value(3580.0), n3_29303), Value((X_29305 / 90.0))}; call(G.noise_225, undefined, t56794, uint32_t(3)); })) * 0.7); (t56796 + (num(({ const Value t56795[] = {sd_29308, add(Value(3581.0), n3_29303), Value((X_29305 / 26.0))}; call(G.noise_225, undefined, t56795, uint32_t(3)); })) * 0.3)); })), ({ Value t56799 = ({ const Value t56797[] = {sd_29308, add(Value(3585.0), n3_29303), Value((X_29305 / 130.0))}; call(G.noise_225, undefined, t56797, uint32_t(3)); }); add(t56799, Value((0.3 * num(({ const Value t56798[] = {sd_29308, add(Value(3586.0), n3_29303), Value((X_29305 / 40.0))}; call(G.noise_225, undefined, t56798, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t56801, Value(at14_29307), t56800); t56800; }); });
}
// back5 95609
double f3500(double Zf_29987) { 
return Zf_29987;
}
Value w3500(const Call& c) { (void)c; const double Zf_29987 = num(c.fn->held_()[0]); return Value(f3500(Zf_29987)); }
// function 96187
Value w3556(const Call& c) { (void)c;   const double a2_30403 = num(c.fn->held_()[0]); const double w_30404 = num(c.fn->held_()[1]);  Value __30425 = c[0]; Value e_30426 = c[1]; 
return listed({listed({Value(((a2_30403 + 0.5) + ((num(e_30426) * w_30404) * 0.055))), Value(0.0)}), listed({Value(((a2_30403 + 0.62) + ((num(e_30426) * w_30404) * 0.055))), Value(1.0)})});
}
// cranes 96865
Value f3600(Value K_30840, Value i_30841, Value T4_30842) { Globals& G = *now_; 
Value P14_30843 = ({ const Value t60818[] = {K_30840, T4_30842}; call(G.at6_3069, undefined, t60818, uint32_t(2)); }); Value q2_30844 = ({ const Value t60819 = T4_30842; ({ const Value t60820[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t60819, NM(240), SITE(37626), t60820, uint32_t(1)); }); }); Value w_30845 = ({ const Value t60821 = T4_30842; ({ const Value t60822[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t60821, NM(240), SITE(37627), t60822, uint32_t(1)); }); }); double n3_30846 = 5.0;
(void)({ const Value t60823[] = {K_30840, P14_30843, Value(140.0), T4_30842}; call(G.quay3_3082, undefined, t60823, uint32_t(4)); });
{ double e_30847 = 0.0;
for (; (e_30847 < 16.0); (e_30847 = (e_30847 + 1.0))) {
{ double k_30848 = 0.0;
for (; ({ double t60828 = k_30848; (t60828 < (1.0 + double(i32((num(({ const Value t60826 = T4_30842; ({ const Value t60827[] = {Value((30.0 + e_30847))}; invoke(t60826, NM(126), SITE(37628), t60827, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_30848 = (k_30848 + 1.0))) {
(void)({ const Value t60829 = P14_30843; ({ const Value t60830[] = {Value(((-120.0) + (e_30847 * 15.0))), Value((k_30848 * 2.6)), Value(14.0), Value(2.5), ({ const Value t60831 = T4_30842; ({ const Value t60832[] = {({ Value t60835 = G.BAND_2949; element(t60835, Jmod(double(i32(num(({ double t60834 = ({ double t60833 = (e_30847 * 3.0); (t60833 + (k_30848 * 5.0)); }); add(Value(t60834), get(i_30841, NM(106), SITE(37629))); }))) & i32(255.0)), 8.0)); })}; invoke(t60831, NM(240), SITE(37630), t60832, uint32_t(1)); }); }), Value(false)}; invoke(t60829, NM(82), SITE(37631), t60830, uint32_t(6)); }); });
} }
} }
{ double j_30849 = 0.0;
for (; (j_30849 < n3_30846); (j_30849 = (j_30849 + 1.0))) {
{
double a2_30850 = ({ double t60839 = ((j_30849 - 2.0) * 46.0); (t60839 + (12.0 * num(({ const Value t60837 = T4_30842; ({ const Value t60838[] = {Value(j_30849)}; invoke(t60837, NM(126), SITE(37632), t60838, uint32_t(1)); }); })))); }); double up6_30851 = (less(({ const Value t60840 = T4_30842; ({ const Value t60841[] = {Value((10.0 + j_30849))}; invoke(t60840, NM(126), SITE(37633), t60841, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_30852 = listed({listed({listed({Value((a2_30850 - 9.0)), Value(0.0)}), listed({Value((a2_30850 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_30850 + 9.0)), Value(0.0)}), listed({Value((a2_30850 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_30850 - 9.0)), Value(14.0)}), listed({Value((a2_30850 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_30850 - 9.0)), Value(38.0)}), listed({Value((a2_30850 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30850 - 9.0)), Value(14.0)}), listed({Value((a2_30850 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30850 + 2.0)), Value(46.0)}), listed({Value((a2_30850 + 4.0)), Value(66.0)}), listed({Value((a2_30850 + 9.0)), Value(46.0)})}), (truthy(up6_30851) ? listed({listed({Value((a2_30850 - 9.0)), Value(44.0)}), listed({Value((a2_30850 - 30.0)), Value(84.0)}), listed({Value((a2_30850 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_30850 - 48.0)), Value(44.0)}), listed({Value((a2_30850 + 24.0)), Value(44.0)})})), (truthy(up6_30851) ? listed({listed({Value((a2_30850 + 24.0)), Value(44.0)}), listed({Value((a2_30850 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_30850 - 44.0)), Value(45.0)}), listed({Value((a2_30850 + 4.0)), Value(66.0)}), listed({Value((a2_30850 + 22.0)), Value(45.0)})}))});
(void)({ const Value t60842 = P14_30843; ({ const Value t60843[] = {l_30852, (truthy(double(i32(j_30849) & i32(1.0))) ? w_30845 : q2_30844), Value(Jmax(1.1, (1.5 * num(get(P14_30843, NM(235), SITE(37634))))))}; invoke(t60842, NM(246), SITE(37635), t60843, uint32_t(3)); }); });
if (!truthy(up6_30851)) {
{
double x_30853 = ((a2_30850 - 28.0) + (22.0 * std::sin(({ double t60844 = (num(get(K_30840, NM(123), SITE(37636))) * 0.05); (t60844 + (j_30849 * 2.0)); })))); double y_30854 = (16.0 + (12.0 * std::sin(({ double t60845 = (num(get(K_30840, NM(123), SITE(37637))) * 0.07); (t60845 + j_30849); }))));
(void)({ const Value t60846 = P14_30843; ({ const Value t60847[] = {listed({listed({listed({Value(x_30853), Value(44.0)}), listed({Value(x_30853), Value(y_30854)})})}), get(T4_30842, NM(48), SITE(37638)), Value(0.7)}; invoke(t60846, NM(246), SITE(37639), t60847, uint32_t(3)); }); });
(void)({ const Value t60848 = P14_30843; ({ const Value t60849[] = {Value((x_30853 - 5.0)), Value((y_30854 - 2.6)), Value(10.0), Value(2.5), ({ const Value t60850 = T4_30842; ({ const Value t60851[] = {({ Value t60852 = G.BAND_2949; element(t60852, Jmod(((j_30849 * 3.0) + 1.0), 8.0)); })}; invoke(t60850, NM(240), SITE(37640), t60851, uint32_t(1)); }); }), Value(false)}; invoke(t60848, NM(82), SITE(37641), t60849, uint32_t(6)); }); });
}
}
if (less(({ const Value t60853[] = {K_30840}; call(G.eve3_2962, undefined, t60853, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t60854 = T4_30842; ({ const Value t60855[] = {({ const Value t60856 = P14_30843; ({ const Value t60857[] = {Value((a2_30850 + 4.0))}; invoke(t60856, NM(83), SITE(37642), t60857, uint32_t(1)); }); }), ({ const Value t60858 = P14_30843; ({ const Value t60859[] = {Value(66.0)}; invoke(t60858, NM(241), SITE(37643), t60859, uint32_t(1)); }); }), Value(1.6)}; invoke(t60854, NM(204), SITE(37644), t60855, uint32_t(3)); }); });
(void)({ const Value t60860 = T4_30842; ({ const Value t60861[] = {({ const Value t60862 = P14_30843; ({ const Value t60863[] = {Value((a2_30850 - 9.0))}; invoke(t60862, NM(83), SITE(37645), t60863, uint32_t(1)); }); }), ({ const Value t60864 = P14_30843; ({ const Value t60865[] = {Value(44.0)}; invoke(t60864, NM(241), SITE(37646), t60865, uint32_t(1)); }); }), Value(1.4)}; invoke(t60860, NM(204), SITE(37647), t60861, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3600(const Call& c) { (void)c;  return Value(f3600(c[0], c[1], c[2])); }
// arch 101800
Value f3711(Value q2_31714, double n3_31715) { if (missing(n3_31715)) n3_31715 = 24.0; 
double a2_31716 = ((-num(get(q2_31714, NM(1664), SITE(38474)))) - 1.0); Value b_31717 = add(get(q2_31714, NM(1665), SITE(38475)), Value(1.0)); double m3_31718 = (num(add(Value(a2_31716), b_31717)) / 2.0); double r_31719 = ((num(b_31717) - a2_31716) / 2.0); Value l_31720 = listed({listed({Value(a2_31716), Value(0.0)})});
{ double i_31721 = 0.0;
for (; (i_31721 <= n3_31715); (i_31721 = (i_31721 + 1.0))) {
{
double u_31722 = (-std::cos(((M_PI * i_31721) / n3_31715)));
(void)({ const Value t62494 = l_31720; ({ const Value t62495[] = {listed({Value((m3_31718 + (r_31719 * u_31722))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_31722 * u_31722)))), 0.92))))})}; invoke(t62494, NM(2), SITE(38476), t62495, uint32_t(1)); }); });
}
} }
(void)({ const Value t62496 = l_31720; ({ const Value t62497[] = {listed({b_31717, Value(0.0)})}; invoke(t62496, NM(2), SITE(38477), t62497, uint32_t(1)); }); });
return l_31720;
}
// bend3 102381
double f3784(Value z_32385, double turn5_32378) { Globals& G = *now_; 
return (less(z_32385, Value(60.0), 1) ? (((turn5_32378 * 9.0) * std::sin((std::log(num(z_32385)) * 3.4))) * num(({ const Value t63537[] = {z_32385, Value(60.0), Value(140.0)}; call(G.ease_223, undefined, t63537, uint32_t(3)); }))) : 0.0);
}
// marks 104966
Value w3868(const Call& c) { (void)c;      
return Value(array());
}
// atCut 107525
Value f3958(Value a2_33575, Value b_33576, Value cut3_33562, Value c0_33563, Value c1_33564) { Globals& G = *now_; 
return ({ const Value t65898 = cut3_33562; !truthy(t65898) ? t65898 : Value((((!truthy(element(cut3_33562, 2.0)) && less(({ const Value t65894[] = {Value((num(element(a2_33575, 0.0)) - num(c0_33563)))}; call(G.abs10_3401, undefined, t65894, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65895[] = {Value((num(element(b_33576, 0.0)) - num(c0_33563)))}; call(G.abs10_3401, undefined, t65895, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_33562, 3.0)) && less(({ const Value t65896[] = {Value((num(element(a2_33575, 0.0)) - num(c1_33564)))}; call(G.abs10_3401, undefined, t65896, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65897[] = {Value((num(element(b_33576, 0.0)) - num(c1_33564)))}; call(G.abs10_3401, undefined, t65897, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 107542
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_33600 = c.fn->held_()[0]; const Value ys_33617 = c.fn->held_()[1];  Value y_33631 = c[0]; Value i_33632 = c[1]; 
return listed({y_33631, ({ const Value t65970 = ({ const Value t65969[] = {get(r4_33600, NM(221), SITE(40670)), (equal(i_33632, Value(0.0)) ? add(get(r4_33600, NM(224), SITE(40671)), Value(0.02)) : (equal(i_33632, Value((num(lengthOf(ys_33617, SITE(40673))) - 1.0))) ? Value((num(get(r4_33600, NM(225), SITE(40672))) - 0.02)) : y_33631))}; call(G.span5_3403, undefined, t65969, uint32_t(2)); }); truthy(t65970) ? t65970 : listed({get(r4_33600, NM(222), SITE(40674)), get(r4_33600, NM(223), SITE(40675))}); })});
}
// at14 109783
Value f4215(Value X_35134, double o_35135, Value h4_35136, Value A3_35126, Value m3_35128, Value e_35131) { 
Value p_35137 = ({ const Value t68379 = get(A3_35126, NM(1432), SITE(42334)); ({ const Value t68380[] = {add(get(m3_35128, NM(77), SITE(42335)), X_35134), Value(o_35135), h4_35136}; invoke(t68379, NM(826), SITE(42336), t68380, uint32_t(3)); }); });
return listed({Value(({ Value t68381 = element(p_35137, 0.0); (num(t68381) - num(element(e_35131, 0.0))); })), Value(({ Value t68382 = element(p_35137, 1.0); (num(t68382) - num(element(e_35131, 1.0))); })), Value(({ Value t68383 = element(p_35137, 2.0); (num(t68383) - num(element(e_35131, 2.0))); }))});
}
// v 110218
double f4278(double b_35526, Value n3_35518, Value sd_35488, Value C5_35491, Value X_35505, double z_35497) { Globals& G = *now_; 
return ((b_35526 + (((b_35526 > 0.0) && less(Value(b_35526), n3_35518, 0)) ? (0.7 * num(({ const Value t69004[] = {add(sd_35488, get(C5_35491, NM(193), SITE(42773))), Value((1621.0 + b_35526)), Value(((num(X_35505) / 130.0) + z_35497))}; call(G.noise_225, undefined, t69004, uint32_t(3)); }))) : 0.0)) / num(n3_35518));
}
// function 110227
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_35488 = c.fn->held_()[0]; const Value a2_35529 = c.fn->held_()[1]; const double z_35497 = num(c.fn->held_()[2]);  Value v_35544 = c[0]; 
return Value((num(v_35544) * (0.92 + (0.16 * num(({ const Value t69011[] = {sd_35488, Value(1620.0), Value(Jround((num(get(a2_35529, NM(77), SITE(42780))) / 10.0))), Value(z_35497)}; call(G.hash_224, undefined, t69011, uint32_t(4)); }))))));
}
// px3 112745
double f4327(Value x_35798, double y_35799, Value high4_35767, Value S37_35766) { Globals& G = *now_; 
return (num(({ double t69436 = (num(({ const Value t69434[] = {Value(Jround(y_35799)), Value(0.0), Value((num(high4_35767) - 1.0))}; call(G.clamp4_220, undefined, t69434, uint32_t(3)); })) * num(S37_35766)); add(Value(t69436), ({ const Value t69435[] = {Value(Jround(num(x_35798))), Value(0.0), Value((num(S37_35766) - 1.0))}; call(G.clamp4_220, undefined, t69435, uint32_t(3)); })); })) * 4.0);
}
// function 112911
Value w4354(const Call& c) { (void)c;   const Value q2_35974 = c.fn->held_()[0];  Value x_35977 = c[0]; 
return Value((Jround((num(x_35977) - num(element(get(q2_35974, NM(7), SITE(43018)), 0.0)))) * 4.0));
}
// U2 113619
Value f4504(Value q2_36757, Value H6_36746, Value z0_36748, double kS_36105, double S37_36097, double sideY_36106, double TT_36099) { 
return ({ Value t71037 = ({ Value t71034 = get(H6_36746, NM(108), SITE(43876)); add(t71034, Value(((num(element(q2_36757, 2.0)) - num(z0_36748)) * 0.84))); }); f4418(t71037, ({ Value t71036 = get(H6_36746, NM(8), SITE(43877)); add(t71036, Value((({ Value t71035 = element(q2_36757, 1.0); (num(t71035) - num(get(H6_36746, NM(8), SITE(43878)))); }) * 0.84))); }), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
// function 113641
Value w4506(const Call& c) { (void)c;     Value p_36795 = c[0]; Value q2_36796 = c[1]; 
return (({ Value t71041 = get(q2_36796, NM(7), SITE(43880)); less(t71041, get(p_36795, NM(7), SITE(43881)), 1); }) ? q2_36796 : p_36795);
}
// quad2 113746
Value f4524(Value l2_36936, Value uv_36937, double k_36938, Value m4_36939, Value out__36367, Value put6_36142, Value V3_36141, Value len2_36103) { 
for (Walk t71080((truthy(({ const Value t71081[] = {element(l2_36936, 0.0), element(l2_36936, 1.0), element(l2_36936, 2.0), element(m4_36939, 0.0)}; call(out__36367, undefined, t71081, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71080.next();) { Value i_36940 = t71080.now();
(void)({ Value t71082 = element(l2_36936, i_36940); Value t71083 = (truthy(uv_36937) ? element(uv_36937, i_36940) : listed({Value(0.0), Value(0.0)})); f4420(t71082, t71083, Value(k_36938), Value(0.0), element(m4_36939, i_36940), V3_36141, len2_36103); });
}
return undefined;
}
// function 113780
Value w4532(const Call& c) { (void)c;   const Value side7_36090 = c.fn->held_()[0];  Value v_36995 = c[0]; 
return (truthy(get(side7_36090, NM(581), SITE(43900))) ? ({ const Value t71096 = side7_36090; ({ const Value t71097[] = {v_36995}; invoke(t71096, NM(581), SITE(43899), t71097, uint32_t(1)); }); }) : v_36995);
}
// function 116154
Value w4593(const Call& c) { (void)c;     Value v_37233 = c[0]; 
return Value(((num(v_37233) * 0.22) + 6.0));
}
// foot6 137593
Value f4703(Value c2_37936, Value L3_37937, Value amp_37938, Value run9_37939) { Globals& G = *now_; 
(void)(c2_37936 = Value(({ Value t73283 = c2_37936; (num(t73283) - std::floor(num(c2_37936))); })));
double u_37940 = (num(c2_37936) * 20.0); double i_37941 = Jmin(19.0, double(i32(u_37940) | i32(0.0))); double off3_37942 = (truthy(run9_37939) ? 0.33 : 0.6); double mid5_37943 = (truthy(run9_37939) ? 0.12 : 0.26); double a2_37944 = Jmin(1.0, num(amp_37938)); double t_37945 = ({ double t73285 = (num(({ const Value t73284[] = {(truthy(run9_37939) ? G.RPITCH_4234 : G.PITCH_4231), Value(i_37941), Value((u_37940 - i_37941))}; call(G.smooth2_4237, undefined, t73284, uint32_t(3)); })) * a2_37944); (t73285 * G.D5_4199); });
(void)({ const double t73286 = t_37945; put(G._f_4240, Value(2.0), Value(t73286)); t73286; });
if (less(c2_37936, Value(off3_37942), 2)) {
{
(void)f4704((num(L3_37937) * (mid5_37943 - num(c2_37936))), t_37945);
return undefined;
}
}
if (truthy(run9_37939)) {
{
double w2_37950 = ((num(c2_37936) - 0.3) * 20.0); double j2_37951 = Jmin(13.0, double(i32(w2_37950) | i32(0.0)));
(void)({ Value t73289 = G._f_4240; ({ const Value t73288 = ({ const Value t73287[] = {G.RX_4235, Value(j2_37951), Value((w2_37950 - j2_37951))}; call(G.smooth2_4237, undefined, t73287, uint32_t(3)); }); put(t73289, Value(0.0), t73288); t73288; }); });
(void)({ Value t73292 = G._f_4240; ({ const Value t73291 = ({ const Value t73290[] = {G.RY_4236, Value(j2_37951), Value((w2_37950 - j2_37951))}; call(G.smooth2_4237, undefined, t73290, uint32_t(3)); }); put(t73292, Value(1.0), t73291); t73291; }); });
return undefined;
}
}
double w_37946 = ((num(c2_37936) - 0.6) * 20.0); double j_37947 = Jmin(7.0, double(i32(w_37946) | i32(0.0)));
(void)({ double t73294 = (num(L3_37937) * (mid5_37943 - off3_37942)); f4704(t73294, ({ double t73293 = (num(element(G.PITCH_4231, 12.0)) * a2_37944); (t73293 * G.D5_4199); })); });
Value x02_37948 = element(G._f_4240, 0.0);
(void)({ double t73296 = (num(L3_37937) * mid5_37943); f4704(t73296, ({ double t73295 = (num(element(G.PITCH_4231, 0.0)) * a2_37944); (t73295 * G.D5_4199); })); });
Value x12_37949 = element(G._f_4240, 0.0);
(void)({ Value t73300 = G._f_4240; ({ const Value t73299 = add(x02_37948, Value(({ double t73298 = (num(x12_37949) - num(x02_37948)); (t73298 * num(({ const Value t73297[] = {G.SWX_4232, Value(j_37947), Value((w_37946 - j_37947))}; call(G.smooth2_4237, undefined, t73297, uint32_t(3)); }))); }))); put(t73300, Value(0.0), t73299); t73299; }); });
(void)({ Value t73305 = G._f_4240; ({ const double t73304 = ({ double t73303 = G.AN_4221; (t73303 + (({ Value t73302 = ({ const Value t73301[] = {G.SWY_4233, Value(j_37947), Value((w_37946 - j_37947))}; call(G.smooth2_4237, undefined, t73301, uint32_t(3)); }); (num(t73302) - G.AN_4221); }) * std::sqrt(a2_37944))); }); put(t73305, Value(1.0), Value(t73304)); t73304; }); });
(void)({ const double t73306 = t_37945; put(G._f_4240, Value(2.0), Value(t73306)); t73306; });
return undefined;
}
Value w4703(const Call& c) { (void)c;  return Value(f4703(c[0], c[1], c[2], c[3])); }
// function 141857
Value w4745(const Call& c) { (void)c;     Value a2_38262 = c[0]; Value b_38263 = c[1]; 
return Value(({ Value t74035 = get(b_38263, NM(1841), SITE(45569)); (num(t74035) - num(get(a2_38262, NM(1841), SITE(45570)))); }));
}
// portrait2 142026
Value f4757(Value el2_38306, Value i_38307, Value o_38308) { Globals& G = *now_; if (missing(o_38308)) o_38308 = Value(object()); 
Value out10_38309 = element(G.OUT2_1580, i_38307);
if (truthy(({ const Value t74108 = out10_38309; !truthy(t74108) ? t74108 : Value(!truthy(call(G.ready4_1588, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t74109 = call(G.fetchOut_1584, undefined, nullptr, uint32_t(0)); ({ const Value t74110[] = {Value(function(w4758, "", 0, {el2_38306, o_38308, i_38307}, 2))}; invoke(t74109, NM(1219), SITE(45628), t74110, uint32_t(1)); }); });
}
Value r_38310 = ({ const Value t74111 = el2_38306; invoke(t74111, NM(11), SITE(45629), nullptr, uint32_t(0)); }); double d_38311 = Jmin(3.0, num(({ const Value t74112 = global(NM(1112), SITE(45630)); truthy(t74112) ? t74112 : Value(1.0); }))); Value w_38312 = get(r_38310, NM(27), SITE(45631)); Value h4_38313 = get(r_38310, NM(40), SITE(45632));
if ((!truthy(w_38312) || !truthy(h4_38313))) {
return undefined;
}
(void)({ const double t74113 = Jround((num(w_38312) * d_38311)); set(el2_38306, NM(27), Value(t74113), SITE(45633)); t74113; });
(void)({ const double t74114 = Jround((num(h4_38313) * d_38311)); set(el2_38306, NM(40), Value(t74114), SITE(45634)); t74114; });
Value x_38314 = ({ const Value t74115 = el2_38306; ({ const Value t74116[] = {TX(19)}; invoke(t74115, NM(41), SITE(45635), t74116, uint32_t(1)); }); }); Value a2_38315 = element(G.ART_1313, i_38307); Value q2_38316 = ({ Value t74122 = ({ const Value t74117 = get(a2_38315, NM(1830), SITE(45636)); !t74117.none() ? t74117 : get(a2_38315, NM(532), SITE(45637)); }); add(t74122, ({ const Value t74121 = ({ Value t74119; t74119 = ({ const Value t74120 = out10_38309; if (t74120.none()) goto L74118; element(t74120, 2.0); }); L74118: t74119; }); truthy(t74121) ? t74121 : Value(0.0); })); }); double l_38317 = ({ Value t74132 = ({ const Value t74123 = global(NM(14), SITE(45638)); ({ Arr* t74124 = array(2); t74124->push(({ const Value t74125 = get(a2_38315, NM(1854), SITE(45639)); !t74125.none() ? t74125 : get(a2_38315, NM(534), SITE(45640)); })); spread(t74124, ({ const Value t74126 = get(a2_38315, NM(1049), SITE(45641)); ({ const Value t74127[] = {Value(function(w4760, "", 1, {}, 2))}; invoke(t74126, NM(16), SITE(45642), t74127, uint32_t(1)); }); })); const Value t74124r = invoke(t74123, NM(287), SITE(45643), t74124->a, uint32_t(t74124->n)); keep(t74124); t74124r; }); }); (num(t74132) - num(({ const Value t74131 = ({ Value t74129; t74129 = ({ const Value t74130 = out10_38309; if (t74130.none()) goto L74128; element(t74130, 1.0); }); L74128: t74129; }); truthy(t74131) ? t74131 : Value(0.0); }))); }); double tall2_38318 = ({ double t74139 = ({ Value t74134 = get(a2_38315, NM(40), SITE(45644)); (num(t74134) * (({ Value t74133 = get(a2_38315, NM(13), SITE(45645)); less(t74133, get(a2_38315, NM(40), SITE(45646)), 1); }) ? 1.1 : 1.03)); }); Jmax(t74139, (truthy(get(a2_38315, NM(927), SITE(45655))) ? ({ double t74138 = ({ double t74137 = ({ Value t74135 = get(get(a2_38315, NM(927), SITE(45647)), NM(8), SITE(45648)); (num(t74135) * std::cos(num(get(a2_38315, NM(769), SITE(45649))))); }); (t74137 + ({ Value t74136 = get(get(a2_38315, NM(927), SITE(45650)), NM(7), SITE(45651)); (num(t74136) * std::sin(num(get(a2_38315, NM(769), SITE(45652))))); })); }); (t74138 + (num(get(get(a2_38315, NM(927), SITE(45653)), NM(126), SITE(45654))) * 1.02)); }) : 0.0)); }); double k_38319 = ({ Value t74144 = ({ const Value t74140 = get(o_38308, NM(135), SITE(45656)); truthy(t74140) ? t74140 : Value(1000000000.0); }); double t74145 = ({ double t74141 = (truthy(get(o_38308, NM(1034), SITE(45657))) ? (num(w_38312) * 0.95) : (num(w_38312) - 4.0)); (t74141 / (num(q2_38316) - l_38317)); }); Jmin(Jmin(num(t74144), t74145), (({ double t74143 = (num(h4_38313) - 1.5); (t74143 - num(({ const Value t74142 = get(o_38308, NM(423), SITE(45658)); truthy(t74142) ? t74142 : Value(1.5); }))); }) / tall2_38318)); });
(void)({ const Value t74146 = x_38314; ({ const Value t74147[] = {Value(d_38311), Value(d_38311)}; invoke(t74146, NM(155), SITE(45659), t74147, uint32_t(2)); }); });
double X_38320 = (((num(w_38312) - ((num(q2_38316) - l_38317) * k_38319)) / 2.0) - (l_38317 * k_38319)); double Y_38321 = (num(h4_38313) - num(({ const Value t74148 = get(o_38308, NM(423), SITE(45660)); truthy(t74148) ? t74148 : Value(1.5); }))); Value opt_38322 = made(SHAPE(680), {get(o_38308, NM(48), SITE(45661)), get(o_38308, NM(1085), SITE(45662)), Value(false), ({ const Value t74150 = get(o_38308, NM(267), SITE(45663)); truthy(t74150) ? t74150 : ({ const Value t74149[] = {i_38307}; call(G.worn_1266, undefined, t74149, uint32_t(1)); }); }), Value(!!truthy(get(o_38308, NM(1034), SITE(45664)))), Value(less(({ const Value t74151 = get(o_38308, NM(135), SITE(45665)); truthy(t74151) ? t74151 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t74152 = get(o_38308, NM(135), SITE(45666)); truthy(t74152) ? t74152 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_38308, NM(1034), SITE(45667)))) {
(void)f4755(x_38314, i_38307, X_38320, Y_38321, k_38319, w_38312, d_38311, opt_38322, get(o_38308, NM(423), SITE(45668)));
}
if (truthy(out10_38309)) {
(void)f1787(x_38314, i_38307, Value(X_38320), Value(Y_38321), Value(k_38319), made(SHAPE(678), {({ Value t74154; t74154 = ({ const Value t74157 = ({ const Value t74156 = get(o_38308, NM(267), SITE(45669)); truthy(t74156) ? t74156 : ({ const Value t74155[] = {i_38307}; call(G.worn_1266, undefined, t74155, uint32_t(1)); }); }); if (t74157.none()) goto L74153; get(t74157, NM(128), SITE(45670)); }); L74153: t74154; })}));
}
(void)f1633(x_38314, i_38307, Value(X_38320), Value(Y_38321), Value(k_38319), opt_38322);
return made(SHAPE(681), {x_38314, Value(k_38319), w_38312, h4_38313, a2_38315, q2_38316, Value(l_38317)});
}
// function 151086
Value w4887(const Call& c) { (void)c;   const Value eid_38876 = c.fn->held_()[0];  Value x_38880 = c[0]; 
return Value(({ Value t75278 = get(x_38880, NM(49), SITE(46706)); equal(t75278, Value(num(eid_38876))); }));
}
// dream 151190
Value w4901(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_38574 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38918 = c[0]; Value id_38919 = c[1]; Value who4_38920 = c[2]; 
(void)({ const Value t75411[] = {s2_38918}; call(free4_38594, undefined, t75411, uint32_t(1)); });
Value c2_38921 = ({ const Value t75412[] = {s2_38918, id_38919}; call(own8_38569->v, undefined, t75412, uint32_t(2)); }); Value k_38922 = ({ const Value t75413 = c2_38921; !truthy(t75413) ? t75413 : f4867(s2_38918, c2_38921, die2_38574); });
(void)({ const Value t75414[] = {({ const Value t75415 = k_38922; !truthy(t75415) ? t75415 : f4856(s2_38918, c2_38921, stamp3_38568); }), TX(2910)}; call(need3_38565, undefined, t75414, uint32_t(2)); });
(void)({ const Value t75416[] = {element(get(element(G.DOOMED_91, k_38922), NM(1186), SITE(46816)), who4_38920), TX(2941)}; call(need3_38565, undefined, t75416, uint32_t(2)); });
Value d_38923 = ({ const Value t75418 = get(s2_38918, NM(1925), SITE(46819)); Value t75417 = get(t75418, NM(1928), SITE(46817)); if (!truthy(t75417)) { t75417 = made(SHAPE(729), {k_38922, get(c2_38921, NM(49), SITE(46820)), TX(55), Value(array()), Value(0.0)}); set(t75418, NM(1928), t75417, SITE(46818)); } t75417; });
(void)({ const Value t75419[] = {Value((equal(get(d_38923, NM(1492), SITE(46821)), TX(55)) && !truthy(({ const Value t75420 = get(d_38923, NM(1963), SITE(46822)); ({ const Value t75421[] = {who4_38920}; invoke(t75420, NM(277), SITE(46823), t75421, uint32_t(1)); }); })))), TX(2942)}; call(need3_38565, undefined, t75419, uint32_t(2)); });
(void)({ const Value t75422 = get(d_38923, NM(1963), SITE(46824)); ({ const Value t75423[] = {who4_38920}; invoke(t75422, NM(2), SITE(46825), t75423, uint32_t(1)); }); });
if (less(lengthOf(get(d_38923, NM(1963), SITE(46826)), SITE(46827)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t75424 = TX(2792); set(d_38923, NM(1492), t75424, SITE(46828)); t75424; });
(void)({ const Value t75428 = ({ Value t75427 = add(({ const Value t75425[] = {s2_38918}; call(stamp3_38568->v, undefined, t75425, uint32_t(1)); }), Value(3.0)); add(t75427, Value(std::floor(num(({ const Value t75426[] = {s2_38918, Value(0.0), Value(4.0)}; call(between6_38572->v, undefined, t75426, uint32_t(3)); }))))); }); set(d_38923, NM(53), t75428, SITE(46829)); t75428; });
(void)({ const Value t75429[] = {s2_38918, glue({TX(2943), get(element(G.DOOMED_91, k_38922), NM(140), SITE(46830)), TX(2944)})}; call(note2_38561->v, undefined, t75429, uint32_t(2)); });
return undefined;
}
// function 152654
Value w4970(const Call& c) { (void)c;     Value d_39121 = c[0]; 
return get(d_39121, NM(1860), SITE(47293));
}
// function 153574
Value w5070(const Call& c) { (void)c;   const Value what_39482 = c.fn->held_()[0];  Value x_39495 = c[0]; 
return Value(!equal(get(x_39495, NM(181), SITE(48275)), what_39482));
}
// function 154572
Value w5085(const Call& c) { (void)c;     Value l_39549 = c[0]; 
return Value((equal(get(l_39549, NM(217), SITE(48457)), Value(2.0)) && !truthy(get(l_39549, NM(236), SITE(48458)))));
}
// function 155368
Value w5161(const Call& c) { Globals& G = *now_; (void)c;     Value c3_39843 = c[0]; 
return ({ const Value t78691[] = {c3_39843}; call(G.winterCar_4838, undefined, t78691, uint32_t(1)); });
}
// function 155485
Value w5174(const Call& c) { (void)c;   const Value car3_39869 = c.fn->held_()[0];  Value l_39872 = c[0]; 
return f5173(get(l_39872, NM(930), SITE(50096)));
}
// function 156521
Value w5245(const Call& c) { (void)c;     Value p2_40154 = c[0]; 
for (Walk t79563(listed({Value(0.15), Value(0.85)})); t79563.next();) { Value a2_40155 = t79563.now();
(void)({ const Value t79564 = p2_40154; ({ const Value t79565[] = {add(a2_40155, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1636), Value(0.02)}; invoke(t79564, NM(112), SITE(50659), t79565, uint32_t(6)); }); });
}
(void)({ const Value t79566 = p2_40154; ({ const Value t79567[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3823), Value(0.025)}; invoke(t79566, NM(183), SITE(50660), t79567, uint32_t(3)); }); });
(void)({ const Value t79568 = p2_40154; ({ const Value t79569[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3823), Value(0.025)}; invoke(t79568, NM(183), SITE(50661), t79569, uint32_t(3)); }); });
(void)({ const Value t79570 = p2_40154; ({ const Value t79571[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3823), Value(0.025)}; invoke(t79570, NM(183), SITE(50662), t79571, uint32_t(3)); }); });
return undefined;
}
// function 156682
Value w5293(const Call& c) { (void)c;     Value p3_40245 = c[0]; 
(void)({ const Value t79773 = p3_40245; ({ const Value t79774[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3885)}; invoke(t79773, NM(221), SITE(50770), t79774, uint32_t(2)); }); });
(void)({ const Value t79775 = p3_40245; ({ const Value t79776[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1697), Value(0.01)}; invoke(t79775, NM(175), SITE(50771), t79776, uint32_t(7)); }); });
return undefined;
}
// function 158802
Value w5452(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40866 = c[0]; 
(void)({ const Value t81194 = p2_40866; ({ const Value t81195[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t81196[] = {TX(4113)}; call(dim12_40810, undefined, t81196, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t81194, NM(126), SITE(51620), t81195, uint32_t(7)); }); });
(void)({ const Value t81197 = p2_40866; ({ const Value t81198[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t81199[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim12_40810, undefined, t81199, uint32_t(1)); })}; invoke(t81197, NM(126), SITE(51621), t81198, uint32_t(5)); }); });
(void)({ const Value t81200 = p2_40866; ({ const Value t81201[] = {TX(4114), Value(0.18), Value(0.1), Value(0.06), ({ const Value t81202[] = {TX(4115)}; call(dim12_40810, undefined, t81202, uint32_t(1)); })}; invoke(t81200, NM(122), SITE(51622), t81201, uint32_t(5)); }); });
return undefined;
}
// function 159943
Value w5544(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p2_41104 = c[0]; 
(void)({ const Value t82115 = p2_41104; ({ const Value t82116[] = {Value(0.0), Value(0.0), Value(function(w5545, "", 1, {t_41095}, 2)), Value((0.06 * std::sin((num(t_41095) * 1.4))))}; invoke(t82115, NM(431), SITE(52091), t82116, uint32_t(4)); }); });
return undefined;
}
// function 160206
Value w5559(const Call& c) { (void)c;     Value p2_41152 = c[0]; 
return f1767(p2_41152, Value(15.0), made(SHAPE(331), {Value(0.0), TX(4359)}));
}
// function 160714
Value w5568(const Call& c) { (void)c;   const Value X_41191 = c.fn->held_()[0];  Value p_41199 = c[0]; 
return ({ const Value t82372 = p_41199; ({ const Value t82373[] = {X_41191, Value(0.122), Value(function(w5569, "", 1, {}, 2))}; invoke(t82372, NM(431), SITE(52203), t82373, uint32_t(3)); }); });
}
// view 160924
Value w5617(const Call& c) { (void)c;   const double mid5_41325 = num(c.fn->held_()[0]); const Value f3_41324 = c.fn->held_()[1];  Value t_41326 = c[0]; 
return ((less(t_41326, Value(4.3), 0) || less(t_41326, Value(8.2), 1)) ? listed({Value(mid5_41325), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_41324, NM(7), SITE(52385))) - 0.2)), Value(0.62), Value(3.0)}));
}
// lamp7 161389
Value f5752(Value p_41780, Value X_41781, double y_41782, Value hot3_41783, Value G16_41784) { 
(void)({ const Value t83439 = p_41780; ({ const Value t83440[] = {X_41781, Value(0.0), Value(function(w5753, "", 1, {}, 2))}; invoke(t83439, NM(431), SITE(52941), t83440, uint32_t(3)); }); });
(void)({ const Value t83441 = p_41780; ({ const Value t83442[] = {listed({listed({Value((num(X_41781) - 0.42)), Value(0.075)}), listed({add(X_41781, Value(0.34)), Value(0.075)})}), TX(3896), Value(0.05)}; invoke(t83441, NM(255), SITE(52942), t83442, uint32_t(3)); }); });
for (Walk t83443(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t83443.next();) { Value q2_41786 = t83443.now();
(void)({ const Value t83444 = p_41780; ({ const Value t83445[] = {add(X_41781, q2_41786), Value(0.035), Value(0.035), TX(367)}; invoke(t83444, NM(112), SITE(52943), t83445, uint32_t(4)); }); });
}
(void)({ const Value t83446 = p_41780; ({ const Value t83447[] = {listed({listed({X_41781, Value(0.08)}), listed({X_41781, Value((y_41782 + 0.34))})}), TX(4418), Value(0.055)}; invoke(t83446, NM(255), SITE(52944), t83447, uint32_t(3)); }); });
(void)({ const Value t83448 = p_41780; ({ const Value t83449[] = {Value((num(X_41781) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1629), Value(1.0), Value(0.015)}; invoke(t83448, NM(126), SITE(52945), t83449, uint32_t(7)); }); });
(void)({ const Value t83450 = p_41780; ({ const Value t83451[] = {add(X_41781, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_41783, Value(0.5), 1) ? TX(4476) : TX(1563)), Value(0.5)}; invoke(t83450, NM(112), SITE(52946), t83451, uint32_t(5)); }); });
(void)({ const Value t83452 = p_41780; ({ const Value t83453[] = {listed({listed({add(X_41781, Value(0.16)), Value((y_41782 + 0.26))}), listed({X_41781, Value((y_41782 + 0.3))}), listed({Value((num(X_41781) - 0.95)), Value((y_41782 + 0.18))})}), TX(3896), Value(0.04)}; invoke(t83452, NM(255), SITE(52947), t83453, uint32_t(3)); }); });
(void)({ const Value t83454 = p_41780; ({ const Value t83455[] = {listed({listed({X_41781, Value((y_41782 - 0.12))}), listed({Value((num(X_41781) - 0.42)), Value((y_41782 + 0.2))})}), TX(1562), Value(0.022)}; invoke(t83454, NM(255), SITE(52948), t83455, uint32_t(3)); }); });
(void)({ const Value t83456 = p_41780; ({ const Value t83457[] = {listed({listed({Value((num(X_41781) - 1.05)), Value((y_41782 + 0.19))}), listed({Value((num(X_41781) - 1.05)), Value((y_41782 + 0.06))})}), TX(1636), Value(0.035)}; invoke(t83456, NM(255), SITE(52949), t83457, uint32_t(3)); }); });
(void)({ const Value t83458 = p_41780; ({ const Value t83459[] = {listed({listed({Value((num(X_41781) - 1.6)), Value((y_41782 + 0.09))}), listed({Value((num(X_41781) - 0.5)), Value((y_41782 + 0.09))}), listed({Value((num(X_41781) - 0.44)), Value((y_41782 - 0.03))}), listed({Value((num(X_41781) - 1.66)), Value((y_41782 - 0.03))})}), TX(4477)}; invoke(t83458, NM(221), SITE(52950), t83459, uint32_t(2)); }); });
(void)({ const Value t83460 = p_41780; ({ const Value t83461[] = {Value((num(X_41781) - 1.62)), Value((y_41782 - 0.055)), Value(1.14), Value(0.035), (less(hot3_41783, Value(0.05), 1) ? glue({TX(4478), Value(double(i32((120.0 + (90.0 * num(hot3_41783)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_41783)))) | i32(0.0))), TX(21)}) : TX(4479)), Value(0.6)}; invoke(t83460, NM(126), SITE(52951), t83461, uint32_t(6)); }); });
{ double n3_41787 = 0.0;
for (; (n3_41787 < 6.0); (n3_41787 = (n3_41787 + 1.0))) {
(void)({ const Value t83463 = p_41780; ({ const Value t83464[] = {listed({listed({Value(({ double t83465 = (num(X_41781) - 1.52); (t83465 + (n3_41787 * 0.19)); })), Value((y_41782 - 0.06))}), listed({Value(({ double t83466 = (num(X_41781) - 1.52); (t83466 + (n3_41787 * 0.19)); })), Value((y_41782 - 0.02))})}), TX(4480), Value(0.01)}; invoke(t83463, NM(183), SITE(52952), t83464, uint32_t(3)); }); });
} }
return undefined;
}
// function 161546
Value w5776(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41884 = num(c.fn->held_()[0]);  Value p2_41898 = c[0]; 
return ({ const Value t83717[] = {p2_41898, made(SHAPE(966), {Value(R3_41884), null, Value(1.0)})}; call(G.hub_1505, undefined, t83717, uint32_t(2)); });
}
// function 161547
Value w5777(const Call& c) { (void)c;   const Value w_41880 = c.fn->held_()[0]; const Value G16_41878 = c.fn->held_()[1]; const Value n3_41879 = c.fn->held_()[2]; const Value c2_41877 = c.fn->held_()[3];  Value p2_41899 = c[0]; 
(void)({ const Value t83718 = p2_41899; ({ const Value t83719[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t83718, NM(315), SITE(53080), t83719, uint32_t(3)); }); });
(void)({ const Value t83720 = p2_41899; ({ const Value t83721[] = {Value(0.0), get(w_41880, NM(126), SITE(53081)), Value(function(w5778, "", 1, {G16_41878, n3_41879, c2_41877}, 2))}; invoke(t83720, NM(431), SITE(53082), t83721, uint32_t(3)); }); });
return undefined;
}
// look4 161794
Value f5838(Value c2_42110) { Globals& G = *now_; 
const Value t84063 = c2_42110; needObject(t84063); Value G16_42111 = get(t84063, NM(425), SITE(53268)); Value d_42112 = ({ const Value t84064[] = {G16_42111}; call(G.side6_5148, undefined, t84064, uint32_t(1)); }); double mx_42113 = ({ Value t84066 = ({ const Value t84065[] = {G16_42111}; call(G.lean4_5149, undefined, t84065, uint32_t(1)); }); (num(t84066) - (num(d_42112) * 0.05)); }); bool mix__42114 = equal(get(c2_42110, NM(1273), SITE(53269)), TX(2375));
return made(SHAPE(848), {TX(178), listed({Value((mx_42113 - (num(d_42112) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_42110, NM(909), SITE(53270)), (mix__42114 ? TX(2375) : TX(2385))})}), listed({listed({Value(0.06), TX(4512)}), listed({Value(3.63), TX(4506)})}), Value(function(w5839, "at", 1, {c2_42110, Value(mix__42114), Value(mx_42113), d_42112, G16_42111}, 0))});
}
Value w5838(const Call& c) { (void)c;  return Value(f5838(c[0])); }
// function 164447
Value w5927(const Call& c) { Globals& G = *now_; (void)c;   const Value d_42500 = c.fn->held_()[0];  Value l_42506 = c[0]; 
return ({ const Value t84809 = element(l_42506, 2.0); !truthy(t84809) ? t84809 : Value(!truthy(({ const Value t84808 = get(d_42500, NM(552), SITE(53829)); !truthy(t84808) ? t84808 : Value(({ Value t84807 = element(l_42506, 1.0); equal(t84807, ({ const Value t84806[] = {get(d_42500, NM(419), SITE(53830))}; call(G.HOST_5214, undefined, t84806, uint32_t(1)); })); })); }))); });
}
// cup2 164475
Value f5937(Value c2_42543, Value d_42544) { Globals& G = *now_; 
const Value t84844 = c2_42543; needObject(t84844); Value P14_42545 = get(t84844, NM(633), SITE(53861)); Value G16_42546 = get(t84844, NM(425), SITE(53862)); bool first3_42547 = equal(get(d_42544, NM(56), SITE(53863)), TX(4592)); Value a2_42548 = ({ const Value t84845[] = {P14_42545, Value(1.75)}; call(G.spot5_5259, undefined, t84845, uint32_t(2)); }); double h4_42549 = (first3_42547 ? 0.17 : 0.44); double t1_42550 = 1.1; double up6_42551 = 2.7; double off3_42552 = 5.2; double len2_42553 = 8.4; Value shots_42554 = listed({Value(3.5), Value(4.5)}); Value hx7_42555 = add(a2_42548, Value(0.38)); double down5_42556 = std::sqrt((((first3_42547 ? 1.62 : 1.66) + (0.86 * h4_42549)) / 4.9));
return made(SHAPE(920), {Value(len2_42553), Value(function(w5938, "view", 1, {G16_42546, a2_42548}, 2)), ({ Arr* t84846 = array(3); t84846->push(listed({Value(0.5), TX(4424), (first3_42547 ? TX(4595) : TX(4596))})); t84846->push(listed({Value(3.0), TX(4429), TX(4597)})); spread(t84846, (first3_42547 ? Value(array()) : listed({listed({Value(6.2), TX(2884), TX(4598)})}))); Value{t84846}; }), ({ Arr* t84847 = array(4); spread(t84847, (first3_42547 ? listed({listed({Value((t1_42550 + 1.1)), TX(965), Value(2.0)})}) : listed({listed({Value(2.8), TX(4593)}), listed({Value((off3_42552 + 0.5)), TX(732), Value(0.0), Value(0.4)})}))); t84847->push(listed({element(shots_42554, 0.0), TX(1212), Value(0.0), Value(0.7)})); t84847->push(listed({element(shots_42554, 1.0), TX(1212), Value(0.0), Value(0.7)})); t84847->push(listed({Value((off3_42552 + down5_42556)), TX(3937), Value((-5.0)), Value(0.6)})); Value{t84847}; }), Value(function(w5939, "at", 1, {a2_42548, Value(t1_42550), Value(off3_42552), Value(up6_42551), Value(first3_42547), hx7_42555, Value(h4_42549), shots_42554, d_42544, P14_42545}, 0))});
}
Value w5937(const Call& c) { (void)c;  return Value(f5937(c[0], c[1])); }
// function 164824
Value w5973(const Call& c) { (void)c;   const Value f3_42679 = c.fn->held_()[0];  Value c3_42681 = c[0]; 
return Value(({ Value t85064 = get(c3_42681, NM(110), SITE(54035)); equal(t85064, get(get(f3_42679, NM(217), SITE(54036)), NM(110), SITE(54037))); }));
}
// go2 174569
Value f6066(Value v_43044, Value sure3_43045) { Globals& G = *now_; 
if (((!truthy(sure3_43045) && !equal(v_43044, TX(2787))) && equal(get(G.S36_5579, NM(322), SITE(55312)), TX(2787)))) {
{
Value q2_43048 = ({ const Value t86363 = G.runs4_5831; invoke(t86363, NM(2158), SITE(55313), nullptr, uint32_t(0)); });
if (truthy(q2_43048)) {
{
Value e_43049 = ({ const Value t86364[] = {TX(4762)}; call(G.__5552, undefined, t86364, uint32_t(1)); });
(void)({ const Value t86365 = q2_43048; set(e_43049, NM(2352), t86365, SITE(55314)); t86365; });
(void)({ const bool t86366 = false; set(e_43049, NM(952), Value(t86366), SITE(55315)); t86366; });
(void)({ const Value t86367[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86367, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_5579, NM(322), SITE(55316)), TX(2787))) {
(void)({ const bool t86369 = true; set(({ const Value t86368[] = {TX(4762)}; call(G.__5552, undefined, t86368, uint32_t(1)); }), NM(952), Value(t86369), SITE(55317)); t86369; });
}
(void)f6072();
if (!equal(v_43044, TX(4802))) {
(void)({ const Value t86370 = G.career_5832; invoke(t86370, NM(933), SITE(55318), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5193, undefined, nullptr, uint32_t(0));
(void)({ const Value t86371 = G.tale2_5551; invoke(t86371, NM(944), SITE(55319), nullptr, uint32_t(0)); });
if (truthy(({ Value t86373; t86373 = ({ const Value t86374 = get(G.S36_5579, NM(1783), SITE(55320)); if (t86374.none()) goto L86372; get(t86374, NM(1964), SITE(55321)); }); L86372: t86373; }))) {
(void)({ const Value t86375 = G.runs4_5831; invoke(t86375, NM(2102), SITE(55322), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t86377; t86377 = ({ const Value t86378 = get(G.S36_5579, NM(1783), SITE(55323)); if (t86378.none()) goto L86376; get(t86378, NM(101), SITE(55324)); }); L86376: t86377; }))) {
(void)({ const Value t86379 = G.runs4_5831; invoke(t86379, NM(933), SITE(55325), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5579, NM(322), SITE(55326)), TX(38)) && equal(v_43044, TX(4802))) && equal(get(G.S36_5579, NM(1019), SITE(55327)), TX(38))) && less(get(G.S36_5579, NM(1449), SITE(55328)), Value(2.0), 1)) && !truthy(get(G.S36_5579, NM(2113), SITE(55329))))) {
{
(void)({ const double t86380 = 1.0; set(G.S36_5579, NM(2113), Value(t86380), SITE(55330)); t86380; });
(void)({ const Value t86381 = G.pa_5561; ({ const Value t86382[] = {Value(0.0), Value(0.4), TX(4881)}; invoke(t86381, NM(967), SITE(55331), t86382, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_5774)) {
(void)f6059(G.sheet9_5774, undefined);
}
if ((equal(get(G.S36_5579, NM(322), SITE(55332)), TX(2787)) && !equal(v_43044, TX(2787)))) {
(void)({ const Value t86383[] = {Value(true)}; call(G.parkIt_5686, undefined, t86383, uint32_t(1)); });
}
(void)({ const Value t86384 = v_43044; set(G.S36_5579, NM(322), t86384, SITE(55333)); t86384; });
bool g_43046 = equal(v_43044, TX(192)); bool c2_43047 = equal(v_43044, TX(4802));
(void)({ const bool t86386 = (g_43046 || c2_43047); set(({ const Value t86385[] = {TX(4882)}; call(G.__5552, undefined, t86385, uint32_t(1)); }), NM(952), Value(t86386), SITE(55334)); t86386; });
(void)({ const bool t86388 = !g_43046; set(({ const Value t86387[] = {TX(4883)}; call(G.__5552, undefined, t86387, uint32_t(1)); }), NM(952), Value(t86388), SITE(55335)); t86388; });
(void)({ const bool t86390 = !c2_43047; set(({ const Value t86389[] = {TX(4884)}; call(G.__5552, undefined, t86389, uint32_t(1)); }), NM(952), Value(t86390), SITE(55336)); t86390; });
(void)({ const Value t86391[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86391, uint32_t(1)); });
(void)({ const Value t86392[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t86392, uint32_t(1)); });
if ((g_43046 || c2_43047)) {
(void)({ const Value t86393 = get(G.body2_5553, NM(18), SITE(55337)); ({ const Value t86394[] = {TX(4885)}; invoke(t86393, NM(2376), SITE(55338), t86394, uint32_t(1)); }); });
}
if (g_43046) {
(void)({ const Value t86395 = G.garage2_5829; ({ const Value t86396[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t86395, NM(371), SITE(55339), t86396, uint32_t(1)); }); });
} else {
if (c2_43047) {
(void)({ const Value t86397 = G.career_5832; invoke(t86397, NM(371), SITE(55340), nullptr, uint32_t(0)); });
} else {
if (!equal(v_43044, get(G.S36_5579, NM(1019), SITE(55341)))) {
{
(void)(G.filled_5599 = Value((-1.0)));
(void)({ const Value t86398 = v_43044; set(G.S36_5579, NM(1019), t86398, SITE(55342)); t86398; });
(void)({ const bool t86399 = true; set(G.lamps2_5698, NM(1372), Value(t86399), SITE(55343)); t86399; });
(void)({ const Value t86400 = null; set(G.tour_5823, NM(2377), t86400, SITE(55344)); t86400; });
(void)f6015(undefined);
}
}
}
}
if (truthy(({ const Value t86401 = G.pa_5561; invoke(t86401, NM(1447), SITE(55345), nullptr, uint32_t(0)); }))) {
(void)({ const Value t86402 = G.pa_5561; invoke(t86402, NM(2378), SITE(55346), nullptr, uint32_t(0)); });
}
if ((g_43046 && !truthy(get(G.S36_5579, NM(2336), SITE(55347))))) {
(void)f6025();
} else {
(void)f6023();
}
(void)(G.woke_5743 = ({ const Value t86403 = global(NM(1028), SITE(55348)); invoke(t86403, NM(939), SITE(55349), nullptr, uint32_t(0)); }));
(void)({ Value t86406 = ({ const Value t86404[] = {TX(4888)}; call(G.__5552, undefined, t86404, uint32_t(1)); }); ({ const Value t86405 = (equal(v_43044, TX(2787)) ? TX(4886) : TX(4887)); set(t86406, NM(2316), t86405, SITE(55350)); t86405; }); });
if (equal(v_43044, TX(2787))) {
(void)({ const Value t86407 = G.tour_5823; invoke(t86407, NM(371), SITE(55351), nullptr, uint32_t(0)); });
}
(void)f6062();
return undefined;
}
Value w6066(const Call& c) { (void)c;  return Value(f6066(c[0], c[1])); }
// wander 175440
Value f6087(Value t_43145, double dt_43146) { Globals& G = *now_; 
for (Walk t87104(({ const Value t87105 = G.venue_5824; ({ const Value t87106[] = {t_43145, Value(dt_43146), made(SHAPE(1071), {get(get(get(G.S36_5579, NM(930), SITE(56180)), NM(1432), SITE(56181)), NM(1703), SITE(56182)), Value((equal(get(G.S36_5579, NM(322), SITE(56183)), TX(38)) && less(get(t_43145, NM(2321), SITE(56184)), Value(0.0), 1))), Value(function(w6088, "send", 2, {}, 2))})}; invoke(t87105, NM(2412), SITE(56185), t87106, uint32_t(3)); }); })); t87104.next();) { Value n3_43149 = t87104.now();
{
Value a2_43150 = ({ Value t87108; t87108 = ({ const Value t87109 = get(get(G.venue_5824, NM(1035), SITE(56186)), NM(1976), SITE(56187)); if (t87109.none()) goto L87107; get(t87109, NM(64), SITE(56188)); }); L87107: t87108; });
if (equal(n3_43149, TX(919))) {
(void)({ const Value t87110 = G.pa_5561; ({ const Value t87111[] = {Value(1.0), TX(919)}; invoke(t87110, NM(967), SITE(56189), t87111, uint32_t(2)); }); });
} else {
if (equal(n3_43149, TX(1596))) {
(void)({ const Value t87112 = G.pa_5561; ({ const Value t87113[] = {Value(1.0), TX(1596)}; invoke(t87112, NM(967), SITE(56190), t87113, uint32_t(2)); }); });
} else {
(void)({ const Value t87114 = G.pa_5561; ({ const Value t87115[] = {Value((equal(n3_43149, TX(120)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t87118 = (equal(n3_43149, TX(120)) ? TX(120) : a2_43150); !truthy(t87118) ? t87118 : ({ const Value t87116 = G.pa_5561; ({ const Value t87117[] = {(equal(n3_43149, TX(120)) ? TX(120) : a2_43150)}; invoke(t87116, NM(57), SITE(56191), t87117, uint32_t(1)); }); }); })) ? (equal(n3_43149, TX(120)) ? TX(120) : a2_43150) : TX(5015))}; invoke(t87114, NM(967), SITE(56192), t87115, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// of 66
Value w6120(const Call& c) { (void)c; Value self = c.self;    Value kind3_43183 = c[0]; Value v_43184 = c[1]; 
const Value t87398 = listOf(element(get(self, NM(554), SITE(56512)), kind3_43183)); Value k_43185 = element(t87398, 0.0); Value t87399 = element(t87398, 2.0); if (t87399.undef()) t87399 = Value(0.0); Value p_43186 = t87399;
return add(Value((num(v_43184) * num(k_43185))), p_43186);
}
// back 1918
Value w6323(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44155 = c[0]; Value S37_44156 = c[1]; Value D9_44157 = c[2]; 
Value W8_44158 = TX(5462); Value st4_44159 = made(SHAPE(1135), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t89801 = p_44155; ({ const Value t89802[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t89803 = p_44155; ({ const Value t89804[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5463), TX(5464), TX(245)}; invoke(t89803, NM(1062), SITE(58346), t89804, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89801, NM(278), SITE(58347), t89802, uint32_t(5)); }); });
(void)({ const Value t89805 = p_44155; ({ const Value t89806[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5465), TX(5158), Value(1.2)}; invoke(t89805, NM(278), SITE(58348), t89806, uint32_t(5)); }); });
for (Walk t89807(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t89807.next();) { const Value t89808 = listOf(t89807.now()); Value X_44160 = element(t89808, 0.0); Value y_44161 = element(t89808, 1.0); Value r_44162 = element(t89808, 2.0);
{
(void)({ const Value t89809 = p_44155; ({ const Value t89810[] = {X_44160, y_44161, add(r_44162, Value(2.0)), TX(5158)}; invoke(t89809, NM(231), SITE(58349), t89810, uint32_t(4)); }); });
(void)({ const Value t89811 = p_44155; ({ const Value t89812[] = {X_44160, y_44161, r_44162, TX(5466), TX(5467)}; invoke(t89811, NM(683), SITE(58350), t89812, uint32_t(5)); }); });
(void)({ const Value t89813 = p_44155; ({ const Value t89814[] = {X_44160, y_44161, Value((num(r_44162) - 0.6)), Value(0.8), TX(5468)}; invoke(t89813, NM(47), SITE(58351), t89814, uint32_t(5)); }); });
}
}
(void)({ const Value t89815 = p_44155; ({ const Value t89816[] = {S37_44156, Value(58.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44158, W8_44158, W8_44158}), TX(5199)})}; invoke(t89815, NM(2508), SITE(58352), t89816, uint32_t(3)); }); });
(void)({ const Value t89817 = p_44155; ({ const Value t89818[] = {S37_44156, get(S37_44156, NM(1097), SITE(58353)), get(S37_44156, NM(288), SITE(58354)), Value(57.0), Value(3.2), TX(5469)}; invoke(t89817, NM(901), SITE(58355), t89818, uint32_t(6)); }); });
(void)({ const Value t89819 = p_44155; ({ const Value t89820[] = {S37_44156, Value(41.0), Value(13.0), W8_44158, made(SHAPE(1112), {st4_44159, TX(5470)})}; invoke(t89819, NM(2509), SITE(58356), t89820, uint32_t(5)); }); });
(void)({ const Value t89821 = p_44155; ({ const Value t89822[] = {add(add(TX(5175), get(S37_44156, NM(2510), SITE(58357))), TX(2674)), Value((-98.0)), Value(42.0), Value(6.6), W8_44158, made(SHAPE(1115), {Value(46.0)})}; invoke(t89821, NM(596), SITE(58358), t89822, uint32_t(6)); }); });
(void)({ const Value t89823[] = {p_44155, Value(28.0), Value(2.0), Value(58.0), f6255(D9_44157, TOP13_43706, bodyOf3_43696), made(SHAPE(1136), {Value((-126.0)), Value(126.0), Value(8.4), st4_44159, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43714, undefined, t89823, uint32_t(6)); });
(void)({ const Value t89824 = p_44155; ({ const Value t89825[] = {get(U2_43695, NM(115), SITE(58359)), Value(28.0), Value((-17.0)), Value(6.6), W8_44158}; invoke(t89824, NM(596), SITE(58360), t89825, uint32_t(5)); }); });
for (Walk t89826(get(self, NM(1154), SITE(58361))); t89826.next();) { const Value t89827 = listOf(t89826.now()); Value X_44163 = element(t89827, 0.0); Value y_44164 = element(t89827, 1.0); Value n3_44165 = element(t89827, 2.0); Value l_44166 = element(t89827, 3.0); Value r_44167 = element(t89827, 4.0);
{
(void)({ const Value t89828 = p_44155; ({ const Value t89829[] = {X_44163, y_44164, Value(32.0), TX(5158)}; invoke(t89828, NM(231), SITE(58362), t89829, uint32_t(4)); }); });
(void)({ const Value t89830 = p_44155; ({ const Value t89831[] = {X_44163, y_44164, Value(30.4), TX(5466), TX(5467)}; invoke(t89830, NM(683), SITE(58363), t89831, uint32_t(5)); }); });
{ double k_44168 = 0.0;
for (; (k_44168 <= 4.0); (k_44168 = (k_44168 + 1.0))) {
{
Value w_44169 = ({ const Value t89833[] = {Value(((-60.0) + (k_44168 * 30.0)))}; call(clk2_43684, undefined, t89833, uint32_t(1)); }); double c2_44170 = std::cos(num(w_44169)); double s2_44171 = std::sin(num(w_44169)); bool hot3_44172 = (equal(n3_44165, TX(5132)) ? (k_44168 == 4.0) : (k_44168 == 0.0));
(void)({ const Value t89834 = p_44155; ({ const Value t89835[] = {(hot3_44172 ? TX(5199) : W8_44158), Value((truthy(Jmod(k_44168, 2.0)) ? 1.1 : 2.2)), add(X_44163, Value((c2_44170 * 27.0))), add(add(y_44164, Value(4.0)), Value((s2_44171 * 27.0))), add(X_44163, Value((c2_44170 * 20.0))), add(add(y_44164, Value(4.0)), Value((s2_44171 * 20.0)))}; invoke(t89834, NM(48), SITE(58364), t89835, uint32_t(6)); }); });
}
} }
(void)({ const Value t89836 = p_44155; ({ const Value t89837[] = {l_44166, Value((num(X_44163) - 20.0)), add(y_44164, Value(12.0)), Value(7.0), W8_44158, st4_44159}; invoke(t89836, NM(2507), SITE(58365), t89837, uint32_t(6)); }); });
(void)({ const Value t89838 = p_44155; ({ const Value t89839[] = {r_44167, add(X_44163, Value(20.0)), add(y_44164, Value(12.0)), Value(7.0), W8_44158, st4_44159}; invoke(t89838, NM(2507), SITE(58366), t89839, uint32_t(6)); }); });
(void)({ const Value t89840 = p_44155; ({ const Value t89841[] = {n3_44165, X_44163, add(y_44164, Value(19.0)), Value(6.0), W8_44158, made(SHAPE(1115), {Value(28.0)})}; invoke(t89840, NM(596), SITE(58367), t89841, uint32_t(6)); }); });
}
}
return undefined;
}
// poly 4156
Value w6479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45261 = c[0]; Value r_45262 = c[1]; Value c2_45263 = c[2]; Value e_45264 = c[3]; Value t92217 = c[4]; if (t92217.undef()) t92217 = Value(1.0); Value ew_45265 = t92217; 
Value x_45266 = get(self, NM(7), SITE(59780));
(void)({ const Value t92218 = self; ({ const Value t92219[] = {q2_45261, r_45262}; invoke(t92218, NM(244), SITE(59781), t92219, uint32_t(2)); }); });
if (truthy(c2_45263)) {
{
(void)({ const Value t92220 = c2_45263; set(x_45266, NM(25), t92220, SITE(59782)); t92220; });
(void)({ const Value t92221 = x_45266; invoke(t92221, NM(161), SITE(59783), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45264)) {
{
(void)({ const Value t92222 = e_45264; set(x_45266, NM(158), t92222, SITE(59784)); t92222; });
(void)({ const Value t92223 = ew_45265; set(x_45266, NM(162), t92223, SITE(59785)); t92223; });
(void)({ const Value t92224 = x_45266; invoke(t92224, NM(163), SITE(59786), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rnd5 4220
double f6491(Box* s2_45323) { 
return (num((s2_45323->v = Value(Jmod((num(s2_45323->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 4386
Value w6506(const Call& c) { (void)c;   const Value m3_45438 = c.fn->held_()[0];  Value i_45443 = c[0]; 
return ({ const Value t92556[] = {element(m3_45438, i_45443), Value(16.0)}; call(global(NM(1106), SITE(60014)), undefined, t92556, uint32_t(2)); });
}
// function 5695
Value w6626(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46033 = c.fn->held_()[0]; const Value S37_46034 = c.fn->held_()[1];  Value i_46037 = c[0]; Value f3_46038 = c[1]; 
return ({ const Value t94530 = self; ({ const Value t94531[] = {p_46033, f3_46038, (({ double t94532 = (num(f3_46038) * num(get(S37_46034, NM(288), SITE(61249)))); less(Value(t94532), get(S37_46034, NM(1097), SITE(61250)), 3); }) ? TX(6148) : TX(6149))}; invoke(t94530, NM(1601), SITE(61251), t94531, uint32_t(3)); }); });
}
// pos 6064
Value w6677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46225 = c[0]; Value r_46226 = c[1]; 
Value f3_46227 = ({ const Value t95048[] = {Value((num(r_46226) / num(get(S37_46225, NM(288), SITE(61595)))))}; call(G.clamp2_96, undefined, t95048, uint32_t(1)); });
return listed({({ const Value t95049 = self; ({ const Value t95050[] = {f3_46227}; invoke(t95049, NM(83), SITE(61596), t95050, uint32_t(1)); }); }), Value((num(({ const Value t95051 = self; ({ const Value t95052[] = {f3_46227}; invoke(t95051, NM(830), SITE(61597), t95052, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// v 6914
Value w6762(const Call& c) { (void)c;     Value t_46652 = c[0]; 
return ({ const Value t96196 = get(t_46652, NM(2322), SITE(62637)); !t96196.none() ? t96196 : Value(20.0); });
}
// function 7445
Value w6830(const Call& c) { (void)c;     Value c3_46912 = c[0]; 
return Value((equal(get(c3_46912, NM(135), SITE(63030)), TX(5103)) && less(get(c3_46912, NM(126), SITE(63031)), Value(7.4), 3)));
}
// function 8050
Value w6902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97601 = self; invoke(t97601, NM(48), SITE(63978), nullptr, uint32_t(0)); });
(void)({ const Value t97602 = self; ({ const Value t97603[] = {Value(true)}; invoke(t97602, NM(2317), SITE(63979), t97603, uint32_t(1)); }); });
return undefined;
}
// den 9142
Value w7015(const Call& c) { (void)c;     Value k_47886 = c[0]; Value v_47887 = c[1]; Value c2_47888 = c[2]; 
return (less(k_47886, Value(0.0), 1) ? ({ const Value t98934 = v_47887; ({ const Value t98935[] = {Value(function(w7016, "", 2, {c2_47888, k_47886}, 2))}; invoke(t98934, NM(16), SITE(65085), t98935, uint32_t(1)); }); }) : v_47887);
}
// clear 9245
Value w7026(const Call& c) { (void)c;     Value l_47925 = c[0]; Value X_47926 = c[1]; Value r_47927 = c[2]; 
return Value(!truthy(({ const Value t98980 = l_47925; ({ const Value t98981[] = {Value(function(w7027, "", 1, {X_47926, r_47927}, 2))}; invoke(t98980, NM(55), SITE(65155), t98981, uint32_t(1)); }); })));
}
// words 9907
Value w7059(const Call& c) { (void)c;     Value t_48035 = c[0]; 
return ({ const Value t99140[] = {({ const Value t99142 = ({ const Value t99141 = t_48035; invoke(t99141, NM(1056), SITE(65264), nullptr, uint32_t(0)); }); ({ const Value t99143[] = {regex(TX(1388), "")}; invoke(t99142, NM(20), SITE(65265), t99143, uint32_t(1)); }); })}; construct(global(NM(454), SITE(65266)), t99140, uint32_t(1)); });
}
// lo 11964
Value f7183(double X_48668, Value PY_48629, Value land_48627, Value n3_48615, Value f3_48635, double dx2_48661, double z2_48656) { 
return ({ const Value t100539[] = {({ Value t100543 = get(({ Value t100540 = get(land_48627, NM(611), SITE(66274)); element(t100540, add(n3_48615, Value(1.0))); }), NM(182), SITE(66275)); element(t100543, ({ const Value t100541 = land_48627; ({ const Value t100542[] = {add(n3_48615, Value(1.0)), f3_48635, Value(Jround((X_48668 / dx2_48661)))}; invoke(t100541, NM(1380), SITE(66276), t100542, uint32_t(3)); }); })); }), Value(z2_48656)}; call(PY_48629, undefined, t100539, uint32_t(2)); });
}
// manor 16004
Value w7452(const Call& c) { (void)c;     Value K_50556 = c[0]; Value i_50557 = c[1]; Value T4_50558 = c[2]; 
Value P14_50559 = f126(K_50556, T4_50558, made(SHAPE(1240), {Value(1.0)})); Value wall4_50560 = ({ Value t105903 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t105903, double(i32((num(({ const Value t105901 = T4_50558; ({ const Value t105902[] = {Value(1.0)}; invoke(t105901, NM(126), SITE(69859), t105902, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t105904 = P14_50559; ({ const Value t105905[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_50560, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t105904, NM(151), SITE(69860), t105905, uint32_t(8)); }); });
(void)({ const Value t105906 = P14_50559; ({ const Value t105907[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_50557, NM(106), SITE(69861)), made(SHAPE(1275), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t105906, NM(254), SITE(69862), t105907, uint32_t(10)); }); });
(void)({ const Value t105908 = P14_50559; ({ const Value t105909[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_50560}; invoke(t105908, NM(82), SITE(69863), t105909, uint32_t(5)); }); });
(void)({ const Value t105910 = P14_50559; ({ const Value t105911[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t105910, NM(245), SITE(69864), t105911, uint32_t(2)); }); });
{ double e_50561 = 0.0;
for (; (e_50561 < 5.0); (e_50561 = (e_50561 + 1.0))) {
(void)({ const Value t105913 = P14_50559; ({ const Value t105914[] = {Value(((-6.9) + (e_50561 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t105913, NM(82), SITE(69865), t105914, uint32_t(5)); }); });
} }
(void)({ const Value t105915 = P14_50559; ({ const Value t105916[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_50557, NM(106), SITE(69866)), Value(1.0))}; invoke(t105915, NM(254), SITE(69867), t105916, uint32_t(9)); }); });
(void)({ const Value t105917 = P14_50559; ({ const Value t105918[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t105917, NM(82), SITE(69868), t105918, uint32_t(5)); }); });
(void)({ const Value t105919 = P14_50559; ({ const Value t105920[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t105919, NM(231), SITE(69869), t105920, uint32_t(4)); }); });
for (Walk t105921(listed({Value((-16.0)), Value(14.0)})); t105921.next();) { Value a2_50562 = t105921.now();
(void)({ const Value t105922 = P14_50559; ({ const Value t105923[] = {a2_50562, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t105922, NM(82), SITE(69870), t105923, uint32_t(5)); }); });
}
(void)({ const Value t105924 = P14_50559; ({ const Value t105925[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(82), Value(2.0)}; invoke(t105924, NM(261), SITE(69871), t105925, uint32_t(5)); }); });
(void)({ const Value t105926 = P14_50559; ({ const Value t105927[] = {Value(38.0), Value(0.0), Value(21.0), TX(82), Value(4.0)}; invoke(t105926, NM(261), SITE(69872), t105927, uint32_t(5)); }); });
(void)({ const Value t105928 = P14_50559; ({ const Value t105929[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(82), Value(5.0)}; invoke(t105928, NM(261), SITE(69873), t105929, uint32_t(5)); }); });
(void)({ const Value t105930 = P14_50559; ({ const Value t105931[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t105930, NM(252), SITE(69874), t105931, uint32_t(3)); }); });
if (less(get(T4_50558, NM(235), SITE(69875)), Value(1.2), 1)) {
(void)({ const Value t105932 = P14_50559; ({ const Value t105933[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_50556, NM(332), SITE(69876)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t105932, NM(248), SITE(69877), t105933, uint32_t(5)); }); });
}
return undefined;
}
// snowless 17308
Value w7566(const Call& c) { (void)c;     Value e_51255 = c[0]; 
return Value(less(get(e_51255, NM(332), SITE(70935)), Value(0.3), 0));
}
// area2 18958
Value w7680(const Call& c) { (void)c;     Value t_51819 = c[0]; 
return Value(({ double t109090 = ((num(t_51819) * num(t_51819)) * num(t_51819)); (t109090 * (1.0 - (num(t_51819) / 2.0))); }));
}
// hashOf 20089
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51877 = c[0]; Value b_51878 = c[1]; 
return ({ const Value t109150[] = {Value(double(i32(num(a2_51877)) | i32(0.0))), Value(47.0), b_51878}; call(G.hash_224, undefined, t109150, uint32_t(3)); });
}
// mind 20912
Value w7747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52005 = c[0]; Value odd3_52006 = c[1]; Value back5_52007 = c[2]; Value town2_52008 = c[3]; 
if (truthy(({ const Value t109522 = ({ const Value t109519 = get(get(self, NM(830), SITE(72131)), NM(2693), SITE(72132)); truthy(t109519) ? t109519 : ({ const Value t109518 = odd3_52006; !truthy(t109518) ? t109518 : get(get(self, NM(830), SITE(72133)), NM(2131), SITE(72134)); }); }); !truthy(t109522) ? t109522 : Value(!truthy(({ const Value t109520 = G.SILENT_743; ({ const Value t109521[] = {get(o_52005, NM(135), SITE(72135))}; invoke(t109520, NM(57), SITE(72136), t109521, uint32_t(1)); }); }))); }))) {
return ({ const Value t109523 = self; ({ const Value t109524[] = {o_52005, odd3_52006}; invoke(t109523, NM(876), SITE(72137), t109524, uint32_t(2)); }); });
}
Value q2_52009 = get(self, NM(1154), SITE(72138)); double p_52010 = ({ double t109526 = ({ Value t109525 = (truthy(odd3_52006) ? get(q2_52009, NM(2694), SITE(72139)) : get(q2_52009, NM(632), SITE(72140))); (num(t109525) * (less(get(o_52005, NM(114), SITE(72141)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t109526 * (truthy(town2_52008) ? 0.5 : 1.0)); });
(void)({ const double t109527 = 0.0; set(o_52005, NM(2695), Value(t109527), SITE(72142)); t109527; });
Value r_52011 = ({ const Value t109528 = self; invoke(t109528, NM(1269), SITE(72143), nullptr, uint32_t(0)); });
if (({ Value t109530 = ({ const Value t109529 = self; invoke(t109529, NM(1269), SITE(72144), nullptr, uint32_t(0)); }); less(t109530, Value((truthy(odd3_52006) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t109532 = (0.7 + (0.5 * num(({ const Value t109531 = self; invoke(t109531, NM(1269), SITE(72145), nullptr, uint32_t(0)); })))); set(o_52005, NM(204), Value(t109532), SITE(72146)); t109532; });
}
if ((less(r_52011, Value(p_52010), 1) || ({ Value t109533 = get(get(self, NM(830), SITE(72147)), NM(123), SITE(72148)); less(t109533, get(self, NM(2102), SITE(72149)), 0); }))) {
return undefined;
}
Value how_52012 = ({ const Value t109534[] = {get(q2_52009, NM(2687), SITE(72150)), ({ const Value t109535 = self; invoke(t109535, NM(1269), SITE(72151), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109534, uint32_t(2)); });
if (truthy(({ const Value t109539 = ({ const Value t109537 = back5_52007; !truthy(t109537) ? t109537 : Value(({ Value t109536 = how_52012; equal(t109536, Value(G.TAP_747)); })); }); !truthy(t109539) ? t109539 : Value(less(({ const Value t109538 = self; invoke(t109538, NM(1269), SITE(72152), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_52012 = Value(G.SHORT3_748));
}
if (truthy(({ const Value t109540 = self; ({ const Value t109541[] = {o_52005, how_52012, (truthy(odd3_52006) ? (truthy(back5_52007) ? TX(6654) : TX(6655)) : TX(61))}; invoke(t109540, NM(2683), SITE(72153), t109541, uint32_t(3)); }); }))) {
{
(void)({ const double t109542 = 1.0; set(o_52005, NM(2695), Value(t109542), SITE(72154)); t109542; });
(void)({ const Value t109547 = ({ Value t109546 = get(get(self, NM(830), SITE(72155)), NM(123), SITE(72156)); add(t109546, ({ Arr* t109543 = array(2); spread(t109543, ({ const Value t109544 = get(q2_52009, NM(458), SITE(72157)); truthy(t109544) ? t109544 : listed({Value(15.0), Value(90.0)}); })); t109543->push(Value(Jpow(num(({ const Value t109545 = self; invoke(t109545, NM(1269), SITE(72158), nullptr, uint32_t(0)); })), 2.2))); const Value t109543r = call(G.mix3_221, undefined, t109543->a, uint32_t(t109543->n)); keep(t109543); t109543r; })); }); set(self, NM(2102), t109547, SITE(72159)); t109547; });
}
}
return undefined;
}
// in 21242
Value w7772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52074 = c[0]; Value b_52075 = c[1]; 
return add(a2_52074, Value(({ double t109696 = (num(b_52075) - num(a2_52074)); (t109696 * num(({ const Value t109695 = self; invoke(t109695, NM(1269), SITE(72355), nullptr, uint32_t(0)); }))); })));
}
// lane 22570
Value w7913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(135), SITE(74216)), null) ? get(self, NM(183), SITE(74211)) : ({ Value t111522 = ({ const Value t111521 = ({ Value t111519; t111519 = ({ const Value t111520 = get(self, NM(554), SITE(74212)); if (t111520.none()) goto L111518; get(t111520, NM(115), SITE(74213)); }); L111518: t111519; }); !t111521.none() ? t111521 : get(self, NM(115), SITE(74214)); }); add(t111522, get(self, NM(135), SITE(74215))); }));
}
// may 23290
Value w7965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53151 = c[0]; Value c2_53152 = c[1]; Value gap3_53153 = c[2]; Value push_53154 = c[3]; Value top2_53155 = c[4]; 
Value T4_53156 = get(self, NM(830), SITE(75298)); Value dir_53157 = get(o_53151, NM(114), SITE(75299)); Value e_53158 = ({ const Value t112528 = self; ({ const Value t112529[] = {c2_53152, dir_53157}; invoke(t112528, NM(1271), SITE(75300), t112529, uint32_t(2)); }); }); double up6_53159 = Jmin((num(top2_53155) - num(get(c2_53152, NM(167), SITE(75301)))), 8.0);
if (((up6_53159 < 1.5) || less(push_53154, Value(0.25), 0))) {
return Value(false);
}
double D9_53160 = (({ double t112532 = (({ Value t112530 = get(e_53158, NM(77), SITE(75302)); (num(t112530) - num(get(o_53151, NM(77), SITE(75303)))); }) * num(dir_53157)); (t112532 + (num(({ Value t112531 = get(e_53158, NM(58), SITE(75304)); add(t112531, get(o_53151, NM(58), SITE(75305))); })) / 2.0)); }) + 3.0); Value u0_53161 = ({ const Value t112533[] = {Value(({ Value t112534 = get(o_53151, NM(167), SITE(75306)); (num(t112534) - num(get(c2_53152, NM(167), SITE(75307)))); })), Value(0.0), Value(up6_53159)}; call(G.clamp4_220, undefined, t112533, uint32_t(3)); }); double t1_53162 = ((up6_53159 - num(u0_53161)) / num(push_53154)); double x12_53163 = ((num(add(Value(up6_53159), u0_53161)) / 2.0) * t1_53162); double t_53164 = ((x12_53163 > D9_53160) ? ((std::sqrt(({ double t112535 = (num(u0_53161) * num(u0_53161)); (t112535 + ((2.0 * num(push_53154)) * D9_53160)); })) - num(u0_53161)) / num(push_53154)) : (t1_53162 + ((D9_53160 - x12_53163) / up6_53159))); double way3_53165 = ((num(get(c2_53152, NM(167), SITE(75308))) * t_53164) + D9_53160); double from3_53166 = ((Jmax(0.0, (num(gap3_53153) - 9.0)) / Jmax(1.0, up6_53159)) - 0.5);
Value L3_53167 = ({ const Value t112536 = get(T4_53156, NM(80), SITE(75309)); ({ const Value t112537[] = {({ Value t112538 = get(o_53151, NM(77), SITE(75310)); add(t112538, Value((num(dir_53157) * (way3_53165 + 40.0)))); })}; invoke(t112536, NM(53), SITE(75311), t112537, uint32_t(1)); }); }); double meet2_53168 = ({ double t112540 = ((num(({ const Value t112539 = get(L3_53167, NM(468), SITE(75312)); truthy(t112539) ? t112539 : Value(90.0); })) / 3.6) * 1.05); Jmin(t112540, (less(get(L3_53167, NM(481), SITE(75314)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_53167, NM(481), SITE(75313))))) : 99.0)); });
if (less(Value((way3_53165 + (meet2_53168 * (t_53164 + 0.8)))), ({ const Value t112541 = self; ({ const Value t112542[] = {get(o_53151, NM(77), SITE(75315)), dir_53157, ((less(dir_53157, Value(0.0), 1) && !equal(o_53151, T4_53156)) ? Value(Jmax(60.0, ({ Value t112544 = get(T4_53156, NM(337), SITE(75316)); (num(t112544) - ({ Value t112543 = get(o_53151, NM(77), SITE(75317)); (num(t112543) - num(get(T4_53156, NM(77), SITE(75318)))); })); }))) : get(T4_53156, NM(337), SITE(75319)))}; invoke(t112541, NM(2192), SITE(75320), t112542, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t112545(get(T4_53156, NM(2729), SITE(75321))); t112545.next();) { Value h4_53169 = t112545.now();
if (truthy(({ const Value t112550 = ({ const Value t112547 = (less(dir_53157, Value(0.0), 1) ? get(h4_53169, NM(105), SITE(75322)) : get(h4_53169, NM(1593), SITE(75323))); !truthy(t112547) ? t112547 : Value(((({ Value t112546 = get(h4_53169, NM(77), SITE(75324)); (num(t112546) - num(get(o_53151, NM(77), SITE(75325)))); }) * num(dir_53157)) > (-5.0))); }); !truthy(t112550) ? t112550 : Value((({ double t112549 = (({ Value t112548 = get(h4_53169, NM(77), SITE(75326)); (num(t112548) - num(get(o_53151, NM(77), SITE(75327)))); }) * num(dir_53157)); (t112549 - num(get(h4_53169, NM(345), SITE(75328)))); }) < (way3_53165 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t112551(get(T4_53156, NM(183), SITE(75329))); t112551.next();) { Value q2_53170 = t112551.now();
{
if (truthy(({ const bool t112554 = (equal(q2_53170, o_53151) || equal(q2_53170, c2_53152)); t112554 ? Value(t112554) : ({ const Value t112553 = get(q2_53170, NM(523), SITE(75330)); !truthy(t112553) ? t112553 : Value((std::fabs(({ Value t112552 = get(q2_53170, NM(77), SITE(75331)); (num(t112552) - num(get(o_53151, NM(77), SITE(75332)))); })) > (way3_53165 + 30.0))); }); }))) {
continue;
}
double d_53171 = (({ Value t112555 = get(q2_53170, NM(77), SITE(75333)); (num(t112555) - num(get(o_53151, NM(77), SITE(75334)))); }) * num(dir_53157)); double half5_53172 = (num(({ Value t112556 = get(q2_53170, NM(58), SITE(75335)); add(t112556, get(o_53151, NM(58), SITE(75336))); })) / 2.0);
if (!equal(get(q2_53170, NM(114), SITE(75337)), dir_53157)) {
{
if (truthy(({ const bool t112558 = (d_53171 < (-half5_53172)); t112558 ? Value(t112558) : ({ const Value t112557[] = {q2_53170}; call(G.slow_817, undefined, t112557, uint32_t(1)); }); }))) {
continue;
}
double tm_53173 = ((d_53171 - half5_53172) / Jmax(1.0, num(({ Value t112560 = ({ Value t112559 = get(o_53151, NM(167), SITE(75338)); add(t112559, Value((num(u0_53161) / 2.0))); }); add(t112560, get(q2_53170, NM(167), SITE(75339))); }))));
if (((tm_53173 > from3_53166) && (((d_53171 - half5_53172) - 4.0) < (way3_53165 + ((Jmax(3.0, num(get(q2_53170, NM(167), SITE(75340)))) * 1.1) * (t_53164 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t112561[] = {q2_53170}; call(G.slow_817, undefined, t112561, uint32_t(1)); }))) {
{
if (((d_53171 > ((({ Value t112562 = get(e_53158, NM(77), SITE(75341)); (num(t112562) - num(get(o_53151, NM(77), SITE(75342)))); }) * num(dir_53157)) + 1.0)) && ((d_53171 - half5_53172) < ((way3_53165 + 12.0) + (({ Value t112563 = get(e_53158, NM(167), SITE(75343)); (num(t112563) - num(get(q2_53170, NM(167), SITE(75344)))); }) * t_53164))))) {
return Value(false);
}
}
} else {
if (((d_53171 > 0.0) && less(({ const Value t112564 = self; ({ const Value t112565[] = {q2_53170}; invoke(t112564, NM(53), SITE(75345), t112565, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t112566 = get(q2_53170, NM(77), SITE(75346)); (num(t112566) - num(get(e_53158, NM(77), SITE(75347)))); }) * num(dir_53157)) > (-2.0)) && ({ double t112572 = ({ double t112571 = ({ double t112569 = (({ Value t112567 = get(q2_53170, NM(77), SITE(75348)); (num(t112567) - num(get(e_53158, NM(77), SITE(75349)))); }) * num(dir_53157)); (t112569 - (num(({ Value t112568 = get(q2_53170, NM(58), SITE(75350)); add(t112568, get(e_53158, NM(58), SITE(75351))); })) / 2.0)); }); (t112571 + (({ Value t112570 = get(q2_53170, NM(167), SITE(75352)); (num(t112570) - num(get(e_53158, NM(167), SITE(75353)))); }) * t_53164)); }); less(Value(t112572), add(get(o_53151, NM(58), SITE(75354)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_53171 <= 0.0) && ((less(get(q2_53170, NM(519), SITE(75355)), Value(0.0), 1) || less(({ const Value t112573 = self; ({ const Value t112574[] = {q2_53170}; invoke(t112573, NM(53), SITE(75356), t112574, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t112575 = self; ({ const Value t112576[] = {o_53151}; invoke(t112575, NM(53), SITE(75357), t112576, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_53171) - half5_53172) < (6.0 + (Jmax(0.0, ({ Value t112577 = get(q2_53170, NM(167), SITE(75358)); (num(t112577) - num(get(o_53151, NM(167), SITE(75359)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_53151, T4_53156) && !equal(get(T4_53156, NM(2789), SITE(75360)), null))) {
{
double d_53174 = (({ Value t112578 = get(T4_53156, NM(77), SITE(75361)); (num(t112578) - num(get(o_53151, NM(77), SITE(75362)))); }) * num(dir_53157)); double half5_53175 = (num(({ Value t112579 = get(T4_53156, NM(58), SITE(75363)); add(t112579, get(o_53151, NM(58), SITE(75364))); })) / 2.0); double v_53176 = (num(get(T4_53156, NM(167), SITE(75365))) * num(dir_53157));
if (less(dir_53157, Value(0.0), 0)) {
{
if (((d_53174 > (-half5_53175)) && (((d_53174 - half5_53175) - 4.0) < (way3_53165 + ((Jmax(3.0, num(get(T4_53156, NM(167), SITE(75366)))) * 1.1) * (t_53164 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_53174 > 0.0) ? Value(((({ Value t112580 = get(T4_53156, NM(77), SITE(75367)); (num(t112580) - num(get(e_53158, NM(77), SITE(75368)))); }) > (-2.0)) && ({ double t112585 = ({ double t112584 = ({ double t112583 = ({ Value t112581 = get(T4_53156, NM(77), SITE(75369)); (num(t112581) - num(get(e_53158, NM(77), SITE(75370)))); }); (t112583 - (num(({ Value t112582 = get(T4_53156, NM(58), SITE(75371)); add(t112582, get(e_53158, NM(58), SITE(75372))); })) / 2.0)); }); (t112584 + ((v_53176 - num(get(e_53158, NM(167), SITE(75373)))) * t_53164)); }); less(Value(t112585), add(get(o_53151, NM(58), SITE(75374)), Value(7.0)), 0); }))) : ({ const Value t112591 = ({ const Value t112590 = ({ const Value t112589 = ({ const bool t112586 = less(get(T4_53156, NM(924), SITE(75375)), Value(0.15), 1); t112586 ? Value(t112586) : get(self, NM(909), SITE(75376)); }); truthy(t112589) ? t112589 : Value(less(({ const Value t112587 = self; ({ const Value t112588[] = {o_53151}; invoke(t112587, NM(53), SITE(75377), t112588, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t112590) ? t112590 : Value((((-d_53174) - half5_53175) < (6.0 + (Jmax(0.0, (v_53176 - num(get(o_53151, NM(167), SITE(75378))))) * 4.0)))); }); truthy(t112591) ? t112591 : Value((less(Value(v_53176), add(get(o_53151, NM(167), SITE(75379)), Value(3.0)), 1) && ((((-d_53174) - half5_53175) / (v_53176 - num(get(o_53151, NM(167), SITE(75380))))) < t_53164))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// past 23318
Value w7966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53177 = c[0]; Value c2_53178 = c[1]; Value more7_53179 = c[2]; 
return Value(({ double t112595 = ({ double t112593 = ({ Value t112592 = get(o_53177, NM(77), SITE(75381)); (num(t112592) - num(get(c2_53178, NM(77), SITE(75382)))); }); (t112593 * num(get(o_53177, NM(114), SITE(75383)))); }); less(Value(t112595), add(Value((num(({ Value t112594 = get(o_53177, NM(58), SITE(75384)); add(t112594, get(c2_53178, NM(58), SITE(75385))); })) / 2.0)), more7_53179), 1); }));
}
// sitsip 24893
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value t_53744 = c[0]; 
Value u_53745 = ({ const Value t114567[] = {t_53744, Value(5.0), Value(2.4)}; call(G.tog_855, undefined, t114567, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.03), ({ const Value t114568[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_53745}; call(G.mid2_856, undefined, t114568, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_53745)))});
}
// laugh 24943
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value t_53778 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.1 * num(({ const Value t114640[] = {({ const Value t114641[] = {Value((num(t_53778) * 6.0))}; call(G.sin2_844, undefined, t114641, uint32_t(1)); })}; call(G.abs_846, undefined, t114640, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t114642[] = {Value((num(t_53778) * 12.0))}; call(G.sin2_844, undefined, t114642, uint32_t(1)); })))))});
}
// rake 24969
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value t_53796 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.16 * num(({ const Value t114663[] = {Value((num(t_53796) * 2.0))}; call(G.sin2_844, undefined, t114663, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t114664[] = {Value((num(t_53796) * 2.0))}; call(G.sin2_844, undefined, t114664, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// skate 25013
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value t_53829 = c[0]; 
return made(SHAPE(1401), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t114721[] = {Value((num(t_53829) * 2.0))}; call(G.sin2_844, undefined, t114721, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// bay 29282
Value w8267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54331 = c[0]; Value side7_54332 = c[1]; 
for (Walk t115606(({ const Value t115607 = self; ({ const Value t115608[] = {s2_54331, add(s2_54331, Value(0.01)), side7_54332}; invoke(t115607, NM(1429), SITE(78164), t115608, uint32_t(3)); }); })); t115606.next();) { Value q2_54333 = t115606.now();
if (!truthy(get(q2_54333, NM(99), SITE(78165)))) {
return Value(({ Value t115614 = get(G.BAY_970, NM(299), SITE(78166)); (num(t115614) * ({ Value t115613 = ({ const Value t115609[] = {s2_54331, get(q2_54333, NM(95), SITE(78167)), ({ Value t115610 = get(q2_54333, NM(95), SITE(78168)); add(t115610, get(G.BAY_970, NM(336), SITE(78169))); })}; call(G.ease_223, undefined, t115609, uint32_t(3)); }); Jmin(num(t115613), (1.0 - num(({ const Value t115611[] = {s2_54331, Value(({ Value t115612 = get(q2_54333, NM(96), SITE(78170)); (num(t115612) - num(get(G.BAY_970, NM(336), SITE(78171)))); })), get(q2_54333, NM(96), SITE(78172))}; call(G.ease_223, undefined, t115611, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// tarmac 29326
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value d_54358 = c[0]; 
return ({ const Value t115675[] = {d_54358, Value(({ double t115678 = G.SIDE2_1001; (t115678 * (1.0 - (0.54 * num(({ const Value t115676[] = {({ const Value t115677[] = {d_54358}; call(G.abs4_992, undefined, t115677, uint32_t(1)); }), add(get(G.STOP_672, NM(504), SITE(78209)), Value(6.0)), add(get(G.STOP_672, NM(504), SITE(78210)), Value(40.0))}; call(G.ease_223, undefined, t115676, uint32_t(3)); }))))); }))}; call(G.edge_1006, undefined, t115675, uint32_t(2)); });
}
// gap 30560
Value w8385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54691 = c[0]; Value U2_54692 = c[1]; 
Value y_54693 = ({ const Value t116826[] = {Value(({ Value t116827 = get(g_54691, NM(77), SITE(79150)); (num(t116827) - num(get(get(self, NM(110), SITE(79151)), NM(77), SITE(79152)))); })), U2_54692}; call(G.lat_1005, undefined, t116826, uint32_t(2)); });
for (Walk t116828(({ Arr* t116829 = array(2); spread(t116829, get(self, NM(183), SITE(79153))); t116829->push(get(self, NM(846), SITE(79154))); Value{t116829}; })); t116828.next();) { Value o_54694 = t116828.now();
if (truthy(({ const Value t116833 = ({ const Value t116831 = ({ const Value t116830 = o_54694; !truthy(t116830) ? t116830 : Value(!equal(o_54694, g_54691)); }); !truthy(t116831) ? t116831 : Value((std::fabs(num(get(o_54694, NM(167), SITE(79155)))) > 0.4)); }); !truthy(t116833) ? t116833 : Value(({ Value t116832 = get(o_54694, NM(77), SITE(79156)); less(t116832, add(get(g_54691, NM(77), SITE(79157)), Value(1.0)), 0); })); }))) {
{
double w_54695 = ((num(({ Value t116836 = ({ const Value t116834[] = {o_54694}; call(G.width_1011, undefined, t116834, uint32_t(1)); }); add(t116836, ({ const Value t116835[] = {g_54691}; call(G.width_1011, undefined, t116835, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_54696 = ({ const Value t116837[] = {Value(({ Value t116838 = get(o_54694, NM(77), SITE(79158)); (num(t116838) - num(get(get(self, NM(110), SITE(79159)), NM(77), SITE(79160)))); })), get(o_54694, NM(854), SITE(79161))}; call(G.lat_1005, undefined, t116837, uint32_t(2)); });
if (truthy(({ const Value t116848 = ({ const bool t116843 = (std::fabs((num(oy_54696) - num(y_54693))) < w_54695); t116843 ? Value(t116843) : ({ const Value t116842 = get(o_54694, NM(504), SITE(79162)); !truthy(t116842) ? t116842 : Value((std::fabs((num(({ const Value t116839[] = {Value(({ Value t116840 = get(g_54691, NM(77), SITE(79163)); (num(t116840) - num(get(get(self, NM(110), SITE(79164)), NM(77), SITE(79165)))); })), ({ Value t116841 = G.YARD_1000; element(t116841, get(o_54694, NM(504), SITE(79166))); })}; call(G.lat_1005, undefined, t116839, uint32_t(2)); })) - num(y_54693))) < w_54695)); }); }); !truthy(t116848) ? t116848 : Value(({ double t116847 = ({ double t116846 = ({ Value t116844 = get(g_54691, NM(77), SITE(79167)); (num(t116844) - num(get(o_54694, NM(77), SITE(79168)))); }); (t116846 - (num(({ Value t116845 = get(g_54691, NM(58), SITE(79169)); add(t116845, get(o_54694, NM(58), SITE(79170))); })) / 2.0)); }); (t116847 < ((num(get(o_54694, NM(167), SITE(79171))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 31359
static Sleeper g8441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54919 = c.fn->held_()[0]; Value S37_54920 = c[0]; 
Value n3_54921 = ({ const Value t117773 = S37_54920; ({ const Value t117774[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117773, NM(919), SITE(80046), t117774, uint32_t(3)); }); }); Value t_54922 = ({ const Value t117775[] = {S37_54920}; call(G.table3_1105, undefined, t117775, uint32_t(1)); }); Value l_54923 = Value(array()); Value c2_54924 = ({ const Value t117776 = S37_54920; ({ const Value t117777[] = {TX(1297), Value((num(get(S37_54920, NM(7), SITE(80047))) - 1.8)), get(S37_54920, NM(108), SITE(80048)), made(SHAPE(189), {({ const Value t117778 = S37_54920; ({ const Value t117779[] = {TX(961), TX(829), TX(124)}; invoke(t117778, NM(919), SITE(80049), t117779, uint32_t(3)); }); })})}; invoke(t117776, NM(927), SITE(80050), t117777, uint32_t(4)); }); });
(void)({ const bool t117781 = ({ const bool t117780 = true; set(c2_54924, NM(952), Value(t117780), SITE(80051)); t117780; }); set(t_54922, NM(952), Value(t117781), SITE(80052)); t117781; });
{ double i_54927 = 0.0;
for (; less(Value(i_54927), n3_54921, 0); (i_54927 = (i_54927 + 1.0))) {
{
Value a2_54928 = ({ const Value t117783 = S37_54920; ({ const Value t117784[] = {({ const Value t117785 = S37_54920; ({ const Value t117786[] = {({ const Value t117787 = get(o_54919, NM(909), SITE(80053)); truthy(t117787) ? t117787 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671)}); })}; invoke(t117785, NM(919), SITE(80054), t117786, uint32_t(1)); }); }), TX(12)}; invoke(t117783, NM(920), SITE(80055), t117784, uint32_t(2)); }); });
(void)({ const Value t117788 = a2_54928; const Value t117790 = get(t117788, NM(7), SITE(80056)); const double t117791 = (num(t117790) - (i_54927 * 0.9)); set(t117788, NM(7), Value(t117791), SITE(80057)); t117791; });
(void)({ const Value t117792 = l_54923; ({ const Value t117793[] = {a2_54928}; invoke(t117792, NM(2), SITE(80058), t117793, uint32_t(1)); }); });
}
} }
Value X_54925 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t117794 = S37_54920; ({ Arr* t117795 = array(1); spread(t117795, ({ const Value t117796 = l_54923; ({ const Value t117797[] = {Value(function(w8442, "", 2, {S37_54920, X_54925}, 2))}; invoke(t117796, NM(16), SITE(80059), t117797, uint32_t(1)); }); })); const Value t117795r = invoke(t117794, NM(270), SITE(80060), t117795->a, uint32_t(t117795->n)); keep(t117795); t117795r; }); })});
(void)(co_await Each{({ const Value t117798 = element(l_54923, 0.0); ({ const Value t117799[] = {TX(180), Value(2.4)}; invoke(t117798, NM(922), SITE(80061), t117799, uint32_t(2)); }); })});
(void)({ const bool t117801 = ({ const bool t117800 = false; set(c2_54924, NM(952), Value(t117800), SITE(80062)); t117800; }); set(t_54922, NM(952), Value(t117801), SITE(80063)); t117801; });
Value seats2_54926 = ({ const Value t117802 = l_54923; ({ const Value t117803[] = {Value(function(w8443, "", 2, {X_54925, S37_54920}, 2))}; invoke(t117802, NM(16), SITE(80064), t117803, uint32_t(1)); }); });
{ double r_54933 = 0.0;
for (; ({ double t117807 = r_54933; less(Value(t117807), ({ const Value t117805 = S37_54920; ({ const Value t117806[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t117805, NM(919), SITE(80065), t117806, uint32_t(3)); }); }), 0); }); (r_54933 = (r_54933 + 1.0))) {
{
(void)(co_await Each{({ const Value t117808 = S37_54920; ({ Arr* t117809 = array(1); spread(t117809, ({ const Value t117810 = l_54923; ({ const Value t117811[] = {Value(function(w8444, "", 1, {S37_54920, o_54919}, 2))}; invoke(t117810, NM(16), SITE(80066), t117811, uint32_t(1)); }); })); const Value t117809r = invoke(t117808, NM(270), SITE(80067), t117809->a, uint32_t(t117809->n)); keep(t117809); t117809r; }); })});
if (truthy(({ const Value t117812 = S37_54920; ({ const Value t117813[] = {Value(0.35)}; invoke(t117812, NM(221), SITE(80068), t117813, uint32_t(1)); }); }))) {
(void)({ const Value t117814 = S37_54920; ({ const Value t117815[] = {({ const Value t117816 = S37_54920; ({ const Value t117817[] = {TX(732), TX(1034), TX(958)}; invoke(t117816, NM(919), SITE(80069), t117817, uint32_t(3)); }); }), Value((-22.0)), element(l_54923, 0.0)}; invoke(t117814, NM(902), SITE(80070), t117815, uint32_t(3)); }); });
}
if (truthy(({ const Value t117818 = S37_54920; ({ const Value t117819[] = {Value(0.12)}; invoke(t117818, NM(221), SITE(80071), t117819, uint32_t(1)); }); }))) {
(void)({ const Value t117820 = S37_54920; ({ const Value t117821[] = {TX(936), Value((-24.0)), element(l_54923, 0.0)}; invoke(t117820, NM(902), SITE(80072), t117821, uint32_t(3)); }); });
}
if (truthy(({ const Value t117824 = get(o_54919, NM(565), SITE(80073)); !truthy(t117824) ? t117824 : ({ const Value t117822 = S37_54920; ({ const Value t117823[] = {Value(0.3)}; invoke(t117822, NM(221), SITE(80074), t117823, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t117825 = o_54919; ({ const Value t117826[] = {S37_54920, l_54923}; invoke(t117825, NM(565), SITE(80075), t117826, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t117827 = l_54923; ({ const Value t117828[] = {Value(function(w8445, "", 1, {}, 2))}; invoke(t117827, NM(21), SITE(80076), t117828, uint32_t(1)); }); });
(void)({ const Value t117829 = seats2_54926; ({ const Value t117830[] = {Value(function(w8446, "", 1, {}, 2))}; invoke(t117829, NM(21), SITE(80077), t117830, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117831 = S37_54920; ({ Arr* t117832 = array(2); t117832->push(({ const Value t117833 = element(l_54923, 0.0); ({ const Value t117834[] = {TX(180), Value(3.0)}; invoke(t117833, NM(922), SITE(80078), t117834, uint32_t(2)); }); })); spread(t117832, ({ const Value t117837 = ({ const Value t117835 = l_54923; ({ const Value t117836[] = {Value(1.0)}; invoke(t117835, NM(211), SITE(80079), t117836, uint32_t(1)); }); }); ({ const Value t117838[] = {Value(function(w8447, "", 1, {S37_54920}, 2))}; invoke(t117837, NM(16), SITE(80080), t117838, uint32_t(1)); }); })); const Value t117832r = invoke(t117831, NM(270), SITE(80081), t117832->a, uint32_t(t117832->n)); keep(t117832); t117832r; }); })});
(void)({ const bool t117840 = ({ const bool t117839 = true; set(c2_54924, NM(928), Value(t117839), SITE(80082)); t117839; }); set(t_54922, NM(928), Value(t117840), SITE(80083)); t117840; });
(void)(co_await Each{({ const Value t117841 = S37_54920; ({ Arr* t117842 = array(1); spread(t117842, ({ const Value t117843 = l_54923; ({ const Value t117844[] = {Value(function(w8448, "", 1, {}, 2))}; invoke(t117843, NM(16), SITE(80084), t117844, uint32_t(1)); }); })); const Value t117842r = invoke(t117841, NM(270), SITE(80085), t117842->a, uint32_t(t117842->n)); keep(t117842); t117842r; }); })});
co_return undefined;
}
Value w8441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 37838
Value w8686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_55661 = c[0]; Value only2_55662 = c[1]; 
Value H6_55663 = get(self, NM(1895), SITE(82876)); Value all6_55664 = ({ const Value t121393 = G.PLAYS_1123; ({ const Value t121394[] = {Value(function(w8687, "", 1, {r_55661, only2_55662, self}, 2))}; invoke(t121393, NM(52), SITE(82877), t121394, uint32_t(1)); }); }); Value known4_55665 = ({ const Value t121395 = all6_55664; ({ const Value t121396[] = {Value(function(w8689, "", 1, {H6_55663}, 2))}; invoke(t121395, NM(52), SITE(82878), t121396, uint32_t(1)); }); }); Value base10_55666 = (truthy(lengthOf(known4_55665, SITE(82880))) ? ({ Arr* t121397 = array(1); spread(t121397, ({ const Value t121398 = known4_55665; ({ const Value t121399[] = {Value(function(w8690, "", 1, {H6_55663}, 2))}; invoke(t121398, NM(16), SITE(82879), t121399, uint32_t(1)); }); })); const Value t121397r = call(G.min8_1160, undefined, t121397->a, uint32_t(t121397->n)); keep(t121397); t121397r; }) : Value(0.0)); Value L3_55667 = ({ const Value t121402 = ({ const Value t121400 = all6_55664; ({ const Value t121401[] = {Value(function(w8691, "", 1, {H6_55663, base10_55666}, 2))}; invoke(t121400, NM(16), SITE(82881), t121401, uint32_t(1)); }); }); ({ const Value t121403[] = {Value(function(w8692, "", 2, {}, 2))}; invoke(t121402, NM(67), SITE(82882), t121403, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_55667, SITE(82883)))) {
return null;
}
Value few_55668 = ({ const Value t121404 = L3_55667; ({ const Value t121405[] = {Value(function(w8693, "", 1, {L3_55667}, 2))}; invoke(t121404, NM(52), SITE(82884), t121405, uint32_t(1)); }); }); Value late3_55669 = ({ const Value t121406[] = {({ const Value t121412 = ({ const Value t121410 = ({ const Value t121408 = ({ Arr* t121407 = array(1); spread(t121407, L3_55667); Value{t121407}; }); ({ const Value t121409[] = {Value(function(w8694, "", 1, {}, 2))}; invoke(t121408, NM(52), SITE(82885), t121409, uint32_t(1)); }); }); ({ const Value t121411[] = {Value(function(w8695, "", 2, {}, 2))}; invoke(t121410, NM(67), SITE(82886), t121411, uint32_t(1)); }); }); ({ const Value t121413[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_55667, SITE(82887))) * 0.55)) | i32(0.0)))}; invoke(t121412, NM(211), SITE(82888), t121413, uint32_t(2)); }); })}; construct(global(NM(454), SITE(82889)), t121406, uint32_t(1)); }); Value F6_55670 = ({ const Value t121414 = few_55668; ({ const Value t121415[] = {Value(function(w8696, "", 1, {late3_55669}, 2))}; invoke(t121414, NM(52), SITE(82890), t121415, uint32_t(1)); }); }); Value from3_55671 = (truthy(lengthOf(F6_55670, SITE(82891))) ? F6_55670 : few_55668);
Value like_55672 = Value(function(w8697, "like", 1, {self}, 2));
if (!truthy(only2_55662)) {
(void)({ const Value t121416 = from3_55671; ({ const Value t121417[] = {Value(function(w8698, "", 2, {like_55672}, 2))}; invoke(t121416, NM(67), SITE(82892), t121417, uint32_t(1)); }); });
}
{ double n3_55690 = 0.0;
for (; truthy(({ const bool t121419 = (n3_55690 < 6.0); !t121419 ? Value(t121419) : lengthOf(from3_55671, SITE(82893)); })); (n3_55690 = (n3_55690 + 1.0))) {
{
const Value t121425 = listOf(({ const Value t121420 = from3_55671; ({ const Value t121421[] = {Value(double(i32(({ Value t121424 = (truthy(only2_55662) ? ({ const Value t121422 = self; invoke(t121422, NM(1269), SITE(82894), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t121423 = self; invoke(t121423, NM(1269), SITE(82895), nullptr, uint32_t(0)); })), 1.7))); (num(t121424) * num(lengthOf(from3_55671, SITE(82896)))); })) | i32(0.0))), Value(1.0)}; invoke(t121420, NM(318), SITE(82897), t121421, uint32_t(2)); }); })); Value q2_55691 = element(t121425, 0.0); Value spot6_55692 = ({ const Value t121426 = self; ({ const Value t121427[] = {get(q2_55691, NM(221), SITE(82898))}; invoke(t121426, NM(826), SITE(82899), t121427, uint32_t(1)); }); });
if (!truthy(spot6_55692)) {
continue;
}
(void)({ Value t121431 = get(get(q2_55691, NM(221), SITE(82903)), NM(49), SITE(82904)); ({ const Value t121430 = listed({add(element(get(q2_55691, NM(182), SITE(82900)), 0.0), Value(1.0)), ({ const Value t121429 = add(({ const Value t121428 = get(H6_55663, NM(53), SITE(82901)); truthy(t121428) ? t121428 : Value(0.0); }), Value(1.0)); set(H6_55663, NM(53), t121429, SITE(82902)); t121429; })}); put(H6_55663, t121431, t121430); t121430; }); });
(void)({ Value t121433; t121433 = ({ const Value t121434 = self; const Value t121435 = get(t121434, NM(2853), SITE(82905)); if (t121435.none()) goto L121432; ({ const Value t121436[] = {H6_55663}; call(t121435, t121434, t121436, uint32_t(1)); }); }); L121432: t121433; });
return ({ Obj* t121437 = object(2); copyInto(t121437, get(q2_55691, NM(221), SITE(82906))); t121437->put(NM(826), spot6_55692); Value{t121437}; });
}
} }
return null;
}
// function 37841
Value w8695(const Call& c) { (void)c;     Value a2_55682 = c[0]; Value b_55683 = c[1]; 
return Value(({ Value t121457 = element(get(b_55683, NM(182), SITE(82930)), 1.0); (num(t121457) - num(element(get(a2_55682, NM(182), SITE(82931)), 1.0))); }));
}
// locked 38009
Value w8727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121755 = ({ const Value t121753 = ({ const Value t121752 = self; invoke(t121752, NM(270), SITE(83188), nullptr, uint32_t(0)); }); ({ const Value t121754[] = {Value(function(w8728, "", 1, {}, 2))}; invoke(t121753, NM(52), SITE(83189), t121754, uint32_t(1)); }); }); ({ const Value t121756[] = {Value(function(w8729, "", 1, {self}, 2))}; invoke(t121755, NM(16), SITE(83190), t121756, uint32_t(1)); }); });
}
// pram 38369
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value K_56239 = c[0]; Value a2_56240 = c[1]; Value x_56241 = c[2]; Value y_56242 = c[3]; Value m3_56243 = c[4]; Value t_56244 = c[5]; Value line8_56245 = c[6]; 
Value P14_56246 = ({ const Value t122307[] = {K_56239, a2_56240, x_56241, y_56242, m3_56243, line8_56245}; call(G.pen2_1184, undefined, t122307, uint32_t(6)); });
(void)({ const Value t122308[] = {P14_56246, t_56244, Value((-0.26)), Value(0.13)}; call(G.wheel2_1185, undefined, t122308, uint32_t(4)); });
(void)({ const Value t122309[] = {P14_56246, t_56244, Value(0.26), Value(0.13)}; call(G.wheel2_1185, undefined, t122309, uint32_t(4)); });
(void)({ const Value t122310 = P14_56246; ({ const Value t122311[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t122312[] = {({ const Value t122313 = get(a2_56240, NM(149), SITE(83482)); truthy(t122313) ? t122313 : TX(6735); })}; call(t_56244, undefined, t122312, uint32_t(1)); })}; invoke(t122310, NM(278), SITE(83483), t122311, uint32_t(2)); }); });
(void)({ const Value t122314 = P14_56246; ({ const Value t122315[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t122316[] = {TX(81)}; call(t_56244, undefined, t122316, uint32_t(1)); }), Value(0.03)}; invoke(t122314, NM(48), SITE(83484), t122315, uint32_t(3)); }); });
(void)({ const Value t122317 = get(P14_56246, NM(128), SITE(83485)); invoke(t122317, NM(159), SITE(83486), nullptr, uint32_t(0)); });
(void)({ const Value t122318 = get(P14_56246, NM(128), SITE(83487)); ({ const Value t122319[] = {({ const Value t122320 = P14_56246; ({ const Value t122321[] = {Value(0.1)}; invoke(t122320, NM(83), SITE(83488), t122321, uint32_t(1)); }); }), ({ const Value t122322 = P14_56246; ({ const Value t122323[] = {Value(0.7)}; invoke(t122322, NM(241), SITE(83489), t122323, uint32_t(1)); }); }), Value((0.28 * num(m3_56243))), (less(get(a2_56240, NM(114), SITE(83490)), Value(0.0), 1) ? Value(((-num(G.PI8_1164)) / 2.0)) : G.PI8_1164), Value((less(get(a2_56240, NM(114), SITE(83491)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1164) * 1.5)))}; invoke(t122318, NM(175), SITE(83492), t122319, uint32_t(5)); }); });
(void)({ const Value t122324 = get(P14_56246, NM(128), SITE(83493)); ({ const Value t122325[] = {({ const Value t122326 = P14_56246; ({ const Value t122327[] = {Value(0.1)}; invoke(t122326, NM(83), SITE(83494), t122327, uint32_t(1)); }); }), ({ const Value t122328 = P14_56246; ({ const Value t122329[] = {Value(0.7)}; invoke(t122328, NM(241), SITE(83495), t122329, uint32_t(1)); }); })}; invoke(t122324, NM(165), SITE(83496), t122325, uint32_t(2)); }); });
(void)({ Value t122333 = get(P14_56246, NM(128), SITE(83498)); ({ const Value t122332 = ({ const Value t122330[] = {({ const Value t122331 = get(a2_56240, NM(149), SITE(83497)); truthy(t122331) ? t122331 : TX(6735); })}; call(t_56244, undefined, t122330, uint32_t(1)); }); set(t122333, NM(25), t122332, SITE(83499)); t122332; }); });
(void)({ const Value t122334 = get(P14_56246, NM(128), SITE(83500)); invoke(t122334, NM(161), SITE(83501), nullptr, uint32_t(0)); });
return undefined;
}
// bubble 38487
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value K_56341 = c[0]; Value a2_56342 = c[1]; Value x_56343 = c[2]; Value y_56344 = c[3]; Value m3_56345 = c[4]; 
Value P14_56346 = ({ const Value t122512[] = {K_56341, a2_56342, x_56343, y_56344, m3_56345}; call(G.pen2_1184, undefined, t122512, uint32_t(5)); });
{ double i_56347 = 0.0;
for (; (i_56347 < 9.0); (i_56347 = (i_56347 + 1.0))) {
{
Value u_56348 = ({ Value t122514 = get(K_56341, NM(123), SITE(83610)); f58(t122514, 0.22, i_56347, Value(9.0), undefined); });
(void)({ const Value t122515 = get(K_56341, NM(128), SITE(83611)); invoke(t122515, NM(159), SITE(83612), nullptr, uint32_t(0)); });
(void)({ const Value t122516 = get(K_56341, NM(128), SITE(83613)); ({ const Value t122517[] = {({ const Value t122518 = P14_56346; ({ const Value t122519[] = {Value(({ double t122521 = (0.4 + (num(u_56348) * 1.8)); (t122521 + (0.2 * std::sin(({ double t122520 = (num(u_56348) * 7.0); (t122520 + i_56347); })))); }))}; invoke(t122518, NM(83), SITE(83614), t122519, uint32_t(1)); }); }), ({ const Value t122522 = P14_56346; ({ const Value t122523[] = {Value((1.1 + (num(u_56348) * 1.3)))}; invoke(t122522, NM(241), SITE(83615), t122523, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_56347, 3.0))) * num(m3_56345))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122516, NM(175), SITE(83616), t122517, uint32_t(5)); }); });
(void)({ Value t122527 = get(K_56341, NM(128), SITE(83618)); ({ const Value t122526 = ({ const Value t122524 = K_56341; ({ const Value t122525[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_56348))))}; invoke(t122524, NM(233), SITE(83617), t122525, uint32_t(2)); }); }); set(t122527, NM(158), t122526, SITE(83619)); t122526; }); });
(void)({ const double t122528 = 1.0; set(get(K_56341, NM(128), SITE(83620)), NM(162), Value(t122528), SITE(83621)); t122528; });
(void)({ const Value t122529 = get(K_56341, NM(128), SITE(83622)); invoke(t122529, NM(163), SITE(83623), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// f3 44724
Value f8973(Value c2_57126) { 
return (equal(element(c2_57126, 0.0), TX(1341)) ? ({ const Value t124359 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124360[] = {Value(function(w8974, "", 1, {c2_57126}, 2))}; invoke(t124359, NM(16), SITE(84925), t124360, uint32_t(1)); }); }) : ({ const Value t124365 = ({ const Value t124363 = ({ const Value t124361 = c2_57126; ({ const Value t124362[] = {regex(TX(6687), "g")}; invoke(t124361, NM(1045), SITE(84926), t124362, uint32_t(1)); }); }); ({ const Value t124364[] = {Value(0.0), Value(3.0)}; invoke(t124363, NM(211), SITE(84927), t124364, uint32_t(2)); }); }); ({ const Value t124366[] = {global(NM(1043), SITE(84928))}; invoke(t124365, NM(16), SITE(84929), t124366, uint32_t(1)); }); }));
}
// join 46740
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57741 = c[0]; Value b_57742 = c[1]; Value k_57743 = c[2]; 
Value h4_57744 = ({ const Value t125505[] = {Value((0.5 + ((0.5 * (num(a2_57741) - num(b_57742))) / num(k_57743))))}; call(G.clamp4_220, undefined, t125505, uint32_t(1)); });
return ({ Value t125507 = add(b_57742, Value(((num(a2_57741) - num(b_57742)) * num(h4_57744)))); add(t125507, Value(({ double t125506 = (num(k_57743) * num(h4_57744)); (t125506 * (1.0 - num(h4_57744))); }))); });
}
// field 48691
Value w9310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58527 = c[0]; Value s2_58528 = c[1]; Value t_58529 = c[2]; Value o_58530 = c[3]; Value F6_58531 = c[4]; 
Value n1_58532 = ({ const Value t126935[] = {get(self, NM(106), SITE(86210)), Value(111.0), Value(({ double t126936 = (num(t_58529) * 0.31); (t126936 + (num(s2_58528) / 61000.0)); }))}; call(G.noise_225, undefined, t126935, uint32_t(3)); }); Value n22_58533 = ({ const Value t126937[] = {get(self, NM(106), SITE(86211)), Value(112.0), Value(({ double t126938 = (num(t_58529) * 0.23); (t126938 - (num(s2_58528) / 83000.0)); }))}; call(G.noise_225, undefined, t126937, uint32_t(3)); }); Value n3_58534 = ({ const Value t126939[] = {get(self, NM(106), SITE(86212)), Value(113.0), Value(({ double t126940 = (num(t_58529) * 0.37); (t126940 + (num(s2_58528) / 47000.0)); }))}; call(G.noise_225, undefined, t126939, uint32_t(3)); });
if (equal(name_58527, TX(3223))) {
{
(void)({ const Value t126941 = get(o_58530, NM(186), SITE(86213)); set(F6_58531, NM(186), t126941, SITE(86214)); t126941; });
(void)({ const Value t126942 = get(o_58530, NM(88), SITE(86215)); set(F6_58531, NM(103), t126942, SITE(86216)); t126942; });
(void)({ const Value t126943 = get(o_58530, NM(365), SITE(86217)); set(F6_58531, NM(365), t126943, SITE(86218)); t126943; });
(void)({ const Value t126944 = get(o_58530, NM(104), SITE(86219)); set(F6_58531, NM(104), t126944, SITE(86220)); t126944; });
(void)({ const Value t126945 = get(o_58530, NM(319), SITE(86221)); set(F6_58531, NM(273), t126945, SITE(86222)); t126945; });
(void)({ const Value t126946 = get(o_58530, NM(114), SITE(86223)); set(F6_58531, NM(114), t126946, SITE(86224)); t126946; });
(void)({ const double t126951 = ({ const double t126950 = ({ const double t126949 = ({ const double t126948 = ({ const double t126947 = 0.0; set(F6_58531, NM(450), Value(t126947), SITE(86225)); t126947; }); set(F6_58531, NM(1345), Value(t126948), SITE(86226)); t126948; }); set(F6_58531, NM(2882), Value(t126949), SITE(86227)); t126949; }); set(F6_58531, NM(189), Value(t126950), SITE(86228)); t126950; }); set(F6_58531, NM(1255), Value(t126951), SITE(86229)); t126951; });
(void)({ const Value t126953 = ({ const Value t126952[] = {Value(((num(get(o_58530, NM(319), SITE(86230))) - 4.0) / 9.0))}; call(G.clamp4_220, undefined, t126952, uint32_t(1)); }); set(F6_58531, NM(1256), t126953, SITE(86231)); t126953; });
(void)({ const double t126954 = ((less(get(o_58530, NM(88), SITE(86233)), Value(0.75), 1) && less(get(o_58530, NM(104), SITE(86234)), Value(7.0), 1)) ? (0.67 * (num(get(o_58530, NM(88), SITE(86232))) - 0.55)) : 0.0); set(F6_58531, NM(1164), Value(t126954), SITE(86235)); t126954; });
double h4_58537 = Jmod(num(t_58529), 24.0); double early2_58538 = ({ Value t126957 = ({ const Value t126955[] = {Value(h4_58537), Value(2.5), Value(5.0)}; call(G.ease_223, undefined, t126955, uint32_t(3)); }); (num(t126957) * (1.0 - num(({ const Value t126956[] = {Value(h4_58537), Value(8.2), Value(10.5)}; call(G.ease_223, undefined, t126956, uint32_t(3)); })))); });
(void)({ const double t126971 = (((early2_58538 > 0.0) && less(get(o_58530, NM(88), SITE(86244)), Value(0.1), 0)) ? ({ double t126970 = ({ double t126968 = ({ double t126965 = ((truthy(({ Value t126959; t126959 = ({ const Value t126961 = ({ const Value t126960 = get(get(self, NM(78), SITE(86236)), NM(392), SITE(86237)); if (t126960.none()) goto L126958; element(t126960, get(o_58530, NM(376), SITE(86238))); }); if (t126961.none()) goto L126958; get(t126961, NM(478), SITE(86239)); }); L126958: t126959; })) ? 0.0 : 0.8) * early2_58538); (t126965 * num(({ const Value t126962[] = {({ const Value t126963[] = {get(self, NM(106), SITE(86240)), Value(91.0), Value(({ double t126964 = (num(s2_58528) / 7000.0); (t126964 + (std::floor((num(t_58529) / 24.0)) * 3.7)); }))}; call(G.noise_225, undefined, t126963, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_223, undefined, t126962, uint32_t(3)); }))); }); (t126968 * (1.0 - num(({ const Value t126966[] = {({ const Value t126967 = get(o_58530, NM(760), SITE(86241)); !t126967.none() ? t126967 : get(o_58530, NM(319), SITE(86242)); }), Value(3.5), Value(6.0)}; call(G.ease_223, undefined, t126966, uint32_t(3)); })))); }); (t126970 * (1.0 - num(({ const Value t126969[] = {get(o_58530, NM(186), SITE(86243)), Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t126969, uint32_t(3)); })))); }) : 0.0); set(F6_58531, NM(1147), Value(t126971), SITE(86245)); t126971; });
Value c2_58539 = get(o_58530, NM(186), SITE(86246)); Value w_58540 = get(o_58530, NM(88), SITE(86247));
(void)({ const Value t126975 = ({ const Value t126972[] = {Value(({ double t126974 = ({ double t126973 = ((num(c2_58539) * 1.25) - 0.3); (t126973 + (0.2 * num(n1_58532))); }); (t126974 + (0.5 * num(w_58540))); }))}; call(G.clamp4_220, undefined, t126972, uint32_t(1)); }); set(F6_58531, NM(1253), t126975, SITE(86248)); t126975; });
(void)({ const Value t126980 = ({ const Value t126976[] = {Value(({ double t126979 = (num(c2_58539) * 0.8); (t126979 + ({ double t126978 = (0.25 * num(n22_58533)); (t126978 * num(({ const Value t126977[] = {c2_58539, Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t126977, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t126976, uint32_t(1)); }); set(F6_58531, NM(1254), t126980, SITE(86249)); t126980; });
(void)({ const Value t126983 = ({ const Value t126981[] = {Value(({ double t126982 = (0.42 + (0.75 * num(n3_58534))); (t126982 * (1.0 - (0.8 * num(w_58540)))); }))}; call(G.clamp4_220, undefined, t126981, uint32_t(1)); }); set(F6_58531, NM(185), t126983, SITE(86250)); t126983; });
(void)({ const Value t126989 = ({ const Value t126984[] = {Value(({ double t126988 = ({ double t126985 = (1.12 - (0.95 * num(c2_58539))); (t126985 - (0.3 * num(w_58540))); }); (t126988 + ({ double t126987 = (0.3 * num(n22_58533)); (t126987 * num(({ const Value t126986[] = {c2_58539, Value(0.1), Value(0.4)}; call(G.ease_223, undefined, t126986, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t126984, uint32_t(1)); }); set(F6_58531, NM(465), t126989, SITE(86251)); t126989; });
(void)({ const Value t126995 = ({ const Value t126990[] = {Value(({ double t126994 = ({ double t126991 = (1.05 - (0.8 * num(c2_58539))); (t126991 - (0.35 * num(w_58540))); }); (t126994 + ({ double t126993 = (0.55 * num(n1_58532)); (t126993 * num(({ const Value t126992[] = {c2_58539, Value(0.15), Value(0.5)}; call(G.ease_223, undefined, t126992, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t126990, uint32_t(1)); }); set(F6_58531, NM(303), t126995, SITE(86252)); t126995; });
return F6_58531;
}
}
if (equal(name_58527, TX(6930))) {
{
Value q2_58541 = get(self, NM(2875), SITE(86253)); Value w_58542 = get(q2_58541, NM(103), SITE(86254)); double c2_58543 = ({ Value t126997 = get(q2_58541, NM(847), SITE(86255)); double t126998 = (0.92 * num(({ const Value t126996[] = {w_58542, Value(0.0), Value(0.22)}; call(G.ease_223, undefined, t126996, uint32_t(3)); }))); Jmax(Jmax(num(t126997), t126998), (0.5 * num(get(q2_58541, NM(1181), SITE(86256))))); });
(void)({ const double t126999 = c2_58543; set(F6_58531, NM(186), Value(t126999), SITE(86257)); t126999; });
(void)({ const Value t127000 = w_58542; set(F6_58531, NM(103), t127000, SITE(86258)); t127000; });
(void)({ const double t127001 = (0.12 * c2_58543); set(F6_58531, NM(365), Value(t127001), SITE(86259)); t127001; });
(void)({ const Value t127002 = get(o_58530, NM(104), SITE(86260)); set(F6_58531, NM(104), t127002, SITE(86261)); t127002; });
(void)({ const double t127003 = (30.0 * Jpow(num(get(q2_58541, NM(273), SITE(86262))), 1.4)); set(F6_58531, NM(273), Value(t127003), SITE(86263)); t127003; });
(void)({ const double t127006 = ({ double t127005 = (258.0 + (34.0 * num(({ const Value t127004[] = {get(self, NM(106), SITE(86264)), Value(92.0), Value((num(get(self, NM(123), SITE(86265))) / 420.0))}; call(G.noise_225, undefined, t127004, uint32_t(3)); })))); (t127005 * G.RAD5_1439); }); set(F6_58531, NM(114), Value(t127006), SITE(86266)); t127006; });
(void)({ const double t127010 = ({ const double t127009 = ({ const double t127008 = ({ const double t127007 = 0.0; set(F6_58531, NM(1345), Value(t127007), SITE(86267)); t127007; }); set(F6_58531, NM(2882), Value(t127008), SITE(86268)); t127008; }); set(F6_58531, NM(189), Value(t127009), SITE(86269)); t127009; }); set(F6_58531, NM(1255), Value(t127010), SITE(86270)); t127010; });
(void)({ const double t127014 = ({ Value t127013 = ({ const Value t127011[] = {get(F6_58531, NM(273), SITE(86271)), Value(25.0), Value(34.0)}; call(G.ease_223, undefined, t127011, uint32_t(3)); }); (num(t127013) * num(({ const Value t127012[] = {w_58542, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t127012, uint32_t(3)); }))); }); set(F6_58531, NM(450), Value(t127014), SITE(86272)); t127014; });
(void)({ const Value t127016 = ({ const Value t127015[] = {Value(((num(get(F6_58531, NM(273), SITE(86273))) - 4.0) / 14.0))}; call(G.clamp4_220, undefined, t127015, uint32_t(1)); }); set(F6_58531, NM(1256), t127016, SITE(86274)); t127016; });
(void)({ const Value t127017 = get(q2_58541, NM(1181), SITE(86275)); set(F6_58531, NM(1164), t127017, SITE(86276)); t127017; });
(void)({ const double t127018 = (0.95 * Jpow(num(get(q2_58541, NM(1147), SITE(86277))), 1.7)); set(F6_58531, NM(1147), Value(t127018), SITE(86278)); t127018; });
(void)({ const Value t127020 = ({ const Value t127019[] = {Value((((c2_58543 * 1.25) - 0.3) + (0.5 * num(w_58542))))}; call(G.clamp4_220, undefined, t127019, uint32_t(1)); }); set(F6_58531, NM(1253), t127020, SITE(86279)); t127020; });
(void)({ const Value t127022 = ({ const Value t127021[] = {Value((c2_58543 * 0.8))}; call(G.clamp4_220, undefined, t127021, uint32_t(1)); }); set(F6_58531, NM(1254), t127022, SITE(86280)); t127022; });
(void)({ const Value t127025 = ({ const Value t127023[] = {Value(({ double t127024 = (0.42 + (0.4 * num(n3_58534))); (t127024 * (1.0 - (0.8 * num(w_58542)))); }))}; call(G.clamp4_220, undefined, t127023, uint32_t(1)); }); set(F6_58531, NM(185), t127025, SITE(86281)); t127025; });
(void)({ const Value t127027 = ({ const Value t127026[] = {Value(((1.12 - (0.95 * c2_58543)) - (0.3 * num(w_58542))))}; call(G.clamp4_220, undefined, t127026, uint32_t(1)); }); set(F6_58531, NM(465), t127027, SITE(86282)); t127027; });
(void)({ const Value t127029 = ({ const Value t127028[] = {Value(((1.05 - (0.8 * c2_58543)) - (0.35 * num(w_58542))))}; call(G.clamp4_220, undefined, t127028, uint32_t(1)); }); set(F6_58531, NM(303), t127029, SITE(86283)); t127029; });
return F6_58531;
}
}
Value p_58535 = (equal(name_58527, TX(6932)) ? ({ const Value t127030 = get(self, NM(790), SITE(86284)); truthy(t127030) ? t127030 : get(G.P10_1446, NM(2904), SITE(86285)); }) : element(G.P10_1446, name_58527));
for (Walk t127031(G.KEYS_1449); t127031.next();) { Value k_58544 = t127031.now();
(void)({ const Value t127033 = ({ const Value t127032 = element(p_58535, k_58544); truthy(t127032) ? t127032 : Value(0.0); }); put(F6_58531, k_58544, t127033); t127033; });
}
{
Value l_58545 = (equal(name_58527, TX(6932)) ? null : element(G.LAYERS_1447, name_58527));
if (truthy(l_58545)) {
{
(void)({ const Value t127034 = element(l_58545, 0.0); set(F6_58531, NM(1253), t127034, SITE(86286)); t127034; });
(void)({ const Value t127037 = ({ const Value t127035[] = {Value(({ Value t127036 = element(l_58545, 1.0); (num(t127036) * (1.0 + (0.3 * num(n22_58533)))); }))}; call(G.clamp4_220, undefined, t127035, uint32_t(1)); }); set(F6_58531, NM(1254), t127037, SITE(86287)); t127037; });
(void)({ const Value t127040 = ({ const Value t127038[] = {Value(({ Value t127039 = element(l_58545, 2.0); (num(t127039) * (1.0 + (1.1 * num(n3_58534)))); }))}; call(G.clamp4_220, undefined, t127038, uint32_t(1)); }); set(F6_58531, NM(185), t127040, SITE(86288)); t127040; });
(void)({ const Value t127044 = ({ const Value t127041[] = {({ Value t127043 = element(l_58545, 3.0); add(t127043, Value(({ double t127042 = (0.22 * num(n22_58533)); (t127042 * num(element(l_58545, 1.0))); }))); })}; call(G.clamp4_220, undefined, t127041, uint32_t(1)); }); set(F6_58531, NM(465), t127044, SITE(86289)); t127044; });
(void)({ const Value t127049 = ({ const Value t127045[] = {({ Value t127048 = element(l_58545, 4.0); add(t127048, Value(({ double t127047 = ({ double t127046 = (0.4 * num(n1_58532)); (t127046 * Jmin(1.0, (3.0 * num(element(l_58545, 4.0))))); }); (t127047 * (less(element(l_58545, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_220, undefined, t127045, uint32_t(1)); }); set(F6_58531, NM(303), t127049, SITE(86290)); t127049; });
}
} else {
if (equal(({ Value t127051 = ({ Value t127050 = get(F6_58531, NM(1253), SITE(86291)); add(t127050, get(F6_58531, NM(1254), SITE(86292))); }); add(t127051, get(F6_58531, NM(185), SITE(86293))); }), Value(0.0))) {
{
(void)({ const Value t127052 = get(F6_58531, NM(186), SITE(86294)); set(F6_58531, NM(1253), t127052, SITE(86295)); t127052; });
}
}
}
}
(void)({ const Value t127054 = ({ const Value t127053 = get(p_58535, NM(365), SITE(86296)); !t127053.none() ? t127053 : Value((0.12 * num(get(F6_58531, NM(186), SITE(86297))))); }); set(F6_58531, NM(365), t127054, SITE(86298)); t127054; });
Value T4_58536 = (equal(name_58527, TX(6932)) ? ({ Value t127057 = get(p_58535, NM(104), SITE(86299)); add(t127057, Value((0.0065 * ({ Value t127056 = ({ const Value t127055 = get(p_58535, NM(1257), SITE(86300)); !t127055.none() ? t127055 : Value(500.0); }); (num(t127056) - num(get(o_58530, NM(40), SITE(86301)))); })))); }) : get(o_58530, NM(104), SITE(86302)));
if ((!equal(name_58527, TX(6932)) && ({ Value t127058 = get(self, NM(2883), SITE(86303)); !equal(t127058, Value(G.RANDOM_1442)); }))) {
{
if ((({ Value t127059 = get(p_58535, NM(906), SITE(86304)); !equal(t127059, ({ 0.0; undefined; })); }) && ({ Value t127060 = T4_58536; less(t127060, get(p_58535, NM(906), SITE(86305)), 1); }))) {
(void)(T4_58536 = Value(({ Value t127062 = get(p_58535, NM(906), SITE(86306)); Jmax(num(t127062), ({ Value t127061 = T4_58536; (num(t127061) - num(get(p_58535, NM(913), SITE(86307)))); })); })));
}
if ((({ Value t127063 = get(p_58535, NM(1275), SITE(86308)); !equal(t127063, ({ 0.0; undefined; })); }) && ({ Value t127064 = T4_58536; less(t127064, get(p_58535, NM(1275), SITE(86309)), 0); }))) {
(void)(T4_58536 = Value(({ Value t127066 = get(p_58535, NM(1275), SITE(86310)); Jmin(num(t127066), num(({ Value t127065 = T4_58536; add(t127065, get(p_58535, NM(645), SITE(86311))); }))); })));
}
if ((({ Value t127067 = get(p_58535, NM(2690), SITE(86312)); !equal(t127067, ({ 0.0; undefined; })); }) && ({ Value t127068 = T4_58536; less(t127068, get(p_58535, NM(2690), SITE(86313)), 0); }))) {
(void)(T4_58536 = Value(({ Value t127069 = get(p_58535, NM(2690), SITE(86314)); Jmin(num(t127069), num(add(T4_58536, Value(10.0)))); })));
}
}
} else {
if (({ Value t127070 = get(self, NM(2883), SITE(86315)); equal(t127070, Value(G.RANDOM_1442)); })) {
{
Value H6_58546 = get(self, NM(2890), SITE(86316)); Value a2_58547 = ({ const Value t127071[] = {get(self, NM(106), SITE(86317)), Value(131.0), Value((num(H6_58546) / 1.7))}; call(G.noise_225, undefined, t127071, uint32_t(3)); }); Value b_58548 = ({ const Value t127072[] = {get(self, NM(106), SITE(86318)), Value(132.0), Value((num(H6_58546) / 2.6))}; call(G.noise_225, undefined, t127072, uint32_t(3)); });
(void)({ const Value t127073 = F6_58531; const Value t127075 = get(t127073, NM(103), SITE(86319)); const double t127076 = (num(t127075) * (0.82 + (0.4 * num(a2_58547)))); set(t127073, NM(103), Value(t127076), SITE(86320)); t127076; });
(void)({ const Value t127080 = ({ const Value t127077[] = {({ Value t127079 = get(F6_58531, NM(186), SITE(86321)); add(t127079, Value(({ double t127078 = (0.16 * num(b_58548)); (t127078 * Jmin(1.0, (4.0 * num(get(F6_58531, NM(186), SITE(86322)))))); }))); })}; call(G.clamp4_220, undefined, t127077, uint32_t(1)); }); set(F6_58531, NM(186), t127080, SITE(86323)); t127080; });
(void)({ const Value t127084 = ({ const Value t127081[] = {({ Value t127083 = get(F6_58531, NM(1253), SITE(86324)); add(t127083, Value(({ double t127082 = (0.16 * num(b_58548)); (t127082 * Jmin(1.0, (4.0 * num(get(F6_58531, NM(1253), SITE(86325)))))); }))); })}; call(G.clamp4_220, undefined, t127081, uint32_t(1)); }); set(F6_58531, NM(1253), t127084, SITE(86326)); t127084; });
(void)({ const Value t127085 = F6_58531; const Value t127087 = get(t127085, NM(273), SITE(86327)); const double t127088 = (num(t127087) * (1.0 + (0.35 * num(a2_58547)))); set(t127085, NM(273), Value(t127088), SITE(86328)); t127088; });
if (truthy(get(p_58535, NM(1275), SITE(86329)))) {
(void)(T4_58536 = add(T4_58536, Value(4.0)));
}
(void)(T4_58536 = Value(({ Value t127090 = T4_58536; (num(t127090) - (1.5 * num(({ const Value t127089[] = {get(F6_58531, NM(103), SITE(86330)), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t127089, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t127091 = T4_58536; set(F6_58531, NM(104), t127091, SITE(86331)); t127091; });
(void)({ const Value t127095 = ({ const Value t127094 = get(p_58535, NM(114), SITE(86332)); !t127094.none() ? t127094 : Value(({ double t127093 = (258.0 + (34.0 * num(({ const Value t127092[] = {get(self, NM(106), SITE(86333)), Value(92.0), Value((num(get(self, NM(123), SITE(86334))) / 420.0))}; call(G.noise_225, undefined, t127092, uint32_t(3)); })))); (t127093 * G.RAD5_1439); })); }); set(F6_58531, NM(114), t127095, SITE(86335)); t127095; });
if (truthy(get(p_58535, NM(1610), SITE(86336)))) {
{
Value q2_58549 = ({ const Value t127096[] = {Value(({ double t127100 = (num(({ const Value t127097[] = {get(self, NM(106), SITE(86337)), Value(93.0), Value(({ Value t127098 = add(s2_58528, Value((num(get(self, NM(123), SITE(86338))) * 9.0))); (num(t127098) / num(get(p_58535, NM(1610), SITE(86339)))); }))}; call(G.noise_225, undefined, t127097, uint32_t(3)); })) * 0.8); (t127100 + (num(({ const Value t127099[] = {get(self, NM(106), SITE(86340)), Value(94.0), Value((num(s2_58528) / (num(get(p_58535, NM(1610), SITE(86341))) * 0.3)))}; call(G.noise_225, undefined, t127099, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_223, undefined, t127096, uint32_t(3)); });
(void)({ const Value t127101 = F6_58531; const Value t127103 = get(t127101, NM(103), SITE(86342)); const double t127104 = (num(t127103) * (0.12 + (0.88 * num(q2_58549)))); set(t127101, NM(103), Value(t127104), SITE(86343)); t127104; });
(void)({ const Value t127105 = F6_58531; const Value t127107 = get(t127105, NM(1255), SITE(86344)); const double t127108 = (num(t127107) * num((less(q2_58549, Value(0.6), 1) ? Value(1.0) : ({ const Value t127109[] = {q2_58549, Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t127109, uint32_t(3)); })))); set(t127105, NM(1255), Value(t127108), SITE(86345)); t127108; });
}
}
if (truthy(get(F6_58531, NM(1147), SITE(86346)))) {
(void)({ const Value t127110 = F6_58531; const Value t127112 = get(t127110, NM(1147), SITE(86347)); const double t127113 = (num(t127112) * num(({ const Value t127114[] = {Value(({ double t127117 = (0.78 + (0.34 * num(({ const Value t127115[] = {get(self, NM(106), SITE(86348)), Value(95.0), Value((num(s2_58528) / 900.0))}; call(G.noise_225, undefined, t127115, uint32_t(3)); })))); (t127117 + (0.3 * num(({ const Value t127116[] = {get(self, NM(106), SITE(86349)), Value(96.0), Value((num(s2_58528) / 260.0))}; call(G.noise_225, undefined, t127116, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t127114, uint32_t(1)); }))); set(t127110, NM(1147), Value(t127113), SITE(86350)); t127113; });
}
if (equal(name_58527, TX(6938))) {
{
Value e_58550 = get(self, NM(805), SITE(86351));
(void)({ const Value t127118 = F6_58531; const Value t127120 = get(t127118, NM(273), SITE(86352)); const double t127121 = (num(t127120) * num(({ const Value t127122[] = {Value(1.0), Value(0.07), e_58550}; call(G.mix3_221, undefined, t127122, uint32_t(3)); }))); set(t127118, NM(273), Value(t127121), SITE(86353)); t127121; });
(void)({ const Value t127123 = F6_58531; const Value t127125 = get(t127123, NM(103), SITE(86354)); const double t127126 = (num(t127125) * (1.0 - num(e_58550))); set(t127123, NM(103), Value(t127126), SITE(86355)); t127126; });
(void)({ const Value t127128 = ({ const Value t127127[] = {Value(1.0), Value(0.32), e_58550}; call(G.mix3_221, undefined, t127127, uint32_t(3)); }); set(F6_58531, NM(186), t127128, SITE(86356)); t127128; });
(void)({ const Value t127130 = ({ const Value t127129[] = {get(F6_58531, NM(1253), SITE(86357)), Value(0.2), e_58550}; call(G.mix3_221, undefined, t127129, uint32_t(3)); }); set(F6_58531, NM(1253), t127130, SITE(86358)); t127130; });
(void)({ const Value t127132 = ({ const Value t127131[] = {get(F6_58531, NM(1254), SITE(86359)), Value(0.2), e_58550}; call(G.mix3_221, undefined, t127131, uint32_t(3)); }); set(F6_58531, NM(1254), t127132, SITE(86360)); t127132; });
(void)({ const Value t127134 = ({ const Value t127133[] = {get(F6_58531, NM(185), SITE(86361)), Value(0.5), e_58550}; call(G.mix3_221, undefined, t127133, uint32_t(3)); }); set(F6_58531, NM(185), t127134, SITE(86362)); t127134; });
(void)({ const Value t127136 = ({ const Value t127135[] = {get(F6_58531, NM(465), SITE(86363)), Value(0.8), e_58550}; call(G.mix3_221, undefined, t127135, uint32_t(3)); }); set(F6_58531, NM(465), t127136, SITE(86364)); t127136; });
(void)({ const Value t127138 = ({ const Value t127137[] = {get(F6_58531, NM(303), SITE(86365)), Value(0.1), e_58550}; call(G.mix3_221, undefined, t127137, uint32_t(3)); }); set(F6_58531, NM(303), t127138, SITE(86366)); t127138; });
(void)({ const Value t127139 = F6_58531; const Value t127141 = get(t127139, NM(1256), SITE(86367)); const double t127142 = (num(t127141) * (1.0 - num(e_58550))); set(t127139, NM(1256), Value(t127142), SITE(86368)); t127142; });
if (({ Value t127143 = get(self, NM(1136), SITE(86369)); less(t127143, Value((G.EYE3_1462 + 100.0)), 1); })) {
(void)({ const Value t127144 = F6_58531; const Value t127146 = get(t127144, NM(114), SITE(86370)); const Value t127147 = add(t127146, Value(M_PI)); set(t127144, NM(114), t127147, SITE(86371)); t127147; });
}
}
}
return F6_58531;
}
// when 49149
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58685 = c[0]; 
return ({ const Value t127643[] = {get(q2_58685, NM(121), SITE(86851)), Value(0.4), Value(0.8)}; call(G.ease_223, undefined, t127643, uint32_t(3)); });
}
// when 49152
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58688 = c[0]; 
return ({ const Value t127647[] = {get(q2_58688, NM(121), SITE(86855)), Value(0.6), Value(0.95)}; call(G.ease_223, undefined, t127647, uint32_t(3)); });
}
// function 49929
Value w9399(const Call& c) { (void)c;   const Value time_58998 = c.fn->held_()[0];  Value e_59004 = c[0]; 
return Value((({ double t128845 = (num(time_58998) - num(get(e_59004, NM(1138), SITE(87783)))); less(Value(t128845), get(e_59004, NM(830), SITE(87784)), 0); }) && less(time_58998, get(e_59004, NM(1138), SITE(87785)), 3)));
}
// yAt 50032
Value f9407(Value h4_59083, Value K_59050, Value G16_59061, Value z_59059) { 
return ({ const Value t129073 = K_59050; ({ const Value t129074[] = {add(G16_59061, h4_59083), z_59059}; invoke(t129073, NM(297), SITE(87977), t129074, uint32_t(2)); }); });
}
// sky_ 50791
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59678 = c[0]; 
const Value t130178 = K_59678; needObject(t130178); Value box10_59679 = get(t130178, NM(82), SITE(88969)); Value f3_59680 = get(t130178, NM(181), SITE(88970)); Value dz_59681 = get(t130178, NM(285), SITE(88971)); Value PX_59682 = get(t130178, NM(296), SITE(88972)); Value PY_59683 = get(t130178, NM(297), SITE(88973)); Value here3_59684 = get(t130178, NM(120), SITE(88974)); double E2_59685 = 26.0; Value own8_59686 = get(get(K_59678, NM(121), SITE(88975)), NM(77), SITE(88976)); Value g_59687 = ({ const Value t130179 = get(here3_59684, NM(391), SITE(88977)); truthy(t130179) ? t130179 : Value(0.0); }); Value c0_59688 = ({ const Value t130180[] = {get(K_59678, NM(77), SITE(88978)), Value(1.0)}; call(PX_59682, undefined, t130180, uint32_t(2)); }); Value o_59692 = made(SHAPE(1563), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1564), {Value(function(w9472, "more", 1, {box10_59679, f3_59680, Value(E2_59685)}, 2)), Value(function(w9473, "at", 6, {f3_59680, dz_59681, o_59692, PX_59682, box10_59679, PY_59683, here3_59684, g_59687, own8_59686, Value(E2_59685), K_59678, c0_59688, self}, 2))});
}
// wheel3 51235
Value w9508(const Call& c) { Globals& G = *now_; (void)c;     Value p_60118 = c[0]; Value i_60119 = c[1]; Value n3_60120 = c[2]; Value t130785 = c[3]; if (t130785.undef()) t130785 = Value(0.0); Value roll4_60121 = t130785; Value t130786 = c[4]; if (t130786.undef()) t130786 = Value(0.0); Value coat3_60122 = t130786; 
Value w_60123 = element(get(element(G.ART_1313, i_60119), NM(583), SITE(89414)), n3_60120);
(void)({ const Value t130787 = p_60118; ({ const Value t130788[] = {i_60119, Value((-num(get(w_60123, NM(7), SITE(89415))))), Value((-num(get(w_60123, NM(126), SITE(89416))))), Value(1.0), made(SHAPE(1566), {coat3_60122, roll4_60121, roll4_60121, n3_60120})}; invoke(t130787, NM(930), SITE(89417), t130788, uint32_t(5)); }); });
return undefined;
}
// engineSize 51323
Value w9521(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60160 = c[0]; 
Value i_60161 = ({ const Value t130921[] = {place9_60160}; call(G.engineOf_88, undefined, t130921, uint32_t(1)); }); const Value t130923 = listOf(({ const Value t130922 = element(G.ENGINES_1509, i_60161); truthy(t130922) ? t130922 : listed({Value(4.0), TX(1621)}); })); Value n3_60162 = element(t130923, 0.0); Value k_60163 = element(t130923, 1.0); Value across2_60164 = element(t130923, 2.0); Value bank7_60165 = ((equal(k_60163, TX(1622)) || equal(k_60163, TX(1623))) ? Value((num(n3_60162) / 2.0)) : n3_60162);
return (truthy(({ const Value t130924 = across2_60164; !truthy(t130924) ? t130924 : Value(equal(k_60163, TX(1621))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_60163, TX(1641)) ? listed({Value((0.26 + (0.13 * num(n3_60162)))), Value(0.46)}) : (equal(k_60163, TX(1623)) ? listed({Value((0.3 + (0.12 * num(bank7_60165)))), Value(0.4)}) : (equal(k_60163, TX(16)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_60163, TX(1622)) ? listed({Value((truthy(across2_60164) ? 0.5 : (0.26 + (0.115 * num(bank7_60165))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_60165)))), Value(0.6)}))))));
}
// C5 52102
Value f9621(Value a2_60467, Value b_60468, bool late3_60464) { 
return (late3_60464 ? b_60468 : a2_60467);
}
// function 52103
Value w9622(const Call& c) { (void)c;   const double L3_60463 = num(c.fn->held_()[0]); const Value R3_60461 = c.fn->held_()[1]; const bool late3_60464 = truthy(c.fn->held_()[2]);  Value p2_60469 = c[0]; 
{ double a2_60470 = (-0.3);
for (; (a2_60470 < (L3_60463 + 0.4)); (void)(a2_60470 = (a2_60470 + 0.55))) {
(void)({ const Value t131833 = p2_60469; ({ const Value t131834[] = {Value(a2_60470), Value((0.12 + (num(call(R3_60461, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f9621(TX(7185), TX(7186), late3_60464), Value(0.0)}; invoke(t131833, NM(112), SITE(89997), t131834, uint32_t(5)); }); });
} }
(void)({ const Value t131835 = p2_60469; ({ const Value t131836[] = {Value(0.0), Value(0.0), Value(L3_60463), Value(0.2), f9621(TX(7187), TX(7188), late3_60464), Value(0.0)}; invoke(t131835, NM(126), SITE(89998), t131836, uint32_t(6)); }); });
for (Walk t131837(listed({listed({Value(0.5), TX(7189), TX(7190)}), listed({Value(1.35), TX(1738), TX(2)}), listed({Value(2.2), TX(4601), TX(7191)})})); t131837.next();) { const Value t131838 = listOf(t131837.now()); Value a2_60471 = element(t131838, 0.0); Value c2_60472 = element(t131838, 1.0); Value t_60473 = element(t131838, 2.0);
(void)({ const Value t131839 = p2_60469; ({ const Value t131840[] = {a2_60471, Value(0.18), Value(function(w9623, "", 1, {c2_60472, t_60473, Value(late3_60464)}, 2))}; invoke(t131839, NM(431), SITE(89999), t131840, uint32_t(3)); }); });
}
(void)({ const Value t131841 = p2_60469; ({ const Value t131842[] = {Value((L3_60463 * 0.56)), Value(0.2), Value(function(w9624, "", 1, {Value(late3_60464)}, 2))}; invoke(t131841, NM(431), SITE(90000), t131842, uint32_t(3)); }); });
(void)({ const Value t131843 = p2_60469; ({ const Value t131844[] = {Value((L3_60463 - 0.75)), Value(0.2), Value(function(w9625, "", 1, {}, 2))}; invoke(t131843, NM(431), SITE(90001), t131844, uint32_t(3)); }); });
{ double a2_60477 = 0.0;
for (; (a2_60477 < L3_60463); (void)(a2_60477 = (a2_60477 + 0.28))) {
{
Value c2_60478 = ({ Value t131846 = listed({TX(7189), TX(4674), TX(4601)}); element(t131846, Jmod(Jround((a2_60477 / 0.28)), 3.0)); });
(void)({ const Value t131847 = p2_60469; ({ const Value t131848[] = {listed({listed({Value(a2_60477), Value((1.52 + (0.05 * std::sin((a2_60477 * 2.0)))))}), listed({Value((a2_60477 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_60477 * 2.0)))))}), listed({Value((a2_60477 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_60477 * 2.0)))))})}), f9621(c2_60478, TX(7192), late3_60464), Value(0.0)}; invoke(t131847, NM(221), SITE(90002), t131848, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 53554
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value __60844 = c[0]; Value i_60845 = c[1]; 
double e_60846 = ((-18.0) + (num(i_60845) * 0.5));
double q2_60847 = 0.0;
Value at14_60848 = ({ const Value t132514[] = {G.SE_1617, Value(e_60846), G.W4_1640}; call(G.near4_1639, undefined, t132514, uint32_t(3)); });
{ double k_60850 = 0.0;
for (; (k_60850 < 4.0); (k_60850 = (k_60850 + 1.0))) {
if (truthy(({ Value t132516 = G.W4_1640; element(t132516, k_60850); }))) {
{
double j_60851 = ({ double t132517 = (num(at14_60848) - 1.0); (t132517 + k_60850); });
(void)(q2_60847 = ({ double t132522 = q2_60847; (t132522 + ({ Value t132521 = ({ Value t132518 = G.W4_1640; element(t132518, k_60850); }); (num(t132521) * ({ double t132520 = (0.55 * num(element(G.LUX_1623, (j_60851 * 3.0)))); (t132520 + (0.45 * num(({ Value t132519 = G.LUX_1623; element(t132519, (num(add(G.NS_1629, Value(j_60851))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_60849 = 0.0;
{ double k_60852 = 0.0;
for (; (k_60852 < 4.0); (k_60852 = (k_60852 + 1.0))) {
if (truthy(({ Value t132524 = G.W4_1640; element(t132524, k_60852); }))) {
(void)(s2_60849 = ({ double t132533 = s2_60849; (t132533 + ({ Value t132532 = ({ Value t132525 = G.W4_1640; element(t132525, k_60852); }); (num(t132532) * ({ double t132531 = (0.55 * num(({ Value t132527 = G.SUN_1622; element(t132527, (({ double t132526 = (num(at14_60848) - 1.0); (t132526 + k_60852); }) * 12.0)); }))); (t132531 + (0.45 * num(({ Value t132530 = G.SUN_1622; element(t132530, (({ double t132529 = (num(G.NS_1629) * 4.0); (t132529 + (({ double t132528 = (num(at14_60848) - 1.0); (t132528 + k_60852); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t132535 = Jpow(10.0, q2_60847); (t132535 + ({ double t132534 = Jpow(10.0, s2_60849); (t132534 * Jmax(0.0, std::sin((e_60846 * G.RAD6_1628)))); })); })));
}
// function 59571
Value w9826(const Call& c) { (void)c;   const double l_61581 = num(c.fn->held_()[0]);  Value __61586 = c[0]; Value e_61587 = c[1]; 
return listed({listed({Value(((-l_61581) + (num(e_61587) * 4.0))), Value(3.6)}), listed({Value(((-l_61581) + (num(e_61587) * 4.0))), Value(5.4)})});
}
// cograil 59585
Value w9827(const Call& c) { Globals& G = *now_; (void)c;     Value K_61591 = c[0]; Value i_61592 = c[1]; Value T4_61593 = c[2]; 
Value R3_61594 = ({ const Value t134222[] = {K_61591}; call(G.river3_1760, undefined, t134222, uint32_t(1)); }); Value z0_61595 = (truthy(R3_61594) ? Value(Jmax(300.0, num(add(({ const Value t134223[] = {get(K_61591, NM(119), SITE(91471)), get(i_61592, NM(77), SITE(91472))}; call(G.far2_475, undefined, t134223, uint32_t(2)); }), Value(26.0))))) : get(i_61592, NM(108), SITE(91473))); double d_61596 = (less(({ const Value t134224 = T4_61593; ({ const Value t134225[] = {Value(1.0)}; invoke(t134224, NM(126), SITE(91474), t134225, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61597 = 26.0; Value l_61599 = Value(array());
Value head6_61600 = null;
{ double e_61609 = 0.0;
for (; (e_61609 <= n3_61597); (e_61609 = (e_61609 + 1.0))) {
(void)({ const Value t134227 = l_61599; ({ const Value t134228[] = {f9828(Value((e_61609 / n3_61597)), z0_61595, i_61592, d_61596, K_61591)}; invoke(t134227, NM(2), SITE(91475), t134228, uint32_t(1)); }); });
} }
const Value t134229 = K_61591; needObject(t134229); Value c2_61601 = get(t134229, NM(128), SITE(91476));
double top2_61602 = 1000000000.0; bool on13_61603 = false;
(void)({ const Value t134230 = c2_61601; invoke(t134230, NM(159), SITE(91477), nullptr, uint32_t(0)); });
for (Walk t134231(l_61599); t134231.next();) { const Value t134232 = listOf(t134231.now()); Value x_61610 = element(t134232, 0.0); Value y_61611 = element(t134232, 1.0);
{
if (less(y_61611, Value((top2_61602 + 0.5)), 0)) {
{
(void)({ const Value t134233 = c2_61601; const Value t134234 = element(t134233, (on13_61603 ? TX(102) : TX(103))); ({ const Value t134235[] = {x_61610, y_61611}; call(t134234, t134233, t134235, uint32_t(2)); }); });
(void)(on13_61603 = true);
(void)(head6_61600 = ({ const Value t134236 = l_61599; ({ const Value t134237[] = {Value(function(w9829, "", 1, {x_61610}, 2))}; invoke(t134236, NM(355), SITE(91478), t134237, uint32_t(1)); }); }));
(void)(top2_61602 = Jmin(top2_61602, num(y_61611)));
}
} else {
(void)(on13_61603 = false);
}
}
}
if ((({ Value t134238 = element(element(l_61599, 0.0), 1.0); (num(t134238) - top2_61602); }) < 14.0)) {
return undefined;
}
(void)({ const Value t134241 = ({ const Value t134239 = T4_61593; ({ const Value t134240[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t134239, NM(240), SITE(91479), t134240, uint32_t(1)); }); }); set(c2_61601, NM(158), t134241, SITE(91480)); t134241; });
(void)({ const double t134242 = 1.6; set(c2_61601, NM(162), Value(t134242), SITE(91481)); t134242; });
(void)({ const Value t134243 = c2_61601; invoke(t134243, NM(163), SITE(91482), nullptr, uint32_t(0)); });
if (truthy(head6_61600)) {
{
Value P14_61613 = ({ Value t134245 = ({ Obj* t134244 = object(4); copyInto(t134244, T4_61593); t134244->put(NM(83), element(head6_61600, 0.0)); t134244->put(NM(8), element(head6_61600, 1.0)); t134244->put(NM(235), Value(Jmax(num(element(head6_61600, 2.0)), 0.5))); Value{t134244}; }); f126(K_61591, t134245, made(SHAPE(183), {Value(d_61596)})); });
(void)({ const Value t134246 = P14_61613; ({ const Value t134247[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t134246, NM(151), SITE(91483), t134247, uint32_t(9)); }); });
(void)({ const Value t134248 = P14_61613; ({ const Value t134249[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_61592, NM(106), SITE(91484))}; invoke(t134248, NM(254), SITE(91485), t134249, uint32_t(9)); }); });
}
}
double u_61604 = ((std::sin(num(({ double t134250 = (num(get(K_61591, NM(123), SITE(91486))) * 0.035); add(Value(t134250), get(i_61592, NM(106), SITE(91487))); }))) + 1.0) / 2.0);
if ((less(get(K_61591, NM(102), SITE(91488)), Value(7.0), 1) && less(get(K_61591, NM(102), SITE(91489)), Value(21.0), 0))) {
for (Walk t134251(listed({Value((0.04 + (0.92 * u_61604))), Value((0.96 - (0.92 * u_61604)))})); t134251.next();) { Value v_61614 = t134251.now();
{
const Value t134252 = listOf(f9828(v_61614, z0_61595, i_61592, d_61596, K_61591)); Value x_61615 = element(t134252, 0.0); Value y_61616 = element(t134252, 1.0); Value m3_61617 = element(t134252, 2.0); const Value t134253 = listOf(f9828(Value(Jmin(1.0, num(add(v_61614, Value(0.03))))), z0_61595, i_61592, d_61596, K_61591)); Value x2_61618 = element(t134253, 0.0); Value y2_61619 = element(t134253, 1.0);
bool hid_61620 = false;
{ double q2_61624 = 0.0;
for (; ({ double t134255 = q2_61624; (t134255 < (num(v_61614) * n3_61597)); }); (q2_61624 = (q2_61624 + 1.0))) {
if (({ Value t134256 = element(element(l_61599, q2_61624), 1.0); less(t134256, Value((num(y_61616) - 1.0)), 0); })) {
(void)(hid_61620 = true);
}
} }
if (hid_61620) {
continue;
}
double a2_61621 = ({ double t134257 = (num(y2_61619) - num(y_61616)); std::atan2(t134257, (num(x2_61618) - num(x_61615))); }); double W8_61622 = Jmax(6.0, (17.0 * num(m3_61617))); double H6_61623 = Jmax(2.4, (4.0 * num(m3_61617)));
(void)({ const Value t134258 = c2_61601; invoke(t134258, NM(31), SITE(91490), nullptr, uint32_t(0)); });
(void)({ const Value t134259 = c2_61601; ({ const Value t134260[] = {x_61615, Value((num(y_61616) - 0.5))}; invoke(t134259, NM(180), SITE(91491), t134260, uint32_t(2)); }); });
(void)({ const Value t134261 = c2_61601; ({ const Value t134262[] = {Value(((std::fabs(a2_61621) > (M_PI / 2.0)) ? (a2_61621 + M_PI) : a2_61621))}; invoke(t134261, NM(556), SITE(91492), t134262, uint32_t(1)); }); });
(void)({ const Value t134265 = ({ const Value t134263 = T4_61593; ({ const Value t134264[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134263, NM(240), SITE(91493), t134264, uint32_t(1)); }); }); set(c2_61601, NM(25), t134265, SITE(91494)); t134265; });
(void)({ const Value t134266 = c2_61601; ({ const Value t134267[] = {Value(((-W8_61622) / 2.0)), Value((-H6_61623)), Value(W8_61622), Value(H6_61623)}; invoke(t134266, NM(44), SITE(91495), t134267, uint32_t(4)); }); });
(void)({ const Value t134276 = ({ const Value t134268 = K_61591; ({ const Value t134269[] = {({ const Value t134270 = K_61591; ({ const Value t134271[] = {({ const Value t134272 = get(K_61591, NM(171), SITE(91496)); ({ const Value t134273[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134272, NM(267), SITE(91497), t134273, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t134274 = get(K_61591, NM(171), SITE(91498)); ({ const Value t134275[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134274, NM(101), SITE(91499), t134275, uint32_t(4)); }); }))))}; invoke(t134270, NM(234), SITE(91500), t134271, uint32_t(3)); }); })}; invoke(t134268, NM(233), SITE(91501), t134269, uint32_t(1)); }); }); set(c2_61601, NM(25), t134276, SITE(91502)); t134276; });
{ double e_61625 = 0.0;
for (; (e_61625 < 7.0); (e_61625 = (e_61625 + 1.0))) {
(void)({ const Value t134278 = c2_61601; ({ const Value t134279[] = {Value((((-0.45) + (e_61625 * 0.13)) * W8_61622)), Value(((-H6_61623) * 0.8)), Value((W8_61622 * 0.1)), Value((H6_61623 * 0.38))}; invoke(t134278, NM(44), SITE(91503), t134279, uint32_t(4)); }); });
} }
(void)({ const Value t134280 = get(T4_61593, NM(48), SITE(91504)); set(c2_61601, NM(158), t134280, SITE(91505)); t134280; });
(void)({ const double t134281 = 0.7; set(c2_61601, NM(162), Value(t134281), SITE(91506)); t134281; });
(void)({ const Value t134282 = c2_61601; ({ const Value t134283[] = {Value(((-W8_61622) / 2.0)), Value((-H6_61623)), Value(W8_61622), Value(H6_61623)}; invoke(t134282, NM(361), SITE(91507), t134283, uint32_t(4)); }); });
(void)({ const Value t134284 = c2_61601; invoke(t134284, NM(38), SITE(91508), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// high4 60637
double f9952(double i_62323, double e_62324, Value d_62312, Value sd_62263, Value i0_62257, double m3_62266) { Globals& G = *now_; 
return (({ double t136078 = Jmin(1.0, (num(element(d_62312, i_62323)) * 5.0)); (t136078 * (5.0 + (8.0 * num(({ const Value t136077[] = {sd_62263, Value(1706.0), add(i0_62257, Value(i_62323)), Value(e_62324)}; call(G.hash_224, undefined, t136077, uint32_t(4)); }))))); }) * m3_62266);
}
// warm5 60862
Value w9970(const Call& c) { (void)c;     Value e_62400 = c[0]; 
return Value(less(get(e_62400, NM(332), SITE(92724)), Value(0.25), 0));
}
// regions4 60875
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value old3_62420 = c[0]; Value shape11_62421 = c[1]; 
const Value t136237 = old3_62420; needObject(t136237); Value valley4_62422 = get(t136237, NM(306), SITE(92737)); Value village_62423 = get(t136237, NM(1986), SITE(92738)); Value pass2_62424 = get(t136237, NM(417), SITE(92739)); Value high4_62425 = get(t136237, NM(428), SITE(92740)); Value water5_62426 = made(SHAPE(1593), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1594), {({ Obj* t136238 = object(32); copyInto(t136238, valley4_62422); copyInto(t136238, water5_62426); t136238->put(NM(64), TX(7259)); t136238->put(NM(422), add(get(G.LEVEL3_1813, NM(1512), SITE(92741)), Value(8.0))); t136238->put(NM(70), Value(2600.0)); t136238->put(NM(474), Value(4.0)); t136238->put(NM(397), listed({Value(320.0), Value(440.0)})); t136238->put(NM(475), Value(2.4)); t136238->put(NM(288), Value(7.0)); t136238->put(NM(126), listed({Value(240.0), Value(1500.0)})); t136238->put(NM(437), Value(0.2)); t136238->put(NM(441), Value(13.0)); t136238->put(NM(273), Value(2.2)); t136238->put(NM(423), add(get(G.LEVEL3_1813, NM(1512), SITE(92742)), Value(5.0))); t136238->put(NM(350), Value((-0.05))); t136238->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1813, NM(1512), SITE(92743)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t136238->put(NM(340), get(G.BANK2_1814, NM(1512), SITE(92744))); t136238->put(NM(2976), Value(true)); t136238->put(NM(468), Value(80.0)); t136238->put(NM(898), Value(0.52)); t136238->put(NM(655), listed({add(get(G.LEVEL3_1813, NM(1512), SITE(92745)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t136238->put(NM(537), get(G.SHAPE2_1818, NM(1512), SITE(92746))); t136238->put(NM(1467), Value(0.1)); t136238->put(NM(60), Value(1.2)); t136238->put(NM(364), listed({Value(92.0), Value(114.0), Value(58.0)})); t136238->put(NM(850), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t136238->put(NM(1409), Value(0.2)); t136238->put(NM(455), listed({listed({TX(7260), Value(500.0), Value(900.0)}), listed({TX(7261), Value(500.0), Value(900.0)}), listed({TX(7262), Value(180.0), Value(252.0)}), listed({TX(7263), Value(250.0), Value(258.0)}), listed({TX(7258), Value(110.0), Value(170.0)}), listed({TX(7261), Value(500.0), Value(900.0)}), listed({TX(7264), Value(500.0), Value(900.0)}), listed({TX(7265), Value(160.0), Value(252.0)}), listed({TX(7260), Value(500.0), Value(900.0)}), listed({TX(7266), Value(270.0), Value(420.0)}), listed({TX(7262), Value(160.0), Value(252.0)})})); t136238->put(NM(892), Value(function(w9983, "species", 3, {}, 2))); t136238->put(NM(490), listed({listed({TX(6497), Value(2.0)}), listed({TX(6499), Value(2.4)}), listed({TX(7267), Value(1.4)}), listed({TX(7268), Value(1.0)})})); t136238->put(NM(1133), listed({listed({TX(7269), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7270), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7271), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7272), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7273), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7274), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7275), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7276), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1844}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(6507), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7277), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7278), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1843}), listed({TX(6506), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136238->put(NM(1430), listed({listed({TX(7279), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1069), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6508), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136238}; }), ({ Obj* t136239 = object(9); copyInto(t136239, village_62423); t136239->put(NM(64), TX(7280)); t136239->put(NM(446), TX(7281)); t136239->put(NM(892), Value(function(w9984, "species", 1, {}, 2))); t136239->put(NM(441), Value(6.0)); t136239->put(NM(455), listed({listed({TX(7258), Value(120.0), Value(200.0)}), listed({TX(7261), Value(200.0), Value(380.0)}), listed({TX(7264), Value(140.0), Value(260.0)})})); t136239->put(NM(490), listed({listed({TX(6499), Value(3.0)}), listed({TX(6498), Value(2.0)}), listed({TX(6497), Value(1.4)})})); t136239->put(NM(1133), listed({listed({TX(7269), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6507), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7273), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7272), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7271), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7274), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7278), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1843}), listed({TX(6508), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(3634), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1839}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)})})); t136239->put(NM(1430), listed({listed({TX(1069), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7279), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136239}; }), ({ Obj* t136240 = object(27); copyInto(t136240, valley4_62422); copyInto(t136240, water5_62426); t136240->put(NM(64), TX(7282)); t136240->put(NM(422), add(get(G.LEVEL3_1813, NM(2979), SITE(92747)), Value(8.0))); t136240->put(NM(70), Value(2800.0)); t136240->put(NM(474), Value(4.0)); t136240->put(NM(397), listed({Value(340.0), Value(460.0)})); t136240->put(NM(475), Value(2.4)); t136240->put(NM(288), Value(6.0)); t136240->put(NM(126), listed({Value(300.0), Value(1900.0)})); t136240->put(NM(437), Value(0.3)); t136240->put(NM(441), Value(12.0)); t136240->put(NM(273), Value(3.0)); t136240->put(NM(423), add(get(G.LEVEL3_1813, NM(2979), SITE(92748)), Value(5.0))); t136240->put(NM(350), Value((-0.03))); t136240->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1813, NM(2979), SITE(92749)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t136240->put(NM(340), get(G.BANK2_1814, NM(2979), SITE(92750))); t136240->put(NM(898), Value(0.4)); t136240->put(NM(655), listed({add(get(G.LEVEL3_1813, NM(2979), SITE(92751)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t136240->put(NM(537), get(G.SHAPE2_1818, NM(2979), SITE(92752))); t136240->put(NM(86), Value(0.14)); t136240->put(NM(219), Value(0.36)); t136240->put(NM(1467), Value(0.4)); t136240->put(NM(455), listed({listed({TX(6505), Value(160.0), Value(252.0)}), listed({TX(7283), Value(250.0), Value(258.0)}), listed({TX(7284), Value(128.0), Value(129.0)}), listed({TX(7265), Value(160.0), Value(252.0)}), listed({TX(7266), Value(270.0), Value(420.0)}), listed({TX(7285), Value(500.0), Value(900.0)}), listed({TX(6505), Value(150.0), Value(240.0)}), listed({TX(7264), Value(500.0), Value(900.0)}), listed({TX(7257), Value(104.0), Value(128.0)}), listed({TX(7285), Value(500.0), Value(900.0)}), listed({TX(1799), Value(104.0), Value(126.0)})})); t136240->put(NM(490), listed({listed({TX(6497), Value(2.0)}), listed({TX(7267), Value(2.0)}), listed({TX(6499), Value(1.6)}), listed({TX(7268), Value(1.6)}), listed({TX(6500), Value(1.0)})})); t136240->put(NM(1133), listed({listed({TX(6525), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7270), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7286), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7287), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7288), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1814), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7276), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1844}), listed({TX(6506), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6507), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7249), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6708), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1841})})); t136240->put(NM(1430), listed({listed({TX(733), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7289), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136240}; }), ({ Obj* t136241 = object(32); copyInto(t136241, valley4_62422); copyInto(t136241, water5_62426); t136241->put(NM(64), TX(7290)); t136241->put(NM(422), add(get(G.LEVEL3_1813, NM(2975), SITE(92753)), Value(11.0))); t136241->put(NM(70), Value(2800.0)); t136241->put(NM(474), Value(4.0)); t136241->put(NM(397), listed({Value(360.0), Value(500.0)})); t136241->put(NM(475), Value(2.2)); t136241->put(NM(288), Value(5.0)); t136241->put(NM(126), listed({Value(340.0), Value(2200.0)})); t136241->put(NM(437), Value(0.35)); t136241->put(NM(441), Value(12.0)); t136241->put(NM(273), Value(3.4)); t136241->put(NM(423), add(get(G.LEVEL3_1813, NM(2975), SITE(92754)), Value(7.0))); t136241->put(NM(350), Value(0.12)); t136241->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1813, NM(2975), SITE(92755)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t136241->put(NM(340), get(G.BANK2_1814, NM(2975), SITE(92756))); t136241->put(NM(1666), Value(true)); t136241->put(NM(1823), Value(true)); t136241->put(NM(655), listed({add(get(G.LEVEL3_1813, NM(2975), SITE(92757)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t136241->put(NM(537), get(G.SHAPE2_1818, NM(2975), SITE(92758))); t136241->put(NM(1347), listed({Value(96.0), Value(122.0), Value(60.0)})); t136241->put(NM(364), listed({Value(94.0), Value(116.0), Value(58.0)})); t136241->put(NM(850), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t136241->put(NM(1409), Value(0.1)); t136241->put(NM(219), Value(0.18)); t136241->put(NM(86), Value(0.12)); t136241->put(NM(455), listed({listed({TX(7291), Value(520.0), Value(860.0)}), listed({TX(7292), Value(260.0), Value(520.0)}), listed({TX(7257), Value(200.0), Value(340.0)}), listed({TX(7292), Value(320.0), Value(620.0)}), listed({TX(7293), Value(170.0), Value(240.0)}), listed({TX(185), Value(460.0), Value(800.0)}), listed({TX(7294), Value(700.0), Value(1100.0)}), listed({TX(7295), Value(700.0), Value(1100.0)}), listed({TX(7292), Value(240.0), Value(420.0)}), listed({TX(7266), Value(270.0), Value(420.0)})})); t136241->put(NM(892), Value(function(w9985, "species", 1, {}, 2))); t136241->put(NM(490), listed({listed({TX(7267), Value(2.0)}), listed({TX(6499), Value(1.6)}), listed({TX(7296), Value(2.0)}), listed({TX(6500), Value(1.0)}), listed({TX(2193), Value(0.6)})})); t136241->put(NM(1133), listed({listed({TX(7297), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1842}), listed({TX(7298), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7299), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1842}), listed({TX(7300), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7301), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1811), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7277), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1798), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6506), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7302), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7303), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7288), Value(0.8), Value(0.0), Value(0.0)})})); t136241->put(NM(1430), listed({listed({TX(7304), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7278), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1843})})); Value{t136241}; }), ({ Obj* t136242 = object(27); copyInto(t136242, high4_62425); t136242->put(NM(64), TX(7305)); t136242->put(NM(422), Value(1560.0)); t136242->put(NM(70), Value(3400.0)); t136242->put(NM(474), Value(26.0)); t136242->put(NM(397), listed({Value(340.0), Value(480.0)})); t136242->put(NM(475), Value(5.0)); t136242->put(NM(288), Value(5.6)); t136242->put(NM(415), Value(55.0)); t136242->put(NM(416), Value(26.0)); t136242->put(NM(126), listed({Value(220.0), Value(1500.0)})); t136242->put(NM(437), Value(0.28)); t136242->put(NM(273), Value(4.4)); t136242->put(NM(350), Value(0.02)); t136242->put(NM(1378), Value(true)); t136242->put(NM(537), get(G.SHAPE2_1818, NM(2980), SITE(92759))); t136242->put(NM(303), Value(1300.0)); t136242->put(NM(456), Value(2400.0)); t136242->put(NM(655), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t136242->put(NM(364), listed({Value(94.0), Value(118.0), Value(60.0)})); t136242->put(NM(850), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t136242->put(NM(219), Value(0.3)); t136242->put(NM(1356), Value(0.2)); t136242->put(NM(455), listed({listed({TX(7306), Value(1810.0), Value(1900.0)}), listed({TX(7307), Value(140.0), Value(280.0)}), listed({TX(7308), Value(1810.0), Value(1900.0)}), listed({TX(7309), Value(920.0), Value(1000.0)}), listed({TX(7257), Value(150.0), Value(260.0)}), listed({TX(7310), Value(420.0), Value(760.0)}), listed({TX(7308), Value(1810.0), Value(1900.0)}), listed({TX(7307), Value(160.0), Value(320.0)}), listed({TX(7311), Value(320.0), Value(640.0)}), listed({TX(7309), Value(1810.0), Value(1900.0)}), listed({TX(7306), Value(1810.0), Value(1900.0)}), listed({TX(7312), Value(500.0), Value(900.0)}), listed({TX(7258), Value(180.0), Value(300.0)})})); t136242->put(NM(892), Value(function(w9986, "species", 1, {}, 2))); t136242->put(NM(1133), listed({listed({TX(6525), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1839}), listed({TX(977), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1838}), listed({TX(7313), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7252), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7314), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7315), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7316), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7317), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1839}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(728), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7318), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7319), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(7320), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1840}), listed({TX(6506), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7277), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1822), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1838}), listed({TX(7321), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(620), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7322), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t136242->put(NM(1430), listed({listed({TX(7323), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1838}), listed({TX(7324), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1842}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7325), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1839})})); Value{t136242}; }), ({ Obj* t136243 = object(34); copyInto(t136243, high4_62425); t136243->put(NM(64), TX(7326)); t136243->put(NM(499), Value(0.9)); t136243->put(NM(422), Value(1960.0)); t136243->put(NM(70), Value(3200.0)); t136243->put(NM(474), Value(22.0)); t136243->put(NM(397), listed({Value(320.0), Value(460.0)})); t136243->put(NM(475), Value(6.0)); t136243->put(NM(288), Value(5.8)); t136243->put(NM(415), Value(30.0)); t136243->put(NM(416), Value(20.0)); t136243->put(NM(126), listed({Value(160.0), Value(900.0)})); t136243->put(NM(437), Value(0.24)); t136243->put(NM(273), Value(6.0)); t136243->put(NM(350), Value(0.0)); t136243->put(NM(2879), Value(true)); t136243->put(NM(537), get(G.SHAPE2_1818, NM(614), SITE(92760))); t136243->put(NM(303), Value(1000.0)); t136243->put(NM(456), Value(1900.0)); t136243->put(NM(655), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t136243->put(NM(364), listed({Value(120.0), Value(121.0), Value(112.0)})); t136243->put(NM(850), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t136243->put(NM(1409), Value(0.06)); t136243->put(NM(219), Value(0.1)); t136243->put(NM(86), Value(0.0)); t136243->put(NM(1356), Value(0.3)); t136243->put(NM(1406), listed({Value(138.0), Value(142.0), Value(104.0)})); t136243->put(NM(1347), listed({Value(120.0), Value(118.0), Value(112.0)})); t136243->put(NM(1421), Value(1500.0)); t136243->put(NM(432), Value(true)); t136243->put(NM(455), listed({listed({TX(7327), Value(1810.0), Value(1900.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7328), Value(320.0), Value(640.0)}), listed({TX(7327), Value(1810.0), Value(1900.0)}), listed({TX(7327), Value(1810.0), Value(1900.0)}), listed({TX(7311), Value(320.0), Value(640.0)}), listed({TX(7230), Value(1300.0), Value(1750.0)}), listed({TX(7329), Value(420.0), Value(760.0)}), listed({TX(7312), Value(500.0), Value(900.0)})})); t136243->put(NM(892), Value(function(w9987, "species", 1, {}, 2))); t136243->put(NM(1133), listed({listed({TX(7330), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7314), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1839}), listed({TX(7318), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(479), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1838}), listed({TX(1822), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1838}), listed({TX(7331), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7322), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7315), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7332), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7333), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1840}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1814), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7253), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136243->put(NM(1430), listed({listed({TX(7325), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1839}), listed({TX(7334), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(733), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1839})})); Value{t136243}; }), ({ Obj* t136244 = object(22); copyInto(t136244, high4_62425); t136244->put(NM(64), TX(7335)); t136244->put(NM(499), Value(0.85)); t136244->put(NM(422), Value(1770.0)); t136244->put(NM(474), Value(12.0)); t136244->put(NM(70), Value(4000.0)); t136244->put(NM(288), Value(5.0)); t136244->put(NM(126), listed({Value(300.0), Value(2000.0)})); t136244->put(NM(437), Value(0.42)); t136244->put(NM(350), Value((-0.04))); t136244->put(NM(303), Value(1300.0)); t136244->put(NM(456), Value(2400.0)); t136244->put(NM(219), Value(0.62)); t136244->put(NM(86), Value(0.05)); t136244->put(NM(1356), Value(0.06)); t136244->put(NM(655), listed({Value(1500.0), Value(2150.0), G.larchwood_1846})); t136244->put(NM(364), listed({Value(104.0), Value(116.0), Value(66.0)})); t136244->put(NM(850), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t136244->put(NM(455), listed({listed({TX(7336), Value(300.0), Value(560.0)}), listed({TX(7337), Value(420.0), Value(760.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7293), Value(220.0), Value(400.0)}), listed({TX(7336), Value(340.0), Value(620.0)}), listed({TX(7257), Value(150.0), Value(260.0)}), listed({TX(7307), Value(150.0), Value(300.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7329), Value(520.0), Value(820.0)}), listed({TX(7311), Value(340.0), Value(700.0)})})); t136244->put(NM(892), Value(function(w9988, "species", 1, {}, 2))); t136244->put(NM(1133), listed({listed({TX(7248), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1840}), listed({TX(7319), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(7338), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1840}), listed({TX(7339), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(6525), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1839}), listed({TX(1820), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1821), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9989, "", 1, {}, 2))}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7252), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7318), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7313), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7340), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7341), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1838}), listed({TX(7288), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7253), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(977), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1838})})); t136244->put(NM(1430), listed({listed({TX(733), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1839}), listed({TX(7334), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1840}), listed({TX(7323), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1838}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839})})); Value{t136244}; }), ({ Obj* t136245 = object(16); copyInto(t136245, pass2_62424); t136245->put(NM(64), TX(7342)); t136245->put(NM(432), Value(false)); t136245->put(NM(364), listed({Value(104.0), Value(110.0), Value(82.0)})); t136245->put(NM(850), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t136245->put(NM(1347), listed({Value(112.0), Value(114.0), Value(100.0)})); t136245->put(NM(219), Value(0.3)); t136245->put(NM(1356), Value(0.62)); t136245->put(NM(655), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t136245->put(NM(537), ({ const Value t136246[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_62421, undefined, t136246, uint32_t(4)); })); t136245->put(NM(417), ({ Obj* t136247 = object(3); copyInto(t136247, get(pass2_62424, NM(417), SITE(92761))); t136247->put(NM(420), listed({Value(1960.0), Value(2360.0)})); t136247->put(NM(429), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t136247}; })); t136245->put(NM(449), listed({listed({TX(56), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(47), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(48), Value(2.0), Value(80.0), Value(300.0)})})); t136245->put(NM(455), listed({listed({TX(7230), Value(1300.0), Value(1750.0)}), listed({TX(7310), Value(360.0), Value(700.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7294), Value(640.0), Value(1100.0)}), listed({TX(7311), Value(320.0), Value(640.0)}), listed({TX(7229), Value(340.0), Value(700.0)}), listed({TX(7231), Value(190.0), Value(420.0)}), listed({TX(7328), Value(300.0), Value(600.0)}), listed({TX(7329), Value(420.0), Value(760.0)}), listed({TX(7295), Value(760.0), Value(1200.0)}), listed({TX(7293), Value(260.0), Value(460.0)})})); t136245->put(NM(892), Value(function(w9990, "species", 3, {}, 2))); t136245->put(NM(1133), listed({listed({TX(7343), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7344), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7331), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6506), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7318), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9991, "", 1, {}, 2))}), listed({TX(479), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9992, "", 1, {}, 2))}), listed({TX(7345), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1839}), listed({TX(6525), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9993, "", 1, {}, 2))}), listed({TX(7321), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7322), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7315), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7333), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1840}), listed({TX(7346), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1840}), listed({TX(7332), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1820), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w9994, "", 1, {}, 2))})})); t136245->put(NM(1430), listed({listed({TX(7279), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7339), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7325), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1839}), listed({TX(3025), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1839})})); Value{t136245}; }), ({ Obj* t136248 = object(7); copyInto(t136248, village_62423); t136248->put(NM(64), TX(7347)); t136248->put(NM(446), TX(1876)); t136248->put(NM(441), Value(6.0)); t136248->put(NM(455), listed({listed({TX(7348), Value(420.0), Value(760.0)}), listed({TX(7349), Value(110.0), Value(180.0)}), listed({TX(7350), Value(380.0), Value(700.0)}), listed({TX(7351), Value(420.0), Value(760.0)}), listed({TX(7349), Value(120.0), Value(220.0)}), listed({TX(1874), Value(150.0), Value(260.0)})})); t136248->put(NM(1133), listed({listed({TX(7245), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7247), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7246), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7251), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w9995, "", 1, {}, 2))}), listed({TX(7250), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7320), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7248), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1840}), listed({TX(7352), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w9996, "", 1, {}, 2))}), listed({TX(7252), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6507), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6511), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6517), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7249), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7316), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136248->put(NM(1430), listed({listed({TX(2212), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1839}), listed({TX(7353), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1840}), listed({TX(1069), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1838}), listed({TX(7323), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1838})})); Value{t136248}; })});
}
// species 60917
Value w9984(const Call& c) { (void)c;     Value r_62430 = c[0]; 
return (less(r_62430, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62430, Value(0.85), 0) ? listed({TX(7354), Value(9.0), Value(16.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// kerbstones 61500
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K_62670 = c[0]; Value q2_62671 = c[1]; Value T4_62672 = c[2]; 
Value P14_62673 = f126(K_62670, T4_62672, undefined);
{ double e_62674 = 0.0;
for (; (e_62674 < 12.0); (e_62674 = (e_62674 + 1.0))) {
{
const Value t136734 = listOf(({ const Value t136731 = T4_62672; ({ const Value t136732[] = {({ Value t136733 = get(q2_62671, NM(77), SITE(93050)); add(t136733, Value(((e_62674 - 5.5) * 3.2))); })}; invoke(t136731, NM(53), SITE(93051), t136732, uint32_t(1)); }); })); Value x_62675 = element(t136734, 0.0); Value y_62676 = element(t136734, 1.0); Value Q2_62677 = f126(K_62670, ({ Obj* t136735 = object(3); copyInto(t136735, T4_62672); t136735->put(NM(7), x_62675); t136735->put(NM(8), y_62676); Value{t136735}; }), undefined); double h4_62678 = (0.75 + (0.2 * num(({ const Value t136736[] = {get(q2_62671, NM(110), SITE(93052)), Value(e_62674)}; call(G.hash_224, undefined, t136736, uint32_t(2)); }))));
(void)({ const Value t136737 = Q2_62677; ({ const Value t136738[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_62678 * 0.8))}), listed({Value((-0.1)), Value(h4_62678)}), listed({Value(0.12), Value((h4_62678 * 0.98))}), listed({Value(0.22), Value((h4_62678 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t136737, NM(245), SITE(93053), t136738, uint32_t(2)); }); });
if (less(get(K_62670, NM(332), SITE(93054)), Value(0.3), 1)) {
(void)({ const Value t136739 = Q2_62677; ({ const Value t136740[] = {Value((-0.2)), Value((h4_62678 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t136739, NM(82), SITE(93055), t136740, uint32_t(6)); }); });
}
}
} }
(void)({ P14_62673; undefined; });
return undefined;
}
// function 62008
Value w10082(const Call& c) { (void)c;   const Value k_62832 = c.fn->held_()[0]; const Value dx_62830 = c.fn->held_()[1]; const Value n3_62834 = c.fn->held_()[2];  Value v_62835 = c[0]; Value i_62836 = c[1]; 
if (((equal(k_62832, TX(1891)) || (equal(k_62832, TX(6695)) && (Jmod(num(i_62836), 7.0) == 5.0))) || (((equal(k_62832, TX(1643)) || equal(k_62832, TX(1894))) || equal(k_62832, TX(1525))) && !truthy(double(i32(num(i_62836)) & i32(1.0)))))) {
(void)({ const double t137135 = num(({ const Value t137133 = add(v_62835, dx_62830); ({ const Value t137134[] = {Value(3.0)}; invoke(t137133, NM(174), SITE(93298), t137134, uint32_t(1)); }); })); put(n3_62834, i_62836, Value(t137135)); t137135; });
}
return undefined;
}
// area 62059
Value w10093(const Call& c) { (void)c;   const Value c2_62852 = c.fn->held_()[0]; const Value X_62853 = c.fn->held_()[1]; const Value Y_62854 = c.fn->held_()[2]; const Value ink_62850 = c.fn->held_()[3]; const Value x_62847 = c.fn->held_()[4]; const Value m3_62849 = c.fn->held_()[5]; const Value dir_62851 = c.fn->held_()[6]; const Value y_62848 = c.fn->held_()[7];  Value l_62857 = c[0]; Value f3_62858 = c[1]; Value t137163 = c[2]; if (t137163.undef()) t137163 = Value(true); Value s2_62859 = t137163; 
(void)({ const Value t137164 = c2_62852; invoke(t137164, NM(159), SITE(93319), nullptr, uint32_t(0)); });
{ double i_62860 = 0.0;
for (; ({ double t137166 = i_62860; less(Value(t137166), lengthOf(l_62857, SITE(93320)), 0); }); (i_62860 = (i_62860 + 1.0))) {
(void)({ const Value t137167 = c2_62852; const Value t137168 = element(t137167, (truthy(i_62860) ? TX(102) : TX(103))); ({ const Value t137169[] = {f10091(element(element(l_62857, i_62860), 0.0), x_62847, m3_62849, dir_62851), Value(f10092(element(element(l_62857, i_62860), 1.0), y_62848, m3_62849))}; call(t137168, t137167, t137169, uint32_t(2)); }); });
} }
(void)({ const Value t137170 = c2_62852; invoke(t137170, NM(164), SITE(93321), nullptr, uint32_t(0)); });
(void)({ const Value t137171 = f3_62858; set(c2_62852, NM(25), t137171, SITE(93322)); t137171; });
(void)({ const Value t137172 = c2_62852; invoke(t137172, NM(161), SITE(93323), nullptr, uint32_t(0)); });
if (truthy(s2_62859)) {
{
(void)({ const Value t137173 = ink_62850; set(c2_62852, NM(158), t137173, SITE(93324)); t137173; });
(void)({ const Value t137174 = c2_62852; invoke(t137174, NM(163), SITE(93325), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// many 62140
Value w10104(const Call& c) { (void)c;     Value l_62921 = c[0]; 
return ({ const Value t137290 = global(NM(50), SITE(93401)); ({ const Value t137291[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_62921})}; invoke(t137290, NM(427), SITE(93402), t137291, uint32_t(2)); }); });
}
// pad3 62187
Value f10112(double x_62969, double y_62970, double a2_62971, double r_62972, double deep4_62973, Value m3_62967, Value s2_62966) { Globals& G = *now_; 
Value l_62974 = Value(array()); double cx_62975 = (x_62969 + (std::sin(a2_62971) * r_62972)); double cy_62976 = (y_62970 + (std::cos(a2_62971) * r_62972));
{ double e_62977 = 0.0;
for (; (e_62977 < 8.0); (e_62977 = (e_62977 + 1.0))) {
{
double t_62978 = ({ double t137340 = (e_62977 / 8.0); (t137340 * G.TAU34_1881); });
(void)({ const Value t137341 = l_62974; ({ const Value t137342[] = {listed({Value(((cx_62975 + (((std::cos(t_62978) * r_62972) * 0.72) * std::cos(a2_62971))) + ((std::sin(t_62978) * r_62972) * std::sin(a2_62971)))), Value(Jmax(0.0, ((cy_62976 - (((std::cos(t_62978) * r_62972) * 0.72) * std::sin(a2_62971))) + ((std::sin(t_62978) * r_62972) * std::cos(a2_62971)))))})}; invoke(t137341, NM(2), SITE(93410), t137342, uint32_t(1)); }); });
}
} }
(void)({ const Value t137343 = m3_62967; ({ const Value t137344[] = {l_62974}; invoke(t137343, NM(2), SITE(93411), t137344, uint32_t(1)); }); });
if (truthy(deep4_62973)) {
{
for (Walk t137345(listed({Value((-1.0)), Value(1.0)})); t137345.next();) { Value d_62979 = t137345.now();
if (less(({ const Value t137346[] = {s2_62966, lengthOf(m3_62967, SITE(93412))}; call(G.hash_224, undefined, t137346, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10112((x_62969 + ((std::sin(a2_62971) * r_62972) * 1.8)), (y_62970 + ((std::cos(a2_62971) * r_62972) * 1.8)), (a2_62971 + (num(d_62979) * (0.45 + (0.4 * num(({ const Value t137347[] = {s2_62966, lengthOf(m3_62967, SITE(93413)), Value(2.0)}; call(G.hash_224, undefined, t137347, uint32_t(3)); })))))), (r_62972 * 0.82), (deep4_62973 - 1.0), m3_62967, s2_62966);
}
}
}
}
return undefined;
}
// share2 65284
Value w10352(const Call& c) { (void)c;     Value K_64122 = c[0]; Value k_64123 = c[1]; 
return Value(function(w10353, "", 1, {K_64122, k_64123}, 2));
}
// function 65284
Value w10354(const Call& c) { (void)c;   const Value k_64123 = c.fn->held_()[0];  Value R3_64125 = c[0]; 
return Value((truthy(element(R3_64125, k_64123)) ? 1.0 : 0.0));
}
// function 65694
Value w10375(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64184 = c.fn->held_()[0]; const Value i_64185 = c.fn->held_()[1]; const Value z_64186 = c.fn->held_()[2];  const Value t140340 = listOf(c[0]); Value d_64188 = element(t140340, 0.0); Value o_64189 = element(t140340, 1.0); Value e_64190 = c[1]; 
if (equal(get(o_64189, NM(113), SITE(95254)), TX(866))) {
(void)({ const Value t140341[] = {K_64184, add(get(i_64185, NM(77), SITE(95255)), d_64188), z_64186, ({ const Value t140342 = get(o_64189, NM(114), SITE(95256)); truthy(t140342) ? t140342 : Value(1.0); }), add(get(i_64185, NM(106), SITE(95257)), e_64190)}; call(G.chair_2059, undefined, t140341, uint32_t(5)); });
}
(void)({ const Value t140343 = K_64184; ({ const Value t140344[] = {add(get(i_64185, NM(77), SITE(95258)), d_64188), z_64186, ({ Obj* t140345 = object(2); copyInto(t140345, ({ const Value t140346 = K_64184; ({ const Value t140347[] = {({ Value t140348 = get(i_64185, NM(106), SITE(95259)); add(t140348, Value((num(e_64190) * 7.0))); })}; invoke(t140346, NM(353), SITE(95260), t140347, uint32_t(1)); }); })); copyInto(t140345, o_64189); Value{t140345}; })}; invoke(t140343, NM(125), SITE(95261), t140344, uint32_t(3)); }); });
return undefined;
}
// manAt 67194
Value w10526(const Call& c) { (void)c;     Value K_65138 = c[0]; Value z_65139 = c[1]; Value x_65140 = c[2]; Value y_65141 = c[3]; Value seed2_65142 = c[4]; Value o_65143 = c[5]; 
Value l_65144 = ({ Obj* t143036 = object(2); copyInto(t143036, ({ const Value t143037 = K_65138; ({ const Value t143038[] = {seed2_65142}; invoke(t143037, NM(353), SITE(96877), t143038, uint32_t(1)); }); })); copyInto(t143036, o_65143); Value{t143036}; });
(void)({ Value t143046 = get(K_65138, NM(128), SITE(96878)); double t143047 = ({ Value t143039 = get(K_65138, NM(181), SITE(96879)); (num(t143039) / num(add(z_65139, get(K_65138, NM(285), SITE(96880))))); }); f523(t143046, x_65140, y_65141, Value(t143047), ({ Obj* t143040 = object(6); copyInto(t143040, l_65144); t143040->put(NM(123), get(K_65138, NM(123), SITE(96881))); t143040->put(NM(133), ({ const Value t143041 = get(l_65144, NM(133), SITE(96882)); truthy(t143041) ? t143041 : TX(303); })); t143040->put(NM(147), get(o_65143, NM(147), SITE(96883))); t143040->put(NM(291), Value(function(w10527, "tint", 1, {K_65138, z_65139}, 2))); t143040->put(NM(48), ({ const Value t143042 = K_65138; ({ const Value t143043[] = {get(K_65138, NM(48), SITE(96884)), Value((0.7 * (1.0 - num(({ const Value t143044 = K_65138; ({ const Value t143045[] = {z_65139}; invoke(t143044, NM(292), SITE(96885), t143045, uint32_t(1)); }); })))))}; invoke(t143042, NM(233), SITE(96886), t143043, uint32_t(2)); }); })); Value{t143040}; })); });
return undefined;
}
// grow3 69908
Value f10786(double x_66638, double y_66639, double a2_66640, double r_66641, double deep4_66642, Value W8_66635, Value L3_66634, Value s2_66632) { Globals& G = *now_; 
double X_66643 = (x_66638 + (std::sin(a2_66640) * r_66641)); double Y_66644 = (y_66639 + (std::cos(a2_66640) * r_66641));
(void)({ const Value t146462 = W8_66635; ({ const Value t146463[] = {({ const Value t146464[] = {Value(x_66638), Value(y_66639), Value(X_66643), Value(Y_66644), Value((0.012 + (0.009 * deep4_66642))), Value((0.009 + (0.007 * deep4_66642)))}; call(G.stick2_2116, undefined, t146464, uint32_t(6)); })}; invoke(t146462, NM(2), SITE(98917), t146463, uint32_t(1)); }); });
if (truthy(deep4_66642)) {
for (Walk t146465(listed({Value((-1.0)), Value(1.0)})); t146465.next();) { Value d_66645 = t146465.now();
(void)f10786(X_66643, Y_66644, ((a2_66640 * 0.8) + (num(d_66645) * (0.34 + (0.12 * num(f10785(lengthOf(W8_66635, SITE(98918)), s2_66632)))))), (r_66641 * 0.74), (deep4_66642 - 1.0), W8_66635, L3_66634, s2_66632);
}
} else {
{ double e_66646 = 0.0;
for (; (e_66646 < 7.0); (e_66646 = (e_66646 + 1.0))) {
{
double q2_66647 = ((-1.6) + ((3.2 * e_66646) / 6.0));
(void)({ const Value t146467 = L3_66634; ({ const Value t146468[] = {listed({listed({Value((X_66643 - 0.012)), Value(Y_66644)}), listed({Value((X_66643 + (std::sin(q2_66647) * 0.1))), Value((Y_66644 + (std::cos(q2_66647) * 0.09)))}), listed({Value((X_66643 + 0.012)), Value(Y_66644)})})}; invoke(t146467, NM(2), SITE(98919), t146468, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// piles 70268
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value T4_66795 = c[0]; Value P14_66796 = c[1]; Value x_66797 = c[2]; Value y_66798 = c[3]; Value w_66799 = c[4]; Value n3_66800 = c[5]; Value t146692 = c[6]; if (t146692.undef()) t146692 = Value(0.075); Value k_66801 = t146692; 
double s2_66802 = (num(w_66799) / num(n3_66800));
{ double e_66803 = 0.0;
for (; less(Value(e_66803), n3_66800, 0); (e_66803 = (e_66803 + 1.0))) {
{
Value col_66804 = ({ const Value t146694 = T4_66795; ({ const Value t146695[] = {({ Value t146698 = G.FRUIT2_2170; element(t146698, double(i32((num(({ const Value t146696 = T4_66795; ({ const Value t146697[] = {Value((70.0 + e_66803))}; invoke(t146696, NM(126), SITE(99021), t146697, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t146694, NM(161), SITE(99022), t146695, uint32_t(1)); }); }); Value a2_66805 = add(x_66797, Value((s2_66802 * (e_66803 + 0.5))));
for (Walk t146699(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t146699.next();) { const Value t146700 = listOf(t146699.now()); Value u_66806 = element(t146700, 0.0); Value v_66807 = element(t146700, 1.0);
(void)({ const Value t146701 = P14_66796; ({ const Value t146702[] = {add(a2_66805, Value(((num(u_66806) * num(k_66801)) * 1.7))), ({ Value t146703 = add(y_66798, k_66801); add(t146703, Value(((num(v_66807) * num(k_66801)) * 1.6))); }), k_66801, col_66804, Value(less(get(P14_66796, NM(235), SITE(99023)), Value(9.0), 1))}; invoke(t146701, NM(231), SITE(99024), t146702, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// r 70299
Value w10851(const Call& c) { (void)c;   const Value T4_66834 = c.fn->held_()[0];  Value n3_66836 = c[0]; 
return (equal(n3_66836, Value(33.0)) ? Value(0.0) : ({ const Value t146738 = T4_66834; ({ const Value t146739[] = {n3_66836}; invoke(t146738, NM(126), SITE(99045), t146739, uint32_t(1)); }); }));
}
// lampOn2 70844
Value w10934(const Call& c) { (void)c;      
return Value(1.0);
}
// function 70981
Value w10954(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67346 = c.fn->held_()[0]; const Value i_67347 = c.fn->held_()[1]; const Value T4_67348 = c.fn->held_()[2]; const double n3_67349 = num(c.fn->held_()[3]);   
Value F6_67365 = ({ const Value t148168[] = {K_67346, i_67347, T4_67348, Value((f10952(1.0, n3_67349, T4_67348) + 3.6))}; call(G.at5_2178, undefined, t148168, uint32_t(4)); });
(void)f2605(K_67346, F6_67365, 0.0, 0.9);
(void)({ const Value t148169 = K_67346; ({ const Value t148170[] = {add(({ Value t148171 = get(i_67347, NM(77), SITE(99950)); add(t148171, Value(f10952(1.0, n3_67349, T4_67348))); }), Value(5.0)), Value((num(get(i_67347, NM(108), SITE(99951))) - 1.0)), ({ Obj* t148172 = object(4); copyInto(t148172, ({ const Value t148173 = K_67346; ({ const Value t148174[] = {Value(Jmod(num(get(i_67347, NM(106), SITE(99952))), 83.0))}; invoke(t148173, NM(353), SITE(99953), t148174, uint32_t(1)); }); })); t148172->put(NM(113), TX(866)); t148172->put(NM(538), TX(1976)); t148172->put(NM(114), Value((-1.0))); Value{t148172}; })}; invoke(t148169, NM(125), SITE(99954), t148170, uint32_t(3)); }); });
(void)({ const Value t148175 = K_67346; ({ const Value t148176[] = {add(({ Value t148177 = get(i_67347, NM(77), SITE(99955)); add(t148177, Value(f10952(1.0, n3_67349, T4_67348))); }), Value(2.2)), Value((num(get(i_67347, NM(108), SITE(99956))) - 1.0)), ({ Obj* t148178 = object(3); copyInto(t148178, ({ const Value t148179 = K_67346; ({ const Value t148180[] = {Value(Jmod(num(get(i_67347, NM(106), SITE(99957))), 79.0))}; invoke(t148179, NM(353), SITE(99958), t148180, uint32_t(1)); }); })); t148178->put(NM(113), TX(866)); t148178->put(NM(538), TX(1976)); Value{t148178}; })}; invoke(t148175, NM(125), SITE(99959), t148176, uint32_t(3)); }); });
(void)({ const Value t148181[] = {K_67346, F6_67365, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2154, undefined, t148181, uint32_t(6)); });
return undefined;
}
// green 71600
Value w11018(const Call& c) { (void)c;     Value K_67759 = c[0]; 
return ({ const Value t149529 = ({ Value t149523; t149523 = ({ const Value t149524 = get(get(K_67759, NM(119), SITE(100895)), NM(78), SITE(100896)); const Value t149525 = get(t149524, NM(3019), SITE(100897)); if (t149525.none()) goto L149522; ({ const Value t149526[] = {Value(Jmod(num(({ Value t149528 = ({ const Value t149527 = get(get(K_67759, NM(119), SITE(100898)), NM(351), SITE(100899)); !t149527.none() ? t149527 : Value(0.0); }); add(t149528, Value((num(get(get(K_67759, NM(121), SITE(100900)), NM(122), SITE(100901))) / 24.0))); })), 365.0))}; call(t149525, t149524, t149526, uint32_t(1)); }); }); L149522: t149523; }); !t149529.none() ? t149529 : Value(0.5); });
}
// function 72047
Value w11032(const Call& c) { (void)c;   const double y_67799 = num(c.fn->held_()[0]);  Value a2_67813 = c[0]; 
return listed({listed({Value((num(a2_67813) * 0.62)), Value((y_67799 + 2.7))}), listed({Value((num(a2_67813) * 1.08)), Value(y_67799)})});
}
// function 72113
Value w11042(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value c2_67848 = c.fn->held_()[1]; const Value i_67843 = c.fn->held_()[2];  Value X_67861 = c[0]; Value z_67862 = c[1]; Value o_67863 = c[2]; 
return f11041(X_67861, z_67862, Value(function(w11043, "", 0, {K_67842, X_67861, z_67862, o_67863}, 2)), c2_67848, K_67842, i_67843);
}
// firewood 72367
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67966 = c[0]; 
const Value t150080 = S37_67966; needObject(t150080); Value P14_67967 = get(t150080, NM(633), SITE(101242)); Value mat5_67968 = get(t150080, NM(240), SITE(101243)); Value r_67969 = get(t150080, NM(126), SITE(101244)); Value K_67970 = get(t150080, NM(988), SITE(101245));
{ double e_67971 = 0.0;
for (; (e_67971 < 4.0); (e_67971 = (e_67971 + 1.0))) {
{
double x_67972 = ((-2.0) + (e_67971 * 0.92)); double y_67973 = ((e_67971 == 3.0) ? 0.5 : 0.0); double w_67974 = 0.8;
(void)({ const Value t150082 = P14_67967; ({ const Value t150083[] = {listed({listed({Value((x_67972 - (w_67974 / 2.0))), Value(y_67973)}), listed({Value(((x_67972 - (w_67974 / 2.0)) - 0.04)), Value((y_67973 + 0.5))}), listed({Value(((x_67972 + (w_67974 / 2.0)) + 0.04)), Value((y_67973 + 0.52))}), listed({Value((x_67972 + (w_67974 / 2.0))), Value(y_67973)})}), ({ const Value t150084[] = {listed({Value((142.0 + (10.0 * num(({ const Value t150085[] = {Value(e_67971)}; call(r_67969, undefined, t150085, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_67968, undefined, t150084, uint32_t(1)); })}; invoke(t150082, NM(245), SITE(101246), t150083, uint32_t(2)); }); });
if (truthy(get(S37_67966, NM(30), SITE(101247)))) {
{
Value l_67975 = Value(array());
{ double k_67976 = 0.0;
for (; (k_67976 < 5.0); (k_67976 = (k_67976 + 1.0))) {
(void)({ const Value t150087 = l_67975; ({ const Value t150088[] = {listed({listed({Value((x_67972 - (w_67974 / 2.0))), Value(((y_67973 + 0.08) + (k_67976 * 0.09)))}), listed({Value((x_67972 + (w_67974 / 2.0))), Value(((y_67973 + 0.1) + (k_67976 * 0.085)))})})}; invoke(t150087, NM(2), SITE(101248), t150088, uint32_t(1)); }); });
} }
(void)({ const Value t150089 = P14_67967; ({ const Value t150090[] = {l_67975, ({ const Value t150091[] = {S37_67966, Value(0.28)}; call(G.K__2207, undefined, t150091, uint32_t(2)); }), Value(0.7)}; invoke(t150089, NM(246), SITE(101249), t150090, uint32_t(3)); }); });
(void)({ const Value t150092 = P14_67967; ({ const Value t150093[] = {listed({listed({listed({Value((x_67972 - 0.2)), Value(y_67973)}), listed({Value((x_67972 - 0.2)), Value((y_67973 + 0.5))})}), listed({listed({Value((x_67972 + 0.22)), Value(y_67973)}), listed({Value((x_67972 + 0.22)), Value((y_67973 + 0.5))})})}), ({ const Value t150094[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_67968, undefined, t150094, uint32_t(1)); }), Value(1.1)}; invoke(t150092, NM(246), SITE(101250), t150093, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t150095 = S37_67966; ({ const Value t150096[] = {Value(function(w11083, "", 0, {P14_67967, mat5_67968}, 2))}; invoke(t150095, NM(1034), SITE(101251), t150096, uint32_t(1)); }); });
(void)({ const Value t150097 = S37_67966; ({ const Value t150098[] = {Value(function(w11084, "", 0, {K_67970, S37_67966}, 2))}; invoke(t150097, NM(1034), SITE(101252), t150098, uint32_t(1)); }); });
return undefined;
}
// function 72457
Value w11096(const Call& c) { (void)c;   const Value P14_68011 = c.fn->held_()[0]; const Value K_68013 = c.fn->held_()[1]; const Value S37_68010 = c.fn->held_()[2]; const Value mat5_68012 = c.fn->held_()[3];   
(void)({ const Value t150261 = P14_68011; ({ const Value t150262[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t150263 = K_68013; ({ const Value t150264[] = {({ const Value t150265 = K_68013; ({ const Value t150266[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t150267 = (num(get(K_68013, NM(123), SITE(101365))) * 5.0); add(Value(t150267), get(S37_68010, NM(110), SITE(101366))); }))))))}; invoke(t150265, NM(234), SITE(101367), t150266, uint32_t(3)); }); }), Value(0.9)}; invoke(t150263, NM(233), SITE(101368), t150264, uint32_t(2)); }); }), Value(false)}; invoke(t150261, NM(82), SITE(101369), t150262, uint32_t(6)); }); });
{ double e_68014 = 0.0;
for (; (e_68014 < 6.0); (e_68014 = (e_68014 + 1.0))) {
(void)({ const Value t150269 = P14_68011; ({ const Value t150270[] = {listed({listed({Value(((-0.75) + (e_68014 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_68014 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68014 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_68014 * 0.26))), Value(0.84)})}), ({ const Value t150271[] = {(truthy(double(i32(num(get(S37_68010, NM(110), SITE(101370)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_68012, undefined, t150271, uint32_t(1)); }), get(S37_68010, NM(30), SITE(101371))}; invoke(t150269, NM(245), SITE(101372), t150270, uint32_t(3)); }); });
} }
return undefined;
}
// loading 72738
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_68119 = c[0]; Value i_68120 = c[1]; Value T4_68121 = c[2]; 
Value z_68122 = get(i_68120, NM(108), SITE(101554)); Value mat5_68123 = get(T4_68121, NM(240), SITE(101555)); Value P14_68124 = ({ const Value t150605[] = {K_68119, ({ const Value t150606 = K_68119; ({ const Value t150607[] = {get(i_68120, NM(77), SITE(101556)), z_68122}; invoke(t150606, NM(296), SITE(101557), t150607, uint32_t(2)); }); }), add(({ const Value t150608 = K_68119; ({ const Value t150609[] = {({ const Value t150610 = get(K_68119, NM(78), SITE(101558)); ({ const Value t150611[] = {get(i_68120, NM(77), SITE(101559)), z_68122}; invoke(t150610, NM(53), SITE(101560), t150611, uint32_t(2)); }); }), z_68122}; invoke(t150608, NM(297), SITE(101561), t150609, uint32_t(2)); }); }), Value(1.0)), get(T4_68121, NM(235), SITE(101562)), get(T4_68121, NM(48), SITE(101563))}; call(G.pen4_1889, undefined, t150605, uint32_t(5)); });
if ((({ Value t150614 = ({ const Value t150612 = P14_68124; ({ const Value t150613[] = {Value((-26.0))}; invoke(t150612, NM(83), SITE(101564), t150613, uint32_t(1)); }); }); less(t150614, get(K_68119, NM(300), SITE(101565)), 1); }) || ({ Value t150617 = ({ const Value t150615 = P14_68124; ({ const Value t150616[] = {Value(26.0)}; invoke(t150615, NM(83), SITE(101566), t150616, uint32_t(1)); }); }); less(t150617, get(get(K_68119, NM(82), SITE(101567)), NM(7), SITE(101568)), 0); }))) {
return undefined;
}
(void)({ const Value t150618 = P14_68124; ({ const Value t150619[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t150620[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_68123, undefined, t150620, uint32_t(1)); })}; invoke(t150618, NM(82), SITE(101569), t150619, uint32_t(5)); }); });
(void)({ const Value t150621 = P14_68124; ({ const Value t150622[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t150623[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_68123, undefined, t150623, uint32_t(1)); })}; invoke(t150621, NM(245), SITE(101570), t150622, uint32_t(2)); }); });
{ double e_68125 = 0.0;
for (; (e_68125 < 3.0); (e_68125 = (e_68125 + 1.0))) {
(void)({ const Value t150625 = P14_68124; ({ const Value t150626[] = {Value(((-20.4) + (e_68125 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t150627[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_68123, undefined, t150627, uint32_t(1)); })}; invoke(t150625, NM(82), SITE(101571), t150626, uint32_t(5)); }); });
} }
(void)({ const Value t150628 = P14_68124; ({ const Value t150629[] = {TX(8034), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t150630 = K_68119; ({ const Value t150631[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t150630, NM(233), SITE(101572), t150631, uint32_t(2)); }); })}; invoke(t150628, NM(37), SITE(101573), t150629, uint32_t(5)); }); });
(void)({ Value t150632 = add(get(i_68120, NM(77), SITE(101574)), Value(19.0)); Value t150633 = add(z_68122, Value(2.0)); f2606(K_68119, TX(1979), t150632, t150633, Value(9.0), Value(double(i32(num(get(i_68120, NM(106), SITE(101575)))) & i32(15.0))), mat5_68123, undefined, undefined); });
(void)({ const Value t150634 = K_68119; ({ const Value t150635[] = {made(SHAPE(434), {TX(2572), add(get(i_68120, NM(77), SITE(101576)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(961), Value(0.0), Value(1.0), Value(true)}), Value((num(z_68122) - 0.8)), Value(function(w11130, "", 1, {K_68119, z_68122}, 2))}; invoke(t150634, NM(1475), SITE(101577), t150635, uint32_t(3)); }); });
(void)({ const Value t150636[] = {K_68119, ({ const Value t150637[] = {K_68119, get(i_68120, NM(106), SITE(101578)), Value((-1.0))}; call(G.day10_2141, undefined, t150637, uint32_t(3)); }), Value(function(w11131, "", 0, {P14_68124, mat5_68123, K_68119, i_68120, z_68122}, 2))}; call(G.show_2143, undefined, t150636, uint32_t(3)); });
return undefined;
}
// function 74101
Value w11216(const Call& c) { (void)c;   Box* j_68670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_68673 = c[0]; 
return Value(function(w11217, "", 2, {q2_68673, Value(reinterpret_cast<uint64_t>(j_68670), 0)}, 2));
}
// coneAt 75458
Value w11317(const Call& c) { (void)c;     Value d_69476 = c[0]; Value h4_69477 = c[1]; Value n3_69478 = c[2]; 
return Value(({ double t154303 = (num(h4_69477) * (less(d_69476, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_69476)))) : ({ double t154302 = std::exp(((-(num(d_69476) - 300.0)) / 1750.0)); (t154302 * (1.0 - (0.05 * num(n3_69478)))); }))); (t154303 - (num(h4_69477) * 0.05)); }));
}
// berrystall 76916
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70173 = c[0]; Value q2_70174 = c[1]; Value T4_70175 = c[2]; 
Value P14_70176 = ({ const Value t156357[] = {K_70173, get(T4_70175, NM(7), SITE(105168)), get(T4_70175, NM(8), SITE(105169)), get(T4_70175, NM(235), SITE(105170)), get(T4_70175, NM(239), SITE(105171))}; call(G.pen5_2238, undefined, t156357, uint32_t(5)); }); Value f3_70177 = get(T4_70175, NM(161), SITE(105172)); const Value t156358 = K_70173; needObject(t156358); Value L3_70178 = get(t156358, NM(171), SITE(105173));
(void)({ const Value t156359 = T4_70175; ({ const Value t156360[] = {get(T4_70175, NM(7), SITE(105174)), get(T4_70175, NM(8), SITE(105175)), Value(2.4)}; invoke(t156359, NM(315), SITE(105176), t156360, uint32_t(3)); }); });
(void)({ const double t156361 = 0.9; set(get(K_70173, NM(128), SITE(105177)), NM(162), Value(t156361), SITE(105178)); t156361; });
(void)({ const Value t156362 = P14_70176; ({ const Value t156363[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t156364[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_70177, undefined, t156364, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70175, NM(235), SITE(105179))))))}; invoke(t156362, NM(246), SITE(105180), t156363, uint32_t(3)); }); });
{ double e_70179 = 0.0;
for (; (e_70179 < 8.0); (e_70179 = (e_70179 + 1.0))) {
(void)({ const Value t156366 = P14_70176; ({ const Value t156367[] = {listed({listed({Value(((-2.6) + (e_70179 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_70179 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_70179 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_70179 * 0.65))), Value(2.3)})}), ({ const Value t156368[] = {(truthy(double(i32(e_70179) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_70177, undefined, t156368, uint32_t(1)); }), Value(false)}; invoke(t156366, NM(245), SITE(105181), t156367, uint32_t(3)); }); });
} }
(void)({ const Value t156369 = P14_70176; ({ const Value t156370[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t156369, NM(246), SITE(105182), t156370, uint32_t(1)); }); });
(void)({ const Value t156371 = K_70173; ({ const Value t156372[] = {add(get(q2_70174, NM(77), SITE(105183)), Value(0.5)), add(get(q2_70174, NM(108), SITE(105184)), Value(0.4)), ({ Obj* t156373 = object(4); copyInto(t156373, ({ const Value t156374 = K_70173; ({ const Value t156375[] = {get(q2_70174, NM(110), SITE(105185))}; invoke(t156374, NM(353), SITE(105186), t156375, uint32_t(1)); }); })); t156373->put(NM(114), Value((-1.0))); t156373->put(NM(143), Value(3.0)); t156373->put(NM(113), TX(61)); Value{t156373}; })}; invoke(t156371, NM(125), SITE(105187), t156372, uint32_t(3)); }); });
(void)({ const Value t156376 = P14_70176; ({ const Value t156377[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t156378[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_70177, undefined, t156378, uint32_t(1)); })}; invoke(t156376, NM(82), SITE(105188), t156377, uint32_t(5)); }); });
{ double j_70180 = 0.0;
for (; (j_70180 < 4.0); (j_70180 = (j_70180 + 1.0))) {
{
(void)({ const Value t156380 = P14_70176; ({ const Value t156381[] = {Value(((-1.9) + j_70180)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t156382[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_70177, undefined, t156382, uint32_t(1)); })}; invoke(t156380, NM(82), SITE(105189), t156381, uint32_t(5)); }); });
{ double e_70181 = 0.0;
for (; (e_70181 < 5.0); (e_70181 = (e_70181 + 1.0))) {
(void)({ const Value t156384 = P14_70176; ({ const Value t156385[] = {Value(({ double t156386 = ((-1.76) + j_70180); (t156386 + (e_70181 * 0.13)); })), Value((1.02 + (double(i32(e_70181) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t156387[] = {((j_70180 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_70180 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_70177, undefined, t156387, uint32_t(1)); }), Value(false)}; invoke(t156384, NM(231), SITE(105190), t156385, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t156388 = T4_70175; ({ const Value t156389[] = {Value(1.0)}; invoke(t156388, NM(126), SITE(105191), t156389, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156390 = K_70173; ({ const Value t156391[] = {Value((num(get(q2_70174, NM(77), SITE(105192))) - 3.0)), get(q2_70174, NM(108), SITE(105193)), ({ Obj* t156392 = object(3); copyInto(t156392, ({ const Value t156393 = K_70173; ({ const Value t156394[] = {add(get(q2_70174, NM(110), SITE(105194)), Value(2.0))}; invoke(t156393, NM(353), SITE(105195), t156394, uint32_t(1)); }); })); t156392->put(NM(114), Value(1.0)); t156392->put(NM(57), TX(623)); Value{t156392}; })}; invoke(t156390, NM(125), SITE(105196), t156391, uint32_t(3)); }); });
}
if (less(get(L3_70178, NM(203), SITE(105197)), Value(0.01), 1)) {
(void)({ const Value t156395[] = {K_70173, P14_70176, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM13_2306, Value(1.0), Value(1.8)}; call(G.lampRow_2289, undefined, t156395, uint32_t(6)); });
}
return undefined;
}
// bootdancers 78607
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_71148 = c[0]; Value q2_71149 = c[1]; Value T4_71150 = c[2]; 
double w_71151 = (num(get(K_71148, NM(123), SITE(106871))) * 5.0);
{ double j_71152 = 0.0;
for (; (j_71152 < 5.0); (j_71152 = (j_71152 + 1.0))) {
{
Value X_71153 = ({ Value t159148 = get(q2_71149, NM(77), SITE(106872)); add(t159148, Value(((j_71152 - 2.0) * 1.3))); }); double up6_71154 = (Jmax(0.0, std::sin((w_71151 + ((truthy(double(i32(j_71152) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t159150 = listOf(({ const Value t159149[] = {K_71148, X_71153, get(q2_71149, NM(108), SITE(106873))}; call(G.foot4_2280, undefined, t159149, uint32_t(3)); })); Value x_71155 = element(t159150, 0.0); Value y_71156 = element(t159150, 1.0); Value m3_71157 = element(t159150, 2.0); const Value t159151 = K_71148; needObject(t159151); Value c2_71158 = get(t159151, NM(128), SITE(106874));
(void)({ const Value t159152 = c2_71158; invoke(t159152, NM(31), SITE(106875), nullptr, uint32_t(0)); });
(void)({ const Value t159153 = c2_71158; ({ const Value t159154[] = {Value(0.0), Value(((-up6_71154) * num(m3_71157)))}; invoke(t159153, NM(180), SITE(106876), t159154, uint32_t(2)); }); });
(void)({ const Value t159155 = K_71148; ({ const Value t159156[] = {X_71153, get(q2_71149, NM(108), SITE(106877)), ({ Obj* t159157 = object(4); copyInto(t159157, ({ const Value t159158 = K_71148; ({ const Value t159159[] = {({ Value t159160 = get(q2_71149, NM(110), SITE(106878)); add(t159160, Value(j_71152)); })}; invoke(t159158, NM(353), SITE(106879), t159159, uint32_t(1)); }); })); t159157->put(NM(130), ({ Value t159161 = listed({TX(8113), TX(8114)}); element(t159161, double(i32(num(get(q2_71149, NM(110), SITE(106880)))) & i32(1.0))); })); t159157->put(NM(113), ((std::sin((w_71151 * 0.5)) > 0.0) ? TX(625) : TX(959))); t159157->put(NM(114), Value(((std::sin((w_71151 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t159157}; })}; invoke(t159155, NM(125), SITE(106881), t159156, uint32_t(3)); }); });
Value P14_71159 = ({ const Value t159162[] = {K_71148, x_71155, y_71156, m3_71157, get(T4_71150, NM(239), SITE(106882))}; call(G.pen5_2238, undefined, t159162, uint32_t(5)); });
(void)({ const Value t159163 = P14_71159; ({ const Value t159164[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159165 = T4_71150; ({ const Value t159166[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159165, NM(161), SITE(106883), t159166, uint32_t(1)); }); })}; invoke(t159163, NM(82), SITE(106884), t159164, uint32_t(5)); }); });
(void)({ const Value t159167 = P14_71159; ({ const Value t159168[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159169 = T4_71150; ({ const Value t159170[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159169, NM(161), SITE(106885), t159170, uint32_t(1)); }); })}; invoke(t159167, NM(82), SITE(106886), t159168, uint32_t(5)); }); });
(void)({ const Value t159171 = c2_71158; invoke(t159171, NM(38), SITE(106887), nullptr, uint32_t(0)); });
}
} }
{ double j_71160 = 0.0;
for (; (j_71160 < 4.0); (j_71160 = (j_71160 + 1.0))) {
(void)({ const Value t159173 = K_71148; ({ const Value t159174[] = {({ Value t159176 = get(q2_71149, NM(77), SITE(106888)); add(t159176, Value(({ double t159175 = (truthy(double(i32(j_71160) & i32(1.0))) ? 1.0 : (-1.0)); (t159175 * (4.4 + (j_71160 * 0.5))); }))); }), get(q2_71149, NM(108), SITE(106889)), ({ Obj* t159177 = object(3); copyInto(t159177, ({ const Value t159178 = K_71148; ({ const Value t159179[] = {({ Value t159180 = add(get(q2_71149, NM(110), SITE(106890)), Value(9.0)); add(t159180, Value(j_71160)); })}; invoke(t159178, NM(353), SITE(106891), t159179, uint32_t(1)); }); })); t159177->put(NM(114), Value((truthy(double(i32(j_71160) & i32(1.0))) ? (-1.0) : 1.0))); t159177->put(NM(57), ((j_71160 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t159177}; })}; invoke(t159173, NM(125), SITE(106892), t159174, uint32_t(3)); }); });
} }
return undefined;
}
// hills2 78676
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value X_71238 = c[0]; Value z_71239 = c[1]; Value base10_71240 = c[2]; Value k_71241 = c[3]; Value sd_71242 = c[4]; 
Value n3_71243 = ({ const Value t159278[] = {sd_71242, k_71241, X_71238, z_71239}; call(G.roll2_2390, undefined, t159278, uint32_t(4)); }); double off3_71244 = Jmax(0.0, (num(z_71239) - 45.0));
return Value((num(({ Value t159285 = ({ Value t159282 = add(base10_71240, Value(((num(({ const Value t159279[] = {Value(off3_71244), Value(10.0), Value(220.0)}; call(G.ease_223, undefined, t159279, uint32_t(3)); })) * 7.0) * num(n3_71243)))); add(t159282, Value(({ Value t159281 = ({ const Value t159280[] = {z_71239, Value(120.0), Value(1800.0)}; call(G.ease_223, undefined, t159280, uint32_t(3)); }); (num(t159281) * (16.0 + (74.0 * num(add(n3_71243, Value(0.2)))))); }))); }); add(t159285, Value(({ Value t159284 = ({ const Value t159283[] = {z_71239, Value(1500.0), Value(15000.0)}; call(G.ease_223, undefined, t159283, uint32_t(3)); }); (num(t159284) * (120.0 + (330.0 * num(n3_71243)))); }))); })) - 1.2));
}
// byNorth 78696
Value w11565(const Call& c) { (void)c;     Value a2_71282 = c[0]; Value b_71283 = c[1]; Value t159319 = c[2]; if (t159319.undef()) t159319 = Value(1.0); Value most_71284 = t159319; 
return Value(function(w11566, "", 1, {a2_71282, b_71283, most_71284}, 2));
}
// function 80054
Value w11626(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71388 = c.fn->held_()[0]; const Value K_71390 = c.fn->held_()[1]; const Value S37_71387 = c.fn->held_()[2]; const Value mat5_71389 = c.fn->held_()[3];   
(void)({ const Value t159542 = P14_71388; ({ const Value t159543[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t159544 = K_71390; ({ const Value t159545[] = {({ const Value t159546 = K_71390; ({ const Value t159547[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t159548 = (num(get(K_71390, NM(123), SITE(107043))) * 5.0); add(Value(t159548), get(S37_71387, NM(110), SITE(107044))); }))))))}; invoke(t159546, NM(234), SITE(107045), t159547, uint32_t(3)); }); }), Value(0.9)}; invoke(t159544, NM(233), SITE(107046), t159545, uint32_t(2)); }); }), Value(false)}; invoke(t159542, NM(82), SITE(107047), t159543, uint32_t(6)); }); });
{ double e_71391 = 0.0;
for (; (e_71391 < 7.0); (e_71391 = (e_71391 + 1.0))) {
(void)({ const Value t159550 = P14_71388; ({ const Value t159551[] = {listed({listed({listed({Value(((-0.7) + (e_71391 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_71391 * 0.22))), Value(1.5)})})}), ({ const Value t159552[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_71389, undefined, t159552, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_71387, NM(235), SITE(107048))))))}; invoke(t159550, NM(246), SITE(107049), t159551, uint32_t(3)); }); });
} }
(void)({ const Value t159553 = S37_71387; ({ const Value t159554[] = {Value(1.6), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t159553, NM(125), SITE(107050), t159554, uint32_t(2)); }); });
(void)({ const Value t159555[] = {S37_71387, Value((-1.9)), Value(3.0), made(SHAPE(183), {Value(1.0)})}; call(G.sit_2414, undefined, t159555, uint32_t(4)); });
return undefined;
}
// regions7 80422
Value w11677(const Call& c) { (void)c;     Value town2_71590 = c[0]; 
Value people9_71591 = listed({listed({TX(8138), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8139), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8140), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8141), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1091), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8142), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11678, "", 1, {}, 2))})});
Value own8_71592 = ({ Obj* t160139 = object(7); copyInto(t160139, town2_71590); t160139->put(NM(60), Value(2.4)); t160139->put(NM(480), Value(8.5)); t160139->put(NM(462), Value(true)); t160139->put(NM(1558), Value(0.3)); t160139->put(NM(457), listed({Value(900.0), Value(1400.0)})); t160139->put(NM(219), Value(0.1)); Value{t160139}; });
return made(SHAPE(1807), {({ Obj* t160140 = object(5); copyInto(t160140, own8_71592); t160140->put(NM(64), TX(8143)); t160140->put(NM(91), TX(1981)); t160140->put(NM(455), listed({listed({TX(8144), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8145), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8146), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8147), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(848), Value(76.0), Value(80.0), Value(1.0)})})); t160140->put(NM(1133), ({ Arr* t160141 = array(2); spread(t160141, people9_71591); t160141->push(listed({TX(8148), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w11679, "", 1, {}, 2))})); Value{t160141}; })); Value{t160140}; }), ({ Obj* t160142 = object(6); copyInto(t160142, own8_71592); t160142->put(NM(64), TX(8149)); t160142->put(NM(91), TX(8134)); t160142->put(NM(60), Value(1.8)); t160142->put(NM(455), listed({listed({TX(8134), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8150), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8147), Value(64.0), Value(68.0), Value(1.0)})})); t160142->put(NM(1133), ({ Arr* t160143 = array(2); spread(t160143, people9_71591); t160143->push(listed({TX(846), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11680, "", 1, {}, 2))})); Value{t160143}; })); Value{t160142}; })});
}
// palmetto 81480
Value w11758(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160499[] = {G.palmetto_2491}; call(G.soft4_2494, undefined, t160499, uint32_t(1)); });
}
// condos 82140
Value w11790(const Call& c) { Globals& G = *now_; (void)c;     Value K_72105 = c[0]; Value i_72106 = c[1]; Value T4_72107 = c[2]; 
const Value t161156 = T4_72107; needObject(t161156); Value r_72108 = get(t161156, NM(126), SITE(107956)); const Value t161157 = K_72105; needObject(t161157); Value c2_72109 = get(t161157, NM(128), SITE(107957)); Value css12_72110 = get(t161157, NM(233), SITE(107958)); Value L3_72111 = get(t161157, NM(171), SITE(107959)); Value m3_72112 = get(T4_72107, NM(235), SITE(107960)); Value P14_72113 = ({ const Value t161158[] = {K_72105, i_72106, T4_72107}; call(G.begin_2476, undefined, t161158, uint32_t(3)); }); Value l_72114 = Value(array());
{ double e_72115 = 0.0;
for (; (e_72115 < 11.0); (e_72115 = (e_72115 + 1.0))) {
{
double h4_72116 = ({ double t161161 = (26.0 + (92.0 * Jpow(num(({ const Value t161160[] = {get(i_72106, NM(106), SITE(107961)), Value(e_72115), Value(1.0)}; call(G.hash_224, undefined, t161160, uint32_t(3)); })), 1.4))); (t161161 * (1.0 - (0.05 * std::fabs((e_72115 - 5.0))))); }); double w_72117 = (14.0 + (12.0 * num(({ const Value t161162[] = {get(i_72106, NM(106), SITE(107962)), Value(e_72115), Value(2.0)}; call(G.hash_224, undefined, t161162, uint32_t(3)); })))); double x_72118 = ({ double t161164 = ((e_72115 - 5.5) * 21.0); (t161164 + (9.0 * num(({ const Value t161163[] = {get(i_72106, NM(106), SITE(107963)), Value(e_72115), Value(3.0)}; call(G.hash_224, undefined, t161163, uint32_t(3)); })))); });
(void)({ const Value t161165 = l_72114; ({ const Value t161166[] = {listed({({ const Value t161167[] = {get(i_72106, NM(106), SITE(107964)), Value(e_72115), Value(4.0)}; call(G.hash_224, undefined, t161167, uint32_t(3)); }), Value(x_72118), Value(w_72117), Value(h4_72116), Value(e_72115)})}; invoke(t161165, NM(2), SITE(107965), t161166, uint32_t(1)); }); });
}
} }
(void)({ const Value t161168 = l_72114; ({ const Value t161169[] = {Value(function(w11791, "", 2, {}, 2))}; invoke(t161168, NM(67), SITE(107966), t161169, uint32_t(1)); }); });
for (Walk t161170(l_72114); t161170.next();) { const Value t161171 = listOf(t161170.now()); Value k_72121 = element(t161171, 0.0); Value x_72122 = element(t161171, 1.0); Value w_72123 = element(t161171, 2.0); Value h4_72124 = element(t161171, 3.0); Value e_72125 = element(t161171, 4.0);
{
bool glass3_72126 = less(k_72121, Value(0.4), 0); Value q2_72127 = ({ const Value t161172 = T4_72107; ({ const Value t161173[] = {(glass3_72126 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t161174 = G.PASTEL_2469; element(t161174, Jmod(num(e_72125), 8.0)); }))}; invoke(t161172, NM(240), SITE(107967), t161173, uint32_t(1)); }); });
(void)({ const Value t161175 = P14_72113; ({ const Value t161176[] = {x_72122, Value((-2.0)), w_72123, add(h4_72124, Value(2.0)), q2_72127}; invoke(t161175, NM(82), SITE(107968), t161176, uint32_t(5)); }); });
if (less(k_72121, Value(0.7), 1)) {
(void)({ const Value t161177 = P14_72113; ({ const Value t161178[] = {add(x_72122, Value((num(w_72123) * 0.25))), h4_72124, Value((num(w_72123) * 0.5)), Value(5.0), q2_72127}; invoke(t161177, NM(82), SITE(107969), t161178, uint32_t(5)); }); });
} else {
if (less(k_72121, Value(0.5), 1)) {
(void)({ const Value t161179 = P14_72113; ({ const Value t161180[] = {listed({listed({x_72122, h4_72124}), listed({add(x_72122, Value((num(w_72123) * 0.5))), add(h4_72124, Value(9.0))}), listed({add(x_72122, w_72123), h4_72124})}), q2_72127}; invoke(t161179, NM(245), SITE(107970), t161180, uint32_t(2)); }); });
}
}
if (less(m3_72112, Value(0.5), 1)) {
(void)({ const Value t161181 = P14_72113; ({ const Value t161182[] = {({ const Value t161183 = global(NM(154), SITE(107971)); ({ const Value t161184[] = {made(SHAPE(11), {Value(Jmin(12.0, double(i32((num(h4_72124) / 6.0)) | i32(0.0))))}), Value(function(w11792, "", 2, {x_72122, w_72123}, 2))}; invoke(t161183, NM(100), SITE(107972), t161184, uint32_t(2)); }); }), ({ const Value t161185[] = {get(K_72105, NM(48), SITE(107973)), Value(0.28)}; call(css12_72110, undefined, t161185, uint32_t(2)); }), Value(0.7)}; invoke(t161181, NM(246), SITE(107974), t161182, uint32_t(3)); }); });
}
if (less(get(L3_72111, NM(203), SITE(107975)), Value(0.01), 1)) {
{
double n3_72130 = Jmin(46.0, double(i32(((num(h4_72124) * num(w_72123)) / 26.0)) | i32(0.0)));
{ double v_72131 = 0.0;
for (; (v_72131 < n3_72130); (v_72131 = (v_72131 + 1.0))) {
{
Value on13_72132 = ({ const Value t161187 = L3_72111; ({ const Value t161188[] = {({ const Value t161189[] = {e_72125, Value(v_72131), Value(1.0)}; call(G.hash_224, undefined, t161189, uint32_t(3)); }), ({ const Value t161190[] = {e_72125, Value(v_72131), Value(2.0)}; call(G.hash_224, undefined, t161190, uint32_t(3)); })}; invoke(t161187, NM(269), SITE(107976), t161188, uint32_t(2)); }); });
if (less(on13_72132, Value(0.03), 0)) {
continue;
}
(void)({ const Value t161193 = ({ const Value t161191[] = {(less(({ const Value t161192[] = {e_72125, Value(v_72131), Value(5.0)}; call(G.hash_224, undefined, t161192, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM15_2466), Value((0.85 * num(on13_72132)))}; call(css12_72110, undefined, t161191, uint32_t(2)); }); set(c2_72109, NM(25), t161193, SITE(107977)); t161193; });
(void)({ const Value t161194 = c2_72109; ({ const Value t161195[] = {({ const Value t161196 = P14_72113; ({ const Value t161197[] = {({ Value t161200 = add(x_72122, Value(1.5)); add(t161200, Value(({ double t161199 = (num(w_72123) - 3.0); (t161199 * num(({ const Value t161198[] = {e_72125, Value(v_72131), Value(3.0)}; call(G.hash_224, undefined, t161198, uint32_t(3)); }))); }))); })}; invoke(t161196, NM(83), SITE(107978), t161197, uint32_t(1)); }); }), ({ const Value t161201 = P14_72113; ({ const Value t161202[] = {Value((4.0 + ({ double t161204 = (num(h4_72124) - 6.0); (t161204 * num(({ const Value t161203[] = {e_72125, Value(v_72131), Value(4.0)}; call(G.hash_224, undefined, t161203, uint32_t(3)); }))); })))}; invoke(t161201, NM(241), SITE(107979), t161202, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t161194, NM(44), SITE(107980), t161195, uint32_t(4)); }); });
}
} }
if (less(k_72121, Value(0.5), 1)) {
(void)({ const Value t161205[] = {K_72105, P14_72113, listed({listed({listed({x_72122, h4_72124}), listed({add(x_72122, w_72123), h4_72124})})}), ({ Value t161207 = G.NEON3_2233; element(t161207, ({ Value t161206 = G.TUBES_2471; element(t161206, Jmod(num(e_72125), 7.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t161205, uint32_t(5)); });
}
}
}
}
}
(void)({ r_72108; undefined; });
return undefined;
}
// mat5 83550
Value f11915(Value q2_73006, Value K_72996, Value T4_72999) { 
return ({ const Value t164099 = K_72996; ({ const Value t164100[] = {({ const Value t164101 = T4_72999; ({ const Value t164102[] = {q2_73006}; invoke(t164101, NM(633), SITE(109817), t164102, uint32_t(1)); }); })}; invoke(t164099, NM(233), SITE(109818), t164100, uint32_t(1)); }); });
}
Value w11915(const Call& c) { (void)c; const Value K_72996 = c.fn->held_()[0]; const Value T4_72999 = c.fn->held_()[1]; return Value(f11915(c[0], K_72996, T4_72999)); }
// glass 83731
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value K_73059 = c[0]; Value h4_73060 = c[1]; 
return ({ const Value t164228 = K_73059; ({ const Value t164229[] = {({ const Value t164230 = K_73059; ({ const Value t164231[] = {({ const Value t164232 = get(K_73059, NM(171), SITE(109912)); ({ const Value t164233[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t164232, NM(267), SITE(109913), t164233, uint32_t(1)); }); }), G.WARM16_2533, Value(({ double t164234 = (0.75 * num(get(get(K_73059, NM(171), SITE(109914)), NM(203), SITE(109915)))); (t164234 * (less(h4_73060, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t164230, NM(234), SITE(109916), t164231, uint32_t(3)); }); })}; invoke(t164228, NM(233), SITE(109917), t164229, uint32_t(1)); }); });
}
// launchcrowd 85763
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value K_74203 = c[0]; Value q2_74204 = c[1]; Value T4_74205 = c[2]; 
Value P14_74206 = ({ const Value t167720[] = {K_74203, T4_74205}; call(G.S0_2582, undefined, t167720, uint32_t(2)); }); Value f3_74207 = get(T4_74205, NM(161), SITE(111755));
{ double e_74209 = 0.0;
for (; (e_74209 < 5.0); (e_74209 = (e_74209 + 1.0))) {
{
double a2_74210 = ((-4.5) + (e_74209 * 2.1));
(void)({ const Value t167722 = P14_74206; ({ const Value t167723[] = {listed({listed({listed({Value((a2_74210 - 0.3)), Value(0.0)}), listed({Value((a2_74210 + 0.2)), Value(0.5)}), listed({Value((a2_74210 - 0.3)), Value(0.5)}), listed({Value((a2_74210 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_74210 - 0.3)), Value(0.5)}), listed({Value((a2_74210 - 0.42)), Value(1.05)})})}), ({ const Value t167724[] = {({ Value t167726 = G.SHADE_2472; element(t167726, Jmod(double(i32(num(({ double t167725 = e_74209; add(Value(t167725), get(q2_74204, NM(110), SITE(111756))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74207, undefined, t167724, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_74205, NM(235), SITE(111757))))))}; invoke(t167722, NM(246), SITE(111758), t167723, uint32_t(3)); }); });
(void)({ const Value t167727 = K_74203; ({ const Value t167728[] = {add(get(q2_74204, NM(77), SITE(111759)), Value(a2_74210)), get(q2_74204, NM(108), SITE(111760)), ({ Obj* t167729 = object(6); copyInto(t167729, ({ const Value t167730 = K_74203; ({ const Value t167731[] = {({ Value t167732 = get(q2_74204, NM(110), SITE(111761)); add(t167732, Value(e_74209)); })}; invoke(t167730, NM(353), SITE(111762), t167731, uint32_t(1)); }); })); t167729->put(NM(113), ((e_74209 == 2.0) ? TX(61) : TX(866))); t167729->put(NM(538), TX(1044)); t167729->put(NM(114), Value(1.0)); t167729->put(NM(57), ((e_74209 == 2.0) ? TX(624) : ((e_74209 == 3.0) ? TX(623) : ({ 0.0; undefined; })))); t167729->put(NM(135), Value(((e_74209 == 4.0) ? 0.7 : 1.0))); Value{t167729}; })}; invoke(t167727, NM(125), SITE(111763), t167728, uint32_t(3)); }); });
}
} }
(void)({ const Value t167733 = P14_74206; ({ const Value t167734[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t167735[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74207, undefined, t167735, uint32_t(1)); })}; invoke(t167733, NM(82), SITE(111764), t167734, uint32_t(5)); }); });
(void)({ const Value t167736 = P14_74206; ({ const Value t167737[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t167738[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_74207, undefined, t167738, uint32_t(1)); }), Value(1.2)}; invoke(t167736, NM(246), SITE(111765), t167737, uint32_t(3)); }); });
(void)({ const Value t167739 = P14_74206; ({ const Value t167740[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t167741[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_74207, undefined, t167741, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_74205, NM(235), SITE(111766))))))}; invoke(t167739, NM(246), SITE(111767), t167740, uint32_t(3)); }); });
(void)({ const Value t167742 = P14_74206; ({ const Value t167743[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t167744[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_74207, undefined, t167744, uint32_t(1)); }), Value(1.3)}; invoke(t167742, NM(246), SITE(111768), t167743, uint32_t(3)); }); });
double s2_74208 = (0.1 * std::sin((num(get(K_74203, NM(123), SITE(111769))) * 2.6)));
(void)({ const Value t167745 = P14_74206; ({ const Value t167746[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_74208))}), listed({Value((-5.0)), Value((2.0 + s2_74208))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t167747[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_74207, undefined, t167747, uint32_t(1)); })}; invoke(t167745, NM(245), SITE(111770), t167746, uint32_t(2)); }); });
return undefined;
}
// beach3 86209
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value X_74397 = c[0]; Value z_74398 = c[1]; Value base10_74399 = c[2]; Value k_74400 = c[3]; Value sd_74401 = c[4]; 
Value shore5_74402 = add(({ const Value t168196[] = {sd_74401, X_74397}; call(G.SHORE_2243, undefined, t168196, uint32_t(2)); }), Value(6.0)); Value n3_74403 = ({ const Value t168197[] = {sd_74401, k_74400, X_74397, Value(((num(z_74398) * 0.42) + 230.0)), Value(((num(z_74398) * 0.15) + 70.0)), Value(((num(z_74398) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168197, uint32_t(6)); });
if (less(z_74398, shore5_74402, 0)) {
return ({ Value t168202 = ({ const Value t168198[] = {Value((num(base10_74399) - 0.6)), ({ const Value t168199[] = {Value(Jmax(2.3, (num(base10_74399) - 3.2))), Value(0.9), ({ const Value t168200[] = {z_74398, Value(58.0), shore5_74402}; call(G.ease_223, undefined, t168200, uint32_t(3)); })}; call(G.mix3_221, undefined, t168199, uint32_t(3)); }), ({ const Value t168201[] = {z_74398, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t168201, uint32_t(3)); })}; call(G.mix3_221, undefined, t168198, uint32_t(3)); }); add(t168202, Value((0.25 * num(n3_74403)))); });
}
return Value(((less(z_74398, Value(1500.0), 1) && less(({ const Value t168203[] = {sd_74401, k_74400, X_74397, z_74398, Value(0.3)}; call(G.key_2621, undefined, t168203, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_74398))) : (-8.0)));
}
// species 86613
Value w12169(const Call& c) { (void)c;     Value r_74449 = c[0]; 
return (less(r_74449, Value(0.5), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74449, Value(0.8), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(10.0)})));
}
// glass 87447
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74572 = c[0]; const Value t168394 = c[1]; needObject(t168394); Value put6_74573 = get(t168394, NM(448), SITE(112210)); Value r_74574 = get(t168394, NM(126), SITE(112211)); Value name_74575 = get(t168394, NM(64), SITE(112212)); Value fuel2_74576 = get(t168394, NM(441), SITE(112213)); Value seed2_74577 = get(t168394, NM(106), SITE(112214)); 
double R3_74578 = ({ Value t168398 = ({ const Value t168395[] = {Value((((num(get(c2_74572, NM(171), SITE(112215))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_220, undefined, t168395, uint32_t(3)); }); (num(t168398) * num(({ const Value t168396[] = {Value(0.7), Value(1.0), ({ const Value t168397[] = {seed2_74577, Value(7010.0), get(c2_74572, NM(49), SITE(112216))}; call(G.hash_224, undefined, t168397, uint32_t(3)); })}; call(G.mix3_221, undefined, t168396, uint32_t(3)); }))); }); double zc_74579 = (0.3 * R3_74578); double half5_74580 = std::sqrt(((R3_74578 * R3_74578) - Jpow((zc_74579 - 31.0), 2.0))); double cx_74581 = (num(get(c2_74572, NM(171), SITE(112217))) / 2.0);
(void)({ const Value t168399[] = {TX(52), Value(((cx_74581 - half5_74580) + 98.0)), made(SHAPE(1834), {TX(2), Value((num(add(add(get(c2_74572, NM(98), SITE(112218)), Value(cx_74581)), Value(half5_74580))) - 98.0)), Value(true)})}; call(put6_74573, undefined, t168399, uint32_t(3)); });
Value d_74582 = ({ const Value t168400[] = {TX(316), Value((cx_74581 - half5_74580)), made(SHAPE(1835), {Value((2.0 * half5_74580)), add(add(get(c2_74572, NM(98), SITE(112219)), Value(cx_74581)), Value(half5_74580)), add(get(c2_74572, NM(98), SITE(112220)), Value(cx_74581)), Value(zc_74579), Value(R3_74578), Value((0.36 * R3_74578)), Value(half5_74580), call(name_74575, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t168401[] = {seed2_74577, Value(7003.0), get(c2_74572, NM(49), SITE(112221))}; call(G.hash_224, undefined, t168401, uint32_t(3)); })))))})}; call(put6_74573, undefined, t168400, uint32_t(3)); });
(void)({ Value t168405 = ({ const Value t168402 = get(c2_74572, NM(440), SITE(112223)); ({ const Value t168403[] = {Value(function(w12226, "", 1, {}, 2))}; invoke(t168402, NM(355), SITE(112224), t168403, uint32_t(1)); }); }); ({ const Value t168404 = get(d_74582, NM(64), SITE(112222)); set(t168405, NM(64), t168404, SITE(112225)); t168404; }); });
(void)({ const Value t168406 = d_74582; set(c2_74572, NM(844), t168406, SITE(112226)); t168406; });
(void)({ const Value t168407 = f2996(d_74582, TX(1410)); set(d_74582, NM(3039), t168407, SITE(112227)); t168407; });
for (Walk t168408(listed({listed({Value(0.0), Value(((cx_74581 - half5_74580) - 1250.0))}), listed({Value(1.0), Value(((cx_74581 + half5_74580) + 1250.0))})})); t168408.next();) { const Value t168409 = listOf(t168408.now()); Value i_74584 = element(t168409, 0.0); Value x_74585 = element(t168409, 1.0);
if ((less(x_74585, Value(120.0), 1) && less(x_74585, Value((num(get(c2_74572, NM(171), SITE(112228))) - 60.0)), 0))) {
{
Value what_74586 = (truthy(i_74584) ? ({ Value t168411 = listed({TX(8447), TX(8448), TX(7523)}); element(t168411, double(i32((num(({ const Value t168410[] = {seed2_74577, Value(7015.0), get(c2_74572, NM(49), SITE(112229))}; call(G.hash_224, undefined, t168410, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8449));
(void)({ const Value t168412[] = {TX(172), x_74585, made(SHAPE(50), {what_74586, Value((truthy(i_74584) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t168413[] = {seed2_74577, Value(7014.0), get(c2_74572, NM(49), SITE(112230))}; call(G.hash_224, undefined, t168413, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t168414[] = {seed2_74577, add(Value(7016.0), i_74584), get(c2_74572, NM(49), SITE(112231))}; call(G.hash_224, undefined, t168414, uint32_t(3)); }))))), TX(2)})}; call(put6_74573, undefined, t168412, uint32_t(3)); });
}
}
}
(void)({ const Value t168415[] = {Value((cx_74581 + ({ double t168417 = ((less(call(r_74574, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_74580); (t168417 * num(({ const Value t168416[] = {Value(0.34), Value(0.55), call(r_74574, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t168416, uint32_t(3)); }))); }))), TX(1410)}; call(fuel2_74576, undefined, t168415, uint32_t(2)); });
return d_74582;
}
// windows 87639
Value w12257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_74706 = c[0]; Value x12_74707 = c[1]; Value y02_74708 = c[2]; Value y12_74709 = c[3]; Value dx_74710 = c[4]; Value dy_74711 = c[5]; Value fw_74712 = c[6]; Value fh_74713 = c[7]; Value sd_74714 = c[8]; Value t168643 = c[9]; if (t168643.undef()) t168643 = Value(0.62); Value share6_74715 = t168643; Value t168644 = c[10]; if (t168644.undef()) t168644 = G.WARM18_2680; Value tint4_74716 = t168644; 
const Value t168645 = self; needObject(t168645); Value c2_74717 = get(t168645, NM(128), SITE(112389)); Value px3_74718 = get(t168645, NM(1818), SITE(112390)); double nx_74719 = Jmax(1.0, std::floor(((num(x12_74707) - num(x02_74706)) / num(dx_74710)))); double ny_74720 = Jmax(1.0, std::floor(((num(y12_74709) - num(y02_74708)) / num(dy_74711)))); double gx_74721 = ((num(x12_74707) - num(x02_74706)) / nx_74719); double gy_74722 = ((num(y12_74709) - num(y02_74708)) / ny_74720); double w_74723 = ({ double t168646 = (gx_74721 * num(fw_74712)); Jmax(t168646, (0.9 * num(px3_74718))); }); double h4_74724 = ({ double t168647 = (gy_74722 * num(fh_74713)); Jmax(t168647, (0.8 * num(px3_74718))); }); Value sets2_74725 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_74724; undefined; });
{ double j_74726 = 0.0;
for (; (j_74726 < ny_74720); (j_74726 = (j_74726 + 1.0))) {
{
Value floor9_74727 = ({ const Value t168649[] = {sd_74714, Value(31.0), Value(j_74726)}; call(G.hash_224, undefined, t168649, uint32_t(3)); });
{ double i_74728 = 0.0;
for (; (i_74728 < nx_74719); (i_74728 = (i_74728 + 1.0))) {
{
Value r_74729 = ({ const Value t168651[] = {sd_74714, Value(i_74728), Value(j_74726)}; call(G.hash_224, undefined, t168651, uint32_t(3)); }); bool lit6_74730 = less(r_74729, Value((num(share6_74715) * (less(floor9_74727, Value(0.16), 0) ? 0.2 : (less(floor9_74727, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t168653 = element(sets2_74725, (lit6_74730 ? (less(({ const Value t168652[] = {sd_74714, Value((i_74728 + 90.0)), Value(j_74726)}; call(G.hash_224, undefined, t168652, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t168654[] = {Value(i_74728), Value(j_74726)}; invoke(t168653, NM(2), SITE(112391), t168654, uint32_t(2)); }); });
}
} }
}
} }
{ double k_74731 = 0.0;
for (; (k_74731 < 3.0); (k_74731 = (k_74731 + 1.0))) {
{
Value l_74732 = element(sets2_74725, k_74731);
if (!truthy(lengthOf(l_74732, SITE(112392)))) {
continue;
}
(void)({ const Value t168656 = c2_74717; invoke(t168656, NM(159), SITE(112393), nullptr, uint32_t(0)); });
{ double e_74733 = 0.0;
for (; ({ double t168658 = e_74733; less(Value(t168658), lengthOf(l_74732, SITE(112394)), 0); }); (void)(e_74733 = (e_74733 + 2.0))) {
(void)({ const Value t168659 = c2_74717; ({ const Value t168660[] = {Value((num(add(x02_74706, Value((num(add(element(l_74732, e_74733), Value(0.5))) * gx_74721)))) - (w_74723 / 2.0))), Value((num(add(y02_74708, Value((num(add(element(l_74732, (e_74733 + 1.0)), Value(0.5))) * gy_74722)))) - (h4_74724 / 2.0))), Value(w_74723), Value(h4_74724)}; invoke(t168659, NM(214), SITE(112395), t168660, uint32_t(4)); }); });
} }
(void)({ const Value t168664 = ((k_74731 == 2.0) ? ({ const Value t168661[] = {(truthy(get(self, NM(115), SITE(112396))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2678, undefined, t168661, uint32_t(2)); }) : ({ const Value t168662 = self; ({ const Value t168663[] = {(truthy(k_74731) ? G.COOL2_2681 : tint4_74716), Value((truthy(get(self, NM(115), SITE(112397))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t168662, NM(101), SITE(112398), t168663, uint32_t(3)); }); })); set(c2_74717, NM(25), t168664, SITE(112399)); t168664; });
(void)({ const Value t168665 = c2_74717; invoke(t168665, NM(161), SITE(112400), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stack 87843
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74828 = c[0]; Value w_74829 = c[1]; Value h4_74830 = c[2]; Value sd_74831 = c[3]; 
double n3_74832 = Jmax(2.0, Jround((num(h4_74830) / 10.0))); double hh_74833 = (num(h4_74830) / n3_74832);
{ Box* i_74834 = box(Value(0.0));
for (bool t168843 = false;; t168843 = true) { if (t168843) { i_74834 = box(i_74834->v); (i_74834->v = Value((num(i_74834->v) + 1.0)));
 } if (!less(i_74834->v, Value(n3_74832), 0)) break;
{
double W8_74836 = (num(w_74829) * (0.66 + (0.3 * num(f12279(1.0, sd_74831, i_74834))))); double x_74837 = ({ double t168844 = (num(w_74829) - W8_74836); (t168844 * (num(f12279(2.0, sd_74831, i_74834)) - 0.5)); }); Value q2_74838 = ({ Value t168845 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2687, 4.0)}); element(t168845, double(i32((num(f12279(3.0, sd_74831, i_74834)) * 5.0)) | i32(0.0))); });
(void)({ const Value t168846 = B12_74828; ({ const Value t168847[] = {Value((x_74837 - (W8_74836 / 2.0))), Value((num(i_74834->v) * hh_74833)), Value(W8_74836), Value((hh_74833 - 0.7)), q2_74838}; invoke(t168846, NM(82), SITE(112477), t168847, uint32_t(5)); }); });
(void)({ const Value t168848 = B12_74828; ({ const Value t168849[] = {Value(((x_74837 - (W8_74836 / 2.0)) + 0.7)), Value(((x_74837 + (W8_74836 / 2.0)) - 0.7)), Value(((num(i_74834->v) * hh_74833) + 0.8)), Value(((num(add(i_74834->v, Value(1.0))) * hh_74833) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_74831, i_74834->v), Value(0.66)}; invoke(t168848, NM(1605), SITE(112478), t168849, uint32_t(10)); }); });
if (less(f12279(4.0, sd_74831, i_74834), Value(0.7), 0)) {
(void)({ const Value t168850 = B12_74828; ({ const Value t168851[] = {Value((x_74837 - (W8_74836 / 2.0))), Value(((num(add(i_74834->v, Value(1.0))) * hh_74833) - 0.8)), Value((W8_74836 * (0.4 + (0.6 * num(f12279(5.0, sd_74831, i_74834)))))), Value(1.5), add(sd_74831, i_74834->v)}; invoke(t168850, NM(71), SITE(112479), t168851, uint32_t(5)); }); });
}
if (less(f12279(6.0, sd_74831, i_74834), Value(0.3), 0)) {
(void)({ const Value t168852 = B12_74828; ({ const Value t168853[] = {Value((x_74837 + (W8_74836 * 0.2))), Value(((num(i_74834->v) * hh_74833) + 1.0)), Value((W8_74836 * 0.2)), Value((hh_74833 - 3.0)), ({ const Value t168854 = B12_74828; ({ const Value t168855[] = {G.ROSE_2682, Value(0.5), Value(0.3)}; invoke(t168854, NM(101), SITE(112480), t168855, uint32_t(3)); }); }), Value(0.0)}; invoke(t168852, NM(82), SITE(112481), t168853, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t168856[] = {B12_74828, Value((num(w_74829) * 0.5)), h4_74830, sd_74831}; call(G.roofing_2696, undefined, t168856, uint32_t(4)); });
return undefined;
}
// function 88899
Value w12404(const Call& c) { (void)c;   const double q2_75439 = num(c.fn->held_()[0]); const Value h4_75437 = c.fn->held_()[1];  Value z_75440 = c[0]; 
return (truthy(q2_75439) ? Value(({ double t170210 = (num(get(h4_75437, NM(96), SITE(113187))) - 5.0); (t170210 - (less(z_75440, Value(40.0), 1) ? (num(z_75440) * 0.02) : 0.0)); })) : ({ Value t170211 = add(get(h4_75437, NM(95), SITE(113188)), Value(5.0)); add(t170211, Value((less(z_75440, Value(40.0), 1) ? (num(z_75440) * 0.02) : 0.0))); }));
}
// half5 88903
double f12411(Value z_75450, Value d_75448) { 
return std::sqrt(Jmax(0.0, ({ double t170218 = ({ Value t170217 = get(d_75448, NM(90), SITE(113199)); (num(t170217) * num(get(d_75448, NM(90), SITE(113200)))); }); (t170218 - Jpow((num(z_75450) - num(get(d_75448, NM(1621), SITE(113201)))), 2.0)); })));
}
// b 89612
Value w12445(const Call& c) { (void)c;      
return Value(100000000.0);
}
// leaves 92213
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_76031 = c[0]; Value P14_76032 = c[1]; Value x02_76033 = c[2]; Value x12_76034 = c[3]; Value y_76035 = c[4]; Value h4_76036 = c[5]; Value sd_76037 = c[6]; Value mat5_76038 = c[7]; Value t171649 = c[8]; if (t171649.undef()) t171649 = Value(0.0); Value n3_76039 = t171649; 
const Value t171650 = K_76031; needObject(t171650); Value c2_76040 = get(t171650, NM(128), SITE(114068));
(void)({ Value t171651 = n3_76039; if (!truthy(t171651)) { t171651 = Value(Jround((((num(x12_76034) - num(x02_76033)) / num(h4_76036)) * 1.7))); n3_76039 = t171651; } t171651; });
{ double e_76041 = 0.0;
for (; (e_76041 < 3.0); (e_76041 = (e_76041 + 1.0))) {
{
(void)({ const Value t171653 = c2_76040; invoke(t171653, NM(159), SITE(114069), nullptr, uint32_t(0)); });
{ double i_76042 = e_76041;
for (; ({ double t171655 = i_76042; less(Value(t171655), n3_76039, 0); }); (void)(i_76042 = (i_76042 + 3.0))) {
{
Value X_76043 = ({ const Value t171656[] = {x02_76033, x12_76034, Value(({ double t171659 = ({ double t171658 = i_76042; (t171658 + (0.5 * num(({ const Value t171657[] = {sd_76037, Value(i_76042)}; call(G.hash_224, undefined, t171657, uint32_t(2)); })))); }); (t171659 / num(n3_76039)); }))}; call(G.mix3_221, undefined, t171656, uint32_t(3)); }); double r_76044 = (num(h4_76036) * (0.4 + (0.35 * num(({ const Value t171660[] = {sd_76037, Value(i_76042), Value(1.0)}; call(G.hash_224, undefined, t171660, uint32_t(3)); }))))); Value Y_76045 = ({ Value t171663 = add(y_76035, Value((r_76044 * 0.55))); add(t171663, Value(({ double t171662 = (num(h4_76036) * 0.5); (t171662 * num(({ const Value t171661[] = {sd_76037, Value(i_76042), Value(2.0)}; call(G.hash_224, undefined, t171661, uint32_t(3)); }))); }))); });
(void)({ const Value t171664 = c2_76040; ({ const Value t171665[] = {({ Value t171668 = ({ const Value t171666 = P14_76032; ({ const Value t171667[] = {X_76043}; invoke(t171666, NM(83), SITE(114070), t171667, uint32_t(1)); }); }); add(t171668, Value((r_76044 * num(get(P14_76032, NM(235), SITE(114071)))))); }), ({ const Value t171669 = P14_76032; ({ const Value t171670[] = {Y_76045}; invoke(t171669, NM(241), SITE(114072), t171670, uint32_t(1)); }); })}; invoke(t171664, NM(166), SITE(114073), t171665, uint32_t(2)); }); });
(void)({ const Value t171671 = c2_76040; ({ const Value t171672[] = {({ const Value t171673 = P14_76032; ({ const Value t171674[] = {X_76043}; invoke(t171673, NM(83), SITE(114074), t171674, uint32_t(1)); }); }), ({ const Value t171675 = P14_76032; ({ const Value t171676[] = {Y_76045}; invoke(t171675, NM(241), SITE(114075), t171676, uint32_t(1)); }); }), Value((r_76044 * num(get(P14_76032, NM(235), SITE(114076))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171671, NM(175), SITE(114077), t171672, uint32_t(5)); }); });
}
} }
(void)({ const Value t171679 = ({ const Value t171677[] = {({ Value t171678 = G.LEAF4_2860; element(t171678, e_76041); })}; call(mat5_76038, undefined, t171677, uint32_t(1)); }); set(c2_76040, NM(25), t171679, SITE(114078)); t171679; });
(void)({ const Value t171680 = c2_76040; invoke(t171680, NM(161), SITE(114079), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sacks 92500
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value B12_76215 = c[0]; Value P14_76216 = c[1]; Value line8_76217 = c[2]; Value h4_76218 = c[3]; Value sd_76219 = c[4]; 
Value p_76220 = line8_76217; Value up6_76221 = ({ const Value t172280 = p_76220; ({ const Value t172281[] = {Value(function(w12581, "", 2, {h4_76218, p_76220}, 2))}; invoke(t172280, NM(16), SITE(114390), t172281, uint32_t(1)); }); });
(void)({ const Value t172282 = B12_76215; ({ const Value t172283[] = {({ Arr* t172284 = array(2); spread(t172284, p_76220); spread(t172284, ({ const Value t172286 = ({ const Value t172285 = up6_76221; invoke(t172285, NM(211), SITE(114391), nullptr, uint32_t(0)); }); invoke(t172286, NM(201), SITE(114392), nullptr, uint32_t(0)); })); Value{t172284}; }), ({ const Value t172287[] = {G.GREY3_2876}; call(P14_76216, undefined, t172287, uint32_t(1)); })}; invoke(t172282, NM(278), SITE(114393), t172283, uint32_t(2)); }); });
Value l_76222 = Value(array());
for (Walk t172288(listed({Value(0.36), Value(0.68)})); t172288.next();) { Value u_76226 = t172288.now();
(void)({ const Value t172289 = l_76222; ({ const Value t172290[] = {({ const Value t172291 = p_76220; ({ const Value t172292[] = {Value(function(w12582, "", 2, {up6_76221, u_76226}, 2))}; invoke(t172291, NM(16), SITE(114394), t172292, uint32_t(1)); }); })}; invoke(t172289, NM(2), SITE(114395), t172290, uint32_t(1)); }); });
}
{ double i_76230 = 1.0;
for (; ({ double t172294 = i_76230; (t172294 < (num(lengthOf(p_76220, SITE(114396))) - 1.0)); }); (i_76230 = (i_76230 + 1.0))) {
{ double r_76231 = 0.0;
for (; (r_76231 < 3.0); (r_76231 = (r_76231 + 1.0))) {
{
double v_76232 = ({ double t172298 = ({ double t172297 = ({ double t172296 = i_76230; (t172296 + (double(i32(r_76231) & i32(1.0)) * 0.5)); }); (t172297 / (num(lengthOf(p_76220, SITE(114397))) - 1.0)); }); (t172298 * (num(lengthOf(p_76220, SITE(114398))) - 1.0)); }); double a2_76233 = Jmin((num(lengthOf(p_76220, SITE(114399))) - 2.0), std::floor(v_76232)); double f3_76234 = (v_76232 - a2_76233); Value x_76235 = ({ Value t172300 = element(element(p_76220, a2_76233), 0.0); add(t172300, Value((({ Value t172299 = element(element(p_76220, (a2_76233 + 1.0)), 0.0); (num(t172299) - num(element(element(p_76220, a2_76233), 0.0))); }) * f3_76234))); }); Value y_76236 = ({ Value t172302 = element(element(p_76220, a2_76233), 1.0); add(t172302, Value((({ Value t172301 = element(element(p_76220, (a2_76233 + 1.0)), 1.0); (num(t172301) - num(element(element(p_76220, a2_76233), 1.0))); }) * f3_76234))); }); double H6_76237 = ({ Value t172303 = element(element(up6_76221, a2_76233), 1.0); (num(t172303) - num(element(element(p_76220, a2_76233), 1.0))); });
(void)({ const Value t172304 = l_76222; ({ const Value t172305[] = {listed({listed({x_76235, add(y_76236, Value((H6_76237 * num(({ Value t172306 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t172306, r_76231); })))))}), listed({add(x_76235, Value((0.02 * (num(({ const Value t172307[] = {sd_76219, Value(i_76230)}; call(G.hash_224, undefined, t172307, uint32_t(2)); })) - 0.5)))), add(y_76236, Value((H6_76237 * num(({ Value t172308 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t172308, r_76231); })))))})})}; invoke(t172304, NM(2), SITE(114400), t172305, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t172309 = B12_76215; ({ const Value t172310[] = {l_76222, Value(0.7), Value(0.42)}; invoke(t172309, NM(246), SITE(114401), t172310, uint32_t(3)); }); });
return undefined;
}
// W8 94927
Value f12785(double a2_77331, double b_77332, Value K_77309) { Globals& G = *now_; 
return ({ const Value t174521[] = {K_77309, Value(a2_77331), Value(b_77332)}; call(G.windows2_2963, undefined, t174521, uint32_t(3)); });
}
// garden 97663
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value K_78082 = c[0]; Value i_78083 = c[1]; Value T4_78084 = c[2]; 
Value P14_78085 = ({ const Value t176420[] = {K_78082, T4_78084}; call(G.at6_3069, undefined, t176420, uint32_t(2)); }); Value f3_78086 = ({ const Value t176421[] = {K_78082}; call(G.near6_2235, undefined, t176421, uint32_t(1)); }); Value s2_78087 = get(i_78083, NM(106), SITE(116589));
(void)({ const Value t176422 = P14_78085; ({ const Value t176423[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t176424 = K_78082; ({ const Value t176425[] = {({ const Value t176426 = K_78082; ({ const Value t176427[] = {get(get(K_78082, NM(171), SITE(116590)), NM(274), SITE(116591)), ({ const Value t176428 = get(K_78082, NM(171), SITE(116592)); ({ const Value t176429[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t176428, NM(267), SITE(116593), t176429, uint32_t(1)); }); }), Value(0.45)}; invoke(t176426, NM(234), SITE(116594), t176427, uint32_t(3)); }); })}; invoke(t176424, NM(233), SITE(116595), t176425, uint32_t(1)); }); }), Value(false)}; invoke(t176422, NM(245), SITE(116596), t176423, uint32_t(3)); }); });
(void)({ const Value t176430 = P14_78085; ({ const Value t176431[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t176432 = K_78082; ({ const Value t176433[] = {({ const Value t176434 = K_78082; ({ const Value t176435[] = {get(get(K_78082, NM(171), SITE(116597)), NM(274), SITE(116598)), G.WHITE23_2942, Value(0.4)}; invoke(t176434, NM(234), SITE(116599), t176435, uint32_t(3)); }); }), Value(0.6)}; invoke(t176432, NM(233), SITE(116600), t176433, uint32_t(2)); }); }), Value(1.0)}; invoke(t176430, NM(246), SITE(116601), t176431, uint32_t(3)); }); });
(void)({ const Value t176436[] = {K_78082, P14_78085, listed({listed({Value((-17.0)), Value(7.0), TX(2254)}), listed({Value(15.0), Value(8.0), TX(2293)}), listed({Value((-11.0)), Value(5.0), TX(2293)}), listed({Value(19.0), Value(6.0), TX(2254)})}), s2_78087}; call(G.trees_3074, undefined, t176436, uint32_t(4)); });
(void)({ const Value t176437 = P14_78085; ({ const Value t176438[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t176439[] = {G.VERM_2947}; call(f3_78086, undefined, t176439, uint32_t(1)); })}; invoke(t176437, NM(481), SITE(116602), t176438, uint32_t(2)); }); });
(void)({ const Value t176440 = P14_78085; ({ const Value t176441[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t176442[] = {G.VERM_2947}; call(f3_78086, undefined, t176442, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_78085, NM(235), SITE(116603))))))}; invoke(t176440, NM(246), SITE(116604), t176441, uint32_t(3)); }); });
(void)({ const Value t176443[] = {K_78082, P14_78085, Value(9.6), Value(2.0)}; call(G.lantern_3063, undefined, t176443, uint32_t(4)); });
for (Walk t176444(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t176444.next();) { const Value t176445 = listOf(t176444.now()); Value a2_78088 = element(t176445, 0.0); Value r_78089 = element(t176445, 1.0);
(void)({ const Value t176446 = P14_78085; ({ const Value t176447[] = {({ const Value t176448[] = {add(s2_78087, a2_78088), a2_78088, Value(0.2), Value((num(r_78089) * 1.3)), r_78089, Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t176448, uint32_t(7)); }), ({ const Value t176449[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_78086, undefined, t176449, uint32_t(1)); })}; invoke(t176446, NM(245), SITE(116605), t176447, uint32_t(2)); }); });
}
{ double e_78090 = 0.0;
for (; (e_78090 < 7.0); (e_78090 = (e_78090 + 1.0))) {
(void)({ const Value t176451 = P14_78085; ({ const Value t176452[] = {({ const Value t176453[] = {add(s2_78087, Value((e_78090 * 5.0))), Value(((-18.0) + (e_78090 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2252, undefined, t176453, uint32_t(7)); }), ({ const Value t176454[] = {(less(({ const Value t176455 = G.WHEN_2955; ({ const Value t176456[] = {Value((num(({ const Value t176457[] = {K_78082}; call(G.dayOf2_2950, undefined, t176457, uint32_t(1)); })) - 30.0))}; invoke(t176455, NM(3057), SITE(116606), t176456, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_78086, undefined, t176454, uint32_t(1)); }), Value(false)}; invoke(t176451, NM(245), SITE(116607), t176452, uint32_t(3)); }); });
} }
{ double e_78091 = 0.0;
for (; (e_78091 < 4.0); (e_78091 = (e_78091 + 1.0))) {
{
double u_78092 = ({ double t176459 = (num(get(K_78082, NM(123), SITE(116608))) * 0.18); (t176459 + (e_78091 * 1.7)); });
(void)({ const Value t176460 = P14_78085; ({ const Value t176461[] = {({ const Value t176462[] = {Value(e_78091), Value((((-7.0) + (14.0 * num(({ const Value t176463 = T4_78084; ({ const Value t176464[] = {Value(e_78091)}; invoke(t176463, NM(126), SITE(116609), t176464, uint32_t(1)); }); })))) + (2.4 * std::sin(u_78092)))), Value(((-0.5) + (0.2 * std::cos((u_78092 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2252, undefined, t176462, uint32_t(7)); }), ({ const Value t176465[] = {({ Value t176466 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t176466, Jmod(e_78091, 3.0)); })}; call(f3_78086, undefined, t176465, uint32_t(1)); }), Value(false)}; invoke(t176460, NM(245), SITE(116610), t176461, uint32_t(3)); }); });
}
} }
(void)({ const Value t176467 = K_78082; ({ const Value t176468[] = {Value(({ double t176469 = (num(get(i_78083, NM(77), SITE(116611))) - 1.0); (t176469 + (2.0 * std::sin((num(get(K_78082, NM(123), SITE(116612))) * 0.1)))); })), Value((num(get(i_78083, NM(108), SITE(116613))) - 0.1)), ({ Obj* t176470 = object(3); copyInto(t176470, ({ const Value t176471 = K_78082; ({ const Value t176472[] = {s2_78087}; invoke(t176471, NM(353), SITE(116614), t176472, uint32_t(1)); }); })); t176470->put(NM(130), TX(8605)); t176470->put(NM(131), TX(8605)); Value{t176470}; })}; invoke(t176467, NM(125), SITE(116615), t176468, uint32_t(3)); }); });
return undefined;
}
// pilgrims 98563
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K_78664 = c[0]; Value q2_78665 = c[1]; Value T4_78666 = c[2]; 
(void)({ const Value t178035[] = {K_78664, q2_78665, T4_78666, Value((2.0 + double(i32((num(({ const Value t178036 = T4_78666; ({ const Value t178037[] = {Value(3.0)}; invoke(t178036, NM(126), SITE(117466), t178037, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12992, "", 4, {K_78664, q2_78665, T4_78666}, 2))}; call(G.walkers3_3112, undefined, t178035, uint32_t(7)); });
return undefined;
}
// function 98573
Value w12994(const Call& c) { (void)c;   const double n3_78675 = num(c.fn->held_()[0]); const Value K_78672 = c.fn->held_()[1]; const Value q2_78673 = c.fn->held_()[2];  Value X_78676 = c[0]; Value d_78677 = c[1]; Value u_78678 = c[2]; 
{ double j_78679 = 0.0;
for (; (j_78679 < n3_78675); (j_78679 = (j_78679 + 1.0))) {
(void)({ const Value t178069 = K_78672; ({ const Value t178070[] = {TX(8645), Value((num(X_78676) - ((num(d_78677) * j_78679) * 0.9))), get(q2_78673, NM(108), SITE(117484)), made(SHAPE(1918), {d_78677, Value(({ double t178071 = (num(u_78678) * 8.0); (t178071 + j_78679); })), TX(8646), TX(8647), Value((truthy(j_78679) ? 0.8 : 1.0))})}; invoke(t178069, NM(946), SITE(117485), t178070, uint32_t(4)); }); });
} }
return undefined;
}
// one8 98641
Value f13002(Value X_78737, Value j_78738, Value dir_78739, Value u_78740, Value K_78729, Value q2_78730, Value summer3_78733, bool par_78735, Value T4_78731) { Globals& G = *now_; 
(void)({ Value t178216 = get(q2_78730, NM(108), SITE(117572)); Value t178217 = add(Value((num(get(q2_78730, NM(110), SITE(117573))) * 3.0)), j_78738); f3634(K_78729, X_78737, t178216, t178217, made(SHAPE(1919), {summer3_78733, dir_78739, (equal(u_78740, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t178215[] = {u_78740}; call(G.step3_3113, undefined, t178215, uint32_t(1)); })) * 1.25)), j_78738)), Value((equal(j_78738, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_78735 && !truthy(j_78738))) {
{
Value P14_78741 = ({ const Value t178218[] = {K_78729, ({ const Value t178219 = K_78729; ({ const Value t178220[] = {X_78737, get(q2_78730, NM(108), SITE(117574))}; invoke(t178219, NM(296), SITE(117575), t178220, uint32_t(2)); }); }), ({ const Value t178221 = K_78729; ({ const Value t178222[] = {({ const Value t178223 = get(K_78729, NM(119), SITE(117576)); ({ const Value t178224[] = {X_78737}; invoke(t178223, NM(40), SITE(117577), t178224, uint32_t(1)); }); }), get(q2_78730, NM(108), SITE(117578))}; invoke(t178221, NM(297), SITE(117579), t178222, uint32_t(2)); }); }), get(T4_78731, NM(235), SITE(117580)), get(T4_78731, NM(239), SITE(117581)), dir_78739}; call(G.pen6_2953, undefined, t178218, uint32_t(6)); }); Value f3_78742 = ({ const Value t178225[] = {K_78729}; call(G.near6_2235, undefined, t178225, uint32_t(1)); }); Value c2_78743 = ({ Value t178227 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t178227, ({ const Value t178226[] = {get(q2_78730, NM(110), SITE(117582)), Value(3.0)}; call(G.mod2_3016, undefined, t178226, uint32_t(2)); })); });
(void)({ const Value t178228 = P14_78741; ({ const Value t178229[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t178230[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78742, undefined, t178230, uint32_t(1)); }), Value(1.0)}; invoke(t178228, NM(246), SITE(117583), t178229, uint32_t(3)); }); });
(void)({ const Value t178231 = P14_78741; ({ const Value t178232[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t178233[] = {c2_78743}; call(f3_78742, undefined, t178233, uint32_t(1)); })}; invoke(t178231, NM(481), SITE(117584), t178232, uint32_t(2)); }); });
(void)({ const Value t178234 = P14_78741; ({ const Value t178235[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t178236[] = {({ const Value t178237[] = {c2_78743, G.WHITE23_2942, Value(0.4)}; call(G.rgb7_2957, undefined, t178237, uint32_t(3)); })}; call(f3_78742, undefined, t178236, uint32_t(1)); }), Value(0.8)}; invoke(t178234, NM(246), SITE(117585), t178235, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13002(const Call& c) { (void)c; const Value K_78729 = c.fn->held_()[0]; const Value q2_78730 = c.fn->held_()[1]; const Value summer3_78733 = c.fn->held_()[2]; const bool par_78735 = truthy(c.fn->held_()[3]); const Value T4_78731 = c.fn->held_()[4]; return Value(f13002(c[0], c[1], c[2], c[3], K_78729, q2_78730, summer3_78733, par_78735, T4_78731)); }
// species 99842
Value w13124(const Call& c) { (void)c;     Value r_79377 = c[0]; 
return (less(r_79377, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79377, Value(0.78), 0) ? listed({TX(8544), Value(7.0), Value(13.0)}) : (less(r_79377, Value(0.9), 0) ? listed({TX(8545), Value(8.0), Value(13.0)}) : listed({TX(2313), Value(5.0), Value(8.0)}))));
}
// bow2 100462
Value w13151(const Call& c) { (void)c;     Value p_79461 = c[0]; Value o_79462 = c[1]; 
Value k_79463 = (less(o_79462, Value(0.0), 0) ? get(p_79461, NM(3082), SITE(118565)) : get(p_79461, NM(1411), SITE(118566))); double d_79464 = std::fabs(num(o_79462));
if ((!less(k_79463, Value(0.00002), 1) || (d_79464 < 60.0))) {
return o_79462;
}
double R3_79465 = ((0.9 / num(k_79463)) - 60.0);
return Value((Jsign(num(o_79462)) * (60.0 + (R3_79465 * std::tanh(((d_79464 - 60.0) / R3_79465))))));
}
// atanh 100468
Value w13152(const Call& c) { (void)c;     Value x_79466 = c[0]; 
return Value((0.5 * std::log(({ Value t179999 = add(Value(1.0), x_79466); (num(t179999) / (1.0 - num(x_79466))); }))));
}
// again 100661
Value w13180(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_79527 = c.fn->held_()[0]; const Value t_79532 = c.fn->held_()[1]; const Value out10_79522 = c.fn->held_()[2];  Value time_79606 = c[0]; 
(void)({ const Value t180213[] = {time_79606}; call(go4_79527, undefined, t180213, uint32_t(1)); });
(void)({ const Value t180214 = get(self, NM(312), SITE(118751)); ({ const Value t180215[] = {t_79532, get(out10_79522, NM(1497), SITE(118752))}; invoke(t180214, NM(161), SITE(118753), t180215, uint32_t(2)); }); });
return undefined;
}
// r 102772
Value w13286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80123 = restArgs(c, 0); 
return ({ Arr* t180938 = array(4); t180938->push(Value(({ double t180939 = (num(get(self, NM(115), SITE(119288))) * 2.0); (t180939 + (less(get(self, NM(77), SITE(119289)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t180938->push(Value(611.0)); spread(t180938, e_80123); t180938->push(Value(({ const Value t180940 = self; const double t180942 = num(get(t180940, NM(110), SITE(119290))); const double t180943 = (t180942 + 1.0); set(t180940, NM(110), Value(t180943), SITE(119291)); t180942; }))); const Value t180938r = call(G.hash_224, undefined, t180938->a, uint32_t(t180938->n)); keep(t180938); t180938r; });
}
// pick 102775
Value w13287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80124 = c[0]; 
return element(l_80124, double(i32(({ Value t180945 = ({ const Value t180944 = self; invoke(t180944, NM(126), SITE(119292), nullptr, uint32_t(0)); }); (num(t180945) * num(lengthOf(l_80124, SITE(119293)))); })) | i32(0.0)));
}
// side 102792
Value w13292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80146 = c[0]; Value d0_80147 = c[1]; Value d1_80148 = c[2]; Value y02_80149 = c[3]; Value y12_80150 = c[4]; Value c2_80151 = c[5]; Value t180959 = c[6]; if (t180959.undef()) t180959 = y12_80150; Value y2_80152 = t180959; 
(void)({ const Value t180960 = self; ({ const Value t180961[] = {listed({listed({X_80146, y02_80149, d0_80147}), listed({X_80146, y02_80149, d1_80148}), listed({X_80146, y2_80152, d1_80148}), listed({X_80146, y12_80150, d0_80147})}), c2_80151}; invoke(t180960, NM(644), SITE(119300), t180961, uint32_t(2)); }); });
return undefined;
}
// rail 103526
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K_80728 = c[0]; Value a2_80729 = c[1]; Value b_80730 = c[2]; 
{ double X_80731 = (std::ceil((num(a2_80729) / 4.0)) * 4.0);
for (; less(Value(X_80731), b_80730, 0); (void)(X_80731 = (X_80731 + 4.0))) {
(void)({ const Value t182127 = K_80728; ({ const Value t182128[] = {Value(X_80731), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t182129[] = {get(G.C2_3305, NM(1698), SITE(119843)), Value(0.8)}; call(G.dim6_3304, undefined, t182129, uint32_t(2)); })}; invoke(t182127, NM(460), SITE(119844), t182128, uint32_t(6)); }); });
} }
(void)({ const Value t182130 = K_80728; ({ const Value t182131[] = {a2_80729, b_80730, Value(0.46), Value(0.62), Value(0.04), ({ const Value t182132[] = {get(G.C2_3305, NM(1698), SITE(119845)), Value(1.04)}; call(G.dim6_3304, undefined, t182132, uint32_t(2)); })}; invoke(t182130, NM(341), SITE(119846), t182131, uint32_t(6)); }); });
(void)({ const Value t182133 = K_80728; ({ const Value t182134[] = {a2_80729, b_80730, Value(0.62), Value(0.66), Value(0.06), ({ const Value t182135[] = {get(G.C2_3305, NM(1698), SITE(119847)), Value(0.72)}; call(G.dim6_3304, undefined, t182135, uint32_t(2)); })}; invoke(t182133, NM(341), SITE(119848), t182134, uint32_t(6)); }); });
(void)({ const Value t182136 = K_80728; ({ const Value t182137[] = {a2_80729, b_80730, Value(0.66), Value(0.82), Value(0.04), ({ const Value t182138[] = {get(G.C2_3305, NM(1698), SITE(119849)), Value(1.12)}; call(G.dim6_3304, undefined, t182138, uint32_t(2)); })}; invoke(t182136, NM(341), SITE(119850), t182137, uint32_t(6)); }); });
return undefined;
}
// up 103883
Value w13407(const Call& c) { (void)c;     Value X_80976 = c[0]; 
return (less(X_80976, Value(60.0), 0) ? TX(8749) : TX(8750));
}
// function 105994
Value w13566(const Call& c) { (void)c;     Value f3_81759 = c[0]; 
return Value(((-num(get(f3_81759, NM(1664), SITE(121350)))) - 0.5));
}
// function 105998
Value w13577(const Call& c) { (void)c;   const Value fine_81727 = c.fn->held_()[0];  Value f3_81770 = c[0]; 
return f13561(f3_81770, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81727);
}
// function 106004
Value w13579(const Call& c) { (void)c;     Value f3_81772 = c[0]; 
return add(get(f3_81772, NM(1677), SITE(121360)), Value(1.36));
}
// at14 106408
Value f13665(Value p_82323, Value o2_82324, Value y_82325, Value pt_82313) { 
return ({ const Value t185461[] = {p_82323, o2_82324, Value((num(y_82325) - num(get(p_82323, NM(200), SITE(121760)))))}; call(pt_82313, undefined, t185461, uint32_t(3)); });
}
Value w13665(const Call& c) { (void)c; const Value pt_82313 = c.fn->held_()[0]; return Value(f13665(c[0], c[1], c[2], pt_82313)); }
// function 106428
Value w13678(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82371 = c[0]; 
return Value((num(({ const Value t185505[] = {f3_82371}; call(o_82357, undefined, t185505, uint32_t(1)); })) - e_82361));
}
// falls 106464
Value w13700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82433 = c[0]; Value h4_82434 = c[1]; Value Q2_82435 = c[2]; Value l_82436 = c[3]; const Value t185574 = c[4]; needObject(t185574); Value X_82437 = get(t185574, NM(83), SITE(121828)); Value wide4_82438 = get(t185574, NM(4), SITE(121829)); Value H6_82439 = get(t185574, NM(200), SITE(121830)); Value a2_82440 = c[5]; Value b_82441 = c[6]; 
Value s2_82442 = ({ const Value t185575 = Q2_82435; ({ const Value t185576[] = {X_82437}; invoke(t185575, NM(77), SITE(121831), t185576, uint32_t(1)); }); }); const Value t185577 = k_82433; needObject(t185577); Value F6_82443 = get(t185577, NM(283), SITE(121832)); Value pt_82444 = get(t185577, NM(3137), SITE(121833));
if (((less(s2_82442, a2_82440, 0) || less(s2_82442, b_82441, 3)) || !truthy(get(self, NM(857), SITE(121834))))) {
return undefined;
}
Value f3_82445 = ({ const Value t185578[] = {s2_82442}; call(F6_82443, undefined, t185578, uint32_t(1)); }); double last4_82446 = (num(get(h4_82434, NM(127), SITE(121835))) - 34.0); double e_82447 = (num(wide4_82438) / 2.0); Value side7_82448 = get(Q2_82435, NM(84), SITE(121836)); Value col_82450 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t185579(listed({listed({Value((e_82447 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_82447 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_82447 * 1.1)), Value(2.0), Value(0.3)})})); t185579.next();) { const Value t185580 = listOf(t185579.now()); Value d_82455 = element(t185580, 0.0); Value x_82456 = element(t185580, 1.0); Value c2_82457 = element(t185580, 2.0);
(void)({ const Value t185581 = self; ({ const Value t185582[] = {f13701(Value((-num(d_82455))), x_82456, H6_82439, pt_82444, f3_82445, side7_82448, last4_82446), f13701(d_82455, x_82456, H6_82439, pt_82444, f3_82445, side7_82448, last4_82446), ({ double t185583 = (num(d_82455) * 1.5); f13701(Value(t185583), add(x_82456, Value(3.0)), Value((-0.3)), pt_82444, f3_82445, side7_82448, last4_82446); }), ({ double t185584 = ((-num(d_82455)) * 1.5); f13701(Value(t185584), add(x_82456, Value(3.0)), Value((-0.3)), pt_82444, f3_82445, side7_82448, last4_82446); }), col_82450, c2_82457, c2_82457, Value((num(c2_82457) * 0.45)), Value((num(c2_82457) * 0.45))}; invoke(t185581, NM(836), SITE(121837), t185582, uint32_t(9)); }); });
}
return undefined;
}
// pond 106526
Value w13720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82535 = c[0]; Value h4_82536 = c[1]; Value Q2_82537 = c[2]; Value l_82538 = c[3]; const Value t185673 = c[4]; needObject(t185673); Value X_82539 = get(t185673, NM(83), SITE(121900)); Value z_82540 = get(t185673, NM(108), SITE(121901)); Value wd_82541 = get(t185673, NM(4), SITE(121902)); Value a2_82542 = c[5]; Value b_82543 = c[6]; 
Value s2_82544 = ({ const Value t185674 = Q2_82537; ({ const Value t185675[] = {X_82539}; invoke(t185674, NM(77), SITE(121903), t185675, uint32_t(1)); }); }); const Value t185676 = k_82535; needObject(t185676); Value L3_82545 = get(t185676, NM(171), SITE(121904)); Value F6_82546 = get(t185676, NM(283), SITE(121905)); Value pt_82547 = get(t185676, NM(3137), SITE(121906));
if ((less(s2_82544, a2_82542, 0) || less(s2_82544, b_82543, 3))) {
return undefined;
}
Value f3_82548 = ({ const Value t185677[] = {s2_82544}; call(F6_82546, undefined, t185677, uint32_t(1)); }); Value o_82549 = ({ const Value t185678 = self; ({ const Value t185679[] = {get(Q2_82537, NM(84), SITE(121907)), f3_82548, z_82540}; invoke(t185678, NM(394), SITE(121908), t185679, uint32_t(3)); }); });
{ double e_82555 = 0.0;
for (; (e_82555 < 28.0); (e_82555 = (e_82555 + 1.0))) {
{
double p_82556 = ((e_82555 / 28.0) * 6.2832); double q2_82557 = (((e_82555 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t185681 = L3_82545; ({ const Value t185682[] = {f13721(p_82556, 1.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(q2_82557, 1.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(0.0, 0.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(0.0, 0.0, pt_82547, f3_82548, o_82549, wd_82541), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_82556) * 90.0)), Value((std::sin(p_82556) * 30.0))}), listed({Value((std::cos(q2_82557) * 90.0)), Value((std::sin(q2_82557) * 30.0))})}; invoke(t185681, NM(1625), SITE(121909), t185682, uint32_t(8)); }); });
(void)({ const Value t185683 = L3_82545; ({ const Value t185684[] = {f13721(p_82556, 1.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(q2_82557, 1.0, pt_82547, f3_82548, o_82549, wd_82541), f13721(q2_82557, 1.04, pt_82547, f3_82548, o_82549, wd_82541), f13721(p_82556, 1.04, pt_82547, f3_82548, o_82549, wd_82541), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t185683, NM(1625), SITE(121910), t185684, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 106876
Value w13765(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82774 = c.fn->held_()[0];  Value q2_82793 = c[0]; 
return Value(({ double t186131 = std::fabs((num(get(q2_82793, NM(77), SITE(122377))) - num(s2_82774))); less(Value(t186131), add(get(G.STOP_672, NM(100), SITE(122378)), Value(20.0)), 0); }));
}
// plate5 106913
Value f13774(double w_82830, double h4_82831, Value t_82832, Value k_82833) { 
return Value(function(w13775, "", 1, {Value(w_82830), Value(h4_82831), t_82832}, 2));
}
// clear 108736
Value w13881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186647 = get(self, NM(601), SITE(122793)); ({ const Value t186648[] = {Value(0.0)}; invoke(t186647, NM(161), SITE(122794), t186648, uint32_t(1)); }); });
(void)({ const Value t186649 = get(self, NM(988), SITE(122795)); ({ const Value t186650[] = {Value(0.0)}; invoke(t186649, NM(161), SITE(122796), t186650, uint32_t(1)); }); });
(void)({ const Value t186651 = get(self, NM(799), SITE(122797)); ({ const Value t186652[] = {Value(0.0)}; invoke(t186651, NM(161), SITE(122798), t186652, uint32_t(1)); }); });
(void)({ const double t186655 = ({ const double t186654 = ({ const double t186653 = 0.0; set(self, NM(3154), Value(t186653), SITE(122799)); t186653; }); set(self, NM(3155), Value(t186654), SITE(122800)); t186654; }); set(self, NM(2552), Value(t186655), SITE(122801)); t186655; });
(void)({ const Value t186656 = get(self, NM(2718), SITE(122802)); ({ const Value t186657[] = {Value(0.0)}; invoke(t186656, NM(161), SITE(122803), t186657, uint32_t(1)); }); });
return undefined;
}
// W8 111091
Value f14073(double a2_84023, double b2_84024, double y02_84025, double y12_84026, Value c3_84027, Value col_84016, Value L3_83975, Value R02_83987, Value p_84013) { if (missing(c3_84027)) c3_84027 = col_84016; 
return ({ const Value t188747 = L3_83975; ({ const Value t188748[] = {({ const Value t188749[] = {p_84013, Value(a2_84023), Value(y02_84025)}; call(R02_83987, undefined, t188749, uint32_t(3)); }), ({ const Value t188750[] = {p_84013, Value(b2_84024), Value(y02_84025)}; call(R02_83987, undefined, t188750, uint32_t(3)); }), ({ const Value t188751[] = {p_84013, Value(b2_84024), Value(y12_84026)}; call(R02_83987, undefined, t188751, uint32_t(3)); }), ({ const Value t188752[] = {p_84013, Value(a2_84023), Value(y12_84026)}; call(R02_83987, undefined, t188752, uint32_t(3)); }), c3_84027, Value(3.0)}; invoke(t188747, NM(1625), SITE(124548), t188748, uint32_t(6)); }); });
}
// function 111631
Value w14168(const Call& c) { (void)c;   const Value feet3_84563 = c.fn->held_()[0];  Value m4_84581 = c[0]; 
return element(feet3_84563, m4_84581);
}
// step 112426
Value w14243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85148 = c[0]; Value a2_85149 = c[1]; Value dt_85150 = c[2]; 
(void)({ const Value t191087 = self; ({ const Value t191088[] = {get(st4_85148, NM(77), SITE(127077)), a2_85149, dt_85150}; invoke(t191087, NM(1847), SITE(127078), t191088, uint32_t(3)); }); });
Value p_85151 = element(get(self, NM(135), SITE(127079)), 0.0); double far7_85152 = (truthy(p_85151) ? std::fabs(num(({ const Value t191089[] = {Value((num(a2_85149) - num(get(p_85151, NM(95), SITE(127080)))))}; call(G.wrap_3590, undefined, t191089, uint32_t(1)); }))) : 9.0); double room8_85153 = (truthy(p_85151) ? Jmax(0.12, (({ double t191091 = ({ double t191090 = (num(get(p_85151, NM(770), SITE(127081))) / 2.0); (t191090 / num(get(p_85151, NM(283), SITE(127082)))); }); (t191091 - num(get(self, NM(345), SITE(127083)))); }) * 0.7)) : 0.0);
(void)({ const Value t191092 = self; const Value t191094 = get(t191092, NM(1136), SITE(127084)); const Value t191095 = add(t191094, dt_85150); set(t191092, NM(1136), t191095, SITE(127085)); t191095; });
bool jump_85154 = ((({ Value t191096 = get(self, NM(1139), SITE(127086)); !equal(t191096, ({ 0.0; undefined; })); }) && ({ Value t191097 = get(st4_85148, NM(122), SITE(127087)); !equal(t191097, ({ 0.0; undefined; })); })) && ({ double t191101 = std::fabs(({ double t191100 = ({ Value t191098 = get(st4_85148, NM(122), SITE(127088)); (num(t191098) - num(get(self, NM(1139), SITE(127089)))); }); (t191100 - (24.0 * Jround((({ Value t191099 = get(st4_85148, NM(122), SITE(127090)); (num(t191099) - num(get(self, NM(1139), SITE(127091)))); }) / 24.0)))); })); (t191101 > (0.15 + (num(dt_85150) * 0.2))); }));
(void)({ const Value t191102 = get(st4_85148, NM(122), SITE(127092)); set(self, NM(1139), t191102, SITE(127093)); t191102; });
if (jump_85154) {
(void)({ const bool t191103 = true; set(self, NM(3216), Value(t191103), SITE(127094)); t191103; });
}
if (truthy(({ const Value t191104 = get(self, NM(3216), SITE(127095)); !truthy(t191104) ? t191104 : Value(less(get(self, NM(122), SITE(127096)), Value(1.0), 0)); }))) {
(void)({ const double t191105 = Jmin(num(get(self, NM(479), SITE(127097))), 1.0); set(self, NM(479), Value(t191105), SITE(127098)); t191105; });
}
if (less(get(self, NM(122), SITE(127099)), Value(1.0), 0)) {
{
(void)({ const double t191107 = Jmin(1.0, num(({ Value t191106 = get(self, NM(122), SITE(127100)); add(t191106, Value((num(dt_85150) / num(get(self, NM(479), SITE(127101)))))); }))); set(self, NM(122), Value(t191107), SITE(127102)); t191107; });
if (less(get(self, NM(122), SITE(127103)), Value(1.0), 3)) {
{
(void)({ const Value t191108 = listed({element(get(self, NM(135), SITE(127104)), 1.0), null}); set(self, NM(135), t191108, SITE(127105)); t191108; });
}
}
return undefined;
}
}
Value soon2_85155 = ({ const Value t191110 = p_85151; !truthy(t191110) ? t191110 : ({ const Value t191109 = get(self, NM(3216), SITE(127106)); truthy(t191109) ? t191109 : Value((far7_85152 > room8_85153)); }); }); Value late3_85156 = ({ const Value t191116 = ({ const Value t191114 = ({ const Value t191112 = p_85151; !truthy(t191112) ? t191112 : Value(({ Value t191111 = get(st4_85148, NM(122), SITE(127107)); !equal(t191111, ({ 0.0; undefined; })); })); }); !truthy(t191114) ? t191114 : Value(({ Value t191113 = get(self, NM(1138), SITE(127108)); !equal(t191113, ({ 0.0; undefined; })); })); }); !truthy(t191116) ? t191116 : Value((std::fabs((Jmod((({ Value t191115 = get(st4_85148, NM(122), SITE(127109)); (num(t191115) - num(get(self, NM(1138), SITE(127110)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_85157 = ({ const Value t191122 = ({ const Value t191119 = ({ const Value t191117 = p_85151; !truthy(t191117) ? t191117 : Value(less(get(self, NM(2302), SITE(127111)), Value(4.0), 1)); }); !truthy(t191119) ? t191119 : Value(({ Value t191118 = get(st4_85148, NM(186), SITE(127112)); !equal(t191118, ({ 0.0; undefined; })); })); }); !truthy(t191122) ? t191122 : Value((std::fabs(({ Value t191121 = get(st4_85148, NM(186), SITE(127113)); (num(t191121) - num(({ const Value t191120 = get(self, NM(186), SITE(127114)); !t191120.none() ? t191120 : get(st4_85148, NM(186), SITE(127115)); }))); })) > 0.2)); }); double way3_85158 = std::fabs(({ Value t191124 = get(st4_85148, NM(77), SITE(127116)); (num(t191124) - num(({ const Value t191123 = get(self, NM(77), SITE(127117)); !t191123.none() ? t191123 : get(st4_85148, NM(77), SITE(127118)); }))); })); bool on13_85159 = (({ Value t191125 = get(self, NM(1136), SITE(127119)); less(t191125, Value(G.GO2_3591), 1); }) || ((way3_85158 > G.WAY4_3592) && ({ Value t191126 = get(self, NM(2302), SITE(127120)); less(t191126, Value(G.SOON3_3593), 1); })));
(void)({ const Value t191128 = add(({ const Value t191127 = get(self, NM(2302), SITE(127121)); !t191127.none() ? t191127 : Value(0.0); }), dt_85150); set(self, NM(2302), t191128, SITE(127122)); t191128; });
if (truthy(({ const bool t191133 = !truthy(get(self, NM(2710), SITE(127123))); !t191133 ? Value(t191133) : ({ const Value t191132 = ({ const Value t191131 = ({ const Value t191130 = ({ const bool t191129 = !truthy(p_85151); t191129 ? Value(t191129) : soon2_85155; }); truthy(t191130) ? t191130 : swift_85157; }); truthy(t191131) ? t191131 : late3_85156; }); truthy(t191132) ? t191132 : Value(on13_85159); }); }))) {
{
(void)({ const Value t191134 = get(st4_85148, NM(186), SITE(127124)); set(self, NM(186), t191134, SITE(127125)); t191134; });
(void)({ const Value t191135 = get(st4_85148, NM(122), SITE(127126)); set(self, NM(1138), t191135, SITE(127127)); t191135; });
double pace5_85160 = (way3_85158 / Jmax(0.1, num(get(self, NM(2302), SITE(127128)))));
(void)({ const double t191137 = (truthy(soon2_85155) ? 1.2 : (truthy(late3_85156) ? 2.5 : (truthy(swift_85157) ? 4.0 : ({ double t191136 = (G.SOON3_3593 - 0.5); Jmax(t191136, Jmin(14.0, (G.WAY4_3592 / Jmax(1.0, pace5_85160)))); })))); set(self, NM(479), Value(t191137), SITE(127129)); t191137; });
(void)({ const double t191138 = 0.0; set(self, NM(2302), Value(t191138), SITE(127130)); t191138; });
(void)({ const Value t191139 = get(st4_85148, NM(77), SITE(127131)); set(self, NM(77), t191139, SITE(127132)); t191139; });
(void)({ const double t191144 = ({ const Value t191140 = self; const Value t191142 = get(t191140, NM(115), SITE(127133)); const double t191143 = (num(t191142) + 1.0); set(t191140, NM(115), Value(t191143), SITE(127134)); t191143; }); set(self, NM(2710), Value(t191144), SITE(127135)); t191144; });
(void)({ const bool t191145 = false; set(self, NM(3216), Value(t191145), SITE(127136)); t191145; });
Value k_85161 = ({ const Value t191147 = ({ const bool t191146 = !truthy(p_85151); !t191146 ? Value(t191146) : get(self, NM(1324), SITE(127137)); }); set(self, NM(3227), t191147, SITE(127138)); t191147; });
(void)({ const Value t191148 = self; ({ const Value t191149[] = {made(SHAPE(2046), {get(self, NM(2710), SITE(127139)), a2_85149, (truthy(k_85161) ? Value(double(i32(num(get(self, NM(770), SITE(127140)))) >> (u32(1.0) & 31))) : get(self, NM(770), SITE(127141))), (truthy(k_85161) ? Value(double(i32(num(get(self, NM(200), SITE(127142)))) >> (u32(1.0) & 31))) : get(self, NM(200), SITE(127143))), (truthy(k_85161) ? Value(({ double t191151 = ({ Value t191150 = get(self, NM(283), SITE(127144)); (num(t191150) * double(i32(num(get(self, NM(770), SITE(127145)))) >> (u32(1.0) & 31))); }); (t191151 / num(get(self, NM(770), SITE(127146)))); })) : get(self, NM(283), SITE(127147))), get(self, NM(1273), SITE(127148)), ({ const Value t191157 = ({ Arr* t191152 = array(1); spread(t191152, ({ const Value t191156 = ({ Value t191154; t191154 = ({ const Value t191155 = get(self, NM(3215), SITE(127149)); if (t191155.none()) goto L191153; invoke(t191155, NM(1296), SITE(127150), nullptr, uint32_t(0)); }); L191153: t191154; }); truthy(t191156) ? t191156 : Value(array()); })); Value{t191152}; }); ({ const Value t191158[] = {Value(function(w14244, "", 1, {}, 2))}; invoke(t191157, NM(472), SITE(127151), t191158, uint32_t(1)); }); }), st4_85148})}; invoke(t191148, NM(517), SITE(127152), t191149, uint32_t(1)); }); });
(void)({ const bool t191159 = false; set(self, NM(1273), Value(t191159), SITE(127153)); t191159; });
}
}
return undefined;
}
// grad 112591
Value w14269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85262 = c[0]; Value g_85263 = c[1]; Value stops2_85264 = c[2]; 
for (Walk t191363(stops2_85264); t191363.next();) { const Value t191364 = listOf(t191363.now()); Value t_85265 = element(t191364, 0.0); Value col_85266 = element(t191364, 1.0); Value t191365 = element(t191364, 2.0); if (t191365.undef()) t191365 = Value(1.0); Value a2_85267 = t191365;
(void)({ const Value t191366 = g_85263; ({ const Value t191367[] = {t_85265, ({ const Value t191368 = self; ({ const Value t191369[] = {col_85266, a2_85267}; invoke(t191368, NM(233), SITE(127326), t191369, uint32_t(2)); }); })}; invoke(t191366, NM(43), SITE(127327), t191367, uint32_t(2)); }); });
}
(void)({ const Value t191370 = g_85263; set(get(self, NM(128), SITE(127328)), NM(25), t191370, SITE(127329)); t191370; });
(void)({ const Value t191371 = get(self, NM(128), SITE(127330)); ({ const Value t191372[] = {p_85262}; invoke(t191371, NM(161), SITE(127331), t191372, uint32_t(1)); }); });
return undefined;
}
// back 115259
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85714 = c[0]; 
Value g_85715 = ({ const Value t192961[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192961, uint32_t(7)); });
(void)({ const Value t192962[] = {P14_85714, g_85715, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3668, undefined, t192962, uint32_t(5)); });
(void)({ const Value t192963[] = {P14_85714, g_85715, Value(function(w14412, "", 0, {P14_85714}, 2))}; call(G.inside9_3632, undefined, t192963, uint32_t(3)); });
(void)({ const Value t192964 = P14_85714; ({ const Value t192965[] = {({ const Value t192966[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3627, undefined, t192966, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t192964, NM(183), SITE(127849), t192965, uint32_t(4)); }); });
(void)({ const Value t192967[] = {P14_85714, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_3688, undefined, t192967, uint32_t(6)); });
(void)({ const Value t192968[] = {P14_85714, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_3688, undefined, t192968, uint32_t(6)); });
(void)({ const Value t192969 = P14_85714; ({ const Value t192970[] = {TX(8918), Value(0.5), TX(2505), Value(0.4)}; invoke(t192969, NM(183), SITE(127850), t192970, uint32_t(4)); }); });
(void)({ const Value t192971 = P14_85714; ({ const Value t192972[] = {({ const Value t192973[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3627, undefined, t192973, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t192971, NM(181), SITE(127851), t192972, uint32_t(3)); }); });
(void)({ const Value t192974[] = {P14_85714, Value(143.0), TX(1830)}; call(G.plate4_6671, undefined, t192974, uint32_t(3)); });
(void)({ const Value t192975[] = {P14_85714, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8919), Value(true), Value(4.0), TX(2510)}; call(G.lam_6667, undefined, t192975, uint32_t(6)); });
(void)({ const Value t192976[] = {P14_85714, Value(44.0), Value(72.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6670, undefined, t192976, uint32_t(7)); });
(void)({ const Value t192977 = P14_85714; ({ const Value t192978[] = {({ const Value t192979[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3625, undefined, t192979, uint32_t(5)); }), TX(8813)}; invoke(t192977, NM(96), SITE(127852), t192978, uint32_t(2)); }); });
(void)({ const Value t192980 = P14_85714; ({ const Value t192981[] = {TX(1421), ({ const Value t192982[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3625, undefined, t192982, uint32_t(5)); })}; invoke(t192980, NM(257), SITE(127853), t192981, uint32_t(2)); }); });
(void)({ const Value t192983 = P14_85714; ({ const Value t192984[] = {({ const Value t192985[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3625, undefined, t192985, uint32_t(5)); }), TX(45)}; invoke(t192983, NM(96), SITE(127854), t192984, uint32_t(2)); }); });
(void)({ const Value t192986[] = {P14_85714, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3640, undefined, t192986, uint32_t(4)); });
(void)({ const Value t192987 = P14_85714; ({ const Value t192988[] = {({ const Value t192989[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3626, undefined, t192989, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t192987, NM(96), SITE(127855), t192988, uint32_t(3)); }); });
return undefined;
}
// function 115779
Value w14456(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85800 = c.fn->held_()[0];   
return ({ const Value t193604 = P14_85800; ({ const Value t193605[] = {({ const Value t193606[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3625, undefined, t193606, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193604, NM(181), SITE(128027), t193605, uint32_t(2)); }); });
}
// nose 116008
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85828 = c[0]; 
(void)({ Value t193825 = ({ const Value t193824[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3624, undefined, t193824, uint32_t(4)); }); f4563(P14_85828, t193825, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193826 = P14_85828; ({ const Value t193827[] = {({ const Value t193828[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3626, undefined, t193828, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t193826, NM(1804), SITE(128084), t193827, uint32_t(4)); }); });
(void)({ const Value t193829 = P14_85828; ({ const Value t193830[] = {TX(1857), ({ const Value t193831[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3624, undefined, t193831, uint32_t(4)); })}; invoke(t193829, NM(257), SITE(128085), t193830, uint32_t(2)); }); });
Value d_85829 = ({ const Value t193832[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193832, uint32_t(7)); });
(void)({ const Value t193833[] = {P14_85828, d_85829, Value(64.0), Value(86.0)}; call(G.hole2_3650, undefined, t193833, uint32_t(4)); });
(void)({ const Value t193834[] = {P14_85828, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1423), Value(0.85), Value(2.2)}; call(G.slats_3649, undefined, t193834, uint32_t(9)); });
(void)({ const Value t193835 = P14_85828; ({ const Value t193836[] = {d_85829, Value(1.1), TX(1423), Value(0.8)}; invoke(t193835, NM(183), SITE(128086), t193836, uint32_t(4)); }); });
(void)({ const Value t193837[] = {P14_85828, ({ const Value t193838[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t193838, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3650, undefined, t193837, uint32_t(4)); });
(void)({ const Value t193839 = P14_85828; ({ const Value t193840[] = {({ const Value t193841[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3626, undefined, t193841, uint32_t(4)); }), TX(1424)}; invoke(t193839, NM(96), SITE(128087), t193840, uint32_t(2)); }); });
(void)f4575(P14_85828, 68.0, 36.0, 3.6);
return undefined;
}
// function 119903
Value w14739(const Call& c) { (void)c;   const Value k_86646 = c.fn->held_()[0];  Value p_86649 = c[0]; 
if (equal(p_86649, TX(1391))) {
return p_86649;
}
Value h4_86650 = ({ const Value t199098 = p_86649; ({ const Value t199099[] = {TX(1396)}; invoke(t199098, NM(1059), SITE(129807), t199099, uint32_t(1)); }); }); const Value t199106 = listOf(({ const Value t199104 = ({ const Value t199102 = ({ const Value t199100 = p_86649; ({ const Value t199101[] = {TX(1396), TX(2)}; invoke(t199100, NM(1536), SITE(129808), t199101, uint32_t(2)); }); }); ({ const Value t199103[] = {TX(1)}; invoke(t199102, NM(20), SITE(129809), t199103, uint32_t(1)); }); }); ({ const Value t199105[] = {global(NM(1043), SITE(129810))}; invoke(t199104, NM(16), SITE(129811), t199105, uint32_t(1)); }); })); Value a2_86651 = element(t199106, 0.0); Value b_86652 = element(t199106, 1.0);
return glue({Value((num(a2_86651) * num(k_86646))), TX(1), b_86652, (truthy(h4_86650) ? TX(1396) : TX(2))});
}
// bonnet 120709
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86842 = c[0]; 
Value d_86843 = ({ const Value t200661[] = {TX(9919)}; call(G.s_3754, undefined, t200661, uint32_t(1)); });
(void)({ const Value t200662 = P14_86842; ({ const Value t200663[] = {d_86843}; invoke(t200662, NM(181), SITE(130371), t200663, uint32_t(1)); }); });
(void)({ const Value t200664 = P14_86842; ({ const Value t200665[] = {d_86843, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200664, NM(236), SITE(130372), t200665, uint32_t(4)); }); });
(void)({ const Value t200666 = P14_86842; ({ const Value t200667[] = {({ const Value t200668[] = {TX(9920)}; call(G.s_3754, undefined, t200668, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200666, NM(183), SITE(130373), t200667, uint32_t(4)); }); });
(void)({ const Value t200669 = P14_86842; ({ const Value t200670[] = {({ const Value t200671[] = {TX(9921)}; call(G.s_3754, undefined, t200671, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200669, NM(183), SITE(130374), t200670, uint32_t(4)); }); });
(void)({ const Value t200672 = P14_86842; ({ const Value t200673[] = {({ const Value t200674[] = {TX(9922)}; call(G.s_3754, undefined, t200674, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200672, NM(181), SITE(130375), t200673, uint32_t(3)); }); });
(void)({ const Value t200675 = P14_86842; ({ const Value t200676[] = {({ const Value t200677[] = {TX(9923)}; call(G.s_3754, undefined, t200677, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200675, NM(181), SITE(130376), t200676, uint32_t(3)); }); });
return undefined;
}
// function 121142
Value w14795(const Call& c) { (void)c;   const Value b_87030 = c.fn->held_()[0]; const double t_87031 = num(c.fn->held_()[1]);  Value q2_87032 = c[0]; Value i_87033 = c[1]; 
return add(q2_87032, Value(((num(element(b_87030, i_87033)) - num(q2_87032)) * t_87031)));
}
// hat2 121202
Value w14806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87094 = c[0]; Value y_87095 = c[1]; Value front6_87096 = c[2]; Value peak3_87097 = c[3]; 
if (truthy(get(get(P14_87094, NM(112), SITE(130694)), NM(540), SITE(130695)))) {
return undefined;
}
Value c2_87098 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_87099 = ({ const Value t201638[] = {glue({TX(9426), Value((num(y_87095) - 13.4)), TX(10057), Value((num(y_87095) - 13.0)), TX(10058), Value((num(y_87095) - 10.0)), TX(10059), Value((num(y_87095) - 3.0)), TX(10060), add(y_87095, Value(4.0)), TX(2560), add(y_87095, Value(11.0)), TX(10061), add(y_87095, Value(14.0)), TX(2557), add(y_87095, Value(14.8))})}; call(G.half2_3779, undefined, t201638, uint32_t(1)); });
(void)({ const Value t201639 = P14_87094; ({ const Value t201640[] = {d_87099, c2_87098}; invoke(t201639, NM(181), SITE(130696), t201640, uint32_t(2)); }); });
(void)({ const Value t201641 = P14_87094; ({ const Value t201642[] = {d_87099, Value((num(y_87095) - 13.0)), add(y_87095, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t201641, NM(236), SITE(130697), t201642, uint32_t(4)); }); });
(void)({ const Value t201643 = P14_87094; ({ const Value t201644[] = {d_87099, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t201643, NM(1803), SITE(130698), t201644, uint32_t(4)); }); });
(void)({ const Value t201645 = P14_87094; ({ const Value t201646[] = {d_87099, Value(0.4), TX(1424), Value(0.6)}; invoke(t201645, NM(183), SITE(130699), t201646, uint32_t(4)); }); });
if (!truthy(front6_87096)) {
{
(void)({ const Value t201647 = P14_87094; ({ const Value t201648[] = {({ const Value t201649[] = {glue({TX(9426), Value((num(y_87095) - 13.6)), TX(10057), Value((num(y_87095) - 13.2)), TX(10058), Value((num(y_87095) - 10.2)), TX(10062), Value((num(y_87095) - 10.6)), TX(2557), Value((num(y_87095) - 11.6))})}; call(G.half2_3779, undefined, t201649, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t201647, NM(181), SITE(130700), t201648, uint32_t(3)); }); });
return undefined;
}
}
Value v_87100 = ({ const Value t201650[] = {glue({TX(9426), Value((num(y_87095) - 5.4)), TX(10063), Value((num(y_87095) - 5.0)), TX(10064), Value((num(y_87095) - 3.0)), TX(10065), add(y_87095, Value(1.0)), TX(10064), add(y_87095, Value(5.4)), TX(10063), add(y_87095, Value(7.0)), TX(2557), add(y_87095, Value(7.4))})}; call(G.half2_3779, undefined, t201650, uint32_t(1)); });
(void)({ const Value t201651 = P14_87094; ({ const Value t201652[] = {v_87100, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t201651, NM(181), SITE(130701), t201652, uint32_t(2)); }); });
(void)({ const Value t201653 = P14_87094; ({ const Value t201654[] = {v_87100, Value((num(y_87095) - 5.0)), add(y_87095, Value(7.4)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t201653, NM(236), SITE(130702), t201654, uint32_t(4)); }); });
(void)({ const Value t201655 = P14_87094; ({ const Value t201656[] = {v_87100, Value(0.5), TX(1424), Value(0.7)}; invoke(t201655, NM(183), SITE(130703), t201656, uint32_t(4)); }); });
(void)({ const Value t201657 = P14_87094; ({ const Value t201658[] = {({ const Value t201659[] = {glue({TX(9426), Value((num(y_87095) - 10.4)), TX(10066), Value((num(y_87095) - 10.2)), TX(10067), Value((num(y_87095) - 8.8)), TX(2557), Value((num(y_87095) - 8.6))})}; call(G.half2_3779, undefined, t201659, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t201657, NM(181), SITE(130704), t201658, uint32_t(3)); }); });
if (truthy(peak3_87097)) {
{
Value q2_87101 = ({ const Value t201660[] = {glue({TX(9426), add(y_87095, Value(5.4)), TX(10068), add(y_87095, Value(4.4)), TX(10069), add(y_87095, Value(5.6)), TX(10070), add(y_87095, Value(9.0)), TX(10071), add(y_87095, Value(12.0)), TX(2557), add(y_87095, Value(13.0))})}; call(G.half2_3779, undefined, t201660, uint32_t(1)); });
(void)({ const Value t201661 = P14_87094; ({ const Value t201662[] = {q2_87101, c2_87098}; invoke(t201661, NM(181), SITE(130705), t201662, uint32_t(2)); }); });
(void)({ const Value t201663 = P14_87094; ({ const Value t201664[] = {q2_87101, add(y_87095, Value(4.0)), add(y_87095, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t201663, NM(236), SITE(130706), t201664, uint32_t(4)); }); });
(void)({ const Value t201665 = P14_87094; ({ const Value t201666[] = {q2_87101, Value(0.4), TX(1424), Value(0.6)}; invoke(t201665, NM(183), SITE(130707), t201666, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 124009
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87664 = c[0]; 
(void)({ const Value t207083 = P14_87664; ({ const Value t207084[] = {TX(11123), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t207083, NM(181), SITE(132566), t207084, uint32_t(2)); }); });
(void)({ const Value t207085 = P14_87664; ({ const Value t207086[] = {TX(11124), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t207085, NM(236), SITE(132567), t207086, uint32_t(4)); }); });
(void)({ const Value t207087 = P14_87664; ({ const Value t207088[] = {TX(11125), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207087, NM(181), SITE(132568), t207088, uint32_t(2)); }); });
(void)({ const Value t207089 = P14_87664; ({ const Value t207090[] = {TX(11126), Value(0.6), TX(1424), Value(0.7)}; invoke(t207089, NM(183), SITE(132569), t207090, uint32_t(4)); }); });
(void)({ const Value t207091 = P14_87664; ({ const Value t207092[] = {TX(11127), TX(1424)}; invoke(t207091, NM(181), SITE(132570), t207092, uint32_t(2)); }); });
(void)({ const Value t207093 = P14_87664; ({ const Value t207094[] = {TX(11128), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t207093, NM(183), SITE(132571), t207094, uint32_t(4)); }); });
(void)({ const Value t207095[] = {P14_87664, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3859, undefined, t207095, uint32_t(6)); });
(void)({ const Value t207096[] = {P14_87664, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207096, uint32_t(6)); });
(void)({ const Value t207097[] = {P14_87664, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207097, uint32_t(6)); });
for (Walk t207098(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t207098.next();) { Value x_87665 = t207098.now();
(void)({ const Value t207099 = P14_87664; ({ const Value t207100[] = {({ const Value t207101[] = {x_87665, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3833, undefined, t207101, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t207099, NM(181), SITE(132572), t207100, uint32_t(3)); }); });
}
(void)({ const Value t207102 = P14_87664; ({ const Value t207103[] = {TX(11129), TX(45)}; invoke(t207102, NM(181), SITE(132573), t207103, uint32_t(2)); }); });
(void)({ const Value t207104 = P14_87664; ({ const Value t207105[] = {TX(11130), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t207104, NM(181), SITE(132574), t207105, uint32_t(2)); }); });
(void)({ const Value t207106 = P14_87664; ({ const Value t207107[] = {({ const Value t207108[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3833, undefined, t207108, uint32_t(5)); }), TX(1424)}; invoke(t207106, NM(181), SITE(132575), t207107, uint32_t(2)); }); });
(void)({ const Value t207109 = P14_87664; ({ const Value t207110[] = {({ const Value t207111[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3833, undefined, t207111, uint32_t(5)); }), TX(1424)}; invoke(t207109, NM(181), SITE(132576), t207110, uint32_t(2)); }); });
(void)({ const Value t207112 = P14_87664; ({ const Value t207113[] = {({ const Value t207114[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t207114, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207112, NM(181), SITE(132577), t207113, uint32_t(2)); }); });
(void)({ const Value t207115 = P14_87664; ({ const Value t207116[] = {({ const Value t207117[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3833, undefined, t207117, uint32_t(5)); }), TX(1424)}; invoke(t207115, NM(181), SITE(132578), t207116, uint32_t(2)); }); });
(void)({ const Value t207118 = P14_87664; ({ const Value t207119[] = {({ const Value t207120[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t207120, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207118, NM(181), SITE(132579), t207119, uint32_t(2)); }); });
(void)({ const Value t207121 = P14_87664; ({ const Value t207122[] = {TX(11131), Value(0.5), TX(1424), Value(0.5)}; invoke(t207121, NM(183), SITE(132580), t207122, uint32_t(4)); }); });
(void)({ const Value t207123[] = {P14_87664, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3859, undefined, t207123, uint32_t(6)); });
(void)({ const Value t207124 = P14_87664; ({ const Value t207125[] = {TX(11132), Value(0.4), TX(1424), Value(0.5)}; invoke(t207124, NM(183), SITE(132581), t207125, uint32_t(4)); }); });
(void)({ const Value t207126 = P14_87664; ({ const Value t207127[] = {({ const Value t207128[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3833, undefined, t207128, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t207126, NM(181), SITE(132582), t207127, uint32_t(3)); }); });
(void)({ const Value t207129[] = {P14_87664, Value(51.0), Value(20.0)}; call(G.mirror7_3838, undefined, t207129, uint32_t(3)); });
return undefined;
}
// rim3 125113
Value w14972(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87989 = c[0]; Value r_87990 = c[1]; Value t_87991 = c[2]; Value t209002 = c[3]; if (t209002.undef()) t209002 = TX(10743); Value col_87992 = t209002; Value t209003 = c[4]; if (t209003.undef()) t209003 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_87993 = t209003; 
Value e_87994 = ({ const Value t209004[] = {Value(0.0), Value(0.0), r_87990}; call(G.el_3865, undefined, t209004, uint32_t(3)); });
(void)({ const Value t209005 = P14_87989; ({ const Value t209006[] = {e_87994, t_87991, col_87992, Value(1.0)}; invoke(t209005, NM(183), SITE(133334), t209006, uint32_t(4)); }); });
(void)({ const Value t209007 = P14_87989; ({ const Value t209008[] = {({ const Value t209009[] = {Value(0.0), Value(0.0), Value((num(r_87990) - (num(t_87991) * 0.32)))}; call(G.el_3865, undefined, t209009, uint32_t(3)); }), Value((num(t_87991) * 0.3)), TX(1424), Value(0.5)}; invoke(t209007, NM(183), SITE(133335), t209008, uint32_t(4)); }); });
(void)({ const Value t209010 = P14_87989; ({ const Value t209011[] = {glue({TX(1643), Value(((-num(r_87990)) * 0.82)), TX(1), Value(({ double t209012 = (num(r_87990) * 0.57); (t209012 + (num(t_87991) * 0.2)); })), TX(10054), add(r_87990, Value((num(t_87991) * 0.2))), TX(1), add(r_87990, Value((num(t_87991) * 0.2))), TX(6696), Value((num(r_87990) * 0.82)), TX(1), Value(({ double t209013 = (num(r_87990) * 0.57); (t209013 + (num(t_87991) * 0.2)); }))}), Value((num(t_87991) * 0.22)), lit6_87993, Value(0.55)}; invoke(t209010, NM(183), SITE(133336), t209011, uint32_t(4)); }); });
return undefined;
}
// rear 125599
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88076 = c[0]; 
(void)({ const Value t209860 = P14_88076; ({ const Value t209861[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t209860, NM(539), SITE(133664), t209861, uint32_t(3)); }); });
(void)({ const Value t209862 = P14_88076; ({ const Value t209863[] = {TX(11709), TX(1424)}; invoke(t209862, NM(181), SITE(133665), t209863, uint32_t(2)); }); });
(void)({ const Value t209864[] = {P14_88076, ({ const Value t209865[] = {G.S27_3883}; call(G.hull5_3862, undefined, t209865, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2079), {Value(0.45), Value(0.4)})}; call(G.shell3_3866, undefined, t209864, uint32_t(5)); });
(void)({ const Value t209866[] = {P14_88076, ({ const Value t209867[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3862, undefined, t209867, uint32_t(1)); }), ({ const Value t209868[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3862, undefined, t209868, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3867, undefined, t209866, uint32_t(6)); });
(void)({ const Value t209869 = P14_88076; ({ const Value t209870[] = {({ const Value t209871[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3862, undefined, t209871, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t209869, NM(183), SITE(133666), t209870, uint32_t(4)); }); });
(void)({ const Value t209872 = P14_88076; ({ const Value t209873[] = {({ const Value t209874[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3862, undefined, t209874, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209872, NM(236), SITE(133667), t209873, uint32_t(4)); }); });
(void)({ const Value t209875 = P14_88076; ({ const Value t209876[] = {({ const Value t209877[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3862, undefined, t209877, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t209875, NM(183), SITE(133668), t209876, uint32_t(4)); }); });
(void)({ const Value t209878 = P14_88076; ({ const Value t209879[] = {TX(11710), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209878, NM(1805), SITE(133669), t209879, uint32_t(4)); }); });
(void)({ const Value t209880 = P14_88076; ({ const Value t209881[] = {({ const Value t209882[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3865, undefined, t209882, uint32_t(4)); }), TX(1424)}; invoke(t209880, NM(181), SITE(133670), t209881, uint32_t(2)); }); });
(void)({ const Value t209883 = P14_88076; ({ const Value t209884[] = {({ const Value t209885[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3865, undefined, t209885, uint32_t(4)); }), TX(1423)}; invoke(t209883, NM(181), SITE(133671), t209884, uint32_t(2)); }); });
(void)({ const Value t209886 = P14_88076; ({ const Value t209887[] = {({ const Value t209888[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3865, undefined, t209888, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t209886, NM(236), SITE(133672), t209887, uint32_t(4)); }); });
(void)({ const Value t209889 = P14_88076; ({ const Value t209890[] = {({ const Value t209891[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t209891, uint32_t(5)); }), TX(1423)}; invoke(t209889, NM(181), SITE(133673), t209890, uint32_t(2)); }); });
(void)({ const Value t209892[] = {P14_88076, TX(11711), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; call(G.side4_3870, undefined, t209892, uint32_t(5)); });
Value T4_88077 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_88078 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t209893 = P14_88076; ({ const Value t209894[] = {({ const Value t209895[] = {T4_88077}; call(G.hull5_3862, undefined, t209895, uint32_t(1)); }), TX(1446)}; invoke(t209893, NM(181), SITE(133674), t209894, uint32_t(2)); }); });
(void)({ const Value t209896 = P14_88076; ({ const Value t209897[] = {({ const Value t209898[] = {T4_88077}; call(G.hull5_3862, undefined, t209898, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.25), TX(1446), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t209896, NM(236), SITE(133675), t209897, uint32_t(4)); }); });
(void)({ const Value t209899 = P14_88076; ({ const Value t209900[] = {({ const Value t209901[] = {T4_88077}; call(G.hull5_3862, undefined, t209901, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.45)}; invoke(t209899, NM(183), SITE(133676), t209900, uint32_t(4)); }); });
(void)({ const Value t209902 = P14_88076; ({ const Value t209903[] = {({ const Value t209904[] = {I2_88078}; call(G.hull5_3862, undefined, t209904, uint32_t(1)); }), TX(1416)}; invoke(t209902, NM(181), SITE(133677), t209903, uint32_t(2)); }); });
(void)({ const Value t209905 = P14_88076; ({ const Value t209906[] = {({ const Value t209907[] = {I2_88078}; call(G.hull5_3862, undefined, t209907, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1446), Value(0.9)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(0.86), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t209905, NM(236), SITE(133678), t209906, uint32_t(4)); }); });
(void)({ const Value t209908 = P14_88076; ({ const Value t209909[] = {({ const Value t209910[] = {I2_88078}; call(G.hull5_3862, undefined, t209910, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t209908, NM(183), SITE(133679), t209909, uint32_t(4)); }); });
for (Walk t209911(listed({Value(51.6)})); t209911.next();) { Value x_88079 = t209911.now();
{
(void)({ const Value t209912 = P14_88076; ({ const Value t209913[] = {({ const Value t209914[] = {x_88079, Value(65.6), Value(4.3)}; call(G.el_3865, undefined, t209914, uint32_t(3)); }), TX(1424)}; invoke(t209912, NM(96), SITE(133680), t209913, uint32_t(2)); }); });
(void)({ const Value t209915 = P14_88076; ({ const Value t209916[] = {({ const Value t209917[] = {x_88079, Value(65.6), Value(4.0)}; call(G.el_3865, undefined, t209917, uint32_t(3)); }), TX(1423)}; invoke(t209915, NM(96), SITE(133681), t209916, uint32_t(2)); }); });
(void)({ const Value t209918 = P14_88076; ({ const Value t209919[] = {TX(1857), ({ const Value t209920[] = {x_88079, Value(65.6), Value(3.2)}; call(G.el_3865, undefined, t209920, uint32_t(3)); })}; invoke(t209918, NM(257), SITE(133682), t209919, uint32_t(2)); }); });
(void)({ const Value t209921 = P14_88076; ({ const Value t209922[] = {({ const Value t209923[] = {x_88079, Value(57.0), Value(4.3)}; call(G.el_3865, undefined, t209923, uint32_t(3)); }), TX(1424)}; invoke(t209921, NM(96), SITE(133683), t209922, uint32_t(2)); }); });
(void)({ const Value t209924 = P14_88076; ({ const Value t209925[] = {({ const Value t209926[] = {x_88079, Value(57.0), Value(4.0)}; call(G.el_3865, undefined, t209926, uint32_t(3)); }), TX(1423)}; invoke(t209924, NM(96), SITE(133684), t209925, uint32_t(2)); }); });
(void)({ const Value t209927 = P14_88076; ({ const Value t209928[] = {TX(46), ({ const Value t209929[] = {x_88079, Value(57.0), Value(3.4)}; call(G.el_3865, undefined, t209929, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t209927, NM(257), SITE(133685), t209928, uint32_t(3)); }); });
for (Walk t209930(listed({Value(57.0), Value(65.6)})); t209930.next();) { Value y_88080 = t209930.now();
{
(void)({ const Value t209931 = P14_88076; ({ const Value t209932[] = {({ const Value t209933[] = {x_88079, y_88080, Value(1.9)}; call(G.el_3865, undefined, t209933, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t209931, NM(1804), SITE(133686), t209932, uint32_t(4)); }); });
(void)({ const Value t209934 = P14_88076; ({ const Value t209935[] = {glue({TX(1643), Value((num(x_88079) - 2.0)), TX(1), add(y_88080, Value(1.0)), TX(8817), Value((num(x_88079) - 1.0)), TX(1), add(y_88080, Value(2.6)), TX(197), add(x_88079, Value(1.0)), TX(1), add(y_88080, Value(2.4)), TX(8817), Value((num(x_88079) - 0.6)), TX(1), add(y_88080, Value(1.6)), TX(197), Value((num(x_88079) - 2.0)), TX(1), add(y_88080, Value(1.0)), TX(2503)}), TX(1575), Value(0.5)}; invoke(t209934, NM(96), SITE(133687), t209935, uint32_t(3)); }); });
}
}
(void)({ const Value t209936 = P14_88076; ({ const Value t209937[] = {({ const Value t209938[] = {Value((num(x_88079) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3864, undefined, t209938, uint32_t(5)); }), TX(1423)}; invoke(t209936, NM(96), SITE(133688), t209937, uint32_t(2)); }); });
(void)({ const Value t209939 = P14_88076; ({ const Value t209940[] = {({ const Value t209941[] = {Value((num(x_88079) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3864, undefined, t209941, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t209939, NM(96), SITE(133689), t209940, uint32_t(2)); }); });
}
}
(void)({ const Value t209942 = P14_88076; ({ const Value t209943[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t209942, NM(573), SITE(133690), t209943, uint32_t(4)); }); });
(void)({ const Value t209944 = P14_88076; ({ const Value t209945[] = {({ const Value t209946[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3865, undefined, t209946, uint32_t(3)); }), TX(2531)}; invoke(t209944, NM(96), SITE(133691), t209945, uint32_t(2)); }); });
(void)({ const Value t209947 = P14_88076; ({ const Value t209948[] = {({ const Value t209949[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3865, undefined, t209949, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t209947, NM(96), SITE(133692), t209948, uint32_t(3)); }); });
(void)({ const Value t209950 = P14_88076; ({ const Value t209951[] = {TX(11712), TX(1424)}; invoke(t209950, NM(181), SITE(133693), t209951, uint32_t(2)); }); });
for (Walk t209952(listed({Value(41.0), Value(48.6)})); t209952.next();) { Value x_88081 = t209952.now();
{
(void)({ const Value t209953 = P14_88076; ({ const Value t209954[] = {x_88081, Value(27.4), Value(4.1)}; invoke(t209953, NM(743), SITE(133694), t209954, uint32_t(3)); }); });
}
}
(void)({ const Value t209955 = P14_88076; ({ const Value t209956[] = {({ const Value t209957[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3865, undefined, t209957, uint32_t(3)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t209955, NM(183), SITE(133695), t209956, uint32_t(4)); }); });
return undefined;
}
// bonnet 126018
Value w15006(const Call& c) { (void)c;     Value P14_88168 = c[0]; 
Value m3_88169 = TX(11846); Value a2_88170 = TX(11847); Value b_88171 = TX(11848);
(void)({ const Value t210623 = P14_88168; ({ const Value t210624[] = {m3_88169, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.8), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210623, NM(236), SITE(133951), t210624, uint32_t(4)); }); });
{ double i_88172 = 0.0;
for (; (i_88172 < 4.0); (i_88172 = (i_88172 + 1.0))) {
(void)({ const Value t210626 = P14_88168; ({ const Value t210627[] = {glue({TX(1643), Value((2.0 - (i_88172 * 2.0))), TX(1), Value(((-22.4) - (i_88172 * 1.1))), TX(2502), Value((54.0 + (i_88172 * 2.0))), TX(1), Value(((-22.4) - (i_88172 * 1.1)))}), Value(0.35), TX(1766), Value(0.7)}; invoke(t210626, NM(183), SITE(133952), t210627, uint32_t(4)); }); });
} }
for (Walk t210628(listed({a2_88170, b_88171})); t210628.next();) { Value d_88173 = t210628.now();
{
(void)({ const Value t210629 = P14_88168; ({ const Value t210630[] = {d_88173, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210629, NM(236), SITE(133953), t210630, uint32_t(4)); }); });
(void)({ const Value t210631 = P14_88168; ({ const Value t210632[] = {d_88173, Value(0.4), TX(2505), Value(0.5)}; invoke(t210631, NM(183), SITE(133954), t210632, uint32_t(4)); }); });
}
}
(void)({ const Value t210633 = P14_88168; ({ const Value t210634[] = {TX(11849), Value(0.9), TX(1424), Value(0.95)}; invoke(t210633, NM(183), SITE(133955), t210634, uint32_t(4)); }); });
return undefined;
}
// dash 127043
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88457 = c[0]; 
Value T4_88458 = TX(12176);
(void)({ const Value t212255 = P14_88457; ({ const Value t212256[] = {T4_88458, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t212255, NM(181), SITE(134599), t212256, uint32_t(2)); }); });
(void)({ const Value t212257 = P14_88457; ({ const Value t212258[] = {TX(12177), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t212257, NM(236), SITE(134600), t212258, uint32_t(4)); }); });
Value A3_88459 = TX(12178);
(void)({ const Value t212259[] = {P14_88457, A3_88459, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3898, undefined, t212259, uint32_t(6)); });
(void)({ const Value t212260 = P14_88457; ({ const Value t212261[] = {A3_88459, Value(0.5), TX(2549), Value(0.85)}; invoke(t212260, NM(183), SITE(134601), t212261, uint32_t(4)); }); });
for (Walk t212262(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t212262.next();) { const Value t212263 = listOf(t212262.now()); Value x_88462 = element(t212263, 0.0); Value y_88463 = element(t212263, 1.0);
{
(void)({ const Value t212264 = P14_88457; ({ const Value t212265[] = {({ const Value t212266[] = {x_88462, y_88463, Value(0.5)}; call(G.ell_3832, undefined, t212266, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t212264, NM(181), SITE(134602), t212265, uint32_t(2)); }); });
(void)({ const Value t212267 = P14_88457; ({ const Value t212268[] = {({ const Value t212269[] = {x_88462, y_88463, Value(0.5)}; call(G.ell_3832, undefined, t212269, uint32_t(3)); }), Value(0.15), TX(2549), Value(0.7)}; invoke(t212267, NM(183), SITE(134603), t212268, uint32_t(4)); }); });
}
}
for (Walk t212270(listed({Value((-42.0)), Value((-37.2))})); t212270.next();) { Value x_88464 = t212270.now();
{
(void)({ const Value t212271[] = {P14_88457, x_88464, Value((-26.0))}; call(G.rocker_3899, undefined, t212271, uint32_t(3)); });
}
}
(void)({ const Value t212272 = P14_88457; ({ const Value t212273[] = {({ const Value t212274[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3833, undefined, t212274, uint32_t(5)); }), TX(1424)}; invoke(t212272, NM(181), SITE(134604), t212273, uint32_t(2)); }); });
(void)({ const Value t212275 = P14_88457; ({ const Value t212276[] = {({ const Value t212277[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_3833, undefined, t212277, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t212275, NM(181), SITE(134605), t212276, uint32_t(2)); }); });
(void)({ const Value t212278 = P14_88457; ({ const Value t212279[] = {({ const Value t212280[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3833, undefined, t212280, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t212278, NM(183), SITE(134606), t212279, uint32_t(4)); }); });
(void)({ const Value t212281[] = {P14_88457, Value((-37.2)), Value((-32.6))}; call(G.rocker_3899, undefined, t212281, uint32_t(3)); });
(void)({ const Value t212282[] = {P14_88457, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3899, undefined, t212282, uint32_t(5)); });
(void)({ const Value t212283[] = {P14_88457, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3899, undefined, t212283, uint32_t(5)); });
Value B12_88460 = TX(12179); Value G16_88461 = TX(12180);
(void)({ const Value t212284[] = {P14_88457, B12_88460, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3898, undefined, t212284, uint32_t(6)); });
(void)({ const Value t212285[] = {P14_88457, G16_88461, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3898, undefined, t212285, uint32_t(6)); });
(void)({ const Value t212286 = P14_88457; ({ const Value t212287[] = {G16_88461, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t212286, NM(236), SITE(134607), t212287, uint32_t(4)); }); });
(void)({ const Value t212288 = P14_88457; ({ const Value t212289[] = {TX(12181), Value(0.5), TX(2549), Value(0.8)}; invoke(t212288, NM(183), SITE(134608), t212289, uint32_t(4)); }); });
(void)({ const Value t212290 = P14_88457; ({ const Value t212291[] = {({ const Value t212292[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3833, undefined, t212292, uint32_t(5)); }), TX(1424)}; invoke(t212290, NM(181), SITE(134609), t212291, uint32_t(2)); }); });
(void)({ const Value t212293 = P14_88457; ({ const Value t212294[] = {({ const Value t212295[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3833, undefined, t212295, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212293, NM(183), SITE(134610), t212294, uint32_t(4)); }); });
(void)({ const Value t212296 = P14_88457; ({ const Value t212297[] = {({ const Value t212298[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_3833, undefined, t212298, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t212296, NM(181), SITE(134611), t212297, uint32_t(2)); }); });
(void)({ const Value t212299 = P14_88457; ({ const Value t212300[] = {TX(12182), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t212299, NM(183), SITE(134612), t212300, uint32_t(4)); }); });
{ double i_88465 = 0.0;
for (; (i_88465 < 5.0); (i_88465 = (i_88465 + 1.0))) {
(void)({ const Value t212302 = P14_88457; ({ const Value t212303[] = {({ const Value t212304[] = {Value((30.8 + (i_88465 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_3833, undefined, t212304, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t212302, NM(181), SITE(134613), t212303, uint32_t(2)); }); });
} }
for (Walk t212305(listed({Value(27.8), Value(41.4)})); t212305.next();) { Value x_88466 = t212305.now();
{
(void)({ const Value t212306 = P14_88457; ({ const Value t212307[] = {({ const Value t212308[] = {x_88466, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212308, uint32_t(5)); }), TX(2549)}; invoke(t212306, NM(181), SITE(134614), t212307, uint32_t(2)); }); });
(void)({ const Value t212309 = P14_88457; ({ const Value t212310[] = {glue({TX(1643), x_88466, TX(12183)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t212309, NM(183), SITE(134615), t212310, uint32_t(4)); }); });
}
}
(void)({ const Value t212311 = P14_88457; ({ const Value t212312[] = {TX(12184), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t212311, NM(181), SITE(134616), t212312, uint32_t(2)); }); });
(void)({ const Value t212313 = P14_88457; ({ const Value t212314[] = {TX(12185), Value(0.4), TX(1424), Value(0.8)}; invoke(t212313, NM(183), SITE(134617), t212314, uint32_t(4)); }); });
(void)({ const Value t212315[] = {P14_88457, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2549)}; call(G.slats2_3859, undefined, t212315, uint32_t(7)); });
(void)({ const Value t212316[] = {P14_88457, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2549)}; call(G.slats2_3859, undefined, t212316, uint32_t(7)); });
(void)({ const Value t212317 = P14_88457; ({ const Value t212318[] = {TX(12186), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t212317, NM(181), SITE(134618), t212318, uint32_t(2)); }); });
(void)({ const Value t212319 = P14_88457; ({ const Value t212320[] = {TX(12187), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t212319, NM(236), SITE(134619), t212320, uint32_t(4)); }); });
(void)({ const Value t212321 = P14_88457; ({ const Value t212322[] = {TX(12188), Value(0.4), TX(1424), Value(0.8)}; invoke(t212321, NM(183), SITE(134620), t212322, uint32_t(4)); }); });
(void)({ const Value t212323 = P14_88457; ({ const Value t212324[] = {({ const Value t212325[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3832, undefined, t212325, uint32_t(3)); }), TX(2549)}; invoke(t212323, NM(181), SITE(134621), t212324, uint32_t(2)); }); });
(void)({ const Value t212326 = P14_88457; ({ const Value t212327[] = {({ const Value t212328[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3832, undefined, t212328, uint32_t(3)); }), TX(1424)}; invoke(t212326, NM(181), SITE(134622), t212327, uint32_t(2)); }); });
(void)({ const Value t212329 = P14_88457; ({ const Value t212330[] = {TX(12189), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t212329, NM(236), SITE(134623), t212330, uint32_t(4)); }); });
(void)({ const Value t212331 = P14_88457; ({ const Value t212332[] = {({ const Value t212333[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3832, undefined, t212333, uint32_t(3)); }), TX(1424)}; invoke(t212331, NM(181), SITE(134624), t212332, uint32_t(2)); }); });
(void)({ const Value t212334 = P14_88457; ({ const Value t212335[] = {({ const Value t212336[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3832, undefined, t212336, uint32_t(3)); }), TX(2549)}; invoke(t212334, NM(181), SITE(134625), t212335, uint32_t(2)); }); });
(void)({ const Value t212337 = P14_88457; ({ const Value t212338[] = {TX(12190), Value(0.3), TX(1424), Value(0.9)}; invoke(t212337, NM(183), SITE(134626), t212338, uint32_t(4)); }); });
(void)({ const Value t212339[] = {P14_88457, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3838, undefined, t212339, uint32_t(5)); });
return undefined;
}
// quad 131050
Value w15266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89779 = c[0]; Value n3_89780 = c[1]; Value col_89781 = c[2]; Value uv_89782 = c[3]; 
if (!truthy(({ const Value t219540 = global(NM(154), SITE(137103)); ({ const Value t219541[] = {element(n3_89780, 0.0)}; invoke(t219540, NM(1466), SITE(137104), t219541, uint32_t(1)); }); }))) {
(void)(n3_89780 = listed({n3_89780, n3_89780, n3_89780, n3_89780}));
}

(void)({ const Value t219542 = self; ({ const Value t219543[] = {f15267(p_89779), f15267(n3_89780), col_89781, f15267(uv_89782)}; invoke(t219542, NM(3247), SITE(137105), t219543, uint32_t(4)); }); });
(void)({ const Value t219544 = self; ({ const Value t219545[] = {f15268(p_89779), f15268(n3_89780), col_89781, f15268(uv_89782)}; invoke(t219544, NM(3247), SITE(137106), t219545, uint32_t(4)); }); });
return undefined;
}
// loft 131057
Value w15269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_89787 = c[0]; Value col_89788 = c[1]; Value t219548 = c[2]; if (t219548.undef()) t219548 = Value(object()); const Value t219549 = t219548; needObject(t219549); Value t219550 = get(t219549, NM(15), SITE(137107)); if (t219550.undef()) t219550 = Value(false); Value round13_89789 = t219550; Value t219551 = get(t219549, NM(503), SITE(137108)); if (t219551.undef()) t219551 = Value(true); Value ends4_89790 = t219551; 
Value m3_89791 = lengthOf(element(rings4_89787, 0.0), SITE(137109)); Value mid5_89792 = ({ const Value t219552 = rings4_89787; ({ const Value t219553[] = {Value(function(w15270, "", 1, {m3_89791}, 2))}; invoke(t219552, NM(16), SITE(137110), t219553, uint32_t(1)); }); });
{ double i_89796 = 0.0;
for (; ({ double t219555 = i_89796; (t219555 < (num(lengthOf(rings4_89787, SITE(137111))) - 1.0)); }); (i_89796 = (i_89796 + 1.0))) {
{ double j_89797 = 0.0;
for (; less(Value(j_89797), m3_89791, 0); (j_89797 = (j_89797 + 1.0))) {
{
double k_89798 = Jmod((j_89797 + 1.0), num(m3_89791)); Value q2_89799 = listed({({ Value t219557 = element(rings4_89787, i_89796); element(t219557, j_89797); }), element(element(rings4_89787, i_89796), k_89798), element(element(rings4_89787, (i_89796 + 1.0)), k_89798), ({ Value t219558 = element(rings4_89787, (i_89796 + 1.0)); element(t219558, j_89797); })}); Value c2_89800 = ({ const Value t219560 = ({ const Value t219559[] = {element(mid5_89792, i_89796), element(mid5_89792, (i_89796 + 1.0))}; call(G.add9_3972, undefined, t219559, uint32_t(2)); }); ({ const Value t219561[] = {Value(function(w15272, "", 1, {}, 2))}; invoke(t219560, NM(16), SITE(137112), t219561, uint32_t(1)); }); });
Value f3_89801 = ({ const Value t219562[] = {({ const Value t219563[] = {({ const Value t219564[] = {element(q2_89799, 2.0), element(q2_89799, 0.0)}; call(G.sub_3973, undefined, t219564, uint32_t(2)); }), ({ const Value t219565[] = {element(q2_89799, 3.0), element(q2_89799, 1.0)}; call(G.sub_3973, undefined, t219565, uint32_t(2)); })}; call(G.cross4_3975, undefined, t219563, uint32_t(2)); })}; call(G.unit_3976, undefined, t219562, uint32_t(1)); });
if (less(({ const Value t219566[] = {f3_89801, ({ const Value t219567[] = {({ const Value t219569 = ({ const Value t219568[] = {element(q2_89799, 0.0), element(q2_89799, 2.0)}; call(G.add9_3972, undefined, t219568, uint32_t(2)); }); ({ const Value t219570[] = {Value(function(w15273, "", 1, {}, 2))}; invoke(t219569, NM(16), SITE(137113), t219570, uint32_t(1)); }); }), c2_89800}; call(G.sub_3973, undefined, t219567, uint32_t(2)); })}; call(G.dot2_3974, undefined, t219566, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_89801 = ({ const Value t219571 = f3_89801; ({ const Value t219572[] = {Value(function(w15274, "", 1, {}, 2))}; invoke(t219571, NM(16), SITE(137114), t219572, uint32_t(1)); }); }));
}
(void)({ const Value t219573 = self; ({ const Value t219574[] = {q2_89799, (truthy(round13_89789) ? listed({({ const Value t219575[] = {element(q2_89799, 0.0), element(mid5_89792, i_89796)}; call(G.sub_3973, undefined, t219575, uint32_t(2)); }), ({ const Value t219576[] = {element(q2_89799, 1.0), element(mid5_89792, i_89796)}; call(G.sub_3973, undefined, t219576, uint32_t(2)); }), ({ const Value t219577[] = {element(q2_89799, 2.0), element(mid5_89792, (i_89796 + 1.0))}; call(G.sub_3973, undefined, t219577, uint32_t(2)); }), ({ const Value t219578[] = {element(q2_89799, 3.0), element(mid5_89792, (i_89796 + 1.0))}; call(G.sub_3973, undefined, t219578, uint32_t(2)); })}) : f3_89801), col_89788}; invoke(t219573, NM(1625), SITE(137115), t219574, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_89790)) {
for (Walk t219579(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_89787, SITE(137116))) - 1.0)), Value((num(lengthOf(rings4_89787, SITE(137117))) - 2.0))})})); t219579.next();) { const Value t219580 = listOf(t219579.now()); Value i_89805 = element(t219580, 0.0); Value o_89806 = element(t219580, 1.0);
{
Value f3_89807 = ({ const Value t219581[] = {({ const Value t219582[] = {element(mid5_89792, i_89805), element(mid5_89792, o_89806)}; call(G.sub_3973, undefined, t219582, uint32_t(2)); })}; call(G.unit_3976, undefined, t219581, uint32_t(1)); });
{ double j_89808 = 1.0;
for (; ({ double t219584 = j_89808; (t219584 < (num(m3_89791) - 1.0)); }); (j_89808 = (j_89808 + 1.0))) {
(void)({ const Value t219585 = self; ({ const Value t219586[] = {listed({element(element(rings4_89787, i_89805), 0.0), ({ Value t219587 = element(rings4_89787, i_89805); element(t219587, j_89808); }), ({ Value t219588 = element(rings4_89787, i_89805); element(t219588, (j_89808 + 1.0)); })}), listed({f3_89807, f3_89807, f3_89807}), col_89788}; invoke(t219585, NM(3247), SITE(137118), t219586, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219589 = self; invoke(t219589, NM(663), SITE(137119), nullptr, uint32_t(0)); });
return undefined;
}
// function 131112
Value w15294(const Call& c) { (void)c;   const double k_89887 = num(c.fn->held_()[0]); const Value z_89886 = c.fn->held_()[1]; const Value d_89876 = c.fn->held_()[2]; const double C5_89877 = num(c.fn->held_()[3]); const double S37_89878 = num(c.fn->held_()[4]);  const Value t219710 = listOf(c[0]); Value a3_89888 = element(t219710, 0.0); Value b2_89889 = element(t219710, 1.0); 
return ({ double t219711 = (num(a3_89888) * k_89887); f15292(t219711, (less(b2_89889, Value(0.0), 0) ? b2_89889 : Value((num(b2_89889) * k_89887))), z_89886, d_89876, C5_89877, S37_89878); });
}
// beam 133299
Value w15504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_91032 = c[0]; Value A3_91033 = c[1]; Value K_91034 = c[2]; Value L3_91035 = c[3]; 
return (truthy(({ const Value t222657 = ({ const Value t222656[] = {o_91032}; call(G.unlit_4064, undefined, t222656, uint32_t(1)); }); truthy(t222657) ? t222657 : Value((less(get(o_91032, NM(122), SITE(139858)), Value(2.0), 1) && !truthy(get(o_91032, NM(928), SITE(139859))))); })) ? Value(0.0) : ({ const Value t222654[] = {L3_91035, ({ const Value t222655[] = {get(get(A3_91033, NM(4), SITE(139854)), NM(106), SITE(139855)), Value(991.0), Value(double(i32(num(get(o_91032, NM(49), SITE(139856)))) | i32(0.0)))}; call(G.hash_224, undefined, t222655, uint32_t(3)); }), get(K_91034, NM(1371), SITE(139857))}; call(G.driver2_1665, undefined, t222654, uint32_t(3)); }));
}
// slim3 133531
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value o_91216 = c[0]; 
return Value(less(({ const Value t222995[] = {o_91216}; call(G.halfOf_798, undefined, t222995, uint32_t(1)); }), Value(0.5), 0));
}
// P14 134003
Value f15566(Value o_91371, Value L3_91363, double k__91364, Value S37_91365) { 
return ({ const Value t223369 = ({ const Value t223367 = L3_91363; ({ const Value t223368[] = {o_91371}; invoke(t223367, NM(267), SITE(140437), t223368, uint32_t(1)); }); }); ({ const Value t223370[] = {Value(function(w15567, "", 2, {Value(k__91364), S37_91365, o_91371}, 2))}; invoke(t223369, NM(16), SITE(140438), t223370, uint32_t(1)); }); });
}
// constructor 134867
Value w15653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_91930 = c[0]; Value O2_91931 = c[1]; Value s2_91932 = c[2]; Value q2_91933 = c[3]; 
(void)({ const Value t225031 = P14_91930; set(self, NM(633), t225031, SITE(141896)); t225031; });
(void)({ const Value t225032 = O2_91931; set(self, NM(3373), t225032, SITE(141897)); t225032; });
(void)({ const Value t225033 = s2_91932; set(self, NM(77), t225033, SITE(141898)); t225033; });
(void)({ const Value t225034 = q2_91933; set(self, NM(554), t225034, SITE(141899)); t225034; });
const Value t225035 = listOf(get(q2_91933, NM(75), SITE(141900))); Value ue_91934 = element(t225035, 0.0); Value ve_91935 = element(t225035, 1.0); const Value t225036 = listOf(get(q2_91933, NM(188), SITE(141901))); Value uf_91936 = element(t225036, 0.0); Value vf_91937 = element(t225036, 1.0);
(void)({ const Value t225037 = ue_91934; set(self, NM(3374), t225037, SITE(141902)); t225037; });
(void)({ const Value t225039 = ({ const Value t225038 = get(q2_91933, NM(1447), SITE(141903)); truthy(t225038) ? t225038 : Value(84.0); }); set(self, NM(4), t225039, SITE(141904)); t225039; });
(void)({ const double t225041 = (({ double t225040 = G.F4_4119; (t225040 * num(get(self, NM(4), SITE(141905)))); }) / num(ue_91934)); set(self, NM(108), Value(t225041), SITE(141906)); t225041; });
(void)({ const Value t225043 = listed({listed({uf_91936, vf_91937}), listed({ue_91934, ve_91935}), listed({({ const Value t225042 = get(q2_91933, NM(187), SITE(141907)); truthy(t225042) ? t225042 : Value(88.0); }), get(q2_91933, NM(655), SITE(141908))})}); set(self, NM(48), t225043, SITE(141909)); t225043; });
(void)({ const double t225046 = ({ Value t225045 = get(self, NM(108), SITE(141910)); (num(t225045) - (({ double t225044 = G.F4_4119; (t225044 * num(get(self, NM(4), SITE(141911)))); }) / 92.0)); }); set(self, NM(337), Value(t225046), SITE(141912)); t225046; });
(void)({ const Value t225048 = ({ const Value t225047 = get(q2_91933, NM(764), SITE(141913)); truthy(t225047) ? t225047 : glue({ue_91934, TX(1), ve_91935, TX(9205), add(ue_91934, Value(0.8)), TX(1), Value((num(ve_91935) - 2.4)), TX(197), add(ue_91934, Value(0.4)), TX(1), Value((num(ve_91935) - 11.0)), TX(197), Value((num(ue_91934) - 3.0)), TX(1), Value((num(ve_91935) - 20.0)), TX(197), Value((num(ue_91934) - 5.0)), TX(13455)}); }); set(self, NM(764), t225048, SITE(141914)); t225048; });
return self;
}
// crank2 135327
Value w15711(const Call& c) { (void)c;     Value D9_92199 = c[0]; Value b_92200 = c[1]; Value h4_92201 = c[2]; Value t225760 = c[3]; if (t225760.undef()) t225760 = Value(4.0); Value x_92202 = t225760; Value t225761 = c[4]; if (t225761.undef()) t225761 = Value(8.6); Value y_92203 = t225761; 
double l_92204 = Jhypot(num(x_92202), num(y_92203)); Value e_92205 = listed({add(b_92200, Value((num(x_92202) * (1.0 + (0.6 / l_92204))))), add(h4_92201, Value((num(y_92203) * (1.0 + (0.6 / l_92204)))))});
(void)({ const Value t225762 = D9_92199; ({ const Value t225763[] = {({ const Value t225764 = D9_92199; ({ const Value t225765[] = {b_92200, h4_92201, Value(2.4)}; invoke(t225764, NM(15), SITE(142292), t225765, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225762, NM(181), SITE(142293), t225763, uint32_t(4)); }); });
(void)({ const Value t225766 = D9_92199; ({ const Value t225767[] = {({ const Value t225768 = D9_92199; ({ const Value t225769[] = {b_92200, h4_92201, Value(2.4)}; invoke(t225768, NM(15), SITE(142294), t225769, uint32_t(3)); }); }), Value(0.35), TX(2549), Value(0.8), Value(1.0)}; invoke(t225766, NM(47), SITE(142295), t225767, uint32_t(5)); }); });
(void)({ const Value t225770 = D9_92199; ({ const Value t225771[] = {listed({listed({b_92200, h4_92201}), listed({add(b_92200, x_92202), add(h4_92201, y_92203)})}), Value(1.7), TX(2549), Value(0.95), Value(3.0)}; invoke(t225770, NM(183), SITE(142296), t225771, uint32_t(5)); }); });
(void)({ const Value t225772 = D9_92199; ({ const Value t225773[] = {listed({listed({Value((num(b_92200) - 0.3)), h4_92201}), listed({Value((num(add(b_92200, x_92202)) - 0.3)), add(h4_92201, y_92203)})}), Value(0.35), TX(1575), Value(0.4), Value(3.0)}; invoke(t225772, NM(183), SITE(142297), t225773, uint32_t(5)); }); });
(void)({ const Value t225774 = D9_92199; ({ const Value t225775[] = {({ const Value t225776 = D9_92199; ({ Arr* t225777 = array(2); spread(t225777, e_92205); t225777->push(Value(2.0)); const Value t225777r = invoke(t225776, NM(15), SITE(142298), t225777->a, uint32_t(t225777->n)); keep(t225777); t225777r; }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225774, NM(181), SITE(142299), t225775, uint32_t(4)); }); });
(void)({ const Value t225778 = D9_92199; ({ const Value t225779[] = {({ const Value t225780 = D9_92199; ({ Arr* t225781 = array(2); spread(t225781, e_92205); t225781->push(Value(2.0)); const Value t225781r = invoke(t225780, NM(15), SITE(142300), t225781->a, uint32_t(t225781->n)); keep(t225781); t225781r; }); }), Value(0.3), TX(2532), Value(0.8), Value(6.0)}; invoke(t225778, NM(47), SITE(142301), t225779, uint32_t(5)); }); });
return undefined;
}
// door 136207
Value w15766(const Call& c) { (void)c;     Value D9_92375 = c[0]; 
(void)({ const Value t226853 = D9_92375; ({ const Value t226854[] = {TX(13652), Value(0.4), TX(1424), Value(0.5)}; invoke(t226853, NM(183), SITE(142806), t226854, uint32_t(4)); }); });
Value I2_92376 = TX(13656);
(void)({ const Value t226855 = D9_92375; ({ const Value t226856[] = {I2_92376, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t226855, NM(181), SITE(142807), t226856, uint32_t(2)); }); });
(void)({ const Value t226857 = D9_92375; ({ const Value t226858[] = {I2_92376, listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226857, NM(236), SITE(142808), t226858, uint32_t(2)); }); });
(void)({ const Value t226859 = D9_92375; ({ const Value t226860[] = {I2_92376, Value(0.4), TX(1424), Value(0.6)}; invoke(t226859, NM(47), SITE(142809), t226860, uint32_t(4)); }); });
(void)({ const Value t226861 = D9_92375; ({ const Value t226862[] = {({ const Value t226863 = D9_92375; ({ const Value t226864[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t226863, NM(82), SITE(142810), t226864, uint32_t(5)); }); }), TX(1424)}; invoke(t226861, NM(181), SITE(142811), t226862, uint32_t(2)); }); });
(void)({ const Value t226865 = D9_92375; ({ const Value t226866[] = {({ const Value t226867 = D9_92375; ({ const Value t226868[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t226867, NM(82), SITE(142812), t226868, uint32_t(5)); }); }), TX(2532), Value(1.0), Value(1.4)}; invoke(t226865, NM(181), SITE(142813), t226866, uint32_t(4)); }); });
(void)({ const Value t226869 = D9_92375; ({ const Value t226870[] = {TX(13657), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t226869, NM(181), SITE(142814), t226870, uint32_t(4)); }); });
(void)({ const Value t226871 = D9_92375; ({ const Value t226872[] = {TX(13658), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t226871, NM(183), SITE(142815), t226872, uint32_t(5)); }); });
for (Walk t226873(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t226873.next();) { const Value t226874 = listOf(t226873.now()); Value x_92377 = element(t226874, 0.0); Value y_92378 = element(t226874, 1.0);
(void)({ const Value t226875 = D9_92375; ({ const Value t226876[] = {({ const Value t226877 = D9_92375; ({ const Value t226878[] = {x_92377, y_92378, add(x_92377, Value(3.6)), add(y_92378, Value(2.0)), Value(0.4)}; invoke(t226877, NM(82), SITE(142816), t226878, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(6.3)}; invoke(t226875, NM(181), SITE(142817), t226876, uint32_t(4)); }); });
}
(void)({ const Value t226879 = D9_92375; ({ const Value t226880[] = {TX(13659), TX(1424), Value(0.8), Value(6.3)}; invoke(t226879, NM(181), SITE(142818), t226880, uint32_t(4)); }); });
(void)({ const Value t226881 = D9_92375; ({ const Value t226882[] = {TX(13660), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t226881, NM(181), SITE(142819), t226882, uint32_t(4)); }); });
(void)({ const Value t226883 = D9_92375; ({ const Value t226884[] = {TX(13660), Value(0.4), TX(1424), Value(0.6), Value(3.0)}; invoke(t226883, NM(47), SITE(142820), t226884, uint32_t(5)); }); });
(void)({ const Value t226885 = D9_92375; ({ const Value t226886[] = {({ const Value t226887 = D9_92375; ({ const Value t226888[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t226887, NM(15), SITE(142821), t226888, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t226885, NM(181), SITE(142822), t226886, uint32_t(4)); }); });
return undefined;
}
// lay3 136884
Value f15825(Value a2_92629, Value b_92630, Value o_92631, Value X_92632, double Y_92633, Value w2_92634, Value h4_92635, Value f__92613, Value x_92582, Value all6_92614, bool two7_92611, Value under__92610) { 
if (less(f__92613, Value(1.0), 0)) {
{
(void)({ const Value t227889 = x_92582; ({ const Value t227890[] = {o_92631, X_92632, Value(Y_92633), w2_92634, h4_92635}; invoke(t227889, NM(46), SITE(143649), t227890, uint32_t(5)); }); });
(void)({ const double t227891 = (num(all6_92614) * num(f__92613)); set(x_92582, NM(45), Value(t227891), SITE(143650)); t227891; });
}
}
if (less(f__92613, Value(0.0), 1)) {
(void)({ const Value t227892 = x_92582; ({ const Value t227893[] = {a2_92629, X_92632, Value(Y_92633), w2_92634, h4_92635}; invoke(t227892, NM(46), SITE(143651), t227893, uint32_t(5)); }); });
}
if ((two7_92611 && less(f__92613, Value(0.0), 1))) {
{
(void)({ const double t227894 = ((num(all6_92614) * num(under__92610)) * num(f__92613)); set(x_92582, NM(45), Value(t227894), SITE(143652)); t227894; });
(void)({ const Value t227895 = x_92582; ({ const Value t227896[] = {b_92630, X_92632, Value(Y_92633), w2_92634, h4_92635}; invoke(t227895, NM(46), SITE(143653), t227896, uint32_t(5)); }); });
}
}
(void)({ const Value t227897 = all6_92614; set(x_92582, NM(45), t227897, SITE(143654)); t227897; });
return undefined;
}
// function 136920
Value w15828(const Call& c) { (void)c;   const Value cx_92620 = c.fn->held_()[0]; const Value D9_92587 = c.fn->held_()[1]; Box* q2_92584 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92621 = num(c.fn->held_()[3]);  const Value t227898 = listOf(c[0]); Value X_92639 = element(t227898, 0.0); Value Y_92640 = element(t227898, 1.0); Value R4_92641 = element(t227898, 2.0); 
return listed({add(cx_92620, Value(({ double t227899 = (num(X_92639) - num(get(D9_92587, NM(7), SITE(143658)))); (t227899 * num(get(q2_92584->v, NM(135), SITE(143659)))); }))), Value((cy_92621 - ({ double t227900 = (num(Y_92640) - num(get(D9_92587, NM(8), SITE(143660)))); (t227900 * num(get(q2_92584->v, NM(135), SITE(143661)))); }))), Value((num(R4_92641) * num(get(q2_92584->v, NM(135), SITE(143662)))))});
}
// mix13 137479
Value w15871(const Call& c) { (void)c;     Value a2_92867 = c[0]; Value b_92868 = c[1]; Value f3_92869 = c[2]; 
return add(a2_92867, Value(((num(b_92868) - num(a2_92867)) * num(f3_92869))));
}
// helmOff 137813
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value o_93000 = c[0]; Value u_93001 = c[1]; Value d_93002 = c[2]; 
Value s2_93003 = ({ const Value t228564[] = {Value(((num(u_93001) / num(d_93002)) * 2.0))}; call(G.ease9_4205, undefined, t228564, uint32_t(1)); }); Value e_93004 = ({ const Value t228565[] = {Value((((num(u_93001) / num(d_93002)) * 2.0) - 1.0))}; call(G.ease9_4205, undefined, t228565, uint32_t(1)); });
(void)({ const Value t228566[] = {o_93000, Value(G.STAND2_4225), Value((4.0 * (1.0 - num(e_93004)))), Value(({ double t228567 = (12.0 * num(s2_93003)); (t228567 * (1.0 - num(e_93004))); })), TX(46), TX(46)}; call(G.pose2_4241, undefined, t228566, uint32_t(6)); });
{ double h4_93005 = 9.0;
for (; (h4_93005 < 13.0); (void)(h4_93005 = (h4_93005 + 2.0))) {
{
(void)({ double t228571 = h4_93005; ({ const Value t228570 = ({ const Value t228569[] = {element(o_93000, h4_93005), Value(0.24), e_93004}; call(G.mix13_4204, undefined, t228569, uint32_t(3)); }); put(o_93000, Value(t228571), t228570); t228570; }); });
(void)({ double t228575 = (h4_93005 + 1.0); ({ const Value t228574 = ({ const Value t228572[] = {({ Value t228573 = element(o_93000, (h4_93005 + 1.0)); add(t228573, Value((0.08 * num(s2_93003)))); }), Value((-0.3)), e_93004}; call(G.mix13_4204, undefined, t228572, uint32_t(3)); }); put(o_93000, Value(t228575), t228574); t228574; }); });
}
} }
return undefined;
}
// hold 137952
Value w15926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93028 = c[0]; Value what_93029 = c[1]; 
if (((((equal(what_93029, TX(694)) || equal(what_93029, TX(59))) || equal(what_93029, TX(1284))) || equal(what_93029, TX(766))) || equal(what_93029, TX(627)))) {
return undefined;
}
if (equal(get(self, NM(57), SITE(144139)), TX(694))) {
{
(void)({ const double t228733 = ((num(element(n3_93028, 11.0)) * 0.2) + 0.02); put(n3_93028, Value(11.0), Value(t228733)); t228733; });
(void)({ const double t228734 = (-0.655); put(n3_93028, Value(12.0), Value(t228734)); t228734; });
if (equal(what_93029, TX(62))) {
(void)({ const double t228735 = ((-3.0) * G.D5_4199); put(n3_93028, Value(1.0), Value(t228735)); t228735; });
}
}
} else {
if ((equal(get(self, NM(57), SITE(144140)), TX(2620)) || equal(get(self, NM(57), SITE(144141)), TX(1405)))) {
{
if ((!equal(what_93029, TX(959)) && !equal(what_93029, TX(792)))) {
{
(void)({ const double t228736 = ((num(element(n3_93028, 9.0)) * 0.25) + 0.02); put(n3_93028, Value(9.0), Value(t228736)); t228736; });
(void)({ const double t228737 = (-0.6); put(n3_93028, Value(10.0), Value(t228737)); t228737; });
}
}
}
} else {
if (equal(get(self, NM(57), SITE(144142)), TX(2631))) {
{
(void)({ const Value t228738[] = {n3_93028, Value(0.0), TX(919)}; call(G.hand_4242, undefined, t228738, uint32_t(3)); });
(void)({ const Value t228739[] = {n3_93028, Value(1.0), TX(919)}; call(G.hand_4242, undefined, t228739, uint32_t(3)); });
}
}
}
}
return undefined;
}
// stroll 138302
Value w15933(const Call& c) { (void)c;     Value by3_93076 = c[0]; 
return made(SHAPE(2187), {TX(62), by3_93076});
}
// busy 138441
Value w15952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(129), SITE(144374)), SITE(144375)), Value(0.0), 1) || !!truthy(get(self, NM(2094), SITE(144376)))) || (!!truthy(get(self, NM(1981), SITE(144377))) && less(get(get(self, NM(1981), SITE(144378)), NM(122), SITE(144379)), Value(3.0), 0))));
}
// beam 139193
Value w16003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93492 = c[0]; Value v_93493 = c[1]; 
Value k_93494 = get(v_93493, NM(135), SITE(145590));
{ double i_93495 = 0.0;
for (; (i_93495 < 2.0); (i_93495 = (i_93495 + 1.0))) {
{
double m3_93496 = (truthy(i_93495) ? 0.0 : (-0.178)); bool on13_93497 = (less(get(self, NM(532), SITE(145591)), Value((m3_93496 - 0.02)), 3) && (({ Value t230485 = get(self, NM(532), SITE(145592)); (num(t230485) - ({ Value t230484 = get(get(self, NM(3158), SITE(145593)), NM(532), SITE(145594)); (num(t230484) - num(get(get(self, NM(3158), SITE(145595)), NM(534), SITE(145596)))); })); }) < m3_93496)); Value p_93498 = ({ const Value t230486 = v_93493; ({ const Value t230487[] = {Value(m3_93496)}; invoke(t230486, NM(83), SITE(145597), t230487, uint32_t(1)); }); }); double h4_93499 = Jmax(4.0, (0.1 * num(k_93494)));
(void)({ const Value t230488 = TX(5096); set(x_93492, NM(158), t230488, SITE(145598)); t230488; });
(void)({ const double t230489 = 1.0; set(x_93492, NM(162), Value(t230489), SITE(145599)); t230489; });
(void)({ const Value t230490 = x_93492; invoke(t230490, NM(159), SITE(145600), nullptr, uint32_t(0)); });
(void)({ const Value t230491 = x_93492; ({ const Value t230492[] = {p_93498, get(v_93493, NM(8), SITE(145601))}; invoke(t230491, NM(166), SITE(145602), t230492, uint32_t(2)); }); });
(void)({ const Value t230493 = x_93492; ({ const Value t230494[] = {p_93498, Value((num(get(v_93493, NM(8), SITE(145603))) - h4_93499))}; invoke(t230493, NM(165), SITE(145604), t230494, uint32_t(2)); }); });
(void)({ const Value t230495 = x_93492; invoke(t230495, NM(163), SITE(145605), nullptr, uint32_t(0)); });
(void)({ const Value t230496 = (on13_93497 ? TX(1460) : TX(2423)); set(x_93492, NM(25), t230496, SITE(145606)); t230496; });
(void)({ const Value t230497 = x_93492; invoke(t230497, NM(159), SITE(145607), nullptr, uint32_t(0)); });
(void)({ const Value t230498 = x_93492; ({ const Value t230499[] = {p_93498, Value((num(get(v_93493, NM(8), SITE(145608))) - h4_93499)), Value(Jmax(1.1, (0.04 * num(k_93494)))), Value(0.0), Value(G.TAU62_4198)}; invoke(t230498, NM(175), SITE(145609), t230499, uint32_t(5)); }); });
(void)({ const Value t230500 = x_93492; invoke(t230500, NM(161), SITE(145610), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// piece 139477
Value w16013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93616 = c[0]; Value ox_93617 = c[1]; Value y_93618 = c[2]; Value k_93619 = c[3]; Value o_93620 = c[4]; Value a2_93621 = c[5]; Value b_93622 = c[6]; Value a22_93623 = c[7]; Value b2_93624 = c[8]; Value y02_93625 = c[9]; Value y12_93626 = c[10]; Value h0_93627 = c[11]; Value h1_93628 = c[12]; 
if (((num(b_93622) - num(a2_93621)) < 0.01)) {
return undefined;
}
double sx_93629 = ({ double t230856 = (num(b2_93624) - num(a22_93623)); (t230856 / (num(b_93622) - num(a2_93621))); }); double sh3_93630 = ({ double t230857 = (-(num(h1_93628) - num(h0_93627))); (t230857 / (num(b_93622) - num(a2_93621))); }); Value A3_93631 = add(ox_93617, Value((num(a2_93621) * num(k_93619))));
(void)({ const Value t230858 = x_93616; invoke(t230858, NM(31), SITE(145975), nullptr, uint32_t(0)); });
(void)({ const Value t230859 = x_93616; ({ const Value t230860[] = {Value(sx_93629), Value(sh3_93630), Value(0.0), Value(1.0), Value(({ Value t230861 = add(ox_93617, Value((num(a22_93623) * num(k_93619)))); (num(t230861) - (num(A3_93631) * sx_93629)); })), Value(({ double t230862 = ((-num(h0_93627)) * num(k_93619)); (t230862 - (num(A3_93631) * sh3_93630)); }))}; invoke(t230859, NM(1498), SITE(145976), t230860, uint32_t(6)); }); });
(void)({ const Value t230863 = x_93616; invoke(t230863, NM(159), SITE(145977), nullptr, uint32_t(0)); });
(void)({ const Value t230864 = x_93616; ({ const Value t230865[] = {Value((num(A3_93631) - 0.6)), Value((num(y_93618) - (num(y12_93626) * num(k_93619)))), Value((((num(b_93622) - num(a2_93621)) * num(k_93619)) + 1.2)), Value(({ double t230866 = ((num(y12_93626) - num(y02_93625)) * num(k_93619)); (t230866 + (truthy(y02_93625) ? 0.6 : 6.0)); }))}; invoke(t230864, NM(214), SITE(145978), t230865, uint32_t(4)); }); });
(void)({ const Value t230867 = x_93616; invoke(t230867, NM(290), SITE(145979), nullptr, uint32_t(0)); });
(void)f1633(x_93616, get(self, NM(110), SITE(145980)), ox_93617, y_93618, k_93619, o_93620);
(void)({ const Value t230868 = x_93616; invoke(t230868, NM(38), SITE(145981), nullptr, uint32_t(0)); });
return undefined;
}
// up 140938
Value w16118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94441 = c[0]; Value box10_94442 = c[1]; 
Value cv_94443 = get(get(self, NM(1385), SITE(147727)), NM(631), SITE(147728)); Value key7_94444 = glue({get(box10_94442, NM(7), SITE(147729)), TX(1), get(box10_94442, NM(8), SITE(147730)), TX(1), get(box10_94442, NM(4), SITE(147731)), TX(1), get(box10_94442, NM(182), SITE(147732)), TX(1), global(NM(9), SITE(147733)), TX(1), global(NM(10), SITE(147734)), TX(1), get(get(self, NM(1385), SITE(147735)), NM(12), SITE(147736))});
if (!equal(get(cv_94443, NM(3505), SITE(147737)), el2_94441)) {
{
(void)({ const Value t232859 = el2_94441; ({ const Value t232860[] = {cv_94443}; invoke(t232859, NM(1316), SITE(147738), t232860, uint32_t(1)); }); });
(void)({ const Value t232861 = cv_94443; set(self, NM(2284), t232861, SITE(147739)); t232861; });
(void)({ const Value t232862 = TX(2); set(self, NM(2895), t232862, SITE(147740)); t232862; });
}
}
if (truthy(({ const bool t232867 = equal(key7_94444, get(self, NM(2895), SITE(147741))); !t232867 ? Value(t232867) : Value(Jmod(({ const Value t232863 = self; const Value t232865 = get(t232863, NM(3506), SITE(147742)); const double t232866 = (num(t232865) + 1.0); set(t232863, NM(3506), Value(t232866), SITE(147743)); t232866; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t232868 = key7_94444; set(self, NM(2895), t232868, SITE(147744)); t232868; });
(void)({ const double t232869 = 0.0; set(self, NM(3506), Value(t232869), SITE(147745)); t232869; });
Value S37_94445 = get(cv_94443, NM(22), SITE(147746)); Value set7_94446 = Value(function(w16119, "set7", 2, {S37_94445, self}, 2)); Value c2_94447 = ({ const Value t232870[] = {el2_94441}; call(global(NM(2418), SITE(147747)), undefined, t232870, uint32_t(1)); }); bool stay_94448 = equal(get(c2_94447, NM(3507), SITE(147748)), TX(13771)); Value r_94449 = ({ const bool t232872 = stay_94448; !t232872 ? Value(t232872) : ({ const Value t232871 = el2_94441; invoke(t232871, NM(11), SITE(147749), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t232874; t232874 = ({ const Value t232875 = get(self, NM(3028), SITE(147750)); if (t232875.none()) goto L232873; get(t232875, NM(631), SITE(147751)); }); L232873: t232874; }), cv_94443)) {
(void)({ const Value t232876 = made(SHAPE(2222), {cv_94443}); set(self, NM(3028), t232876, SITE(147752)); t232876; });
}
(void)({ Value t232878 = get(cv_94443, NM(2363), SITE(147754)); ({ const Value t232877 = get(el2_94441, NM(49), SITE(147753)); set(t232878, NM(101), t232877, SITE(147755)); t232877; }); });
if ((equal(get(c2_94447, NM(3507), SITE(147756)), TX(13772)) && !equal(get(get(el2_94441, NM(22), SITE(147757)), NM(3508), SITE(147758)), TX(10)))) {
{
(void)({ const Value t232879 = TX(10); set(get(el2_94441, NM(22), SITE(147759)), NM(3508), t232879, SITE(147760)); t232879; });
(void)({ const Value t232880 = el2_94441; set(self, NM(479), t232880, SITE(147761)); t232880; });
}
}
(void)({ const Value t232881[] = {TX(13773), (stay_94448 ? TX(13771) : TX(13774))}; call(set7_94446, undefined, t232881, uint32_t(2)); });
(void)({ const Value t232882[] = {TX(13775), get(c2_94447, NM(3508), SITE(147762))}; call(set7_94446, undefined, t232882, uint32_t(2)); });
(void)({ const Value t232883[] = {TX(13776), TX(203)}; call(set7_94446, undefined, t232883, uint32_t(2)); });
(void)({ const Value t232884[] = {TX(12), add(({ Value t232885 = (stay_94448 ? get(r_94449, NM(12), SITE(147763)) : get(el2_94441, NM(3509), SITE(147764))); add(t232885, get(box10_94442, NM(7), SITE(147765))); }), TX(8))}; call(set7_94446, undefined, t232884, uint32_t(2)); });
(void)({ const Value t232886[] = {TX(5114), add(({ Value t232887 = (stay_94448 ? get(r_94449, NM(13), SITE(147766)) : get(el2_94441, NM(3510), SITE(147767))); add(t232887, get(box10_94442, NM(8), SITE(147768))); }), TX(8))}; call(set7_94446, undefined, t232886, uint32_t(2)); });
(void)({ const Value t232888[] = {TX(5040), add(get(box10_94442, NM(4), SITE(147769)), TX(8))}; call(set7_94446, undefined, t232888, uint32_t(2)); });
(void)({ const Value t232889[] = {TX(5041), add(get(box10_94442, NM(182), SITE(147770)), TX(8))}; call(set7_94446, undefined, t232889, uint32_t(2)); });
(void)({ const Value t232890[] = {TX(13777), (truthy(get(get(self, NM(1385), SITE(147771)), NM(12), SITE(147772))) ? TX(13778) : TX(203))}; call(set7_94446, undefined, t232890, uint32_t(2)); });
return undefined;
}
// shape10 141143
Value w16148(const Call& c) { (void)c;     Value i_94577 = c[0]; 
return i_94577;
}
// floor 141541
Value w16175(const Call& c) { (void)c;   const Value f3_94654 = c.fn->held_()[0];   
return Value((truthy(get(f3_94654, NM(1971), SITE(148978))) ? 0.797 : 0.715));
}
// expect 142622
Value w16304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95107 = c[0]; 
return ({ const bool t235019 = ({ Value t235017 = get(c2_95107, NM(2645), SITE(149952)); less(t235017, Value(G.RUN4_4366), 0); }); !t235019 ? Value(t235019) : Value(({ Value t235018 = get(get(get(c2_95107, NM(939), SITE(149953)), NM(2341), SITE(149954)), NM(932), SITE(149955)); double(i32(num(t235018)) | i32(num(get(get(c2_95107, NM(939), SITE(149956)), NM(2069), SITE(149957))))); })); });
}
// quiet 143349
Value w16374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_95317 = c[0]; Value s2_95318 = c[1]; Value t236094 = c[2]; if (t236094.undef()) t236094 = Value(0.0); Value older_95319 = t236094; 
for (Walk t236095(({ Arr* t236096 = array(1); spread(t236096, get(self, NM(1358), SITE(150965))); Value{t236096}; })); t236095.next();) { Value v_95320 = t236095.now();
if (((less(get(v_95320, NM(3607), SITE(150966)), below2_95317, 2) && less(Value(({ Value t236097 = get(self, NM(122), SITE(150967)); (num(t236097) - num(get(v_95320, NM(100), SITE(150968)))); })), older_95319, 3)) && (!equal(get(v_95320, NM(2092), SITE(150969)), TX(13976)) || less(below2_95317, Value(2.0), 1)))) {
(void)({ const Value t236098 = self; ({ const Value t236099[] = {v_95320, s2_95318}; invoke(t236098, NM(913), SITE(150970), t236099, uint32_t(2)); }); });
}
}
(void)({ const Value t236102 = ({ const Value t236100 = get(self, NM(445), SITE(150971)); ({ const Value t236101[] = {Value(function(w16375, "", 1, {below2_95317}, 2))}; invoke(t236100, NM(52), SITE(150972), t236101, uint32_t(1)); }); }); set(self, NM(445), t236102, SITE(150973)); t236102; });
return undefined;
}
// function 143662
Value w16418(const Call& c) { (void)c;     Value e_95448 = c[0]; 
return Value(({ double t236580 = ({ double t236579 = ({ Value t236576 = ({ const Value t236572 = e_95448; ({ const Value t236573[] = {TX(1854), TX(1799), TX(14000)}; invoke(t236572, NM(53), SITE(151432), t236573, uint32_t(3)); }); }); (num(t236576) * ({ double t236575 = ({ double t236574 = (num(get(e_95448, NM(3661), SITE(151433))) * 1.6); (t236574 + (num(get(e_95448, NM(3662), SITE(151434))) * 1.8)); }); (t236575 + (0.12 * num(get(e_95448, NM(263), SITE(151435))))); })); }); (t236579 * num(({ const Value t236577 = e_95448; ({ const Value t236578[] = {Value(50.0), Value(195.0)}; invoke(t236577, NM(395), SITE(151436), t236578, uint32_t(2)); }); }))); }); (t236580 * double(less(get(e_95448, NM(182), SITE(151437)), Value(1800.0), 0))); }));
}
// function 143697
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value e_95482 = c[0]; 
return Value((({ Value t236868 = ({ const Value t236865[] = {e_95482, TX(1907), TX(1908), TX(14010)}; call(G.at12_4388, undefined, t236865, uint32_t(4)); }); (num(t236868) * num(({ const Value t236866 = e_95482; ({ const Value t236867[] = {Value(0.0), Value(5.0)}; invoke(t236866, NM(377), SITE(151579), t236867, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143775
Value w16524(const Call& c) { Globals& G = *now_; (void)c;     Value e_95554 = c[0]; 
return Value(({ double t237335 = ({ Value t237332 = ({ const Value t237329[] = {e_95554, TX(2022), TX(2355), TX(175), TX(14037), TX(8549)}; call(G.at12_4388, undefined, t237329, uint32_t(6)); }); (num(t237332) * num(({ const Value t237330 = e_95554; ({ const Value t237331[] = {Value((-5.0)), Value(1.0)}; invoke(t237330, NM(377), SITE(151808), t237331, uint32_t(2)); }); }))); }); (t237335 * num(({ const Value t237333 = e_95554; ({ const Value t237334[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t237333, NM(395), SITE(151809), t237334, uint32_t(3)); }); }))); }));
}
// function 143829
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value e_95605 = c[0]; 
return Value((num(({ const Value t237779[] = {e_95605, TX(166), TX(14059), TX(2085)}; call(G.at12_4388, undefined, t237779, uint32_t(4)); })) * 0.7));
}
// function 143904
Value w16635(const Call& c) { Globals& G = *now_; (void)c;     Value e_95668 = c[0]; 
return ({ const Value t238002 = ({ const Value t238001[] = {Value(18.0), Value(22.5)}; call(G.run6_4405, undefined, t238001, uint32_t(2)); }); ({ const Value t238003[] = {e_95668}; call(t238002, undefined, t238003, uint32_t(1)); }); });
}
// function 144084
Value w16777(const Call& c) { Globals& G = *now_; (void)c;     Value e_95815 = c[0]; 
return Value(({ double t239012 = ({ double t239009 = ({ Value t239006 = ({ const Value t239003 = e_95815; ({ const Value t239004[] = {Value(140.0), Value(280.0)}; invoke(t239003, NM(395), SITE(152651), t239004, uint32_t(2)); }); }); (num(t239006) * num(({ const Value t239005[] = {get(e_95815, NM(104), SITE(152652)), Value(24.0), Value(30.0)}; call(G.up4_4408, undefined, t239005, uint32_t(3)); }))); }); (t239009 * num(({ const Value t239007 = e_95815; ({ const Value t239008[] = {Value(6.0), Value(20.0)}; invoke(t239007, NM(377), SITE(152653), t239008, uint32_t(2)); }); }))); }); (t239012 * num(({ const Value t239010 = e_95815; ({ const Value t239011[] = {TX(2047), TX(14017), TX(52)}; invoke(t239010, NM(53), SITE(152654), t239011, uint32_t(3)); }); }))); }));
}
// own8 144494
Value w16840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C5_96008 = c.fn->held_()[0];  Value k_96030 = c[0]; Value n4_96031 = c[1]; 
Value B12_96032 = ({ const Value t239847 = self; ({ const Value t239848[] = {k_96030}; invoke(t239847, NM(3690), SITE(153421), t239848, uint32_t(1)); }); });
return element(B12_96032, ({ double t239851 = double(i32(({ Value t239850 = ({ const Value t239849[] = {get(C5_96008, NM(106), SITE(153422)), n4_96031}; call(G.hash_224, undefined, t239849, uint32_t(2)); }); (num(t239850) * num(lengthOf(B12_96032, SITE(153423)))); })) | i32(0.0)); Jmod(t239851, num(lengthOf(B12_96032, SITE(153424)))); }));
}
// function 145775
Value w16972(const Call& c) { (void)c;   const Value c2_96556 = c.fn->held_()[0]; Box* r_96557 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_96596 = c[0]; Value n3_96597 = c[1]; 
double y_96598 = 0.0; double a2_96599 = 0.0;
double p_96600 = (34.0 / num(get(c2_96556, NM(3743), SITE(155328))));
{ double i_96601 = 0.0;
for (; less(Value(i_96601), n3_96597, 0); (i_96601 = (i_96601 + 1.0))) {
{
if ((((f16966(r_96557) * 0.5) + 0.5) < p_96600)) {
(void)(a2_96599 = ({ double t241843 = a2_96599; (t241843 + (0.12 / (0.06 + std::fabs(f16966(r_96557))))); }));
}
(void)(a2_96599 = ({ double t241844 = a2_96599; (t241844 * (1.0 - (260.0 / num(get(c2_96556, NM(3743), SITE(155329)))))); }));
(void)(y_96598 = ({ double t241845 = f16966(r_96557); (t241845 * Jmin(a2_96599, 1.6)); }));
(void)({ double t241847 = i_96601; ({ const double t241846 = (0.3 * y_96598); put(x_96596, Value(t241847), Value(t241846)); t241846; }); });
}
} }
return undefined;
}
// helps 146667
Value w17125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97040 = c[0]; Value dt_97041 = c[1]; 
Value m3_97042 = get(self, NM(1658), SITE(156524)); Value sc_97043 = get(self, NM(1988), SITE(156525)); Value A3_97044 = ({ Value t243228 = G.ART_1313; element(t243228, get(self, NM(110), SITE(156526))); }); Value home2_97045 = add(({ Value t243229 = get(A3_97044, NM(532), SITE(156527)); add(t243229, Value((equal(get(sc_97043, NM(56), SITE(156528)), TX(8795)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_97046 = add(get(A3_97044, NM(532), SITE(156529)), Value(0.47)); Value bad_97047 = (less(get(t_97040, NM(1206), SITE(156534)), Value(0.02), 1) ? TX(13769) : (less(get(t_97040, NM(1839), SITE(156533)), Value(0.0), 2) ? TX(1110) : (less(get(t_97040, NM(1846), SITE(156532)), Value(0.0), 2) ? TX(51) : (less(get(t_97040, NM(2070), SITE(156531)), Value(0.0), 1) ? TX(6745) : (less(get(t_97040, NM(2379), SITE(156530)), Value(0.0), 2) ? TX(13736) : TX(2))))));
if ((equal(get(m3_97042, NM(7), SITE(156535)), null) || ({ Value t243230 = get(m3_97042, NM(110), SITE(156536)); !equal(t243230, get(self, NM(110), SITE(156537))); }))) {
{
(void)({ const Value t243231 = home2_97045; set(m3_97042, NM(7), t243231, SITE(156538)); t243231; });
(void)({ const Value t243232 = get(self, NM(110), SITE(156539)); set(m3_97042, NM(110), t243232, SITE(156540)); t243232; });
(void)({ const Value t243233 = Value(array()); set(m3_97042, NM(554), t243233, SITE(156541)); t243233; });
(void)({ const Value t243234 = TX(2); set(m3_97042, NM(57), t243234, SITE(156542)); t243234; });
(void)({ const double t243235 = 0.0; set(m3_97042, NM(2470), Value(t243235), SITE(156543)); t243235; });
}
}
if (truthy(({ const Value t243240 = get(self, NM(2285), SITE(156544)); !truthy(t243240) ? t243240 : Value((({ const Value t243236 = get(self, NM(2285), SITE(156545)); const Value t243238 = get(t243236, NM(122), SITE(156546)); const double t243239 = (num(t243238) - num(dt_97041)); set(t243236, NM(122), Value(t243239), SITE(156547)); t243239; }) <= 0.0)); }))) {
(void)({ const Value t243241 = null; set(self, NM(2285), t243241, SITE(156548)); t243241; });
}
if ((!equal(bad_97047, get(m3_97042, NM(1558), SITE(156549))) && !truthy(({ const Value t243243 = ({ const bool t243242 = equal(get(m3_97042, NM(1558), SITE(156550)), TX(13769)); !t243242 ? Value(t243242) : bad_97047; }); !truthy(t243243) ? t243243 : Value(less(get(sc_97043, NM(2403), SITE(156551)), Value(0.95), 0)); })))) {
{
Value was_97050 = get(m3_97042, NM(1558), SITE(156552));
(void)({ const Value t243244 = bad_97047; set(m3_97042, NM(1558), t243244, SITE(156553)); t243244; });
(void)({ const Value t243245 = Value(array()); set(m3_97042, NM(554), t243245, SITE(156554)); t243245; });
(void)({ const Value t243246 = TX(2); set(m3_97042, NM(57), t243246, SITE(156555)); t243246; });
if (!truthy(bad_97047)) {
{
if ((std::fabs((num(get(m3_97042, NM(7), SITE(156556))) - num(home2_97045))) > 0.05)) {
(void)({ const Value t243247 = listed({made(SHAPE(2361), {home2_97045, Value(2.2)})}); set(m3_97042, NM(554), t243247, SITE(156557)); t243247; });
}
(void)({ const double t243248 = 0.0; set(m3_97042, NM(122), Value(t243248), SITE(156558)); t243248; });
}
} else {
if (!equal(was_97050, TX(13769))) {
{
Value back5_97054 = listed({made(SHAPE(2362), {Value(0.0)}), f17127(home2_97045, MISSING), made(SHAPE(2363), {Value(0.0)})}); Value still12_97055 = made(SHAPE(2364), {Value(1.0), TX(926)}); Value w_97056 = (equal(get(sc_97043, NM(1847), SITE(156562)), Value(1.0)) ? get(({ const Value t243249 = get(A3_97044, NM(583), SITE(156559)); ({ const Value t243250[] = {Value((-1.0))}; invoke(t243249, NM(53), SITE(156560), t243250, uint32_t(1)); }); }), NM(7), SITE(156561)) : Value(0.0));
(void)({ const Value t243263 = element(made(SHAPE(2365), {({ Arr* t243251 = array(9); t243251->push(f17126(({ const Value t243252[] = {get(G.SAY3_4473, NM(1206), SITE(156563))}; call(G.any_4472, undefined, t243252, uint32_t(1)); }))); t243251->push(f17128(TX(926), 0.5, undefined)); t243251->push(made(SHAPE(2363), {Value(1.0)})); t243251->push(f17127(near13_97046, 3.0)); t243251->push(made(SHAPE(2366), {Value(6.6), TX(766), TX(2631)})); t243251->push(f17128(TX(61), 1.2, TX(2631))); t243251->push(f17126(({ const Value t243253[] = {get(G.SAY3_4473, NM(924), SITE(156564))}; call(G.any_4472, undefined, t243253, uint32_t(1)); }))); t243251->push(f17128(TX(61), 2.4, TX(2631))); spread(t243251, back5_97054); Value{t243251}; }), ({ Arr* t243254 = array(8); t243254->push(still12_97055); t243254->push(f17128(TX(926), 1.0, undefined)); t243254->push(f17127(near13_97046, MISSING)); t243254->push(f17128(TX(762), 1.6, undefined)); t243254->push(f17126(({ const Value t243255[] = {get(G.SAY3_4473, NM(1839), SITE(156565))}; call(G.any_4472, undefined, t243255, uint32_t(1)); }))); t243254->push(f17128(TX(988), 2.6, undefined)); t243254->push(f17128(TX(920), 3.4, TX(4315))); spread(t243254, back5_97054); Value{t243254}; }), ({ Arr* t243256 = array(8); t243256->push(still12_97055); t243256->push(f17128(TX(926), 0.8, undefined)); t243256->push(f17127(near13_97046, MISSING)); t243256->push(f17128(TX(1115), 2.6, undefined)); t243256->push(f17126(({ const Value t243257[] = {get(G.SAY3_4473, NM(82), SITE(156566))}; call(G.any_4472, undefined, t243257, uint32_t(1)); }))); t243256->push(f17128(TX(762), 2.6, undefined)); t243256->push(f17128(TX(920), 3.2, TX(4315))); spread(t243256, back5_97054); Value{t243256}; }), ({ Arr* t243258 = array(12); t243258->push(still12_97055); t243258->push(f17128(TX(762), 1.4, undefined)); t243258->push(f17126(({ const Value t243259[] = {get(G.SAY3_4473, NM(750), SITE(156567))}; call(G.any_4472, undefined, t243259, uint32_t(1)); }))); t243258->push(f17128(TX(792), 2.6, undefined)); t243258->push(f17127(near13_97046, MISSING)); t243258->push(made(SHAPE(2362), {Value(1.0)})); t243258->push(made(SHAPE(2367), {add(w_97056, Value(0.5)), Value(1.1), Value(1.0)})); t243258->push(made(SHAPE(2368), {TX(627), Value(5.0), TX(626), Value(1.0)})); t243258->push(made(SHAPE(2369), {Value(({ double t243261 = (num(get(A3_97044, NM(534), SITE(156568))) - 0.1); Jmin(t243261, num(add(({ const Value t243260 = get(sc_97043, NM(3157), SITE(156569)); !t243260.none() ? t243260 : Value((num(get(A3_97044, NM(534), SITE(156570))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(627)})); t243258->push(f17128(TX(762), 1.4, undefined)); t243258->push(f17127(near13_97046, 1.5)); spread(t243258, back5_97054); Value{t243258}; }), listed({f17128(TX(762), 1.5, undefined), f17126(({ const Value t243262[] = {get(G.SAY3_4473, NM(350), SITE(156571))}; call(G.any_4472, undefined, t243262, uint32_t(1)); })), f17128(TX(731), 2.6, undefined)})}), bad_97047); set(m3_97042, NM(554), t243263, SITE(156572)); t243263; });
}
}
}
}
}
Value s2_97048 = element(get(m3_97042, NM(554), SITE(156573)), 0.0);
(void)({ const double t243264 = 0.0; set(m3_97042, NM(80), Value(t243264), SITE(156574)); t243264; });
if (!truthy(s2_97048)) {
{
if (truthy(({ const Value t243265 = get(m3_97042, NM(1558), SITE(156575)); !truthy(t243265) ? t243265 : Value(less(get(m3_97042, NM(122), SITE(156576)), Value(0.0), 2)); }))) {
{
(void)({ const Value t243267 = ({ const Value t243266[] = {listed({TX(941), TX(93), TX(762), TX(621), TX(93)})}; call(G.any_4472, undefined, t243266, uint32_t(1)); }); set(m3_97042, NM(113), t243267, SITE(156577)); t243267; });
(void)({ const double t243268 = (5.0 + (chance() * 6.0)); set(m3_97042, NM(122), Value(t243268), SITE(156578)); t243268; });
}
}
return undefined;
}
}
if (({ Value t243269 = get(s2_97048, NM(122), SITE(156579)); equal(t243269, ({ 0.0; undefined; })); })) {
(void)({ const double t243270 = 0.0; set(s2_97048, NM(122), Value(t243270), SITE(156580)); t243270; });
}
(void)({ const Value t243271 = s2_97048; const Value t243273 = get(t243271, NM(122), SITE(156581)); const Value t243274 = add(t243273, dt_97041); set(t243271, NM(122), t243274, SITE(156582)); t243274; });
bool done2_97049 = true;
if (({ Value t243275 = get(s2_97048, NM(57), SITE(156583)); !equal(t243275, ({ 0.0; undefined; })); })) {
(void)({ const Value t243276 = get(s2_97048, NM(57), SITE(156584)); set(m3_97042, NM(57), t243276, SITE(156585)); t243276; });
}
if (truthy(get(s2_97048, NM(523), SITE(156586)))) {
{
(void)({ const Value t243277 = get(s2_97048, NM(113), SITE(156587)); set(m3_97042, NM(113), t243277, SITE(156588)); t243277; });
(void)(done2_97049 = less(get(self, NM(899), SITE(156589)), Value(0.4), 0));
}
} else {
if (({ Value t243278 = get(s2_97048, NM(2470), SITE(156590)); !equal(t243278, ({ 0.0; undefined; })); })) {
(void)({ const Value t243279 = get(s2_97048, NM(2470), SITE(156591)); set(m3_97042, NM(2470), t243279, SITE(156592)); t243279; });
} else {
if (truthy(get(s2_97048, NM(967), SITE(156593)))) {
(void)({ const Value t243280 = made(SHAPE(2370), {get(s2_97048, NM(967), SITE(156594)), Value(3.4)}); set(self, NM(2285), t243280, SITE(156595)); t243280; });
} else {
if (({ Value t243281 = get(s2_97048, NM(2211), SITE(156596)); !equal(t243281, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t243282 = (truthy(get(s2_97048, NM(2211), SITE(156597))) ? TX(2631) : TX(2)); set(m3_97042, NM(57), t243282, SITE(156598)); t243282; });
if (({ Value t243283 = get(self, NM(2798), SITE(156599)); !equal(t243283, Value(!!truthy(get(s2_97048, NM(2211), SITE(156600))))); })) {
{
(void)({ const bool t243284 = !!truthy(get(s2_97048, NM(2211), SITE(156601))); set(self, NM(2798), Value(t243284), SITE(156602)); t243284; });
(void)({ const bool t243285 = true; set(get(self, NM(77), SITE(156603)), NM(2362), Value(t243285), SITE(156604)); t243285; });
}
}
}
} else {
if (({ Value t243286 = get(s2_97048, NM(504), SITE(156605)); !equal(t243286, ({ 0.0; undefined; })); })) {
{
double d_97063 = ({ Value t243287 = get(s2_97048, NM(504), SITE(156606)); (num(t243287) - num(get(m3_97042, NM(7), SITE(156607)))); }); double e_97064 = (num(get(s2_97048, NM(167), SITE(156608))) * num(dt_97041));
(void)(done2_97049 = (std::fabs(d_97063) <= e_97064));
(void)({ const Value t243288 = (done2_97049 ? get(s2_97048, NM(504), SITE(156609)) : add(get(m3_97042, NM(7), SITE(156610)), Value((Jsign(d_97063) * e_97064)))); set(m3_97042, NM(7), t243288, SITE(156611)); t243288; });
(void)({ const Value t243290 = ({ const double t243289 = Jsign(d_97063); truthy(t243289) ? Value(t243289) : get(m3_97042, NM(114), SITE(156612)); }); set(m3_97042, NM(114), t243290, SITE(156613)); t243290; });
(void)({ const double t243291 = (truthy(get(s2_97048, NM(113), SITE(156614))) ? 0.0 : 1.0); set(m3_97042, NM(80), Value(t243291), SITE(156615)); t243291; });
(void)({ const Value t243293 = add(({ const Value t243292 = get(m3_97042, NM(397), SITE(156616)); truthy(t243292) ? t243292 : Value(0.0); }), Value((e_97064 / 0.42))); set(m3_97042, NM(397), t243293, SITE(156617)); t243293; });
if (truthy(get(s2_97048, NM(113), SITE(156618)))) {
(void)({ const Value t243294 = get(s2_97048, NM(113), SITE(156619)); set(m3_97042, NM(113), t243294, SITE(156620)); t243294; });
}
if (truthy(get(s2_97048, NM(693), SITE(156621)))) {
{
(void)({ const Value t243295 = TX(626); set(m3_97042, NM(57), t243295, SITE(156622)); t243295; });
(void)({ const Value t243296 = self; ({ const Value t243297[] = {m3_97042}; invoke(t243296, NM(3764), SITE(156623), t243297, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t243298 = get(s2_97048, NM(113), SITE(156624)); set(m3_97042, NM(113), t243298, SITE(156625)); t243298; });
(void)(done2_97049 = ({ Value t243300 = get(s2_97048, NM(122), SITE(156626)); less(t243300, ({ const Value t243299 = get(s2_97048, NM(77), SITE(156627)); !t243299.none() ? t243299 : get(s2_97048, NM(2240), SITE(156628)); }), 3); }));
if (truthy(get(s2_97048, NM(693), SITE(156629)))) {
(void)({ const Value t243301 = self; ({ const Value t243302[] = {m3_97042}; invoke(t243301, NM(3764), SITE(156630), t243302, uint32_t(1)); }); });
}
if (truthy(get(s2_97048, NM(2240), SITE(156631)))) {
{
(void)({ const Value t243304 = ({ const Value t243303 = get(sc_97043, NM(698), SITE(156632)); truthy(t243303) ? t243303 : Value(object()); }); set(sc_97043, NM(698), t243304, SITE(156633)); t243304; });
(void)({ const Value t243305 = sc_97043; ({ const Value t243306[] = {made(SHAPE(2371), {add(get(m3_97042, NM(7), SITE(156634)), Value(0.1)), Value(M_PI), get(s2_97048, NM(122), SITE(156635))}), dt_97041}; invoke(t243305, NM(3469), SITE(156636), t243306, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_97048, NM(504), SITE(156637))) && !equal(get(s2_97048, NM(504), SITE(156638)), Value(0.0)))) {
(void)({ const double t243310 = (truthy(({ const Value t243309 = get(m3_97042, NM(2470), SITE(156642)); !truthy(t243309) ? t243309 : get(s2_97048, NM(693), SITE(156643)); })) ? (-1.0) : (truthy(({ const bool t243308 = ({ Value t243307 = get(m3_97042, NM(7), SITE(156639)); less(t243307, get(A3_97044, NM(532), SITE(156640)), 1); }); t243308 ? Value(t243308) : get(m3_97042, NM(2470), SITE(156641)); })) ? (-1.0) : 1.0)); set(m3_97042, NM(114), Value(t243310), SITE(156644)); t243310; });
}
if (done2_97049) {
{
(void)({ const Value t243311 = get(m3_97042, NM(554), SITE(156645)); invoke(t243311, NM(242), SITE(156646), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_97042, NM(554), SITE(156647)), SITE(156648)))) {
{
(void)({ const double t243312 = 0.0; set(m3_97042, NM(122), Value(t243312), SITE(156649)); t243312; });
(void)({ const Value t243313 = TX(2); set(m3_97042, NM(57), t243313, SITE(156650)); t243313; });
}
}
}
}
return undefined;
}
// says 146811
Value w17135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97103 = c[0]; Value w_97104 = c[1]; 
Value T4_97105 = get(self, NM(2285), SITE(156757));
if (truthy(T4_97105)) {
(void)({ Value t243396 = get(T4_97105, NM(77), SITE(156758)); Value t243397 = ({ const Value t243390 = get(self, NM(167), SITE(156759)); ({ const Value t243391[] = {get(get(self, NM(1658), SITE(156760)), NM(7), SITE(156761))}; invoke(t243390, NM(83), SITE(156762), t243391, uint32_t(1)); }); }); double t243398 = ({ Value t243392 = get(get(self, NM(167), SITE(156763)), NM(8), SITE(156764)); (num(t243392) - (1.92 * num(get(get(self, NM(167), SITE(156765)), NM(135), SITE(156766))))); }); f4793(x_97103, t243396, t243397, t243398, w_97104, ({ Value t243395 = ({ const Value t243393[] = {Value((num(get(T4_97105, NM(122), SITE(156767))) * 4.0))}; call(G.clamp22_4463, undefined, t243393, uint32_t(1)); }); (num(t243395) * num(({ const Value t243394[] = {Value(((3.4 - num(get(T4_97105, NM(122), SITE(156768)))) * 6.0))}; call(G.clamp22_4463, undefined, t243394, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// roofed 147828
Value w17197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244800; t244800 = ({ const Value t244801 = get(self, NM(3774), SITE(157827)); if (t244801.none()) goto L244799; get(t244801, NM(249), SITE(157828)); }); L244799: t244800; })));
}
// wires 147876
Value w17213(const Call& c) { (void)c;      
return null;
}
// seen2 148454
bool f17295(Value a2_98082, Value b_98083, Value box10_98060, Value right_98061, Value K_98058, Value s2_98062, Value k_98057) { 
return (({ Value t246029 = f17292(b_98083, box10_98060, K_98058, s2_98062, k_98057); less(t246029, get(box10_98060, NM(7), SITE(158883)), 1); }) && less(f17292(a2_98082, box10_98060, K_98058, s2_98062, k_98057), right_98061, 0));
}
// resting 149519
Value w17389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t247240; t247240 = ({ const Value t247241 = get(self, NM(441), SITE(160196)); if (t247241.none()) goto L247239; get(t247241, NM(520), SITE(160197)); }); L247239: t247240; }), TX(41)));
}
// word 149795
Value w17411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98567 = c[0]; 
(void)({ const Value t247717 = get(t_98567, NM(1829), SITE(160765)); set(self, NM(3821), t247717, SITE(160766)); t247717; });
Value g_98568 = ({ const Value t247718 = self; ({ const Value t247719[] = {Value(function(w17412, "", 1, {}, 2))}; invoke(t247718, NM(1452), SITE(160767), t247719, uint32_t(1)); }); });
return (truthy(({ Value t247724; t247724 = ({ const Value t247725 = g_98568; if (t247725.none()) goto L247723; get(t247725, NM(457), SITE(160769)); }); L247723: t247724; })) ? g_98568 : ({ const Value t247722 = ({ const Value t247720 = self; ({ const Value t247721[] = {t_98567}; invoke(t247720, NM(3822), SITE(160768), t247721, uint32_t(1)); }); }); truthy(t247722) ? t247722 : g_98568; }));
}
// poll 150546
Value w17498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98925 = c[0]; 
Value p_98926 = ({ const Value t248809 = self; invoke(t248809, NM(355), SITE(161942), nullptr, uint32_t(0)); });
if (!truthy(p_98926)) {
{
if (truthy(get(self, NM(101), SITE(161943)))) {
{
(void)({ const bool t248810 = false; set(self, NM(101), Value(t248810), SITE(161944)); t248810; });
(void)({ const Value t248811 = self; invoke(t248811, NM(3848), SITE(161945), nullptr, uint32_t(0)); });
(void)({ const Value t248812 = get(self, NM(182), SITE(161946)); ({ const Value t248813[] = {Value(false)}; invoke(t248812, NM(1125), SITE(161947), t248813, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(101), SITE(161948))) || ({ Value t248814 = get(p_98926, NM(49), SITE(161949)); !equal(t248814, get(self, NM(49), SITE(161950))); }))) {
{
(void)({ const Value t248815 = get(p_98926, NM(49), SITE(161951)); set(self, NM(49), t248815, SITE(161952)); t248815; });
(void)({ const bool t248816 = true; set(self, NM(101), Value(t248816), SITE(161953)); t248816; });
(void)({ const bool t248817 = equal(get(p_98926, NM(3849), SITE(161954)), TX(14347)); set(self, NM(2442), Value(t248817), SITE(161955)); t248817; });
(void)({ const Value t248818 = Value(object()); set(self, NM(458), t248818, SITE(161956)); t248818; });
(void)({ const Value t248819 = get(p_98926, NM(3847), SITE(161957)); ({ const Value t248820[] = {Value(function(w17499, "", 2, {self}, 2))}; invoke(t248819, NM(21), SITE(161958), t248820, uint32_t(1)); }); });
(void)({ const Value t248821 = Value(object()); set(self, NM(1200), t248821, SITE(161959)); t248821; });
(void)({ const Value t248824 = ({ const Value t248822 = get(p_98926, NM(2454), SITE(161960)); ({ const Value t248823[] = {Value(function(w17500, "", 1, {}, 2))}; invoke(t248822, NM(16), SITE(161961), t248823, uint32_t(1)); }); }); set(self, NM(3850), t248824, SITE(161962)); t248824; });
(void)({ const Value t248825 = get(self, NM(182), SITE(161963)); ({ const Value t248826[] = {Value(true)}; invoke(t248825, NM(1125), SITE(161964), t248826, uint32_t(1)); }); });
}
}
Value now4_98927 = Value(object()); Value side7_98928 = Value(function(w17501, "side7", 1, {p_98926}, 2)); Value code_98929 = Value(function(w17502, "code", 1, {side7_98928, p_98926, self}, 2));
if (truthy(get(self, NM(856), SITE(161965)))) {
{
(void)({ const Value t248828 = self; Value t248827 = get(t248828, NM(88), SITE(161966)); if (!truthy(t248827)) { t248827 = made(SHAPE(2438), {({ const Value t248829 = get(p_98926, NM(2454), SITE(161968)); ({ const Value t248830[] = {Value(function(w17504, "", 1, {}, 2))}; invoke(t248829, NM(16), SITE(161969), t248830, uint32_t(1)); }); }), ({ Arr* t248831 = array(1); spread(t248831, get(p_98926, NM(3847), SITE(161970))); Value{t248831}; })}); set(t248828, NM(88), t248827, SITE(161967)); } t248827; });
Box* hit2_98937 = box(null);
(void)({ const Value t248832 = get(p_98926, NM(2454), SITE(161971)); ({ const Value t248833[] = {Value(function(w17505, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_98937), 0), self}, 2))}; invoke(t248832, NM(21), SITE(161972), t248833, uint32_t(1)); }); });
(void)({ const Value t248834 = get(p_98926, NM(3847), SITE(161973)); ({ const Value t248835[] = {Value(function(w17506, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_98937), 0), self}, 2))}; invoke(t248834, NM(21), SITE(161974), t248835, uint32_t(1)); }); });
if (truthy(hit2_98937->v)) {
{
Value f3_98943 = get(self, NM(856), SITE(161975));
(void)({ const Value t248836 = null; set(self, NM(856), t248836, SITE(161976)); t248836; });
(void)({ const bool t248837 = true; set(self, NM(499), Value(t248837), SITE(161977)); t248837; });
(void)({ const Value t248838[] = {hit2_98937->v}; call(f3_98943, undefined, t248838, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(182), SITE(161978)), NM(204), SITE(161979)))) {
{
Value l_98944 = ({ const Value t248843 = ({ const Value t248841 = ({ const Value t248839 = get(p_98926, NM(2454), SITE(161980)); ({ const Value t248840[] = {Value(function(w17507, "", 2, {}, 2))}; invoke(t248839, NM(16), SITE(161981), t248840, uint32_t(1)); }); }); ({ const Value t248842[] = {Value(function(w17508, "", 1, {}, 2))}; invoke(t248841, NM(52), SITE(161982), t248842, uint32_t(1)); }); }); invoke(t248843, NM(17), SITE(161983), nullptr, uint32_t(0)); });
if (!equal(l_98944, get(self, NM(204), SITE(161984)))) {
{
(void)({ const Value t248844 = l_98944; set(self, NM(204), t248844, SITE(161985)); t248844; });
(void)({ const Value t248845 = get(self, NM(182), SITE(161986)); ({ const Value t248846[] = {(truthy(l_98944) ? ({ const Value t248847 = l_98944; ({ const Value t248848[] = {TX(1)}; invoke(t248847, NM(20), SITE(161987), t248848, uint32_t(1)); }); }) : Value(array()))}; invoke(t248845, NM(204), SITE(161988), t248846, uint32_t(1)); }); });
}
}
}
}
Value any2_98930 = ({ const Value t248849 = get(p_98926, NM(2454), SITE(161989)); ({ const Value t248850[] = {Value(function(w17509, "", 1, {}, 2))}; invoke(t248849, NM(55), SITE(161990), t248850, uint32_t(1)); }); });
if (truthy(get(self, NM(499), SITE(161991)))) {
{
if (truthy(any2_98930)) {
return undefined;
}
(void)({ const bool t248851 = false; set(self, NM(499), Value(t248851), SITE(161992)); t248851; });
}
}
if (truthy(({ const Value t248852 = get(self, NM(182), SITE(161993)); invoke(t248852, NM(2383), SITE(161994), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3851), SITE(161995)))) {
{
(void)({ const bool t248853 = true; set(self, NM(3851), Value(t248853), SITE(161996)); t248853; });
(void)({ const Value t248854 = self; invoke(t248854, NM(3848), SITE(161997), nullptr, uint32_t(0)); });
(void)({ const Value t248855 = any2_98930; set(self, NM(499), t248855, SITE(161998)); t248855; });
if (truthy(any2_98930)) {
return undefined;
}
}
}
(void)({ const Value t248856 = self; ({ const Value t248857[] = {p_98926, dt_98925}; invoke(t248856, NM(2383), SITE(161999), t248857, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3851), SITE(162000)))) {
{
(void)({ const bool t248858 = false; set(self, NM(3851), Value(t248858), SITE(162001)); t248858; });
(void)({ const Value t248859 = Value(object()); set(self, NM(1200), t248859, SITE(162002)); t248859; });
(void)({ const Value t248860 = any2_98930; set(self, NM(499), t248860, SITE(162003)); t248860; });
if (truthy(any2_98930)) {
return undefined;
}
}
}
for (Walk t248861(listed({TX(4817), TX(4892)})); t248861.next();) { Value n3_98949 = t248861.now();
{
Value v_98950 = ({ const Value t248862 = self; ({ const Value t248863[] = {p_98926, n3_98949, dt_98925}; invoke(t248862, NM(3852), SITE(162004), t248863, uint32_t(3)); }); });
if (((std::fabs((num(v_98950) - num(({ const Value t248864 = element(get(self, NM(167), SITE(162005)), n3_98949); truthy(t248864) ? t248864 : Value(0.0); })))) > 0.004) || (!equal(v_98950, element(get(self, NM(167), SITE(162006)), n3_98949)) && (equal(v_98950, Value(0.0)) || equal(v_98950, Value(1.0)))))) {
{
(void)({ const Value t248865 = v_98950; put(get(self, NM(167), SITE(162007)), n3_98949, t248865); t248865; });
(void)({ const Value t248866 = get(self, NM(182), SITE(162008)); ({ const Value t248867[] = {n3_98949, v_98950}; invoke(t248866, NM(547), SITE(162009), t248867, uint32_t(2)); }); });
}
}
}
}
{
Value v_98951 = ({ const Value t248868[] = {Value(((num(({ const Value t248869 = global(NM(14), SITE(162010)); ({ Arr* t248870 = array(2); t248870->push(Value(0.0)); spread(t248870, ({ const Value t248874 = ({ const Value t248872 = ({ const Value t248871[] = {get(get(self, NM(16), SITE(162011)), NM(552), SITE(162012))}; call(G.codes_4546, undefined, t248871, uint32_t(1)); }); ({ const Value t248873[] = {side7_98928}; invoke(t248872, NM(52), SITE(162013), t248873, uint32_t(1)); }); }); ({ const Value t248875[] = {Value(function(w17510, "", 1, {p_98926, self}, 2))}; invoke(t248874, NM(16), SITE(162014), t248875, uint32_t(1)); }); })); const Value t248870r = invoke(t248869, NM(288), SITE(162015), t248870->a, uint32_t(t248870->n)); keep(t248870); t248870r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4555, undefined, t248868, uint32_t(1)); });
if (((std::fabs((num(v_98951) - num(({ const Value t248876 = get(get(self, NM(167), SITE(162016)), NM(552), SITE(162017)); truthy(t248876) ? t248876 : Value(0.0); })))) > 0.02) || (!equal(v_98951, ({ const Value t248877 = get(get(self, NM(167), SITE(162018)), NM(552), SITE(162019)); truthy(t248877) ? t248877 : Value(0.0); })) && (equal(v_98951, Value(0.0)) || equal(v_98951, Value(1.0)))))) {
{
(void)({ const Value t248878 = v_98951; set(get(self, NM(167), SITE(162020)), NM(552), t248878, SITE(162021)); t248878; });
(void)({ const Value t248879 = get(self, NM(182), SITE(162022)); ({ const Value t248880[] = {TX(4623), v_98951}; invoke(t248879, NM(547), SITE(162023), t248880, uint32_t(2)); }); });
}
}
}
{
Value r_98953 = ({ const Value t248881 = self; ({ const Value t248882[] = {p_98926, get(get(self, NM(16), SITE(162024)), NM(1918), SITE(162025))}; invoke(t248881, NM(1630), SITE(162026), t248882, uint32_t(2)); }); }); Value v_98954 = (less(r_98953, Value(0.97), 1) ? Value(1.0) : ({ const Value t248883[] = {({ const Value t248884[] = {Value(((num(r_98953) - 0.06) / 0.9))}; call(G.clamp27_4555, undefined, t248884, uint32_t(1)); })}; call(G.clutch2_4553, undefined, t248883, uint32_t(1)); }));
if (((std::fabs((num(v_98954) - num(({ const Value t248885 = get(get(self, NM(167), SITE(162027)), NM(1918), SITE(162028)); truthy(t248885) ? t248885 : Value(0.0); })))) > 0.008) || (!equal(v_98954, ({ const Value t248886 = get(get(self, NM(167), SITE(162029)), NM(1918), SITE(162030)); truthy(t248886) ? t248886 : Value(0.0); })) && (equal(v_98954, Value(0.0)) || equal(v_98954, Value(1.0)))))) {
{
(void)({ const Value t248887 = v_98954; set(get(self, NM(167), SITE(162031)), NM(1918), t248887, SITE(162032)); t248887; });
(void)({ const Value t248888 = get(self, NM(182), SITE(162033)); ({ const Value t248889[] = {TX(2728), v_98954}; invoke(t248888, NM(547), SITE(162034), t248889, uint32_t(2)); }); });
}
}
}
for (Keys t248890(get(self, NM(16), SITE(162035))); t248890.next();) { Value a2_98955 = t248890.now();
if ((((!equal(a2_98955, TX(4817)) && !equal(a2_98955, TX(4892))) && !equal(a2_98955, TX(4623))) && !equal(a2_98955, TX(2728)))) {
{
(void)({ const Value t248892 = ({ const Value t248891[] = {element(get(self, NM(16), SITE(162036)), a2_98955)}; call(code_98929, undefined, t248891, uint32_t(1)); }); put(now4_98927, a2_98955, t248892); t248892; });
if (truthy(({ const Value t248893 = element(now4_98927, a2_98955); !truthy(t248893) ? t248893 : Value(!truthy(element(get(self, NM(1200), SITE(162037)), a2_98955))); }))) {
(void)({ Value t248895; t248895 = ({ const Value t248896 = element(get(get(self, NM(182), SITE(162038)), NM(1976), SITE(162039)), a2_98955); if (t248896.none()) goto L248894; const Value t248897 = get(t248896, NM(764), SITE(162040)); if (t248897.none()) goto L248894; call(t248897, t248896, nullptr, uint32_t(0)); }); L248894: t248895; });
}
if (truthy(({ const bool t248898 = !truthy(element(now4_98927, a2_98955)); !t248898 ? Value(t248898) : element(get(self, NM(1200), SITE(162041)), a2_98955); }))) {
(void)({ Value t248900; t248900 = ({ const Value t248901 = element(get(get(self, NM(182), SITE(162042)), NM(1976), SITE(162043)), a2_98955); if (t248901.none()) goto L248899; const Value t248902 = get(t248901, NM(635), SITE(162044)); if (t248902.none()) goto L248899; call(t248902, t248901, nullptr, uint32_t(0)); }); L248899: t248900; });
}
}
}
}
(void)({ const Value t248903 = now4_98927; set(self, NM(1200), t248903, SITE(162045)); t248903; });
return undefined;
}
// lines 151837
Value w17663(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3166), TX(14833), TX(2974)}), listed({TX(2), glue({({ const Value t249226[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249226, uint32_t(1)); }), TX(2801)})}), listed({TX(3166), TX(14834), TX(2974)}), listed({TX(2), TX(14835)}), listed({TX(3166), TX(14836), TX(2974)}), listed({TX(2), TX(14837)}), listed({TX(3166), TX(14838), TX(2974)}), listed({TX(3166), TX(14839), TX(2974)})});
}
// with 152160
Value w17749(const Call& c) { (void)c;     Value x_99237 = c[0]; 
return made(SHAPE(2450), {glue({TX(2451), (equal(get(get(get(x_99237, NM(77), SITE(162511)), NM(1983), SITE(162512)), NM(75), SITE(162513)), TX(2963)) ? TX(15176) : TX(2)), (equal(get(get(x_99237, NM(181), SITE(162514)), NM(1981), SITE(162515)), TX(2959)) ? TX(15177) : TX(2))})});
}
// function 152330
Value w17808(const Call& c) { (void)c;     Value x_99287 = c[0]; 
return Value(less(get(x_99287, NM(336), SITE(162632)), Value((-1.0)), 0));
}
// ride4 152680
Value w17849(const Call& c) { Globals& G = *now_; (void)c;     Value i_99363 = c[0]; 
return ({ const Value t249431 = ({ Value t249430 = made(SHAPE(774), {TX(1226), TX(1285)}); element(t249430, ({ const Value t249429[] = {i_99363}; call(G.kindOf6_4623, undefined, t249429, uint32_t(1)); })); }); truthy(t249431) ? t249431 : TX(2525); });
}
// ollieDoes 152738
Value w17863(const Call& c) { Globals& G = *now_; (void)c;     Value i_99385 = c[0]; Value part_99386 = c[1]; 
return Value(((equal(part_99386, TX(51)) || equal(part_99386, TX(2908))) || (less(get(element(G.CARS4_4610, i_99385), NM(395), SITE(162696)), Value(1996.0), 0) && !equal(part_99386, TX(2752)))));
}
// function 153347
Value w17988(const Call& c) { (void)c;     Value x_99608 = c[0]; 
return Value(!equal(x_99608, TX(55)));
}
// text 153508
Value w18029(const Call& c) { (void)c;      
return TX(15398);
}
// title 153510
Value w18035(const Call& c) { (void)c;      
return TX(15401);
}
// function 153518
Value w18071(const Call& c) { (void)c;     Value x_99679 = c[0]; 
return Value(!truthy(get(x_99679, NM(1876), SITE(163109))));
}
// function 153692
Value w18103(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99729 = c.fn->held_()[0];  Value f3_99736 = c[0]; 
return Value((({ Value t250170 = get(element(G.FAULTS_4632, f3_99736), NM(525), SITE(163222)); (num(t250170) * num(({ const Value t250169 = element(b_99729, get(element(G.FAULTS_4632, f3_99736), NM(1785), SITE(163223))); truthy(t250169) ? t250169 : Value(0.0); }))); }) * 0.5));
}
// fits 154433
Value w18186(const Call& c) { Globals& G = *now_; (void)c;     Value i_99980 = c[0]; 
return Value(equal(get(element(G.CARS4_4610, i_99980), NM(56), SITE(164025)), TX(2525)));
}
// function 155759
Value w18384(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100370 = c.fn->held_()[0];  Value k2_100381 = c[0]; 
return (equal(k2_100381, TX(1415)) ? ({ const Value t252789[] = {get(c2_100370, NM(110), SITE(165615)), TX(16098), get(G.SAW_4781, NM(581), SITE(165616))}; call(G.by2_4627, undefined, t252789, uint32_t(3)); }) : element(G.SAW_4781, k2_100381));
}
// feel 155983
Value w18445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100507 = c[0]; Value t_100508 = c[1]; 
Value n3_100509 = get(r_100507, NM(3902), SITE(166041)); double q2_100510 = 0.25; bool on13_100511 = less(get(t_100508, NM(2321), SITE(166042)), Value(0.0), 1); Value hit2_100514 = Value(function(w18448, "hit2", 1, {r_100507, self}, 2));
if (!on13_100511) {
(void)({ const bool t253176 = less(get(t_100508, NM(2322), SITE(166043)), Value(50.0), 0); set(n3_100509, NM(450), Value(t253176), SITE(166044)); t253176; });
} else {
if (truthy(get(n3_100509, NM(450), SITE(166045)))) {
{
(void)({ const double t253177 = 0.0; set(n3_100509, NM(450), Value(t253177), SITE(166046)); t253177; });
(void)({ const double t253178 = 1.0; set(n3_100509, NM(906), Value(t253178), SITE(166047)); t253178; });
}
}
}
if (truthy(({ const Value t253180 = ({ const Value t253179 = get(n3_100509, NM(906), SITE(166048)); !truthy(t253179) ? t253179 : Value(on13_100511); }); !truthy(t253180) ? t253180 : Value(f18447(TX(16163), true, 4.0, n3_100509, q2_100510)); }))) {
(void)({ const Value t253181[] = {TX(4983)}; call(hit2_100514, undefined, t253181, uint32_t(1)); });
}
if (f18447(TX(16164), (on13_100511 && less(get(t_100508, NM(1829), SITE(166049)), Value(1.0), 0)), 12.0, n3_100509, q2_100510)) {
(void)({ const Value t253182[] = {TX(2904)}; call(hit2_100514, undefined, t253182, uint32_t(1)); });
}
if (((less(get(t_100508, NM(35), SITE(166050)), Value(0.0), 1) && ({ Value t253183 = get(t_100508, NM(35), SITE(166051)); !equal(t253183, get(n3_100509, NM(35), SITE(166052))); })) && less(get(t_100508, NM(1829), SITE(166053)), Value(8.0), 1))) {
{
(void)({ const Value t253184 = get(t_100508, NM(35), SITE(166054)); set(n3_100509, NM(35), t253184, SITE(166055)); t253184; });
(void)({ const Value t253186 = add(({ const Value t253185 = get(n3_100509, NM(2023), SITE(166056)); truthy(t253185) ? t253185 : Value(0.0); }), Value(1.0)); set(n3_100509, NM(2023), t253186, SITE(166057)); t253186; });
if (less(get(n3_100509, NM(2023), SITE(166058)), Value(10.0), 3)) {
(void)({ const Value t253187[] = {TX(13397)}; call(hit2_100514, undefined, t253187, uint32_t(1)); });
}
}
}
if (f18446(TX(16165), (((on13_100511 && less(get(t_100508, NM(547), SITE(166059)), Value(0.8), 1)) && ({ Value t253188 = get(t_100508, NM(0), SITE(166060)); less(t253188, Value((num(get(t_100508, NM(1844), SITE(166061))) * 0.6)), 1); })) && less(get(t_100508, NM(1829), SITE(166062)), Value(20.0), 1)), 2.0, n3_100509, q2_100510)) {
{
(void)({ const double t253189 = (-4.0); set(n3_100509, NM(3905), Value(t253189), SITE(166063)); t253189; });
(void)({ const Value t253191 = add(({ const Value t253190 = get(n3_100509, NM(3906), SITE(166064)); truthy(t253190) ? t253190 : Value(0.0); }), Value(1.0)); set(n3_100509, NM(3906), t253191, SITE(166065)); t253191; });
if (less(get(n3_100509, NM(3906), SITE(166066)), Value(2.0), 3)) {
(void)({ const Value t253192[] = {TX(3099)}; call(hit2_100514, undefined, t253192, uint32_t(1)); });
}
}
}
Value up6_100515 = ({ const Value t253197 = ({ Value t253194; t253194 = ({ const Value t253196 = get(({ const Value t253195 = get(self, NM(3524), SITE(166067)); invoke(t253195, NM(3517), SITE(166068), nullptr, uint32_t(0)); }), NM(120), SITE(166069)); if (t253196.none()) goto L253193; element(t253196, 0.0); }); L253193: t253194; }); !t253197.none() ? t253197 : Value(0.0); });
if (f18447(TX(790), (((on13_100511 && less(up6_100515, Value(0.03), 1)) && less(get(t_100508, NM(547), SITE(166070)), Value(0.15), 1)) && less(get(t_100508, NM(1829), SITE(166071)), Value(20.0), 1)), 20.0, n3_100509, q2_100510)) {
(void)({ const Value t253198[] = {TX(631)}; call(hit2_100514, undefined, t253198, uint32_t(1)); });
}
if (f18446(TX(198), ((on13_100511 && less(get(t_100508, NM(1829), SITE(166072)), Value(50.0), 1)) && (std::fabs(({ Value t253200 = get(t_100508, NM(1829), SITE(166073)); (num(t253200) - num(({ const Value t253199 = get(n3_100509, NM(167), SITE(166074)); !t253199.none() ? t253199 : get(t_100508, NM(1829), SITE(166075)); }))); })) < 8.0)), 30.0, n3_100509, q2_100510)) {
(void)({ const Value t253201[] = {TX(4894)}; call(hit2_100514, undefined, t253201, uint32_t(1)); });
}
if (!truthy(get(n3_100509, NM(61), SITE(166076)))) {
(void)({ const Value t253202 = get(t_100508, NM(1829), SITE(166077)); set(n3_100509, NM(167), t253202, SITE(166078)); t253202; });
}
if (({ Value t253204 = get(r_100507, NM(2068), SITE(166079)); less(t253204, add(({ const Value t253203 = get(n3_100509, NM(1933), SITE(166080)); truthy(t253203) ? t253203 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t253205 = get(r_100507, NM(2068), SITE(166081)); set(n3_100509, NM(1933), t253205, SITE(166082)); t253205; });
(void)({ const Value t253206 = get(self, NM(3524), SITE(166083)); ({ const Value t253207[] = {glue({({ const Value t253208 = G.U_21; ({ const Value t253209[] = {TX(4988), get(r_100507, NM(2068), SITE(166084)), Value(1.0)}; invoke(t253208, NM(77), SITE(166085), t253209, uint32_t(3)); }); }), TX(16166), ({ const Value t253212 = Value(({ Value t253211 = get(r_100507, NM(2068), SITE(166086)); (num(t253211) * num(({ const Value t253210[] = {get(get(r_100507, NM(1614), SITE(166087)), NM(77), SITE(166088)), get(self, NM(78), SITE(166089))}; call(G.fuelPrice_4747, undefined, t253210, uint32_t(2)); }))); })); ({ const Value t253213[] = {Value(2.0)}; invoke(t253212, NM(174), SITE(166090), t253213, uint32_t(1)); }); })}), TX(2786), Value(900.0)}; invoke(t253206, NM(967), SITE(166091), t253207, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253218 = ({ const Value t253214 = get(get(r_100507, NM(1614), SITE(166092)), NM(1500), SITE(166093)); !truthy(t253214) ? t253214 : Value(!truthy(get(r_100507, NM(2074), SITE(166094)))); }); !truthy(t253218) ? t253218 : Value(({ Value t253217 = ({ const Value t253215 = self; ({ const Value t253216[] = {r_100507}; invoke(t253215, NM(337), SITE(166095), t253216, uint32_t(1)); }); }); less(t253217, get(get(r_100507, NM(1614), SITE(166096)), NM(1500), SITE(166097)), 3); })); }))) {
{
(void)({ const bool t253219 = true; set(r_100507, NM(2074), Value(t253219), SITE(166098)); t253219; });
(void)({ const Value t253220 = get(self, NM(3524), SITE(166099)); ({ const Value t253221[] = {(truthy(get(get(r_100507, NM(1614), SITE(166100)), NM(930), SITE(166101))) ? TX(16167) : TX(16168)), TX(2786), Value(6000.0)}; invoke(t253220, NM(967), SITE(166102), t253221, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253228 = ({ const Value t253224 = ({ const Value t253223 = ({ const Value t253222 = get(get(r_100507, NM(1614), SITE(166103)), NM(1500), SITE(166104)); !truthy(t253222) ? t253222 : Value(!truthy(get(r_100507, NM(2074), SITE(166105)))); }); !truthy(t253223) ? t253223 : Value(!truthy(get(r_100507, NM(197), SITE(166106)))); }); !truthy(t253224) ? t253224 : Value(less(get(get(r_100507, NM(1614), SITE(166107)), NM(1500), SITE(166108)), Value(2.0), 1)); }); !truthy(t253228) ? t253228 : Value(({ Value t253227 = ({ const Value t253225 = self; ({ const Value t253226[] = {r_100507}; invoke(t253225, NM(337), SITE(166109), t253226, uint32_t(1)); }); }); less(t253227, Value((num(get(get(r_100507, NM(1614), SITE(166110)), NM(1500), SITE(166111))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t253229 = true; set(r_100507, NM(197), Value(t253229), SITE(166112)); t253229; });
(void)({ const Value t253230 = get(self, NM(3524), SITE(166113)); ({ const Value t253231[] = {glue({({ const Value t253232 = G.U_21; ({ const Value t253233[] = {TX(2787), Value(1.0), Value(1.0)}; invoke(t253232, NM(77), SITE(166114), t253233, uint32_t(3)); }); }), TX(2442)}), TX(2786), Value(4000.0)}; invoke(t253230, NM(967), SITE(166115), t253231, uint32_t(3)); }); });
}
}
(void)({ const Value t253235 = (less(get(t_100508, NM(1829), SITE(166117)), Value(2.0), 0) ? add(({ const Value t253234 = get(r_100507, NM(2849), SITE(166116)); truthy(t253234) ? t253234 : Value(0.0); }), Value(q2_100510)) : Value(0.0)); set(r_100507, NM(2849), t253235, SITE(166118)); t253235; });
if (truthy(({ const Value t253236 = get(r_100507, NM(2074), SITE(166119)); !truthy(t253236) ? t253236 : Value(less(get(r_100507, NM(2849), SITE(166120)), Value(0.5), 3)); }))) {
(void)({ const Value t253237 = get(self, NM(3524), SITE(166121)); ({ const Value t253238[] = {(truthy(get(get(r_100507, NM(1614), SITE(166122)), NM(930), SITE(166123))) ? TX(16169) : TX(16170)), TX(2786), Value(900.0)}; invoke(t253237, NM(967), SITE(166124), t253238, uint32_t(3)); }); });
}
return undefined;
}
// function 155993
Value w18449(const Call& c) { (void)c;   const Value k_100522 = c.fn->held_()[0];  Value x2_100524 = c[0]; 
return ({ const bool t253256 = !truthy(get(x2_100524, NM(2341), SITE(166136))); !t253256 ? Value(t253256) : ({ const Value t253254 = get(x2_100524, NM(4), SITE(166137)); ({ const Value t253255[] = {k_100522}; invoke(t253254, NM(277), SITE(166138), t253255, uint32_t(1)); }); }); });
}
// lampOf 156185
Value w18481(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4894;
}
// blow2 157346
Value w18596(const Call& c) { (void)c;     Value t_100905 = c[0]; Value hits2_100906 = c[1]; Value a2_100907 = c[2]; 
return Value((num(a2_100907) * num(({ const Value t254207 = global(NM(14), SITE(167198)); ({ Arr* t254208 = array(2); t254208->push(Value(1.0)); spread(t254208, ({ const Value t254209 = hits2_100906; ({ const Value t254210[] = {Value(function(w18597, "", 1, {t_100905}, 2))}; invoke(t254209, NM(16), SITE(167199), t254210, uint32_t(1)); }); })); const Value t254208r = invoke(t254207, NM(287), SITE(167200), t254208->a, uint32_t(t254208->n)); keep(t254208); t254208r; }); }))));
}
// state 157422
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4992;
}
// reach5 157435
Value w18644(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100936 = c[0]; Value X_100937 = c[1]; Value Y_100938 = c[2]; Value both_100939 = c[3]; 
Value d_100940 = ({ const Value t254259 = get(m3_100936, NM(114), SITE(167255)); truthy(t254259) ? t254259 : Value(1.0); }); Value q2_100941 = listed({Value((num(Y_100938) - G.LIE_4932)), ({ const Value t254260[] = {Value(((num(d_100940) * (num(get(m3_100936, NM(7), SITE(167256))) - num(X_100937))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4928, undefined, t254260, uint32_t(3)); })});
double n3_100942 = num(({ const Value t254261 = global(NM(14), SITE(167257)); ({ Arr* t254262 = array(1); spread(t254262, q2_100941); const Value t254262r = invoke(t254261, NM(1724), SITE(167258), t254262->a, uint32_t(t254262->n)); keep(t254262); t254262r; }); })); double f3_100943 = ((n3_100942 > 0.53) ? (0.53 / n3_100942) : 1.0);
(void)({ const Value t254264 = ({ Obj* t254263 = object(3); copyInto(t254263, get(m3_100936, NM(633), SITE(167259))); t254263->put(NM(90), listed({Value((num(element(q2_100941, 0.0)) * f3_100943)), Value((num(element(q2_100941, 1.0)) * f3_100943))})); copyInto(t254263, (truthy(both_100939) ? made(SHAPE(847), {listed({Value((num(element(q2_100941, 0.0)) * f3_100943)), Value(((num(element(q2_100941, 1.0)) * f3_100943) - 0.16))})}) : Value(0.0))); Value{t254263}; }); set(m3_100936, NM(633), t254264, SITE(167260)); t254264; });
return m3_100936;
}
// function 157476
Value w18652(const Call& c) { (void)c;   const Value x_100956 = c.fn->held_()[0]; const Value pull2_100958 = c.fn->held_()[1];  Value p_100959 = c[0]; 
(void)({ const Value t254276 = p_100959; ({ const Value t254277[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t254276, NM(315), SITE(167265), t254277, uint32_t(3)); }); });
for (Walk t254278(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t254278.next();) { const Value t254279 = listOf(t254278.now()); Value a2_100960 = element(t254279, 0.0); Value r_100961 = element(t254279, 1.0);
(void)({ const Value t254280 = p_100959; ({ const Value t254281[] = {({ Value t254282 = add(x_100956, a2_100960); add(t254282, Value((0.012 * num(pull2_100958)))); }), Value(0.0), Value(function(w18653, "", 1, {}, 2)), add(r_100961, Value((0.05 * num(pull2_100958))))}; invoke(t254280, NM(431), SITE(167266), t254281, uint32_t(4)); }); });
}
return undefined;
}
// function 158184
Value w18708(const Call& c) { (void)c;   const Value o_101132 = c.fn->held_()[0];  Value p2_101135 = c[0]; 
(void)({ const Value t254811 = p2_101135; ({ const Value t254812[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6162), Value(0.014)}; invoke(t254811, NM(183), SITE(167575), t254812, uint32_t(3)); }); });
(void)({ const Value t254813 = p2_101135; ({ const Value t254814[] = {TX(16342), TX(16343)}; invoke(t254813, NM(217), SITE(167576), t254814, uint32_t(2)); }); });
(void)({ const Value t254815 = p2_101135; ({ const Value t254816[] = {TX(16344), (less(o_101132, Value(0.1), 1) ? TX(16345) : TX(16200))}; invoke(t254815, NM(217), SITE(167577), t254816, uint32_t(2)); }); });
if (less(o_101132, Value(0.1), 1)) {
{
(void)({ const Value t254817 = p2_101135; ({ const Value t254818[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_101132))), Value(0.5)}; invoke(t254817, NM(314), SITE(167578), t254818, uint32_t(6)); }); });
(void)({ const Value t254819 = p2_101135; ({ const Value t254820[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_101132))), Value(1.4)}; invoke(t254819, NM(314), SITE(167579), t254820, uint32_t(6)); }); });
}
}
return undefined;
}
// function 158203
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101145 = c[0]; 
return ({ const Value t254843[] = {p2_101145, made(SHAPE(570), {TX(4073)})}; call(G.mug_1529, undefined, t254843, uint32_t(2)); });
}
// function 159827
Value w18955(const Call& c) { (void)c;   const double u_101650 = num(c.fn->held_()[0]);  Value p2_101654 = c[0]; 
(void)({ const Value t256207 = p2_101654; ({ const Value t256208[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4273)}; invoke(t256207, NM(221), SITE(168641), t256208, uint32_t(2)); }); });
(void)({ const Value t256209 = p2_101654; ({ const Value t256210[] = {TX(16509), Value(0.0), Value(0.03), Value(0.03), TX(4068)}; invoke(t256209, NM(122), SITE(168642), t256210, uint32_t(5)); }); });
if ((u_101650 < 0.15)) {
(void)({ const Value t256211 = p2_101654; ({ const Value t256212[] = {Value(0.0), Value(0.1), Value((0.02 + (u_101650 * 0.2))), Value(0.0), Value(M_PI), TX(16510), Value(0.005)}; invoke(t256211, NM(175), SITE(168643), t256212, uint32_t(7)); }); });
}
return undefined;
}
// at 160125
Value w19016(const Call& c) { (void)c;   const Value w_101810 = c.fn->held_()[0];  Value t_101811 = c[0]; 
return made(SHAPE(2583), {({ const Value t256704 = w_101810; ({ const Value t256705[] = {t_101811}; invoke(t256704, NM(53), SITE(169011), t256705, uint32_t(1)); }); })});
}
// function 160442
Value w19064(const Call& c) { (void)c;   const Value c2_101910 = c.fn->held_()[0];  Value p2_101913 = c[0]; 
(void)({ const Value t257027 = p2_101913; ({ const Value t257028[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1710), Value(0.012)}; invoke(t257027, NM(183), SITE(169186), t257028, uint32_t(3)); }); });
(void)({ const Value t257029 = p2_101913; ({ const Value t257030[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1710)}; invoke(t257029, NM(126), SITE(169187), t257030, uint32_t(5)); }); });
(void)({ const Value t257031 = p2_101913; ({ const Value t257032[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7135), Value(0.0)}; invoke(t257031, NM(112), SITE(169188), t257032, uint32_t(5)); }); });
(void)({ const Value t257033 = p2_101913; ({ const Value t257034[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_101910, NM(122), SITE(169189))) * 23.0)))))}; invoke(t257033, NM(314), SITE(169190), t257034, uint32_t(5)); }); });
return undefined;
}
// play 160696
Value w19123(const Call& c) { (void)c;   const Value d_102092 = c.fn->held_()[0];  Value c2_102095 = c[0]; 
return f5631(c2_102095, d_102092);
}
// function 160785
Value w19132(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102103 = c.fn->held_()[0]; const Value o_102108 = c.fn->held_()[1]; const Value dx_102106 = c.fn->held_()[2]; const Value G16_102104 = c.fn->held_()[3]; const Value pitch_102105 = c.fn->held_()[4]; const Value j_102107 = c.fn->held_()[5];  Value p_102109 = c[0]; 
if (truthy(({ const Value t257493 = ({ Value t257491 = G.outside2_1572; element(t257491, get(d_102103, NM(135), SITE(169461))); }); !truthy(t257493) ? t257493 : Value(!truthy(({ const Value t257492 = get(o_102108, NM(928), SITE(169462)); !truthy(t257492) ? t257492 : Value(equal(get(d_102103, NM(135), SITE(169463)), TX(4394))); }))); }))) {
(void)({ const Value t257494 = p_102109; ({ const Value t257495[] = {dx_102106, Value(0.0), Value(function(w19133, "", 1, {d_102103, G16_102104, pitch_102105, j_102107, o_102108}, 2))}; invoke(t257494, NM(431), SITE(169464), t257495, uint32_t(3)); }); });
}
if (equal(get(d_102103, NM(135), SITE(169465)), TX(1285))) {
(void)({ const Value t257496 = p_102109; ({ const Value t257497[] = {dx_102106, get(get(G16_102104, NM(533), SITE(169466)), NM(126), SITE(169467)), Value(function(w19134, "", 1, {G16_102104, j_102107}, 2)), pitch_102105}; invoke(t257496, NM(431), SITE(169468), t257497, uint32_t(4)); }); });
}
return undefined;
}
// function 160786
Value w19133(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102103 = c.fn->held_()[0]; const Value G16_102104 = c.fn->held_()[1]; const Value pitch_102105 = c.fn->held_()[2]; const Value j_102107 = c.fn->held_()[3]; const Value o_102108 = c.fn->held_()[4];  Value p2_102110 = c[0]; 
return ({ const Value t257498 = G.outside2_1572; const Value t257499 = element(t257498, get(d_102103, NM(135), SITE(169469))); ({ const Value t257500[] = {p2_102110, made(SHAPE(332), {get(G16_102104, NM(532), SITE(169470)), get(G16_102104, NM(534), SITE(169471)), get(get(G16_102104, NM(533), SITE(169472)), NM(126), SITE(169473))}), pitch_102105, j_102107, o_102108}; call(t257499, t257498, t257500, uint32_t(5)); }); });
}
// mist4 161298
Value w19162(const Call& c) { (void)c;     Value q2_102189 = c[0]; Value col_102190 = c[1]; Value down5_102191 = c[2]; 
return Value(function(w19163, "", 3, {col_102190, q2_102189, down5_102191}, 2));
}
// tone2 162643
Value w19333(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102627 = c[0]; 
return get(({ const Value t258546 = ({ const Value t258545 = element(G.ROOMS3_5185, room8_102627); truthy(t258545) ? t258545 : ({ Value t258544 = G.ROOMS3_5185; element(t258544, element(G.SAME2_5183, room8_102627)); }); }); truthy(t258546) ? t258546 : get(G.ROOMS3_5185, NM(1414), SITE(170265)); }), NM(284), SITE(170266));
}
// function 163116
Value w19390(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_102804 = c[0]; 
return ({ const Value t259118 = get(self, NM(3963), SITE(170758)); ({ const Value t259119[] = {n4_102804}; invoke(t259118, NM(57), SITE(170759), t259119, uint32_t(1)); }); });
}
// function 164252
Value w19583(const Call& c) { (void)c;     Value p3_103351 = c[0]; 
(void)({ const Value t261035 = p3_103351; ({ const Value t261036[] = {Value(0.0), Value(0.1), Value(0.13), TX(1710)}; invoke(t261035, NM(112), SITE(172687), t261036, uint32_t(4)); }); });
(void)({ const Value t261037 = p3_103351; ({ const Value t261038[] = {Value(0.0), Value(0.1), Value(0.06), TX(1697)}; invoke(t261037, NM(112), SITE(172688), t261038, uint32_t(4)); }); });
return undefined;
}
// leads 164322
Value w19596(const Call& c) { (void)c;     Value who4_103381 = c[0]; Value G16_103382 = c[1]; Value t_103383 = c[2]; Value dx_103384 = c[3]; 
return made(SHAPE(2686), {who4_103381, add(Value((num(get(get(G16_103382, NM(359), SITE(172720)), NM(7), SITE(172721))) - 0.25)), dx_103384), Value(1.0), TX(61), t_103383, Value(1.0), Value(1.0), Value((num(dx_103384) / 0.42)), made(SHAPE(608), {listed({Value(0.4), Value(((-0.12) + (equal(get(G16_103382, NM(56), SITE(172722)), TX(1226)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G16_103382, NM(56), SITE(172723)), TX(1226)) ? 0.0 : (-0.3))))}), Value((equal(get(G16_103382, NM(56), SITE(172724)), TX(1226)) ? 0.12 : 0.6))})});
}
// lid5 164430
Value w19613(const Call& c) { Globals& G = *now_; (void)c;     Value p_103417 = c[0]; Value h4_103418 = c[1]; 
(void)({ const Value t261112 = p_103417; ({ const Value t261113[] = {glue({TX(1643), Value(((-0.17) * num(h4_103418))), TX(16813), Value((0.2 * num(h4_103418))), TX(197), Value((0.17 * num(h4_103418))), TX(6691)}), TX(16814), G.INK15_5252, Value(0.006)}; invoke(t261112, NM(217), SITE(172754), t261113, uint32_t(4)); }); });
(void)({ const Value t261114 = p_103417; ({ const Value t261115[] = {Value(0.0), Value((0.14 * num(h4_103418))), Value((0.03 * num(h4_103418))), TX(16465), G.INK15_5252, Value(0.005)}; invoke(t261114, NM(112), SITE(172755), t261115, uint32_t(6)); }); });
return undefined;
}
// title 164619
Value w19638(const Call& c) { Globals& G = *now_; (void)c;     Value d_103484 = c[0]; 
return made(SHAPE(2610), {glue({get(d_103484, NM(2057), SITE(172845)), TX(16839), get(d_103484, NM(395), SITE(172846))}), listed({({ const Value t261257[] = {d_103484, made(SHAPE(2690), {TX(3335), Value(17.7), Value(0.0), Value(function(w19639, "play", 1, {d_103484}, 2))})}; call(G.at13_5267, undefined, t261257, uint32_t(2)); })})});
}
// base 165261
Value w19730(const Call& c) { Globals& G = *now_; (void)c;     Value p_103849 = c[0]; Value b_103850 = c[1]; Value d_103851 = c[2]; 
Value R3_103852 = ({ const Value t262126[] = {Value(77.0)}; call(G.rng7_5284, undefined, t262126, uint32_t(1)); }); Value l_103853 = ({ const Value t262127 = G.lot3_5320; ({ const Value t262128[] = {made(SHAPE(2346), {d_103851})}; invoke(t262127, NM(801), SITE(173368), t262128, uint32_t(1)); }); }); Value e_103854 = ({ const Value t262129 = G.lot3_5320; ({ const Value t262130[] = {l_103853}; invoke(t262129, NM(75), SITE(173369), t262130, uint32_t(1)); }); });
(void)({ const Value t262131[] = {p_103849, b_103850}; call(G.sky_5295, undefined, t262131, uint32_t(2)); });
{ Value a2_103857 = Value((num(element(b_103850, 0.0)) - 1.0));
for (; ({ Value t262134 = a2_103857; less(t262134, element(b_103850, 1.0), 0); }); (void)(a2_103857 = ({ Value t262132 = a2_103857; add(t262132, add(Value(3.1), call(R3_103852, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_103858 = (2.6 + (1.7 * num(call(R3_103852, undefined, nullptr, uint32_t(0))))); Value w_103859 = add(Value(2.5), call(R3_103852, undefined, nullptr, uint32_t(0)));
(void)({ const Value t262135 = p_103849; ({ const Value t262136[] = {a2_103857, Value(0.0), w_103859, Value(h4_103858), ({ Value t262137 = listed({TX(16937), TX(16938), TX(16939)}); element(t262137, double(i32((num(call(R3_103852, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t262135, NM(126), SITE(173370), t262136, uint32_t(6)); }); });
{ double y_103860 = 0.9;
for (; (y_103860 < (h4_103858 - 0.5)); (void)(y_103860 = (y_103860 + 0.8))) {
{ double q2_103861 = 0.25;
for (; ({ double t262140 = q2_103861; (t262140 < (num(w_103859) - 0.4)); }); (void)(q2_103861 = (q2_103861 + 0.62))) {
(void)({ const Value t262141 = p_103849; ({ const Value t262142[] = {({ Value t262143 = a2_103857; add(t262143, Value(q2_103861)); }), Value(y_103860), Value(0.3), Value(0.44), TX(16940), Value(0.0)}; invoke(t262141, NM(126), SITE(173371), t262142, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t262144 = p_103849; ({ const Value t262145[] = {element(b_103850, 0.0), Value(0.1), Value(({ Value t262146 = element(b_103850, 1.0); (num(t262146) - num(element(b_103850, 0.0))); })), Value(1.5), TX(16941), Value(0.0)}; invoke(t262144, NM(126), SITE(173372), t262145, uint32_t(6)); }); });
{ Value a2_103862 = element(b_103850, 0.0);
for (; ({ Value t262148 = a2_103862; less(t262148, element(b_103850, 1.0), 0); }); (void)(a2_103862 = add(a2_103862, Value(0.13)))) {
{
(void)({ const Value t262149 = p_103849; ({ const Value t262150[] = {listed({listed({a2_103862, Value(0.1)}), listed({add(a2_103862, Value(1.4)), Value(1.6)})}), TX(16942), Value(0.012)}; invoke(t262149, NM(183), SITE(173373), t262150, uint32_t(3)); }); });
(void)({ const Value t262151 = p_103849; ({ const Value t262152[] = {listed({listed({a2_103862, Value(0.1)}), listed({Value((num(a2_103862) - 1.4)), Value(1.6)})}), TX(16942), Value(0.012)}; invoke(t262151, NM(183), SITE(173374), t262152, uint32_t(3)); }); });
}
} }
{ double a2_103863 = std::ceil(num(element(b_103850, 0.0)));
for (; ({ double t262154 = a2_103863; less(Value(t262154), element(b_103850, 1.0), 0); }); (void)(a2_103863 = (a2_103863 + 2.4))) {
(void)({ const Value t262155 = p_103849; ({ const Value t262156[] = {Value(a2_103863), Value(0.0), Value(0.07), Value(1.72), TX(16943), Value(1.0)}; invoke(t262155, NM(126), SITE(173375), t262156, uint32_t(6)); }); });
} }
double H6_103855 = (num(get(element(l_103853, 3.0), NM(235), SITE(173376))) - 3.2);
(void)({ const Value t262157 = p_103849; ({ const Value t262158[] = {Value(H6_103855), Value(0.22), Value(3.4), Value(2.35), TX(16944)}; invoke(t262157, NM(126), SITE(173377), t262158, uint32_t(5)); }); });
{ double y_103864 = 0.45;
for (; (y_103864 < 2.5); (void)(y_103864 = (y_103864 + 0.2))) {
(void)({ const Value t262160 = p_103849; ({ const Value t262161[] = {listed({listed({Value(H6_103855), Value(y_103864)}), listed({Value((H6_103855 + 3.4)), Value(y_103864)})}), TX(16945), Value(0.012)}; invoke(t262160, NM(183), SITE(173378), t262161, uint32_t(3)); }); });
} }
(void)({ const Value t262162 = p_103849; ({ const Value t262163[] = {Value((H6_103855 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(16946)}; invoke(t262162, NM(126), SITE(173379), t262163, uint32_t(5)); }); });
(void)({ const Value t262164 = p_103849; ({ const Value t262165[] = {Value((H6_103855 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4173)}; invoke(t262164, NM(126), SITE(173380), t262165, uint32_t(5)); }); });
(void)({ const Value t262166 = p_103849; ({ const Value t262167[] = {Value((H6_103855 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16935)}; invoke(t262166, NM(126), SITE(173381), t262167, uint32_t(5)); }); });
for (Walk t262168(listed({Value((H6_103855 + 0.2)), Value((H6_103855 + 2.9))})); t262168.next();) { Value a2_103865 = t262168.now();
(void)({ const Value t262169 = p_103849; ({ const Value t262170[] = {a2_103865, Value(0.0), Value(0.3), Value(0.24), TX(1586)}; invoke(t262169, NM(126), SITE(173382), t262170, uint32_t(5)); }); });
}
(void)({ const Value t262171 = p_103849; ({ const Value t262172[] = {TX(3849), Value((H6_103855 + 2.75)), Value(2.26), Value(0.16), TX(5429)}; invoke(t262171, NM(122), SITE(173383), t262172, uint32_t(5)); }); });
(void)({ const Value t262173[] = {p_103849, b_103850, Value(0.16), TX(16947), TX(16948), R3_103852, Value(14.0)}; call(G.wet6_5296, undefined, t262173, uint32_t(7)); });
for (Walk t262174(l_103853); t262174.next();) { Value a2_103866 = t262174.now();
{
(void)({ const Value t262175 = p_103849; ({ const Value t262176[] = {listed({listed({Value((({ Value t262177 = get(a2_103866, NM(235), SITE(173384)); (num(t262177) - (num(lengthOf(get(a2_103866, NM(1385), SITE(173385)), SITE(173386))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t262178 = get(a2_103866, NM(235), SITE(173387)); (num(t262178) - (num(lengthOf(get(a2_103866, NM(1385), SITE(173388)), SITE(173389))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(16949), Value(0.05)}; invoke(t262175, NM(183), SITE(173390), t262176, uint32_t(3)); }); });
}
}
(void)({ const Value t262179 = p_103849; ({ const Value t262180[] = {element(b_103850, 0.0), Value((-1.05)), Value(({ Value t262181 = element(b_103850, 1.0); (num(t262181) - num(element(b_103850, 0.0))); })), Value(0.14), TX(16950), Value(1.0)}; invoke(t262179, NM(126), SITE(173391), t262180, uint32_t(6)); }); });
(void)({ const Value t262182 = p_103849; ({ const Value t262183[] = {element(b_103850, 0.0), Value(G.DEEP5_5287), Value(({ Value t262184 = element(b_103850, 1.0); (num(t262184) - num(element(b_103850, 0.0))); })), Value(((-1.05) - G.DEEP5_5287)), ({ const Value t262185 = p_103849; ({ const Value t262186[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_5287), listed({Value(0.0), TX(16951)}), listed({Value(1.0), TX(5654)})}; invoke(t262185, NM(236), SITE(173392), t262186, uint32_t(6)); }); }), Value(0.0)}; invoke(t262182, NM(126), SITE(173393), t262183, uint32_t(6)); }); });
(void)({ const Value t262187[] = {p_103849, listed({listed({add(get(element(l_103853, 0.0), NM(235), SITE(173394)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_103853, 2.0), NM(235), SITE(173395))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_103853, 4.0), NM(235), SITE(173396)), Value((-0.4)), Value(0.8)}), listed({get(element(l_103853, 1.0), NM(235), SITE(173397)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_103853, 3.0), NM(235), SITE(173398)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_5297, undefined, t262187, uint32_t(2)); });
(void)({ const Value t262188 = l_103853; ({ const Value t262189[] = {Value(function(w19731, "", 2, {p_103849}, 2))}; invoke(t262188, NM(21), SITE(173399), t262189, uint32_t(1)); }); });
(void)({ const Value t262192 = ({ const Value t262190 = G.lot3_5320; ({ const Value t262191[] = {l_103853}; invoke(t262190, NM(881), SITE(173400), t262191, uint32_t(1)); }); }); ({ const Value t262193[] = {Value(function(w19732, "", 1, {p_103849}, 2))}; invoke(t262192, NM(21), SITE(173401), t262193, uint32_t(1)); }); });
Value X_103856 = ({ const Value t262194 = G.lot3_5320; ({ const Value t262195[] = {l_103853}; invoke(t262194, NM(379), SITE(173402), t262195, uint32_t(1)); }); });
for (Walk t262196(listed({Value((-1.15)), Value(1.15)})); t262196.next();) { Value a2_103871 = t262196.now();
(void)({ const Value t262197 = p_103849; ({ const Value t262198[] = {listed({listed({add(X_103856, a2_103871), Value(0.1)}), listed({add(X_103856, a2_103871), Value(2.75)})}), TX(1636), Value(0.11)}; invoke(t262197, NM(255), SITE(173403), t262198, uint32_t(3)); }); });
}
(void)({ const Value t262199 = p_103849; ({ const Value t262200[] = {Value((num(X_103856) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(16952), G.INK16_5279, Value(0.06), Value(0.03)}; invoke(t262199, NM(126), SITE(173404), t262200, uint32_t(8)); }); });
(void)({ const Value t262201 = p_103849; ({ const Value t262202[] = {Value((num(X_103856) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(16953), Value(0.0), Value(0.04)}; invoke(t262201, NM(126), SITE(173405), t262202, uint32_t(7)); }); });
return undefined;
}
// steam3 167414
Value w20007(const Call& c) { Globals& G = *now_; (void)c;     Value p_105028 = c[0]; Value t_105029 = c[1]; Value a2_105030 = c[2]; Value y_105031 = c[3]; Value t265239 = c[4]; if (t265239.undef()) t265239 = Value(3.0); Value n3_105032 = t265239; 
return ({ const Value t265240[] = {p_105028, t_105029, a2_105030, y_105031, n3_105032, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5425, undefined, t265240, uint32_t(12)); });
}
// back 167931
Value w20087(const Call& c) { Globals& G = *now_; (void)c;     Value p_105293 = c[0]; Value w_105294 = c[1]; Value h4_105295 = c[2]; 
return ({ const Value t265905[] = {p_105293, w_105294, Value(0.6), Value(2.1)}; call(G.counter_5436, undefined, t265905, uint32_t(4)); });
}
// back 167992
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value p_105317 = c[0]; Value w_105318 = c[1]; Value h4_105319 = c[2]; 
(void)({ const Value t265985[] = {p_105317, Value((-0.1)), add(w_105318, Value(0.2)), h4_105319, TX(17378)}; call(G.block6_5430, undefined, t265985, uint32_t(5)); });
(void)({ const Value t265986 = p_105317; ({ const Value t265987[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17379), G.INK20_5408}; invoke(t265986, NM(126), SITE(176044), t265987, uint32_t(6)); }); });
(void)({ const Value t265988 = p_105317; ({ const Value t265989[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4109), G.INK20_5408}; invoke(t265988, NM(126), SITE(176045), t265989, uint32_t(6)); }); });
(void)({ const Value t265990 = p_105317; ({ const Value t265991[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1661)}; invoke(t265990, NM(126), SITE(176046), t265991, uint32_t(5)); }); });
(void)({ const Value t265992 = p_105317; ({ const Value t265993[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17380), G.INK20_5408, Value(0.02)}; invoke(t265992, NM(126), SITE(176047), t265993, uint32_t(7)); }); });
for (Walk t265994(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t265994.next();) { const Value t265995 = listOf(t265994.now()); Value a2_105320 = element(t265995, 0.0); Value y_105321 = element(t265995, 1.0);
{
(void)({ const Value t265996 = p_105317; ({ const Value t265997[] = {a2_105320, y_105321, Value(0.38), Value(0.27), TX(17381), G.INK20_5408, Value(0.01)}; invoke(t265996, NM(126), SITE(176048), t265997, uint32_t(7)); }); });
(void)({ const Value t265998 = p_105317; ({ const Value t265999[] = {add(a2_105320, Value(0.04)), add(y_105321, Value(0.05)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t265998, NM(126), SITE(176049), t265999, uint32_t(6)); }); });
(void)({ const Value t266000 = p_105317; ({ const Value t266001[] = {add(a2_105320, Value(0.04)), add(y_105321, Value(0.15)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266000, NM(126), SITE(176050), t266001, uint32_t(6)); }); });
}
}
(void)({ const Value t266002[] = {p_105317, w_105318, TX(17382)}; call(G.tarmac2_5429, undefined, t266002, uint32_t(3)); });
{ double i_105322 = 0.0;
for (; (i_105322 < 26.0); (i_105322 = (i_105322 + 1.0))) {
{
double a2_105323 = (num(({ const Value t266004[] = {Value(9.0), Value(i_105322)}; call(G.hash_224, undefined, t266004, uint32_t(2)); })) * num(w_105318));
(void)({ const Value t266005 = p_105317; ({ const Value t266006[] = {listed({listed({Value(a2_105323), Value(G.BACK6_5412)}), listed({Value((a2_105323 + (0.04 * (num(({ const Value t266007[] = {Value(8.0), Value(i_105322)}; call(G.hash_224, undefined, t266007, uint32_t(2)); })) - 0.5)))), Value(({ double t266009 = (G.BACK6_5412 + 0.08); (t266009 + (0.1 * num(({ const Value t266008[] = {Value(7.0), Value(i_105322)}; call(G.hash_224, undefined, t266008, uint32_t(2)); })))); }))})}), TX(17383), Value(0.014)}; invoke(t266005, NM(183), SITE(176051), t266006, uint32_t(3)); }); });
}
} }
return undefined;
}
// phorn 168055
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105345 = c[0]; 
return (truthy(get(q2_105345, NM(2067), SITE(176092))) ? made(SHAPE(2736), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6711), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(933), Value((-13.0)), Value(0.5)})}), Value(function(w20103, "back", 1, {}, 2)), Value(function(w20104, "live", 2, {}, 2))}) : made(SHAPE(2739), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.4), TX(14110), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14111), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14112), Value((-7.0)), Value(0.6)})}), Value(function(w20106, "back", 3, {}, 2)), Value(function(w20107, "live", 2, {}, 2))}));
}
// dog 168146
Value w20119(const Call& c) { (void)c;     Value q2_105379 = c[0]; 
return made(SHAPE(2750), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1007), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1145), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4416), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w20120, "live", 2, {q2_105379}, 2))});
}
// back 168373
Value w20159(const Call& c) { Globals& G = *now_; (void)c;     Value p_105473 = c[0]; Value w_105474 = c[1]; Value h4_105475 = c[2]; 
(void)({ const Value t266474[] = {p_105473, Value((-0.1)), add(w_105474, Value(0.2)), h4_105475, TX(17439), TX(17440), Value(0.11), Value(0.34)}; call(G.block6_5430, undefined, t266474, uint32_t(8)); });
(void)({ const Value t266475 = p_105473; ({ const Value t266476[] = {Value((-0.1)), Value(0.0), add(w_105474, Value(0.2)), Value(0.42), TX(16617), Value(0.0)}; invoke(t266475, NM(126), SITE(176229), t266476, uint32_t(6)); }); });
for (Walk t266477(listed({Value(2.3), Value(4.6), Value(6.9)})); t266477.next();) { Value a2_105476 = t266477.now();
{
(void)({ const Value t266478 = p_105473; ({ const Value t266479[] = {Value((num(a2_105476) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4117)}; invoke(t266478, NM(126), SITE(176230), t266479, uint32_t(5)); }); });
{ double i_105477 = 0.0;
for (; (i_105477 < 3.0); (i_105477 = (i_105477 + 1.0))) {
(void)({ const Value t266481 = p_105473; ({ const Value t266482[] = {add(a2_105476, Value((i_105477 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t266483 = p_105473; ({ const Value t266484[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17441)}), listed({Value(1.0), TX(1724)})}; invoke(t266483, NM(236), SITE(176231), t266484, uint32_t(6)); }); }), G.INK20_5408}; invoke(t266481, NM(126), SITE(176232), t266482, uint32_t(6)); }); });
} }
{ Box* i_105478 = box(Value(0.0));
for (bool t266485 = false;; t266485 = true) { if (t266485) { i_105478 = box(i_105478->v); (i_105478->v = Value((num(i_105478->v) + 1.0)));
 } if (!less(i_105478->v, Value(4.0), 0)) break;
(void)({ const Value t266486 = p_105473; ({ const Value t266487[] = {({ Value t266488 = add(a2_105476, Value(0.14)); add(t266488, Value((num(i_105478->v) * 0.42))); }), Value(1.36), Value(function(w20160, "", 1, {Value(reinterpret_cast<uint64_t>(i_105478), 0), a2_105476}, 2))}; invoke(t266486, NM(431), SITE(176233), t266487, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266489 = p_105473; ({ const Value t266490[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17442), G.INK20_5408}; invoke(t266489, NM(126), SITE(176234), t266490, uint32_t(6)); }); });
(void)({ const Value t266491 = p_105473; ({ const Value t266492[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17443), G.INK20_5408}; invoke(t266491, NM(126), SITE(176235), t266492, uint32_t(6)); }); });
(void)({ const Value t266493 = p_105473; ({ const Value t266494[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17443), G.INK20_5408}; invoke(t266493, NM(126), SITE(176236), t266494, uint32_t(6)); }); });
(void)({ const Value t266495 = p_105473; ({ const Value t266496[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK20_5408, Value(0.02)}; invoke(t266495, NM(183), SITE(176237), t266496, uint32_t(3)); }); });
(void)({ const Value t266497[] = {p_105473, w_105474, TX(17444), Value(0.3)}; call(G.tarmac2_5429, undefined, t266497, uint32_t(4)); });
(void)({ const Value t266498 = p_105473; ({ const Value t266499[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17445), Value(0.04)}; invoke(t266498, NM(175), SITE(176238), t266499, uint32_t(7)); }); });
return undefined;
}
// bake 168721
Value w20219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_105625 = get(self, NM(426), SITE(176429)); Value W8_105626 = get(E2_105625, NM(4), SITE(176430)); const Value t266946 = listOf(({ const Value t266944 = self; ({ const Value t266945[] = {Value(G.HIGH12_5411), Value(0.0)}; invoke(t266944, NM(2576), SITE(176431), t266945, uint32_t(2)); }); })); Value b_105627 = element(t266946, 0.0); Value l_105628 = element(t266946, 1.0); Value x_105629 = ({ const Value t266947 = b_105627; ({ const Value t266948[] = {TX(19)}; invoke(t266947, NM(41), SITE(176432), t266948, uint32_t(1)); }); }); double M7_105630 = ({ const double t266949 = (num(get(get(self, NM(128), SITE(176433)), NM(27), SITE(176434))) / num(W8_105626)); set(self, NM(1302), Value(t266949), SITE(176435)); t266949; });
(void)({ const double t266952 = Jround(({ Value t266951 = get(get(self, NM(128), SITE(176436)), NM(40), SITE(176437)); (num(t266951) - (num(({ const Value t266950 = get(E2_105625, NM(450), SITE(176438)); !t266950.none() ? t266950 : Value(0.34); })) * M7_105630)); })); set(self, NM(224), Value(t266952), SITE(176439)); t266952; });
Value p_105631 = ({ const Value t266953[] = {x_105629, Value(M7_105630)}; construct(G.Pen8_5406, t266953, uint32_t(2)); }); double h4_105632 = ({ double t266955 = (num(get(get(self, NM(128), SITE(176440)), NM(40), SITE(176441))) / M7_105630); (t266955 - num(({ const Value t266954 = get(E2_105625, NM(450), SITE(176442)); !t266954.none() ? t266954 : Value(0.34); }))); });
if (truthy(get(E2_105625, NM(179), SITE(176443)))) {
{
const Value t266956 = listOf(get(E2_105625, NM(179), SITE(176444))); Value place9_105633 = element(t266956, 0.0); Value cx_105634 = element(t266956, 1.0); Value hour_105635 = element(t266956, 2.0); Value i_105636 = get(get(get(self, NM(217), SITE(176445)), NM(846), SITE(176446)), NM(110), SITE(176447)); Value P14_105637 = f5434(i_105636, Value(0.0), null, made(SHAPE(878), {place9_105633}));
if (truthy(get(E2_105625, NM(1186), SITE(176448)))) {
(void)eraseAt(get(P14_105637, NM(53), SITE(176449)), get(E2_105625, NM(1186), SITE(176450)));
}
(void)({ Value t266959 = made(SHAPE(2764), {Value(M7_105630), Value(function(w20220, "X", 1, {P14_105637, cx_105634, Value(M7_105630)}, 2)), get(self, NM(224), SITE(176451)), get(b_105627, NM(27), SITE(176452)), get(b_105627, NM(40), SITE(176453)), Value(({ Value t266957 = get(self, NM(224), SITE(176454)); (num(t266957) - (G.BACK6_5412 * M7_105630)); }))}); f5437(x_105629, t266959, P14_105637, made(SHAPE(2765), {hour_105635, Value((truthy(get(get(self, NM(217), SITE(176455)), NM(243), SITE(176456))) ? 2.0 : 0.0)), ({ const Value t266958 = get(get(self, NM(217), SITE(176457)), NM(1346), SITE(176458)); truthy(t266958) ? t266958 : TX(4064); }), Value(1.0)})); });
}
}
if (truthy(get(E2_105625, NM(981), SITE(176459)))) {
{
Value i_105639 = get(get(get(self, NM(217), SITE(176460)), NM(846), SITE(176461)), NM(110), SITE(176462)); Value q2_105640 = made(SHAPE(2766), {i_105639, get(get(self, NM(217), SITE(176463)), NM(447), SITE(176464)), get(get(self, NM(217), SITE(176465)), NM(1900), SITE(176466))}); Value P14_105641 = f5478(i_105639, Value(0.0), null, q2_105640);
(void)({ const double t266961 = ({ Value t266960 = get(P14_105641, NM(128), SITE(176467)); (num(t266960) - num(get(E2_105625, NM(981), SITE(176468)))); }); set(P14_105641, NM(12), Value(t266961), SITE(176469)); t266961; });
(void)({ const Value t266962 = add(get(P14_105641, NM(12), SITE(176470)), W8_105626); set(P14_105641, NM(300), t266962, SITE(176471)); t266962; });
(void)({ Value t266968 = made(SHAPE(2764), {Value(M7_105630), Value(function(w20221, "X", 1, {P14_105641, Value(M7_105630)}, 2)), get(self, NM(224), SITE(176472)), get(b_105627, NM(27), SITE(176473)), get(b_105627, NM(40), SITE(176474)), Value(({ Value t266963 = get(self, NM(224), SITE(176475)); (num(t266963) - (G.BACK6_5412 * M7_105630)); }))}); Value t266969 = ({ Obj* t266964 = object(4); t266964->put(NM(102), Value(15.0)); t266964->put(NM(488), Value(0.0)); t266964->put(NM(1346), ({ const Value t266965 = get(get(self, NM(217), SITE(176476)), NM(1346), SITE(176477)); truthy(t266965) ? t266965 : TX(4064); })); copyInto(t266964, ({ const Value t266966[] = {q2_105640, ({ const Value t266967 = get(get(self, NM(217), SITE(176478)), NM(106), SITE(176479)); truthy(t266967) ? t266967 : Value(0.0); })}; call(G.weeks2_5067, undefined, t266966, uint32_t(2)); })); Value{t266964}; }); f5482(x_105629, t266968, P14_105641, t266969, made(SHAPE(2264), {q2_105640})); });
}
}
if (truthy(get(E2_105625, NM(533), SITE(176480)))) {
(void)({ const Value t266970 = p_105631; ({ const Value t266971[] = {Value(0.0), get(self, NM(224), SITE(176481)), Value(function(w20222, "", 1, {E2_105625, W8_105626, Value(h4_105632)}, 2))}; invoke(t266970, NM(53), SITE(176482), t266971, uint32_t(3)); }); });
}
(void)({ const Value t266972 = self; ({ const Value t266973[] = {l_105628, Value(array())}; invoke(t266972, NM(257), SITE(176483), t266973, uint32_t(2)); }); });
return undefined;
}
// function 169567
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106030 = c[0]; 
return ({ const Value t267878[] = {p2_106030, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5487, undefined, t267878, uint32_t(4)); });
}
// back 170086
Value w20423(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106233 = c.fn->held_()[0];  Value p_106234 = c[0]; Value w_106235 = c[1]; Value h4_106236 = c[2]; 
(void)({ const Value t268560[] = {p_106234, w_106235, h4_106236, made(SHAPE(2791), {listed({TX(17714), TX(17802)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5500, undefined, t268560, uint32_t(4)); });
(void)({ const Value t268561[] = {p_106234, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268563; t268563 = ({ const Value t268565 = ({ const Value t268564 = get(q2_106233, NM(302), SITE(177213)); if (t268564.none()) goto L268562; get(t268564, NM(181), SITE(177214)); }); if (t268565.none()) goto L268562; get(t268565, NM(74), SITE(177215)); }); L268562: t268563; })))})}; call(G.rail2_5476, undefined, t268561, uint32_t(5)); });
(void)({ const Value t268566[] = {p_106234, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268566, uint32_t(4)); });
(void)({ const Value t268567[] = {p_106234, Value(3.98), Value(0.42)}; call(G.eye3_5477, undefined, t268567, uint32_t(3)); });
return undefined;
}
// salt 170158
Value w20430(const Call& c) { (void)c;      
return made(SHAPE(2821), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4726), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20431, "back", 3, {}, 2)), Value(function(w20432, "live", 3, {}, 2))});
}
// function 170777
Value w20551(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106645 = c[0]; 
return ({ const Value t269585[] = {p2_106645, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(348), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t269585, uint32_t(5)); });
}
// tinnear 170966
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106764 = c[0]; 
return ({ const Value t269885[] = {Value(0.7), Value(0.0), Value(function(w20589, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(673), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(6954), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w20590, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269885, uint32_t(4)); });
}
// function 171288
Value w20655(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106946 = c.fn->held_()[0];  Value c2_106958 = c[0]; Value k_106959 = c[1]; 
const Value t270347 = listOf((truthy(lengthOf(get(o_106946, NM(1046), SITE(178116)), SITE(178117))) ? get(o_106946, NM(1046), SITE(178115)) : listed({Value(0.03), Value(1.6)}))); Value hx7_106960 = element(t270347, 0.0); Value hy2_106961 = element(t270347, 1.0); double X_106962 = ({ double t270349 = (num(hx7_106960) * num(k_106959)); (t270349 * num(({ const Value t270348 = get(o_106946, NM(114), SITE(178118)); truthy(t270348) ? t270348 : Value(1.0); }))); }); double Y_106963 = ((-num(hy2_106961)) * num(k_106959));
(void)({ const Value t270350 = TX(337); set(c2_106958, NM(25), t270350, SITE(178119)); t270350; });
(void)({ const Value t270351 = G.INK21_5463; set(c2_106958, NM(158), t270351, SITE(178120)); t270351; });
(void)({ const double t270352 = Jmax(1.0, (0.012 * num(k_106959))); set(c2_106958, NM(162), Value(t270352), SITE(178121)); t270352; });
(void)({ const Value t270353 = c2_106958; invoke(t270353, NM(159), SITE(178122), nullptr, uint32_t(0)); });
(void)({ const Value t270354 = c2_106958; ({ const Value t270355[] = {Value(X_106962), Value(Y_106963), Value((0.155 * num(k_106959))), Value(0.0), G.TAU86_5462}; invoke(t270354, NM(175), SITE(178123), t270355, uint32_t(5)); }); });
(void)({ const Value t270356 = c2_106958; invoke(t270356, NM(161), SITE(178124), nullptr, uint32_t(0)); });
(void)({ const Value t270357 = c2_106958; invoke(t270357, NM(163), SITE(178125), nullptr, uint32_t(0)); });
(void)({ const Value t270358 = TX(234); set(c2_106958, NM(25), t270358, SITE(178126)); t270358; });
(void)({ const Value t270359 = c2_106958; invoke(t270359, NM(159), SITE(178127), nullptr, uint32_t(0)); });
(void)({ const Value t270360 = c2_106958; ({ const Value t270361[] = {Value((X_106962 + ((equal(get(o_106946, NM(114), SITE(178128)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_106959)))), Value((Y_106963 - (0.05 * num(k_106959)))), Value((0.14 * num(k_106959))), Value((0.085 * num(k_106959))), Value((0.02 * num(k_106959)))}; invoke(t270360, NM(1507), SITE(178129), t270361, uint32_t(5)); }); });
(void)({ const Value t270362 = c2_106958; invoke(t270362, NM(161), SITE(178130), nullptr, uint32_t(0)); });
return undefined;
}
// oldBest 172744
Value w20951(const Call& c) { Globals& G = *now_; (void)c;     Value i_107539 = c[0]; 
return ({ const Value t272652 = G.store4_4336; ({ const Value t272653[] = {({ const Value t272654[] = {i_107539, TX(18403)}; call(G.bestKey_5585, undefined, t272654, uint32_t(2)); }), null}; invoke(t272652, NM(176), SITE(180559), t272653, uint32_t(2)); }); });
}
// fitted 172773
Value w20955(const Call& c) { Globals& G = *now_; (void)c;     Value p_107544 = c[0]; 
Value k_107545 = ({ Value t272658 = get(G.SAY_39, NM(4), SITE(180564)); add(t272658, get(p_107544, NM(2316), SITE(180565))); });
if (equal(get(p_107544, NM(135), SITE(180566)), k_107545)) {
return undefined;
}
(void)({ const Value t272659 = k_107545; set(p_107544, NM(135), t272659, SITE(180567)); t272659; });
double z_107546 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(180568)))) {
{
(void)({ const Value t272660 = TX(18404); set(G.ruler2_5613, NM(24), t272660, SITE(180569)); t272660; });
(void)(z_107546 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t272663 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(180570))) - 4.0)); (t272663 / Jmax(1.0, num(get(({ const Value t272661 = G.ruler2_5613; ({ const Value t272662[] = {get(p_107544, NM(2316), SITE(180571))}; invoke(t272661, NM(26), SITE(180572), t272662, uint32_t(1)); }); }), NM(27), SITE(180573))))); })) / 2.0))));
}
}
(void)({ const Value t272664 = get(p_107544, NM(22), SITE(180574)); ({ const Value t272665[] = {TX(18405), add(Value(z_107546), TX(8))}; invoke(t272664, NM(23), SITE(180575), t272665, uint32_t(2)); }); });
return undefined;
}
// function 173626
Value w21032(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273343[] = {Value(false)}; call(G.power_5713, undefined, t273343, uint32_t(1)); });
return undefined;
}
// function 173775
Value w21067(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174170
Value w21170(const Call& c) { Globals& G = *now_; (void)c;     const Value t274021 = listOf(c[0]); Value w2_107799 = element(t274021, 0.0); Value x_107800 = element(t274021, 1.0); Value d_107801 = element(t274021, 2.0); 
return listed({w2_107799, element(({ const Value t274022[] = {glue({TX(1433), x_107800, d_107801})}; call(G.doing_5795, undefined, t274022, uint32_t(1)); }), 0.0)});
}
// function 174173
Value w21174(const Call& c) { Globals& G = *now_; (void)c;     const Value t274031 = listOf(c[0]); Value k_107807 = element(t274031, 0.0); Value n3_107808 = element(t274031, 1.0); 
return glue({TX(18858), k_107807, TX(4840), (equal(G.asking_5792, k_107807) ? TX(2415) : TX(2)), TX(13853), n3_107808, TX(17042), (equal(G.asking_5792, k_107807) ? TX(18859) : ({ const Value t274034 = ({ const Value t274032 = G.pad2_5848; ({ const Value t274033[] = {element(get(G.pad2_5848, NM(16), SITE(181887)), k_107807)}; invoke(t274032, NM(64), SITE(181888), t274033, uint32_t(1)); }); }); truthy(t274034) ? t274034 : TX(18705); })), TX(18240)});
}
// function 174293
Value w21214(const Call& c) { Globals& G = *now_; (void)c;     Value e_107845 = c[0]; 
Value b_107846 = ({ const Value t274230 = get(e_107845, NM(3546), SITE(182060)); ({ const Value t274231[] = {TX(18876)}; invoke(t274230, NM(3547), SITE(182061), t274231, uint32_t(1)); }); });
if (!truthy(b_107846)) {
return undefined;
}
const Value t274232 = get(b_107846, NM(2363), SITE(182062)); needObject(t274232); Value p_107847 = get(t274232, NM(221), SITE(182063)); Value v_107848 = get(t274232, NM(167), SITE(182064)); const Value t274235 = listOf(({ const Value t274233 = p_107847; ({ const Value t274234[] = {TX(2801)}; invoke(t274233, NM(20), SITE(182065), t274234, uint32_t(1)); }); })); Value g_107849 = element(t274235, 0.0); Value k_107850 = element(t274235, 1.0);
if (equal(p_107847, TX(4992))) {
{
(void)(G.asking_5792 = (G.chosen_5793 = null));
(void)({ const Value t274236 = null; set(G.pad2_5848, NM(856), t274236, SITE(182066)); t274236; });
return f6059(G.sheet9_5774, undefined);
}
}
if (equal(p_107847, TX(18877))) {
{
(void)(G.asking_5792 = (equal(G.asking_5792, v_107848) ? null : v_107848));
(void)({ const Value t274237 = null; set(G.pad2_5848, NM(856), t274237, SITE(182067)); t274237; });
if (truthy(G.asking_5792)) {
(void)({ const Value t274238 = G.pad2_5848; ({ const Value t274239[] = {Value(function(w21215, "", 1, {}, 2))}; invoke(t274238, NM(1877), SITE(182068), t274239, uint32_t(1)); }); });
}
}
}
if (equal(p_107847, TX(18878))) {
{
(void)({ Value t274243 = G.rum_5847; ({ const Value t274242 = ({ const Value t274241 = ({ Value t274240 = G.POWER2_4558; element(t274240, get(get(G.S36_5579, NM(2361), SITE(182069)), NM(3306), SITE(182070))); }); truthy(t274241) ? t274241 : Value(1.0); }); set(t274243, NM(1394), t274242, SITE(182071)); t274242; }); });
(void)({ const Value t274244 = G.rum_5847; invoke(t274244, NM(210), SITE(182072), nullptr, uint32_t(0)); });
(void)({ const bool t274245 = true; set(G.rum_5847, NM(2081), Value(t274245), SITE(182073)); t274245; });
}
}
if (equal(p_107847, TX(18879))) {
{
Value c2_107856 = ({ const Value t274246 = G.store4_4336; ({ const Value t274247[] = {TX(93), Value(object())}; invoke(t274246, NM(176), SITE(182074), t274247, uint32_t(2)); }); });
(void)eraseName(c2_107856, NM(16));
(void)({ const Value t274248 = G.store4_4336; ({ const Value t274249[] = {TX(93), c2_107856}; invoke(t274248, NM(179), SITE(182075), t274249, uint32_t(2)); }); });
(void)f6077();
}
}
if (equal(p_107847, TX(2490))) {
(void)(G.chosen_5793 = (equal(G.chosen_5793, v_107848) ? null : v_107848));
}
if (equal(p_107847, TX(18880))) {
{
Value m3_107857 = ({ const Value t274250 = global(NM(50), SITE(182076)); ({ const Value t274251[] = {({ const Value t274254 = ({ const Value t274252 = global(NM(50), SITE(182077)); ({ const Value t274253[] = {get(G.pad2_5848, NM(16), SITE(182078))}; invoke(t274252, NM(51), SITE(182079), t274253, uint32_t(1)); }); }); ({ const Value t274255[] = {Value(function(w21218, "", 1, {}, 2))}; invoke(t274254, NM(16), SITE(182080), t274255, uint32_t(1)); }); })}; invoke(t274250, NM(1082), SITE(182081), t274251, uint32_t(1)); }); });
if (truthy(v_107848)) {
(void)({ const Value t274259 = ({ const Value t274258 = ({ Arr* t274256 = array(2); spread(t274256, ({ const Value t274257[] = {element(m3_107857, v_107848)}; call(G.codes_4546, undefined, t274257, uint32_t(1)); })); t274256->push(G.chosen_5793); Value{t274256}; }); invoke(t274258, NM(17), SITE(182082), nullptr, uint32_t(0)); }); put(m3_107857, v_107848, t274259); t274259; });
}
(void)({ const Value t274260[] = {made(SHAPE(2905), {m3_107857})}; call(G.padPut_5809, undefined, t274260, uint32_t(1)); });
}
}
if (equal(g_107849, TX(93))) {
{
if ((equal(k_107850, TX(18881)) || equal(k_107850, TX(18882)))) {
(void)({ const Value t274261[] = {({ Obj* t274262 = object(2); { const Name k_ = nameOf(k_107850); t274262->put(k_, Value(num(v_107848))); } t274262->put(NM(16), Value(object())); Value{t274262}; })}; call(G.padPut_5809, undefined, t274261, uint32_t(1)); });
} else {
(void)({ const Value t274263[] = {({ Obj* t274264 = object(1); { const Name k_ = nameOf(k_107850); t274264->put(k_, (equal(k_107850, TX(2711)) ? v_107848 : Value(num(v_107848)))); } Value{t274264}; })}; call(G.padPut_5809, undefined, t274263, uint32_t(1)); });
}
}
}
if (equal(p_107847, TX(2975))) {
return ({ const Value t274268 = f6059(v_107848, Value(true)); truthy(t274268) ? t274268 : Value(({ const double t274267 = 0.0; set(({ const Value t274265 = G.shEl_5777; ({ const Value t274266[] = {TX(4834)}; invoke(t274265, NM(2370), SITE(182083), t274266, uint32_t(1)); }); }), NM(2371), Value(t274267), SITE(182084)); t274267; })); });
}
if (equal(p_107847, TX(18883))) {
{
if (truthy(({ const Value t274269 = G.shown2_5779; ({ const Value t274270[] = {v_107848}; invoke(t274269, NM(57), SITE(182085), t274270, uint32_t(1)); }); }))) { (void)({ const Value t274271 = G.shown2_5779; ({ const Value t274272[] = {v_107848}; invoke(t274271, NM(496), SITE(182086), t274272, uint32_t(1)); }); });
 } else { (void)({ const Value t274273 = G.shown2_5779; ({ const Value t274274[] = {v_107848}; invoke(t274273, NM(232), SITE(182087), t274274, uint32_t(1)); }); });
 }
Value n3_107861 = ({ const Value t274275 = G.shEl_5777; ({ const Value t274276[] = {glue({TX(18884), v_107848, TX(13963)})}; invoke(t274275, NM(2370), SITE(182088), t274276, uint32_t(1)); }); });
(void)({ const bool t274279 = !truthy(({ const Value t274277 = G.shown2_5779; ({ const Value t274278[] = {v_107848}; invoke(t274277, NM(57), SITE(182089), t274278, uint32_t(1)); }); })); set(n3_107861, NM(952), Value(t274279), SITE(182090)); t274279; });
(void)({ const Value t274280 = b_107846; ({ const Value t274281[] = {TX(18885), ({ const Value t274282 = G.shown2_5779; ({ const Value t274283[] = {v_107848}; invoke(t274282, NM(57), SITE(182091), t274283, uint32_t(1)); }); })}; invoke(t274280, NM(2357), SITE(182092), t274281, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_107849, TX(58))) {
{
(void)({ Value t274285 = get(G.S36_5579, NM(2285), SITE(182093)); ({ const double t274284 = num(v_107848); put(t274285, k_107850, Value(t274284)); t274284; }); });
(void)({ const Value t274286 = G.store4_4336; ({ const Value t274287[] = {TX(58), get(G.S36_5579, NM(2285), SITE(182094))}; invoke(t274286, NM(179), SITE(182095), t274287, uint32_t(2)); }); });
(void)({ const Value t274288 = G.pa_5561; ({ const Value t274289[] = {get(G.S36_5579, NM(2285), SITE(182096))}; invoke(t274288, NM(2369), SITE(182097), t274289, uint32_t(1)); }); });
(void)f6023();
if (!equal(k_107850, TX(4593))) {
(void)({ const Value t274290[] = {Value(function(w21220, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1030), SITE(182098)), undefined, t274290, uint32_t(2)); });
}
}
}
if ((equal(p_107847, TX(18886)) && !truthy(({ const Value t274291 = get(b_107846, NM(18), SITE(182099)); ({ const Value t274292[] = {TX(2415)}; invoke(t274291, NM(2346), SITE(182100), t274292, uint32_t(1)); }); })))) {
{
(void)f6021();
(void)({ const Value t274293 = G.drivers_4338; ({ const Value t274294[] = {Value(num(v_107848))}; invoke(t274293, NM(599), SITE(182101), t274294, uint32_t(1)); }); });
return ({ const Value t274295 = global(NM(2581), SITE(182102)); invoke(t274295, NM(4045), SITE(182103), nullptr, uint32_t(0)); });
}
}
if (equal(p_107847, TX(18887))) {
{
(void)f6021();
(void)({ const Value t274296 = G.drivers_4338; ({ const Value t274297[] = {TX(2)}; invoke(t274296, NM(232), SITE(182104), t274297, uint32_t(1)); }); });
return ({ const Value t274298 = global(NM(2581), SITE(182105)); invoke(t274298, NM(4045), SITE(182106), nullptr, uint32_t(0)); });
}
}
if (equal(p_107847, TX(18888))) {
{
if (!truthy(G.sureD_5818)) {
(void)(G.sureD_5818 = ({ const Value t274299[] = {Value(function(w21221, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182107)), undefined, t274299, uint32_t(2)); }));
} else {
{
(void)({ const Value t274300[] = {G.sureD_5818}; call(global(NM(1214), SITE(182108)), undefined, t274300, uint32_t(1)); });
(void)(G.sureD_5818 = Value(0.0));
(void)({ Value t274302 = G.S36_5579; ({ const Value t274301 = ({ 0.0; undefined; }); set(t274302, NM(2320), t274301, SITE(182109)); t274301; }); });
(void)({ const Value t274303 = G.drivers_4338; ({ const Value t274304[] = {get(get(G.drivers_4338, NM(939), SITE(182110)), NM(49), SITE(182111))}; invoke(t274303, NM(2376), SITE(182112), t274304, uint32_t(1)); }); });
return ({ const Value t274305 = global(NM(2581), SITE(182113)); invoke(t274305, NM(4045), SITE(182114), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_107847, TX(2418))) {
{
(void)({ const Value t274306[] = {glue({TX(18889), get(get(G.drivers_4338, NM(939), SITE(182116)), NM(64), SITE(182117)), TX(14130)}), ({ const Value t274307 = G.drivers_4338; invoke(t274307, NM(3356), SITE(182118), nullptr, uint32_t(0)); })}; call(global(NM(4059), SITE(182115)), undefined, t274306, uint32_t(2)); });
}
}
if (equal(p_107847, TX(18890))) {
{
(void)({ const Value t274308[] = {Value(function(w21222, "", 1, {b_107846}, 2))}; call(global(NM(4060), SITE(182119)), undefined, t274308, uint32_t(1)); });
return undefined;
}
}
if (equal(p_107847, TX(18671))) {
{
(void)({ Value t274310 = G.S36_5579; ({ const double t274309 = num(v_107848); set(t274310, NM(2336), Value(t274309), SITE(182120)); t274309; }); });
(void)({ const Value t274311 = G.store4_4336; ({ const Value t274312[] = {TX(18671), get(G.S36_5579, NM(2336), SITE(182121))}; invoke(t274311, NM(179), SITE(182122), t274312, uint32_t(2)); }); });
if (!truthy(get(G.S36_5579, NM(2336), SITE(182123)))) {
(void)f6027(Value(true));
}
(void)f6023();
}
}
if (equal(p_107847, TX(2974))) {
(void)f6056(Value(num(v_107848)), undefined);
}
if (equal(g_107849, TX(18891))) {
(void)f6055(k_107850, Value(num(v_107848)));
}
if (truthy(({ const Value t274318 = ({ const Value t274317 = ({ const Value t274316 = ({ const Value t274315 = get(G.S36_5579, NM(1783), SITE(182124)); !truthy(t274315) ? t274315 : ({ const Value t274313 = listed({TX(2440), TX(2802), TX(18507), TX(3336), TX(4803), TX(18892)}); ({ const Value t274314[] = {p_107847}; invoke(t274313, NM(277), SITE(182125), t274314, uint32_t(1)); }); }); }); !truthy(t274316) ? t274316 : Value(!equal(v_107848, TX(4626))); }); !truthy(t274317) ? t274317 : Value(!equal(v_107848, TX(18496))); }); !truthy(t274318) ? t274318 : Value(!equal(v_107848, TX(18506))); }))) {
return undefined;
}
if ((equal(p_107847, TX(4739)) && !truthy(get(G.S36_5579, NM(1783), SITE(182126))))) {
(void)f6010(v_107848, undefined);
}
if (equal(p_107847, TX(2440))) {
{
(void)({ Value t274322 = G.S36_5579; ({ const double t274321 = ({ Value t274320 = G.S36_5579; ({ const double t274319 = num(v_107848); set(t274320, NM(1337), Value(t274319), SITE(182127)); t274319; }); }); set(t274322, NM(337), Value(t274321), SITE(182128)); t274321; }); });
(void)({ const Value t274323 = G.store4_4336; ({ const Value t274324[] = {TX(2440), get(G.S36_5579, NM(337), SITE(182129))}; invoke(t274323, NM(179), SITE(182130), t274324, uint32_t(2)); }); });
(void)f6015(undefined);
if (equal(get(G.S36_5579, NM(322), SITE(182131)), TX(192))) {
(void)({ const Value t274325 = G.garage2_5829; ({ const Value t274326[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t274325, NM(371), SITE(182132), t274326, uint32_t(1)); }); });
}
}
}
if (equal(p_107847, TX(2802))) {
{
(void)({ const Value t274327 = v_107848; set(G.S36_5579, NM(1756), t274327, SITE(182133)); t274327; });
(void)({ const Value t274328 = G.store4_4336; ({ const Value t274329[] = {TX(2802), v_107848}; invoke(t274328, NM(179), SITE(182134), t274329, uint32_t(2)); }); });
(void)f6032();
}
}
if (equal(p_107847, TX(18507))) {
{
(void)({ Value t274331 = G.S36_5579; ({ const double t274330 = num(v_107848); set(t274331, NM(2344), Value(t274330), SITE(182135)); t274330; }); });
(void)({ const Value t274332 = G.store4_4336; ({ const Value t274333[] = {TX(18507), Value(num(v_107848))}; invoke(t274332, NM(179), SITE(182136), t274333, uint32_t(2)); }); });
(void)f6032();
}
}
if (equal(p_107847, TX(3336))) {
{
(void)({ Value t274335 = G.S36_5579; ({ const double t274334 = num(v_107848); set(t274335, NM(1737), Value(t274334), SITE(182137)); t274334; }); });
(void)({ const Value t274336 = G.store4_4336; ({ const Value t274337[] = {TX(3336), Value(num(v_107848))}; invoke(t274336, NM(179), SITE(182138), t274337, uint32_t(2)); }); });
(void)f6023();
(void)({ Value t274339 = G.strip4_5571; ({ const Value t274338 = get(G.S36_5579, NM(1737), SITE(182139)); set(t274339, NM(1737), t274338, SITE(182140)); t274338; }); });
}
}
if (equal(p_107847, TX(994))) {
{
(void)({ Value t274341 = G.S36_5579; ({ const double t274340 = num(v_107848); set(t274341, NM(726), Value(t274340), SITE(182141)); t274340; }); });
(void)({ const Value t274342 = G.store4_4336; ({ const Value t274343[] = {TX(994), get(G.S36_5579, NM(726), SITE(182142))}; invoke(t274342, NM(179), SITE(182143), t274343, uint32_t(2)); }); });
(void)f6023();
}
}
if (equal(g_107849, TX(14217))) {
{
(void)({ const Value t274344 = G.tour_5823; ({ const Value t274345[] = {k_107850, Value(num(v_107848))}; invoke(t274344, NM(448), SITE(182144), t274345, uint32_t(2)); }); });
(void)({ const Value t274346 = G.tour_5823; invoke(t274346, NM(371), SITE(182145), nullptr, uint32_t(0)); });
if (equal(k_107850, TX(1763))) {
(void)call(G.homeland_5741, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_107847, TX(18624)) && !truthy(get(G.S36_5579, NM(1783), SITE(182146))))) {
{
Value n3_107863 = ({ const Value t274347 = G.tour_5823; ({ const Value t274348[] = {v_107848}; invoke(t274347, NM(4061), SITE(182147), t274348, uint32_t(1)); }); });
if (truthy(n3_107863)) {
{
(void)({ const Value t274349 = G.tour_5823; invoke(t274349, NM(371), SITE(182148), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5579, NM(1019), SITE(182149)), TX(2787))) {
{
(void)({ const Value t274350 = G.host3_5560; ({ const Value t274351[] = {TX(4803)}; invoke(t274350, NM(2317), SITE(182150), t274351, uint32_t(1)); }); });
(void)({ const Value t274352[] = {add(n3_107863, TX(18893)), TX(2), Value(4000.0)}; call(G.say3_6970, undefined, t274352, uint32_t(3)); });
}
}
(void)f6059(G.sheet9_5774, undefined);
if (!equal(get(G.S36_5579, NM(322), SITE(182151)), TX(2787))) {
(void)f6066(TX(2787), undefined);
}
return undefined;
}
}
}
}
if (equal(p_107847, TX(18894))) {
{
(void)({ const Value t274353 = G.tour_5823; invoke(t274353, NM(1273), SITE(182152), nullptr, uint32_t(0)); });
(void)({ const Value t274354 = G.tour_5823; invoke(t274354, NM(371), SITE(182153), nullptr, uint32_t(0)); });
}
}
if (equal(g_107849, TX(3172))) {
{
(void)({ Value t274356 = get(G.S36_5579, NM(1034), SITE(182154)); ({ const double t274355 = num(v_107848); put(t274356, k_107850, Value(t274355)); t274355; }); });
(void)({ const Value t274357 = G.store4_4336; ({ const Value t274358[] = {TX(3172), get(G.S36_5579, NM(1034), SITE(182155))}; invoke(t274357, NM(179), SITE(182156), t274358, uint32_t(2)); }); });
if (equal(k_107850, TX(18895))) {
(void)({ const Value t274359 = G.report_203; ({ const Value t274360[] = {Value(num(v_107848))}; invoke(t274359, NM(363), SITE(182157), t274360, uint32_t(1)); }); });
}
(void)f6058();
if (equal(get(G.S36_5579, NM(322), SITE(182158)), TX(192))) {
(void)({ const Value t274361 = G.garage2_5829; ({ const Value t274362[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t274361, NM(371), SITE(182159), t274362, uint32_t(1)); }); });
}
}
}
if (equal(g_107849, TX(18896))) {
{
(void)({ Value t274364 = get(G.S36_5579, NM(2361), SITE(182160)); ({ const double t274363 = num(v_107848); put(t274364, k_107850, Value(t274363)); t274363; }); });
(void)({ const Value t274365 = G.store4_4336; ({ const Value t274366[] = {TX(18896), get(G.S36_5579, NM(2361), SITE(182161))}; invoke(t274365, NM(179), SITE(182162), t274366, uint32_t(2)); }); });
(void)f6058();
if (equal(k_107850, TX(18897))) {
{
(void)({ const Value t274367 = TX(2); set(G.tilt_5772, NM(520), t274367, SITE(182163)); t274367; });
(void)call(G.tiltNow_5773, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_107847, TX(14202))) {
{
Value l_107864 = ({ Arr* t274368 = array(1); spread(t274368, ({ const Value t274369 = get(get(G.S36_5579, NM(1034), SITE(182164)), NM(84), SITE(182165)); truthy(t274369) ? t274369 : G.SIDE_STD_77; })); Value{t274368}; });
if (!truthy(v_107848)) {
(void)(l_107864 = null);
} else {
if (truthy(({ const Value t274370 = l_107864; ({ const Value t274371[] = {v_107848}; invoke(t274370, NM(277), SITE(182166), t274371, uint32_t(1)); }); }))) {
(void)(l_107864 = ({ const Value t274372 = l_107864; ({ const Value t274373[] = {Value(function(w21223, "", 1, {v_107848}, 2))}; invoke(t274372, NM(52), SITE(182167), t274373, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t274374 = l_107864; ({ const Value t274375[] = {v_107848}; invoke(t274374, NM(2), SITE(182168), t274375, uint32_t(1)); }); });
if (less(lengthOf(l_107864, SITE(182169)), Value(8.0), 1)) {
(void)({ const Value t274376 = l_107864; invoke(t274376, NM(242), SITE(182170), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t274378 = get(G.S36_5579, NM(1034), SITE(182171)); ({ const Value t274377 = l_107864; set(t274378, NM(84), t274377, SITE(182172)); t274377; }); });
(void)({ const Value t274379 = G.store4_4336; ({ const Value t274380[] = {TX(3172), get(G.S36_5579, NM(1034), SITE(182173))}; invoke(t274379, NM(179), SITE(182174), t274380, uint32_t(2)); }); });
(void)f6058();
}
}
if (equal(p_107847, TX(4803))) {
(void)({ const Value t274381 = G.RESET_5815; const Value t274382 = element(t274381, v_107848); call(t274382, t274381, nullptr, uint32_t(0)); });
}
if (equal(p_107847, TX(18892))) {
{
if (!truthy(G.sure2_5817)) {
{
(void)(G.sure2_5817 = ({ const Value t274383[] = {Value(function(w21224, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182175)), undefined, t274383, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t274384[] = {G.sure2_5817}; call(global(NM(1214), SITE(182176)), undefined, t274384, uint32_t(1)); });
(void)(G.sure2_5817 = Value(0.0));
(void)({ const double t274385 = 1.0; set(G.S36_5579, NM(422), Value(t274385), SITE(182177)); t274385; });
for (Walk t274386(({ const Value t274387 = global(NM(50), SITE(182178)); ({ const Value t274388[] = {G.RESET_5815}; invoke(t274387, NM(1296), SITE(182179), t274388, uint32_t(1)); }); })); t274386.next();) { Value f3_107866 = t274386.now();
(void)call(f3_107866, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6059(G.sheet9_5774, Value(true));
(void)f6062();
return undefined;
}
// onmessage 175808
static Sleeper g21382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_107996 = c[0]; 
Value d_107997 = get(e_107996, NM(629), SITE(182730)); double id_107998 = (G.job2_5893 = (G.job2_5893 + 1.0)); Value rpm_107999 = ({ const Value t274944[] = {get(d_107997, NM(1863), SITE(182731)), get(d_107997, NM(1844), SITE(182732)), get(get(d_107997, NM(2116), SITE(182733)), NM(1845), SITE(182734))}; call(G.dynoGrid_23, undefined, t274944, uint32_t(3)); });
(void)({ const Value t274945[] = {get(d_107997, NM(110), SITE(182736)), get(get(d_107997, NM(2116), SITE(182737)), NM(1913), SITE(182738)), get(get(d_107997, NM(2116), SITE(182739)), NM(1845), SITE(182740))}; call(global(NM(4080), SITE(182735)), undefined, t274945, uint32_t(3)); });
Value out10_108000 = made(SHAPE(2915), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_108001 = 0.0;
for (; ({ double t274947 = k_108001; less(Value(t274947), lengthOf(rpm_107999, SITE(182741)), 0); }); (k_108001 = (k_108001 + 1.0))) {
{
Value p_108002 = ({ const Value t274948[] = {element(rpm_107999, k_108001), Value((truthy(k_108001) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4081), SITE(182742)), undefined, t274948, uint32_t(3)); });
(void)({ const Value t274949 = get(out10_108000, NM(0), SITE(182743)); ({ const Value t274950[] = {Value(Jround(num(element(rpm_107999, k_108001))))}; invoke(t274949, NM(2), SITE(182744), t274950, uint32_t(1)); }); });
(void)({ const Value t274951 = get(out10_108000, NM(1), SITE(182745)); ({ const Value t274952[] = {element(p_108002, 0.0)}; invoke(t274951, NM(2), SITE(182746), t274952, uint32_t(1)); }); });
(void)({ const Value t274953 = get(out10_108000, NM(1913), SITE(182747)); ({ const Value t274954[] = {element(p_108002, 1.0)}; invoke(t274953, NM(2), SITE(182748), t274954, uint32_t(1)); }); });
(void)({ const Value t274955 = get(out10_108000, NM(2309), SITE(182749)); ({ const Value t274956[] = {element(p_108002, 2.0)}; invoke(t274955, NM(2), SITE(182750), t274956, uint32_t(1)); }); });
(void)({ const Value t274957[] = {made(SHAPE(2916), {get(d_107997, NM(193), SITE(182752)), get(d_107997, NM(110), SITE(182753)), out10_108000, Value(({ double t274958 = k_108001; (t274958 == (num(lengthOf(rpm_107999, SITE(182754))) - 1.0)); }))})}; call(global(NM(2585), SITE(182751)), undefined, t274957, uint32_t(1)); });
(void)(co_await Wait{({ const Value t274959[] = {Value(function(w21383, "", 1, {}, 2))}; construct(global(NM(2949), SITE(182755)), t274959, uint32_t(1)); })});
if (!(id_107998 == G.job2_5893)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w21382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w13, "roadshape.js:52 function"},
{(const void*)f30, "built.js:22 streets"},
{(const void*)f31, "townfolk.js:15 folkIn"},
{(const void*)f72, "shadows.js:17 profile"},
{(const void*)f193, "germanyview.js:105 dyke"},
{(const void*)w342, "road.js:138 function"},
{(const void*)w354, "road.js:155 function"},
{(const void*)f410, "road.js:172 end0"},
{(const void*)f420, "road.js:187 of3"}, {(const void*)w420, "road.js:187 of3"},
{(const void*)w486, "roadcars.js:119 function"},
{(const void*)w630, "figure.js:214 spraygun"},
{(const void*)w639, "figure.js:215 harp"},
{(const void*)w643, "figure.js:215 baby"},
{(const void*)f663, "fauna.js:159 at14"},
{(const void*)w719, "wildkin.js:55 function"},
{(const void*)f807, "roadstop.js:32 boxes"},
{(const void*)f824, "roadstop.js:52 P14"}, {(const void*)w824, "roadstop.js:52 P14"},
{(const void*)w834, "roadstop.js:73 function"},
{(const void*)w884, "restplace.js:73 function"},
{(const void*)w1049, "stationlocal.js:137 function"},
{(const void*)w1059, "stationlocal.js:147 function"},
{(const void*)w1254, "stationrest.js:48 when"},
{(const void*)w1277, "stationrest.js:58 function"},
{(const void*)w1279, "stationrest.js:58 function"},
{(const void*)w1293, "stationrest.js:63 function"},
{(const void*)g1304, "stationrest.js:68 function"}, {(const void*)w1304, "stationrest.js:68 function"},
{(const void*)g1322, "stationrest.js:75 function"}, {(const void*)w1322, "stationrest.js:75 function"},
{(const void*)w1422, "stationmoon.js:25 function"},
{(const void*)w1538, "bodylight.js:19 function"},
{(const void*)f1566, "carpipes.js:43 line8"},
{(const void*)f1681, "carart.js:1439 disc"},
{(const void*)w1812, "roadcut.js:39 function"},
{(const void*)w1815, "roadcut.js:44 function"},
{(const void*)f1962, "lightview.js:16 sunLines"},
{(const void*)f1985, "roadview.js:236 rainbow"},
{(const void*)f2042, "roadview.js:419 eachTree"},
{(const void*)f2104, "roadview.js:515 herd"}, {(const void*)w2104, "roadview.js:515 herd"},
{(const void*)w2139, "roadview.js:602 function"},
{(const void*)f2164, "roadview.js:645 on13"},
{(const void*)f2220, "roadview.js:163 fan3"},
{(const void*)w2282, "roadview.js:281 thing"},
{(const void*)f2470, "nevadaland.js:57 rounds"},
{(const void*)f2542, "nevadacanyon.js:37 paintOn"},
{(const void*)f2552, "nevadasights.js:168 haul"},
{(const void*)f2638, "africaview.js:100 mat5"}, {(const void*)w2638, "africaview.js:100 mat5"},
{(const void*)f2649, "africaview.js:126 part"},
{(const void*)w2731, "asiaview.js:127 function"},
{(const void*)f2799, "asiaplaces.js:71 r"},
{(const void*)f2916, "floridaview.js:305 at14"},
{(const void*)f2960, "floridaplaces.js:79 ground5"},
{(const void*)f3051, "mooncity.js:39 columns"},
{(const void*)f3139, "mooncity.js:133 sparks"},
{(const void*)f3142, "mooncity.js:140 flood"}, {(const void*)w3142, "mooncity.js:140 flood"},
{(const void*)f3174, "mooncity.js:184 pools2"},
{(const void*)f3201, "mooncity.js:212 Y"},
{(const void*)f3233, "moonsky.js:10 bent"},
{(const void*)f3263, "moonlockview.js:37 lockWalls"},
{(const void*)f3272, "moonlockview.js:71 rockRoof"},
{(const void*)f3397, "japankit.js:164 dice5"},
{(const void*)f3500, "japantokyo.js:176 back5"}, {(const void*)w3500, "japantokyo.js:176 back5"},
{(const void*)w3556, "japantowns.js:30 function"},
{(const void*)f3600, "japansights.js:84 cranes"}, {(const void*)w3600, "japansights.js:84 cranes"},
{(const void*)f3711, "portal.js:21 arch"},
{(const void*)f3784, "bridges.js:37 bend3"},
{(const void*)w3868, "mend.js:12 marks"},
{(const void*)f3958, "form3.js:106 atCut"},
{(const void*)w3968, "form3.js:139 function"},
{(const void*)f4215, "meet.js:110 at14"},
{(const void*)f4278, "cliffs.js:13 v"},
{(const void*)w4283, "cliffs.js:16 function"},
{(const void*)f4327, "skin.js:18 px3"},
{(const void*)w4354, "skin.js:39 function"},
{(const void*)f4504, "solid.js:107 U2"},
{(const void*)w4506, "solid.js:114 function"},
{(const void*)f4524, "solid.js:133 quad2"},
{(const void*)w4532, "solid.js:139 function"},
{(const void*)w4593, "traffic.js:350 function"},
{(const void*)f4703, "scene.js:107 foot6"}, {(const void*)w4703, "scene.js:107 foot6"},
{(const void*)w4745, "order.js:10 function"},
{(const void*)f4757, "garage.js:12 portrait2"},
{(const void*)w4887, "builder.js:45 function"},
{(const void*)w4901, "builder.js:56 dream"},
{(const void*)w4970, "career.js:73 function"},
{(const void*)w5070, "career.js:534 function"},
{(const void*)w5085, "career.js:696 function"},
{(const void*)w5161, "career.js:886 function"},
{(const void*)w5174, "career.js:905 function"},
{(const void*)w5245, "shoprudy.js:25 function"},
{(const void*)w5293, "shoprudy.js:53 function"},
{(const void*)w5452, "shopdrive.js:37 function"},
{(const void*)w5544, "shophome.js:111 function"},
{(const void*)w5559, "shopshed.js:23 function"},
{(const void*)w5568, "shopshed.js:123 function"},
{(const void*)w5617, "shopshed.js:191 view"},
{(const void*)f5752, "shoppaint.js:51 lamp7"},
{(const void*)w5776, "shopacts.js:39 function"},
{(const void*)w5777, "shopacts.js:39 function"},
{(const void*)f5838, "shopacts.js:137 look4"}, {(const void*)w5838, "shopacts.js:137 look4"},
{(const void*)w5927, "shopbig.js:12 function"},
{(const void*)f5937, "shopbig.js:29 cup2"}, {(const void*)w5937, "shopbig.js:29 cup2"},
{(const void*)w5973, "shopfilm.js:52 function"},
{(const void*)f6066, "main.js:458 go2"}, {(const void*)w6066, "main.js:458 go2"},
{(const void*)f6087, "main.js:620 wander"},
{(const void*)w6120, "units.js:19 of"},
{(const void*)w6323, "dials2.js:176 back"},
{(const void*)w6479, "dials.js:84 poly"},
{(const void*)f6491, "dials.js:95 rnd5"},
{(const void*)w6506, "dials.js:128 function"},
{(const void*)w6626, "dials.js:379 function"},
{(const void*)w6677, "dials.js:427 pos"},
{(const void*)w6762, "clocks.js:18 v"},
{(const void*)w6830, "clocks.js:220 function"},
{(const void*)w6902, "report.js:18 function"},
{(const void*)w7015, "shelter.js:18 den"},
{(const void*)w7026, "built.js:32 clear"},
{(const void*)w7059, "many.js:4 words"},
{(const void*)f7183, "germanyview.js:91 lo"},
{(const void*)w7452, "germanysights.js:114 manor"},
{(const void*)w7566, "germanyregions.js:7 snowless"},
{(const void*)w7680, "road.js:5 area2"},
{(const void*)w7704, "roadcars.js:5 hashOf"},
{(const void*)w7747, "roadhorn.js:44 mind"},
{(const void*)w7772, "roadfast.js:12 in"},
{(const void*)w7913, "roadhand.js:12 lane"},
{(const void*)w7965, "roadround.js:16 may"},
{(const void*)w7966, "roadround.js:28 past"},
{(const void*)w8068, "figure.js:44 sitsip"},
{(const void*)w8094, "figure.js:70 laugh"},
{(const void*)w8114, "figure.js:90 rake"},
{(const void*)w8143, "figure.js:119 skate"},
{(const void*)w8267, "roadside.js:94 bay"},
{(const void*)w8277, "roadyard.js:14 tarmac"},
{(const void*)w8385, "roadstop.js:140 gap"},
{(const void*)g8441, "stationlocal.js:34 function"}, {(const void*)w8441, "stationlocal.js:34 function"},
{(const void*)w8686, "stationlife.js:175 pick"},
{(const void*)w8695, "stationlife.js:177 function"},
{(const void*)w8727, "stationlife.js:218 locked"},
{(const void*)w8796, "stationlife.js:263 pram"},
{(const void*)w8808, "stationlife.js:266 bubble"},
{(const void*)f8973, "carart.js:1322 f3"},
{(const void*)w9201, "cloudpaint.js:27 join"},
{(const void*)w9310, "weather.js:99 field"},
{(const void*)w9332, "wild.js:14 when"},
{(const void*)w9335, "wild.js:17 when"},
{(const void*)w9399, "wild.js:135 function"},
{(const void*)f9407, "wild.js:145 yAt"},
{(const void*)w9467, "weatherview.js:143 sky_"},
{(const void*)w9508, "shopthings.js:44 wheel3"},
{(const void*)w9521, "shopthings.js:69 engineSize"},
{(const void*)f9621, "shopwrecks.js:85 C5"},
{(const void*)w9622, "shopwrecks.js:86 function"},
{(const void*)w9695, "light.js:31 function"},
{(const void*)w9826, "alpssights.js:44 function"},
{(const void*)w9827, "alpssights.js:46 cograil"},
{(const void*)f9952, "alpsland.js:36 high4"},
{(const void*)w9970, "alpsregions.js:5 warm5"},
{(const void*)w9982, "alpsregions.js:8 regions4"},
{(const void*)w9984, "alpsregions.js:16 species"},
{(const void*)w10039, "alpslittles.js:66 kerbstones"},
{(const void*)w10082, "tow.js:6 function"},
{(const void*)w10093, "nevadaview.js:12 area"},
{(const void*)w10104, "nevadaview.js:24 many"},
{(const void*)f10112, "nevadaview.js:33 pad3"},
{(const void*)w10352, "nevadacanyon.js:29 share2"},
{(const void*)w10354, "nevadacanyon.js:29 function"},
{(const void*)w10375, "nevadasights.js:7 function"},
{(const void*)w10526, "nevadalittles.js:14 manAt"},
{(const void*)f10786, "africaplants.js:29 grow3"},
{(const void*)w10840, "africalittles.js:26 piles"},
{(const void*)w10851, "africalittles.js:36 r"},
{(const void*)w10934, "africaview.js:5 lampOn2"},
{(const void*)w10954, "africaview.js:26 function"},
{(const void*)w11018, "africaview.js:82 green"},
{(const void*)w11032, "africaview.js:165 function"},
{(const void*)w11042, "stalls.js:18 function"},
{(const void*)w11082, "africamarket.js:21 firewood"},
{(const void*)w11096, "africamarket.js:30 function"},
{(const void*)w11129, "africamarket.js:82 loading"},
{(const void*)w11216, "asiaview.js:252 function"},
{(const void*)w11317, "asiaplaces.js:24 coneAt"},
{(const void*)w11397, "asiaplaces.js:233 berrystall"},
{(const void*)w11538, "africaplaces.js:235 bootdancers"},
{(const void*)w11557, "africa.js:22 hills2"},
{(const void*)w11565, "africa.js:32 byNorth"},
{(const void*)w11626, "asiabazaar.js:21 function"},
{(const void*)w11677, "asiabazaar.js:80 regions7"},
{(const void*)w11758, "floridaview.js:31 palmetto"},
{(const void*)w11790, "floridaview.js:166 condos"},
{(const void*)f11915, "floridaview.js:353 mat5"}, {(const void*)w11915, "floridaview.js:353 mat5"},
{(const void*)w11931, "floridaplaces.js:14 glass"},
{(const void*)w12095, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12143, "florida.js:11 beach3"},
{(const void*)w12169, "florida.js:67 species"},
{(const void*)w12225, "moonplace.js:16 glass"},
{(const void*)w12257, "moonstamp.js:23 windows"},
{(const void*)w12278, "moonstamp.js:64 stack"},
{(const void*)w12404, "mooncity.js:15 function"},
{(const void*)f12411, "mooncity.js:16 half5"},
{(const void*)w12445, "mooncity.js:127 b"},
{(const void*)w12556, "moonstation.js:15 leaves"},
{(const void*)w12580, "moonrest.js:9 sacks"},
{(const void*)f12785, "japantokyo.js:35 W8"},
{(const void*)w12901, "japanplaces.js:73 garden"},
{(const void*)w12991, "japanlittles.js:80 pilgrims"},
{(const void*)w12994, "japanlittles.js:81 function"},
{(const void*)f13002, "japanlittles.js:89 one8"}, {(const void*)w13002, "japanlittles.js:89 one8"},
{(const void*)w13124, "japan.js:61 species"},
{(const void*)w13151, "track.js:37 bow2"},
{(const void*)w13152, "track.js:39 atanh"},
{(const void*)w13180, "stamps.js:34 again"},
{(const void*)w13286, "sites.js:20 r"},
{(const void*)w13287, "sites.js:21 pick"},
{(const void*)w13292, "sites.js:26 side"},
{(const void*)w13365, "sites.js:131 rail"},
{(const void*)w13407, "sites.js:189 up"},
{(const void*)w13566, "moon.js:74 function"},
{(const void*)w13577, "moon.js:74 function"},
{(const void*)w13579, "moon.js:76 function"},
{(const void*)f13665, "moon.js:152 at14"}, {(const void*)w13665, "moon.js:152 at14"},
{(const void*)w13678, "moon.js:155 function"},
{(const void*)w13700, "moon.js:159 falls"},
{(const void*)w13720, "moon.js:166 pond"},
{(const void*)w13765, "moon.js:222 function"},
{(const void*)f13774, "moon.js:235 plate5"},
{(const void*)w13881, "loose.js:41 clear"},
{(const void*)f14073, "scene.js:160 W8"},
{(const void*)w14168, "scene.js:256 function"},
{(const void*)w14243, "sky.js:55 step"},
{(const void*)w14269, "pen.js:29 grad"},
{(const void*)w14411, "traffic.js:236 back"},
{(const void*)w14456, "traffic.js:290 function"},
{(const void*)w14475, "traffic.js:321 nose"},
{(const void*)w14739, "eight.js:378 function"},
{(const void*)w14760, "eight.js:629 bonnet"},
{(const void*)w14795, "young.js:22 function"},
{(const void*)w14806, "young.js:35 hat2"},
{(const void*)w14913, "street.js:198 dash"},
{(const void*)w14972, "icons.js:27 rim3"},
{(const void*)w14991, "icons.js:251 rear"},
{(const void*)w15006, "icons.js:427 bonnet"},
{(const void*)w15054, "cars3.js:83 dash"},
{(const void*)w15266, "out.js:18 quad"},
{(const void*)w15269, "out.js:20 loft"},
{(const void*)w15294, "out.js:45 function"},
{(const void*)w15504, "others.js:55 beam"},
{(const void*)w15528, "rear.js:6 slim3"},
{(const void*)f15566, "view.js:18 P14"},
{(const void*)w15653, "room.js:17 constructor"},
{(const void*)w15711, "street.js:3 crank2"},
{(const void*)w15766, "cars3.js:32 door"},
{(const void*)f15825, "cab.js:70 lay3"},
{(const void*)w15828, "cab.js:72 function"},
{(const void*)w15871, "scene.js:15 mix13"},
{(const void*)w15919, "scene.js:154 helmOff"},
{(const void*)w15926, "scene.js:180 hold"},
{(const void*)w15933, "scene.js:252 stroll"},
{(const void*)w15952, "scene.js:289 busy"},
{(const void*)w16003, "scene.js:521 beam"},
{(const void*)w16013, "scene.js:563 piece"},
{(const void*)w16118, "ride.js:20 up"},
{(const void*)w16148, "strip.js:6 shape10"},
{(const void*)w16175, "strip.js:70 floor"},
{(const void*)w16304, "crowd.js:28 expect"},
{(const void*)w16374, "crowd.js:250 quiet"},
{(const void*)w16418, "surroundlife.js:14 function"},
{(const void*)w16452, "surroundlife.js:49 function"},
{(const void*)w16524, "surroundlife.js:125 function"},
{(const void*)w16575, "surroundlife.js:178 function"},
{(const void*)w16635, "surroundlife.js:212 function"},
{(const void*)w16777, "surround.js:166 function"},
{(const void*)w16840, "surround.js:253 own8"},
{(const void*)w16972, "station.js:227 function"},
{(const void*)w17125, "stage.js:41 helps"},
{(const void*)w17135, "stage.js:72 says"},
{(const void*)w17197, "venue.js:36 roofed"},
{(const void*)w17213, "venue.js:54 wires"},
{(const void*)f17295, "venue.js:164 seen2"},
{(const void*)w17389, "tour.js:73 resting"},
{(const void*)w17411, "tour.js:131 word"},
{(const void*)w17498, "pad.js:39 poll"},
{(const void*)w17663, "story.js:253 lines"},
{(const void*)w17749, "story.js:391 with"},
{(const void*)w17808, "story.js:507 function"},
{(const void*)w17849, "career.js:81 ride4"},
{(const void*)w17863, "career.js:128 ollieDoes"},
{(const void*)w17988, "career.js:416 function"},
{(const void*)w18029, "career.js:491 text"},
{(const void*)w18035, "career.js:493 title"},
{(const void*)w18071, "career.js:501 function"},
{(const void*)w18103, "career.js:555 function"},
{(const void*)w18186, "career.js:638 fits"},
{(const void*)w18384, "career.js:1044 function"},
{(const void*)w18445, "careerrun.js:61 feel"},
{(const void*)w18449, "careerrun.js:62 function"},
{(const void*)w18481, "shoprudy.js:1 lampOf"},
{(const void*)w18596, "shopway.js:17 blow2"},
{(const void*)w18636, "shopollie.js:1 state"},
{(const void*)w18644, "shopunder.js:7 reach5"},
{(const void*)w18652, "shopunder.js:23 function"},
{(const void*)w18708, "shopollie.js:103 function"},
{(const void*)w18717, "shopollie.js:107 function"},
{(const void*)w18955, "shophome.js:94 function"},
{(const void*)w19016, "shophome.js:141 at"},
{(const void*)w19064, "shopshed.js:57 function"},
{(const void*)w19123, "shopshed.js:114 play"},
{(const void*)w19132, "shopshed.js:154 function"},
{(const void*)w19133, "shopshed.js:155 function"},
{(const void*)w19162, "shoppaint.js:22 mist4"},
{(const void*)w19333, "shopvoice.js:29 tone2"},
{(const void*)w19390, "shopsound.js:46 function"},
{(const void*)w19583, "shopdeal.js:54 function"},
{(const void*)w19596, "shopdeal.js:81 leads"},
{(const void*)w19613, "shopbig.js:7 lid5"},
{(const void*)w19638, "shopbig.js:67 title"},
{(const void*)w19730, "firstplaces.js:107 base"},
{(const void*)w20007, "weekcard.js:31 steam3"},
{(const void*)w20087, "weekcard.js:115 back"},
{(const void*)w20096, "weekcard.js:122 back"},
{(const void*)w20102, "weekcard.js:126 phorn"},
{(const void*)w20119, "weekcard.js:137 dog"},
{(const void*)w20159, "weekcard.js:164 back"},
{(const void*)w20219, "weekcard.js:206 bake"},
{(const void*)w20329, "storyart.js:94 function"},
{(const void*)w20423, "storyart.js:138 back"},
{(const void*)w20430, "storyart.js:142 salt"},
{(const void*)w20551, "storyart.js:202 function"},
{(const void*)w20588, "storyart.js:214 tinnear"},
{(const void*)w20655, "storyart.js:259 function"},
{(const void*)w20951, "main.js:109 oldBest"},
{(const void*)w20955, "main.js:120 fitted"},
{(const void*)w21032, "main.js:280 function"},
{(const void*)w21067, "main.js:299 function"},
{(const void*)w21170, "main.js:391 function"},
{(const void*)w21174, "main.js:394 function"},
{(const void*)w21214, "main.js:423 function"},
{(const void*)g21382, "dyno.worker.js:4 onmessage"}, {(const void*)w21382, "dyno.worker.js:4 onmessage"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
