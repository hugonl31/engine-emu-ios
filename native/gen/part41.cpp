#include "game.hpp"
// h4 9305
Value f35(double e_7281, Value w_7248, Value side7_7252, double f3_7250, double j_7251) { Globals& G = *now_; 
return ({ const Value t386[] = {get(w_7248, NM(106), SITE(286)), Value(((5210.0 + e_7281) + (less(side7_7252, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7250), Value(j_7251)}; call(G.hash_224, undefined, t386, uint32_t(4)); });
}
// hull 9875
Value f80(Value p_7561) { 
(void)({ const Value t742 = p_7561; ({ const Value t743[] = {Value(function(w81, "", 2, {}, 2))}; invoke(t742, NM(67), SITE(593), t743, uint32_t(1)); }); });

return ({ Arr* t744 = array(2); spread(t744, f83(p_7561)); spread(t744, f83(({ const Value t746 = ({ Arr* t745 = array(1); spread(t745, p_7561); Value{t745}; }); invoke(t746, NM(201), SITE(594), nullptr, uint32_t(0)); }))); Value{t744}; });
}
// closePath 10283
Value w111(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];   
(void)(cur_7791->v = null);
(void)({ const Value t1080 = get(own8_7788, NM(164), SITE(731)); ({ const Value t1081[] = {self}; invoke(t1080, NM(226), SITE(732), t1081, uint32_t(1)); }); });
return undefined;
}
// rect 10315
Value w118(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7871 = c[0]; Value y_7872 = c[1]; Value w_7873 = c[2]; Value h4_7874 = c[3]; 
(void)(cur_7791->v = null);
for (Walk t1131(listed({listed({x_7871, y_7872}), listed({add(x_7871, w_7873), y_7872}), listed({add(x_7871, w_7873), add(y_7872, h4_7874)}), listed({x_7871, add(y_7872, h4_7874)})})); t1131.next();) { const Value t1132 = listOf(t1131.now()); Value e_7875 = element(t1132, 0.0); Value g_7876 = element(t1132, 1.0);
(void)f105(self, e_7875, g_7876, undefined, cur_7791, subs_7790, M7_7789);
}
(void)(cur_7791->v = null);
(void)({ const Value t1133 = get(own8_7788, NM(214), SITE(759)); ({ const Value t1134[] = {self, x_7871, y_7872, w_7873, h4_7874}; invoke(t1133, NM(226), SITE(760), t1134, uint32_t(5)); }); });
return undefined;
}
// dimBox 10468
Value w140(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7978 = c[0]; Value b_7979 = c[1]; Value w_7980 = c[2]; Value h4_7981 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = Value(0.2); Value q2_7982 = t1252; 
(void)({ const Value t1253 = P14_7933->v; ({ const Value t1254[] = {listed({listed({a2_7978, b_7979}), listed({add(a2_7978, w_7980), b_7979}), listed({add(a2_7978, w_7980), add(b_7979, h4_7981)}), listed({a2_7978, add(b_7979, h4_7981)})}), q2_7982}; invoke(t1253, NM(250), SITE(832), t1254, uint32_t(2)); }); });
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
// at14 12109
Value f205(double e_8638, double d_8639, bool cut3_8634, Box* a2_8626, bool on13_8635, Box* i_8631, Value x02_8615, Value SP_8617, Value Y_8618, Value N8_8614, Value world_8621, Value i0_8613) { Globals& G = *now_; 
double w_8640 = Jpow(({ double t2511 = (cut3_8634 ? 1.0 : ((e_8638 - num(a2_8626->v)) / 8.0)); Jmin(Jmin(1.0, t2511), (on13_8635 ? 1.0 : ((num(i_8631->v) - e_8638) / 8.0))); }), 0.6);
return listed({add(x02_8615, Value((e_8638 * num(SP_8617)))), ({ Value t2513 = element(Y_8618, Jmin(e_8638, (num(N8_8614) - 1.0))); add(t2513, Value(((d_8639 * w_8640) * (1.0 + (0.3 * num(({ const Value t2512[] = {get(world_8621, NM(106), SITE(1645)), Value(1510.0), Value((num(add(i0_8613, Value(e_8638))) / 9.0))}; call(G.noise_225, undefined, t2512, uint32_t(3)); }))))))); })});
}
// chimney3 16971
Value f284(Value form2_9268, Value r_9251, Value P14_9252, Value w_9258, double H6_9262, bool behind6_9269, Value o_9249) { 
if ((!equal(form2_9268, TX(162)) && less(({ const Value t4142[] = {Value(5.0)}; call(r_9251, undefined, t4142, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4143 = P14_9252; ({ const Value t4144[] = {Value((num(w_9258) * (less(({ const Value t4147[] = {Value(19.0)}; call(r_9251, undefined, t4147, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4145[] = {Value(6.0)}; call(r_9251, undefined, t4145, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4146[] = {Value(6.0)}; call(r_9251, undefined, t4146, uint32_t(1)); }))))))), Value((H6_9262 + (behind6_9269 ? (num(w_9258) * 0.2) : Jmin(2.2, (truthy(get(o_9249, NM(380), SITE(2601))) ? (num(get(o_9249, NM(380), SITE(2600))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9269 ? (2.4 + (num(w_9258) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4143, NM(82), SITE(2602), t4144, uint32_t(5)); }); });
}
return undefined;
}
// function 17056
Value w287(const Call& c) { (void)c;     Value v_9320 = c[0]; 
return Value((num(v_9320) * 0.7));
}
// code 19042
Value f390(Value t_9873) { 
return ({ const Value t5109 = ({ Arr* t5108 = array(1); spread(t5108, t_9873); Value{t5108}; }); ({ const Value t5110[] = {Value(function(w391, "", 2, {}, 2)), Value(7.0)}; invoke(t5109, NM(498), SITE(3230), t5110, uint32_t(2)); }); });
}
// of3 19519
Value f420(Value s2_9969, Value f3_9970, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
const Value t5247 = listOf(f408(s2_9969, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); Value a2_9971 = element(t5247, 0.0); Value b_9972 = element(t5247, 1.0); Value t_9973 = element(t5247, 2.0);
return (truthy(t_9973) ? ({ const Value t5248[] = {({ const Value t5249[] = {element(REG_9423->v, a2_9971), a2_9971}; call(f3_9970, undefined, t5249, uint32_t(2)); }), ({ const Value t5250[] = {element(REG_9423->v, b_9972), b_9972}; call(f3_9970, undefined, t5250, uint32_t(2)); }), t_9973}; call(G.mix3_221, undefined, t5248, uint32_t(3)); }) : ({ const Value t5251[] = {element(REG_9423->v, a2_9971), a2_9971}; call(f3_9970, undefined, t5251, uint32_t(2)); }));
}
Value w420(const Call& c) { (void)c; Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f420(c[0], c[1], blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// function 19665
Value w453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10106 = c.fn->held_()[0];  Value i_10120 = c[0]; 
return Value(less(({ Value t5366 = get(i_10120, NM(77), SITE(3442)); add(t5366, get(G.FUEL_679, NM(519), SITE(3443))); }), a2_10106, 1));
}
// inside4 19953
Value f461(Value c2_10205, Value o_10206, Value q2_10207, double m3_10208, Value T4_10209, Value open11_10210) { Globals& G = *now_; 
if (truthy(get(o_10206, NM(540), SITE(3637)))) {
return undefined;
}
Value look7_10211 = get(o_10206, NM(91), SITE(3638)); double id_10212 = double(i32(num(get(o_10206, NM(49), SITE(3639)))) | i32(0.0)); Value air_10213 = ({ const Value t5675 = G.OPEN2_705; ({ const Value t5676[] = {get(o_10206, NM(135), SITE(3640))}; invoke(t5675, NM(57), SITE(3641), t5676, uint32_t(1)); }); }); Value S37_10214 = get(q2_10207, NM(538), SITE(3642)); Value R3_10215 = ({ Value t5677 = G.RIDE_ALONG_704; element(t5677, get(o_10206, NM(135), SITE(3643))); }); Value al_10216 = get(c2_10205, NM(45), SITE(3644));
if (truthy(open11_10210)) {
{
if (!truthy(air_10213)) {
return undefined;
}
(void)({ Value t5679; t5679 = ({ const Value t5680 = R3_10215; if (t5680.none()) goto L5678; ({ const Value t5681[] = {Value(function(w462, "", 2, {Value(id_10212), c2_10205, T4_10209, look7_10211}, 2))}; invoke(t5680, NM(21), SITE(3645), t5681, uint32_t(1)); }); }); L5678: t5679; });
if (truthy(({ const Value t5683 = S37_10214; !truthy(t5683) ? t5683 : ({ const Value t5682 = get(q2_10207, NM(541), SITE(3646)); truthy(t5682) ? t5682 : Value(equal(get(o_10206, NM(135), SITE(3647)), TX(237))); }); }))) {
(void)({ Value t5684 = element(S37_10214, 0.0); Value t5685 = element(S37_10214, 1.0); f460(c2_10205, T4_10209, t5684, t5685, Value(id_10212), look7_10211, made(SHAPE(71), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5688 = ({ const Value t5687 = ({ const bool t5686 = (m3_10208 < 6.0); t5686 ? Value(t5686) : get(q2_10207, NM(541), SITE(3648)); }); truthy(t5687) ? t5687 : Value(equal(get(o_10206, NM(135), SITE(3649)), TX(237))); }); truthy(t5688) ? t5688 : Value(!truthy(get(q2_10207, NM(236), SITE(3650)))); }))) {
return undefined;
}
(void)({ const Value t5689 = c2_10205; invoke(t5689, NM(31), SITE(3651), nullptr, uint32_t(0)); });
(void)({ const Value t5690 = c2_10205; ({ const Value t5691[] = {get(q2_10207, NM(236), SITE(3652))}; invoke(t5690, NM(290), SITE(3653), t5691, uint32_t(1)); }); });
(void)({ const double t5692 = (num(al_10216) * (truthy(get(o_10206, NM(542), SITE(3654))) ? 0.2 : 0.62)); set(c2_10205, NM(45), Value(t5692), SITE(3655)); t5692; });
if (truthy(({ const Value t5693 = R3_10215; !truthy(t5693) ? t5693 : Value(!truthy(air_10213)); }))) {
(void)({ const Value t5694 = R3_10215; ({ const Value t5695[] = {Value(function(w463, "", 2, {Value(id_10212), c2_10205, T4_10209, look7_10211, o_10206}, 2))}; invoke(t5694, NM(21), SITE(3656), t5695, uint32_t(1)); }); });
}
if (truthy(S37_10214)) {
{
if (less(({ const Value t5696[] = {Value(id_10212), Value(57.0)}; call(G.hash_224, undefined, t5696, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5697 = (num(element(S37_10214, 0.0)) - 0.06); double t5698 = (num(element(S37_10214, 1.0)) - 0.03); f460(c2_10205, T4_10209, Value(t5697), Value(t5698), Value((id_10212 + 977.0)), look7_10211, made(SHAPE(72), {Value(0.0), get(o_10206, NM(542), SITE(3657))})); });
}
(void)({ Value t5699 = element(S37_10214, 0.0); Value t5700 = element(S37_10214, 1.0); f460(c2_10205, T4_10209, t5699, t5700, Value(id_10212), look7_10211, made(SHAPE(73), {Value(1.0), get(o_10206, NM(542), SITE(3658))})); });
}
}
(void)({ const Value t5701 = c2_10205; invoke(t5701, NM(38), SITE(3659), nullptr, uint32_t(0)); });
return undefined;
}
// function 20341
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10321 = c.fn->held_()[0]; const Value o_10322 = c.fn->held_()[1]; const double m3_10325 = num(c.fn->held_()[2]); const double w_10336 = num(c.fn->held_()[3]); const Value night_2_10340 = c.fn->held_()[4];  Value e_10357 = c[0]; Value i_10358 = c[1]; 
return ({ const Value t6099[] = {c2_10321, o_10322, e_10357, i_10358, Value(m3_10325), Value(w_10336), night_2_10340}; call(G.carried_5989, undefined, t6099, uint32_t(7)); });
}
// all6 24549
Value f515(Value c2_10619, Value Y_10617, double N8_10614, Value bot_10618, Value x02_10615, double SP_10616) { 
(void)({ const Value t6925 = c2_10619; invoke(t6925, NM(159), SITE(4731), nullptr, uint32_t(0)); });
(void)({ const Value t6926 = c2_10619; ({ const Value t6927[] = {f513(0.0, x02_10615, SP_10616), element(Y_10617, 0.0)}; invoke(t6926, NM(166), SITE(4732), t6927, uint32_t(2)); }); });
{ double i_10657 = 1.0;
for (; (i_10657 < N8_10614); (i_10657 = (i_10657 + 1.0))) {
(void)({ const Value t6929 = c2_10619; ({ const Value t6930[] = {f513(i_10657, x02_10615, SP_10616), element(Y_10617, i_10657)}; invoke(t6929, NM(165), SITE(4733), t6930, uint32_t(2)); }); });
} }
(void)({ const Value t6931 = c2_10619; ({ const Value t6932[] = {f513(N8_10614, x02_10615, SP_10616), bot_10618}; invoke(t6931, NM(165), SITE(4734), t6932, uint32_t(2)); }); });
(void)({ const Value t6933 = c2_10619; ({ const Value t6934[] = {f513(0.0, x02_10615, SP_10616), bot_10618}; invoke(t6933, NM(165), SITE(4735), t6934, uint32_t(2)); }); });
(void)({ const Value t6935 = c2_10619; invoke(t6935, NM(164), SITE(4736), nullptr, uint32_t(0)); });
return undefined;
}
// neck 28049
Value f717(Box* c2_11636, double walks2_11642, double bob_11661, Value eat_11652, Box* N8_11665, Value B12_11656) { Globals& G = *now_; 
(void)({ const Value t10819 = c2_11636->v; invoke(t10819, NM(159), SITE(6938), nullptr, uint32_t(0)); });
if (truthy(walks2_11642)) {
(void)({ Value t10822 = c2_11636->v; Value t10823 = listed({listed({Value(0.12), Value((0.37 + bob_11661))}), listed({Value(0.215), add(({ const Value t10820[] = {Value(0.42), Value(0.34), eat_11652}; call(G.mix3_221, undefined, t10820, uint32_t(3)); }), Value(bob_11661))}), listed({add(element(N8_11665->v, 0.0), Value(0.012)), Value(({ Value t10821 = add(element(N8_11665->v, 1.0), Value(0.06)); (num(t10821) - (0.05 * num(eat_11652))); }))})}); f652(t10822, t10823, listed({Value(0.05), Value((0.072 * num(B12_11656))), Value(0.058)})); });
} else {
(void)({ Value t10824 = c2_11636->v; Value t10825 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_11665->v, 0.0), Value(0.004)), add(element(N8_11665->v, 1.0), Value(0.07))})}); f652(t10824, t10825, listed({Value(0.07), Value((0.08 * num(B12_11656))), Value(0.064)})); });
}
return undefined;
}
// ear 28569
Value f734(double a2_11870, double d_11871, Value K_11813, Value o_11812, Value c2_11808, Value base10_11816, Value fine_11818, Value tip2_11828, Value near13_11817) { Globals& G = *now_; 
double L3_11872 = (truthy(({ const Value t11426 = get(K_11813, NM(834), SITE(7258)); truthy(t11426) ? t11426 : get(o_11812, NM(840), SITE(7259)); })) ? 0.13 : 0.185); Value dx_11873 = ({ const Value t11427[] = {Value(a2_11870)}; call(G.cos4_919, undefined, t11427, uint32_t(1)); }); Value dy_11874 = ({ const Value t11428[] = {Value(a2_11870)}; call(G.sin4_918, undefined, t11428, uint32_t(1)); }); double nx_11875 = (-num(dy_11874)); Value ny_11876 = dx_11873; double X_11877 = ((-0.012) + d_11871); double Y_11878 = 0.058; double w_11879 = 0.0265; Value g_11881 = Value(function(w736, "g", 1, {c2_11808}, 2));
(void)({ const Value t11429 = c2_11808; invoke(t11429, NM(159), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11430[] = {TX(103), f735(0.0, (-0.45), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11430, uint32_t(2)); });
(void)({ const Value t11431[] = {TX(613), f735(0.3, (-1.15), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.75, (-1.1), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(1.0, (-0.05), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11431, uint32_t(4)); });
(void)({ const Value t11432[] = {TX(613), f735(0.8, 0.95, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.35, 1.1, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.0, 0.5, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11432, uint32_t(4)); });
(void)({ const Value t11433 = c2_11808; invoke(t11433, NM(164), SITE(7261), nullptr, uint32_t(0)); });
(void)({ const Value t11434 = K_11813; invoke(t11434, NM(47), SITE(7262), nullptr, uint32_t(0)); });
(void)({ const Value t11435 = K_11813; ({ const Value t11436[] = {(truthy(d_11871) ? ({ const Value t11437[] = {base10_11816, TX(456), Value(0.26)}; call(G.blend3_880, undefined, t11437, uint32_t(3)); }) : base10_11816)}; invoke(t11435, NM(161), SITE(7263), t11436, uint32_t(1)); }); });
if (truthy(fine_11818)) {
{
if (!truthy(get(o_11812, NM(840), SITE(7264)))) {
{
(void)({ const Value t11438 = c2_11808; invoke(t11438, NM(159), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11439[] = {TX(103), f735(0.74, (-0.98), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11439, uint32_t(2)); });
(void)({ const Value t11440[] = {TX(614), f735(0.92, (-0.62), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(1.0, (-0.05), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11440, uint32_t(3)); });
(void)({ const Value t11441[] = {TX(614), f735(0.9, 0.5, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.74, 0.8, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11441, uint32_t(3)); });
(void)({ const Value t11442[] = {TX(614), f735(0.82, 0.0, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.74, (-0.98), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11442, uint32_t(3)); });
(void)({ const Value t11443 = K_11813; ({ const Value t11444[] = {tip2_11828}; invoke(t11443, NM(161), SITE(7266), t11444, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11445 = near13_11817; !truthy(t11445) ? t11445 : Value(!truthy(d_11871)); }))) {
{
(void)({ const Value t11446 = c2_11808; invoke(t11446, NM(159), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11447[] = {TX(103), f735(0.08, (-0.1), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11447, uint32_t(2)); });
(void)({ const Value t11448[] = {TX(614), f735(0.45, (-0.85), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.8, (-0.1), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11448, uint32_t(3)); });
(void)({ const Value t11449[] = {TX(614), f735(0.45, 0.35, X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876), f735(0.08, (-0.1), X_11877, dx_11873, L3_11872, nx_11875, w_11879, Y_11878, dy_11874, ny_11876)}; call(g_11881, undefined, t11449, uint32_t(3)); });
(void)({ const Value t11450 = K_11813; ({ const Value t11451[] = {({ const Value t11452[] = {base10_11816, TX(615), Value(0.45)}; call(G.blend3_880, undefined, t11452, uint32_t(3)); })}; invoke(t11450, NM(161), SITE(7268), t11451, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// wear2 29508
Value f760(Value id_12105, Value o_12106) { Globals& G = *now_; if (missing(o_12106)) o_12106 = Value(object()); 
bool kid3_12107 = less(({ const Value t12026 = get(o_12106, NM(135), SITE(7730)); truthy(t12026) ? t12026 : Value(1.0); }), Value(0.8), 0); double cut3_12108 = std::floor((num(({ const Value t12027[] = {id_12105, Value(8101.0)}; call(G.hash_224, undefined, t12027, uint32_t(2)); })) * 6.0)); Value top2_12109 = (equal(get(o_12106, NM(56), SITE(7732)), TX(633)) ? TX(632) : ({ const Value t12029 = get(o_12106, NM(13), SITE(7731)); truthy(t12029) ? t12029 : ({ const Value t12028[] = {(kid3_12107 ? G.KIDS_1030 : G.TOPS_1028), id_12105, Value(8102.0)}; call(G.q_1033, undefined, t12028, uint32_t(3)); }); })); Value legs_12110 = ((kid3_12107 && less(({ const Value t12031[] = {id_12105, Value(8103.0)}; call(G.hash_224, undefined, t12031, uint32_t(2)); }), Value(0.5), 0)) ? top2_12109 : ((cut3_12108 == 0.0) ? top2_12109 : ({ const Value t12030[] = {G.LEGS4_1029, id_12105, Value(8104.0)}; call(G.q_1033, undefined, t12030, uint32_t(3)); })));
return made(SHAPE(93), {top2_12109, legs_12110, ({ const Value t12032[] = {G.BOOTS_1031, id_12105, Value(8105.0)}; call(G.q_1033, undefined, t12032, uint32_t(3)); }), ({ const Value t12033[] = {G.PACKS_1032, id_12105, Value(8106.0)}; call(G.q_1033, undefined, t12033, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12034 = get(o_12106, NM(655), SITE(7733)); truthy(t12034) ? t12034 : ((cut3_12108 == 1.0) ? TX(634) : Value(0.0)); }), ({ const Value t12035 = get(o_12106, NM(657), SITE(7734)); truthy(t12035) ? t12035 : Value(0.0); }), get(o_12106, NM(146), SITE(7735)), Value((truthy(({ const Value t12038 = get(o_12106, NM(136), SITE(7736)); !truthy(t12038) ? t12038 : Value(less(({ const Value t12037[] = {id_12105, Value(8107.0)}; call(G.hash_224, undefined, t12037, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12036[] = {id_12105, Value(8108.0)}; call(G.hash_224, undefined, t12036, uint32_t(2)); })))) : 0.0)), ({ const Value t12039[] = {(kid3_12107 ? G.KIDS_1030 : G.TOPS_1028), id_12105, Value(8109.0)}; call(G.q_1033, undefined, t12039, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12041 = ({ const Value t12040 = get(o_12106, NM(153), SITE(7737)); truthy(t12040) ? t12040 : get(o_12106, NM(534), SITE(7738)); }); truthy(t12041) ? t12041 : Value(0.0); }), ({ const Value t12042 = get(o_12106, NM(151), SITE(7739)); truthy(t12042) ? t12042 : Value(0.0); }), made(SHAPE(94), {(less(({ const Value t12044[] = {id_12105, Value(8110.0)}; call(G.hash_224, undefined, t12044, uint32_t(2)); }), Value(0.5), 0) ? legs_12110 : ({ const Value t12043[] = {G.BOOTS_1031, id_12105, Value(8111.0)}; call(G.q_1033, undefined, t12043, uint32_t(3)); })), (((cut3_12108 == 2.0) || kid3_12107) ? ({ const Value t12045[] = {listed({TX(635), TX(636), TX(362), TX(637)}), id_12105, Value(8112.0)}; call(G.q_1033, undefined, t12045, uint32_t(3)); }) : Value(0.0)), ((cut3_12108 == 3.0) ? ({ const Value t12046[] = {G.TOPS_1028, id_12105, Value(8113.0)}; call(G.q_1033, undefined, t12046, uint32_t(3)); }) : Value(0.0)), Value((((cut3_12108 == 1.0) || (cut3_12108 == 4.0)) || (cut3_12108 == 5.0))), Value((cut3_12108 == 4.0))})});
}
// near13 30103
Value f797(Value X_12352, Value i_12329) { Globals& G = *now_; 
return ({ const Value t12699[] = {Value((num(X_12352) - num(get(i_12329, NM(77), SITE(8145)))))}; call(G.tarmac_1007, undefined, t12699, uint32_t(1)); });
}
Value w797(const Call& c) { (void)c; const Value i_12329 = c.fn->held_()[0]; return Value(f797(c[0], i_12329)); }
// function 30948
Value w860(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value x_12662 = c.fn->held_()[2];  Value K2_12664 = c[0]; Value B12_12665 = c[1]; 
return (truthy(get(look7_12632, NM(893), SITE(8571))) ? ({ const Value t13322 = look7_12632; ({ const Value t13323[] = {K2_12664, B12_12665, look7_12632, P14_12633, x_12662, Value(0.0)}; invoke(t13322, NM(893), SITE(8570), t13323, uint32_t(6)); }); }) : f888(B12_12665, look7_12632, P14_12633, x_12662, 0.0));
}
// function 31487
Value w904(const Call& c) { (void)c;   const Value S37_12860 = c.fn->held_()[0];  Value a2_12873 = c[0]; Value i_12874 = c[1]; 
return ({ const Value t14069 = Value(function(w905, "", 0, {S37_12860, i_12874, a2_12873}, 0)); call(t14069, undefined, nullptr, uint32_t(0)); });
}
// function 31586
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12909 = c[0]; 
Value l_12910 = ({ const Value t14297[] = {S37_12909, listed({TX(944), TX(718), TX(672), TX(721)}), Value(3.0)}; call(G.group_1107, undefined, t14297, uint32_t(3)); }); Value b_12911 = ({ const Value t14298 = S37_12909; ({ const Value t14299[] = {TX(945), get(S37_12909, NM(7), SITE(9082)), Value((num(get(S37_12909, NM(108), SITE(9083))) - 0.1))}; invoke(t14298, NM(927), SITE(9084), t14299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14300 = S37_12909; ({ Arr* t14301 = array(1); spread(t14301, ({ const Value t14302 = l_12910; ({ const Value t14303[] = {Value(function(w921, "", 2, {S37_12909}, 2))}; invoke(t14302, NM(16), SITE(9085), t14303, uint32_t(1)); }); })); const Value t14301r = invoke(t14300, NM(270), SITE(9086), t14301->a, uint32_t(t14301->n)); keep(t14301); t14301r; }); })});
double at14_12912 = 0.0;
{ double i_12915 = 0.0;
for (; (i_12915 < 9.0); (i_12915 = (i_12915 + 1.0))) {
{
double to_12916 = Jmod(({ double t14307 = (at14_12912 + 1.0); (t14307 + (truthy(({ const Value t14305 = S37_12909; ({ const Value t14306[] = {Value(0.5)}; invoke(t14305, NM(221), SITE(9087), t14306, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12917 = element(l_12910, at14_12912); Value q2_12918 = element(l_12910, to_12916);
(void)(co_await Each{({ const Value t14308 = p_12917; ({ const Value t14309[] = {({ Value t14311 = get(b_12911, NM(7), SITE(9088)); add(t14311, Value((({ Value t14310 = get(q2_12918, NM(7), SITE(9089)); less(t14310, get(p_12917, NM(7), SITE(9090)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12909, NM(108), SITE(9091)), made(SHAPE(191), {Value(true)})}; invoke(t14308, NM(918), SITE(9092), t14309, uint32_t(3)); }); })});
(void)({ const double t14313 = (({ Value t14312 = get(q2_12918, NM(7), SITE(9093)); less(t14312, get(p_12917, NM(7), SITE(9094)), 1); }) ? 1.0 : (-1.0)); set(p_12917, NM(114), Value(t14313), SITE(9095)); t14313; });
(void)({ const Value t14314 = S37_12909; ({ const Value t14315[] = {TX(945), Value((-20.0)), p_12917}; invoke(t14314, NM(902), SITE(9096), t14315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14316 = p_12917; ({ const Value t14317[] = {TX(765), Value(0.5)}; invoke(t14316, NM(922), SITE(9097), t14317, uint32_t(2)); }); })});
Value x02_12919 = get(b_12911, NM(7), SITE(9098));
double t_12920 = 0.0;
while ((t_12920 < 1.0)) {
{
(void)(t_12920 = ({ double t14318 = t_12920; (t14318 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14321 = add(x02_12919, Value(({ double t14320 = (({ Value t14319 = get(q2_12918, NM(7), SITE(9099)); (num(t14319) - (less(get(q2_12918, NM(7), SITE(9100)), x02_12919, 1) ? 0.4 : (-0.4))); }) - num(x02_12919)); (t14320 * Jmin(1.0, t_12920)); }))); set(b_12911, NM(7), t14321, SITE(9101)); t14321; });
(void)({ const double t14326 = Jmax(0.0, ({ double t14325 = ({ double t14324 = (num(({ const Value t14322 = S37_12909; ({ const Value t14323[] = {Value(0.9), Value(1.0)}; invoke(t14322, NM(115), SITE(9102), t14323, uint32_t(2)); }); })) * 2.2); (t14324 * t_12920); }); (t14325 * (1.0 - t_12920)); })); set(b_12911, NM(635), Value(t14326), SITE(9103)); t14326; });
}
}
(void)({ const double t14327 = 0.0; set(b_12911, NM(635), Value(t14327), SITE(9104)); t14327; });
(void)(at14_12912 = to_12916);
if (truthy(({ const Value t14328 = S37_12909; ({ const Value t14329[] = {Value(0.12)}; invoke(t14328, NM(221), SITE(9105), t14329, uint32_t(1)); }); }))) {
{
(void)({ const Value t14330 = S37_12909; ({ const Value t14331[] = {TX(791), Value((-18.0)), q2_12918}; invoke(t14330, NM(902), SITE(9106), t14331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14332 = q2_12918; ({ const Value t14333[] = {TX(791), Value(2.0)}; invoke(t14332, NM(922), SITE(9107), t14333, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t14334 = true; set(b_12911, NM(928), Value(t14334), SITE(9108)); t14334; });
(void)(co_await Each{({ const Value t14335 = S37_12909; ({ Arr* t14336 = array(1); spread(t14336, ({ const Value t14337 = l_12910; ({ const Value t14338[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14337, NM(16), SITE(9109), t14338, uint32_t(1)); }); })); const Value t14336r = invoke(t14335, NM(270), SITE(9110), t14336->a, uint32_t(t14336->n)); keep(t14336); t14336r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31805
Value w964(const Call& c) { (void)c;     Value a2_12997 = c[0]; 
return ({ const Value t14759 = a2_12997; ({ const Value t14760[] = {TX(731), Value(2.0)}; invoke(t14759, NM(922), SITE(9393), t14760, uint32_t(2)); }); });
}
// function 36467
static Sleeper g1411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14140 = c[0]; 
Value l_14141 = ({ const Value t22517[] = {S37_14140, listed({TX(672), TX(886), TX(679)}), Value(3.0), TX(12), Value(1.2)}; call(G.group4_1136, undefined, t22517, uint32_t(5)); });
(void)(co_await Each{({ const Value t22518 = S37_14140; ({ Arr* t22519 = array(1); spread(t22519, ({ const Value t22520 = l_14141; ({ const Value t22521[] = {Value(function(w1412, "", 2, {S37_14140}, 2))}; invoke(t22520, NM(16), SITE(14543), t22521, uint32_t(1)); }); })); const Value t22519r = invoke(t22518, NM(270), SITE(14544), t22519->a, uint32_t(t22519->n)); keep(t22519); t22519r; }); })});
(void)(co_await Each{({ const Value t22522 = element(l_14141, 0.0); ({ const Value t22523[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22522, NM(922), SITE(14545), t22523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22524 = S37_14140; ({ Arr* t22525 = array(1); spread(t22525, ({ const Value t22526 = l_14141; ({ const Value t22527[] = {Value(function(w1413, "", 1, {}, 2))}; invoke(t22526, NM(16), SITE(14546), t22527, uint32_t(1)); }); })); const Value t22525r = invoke(t22524, NM(270), SITE(14547), t22525->a, uint32_t(t22525->n)); keep(t22525); t22525r; }); })});
(void)(co_await Each{({ const Value t22528 = S37_14140; ({ const Value t22529[] = {({ const Value t22530 = element(l_14141, 0.0); ({ const Value t22531[] = {TX(470), Value(3.0)}; invoke(t22530, NM(922), SITE(14548), t22531, uint32_t(2)); }); }), ({ const Value t22532 = element(l_14141, 1.0); ({ const Value t22533[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t22532, NM(922), SITE(14549), t22533, uint32_t(3)); }); }), ({ const Value t22534 = element(l_14141, 2.0); ({ const Value t22535[] = {TX(792), Value(3.0)}; invoke(t22534, NM(922), SITE(14550), t22535, uint32_t(2)); }); })}; invoke(t22528, NM(270), SITE(14551), t22529, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22536 = S37_14140; ({ Arr* t22537 = array(1); spread(t22537, ({ const Value t22538 = l_14141; ({ const Value t22539[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t22538, NM(16), SITE(14552), t22539, uint32_t(1)); }); })); const Value t22537r = invoke(t22536, NM(270), SITE(14553), t22537->a, uint32_t(t22537->n)); keep(t22537); t22537r; }); })});
(void)(co_await Each{({ const Value t22540[] = {S37_14140, element(l_14141, 0.0), element(l_14141, 1.0), Value(9.0)}; call(G.chat_6073, undefined, t22540, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22541 = S37_14140; ({ Arr* t22542 = array(1); spread(t22542, ({ const Value t22543 = l_14141; ({ const Value t22544[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22543, NM(16), SITE(14554), t22544, uint32_t(1)); }); })); const Value t22542r = invoke(t22541, NM(270), SITE(14555), t22542->a, uint32_t(t22542->n)); keep(t22542); t22542r; }); })});
co_return undefined;
}
Value w1411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44910
Value w1650(const Call& c) { (void)c;     Value h4_15693 = c[0]; 
return ({ const Value t26389[] = {h4_15693, Value(16.0)}; call(global(NM(1106), SITE(17424)), undefined, t26389, uint32_t(2)); });
}
// crease 44977
Value f1654(Value q2_15711, double al_15712, Value lit6_15592, Value ctx_15557, Value lum2_15578, double u_15583, Value base10_15585, Value topL_15588, Value footL_15589, Value fill_15577, Value d_15564) { 
if ((!truthy(q2_15711) || !truthy(lengthOf(lit6_15592, SITE(17443))))) {
return undefined;
}
(void)({ const Value t26415 = TX(1497); set(ctx_15557, NM(158), t26415, SITE(17444)); t26415; });
(void)f1635(Value(1.0), Value((al_15712 * 0.8)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26416 = ctx_15557; ({ const Value t26417[] = {q2_15711}; invoke(t26416, NM(163), SITE(17445), t26417, uint32_t(1)); }); });
(void)f1652(q2_15711, 0.9, (al_15712 * (less(lum2_15578, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_15592, ctx_15557, u_15583, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564, base10_15585);
return undefined;
}
// seg2 45302
Value f1669(double r0_15794, double r12_15795, double e_15796, Value h4_15797, double v_15798, Value ctx_15557, Value tone3_15575, Value base10_15585) { if (missing(v_15798)) v_15798 = 1.0; 
(void)({ const Value t27018 = ctx_15557; invoke(t27018, NM(159), SITE(17903), nullptr, uint32_t(0)); });
(void)({ const Value t27019 = ctx_15557; ({ const Value t27020[] = {Value(0.0), Value(0.0), Value(r12_15795), Value((-e_15796)), Value(e_15796)}; invoke(t27019, NM(175), SITE(17904), t27020, uint32_t(5)); }); });
(void)({ const Value t27021 = ctx_15557; ({ const Value t27022[] = {Value(0.0), Value(0.0), Value(r0_15794), Value((e_15796 * 0.94)), Value(((-e_15796) * 0.94)), Value(true)}; invoke(t27021, NM(175), SITE(17905), t27022, uint32_t(6)); }); });
(void)({ const Value t27023 = ctx_15557; invoke(t27023, NM(164), SITE(17906), nullptr, uint32_t(0)); });
(void)({ const Value t27025 = ({ const Value t27024[] = {h4_15797}; call(tone3_15575, undefined, t27024, uint32_t(1)); }); set(ctx_15557, NM(25), t27025, SITE(17907)); t27025; });
(void)({ const double t27026 = (num(base10_15585) * v_15798); set(ctx_15557, NM(45), Value(t27026), SITE(17908)); t27026; });
(void)({ const Value t27027 = ctx_15557; invoke(t27027, NM(161), SITE(17909), nullptr, uint32_t(0)); });
return undefined;
}
// function 51984
Value w1781(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_17062 = c.fn->held_()[0];  Value p2_17081 = c[0]; 
return ({ const Value t29477[] = {p2_17081, Value(0.05), Value(less(hot3_17062, Value(0.7), 1))}; call(G.spud_1567, undefined, t29477, uint32_t(3)); });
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
// turn5 54997
Value f2215(Value key7_20706, Value rate_20707, Box* gone__18583) { 
return ({ const Value t38507 = gone__18583->v; ({ const Value t38508[] = {key7_20706, rate_20707}; invoke(t38507, NM(363), SITE(24570), t38508, uint32_t(2)); }); });
}
Value w2215(const Call& c) { (void)c; Box* gone__18583 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2215(c[0], c[1], gone__18583)); }
// inCut 55517
bool f2269(double X_20883, Value cuts2_18717) { 
for (Walk t38780(cuts2_18717); t38780.next();) { Value q2_20884 = t38780.now();
if (((X_20883 > (num(get(q2_20884, NM(95), SITE(24737))) - 4.0)) && less(Value(X_20883), add(get(q2_20884, NM(96), SITE(24738)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 59003
Value w2329(const Call& c) { (void)c;   const Value x_21164 = c.fn->held_()[0]; const Value dir_21157 = c.fn->held_()[1]; const Value a2_21195 = c.fn->held_()[2]; const double lean5_21176 = num(c.fn->held_()[3]);  Value b_21196 = c[0]; 
return ({ Value t39072 = add(x_21164, Value((num(dir_21157) * num(a2_21195)))); add(t39072, Value((lean5_21176 * num(b_21196)))); });
}
// feet3 59103
Value f2341(Value v_21286, Value st4_21223) { 
return (equal(get(st4_21223, NM(865), SITE(25172)), TX(659)) ? add(Value(Jround((num(v_21286) * 3.281))), TX(1840)) : add(v_21286, TX(1759)));
}
// dim12 62029
Value f2394(Value v_21541, Value K_21529, Value L3_21536) { 
return ({ const Value t39817 = K_21529; ({ const Value t39818[] = {({ const Value t39819 = K_21529; ({ const Value t39820[] = {({ const Value t39821 = K_21529; ({ const Value t39822[] = {({ const Value t39823 = L3_21536; ({ const Value t39824[] = {v_21541}; invoke(t39823, NM(267), SITE(25516), t39824, uint32_t(1)); }); }), get(L3_21536, NM(78), SITE(25517)), Value(0.1)}; invoke(t39821, NM(234), SITE(25518), t39822, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_21536, NM(203), SITE(25519)))))}; invoke(t39819, NM(234), SITE(25520), t39820, uint32_t(3)); }); })}; invoke(t39817, NM(233), SITE(25521), t39818, uint32_t(1)); }); });
}
Value w2394(const Call& c) { (void)c; const Value K_21529 = c.fn->held_()[0]; const Value L3_21536 = c.fn->held_()[1]; return Value(f2394(c[0], K_21529, L3_21536)); }
// has 64634
Value w2525(const Call& c) { (void)c;     Value R3_22466 = c[0]; 
return get(R3_22466, NM(577), SITE(26665));
}
// function 64657
Value w2533(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22491 = c.fn->held_()[0];  Value P14_22492 = c[0]; Value r_22493 = c[1]; Value i_22494 = c[2]; Value X_22495 = c[3]; Value Q2_22496 = c[4]; Value K2_22497 = c[5]; Value on13_22498 = c[6]; 
Value k_22499 = ({ const Value t41793[] = {Value(0.0)}; call(r_22493, undefined, t41793, uint32_t(1)); }); double s2_22500 = double(i32(num(i_22494)) & i32(1023.0));
if (less(k_22499, Value(0.74), 0)) {
{
(void)({ const Value t41794 = P14_22492; ({ const Value t41795[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t41796[] = {Value(1.0)}; call(r_22493, undefined, t41796, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t41794, NM(245), SITE(26685), t41795, uint32_t(3)); }); });
(void)({ const Value t41797 = P14_22492; ({ const Value t41798[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t41797, NM(245), SITE(26686), t41798, uint32_t(3)); }); });
(void)({ const Value t41799 = get(get(P14_22492, NM(988), SITE(26687)), NM(128), SITE(26688)); invoke(t41799, NM(31), SITE(26689), nullptr, uint32_t(0)); });
(void)({ Value t41803 = ({ const Value t41800 = global(NM(50), SITE(26690)); ({ const Value t41801[] = {P14_22492, Value(object())}; invoke(t41800, NM(427), SITE(26691), t41801, uint32_t(2)); }); }); f2526(t41803, 19.5, s2_22500, less(({ const Value t41802[] = {Value(2.0)}; call(r_22493, undefined, t41802, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t41804 = get(get(P14_22492, NM(988), SITE(26692)), NM(128), SITE(26693)); invoke(t41804, NM(38), SITE(26694), nullptr, uint32_t(0)); });
if (less(({ const Value t41805[] = {Value(3.0)}; call(r_22493, undefined, t41805, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t41806[] = {P14_22492, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t41807[] = {Value(4.0)}; call(r_22493, undefined, t41807, uint32_t(1)); }))))), Value(double(i32(s2_22500) & i32(15.0)))}; call(G.palm_1770, undefined, t41806, uint32_t(5)); });
} else {
if (less(({ const Value t41808[] = {Value(3.0)}; call(r_22493, undefined, t41808, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t41809 = P14_22492; ({ const Value t41810[] = {Value(20.2), Value(0.0), Value(4.6), TX(82), Value(s2_22500)}; invoke(t41809, NM(261), SITE(26695), t41810, uint32_t(5)); }); });
}
}
{ double e_22501 = 0.0;
for (; (e_22501 < 3.0); (e_22501 = (e_22501 + 1.0))) {
if (less(({ const Value t41812[] = {Value((10.0 + e_22501))}; call(r_22493, undefined, t41812, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t41813 = P14_22492; ({ const Value t41814[] = {Value((3.2 + (e_22501 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t41815[] = {Value((14.0 + e_22501))}; call(r_22493, undefined, t41815, uint32_t(1)); }))))), TX(88), Value(e_22501)}; invoke(t41813, NM(261), SITE(26696), t41814, uint32_t(5)); }); });
}
} }
if (less(({ const Value t41816[] = {Value(7.0)}; call(r_22493, undefined, t41816, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t41817 = P14_22492; ({ const Value t41818[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_22492, NM(239), SITE(26697)), Value(1.0)}; invoke(t41817, NM(246), SITE(26698), t41818, uint32_t(3)); }); });
(void)({ const Value t41819 = P14_22492; ({ const Value t41820[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t41819, NM(82), SITE(26699), t41820, uint32_t(5)); }); });
(void)({ const Value t41821 = P14_22492; ({ const Value t41822[] = {TX(1934), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t41821, NM(37), SITE(26700), t41822, uint32_t(5)); }); });
}
}
if (less(({ const Value t41823[] = {K2_22497}; call(G.doyOf_400, undefined, t41823, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_22502 = 0.0;
for (; (e_22502 < 14.0); (e_22502 = (e_22502 + 1.0))) {
(void)({ const Value t41825 = P14_22492; ({ const Value t41826[] = {Value(e_22502), Value((3.1 + (less(({ const Value t41827[] = {Value(3.0)}; call(r_22493, undefined, t41827, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t41828 = G.HUES2_1972; element(t41828, Jmod(e_22502, 7.0)); })}; invoke(t41825, NM(257), SITE(26701), t41826, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_22499, Value(0.9), 0)) {
{
(void)({ const Value t41829 = P14_22492; ({ const Value t41830[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t41829, NM(82), SITE(26702), t41830, uint32_t(5)); }); });
(void)({ const Value t41831 = P14_22492; ({ const Value t41832[] = {({ const Value t41833 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t41834[] = {Value(function(w2534, "", 1, {}, 2))}; invoke(t41833, NM(16), SITE(26703), t41834, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t41831, NM(246), SITE(26704), t41832, uint32_t(3)); }); });
for (Walk t41835(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t41835.next();) { Value a2_22504 = t41835.now();
(void)({ const Value t41836 = P14_22492; ({ const Value t41837[] = {a2_22504, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t41836, NM(82), SITE(26705), t41837, uint32_t(5)); }); });
}
{ double e_22505 = 0.0;
for (; (e_22505 < 4.0); (e_22505 = (e_22505 + 1.0))) {
(void)({ const Value t41839 = P14_22492; ({ const Value t41840[] = {Value((2.0 + (e_22505 * 5.0))), Value(0.0), Value(1.2), TX(88), Value(e_22505)}; invoke(t41839, NM(261), SITE(26706), t41840, uint32_t(5)); }); });
} }
(void)({ const Value t41841[] = {P14_22492, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_22500) & i32(15.0)))}; call(G.palm_1770, undefined, t41841, uint32_t(5)); });
(void)({ const Value t41842[] = {P14_22492, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_22500 + 4.0)) & i32(15.0)))}; call(G.palm_1770, undefined, t41842, uint32_t(5)); });
(void)({ const Value t41843 = P14_22492; ({ const Value t41844[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1993, Jmod(s2_22500, 5.0)), element(G.ROOFS3_1994, Jmod(s2_22500, 4.0)), Value(2.0), Value(0.5)}; invoke(t41843, NM(151), SITE(26707), t41844, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t41845 = P14_22492; ({ const Value t41846[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t41845, NM(82), SITE(26708), t41846, uint32_t(5)); }); });
(void)({ const Value t41847 = P14_22492; ({ const Value t41848[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t41847, NM(82), SITE(26709), t41848, uint32_t(6)); }); });
(void)({ const Value t41849 = P14_22492; ({ const Value t41850[] = {element(listed({TX(1935), TX(1936), TX(1937), TX(1938)}), double(i32(s2_22500) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t41849, NM(37), SITE(26710), t41850, uint32_t(5)); }); });
(void)({ const Value t41851 = P14_22492; ({ const Value t41852[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_392, Value(0.3)}; invoke(t41851, NM(259), SITE(26711), t41852, uint32_t(5)); }); });
(void)({ const Value t41853[] = {P14_22492, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_22500) & i32(15.0)))}; call(G.palm_1770, undefined, t41853, uint32_t(5)); });
(void)({ const Value t41854[] = {P14_22492, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_22500 + 6.0)) & i32(15.0)))}; call(G.palm_1770, undefined, t41854, uint32_t(5)); });
{ double e_22506 = 0.0;
for (; (e_22506 < 3.0); (e_22506 = (e_22506 + 1.0))) {
(void)({ const Value t41856 = P14_22492; ({ const Value t41857[] = {Value((17.0 + (e_22506 * 1.4))), Value(0.0), Value(1.0), TX(88), Value(e_22506)}; invoke(t41856, NM(261), SITE(26712), t41857, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_22491; undefined; });
(void)({ Q2_22496; undefined; });
(void)({ X_22495; undefined; });
return undefined;
}
// function 76044
Value w2828(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24875 = num(c.fn->held_()[0]); const double D9_24877 = num(c.fn->held_()[1]);  Value __24881 = c[0]; Value e_24882 = c[1]; 
return listed({Value((((-h4_24875) + 5.0) + ((num(e_24882) * (G.STOPS_2332 - 10.0)) / 7.0))), Value((D9_24877 + 5.0))});
}
// function 83361
Value w2919(const Call& c) { Globals& G = *now_; (void)c;   const double id_25741 = num(c.fn->held_()[0]);  Value c2_25752 = c[0]; Value dim12_25753 = c[1]; Value put6_25754 = c[2]; 
(void)({ const Value t48691[] = {G.HULL_2517, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put6_25754, undefined, t48691, uint32_t(2)); });
(void)({ const Value t48692[] = {G.STRIPE_2518, element(G.SHADE_2472, Jmod(id_25741, 6.0)), Value(false)}; call(put6_25754, undefined, t48692, uint32_t(3)); });
return undefined;
}
// p 84262
Value f2977(double x_26286, double y_26287, Value a2_26280, double k_26283) { 
return listed({add(a2_26280, Value((x_26286 * k_26283))), Value((y_26287 * k_26283))});
}
// t 89541
Value f3120(Value q2_27247, Value K_27239) { 
return ({ const Value t52186 = K_27239; ({ const Value t52187[] = {({ const Value t52188 = K_27239; ({ const Value t52189[] = {({ const Value t52190 = get(K_27239, NM(171), SITE(32848)); ({ const Value t52191[] = {q2_27247}; invoke(t52190, NM(267), SITE(32849), t52191, uint32_t(1)); }); }), get(get(K_27239, NM(171), SITE(32850)), NM(78), SITE(32851)), Value(0.1)}; invoke(t52188, NM(234), SITE(32852), t52189, uint32_t(3)); }); })}; invoke(t52186, NM(233), SITE(32853), t52187, uint32_t(1)); }); });
}
// function 90493
Value w3216(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27898 = c.fn->held_()[1];  Value B12_27914 = c[0]; 
return ({ const Value t53894 = G.TOWER2_2697; ({ const Value t53895[] = {B12_27914, Value(2.0), Value(1.4), Value(f3214(6.0, i_27903, Q2_27898))}; invoke(t53894, NM(1620), SITE(33879), t53895, uint32_t(4)); }); });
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
// function 91714
Value w3305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_28586 = c.fn->held_()[0]; const Value time_28591 = c.fn->held_()[1]; const Value q2_28587 = c.fn->held_()[2]; const Value S37_28588 = c.fn->held_()[3]; const Value i_28589 = c.fn->held_()[4]; const Value k_28590 = c.fn->held_()[5];  Value c2_28592 = c[0]; 
return ({ Value t55259 = ({ const Value t55257[] = {c2_28592, w_28586, Value((std::floor((num(time_28591) * 10.0)) / 10.0))}; call(G.FAKE_2833, undefined, t55257, uint32_t(3)); }); Value t55260 = element(get(S37_28588, NM(221), SITE(34681)), i_28589); f3266(t55259, q2_28587, S37_28588, i_28589, k_28590, Value(0.0), Value(0.0), Value(0.0), 20.0, t55260, (truthy(get(q2_28587, NM(84), SITE(34683))) ? ({ const Value t55258[] = {element(get(S37_28588, NM(221), SITE(34682)), i_28589)}; call(G.tone_2814, undefined, t55258, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 94764
Value w3413(const Call& c) { (void)c;     Value q2_29445 = c[0]; 
return ({ const Value t57069 = get(q2_29445, NM(1557), SITE(35818)); truthy(t57069) ? t57069 : Value(0.0); });
}
// half5 95076
Value f3437(double h4_29637) { Globals& G = *now_; 
return ((h4_29637 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_29637 / 145.0)), 1.7)) + 11.0)) : ((h4_29637 < 250.0) ? ({ const Value t57450[] = {Value(9.0), Value(3.6), Value(((h4_29637 - 145.0) / 105.0))}; call(G.mix3_221, undefined, t57450, uint32_t(3)); }) : ({ const Value t57451[] = {Value(2.6), Value(0.8), Value(((h4_29637 - 250.0) / 83.0))}; call(G.mix3_221, undefined, t57451, uint32_t(3)); })));
}
// back5 95609
double f3500(double Zf_29987) { 
return Zf_29987;
}
Value w3500(const Call& c) { (void)c; const double Zf_29987 = num(c.fn->held_()[0]); return Value(f3500(Zf_29987)); }
// poles 95827
Value f3516(Value K_30173) { Globals& G = *now_; 
const Value t58927 = K_30173; needObject(t58927); Value PX_30174 = get(t58927, NM(296), SITE(36698)); Value PY_30175 = get(t58927, NM(297), SITE(36699)); Value f3_30176 = get(t58927, NM(181), SITE(36700)); Value dz_30177 = get(t58927, NM(285), SITE(36701)); Value world_30178 = get(t58927, NM(119), SITE(36702)); Value c2_30179 = get(t58927, NM(128), SITE(36703)); Value z_30180 = add(get(K_30173, NM(1472), SITE(36704)), Value(3.2)); double m3_30181 = (num(f3_30176) / num(add(z_30180, dz_30177))); double G16_30182 = 31.0; double a2_30183 = std::floor(((num(get(K_30173, NM(117), SITE(36705))) - 40.0) / G16_30182)); double b_30184 = std::ceil((num(add(get(K_30173, NM(118), SITE(36706)), Value(40.0))) / G16_30182)); Value f__30185 = ({ const Value t58928[] = {K_30173}; call(G.near6_2235, undefined, t58928, uint32_t(1)); }); Value wire3_30186 = ({ const Value t58929 = K_30173; ({ const Value t58930[] = {get(K_30173, NM(48), SITE(36707)), Value(0.62)}; invoke(t58929, NM(233), SITE(36708), t58930, uint32_t(2)); }); });
{ Box* i_30190 = box(Value(a2_30183));
for (bool t58931 = false;; t58931 = true) { if (t58931) { i_30190 = box(i_30190->v); (i_30190->v = Value((num(i_30190->v) + 1.0)));
 } if (!less(i_30190->v, Value(b_30184), 2)) break;
{
double X_30191 = ((num(i_30190->v) * G16_30182) + 4.0);
if (!truthy(f3517(X_30191, K_30173))) {
continue;
}
Value P14_30192 = ({ const Value t58932[] = {K_30173, ({ const Value t58933[] = {Value(X_30191), z_30180}; call(PX_30174, undefined, t58933, uint32_t(2)); }), ({ const Value t58934[] = {({ const Value t58935 = world_30178; ({ const Value t58936[] = {Value(X_30191)}; invoke(t58935, NM(40), SITE(36709), t58936, uint32_t(1)); }); }), z_30180}; call(PY_30175, undefined, t58934, uint32_t(2)); }), Value(m3_30181)}; call(G.pen6_2953, undefined, t58932, uint32_t(4)); }); Value q2_30194 = ({ const Value t58937[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__30185, undefined, t58937, uint32_t(1)); }); double H6_30195 = 10.4;
if (truthy(f3517((X_30191 + G16_30182), K_30173))) {
{
Value l_30197 = Value(array()); double dy_30198 = ({ Value t58942 = ({ const Value t58938 = world_30178; ({ const Value t58939[] = {Value((X_30191 + G16_30182))}; invoke(t58938, NM(40), SITE(36710), t58939, uint32_t(1)); }); }); (num(t58942) - num(({ const Value t58940 = world_30178; ({ const Value t58941[] = {Value(X_30191)}; invoke(t58940, NM(40), SITE(36711), t58941, uint32_t(1)); }); }))); });
for (Walk t58943(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t58943.next();) { const Value t58944 = listOf(t58943.now()); Value h4_30199 = element(t58944, 0.0); Value sag_30200 = element(t58944, 1.0);
{
Value w_30201 = Value(array());
{ double e_30202 = 0.0;
for (; (e_30202 <= 6.0); (e_30202 = (e_30202 + 1.0))) {
{
double u_30203 = (e_30202 / 6.0);
(void)({ const Value t58946 = w_30201; ({ const Value t58947[] = {listed({Value((u_30203 * G16_30182)), Value(({ Value t58948 = add(h4_30199, Value((dy_30198 * u_30203))); (num(t58948) - (((num(sag_30200) * 4.0) * u_30203) * (1.0 - u_30203))); }))})}; invoke(t58946, NM(2), SITE(36712), t58947, uint32_t(1)); }); });
}
} }
(void)({ const Value t58949 = l_30197; ({ const Value t58950[] = {w_30201}; invoke(t58949, NM(2), SITE(36713), t58950, uint32_t(1)); }); });
}
}
(void)({ const Value t58951 = P14_30192; ({ const Value t58952[] = {l_30197, wire3_30186, Value(0.9)}; invoke(t58951, NM(246), SITE(36714), t58952, uint32_t(3)); }); });
if (less(f3518(1.0, world_30178, i_30190), Value(0.7), 0)) {
(void)({ const Value t58953 = P14_30192; ({ const Value t58954[] = {listed({listed({listed({Value((G16_30182 * 0.3)), Value((6.6 + (dy_30198 * 0.3)))}), listed({Value((G16_30182 * 0.34)), Value(5.2)}), listed({Value((G16_30182 * 0.42)), Value(4.4)})})}), wire3_30186, Value(0.7)}; invoke(t58953, NM(246), SITE(36715), t58954, uint32_t(3)); }); });
}
}
}
(void)({ const Value t58955 = P14_30192; ({ const Value t58956[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_30195)}), listed({Value(0.11), Value(H6_30195)}), listed({Value(0.17), Value(0.0)})}), q2_30194}; invoke(t58955, NM(245), SITE(36716), t58956, uint32_t(2)); }); });
(void)({ const Value t58957 = P14_30192; ({ const Value t58958[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t58959[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__30185, undefined, t58959, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_30181)))}; invoke(t58957, NM(246), SITE(36717), t58958, uint32_t(3)); }); });
if (less(f3518(2.0, world_30178, i_30190), Value(0.55), 0)) {
{
(void)({ const Value t58960 = P14_30192; ({ const Value t58961[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58962[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30185, undefined, t58962, uint32_t(1)); })}; invoke(t58960, NM(82), SITE(36718), t58961, uint32_t(5)); }); });
(void)({ const Value t58963 = P14_30192; ({ const Value t58964[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58965[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30185, undefined, t58965, uint32_t(1)); })}; invoke(t58963, NM(82), SITE(36719), t58964, uint32_t(5)); }); });
}
}
(void)({ const Value t58966 = P14_30192; ({ const Value t58967[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t58968[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__30185, undefined, t58968, uint32_t(1)); }), Value(false)}; invoke(t58966, NM(82), SITE(36720), t58967, uint32_t(6)); }); });
if (less(f3518(3.0, world_30178, i_30190), Value(0.4), 0)) {
(void)({ const Value t58969[] = {K_30173, P14_30192, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t58970[] = {listed({TX(2262), TX(2263), TX(2264), TX(2265), TX(2266), TX(2267)}), f3518(4.0, world_30178, i_30190)}; call(G.pickOf2_3017, undefined, t58970, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(540), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2968, undefined, t58969, uint32_t(9)); });
}
if (less(f3518(5.0, world_30178, i_30190), Value(0.6), 0)) {
{
(void)({ const Value t58971 = P14_30192; ({ const Value t58972[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_30194, Value(1.4)}; invoke(t58971, NM(246), SITE(36721), t58972, uint32_t(3)); }); });
if (less(({ const Value t58973[] = {K_30173}; call(G.eve3_2962, undefined, t58973, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t58974[] = {K_30173, ({ const Value t58975 = P14_30192; ({ const Value t58976[] = {Value(1.2)}; invoke(t58975, NM(83), SITE(36722), t58976, uint32_t(1)); }); }), ({ const Value t58977 = P14_30192; ({ const Value t58978[] = {Value(5.6)}; invoke(t58977, NM(241), SITE(36723), t58978, uint32_t(1)); }); }), Value((3.0 * m3_30181)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t58979[] = {K_30173}; call(G.eve3_2962, undefined, t58979, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58974, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 97876
Value w3622(const Call& c) { (void)c;   const Value x_30970 = c.fn->held_()[0]; const double e_30985 = num(c.fn->held_()[1]); const double h4_30979 = num(c.fn->held_()[2]); const double R3_30980 = num(c.fn->held_()[3]);  Value __30986 = c[0]; Value q2_30987 = c[1]; 
return listed({listed({Value(({ double t61271 = (num(x_30970) - e_30985); (t61271 + ((num(add(q2_30987, Value(1.0))) * e_30985) * 0.2)); })), Value((h4_30979 + (R3_30980 * 0.1)))}), listed({Value((({ double t61272 = (num(x_30970) - e_30985); (t61272 + ((num(add(q2_30987, Value(1.0))) * e_30985) * 0.2)); }) + 0.1)), Value((h4_30979 + (R3_30980 * 0.9)))})});
}
// r 100978
Value f3667(Value n3_31375, Value e_31376, Value seed2_31361) { Globals& G = *now_; if (missing(e_31376)) e_31376 = Value(0.0); 
return ({ const Value t62014[] = {seed2_31361, n3_31375, e_31376}; call(G.hash_224, undefined, t62014, uint32_t(3)); });
}
// mouths 101822
Value f3712(Value sc_31723, Value L3_31724, Value out10_31725) { Globals& G = *now_; 
Value w_31726 = get(sc_31723, NM(4), SITE(38478));
for (Walk t62498(({ const Value t62499[] = {w_31726, ({ Value t62500 = get(out10_31725, NM(77), SITE(38479)); add(t62500, Value((num(get(out10_31725, NM(58), SITE(38480))) / 2.0))); })}; call(G.near9_3255, undefined, t62499, uint32_t(2)); })); t62498.next();) { Value t_31727 = t62498.now();
for (Walk t62501(listed({listed({get(t_31727, NM(77), SITE(38481)), Value(1.0)}), listed({get(t_31727, NM(75), SITE(38482)), Value((-1.0))})})); t62501.next();) { const Value t62502 = listOf(t62501.now()); Value m3_31728 = element(t62502, 0.0); Value dir_31729 = element(t62502, 1.0);
if ((less(m3_31728, get(out10_31725, NM(77), SITE(38483)), 3) && less(m3_31728, ({ Value t62503 = get(out10_31725, NM(77), SITE(38484)); add(t62503, get(out10_31725, NM(58), SITE(38485))); }), 0))) {
(void)f3713(sc_31723, L3_31724, out10_31725, t_31727, m3_31728, dir_31729);
}
}
}
return undefined;
}
// lit6 101960
Value f3734(Value c2_31927, Value tint4_31890) { 
return listed({Value(({ Value t63265 = element(c2_31927, 0.0); (num(t63265) * num(element(tint4_31890, 0.0))); })), Value(({ Value t63266 = element(c2_31927, 1.0); (num(t63266) * num(element(tint4_31890, 1.0))); })), Value(({ Value t63267 = element(c2_31927, 2.0); (num(t63267) * num(element(tint4_31890, 2.0))); }))});
}
// function 101968
Value w3739(const Call& c) { (void)c;     Value p_31936 = c[0]; Value q2_31937 = c[1]; 
return Value((num(p_31936) - num(q2_31937)));
}
// function 101984
Value w3742(const Call& c) { Globals& G = *now_; (void)c;   const Value e_31968 = c.fn->held_()[0]; const double m3_31963 = num(c.fn->held_()[1]);  Value h4_31971 = c[0]; 
return Value((equal(get(h4_31971, NM(84), SITE(38846)), e_31968) && ({ double t63290 = std::fabs((num(get(h4_31971, NM(83), SITE(38847))) - m3_31963)); less(Value(t63290), get(({ const Value t63289[] = {h4_31971}; call(G.niche_298, undefined, t63289, uint32_t(1)); }), NM(345), SITE(38848)), 0); })));
}
// function 104678
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_32666 = num(c.fn->held_()[1]);  Value k_32669 = restArgs(c, 0); 
return ({ Arr* t64018 = array(3); t64018->push(i_32668->v); t64018->push(Value((640.0 + e_32666))); spread(t64018, k_32669); const Value t64018r = call(G.hash_224, undefined, t64018->a, uint32_t(t64018->n)); keep(t64018); t64018r; });
}
// own8 104718
Value f3834(Value p_32712, Value c2_32713, double z_32714, Value y_32715, Value out10_32651) { 
return ({ const Value t64079 = out10_32651; ({ const Value t64080[] = {made(SHAPE(585), {p_32712, c2_32713, Value(z_32714), y_32715})}; invoke(t64079, NM(2), SITE(39250), t64080, uint32_t(1)); }); });
}
// ring6 107583
Value w3976(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33579 = c.fn->held_()[0]; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_33561 = c.fn->held_()[5]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_33684 = c[0]; Value y02_33685 = c[1]; Value y12_33686 = c[2]; Value c2_33687 = c[3]; 
double N8_33688 = 12.0; double x_33689 = (num(({ Value t66019 = get(s2_33579, NM(222), SITE(40693)); add(t66019, get(s2_33579, NM(223), SITE(40694))); })) / 2.0); Value z_33690 = add(B12_33591->v, Value((num(D9_33592->v) / 2.0)));
{ double e_33691 = 0.0;
for (; (e_33691 < N8_33688); (e_33691 = (e_33691 + 1.0))) {
{
double a2_33692 = ((e_33691 / N8_33688) * 6.2832); double b_33693 = (((e_33691 + 1.0) / N8_33688) * 6.2832); Value n3_33695 = f3989(Value(std::sin(((a2_33692 + b_33693) / 2.0))), 0.0, (-std::cos(((a2_33692 + b_33693) / 2.0))), ex_33586, eb_33587);
(void)({ Value t66021 = listed({f3977(a2_33692, y02_33685, x_33689, w_33684, z_33690), f3977(b_33693, y02_33685, x_33689, w_33684, z_33690), f3977(b_33693, y12_33686, x_33689, w_33684, z_33690), f3977(a2_33692, y12_33686, x_33689, w_33684, z_33690)}); f3992(t66021, G.PLAIN4_3428, c2_33687, n3_33695, undefined, undefined, V3_33561, at14_33585); });
}
} }
return undefined;
}
// function 107618
Value w3990(const Call& c) { (void)c;   const double g_33753 = num(c.fn->held_()[0]);  Value q2_33754 = c[0]; 
return Value((num(q2_33754) / g_33753));
}
// function 107773
Value w4025(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_33935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_33938 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_33946 = c[0]; Value h4_33947 = c[1]; Value b_33948 = c[2]; 
return listed({Value((num(b_33948) - num(B12_33591->v))), Value(({ double t66193 = (num(a2_33946) - num(x_33935->v)); Jhypot(t66193, (num(h4_33947) - num(y_33938->v))); }))});
}
// b0 107817
Value f4037(Value q2_33984) { 
return (truthy(get(q2_33984, NM(235), SITE(40929))) ? get(get(q2_33984, NM(235), SITE(40925)), NM(96), SITE(40926)) : get(get(q2_33984, NM(77), SITE(40927)), NM(96), SITE(40928)));
}
// at14 108141
Value f4074(Value x_34235, Value b_34236, Value X_34193, Value ex_34199, Value eb_34200, Value Z6_34194) { 
return listed({({ Value t66691 = add(X_34193, Value((num(element(ex_34199, 0.0)) * num(x_34235)))); add(t66691, Value((num(element(eb_34200, 0.0)) * num(b_34236)))); }), ({ Value t66692 = add(Z6_34194, Value((num(element(ex_34199, 1.0)) * num(x_34235)))); add(t66692, Value((num(element(eb_34200, 1.0)) * num(b_34236)))); })});
}
// function 109236
Value w4151(const Call& c) { (void)c;   const Value c2_34684 = c.fn->held_()[0]; const Value x_34685 = c.fn->held_()[1]; const double e_34700 = num(c.fn->held_()[2]); const Value y_34686 = c.fn->held_()[3]; const Value m3_34687 = c.fn->held_()[4];  const Value t67596 = listOf(c[0]); Value a2_34706 = element(t67596, 0.0); Value b_34707 = element(t67596, 1.0); Value i_34708 = c[1]; 
return (truthy(i_34708) ? ({ const Value t67597 = c2_34684; ({ const Value t67598[] = {add(x_34685, Value((num(a2_34706) * e_34700))), Value((num(y_34686) - (num(b_34707) * num(m3_34687))))}; invoke(t67597, NM(165), SITE(41931), t67598, uint32_t(2)); }); }) : ({ const Value t67599 = c2_34684; ({ const Value t67600[] = {add(x_34685, Value((num(a2_34706) * e_34700))), Value((num(y_34686) - (num(b_34707) * num(m3_34687))))}; invoke(t67599, NM(166), SITE(41932), t67600, uint32_t(2)); }); }));
}
// spot6 109969
Value f4244(double i_35277, Value w_35268, double gap3_35274, Value pole2_35273, Value sc_35264, Value land_35269, double z_35275, Value out10_35267) { Globals& G = *now_; 
double X_35278 = ((i_35277 + (0.15 * num(({ const Value t68664[] = {get(w_35268, NM(106), SITE(42561)), Value(640.0), Value(i_35277)}; call(G.hash_224, undefined, t68664, uint32_t(3)); })))) * gap3_35274); Value q2_35279 = ({ const Value t68665 = w_35268; ({ const Value t68666[] = {Value(X_35278)}; invoke(t68665, NM(408), SITE(42562), t68666, uint32_t(1)); }); });
if ((!truthy(q2_35279) || !equal(get(q2_35279, NM(460), SITE(42563)), pole2_35273))) {
return null;
}
Value R3_35280 = ({ const Value t68670 = ({ Value t68669 = get(get(sc_35264, NM(78), SITE(42564)), NM(372), SITE(42565)); element(t68669, get(({ const Value t68667 = w_35268; ({ const Value t68668[] = {Value(X_35278), Value(12.0)}; invoke(t68667, NM(53), SITE(42566), t68668, uint32_t(2)); }); }), NM(376), SITE(42567))); }); truthy(t68670) ? t68670 : Value(object()); }); Value h4_35281 = ({ const Value t68671 = land_35269; ({ const Value t68672[] = {Value(X_35278), Value(z_35275)}; invoke(t68671, NM(53), SITE(42568), t68672, uint32_t(2)); }); });
if (truthy(({ const Value t68685 = ({ const Value t68680 = get(({ const Value t68673 = w_35268; ({ const Value t68674[] = {Value(X_35278), Value(12.0)}; invoke(t68673, NM(53), SITE(42569), t68674, uint32_t(2)); }); }), NM(453), SITE(42570)); truthy(t68680) ? t68680 : ({ Value t68676; t68676 = ({ const Value t68677 = get(land_35269, NM(334), SITE(42571)); const Value t68678 = get(t68677, NM(488), SITE(42572)); if (t68678.none()) goto L68675; ({ const Value t68679[] = {Value(X_35278), Value(z_35275)}; call(t68678, t68677, t68679, uint32_t(2)); }); }); L68675: t68676; }); }); truthy(t68685) ? t68685 : Value(!less(h4_35281, (truthy(get(R3_35280, NM(459), SITE(42578))) ? Value((Jmax(0.0, num(({ const Value t68684 = ({ Value t68682; t68682 = ({ const Value t68683 = get(R3_35280, NM(421), SITE(42573)); if (t68683.none()) goto L68681; get(t68683, NM(422), SITE(42574)); }); L68681: t68682; }); truthy(t68684) ? t68684 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_35280, NM(421), SITE(42577))) ? add(get(get(R3_35280, NM(421), SITE(42575)), NM(422), SITE(42576)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_35282 = ({ const Value t68686 = sc_35264; ({ const Value t68687[] = {Value(X_35278), out10_35267}; invoke(t68686, NM(173), SITE(42579), t68687, uint32_t(2)); }); }); double o_35283 = (30.0 - z_35275);
return made(SHAPE(622), {Value(X_35278), p_35282, Value(o_35283), ({ const Value t68688 = sc_35264; ({ const Value t68689[] = {p_35282, Value((-1.0)), Value((-o_35283)), Value(X_35278)}; invoke(t68688, NM(1166), SITE(42580), t68689, uint32_t(4)); }); })});
}
// Y 110226
Value f4281(double i2_35540, double j_35541, Value l_35501, Value N8_35533) { 
return ({ Value t69010 = get(element(l_35501, i2_35540), NM(188), SITE(42777)); add(t69010, Value(({ double t69009 = (({ Value t69008 = get(element(l_35501, i2_35540), NM(182), SITE(42778)); (num(t69008) - num(get(element(l_35501, i2_35540), NM(188), SITE(42779)))); }) * j_35541); (t69009 / (num(N8_35533) - 1.0)); }))); });
}
// r 110295
Value f4307(double e_35690, Value sd_35567, Value n3_35684, double j_35686) { Globals& G = *now_; 
return ({ const Value t69157[] = {sd_35567, Value(((1700.0 + e_35690) + (num(n3_35684) * 11.0))), Value(j_35686)}; call(G.hash_224, undefined, t69157, uint32_t(3)); });
}
// rear 113031
Value w4387(const Call& c) { (void)c;   const Value box10_36076 = c.fn->held_()[0]; const Value glass3_36080 = c.fn->held_()[1]; const double h4_36074 = num(c.fn->held_()[2]); const double W8_36077 = num(c.fn->held_()[3]); const double low9_36081 = num(c.fn->held_()[4]); const Value sec7_36078 = c.fn->held_()[5];  Value P14_36087 = c[0]; 
(void)({ const Value t69646 = P14_36087; ({ const Value t69647[] = {f4382(undefined, sec7_36078)}; invoke(t69646, NM(181), SITE(43144), t69647, uint32_t(1)); }); });
if (!truthy(box10_36076)) {
{
(void)({ const Value t69648 = P14_36087; ({ const Value t69649[] = {glass3_36080, TX(1424)}; invoke(t69648, NM(181), SITE(43145), t69649, uint32_t(2)); }); });
}
} else {
(void)({ const Value t69650 = P14_36087; ({ const Value t69651[] = {glue({TX(2504), Value((h4_36074 - 6.0))}), Value(0.8), TX(2505), Value(0.7)}; invoke(t69650, NM(183), SITE(43146), t69651, uint32_t(4)); }); });
}
(void)({ const Value t69652 = P14_36087; ({ const Value t69653[] = {TX(46), glue({TX(1643), Value((W8_36077 * 0.72)), TX(1), Value((low9_36081 * 0.62)), TX(2506), Value((W8_36077 * 0.2)), TX(2507), Value((low9_36081 * 0.16)), TX(2506), Value(((-W8_36077) * 0.2)), TX(2503)})}; invoke(t69652, NM(257), SITE(43147), t69653, uint32_t(2)); }); });
(void)({ const Value t69654 = P14_36087; ({ const Value t69655[] = {glue({TX(1643), Value(((-W8_36077) * 0.9)), TX(1), Value((low9_36081 * 0.34)), TX(2506), Value((W8_36077 * 1.8)), TX(2507), Value((low9_36081 * 0.12)), TX(2506), Value(((-W8_36077) * 1.8)), TX(2503)}), TX(1416)}; invoke(t69654, NM(181), SITE(43148), t69655, uint32_t(2)); }); });
(void)({ const Value t69656 = P14_36087; ({ const Value t69657[] = {Value(0.0), Value((low9_36081 * 0.52)), Value(50.0), Value(11.0)}; invoke(t69656, NM(573), SITE(43149), t69657, uint32_t(4)); }); });
(void)({ const Value t69658 = P14_36087; ({ const Value t69659[] = {glue({TX(1643), Value(((-W8_36077) * 0.8)), TX(2508), Value((W8_36077 * 1.6)), TX(2509), Value(((-W8_36077) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69658, NM(181), SITE(43150), t69659, uint32_t(2)); }); });
return undefined;
}
// f3 113434
Value w4459(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113556
Value w4491(const Call& c) { (void)c;     Value p_36646 = c[0]; Value q2_36647 = c[1]; 
return ((!truthy(p_36646) || ({ Value t70991 = element(q2_36647, 0.0); less(t70991, element(p_36646, 0.0), 1); })) ? q2_36647 : p_36646);
}
// function 113954
Value w4559(const Call& c) { (void)c;   const Value r_37084 = c.fn->held_()[0];  Value p_37103 = c[0]; 
return ({ Arr* t71225 = array(2); spread(t71225, p_37103); t71225->push(r_37084); Value{t71225}; });
}
// function 131269
Value w4634(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37489 = c.fn->held_()[0]; const Value K_37492 = c.fn->held_()[1]; const Value more7_37494 = c.fn->held_()[2]; const Value names6_37493 = c.fn->held_()[3]; const Value two7_37496 = c.fn->held_()[4]; const Value body3_37495 = c.fn->held_()[5]; const Value gl_37488 = c.fn->held_()[6]; const Value out10_37490 = c.fn->held_()[7];  Value p_37509 = c[0]; Value n3_37510 = c[1]; 
Value side7_37511 = f4357(made(SHAPE(670), {get(q2_37489, NM(56), SITE(44535)), get(q2_37489, NM(555), SITE(44536)), get(q2_37489, NM(1086), SITE(44537)), get(q2_37489, NM(1789), SITE(44538)), (less(lengthOf(get(K_37492, NM(531), SITE(44539)), SITE(44540)), Value(1.0), 1) ? n3_37510 : ({ 0.0; undefined; })), more7_37494})); double h4_37512 = (num(get(p_37509, NM(428), SITE(44541))) * 100.0); Value E2_37513 = ({ const Value t72486 = ({ Value t72485 = G.KINDS7_3651; element(t72485, element(names6_37493, n3_37510)); }); truthy(t72486) ? t72486 : f4381(((h4_37512 > 220.0) ? 245.0 : 180.0), h4_37512, ((h4_37512 > 220.0) ? 200.0 : 95.0), Value((h4_37512 > 220.0))); });
(void)({ const Value t72491 = ({ const bool t72490 = !!truthy(get(side7_37511, NM(276), SITE(44542))); !t72490 ? Value(t72490) : ({ const Value t72487 = regex(TX(2597), ""); ({ const Value t72488[] = {({ const Value t72489 = element(names6_37493, n3_37510); truthy(t72489) ? t72489 : TX(2); })}; invoke(t72487, NM(210), SITE(44543), t72488, uint32_t(1)); }); }); }); set(side7_37511, NM(276), t72491, SITE(44544)); t72491; });
(void)({ Value t72495 = (truthy(({ const Value t72493 = ({ const Value t72492 = n3_37510; !truthy(t72492) ? t72492 : two7_37496; }); !truthy(t72493) ? t72493 : Value(!truthy(get(p_37509, NM(133), SITE(44545)))); })) ? two7_37496 : body3_37495); Value t72496 = (truthy(n3_37510) ? null : two7_37496); f4633(side7_37511, E2_37513, t72495, t72496, more7_37494, (num(({ Value t72494 = get(p_37509, NM(532), SITE(44546)); add(t72494, get(p_37509, NM(533), SITE(44547))); })) / 2.0), n3_37510, gl_37488, q2_37489, out10_37490); });
return undefined;
}
// function 142439
Value w4764(const Call& c) { (void)c;   const Value own8_38347 = c.fn->held_()[0]; const double top2_38334 = num(c.fn->held_()[1]);  Value p2_38348 = c[0]; Value w_38349 = c[1]; 
return Value(Jmin(num(own8_38347), (num(w_38349) * top2_38334)));
}
// amends 151245
Value f4819(Value s2_38683, Value k_38684, Value id_38685, Box* own8_38569, Box* makeCar2_38583, Box* between6_38572, Box* pick7_38573, Box* worth3_38595, Box* stamp3_38568, Box* note2_38561, Box* carName2_38578, Box* low9_38587) { Globals& G = *now_; 
Value D9_38686 = element(G.DOOMED_91, k_38684); Value lost2_38687 = ({ const Value t74689[] = {s2_38683, id_38685}; call(own8_38569->v, undefined, t74689, uint32_t(2)); }); Value was_38688 = ({ const Value t74693 = ({ Value t74691; t74691 = ({ const Value t74692 = lost2_38687; if (t74692.none()) goto L74690; get(t74692, NM(1122), SITE(46101)); }); L74690: t74691; }); !t74693.none() ? t74693 : Value(0.0); }); Value n3_38689 = ({ const Value t74694[] = {s2_38683, Value(19.0), Value(0.72)}; call(makeCar2_38583->v, undefined, t74694, uint32_t(3)); });
(void)({ const Value t74695 = global(NM(50), SITE(46102)); ({ const Value t74696[] = {n3_38689, made(SHAPE(698), {Value(Jmax(46.0, num(get(n3_38689, NM(1839), SITE(46103))))), Value(Jmax(40.0, num(get(n3_38689, NM(1846), SITE(46104))))), Value(Jmax(30.0, num(get(n3_38689, NM(1918), SITE(46105))))), Value(Jmax(45.0, num(get(n3_38689, NM(1920), SITE(46106))))), Value(Jmin(num(get(n3_38689, NM(6), SITE(46107))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t74697[] = {s2_38683, Value(0.0), Value(600.0)}; call(between6_38572->v, undefined, t74697, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(699), {TX(2748), Value(true), Value(true), Value(0.3)}), made(SHAPE(699), {TX(763), Value(true), Value(true), Value(0.5)}), made(SHAPE(696), {({ const Value t74698[] = {s2_38683, listed({TX(2755), TX(2756), TX(2757)})}; call(pick7_38573->v, undefined, t74698, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2758)})}; invoke(t74695, NM(427), SITE(46108), t74696, uint32_t(2)); }); });
(void)({ const double t74699 = 290000.0; set(n3_38689, NM(1200), Value(t74699), SITE(46109)); t74699; });
(void)({ Value t74701 = get(n3_38689, NM(1695), SITE(46112)); ({ const double t74700 = Jmax(35.0, num(get(get(n3_38689, NM(1695), SITE(46110)), NM(12), SITE(46111)))); set(t74701, NM(12), Value(t74700), SITE(46113)); t74700; }); });
{ double g_38690 = 0.0;
for (; ((g_38690 < 12.0) && ({ Value t74704 = ({ const Value t74703[] = {n3_38689}; call(worth3_38595->v, undefined, t74703, uint32_t(1)); }); less(t74704, Value((0.85 * num(was_38688))), 1); })); (g_38690 = (g_38690 + 1.0))) {
{
(void)({ const double t74705 = Jmax(32.0, (num(get(n3_38689, NM(6), SITE(46114))) - 4.0)); set(n3_38689, NM(6), Value(t74705), SITE(46115)); t74705; });
(void)({ const Value t74706 = n3_38689; const Value t74708 = get(t74706, NM(1932), SITE(46116)); const Value t74709 = add(t74708, Value(20000.0)); set(t74706, NM(1932), t74709, SITE(46117)); t74709; });
}
} }
(void)({ const Value t74712 = ({ const Value t74710 = get(s2_38683, NM(1391), SITE(46118)); ({ const Value t74711[] = {Value(function(w4820, "", 1, {id_38685}, 2))}; invoke(t74710, NM(52), SITE(46119), t74711, uint32_t(1)); }); }); set(s2_38683, NM(1391), t74712, SITE(46120)); t74712; });
(void)({ const Value t74715 = ({ const Value t74713 = get(s2_38683, NM(1934), SITE(46121)); ({ const Value t74714[] = {Value(function(w4821, "", 1, {id_38685}, 2))}; invoke(t74713, NM(52), SITE(46122), t74714, uint32_t(1)); }); }); set(s2_38683, NM(1934), t74715, SITE(46123)); t74715; });
(void)({ const Value t74716 = get(s2_38683, NM(1391), SITE(46124)); ({ const Value t74717[] = {n3_38689}; invoke(t74716, NM(2), SITE(46125), t74717, uint32_t(1)); }); });
(void)f4854(s2_38683, TX(2759), made(SHAPE(700), {element(get(D9_38686, NM(936), SITE(46126)), 0.0), element(get(D9_38686, NM(936), SITE(46127)), 1.0)}));
(void)({ const Value t74720 = ({ const Value t74719 = get(s2_38683, NM(1925), SITE(46130)); Value t74718 = get(t74719, NM(1935), SITE(46128)); if (!truthy(t74718)) { t74718 = Value(array()); set(t74719, NM(1935), t74718, SITE(46129)); } t74718; }); ({ const Value t74721[] = {made(SHAPE(701), {k_38684, Value(0.0), add(({ const Value t74722[] = {s2_38683}; call(stamp3_38568->v, undefined, t74722, uint32_t(1)); }), Value(3.0))})}; invoke(t74720, NM(2), SITE(46131), t74721, uint32_t(1)); }); });
(void)({ const Value t74723[] = {s2_38683, get(D9_38686, NM(1936), SITE(46132))}; call(note2_38561->v, undefined, t74723, uint32_t(2)); });
(void)({ const Value t74724[] = {s2_38683, glue({TX(2760), ({ const Value t74725[] = {get(D9_38686, NM(6), SITE(46133))}; call(carName2_38578->v, undefined, t74725, uint32_t(1)); }), TX(2761), ({ const Value t74726[] = {element(get(D9_38686, NM(936), SITE(46134)), 0.0)}; call(low9_38587->v, undefined, t74726, uint32_t(1)); }), TX(2762), element(get(D9_38686, NM(936), SITE(46135)), 1.0)})}; call(note2_38561->v, undefined, t74724, uint32_t(2)); });
(void)f4818(s2_38683, k_38684);
return undefined;
}
// begin 151103
Value w4886(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38555 = c.fn->held_()[6]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_38874 = c[0]; Value id_38875 = c[1]; Value eid_38876 = c[2]; 
(void)({ const Value t75237[] = {s2_38874}; call(free4_38594, undefined, t75237, uint32_t(1)); });
Value c2_38877 = ({ const Value t75238[] = {s2_38874, id_38875}; call(own8_38569->v, undefined, t75238, uint32_t(2)); }); Value e_38878 = ({ const Value t75239 = f4852(s2_38874); ({ const Value t75240[] = {Value(function(w4887, "", 1, {eid_38876}, 2))}; invoke(t75239, NM(355), SITE(46675), t75240, uint32_t(1)); }); });
(void)({ const Value t75241[] = {e_38878, TX(2924)}; call(need3_38565, undefined, t75241, uint32_t(2)); });
(void)f4878(s2_38874, c2_38877, get(e_38878, NM(135), SITE(46676)), need3_38565, stamp3_38568);
(void)({ const Value t75242[] = {({ const Value t75246 = ({ const Value t75245 = ({ const Value t75244 = ({ const Value t75243[] = {s2_38874, c2_38877}; call(ready7_38570->v, undefined, t75243, uint32_t(2)); }); truthy(t75244) ? t75244 : Value(less(get(c2_38877, NM(1839), SITE(46677)), Value(0.0), 2)); }); truthy(t75245) ? t75245 : Value(less(get(c2_38877, NM(1846), SITE(46678)), Value(0.0), 2)); }); truthy(t75246) ? t75246 : Value(less(get(c2_38877, NM(1918), SITE(46679)), Value(0.0), 2)); }), TX(2811)}; call(need3_38565, undefined, t75242, uint32_t(2)); });
(void)({ const Value t75247[] = {Value(!truthy(get(c2_38877, NM(1958), SITE(46680)))), TX(2824)}; call(need3_38565, undefined, t75247, uint32_t(2)); });
(void)({ const Value t75248[] = {Value(({ Value t75252 = ({ Value t75250; t75250 = ({ const Value t75251 = get(s2_38874, NM(1959), SITE(46681)); if (t75251.none()) goto L75249; get(t75251, NM(101), SITE(46682)); }); L75249: t75250; }); !equal(t75252, get(c2_38877, NM(49), SITE(46683))); })), TX(2841)}; call(need3_38565, undefined, t75248, uint32_t(2)); });
(void)({ const Value t75253[] = {Value(!truthy(get(c2_38877, NM(1960), SITE(46684)))), TX(2857)}; call(need3_38565, undefined, t75253, uint32_t(2)); });
(void)({ const Value t75254[] = {Value(less(get(s2_38874, NM(1957), SITE(46685)), Value(0.0), 1)), TX(2925)}; call(need3_38565, undefined, t75254, uint32_t(2)); });
Value again3_38879 = ({ Value t75256; t75256 = ({ const Value t75257 = get(e_38878, NM(1095), SITE(46686)); if (t75257.none()) goto L75255; get(t75257, NM(270), SITE(46687)); }); L75255: t75256; });
if (truthy(again3_38879)) {
(void)({ const Value t75258[] = {s2_38874, Value(G.GASKETS_4566)}; call(cash3_38563->v, undefined, t75258, uint32_t(2)); });
}
(void)({ Value t75262 = get(s2_38874, NM(1083), SITE(46689)); ({ const Value t75261 = ({ const Value t75259 = f4852(s2_38874); ({ const Value t75260[] = {Value(function(w4888, "", 1, {e_38878}, 2))}; invoke(t75259, NM(52), SITE(46688), t75260, uint32_t(1)); }); }); set(t75262, NM(1969), t75261, SITE(46690)); t75261; }); });
(void)f4876(s2_38874, c2_38877, e_38878, bodily_38616, OWNED2_38615, FAULTS2_38558);
if (truthy(get(e_38878, NM(1095), SITE(46691)))) {
{
(void)({ Value t75266 = get(c2_38877, NM(449), SITE(46695)); ({ const Value t75265 = ({ const Value t75263 = get(get(e_38878, NM(1095), SITE(46692)), NM(860), SITE(46693)); ({ const Value t75264[] = {Value(function(w4889, "", 1, {}, 2))}; invoke(t75263, NM(52), SITE(46694), t75264, uint32_t(1)); }); }); set(t75266, NM(860), t75265, SITE(46696)); t75265; }); });
if (truthy(again3_38879)) {
{
(void)({ const Value t75267[] = {s2_38874, Value((-G.GASKETS_4566)), TX(2919)}; call(pay2_38562->v, undefined, t75267, uint32_t(3)); });
(void)({ Value t75274 = get(c2_38877, NM(449), SITE(46701)); ({ const Value t75273 = ({ const Value t75271 = ({ const Value t75269 = get(({ Value t75268 = G.KITS_90; element(t75268, get(e_38878, NM(135), SITE(46697))); }), NM(626), SITE(46698)); ({ const Value t75270[] = {Value(function(w4890, "", 1, {}, 2))}; invoke(t75269, NM(16), SITE(46699), t75270, uint32_t(1)); }); }); ({ const Value t75272[] = {Value(function(w4891, "", 1, {}, 2))}; invoke(t75271, NM(52), SITE(46700), t75272, uint32_t(1)); }); }); set(t75274, NM(860), t75273, SITE(46702)); t75273; }); });
}
}
}
}
(void)({ const Value t75275 = made(SHAPE(727), {TX(2742), (truthy(again3_38879) ? TX(2750) : TX(2743)), Value((truthy(again3_38879) ? 4.0 : 1.0)), Value(0.0)}); set(c2_38877, NM(1914), t75275, SITE(46703)); t75275; });
(void)({ const Value t75276 = get(K_38555, NM(1976), SITE(46704)); ({ const Value t75277[] = {s2_38874, id_38875}; invoke(t75276, NM(1977), SITE(46705), t75277, uint32_t(2)); }); });
return undefined;
}
// dream 151209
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
// function 153034
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_39236 = c.fn->held_()[0]; const Value s2_39235 = c.fn->held_()[1];  Value id_39238 = c[0]; 
return ({ const Value t76180 = ({ const Value t76176 = get(element(G.RIVALS_4663, id_39238), NM(2057), SITE(47522)); ({ const Value t76177[] = {cls_39236}; invoke(t76176, NM(277), SITE(47523), t76177, uint32_t(1)); }); }); !truthy(t76180) ? t76180 : Value(({ Value t76179 = get(element(get(s2_39235, NM(1950), SITE(47524)), id_39238), NM(924), SITE(47525)); less(t76179, ({ const Value t76178[] = {s2_39235}; call(G.stamp2_4713, undefined, t76178, uint32_t(1)); }), 2); })); });
}
// driveOffers 153439
Value f5053(Value s2_39421) { Globals& G = *now_; 
if ((less(get(s2_39421, NM(64), SITE(48069)), Value(30.0), 0) || !truthy(({ const Value t76823[] = {s2_39421, Value((0.22 + (num(get(s2_39421, NM(64), SITE(48070))) / 300.0)))}; call(G.hit_4606, undefined, t76823, uint32_t(2)); })))) {
return Value(array());
}
Value sat_39422 = ({ const Value t76824[] = {get(s2_39421, NM(1900), SITE(48071))}; call(G.SATURDAY_4655, undefined, t76824, uint32_t(1)); }); Value o_39423 = Value(array());
if (truthy(({ const Value t76825 = sat_39422; ({ const Value t76826[] = {TX(3165)}; invoke(t76825, NM(277), SITE(48072), t76826, uint32_t(1)); }); }))) {
(void)({ const Value t76827 = o_39423; ({ Arr* t76828 = array(3); spread(t76828, (less(get(s2_39421, NM(64), SITE(48073)), Value(45.0), 3) ? listed({made(SHAPE(780), {({ const Value t76829[] = {s2_39421, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4604, undefined, t76829, uint32_t(2)); }), TX(3166), TX(3167)})}) : Value(array()))); spread(t76828, (less(get(s2_39421, NM(64), SITE(48074)), Value(38.0), 3) ? listed({made(SHAPE(780), {Value(1.0), TX(2451), TX(3168)})}) : Value(array()))); t76828->push(made(SHAPE(780), {Value(7.0), TX(3169), TX(3170)})); const Value t76828r = invoke(t76827, NM(2), SITE(48075), t76828->a, uint32_t(t76828->n)); keep(t76828); t76828r; }); });
}
if (truthy(({ const Value t76832 = ({ const Value t76830 = sat_39422; ({ const Value t76831[] = {TX(528)}; invoke(t76830, NM(277), SITE(48076), t76831, uint32_t(1)); }); }); !truthy(t76832) ? t76832 : Value(less(get(s2_39421, NM(64), SITE(48077)), Value(40.0), 3)); }))) {
(void)({ const Value t76833 = o_39423; ({ const Value t76834[] = {made(SHAPE(780), {Value(1.0), TX(2451), TX(3171)}), made(SHAPE(780), {Value(13.0), TX(2453), TX(3171)})}; invoke(t76833, NM(2), SITE(48078), t76834, uint32_t(2)); }); });
}
Value d_39424 = ({ const Value t76835[] = {s2_39421, (truthy(lengthOf(o_39423, SITE(48079))) ? o_39423 : listed({null}))}; call(G.pick4_4604, undefined, t76835, uint32_t(2)); });
if ((!truthy(d_39424) || ({ Value t76838 = get(({ Value t76836 = get(s2_39421, NM(1950), SITE(48080)); element(t76836, get(d_39424, NM(1756), SITE(48081))); }), NM(924), SITE(48082)); less(t76838, ({ const Value t76837[] = {s2_39421}; call(G.stamp2_4713, undefined, t76837, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t76839 = object(3); copyInto(t76839, d_39424); t76839->put(NM(60), Value(0.4)); t76839->put(NM(2027), ({ const Value t76840[] = {Value(Jmin(2500.0, (num(get(({ Value t76841 = G.CARS4_4610; element(t76841, get(d_39424, NM(110), SITE(48083))); }), NM(2015), SITE(48084))) * 0.03)))}; call(G.round52_4600, undefined, t76840, uint32_t(1)); })); Value{t76839}; })});
}
// function 156444
Value w5238(const Call& c) { (void)c;     Value __40099 = c[0]; Value q2_40100 = c[1]; 
return q2_40100;
}
// function 156570
Value w5248(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40163 = c[0]; 
return f5283(p2_40163);
}
// function 156580
Value w5256(const Call& c) { (void)c;   const Value p2_40170 = c.fn->held_()[0]; const Value s2_40123 = c.fn->held_()[1];  const Value t79588 = listOf(c[0]); Value a2_40171 = element(t79588, 0.0); Value b_40172 = element(t79588, 1.0); Value u_40173 = element(t79588, 2.0); Value v_40174 = element(t79588, 3.0); Value r_40175 = element(t79588, 4.0); Value n3_40176 = c[1]; 
return ({ const Value t79589 = p2_40170; ({ const Value t79590[] = {a2_40171, b_40172, Value(function(w5257, "", 1, {u_40173, v_40174, n3_40176, s2_40123}, 2)), r_40175}; invoke(t79589, NM(431), SITE(50678), t79590, uint32_t(4)); }); });
}
// function 157550
Value w5346(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40464 = c[0]; 
return ({ const Value t80191[] = {p2_40464}; call(G.silencer_1517, undefined, t80191, uint32_t(1)); });
}
// function 158154
Value w5406(const Call& c) { Globals& G = *now_; (void)c;     Value p4_40662 = c[0]; 
return ({ const Value t80730[] = {p4_40662, Value(0.1), TX(4072)}; call(G.spanner_1527, undefined, t80730, uint32_t(3)); });
}
// function 158965
Value w5472(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40918 = c[0]; 
(void)({ const Value t81461 = p2_40918; ({ const Value t81462[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t81461, NM(315), SITE(51715), t81462, uint32_t(3)); }); });
(void)({ const Value t81463 = p2_40918; ({ const Value t81464[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t81465[] = {TX(4165)}; call(dim12_40810, undefined, t81465, uint32_t(1)); }), G.INK11_5012, Value(0.03)}; invoke(t81463, NM(126), SITE(51716), t81464, uint32_t(7)); }); });
(void)({ const Value t81466 = p2_40918; ({ const Value t81467[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t81468[] = {TX(4166)}; call(dim12_40810, undefined, t81468, uint32_t(1)); }), G.INK11_5012, Value(0.02)}; invoke(t81466, NM(126), SITE(51717), t81467, uint32_t(7)); }); });
(void)({ const Value t81469 = p2_40918; ({ const Value t81470[] = {TX(4167), Value(0.26), Value(0.1), Value(0.07), ({ const Value t81471[] = {TX(4166)}; call(dim12_40810, undefined, t81471, uint32_t(1)); })}; invoke(t81469, NM(122), SITE(51718), t81470, uint32_t(5)); }); });
return undefined;
}
// function 159501
Value w5487(const Call& c) { (void)c;     Value p3_40996 = c[0]; 
(void)({ const Value t81780 = p3_40996; ({ const Value t81781[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4230), Value(1.0), Value(0.02)}; invoke(t81780, NM(126), SITE(51900), t81781, uint32_t(7)); }); });
(void)({ const Value t81782 = p3_40996; ({ const Value t81783[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(210), Value(1.0), Value(0.02)}; invoke(t81782, NM(126), SITE(51901), t81783, uint32_t(7)); }); });
{ double n3_40997 = 0.0;
for (; (n3_40997 < 4.0); (n3_40997 = (n3_40997 + 1.0))) {
(void)({ const Value t81785 = p3_40996; ({ const Value t81786[] = {Value((0.06 + (n3_40997 * 0.06))), Value(0.06), Value(0.014), TX(1661), Value(0.0)}; invoke(t81785, NM(112), SITE(51902), t81786, uint32_t(5)); }); });
} }
return undefined;
}
// function 160758
Value w5580(const Call& c) { (void)c;   const Value u_41210 = c.fn->held_()[0]; const Value t_41209 = c.fn->held_()[1];  Value p2_41216 = c[0]; 
return f5562(p2_41216, Value(0.74), Value(1.06), u_41210, 1.02, 0.95, t_41209);
}
// function 161019
Value w5640(const Call& c) { (void)c;   const Value G16_41386 = c.fn->held_()[0];  Value q2_41403 = c[0]; 
return Value(function(w5641, "", 1, {G16_41386}, 2));
}
// function 161065
Value w5663(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41468 = c.fn->held_()[0]; const double t0_41460 = num(c.fn->held_()[1]); const double x02_41461 = num(c.fn->held_()[2]); const Value G16_41458 = c.fn->held_()[3];  Value p_41472 = c[0]; 
double u_41473 = ((num(t_41468) - t0_41460) / 0.28);
if ((u_41473 < 1.0)) {
(void)({ const Value t82887 = p_41472; ({ const Value t82888[] = {f5660(t_41468, x02_41461, G16_41458, t0_41460), Value(((0.39 * (1.0 - (u_41473 * u_41473))) - 0.03)), Value(function(w5664, "", 1, {t_41468}, 2)), Value(0.035)}; invoke(t82887, NM(431), SITE(52536), t82888, uint32_t(4)); }); });
} else {
(void)({ const Value t82889[] = {p_41472, f5660(t_41468, x02_41461, G16_41458, t0_41460), made(SHAPE(915), {Value(1.0), t_41468}), Value((0.006 * std::sin((num(t_41468) * 31.0))))}; call(G.dropped_5110, undefined, t82889, uint32_t(4)); });
}
return undefined;
}
// filmOf 161272
Value f5730(Value a2_41654, Value s2_41655, Value n3_41656, Value coat3_41657) { Globals& G = *now_; 
Value d0_41658 = ({ Value t83248; t83248 = ({ const Value t83249 = get(s2_41655, NM(1925), SITE(52787)); if (t83249.none()) goto L83247; get(t83249, NM(1928), SITE(52788)); }); L83247: t83248; }); Value d1_41659 = ({ Value t83251; t83251 = ({ const Value t83252 = get(n3_41656, NM(1925), SITE(52789)); if (t83252.none()) goto L83250; get(t83252, NM(1928), SITE(52790)); }); L83250: t83251; }); Value k_41660 = ({ const Value t83259 = ({ Value t83254; t83254 = ({ const Value t83255 = d1_41659; if (t83255.none()) goto L83253; get(t83255, NM(135), SITE(52791)); }); L83253: t83254; }); truthy(t83259) ? t83259 : ({ Value t83257; t83257 = ({ const Value t83258 = d0_41658; if (t83258.none()) goto L83256; get(t83258, NM(135), SITE(52792)); }); L83256: t83257; }); }); Value c2_41661 = ({ const Value t83264 = ({ const Value t83260 = get(n3_41656, NM(1391), SITE(52793)); ({ const Value t83261[] = {Value(function(w5731, "", 1, {d1_41659, d0_41658}, 2))}; invoke(t83260, NM(355), SITE(52794), t83261, uint32_t(1)); }); }); truthy(t83264) ? t83264 : ({ const Value t83262 = get(s2_41655, NM(1391), SITE(52795)); ({ const Value t83263[] = {Value(function(w5732, "", 1, {d1_41659, d0_41658}, 2))}; invoke(t83262, NM(355), SITE(52796), t83263, uint32_t(1)); }); }); }); Value was_41662 = ({ const Value t83265 = get(s2_41655, NM(1391), SITE(52797)); ({ const Value t83266[] = {Value(function(w5733, "", 1, {c2_41661}, 2))}; invoke(t83265, NM(355), SITE(52798), t83266, uint32_t(1)); }); }); Value base10_41663 = ({ const Value t83269 = c2_41661; !truthy(t83269) ? t83269 : made(SHAPE(937), {k_41660, get(c2_41661, NM(110), SITE(52799)), ({ const Value t83267[] = {c2_41661}; call(coat3_41657, undefined, t83267, uint32_t(1)); }), get(n3_41656, NM(1900), SITE(52800)), ({ double t83268 = ((num(get(n3_41656, NM(395), SITE(52801))) - 1.0) * 20.0); add(Value(t83268), get(n3_41656, NM(1900), SITE(52802))); })}); });
if (!truthy(k_41660)) {
return null;
}
if ((equal(({ Value t83271; t83271 = ({ const Value t83272 = get(n3_41656, NM(769), SITE(52803)); if (t83272.none()) goto L83270; get(t83272, NM(135), SITE(52804)); }); L83270: t83271; }), TX(2767)) && !equal(({ Value t83274; t83274 = ({ const Value t83275 = get(s2_41655, NM(769), SITE(52805)); if (t83275.none()) goto L83273; get(t83275, NM(135), SITE(52806)); }); L83273: t83274; }), TX(2767)))) {
return made(SHAPE(938), {TX(3934), base10_41663});
}
if ((equal(({ Value t83277; t83277 = ({ const Value t83278 = get(s2_41655, NM(769), SITE(52807)); if (t83278.none()) goto L83276; get(t83278, NM(135), SITE(52808)); }); L83276: t83277; }), TX(2767)) && equal(({ Value t83280; t83280 = ({ const Value t83281 = d1_41659; if (t83281.none()) goto L83279; get(t83281, NM(1492), SITE(52809)); }); L83279: t83280; }), TX(2783)))) {
return (truthy(({ const Value t83282[] = {made(SHAPE(149), {k_41660})}; call(G.kin2_5087, undefined, t83282, uint32_t(1)); })) ? made(SHAPE(938), {TX(2783), base10_41663}) : null);
}
if ((equal(({ Value t83284; t83284 = ({ const Value t83285 = get(n3_41656, NM(769), SITE(52810)); if (t83285.none()) goto L83283; get(t83285, NM(135), SITE(52811)); }); L83283: t83284; }), TX(2769)) && !equal(({ Value t83287; t83287 = ({ const Value t83288 = get(s2_41655, NM(769), SITE(52812)); if (t83288.none()) goto L83286; get(t83288, NM(135), SITE(52813)); }); L83286: t83287; }), TX(2769)))) {
return made(SHAPE(938), {TX(4456), base10_41663});
}
if (truthy(({ const Value t83297 = ({ const Value t83296 = ({ const Value t83295 = ({ Value t83290; t83290 = ({ const Value t83291 = c2_41661; if (t83291.none()) goto L83289; get(t83291, NM(1928), SITE(52814)); }); L83289: t83290; }); !truthy(t83295) ? t83295 : ({ Value t83293; t83293 = ({ const Value t83294 = was_41662; if (t83294.none()) goto L83292; get(t83294, NM(1928), SITE(52815)); }); L83292: t83293; }); }); !truthy(t83296) ? t83296 : get(was_41662, NM(924), SITE(52816)); }); !truthy(t83297) ? t83297 : Value(!truthy(get(c2_41661, NM(924), SITE(52817)))); }))) {
return made(SHAPE(938), {TX(4457), base10_41663});
}
if ((equal(({ Value t83299; t83299 = ({ const Value t83300 = d0_41658; if (t83300.none()) goto L83298; get(t83300, NM(1492), SITE(52818)); }); L83298: t83299; }), TX(662)) && equal(({ Value t83302; t83302 = ({ const Value t83303 = d1_41659; if (t83303.none()) goto L83301; get(t83303, NM(1492), SITE(52819)); }); L83301: t83302; }), TX(2753)))) {
return made(SHAPE(938), {TX(2753), ({ Obj* t83304 = object(2); copyInto(t83304, base10_41663); t83304->put(NM(2010), (equal(a2_41654, TX(4458)) ? TX(2787) : (equal(a2_41654, TX(2733)) ? TX(2733) : (truthy(({ const Value t83305 = listed({TX(2904), TX(178)}); ({ const Value t83306[] = {a2_41654}; invoke(t83305, NM(277), SITE(52820), t83306, uint32_t(1)); }); })) ? TX(2904) : (equal(a2_41654, TX(3025)) ? TX(38) : TX(2787)))))); Value{t83304}; })});
}
if ((equal(({ Value t83308; t83308 = ({ const Value t83309 = get(n3_41656, NM(769), SITE(52821)); if (t83309.none()) goto L83307; get(t83309, NM(135), SITE(52822)); }); L83307: t83308; }), TX(2782)) && !equal(({ Value t83311; t83311 = ({ const Value t83312 = get(s2_41655, NM(769), SITE(52823)); if (t83312.none()) goto L83310; get(t83312, NM(135), SITE(52824)); }); L83310: t83311; }), TX(2782)))) {
return made(SHAPE(938), {TX(4459), base10_41663});
}
if (truthy(({ const Value t83314 = ({ const Value t83313 = d0_41658; !truthy(t83313) ? t83313 : Value(!truthy(d1_41659)); }); !truthy(t83314) ? t83314 : Value(equal(get(d0_41658, NM(1492), SITE(52825)), TX(2753))); }))) {
return made(SHAPE(938), {TX(4460), base10_41663});
}
return null;
}
// function 164170
Value w5888(const Call& c) { (void)c;     Value l_42351 = c[0]; 
return ({ const Value t84491 = global(NM(14), SITE(53565)); ({ Arr* t84492 = array(1); spread(t84492, ({ const Value t84493 = l_42351; ({ const Value t84494[] = {Value(function(w5889, "", 1, {}, 2))}; invoke(t84493, NM(16), SITE(53566), t84494, uint32_t(1)); }); })); const Value t84492r = invoke(t84491, NM(287), SITE(53567), t84492->a, uint32_t(t84492->n)); keep(t84492); t84492r; }); });
}
// view 164312
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_42375 = c.fn->held_()[0]; const Value B12_42376 = c.fn->held_()[1]; const Value f3_42369 = c.fn->held_()[2]; const Value G16_42366 = c.fn->held_()[3]; const Value C5_42377 = c.fn->held_()[4]; const double sill3_42380 = num(c.fn->held_()[5]); const Value D9_42378 = c.fn->held_()[6]; const Value e_42370 = c.fn->held_()[7]; const Value P14_42365 = c.fn->held_()[8];  Value t_42381 = c[0]; 
return (truthy(({ const Value t84546[] = {t_42381, A3_42375, B12_42376}; call(G.on10_5228, undefined, t84546, uint32_t(3)); })) ? listed({({ const Value t84537[] = {add(get(f3_42369, NM(7), SITE(53601)), Value(0.28)), Value((num(get(G16_42366, NM(1915), SITE(53602))) - 0.1)), ({ const Value t84538[] = {t_42381, add(A3_42375, Value(0.6)), Value((num(B12_42376) - 0.3))}; call(G.S24_5227, undefined, t84538, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84537, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t84545[] = {t_42381, B12_42376, C5_42377}; call(G.on10_5228, undefined, t84545, uint32_t(3)); })) ? listed({({ const Value t84539[] = {add(get(G16_42366, NM(128), SITE(53603)), Value(0.5)), Value((num(get(G16_42366, NM(128), SITE(53604))) - 0.45)), ({ const Value t84540[] = {t_42381, B12_42376, C5_42377}; call(G.S24_5227, undefined, t84540, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84539, uint32_t(3)); }), Value(sill3_42380), Value(2.7)}) : (truthy(({ const Value t84544[] = {t_42381, C5_42377, D9_42378}; call(G.on10_5228, undefined, t84544, uint32_t(3)); })) ? listed({({ const Value t84541[] = {add(get(e_42370, NM(7), SITE(53605)), Value(0.5)), add(get(e_42370, NM(7), SITE(53606)), Value(0.12)), ({ const Value t84542[] = {t_42381, C5_42377, add(C5_42377, Value(1.6))}; call(G.S24_5227, undefined, t84542, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84541, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t84543[] = {P14_42365, G16_42366}; call(G.look5_5238, undefined, t84543, uint32_t(2)); }))));
}
// function 164466
Value w5926(const Call& c) { (void)c;      
return Value(0.3);
}
// bust2 168927
Value f5983(Value p_42769, Value who4_42770, double a2_42771, Value b_42772, double s2_42773, Value o_42774) { Globals& G = *now_; if (missing(o_42774)) o_42774 = Value(object()); 
Value f3_42775 = ({ const Value t85313 = element(G.FACES_5451, who4_42770); truthy(t85313) ? t85313 : get(G.FACES_5451, NM(2001), SITE(54223)); }); Value t_42776 = ({ Value t85315 = ({ const Value t85314 = get(o_42774, NM(122), SITE(54224)); truthy(t85314) ? t85314 : Value(0.0); }); add(t85315, Value((num(lengthOf(who4_42770, SITE(54225))) * 1.3))); }); double breath_42777 = (0.004 * num(({ const Value t85316[] = {Value((num(t_42776) * 1.7))}; call(G.sin10_5448, undefined, t85316, uint32_t(1)); }))); Value d_42778 = ({ const Value t85317 = get(o_42774, NM(114), SITE(54226)); truthy(t85317) ? t85317 : Value(1.0); }); Value old3_42779 = ({ const Value t85318[] = {Value(((num(get(f3_42775, NM(1136), SITE(54227))) * 1.2) - 0.3))}; call(G.clamp8_1486, undefined, t85318, uint32_t(1)); }); Value fat_42780 = ({ const Value t85319 = get(f3_42775, NM(142), SITE(54228)); truthy(t85319) ? t85319 : Value(0.0); }); double W8_42781 = (truthy(get(f3_42775, NM(181), SITE(54230))) ? 0.92 : (truthy(get(f3_42775, NM(344), SITE(54229))) ? 0.94 : 1.04)); Value c2_42782 = ({ const Value t85320 = get(o_42774, NM(1021), SITE(54231)); truthy(t85320) ? t85320 : get(f3_42775, NM(1021), SITE(54232)); }); double lw_42783 = 0.0042; double sway2_42784 = ({ double t85322 = (truthy(get(o_42774, NM(523), SITE(54233))) ? 0.0 : 0.012); (t85322 * num(({ const Value t85321[] = {Value((num(t_42776) * 0.55))}; call(G.sin10_5448, undefined, t85321, uint32_t(1)); }))); });
(void)({ const Value t85323 = p_42769; ({ const Value t85324[] = {Value(a2_42771), b_42772, Value(function(w5984, "", 1, {f3_42775, c2_42782, d_42778, o_42774, Value(W8_42781), fat_42780, Value(lw_42783), Value(breath_42777), old3_42779, Value(sway2_42784)}, 2)), Value(0.0), Value((num(d_42778) * s2_42773)), Value(s2_42773)}; invoke(t85323, NM(431), SITE(54234), t85324, uint32_t(6)); }); });
return undefined;
}
// function 168995
Value w5995(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42801 = c.fn->held_()[0]; const Value k_42807 = c.fn->held_()[1]; const Value o_42806 = c.fn->held_()[2]; const double w_42809 = num(c.fn->held_()[3]); const Value p_42800 = c.fn->held_()[4];  Value p2_42819 = c[0]; 
if (equal(kind3_42801, TX(470))) {
{
(void)f5992(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_42809, p_42800, k_42807);
(void)f5992(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_42809, p_42800, k_42807);
(void)({ const Value t85402[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85402, uint32_t(2)); });
(void)f5992(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_42809, p_42800, k_42807);
(void)f5993(Value(0.184), Value(0.028), p_42800);
(void)f5994(0.125, Value(0.031), p_42800);
(void)f5992(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_42809, p_42800, k_42807);
}
} else {
if (equal(kind3_42801, TX(4680))) {
{
(void)({ const Value t85403[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85403, uint32_t(2)); });
for (Walk t85404(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t85404.next();) { const Value t85405 = listOf(t85404.now()); Value y_42820 = element(t85405, 0.0); Value l_42821 = element(t85405, 1.0);
{
(void)f5992(listed({listed({Value(0.07), y_42820}), listed({l_42821, add(y_42820, Value(0.002))}), listed({Value((num(l_42821) - 0.02)), Value((num(y_42820) - 0.006))})}), MISSING, w_42809, p_42800, k_42807);
(void)({ double t85406 = (num(l_42821) - 0.022); f5994(t85406, add(y_42820, Value(0.004)), p_42800); });
}
}
(void)f5992(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_42809, p_42800, k_42807);
(void)f5993(Value(0.115), Value(0.053), p_42800);
}
} else {
if (equal(kind3_42801, TX(4712))) {
{
(void)f5992(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_42809, p_42800, k_42807);
(void)f5992(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_42809, p_42800, k_42807);
(void)({ const Value t85407[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85407, uint32_t(2)); });
(void)f5992(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_42809, p_42800, k_42807);
(void)f5993(Value(0.169), Value(0.006), p_42800);
(void)f5994(0.13, Value(0.033), p_42800);
(void)f5992(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_42809, p_42800, k_42807);
(void)f5993(Value(0.16), Value((-0.004)), p_42800);
}
} else {
if (equal(kind3_42801, TX(205))) {
{
(void)({ const Value t85408[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85408, uint32_t(2)); });
for (Walk t85409(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t85409.next();) { const Value t85410 = listOf(t85409.now()); Value y_42822 = element(t85410, 0.0); Value u_42823 = element(t85410, 1.0); Value v_42824 = element(t85410, 2.0);
{
(void)f5992(listed({listed({Value(0.07), y_42822}), listed({Value(((num(add(Value(0.07), u_42823)) / 2.0) + 0.01)), Value(((num(add(y_42822, v_42824)) / 2.0) + 0.004))}), listed({u_42823, v_42824})}), MISSING, w_42809, p_42800, k_42807);
(void)f5993(add(u_42823, Value(0.002)), v_42824, p_42800);
}
}
(void)f5992(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_42809, p_42800, k_42807);
}
} else {
{
(void)f5992(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_42809, p_42800, k_42807);
(void)({ const Value t85411[] = {p2_42819, k_42807}; call(G.palm4_5459, undefined, t85411, uint32_t(2)); });
for (Walk t85412(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t85412.next();) { const Value t85413 = listOf(t85412.now()); Value y_42825 = element(t85413, 0.0); Value l_42826 = element(t85413, 1.0);
{
(void)f5992(listed({listed({Value(0.07), y_42825}), listed({Value(0.12), Value(((num(y_42825) * 0.9) + 0.002))}), listed({l_42826, Value((num(y_42825) * 0.7))})}), MISSING, w_42809, p_42800, k_42807);
(void)({ Value t85414 = add(l_42826, Value(0.002)); f5993(t85414, Value((num(y_42825) * 0.7)), p_42800); });
(void)f5994(0.118, Value((num(y_42825) * 0.9)), p_42800);
}
}
}
}
}
}
}
if (less(get(o_42806, NM(385), SITE(54310)), Value(0.5), 1)) {
{
for (Walk t85415(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t85415.next();) { const Value t85416 = listOf(t85415.now()); Value u_42827 = element(t85416, 0.0); Value v_42828 = element(t85416, 1.0);
(void)({ const Value t85417 = p2_42819; ({ const Value t85418[] = {u_42827, v_42828, Value(0.005), Value(0.004), TX(4713), Value(0.0)}; invoke(t85417, NM(216), SITE(54311), t85418, uint32_t(6)); }); });
}
for (Walk t85419(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t85419.next();) { Value v_42829 = t85419.now();
(void)({ const Value t85420 = p2_42819; ({ const Value t85421[] = {listed({listed({Value(0.02), Value((num(v_42829) * 0.7))}), listed({Value(0.066), v_42829})}), TX(4714), Value(0.003)}; invoke(t85420, NM(183), SITE(54312), t85421, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_42806, NM(2293), SITE(54313)))) {
{
(void)({ const Value t85422 = p2_42819; ({ const Value t85423[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_42806, NM(2293), SITE(54314)), Value(1.0), Value(0.003)}; invoke(t85422, NM(221), SITE(54315), t85423, uint32_t(4)); }); });
(void)({ const Value t85424 = p2_42819; ({ const Value t85425[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4715), Value(0.0)}; invoke(t85424, NM(221), SITE(54316), t85425, uint32_t(3)); }); });
(void)({ const Value t85426 = p2_42819; ({ const Value t85427[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t85428 = get(o_42806, NM(2297), SITE(54317)); truthy(t85428) ? t85428 : get(o_42806, NM(2293), SITE(54318)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t85426, NM(126), SITE(54319), t85427, uint32_t(8)); }); });
for (Walk t85429(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t85429.next();) { const Value t85430 = listOf(t85429.now()); Value u_42830 = element(t85430, 0.0); Value v_42831 = element(t85430, 1.0);
(void)({ const Value t85431 = p2_42819; ({ const Value t85432[] = {listed({listed({u_42830, v_42831}), listed({Value((num(u_42830) - 0.03)), Value((num(v_42831) - 0.04))})}), TX(4716), Value(0.003)}; invoke(t85431, NM(183), SITE(54320), t85432, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 173100
Value w6039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42968 = c[0]; 
return Value(({ Value t85969 = element(s2_42968, 1.0); less(t85969, add(get(get(get(G.S36_5579, NM(930), SITE(54896)), NM(1432), SITE(54897)), NM(1703), SITE(54898)), Value(3.0)), 2); }));
}
// buttons 174548
Value f6062() { Globals& G = *now_; 
(void)({ const Value t86263 = get(G.body2_5553, NM(18), SITE(55218)); ({ const Value t86264[] = {TX(2448), call(G.away2_5822, undefined, nullptr, uint32_t(0))}; invoke(t86263, NM(19), SITE(55219), t86264, uint32_t(2)); }); });
(void)({ Value t86266 = get(G.body2_5553, NM(2363), SITE(55222)); ({ const Value t86265 = (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? get(G.S36_5579, NM(1019), SITE(55220)) : get(G.S36_5579, NM(322), SITE(55221))); set(t86266, NM(322), t86265, SITE(55223)); t86265; }); });
(void)({ Value t86268 = get(G.body2_5553, NM(2363), SITE(55225)); ({ const Value t86267 = get(G.S36_5579, NM(2372), SITE(55224)); set(t86268, NM(2372), t86267, SITE(55226)); t86267; }); });
(void)({ const Value t86271 = ({ const Value t86269 = global(NM(5), SITE(55227)); ({ const Value t86270[] = {TX(4843)}; invoke(t86269, NM(2373), SITE(55228), t86270, uint32_t(1)); }); }); ({ const Value t86272[] = {Value(function(w6063, "", 1, {}, 2))}; invoke(t86271, NM(21), SITE(55229), t86272, uint32_t(1)); }); });
(void)({ const Value t86275 = ({ const Value t86273 = global(NM(5), SITE(55230)); ({ const Value t86274[] = {TX(4844)}; invoke(t86273, NM(2373), SITE(55231), t86274, uint32_t(1)); }); }); ({ const Value t86276[] = {Value(function(w6064, "", 1, {}, 2))}; invoke(t86275, NM(21), SITE(55232), t86276, uint32_t(1)); }); });
Value R3_43035 = call(G.ruled2_5652, undefined, nullptr, uint32_t(0));
(void)({ Value t86281 = ({ const Value t86279[] = {TX(4851)}; call(G.__5552, undefined, t86279, uint32_t(1)); }); ({ const Value t86280 = glue({TX(4845), (truthy(get(R3_43035, NM(82), SITE(55235))) ? ({ Value t86277 = listed({TX(2), TX(4846), TX(4847)}); element(t86277, get(R3_43035, NM(82), SITE(55233))); }) : ({ Value t86278 = listed({TX(4848), TX(4849), TX(4850)}); element(t86278, get(R3_43035, NM(1372), SITE(55234))); }))}); set(t86281, NM(2352), t86280, SITE(55236)); t86280; }); });
for (Walk t86282(listed({TX(4852), TX(4853)})); t86282.next();) { Value k_43038 = t86282.now();
{
(void)({ const Value t86284 = get(({ const Value t86283[] = {add(TX(1341), k_43038)}; call(G.__5552, undefined, t86283, uint32_t(1)); }), NM(18), SITE(55237)); ({ const Value t86285[] = {TX(2415), Value(!!truthy(element(R3_43035, k_43038)))}; invoke(t86284, NM(19), SITE(55238), t86285, uint32_t(2)); }); });
(void)({ const Value t86287 = ({ const Value t86286[] = {add(TX(1341), k_43038)}; call(G.__5552, undefined, t86286, uint32_t(1)); }); ({ const Value t86288[] = {TX(4854), Value(!!truthy(element(R3_43035, k_43038)))}; invoke(t86287, NM(2357), SITE(55239), t86288, uint32_t(2)); }); });
}
}
(void)({ Value t86295 = ({ const Value t86293[] = {TX(4856)}; call(G.__5552, undefined, t86293, uint32_t(1)); }); ({ const Value t86294 = ({ Value t86292 = ({ const Value t86290[] = {TX(4855)}; call(G.__5552, undefined, t86290, uint32_t(1)); }); ({ const Value t86291 = ({ Value t86289 = call(G.ears3_5745, undefined, nullptr, uint32_t(0)); element(t86289, get(G.S36_5579, NM(726), SITE(55240))); }); set(t86292, NM(2316), t86291, SITE(55241)); t86291; }); }); set(t86295, NM(2316), t86294, SITE(55242)); t86294; }); });
for (Walk t86296(listed({TX(4857), TX(4858)})); t86296.next();) { Value q2_43039 = t86296.now();
(void)({ Value t86301 = get(({ const Value t86299[] = {q2_43039}; call(G.__5552, undefined, t86299, uint32_t(1)); }), NM(2363), SITE(55247)); ({ const Value t86300 = ((equal(get(G.S36_5579, NM(726), SITE(55244)), Value(1.0)) && !truthy(({ const Value t86297 = G.BIKE_5664; ({ const Value t86298[] = {get(G.S36_5579, NM(110), SITE(55245))}; invoke(t86297, NM(277), SITE(55246), t86298, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_5579, NM(726), SITE(55243))); set(t86301, NM(1343), t86300, SITE(55248)); t86300; }); });
}
{
Value on13_43040 = ({ const bool t86302 = (equal(get(G.S36_5579, NM(322), SITE(55249)), TX(2787)) || equal(get(G.S36_5579, NM(322), SITE(55250)), TX(38))); !t86302 ? Value(t86302) : get(G.tour_5823, NM(1700), SITE(55251)); });
(void)({ const Value t86303 = get(G.body2_5553, NM(18), SITE(55252)); ({ const Value t86304[] = {TX(4859), on13_43040}; invoke(t86303, NM(19), SITE(55253), t86304, uint32_t(2)); }); });
(void)({ const Value t86305 = get(G.body2_5553, NM(18), SITE(55254)); ({ const Value t86306[] = {TX(4860), ({ const Value t86307 = on13_43040; !truthy(t86307) ? t86307 : Value(equal(get(G.S36_5579, NM(726), SITE(55255)), Value(2.0))); })}; invoke(t86305, NM(19), SITE(55256), t86306, uint32_t(2)); }); });
(void)({ Value t86310 = ({ const Value t86308[] = {TX(4861)}; call(G.__5552, undefined, t86308, uint32_t(1)); }); ({ const bool t86309 = (!truthy(on13_43040) || !equal(get(G.S36_5579, NM(322), SITE(55257)), TX(2787))); set(t86310, NM(952), Value(t86309), SITE(55258)); t86309; }); });
if (!equal(get(G.S36_5579, NM(322), SITE(55259)), TX(38))) {
(void)({ const Value t86311 = G.strip4_5571; invoke(t86311, NM(2374), SITE(55260), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5579, NM(322), SITE(55261)), TX(2787))) {
(void)({ const Value t86312 = G.tour_5823; invoke(t86312, NM(2375), SITE(55262), nullptr, uint32_t(0)); });
}
for (Walk t86313(listed({TX(4862), TX(4863)})); t86313.next();) { Value q2_43041 = t86313.now();
(void)({ Value t86316 = get(({ const Value t86314[] = {q2_43041}; call(G.__5552, undefined, t86314, uint32_t(1)); }), NM(2363), SITE(55263)); ({ const double t86315 = (truthy(on13_43040) ? 1.0 : 0.0); set(t86316, NM(101), Value(t86315), SITE(55264)); t86315; }); });
}
}
(void)({ const Value t86317 = get(G.body2_5553, NM(18), SITE(55265)); ({ const Value t86318[] = {TX(4830), Value(!!truthy(get(R3_43035, NM(790), SITE(55266))))}; invoke(t86317, NM(19), SITE(55267), t86318, uint32_t(2)); }); });
{
Value i_43042 = ({ const Value t86319[] = {TX(4864)}; call(G.__5552, undefined, t86319, uint32_t(1)); });
if (({ Value t86320 = get(get(i_43042, NM(2363), SITE(55268)), NM(115), SITE(55269)); !equal(t86320, Value(toStr(get(G.S36_5579, NM(422), SITE(55270))))); })) {
{
(void)({ Value t86322 = get(i_43042, NM(2363), SITE(55272)); ({ const Value t86321 = get(G.S36_5579, NM(422), SITE(55271)); set(t86322, NM(115), t86321, SITE(55273)); t86321; }); });
(void)({ const Value t86327 = glue({TX(4865), ({ const Value t86325 = ({ const Value t86323 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t86324[] = {Value(function(w6065, "", 1, {}, 2))}; invoke(t86323, NM(16), SITE(55274), t86324, uint32_t(1)); }); }); ({ const Value t86326[] = {TX(2)}; invoke(t86325, NM(17), SITE(55275), t86326, uint32_t(1)); }); }), TX(4866)}); set(i_43042, NM(2352), t86327, SITE(55276)); t86327; });
}
}
}
(void)({ Value t86331 = ({ const Value t86329[] = {TX(4867)}; call(G.__5552, undefined, t86329, uint32_t(1)); }); ({ const Value t86330 = get(({ Value t86328 = G.LEVELS3_4006; element(t86328, get(G.S36_5579, NM(422), SITE(55277))); }), NM(64), SITE(55278)); set(t86331, NM(2316), t86330, SITE(55279)); t86330; }); });
(void)({ const Value t86333 = get(({ const Value t86332[] = {TX(4868)}; call(G.__5552, undefined, t86332, uint32_t(1)); }), NM(18), SITE(55280)); ({ const Value t86334[] = {TX(4869), Value(less(lengthOf(({ const Value t86335[] = {get(G.S36_5579, NM(422), SITE(55281)), R3_43035}; call(G.changed_4007, undefined, t86335, uint32_t(2)); }), SITE(55282)), Value(0.0), 1))}; invoke(t86333, NM(19), SITE(55283), t86334, uint32_t(2)); }); });
(void)({ Value t86339 = ({ const Value t86337[] = {TX(4868)}; call(G.__5552, undefined, t86337, uint32_t(1)); }); ({ const Value t86338 = add(TX(4870), ({ const Value t86336[] = {get(G.S36_5579, NM(422), SITE(55284)), R3_43035}; call(G.levelName_4008, undefined, t86336, uint32_t(2)); })); set(t86339, NM(1938), t86338, SITE(55285)); t86338; }); });
(void)({ const Value t86340 = get(G.body2_5553, NM(18), SITE(55286)); ({ const Value t86341[] = {TX(4871), Value(!truthy(get(R3_43035, NM(1048), SITE(55287))))}; invoke(t86340, NM(19), SITE(55288), t86341, uint32_t(2)); }); });
(void)({ const Value t86343 = get(({ const Value t86342[] = {TX(4872)}; call(G.__5552, undefined, t86342, uint32_t(1)); }), NM(18), SITE(55289)); ({ const Value t86344[] = {TX(2415), get(G.S36_5579, NM(2324), SITE(55290))}; invoke(t86343, NM(19), SITE(55291), t86344, uint32_t(2)); }); });
if ((!equal(get(G.S36_5579, NM(1019), SITE(55292)), TX(2787)) || !truthy(({ Value t86346; t86346 = ({ const Value t86348 = get(get(({ const Value t86347[] = {TX(4872)}; call(G.__5552, undefined, t86347, uint32_t(1)); }), NM(2363), SITE(55293)), NM(77), SITE(55294)); if (t86348.none()) goto L86345; ({ const Value t86349[] = {TX(4873)}; invoke(t86348, NM(354), SITE(55295), t86349, uint32_t(1)); }); }); L86345: t86346; })))) {
(void)({ Value t86351 = ({ const Value t86350[] = {TX(4872)}; call(G.__5552, undefined, t86350, uint32_t(1)); }); f6081(t86351, (equal(get(G.S36_5579, NM(1019), SITE(55296)), TX(2787)) ? TX(4873) : TX(4874))); });
}
(void)({ Value t86355 = ({ const Value t86353[] = {TX(4875)}; call(G.__5552, undefined, t86353, uint32_t(1)); }); ({ const Value t86354 = get(({ Value t86352 = G.DIST2_24; element(t86352, get(G.S36_5579, NM(1337), SITE(55297))); }), NM(64), SITE(55298)); set(t86355, NM(2316), t86354, SITE(55299)); t86354; }); });
(void)f6075();
return undefined;
}
// chief 24
Value w6110(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_192;
}
// peaks 421
Value w6150(const Call& c) { (void)c;     Value d_43266 = c[0]; 
return ({ const Value t87744 = listed({Value(0.0), Value(1.0)}); ({ const Value t87745[] = {Value(function(w6151, "", 1, {d_43266}, 2))}; invoke(t87744, NM(16), SITE(56881), t87745, uint32_t(1)); }); });
}
// max 1195
Value w6271(const Call& c) { (void)c;     Value r_43819 = c[0]; 
return Value(((std::ceil(((num(r_43819) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// function 1385
Value w6288(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43893 = c.fn->held_()[0];  Value n3_43898 = c[0]; Value i_43899 = c[1]; 
return ({ const Value t89062 = p_43893; ({ Arr* t89063 = array(5); spread(t89063, element(get(self, NM(200), SITE(57916)), i_43899)); t89063->push(Value(18.6)); t89063->push(Value((-125.0))); t89063->push(Value(125.0)); t89063->push(made(SHAPE(1113), {Value(4.0), n3_43898, TX(1710), Value(1.6), TX(5287), Value(7.2), Value(0.56), ((equal(i_43899, Value(0.0)) || equal(i_43899, Value(3.0))) ? TX(5286) : null)})); const Value t89063r = invoke(t89062, NM(1133), SITE(57917), t89063->a, uint32_t(t89063->n)); keep(t89063); t89063r; }); });
}
// back 1411
Value w6291(const Call& c) { (void)c;   const Value SOFT8_43702 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1];  Value p_43909 = c[0]; Value S37_43910 = c[1]; 
(void)({ const Value t89090 = p_43909; ({ const Value t89091[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t89092 = p_43909; ({ const Value t89093[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5297), TX(5298), TX(5299)}; invoke(t89092, NM(1062), SITE(57933), t89093, uint32_t(7)); }); }), TX(5300), Value(1.2)}; invoke(t89090, NM(82), SITE(57934), t89091, uint32_t(8)); }); });
(void)({ const Value t89094 = p_43909; ({ const Value t89095[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4057)}; invoke(t89094, NM(82), SITE(57935), t89095, uint32_t(6)); }); });
{ double i_43911 = 0.0;
for (; (i_43911 < 16.0); (i_43911 = (i_43911 + 1.0))) {
(void)({ const Value t89097 = p_43909; ({ const Value t89098[] = {Value((66.0 + (i_43911 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5300)}; invoke(t89097, NM(82), SITE(57936), t89098, uint32_t(6)); }); });
} }
(void)({ const Value t89099 = p_43909; ({ const Value t89100[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t89101 = p_43909; ({ const Value t89102[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5301), TX(5302), TX(5303)}; invoke(t89101, NM(1062), SITE(57937), t89102, uint32_t(7)); }); }), TX(5304), Value(1.4)}; invoke(t89099, NM(278), SITE(57938), t89100, uint32_t(5)); }); });
(void)({ const Value t89103 = p_43909; ({ const Value t89104[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5305)}; invoke(t89103, NM(231), SITE(57939), t89104, uint32_t(4)); }); });
(void)({ const Value t89105 = p_43909; ({ const Value t89106[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5306), TX(5307)}; invoke(t89105, NM(683), SITE(57940), t89106, uint32_t(5)); }); });
(void)({ const Value t89107 = p_43909; ({ const Value t89108[] = {S37_43910, Value(68.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5308), TX(5308), TX(5309)}), TX(5310)})}; invoke(t89107, NM(2508), SITE(57941), t89108, uint32_t(3)); }); });
(void)({ const Value t89109 = p_43909; ({ const Value t89110[] = {S37_43910, get(S37_43910, NM(1097), SITE(57942)), get(S37_43910, NM(288), SITE(57943)), Value(69.0), Value(2.6), TX(5310)}; invoke(t89109, NM(901), SITE(57944), t89110, uint32_t(6)); }); });
(void)({ const Value t89111 = p_43909; ({ const Value t89112[] = {S37_43910, Value(49.0), Value(14.0), TX(5308), made(SHAPE(1112), {SOFT8_43702, TX(5310)})}; invoke(t89111, NM(2509), SITE(57945), t89112, uint32_t(5)); }); });
(void)({ const Value t89113 = p_43909; ({ const Value t89114[] = {add(TX(5268), get(S37_43910, NM(2510), SITE(57946))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5311)}; invoke(t89113, NM(596), SITE(57947), t89114, uint32_t(5)); }); });
(void)({ const Value t89115 = p_43909; ({ const Value t89116[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t89117 = p_43909; ({ const Value t89118[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5301), TX(5312)}; invoke(t89117, NM(1062), SITE(57948), t89118, uint32_t(6)); }); }), TX(5304), Value(1.2)}; invoke(t89115, NM(82), SITE(57949), t89116, uint32_t(8)); }); });
(void)({ const Value t89119 = p_43909; ({ const Value t89120[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5306), TX(5304)}; invoke(t89119, NM(82), SITE(57950), t89120, uint32_t(7)); }); });
{ double i_43912 = 0.0;
for (; (i_43912 <= 4.0); (i_43912 = (i_43912 + 1.0))) {
(void)({ const Value t89122 = p_43909; ({ const Value t89123[] = {((i_43912 == 4.0) ? TX(5310) : TX(5308)), Value(1.4), Value(80.0), Value(((-64.0) + (i_43912 * 19.0))), Value(87.0), Value(((-64.0) + (i_43912 * 19.0)))}; invoke(t89122, NM(48), SITE(57951), t89123, uint32_t(6)); }); });
} }
(void)({ const Value t89124 = p_43909; ({ const Value t89125[] = {TX(5273), Value(87.0), Value(22.0), Value(7.0), TX(5313), made(SHAPE(1123), {Value(5.6), Value(28.0)})}; invoke(t89124, NM(596), SITE(57952), t89125, uint32_t(6)); }); });
(void)({ const Value t89126 = p_43909; ({ const Value t89127[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5306), TX(5304)}; invoke(t89126, NM(82), SITE(57953), t89127, uint32_t(7)); }); });
(void)({ const Value t89128 = p_43909; ({ const Value t89129[] = {TX(5250), Value(114.0), Value((-21.0)), Value(7.0), TX(5313), made(SHAPE(1123), {Value(5.6), Value(24.0)})}; invoke(t89128, NM(596), SITE(57954), t89129, uint32_t(6)); }); });
{ double i_43913 = 0.0;
for (; (i_43913 < 3.0); (i_43913 = (i_43913 + 1.0))) {
{
Value a2_43914 = ({ const Value t89131[] = {Value(((-38.0) + (i_43913 * 38.0)))}; call(clk2_43684, undefined, t89131, uint32_t(1)); });
(void)({ const Value t89132 = p_43909; ({ const Value t89133[] = {TX(5308), Value(1.4), Value((114.0 + (std::cos(num(a2_43914)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_43914)) * 26.0))), Value((114.0 + (std::cos(num(a2_43914)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_43914)) * 20.0)))}; invoke(t89132, NM(48), SITE(57955), t89133, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 1453
Value w6293(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43697 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_43921 = c[0]; Value S37_43922 = c[1]; Value D9_43923 = c[2]; 
Value W8_43924 = TX(5319);
(void)({ const Value t89158 = p_43921; ({ const Value t89159[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(245), TX(5320), Value(1.4)}; invoke(t89158, NM(278), SITE(57972), t89159, uint32_t(5)); }); });
(void)({ const Value t89160 = p_43921; ({ const Value t89161[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4138), TX(5185), Value(1.0)}; invoke(t89160, NM(278), SITE(57973), t89161, uint32_t(5)); }); });
for (Walk t89162(listed({Value((-60.0)), Value(60.0)})); t89162.next();) { Value x_43925 = t89162.now();
(void)({ const Value t89163 = p_43921; ({ const Value t89164[] = {x_43925, Value((-14.0)), Value(58.6), TX(5254), TX(5321)}; invoke(t89163, NM(683), SITE(57974), t89164, uint32_t(5)); }); });
}
for (Walk t89165(get(self, NM(83), SITE(57975))); t89165.next();) { Value x_43926 = t89165.now();
(void)({ const Value t89166 = p_43921; ({ const Value t89167[] = {x_43926, Value(26.0), Value(23.0), TX(5254), TX(5321)}; invoke(t89166, NM(683), SITE(57976), t89167, uint32_t(5)); }); });
}
(void)({ const Value t89168 = p_43921; ({ const Value t89169[] = {S37_43922, Value(56.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_43924, W8_43924, W8_43924})})}; invoke(t89168, NM(2508), SITE(57977), t89169, uint32_t(3)); }); });
(void)({ const Value t89170 = p_43921; ({ const Value t89171[] = {S37_43922, get(S37_43922, NM(1097), SITE(57978)), get(S37_43922, NM(288), SITE(57979)), Value(53.5), Value(6.0), TX(5322)}; invoke(t89170, NM(901), SITE(57980), t89171, uint32_t(6)); }); });
(void)({ const Value t89172 = p_43921; ({ const Value t89173[] = {S37_43922, Value(39.0), Value(12.0), W8_43924, made(SHAPE(1125), {DIN3_43697})}; invoke(t89172, NM(2509), SITE(57981), t89173, uint32_t(5)); }); });
(void)({ const Value t89174 = p_43921; ({ const Value t89175[] = {add(TX(5224), get(S37_43922, NM(2510), SITE(57982))), Value(60.0), Value((-33.0)), Value(7.4), TX(5323)}; invoke(t89174, NM(596), SITE(57983), t89175, uint32_t(5)); }); });
(void)({ Value t89176 = f6255(D9_43923, TOP13_43706, bodyOf3_43696); f6266(p_43921, (-60.0), (-14.0), 61.0, t89176, made(SHAPE(1121), {Value(20.0), W8_43924, Value((-128.0)), Value(128.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t89177 = p_43921; ({ const Value t89178[] = {get(U2_43695, NM(115), SITE(57984)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5323)}; invoke(t89177, NM(596), SITE(57985), t89178, uint32_t(5)); }); });
{ double i_43927 = 0.0;
for (; (i_43927 <= 10.0); (i_43927 = (i_43927 + 1.0))) {
{
Value a2_43928 = ({ const Value t89180[] = {Value((218.0 - (i_43927 * 7.6)))}; call(clk2_43684, undefined, t89180, uint32_t(1)); }); double c2_43929 = std::cos(num(a2_43928)); double s2_43930 = std::sin(num(a2_43928)); double l_43931 = (truthy(Jmod(i_43927, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t89181 = p_43921; ({ const Value t89182[] = {W8_43924, Value((truthy(Jmod(i_43927, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_43929 * 56.0))), Value(((-14.0) + (s2_43930 * 56.0))), Value((60.0 + (c2_43929 * (56.0 - l_43931)))), Value(((-14.0) + (s2_43930 * (56.0 - l_43931))))}; invoke(t89181, NM(48), SITE(57986), t89182, uint32_t(6)); }); });
}
} }
(void)({ const Value t89183 = p_43921; ({ const Value t89184[] = {TX(5127), Value(60.0), Value(25.0), Value(6.6), TX(5323), made(SHAPE(108), {Value(5.4)})}; invoke(t89183, NM(596), SITE(57987), t89184, uint32_t(6)); }); });
for (Walk t89185(({ const Value t89187 = get(self, NM(83), SITE(57988)); invoke(t89187, NM(51), SITE(57989), nullptr, uint32_t(0)); })); t89185.next();) { const Value t89186 = listOf(t89185.now()); Value i_43932 = element(t89186, 0.0); Value x_43933 = element(t89186, 1.0);
{
{ double k_43934 = 0.0;
for (; (k_43934 <= 4.0); (k_43934 = (k_43934 + 1.0))) {
{
Value w_43935 = ({ const Value t89189[] = {Value(((-56.0) + (k_43934 * 28.0)))}; call(clk2_43684, undefined, t89189, uint32_t(1)); }); double c2_43936 = std::cos(num(w_43935)); double s2_43937 = std::sin(num(w_43935)); bool hot3_43938 = (truthy(i_43932) ? (k_43934 == 4.0) : (k_43934 == 0.0));
(void)({ const Value t89190 = p_43921; ({ const Value t89191[] = {(hot3_43938 ? TX(5322) : (truthy(({ const Value t89192 = i_43932; !truthy(t89192) ? t89192 : Value((k_43934 == 0.0)); })) ? TX(5324) : W8_43924)), Value((truthy(Jmod(k_43934, 4.0)) ? 1.2 : 3.0)), add(x_43933, Value((c2_43936 * 20.0))), Value((26.0 + (s2_43937 * 20.0))), add(x_43933, Value((c2_43936 * 14.5))), Value((26.0 + (s2_43937 * 14.5)))}; invoke(t89190, NM(48), SITE(57990), t89191, uint32_t(6)); }); });
}
} }
(void)({ const Value t89193 = p_43921; ({ const Value t89194[] = {(truthy(i_43932) ? TX(5134) : TX(5131)), x_43933, Value(41.0), Value(7.0), TX(5323), made(SHAPE(108), {Value(5.4)})}; invoke(t89193, NM(596), SITE(57991), t89194, uint32_t(6)); }); });
}
}
(void)({ const Value t89195 = p_43921; ({ const Value t89196[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5325), TX(5326)}; invoke(t89195, NM(82), SITE(57992), t89196, uint32_t(7)); }); });
{ double i_43939 = 0.0;
for (; (i_43939 < 6.0); (i_43939 = (i_43939 + 1.0))) {
(void)({ const Value t89198 = p_43921; ({ const Value t89199[] = {Value((44.0 + (i_43939 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5327), TX(5328), Value(0.8)}; invoke(t89198, NM(82), SITE(57993), t89199, uint32_t(8)); }); });
} }
(void)({ const Value t89200 = p_43921; ({ const Value t89201[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5329), TX(5330)}; invoke(t89200, NM(269), SITE(57994), t89201, uint32_t(7)); }); });
return undefined;
}
// function 2498
Value w6371(const Call& c) { (void)c;   const Value p_44528 = c.fn->held_()[0]; const Value v_44531 = c.fn->held_()[1]; const Value on13_44536 = c.fn->held_()[2];  const Value t90729 = listOf(c[0]); Value x02_44537 = element(t90729, 0.0); Value y_44538 = element(t90729, 1.0); Value c2_44539 = element(t90729, 2.0); Value i_44540 = c[1]; 
Value x_44541 = (truthy(({ const bool t90730 = ((6.0 * num(get(p_44528, NM(135), SITE(58889)))) <= 5.0); !t90730 ? Value(t90730) : i_44540; })) ? Value((num(x02_44537) - 10.0)) : x02_44537);
(void)({ const Value t90731 = p_44528; ({ const Value t90732[] = {x_44541, y_44538, Value(8.6), TX(4527)}; invoke(t90731, NM(231), SITE(58890), t90732, uint32_t(4)); }); });
(void)({ const Value t90733 = p_44528; ({ const Value t90734[] = {x_44541, y_44538, Value(7.0), c2_44539, ({ const Value t90735 = get(v_44531, NM(210), SITE(58891)); truthy(t90735) ? t90735 : element(on13_44536, i_44540); }), TX(5625)}; invoke(t90733, NM(257), SITE(58892), t90734, uint32_t(6)); }); });
return undefined;
}
// cap 3918
Value w6458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45079 = c[0]; Value px3_45080 = c[1]; Value py2_45081 = c[2]; Value size2_45082 = c[3]; Value color_45083 = c[4]; Value t91921 = c[5]; if (t91921.undef()) t91921 = Value(object()); Value o_45084 = t91921; 
if (({ double t91923 = (num(size2_45082) * num(get(self, NM(135), SITE(59586)))); less(Value(t91923), ({ const Value t91922 = get(o_45084, NM(100), SITE(59587)); truthy(t91922) ? t91922 : Value(7.4); }), 1); })) {
(void)({ const Value t91924 = self; ({ const Value t91925[] = {s2_45079, px3_45080, py2_45081, size2_45082, color_45083, ({ Obj* t91926 = object(2); t91926->put(NM(4), Value(500.0)); copyInto(t91926, o_45084); Value{t91926}; })}; invoke(t91924, NM(37), SITE(59588), t91925, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t91927 = element(G.SIGN_106, s2_45079); !truthy(t91927) ? t91927 : Value(!equal(get(o_45084, NM(379), SITE(59589)), Value(0.0))); }))) {
{
double h4_45085 = ({ double t91928 = (num(size2_45082) * 1.35); Jmax(t91928, (8.6 / num(get(self, NM(135), SITE(59590))))); });
(void)({ const Value t91929 = self; ({ const Value t91930[] = {element(G.SIGN_106, s2_45079), add(px3_45080, Value((equal(get(o_45084, NM(272), SITE(59591)), TX(12)) ? (h4_45085 / 2.0) : 0.0))), py2_45081, Value(h4_45085), color_45083}; invoke(t91929, NM(379), SITE(59592), t91930, uint32_t(5)); }); });
}
}
}
return undefined;
}
// press 4487
Value w6535(const Call& c) { (void)c;     Value t_45536 = c[0]; Value D9_45537 = c[1]; 
return Value((equal(get(get(D9_45537, NM(930), SITE(60111)), NM(2020), SITE(60112)), TX(3028)) ? (num(({ const Value t92700 = get(t_45536, NM(16), SITE(60107)); truthy(t92700) ? t92700 : Value(0.0); })) / 1.1) : ({ Value t92702 = add(({ const Value t92701 = get(t_45536, NM(1913), SITE(60108)); truthy(t92701) ? t92701 : Value(0.0); }), Value(0.4)); (num(t92702) / ((num(get(get(D9_45537, NM(930), SITE(60109)), NM(1913), SITE(60110))) * 1.6) + 0.4)); })));
}
// live 5377
Value w6603(const Call& c) { Globals& G = *now_; (void)c;     Value p_45896 = c[0]; Value S37_45897 = c[1]; Value D9_45898 = c[2]; Value v_45899 = c[3]; 
Value J4_45900 = made(SHAPE(1177), {Value(0.62), Value(0.12), Value(0.9), TX(82), Value(0.06)});
(void)({ const Value t94061 = p_45896; ({ const Value t94062[] = {get(v_45899, NM(35), SITE(60950)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t94063 = v_45899; ({ const Value t94064[] = {TX(6053), TX(6061)}; invoke(t94063, NM(239), SITE(60951), t94064, uint32_t(2)); }); }), ({ Obj* t94065 = object(2); copyInto(t94065, J4_45900); t94065->put(NM(2462), Value(32.0)); Value{t94065}; })}; invoke(t94061, NM(2507), SITE(60952), t94062, uint32_t(6)); }); });
(void)({ const Value t94066 = p_45896; ({ const Value t94067[] = {get(v_45899, NM(899), SITE(60953)), Value(14.0), Value(73.0), Value(20.0), TX(6053), ({ Obj* t94068 = object(2); copyInto(t94068, J4_45900); t94068->put(NM(2462), Value(38.0)); Value{t94068}; })}; invoke(t94066, NM(2507), SITE(60954), t94067, uint32_t(6)); }); });
(void)({ const Value t94069 = p_45896; ({ const Value t94070[] = {get(v_45899, NM(2516), SITE(60955)), Value(52.0), Value(76.0), Value(9.0), TX(6053), made(SHAPE(1155), {TX(4623), Value(700.0), Value(26.0)})}; invoke(t94069, NM(37), SITE(60956), t94070, uint32_t(6)); }); });
Value x_45901 = get(p_45896, NM(7), SITE(60957)); Value on13_45902 = get(v_45899, NM(242), SITE(60958));
if (truthy(on13_45902)) {
{
(void)({ const double t94071 = 0.3; set(x_45901, NM(45), Value(t94071), SITE(60959)); t94071; });
(void)({ const Value t94072 = p_45896; ({ const Value t94073[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5981)}; invoke(t94072, NM(231), SITE(60960), t94073, uint32_t(4)); }); });
(void)({ const double t94074 = 1.0; set(x_45901, NM(45), Value(t94074), SITE(60961)); t94074; });
}
}
(void)({ const Value t94075 = (truthy(on13_45902) ? TX(5497) : TX(3823)); set(x_45901, NM(25), t94075, SITE(60962)); t94075; });
(void)({ const Value t94076 = x_45901; invoke(t94076, NM(159), SITE(60963), nullptr, uint32_t(0)); });
(void)({ const Value t94077 = x_45901; ({ const Value t94078[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_95)}; invoke(t94077, NM(160), SITE(60964), t94078, uint32_t(7)); }); });
(void)({ const Value t94079 = x_45901; invoke(t94079, NM(161), SITE(60965), nullptr, uint32_t(0)); });
(void)({ const Value t94080 = p_45896; ({ const Value t94081[] = {TX(6062), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t94080, NM(48), SITE(60966), t94081, uint32_t(6)); }); });
(void)({ const Value t94082 = x_45901; invoke(t94082, NM(31), SITE(60967), nullptr, uint32_t(0)); });
(void)({ const Value t94083 = x_45901; ({ const Value t94084[] = {Value((-2.0)), Value((-8.0))}; invoke(t94083, NM(180), SITE(60968), t94084, uint32_t(2)); }); });

double a2_45904 = (num(({ const Value t94085 = p_45896; ({ const Value t94086[] = {S37_45897, get(v_45899, NM(0), SITE(60969))}; invoke(t94085, NM(1385), SITE(60970), t94086, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t94087 = x_45901; invoke(t94087, NM(31), SITE(60971), nullptr, uint32_t(0)); });
(void)({ const Value t94088 = x_45901; ({ const Value t94089[] = {Value(1.4), Value(2.4)}; invoke(t94088, NM(180), SITE(60972), t94089, uint32_t(2)); }); });
(void)({ const Value t94090 = x_45901; ({ const Value t94091[] = {Value(a2_45904)}; invoke(t94090, NM(556), SITE(60973), t94091, uint32_t(1)); }); });
(void)f6604(TX(6063), x_45901);
(void)({ const Value t94092 = x_45901; invoke(t94092, NM(38), SITE(60974), nullptr, uint32_t(0)); });
(void)({ const Value t94093 = x_45901; ({ const Value t94094[] = {Value(a2_45904)}; invoke(t94093, NM(556), SITE(60975), t94094, uint32_t(1)); }); });
(void)f6604(TX(6064), x_45901);
(void)({ const Value t94095 = x_45901; invoke(t94095, NM(38), SITE(60976), nullptr, uint32_t(0)); });
(void)({ const Value t94096 = p_45896; ({ const Value t94097[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6065)}; invoke(t94096, NM(231), SITE(60977), t94097, uint32_t(4)); }); });
(void)({ const Value t94098 = p_45896; ({ const Value t94099[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6066)}; invoke(t94098, NM(231), SITE(60978), t94099, uint32_t(4)); }); });
return undefined;
}
// X 5705
Value w6628(const Call& c) { (void)c;     Value f3_46044 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_46044))));
}
// live 6204
Value w6693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46289 = c[0]; Value S37_46290 = c[1]; Value D9_46291 = c[2]; Value v_46292 = c[3]; 
(void)({ const Value t95257[] = {Value(38.0), Value(function(w6694, "", 2, {v_46292, S37_46290, p_46289, self}, 2))}; call(G.rowOf_135, undefined, t95257, uint32_t(2)); });
(void)({ const Value t95258 = p_46289; ({ const Value t95259[] = {get(v_46292, NM(899), SITE(61732)), Value((-2.0)), Value(5.0), Value(38.0), TX(6271), TX(6272), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t95258, NM(1068), SITE(61733), t95259, uint32_t(7)); }); });
(void)({ const Value t95260 = p_46289; ({ const Value t95261[] = {get(v_46292, NM(2516), SITE(61734)), Value(54.0), Value(18.0), Value(9.0), TX(6273), made(SHAPE(1115), {Value(24.0)})}; invoke(t95260, NM(37), SITE(61735), t95261, uint32_t(6)); }); });
(void)({ const Value t95262 = p_46289; ({ const Value t95263[] = {get(v_46292, NM(35), SITE(61736)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t95264 = v_46292; ({ const Value t95265[] = {TX(6271), TX(6274)}; invoke(t95264, NM(239), SITE(61737), t95265, uint32_t(2)); }); }), TX(6272)}; invoke(t95262, NM(1068), SITE(61738), t95263, uint32_t(6)); }); });
Value f3_46293 = (truthy(get(v_46292, NM(210), SITE(61741))) ? Value(1.0) : (truthy(get(v_46292, NM(101), SITE(61740))) ? ({ const Value t95266[] = {get(v_46292, NM(122), SITE(61739)), D9_46291}; call(G.fuel_117, undefined, t95266, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t95267 = p_46289; ({ const Value t95268[] = {TX(5131), Value(108.0), Value((-8.0)), Value(8.4), TX(6273)}; invoke(t95267, NM(37), SITE(61742), t95268, uint32_t(5)); }); });
(void)({ const Value t95269[] = {Value(8.0), Value(function(w6695, "", 2, {p_46289, f3_46293}, 2))}; call(G.rowOf_135, undefined, t95269, uint32_t(2)); });
return undefined;
}
// X 7113
double f6788(double i_46765, double n3_46759) { 
return ((-13.2) + ((i_46765 / n3_46759) * 26.4));
}
// look7 8155
Value w6913(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_47305 = c.fn->held_()[0]; const Value s2_47306 = c.fn->held_()[1]; const Value t_47295 = c.fn->held_()[2]; Box* look7_47307 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_47308 = Value(true);
{ try {
(void)(done2_47308 = ({ const Value t97763 = ({ const Value t97759 = g_47305; invoke(t97759, NM(2619), SITE(64124), nullptr, uint32_t(0)); }); truthy(t97763) ? t97763 : Value(({ Value t97762 = ({ const Value t97760 = g_47305; ({ const Value t97761[] = {s2_47306, get(g_47305, NM(2608), SITE(64125))}; invoke(t97760, NM(2609), SITE(64126), t97761, uint32_t(2)); }); }); equal(t97762, get(g_47305, NM(2610), SITE(64127))); })); }));
}
 catch (Thrown& t97758) { (void)t97758; 
} }
double d_47309 = (num(call(G.now_198, undefined, nullptr, uint32_t(0))) - num(t_47295));
if (truthy(({ const Value t97764 = done2_47308; truthy(t97764) ? t97764 : Value((d_47309 > 120.0)); }))) {
{
(void)({ const bool t97765 = false; set(self, NM(738), Value(t97765), SITE(64128)); t97765; });
(void)({ const Value t97766 = get(self, NM(2575), SITE(64129)); ({ const Value t97767[] = {Value(d_47309)}; invoke(t97766, NM(2), SITE(64130), t97767, uint32_t(1)); }); });
{ try {
(void)({ const Value t97769 = g_47305; ({ const Value t97770[] = {s2_47306}; invoke(t97769, NM(2611), SITE(64131), t97770, uint32_t(1)); }); });
}
 catch (Thrown& t97768) { (void)t97768; 
} }
}
} else {
(void)({ const Value t97771[] = {look7_47307->v, Value(1.0)}; call(global(NM(1030), SITE(64132)), undefined, t97771, uint32_t(2)); });
}
return undefined;
}
// function 8201
Value w6921(const Call& c) { (void)c;   const Value b_47330 = c.fn->held_()[0]; const Value a2_47332 = c.fn->held_()[1]; const Value i_47331 = c.fn->held_()[2];  Value v_47333 = c[0]; 
return Value((less(v_47333, b_47330, 2) && less(v_47333, ({ const Value t97823 = element(a2_47332, (num(i_47331) - 1.0)); truthy(t97823) ? t97823 : Value(0.0); }), 1)));
}
// near 11352
Value w7135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48348 = c[0]; Value b_48349 = c[1]; 
return ({ const Value t99641 = ({ const Value t99639 = self; ({ const Value t99640[] = {a2_48348, b_48349}; invoke(t99639, NM(74), SITE(65669), t99640, uint32_t(2)); }); }); ({ const Value t99642[] = {Value(function(w7136, "", 1, {}, 2))}; invoke(t99641, NM(55), SITE(65670), t99642, uint32_t(1)); }); });
}
// draw 12354
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48828 = c[0]; Value r_48829 = c[1]; Value s2_48830 = c[2]; 
(void)({ const Value t100836 = P14_48828; ({ const Value t100837[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_481}; invoke(t100836, NM(82), SITE(66437), t100837, uint32_t(5)); }); });
(void)({ const Value t100838 = P14_48828; ({ const Value t100839[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100838, NM(82), SITE(66438), t100839, uint32_t(5)); }); });
(void)({ const Value t100840 = P14_48828; ({ const Value t100841[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t100842 = P14_48828; ({ const Value t100843[] = {G.COPPER_484}; invoke(t100842, NM(249), SITE(66439), t100843, uint32_t(1)); }); })}; invoke(t100840, NM(245), SITE(66440), t100841, uint32_t(2)); }); });
(void)({ const Value t100844[] = {P14_48828, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_48830, Value(0.3)}; call(G.win_489, undefined, t100844, uint32_t(9)); });
(void)({ const Value t100845[] = {P14_48828, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_48830, Value(1.0)), Value(0.3)}; call(G.win_489, undefined, t100845, uint32_t(9)); });
(void)({ const Value t100846 = P14_48828; ({ const Value t100847[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_481}; invoke(t100846, NM(82), SITE(66441), t100847, uint32_t(5)); }); });
(void)({ const Value t100848[] = {P14_48828, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_48830, Value(2.0)), Value(0.3)}; call(G.win_489, undefined, t100848, uint32_t(9)); });
(void)({ const Value t100849 = P14_48828; ({ const Value t100850[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100849, NM(82), SITE(66442), t100850, uint32_t(5)); }); });
Value l_48831 = Value(array());
{ double e_48832 = 0.0;
for (; (e_48832 <= 12.0); (e_48832 = (e_48832 + 1.0))) {
{
double t_48833 = (M_PI * (1.0 - (e_48832 / 12.0)));
(void)({ const Value t100852 = l_48831; ({ const Value t100853[] = {listed({Value((23.0 + (11.0 * std::cos(t_48833)))), Value((29.6 + (13.0 * std::sin(t_48833))))})}; invoke(t100852, NM(2), SITE(66443), t100853, uint32_t(1)); }); });
}
} }
(void)({ const Value t100854 = P14_48828; ({ const Value t100855[] = {l_48831, ({ const Value t100856 = P14_48828; ({ const Value t100857[] = {G.COPPER_484}; invoke(t100856, NM(249), SITE(66444), t100857, uint32_t(1)); }); })}; invoke(t100854, NM(245), SITE(66445), t100855, uint32_t(2)); }); });
for (Walk t100858(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t100858.next();) { Value a2_48834 = t100858.now();
(void)({ const Value t100859 = P14_48828; ({ const Value t100860[] = {listed({listed({listed({Value((23.0 + (num(a2_48834) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_48834) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t100859, NM(246), SITE(66446), t100860, uint32_t(3)); }); });
}
(void)({ const Value t100861 = P14_48828; ({ const Value t100862[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_481}; invoke(t100861, NM(82), SITE(66447), t100862, uint32_t(5)); }); });
(void)({ const Value t100863[] = {P14_48828, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_48830, Value(0.4)}; call(G.win_489, undefined, t100863, uint32_t(9)); });
(void)({ const Value t100864[] = {P14_48828, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_484, Value(0.3)}; call(G.tri_488, undefined, t100864, uint32_t(7)); });
(void)({ const Value t100865[] = {P14_48828, Value(23.0), Value(51.0)}; call(G.cross_490, undefined, t100865, uint32_t(3)); });
(void)({ const Value t100866 = P14_48828; ({ const Value t100867[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_481}; invoke(t100866, NM(82), SITE(66448), t100867, uint32_t(5)); }); });
(void)({ const Value t100868 = P14_48828; ({ const Value t100869[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_481}; invoke(t100868, NM(245), SITE(66449), t100869, uint32_t(2)); }); });
for (Walk t100870(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t100870.next();) { Value a2_48835 = t100870.now();
(void)({ const Value t100871 = P14_48828; ({ const Value t100872[] = {a2_48835, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t100871, NM(82), SITE(66450), t100872, uint32_t(5)); }); });
}
(void)({ const Value t100873 = P14_48828; ({ const Value t100874[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100873, NM(82), SITE(66451), t100874, uint32_t(5)); }); });
(void)({ const Value t100875[] = {P14_48828, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_48830, Value(3.0)), Value(0.3)}; call(G.win_489, undefined, t100875, uint32_t(9)); });
return undefined;
}
// function 17267
Value w7559(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51224 = c.fn->held_()[0];  Value K_51225 = c[0]; Value i_51226 = c[1]; Value T4_51227 = c[2]; 
if (truthy(({ const Value t107606[] = {K_51225, i_51226, Value(200.0)}; call(G.wet2_626, undefined, t107606, uint32_t(3)); }))) {
(void)({ const Value t107607 = G.sights2_577; const Value t107608 = element(t107607, k_51224); ({ const Value t107609[] = {K_51225, i_51226, T4_51227}; call(t107608, t107607, t107609, uint32_t(3)); }); });
}
return undefined;
}
// function 17271
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value K_51228 = c[0]; Value i_51229 = c[1]; Value T4_51230 = c[2]; 
Value key7_51231 = ({ Value t107610 = add(get(get(K_51228, NM(119), SITE(70893)), NM(106), SITE(70894)), TX(115)); add(t107610, get(i_51229, NM(77), SITE(70895))); });
Value g_51232 = ({ const Value t107611 = G.capes_630; ({ const Value t107612[] = {key7_51231}; invoke(t107611, NM(176), SITE(70896), t107612, uint32_t(1)); }); });
if (!truthy(g_51232)) {
{
(void)(g_51232 = made(SHAPE(842), {Value(1.0)}));
Value eye4_51234 = add(({ const Value t107613 = get(K_51228, NM(119), SITE(70897)); ({ const Value t107614[] = {get(i_51229, NM(77), SITE(70898))}; invoke(t107613, NM(40), SITE(70899), t107614, uint32_t(1)); }); }), Value(4.6));
{ double e_51235 = 0.0;
for (; truthy(({ const bool t107616 = (e_51235 < 60.0); !t107616 ? Value(t107616) : get(g_51232, NM(1186), SITE(70900)); })); (e_51235 = (e_51235 + 1.0))) {
{
Value X_51236 = ({ Value t107618 = get(i_51229, NM(77), SITE(70901)); add(t107618, Value((({ double t107617 = (truthy(double(i32(e_51235) & i32(1.0))) ? 1.0 : (-1.0)); (t107617 * double(i32(e_51235) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_51237 = ({ Value t107619 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t107619, Jmod(double(i32(e_51235) >> (u32(1.0) & 31)), 4.0)); }); Value h4_51238 = ({ const Value t107620 = get(K_51228, NM(78), SITE(70902)); ({ const Value t107621[] = {X_51236, z_51237}; invoke(t107620, NM(53), SITE(70903), t107621, uint32_t(2)); }); });
if (less(h4_51238, Value(22.0), 0)) {
continue;
}
bool ok2_51239 = true;
{ double p_51240 = 54.0;
for (; (({ double t107623 = p_51240; (t107623 < (num(z_51237) - 30.0)); }) && ok2_51239); (void)(p_51240 = (p_51240 * 1.1))) {
if (({ double t107627 = ({ double t107626 = (num(({ const Value t107624 = get(K_51228, NM(78), SITE(70904)); ({ const Value t107625[] = {X_51236, Value(p_51240)}; invoke(t107624, NM(53), SITE(70905), t107625, uint32_t(2)); }); })) - num(eye4_51234)); (t107626 / p_51240); }); (t107627 > (((num(h4_51238) - num(eye4_51234)) / num(z_51237)) + 0.004)); })) {
(void)(ok2_51239 = false);
}
} }
if (ok2_51239) {
(void)(g_51232 = made(SHAPE(1286), {X_51236, z_51237}));
}
}
} }
if (less(get(G.capes_630, NM(177), SITE(70906)), Value(200.0), 1)) {
(void)({ const Value t107628 = G.capes_630; invoke(t107628, NM(178), SITE(70907), nullptr, uint32_t(0)); });
}
(void)({ const Value t107629 = G.capes_630; ({ const Value t107630[] = {key7_51231, g_51232}; invoke(t107629, NM(179), SITE(70908), t107630, uint32_t(2)); }); });
}
}
if (truthy(get(g_51232, NM(1186), SITE(70909)))) {
return undefined;
}
double m3_51233 = ({ Value t107632 = get(K_51228, NM(181), SITE(70910)); (num(t107632) / num(({ Value t107631 = get(g_51232, NM(108), SITE(70911)); add(t107631, get(K_51228, NM(285), SITE(70912))); }))); });
(void)({ const Value t107633 = G.sights2_577; ({ const Value t107634[] = {K_51228, ({ Obj* t107635 = object(3); copyInto(t107635, i_51229); t107635->put(NM(77), get(g_51232, NM(83), SITE(70913))); t107635->put(NM(108), get(g_51232, NM(108), SITE(70914))); Value{t107635}; }), ({ Obj* t107636 = object(5); copyInto(t107636, T4_51230); t107636->put(NM(83), ({ const Value t107637 = K_51228; ({ const Value t107638[] = {get(g_51232, NM(83), SITE(70915)), get(g_51232, NM(108), SITE(70916))}; invoke(t107637, NM(296), SITE(70917), t107638, uint32_t(2)); }); })); t107636->put(NM(8), add(({ const Value t107639 = K_51228; ({ const Value t107640[] = {({ const Value t107641 = get(K_51228, NM(78), SITE(70918)); ({ const Value t107642[] = {get(g_51232, NM(83), SITE(70919)), get(g_51232, NM(108), SITE(70920))}; invoke(t107641, NM(53), SITE(70921), t107642, uint32_t(2)); }); }), get(g_51232, NM(108), SITE(70922))}; invoke(t107639, NM(297), SITE(70923), t107640, uint32_t(2)); }); }), Value(1.0))); t107636->put(NM(235), Value(m3_51233)); t107636->put(NM(240), ({ const Value t107643[] = {K_51228, get(g_51232, NM(108), SITE(70924))}; call(G.near22_600, undefined, t107643, uint32_t(2)); })); Value{t107636}; })}; invoke(t107633, NM(2672), SITE(70925), t107634, uint32_t(3)); }); });
return undefined;
}
// cranes 18106
Value w7623(const Call& c) { Globals& G = *now_; (void)c;     Value K_51496 = c[0]; Value q2_51497 = c[1]; Value T4_51498 = c[2]; 
Value doy_51499 = ({ const Value t108208[] = {K_51496}; call(G.doyOf_400, undefined, t108208, uint32_t(1)); });
double n3_51500 = (((less(doy_51499, Value(250.0), 1) && less(doy_51499, Value(320.0), 0)) || (less(doy_51499, Value(60.0), 1) && less(doy_51499, Value(95.0), 0))) ? 12.0 : 3.0); const Value t108209 = K_51496; needObject(t108209); Value c2_51501 = get(t108209, NM(128), SITE(71282));
{ double e_51502 = 0.0;
for (; (e_51502 < n3_51500); (e_51502 = (e_51502 + 1.0))) {
{
Value X_51503 = ({ Value t108214 = ({ Value t108211 = get(q2_51497, NM(77), SITE(71283)); add(t108211, Value(((e_51502 - (n3_51500 / 2.0)) * 3.0))); }); add(t108214, Value((2.0 * num(({ const Value t108212 = T4_51498; ({ const Value t108213[] = {Value(e_51502)}; invoke(t108212, NM(126), SITE(71284), t108213, uint32_t(1)); }); }))))); }); const Value t108217 = listOf(({ const Value t108215 = T4_51498; ({ const Value t108216[] = {X_51503}; invoke(t108215, NM(53), SITE(71285), t108216, uint32_t(1)); }); })); Value x_51504 = element(t108217, 0.0); Value y_51505 = element(t108217, 1.0); Value P14_51506 = ({ Value t108221 = ({ Obj* t108218 = object(3); copyInto(t108218, T4_51498); t108218->put(NM(7), x_51504); t108218->put(NM(8), y_51505); Value{t108218}; }); f126(K_51496, t108221, made(SHAPE(183), {Value((less(({ const Value t108219 = T4_51498; ({ const Value t108220[] = {Value((e_51502 + 20.0))}; invoke(t108219, NM(126), SITE(71286), t108220, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_51507 = ((std::sin(({ double t108222 = (num(get(K_51496, NM(123), SITE(71287))) * 0.3); (t108222 + (e_51502 * 2.2)); })) > 0.2) && !(e_51502 == 1.0));
(void)({ const Value t108223 = P14_51506; ({ const Value t108224[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t108223, NM(246), SITE(71288), t108224, uint32_t(3)); }); });
(void)({ const Value t108225 = P14_51506; ({ const Value t108226[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t108225, NM(248), SITE(71289), t108226, uint32_t(5)); }); });
(void)({ const Value t108227 = P14_51506; ({ const Value t108228[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t108227, NM(245), SITE(71290), t108228, uint32_t(3)); }); });
(void)({ const Value t108229 = P14_51506; ({ const Value t108230[] = {listed({(eat_51507 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t108229, NM(246), SITE(71291), t108230, uint32_t(3)); }); });
(void)({ const Value t108231 = P14_51506; ({ const Value t108232[] = {Value((eat_51507 ? 0.62 : 0.43)), Value((eat_51507 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t108231, NM(231), SITE(71292), t108232, uint32_t(5)); }); });
}
} }
(void)({ c2_51501; undefined; });
return undefined;
}
// lorry 20170
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value r_51903 = c[0]; 
return listed({G.CAB_714, element(G.TRAILER_721, r_51903)});
}
// pickWay 20788
Value w7737(const Call& c) { Globals& G = *now_; (void)c;     Value w_51962 = c[0]; Value r_51963 = c[1]; 
{ double i_51964 = 0.0;
for (; (i_51964 < 4.0); (i_51964 = (i_51964 + 1.0))) {
if (less((r_51963 = Value(({ Value t109329 = r_51963; (num(t109329) - num(element(w_51962, i_51964))); }))), Value(0.0), 0)) {
return Value(i_51964);
}
} }
return Value(G.SHORT3_748);
}
// constructor 21613
Value w7818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52297 = c[0]; 
(void)({ const Value t110328 = T4_52297; set(self, NM(830), t110328, SITE(72983)); t110328; });
(void)({ const Value t110329 = made(SHAPE(1326), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2277), t110329, SITE(72984)); t110329; });
(void)({ const Value t110330 = self; invoke(t110330, NM(1273), SITE(72985), nullptr, uint32_t(0)); });
(void)({ const Value t110331 = null; set(self, NM(494), t110331, SITE(72986)); t110331; });
(void)({ const Value t110332 = null; set(self, NM(1430), t110332, SITE(72987)); t110332; });
return self;
}
// pay 22040
Value w7858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_52505 = c[0]; 
double i_52506 = (truthy(ahead3_52505) ? 0.0 : 1.0);
if (less(element(get(self, NM(2746), SITE(73608)), i_52506), Value(1.0), 0)) {
return Value(false);
}
({ const Value t110866 = get(self, NM(2746), SITE(73609)); const Value t110867 = Value(i_52506); const Value t110868 = element(t110866, t110867); const double t110869 = (num(t110868) - 1.0); put(t110866, t110867, Value(t110869)); t110869; });
return Value(true);
}
// constructor 22550
Value w7911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52809 = c[0]; 
(void)({ const Value t111495 = T4_52809; set(self, NM(830), t111495, SITE(74189)); t111495; });
(void)({ const bool t111496 = false; set(self, NM(101), Value(t111496), SITE(74190)); t111496; });
(void)({ const double t111497 = 0.0; set(self, NM(183), Value(t111497), SITE(74191)); t111497; });
(void)({ const Value t111498 = null; set(self, NM(135), t111498, SITE(74192)); t111498; });
(void)({ const double t111499 = 1.0; set(self, NM(115), Value(t111499), SITE(74193)); t111499; });
(void)({ const Value t111500 = null; set(self, NM(554), t111500, SITE(74194)); t111500; });
(void)({ const Value t111501 = made(SHAPE(1344), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2277), t111501, SITE(74195)); t111501; });
(void)({ const Value t111502 = null; set(self, NM(303), t111502, SITE(74196)); t111502; });
(void)({ const double t111503 = 0.0; set(self, NM(2216), Value(t111503), SITE(74197)); t111503; });
(void)({ const Value t111504 = null; set(self, NM(1271), t111504, SITE(74198)); t111504; });
(void)({ const Value t111506 = ({ const Value t111505[] = {T4_52809}; construct(G.Strips_805, t111505, uint32_t(1)); }); set(self, NM(601), t111506, SITE(74199)); t111506; });
(void)({ Value t111508 = get(self, NM(601), SITE(74200)); ({ const Value t111507 = Value(function(w7912, "", 1, {self}, 2)); set(t111508, NM(2440), t111507, SITE(74201)); t111507; }); });
(void)({ const Value t111510 = ({ const Value t111509[] = {Value((G.SEE_807 + 1.0))}; construct(global(NM(510), SITE(74202)), t111509, uint32_t(1)); }); set(self, NM(1432), t111510, SITE(74203)); t111510; });
(void)({ const Value t111511 = construct(global(NM(396), SITE(74204)), nullptr, uint32_t(0)); set(self, NM(1698), t111511, SITE(74205)); t111511; });
(void)({ const Value t111512 = null; set(self, NM(576), t111512, SITE(74206)); t111512; });
(void)({ const bool t111513 = false; set(self, NM(382), Value(t111513), SITE(74207)); t111513; });
(void)({ const double t111514 = 0.0; set(self, NM(2736), Value(t111514), SITE(74208)); t111514; });
(void)({ const Value t111515 = null; set(self, NM(1912), t111515, SITE(74209)); t111515; });
return self;
}
// near 22746
Value w7929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52883 = c[0]; 
return Value(({ Value t111701 = add(({ Value t111700 = ({ const Value t111698[] = {o_52883}; call(G.halfOf_798, undefined, t111698, uint32_t(1)); }); add(t111700, ({ const Value t111699[] = {get(self, NM(830), SITE(74403))}; call(G.halfOf_798, undefined, t111699, uint32_t(1)); })); }), Value(0.2)); (num(t111701) / G.LANE_227); }));
}
// look 23545
Value w7993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53286 = c[0]; Value at14_53287 = c[1]; Value r_53288 = c[2]; 
(void)({ const double t113008 = ({ const double t113007 = G.FAR2_822; set(r_53288, NM(533), Value(t113007), SITE(75781)); t113007; }); set(r_53288, NM(359), Value(t113008), SITE(75782)); t113008; });
(void)({ const double t113010 = ({ const double t113009 = 0.0; set(r_53288, NM(2794), Value(t113009), SITE(75783)); t113009; }); set(r_53288, NM(2795), Value(t113010), SITE(75784)); t113010; });
(void)({ const double t113011 = G.FAR2_822; set(r_53288, NM(846), Value(t113011), SITE(75785)); t113011; });
(void)({ const Value t113012 = null; set(r_53288, NM(909), t113012, SITE(75786)); t113012; });
for (Walk t113013(get(self, NM(183), SITE(75787))); t113013.next();) { Value q2_53289 = t113013.now();
{
if (truthy(({ const Value t113026 = ({ const Value t113017 = ({ const bool t113015 = (equal(q2_53289, o_53286) || ({ Value t113014 = get(q2_53289, NM(114), SITE(75788)); !equal(t113014, get(o_53286, NM(114), SITE(75789))); })); t113015 ? Value(t113015) : get(q2_53289, NM(523), SITE(75790)); }); truthy(t113017) ? t113017 : ({ const Value t113016 = get(o_53286, NM(15), SITE(75791)); !truthy(t113016) ? t113016 : Value(equal(get(q2_53289, NM(135), SITE(75792)), TX(1969))); }); }); truthy(t113026) ? t113026 : Value(((({ double t113024 = std::fabs((num(((less(get(q2_53289, NM(114), SITE(75794)), Value(0.0), 1) && less(get(q2_53289, NM(53), SITE(75795)), Value(0.0), 0)) ? Value(0.0) : get(q2_53289, NM(53), SITE(75793)))) - num(at14_53287))); (t113024 > (truthy(get(o_53286, NM(773), SITE(75797))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t113023 = (num(add(({ Value t113020 = ({ const Value t113018[] = {o_53286}; call(G.halfOf_798, undefined, t113018, uint32_t(1)); }); add(t113020, ({ const Value t113019[] = {q2_53289}; call(G.halfOf_798, undefined, t113019, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t113023), ({ const Value t113021 = self; ({ const Value t113022[] = {q2_53289}; invoke(t113021, NM(2215), SITE(75796), t113022, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_53289, NM(114), SITE(75799)), Value(0.0), 1) && less(get(q2_53289, NM(504), SITE(75800)), Value(0.0), 0)) ? Value(0.0) : get(q2_53289, NM(504), SITE(75798)))) - num(at14_53287))) > 0.3)) && !(((less(at14_53287, Value((-0.6)), 0) && ({ Value t113025 = get(o_53286, NM(2730), SITE(75801)); !equal(t113025, ({ 0.0; undefined; })); })) && less(get(q2_53289, NM(114), SITE(75802)), Value(0.0), 1)) && (std::fabs((num(get(q2_53289, NM(53), SITE(75803))) - num(at14_53287))) < 0.55)))); }))) {
continue;
}
double d_53290 = ({ double t113028 = ({ Value t113027 = get(q2_53289, NM(77), SITE(75804)); (num(t113027) - num(get(o_53286, NM(77), SITE(75805)))); }); (t113028 * num(get(o_53286, NM(114), SITE(75806)))); }); double g_53291 = (std::fabs(d_53290) - (num(({ Value t113029 = get(q2_53289, NM(58), SITE(75807)); add(t113029, get(o_53286, NM(58), SITE(75808))); })) / 2.0));
if (((d_53290 > 0.0) || ((d_53290 == 0.0) && ({ Value t113030 = get(q2_53289, NM(49), SITE(75809)); less(t113030, get(o_53286, NM(49), SITE(75810)), 1); })))) {
{
if (less(Value(g_53291), get(r_53288, NM(359), SITE(75811)), 0)) {
{
(void)({ const double t113031 = g_53291; set(r_53288, NM(359), Value(t113031), SITE(75812)); t113031; });
(void)({ const Value t113032 = get(q2_53289, NM(167), SITE(75813)); set(r_53288, NM(2795), t113032, SITE(75814)); t113032; });
(void)({ const Value t113033 = q2_53289; set(r_53288, NM(909), t113033, SITE(75815)); t113033; });
}
}
}
} else {
if (less(Value(g_53291), get(r_53288, NM(533), SITE(75816)), 0)) {
{
(void)({ const double t113034 = g_53291; set(r_53288, NM(533), Value(t113034), SITE(75817)); t113034; });
(void)({ const Value t113035 = get(q2_53289, NM(167), SITE(75818)); set(r_53288, NM(2794), t113035, SITE(75819)); t113035; });
}
}
}
}
}
if ((less(get(o_53286, NM(114), SITE(75820)), Value(0.0), 1) && !equal(get(self, NM(2789), SITE(75821)), null))) {
{
double d_53292 = ({ Value t113036 = get(self, NM(77), SITE(75822)); (num(t113036) - num(get(o_53286, NM(77), SITE(75823)))); }); double g_53293 = (std::fabs(d_53292) - (num(({ Value t113037 = get(self, NM(58), SITE(75824)); add(t113037, get(o_53286, NM(58), SITE(75825))); })) / 2.0));
if (truthy(({ const Value t113040 = get(self, NM(1587), SITE(75826)); !truthy(t113040) ? t113040 : Value(((g_53293 < 3.0) || (((d_53292 > 0.0) && ({ Value t113038 = get(o_53286, NM(167), SITE(75827)); less(t113038, get(self, NM(167), SITE(75828)), 1); })) && ((g_53293 / ({ Value t113039 = get(o_53286, NM(167), SITE(75829)); (num(t113039) - num(get(self, NM(167), SITE(75830)))); })) < 3.0)))); }))) {
return r_53288;
}
double me_53294 = Jmax(0.0, num(({ const Value t113041 = self; ({ const Value t113042[] = {get(self, NM(924), SITE(75831))}; invoke(t113041, NM(479), SITE(75832), t113042, uint32_t(1)); }); })));
bool here3_53295 = (({ double t113046 = std::fabs((me_53294 - num(at14_53287))); less(Value(t113046), ((less(get(self, NM(167), SITE(75835)), Value((-0.3)), 0) && ({ Value t113045 = get(o_53286, NM(2730), SITE(75836)); !equal(t113045, ({ 0.0; undefined; })); })) ? ({ const Value t113043 = self; ({ const Value t113044[] = {o_53286}; invoke(t113043, NM(1326), SITE(75833), t113044, uint32_t(1)); }); }) : Value((truthy(get(o_53286, NM(773), SITE(75834))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t113047 = self; ({ const Value t113048[] = {get(self, NM(1462), SITE(75837))}; invoke(t113047, NM(479), SITE(75838), t113048, uint32_t(1)); }); })) - num(at14_53287))) < 0.3));
if ((((!here3_53295 && less(at14_53287, Value(0.5), 1)) && less(get(self, NM(2605), SITE(75839)), Value(9.0), 0)) && (d_53292 > 0.0))) {
{
double t_53296 = (({ Value t113052 = get(o_53286, NM(167), SITE(75844)); less(t113052, add(get(self, NM(167), SITE(75845)), Value(0.3)), 1); }) ? ({ double t113051 = ((d_53292 + (num(({ Value t113049 = get(self, NM(58), SITE(75840)); add(t113049, get(o_53286, NM(58), SITE(75841))); })) / 2.0)) + 6.0); (t113051 / ({ Value t113050 = get(o_53286, NM(167), SITE(75842)); (num(t113050) - num(get(self, NM(167), SITE(75843)))); })); }) : 99.0);
(void)(here3_53295 = (t_53296 > (num(get(self, NM(2605), SITE(75846))) - 0.8)));
}
}
if (here3_53295) {
{
if ((d_53292 > 0.0)) {
{
if (less(Value(g_53293), get(r_53288, NM(359), SITE(75847)), 0)) {
{
(void)({ const double t113053 = g_53293; set(r_53288, NM(359), Value(t113053), SITE(75848)); t113053; });
(void)({ const double t113054 = Jmax(0.0, num(get(self, NM(167), SITE(75849)))); set(r_53288, NM(2795), Value(t113054), SITE(75850)); t113054; });
(void)({ const Value t113055 = self; set(r_53288, NM(909), t113055, SITE(75851)); t113055; });
}
}
}
} else {
{
(void)({ const double t113056 = g_53293; set(r_53288, NM(846), Value(t113056), SITE(75852)); t113056; });
if (less(Value(g_53293), get(r_53288, NM(533), SITE(75853)), 0)) {
{
(void)({ const double t113057 = g_53293; set(r_53288, NM(533), Value(t113057), SITE(75854)); t113057; });
(void)({ const double t113058 = Jmax(0.0, num(get(self, NM(167), SITE(75855)))); set(r_53288, NM(2794), Value(t113058), SITE(75856)); t113058; });
}
}
}
}
}
}
}
}
return r_53288;
}
// lean 23596
Value w7995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53298 = c[0]; Value to_53299 = c[1]; 
for (Walk t113064(get(self, NM(183), SITE(75860))); t113064.next();) { Value q2_53300 = t113064.now();
if ((({ Value t113065 = get(q2_53300, NM(114), SITE(75861)); !equal(t113065, get(o_53298, NM(114), SITE(75862))); }) && !truthy(get(q2_53300, NM(523), SITE(75863))))) {
{
double d_53301 = ({ double t113069 = ({ double t113067 = ({ Value t113066 = get(q2_53300, NM(77), SITE(75864)); (num(t113066) - num(get(o_53298, NM(77), SITE(75865)))); }); (t113067 * num(get(o_53298, NM(114), SITE(75866)))); }); (t113069 - (num(({ Value t113068 = get(q2_53300, NM(58), SITE(75867)); add(t113068, get(o_53298, NM(58), SITE(75868))); })) / 2.0)); });
if (((d_53301 < (({ double t113070 = (-num(get(q2_53300, NM(58), SITE(75869)))); (t113070 - num(get(o_53298, NM(58), SITE(75870)))); }) - 2.0)) || (d_53301 > ((num(({ Value t113071 = get(q2_53300, NM(167), SITE(75871)); add(t113071, get(o_53298, NM(167), SITE(75872))); })) * 2.4) + 6.0)))) {
continue;
}
double y_53302 = ({ double t113082 = ({ double t113081 = (({ double t113080 = ({ double t113078 = std::fabs(({ Value t113076 = ({ const Value t113072 = get(self, NM(4), SITE(75873)); ({ const Value t113073[] = {get(q2_53300, NM(77), SITE(75874)), get(q2_53300, NM(53), SITE(75875)), get(q2_53300, NM(114), SITE(75876))}; invoke(t113072, NM(108), SITE(75877), t113073, uint32_t(3)); }); }); (num(t113076) - num(({ const Value t113074 = get(self, NM(4), SITE(75878)); ({ const Value t113075[] = {get(o_53298, NM(77), SITE(75879)), Value(0.0), get(o_53298, NM(114), SITE(75880))}; invoke(t113074, NM(108), SITE(75881), t113075, uint32_t(3)); }); }))); })); (t113078 - num(({ const Value t113077[] = {q2_53300}; call(G.halfOf_798, undefined, t113077, uint32_t(1)); }))); }); (t113080 - num(({ const Value t113079[] = {o_53298}; call(G.halfOf_798, undefined, t113079, uint32_t(1)); }))); }) - 0.35); (t113081 - (less(get(o_53298, NM(58), SITE(75882)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t113082 - (less(get(q2_53300, NM(58), SITE(75883)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_53299 = Value(({ Value t113085 = to_53299; Jmin(num(t113085), ((y_53302 / 3.7) - num(({ const Value t113083 = self; ({ const Value t113084[] = {q2_53300}; invoke(t113083, NM(2215), SITE(75884), t113084, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_53299)));
}
// steer 23645
Value w8002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53330 = c[0]; Value to_53331 = c[1]; Value on13_53332 = c[2]; Value dt_53333 = c[3]; Value rate_53334 = c[4]; Value sharp_53335 = c[5]; 
double d_53336 = (truthy(on13_53332) ? (num(to_53331) - num(get(o_53330, NM(53), SITE(75902)))) : 0.0); double k_53337 = (equal(sharp_53335, Value(2.0)) ? 2.0 : (truthy(sharp_53335) ? 1.0 : 0.0)); bool back5_53338 = ((std::fabs(num(({ const Value t113125 = get(o_53330, NM(2751), SITE(75903)); truthy(t113125) ? t113125 : Value(0.0); }))) > 0.1) && ((num(get(o_53330, NM(2751), SITE(75904))) * d_53336) < 0.0));
if (!back5_53338) {
(void)({ const double t113128 = ((std::fabs(num(({ const Value t113127 = get(o_53330, NM(2751), SITE(75906)); truthy(t113127) ? t113127 : Value(0.0); }))) < 0.05) ? k_53337 : Jmax(k_53337, num(({ const Value t113126 = get(o_53330, NM(1307), SITE(75905)); truthy(t113126) ? t113126 : Value(0.0); })))); set(o_53330, NM(1307), Value(t113128), SITE(75907)); t113128; });
}
double acc_53339 = ({ double t113135 = ({ Value t113132 = ({ const Value t113129[] = {o_53330, Value((back5_53338 ? Jmax(k_53337, num(({ const Value t113130 = get(o_53330, NM(1307), SITE(75908)); truthy(t113130) ? t113130 : Value(0.0); }))) : k_53337))}; call(G.sway_803, undefined, t113129, uint32_t(2)); }); (num(t113132) * num(({ const Value t113131 = get(get(get(self, NM(552), SITE(75909)), NM(601), SITE(75910)), NM(642), SITE(75911)); truthy(t113131) ? t113131 : Value(1.0); }))); }); (t113135 * num((((k_53337 == 2.0) || (equal(get(o_53330, NM(1307), SITE(75915)), Value(2.0)) && (std::fabs(num(({ const Value t113134 = get(o_53330, NM(2751), SITE(75916)); truthy(t113134) ? t113134 : Value(0.0); }))) > 0.1))) ? ({ const Value t113133 = get(get(self, NM(552), SITE(75912)), NM(601), SITE(75913)); invoke(t113133, NM(2756), SITE(75914), nullptr, uint32_t(0)); }) : Value(1.0)))); }); double top2_53340 = Jmin(num(rate_53334), num(({ const Value t113136[] = {o_53330}; call(G.slide_804, undefined, t113136, uint32_t(1)); }))); Value u_53341 = ({ const Value t113137[] = {Value((Jsign(d_53336) * Jmin((4.0 * std::fabs(d_53336)), std::sqrt(((2.1 * acc_53339) * std::fabs(d_53336)))))), Value((-top2_53340)), Value(top2_53340)}; call(G.clamp4_220, undefined, t113137, uint32_t(3)); }); Value V3_53342 = ({ const Value t113138 = get(o_53330, NM(2751), SITE(75917)); truthy(t113138) ? t113138 : Value(0.0); }); double a2_53343 = ((acc_53339 * (((std::fabs(num(u_53341)) < std::fabs(num(V3_53342))) || ((num(u_53341) * num(V3_53342)) < 0.0)) ? G.FIRMER_802 : 1.0)) * num(dt_53333));
(void)({ const Value t113140 = add(V3_53342, ({ const Value t113139[] = {Value((num(u_53341) - num(V3_53342))), Value((-a2_53343)), Value(a2_53343)}; call(G.clamp4_220, undefined, t113139, uint32_t(3)); })); set(o_53330, NM(2751), t113140, SITE(75918)); t113140; });
Value n3_53344 = ({ Value t113141 = get(o_53330, NM(53), SITE(75919)); add(t113141, Value((num(get(o_53330, NM(2751), SITE(75920))) * num(dt_53333)))); });
if (truthy(({ const Value t113143 = ({ const Value t113142 = on13_53332; !truthy(t113142) ? t113142 : Value((((num(to_53331) - num(n3_53344)) * d_53336) <= 0.0)); }); !truthy(t113143) ? t113143 : Value((std::fabs(num(get(o_53330, NM(2751), SITE(75921)))) < 0.06)); }))) {
{
(void)({ const Value t113144 = to_53331; set(o_53330, NM(53), t113144, SITE(75922)); t113144; });
(void)({ const double t113145 = 0.0; set(o_53330, NM(2751), Value(t113145), SITE(75923)); t113145; });
}
} else {
(void)({ const Value t113146 = n3_53344; set(o_53330, NM(53), t113146, SITE(75924)); t113146; });
}
return undefined;
}
// function 24198
Value w8016(const Call& c) { (void)c;   const Value o_53478 = c.fn->held_()[0]; const Value q2_53481 = c.fn->held_()[1];  Value x_53550 = c[0]; 
if (truthy(({ const Value t114110 = ({ const Value t114108 = ({ const bool t114106 = (equal(x_53550, o_53478) || ({ Value t114105 = get(x_53550, NM(114), SITE(77193)); !equal(t114105, get(o_53478, NM(114), SITE(77194))); })); t114106 ? Value(t114106) : get(x_53550, NM(523), SITE(77195)); }); truthy(t114108) ? t114108 : Value(({ Value t114107 = get(x_53550, NM(167), SITE(77196)); less(t114107, add(get(o_53478, NM(167), SITE(77197)), Value(2.0)), 0); })); }); truthy(t114110) ? t114110 : Value(less((less(get(x_53550, NM(114), SITE(77201)), Value(0.0), 1) ? get(x_53550, NM(53), SITE(77198)) : ({ Value t114109 = get(x_53550, NM(53), SITE(77199)); add(t114109, get(q2_53481, NM(235), SITE(77200))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_53551 = ({ double t114114 = ({ double t114112 = ({ Value t114111 = get(o_53478, NM(77), SITE(77202)); (num(t114111) - num(get(x_53550, NM(77), SITE(77203)))); }); (t114112 * num(get(o_53478, NM(114), SITE(77204)))); }); (t114114 - (num(({ Value t114113 = get(o_53478, NM(58), SITE(77205)); add(t114113, get(x_53550, NM(58), SITE(77206))); })) / 2.0)); });
return Value(((g_53551 > (-1.0)) && ((g_53551 / ({ Value t114115 = get(x_53550, NM(167), SITE(77207)); (num(t114115) - num(get(o_53478, NM(167), SITE(77208)))); })) < 3.2)));
}
// sittalk 24898
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value t_53747 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t114571[] = {Value((num(t_53747) * 2.2))}; call(G.sin2_844, undefined, t114571, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114572[] = {Value((num(t_53747) * 3.0))}; call(G.sin2_844, undefined, t114572, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t114573[] = {Value((num(t_53747) * 2.0))}; call(G.sin2_844, undefined, t114573, uint32_t(1)); }))))});
}
// head 24963
Value w8108(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.36)}), G.E_858, Value(0.0)});
}
// gun 25026
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value t_53837 = c[0]; 
return made(SHAPE(1373), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t114733[] = {Value((num(t_53837) * 60.0))}; call(G.sin2_844, undefined, t114733, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t114734[] = {Value((num(t_53837) * 70.0))}; call(G.sin2_844, undefined, t114734, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// into 29420
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54371 = c[0]; Value t115693 = c[1]; if (t115693.undef()) t115693 = Value(3.0); Value shift_54372 = t115693; 
Value k_54373 = add(add(Value(Jround((num(len2_54371) * 5.0))), TX(197)), shift_54372);
Value n3_54374 = ({ const Value t115694 = G.into__1020; ({ const Value t115695[] = {k_54373}; invoke(t115694, NM(176), SITE(78217), t115695, uint32_t(1)); }); });
if (({ Value t115696 = n3_54374; equal(t115696, ({ 0.0; undefined; })); })) {
{
(void)(n3_54374 = Value(99.0));
double w_54375 = (less(len2_54371, Value(5.4), 0) ? 1.8 : (less(len2_54371, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_54376 = listed({made(SHAPE(1413), {({ const Value t115697[] = {Value(0.0), get(G.STOP_672, NM(854), SITE(78218)), Value(4.6), Value(1.9)}; call(G.box3_1012, undefined, t115697, uint32_t(4)); })})});
{ double s2_54377 = (-4.0);
for (; (s2_54377 < 14.0); (void)(s2_54377 = (s2_54377 + 0.25))) {
{
Value rec_54378 = Value(array()); Value q2_54379 = ({ Value t115699 = made(SHAPE(1414), {Value(s2_54377), add(get(G.STOP_672, NM(854), SITE(78219)), shift_54372), Value(0.0), len2_54371, Value(0.0), Value(w_54375)}); Value t115700 = get(G.STOP_672, NM(854), SITE(78220)); f757(t115699, t115700, Value(0.0), T4_54376, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_54378, undefined); });
if (({ Value t115701 = get(q2_54379, NM(860), SITE(78221)); !equal(t115701, ({ 0.0; undefined; })); })) {
{
(void)(n3_54374 = Value(({ double t115702 = (num(get(rec_54378, NM(75), SITE(78222))) - 2.3); (t115702 - (num(len2_54371) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t115703 = G.into__1020; ({ const Value t115704[] = {k_54373, n3_54374}; invoke(t115703, NM(179), SITE(78223), t115704, uint32_t(2)); }); });
}
}
return n3_54374;
}
// function 29619
Value w8320(const Call& c) { Globals& G = *now_; (void)c;     Value u_54471 = c[0]; 
return made(SHAPE(185), {({ Value t115906 = get(u_54471, NM(7), SITE(78424)); add(t115906, Value((num(get(u_54471, NM(4), SITE(78425))) / 2.0))); }), get(G.IN_1049, NM(533), SITE(78426)), get(u_54471, NM(135), SITE(78427))});
}
// function 30718
Value w8393(const Call& c) { (void)c;   const double gone2_54761 = num(c.fn->held_()[0]);  Value e_54762 = c[0]; 
return Value(less(get(e_54762, NM(53), SITE(79581)), Value((gone2_54761 - 0.4)), 1));
}
// behind 37902
Value w8707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55728 = c[0]; Value z_55729 = c[1]; Value half5_55730 = c[2]; Value X_55731 = c[3]; Value Z03_55732 = c[4]; Value h4_55733 = c[5]; 
const Value t121552 = get(self, NM(805), SITE(83045)); needObject(t121552); Value s2_55734 = get(t121552, NM(77), SITE(83046)); Value dz_55735 = get(t121552, NM(285), SITE(83047)); double k_55736 = (1.0 / num(add(z_55729, dz_55735))); double K_55737 = (1.0 / num(add(Z03_55732, dz_55735))); double a2_55738 = (((num(x_55728) - num(half5_55730)) - num(s2_55734)) * k_55736); double b_55739 = ((num(add(x_55728, half5_55730)) - num(s2_55734)) * k_55736); double A3_55740 = (((num(X_55731) - num(h4_55733)) - num(s2_55734)) * K_55737); double B12_55741 = ((num(add(X_55731, h4_55733)) - num(s2_55734)) * K_55737);
return ({ const Value t121553[] = {Value((({ Value t121556 = ({ const Value t121554[] = {Value(b_55739), Value(B12_55741)}; call(G.min8_1160, undefined, t121554, uint32_t(2)); }); (num(t121556) - num(({ const Value t121555[] = {Value(a2_55738), Value(A3_55740)}; call(G.max8_1161, undefined, t121555, uint32_t(2)); }))); }) / (b_55739 - a2_55738))), Value(0.0), Value(1.0)}; call(G.clamp6_1166, undefined, t121553, uint32_t(3)); });
}
// courier 38184
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value K_55935 = c[0]; Value a2_55936 = c[1]; Value x_55937 = c[2]; Value y_55938 = c[3]; Value m3_55939 = c[4]; Value t_55940 = c[5]; Value line8_55941 = c[6]; 
Value P14_55942 = ({ const Value t121960[] = {K_55935, a2_55936, x_55937, y_55938, m3_55939, line8_55941}; call(G.pen2_1184, undefined, t121960, uint32_t(6)); });
(void)({ const Value t121961 = P14_55942; ({ const Value t121962[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6780)}; invoke(t121961, NM(248), SITE(83345), t121962, uint32_t(5)); }); });
for (Walk t121963(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t121963.next();) { Value q2_55943 = t121963.now();
(void)({ const Value t121964[] = {P14_55942, t_55940, q2_55943, Value(0.12)}; call(G.wheel2_1185, undefined, t121964, uint32_t(4)); });
}
(void)({ const Value t121965 = P14_55942; ({ const Value t121966[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t121967[] = {({ const Value t121968 = get(a2_55936, NM(149), SITE(83346)); truthy(t121968) ? t121968 : TX(6781); })}; call(t_55940, undefined, t121967, uint32_t(1)); })}; invoke(t121965, NM(278), SITE(83347), t121966, uint32_t(2)); }); });
(void)({ const Value t121969 = P14_55942; ({ const Value t121970[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t121971[] = {TX(6782)}; call(t_55940, undefined, t121971, uint32_t(1)); })}; invoke(t121969, NM(278), SITE(83348), t121970, uint32_t(2)); }); });
(void)({ const Value t121972 = P14_55942; ({ const Value t121973[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t121974[] = {TX(6783)}; call(t_55940, undefined, t121974, uint32_t(1)); }), Value(0.05)}; invoke(t121972, NM(48), SITE(83349), t121973, uint32_t(3)); }); });
(void)({ const Value t121975 = P14_55942; ({ const Value t121976[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_55941, Value(0.014)}; invoke(t121975, NM(48), SITE(83350), t121976, uint32_t(3)); }); });
(void)({ const Value t121977 = P14_55942; ({ const Value t121978[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t121979[] = {TX(1047)}; call(t_55940, undefined, t121979, uint32_t(1)); })}; invoke(t121977, NM(278), SITE(83351), t121978, uint32_t(2)); }); });
(void)({ const Value t121980 = P14_55942; ({ const Value t121981[] = {Value(0.4), Value(0.36), Value(0.03), TX(6784), Value(false)}; invoke(t121980, NM(231), SITE(83352), t121981, uint32_t(5)); }); });
return undefined;
}
// hat 38294
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value K_56126 = c[0]; Value a2_56127 = c[1]; Value x_56128 = c[2]; Value y_56129 = c[3]; Value m3_56130 = c[4]; Value t_56131 = c[5]; Value line8_56132 = c[6]; 
Value P14_56133 = ({ const Value t122175[] = {K_56126, a2_56127, x_56128, y_56129, m3_56130, line8_56132}; call(G.pen2_1184, undefined, t122175, uint32_t(6)); });
(void)({ const Value t122176 = P14_56133; ({ const Value t122177[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t122178[] = {({ const Value t122179 = get(a2_56127, NM(149), SITE(83430)); truthy(t122179) ? t122179 : TX(363); })}; call(t_56131, undefined, t122178, uint32_t(1)); })}; invoke(t122176, NM(278), SITE(83431), t122177, uint32_t(2)); }); });
return undefined;
}
// gearbox 46150
Value w9055(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1514;
}
// function 46644
Value w9185(const Call& c) { (void)c;     Value m3_57675 = c[0]; 
return get(m3_57675, NM(1972), SITE(85406));
}
// function 46685
Value w9194(const Call& c) { (void)c;   const Value P14_57703 = c.fn->held_()[0]; const Value g_57705 = c.fn->held_()[1];  Value x_57707 = c[0]; Value y_57708 = c[1]; 
(void)(x_57707 = Value((num(x_57707) * num(P14_57703))));
(void)(y_57708 = Value((num(y_57708) * num(P14_57703))));
double i_57709 = std::floor(num(x_57707)); double j_57710 = std::floor(num(y_57708));
double m3_57711 = 9.0;
{ double b_57712 = (-1.0);
for (; (b_57712 < 2.0); (b_57712 = (b_57712 + 1.0))) {
{ double a2_57713 = (-1.0);
for (; (a2_57713 < 2.0); (a2_57713 = (a2_57713 + 1.0))) {
{
double o_57714 = (({ double t125488 = (Jmod(num(add(Value((j_57710 + b_57712)), P14_57703)), num(P14_57703)) * num(P14_57703)); (t125488 + Jmod(num(add(Value((i_57709 + a2_57713)), P14_57703)), num(P14_57703))); }) * 2.0); double dx_57715 = ({ Value t125490 = ({ double t125489 = (i_57709 + a2_57713); add(Value(t125489), element(g_57705, o_57714)); }); (num(t125490) - num(x_57707)); }); double dy_57716 = ({ Value t125492 = ({ double t125491 = (j_57710 + b_57712); add(Value(t125491), element(g_57705, (o_57714 + 1.0))); }); (num(t125492) - num(y_57708)); }); double d_57717 = ((dx_57715 * dx_57715) + (dy_57716 * dy_57716));
if ((d_57717 < m3_57711)) {
(void)(m3_57711 = d_57717);
}
}
} }
} }
return Value(m3_57711);
}
// size 47402
Value w9252(const Call& c) { (void)c;     Value q2_58290 = c[0]; 
return Value(({ Value t126222 = get(get(q2_58290, NM(675), SITE(85440)), NM(27), SITE(85441)); (num(t126222) * num(get(get(q2_58290, NM(675), SITE(85442)), NM(40), SITE(85443)))); }));
}
// begin 48654
Value w9303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_58509 = c[0]; 
Value k_58510 = ({ const Value t126886 = ({ const Value t126878 = self; ({ const Value t126879[] = {({ const Value t126884 = ({ const Value t126882 = ({ const Value t126880 = global(NM(50), SITE(86150)); ({ const Value t126881[] = {G.START3_1455}; invoke(t126880, NM(51), SITE(86151), t126881, uint32_t(1)); }); }); ({ const Value t126883[] = {Value(function(w9304, "", 1, {self}, 2))}; invoke(t126882, NM(16), SITE(86152), t126883, uint32_t(1)); }); }); ({ const Value t126885[] = {Value(function(w9305, "", 1, {}, 2))}; invoke(t126884, NM(52), SITE(86153), t126885, uint32_t(1)); }); })}; invoke(t126878, NM(919), SITE(86154), t126879, uint32_t(1)); }); }); truthy(t126886) ? t126886 : TX(6931); }); Value c2_58511 = element(G.COURSE_1454, k_58510);
(void)({ const Value t126891 = ({ Value t126890 = get(c2_58511, NM(95), SITE(86155)); add(t126890, Value((({ double t126889 = ({ Value t126887 = get(c2_58511, NM(96), SITE(86156)); (num(t126887) - num(get(c2_58511, NM(95), SITE(86157)))); }); (t126889 * num(({ const Value t126888 = self; invoke(t126888, NM(1269), SITE(86158), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(494), t126891, SITE(86159)); t126891; });
(void)({ const Value t126892 = self; ({ const Value t126893[] = {k_58510, seconds_58509}; invoke(t126892, NM(363), SITE(86160), t126893, uint32_t(2)); }); });
return undefined;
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
// beat 49900
Value w9394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_58978 = c[0]; Value t128778 = c[1]; if (t128778.undef()) t128778 = Value(0.0); Value id_58979 = t128778; 
Value r_58980 = get(here3_58978, NM(103), SITE(87721));
(void)({ const Value t128780 = self; Value t128779 = get(t128780, NM(1755), SITE(87722)); if (t128779.none()) { t128779 = Value(0.0); set(t128780, NM(1755), t128779, SITE(87723)); } t128779; });
return ({ double t128784 = ({ Value t128782 = get(self, NM(1755), SITE(87724)); (num(t128782) * (0.9 + (0.2 * num(({ const Value t128781[] = {id_58979, Value(72.0)}; call(G.hash_224, undefined, t128781, uint32_t(2)); }))))); }); add(Value(t128784), ({ const Value t128783[] = {id_58979, Value(73.0)}; call(G.hash_224, undefined, t128783, uint32_t(2)); })); });
}
// function 50034
Value w9409(const Call& c) { (void)c;   const double tip2_59065 = num(c.fn->held_()[0]); const double H6_59062 = num(c.fn->held_()[1]); const double N8_59072 = num(c.fn->held_()[2]);  Value __59085 = c[0]; Value i_59086 = c[1]; 
return Value((tip2_59065 + ((H6_59062 - tip2_59065) * Jpow((num(i_59086) / N8_59072), 1.35))));
}
// function 50454
Value w9447(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59356 = c[0]; 
return element(get(R3_59301, NM(1386), SITE(88459)), i_59356);
}
// stand2 51294
Value w9517(const Call& c) { Globals& G = *now_; (void)c;     Value p_60149 = c[0]; Value t130884 = c[1]; if (t130884.undef()) t130884 = Value(0.36); Value h4_60150 = t130884; 
(void)({ const Value t130885 = p_60149; ({ const Value t130886[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6975)}; invoke(t130885, NM(221), SITE(89475), t130886, uint32_t(2)); }); });
(void)({ const Value t130887 = p_60149; ({ const Value t130888[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6976), Value(0.0)}; invoke(t130887, NM(221), SITE(89476), t130888, uint32_t(3)); }); });
(void)({ const Value t130889 = p_60149; ({ const Value t130890[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_60150) - 0.2))), G.STEEL3_1494}; invoke(t130889, NM(126), SITE(89477), t130890, uint32_t(5)); }); });
(void)({ const Value t130891 = p_60149; ({ const Value t130892[] = {glue({TX(6988), h4_60150, TX(6989), Value((num(h4_60150) - 0.035)), TX(6990), h4_60150, TX(6991), Value((num(h4_60150) - 0.012)), TX(6992)}), TX(1636)}; invoke(t130891, NM(217), SITE(89478), t130892, uint32_t(2)); }); });
return undefined;
}
// clamp10 52712
Value w9653(const Call& c) { (void)c;     Value x_60551 = c[0]; Value t132026 = c[1]; if (t132026.undef()) t132026 = Value(0.0); Value a2_60552 = t132026; Value t132027 = c[2]; if (t132027.undef()) t132027 = Value(1.0); Value b_60553 = t132027; 
return (less(x_60551, a2_60552, 0) ? a2_60552 : (less(x_60551, b_60553, 1) ? b_60553 : x_60551));
}
// function 53552
Value w9693(const Call& c) { (void)c;     Value r_60842 = c[0]; 
return element(r_60842, 0.0);
}
// function 54082
Value w9719(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_60919 = c.fn->held_()[0];  Value p_60920 = c[0]; 
return ({ Obj* t132698 = object(2); copyInto(t132698, p_60920); t132698->put(NM(327), add(view10_60919, ({ const Value t132699[] = {Value((num(get(p_60920, NM(327), SITE(90502))) - num(view10_60919)))}; call(G.squeeze_1675, undefined, t132699, uint32_t(1)); }))); Value{t132698}; });
}
// draw 54134
Value w9730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60949 = c[0]; Value key7_60950 = c[1]; Value x_60951 = c[2]; Value y_60952 = c[3]; Value m3_60953 = c[4]; Value box10_60954 = c[5]; Value turn5_60955 = c[6]; Value paint4_60956 = c[7]; Value again3_60957 = c[8]; Value t132758 = c[9]; if (t132758.undef()) t132758 = Value(1000000000.0); Value high4_60958 = t132758; 
if (truthy(({ const Value t132761 = ({ const Value t132759 = get(self, NM(2046), SITE(90565)); ({ const Value t132760[] = {key7_60950}; invoke(t132759, NM(57), SITE(90566), t132760, uint32_t(1)); }); }); truthy(t132761) ? t132761 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_60956, undefined, nullptr, uint32_t(0));
}
Value e_60959 = ({ const Value t132762 = get(self, NM(235), SITE(90567)); ({ const Value t132763[] = {key7_60950}; invoke(t132762, NM(176), SITE(90568), t132763, uint32_t(1)); }); });
if (truthy(({ const Value t132765 = e_60959; !truthy(t132765) ? t132765 : Value(({ Value t132764 = get(get(e_60959, NM(324), SITE(90569)), NM(283), SITE(90570)); !equal(t132764, (equal(get(c2_60949, NM(312), SITE(90572)), Value(true)) ? get(c2_60949, NM(283), SITE(90571)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t132766 = self; ({ const Value t132767[] = {key7_60950, e_60959}; invoke(t132766, NM(913), SITE(90573), t132767, uint32_t(2)); }); });
(void)(e_60959 = null);
}
}
if (truthy(e_60959)) {
{
(void)({ Value t132769 = e_60959; ({ const Value t132768 = get(self, NM(115), SITE(90574)); set(t132769, NM(2876), t132768, SITE(90575)); t132768; }); });
(void)({ const Value t132770 = m3_60953; set(e_60959, NM(2957), t132770, SITE(90576)); t132770; });
if ((({ Value t132771 = get(e_60959, NM(635), SITE(90577)); less(t132771, element(box10_60954, 1.0), 0); }) && less(get(e_60959, NM(635), SITE(90578)), high4_60958, 0))) {
{
(void)({ const Value t132772 = self; ({ const Value t132773[] = {key7_60950, e_60959}; invoke(t132772, NM(913), SITE(90579), t132773, uint32_t(2)); }); });
(void)(e_60959 = null);
}
}
}
}
if (!truthy(e_60959)) {
{
Value d_60961 = get(self, NM(217), SITE(90580)); double up6_60962 = ({ Value t132774 = element(box10_60954, 1.0); Jmin(num(t132774), num(add(high4_60958, Value((60.0 / num(m3_60953)))))); }); double ox_60963 = (std::ceil((((-num(element(box10_60954, 0.0))) * num(m3_60953)) * num(d_60961))) + 3.0); double oy_60964 = (std::ceil(((up6_60962 * num(m3_60953)) * num(d_60961))) + 3.0); double W8_60965 = ((ox_60963 + std::ceil(((num(element(box10_60954, 2.0)) * num(m3_60953)) * num(d_60961)))) + 3.0); double H6_60966 = ((oy_60964 + std::ceil(((num(element(box10_60954, 3.0)) * num(m3_60953)) * num(d_60961)))) + 3.0);
if ((((!((W8_60965 > 0.0) && (H6_60966 > 0.0)) || ((W8_60965 * H6_60966) > G.BIG3_1683)) || less(get(self, NM(12), SITE(90581)), Value(0.0), 2)) || ({ Value t132775 = add(get(self, NM(2955), SITE(90582)), Value(((W8_60965 * H6_60966) * 4.0))); less(t132775, Value(G.MOST8_1682), 1); }))) {
return call(paint4_60956, undefined, nullptr, uint32_t(0));
}
Value el2_60967 = (equal(get(c2_60949, NM(312), SITE(90587)), Value(true)) ? ({ const Value t132776 = get(c2_60949, NM(283), SITE(90583)); ({ const Value t132777[] = {Value(W8_60965), Value(H6_60966)}; invoke(t132776, NM(1166), SITE(90584), t132777, uint32_t(2)); }); }) : ({ const Value t132778 = global(NM(5), SITE(90585)); ({ const Value t132779[] = {TX(18)}; invoke(t132778, NM(39), SITE(90586), t132779, uint32_t(1)); }); }));
(void)({ const double t132780 = W8_60965; set(el2_60967, NM(27), Value(t132780), SITE(90588)); t132780; });
(void)({ const double t132781 = H6_60966; set(el2_60967, NM(40), Value(t132781), SITE(90589)); t132781; });
Value X_60968 = ({ const Value t132782 = el2_60967; ({ const Value t132783[] = {TX(19)}; invoke(t132782, NM(41), SITE(90590), t132783, uint32_t(1)); }); });
if (!truthy(X_60968)) {
return call(paint4_60956, undefined, nullptr, uint32_t(0));
}
(void)(e_60959 = made(SHAPE(1575), {el2_60967, X_60968, Value(up6_60962), Value(W8_60965), Value(H6_60966), Value(ox_60963), Value(oy_60964), m3_60953, m3_60953, m3_60953, null, null, get(self, NM(115), SITE(90591))}));
if (truthy(({ const Value t132784 = self; ({ const Value t132785[] = {e_60959, x_60951, y_60952, turn5_60955, paint4_60956}; invoke(t132784, NM(161), SITE(90592), t132785, uint32_t(5)); }); }))) {
{
(void)({ const Value t132786 = get(self, NM(2046), SITE(90593)); ({ const Value t132787[] = {key7_60950}; invoke(t132786, NM(232), SITE(90594), t132787, uint32_t(1)); }); });
(void)({ const double t132789 = ({ const double t132788 = 0.0; set(el2_60967, NM(40), Value(t132788), SITE(90595)); t132788; }); set(el2_60967, NM(27), Value(t132789), SITE(90596)); t132789; });
return call(paint4_60956, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t132790 = get(self, NM(235), SITE(90597)); ({ const Value t132791[] = {key7_60950, e_60959}; invoke(t132790, NM(179), SITE(90598), t132791, uint32_t(2)); }); });
(void)({ const Value t132792 = self; const Value t132794 = get(t132792, NM(2955), SITE(90599)); const Value t132795 = add(t132794, Value(((W8_60965 * H6_60966) * 4.0))); set(t132792, NM(2955), t132795, SITE(90600)); t132795; });
}
} else {
if (truthy(({ const bool t132799 = (less(get(self, NM(12), SITE(90601)), Value(0.0), 1) && ({ Value t132796 = get(e_60959, NM(53), SITE(90602)); !equal(t132796, get(self, NM(115), SITE(90603))); })); !t132799 ? Value(t132799) : ({ const Value t132797 = self; ({ const Value t132798[] = {e_60959}; invoke(t132797, NM(385), SITE(90604), t132798, uint32_t(1)); }); }); }))) {
{
double q3_60969 = (num(m3_60953) / num(get(e_60959, NM(2960), SITE(90605))));
if (((q3_60969 > 1.008) || (q3_60969 < 0.97))) {
{
(void)({ const Value t132800 = self; ({ const Value t132801[] = {key7_60950, e_60959}; invoke(t132800, NM(913), SITE(90606), t132801, uint32_t(2)); }); });
return ({ const Value t132802 = self; ({ const Value t132803[] = {c2_60949, key7_60950, x_60951, y_60952, m3_60953, box10_60954, turn5_60955, paint4_60956, again3_60957, high4_60958}; invoke(t132802, NM(307), SITE(90607), t132803, uint32_t(10)); }); });
}
}
(void)({ const Value t132804 = m3_60953; set(e_60959, NM(235), t132804, SITE(90608)); t132804; });
(void)({ const Value t132805 = get(e_60959, NM(83), SITE(90609)); ({ const Value t132806[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t132805, NM(1039), SITE(90610), t132806, uint32_t(6)); }); });
(void)({ const Value t132807 = get(e_60959, NM(83), SITE(90611)); ({ const Value t132808[] = {Value(0.0), Value(0.0), get(e_60959, NM(770), SITE(90612)), get(e_60959, NM(200), SITE(90613))}; invoke(t132807, NM(1770), SITE(90614), t132808, uint32_t(4)); }); });
(void)({ const Value t132809 = self; ({ const Value t132810[] = {e_60959, x_60951, y_60952, turn5_60955, paint4_60956}; invoke(t132809, NM(161), SITE(90615), t132810, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_60959, NM(499), SITE(90616)), NM(1290), SITE(90617)), SITE(90618)))) {
(void)({ const Value t132811[] = {get(get(e_60959, NM(499), SITE(90619)), NM(1290), SITE(90620))}; call(again3_60957, undefined, t132811, uint32_t(1)); });
}
double q2_60960 = ({ double t132812 = (num(m3_60953) / num(get(e_60959, NM(235), SITE(90621)))); (t132812 / num(get(self, NM(217), SITE(90622)))); });
(void)({ const Value t132813 = c2_60949; ({ const Value t132814[] = {get(e_60959, NM(324), SITE(90623)), Value((num(x_60951) - (num(get(e_60959, NM(2958), SITE(90624))) * q2_60960))), Value((num(y_60952) - (num(get(e_60959, NM(2959), SITE(90625))) * q2_60960))), Value((num(get(e_60959, NM(770), SITE(90626))) * q2_60960)), Value((num(get(e_60959, NM(200), SITE(90627))) * q2_60960))}; invoke(t132813, NM(46), SITE(90628), t132814, uint32_t(5)); }); });
({ const Value t132815 = self; const Value t132817 = get(t132815, NM(329), SITE(90629)); const double t132818 = (num(t132817) + 1.0); set(t132815, NM(329), Value(t132818), SITE(90630)); t132818; });
if (truthy(lengthOf(get(e_60959, NM(499), SITE(90631)), SITE(90632)))) {
(void)({ const Value t132819[] = {get(e_60959, NM(499), SITE(90633))}; call(again3_60957, undefined, t132819, uint32_t(1)); });
}
return undefined;
}
// boulder 54718
Value w9761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61185 = c[0]; 
Value l_61186 = Value(array()); Value c2_61187 = Value(array());
{ double i_61188 = 0.0;
for (; (i_61188 <= 7.0); (i_61188 = (i_61188 + 1.0))) {
{
double a2_61189 = (M_PI * (1.0 - (i_61188 / 7.0))); double r_61190 = (0.84 + (0.22 * num(({ const Value t133270[] = {s2_61185, Value(i_61188)}; call(G.hash_224, undefined, t133270, uint32_t(2)); })))); Value p_61191 = listed({Value(((std::cos(a2_61189) * r_61190) * (1.0 + (0.3 * num(({ const Value t133271[] = {s2_61185, Value(20.0)}; call(G.hash_224, undefined, t133271, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_61189), 0.72) * r_61190) * (0.7 + (0.2 * num(({ const Value t133272[] = {s2_61185, Value(21.0)}; call(G.hash_224, undefined, t133272, uint32_t(2)); })))))))});
(void)({ const Value t133273 = l_61186; ({ const Value t133274[] = {p_61191}; invoke(t133273, NM(2), SITE(90964), t133274, uint32_t(1)); }); });
if (((i_61188 > 1.0) && (i_61188 < 7.0))) {
(void)({ const Value t133275 = c2_61187; ({ const Value t133276[] = {p_61191}; invoke(t133275, NM(2), SITE(90965), t133276, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133282 = listed({({ Arr* t133277 = array(2); spread(t133277, c2_61187); spread(t133277, ({ const Value t133280 = ({ const Value t133279 = ({ const Value t133278 = c2_61187; invoke(t133278, NM(211), SITE(90966), nullptr, uint32_t(0)); }); invoke(t133279, NM(201), SITE(90967), nullptr, uint32_t(0)); }); ({ const Value t133281[] = {Value(function(w9762, "", 2, {s2_61185}, 2))}; invoke(t133280, NM(16), SITE(90968), t133281, uint32_t(1)); }); })); Value{t133277}; })}); set(l_61186, NM(243), t133282, SITE(90969)); t133282; });
return l_61186;
}
// malga 59673
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value K_61657 = c[0]; Value i_61658 = c[1]; Value T4_61659 = c[2]; 
Value P14_61660 = f126(K_61657, T4_61659, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t134356 = T4_61659; ({ const Value t134357[] = {Value(1.0)}; invoke(t134356, NM(126), SITE(91548), t134357, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_61661 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t134358 = P14_61660; ({ const Value t134359[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1763, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t134358, NM(151), SITE(91549), t134359, uint32_t(9)); }); });
(void)({ const Value t134360 = P14_61660; ({ const Value t134361[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_61661, Value(false)}; invoke(t134360, NM(82), SITE(91550), t134361, uint32_t(6)); }); });
(void)({ const Value t134362 = P14_61660; ({ const Value t134363[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_61658, NM(106), SITE(91551))}; invoke(t134362, NM(254), SITE(91552), t134363, uint32_t(9)); }); });
(void)({ const Value t134364 = P14_61660; ({ const Value t134365[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t134364, NM(151), SITE(91553), t134365, uint32_t(9)); }); });
(void)({ const Value t134366 = P14_61660; ({ const Value t134367[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_61661}; invoke(t134366, NM(82), SITE(91554), t134367, uint32_t(5)); }); });
(void)({ const Value t134368 = P14_61660; ({ const Value t134369[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_61658, NM(106), SITE(91555)), Value(1.0))}; invoke(t134368, NM(254), SITE(91556), t134369, uint32_t(9)); }); });
(void)({ const Value t134370 = P14_61660; ({ const Value t134371[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_61658, NM(106), SITE(91557)), Value(2.0))}; invoke(t134370, NM(254), SITE(91558), t134371, uint32_t(9)); }); });
(void)({ const Value t134372 = P14_61660; ({ const Value t134373[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t134372, NM(82), SITE(91559), t134373, uint32_t(5)); }); });
(void)({ const Value t134374 = P14_61660; ({ const Value t134375[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t134374, NM(82), SITE(91560), t134375, uint32_t(5)); }); });
(void)({ const Value t134376 = P14_61660; ({ const Value t134377[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t134376, NM(260), SITE(91561), t134377, uint32_t(7)); }); });
(void)({ const Value t134378 = P14_61660; ({ const Value t134379[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_61660, NM(239), SITE(91562)), Value(0.9)}; invoke(t134378, NM(246), SITE(91563), t134379, uint32_t(3)); }); });
(void)({ const Value t134380 = P14_61660; ({ const Value t134381[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t134380, NM(245), SITE(91564), t134381, uint32_t(3)); }); });
{ double e_61662 = 0.0;
for (; (e_61662 < 4.0); (e_61662 = (e_61662 + 1.0))) {
(void)({ const Value t134383 = P14_61660; ({ const Value t134384[] = {Value(((-5.0) + (e_61662 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t134383, NM(82), SITE(91565), t134384, uint32_t(6)); }); });
} }
if (less(get(K_61657, NM(332), SITE(91566)), Value(0.3), 0)) {
(void)({ Value t134386; t134386 = ({ const Value t134387 = K_61657; const Value t134388 = get(t134387, NM(1446), SITE(91567)); if (t134388.none()) goto L134385; ({ const Value t134389[] = {made(SHAPE(1584), {get(i_61658, NM(77), SITE(91568)), get(i_61658, NM(108), SITE(91569)), Value(double(i32(num(get(i_61658, NM(106), SITE(91570)))) & i32(4095.0))), get(T4_61659, NM(126), SITE(91571))}), TX(6525), made(SHAPE(959), {Value(5.0)})}; call(t134388, t134387, t134389, uint32_t(3)); }); }); L134385: t134386; });
}
return undefined;
}
// function 59694
Value w9836(const Call& c) { (void)c;   const Value T4_61665 = c.fn->held_()[0];  Value q2_61668 = c[0]; 
return Value(({ double t134408 = (num(element(q2_61668, 1.0)) - 0.8); (t134408 - (1.4 * num(({ const Value t134406 = T4_61665; ({ const Value t134407[] = {Value(5.0), add(element(q2_61668, 0.0), Value(50.0))}; invoke(t134406, NM(126), SITE(91583), t134407, uint32_t(2)); }); })))); }));
}
// regions4 60875
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value old3_62420 = c[0]; Value shape11_62421 = c[1]; 
const Value t136237 = old3_62420; needObject(t136237); Value valley4_62422 = get(t136237, NM(306), SITE(92737)); Value village_62423 = get(t136237, NM(1986), SITE(92738)); Value pass2_62424 = get(t136237, NM(417), SITE(92739)); Value high4_62425 = get(t136237, NM(428), SITE(92740)); Value water5_62426 = made(SHAPE(1593), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1594), {({ Obj* t136238 = object(32); copyInto(t136238, valley4_62422); copyInto(t136238, water5_62426); t136238->put(NM(64), TX(7259)); t136238->put(NM(422), add(get(G.LEVEL3_1813, NM(1512), SITE(92741)), Value(8.0))); t136238->put(NM(70), Value(2600.0)); t136238->put(NM(474), Value(4.0)); t136238->put(NM(397), listed({Value(320.0), Value(440.0)})); t136238->put(NM(475), Value(2.4)); t136238->put(NM(288), Value(7.0)); t136238->put(NM(126), listed({Value(240.0), Value(1500.0)})); t136238->put(NM(437), Value(0.2)); t136238->put(NM(441), Value(13.0)); t136238->put(NM(273), Value(2.2)); t136238->put(NM(423), add(get(G.LEVEL3_1813, NM(1512), SITE(92742)), Value(5.0))); t136238->put(NM(350), Value((-0.05))); t136238->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1813, NM(1512), SITE(92743)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t136238->put(NM(340), get(G.BANK2_1814, NM(1512), SITE(92744))); t136238->put(NM(2976), Value(true)); t136238->put(NM(468), Value(80.0)); t136238->put(NM(898), Value(0.52)); t136238->put(NM(655), listed({add(get(G.LEVEL3_1813, NM(1512), SITE(92745)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t136238->put(NM(537), get(G.SHAPE2_1818, NM(1512), SITE(92746))); t136238->put(NM(1467), Value(0.1)); t136238->put(NM(60), Value(1.2)); t136238->put(NM(364), listed({Value(92.0), Value(114.0), Value(58.0)})); t136238->put(NM(850), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t136238->put(NM(1409), Value(0.2)); t136238->put(NM(455), listed({listed({TX(7260), Value(500.0), Value(900.0)}), listed({TX(7261), Value(500.0), Value(900.0)}), listed({TX(7262), Value(180.0), Value(252.0)}), listed({TX(7263), Value(250.0), Value(258.0)}), listed({TX(7258), Value(110.0), Value(170.0)}), listed({TX(7261), Value(500.0), Value(900.0)}), listed({TX(7264), Value(500.0), Value(900.0)}), listed({TX(7265), Value(160.0), Value(252.0)}), listed({TX(7260), Value(500.0), Value(900.0)}), listed({TX(7266), Value(270.0), Value(420.0)}), listed({TX(7262), Value(160.0), Value(252.0)})})); t136238->put(NM(892), Value(function(w9983, "species", 3, {}, 2))); t136238->put(NM(490), listed({listed({TX(6497), Value(2.0)}), listed({TX(6499), Value(2.4)}), listed({TX(7267), Value(1.4)}), listed({TX(7268), Value(1.0)})})); t136238->put(NM(1133), listed({listed({TX(7269), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7270), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7271), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7272), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7273), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7274), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7275), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7276), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1844}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(6507), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7277), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7278), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1843}), listed({TX(6506), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136238->put(NM(1430), listed({listed({TX(7279), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1069), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6508), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136238}; }), ({ Obj* t136239 = object(9); copyInto(t136239, village_62423); t136239->put(NM(64), TX(7280)); t136239->put(NM(446), TX(7281)); t136239->put(NM(892), Value(function(w9984, "species", 1, {}, 2))); t136239->put(NM(441), Value(6.0)); t136239->put(NM(455), listed({listed({TX(7258), Value(120.0), Value(200.0)}), listed({TX(7261), Value(200.0), Value(380.0)}), listed({TX(7264), Value(140.0), Value(260.0)})})); t136239->put(NM(490), listed({listed({TX(6499), Value(3.0)}), listed({TX(6498), Value(2.0)}), listed({TX(6497), Value(1.4)})})); t136239->put(NM(1133), listed({listed({TX(7269), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6507), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7273), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7272), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7271), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7274), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7278), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1843}), listed({TX(6508), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(3634), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1839}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)})})); t136239->put(NM(1430), listed({listed({TX(1069), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7279), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136239}; }), ({ Obj* t136240 = object(27); copyInto(t136240, valley4_62422); copyInto(t136240, water5_62426); t136240->put(NM(64), TX(7282)); t136240->put(NM(422), add(get(G.LEVEL3_1813, NM(2979), SITE(92747)), Value(8.0))); t136240->put(NM(70), Value(2800.0)); t136240->put(NM(474), Value(4.0)); t136240->put(NM(397), listed({Value(340.0), Value(460.0)})); t136240->put(NM(475), Value(2.4)); t136240->put(NM(288), Value(6.0)); t136240->put(NM(126), listed({Value(300.0), Value(1900.0)})); t136240->put(NM(437), Value(0.3)); t136240->put(NM(441), Value(12.0)); t136240->put(NM(273), Value(3.0)); t136240->put(NM(423), add(get(G.LEVEL3_1813, NM(2979), SITE(92748)), Value(5.0))); t136240->put(NM(350), Value((-0.03))); t136240->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1813, NM(2979), SITE(92749)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t136240->put(NM(340), get(G.BANK2_1814, NM(2979), SITE(92750))); t136240->put(NM(898), Value(0.4)); t136240->put(NM(655), listed({add(get(G.LEVEL3_1813, NM(2979), SITE(92751)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t136240->put(NM(537), get(G.SHAPE2_1818, NM(2979), SITE(92752))); t136240->put(NM(86), Value(0.14)); t136240->put(NM(219), Value(0.36)); t136240->put(NM(1467), Value(0.4)); t136240->put(NM(455), listed({listed({TX(6505), Value(160.0), Value(252.0)}), listed({TX(7283), Value(250.0), Value(258.0)}), listed({TX(7284), Value(128.0), Value(129.0)}), listed({TX(7265), Value(160.0), Value(252.0)}), listed({TX(7266), Value(270.0), Value(420.0)}), listed({TX(7285), Value(500.0), Value(900.0)}), listed({TX(6505), Value(150.0), Value(240.0)}), listed({TX(7264), Value(500.0), Value(900.0)}), listed({TX(7257), Value(104.0), Value(128.0)}), listed({TX(7285), Value(500.0), Value(900.0)}), listed({TX(1799), Value(104.0), Value(126.0)})})); t136240->put(NM(490), listed({listed({TX(6497), Value(2.0)}), listed({TX(7267), Value(2.0)}), listed({TX(6499), Value(1.6)}), listed({TX(7268), Value(1.6)}), listed({TX(6500), Value(1.0)})})); t136240->put(NM(1133), listed({listed({TX(6525), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7270), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7286), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7287), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7288), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1814), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7276), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1844}), listed({TX(6506), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6507), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7249), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6708), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1841})})); t136240->put(NM(1430), listed({listed({TX(733), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7289), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); Value{t136240}; }), ({ Obj* t136241 = object(32); copyInto(t136241, valley4_62422); copyInto(t136241, water5_62426); t136241->put(NM(64), TX(7290)); t136241->put(NM(422), add(get(G.LEVEL3_1813, NM(2975), SITE(92753)), Value(11.0))); t136241->put(NM(70), Value(2800.0)); t136241->put(NM(474), Value(4.0)); t136241->put(NM(397), listed({Value(360.0), Value(500.0)})); t136241->put(NM(475), Value(2.2)); t136241->put(NM(288), Value(5.0)); t136241->put(NM(126), listed({Value(340.0), Value(2200.0)})); t136241->put(NM(437), Value(0.35)); t136241->put(NM(441), Value(12.0)); t136241->put(NM(273), Value(3.4)); t136241->put(NM(423), add(get(G.LEVEL3_1813, NM(2975), SITE(92754)), Value(7.0))); t136241->put(NM(350), Value(0.12)); t136241->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1813, NM(2975), SITE(92755)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t136241->put(NM(340), get(G.BANK2_1814, NM(2975), SITE(92756))); t136241->put(NM(1666), Value(true)); t136241->put(NM(1823), Value(true)); t136241->put(NM(655), listed({add(get(G.LEVEL3_1813, NM(2975), SITE(92757)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t136241->put(NM(537), get(G.SHAPE2_1818, NM(2975), SITE(92758))); t136241->put(NM(1347), listed({Value(96.0), Value(122.0), Value(60.0)})); t136241->put(NM(364), listed({Value(94.0), Value(116.0), Value(58.0)})); t136241->put(NM(850), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t136241->put(NM(1409), Value(0.1)); t136241->put(NM(219), Value(0.18)); t136241->put(NM(86), Value(0.12)); t136241->put(NM(455), listed({listed({TX(7291), Value(520.0), Value(860.0)}), listed({TX(7292), Value(260.0), Value(520.0)}), listed({TX(7257), Value(200.0), Value(340.0)}), listed({TX(7292), Value(320.0), Value(620.0)}), listed({TX(7293), Value(170.0), Value(240.0)}), listed({TX(185), Value(460.0), Value(800.0)}), listed({TX(7294), Value(700.0), Value(1100.0)}), listed({TX(7295), Value(700.0), Value(1100.0)}), listed({TX(7292), Value(240.0), Value(420.0)}), listed({TX(7266), Value(270.0), Value(420.0)})})); t136241->put(NM(892), Value(function(w9985, "species", 1, {}, 2))); t136241->put(NM(490), listed({listed({TX(7267), Value(2.0)}), listed({TX(6499), Value(1.6)}), listed({TX(7296), Value(2.0)}), listed({TX(6500), Value(1.0)}), listed({TX(2193), Value(0.6)})})); t136241->put(NM(1133), listed({listed({TX(7297), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1842}), listed({TX(7298), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7299), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1842}), listed({TX(7300), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7301), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1811), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7277), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1798), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6506), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7302), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7303), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(7288), Value(0.8), Value(0.0), Value(0.0)})})); t136241->put(NM(1430), listed({listed({TX(7304), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1841}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7278), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1843})})); Value{t136241}; }), ({ Obj* t136242 = object(27); copyInto(t136242, high4_62425); t136242->put(NM(64), TX(7305)); t136242->put(NM(422), Value(1560.0)); t136242->put(NM(70), Value(3400.0)); t136242->put(NM(474), Value(26.0)); t136242->put(NM(397), listed({Value(340.0), Value(480.0)})); t136242->put(NM(475), Value(5.0)); t136242->put(NM(288), Value(5.6)); t136242->put(NM(415), Value(55.0)); t136242->put(NM(416), Value(26.0)); t136242->put(NM(126), listed({Value(220.0), Value(1500.0)})); t136242->put(NM(437), Value(0.28)); t136242->put(NM(273), Value(4.4)); t136242->put(NM(350), Value(0.02)); t136242->put(NM(1378), Value(true)); t136242->put(NM(537), get(G.SHAPE2_1818, NM(2980), SITE(92759))); t136242->put(NM(303), Value(1300.0)); t136242->put(NM(456), Value(2400.0)); t136242->put(NM(655), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t136242->put(NM(364), listed({Value(94.0), Value(118.0), Value(60.0)})); t136242->put(NM(850), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t136242->put(NM(219), Value(0.3)); t136242->put(NM(1356), Value(0.2)); t136242->put(NM(455), listed({listed({TX(7306), Value(1810.0), Value(1900.0)}), listed({TX(7307), Value(140.0), Value(280.0)}), listed({TX(7308), Value(1810.0), Value(1900.0)}), listed({TX(7309), Value(920.0), Value(1000.0)}), listed({TX(7257), Value(150.0), Value(260.0)}), listed({TX(7310), Value(420.0), Value(760.0)}), listed({TX(7308), Value(1810.0), Value(1900.0)}), listed({TX(7307), Value(160.0), Value(320.0)}), listed({TX(7311), Value(320.0), Value(640.0)}), listed({TX(7309), Value(1810.0), Value(1900.0)}), listed({TX(7306), Value(1810.0), Value(1900.0)}), listed({TX(7312), Value(500.0), Value(900.0)}), listed({TX(7258), Value(180.0), Value(300.0)})})); t136242->put(NM(892), Value(function(w9986, "species", 1, {}, 2))); t136242->put(NM(1133), listed({listed({TX(6525), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1839}), listed({TX(977), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1838}), listed({TX(7313), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7252), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7314), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7315), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7316), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7317), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1839}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(728), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7318), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7319), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(7320), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1840}), listed({TX(6506), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7277), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1822), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1838}), listed({TX(7321), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(620), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7322), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t136242->put(NM(1430), listed({listed({TX(7323), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1838}), listed({TX(7324), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1842}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7325), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1839})})); Value{t136242}; }), ({ Obj* t136243 = object(34); copyInto(t136243, high4_62425); t136243->put(NM(64), TX(7326)); t136243->put(NM(499), Value(0.9)); t136243->put(NM(422), Value(1960.0)); t136243->put(NM(70), Value(3200.0)); t136243->put(NM(474), Value(22.0)); t136243->put(NM(397), listed({Value(320.0), Value(460.0)})); t136243->put(NM(475), Value(6.0)); t136243->put(NM(288), Value(5.8)); t136243->put(NM(415), Value(30.0)); t136243->put(NM(416), Value(20.0)); t136243->put(NM(126), listed({Value(160.0), Value(900.0)})); t136243->put(NM(437), Value(0.24)); t136243->put(NM(273), Value(6.0)); t136243->put(NM(350), Value(0.0)); t136243->put(NM(2879), Value(true)); t136243->put(NM(537), get(G.SHAPE2_1818, NM(614), SITE(92760))); t136243->put(NM(303), Value(1000.0)); t136243->put(NM(456), Value(1900.0)); t136243->put(NM(655), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t136243->put(NM(364), listed({Value(120.0), Value(121.0), Value(112.0)})); t136243->put(NM(850), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t136243->put(NM(1409), Value(0.06)); t136243->put(NM(219), Value(0.1)); t136243->put(NM(86), Value(0.0)); t136243->put(NM(1356), Value(0.3)); t136243->put(NM(1406), listed({Value(138.0), Value(142.0), Value(104.0)})); t136243->put(NM(1347), listed({Value(120.0), Value(118.0), Value(112.0)})); t136243->put(NM(1421), Value(1500.0)); t136243->put(NM(432), Value(true)); t136243->put(NM(455), listed({listed({TX(7327), Value(1810.0), Value(1900.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7328), Value(320.0), Value(640.0)}), listed({TX(7327), Value(1810.0), Value(1900.0)}), listed({TX(7327), Value(1810.0), Value(1900.0)}), listed({TX(7311), Value(320.0), Value(640.0)}), listed({TX(7230), Value(1300.0), Value(1750.0)}), listed({TX(7329), Value(420.0), Value(760.0)}), listed({TX(7312), Value(500.0), Value(900.0)})})); t136243->put(NM(892), Value(function(w9987, "species", 1, {}, 2))); t136243->put(NM(1133), listed({listed({TX(7330), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7314), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1839}), listed({TX(7318), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(479), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1838}), listed({TX(1822), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1838}), listed({TX(7331), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7322), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7315), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7332), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7333), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1840}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(1814), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7253), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136243->put(NM(1430), listed({listed({TX(7325), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1839}), listed({TX(7334), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(733), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1839})})); Value{t136243}; }), ({ Obj* t136244 = object(22); copyInto(t136244, high4_62425); t136244->put(NM(64), TX(7335)); t136244->put(NM(499), Value(0.85)); t136244->put(NM(422), Value(1770.0)); t136244->put(NM(474), Value(12.0)); t136244->put(NM(70), Value(4000.0)); t136244->put(NM(288), Value(5.0)); t136244->put(NM(126), listed({Value(300.0), Value(2000.0)})); t136244->put(NM(437), Value(0.42)); t136244->put(NM(350), Value((-0.04))); t136244->put(NM(303), Value(1300.0)); t136244->put(NM(456), Value(2400.0)); t136244->put(NM(219), Value(0.62)); t136244->put(NM(86), Value(0.05)); t136244->put(NM(1356), Value(0.06)); t136244->put(NM(655), listed({Value(1500.0), Value(2150.0), G.larchwood_1846})); t136244->put(NM(364), listed({Value(104.0), Value(116.0), Value(66.0)})); t136244->put(NM(850), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t136244->put(NM(455), listed({listed({TX(7336), Value(300.0), Value(560.0)}), listed({TX(7337), Value(420.0), Value(760.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7293), Value(220.0), Value(400.0)}), listed({TX(7336), Value(340.0), Value(620.0)}), listed({TX(7257), Value(150.0), Value(260.0)}), listed({TX(7307), Value(150.0), Value(300.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7329), Value(520.0), Value(820.0)}), listed({TX(7311), Value(340.0), Value(700.0)})})); t136244->put(NM(892), Value(function(w9988, "species", 1, {}, 2))); t136244->put(NM(1133), listed({listed({TX(7248), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1840}), listed({TX(7319), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1840}), listed({TX(7338), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1840}), listed({TX(7339), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(6525), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1839}), listed({TX(1820), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1821), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9989, "", 1, {}, 2))}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7252), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7318), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1839}), listed({TX(7313), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7340), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7341), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1838}), listed({TX(7288), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7253), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(977), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1838})})); t136244->put(NM(1430), listed({listed({TX(733), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1839}), listed({TX(7334), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1840}), listed({TX(7323), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1838}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839})})); Value{t136244}; }), ({ Obj* t136245 = object(16); copyInto(t136245, pass2_62424); t136245->put(NM(64), TX(7342)); t136245->put(NM(432), Value(false)); t136245->put(NM(364), listed({Value(104.0), Value(110.0), Value(82.0)})); t136245->put(NM(850), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t136245->put(NM(1347), listed({Value(112.0), Value(114.0), Value(100.0)})); t136245->put(NM(219), Value(0.3)); t136245->put(NM(1356), Value(0.62)); t136245->put(NM(655), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t136245->put(NM(537), ({ const Value t136246[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_62421, undefined, t136246, uint32_t(4)); })); t136245->put(NM(417), ({ Obj* t136247 = object(3); copyInto(t136247, get(pass2_62424, NM(417), SITE(92761))); t136247->put(NM(420), listed({Value(1960.0), Value(2360.0)})); t136247->put(NM(429), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t136247}; })); t136245->put(NM(449), listed({listed({TX(56), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(47), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(48), Value(2.0), Value(80.0), Value(300.0)})})); t136245->put(NM(455), listed({listed({TX(7230), Value(1300.0), Value(1750.0)}), listed({TX(7310), Value(360.0), Value(700.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7294), Value(640.0), Value(1100.0)}), listed({TX(7311), Value(320.0), Value(640.0)}), listed({TX(7229), Value(340.0), Value(700.0)}), listed({TX(7231), Value(190.0), Value(420.0)}), listed({TX(7328), Value(300.0), Value(600.0)}), listed({TX(7329), Value(420.0), Value(760.0)}), listed({TX(7295), Value(760.0), Value(1200.0)}), listed({TX(7293), Value(260.0), Value(460.0)})})); t136245->put(NM(892), Value(function(w9990, "species", 3, {}, 2))); t136245->put(NM(1133), listed({listed({TX(7343), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7344), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7331), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6506), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(7318), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9991, "", 1, {}, 2))}), listed({TX(479), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9992, "", 1, {}, 2))}), listed({TX(7345), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1839}), listed({TX(6525), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9993, "", 1, {}, 2))}), listed({TX(7321), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7322), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7315), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7333), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1840}), listed({TX(7346), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1840}), listed({TX(7332), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1820), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w9994, "", 1, {}, 2))})})); t136245->put(NM(1430), listed({listed({TX(7279), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1839}), listed({TX(7339), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1839}), listed({TX(7325), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1839}), listed({TX(3025), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1839})})); Value{t136245}; }), ({ Obj* t136248 = object(7); copyInto(t136248, village_62423); t136248->put(NM(64), TX(7347)); t136248->put(NM(446), TX(1876)); t136248->put(NM(441), Value(6.0)); t136248->put(NM(455), listed({listed({TX(7348), Value(420.0), Value(760.0)}), listed({TX(7349), Value(110.0), Value(180.0)}), listed({TX(7350), Value(380.0), Value(700.0)}), listed({TX(7351), Value(420.0), Value(760.0)}), listed({TX(7349), Value(120.0), Value(220.0)}), listed({TX(1874), Value(150.0), Value(260.0)})})); t136248->put(NM(1133), listed({listed({TX(7245), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7247), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7246), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7251), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w9995, "", 1, {}, 2))}), listed({TX(7250), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7320), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(7248), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1840}), listed({TX(7352), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w9996, "", 1, {}, 2))}), listed({TX(7252), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6507), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1839}), listed({TX(6511), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6517), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7249), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1840}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7316), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1839})})); t136248->put(NM(1430), listed({listed({TX(2212), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1839}), listed({TX(7353), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1840}), listed({TX(1069), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1838}), listed({TX(7323), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1838})})); Value{t136248}; })});
}
// function 61453
Value w10035(const Call& c) { (void)c;   const Value l_62643 = c.fn->held_()[0]; const Value c2_62644 = c.fn->held_()[1]; const Value T4_62640 = c.fn->held_()[2];  const Value t136693 = listOf(c[0]); Value x_62649 = element(t136693, 0.0); Value y_62650 = element(t136693, 1.0); Value e_62651 = c[1]; 
if (truthy(e_62651)) {
{
const Value t136694 = listOf(element(l_62643, (num(e_62651) - 1.0))); Value a2_62652 = element(t136694, 0.0); Value b_62653 = element(t136694, 1.0);
(void)({ const Value t136695 = c2_62644; ({ const Value t136696[] = {Value((num(add(a2_62652, x_62649)) / 2.0)), Value(({ double t136697 = (num(add(b_62653, y_62650)) / 2.0); (t136697 + (0.3 * num(get(T4_62640, NM(235), SITE(93029))))); })), x_62649, y_62650}; invoke(t136695, NM(212), SITE(93030), t136696, uint32_t(4)); }); });
}
} else {
(void)({ const Value t136698 = c2_62644; ({ const Value t136699[] = {x_62649, y_62650}; invoke(t136698, NM(166), SITE(93031), t136699, uint32_t(2)); }); });
}
return undefined;
}
// ready5 62014
Value w10083(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62837 = c[0]; 
for (Walk t137136(G.KEYS2_1878); t137136.next();) { Value k_62838 = t137136.now();
if (equal(Value(kindOf(element(q2_62837, k_62838))), TX(100))) {
(void)({ const Value t137138 = ({ const Value t137137[] = {element(q2_62837, k_62838)}; call(G.P23_1876, undefined, t137137, uint32_t(1)); }); put(q2_62837, k_62838, t137138); t137138; });
}
}
return q2_62837;
}
// hexed 62040
Value w10084(const Call& c) { (void)c;     Value h4_62839 = c[0]; 
return ({ const Value t137139 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137140[] = {Value(function(w10085, "", 1, {h4_62839}, 2))}; invoke(t137139, NM(16), SITE(93299), t137140, uint32_t(1)); }); });
}
// Y 62052
double f10092(Value b_62856, Value y_62848, Value m3_62849) { 
return (num(y_62848) - (num(b_62856) * num(m3_62849)));
}
Value w10092(const Call& c) { (void)c; const Value y_62848 = c.fn->held_()[0]; const Value m3_62849 = c.fn->held_()[1]; return Value(f10092(c[0], y_62848, m3_62849)); }
// paloverde 62174
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62957 = c[0]; 
Value m3_62958 = listed({({ const Value t137320[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1897, undefined, t137320, uint32_t(6)); }), ({ const Value t137321[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1897, undefined, t137321, uint32_t(6)); })});
{ double i_62959 = 0.0;
for (; (i_62959 < 6.0); (i_62959 = (i_62959 + 1.0))) {
{
double x_62960 = ((num(({ const Value t137323[] = {s2_62957, Value(i_62959)}; call(G.hash_224, undefined, t137323, uint32_t(2)); })) - 0.5) * 0.74); double y_62961 = ((0.5 + (0.3 * num(({ const Value t137324[] = {s2_62957, Value(i_62959), Value(2.0)}; call(G.hash_224, undefined, t137324, uint32_t(3)); })))) - (std::fabs(x_62960) * 0.3)); Value l_62962 = Value(array());
{ double e_62963 = 0.0;
for (; (e_62963 < 13.0); (e_62963 = (e_62963 + 1.0))) {
{
double a2_62964 = ({ double t137326 = (e_62963 / 13.0); (t137326 * G.TAU34_1881); }); double r_62965 = (truthy(double(i32(e_62963) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t137327 = l_62962; ({ const Value t137328[] = {listed({Value((x_62960 + ((std::cos(a2_62964) * 0.24) * r_62965))), Value((y_62961 + ((std::sin(a2_62964) * 0.15) * r_62965)))})}; invoke(t137327, NM(2), SITE(93408), t137328, uint32_t(1)); }); });
}
} }
(void)({ const Value t137329 = m3_62958; ({ const Value t137330[] = {l_62962}; invoke(t137329, NM(2), SITE(93409), t137330, uint32_t(1)); }); });
}
} }
return ({ const Value t137331[] = {m3_62958}; call(G.many_1895, undefined, t137331, uint32_t(1)); });
}
// pinyon 62250
Value w10126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137416[] = {Value(6.0), G.pinyon_1907}; call(G.set3_1894, undefined, t137416, uint32_t(2)); });
}
// function 62738
Value w10143(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63083 = c.fn->held_()[0]; const Value i_63084 = c.fn->held_()[1];   
return ({ const Value t137631[] = {K_63083, i_63084, Value(3.4), Value((num(get(i_63084, NM(108), SITE(93556))) - 4.5)), Value(Jmod(num(get(i_63084, NM(106), SITE(93557))), 89.0)), made(SHAPE(1620), {TX(61), TX(623)})}; call(G.people2_1923, undefined, t137631, uint32_t(6)); });
}
// crater 62830
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_63142 = c[0]; Value i_63143 = c[1]; Value T4_63144 = c[2]; 
const Value t137815 = T4_63144; needObject(t137815); Value r_63145 = get(t137815, NM(126), SITE(93658)); const Value t137816 = K_63142; needObject(t137816); Value c2_63146 = get(t137816, NM(128), SITE(93659)); Value css12_63147 = get(t137816, NM(233), SITE(93660)); Value mixc16_63148 = get(t137816, NM(234), SITE(93661)); Value L3_63149 = get(t137816, NM(171), SITE(93662)); double m3_63150 = (num(get(T4_63144, NM(235), SITE(93663))) * 1.7); Value P14_63151 = ({ const Value t137817[] = {K_63142, get(T4_63144, NM(83), SITE(93664)), add(get(T4_63144, NM(8), SITE(93665)), Value(2.0)), Value(m3_63150), get(T4_63144, NM(48), SITE(93666))}; call(G.pen4_1889, undefined, t137817, uint32_t(5)); }); double w_63152 = 230.0; double h4_63153 = 78.0; Value col_63154 = ({ const Value t137818[] = {({ const Value t137819[] = {({ const Value t137820 = K_63142; ({ const Value t137821[] = {get(i_63143, NM(108), SITE(93667)), ({ const Value t137822 = L3_63149; ({ const Value t137823[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t137822, NM(267), SITE(93668), t137823, uint32_t(1)); }); })}; invoke(t137820, NM(284), SITE(93669), t137821, uint32_t(2)); }); }), get(L3_63149, NM(78), SITE(93670)), Value(0.2)}; call(mixc16_63148, undefined, t137819, uint32_t(3)); })}; call(css12_63147, undefined, t137818, uint32_t(1)); });
(void)({ const Value t137824 = P14_63151; ({ const Value t137825[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t137826[] = {({ const Value t137827[] = {({ const Value t137828 = K_63142; ({ const Value t137829[] = {get(i_63143, NM(108), SITE(93671)), ({ const Value t137830 = L3_63149; ({ const Value t137831[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t137830, NM(267), SITE(93672), t137831, uint32_t(1)); }); })}; invoke(t137828, NM(284), SITE(93673), t137829, uint32_t(2)); }); }), get(L3_63149, NM(78), SITE(93674)), Value(0.2)}; call(mixc16_63148, undefined, t137827, uint32_t(3)); })}; call(css12_63147, undefined, t137826, uint32_t(1)); }), Value(false)}; invoke(t137824, NM(245), SITE(93675), t137825, uint32_t(3)); }); });
(void)({ const Value t137832 = P14_63151; ({ const Value t137833[] = {listed({listed({Value((-w_63152)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_63153 - 6.0))}), listed({Value((-70.0)), Value(h4_63153)}), listed({Value((-30.0)), Value((h4_63153 - 9.0))}), listed({Value(24.0), Value((h4_63153 - 12.0))}), listed({Value(66.0), Value((h4_63153 - 3.0))}), listed({Value(80.0), Value((h4_63153 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_63152), Value(4.0)})}), col_63154}; invoke(t137832, NM(245), SITE(93676), t137833, uint32_t(2)); }); });
(void)({ const Value t137834 = P14_63151; ({ const Value t137835[] = {listed({listed({Value((-70.0)), Value(h4_63153)}), listed({Value((-30.0)), Value((h4_63153 - 9.0))}), listed({Value(24.0), Value((h4_63153 - 12.0))}), listed({Value(66.0), Value((h4_63153 - 3.0))}), listed({Value(30.0), Value((h4_63153 - 20.0))}), listed({Value((-34.0)), Value((h4_63153 - 17.0))})}), ({ const Value t137836[] = {G.BLACK8_1884, Value(0.35)}; call(css12_63147, undefined, t137836, uint32_t(2)); }), Value(false)}; invoke(t137834, NM(245), SITE(93677), t137835, uint32_t(3)); }); });
Value d_63155 = ({ const Value t137837[] = {K_63142}; call(G.sunSide_1915, undefined, t137837, uint32_t(1)); }); Value l_63156 = Value(array());
{ double e_63157 = 0.0;
for (; (e_63157 < 9.0); (e_63157 = (e_63157 + 1.0))) {
{
double a2_63158 = ((-1.0) + (e_63157 / 4.0));
(void)({ const Value t137839 = l_63156; ({ const Value t137840[] = {listed({listed({Value((a2_63158 * 66.0)), Value((h4_63153 - 12.0))}), listed({Value((a2_63158 * (120.0 + (20.0 * num(({ const Value t137841[] = {Value(e_63157)}; call(r_63145, undefined, t137841, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_63158 * (170.0 + (30.0 * num(({ const Value t137842[] = {Value((e_63157 + 9.0))}; call(r_63145, undefined, t137842, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t137839, NM(2), SITE(93678), t137840, uint32_t(1)); }); });
}
} }
(void)({ const Value t137843 = P14_63151; ({ const Value t137844[] = {l_63156, ({ const Value t137845[] = {G.BLACK8_1884, Value(0.22)}; call(css12_63147, undefined, t137845, uint32_t(2)); }), Value(0.8)}; invoke(t137843, NM(246), SITE(93679), t137844, uint32_t(3)); }); });
(void)({ const Value t137846 = P14_63151; ({ const Value t137847[] = {listed({listed({Value((num(d_63155) * (-6.0))), Value((h4_63153 - 13.0))}), listed({Value((num(d_63155) * (-70.0))), Value((h4_63153 - 4.0))}), listed({Value((num(d_63155) * (-84.0))), Value((h4_63153 - 6.0))}), listed({Value((num(d_63155) * (-150.0))), Value(26.0)}), listed({Value((num(d_63155) * (-w_63152))), Value(4.0)}), listed({Value((num(d_63155) * (-40.0))), Value(6.0)}), listed({Value((num(d_63155) * (-30.0))), Value(40.0)})}), ({ const Value t137848[] = {G.BLACK8_1884, Value((0.26 * num(add(Value(0.3), get(L3_63149, NM(262), SITE(93680))))))}; call(css12_63147, undefined, t137848, uint32_t(2)); }), Value(false)}; invoke(t137846, NM(245), SITE(93681), t137847, uint32_t(3)); }); });
return undefined;
}
// stem 63893
Value w10268(const Call& c) { (void)c;     Value x02_63851 = c[0]; Value y02_63852 = c[1]; Value x12_63853 = c[2]; Value y12_63854 = c[3]; Value w0_63855 = c[4]; Value w1_63856 = c[5]; 
return listed({listed({Value((num(x02_63851) - num(w0_63855))), y02_63852}), listed({Value((num(x12_63853) - num(w1_63856))), y12_63854}), listed({add(x12_63853, w1_63856), y12_63854}), listed({add(x02_63851, w0_63855), y02_63852})});
}
// typeOf 64504
Value w10305(const Call& c) { (void)c;     Value K_64000 = c[0]; Value t_64001 = c[1]; 
return get(({ const Value t140116 = get(K_64000, NM(119), SITE(95117)); ({ const Value t140117[] = {Value((num(({ Value t140118 = get(t_64001, NM(77), SITE(95118)); add(t140118, get(t_64001, NM(75), SITE(95119))); })) / 2.0))}; invoke(t140116, NM(87), SITE(95120), t140117, uint32_t(1)); }); }), NM(89), SITE(95121));
}
// broad 65667
Value w10367(const Call& c) { (void)c;     Value h4_64159 = c[0]; Value t140322 = c[1]; if (t140322.undef()) t140322 = Value(0.2); Value beam2_64160 = t140322; 
return Value(((less(h4_64159, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_64160), std::fabs(num(h4_64159)))));
}
// walkers 67274
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_65238 = c[0]; Value q2_65239 = c[1]; Value n3_65240 = c[2]; Value wide4_65241 = c[3]; Value t143194 = c[4]; if (t143194.undef()) t143194 = Value(object()); Value o_65242 = t143194; 
{ Box* e_65243 = box(Value(0.0));
for (bool t143195 = false;; t143195 = true) { if (t143195) { e_65243 = box(e_65243->v); (e_65243->v = Value((num(e_65243->v) + 1.0)));
 } if (!less(e_65243->v, n3_65240, 0)) break;
(void)({ const Value t143196 = K_65238; ({ const Value t143197[] = {({ Obj* t143198 = object(3); copyInto(t143198, q2_65239); t143198->put(NM(77), ({ Value t143200 = get(q2_65239, NM(77), SITE(96996)); add(t143200, Value((({ Value t143199 = e_65243->v; (num(t143199) - ((num(n3_65240) - 1.0) / 2.0)); }) * num(wide4_65241)))); })); t143198->put(NM(126), Value(function(w10543, "r", 1, {q2_65239, Value(reinterpret_cast<uint64_t>(e_65243), 0)}, 2))); Value{t143198}; }), Value((6.0 + (9.0 * num(({ const Value t143201[] = {get(q2_65239, NM(110), SITE(96997)), e_65243->v, Value(3.0)}; call(G.hash_224, undefined, t143201, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t143202[] = {get(q2_65239, NM(110), SITE(96998)), e_65243->v, Value(4.0)}; call(G.hash_224, undefined, t143202, uint32_t(3)); }))))), ({ Obj* t143203 = object(2); copyInto(t143203, ({ const Value t143204 = K_65238; ({ const Value t143205[] = {({ double t143206 = (num(get(q2_65239, NM(110), SITE(96999))) * 5.0); add(Value(t143206), e_65243->v); })}; invoke(t143204, NM(353), SITE(97000), t143205, uint32_t(1)); }); })); copyInto(t143203, o_65242); Value{t143203}; }), (truthy(({ const bool t143207 = equal(e_65243->v, Value(0.0)); !t143207 ? Value(t143207) : get(o_65242, NM(2076), SITE(97001)); })) ? TX(513) : Value(0.0)), (less(({ const Value t143211[] = {get(q2_65239, NM(110), SITE(97004)), e_65243->v, Value(5.0)}; call(G.hash_224, undefined, t143211, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t143208 = K_65238; ({ const Value t143209[] = {add(({ double t143210 = (num(get(q2_65239, NM(110), SITE(97002))) * 5.0); add(Value(t143210), e_65243->v); }), Value(30.0))}; invoke(t143208, NM(353), SITE(97003), t143209, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143196, NM(1477), SITE(97005), t143197, uint32_t(6)); }); });
} }
return undefined;
}
// mascots 67619
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_65445 = c[0]; Value q2_65446 = c[1]; Value T4_65447 = c[2]; 
if (less(get(get(K_65445, NM(120), SITE(97312)), NM(103), SITE(97313)), Value(0.3), 1)) {
return undefined;
}
Value P14_65448 = f126(K_65445, T4_65447, undefined); Value c2_65449 = ({ Value t143674 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t143674, Jmod(std::fabs(num(get(q2_65446, NM(110), SITE(97314)))), 3.0)); });
(void)({ const Value t143675 = P14_65448; ({ const Value t143676[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_65449}; invoke(t143675, NM(245), SITE(97315), t143676, uint32_t(2)); }); });
(void)({ const Value t143677 = P14_65448; ({ const Value t143678[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_65449}; invoke(t143677, NM(231), SITE(97316), t143678, uint32_t(4)); }); });
(void)({ const Value t143679 = P14_65448; ({ const Value t143680[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_65449}; invoke(t143679, NM(231), SITE(97317), t143680, uint32_t(4)); }); });
(void)({ const Value t143681 = P14_65448; ({ const Value t143682[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_65449}; invoke(t143681, NM(231), SITE(97318), t143682, uint32_t(4)); }); });
(void)({ const Value t143683 = P14_65448; ({ const Value t143684[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t143683, NM(248), SITE(97319), t143684, uint32_t(6)); }); });
(void)({ const Value t143685 = P14_65448; ({ const Value t143686[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t143685, NM(231), SITE(97320), t143686, uint32_t(5)); }); });
(void)({ const Value t143687 = P14_65448; ({ const Value t143688[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t143687, NM(82), SITE(97321), t143688, uint32_t(5)); }); });
(void)({ const Value t143689 = P14_65448; ({ const Value t143690[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t143689, NM(82), SITE(97322), t143690, uint32_t(5)); }); });
(void)({ const Value t143691 = P14_65448; ({ const Value t143692[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143691, NM(257), SITE(97323), t143692, uint32_t(6)); }); });
(void)({ const Value t143693 = P14_65448; ({ const Value t143694[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143693, NM(257), SITE(97324), t143694, uint32_t(6)); }); });
(void)({ const Value t143695[] = {K_65445, q2_65446, Value(0.0), made(SHAPE(1673), {Value(0.7), Value(1.0), TX(959)})}; call(G.one4_2065, undefined, t143695, uint32_t(4)); });
(void)({ const Value t143696[] = {K_65445, q2_65446, Value(3.2), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143696, uint32_t(5)); });
return undefined;
}
// function 68418
Value w10673(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65936 = c.fn->held_()[0]; const Value i_65937 = c.fn->held_()[1]; const Value z_65938 = c.fn->held_()[2];  const Value t144960 = listOf(c[0]); Value d_65940 = element(t144960, 0.0); Value o_65941 = element(t144960, 1.0); Value e_65942 = c[1]; 
if (equal(get(o_65941, NM(113), SITE(98114)), TX(866))) {
(void)({ const Value t144961[] = {K_65936, add(get(i_65937, NM(77), SITE(98115)), d_65940), z_65938, ({ const Value t144962 = get(o_65941, NM(114), SITE(98116)); truthy(t144962) ? t144962 : Value(1.0); }), add(get(i_65937, NM(106), SITE(98117)), e_65942)}; call(G.chair_2059, undefined, t144961, uint32_t(5)); });
}
(void)({ const Value t144963 = K_65936; ({ const Value t144964[] = {add(get(i_65937, NM(77), SITE(98118)), d_65940), z_65938, ({ Obj* t144965 = object(2); copyInto(t144965, ({ const Value t144966 = K_65936; ({ const Value t144967[] = {({ Value t144968 = get(i_65937, NM(106), SITE(98119)); add(t144968, Value((num(e_65942) * 7.0))); })}; invoke(t144966, NM(353), SITE(98120), t144967, uint32_t(1)); }); })); copyInto(t144965, o_65941); Value{t144965}; })}; invoke(t144963, NM(125), SITE(98121), t144964, uint32_t(3)); }); });
return undefined;
}
// tortoises 70411
Value w10880(const Call& c) { (void)c;     Value K_66946 = c[0]; Value q2_66947 = c[1]; Value T4_66948 = c[2]; 
double u_66949 = ({ double t146934 = (num(get(K_66946, NM(123), SITE(99165))) * 0.02); (t146934 + (num(({ const Value t146932 = T4_66948; ({ const Value t146933[] = {Value(1.0)}; invoke(t146932, NM(126), SITE(99166), t146933, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t146935 = K_66946; ({ const Value t146936[] = {TX(1022), add(get(q2_66947, NM(77), SITE(99167)), Value((2.4 * std::sin(u_66949)))), get(q2_66947, NM(108), SITE(99168)), made(SHAPE(1725), {Value(((std::cos(u_66949) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_66946, NM(123), SITE(99169))) * 0.06)), Value(1.25)})}; invoke(t146935, NM(946), SITE(99170), t146936, uint32_t(4)); }); });
return undefined;
}
// function 70924
Value w10945(const Call& c) { (void)c;   const double k_67314 = num(c.fn->held_()[0]);  Value q2_67320 = c[0]; 
return (({ double t148050 = std::fabs((num(element(q2_67320, 0.0)) - k_67314)); (t148050 < (num(element(q2_67320, 2.0)) * 0.5)); }) ? ({ Value t148049 = element(q2_67320, 1.0); add(t148049, Value(({ double t148048 = ((num(element(q2_67320, 2.0)) * 0.8) * 0.9); (t148048 * std::sqrt((1.0 - Jpow(({ double t148047 = (num(element(q2_67320, 0.0)) - k_67314); (t148047 / num(element(q2_67320, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// arm3 70937
Value f10949(double x_67333, double y_67334, Value a2_67335, double L3_67336, double t_67337, double d_67338, Value P14_67326, Value bark2_67329, Value T4_67325, Value ends4_67331) { 
double X_67339 = (x_67333 + (std::sin(num(a2_67335)) * L3_67336)); double Y_67340 = (y_67334 + (std::cos(num(a2_67335)) * L3_67336));
(void)({ const Value t148103 = P14_67326; ({ const Value t148104[] = {listed({listed({Value((x_67333 - t_67337)), Value((y_67334 - 0.2))}), listed({Value((x_67333 + t_67337)), Value((y_67334 - 0.2))}), listed({Value((X_67339 + (t_67337 * 0.45))), Value(Y_67340)}), listed({Value((X_67339 - (t_67337 * 0.45))), Value(Y_67340)})}), bark2_67329, Value(false)}; invoke(t148103, NM(245), SITE(99909), t148104, uint32_t(3)); }); });
(void)({ const Value t148105 = P14_67326; ({ const Value t148106[] = {listed({listed({listed({Value((x_67333 - t_67337)), Value(y_67334)}), listed({Value((X_67339 - (t_67337 * 0.45))), Value(Y_67340)})}), listed({listed({Value((x_67333 + t_67337)), Value(y_67334)}), listed({Value((X_67339 + (t_67337 * 0.45))), Value(Y_67340)})})}), get(T4_67325, NM(48), SITE(99910)), Value(0.7)}; invoke(t148105, NM(246), SITE(99911), t148106, uint32_t(3)); }); });
(void)({ const Value t148107 = ends4_67331; ({ const Value t148108[] = {listed({Value(X_67339), Value(Y_67340)})}; invoke(t148107, NM(2), SITE(99912), t148108, uint32_t(1)); }); });
if (truthy(d_67338)) {
for (Walk t148109(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t148109.next();) { Value e_67341 = t148109.now();
(void)f10949(X_67339, (Y_67340 - 0.05), Value(({ double t148112 = (num(a2_67335) * 0.7); (t148112 + (num(e_67341) * (0.55 + (0.2 * num(({ const Value t148110 = T4_67325; ({ const Value t148111[] = {lengthOf(ends4_67331, SITE(99913))}; invoke(t148110, NM(126), SITE(99914), t148111, uint32_t(1)); }); })))))); })), (L3_67336 * 0.56), (t_67337 * 0.46), (d_67338 - 1.0), P14_67326, bark2_67329, T4_67325, ends4_67331);
}
}
return undefined;
}
// function 72273
Value w11065(const Call& c) { (void)c;   const Value l_67919 = c.fn->held_()[0]; const Value S37_67918 = c.fn->held_()[1];   
return ({ const Value t149942 = l_67919; ({ const Value t149943[] = {Value(function(w11066, "", 2, {S37_67918}, 2))}; invoke(t149942, NM(21), SITE(101170), t149943, uint32_t(1)); }); });
}
// function 72392
Value w11086(const Call& c) { (void)c;   const Value P14_67981 = c.fn->held_()[0]; const Value K_67983 = c.fn->held_()[1]; const Value S37_67980 = c.fn->held_()[2]; const Value cane2_67984 = c.fn->held_()[3]; const Value mat5_67982 = c.fn->held_()[4];   
{ double e_67985 = 0.0;
for (; (e_67985 < 3.0); (e_67985 = (e_67985 + 1.0))) {
{
double x_67986 = ((-1.6) + (e_67985 * 1.35));
(void)({ const Value t150121 = P14_67981; ({ const Value t150122[] = {listed({listed({Value((x_67986 - 0.56)), Value(0.0)}), listed({Value((x_67986 - 0.54)), Value(0.4)}), listed({Value((x_67986 - 0.3)), Value(0.68)}), listed({Value((x_67986 + 0.3)), Value(0.68)}), listed({Value((x_67986 + 0.54)), Value(0.4)}), listed({Value((x_67986 + 0.56)), Value(0.0)})}), ({ const Value t150123 = K_67983; ({ const Value t150124[] = {({ const Value t150125 = get(K_67983, NM(171), SITE(101265)); ({ const Value t150126[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150125, NM(267), SITE(101266), t150126, uint32_t(1)); }); }), Value(0.35)}; invoke(t150123, NM(233), SITE(101267), t150124, uint32_t(2)); }); })}; invoke(t150121, NM(245), SITE(101268), t150122, uint32_t(2)); }); });
(void)({ const Value t150127 = K_67983; ({ const Value t150128[] = {TX(1028), Value((num(add(get(S37_67980, NM(83), SITE(101269)), Value(x_67986))) - 0.14)), get(S37_67980, NM(108), SITE(101270)), made(SHAPE(1742), {Value((truthy(double(i32(e_67985) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t150129 = (num(get(K_67983, NM(123), SITE(101271))) * 1.6); (t150129 + (e_67985 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t150131 = listed({TX(7968), TX(431), TX(7961)}); element(t150131, Jmod(num(({ double t150130 = e_67985; add(Value(t150130), get(S37_67980, NM(110), SITE(101272))); })), 3.0)); })})}; invoke(t150127, NM(946), SITE(101273), t150128, uint32_t(4)); }); });
(void)({ const Value t150132 = P14_67981; ({ const Value t150133[] = {({ const Value t150136 = ({ const Value t150134 = global(NM(154), SITE(101274)); ({ const Value t150135[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11087, "", 2, {Value(x_67986)}, 2))}; invoke(t150134, NM(100), SITE(101275), t150135, uint32_t(2)); }); }); ({ const Value t150137[] = {listed({listed({listed({Value((x_67986 - 0.56)), Value(0.3)}), listed({Value((x_67986 + 0.56)), Value(0.3)})}), listed({listed({Value((x_67986 - 0.3)), Value(0.68)}), listed({Value((x_67986 + 0.3)), Value(0.68)})})})}; invoke(t150136, NM(386), SITE(101276), t150137, uint32_t(1)); }); }), cane2_67984, Value(1.0)}; invoke(t150132, NM(246), SITE(101277), t150133, uint32_t(3)); }); });
}
} }
{ double e_67989 = 0.0;
for (; (e_67989 < 2.0); (e_67989 = (e_67989 + 1.0))) {
{
double t_67990 = ({ double t150139 = (num(get(K_67983, NM(123), SITE(101278))) * 0.3); (t150139 + (e_67989 * 2.0)); });
(void)({ const Value t150140 = K_67983; ({ const Value t150141[] = {TX(1028), add(({ Value t150142 = add(get(S37_67980, NM(83), SITE(101279)), Value(2.1)); add(t150142, Value((e_67989 * 0.8))); }), Value((0.4 * std::sin(t_67990)))), Value((num(get(S37_67980, NM(108), SITE(101280))) - 0.8)), made(SHAPE(1742), {Value(((std::cos(t_67990) > 0.0) ? 1.0 : (-1.0))), Value((t_67990 * 6.0)), Value(((std::sin(({ double t150143 = (num(get(K_67983, NM(123), SITE(101281))) * 1.9); (t150143 + e_67989); })) > 0.1) ? 1.0 : 0.0)), ({ Value t150144 = listed({TX(8030), TX(415)}); element(t150144, e_67989); })})}; invoke(t150140, NM(946), SITE(101282), t150141, uint32_t(4)); }); });
}
} }
(void)({ const Value t150145 = P14_67981; ({ const Value t150146[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t150147[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_67982, undefined, t150147, uint32_t(1)); })}; invoke(t150145, NM(245), SITE(101283), t150146, uint32_t(2)); }); });
return undefined;
}
// along 72652
Value w11122(const Call& c) { (void)c;     Value l_68093 = restArgs(c, 0); 
return Value(function(w11123, "", 3, {l_68093}, 2));
}
// banyan 73024
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68336 = c[0]; 
Value m3_68337 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_68339 = 0.0;
for (; (i_68339 < 7.0); (i_68339 = (i_68339 + 1.0))) {
{
double u_68340 = (((i_68339 / 6.0) * 2.0) - 1.0);
(void)({ const Value t150986 = m3_68337; ({ const Value t150987[] = {({ const Value t150988[] = {Value(({ double t150989 = (num(s2_68336) * 13.0); (t150989 + i_68339); })), Value((u_68340 * 0.52)), Value(((0.66 - ((0.12 * u_68340) * u_68340)) + (0.06 * num(({ const Value t150990[] = {s2_68336, Value(i_68339)}; call(G.hash_224, undefined, t150990, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2252, undefined, t150988, uint32_t(7)); })}; invoke(t150986, NM(2), SITE(101748), t150987, uint32_t(1)); }); });
}
} }
(void)({ const Value t150991 = m3_68337; ({ const Value t150992[] = {({ const Value t150993[] = {s2_68336, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2252, undefined, t150993, uint32_t(7)); })}; invoke(t150991, NM(2), SITE(101749), t150992, uint32_t(1)); }); });
{ double i_68341 = 0.0;
for (; (i_68341 < 10.0); (i_68341 = (i_68341 + 1.0))) {
{
double x_68342 = ((((i_68341 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_68342) > 0.12)) {
(void)({ const Value t150995 = m3_68337; ({ const Value t150996[] = {({ const Value t150997[] = {Value(x_68342), Value(0.55), Value((x_68342 + (0.015 * (num(({ const Value t150998[] = {s2_68336, Value(i_68341), Value(3.0)}; call(G.hash_224, undefined, t150998, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t151000[] = {s2_68336, Value(i_68341), Value(5.0)}; call(G.hash_224, undefined, t151000, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t150999[] = {s2_68336, Value(i_68341), Value(6.0)}; call(G.hash_224, undefined, t150999, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2249, undefined, t150997, uint32_t(5)); })}; invoke(t150995, NM(2), SITE(101750), t150996, uint32_t(1)); }); });
}
}
} }
Value g_68338 = ({ const Value t151001[] = {m3_68337}; call(G.many3_2248, undefined, t151001, uint32_t(1)); });
(void)({ const Value t151002 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_68338, NM(209), t151002, SITE(101751)); t151002; });
(void)({ const double t151003 = 24.0; set(g_68338, NM(1419), Value(t151003), SITE(101752)); t151003; });
(void)({ const Value t151004 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_68338, NM(337), t151004, SITE(101753)); t151004; });
return g_68338;
}
// fern 73041
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68343 = c[0]; 
Value m3_68344 = Value(array());
{ double i_68345 = 0.0;
for (; (i_68345 < 9.0); (i_68345 = (i_68345 + 1.0))) {
{
Value a2_68346 = ({ Value t151008 = ({ const Value t151006[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_68345 / 8.0))}; call(G.mix3_221, undefined, t151006, uint32_t(3)); }); add(t151008, Value((0.1 * (num(({ const Value t151007[] = {s2_68343, Value(i_68345)}; call(G.hash_224, undefined, t151007, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t151009 = m3_68344; ({ const Value t151010[] = {({ const Value t151011[] = {Value(0.0), Value(0.04), a2_68346, Value((0.72 + (0.3 * num(({ const Value t151012[] = {s2_68343, Value(i_68345), Value(2.0)}; call(G.hash_224, undefined, t151012, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_68346)))) + 0.04)), Value(0.1)}; call(G.frond_2253, undefined, t151011, uint32_t(6)); })}; invoke(t151009, NM(2), SITE(101754), t151010, uint32_t(1)); }); });
}
} }
return ({ const Value t151013[] = {m3_68344}; call(G.many3_2248, undefined, t151013, uint32_t(1)); });
}
// ricedry 74761
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_69168 = c[0]; Value q2_69169 = c[1]; Value T4_69170 = c[2]; 
double z_69171 = (num(get(K_69168, NM(1472), SITE(103371))) - 0.2); const Value t153472 = K_69168; needObject(t153472); Value c2_69172 = get(t153472, NM(128), SITE(103372)); Value css12_69173 = get(t153472, NM(233), SITE(103373)); double w_69174 = (7.0 + (5.0 * num(({ const Value t153473 = T4_69170; ({ const Value t153474[] = {Value(1.0)}; invoke(t153473, NM(126), SITE(103374), t153474, uint32_t(1)); }); })))); double a2_69175 = (num(get(q2_69169, NM(77), SITE(103375))) - w_69174); Value b_69176 = add(get(q2_69169, NM(77), SITE(103376)), Value(w_69174));
(void)({ const Value t153475 = c2_69172; invoke(t153475, NM(159), SITE(103377), nullptr, uint32_t(0)); });
{ double e_69179 = 0.0;
for (; (e_69179 <= 10.0); (e_69179 = (e_69179 + 1.0))) {
{
Value X_69180 = ({ const Value t153477[] = {Value(a2_69175), b_69176, Value((e_69179 / 10.0))}; call(G.mix3_221, undefined, t153477, uint32_t(3)); });
(void)({ const Value t153478 = c2_69172; ({ const Value t153479[] = {({ const Value t153480 = K_69168; ({ const Value t153481[] = {X_69180, Value((z_69171 + 2.2))}; invoke(t153480, NM(296), SITE(103378), t153481, uint32_t(2)); }); }), ({ const Value t153482 = K_69168; ({ const Value t153483[] = {f11268(X_69180, K_69168), Value((z_69171 + 2.2))}; invoke(t153482, NM(297), SITE(103379), t153483, uint32_t(2)); }); })}; invoke(t153478, NM(165), SITE(103380), t153479, uint32_t(2)); }); });
}
} }
{ double e_69181 = 10.0;
for (; (e_69181 >= 0.0); (e_69181 = (e_69181 - 1.0))) {
{
Value X_69182 = ({ const Value t153485[] = {Value(a2_69175), b_69176, Value((e_69181 / 10.0))}; call(G.mix3_221, undefined, t153485, uint32_t(3)); });
(void)({ const Value t153486 = c2_69172; ({ const Value t153487[] = {({ const Value t153488 = K_69168; ({ const Value t153489[] = {X_69182, Value(z_69171)}; invoke(t153488, NM(296), SITE(103381), t153489, uint32_t(2)); }); }), ({ const Value t153490 = K_69168; ({ const Value t153491[] = {f11268(X_69182, K_69168), Value(z_69171)}; invoke(t153490, NM(297), SITE(103382), t153491, uint32_t(2)); }); })}; invoke(t153486, NM(165), SITE(103383), t153487, uint32_t(2)); }); });
}
} }
(void)({ const Value t153492 = c2_69172; invoke(t153492, NM(164), SITE(103384), nullptr, uint32_t(0)); });
(void)({ const Value t153498 = ({ const Value t153493[] = {({ const Value t153494 = K_69168; ({ const Value t153495[] = {({ const Value t153496 = get(K_69168, NM(171), SITE(103385)); ({ const Value t153497[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t153496, NM(267), SITE(103386), t153497, uint32_t(1)); }); }), get(get(K_69168, NM(171), SITE(103387)), NM(78), SITE(103388)), Value(0.08)}; invoke(t153494, NM(234), SITE(103389), t153495, uint32_t(3)); }); })}; call(css12_69173, undefined, t153493, uint32_t(1)); }); set(c2_69172, NM(25), t153498, SITE(103390)); t153498; });
(void)({ const Value t153499 = c2_69172; invoke(t153499, NM(161), SITE(103391), nullptr, uint32_t(0)); });
(void)({ const Value t153501 = ({ const Value t153500[] = {get(K_69168, NM(48), SITE(103392)), Value(0.4)}; call(css12_69173, undefined, t153500, uint32_t(2)); }); set(c2_69172, NM(158), t153501, SITE(103393)); t153501; });
(void)({ const double t153502 = 0.8; set(c2_69172, NM(162), Value(t153502), SITE(103394)); t153502; });
(void)({ const Value t153503 = c2_69172; invoke(t153503, NM(163), SITE(103395), nullptr, uint32_t(0)); });
(void)({ const Value t153504 = c2_69172; invoke(t153504, NM(159), SITE(103396), nullptr, uint32_t(0)); });
{ double e_69183 = 1.0;
for (; (e_69183 < 6.0); (e_69183 = (e_69183 + 1.0))) {
{
double zz_69184 = (z_69171 + ((2.2 * e_69183) / 6.0));
(void)({ const Value t153506 = c2_69172; ({ const Value t153507[] = {({ const Value t153508 = K_69168; ({ const Value t153509[] = {Value((a2_69175 + 0.4)), Value(zz_69184)}; invoke(t153508, NM(296), SITE(103397), t153509, uint32_t(2)); }); }), ({ const Value t153510 = K_69168; ({ const Value t153511[] = {f11268(Value(a2_69175), K_69168), Value(zz_69184)}; invoke(t153510, NM(297), SITE(103398), t153511, uint32_t(2)); }); })}; invoke(t153506, NM(166), SITE(103399), t153507, uint32_t(2)); }); });
(void)({ const Value t153512 = c2_69172; ({ const Value t153513[] = {({ const Value t153514 = K_69168; ({ const Value t153515[] = {Value((num(b_69176) - 0.4)), Value(zz_69184)}; invoke(t153514, NM(296), SITE(103400), t153515, uint32_t(2)); }); }), ({ const Value t153516 = K_69168; ({ const Value t153517[] = {f11268(b_69176, K_69168), Value(zz_69184)}; invoke(t153516, NM(297), SITE(103401), t153517, uint32_t(2)); }); })}; invoke(t153512, NM(165), SITE(103402), t153513, uint32_t(2)); }); });
}
} }
(void)({ const Value t153521 = ({ const Value t153518[] = {({ const Value t153519 = get(K_69168, NM(171), SITE(103403)); ({ const Value t153520[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t153519, NM(267), SITE(103404), t153520, uint32_t(1)); }); }), Value(0.5)}; call(css12_69173, undefined, t153518, uint32_t(2)); }); set(c2_69172, NM(158), t153521, SITE(103405)); t153521; });
(void)({ const double t153522 = 0.7; set(c2_69172, NM(162), Value(t153522), SITE(103406)); t153522; });
(void)({ const Value t153523 = c2_69172; invoke(t153523, NM(163), SITE(103407), nullptr, uint32_t(0)); });
(void)({ const Value t153524[] = {K_69168, ({ Value t153525 = get(q2_69169, NM(77), SITE(103408)); add(t153525, Value(((w_69174 - 1.0) * std::sin((num(get(K_69168, NM(123), SITE(103409))) * 0.08))))); }), Value((z_69171 + 1.4)), get(q2_69169, NM(110), SITE(103410)), made(SHAPE(1777), {Value((num(get(K_69168, NM(123), SITE(103411))) * 1.8)), Value(((std::cos((num(get(K_69168, NM(123), SITE(103412))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(626)})}; call(G.farmer_2282, undefined, t153524, uint32_t(5)); });
return undefined;
}
// waterlights 74841
Value w11274(const Call& c) { Globals& G = *now_; (void)c;     Value K_69231 = c[0]; Value q2_69232 = c[1]; Value T4_69233 = c[2]; 
const Value t153639 = K_69231; needObject(t153639); Value c2_69234 = get(t153639, NM(128), SITE(103497)); Value css12_69235 = get(t153639, NM(233), SITE(103498)); Value L3_69236 = get(t153639, NM(171), SITE(103499)); Value lev_69237 = ({ const Value t153640[] = {K_69231}; call(G.level_2288, undefined, t153640, uint32_t(1)); }); double full_69238 = (less(get(get(get(K_69231, NM(321), SITE(103500)), NM(325), SITE(103501)), NM(204), SITE(103502)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_69239 = 0.0;
for (; (j_69239 < 44.0); (j_69239 = (j_69239 + 1.0))) {
{
double z_69240 = (82.0 + (90.0 * num(({ const Value t153642[] = {get(q2_69232, NM(110), SITE(103503)), Value(j_69239)}; call(G.hash_224, undefined, t153642, uint32_t(2)); })))); double X_69241 = (num(({ Value t153645 = get(q2_69232, NM(77), SITE(103504)); add(t153645, Value(Jmod(({ double t153644 = (num(({ const Value t153643[] = {get(q2_69232, NM(110), SITE(103505)), Value(j_69239), Value(1.0)}; call(G.hash_224, undefined, t153643, uint32_t(3)); })) * 150.0); (t153644 + (num(get(K_69231, NM(123), SITE(103506))) * 0.5)); }), 150.0))); })) - 75.0); Value x_69242 = ({ const Value t153646 = K_69231; ({ const Value t153647[] = {Value(X_69241), Value(z_69240)}; invoke(t153646, NM(296), SITE(103507), t153647, uint32_t(2)); }); }); Value y_69243 = ({ const Value t153648 = K_69231; ({ const Value t153649[] = {lev_69237, Value(z_69240)}; invoke(t153648, NM(297), SITE(103508), t153649, uint32_t(2)); }); }); double w_69244 = (1.4 + (100.0 / z_69240));
if (((less(x_69242, get(get(K_69231, NM(82), SITE(103509)), NM(7), SITE(103510)), 0) || less(x_69242, get(K_69231, NM(300), SITE(103511)), 1)) || less(({ const Value t153650[] = {get(q2_69232, NM(110), SITE(103512)), Value(j_69239), Value(2.0)}; call(G.hash_224, undefined, t153650, uint32_t(3)); }), Value(full_69238), 1))) {
continue;
}
double p_69245 = (0.75 + (0.25 * std::sin(({ double t153651 = (num(get(K_69231, NM(123), SITE(103513))) * 5.0); (t153651 + (j_69239 * 3.0)); })))); Value col_69246 = ({ Value t153652 = listed({G.WARM12_2229, get(G.NEON3_2233, NM(808), SITE(103514)), get(G.NEON3_2233, NM(896), SITE(103515)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t153652, double(i32(j_69239) & i32(3.0))); });
(void)({ const Value t153654 = ({ const Value t153653[] = {col_69246, Value(((0.16 * num(get(L3_69236, NM(203), SITE(103516)))) * p_69245))}; call(css12_69235, undefined, t153653, uint32_t(2)); }); set(c2_69234, NM(25), t153654, SITE(103517)); t153654; });
(void)({ const Value t153655 = c2_69234; ({ const Value t153656[] = {Value((num(x_69242) - (w_69244 * 1.7))), Value((num(y_69243) - (w_69244 * 1.6))), Value((w_69244 * 3.4)), Value((w_69244 * 2.6))}; invoke(t153655, NM(44), SITE(103518), t153656, uint32_t(4)); }); });
(void)({ const Value t153660 = ({ const Value t153657[] = {({ const Value t153658 = K_69231; ({ const Value t153659[] = {col_69246, G.WHITE12_2228, Value(0.3)}; invoke(t153658, NM(234), SITE(103519), t153659, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_69236, NM(203), SITE(103520)))) * p_69245))}; call(css12_69235, undefined, t153657, uint32_t(2)); }); set(c2_69234, NM(25), t153660, SITE(103521)); t153660; });
(void)({ const Value t153661 = c2_69234; ({ const Value t153662[] = {Value((num(x_69242) - (w_69244 / 2.0))), Value((num(y_69243) - w_69244)), Value(w_69244), Value(w_69244)}; invoke(t153661, NM(44), SITE(103522), t153662, uint32_t(4)); }); });
(void)({ const Value t153664 = ({ const Value t153663[] = {col_69246, Value((0.3 * num(get(L3_69236, NM(203), SITE(103523)))))}; call(css12_69235, undefined, t153663, uint32_t(2)); }); set(c2_69234, NM(25), t153664, SITE(103524)); t153664; });
(void)({ const Value t153665 = c2_69234; ({ const Value t153666[] = {Value((num(x_69242) - (w_69244 * 0.3))), add(y_69243, Value(0.8)), Value((w_69244 * 0.6)), Value((w_69244 * 2.4))}; invoke(t153665, NM(44), SITE(103525), t153666, uint32_t(4)); }); });
}
} }
(void)({ T4_69233; undefined; });
return undefined;
}
// room 75279
Value w11294(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(643)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// lakes 77218
Value w11430(const Call& c) { (void)c;     Value sd_70390 = c[0]; Value X_70391 = c[1]; 
double G16_70392 = 8600.0; double i_70393 = std::floor((num(X_70391) / G16_70392));
return ({ const Value t156912 = ({ const Value t156910 = listed({Value((i_70393 - 1.0)), Value(i_70393), Value((i_70393 + 1.0))}); ({ const Value t156911[] = {Value(function(w11431, "", 1, {sd_70390}, 2))}; invoke(t156910, NM(52), SITE(105538), t156911, uint32_t(1)); }); }); ({ const Value t156913[] = {Value(function(w11432, "", 1, {sd_70390, Value(G16_70392)}, 2))}; invoke(t156912, NM(16), SITE(105539), t156913, uint32_t(1)); }); });
}
// painttowers 77806
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_70547 = c[0]; Value i_70548 = c[1]; Value T4_70549 = c[2]; 
Value P14_70550 = ({ const Value t157279[] = {K_70547, T4_70549, ({ const Value t157280[] = {T4_70549}; call(G.flip_2350, undefined, t157280, uint32_t(1)); })}; call(G.P02_2347, undefined, t157279, uint32_t(3)); }); const Value t157281 = K_70547; needObject(t157281); Value c2_70551 = get(t157281, NM(128), SITE(105728));
for (Walk t157282(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t157282.next();) { const Value t157283 = listOf(t157282.now()); Value a2_70552 = element(t157283, 0.0); Value s2_70553 = element(t157283, 1.0);
{
Value l_70556 = ({ Arr* t157284 = array(2); spread(t157284, f11453((-1.0), a2_70552)); spread(t157284, ({ const Value t157285 = f11453(1.0, a2_70552); invoke(t157285, NM(201), SITE(105729), nullptr, uint32_t(0)); })); Value{t157284}; });
(void)({ const Value t157286 = P14_70550; ({ const Value t157287[] = {l_70556, ({ const Value t157288 = T4_70549; ({ const Value t157289[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t157288, NM(240), SITE(105730), t157289, uint32_t(1)); }); })}; invoke(t157286, NM(245), SITE(105731), t157287, uint32_t(2)); }); });
(void)({ const Value t157290 = c2_70551; invoke(t157290, NM(31), SITE(105732), nullptr, uint32_t(0)); });
(void)({ const Value t157291 = c2_70551; invoke(t157291, NM(159), SITE(105733), nullptr, uint32_t(0)); });
for (Walk t157292(l_70556); t157292.next();) { const Value t157293 = listOf(t157292.now()); Value x_70561 = element(t157293, 0.0); Value y_70562 = element(t157293, 1.0);
(void)({ const Value t157294 = c2_70551; ({ const Value t157295[] = {({ const Value t157296 = P14_70550; ({ const Value t157297[] = {x_70561}; invoke(t157296, NM(83), SITE(105734), t157297, uint32_t(1)); }); }), ({ const Value t157298 = P14_70550; ({ const Value t157299[] = {y_70562}; invoke(t157298, NM(241), SITE(105735), t157299, uint32_t(1)); }); })}; invoke(t157294, NM(165), SITE(105736), t157295, uint32_t(2)); }); });
}
(void)({ const Value t157300 = c2_70551; invoke(t157300, NM(290), SITE(105737), nullptr, uint32_t(0)); });
(void)({ const Value t157301 = P14_70550; ({ const Value t157302[] = {Value((num(a2_70552) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t157303 = T4_70549; ({ const Value t157304[] = {element(G.STRONG_2149, s2_70553)}; invoke(t157303, NM(240), SITE(105738), t157304, uint32_t(1)); }); }), Value(false)}; invoke(t157301, NM(82), SITE(105739), t157302, uint32_t(6)); }); });
(void)({ const Value t157305 = P14_70550; ({ const Value t157306[] = {Value((num(a2_70552) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t157307 = T4_70549; ({ const Value t157308[] = {({ Value t157309 = G.STRONG_2149; element(t157309, add(s2_70553, Value(2.0))); })}; invoke(t157307, NM(240), SITE(105740), t157308, uint32_t(1)); }); }), Value(false)}; invoke(t157305, NM(82), SITE(105741), t157306, uint32_t(6)); }); });
(void)({ const Value t157310 = P14_70550; ({ const Value t157311[] = {Value((num(a2_70552) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t157312 = T4_70549; ({ const Value t157313[] = {({ Value t157314 = G.STRONG_2149; element(t157314, add(s2_70553, Value(1.0))); })}; invoke(t157312, NM(240), SITE(105742), t157313, uint32_t(1)); }); }), Value(false)}; invoke(t157310, NM(82), SITE(105743), t157311, uint32_t(6)); }); });
{ double e_70563 = 0.0;
for (; (e_70563 < 7.0); (e_70563 = (e_70563 + 1.0))) {
{
double x_70564 = ({ double t157316 = (num(a2_70552) - 21.0); (t157316 + (e_70563 * 7.0)); });
(void)({ const Value t157317 = P14_70550; ({ const Value t157318[] = {listed({listed({Value((x_70564 - 3.4)), Value(23.0)}), listed({Value(x_70564), Value(36.0)}), listed({Value((x_70564 + 3.4)), Value(23.0)})}), ({ const Value t157319 = T4_70549; ({ const Value t157320[] = {({ Value t157321 = G.STRONG_2149; element(t157321, Jmod(num(add(s2_70553, Value(e_70563))), 5.0)); })}; invoke(t157319, NM(240), SITE(105744), t157320, uint32_t(1)); }); }), Value(false)}; invoke(t157317, NM(245), SITE(105745), t157318, uint32_t(3)); }); });
(void)({ const Value t157322 = P14_70550; ({ const Value t157323[] = {Value(x_70564), Value((48.0 + (5.0 * double(i32(e_70563) & i32(1.0))))), Value(4.4), ({ const Value t157324 = T4_70549; ({ const Value t157325[] = {({ Value t157326 = G.STRONG_2149; element(t157326, Jmod(num(add(add(s2_70553, Value(e_70563)), Value(2.0))), 8.0)); })}; invoke(t157324, NM(240), SITE(105746), t157325, uint32_t(1)); }); }), Value(false)}; invoke(t157322, NM(231), SITE(105747), t157323, uint32_t(5)); }); });
(void)({ const Value t157327 = P14_70550; ({ const Value t157328[] = {listed({listed({Value((x_70564 - 3.4)), Value(74.0)}), listed({Value(x_70564), Value(63.0)}), listed({Value((x_70564 + 3.4)), Value(74.0)})}), ({ const Value t157329 = T4_70549; ({ const Value t157330[] = {({ Value t157331 = G.STRONG_2149; element(t157331, Jmod(num(add(add(s2_70553, Value(e_70563)), Value(1.0))), 6.0)); })}; invoke(t157329, NM(240), SITE(105748), t157330, uint32_t(1)); }); }), Value(false)}; invoke(t157327, NM(245), SITE(105749), t157328, uint32_t(3)); }); });
}
} }
(void)({ const Value t157332 = P14_70550; ({ const Value t157333[] = {listed({listed({add(a2_70552, Value(7.0)), Value(0.0)}), listed({add(a2_70552, Value(9.0)), Value(100.0)}), listed({add(a2_70552, Value(30.0)), Value(100.0)}), listed({add(a2_70552, Value(30.0)), Value(0.0)})}), ({ const Value t157334[] = {K_70547, Value(0.15)}; call(G.shade6_2349, undefined, t157334, uint32_t(2)); }), Value(false)}; invoke(t157332, NM(245), SITE(105750), t157333, uint32_t(3)); }); });
(void)({ const Value t157335 = c2_70551; invoke(t157335, NM(38), SITE(105751), nullptr, uint32_t(0)); });
(void)({ const Value t157336 = P14_70550; ({ const Value t157337[] = {listed({({ Arr* t157338 = array(2); spread(t157338, l_70556); t157338->push(element(l_70556, 0.0)); Value{t157338}; })}), get(T4_70549, NM(48), SITE(105752)), Value(1.0)}; invoke(t157336, NM(246), SITE(105753), t157337, uint32_t(3)); }); });
}
}
(void)({ const Value t157339 = P14_70550; ({ const Value t157340[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_70549, NM(48), SITE(105754)), Value(1.0)}; invoke(t157339, NM(246), SITE(105755), t157340, uint32_t(3)); }); });
if (less(get(get(K_70547, NM(171), SITE(105756)), NM(203), SITE(105757)), Value(0.01), 1)) {
(void)({ const Value t157341[] = {K_70547, P14_70550, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED12_2345, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157341, uint32_t(6)); });
}
return undefined;
}
// species 79106
Value w11581(const Call& c) { (void)c;     Value r_71301 = c[0]; 
return (less(r_71301, Value(0.3), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71301, Value(0.56), 0) ? listed({TX(8127), Value(2.6), Value(4.6)}) : (less(r_71301, Value(0.74), 0) ? listed({TX(7997), Value(9.0), Value(16.0)}) : (less(r_71301, Value(0.9), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : listed({TX(88), Value(1.0), Value(2.2)})))));
}
// bikes 80168
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71439 = c[0]; 
const Value t159731 = S37_71439; needObject(t159731); Value K_71440 = get(t159731, NM(988), SITE(107155)); Value r_71441 = get(t159731, NM(126), SITE(107156)); double n3_71442 = (3.0 + double(i32((num(({ const Value t159732[] = {Value(1.0)}; call(r_71441, undefined, t159732, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_71443 = 0.0;
for (; (e_71443 < (n3_71442 + 1.0)); (e_71443 = (e_71443 + 1.0))) {
(void)({ const Value t159734[] = {({ const Value t159735[] = {K_71440, ({ const Value t159736 = K_71440; ({ const Value t159737[] = {({ Value t159738 = get(S37_71439, NM(83), SITE(107157)); add(t159738, Value(((e_71443 - (n3_71442 / 2.0)) * 0.86))); }), get(S37_71439, NM(108), SITE(107158))}; invoke(t159736, NM(296), SITE(107159), t159737, uint32_t(2)); }); }), ({ const Value t159739 = K_71440; ({ const Value t159740[] = {({ const Value t159741 = get(K_71440, NM(119), SITE(107160)); ({ const Value t159742[] = {get(S37_71439, NM(83), SITE(107161))}; invoke(t159741, NM(40), SITE(107162), t159742, uint32_t(1)); }); }), get(S37_71439, NM(108), SITE(107163))}; invoke(t159739, NM(297), SITE(107164), t159740, uint32_t(2)); }); }), Value(({ Value t159744 = get(K_71440, NM(181), SITE(107165)); (num(t159744) / num(({ Value t159743 = get(S37_71439, NM(108), SITE(107166)); add(t159743, get(K_71440, NM(285), SITE(107167))); }))); })), get(S37_71439, NM(239), SITE(107168))}; call(G.pen5_2238, undefined, t159735, uint32_t(5)); }), Value(double(i32(({ double t159745 = (num(get(S37_71439, NM(110), SITE(107169))) * 3.0); (t159745 + e_71443); })) & i32(1023.0))), get(S37_71439, NM(240), SITE(107170))}; call(G.rear_2295, undefined, t159734, uint32_t(3)); });
} }
(void)({ const Value t159746 = S37_71439; ({ const Value t159747[] = {Value(function(w11645, "", 0, {S37_71439}, 2))}; invoke(t159746, NM(1034), SITE(107171), t159747, uint32_t(1)); }); });
return undefined;
}
// function 80275
Value w11661(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71488 = c.fn->held_()[0]; const Value sd_71490 = c.fn->held_()[1];  Value i_71491 = c[0]; Value X_71492 = c[1]; Value m3_71493 = c[2]; 
double b_71494 = std::floor((num(i_71491) / 5.0)); double j_71495 = Jmod((Jmod(num(i_71491), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t159828[] = {K_71488, X_71492}; call(G.isTown_2422, undefined, t159828, uint32_t(2)); })) || !truthy(({ const Value t159829[] = {K_71488, add(X_71492, Value(2.2)), Value(2.4)}; call(G.room3_2425, undefined, t159829, uint32_t(3)); }))) || ((j_71495 == 4.0) && less(({ const Value t159830[] = {sd_71490, Value(3341.0), Value(b_71494)}; call(G.hash_224, undefined, t159830, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t159833 = ({ const Value t159831[] = {K_71488, X_71492}; call(G.isTown_2422, undefined, t159831, uint32_t(2)); }); !truthy(t159833) ? t159833 : ({ const Value t159832[] = {K_71488, add(X_71492, Value(2.2)), Value(3.0)}; call(G.room3_2425, undefined, t159832, uint32_t(3)); }); }))) {
(void)({ const Value t159834[] = {K_71488, add(X_71492, Value(2.0)), m3_71493, i_71491}; call(G.tree2_2432, undefined, t159834, uint32_t(4)); });
}
return undefined;
}
}
(void)f2883(K_71488, i_71491, X_71492, m3_71493);
return undefined;
}
// function 80426
Value w11679(const Call& c) { (void)c;     Value e_71594 = c[0]; 
return Value(less(get(e_71594, NM(203), SITE(107378)), Value(0.4), 0));
}
// flat4 80443
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value X_71611 = c[0]; Value z_71612 = c[1]; Value base10_71613 = c[2]; Value k_71614 = c[3]; Value sd_71615 = c[4]; 
Value n3_71616 = ({ const Value t160152[] = {sd_71615, k_71614, X_71611, Value(((num(z_71612) * 0.42) + 230.0)), Value(((num(z_71612) * 0.15) + 70.0)), Value(((num(z_71612) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160152, uint32_t(6)); }); double low9_71617 = ({ double t160153 = (num(base10_71613) - 0.9); (t160153 + ((Jmin(num(z_71612), 900.0) * 0.0012) * num(n3_71616))); });
if (less(z_71612, Value(3000.0), 0)) {
return Value(low9_71617);
}
Value on13_71618 = ({ const Value t160154[] = {({ const Value t160155[] = {sd_71615, add(k_71614, Value(160.0)), Value((num(X_71611) / 13000.0))}; call(G.noise_225, undefined, t160155, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_223, undefined, t160154, uint32_t(3)); }); Value r_71619 = ({ const Value t160156[] = {sd_71615, add(k_71614, Value(100.0)), X_71611, Value(((num(z_71612) * 0.3) + 900.0))}; call(G.ridge5_2447, undefined, t160156, uint32_t(4)); });
return Value((low9_71617 + ({ double t160158 = (num(on13_71618) * (less(z_71612, Value(5000.0), 0) ? 60.0 : (less(z_71612, Value(9000.0), 0) ? 190.0 : (less(z_71612, Value(20000.0), 0) ? 520.0 : 980.0)))); (t160158 * ({ double t160157 = (0.25 + ((0.6 * num(r_71619)) * num(r_71619))); (t160157 + (0.3 * num(n3_71616))); })); })));
}
// species 81021
Value w11715(const Call& c) { (void)c;     Value r_71691 = c[0]; 
return (less(r_71691, Value(0.4), 0) ? listed({TX(106), Value(8.0), Value(15.0)}) : (less(r_71691, Value(0.6), 0) ? listed({TX(8156), Value(2.4), Value(4.6)}) : (less(r_71691, Value(0.8), 0) ? listed({TX(8153), Value(6.0), Value(11.0)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// seagrape 81480
Value w11757(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160497[] = {Value(5.0), ({ const Value t160498[] = {G.seagrape_2490}; call(G.mid3_2263, undefined, t160498, uint32_t(1)); })}; call(G.set6_2246, undefined, t160497, uint32_t(2)); });
}
// function 82687
Value w11836(const Call& c) { (void)c;     Value __72481 = c[0]; Value e_72482 = c[1]; 
return listed({Value(((-9.6) + (num(e_72482) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_72482)) & i32(1.0)))))});
}
// armadillo 83239
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value K_72911 = c[0]; Value q2_72912 = c[1]; Value T4_72913 = c[2]; 
const Value t163787 = listOf(({ const Value t163783[] = {({ Value t163786 = get(K_72911, NM(123), SITE(109582)); add(t163786, Value((num(({ const Value t163784 = T4_72913; ({ const Value t163785[] = {Value(2.0)}; invoke(t163784, NM(126), SITE(109583), t163785, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2509, undefined, t163783, uint32_t(3)); })); Value at14_72914 = element(t163787, 0.0); Value dir_72915 = element(t163787, 1.0); Value P14_72916 = ({ const Value t163788[] = {K_72911, ({ Value t163789 = get(T4_72913, NM(7), SITE(109584)); add(t163789, Value((num(at14_72914) * num(get(T4_72913, NM(235), SITE(109585)))))); }), get(T4_72913, NM(8), SITE(109586)), get(T4_72913, NM(235), SITE(109587)), get(T4_72913, NM(239), SITE(109588)), dir_72915}; call(G.pen5_2238, undefined, t163788, uint32_t(6)); });
Value g_72917 = ({ const Value t163790 = T4_72913; ({ const Value t163791[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t163790, NM(161), SITE(109589), t163791, uint32_t(1)); }); }); double s2_72918 = (0.05 * std::sin((num(get(K_72911, NM(123), SITE(109590))) * 7.0)));
for (Walk t163792(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t163792.next();) { const Value t163793 = listOf(t163792.now()); Value a2_72919 = element(t163793, 0.0); Value e_72920 = element(t163793, 1.0);
(void)({ const Value t163794 = P14_72916; ({ const Value t163795[] = {listed({listed({listed({a2_72919, Value(0.12)}), listed({add(a2_72919, Value((s2_72918 * num(e_72920)))), Value(0.01)})})}), g_72917, Value(Jmax(1.2, (0.05 * num(get(T4_72913, NM(235), SITE(109591))))))}; invoke(t163794, NM(246), SITE(109592), t163795, uint32_t(3)); }); });
}
(void)({ const Value t163796 = P14_72916; ({ const Value t163797[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_72917, Value(Jmax(1.0, (0.035 * num(get(T4_72913, NM(235), SITE(109593))))))}; invoke(t163796, NM(246), SITE(109594), t163797, uint32_t(3)); }); });
(void)({ const Value t163798 = P14_72916; ({ const Value t163799[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_72917}; invoke(t163798, NM(245), SITE(109595), t163799, uint32_t(2)); }); });
(void)({ const Value t163800 = P14_72916; ({ const Value t163801[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_72917}; invoke(t163800, NM(481), SITE(109596), t163801, uint32_t(2)); }); });
(void)({ const Value t163802 = P14_72916; ({ const Value t163803[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t163804 = K_72911; ({ const Value t163805[] = {G.BLACK14_2467, Value(0.4)}; invoke(t163804, NM(233), SITE(109597), t163805, uint32_t(2)); }); }), Value(0.8)}; invoke(t163802, NM(246), SITE(109598), t163803, uint32_t(3)); }); });
return undefined;
}
// buoyqueue 83305
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value K_72970 = c[0]; Value q2_72971 = c[1]; Value T4_72972 = c[2]; 
Value P14_72973 = ({ const Value t163953[] = {K_72970, T4_72972}; call(G.small6_2477, undefined, t163953, uint32_t(2)); }); Value f3_72974 = get(T4_72972, NM(161), SITE(109704));
(void)({ const Value t163954 = P14_72973; ({ const Value t163955[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t163956[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_72974, undefined, t163956, uint32_t(1)); })}; invoke(t163954, NM(481), SITE(109705), t163955, uint32_t(2)); }); });
(void)({ const Value t163957 = P14_72973; ({ const Value t163958[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t163959[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_72974, undefined, t163959, uint32_t(1)); }), Value(false)}; invoke(t163957, NM(82), SITE(109706), t163958, uint32_t(6)); }); });
(void)({ const Value t163960 = P14_72973; ({ const Value t163961[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t163962[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_72974, undefined, t163962, uint32_t(1)); }), Value(false)}; invoke(t163960, NM(82), SITE(109707), t163961, uint32_t(6)); }); });
(void)({ const Value t163963 = P14_72973; ({ const Value t163964[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t163965[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_72974, undefined, t163965, uint32_t(1)); }), Value(false)}; invoke(t163963, NM(82), SITE(109708), t163964, uint32_t(6)); }); });
(void)({ const Value t163966 = P14_72973; ({ const Value t163967[] = {TX(8330), Value(0.0), Value(1.7), Value(0.32), ({ const Value t163968 = K_72970; ({ const Value t163969[] = {G.BLACK14_2467}; invoke(t163968, NM(233), SITE(109709), t163969, uint32_t(1)); }); })}; invoke(t163966, NM(37), SITE(109710), t163967, uint32_t(5)); }); });
(void)({ const Value t163970 = P14_72973; ({ const Value t163971[] = {TX(8331), Value(0.0), Value(1.24), Value(0.36), ({ const Value t163972 = K_72970; ({ const Value t163973[] = {G.BLACK14_2467}; invoke(t163972, NM(233), SITE(109711), t163973, uint32_t(1)); }); })}; invoke(t163970, NM(37), SITE(109712), t163971, uint32_t(5)); }); });
{ double j_72975 = 0.0;
for (; (j_72975 < 7.0); (j_72975 = (j_72975 + 1.0))) {
(void)({ const Value t163975 = K_72970; ({ const Value t163976[] = {({ Value t163977 = add(get(q2_72971, NM(77), SITE(109713)), Value(2.6)); add(t163977, Value((j_72975 * 0.95))); }), add(get(q2_72971, NM(108), SITE(109714)), Value(0.3)), ({ Obj* t163978 = object(5); copyInto(t163978, ({ const Value t163979 = K_72970; ({ const Value t163980[] = {({ Value t163981 = get(q2_72971, NM(110), SITE(109715)); add(t163981, Value((j_72975 * 5.0))); })}; invoke(t163979, NM(353), SITE(109716), t163980, uint32_t(1)); }); })); t163978->put(NM(135), Value(((j_72975 == 3.0) ? 0.66 : 1.0))); t163978->put(NM(114), Value((-1.0))); t163978->put(NM(113), ((j_72975 == 5.0) ? TX(59) : TX(61))); t163978->put(NM(57), ((j_72975 == 0.0) ? TX(624) : TX(2))); Value{t163978}; })}; invoke(t163975, NM(125), SITE(109717), t163976, uint32_t(3)); }); });
} }
(void)({ const Value t163982 = K_72970; ({ const Value t163983[] = {Value((num(get(q2_72971, NM(77), SITE(109718))) - 2.1)), get(q2_72971, NM(108), SITE(109719)), ({ Obj* t163984 = object(3); copyInto(t163984, ({ const Value t163985 = K_72970; ({ const Value t163986[] = {add(get(q2_72971, NM(110), SITE(109720)), Value(60.0))}; invoke(t163985, NM(353), SITE(109721), t163986, uint32_t(1)); }); })); t163984->put(NM(113), TX(959)); t163984->put(NM(123), Value((num(get(K_72970, NM(123), SITE(109722))) * 0.4))); Value{t163984}; })}; invoke(t163982, NM(125), SITE(109723), t163983, uint32_t(3)); }); });
return undefined;
}
// trainingtrack 84863
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value K_73523 = c[0]; Value i_73524 = c[1]; Value T4_73525 = c[2]; 
Value P14_73526 = ({ const Value t165568[] = {K_73523, T4_73525}; call(G.P04_2540, undefined, t165568, uint32_t(2)); }); const Value t165569 = T4_73525; needObject(t165569); Value mat5_73527 = get(t165569, NM(240), SITE(110586)); Value r_73528 = get(t165569, NM(126), SITE(110587));
(void)({ const Value t165570 = P14_73526; ({ const Value t165571[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t165572[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_73527, undefined, t165572, uint32_t(1)); }), Value(false)}; invoke(t165570, NM(245), SITE(110588), t165571, uint32_t(3)); }); });
Value w_73529 = ({ const Value t165573[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_73527, undefined, t165573, uint32_t(1)); });
(void)({ const Value t165574 = P14_73526; ({ const Value t165575[] = {({ Arr* t165576 = array(2); t165576->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t165576, ({ const Value t165577[] = {P14_73526, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2580, undefined, t165577, uint32_t(6)); })); Value{t165576}; }), w_73529, Value(1.1)}; invoke(t165574, NM(246), SITE(110589), t165575, uint32_t(3)); }); });
{ double e_73531 = 0.0;
for (; (e_73531 < 5.0); (e_73531 = (e_73531 + 1.0))) {
{
double x_73532 = ((-80.0) + (e_73531 * 40.0));
(void)({ const Value t165579 = P14_73526; ({ const Value t165580[] = {Value((x_73532 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_73529}; invoke(t165579, NM(82), SITE(110590), t165580, uint32_t(5)); }); });
(void)({ const Value t165581 = P14_73526; ({ const Value t165582[] = {Value((x_73532 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t165583[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73527, undefined, t165583, uint32_t(1)); }), Value(false)}; invoke(t165581, NM(82), SITE(110591), t165582, uint32_t(6)); }); });
(void)({ const Value t165584 = P14_73526; ({ const Value t165585[] = {Value((x_73532 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t165586[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73527, undefined, t165586, uint32_t(1)); }), Value(false)}; invoke(t165584, NM(82), SITE(110592), t165585, uint32_t(6)); }); });
}
} }
(void)({ const Value t165587 = P14_73526; ({ const Value t165588[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t165589[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_73527, undefined, t165589, uint32_t(1)); })}; invoke(t165587, NM(82), SITE(110593), t165588, uint32_t(5)); }); });
(void)({ const Value t165590 = P14_73526; ({ const Value t165591[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_73529, Value(1.3)}; invoke(t165590, NM(246), SITE(110594), t165591, uint32_t(3)); }); });
(void)({ const Value t165592 = P14_73526; ({ const Value t165593[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t165594[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_73527, undefined, t165594, uint32_t(1)); })}; invoke(t165592, NM(245), SITE(110595), t165593, uint32_t(2)); }); });
{ double e_73533 = 0.0;
for (; (e_73533 < 3.0); (e_73533 = (e_73533 + 1.0))) {
(void)({ const Value t165596[] = {K_73523, P14_73526, Value(((-12.4) + (e_73533 * 2.6))), Value(5.4), ({ const Value t165597[] = {({ Value t165599 = G.SHADE_2472; element(t165599, Jmod(num(({ Value t165598 = get(i_73524, NM(106), SITE(110596)); add(t165598, Value(e_73533)); })), 6.0)); })}; call(mat5_73527, undefined, t165597, uint32_t(1)); }), ({ const Value t165600[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73527, undefined, t165600, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165596, uint32_t(7)); });
} }
bool early2_73530 = (less(get(get(K_73523, NM(121), SITE(110597)), NM(122), SITE(110598)), Value(6.0), 1) && less(get(get(K_73523, NM(121), SITE(110599)), NM(122), SITE(110600)), Value(12.5), 0));
if ((early2_73530 || (less(get(get(K_73523, NM(121), SITE(110601)), NM(122), SITE(110602)), Value(17.0), 0) && less(get(get(K_73523, NM(121), SITE(110603)), NM(122), SITE(110604)), Value(14.0), 1)))) {
{
Value t_73534 = ({ Value t165602 = get(K_73523, NM(123), SITE(110605)); add(t165602, Value((num(({ const Value t165601[] = {Value(1.0)}; call(r_73528, undefined, t165601, uint32_t(1)); })) * 50.0))); });
{ double e_73535 = 2.0;
for (; (e_73535 >= 0.0); (e_73535 = (e_73535 - 1.0))) {
{
const Value t165605 = listOf(({ const Value t165604[] = {Value((num(t_73534) - (e_73535 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2033, undefined, t165604, uint32_t(4)); })); Value u_73536 = element(t165605, 0.0); Value off3_73537 = element(t165605, 1.0); Value h4_73538 = element(t165605, 2.0);
(void)({ Value t165610 = add(get(i_73524, NM(77), SITE(110606)), u_73536); double t165611 = ({ double t165607 = ({ double t165606 = (num(get(i_73524, NM(108), SITE(110607))) - 3.0); (t165606 - (e_73535 * 1.1)); }); (t165607 + (num(off3_73537) * 0.4)); }); Value t165612 = ({ Value t165608 = get(i_73524, NM(106), SITE(110608)); add(t165608, Value(e_73535)); }); double t165613 = (less(h4_73538, Value(0.0), 0) ? (-1.0) : 1.0); f2984(K_73523, t165610, Value(t165611), t165612, t165613, ({ double t165609 = ((num(t_73534) * 12.0) * 0.55); (t165609 + e_73535); }), T4_73525, true); });
}
} }
}
}
(void)({ const Value t165614 = P14_73526; ({ const Value t165615[] = {({ Arr* t165616 = array(2); t165616->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t165616, ({ const Value t165617[] = {P14_73526, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2580, undefined, t165617, uint32_t(6)); })); Value{t165616}; }), w_73529, Value(1.1)}; invoke(t165614, NM(246), SITE(110609), t165615, uint32_t(3)); }); });
return undefined;
}
// function 84993
Value w12007(const Call& c) { (void)c;     Value __73633 = c[0]; Value k_73634 = c[1]; 
return listed({Value(((-7.6) + (num(k_73634) * 0.66))), Value((truthy(double(i32(num(k_73634)) & i32(1.0))) ? 2.66 : 2.9))});
}
// free 85936
Value w12110(const Call& c) { (void)c;     Value K_74283 = c[0]; Value X_74284 = c[1]; Value w_74285 = c[2]; 
return ({ const Value t167913 = ({ const Value t167909 = K_74283; ({ const Value t167910[] = {X_74284, w_74285}; invoke(t167909, NM(305), SITE(111853), t167910, uint32_t(2)); }); }); !truthy(t167913) ? t167913 : Value(!truthy(({ const Value t167911 = get(K_74283, NM(197), SITE(111854)); ({ const Value t167912[] = {Value(function(w12111, "", 1, {X_74284, w_74285}, 2))}; invoke(t167911, NM(55), SITE(111855), t167912, uint32_t(1)); }); }))); });
}
// key 86208
Value w12142(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74392 = c[0]; Value k_74393 = c[1]; Value X_74394 = c[2]; Value z_74395 = c[3]; Value share6_74396 = c[4]; 
return Value((num(({ Value t168195 = ({ const Value t168193[] = {sd_74392, add(k_74393, Value(200.0)), Value((num(X_74394) / ((num(z_74395) * 0.34) + 190.0)))}; call(G.noise_225, undefined, t168193, uint32_t(3)); }); add(t168195, Value((0.35 * num(({ const Value t168194[] = {sd_74392, add(k_74393, Value(240.0)), Value((num(X_74394) / ((num(z_74395) * 0.1) + 60.0)))}; call(G.noise_225, undefined, t168194, uint32_t(3)); }))))); })) - num(share6_74396)));
}
// species 86906
Value w12188(const Call& c) { (void)c;     Value r_74468 = c[0]; 
return (less(r_74468, Value(0.4), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74468, Value(0.66), 0) ? listed({TX(8398), Value(3.0), Value(5.5)}) : (less(r_74468, Value(0.86), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)}))));
}
// sun 88692
Value w12381(const Call& c) { (void)c;     Value E2_75363 = c[0]; 
(void)({ const Value t170077 = E2_75363; ({ const Value t170078[] = {TX(1046), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_75363, NM(110), SITE(113099)))), 3.0))}; invoke(t170077, NM(448), SITE(113100), t170078, uint32_t(6)); }); });
if ((!truthy(get(E2_75363, NM(263), SITE(113101))) || less(get(E2_75363, NM(923), SITE(113102)), Value(0.3), 0))) {
return undefined;
}
for (Walk t170079(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t170079.next();) { const Value t170080 = listOf(t170079.now()); Value k_75364 = element(t170080, 0.0); Value x_75365 = element(t170080, 1.0);
{
(void)({ const Value t170081 = get(E2_75363, NM(633), SITE(113103)); ({ const Value t170082[] = {Value((num(x_75365) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t170083 = E2_75363; ({ const Value t170084[] = {({ Value t170085 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t170085, ((Jmod(num(add(k_75364, get(E2_75363, NM(110), SITE(113105)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_75364, get(E2_75363, NM(110), SITE(113104)))), 3.0))); })}; invoke(t170083, NM(173), SITE(113106), t170084, uint32_t(1)); }); }), Value(false)}; invoke(t170081, NM(82), SITE(113107), t170082, uint32_t(6)); }); });
(void)({ const Value t170086 = E2_75363; ({ const Value t170087[] = {k_75364, x_75365, made(SHAPE(1862), {(truthy(double(i32(num(k_75364)) & i32(1.0))) ? TX(942) : TX(925)), Value(1.0), Value(1.0), Value(1.0), ({ Value t170088 = listed({TX(2131), TX(8499), TX(6789)}); element(t170088, Jmod(std::fabs(num(get(E2_75363, NM(110), SITE(113108)))), 3.0)); }), ({ Value t170089 = listed({TX(2131), TX(8499), TX(6789)}); element(t170089, Jmod(std::fabs(num(add(get(E2_75363, NM(110), SITE(113109)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_75364)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t170086, NM(909), SITE(113110), t170087, uint32_t(3)); }); });
}
}
return undefined;
}
// domePlace 88902
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value w_75447 = c[0]; Value d_75448 = c[1]; 
return ({ const Value t170216[] = {w_75447, add(TX(5765), Value(Jround(num(get(d_75448, NM(77), SITE(113196)))))), Value(function(w12410, "", 0, {d_75448, w_75447}, 2))}; call(G.remember_2743, undefined, t170216, uint32_t(3)); });
}
// up2 88924
Value w12418(const Call& c) { (void)c;     Value K_75462 = c[0]; Value z_75463 = c[1]; 
return Value((std::ceil(((({ double t170233 = ({ double t170232 = ({ Value t170231 = get(K_75462, NM(612), SITE(113212)); (num(t170231) - num(get(get(K_75462, NM(82), SITE(113213)), NM(8), SITE(113214)))); }); (t170232 * num(add(z_75463, get(K_75462, NM(285), SITE(113215))))); }); (t170233 / num(get(K_75462, NM(181), SITE(113216)))); }) + 12.0) / 24.0)) * 24.0));
}
// hexa 91347
Value w12500(const Call& c) { (void)c;     Value v_75733 = c[0]; 
return (equal(Value(kindOf(v_75733)), TX(100)) ? ({ const Value t170826 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170827[] = {Value(function(w12501, "", 1, {v_75733}, 2))}; invoke(t170826, NM(16), SITE(113557), t170827, uint32_t(1)); }); }) : v_75733);
}
// function 91348
Value w12503(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75736 = c.fn->held_()[0]; const Value K_75735 = c.fn->held_()[1];   
Value s2_75737 = add(get(q2_75736, NM(96), SITE(113562)), Value(40.0));
{ double i_75738 = 0.0;
for (; (i_75738 < 1500.0); (i_75738 = (i_75738 + 1.0)), (void)(s2_75737 = add(s2_75737, Value(100.0)))) {
if (truthy(({ const Value t170835[] = {get(K_75735, NM(119), SITE(113563)), s2_75737}; call(G.roofOver_2665, undefined, t170835, uint32_t(2)); }))) {
return add(add(TX(8524), Value(Jmax(1.0, Jround((({ Value t170836 = s2_75737; (num(t170836) - num(get(q2_75736, NM(96), SITE(113564)))); }) / 1000.0))))), TX(8525));
}
} }
return TX(2);
}
// mat5 92477
Value f12574(Value q2_76196, Value K_76190, Value T4_76193) { 
return ({ const Value t172243 = K_76190; ({ const Value t172244[] = {({ const Value t172245 = T4_76193; ({ const Value t172246[] = {q2_76196}; invoke(t172245, NM(633), SITE(114371), t172246, uint32_t(1)); }); })}; invoke(t172243, NM(233), SITE(114372), t172244, uint32_t(1)); }); });
}
Value w12574(const Call& c) { (void)c; const Value K_76190 = c.fn->held_()[0]; const Value T4_76193 = c.fn->held_()[1]; return Value(f12574(c[0], K_76190, T4_76193)); }
// pts 93324
Value w12634(const Call& c) { (void)c;     Value sd_76518 = c[0]; Value n3_76519 = c[1]; Value k_76520 = c[2]; 
return ({ const Value t173014 = global(NM(154), SITE(114832)); ({ const Value t173015[] = {made(SHAPE(11), {n3_76519}), Value(function(w12635, "", 2, {n3_76519, sd_76518, k_76520}, 2))}; invoke(t173014, NM(100), SITE(114833), t173015, uint32_t(2)); }); });
}
// function 94112
Value w12720(const Call& c) { (void)c;   const Value x_76917 = c.fn->held_()[0]; const Value R3_76918 = c.fn->held_()[1]; const Value k_76921 = c.fn->held_()[2]; const Value y_76919 = c.fn->held_()[3];  Value d_76923 = c[0]; 
return listed({listed({listed({Value(({ Value t173830 = add(x_76917, Value((num(d_76923) * num(R3_76918)))); (num(t173830) - (0.5 * num(k_76921))); })), Value((num(y_76919) - 0.1))}), listed({({ Value t173831 = add(x_76917, Value((num(d_76923) * num(R3_76918)))); add(t173831, Value((0.5 * num(k_76921)))); }), add(y_76919, Value((1.3 * num(k_76921))))})}), listed({listed({({ Value t173832 = add(x_76917, Value((num(d_76923) * num(R3_76918)))); add(t173832, Value((0.5 * num(k_76921)))); }), Value((num(y_76919) - 0.1))}), listed({Value(({ Value t173833 = add(x_76917, Value((num(d_76923) * num(R3_76918)))); (num(t173833) - (0.5 * num(k_76921))); })), add(y_76919, Value((1.3 * num(k_76921))))})})});
}
// r 94860
Value f12779(double e_77262, double k_77263, double n3_77264) { Globals& G = *now_; 
return ({ const Value t174441[] = {Value((777.0 + n3_77264)), Value(e_77262), Value(k_77263)}; call(G.hash_224, undefined, t174441, uint32_t(3)); });
}
// q2 94927
double f12786(double z_77333) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t174522[] = {Value(z_77333)}; call(G.clamp4_220, undefined, t174522, uint32_t(1)); }))));
}
// at6 96311
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value K_77500 = c[0]; Value T4_77501 = c[1]; 
(void)({ const double t174764 = 0.9; set(get(K_77500, NM(128), SITE(115715)), NM(162), Value(t174764), SITE(115716)); t174764; });
return ({ const Value t174765[] = {K_77500, get(T4_77501, NM(83), SITE(115717)), add(get(T4_77501, NM(8), SITE(115718)), Value(1.0)), get(T4_77501, NM(235), SITE(115719)), get(T4_77501, NM(48), SITE(115720))}; call(G.pen6_2953, undefined, t174765, uint32_t(5)); });
}
// keitruckpark 98306
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value K_78465 = c[0]; Value q2_78466 = c[1]; Value T4_78467 = c[2]; 
(void)({ const Value t177437[] = {K_78465, get(q2_78466, NM(77), SITE(117105)), get(q2_78466, NM(108), SITE(117106)), TX(2346), Value((less(({ const Value t177438 = T4_78467; ({ const Value t177439[] = {Value(1.0)}; invoke(t177438, NM(126), SITE(117107), t177439, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_78466, NM(110), SITE(117108))}; call(G.park3_3072, undefined, t177437, uint32_t(6)); });
Value P14_78468 = ({ const Value t177440[] = {K_78465, T4_78467}; call(G.at7_3108, undefined, t177440, uint32_t(2)); }); Value f3_78469 = ({ const Value t177441[] = {K_78465}; call(G.near6_2235, undefined, t177441, uint32_t(1)); });
{ double e_78470 = 0.0;
for (; (e_78470 < 3.0); (e_78470 = (e_78470 + 1.0))) {
(void)({ const Value t177443 = P14_78468; ({ const Value t177444[] = {Value((2.2 + (e_78470 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t177445[] = {({ Value t177446 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t177446, e_78470); })}; call(f3_78469, undefined, t177445, uint32_t(1)); })}; invoke(t177443, NM(82), SITE(117109), t177444, uint32_t(5)); }); });
} }
if (less(get(get(K_78465, NM(171), SITE(117110)), NM(263), SITE(117111)), Value(0.3), 1)) {
(void)({ const Value t177447 = K_78465; ({ const Value t177448[] = {Value((num(get(q2_78466, NM(77), SITE(117112))) - 2.4)), get(q2_78466, NM(108), SITE(117113)), ({ Obj* t177449 = object(6); copyInto(t177449, ({ const Value t177450 = K_78465; ({ const Value t177451[] = {get(q2_78466, NM(110), SITE(117114))}; invoke(t177450, NM(353), SITE(117115), t177451, uint32_t(1)); }); })); t177449->put(NM(143), Value(2.0)); t177449->put(NM(144), TX(8007)); t177449->put(NM(113), TX(625)); t177449->put(NM(114), Value(1.0)); t177449->put(NM(123), Value((num(get(K_78465, NM(123), SITE(117116))) * 0.3))); Value{t177449}; })}; invoke(t177447, NM(125), SITE(117117), t177448, uint32_t(3)); }); });
}
return undefined;
}
// dango 98759
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value K_78817 = c[0]; Value q2_78818 = c[1]; Value T4_78819 = c[2]; 
Value P14_78820 = ({ const Value t178514[] = {K_78817, T4_78819}; call(G.at7_3108, undefined, t178514, uint32_t(2)); }); Value f3_78821 = ({ const Value t178515[] = {K_78817}; call(G.near6_2235, undefined, t178515, uint32_t(1)); });
(void)({ const Value t178516 = T4_78819; ({ const Value t178517[] = {get(T4_78819, NM(7), SITE(117735)), get(T4_78819, NM(8), SITE(117736)), Value(1.8)}; invoke(t178516, NM(315), SITE(117737), t178517, uint32_t(3)); }); });
(void)({ const Value t178518[] = {K_78817, P14_78820, Value(2.8), ({ Value t178520 = listed({TX(8613), TX(8668), TX(8669), TX(2278)}); element(t178520, ({ const Value t178519[] = {get(q2_78818, NM(110), SITE(117738)), Value(4.0)}; call(G.mod2_3016, undefined, t178519, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_78818, NM(110), SITE(117739))}; call(G.stand4_3115, undefined, t178518, uint32_t(7)); });
(void)({ const Value t178521 = P14_78820; ({ const Value t178522[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t178523[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_78821, undefined, t178523, uint32_t(1)); })}; invoke(t178521, NM(82), SITE(117740), t178522, uint32_t(5)); }); });
(void)({ double t178524 = (num(get(q2_78818, NM(77), SITE(117741))) - 0.5); Value t178525 = add(get(q2_78818, NM(108), SITE(117742)), Value(0.3)); Value t178526 = get(q2_78818, NM(110), SITE(117743)); f3634(K_78817, Value(t178524), t178525, t178526, made(SHAPE(1921), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t178527 = K_78817; ({ const Value t178528[] = {add(get(q2_78818, NM(77), SITE(117744)), Value(2.3)), Value((num(get(q2_78818, NM(108), SITE(117745))) - 0.1)), ({ Obj* t178529 = object(3); copyInto(t178529, ({ const Value t178530 = K_78817; ({ const Value t178531[] = {add(get(q2_78818, NM(110), SITE(117746)), Value(2.0))}; invoke(t178530, NM(353), SITE(117747), t178531, uint32_t(1)); }); })); t178529->put(NM(113), TX(866)); t178529->put(NM(114), Value(1.0)); Value{t178529}; })}; invoke(t178527, NM(125), SITE(117748), t178528, uint32_t(3)); }); });
Value c2_78822 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t178532 = P14_78820; ({ const Value t178533[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t178534[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78821, undefined, t178534, uint32_t(1)); }), Value(1.3)}; invoke(t178532, NM(246), SITE(117749), t178533, uint32_t(3)); }); });
(void)({ const Value t178535 = P14_78820; ({ const Value t178536[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t178537[] = {element(c2_78822, 0.0)}; call(f3_78821, undefined, t178537, uint32_t(1)); })}; invoke(t178535, NM(245), SITE(117750), t178536, uint32_t(2)); }); });
return undefined;
}
// tsunamisign 98961
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value K_78966 = c[0]; Value q2_78967 = c[1]; Value T4_78968 = c[2]; 
Value P14_78969 = ({ const Value t178942[] = {K_78966, T4_78968}; call(G.at7_3108, undefined, t178942, uint32_t(2)); }); Value f3_78970 = ({ const Value t178943[] = {K_78966}; call(G.near6_2235, undefined, t178943, uint32_t(1)); });
(void)({ const Value t178944[] = {K_78966, P14_78969, Value(0.0), Value(2.6)}; call(G.mast3_3117, undefined, t178944, uint32_t(4)); });
(void)({ const Value t178945 = P14_78969; ({ const Value t178946[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t178947[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_78970, undefined, t178947, uint32_t(1)); })}; invoke(t178945, NM(82), SITE(118016), t178946, uint32_t(5)); }); });
(void)({ const Value t178948 = P14_78969; ({ const Value t178949[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t178950[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78970, undefined, t178950, uint32_t(1)); }), Value(false)}; invoke(t178948, NM(245), SITE(118017), t178949, uint32_t(3)); }); });
(void)({ const Value t178951 = P14_78969; ({ const Value t178952[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t178953[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78970, undefined, t178953, uint32_t(1)); }), null}; invoke(t178951, NM(481), SITE(118018), t178952, uint32_t(3)); }); });
(void)({ const Value t178954 = P14_78969; ({ const Value t178955[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t178956[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78970, undefined, t178956, uint32_t(1)); }), Value(false)}; invoke(t178954, NM(231), SITE(118019), t178955, uint32_t(5)); }); });
(void)({ const Value t178957 = P14_78969; ({ const Value t178958[] = {TX(8680), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t178957, NM(37), SITE(118020), t178958, uint32_t(5)); }); });
(void)({ const Value t178959 = P14_78969; ({ const Value t178960[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t178961[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78970, undefined, t178961, uint32_t(1)); })}; invoke(t178959, NM(82), SITE(118021), t178960, uint32_t(5)); }); });
(void)({ const Value t178962 = P14_78969; ({ const Value t178963[] = {TX(8680), Value(0.0), Value(1.32), Value(0.22), ({ const Value t178964[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_78970, undefined, t178964, uint32_t(1)); })}; invoke(t178962, NM(37), SITE(118022), t178963, uint32_t(5)); }); });
return undefined;
}
// true 100362
Value w13141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79401 = c[0]; 
if (({ Value t179848 = get(get(self, NM(4), SITE(118450)), NM(437), SITE(118451)); !equal(t179848, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(118452)), NM(437), SITE(118453));
}
Value c2_79402 = ({ const Value t179849 = get(self, NM(4), SITE(118454)); ({ const Value t179850[] = {s2_79401}; invoke(t179849, NM(87), SITE(118455), t179850, uint32_t(1)); }); });
return element(({ const Value t179851 = c2_79402; ({ const Value t179852[] = {Value((num(s2_79401) - num(get(c2_79402, NM(98), SITE(118456)))))}; invoke(t179851, NM(438), SITE(118457), t179852, uint32_t(1)); }); }), 1.0);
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
// sheet 100479
Value w13154(const Call& c) { (void)c;     Value w_79472 = c[0]; Value h4_79473 = c[1]; 
Value k_79474 = ({ const Value t180001 = global(NM(5), SITE(118569)); ({ const Value t180002[] = {TX(18)}; invoke(t180001, NM(39), SITE(118570), t180002, uint32_t(1)); }); });
(void)({ const Value t180003 = w_79472; set(k_79474, NM(27), t180003, SITE(118571)); t180003; });
(void)({ const Value t180004 = h4_79473; set(k_79474, NM(40), t180004, SITE(118572)); t180004; });
return ({ const Value t180005 = k_79474; ({ const Value t180006[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t180005, NM(41), SITE(118573), t180006, uint32_t(2)); }); });
}
// go4 100599
Value w13175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_79522 = c.fn->held_()[0]; const Value at14_79494 = c.fn->held_()[1]; Box* text2_79526 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_79507 = c.fn->held_()[3]; const double w_79509 = num(c.fn->held_()[4]); const Value j_79525 = c.fn->held_()[5]; const double h4_79510 = num(c.fn->held_()[6]); Box* m3_79499 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_79523 = num(c.fn->held_()[8]); const double oy_79524 = num(c.fn->held_()[9]); const double kx2_79519 = num(c.fn->held_()[10]); const double ky2_79520 = num(c.fn->held_()[11]);  Value time_79578 = c[0]; 
(void)({ const Value t180163 = null; set(self, NM(823), t180163, SITE(118712)); t180163; });
Value t2_79579 = get(self, NM(123), SITE(118713));
if (!equal(time_79578, ({ 0.0; undefined; }))) {
(void)({ const Value t180164 = time_79578; set(self, NM(123), t180164, SITE(118714)); t180164; });
}
(void)({ const Value t180165 = self; ({ const Value t180166[] = {Value(true)}; invoke(t180165, NM(290), SITE(118715), t180166, uint32_t(1)); }); });
Value own8_79580 = ({ const Value t180167 = global(NM(50), SITE(118716)); ({ const Value t180168[] = {out10_79522}; invoke(t180167, NM(1423), SITE(118717), t180168, uint32_t(1)); }); }); bool left_79581 = ({ Value t180170 = ({ const Value t180169[] = {get(self, NM(4), SITE(118718))}; call(G.leftHand_3196, undefined, t180169, uint32_t(1)); }); !equal(t180170, Value(!!truthy(get(at14_79494, NM(363), SITE(118719))))); });
(void)({ const Value t180171 = f13176(TX(8712), text2_79526, left_79581, own8_79580, out10_79522); set(out10_79522, NM(29), t180171, SITE(118720)); t180171; });
(void)({ const Value t180172 = f13176(TX(8713), text2_79526, left_79581, own8_79580, out10_79522); set(out10_79522, NM(1739), t180172, SITE(118721)); t180172; });
{ Finally fin_180173([&] {
(void)eraseName(out10_79522, NM(29));
(void)eraseName(out10_79522, NM(1739));
(void)({ const Value t180174 = self; ({ const Value t180175[] = {Value(false)}; invoke(t180174, NM(290), SITE(118722), t180175, uint32_t(1)); }); });
(void)({ const Value t180176 = t2_79579; set(self, NM(123), t180176, SITE(118723)); t180176; });
});
{
(void)({ const Value t180177[] = {out10_79522, Value((w_79509 * num(j_79525))), Value((h4_79510 * num(j_79525))), Value((num(m3_79499->v) * num(j_79525))), Value((ox_79523 * num(j_79525))), Value((oy_79524 * num(j_79525))), Value((kx2_79519 / num(j_79525))), Value((ky2_79520 / num(j_79525))), get(at14_79494, NM(3086), SITE(118724))}; call(run9_79507, undefined, t180177, uint32_t(9)); });
}
}
return undefined;
}
// mixc5 100894
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79681 = c[0]; Value b_79682 = c[1]; Value t_79683 = c[2]; 
return listed({({ const Value t180361[] = {element(a2_79681, 0.0), element(b_79682, 0.0), t_79683}; call(G.mix3_221, undefined, t180361, uint32_t(3)); }), ({ const Value t180362[] = {element(a2_79681, 1.0), element(b_79682, 1.0), t_79683}; call(G.mix3_221, undefined, t180362, uint32_t(3)); }), ({ const Value t180363[] = {element(a2_79681, 2.0), element(b_79682, 2.0), t_79683}; call(G.mix3_221, undefined, t180363, uint32_t(3)); })});
}
// wheels2 101610
Value f13258(double h4_79958, Value L3_79952, double near13_79960, Value m3_79957, Value U2_79955, Value V3_79956) { Globals& G = *now_; 
for (Walk t180842(listed({Value(((-h4_79958) * 0.64)), Value((h4_79958 * 0.64))})); t180842.next();) { Value u_80001 = t180842.now();
(void)({ double t180843 = (num(u_80001) - 1.5); Value t180844 = add(u_80001, Value(1.5)); f13256(Value(t180843), t180844, 0.0, 1.0, 1.05, G.DARK6_3234, MISSING, MISSING, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956); });
}
(void)f13256(Value(((-h4_79958) * 0.9)), Value((h4_79958 * 0.9)), 0.55, 1.0, 1.2, f13254(G.DARK6_3234, 0.8), MISSING, MISSING, L3_79952, near13_79960, m3_79957, U2_79955, V3_79956);
return undefined;
}
// pick 102775
Value w13287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80124 = c[0]; 
return element(l_80124, double(i32(({ Value t180945 = ({ const Value t180944 = self; invoke(t180944, NM(126), SITE(119292), nullptr, uint32_t(0)); }); (num(t180945) * num(lengthOf(l_80124, SITE(119293)))); })) | i32(0.0)));
}
// each 103062
Value w13323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80383 = c[0]; Value fn_80384 = c[1]; 
{ Box* i_80385 = box(Value(std::ceil((((num(get(self, NM(83), SITE(119528))) - 4.0) / num(e_80383)) - 0.000001))));
for (bool t181398 = false;; t181398 = true) { if (t181398) { i_80385 = box(i_80385->v); (i_80385->v = Value((num(i_80385->v) + 1.0)));
 } if (!({ double t181399 = (num(i_80385->v) * num(e_80383)); less(Value(t181399), add(get(self, NM(83), SITE(119529)), Value(29.999)), 0); })) break;
(void)({ const Value t181400[] = {Value((num(i_80385->v) * num(e_80383))), i_80385->v, Value(function(w13324, "", 0, {Value(reinterpret_cast<uint64_t>(i_80385), 0), self}, 2))}; call(fn_80384, undefined, t181400, uint32_t(3)); });
} }
return undefined;
}
// ball 103112
Value w13332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80431 = c[0]; Value y_80432 = c[1]; Value d_80433 = c[2]; Value r_80434 = c[3]; Value c2_80435 = c[4]; Value t181466 = c[5]; if (t181466.undef()) t181466 = Value(0.82); Value flat10_80436 = t181466; 
if (!truthy(get(self, NM(1700), SITE(119566)))) {
{
double a2_80439 = (std::sin(({ double t181467 = (num(X_80431) * 7.0); (t181467 + (num(y_80432) * 3.0)); })) * 0.5);
(void)({ const Value t181468 = self; ({ const Value t181469[] = {X_80431, y_80432, Value((num(r_80434) * 0.9)), d_80433, ({ const Value t181470[] = {c2_80435, Value(0.8)}; call(G.dim6_3304, undefined, t181470, uint32_t(2)); })}; invoke(t181468, NM(231), SITE(119567), t181469, uint32_t(5)); }); });
for (Walk t181471(listed({Value(0.2), Value(1.9), Value(3.3)})); t181471.next();) { Value t_80440 = t181471.now();
(void)({ const Value t181472 = self; ({ const Value t181473[] = {add(X_80431, Value(((std::cos(num(add(t_80440, Value(a2_80439)))) * num(r_80434)) * 0.55))), add(y_80432, Value((((std::sin(num(add(t_80440, Value(a2_80439)))) * num(r_80434)) * 0.5) * num(flat10_80436)))), Value((num(r_80434) * 0.52)), Value((num(d_80433) - 0.01)), ({ const Value t181474[] = {c2_80435, Value(0.88)}; call(G.dim6_3304, undefined, t181474, uint32_t(2)); })}; invoke(t181472, NM(231), SITE(119568), t181473, uint32_t(5)); }); });
}
(void)({ const Value t181475 = self; ({ const Value t181476[] = {add(X_80431, Value((num(r_80434) * 0.12))), add(y_80432, Value(((num(r_80434) * 0.34) * num(flat10_80436)))), Value((num(r_80434) * 0.5)), Value((num(d_80433) - 0.02)), ({ const Value t181477[] = {c2_80435, Value(1.1)}; call(G.dim6_3304, undefined, t181477, uint32_t(2)); })}; invoke(t181475, NM(231), SITE(119569), t181476, uint32_t(5)); }); });
return undefined;
}
}
Value R3_80437 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_80438 = 7.0;
{ double k_80441 = 0.0;
for (; (k_80441 < 3.0); (k_80441 = (k_80441 + 1.0))) {
{ double i_80442 = 0.0;
for (; (i_80442 < n3_80438); (i_80442 = (i_80442 + 1.0))) {
{
double a2_80443 = (((({ double t181480 = i_80442; (t181480 + (k_80441 * 0.5)); }) / n3_80438) * M_PI) * 2.0); double b_80444 = (a2_80443 + ((M_PI * 2.0) / n3_80438)); Value P14_80445 = Value(function(w13333, "P14", 2, {X_80431, r_80434, y_80432, flat10_80436, d_80433}, 2));
(void)({ const Value t181481 = self; ({ const Value t181482[] = {listed({({ const Value t181483[] = {element(R3_80437, k_80441), Value(a2_80443)}; call(P14_80445, undefined, t181483, uint32_t(2)); }), ({ const Value t181484[] = {element(R3_80437, k_80441), Value(b_80444)}; call(P14_80445, undefined, t181484, uint32_t(2)); }), ({ const Value t181485[] = {element(R3_80437, (k_80441 + 1.0)), Value(b_80444)}; call(P14_80445, undefined, t181485, uint32_t(2)); }), ({ const Value t181486[] = {element(R3_80437, (k_80441 + 1.0)), Value(a2_80443)}; call(P14_80445, undefined, t181486, uint32_t(2)); })}), ({ const Value t181487[] = {c2_80435, Value(({ Value t181489 = ({ Value t181488 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t181488, k_80441); }); (num(t181489) * (1.0 + (0.09 * std::sin(num(add(Value((i_80442 * 2.4)), X_80431)))))); }))}; call(G.dim6_3304, undefined, t181487, uint32_t(2)); }), Value(3.0), Value(((k_80441 == 2.0) ? 1.0 : 0.0))}; invoke(t181481, NM(644), SITE(119570), t181482, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// cones 103549
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K_80746 = c[0]; Value a2_80747 = c[1]; Value b_80748 = c[2]; 
{ double X_80749 = (std::ceil((num(a2_80747) / 8.0)) * 8.0);
for (; less(Value(X_80749), b_80748, 0); (void)(X_80749 = (X_80749 + 8.0))) {
{
(void)({ const Value t182168 = K_80746; ({ const Value t182169[] = {Value((X_80749 - 0.2)), Value((X_80749 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t182168, NM(341), SITE(119870), t182169, uint32_t(6)); }); });
(void)({ const Value t182170 = K_80746; ({ const Value t182171[] = {listed({listed({Value((X_80749 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80749 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80749 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_80749 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182170, NM(644), SITE(119871), t182171, uint32_t(2)); }); });
(void)({ const Value t182172 = K_80746; ({ const Value t182173[] = {Value((X_80749 - 0.09)), Value((X_80749 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3305, NM(332), SITE(119872))}; invoke(t182172, NM(341), SITE(119873), t182173, uint32_t(6)); }); });
(void)({ const Value t182174 = K_80746; ({ const Value t182175[] = {listed({listed({Value((X_80749 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80749 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80749 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_80749 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182174, NM(644), SITE(119874), t182175, uint32_t(2)); }); });
}
} }
return undefined;
}
// hut8 104273
double f13435(Value a2_81116, double d_81117, double i_81118, Value o_81119, Value h4_81055, Value K_81041, Value WALLS_81050, Value n3_81045, bool L3_81046, Value PAINTS2_81051, Value near13_81043) { if (missing(o_81119)) o_81119 = Value(object()); 
double w_81120 = (5.4 + (2.4 * num(({ const Value t183402[] = {Value(i_81118), Value(1.0)}; call(h4_81055, undefined, t183402, uint32_t(2)); })))); double y_81121 = (2.75 + (0.5 * num(({ const Value t183403[] = {Value(i_81118), Value(2.0)}; call(h4_81055, undefined, t183403, uint32_t(2)); }))));
(void)({ const Value t183404 = K_81041; ({ const Value t183405[] = {a2_81116, Value(d_81117), Value(w_81120), Value(y_81121), element(WALLS_81050, Jmod(((((num(n3_81045) * 2.0) + i_81118) + (L3_81046 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_81051, Jmod(num(add(add(n3_81045, Value((i_81118 * 2.0))), Value(10.0))), 5.0)), o_81119}; invoke(t183404, NM(1413), SITE(120463), t183405, uint32_t(7)); }); });
if (truthy(({ const Value t183406 = get(o_81119, NM(125), SITE(120464)); !truthy(t183406) ? t183406 : Value(less(near13_81043, Value(0.2), 1)); }))) {
(void)f13434(a2_81116, w_81120, d_81117, (y_81121 + 0.1), get(o_81119, NM(125), SITE(120465)), h4_81055, near13_81043, K_81041);
}
return w_81120;
}
// hands 104660
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value hour_81188 = c[0]; 
double min12_81189 = std::floor(((num(add(hour_81188, Value(G.FAST_3323))) * 60.0) + 0.000001)); double h4_81190 = ((Jmod((Jmod((min12_81189 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_81191 = ((Jmod((Jmod((min12_81189 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f13446(h4_81190, 0.52, 0.085), f13446(m3_81191, 0.84, 0.055)});
}
// function 105449
Value w13469(const Call& c) { (void)c;     const Value t183812 = listOf(c[0]); Value a2_81297 = element(t183812, 0.0); Value b_81298 = element(t183812, 1.0); Value c2_81299 = element(t183812, 2.0); Value d_81300 = element(t183812, 3.0); 
return listed({a2_81297, b_81298, c2_81299, d_81300, b_81298});
}
// own 106153
Value w13602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81967 = c[0]; Value q2_81968 = c[1]; Value l_81969 = c[2]; Value a2_81970 = c[3]; Value b_81971 = c[4]; Value u3_81972 = c[5]; 
(void)({ const Value t184967 = u3_81972; set(self, NM(3143), t184967, SITE(121462)); t184967; });
bool hall5_81973 = ({ Value t184968 = get(q2_81968, NM(95), SITE(121463)); !equal(t184968, ({ 0.0; undefined; })); }); Value sum5_81974 = (hall5_81973 ? ({ Value t184969 = get(q2_81968, NM(95), SITE(121464)); add(t184969, get(q2_81968, NM(96), SITE(121465))); }) : Value((2.0 * num(get(q2_81968, NM(1058), SITE(121466))))));
for (Walk t184970(listed({Value((-1.0)), Value(1.0)})); t184970.next();) { Value side7_81975 = t184970.now();
{
Value Q2_81976 = ({ const Value t184971[] = {get(self, NM(4), SITE(121467)), q2_81968, side7_81975}; call(G.place32_2779, undefined, t184971, uint32_t(3)); }); Value hits2_81977 = Value(array());
(void)({ Value t184972 = get(self, NM(4), SITE(121468)); Value t184973 = (less(side7_81975, Value(0.0), 0) ? a2_81970 : Value((num(sum5_81974) - num(b_81971)))); Value t184974 = (less(side7_81975, Value(0.0), 0) ? b_81971 : Value((num(sum5_81974) - num(a2_81970)))); f3223(t184972, Q2_81976, t184973, t184974, Value(function(w13603, "", 2, {hits2_81977}, 2)), undefined); });
for (Walk t184975(hits2_81977); t184975.next();) { const Value t184976 = listOf(t184975.now()); Value what_81980 = element(t184976, 0.0); Value e_81981 = element(t184976, 1.0);
(void)({ Value t184978; t184978 = ({ const Value t184979 = self; const Value t184980 = element(t184979, what_81980); if (t184980.none()) goto L184977; ({ const Value t184981[] = {k_81967, (hall5_81973 ? q2_81968 : made(SHAPE(1976), {Value((num(({ const Value t184982 = Q2_81976; ({ const Value t184983[] = {get(e_81981, NM(108), SITE(121469))}; invoke(t184982, NM(95), SITE(121470), t184983, uint32_t(1)); }); })) - 8.0)), add(({ const Value t184984 = Q2_81976; ({ const Value t184985[] = {get(e_81981, NM(108), SITE(121471))}; invoke(t184984, NM(96), SITE(121472), t184985, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q2_81976, l_81969, e_81981, a2_81970, b_81971}; call(t184980, t184979, t184981, uint32_t(7)); }); }); L184977: t184978; });
}
}
}
return undefined;
}
// at14 106166
Value f13606(Value p_82004, Value o_82005, Value y_82006, Value pt_81987) { 
return ({ const Value t185052[] = {p_82004, o_82005, Value((num(y_82006) - num(get(p_82004, NM(200), SITE(121509)))))}; call(pt_81987, undefined, t185052, uint32_t(3)); });
}
Value w13606(const Call& c) { (void)c; const Value pt_81987 = c.fn->held_()[0]; return Value(f13606(c[0], c[1], c[2], pt_81987)); }
// u 106200
double f13618(Value v_82038, double x_82036, Value e_82035) { 
return (x_82036 + (({ Value t185059 = add(v_82038, Value(6.0)); (num(t185059) * num(get(e_82035, NM(770), SITE(121518)))); }) / 12.0));
}
// tube 106407
Value w13662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82303 = c[0]; Value h4_82304 = c[1]; Value Q2_82305 = c[2]; Value l_82306 = c[3]; const Value t185412 = c[4]; needObject(t185412); Value z_82307 = get(t185412, NM(108), SITE(121735)); Value H6_82308 = get(t185412, NM(200), SITE(121736)); Value a2_82309 = c[5]; Value b_82310 = c[6]; 
const Value t185413 = k_82303; needObject(t185413); Value L3_82311 = get(t185413, NM(171), SITE(121737)); Value F6_82312 = get(t185413, NM(283), SITE(121738)); Value pt_82313 = get(t185413, NM(3137), SITE(121739)); Value band5_82314 = get(t185413, NM(568), SITE(121740)); Value sc_82315 = get(t185413, NM(1146), SITE(121741)); Value fine_82316 = get(t185413, NM(832), SITE(121742)); Value o_82317 = Value(function(w13663, "o", 1, {Q2_82305, z_82307, self}, 2)); Value m3_82318 = ({ const Value t185414 = l_82306; ({ const Value t185415[] = {Value(function(w13664, "", 1, {h4_82304}, 2))}; invoke(t185414, NM(52), SITE(121743), t185415, uint32_t(1)); }); }); Value st4_82319 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_82320 = Value(function(w13665, "at14", 3, {pt_82313}, 2));
if (less(lengthOf(m3_82318, SITE(121744)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185416(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_82319}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_82319}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t185416.next();) { const Value t185417 = listOf(t185416.now()); Value e_82326 = element(t185417, 0.0); Value y02_82327 = element(t185417, 1.0); Value y12_82328 = element(t185417, 2.0); Value q2_82329 = element(t185417, 3.0);
(void)({ const Value t185418[] = {m3_82318, Value(function(w13666, "", 1, {o_82317, e_82326}, 2)), add(H6_82308, y02_82327), Value(function(w13667, "", 1, {o_82317, e_82326}, 2)), add(H6_82308, y12_82328), q2_82329, get(self, NM(3143), SITE(121745))}; call(band5_82314, undefined, t185418, uint32_t(7)); });
}
(void)({ const Value t185419[] = {m3_82318, Value(function(w13668, "", 1, {o_82317}, 2)), Value((num(H6_82308) - 0.5)), Value(function(w13669, "", 1, {o_82317}, 2)), Value((num(H6_82308) - 0.5)), ({ const Value t185420[] = {st4_82319, Value(0.5)}; call(G.dim7_3381, undefined, t185420, uint32_t(2)); }), get(self, NM(3143), SITE(121746))}; call(band5_82314, undefined, t185419, uint32_t(7)); });
if (truthy(get(self, NM(857), SITE(121747)))) {
{ double i_82334 = 0.0;
for (; ({ double t185422 = (i_82334 + 1.0); less(Value(t185422), lengthOf(m3_82318, SITE(121748)), 0); }); (i_82334 = (i_82334 + 1.0))) {
{
Value f3_82335 = ({ const Value t185423[] = {element(m3_82318, i_82334)}; call(F6_82312, undefined, t185423, uint32_t(1)); }); Value g_82336 = ({ const Value t185424[] = {element(m3_82318, (i_82334 + 1.0))}; call(F6_82312, undefined, t185424, uint32_t(1)); });
for (Walk t185425(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t185425.next();) { const Value t185426 = listOf(t185425.now()); Value x02_82337 = element(t185426, 0.0); Value y02_82338 = element(t185426, 1.0); Value x12_82339 = element(t185426, 2.0); Value y12_82340 = element(t185426, 3.0);
(void)({ const Value t185427 = self; ({ const Value t185428[] = {({ const Value t185429[] = {f3_82335, add(({ const Value t185430[] = {f3_82335}; call(o_82317, undefined, t185430, uint32_t(1)); }), x02_82337), add(H6_82308, y02_82338)}; call(pt_82313, undefined, t185429, uint32_t(3)); }), ({ const Value t185431[] = {g_82336, add(({ const Value t185432[] = {g_82336}; call(o_82317, undefined, t185432, uint32_t(1)); }), x02_82337), add(H6_82308, y02_82338)}; call(pt_82313, undefined, t185431, uint32_t(3)); }), ({ const Value t185433[] = {g_82336, add(({ const Value t185434[] = {g_82336}; call(o_82317, undefined, t185434, uint32_t(1)); }), x12_82339), add(H6_82308, y12_82340)}; call(pt_82313, undefined, t185433, uint32_t(3)); }), ({ const Value t185435[] = {f3_82335, add(({ const Value t185436[] = {f3_82335}; call(o_82317, undefined, t185436, uint32_t(1)); }), x12_82339), add(H6_82308, y12_82340)}; call(pt_82313, undefined, t185435, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t185427, NM(836), SITE(121749), t185428, uint32_t(6)); }); });
}
}
} }
}
{ double s2_82341 = (std::ceil((num(a2_82309) / 46.0)) * 46.0);
for (; less(Value(s2_82341), b_82310, 0); (void)(s2_82341 = (s2_82341 + 46.0))) {
if ((({ double t185438 = s2_82341; less(Value(t185438), add(get(h4_82304, NM(95), SITE(121750)), Value(14.0)), 1); }) && ({ double t185439 = s2_82341; (t185439 < (num(get(h4_82304, NM(96), SITE(121751))) - 14.0)); }))) {
{
Value p_82342 = ({ const Value t185440[] = {Value(s2_82341)}; call(F6_82312, undefined, t185440, uint32_t(1)); });
(void)({ const Value t185441 = sc_82315; ({ const Value t185442[] = {L3_82311, p_82342, at14_82320, ({ const Value t185443[] = {p_82342}; call(o_82317, undefined, t185443, uint32_t(1)); }), Value((truthy(fine_82316) ? 0.9 : 1.6)), Value(((num(H6_82308) - 0.5) + 0.4)), Value(0.9), st4_82319, Value((-0.4)), get(self, NM(3143), SITE(121752))}; invoke(t185441, NM(882), SITE(121753), t185442, uint32_t(10)); }); });
for (Walk t185444(listed({Value((-1.0)), Value(1.0)})); t185444.next();) { Value e_82343 = t185444.now();
(void)({ const Value t185445 = L3_82311; ({ const Value t185446[] = {({ const Value t185447[] = {p_82342, ({ const Value t185448[] = {p_82342}; call(o_82317, undefined, t185448, uint32_t(1)); }), Value((num(H6_82308) - 4.4))}; call(pt_82313, undefined, t185447, uint32_t(3)); }), ({ const Value t185449[] = {p_82342, ({ Value t185451 = ({ const Value t185450[] = {p_82342}; call(o_82317, undefined, t185450, uint32_t(1)); }); add(t185451, Value((num(e_82343) * 0.5))); }), Value((num(H6_82308) - 4.4))}; call(pt_82313, undefined, t185449, uint32_t(3)); }), ({ const Value t185452[] = {p_82342, ({ Value t185454 = ({ const Value t185453[] = {p_82342}; call(o_82317, undefined, t185453, uint32_t(1)); }); add(t185454, Value((num(e_82343) * 3.4))); }), Value((num(H6_82308) - 0.5))}; call(pt_82313, undefined, t185452, uint32_t(3)); }), ({ const Value t185455[] = {p_82342, ({ Value t185457 = ({ const Value t185456[] = {p_82342}; call(o_82317, undefined, t185456, uint32_t(1)); }); add(t185457, Value((num(e_82343) * 2.4))); }), Value((num(H6_82308) - 0.5))}; call(pt_82313, undefined, t185455, uint32_t(3)); }), ({ const Value t185458[] = {st4_82319, Value(0.8)}; call(G.dim7_3381, undefined, t185458, uint32_t(2)); }), get(self, NM(3143), SITE(121754))}; invoke(t185445, NM(1625), SITE(121755), t185446, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// avenue 106473
Value w13702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 106542
Value w13726(const Call& c) { (void)c;   const Value o_82573 = c.fn->held_()[0]; const Value e_82582 = c.fn->held_()[1];  Value f3_82583 = c[0]; 
return add(({ const Value t185734[] = {f3_82583}; call(o_82573, undefined, t185734, uint32_t(1)); }), e_82582);
}
// mix9 108611
Value w13870(const Call& c) { (void)c;     Value a2_83118 = c[0]; Value b_83119 = c[1]; Value f3_83120 = c[2]; 
return add(a2_83118, Value(((num(b_83119) - num(a2_83118)) * num(f3_83120))));
}
// function 110703
Value w13991(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83667 = c.fn->held_()[0];  Value i_83668 = c[0]; 
return Value(({ double t188174 = std::fabs((num(s2_83667) - num(get(i_83668, NM(77), SITE(124026))))); less(Value(t188174), add(get(G.STOP_672, NM(100), SITE(124027)), Value(40.0)), 0); }));
}
// function 111473
Value w14144(const Call& c) { (void)c;     Value i_84476 = c[0]; 
return Value(((equal(get(i_84476, NM(56), SITE(125215)), TX(47)) || equal(get(i_84476, NM(56), SITE(125216)), TX(316))) || equal(get(i_84476, NM(56), SITE(125217)), TX(48))));
}
// function 111678
Value w14171(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value t_84598 = c[0]; 
return Value((((equal(get(t_84598, NM(56), SITE(125831)), TX(52)) && !truthy(get(t_84598, NM(94), SITE(125832)))) && ({ Value t189938 = get(i_84491, NM(83), SITE(125833)); less(t189938, add(get(t_84598, NM(77), SITE(125834)), Value(70.0)), 1); })) && ({ Value t189939 = get(i_84491, NM(83), SITE(125835)); less(t189939, Value((num(get(t_84598, NM(75), SITE(125836))) - 120.0)), 0); })));
}
// one8 112172
Value w14230(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_85072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_85068 = c.fn->held_()[1]; const Value c2_85062 = c.fn->held_()[2]; const Value W8_85064 = c.fn->held_()[3]; const Value H6_85065 = c.fn->held_()[4]; const Value q2_85061 = c.fn->held_()[5]; const Value F6_85066 = c.fn->held_()[6]; const Value a2_85063 = c.fn->held_()[7]; const double low9_85069 = num(c.fn->held_()[8]); Box* r_85070 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_85082 = c[0]; 
Value was_85083 = get(kind3_85072->v, NM(949), SITE(126797));
(void)({ const bool t190809 = true; set(kind3_85072->v, NM(949), Value(t190809), SITE(126798)); t190809; });
(void)({ const double t190810 = 0.0; set(get(stay_85068, NM(74), SITE(126799)), NM(54), Value(t190810), SITE(126800)); t190810; });
(void)({ const Value t190811 = c2_85062; invoke(t190811, NM(31), SITE(126801), nullptr, uint32_t(0)); });
{ Finally fin_190812([&] {
(void)({ const Value t190813 = c2_85062; invoke(t190813, NM(38), SITE(126802), nullptr, uint32_t(0)); });
(void)({ const Value t190814 = was_85083; set(kind3_85072->v, NM(949), t190814, SITE(126803)); t190814; });
});
{
(void)({ const Value t190815 = c2_85062; ({ const Value t190816[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190815, NM(1039), SITE(126804), t190816, uint32_t(6)); }); });
if (truthy(dry6_85082)) {
{
(void)({ const Value t190817 = c2_85062; invoke(t190817, NM(159), SITE(126805), nullptr, uint32_t(0)); });
(void)({ const Value t190818 = c2_85062; ({ const Value t190819[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t190818, NM(214), SITE(126806), t190819, uint32_t(4)); }); });
(void)({ const Value t190820 = c2_85062; invoke(t190820, NM(290), SITE(126807), nullptr, uint32_t(0)); });
}
}
(void)(r_85070->v = ({ Value t190826 = made(SHAPE(1927), {Value(0.0), Value(0.0), W8_85064, H6_85065}); Value t190827 = get(self, NM(4), SITE(126808)); f1974(c2_85062, t190826, t190827, ({ Obj* t190821 = object(14); copyInto(t190821, get(q2_85061, NM(121), SITE(126809))); t190821->put(NM(123), ({ const Value t190822 = self; const Value t190824 = get(t190822, NM(1998), SITE(126810)); const Value t190825 = add(t190824, Value(0.2)); set(t190822, NM(1998), t190825, SITE(126811)); t190825; })); t190821->put(NM(1339), null); t190821->put(NM(53), Value(0.5)); t190821->put(NM(155), Value((num(F6_85066) / 30.0))); t190821->put(NM(1340), Value(1.0)); t190821->put(NM(197), Value(0.0)); t190821->put(NM(91), Value(0.0)); t190821->put(NM(854), Value(0.0)); t190821->put(NM(322), a2_85063); t190821->put(NM(295), TX(1268)); t190821->put(NM(450), Value(low9_85069)); t190821->put(NM(15), Value(true)); t190821->put(NM(914), stay_85068); Value{t190821}; })); }));
}
}
return undefined;
}
// wheel 112665
Value w14284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85327 = c[0]; Value r_85328 = c[1]; Value w_85329 = c[2]; 
double a2_85330 = (num(x_85327) - (num(w_85329) / 2.0)); Value b_85331 = add(x_85327, Value((num(w_85329) / 2.0))); double q2_85332 = Jmin(4.0, (num(w_85329) * 0.16)); Value d_85333 = glue({TX(1643), Value(a2_85330), TX(1), Value(q2_85332), TX(8817), Value(a2_85330), TX(2614), Value((a2_85330 + q2_85332)), TX(8818), Value((num(b_85331) - q2_85332)), TX(8819), b_85331, TX(2614), b_85331, TX(1), Value(q2_85332), TX(2502), b_85331, TX(1), Value(((2.0 * num(r_85328)) - q2_85332)), TX(8817), b_85331, TX(1), Value((2.0 * num(r_85328))), TX(197), Value((num(b_85331) - q2_85332)), TX(1), Value((2.0 * num(r_85328))), TX(2502), Value((a2_85330 + q2_85332)), TX(1), Value((2.0 * num(r_85328))), TX(8817), Value(a2_85330), TX(1), Value((2.0 * num(r_85328))), TX(197), Value(a2_85330), TX(1), Value(((2.0 * num(r_85328)) - q2_85332)), TX(2503)});
(void)({ const Value t191499 = self; ({ const Value t191500[] = {d_85333, TX(2551)}; invoke(t191499, NM(96), SITE(127422), t191500, uint32_t(2)); }); });
{ double i_85334 = 1.0;
for (; (i_85334 < 5.0); (i_85334 = (i_85334 + 1.0))) {
(void)({ const Value t191502 = self; ({ const Value t191503[] = {glue({TX(1643), ({ const Value t191504[] = {Value(a2_85330), b_85331, Value((i_85334 / 5.0))}; call(G.mix10_3605, undefined, t191504, uint32_t(3)); }), TX(8820), ({ const Value t191505[] = {Value(a2_85330), b_85331, Value((i_85334 / 5.0))}; call(G.mix10_3605, undefined, t191505, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_85328)) - 2.0))}), Value(0.7), TX(1424), Value(0.9)}; invoke(t191502, NM(1804), SITE(127423), t191503, uint32_t(4)); }); });
} }
return undefined;
}
// turnOf2 113866
Value w14302(const Call& c) { (void)c;     Value a2_85387 = c[0]; Value t191578 = c[1]; if (t191578.undef()) t191578 = Value(0.0); Value pitch_85388 = t191578; Value t191579 = c[2]; if (t191579.undef()) t191579 = Value(0.0); Value roll4_85389 = t191579; 
double ca_85390 = std::cos(num(a2_85387)); double sa_85391 = std::sin(num(a2_85387)); double cp_85392 = std::cos(num(pitch_85388)); double sp_85393 = std::sin(num(pitch_85388)); double cr_85394 = std::cos(num(roll4_85389)); double sr_85395 = std::sin(num(roll4_85389));
Value f3_85396 = listed({Value((sa_85391 * cp_85392)), Value(sp_85393), Value(((-ca_85390) * cp_85392))}); Value x02_85397 = listed({Value(ca_85390), Value(0.0), Value(sa_85391)}); Value y02_85398 = listed({Value(((-sa_85391) * sp_85393)), Value(cp_85392), Value((ca_85390 * sp_85393))}); Value x_85399 = ({ const Value t191580 = x02_85397; ({ const Value t191581[] = {Value(function(w14303, "", 2, {Value(cr_85394), y02_85398, Value(sr_85395)}, 2))}; invoke(t191580, NM(16), SITE(127460), t191581, uint32_t(1)); }); }); Value y_85400 = ({ const Value t191582 = y02_85398; ({ const Value t191583[] = {Value(function(w14304, "", 2, {Value(cr_85394), x02_85397, Value(sr_85395)}, 2))}; invoke(t191582, NM(16), SITE(127461), t191583, uint32_t(1)); }); });
return ({ const Value t191584[] = {({ Arr* t191585 = array(12); spread(t191585, x_85399); t191585->push(Value(0.0)); spread(t191585, y_85400); t191585->push(Value(0.0)); t191585->push(Value((-num(element(f3_85396, 0.0))))); t191585->push(Value((-num(element(f3_85396, 1.0))))); t191585->push(Value((-num(element(f3_85396, 2.0))))); t191585->push(Value(0.0)); t191585->push(Value(0.0)); t191585->push(Value(0.0)); t191585->push(Value(0.0)); t191585->push(Value(1.0)); Value{t191585}; })}; construct(global(NM(510), SITE(127462)), t191584, uint32_t(1)); });
}
// function 113868
Value w14303(const Call& c) { (void)c;   const double cr_85394 = num(c.fn->held_()[0]); const Value y02_85398 = c.fn->held_()[1]; const double sr_85395 = num(c.fn->held_()[2]);  Value v_85401 = c[0]; Value i_85402 = c[1]; 
return Value(({ double t191586 = (num(v_85401) * cr_85394); (t191586 + (num(element(y02_85398, i_85402)) * sr_85395)); }));
}
// slats 114111
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85504 = c[0]; Value y02_85505 = c[1]; Value y12_85506 = c[2]; Value n3_85507 = c[3]; Value w_85508 = c[4]; Value t191755 = c[5]; if (t191755.undef()) t191755 = w_85508; Value w1_85509 = t191755; Value t191756 = c[6]; if (t191756.undef()) t191756 = TX(2532); Value col_85510 = t191756; Value t191757 = c[7]; if (t191757.undef()) t191757 = Value(0.7); Value a2_85511 = t191757; Value t191758 = c[8]; if (t191758.undef()) t191758 = Value(0.8); Value t_85512 = t191758; 
{ double i_85513 = 0.0;
for (; less(Value(i_85513), n3_85507, 0); (i_85513 = (i_85513 + 1.0))) {
{
Value y_85514 = ({ const Value t191760[] = {y02_85505, y12_85506, Value(((i_85513 + 0.5) / num(n3_85507)))}; call(G.I_3623, undefined, t191760, uint32_t(3)); }); Value x_85515 = ({ const Value t191761[] = {w_85508, w1_85509, Value(((i_85513 + 0.5) / num(n3_85507)))}; call(G.I_3623, undefined, t191761, uint32_t(3)); });
(void)({ const Value t191762 = P14_85504; ({ const Value t191763[] = {glue({TX(1643), ({ const Value t191764[] = {Value((-num(x_85515)))}; call(G.N4_3622, undefined, t191764, uint32_t(1)); }), TX(1), ({ const Value t191765[] = {y_85514}; call(G.N4_3622, undefined, t191765, uint32_t(1)); }), TX(2502), ({ const Value t191766[] = {x_85515}; call(G.N4_3622, undefined, t191766, uint32_t(1)); }), TX(1), ({ const Value t191767[] = {y_85514}; call(G.N4_3622, undefined, t191767, uint32_t(1)); })}), t_85512, col_85510, a2_85511}; invoke(t191762, NM(183), SITE(127509), t191763, uint32_t(4)); }); });
}
} }
return undefined;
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
// nose 116282
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85884 = c[0]; 
(void)f4594(P14_85884, 5.0);
(void)({ const Value t194068 = P14_85884; ({ const Value t194069[] = {({ const Value t194070[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3625, undefined, t194070, uint32_t(5)); }), TX(2532)}; invoke(t194068, NM(181), SITE(128151), t194069, uint32_t(2)); }); });
{ double y_85885 = 146.0;
for (; (y_85885 < 246.0); (void)(y_85885 = (y_85885 + 12.0))) {
(void)({ const Value t194072 = P14_85884; ({ const Value t194073[] = {glue({TX(8972), Value(y_85885), TX(8973), Value(y_85885)}), Value(1.0), TX(1424), Value(0.4)}; invoke(t194072, NM(183), SITE(128152), t194073, uint32_t(4)); }); });
} }
(void)({ const Value t194074 = P14_85884; ({ const Value t194075[] = {({ const Value t194076[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194076, uint32_t(5)); }), TX(2532)}; invoke(t194074, NM(96), SITE(128153), t194075, uint32_t(2)); }); });
(void)({ const Value t194077 = P14_85884; ({ const Value t194078[] = {({ const Value t194079[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194079, uint32_t(4)); }), TX(2510)}; invoke(t194077, NM(96), SITE(128154), t194078, uint32_t(2)); }); });
return undefined;
}
// dust 118377
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86284 = c[0]; Value x02_86285 = c[1]; Value y02_86286 = c[2]; Value x12_86287 = c[3]; Value y12_86288 = c[4]; 
return ({ const Value t196408 = P14_86284; ({ const Value t196409[] = {({ const Value t196410[] = {x02_86285, y02_86286, x12_86287, y12_86288}; call(G.bx_3625, undefined, t196410, uint32_t(4)); }), y02_86286, y12_86288, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t196408, NM(236), SITE(128918), t196409, uint32_t(4)); }); });
}
// lid 118759
Value w14681(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86360 = c[0]; 
(void)({ const Value t196826 = P14_86360; ({ const Value t196827[] = {({ const Value t196828[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3625, undefined, t196828, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196826, NM(181), SITE(129038), t196827, uint32_t(3)); }); });
return undefined;
}
// dash 119589
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86545 = c[0]; 
(void)({ const Value t198365 = P14_86545; ({ const Value t198366[] = {({ const Value t198367[] = {TX(9486)}; call(G.s_3754, undefined, t198367, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t198365, NM(181), SITE(129562), t198366, uint32_t(2)); }); });
(void)({ const Value t198368 = P14_86545; ({ const Value t198369[] = {({ const Value t198370[] = {TX(9487)}; call(G.s_3754, undefined, t198370, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t198368, NM(236), SITE(129563), t198369, uint32_t(4)); }); });
(void)({ const Value t198371 = P14_86545; ({ const Value t198372[] = {({ const Value t198373[] = {TX(9488)}; call(G.s_3754, undefined, t198373, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198371, NM(183), SITE(129564), t198372, uint32_t(4)); }); });
(void)({ const Value t198374 = P14_86545; ({ const Value t198375[] = {({ const Value t198376[] = {TX(9489)}; call(G.s_3754, undefined, t198376, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198374, NM(183), SITE(129565), t198375, uint32_t(4)); }); });
(void)({ const Value t198377 = P14_86545; ({ const Value t198378[] = {({ const Value t198379[] = {TX(9490)}; call(G.s_3754, undefined, t198379, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198377, NM(183), SITE(129566), t198378, uint32_t(4)); }); });
(void)({ const Value t198380 = P14_86545; ({ const Value t198381[] = {({ const Value t198382[] = {TX(9491)}; call(G.s_3754, undefined, t198382, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198380, NM(183), SITE(129567), t198381, uint32_t(4)); }); });
(void)({ const Value t198383 = P14_86545; ({ const Value t198384[] = {({ const Value t198385[] = {TX(9492)}; call(G.s_3754, undefined, t198385, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198383, NM(181), SITE(129568), t198384, uint32_t(2)); }); });
for (Walk t198386(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t198386.next();) { const Value t198387 = listOf(t198386.now()); Value x_86547 = element(t198387, 0.0); Value y_86548 = element(t198387, 1.0); Value t198388 = element(t198387, 2.0); if (t198388.undef()) t198388 = Value(1.0); Value z_86549 = t198388;
{

Value A3_86551 = f14728(TX(9493), x_86547, z_86549, y_86548);
(void)({ const Value t198389 = P14_86545; ({ const Value t198390[] = {A3_86551, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t198389, NM(181), SITE(129569), t198390, uint32_t(2)); }); });
(void)({ const Value t198391 = P14_86545; ({ const Value t198392[] = {A3_86551, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t198391, NM(236), SITE(129570), t198392, uint32_t(4)); }); });
Value C5_86552 = f14728(TX(9494), x_86547, z_86549, y_86548);
(void)({ const Value t198393 = P14_86545; ({ const Value t198394[] = {C5_86552, TX(1424)}; invoke(t198393, NM(181), SITE(129571), t198394, uint32_t(2)); }); });
(void)({ const Value t198395 = P14_86545; ({ const Value t198396[] = {C5_86552, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t198395, NM(183), SITE(129572), t198396, uint32_t(4)); }); });
{ double i_86558 = 0.0;
for (; (i_86558 < 4.0); (i_86558 = (i_86558 + 1.0))) {
(void)({ const Value t198398 = P14_86545; ({ const Value t198399[] = {glue({TX(1643), Value((num(x_86547) - (((i_86558 > 2.0) ? 8.2 : 9.0) * num(z_86549)))), TX(1), Value((num(y_86548) - ((28.0 + (i_86558 * 1.9)) * num(z_86549)))), TX(9241), add(x_86547, Value((((i_86558 > 2.0) ? 8.2 : 9.0) * num(z_86549))))}), Value((0.5 * num(z_86549))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t198398, NM(183), SITE(129573), t198399, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t198400 = P14_86545; ({ const Value t198401[] = {({ const Value t198402[] = {TX(9495)}; call(G.s_3754, undefined, t198402, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198400, NM(181), SITE(129574), t198401, uint32_t(2)); }); });
(void)({ const Value t198403 = P14_86545; ({ const Value t198404[] = {({ const Value t198405[] = {TX(9496)}; call(G.s_3754, undefined, t198405, uint32_t(1)); }), TX(1424)}; invoke(t198403, NM(181), SITE(129575), t198404, uint32_t(2)); }); });
for (Walk t198406(listed({Value(60.4), Value(68.0), Value(75.6)})); t198406.next();) { Value x_86559 = t198406.now();
(void)({ const Value t198407 = P14_86545; ({ const Value t198408[] = {glue({TX(1643), Value((num(x_86559) - 2.4)), TX(9497), add(x_86559, Value(2.4)), TX(9498)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t198407, NM(183), SITE(129576), t198408, uint32_t(4)); }); });
}
(void)({ const Value t198409 = P14_86545; ({ const Value t198410[] = {({ const Value t198411[] = {TX(9499)}; call(G.s_3754, undefined, t198411, uint32_t(1)); }), TX(1424)}; invoke(t198409, NM(181), SITE(129577), t198410, uint32_t(2)); }); });
{ double i_86560 = 0.0;
for (; (i_86560 < 7.0); (i_86560 = (i_86560 + 1.0))) {
{
(void)({ const Value t198413 = P14_86545; ({ const Value t198414[] = {({ const Value t198415[] = {Value((53.4 + (i_86560 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t198415, uint32_t(5)); }), ((i_86560 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2531))}; invoke(t198413, NM(181), SITE(129578), t198414, uint32_t(2)); }); });
(void)({ const Value t198416 = P14_86545; ({ const Value t198417[] = {({ const Value t198418[] = {Value((53.4 + (i_86560 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3758, undefined, t198418, uint32_t(5)); }), TX(1424), Value(0.35)}; invoke(t198416, NM(181), SITE(129579), t198417, uint32_t(3)); }); });
}
} }
{ double i_86561 = 0.0;
for (; (i_86561 < 5.0); (i_86561 = (i_86561 + 1.0))) {
{
(void)({ const Value t198420 = P14_86545; ({ const Value t198421[] = {({ const Value t198422[] = {Value(((-62.0) + (i_86561 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t198422, uint32_t(5)); }), TX(1424)}; invoke(t198420, NM(181), SITE(129580), t198421, uint32_t(2)); }); });
(void)({ const Value t198423 = P14_86545; ({ const Value t198424[] = {({ const Value t198425[] = {Value(((-62.0) + (i_86561 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t198425, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t198423, NM(183), SITE(129581), t198424, uint32_t(4)); }); });
}
} }
Value H6_86546 = ({ const Value t198426[] = {TX(9500)}; call(G.m_3755, undefined, t198426, uint32_t(1)); });
(void)({ const Value t198427 = P14_86545; ({ const Value t198428[] = {H6_86546, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198427, NM(181), SITE(129582), t198428, uint32_t(2)); }); });
(void)({ const Value t198429 = P14_86545; ({ const Value t198430[] = {H6_86546, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t198429, NM(236), SITE(129583), t198430, uint32_t(4)); }); });
(void)({ const Value t198431 = P14_86545; ({ const Value t198432[] = {H6_86546, Value(0.35), TX(1424), Value(0.7)}; invoke(t198431, NM(183), SITE(129584), t198432, uint32_t(4)); }); });
(void)({ const Value t198433 = P14_86545; ({ const Value t198434[] = {({ const Value t198435[] = {TX(9501)}; call(G.m_3755, undefined, t198435, uint32_t(1)); }), TX(1424)}; invoke(t198433, NM(181), SITE(129585), t198434, uint32_t(2)); }); });
(void)({ const Value t198436 = P14_86545; ({ const Value t198437[] = {({ const Value t198438[] = {TX(9502)}; call(G.s_3754, undefined, t198438, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t198436, NM(1804), SITE(129586), t198437, uint32_t(4)); }); });
(void)({ const Value t198439 = P14_86545; ({ const Value t198440[] = {({ const Value t198441[] = {TX(9503)}; call(G.m_3755, undefined, t198441, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t198439, NM(181), SITE(129587), t198440, uint32_t(2)); }); });
(void)({ const Value t198442 = P14_86545; ({ const Value t198443[] = {({ const Value t198444[] = {TX(9415)}; call(G.s_3754, undefined, t198444, uint32_t(1)); }), TX(1424)}; invoke(t198442, NM(181), SITE(129588), t198443, uint32_t(2)); }); });
(void)({ const Value t198445 = P14_86545; ({ const Value t198446[] = {({ const Value t198447[] = {TX(9504)}; call(G.s_3754, undefined, t198447, uint32_t(1)); }), TX(1424)}; invoke(t198445, NM(181), SITE(129589), t198446, uint32_t(2)); }); });
(void)({ const Value t198448 = P14_86545; ({ const Value t198449[] = {({ const Value t198450[] = {TX(9505)}; call(G.s_3754, undefined, t198450, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198448, NM(181), SITE(129590), t198449, uint32_t(2)); }); });
return undefined;
}
// draw 120781
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86863 = c[0]; 
(void)({ const Value t200811 = P14_86863; ({ const Value t200812[] = {({ const Value t200813[] = {TX(9945)}; call(G.s_3754, undefined, t200813, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t200811, NM(181), SITE(130422), t200812, uint32_t(2)); }); });
(void)({ const Value t200814 = P14_86863; ({ const Value t200815[] = {({ const Value t200816[] = {TX(9945)}; call(G.s_3754, undefined, t200816, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t200814, NM(236), SITE(130423), t200815, uint32_t(4)); }); });
(void)({ const Value t200817 = P14_86863; ({ const Value t200818[] = {({ const Value t200819[] = {TX(9946)}; call(G.s_3754, undefined, t200819, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t200817, NM(183), SITE(130424), t200818, uint32_t(4)); }); });
(void)({ const Value t200820 = P14_86863; ({ const Value t200821[] = {TX(9947), Value(0.4), TX(1424), Value(0.7)}; invoke(t200820, NM(1804), SITE(130425), t200821, uint32_t(4)); }); });
(void)({ const Value t200822 = P14_86863; ({ const Value t200823[] = {TX(9948), Value(0.4), TX(1424), Value(0.7)}; invoke(t200822, NM(183), SITE(130426), t200823, uint32_t(4)); }); });
(void)({ const Value t200824 = P14_86863; ({ const Value t200825[] = {({ const Value t200826[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3757, undefined, t200826, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200824, NM(181), SITE(130427), t200825, uint32_t(2)); }); });
(void)({ const Value t200827 = P14_86863; ({ const Value t200828[] = {({ const Value t200829[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3757, undefined, t200829, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t200827, NM(183), SITE(130428), t200828, uint32_t(4)); }); });
(void)({ const Value t200830 = P14_86863; ({ const Value t200831[] = {({ const Value t200832[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3757, undefined, t200832, uint32_t(3)); }), TX(1424)}; invoke(t200830, NM(181), SITE(130429), t200831, uint32_t(2)); }); });
(void)({ const Value t200833 = P14_86863; ({ const Value t200834[] = {({ const Value t200835[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3757, undefined, t200835, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t200833, NM(236), SITE(130430), t200834, uint32_t(4)); }); });
{ double q2_86865 = 0.0;
for (; (q2_86865 < 6.0); (q2_86865 = (q2_86865 + 1.0))) {
{
double a2_86866 = ((((q2_86865 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t200837 = P14_86863; ({ const Value t200838[] = {({ const Value t200839[] = {Value((std::cos(a2_86866) * 4.5)), Value((std::sin(a2_86866) * 4.5)), Value(0.36)}; call(G.ring3_3757, undefined, t200839, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t200837, NM(181), SITE(130431), t200838, uint32_t(3)); }); });
}
} }
Value R3_86864 = ({ const Value t200840[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3757, undefined, t200840, uint32_t(3)); });
(void)({ const Value t200841 = P14_86863; ({ const Value t200842[] = {R3_86864, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t200841, NM(183), SITE(130432), t200842, uint32_t(4)); }); });
(void)({ const Value t200843 = P14_86863; ({ const Value t200844[] = {({ const Value t200845[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3757, undefined, t200845, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t200843, NM(183), SITE(130433), t200844, uint32_t(4)); }); });
(void)({ const Value t200846 = P14_86863; ({ const Value t200847[] = {({ const Value t200848[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3757, undefined, t200848, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t200846, NM(183), SITE(130434), t200847, uint32_t(4)); }); });
return undefined;
}
// R 121081
Value w14772(const Call& c) { (void)c;     Value n3_86939 = c[0]; 
return Value((Jround((num(n3_86939) * 100.0)) / 100.0));
}
// function 121112
Value w14783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86978 = c[0]; 
return ({ const Value t201470[] = {({ const Value t201471[] = {s2_86978}; call(G.list2_3776, undefined, t201471, uint32_t(1)); }), Value(true)}; call(G.curve2_3777, undefined, t201470, uint32_t(2)); });
}
// under7 123511
Value w14893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87546 = c[0]; Value w_87547 = c[1]; Value y02_87548 = c[2]; Value y12_87549 = c[3]; 
return ({ const Value t206310 = P14_87546; ({ const Value t206311[] = {({ const Value t206312[] = {Value(0.0), Value((num(add(y02_87548, y12_87549)) / 2.0)), w_87547, Value((num(y12_87549) - num(y02_87548))), Value(2.0)}; call(G.box7_3833, undefined, t206312, uint32_t(5)); }), y02_87548, y12_87549, listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1424), Value(0.85)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t206310, NM(236), SITE(132252), t206311, uint32_t(4)); }); });
}
// dash 123850
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87636 = c[0]; 
(void)({ const Value t206833 = P14_87636; ({ const Value t206834[] = {TX(11063), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t206833, NM(181), SITE(132464), t206834, uint32_t(2)); }); });
(void)({ const Value t206835 = P14_87636; ({ const Value t206836[] = {TX(11064), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t206835, NM(236), SITE(132465), t206836, uint32_t(4)); }); });
Value H6_87637 = TX(11065);
(void)({ const Value t206837 = P14_87636; ({ const Value t206838[] = {H6_87637, TX(1424)}; invoke(t206837, NM(181), SITE(132466), t206838, uint32_t(2)); }); });
(void)({ const Value t206839 = P14_87636; ({ const Value t206840[] = {TX(11066), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t206839, NM(183), SITE(132467), t206840, uint32_t(4)); }); });
(void)({ const Value t206841[] = {P14_87636, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3858, undefined, t206841, uint32_t(5)); });
(void)({ const Value t206842 = P14_87636; ({ const Value t206843[] = {TX(11067), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t206842, NM(236), SITE(132468), t206843, uint32_t(4)); }); });
(void)({ const Value t206844[] = {P14_87636, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3859, undefined, t206844, uint32_t(6)); });
(void)({ const Value t206845[] = {P14_87636, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3859, undefined, t206845, uint32_t(6)); });
(void)({ const Value t206846 = P14_87636; ({ const Value t206847[] = {({ const Value t206848[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t206848, uint32_t(5)); }), TX(1424)}; invoke(t206846, NM(181), SITE(132469), t206847, uint32_t(2)); }); });
(void)({ const Value t206849 = P14_87636; ({ const Value t206850[] = {({ const Value t206851[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t206851, uint32_t(5)); }), TX(1424)}; invoke(t206849, NM(181), SITE(132470), t206850, uint32_t(2)); }); });
(void)({ const Value t206852 = P14_87636; ({ const Value t206853[] = {({ const Value t206854[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t206854, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t206852, NM(181), SITE(132471), t206853, uint32_t(2)); }); });
for (Walk t206855(listed({Value(30.0), Value(37.2), Value(44.4)})); t206855.next();) { Value x_87638 = t206855.now();
{
(void)({ const Value t206856 = P14_87636; ({ const Value t206857[] = {({ const Value t206858[] = {x_87638, Value((-47.6)), Value(2.9)}; call(G.ell_3832, undefined, t206858, uint32_t(3)); }), TX(1424)}; invoke(t206856, NM(181), SITE(132472), t206857, uint32_t(2)); }); });
(void)({ const Value t206859 = P14_87636; ({ const Value t206860[] = {({ const Value t206861[] = {x_87638, Value((-47.6)), Value(2.9)}; call(G.ell_3832, undefined, t206861, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t206859, NM(183), SITE(132473), t206860, uint32_t(4)); }); });
(void)({ const Value t206862 = P14_87636; ({ const Value t206863[] = {glue({TX(1643), x_87638, TX(11068)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t206862, NM(183), SITE(132474), t206863, uint32_t(4)); }); });
}
}
(void)({ const Value t206864 = P14_87636; ({ const Value t206865[] = {TX(11069), Value(0.5), TX(1424), Value(0.6)}; invoke(t206864, NM(183), SITE(132475), t206865, uint32_t(4)); }); });
(void)({ const Value t206866 = P14_87636; ({ const Value t206867[] = {TX(11070), Value(0.6), TX(1424), Value(0.7)}; invoke(t206866, NM(183), SITE(132476), t206867, uint32_t(4)); }); });
(void)({ const Value t206868[] = {P14_87636, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3858, undefined, t206868, uint32_t(5)); });
(void)({ const Value t206869[] = {P14_87636, Value(50.0), Value(21.0)}; call(G.mirror7_3838, undefined, t206869, uint32_t(3)); });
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
// draw 127093
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88467 = c[0]; 
(void)({ const Value t212340 = P14_88467; ({ const Value t212341[] = {({ const Value t212342[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3832, undefined, t212342, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t212340, NM(183), SITE(134627), t212341, uint32_t(4)); }); });
(void)({ const Value t212343 = P14_88467; ({ const Value t212344[] = {({ const Value t212345[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3832, undefined, t212345, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t212343, NM(183), SITE(134628), t212344, uint32_t(4)); }); });
(void)({ const Value t212346 = P14_88467; ({ const Value t212347[] = {({ const Value t212348[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3832, undefined, t212348, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t212346, NM(183), SITE(134629), t212347, uint32_t(4)); }); });
{ double i_88468 = 0.0;
for (; (i_88468 < 40.0); (i_88468 = (i_88468 + 1.0))) {
{
double a2_88469 = (i_88468 * 0.157); double r_88470 = 19.4;
(void)({ const Value t212350 = P14_88467; ({ const Value t212351[] = {glue({TX(1643), ({ const Value t212352 = Value((r_88470 * std::cos(a2_88469))); ({ const Value t212353[] = {Value(2.0)}; invoke(t212352, NM(174), SITE(134630), t212353, uint32_t(1)); }); }), TX(1), ({ const Value t212354 = Value((r_88470 * std::sin(a2_88469))); ({ const Value t212355[] = {Value(2.0)}; invoke(t212354, NM(174), SITE(134631), t212355, uint32_t(1)); }); }), TX(2502), ({ const Value t212356 = Value((r_88470 * std::cos((a2_88469 + 0.1)))); ({ const Value t212357[] = {Value(2.0)}; invoke(t212356, NM(174), SITE(134632), t212357, uint32_t(1)); }); }), TX(1), ({ const Value t212358 = Value((r_88470 * std::sin((a2_88469 + 0.1)))); ({ const Value t212359[] = {Value(2.0)}; invoke(t212358, NM(174), SITE(134633), t212359, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t212350, NM(183), SITE(134634), t212351, uint32_t(4)); }); });
}
} }
for (Walk t212360(listed({Value(90.0), Value(210.0), Value(330.0)})); t212360.next();) { Value a2_88471 = t212360.now();
{
double c2_88472 = std::cos(((num(a2_88471) * M_PI) / 180.0)); double s2_88473 = std::sin(((num(a2_88471) * M_PI) / 180.0)); Value S37_88475 = glue({TX(1643), f15056(Value(3.0), 1.9, c2_88472, s2_88473), TX(2502), f15056(Value(18.4), 1.4, c2_88472, s2_88473), TX(2502), f15056(Value(18.4), (-1.4), c2_88472, s2_88473), TX(2502), f15056(Value(3.0), (-1.9), c2_88472, s2_88473), TX(2503)});
(void)({ const Value t212361 = P14_88467; ({ const Value t212362[] = {S37_88475, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t212361, NM(181), SITE(134635), t212362, uint32_t(2)); }); });
(void)({ const Value t212363 = P14_88467; ({ const Value t212364[] = {S37_88475, Value(0.35), TX(2505), Value(0.6)}; invoke(t212363, NM(183), SITE(134636), t212364, uint32_t(4)); }); });
(void)({ const Value t212365 = P14_88467; ({ const Value t212366[] = {glue({TX(1643), f15056(Value(5.0), 1.45, c2_88472, s2_88473), TX(2502), f15056(Value(18.0), 1.05, c2_88472, s2_88473)}), Value(0.25), TX(1575), Value(0.7)}; invoke(t212365, NM(183), SITE(134637), t212366, uint32_t(4)); }); });
for (Walk t212367(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t212367.next();) { const Value t212368 = listOf(t212367.now()); Value f3_88478 = element(t212368, 0.0); Value t_88479 = element(t212368, 1.0);
(void)({ const Value t212369 = P14_88467; ({ const Value t212370[] = {glue({TX(1643), f15056(f3_88478, 0.72, c2_88472, s2_88473), TX(2502), f15056(t_88479, 0.6, c2_88472, s2_88473), TX(2502), f15056(t_88479, (-0.6), c2_88472, s2_88473), TX(2502), f15056(f3_88478, (-0.72), c2_88472, s2_88473), TX(2503)}), TX(1424)}; invoke(t212369, NM(181), SITE(134638), t212370, uint32_t(2)); }); });
}
}
}
(void)({ const Value t212371 = P14_88467; ({ const Value t212372[] = {({ const Value t212373[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212373, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t212371, NM(181), SITE(134639), t212372, uint32_t(2)); }); });
(void)({ const Value t212374 = P14_88467; ({ const Value t212375[] = {({ const Value t212376[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212376, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t212374, NM(236), SITE(134640), t212375, uint32_t(4)); }); });
(void)({ const Value t212377 = P14_88467; ({ const Value t212378[] = {({ const Value t212379[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3832, undefined, t212379, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212377, NM(183), SITE(134641), t212378, uint32_t(4)); }); });
(void)({ const Value t212380 = P14_88467; ({ const Value t212381[] = {({ const Value t212382[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3832, undefined, t212382, uint32_t(3)); }), TX(1423)}; invoke(t212380, NM(181), SITE(134642), t212381, uint32_t(2)); }); });
(void)({ const Value t212383 = P14_88467; ({ const Value t212384[] = {({ const Value t212385[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3832, undefined, t212385, uint32_t(3)); }), TX(1424)}; invoke(t212383, NM(181), SITE(134643), t212384, uint32_t(2)); }); });
(void)({ const Value t212386 = P14_88467; ({ const Value t212387[] = {({ const Value t212388[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3832, undefined, t212388, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t212386, NM(183), SITE(134644), t212387, uint32_t(4)); }); });
return undefined;
}
// bonnet 128152
Value w15084(const Call& c) { (void)c;     Value P14_88754 = c[0]; 
(void)({ const Value t214249 = P14_88754; ({ const Value t214250[] = {TX(12024), TX(1424)}; invoke(t214249, NM(181), SITE(135379), t214250, uint32_t(2)); }); });
Value N8_88755 = TX(12573);
(void)({ const Value t214251 = P14_88754; ({ const Value t214252[] = {N8_88755, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214251, NM(236), SITE(135380), t214252, uint32_t(4)); }); });
(void)({ const Value t214253 = P14_88754; ({ const Value t214254[] = {TX(12574), Value(0.4), TX(2505), Value(0.55)}; invoke(t214253, NM(183), SITE(135381), t214254, uint32_t(4)); }); });
(void)({ const Value t214255 = P14_88754; ({ const Value t214256[] = {TX(12575), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214255, NM(236), SITE(135382), t214256, uint32_t(4)); }); });
(void)({ const Value t214257 = P14_88754; ({ const Value t214258[] = {TX(12576), TX(1424)}; invoke(t214257, NM(181), SITE(135383), t214258, uint32_t(2)); }); });
(void)({ const Value t214259 = P14_88754; ({ const Value t214260[] = {TX(12577), Value(1.6), TX(1424), Value(1.0)}; invoke(t214259, NM(183), SITE(135384), t214260, uint32_t(4)); }); });
(void)({ const Value t214261 = P14_88754; ({ const Value t214262[] = {TX(12578), Value(0.4), TX(2532), Value(0.6)}; invoke(t214261, NM(183), SITE(135385), t214262, uint32_t(4)); }); });
return undefined;
}
// draw 129566
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89073 = c[0]; 
(void)({ const Value t216999[] = {P14_89073, Value(2.0), Value(25.0)}; call(G.stalks_3793, undefined, t216999, uint32_t(3)); });
Value c2_89074 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t217000(listed({Value((-1.0)), Value(1.0)})); t217000.next();) { Value k_89076 = t217000.now();
{
(void)({ const Value t217001[] = {P14_89073, listed({listed({Value((num(k_89076) * 6.0)), Value(1.8)}), listed({Value((num(k_89076) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_89074}; call(G.spoke2_3791, undefined, t217001, uint32_t(5)); });
(void)({ const Value t217002 = P14_89073; ({ const Value t217003[] = {({ const Value t217004[] = {Value((num(k_89076) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3783, undefined, t217004, uint32_t(3)); }), TX(1424)}; invoke(t217002, NM(181), SITE(136334), t217003, uint32_t(2)); }); });
}
}
(void)({ const Value t217005[] = {P14_89073, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_89074}; call(G.spoke2_3791, undefined, t217005, uint32_t(5)); });
(void)({ const Value t217006 = P14_89073; ({ const Value t217007[] = {({ const Value t217008[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3783, undefined, t217008, uint32_t(3)); }), TX(1424)}; invoke(t217006, NM(181), SITE(136335), t217007, uint32_t(2)); }); });
(void)({ const Value t217009[] = {P14_89073, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3790, undefined, t217009, uint32_t(4)); });
Value h4_89075 = ({ const Value t217010[] = {TX(13083)}; call(G.shut_3781, undefined, t217010, uint32_t(1)); });
(void)({ const Value t217011 = P14_89073; ({ const Value t217012[] = {h4_89075, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t217011, NM(181), SITE(136336), t217012, uint32_t(2)); }); });
(void)({ const Value t217013 = P14_89073; ({ const Value t217014[] = {h4_89075, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217013, NM(236), SITE(136337), t217014, uint32_t(4)); }); });
(void)({ const Value t217015 = P14_89073; ({ const Value t217016[] = {h4_89075, Value(0.4), TX(1424), Value(0.7)}; invoke(t217015, NM(183), SITE(136338), t217016, uint32_t(4)); }); });
(void)({ const Value t217017 = P14_89073; ({ const Value t217018[] = {({ const Value t217019[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3783, undefined, t217019, uint32_t(3)); }), TX(1424)}; invoke(t217017, NM(181), SITE(136339), t217018, uint32_t(2)); }); });
(void)({ const Value t217020 = P14_89073; ({ const Value t217021[] = {({ const Value t217022[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3783, undefined, t217022, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t217020, NM(183), SITE(136340), t217021, uint32_t(4)); }); });
return undefined;
}
// function 130451
Value w15180(const Call& c) { (void)c;     Value q2_89364 = c[0]; 
return element(q2_89364, 0.0);
}
// draw 130914
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89714 = c[0]; Value L3_89715 = c[1]; Value X_89716 = c[2]; 
const Value t219430 = listOf(({ const Value t219429[] = {P14_89714, L3_89715, X_89716, made(SHAPE(2086), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219429, uint32_t(4)); })); Value x_89717 = element(t219430, 0.0); Value y_89718 = element(t219430, 1.0);
(void)({ const Value t219431[] = {P14_89714, ({ const Value t219432[] = {Value((num(x_89717) * 0.7)), Value(0.0), Value((num(x_89717) * 0.48)), Value((num(y_89718) - 4.0)), Value(3.0)}; call(G.between4_3964, undefined, t219432, uint32_t(5)); }), Value(0.0), y_89718, Value(0.07)}; call(G.raise_3956, undefined, t219431, uint32_t(5)); });
(void)({ const Value t219433[] = {P14_89714, ({ const Value t219434[] = {Value((num(x_89717) * 0.7)), Value(0.0), Value((num(x_89717) * 0.48)), Value((num(y_89718) - 4.0)), Value(3.0)}; call(G.two5_3962, undefined, t219434, uint32_t(5)); }), Value(0.28)}; call(G.fold_3955, undefined, t219433, uint32_t(3)); });
return undefined;
}
// function 131060
Value w15272(const Call& c) { (void)c;     Value v_89802 = c[0]; 
return Value((num(v_89802) / 2.0));
}
// rod 131076
Value w15277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89818 = c[0]; Value r_89819 = c[1]; Value col_89820 = c[2]; Value t219595 = c[3]; if (t219595.undef()) t219595 = Value(object()); const Value t219596 = t219595; needObject(t219596); Value t219597 = get(t219596, NM(115), SITE(137122)); if (t219597.undef()) t219597 = Value(8.0); Value n3_89821 = t219597; Value t219598 = get(t219596, NM(503), SITE(137123)); if (t219598.undef()) t219598 = Value(true); Value ends4_89822 = t219598; Value t219599 = get(t219596, NM(3249), SITE(137124)); if (t219599.undef()) t219599 = Value(false); Value fins_89823 = t219599; Value cap4_89824 = get(t219596, NM(596), SITE(137125)); 
Box* u_89825 = box(null);
Value R3_89826 = ({ const Value t219600 = l_89818; ({ const Value t219601[] = {Value(function(w15278, "", 2, {l_89818, Value(reinterpret_cast<uint64_t>(u_89825), 0), r_89819, n3_89821}, 2))}; invoke(t219600, NM(16), SITE(137126), t219601, uint32_t(1)); }); });
{ double i_89837 = 0.0;
for (; ({ double t219603 = i_89837; (t219603 < (num(lengthOf(R3_89826, SITE(137127))) - 1.0)); }); (i_89837 = (i_89837 + 1.0))) {
{ double j_89838 = 0.0;
for (; less(Value(j_89838), n3_89821, 0); (j_89838 = (j_89838 + 1.0))) {
{
double k_89839 = Jmod((j_89838 + 1.0), num(n3_89821)); Value a2_89840 = element(R3_89826, i_89837); Value b_89841 = element(R3_89826, (i_89837 + 1.0)); Value uv_89842 = ({ const Value t219605 = fins_89823; !truthy(t219605) ? t219605 : listed({listed({element(get(self, NM(1631), SITE(137128)), 0.0), element(get(self, NM(1631), SITE(137129)), 2.0)}), listed({element(get(self, NM(1631), SITE(137130)), 0.0), element(get(self, NM(1631), SITE(137131)), 2.0)}), listed({element(get(self, NM(1631), SITE(137132)), 1.0), element(get(self, NM(1631), SITE(137133)), 2.0)}), listed({element(get(self, NM(1631), SITE(137134)), 1.0), element(get(self, NM(1631), SITE(137135)), 2.0)})}); });
(void)({ const Value t219606 = self; ({ const Value t219607[] = {listed({({ const Value t219608[] = {get(a2_89840, NM(221), SITE(137136)), ({ Value t219609 = get(a2_89840, NM(183), SITE(137137)); element(t219609, j_89838); }), get(a2_89840, NM(554), SITE(137138))}; call(G.add9_3972, undefined, t219608, uint32_t(3)); }), ({ const Value t219610[] = {get(a2_89840, NM(221), SITE(137139)), element(get(a2_89840, NM(183), SITE(137140)), k_89839), get(a2_89840, NM(554), SITE(137141))}; call(G.add9_3972, undefined, t219610, uint32_t(3)); }), ({ const Value t219611[] = {get(b_89841, NM(221), SITE(137142)), element(get(b_89841, NM(183), SITE(137143)), k_89839), get(b_89841, NM(554), SITE(137144))}; call(G.add9_3972, undefined, t219611, uint32_t(3)); }), ({ const Value t219612[] = {get(b_89841, NM(221), SITE(137145)), ({ Value t219613 = get(b_89841, NM(183), SITE(137146)); element(t219613, j_89838); }), get(b_89841, NM(554), SITE(137147))}; call(G.add9_3972, undefined, t219612, uint32_t(3)); })}), listed({({ Value t219614 = get(a2_89840, NM(183), SITE(137148)); element(t219614, j_89838); }), element(get(a2_89840, NM(183), SITE(137149)), k_89839), element(get(b_89841, NM(183), SITE(137150)), k_89839), ({ Value t219615 = get(b_89841, NM(183), SITE(137151)); element(t219615, j_89838); })}), col_89820, ({ const Value t219616 = uv_89842; truthy(t219616) ? t219616 : ({ 0.0; undefined; }); })}; invoke(t219606, NM(1625), SITE(137152), t219607, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_89822)) {
for (Walk t219617(listed({listed({element(R3_89826, 0.0), Value((-1.0))}), listed({({ const Value t219619 = R3_89826; ({ const Value t219620[] = {Value((-1.0))}; invoke(t219619, NM(53), SITE(137153), t219620, uint32_t(1)); }); }), Value(1.0)})})); t219617.next();) { const Value t219618 = listOf(t219617.now()); Value e_89843 = element(t219618, 0.0); Value s2_89844 = element(t219618, 1.0);
{
Value f3_89845 = ({ const Value t219621 = get(e_89843, NM(217), SITE(137154)); ({ const Value t219622[] = {Value(function(w15282, "", 1, {s2_89844}, 2))}; invoke(t219621, NM(16), SITE(137155), t219622, uint32_t(1)); }); });
{ double j_89847 = 1.0;
for (; ({ double t219624 = j_89847; (t219624 < (num(n3_89821) - 1.0)); }); (j_89847 = (j_89847 + 1.0))) {
(void)({ const Value t219625 = self; ({ const Value t219626[] = {({ const Value t219627 = listed({Value(0.0), Value(j_89847), Value((j_89847 + 1.0))}); ({ const Value t219628[] = {Value(function(w15283, "", 1, {e_89843}, 2))}; invoke(t219627, NM(16), SITE(137156), t219628, uint32_t(1)); }); }), listed({f3_89845, f3_89845, f3_89845}), (truthy(({ const Value t219629 = cap4_89824; !truthy(t219629) ? t219629 : Value(less(s2_89844, Value(0.0), 1)); })) ? cap4_89824 : col_89820)}; invoke(t219625, NM(3247), SITE(137157), t219626, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219630 = self; invoke(t219630, NM(663), SITE(137158), nullptr, uint32_t(0)); });
return undefined;
}
// bx2 131160
Value f15301(double x02_89936, double x12_89937, double y02_89938, double y12_89939, double u0_89940, double u1_89941, Value col_89942, Value s2_89925, double y_89928) { 
return ({ const Value t219781 = s2_89925; ({ const Value t219782[] = {Value(x02_89936), Value(x12_89937), Value((y_89928 + y02_89938)), Value((y_89928 + y12_89939)), Value(f15300(Value(u1_89941))), Value(f15300(Value(u0_89940))), col_89942}; invoke(t219781, NM(82), SITE(137211), t219782, uint32_t(7)); }); });
}
// quad2 132344
Value f15439(Value a2_90536, Value b_90537, Value c2_90538, Value d_90539, Value col_90540, double k_90541, Box* n3_90534, Value v_90533) { 
if (({ Value t221241 = add(n3_90534->v, Value(54.0)); less(t221241, lengthOf(v_90533, SITE(138569)), 1); })) {
return undefined;
}
for (Walk t221242(listed({a2_90536, b_90537, c2_90538, a2_90536, c2_90538, d_90539})); t221242.next();) { Value p_90542 = t221242.now();
{
(void)({ double t221245 = ({ const double t221243 = num(n3_90534->v); n3_90534->v = Value((t221243 + 1.0)); t221243; }); ({ const Value t221244 = element(p_90542, 0.0); put(v_90533, Value(t221245), t221244); t221244; }); });
(void)({ double t221248 = ({ const double t221246 = num(n3_90534->v); n3_90534->v = Value((t221246 + 1.0)); t221246; }); ({ const Value t221247 = element(p_90542, 1.0); put(v_90533, Value(t221248), t221247); t221247; }); });
(void)({ double t221251 = ({ const double t221249 = num(n3_90534->v); n3_90534->v = Value((t221249 + 1.0)); t221249; }); ({ const Value t221250 = element(p_90542, 2.0); put(v_90533, Value(t221251), t221250); t221250; }); });
(void)({ const double t221253 = 0.0; put(v_90533, Value(({ const double t221252 = num(n3_90534->v); n3_90534->v = Value((t221252 + 1.0)); t221252; })), Value(t221253)); t221253; });
(void)({ const double t221255 = 0.0; put(v_90533, Value(({ const double t221254 = num(n3_90534->v); n3_90534->v = Value((t221254 + 1.0)); t221254; })), Value(t221255)); t221255; });
(void)({ double t221258 = ({ const double t221256 = num(n3_90534->v); n3_90534->v = Value((t221256 + 1.0)); t221256; }); ({ const double t221257 = (num(element(col_90540, 0.0)) / 255.0); put(v_90533, Value(t221258), Value(t221257)); t221257; }); });
(void)({ double t221261 = ({ const double t221259 = num(n3_90534->v); n3_90534->v = Value((t221259 + 1.0)); t221259; }); ({ const double t221260 = (num(element(col_90540, 1.0)) / 255.0); put(v_90533, Value(t221261), Value(t221260)); t221260; }); });
(void)({ double t221264 = ({ const double t221262 = num(n3_90534->v); n3_90534->v = Value((t221262 + 1.0)); t221262; }); ({ const double t221263 = (num(element(col_90540, 2.0)) / 255.0); put(v_90533, Value(t221264), Value(t221263)); t221263; }); });
(void)({ const double t221266 = k_90541; put(v_90533, Value(({ const double t221265 = num(n3_90534->v); n3_90534->v = Value((t221265 + 1.0)); t221265; })), Value(t221266)); t221266; });
}
}
return undefined;
}
// function 133283
Value w15501(const Call& c) { (void)c;   const Value was_91016 = c.fn->held_()[0]; const Value i_91014 = c.fn->held_()[1]; const Value v_91015 = c.fn->held_()[2];  Value q2_91019 = c[0]; Value n3_91020 = c[1]; 
return ({ const Value t222632 = global(NM(50), SITE(139827)); ({ const Value t222633[] = {({ const Value t222634 = element(was_91016, n3_91020); truthy(t222634) ? t222634 : Value(object()); }), element(q2_91019, 3.0), made(SHAPE(2152), {Value(({ Value t222636 = ({ Value t222635 = get(i_91014, NM(83), SITE(139828)); add(t222635, element(q2_91019, 1.0)); }); (num(t222636) - num(get(v_91015, NM(77), SITE(139829)))); })), get(v_91015, NM(84), SITE(139830)), add(Value((num(get(v_91015, NM(110), SITE(139831))) * 8.0)), n3_91020), Value(0.0), ({ const Value t222637 = get(element(q2_91019, 3.0), NM(854), SITE(139832)); truthy(t222637) ? t222637 : Value(1.0); })})}; invoke(t222632, NM(427), SITE(139833), t222633, uint32_t(3)); }); });
}
// shade 134805
Value w15644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91877 = c[0]; Value turn5_91878 = c[1]; Value sh3_91879 = c[2]; Value k_91880 = c[3]; 
Value gl_91881 = get(self, NM(312), SITE(141848)); Value g_91882 = get(gl_91881, NM(236), SITE(141849)); Value l_91883 = get(self, NM(3316), SITE(141850)); double X_91884 = (num(get(sh3_91879, NM(4), SITE(141851))) * 0.66); double Z6_91885 = (num(get(sh3_91879, NM(58), SITE(141852))) * 0.56); Value C5_91886 = listed({Value(0.02), Value(0.022), Value(0.025), k_91880});
double j_91887 = 0.0;
for (Walk t224935(G.CORN2_4118); t224935.next();) { const Value t224936 = listOf(t224935.now()); Value u_91888 = element(t224936, 0.0); Value v_91889 = element(t224936, 1.0);
for (Walk t224937(listed({Value(0.0)})); t224937.next();) { Value q2_91890 = t224937.now();
{
double x_91891 = (num(u_91888) * X_91884); double z_91892 = (num(v_91889) * Z6_91885);
(void)({ q2_91890; undefined; });
(void)({ double t224942 = ({ const double t224940 = j_91887; j_91887 = (t224940 + 1.0); t224940; }); ({ const Value t224941 = ({ Value t224939 = ({ Value t224938 = element(at14_91877, 0.0); add(t224938, Value((num(element(turn5_91878, 0.0)) * x_91891))); }); add(t224939, Value((num(element(turn5_91878, 8.0)) * z_91892))); }); put(l_91883, Value(t224942), t224941); t224941; }); });
(void)({ double t224947 = ({ const double t224945 = j_91887; j_91887 = (t224945 + 1.0); t224945; }); ({ const Value t224946 = ({ Value t224944 = ({ Value t224943 = add(element(at14_91877, 1.0), Value(0.03)); add(t224943, Value((num(element(turn5_91878, 1.0)) * x_91891))); }); add(t224944, Value((num(element(turn5_91878, 9.0)) * z_91892))); }); put(l_91883, Value(t224947), t224946); t224946; }); });
(void)({ double t224952 = ({ const double t224950 = j_91887; j_91887 = (t224950 + 1.0); t224950; }); ({ const Value t224951 = ({ Value t224949 = ({ Value t224948 = element(at14_91877, 2.0); add(t224948, Value((num(element(turn5_91878, 2.0)) * x_91891))); }); add(t224949, Value((num(element(turn5_91878, 10.0)) * z_91892))); }); put(l_91883, Value(t224952), t224951); t224951; }); });
(void)({ const Value t224954 = u_91888; put(l_91883, Value(({ const double t224953 = j_91887; j_91887 = (t224953 + 1.0); t224953; })), t224954); t224954; });
(void)({ const Value t224956 = v_91889; put(l_91883, Value(({ const double t224955 = j_91887; j_91887 = (t224955 + 1.0); t224955; })), t224956); t224956; });
for (Walk t224957(C5_91886); t224957.next();) { Value c2_91893 = t224957.now();
(void)({ const Value t224959 = c2_91893; put(l_91883, Value(({ const double t224958 = j_91887; j_91887 = (t224958 + 1.0); t224958; })), t224959); t224959; });
}
}
}
}
(void)({ const Value t224960 = g_91882; ({ const Value t224961[] = {Value(false)}; invoke(t224960, NM(1674), SITE(141853), t224961, uint32_t(1)); }); });
(void)({ const Value t224962 = gl_91881; ({ const Value t224963[] = {TX(2379)}; invoke(t224962, NM(599), SITE(141854), t224963, uint32_t(1)); }); });
(void)({ const Value t224964 = g_91882; ({ const Value t224965[] = {element(get(get(get(get(gl_91881, NM(221), SITE(141855)), NM(857), SITE(141856)), NM(853), SITE(141857)), NM(53), SITE(141858)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224964, NM(1675), SITE(141859), t224965, uint32_t(4)); }); });
(void)({ const Value t224966 = gl_91881; ({ const Value t224967[] = {TX(2379), l_91883, Value(j_91887)}; invoke(t224966, NM(790), SITE(141860), t224967, uint32_t(3)); }); });
(void)({ const Value t224968 = gl_91881; ({ const Value t224969[] = {TX(2379), l_91883, Value(j_91887)}; invoke(t224968, NM(790), SITE(141861), t224969, uint32_t(3)); }); });
(void)({ const Value t224970 = g_91882; ({ const Value t224971[] = {Value(true)}; invoke(t224970, NM(1674), SITE(141862), t224971, uint32_t(1)); }); });
return undefined;
}
// U 134990
Value w15680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92058 = c[0]; Value k_92059 = c[1]; 
Value q2_92060 = get(self, NM(554), SITE(142027)); const Value t225262 = listOf(get(q2_92060, NM(188), SITE(142028))); Value uf_92061 = element(t225262, 0.0); Value vf_92062 = element(t225262, 1.0); const Value t225263 = listOf(get(q2_92060, NM(13), SITE(142029))); Value ut_92063 = element(t225263, 0.0); Value vt_92064 = element(t225263, 1.0); const Value t225265 = listOf(({ const Value t225264 = get(q2_92060, NM(299), SITE(142030)); truthy(t225264) ? t225264 : listed({Value(9.0), Value(12.0)}); })); Value wf_92065 = element(t225265, 0.0); Value wt_92066 = element(t225265, 1.0);
return listed({Value(({ Value t225271 = ({ Value t225269 = ({ const Value t225266[] = {uf_92061, ut_92063, t_92058}; call(G.mix11_4122, undefined, t225266, uint32_t(3)); }); add(t225269, Value(({ Value t225268 = ({ const Value t225267[] = {wf_92065, wt_92066, t_92058}; call(G.mix11_4122, undefined, t225267, uint32_t(3)); }); (num(t225268) * (0.3 + (0.7 * num(k_92059)))); }))); }); (num(t225271) - (num(({ const Value t225270 = get(q2_92060, NM(1798), SITE(142031)); truthy(t225270) ? t225270 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_92058)))))); })), add(vf_92062, Value(((num(vt_92064) - num(vf_92062)) * num(t_92058))))});
}
// clamp15 136993
Value w15835(const Call& c) { (void)c;     Value x_92674 = c[0]; Value t227935 = c[1]; if (t227935.undef()) t227935 = Value(0.0); Value a2_92675 = t227935; Value t227936 = c[2]; if (t227936.undef()) t227936 = Value(1.0); Value b_92676 = t227936; 
return (less(x_92674, a2_92675, 0) ? a2_92675 : (less(x_92674, b_92676, 1) ? b_92676 : x_92674));
}
// playing 138456
Value w15952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_93135 = get(self, NM(2094), SITE(144389));
return Value((!!truthy(get(self, NM(422), SITE(144390))) && (((less(lengthOf(get(self, NM(129), SITE(144391)), SITE(144392)), Value(0.0), 1) || !!truthy(get(self, NM(2857), SITE(144393)))) || (!!truthy(get(self, NM(1981), SITE(144394))) && less(get(get(self, NM(1981), SITE(144395)), NM(122), SITE(144396)), Value(3.0), 0))) || (!!truthy(w_93135) && less(get(w_93135, NM(1447), SITE(144397)), Value((-45.0)), 1)))));
}
// boxGoes 138565
Value w15960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93187 = c[0]; 
Value x_93188 = get(self, NM(222), SITE(144559)); Value v_93189 = get(self, NM(167), SITE(144560)); bool chain2_93190 = (equal(get(self, NM(56), SITE(144561)), TX(1226)) || equal(get(self, NM(56), SITE(144562)), TX(3888)));
(void)({ const Value t229157 = made(SHAPE(2202), {mode_93187, Value(0.0), Value(chain2_93190), Value(0.05)}); set(self, NM(82), t229157, SITE(144563)); t229157; });
if (equal(mode_93187, Value(1.0))) {
{
{ double n3_93191 = 0.0;
for (; (n3_93191 < 7.0); (n3_93191 = (n3_93191 + 1.0))) {
(void)({ const Value t229159 = self; ({ const Value t229160[] = {get(G.BIT_3472, NM(3160), SITE(144564)), ({ Value t229161 = add(x_93188, Value((num(get(self, NM(1118), SITE(144565))) * 0.5))); add(t229161, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_93189) * num(({ const Value t229162[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t229162, uint32_t(2)); })))), ({ const Value t229163[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3466, undefined, t229163, uint32_t(2)); }), ({ const Value t229164[] = {Value(0.02), Value(0.05)}; call(G.between3_3466, undefined, t229164, uint32_t(2)); }), Value(0.03)}; invoke(t229159, NM(3159), SITE(144566), t229160, uint32_t(7)); }); });
} }
(void)({ const Value t229170 = ({ const Value t229165 = self; ({ const Value t229166[] = {get(G.BIT_3472, NM(35), SITE(144567)), add(x_93188, Value((num(get(self, NM(1118), SITE(144568))) * 0.5))), Value(0.2), Value(({ double t229169 = (num(v_93189) * 0.8); (t229169 + (truthy(({ const Value t229168 = get(self, NM(872), SITE(144569)); truthy(t229168) ? t229168 : Value(less(v_93189, Value(3.0), 0)); })) ? (-num(({ const Value t229167[] = {Value(0.9), Value(1.5)}; call(G.between3_3466, undefined, t229167, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(56), SITE(144570)), TX(1285)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t229165, NM(3159), SITE(144571), t229166, uint32_t(8)); }); }); set(self, NM(35), t229170, SITE(144572)); t229170; });
(void)({ const double t229171 = Jmax(num(get(self, NM(2195), SITE(144573))), 0.6); set(self, NM(2195), Value(t229171), SITE(144574)); t229171; });
}
}
if ((equal(mode_93187, Value(2.0)) && chain2_93190)) {
(void)({ const Value t229172 = self; ({ const Value t229173[] = {get(G.BIT_3472, NM(3449), SITE(144575)), add(x_93188, Value((num(get(self, NM(1118), SITE(144576))) * 0.4))), Value(0.3), Value((num(v_93189) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t229172, NM(3159), SITE(144577), t229173, uint32_t(7)); }); });
}
if (equal(mode_93187, Value(3.0))) {
(void)({ const double t229174 = 1.0; set(self, NM(3424), Value(t229174), SITE(144578)); t229174; });
}
(void)({ const Value t229175 = get(self, NM(2409), SITE(144579)); const Value t229177 = get(t229175, NM(3442), SITE(144580)); const Value t229178 = add(t229177, Value((equal(mode_93187, Value(2.0)) ? (-0.6) : (-0.3)))); set(t229175, NM(3442), t229178, SITE(144581)); t229178; });
return undefined;
}
// function 138720
Value w15974(const Call& c) { (void)c;     Value s2_93281 = c[0]; 
(void)({ const double t229470 = 1.0; set(s2_93281, NM(2470), Value(t229470), SITE(144784)); t229470; });
return undefined;
}
// crush 140543
Value w16086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_94205 = c[0]; 
Value f3_94206 = get(get(self, NM(221), SITE(147347)), NM(1828), SITE(147348));
if (truthy(({ const bool t232403 = less(f3_94206, Value(0.01), 0); t232403 ? Value(t232403) : get(sh3_94205, NM(637), SITE(147349)); }))) {
return null;
}
double nose_94207 = ((-num(get(sh3_94205, NM(58), SITE(147350)))) / 2.0); double l_94208 = ({ double t232404 = (num(get(sh3_94205, NM(58), SITE(147351))) * 0.27); Jmax(t232404, (num(f3_94206) * 1.6)); }); Value o_94209 = ({ const Value t232406 = self; Value t232405 = get(t232406, NM(1641), SITE(147352)); if (!truthy(t232405)) { t232405 = made(SHAPE(1343), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t232406, NM(1641), t232405, SITE(147353)); } t232405; });
(void)({ const double t232407 = (nose_94207 + l_94208); put(get(o_94209, NM(95), SITE(147354)), Value(0.0), Value(t232407)); t232407; });
(void)({ const Value t232408 = f3_94206; put(get(o_94209, NM(95), SITE(147355)), Value(1.0), t232408); t232408; });
(void)({ Value t232410 = get(o_94209, NM(95), SITE(147357)); ({ const double t232409 = (num(element(get(self, NM(106), SITE(147356)), 5.0)) * 9.0); put(t232410, Value(2.0), Value(t232409)); t232409; }); });
(void)({ Value t232412 = get(o_94209, NM(95), SITE(147359)); ({ const Value t232411 = get(self, NM(1122), SITE(147358)); put(t232412, Value(3.0), t232411); t232411; }); });
(void)({ Value t232419 = get(o_94209, NM(96), SITE(147365)); ({ const Value t232418 = (truthy(({ Value t232416; t232416 = ({ const Value t232417 = get(sh3_94205, NM(583), SITE(147363)); if (t232417.none()) goto L232415; lengthOf(t232417, SITE(147364)); }); L232415: t232416; })) ? ({ const Value t232413 = global(NM(14), SITE(147360)); ({ Arr* t232414 = array(1); spread(t232414, get(sh3_94205, NM(583), SITE(147361))); const Value t232414r = invoke(t232413, NM(287), SITE(147362), t232414->a, uint32_t(t232414->n)); keep(t232414); t232414r; }); }) : Value((nose_94207 + 0.8))); put(t232419, Value(0.0), t232418); t232418; }); });
(void)({ Value t232421 = get(o_94209, NM(96), SITE(147368)); ({ const Value t232420 = get(get(self, NM(128), SITE(147366)), NM(126), SITE(147367)); put(t232421, Value(1.0), t232420); t232420; }); });
(void)({ const double t232422 = nose_94207; put(get(o_94209, NM(96), SITE(147369)), Value(2.0), Value(t232422)); t232422; });
(void)({ Value t232424 = get(o_94209, NM(96), SITE(147371)); ({ const Value t232423 = get(sh3_94205, NM(182), SITE(147370)); put(t232424, Value(3.0), t232423); t232423; }); });
return o_94209;
}
// free 141052
Value w16136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94515 = c[0]; Value t_94516 = c[1]; Value r_94517 = c[2]; Value b_94518 = c[3]; Value words2_94519 = c[4]; 
return (truthy(get(self, NM(2405), SITE(147886))) ? ({ const Value t233007 = ({ Arr* t233004 = array(2); spread(t233004, ({ const Value t233005 = get(get(self, NM(1450), SITE(147881)), NM(801), SITE(147882)); truthy(t233005) ? t233005 : Value(array()); })); spread(t233004, (truthy(words2_94519) ? Value(array()) : ({ const Value t233006 = get(get(self, NM(1450), SITE(147883)), NM(3401), SITE(147884)); truthy(t233006) ? t233006 : Value(array()); }))); Value{t233004}; }); ({ const Value t233008[] = {Value(function(w16137, "", 2, {t_94516, b_94518, r_94517}, 2)), l_94515}; invoke(t233007, NM(498), SITE(147885), t233008, uint32_t(2)); }); }) : l_94515);
}
// fetch 143398
Value w16381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95347 = c[0]; 
if (!truthy(({ const Value t236167 = self; invoke(t236167, NM(3629), SITE(151032), nullptr, uint32_t(0)); }))) {
return ({ const Value t236168 = global(NM(2949), SITE(151033)); ({ const Value t236169[] = {null}; invoke(t236168, NM(2950), SITE(151034), t236169, uint32_t(1)); }); });
}
Value b_95348 = ({ const Value t236170 = get(self, NM(2955), SITE(151035)); ({ const Value t236171[] = {id_95347}; invoke(t236170, NM(176), SITE(151036), t236171, uint32_t(1)); }); });
if (truthy(b_95348)) {
{
(void)({ const Value t236172 = get(self, NM(2955), SITE(151037)); ({ const Value t236173[] = {id_95347}; invoke(t236172, NM(496), SITE(151038), t236173, uint32_t(1)); }); });
(void)({ const Value t236174 = get(self, NM(2955), SITE(151039)); ({ const Value t236175[] = {id_95347, b_95348}; invoke(t236174, NM(179), SITE(151040), t236175, uint32_t(2)); }); });
return b_95348;
}
}
(void)(b_95348 = ({ const Value t236182 = ({ const Value t236180 = ({ const Value t236178 = ({ const Value t236176[] = {({ const Value t236177[] = {glue({TX(13994), id_95347, TX(13995)}), TX(13391)}; construct(global(NM(3257), SITE(151042)), t236177, uint32_t(2)); })}; call(global(NM(1208), SITE(151041)), undefined, t236176, uint32_t(1)); }); ({ const Value t236179[] = {Value(function(w16382, "", 1, {}, 2))}; invoke(t236178, NM(1219), SITE(151043), t236179, uint32_t(1)); }); }); ({ const Value t236181[] = {Value(function(w16383, "", 0, {}, 2))}; invoke(t236180, NM(2596), SITE(151044), t236181, uint32_t(1)); }); }); ({ const Value t236183[] = {Value(function(w16384, "", 1, {id_95347, self}, 2))}; invoke(t236182, NM(1219), SITE(151045), t236183, uint32_t(1)); }); }));
(void)({ const Value t236184 = get(self, NM(2955), SITE(151046)); ({ const Value t236185[] = {id_95347, b_95348}; invoke(t236184, NM(179), SITE(151047), t236185, uint32_t(2)); }); });
if (less(get(get(self, NM(2955), SITE(151048)), NM(177), SITE(151049)), Value(64.0), 1)) {
(void)({ const Value t236186 = get(self, NM(2955), SITE(151050)); ({ const Value t236187[] = {get(({ const Value t236189 = ({ const Value t236188 = get(self, NM(2955), SITE(151051)); invoke(t236188, NM(442), SITE(151052), nullptr, uint32_t(0)); }); invoke(t236189, NM(494), SITE(151053), nullptr, uint32_t(0)); }), NM(495), SITE(151054))}; invoke(t236186, NM(496), SITE(151055), t236187, uint32_t(1)); }); });
}
return b_95348;
}
// function 143533
Value w16399(const Call& c) { (void)c;   Box* end_95397 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_95392 = c.fn->held_()[1]; const Value f3_95391 = c.fn->held_()[2]; const Value s2_95390 = c.fn->held_()[3];   
{ try {
(void)({ const Value t236383 = end_95397->v; invoke(t236383, NM(3562), SITE(151257), nullptr, uint32_t(0)); });
(void)({ const Value t236384 = g_95392; invoke(t236384, NM(3562), SITE(151258), nullptr, uint32_t(0)); });
(void)({ const Value t236385 = f3_95391; invoke(t236385, NM(3562), SITE(151259), nullptr, uint32_t(0)); });
(void)({ const Value t236386 = s2_95390; invoke(t236386, NM(3562), SITE(151260), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236382) { (void)t236382; 
} }
return undefined;
}
// function 143707
Value w16445(const Call& c) { Globals& G = *now_; (void)c;     Value e_95483 = c[0]; 
return Value((({ double t236840 = ({ double t236838 = ({ Value t236835 = ({ const Value t236833[] = {e_95483, TX(1875), TX(7281)}; call(G.at12_4388, undefined, t236833, uint32_t(3)); }); (num(t236835) * num(({ Value t236834 = get(e_95483, NM(326), SITE(151572)); add(t236834, Value((0.4 * num(get(e_95483, NM(3664), SITE(151573)))))); }))); }); (t236838 * num(({ const Value t236836 = e_95483; ({ const Value t236837[] = {Value(112.0), Value(240.0)}; invoke(t236836, NM(395), SITE(151574), t236837, uint32_t(2)); }); }))); }); (t236840 * num(({ const Value t236839[] = {get(e_95483, NM(104), SITE(151575)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t236839, uint32_t(3)); }))); }) * 1.3));
}
// function 143794
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value e_95563 = c[0]; 
return Value(({ double t237361 = ({ Value t237358 = ({ const Value t237355[] = {e_95563, TX(2022), TX(2355), TX(175), TX(14037), TX(8549)}; call(G.at12_4388, undefined, t237355, uint32_t(6)); }); (num(t237358) * num(({ const Value t237356 = e_95563; ({ const Value t237357[] = {Value((-5.0)), Value(1.0)}; invoke(t237356, NM(377), SITE(151832), t237357, uint32_t(2)); }); }))); }); (t237361 * num(({ const Value t237359 = e_95563; ({ const Value t237360[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t237359, NM(395), SITE(151833), t237360, uint32_t(3)); }); }))); }));
}
// function 143813
Value w16542(const Call& c) { Globals& G = *now_; (void)c;     Value e_95580 = c[0]; 
return Value(({ double t237505 = (({ double t237504 = (truthy(({ const Value t237502 = ({ const Value t237499 = e_95580; ({ const Value t237500[] = {TX(1854)}; invoke(t237499, NM(53), SITE(151894), t237500, uint32_t(1)); }); }); truthy(t237502) ? t237502 : ({ const Value t237501[] = {e_95580, TX(1907), TX(1908)}; call(G.at12_4388, undefined, t237501, uint32_t(3)); }); })) ? 1.0 : 0.0); (t237504 * num(({ const Value t237503[] = {e_95580, Value(3.0), Value(6.0)}; call(G.airy_4393, undefined, t237503, uint32_t(3)); }))); }) * 0.6); (t237505 * double(less(get(e_95580, NM(182), SITE(151895)), Value(2000.0), 0))); }));
}
// function 144006
Value w16674(const Call& c) { (void)c;     Value e_95720 = c[0]; 
return Value(({ double t238322 = ({ double t238320 = (equal(get(e_95720, NM(78), SITE(152280)), TX(33)) ? (1.6 * double(equal(get(e_95720, NM(376), SITE(152279)), TX(52)))) : 1.0); (t238320 * num(({ const Value t238318 = e_95720; ({ const Value t238319[] = {Value(1800.0)}; invoke(t238318, NM(197), SITE(152281), t238319, uint32_t(1)); }); }))); }); (t238322 * ({ double t238321 = (num(get(e_95720, NM(3663), SITE(152282))) * 1.8); (t238321 + (0.22 * num(get(e_95720, NM(263), SITE(152283))))); })); }));
}
// function 144025
Value w16690(const Call& c) { (void)c;     Value e_95736 = c[0]; 
return Value(({ Value t238437 = ({ const Value t238433 = e_95736; ({ const Value t238434[] = {TX(52), TX(182), TX(7992), TX(1799)}; invoke(t238433, NM(53), SITE(152341), t238434, uint32_t(4)); }); }); (num(t238437) * num(({ const Value t238435 = e_95736; ({ const Value t238436[] = {Value((-2.0)), Value(3.0)}; invoke(t238435, NM(377), SITE(152342), t238436, uint32_t(2)); }); }))); }));
}
// function 144103
Value w16779(const Call& c) { Globals& G = *now_; (void)c;     Value e_95825 = c[0]; 
return Value(({ double t239047 = ({ double t239045 = ({ Value t239042 = ({ Value t239039 = get(e_95825, NM(326), SITE(152679)); add(t239039, Value((0.7 * num(get(e_95825, NM(3664), SITE(152680)))))); }); (num(t239042) * num(({ const Value t239040 = e_95825; ({ const Value t239041[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t239040, NM(395), SITE(152681), t239041, uint32_t(3)); }); }))); }); (t239045 * num(({ const Value t239043 = e_95825; ({ const Value t239044[] = {TX(2047), TX(14017), TX(52)}; invoke(t239043, NM(53), SITE(152682), t239044, uint32_t(3)); }); }))); }); (t239047 * num(({ const Value t239046[] = {get(e_95825, NM(104), SITE(152683)), Value(14.0), Value(20.0)}; call(G.up4_4408, undefined, t239046, uint32_t(3)); }))); }));
}
// function 146350
Value w17055(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_96861 = c.fn->held_()[0];  Value c2_96882 = c[0]; 
return ({ const Value t242733 = self; ({ const Value t242734[] = {({ Value t242735 = add(who4_96861, TX(197)); add(t242735, get(c2_96882, NM(64), SITE(156094))); })}; invoke(t242733, NM(2749), SITE(156095), t242734, uint32_t(1)); }); });
}
// helps 146686
Value w17126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97049 = c[0]; Value dt_97050 = c[1]; 
Value m3_97051 = get(self, NM(1658), SITE(156548)); Value sc_97052 = get(self, NM(1988), SITE(156549)); Value A3_97053 = ({ Value t243254 = G.ART_1313; element(t243254, get(self, NM(110), SITE(156550))); }); Value home2_97054 = add(({ Value t243255 = get(A3_97053, NM(532), SITE(156551)); add(t243255, Value((equal(get(sc_97052, NM(56), SITE(156552)), TX(8795)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_97055 = add(get(A3_97053, NM(532), SITE(156553)), Value(0.47)); Value bad_97056 = (less(get(t_97049, NM(1206), SITE(156558)), Value(0.02), 1) ? TX(13769) : (less(get(t_97049, NM(1839), SITE(156557)), Value(0.0), 2) ? TX(1110) : (less(get(t_97049, NM(1846), SITE(156556)), Value(0.0), 2) ? TX(51) : (less(get(t_97049, NM(2070), SITE(156555)), Value(0.0), 1) ? TX(6745) : (less(get(t_97049, NM(2379), SITE(156554)), Value(0.0), 2) ? TX(13736) : TX(2))))));
if ((equal(get(m3_97051, NM(7), SITE(156559)), null) || ({ Value t243256 = get(m3_97051, NM(110), SITE(156560)); !equal(t243256, get(self, NM(110), SITE(156561))); }))) {
{
(void)({ const Value t243257 = home2_97054; set(m3_97051, NM(7), t243257, SITE(156562)); t243257; });
(void)({ const Value t243258 = get(self, NM(110), SITE(156563)); set(m3_97051, NM(110), t243258, SITE(156564)); t243258; });
(void)({ const Value t243259 = Value(array()); set(m3_97051, NM(554), t243259, SITE(156565)); t243259; });
(void)({ const Value t243260 = TX(2); set(m3_97051, NM(57), t243260, SITE(156566)); t243260; });
(void)({ const double t243261 = 0.0; set(m3_97051, NM(2470), Value(t243261), SITE(156567)); t243261; });
}
}
if (truthy(({ const Value t243266 = get(self, NM(2285), SITE(156568)); !truthy(t243266) ? t243266 : Value((({ const Value t243262 = get(self, NM(2285), SITE(156569)); const Value t243264 = get(t243262, NM(122), SITE(156570)); const double t243265 = (num(t243264) - num(dt_97050)); set(t243262, NM(122), Value(t243265), SITE(156571)); t243265; }) <= 0.0)); }))) {
(void)({ const Value t243267 = null; set(self, NM(2285), t243267, SITE(156572)); t243267; });
}
if ((!equal(bad_97056, get(m3_97051, NM(1558), SITE(156573))) && !truthy(({ const Value t243269 = ({ const bool t243268 = equal(get(m3_97051, NM(1558), SITE(156574)), TX(13769)); !t243268 ? Value(t243268) : bad_97056; }); !truthy(t243269) ? t243269 : Value(less(get(sc_97052, NM(2403), SITE(156575)), Value(0.95), 0)); })))) {
{
Value was_97059 = get(m3_97051, NM(1558), SITE(156576));
(void)({ const Value t243270 = bad_97056; set(m3_97051, NM(1558), t243270, SITE(156577)); t243270; });
(void)({ const Value t243271 = Value(array()); set(m3_97051, NM(554), t243271, SITE(156578)); t243271; });
(void)({ const Value t243272 = TX(2); set(m3_97051, NM(57), t243272, SITE(156579)); t243272; });
if (!truthy(bad_97056)) {
{
if ((std::fabs((num(get(m3_97051, NM(7), SITE(156580))) - num(home2_97054))) > 0.05)) {
(void)({ const Value t243273 = listed({made(SHAPE(2362), {home2_97054, Value(2.2)})}); set(m3_97051, NM(554), t243273, SITE(156581)); t243273; });
}
(void)({ const double t243274 = 0.0; set(m3_97051, NM(122), Value(t243274), SITE(156582)); t243274; });
}
} else {
if (!equal(was_97059, TX(13769))) {
{
Value back5_97063 = listed({made(SHAPE(2363), {Value(0.0)}), f17128(home2_97054, MISSING), made(SHAPE(2364), {Value(0.0)})}); Value still12_97064 = made(SHAPE(2365), {Value(1.0), TX(926)}); Value w_97065 = (equal(get(sc_97052, NM(1847), SITE(156586)), Value(1.0)) ? get(({ const Value t243275 = get(A3_97053, NM(583), SITE(156583)); ({ const Value t243276[] = {Value((-1.0))}; invoke(t243275, NM(53), SITE(156584), t243276, uint32_t(1)); }); }), NM(7), SITE(156585)) : Value(0.0));
(void)({ const Value t243289 = element(made(SHAPE(2366), {({ Arr* t243277 = array(9); t243277->push(f17127(({ const Value t243278[] = {get(G.SAY3_4473, NM(1206), SITE(156587))}; call(G.any_4472, undefined, t243278, uint32_t(1)); }))); t243277->push(f17129(TX(926), 0.5, undefined)); t243277->push(made(SHAPE(2364), {Value(1.0)})); t243277->push(f17128(near13_97055, 3.0)); t243277->push(made(SHAPE(2367), {Value(6.6), TX(766), TX(2631)})); t243277->push(f17129(TX(61), 1.2, TX(2631))); t243277->push(f17127(({ const Value t243279[] = {get(G.SAY3_4473, NM(924), SITE(156588))}; call(G.any_4472, undefined, t243279, uint32_t(1)); }))); t243277->push(f17129(TX(61), 2.4, TX(2631))); spread(t243277, back5_97063); Value{t243277}; }), ({ Arr* t243280 = array(8); t243280->push(still12_97064); t243280->push(f17129(TX(926), 1.0, undefined)); t243280->push(f17128(near13_97055, MISSING)); t243280->push(f17129(TX(762), 1.6, undefined)); t243280->push(f17127(({ const Value t243281[] = {get(G.SAY3_4473, NM(1839), SITE(156589))}; call(G.any_4472, undefined, t243281, uint32_t(1)); }))); t243280->push(f17129(TX(988), 2.6, undefined)); t243280->push(f17129(TX(920), 3.4, TX(4315))); spread(t243280, back5_97063); Value{t243280}; }), ({ Arr* t243282 = array(8); t243282->push(still12_97064); t243282->push(f17129(TX(926), 0.8, undefined)); t243282->push(f17128(near13_97055, MISSING)); t243282->push(f17129(TX(1115), 2.6, undefined)); t243282->push(f17127(({ const Value t243283[] = {get(G.SAY3_4473, NM(82), SITE(156590))}; call(G.any_4472, undefined, t243283, uint32_t(1)); }))); t243282->push(f17129(TX(762), 2.6, undefined)); t243282->push(f17129(TX(920), 3.2, TX(4315))); spread(t243282, back5_97063); Value{t243282}; }), ({ Arr* t243284 = array(12); t243284->push(still12_97064); t243284->push(f17129(TX(762), 1.4, undefined)); t243284->push(f17127(({ const Value t243285[] = {get(G.SAY3_4473, NM(750), SITE(156591))}; call(G.any_4472, undefined, t243285, uint32_t(1)); }))); t243284->push(f17129(TX(792), 2.6, undefined)); t243284->push(f17128(near13_97055, MISSING)); t243284->push(made(SHAPE(2363), {Value(1.0)})); t243284->push(made(SHAPE(2368), {add(w_97065, Value(0.5)), Value(1.1), Value(1.0)})); t243284->push(made(SHAPE(2369), {TX(627), Value(5.0), TX(626), Value(1.0)})); t243284->push(made(SHAPE(2370), {Value(({ double t243287 = (num(get(A3_97053, NM(534), SITE(156592))) - 0.1); Jmin(t243287, num(add(({ const Value t243286 = get(sc_97052, NM(3157), SITE(156593)); !t243286.none() ? t243286 : Value((num(get(A3_97053, NM(534), SITE(156594))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(627)})); t243284->push(f17129(TX(762), 1.4, undefined)); t243284->push(f17128(near13_97055, 1.5)); spread(t243284, back5_97063); Value{t243284}; }), listed({f17129(TX(762), 1.5, undefined), f17127(({ const Value t243288[] = {get(G.SAY3_4473, NM(350), SITE(156595))}; call(G.any_4472, undefined, t243288, uint32_t(1)); })), f17129(TX(731), 2.6, undefined)})}), bad_97056); set(m3_97051, NM(554), t243289, SITE(156596)); t243289; });
}
}
}
}
}
Value s2_97057 = element(get(m3_97051, NM(554), SITE(156597)), 0.0);
(void)({ const double t243290 = 0.0; set(m3_97051, NM(80), Value(t243290), SITE(156598)); t243290; });
if (!truthy(s2_97057)) {
{
if (truthy(({ const Value t243291 = get(m3_97051, NM(1558), SITE(156599)); !truthy(t243291) ? t243291 : Value(less(get(m3_97051, NM(122), SITE(156600)), Value(0.0), 2)); }))) {
{
(void)({ const Value t243293 = ({ const Value t243292[] = {listed({TX(941), TX(93), TX(762), TX(621), TX(93)})}; call(G.any_4472, undefined, t243292, uint32_t(1)); }); set(m3_97051, NM(113), t243293, SITE(156601)); t243293; });
(void)({ const double t243294 = (5.0 + (chance() * 6.0)); set(m3_97051, NM(122), Value(t243294), SITE(156602)); t243294; });
}
}
return undefined;
}
}
if (({ Value t243295 = get(s2_97057, NM(122), SITE(156603)); equal(t243295, ({ 0.0; undefined; })); })) {
(void)({ const double t243296 = 0.0; set(s2_97057, NM(122), Value(t243296), SITE(156604)); t243296; });
}
(void)({ const Value t243297 = s2_97057; const Value t243299 = get(t243297, NM(122), SITE(156605)); const Value t243300 = add(t243299, dt_97050); set(t243297, NM(122), t243300, SITE(156606)); t243300; });
bool done2_97058 = true;
if (({ Value t243301 = get(s2_97057, NM(57), SITE(156607)); !equal(t243301, ({ 0.0; undefined; })); })) {
(void)({ const Value t243302 = get(s2_97057, NM(57), SITE(156608)); set(m3_97051, NM(57), t243302, SITE(156609)); t243302; });
}
if (truthy(get(s2_97057, NM(523), SITE(156610)))) {
{
(void)({ const Value t243303 = get(s2_97057, NM(113), SITE(156611)); set(m3_97051, NM(113), t243303, SITE(156612)); t243303; });
(void)(done2_97058 = less(get(self, NM(899), SITE(156613)), Value(0.4), 0));
}
} else {
if (({ Value t243304 = get(s2_97057, NM(2470), SITE(156614)); !equal(t243304, ({ 0.0; undefined; })); })) {
(void)({ const Value t243305 = get(s2_97057, NM(2470), SITE(156615)); set(m3_97051, NM(2470), t243305, SITE(156616)); t243305; });
} else {
if (truthy(get(s2_97057, NM(967), SITE(156617)))) {
(void)({ const Value t243306 = made(SHAPE(2371), {get(s2_97057, NM(967), SITE(156618)), Value(3.4)}); set(self, NM(2285), t243306, SITE(156619)); t243306; });
} else {
if (({ Value t243307 = get(s2_97057, NM(2211), SITE(156620)); !equal(t243307, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t243308 = (truthy(get(s2_97057, NM(2211), SITE(156621))) ? TX(2631) : TX(2)); set(m3_97051, NM(57), t243308, SITE(156622)); t243308; });
if (({ Value t243309 = get(self, NM(2798), SITE(156623)); !equal(t243309, Value(!!truthy(get(s2_97057, NM(2211), SITE(156624))))); })) {
{
(void)({ const bool t243310 = !!truthy(get(s2_97057, NM(2211), SITE(156625))); set(self, NM(2798), Value(t243310), SITE(156626)); t243310; });
(void)({ const bool t243311 = true; set(get(self, NM(77), SITE(156627)), NM(2362), Value(t243311), SITE(156628)); t243311; });
}
}
}
} else {
if (({ Value t243312 = get(s2_97057, NM(504), SITE(156629)); !equal(t243312, ({ 0.0; undefined; })); })) {
{
double d_97072 = ({ Value t243313 = get(s2_97057, NM(504), SITE(156630)); (num(t243313) - num(get(m3_97051, NM(7), SITE(156631)))); }); double e_97073 = (num(get(s2_97057, NM(167), SITE(156632))) * num(dt_97050));
(void)(done2_97058 = (std::fabs(d_97072) <= e_97073));
(void)({ const Value t243314 = (done2_97058 ? get(s2_97057, NM(504), SITE(156633)) : add(get(m3_97051, NM(7), SITE(156634)), Value((Jsign(d_97072) * e_97073)))); set(m3_97051, NM(7), t243314, SITE(156635)); t243314; });
(void)({ const Value t243316 = ({ const double t243315 = Jsign(d_97072); truthy(t243315) ? Value(t243315) : get(m3_97051, NM(114), SITE(156636)); }); set(m3_97051, NM(114), t243316, SITE(156637)); t243316; });
(void)({ const double t243317 = (truthy(get(s2_97057, NM(113), SITE(156638))) ? 0.0 : 1.0); set(m3_97051, NM(80), Value(t243317), SITE(156639)); t243317; });
(void)({ const Value t243319 = add(({ const Value t243318 = get(m3_97051, NM(397), SITE(156640)); truthy(t243318) ? t243318 : Value(0.0); }), Value((e_97073 / 0.42))); set(m3_97051, NM(397), t243319, SITE(156641)); t243319; });
if (truthy(get(s2_97057, NM(113), SITE(156642)))) {
(void)({ const Value t243320 = get(s2_97057, NM(113), SITE(156643)); set(m3_97051, NM(113), t243320, SITE(156644)); t243320; });
}
if (truthy(get(s2_97057, NM(693), SITE(156645)))) {
{
(void)({ const Value t243321 = TX(626); set(m3_97051, NM(57), t243321, SITE(156646)); t243321; });
(void)({ const Value t243322 = self; ({ const Value t243323[] = {m3_97051}; invoke(t243322, NM(3766), SITE(156647), t243323, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t243324 = get(s2_97057, NM(113), SITE(156648)); set(m3_97051, NM(113), t243324, SITE(156649)); t243324; });
(void)(done2_97058 = ({ Value t243326 = get(s2_97057, NM(122), SITE(156650)); less(t243326, ({ const Value t243325 = get(s2_97057, NM(77), SITE(156651)); !t243325.none() ? t243325 : get(s2_97057, NM(2240), SITE(156652)); }), 3); }));
if (truthy(get(s2_97057, NM(693), SITE(156653)))) {
(void)({ const Value t243327 = self; ({ const Value t243328[] = {m3_97051}; invoke(t243327, NM(3766), SITE(156654), t243328, uint32_t(1)); }); });
}
if (truthy(get(s2_97057, NM(2240), SITE(156655)))) {
{
(void)({ const Value t243330 = ({ const Value t243329 = get(sc_97052, NM(698), SITE(156656)); truthy(t243329) ? t243329 : Value(object()); }); set(sc_97052, NM(698), t243330, SITE(156657)); t243330; });
(void)({ const Value t243331 = sc_97052; ({ const Value t243332[] = {made(SHAPE(2372), {add(get(m3_97051, NM(7), SITE(156658)), Value(0.1)), Value(M_PI), get(s2_97057, NM(122), SITE(156659))}), dt_97050}; invoke(t243331, NM(3471), SITE(156660), t243332, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_97057, NM(504), SITE(156661))) && !equal(get(s2_97057, NM(504), SITE(156662)), Value(0.0)))) {
(void)({ const double t243336 = (truthy(({ const Value t243335 = get(m3_97051, NM(2470), SITE(156666)); !truthy(t243335) ? t243335 : get(s2_97057, NM(693), SITE(156667)); })) ? (-1.0) : (truthy(({ const bool t243334 = ({ Value t243333 = get(m3_97051, NM(7), SITE(156663)); less(t243333, get(A3_97053, NM(532), SITE(156664)), 1); }); t243334 ? Value(t243334) : get(m3_97051, NM(2470), SITE(156665)); })) ? (-1.0) : 1.0)); set(m3_97051, NM(114), Value(t243336), SITE(156668)); t243336; });
}
if (done2_97058) {
{
(void)({ const Value t243337 = get(m3_97051, NM(554), SITE(156669)); invoke(t243337, NM(242), SITE(156670), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_97051, NM(554), SITE(156671)), SITE(156672)))) {
{
(void)({ const double t243338 = 0.0; set(m3_97051, NM(122), Value(t243338), SITE(156673)); t243338; });
(void)({ const Value t243339 = TX(2); set(m3_97051, NM(57), t243339, SITE(156674)); t243339; });
}
}
}
}
return undefined;
}
// act5 146705
Value f17129(Value pose3_97069, double s3_97070, Value has9_97071) { if (missing(has9_97071)) has9_97071 = TX(2); 
return made(SHAPE(2374), {pose3_97069, Value(s3_97070), has9_97071});
}
// function 146781
Value w17132(const Call& c) { (void)c;     Value a2_97082 = c[0]; 
return listed({a2_97082, get(a2_97082, NM(7), SITE(156727))});
}
// clear 148877
Value w17333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246458 = ({ const bool t246457 = ({ const bool t246456 = ({ const bool t246455 = false; set(self, NM(2823), Value(t246455), SITE(159306)); t246455; }); set(self, NM(1443), Value(t246456), SITE(159307)); t246456; }); set(self, NM(1734), Value(t246457), SITE(159308)); t246457; }); set(self, NM(101), Value(t246458), SITE(159309)); t246458; });
(void)({ const double t246459 = 0.0; set(self, NM(96), Value(t246459), SITE(159310)); t246459; });
(void)({ const double t246460 = 0.0; set(self, NM(236), Value(t246460), SITE(159311)); t246460; });
(void)({ const Value t246461 = null; set(self, NM(1200), t246461, SITE(159312)); t246461; });
(void)({ const double t246462 = 0.0; set(self, NM(2438), Value(t246462), SITE(159313)); t246462; });
(void)({ const double t246463 = 0.05; set(self, NM(135), Value(t246463), SITE(159314)); t246463; });
(void)({ const double t246464 = 0.5; set(self, NM(3788), Value(t246464), SITE(159315)); t246464; });
(void)({ const double t246465 = 0.0; set(self, NM(856), Value(t246465), SITE(159316)); t246465; });
(void)({ const double t246466 = 0.0; set(self, NM(122), Value(t246466), SITE(159317)); t246466; });
(void)({ const Value t246467 = null; set(self, NM(3789), t246467, SITE(159318)); t246467; });
(void)({ const bool t246469 = ({ const bool t246468 = false; set(self, NM(3790), Value(t246468), SITE(159319)); t246468; }); set(self, NM(1379), Value(t246469), SITE(159320)); t246469; });
(void)({ const double t246470 = 0.0; set(self, NM(1641), Value(t246470), SITE(159321)); t246470; });
return undefined;
}
// go4 149587
Value f17397(Value a2_98488, Value b_98489, double T4_98490, Value dt_98480) { 
double d_98491 = (num(b_98489) - num(a2_98488));
return ((std::fabs(d_98491) < 0.001) ? b_98489 : add(a2_98488, Value((d_98491 * (1.0 - std::exp(((-num(dt_98480)) / T4_98490)))))));
}
// note2 149755
Value w17407(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98549 = c[0]; Value long5_98550 = c[1]; 
(void)({ const Value t247657 = made(SHAPE(2429), {k_98549, get(self, NM(123), SITE(160702)), long5_98550}); set(self, NM(79), t247657, SITE(160703)); t247657; });
return undefined;
}
// poll 150565
Value w17499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98934 = c[0]; 
Value p_98935 = ({ const Value t248835 = self; invoke(t248835, NM(355), SITE(161966), nullptr, uint32_t(0)); });
if (!truthy(p_98935)) {
{
if (truthy(get(self, NM(101), SITE(161967)))) {
{
(void)({ const bool t248836 = false; set(self, NM(101), Value(t248836), SITE(161968)); t248836; });
(void)({ const Value t248837 = self; invoke(t248837, NM(3850), SITE(161969), nullptr, uint32_t(0)); });
(void)({ const Value t248838 = get(self, NM(182), SITE(161970)); ({ const Value t248839[] = {Value(false)}; invoke(t248838, NM(1125), SITE(161971), t248839, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(101), SITE(161972))) || ({ Value t248840 = get(p_98935, NM(49), SITE(161973)); !equal(t248840, get(self, NM(49), SITE(161974))); }))) {
{
(void)({ const Value t248841 = get(p_98935, NM(49), SITE(161975)); set(self, NM(49), t248841, SITE(161976)); t248841; });
(void)({ const bool t248842 = true; set(self, NM(101), Value(t248842), SITE(161977)); t248842; });
(void)({ const bool t248843 = equal(get(p_98935, NM(3851), SITE(161978)), TX(14347)); set(self, NM(2442), Value(t248843), SITE(161979)); t248843; });
(void)({ const Value t248844 = Value(object()); set(self, NM(458), t248844, SITE(161980)); t248844; });
(void)({ const Value t248845 = get(p_98935, NM(3849), SITE(161981)); ({ const Value t248846[] = {Value(function(w17500, "", 2, {self}, 2))}; invoke(t248845, NM(21), SITE(161982), t248846, uint32_t(1)); }); });
(void)({ const Value t248847 = Value(object()); set(self, NM(1200), t248847, SITE(161983)); t248847; });
(void)({ const Value t248850 = ({ const Value t248848 = get(p_98935, NM(2454), SITE(161984)); ({ const Value t248849[] = {Value(function(w17501, "", 1, {}, 2))}; invoke(t248848, NM(16), SITE(161985), t248849, uint32_t(1)); }); }); set(self, NM(3852), t248850, SITE(161986)); t248850; });
(void)({ const Value t248851 = get(self, NM(182), SITE(161987)); ({ const Value t248852[] = {Value(true)}; invoke(t248851, NM(1125), SITE(161988), t248852, uint32_t(1)); }); });
}
}
Value now4_98936 = Value(object()); Value side7_98937 = Value(function(w17502, "side7", 1, {p_98935}, 2)); Value code_98938 = Value(function(w17503, "code", 1, {side7_98937, p_98935, self}, 2));
if (truthy(get(self, NM(856), SITE(161989)))) {
{
(void)({ const Value t248854 = self; Value t248853 = get(t248854, NM(88), SITE(161990)); if (!truthy(t248853)) { t248853 = made(SHAPE(2439), {({ const Value t248855 = get(p_98935, NM(2454), SITE(161992)); ({ const Value t248856[] = {Value(function(w17505, "", 1, {}, 2))}; invoke(t248855, NM(16), SITE(161993), t248856, uint32_t(1)); }); }), ({ Arr* t248857 = array(1); spread(t248857, get(p_98935, NM(3849), SITE(161994))); Value{t248857}; })}); set(t248854, NM(88), t248853, SITE(161991)); } t248853; });
Box* hit2_98946 = box(null);
(void)({ const Value t248858 = get(p_98935, NM(2454), SITE(161995)); ({ const Value t248859[] = {Value(function(w17506, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_98946), 0), self}, 2))}; invoke(t248858, NM(21), SITE(161996), t248859, uint32_t(1)); }); });
(void)({ const Value t248860 = get(p_98935, NM(3849), SITE(161997)); ({ const Value t248861[] = {Value(function(w17507, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_98946), 0), self}, 2))}; invoke(t248860, NM(21), SITE(161998), t248861, uint32_t(1)); }); });
if (truthy(hit2_98946->v)) {
{
Value f3_98952 = get(self, NM(856), SITE(161999));
(void)({ const Value t248862 = null; set(self, NM(856), t248862, SITE(162000)); t248862; });
(void)({ const bool t248863 = true; set(self, NM(499), Value(t248863), SITE(162001)); t248863; });
(void)({ const Value t248864[] = {hit2_98946->v}; call(f3_98952, undefined, t248864, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(182), SITE(162002)), NM(204), SITE(162003)))) {
{
Value l_98953 = ({ const Value t248869 = ({ const Value t248867 = ({ const Value t248865 = get(p_98935, NM(2454), SITE(162004)); ({ const Value t248866[] = {Value(function(w17508, "", 2, {}, 2))}; invoke(t248865, NM(16), SITE(162005), t248866, uint32_t(1)); }); }); ({ const Value t248868[] = {Value(function(w17509, "", 1, {}, 2))}; invoke(t248867, NM(52), SITE(162006), t248868, uint32_t(1)); }); }); invoke(t248869, NM(17), SITE(162007), nullptr, uint32_t(0)); });
if (!equal(l_98953, get(self, NM(204), SITE(162008)))) {
{
(void)({ const Value t248870 = l_98953; set(self, NM(204), t248870, SITE(162009)); t248870; });
(void)({ const Value t248871 = get(self, NM(182), SITE(162010)); ({ const Value t248872[] = {(truthy(l_98953) ? ({ const Value t248873 = l_98953; ({ const Value t248874[] = {TX(1)}; invoke(t248873, NM(20), SITE(162011), t248874, uint32_t(1)); }); }) : Value(array()))}; invoke(t248871, NM(204), SITE(162012), t248872, uint32_t(1)); }); });
}
}
}
}
Value any2_98939 = ({ const Value t248875 = get(p_98935, NM(2454), SITE(162013)); ({ const Value t248876[] = {Value(function(w17510, "", 1, {}, 2))}; invoke(t248875, NM(55), SITE(162014), t248876, uint32_t(1)); }); });
if (truthy(get(self, NM(499), SITE(162015)))) {
{
if (truthy(any2_98939)) {
return undefined;
}
(void)({ const bool t248877 = false; set(self, NM(499), Value(t248877), SITE(162016)); t248877; });
}
}
if (truthy(({ const Value t248878 = get(self, NM(182), SITE(162017)); invoke(t248878, NM(2383), SITE(162018), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3853), SITE(162019)))) {
{
(void)({ const bool t248879 = true; set(self, NM(3853), Value(t248879), SITE(162020)); t248879; });
(void)({ const Value t248880 = self; invoke(t248880, NM(3850), SITE(162021), nullptr, uint32_t(0)); });
(void)({ const Value t248881 = any2_98939; set(self, NM(499), t248881, SITE(162022)); t248881; });
if (truthy(any2_98939)) {
return undefined;
}
}
}
(void)({ const Value t248882 = self; ({ const Value t248883[] = {p_98935, dt_98934}; invoke(t248882, NM(2383), SITE(162023), t248883, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3853), SITE(162024)))) {
{
(void)({ const bool t248884 = false; set(self, NM(3853), Value(t248884), SITE(162025)); t248884; });
(void)({ const Value t248885 = Value(object()); set(self, NM(1200), t248885, SITE(162026)); t248885; });
(void)({ const Value t248886 = any2_98939; set(self, NM(499), t248886, SITE(162027)); t248886; });
if (truthy(any2_98939)) {
return undefined;
}
}
}
for (Walk t248887(listed({TX(4817), TX(4892)})); t248887.next();) { Value n3_98958 = t248887.now();
{
Value v_98959 = ({ const Value t248888 = self; ({ const Value t248889[] = {p_98935, n3_98958, dt_98934}; invoke(t248888, NM(3854), SITE(162028), t248889, uint32_t(3)); }); });
if (((std::fabs((num(v_98959) - num(({ const Value t248890 = element(get(self, NM(167), SITE(162029)), n3_98958); truthy(t248890) ? t248890 : Value(0.0); })))) > 0.004) || (!equal(v_98959, element(get(self, NM(167), SITE(162030)), n3_98958)) && (equal(v_98959, Value(0.0)) || equal(v_98959, Value(1.0)))))) {
{
(void)({ const Value t248891 = v_98959; put(get(self, NM(167), SITE(162031)), n3_98958, t248891); t248891; });
(void)({ const Value t248892 = get(self, NM(182), SITE(162032)); ({ const Value t248893[] = {n3_98958, v_98959}; invoke(t248892, NM(547), SITE(162033), t248893, uint32_t(2)); }); });
}
}
}
}
{
Value v_98960 = ({ const Value t248894[] = {Value(((num(({ const Value t248895 = global(NM(14), SITE(162034)); ({ Arr* t248896 = array(2); t248896->push(Value(0.0)); spread(t248896, ({ const Value t248900 = ({ const Value t248898 = ({ const Value t248897[] = {get(get(self, NM(16), SITE(162035)), NM(552), SITE(162036))}; call(G.codes_4546, undefined, t248897, uint32_t(1)); }); ({ const Value t248899[] = {side7_98937}; invoke(t248898, NM(52), SITE(162037), t248899, uint32_t(1)); }); }); ({ const Value t248901[] = {Value(function(w17511, "", 1, {p_98935, self}, 2))}; invoke(t248900, NM(16), SITE(162038), t248901, uint32_t(1)); }); })); const Value t248896r = invoke(t248895, NM(288), SITE(162039), t248896->a, uint32_t(t248896->n)); keep(t248896); t248896r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4555, undefined, t248894, uint32_t(1)); });
if (((std::fabs((num(v_98960) - num(({ const Value t248902 = get(get(self, NM(167), SITE(162040)), NM(552), SITE(162041)); truthy(t248902) ? t248902 : Value(0.0); })))) > 0.02) || (!equal(v_98960, ({ const Value t248903 = get(get(self, NM(167), SITE(162042)), NM(552), SITE(162043)); truthy(t248903) ? t248903 : Value(0.0); })) && (equal(v_98960, Value(0.0)) || equal(v_98960, Value(1.0)))))) {
{
(void)({ const Value t248904 = v_98960; set(get(self, NM(167), SITE(162044)), NM(552), t248904, SITE(162045)); t248904; });
(void)({ const Value t248905 = get(self, NM(182), SITE(162046)); ({ const Value t248906[] = {TX(4623), v_98960}; invoke(t248905, NM(547), SITE(162047), t248906, uint32_t(2)); }); });
}
}
}
{
Value r_98962 = ({ const Value t248907 = self; ({ const Value t248908[] = {p_98935, get(get(self, NM(16), SITE(162048)), NM(1918), SITE(162049))}; invoke(t248907, NM(1630), SITE(162050), t248908, uint32_t(2)); }); }); Value v_98963 = (less(r_98962, Value(0.97), 1) ? Value(1.0) : ({ const Value t248909[] = {({ const Value t248910[] = {Value(((num(r_98962) - 0.06) / 0.9))}; call(G.clamp27_4555, undefined, t248910, uint32_t(1)); })}; call(G.clutch2_4553, undefined, t248909, uint32_t(1)); }));
if (((std::fabs((num(v_98963) - num(({ const Value t248911 = get(get(self, NM(167), SITE(162051)), NM(1918), SITE(162052)); truthy(t248911) ? t248911 : Value(0.0); })))) > 0.008) || (!equal(v_98963, ({ const Value t248912 = get(get(self, NM(167), SITE(162053)), NM(1918), SITE(162054)); truthy(t248912) ? t248912 : Value(0.0); })) && (equal(v_98963, Value(0.0)) || equal(v_98963, Value(1.0)))))) {
{
(void)({ const Value t248913 = v_98963; set(get(self, NM(167), SITE(162055)), NM(1918), t248913, SITE(162056)); t248913; });
(void)({ const Value t248914 = get(self, NM(182), SITE(162057)); ({ const Value t248915[] = {TX(2728), v_98963}; invoke(t248914, NM(547), SITE(162058), t248915, uint32_t(2)); }); });
}
}
}
for (Keys t248916(get(self, NM(16), SITE(162059))); t248916.next();) { Value a2_98964 = t248916.now();
if ((((!equal(a2_98964, TX(4817)) && !equal(a2_98964, TX(4892))) && !equal(a2_98964, TX(4623))) && !equal(a2_98964, TX(2728)))) {
{
(void)({ const Value t248918 = ({ const Value t248917[] = {element(get(self, NM(16), SITE(162060)), a2_98964)}; call(code_98938, undefined, t248917, uint32_t(1)); }); put(now4_98936, a2_98964, t248918); t248918; });
if (truthy(({ const Value t248919 = element(now4_98936, a2_98964); !truthy(t248919) ? t248919 : Value(!truthy(element(get(self, NM(1200), SITE(162061)), a2_98964))); }))) {
(void)({ Value t248921; t248921 = ({ const Value t248922 = element(get(get(self, NM(182), SITE(162062)), NM(1976), SITE(162063)), a2_98964); if (t248922.none()) goto L248920; const Value t248923 = get(t248922, NM(764), SITE(162064)); if (t248923.none()) goto L248920; call(t248923, t248922, nullptr, uint32_t(0)); }); L248920: t248921; });
}
if (truthy(({ const bool t248924 = !truthy(element(now4_98936, a2_98964)); !t248924 ? Value(t248924) : element(get(self, NM(1200), SITE(162065)), a2_98964); }))) {
(void)({ Value t248926; t248926 = ({ const Value t248927 = element(get(get(self, NM(182), SITE(162066)), NM(1976), SITE(162067)), a2_98964); if (t248927.none()) goto L248925; const Value t248928 = get(t248927, NM(635), SITE(162068)); if (t248928.none()) goto L248925; call(t248928, t248927, nullptr, uint32_t(0)); }); L248925: t248926; });
}
}
}
}
(void)({ const Value t248929 = now4_98936; set(self, NM(1200), t248929, SITE(162069)); t248929; });
return undefined;
}
// function 150971
Value w17536(const Call& c) { (void)c;     Value n3_99036 = c[0]; Value x_99037 = c[1]; 
return add(n3_99036, get(x_99037, NM(477), SITE(162286)));
}
// none 151520
Value w17559(const Call& c) { (void)c;      
return TX(14410);
}
// act 151681
Value w17609(const Call& c) { (void)c;     Value x_99104 = c[0]; 
(void)({ const double t249219 = 1.0; set(get(x_99104, NM(181), SITE(162354)), NM(422), Value(t249219), SITE(162355)); t249219; });
return undefined;
}
// tease 151765
Value w17633(const Call& c) { (void)c;      
return TX(14726);
}
// log 152217
Value w17760(const Call& c) { (void)c;      
return TX(15236);
}
// whose 152740
Value w17856(const Call& c) { Globals& G = *now_; (void)c;     Value i_99381 = c[0]; Value f3_99382 = c[1]; 
return (truthy(({ const Value t249471 = listed({TX(2751), TX(2752)}); ({ const Value t249472[] = {get(element(G.FAULTS_4632, f3_99382), NM(1785), SITE(162698))}; invoke(t249471, NM(277), SITE(162699), t249472, uint32_t(1)); }); })) ? ({ const Value t249469[] = {i_99381}; call(G.engineOf_88, undefined, t249469, uint32_t(1)); }) : ({ const Value t249470[] = {i_99381}; call(G.bodyOf_87, undefined, t249470, uint32_t(1)); }));
}
// basis 152965
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99489 = c[0]; Value t249668 = c[1]; if (t249668.undef()) t249668 = Value(2.0); Value dist_99490 = t249668; Value t249669 = c[2]; if (t249669.undef()) t249669 = TX(2); Value ground5_99491 = t249669; 
Value n3_99492 = lengthOf(({ const Value t249670[] = {car3_99489, dist_99490, ground5_99491}; call(G.lastRuns_4706, undefined, t249670, uint32_t(3)); }), SITE(162843));
if (truthy(n3_99492)) {
return (less(n3_99492, Value(1.0), 1) ? TX(2896) : TX(2397));
}
return (truthy(({ const Value t249675 = ({ const Value t249671 = listed({dist_99490, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t249672[] = {Value(function(w17911, "", 1, {car3_99489}, 2))}; invoke(t249671, NM(55), SITE(162844), t249672, uint32_t(1)); }); }); truthy(t249675) ? t249675 : ({ const Value t249674 = ground5_99491; !truthy(t249674) ? t249674 : lengthOf(({ const Value t249673[] = {car3_99489, dist_99490}; call(G.lastRuns_4706, undefined, t249673, uint32_t(2)); }), SITE(162845)); }); })) ? TX(2775) : TX(14935));
}
// function 153518
Value w18007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99650 = c[0]; 
return Value((less(get(get(c2_99650, NM(1695), SITE(163066)), NM(12), SITE(163067)), Value(40.0), 1) && equal(get(({ Value t249975 = G.CARS4_4610; element(t249975, get(c2_99650, NM(110), SITE(163068))); }), NM(56), SITE(163069)), TX(2525))));
}
// function 154580
Value w18215(const Call& c) { Globals& G = *now_; (void)c;     Value i_100044 = c[0]; 
return element(G.T3_4615, i_100044);
}
// otherBuilder 154711
Value w18222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100056 = c[0]; Value car3_100057 = c[1]; 
double mine5_100058 = f4984(car3_100057, undefined, undefined); Value near13_100059 = ({ const Value t251396 = ({ Arr* t251395 = array(10); spread(t251395, get(get(G.GROUPS2_4648, NM(2019), SITE(164163)), NM(1391), SITE(164164))); t251395->push(Value(0.0)); t251395->push(Value(1.0)); t251395->push(Value(6.0)); t251395->push(Value(7.0)); t251395->push(Value(9.0)); t251395->push(Value(10.0)); t251395->push(Value(11.0)); t251395->push(Value(21.0)); t251395->push(Value(22.0)); Value{t251395}; }); ({ const Value t251397[] = {Value(function(w18223, "", 1, {Value(mine5_100058)}, 2))}; invoke(t251396, NM(52), SITE(164165), t251397, uint32_t(1)); }); }); Value i_100060 = ({ const Value t251398[] = {s2_100056, (truthy(lengthOf(near13_100059, SITE(164167))) ? near13_100059 : listed({get(car3_100057, NM(110), SITE(164166))}))}; call(G.pick4_4604, undefined, t251398, uint32_t(2)); });
return made(SHAPE(792), {i_100060, ({ const Value t251399[] = {Value(({ double t251401 = (mine5_100058 * num(({ const Value t251400[] = {s2_100056, Value(0.965), Value(1.05)}; call(G.between5_4605, undefined, t251400, uint32_t(3)); }))); (t251401 / num(element(get(element(G.T3_4615, i_100060), NM(1860), SITE(164168)), 2.0))); }))}; call(G.r3_4597, undefined, t251399, uint32_t(1)); })});
}
// function 155643
Value w18290(const Call& c) { (void)c;   const Value c2_100208 = c.fn->held_()[0];  Value x_100209 = c[0]; 
return Value(({ Value t251857 = get(x_100209, NM(49), SITE(164707)); equal(t251857, get(c2_100208, NM(49), SITE(164708))); }));
}
// function 155794
Value w18397(const Call& c) { Globals& G = *now_; (void)c;     const Value t252901 = listOf(c[0]); Value k_100409 = element(t252901, 0.0); Value v_100410 = element(t252901, 1.0); 
return listed({({ const Value t252902[] = {k_100409}; call(G.cap3_4673, undefined, t252902, uint32_t(1)); }), ({ const Value t252903[] = {v_100410}; call(G.money_4599, undefined, t252903, uint32_t(1)); })});
}
// function 156972
Value w18550(const Call& c) { (void)c;   const Value n3_100753 = c.fn->held_()[0]; const Value B12_100772 = c.fn->held_()[1]; const Value big3_100773 = c.fn->held_()[2]; const Value paper2_100754 = c.fn->held_()[3]; const Value p_100760 = c.fn->held_()[4];  Value b_100777 = c[0]; Value i_100778 = c[1]; 
if (({ double t253945 = (num(n3_100753) * num(lengthOf(B12_100772, SITE(166942)))); less(Value(t253945), add(i_100778, Value(0.3)), 0); })) {
return undefined;
}
const Value t253948 = listOf(({ const Value t253946 = b_100777; ({ const Value t253947[] = {Value(function(w18551, "", 1, {}, 2))}; invoke(t253946, NM(16), SITE(166943), t253947, uint32_t(1)); }); })); Value a2_100779 = element(t253948, 0.0); Value c2_100780 = element(t253948, 1.0); Value d_100781 = element(t253948, 2.0); Value e_100782 = element(t253948, 3.0);
(void)f18548(a2_100779, c2_100780, d_100781, e_100782, ((equal(i_100778, big3_100773) && ((num(d_100781) - num(a2_100779)) > 0.5)) ? listed({Value(({ double t253949 = (num(add(a2_100779, d_100781)) / 2.0); (t253949 - ((num(d_100781) - num(a2_100779)) * 0.1)); })), Value(((num(add(c2_100780, e_100782)) / 2.0) - 0.1))}) : null), i_100778, paper2_100754, p_100760);
return undefined;
}
// idle 157432
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6854;
}
// function 159078
Value w18869(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101428 = c[0]; 
if (!truthy(get(get(c2_101428, NM(77), SITE(168166)), NM(2237), SITE(168167)))) {
return undefined;
}
{ Box* n3_101429 = box(Value(0.0));
for (bool t255543 = false;; t255543 = true) { if (t255543) { n3_101429 = box(n3_101429->v); (n3_101429->v = Value((num(n3_101429->v) + 1.0)));
 } if (!less(n3_101429->v, Value(3.0), 0)) break;
{
Value u_101430 = ({ const Value t255544[] = {Value(({ double t255545 = (num(get(get(c2_101428, NM(77), SITE(168168)), NM(2237), SITE(168169))) * 1.6); (t255545 - (num(n3_101429->v) * 0.3)); }))}; call(G.clamp36_5010, undefined, t255544, uint32_t(1)); }); double a2_101431 = ({ double t255546 = (num(element(get(get(c2_101428, NM(633), SITE(168170)), NM(444), SITE(168171)), 0.0)) - 0.42); (t255546 - (num(n3_101429->v) * 0.42)); });
if (less(u_101430, Value(0.0), 1)) {
(void)({ const Value t255547 = get(c2_101428, NM(221), SITE(168172)); ({ const Value t255548[] = {({ const Value t255549 = c2_101428; ({ const Value t255550[] = {Value(a2_101431)}; invoke(t255549, NM(83), SITE(168173), t255550, uint32_t(1)); }); }), Value(({ Value t255554 = get(get(c2_101428, NM(2205), SITE(168174)), NM(88), SITE(168175)); (num(t255554) - ({ double t255553 = ({ double t255552 = (0.62 + (0.3 * num(u_101430))); (t255552 + (0.012 * std::sin(({ double t255551 = (num(get(c2_101428, NM(122), SITE(168176))) * 2.3); (t255551 + (num(n3_101429->v) * 2.0)); })))); }); (t255553 * num(get(get(c2_101428, NM(2205), SITE(168177)), NM(135), SITE(168178)))); })); })), Value(function(w18870, "", 1, {u_101430, Value(reinterpret_cast<uint64_t>(n3_101429), 0)}, 2))}; invoke(t255547, NM(53), SITE(168179), t255548, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 159776
Value w18934(const Call& c) { (void)c;   const Value d_101597 = c.fn->held_()[0];  Value p3_101616 = c[0]; 
(void)({ const Value t256141 = p3_101616; ({ const Value t256142[] = {TX(16502), f18929(listed({Value(110.0), Value(100.0), Value(54.0)}), d_101597)}; invoke(t256141, NM(217), SITE(168572), t256142, uint32_t(2)); }); });
(void)({ const Value t256143 = p3_101616; ({ const Value t256144[] = {Value(0.064), Value(0.015), Value(0.014), f18929(listed({Value(140.0), Value(140.0), Value(90.0)}), d_101597), Value(0.0)}; invoke(t256143, NM(112), SITE(168573), t256144, uint32_t(5)); }); });
(void)({ const Value t256145 = p3_101616; ({ const Value t256146[] = {TX(1739), Value(0.0), Value(0.008), Value(0.035), TX(4177)}; invoke(t256145, NM(122), SITE(168574), t256146, uint32_t(5)); }); });
return undefined;
}
// function 160055
Value w18988(const Call& c) { (void)c;     Value p2_101745 = c[0]; 
for (Walk t256465(listed({Value((-0.12)), Value(0.12)})); t256465.next();) { Value a2_101746 = t256465.now();
(void)({ const Value t256466 = p2_101745; ({ const Value t256467[] = {listed({listed({Value((-1.05)), a2_101746}), listed({Value(1.05), a2_101746})}), TX(4307), Value(0.03)}; invoke(t256466, NM(255), SITE(168858), t256467, uint32_t(3)); }); });
}
{ double n3_101747 = 0.0;
for (; (n3_101747 < 8.0); (n3_101747 = (n3_101747 + 1.0))) {
(void)({ const Value t256469 = p2_101745; ({ const Value t256470[] = {Value(((-0.9) + (n3_101747 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1697)}; invoke(t256469, NM(126), SITE(168859), t256470, uint32_t(5)); }); });
} }
return undefined;
}
// at 160089
Value w18998(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101770 = c.fn->held_()[0]; const Value t0_101771 = c.fn->held_()[1]; const Value x_101769 = c.fn->held_()[2];  Value t_101772 = c[0]; 
return made(SHAPE(2589), {({ const Value t256548 = w_101770; ({ const Value t256549[] = {t_101772}; invoke(t256548, NM(53), SITE(168919), t256549, uint32_t(1)); }); }), (truthy(({ const Value t256550[] = {t_101772, Value(0.5), add(t0_101771, Value(11.0))}; call(G.on5_5036, undefined, t256550, uint32_t(3)); })) ? listed({Value(function(w18999, "", 1, {x_101769}, 2))}) : Value(array()))});
}
// function 160805
Value w19134(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102112 = c.fn->held_()[0]; const Value G16_102113 = c.fn->held_()[1]; const Value pitch_102114 = c.fn->held_()[2]; const Value j_102116 = c.fn->held_()[3]; const Value o_102117 = c.fn->held_()[4];  Value p2_102119 = c[0]; 
return ({ const Value t257524 = G.outside2_1572; const Value t257525 = element(t257524, get(d_102112, NM(135), SITE(169493))); ({ const Value t257526[] = {p2_102119, made(SHAPE(332), {get(G16_102113, NM(532), SITE(169494)), get(G16_102113, NM(534), SITE(169495)), get(get(G16_102113, NM(533), SITE(169496)), NM(126), SITE(169497))}), pitch_102114, j_102116, o_102117}; call(t257525, t257524, t257526, uint32_t(5)); }); });
}
// S23 162181
Value w19197(const Call& c) { Globals& G = *now_; (void)c;     Value t_102298 = c[0]; Value a2_102299 = c[1]; Value b_102300 = c[2]; 
return ({ const Value t257785[] = {Value(({ double t257786 = (num(t_102298) - num(a2_102299)); (t257786 / (num(b_102300) - num(a2_102299))); }))}; call(G.ease19_5166, undefined, t257785, uint32_t(1)); });
}
// at 162213
Value w19204(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_102309 = num(c.fn->held_()[0]); const Value a2_102308 = c.fn->held_()[1];  Value t_102314 = c[0]; 
Value pose3_102315 = (less(t_102314, Value(4.0), 0) ? ({ const Value t257797[] = {Value((num(t_102314) / 4.0))}; call(G.clamp41_5164, undefined, t257797, uint32_t(1)); }) : Value((less(t_102314, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257798[] = {Value(((num(t_102314) - 7.0) / 5.0))}; call(G.clamp41_5164, undefined, t257798, uint32_t(1)); })))))); Value x_102316 = ({ const Value t257799[] = {Value(hole5_102309), a2_102308, pose3_102315}; call(G.mix28_5165, undefined, t257799, uint32_t(3)); }); bool run9_102317 = ((less(t_102314, Value(4.0), 0) && (Jmod(num(t_102314), 1.4) < 1.0)) || less(t_102314, Value(7.0), 1));
return made(SHAPE(2620), {made(SHAPE(2621), {({ const Value t257800[] = {t_102314, Value(3.4), Value(10.0)}; call(G.on9_5169, undefined, t257800, uint32_t(3)); }), ({ const Value t257801[] = {t_102314, Value(6.4), Value(7.6)}; call(G.on9_5169, undefined, t257801, uint32_t(3)); })}), listed({Value(function(w19205, "", 1, {t_102314, a2_102308, x_102316, Value(run9_102317)}, 2))})});
}
// function 162267
Value w19219(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102356 = c[0]; 
return ({ const Value t257906[] = {p2_102356}; call(G.creeper_1508, undefined, t257906, uint32_t(1)); });
}
// function 162591
Value w19330(const Call& c) { (void)c;   Box* s2_102628 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_102628->v = Value(Jmod((num(s2_102628->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// put6 163045
Value w19377(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_102731 = c.fn->held_()[0]; Box* miss_102742 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_102757 = c[0]; Value b_102758 = c[1]; 
if (truthy(({ const Value t259000 = b_102758; !truthy(t259000) ? t259000 : Value(equal(get(self, NM(1963), SITE(170679)), c2_102731)); }))) {
{
(void)({ const Value t259001 = get(self, NM(3965), SITE(170680)); ({ const Value t259002[] = {k_102757, b_102758}; invoke(t259001, NM(179), SITE(170681), t259002, uint32_t(2)); }); });
(void)({ const Value t259003 = self; ({ const Value t259004[] = {k_102757, b_102758}; invoke(t259003, NM(2116), SITE(170682), t259004, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t259005 = get(self, NM(2101), SITE(170683)); ({ const Value t259006[] = {k_102757}; invoke(t259005, NM(496), SITE(170684), t259006, uint32_t(1)); }); });
(miss_102742->v = Value((num(miss_102742->v) + 1.0)));
}
}
return undefined;
}
// act 163377
Value w19412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102873 = c[0]; Value t259444 = c[1]; if (t259444.undef()) t259444 = Value(object()); Value o_102874 = t259444; 
if (((equal(id_102873, TX(4183)) && equal(get(self, NM(419), SITE(171105)), TX(2884))) && !truthy(({ const Value t259445 = Value(toStr(get(get(self, NM(554), SITE(171106)), NM(1021), SITE(171107)))); ({ const Value t259446[] = {TX(4462)}; invoke(t259445, NM(354), SITE(171108), t259446, uint32_t(1)); }); })))) {
(void)({ Value t259450 = get(self, NM(2625), SITE(171115)); ({ const Value t259449 = made(SHAPE(2659), {get(get(self, NM(554), SITE(171109)), NM(110), SITE(171110)), ({ const Value t259447 = get(get(self, NM(554), SITE(171111)), NM(1021), SITE(171112)); truthy(t259447) ? t259447 : Value(0.0); }), ({ const Value t259448 = get(get(self, NM(554), SITE(171113)), NM(1342), SITE(171114)); truthy(t259448) ? t259448 : Value(0.0); })}); set(t259450, NM(479), t259449, SITE(171116)); t259449; }); });
}
Value go4_102875 = Value(function(w19413, "go4", 0, {o_102874, self}, 2));
if ((!truthy(get(self, NM(2368), SITE(171117))) || !truthy(get(self, NM(419), SITE(171118))))) {
{
(void)call(go4_102875, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_102876 = f5852(id_102873, ({ Obj* t259451 = object(7); t259451->put(NM(425), get(self, NM(425), SITE(171119))); t259451->put(NM(909), ({ const Value t259452[] = {get(self, NM(419), SITE(171120))}; call(G.HOST_5214, undefined, t259452, uint32_t(1)); })); t259451->put(NM(419), get(self, NM(419), SITE(171121))); t259451->put(NM(1357), ({ const Value t259453[] = {get(self, NM(419), SITE(171122))}; call(G.VOICE3_5215, undefined, t259453, uint32_t(1)); })); t259451->put(NM(554), get(self, NM(554), SITE(171123))); t259451->put(NM(1021), ({ const Value t259454 = get(get(self, NM(554), SITE(171124)), NM(1021), SITE(171125)); truthy(t259454) ? t259454 : Value(0.0); })); copyInto(t259451, o_102874); Value{t259451}; })); Value week2_102877 = ({ const Value t259455 = get(get(self, NM(554), SITE(171126)), NM(1342), SITE(171127)); truthy(t259455) ? t259455 : Value(0.0); }); bool again3_102878 = equal(({ Value t259458 = ({ const Value t259457 = get(self, NM(2625), SITE(171130)); Value t259456 = get(t259457, NM(1757), SITE(171128)); if (!truthy(t259456)) { t259456 = Value(object()); set(t259457, NM(1757), t259456, SITE(171129)); } t259456; }); element(t259458, add(get(self, NM(419), SITE(171131)), id_102873)); }), week2_102877); bool short2_102879 = (!truthy(get(a2_102876, NM(30), SITE(171132))) && (again3_102878 || equal(get(self, NM(2368), SITE(171133)), Value(1.0))));
(void)({ Value t259460 = get(get(self, NM(2625), SITE(171134)), NM(1757), SITE(171135)); ({ const Value t259459 = week2_102877; put(t259460, add(get(self, NM(419), SITE(171136)), id_102873), t259459); t259459; }); });
(void)({ const Value t259461 = self; invoke(t259461, NM(31), SITE(171137), nullptr, uint32_t(0)); });
(void)({ const Value t259462 = null; set(self, NM(2111), t259462, SITE(171138)); t259462; });
(void)({ const Value t259463 = null; set(self, NM(2038), t259463, SITE(171139)); t259463; });
(void)({ const Value t259464 = self; invoke(t259464, NM(533), SITE(171140), nullptr, uint32_t(0)); });
Value lines4_102880 = ({ const Value t259467 = ({ const Value t259465 = get(a2_102876, NM(246), SITE(171141)); ({ const Value t259466[] = {Value(function(w19414, "", 1, {self}, 2))}; invoke(t259465, NM(16), SITE(171142), t259466, uint32_t(1)); }); }); ({ const Value t259468[] = {Value(function(w19415, "", 1, {}, 2))}; invoke(t259467, NM(52), SITE(171143), t259468, uint32_t(1)); }); });
if ((equal(id_102873, TX(2742)) && equal(get(self, NM(419), SITE(171144)), TX(2886)))) {
(void)({ const Value t259469 = lines4_102880; ({ const Value t259470[] = {listed({Value(12.0), TX(944), TX(16723)})}; invoke(t259469, NM(2), SITE(171145), t259470, uint32_t(1)); }); });
}
if (truthy(get(o_102874, NM(552), SITE(171146)))) {
{
Value own8_102885 = ({ const Value t259471 = lines4_102880; ({ const Value t259472[] = {Value(function(w19416, "", 1, {self}, 2))}; invoke(t259471, NM(52), SITE(171147), t259472, uint32_t(1)); }); });
(void)({ const double t259473 = 0.0; set(lines4_102880, NM(54), Value(t259473), SITE(171148)); t259473; });
(void)({ const Value t259474 = lines4_102880; ({ Arr* t259475 = array(1); spread(t259475, own8_102885); const Value t259475r = invoke(t259474, NM(2), SITE(171149), t259475->a, uint32_t(t259475->n)); keep(t259475); t259475r; }); });
}
}
(void)({ const Value t259478 = ({ Obj* t259476 = object(9); copyInto(t259476, a2_102876); t259476->put(NM(552), get(o_102874, NM(552), SITE(171150))); t259476->put(NM(100), (short2_102879 ? element(get(a2_102876, NM(97), SITE(171151)), 0.0) : Value(0.0))); t259476->put(NM(504), (short2_102879 ? element(get(a2_102876, NM(97), SITE(171152)), 1.0) : get(a2_102876, NM(58), SITE(171153)))); t259476->put(NM(246), lines4_102880); t259476->put(NM(853), Value(0.0)); t259476->put(NM(918), go4_102875); t259476->put(NM(12), ({ const bool t259477 = equal(get(self, NM(419), SITE(171154)), TX(2884)); !t259477 ? Value(t259477) : get(o_102874, NM(12), SITE(171155)); })); t259476->put(NM(112), o_102874); Value{t259476}; }); set(self, NM(336), t259478, SITE(171156)); t259478; });
(void)({ Value t259480 = get(self, NM(336), SITE(171159)); ({ const Value t259479 = get(get(self, NM(336), SITE(171157)), NM(100), SITE(171158)); set(t259480, NM(853), t259479, SITE(171160)); t259479; }); });
if (truthy(({ const Value t259481 = get(a2_102876, NM(322), SITE(171161)); !truthy(t259481) ? t259481 : get(self, NM(445), SITE(171162)); }))) {
(void)({ const Value t259482 = global(NM(50), SITE(171163)); ({ const Value t259483[] = {get(self, NM(1343), SITE(171164)), ({ const Value t259484 = self; ({ const Value t259485[] = {get(self, NM(322), SITE(171165))}; invoke(t259484, NM(268), SITE(171166), t259485, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259482, NM(427), SITE(171167), t259483, uint32_t(3)); }); });
}
return get(self, NM(336), SITE(171168));
}
// function 164030
Value w19539(const Call& c) { (void)c;   const Value id_103225 = c.fn->held_()[0];  Value c3_103235 = c[0]; 
return Value(({ Value t260775 = get(c3_103235, NM(49), SITE(172454)); equal(t260775, Value(num(id_103225))); }));
}
// low9 164140
double f19560(double n3_103288, Value car3_103283) { Globals& G = *now_; 
return (Jround((num(({ const Value t260934[] = {Value(((n3_103288 - num(get(car3_103283, NM(6), SITE(172609)))) / n3_103288))}; call(G.clamp43_5223, undefined, t260934, uint32_t(1)); })) * 10.0)) / 10.0);
}
// arm3 164914
Value w19688(const Call& c) { (void)c;   const Value p_103615 = c.fn->held_()[0]; Box* arm3_103620 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R3_103619 = c.fn->held_()[2];  Value a2_103621 = c[0]; Value b_103622 = c[1]; Value l_103623 = c[2]; Value d_103624 = c[3]; Value w_103625 = c[4]; 
if (less(l_103623, Value(0.16), 0)) {
return undefined;
}
Value e_103626 = listed({add(a2_103621, Value((std::cos(num(d_103624)) * num(l_103623)))), add(b_103622, Value((std::sin(num(d_103624)) * num(l_103623))))});
(void)({ const Value t261643 = p_103615; ({ const Value t261644[] = {listed({listed({a2_103621, b_103622}), e_103626}), TX(16853), w_103625}; invoke(t261643, NM(183), SITE(173161), t261644, uint32_t(3)); }); });
double n3_103627 = (less(l_103623, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_103628 = 0.0;
for (; (i_103628 < n3_103627); (i_103628 = (i_103628 + 1.0))) {
(void)({ Arr* t261646 = array(4); spread(t261646, e_103626); t261646->push(Value((num(l_103623) * (0.62 + (0.16 * num(call(R3_103619, undefined, nullptr, uint32_t(0)))))))); t261646->push(({ Value t261648 = ({ Value t261647 = add(d_103624, Value(((i_103628 - ((n3_103627 - 1.0) / 2.0)) * 0.62))); add(t261647, Value(((num(call(R3_103619, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t261648, Value((((M_PI / 2.0) - num(d_103624)) * 0.08))); })); t261646->push(Value((num(w_103625) * 0.62))); const Value t261646r = call(arm3_103620->v, undefined, t261646->a, uint32_t(t261646->n)); keep(t261646); t261646r; });
} }
return undefined;
}
// box 164949
Value w19691(const Call& c) { (void)c;     Value v_103640 = c[0]; 
return listed({Value((((-num(v_103640)) / 2.0) - 0.4)), Value(((num(v_103640) / 2.0) + 0.4))});
}
// sign 165325
Value w19736(const Call& c) { (void)c;     Value l_103883 = c[0]; 
return Value(((num(({ Value t262245 = get(element(l_103883, 2.0), NM(235), SITE(173446)); add(t262245, get(element(l_103883, 3.0), NM(235), SITE(173447))); })) / 2.0) + 0.1));
}
// function 166454
Value w19872(const Call& c) { Globals& G = *now_; (void)c;   const double w_104452 = num(c.fn->held_()[0]); const double h4_104453 = num(c.fn->held_()[1]); const double mouth2_104456 = num(c.fn->held_()[2]);  Value p2_104486 = c[0]; 
(void)({ const Value t263989 = p2_104486; ({ const Value t263990[] = {listed({listed({Value(((-w_104452) / 2.0)), Value((h4_104453 / 2.0))}), listed({Value((w_104452 / 2.0)), Value((h4_104453 / 2.0))}), listed({Value(((w_104452 / 2.0) - 0.012)), Value((((h4_104453 / 2.0) - 0.02) + (0.055 * mouth2_104456)))}), listed({Value((((-w_104452) / 2.0) + 0.012)), Value((((h4_104453 / 2.0) - 0.02) + (0.055 * mouth2_104456)))})}), ((mouth2_104456 > 0.4) ? TX(17134) : TX(17135)), Value(1.0), Value(0.0011)}; invoke(t263989, NM(221), SITE(174891), t263990, uint32_t(4)); }); });
(void)({ const Value t263991 = p2_104486; ({ const Value t263992[] = {listed({listed({Value((((-w_104452) / 2.0) + 0.01)), Value((((-h4_104453) / 2.0) + 0.02))}), listed({Value((((-w_104452) / 2.0) + 0.034)), Value((((-h4_104453) / 2.0) + 0.004))})}), TX(17136), Value(0.0012)}; invoke(t263991, NM(183), SITE(174892), t263992, uint32_t(3)); }); });
(void)({ const Value t263993 = p2_104486; ({ const Value t263994[] = {listed({listed({Value(((w_104452 / 2.0) - 0.03)), Value(((h4_104453 / 2.0) - 0.03))}), listed({Value(((w_104452 / 2.0) - 0.008)), Value(((h4_104453 / 2.0) - 0.05))})}), TX(17137), Value(0.0012)}; invoke(t263993, NM(183), SITE(174893), t263994, uint32_t(3)); }); });
(void)({ const Value t263995 = p2_104486; ({ const Value t263996[] = {listed({listed({Value((((-w_104452) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_104452 / 2.0) - 0.004)), Value((-0.016))})}), TX(17138), Value(0.003)}; invoke(t263995, NM(183), SITE(174894), t263996, uint32_t(3)); }); });
(void)({ const Value t263997 = p2_104486; ({ const Value t263998[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17139), Value(0.0016)}; invoke(t263997, NM(216), SITE(174895), t263998, uint32_t(7)); }); });
(void)({ const Value t263999[] = {p2_104486, TX(4086), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17140), Value(0.0021)}; call(G.hand3_5356, undefined, t263999, uint32_t(7)); });
return undefined;
}
// function 166638
Value w19902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t264135 = null; set(self, NM(88), t264135, SITE(174971)); t264135; });
(void)({ const bool t264136 = true; set(self, NM(1273), Value(t264136), SITE(174972)); t264136; });
return undefined;
}
// splash 167421
Value w20005(const Call& c) { (void)c;     Value p_105012 = c[0]; Value t_105013 = c[1]; Value w_105014 = c[2]; Value n3_105015 = c[3]; Value t265245 = c[4]; if (t265245.undef()) t265245 = Value(5.0); Value seed2_105016 = t265245; 
{ double i_105017 = 0.0;
for (; less(Value(i_105017), n3_105015, 0); (i_105017 = (i_105017 + 1.0))) {
{
const Value t265247 = listOf(f59(t_105013, Value(2.1), Value(i_105017), seed2_105016)); Value u_105018 = element(t265247, 0.0); Value r_105019 = element(t265247, 1.0);
(void)({ const Value t265248 = p_105012; ({ const Value t265249[] = {Value((num(({ const Value t265250[] = {Value(1.0)}; call(r_105019, undefined, t265250, uint32_t(1)); })) * num(w_105014))), Value(((-0.02) - (0.24 * num(({ const Value t265251[] = {Value(2.0)}; call(r_105019, undefined, t265251, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_105018)))), Value((0.004 + (0.012 * num(u_105018)))), Value(0.0), glue({TX(17256), Value((0.42 * (1.0 - num(u_105018)))), TX(21)}), Value(0.006)}; invoke(t265248, NM(216), SITE(175766), t265249, uint32_t(7)); }); });
}
} }
return undefined;
}
// back 167836
Value w20064(const Call& c) { Globals& G = *now_; (void)c;     Value p_105242 = c[0]; Value w_105243 = c[1]; Value h4_105244 = c[2]; 
(void)({ const Value t265820 = p_105242; ({ const Value t265821[] = {Value((-0.1)), Value(0.0), add(w_105243, Value(0.2)), add(h4_105244, Value(0.1)), TX(17361), Value(0.0)}; invoke(t265820, NM(126), SITE(175985), t265821, uint32_t(6)); }); });
(void)({ const Value t265822 = p_105242; ({ const Value t265823[] = {Value((-0.1)), Value(0.0), add(w_105243, Value(0.2)), Value(0.8), TX(17362), Value(0.0)}; invoke(t265822, NM(126), SITE(175986), t265823, uint32_t(6)); }); });
(void)({ const Value t265824 = p_105242; ({ const Value t265825[] = {Value((-0.1)), Value(0.8), add(w_105243, Value(0.2)), Value(0.03), TX(17363), Value(0.0)}; invoke(t265824, NM(126), SITE(175987), t265825, uint32_t(6)); }); });
{ double a2_105245 = 0.4;
for (; less(Value(a2_105245), w_105243, 0); (void)(a2_105245 = (a2_105245 + 1.2))) {
(void)({ const Value t265827 = p_105242; ({ const Value t265828[] = {listed({listed({Value(a2_105245), Value(0.83)}), listed({Value(a2_105245), h4_105244})}), TX(17364), Value(0.01)}; invoke(t265827, NM(183), SITE(175988), t265828, uint32_t(3)); }); });
} }
(void)({ const Value t265829 = p_105242; ({ const Value t265830[] = {Value(0.5), Value(1.05), Value(function(w20065, "", 1, {}, 2))}; invoke(t265829, NM(431), SITE(175989), t265830, uint32_t(3)); }); });
(void)({ const Value t265831 = p_105242; ({ const Value t265832[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17365), G.INK20_5408, Value(0.01)}; invoke(t265831, NM(126), SITE(175990), t265832, uint32_t(7)); }); });
(void)({ const Value t265833 = p_105242; ({ const Value t265834[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17271), Value(0.014)}; invoke(t265833, NM(183), SITE(175991), t265834, uint32_t(3)); }); });
(void)({ const Value t265835 = p_105242; ({ const Value t265836[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6974), Value(0.008)}; invoke(t265835, NM(183), SITE(175992), t265836, uint32_t(3)); }); });
(void)({ const Value t265837 = p_105242; ({ const Value t265838[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6974), Value(0.008)}; invoke(t265837, NM(183), SITE(175993), t265838, uint32_t(3)); }); });
(void)({ const Value t265839[] = {p_105242, w_105243, TX(17366), Value(0.06)}; call(G.tarmac2_5429, undefined, t265839, uint32_t(4)); });
return undefined;
}
// function 167843
Value w20066(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105247 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105248 = c[0]; 
return ({ const Value t265845[] = {p3_105248, Value((0.16 + (0.022 * num(i_105247->v))))}; call(G.spanner_1527, undefined, t265845, uint32_t(2)); });
}
// function 168310
Value w20147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105453 = c[0]; 
(void)({ const Value t266393 = p2_105453; ({ const Value t266394[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t266393, NM(315), SITE(176216), t266394, uint32_t(3)); }); });
(void)({ const Value t266395 = p2_105453; ({ const Value t266396[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1679), Value(0.035)}; invoke(t266395, NM(183), SITE(176217), t266396, uint32_t(3)); }); });
(void)({ const Value t266397 = p2_105453; ({ const Value t266398[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1679)}; invoke(t266397, NM(126), SITE(176218), t266398, uint32_t(5)); }); });
(void)({ const Value t266399 = p2_105453; ({ const Value t266400[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16541), G.INK20_5408, Value(0.02)}; invoke(t266399, NM(126), SITE(176219), t266400, uint32_t(7)); }); });
return undefined;
}
// film 168329
Value w20150(const Call& c) { (void)c;     Value q2_105456 = c[0]; 
return made(SHAPE(2758), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4408), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1132), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1132), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4399), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w20151, "back", 3, {}, 2)), Value(function(w20153, "live", 2, {}, 2))});
}
// ridge7 169082
Value f20240(double n3_105730, double hi_105731, Value c3_105732, double k_105733, Value y_105726, Value w_105725, Value p_105724) { Globals& G = *now_; 
Value l_105734 = listed({listed({Value((-0.2)), Value((num(y_105726) - 0.3))})});
{ double i_105735 = 0.0;
for (; (i_105735 <= n3_105730); (i_105735 = (i_105735 + 1.0))) {
(void)({ const Value t267115 = l_105734; ({ const Value t267116[] = {listed({Value((({ double t267117 = (i_105735 / n3_105730); (t267117 * num(add(w_105725, Value(0.4)))); }) - 0.2)), add(y_105726, Value((hi_105731 * (0.35 + (0.65 * num(({ const Value t267118[] = {Value(k_105733), Value(i_105735)}; call(G.hash_224, undefined, t267118, uint32_t(2)); })))))))})}; invoke(t267115, NM(2), SITE(176583), t267116, uint32_t(1)); }); });
} }
(void)({ const Value t267119 = l_105734; ({ const Value t267120[] = {listed({add(w_105725, Value(0.2)), Value((num(y_105726) - 0.3))})}; invoke(t267119, NM(2), SITE(176584), t267120, uint32_t(1)); }); });
(void)({ const Value t267121 = p_105724; ({ const Value t267122[] = {l_105734, c3_105732, Value(0.0)}; invoke(t267121, NM(221), SITE(176585), t267122, uint32_t(3)); }); });
return undefined;
}
// function 169837
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106132 = c[0]; 
(void)({ const Value t268253 = p2_106132; ({ const Value t268254[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17752), G.INK21_5463, Value(0.02)}; invoke(t268253, NM(126), SITE(177102), t268254, uint32_t(7)); }); });
(void)({ const Value t268255 = p2_106132; ({ const Value t268256[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17753)}; invoke(t268255, NM(126), SITE(177103), t268256, uint32_t(5)); }); });
(void)({ const Value t268257 = p2_106132; ({ const Value t268258[] = {Value(0.02), Value(0.45), Value(function(w20375, "", 1, {}, 2))}; invoke(t268257, NM(431), SITE(177104), t268258, uint32_t(3)); }); });
return undefined;
}
// live 169993
Value w20405(const Call& c) { Globals& G = *now_; (void)c;     Value p_106201 = c[0]; Value t_106202 = c[1]; Value q2_106203 = c[2]; 
(void)({ const Value t268451 = p_106201; ({ const Value t268452[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t268451, NM(315), SITE(177178), t268452, uint32_t(4)); }); });
(void)({ const Value t268453 = p_106201; ({ const Value t268454[] = {TX(17786), TX(17787), G.INK21_5463}; invoke(t268453, NM(217), SITE(177179), t268454, uint32_t(3)); }); });
(void)({ const Value t268455 = q2_106203; ({ const Value t268456[] = {p_106201, t_106202, TX(2973), Value(2.3), made(SHAPE(2807), {TX(1216), TX(1216), Value(1.0), Value(0.0)})}; invoke(t268455, NM(1976), SITE(177180), t268456, uint32_t(5)); }); });
double b_106204 = (0.008 * num(({ const Value t268457[] = {Value((num(t_106202) * 1.3))}; call(G.sin11_5466, undefined, t268457, uint32_t(1)); })));
(void)({ const Value t268458 = p_106201; ({ const Value t268459[] = {glue({TX(17788), Value((0.3 + b_106204)), TX(17789), Value((0.33 + b_106204)), TX(17790), Value((0.3 + b_106204)), TX(17791)}), TX(4618)}; invoke(t268458, NM(217), SITE(177181), t268459, uint32_t(2)); }); });
for (Walk t268460(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t268460.next();) { Value a2_106205 = t268460.now();
(void)({ const Value t268461 = p_106201; ({ const Value t268462[] = {listed({listed({a2_106205, Value((0.3 - ((num(a2_106205) - 2.05) * 0.08)))}), listed({add(a2_106205, Value(0.07)), Value(0.02)})}), TX(17792), Value(0.012)}; invoke(t268461, NM(183), SITE(177182), t268462, uint32_t(3)); }); });
}
(void)({ const Value t268463 = p_106201; ({ const Value t268464[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1661), Value(0.02)}; invoke(t268463, NM(183), SITE(177183), t268464, uint32_t(3)); }); });
if (truthy(({ const Value t268465 = q2_106203; ({ const Value t268466[] = {TX(3335), TX(2973)}; invoke(t268465, NM(4016), SITE(177184), t268466, uint32_t(2)); }); }))) {
{
(void)({ const Value t268467 = p_106201; ({ const Value t268468[] = {Value(1.32), Value(0.0), Value(function(w20406, "", 1, {}, 2))}; invoke(t268467, NM(431), SITE(177185), t268468, uint32_t(3)); }); });
}
}
return undefined;
}
// live 170085
Value w20418(const Call& c) { Globals& G = *now_; (void)c;     Value p_106235 = c[0]; Value t_106236 = c[1]; Value q2_106237 = c[2]; 
(void)({ const Value t268571 = q2_106237; ({ const Value t268572[] = {p_106235, t_106236, TX(2451), Value(1.35), made(SHAPE(1038), {TX(919), Value(1.0)})}; invoke(t268571, NM(1976), SITE(177231), t268572, uint32_t(5)); }); });
(void)({ const Value t268573 = q2_106237; ({ const Value t268574[] = {p_106235, t_106236, TX(2885), Value(3.65), made(SHAPE(1048), {Value((-1.0)), TX(919), Value(1.0)})}; invoke(t268573, NM(1976), SITE(177232), t268574, uint32_t(5)); }); });
Value l_106238 = Value(array());
{ double i_106239 = 0.0;
for (; (i_106239 <= 12.0); (i_106239 = (i_106239 + 1.0))) {
{
double u_106240 = (i_106239 / 12.0);
(void)({ const Value t268576 = l_106238; ({ const Value t268577[] = {listed({({ const Value t268578[] = {Value(1.74), Value(3.26), Value(u_106240)}; call(G.mix39_5465, undefined, t268578, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_106240) * (1.0 - u_106240)) * (1.0 + (0.1 * num(({ const Value t268579[] = {Value((num(t_106236) * 2.0))}; call(G.sin11_5466, undefined, t268579, uint32_t(1)); })))))))})}; invoke(t268576, NM(2), SITE(177233), t268577, uint32_t(1)); }); });
}
} }
(void)({ const Value t268580 = p_106235; ({ const Value t268581[] = {l_106238, G.INK21_5463, Value(0.03)}; invoke(t268580, NM(183), SITE(177234), t268581, uint32_t(3)); }); });
(void)({ const Value t268582 = p_106235; ({ const Value t268583[] = {l_106238, TX(4023), Value(0.018)}; invoke(t268582, NM(183), SITE(177235), t268583, uint32_t(3)); }); });
return undefined;
}
// function 170265
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106312 = c[0]; 
(void)({ const Value t268831 = p2_106312; ({ const Value t268832[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(17836), G.INK21_5463, Value(0.02)}; invoke(t268831, NM(126), SITE(177345), t268832, uint32_t(7)); }); });
(void)({ const Value t268833 = p2_106312; ({ const Value t268834[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(17836), G.INK21_5463, Value(0.006)}; invoke(t268833, NM(126), SITE(177346), t268834, uint32_t(7)); }); });
return undefined;
}
// function 170613
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106529 = c[0]; 
(void)({ const Value t269314 = p3_106529; ({ const Value t269315[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17177), G.INK21_5463, Value(0.003)}; invoke(t269314, NM(216), SITE(177575), t269315, uint32_t(7)); }); });
(void)({ const Value t269316 = p3_106529; ({ const Value t269317[] = {TX(17925), TX(17177), G.INK21_5463, Value(0.003)}; invoke(t269316, NM(217), SITE(177576), t269317, uint32_t(4)); }); });
(void)({ const Value t269318 = p3_106529; ({ const Value t269319[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3722), Value(0.0)}; invoke(t269318, NM(126), SITE(177577), t269319, uint32_t(6)); }); });
return undefined;
}
// over 170830
Value w20561(const Call& c) { (void)c;     Value p_106677 = c[0]; Value t_106678 = c[1]; Value q3_106679 = c[2]; 
return ({ const Value t269672 = p_106677; ({ const Value t269673[] = {Value(0.94), add(get(q3_106679, NM(200), SITE(177748)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t269672, NM(314), SITE(177749), t269673, uint32_t(5)); }); });
}
// live 171048
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value p_106819 = c[0]; Value t_106820 = c[1]; Value q3_106821 = c[2]; 
double y_106822 = ((num(get(q3_106821, NM(200), SITE(177896))) / 2.0) - 0.14);
(void)({ const Value t270008 = p_106819; ({ const Value t270009[] = {Value(0.42), Value((y_106822 + 0.01)), Value(0.17), Value(0.03), TX(18031), Value(0.0)}; invoke(t270008, NM(216), SITE(177897), t270009, uint32_t(6)); }); });
(void)({ const Value t270010[] = {p_106819, Value(0.4), Value(y_106822), TX(4073), Value(2.2)}; call(G.MUG_5523, undefined, t270010, uint32_t(5)); });
Value u_106823 = ({ const Value t270011[] = {q3_106821, t_106820, Value(0.4), Value(0.7)}; call(G.since_5511, undefined, t270011, uint32_t(4)); });
(void)({ const Value t270012 = p_106819; ({ const Value t270013[] = {Value(0.42), Value(((y_106822 + 0.36) - (0.13 * num(u_106823)))), Value(function(w20606, "", 1, {u_106823}, 2)), Value(0.5)}; invoke(t270012, NM(431), SITE(177898), t270013, uint32_t(4)); }); });
if (less(u_106823, Value(1.0), 3)) {
{ double i_106825 = 0.0;
for (; (i_106825 < 3.0); (i_106825 = (i_106825 + 1.0))) {
(void)({ const Value t270015 = p_106819; ({ const Value t270016[] = {Value(0.4), Value((y_106822 + 0.215)), Value((0.02 + (0.02 * i_106825))), Value(0.2), Value(2.9), TX(18032), Value(0.002)}; invoke(t270015, NM(175), SITE(177899), t270016, uint32_t(7)); }); });
} }
}
for (Walk t270017(listed({Value(0.62), Value(0.67)})); t270017.next();) { Value a2_106826 = t270017.now();
(void)({ const Value t270018 = p_106819; ({ const Value t270019[] = {a2_106826, Value(y_106822), Value(0.04), Value(0.04), TX(18033), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t270018, NM(126), SITE(177900), t270019, uint32_t(8)); }); });
}
(void)({ const Value t270020[] = {p_106819, t_106820, Value(0.4), Value((y_106822 + 0.24)), Value(5.0)}; call(G.steam3_5426, undefined, t270020, uint32_t(5)); });
return undefined;
}
// function 171071
Value w20611(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106837 = c[0]; 
(void)({ const Value t270044 = p3_106837; ({ const Value t270045[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18037), G.INK21_5463, Value(0.004), Value(0.0016)}; invoke(t270044, NM(126), SITE(177913), t270045, uint32_t(8)); }); });
(void)({ const Value t270046 = p3_106837; ({ const Value t270047[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(17906), G.INK21_5463, Value(0.0016)}; invoke(t270046, NM(112), SITE(177914), t270047, uint32_t(6)); }); });
(void)({ const Value t270048 = p3_106837; ({ const Value t270049[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(17905), Value(0.0)}; invoke(t270048, NM(112), SITE(177915), t270049, uint32_t(5)); }); });
(void)({ const Value t270050 = p3_106837; ({ const Value t270051[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18038), G.INK21_5463, Value(0.002), Value(0.0012)}; invoke(t270050, NM(126), SITE(177916), t270051, uint32_t(8)); }); });
return undefined;
}
// function 172097
Value w20782(const Call& c) { Globals& G = *now_; (void)c;     Value x_107212 = c[0]; 
return glue({TX(18173), (truthy(get(x_107212, NM(860), SITE(179455))) ? TX(3344) : (truthy(get(x_107212, NM(939), SITE(179454))) ? TX(4953) : TX(2))), TX(18174), (truthy(get(x_107212, NM(860), SITE(179457))) ? TX(3344) : (truthy(get(x_107212, NM(939), SITE(179456))) ? TX(4895) : TX(18175))), TX(4798), (truthy(get(x_107212, NM(860), SITE(179459))) ? TX(18176) : (truthy(get(x_107212, NM(939), SITE(179458))) ? TX(18177) : TX(18178))), TX(18164), ({ const Value t271557[] = {get(x_107212, NM(64), SITE(179460))}; call(G.h3_5539, undefined, t271557, uint32_t(1)); }), TX(17041), (truthy(get(x_107212, NM(860), SITE(179462))) ? TX(2) : ({ const Value t271558[] = {get(x_107212, NM(300), SITE(179461))}; call(G.h3_5539, undefined, t271558, uint32_t(1)); })), TX(18179)});
}
// function 172167
Value w20820(const Call& c) { (void)c;     Value c2_107301 = c[0]; 
return get(c2_107301, NM(1961), SITE(179816));
}
// far6 173180
Value w20974(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t273037 = element(G.FULL_5631, 0.0); Jmax(num(t273037), num(({ const Value t273031 = global(NM(14), SITE(180873)); ({ Arr* t273032 = array(2); t273032->push(element(G.FULL_5631, 1.0)); spread(t273032, ({ const Value t273035 = listed({({ const Value t273033[] = {TX(4808)}; call(G.__5552, undefined, t273033, uint32_t(1)); }), ({ const Value t273034[] = {TX(4809)}; call(G.__5552, undefined, t273034, uint32_t(1)); })}); ({ const Value t273036[] = {Value(function(w20975, "", 1, {}, 2))}; invoke(t273035, NM(16), SITE(180874), t273036, uint32_t(1)); }); })); const Value t273032r = invoke(t273031, NM(287), SITE(180875), t273032->a, uint32_t(t273032->n)); keep(t273032); t273032r; }); }))); }));
}
// function 173704
Value w21047(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273412 = G.host3_5560; ({ const Value t273413[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273412, NM(2317), SITE(181259), t273413, uint32_t(2)); }); });
}
// downUp 173752
Value w21057(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273449[] = {Value(false)}; call(G.walk4_5727, undefined, t273449, uint32_t(1)); });
if (!truthy(G.downFoot_5732)) {
return undefined;
}
(void)(G.downFoot_5732 = Value(false));
if (truthy(({ const double t273450 = G.byDown_5658; !truthy(t273450) ? Value(t273450) : Value(less(get(get(G.host3_5560, NM(939), SITE(181299)), NM(35), SITE(181300)), Value(0.0), 3)); }))) {
(void)call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_5658 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174188
Value w21169(const Call& c) { Globals& G = *now_; (void)c;     Value p_107804 = c[0]; Value i_107805 = c[1]; 
return ({ const Value t274037[] = {p_107804, i_107805, TX(9)}; call(G.padPart_5796, undefined, t274037, uint32_t(3)); });
}
// function 174312
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value e_107854 = c[0]; 
Value b_107855 = ({ const Value t274256 = get(e_107854, NM(3548), SITE(182084)); ({ const Value t274257[] = {TX(18876)}; invoke(t274256, NM(3549), SITE(182085), t274257, uint32_t(1)); }); });
if (!truthy(b_107855)) {
return undefined;
}
const Value t274258 = get(b_107855, NM(2363), SITE(182086)); needObject(t274258); Value p_107856 = get(t274258, NM(221), SITE(182087)); Value v_107857 = get(t274258, NM(167), SITE(182088)); const Value t274261 = listOf(({ const Value t274259 = p_107856; ({ const Value t274260[] = {TX(2801)}; invoke(t274259, NM(20), SITE(182089), t274260, uint32_t(1)); }); })); Value g_107858 = element(t274261, 0.0); Value k_107859 = element(t274261, 1.0);
if (equal(p_107856, TX(4992))) {
{
(void)(G.asking_5792 = (G.chosen_5793 = null));
(void)({ const Value t274262 = null; set(G.pad2_5848, NM(856), t274262, SITE(182090)); t274262; });
return f6059(G.sheet9_5774, undefined);
}
}
if (equal(p_107856, TX(18877))) {
{
(void)(G.asking_5792 = (equal(G.asking_5792, v_107857) ? null : v_107857));
(void)({ const Value t274263 = null; set(G.pad2_5848, NM(856), t274263, SITE(182091)); t274263; });
if (truthy(G.asking_5792)) {
(void)({ const Value t274264 = G.pad2_5848; ({ const Value t274265[] = {Value(function(w21216, "", 1, {}, 2))}; invoke(t274264, NM(1877), SITE(182092), t274265, uint32_t(1)); }); });
}
}
}
if (equal(p_107856, TX(18878))) {
{
(void)({ Value t274269 = G.rum_5847; ({ const Value t274268 = ({ const Value t274267 = ({ Value t274266 = G.POWER2_4558; element(t274266, get(get(G.S36_5579, NM(2361), SITE(182093)), NM(3306), SITE(182094))); }); truthy(t274267) ? t274267 : Value(1.0); }); set(t274269, NM(1394), t274268, SITE(182095)); t274268; }); });
(void)({ const Value t274270 = G.rum_5847; invoke(t274270, NM(210), SITE(182096), nullptr, uint32_t(0)); });
(void)({ const bool t274271 = true; set(G.rum_5847, NM(2081), Value(t274271), SITE(182097)); t274271; });
}
}
if (equal(p_107856, TX(18879))) {
{
Value c2_107865 = ({ const Value t274272 = G.store4_4336; ({ const Value t274273[] = {TX(93), Value(object())}; invoke(t274272, NM(176), SITE(182098), t274273, uint32_t(2)); }); });
(void)eraseName(c2_107865, NM(16));
(void)({ const Value t274274 = G.store4_4336; ({ const Value t274275[] = {TX(93), c2_107865}; invoke(t274274, NM(179), SITE(182099), t274275, uint32_t(2)); }); });
(void)f6077();
}
}
if (equal(p_107856, TX(2490))) {
(void)(G.chosen_5793 = (equal(G.chosen_5793, v_107857) ? null : v_107857));
}
if (equal(p_107856, TX(18880))) {
{
Value m3_107866 = ({ const Value t274276 = global(NM(50), SITE(182100)); ({ const Value t274277[] = {({ const Value t274280 = ({ const Value t274278 = global(NM(50), SITE(182101)); ({ const Value t274279[] = {get(G.pad2_5848, NM(16), SITE(182102))}; invoke(t274278, NM(51), SITE(182103), t274279, uint32_t(1)); }); }); ({ const Value t274281[] = {Value(function(w21219, "", 1, {}, 2))}; invoke(t274280, NM(16), SITE(182104), t274281, uint32_t(1)); }); })}; invoke(t274276, NM(1082), SITE(182105), t274277, uint32_t(1)); }); });
if (truthy(v_107857)) {
(void)({ const Value t274285 = ({ const Value t274284 = ({ Arr* t274282 = array(2); spread(t274282, ({ const Value t274283[] = {element(m3_107866, v_107857)}; call(G.codes_4546, undefined, t274283, uint32_t(1)); })); t274282->push(G.chosen_5793); Value{t274282}; }); invoke(t274284, NM(17), SITE(182106), nullptr, uint32_t(0)); }); put(m3_107866, v_107857, t274285); t274285; });
}
(void)({ const Value t274286[] = {made(SHAPE(2906), {m3_107866})}; call(G.padPut_5809, undefined, t274286, uint32_t(1)); });
}
}
if (equal(g_107858, TX(93))) {
{
if ((equal(k_107859, TX(18881)) || equal(k_107859, TX(18882)))) {
(void)({ const Value t274287[] = {({ Obj* t274288 = object(2); { const Name k_ = nameOf(k_107859); t274288->put(k_, Value(num(v_107857))); } t274288->put(NM(16), Value(object())); Value{t274288}; })}; call(G.padPut_5809, undefined, t274287, uint32_t(1)); });
} else {
(void)({ const Value t274289[] = {({ Obj* t274290 = object(1); { const Name k_ = nameOf(k_107859); t274290->put(k_, (equal(k_107859, TX(2711)) ? v_107857 : Value(num(v_107857)))); } Value{t274290}; })}; call(G.padPut_5809, undefined, t274289, uint32_t(1)); });
}
}
}
if (equal(p_107856, TX(2975))) {
return ({ const Value t274294 = f6059(v_107857, Value(true)); truthy(t274294) ? t274294 : Value(({ const double t274293 = 0.0; set(({ const Value t274291 = G.shEl_5777; ({ const Value t274292[] = {TX(4834)}; invoke(t274291, NM(2370), SITE(182107), t274292, uint32_t(1)); }); }), NM(2371), Value(t274293), SITE(182108)); t274293; })); });
}
if (equal(p_107856, TX(18883))) {
{
if (truthy(({ const Value t274295 = G.shown2_5779; ({ const Value t274296[] = {v_107857}; invoke(t274295, NM(57), SITE(182109), t274296, uint32_t(1)); }); }))) { (void)({ const Value t274297 = G.shown2_5779; ({ const Value t274298[] = {v_107857}; invoke(t274297, NM(496), SITE(182110), t274298, uint32_t(1)); }); });
 } else { (void)({ const Value t274299 = G.shown2_5779; ({ const Value t274300[] = {v_107857}; invoke(t274299, NM(232), SITE(182111), t274300, uint32_t(1)); }); });
 }
Value n3_107870 = ({ const Value t274301 = G.shEl_5777; ({ const Value t274302[] = {glue({TX(18884), v_107857, TX(13963)})}; invoke(t274301, NM(2370), SITE(182112), t274302, uint32_t(1)); }); });
(void)({ const bool t274305 = !truthy(({ const Value t274303 = G.shown2_5779; ({ const Value t274304[] = {v_107857}; invoke(t274303, NM(57), SITE(182113), t274304, uint32_t(1)); }); })); set(n3_107870, NM(952), Value(t274305), SITE(182114)); t274305; });
(void)({ const Value t274306 = b_107855; ({ const Value t274307[] = {TX(18885), ({ const Value t274308 = G.shown2_5779; ({ const Value t274309[] = {v_107857}; invoke(t274308, NM(57), SITE(182115), t274309, uint32_t(1)); }); })}; invoke(t274306, NM(2357), SITE(182116), t274307, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_107858, TX(58))) {
{
(void)({ Value t274311 = get(G.S36_5579, NM(2285), SITE(182117)); ({ const double t274310 = num(v_107857); put(t274311, k_107859, Value(t274310)); t274310; }); });
(void)({ const Value t274312 = G.store4_4336; ({ const Value t274313[] = {TX(58), get(G.S36_5579, NM(2285), SITE(182118))}; invoke(t274312, NM(179), SITE(182119), t274313, uint32_t(2)); }); });
(void)({ const Value t274314 = G.pa_5561; ({ const Value t274315[] = {get(G.S36_5579, NM(2285), SITE(182120))}; invoke(t274314, NM(2369), SITE(182121), t274315, uint32_t(1)); }); });
(void)f6023();
if (!equal(k_107859, TX(4593))) {
(void)({ const Value t274316[] = {Value(function(w21221, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1030), SITE(182122)), undefined, t274316, uint32_t(2)); });
}
}
}
if ((equal(p_107856, TX(18886)) && !truthy(({ const Value t274317 = get(b_107855, NM(18), SITE(182123)); ({ const Value t274318[] = {TX(2415)}; invoke(t274317, NM(2346), SITE(182124), t274318, uint32_t(1)); }); })))) {
{
(void)f6021();
(void)({ const Value t274319 = G.drivers_4338; ({ const Value t274320[] = {Value(num(v_107857))}; invoke(t274319, NM(599), SITE(182125), t274320, uint32_t(1)); }); });
return ({ const Value t274321 = global(NM(2581), SITE(182126)); invoke(t274321, NM(4047), SITE(182127), nullptr, uint32_t(0)); });
}
}
if (equal(p_107856, TX(18887))) {
{
(void)f6021();
(void)({ const Value t274322 = G.drivers_4338; ({ const Value t274323[] = {TX(2)}; invoke(t274322, NM(232), SITE(182128), t274323, uint32_t(1)); }); });
return ({ const Value t274324 = global(NM(2581), SITE(182129)); invoke(t274324, NM(4047), SITE(182130), nullptr, uint32_t(0)); });
}
}
if (equal(p_107856, TX(18888))) {
{
if (!truthy(G.sureD_5818)) {
(void)(G.sureD_5818 = ({ const Value t274325[] = {Value(function(w21222, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182131)), undefined, t274325, uint32_t(2)); }));
} else {
{
(void)({ const Value t274326[] = {G.sureD_5818}; call(global(NM(1214), SITE(182132)), undefined, t274326, uint32_t(1)); });
(void)(G.sureD_5818 = Value(0.0));
(void)({ Value t274328 = G.S36_5579; ({ const Value t274327 = ({ 0.0; undefined; }); set(t274328, NM(2320), t274327, SITE(182133)); t274327; }); });
(void)({ const Value t274329 = G.drivers_4338; ({ const Value t274330[] = {get(get(G.drivers_4338, NM(939), SITE(182134)), NM(49), SITE(182135))}; invoke(t274329, NM(2376), SITE(182136), t274330, uint32_t(1)); }); });
return ({ const Value t274331 = global(NM(2581), SITE(182137)); invoke(t274331, NM(4047), SITE(182138), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_107856, TX(2418))) {
{
(void)({ const Value t274332[] = {glue({TX(18889), get(get(G.drivers_4338, NM(939), SITE(182140)), NM(64), SITE(182141)), TX(14130)}), ({ const Value t274333 = G.drivers_4338; invoke(t274333, NM(3356), SITE(182142), nullptr, uint32_t(0)); })}; call(global(NM(4061), SITE(182139)), undefined, t274332, uint32_t(2)); });
}
}
if (equal(p_107856, TX(18890))) {
{
(void)({ const Value t274334[] = {Value(function(w21223, "", 1, {b_107855}, 2))}; call(global(NM(4062), SITE(182143)), undefined, t274334, uint32_t(1)); });
return undefined;
}
}
if (equal(p_107856, TX(18671))) {
{
(void)({ Value t274336 = G.S36_5579; ({ const double t274335 = num(v_107857); set(t274336, NM(2336), Value(t274335), SITE(182144)); t274335; }); });
(void)({ const Value t274337 = G.store4_4336; ({ const Value t274338[] = {TX(18671), get(G.S36_5579, NM(2336), SITE(182145))}; invoke(t274337, NM(179), SITE(182146), t274338, uint32_t(2)); }); });
if (!truthy(get(G.S36_5579, NM(2336), SITE(182147)))) {
(void)f6027(Value(true));
}
(void)f6023();
}
}
if (equal(p_107856, TX(2974))) {
(void)f6056(Value(num(v_107857)), undefined);
}
if (equal(g_107858, TX(18891))) {
(void)f6055(k_107859, Value(num(v_107857)));
}
if (truthy(({ const Value t274344 = ({ const Value t274343 = ({ const Value t274342 = ({ const Value t274341 = get(G.S36_5579, NM(1783), SITE(182148)); !truthy(t274341) ? t274341 : ({ const Value t274339 = listed({TX(2440), TX(2802), TX(18507), TX(3336), TX(4803), TX(18892)}); ({ const Value t274340[] = {p_107856}; invoke(t274339, NM(277), SITE(182149), t274340, uint32_t(1)); }); }); }); !truthy(t274342) ? t274342 : Value(!equal(v_107857, TX(4626))); }); !truthy(t274343) ? t274343 : Value(!equal(v_107857, TX(18496))); }); !truthy(t274344) ? t274344 : Value(!equal(v_107857, TX(18506))); }))) {
return undefined;
}
if ((equal(p_107856, TX(4739)) && !truthy(get(G.S36_5579, NM(1783), SITE(182150))))) {
(void)f6010(v_107857, undefined);
}
if (equal(p_107856, TX(2440))) {
{
(void)({ Value t274348 = G.S36_5579; ({ const double t274347 = ({ Value t274346 = G.S36_5579; ({ const double t274345 = num(v_107857); set(t274346, NM(1337), Value(t274345), SITE(182151)); t274345; }); }); set(t274348, NM(337), Value(t274347), SITE(182152)); t274347; }); });
(void)({ const Value t274349 = G.store4_4336; ({ const Value t274350[] = {TX(2440), get(G.S36_5579, NM(337), SITE(182153))}; invoke(t274349, NM(179), SITE(182154), t274350, uint32_t(2)); }); });
(void)f6015(undefined);
if (equal(get(G.S36_5579, NM(322), SITE(182155)), TX(192))) {
(void)({ const Value t274351 = G.garage2_5829; ({ const Value t274352[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t274351, NM(371), SITE(182156), t274352, uint32_t(1)); }); });
}
}
}
if (equal(p_107856, TX(2802))) {
{
(void)({ const Value t274353 = v_107857; set(G.S36_5579, NM(1756), t274353, SITE(182157)); t274353; });
(void)({ const Value t274354 = G.store4_4336; ({ const Value t274355[] = {TX(2802), v_107857}; invoke(t274354, NM(179), SITE(182158), t274355, uint32_t(2)); }); });
(void)f6032();
}
}
if (equal(p_107856, TX(18507))) {
{
(void)({ Value t274357 = G.S36_5579; ({ const double t274356 = num(v_107857); set(t274357, NM(2344), Value(t274356), SITE(182159)); t274356; }); });
(void)({ const Value t274358 = G.store4_4336; ({ const Value t274359[] = {TX(18507), Value(num(v_107857))}; invoke(t274358, NM(179), SITE(182160), t274359, uint32_t(2)); }); });
(void)f6032();
}
}
if (equal(p_107856, TX(3336))) {
{
(void)({ Value t274361 = G.S36_5579; ({ const double t274360 = num(v_107857); set(t274361, NM(1737), Value(t274360), SITE(182161)); t274360; }); });
(void)({ const Value t274362 = G.store4_4336; ({ const Value t274363[] = {TX(3336), Value(num(v_107857))}; invoke(t274362, NM(179), SITE(182162), t274363, uint32_t(2)); }); });
(void)f6023();
(void)({ Value t274365 = G.strip4_5571; ({ const Value t274364 = get(G.S36_5579, NM(1737), SITE(182163)); set(t274365, NM(1737), t274364, SITE(182164)); t274364; }); });
}
}
if (equal(p_107856, TX(994))) {
{
(void)({ Value t274367 = G.S36_5579; ({ const double t274366 = num(v_107857); set(t274367, NM(726), Value(t274366), SITE(182165)); t274366; }); });
(void)({ const Value t274368 = G.store4_4336; ({ const Value t274369[] = {TX(994), get(G.S36_5579, NM(726), SITE(182166))}; invoke(t274368, NM(179), SITE(182167), t274369, uint32_t(2)); }); });
(void)f6023();
}
}
if (equal(g_107858, TX(14217))) {
{
(void)({ const Value t274370 = G.tour_5823; ({ const Value t274371[] = {k_107859, Value(num(v_107857))}; invoke(t274370, NM(448), SITE(182168), t274371, uint32_t(2)); }); });
(void)({ const Value t274372 = G.tour_5823; invoke(t274372, NM(371), SITE(182169), nullptr, uint32_t(0)); });
if (equal(k_107859, TX(1763))) {
(void)call(G.homeland_5741, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_107856, TX(18624)) && !truthy(get(G.S36_5579, NM(1783), SITE(182170))))) {
{
Value n3_107872 = ({ const Value t274373 = G.tour_5823; ({ const Value t274374[] = {v_107857}; invoke(t274373, NM(4063), SITE(182171), t274374, uint32_t(1)); }); });
if (truthy(n3_107872)) {
{
(void)({ const Value t274375 = G.tour_5823; invoke(t274375, NM(371), SITE(182172), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5579, NM(1019), SITE(182173)), TX(2787))) {
{
(void)({ const Value t274376 = G.host3_5560; ({ const Value t274377[] = {TX(4803)}; invoke(t274376, NM(2317), SITE(182174), t274377, uint32_t(1)); }); });
(void)({ const Value t274378[] = {add(n3_107872, TX(18893)), TX(2), Value(4000.0)}; call(G.say3_6970, undefined, t274378, uint32_t(3)); });
}
}
(void)f6059(G.sheet9_5774, undefined);
if (!equal(get(G.S36_5579, NM(322), SITE(182175)), TX(2787))) {
(void)f6066(TX(2787), undefined);
}
return undefined;
}
}
}
}
if (equal(p_107856, TX(18894))) {
{
(void)({ const Value t274379 = G.tour_5823; invoke(t274379, NM(1273), SITE(182176), nullptr, uint32_t(0)); });
(void)({ const Value t274380 = G.tour_5823; invoke(t274380, NM(371), SITE(182177), nullptr, uint32_t(0)); });
}
}
if (equal(g_107858, TX(3172))) {
{
(void)({ Value t274382 = get(G.S36_5579, NM(1034), SITE(182178)); ({ const double t274381 = num(v_107857); put(t274382, k_107859, Value(t274381)); t274381; }); });
(void)({ const Value t274383 = G.store4_4336; ({ const Value t274384[] = {TX(3172), get(G.S36_5579, NM(1034), SITE(182179))}; invoke(t274383, NM(179), SITE(182180), t274384, uint32_t(2)); }); });
if (equal(k_107859, TX(18895))) {
(void)({ const Value t274385 = G.report_203; ({ const Value t274386[] = {Value(num(v_107857))}; invoke(t274385, NM(363), SITE(182181), t274386, uint32_t(1)); }); });
}
(void)f6058();
if (equal(get(G.S36_5579, NM(322), SITE(182182)), TX(192))) {
(void)({ const Value t274387 = G.garage2_5829; ({ const Value t274388[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t274387, NM(371), SITE(182183), t274388, uint32_t(1)); }); });
}
}
}
if (equal(g_107858, TX(18896))) {
{
(void)({ Value t274390 = get(G.S36_5579, NM(2361), SITE(182184)); ({ const double t274389 = num(v_107857); put(t274390, k_107859, Value(t274389)); t274389; }); });
(void)({ const Value t274391 = G.store4_4336; ({ const Value t274392[] = {TX(18896), get(G.S36_5579, NM(2361), SITE(182185))}; invoke(t274391, NM(179), SITE(182186), t274392, uint32_t(2)); }); });
(void)f6058();
if (equal(k_107859, TX(18897))) {
{
(void)({ const Value t274393 = TX(2); set(G.tilt_5772, NM(520), t274393, SITE(182187)); t274393; });
(void)call(G.tiltNow_5773, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_107856, TX(14202))) {
{
Value l_107873 = ({ Arr* t274394 = array(1); spread(t274394, ({ const Value t274395 = get(get(G.S36_5579, NM(1034), SITE(182188)), NM(84), SITE(182189)); truthy(t274395) ? t274395 : G.SIDE_STD_77; })); Value{t274394}; });
if (!truthy(v_107857)) {
(void)(l_107873 = null);
} else {
if (truthy(({ const Value t274396 = l_107873; ({ const Value t274397[] = {v_107857}; invoke(t274396, NM(277), SITE(182190), t274397, uint32_t(1)); }); }))) {
(void)(l_107873 = ({ const Value t274398 = l_107873; ({ const Value t274399[] = {Value(function(w21224, "", 1, {v_107857}, 2))}; invoke(t274398, NM(52), SITE(182191), t274399, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t274400 = l_107873; ({ const Value t274401[] = {v_107857}; invoke(t274400, NM(2), SITE(182192), t274401, uint32_t(1)); }); });
if (less(lengthOf(l_107873, SITE(182193)), Value(8.0), 1)) {
(void)({ const Value t274402 = l_107873; invoke(t274402, NM(242), SITE(182194), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t274404 = get(G.S36_5579, NM(1034), SITE(182195)); ({ const Value t274403 = l_107873; set(t274404, NM(84), t274403, SITE(182196)); t274403; }); });
(void)({ const Value t274405 = G.store4_4336; ({ const Value t274406[] = {TX(3172), get(G.S36_5579, NM(1034), SITE(182197))}; invoke(t274405, NM(179), SITE(182198), t274406, uint32_t(2)); }); });
(void)f6058();
}
}
if (equal(p_107856, TX(4803))) {
(void)({ const Value t274407 = G.RESET_5815; const Value t274408 = element(t274407, v_107857); call(t274408, t274407, nullptr, uint32_t(0)); });
}
if (equal(p_107856, TX(18892))) {
{
if (!truthy(G.sure2_5817)) {
{
(void)(G.sure2_5817 = ({ const Value t274409[] = {Value(function(w21225, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182199)), undefined, t274409, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t274410[] = {G.sure2_5817}; call(global(NM(1214), SITE(182200)), undefined, t274410, uint32_t(1)); });
(void)(G.sure2_5817 = Value(0.0));
(void)({ const double t274411 = 1.0; set(G.S36_5579, NM(422), Value(t274411), SITE(182201)); t274411; });
for (Walk t274412(({ const Value t274413 = global(NM(50), SITE(182202)); ({ const Value t274414[] = {G.RESET_5815}; invoke(t274413, NM(1296), SITE(182203), t274414, uint32_t(1)); }); })); t274412.next();) { Value f3_107875 = t274412.now();
(void)call(f3_107875, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6059(G.sheet9_5774, Value(true));
(void)f6062();
return undefined;
}
// function 174367
Value w21221(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274438 = G.pa_5561; ({ const Value t274439[] = {Value(2.0), TX(18401)}; invoke(t274438, NM(967), SITE(182213), t274439, uint32_t(2)); }); });
}
// find 174858
Value w21300(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274671 = G.pad2_5848; invoke(t274671, NM(355), SITE(182425), nullptr, uint32_t(0)); });
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f35, "townfolk.js:32 h4"},
{(const void*)f80, "shadows.js:40 hull"},
{(const void*)w111, "mould.js:22 closePath"},
{(const void*)w118, "mould.js:26 rect"},
{(const void*)w140, "germanykit.js:18 dimBox"},
{(const void*)f193, "germanyview.js:105 dyke"},
{(const void*)f205, "germanyview.js:113 at14"},
{(const void*)f284, "germanyland.js:117 chimney3"},
{(const void*)w287, "germanyland.js:128 function"},
{(const void*)f390, "road.js:48 code"},
{(const void*)f420, "road.js:187 of3"}, {(const void*)w420, "road.js:187 of3"},
{(const void*)w453, "road.js:253 function"},
{(const void*)f461, "roadfine.js:48 inside4"},
{(const void*)w482, "roadcars.js:99 function"},
{(const void*)f515, "massif.js:22 all6"},
{(const void*)f717, "wildkin.js:53 neck"},
{(const void*)f734, "wildkin.js:132 ear"},
{(const void*)f760, "moonsuit.js:8 wear2"},
{(const void*)f797, "roadstop.js:16 near13"}, {(const void*)w797, "roadstop.js:16 near13"},
{(const void*)w860, "restplace.js:40 function"},
{(const void*)w904, "stationlocal.js:54 function"},
{(const void*)g920, "stationlocal.js:61 function"}, {(const void*)w920, "stationlocal.js:61 function"},
{(const void*)w964, "stationlocal.js:91 function"},
{(const void*)g1411, "stationmoon.js:20 function"}, {(const void*)w1411, "stationmoon.js:20 function"},
{(const void*)w1650, "carart.js:1375 function"},
{(const void*)f1654, "carart.js:1386 crease"},
{(const void*)f1669, "carart.js:1419 seg2"},
{(const void*)w1781, "shopwrecks.js:42 function"},
{(const void*)f2104, "roadview.js:515 herd"}, {(const void*)w2104, "roadview.js:515 herd"},
{(const void*)f2215, "roadview.js:158 turn5"}, {(const void*)w2215, "roadview.js:158 turn5"},
{(const void*)f2269, "roadview.js:265 inCut"},
{(const void*)w2329, "roadview.js:762 function"},
{(const void*)f2341, "roadview.js:789 feet3"},
{(const void*)f2394, "tow.js:14 dim12"}, {(const void*)w2394, "tow.js:14 dim12"},
{(const void*)w2525, "nevadaland.js:165 has"},
{(const void*)w2533, "nevadaland.js:174 function"},
{(const void*)w2828, "asiaplaces.js:135 function"},
{(const void*)w2919, "floridaview.js:306 function"},
{(const void*)f2977, "floridaplaces.js:122 p"},
{(const void*)f3120, "mooncity.js:116 t"},
{(const void*)w3216, "mooncity.js:231 function"},
{(const void*)f3263, "moonlockview.js:37 lockWalls"},
{(const void*)w3305, "moonlockview.js:131 function"},
{(const void*)w3413, "japankit.js:184 function"},
{(const void*)f3437, "japantokyo.js:72 half5"},
{(const void*)f3500, "japantokyo.js:176 back5"}, {(const void*)w3500, "japantokyo.js:176 back5"},
{(const void*)f3516, "japantokyo.js:206 poles"},
{(const void*)w3622, "japanplaces.js:91 function"},
{(const void*)f3667, "coarse.js:46 r"},
{(const void*)f3712, "portal.js:29 mouths"},
{(const void*)f3734, "borewall.js:7 lit6"},
{(const void*)w3739, "borewall.js:9 function"},
{(const void*)w3742, "borewall.js:16 function"},
{(const void*)w3826, "sites.js:312 function"},
{(const void*)f3834, "sites.js:317 own8"},
{(const void*)w3976, "form3.js:149 ring6"},
{(const void*)w3990, "form3.js:109 function"},
{(const void*)w4025, "form3.js:131 function"},
{(const void*)f4037, "form3.js:167 b0"},
{(const void*)f4074, "houses.js:21 at14"},
{(const void*)w4151, "cast.js:51 function"},
{(const void*)f4244, "lines.js:23 spot6"},
{(const void*)f4281, "cliffs.js:15 Y"},
{(const void*)f4307, "wetland.js:23 r"},
{(const void*)w4387, "solid.js:24 rear"},
{(const void*)w4459, "solid.js:75 f3"},
{(const void*)w4491, "solid.js:93 function"},
{(const void*)w4559, "traffic.js:28 function"},
{(const void*)w4634, "fleet.js:11 function"},
{(const void*)w4764, "ground.js:29 function"},
{(const void*)f4819, "builder.js:64 amends"},
{(const void*)w4886, "builder.js:45 begin"},
{(const void*)w4901, "builder.js:56 dream"},
{(const void*)w4993, "career.js:283 function"},
{(const void*)f5053, "career.js:447 driveOffers"},
{(const void*)w5238, "shopyard.js:29 function"},
{(const void*)w5248, "shoprudy.js:31 function"},
{(const void*)w5256, "shoprudy.js:33 function"},
{(const void*)w5346, "shopunder.js:39 function"},
{(const void*)w5406, "shopollie.js:94 function"},
{(const void*)w5472, "shopdrive.js:48 function"},
{(const void*)w5487, "shophome.js:48 function"},
{(const void*)w5580, "shopshed.js:130 function"},
{(const void*)w5640, "shopshed.js:219 function"},
{(const void*)w5663, "shopshed.js:240 function"},
{(const void*)f5730, "shopshed.js:300 filmOf"},
{(const void*)w5888, "shopdeal.js:27 function"},
{(const void*)w5891, "shopdeal.js:66 view"},
{(const void*)w5926, "shopbig.js:12 function"},
{(const void*)f5983, "storynear.js:67 bust2"},
{(const void*)w5995, "storynear.js:90 function"},
{(const void*)w6039, "main.js:185 function"},
{(const void*)f6062, "main.js:451 buttons"},
{(const void*)w6110, "clocks.js:1 chief"},
{(const void*)w6150, "draw.js:82 peaks"},
{(const void*)w6271, "dials2.js:32 max"},
{(const void*)w6288, "dials2.js:71 function"},
{(const void*)w6291, "dials2.js:75 back"},
{(const void*)w6293, "dials2.js:82 back"},
{(const void*)w6371, "dials2.js:303 function"},
{(const void*)w6458, "dials.js:43 cap"},
{(const void*)w6535, "dials.js:151 press"},
{(const void*)w6603, "dials.js:323 live"},
{(const void*)w6628, "dials.js:381 X"},
{(const void*)w6693, "dials.js:446 live"},
{(const void*)f6788, "clocks.js:92 X"},
{(const void*)w6913, "report.js:36 look7"},
{(const void*)w6921, "report.js:42 function"},
{(const void*)w7135, "water.js:86 near"},
{(const void*)w7212, "germanchurches.js:29 draw"},
{(const void*)w7559, "germanyland.js:169 function"},
{(const void*)w7560, "germanyland.js:171 function"},
{(const void*)w7623, "germanylittles.js:65 cranes"},
{(const void*)w7716, "roadcars.js:68 lorry"},
{(const void*)w7737, "roadhorn.js:13 pickWay"},
{(const void*)w7818, "roadclose.js:9 constructor"},
{(const void*)w7858, "roadknown.js:11 pay"},
{(const void*)w7911, "roadhand.js:11 constructor"},
{(const void*)w7929, "roadhand.js:42 near"},
{(const void*)w7993, "traffic.js:47 look"},
{(const void*)w7995, "traffic.js:55 lean"},
{(const void*)w8002, "traffic.js:71 steer"},
{(const void*)w8016, "traffic.js:160 function"},
{(const void*)w8070, "figure.js:46 sittalk"},
{(const void*)w8108, "figure.js:84 head"},
{(const void*)w8149, "figure.js:126 gun"},
{(const void*)w8284, "roadyard.js:48 into"},
{(const void*)w8320, "stationroom.js:26 function"},
{(const void*)w8393, "roadstop.js:169 function"},
{(const void*)w8707, "stationlife.js:194 behind"},
{(const void*)w8759, "stationlife.js:253 courier"},
{(const void*)w8782, "stationlife.js:262 hat"},
{(const void*)w9055, "shopthings.js:1 gearbox"},
{(const void*)w9185, "roadage.js:157 function"},
{(const void*)w9194, "cloudpaint.js:11 function"},
{(const void*)w9252, "leaf.js:5 size"},
{(const void*)w9303, "weather.js:81 begin"},
{(const void*)w9310, "weather.js:99 field"},
{(const void*)w9394, "wild.js:128 beat"},
{(const void*)w9409, "wild.js:146 function"},
{(const void*)w9447, "weatherview.js:83 function"},
{(const void*)w9517, "shopthings.js:58 stand2"},
{(const void*)w9653, "roaddust.js:6 clamp10"},
{(const void*)w9693, "light.js:29 function"},
{(const void*)w9719, "light.js:194 function"},
{(const void*)w9730, "stills.js:24 draw"},
{(const void*)w9761, "roadview.js:105 boulder"},
{(const void*)w9834, "alpssights.js:57 malga"},
{(const void*)w9836, "alpssights.js:59 function"},
{(const void*)w9982, "alpsregions.js:8 regions4"},
{(const void*)w10035, "alpslittles.js:58 function"},
{(const void*)w10083, "tow.js:7 ready5"},
{(const void*)w10084, "tow.js:17 hexed"},
{(const void*)f10092, "nevadaview.js:11 Y"}, {(const void*)w10092, "nevadaview.js:11 Y"},
{(const void*)w10110, "nevadaview.js:32 paloverde"},
{(const void*)w10126, "nevadaview.js:41 pinyon"},
{(const void*)w10143, "nevadaview.js:166 function"},
{(const void*)w10148, "nevadaview.js:188 crater"},
{(const void*)w10268, "nevadaland.js:26 stem"},
{(const void*)w10305, "nevadaland.js:144 typeOf"},
{(const void*)w10367, "lap.js:11 broad"},
{(const void*)w10542, "nevadalittles.js:27 walkers"},
{(const void*)w10580, "nevadalittles.js:86 mascots"},
{(const void*)w10673, "nevadacity.js:7 function"},
{(const void*)w10880, "africalittles.js:53 tortoises"},
{(const void*)w10945, "africaview.js:17 function"},
{(const void*)f10949, "africaview.js:19 arm3"},
{(const void*)w11065, "africamarket.js:6 function"},
{(const void*)w11086, "africamarket.js:23 function"},
{(const void*)w11122, "africamarket.js:58 along"},
{(const void*)w11167, "asiaview.js:48 banyan"},
{(const void*)w11168, "asiaview.js:49 fern"},
{(const void*)w11267, "asiaview.js:338 ricedry"},
{(const void*)w11274, "asiaview.js:348 waterlights"},
{(const void*)w11294, "asiaview.js:419 room"},
{(const void*)w11430, "africaplaces.js:24 lakes"},
{(const void*)w11451, "africaplaces.js:134 painttowers"},
{(const void*)w11581, "africa.js:86 species"},
{(const void*)w11644, "asiabazaar.js:35 bikes"},
{(const void*)w11661, "asiabazaar.js:57 function"},
{(const void*)w11679, "asiabazaar.js:81 function"},
{(const void*)w11688, "asia.js:9 flat4"},
{(const void*)w11715, "asia.js:86 species"},
{(const void*)w11757, "floridaview.js:31 seagrape"},
{(const void*)w11836, "floridaview.js:214 function"},
{(const void*)w11899, "floridaview.js:285 armadillo"},
{(const void*)w11907, "floridaview.js:296 buoyqueue"},
{(const void*)w11996, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12007, "floridaplaces.js:202 function"},
{(const void*)w12110, "floridacity.js:9 free"},
{(const void*)w12142, "florida.js:9 key"},
{(const void*)w12188, "florida.js:98 species"},
{(const void*)w12381, "moontown.js:112 sun"},
{(const void*)w12409, "mooncity.js:16 domePlace"},
{(const void*)w12418, "mooncity.js:27 up2"},
{(const void*)w12500, "moonlockview.js:60 hexa"},
{(const void*)w12503, "moonlockview.js:62 function"},
{(const void*)f12574, "moonstation.js:71 mat5"}, {(const void*)w12574, "moonstation.js:71 mat5"},
{(const void*)w12634, "dreamview.js:130 pts"},
{(const void*)w12720, "japankit.js:71 function"},
{(const void*)f12779, "japantokyo.js:26 r"},
{(const void*)f12786, "japantokyo.js:35 q2"},
{(const void*)w12829, "japansights.js:4 at6"},
{(const void*)w12965, "japanlittles.js:55 keitruckpark"},
{(const void*)w13015, "japanlittles.js:102 dango"},
{(const void*)w13037, "japanlittles.js:124 tsunamisign"},
{(const void*)w13141, "track.js:9 true"},
{(const void*)w13151, "track.js:37 bow2"},
{(const void*)w13154, "stamps.js:5 sheet"},
{(const void*)w13175, "stamps.js:30 go4"},
{(const void*)w13201, "coarse.js:6 mixc5"},
{(const void*)f13258, "rails.js:77 wheels2"},
{(const void*)w13287, "sites.js:21 pick"},
{(const void*)w13323, "sites.js:69 each"},
{(const void*)w13332, "sites.js:78 ball"},
{(const void*)w13368, "sites.js:135 cones"},
{(const void*)f13435, "sites.js:234 hut8"},
{(const void*)w13445, "sites.js:306 hands"},
{(const void*)w13469, "backs.js:4 function"},
{(const void*)w13602, "moon.js:108 own"},
{(const void*)f13606, "moon.js:111 at14"}, {(const void*)w13606, "moon.js:111 at14"},
{(const void*)f13618, "moon.js:115 u"},
{(const void*)w13662, "moon.js:152 tube"},
{(const void*)w13702, "moon.js:160 avenue"},
{(const void*)w13726, "moon.js:167 function"},
{(const void*)w13870, "loose.js:4 mix9"},
{(const void*)w13991, "scene.js:100 function"},
{(const void*)w14144, "scene.js:237 function"},
{(const void*)w14171, "scene.js:260 function"},
{(const void*)w14230, "sky.js:16 one8"},
{(const void*)w14284, "pen.js:44 wheel"},
{(const void*)w14302, "solid.js:157 turnOf2"},
{(const void*)w14303, "solid.js:157 function"},
{(const void*)w14329, "traffic.js:61 slats"},
{(const void*)w14475, "traffic.js:321 nose"},
{(const void*)w14498, "traffic.js:367 nose"},
{(const void*)w14644, "traffic.js:631 dust"},
{(const void*)w14681, "traffic.js:669 lid"},
{(const void*)w14727, "eight.js:271 dash"},
{(const void*)w14763, "eight.js:649 draw"},
{(const void*)w14772, "young.js:5 R"},
{(const void*)w14783, "young.js:13 function"},
{(const void*)w14893, "street.js:13 under7"},
{(const void*)w14908, "street.js:149 dash"},
{(const void*)w14991, "icons.js:251 rear"},
{(const void*)w15054, "cars3.js:83 dash"},
{(const void*)w15055, "cars3.js:97 draw"},
{(const void*)w15084, "cars3.js:378 bonnet"},
{(const void*)w15134, "cars2.js:386 draw"},
{(const void*)w15180, "hoods.js:20 function"},
{(const void*)w15245, "hoods.js:109 draw"},
{(const void*)w15272, "out.js:22 function"},
{(const void*)w15277, "out.js:28 rod"},
{(const void*)f15301, "out.js:60 bx2"},
{(const void*)f15439, "moonview.js:89 quad2"},
{(const void*)w15501, "others.js:51 function"},
{(const void*)w15644, "view.js:155 shade"},
{(const void*)w15680, "room.js:47 U"},
{(const void*)w15835, "glass.js:3 clamp15"},
{(const void*)w15952, "scene.js:288 playing"},
{(const void*)w15960, "scene.js:321 boxGoes"},
{(const void*)w15974, "scene.js:379 function"},
{(const void*)w16086, "crash.js:84 crush"},
{(const void*)w16136, "ride.js:54 free"},
{(const void*)w16381, "crowd.js:258 fetch"},
{(const void*)w16399, "crowd.js:285 function"},
{(const void*)w16445, "surroundlife.js:40 function"},
{(const void*)w16525, "surroundlife.js:125 function"},
{(const void*)w16542, "surroundlife.js:143 function"},
{(const void*)w16674, "surround.js:70 function"},
{(const void*)w16690, "surround.js:88 function"},
{(const void*)w16779, "surround.js:166 function"},
{(const void*)w17055, "announcer.js:79 function"},
{(const void*)w17126, "stage.js:41 helps"},
{(const void*)f17129, "stage.js:45 act5"},
{(const void*)w17132, "stage.js:60 function"},
{(const void*)w17333, "roadaid.js:11 clear"},
{(const void*)f17397, "tour.js:84 go4"},
{(const void*)w17407, "tour.js:111 note2"},
{(const void*)w17499, "pad.js:39 poll"},
{(const void*)w17536, "builder.js:10 function"},
{(const void*)w17559, "story.js:57 none"},
{(const void*)w17609, "story.js:149 act"},
{(const void*)w17633, "story.js:199 tease"},
{(const void*)w17760, "story.js:415 log"},
{(const void*)w17856, "career.js:111 whose"},
{(const void*)w17910, "career.js:243 basis"},
{(const void*)w18007, "career.js:485 function"},
{(const void*)w18215, "career.js:692 function"},
{(const void*)w18222, "career.js:724 otherBuilder"},
{(const void*)w18290, "career.js:980 function"},
{(const void*)w18397, "career.js:1048 function"},
{(const void*)w18550, "shopcar.js:33 function"},
{(const void*)w18628, "shopollie.js:1 idle"},
{(const void*)w18869, "shopdrive.js:61 function"},
{(const void*)w18934, "shophome.js:81 function"},
{(const void*)w18988, "shophome.js:131 function"},
{(const void*)w18998, "shophome.js:135 at"},
{(const void*)w19134, "shopshed.js:155 function"},
{(const void*)w19197, "shoplife.js:4 S23"},
{(const void*)w19204, "shoplife.js:20 at"},
{(const void*)w19219, "shoplife.js:23 function"},
{(const void*)w19330, "shoplife.js:70 function"},
{(const void*)w19377, "shopsound.js:31 put6"},
{(const void*)w19412, "shop.js:27 act"},
{(const void*)w19539, "shopview.js:37 function"},
{(const void*)f19560, "shopdeal.js:16 low9"},
{(const void*)w19688, "firstplaces.js:18 arm3"},
{(const void*)w19691, "firstplaces.js:29 box"},
{(const void*)w19736, "firstplaces.js:117 sign"},
{(const void*)w19872, "firstevening.js:179 function"},
{(const void*)w19902, "tin.js:40 function"},
{(const void*)w20005, "weekcard.js:29 splash"},
{(const void*)w20064, "weekcard.js:101 back"},
{(const void*)w20066, "weekcard.js:101 function"},
{(const void*)w20147, "weekcard.js:151 function"},
{(const void*)w20150, "weekcard.js:155 film"},
{(const void*)f20240, "storyart.js:21 ridge7"},
{(const void*)w20374, "storyart.js:119 function"},
{(const void*)w20405, "storyart.js:131 live"},
{(const void*)w20418, "storyart.js:136 live"},
{(const void*)w20447, "storyart.js:148 function"},
{(const void*)w20511, "storyart.js:188 function"},
{(const void*)w20561, "storyart.js:204 over"},
{(const void*)w20605, "storyart.js:219 live"},
{(const void*)w20611, "storyart.js:221 function"},
{(const void*)w20782, "careerview.js:159 function"},
{(const void*)w20820, "careerview.js:197 function"},
{(const void*)w20974, "main.js:205 far6"},
{(const void*)w21047, "main.js:286 function"},
{(const void*)w21057, "main.js:292 downUp"},
{(const void*)w21169, "main.js:390 function"},
{(const void*)w21215, "main.js:423 function"},
{(const void*)w21221, "main.js:427 function"},
{(const void*)w21300, "main.js:498 find"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
