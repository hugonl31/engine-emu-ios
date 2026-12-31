#include "game.hpp"
// function 8595
Value w16(const Call& c) { (void)c;   const Value seed2_7543 = c.fn->held_()[0]; const Value id_7544 = c.fn->held_()[1]; const Value top3_7539 = c.fn->held_()[2]; const Value L3_7545 = c.fn->held_()[3]; const Value out10_7547 = c.fn->held_()[4]; const Value land2_7540 = c.fn->held_()[5];  Value q2_7550 = c[0]; Value i_7551 = c[1]; 
Value end_7553 = ({ const Value t193 = ({ Value t191; t191 = ({ const Value t192 = element(top3_7539, add(i_7551, Value(1.0))); if (t192.none()) goto L190; get(t192, NM(7), SITE(116)); }); L190: t191; }); !t193.none() ? t193 : L3_7545; });
if (((!equal(get(q2_7550, NM(64), SITE(117)), TX(29)) && !equal(get(q2_7550, NM(64), SITE(118)), TX(30))) && !equal(get(q2_7550, NM(64), SITE(119)), TX(31)))) {
{
(void)({ const Value t194 = out10_7547; ({ const Value t195[] = {q2_7550}; invoke(t194, NM(2), SITE(120), t195, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7554 = (equal(get(q2_7550, NM(64), SITE(126)), TX(30)) ? listed({listed({TX(32), ({ const Value t196 = get(land2_7540, NM(68), SITE(121)); !t196.none() ? t196 : Value((equal(get(land2_7540, NM(49), SITE(124)), TX(35)) ? 0.6 : (equal(get(land2_7540, NM(49), SITE(123)), TX(34)) ? 0.5 : (equal(get(land2_7540, NM(49), SITE(122)), TX(33)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7550, NM(64), SITE(125)), TX(29)) ? listed({listed({TX(36), Value(0.3)})}) : listed({listed({TX(37), Value(0.4)}), listed({TX(38), Value(0.3)}), listed({TX(39), Value(0.3)})})));
Value u_7555 = f17(0.0, seed2_7543, id_7544, i_7551); Value made4_7556 = (equal(get(q2_7550, NM(64), SITE(127)), TX(30)) ? TX(30) : TX(29));
for (Walk t197(all6_7554); t197.next();) { const Value t198 = listOf(t197.now()); Value k_7558 = element(t198, 0.0); Value p_7559 = element(t198, 1.0);
if (less((u_7555 = Value((num(u_7555) - num(p_7559)))), Value(0.0), 0)) {
{
(void)(made4_7556 = k_7558);
break;
}
}
}
(void)({ const Value t199 = out10_7547; ({ const Value t200[] = {({ Obj* t201 = object(3); copyInto(t201, q2_7550); t201->put(NM(66), made4_7556); t201->put(NM(65), ({ Value t202 = get(q2_7550, NM(65), SITE(128)); add(t202, Value((equal(made4_7556, TX(32)) ? 0.15 : (equal(made4_7556, TX(36)) ? (-0.08) : 0.0)))); })); Value{t201}; })}; invoke(t199, NM(2), SITE(129), t200, uint32_t(1)); }); });
if (equal(get(q2_7550, NM(64), SITE(130)), TX(29))) {
{ Value x_7560 = ({ Value t204 = add(get(q2_7550, NM(7), SITE(131)), Value(1200.0)); add(t204, Value((2500.0 * num(f17(1.0, seed2_7543, id_7544, i_7551))))); }); double k_7561 = 0.0;
for (; ({ Value t205 = x_7560; less(t205, Value((num(end_7553) - 900.0)), 0); }); (k_7561 = (k_7561 + 1.0))) {
{
double len2_7562 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7561)), seed2_7543, id_7544, i_7551))));
if (less(f17((11.0 + (2.0 * k_7561)), seed2_7543, id_7544, i_7551), Value(0.45), 0)) {
(void)({ const Value t206 = out10_7547; ({ const Value t207[] = {made(SHAPE(1), {x_7560, TX(29), Value(0.14), TX(36)}), ({ Obj* t208 = object(5); t208->put(NM(7), add(x_7560, Value(len2_7562))); copyInto(t208, q2_7550); t208->put(NM(7), add(x_7560, Value(len2_7562))); t208->put(NM(66), made4_7556); t208->put(NM(65), get(q2_7550, NM(65), SITE(132))); Value{t208}; })}; invoke(t206, NM(2), SITE(133), t207, uint32_t(2)); }); });
}
(void)(x_7560 = ({ Value t209 = x_7560; add(t209, Value(((len2_7562 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7561)), seed2_7543, id_7544, i_7551)))))); }));
}
} }
}
return undefined;
}
// of3 9301
Value f27(Value l_7610, double n3_7611, Value r_7598) { 
return element(l_7610, double(i32(({ Value t330 = ({ const Value t329[] = {Value(n3_7611)}; call(r_7598, undefined, t329, uint32_t(1)); }); (num(t330) * num(lengthOf(l_7610, SITE(229)))); })) | i32(0.0)));
}
// hull 10085
Value f82(Value p_7994) { 
(void)({ const Value t818 = p_7994; ({ const Value t819[] = {Value(function(w83, "", 2, {}, 2))}; invoke(t818, NM(67), SITE(661), t819, uint32_t(1)); }); });

return ({ Arr* t820 = array(2); spread(t820, f85(p_7994)); spread(t820, f85(({ const Value t822 = ({ Arr* t821 = array(1); spread(t821, p_7994); Value{t821}; }); invoke(t822, NM(216), SITE(662), nullptr, uint32_t(0)); }))); Value{t820}; });
}
// function 10291
Value w99(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_8127 = num(c.fn->held_()[0]); Box* y02_8039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8035 = c.fn->held_()[2];  Value p_8135 = c[0]; 
return (truthy(({ Value t1032 = element(p_8135, 0.0); f91(t1032, element(p_8135, 1.0), y02_8039, leafy_8035); })) ? p_8135 : listed({({ const Value t1030[] = {element(p_8135, 0.0), Value(mid5_8127), Value(0.12)}; call(G.mix3_225, undefined, t1030, uint32_t(3)); }), Value(({ Value t1031 = y02_8039->v; Jmax(num(t1031), num(element(p_8135, 1.0))); }))}));
}
// dyke 12253
Value f195(Value K_8991, Value i0_8992, Value N8_8993, Value x02_8994, Value dx_8995, Value SP_8996, Value Y_8997) { Globals& G = *now_; 
const Value t2429 = K_8991; needObject(t2429); Value c2_8998 = get(t2429, NM(154), SITE(1621)); Value L3_8999 = get(t2429, NM(186), SITE(1622)); Value world_9000 = get(t2429, NM(144), SITE(1623)); Value land2_9001 = get(t2429, NM(78), SITE(1624)); Value PX_9002 = get(t2429, NM(311), SITE(1625)); Value PY_9003 = get(t2429, NM(312), SITE(1626)); Value css12_9004 = get(t2429, NM(248), SITE(1627)); Value mixc17_9005 = get(t2429, NM(249), SITE(1628)); Value tone3_9006 = get(t2429, NM(299), SITE(1629)); Value on13_9008 = Value(array());
{ double i_9013 = double(i32(num(i0_8992)) & i32(1.0));
for (; less(Value(i_9013), N8_8993, 0); (void)(i_9013 = (i_9013 + 2.0))) {
{
double X_9014 = (num(add(i0_8992, Value(i_9013))) * num(dx_8995));
(void)({ const Value t2431 = on13_9008; ({ const Value t2432[] = {listed({add(x02_8994, Value((i_9013 * num(SP_8996)))), element(Y_8997, i_9013), Value(({ Value t2437 = ({ const Value t2433 = land2_9001; ({ const Value t2434[] = {Value(X_9014)}; invoke(t2433, NM(63), SITE(1630), t2434, uint32_t(1)); }); }); (num(t2437) * num(({ const Value t2435 = world_9000; ({ const Value t2436[] = {Value(X_9014), Value(function(w197, "", 1, {}, 2))}; invoke(t2435, NM(317), SITE(1631), t2436, uint32_t(2)); }); }))); })), ({ const Value t2438[] = {Value(X_9014), Value(112.0)}; call(PX_9002, undefined, t2438, uint32_t(2)); }), f196(X_9014, PY_9003, land2_9001)})}; invoke(t2431, NM(2), SITE(1632), t2432, uint32_t(1)); }); });
}
} }
double a2_9009 = (-1.0);
{ double i_9016 = 0.0;
for (; ({ double t2440 = i_9016; less(Value(t2440), lengthOf(on13_9008, SITE(1633)), 2); }); (i_9016 = (i_9016 + 1.0))) {
{
Value q2_9017 = ({ const Value t2441 = element(on13_9008, i_9016); !truthy(t2441) ? t2441 : Value(less(element(element(on13_9008, i_9016), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2442 = q2_9017; !truthy(t2442) ? t2442 : Value((a2_9009 < 0.0)); }))) {
(void)(a2_9009 = i_9016);
}
if (truthy(({ const Value t2443 = q2_9017; truthy(t2443) ? t2443 : Value((a2_9009 < 0.0)); }))) {
continue;
}
Value l_9018 = ({ const Value t2444 = on13_9008; ({ const Value t2445[] = {Value(a2_9009), Value(i_9016)}; invoke(t2444, NM(226), SITE(1634), t2445, uint32_t(2)); }); });
(void)(a2_9009 = (-1.0));
if (less(lengthOf(l_9018, SITE(1635)), Value(3.0), 0)) {
continue;
}
Value col_9019 = ({ const Value t2446[] = {Value(150.0), ({ const Value t2447 = K_8991; ({ const Value t2448[] = {({ const Value t2449 = L3_8999; ({ const Value t2450[] = {({ const Value t2451 = K_8991; ({ const Value t2452[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2451, NM(365), SITE(1636), t2452, uint32_t(1)); }); })}; invoke(t2449, NM(282), SITE(1637), t2450, uint32_t(1)); }); })}; invoke(t2447, NM(296), SITE(1638), t2448, uint32_t(1)); }); })}; call(tone3_9006, undefined, t2446, uint32_t(2)); });
(void)({ const Value t2453 = c2_8998; invoke(t2453, NM(174), SITE(1639), nullptr, uint32_t(0)); });
(void)({ const Value t2454 = l_9018; ({ const Value t2455[] = {Value(function(w198, "", 2, {c2_8998}, 2))}; invoke(t2454, NM(21), SITE(1640), t2455, uint32_t(1)); }); });
for (Walk t2456(({ const Value t2458 = ({ const Value t2457 = l_9018; invoke(t2457, NM(226), SITE(1641), nullptr, uint32_t(0)); }); invoke(t2458, NM(216), SITE(1642), nullptr, uint32_t(0)); })); t2456.next();) { Value p_9026 = t2456.now();
(void)({ const Value t2459 = c2_8998; ({ const Value t2460[] = {element(p_9026, 3.0), element(p_9026, 4.0)}; invoke(t2459, NM(180), SITE(1643), t2460, uint32_t(2)); }); });
}
(void)({ const Value t2461 = c2_8998; invoke(t2461, NM(179), SITE(1644), nullptr, uint32_t(0)); });
double y02_9020 = num(({ const Value t2462 = global(NM(14), SITE(1645)); ({ Arr* t2463 = array(1); spread(t2463, ({ const Value t2464 = l_9018; ({ const Value t2465[] = {Value(function(w199, "", 1, {}, 2))}; invoke(t2464, NM(16), SITE(1646), t2465, uint32_t(1)); }); })); const Value t2463r = invoke(t2462, NM(302), SITE(1647), t2463->a, uint32_t(t2463->n)); keep(t2463); t2463r; }); })); double y12_9021 = num(({ const Value t2466 = global(NM(14), SITE(1648)); ({ Arr* t2467 = array(1); spread(t2467, ({ const Value t2468 = l_9018; ({ const Value t2469[] = {Value(function(w200, "", 1, {}, 2))}; invoke(t2468, NM(16), SITE(1649), t2469, uint32_t(1)); }); })); const Value t2467r = invoke(t2466, NM(303), SITE(1650), t2467->a, uint32_t(t2467->n)); keep(t2467); t2467r; }); })); Value g_9022 = ({ const Value t2470 = c2_8998; ({ const Value t2471[] = {Value(0.0), Value(y02_9020), Value(0.0), Value(y12_9021)}; invoke(t2470, NM(280), SITE(1651), t2471, uint32_t(4)); }); });
(void)({ const Value t2472 = g_9022; ({ const Value t2473[] = {Value(0.0), ({ const Value t2474[] = {({ const Value t2475[] = {col_9019, get(L3_8999, NM(48), SITE(1652)), Value(0.1)}; call(mixc17_9005, undefined, t2475, uint32_t(3)); })}; call(css12_9004, undefined, t2474, uint32_t(1)); })}; invoke(t2472, NM(43), SITE(1653), t2473, uint32_t(2)); }); });
(void)({ const Value t2476 = g_9022; ({ const Value t2477[] = {Value(1.0), ({ const Value t2478[] = {({ const Value t2479[] = {col_9019, get(L3_8999, NM(78), SITE(1654)), Value(0.22)}; call(mixc17_9005, undefined, t2479, uint32_t(3)); })}; call(css12_9004, undefined, t2478, uint32_t(1)); })}; invoke(t2476, NM(43), SITE(1655), t2477, uint32_t(2)); }); });
(void)({ const Value t2480 = g_9022; set(c2_8998, NM(25), t2480, SITE(1656)); t2480; });
(void)({ const Value t2481 = c2_8998; invoke(t2481, NM(176), SITE(1657), nullptr, uint32_t(0)); });
(void)({ const Value t2482 = c2_8998; invoke(t2482, NM(174), SITE(1658), nullptr, uint32_t(0)); });
(void)({ const Value t2483 = l_9018; ({ const Value t2484[] = {Value(function(w201, "", 2, {c2_8998}, 2))}; invoke(t2483, NM(21), SITE(1659), t2484, uint32_t(1)); }); });
(void)({ const Value t2489 = ({ const Value t2485[] = {({ const Value t2486[] = {get(K_8991, NM(48), SITE(1660)), ({ const Value t2487 = L3_8999; ({ const Value t2488[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2487, NM(282), SITE(1661), t2488, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_9005, undefined, t2486, uint32_t(3)); }), Value(0.9)}; call(css12_9004, undefined, t2485, uint32_t(2)); }); set(c2_8998, NM(173), t2489, SITE(1662)); t2489; });
(void)({ const double t2490 = 1.2; set(c2_8998, NM(177), Value(t2490), SITE(1663)); t2490; });
(void)({ const Value t2491 = c2_8998; invoke(t2491, NM(178), SITE(1664), nullptr, uint32_t(0)); });
(void)({ const Value t2492 = c2_8998; invoke(t2492, NM(174), SITE(1665), nullptr, uint32_t(0)); });
(void)({ const Value t2493 = l_9018; ({ const Value t2494[] = {Value(function(w202, "", 2, {c2_8998}, 2))}; invoke(t2493, NM(21), SITE(1666), t2494, uint32_t(1)); }); });
(void)({ const Value t2497 = ({ const Value t2495[] = {({ const Value t2496[] = {col_9019, get(L3_8999, NM(78), SITE(1667)), Value(0.5)}; call(mixc17_9005, undefined, t2496, uint32_t(3)); }), Value(0.45)}; call(css12_9004, undefined, t2495, uint32_t(2)); }); set(c2_8998, NM(173), t2497, SITE(1668)); t2497; });
(void)({ const double t2498 = 0.7; set(c2_8998, NM(177), Value(t2498), SITE(1669)); t2498; });
(void)({ const Value t2499 = c2_8998; invoke(t2499, NM(178), SITE(1670), nullptr, uint32_t(0)); });
}
} }
double G17_9010 = 640.0; Value s2_9011 = get(K_8991, NM(77), SITE(1671));
{ double i_9034 = std::floor(((num(s2_9011) - 160.0) / G17_9010));
for (; ({ double t2501 = i_9034; (t2501 <= std::ceil((num(add(s2_9011, Value(420.0))) / G17_9010))); }); (i_9034 = (i_9034 + 1.0))) {
{
double X_9035 = (({ double t2503 = i_9034; (t2503 + (0.7 * num(({ const Value t2502[] = {get(world_9000, NM(131), SITE(1672)), Value(1500.0), Value(i_9034)}; call(G.hash_228, undefined, t2502, uint32_t(3)); })))); }) * G17_9010);
if ((less(({ const Value t2504 = land2_9001; ({ const Value t2505[] = {Value(X_9035)}; invoke(t2504, NM(63), SITE(1673), t2505, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2506 = world_9000; ({ const Value t2507[] = {Value(X_9035), Value(function(w203, "", 1, {}, 2))}; invoke(t2506, NM(317), SITE(1674), t2507, uint32_t(2)); }); })))) {
continue;
}
Value xa_9036 = ({ const Value t2508[] = {Value(X_9035), Value(149.0)}; call(PX_9002, undefined, t2508, uint32_t(2)); }); Value xb_9037 = ({ const Value t2509[] = {Value(X_9035), Value(112.0)}; call(PX_9002, undefined, t2509, uint32_t(2)); }); Value ya_9038 = ({ const Value t2510[] = {({ const Value t2511 = land2_9001; ({ const Value t2512[] = {Value(X_9035), Value(149.0)}; invoke(t2511, NM(53), SITE(1675), t2512, uint32_t(2)); }); }), Value(149.0)}; call(PY_9003, undefined, t2510, uint32_t(2)); }); Value yb_9039 = f196(X_9035, PY_9003, land2_9001);
(void)({ const Value t2513 = c2_8998; invoke(t2513, NM(174), SITE(1676), nullptr, uint32_t(0)); });
for (Walk t2514(listed({Value((-1.0)), Value(1.0)})); t2514.next();) { Value d_9041 = t2514.now();
{
(void)({ const Value t2515 = c2_8998; ({ const Value t2516[] = {add(xa_9036, Value((num(d_9041) * 2.0))), ya_9038}; invoke(t2515, NM(181), SITE(1677), t2516, uint32_t(2)); }); });
(void)({ const Value t2517 = c2_8998; ({ const Value t2518[] = {add(xb_9037, Value((num(d_9041) * 2.8))), yb_9039}; invoke(t2517, NM(180), SITE(1678), t2518, uint32_t(2)); }); });
}
}
{ double e_9042 = 1.0;
for (; (e_9042 < 9.0); (e_9042 = (e_9042 + 1.0))) {
{
double u_9043 = (e_9042 / 9.0); Value w_9044 = ({ const Value t2520[] = {Value(2.0), Value(2.8), Value(u_9043)}; call(G.mix3_225, undefined, t2520, uint32_t(3)); });
(void)({ const Value t2521 = c2_8998; ({ const Value t2522[] = {Value((num(({ const Value t2523[] = {xa_9036, xb_9037, Value(u_9043)}; call(G.mix3_225, undefined, t2523, uint32_t(3)); })) - num(w_9044))), ({ const Value t2524[] = {ya_9038, yb_9039, Value(u_9043)}; call(G.mix3_225, undefined, t2524, uint32_t(3)); })}; invoke(t2521, NM(181), SITE(1679), t2522, uint32_t(2)); }); });
(void)({ const Value t2525 = c2_8998; ({ const Value t2526[] = {add(({ const Value t2527[] = {xa_9036, xb_9037, Value(u_9043)}; call(G.mix3_225, undefined, t2527, uint32_t(3)); }), w_9044), ({ const Value t2528[] = {ya_9038, yb_9039, Value(u_9043)}; call(G.mix3_225, undefined, t2528, uint32_t(3)); })}; invoke(t2525, NM(180), SITE(1680), t2526, uint32_t(2)); }); });
}
} }
(void)({ const Value t2532 = ({ const Value t2529[] = {({ const Value t2530[] = {get(L3_8999, NM(48), SITE(1681)), ({ const Value t2531[] = {Value(150.0)}; call(tone3_9006, undefined, t2531, uint32_t(1)); }), Value(0.3)}; call(mixc17_9005, undefined, t2530, uint32_t(3)); }), Value(0.75)}; call(css12_9004, undefined, t2529, uint32_t(2)); }); set(c2_8998, NM(173), t2532, SITE(1682)); t2532; });
(void)({ const double t2533 = 0.8; set(c2_8998, NM(177), Value(t2533), SITE(1683)); t2533; });
(void)({ const Value t2534 = c2_8998; invoke(t2534, NM(178), SITE(1684), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// road 19815
Value f311(Value seed2_9883_p, Value opt_9884) { Globals& G = *now_; if (missing(seed2_9883_p)) seed2_9883_p = Value(1.0); Box* seed2_9883 = box(seed2_9883_p); if (missing(opt_9884)) opt_9884 = Value(object()); 
Box* land2_9885 = box();
Box* REG_9886 = box();
Box* JOURNEYS_9887 = box();
Box* NAMES13_9888 = box();
Box* day0_9891 = box();
Box* journeys9_9893 = box();
Box* levels_9894 = box();
Box* chapters_9895 = box();
Box* N8_9901 = box();
Box* wished_9907 = box();
Box* owners_9910 = box();
Box* here3_9922 = box();
Box* find2_9923 = box();
Box* EDGE6_9926 = box();
Box* blend4_9927 = box();
Box* of3_9937 = box();
Box* sky2_9938 = box();
Box* windAt_9941 = box();
Box* self2_9949 = box();
Box* build9_9919 = box();
build9_9919->v = Value(function(w312, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(NAMES13_9888), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(levels_9894), 0), Value(reinterpret_cast<uint64_t>(wished_9907), 0), Value(reinterpret_cast<uint64_t>(owners_9910), 0)}, 0));
Value at15_9943 = Value(function(w373, "at15", 1, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(sky2_9938), 0), Value(reinterpret_cast<uint64_t>(windAt_9941), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(self2_9949), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(of3_9937), 0), Value(reinterpret_cast<uint64_t>(day0_9891), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0), Value(reinterpret_cast<uint64_t>(blend4_9927), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9926), 0)}, 0));
(void)(seed2_9883->v = Value(double(i32(std::floor(num(seed2_9883->v))) | i32(0.0))));
land2_9885->v = ({ const Value t4471 = get(opt_9884, NM(78), SITE(2851)); truthy(t4471) ? t4471 : G.europe_757; }); REG_9886->v = get(land2_9885->v, NM(408), SITE(2852)); JOURNEYS_9887->v = get(land2_9885->v, NM(409), SITE(2853)); NAMES13_9888->v = get(land2_9885->v, NM(403), SITE(2854));
(void)({ const Value t4472[] = {land2_9885->v}; call(G.known_249, undefined, t4472, uint32_t(1)); });
double lat2_9890 = ({ Value t4475 = ({ const Value t4474 = ({ const Value t4473 = get(opt_9884, NM(410), SITE(2855)); !t4473.none() ? t4473 : get(land2_9885->v, NM(410), SITE(2856)); }); !t4474.none() ? t4474 : Value(47.0); }); (num(t4475) * G.RAD2_760); }); day0_9891->v = ({ const Value t4476 = get(opt_9884, NM(278), SITE(2857)); !t4476.none() ? t4476 : Value(285.0); }); Value year_9892 = ({ const Value t4477 = get(opt_9884, NM(411), SITE(2858)); !t4477.none() ? t4477 : Value(2026.0); });
journeys9_9893->v = construct(global(NM(412), SITE(2859)), nullptr, uint32_t(0)); levels_9894->v = construct(global(NM(412), SITE(2860)), nullptr, uint32_t(0)); chapters_9895->v = construct(global(NM(412), SITE(2861)), nullptr, uint32_t(0));




N8_9901->v = Value(16.0);


wished_9907->v = Value(function(w390, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0)}, 2));


owners_9910->v = construct(global(NM(412), SITE(2862)), nullptr, uint32_t(0));






here3_9922->v = null;
find2_9923->v = Value(function(w417, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));

Value height_9925 = Value(function(w419, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
EDGE6_9926->v = Value(2500.0);
blend4_9927->v = Value(function(w420, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9926), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));

Value across3_9930 = Value(function(w423, "across3", 1, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2));
Value tops2_9931 = Value(function(w424, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
Value laneEnds_9932 = Value(function(w425, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2));
Value regionOf_9933 = Value(function(w428, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
Value made4_9934 = Value(function(w429, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
Value lanes2_9935 = Value(function(w430, "lanes2", 1, {across3_9930, Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2));
Value blind_9936 = Value(function(w431, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
of3_9937->v = Value(function(w432, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_9927), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9926), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
sky2_9938->v = Value(function(w433, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(of3_9937), 0), Value(reinterpret_cast<uint64_t>(day0_9891), 0), Value(reinterpret_cast<uint64_t>(blend4_9927), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9926), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));


windAt_9941->v = Value(function(w442, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_9937), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(blend4_9927), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9926), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));

Value step4_9944 = Value(function(w445, "step4", 1, {at15_9943, Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(sky2_9938), 0), Value(reinterpret_cast<uint64_t>(windAt_9941), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(self2_9949), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(of3_9937), 0), Value(reinterpret_cast<uint64_t>(day0_9891), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0), Value(reinterpret_cast<uint64_t>(blend4_9927), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9926), 0)}, 2));

Value list5_9946 = Value(function(w447, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
Value ahead3_9947 = Value(function(w450, "ahead3", 2, {list5_9946, Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
Value profile2_9948 = Value(function(w452, "profile2", 3, {height_9925, Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2));
self2_9949->v = made(SHAPE(49), {seed2_9883->v, land2_9885->v, Value(lat2_9890), day0_9891->v, year_9892, at15_9943, step4_9944, height_9925, list5_9946, ahead3_9947, profile2_9948, blend4_9927->v, lanes2_9935, of3_9937->v, find2_9923->v, Value(function(w453, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0)}, 2)), across3_9930, blind_9936, tops2_9931, made4_9934, laneEnds_9932, regionOf_9933, Value(function(w454, "z", 2, {across3_9930, Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2)), Value(function(w455, "lanesEach", 1, {across3_9930, Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0), Value(reinterpret_cast<uint64_t>(land2_9885), 0), Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2)), Value(function(w456, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2)), windAt_9941->v, sky2_9938->v, Value(function(w458, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_9923), 0), Value(reinterpret_cast<uint64_t>(here3_9922), 0), Value(reinterpret_cast<uint64_t>(journeys9_9893), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9887), 0), Value(reinterpret_cast<uint64_t>(seed2_9883), 0), Value(reinterpret_cast<uint64_t>(N8_9901), 0), Value(reinterpret_cast<uint64_t>(chapters_9895), 0), Value(reinterpret_cast<uint64_t>(build9_9919), 0)}, 2)), Value(function(w459, "sky", 1, {year_9892, Value(reinterpret_cast<uint64_t>(day0_9891), 0), Value(lat2_9890)}, 2))});
return self2_9949->v;
}
// function 19888
Value w411(const Call& c) { (void)c;   const Value q2_10364 = c.fn->held_()[0];  Value o_10365 = c[0]; 
return Value((({ double t5349 = ({ Value t5348 = get(q2_10364, NM(123), SITE(3416)); (num(t5348) - num(get(o_10365, NM(123), SITE(3417)))); }); (t5349 - num(get(o_10365, NM(186), SITE(3418)))); }) > 120000.0));
}
// leg3 27589
Value f680(Value l_11788, Box* c2_11661) { 
(void)({ Value t9092 = c2_11661->v; Value t9093 = get(l_11788, NM(236), SITE(5997)); f676(t9092, t9093, get(l_11788, NM(4), SITE(5998))); });
return undefined;
}
Value w680(const Call& c) { (void)c; Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f680(c[0], c2_11661)); }
// drumPump 31920
Value f837(Value K_13026, Value B13_13027, Value T5_13028, double x_13029, double n3_13030, Value filling_13031) { 
Value P15_13032 = get(T5_13028, NM(663), SITE(8642));
(void)({ const Value t13328 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t13329[] = {Value(function(w838, "", 2, {P15_13032, filling_13031, K_13026, Value(n3_13030), B13_13027, Value(x_13029)}, 2))}; invoke(t13328, NM(21), SITE(8643), t13329, uint32_t(1)); }); });
return undefined;
}
// rect 32019
Value w856(const Call& c) { (void)c; Value self = c.self;  const Value c2_13117 = c.fn->held_()[0]; const double m3_13129 = num(c.fn->held_()[1]); const Value css12_13119 = c.fn->held_()[2]; const Value ink_13115 = c.fn->held_()[3];  Value x_13135 = c[0]; Value y_13136 = c[1]; Value w_13137 = c[2]; Value h4_13138 = c[3]; Value fill_13139 = c[4]; Value t13488 = c[5]; if (t13488.undef()) t13488 = Value(true); Value stroke_13140 = t13488; Value t13489 = c[6]; if (t13489.undef()) t13489 = Value(1.0); Value al_13141 = t13489; 
(void)({ const Value t13490 = c2_13117; invoke(t13490, NM(174), SITE(8759), nullptr, uint32_t(0)); });
(void)({ const Value t13491 = c2_13117; ({ const Value t13492[] = {({ const Value t13493 = self; ({ const Value t13494[] = {x_13135}; invoke(t13493, NM(108), SITE(8760), t13494, uint32_t(1)); }); }), ({ const Value t13495 = self; ({ const Value t13496[] = {add(y_13136, h4_13138), x_13135}; invoke(t13495, NM(256), SITE(8761), t13496, uint32_t(2)); }); }), Value((num(w_13137) * m3_13129)), Value((num(h4_13138) * m3_13129))}; invoke(t13491, NM(229), SITE(8762), t13492, uint32_t(4)); }); });
if (truthy(fill_13139)) {
{
(void)({ const Value t13498 = (equal(Value(kindOf(fill_13139)), TX(104)) ? fill_13139 : ({ const Value t13497[] = {fill_13139, al_13141}; call(css12_13119, undefined, t13497, uint32_t(2)); })); set(c2_13117, NM(25), t13498, SITE(8763)); t13498; });
(void)({ const Value t13499 = c2_13117; invoke(t13499, NM(176), SITE(8764), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_13140)) {
{
(void)({ const Value t13500 = ink_13115; set(c2_13117, NM(173), t13500, SITE(8765)); t13500; });
(void)({ const double t13501 = 1.0; set(c2_13117, NM(177), Value(t13501), SITE(8766)); t13501; });
(void)({ const Value t13502 = c2_13117; invoke(t13502, NM(178), SITE(8767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 32118
Value w873(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13205 = c.fn->held_()[0]; const Value K_13190 = c.fn->held_()[1]; const Value i_13191 = c.fn->held_()[2]; const Value B13_13218 = c.fn->held_()[3]; const Value T5_13208 = c.fn->held_()[4]; const double x_13219 = num(c.fn->held_()[5]);   
return ({ const Value t13663 = ({ const Value t13662 = get(look7_13205, NM(496), SITE(8873)); truthy(t13662) ? t13662 : G.price_6406; }); ({ const Value t13664[] = {K_13190, i_13191, B13_13218, T5_13208, Value(x_13219)}; call(t13663, undefined, t13664, uint32_t(5)); }); });
}
// function 33509
Value w973(const Call& c) { (void)c;     Value a2_13651 = c[0]; 
return ({ const Value t15135 = get(a2_13651, NM(963), SITE(9737)); truthy(t15135) ? t15135 : get(a2_13651, NM(955), SITE(9738)); });
}
// function 33536
Value w981(const Call& c) { (void)c;     Value S38_13664 = c[0]; 
return ({ Obj* t15209 = object(4); copyInto(t15209, ({ const Value t15210 = S38_13664; ({ const Value t15211[] = {({ const Value t15212 = S38_13664; ({ const Value t15213[] = {TX(715), TX(943)}; invoke(t15212, NM(946), SITE(9780), t15213, uint32_t(2)); }); })}; invoke(t15210, NM(936), SITE(9781), t15211, uint32_t(1)); }); })); t15209->put(NM(163), ({ const Value t15214 = S38_13664; ({ const Value t15215[] = {TX(472), TX(1017)}; invoke(t15214, NM(946), SITE(9782), t15215, uint32_t(2)); }); })); t15209->put(NM(98), Value(4.0)); t15209->put(NM(99), ({ const Value t15216 = S38_13664; ({ const Value t15217[] = {TX(884), TX(472)}; invoke(t15216, NM(946), SITE(9783), t15217, uint32_t(2)); }); })); Value{t15209}; });
}
// n 33793
Value w1026(const Call& c) { (void)c;     Value S37_13750 = c[0]; 
return ({ const Value t15753 = S37_13750; ({ const Value t15754[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t15753, NM(946), SITE(10149), t15754, uint32_t(3)); }); });
}
// function 35018
Value w1215(const Call& c) { (void)c;     Value a2_14160 = c[0]; 
return ({ const Value t18455 = a2_14160; ({ const Value t18456[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t18455, NM(951), SITE(11989), t18456, uint32_t(2)); }); });
}
// function 35647
Value w1277(const Call& c) { (void)c;     Value q2_14299 = c[0]; 
return ({ const Value t19786 = q2_14299; ({ const Value t19787[] = {TX(807), Value(3.0)}; invoke(t19786, NM(949), SITE(12929), t19787, uint32_t(2)); }); });
}
// toilet 35797
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14331 = c[0]; Value a2_14332 = c[1]; Value t19909 = c[2]; if (t19909.undef()) t19909 = ({ const Value t19910 = S37_14331; ({ const Value t19911[] = {Value(15.0), Value(40.0)}; invoke(t19910, NM(140), SITE(13022), t19911, uint32_t(2)); }); }); Value secs2_14333 = t19909; 
(void)(co_await Each{({ const Value t19912 = a2_14332; ({ const Value t19913[] = {get(G.WC_1262, NM(886), SITE(13023)), get(G.Z_1307, NM(356), SITE(13024))}; invoke(t19912, NM(945), SITE(13025), t19913, uint32_t(2)); }); })});
(void)({ const Value t19914 = S37_14331; ({ const Value t19915[] = {TX(1182), Value((-26.0)), a2_14332}; invoke(t19914, NM(930), SITE(13026), t19915, uint32_t(3)); }); });
(void)({ const bool t19916 = true; set(a2_14332, NM(979), Value(t19916), SITE(13027)); t19916; });
(void)({ const Value t19917 = S37_14331; ({ const Value t19918[] = {TX(1219), Value((-28.0)), ({ const Value t19919[] = {S37_14331}; call(G.wc_1298, undefined, t19919, uint32_t(1)); }), Value((num(secs2_14333) * 0.8))}; invoke(t19917, NM(930), SITE(13028), t19918, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19920 = S37_14331; ({ const Value t19921[] = {secs2_14333}; invoke(t19920, NM(881), SITE(13029), t19921, uint32_t(1)); }); })});
(void)({ const bool t19922 = false; set(a2_14332, NM(979), Value(t19922), SITE(13030)); t19922; });
(void)({ const Value t19923 = S37_14331; ({ const Value t19924[] = {TX(1220), Value((-24.0)), a2_14332}; invoke(t19923, NM(930), SITE(13031), t19924, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19925 = a2_14332; ({ const Value t19926[] = {TX(729), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t19925, NM(949), SITE(13032), t19926, uint32_t(3)); }); })});
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36468
static Sleeper g1373(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14582 = c[0]; 
Value a2_14583 = ({ const Value t21392 = S37_14582; ({ const Value t21393[] = {({ const Value t21394 = S37_14582; ({ const Value t21395[] = {TX(943), TX(715)}; invoke(t21394, NM(946), SITE(13933), t21395, uint32_t(2)); }); }), TX(12)}; invoke(t21392, NM(947), SITE(13934), t21393, uint32_t(2)); }); }); Value b_14584 = ({ const Value t21396 = S37_14582; ({ const Value t21397[] = {({ const Value t21398 = S37_14582; ({ const Value t21399[] = {TX(39), TX(714), TX(762)}; invoke(t21398, NM(946), SITE(13935), t21399, uint32_t(3)); }); }), TX(9)}; invoke(t21396, NM(947), SITE(13936), t21397, uint32_t(2)); }); }); Value p_14585 = ({ const Value t21400 = S37_14582; ({ const Value t21401[] = {({ const Value t21402 = S37_14582; ({ const Value t21403[] = {G.DOGS_1302}; invoke(t21402, NM(946), SITE(13937), t21403, uint32_t(1)); }); }), a2_14583}; invoke(t21400, NM(948), SITE(13938), t21401, uint32_t(2)); }); }); Value q2_14586 = ({ const Value t21404 = S37_14582; ({ const Value t21405[] = {({ const Value t21406 = S37_14582; ({ const Value t21407[] = {G.DOGS_1302}; invoke(t21406, NM(946), SITE(13939), t21407, uint32_t(1)); }); }), b_14584}; invoke(t21404, NM(948), SITE(13940), t21405, uint32_t(2)); }); });
(void)({ const Value t21409 = ({ const Value t21408 = ({ 0.0; undefined; }); set(b_14584, NM(57), t21408, SITE(13941)); t21408; }); set(a2_14583, NM(57), t21409, SITE(13942)); t21409; });
(void)(co_await Each{({ const Value t21410 = S37_14582; ({ const Value t21411[] = {({ const Value t21412 = a2_14583; ({ const Value t21413[] = {Value((num(get(S37_14582, NM(7), SITE(13943))) - 1.2)), get(S37_14582, NM(133), SITE(13944)), G.slow2_1301}; invoke(t21412, NM(945), SITE(13945), t21413, uint32_t(3)); }); }), ({ const Value t21414 = b_14584; ({ const Value t21415[] = {add(get(S37_14582, NM(7), SITE(13946)), Value(1.2)), get(S37_14582, NM(133), SITE(13947)), G.slow2_1301}; invoke(t21414, NM(945), SITE(13948), t21415, uint32_t(3)); }); })}; invoke(t21410, NM(285), SITE(13949), t21411, uint32_t(2)); }); })});
(void)({ const bool t21417 = ({ const bool t21416 = true; set(q2_14586, NM(950), Value(t21416), SITE(13950)); t21416; }); set(p_14585, NM(950), Value(t21417), SITE(13951)); t21417; });
(void)(co_await Each{({ const Value t21418 = S37_14582; ({ const Value t21419[] = {({ const Value t21420 = p_14585; ({ const Value t21421[] = {Value((num(get(S37_14582, NM(7), SITE(13952))) - 0.45)), Value((num(get(S37_14582, NM(133), SITE(13953))) - 0.1)), made(SHAPE(207), {Value(0.7)})}; invoke(t21420, NM(945), SITE(13954), t21421, uint32_t(3)); }); }), ({ const Value t21422 = q2_14586; ({ const Value t21423[] = {add(get(S37_14582, NM(7), SITE(13955)), Value(0.45)), Value((num(get(S37_14582, NM(133), SITE(13956))) - 0.1)), made(SHAPE(207), {Value(0.7)})}; invoke(t21422, NM(945), SITE(13957), t21423, uint32_t(3)); }); })}; invoke(t21418, NM(285), SITE(13958), t21419, uint32_t(2)); }); })});
(void)({ const double t21424 = 1.0; set(p_14585, NM(139), Value(t21424), SITE(13959)); t21424; });
(void)({ const double t21425 = (-1.0); set(q2_14586, NM(139), Value(t21425), SITE(13960)); t21425; });
(void)({ const double t21427 = ({ const double t21426 = 9.0; set(q2_14586, NM(783), Value(t21426), SITE(13961)); t21426; }); set(p_14585, NM(783), Value(t21427), SITE(13962)); t21427; });
(void)(co_await Each{({ const Value t21428[] = {S37_14582, a2_14583, b_14584, ({ const Value t21429 = S37_14582; ({ const Value t21430[] = {Value(9.0), Value(18.0)}; invoke(t21429, NM(140), SITE(13963), t21430, uint32_t(2)); }); })}; call(G.chat_6438, undefined, t21428, uint32_t(4)); })});
(void)({ const bool t21432 = ({ const bool t21431 = false; set(q2_14586, NM(950), Value(t21431), SITE(13964)); t21431; }); set(p_14585, NM(950), Value(t21432), SITE(13965)); t21432; });
(void)({ const double t21434 = ({ const double t21433 = 5.0; set(q2_14586, NM(783), Value(t21433), SITE(13966)); t21433; }); set(p_14585, NM(783), Value(t21434), SITE(13967)); t21434; });
(void)(co_await Each{({ const Value t21435 = S37_14582; ({ const Value t21436[] = {({ const Value t21437 = a2_14583; ({ const Value t21438[] = {Value(1.0), G.slow2_1301}; invoke(t21437, NM(951), SITE(13968), t21438, uint32_t(2)); }); }), ({ const Value t21439 = b_14584; ({ const Value t21440[] = {Value((-1.0)), G.slow2_1301}; invoke(t21439, NM(951), SITE(13969), t21440, uint32_t(2)); }); })}; invoke(t21435, NM(285), SITE(13970), t21436, uint32_t(2)); }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 37000
static Sleeper g1424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14745 = c[0]; Value car3_14746 = c[1]; 
Value N8_14747 = get(S37_14745, NM(966), SITE(14626)); Value work2_14748 = ({ const Value t22452 = listed({TX(1338), TX(1002), TX(1339), TX(1340), TX(1341)}); ({ const Value t22453[] = {get(get(car3_14746, NM(251), SITE(14627)), NM(158), SITE(14628))}; invoke(t22452, NM(292), SITE(14629), t22453, uint32_t(1)); }); }); Value who4_14749 = (truthy(({ const Value t22460 = work2_14748; !truthy(t22460) ? t22460 : ({ const Value t22458 = S37_14745; ({ const Value t22459[] = {Value(0.6)}; invoke(t22458, NM(236), SITE(14632), t22459, uint32_t(1)); }); }); })) ? ({ const Value t22454 = S37_14745; ({ const Value t22455[] = {TX(722), TX(732), TX(1043)}; invoke(t22454, NM(946), SITE(14630), t22455, uint32_t(3)); }); }) : ({ const Value t22456 = S37_14745; ({ const Value t22457[] = {TX(715), TX(943), TX(715), TX(943), TX(39), TX(714), TX(762), TX(969)}; invoke(t22456, NM(946), SITE(14631), t22457, uint32_t(8)); }); })); Value d_14750 = ({ const Value t22461 = car3_14746; ({ const Value t22462[] = {who4_14749}; invoke(t22461, NM(951), SITE(14633), t22462, uint32_t(1)); }); }); Value others_14751 = (((equal(get(get(car3_14746, NM(251), SITE(14635)), NM(158), SITE(14636)), TX(1342)) || equal(get(get(car3_14746, NM(251), SITE(14637)), NM(158), SITE(14638)), TX(1343))) || equal(get(get(car3_14746, NM(251), SITE(14639)), NM(158), SITE(14640)), TX(1216))) ? Value(0.0) : ({ const Value t22463 = S37_14745; ({ const Value t22464[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t22463, NM(946), SITE(14634), t22464, uint32_t(7)); }); })); Value more7_14752 = Value(array());
{ double i_14755 = 0.0;
for (; less(Value(i_14755), others_14751, 0); (i_14755 = (i_14755 + 1.0))) {
(void)({ const Value t22466 = more7_14752; ({ const Value t22467[] = {({ const Value t22468 = S37_14745; ({ const Value t22469[] = {({ const Value t22470[] = {S37_14745, car3_14746, Value(i_14755), d_14750}; call(G.rider2_6443, undefined, t22470, uint32_t(4)); })}; invoke(t22468, NM(332), SITE(14641), t22469, uint32_t(1)); }); })}; invoke(t22466, NM(2), SITE(14642), t22467, uint32_t(1)); }); });
} }
if (truthy(({ const Value t22474 = ({ const Value t22473 = ({ const Value t22471 = S37_14745; ({ const Value t22472[] = {Value(0.22)}; invoke(t22471, NM(236), SITE(14643), t22472, uint32_t(1)); }); }); !truthy(t22473) ? t22473 : Value(!truthy(work2_14748)); }); !truthy(t22474) ? t22474 : Value(!truthy(get(get(S37_14745, NM(896), SITE(14644)), NM(944), SITE(14645)))); }))) {
(void)({ const Value t22475 = more7_14752; ({ const Value t22476[] = {({ const Value t22477 = S37_14745; ({ const Value t22478[] = {({ const Value t22479[] = {S37_14745, car3_14746}; call(G.walkies_6444, undefined, t22479, uint32_t(2)); })}; invoke(t22477, NM(332), SITE(14646), t22478, uint32_t(1)); }); })}; invoke(t22475, NM(2), SITE(14647), t22476, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22480 = d_14750; ({ const Value t22481[] = {({ const Value t22482 = S37_14745; ({ const Value t22483[] = {TX(775), TX(1109), TX(64), TX(65)}; invoke(t22482, NM(946), SITE(14648), t22483, uint32_t(4)); }); }), ({ const Value t22484 = S37_14745; ({ const Value t22485[] = {Value(1.0), Value(3.0)}; invoke(t22484, NM(140), SITE(14649), t22485, uint32_t(2)); }); })}; invoke(t22480, NM(949), SITE(14650), t22481, uint32_t(2)); }); })});
Value X_14753 = add(get(car3_14746, NM(562), SITE(14651)), Value(0.5)); Value F6_14754 = (less(get(car3_14746, NM(133), SITE(14654)), Value(18.0), 1) ? get(car3_14746, NM(109), SITE(14652)) : get(car3_14746, NM(109), SITE(14653)));
if (!equal(get(get(S37_14745, NM(956), SITE(14655)), NM(56), SITE(14656)), TX(41))) {
{
(void)(co_await Each{({ const Value t22486 = d_14750; ({ const Value t22487[] = {X_14753, F6_14754}; invoke(t22486, NM(945), SITE(14657), t22487, uint32_t(2)); }); })});
(void)({ const double t22488 = (-1.0); set(d_14750, NM(139), Value(t22488), SITE(14658)); t22488; });
(void)(co_await Each{({ const Value t22489 = d_14750; ({ const Value t22490[] = {TX(696), Value(1.5)}; invoke(t22489, NM(949), SITE(14659), t22490, uint32_t(2)); }); })});
Value T5_14756 = ({ const Value t22491 = S37_14745; ({ const Value t22492[] = {Value(16.0), Value(44.0)}; invoke(t22491, NM(140), SITE(14660), t22492, uint32_t(2)); }); });
if (truthy(({ const Value t22493 = S37_14745; ({ const Value t22494[] = {Value(0.3)}; invoke(t22493, NM(236), SITE(14661), t22494, uint32_t(1)); }); }))) {
{
Value t0_14757 = get(S37_14745, NM(147), SITE(14662));
(void)(co_await Each{({ const Value t22495 = d_14750; ({ const Value t22496[] = {Value((num(get(car3_14746, NM(376), SITE(14663))) - 0.8)), F6_14754}; invoke(t22495, NM(945), SITE(14664), t22496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497[] = {S37_14745, d_14750, car3_14746}; call(G.wash_6440, undefined, t22497, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22498 = S37_14745; ({ const Value t22499[] = {Value(function(w1425, "", 0, {S37_14745, t0_14757, T5_14756}, 2)), Value(60.0)}; invoke(t22498, NM(962), SITE(14665), t22499, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t22500 = S37_14745; ({ const Value t22501[] = {Value(0.2)}; invoke(t22500, NM(236), SITE(14666), t22501, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22502 = d_14750; ({ const Value t22503[] = {TX(696), Value((num(T5_14756) * 0.4)), made(SHAPE(118), {TX(1137)})}; invoke(t22502, NM(949), SITE(14667), t22503, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22504 = d_14750; ({ const Value t22505[] = {Value((num(get(car3_14746, NM(376), SITE(14668))) - 0.4)), F6_14754}; invoke(t22504, NM(945), SITE(14669), t22505, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22506[] = {S37_14745, d_14750, car3_14746}; call(G.oil_6441, undefined, t22506, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t22507 = d_14750; ({ const Value t22508[] = {TX(696), T5_14756, made(SHAPE(298), {TX(1137), Value(60.0)})}; invoke(t22507, NM(949), SITE(14670), t22508, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t22509 = S37_14745; ({ const Value t22510[] = {Value(0.12)}; invoke(t22509, NM(236), SITE(14671), t22510, uint32_t(1)); }); }))) {
{
(void)({ const Value t22511 = S37_14745; ({ const Value t22512[] = {TX(1042), Value((-22.0)), d_14750}; invoke(t22511, NM(930), SITE(14672), t22512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22513 = d_14750; ({ const Value t22514[] = {TX(983), Value(2.2)}; invoke(t22513, NM(949), SITE(14673), t22514, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t22515 = S37_14745; ({ const Value t22516[] = {Value(0.1)}; invoke(t22515, NM(236), SITE(14674), t22516, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22517 = d_14750; ({ const Value t22518[] = {TX(729), Value(2.0)}; invoke(t22517, NM(949), SITE(14675), t22518, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t22519 = S37_14745; ({ const Value t22520[] = {Value(0.75)}; invoke(t22519, NM(236), SITE(14676), t22520, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22521 = d_14750; ({ const Value t22522[] = {({ const Value t22523 = S37_14745; ({ const Value t22524[] = {Value(9.0), Value(34.0)}; invoke(t22523, NM(140), SITE(14677), t22524, uint32_t(2)); }); })}; invoke(t22521, NM(377), SITE(14678), t22522, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22525[] = {S37_14745, d_14750, car3_14746}; call(G.bought_6442, undefined, t22525, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t22526 = S37_14745; ({ const Value t22527[] = {Value(0.5)}; invoke(t22526, NM(236), SITE(14679), t22527, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22528 = d_14750; ({ const Value t22529[] = {({ const Value t22530 = S37_14745; ({ const Value t22531[] = {Value(14.0), Value(40.0)}; invoke(t22530, NM(140), SITE(14680), t22531, uint32_t(2)); }); })}; invoke(t22528, NM(377), SITE(14681), t22529, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t22532[] = {S37_14745, d_14750, ({ const Value t22533 = S37_14745; ({ const Value t22534[] = {Value(20.0), Value(60.0)}; invoke(t22533, NM(140), SITE(14682), t22534, uint32_t(2)); }); })}; call(G.idle_6437, undefined, t22532, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t22535 = S37_14745; ({ const Value t22536[] = {Value(function(w1426, "", 0, {more7_14752}, 2)), Value(150.0)}; invoke(t22535, NM(962), SITE(14683), t22536, uint32_t(2)); }); })});
if (truthy(({ const Value t22537 = S37_14745; ({ const Value t22538[] = {Value(0.15)}; invoke(t22537, NM(236), SITE(14684), t22538, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22539 = d_14750; ({ const Value t22540[] = {Value((num(get(car3_14746, NM(562), SITE(14685))) - 0.5)), F6_14754}; invoke(t22539, NM(945), SITE(14686), t22540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22541 = d_14750; ({ const Value t22542[] = {TX(810), Value(1.6)}; invoke(t22541, NM(949), SITE(14687), t22542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22543 = d_14750; ({ const Value t22544[] = {TX(807), Value(1.5)}; invoke(t22543, NM(949), SITE(14688), t22544, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22545 = car3_14746; ({ const Value t22546[] = {d_14750}; invoke(t22545, NM(958), SITE(14689), t22546, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22547 = S37_14745; ({ const Value t22548[] = {Value(1.0)}; invoke(t22547, NM(881), SITE(14690), t22548, uint32_t(1)); }); })});
(void)({ const Value t22549 = car3_14746; invoke(t22549, NM(959), SITE(14691), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22550 = S37_14745; ({ const Value t22551[] = {Value(1.4)}; invoke(t22550, NM(881), SITE(14692), t22551, uint32_t(1)); }); })});
(void)({ const Value t22552 = car3_14746; invoke(t22552, NM(960), SITE(14693), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// X 40561
Value f1540(double i_15199, Value g_15182, Value q2_15192) { Globals& G = *now_; 
return ({ Value t24439 = get(g_15182, NM(108), SITE(16057)); add(t24439, Value((truthy(get(q2_15192, NM(474), SITE(16060))) ? (({ double t24438 = (num(({ const Value t24437[] = {get(g_15182, NM(49), SITE(16058)), Value(i_15199)}; call(G.hash_228, undefined, t24437, uint32_t(2)); })) - 0.5); (t24438 * num(get(q2_15192, NM(474), SITE(16059)))); }) * 2.0) : 0.0))); });
}
// leg3 41266
Value f1543(Value l_15272, Value c2_15221) { 
(void)({ const Value t24547 = c2_15221; invoke(t24547, NM(174), SITE(16148), nullptr, uint32_t(0)); });
for (Walk t24548(l_15272); t24548.next();) { const Value t24549 = listOf(t24548.now()); Value a2_15273 = element(t24549, 0.0); Value b_15274 = element(t24549, 1.0); Value t_15275 = element(t24549, 2.0);
(void)({ const Value t24550 = c2_15221; ({ const Value t24551[] = {Value((num(a2_15273) - (num(t_15275) / 2.0))), b_15274}; invoke(t24550, NM(180), SITE(16149), t24551, uint32_t(2)); }); });
}
{ double i_15276 = (num(lengthOf(l_15272, SITE(16150))) - 1.0);
for (; (i_15276 >= 0.0); (i_15276 = (i_15276 - 1.0))) {
(void)({ const Value t24553 = c2_15221; ({ const Value t24554[] = {({ Value t24555 = element(element(l_15272, i_15276), 0.0); add(t24555, Value((num(element(element(l_15272, i_15276), 2.0)) / 2.0))); }), element(element(l_15272, i_15276), 1.0)}; invoke(t24553, NM(180), SITE(16151), t24554, uint32_t(2)); }); });
} }
(void)({ const Value t24556 = c2_15221; invoke(t24556, NM(179), SITE(16152), nullptr, uint32_t(0)); });
return undefined;
}
// function 47123
Value w1713(const Call& c) { (void)c;   const Value g_16558 = c.fn->held_()[0]; const Value l_16559 = c.fn->held_()[1]; const Value tone3_16388 = c.fn->held_()[2];  Value h4_16560 = c[0]; Value n3_16561 = c[1]; 
return ({ const Value t27443 = g_16558; ({ const Value t27444[] = {Value((num(n3_16561) / (num(lengthOf(l_16559, SITE(18249))) - 1.0))), ({ const Value t27445[] = {h4_16560}; call(tone3_16388, undefined, t27445, uint32_t(1)); })}; invoke(t27443, NM(43), SITE(18250), t27444, uint32_t(2)); }); });
}
// alone 50292
double f1782(Value r_17477, Value X_17478, Value u_17479, Value near13_17454, Value f3_17428, Value dz_17429, Value H6_17436, Value st4_17431, Value stay_17442, Value S03_17443, Value carX_17435, Value a2_17437, Value STILL_17445, Value da_17444) { Globals& G = *now_; 
if ((equal(r_17477, near13_17454) || !truthy(near13_17454))) {
return 1.0;
}
Value N8_17480 = f1778(near13_17454, MISSING, stay_17442, STILL_17445, da_17444, dz_17429, H6_17436); double M7_17481 = (num(f3_17428) / num(add(get(N8_17480, NM(653), SITE(19472)), dz_17429))); Value G17_17482 = get(near13_17454, NM(318), SITE(19473)); Value d_17483 = ({ Value t29665 = ({ Value t29663 = element(get(H6_17436, NM(1219), SITE(19474)), 0.0); add(t29663, Value(({ double t29662 = (({ Value t29661 = get(st4_17431, NM(147), SITE(19475)); (num(t29661) * num(get(near13_17454, NM(133), SITE(19476)))); }) * 0.4); (t29662 * (truthy(stay_17442) ? 0.12 : 1.0)); }))); }); add(t29665, Value((num(G17_17482) * num(({ const Value t29664[] = {get(H6_17436, NM(131), SITE(19477)), add(Value(3100.0), get(near13_17454, NM(1213), SITE(19478)))}; call(G.hash_228, undefined, t29664, uint32_t(2)); }))))); }); double mid5_17484 = Jround((({ Value t29666 = add(add(S03_17443, get(N8_17480, NM(137), SITE(19479))), d_17483); (num(t29666) - ((num(carX_17435) - num(X_17478)) / M7_17481)); }) / num(G17_17482)));
double k_17485 = 1.0;
{ Box* i_17486 = box(Value((mid5_17484 - 1.0)));
for (bool t29667 = false;; t29667 = true) { if (t29667) { i_17486 = box(i_17486->v); (i_17486->v = Value((num(i_17486->v) + 1.0)));
 } if (!less(i_17486->v, Value((mid5_17484 + 1.0)), 2)) break;
{
double die2_17488 = ({ Value t29668 = f1783(0.0, H6_17436, near13_17454, i_17486, N8_17480); (num(t29668) / num(get(near13_17454, NM(60), SITE(19480)))); });
if ((die2_17488 > 1.0)) {
continue;
}
Value on13_17489 = ({ const Value t29669[] = {Value((((num(get(a2_17437, NM(1202), SITE(19481))) * 1.12) - die2_17488) / 0.16))}; call(G.clamp4_224, undefined, t29669, uint32_t(1)); }); Value x_17490 = add(carX_17435, Value((({ double t29671 = ((({ double t29670 = (num(i_17486->v) * num(G17_17482)); (t29670 + (((num(f1783(1.0, H6_17436, near13_17454, i_17486, N8_17480)) - 0.5) * num(G17_17482)) * 0.42)); }) - num(d_17483)) - num(S03_17443)); (t29671 - num(get(N8_17480, NM(137), SITE(19482)))); }) * M7_17481))); double half5_17491 = ({ double t29675 = ((num(({ const Value t29672[] = {element(get(near13_17454, NM(4), SITE(19483)), 0.0), element(get(near13_17454, NM(4), SITE(19484)), 1.0), Value(Jpow(num(f1783(2.0, H6_17436, near13_17454, i_17486, N8_17480)), 1.5))}; call(G.mix3_225, undefined, t29672, uint32_t(3)); })) * M7_17481) * 0.78); (t29675 + (({ double t29674 = (num(({ const Value t29673[] = {element(get(r_17477, NM(4), SITE(19485)), 0.0), element(get(r_17477, NM(4), SITE(19486)), 1.0), Value(Jpow(num(u_17479), 1.5))}; call(G.mix3_225, undefined, t29673, uint32_t(3)); })) * num(f3_17428)); (t29674 / num(add(get(r_17477, NM(133), SITE(19487)), dz_17429))); }) * 0.6)); });
(void)(k_17485 = ({ double t29676 = k_17485; (t29676 * (1.0 - (num(on13_17489) * std::exp((-Jpow(((num(X_17478) - num(x_17490)) / half5_17491), 6.0)))))); }));
}
} }
return k_17485;
}
// function 54042
Value w1829(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17883 = c[0]; 
return ({ const Value t30332[] = {p2_17883, Value(0.04)}; call(G.spud_1758, undefined, t30332, uint32_t(2)); });
}
// at15 54530
Value f1861(Value X_18079, Value v_18080, Value PX_17954, Value z_17960, Value m3_17961, Value PY_17955, Value world_17956) { 
return listed({({ const Value t30874[] = {X_18079, z_17960}; call(PX_17954, undefined, t30874, uint32_t(2)); }), Value(({ Value t30875 = f1843(X_18079, PY_17955, world_17956, z_17960); (num(t30875) - (num(v_18080) * num(m3_17961))); }))});
}
// function 54555
Value w1865(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17971 = c.fn->held_()[0]; const Value S37_18099 = c.fn->held_()[1];  Value X_18108 = c[0]; Value t_18109 = c[1]; Value i_18110 = c[2]; 
double r_18111 = (0.06 + (0.32 * Jpow(num(({ const Value t30903[] = {sd_17971, Value(1042.0), i_18110}; call(G.hash_228, undefined, t30903, uint32_t(3)); })), 3.0)));
(void)({ const Value t30904 = S37_18099; ({ const Value t30905[] = {listed({X_18108, Value((0.3 + ({ double t30907 = (num(t_18109) - 1.0); (t30907 * num(({ const Value t30906[] = {sd_17971, Value(1043.0), i_18110}; call(G.hash_228, undefined, t30906, uint32_t(3)); }))); }))), Value(r_18111), add(i_18110, Value(7000000.0))})}; invoke(t30904, NM(2), SITE(20170), t30905, uint32_t(1)); }); });
return undefined;
}
// function 55311
Value w1941(const Call& c) { (void)c;   const Value loose3_18575 = c.fn->held_()[0]; const Value S37_18558 = c.fn->held_()[1];  Value q2_18652 = c[0]; 
return Value((less(get(q2_18652, NM(202), SITE(20743)), Value(0.3), 1) && !truthy(f1935(q2_18652, S37_18558))));
}
// function 55366
Value w1971(const Call& c) { (void)c;     Value q2_18710 = c[0]; 
return Value(less(get(q2_18710, NM(523), SITE(20771)), Value(0.3), 1));
}
// lane_ 57679
Value f2052(Value o_19839, double a3_19840, Box* view10_19450, Value box10_19413, Box* w_19417, Box* f3_19433, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
double d_19841 = (num(get(o_19839, NM(342), SITE(22608))) - num(view10_19450->v));
(void)(d_19841 = ({ double t34820 = d_19841; (t34820 - ({ double t34819 = G.TAU34_1878; (t34819 * Jround(({ double t34818 = d_19841; (t34818 / G.TAU34_1878); }))); })); }));
return listed({({ Value t34823 = ({ Value t34821 = get(box10_19413, NM(7), SITE(22609)); add(t34821, Value((num(w_19417->v) * 0.5))); }); add(t34823, Value((num(f3_19433->v) * (truthy(get(st4_19415, NM(15), SITE(22610))) ? d_19841 : std::tan(num(({ const Value t34822[] = {Value(d_19841), Value((-1.4)), Value(1.4)}; call(G.clamp4_224, undefined, t34822, uint32_t(3)); }))))))); }), Value(({ double t34825 = (a3_19840 * (1.0 - num(({ const Value t34824[] = {Value(std::fabs(d_19841)), Value(1.0), Value(1.3)}; call(G.ease_227, undefined, t34824, uint32_t(3)); })))); (t34825 * (1.0 - (num(get(here3_19440->v, NM(201), SITE(22611))) * 0.9))); }))});
}
// cliffsides 58163
Value f2066(double n3_19936, Value z_19937, double dx_19938, double i0_19939, double N8_19940, Value x02_19941, Value Y2_19942, Value world_19414, Box* land2_19430, Value FRONT3_19555, Box* f3_19433, Box* tone3_19512, Box* frost_19502, Box* L3_19469, Box* c2_19412, Box* SP_19514, Box* dz_19425, Box* PX_19448, Box* PY_19449, Value box10_19413, Box* right_19447, Box* sunX_19454, Box* w_19417, Box* bot_19446, Box* ground5_19505, Box* rock3_19506, Box* snowy7_19501, Box* white2_19463, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
(void)({ const double t34941 = n3_19936; set(G.ROCK_1886, NM(140), Value(t34941), SITE(22653)); t34941; });
(void)({ Value t34943 = G.ROCK_1886; ({ const Value t34942 = Value(array()); set(t34943, NM(198), t34942, SITE(22654)); t34942; }); });
Value id_19943 = get(get(world_19414, NM(78), SITE(22655)), NM(49), SITE(22656)); bool dry7_19944 = equal(id_19943, TX(34)); Value from3_19945 = ({ const Value t34944 = element(G.STEEP__1882, id_19943); truthy(t34944) ? t34944 : Value(0.84); }); Value R4_19946 = element(get(land2_19430->v, NM(641), SITE(22657)), n3_19936); double gap3_19947 = Jmax(1.0, Jround((15.0 / dx_19938))); bool wet__19948 = (equal(id_19943, TX(74)) || equal(id_19943, TX(136))); Value warm__19949 = f2054(id_19943, rock3_19506, ground5_19505);
for (Walk t34945(get(land2_19430->v, NM(1405), SITE(22658))); t34945.next();) { Value b_19950 = t34945.now();
{
if (truthy(({ const Value t34946 = get(b_19950, NM(388), SITE(22659)); truthy(t34946) ? t34946 : Value(less(get(b_19950, NM(469), SITE(22660)), Value((dry7_19944 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_19951 = Jmax(1.0, (std::ceil((({ double t34947 = (num(get(b_19950, NM(77), SITE(22661))) - 60.0); (t34947 - (num(z_19937) * 0.16)); }) / dx_19938)) - i0_19939)); double e_19952 = Jmin((N8_19940 - 2.0), (std::floor((num(({ Value t34948 = add(get(b_19950, NM(75), SITE(22662)), Value(60.0)); add(t34948, Value((num(z_19937) * 0.16))); })) / dx_19938)) - i0_19939));
if ((e_19952 <= a2_19951)) {
continue;
}
Value z2_19953 = (less(Value((n3_19936 + 1.0)), lengthOf(G.Z3_1884, SITE(22663)), 0) ? element(G.Z3_1884, (n3_19936 + 1.0)) : FRONT3_19555); double dx2_19954 = ((G.STEP7_1885 * num(z2_19953)) / num(f3_19433->v)); Value R22_19955 = (less(Value((n3_19936 + 1.0)), lengthOf(G.Z3_1884, SITE(22665)), 0) ? element(get(land2_19430->v, NM(641), SITE(22664)), (n3_19936 + 1.0)) : null);
if ((equal(id_19943, TX(42)) && less(get(b_19950, NM(469), SITE(22666)), Value(18.0), 1))) {
{
Value scrub2_19958 = ({ const Value t34949[] = {f2339(z_19937, f2335(({ const Value t34950 = L3_19469->v; ({ const Value t34951[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t34950, NM(282), SITE(22667), t34951, uint32_t(1)); }); }), Value(0.7), snowy7_19501, white2_19463), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t34949, uint32_t(1)); });
double from__19959 = (-1.0);
{ double i_19960 = a2_19951;
for (; (i_19960 <= (e_19952 + 1.0)); (i_19960 = (i_19960 + 1.0))) {
{
bool in__19961 = ((i_19960 <= e_19952) && less(({ const Value t34953 = land2_19430->v; ({ const Value t34954[] = {Value(((i0_19939 + i_19960) * dx_19938)), z_19937}; invoke(t34953, NM(321), SITE(22668), t34954, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__19961 && (from__19959 < 0.0))) {
(void)(from__19959 = i_19960);
}
if ((!in__19961 && (from__19959 >= 0.0))) {
{
if ((({ double t34955 = i_19960; (t34955 - from__19959); }) > 1.0)) {
{
(void)({ const Value t34956 = c2_19412->v; invoke(t34956, NM(174), SITE(22669), nullptr, uint32_t(0)); });
{ double j_19962 = from__19959;
for (; ({ double t34958 = j_19962; (t34958 < i_19960); }); (j_19962 = (j_19962 + 1.0))) {
{
double X_19963 = ((i0_19939 + j_19962) * dx_19938);
(void)({ const Value t34959 = c2_19412->v; ({ const Value t34960[] = {add(x02_19941, Value(({ double t34961 = j_19962; (t34961 * num(SP_19514->v)); }))), Value(({ Value t34971 = element(Y2_19942, j_19962); (num(t34971) - (less(z_19937, Value(700.0), 0) ? ({ double t34970 = ({ double t34966 = (num(f3_19433->v) / num(add(z_19937, dz_19425->v))); (t34966 * num(({ const Value t34962[] = {Value((({ double t34965 = ({ double t34963 = j_19962; (t34963 - from__19959); }); Jmin(t34965, ({ double t34964 = (i_19960 - 1.0); (t34964 - j_19962); })); }) * dx_19938)), Value(0.0), Value(5.0)}; call(G.ease_227, undefined, t34962, uint32_t(3)); }))); }); (t34970 * Jmax(0.0, ({ double t34969 = (1.3 + (2.2 * num(({ const Value t34967[] = {get(world_19414, NM(131), SITE(22670)), Value((1754.0 + n3_19936)), Value((X_19963 / 6.5))}; call(G.noise_229, undefined, t34967, uint32_t(3)); })))); (t34969 + (1.1 * num(({ const Value t34968[] = {get(world_19414, NM(131), SITE(22671)), Value((1755.0 + n3_19936)), Value((X_19963 / 1.7))}; call(G.noise_229, undefined, t34968, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t34959, NM(180), SITE(22672), t34960, uint32_t(2)); }); });
}
} }
{ double j_19964 = (i_19960 - 1.0);
for (; ({ double t34973 = j_19964; (t34973 >= from__19959); }); (j_19964 = (j_19964 - 1.0))) {
{
double X_19965 = ((i0_19939 + j_19964) * dx_19938);
(void)({ const Value t34974 = c2_19412->v; ({ const Value t34975[] = {f2318(Value(X_19965), z2_19953, carX_19443, s2_19435, f3_19433, dz_19425), Value((({ Value t34976 = element(Y2_19942, j_19964); Jmax(num(t34976), f2319(f2067(X_19965, R22_19955, land2_19430, n3_19936, f3_19433, dx2_19954, world_19414), z2_19953, yh_19445, H0_19442, f3_19433, dz_19425)); }) + 1.0))}; invoke(t34974, NM(180), SITE(22673), t34975, uint32_t(2)); }); });
}
} }
(void)({ const Value t34977 = c2_19412->v; invoke(t34977, NM(179), SITE(22674), nullptr, uint32_t(0)); });
(void)({ const Value t34978 = scrub2_19958; set(c2_19412->v, NM(25), t34978, SITE(22675)); t34978; });
(void)({ const Value t34979 = c2_19412->v; invoke(t34979, NM(176), SITE(22676), nullptr, uint32_t(0)); });
}
}
(void)(from__19959 = (-1.0));
}
}
}
} }
}
}
if (((less(z_19937, Value(300.0), 0) && (equal(id_19943, TX(42)) || equal(id_19943, TX(35)))) && less(get(b_19950, NM(469), SITE(22677)), Value(18.0), 1))) {
{
double G17_19966 = 3.2; double m3_19967 = (num(f3_19433->v) / num(add(z_19937, dz_19425->v))); Value bushes_19968 = Value(array()); Value blocks4_19969 = Value(array());
{ Box* q2_19971 = box(Value(std::floor((((i0_19939 + a2_19951) * dx_19938) / G17_19966))));
for (bool t34980 = false;; t34980 = true) { if (t34980) { q2_19971 = box(q2_19971->v); (q2_19971->v = Value((num(q2_19971->v) + 1.0)));
 } if (!((num(q2_19971->v) * G17_19966) < ((i0_19939 + e_19952) * dx_19938))) break;
{ Box* k2_19972 = box(Value(0.0));
for (bool t34981 = false;; t34981 = true) { if (t34981) { k2_19972 = box(k2_19972->v); (k2_19972->v = Value((num(k2_19972->v) + 1.0)));
 } if (!less(k2_19972->v, Value(2.0), 0)) break;
{
Value h5_19973 = Value(function(w2068, "h5", 1, {world_19414, Value(n3_19936), Value(reinterpret_cast<uint64_t>(k2_19972), 0), Value(reinterpret_cast<uint64_t>(q2_19971), 0)}, 2)); double X_19974 = (num(({ Value t34982 = q2_19971->v; add(t34982, f2068(Value(0.0), world_19414, n3_19936, k2_19972, q2_19971)); })) * G17_19966); Value r_19975 = f2068(Value(1.0), world_19414, n3_19936, k2_19972, q2_19971);
if ((less(r_19975, Value(0.62), 1) || ({ Value t34985 = ({ const Value t34983 = land2_19430->v; ({ const Value t34984[] = {Value(X_19974), z_19937}; invoke(t34983, NM(321), SITE(22678), t34984, uint32_t(2)); }); }); less(t34985, Value((num(get(b_19950, NM(469), SITE(22679))) * 0.6)), 0); }))) {
continue;
}
double y12_19976 = f2319(({ Value t34988 = get(R4_19946, NM(197), SITE(22680)); element(t34988, ({ const Value t34986 = land2_19430->v; ({ const Value t34987[] = {Value(n3_19936), f3_19433->v, Value(Jround((X_19974 / dx_19938)))}; invoke(t34986, NM(1404), SITE(22681), t34987, uint32_t(3)); }); })); }), z_19937, yh_19445, H0_19442, f3_19433, dz_19425); double y2_19977 = f2319(f2067(X_19974, R22_19955, land2_19430, n3_19936, f3_19433, dx2_19954, world_19414), z2_19953, yh_19445, H0_19442, f3_19433, dz_19425); Value u_19978 = (truthy(k2_19972->v) ? f2068(Value(2.0), world_19414, n3_19936, k2_19972, q2_19971) : Value((0.1 * num(f2068(Value(2.0), world_19414, n3_19936, k2_19972, q2_19971))))); Value x_19979 = ({ const Value t34989[] = {f2318(Value(X_19974), z_19937, carX_19443, s2_19435, f3_19433, dz_19425), f2318(Value(X_19974), z2_19953, carX_19443, s2_19435, f3_19433, dz_19425), u_19978}; call(G.mix3_225, undefined, t34989, uint32_t(3)); }); Value y_19980 = ({ const Value t34990[] = {Value(y12_19976), Value(Jmax(y12_19976, y2_19977)), u_19978}; call(G.mix3_225, undefined, t34990, uint32_t(3)); }); Value M8_19981 = ({ const Value t34991[] = {Value(m3_19967), Value((num(f3_19433->v) / num(add(z2_19953, dz_19425->v)))), u_19978}; call(G.mix3_225, undefined, t34991, uint32_t(3)); });
if (((({ double t34995 = (y12_19976 - f2319(({ Value t34994 = get(R4_19946, NM(197), SITE(22682)); element(t34994, ({ const Value t34992 = land2_19430->v; ({ const Value t34993[] = {Value(n3_19936), f3_19433->v, Value(Jround(((X_19974 + 5.0) / dx_19938)))}; invoke(t34992, NM(1404), SITE(22683), t34993, uint32_t(3)); }); })); }), z_19937, yh_19445, H0_19442, f3_19433, dz_19425)); (t34995 > (6.0 * num(M8_19981))); }) || less(x_19979, Value((num(get(box10_19413, NM(7), SITE(22684))) - 20.0)), 0)) || less(x_19979, add(right_19447->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t34996 = (less(r_19975, Value(0.44), 0) ? bushes_19968 : blocks4_19969); ({ const Value t34997[] = {listed({x_19979, y_19980, Value(((less(r_19975, Value(0.44), 0) ? (0.7 + (1.1 * num(f2068(Value(3.0), world_19414, n3_19936, k2_19972, q2_19971)))) : (0.4 + ({ double t34998 = (0.9 * num(f2068(Value(3.0), world_19414, n3_19936, k2_19972, q2_19971))); (t34998 * num(f2068(Value(3.0), world_19414, n3_19936, k2_19972, q2_19971))); }))) * num(M8_19981))), h5_19973})}; invoke(t34996, NM(2), SITE(22685), t34997, uint32_t(1)); }); });
}
} }
} }

(void)f2069(bushes_19968, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_19412, tone3_19512, z_19937, frost_19502, L3_19469, snowy7_19501, white2_19463, ground5_19505, airy2_19510, st4_19415, here3_19440);
(void)f2069(blocks4_19969, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_19412, tone3_19512, z_19937, frost_19502, L3_19469, snowy7_19501, white2_19463, ground5_19505, airy2_19510, st4_19415, here3_19440);
}
}
for (Walk t34999(listed({Value((-1.0)), Value(1.0)})); t34999.next();) { Value way3_19990 = t34999.now();
{
Value runs5_19991 = Value(array());
double run9_19993 = (-1.0); double last4_19994 = (-1.0);
{ double i_20010 = a2_19951;
for (; (i_20010 <= (e_19952 + 1.0)); (i_20010 = (i_20010 + 1.0))) {
{
double X_20011 = ((i0_19939 + i_20010) * dx_19938); double k2_20012 = ((i_20010 > e_19952) ? 0.0 : f2070(X_20011, Value(i_20010), way3_19990, R4_19946, land2_19430, n3_19936, f3_19433, i0_19939, dx_19938, z_19937, z2_19953, R22_19955, dx2_19954, world_19414));
if ((((i_20010 <= e_19952) && less(Value(k2_20012), add(from3_19945, Value((0.3 * num(({ const Value t35001[] = {get(world_19414, NM(131), SITE(22686)), Value((1744.0 + n3_19936)), Value((X_20011 / 9.0))}; call(G.noise_229, undefined, t35001, uint32_t(3)); }))))), 1)) && (less(({ const Value t35002 = land2_19430->v; ({ const Value t35003[] = {Value(X_20011), z_19937}; invoke(t35002, NM(321), SITE(22687), t35003, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t35004 = land2_19430->v; ({ const Value t35005[] = {Value(X_20011), z2_19953}; invoke(t35004, NM(321), SITE(22688), t35005, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_19993 < 0.0)) {
(void)(run9_19993 = i_20010);
}
(void)(last4_19994 = i_20010);
}
} else {
if (((run9_19993 >= 0.0) && ((i_20010 > e_19952) || (({ double t35006 = i_20010; (t35006 - last4_19994); }) > gap3_19947)))) {
{
if (({ double t35008 = (({ double t35007 = last4_19994; (t35007 - run9_19993); }) * dx_19938); (t35008 > (equal(id_19943, TX(42)) ? 4.0 : 14.0)); })) {
(void)({ const Value t35009 = runs5_19991; ({ const Value t35010[] = {listed({Value(run9_19993), Value(last4_19994)})}; invoke(t35009, NM(2), SITE(22689), t35010, uint32_t(1)); }); });
}
(void)(run9_19993 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_19991, SITE(22690)))) {
continue;
}
double lit7_19995 = (((num(way3_19990) * ({ double t35011 = (num(sunX_19454->v) - num(get(box10_19413, NM(7), SITE(22691)))); (t35011 - (num(w_19417->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86);
double G17_19997 = 6.0;
double M_2_20000 = (num(f3_19433->v) / num(add(z_19937, dz_19425->v))); bool rough_20001 = (less(z_19937, Value(300.0), 0) && (equal(id_19943, TX(42)) || equal(id_19943, TX(35))));

{ double e__20048 = (num(lengthOf(runs5_19991, SITE(22692))) - 1.0);
for (; (e__20048 >= 0.0); (e__20048 = (e__20048 - 1.0))) {
{
const Value t35013 = listOf(element(runs5_19991, e__20048)); Value p_20049 = element(t35013, 0.0); Value q2_20050 = element(t35013, 1.0); Value o_20051 = Value(array());
{ Value j_20054 = p_20049;
for (; less(j_20054, q2_20050, 2); (j_20054 = Value((num(j_20054) + 1.0)))) {
(void)({ const Value t35015 = o_20051; ({ const Value t35016[] = {listed({add(x02_19941, Value(({ Value t35017 = j_20054; (num(t35017) * num(SP_19514->v)); }))), element(Y2_19942, j_20054)})}; invoke(t35015, NM(2), SITE(22693), t35016, uint32_t(1)); }); });
} }
{ Value j_20055 = q2_20050;
for (; less(j_20055, p_20049, 3); (j_20055 = Value((num(j_20055) - 1.0)))) {
(void)({ const Value t35019 = o_20051; ({ const Value t35020[] = {f2073(j_20055, 1.0, i0_19939, dx_19938, way3_19990, from3_19945, world_19414, n3_19936, x02_19941, SP_19514, PX_19448, z2_19953, Y2_19942, PY_19449, R4_19946, land2_19430, f3_19433, z_19937, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442)}; invoke(t35019, NM(2), SITE(22694), t35020, uint32_t(1)); }); });
} }
double area5_20052 = 0.0; double len__20053 = 0.0;
{ double i_20056 = 0.0; double j_20057 = (num(lengthOf(o_20051, SITE(22695))) - 1.0);
for (; ({ double t35023 = i_20056; less(Value(t35023), lengthOf(o_20051, SITE(22696)), 0); }); (void)(j_20057 = ({ const double t35021 = i_20056; i_20056 = (t35021 + 1.0); t35021; }))) {
{
(void)(area5_20052 = ({ double t35027 = area5_20052; (t35027 + ({ double t35026 = ({ Value t35024 = element(element(o_20051, j_20057), 0.0); (num(t35024) * num(element(element(o_20051, i_20056), 1.0))); }); (t35026 - ({ Value t35025 = element(element(o_20051, i_20056), 0.0); (num(t35025) * num(element(element(o_20051, j_20057), 1.0))); })); })); }));
(void)(len__20053 = ({ double t35031 = len__20053; (t35031 + ({ double t35030 = ({ Value t35028 = element(element(o_20051, i_20056), 0.0); (num(t35028) - num(element(element(o_20051, j_20057), 0.0))); }); Jhypot(t35030, ({ Value t35029 = element(element(o_20051, i_20056), 1.0); (num(t35029) - num(element(element(o_20051, j_20057), 1.0))); })); })); }));
}
} }
if (({ double t35032 = std::fabs(area5_20052); (t35032 < (4.0 * len__20053)); })) {
{
(void)({ const Value t35033 = runs5_19991; ({ const Value t35034[] = {Value(e__20048), Value(1.0)}; invoke(t35033, NM(333), SITE(22697), t35034, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t35035 = get(G.ROCK_1886, NM(198), SITE(22698)); ({ const Value t35036[] = {o_20051}; invoke(t35035, NM(2), SITE(22699), t35036, uint32_t(1)); }); });
}
} }
double lip_20004 = ((n3_19936 == (num(lengthOf(G.Z3_1884, SITE(22700))) - 1.0)) ? 0.05 : 0.0);
if (rough_20001) {
{
(void)f2075(lip_20004, 1.03, 2.2, c2_19412, runs5_19991, x02_19941, SP_19514, Y2_19942, land2_19430, i0_19939, dx_19938, z_19937, M_2_20000, world_19414, n3_19936, way3_19990, from3_19945, PX_19448, z2_19953, PY_19449, R4_19946, f3_19433, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442, bot_19446);
(void)({ Value t35043 = c2_19412->v; ({ const Value t35042 = ({ const Value t35037[] = {f2339(z_19937, ({ const Value t35040 = ({ const Value t35038[] = {({ const Value t35039[] = {warm__19949, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1816, undefined, t35039, uint32_t(3)); }), ground5_19505->v, Value(0.25)}; call(G.mixc2_1816, undefined, t35038, uint32_t(3)); }); ({ const Value t35041[] = {Value(function(w2077, "", 1, {Value(lit7_19995)}, 2))}; invoke(t35040, NM(16), SITE(22701), t35041, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t35037, uint32_t(1)); }); set(t35043, NM(25), t35042, SITE(22702)); t35042; }); });
(void)({ const Value t35044 = c2_19412->v; invoke(t35044, NM(176), SITE(22703), nullptr, uint32_t(0)); });
}
}
(void)f2075(lip_20004, 1.0, (rough_20001 ? 0.8 : 0.0), c2_19412, runs5_19991, x02_19941, SP_19514, Y2_19942, land2_19430, i0_19939, dx_19938, z_19937, M_2_20000, world_19414, n3_19936, way3_19990, from3_19945, PX_19448, z2_19953, PY_19449, R4_19946, f3_19433, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442, bot_19446);
(void)({ Value t35049 = c2_19412->v; ({ const Value t35048 = ({ const Value t35045[] = {f2339(z_19937, ({ const Value t35046 = warm__19949; ({ const Value t35047[] = {Value(function(w2078, "", 1, {Value(lit7_19995)}, 2))}; invoke(t35046, NM(16), SITE(22704), t35047, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t35045, uint32_t(1)); }); set(t35049, NM(25), t35048, SITE(22705)); t35048; }); });
(void)({ const Value t35050 = c2_19412->v; invoke(t35050, NM(176), SITE(22706), nullptr, uint32_t(0)); });
(void)f2075(0.74, 1.12, MISSING, c2_19412, runs5_19991, x02_19941, SP_19514, Y2_19942, land2_19430, i0_19939, dx_19938, z_19937, M_2_20000, world_19414, n3_19936, way3_19990, from3_19945, PX_19448, z2_19953, PY_19449, R4_19946, f3_19433, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442, bot_19446);
(void)({ Value t35056 = c2_19412->v; ({ const Value t35055 = ({ const Value t35051[] = {f2339(z_19937, ({ const Value t35053 = ({ const Value t35052[] = {warm__19949, (wet__19948 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground5_19505->v), Value((wet__19948 ? 0.5 : 0.3))}; call(G.mixc2_1816, undefined, t35052, uint32_t(3)); }); ({ const Value t35054[] = {Value(function(w2079, "", 2, {Value(lit7_19995), Value(wet__19948)}, 2))}; invoke(t35053, NM(16), SITE(22707), t35054, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), Value(0.7)}; call(G.css2_1815, undefined, t35051, uint32_t(2)); }); set(t35056, NM(25), t35055, SITE(22708)); t35055; }); });
if (!rough_20001) {
(void)({ const Value t35057 = c2_19412->v; invoke(t35057, NM(176), SITE(22709), nullptr, uint32_t(0)); });
}
if (less(z_19937, Value(600.0), 0)) {
{
(void)({ const Value t35058 = c2_19412->v; invoke(t35058, NM(174), SITE(22710), nullptr, uint32_t(0)); });
for (Walk t35059(runs5_19991); t35059.next();) { const Value t35060 = listOf(t35059.now()); Value p_20062 = element(t35060, 0.0); Value q2_20063 = element(t35060, 1.0);
{ Value j_20064 = p_20062;
for (; less(j_20064, q2_20063, 2); (j_20064 = Value((num(j_20064) + 1.0)))) {
{
Value h5_20065 = ({ const Value t35062[] = {get(world_19414, NM(131), SITE(22711)), Value((1746.0 + n3_19936)), add(Value(i0_19939), j_20064)}; call(G.hash_228, undefined, t35062, uint32_t(3)); });
if (less(h5_20065, Value(0.16), 1)) {
continue;
}
Value x_20066 = add(x02_19941, Value(({ Value t35063 = j_20064; (num(t35063) * num(SP_19514->v)); }))); Value y_20067 = ({ Value t35064 = element(Y2_19942, j_20064); add(t35064, Value((60.0 * num(h5_20065)))); }); Value foot_2_20068 = f2073(j_20064, 0.9, i0_19939, dx_19938, way3_19990, from3_19945, world_19414, n3_19936, x02_19941, SP_19514, PX_19448, z2_19953, Y2_19942, PY_19449, R4_19946, land2_19430, f3_19433, z_19937, R22_19955, dx2_19954, G17_19997, carX_19443, s2_19435, dz_19425, yh_19445, H0_19442); double t_20069 = ({ double t35065 = (14.0 + (260.0 * num(h5_20065))); Jmin(t35065, (num(element(foot_2_20068, 1.0)) - num(y_20067))); });
if (((t_20069 < 12.0) || (((num(way3_19990) * (num(element(foot_2_20068, 0.0)) - num(x_20066))) < 0.0) && (std::fabs((num(element(foot_2_20068, 0.0)) - num(x_20066))) > t_20069)))) {
continue;
}
(void)({ const Value t35066 = c2_19412->v; ({ const Value t35067[] = {x_20066, y_20067}; invoke(t35066, NM(181), SITE(22712), t35067, uint32_t(2)); }); });
(void)({ const Value t35068 = c2_19412->v; ({ const Value t35069[] = {({ Value t35070 = add(x_20066, Value(((num(way3_19990) * t_20069) * 0.1))); add(t35070, Value(f2071(j_20064, world_19414, n3_19936))); }), add(y_20067, Value((t_20069 * 0.55)))}; invoke(t35068, NM(180), SITE(22713), t35069, uint32_t(2)); }); });
(void)({ const Value t35071 = c2_19412->v; ({ const Value t35072[] = {add(x_20066, Value(((num(way3_19990) * t_20069) * 0.16))), add(y_20067, Value(t_20069))}; invoke(t35071, NM(180), SITE(22714), t35072, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35077 = c2_19412->v; ({ const Value t35076 = ({ const Value t35073[] = {f2339(z_19937, ({ const Value t35074 = warm__19949; ({ const Value t35075[] = {Value(function(w2080, "", 1, {Value(lit7_19995)}, 2))}; invoke(t35074, NM(16), SITE(22715), t35075, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), Value(0.7)}; call(G.css2_1815, undefined, t35073, uint32_t(2)); }); set(t35077, NM(173), t35076, SITE(22716)); t35076; }); });
(void)({ const double t35078 = 1.0; set(c2_19412->v, NM(177), Value(t35078), SITE(22717)); t35078; });
(void)({ const Value t35079 = c2_19412->v; invoke(t35079, NM(178), SITE(22718), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// body3 58971
Value f2138(double q2_20537, Value all6_20538, Box* c2_19412, Value l_20521, double tk_20534, Box* WX_19470, Value name_20522, double blur3_20469, Box* sunX_19454, Box* w_19417) { Globals& G = *now_; if (missing(all6_20538)) all6_20538 = Value(true); 
(void)({ const Value t36379 = c2_19412->v; invoke(t36379, NM(174), SITE(23425), nullptr, uint32_t(0)); });
{ double i_20539 = 0.0;
for (; ({ double t36381 = i_20539; less(Value(t36381), lengthOf(l_20521, SITE(23426)), 0); }); (void)(i_20539 = (i_20539 + 5.0))) {
{
Value T6_20540 = element(l_20521, (i_20539 + 3.0)); double e_20541 = (truthy(q2_20537) ? (tk_20534 * Jmin(2.4, (0.7 + (num(T6_20540) * 0.016)))) : 0.0); Value X_20542 = element(l_20521, (i_20539 + 1.0));
if (truthy(WX_19470->v)) {
(void)(G.BEND_1930 = ({ const Value t36382 = WX_19470->v; ({ const Value t36383[] = {X_20542, element(l_20521, (i_20539 + 4.0)), name_20522}; invoke(t36382, NM(454), SITE(23427), t36383, uint32_t(3)); }); }));
}
if (((q2_20537 == 2.0) && less(T6_20540, Value(11.0), 1))) {
{
(void)({ const Value t36384 = c2_19412->v; invoke(t36384, NM(174), SITE(23428), nullptr, uint32_t(0)); });
(void)({ const Value t36385[] = {c2_19412->v, element(l_20521, i_20539), Value((num(X_20542) - ({ double t36386 = (tk_20534 * Jmin(2.4, (0.7 + (num(T6_20540) * 0.016)))); (t36386 * num(f2321(X_20542, sunX_19454, w_19417))); }))), ({ Value t36387 = element(l_20521, (i_20539 + 2.0)); add(t36387, Value(((tk_20534 * Jmin(2.4, (0.7 + (num(T6_20540) * 0.016)))) * 0.45))); }), T6_20540, Value((1.0 + (blur3_20469 / ((num(T6_20540) * 0.5) + 4.0))))}; call(G.poly_1931, undefined, t36385, uint32_t(6)); });
(void)({ const Value t36388 = c2_19412->v; invoke(t36388, NM(176), SITE(23429), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t36390 = (q2_20537 < 2.0); !t36390 ? Value(t36390) : ({ const Value t36389 = all6_20538; truthy(t36389) ? t36389 : Value(less(T6_20540, Value(11.0), 2)); }); }))) {
(void)({ const Value t36391[] = {c2_19412->v, element(l_20521, i_20539), (truthy(e_20541) ? Value((num(X_20542) - (e_20541 * num(f2321(X_20542, sunX_19454, w_19417))))) : X_20542), (truthy(e_20541) ? add(element(l_20521, (i_20539 + 2.0)), Value((e_20541 * 0.45))) : element(l_20521, (i_20539 + 2.0))), T6_20540, Value((1.0 + (blur3_20469 / ((num(T6_20540) * 0.5) + 4.0))))}; call(G.poly_1931, undefined, t36391, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// put7 59788
Value f2194(Value n3_20924, Value x2_20925, Value y2_20926, Value col_20927, Value o_20928, Box* c2_19412, double m3_20905, Value ink_20908, Value fill_20909, Box* tone3_19512, Value z_20902, Box* L3_19469, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { if (missing(o_20928)) o_20928 = Value(object()); 
return ({ Value t37693 = c2_19412->v; f531(t37693, n3_20924, x2_20925, y2_20926, Value(m3_20905), ({ Obj* t37692 = object(4); t37692->put(NM(48), ink_20908); t37692->put(NM(176), f2192(col_20927, undefined, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37692->put(NM(4), Value(1.0)); copyInto(t37692, o_20928); Value{t37692}; })); });
}
Value w2194(const Call& c) { (void)c; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_20905 = num(c.fn->held_()[1]); const Value ink_20908 = c.fn->held_()[2]; const Value fill_20909 = c.fn->held_()[3]; Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_20902 = c.fn->held_()[5]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_19415 = c.fn->held_()[9]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2194(c[0], c[1], c[2], c[3], c[4], c2_19412, m3_20905, ink_20908, fill_20909, tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); }
// curb2 61169
Value f2299(Value rested_19617, Box* X02_19547, Box* X12_19548, Box* near13_19556, Box* f3_19433, Box* dz_19425, Box* smear_19513, Box* PX_19448, Box* PY_19449, Value world_19414, Box* L3_19469, Box* line8_19508, Box* c2_19412, Value box10_19413, Box* glare_19486, Box* land2_19430, Box* white2_19463, Box* here3_19440, Box* bare6_19460, Box* autumn2_19459, Box* sunEl_19452, Box* doy_19458, Box* rests_19416, Box* airy2_19510, Box* tone3_19512, Box* SOFT9_19472, Box* herd_19627, Box* time_19427, Box* dust2_19628, Box* veh_19669, Box* turn5_19429, Box* blinkOn_19629, Box* folk3_19623, Box* looks_19622, Box* RG_19426, Box* v_19422, Box* s2_19435, Box* frost_19502, Box* LEAFS2_19497, Box* stroll2_19624, Box* carX_19443, Box* yh_19445, Box* H0_19442, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* right_19447, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* pale2_19507, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* ride6_19667, Box* lives_19619, Box* animal_19625, Box* headlamp_19671, Box* clearOf_19563, Box* kit__19519, Box* WX_19470, Box* note2_19517, Box* gone__19428, Box* snowy7_19501, Box* mo_19419, Box* need3_19477, Box* facing_19456, Box* w_19417) { Globals& G = *now_; 
for (Walk t39420(({ double t39421 = (num(X02_19547->v) - 20.0); f2183(Value(t39421), add(X12_19548->v, Value(20.0)), Value(1.0), land2_19430, L3_19469, white2_19463, here3_19440, bare6_19460, autumn2_19459, sunEl_19452, doy_19458); })); t39420.next();) { Value q2_21615 = t39420.now();
if (truthy(({ const bool t39423 = ({ Value t39422 = get(q2_21615, NM(879), SITE(25228)); equal(t39422, get(G.BAY_1132, NM(1489), SITE(25229))); }); !t39423 ? Value(t39423) : f2418(get(q2_21615, NM(77), SITE(25230)), near13_19556); }))) {
(void)f2189(({ Obj* t39424 = object(2); copyInto(t39424, q2_21615); t39424->put(NM(133), Value(({ Value t39425 = f2363(get(q2_21615, NM(77), SITE(25231)), world_19414); (num(t39425) - num(get(G.BAY_1132, NM(1489), SITE(25232)))); }))); Value{t39424}; }), rests_19416, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, land2_19430, line8_19508, airy2_19510, tone3_19512, L3_19469, c2_19412, SOFT9_19472, herd_19627, time_19427, here3_19440, dust2_19628, veh_19669, turn5_19429, white2_19463, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, st4_19415, carX_19443, yh_19445, H0_19442, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, lives_19619, animal_19625, headlamp_19671, near13_19556, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}
}
for (Walk t39426(near13_19556->v); t39426.next();) { Value t_21616 = t39426.now();
if ((equal(get(t_21616, NM(56), SITE(25233)), TX(56)) && !truthy(get(t_21616, NM(119), SITE(25234))))) {
{ Box* X_21617 = box(Value((std::ceil((({ Value t39429 = ({ const Value t39428[] = {t_21616, near13_19556->v, Value(20.0)}; call(G.begins_340, undefined, t39428, uint32_t(3)); }); Jmax(num(t39429), (num(X02_19547->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t39427 = false;; t39427 = true) { if (t39427) { X_21617 = box(X_21617->v); (void)(X_21617->v = add(X_21617->v, Value(70.0)));
 } if (!({ Value t39431 = X_21617->v; less(t39431, Value(({ double t39430 = (num(get(t_21616, NM(75), SITE(25235))) - 20.0); Jmin(t39430, num(add(X12_19548->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t39432 = near13_19556->v; ({ const Value t39433[] = {Value(function(w2300, "", 1, {Value(reinterpret_cast<uint64_t>(X_21617), 0)}, 2))}; invoke(t39432, NM(55), SITE(25236), t39433, uint32_t(1)); }); }))) {
continue;
}
double z_21618 = (num(f2363(X_21617->v, world_19414)) - 1.3); double m3_21619 = (num(f3_19433->v) / num(add(Value(z_21618), dz_19425->v))); double soft9_21620 = ((num(smear_19513->v) * m3_21619) * 0.35); double q2_21621 = (1.0 / (1.0 + (soft9_21620 / 14.0))); Value x_21622 = f2318(X_21617->v, Value(z_21618), carX_19443, s2_19435, f3_19433, dz_19425); double y_21623 = f2319(({ const Value t39434 = world_19414; ({ const Value t39435[] = {X_21617->v}; invoke(t39434, NM(40), SITE(25237), t39435, uint32_t(1)); }); }), Value(z_21618), yh_19445, H0_19442, f3_19433, dz_19425); double top3_21624 = (y_21623 - (8.0 * m3_21619)); Value on13_21625 = ({ const Value t39436[] = {L3_19469->v, ({ const Value t39437[] = {get(world_19414, NM(131), SITE(25238)), Value(1400.0), Value(Jround((num(X_21617->v) / 35.0)))}; call(G.hash_228, undefined, t39437, uint32_t(3)); })}; call(G.street_1854, undefined, t39436, uint32_t(2)); });
(void)({ Value t39441 = c2_19412->v; ({ const Value t39440 = ({ const Value t39438[] = {({ const Value t39439[] = {line8_19508->v, G.WHITE9_1891, Value(0.1)}; call(G.mixc2_1816, undefined, t39439, uint32_t(3)); }), Value((0.85 * q2_21621))}; call(G.css2_1815, undefined, t39438, uint32_t(2)); }); set(t39441, NM(173), t39440, SITE(25239)); t39440; }); });
(void)({ const double t39442 = (Jmax(1.5, (0.13 * m3_21619)) + (soft9_21620 * 0.3)); set(c2_19412->v, NM(177), Value(t39442), SITE(25240)); t39442; });
(void)({ const Value t39443 = c2_19412->v; invoke(t39443, NM(174), SITE(25241), nullptr, uint32_t(0)); });
(void)({ const Value t39444 = c2_19412->v; ({ const Value t39445[] = {x_21622, Value(y_21623)}; invoke(t39444, NM(181), SITE(25242), t39445, uint32_t(2)); }); });
(void)({ const Value t39446 = c2_19412->v; ({ const Value t39447[] = {x_21622, Value((top3_21624 + 1.0))}; invoke(t39446, NM(180), SITE(25243), t39447, uint32_t(2)); }); });
(void)({ const Value t39448 = c2_19412->v; invoke(t39448, NM(178), SITE(25244), nullptr, uint32_t(0)); });
if ((top3_21624 < (num(get(box10_19413, NM(8), SITE(25245))) - 4.0))) {
continue;
}
(void)({ Value t39454 = c2_19412->v; ({ const Value t39453 = ({ const Value t39449[] = {({ const Value t39450[] = {line8_19508->v, ({ const Value t39451[] = {G.WARM10_1890, G.WHITE9_1891, Value(0.35)}; call(G.mixc2_1816, undefined, t39451, uint32_t(3)); }), on13_21625}; call(G.mixc2_1816, undefined, t39450, uint32_t(3)); }), ({ const Value t39452[] = {Value(q2_21621), Value((0.45 + (0.55 * q2_21621))), on13_21625}; call(G.mix3_225, undefined, t39452, uint32_t(3)); })}; call(G.css2_1815, undefined, t39449, uint32_t(2)); }); set(t39454, NM(25), t39453, SITE(25246)); t39453; }); });
(void)({ const Value t39455 = c2_19412->v; ({ const Value t39456[] = {Value(((num(x_21622) - (0.7 * m3_21619)) - (soft9_21620 / 2.0))), Value(top3_21624), Value(((1.4 * m3_21619) + soft9_21620)), Value(2.8)}; invoke(t39455, NM(44), SITE(25247), t39456, uint32_t(4)); }); });
if (less(on13_21625, Value(0.01), 1)) {
(void)({ Value t39458 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t39459 = G.WARM10_1890; f2026(t39458, x_21622, top3_21624, (7.0 * m3_21619), t39459, (({ double t39457 = (0.6 * num(on13_21625)); (t39457 * (0.12 + (0.88 * num(glare_19486->v)))); }) * q2_21621)); });
}
}
} }
}
}
return undefined;
}
// function 57918
Value w2392(const Call& c) { (void)c;   const Value R4_22073 = c.fn->held_()[0]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22070 = num(c.fn->held_()[4]);  Value k2_22100 = c[0]; 
return ({ Value t40297 = get(R4_22073, NM(477), SITE(25730)); element(t40297, ({ const Value t40295 = land2_19430->v; ({ const Value t40296[] = {n3_22067->v, f3_19433->v, add(Value(i0_22070), k2_22100)}; invoke(t40295, NM(1404), SITE(25731), t40296, uint32_t(3)); }); })); });
}
// back5 60126
Value f2403(Value z_22167, Value up6_22168, double M7_19549, Box* c2_19412, Box* PX_19448, Box* X02_19547, double dX_19546, Box* PY_19449, Value P15_19550, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { if (missing(up6_22168)) up6_22168 = Value(0.0); 
{ double i_22169 = M7_19549;
for (; (i_22169 >= 0.0); (i_22169 = (i_22169 - 1.0))) {
{
Value q2_22170 = f2401(i_22169, z_22167);
(void)({ const Value t40322 = c2_19412->v; ({ const Value t40323[] = {f2318(add(X02_19547->v, Value((i_22169 * dX_19546))), q2_22170, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(element(P15_19550, i_22169), up6_22168), q2_22170, yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t40322, NM(180), SITE(25742), t40323, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2403(const Call& c) { (void)c; const double M7_19549 = num(c.fn->held_()[0]); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_19546 = num(c.fn->held_()[4]); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_19550 = c.fn->held_()[6]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2403(c[0], c[1], M7_19549, c2_19412, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); }
// function 66519
Value w2559(const Call& c) { Globals& G = *now_; (void)c;   const Value w_23109 = c.fn->held_()[0]; const double bare6_23106 = num(c.fn->held_()[1]);  Value v_23110 = c[0]; Value i_23111 = c[1]; 
return ({ const Value t42206[] = {v_23110, element(w_23109, i_23111), Value(bare6_23106)}; call(G.mix3_225, undefined, t42206, uint32_t(3)); });
}
// function 66726
Value w2585(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23334 = c.fn->held_()[0]; const Value x02_23330 = c.fn->held_()[1]; const Value SP_23332 = c.fn->held_()[2]; const Value Y_23333 = c.fn->held_()[3]; const Value d_23340 = c.fn->held_()[4]; const Value sd_23337 = c.fn->held_()[5]; const Value i0_23328 = c.fn->held_()[6]; const double m3_23338 = num(c.fn->held_()[7]); const Value K_23325 = c.fn->held_()[8]; const Value z_23327 = c.fn->held_()[9];  Value a2_23344 = c[0]; Value b_23345 = c[1]; 
{ Value e_23346 = a2_23344;
for (; less(e_23346, b_23345, 2); (e_23346 = Value((num(e_23346) + 1.0)))) {
(void)({ const Value t42570 = c2_23334; const Value t42571 = element(t42570, (equal(e_23346, a2_23344) ? TX(107) : TX(106))); ({ const Value t42572[] = {add(x02_23330, Value((num(e_23346) * num(SP_23332)))), Value(({ Value t42575 = element(Y_23333, e_23346); (num(t42575) - (({ double t42574 = Jmin(1.0, (num(element(d_23340, e_23346)) * 5.0)); (t42574 * (9.0 + (17.0 * num(({ const Value t42573[] = {sd_23337, Value(1826.0), add(i0_23328, e_23346)}; call(G.hash_228, undefined, t42573, uint32_t(3)); }))))); }) * m3_23338)); }))}; call(t42571, t42570, t42572, uint32_t(2)); }); });
} }
{ Value e_23347 = b_23345;
for (; less(e_23347, a2_23344, 3); (e_23347 = Value((num(e_23347) - 1.0)))) {
(void)({ const Value t42577 = c2_23334; ({ const Value t42578[] = {add(x02_23330, Value((num(e_23347) * num(SP_23332)))), Value(({ Value t42582 = ({ const Value t42579 = K_23325; ({ const Value t42580[] = {add(get(G.LEVEL5_2136, NM(1554), SITE(27260)), Value(1.5)), z_23327}; invoke(t42579, NM(312), SITE(27261), t42580, uint32_t(2)); }); }); Jmin(num(t42582), num(({ Value t42581 = element(Y_23333, e_23347); add(t42581, Value((((Jmin(1.0, (num(element(d_23340, e_23347)) * 2.0)) * num(z_23327)) * 0.1) * m3_23338))); }))); }))}; invoke(t42577, NM(180), SITE(27262), t42578, uint32_t(2)); }); });
} }
(void)({ const Value t42583 = c2_23334; invoke(t42583, NM(179), SITE(27263), nullptr, uint32_t(0)); });
return undefined;
}
// hut4 66795
Value f2589(Value K_23384, Value x_23385, Value y_23386, Value m3_23387, Value o_23388) { Globals& G = *now_; 
const Value t42642 = K_23384; needObject(t42642); Value c2_23389 = get(t42642, NM(154), SITE(27301)); Value css12_23390 = get(t42642, NM(248), SITE(27302)); Value mixc17_23391 = get(t42642, NM(249), SITE(27303)); Value L3_23392 = get(t42642, NM(186), SITE(27304)); Value R4_23394 = get(({ const Value t42643 = get(K_23384, NM(144), SITE(27305)); ({ const Value t42644[] = {get(o_23388, NM(108), SITE(27306)), Value(12.0)}; invoke(t42643, NM(53), SITE(27307), t42644, uint32_t(2)); }); }), NM(393), SITE(27308));
(void)({ const Value t42649 = ({ const Value t42645[] = {({ const Value t42646[] = {get(K_23384, NM(48), SITE(27309)), get(L3_23392, NM(289), SITE(27310)), ({ const Value t42647 = K_23384; ({ const Value t42648[] = {get(o_23388, NM(133), SITE(27311))}; invoke(t42647, NM(307), SITE(27312), t42648, uint32_t(1)); }); })}; call(mixc17_23391, undefined, t42646, uint32_t(3)); }), Value(0.5)}; call(css12_23390, undefined, t42645, uint32_t(2)); }); set(c2_23389, NM(173), t42649, SITE(27313)); t42649; });
(void)({ const double t42650 = 0.7; set(c2_23389, NM(177), Value(t42650), SITE(27314)); t42650; });
Value W9_23400 = undefined;
if ((equal(R4_23394, TX(1953)) || equal(R4_23394, TX(38)))) {
{
(void)(W9_23400 = Value((15.0 + (5.0 * num(f2590(2.0, K_23384, o_23388))))));
bool two8_23409 = less(f2590(3.0, K_23384, o_23388), Value(0.5), 0); double H6_23410 = (two8_23409 ? 5.8 : 3.0); Value wall5_23411 = ({ Value t42651 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t42651, double(i32((num(f2590(4.0, K_23384, o_23388)) * 4.0)) | i32(0.0))); }); Value tile_23412 = ({ Value t42652 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t42652, double(i32((num(f2590(5.0, K_23384, o_23388)) * 3.0)) | i32(0.0))); });
(void)({ Value t42653 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_23410)}), listed({W9_23400, Value(H6_23410)}), listed({W9_23400, Value((-1.0))})}); f2595(t42653, f2591(wall5_23411, css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
(void)({ Value t42654 = listed({listed({Value((-0.7)), Value(H6_23410)}), listed({Value(2.4), Value((H6_23410 + 2.0))}), listed({Value((num(W9_23400) - 2.4)), Value((H6_23410 + 2.0))}), listed({add(W9_23400, Value(0.7)), Value(H6_23410)})}); f2595(t42654, f2592(tile_23412, K_23384, css12_23390, mixc17_23391, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
if (two8_23409) {
{
(void)({ Value t42655 = listed({listed({W9_23400, Value((-1.0))}), listed({W9_23400, Value(2.8)}), listed({add(W9_23400, Value(6.0)), Value(2.8)}), listed({add(W9_23400, Value(6.0)), Value((-1.0))})}); f2595(t42655, f2591(wall5_23411, css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
(void)({ Value t42656 = listed({listed({W9_23400, Value(2.8)}), listed({W9_23400, Value(4.2)}), listed({add(W9_23400, Value(5.0)), Value(4.2)}), listed({add(W9_23400, Value(6.6)), Value(2.8)})}); f2595(t42656, f2592(tile_23412, K_23384, css12_23390, mixc17_23391, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
}
}
(void)({ Value t42657 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_23400, Value(9.0)), Value(1.2)}), listed({add(W9_23400, Value(9.0)), Value((-1.0))})}); f2595(t42657, f2591(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
}
} else {
if ((equal(R4_23394, TX(1954)) || equal(R4_23394, TX(1955)))) {
{
(void)(W9_23400 = Value((9.0 + (4.0 * num(f2590(2.0, K_23384, o_23388))))));
Value log_23413 = ({ Value t42658 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t42658, double(i32((num(f2590(3.0, K_23384, o_23388)) * 3.0)) | i32(0.0))); });
(void)({ Value t42659 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23400) / 2.0)), Value((3.0 + (num(W9_23400) * 0.42)))}), listed({W9_23400, Value(3.0)}), listed({W9_23400, Value((-1.0))})}); f2595(t42659, f2591(log_23413, css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
(void)({ Value t42660 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_23400) / 2.0)), Value((3.9 + (num(W9_23400) * 0.42)))}), listed({add(W9_23400, Value(1.0)), Value(2.4)}), listed({Value((num(W9_23400) / 2.0)), Value((3.0 + (num(W9_23400) * 0.42)))})}); f2595(t42660, f2592(listed({Value(92.0), Value(104.0), Value(92.0)}), K_23384, css12_23390, mixc17_23391, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
(void)({ Value t42661 = listed({listed({Value((num(W9_23400) * 0.68)), Value(4.0)}), listed({Value((num(W9_23400) * 0.68)), Value((4.6 + (num(W9_23400) * 0.34)))}), listed({Value((num(W9_23400) * 0.8)), Value((4.6 + (num(W9_23400) * 0.34)))}), listed({Value((num(W9_23400) * 0.8)), Value(4.0)})}); f2595(t42661, f2591(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
}
} else {
if (equal(R4_23394, TX(1956))) {
{
(void)(W9_23400 = Value((12.0 + (3.0 * num(f2590(2.0, K_23384, o_23388))))));
(void)({ Value t42663 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_23400, Value(3.4)}), listed({W9_23400, Value((-0.6))})}); f2595(t42663, f2591(({ Value t42662 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t42662, double(i32((num(f2590(3.0, K_23384, o_23388)) * 3.0)) | i32(0.0))); }), css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
(void)({ Value t42665 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_23400) - 2.0)), Value(6.0)}), listed({add(W9_23400, Value(0.6)), Value(3.3)})}); f2595(t42665, f2592(({ Value t42664 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t42664, double(i32((num(f2590(4.0, K_23384, o_23388)) * 3.0)) | i32(0.0))); }), K_23384, css12_23390, mixc17_23391, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
if (less(f2590(5.0, K_23384, o_23388), Value(0.7), 0)) {
{
(void)({ Value t42666 = listed({listed({add(W9_23400, Value(5.0)), Value((-0.6))}), listed({add(W9_23400, Value(5.0)), Value(5.0)}), listed({add(W9_23400, Value(11.0)), Value(8.6)}), listed({add(W9_23400, Value(17.0)), Value(5.0)}), listed({add(W9_23400, Value(17.0)), Value((-0.6))})}); f2595(t42666, f2591((less(f2590(6.0, K_23384, o_23388), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
(void)({ Value t42667 = listed({listed({add(W9_23400, Value(4.4)), Value(4.7)}), listed({add(W9_23400, Value(11.0)), Value(9.2)}), listed({add(W9_23400, Value(17.6)), Value(4.7)}), listed({add(W9_23400, Value(11.0)), Value(8.4)})}); f2595(t42667, f2592(listed({Value(150.0), Value(146.0), Value(138.0)}), K_23384, css12_23390, mixc17_23391, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
}
}
}
} else {
if (equal(R4_23394, TX(1957))) {
{
(void)(W9_23400 = Value((7.0 + (3.0 * num(f2590(2.0, K_23384, o_23388))))));
Value wall5_23414 = ({ Value t42668 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t42668, double(i32((num(f2590(3.0, K_23384, o_23388)) * 4.0)) | i32(0.0))); });
(void)({ Value t42669 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23400) / 2.0)), Value(5.2)}), listed({W9_23400, Value(3.0)}), listed({W9_23400, Value((-2.0))})}); f2595(t42669, f2591(wall5_23414, css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
(void)({ Value t42670 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_23400) / 2.0)), Value(5.7)}), listed({add(W9_23400, Value(0.6)), Value(2.7)}), listed({Value((num(W9_23400) / 2.0)), Value(5.1)})}); f2595(t42670, f2592(listed({Value(134.0), Value(112.0), Value(98.0)}), K_23384, css12_23390, mixc17_23391, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
}
} else {
{
(void)(W9_23400 = Value((12.0 + (5.0 * num(f2590(2.0, K_23384, o_23388))))));
(void)({ Value t42672 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_23400, Value(2.7)}), listed({W9_23400, Value((-0.6))})}); f2595(t42672, f2591(({ Value t42671 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t42671, double(i32((num(f2590(3.0, K_23384, o_23388)) * 3.0)) | i32(0.0))); }), css12_23390, mixc17_23391, K_23384, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
(void)({ Value t42674 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_23400) - 1.0)), Value(3.6)}), listed({add(W9_23400, Value(0.5)), Value(2.7)})}); f2595(t42674, f2592(({ Value t42673 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t42673, double(i32((num(f2590(4.0, K_23384, o_23388)) * 2.0)) | i32(0.0))); }), K_23384, css12_23390, mixc17_23391, o_23388, L3_23392), c2_23389, o_23388, x_23385, m3_23387, y_23386); });
}
}
}
}
}
if (less(get(o_23388, NM(219), SITE(27315)), Value(0.01), 1)) {
{
Value s2_23415 = ({ const Value t42675[] = {Value((1.4 * num(m3_23387))), Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t42675, uint32_t(3)); });
(void)({ const Value t42677 = ({ const Value t42676[] = {G.WARM4_422, get(o_23388, NM(219), SITE(27316))}; call(css12_23390, undefined, t42676, uint32_t(2)); }); set(c2_23389, NM(25), t42677, SITE(27317)); t42677; });
(void)({ const Value t42678 = c2_23389; ({ const Value t42679[] = {f2593(Value((num(W9_23400) * 0.2)), x_23385, m3_23387), Value(f2594(Value(2.2), y_23386, m3_23387)), s2_23415, s2_23415}; invoke(t42678, NM(44), SITE(27318), t42679, uint32_t(4)); }); });
if (less(f2590(8.0, K_23384, o_23388), Value(0.6), 0)) {
(void)({ const Value t42680 = c2_23389; ({ const Value t42681[] = {f2593(Value((num(W9_23400) * 0.6)), x_23385, m3_23387), Value(f2594(Value(2.2), y_23386, m3_23387)), s2_23415, s2_23415}; invoke(t42680, NM(44), SITE(27319), t42681, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2589(const Call& c) { (void)c;  return Value(f2589(c[0], c[1], c[2], c[3], c[4])); }
// function 67918
Value w2649(const Call& c) { (void)c;     Value q2_23724 = c[0]; Value e_23725 = c[1]; 
return e_23725;
}
// X 74227
Value w2736(const Call& c) { (void)c;   const Value P15_24264 = c.fn->held_()[0];  Value a2_24299 = c[0]; 
return ({ const Value t44774 = P15_24264; ({ const Value t44775[] = {a2_24299}; invoke(t44774, NM(108), SITE(28562), t44775, uint32_t(1)); }); });
}
// mat5 75369
Value f2801(Value q2_24833, Value K_24816, Value z_24823) { 
return ({ const Value t45812 = K_24816; ({ const Value t45813[] = {({ const Value t45814 = K_24816; ({ const Value t45815[] = {({ const Value t45816 = K_24816; ({ const Value t45817[] = {z_24823, ({ const Value t45818 = get(K_24816, NM(186), SITE(29242)); ({ const Value t45819[] = {q2_24833}; invoke(t45818, NM(282), SITE(29243), t45819, uint32_t(1)); }); })}; invoke(t45816, NM(299), SITE(29244), t45817, uint32_t(2)); }); }), get(get(K_24816, NM(186), SITE(29245)), NM(78), SITE(29246)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_24816, NM(186), SITE(29247)), NM(278), SITE(29248)))))))}; invoke(t45814, NM(249), SITE(29249), t45815, uint32_t(3)); }); })}; invoke(t45812, NM(248), SITE(29250), t45813, uint32_t(1)); }); });
}
Value w2801(const Call& c) { (void)c; const Value K_24816 = c.fn->held_()[0]; const Value z_24823 = c.fn->held_()[1]; return Value(f2801(c[0], K_24816, z_24823)); }
// function 75920
Value w2821(const Call& c) { (void)c;   const Value c2_24925 = c.fn->held_()[0];  Value p_24960 = c[0]; Value i_24961 = c[1]; 
return ({ const Value t46063 = c2_24925; const Value t46064 = element(t46063, (truthy(i_24961) ? TX(106) : TX(107))); ({ const Value t46065[] = {element(p_24960, 0.0), element(p_24960, 1.0)}; call(t46064, t46063, t46065, uint32_t(2)); }); });
}
// function 76235
Value w2858(const Call& c) { (void)c;   const Value c2_25234 = c.fn->held_()[0];  Value p_25266 = c[0]; Value i_25267 = c[1]; 
return ({ const Value t46682 = c2_25234; const Value t46683 = element(t46682, (truthy(i_25267) ? TX(106) : TX(107))); ({ const Value t46684[] = {element(p_25266, 0.0), Value((num(element(p_25266, 1.0)) - 0.5))}; call(t46683, t46682, t46684, uint32_t(2)); }); });
}
// function 78716
Value w2933(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26016 = num(c.fn->held_()[0]); const double D10_26018 = num(c.fn->held_()[1]);  Value __26022 = c[0]; Value e_26023 = c[1]; 
return listed({Value((((-h4_26016) + 5.0) + ((num(e_26023) * (G.STOPS_2527 - 10.0)) / 7.0))), Value((D10_26018 + 5.0))});
}
// function 78730
Value w2937(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26048 = c.fn->held_()[0]; Box* i_26046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G17_26039 = num(c.fn->held_()[2]); const double X_26047 = num(c.fn->held_()[3]);  Value K2_26054 = c[0]; Value P15_26055 = c[1]; 
(void)({ const double t48456 = 0.9; set(get(K2_26054, NM(154), SITE(30728)), NM(177), Value(t48456), SITE(30729)); t48456; });
(void)({ Value t48458 = ({ const Value t48457[] = {K2_26054}; call(G.near6_2426, undefined, t48457, uint32_t(1)); }); f2920(K2_26054, P15_26055, r_26048, t48458, num(i_26046->v), G17_26039, X_26047); });
return undefined;
}
// sodalakes 79921
Value f2940(Value K_26058) { Globals& G = *now_; 
const Value t48460 = K_26058; needObject(t48460); Value c2_26059 = get(t48460, NM(154), SITE(30733)); Value css12_26060 = get(t48460, NM(248), SITE(30734)); Value mixc17_26061 = get(t48460, NM(249), SITE(30735)); Value L3_26062 = get(t48460, NM(186), SITE(30736)); Value PX_26063 = get(t48460, NM(311), SITE(30737)); Value PY_26064 = get(t48460, NM(312), SITE(30738)); Value world_26065 = get(t48460, NM(144), SITE(30739)); Value on13_26066 = ({ const Value t48461 = world_26065; ({ const Value t48462[] = {get(K_26058, NM(77), SITE(30740)), Value(function(w2941, "", 1, {}, 2))}; invoke(t48461, NM(317), SITE(30741), t48462, uint32_t(2)); }); });
if (less(on13_26066, Value(0.1), 0)) {
return undefined;
}
Value H6_26067 = ({ const Value t48463 = get(K_26058, NM(78), SITE(30742)); ({ const Value t48464[] = {get(K_26058, NM(77), SITE(30743)), Value(1300.0)}; invoke(t48463, NM(53), SITE(30744), t48464, uint32_t(2)); }); });
(void)({ const Value t48465 = c2_26059; invoke(t48465, NM(31), SITE(30745), nullptr, uint32_t(0)); });
(void)({ const Value t48466 = c2_26059; const Value t48468 = get(t48466, NM(45), SITE(30746)); const double t48469 = (num(t48468) * num(on13_26066)); set(t48466, NM(45), Value(t48469), SITE(30747)); t48469; });
for (Walk t48470(({ const Value t48472[] = {get(world_26065, NM(131), SITE(30748)), get(K_26058, NM(77), SITE(30749))}; call(G.lakes_2554, undefined, t48472, uint32_t(2)); })); t48470.next();) { const Value t48471 = listOf(t48470.now()); Value cx_26072 = element(t48471, 0.0); Value a2_26073 = element(t48471, 1.0); Value b_26074 = element(t48471, 2.0);
{
Value zc_26075 = add(Value(1000.0), b_26074);
if ((({ Value t48473 = element(f2942(add(cx_26072, Value((num(a2_26073) * 1.2))), zc_26075, PX_26063, PY_26064, H6_26067), 0.0); less(t48473, get(get(K_26058, NM(107), SITE(30750)), NM(7), SITE(30751)), 0); }) || ({ Value t48474 = element(f2942(Value((num(cx_26072) - (num(a2_26073) * 1.2))), zc_26075, PX_26063, PY_26064, H6_26067), 0.0); less(t48474, get(K_26058, NM(315), SITE(30752)), 1); }))) {
continue;
}
(void)f2943(1.07, c2_26059, world_26065, cx_26072, a2_26073, zc_26075, b_26074, PX_26063, PY_26064, H6_26067);
(void)({ const Value t48479 = ({ const Value t48475[] = {({ const Value t48476[] = {({ const Value t48477 = L3_26062; ({ const Value t48478[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t48477, NM(282), SITE(30753), t48478, uint32_t(1)); }); }), get(L3_26062, NM(78), SITE(30754)), Value((0.3 * (1.0 - num(get(L3_26062, NM(278), SITE(30755))))))}; call(mixc17_26061, undefined, t48476, uint32_t(3)); })}; call(css12_26060, undefined, t48475, uint32_t(1)); }); set(c2_26059, NM(25), t48479, SITE(30756)); t48479; });
(void)({ const Value t48480 = c2_26059; invoke(t48480, NM(176), SITE(30757), nullptr, uint32_t(0)); });
(void)f2943(1.0, c2_26059, world_26065, cx_26072, a2_26073, zc_26075, b_26074, PX_26063, PY_26064, H6_26067);
Value y02_26077 = element(f2942(cx_26072, add(zc_26075, b_26074), PX_26063, PY_26064, H6_26067), 1.0); Value y12_26078 = element(f2942(cx_26072, Value((num(zc_26075) - num(b_26074))), PX_26063, PY_26064, H6_26067), 1.0); Value g_26079 = ({ const Value t48481 = c2_26059; ({ const Value t48482[] = {Value(0.0), y02_26077, Value(0.0), y12_26078}; invoke(t48481, NM(280), SITE(30758), t48482, uint32_t(4)); }); });
(void)({ const Value t48483 = g_26079; ({ const Value t48484[] = {Value(0.0), ({ const Value t48485[] = {({ const Value t48486[] = {get(L3_26062, NM(289), SITE(30759)), get(L3_26062, NM(13), SITE(30760)), Value(0.3)}; call(mixc17_26061, undefined, t48486, uint32_t(3)); })}; call(css12_26060, undefined, t48485, uint32_t(1)); })}; invoke(t48483, NM(43), SITE(30761), t48484, uint32_t(2)); }); });
(void)({ const Value t48487 = g_26079; ({ const Value t48488[] = {Value(1.0), ({ const Value t48489[] = {({ const Value t48490[] = {({ const Value t48491[] = {get(L3_26062, NM(289), SITE(30762)), get(L3_26062, NM(13), SITE(30763)), Value(0.5)}; call(mixc17_26061, undefined, t48491, uint32_t(3)); }), ({ const Value t48492 = L3_26062; ({ const Value t48493[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t48492, NM(282), SITE(30764), t48493, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_26061, undefined, t48490, uint32_t(3)); })}; call(css12_26060, undefined, t48489, uint32_t(1)); })}; invoke(t48487, NM(43), SITE(30765), t48488, uint32_t(2)); }); });
(void)({ const Value t48494 = g_26079; set(c2_26059, NM(25), t48494, SITE(30766)); t48494; });
(void)({ const Value t48495 = c2_26059; invoke(t48495, NM(176), SITE(30767), nullptr, uint32_t(0)); });
Value pink_26080 = ({ const Value t48496[] = {({ const Value t48497 = L3_26062; ({ const Value t48498[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t48497, NM(282), SITE(30768), t48498, uint32_t(1)); }); }), get(L3_26062, NM(78), SITE(30769)), Value((0.1 + (0.5 * (1.0 - num(get(L3_26062, NM(278), SITE(30770)))))))}; call(mixc17_26061, undefined, t48496, uint32_t(3)); });
{ double j_26087 = 0.0;
for (; (j_26087 < 3.0); (j_26087 = (j_26087 + 1.0))) {
{
(void)({ const Value t48500 = c2_26059; invoke(t48500, NM(174), SITE(30771), nullptr, uint32_t(0)); });
{ double e_26088 = 0.0;
for (; (e_26088 < 190.0); (e_26088 = (e_26088 + 1.0))) {
{
Value u_26089 = ({ const Value t48502[] = {Value(double(i32(num(cx_26072)) | i32(0.0))), Value(j_26087), Value(e_26088)}; call(G.hash_228, undefined, t48502, uint32_t(3)); }); double gz_26090 = ({ double t48504 = (M_PI * ((j_26087 == 2.0) ? (1.12 + (0.76 * num(u_26089))) : (0.1 + (0.8 * num(u_26089))))); (t48504 + (0.004 * std::sin(({ double t48503 = (num(get(K_26058, NM(148), SITE(30772))) * 0.13); (t48503 + e_26088); })))); }); double q2_26091 = ({ Value t48507 = ({ Value t48505 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t48505, j_26087); }); (num(t48507) - (0.06 * num(({ const Value t48506[] = {Value(e_26088), Value(j_26087), Value(3.0)}; call(G.hash_228, undefined, t48506, uint32_t(3)); })))); }); Value dens_26092 = ({ const Value t48508[] = {get(world_26065, NM(131), SITE(30773)), Value(2515.0), Value(({ double t48509 = (num(u_26089) * 9.0); (t48509 + j_26087); }))}; call(G.noise_229, undefined, t48508, uint32_t(3)); });
if (less(dens_26092, Value((-0.25)), 0)) {
continue;
}
const Value t48511 = listOf(({ Value t48510 = add(cx_26072, Value(((num(a2_26073) * q2_26091) * std::cos(gz_26090)))); f2942(t48510, add(zc_26075, Value(((num(b_26074) * q2_26091) * std::sin(gz_26090)))), PX_26063, PY_26064, H6_26067); })); Value x_26093 = element(t48511, 0.0); Value y_26094 = element(t48511, 1.0);
if ((less(x_26093, Value((num(get(get(K_26058, NM(107), SITE(30774)), NM(7), SITE(30775))) - 4.0)), 0) || less(x_26093, add(get(K_26058, NM(315), SITE(30776)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t48512 = c2_26059; ({ const Value t48513[] = {Value((num(x_26093) - 1.7)), Value((num(y_26094) - 1.6)), Value(3.4), Value(1.7)}; invoke(t48512, NM(229), SITE(30777), t48513, uint32_t(4)); }); });
}
} }
(void)({ const Value t48515 = ({ const Value t48514[] = {pink_26080, Value((0.9 - (0.2 * j_26087)))}; call(css12_26060, undefined, t48514, uint32_t(2)); }); set(c2_26059, NM(25), t48515, SITE(30778)); t48515; });
(void)({ const Value t48516 = c2_26059; invoke(t48516, NM(176), SITE(30779), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_26062, NM(340), SITE(30780)), Value(0.05), 1)) {
{
(void)f2943(0.98, c2_26059, world_26065, cx_26072, a2_26073, zc_26075, b_26074, PX_26063, PY_26064, H6_26067);
(void)({ const Value t48518 = ({ const Value t48517[] = {get(L3_26062, NM(48), SITE(30781)), Value((0.06 * num(get(L3_26062, NM(340), SITE(30782)))))}; call(css12_26060, undefined, t48517, uint32_t(2)); }); set(c2_26059, NM(25), t48518, SITE(30783)); t48518; });
(void)({ const Value t48519 = c2_26059; invoke(t48519, NM(176), SITE(30784), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t48520 = c2_26059; invoke(t48520, NM(38), SITE(30785), nullptr, uint32_t(0)); });
return undefined;
}
// shophouse 82860
Value f2988(Value K_26469, Value i_26470, Value X_26471, Value m3_26472) { Globals& G = *now_; 
Value sd_26473 = get(get(K_26469, NM(144), SITE(31174)), NM(131), SITE(31175)); double G17_26474 = 4.4; double b_26475 = std::floor((num(i_26470) / 5.0)); Value P15_26478 = ({ const Value t49317[] = {K_26469, ({ const Value t49318 = K_26469; ({ const Value t49319[] = {X_26471, Value(60.0)}; invoke(t49318, NM(311), SITE(31176), t49319, uint32_t(2)); }); }), add(({ const Value t49320 = K_26469; ({ const Value t49321[] = {({ const Value t49322 = get(K_26469, NM(144), SITE(31177)); ({ const Value t49323[] = {add(X_26471, Value(2.0))}; invoke(t49322, NM(40), SITE(31178), t49323, uint32_t(1)); }); }), Value(60.0)}; invoke(t49320, NM(312), SITE(31179), t49321, uint32_t(2)); }); }), Value(2.0)), m3_26472, ({ const Value t49324 = K_26469; ({ const Value t49325[] = {get(K_26469, NM(48), SITE(31180)), Value(0.7)}; invoke(t49324, NM(248), SITE(31181), t49325, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t49317, uint32_t(5)); }); Value mat5_26479 = ({ const Value t49326[] = {K_26469}; call(G.near6_2426, undefined, t49326, uint32_t(1)); }); const Value t49327 = K_26469; needObject(t49327); Value L3_26480 = get(t49327, NM(186), SITE(31182)); double fl_26481 = (2.0 + double(i32((num(f2989(1.0, sd_26473, b_26475)) * 2.6)) | i32(0.0))); bool old3_26482 = less(f2989(2.0, sd_26473, b_26475), Value(0.5), 0); double h4_26483 = 3.4; double top3_26484 = (3.9 + ((fl_26481 - 1.0) * h4_26483)); Value wall5_26485 = ({ const Value t49328[] = {(less(f2990(1.0, sd_26473, i_26470), Value(0.8), 0) ? ({ Value t49329 = (old3_26482 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t49329, double(i32((num(f2989(3.0, sd_26473, b_26475)) * 3.0)) | i32(0.0))); }) : ({ Value t49330 = G.WASH_2473; element(t49330, double(i32((num(f2990(2.0, sd_26473, i_26470)) * 8.0)) | i32(0.0))); }))}; call(mat5_26479, undefined, t49328, uint32_t(1)); }); Value trim_26486 = ({ const Value t49331[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_26479, undefined, t49331, uint32_t(1)); }); Value t_26487 = get(K_26469, NM(127), SITE(31183)); bool open11_26488 = (less(t_26487, add(Value(5.6), f2990(3.0, sd_26473, i_26470)), 1) && less(t_26487, Value((20.4 + (2.4 * num(f2990(4.0, sd_26473, i_26470))))), 0)); Value dark5_26489 = ({ const Value t49332[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_26479, undefined, t49332, uint32_t(1)); }); bool big3_26490 = less(m3_26472, Value(5.0), 1);
(void)({ const Value t49333 = P15_26478; ({ const Value t49334[] = {Value(0.0), Value(0.0), Value(G17_26474), Value(top3_26484), wall5_26485}; invoke(t49333, NM(107), SITE(31184), t49334, uint32_t(5)); }); });
if (old3_26482) {
{
(void)({ const Value t49335 = P15_26478; ({ const Value t49336[] = {listed({listed({Value((-0.2)), Value(top3_26484)}), listed({Value(0.1), Value((top3_26484 + 1.7))}), listed({Value((G17_26474 - 0.1)), Value((top3_26484 + 1.7))}), listed({Value((G17_26474 + 0.2)), Value(top3_26484)})}), ({ const Value t49337[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_26479, undefined, t49337, uint32_t(1)); })}; invoke(t49335, NM(260), SITE(31185), t49336, uint32_t(2)); }); });
(void)({ const Value t49338 = P15_26478; ({ const Value t49339[] = {Value((-0.1)), Value((top3_26484 - 0.2)), Value((G17_26474 + 0.2)), Value(0.26), trim_26486}; invoke(t49338, NM(107), SITE(31186), t49339, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49340 = P15_26478; ({ const Value t49341[] = {Value((-0.05)), Value((top3_26484 - 0.1)), Value((G17_26474 + 0.1)), Value(0.9), trim_26486}; invoke(t49340, NM(107), SITE(31187), t49341, uint32_t(5)); }); });
if (less(f2990(5.0, sd_26473, i_26470), Value(0.4), 0)) {
{
(void)({ const Value t49342 = P15_26478; ({ const Value t49343[] = {Value(0.7), Value((top3_26484 + 0.8)), Value(2.4), Value(2.0), wall5_26485}; invoke(t49342, NM(107), SITE(31188), t49343, uint32_t(5)); }); });
(void)({ const Value t49344 = P15_26478; ({ const Value t49345[] = {listed({listed({Value(0.3), Value((top3_26484 + 2.7))}), listed({Value(0.3), Value((top3_26484 + 2.95))}), listed({Value(3.6), Value((top3_26484 + 3.3))}), listed({Value(3.6), Value((top3_26484 + 3.05))})}), ({ const Value t49346[] = {({ Value t49347 = G.TIN2_2471; element(t49347, double(i32((num(f2990(6.0, sd_26473, i_26470)) * 5.0)) | i32(0.0))); })}; call(mat5_26479, undefined, t49346, uint32_t(1)); })}; invoke(t49344, NM(260), SITE(31189), t49345, uint32_t(2)); }); });
}
} else {
if (less(f2990(5.0, sd_26473, i_26470), Value(0.7), 0)) {
{
(void)({ const Value t49348 = P15_26478; ({ const Value t49349[] = {Value(2.9), Value((top3_26484 + 1.8)), Value(0.55), ({ const Value t49350[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26479, undefined, t49350, uint32_t(1)); })}; invoke(t49348, NM(246), SITE(31190), t49349, uint32_t(4)); }); });
(void)({ const Value t49351 = P15_26478; ({ const Value t49352[] = {Value(2.35), Value((top3_26484 + 0.8)), Value(1.1), Value(1.0), ({ const Value t49353[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26479, undefined, t49353, uint32_t(1)); })}; invoke(t49351, NM(107), SITE(31191), t49352, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_26493 = 1.0;
for (; (f3_26493 < fl_26481); (f3_26493 = (f3_26493 + 1.0))) {
{
double y_26494 = (3.9 + ((f3_26493 - 1.0) * h4_26483));
if (old3_26482) {
{
for (Walk t49355(listed({Value(0.5), Value(2.5)})); t49355.next();) { Value a2_26495 = t49355.now();
{
(void)({ const Value t49356 = P15_26478; ({ const Value t49357[] = {listed({listed({a2_26495, Value((y_26494 + 0.5))}), listed({a2_26495, Value((y_26494 + 1.9))}), listed({a2_26495, Value((y_26494 + 2.5)), add(a2_26495, Value(0.7)), Value((y_26494 + 2.5))}), listed({add(a2_26495, Value(1.4)), Value((y_26494 + 2.5)), add(a2_26495, Value(1.4)), Value((y_26494 + 1.9))}), listed({add(a2_26495, Value(1.4)), Value((y_26494 + 0.5))})}), ({ const Value t49358[] = {K_26469, ({ const Value t49359[] = {i_26470, Value(f3_26493), Value(double(i32(num(a2_26495)) | i32(0.0)))}; call(G.hash_228, undefined, t49359, uint32_t(3)); })}; call(G.pane3_2428, undefined, t49358, uint32_t(2)); })}; invoke(t49356, NM(501), SITE(31192), t49357, uint32_t(2)); }); });
(void)({ const Value t49360 = P15_26478; ({ const Value t49361[] = {Value((num(a2_26495) - 0.34)), Value((y_26494 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49362[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26479, undefined, t49362, uint32_t(1)); })}; invoke(t49360, NM(107), SITE(31193), t49361, uint32_t(5)); }); });
(void)({ const Value t49363 = P15_26478; ({ const Value t49364[] = {add(a2_26495, Value(1.4)), Value((y_26494 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49365[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26479, undefined, t49365, uint32_t(1)); })}; invoke(t49363, NM(107), SITE(31194), t49364, uint32_t(5)); }); });
}
}
(void)({ const Value t49366 = P15_26478; ({ const Value t49367[] = {Value(0.0), Value((y_26494 - 0.12)), Value(G17_26474), Value(0.22), trim_26486}; invoke(t49366, NM(107), SITE(31195), t49367, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49368 = P15_26478; ({ const Value t49369[] = {Value(0.35), Value((y_26494 + 0.1)), Value((G17_26474 - 0.7)), Value(2.5), ({ const Value t49370[] = {K_26469, ({ const Value t49371[] = {i_26470, Value(f3_26493), Value(3.0)}; call(G.hash_228, undefined, t49371, uint32_t(3)); })}; call(G.pane3_2428, undefined, t49370, uint32_t(2)); })}; invoke(t49368, NM(107), SITE(31196), t49369, uint32_t(5)); }); });
(void)({ const Value t49372 = P15_26478; ({ const Value t49373[] = {listed({listed({listed({Value(1.6), Value((y_26494 + 0.1))}), listed({Value(1.6), Value((y_26494 + 2.6))})}), listed({listed({Value(2.9), Value((y_26494 + 0.1))}), listed({Value(2.9), Value((y_26494 + 2.6))})})}), dark5_26489, Value(1.0)}; invoke(t49372, NM(261), SITE(31197), t49373, uint32_t(3)); }); });
(void)({ const Value t49374 = P15_26478; ({ const Value t49375[] = {Value((-0.02)), Value((y_26494 - 0.15)), Value((G17_26474 + 0.04)), Value(0.25), trim_26486}; invoke(t49374, NM(107), SITE(31198), t49375, uint32_t(5)); }); });
Value l_26496 = listed({listed({listed({Value(0.0), Value((y_26494 + 1.0))}), listed({Value(G17_26474), Value((y_26494 + 1.0))})})});
if (big3_26490) {
{ double e_26497 = 0.0;
for (; (e_26497 < 8.0); (e_26497 = (e_26497 + 1.0))) {
(void)({ const Value t49377 = l_26496; ({ const Value t49378[] = {listed({listed({Value((0.2 + (e_26497 * 0.57))), Value((y_26494 + 0.1))}), listed({Value((0.2 + (e_26497 * 0.57))), Value((y_26494 + 1.0))})})}; invoke(t49377, NM(2), SITE(31199), t49378, uint32_t(1)); }); });
} }
}
(void)({ const Value t49379 = P15_26478; ({ const Value t49380[] = {l_26496, (less(f2990(7.0, sd_26473, i_26470), Value(0.5), 0) ? trim_26486 : dark5_26489), Value(0.9)}; invoke(t49379, NM(261), SITE(31200), t49380, uint32_t(3)); }); });
if (less(f2990((8.0 + f3_26493), sd_26473, i_26470), Value(0.4), 0)) {
(void)({ Value t49381 = made(SHAPE(476), {K_26469, P15_26478, mat5_26479, i_26470}); f2781(t49381, 2.0, (y_26494 + 2.2), 2.4, 4.0, G.CLOTHS_2393, 0.7); });
}
}
}
if (less(f2990((14.0 + f3_26493), sd_26473, i_26470), Value(0.35), 0)) {
(void)({ const Value t49382 = P15_26478; ({ const Value t49383[] = {Value((G17_26474 - 0.95)), Value((y_26494 + 0.2)), Value(0.75), Value(0.5), ({ const Value t49384[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_26479, undefined, t49384, uint32_t(1)); })}; invoke(t49382, NM(107), SITE(31201), t49383, uint32_t(5)); }); });
}
}
} }
if (open11_26488) {
{
(void)({ const Value t49385 = P15_26478; ({ const Value t49386[] = {Value(0.2), Value(0.05), Value((G17_26474 - 0.4)), Value(2.9), ({ const Value t49387 = K_26469; ({ const Value t49388[] = {({ const Value t49389 = K_26469; ({ const Value t49390[] = {({ const Value t49391 = L3_26480; ({ const Value t49392[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t49391, NM(282), SITE(31202), t49392, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_26480, NM(218), SITE(31203)))))}; invoke(t49389, NM(249), SITE(31204), t49390, uint32_t(3)); }); })}; invoke(t49387, NM(248), SITE(31205), t49388, uint32_t(1)); }); })}; invoke(t49385, NM(107), SITE(31206), t49386, uint32_t(5)); }); });
double g_26498 = double(i32((num(f2990(20.0, sd_26473, i_26470)) * 3.0)) | i32(0.0));
{ double e_26499 = 0.0;
for (; (e_26499 < 5.0); (e_26499 = (e_26499 + 1.0))) {
if ((g_26498 == 0.0)) {
(void)({ const Value t49394 = P15_26478; ({ const Value t49395[] = {Value((0.4 + (e_26499 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t49396[] = {i_26470, Value(e_26499), Value(5.0)}; call(G.hash_228, undefined, t49396, uint32_t(3)); }))))), ({ const Value t49397[] = {({ Value t49398 = G.FRUITS_2607; element(t49398, Jmod(double(i32(num(add(Value((e_26499 * 3.0)), i_26470))) & i32(63.0)), 7.0)); })}; call(mat5_26479, undefined, t49397, uint32_t(1)); }), Value(false)}; invoke(t49394, NM(107), SITE(31207), t49395, uint32_t(6)); }); });
} else {
if ((g_26498 == 1.0)) {
(void)({ const Value t49399 = P15_26478; ({ const Value t49400[] = {listed({listed({listed({Value((0.5 + (e_26499 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_26499 * 0.8))), Value(2.2)})})}), ({ const Value t49401[] = {({ Value t49402 = G.CLOTHS_2393; element(t49402, Jmod(double(i32(num(add(Value((e_26499 * 2.0)), i_26470))) & i32(63.0)), 10.0)); })}; call(mat5_26479, undefined, t49401, uint32_t(1)); }), Value((0.34 * num(m3_26472)))}; invoke(t49399, NM(261), SITE(31208), t49400, uint32_t(3)); }); });
} else {
if ((e_26499 < 3.0)) {
{
(void)({ const Value t49403 = P15_26478; ({ const Value t49404[] = {Value((0.6 + (e_26499 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t49405[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26479, undefined, t49405, uint32_t(1)); }), Value(false)}; invoke(t49403, NM(107), SITE(31209), t49404, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2990(21.0, sd_26473, i_26470), Value(0.6), 0)) {
(void)({ const Value t49406 = K_26469; ({ const Value t49407[] = {({ Value t49408 = add(X_26471, Value(1.2)); add(t49408, Value((2.0 * num(f2990(22.0, sd_26473, i_26470))))); }), Value(60.0), ({ Obj* t49409 = object(3); copyInto(t49409, ({ const Value t49410 = K_26469; ({ const Value t49411[] = {Value(double(i32(num(i_26470)) & i32(4095.0)))}; invoke(t49410, NM(368), SITE(31210), t49411, uint32_t(1)); }); })); t49409->put(NM(138), (less(f2990(23.0, sd_26473, i_26470), Value(0.5), 0) ? TX(921) : TX(65))); t49409->put(NM(139), Value((less(f2990(24.0, sd_26473, i_26470), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49409}; })}; invoke(t49406, NM(151), SITE(31211), t49407, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t49412 = P15_26478; ({ const Value t49413[] = {Value(0.2), Value(0.05), Value((G17_26474 - 0.4)), Value(2.9), ({ const Value t49414[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_26479, undefined, t49414, uint32_t(1)); })}; invoke(t49412, NM(107), SITE(31212), t49413, uint32_t(5)); }); });
if (big3_26490) {
(void)({ const Value t49415 = P15_26478; ({ const Value t49416[] = {({ const Value t49417 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t49418[] = {Value(function(w2991, "", 1, {Value(G17_26474)}, 2))}; invoke(t49417, NM(16), SITE(31213), t49418, uint32_t(1)); }); }), ({ const Value t49419 = K_26469; ({ const Value t49420[] = {G.BLACK10_2391, Value(0.2)}; invoke(t49419, NM(248), SITE(31214), t49420, uint32_t(2)); }); }), Value(0.6)}; invoke(t49415, NM(261), SITE(31215), t49416, uint32_t(3)); }); });
}
}
}
if (less(f2990(25.0, sd_26473, i_26470), Value(0.82), 0)) {
{
Value w_26501 = ({ Value t49424 = G.KHMER_2616; element(t49424, ({ Value t49423 = ({ double t49422 = ({ double t49421 = (num(i_26470) * 4.0); Jmod(t49421, num(lengthOf(G.KHMER_2616, SITE(31216)))); }); add(Value(t49422), lengthOf(G.KHMER_2616, SITE(31217))); }); Jmod(num(t49423), num(lengthOf(G.KHMER_2616, SITE(31218)))); })); }); Value q22_26502 = ({ Value t49425 = G.TILE3_2608; element(t49425, double(i32((num(f2990(26.0, sd_26473, i_26470)) * 5.0)) | i32(0.0))); });
(void)({ const Value t49426 = P15_26478; ({ const Value t49427[] = {Value(0.1), Value(3.02), Value((G17_26474 - 0.2)), Value(1.24), ({ const Value t49428[] = {q22_26502}; call(mat5_26479, undefined, t49428, uint32_t(1)); })}; invoke(t49426, NM(107), SITE(31219), t49427, uint32_t(5)); }); });
(void)({ const Value t49429 = P15_26478; ({ const Value t49430[] = {element(w_26501, 0.0), Value((G17_26474 / 2.0)), Value(3.62), Value(0.56), ({ const Value t49431 = K_26469; ({ const Value t49432[] = {({ const Value t49433 = K_26469; ({ const Value t49434[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_26480, NM(218), SITE(31220))}; invoke(t49433, NM(249), SITE(31221), t49434, uint32_t(3)); }); }), Value(0.97)}; invoke(t49431, NM(248), SITE(31222), t49432, uint32_t(2)); }); })}; invoke(t49429, NM(37), SITE(31223), t49430, uint32_t(5)); }); });
if (less(m3_26472, Value(5.0), 1)) {
(void)({ const Value t49435 = P15_26478; ({ const Value t49436[] = {element(w_26501, 1.0), Value((G17_26474 / 2.0)), Value(3.14), Value(0.3), ({ const Value t49437 = K_26469; ({ const Value t49438[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t49437, NM(248), SITE(31224), t49438, uint32_t(2)); }); })}; invoke(t49435, NM(37), SITE(31225), t49436, uint32_t(5)); }); });
}
if ((less(f2990(27.0, sd_26473, i_26470), Value(0.4), 0) && less(get(L3_26480, NM(218), SITE(31226)), Value(0.02), 1))) {
(void)({ const Value t49439[] = {K_26469, P15_26478, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G17_26474 - 0.1)), Value(3.02)}), listed({Value((G17_26474 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t49441 = G.NEON3_2424; element(t49441, ({ Value t49440 = G.COLS3_2425; element(t49440, double(i32((num(f2990(28.0, sd_26473, i_26470)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_26488 ? 1.0 : 0.2))}; call(G.tube4_2431, undefined, t49439, uint32_t(6)); });
}
}
}
if (less(f2990(29.0, sd_26473, i_26470), Value(0.5), 0)) {
(void)({ const Value t49442 = P15_26478; ({ const Value t49443[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G17_26474 + 0.2)), Value(2.3)}), listed({Value((G17_26474 + 0.1)), Value(2.95)})}), ({ const Value t49444[] = {({ Value t49445 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t49445, double(i32((num(f2990(30.0, sd_26473, i_26470)) * 4.0)) | i32(0.0))); })}; call(mat5_26479, undefined, t49444, uint32_t(1)); })}; invoke(t49442, NM(260), SITE(31227), t49443, uint32_t(2)); }); });
}
if ((old3_26482 && less(f2990(31.0, sd_26473, i_26470), Value(0.3), 0))) {
(void)({ const Value t49446 = P15_26478; ({ const Value t49447[] = {({ const Value t49448[] = {Value(double(i32(num(i_26470)) & i32(255.0))), Value((G17_26474 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t49448, uint32_t(7)); }), ({ const Value t49449[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_26479, undefined, t49449, uint32_t(1)); })}; invoke(t49446, NM(260), SITE(31228), t49447, uint32_t(2)); }); });
}
return undefined;
}
// run9 86077
Value f3029(double G17_26925, bool kind3_26926, Value draw4_26927, Value s2_26913, Value PX_26909, double z_26917, Value box10_26908, double m3_26918, Value right_26907, Value world_26906, Value K_26905, Value c2_26916, Value ink_26920, Value clearOf_26915, Value around2_26914, Value wide4_26922, Value PY_26910, Value mat5_26919) { Globals& G = *now_; 
double a2_26928 = (std::floor(((num(s2_26913) - ((({ Value t50181 = ({ const Value t50180[] = {s2_26913, Value(z_26917)}; call(PX_26909, undefined, t50180, uint32_t(2)); }); (num(t50181) - num(get(box10_26908, NM(7), SITE(31764)))); }) + 60.0) / m3_26918)) / G17_26925)) - 1.0); double b_26929 = std::ceil((num(add(s2_26913, Value((((num(right_26907) - num(({ const Value t50182[] = {s2_26913, Value(z_26917)}; call(PX_26909, undefined, t50182, uint32_t(2)); }))) + 40.0) / m3_26918)))) / G17_26925));
{ Box* i_26930 = box(Value(a2_26928));
for (bool t50183 = false;; t50183 = true) { if (t50183) { i_26930 = box(i_26930->v); (i_26930->v = Value((num(i_26930->v) + 1.0)));
 } if (!less(i_26930->v, Value(b_26929), 2)) break;
{
double X_26931 = (num(i_26930->v) * G17_26925); Value r_26932 = Value(function(w3030, "r", 1, {world_26906, Value(reinterpret_cast<uint64_t>(i_26930), 0)}, 2)); Value t_26933 = ({ const Value t50184[] = {K_26905, Value(X_26931), Value((X_26931 + G17_26925))}; call(G.homeAt_338, undefined, t50184, uint32_t(3)); });
(void)({ const double t50185 = 0.9; set(c2_26916, NM(177), Value(t50185), SITE(31765)); t50185; });
(void)({ const Value t50186 = ink_26920; set(c2_26916, NM(173), t50186, SITE(31766)); t50186; });
if (truthy(({ const bool t50190 = (((!truthy(t_26933) || !(f3028((X_26931 + (G17_26925 / 2.0)), world_26906) == kind3_26926)) || less(f3030(Value(0.0), world_26906, i_26930), Value(0.93), 1)) || !truthy(({ const Value t50187[] = {Value((X_26931 + (G17_26925 / 2.0))), Value(26.0)}; call(clearOf_26915, undefined, t50187, uint32_t(2)); }))); t50190 ? Value(t50190) : ({ const Value t50188 = around2_26914; ({ const Value t50189[] = {Value(function(w3031, "", 1, {Value(X_26931), Value(G17_26925), wide4_26922}, 2))}; invoke(t50188, NM(55), SITE(31767), t50189, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t50191[] = {K_26905, ({ const Value t50192[] = {K_26905, ({ const Value t50193[] = {Value(X_26931), Value(z_26917)}; call(PX_26909, undefined, t50193, uint32_t(2)); }), add(({ const Value t50194[] = {({ const Value t50195 = world_26906; ({ const Value t50196[] = {Value((X_26931 + (G17_26925 / 2.0)))}; invoke(t50195, NM(40), SITE(31768), t50196, uint32_t(1)); }); }), Value(z_26917)}; call(PY_26910, undefined, t50194, uint32_t(2)); }), Value(2.0)), Value(m3_26918), ink_26920}; call(G.pen5_2429, undefined, t50192, uint32_t(5)); }), r_26932, mat5_26919, i_26930->v, Value(G17_26925), Value(X_26931)}; call(draw4_26927, undefined, t50191, uint32_t(7)); });
}
} }
return undefined;
}
// function 86178
Value w3043(const Call& c) { (void)c;   const double a2_27025 = num(c.fn->held_()[0]); const double w_27026 = num(c.fn->held_()[1]);  Value __27036 = c[0]; Value e_27037 = c[1]; 
return listed({listed({Value(a2_27025), Value((1.2 + (num(e_27037) * 0.6)))}), listed({Value((a2_27025 + w_27026)), Value((1.2 + (num(e_27037) * 0.6)))})});
}
// locksFor 89826
Value f3101(Value t_27606, Value kind3_27607) { Globals& G = *now_; 
Value l_27608 = Value(array()); Value n3_27609 = ({ const Value t51841 = get(t_27606, NM(64), SITE(32552)); truthy(t51841) ? t51841 : TX(2); });
if (equal(kind3_27607, TX(1464))) {
{
(void)({ const Value t51842 = l_27608; ({ const Value t51843[] = {({ const Value t51844[] = {add(TX(1410), Value(Jround(num(get(t_27606, NM(77), SITE(32553)))))), ({ const Value t51845[] = {Value((({ Value t51846 = get(t_27606, NM(77), SITE(32554)); (num(t51846) - (3.0 * G.ROOM9_2833)); }) + 14.0)), Value(4.0)}; call(G.row3_2839, undefined, t51845, uint32_t(2)); }), Value(1.0), TX(1464), n3_27609}; call(G.lock_2840, undefined, t51844, uint32_t(5)); }), ({ const Value t51847[] = {add(TX(2141), Value(Jround(num(get(t_27606, NM(77), SITE(32555)))))), ({ const Value t51848[] = {Value((({ Value t51849 = get(t_27606, NM(75), SITE(32556)); (num(t51849) - G.ROOM9_2833); }) - 14.0)), Value(4.0)}; call(G.row3_2839, undefined, t51848, uint32_t(2)); }), Value((-1.0)), TX(1464), n3_27609}; call(G.lock_2840, undefined, t51847, uint32_t(5)); })}; invoke(t51842, NM(2), SITE(32557), t51843, uint32_t(2)); }); });
return l_27608;
}
}
Value H6_27610 = get(t_27606, NM(76), SITE(32558));
(void)({ const Value t51850 = l_27608; ({ const Value t51851[] = {({ const Value t51852[] = {add(TX(1444), Value(Jround(num(get(t_27606, NM(77), SITE(32559)))))), ({ const Value t51853[] = {add(get(t_27606, NM(77), SITE(32560)), Value(12.0)), Value(4.0)}; call(G.row3_2839, undefined, t51853, uint32_t(2)); }), Value(1.0), TX(1811), n3_27609, made(SHAPE(481), {element(H6_27610, 0.0)})}; call(G.lock_2840, undefined, t51852, uint32_t(6)); })}; invoke(t51850, NM(2), SITE(32561), t51851, uint32_t(1)); }); });
{ double i_27611 = 1.0;
for (; ({ double t51855 = i_27611; less(Value(t51855), lengthOf(H6_27610, SITE(32562)), 0); }); (i_27611 = (i_27611 + 1.0))) {
if (({ bool t51856 = equal(get(element(H6_27610, (i_27611 - 1.0)), NM(56), SITE(32563)), TX(1834)); !(t51856 == equal(get(element(H6_27610, i_27611), NM(56), SITE(32564)), TX(1834))); })) {
{
double m3_27612 = (num(({ Value t51857 = get(element(H6_27610, (i_27611 - 1.0)), NM(121), SITE(32565)); add(t51857, get(element(H6_27610, i_27611), NM(120), SITE(32566))); })) / 2.0);
(void)({ const Value t51858 = l_27608; ({ const Value t51859[] = {({ const Value t51860[] = {add(TX(2142), Value(Jround(m3_27612))), ({ const Value t51861[] = {Value((m3_27612 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2839, undefined, t51861, uint32_t(3)); }), Value(0.0), TX(1844), n3_27609, made(SHAPE(482), {element(H6_27610, i_27611), element(H6_27610, (i_27611 - 1.0))})}; call(G.lock_2840, undefined, t51860, uint32_t(6)); })}; invoke(t51858, NM(2), SITE(32567), t51859, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t51862 = l_27608; ({ const Value t51863[] = {({ const Value t51864[] = {add(TX(16), Value(Jround(num(get(t_27606, NM(77), SITE(32568)))))), ({ const Value t51865[] = {Value(({ double t51866 = (num(get(t_27606, NM(75), SITE(32569))) - 12.0); (t51866 - G.CHAMBER_2836); })), Value(4.0)}; call(G.row3_2839, undefined, t51865, uint32_t(2)); }), Value((-1.0)), TX(1811), n3_27609, made(SHAPE(481), {({ const Value t51867 = H6_27610; ({ const Value t51868[] = {Value((-1.0))}; invoke(t51867, NM(53), SITE(32570), t51868, uint32_t(1)); }); })})}; call(G.lock_2840, undefined, t51864, uint32_t(6)); })}; invoke(t51862, NM(2), SITE(32571), t51863, uint32_t(1)); }); });
return l_27608;
}
// function 90008
Value w3121(const Call& c) { (void)c;   const Value q2_27636 = c.fn->held_()[0]; Box* k_27729 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_27730 = c[0]; 
double x_27731 = ({ double t52271 = ({ double t52270 = ({ Value t52269 = ({ Value t52268 = get(q2_27636, NM(1609), SITE(32889)); element(t52268, k_27729->v); }); (num(t52269) - num(get(o_27730, NM(77), SITE(32890)))); }); (t52270 * num(get(o_27730, NM(139), SITE(32891)))); }); (t52271 - (num(get(o_27730, NM(58), SITE(32892))) / 2.0)); });
return Value(((x_27731 < (10.0 + (({ Value t52272 = get(o_27730, NM(182), SITE(32893)); (num(t52272) * num(get(o_27730, NM(182), SITE(32894)))); }) / 5.0))) && (x_27731 > ((-num(get(o_27730, NM(58), SITE(32895)))) - 2.0))));
}
// function 92050
Value w3192(const Call& c) { (void)c;   const Value draw4_28280 = c.fn->held_()[0]; const Value w_28277 = c.fn->held_()[1]; const Value h4_28278 = c.fn->held_()[2]; const Value sd_28279 = c.fn->held_()[3];  Value B13_28281 = c[0]; 
return ({ const Value t53395[] = {B13_28281, w_28277, h4_28278, sd_28279}; call(draw4_28280, undefined, t53395, uint32_t(4)); });
}
// rock3 92509
Value f3260(double z_28601, double u_28602, Value K_28564, Value Q5_28565, Value mixc17_28569, Value fog_28581, Value day17_28576) { 
return ({ Value t54258 = ({ const Value t54256[] = {f3255(u_28602, mixc17_28569, day17_28576), fog_28581, Value((u_28602 * 0.4))}; call(mixc17_28569, undefined, t54256, uint32_t(3)); }); f3160(K_28564, Q5_28565, Value(z_28601), t54258, ({ const Value t54257[] = {f3256(u_28602, mixc17_28569, day17_28576), fog_28581, Value((u_28602 * 0.3))}; call(mixc17_28569, undefined, t54257, uint32_t(3)); })); });
}
// function 93270
Value w3341(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55454[] = {Value(0.014)}; call(G.space_2984, undefined, t55454, uint32_t(1)); });
}
// G17 94059
Value f3375(Value X2_29501, Value K_29488) { 
return ({ const Value t56169 = get(K_29488, NM(144), SITE(35340)); ({ const Value t56170[] = {X2_29501}; invoke(t56169, NM(40), SITE(35341), t56170, uint32_t(1)); }); });
}
// function 96263
Value w3477(const Call& c) { (void)c;   const Value u_30219 = c.fn->held_()[0];  Value __30220 = c[0]; Value e_30221 = c[1]; 
double a2_30222 = ((M_PI * num(e_30221)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_30222) * 9.0) * num(u_30219)))), Value(((std::sin(a2_30222) * 9.2) * num(u_30219)))});
}
// fuji 97077
Value f3480(Value K_30237) { Globals& G = *now_; 
const Value t57809 = K_30237; needObject(t57809); Value c2_30238 = get(t57809, NM(154), SITE(36329)); Value L3_30239 = get(t57809, NM(186), SITE(36330)); Value css12_30240 = get(t57809, NM(248), SITE(36331)); Value mixc17_30241 = get(t57809, NM(249), SITE(36332)); Value world_30242 = get(t57809, NM(144), SITE(36333)); Value here3_30243 = get(t57809, NM(145), SITE(36334)); Value here__30244 = ({ const Value t57810 = world_30242; ({ const Value t57811[] = {get(K_30237, NM(77), SITE(36335))}; invoke(t57810, NM(112), SITE(36336), t57811, uint32_t(1)); }); }); Value far7_30245 = get(get(here__30244, NM(115), SITE(36337)), NM(1656), SITE(36338)); double on13_30246 = std::fabs(((2.0 * num(({ const Value t57812 = world_30242; ({ const Value t57813[] = {get(K_30237, NM(77), SITE(36339)), Value(function(w3481, "", 1, {}, 2))}; invoke(t57812, NM(317), SITE(36340), t57813, uint32_t(2)); }); }))) - 1.0));
Value X_30247 = null;
if ((on13_30246 < 0.02)) {
return undefined;
}
if (truthy(far7_30245)) {
{
Value a2_30267 = get(here__30244, NM(123), SITE(36341)); Value b_30268 = get(here__30244, NM(75), SITE(36342));
{ Value q2_30269 = undefined;
for (; truthy(({ const Value t57818 = get(get((q2_30269 = ({ const Value t57815 = world_30242; ({ const Value t57816[] = {Value((num(a2_30267) - 1.0))}; invoke(t57815, NM(112), SITE(36343), t57816, uint32_t(1)); }); })), NM(115), SITE(36344)), NM(1656), SITE(36345)); !truthy(t57818) ? t57818 : Value((({ Value t57817 = get(here__30244, NM(123), SITE(36346)); (num(t57817) - num(a2_30267)); }) < 60000.0)); })); ) {
(void)(a2_30267 = get(q2_30269, NM(123), SITE(36347)));
} }
{ Value q2_30270 = undefined;
for (; truthy(({ const Value t57823 = get(get((q2_30270 = ({ const Value t57820 = world_30242; ({ const Value t57821[] = {add(b_30268, Value(1.0))}; invoke(t57820, NM(112), SITE(36348), t57821, uint32_t(1)); }); })), NM(115), SITE(36349)), NM(1656), SITE(36350)); !truthy(t57823) ? t57823 : Value((({ Value t57822 = b_30268; (num(t57822) - num(get(here__30244, NM(75), SITE(36351)))); }) < 60000.0)); })); ) {
(void)(b_30268 = get(q2_30270, NM(75), SITE(36352)));
} }
(void)(X_30247 = Value((num(({ Value t57824 = a2_30267; add(t57824, b_30268); })) / 2.0)));
}
} else {
(void)(X_30247 = ({ const Value t57825[] = {world_30242, get(K_30237, NM(77), SITE(36353))}; call(G.placeOf_3204, undefined, t57825, uint32_t(2)); }));
}
if (looseEqual(X_30247, null)) {
return undefined;
}
double D10_30248 = (truthy(far7_30245) ? 98000.0 : 14500.0); Value x_30249 = ({ const Value t57826 = K_30237; ({ const Value t57827[] = {X_30247, Value(D10_30248)}; invoke(t57826, NM(311), SITE(36354), t57827, uint32_t(2)); }); }); double u_30250 = ((num(get(K_30237, NM(196), SITE(36355))) / D10_30248) * 1000.0);
if ((less(x_30249, Value((num(get(get(K_30237, NM(107), SITE(36356)), NM(7), SITE(36357))) - (26.0 * u_30250))), 0) || less(x_30249, add(get(K_30237, NM(315), SITE(36358)), Value((26.0 * u_30250))), 1))) {
return undefined;
}
double clear2_30251 = ({ double t57833 = ({ double t57830 = (1.0 - num(({ const Value t57828[] = {get(here3_30243, NM(201), SITE(36359)), Value(0.62), Value(0.93)}; call(G.ease_227, undefined, t57828, uint32_t(3)); }))); (t57830 * (1.0 - num(({ const Value t57829[] = {get(here3_30243, NM(128), SITE(36360)), Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t57829, uint32_t(3)); })))); }); (t57833 * (1.0 - num(({ const Value t57831[] = {({ const Value t57832 = get(here3_30243, NM(1175), SITE(36361)); truthy(t57832) ? t57832 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t57831, uint32_t(3)); })))); });
if ((clear2_30251 < 0.02)) {
return undefined;
}
Value d_30252 = ({ const Value t57834[] = {K_30237}; call(G.dayOf2_3147, undefined, t57834, uint32_t(1)); }); Value base10_30253 = ({ const Value t57835 = K_30237; ({ const Value t57836[] = {Value((truthy(far7_30245) ? 100.0 : 380.0)), Value(D10_30248)}; invoke(t57835, NM(312), SITE(36362), t57836, uint32_t(2)); }); }); double sun_30255 = ((std::sin(({ Value t57839 = get(get(get(K_30237, NM(336), SITE(36363)), NM(277), SITE(36364)), NM(342), SITE(36365)); (num(t57839) - (num(({ const Value t57837 = world_30242; ({ const Value t57838[] = {get(K_30237, NM(77), SITE(36366))}; invoke(t57837, NM(427), SITE(36367), t57838, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_30256 = ({ const Value t57840[] = {d_30252, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3151, undefined, t57840, uint32_t(5)); }); double al_30257 = ((clear2_30251 * on13_30246) * (truthy(far7_30245) ? 0.75 : 1.0));
Value air_30258 = (truthy(far7_30245) ? Value(0.74) : ({ const Value t57841[] = {Value(0.56), Value(0.42), ({ const Value t57842[] = {get(get(get(K_30237, NM(336), SITE(36368)), NM(277), SITE(36369)), NM(339), SITE(36370)), Value(0.05), Value(0.5)}; call(G.ease_227, undefined, t57842, uint32_t(3)); })}; call(G.mix3_225, undefined, t57841, uint32_t(3)); })); Value rock3_30259 = ({ const Value t57843[] = {({ const Value t57844[] = {({ const Value t57845 = L3_30239; ({ const Value t57846[] = {({ const Value t57847[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_30256}; call(G.rgb7_3154, undefined, t57847, uint32_t(3)); })}; invoke(t57845, NM(219), SITE(36371), t57846, uint32_t(1)); }); }), get(L3_30239, NM(289), SITE(36372)), air_30258}; call(mixc17_30241, undefined, t57844, uint32_t(3)); }), get(L3_30239, NM(78), SITE(36373)), Value((0.25 * (1.0 - num(get(L3_30239, NM(278), SITE(36374))))))}; call(mixc17_30241, undefined, t57843, uint32_t(3)); }); Value snow2_30260 = ({ const Value t57848[] = {({ const Value t57849[] = {({ const Value t57850 = L3_30239; ({ const Value t57851[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t57850, NM(219), SITE(36375), t57851, uint32_t(1)); }); }), get(L3_30239, NM(289), SITE(36376)), Value((num(air_30258) * 0.42))}; call(mixc17_30241, undefined, t57849, uint32_t(3)); }), get(L3_30239, NM(78), SITE(36377)), Value((0.5 * (1.0 - num(get(L3_30239, NM(278), SITE(36378))))))}; call(mixc17_30241, undefined, t57848, uint32_t(3)); });
Value flat11_30262 = ({ const Value t57852 = K_30237; ({ const Value t57853[] = {Value(0.0), Value(D10_30248)}; invoke(t57852, NM(312), SITE(36379), t57853, uint32_t(2)); }); });
if (!truthy(get(K_30237, NM(1497), SITE(36380)))) {
return f3484(c2_30238, al_30257, x_30249, u_30250, base10_30253, css12_30240, rock3_30259, mixc17_30241, L3_30239, d_30252, snow2_30260, far7_30245, sun_30255);
}
double w_30264 = ({ Value t57854 = get(K_30237, NM(315), SITE(36381)); (num(t57854) - num(get(get(K_30237, NM(107), SITE(36382)), NM(7), SITE(36383)))); });
(void)({ const Value t57855 = c2_30238; invoke(t57855, NM(31), SITE(36384), nullptr, uint32_t(0)); });
(void)({ const Value t57856 = c2_30238; invoke(t57856, NM(174), SITE(36385), nullptr, uint32_t(0)); });
(void)({ const Value t57857 = c2_30238; ({ const Value t57858[] = {get(get(K_30237, NM(107), SITE(36386)), NM(7), SITE(36387)), get(get(K_30237, NM(107), SITE(36388)), NM(8), SITE(36389)), Value(w_30264), Value((({ Value t57859 = get(K_30237, NM(642), SITE(36390)); (num(t57859) - num(get(get(K_30237, NM(107), SITE(36391)), NM(8), SITE(36392)))); }) + 0.5))}; invoke(t57857, NM(229), SITE(36393), t57858, uint32_t(4)); }); });
(void)({ const Value t57860 = c2_30238; invoke(t57860, NM(305), SITE(36394), nullptr, uint32_t(0)); });
(void)f3484(c2_30238, al_30257, x_30249, u_30250, base10_30253, css12_30240, rock3_30259, mixc17_30241, L3_30239, d_30252, snow2_30260, far7_30245, sun_30255);
(void)({ const Value t57861 = c2_30238; invoke(t57861, NM(38), SITE(36395), nullptr, uint32_t(0)); });
double calm2_30265 = (0.5 * (1.0 - (1.15 * num(({ const Value t57862[] = {K_30237}; call(G.roughOf_483, undefined, t57862, uint32_t(1)); })))));
if (truthy(({ const bool t57866 = ((calm2_30265 > 0.04) && !truthy(far7_30245)); !t57866 ? Value(t57866) : ({ const Value t57865 = get(({ Value t57863 = get(K_30237, NM(389), SITE(36396)); element(t57863, get(K_30237, NM(390), SITE(36397))); }), NM(437), SITE(36398)); truthy(t57865) ? t57865 : get(({ Value t57864 = get(K_30237, NM(389), SITE(36399)); element(t57864, get(K_30237, NM(392), SITE(36400))); }), NM(437), SITE(36401)); }); }))) {
{
(void)({ const Value t57867 = c2_30238; invoke(t57867, NM(31), SITE(36402), nullptr, uint32_t(0)); });
(void)({ const Value t57868 = c2_30238; invoke(t57868, NM(174), SITE(36403), nullptr, uint32_t(0)); });
(void)({ const Value t57869 = c2_30238; ({ const Value t57870[] = {get(get(K_30237, NM(107), SITE(36404)), NM(7), SITE(36405)), get(K_30237, NM(642), SITE(36406)), Value(w_30264), Value(({ Value t57871 = get(K_30237, NM(309), SITE(36407)); (num(t57871) - num(get(K_30237, NM(642), SITE(36408)))); }))}; invoke(t57869, NM(229), SITE(36409), t57870, uint32_t(4)); }); });
(void)({ const Value t57872 = c2_30238; invoke(t57872, NM(305), SITE(36410), nullptr, uint32_t(0)); });
(void)({ const Value t57873 = c2_30238; ({ const Value t57874[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat11_30262)))}; invoke(t57873, NM(1524), SITE(36411), t57874, uint32_t(6)); }); });
(void)({ const Value t57875 = c2_30238; const Value t57877 = get(t57875, NM(45), SITE(36412)); const double t57878 = (num(t57877) * calm2_30265); set(t57875, NM(45), Value(t57878), SITE(36413)); t57878; });
(void)f3484(c2_30238, al_30257, x_30249, u_30250, base10_30253, css12_30240, rock3_30259, mixc17_30241, L3_30239, d_30252, snow2_30260, far7_30245, sun_30255);
(void)({ const Value t57879 = c2_30238; invoke(t57879, NM(38), SITE(36414), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 97350
Value w3510(const Call& c) { (void)c;     Value q2_30505 = c[0]; 
return Value(equal(get(q2_30505, NM(56), SITE(36713)), TX(41)));
}
// function 98024
Value w3564(const Call& c) { (void)c;   const Value a2_30917 = c.fn->held_()[0]; const Value w_30918 = c.fn->held_()[1]; const double top3_30929 = num(c.fn->held_()[2]);  Value v_30970 = c[0]; 
return listed({listed({add(a2_30917, Value((num(w_30918) * num(v_30970)))), Value(top3_30929)}), listed({add(a2_30917, Value((num(w_30918) * num(v_30970)))), Value((top3_30929 + 1.3))})});
}
// steephouse 100555
Value f3726(Value K_32109, Value P15_32110, Value x_32111, Value k_32112, Value s2_32113) { Globals& G = *now_; 
Value f3_32114 = ({ const Value t62673[] = {K_32109}; call(G.near6_2426, undefined, t62673, uint32_t(1)); }); bool end_32115 = less(({ const Value t62674[] = {s2_32113, Value(3.0)}; call(G.hash_228, undefined, t62674, uint32_t(2)); }), Value(0.5), 0); bool white2_32116 = less(get(K_32109, NM(347), SITE(38767)), Value(0.45), 1); Value thatch_32117 = ({ const Value t62675[] = {(white2_32116 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_3281)}; call(f3_32114, undefined, t62675, uint32_t(1)); }); Value wood4_32118 = ({ const Value t62676[] = {element(G.WOOD4_3255, 1.0)}; call(f3_32114, undefined, t62676, uint32_t(1)); }); double w_32119 = ((end_32115 ? 10.0 : 18.0) * num(k_32112)); double h4_32120 = (3.0 * num(k_32112)); double R4_32121 = (10.5 * num(k_32112));
(void)({ const Value t62677 = P15_32110; ({ const Value t62678[] = {Value((num(x_32111) - (w_32119 / 2.0))), Value(0.0), Value(w_32119), Value(h4_32120), ({ const Value t62679[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_32114, undefined, t62679, uint32_t(1)); })}; invoke(t62677, NM(107), SITE(38768), t62678, uint32_t(5)); }); });
(void)({ const Value t62680[] = {K_32109, P15_32110, Value((num(x_32111) - (w_32119 * 0.42))), Value((0.5 * num(k_32112))), Value((w_32119 * 0.36)), Value((1.9 * num(k_32112))), wood4_32118, s2_32113}; call(G.lattice2_3259, undefined, t62680, uint32_t(8)); });
(void)({ const Value t62681[] = {K_32109, P15_32110, add(x_32111, Value((w_32119 * 0.04))), Value((0.5 * num(k_32112))), Value((w_32119 * 0.36)), Value((1.9 * num(k_32112))), Value(5.0), add(s2_32113, Value(1.0)), wood4_32118}; call(G.shoji_3258, undefined, t62681, uint32_t(9)); });
if (end_32115) {
{
double e_32122 = ((w_32119 / 2.0) + (1.1 * num(k_32112)));
(void)({ const Value t62682 = P15_32110; ({ const Value t62683[] = {listed({listed({Value((num(x_32111) - e_32122)), Value((h4_32120 - (0.5 * num(k_32112))))}), listed({x_32111, Value(((h4_32120 + R4_32121) + (0.6 * num(k_32112))))}), listed({add(x_32111, Value(e_32122)), Value((h4_32120 - (0.5 * num(k_32112))))})}), thatch_32117}; invoke(t62682, NM(260), SITE(38769), t62683, uint32_t(2)); }); });
(void)({ const Value t62684 = P15_32110; ({ const Value t62685[] = {listed({listed({Value(({ double t62686 = (num(x_32111) - e_32122); (t62686 + (1.5 * num(k_32112))); })), Value((h4_32120 - (0.2 * num(k_32112))))}), listed({x_32111, Value(((h4_32120 + R4_32121) - (1.8 * num(k_32112))))}), listed({Value(({ Value t62687 = add(x_32111, Value(e_32122)); (num(t62687) - (1.5 * num(k_32112))); })), Value((h4_32120 - (0.2 * num(k_32112))))})}), ({ const Value t62688[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_32114, undefined, t62688, uint32_t(1)); })}; invoke(t62684, NM(260), SITE(38770), t62685, uint32_t(2)); }); });
for (Walk t62689(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t62689.next();) { const Value t62690 = listOf(t62689.now()); Value y_32123 = element(t62690, 0.0); Value n3_32124 = element(t62690, 1.0);
{ double q2_32125 = 0.0;
for (; less(Value(q2_32125), n3_32124, 0); (q2_32125 = (q2_32125 + 1.0))) {
(void)({ const Value t62692[] = {K_32109, P15_32110, ({ Value t62694 = add(x_32111, Value(((({ double t62693 = q2_32125; (t62693 - (num(n3_32124) / 2.0)); }) * 1.9) * num(k_32112)))); add(t62694, Value((0.15 * num(k_32112)))); }), Value((h4_32120 + (num(y_32123) * num(k_32112)))), Value((1.6 * num(k_32112))), Value((1.5 * num(k_32112))), Value(3.0), ({ Value t62695 = add(s2_32113, y_32123); add(t62695, Value(q2_32125)); }), wood4_32118}; call(G.shoji_3258, undefined, t62692, uint32_t(9)); });
} }
}
}
} else {
{
double e_32126 = ((w_32119 / 2.0) + (0.9 * num(k_32112)));
(void)({ const Value t62696 = P15_32110; ({ const Value t62697[] = {listed({listed({Value((num(x_32111) - e_32126)), Value((h4_32120 - (0.5 * num(k_32112))))}), listed({Value(({ double t62698 = (num(x_32111) - e_32126); (t62698 + (0.7 * num(k_32112))); })), Value((h4_32120 + R4_32121))}), listed({Value(({ Value t62699 = add(x_32111, Value(e_32126)); (num(t62699) - (0.7 * num(k_32112))); })), Value((h4_32120 + R4_32121))}), listed({add(x_32111, Value(e_32126)), Value((h4_32120 - (0.5 * num(k_32112))))})}), thatch_32117}; invoke(t62696, NM(260), SITE(38771), t62697, uint32_t(2)); }); });
if (!white2_32116) {
(void)({ const Value t62700 = P15_32110; ({ const Value t62701[] = {({ const Value t62702 = global(NM(169), SITE(38772)); ({ const Value t62703[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3727, "", 2, {x_32111, Value(e_32126), Value(h4_32120), Value(R4_32121)}, 2))}; invoke(t62702, NM(125), SITE(38773), t62703, uint32_t(2)); }); }), ({ const Value t62704[] = {K_32109, Value(0.1)}; call(G.shade7_3167, undefined, t62704, uint32_t(2)); }), Value(0.8)}; invoke(t62700, NM(261), SITE(38774), t62701, uint32_t(3)); }); });
}
(void)({ const Value t62705 = P15_32110; ({ const Value t62706[] = {Value(({ double t62707 = (num(x_32111) - e_32126); (t62707 + (0.5 * num(k_32112))); })), Value(((h4_32120 + R4_32121) - (0.2 * num(k_32112)))), Value(((2.0 * e_32126) - num(k_32112))), Value((0.7 * num(k_32112))), ({ const Value t62708[] = {(white2_32116 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_32114, undefined, t62708, uint32_t(1)); })}; invoke(t62705, NM(107), SITE(38775), t62706, uint32_t(5)); }); });
}
}
if (less(({ const Value t62709[] = {K_32109}; call(G.eve3_3159, undefined, t62709, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62710[] = {K_32109, ({ const Value t62711 = P15_32110; ({ const Value t62712[] = {x_32111}; invoke(t62711, NM(108), SITE(38776), t62712, uint32_t(1)); }); }), ({ const Value t62713 = P15_32110; ({ const Value t62714[] = {Value(1.6)}; invoke(t62713, NM(256), SITE(38777), t62714, uint32_t(1)); }); }), Value(({ double t62715 = (6.0 * num(k_32112)); (t62715 * num(get(P15_32110, NM(250), SITE(38778)))); })), G.WARM24_3140, Value((0.4 * num(({ const Value t62716[] = {K_32109}; call(G.eve3_3159, undefined, t62716, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t62710, uint32_t(6)); });
}
return undefined;
}
// function 104566
Value w3905(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0]; const Value tiled2_33569 = c.fn->held_()[1]; const double j_33554 = num(c.fn->held_()[2]); const Value c2_33567 = c.fn->held_()[3];  Value e_33574 = c[0]; 
return ({ const Value t65217[] = {({ const Value t65218 = sc_33548; ({ const Value t65219[] = {f3902(e_33574, tiled2_33569, j_33554, c2_33567), Value(0.6)}; invoke(t65218, NM(296), SITE(40367), t65219, uint32_t(2)); }); }), get(get(e_33574, NM(1016), SITE(40368)), NM(576), SITE(40369))}; call(G.dim3_3450, undefined, t65217, uint32_t(2)); });
}
// function 104644
Value w3943(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33640 = c.fn->held_()[0];  Value e_33647 = c[0]; 
return ({ const Value t65305[] = {sc_33640, get(e_33647, NM(1016), SITE(40496))}; call(G.R__3463, undefined, t65305, uint32_t(2)); });
}
// F6 105920
Value f4014(Value e_34233, Value C6_34206, Value sc_34198, Value m3_34202, Value dir_34203, Value out10_34200) { 
Value p_34234 = ({ const Value t66287 = C6_34206; ({ const Value t66288[] = {e_34233}; invoke(t66287, NM(191), SITE(41097), t66288, uint32_t(1)); }); });
if (!truthy(p_34234)) {
{
(void)(p_34234 = ({ const Value t66289 = sc_34198; ({ const Value t66290[] = {add(m3_34202, Value((num(dir_34203) * num(e_34233)))), out10_34200}; invoke(t66289, NM(188), SITE(41098), t66290, uint32_t(2)); }); }));
(void)({ const Value t66291 = C6_34206; ({ const Value t66292[] = {e_34233, p_34234}; invoke(t66291, NM(194), SITE(41099), t66292, uint32_t(2)); }); });
}
}
return p_34234;
}
// function 106162
Value w4049(const Call& c) { (void)c;     Value u_34511 = c[0]; 
return u_34511;
}
// M7 106244
double f4058(Value f3_34594, Value w_34350) { Globals& G = *now_; 
Value x_34595 = ({ const Value t66934 = w_34350; ({ const Value t66935[] = {get(f3_34594, NM(77), SITE(41407))}; invoke(t66934, NM(141), SITE(41408), t66935, uint32_t(1)); }); });
return ((-({ double t66937 = ({ double t66936 = G.LANE_232; (t66936 * num(get(x_34595, NM(140), SITE(41409)))); }); (t66937 + (num(get(x_34595, NM(1331), SITE(41410))) / 2.0)); })) + 1.85);
}
// function 108658
Value w4112(const Call& c) { (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value out10_34903 = c.fn->held_()[1];  Value i_35012 = c[0]; Value X_35013 = c[1]; Value h4_35014 = c[2]; 
if (less(({ const Value t67472[] = {Value(0.0)}; call(h4_35014, undefined, t67472, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35015 = ({ Value t67474 = add(L3_34904, Value(1.0)); add(t67474, Value((8.0 * num(({ const Value t67473[] = {Value(1.0)}; call(h4_35014, undefined, t67473, uint32_t(1)); }))))); }); Value p_35016 = Value(array());
{ double k_35017 = 0.0;
for (; (k_35017 < 5.0); (k_35017 = (k_35017 + 1.0))) {
(void)({ const Value t67476 = p_35016; ({ const Value t67477[] = {listed({add(X_35013, Value(({ double t67479 = k_35017; (t67479 * (0.7 + (1.1 * num(({ const Value t67478[] = {Value(2.0)}; call(h4_35014, undefined, t67478, uint32_t(1)); }))))); }))), add(o_35015, Value(((num(({ const Value t67480[] = {Value(3.0), Value(k_35017)}; call(h4_35014, undefined, t67480, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t67476, NM(2), SITE(41631), t67477, uint32_t(1)); }); });
} }
(void)({ const Value t67481 = out10_34903; ({ const Value t67482[] = {made(SHAPE(613), {p_35016, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t67481, NM(2), SITE(41632), t67482, uint32_t(1)); }); });
if (less(({ const Value t67483[] = {Value(4.0)}; call(h4_35014, undefined, t67483, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67484 = out10_34903; ({ const Value t67485[] = {made(SHAPE(613), {listed({element(p_35016, 2.0), listed({add(element(element(p_35016, 2.0), 0.0), Value(0.5)), ({ Value t67487 = element(element(p_35016, 2.0), 1.0); add(t67487, Value((1.2 * (less(({ const Value t67486[] = {Value(5.0)}; call(h4_35014, undefined, t67486, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_35016, 2.0), 0.0), Value(1.2)), ({ Value t67489 = element(element(p_35016, 2.0), 1.0); add(t67489, Value((1.9 * (less(({ const Value t67488[] = {Value(5.0)}; call(h4_35014, undefined, t67488, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t67484, NM(2), SITE(41633), t67485, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 111391
Value w4234(const Call& c) { (void)c;   const Value l_35982 = c.fn->held_()[0];  Value a2_35998 = c[0]; Value b_35999 = c[1]; 
return Value(({ double t69191 = ({ Value t69189 = get(element(l_35982, b_35999), NM(4), SITE(42800)); (num(t69189) * num(get(element(l_35982, b_35999), NM(197), SITE(42801)))); }); (t69191 - ({ Value t69190 = get(element(l_35982, a2_35998), NM(4), SITE(42802)); (num(t69190) * num(get(element(l_35982, a2_35998), NM(197), SITE(42803)))); })); }));
}
// function 112106
Value w4352(const Call& c) { (void)c;   const Value r_36631 = c.fn->held_()[0];  Value o_36633 = c[0]; 
return Value((({ Value t70195 = element(o_36633, 0.0); equal(t70195, element(r_36631, 0.0)); }) && ({ Value t70196 = element(o_36633, 1.0); equal(t70196, element(r_36631, 1.0)); })));
}
// barrier 113759
Value f4488(Value A3_37475, Value st4_37476) { Globals& G = *now_; 
Value m3_37477 = get(get(A3_37475, NM(4), SITE(44683)), NM(117), SITE(44684)); Value E2_37478 = get(m3_37477, NM(75), SITE(44685)); Value H6_37479 = ({ const Value t71771 = A3_37475; Value t71770 = get(t71771, NM(1801), SITE(44686)); if (!truthy(t71770)) { t71770 = ({ const Value t71772[] = {Value(900.0)}; construct(G.Heap_3882, t71772, uint32_t(1)); }); set(t71771, NM(1801), t71770, SITE(44687)); } t71770; }); Value W9_37480 = get(st4_37476, NM(1466), SITE(44688)); Value c2_37481 = ({ Value t71774; t71774 = ({ const Value t71775 = W9_37480; if (t71775.none()) goto L71773; get(t71775, NM(1109), SITE(44689)); }); L71773: t71774; }); Value was_37482 = ({ const Value t71776 = get(A3_37475, NM(1802), SITE(44690)); truthy(t71776) ? t71776 : TX(2); }); Value key7_37483 = (truthy(c2_37481) ? ({ const Value t71777 = get(W9_37480, NM(147), SITE(44691)); ({ const Value t71778[] = {Value(3.0)}; invoke(t71777, NM(189), SITE(44692), t71778, uint32_t(1)); }); }) : TX(2535));
if ((({ Value t71779 = add(get(m3_37477, NM(77), SITE(44693)), E2_37478); (num(t71779) - num(get(st4_37476, NM(77), SITE(44694)))); }) > 1500.0)) {
{
(void)({ const Value t71780 = null; set(A3_37475, NM(1803), t71780, SITE(44695)); t71780; });
return undefined;
}
}
Value p_37484 = ({ const Value t71781 = get(A3_37475, NM(1459), SITE(44696)); ({ const Value t71782[] = {add(get(m3_37477, NM(77), SITE(44697)), E2_37478), Value(object())}; invoke(t71781, NM(53), SITE(44698), t71782, uint32_t(2)); }); }); Value e_37485 = get(A3_37475, NM(832), SITE(44699)); double ca_37486 = std::cos(num(get(p_37484, NM(120), SITE(44700)))); double sa_37487 = std::sin(num(get(p_37484, NM(120), SITE(44701))));
if (!equal(was_37482, key7_37483)) {
{
(void)({ const Value t71783 = key7_37483; set(A3_37475, NM(1802), t71783, SITE(44702)); t71783; });
(void)({ const double t71784 = 0.0; set(H6_37479, NM(140), Value(t71784), SITE(44703)); t71784; });
Value mid5_37488 = ({ const Value t71788 = ({ Value t71786; t71786 = get(({ const Value t71787 = W9_37480; if (t71787.none()) goto L71785; get(t71787, NM(236), SITE(44704)); }), NM(109), SITE(44705)); L71785: t71786; }); truthy(t71788) ? t71788 : Value(0.0); }); Value give_37489 = (truthy(c2_37481) ? ({ const Value t71789[] = {c2_37481, get(W9_37480, NM(147), SITE(44706))}; call(G.wallAt_3769, undefined, t71789, uint32_t(2)); }) : Value(0.0)); double soft9_37490 = (truthy(c2_37481) ? Jmax(num(give_37489), (({ Value t71790 = get(c2_37481, NM(285), SITE(44707)); Jmin(num(t71790), num(get(c2_37481, NM(252), SITE(44708)))); }) + 0.1)) : 0.0);

{ double i_37512 = 0.0;
for (; (i_37512 < 44.0); (i_37512 = (i_37512 + 1.0))) {
{
double o_37513 = ({ double t71792 = G.EL2_3791; (t71792 + (i_37512 * 0.235)); }); Value q2_37514 = (truthy(double(i32(double(i32(i_37512) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED17_3812 : G.WHITE29_3813);
(void)f4492(0.0, 0.0, Value(o_37513), Value((o_37513 + 0.235)), 0.0, 1.15, q2_37514, give_37489, undefined, H6_37479, mid5_37488, ca_37486, sa_37487);
(void)({ Value t71794 = f4490(G.WHITE29_3813, 0.8); f4492(0.0, 0.8, Value(o_37513), Value((o_37513 + 0.235)), 1.15, 1.15, t71794, give_37489, Value(({ double t71793 = (num(give_37489) * 0.6); Jmax(t71793, (num(give_37489) - 0.55)); })), H6_37479, mid5_37488, ca_37486, sa_37487); });
}
} }
{ double r_37515 = 0.0;
for (; (r_37515 < 3.0); (r_37515 = (r_37515 + 1.0))) {
{ double i_37516 = 0.0;
for (; (i_37516 < 17.0); (i_37516 = (i_37516 + 1.0))) {
{
double o_37517 = ({ double t71797 = (G.EL2_3791 + 0.05); (t71797 + (i_37516 * 0.605)); }); double lean5_37518 = (truthy(c2_37481) ? ((0.05 * std::sin(({ double t71798 = (i_37516 * 3.1); (t71798 + (r_37515 * 2.3)); }))) * Jmin(1.0, soft9_37490)) : 0.0); double d_37519 = Jmin((soft9_37490 + 0.45), num(add(give_37489, Value(0.55))));
for (Walk t71799(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t71799.next();) { const Value t71800 = listOf(t71799.now()); Value a2_37520 = element(t71800, 0.0); Value b_37521 = element(t71800, 1.0); Value k_37522 = element(t71800, 2.0);
(void)({ Value t71803 = add(Value(o_37517), a2_37520); Value t71804 = add(Value(o_37517), b_37521); double t71805 = ((r_37515 * 0.27) + 0.01); double t71806 = ((r_37515 * 0.27) + 0.25); Value t71807 = ({ Value t71802 = G.DARK9_3811; f4490(t71802, (num(k_37522) * (1.0 + (0.12 * double(i32(({ double t71801 = i_37516; (t71801 + r_37515); })) & i32(1.0)))))); }); f4492((-0.7), (-0.7), t71803, t71804, t71805, t71806, t71807, Value((truthy(c2_37481) ? (d_37519 + lean5_37518) : 0.0)), undefined, H6_37479, mid5_37488, ca_37486, sa_37487); });
}
}
} }
} }
{ double i_37523 = 0.0;
for (; (i_37523 < 17.0); (i_37523 = (i_37523 + 1.0))) {
(void)({ double t71811 = ({ double t71809 = (G.EL2_3791 + 0.05); (t71809 + (i_37523 * 0.605)); }); double t71812 = ({ double t71810 = (G.EL2_3791 + 0.59); (t71810 + (i_37523 * 0.605)); }); Value t71813 = f4490(G.DARK9_3811, 1.3); f4492((-0.7), 0.0, Value(t71811), Value(t71812), 0.8, 0.8, t71813, Value((truthy(c2_37481) ? Jmin((soft9_37490 + 0.45), num(add(give_37489, Value(0.55)))) : 0.0)), give_37489, H6_37479, mid5_37488, ca_37486, sa_37487); });
} }
}
}
(void)({ const Value t71814 = get(A3_37475, NM(327), SITE(44709)); ({ const Value t71815[] = {TX(1813)}; invoke(t71814, NM(625), SITE(44710), t71815, uint32_t(1)); }); });
(void)({ const Value t71816 = p_37484; set(A3_37475, NM(1803), t71816, SITE(44711)); t71816; });
(void)({ const Value t71817 = get(A3_37475, NM(327), SITE(44712)); ({ const Value t71818[] = {TX(2536), Value(1.0)}; invoke(t71817, NM(194), SITE(44713), t71818, uint32_t(2)); }); });
(void)f4494(A3_37475);
return undefined;
}
Value w4488(const Call& c) { (void)c;  return Value(f4488(c[0], c[1])); }
// on13 113823
Value f4497(Value e_37557, double i_37558, Value c2_37559, Value A3_37540, double X_37545) { 
Value p_37560 = f4496(e_37557, i_37558, A3_37540, X_37545);
(void)({ const Value t71892 = A3_37540; ({ const Value t71893[] = {p_37560, Value(0.38), c2_37559, Value(0.95)}; invoke(t71892, NM(853), SITE(44777), t71893, uint32_t(4)); }); });
(void)({ const Value t71894 = A3_37540; ({ const Value t71895[] = {p_37560, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t71894, NM(853), SITE(44778), t71895, uint32_t(4)); }); });
return undefined;
}
// function 113903
Value w4508(const Call& c) { Globals& G = *now_; (void)c;   const Value i_37628 = c.fn->held_()[0]; const double o0_37621 = num(c.fn->held_()[1]); const Value A3_37615 = c.fn->held_()[2]; const Value m3_37617 = c.fn->held_()[3]; const Value e_37620 = c.fn->held_()[4];  const Value t72047 = listOf(c[0]); Value u_37629 = element(t72047, 0.0); Value v_37630 = element(t72047, 1.0); 
return ({ double t72051 = ({ double t72048 = (num(get(G.TOWER3_3593, NM(108), SITE(44899))) - 0.09); (t72048 - (0.02 * num(i_37628))); }); double t72052 = ({ double t72049 = (o0_37621 - num(get(G.TOWER3_3593, NM(447), SITE(44900)))); (t72049 + (num(u_37629) * num(get(G.TOWER3_3593, NM(152), SITE(44901))))); }); f4506(Value(t72051), t72052, ({ Value t72050 = get(G.TOWER3_3593, NM(8), SITE(44902)); add(t72050, Value((num(v_37630) * num(get(G.TOWER3_3593, NM(152), SITE(44903)))))); }), A3_37615, m3_37617, e_37620); });
}
// chute 113995
Value f4515(Value A3_37674, Value st4_37675, Value lit7_37676) { if (missing(lit7_37676)) lit7_37676 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_37677 = ({ Value t72184; t72184 = ({ const Value t72185 = get(st4_37675, NM(117), SITE(44995)); if (t72185.none()) goto L72183; get(t72185, NM(1824), SITE(44996)); }); L72183: t72184; }); Value me_37678 = get(get(A3_37674, NM(1007), SITE(44997)), NM(872), SITE(44998));
if (((!truthy(q2_37677) || !less(get(q2_37677, NM(542), SITE(44999)), Value(0.05), 1)) || !truthy(me_37678))) {
return undefined;
}
Value gl_37679 = get(A3_37674, NM(327), SITE(45000)); Value T5_37680 = ({ const Value t72187 = A3_37674; Value t72186 = get(t72187, NM(1679), SITE(45001)); if (!truthy(t72186)) { t72186 = ({ const Value t72188 = Value(function(w4516, "", 0, {gl_37679}, 2)); call(t72188, undefined, nullptr, uint32_t(0)); }); set(t72187, NM(1679), t72186, SITE(45002)); } t72186; }); Value f3_37681 = get(q2_37677, NM(542), SITE(45003)); double r_37682 = Jmax(0.2, (num(get(q2_37677, NM(152), SITE(45004))) * num(f3_37681))); double s2_37683 = ({ double t72191 = ({ Value t72190 = ({ Value t72189 = get(get(get(A3_37674, NM(4), SITE(45005)), NM(117), SITE(45006)), NM(77), SITE(45007)); add(t72189, get(get(st4_37675, NM(117), SITE(45008)), NM(1806), SITE(45009))); }); (num(t72190) - num(get(st4_37675, NM(58), SITE(45010)))); }); (t72191 - num(get(q2_37677, NM(232), SITE(45011)))); }); Value c2_37684 = ({ const Value t72192 = get(A3_37674, NM(1459), SITE(45012)); ({ const Value t72193[] = {Value(s2_37683), ({ Value t72194 = get(get(A3_37674, NM(1007), SITE(45013)), NM(109), SITE(45014)); add(t72194, Value((std::sin(num(get(q2_37677, NM(120), SITE(45015)))) * 2.0))); }), Value(Jmax((r_37682 * 0.97), num(({ Value t72195 = add(get(q2_37677, NM(197), SITE(45016)), Value(0.25)); add(t72195, Value((0.35 * num(f3_37681)))); }))))}; invoke(t72192, NM(853), SITE(45017), t72193, uint32_t(3)); }); }); Value e_37685 = get(A3_37674, NM(832), SITE(45018)); Value X_37686 = get(A3_37674, NM(1496), SITE(45019)); Value b_37687 = Value(array());
Value k_37690 = listed({({ const Value t72196 = get(A3_37674, NM(1459), SITE(45020)); ({ const Value t72197[] = {add(Value(s2_37683), get(q2_37677, NM(232), SITE(45021))), get(get(A3_37674, NM(1007), SITE(45022)), NM(109), SITE(45023)), get(q2_37677, NM(197), SITE(45024))}; invoke(t72196, NM(853), SITE(45025), t72197, uint32_t(3)); }); })});
{ double i_37706 = 0.0;
for (; (i_37706 < 6.0); (i_37706 = (i_37706 + 1.0))) {
{
double t_37707 = (((i_37706 / 6.0) * M_PI) * 2.0);
(void)f4519(f4518(Value((std::cos(t_37707) * 0.92)), Value((std::sin(t_37707) * 0.92)), c2_37684, X_37686, r_37682), X_37686, k_37690, b_37687, e_37685);
}
} }
for (Walk t72199(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72199.next();) { const Value t72200 = listOf(t72199.now()); Value x_37708 = element(t72200, 0.0); Value y_37709 = element(t72200, 1.0);
(void)({ Value t72201 = f4518(x_37708, y_37709, c2_37684, X_37686, r_37682); double t72202 = (0.5 + (num(x_37708) * 0.463)); f4517(t72201, t72202, (0.5 - (num(y_37709) * 0.463)), b_37687, e_37685); });
}
(void)({ const Value t72203 = gl_37679; ({ const Value t72204[] = {TX(2466), made(SHAPE(657), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72205 = lit7_37676; ({ const Value t72206[] = {Value(function(w4521, "", 1, {}, 2))}; invoke(t72205, NM(16), SITE(45026), t72206, uint32_t(1)); }); })})}; invoke(t72203, NM(625), SITE(45027), t72204, uint32_t(2)); }); });
(void)({ const Value t72207 = gl_37679; ({ const Value t72208[] = {T5_37680}; invoke(t72207, NM(946), SITE(45028), t72208, uint32_t(1)); }); });
(void)({ const Value t72209 = get(gl_37679, NM(251), SITE(45029)); ({ const Value t72210[] = {element(get(get(get(get(gl_37679, NM(236), SITE(45030)), NM(1720), SITE(45031)), NM(878), SITE(45032)), NM(53), SITE(45033)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72209, NM(1729), SITE(45034), t72210, uint32_t(4)); }); });
(void)({ const Value t72211 = gl_37679; ({ const Value t72212[] = {TX(2466), ({ const Value t72213[] = {b_37687}; construct(global(NM(528), SITE(45035)), t72213, uint32_t(1)); }), lengthOf(b_37687, SITE(45036))}; invoke(t72211, NM(818), SITE(45037), t72212, uint32_t(3)); }); });
return undefined;
}
Value w4515(const Call& c) { (void)c;  return Value(f4515(c[0], c[1], c[2])); }
// function 117670
Value w4686(const Call& c) { (void)c;     Value v_38667 = c[0]; 
return Value((num(v_38667) * 0.5));
}
// X_ 117965
Value f4742(Value y_38966, Value z_38967, Value W9_38835, Value E2_38591, Value len2_38603) { Globals& G = *now_; 
return f4721(({ Value t74488 = f4715(y_38966, E2_38591); (num(t74488) * num(({ const Value t74487[] = {get(E2_38591, NM(463), SITE(46334)), Value((num(z_38967) / num(len2_38603)))}; call(G.line4_3916, undefined, t74487, uint32_t(2)); }))); }), y_38966, z_38967, E2_38591);
}
Value w4742(const Call& c) { (void)c; const Value W9_38835 = c.fn->held_()[0]; const Value E2_38591 = c.fn->held_()[1]; const Value len2_38603 = c.fn->held_()[2]; return Value(f4742(c[0], c[1], W9_38835, E2_38591, len2_38603)); }
// function 118298
Value w4812(const Call& c) { (void)c;   const Value rod3_38867 = c.fn->held_()[0];   
return rod3_38867;
}
// nt 118335
Value f4820(Value t2_39467, Value i_39468, Value s2_39459, double N8_39444) { Globals& G = *now_; 
return ({ const Value t74765[] = {listed({Value((num(s2_39459) * std::cos((((num(t2_39467) / N8_39444) * 2.0) * M_PI)))), Value(std::sin((((num(t2_39467) / N8_39444) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_39468)})}; call(G.norm2_3917, undefined, t74765, uint32_t(1)); });
}
// pools3 137937
Value f4956(Value A3_40189, Value s2_40190, double from3_40191, double rain2_40192, Value L3_40193) { Globals& G = *now_; 
Value X_40194 = get(get(A3_40189, NM(4), SITE(47239)), NM(426), SITE(47240));
if (truthy(({ const Value t76408 = ({ const bool t76407 = !truthy(({ Value t76405; t76405 = ({ const Value t76406 = X_40194; if (t76406.none()) goto L76404; get(t76406, NM(1877), SITE(47241)); }); L76404: t76405; })); t76407 ? Value(t76407) : get(get(A3_40189, NM(4), SITE(47242)), NM(117), SITE(47243)); }); truthy(t76408) ? t76408 : get(A3_40189, NM(340), SITE(47244)); }))) {
return undefined;
}
Value l_40195 = ({ const Value t76409 = X_40194; ({ const Value t76410[] = {Value(from3_40191), add(s2_40190, Value(G.SEEN4_4374))}; invoke(t76409, NM(1877), SITE(47245), t76410, uint32_t(2)); }); }); Value f3_40196 = ({ const Value t76411 = X_40194; ({ const Value t76412[] = {Value(from3_40191), add(s2_40190, Value(G.SEEN4_4374))}; invoke(t76411, NM(1878), SITE(47246), t76412, uint32_t(2)); }); }); Value gl_40197 = get(A3_40189, NM(327), SITE(47247)); Value g_40198 = get(gl_40197, NM(251), SITE(47248)); Value T5_40199 = get(A3_40189, NM(1459), SITE(47249)); Value E2_40200 = get(A3_40189, NM(832), SITE(47250));
(void)({ const Value t76413 = l_40195; set(A3_40189, NM(1879), t76413, SITE(47251)); t76413; });
if ((!truthy(lengthOf(l_40195, SITE(47252))) && !truthy(lengthOf(f3_40196, SITE(47253))))) {
return undefined;
}
Box* n3_40201 = box(Value(0.0));


for (Walk t76414(l_40195); t76414.next();) { Value p_40231 = t76414.now();
{
Value L5_40232 = ({ Value t76415 = get(p_40231, NM(58), SITE(47254)); add(t76415, Value(G.MORE2_4378)); }); double m3_40233 = Jmax(1.0, std::ceil(({ double t76416 = (2.0 * num(L5_40232)); (t76416 / G.STEP11_4375); })));
if (({ Value t76418 = ({ Value t76417 = n3_40201->v; add(t76417, Value(((m3_40233 * 6.0) * G.V2_4377))); }); less(t76418, lengthOf(G.B12_4380, SITE(47255)), 1); })) {
break;
}
{ double i_40234 = 0.0;
for (; (i_40234 < m3_40233); (i_40234 = (i_40234 + 1.0))) {
{
double a2_40235 = ({ double t76421 = (num(get(p_40231, NM(77), SITE(47256))) - num(L5_40232)); (t76421 + (({ double t76420 = (2.0 * num(L5_40232)); (t76420 * i_40234); }) / m3_40233)); }); double b_40236 = ({ double t76423 = (num(get(p_40231, NM(77), SITE(47257))) - num(L5_40232)); (t76423 + (({ double t76422 = (2.0 * num(L5_40232)); (t76422 * (i_40234 + 1.0)); }) / m3_40233)); });
(void)({ Value t76429 = get(p_40231, NM(7), SITE(47258)); Value t76430 = ({ Value t76424 = get(p_40231, NM(4), SITE(47259)); add(t76424, Value(G.MORE2_4378)); }); Value t76431 = ({ const Value t76425 = get(A3_40189, NM(4), SITE(47260)); ({ const Value t76426[] = {Value(a2_40235)}; invoke(t76425, NM(40), SITE(47261), t76426, uint32_t(1)); }); }); Value t76432 = ({ const Value t76427 = get(A3_40189, NM(4), SITE(47262)); ({ const Value t76428[] = {Value(b_40236)}; invoke(t76427, NM(40), SITE(47263), t76428, uint32_t(1)); }); }); Value t76433 = get(p_40231, NM(122), SITE(47264)); Value t76434 = get(p_40231, NM(58), SITE(47265)); Value t76435 = get(p_40231, NM(131), SITE(47266)); Value t76436 = get(p_40231, NM(542), SITE(47267)); Value t76437 = get(p_40231, NM(542), SITE(47268)); Value t76438 = get(p_40231, NM(77), SITE(47269)); f4958(Value(a2_40235), Value(b_40236), t76429, t76430, t76431, t76432, t76433, t76434, t76435, t76436, t76437, t76438, get(p_40231, NM(121), SITE(47270)), T5_40199, E2_40200, n3_40201); });
}
} }
}
}
double low9_40204 = ((1.05 + ({ double t76439 = (1.1 * num(get(L3_40193, NM(278), SITE(47271)))); (t76439 * (1.0 - num(get(L3_40193, NM(278), SITE(47272))))); })) / 255.0);
(void)({ const Value t76440 = g_40198; ({ const Value t76441[] = {get(g_40198, NM(1880), SITE(47273))}; invoke(t76440, NM(1727), SITE(47274), t76441, uint32_t(1)); }); });
(void)({ const Value t76442 = g_40198; ({ const Value t76443[] = {Value((-1.0)), Value((-3.0))}; invoke(t76442, NM(1881), SITE(47275), t76443, uint32_t(2)); }); });
(void)({ const Value t76444 = g_40198; ({ const Value t76445[] = {Value(false)}; invoke(t76444, NM(1728), SITE(47276), t76445, uint32_t(1)); }); });
(void)({ const Value t76446 = gl_40197; ({ const Value t76447[] = {TX(2646), made(SHAPE(711), {({ const Value t76448[] = {Value((rain2_40192 * 1.6))}; call(G.clamp4_224, undefined, t76448, uint32_t(1)); }), Value((0.26 * num(get(L3_40193, NM(278), SITE(47277))))), listed({Value((num(element(get(L3_40193, NM(289), SITE(47278)), 0.0)) * low9_40204)), Value((num(element(get(L3_40193, NM(289), SITE(47279)), 1.0)) * low9_40204)), Value((num(element(get(L3_40193, NM(289), SITE(47280)), 2.0)) * low9_40204))})})}; invoke(t76446, NM(625), SITE(47281), t76447, uint32_t(2)); }); });
(void)({ const Value t76449 = gl_40197; ({ const Value t76450[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76449, NM(194), SITE(47282), t76450, uint32_t(2)); }); });
if (truthy(n3_40201->v)) {
(void)({ const Value t76451 = gl_40197; ({ const Value t76452[] = {TX(2646), G.B12_4380, n3_40201->v}; invoke(t76451, NM(818), SITE(47283), t76452, uint32_t(3)); }); });
}
(void)(n3_40201->v = Value(0.0));
for (Walk t76453(f3_40196); t76453.next();) { Value q2_40237 = t76453.now();
{
Value w_40238 = ({ const Value t76454 = get(A3_40189, NM(4), SITE(47284)); ({ const Value t76455[] = {get(q2_40237, NM(77), SITE(47285))}; invoke(t76454, NM(141), SITE(47286), t76455, uint32_t(1)); }); }); double r_40239 = ({ double t76457 = G.OURS_233; (t76457 - num(({ const Value t76456[] = {w_40238}; call(G.nearOf_242, undefined, t76456, uint32_t(1)); }))); }); double left_40240 = ({ double t76459 = G.OURS_233; (t76459 - num(({ const Value t76458[] = {w_40238}; call(G.farOf_243, undefined, t76458, uint32_t(1)); }))); }); double mid5_40241 = ((r_40239 + left_40240) / 2.0); double half5_40242 = (((r_40239 - left_40240) / 2.0) + 12.0); double a0_40243 = Jmax(num(get(q2_40237, NM(125), SITE(47287))), from3_40191); double b0_40244 = ({ Value t76460 = get(q2_40237, NM(522), SITE(47288)); Jmin(num(t76460), num(add(s2_40190, Value(G.SEEN4_4374)))); }); double m3_40245 = Jmax(1.0, std::ceil(((b0_40244 - a0_40243) / 8.0)));
if (((b0_40244 <= a0_40243) || ({ Value t76462 = ({ Value t76461 = n3_40201->v; add(t76461, Value(((m3_40245 * 6.0) * G.V2_4377))); }); less(t76462, lengthOf(G.B12_4380, SITE(47289)), 1); }))) {
continue;
}
{ double i_40246 = 0.0;
for (; (i_40246 < m3_40245); (i_40246 = (i_40246 + 1.0))) {
{
Value a2_40247 = ({ const Value t76464[] = {Value(a0_40243), Value(b0_40244), Value((i_40246 / m3_40245))}; call(G.mix3_225, undefined, t76464, uint32_t(3)); }); Value b_40248 = ({ const Value t76465[] = {Value(a0_40243), Value(b0_40244), Value(((i_40246 + 1.0) / m3_40245))}; call(G.mix3_225, undefined, t76465, uint32_t(3)); });
(void)({ Value t76472 = get(q2_40237, NM(13), SITE(47290)); Value t76473 = get(q2_40237, NM(13), SITE(47291)); double t76474 = ({ Value t76468 = get(q2_40237, NM(13), SITE(47292)); (num(t76468) - num(({ const Value t76466 = get(A3_40189, NM(4), SITE(47293)); ({ const Value t76467[] = {a2_40247}; invoke(t76466, NM(40), SITE(47294), t76467, uint32_t(1)); }); }))); }); double t76475 = ({ Value t76471 = get(q2_40237, NM(13), SITE(47295)); (num(t76471) - num(({ const Value t76469 = get(A3_40189, NM(4), SITE(47296)); ({ const Value t76470[] = {b_40248}; invoke(t76469, NM(40), SITE(47297), t76470, uint32_t(1)); }); }))); }); double t76476 = (std::floor((num(get(q2_40237, NM(77), SITE(47298))) / 1000.0)) * 1000.0); f4958(a2_40247, b_40248, Value(mid5_40241), Value(half5_40242), t76472, t76473, Value(half5_40242), Value(1.0), Value((-1.0)), Value(t76474), Value(t76475), Value(t76476), G.NONE7_4379, T5_40199, E2_40200, n3_40201); });
}
} }
}
}
if (truthy(n3_40201->v)) {
{
(void)({ const Value t76477 = g_40198; ({ const Value t76478[] = {Value(true)}; invoke(t76477, NM(1728), SITE(47299), t76478, uint32_t(1)); }); });
(void)({ const Value t76479 = gl_40197; ({ const Value t76480[] = {TX(2646), G.B12_4380, n3_40201->v}; invoke(t76479, NM(818), SITE(47300), t76480, uint32_t(3)); }); });
}
}
(void)({ const Value t76481 = g_40198; ({ const Value t76482[] = {get(g_40198, NM(1880), SITE(47301))}; invoke(t76481, NM(1883), SITE(47302), t76482, uint32_t(1)); }); });
(void)({ const Value t76483 = g_40198; ({ const Value t76484[] = {Value(true)}; invoke(t76483, NM(1728), SITE(47303), t76484, uint32_t(1)); }); });
return undefined;
}
// P15 142182
Value w4993(const Call& c) { (void)c;   const Value B13_40500 = c.fn->held_()[0]; const double turn5_40504 = num(c.fn->held_()[1]); const Value cx_40503 = c.fn->held_()[2]; const Value f3_40501 = c.fn->held_()[3]; const Value box10_40498 = c.fn->held_()[4]; const Value hy2_40502 = c.fn->held_()[5];  Value X_40513 = c[0]; Value h4_40514 = c[1]; Value z_40515 = c[2]; 
double Z6_40516 = Jmax(0.12, num(z_40515)); Value a2_40517 = add(X_40513, Value(((num(z_40515) - (num(get(B13_40500, NM(53), SITE(47867))) * 0.55)) * turn5_40504)));
return listed({add(cx_40503, Value(((num(a2_40517) / Z6_40516) * num(f3_40501)))), ({ Value t77230 = add(get(box10_40498, NM(8), SITE(47868)), hy2_40502); add(t77230, Value((((num(get(B13_40500, NM(665), SITE(47869))) - num(h4_40514)) / Z6_40516) * num(f3_40501)))); })});
}
// over22 156988
Value f5120(Value s2_41374, Value k_41375) { 
(void)({ const Value t78716 = ({ const Value t78715 = get(s2_41374, NM(1990), SITE(48890)); Value t78714 = get(t78715, NM(1995), SITE(48888)); if (!truthy(t78714)) { t78714 = Value(array()); set(t78715, NM(1995), t78714, SITE(48889)); } t78714; }); ({ const Value t78717[] = {k_41375}; invoke(t78716, NM(2), SITE(48891), t78717, uint32_t(1)); }); });
(void)({ const Value t78718 = null; set(get(s2_41374, NM(1990), SITE(48892)), NM(1993), t78718, SITE(48893)); t78718; });
return undefined;
}
// ctx 158124
Value f5251(Value s2_41761, Box* n3_41668, Value D10_41667) { 
Value st4_41762 = ({ const Value t79756 = get(s2_41761, NM(2047), SITE(49934)); truthy(t79756) ? t79756 : made(SHAPE(780), {Value(object()), Value(object())}); }); Value bests_41763 = ({ const Value t79759 = ({ const Value t79757 = global(NM(50), SITE(49935)); ({ const Value t79758[] = {get(get(s2_41761, NM(1977), SITE(49936)), NM(2070), SITE(49937))}; invoke(t79757, NM(51), SITE(49938), t79758, uint32_t(1)); }); }); ({ const Value t79760[] = {Value(function(w5252, "", 1, {}, 2))}; invoke(t79759, NM(16), SITE(49939), t79760, uint32_t(1)); }); }); Value best2_41764 = element(({ const Value t79761 = bests_41763; ({ const Value t79762[] = {Value(function(w5253, "", 2, {}, 2))}; invoke(t79761, NM(67), SITE(49940), t79762, uint32_t(1)); }); }), 0.0); Value both_41765 = ({ const Value t79766 = ({ const Value t79763 = global(NM(50), SITE(49941)); ({ const Value t79764[] = {({ const Value t79765 = get(get(s2_41761, NM(1977), SITE(49942)), NM(352), SITE(49943)); truthy(t79765) ? t79765 : Value(object()); })}; invoke(t79763, NM(458), SITE(49944), t79764, uint32_t(1)); }); }); ({ const Value t79767[] = {Value(function(w5254, "", 1, {s2_41761}, 2))}; invoke(t79766, NM(370), SITE(49945), t79767, uint32_t(1)); }); });
return made(SHAPE(781), {s2_41761, get(st4_41762, NM(196), SITE(49946)), get(st4_41762, NM(1967), SITE(49947)), Value(f5250(s2_41761, D10_41667)), ({ const Value t79768 = D10_41667; ({ const Value t79769[] = {s2_41761}; invoke(t79768, NM(1365), SITE(49948), t79769, uint32_t(1)); }); }), ({ const Value t79770 = best2_41764; !truthy(t79770) ? t79770 : element(best2_41764, 1.0); }), (truthy(both_41765) ? element(get(get(s2_41761, NM(1977), SITE(49949)), NM(2070), SITE(49950)), both_41765) : Value(0.0)), (truthy(both_41765) ? element(get(get(s2_41761, NM(1977), SITE(49951)), NM(352), SITE(49952)), both_41765) : Value(0.0)), ({ const Value t79772 = get(get(st4_41762, NM(196), SITE(49953)), NM(284), SITE(49954)); !t79772.none() ? t79772 : Value((less(get(get(s2_41761, NM(1977), SITE(49955)), NM(2071), SITE(49956)), Value(4.0), 1) && (({ Value t79771 = get(get(s2_41761, NM(1977), SITE(49957)), NM(2071), SITE(49958)); (num(t79771) / Jmax(1.0, num(get(get(s2_41761, NM(1977), SITE(49959)), NM(989), SITE(49960))))); }) > 0.55))); })});
}
Value w5251(const Call& c) { (void)c; Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41667 = c.fn->held_()[1]; return Value(f5251(c[0], n3_41668, D10_41667)); }
// function 158782
Value w5296(const Call& c) { (void)c;     Value l_41932 = c[0]; 
return get(l_41932, NM(140), SITE(50319));
}
// function 158903
Value w5308(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41956 = c.fn->held_()[0];  Value id2_41967 = c[0]; 
return Value(({ Value t80317 = get(element(get(s2_41956, NM(2014), SITE(50374)), id2_41967), NM(951), SITE(50375)); less(t80317, ({ const Value t80316[] = {s2_41956}; call(G.stamp2_5055, undefined, t80316, uint32_t(1)); }), 2); }));
}
// function 160417
Value w5394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42246 = c.fn->held_()[0];  Value id_42261 = c[0]; 
return Value((!truthy(({ const Value t81474[] = {id_42261}; call(G.isRival_5059, undefined, t81474, uint32_t(1)); })) || ({ Value t81476 = get(element(get(s2_42246, NM(2014), SITE(51445)), id_42261), NM(951), SITE(51446)); less(t81476, ({ const Value t81475[] = {s2_42246}; call(G.stamp2_5055, undefined, t81475, uint32_t(1)); }), 2); })));
}
// function 160530
Value w5415(const Call& c) { (void)c;   const Value car3_42323 = c.fn->held_()[0];  Value q2_42328 = c[0]; 
return Value(({ Value t81656 = get(q2_42328, NM(49), SITE(51642)); equal(t81656, get(car3_42323, NM(49), SITE(51643))); }));
}
// function 160950
Value w5439(const Call& c) { (void)c;     Value x_42458 = c[0]; 
return get(x_42458, NM(2115), SITE(52482));
}
// function 161284
Value w5495(const Call& c) { (void)c;     Value g_42611 = c[0]; 
return ({ const Value t83021 = get(g_42611, NM(2002), SITE(53061)); ({ const Value t83022[] = {TX(3703)}; invoke(t83021, NM(369), SITE(53062), t83022, uint32_t(1)); }); });
}
// function 163296
Value w5647(const Call& c) { (void)c;   const Value t_43148 = c.fn->held_()[0];  Value q2_43156 = c[0]; 
return Value((less(t_43148, q2_43156, 0) ? 0.0 : std::exp(((-(num(t_43148) - num(q2_43156))) * 14.0))));
}
// engine2 164184
Value f5729(Value c2_43422) { Globals& G = *now_; 
const Value t84857 = c2_43422; needObject(t84857); Value G17_43423 = get(t84857, NM(441), SITE(54198)); Value d_43424 = ({ const Value t84858[] = {G17_43423}; call(G.side5_5339, undefined, t84858, uint32_t(1)); }); double y02_43425 = (0.24 + G.DECK3_5295); Value clear2_43426 = add(({ Value t84859 = get(G17_43423, NM(2243), SITE(54199)); add(t84859, Value(G.DECK3_5295)); }), Value(0.12)); double far7_43427 = (Jmax((less(d_43424, Value(0.0), 1) ? ({ Value t84860 = get(G17_43423, NM(561), SITE(54200)); (num(t84860) - num(get(G17_43423, NM(1980), SITE(54201)))); }) : ({ Value t84861 = get(G17_43423, NM(1980), SITE(54202)); (num(t84861) - num(get(G17_43423, NM(563), SITE(54203)))); })), 0.5) + 0.62); Value mx_43428 = ({ Value t84862 = get(G17_43423, NM(1980), SITE(54204)); add(t84862, Value((num(d_43424) * far7_43427))); });
return made(SHAPE(889), {TX(1165), listed({({ Value t84863 = get(G17_43423, NM(1980), SITE(54205)); add(t84863, Value((num(d_43424) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2930), TX(1165)})}), ({ Arr* t84864 = array(3); spread(t84864, ({ const Value t84865[] = {Value(0.25), Value(2.7)}; call(G.hauled_5342, undefined, t84865, uint32_t(2)); })); t84864->push(listed({Value(3.07), TX(3984), Value((-2.0))})); t84864->push(listed({Value(3.1), TX(3982), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t84864}; }), Value(function(w5730, "at", 1, {Value(y02_43425), clear2_43426, G17_43423, d_43424, mx_43428}, 0))});
}
Value w5729(const Call& c) { (void)c;  return Value(f5729(c[0])); }
// function 164736
Value w5778(const Call& c) { Globals& G = *now_; (void)c;   const double L3_43506 = num(c.fn->held_()[0]); const Value X_43494 = c.fn->held_()[1]; const Value P15_43491 = c.fn->held_()[2]; const Value k_43493 = c.fn->held_()[3]; const Value dim15_43503 = c.fn->held_()[4]; const Value D10_43501 = c.fn->held_()[5]; const bool sn_43507 = truthy(c.fn->held_()[6]); const Value d_43502 = c.fn->held_()[7];  Value p2_43615 = c[0]; 
double e_43616 = Jmax(0.4, ((L3_43506 - (num(({ const Value t85536[] = {get(P15_43491, NM(2157), SITE(54526))}; call(X_43494, undefined, t85536, uint32_t(1)); })) / num(k_43493))) + 0.3));
(void)({ const Value t85537 = p2_43615; ({ const Value t85538[] = {Value(0.0), Value(0.0), Value(e_43616), Value(2.3), ({ const Value t85539[] = {({ const Value t85540[] = {({ const Value t85541[] = {get(D10_43501, NM(356), SITE(54527))}; call(G.hex12_5362, undefined, t85541, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc16_5360, undefined, t85540, uint32_t(3)); })}; call(dim15_43503, undefined, t85539, uint32_t(1)); })}; invoke(t85537, NM(152), SITE(54528), t85538, uint32_t(5)); }); });
{ double y_43617 = 0.2;
for (; (y_43617 < 2.2); (void)(y_43617 = (y_43617 + 0.2))) {
(void)({ const Value t85543 = p2_43615; ({ const Value t85544[] = {listed({listed({Value(0.0), Value(y_43617)}), listed({Value(e_43616), Value(y_43617)})}), TX(4220), Value(0.008)}; invoke(t85543, NM(198), SITE(54529), t85544, uint32_t(3)); }); });
} }
(void)({ const Value t85545 = p2_43615; ({ const Value t85546[] = {Value((-0.12)), Value(2.28), Value((e_43616 + 0.2)), Value(0.13), ({ const Value t85547[] = {(sn_43507 ? TX(4114) : TX(4221))}; call(dim15_43503, undefined, t85547, uint32_t(1)); })}; invoke(t85545, NM(152), SITE(54530), t85546, uint32_t(5)); }); });
(void)({ const Value t85548 = p2_43615; ({ const Value t85549[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t85550[] = {get(D10_43501, NM(886), SITE(54531))}; call(dim15_43503, undefined, t85550, uint32_t(1)); })}; invoke(t85548, NM(152), SITE(54532), t85549, uint32_t(5)); }); });
if ((e_43616 > 0.75)) {
{
(void)({ const Value t85551 = p2_43615; ({ const Value t85552[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t85553[] = {get(D10_43501, NM(1086), SITE(54533))}; call(dim15_43503, undefined, t85553, uint32_t(1)); })}; invoke(t85551, NM(152), SITE(54534), t85552, uint32_t(5)); }); });
(void)({ const Value t85554 = p2_43615; ({ const Value t85555[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_43502, Value(0.4), 0) ? TX(4222) : ({ const Value t85556[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_43503, undefined, t85556, uint32_t(1)); }))}; invoke(t85554, NM(152), SITE(54535), t85555, uint32_t(5)); }); });
}
}
return undefined;
}
// function 165259
Value w5790(const Call& c) { (void)c;   const Value w_43657 = c.fn->held_()[0]; const Value k_43654 = c.fn->held_()[1]; const Value X_43655 = c.fn->held_()[2]; const Value P15_43651 = c.fn->held_()[3];  Value p2_43692 = c[0]; 
double L3_43693 = (num(w_43657) / num(k_43654));
(void)({ const Value t85817 = p2_43692; ({ const Value t85818[] = {Value(0.0), Value(0.0), Value(L3_43693), Value(0.13), TX(3863)}; invoke(t85817, NM(152), SITE(54696), t85818, uint32_t(5)); }); });
(void)({ const Value t85819 = p2_43692; ({ const Value t85820[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_43693), Value(0.015)})}), TX(4272), Value(0.01)}; invoke(t85819, NM(198), SITE(54697), t85820, uint32_t(3)); }); });
{ double a2_43694 = (Jmod((num(({ const Value t85822[] = {get(P15_43651, NM(154), SITE(54698))}; call(X_43655, undefined, t85822, uint32_t(1)); })) / num(k_43654)), 1.2) - 1.2);
for (; (a2_43694 < L3_43693); (void)(a2_43694 = (a2_43694 + 1.2))) {
(void)({ const Value t85823 = p2_43692; ({ const Value t85824[] = {Value(a2_43694), Value((-0.02)), Value(0.07), Value(0.15), TX(4273)}; invoke(t85823, NM(152), SITE(54699), t85824, uint32_t(5)); }); });
} }
return undefined;
}
// function 165327
Value w5797(const Call& c) { (void)c;     Value p2_43707 = c[0]; 
(void)({ const Value t85845 = p2_43707; ({ const Value t85846[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4280)}; invoke(t85845, NM(152), SITE(54712), t85846, uint32_t(5)); }); });
(void)({ const Value t85847 = p2_43707; ({ const Value t85848[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4281)}; invoke(t85847, NM(152), SITE(54713), t85848, uint32_t(5)); }); });
return undefined;
}
// function 165349
Value w5805(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43717 = c[0]; 
return ({ const Value t85878[] = {p2_43717, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4260), TX(3897)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4266), TX(4291)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4292), TX(4050)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4215), TX(4293)})})}; call(G.tins_1731, undefined, t85878, uint32_t(2)); });
}
// function 165400
Value w5815(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43662 = c.fn->held_()[0];  Value p2_43732 = c[0]; 
if (truthy(({ const Value t85945[] = {H6_43662, TX(4224)}; call(G.has8_5389, undefined, t85945, uint32_t(2)); }))) {
{
(void)({ const Value t85946 = p2_43732; ({ const Value t85947[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4317)}; invoke(t85946, NM(152), SITE(54763), t85947, uint32_t(5)); }); });
if (less(get(p2_43732, NM(158), SITE(54764)), Value(40.0), 1)) {
{ double a2_43734 = 0.06;
for (; (a2_43734 < 1.24); (void)(a2_43734 = (a2_43734 + 0.08))) {
{ double b_43735 = 0.06;
for (; (b_43735 < 0.76); (void)(b_43735 = (b_43735 + 0.08))) {
(void)({ const Value t85950 = p2_43732; ({ const Value t85951[] = {Value(a2_43734), Value(b_43735), Value(0.011), Value(0.011), TX(4318), Value(0.0)}; invoke(t85950, NM(152), SITE(54765), t85951, uint32_t(6)); }); });
} }
} }
}
Value n3_43733 = ({ const Value t85952[] = {Value(std::floor(((num(get(H6_43662, NM(2035), SITE(54766))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp39_5372, undefined, t85952, uint32_t(3)); });
{ double i_43736 = 0.0;
for (; (i_43736 < 11.0); (i_43736 = (i_43736 + 1.0))) {
{
double a2_43737 = (0.08 + (i_43736 * 0.072)); double L3_43738 = (0.13 + (i_43736 * 0.017));
if ((i_43736 == 3.0)) {
{
(void)({ const Value t85954 = p2_43732; ({ const Value t85955[] = {Value(a2_43737), Value((0.68 - L3_43738)), Value(function(w5816, "", 1, {Value(L3_43738)}, 2))}; invoke(t85954, NM(447), SITE(54767), t85955, uint32_t(3)); }); });
(void)({ const Value t85956 = p2_43732; ({ const Value t85957[] = {TX(4319), Value(a2_43737), Value(((0.69 - L3_43738) - 0.06)), Value(0.035), TX(4219)}; invoke(t85956, NM(147), SITE(54768), t85957, uint32_t(5)); }); });
}
} else {
if (({ double t85958 = i_43736; less(Value(t85958), add(n3_43733, Value(1.0)), 0); })) {
(void)({ const Value t85959 = p2_43732; ({ const Value t85960[] = {Value(a2_43737), Value((0.68 - L3_43738)), Value(function(w5818, "", 1, {Value(L3_43738)}, 2))}; invoke(t85959, NM(447), SITE(54769), t85960, uint32_t(3)); }); });
} else {
(void)({ const Value t85961 = p2_43732; ({ const Value t85962[] = {Value(a2_43737), Value((0.68 - L3_43738)), Value(function(w5819, "", 1, {Value(L3_43738)}, 2))}; invoke(t85961, NM(447), SITE(54770), t85962, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t85963 = p2_43732; ({ const Value t85964[] = {Value(1.0), Value(0.3), Value(function(w5821, "", 1, {}, 2))}; invoke(t85963, NM(447), SITE(54771), t85964, uint32_t(3)); }); });
(void)({ const Value t85965 = p2_43732; ({ const Value t85966[] = {Value(1.14), Value(0.32), Value(function(w5822, "", 1, {}, 2))}; invoke(t85965, NM(447), SITE(54772), t85966, uint32_t(3)); }); });
(void)({ const Value t85967 = p2_43732; ({ const Value t85968[] = {Value(0.5), Value(0.16), Value(function(w5823, "", 1, {}, 2))}; invoke(t85967, NM(447), SITE(54773), t85968, uint32_t(3)); }); });
(void)({ const Value t85969 = p2_43732; ({ const Value t85970[] = {TX(4320), Value(0.3), Value(0.06), Value(0.035), TX(4219)}; invoke(t85969, NM(147), SITE(54774), t85970, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t85971 = p2_43732; ({ const Value t85972[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4031), Value(0.03)}; invoke(t85971, NM(270), SITE(54775), t85972, uint32_t(3)); }); });
for (Walk t85973(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t85973.next();) { const Value t85974 = listOf(t85973.now()); Value a2_43745 = element(t85974, 0.0); Value L3_43746 = element(t85974, 1.0);
{
(void)({ const Value t85975 = p2_43732; ({ const Value t85976[] = {listed({listed({a2_43745, Value(0.5)}), listed({a2_43745, Value(0.46)})}), G.INK13_5375, Value(0.008)}; invoke(t85975, NM(198), SITE(54776), t85976, uint32_t(3)); }); });
(void)({ const Value t85977 = p2_43732; ({ const Value t85978[] = {a2_43745, Value((0.44 - num(L3_43746))), Value(function(w5824, "", 1, {L3_43746}, 2))}; invoke(t85977, NM(447), SITE(54777), t85978, uint32_t(3)); }); });
}
}
(void)({ const Value t85979 = p2_43732; ({ const Value t85980[] = {Value(0.7), Value(0.16), Value(function(w5825, "", 1, {}, 2))}; invoke(t85979, NM(447), SITE(54778), t85980, uint32_t(3)); }); });
(void)({ const Value t85981 = p2_43732; ({ const Value t85982[] = {Value(0.98), Value(0.2), Value(function(w5826, "", 1, {}, 2))}; invoke(t85981, NM(447), SITE(54779), t85982, uint32_t(3)); }); });
}
}
return undefined;
}
// corner3 166833
Value f5970(Value c2_44180) { Globals& G = *now_; 
const Value t86953 = c2_44180; needObject(t86953); Value P15_44181 = get(t86953, NM(663), SITE(55352)); Value G17_44182 = get(t86953, NM(441), SITE(55353)); double hit2_44183 = 1.7; double len2_44185 = 12.6; Value C6_44186 = add(get(G17_44182, NM(154), SITE(55354)), Value(0.3)); Value d_44187 = ({ const Value t86954[] = {TX(4455), C6_44186, made(SHAPE(964), {Value(4.2), Value(1.0), made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t86954, uint32_t(3)); });
(void)({ const Value t86957 = ({ const Value t86955 = d_44187; ({ const Value t86956[] = {add(get(G17_44182, NM(561), SITE(55355)), Value(0.25)), Value(1.0)}; invoke(t86955, NM(945), SITE(55356), t86956, uint32_t(2)); }); }); ({ const Value t86958[] = {Value((-1.0))}; invoke(t86957, NM(674), SITE(55357), t86958, uint32_t(1)); }); });
Value wave_44188 = get(d_44187, NM(147), SITE(55358));
(void)({ const Value t86967 = ({ const Value t86965 = ({ const Value t86963 = ({ const Value t86961 = ({ const Value t86959 = d_44187; ({ const Value t86960[] = {TX(1015), Value(1.6)}; invoke(t86959, NM(949), SITE(55359), t86960, uint32_t(2)); }); }); ({ const Value t86962[] = {TX(1044), Value(1.0)}; invoke(t86961, NM(949), SITE(55360), t86962, uint32_t(2)); }); }); ({ const Value t86964[] = {TX(833), Value(1.8)}; invoke(t86963, NM(949), SITE(55361), t86964, uint32_t(2)); }); }); ({ const Value t86966[] = {TX(837), Value(9.0)}; invoke(t86965, NM(949), SITE(55362), t86966, uint32_t(2)); }); }); invoke(t86967, NM(75), SITE(55363), nullptr, uint32_t(0)); });
return made(SHAPE(962), {Value(len2_44185), Value(function(w5972, "view", 1, {P15_44181}, 2)), listed({listed({Value(8.2), TX(2821), TX(4456)})}), listed({listed({Value(0.0), TX(4457), Value(0.0), Value(0.6), Value(hit2_44183)}), listed({Value(hit2_44183), TX(4446), Value(4.0), Value(0.2)}), listed({Value((hit2_44183 + 0.01)), TX(4458), Value(4.0), Value(0.15)}), listed({add(wave_44188, Value(0.2)), TX(1021), Value(4.0)})}), Value(function(w5973, "at", 1, {Value(hit2_44183), d_44187, P15_44181, G17_44182}, 0))});
}
Value w5970(const Call& c) { (void)c;  return Value(f5970(c[0])); }
// function 167453
Value w6117(const Call& c) { (void)c;   const Value t_44724 = c.fn->held_()[0]; const double X_44720 = num(c.fn->held_()[1]); const Value y_44728 = c.fn->held_()[2]; const Value down5_44725 = c.fn->held_()[3]; const Value HITS_44723 = c.fn->held_()[4]; const double F6_44719 = num(c.fn->held_()[5]);  Value p_44729 = c[0]; 
if (less(t_44724, Value(1.7), 0)) {
(void)({ const Value t87960 = p_44729; ({ const Value t87961[] = {Value((X_44720 + 0.1)), y_44728, Value(function(w6118, "", 1, {}, 2)), Value((less(t_44724, Value(0.75), 1) ? ((-0.12) * num(down5_44725)) : ({ double t87966 = (0.035 * std::sin(((num(t_44724) - 0.16) * 60.0))); (t87966 * num(({ const Value t87962 = global(NM(14), SITE(55984)); ({ Arr* t87963 = array(1); spread(t87963, ({ const Value t87964 = HITS_44723; ({ const Value t87965[] = {Value(function(w6119, "", 1, {t_44724}, 2))}; invoke(t87964, NM(16), SITE(55985), t87965, uint32_t(1)); }); })); const Value t87963r = invoke(t87962, NM(303), SITE(55986), t87963->a, uint32_t(t87963->n)); keep(t87963); t87963r; }); }))); })))}; invoke(t87960, NM(447), SITE(55987), t87961, uint32_t(4)); }); });
} else {
{
(void)({ const Value t87967 = p_44729; ({ const Value t87968[] = {Value((X_44720 + 0.1)), Value((F6_44719 + 0.02)), Value(function(w6120, "", 1, {}, 2)), Value((-0.12))}; invoke(t87967, NM(447), SITE(55988), t87968, uint32_t(4)); }); });
(void)({ const Value t87969 = p_44729; ({ const Value t87970[] = {Value((X_44720 + 0.1)), y_44728, Value(function(w6121, "", 1, {}, 2))}; invoke(t87969, NM(447), SITE(55989), t87970, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167589
Value w6147(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44831 = c.fn->held_()[0]; const bool a2_44828 = truthy(c.fn->held_()[1]); const Value i1_44813 = c.fn->held_()[2]; const Value t_44827 = c.fn->held_()[3]; const Value i2_44814 = c.fn->held_()[4]; const Value H1_44815 = c.fn->held_()[5]; const Value H22_44819 = c.fn->held_()[6]; const Value c2_44811 = c.fn->held_()[7]; const Value G17_44812 = c.fn->held_()[8];  Value p_44838 = c[0]; 
return ({ const Value t88147 = h4_44831; ({ const Value t88148[] = {p_44838, (a2_44828 ? i1_44813 : (less(t_44827, Value(7.15), 0) ? i2_44814 : ({ 0.0; undefined; }))), made(SHAPE(1030), {Value((0.04 * std::sin((num(t_44827) * 4.0)))), (a2_44828 ? H1_44815 : H22_44819), Value(((a2_44828 && equal(get(c2_44811, NM(936), SITE(56097)), TX(2929))) && equal(i1_44813, ({ const Value t88149[] = {get(G17_44812, NM(135), SITE(56098))}; call(G.bodyOf_91, undefined, t88149, uint32_t(1)); }))))})}; invoke(t88147, NM(322), SITE(56099), t88148, uint32_t(3)); }); });
}
// function 169865
Value w6180(const Call& c) { (void)c;   const Value cx_44993 = c.fn->held_()[0]; const Value cy_44994 = c.fn->held_()[1];  Value a2_45000 = c[0]; Value r_45001 = c[1]; 
return listed({add(cx_44993, Value((std::cos(num(a2_45000)) * num(r_45001)))), add(cy_44994, Value((std::sin(num(a2_45000)) * num(r_45001))))});
}
// function 169911
Value w6184(const Call& c) { (void)c;     Value q2_45028 = c[0]; 
return ({ const Value t88505 = ({ Arr* t88502 = array(1); spread(t88502, ({ const Value t88503 = Value(toStr(q2_45028)); ({ const Value t88504[] = {regex(TX(4597), "g")}; invoke(t88503, NM(2328), SITE(56351), t88504, uint32_t(1)); }); })); Value{t88502}; }); ({ const Value t88506[] = {Value(function(w6185, "", 1, {}, 2))}; invoke(t88505, NM(16), SITE(56352), t88506, uint32_t(1)); }); });
}
// function 170083
Value w6200(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45083 = c.fn->held_()[0]; const Value t_45095 = c.fn->held_()[1]; const Value in__45093 = c.fn->held_()[2]; const Value d_45082 = c.fn->held_()[3];  Value p_45104 = c[0]; 
return ({ const Value t88638[] = {p_45104, Value(({ double t88640 = (num(get(P15_45083, NM(154), SITE(56455))) - 0.1); (t88640 + (0.3 * num(({ const Value t88639[] = {t_45095, add(in__45093, Value(3.0)), add(in__45093, Value(3.6))}; call(G.S24_5569, undefined, t88639, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t88642 = ({ Value t88641 = listed({listed({TX(4605), TX(4606)}), listed({TX(4607), TX(4608)}), listed({TX(4609), TX(4610)})}); element(t88641, get(d_45082, NM(125), SITE(56456))); }); truthy(t88642) ? t88642 : listed({TX(4609), TX(4610)}); }), Value((-0.12))}; call(G.card2_5575, undefined, t88638, uint32_t(6)); });
}
// function 170172
Value w6221(const Call& c) { (void)c;   const Value q2_45182 = c.fn->held_()[0];  Value o2_45186 = c[0]; 
return Value(({ Value t88822 = get(o2_45186, NM(49), SITE(56600)); equal(t88822, get(q2_45182, NM(49), SITE(56601))); }));
}
// function 1375
Value w6598(const Call& c) { (void)c;   const Value clamp54_46399 = c.fn->held_()[0]; const Value p_46596 = c.fn->held_()[1];  Value f3_46601 = c[0]; Value i_46602 = c[1]; 
double x_46603 = ({ double t93139 = ((-119.0) + (num(i_46602) * 66.0)); (t93139 + (40.0 * num(({ const Value t93138[] = {f3_46601}; call(clamp54_46399, undefined, t93138, uint32_t(1)); })))); });
(void)({ const Value t93140 = p_46596; ({ const Value t93141[] = {TX(5321), Value(2.4), Value(x_46603), Value(71.0), Value(x_46603), Value(83.0)}; invoke(t93140, NM(48), SITE(60782), t93141, uint32_t(6)); }); });
return undefined;
}
// live 1506
Value w6606(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46403 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3]; const Value num22_46406 = c.fn->held_()[4]; const Value DIN3_46410 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value U2_46408 = c.fn->held_()[8];  Value p_46653 = c[0]; Value S37_46654 = c[1]; Value D10_46655 = c[2]; Value v_46656 = c[3]; 
Value t_46657 = get(v_46656, NM(147), SITE(60885)); Value R4_46658 = TX(5376);
(void)({ const Value t93319 = p_46653; ({ const Value t93320[] = {element(get(self, NM(108), SITE(60886)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t93321[] = {t_46657, D10_46655}; call(fuel2_46403, undefined, t93321, uint32_t(2)); }), R4_46658}; invoke(t93319, NM(2571), SITE(60887), t93320, uint32_t(7)); }); });
(void)({ const Value t93322 = p_46653; ({ const Value t93323[] = {element(get(self, NM(108), SITE(60888)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t93324[] = {t_46657}; call(water5_46402, undefined, t93324, uint32_t(1)); }), R4_46658}; invoke(t93322, NM(2571), SITE(60889), t93323, uint32_t(7)); }); });
Value a2_46659 = ({ const Value t93325[] = {Value((218.0 - (76.0 * num(({ const Value t93326[] = {Value(((num(({ const Value t93327 = get(t_46657, NM(2379), SITE(60890)); !t93327.none() ? t93327 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp54_46399, undefined, t93326, uint32_t(1)); })))))}; call(clk2_46397, undefined, t93325, uint32_t(1)); }); double c2_46660 = std::cos(num(a2_46659)); double s2_46661 = std::sin(num(a2_46659));
(void)({ const Value t93328 = p_46653; ({ const Value t93329[] = {R4_46658, Value(2.4), Value((60.0 + (c2_46660 * 55.0))), Value(((-14.0) + (s2_46661 * 55.0))), Value((60.0 + (c2_46660 * 42.0))), Value(((-14.0) + (s2_46661 * 42.0)))}; invoke(t93328, NM(48), SITE(60891), t93329, uint32_t(6)); }); });
(void)({ const Value t93330[] = {p_46653, get(v_46656, NM(927), SITE(60892)), Value((-60.0)), Value(21.5), Value(16.0), TX(5364), Value(32.0)}; call(num22_46406, undefined, t93330, uint32_t(7)); });
(void)({ const Value t93331 = p_46653; ({ const Value t93332[] = {get(v_46656, NM(35), SITE(60893)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t93333 = v_46656; ({ const Value t93334[] = {TX(5364), TX(5377)}; invoke(t93333, NM(254), SITE(60894), t93334, uint32_t(2)); }); }), ({ Obj* t93335 = object(2); copyInto(t93335, DIN3_46410); t93335->put(NM(2518), Value(18.0)); Value{t93335}; })}; invoke(t93331, NM(2565), SITE(60895), t93332, uint32_t(6)); }); });
(void)({ const Value t93336 = p_46653; ({ const Value t93337[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5274), ({ const Value t93338 = get(v_46656, NM(126), SITE(60896)); !truthy(t93338) ? t93338 : Value(!truthy(get(t_46657, NM(2378), SITE(60897)))); }), TX(5275)}; invoke(t93336, NM(272), SITE(60898), t93337, uint32_t(6)); }); });
for (Walk t93339(listed({listed({Value((-60.0)), ({ const Value t93341[] = {Value(((-128.0) + (256.0 * num(f6571(v_46656, f6567(D10_46655, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93341, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t93342 = p_46653; ({ const Value t93343[] = {S37_46654, get(v_46656, NM(0), SITE(60899))}; invoke(t93342, NM(1411), SITE(60900), t93343, uint32_t(2)); }); })})})); t93339.next();) { const Value t93340 = listOf(t93339.now()); Value x_46662 = element(t93340, 0.0); Value w_46663 = element(t93340, 1.0);
{
(void)({ const Value t93344 = p_46653; ({ const Value t93345[] = {x_46662, Value((-14.0)), w_46663, TX(990), Value(52.0), Value(3.0), R4_46658, Value(0.0)}; invoke(t93344, NM(579), SITE(60901), t93345, uint32_t(8)); }); });
(void)({ const Value t93346 = p_46653; ({ const Value t93347[] = {x_46662, Value((-14.0)), Value(10.5), TX(5378)}; invoke(t93346, NM(246), SITE(60902), t93347, uint32_t(4)); }); });
(void)({ const Value t93348 = p_46653; ({ const Value t93349[] = {x_46662, Value((-14.0)), Value(10.5), Value(1.0), TX(5379)}; invoke(t93348, NM(47), SITE(60903), t93349, uint32_t(5)); }); });
}
}
return undefined;
}
// part2 1543
Value f6608(double m3_46672, Value n3_46673, double hot3_46674, Value clk2_46397, Value p_46664, Value W9_46667, Value dim15_46668) { 
{ double k_46676 = 0.0;
for (; (k_46676 <= 4.0); (k_46676 = (k_46676 + 1.0))) {
{
Value w2_46677 = ({ const Value t93385[] = {Value(((m3_46672 - 34.0) + (k_46676 * 17.0)))}; call(clk2_46397, undefined, t93385, uint32_t(1)); }); double c2_46678 = std::cos(num(w2_46677)); double s2_46679 = std::sin(num(w2_46677));
(void)({ const Value t93386 = p_46664; ({ const Value t93387[] = {((k_46676 == hot3_46674) ? TX(5389) : W9_46667), Value((truthy(Jmod(k_46676, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_46678 * 37.0))), Value(((-38.0) + (s2_46679 * 37.0))), Value(((-108.0) + (c2_46678 * 31.5))), Value(((-38.0) + (s2_46679 * 31.5)))}; invoke(t93386, NM(48), SITE(60923), t93387, uint32_t(6)); }); });
}
} }
Value w_46675 = ({ const Value t93388[] = {Value(m3_46672)}; call(clk2_46397, undefined, t93388, uint32_t(1)); });
(void)({ const Value t93389 = p_46664; ({ const Value t93390[] = {n3_46673, Value(((-108.0) + (std::cos(num(w_46675)) * 17.0))), Value(((-38.0) + (std::sin(num(w_46675)) * 17.0))), Value(6.6), dim15_46668, made(SHAPE(1168), {Value(5.2), Value(20.0)})}; invoke(t93389, NM(103), SITE(60924), t93390, uint32_t(6)); }); });
return undefined;
}
// function 1862
Value w6629(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_46827 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_46832 = c.fn->held_()[3]; const Value hub2_46833 = c.fn->held_()[4];  Value f3_46834 = c[0]; Value i_46835 = c[1]; 
const Value t93829 = listOf(element(get(self, NM(1182), SITE(61181)), i_46835)); Value X_46836 = element(t93829, 0.0); Value y_46837 = element(t93829, 1.0);
(void)({ const Value t93830 = p_46827; ({ const Value t93831[] = {X_46836, add(y_46837, Value(8.0)), ({ const Value t93832[] = {Value(((-56.0) + (112.0 * num(({ const Value t93833[] = {f3_46834, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t93833, uint32_t(3)); })))))}; call(clk2_46397, undefined, t93832, uint32_t(1)); }), TX(990), Value(18.0), Value(2.0), N8_46832, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t93830, NM(579), SITE(61182), t93831, uint32_t(9)); }); });
(void)({ const Value t93834 = p_46827; ({ const Value t93835[] = {X_46836, add(y_46837, Value(8.0)), Value(3.6), hub2_46833}; invoke(t93834, NM(246), SITE(61183), t93835, uint32_t(4)); }); });
return undefined;
}
// max 2164
Value w6654(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2341
Value w6669(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47117 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47122 = c.fn->held_()[3]; const Value hub2_47123 = c.fn->held_()[4];  Value f3_47124 = c[0]; Value i_47125 = c[1]; 
const Value t94554 = listOf(element(get(self, NM(1182), SITE(61609)), i_47125)); Value x_47126 = element(t94554, 0.0); Value y_47127 = element(t94554, 1.0); double r_47128 = (less(i_47125, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t94555 = p_47117; ({ const Value t94556[] = {x_47126, add(y_47127, Value(6.0)), ({ const Value t94557[] = {Value(((-60.0) + (120.0 * num(({ const Value t94558[] = {f3_47124, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t94558, uint32_t(3)); })))))}; call(clk2_46397, undefined, t94557, uint32_t(1)); }), TX(5252), Value(r_47128), Value(2.0), N8_47122, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t94555, NM(579), SITE(61610), t94556, uint32_t(9)); }); });
(void)({ const Value t94559 = p_47117; ({ const Value t94560[] = {x_47126, add(y_47127, Value(6.0)), Value(3.0), hub2_47123}; invoke(t94559, NM(246), SITE(61611), t94560, uint32_t(4)); }); });
return undefined;
}
// function 3030
Value w6731(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value p_47560 = c.fn->held_()[1]; const Value W9_47563 = c.fn->held_()[2];  const Value t95614 = listOf(c[0]); Value x_47566 = element(t95614, 0.0); Value y_47567 = element(t95614, 1.0); Value i_47568 = c[1]; 
{ double k_47569 = 0.0;
for (; (k_47569 <= 4.0); (k_47569 = (k_47569 + 1.0))) {
{
Value a2_47570 = ({ const Value t95616[] = {Value(((-58.0) + (k_47569 * 29.0)))}; call(clk2_46397, undefined, t95616, uint32_t(1)); }); double c2_47571 = std::cos(num(a2_47570)); double s2_47572 = std::sin(num(a2_47570));
(void)({ const Value t95617 = p_47560; ({ const Value t95618[] = {((equal(i_47568, Value(1.0)) ? (k_47569 == 0.0) : (less(i_47568, Value(1.0), 1) && (k_47569 == 4.0))) ? TX(5554) : W9_47563), Value((truthy(Jmod(k_47569, 2.0)) ? 1.1 : 2.0)), add(x_47566, Value((c2_47571 * 24.0))), add(add(y_47567, Value(9.0)), Value((s2_47572 * 24.0))), add(x_47566, Value((c2_47571 * 18.0))), add(add(y_47567, Value(9.0)), Value((s2_47572 * 18.0)))}; invoke(t95617, NM(48), SITE(62214), t95618, uint32_t(6)); }); });
}
} }
(void)({ const Value t95619 = p_47560; ({ const Value t95620[] = {element(listed({TX(3880), TX(5176), TX(5172), TX(5180)}), i_47568), x_47566, add(y_47567, Value(23.0)), Value(7.0), TX(5219), made(SHAPE(1168), {Value(5.4), Value(44.0)})}; invoke(t95619, NM(103), SITE(62215), t95620, uint32_t(6)); }); });
return undefined;
}
// text 3925
Value w6769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47782 = c[0]; Value px3_47783 = c[1]; Value py2_47784 = c[2]; Value size2_47785 = c[3]; Value color_47786 = c[4]; Value t96005 = c[5]; if (t96005.undef()) t96005 = Value(object()); Value o_47787 = t96005; 
if (truthy(({ const Value t96006 = self; ({ const Value t96007[] = {px3_47783, py2_47784}; invoke(t96006, NM(955), SITE(62443), t96007, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t96008 = get(o_47787, NM(2575), SITE(62444)); !truthy(t96008) ? t96008 : Value(less(get(self, NM(158), SITE(62445)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(535), SITE(62446)))) {
(void)({ const Value t96009 = self; ({ const Value t96010[] = {s2_47782, px3_47783, py2_47784}; invoke(t96009, NM(2032), SITE(62447), t96010, uint32_t(3)); }); });
}
Value x_47788 = get(self, NM(7), SITE(62448)); double q2_47789 = ({ Value t96012 = ({ const Value t96011 = get(o_47787, NM(302), SITE(62449)); truthy(t96011) ? t96011 : Value((truthy(get(o_47787, NM(2575), SITE(62450))) ? 8.6 : 9.6)); }); Jmax(num(t96012), (num(size2_47785) * num(get(self, NM(158), SITE(62451))))); }); double f3_47790 = (1.0 / num(get(self, NM(158), SITE(62452))));
(void)({ const Value t96013 = x_47788; invoke(t96013, NM(31), SITE(62453), nullptr, uint32_t(0)); });
(void)({ const Value t96014 = x_47788; ({ const Value t96015[] = {px3_47783, add(py2_47784, Value((truthy(get(o_47787, NM(2575), SITE(62454))) ? (0.16 * ((q2_47789 * f3_47790) - num(size2_47785))) : 0.0)))}; invoke(t96014, NM(195), SITE(62455), t96015, uint32_t(2)); }); });
if (truthy(get(o_47787, NM(666), SITE(62456)))) {
(void)({ const Value t96016 = x_47788; ({ const Value t96017[] = {get(o_47787, NM(666), SITE(62457))}; invoke(t96016, NM(583), SITE(62458), t96017, uint32_t(1)); }); });
}
(void)({ const Value t96021 = glue({(truthy(get(o_47787, NM(135), SITE(62459))) ? TX(5808) : TX(2)), ({ const Value t96018 = get(o_47787, NM(4), SITE(62460)); truthy(t96018) ? t96018 : Value(600.0); }), TX(220), Value(q2_47789), TX(5809), ({ Value t96020 = G.FN_103; element(t96020, ({ const Value t96019 = get(o_47787, NM(196), SITE(62461)); truthy(t96019) ? t96019 : TX(3079); })); })}); set(x_47788, NM(24), t96021, SITE(62462)); t96021; });
Value sx_47791 = ({ const Value t96022 = get(o_47787, NM(206), SITE(62463)); truthy(t96022) ? t96022 : Value(1.0); });
if (truthy(get(o_47787, NM(2518), SITE(62464)))) {
(void)(sx_47791 = Value(({ Value t96027 = sx_47791; (num(t96027) * Jmin(1.0, ({ Value t96026 = get(o_47787, NM(2518), SITE(62465)); (num(t96026) / ({ double t96025 = (num(get(({ const Value t96023 = x_47788; ({ const Value t96024[] = {s2_47782}; invoke(t96023, NM(26), SITE(62466), t96024, uint32_t(1)); }); }), NM(27), SITE(62467))) * f3_47790); (t96025 * num(sx_47791)); })); }))); })));
}
(void)({ const Value t96028 = x_47788; ({ const Value t96029[] = {Value((f3_47790 * num(sx_47791))), Value(f3_47790)}; invoke(t96028, NM(170), SITE(62468), t96029, uint32_t(2)); }); });
(void)({ const Value t96030 = color_47786; set(x_47788, NM(25), t96030, SITE(62469)); t96030; });
(void)({ const Value t96032 = ({ const Value t96031 = get(o_47787, NM(287), SITE(62470)); truthy(t96031) ? t96031 : TX(11); }); set(x_47788, NM(28), t96032, SITE(62471)); t96032; });
(void)({ const Value t96034 = ({ const Value t96033 = get(o_47787, NM(113), SITE(62472)); truthy(t96033) ? t96033 : TX(2472); }); set(x_47788, NM(1790), t96034, SITE(62473)); t96034; });
(void)({ const Value t96035 = x_47788; ({ const Value t96036[] = {s2_47782, Value(0.0), Value(0.0)}; invoke(t96035, NM(29), SITE(62474), t96036, uint32_t(3)); }); });
(void)({ const Value t96037 = x_47788; invoke(t96037, NM(38), SITE(62475), nullptr, uint32_t(0)); });
return undefined;
}
// chrome 4199
Value w6794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47988 = c[0]; Value py2_47989 = c[1]; Value r_47990 = c[2]; 
if (truthy(get(self, NM(341), SITE(62682)))) {
return TX(5483);
}
Value g_47991 = ({ const Value t96348 = get(self, NM(7), SITE(62683)); ({ const Value t96349[] = {Value((num(px3_47988) - (num(r_47990) * 0.6))), Value((num(py2_47989) - num(r_47990))), add(px3_47988, Value((num(r_47990) * 0.6))), add(py2_47989, r_47990)}; invoke(t96348, NM(280), SITE(62684), t96349, uint32_t(4)); }); });
(void)({ const Value t96350 = listed({listed({Value(0.0), TX(2767)}), listed({Value(0.2), TX(5813)}), listed({Value(0.42), TX(5814)}), listed({Value(0.55), TX(5692)}), listed({Value(0.74), TX(5815)}), listed({Value(1.0), TX(5683)})}); ({ const Value t96351[] = {Value(function(w6795, "", 1, {g_47991}, 2))}; invoke(t96350, NM(21), SITE(62685), t96351, uint32_t(1)); }); });
return g_47991;
}
// back 5019
Value w6885(const Call& c) { Globals& G = *now_; (void)c;     Value p_48445 = c[0]; Value S37_48446 = c[1]; Value D10_48447 = c[2]; 
(void)({ const Value t97586 = p_48445; ({ const Value t97587[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5465), TX(5568), Value(1.4)}; invoke(t97586, NM(293), SITE(63474), t97587, uint32_t(5)); }); });
(void)({ const Value t97588 = p_48445; ({ const Value t97589[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6003)}; invoke(t97588, NM(293), SITE(63475), t97589, uint32_t(3)); }); });
(void)({ const Value t97590 = p_48445; ({ const Value t97591[] = {Value(50.0), Value(3.0), Value(87.0), TX(6004)}; invoke(t97590, NM(246), SITE(63476), t97591, uint32_t(4)); }); });
(void)({ const Value t97592 = p_48445; ({ const Value t97593[] = {Value(50.0), Value(3.0), Value(85.6), TX(6005), TX(5265)}; invoke(t97592, NM(712), SITE(63477), t97593, uint32_t(5)); }); });
(void)({ const Value t97594 = p_48445; ({ const Value t97595[] = {S37_48446, Value(83.0), made(SHAPE(1156), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6006), TX(6006), TX(6007)}), TX(5274)})}; invoke(t97594, NM(2566), SITE(63478), t97595, uint32_t(3)); }); });
(void)({ const Value t97596 = p_48445; ({ const Value t97597[] = {S37_48446, get(S37_48446, NM(1126), SITE(63479)), get(S37_48446, NM(303), SITE(63480)), Value(84.2), Value(2.6), TX(5274)}; invoke(t97596, NM(929), SITE(63481), t97597, uint32_t(6)); }); });
(void)({ const Value t97598 = p_48445; ({ const Value t97599[] = {S37_48446, Value(60.0), Value(13.5), TX(6006), made(SHAPE(1157), {made(SHAPE(1130), {Value(0.72), Value(0.13), Value(0.5)}), TX(6008)})}; invoke(t97598, NM(2567), SITE(63482), t97599, uint32_t(5)); }); });
(void)({ const Value t97600 = p_48445; ({ const Value t97601[] = {add(TX(5481), get(S37_48446, NM(2568), SITE(63483))), Value(50.0), Value(32.0), Value(8.0), TX(6009)}; invoke(t97600, NM(103), SITE(63484), t97601, uint32_t(5)); }); });
(void)({ const Value t97602 = p_48445; ({ const Value t97603[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6010), TX(6011)}; invoke(t97602, NM(284), SITE(63485), t97603, uint32_t(7)); }); });
for (Walk t97604(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t97606[] = {D10_48447}; call(G.two_124, undefined, t97606, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3880)}), listed({Value((-109.0)), Value(27.0), TX(5177)}), listed({Value((-61.0)), Value(27.0), TX(5176)})})); t97604.next();) { const Value t97605 = listOf(t97604.now()); Value px3_48448 = element(t97605, 0.0); Value py2_48449 = element(t97605, 1.0); Value n3_48450 = element(t97605, 2.0);
(void)({ const Value t97607 = p_48445; ({ const Value t97608[] = {px3_48448, py2_48449, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1210), {Value(4.0), n3_48450, TX(6006), TX(6004), Value(1.2), (equal(n3_48450, TX(5177)) ? TX(5274) : null), Value(8.4), Value(0.56)})}; invoke(t97607, NM(87), SITE(63486), t97608, uint32_t(6)); }); });
}
return undefined;
}
// major 5305
Value w6906(const Call& c) { (void)c;     Value r_48560 = c[0]; 
return Value((less(r_48560, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// T 5920
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48841 = c[0]; 
return Value(({ double t98925 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t98924 = Jmin(1.0, (num(f3_48841) * 1.12)); (t98924 * G.PI_98); }) / 2.0)), 1.6))); (t98925 + ((10.0 * Jmax(0.0, (num(f3_48841) - 0.86))) * 7.0)); }));
}
// live 6131
Value w6995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48958 = c[0]; Value S37_48959 = c[1]; Value D10_48960 = c[2]; Value v_48961 = c[3]; 
Value e_48962 = ({ const Value t99233 = self; ({ const Value t99234[] = {({ const Value t99235[] = {Value(({ Value t99236 = get(v_48961, NM(0), SITE(64535)); (num(t99236) / num(get(S37_48959, NM(303), SITE(64536)))); }))}; call(G.clamp2_100, undefined, t99235, uint32_t(1)); })}; invoke(t99233, NM(108), SITE(64537), t99234, uint32_t(1)); }); });
(void)({ const Value t99237 = p_48958; ({ const Value t99238[] = {Value((-139.0)), Value((-7.0)), add(e_48962, Value(139.0)), Value(20.0), ({ const Value t99239 = p_48958; ({ const Value t99240[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6299), TX(5869), TX(6300)}; invoke(t99239, NM(1092), SITE(64538), t99240, uint32_t(7)); }); })}; invoke(t99237, NM(229), SITE(64539), t99238, uint32_t(5)); }); });
(void)({ const Value t99241 = p_48958; ({ const Value t99242[] = {TX(6301), Value(1.4), e_48962, Value((-7.0)), e_48962, Value(13.0)}; invoke(t99241, NM(48), SITE(64540), t99242, uint32_t(6)); }); });
(void)({ const Value t99243 = p_48958; ({ const Value t99244[] = {get(v_48961, NM(35), SITE(64541)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t99245 = v_48961; ({ const Value t99246[] = {TX(6295), TX(6302)}; invoke(t99245, NM(254), SITE(64542), t99246, uint32_t(2)); }); }), ({ Obj* t99247 = object(2); copyInto(t99247, G.SANS_130); t99247->put(NM(2518), Value(20.0)); Value{t99247}; })}; invoke(t99243, NM(2565), SITE(64543), t99244, uint32_t(6)); }); });
(void)({ const Value t99248 = p_48958; ({ const Value t99249[] = {get(v_48961, NM(927), SITE(64544)), Value(15.5), Value(41.0), Value(17.0), TX(6295), ({ Obj* t99250 = object(2); copyInto(t99250, G.SANS_130); t99250->put(NM(2518), Value(52.0)); Value{t99250}; })}; invoke(t99248, NM(2565), SITE(64545), t99249, uint32_t(6)); }); });
(void)({ const Value t99251 = p_48958; ({ const Value t99252[] = {get(v_48961, NM(2574), SITE(64546)), Value(64.0), Value(47.0), Value(9.0), TX(6297), made(SHAPE(1160), {Value(34.0)})}; invoke(t99251, NM(37), SITE(64547), t99252, uint32_t(6)); }); });
return undefined;
}
// function 8069
Value w7210(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49989 = c[0]; 
return ({ const Value t101702 = self; ({ const Value t101703[] = {TX(6486), ({ const Value t101707 = ({ Value t101705; t101705 = ({ const Value t101706 = get(e_49989, NM(2656), SITE(66857)); if (t101706.none()) goto L101704; get(t101706, NM(1517), SITE(66858)); }); L101704: t101705; }); truthy(t101707) ? t101707 : glue({get(e_49989, NM(2652), SITE(66859)), TX(220), get(e_49989, NM(2657), SITE(66860)), TX(119), get(e_49989, NM(2658), SITE(66861))}); })}; invoke(t101702, NM(2655), SITE(66862), t101703, uint32_t(2)); }); });
}
// homeAt 9423
Value w7364(const Call& c) { (void)c;     Value K_50712 = c[0]; Value X_50713 = c[1]; Value t103204 = c[2]; if (t103204.undef()) t103204 = X_50713; Value X2_50714 = t103204; 
return ({ const Value t103205 = get(K_50712, NM(212), SITE(68078)); ({ const Value t103206[] = {Value(function(w7365, "", 1, {K_50712, X_50713, X2_50714}, 2))}; invoke(t103205, NM(370), SITE(68079), t103206, uint32_t(1)); }); });
}
// function 9510
Value w7375(const Call& c) { (void)c;     Value i_50744 = c[0]; 
return Value(equal(get(i_50744, NM(56), SITE(68118)), TX(56)));
}
// hush 10409
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50897 = c[0]; 
Value was_50898 = G.quiet2_415;
(void)(G.quiet2_415 = Value(true));
{ Finally fin_103472([&] {
(void)(G.quiet2_415 = was_50898);
});
{
(void)call(f3_50897, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// doyOf 10866
Value w7421(const Call& c) { (void)c;     Value K_50922 = c[0]; 
return Value(Jmod(num(({ Value t103482 = get(get(K_50922, NM(144), SITE(68257)), NM(366), SITE(68258)); add(t103482, Value((num(get(get(K_50922, NM(146), SITE(68259)), NM(147), SITE(68260))) / 24.0))); })), 365.0));
}
// barge 11937
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value K_51242 = c[0]; Value i_51243 = c[1]; Value T5_51244 = c[2]; 
const Value t104075 = T5_51244; needObject(t104075); Value r_51245 = get(t104075, NM(152), SITE(68738)); Value R4_51246 = ({ const Value t104076[] = {K_51242}; call(G.river_497, undefined, t104076, uint32_t(1)); });
if (!truthy(R4_51246)) {
return undefined;
}
double len2_51247 = (less(({ const Value t104077[] = {Value(1.0)}; call(r_51245, undefined, t104077, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_51248 = (less(({ const Value t104078[] = {Value(2.0)}; call(r_51245, undefined, t104078, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_51249 = ({ Value t104081 = get(i_51243, NM(77), SITE(68739)); add(t104081, ({ const Value t104079[] = {K_51242, Value(520.0), Value(3.4), ({ const Value t104080[] = {Value(3.0)}; call(r_51245, undefined, t104080, uint32_t(1)); }), Value(dir_51248)}; call(G.run2_498, undefined, t104079, uint32_t(5)); })); }); Value z_51250 = get(i_51243, NM(133), SITE(68740)); double m3_51251 = ({ Value t104082 = get(K_51242, NM(196), SITE(68741)); (num(t104082) / num(add(z_51250, get(K_51242, NM(300), SITE(68742))))); }); Value X_51252 = ({ const Value t104083 = K_51242; ({ const Value t104084[] = {x_51249, z_51250}; invoke(t104083, NM(311), SITE(68743), t104084, uint32_t(2)); }); });
if ((less(X_51252, Value((num(get(get(K_51242, NM(107), SITE(68744)), NM(7), SITE(68745))) - (130.0 * m3_51251))), 0) || less(X_51252, add(get(K_51242, NM(315), SITE(68746)), Value((130.0 * m3_51251))), 1))) {
return undefined;
}
Value y_51253 = ({ const Value t104085 = K_51242; ({ const Value t104086[] = {get(R4_51246, NM(438), SITE(68747)), z_51250}; invoke(t104085, NM(312), SITE(68748), t104086, uint32_t(2)); }); }); Value P15_51254 = ({ const Value t104087[] = {K_51242, X_51252, y_51253, Value(m3_51251), get(T5_51244, NM(48), SITE(68749)), Value(dir_51248)}; call(G.pen_493, undefined, t104087, uint32_t(6)); }); Value load_51255 = ({ const Value t104088[] = {Value(4.0)}; call(r_51245, undefined, t104088, uint32_t(1)); }); double up6_51256 = (less(load_51255, Value(0.25), 0) ? 3.0 : 1.5); double h4_51257 = (len2_51247 / 2.0);
(void)({ const double t104089 = 0.9; set(get(K_51242, NM(154), SITE(68750)), NM(177), Value(t104089), SITE(68751)); t104089; });
(void)({ const Value t104090[] = {K_51242, Value((num(X_51252) - ((dir_51248 * h4_51257) * m3_51251))), y_51253, Value(m3_51251), Value(dir_51248), Value(26.0)}; call(G.wake_499, undefined, t104090, uint32_t(6)); });
(void)({ const Value t104091 = P15_51254; ({ const Value t104092[] = {listed({listed({Value((-h4_51257)), Value(0.0)}), listed({Value((-h4_51257)), Value((up6_51256 + 0.7))}), listed({Value(((-h4_51257) + 14.0)), Value((up6_51256 + 0.5))}), listed({Value((h4_51257 - 9.0)), Value(up6_51256)}), listed({Value((h4_51257 - 0.5)), Value((up6_51256 + 1.3))}), listed({Value((h4_51257 - 3.0)), Value(0.0)})}), ({ const Value t104093 = T5_51244; ({ const Value t104094[] = {({ Value t104096 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t104096, double(i32((num(({ const Value t104095[] = {Value(5.0)}; call(r_51245, undefined, t104095, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t104093, NM(255), SITE(68752), t104094, uint32_t(1)); }); })}; invoke(t104091, NM(260), SITE(68753), t104092, uint32_t(2)); }); });
(void)({ const Value t104097 = P15_51254; ({ const Value t104098[] = {listed({listed({Value((-h4_51257)), Value((up6_51256 + 0.35))}), listed({Value((-h4_51257)), Value((up6_51256 + 0.7))}), listed({Value(((-h4_51257) + 14.0)), Value((up6_51256 + 0.5))}), listed({Value((h4_51257 - 9.0)), Value(up6_51256)}), listed({Value((h4_51257 - 0.5)), Value((up6_51256 + 1.3))}), listed({Value((h4_51257 - 0.7)), Value((up6_51256 + 0.9))}), listed({Value((h4_51257 - 9.0)), Value((up6_51256 - 0.3))}), listed({Value(((-h4_51257) + 14.0)), Value((up6_51256 + 0.2))})}), ({ const Value t104099 = T5_51244; ({ const Value t104100[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t104099, NM(255), SITE(68754), t104100, uint32_t(1)); }); }), Value(false)}; invoke(t104097, NM(260), SITE(68755), t104098, uint32_t(3)); }); });
if ((less(load_51255, Value(0.25), 3) && less(load_51255, Value(0.62), 0))) {
{
Value l_51260 = listed({listed({Value(((-h4_51257) + 17.0)), Value(up6_51256)})});
{ double a2_51261 = ((-h4_51257) + 19.0);
for (; (a2_51261 < (h4_51257 - 13.0)); (void)(a2_51261 = (a2_51261 + 6.0))) {
(void)({ const Value t104102 = l_51260; ({ const Value t104103[] = {listed({Value(a2_51261), Value(((up6_51256 + 1.4) + (0.9 * num(({ const Value t104104[] = {Value(6.0), Value(double(i32(a2_51261) | i32(0.0)))}; call(r_51245, undefined, t104104, uint32_t(2)); })))))}), listed({Value((a2_51261 + 3.0)), Value((up6_51256 + 1.9))})}; invoke(t104102, NM(2), SITE(68756), t104103, uint32_t(2)); }); });
} }
(void)({ const Value t104105 = l_51260; ({ const Value t104106[] = {listed({Value((h4_51257 - 11.0)), Value(up6_51256)})}; invoke(t104105, NM(2), SITE(68757), t104106, uint32_t(1)); }); });
(void)({ const Value t104107 = P15_51254; ({ const Value t104108[] = {l_51260, ({ const Value t104109 = T5_51244; ({ const Value t104110[] = {(less(load_51255, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t104109, NM(255), SITE(68758), t104110, uint32_t(1)); }); })}; invoke(t104107, NM(260), SITE(68759), t104108, uint32_t(2)); }); });
}
} else {
if (less(load_51255, Value(0.62), 3)) {
{ double a2_51262 = ((-h4_51257) + 17.0);
for (; (a2_51262 < (h4_51257 - 14.0)); (void)(a2_51262 = (a2_51262 + 6.3))) {
{ double q2_51263 = 0.0;
for (; (q2_51263 < 2.0); (q2_51263 = (q2_51263 + 1.0))) {
if (less(({ const Value t104113[] = {Value(7.0), Value(double(i32(({ double t104114 = (a2_51262 * 2.0); (t104114 + q2_51263); })) | i32(0.0)))}; call(r_51245, undefined, t104113, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t104115 = P15_51254; ({ const Value t104116[] = {Value(a2_51262), Value((up6_51256 + (q2_51263 * 2.5))), Value(6.1), Value(2.5), ({ const Value t104117 = T5_51244; ({ const Value t104118[] = {({ Value t104121 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t104121, double(i32((num(({ const Value t104119[] = {Value(8.0), Value(double(i32(({ double t104120 = (a2_51262 * 2.0); (t104120 + q2_51263); })) | i32(0.0)))}; call(r_51245, undefined, t104119, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t104117, NM(255), SITE(68760), t104118, uint32_t(1)); }); })}; invoke(t104115, NM(107), SITE(68761), t104116, uint32_t(5)); }); });
} else {
(void)({ const Value t104122 = P15_51254; ({ const Value t104123[] = {Value(((-h4_51257) + 17.0)), Value(up6_51256), Value((len2_51247 - 31.0)), Value(0.9), ({ const Value t104124 = T5_51244; ({ const Value t104125[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t104124, NM(255), SITE(68762), t104125, uint32_t(1)); }); })}; invoke(t104122, NM(107), SITE(68763), t104123, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t104126 = P15_51254; ({ const Value t104127[] = {Value(((-h4_51257) + 17.0)), Value(up6_51256), Value((len2_51247 - 31.0)), Value(1.2), ({ const Value t104128 = T5_51244; ({ const Value t104129[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t104128, NM(255), SITE(68764), t104129, uint32_t(1)); }); })}; invoke(t104126, NM(107), SITE(68765), t104127, uint32_t(5)); }); });
}
}
(void)({ const Value t104130 = P15_51254; ({ const Value t104131[] = {Value(((-h4_51257) + 2.0)), Value((up6_51256 + 0.6)), Value(11.0), Value(2.7), ({ const Value t104132 = T5_51244; ({ const Value t104133[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t104132, NM(255), SITE(68766), t104133, uint32_t(1)); }); })}; invoke(t104130, NM(107), SITE(68767), t104131, uint32_t(5)); }); });
(void)({ const Value t104134 = P15_51254; ({ const Value t104135[] = {Value(((-h4_51257) + 7.0)), Value((up6_51256 + 3.3)), Value(4.6), Value(2.3), ({ const Value t104136 = T5_51244; ({ const Value t104137[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t104136, NM(255), SITE(68768), t104137, uint32_t(1)); }); })}; invoke(t104134, NM(107), SITE(68769), t104135, uint32_t(5)); }); });
(void)({ const Value t104138 = P15_51254; ({ const Value t104139[] = {Value(((-h4_51257) + 7.3)), Value((up6_51256 + 4.0)), Value(4.0), Value(1.1), ({ const Value t104140[] = {K_51242, Value(0.1)}; call(G.pane_494, undefined, t104140, uint32_t(2)); })}; invoke(t104138, NM(107), SITE(68770), t104139, uint32_t(5)); }); });
(void)({ const Value t104141 = P15_51254; ({ const Value t104142[] = {listed({listed({listed({Value(((-h4_51257) + 0.6)), Value((up6_51256 + 0.7))}), listed({Value(((-h4_51257) + 0.6)), Value((up6_51256 + 4.4))})}), listed({listed({Value((h4_51257 - 4.0)), Value((up6_51256 + 0.8))}), listed({Value((h4_51257 - 4.0)), Value((up6_51256 + 4.8))})})}), get(T5_51244, NM(48), SITE(68771)), Value(0.8)}; invoke(t104141, NM(261), SITE(68772), t104142, uint32_t(3)); }); });
const Value t104143 = K_51242; needObject(t104143); Value c2_51258 = get(t104143, NM(154), SITE(68773)); double t_51259 = (num(get(K_51242, NM(148), SITE(68774))) * 3.0);
(void)({ const Value t104144 = c2_51258; invoke(t104144, NM(174), SITE(68775), nullptr, uint32_t(0)); });
(void)({ const Value t104145 = c2_51258; ({ const Value t104146[] = {({ const Value t104147 = P15_51254; ({ const Value t104148[] = {Value(((-h4_51257) + 0.6))}; invoke(t104147, NM(108), SITE(68776), t104148, uint32_t(1)); }); }), ({ const Value t104149 = P15_51254; ({ const Value t104150[] = {Value((up6_51256 + 4.4))}; invoke(t104149, NM(256), SITE(68777), t104150, uint32_t(1)); }); })}; invoke(t104145, NM(181), SITE(68778), t104146, uint32_t(2)); }); });
(void)({ const Value t104151 = c2_51258; ({ const Value t104152[] = {({ const Value t104153 = P15_51254; ({ const Value t104154[] = {Value(((-h4_51257) - 2.2))}; invoke(t104153, NM(108), SITE(68779), t104154, uint32_t(1)); }); }), ({ const Value t104155 = P15_51254; ({ const Value t104156[] = {Value(((up6_51256 + 4.2) + (0.3 * std::sin(t_51259))))}; invoke(t104155, NM(256), SITE(68780), t104156, uint32_t(1)); }); })}; invoke(t104151, NM(180), SITE(68781), t104152, uint32_t(2)); }); });
(void)({ const Value t104157 = c2_51258; ({ const Value t104158[] = {({ const Value t104159 = P15_51254; ({ const Value t104160[] = {Value(((-h4_51257) - 2.2))}; invoke(t104159, NM(108), SITE(68782), t104160, uint32_t(1)); }); }), ({ const Value t104161 = P15_51254; ({ const Value t104162[] = {Value(((up6_51256 + 2.9) + (0.3 * std::sin(t_51259))))}; invoke(t104161, NM(256), SITE(68783), t104162, uint32_t(1)); }); })}; invoke(t104157, NM(180), SITE(68784), t104158, uint32_t(2)); }); });
(void)({ const Value t104163 = c2_51258; ({ const Value t104164[] = {({ const Value t104165 = P15_51254; ({ const Value t104166[] = {Value(((-h4_51257) + 0.6))}; invoke(t104165, NM(108), SITE(68785), t104166, uint32_t(1)); }); }), ({ const Value t104167 = P15_51254; ({ const Value t104168[] = {Value((up6_51256 + 3.0))}; invoke(t104167, NM(256), SITE(68786), t104168, uint32_t(1)); }); })}; invoke(t104163, NM(180), SITE(68787), t104164, uint32_t(2)); }); });
(void)({ const Value t104171 = ({ const Value t104169 = T5_51244; ({ const Value t104170[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t104169, NM(255), SITE(68788), t104170, uint32_t(1)); }); }); set(c2_51258, NM(25), t104171, SITE(68789)); t104171; });
(void)({ const Value t104172 = c2_51258; invoke(t104172, NM(176), SITE(68790), nullptr, uint32_t(0)); });
if (less(get(get(K_51242, NM(186), SITE(68791)), NM(218), SITE(68792)), Value(0.01), 1)) {
{
(void)({ const Value t104178 = ({ const Value t104173 = K_51242; ({ const Value t104174[] = {G.WHITE4_489, ({ const Value t104175 = get(K_51242, NM(186), SITE(68793)); ({ const Value t104176[] = {({ const Value t104177[] = {Value(9.0)}; call(r_51245, undefined, t104177, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t104175, NM(126), SITE(68794), t104176, uint32_t(4)); }); })}; invoke(t104173, NM(248), SITE(68795), t104174, uint32_t(2)); }); }); set(c2_51258, NM(25), t104178, SITE(68796)); t104178; });
(void)({ const Value t104179 = c2_51258; ({ const Value t104180[] = {Value((num(({ const Value t104181 = P15_51254; ({ const Value t104182[] = {Value((h4_51257 - 4.0))}; invoke(t104181, NM(108), SITE(68797), t104182, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t104183 = P15_51254; ({ const Value t104184[] = {Value((up6_51256 + 5.0))}; invoke(t104183, NM(256), SITE(68798), t104184, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t104179, NM(44), SITE(68799), t104180, uint32_t(4)); }); });
}
}
(void)({ const Value t104185[] = {K_51242, Value((num(X_51252) - (h4_51257 * m3_51251))), add(X_51252, Value((h4_51257 * m3_51251))), y_51253, Value(((0.7 * up6_51256) * m3_51251))}; call(G.mirror2_500, undefined, t104185, uint32_t(5)); });
return undefined;
}
// fill 12165
Value w7523(const Call& c) { (void)c;   const Value K_51415 = c.fn->held_()[0];  Value q2_51456 = c[0]; 
return ({ const Value t104764 = K_51415; ({ const Value t104765[] = {({ const Value t104766 = K_51415; ({ const Value t104767[] = {({ const Value t104768 = get(K_51415, NM(186), SITE(69202)); ({ const Value t104769[] = {q2_51456}; invoke(t104768, NM(282), SITE(69203), t104769, uint32_t(1)); }); }), get(get(K_51415, NM(186), SITE(69204)), NM(78), SITE(69205)), Value((0.35 * num(get(get(K_51415, NM(186), SITE(69206)), NM(218), SITE(69207)))))}; invoke(t104766, NM(249), SITE(69208), t104767, uint32_t(3)); }); })}; invoke(t104764, NM(248), SITE(69209), t104765, uint32_t(1)); }); });
}
// paintChurch 12694
Value w7561(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51666 = c[0]; Value kind3_51667 = c[1]; Value G17_51668 = c[2]; Value r_51669 = c[3]; Value seed2_51670 = c[4]; 
return ({ const Value t105242 = P15_51666; ({ const Value t105243[] = {Value(Jmax(0.0, ((num(G17_51668) - num(get(element(G.CHURCH_526, kind3_51667), NM(4), SITE(69443)))) / 2.0))), Value(function(w7562, "", 0, {kind3_51667, P15_51666, r_51669, seed2_51670}, 2))}; invoke(t105242, NM(257), SITE(69444), t105243, uint32_t(2)); }); });
}
// function 13518
Value w7665(const Call& c) { Globals& G = *now_; (void)c;     Value x_52110 = c[0]; 
return ({ Value t106327 = ({ const Value t106325 = G.SWEPT_604; ({ const Value t106326[] = {x_52110, Value(19.4)}; invoke(t106325, NM(197), SITE(70179), t106326, uint32_t(2)); }); }); add(t106327, get(G.SWEPT_604, NM(221), SITE(70180))); });
}
// function 13829
Value w7713(const Call& c) { (void)c;   const Value x_52360 = c.fn->held_()[0];  Value y_52361 = c[0]; Value n3_52362 = c[1]; 
return listed({listed({listed({x_52360, y_52361}), listed({add(x_52360, Value(0.9)), add(y_52361, Value(0.03))})}), listed({listed({add(x_52360, Value((truthy(double(i32(num(n3_52362)) & i32(1.0))) ? 0.32 : 0.58))), y_52361}), listed({add(x_52360, Value((truthy(double(i32(num(n3_52362)) & i32(1.0))) ? 0.34 : 0.56))), add(y_52361, Value(0.42))})})});
}
// pigeons 18687
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value K_54581 = c[0]; Value q2_54582 = c[1]; Value T5_54583 = c[2]; 
Value P15_54584 = f128(K_54581, T5_54583, undefined);
(void)({ const Value t113217 = P15_54584; ({ const Value t113218[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t113217, NM(268), SITE(74691), t113218, uint32_t(8)); }); });
(void)({ const Value t113219 = P15_54584; ({ const Value t113220[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_54582, NM(135), SITE(74692))}; invoke(t113219, NM(269), SITE(74693), t113220, uint32_t(9)); }); });
if (!truthy(({ const Value t113221[] = {K_54581}; call(G.out_742, undefined, t113221, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t113222[] = {K_54581, q2_54582, Value(3.4), made(SHAPE(1338), {TX(1015), Value((-1.0)), Value(1.0), TX(6661)})}; call(G.one2_744, undefined, t113222, uint32_t(4)); });
const Value t113223 = K_54581; needObject(t113223); Value c2_54585 = get(t113223, NM(154), SITE(74694));
(void)({ const Value t113224 = c2_54585; invoke(t113224, NM(174), SITE(74695), nullptr, uint32_t(0)); });
{ double e_54586 = 0.0;
for (; (e_54586 < 14.0); (e_54586 = (e_54586 + 1.0))) {
{
double a2_54587 = ({ double t113227 = ({ double t113226 = (num(get(K_54581, NM(148), SITE(74696))) * 0.7); (t113226 + (e_54586 * 0.19)); }); (t113227 + (0.3 * std::sin((e_54586 * 3.0)))); }); double R4_54588 = (7.0 + (1.6 * std::sin((e_54586 * 2.1))));
(void)({ const Value t113228 = K_54581; ({ const Value t113229[] = {c2_54585, ({ const Value t113230 = P15_54584; ({ const Value t113231[] = {Value((std::cos(a2_54587) * R4_54588))}; invoke(t113230, NM(108), SITE(74697), t113231, uint32_t(1)); }); }), ({ const Value t113232 = P15_54584; ({ const Value t113233[] = {Value((9.0 + (2.4 * std::sin(((a2_54587 * 1.02) + (e_54586 * 0.1))))))}; invoke(t113232, NM(256), SITE(74698), t113233, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_54584, NM(250), SITE(74699)))))), Value(({ double t113234 = (num(get(K_54581, NM(148), SITE(74700))) * 35.0); (t113234 + (e_54586 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t113228, NM(1509), SITE(74701), t113229, uint32_t(8)); }); });
}
} }
(void)({ const Value t113235 = get(T5_54583, NM(254), SITE(74702)); set(c2_54585, NM(173), t113235, SITE(74703)); t113235; });
(void)({ const double t113236 = 1.0; set(c2_54585, NM(177), Value(t113236), SITE(74704)); t113236; });
(void)({ const Value t113237 = c2_54585; invoke(t113237, NM(178), SITE(74705), nullptr, uint32_t(0)); });
return undefined;
}
// breakdown 19322
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value K_54946 = c[0]; Value q2_54947 = c[1]; Value T5_54948 = c[2]; 
(void)({ const Value t114300 = K_54946; ({ const Value t114301[] = {made(SHAPE(460), {({ Value t114302 = listed({TX(2100), TX(2297), TX(2099), TX(6620)}); element(t114302, Jmod(std::fabs(num(get(q2_54947, NM(135), SITE(75389)))), 4.0)); }), get(q2_54947, NM(77), SITE(75390)), Value(1.0), Value(0.0), Value(4.3), ({ Value t114303 = listed({TX(6698), TX(261), TX(6699), TX(6700)}); element(t114303, Jmod(std::fabs(num(get(q2_54947, NM(135), SITE(75391)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_54947, NM(133), SITE(75392)), get(T5_54948, NM(1461), SITE(75393))}; invoke(t114300, NM(1501), SITE(75394), t114301, uint32_t(3)); }); });
Value P15_54949 = f128(K_54946, T5_54948, undefined);
{
Value d_54950 = ({ Value t114305 = made(SHAPE(1353), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t114305, ({ Value t114304 = listed({TX(2100), TX(2297), TX(2099), TX(6620)}); element(t114304, Jmod(std::fabs(num(get(q2_54947, NM(135), SITE(75395)))), 4.0)); })); });
(void)({ const Value t114306 = P15_54949; ({ const Value t114307[] = {listed({listed({d_54950, Value(1.02)}), listed({add(d_54950, Value(0.72)), Value(1.82)}), listed({add(d_54950, Value(0.8)), Value(1.76)}), listed({add(d_54950, Value(0.1)), Value(0.96)})}), ({ const Value t114311 = ({ const Value t114309 = ({ Value t114308 = listed({TX(6698), TX(261), TX(6699), TX(6700)}); element(t114308, Jmod(std::fabs(num(get(q2_54947, NM(135), SITE(75396)))), 4.0)); }); ({ const Value t114310[] = {regex(TX(6701), "g")}; invoke(t114309, NM(1075), SITE(75397), t114310, uint32_t(1)); }); }); ({ const Value t114312[] = {Value(function(w8115, "", 1, {}, 2))}; invoke(t114311, NM(16), SITE(75398), t114312, uint32_t(1)); }); })}; invoke(t114306, NM(260), SITE(75399), t114307, uint32_t(2)); }); });
(void)({ const Value t114313 = P15_54949; ({ const Value t114314[] = {listed({listed({listed({add(d_54950, Value(0.62)), Value(1.68)}), listed({add(d_54950, Value(0.85)), Value(0.92)})})}), get(P15_54949, NM(254), SITE(75400)), Value(0.8)}; invoke(t114313, NM(261), SITE(75401), t114314, uint32_t(3)); }); });
}
(void)({ const Value t114315 = P15_54949; ({ const Value t114316[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t114315, NM(260), SITE(75402), t114316, uint32_t(2)); }); });
(void)({ const Value t114317 = P15_54949; ({ const Value t114318[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t114317, NM(275), SITE(75403), t114318, uint32_t(7)); }); });
(void)({ const Value t114319[] = {K_54946, q2_54947, Value(3.0), made(SHAPE(1354), {TX(63), Value((-1.0)), TX(6683)})}; call(G.one2_744, undefined, t114319, uint32_t(4)); });
if (less(({ const Value t114320 = T5_54948; ({ const Value t114321[] = {Value(3.0)}; invoke(t114320, NM(152), SITE(75404), t114321, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t114322[] = {K_54946, q2_54947, Value((-3.2)), made(SHAPE(1354), {TX(65), Value(1.0), TX(6683)}), Value(1.0)}; call(G.one2_744, undefined, t114322, uint32_t(5)); });
}
if ((std::sin((num(get(K_54946, NM(148), SITE(75405))) * 5.0)) > 0.0)) {
{
(void)({ const Value t114323 = P15_54949; ({ const Value t114324[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t114323, NM(272), SITE(75406), t114324, uint32_t(6)); }); });
(void)({ const Value t114325 = P15_54949; ({ const Value t114326[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t114325, NM(272), SITE(75407), t114326, uint32_t(6)); }); });
}
}
return undefined;
}
// tinged 20555
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55103 = c[0]; Value t_55104 = c[1]; 
Value q2_55105 = (less(t_55104, Value(0.0), 1) ? G.DRY2_792 : G.FULL_793); double u_55106 = Jmin(1.0, std::fabs(num(t_55104)));
double g_55107 = ({ Value t114565 = element(c2_55103, 1.0); (num(t114565) * num(({ const Value t114564[] = {Value(1.0), element(q2_55105, 1.0), Value(u_55106)}; call(G.mix3_225, undefined, t114564, uint32_t(3)); }))); });
return listed({Value(({ Value t114567 = element(c2_55103, 0.0); (num(t114567) * num(({ const Value t114566[] = {Value(1.0), element(q2_55105, 0.0), Value(u_55106)}; call(G.mix3_225, undefined, t114566, uint32_t(3)); }))); })), Value(g_55107), Value((less(t_55104, Value(0.0), 1) ? ({ double t114572 = ({ Value t114569 = element(c2_55103, 2.0); (num(t114569) * num(({ const Value t114568[] = {Value(1.0), element(q2_55105, 2.0), Value(u_55106)}; call(G.mix3_225, undefined, t114568, uint32_t(3)); }))); }); Jmin(t114572, ({ double t114571 = (G.STRAW_794 * g_55107); Jmax(t114571, ({ double t114570 = (num(element(c2_55103, 2.0)) * g_55107); (t114570 / num(element(c2_55103, 1.0))); })); })); }) : ({ Value t114574 = element(c2_55103, 2.0); (num(t114574) * num(({ const Value t114573[] = {Value(1.0), element(q2_55105, 2.0), Value(u_55106)}; call(G.mix3_225, undefined, t114573, uint32_t(3)); }))); })))});
}
// function 22527
Value w8264(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_55435 = c.fn->held_()[0]; const Value e_55434 = c.fn->held_()[1]; const Value S37_55433 = c.fn->held_()[2]; const Value name_55437 = c.fn->held_()[3]; Box* over22_55441 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_55442 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_55436 = num(c.fn->held_()[6]); const double wild3_55443 = num(c.fn->held_()[7]); const Value moto2_55440 = c.fn->held_()[8]; const bool law_55438 = truthy(c.fn->held_()[9]);  Value o2_55450 = c[0]; 
(void)({ const Value t115356 = self; ({ const Value t115357[] = {o2_55450, k0_55435, e_55434, S37_55433}; invoke(t115356, NM(1469), SITE(76170), t115357, uint32_t(4)); }); });
(void)({ const Value t115358 = name_55437; set(o2_55450, NM(630), t115358, SITE(76171)); t115358; });
(void)({ const Value t115359 = over22_55441->v; set(o2_55450, NM(499), t115359, SITE(76172)); t115359; });
(void)({ const Value t115360 = free4_55442->v; set(o2_55450, NM(488), t115360, SITE(76173)); t115360; });
(void)({ const double t115361 = cap4_55436; set(o2_55450, NM(103), Value(t115361), SITE(76174)); t115361; });
(void)({ const double t115362 = wild3_55443; set(o2_55450, NM(1071), Value(t115362), SITE(76175)); t115362; });
(void)({ const bool t115363 = (!truthy(moto2_55440) && !law_55438); set(o2_55450, NM(2778), Value(t115363), SITE(76176)); t115363; });
return undefined;
}
// function 22734
Value w8283(const Call& c) { (void)c;   const Value q2_55553 = c.fn->held_()[0]; Box* x_55557 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at15_55556 = num(c.fn->held_()[2]); const Value T5_55552 = c.fn->held_()[3];  Value o_55558 = c[0]; Value i_55559 = c[1]; 
if (truthy(i_55559)) {
(void)(x_55557->v = Value(({ Value t115679 = x_55557->v; (num(t115679) - ({ double t115678 = (num(({ Value t115677 = get(o_55558, NM(58), SITE(76524)); add(t115677, get(({ Value t115676 = get(q2_55553, NM(1417), SITE(76525)); element(t115676, (num(i_55559) - 1.0)); }), NM(58), SITE(76526))); })) / 2.0); (t115678 + (equal(i_55559, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t115680 = global(NM(50), SITE(76527)); ({ const Value t115681[] = {o_55558, made(SHAPE(1371), {x_55557->v, Value(at15_55556), Value(at15_55556), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_55558, NM(605), SITE(76528)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_55559, Value(0.0)) && less(lengthOf(get(q2_55553, NM(1417), SITE(76532)), SITE(76533)), Value(1.0), 1)) ? get(get(get(T5_55552, NM(550), SITE(76529)), NM(2757), SITE(76530)), NM(116), SITE(76531)) : null), Value(equal(i_55559, Value(0.0)))})}; invoke(t115680, NM(443), SITE(76534), t115681, uint32_t(2)); }); });
if (!truthy(({ const Value t115682 = get(T5_55552, NM(198), SITE(76535)); ({ const Value t115683[] = {o_55558}; invoke(t115682, NM(292), SITE(76536), t115683, uint32_t(1)); }); }))) {
(void)({ const Value t115684 = get(T5_55552, NM(198), SITE(76537)); ({ const Value t115685[] = {o_55558}; invoke(t115684, NM(2), SITE(76538), t115685, uint32_t(1)); }); });
}
(void)({ const Value t115686 = get(q2_55553, NM(198), SITE(76539)); ({ const Value t115687[] = {o_55558}; invoke(t115686, NM(2), SITE(76540), t115687, uint32_t(1)); }); });
return undefined;
}
// function 22753
Value w8286(const Call& c) { (void)c;   const Value S37_55564 = c.fn->held_()[0]; const Value T5_55561 = c.fn->held_()[1];  Value o_55572 = c[0]; 
return ({ const Value t115760 = ({ const Value t115757 = ({ const Value t115754 = get(o_55572, NM(930), SITE(76595)); !truthy(t115754) ? t115754 : Value(!truthy(get(o_55572, NM(541), SITE(76596)))); }); !truthy(t115757) ? t115757 : Value(!truthy(({ const Value t115755 = S37_55564; ({ const Value t115756[] = {o_55572}; invoke(t115755, NM(57), SITE(76597), t115756, uint32_t(1)); }); }))); }); !truthy(t115760) ? t115760 : Value(({ double t115759 = std::fabs(({ Value t115758 = get(o_55572, NM(77), SITE(76598)); (num(t115758) - num(get(T5_55561, NM(77), SITE(76599)))); })); (t115759 < f8285(o_55572)); })); });
}
// pick 24684
Value w8462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56546 = c[0]; 
Value e_56547 = ({ const Value t118334 = self; ({ const Value t118335[] = {p_56546}; invoke(t118334, NM(2848), SITE(79296), t118335, uint32_t(1)); }); });
if (truthy(({ const bool t118336 = equal(element(e_56547, 0.0), TX(348)); !t118336 ? Value(t118336) : get(get(self, NM(550), SITE(79297)), NM(616), SITE(79298)); }))) {
(void)(e_56547 = ({ Arr* t118337 = array(2); t118337->push(element(({ const Value t118338[] = {({ const Value t118339 = get(get(get(self, NM(550), SITE(79299)), NM(616), SITE(79300)), NM(1417), SITE(79301)); ({ const Value t118340[] = {Value(function(w8463, "", 1, {self}, 2))}; invoke(t118339, NM(52), SITE(79302), t118340, uint32_t(1)); }); }), ({ const Value t118341 = self; invoke(t118341, NM(1295), SITE(79303), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t118338, uint32_t(2)); }), 0.0)); spread(t118337, ({ const Value t118342 = e_56547; ({ const Value t118343[] = {Value(1.0)}; invoke(t118342, NM(226), SITE(79304), t118343, uint32_t(1)); }); })); Value{t118337}; }));
}
return (truthy(({ const bool t118350 = equal(Value(kindOf(element(e_56547, 0.0))), TX(1805)); t118350 ? Value(t118350) : ({ const Value t118349[] = {element(e_56547, 0.0)}; call(G.isCar_860, undefined, t118349, uint32_t(1)); }); })) ? e_56547 : ({ Arr* t118344 = array(2); t118344->push(({ const Value t118346 = ({ Value t118345 = G.STAND_894; element(t118345, element(e_56547, 0.0)); }); truthy(t118346) ? t118346 : TX(2006); })); spread(t118344, ({ const Value t118347 = e_56547; ({ const Value t118348[] = {Value(1.0)}; invoke(t118347, NM(226), SITE(79305), t118348, uint32_t(1)); }); })); Value{t118344}; }));
}
// beasts 25085
Value w8505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_56769 = null;
for (Walk t118995(get(self, NM(2787), SITE(80028))); t118995.next();) { Value h4_56770 = t118995.now();
if (truthy(({ const Value t118997 = ({ const Value t118996 = get(h4_56770, NM(130), SITE(80029)); !truthy(t118996) ? t118996 : Value(!truthy(get(h4_56770, NM(286), SITE(80030)))); }); !truthy(t118997) ? t118997 : get(h4_56770, NM(1044), SITE(80031)); }))) {
{
double d_56771 = (({ double t119000 = ({ double t118999 = ({ Value t118998 = get(h4_56770, NM(77), SITE(80032)); (num(t118998) - num(get(h4_56770, NM(360), SITE(80033)))); }); (t118999 - num(get(self, NM(77), SITE(80034)))); }); (t119000 - (num(get(self, NM(58), SITE(80035))) / 2.0)); }) - 4.0);
if ((((d_56771 > (-3.0)) && (d_56771 < 520.0)) && (!truthy(r_56769) || less(Value(d_56771), get(r_56769, NM(232), SITE(80036)), 0)))) {
(void)(r_56769 = made(SHAPE(1405), {Value(Jmax(d_56771, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_56769;
}
// function 25674
Value w8519(const Call& c) { (void)c;   const Value o_56949 = c.fn->held_()[0]; const Value s2_56951 = c.fn->held_()[1]; const Value me_56962 = c.fn->held_()[2];  Value x_56995 = c[0]; 
return Value(((((!equal(x_56995, o_56949) && less(get(x_56995, NM(139), SITE(81318)), Value(0.0), 1)) && !truthy(get(x_56995, NM(541), SITE(81319)))) && ({ Value t120019 = get(x_56995, NM(77), SITE(81320)); less(t120019, get(o_56949, NM(77), SITE(81321)), 1); })) && ({ double t120021 = ({ Value t120020 = get(x_56995, NM(77), SITE(81322)); (num(t120020) - (num(get(x_56995, NM(58), SITE(81323))) / 2.0)); }); less(Value(t120021), add(s2_56951, me_56962), 0); })));
}
// binoc 26275
Value w8614(const Call& c) { Globals& G = *now_; (void)c;     Value t_57173 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t120360[] = {Value((num(t_57173) * 0.8))}; call(G.sin2_1006, undefined, t120360, uint32_t(1)); })))))});
}
// macaqueWalk 29940
Value w8702(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57450 = c[0]; Value x_57451 = c[1]; Value y_57452 = c[2]; Value m3_57453 = c[3]; Value o_57454 = c[4]; 
return f737(c2_57450, x_57451, y_57452, m3_57453, o_57454, get(G.KINDS3_1098, NM(2877), SITE(81674)), 1.0);
}
// function 30454
Value w8738(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_57573 = c.fn->held_()[0]; const Value n3_57572 = c.fn->held_()[1]; const double m3_57574 = num(c.fn->held_()[2]);  Value __57581 = c[0]; Value i_57582 = c[1]; 
return ({ const Value t121039 = self; ({ const Value t121040[] = {Value(f8737(i_57582, n3_57572, m3_57574)), side7_57573}; invoke(t121039, NM(2370), SITE(81855), t121040, uint32_t(2)); }); });
}
// passhotel 31517
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value K_57986 = c[0]; Value i_57987 = c[1]; Value B13_57988 = c[2]; Value T5_57989 = c[3]; 
Value P15_57990 = get(T5_57989, NM(663), SITE(82695)); Value wall5_57991 = ({ Value t122192 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t122192, Jmod(num(get(i_57987, NM(131), SITE(82696))), 3.0)); }); Value foot8_57992 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_57993 = ({ Value t122193 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t122193, Jmod(double(i32(num(get(i_57987, NM(131), SITE(82697)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof5_57994 = ({ const Value t122194[] = {K_57986, T5_57989, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top_1224, undefined, t122194, uint32_t(3)); });
(void)({ const Value t122195 = B13_57988; ({ const Value t122196[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t122197[] = {wall5_57991}; call(P15_57990, undefined, t122197, uint32_t(1)); })}; invoke(t122195, NM(229), SITE(82698), t122196, uint32_t(5)); }); });
(void)({ const Value t122198 = B13_57988; ({ const Value t122199[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t122200[] = {foot8_57992}; call(P15_57990, undefined, t122200, uint32_t(1)); }), Value(false)}; invoke(t122198, NM(229), SITE(82699), t122199, uint32_t(6)); }); });
(void)({ const Value t122201 = B13_57988; ({ const Value t122202[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof5_57994}; invoke(t122201, NM(293), SITE(82700), t122202, uint32_t(2)); }); });
{ double e_57996 = 0.0;
for (; (e_57996 < 4.0); (e_57996 = (e_57996 + 1.0))) {
{
double x_57997 = (3.9 + (e_57996 * 2.5));
if ((e_57996 == 3.0)) {
{
(void)({ const Value t122204 = B13_57988; ({ const Value t122205[] = {Value((x_57997 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t122206[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_57990, undefined, t122206, uint32_t(1)); })}; invoke(t122204, NM(229), SITE(82701), t122205, uint32_t(5)); }); });
(void)({ const Value t122207 = B13_57988; ({ const Value t122208[] = {listed({listed({listed({Value((x_57997 + 0.8)), Value(0.0)}), listed({Value((x_57997 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t122207, NM(261), SITE(82702), t122208, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t122209 = B13_57988; ({ const Value t122210[] = {Value(x_57997), Value(1.1), Value(1.1), Value(1.3), ({ const Value t122211[] = {K_57986, T5_57989, Value((0.2 + (0.2 * e_57996)))}; call(G.lit4_1220, undefined, t122211, uint32_t(3)); })}; invoke(t122209, NM(229), SITE(82703), t122210, uint32_t(5)); }); });
for (Walk t122212(listed({Value((-0.42)), Value(1.1)})); t122212.next();) { Value u_57998 = t122212.now();
(void)({ const Value t122213 = B13_57988; ({ const Value t122214[] = {add(Value(x_57997), u_57998), Value(1.1), Value(0.42), Value(1.3), ({ const Value t122215[] = {shut3_57993}; call(P15_57990, undefined, t122215, uint32_t(1)); }), Value(false)}; invoke(t122213, NM(229), SITE(82704), t122214, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t122216 = B13_57988; ({ const Value t122217[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t122218[] = {wall5_57991}; call(P15_57990, undefined, t122218, uint32_t(1)); })}; invoke(t122216, NM(229), SITE(82705), t122217, uint32_t(5)); }); });
(void)({ const Value t122219 = B13_57988; ({ const Value t122220[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t122221[] = {foot8_57992}; call(P15_57990, undefined, t122221, uint32_t(1)); }), Value(false)}; invoke(t122219, NM(229), SITE(82706), t122220, uint32_t(6)); }); });
(void)({ const Value t122222 = B13_57988; ({ const Value t122223[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof5_57994}; invoke(t122222, NM(293), SITE(82707), t122223, uint32_t(2)); }); });
(void)({ const Value t122224 = B13_57988; ({ const Value t122225[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t122226[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_57990, undefined, t122226, uint32_t(1)); })}; invoke(t122224, NM(229), SITE(82708), t122225, uint32_t(5)); }); });
(void)({ const Value t122227 = T5_57989; ({ const Value t122228[] = {B13_57988}; invoke(t122227, NM(435), SITE(82709), t122228, uint32_t(1)); }); });
{ double f3_57999 = 0.0;
for (; (f3_57999 < 2.0); (f3_57999 = (f3_57999 + 1.0))) {
{ double e_58000 = 0.0;
for (; (e_58000 < 5.0); (e_58000 = (e_58000 + 1.0))) {
{
double x_58001 = ((-8.6) + (e_58000 * 2.35)); double y_58002 = (4.15 + (f3_57999 * 2.35));
(void)({ const Value t122231 = B13_57988; ({ const Value t122232[] = {Value(x_58001), Value(y_58002), Value(1.0), Value(1.35), ({ const Value t122233[] = {K_57986, T5_57989, add(Value(0.1), ({ const Value t122234[] = {get(i_57987, NM(131), SITE(82710)), Value(e_58000), Value(f3_57999)}; call(G.hash_228, undefined, t122234, uint32_t(3)); }))}; call(G.lit4_1220, undefined, t122233, uint32_t(3)); })}; invoke(t122231, NM(229), SITE(82711), t122232, uint32_t(5)); }); });
(void)({ const Value t122235 = B13_57988; ({ const Value t122236[] = {listed({listed({listed({Value((x_58001 + 0.5)), Value(y_58002)}), listed({Value((x_58001 + 0.5)), Value((y_58002 + 1.35))})})}), Value(0.7)}; invoke(t122235, NM(261), SITE(82712), t122236, uint32_t(2)); }); });
for (Walk t122237(listed({Value((-0.42)), Value(1.0)})); t122237.next();) { Value u_58003 = t122237.now();
(void)({ const Value t122238 = B13_57988; ({ const Value t122239[] = {add(Value(x_58001), u_58003), Value(y_58002), Value(0.42), Value(1.35), ({ const Value t122240[] = {shut3_57993}; call(P15_57990, undefined, t122240, uint32_t(1)); }), Value(false)}; invoke(t122238, NM(229), SITE(82713), t122239, uint32_t(6)); }); });
}
}
} }
} }
Value who4_57995 = ({ const Value t122241[] = {get(K_57986, NM(144), SITE(82714)), get(i_57987, NM(77), SITE(82715))}; call(G.peopleAt_302, undefined, t122241, uint32_t(2)); });
(void)({ const Value t122242[] = {K_57986, B13_57988, T5_57989, ({ Value t122243 = listed({TX(6795), TX(6796), ((equal(who4_57995, TX(754)) || equal(who4_57995, TX(772))) ? TX(6797) : TX(6798))}); element(t122243, Jmod(double(i32(num(get(i_57987, NM(131), SITE(82716)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_1221, undefined, t122242, uint32_t(8)); });
if (!truthy(get(T5_57989, NM(414), SITE(82717)))) {
{
double w_58004 = (-Jsign(num(({ const Value t122247 = ({ Value t122245; t122245 = ({ const Value t122246 = get(K_57986, NM(145), SITE(82718)); if (t122246.none()) goto L122244; get(t122246, NM(288), SITE(82719)); }); L122244: t122245; }); truthy(t122247) ? t122247 : Value(1.0); })))); double t_58005 = (num(get(K_57986, NM(148), SITE(82720))) * 3.0);
Value red_58006 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_58007 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_58008 = (equal(who4_57995, TX(754)) || equal(who4_57995, TX(772))); bool south_58009 = (equal(who4_57995, TX(711)) || equal(who4_57995, TX(352)));
(void)({ const Value t122248 = listed({listed({Value((-11.4)), (south_58009 ? listed({WH_58007, red_58006}) : listed({red_58006, WH_58007, red_58006}))}), listed({Value((-15.0)), (south_58009 ? null : listed({red_58006, WH_58007, red_58006}))})}); ({ const Value t122249[] = {Value(function(w8849, "", 2, {B13_57988, Value(t_58005), Value(w_58004), P15_57990, Value(swiss_58008), red_58006, WH_58007}, 2))}; invoke(t122248, NM(21), SITE(82721), t122249, uint32_t(1)); }); });
(void)({ const Value t122250 = B13_57988; ({ const Value t122251[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t122250, NM(229), SITE(82722), t122251, uint32_t(5)); }); });
{ double e_58027 = 0.0;
for (; (e_58027 < 4.0); (e_58027 = (e_58027 + 1.0))) {
{ double g_58028 = 0.0;
for (; ({ double t122254 = g_58028; (t122254 < (9.0 - e_58027)); }); (g_58028 = (g_58028 + 1.0))) {
(void)({ const Value t122255 = B13_57988; ({ const Value t122256[] = {Value(({ double t122257 = (14.8 + (g_58028 * 0.28)); (t122257 + (e_58027 * 0.14)); })), Value((0.16 + (e_58027 * 0.26))), Value(0.14), ({ const Value t122258[] = {(truthy(double(i32(e_58027) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_57990, undefined, t122258, uint32_t(1)); })}; invoke(t122255, NM(246), SITE(82723), t122256, uint32_t(4)); }); });
} }
} }
if (less(get(K_57986, NM(347), SITE(82724)), Value(0.4), 0)) {
(void)({ const Value t122259[] = {B13_57988, T5_57989, Value((-19.6)), Value(5.0)}; call(G.bikeRow_1225, undefined, t122259, uint32_t(4)); });
}
}
}
return undefined;
}
// function 33265
Value w8989(const Call& c) { (void)c;     Value a2_58609 = c[0]; 
return ({ const Value t124433 = a2_58609; ({ const Value t124434[] = {Value(1.0)}; invoke(t124433, NM(951), SITE(84361), t124434, uint32_t(1)); }); });
}
// roll4 37537
static Sleeper g9046(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_58770 = c.fn->held_()[0]; const Value b_58771 = c.fn->held_()[1]; const Value S37_58768 = c.fn->held_()[2]; Value x_58773 = c[0]; Value end_58774 = c[1]; 
(void)({ const Value t125312 = TX(1906); set(a2_58770, NM(476), t125312, SITE(85010)); t125312; });
(void)({ const Value t125313 = TX(1906); set(a2_58770, NM(138), t125313, SITE(85011)); t125313; });
double dir_58775 = (less(x_58773, get(a2_58770, NM(7), SITE(85012)), 0) ? (-1.0) : 1.0);
(void)({ const double t125315 = ({ const double t125314 = dir_58775; set(b_58771, NM(139), Value(t125314), SITE(85013)); t125314; }); set(a2_58770, NM(139), Value(t125315), SITE(85014)); t125315; });
while ((((num(x_58773) - num(get(a2_58770, NM(7), SITE(85015)))) * dir_58775) > 0.0)) {
{
Value dt_58776 = (co_await Rest{undefined});
if (truthy(({ const Value t125316 = get(S37_58768, NM(896), SITE(85016)); ({ const Value t125317[] = {add(get(a2_58770, NM(7), SITE(85017)), Value((dir_58775 * 1.2))), get(a2_58770, NM(133), SITE(85018)), get(a2_58770, NM(7), SITE(85019)), get(a2_58770, NM(133), SITE(85020))}; invoke(t125316, NM(968), SITE(85021), t125317, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t125318 = a2_58770; const Value t125320 = get(t125318, NM(7), SITE(85022)); const Value t125321 = add(t125320, Value(((dir_58775 * 3.4) * num(dt_58776)))); set(t125318, NM(7), t125321, SITE(85023)); t125321; });
(void)({ const Value t125322 = add(get(a2_58770, NM(7), SITE(85024)), Value((dir_58775 * 0.1))); set(b_58771, NM(7), t125322, SITE(85025)); t125322; });
}
}
co_return undefined;
}
Value w9046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 38766
Value w9119(const Call& c) { (void)c;     Value x_58975 = c[0]; Value z_58976 = c[1]; Value b_58977 = c[2]; Value X_58978 = c[3]; Value Z6_58979 = c[4]; Value w_58980 = c[5]; Value d_58981 = c[6]; 
double u_58982 = ((num(x_58975) - num(X_58978)) / num(w_58980)); double v_58983 = ((num(z_58976) - num(Z6_58979)) / num(d_58981));
return Value(((u_58982 * u_58982) + (v_58983 * v_58983)));
}
// leave 39382
Value w9182(const Call& c) { (void)c; Value self = c.self;  const Value g_59176 = c.fn->held_()[0]; const Value L3_59177 = c.fn->held_()[1];   
(void)({ const bool t127389 = false; set(g_59176, NM(518), Value(t127389), SITE(86558)); t127389; });
(void)({ const Value t127390 = get(g_59176, NM(147), SITE(86559)); set(g_59176, NM(75), t127390, SITE(86560)); t127390; });
(void)({ const Value t127391 = L3_59177; ({ const Value t127392[] = {TX(4767), Value((-16.0)), self, Value(0.8)}; invoke(t127391, NM(930), SITE(86561), t127392, uint32_t(4)); }); });
return undefined;
}
// all 39643
Value w9209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_59290 = Value(array());
for (Walk t127822(get(self, NM(2913), SITE(87002))); t127822.next();) { Value S37_59291 = t127822.now();
(void)({ const Value t127823 = l_59290; ({ Arr* t127824 = array(1); spread(t127824, get(S37_59291, NM(198), SITE(87003))); const Value t127824r = invoke(t127823, NM(2), SITE(87004), t127824->a, uint32_t(t127824->n)); keep(t127824); t127824r; }); });
}
if (truthy(get(self, NM(2916), SITE(87005)))) {
(void)({ const Value t127825 = l_59290; ({ Arr* t127826 = array(1); spread(t127826, get(get(self, NM(2916), SITE(87006)), NM(198), SITE(87007))); const Value t127826r = invoke(t127825, NM(2), SITE(87008), t127826->a, uint32_t(t127826->n)); keep(t127826); t127826r; }); });
}
return l_59290;
}
// function 39750
Value w9232(const Call& c) { (void)c;   const Value p_59350 = c.fn->held_()[0];  Value S37_59351 = c[0]; 
return ({ const bool t128039 = ({ Value t128036 = get(get(S37_59351, NM(919), SITE(87202)), NM(49), SITE(87203)); equal(t128036, get(p_59350, NM(49), SITE(87204))); }); t128039 ? Value(t128039) : ({ const Value t128038 = get(p_59350, NM(933), SITE(87205)); !truthy(t128038) ? t128038 : Value(({ Value t128037 = get(get(S37_59351, NM(919), SITE(87206)), NM(933), SITE(87207)); equal(t128037, get(p_59350, NM(933), SITE(87208))); })); }); });
}
// dark 39995
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59536 = c[0]; 
return add(TX(1395), ({ const Value t128444 = ({ const Value t128442 = ({ const Value t128441[] = {q2_59536}; call(G.hx4_1351, undefined, t128441, uint32_t(1)); }); ({ const Value t128443[] = {Value(function(w9288, "", 1, {}, 2))}; invoke(t128442, NM(16), SITE(87574), t128443, uint32_t(1)); }); }); ({ const Value t128445[] = {TX(2)}; invoke(t128444, NM(17), SITE(87575), t128445, uint32_t(1)); }); }));
}
// step 41682
Value w9403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t129964 = c[0]; needObject(t129964); Value s2_60301 = get(t129964, NM(77), SITE(88561)); Value v_60302 = get(t129964, NM(182), SITE(88562)); Value time_60303 = get(t129964, NM(148), SITE(88563)); Value t129965 = get(t129964, NM(58), SITE(88564)); if (t129965.undef()) t129965 = Value(4.6); Value len2_60304 = t129965; Value t129966 = get(t129964, NM(218), SITE(88565)); if (t129966.undef()) t129966 = Value(0.0); Value dark5_60305 = t129966; Value here3_60306 = get(t129964, NM(145), SITE(88566)); Value doy_60307 = get(t129964, NM(348), SITE(88567)); Value t129967 = get(t129964, NM(1417), SITE(88568)); if (t129967.undef()) t129967 = Value(array()); Value cars6_60308 = t129967; Value t129968 = get(t129964, NM(1357), SITE(88569)); if (t129968.undef()) t129968 = Value((-99.0)); Value alarm_60309 = t129968; Value t129969 = get(t129964, NM(499), SITE(88570)); if (t129969.undef()) t129969 = Value(false); Value over22_60310 = t129969; 
(void)({ const Value t129970 = over22_60310; set(self, NM(499), t129970, SITE(88571)); t129970; });
Value dt_60311 = (looseEqual(get(self, NM(147), SITE(88573)), null) ? Value(0.0) : ({ const Value t129971[] = {Value((num(time_60303) - num(get(self, NM(147), SITE(88572))))), Value(0.0), Value(0.25)}; call(G.clamp4_224, undefined, t129971, uint32_t(3)); })); bool jump_60312 = (looseEqual(get(self, NM(147), SITE(88574)), null) || (std::fabs((num(s2_60301) - num(get(self, NM(77), SITE(88575))))) > 400.0));
(void)({ const Value t129972 = time_60303; set(self, NM(147), t129972, SITE(88576)); t129972; });
(void)({ const Value t129973 = s2_60301; set(self, NM(77), t129973, SITE(88577)); t129973; });
(void)({ const Value t129974 = v_60302; set(self, NM(182), t129974, SITE(88578)); t129974; });
(void)({ const Value t129975 = dark5_60305; set(self, NM(218), t129975, SITE(88579)); t129975; });
(void)({ const Value t129976 = here3_60306; set(self, NM(145), t129976, SITE(88580)); t129976; });
(void)({ const Value t129977 = doy_60307; set(self, NM(348), t129977, SITE(88581)); t129977; });
if (!truthy(get(get(get(self, NM(4), SITE(88582)), NM(78), SITE(88583)), NM(2787), SITE(88584)))) {
return undefined;
}
Value R4_60313 = get(self, NM(213), SITE(88585)); double a2_60314 = std::floor(({ double t129978 = (num(s2_60301) - 900.0); (t129978 / G.CELL6_1393); })); double b_60315 = std::floor(({ Value t129979 = add(s2_60301, R4_60313); (num(t129979) / G.CELL6_1393); }));
{ double n3_60316 = a2_60314;
for (; (n3_60316 <= b_60315); (n3_60316 = (n3_60316 + 1.0))) {
{
Value p_60317 = ({ const Value t129981 = self; ({ const Value t129982[] = {Value(n3_60316)}; invoke(t129981, NM(853), SITE(88586), t129982, uint32_t(1)); }); });
if (truthy(({ const Value t129988 = ({ const bool t129985 = !truthy(p_60317); t129985 ? Value(t129985) : ({ const Value t129983 = get(self, NM(818), SITE(88587)); ({ const Value t129984[] = {Value(n3_60316)}; invoke(t129983, NM(57), SITE(88588), t129984, uint32_t(1)); }); }); }); truthy(t129988) ? t129988 : ({ const Value t129986 = get(self, NM(885), SITE(88589)); ({ const Value t129987[] = {Value(n3_60316)}; invoke(t129986, NM(57), SITE(88590), t129987, uint32_t(1)); }); }); }))) {
continue;
}
double d_60318 = (num(get(p_60317, NM(77), SITE(88591))) - num(s2_60301));
if ((less(Value(d_60318), R4_60313, 1) || ((d_60318 < (-60.0)) && !jump_60312))) {
continue;
}
if ((d_60318 < Jmin(400.0, (num(R4_60313) * 0.6)))) {
{
(void)({ const Value t129989 = get(self, NM(885), SITE(88592)); ({ const Value t129990[] = {Value(n3_60316), Value(1.0)}; invoke(t129989, NM(194), SITE(88593), t129990, uint32_t(2)); }); });
continue;
}
}
Value g_60319 = ({ const Value t129991 = self; ({ const Value t129992[] = {p_60317}; invoke(t129991, NM(1215), SITE(88594), t129992, uint32_t(1)); }); });
if (truthy(g_60319)) {
(void)({ const Value t129993 = get(self, NM(818), SITE(88595)); ({ const Value t129994[] = {Value(n3_60316), g_60319}; invoke(t129993, NM(194), SITE(88596), t129994, uint32_t(2)); }); });
} else {
(void)({ const Value t129995 = get(self, NM(885), SITE(88597)); ({ const Value t129996[] = {Value(n3_60316), Value(1.0)}; invoke(t129995, NM(194), SITE(88598), t129996, uint32_t(2)); }); });
}
}
} }
for (Walk t129997(({ const Value t129998 = get(self, NM(885), SITE(88599)); invoke(t129998, NM(458), SITE(88600), nullptr, uint32_t(0)); })); t129997.next();) { Value n3_60320 = t129997.now();
if (({ double t130000 = std::fabs((({ Value t129999 = add(n3_60320, Value(0.5)); (num(t129999) * G.CELL6_1393); }) - num(s2_60301))); (t130000 > (G.CELL6_1393 * 1.5)); })) {
(void)({ const Value t130001 = get(self, NM(885), SITE(88601)); ({ const Value t130002[] = {n3_60320}; invoke(t130001, NM(516), SITE(88602), t130002, uint32_t(1)); }); });
}
}
for (Walk t130003(get(self, NM(818), SITE(88603))); t130003.next();) { const Value t130004 = listOf(t130003.now()); Value n3_60321 = element(t130004, 0.0); Value g_60322 = element(t130004, 1.0);
{
if (({ double t130005 = std::fabs((num(get(g_60322, NM(77), SITE(88604))) - num(s2_60301))); less(Value(t130005), add(R4_60313, Value(900.0)), 1); })) {
{
(void)({ const Value t130006 = get(self, NM(818), SITE(88605)); ({ const Value t130007[] = {n3_60321}; invoke(t130006, NM(516), SITE(88606), t130007, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t130008 = self; ({ const Value t130009[] = {g_60322, dt_60311, s2_60301, v_60302, len2_60304, cars6_60308, Value(((num(time_60303) - num(alarm_60309)) < 4.0))}; invoke(t130008, NM(1473), SITE(88607), t130009, uint32_t(7)); }); });
}
}
return undefined;
}
// bezierCurveTo 42091
Value w9425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60407 = c[0]; Value b_60408 = c[1]; Value c2_60409 = c[2]; Value d_60410 = c[3]; Value x_60411 = c[4]; Value y_60412 = c[5]; 
const Value t130217 = listOf(get(self, NM(53), SITE(88840))); Value X_60413 = element(t130217, 0.0); Value Y_60414 = element(t130217, 1.0);
{ double e_60415 = 1.0;
for (; (e_60415 <= 16.0); (e_60415 = (e_60415 + 1.0))) {
{
double t_60416 = (e_60415 / 16.0); double u_60417 = (1.0 - t_60416);
(void)({ const Value t130219 = get(self, NM(581), SITE(88841)); ({ const Value t130220[] = {listed({Value(({ double t130223 = ({ double t130222 = ({ double t130221 = (((u_60417 * u_60417) * u_60417) * num(X_60413)); (t130221 + ((((3.0 * u_60417) * u_60417) * t_60416) * num(a2_60407))); }); (t130222 + ((((3.0 * u_60417) * t_60416) * t_60416) * num(c2_60409))); }); (t130223 + (((t_60416 * t_60416) * t_60416) * num(x_60411))); })), Value(({ double t130226 = ({ double t130225 = ({ double t130224 = (((u_60417 * u_60417) * u_60417) * num(Y_60414)); (t130224 + ((((3.0 * u_60417) * u_60417) * t_60416) * num(b_60408))); }); (t130225 + ((((3.0 * u_60417) * t_60416) * t_60416) * num(d_60410))); }); (t130226 + (((t_60416 * t_60416) * t_60416) * num(y_60412))); }))})}; invoke(t130219, NM(2), SITE(88842), t130220, uint32_t(1)); }); });
}
} }
return undefined;
}
// racer 46820
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value i_60891 = c[0]; Value coat3_60892 = c[1]; Value bare6_60893 = c[2]; 
return ({ Obj* t131167 = object(4); t131167->put(NM(84), TX(7009)); t131167->put(NM(156), TX(7010)); t131167->put(NM(98), (truthy(bare6_60893) ? null : TX(1618))); copyInto(t131167, ({ const Value t131168[] = {i_60891, coat3_60892}; call(G.dress_1518, undefined, t131168, uint32_t(2)); })); Value{t131167}; });
}
// ease 48183
Value w9594(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1679;
}
// by3 48308
Value f9644(Value f3_60935, Value l_60933) { 
return ({ const Value t131235 = l_60933; ({ const Value t131236[] = {f3_60935}; invoke(t131235, NM(52), SITE(89372), t131236, uint32_t(1)); }); });
}
// function 48475
Value w9690(const Call& c) { Globals& G = *now_; (void)c;   const double S03_61038 = num(c.fn->held_()[0]); const Value someLane_61052 = c.fn->held_()[1]; const Value on13_61061 = c.fn->held_()[2]; const Value area5_61044 = c.fn->held_()[3]; const Value w_61036 = c.fn->held_()[4]; const Value free4_61046 = c.fn->held_()[5]; const Value N8_61039 = c.fn->held_()[6]; const Value out10_61035 = c.fn->held_()[7];  Value h4_61123 = c[0]; 
double X_61124 = (S03_61038 + (5.0 * num(({ const Value t131599[] = {Value((1.0 + (9.0 * num(({ const Value t131600[] = {Value(0.0)}; call(h4_61123, undefined, t131600, uint32_t(1)); })))))}; call(G.floor4_1528, undefined, t131599, uint32_t(1)); })))); double o_61125 = ({ double t131605 = f9686(Value(X_61124), ({ const Value t131601[] = {Value(1.0)}; call(h4_61123, undefined, t131601, uint32_t(1)); }), w_61036); (t131605 + ({ double t131604 = (less(({ const Value t131602[] = {Value(2.0)}; call(h4_61123, undefined, t131602, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t131604 * (1.25 + (0.3 * num(({ const Value t131603[] = {Value(3.0)}; call(h4_61123, undefined, t131603, uint32_t(1)); }))))); })); }); double a2_61126 = (0.3 + (0.4 * num(({ const Value t131606[] = {Value(4.0)}; call(h4_61123, undefined, t131606, uint32_t(1)); })))); double b_61127 = (0.25 + (0.3 * num(({ const Value t131607[] = {Value(5.0)}; call(h4_61123, undefined, t131607, uint32_t(1)); }))));
if (truthy(f9688(Value((X_61124 - 2.0)), Value((X_61124 + 2.0)), free4_61046, N8_61039))) {
(void)f9676(listed({listed({Value((X_61124 - a2_61126)), Value((o_61125 - b_61127))}), listed({Value((X_61124 + (a2_61126 * 0.8))), Value((o_61125 - (b_61127 * 0.9)))}), listed({Value((X_61124 + a2_61126)), Value((o_61125 + (b_61127 * 0.8)))}), listed({Value((X_61124 - (a2_61126 * 0.7))), Value((o_61125 + b_61127))})}), Value(0.66), undefined, out10_61035);
}
return undefined;
}
// wo 48774
Value w9744(const Call& c) { Globals& G = *now_; (void)c;     Value x_61420 = c[0]; Value y_61421 = c[1]; 
return ({ const Value t132103[] = {G.G7_1555, x_61420, y_61421}; call(G.read2_1561, undefined, t132103, uint32_t(3)); });
}
// byHand 49947
Value w9818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_62033 = c[0]; Value W9_62034 = c[1]; Value dt_62035 = c[2]; Value here3_62036 = c[3]; 
if ((equal(({ Value t132969; t132969 = ({ const Value t132970 = W9_62034; if (t132970.none()) goto L132968; get(t132970, NM(966), SITE(89877)); }); L132968: t132969; }), TX(7016)) && !truthy(kind3_62033))) {
{
Value e2_62044 = ({ const Value t132971[] = {Value(1.0), ({ const Value t132972[] = {get(get(W9_62034, NM(2939), SITE(89878)), NM(873), SITE(89879)), Value(0.0), Value(0.14)}; call(G.ease_227, undefined, t132972, uint32_t(3)); }), ({ const Value t132973 = get(W9_62034, NM(878), SITE(89880)); !t132973.none() ? t132973 : Value(1.0); })}; call(G.mix3_225, undefined, t132971, uint32_t(3)); });
if (less(e2_62044, Value(1.0), 0)) {
for (Walk t132974(G.OF2_1603); t132974.next();) { Value k_62045 = t132974.now();
(void)({ const Value t132975 = get(get(self, NM(115), SITE(89881)), NM(120), SITE(89882)); const Value t132976 = k_62045; const Value t132977 = element(t132975, t132976); const double t132978 = (num(t132977) * num(e2_62044)); put(t132975, t132976, Value(t132978)); t132978; });
}
}
}
}
Value q2_62037 = ({ const Value t132980 = self; Value t132979 = get(t132980, NM(579), SITE(89883)); if (!truthy(t132979)) { t132979 = made(SHAPE(1586), {Value(0.0), Value(object())}); set(t132980, NM(579), t132979, SITE(89884)); } t132979; }); bool first3_62038 = less(get(self, NM(140), SITE(89885)), Value(2.0), 0); double e_62039 = (first3_62038 ? 1.0 : (1.0 - std::exp(((-num(dt_62035)) / 1.6)))); Value to_62040 = (truthy(kind3_62033) ? element(G.SKIES_1601, kind3_62033) : null);
(void)({ const Value t132981 = q2_62037; const Value t132983 = get(t132981, NM(126), SITE(89886)); const Value t132984 = add(t132983, Value((({ double t132985 = (truthy(to_62040) ? 1.0 : 0.0); (t132985 - num(get(q2_62037, NM(126), SITE(89887)))); }) * e_62039))); set(t132981, NM(126), t132984, SITE(89888)); t132984; });
if (less(get(q2_62037, NM(126), SITE(89889)), Value(0.001), 0)) {
{
(void)({ const double t132986 = 0.0; set(q2_62037, NM(126), Value(t132986), SITE(89890)); t132986; });
(void)({ const Value t132987 = Value(object()); set(q2_62037, NM(120), t132987, SITE(89891)); t132987; });
return undefined;
}
}
Value size2_62041 = (truthy(({ const Value t132991 = ({ const Value t132990 = to_62040; !truthy(t132990) ? t132990 : Value(equal(get(W9_62034, NM(966), SITE(89895)), TX(7016))); }); !truthy(t132991) ? t132991 : Value(less(element(get(to_62040, NM(154), SITE(89896)), 0.0), Value(0.1), 1)); })) ? ({ const Value t132988[] = {Value((0.25 + ({ double t132989 = (0.75 * num(get(get(W9_62034, NM(2939), SITE(89892)), NM(873), SITE(89893)))); (t132989 / num(element(get(to_62040, NM(154), SITE(89894)), 0.0))); })))}; call(G.clamp4_224, undefined, t132988, uint32_t(1)); }) : Value(1.0)); double on13_62042 = ({ double t132997 = ({ Value t132994 = get(q2_62037, NM(126), SITE(89897)); (num(t132994) * (1.0 - num(({ const Value t132992[] = {({ const Value t132993 = get(here3_62036, NM(128), SITE(89898)); truthy(t132993) ? t132993 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t132992, uint32_t(3)); })))); }); (t132997 * (1.0 - num(({ const Value t132995[] = {({ const Value t132996 = get(here3_62036, NM(204), SITE(89899)); truthy(t132996) ? t132996 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t132995, uint32_t(3)); })))); }); Value a2_62043 = get(get(self, NM(115), SITE(89900)), NM(120), SITE(89901));
for (Walk t132998(G.OF2_1603); t132998.next();) { Value k_62046 = t132998.now();
{
if (truthy(to_62040)) {
(void)({ Value t133006 = get(q2_62037, NM(120), SITE(89905)); ({ const Value t133005 = ({ Value t133004 = ({ const Value t132999 = element(get(q2_62037, NM(120), SITE(89902)), k_62046); truthy(t132999) ? t132999 : Value(0.0); }); add(t133004, Value(({ double t133003 = ({ double t133002 = (num(({ const Value t133000 = element(to_62040, k_62046); truthy(t133000) ? t133000 : Value(0.0); })) * num(size2_62041)); (t133002 - num(({ const Value t133001 = element(get(q2_62037, NM(120), SITE(89903)), k_62046); truthy(t133001) ? t133001 : Value(0.0); }))); }); (t133003 * (less(get(q2_62037, NM(126), SITE(89904)), Value(0.02), 0) ? 1.0 : e_62039)); }))); }); put(t133006, k_62046, t133005); t133005; }); });
}
(void)({ const Value t133009 = ({ const Value t133007[] = {element(a2_62043, k_62046), ({ const Value t133008 = element(get(q2_62037, NM(120), SITE(89906)), k_62046); truthy(t133008) ? t133008 : Value(0.0); }), Value(on13_62042)}; call(G.mix3_225, undefined, t133007, uint32_t(3)); }); put(a2_62043, k_62046, t133009); t133009; });
}
}
return undefined;
}
// state 51274
Value w9893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62419 = c[0]; 
const Value t134370 = o_62419; needObject(t134370); Value t134371 = get(t134370, NM(1208), SITE(91220)); if (t134371.undef()) t134371 = Value(0.0); Value storm_62420 = t134371; Value t134372 = get(t134370, NM(1368), SITE(91221)); if (t134372.undef()) t134372 = Value(0.0); Value twister_62421 = t134372; Value t134373 = get(t134370, NM(128), SITE(91222)); if (t134373.undef()) t134373 = Value(0.0); Value rain2_62422 = t134373; Value t134374 = get(t134370, NM(918), SITE(91223)); if (t134374.undef()) t134374 = Value(0.0); Value snowy7_62423 = t134374;
return made(SHAPE(1602), {({ const Value t134375[] = {Value(Jmax(num(storm_62420), (0.95 * num(({ const Value t134376[] = {twister_62421, Value(0.4), Value(1.0)}; call(G.ease_227, undefined, t134376, uint32_t(3)); })))))}; call(G.clamp4_224, undefined, t134375, uint32_t(1)); }), Value((num(rain2_62422) * (1.0 - num(snowy7_62423)))), Value((num(rain2_62422) * num(snowy7_62423))), Value(less(get(o_62419, NM(129), SITE(91224)), Value(3.0), 0))});
}
// snowman 51830
Value w9935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62630 = c[0]; Value P15_62631 = c[1]; Value r_62632 = c[2]; Value thumb_62633 = c[3]; 
Value w_62634 = get(c2_62630, NM(177), SITE(91837));
(void)({ const Value t135225 = ({ const Value t135224[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_62631, undefined, t135224, uint32_t(1)); }); set(c2_62630, NM(25), t135225, SITE(91838)); t135225; });
for (Walk t135226(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t135226.next();) { const Value t135227 = listOf(t135226.now()); Value y_62635 = element(t135227, 0.0); Value R4_62636 = element(t135227, 1.0);
{
(void)({ const Value t135228 = c2_62630; invoke(t135228, NM(174), SITE(91839), nullptr, uint32_t(0)); });
(void)({ const Value t135229 = c2_62630; ({ const Value t135230[] = {Value(0.0), y_62635, R4_62636, Value(0.0), Value(G.TAU27_1659)}; invoke(t135229, NM(190), SITE(91840), t135230, uint32_t(5)); }); });
(void)({ const Value t135231 = c2_62630; invoke(t135231, NM(176), SITE(91841), nullptr, uint32_t(0)); });
(void)({ const double t135232 = (num(w_62634) * 0.7); set(c2_62630, NM(177), Value(t135232), SITE(91842)); t135232; });
(void)({ const Value t135233 = c2_62630; invoke(t135233, NM(178), SITE(91843), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t135235 = ({ const Value t135234[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_62631, undefined, t135234, uint32_t(1)); }); set(c2_62630, NM(25), t135235, SITE(91844)); t135235; });
(void)({ const Value t135236 = c2_62630; invoke(t135236, NM(174), SITE(91845), nullptr, uint32_t(0)); });
(void)({ const Value t135237 = c2_62630; ({ const Value t135238[] = {Value(0.2), Value(1.74)}; invoke(t135237, NM(181), SITE(91846), t135238, uint32_t(2)); }); });
(void)({ const Value t135239 = c2_62630; ({ const Value t135240[] = {Value(0.52), Value(1.68)}; invoke(t135239, NM(180), SITE(91847), t135240, uint32_t(2)); }); });
(void)({ const Value t135241 = c2_62630; ({ const Value t135242[] = {Value(0.21), Value(1.64)}; invoke(t135241, NM(180), SITE(91848), t135242, uint32_t(2)); }); });
(void)({ const Value t135243 = c2_62630; invoke(t135243, NM(176), SITE(91849), nullptr, uint32_t(0)); });
(void)({ const Value t135245 = ({ const Value t135244[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_62631, undefined, t135244, uint32_t(1)); }); set(c2_62630, NM(25), t135245, SITE(91850)); t135245; });
(void)({ const Value t135246 = c2_62630; invoke(t135246, NM(174), SITE(91851), nullptr, uint32_t(0)); });
(void)({ const Value t135247 = c2_62630; ({ const Value t135248[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_1659)}; invoke(t135247, NM(190), SITE(91852), t135248, uint32_t(5)); }); });
for (Walk t135249(listed({Value(1.05), Value(1.25)})); t135249.next();) { Value y_62637 = t135249.now();
{
(void)({ const Value t135250 = c2_62630; ({ const Value t135251[] = {Value(0.34), y_62637}; invoke(t135250, NM(181), SITE(91853), t135251, uint32_t(2)); }); });
(void)({ const Value t135252 = c2_62630; ({ const Value t135253[] = {Value(0.32), y_62637, Value(0.035), Value(0.0), Value(G.TAU27_1659)}; invoke(t135252, NM(190), SITE(91854), t135253, uint32_t(5)); }); });
}
}
(void)({ const Value t135254 = c2_62630; invoke(t135254, NM(176), SITE(91855), nullptr, uint32_t(0)); });
if (less(r_62632, Value(0.6), 0)) {
{
(void)({ const Value t135255 = c2_62630; ({ const Value t135256[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t135255, NM(44), SITE(91856), t135256, uint32_t(4)); }); });
(void)({ const Value t135257 = c2_62630; ({ const Value t135258[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t135257, NM(44), SITE(91857), t135258, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135260 = ({ const Value t135259[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_62631, undefined, t135259, uint32_t(1)); }); set(c2_62630, NM(25), t135260, SITE(91858)); t135260; });
(void)({ const Value t135261 = c2_62630; invoke(t135261, NM(174), SITE(91859), nullptr, uint32_t(0)); });
(void)({ const Value t135262 = c2_62630; ({ const Value t135263[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t135262, NM(190), SITE(91860), t135263, uint32_t(5)); }); });
(void)({ const Value t135264 = c2_62630; invoke(t135264, NM(176), SITE(91861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t135266 = ({ const Value t135265[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_62631, undefined, t135265, uint32_t(1)); }); set(c2_62630, NM(173), t135266, SITE(91862)); t135266; });
(void)({ const double t135267 = Jmax(0.05, num(w_62634)); set(c2_62630, NM(177), Value(t135267), SITE(91863)); t135267; });
(void)({ const Value t135268 = c2_62630; invoke(t135268, NM(174), SITE(91864), nullptr, uint32_t(0)); });
(void)({ const Value t135269 = c2_62630; ({ const Value t135270[] = {Value((-0.3)), Value(1.3)}; invoke(t135269, NM(181), SITE(91865), t135270, uint32_t(2)); }); });
(void)({ const Value t135271 = c2_62630; ({ const Value t135272[] = {Value((-0.75)), Value(1.05)}; invoke(t135271, NM(180), SITE(91866), t135272, uint32_t(2)); }); });
if (truthy(thumb_62633)) {
{
(void)({ const Value t135273 = c2_62630; ({ const Value t135274[] = {Value(0.3), Value(1.28)}; invoke(t135273, NM(181), SITE(91867), t135274, uint32_t(2)); }); });
(void)({ const Value t135275 = c2_62630; ({ const Value t135276[] = {Value(0.8), Value(1.36)}; invoke(t135275, NM(180), SITE(91868), t135276, uint32_t(2)); }); });
(void)({ const Value t135277 = c2_62630; ({ const Value t135278[] = {Value(0.84), Value(1.58)}; invoke(t135277, NM(180), SITE(91869), t135278, uint32_t(2)); }); });
(void)({ const Value t135279 = c2_62630; ({ const Value t135280[] = {Value(0.8), Value(1.36)}; invoke(t135279, NM(181), SITE(91870), t135280, uint32_t(2)); }); });
(void)({ const Value t135281 = c2_62630; ({ const Value t135282[] = {Value(0.96), Value(1.36)}; invoke(t135281, NM(180), SITE(91871), t135282, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t135283 = c2_62630; ({ const Value t135284[] = {Value(0.3), Value(1.28)}; invoke(t135283, NM(181), SITE(91872), t135284, uint32_t(2)); }); });
(void)({ const Value t135285 = c2_62630; ({ const Value t135286[] = {Value(0.72), Value(1.5)}; invoke(t135285, NM(180), SITE(91873), t135286, uint32_t(2)); }); });
}
}
(void)({ const Value t135287 = c2_62630; invoke(t135287, NM(178), SITE(91874), nullptr, uint32_t(0)); });
return undefined;
}
// hitch 52056
Value w9952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62741 = c[0]; Value out10_62742 = c[1]; 
const Value t135570 = K_62741; needObject(t135570); Value here3_62743 = get(t135570, NM(145), SITE(92164));
if (truthy(({ const bool t135571 = !less(get(here3_62743, NM(2958), SITE(92165)), Value(1.4), 1); t135571 ? Value(t135571) : get(K_62741, NM(430), SITE(92166)); }))) {
return undefined;
}
double G17_62744 = 5200.0; Value S37_62745 = get(get(self, NM(4), SITE(92167)), NM(131), SITE(92168));
{ Box* i_62746 = box(Value(std::floor(((num(get(K_62741, NM(142), SITE(92169))) - 5.0) / G17_62744))));
for (bool t135572 = false;; t135572 = true) { if (t135572) { i_62746 = box(i_62746->v); (i_62746->v = Value((num(i_62746->v) + 1.0)));
 } if (!({ Value t135573 = i_62746->v; less(t135573, Value(std::floor((num(add(get(K_62741, NM(143), SITE(92170)), Value(5.0))) / G17_62744))), 2); })) break;
{
double X_62747 = (num(({ Value t135575 = add(i_62746->v, Value(0.2)); add(t135575, Value((0.6 * num(({ const Value t135574[] = {S37_62745, Value(1340.0), i_62746->v}; call(G.hash_228, undefined, t135574, uint32_t(3)); }))))); })) * G17_62744);
if (((((X_62747 < (num(get(K_62741, NM(142), SITE(92171))) - 3.0)) || less(Value(X_62747), add(get(K_62741, NM(143), SITE(92172)), Value(3.0)), 1)) || less(({ const Value t135576[] = {S37_62745, Value(1341.0), i_62746->v}; call(G.hash_228, undefined, t135576, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t135577 = K_62741; ({ const Value t135578[] = {Value(X_62747), Value(40.0)}; invoke(t135577, NM(320), SITE(92173), t135578, uint32_t(2)); }); })))) {
continue;
}
Value z_62748 = add(get(K_62741, NM(1498), SITE(92174)), Value(1.6));
(void)({ const Value t135579 = out10_62742; ({ const Value t135580[] = {listed({z_62748, Value(function(w9953, "", 0, {K_62741, z_62748, here3_62743, Value(X_62747), S37_62745, Value(reinterpret_cast<uint64_t>(i_62746), 0), self}, 2))})}; invoke(t135579, NM(2), SITE(92175), t135580, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 52483
Value w9991(const Call& c) { (void)c;   const double w_63043 = num(c.fn->held_()[0]);  Value q2_63045 = c[0]; 
return Value((num(q2_63045) - w_63043));
}
// extinguisher 53786
Value w10102(const Call& c) { Globals& G = *now_; (void)c;     Value p_64000 = c[0]; Value t138060 = c[1]; if (t138060.undef()) t138060 = Value(object()); Value s2_64001 = t138060; 
(void)({ const Value t138061 = p_64000; ({ const Value t138062[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3729), Value(1.0), Value(0.035)}; invoke(t138061, NM(152), SITE(94068), t138062, uint32_t(7)); }); });
(void)({ const Value t138063 = p_64000; ({ const Value t138064[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1690}; invoke(t138063, NM(152), SITE(94069), t138064, uint32_t(5)); }); });
(void)({ const Value t138065 = p_64000; ({ const Value t138066[] = {TX(7152), Value(0.0), G.BLACK5_1690, Value(0.018)}; invoke(t138065, NM(232), SITE(94070), t138066, uint32_t(4)); }); });
(void)({ const Value t138067 = p_64000; ({ const Value t138068[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2491), Value(0.7)}; invoke(t138067, NM(152), SITE(94071), t138068, uint32_t(6)); }); });
(void)({ const Value t138069 = p_64000; ({ const Value t138070[] = {({ const Value t138071 = get(s2_64001, NM(37), SITE(94072)); truthy(t138071) ? t138071 : TX(7153); }), Value(0.078), Value(0.225), Value(0.02), TX(3868), TX(11), Value(600.0)}; invoke(t138069, NM(147), SITE(94073), t138070, uint32_t(7)); }); });
(void)({ const Value t138072 = p_64000; ({ const Value t138073[] = {({ const Value t138074 = get(s2_64001, NM(411), SITE(94074)); truthy(t138074) ? t138074 : TX(7154); }), Value(0.078), Value(0.18), Value(0.036), G.RED7_1691}; invoke(t138072, NM(147), SITE(94075), t138073, uint32_t(5)); }); });
return undefined;
}
// blown 54173
Value w10163(const Call& c) { (void)c;     Value p_64161 = c[0]; Value G17_64162 = c[1]; Value t138474 = c[2]; if (t138474.undef()) t138474 = Value(0.0); Value pitch_64163 = t138474; Value t138475 = c[3]; if (t138475.undef()) t138475 = Value(0.0); Value j_64164 = t138475; Value t138476 = c[4]; if (t138476.undef()) t138476 = Value(object()); Value o_64165 = t138476; 
return ({ const Value t138477 = p_64161; ({ const Value t138478[] = {Value(0.0), get(G17_64162, NM(152), SITE(94293)), Value(function(w10164, "", 1, {G17_64162, j_64164, o_64165}, 2)), pitch_64163}; invoke(t138477, NM(447), SITE(94294), t138478, uint32_t(4)); }); });
}
// function 55605
Value w10233(const Call& c) { (void)c;   const Value s2_64504 = c.fn->held_()[0];  Value i_64505 = c[0]; 
return ({ const Value t139118[] = {({ const Value t139119 = s2_64504; ({ const Value t139120[] = {i_64505, add(i_64505, Value(2.0))}; invoke(t139119, NM(226), SITE(94768), t139120, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(94767)), undefined, t139118, uint32_t(2)); });
}
// css2 55606
Value w10234(const Call& c) { (void)c;     Value c2_64506 = c[0]; Value t139121 = c[1]; if (t139121.undef()) t139121 = Value(1.0); Value a2_64507 = t139121; 
return glue({TX(89), Value(double(i32(num(element(c2_64506, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_64506, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_64506, 2.0))) | i32(0.0))), TX(1), (less(a2_64507, Value(0.004), 0) ? Value(0.0) : ({ const Value t139122 = a2_64507; ({ const Value t139123[] = {Value(3.0)}; invoke(t139122, NM(189), SITE(94769), t139123, uint32_t(1)); }); })), TX(21)});
}
// between 56794
Value w10306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_64899 = c[0]; Value f3_64900 = c[1]; Value u_64901 = c[2]; 
double i_64902 = std::floor(num(u_64901)); Value r_64903 = element(get(self, NM(641), SITE(95273)), n3_64899); Value a2_64904 = ({ Value t140005 = get(r_64903, NM(197), SITE(95274)); element(t140005, ({ const Value t140003 = self; ({ const Value t140004[] = {n3_64899, f3_64900, Value(i_64902)}; invoke(t140003, NM(1404), SITE(95275), t140004, uint32_t(3)); }); })); }); Value b_64905 = ({ Value t140008 = get(r_64903, NM(197), SITE(95276)); element(t140008, ({ const Value t140006 = self; ({ const Value t140007[] = {n3_64899, f3_64900, Value((i_64902 + 1.0))}; invoke(t140006, NM(1404), SITE(95277), t140007, uint32_t(3)); }); })); });
return add(a2_64904, Value(({ double t140009 = (num(b_64905) - num(a2_64904)); (t140009 * (num(u_64901) - i_64902)); })));
}
// function 57033
Value w10333(const Call& c) { (void)c;     Value q2_65087 = c[0]; 
return element(q2_65087, 3.0);
}
// topOf 57056
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value l_65104 = c[0]; 
Value y_65105 = ({ const Value t140311 = G.TOPS3_1918; ({ const Value t140312[] = {l_65104}; invoke(t140311, NM(191), SITE(95456), t140312, uint32_t(1)); }); });
if (({ Value t140313 = y_65105; equal(t140313, ({ 0.0; undefined; })); })) {
{
(void)(y_65105 = Value(1.0));
for (Walk t140314(({ const Value t140315 = get(l_65104, NM(223), SITE(95457)); truthy(t140315) ? t140315 : Value(array()); })); t140314.next();) { Value q2_65106 = t140314.now();
if (less(lengthOf(q2_65106, SITE(95458)), Value(5.0), 1)) {
{ double i_65107 = 0.0;
for (; ({ double t140317 = i_65107; less(Value(t140317), lengthOf(q2_65106, SITE(95459)), 0); }); (i_65107 = (i_65107 + 1.0))) {
{
Value a2_65108 = element(q2_65106, i_65107); Value b_65109 = element(q2_65106, ({ double t140318 = (i_65107 + 1.0); Jmod(t140318, num(lengthOf(q2_65106, SITE(95460)))); }));
if (({ bool t140319 = less(element(a2_65108, 0.0), Value(0.0), 2); !(t140319 == less(element(b_65109, 0.0), Value(0.0), 2)); })) {
{
Value v_65110 = ({ Value t140324 = element(a2_65108, 1.0); add(t140324, Value(({ double t140323 = ({ double t140321 = ({ Value t140320 = element(b_65109, 1.0); (num(t140320) - num(element(a2_65108, 1.0))); }); (t140321 * (0.0 - num(element(a2_65108, 0.0)))); }); (t140323 / ({ Value t140322 = element(b_65109, 0.0); (num(t140322) - num(element(a2_65108, 0.0))); })); }))); });
if (less(v_65110, Value(0.1), 1)) {
(void)(y_65105 = Value(Jmin(num(y_65105), num(v_65110))));
}
}
}
}
} }
}
}
(void)({ const Value t140325 = G.TOPS3_1918; ({ const Value t140326[] = {l_65104, (y_65105 = (less(y_65105, Value(1.0), 0) ? add(y_65105, Value(0.015)) : Value(0.42)))}; invoke(t140325, NM(194), SITE(95461), t140326, uint32_t(2)); }); });
}
}
return y_65105;
}
// lift 62697
Value w10446(const Call& c) { Globals& G = *now_; (void)c;     Value K_65823 = c[0]; Value i_65824 = c[1]; Value from3_65825 = c[2]; Value to_65826 = c[3]; 
const Value t142180 = K_65823; needObject(t142180); Value c2_65827 = get(t142180, NM(154), SITE(96590)); Value css12_65828 = get(t142180, NM(248), SITE(96591)); Value L3_65829 = get(t142180, NM(186), SITE(96592)); Value R4_65830 = ({ const Value t142181[] = {K_65823, i_65824}; call(G.ropeOf_1987, undefined, t142181, uint32_t(2)); }); Value cols2_65831 = ({ const Value t142182 = K_65823; ({ const Value t142183[] = {({ const Value t142184 = K_65823; ({ const Value t142185[] = {({ const Value t142186 = get(K_65823, NM(186), SITE(96593)); ({ const Value t142187[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t142186, NM(282), SITE(96594), t142187, uint32_t(1)); }); }), get(get(K_65823, NM(186), SITE(96595)), NM(78), SITE(96596)), Value((0.4 * num(get(get(K_65823, NM(186), SITE(96597)), NM(218), SITE(96598)))))}; invoke(t142184, NM(249), SITE(96599), t142185, uint32_t(3)); }); })}; invoke(t142182, NM(248), SITE(96600), t142183, uint32_t(1)); }); });
if ((({ double t142197 = ({ Value t142196 = ({ const Value t142188 = K_65823; ({ const Value t142189[] = {({ const Value t142190 = R4_65830; ({ const Value t142191[] = {to_65826}; invoke(t142190, NM(108), SITE(96601), t142191, uint32_t(1)); }); }), to_65826}; invoke(t142188, NM(311), SITE(96602), t142189, uint32_t(2)); }); }); Jmin(num(t142196), num(({ const Value t142192 = K_65823; ({ const Value t142193[] = {({ const Value t142194 = R4_65830; ({ const Value t142195[] = {from3_65825}; invoke(t142194, NM(108), SITE(96603), t142195, uint32_t(1)); }); }), from3_65825}; invoke(t142192, NM(311), SITE(96604), t142193, uint32_t(2)); }); }))); }); less(Value(t142197), add(get(K_65823, NM(315), SITE(96605)), Value(90.0)), 1); }) || ({ double t142207 = ({ Value t142206 = ({ const Value t142198 = K_65823; ({ const Value t142199[] = {({ const Value t142200 = R4_65830; ({ const Value t142201[] = {to_65826}; invoke(t142200, NM(108), SITE(96606), t142201, uint32_t(1)); }); }), to_65826}; invoke(t142198, NM(311), SITE(96607), t142199, uint32_t(2)); }); }); Jmax(num(t142206), num(({ const Value t142202 = K_65823; ({ const Value t142203[] = {({ const Value t142204 = R4_65830; ({ const Value t142205[] = {from3_65825}; invoke(t142204, NM(108), SITE(96608), t142205, uint32_t(1)); }); }), from3_65825}; invoke(t142202, NM(311), SITE(96609), t142203, uint32_t(2)); }); }))); }); (t142207 < (num(get(get(K_65823, NM(107), SITE(96610)), NM(7), SITE(96611))) - 90.0)); }))) {
return undefined;
}
for (Walk t142208(listed({Value(3.4), Value((-3.4))})); t142208.next();) { Value d_65833 = t142208.now();
{
(void)({ const Value t142209 = c2_65827; invoke(t142209, NM(174), SITE(96612), nullptr, uint32_t(0)); });
double n3_65834 = 22.0;
{ double e_65835 = 0.0;
for (; (e_65835 <= n3_65834); (e_65835 = (e_65835 + 1.0))) {
{
Value z_65836 = add(from3_65825, Value(({ double t142211 = (num(to_65826) - num(from3_65825)); (t142211 * Jpow((e_65835 / n3_65834), 1.6)); })));
(void)({ const Value t142212 = c2_65827; const Value t142213 = element(t142212, (truthy(e_65835) ? TX(106) : TX(107))); ({ const Value t142214[] = {({ const Value t142215 = K_65823; ({ const Value t142216[] = {add(({ const Value t142217 = R4_65830; ({ const Value t142218[] = {z_65836}; invoke(t142217, NM(108), SITE(96613), t142218, uint32_t(1)); }); }), d_65833), z_65836}; invoke(t142215, NM(311), SITE(96614), t142216, uint32_t(2)); }); }), ({ const Value t142219 = K_65823; ({ const Value t142220[] = {({ const Value t142221 = R4_65830; ({ const Value t142222[] = {z_65836}; invoke(t142221, NM(8), SITE(96615), t142222, uint32_t(1)); }); }), z_65836}; invoke(t142219, NM(312), SITE(96616), t142220, uint32_t(2)); }); })}; call(t142213, t142212, t142214, uint32_t(2)); }); });
}
} }
(void)({ const Value t142223 = cols2_65831; set(c2_65827, NM(173), t142223, SITE(96617)); t142223; });
(void)({ const double t142224 = (less(from3_65825, Value(100.0), 0) ? 1.1 : 0.8); set(c2_65827, NM(177), Value(t142224), SITE(96618)); t142224; });
(void)({ const Value t142225 = c2_65827; invoke(t142225, NM(178), SITE(96619), nullptr, uint32_t(0)); });
}
}
Value draw4_65832 = Value(array());
for (Walk t142226(G.TOWERS_1986); t142226.next();) { const Value t142227 = listOf(t142226.now()); Value z_65837 = element(t142227, 0.0); Value h4_65838 = element(t142227, 1.0);
if ((less(z_65837, from3_65825, 3) && less(z_65837, to_65826, 0))) {
(void)({ const Value t142228 = draw4_65832; ({ const Value t142229[] = {listed({z_65837, Value(0.0), h4_65838})}; invoke(t142228, NM(2), SITE(96620), t142229, uint32_t(1)); }); });
}
}
if (((less(get(K_65823, NM(127), SITE(96621)), Value(7.6), 1) && less(get(K_65823, NM(127), SITE(96622)), Value(22.5), 0)) && less(get(get(K_65823, NM(145), SITE(96623)), NM(288), SITE(96624)), Value(19.0), 0))) {
{
double len2_65839 = 936.0; double gap3_65840 = 62.0; double go4_65841 = (num(get(K_65823, NM(148), SITE(96625))) * 5.0);
for (Walk t142230(listed({Value(1.0), Value((-1.0))})); t142230.next();) { Value d_65842 = t142230.now();
{ double e_65843 = 0.0;
for (; (e_65843 < std::ceil((len2_65839 / gap3_65840))); (e_65843 = (e_65843 + 1.0))) {
{
double u_65844 = Jmod((Jmod(({ double t142233 = ({ double t142232 = (e_65843 * gap3_65840); (t142232 + (go4_65841 * num(d_65842))); }); (t142233 + (less(d_65842, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_65839) + len2_65839), len2_65839); double z_65845 = (4.0 + u_65844);
if (((less(Value(z_65845), from3_65825, 3) && less(Value(z_65845), to_65826, 0)) && (z_65845 > 11.0))) {
(void)({ const Value t142234 = draw4_65832; ({ const Value t142235[] = {listed({Value(z_65845), d_65842, Value(e_65843)})}; invoke(t142234, NM(2), SITE(96626), t142235, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t142236(({ const Value t142238 = draw4_65832; ({ const Value t142239[] = {Value(function(w10447, "", 2, {}, 2))}; invoke(t142238, NM(67), SITE(96627), t142239, uint32_t(1)); }); })); t142236.next();) { const Value t142237 = listOf(t142236.now()); Value z_65848 = element(t142237, 0.0); Value d_65849 = element(t142237, 1.0); Value e_65850 = element(t142237, 2.0);
{
double m3_65851 = ({ Value t142240 = get(K_65823, NM(196), SITE(96628)); (num(t142240) / num(add(z_65848, get(K_65823, NM(300), SITE(96629))))); }); Value mat5_65852 = ({ const Value t142241[] = {K_65823, Value(Jmax(num(z_65848), 60.0))}; call(G.matAt2_1975, undefined, t142241, uint32_t(2)); }); Value X_65853 = ({ Value t142244 = ({ const Value t142242 = R4_65830; ({ const Value t142243[] = {z_65848}; invoke(t142242, NM(108), SITE(96630), t142243, uint32_t(1)); }); }); add(t142244, Value((num(d_65849) * 3.4))); }); Value P15_65854 = f128(K_65823, made(SHAPE(38), {({ const Value t142245 = K_65823; ({ const Value t142246[] = {X_65853, z_65848}; invoke(t142245, NM(311), SITE(96631), t142246, uint32_t(2)); }); }), ({ const Value t142247 = K_65823; ({ const Value t142248[] = {(truthy(d_65849) ? ({ const Value t142249 = R4_65830; ({ const Value t142250[] = {z_65848}; invoke(t142249, NM(8), SITE(96632), t142250, uint32_t(1)); }); }) : ({ const Value t142251 = get(K_65823, NM(78), SITE(96633)); ({ const Value t142252[] = {X_65853, z_65848}; invoke(t142251, NM(53), SITE(96634), t142252, uint32_t(2)); }); })), z_65848}; invoke(t142247, NM(312), SITE(96635), t142248, uint32_t(2)); }); }), Value(m3_65851), mat5_65852, ({ const Value t142253[] = {({ const Value t142254 = K_65823; ({ const Value t142255[] = {get(K_65823, NM(48), SITE(96636)), get(L3_65829, NM(289), SITE(96637)), ({ const Value t142256 = K_65823; ({ const Value t142257[] = {Value(Jmax(num(z_65848), 60.0))}; invoke(t142256, NM(307), SITE(96638), t142257, uint32_t(1)); }); })}; invoke(t142254, NM(249), SITE(96639), t142255, uint32_t(3)); }); }), Value(0.7)}; call(css12_65828, undefined, t142253, uint32_t(2)); }), Value(function(w10448, "r", 1, {i_65824, e_65850}, 2))}), undefined);
if (!truthy(d_65849)) {
{
(void)({ const Value t142258 = P15_65854; ({ const Value t142259[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_65850, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t142258, NM(270), SITE(96640), t142259, uint32_t(6)); }); });
(void)({ const Value t142260 = P15_65854; ({ const Value t142261[] = {Value((-4.4)), Value((num(e_65850) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t142260, NM(107), SITE(96641), t142261, uint32_t(5)); }); });
for (Walk t142262(listed({Value((-3.4)), Value(3.4)})); t142262.next();) { Value q3_65857 = t142262.now();
(void)({ const Value t142263 = P15_65854; ({ const Value t142264[] = {Value((num(q3_65857) - 1.1)), Value((num(e_65850) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t142263, NM(107), SITE(96642), t142264, uint32_t(5)); }); });
}
(void)({ const Value t142265 = P15_65854; ({ const Value t142266[] = {Value(0.0), add(e_65850, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t142265, NM(272), SITE(96643), t142266, uint32_t(5)); }); });
continue;
}
}
Value q2_65855 = ({ Value t142268 = G.TINT_1972; element(t142268, Jmod(num(({ Value t142267 = get(i_65824, NM(131), SITE(96644)); add(t142267, Value((truthy(Jmod(num(e_65850), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t142269 = P15_65854; ({ const Value t142270[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_65851)))}; invoke(t142269, NM(261), SITE(96645), t142270, uint32_t(3)); }); });
(void)({ const Value t142271 = P15_65854; ({ const Value t142272[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_65855}; invoke(t142271, NM(260), SITE(96646), t142272, uint32_t(2)); }); });
(void)({ const Value t142273 = P15_65854; ({ const Value t142274[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t142275[] = {({ const Value t142276 = K_65823; ({ const Value t142277[] = {({ const Value t142278 = K_65823; ({ const Value t142279[] = {({ const Value t142280 = L3_65829; ({ const Value t142281[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t142280, NM(282), SITE(96647), t142281, uint32_t(1)); }); }), get(L3_65829, NM(289), SITE(96648)), Value(0.3)}; invoke(t142278, NM(249), SITE(96649), t142279, uint32_t(3)); }); }), G.WARM4_422, Value((0.55 * num(({ const Value t142282 = L3_65829; ({ const Value t142283[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t142282, NM(126), SITE(96650), t142283, uint32_t(4)); }); }))))}; invoke(t142276, NM(249), SITE(96651), t142277, uint32_t(3)); }); })}; call(css12_65828, undefined, t142275, uint32_t(1)); })}; invoke(t142273, NM(260), SITE(96652), t142274, uint32_t(2)); }); });
if ((m3_65851 > 5.0)) {
{
{ double u_65858 = 0.0;
for (; (u_65858 < 3.0); (u_65858 = (u_65858 + 1.0))) {
if (less(({ const Value t142285[] = {get(i_65824, NM(131), SITE(96653)), e_65850, Value(u_65858)}; call(G.hash_228, undefined, t142285, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t142286 = P15_65854; ({ const Value t142287[] = {Value(((-0.62) + (u_65858 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t142286, NM(246), SITE(96654), t142287, uint32_t(5)); }); });
(void)({ const Value t142288 = P15_65854; ({ const Value t142289[] = {Value(((-0.84) + (u_65858 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t142291 = G.SUITS__1989; element(t142291, Jmod(({ double t142290 = (num(e_65850) * 3.0); (t142290 + u_65858); }), 6.0)); }), Value(false)}; invoke(t142288, NM(107), SITE(96655), t142289, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t142292 = P15_65854; ({ const Value t142293[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_65854, NM(254), SITE(96656)), Value(1.0)}; invoke(t142292, NM(261), SITE(96657), t142293, uint32_t(3)); }); });
if (truthy(({ const Value t142294[] = {K_65823}; call(G.snowy_1977, undefined, t142294, uint32_t(1)); }))) {
(void)({ const Value t142295 = P15_65854; ({ const Value t142296[] = {({ const Value t142297 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t142298[] = {Value(function(w10449, "", 1, {}, 2))}; invoke(t142297, NM(16), SITE(96658), t142298, uint32_t(1)); }); }), ({ Value t142299 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t142299, Jmod(num(e_65850), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_65851)))}; invoke(t142295, NM(261), SITE(96659), t142296, uint32_t(3)); }); });
} else {
if (less(({ const Value t142300[] = {get(i_65824, NM(131), SITE(96660)), e_65850, Value(9.0)}; call(G.hash_228, undefined, t142300, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t142301(listed({Value((-0.45)), Value(0.45)})); t142301.next();) { Value a2_65860 = t142301.now();
(void)({ const Value t142302 = P15_65854; ({ const Value t142303[] = {a2_65860, Value((-3.3)), Value(0.33), null}; invoke(t142302, NM(246), SITE(96661), t142303, uint32_t(4)); }); });
}
(void)({ const Value t142304 = P15_65854; ({ const Value t142305[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t142304, NM(261), SITE(96662), t142305, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// cypress 64431
Value w10628(const Call& c) { (void)c;     Value set8_66602 = c[0]; Value h4_66603 = c[1]; Value S37_66604 = c[2]; 
return ({ const Value t143861[] = {Value(4.0), Value(function(w10629, "", 1, {h4_66603}, 2))}; call(set8_66602, undefined, t143861, uint32_t(2)); });
}
// loads 64453
Value w10633(const Call& c) { (void)c;     Value k_66620 = c[0]; Value e_66621 = c[1]; 
return element((less(get(e_66621, NM(347), SITE(97644)), Value(0.3), 1) ? made(SHAPE(1661), {listed({listed({listed({TX(669), Value(5.0)}), listed({TX(55), Value(4.0)}), listed({TX(7479), Value(1.0)}), listed({TX(279), Value((truthy(get(e_66621, NM(1424), SITE(97642))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(669), Value(4.0)}), listed({TX(55), Value(4.0)}), listed({TX(7479), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(669), Value(5.0)}), listed({TX(55), Value(1.0)}), listed({TX(7479), Value(0.6)}), listed({TX(279), Value((truthy(get(e_66621, NM(1424), SITE(97643))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(669), Value(4.0)}), listed({TX(7479), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(669), Value(4.0)}), listed({TX(7479), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(669), Value(3.0)}), listed({TX(55), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(669), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(669), Value(1.0)}), listed({TX(55), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(669), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1662), {listed({listed({listed({TX(2622), Value(4.0)}), listed({TX(55), Value(3.0)}), listed({TX(7480), Value(0.6)}), listed({TX(7481), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2622), Value(3.0)}), listed({TX(55), Value(3.0)}), listed({TX(7480), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2622), Value(3.0)}), listed({TX(55), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2622), Value(1.0)}), listed({TX(7481), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7481), Value(1.0)}), listed({TX(2622), Value(1.0)}), listed({TX(7480), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2622), Value(1.0)}), listed({TX(7481), Value(1.0)}), listed({TX(7480), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2622), Value(1.0)})}), Value(0.12)})})), k_66620);
}
// hogans 65674
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_67143 = c[0]; Value i_67144 = c[1]; Value T5_67145 = c[2]; 
const Value t145453 = T5_67145; needObject(t145453); Value r_67146 = get(t145453, NM(152), SITE(98543)); Value P15_67147 = ({ const Value t145454[] = {K_67143, get(T5_67145, NM(108), SITE(98544)), add(get(T5_67145, NM(8), SITE(98545)), Value(1.0)), get(T5_67145, NM(250), SITE(98546)), get(T5_67145, NM(48), SITE(98547))}; call(G.pen4_2081, undefined, t145454, uint32_t(5)); }); Value earth2_67148 = ({ const Value t145455 = T5_67145; ({ const Value t145456[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t145455, NM(255), SITE(98548), t145456, uint32_t(1)); }); }); Value wood4_67149 = ({ const Value t145457 = T5_67145; ({ const Value t145458[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t145457, NM(255), SITE(98549), t145458, uint32_t(1)); }); });
(void)({ const double t145459 = 0.9; set(get(K_67143, NM(154), SITE(98550)), NM(177), Value(t145459), SITE(98551)); t145459; });
for (Walk t145460(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t145460.next();) { const Value t145461 = listOf(t145460.now()); Value a2_67150 = element(t145461, 0.0); Value k_67151 = element(t145461, 1.0);
{
(void)({ const Value t145462 = P15_67147; ({ const Value t145463[] = {listed({listed({Value((num(a2_67150) - (3.4 * num(k_67151)))), Value(0.0)}), listed({Value((num(a2_67150) - (3.2 * num(k_67151)))), Value((2.1 * num(k_67151)))}), listed({add(a2_67150, Value((3.2 * num(k_67151)))), Value((2.1 * num(k_67151)))}), listed({add(a2_67150, Value((3.4 * num(k_67151)))), Value(0.0)})}), wood4_67149}; invoke(t145462, NM(260), SITE(98552), t145463, uint32_t(2)); }); });
(void)({ const Value t145464 = P15_67147; ({ const Value t145465[] = {({ const Value t145466 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t145467[] = {Value(function(w10728, "", 1, {a2_67150, k_67151}, 2))}; invoke(t145466, NM(16), SITE(98553), t145467, uint32_t(1)); }); }), ({ const Value t145468 = K_67143; ({ const Value t145469[] = {G.BLACK8_2076, Value(0.22)}; invoke(t145468, NM(248), SITE(98554), t145469, uint32_t(2)); }); }), Value(0.7)}; invoke(t145464, NM(261), SITE(98555), t145465, uint32_t(3)); }); });
(void)({ const Value t145470 = P15_67147; ({ const Value t145471[] = {listed({listed({Value((num(a2_67150) - (3.7 * num(k_67151)))), Value((2.0 * num(k_67151)))}), listed({Value((num(a2_67150) - (2.2 * num(k_67151)))), Value((3.4 * num(k_67151)))}), listed({a2_67150, Value((3.9 * num(k_67151)))}), listed({add(a2_67150, Value((2.2 * num(k_67151)))), Value((3.4 * num(k_67151)))}), listed({add(a2_67150, Value((3.7 * num(k_67151)))), Value((2.0 * num(k_67151)))})}), earth2_67148}; invoke(t145470, NM(260), SITE(98556), t145471, uint32_t(2)); }); });
(void)({ const Value t145472 = P15_67147; ({ const Value t145473[] = {add(a2_67150, Value((0.6 * num(k_67151)))), Value(0.0), Value((1.0 * num(k_67151))), Value((1.7 * num(k_67151))), ({ const Value t145474 = T5_67145; ({ const Value t145475[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t145474, NM(255), SITE(98557), t145475, uint32_t(1)); }); })}; invoke(t145472, NM(107), SITE(98558), t145473, uint32_t(5)); }); });
(void)({ const Value t145476 = P15_67147; ({ const Value t145477[] = {listed({listed({listed({Value((num(a2_67150) - 0.2)), Value((3.9 * num(k_67151)))}), listed({Value((num(a2_67150) - 0.2)), Value((4.7 * num(k_67151)))})})})}; invoke(t145476, NM(261), SITE(98559), t145477, uint32_t(1)); }); });
if ((less(({ const Value t145478[] = {Value(5.0)}; call(r_67146, undefined, t145478, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_67143, NM(145), SITE(98560)), NM(129), SITE(98561)), Value(16.0), 0))) {
{ double e_67153 = 0.0;
for (; (e_67153 < 4.0); (e_67153 = (e_67153 + 1.0))) {
{
Value u_67154 = ({ Value t145480 = get(K_67143, NM(148), SITE(98562)); f60(t145480, 0.12, e_67153, Value(4.0), undefined); });
(void)({ Value t145490 = get(K_67143, NM(154), SITE(98563)); Value t145491 = ({ const Value t145481 = P15_67147; ({ const Value t145482[] = {Value(({ double t145483 = (num(a2_67150) - 0.2); (t145483 + (num(u_67154) * 3.0)); }))}; invoke(t145481, NM(108), SITE(98564), t145482, uint32_t(1)); }); }); Value t145492 = ({ const Value t145484 = P15_67147; ({ const Value t145485[] = {Value(({ double t145486 = (4.8 * num(k_67151)); (t145486 + (num(u_67154) * 3.4)); }))}; invoke(t145484, NM(256), SITE(98565), t145485, uint32_t(1)); }); }); double t145493 = ({ double t145487 = (0.25 + (0.6 * num(u_67154))); (t145487 * num(get(P15_67147, NM(250), SITE(98566)))); }); Value t145494 = ({ const Value t145488 = K_67143; ({ const Value t145489[] = {get(get(K_67143, NM(186), SITE(98567)), NM(289), SITE(98568)), G.WHITE10_2074, Value(0.3)}; invoke(t145488, NM(249), SITE(98569), t145489, uint32_t(3)); }); }); f68(t145490, t145491, t145492, t145493, t145494, Value((0.44 * (1.0 - num(u_67154)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t145495 = P15_67147; ({ const Value t145496[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t145497 = T5_67145; ({ const Value t145498[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t145497, NM(255), SITE(98570), t145498, uint32_t(1)); }); })}; invoke(t145495, NM(107), SITE(98571), t145496, uint32_t(5)); }); });
(void)({ const Value t145499 = P15_67147; ({ const Value t145500[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t145501 = T5_67145; ({ const Value t145502[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t145501, NM(255), SITE(98572), t145502, uint32_t(1)); }); })}; invoke(t145499, NM(260), SITE(98573), t145500, uint32_t(2)); }); });
(void)({ const Value t145503 = P15_67147; ({ const Value t145504[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t145505[] = {K_67143, Value(0.1)}; call(G.pane2_2080, undefined, t145505, uint32_t(2)); })}; invoke(t145503, NM(107), SITE(98574), t145504, uint32_t(5)); }); });
(void)({ const Value t145506 = P15_67147; ({ const Value t145507[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t145508 = T5_67145; ({ const Value t145509[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t145508, NM(255), SITE(98575), t145509, uint32_t(1)); }); })}; invoke(t145506, NM(107), SITE(98576), t145507, uint32_t(5)); }); });
(void)({ const Value t145510 = P15_67147; ({ const Value t145511[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t145512[] = {K_67143, Value(0.4)}; call(G.pane2_2080, undefined, t145512, uint32_t(2)); })}; invoke(t145510, NM(107), SITE(98577), t145511, uint32_t(5)); }); });
(void)({ const Value t145513[] = {K_67143, i_67144, Value((num(get(i_67144, NM(133), SITE(98578))) - 3.0)), listed({listed({Value(24.0), TX(1338), TX(7506), Value((-1.0))})})}; call(G.cars_2112, undefined, t145513, uint32_t(4)); });
{ Box* e_67155 = box(Value(0.0));
for (bool t145514 = false;; t145514 = true) { if (t145514) { e_67155 = box(e_67155->v); (e_67155->v = Value((num(e_67155->v) + 1.0)));
 } if (!less(e_67155->v, Value(5.0), 0)) break;
(void)({ const Value t145515[] = {K_67143, Value((1.0 - num(({ const Value t145516[] = {K_67143, ({ const Value t145517[] = {add(Value(64.0), e_67155->v)}; call(r_67146, undefined, t145517, uint32_t(1)); })}; call(G.night__2113, undefined, t145516, uint32_t(2)); })))), Value(function(w10729, "", 0, {K_67143, i_67144, Value(reinterpret_cast<uint64_t>(e_67155), 0), r_67146}, 2))}; call(G.shown_2114, undefined, t145515, uint32_t(3)); });
} }
return undefined;
}
// function 66392
Value w10810(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67584 = c[0]; Value i_67585 = c[1]; 
return ({ const Value t146756[] = {q2_67584, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_67585), Value(0.6)}; call(G.mix3_225, undefined, t146756, uint32_t(3)); });
}
// cone3 66395
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67588 = c[0]; Value k_67589 = c[1]; Value X_67590 = c[2]; Value w_67591 = c[3]; 
double u_67592 = (num(X_67590) / num(w_67591)); double i_67593 = std::floor(u_67592);
double h4_67594 = 0.0;
{ double e_67595 = (i_67593 - 1.0);
for (; (e_67595 <= (i_67593 + 1.0)); (e_67595 = (e_67595 + 1.0))) {
{
double c2_67596 = ({ double t146762 = (e_67595 + 0.5); (t146762 + (0.5 * (num(({ const Value t146761[] = {sd_67588, k_67589, Value(e_67595)}; call(G.hash_228, undefined, t146761, uint32_t(3)); })) - 0.5))); }); double r_67597 = (0.55 + (0.4 * num(({ const Value t146763[] = {sd_67588, add(k_67589, Value(1.0)), Value(e_67595)}; call(G.hash_228, undefined, t146763, uint32_t(3)); })))); double d_67598 = (std::fabs((u_67592 - c2_67596)) / r_67597);
if ((d_67598 < 1.0)) {
(void)(h4_67594 = ({ double t146765 = h4_67594; Jmax(t146765, ((0.35 + (0.65 * num(({ const Value t146764[] = {sd_67588, add(k_67589, Value(2.0)), Value(e_67595)}; call(G.hash_228, undefined, t146764, uint32_t(3)); })))) * Jpow((1.0 - d_67598), 0.82))); }));
}
}
} }
return Value(h4_67594);
}
// floors 66860
Value w10852(const Call& c) { (void)c;     Value K_67771 = c[0]; Value P15_67772 = c[1]; Value a2_67773 = c[2]; Value b_67774 = c[3]; Value w_67775 = c[4]; Value h4_67776 = c[5]; Value t146970 = c[6]; if (t146970.undef()) t146970 = Value(3.5); Value fl_67777 = t146970; 
if ((({ Value t146971 = get(P15_67772, NM(250), SITE(99501)); (num(t146971) * num(fl_67777)); }) < 1.6)) {
(void)(fl_67777 = Value((num(fl_67777) * 2.0)));
}
const Value t146972 = K_67771; needObject(t146972); Value c2_67778 = get(t146972, NM(154), SITE(99502)); double q2_67779 = (1.15 * num(fl_67777)); double n3_67780 = Jmax(1.0, Jround(((num(w_67775) - 1.2) / q2_67779))); double d_67781 = ((num(w_67775) - 1.2) / n3_67780); bool far7_67782 = ((d_67781 * num(get(P15_67772, NM(250), SITE(99503)))) < 3.0);
(void)({ const Value t146975 = ({ const Value t146973 = K_67771; ({ const Value t146974[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_67782 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_67771, NM(186), SITE(99504)), NM(278), SITE(99505)))))))}; invoke(t146973, NM(248), SITE(99506), t146974, uint32_t(2)); }); }); set(c2_67778, NM(25), t146975, SITE(99507)); t146975; });
{ Value y_67783 = add(b_67774, fl_67777);
for (; ({ Value t146978 = y_67783; less(t146978, Value((num(add(b_67774, h4_67776)) - 1.0)), 0); }); (void)(y_67783 = ({ Value t146976 = y_67783; add(t146976, fl_67777); }))) {
{
Value v_67784 = ({ const Value t146979 = P15_67772; ({ const Value t146980[] = {Value(({ Value t146981 = y_67783; (num(t146981) - (num(fl_67777) * 0.16)); }))}; invoke(t146979, NM(256), SITE(99508), t146980, uint32_t(1)); }); }); double H6_67785 = ({ double t146982 = (num(fl_67777) * 0.52); (t146982 * num(get(P15_67772, NM(250), SITE(99509)))); });
(void)({ const Value t146983 = c2_67778; invoke(t146983, NM(174), SITE(99510), nullptr, uint32_t(0)); });
if (far7_67782) {
(void)({ const Value t146984 = c2_67778; ({ const Value t146985[] = {Value(({ Value t146990 = ({ const Value t146986 = P15_67772; ({ const Value t146987[] = {add(a2_67773, Value(0.6))}; invoke(t146986, NM(108), SITE(99511), t146987, uint32_t(1)); }); }); Jmin(num(t146990), num(({ const Value t146988 = P15_67772; ({ const Value t146989[] = {Value((num(add(a2_67773, w_67775)) - 0.6))}; invoke(t146988, NM(108), SITE(99512), t146989, uint32_t(1)); }); }))); })), v_67784, Value(({ double t146991 = (num(w_67775) - 1.2); (t146991 * num(get(P15_67772, NM(250), SITE(99513)))); })), Value(H6_67785)}; invoke(t146984, NM(229), SITE(99514), t146985, uint32_t(4)); }); });
} else {
{ double e_67786 = 0.0;
for (; (e_67786 < n3_67780); (e_67786 = (e_67786 + 1.0))) {
(void)({ const Value t146993 = c2_67778; ({ const Value t146994[] = {Value(({ Value t147001 = ({ const Value t146995 = P15_67772; ({ const Value t146996[] = {add(({ Value t146997 = add(a2_67773, Value(0.6)); add(t146997, Value((e_67786 * d_67781))); }), Value((d_67781 * 0.14)))}; invoke(t146995, NM(108), SITE(99515), t146996, uint32_t(1)); }); }); Jmin(num(t147001), num(({ const Value t146998 = P15_67772; ({ const Value t146999[] = {add(({ Value t147000 = add(a2_67773, Value(0.6)); add(t147000, Value((e_67786 * d_67781))); }), Value((d_67781 * 0.86)))}; invoke(t146998, NM(108), SITE(99516), t146999, uint32_t(1)); }); }))); })), v_67784, Value(((d_67781 * 0.72) * num(get(P15_67772, NM(250), SITE(99517))))), Value(H6_67785)}; invoke(t146993, NM(229), SITE(99518), t146994, uint32_t(4)); }); });
} }
}
(void)({ const Value t147002 = c2_67778; invoke(t147002, NM(176), SITE(99519), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// W9 69405
double f11043(double u_68751) { 
return (110.0 + (420.0 * Jpow(u_68751, 0.7)));
}
// creek 69779
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value K_68995 = c[0]; Value P15_68996 = c[1]; Value a2_68997 = c[2]; Value b_68998 = c[3]; Value s2_68999 = c[4]; 
double n3_69000 = 16.0; Value up6_69001 = Value(array()); Value low9_69002 = Value(array());
{ double e_69003 = 0.0;
for (; (e_69003 <= n3_69000); (e_69003 = (e_69003 + 1.0))) {
{
double u_69004 = (e_69003 / n3_69000); Value x_69005 = add(a2_68997, Value(((num(b_68998) - num(a2_68997)) * u_69004))); double w_69006 = (0.17 * Jpow(std::sin((M_PI * u_69004)), 0.5));
(void)({ const Value t150045 = up6_69001; ({ const Value t150046[] = {listed({x_69005, Value((0.05 + (w_69006 * (0.7 + (0.6 * num(({ const Value t150047[] = {s2_68999, Value(e_69003), Value(1.0)}; call(G.hash_228, undefined, t150047, uint32_t(3)); })))))))})}; invoke(t150045, NM(2), SITE(101390), t150046, uint32_t(1)); }); });
(void)({ const Value t150048 = low9_69002; ({ const Value t150049[] = {listed({x_69005, Value((0.02 - (w_69006 * (0.7 + (0.6 * num(({ const Value t150050[] = {s2_68999, Value(e_69003), Value(2.0)}; call(G.hash_228, undefined, t150050, uint32_t(3)); })))))))})}; invoke(t150048, NM(2), SITE(101391), t150049, uint32_t(1)); }); });
}
} }
(void)({ const Value t150051 = P15_68996; ({ const Value t150052[] = {({ Arr* t150053 = array(2); spread(t150053, up6_69001); spread(t150053, ({ const Value t150054 = low9_69002; invoke(t150054, NM(216), SITE(101392), nullptr, uint32_t(0)); })); Value{t150053}; }), ({ const Value t150055 = K_68995; ({ const Value t150056[] = {({ const Value t150057 = K_68995; ({ const Value t150058[] = {get(get(K_68995, NM(186), SITE(101393)), NM(289), SITE(101394)), get(get(K_68995, NM(186), SITE(101395)), NM(78), SITE(101396)), Value(0.4)}; invoke(t150057, NM(249), SITE(101397), t150058, uint32_t(3)); }); })}; invoke(t150055, NM(248), SITE(101398), t150056, uint32_t(1)); }); }), Value(false)}; invoke(t150051, NM(260), SITE(101399), t150052, uint32_t(3)); }); });
(void)({ const Value t150059 = P15_68996; ({ const Value t150060[] = {listed({listed({listed({add(a2_68997, Value(((num(b_68998) - num(a2_68997)) * 0.2))), Value(0.06)}), listed({add(a2_68997, Value(((num(b_68998) - num(a2_68997)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_68997, Value(((num(b_68998) - num(a2_68997)) * 0.55))), Value((-0.03))}), listed({add(a2_68997, Value(((num(b_68998) - num(a2_68997)) * 0.8))), Value(0.0)})})}), ({ const Value t150061 = K_68995; ({ const Value t150062[] = {({ const Value t150063 = K_68995; ({ const Value t150064[] = {get(get(K_68995, NM(186), SITE(101400)), NM(289), SITE(101401)), G.WHITE2_421, Value((0.4 * num(get(get(K_68995, NM(186), SITE(101402)), NM(278), SITE(101403)))))}; invoke(t150063, NM(249), SITE(101404), t150064, uint32_t(3)); }); }), Value(0.7)}; invoke(t150061, NM(248), SITE(101405), t150062, uint32_t(2)); }); }), Value(0.8)}; invoke(t150059, NM(261), SITE(101406), t150060, uint32_t(3)); }); });
{ double e_69007 = 0.0;
for (; (e_69007 < 7.0); (e_69007 = (e_69007 + 1.0))) {
{
Value x_69008 = add(a2_68997, Value(({ double t150067 = (num(b_68998) - num(a2_68997)); (t150067 * (0.06 + (0.88 * num(({ const Value t150066[] = {s2_68999, Value(e_69007), Value(3.0)}; call(G.hash_228, undefined, t150066, uint32_t(3)); }))))); }))); double y_69009 = (truthy(double(i32(e_69007) & i32(1.0))) ? 0.12 : (-0.16)); double k_69010 = (0.14 + (0.16 * num(({ const Value t150068[] = {s2_68999, Value(e_69007), Value(4.0)}; call(G.hash_228, undefined, t150068, uint32_t(3)); }))));
(void)({ const Value t150069 = P15_68996; ({ const Value t150070[] = {listed({listed({Value((num(x_69008) - k_69010)), Value(y_69009)}), listed({Value((num(x_69008) - (k_69010 * 0.6))), Value((y_69009 + (k_69010 * 0.8)))}), listed({add(x_69008, Value((k_69010 * 0.5))), Value((y_69009 + (k_69010 * 0.7)))}), listed({add(x_69008, Value(k_69010)), Value(y_69009)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t150069, NM(260), SITE(101407), t150070, uint32_t(2)); }); });
}
} }
return undefined;
}
// h4 72341
Value f11323(double n4_70325, Value s2_70310) { Globals& G = *now_; 
return ({ const Value t153281[] = {s2_70310, Value(n4_70325)}; call(G.hash_228, undefined, t153281, uint32_t(2)); });
}
// lala 72513
Value w11364(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153469[] = {Value(6.0), G.palm3_2322}; call(G.set6_2308, undefined, t153469, uint32_t(2)); });
}
// plantain 72513
Value w11365(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153470[] = {Value(5.0), G.banana_2323}; call(G.set6_2308, undefined, t153470, uint32_t(2)); });
}
// each 72868
Value w11407(const Call& c) { (void)c;   const Value K_70657 = c.fn->held_()[0];  Value j_70665 = c[0]; 
return made(SHAPE(1766), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_70657, NM(148), SITE(103520))) * 0.7)), j_70665))))))});
}
// meerkats 72986
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value K_70780 = c[0]; Value q2_70781 = c[1]; Value T5_70782 = c[2]; 
Value P15_70783 = ({ const Value t153890[] = {K_70780, q2_70781, T5_70782}; call(G.straight2_2352, undefined, t153890, uint32_t(3)); }); Value n3_70784 = ({ const Value t153891[] = {T5_70782, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2353, undefined, t153891, uint32_t(4)); });
(void)({ const Value t153892 = P15_70783; ({ const Value t153893[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t153894 = T5_70782; ({ const Value t153895[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t153894, NM(176), SITE(103637), t153895, uint32_t(1)); }); })}; invoke(t153892, NM(260), SITE(103638), t153893, uint32_t(2)); }); });
{ double j_70785 = 0.0;
for (; less(Value(j_70785), n3_70784, 0); (j_70785 = (j_70785 + 1.0))) {
(void)({ const Value t153897 = K_70780; ({ const Value t153898[] = {TX(941), Value(({ double t153902 = ({ double t153899 = (num(get(q2_70781, NM(77), SITE(103639))) - 1.2); (t153899 + ((j_70785 * 2.6) / num(n3_70784))); }); (t153902 + (0.2 * num(({ const Value t153900 = T5_70782; ({ const Value t153901[] = {Value((20.0 + j_70785))}; invoke(t153900, NM(152), SITE(103640), t153901, uint32_t(1)); }); })))); })), get(q2_70781, NM(133), SITE(103641)), made(SHAPE(1784), {Value(((std::sin(({ double t153903 = (num(get(K_70780, NM(148), SITE(103642))) * 0.7); (t153903 + (j_70785 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t153904 = P15_70783; ({ const Value t153905[] = {Value((0.12 + (0.1 * double(i32(j_70785) & i32(1.0)))))}; invoke(t153904, NM(256), SITE(103643), t153905, uint32_t(1)); }); }), Value(1.15)})}; invoke(t153897, NM(973), SITE(103644), t153898, uint32_t(4)); }); });
} }
return undefined;
}
// busstop 73057
Value w11452(const Call& c) { Globals& G = *now_; (void)c;     Value K_70856 = c[0]; Value q2_70857 = c[1]; Value T5_70858 = c[2]; 
Value P15_70859 = ({ const Value t154064[] = {K_70856, q2_70857, T5_70858}; call(G.straight2_2352, undefined, t154064, uint32_t(3)); });
(void)({ const Value t154065[] = {K_70856, P15_70859, Value(0.0), Value(3.4), Value(2.3), ({ const Value t154066 = T5_70858; ({ const Value t154067[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t154066, NM(176), SITE(103739), t154067, uint32_t(1)); }); })}; call(G.shade4_2362, undefined, t154065, uint32_t(6)); });
(void)({ const Value t154068 = P15_70859; ({ const Value t154069[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t154070 = T5_70858; ({ const Value t154071[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t154070, NM(176), SITE(103740), t154071, uint32_t(1)); }); })}; invoke(t154068, NM(107), SITE(103741), t154069, uint32_t(5)); }); });
{ double j_70860 = 0.0;
for (; ({ double t154074 = j_70860; less(Value(t154074), ({ const Value t154073[] = {T5_70858, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2353, undefined, t154073, uint32_t(4)); }), 0); }); (j_70860 = (j_70860 + 1.0))) {
if ((j_70860 < 2.0)) { (void)({ const Value t154075 = K_70856; ({ const Value t154076[] = {Value(({ double t154077 = (num(get(q2_70857, NM(77), SITE(103742))) - 0.9); (t154077 + (j_70860 * 1.1)); })), get(q2_70857, NM(133), SITE(103743)), ({ Obj* t154078 = object(2); copyInto(t154078, ({ const Value t154079 = K_70856; ({ const Value t154080[] = {({ Value t154081 = get(q2_70857, NM(135), SITE(103744)); add(t154081, Value(j_70860)); })}; invoke(t154079, NM(368), SITE(103745), t154080, uint32_t(1)); }); })); t154078->put(NM(138), TX(921)); Value{t154078}; })}; invoke(t154075, NM(151), SITE(103746), t154076, uint32_t(3)); }); });
 } else { if ((j_70860 == 2.0)) { (void)({ Value t154083 = add(get(q2_70857, NM(77), SITE(103747)), Value(2.3)); Value t154084 = get(q2_70857, NM(133), SITE(103748)); Value t154085 = ({ Value t154082 = get(q2_70857, NM(135), SITE(103749)); add(t154082, Value(j_70860)); }); f2715(K_70856, t154083, t154084, t154085, made(SHAPE(209), {Value(1.0)})); });
 } else { (void)({ const Value t154086 = K_70856; ({ const Value t154087[] = {Value((num(get(q2_70857, NM(77), SITE(103750))) - 2.4)), get(q2_70857, NM(133), SITE(103751)), ({ Obj* t154088 = object(2); copyInto(t154088, ({ const Value t154089 = K_70856; ({ const Value t154090[] = {({ Value t154091 = get(q2_70857, NM(135), SITE(103752)); add(t154091, Value(j_70860)); })}; invoke(t154089, NM(368), SITE(103753), t154090, uint32_t(1)); }); })); t154088->put(NM(138), ((std::sin((num(get(K_70856, NM(148), SITE(103754))) * 0.4)) > 0.4) ? TX(63) : TX(65))); Value{t154088}; })}; invoke(t154086, NM(151), SITE(103755), t154087, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t154092 = get(q2_70857, NM(77), SITE(103756)); (num(t154092) - num(get(K_70856, NM(77), SITE(103757)))); })) < 60.0) && less(({ const Value t154093 = T5_70858; ({ const Value t154094[] = {Value(5.0)}; invoke(t154093, NM(152), SITE(103758), t154094, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t154095 = K_70856; ({ const Value t154096[] = {add(get(q2_70857, NM(77), SITE(103759)), Value(3.2)), Value((num(get(q2_70857, NM(133), SITE(103760))) - 0.4)), ({ Obj* t154097 = object(2); copyInto(t154097, ({ const Value t154098 = K_70856; ({ const Value t154099[] = {add(get(q2_70857, NM(135), SITE(103761)), Value(8.0))}; invoke(t154098, NM(368), SITE(103762), t154099, uint32_t(1)); }); })); t154097->put(NM(138), TX(1015)); Value{t154097}; })}; invoke(t154095, NM(151), SITE(103763), t154096, uint32_t(3)); }); });
}
(void)({ const Value t154100 = P15_70859; ({ const Value t154101[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t154102 = T5_70858; ({ const Value t154103[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t154102, NM(176), SITE(103764), t154103, uint32_t(1)); }); })}; invoke(t154100, NM(107), SITE(103765), t154101, uint32_t(5)); }); });
return undefined;
}
// function 73356
Value w11491(const Call& c) { (void)c;   const Value T5_71071 = c.fn->held_()[0];  Value o_71074 = c[0]; 
return ({ const Value t154842 = T5_71071; ({ const Value t154843[] = {o_71074}; invoke(t154842, NM(176), SITE(104230), t154843, uint32_t(1)); }); });
}
// function 73510
Value w11507(const Call& c) { (void)c;   const Value K_71150 = c.fn->held_()[0]; const Value i_71151 = c.fn->held_()[1]; const Value P15_71153 = c.fn->held_()[2]; const double top3_71156 = num(c.fn->held_()[3]); const double k_71154 = num(c.fn->held_()[4]);   
(void)({ const Value t155026 = K_71150; ({ const Value t155027[] = {TX(1205), add(get(i_71151, NM(77), SITE(104360)), Value(1.4)), get(i_71151, NM(133), SITE(104361)), made(SHAPE(1009), {Value(1.0), ({ const Value t155028 = P15_71153; ({ const Value t155029[] = {Value((top3_71156 + (4.1 * k_71154)))}; invoke(t155028, NM(256), SITE(104362), t155029, uint32_t(1)); }); })})}; invoke(t155026, NM(973), SITE(104363), t155027, uint32_t(4)); }); });
return undefined;
}
// function 74084
Value w11568(const Call& c) { (void)c;   const Value K_71507 = c.fn->held_()[0]; const Value i_71508 = c.fn->held_()[1];   
{ double j_71527 = 0.0;
for (; (j_71527 < 3.0); (j_71527 = (j_71527 + 1.0))) {
(void)({ const Value t156268 = K_71507; ({ const Value t156269[] = {({ Value t156270 = add(get(i_71508, NM(77), SITE(105238)), Value(6.0)); add(t156270, Value((j_71527 * 1.6))); }), Value((num(get(i_71508, NM(133), SITE(105239))) - 1.0)), ({ Obj* t156271 = object(4); copyInto(t156271, ({ const Value t156272 = K_71507; ({ const Value t156273[] = {Value(Jmod(num(({ Value t156274 = get(i_71508, NM(131), SITE(105240)); add(t156274, Value(j_71527)); })), 41.0))}; invoke(t156272, NM(368), SITE(105241), t156273, uint32_t(1)); }); })); t156271->put(NM(57), (truthy(j_71527) ? ({ 0.0; undefined; }) : TX(665))); t156271->put(NM(98), Value(2.0)); t156271->put(NM(99), TX(8085)); Value{t156271}; })}; invoke(t156268, NM(151), SITE(105242), t156269, uint32_t(3)); }); });
} }
return undefined;
}
// function 74985
Value w11644(const Call& c) { (void)c;   const Value P15_71819 = c.fn->held_()[0]; const Value mat5_71820 = c.fn->held_()[1];   
{ double e_71829 = 0.0;
for (; (e_71829 < 3.0); (e_71829 = (e_71829 + 1.0))) {
{
double x_71830 = (1.5 + (e_71829 * 0.62)); double h4_71831 = 1.05;
(void)({ const Value t157140 = P15_71819; ({ const Value t157141[] = {listed({listed({Value((x_71830 - 0.24)), Value(0.0)}), listed({Value((x_71830 - 0.3)), Value(0.6)}), listed({Value((x_71830 - 0.2)), Value(h4_71831)}), listed({Value((x_71830 + 0.2)), Value(h4_71831)}), listed({Value((x_71830 + 0.3)), Value(0.6)}), listed({Value((x_71830 + 0.24)), Value(0.0)})}), ({ const Value t157142[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_71820, undefined, t157142, uint32_t(1)); })}; invoke(t157140, NM(260), SITE(105768), t157141, uint32_t(2)); }); });
(void)({ const Value t157143 = P15_71819; ({ const Value t157144[] = {listed({listed({Value((x_71830 - 0.22)), Value((h4_71831 - 0.04))}), listed({Value((x_71830 - 0.1)), Value((h4_71831 + 0.2))}), listed({Value((x_71830 + 0.12)), Value((h4_71831 + 0.2))}), listed({Value((x_71830 + 0.22)), Value((h4_71831 - 0.04))})}), ({ const Value t157145[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_71820, undefined, t157145, uint32_t(1)); })}; invoke(t157143, NM(260), SITE(105769), t157144, uint32_t(2)); }); });
}
} }
return undefined;
}
// jungle 75610
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72176 = c[0]; 
double lean5_72177 = ((num(({ const Value t157997[] = {s2_72176, Value(1.0)}; call(G.hash_228, undefined, t157997, uint32_t(2)); })) - 0.5) * 0.16); Value m3_72178 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.6)}), listed({Value(0.02), Value(0.6)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})});
(void)f11728(4.0, 0.33, 0.46, 0.13, 0.085, 0.0, m3_72178, s2_72176, lean5_72177);
(void)f11728(5.0, 0.36, 0.6, 0.14, 0.1, 10.0, m3_72178, s2_72176, lean5_72177);
(void)f11728(4.0, 0.27, 0.74, 0.14, 0.1, 20.0, m3_72178, s2_72176, lean5_72177);
(void)f11728(2.0, 0.13, 0.87, 0.13, 0.09, 30.0, m3_72178, s2_72176, lean5_72177);
if (less(({ const Value t157998[] = {s2_72176, Value(2.0)}; call(G.hash_228, undefined, t157998, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t157999 = m3_72178; ({ const Value t158000[] = {({ const Value t158001[] = {Value((num(s2_72176) * 5.0)), Value(((lean5_72177 * 0.6) + ((num(({ const Value t158002[] = {s2_72176, Value(3.0)}; call(G.hash_228, undefined, t158002, uint32_t(2)); })) - 0.5) * 0.16))), Value(0.945), Value(0.09), Value(0.055), Value(11.0), Value(0.24)}; call(G.blob2_2443, undefined, t158001, uint32_t(7)); })}; invoke(t157999, NM(2), SITE(106256), t158000, uint32_t(1)); }); });
}
Value bark2_72180 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.34)}), listed({Value((-0.17)), Value(0.5)}), listed({Value((-0.158)), Value(0.51)}), listed({Value((-0.014)), Value(0.42)}), listed({Value((-0.022)), Value(0.6)}), listed({Value((-0.008)), Value(0.6)}), listed({Value(0.008), Value(0.42)}), listed({Value(0.13), Value(0.53)}), listed({Value(0.142), Value(0.52)}), listed({Value(0.022), Value(0.34)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
Value ropes_72181 = Value(array());
{ double i_72191 = 0.0;
for (; (i_72191 < 3.0); (i_72191 = (i_72191 + 1.0))) {
{
double x_72192 = ((num(({ const Value t158004[] = {s2_72176, Value((30.0 + i_72191))}; call(G.hash_228, undefined, t158004, uint32_t(2)); })) - 0.5) * 0.56); double y02_72193 = 0.42;
(void)({ const Value t158005 = ropes_72181; ({ const Value t158006[] = {({ const Value t158007[] = {Value(x_72192), Value(y02_72193), Value((x_72192 + (0.02 * (num(({ const Value t158008[] = {s2_72176, Value((40.0 + i_72191))}; call(G.hash_228, undefined, t158008, uint32_t(2)); })) - 0.5)))), Value(((y02_72193 - 0.1) - (0.2 * num(({ const Value t158009[] = {s2_72176, Value((50.0 + i_72191))}; call(G.hash_228, undefined, t158009, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2440, undefined, t158007, uint32_t(5)); })}; invoke(t158005, NM(2), SITE(106257), t158006, uint32_t(1)); }); });
}
} }
Value g_72182 = ({ const Value t158010[] = {({ Arr* t158011 = array(2); spread(t158011, m3_72178); spread(t158011, ropes_72181); Value{t158011}; })}; call(G.many3_2439, undefined, t158010, uint32_t(1)); });
(void)({ const Value t158013 = ({ const Value t158012[] = {m3_72178}; call(G.many3_2439, undefined, t158012, uint32_t(1)); }); set(g_72182, NM(1853), t158013, SITE(106258)); t158013; });
(void)({ const Value t158015 = ({ const Value t158014 = bark2_72180; set(get(g_72182, NM(1853), SITE(106259)), NM(224), t158014, SITE(106260)); t158014; }); set(g_72182, NM(224), t158015, SITE(106261)); t158015; });
(void)({ const double t158016 = 24.0; set(g_72182, NM(1446), Value(t158016), SITE(106262)); t158016; });
(void)({ const Value t158017 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.36)), Value(0.4)}), listed({Value((-0.48)), Value(0.54)}), listed({Value((-0.42)), Value(0.72)}), listed({Value((-0.24)), Value(0.9)}), listed({Value((-0.04)), Value(1.0)}), listed({Value(0.16), Value(0.96)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.49), Value(0.6)}), listed({Value(0.4), Value(0.42)}), listed({Value(0.02), Value(0.36)}), listed({Value(0.03), Value(0.0)})}); set(g_72182, NM(352), t158017, SITE(106263)); t158017; });
return g_72182;
}
// washing 76438
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value K_72334 = c[0]; Value P15_72335 = c[1]; Value a2_72336 = c[2]; Value b_72337 = c[3]; Value h4_72338 = c[4]; Value seed2_72339 = c[5]; Value fill_72340 = c[6]; 
double n3_72341 = Jmax(3.0, double(i32(((num(b_72337) - num(a2_72336)) / 0.8)) | i32(0.0)));
(void)({ const Value t158317 = P15_72335; ({ const Value t158318[] = {listed({listed({listed({a2_72336, Value(0.0)}), listed({a2_72336, h4_72338})}), listed({listed({b_72337, Value(0.0)}), listed({b_72337, h4_72338})}), listed({listed({a2_72336, h4_72338}), listed({Value((num(add(a2_72336, b_72337)) / 2.0)), Value((num(h4_72338) - 0.2))}), listed({b_72337, h4_72338})})})}; invoke(t158317, NM(261), SITE(106413), t158318, uint32_t(1)); }); });
if (less(get(get(K_72334, NM(145), SITE(106414)), NM(128), SITE(106415)), Value(0.3), 1)) {
return undefined;
}
{ double e_72342 = 0.0;
for (; (e_72342 < n3_72341); (e_72342 = (e_72342 + 1.0))) {
{
Value x_72343 = ({ Value t158321 = add(a2_72336, Value(0.4)); add(t158321, Value((({ double t158320 = ((num(b_72337) - num(a2_72336)) - 0.8); (t158320 * e_72342); }) / n3_72341))); }); double s2_72344 = (0.06 * std::sin(({ double t158322 = (num(get(K_72334, NM(148), SITE(106416))) * 1.7); (t158322 + e_72342); })));
(void)({ const Value t158323 = P15_72335; ({ const Value t158324[] = {listed({listed({x_72343, Value((num(h4_72338) - 0.12))}), listed({add(x_72343, Value(0.5)), Value((num(h4_72338) - 0.12))}), listed({add(add(x_72343, Value(0.5)), Value(s2_72344)), Value(({ double t158326 = (num(h4_72338) - 0.8); (t158326 - (0.3 * num(({ const Value t158325[] = {seed2_72339, Value(e_72342)}; call(G.hash_228, undefined, t158325, uint32_t(2)); })))); }))}), listed({add(x_72343, Value(s2_72344)), Value(({ double t158328 = (num(h4_72338) - 0.8); (t158328 - (0.3 * num(({ const Value t158327[] = {seed2_72339, Value(e_72342)}; call(G.hash_228, undefined, t158327, uint32_t(2)); })))); }))})}), ({ const Value t158329[] = {({ Value t158331 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t158331, double(i32((num(({ const Value t158330[] = {seed2_72339, Value(e_72342), Value(3.0)}; call(G.hash_228, undefined, t158330, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_72340, undefined, t158329, uint32_t(1)); })}; invoke(t158323, NM(260), SITE(106417), t158324, uint32_t(2)); }); });
}
} }
return undefined;
}
// tw 76679
Value f11790(double a2_72528, double w_72529, double h4_72530, double u_72531, Value r_72520, Value P15_72522, Value st4_72523, Value K_72517, Value T5_72519) { Globals& G = *now_; 
Value l_72532 = listed({listed({Value((a2_72528 - w_72529)), Value(0.0)})}); double n3_72533 = 6.0;
{ double e_72535 = 0.0;
for (; (e_72535 <= n3_72533); (e_72535 = (e_72535 + 1.0))) {
{
double v_72536 = (e_72535 / n3_72533); double x_72537 = ((w_72529 * Jpow((1.0 - v_72536), 0.55)) * (1.0 - (0.06 * num(({ const Value t158912[] = {Value((u_72531 + e_72535))}; call(r_72520, undefined, t158912, uint32_t(1)); })))));
(void)({ const Value t158913 = l_72532; ({ const Value t158914[] = {listed({Value(((a2_72528 - x_72537) - 0.25)), Value(((h4_72530 * (0.3 + (0.7 * v_72536))) - 0.5))}), listed({Value((a2_72528 - x_72537)), Value((h4_72530 * (0.3 + (0.7 * v_72536))))})}; invoke(t158913, NM(2), SITE(106799), t158914, uint32_t(2)); }); });
}
} }
{ double e_72538 = n3_72533;
for (; (e_72538 >= 0.0); (e_72538 = (e_72538 - 1.0))) {
{
double v_72539 = (e_72538 / n3_72533); double x_72540 = ((w_72529 * Jpow((1.0 - v_72539), 0.55)) * (1.0 - (0.06 * num(({ const Value t158916[] = {Value(((u_72531 + 9.0) + e_72538))}; call(r_72520, undefined, t158916, uint32_t(1)); })))));
(void)({ const Value t158917 = l_72532; ({ const Value t158918[] = {listed({Value((a2_72528 + x_72540)), Value((h4_72530 * (0.3 + (0.7 * v_72539))))}), listed({Value(((a2_72528 + x_72540) + 0.25)), Value(((h4_72530 * (0.3 + (0.7 * v_72539))) - 0.5))})}; invoke(t158917, NM(2), SITE(106800), t158918, uint32_t(2)); }); });
}
} }
(void)({ const Value t158919 = l_72532; ({ const Value t158920[] = {listed({Value((a2_72528 + w_72529)), Value(0.0)})}; invoke(t158919, NM(2), SITE(106801), t158920, uint32_t(1)); }); });
(void)({ const Value t158921 = P15_72522; ({ const Value t158922[] = {l_72532, st4_72523}; invoke(t158921, NM(260), SITE(106802), t158922, uint32_t(2)); }); });
Value b_72534 = Value(array());
{ double e_72541 = 1.0;
for (; (e_72541 < 9.0); (e_72541 = (e_72541 + 1.0))) {
(void)({ const Value t158924 = b_72534; ({ const Value t158925[] = {listed({listed({Value((a2_72528 - ((w_72529 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_72541 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_72530 * e_72541) / 9.0))}), listed({Value((a2_72528 + ((w_72529 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_72541 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_72530 * e_72541) / 9.0))})})}; invoke(t158924, NM(2), SITE(106803), t158925, uint32_t(1)); }); });
} }
(void)({ const Value t158926 = P15_72522; ({ const Value t158927[] = {b_72534, ({ const Value t158928 = K_72517; ({ const Value t158929[] = {G.BLACK11_2421, Value(0.2)}; invoke(t158928, NM(248), SITE(106804), t158929, uint32_t(2)); }); }), Value(0.7)}; invoke(t158926, NM(261), SITE(106805), t158927, uint32_t(3)); }); });
if (((h4_72530 > 11.0) && less(get(T5_72519, NM(250), SITE(106806)), Value(1.6), 1))) {
{
(void)({ const Value t158930 = P15_72522; ({ const Value t158931[] = {listed({listed({Value((a2_72528 - 1.5)), Value((h4_72530 * 0.62))}), listed({Value((a2_72528 - 1.0)), Value((h4_72530 * 0.56)), Value((a2_72528 - 0.5)), Value((h4_72530 * 0.6))})}), null, ({ const Value t158932 = K_72517; ({ const Value t158933[] = {G.BLACK11_2421, Value(0.5)}; invoke(t158932, NM(248), SITE(106807), t158933, uint32_t(2)); }); })}; invoke(t158930, NM(501), SITE(106808), t158931, uint32_t(3)); }); });
(void)({ const Value t158934 = P15_72522; ({ const Value t158935[] = {listed({listed({Value((a2_72528 + 0.5)), Value((h4_72530 * 0.6))}), listed({Value((a2_72528 + 1.0)), Value((h4_72530 * 0.56)), Value((a2_72528 + 1.5)), Value((h4_72530 * 0.62))})}), null, ({ const Value t158936 = K_72517; ({ const Value t158937[] = {G.BLACK11_2421, Value(0.5)}; invoke(t158936, NM(248), SITE(106809), t158937, uint32_t(2)); }); })}; invoke(t158934, NM(501), SITE(106810), t158935, uint32_t(3)); }); });
(void)({ const Value t158938 = P15_72522; ({ const Value t158939[] = {listed({listed({Value((a2_72528 - 1.1)), Value((h4_72530 * 0.45))}), listed({Value(a2_72528), Value((h4_72530 * 0.41)), Value((a2_72528 + 1.1)), Value((h4_72530 * 0.45))})}), null, ({ const Value t158940 = K_72517; ({ const Value t158941[] = {G.BLACK11_2421, Value(0.5)}; invoke(t158940, NM(248), SITE(106811), t158941, uint32_t(2)); }); })}; invoke(t158938, NM(501), SITE(106812), t158939, uint32_t(3)); }); });
(void)({ const Value t158942 = P15_72522; ({ const Value t158943[] = {listed({listed({listed({Value((a2_72528 - 0.1)), Value((h4_72530 * 0.58))}), listed({Value((a2_72528 - 0.35)), Value((h4_72530 * 0.5))}), listed({Value((a2_72528 + 0.3)), Value((h4_72530 * 0.5))})})}), ({ const Value t158944 = K_72517; ({ const Value t158945[] = {G.BLACK11_2421, Value(0.4)}; invoke(t158944, NM(248), SITE(106813), t158945, uint32_t(2)); }); }), Value(0.8)}; invoke(t158942, NM(261), SITE(106814), t158943, uint32_t(3)); }); });
}
}
return undefined;
}
// underlorry 77315
Value w11834(const Call& c) { Globals& G = *now_; (void)c;     Value K_72983 = c[0]; Value q2_72984 = c[1]; Value T5_72985 = c[2]; 
const Value t160360 = T5_72985; needObject(t160360); Value r_72986 = get(t160360, NM(152), SITE(107739)); Value m3_72987 = get(t160360, NM(250), SITE(107740)); Value P15_72988 = ({ const Value t160361[] = {K_72983, get(T5_72985, NM(7), SITE(107741)), get(T5_72985, NM(8), SITE(107742)), m3_72987, get(T5_72985, NM(254), SITE(107743))}; call(G.pen5_2429, undefined, t160361, uint32_t(5)); }); Value f3_72989 = get(T5_72985, NM(176), SITE(107744)); Value H6_72990 = (less(get(q2_72984, NM(133), SITE(107747)), Value(52.0), 0) ? get(get(K_72983, NM(144), SITE(107745)), NM(40), SITE(107746)) : Value(function(w11835, "", 1, {K_72983, q2_72984}, 2)));
(void)({ const Value t160362 = K_72983; ({ const Value t160363[] = {made(SHAPE(1822), {TX(2045), get(q2_72984, NM(135), SITE(107748)), get(q2_72984, NM(77), SITE(107749)), Value(1.0), Value(0.0), Value(8.3), ({ Value t160364 = listed({TX(8113), TX(8124), TX(8125), TX(8126)}); element(t160364, double(i32(num(get(q2_72984, NM(135), SITE(107750)))) & i32(3.0))); }), TX(8127), Value(0.0), Value(1.0), Value(true)}), get(q2_72984, NM(133), SITE(107751)), H6_72990}; invoke(t160362, NM(1501), SITE(107752), t160363, uint32_t(3)); }); });
double sw_72991 = (0.05 * std::sin((num(get(K_72983, NM(148), SITE(107753))) * 0.8)));
(void)({ const Value t160365 = P15_72988; ({ const Value t160366[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_72991)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_72991)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t160367[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_72989, undefined, t160367, uint32_t(1)); })}; invoke(t160365, NM(501), SITE(107754), t160366, uint32_t(2)); }); });
(void)({ const Value t160368 = P15_72988; ({ const Value t160369[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_72991), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t160370[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_72989, undefined, t160370, uint32_t(1)); })}; invoke(t160368, NM(501), SITE(107755), t160369, uint32_t(3)); }); });
(void)({ const Value t160371 = P15_72988; ({ const Value t160372[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t160373[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_72989, undefined, t160373, uint32_t(1)); })}; invoke(t160371, NM(246), SITE(107756), t160372, uint32_t(4)); }); });
(void)({ const Value t160374 = P15_72988; ({ const Value t160375[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t160376[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_72989, undefined, t160376, uint32_t(1)); })}; invoke(t160374, NM(260), SITE(107757), t160375, uint32_t(2)); }); });
if (less(({ const Value t160377[] = {Value(1.0)}; call(r_72986, undefined, t160377, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160378 = K_72983; ({ const Value t160379[] = {Value((num(get(q2_72984, NM(77), SITE(107758))) - 5.6)), get(q2_72984, NM(133), SITE(107759)), ({ Obj* t160380 = object(3); copyInto(t160380, ({ const Value t160381 = K_72983; ({ const Value t160382[] = {get(q2_72984, NM(135), SITE(107760))}; invoke(t160381, NM(368), SITE(107761), t160382, uint32_t(1)); }); })); t160380->put(NM(138), TX(921)); t160380->put(NM(567), TX(1099)); Value{t160380}; })}; invoke(t160378, NM(151), SITE(107762), t160379, uint32_t(3)); }); });
}
return undefined;
}
// function 78847
Value w11909(const Call& c) { (void)c;   const double cy_73522 = num(c.fn->held_()[0]);  Value __73539 = c[0]; Value e_73540 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_73540) * 1.24))), Value((cy_73522 - (num(e_73540) * 0.84)))}), listed({Value(((-4.6) - (num(e_73540) * 1.24))), Value(((cy_73522 + 1.0) - (num(e_73540) * 0.84)))})});
}
// function 79424
Value w11963(const Call& c) { (void)c;     const Value t163234 = listOf(c[0]); Value x_73978 = element(t163234, 0.0); Value b_73979 = element(t163234, 1.0); 
return listed({x_73978, Value(Jmax((-0.2), num(b_73979)))});
}
// foodcarts 79714
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_74182 = c[0]; Value q2_74183 = c[1]; Value T5_74184 = c[2]; 
Value f3_74185 = get(T5_74184, NM(176), SITE(109916)); const Value t163786 = K_74182; needObject(t163786); Value L3_74186 = get(t163786, NM(186), SITE(109917)); Value c2_74187 = get(t163786, NM(154), SITE(109918)); Value time_74188 = get(t163786, NM(148), SITE(109919));
{ double j_74189 = 0.0;
for (; (j_74189 < 2.0); (j_74189 = (j_74189 + 1.0))) {
{
Value P15_74190 = ({ const Value t163788[] = {K_74182, ({ Value t163790 = get(T5_74184, NM(7), SITE(109920)); add(t163790, Value(({ double t163789 = (truthy(j_74189) ? 2.8 : (-2.4)); (t163789 * num(get(T5_74184, NM(250), SITE(109921)))); }))); }), get(T5_74184, NM(8), SITE(109922)), get(T5_74184, NM(250), SITE(109923)), get(T5_74184, NM(254), SITE(109924))}; call(G.pen5_2429, undefined, t163788, uint32_t(5)); });
(void)({ const double t163791 = 0.9; set(c2_74187, NM(177), Value(t163791), SITE(109925)); t163791; });
(void)({ const Value t163792 = P15_74190; ({ const Value t163793[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t163794[] = {(truthy(j_74189) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_74185, undefined, t163794, uint32_t(1)); })}; invoke(t163792, NM(107), SITE(109926), t163793, uint32_t(5)); }); });
(void)({ const Value t163795 = P15_74190; ({ const Value t163796[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t163797[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_74185, undefined, t163797, uint32_t(1)); })}; invoke(t163795, NM(246), SITE(109927), t163796, uint32_t(4)); }); });
(void)({ const Value t163798 = P15_74190; ({ const Value t163799[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t163800[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_74185, undefined, t163800, uint32_t(1)); })}; invoke(t163798, NM(246), SITE(109928), t163799, uint32_t(4)); }); });
(void)({ const Value t163801 = P15_74190; ({ const Value t163802[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t163801, NM(261), SITE(109929), t163802, uint32_t(1)); }); });
(void)({ const Value t163803 = P15_74190; ({ const Value t163804[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t163805[] = {(truthy(j_74189) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_74185, undefined, t163805, uint32_t(1)); })}; invoke(t163803, NM(260), SITE(109930), t163804, uint32_t(2)); }); });
if (truthy(j_74189)) {
{
(void)({ const Value t163806 = P15_74190; ({ const Value t163807[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t163808[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_74185, undefined, t163808, uint32_t(1)); })}; invoke(t163806, NM(246), SITE(109931), t163807, uint32_t(4)); }); });
(void)({ const Value t163809 = P15_74190; ({ const Value t163810[] = {({ const Value t163811 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t163812[] = {Value(function(w11988, "", 1, {}, 2))}; invoke(t163811, NM(16), SITE(109932), t163812, uint32_t(1)); }); }), ({ const Value t163813[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_74185, undefined, t163813, uint32_t(1)); }), Value(1.3)}; invoke(t163809, NM(261), SITE(109933), t163810, uint32_t(3)); }); });
}
} else {
{
{ double e_74192 = 0.0;
for (; (e_74192 < 6.0); (e_74192 = (e_74192 + 1.0))) {
(void)({ const Value t163815 = P15_74190; ({ const Value t163816[] = {listed({listed({listed({Value(((-0.8) + (e_74192 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_74192 * 0.28))), Value(1.42)})})}), ({ const Value t163817[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_74185, undefined, t163817, uint32_t(1)); }), Value(1.4)}; invoke(t163815, NM(261), SITE(109934), t163816, uint32_t(3)); }); });
} }
{ double e_74193 = 0.0;
for (; (e_74193 < 4.0); (e_74193 = (e_74193 + 1.0))) {
{
Value u_74194 = f60(time_74188, 0.26, e_74193, Value(4.0), undefined);
(void)({ Value t163826 = ({ const Value t163819 = P15_74190; ({ const Value t163820[] = {Value(((-0.2) + (num(u_74194) * 0.6)))}; invoke(t163819, NM(108), SITE(109935), t163820, uint32_t(1)); }); }); Value t163827 = ({ const Value t163821 = P15_74190; ({ const Value t163822[] = {Value((1.5 + (2.4 * num(u_74194))))}; invoke(t163821, NM(256), SITE(109936), t163822, uint32_t(1)); }); }); double t163828 = ({ double t163823 = (0.14 + (0.6 * num(u_74194))); (t163823 * num(get(T5_74184, NM(250), SITE(109937)))); }); Value t163829 = ({ const Value t163824 = K_74182; ({ const Value t163825[] = {get(L3_74186, NM(289), SITE(109938)), G.WHITE14_2500, Value(0.25)}; invoke(t163824, NM(249), SITE(109939), t163825, uint32_t(3)); }); }); double t163830 = (0.36 * (1.0 - num(u_74194))); f68(c2_74187, t163826, t163827, t163828, t163829, Value(t163830), Value(e_74193)); });
}
} }
}
}
(void)({ const Value t163831 = K_74182; ({ const Value t163832[] = {add(({ Value t163833 = get(q2_74183, NM(77), SITE(109940)); add(t163833, Value((truthy(j_74189) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_74183, NM(133), SITE(109941)), Value(0.3)), ({ Obj* t163834 = object(3); copyInto(t163834, ({ const Value t163835 = K_74182; ({ const Value t163836[] = {({ Value t163837 = get(q2_74183, NM(135), SITE(109942)); add(t163837, Value(j_74189)); })}; invoke(t163835, NM(368), SITE(109943), t163836, uint32_t(1)); }); })); t163834->put(NM(139), Value((-1.0))); t163834->put(NM(138), TX(666)); Value{t163834}; })}; invoke(t163831, NM(151), SITE(109944), t163832, uint32_t(3)); }); });
if (less(get(L3_74186, NM(218), SITE(109945)), Value(0.01), 1)) {
(void)({ const Value t163838[] = {K_74182, P15_74190, listed({listed({Value(0.0), Value(2.1)})}), G.WARM15_2501, Value(1.0), Value(2.0)}; call(G.lampRow_2484, undefined, t163838, uint32_t(6)); });
}
}
} }
{ double e_74195 = 0.0;
for (; (e_74195 < 3.0); (e_74195 = (e_74195 + 1.0))) {
(void)({ const Value t163840 = K_74182; ({ const Value t163841[] = {Value(({ double t163842 = (num(get(q2_74183, NM(77), SITE(109946))) - 5.0); (t163842 - (e_74195 * 0.8)); })), get(q2_74183, NM(133), SITE(109947)), ({ Obj* t163843 = object(3); copyInto(t163843, ({ const Value t163844 = K_74182; ({ const Value t163845[] = {({ Value t163846 = add(get(q2_74183, NM(135), SITE(109948)), Value(5.0)); add(t163846, Value(e_74195)); })}; invoke(t163844, NM(368), SITE(109949), t163845, uint32_t(1)); }); })); t163843->put(NM(139), Value(1.0)); t163843->put(NM(138), ((e_74195 == 1.0) ? TX(63) : TX(65))); Value{t163843}; })}; invoke(t163840, NM(151), SITE(109950), t163841, uint32_t(3)); }); });
} }
return undefined;
}
// function 81205
Value w12109(const Call& c) { Globals& G = *now_; (void)c;   const double n3_75004 = num(c.fn->held_()[0]); const Value K_74998 = c.fn->held_()[1]; const Value q2_74999 = c.fn->held_()[2]; const double dir_75001 = num(c.fn->held_()[3]); const Value u_75002 = c.fn->held_()[4]; const Value T5_75000 = c.fn->held_()[5];   
{ double j_75010 = 0.0;
for (; (j_75010 < n3_75004); (j_75010 = (j_75010 + 1.0))) {
(void)({ const Value t166121 = K_74998; ({ const Value t166122[] = {TX(1211), ({ Value t166123 = get(q2_74999, NM(77), SITE(111292)); add(t166123, Value((dir_75001 * (num(u_75002) - (j_75010 * 3.0))))); }), ({ Value t166124 = get(q2_74999, NM(133), SITE(111293)); add(t166124, Value((Jmod(j_75010, 2.0) * 1.1))); }), made(SHAPE(1850), {Value(dir_75001), Value(({ double t166125 = (num(u_75002) * 1.6); (t166125 + j_75010); })), ({ Value t166126 = get(K_74998, NM(148), SITE(111294)); add(t166126, Value(j_75010)); }), ({ Value t166128 = listed({TX(8176), TX(7862), TX(8200)}); element(t166128, Jmod(double(i32(num(({ double t166127 = j_75010; add(Value(t166127), get(q2_74999, NM(135), SITE(111295))); }))) & i32(255.0)), 3.0)); }), TX(8177)})}; invoke(t166121, NM(973), SITE(111296), t166122, uint32_t(4)); }); });
} }
double X_75005 = (({ Value t166129 = get(q2_74999, NM(77), SITE(111297)); (num(t166129) - (dir_75001 * ((n3_75004 * 3.0) - num(u_75002)))); }) - (dir_75001 * 0.4));
(void)({ const Value t166130 = K_74998; ({ const Value t166131[] = {Value(X_75005), Value((num(get(q2_74999, NM(133), SITE(111298))) - 0.3)), ({ Obj* t166132 = object(4); copyInto(t166132, ({ const Value t166133 = K_74998; ({ const Value t166134[] = {get(q2_74999, NM(135), SITE(111299))}; invoke(t166133, NM(368), SITE(111300), t166134, uint32_t(1)); }); })); t166132->put(NM(139), Value(dir_75001)); t166132->put(NM(136), Value((num(u_75002) * 4.2))); t166132->put(NM(57), TX(990)); Value{t166132}; })}; invoke(t166130, NM(151), SITE(111301), t166131, uint32_t(3)); }); });
const Value t166136 = listOf(({ const Value t166135[] = {K_74998, Value(X_75005), Value((num(get(q2_74999, NM(133), SITE(111302))) - 0.3))}; call(G.foot4_2475, undefined, t166135, uint32_t(3)); })); Value x_75006 = element(t166136, 0.0); Value y_75007 = element(t166136, 1.0); Value m3_75008 = element(t166136, 2.0); Value P15_75009 = ({ const Value t166137[] = {K_74998, x_75006, y_75007, m3_75008, get(T5_75000, NM(254), SITE(111303)), Value(dir_75001)}; call(G.pen5_2429, undefined, t166137, uint32_t(6)); });
(void)({ const Value t166138 = P15_75009; ({ const Value t166139[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t166140 = T5_75000; ({ const Value t166141[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t166140, NM(176), SITE(111304), t166141, uint32_t(1)); }); })}; invoke(t166138, NM(260), SITE(111305), t166139, uint32_t(2)); }); });
return undefined;
}
// scarp 81357
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value X_75166 = c[0]; Value z_75167 = c[1]; Value base10_75168 = c[2]; Value k_75169 = c[3]; Value sd_75170 = c[4]; 
Value n3_75171 = ({ const Value t166435[] = {sd_75170, k_75169, X_75166, z_75167}; call(G.roll2_2585, undefined, t166435, uint32_t(4)); }); Value side7_75172 = ({ const Value t166436[] = {Value((num(({ const Value t166437[] = {sd_75170, Value(610.0), Value((num(X_75166) / 2300.0))}; call(G.noise_229, undefined, t166437, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t166436, uint32_t(3)); }); double off3_75173 = Jmax(0.0, (num(z_75167) - 45.0)); Value near13_75174 = ({ Value t166438 = add(base10_75168, Value((Jmin(off3_75173, 620.0) * (less(side7_75172, Value(0.0), 1) ? (0.3 * num(side7_75172)) : (0.42 * num(side7_75172)))))); add(t166438, Value(((off3_75173 * 0.06) * num(n3_75171)))); });
if (less(z_75167, Value(700.0), 0)) {
return near13_75174;
}
double r_75175 = (1.0 - std::fabs(num(({ const Value t166439[] = {sd_75170, k_75169, Value((num(X_75166) / ((num(z_75167) * 0.3) + 1500.0)))}; call(G.noise_229, undefined, t166439, uint32_t(3)); })))); double r22_75176 = (1.0 - std::fabs(num(({ const Value t166440[] = {sd_75170, add(k_75169, Value(40.0)), Value((num(X_75166) / ((num(z_75167) * 0.1) + 420.0)))}; call(G.noise_229, undefined, t166440, uint32_t(3)); })))); Value wall5_75177 = ({ const Value t166441[] = {sd_75170, add(k_75169, Value(300.0)), Value((num(X_75166) / ((num(z_75167) * 0.2) + 700.0)))}; call(G.noise_229, undefined, t166441, uint32_t(3)); }); Value top3_75178 = ({ const Value t166442[] = {Value(((760.0 + ((260.0 * r_75175) * r_75175)) + (90.0 * num(n3_75171)))), Value((((1500.0 + ((560.0 * r_75175) * r_75175)) + ((190.0 * r22_75176) * r22_75176)) + (210.0 * num(({ const Value t166443[] = {wall5_75177, Value(0.05), Value(0.13)}; call(G.ease_227, undefined, t166443, uint32_t(3)); }))))), ({ const Value t166444[] = {({ const Value t166445[] = {Value((num(({ const Value t166446[] = {sd_75170, Value(610.0), Value((num(X_75166) / (1900.0 + (num(z_75167) * 0.6))))}; call(G.noise_229, undefined, t166446, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t166445, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_227, undefined, t166444, uint32_t(3)); })}; call(G.mix3_225, undefined, t166442, uint32_t(3)); });
return ({ const Value t166447[] = {near13_75174, top3_75178, ({ const Value t166448[] = {Value(std::log(num(z_75167))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_227, undefined, t166448, uint32_t(3)); })}; call(G.mix3_225, undefined, t166447, uint32_t(3)); });
}
// dry 82501
Value w12183(const Call& c) { Globals& G = *now_; (void)c;     Value d_75247 = c[0]; 
return Value(((0.3 * num(({ const Value t166487[] = {d_75247}; call(G.green2_2576, undefined, t166487, uint32_t(1)); }))) - 0.08));
}
// function 84931
Value w12387(const Call& c) { (void)c;     Value x_76121 = c[0]; 
return listed({listed({x_76121, Value(2.3)}), listed({add(x_76121, Value(0.3)), Value(3.4)}), listed({x_76121, Value(4.3)})});
}
// function 85482
Value w12429(const Call& c) { (void)c;     Value __76465 = c[0]; Value e_76466 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_76466) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_76466) * 0.18)))})});
}
// function 87593
Value w12585(const Call& c) { (void)c;     Value x_77487 = c[0]; 
return listed({listed({x_77487, Value(0.0)}), listed({x_77487, Value(3.4)})});
}
// function 87599
Value w12586(const Call& c) { (void)c;   const Value K_77478 = c.fn->held_()[0]; const Value i_77479 = c.fn->held_()[1];  Value X_77491 = c[0]; 
return ({ const Value t172862 = get(K_77478, NM(78), SITE(115215)); ({ const Value t172863[] = {X_77491, Value((num(get(i_77479, NM(133), SITE(115216))) - 2.0))}; invoke(t172862, NM(53), SITE(115217), t172863, uint32_t(2)); }); });
}
// function 87705
Value w12597(const Call& c) { (void)c;   const double H6_77580 = num(c.fn->held_()[0]);  Value __77585 = c[0]; Value e_77586 = c[1]; 
return listed({listed({f12595((num(e_77586) * 5.0), H6_77580), Value((num(e_77586) * 5.0))}), listed({Value((-num(f12595(((num(e_77586) * 5.0) + 5.0), H6_77580)))), Value(((num(e_77586) * 5.0) + 5.0))})});
}
// bigdish 88039
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K_77816 = c[0]; Value i_77817 = c[1]; Value T5_77818 = c[2]; 
Value P15_77819 = ({ const Value t173940[] = {K_77816, T5_77818}; call(G.P04_2737, undefined, t173940, uint32_t(2)); }); const Value t173941 = T5_77818; needObject(t173941); Value mat5_77820 = get(t173941, NM(255), SITE(115760)); Value m3_77821 = get(t173941, NM(250), SITE(115761)); Value w_77822 = ({ const Value t173942[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_77820, undefined, t173942, uint32_t(1)); }); Value g_77823 = ({ const Value t173943[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_77820, undefined, t173943, uint32_t(1)); }); double a2_77824 = (0.5 + (0.24 * std::sin(num(({ double t173944 = (num(get(K_77816, NM(148), SITE(115762))) * 0.01); add(Value(t173944), get(i_77817, NM(131), SITE(115763))); }))))); const Value t173945 = K_77816; needObject(t173945); Value c2_77825 = get(t173945, NM(154), SITE(115764));
(void)({ const Value t173946 = P15_77819; ({ const Value t173947[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t173948[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_77820, undefined, t173948, uint32_t(1)); })}; invoke(t173946, NM(107), SITE(115765), t173947, uint32_t(5)); }); });
(void)({ const Value t173949 = P15_77819; ({ const Value t173950[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t173951[] = {K_77816, Value(0.4)}; call(G.pane3_2428, undefined, t173951, uint32_t(2)); })}; invoke(t173949, NM(107), SITE(115766), t173950, uint32_t(5)); }); });
(void)({ const Value t173952 = P15_77819; ({ const Value t173953[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_77823}; invoke(t173952, NM(260), SITE(115767), t173953, uint32_t(2)); }); });
(void)({ const Value t173954 = c2_77825; invoke(t173954, NM(31), SITE(115768), nullptr, uint32_t(0)); });
(void)({ const Value t173955 = c2_77825; ({ const Value t173956[] = {({ const Value t173957 = P15_77819; ({ const Value t173958[] = {Value(0.0)}; invoke(t173957, NM(108), SITE(115769), t173958, uint32_t(1)); }); }), ({ const Value t173959 = P15_77819; ({ const Value t173960[] = {Value(12.2)}; invoke(t173959, NM(256), SITE(115770), t173960, uint32_t(1)); }); })}; invoke(t173955, NM(195), SITE(115771), t173956, uint32_t(2)); }); });
(void)({ const Value t173961 = c2_77825; ({ const Value t173962[] = {Value((-a2_77824))}; invoke(t173961, NM(583), SITE(115772), t173962, uint32_t(1)); }); });
Value D10_77826 = ({ const Value t173963[] = {K_77816, Value(0.0), Value(0.0), Value((num(m3_77821) * 0.62)), get(T5_77818, NM(48), SITE(115773))}; call(G.pen5_2429, undefined, t173963, uint32_t(5)); });
(void)({ const Value t173964 = D10_77826; ({ const Value t173965[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_77822}; invoke(t173964, NM(501), SITE(115774), t173965, uint32_t(2)); }); });
(void)({ const Value t173966 = D10_77826; ({ const Value t173967[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_77823}; invoke(t173966, NM(501), SITE(115775), t173967, uint32_t(2)); }); });
(void)({ const Value t173968 = D10_77826; ({ const Value t173969[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_77823, Value(1.2)}; invoke(t173968, NM(261), SITE(115776), t173969, uint32_t(3)); }); });
(void)({ const Value t173970 = D10_77826; ({ const Value t173971[] = {Value(0.0), Value(13.0), Value(0.8), w_77822}; invoke(t173970, NM(246), SITE(115777), t173971, uint32_t(4)); }); });
(void)({ const Value t173972 = D10_77826; ({ const Value t173973[] = {({ const Value t173974 = global(NM(169), SITE(115778)); ({ const Value t173975[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12632, "", 2, {}, 2))}; invoke(t173974, NM(125), SITE(115779), t173975, uint32_t(2)); }); }), g_77823, Value(1.0)}; invoke(t173972, NM(261), SITE(115780), t173973, uint32_t(3)); }); });
(void)({ const Value t173976 = c2_77825; invoke(t173976, NM(38), SITE(115781), nullptr, uint32_t(0)); });
(void)({ const Value t173977 = P15_77819; ({ const Value t173978[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_77823, Value(1.0)}; invoke(t173977, NM(261), SITE(115782), t173978, uint32_t(3)); }); });
(void)({ const Value t173979[] = {K_77816, P15_77819, listed({listed({Value(0.0), Value(5.0)})}), G.WARM18_2730, Value(1.0), Value(4.0)}; call(G.lampRow_2484, undefined, t173979, uint32_t(6)); });
return undefined;
}
// function 89421
Value w12764(const Call& c) { (void)c;     Value e_78383 = c[0]; 
return Value((less(get(e_78383, NM(348), SITE(116617)), Value(110.0), 1) && less(get(e_78383, NM(348), SITE(116618)), Value(300.0), 0)));
}
// pong 91312
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79261 = c[0]; 
(void)({ const Value t177164 = E2_79261; ({ const Value t177165[] = {TX(8613), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t177164, NM(466), SITE(117589), t177165, uint32_t(5)); }); });
if (less(get(E2_79261, NM(950), SITE(117590)), Value(0.25), 0)) {
return undefined;
}
double T5_79262 = 1.1; Value b_79263 = ({ const Value t177166[] = {get(E2_79261, NM(147), SITE(117591)), Value(T5_79262)}; call(G.flight2_2919, undefined, t177166, uint32_t(2)); }); double l_79264 = double(i32(num(get(b_79263, NM(140), SITE(117592)))) & i32(1.0)); Value u_79265 = (truthy(l_79264) ? Value((1.0 - num(get(b_79263, NM(878), SITE(117593))))) : get(b_79263, NM(878), SITE(117594)));
(void)({ const Value t177167 = E2_79261; ({ const Value t177168[] = {Value(1.0), Value((-1.9)), made(SHAPE(1906), {TX(3977), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t177167, NM(936), SITE(117595), t177168, uint32_t(3)); }); });
(void)({ const Value t177169 = E2_79261; ({ const Value t177170[] = {Value(2.0), Value(1.9), made(SHAPE(1906), {TX(3977), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t177169, NM(936), SITE(117596), t177170, uint32_t(3)); }); });
(void)({ const Value t177171[] = {E2_79261, ({ const Value t177172[] = {Value((-1.5)), Value(1.5), u_79265}; call(G.mix3_225, undefined, t177172, uint32_t(3)); }), add(Value(0.95), get(b_79263, NM(197), SITE(117597))), G.WHITE18_2897, Value(0.045)}; call(G.ball3_2922, undefined, t177171, uint32_t(5)); });
return undefined;
}
// dot 93497
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79527 = c[0]; Value x_79528 = c[1]; Value y_79529 = c[2]; Value r_79530 = c[3]; Value col_79531 = c[4]; Value a2_79532 = c[5]; 
(void)({ const Value t177641 = ({ const Value t177640[] = {col_79531, a2_79532}; call(G.css2_1815, undefined, t177640, uint32_t(2)); }); set(c2_79527, NM(25), t177641, SITE(117956)); t177641; });
(void)({ const Value t177642 = c2_79527; invoke(t177642, NM(174), SITE(117957), nullptr, uint32_t(0)); });
(void)({ const Value t177643 = c2_79527; ({ const Value t177644[] = {x_79528, y_79529, r_79530, Value(0.0), Value(G.TAU49_2979)}; invoke(t177643, NM(190), SITE(117958), t177644, uint32_t(5)); }); });
(void)({ const Value t177645 = c2_79527; invoke(t177645, NM(176), SITE(117959), nullptr, uint32_t(0)); });
return undefined;
}
// function 95805
Value w13205(const Call& c) { (void)c;     const Value t179793 = listOf(c[0]); Value x_80298 = element(t179793, 0.0); Value y_80299 = element(t179793, 1.0); 
return listed({listed({listed({Value((num(x_80298) - 4.0)), Value(0.0)}), listed({x_80298, y_80299})}), listed({listed({add(x_80298, Value(4.0)), Value(0.0)}), listed({x_80298, y_80299})})});
}
// hopper 96046
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value K_80450 = c[0]; Value q2_80451 = c[1]; Value T5_80452 = c[2]; 
const Value t180177 = q2_80451; needObject(t180177); Value r_80453 = get(t180177, NM(152), SITE(119385)); const Value t180182 = listOf(({ const Value t180178[] = {({ Value t180180 = get(K_80450, NM(148), SITE(119386)); add(t180180, Value((300.0 * num(({ const Value t180179[] = {Value(1.0)}; call(r_80453, undefined, t180179, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t180181[] = {Value(2.0)}; call(r_80453, undefined, t180181, uint32_t(1)); })))))}; call(G.turn2_3097, undefined, t180178, uint32_t(3)); })); Value u_80454 = element(t180182, 0.0); Value dir_80455 = element(t180182, 1.0);
(void)({ const Value t180183[] = {K_80450, add(get(q2_80451, NM(77), SITE(119387)), u_80454), get(q2_80451, NM(133), SITE(119388)), ({ Obj* t180184 = object(3); t180184->put(NM(139), dir_80455); t180184->put(NM(49), Value(((num(get(q2_80451, NM(135), SITE(119389))) * 7.0) + 1.0))); copyInto(t180184, ({ const Value t180185[] = {K_80450, get(q2_80451, NM(77), SITE(119390)), ({ const Value t180186[] = {Value(3.0)}; call(r_80453, undefined, t180186, uint32_t(1)); })}; call(G.leap2_3105, undefined, t180185, uint32_t(3)); })); Value{t180184}; })}; call(G.who_3104, undefined, t180183, uint32_t(4)); });
if (less(({ const Value t180187[] = {Value(4.0)}; call(r_80453, undefined, t180187, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t180188[] = {K_80450, Value(({ Value t180189 = add(get(q2_80451, NM(77), SITE(119391)), u_80454); (num(t180189) - (num(dir_80455) * 2.6)); })), get(q2_80451, NM(133), SITE(119392)), ({ Obj* t180190 = object(3); t180190->put(NM(139), dir_80455); t180190->put(NM(49), Value(((num(get(q2_80451, NM(135), SITE(119393))) * 7.0) + 2.0))); copyInto(t180190, ({ const Value t180191[] = {K_80450, get(q2_80451, NM(77), SITE(119394)), add(({ const Value t180192[] = {Value(5.0)}; call(r_80453, undefined, t180192, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3105, undefined, t180191, uint32_t(3)); })); Value{t180190}; })}; call(G.who_3104, undefined, t180188, uint32_t(4)); });
}
(void)({ T5_80452; undefined; });
return undefined;
}
// polar 96362
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value X_80626 = c[0]; Value z_80627 = c[1]; Value base10_80628 = c[2]; Value k_80629 = c[3]; Value sd_80630 = c[4]; 
Value n3_80631 = ({ const Value t180617[] = {sd_80630, k_80629, X_80626, Value(((num(z_80627) * 0.42) + 230.0)), Value(((num(z_80627) * 0.15) + 70.0)), Value(((num(z_80627) * 0.05) + 22.0))}; call(G.N33_3123, undefined, t180617, uint32_t(6)); }); double r_80632 = (1.0 - std::fabs(num(({ const Value t180618[] = {sd_80630, add(k_80629, Value(120.0)), Value((num(X_80626) / ((num(z_80627) * 0.4) + 300.0)))}; call(G.noise_229, undefined, t180618, uint32_t(3)); })))); Value far7_80633 = ({ const Value t180619[] = {z_80627, Value(700.0), Value(3000.0)}; call(G.ease_227, undefined, t180619, uint32_t(3)); });
return Value(({ double t180636 = ({ double t180630 = ({ double t180624 = ({ double t180623 = (num(base10_80628) - 0.5); (t180623 - ({ double t180622 = (11.0 * num(({ const Value t180620[] = {z_80627, Value(62.0), Value(230.0)}; call(G.ease_227, undefined, t180620, uint32_t(3)); }))); (t180622 * (1.0 - num(({ const Value t180621[] = {z_80627, Value(500.0), Value(1400.0)}; call(G.ease_227, undefined, t180621, uint32_t(3)); })))); })); }); (t180624 + (Jmin(5.0, (num(z_80627) * 0.013)) * num(n3_80631))); }); (t180630 + ({ double t180629 = ((({ double t180626 = (1.0 - num(far7_80633)); (t180626 * num(({ const Value t180625[] = {z_80627, Value(200.0), Value(480.0)}; call(G.ease_227, undefined, t180625, uint32_t(3)); }))); }) * num(z_80627)) * 0.06); (t180629 * num(({ const Value t180627[] = {({ const Value t180628[] = {sd_80630, add(k_80629, Value(260.0)), Value((num(X_80626) / ((num(z_80627) * 0.5) + 500.0)))}; call(G.noise_229, undefined, t180628, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_227, undefined, t180627, uint32_t(3)); }))); })); }); (t180636 + (num(far7_80633) * ({ double t180635 = (num(z_80627) * 0.02); (t180635 + ({ double t180634 = ((num(({ const Value t180631[] = {z_80627}; call(G.upTo_3127, undefined, t180631, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_80632) * r_80632))); (t180634 * num(({ const Value t180632[] = {({ const Value t180633[] = {add(n3_80631, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_227, undefined, t180633, uint32_t(3)); })}; call(G.S12_3124, undefined, t180632, uint32_t(1)); }))); })); }))); }));
}
// storehouse 98971
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K_81431 = c[0]; Value P15_81432 = c[1]; Value a2_81433 = c[2]; Value w_81434 = c[3]; Value s2_81435 = c[4]; 
Value f3_81436 = ({ const Value t181896[] = {K_81431}; call(G.near6_2426, undefined, t181896, uint32_t(1)); });
(void)({ const Value t181897 = P15_81432; ({ const Value t181898[] = {a2_81433, Value(0.0), w_81434, Value(5.6), ({ const Value t181899[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_81436, undefined, t181899, uint32_t(1)); })}; invoke(t181897, NM(107), SITE(120259), t181898, uint32_t(5)); }); });
(void)({ const Value t181900 = P15_81432; ({ const Value t181901[] = {a2_81433, Value(0.0), w_81434, Value(1.9), ({ const Value t181902[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_81436, undefined, t181902, uint32_t(1)); })}; invoke(t181900, NM(107), SITE(120260), t181901, uint32_t(5)); }); });
if (less(get(P15_81432, NM(250), SITE(120261)), Value(4.0), 1)) {
{
Value l_81437 = Value(array());
{ double e_81438 = (-3.0);
for (; ({ double t181904 = e_81438; (t181904 < ((num(w_81434) / 0.8) + 1.0)); }); (e_81438 = (e_81438 + 1.0))) {
(void)({ const Value t181905 = l_81437; ({ const Value t181906[] = {listed({listed({({ const Value t181907[] = {add(a2_81433, Value((e_81438 * 0.8))), a2_81433, add(a2_81433, w_81434)}; call(G.clamp4_224, undefined, t181907, uint32_t(3)); }), ({ const Value t181908[] = {Value((num(a2_81433) - num(add(a2_81433, Value((e_81438 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_224, undefined, t181908, uint32_t(3)); })}), listed({({ const Value t181909[] = {add(add(a2_81433, Value((e_81438 * 0.8))), Value(1.9)), a2_81433, add(a2_81433, w_81434)}; call(G.clamp4_224, undefined, t181909, uint32_t(3)); }), ({ const Value t181910[] = {Value(({ Value t181911 = add(a2_81433, w_81434); (num(t181911) - num(add(a2_81433, Value((e_81438 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_224, undefined, t181910, uint32_t(3)); })})}), listed({listed({({ const Value t181912[] = {add(a2_81433, Value((e_81438 * 0.8))), a2_81433, add(a2_81433, w_81434)}; call(G.clamp4_224, undefined, t181912, uint32_t(3)); }), ({ const Value t181913[] = {Value((1.9 - Jmax(0.0, ((-e_81438) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_224, undefined, t181913, uint32_t(3)); })}), listed({({ const Value t181914[] = {add(add(a2_81433, Value((e_81438 * 0.8))), Value(1.9)), a2_81433, add(a2_81433, w_81434)}; call(G.clamp4_224, undefined, t181914, uint32_t(3)); }), ({ const Value t181915[] = {Value((1.9 - ({ Value t181916 = add(a2_81433, w_81434); (num(t181916) - num(add(a2_81433, Value((e_81438 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_224, undefined, t181915, uint32_t(3)); })})})}; invoke(t181905, NM(2), SITE(120262), t181906, uint32_t(2)); }); });
} }
(void)({ const Value t181917 = P15_81432; ({ const Value t181918[] = {l_81437, ({ const Value t181919[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_81436, undefined, t181919, uint32_t(1)); }), Value(1.0)}; invoke(t181917, NM(261), SITE(120263), t181918, uint32_t(3)); }); });
}
}
(void)({ const Value t181920 = P15_81432; ({ const Value t181921[] = {add(a2_81433, Value((num(w_81434) * 0.38))), Value(0.0), Value((num(w_81434) * 0.24)), Value(2.6), ({ const Value t181922[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_81436, undefined, t181922, uint32_t(1)); })}; invoke(t181920, NM(107), SITE(120264), t181921, uint32_t(5)); }); });
(void)({ const Value t181923 = P15_81432; ({ const Value t181924[] = {add(a2_81433, Value((num(w_81434) * 0.42))), Value(3.6), Value((num(w_81434) * 0.16)), Value(0.9), ({ const Value t181925[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_81436, undefined, t181925, uint32_t(1)); })}; invoke(t181923, NM(107), SITE(120265), t181924, uint32_t(5)); }); });
(void)({ const Value t181926 = P15_81432; ({ const Value t181927[] = {add(a2_81433, Value((num(w_81434) * 0.32))), Value(3.5), Value((num(w_81434) * 0.09)), Value(1.1), ({ const Value t181928[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_81436, undefined, t181928, uint32_t(1)); })}; invoke(t181926, NM(107), SITE(120266), t181927, uint32_t(5)); }); });
(void)({ const Value t181929 = P15_81432; ({ const Value t181930[] = {add(a2_81433, Value((num(w_81434) * 0.59))), Value(3.5), Value((num(w_81434) * 0.09)), Value(1.1), ({ const Value t181931[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_81436, undefined, t181931, uint32_t(1)); })}; invoke(t181929, NM(107), SITE(120267), t181930, uint32_t(5)); }); });
(void)({ const Value t181932[] = {K_81431, P15_81432, add(a2_81433, Value((num(w_81434) / 2.0))), w_81434, Value(5.5), Value(2.0), ({ const Value t181933[] = {({ Value t181935 = G.TILE5_3254; element(t181935, ({ const Value t181934[] = {s2_81435, Value(3.0)}; call(G.mod2_3213, undefined, t181934, uint32_t(2)); })); })}; call(f3_81436, undefined, t181933, uint32_t(1)); }), made(SHAPE(1952), {TX(180), Value(0.5)})}; call(G.roof2_3168, undefined, t181932, uint32_t(8)); });
return undefined;
}
// fireflies 101194
Value w13574(const Call& c) { Globals& G = *now_; (void)c;     Value K_82555 = c[0]; Value q2_82556 = c[1]; Value T5_82557 = c[2]; 
const Value t185069 = K_82555; needObject(t185069); Value c2_82558 = get(t185069, NM(154), SITE(121931)); Value L3_82559 = get(t185069, NM(186), SITE(121932)); Value time_82560 = get(t185069, NM(148), SITE(121933));
if (less(get(get(K_82555, NM(145), SITE(121934)), NM(128), SITE(121935)), Value(0.3), 1)) {
return undefined;
}
{ double j_82561 = 0.0;
for (; (j_82561 < 22.0); (j_82561 = (j_82561 + 1.0))) {
{
double p_82562 = Jpow(Jmax(0.0, std::sin(({ double t185072 = (num(time_82560) * (1.5 + (0.2 * Jmod(j_82561, 3.0)))); (t185072 + (4.0 * num(({ const Value t185071[] = {get(q2_82556, NM(135), SITE(121936)), Value(j_82561)}; call(G.hash_228, undefined, t185071, uint32_t(2)); })))); }))), 3.0);
if ((p_82562 < 0.05)) {
continue;
}
Value x_82563 = ({ Value t185077 = get(T5_82557, NM(7), SITE(121937)); add(t185077, Value(({ double t185076 = ({ double t185075 = ((num(({ const Value t185073[] = {get(q2_82556, NM(135), SITE(121938)), Value(j_82561), Value(1.0)}; call(G.hash_228, undefined, t185073, uint32_t(3)); })) - 0.5) * 26.0); (t185075 + (1.4 * std::sin(({ double t185074 = (num(time_82560) * 0.3); (t185074 + j_82561); })))); }); (t185076 * num(get(T5_82557, NM(250), SITE(121939)))); }))); }); double y_82564 = ({ Value t185082 = get(T5_82557, NM(8), SITE(121940)); (num(t185082) - ({ double t185081 = ({ double t185080 = (0.4 + (2.2 * num(({ const Value t185078[] = {get(q2_82556, NM(135), SITE(121941)), Value(j_82561), Value(2.0)}; call(G.hash_228, undefined, t185078, uint32_t(3)); })))); (t185080 + (0.4 * std::sin(({ double t185079 = (num(time_82560) * 0.5); (t185079 + (j_82561 * 2.0)); })))); }); (t185081 * num(get(T5_82557, NM(250), SITE(121942)))); })); });
(void)({ const Value t185083[] = {K_82555, x_82563, Value(y_82564), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_82562) * num(({ const Value t185084[] = {K_82555}; call(G.eve3_3159, undefined, t185084, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t185083, uint32_t(6)); });
(void)({ const Value t185088 = ({ const Value t185085 = K_82555; ({ const Value t185086[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_82562 * num(({ const Value t185087[] = {K_82555}; call(G.eve3_3159, undefined, t185087, uint32_t(1)); }))))}; invoke(t185085, NM(248), SITE(121943), t185086, uint32_t(2)); }); }); set(c2_82558, NM(25), t185088, SITE(121944)); t185088; });
(void)({ const Value t185089 = c2_82558; ({ const Value t185090[] = {Value((num(x_82563) - 0.8)), Value((y_82564 - 0.8)), Value(1.6), Value(1.6)}; invoke(t185089, NM(44), SITE(121945), t185090, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 101347
Value w13592(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82684 = c.fn->held_()[0]; const Value q2_82685 = c.fn->held_()[1]; const Value T5_82686 = c.fn->held_()[2];  Value X_82688 = c[0]; Value j_82689 = c[1]; Value dir_82690 = c[2]; Value u_82691 = c[3]; 
(void)({ Value t185414 = get(q2_82685, NM(133), SITE(122141)); Value t185415 = add(Value((num(get(q2_82685, NM(135), SITE(122142))) * 3.0)), j_82689); f3739(K_82684, X_82688, t185414, t185415, made(SHAPE(1969), {Value(1.0), Value(double(i32(num(j_82689)) & i32(1.0))), dir_82690, add(Value((num(({ const Value t185413[] = {u_82691}; call(G.step3_3310, undefined, t185413, uint32_t(1)); })) * 1.2)), j_82689)})); });
Value P15_82692 = ({ const Value t185416[] = {K_82684, ({ const Value t185417 = K_82684; ({ const Value t185418[] = {X_82688, get(q2_82685, NM(133), SITE(122143))}; invoke(t185417, NM(311), SITE(122144), t185418, uint32_t(2)); }); }), ({ const Value t185419 = K_82684; ({ const Value t185420[] = {({ const Value t185421 = get(K_82684, NM(144), SITE(122145)); ({ const Value t185422[] = {X_82688}; invoke(t185421, NM(40), SITE(122146), t185422, uint32_t(1)); }); }), get(q2_82685, NM(133), SITE(122147))}; invoke(t185419, NM(312), SITE(122148), t185420, uint32_t(2)); }); }), get(T5_82686, NM(250), SITE(122149)), get(T5_82686, NM(254), SITE(122150)), dir_82690}; call(G.pen6_3150, undefined, t185416, uint32_t(6)); });
if (less(get(get(K_82684, NM(145), SITE(122151)), NM(129), SITE(122152)), Value(12.0), 0)) {
(void)({ const Value t185423 = P15_82692; ({ const Value t185424[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t185426 = ({ const Value t185425[] = {K_82684}; call(G.near6_2426, undefined, t185425, uint32_t(1)); }); ({ const Value t185427[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t185426, undefined, t185427, uint32_t(1)); }); }), Value(false)}; invoke(t185423, NM(260), SITE(122153), t185424, uint32_t(3)); }); });
}
if (!truthy(j_82689)) {
{
(void)({ const Value t185428 = P15_82692; ({ const Value t185429[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t185431 = ({ const Value t185430[] = {K_82684}; call(G.near6_2426, undefined, t185430, uint32_t(1)); }); ({ const Value t185432[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t185431, undefined, t185432, uint32_t(1)); }); })}; invoke(t185428, NM(107), SITE(122154), t185429, uint32_t(5)); }); });
}
}
return undefined;
}
// function 102311
Value w13689(const Call& c) { (void)c;   const Value a2_83206 = c.fn->held_()[0]; const Value b_83207 = c.fn->held_()[1]; const Value f3_83208 = c.fn->held_()[2];  Value e_83209 = c[0]; 
Value d_83210 = ({ const Value t186885 = ({ const Value t186884 = get(e_83209, NM(278), SITE(122977)); !t186884.none() ? t186884 : get(e_83209, NM(348), SITE(122978)); }); !t186885.none() ? t186885 : Value(0.0); });
return ({ const bool t186887 = (less(a2_83206, b_83207, 2) ? (less(d_83210, a2_83206, 3) && less(d_83210, b_83207, 2)) : (less(d_83210, a2_83206, 3) || less(d_83210, b_83207, 2))); !t186887 ? Value(t186887) : ({ const Value t186886[] = {e_83209}; call(f3_83208, undefined, t186886, uint32_t(1)); }); });
}
// function 103633
Value w13799(const Call& c) { (void)c;   const Value a2_83651 = c.fn->held_()[0]; const Value b_83652 = c.fn->held_()[1];  Value q2_83656 = c[0]; 
return Value((less(get(q2_83656, NM(77), SITE(123511)), a2_83651, 3) && less(get(q2_83656, NM(77), SITE(123512)), b_83652, 0)));
}
// kiosk 105114
Value w13881(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84150 = c[0]; Value sc_84151 = c[1]; Value L3_84152 = c[2]; Value i_84153 = c[3]; 
for (Walk t188377(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t188377.next();) { const Value t188378 = listOf(t188377.now()); Value o_84154 = element(t188378, 0.0); Value y_84155 = element(t188378, 1.0);
(void)({ const Value t188379[] = {T5_84150, L3_84152, Value((num(get(i_84153, NM(77), SITE(123898))) - 14.1)), o_84154, y_84155, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_3484, undefined, t188379, uint32_t(8)); });
}
return undefined;
}
// lettersWide 106672
Value w13960(const Call& c) { (void)c;     Value t_84595 = c[0]; Value h4_84596 = c[1]; 
return Value(((num(({ const Value t188940 = ({ Arr* t188939 = array(1); spread(t188939, t_84595); Value{t188939}; }); ({ const Value t188941[] = {Value(function(w13961, "", 2, {}, 2)), Value((-1.4))}; invoke(t188940, NM(459), SITE(124274), t188941, uint32_t(2)); }); })) * num(h4_84596)) / 6.0));
}
// chair 106913
Value w13991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84799 = c[0]; Value d_84800 = c[1]; 
(void)({ const Value t189320 = self; ({ const Value t189321[] = {Value((num(X_84799) - 0.22)), d_84800, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3574, NM(1748), SITE(124481))}; invoke(t189320, NM(478), SITE(124482), t189321, uint32_t(6)); }); });
(void)({ const Value t189322 = self; ({ const Value t189323[] = {add(X_84799, Value(0.22)), d_84800, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3574, NM(1748), SITE(124483))}; invoke(t189322, NM(478), SITE(124484), t189323, uint32_t(6)); }); });
(void)({ const Value t189324 = self; ({ const Value t189325[] = {Value((num(X_84799) - 0.25)), add(X_84799, Value(0.25)), Value(0.4), Value(0.47), d_84800, get(G.C2_3574, NM(1563), SITE(124485))}; invoke(t189324, NM(356), SITE(124486), t189325, uint32_t(6)); }); });
(void)({ const Value t189326 = self; ({ const Value t189327[] = {X_84799, add(d_84800, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t189326, NM(1682), SITE(124487), t189327, uint32_t(4)); }); });
return undefined;
}
// function 106985
Value w14004(const Call& c) { (void)c;     Value q2_84877 = c[0]; 
return element(q2_84877, 2.0);
}
// tyres 107337
Value w14030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85123 = c[0]; Value d_85124 = c[1]; Value t189987 = c[2]; if (t189987.undef()) t189987 = Value(4.0); Value n3_85125 = t189987; 
(void)({ const Value t189988 = self; ({ const Value t189989[] = {X_85123, d_85124}; invoke(t189988, NM(53), SITE(124779), t189989, uint32_t(2)); }); });
{ double i_85126 = 0.0;
for (; less(Value(i_85126), n3_85125, 0); (i_85126 = (i_85126 + 1.0))) {
(void)({ const Value t189991 = self; ({ const Value t189992[] = {X_85123, add(X_85123, Value(0.62)), d_85124, add(d_85124, Value(0.62)), Value((i_85126 * 0.21)), Value(((i_85126 * 0.21) + 0.19)), ({ const Value t189993[] = {get(G.C2_3574, NM(779), SITE(124780)), Value((1.0 + (0.25 * double(i32(i_85126) & i32(1.0)))))}; call(G.dim8_3573, undefined, t189993, uint32_t(2)); })}; invoke(t189991, NM(107), SITE(124781), t189992, uint32_t(7)); }); });
} }
return undefined;
}
// bars 107447
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value K_85211 = c[0]; Value a2_85212 = c[1]; Value b_85213 = c[2]; Value t190154 = c[3]; if (t190154.undef()) t190154 = Value(0.1); Value d_85214 = t190154; 
{ double X_85215 = (std::ceil((num(a2_85212) / 2.5)) * 2.5);
for (; less(Value(X_85215), b_85213, 0); (void)(X_85215 = (X_85215 + 2.5))) {
{
(void)({ const Value t190156 = K_85211; ({ const Value t190157[] = {Value((X_85215 + 0.04)), Value((X_85215 + 2.46)), Value(1.06), Value(1.11), d_85214, get(G.C2_3574, NM(1748), SITE(124849))}; invoke(t190156, NM(356), SITE(124850), t190157, uint32_t(6)); }); });
(void)({ const Value t190158 = K_85211; ({ const Value t190159[] = {Value((X_85215 + 0.04)), Value((X_85215 + 2.46)), Value(0.2), Value(0.24), d_85214, get(G.C2_3574, NM(1748), SITE(124851))}; invoke(t190158, NM(356), SITE(124852), t190159, uint32_t(6)); }); });
{ double i_85216 = 0.0;
for (; (i_85216 <= 8.0); (i_85216 = (i_85216 + 1.0))) {
(void)({ const Value t190161 = K_85211; ({ const Value t190162[] = {Value(({ double t190163 = (X_85215 + 0.04); (t190163 + (i_85216 * 0.3)); })), Value(({ double t190164 = (X_85215 + 0.07); (t190164 + (i_85216 * 0.3)); })), Value(0.2), Value(1.1), d_85214, ({ const Value t190165[] = {get(G.C2_3574, NM(1748), SITE(124853)), Value(0.92)}; call(G.dim8_3573, undefined, t190165, uint32_t(2)); })}; invoke(t190161, NM(356), SITE(124854), t190162, uint32_t(6)); }); });
} }
(void)({ const Value t190166 = K_85211; ({ const Value t190167[] = {Value((X_85215 + 0.3)), Value((X_85215 + 0.34)), Value(0.0), Value(0.2), d_85214, get(G.C2_3574, NM(1748), SITE(124855))}; invoke(t190166, NM(356), SITE(124856), t190167, uint32_t(6)); }); });
(void)({ const Value t190168 = K_85211; ({ const Value t190169[] = {Value((X_85215 + 2.16)), Value((X_85215 + 2.2)), Value(0.0), Value(0.2), d_85214, get(G.C2_3574, NM(1748), SITE(124857))}; invoke(t190168, NM(356), SITE(124858), t190169, uint32_t(6)); }); });
(void)({ const Value t190170 = K_85211; ({ const Value t190171[] = {Value((X_85215 + 0.08)), Value((X_85215 + 2.42)), Value(0.3), Value(1.0), Value((num(d_85214) - 0.02)), ({ const Value t190172[] = {({ Value t190174 = G.TENTS_3575; element(t190174, double(i32((num(({ const Value t190173[] = {Value(83.0), Value(std::floor((X_85215 / 7.5))), add(get(K_85211, NM(77), SITE(124859)), Value(2.0))}; call(G.hash_228, undefined, t190173, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim8_3573, undefined, t190172, uint32_t(2)); })}; invoke(t190170, NM(356), SITE(124860), t190171, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 110105
Value w14261(const Call& c) { (void)c;   const Value fine_86228 = c.fn->held_()[0];  Value f3_86268 = c[0]; 
return f14248(f3_86268, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_86228);
}
// function 110112
Value w14265(const Call& c) { (void)c;     Value f3_86272 = c[0]; 
return add(get(f3_86272, NM(1704), SITE(126379)), Value(1.36));
}
// V4 110386
Value f14318(double i_86646, double j_86647, double nu_86614, double nv_86615, Value d_86598, Value F6_86601, Value pt_86602, Value G17_86613, Value out10_86606) { 
double u_86648 = (((i_86646 / nu_86614) * M_PI) * 2.0); double e_86649 = ((Jpow((j_86647 / nv_86615), 0.86) * M_PI) / 2.0); double r_86650 = std::cos(e_86649); Value X_86651 = ({ Value t193272 = get(d_86598, NM(1088), SITE(126622)); add(t193272, Value(((num(get(d_86598, NM(115), SITE(126623))) * r_86650) * std::cos(u_86648)))); }); Value z_86652 = ({ Value t193273 = get(d_86598, NM(1646), SITE(126624)); add(t193273, Value(((num(get(d_86598, NM(115), SITE(126625))) * r_86650) * std::sin(u_86648)))); }); Value f3_86653 = ({ const Value t193274[] = {X_86651}; call(F6_86601, undefined, t193274, uint32_t(1)); }); Value p_86654 = ({ const Value t193275[] = {f3_86653, Value((30.0 - num(z_86652))), Value(0.0)}; call(pt_86602, undefined, t193275, uint32_t(3)); });
(void)({ const double t193277 = ({ double t193276 = (num(G17_86613) - num(get(out10_86606, NM(8), SITE(126626)))); (t193276 + (num(get(d_86598, NM(444), SITE(126627))) * std::sin(e_86649))); }); put(p_86654, Value(1.0), Value(t193277)); t193277; });
(void)({ const Value t193278 = p_86654; ({ const Value t193279[] = {X_86651, Value((30.0 - num(z_86652)))}; invoke(t193278, NM(2), SITE(126628), t193279, uint32_t(2)); }); });
return p_86654;
}
// function 110536
Value w14366(const Call& c) { (void)c;   const Value o_86858 = c.fn->held_()[0]; const double e_86862 = num(c.fn->held_()[1]);  Value f3_86873 = c[0]; 
return add(({ const Value t193544[] = {f3_86873}; call(o_86858, undefined, t193544, uint32_t(1)); }), Value(e_86862));
}
// function 110561
Value w14379(const Call& c) { (void)c;   const Value o_86918 = c.fn->held_()[0];  Value f3_86922 = c[0]; 
return Value((num(({ const Value t193603[] = {f3_86922}; call(o_86918, undefined, t193603, uint32_t(1)); })) - 3.0));
}
// o 110602
Value w14402(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_86980 = c.fn->held_()[0]; const Value z_86982 = c.fn->held_()[1];  Value f3_86989 = c[0]; 
return ({ const Value t193663 = self; ({ const Value t193664[] = {get(Q5_86980, NM(109), SITE(126890)), f3_86989, z_86982}; invoke(t193663, NM(410), SITE(126891), t193664, uint32_t(3)); }); });
}
// ccw 111507
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value p_87480 = c[0]; 
return (less(({ const Value t194389[] = {p_87480}; call(G.area4_3692, undefined, t194389, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t194388 = ({ const Value t194387 = p_87480; invoke(t194387, NM(226), SITE(127584), nullptr, uint32_t(0)); }); invoke(t194388, NM(216), SITE(127585), nullptr, uint32_t(0)); }) : p_87480);
}
// blow 112766
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_87629 = c[0]; Value kind3_87630 = c[1]; 
double v_87631 = (num(kmh_87629) / 3.6); Value hard_87632 = ({ const Value t194646[] = {Value((num(kmh_87629) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3751, undefined, t194646, uint32_t(3)); }); Value fold2_87633 = ({ const Value t194647[] = {Value((((num(kmh_87629) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t194648 = element(G.MOST13_3767, kind3_87630); !t194648.none() ? t194648 : Value(1.0); })}; call(G.clamp13_3751, undefined, t194647, uint32_t(3)); }); double mean_87634 = ({ double t194650 = G.G12_3750; (t194650 * num(({ const Value t194649[] = {Value((16.0 + ((num(kmh_87629) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3751, undefined, t194649, uint32_t(3)); }))); }); double all6_87635 = Jmax(num(add(fold2_87633, Value(0.06))), ((v_87631 * v_87631) / (2.0 * mean_87634))); double give_87636 = (all6_87635 - num(fold2_87633)); Value e_87637 = ({ const Value t194651[] = {Value((0.33 - (num(fold2_87633) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3751, undefined, t194651, uint32_t(3)); });
return made(SHAPE(2039), {Value(0.0), Value(v_87631), kmh_87629, hard_87632, fold2_87633, Value(give_87636), Value(all6_87635), Value(((M_PI * all6_87635) / (2.0 * v_87631))), Value(Jmin(1.6, ({ double t194652 = Jpow((v_87631 * num(e_87637)), 2.0); (t194652 / ((2.0 * 0.55) * G.G12_3750)); }))), e_87637, Value(0.0), Value(0.0), Value(0.0), Value((give_87636 * ((give_87636 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_87629, Value(25.0), 0) ? 0.0 : (less(kmh_87629, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_87632))))});
}
// levelOf 114365
Value w14616(const Call& c) { (void)c;     Value sc_87859 = c[0]; Value X_87860 = c[1]; 
const Value t195256 = listOf(({ const Value t195254 = get(sc_87859, NM(4), SITE(128174)); ({ const Value t195255[] = {X_87860}; invoke(t195254, NM(416), SITE(128175), t195255, uint32_t(1)); }); })); Value a2_87861 = element(t195256, 0.0); Value b_87862 = element(t195256, 1.0); Value R4_87863 = get(get(sc_87859, NM(78), SITE(128176)), NM(389), SITE(128177));
return ({ Value t195267 = ({ const Value t195264 = ({ const Value t195263 = ({ Value t195258; t195258 = ({ const Value t195259 = get(element(R4_87863, a2_87861), NM(437), SITE(128178)); if (t195259.none()) goto L195257; get(t195259, NM(438), SITE(128179)); }); L195257: t195258; }); truthy(t195263) ? t195263 : ({ Value t195261; t195261 = ({ const Value t195262 = get(element(R4_87863, b_87862), NM(437), SITE(128180)); if (t195262.none()) goto L195260; get(t195262, NM(438), SITE(128181)); }); L195260: t195261; }); }); truthy(t195264) ? t195264 : Value(0.0); }); add(t195267, Value(Jmax(0.0, (num(({ const Value t195265 = get(sc_87859, NM(4), SITE(128182)); ({ const Value t195266[] = {X_87860}; invoke(t195265, NM(40), SITE(128183), t195266, uint32_t(1)); }); })) - 5.5)))); });
}
// beneath 114762
Value w14658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88021 = c[0]; Value side7_88022 = c[1]; Value o0_88023 = c[2]; Value h4_88024 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(128533)), NM(117), SITE(128534)))) {
return h4_88024;
}
Value q2_88025 = ({ const Value t195701 = get(self, NM(147), SITE(128535)); ({ const Value t195702[] = {get(p_88021, NM(77), SITE(128536)), Value(object())}; invoke(t195701, NM(53), SITE(128537), t195702, uint32_t(2)); }); }); double c2_88026 = (std::cos(num(get(q2_88025, NM(120), SITE(128538)))) * num(side7_88022)); double n3_88027 = (std::sin(num(get(q2_88025, NM(120), SITE(128539)))) * num(side7_88022)); double i0_88028 = Jmax(0.0, std::ceil(({ double t195704 = ({ Value t195703 = get(p_88021, NM(77), SITE(128540)); (num(t195703) - G.REACH8_3857); }); (t195704 / G.KNOT_3385); }))); double i1_88029 = std::floor(({ Value t195706 = ({ Value t195705 = get(p_88021, NM(77), SITE(128541)); add(t195705, Value(G.REACH8_3857)); }); (num(t195706) / G.KNOT_3385); }));
Value low9_88030 = h4_88024;
{ double i_88031 = i0_88028;
for (; (i_88031 <= i1_88029); (i_88031 = (i_88031 + 1.0))) {
{
Value k_88032 = ({ const Value t195708 = get(self, NM(147), SITE(128542)); ({ const Value t195709[] = {Value(i_88031)}; invoke(t195708, NM(1755), SITE(128543), t195709, uint32_t(1)); }); }); double dx_88033 = ({ Value t195710 = element(k_88032, 0.0); (num(t195710) - num(get(q2_88025, NM(7), SITE(128544)))); }); double dz_88034 = ({ Value t195711 = element(k_88032, 1.0); (num(t195711) - num(get(q2_88025, NM(133), SITE(128545)))); }); double l_88035 = ((dx_88033 * c2_88026) + (dz_88034 * n3_88027));
if (((l_88035 < (0.6 * num(o0_88023))) || (l_88035 > 8000.0))) {
continue;
}
double y_88036 = (num(({ const Value t195712 = get(self, NM(4), SITE(128546)); ({ const Value t195713[] = {Value(({ double t195714 = i_88031; (t195714 * G.KNOT_3385); }))}; invoke(t195712, NM(40), SITE(128547), t195713, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_88036), low9_88030, 0)) {
(void)(low9_88030 = Value(({ Value t195724 = low9_88030; Jmin(num(t195724), num(({ const Value t195715[] = {h4_88024, Value(y_88036), Value(({ double t195723 = ({ Value t195718 = ({ const Value t195716[] = {Value((l_88035 / num(o0_88023))), Value(0.6), Value(1.0)}; call(G.ease_227, undefined, t195716, uint32_t(3)); }); (num(t195718) * (1.0 - num(({ const Value t195717[] = {Value((std::fabs(((dz_88034 * c2_88026) - (dx_88033 * n3_88027))) / l_88035)), Value(0.9), Value(1.6)}; call(G.ease_227, undefined, t195717, uint32_t(3)); })))); }); (t195723 * num(({ const Value t195719[] = {Value(({ double t195722 = G.REACH8_3857; (t195722 - std::fabs(({ double t195721 = ({ double t195720 = i_88031; (t195720 * G.KNOT_3385); }); (t195721 - num(get(p_88021, NM(77), SITE(128548)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_227, undefined, t195719, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t195715, uint32_t(3)); }))); })));
}
}
} }
return low9_88030;
}
// dale 114808
Value w14664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88070 = c[0]; 
Value M7_88071 = ({ const Value t195781 = self; Value t195780 = get(t195781, NM(3243), SITE(128602)); if (t195780.none()) { t195780 = construct(global(NM(412), SITE(128604)), nullptr, uint32_t(0)); set(t195781, NM(3243), t195780, SITE(128603)); } t195780; });
Value v_88072 = ({ const Value t195782 = M7_88071; ({ const Value t195783[] = {k_88070}; invoke(t195782, NM(191), SITE(128605), t195783, uint32_t(1)); }); });
if (({ Value t195784 = v_88072; equal(t195784, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_88071, NM(192), SITE(128606)), Value(900.0), 1)) {
(void)({ const Value t195785 = M7_88071; invoke(t195785, NM(193), SITE(128607), nullptr, uint32_t(0)); });
}
double a2_88073 = (num(k_88070) * G.PIECE_3850);
(void)({ const Value t195786 = M7_88071; ({ const Value t195787[] = {k_88070, (v_88072 = ({ const bool t195792 = !truthy(get(get(self, NM(4), SITE(128608)), NM(117), SITE(128609))); !t195792 ? Value(t195792) : ({ const Value t195790 = ({ const Value t195788 = get(self, NM(4), SITE(128610)); ({ const Value t195789[] = {Value((a2_88073 - 700.0)), Value(((a2_88073 + G.PIECE_3850) + 700.0)), TX(60)}; invoke(t195788, NM(74), SITE(128611), t195789, uint32_t(3)); }); }); ({ const Value t195791[] = {Value(function(w14665, "", 1, {Value(a2_88073)}, 2))}; invoke(t195790, NM(55), SITE(128612), t195791, uint32_t(1)); }); }); }))}; invoke(t195786, NM(194), SITE(128613), t195787, uint32_t(2)); }); });
}
}
return v_88072;
}
// once 114887
Value w14673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88120 = c[0]; Value side7_88121 = c[1]; Value j_88122 = c[2]; Value p_88123 = c[3]; Value o_88124 = c[4]; Value z_88125 = c[5]; 
if (!truthy(q2_88120)) {
return ({ const Value t195921 = self; ({ const Value t195922[] = {p_88123, side7_88121, o_88124, z_88125}; invoke(t195921, NM(789), SITE(128727), t195922, uint32_t(4)); }); });
}
if (truthy(({ const Value t195923 = get(q2_88120, NM(1084), SITE(128728)); !truthy(t195923) ? t195923 : Value(less(j_88122, get(q2_88120, NM(352), SITE(128729)), 3)); }))) {
return ({ const Value t195924 = self; ({ const Value t195925[] = {q2_88120, side7_88121, j_88122}; invoke(t195924, NM(3246), SITE(128730), t195925, uint32_t(3)); }); });
}
double n3_88126 = (less(side7_88121, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_88120, NM(231), SITE(128731)), n3_88126), j_88122), o_88124)) {
return element(element(get(q2_88120, NM(154), SITE(128732)), n3_88126), j_88122);
}
Value h4_88127 = ({ const Value t195926 = self; ({ const Value t195927[] = {p_88123, side7_88121, o_88124, z_88125}; invoke(t195926, NM(789), SITE(128733), t195927, uint32_t(4)); }); });
(void)({ const Value t195928 = o_88124; put(element(get(q2_88120, NM(231), SITE(128734)), n3_88126), j_88122, t195928); t195928; });
return ({ const Value t195929 = h4_88127; put(element(get(q2_88120, NM(154), SITE(128735)), n3_88126), j_88122, t195929); t195929; });
}
// function 115028
Value w14688(const Call& c) { (void)c;   const double d2_88265 = num(c.fn->held_()[0]);  Value v_88269 = c[0]; 
return Value((num(v_88269) * d2_88265));
}
// W9 115320
Value f14745(Value e_88569, Value ctx_88423, Value side7_88416) { 
return listed({({ const Value t196903 = ctx_88423; ({ const Value t196904[] = {e_88569}; invoke(t196903, NM(7), SITE(129619), t196904, uint32_t(1)); }); }), Value((num(side7_88416) * num(get(e_88569, NM(133), SITE(129620)))))});
}
// q42 115619
Value f14804(Value A3_88816, Value B13_88817, Value C6_88818, Value D10_88819, Value c3_88820, Value d_88808, Value L3_88757) { 
return (less(d_88808, Value(0.0), 1) ? ({ const Value t197363 = L3_88757; ({ const Value t197364[] = {A3_88816, B13_88817, C6_88818, D10_88819, c3_88820, Value(3.0)}; invoke(t197363, NM(1650), SITE(130004), t197364, uint32_t(6)); }); }) : ({ const Value t197365 = L3_88757; ({ const Value t197366[] = {B13_88817, A3_88816, D10_88819, C6_88818, c3_88820, Value(3.0)}; invoke(t197365, NM(1650), SITE(130005), t197366, uint32_t(6)); }); }));
}
// legs 116376
Value w14913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V4_89494 = c[0]; Value ax2_89495 = c[1]; Value az_89496 = c[2]; Value ua_89497 = c[3]; Value bx2_89498 = c[4]; Value bz_89499 = c[5]; Value ub_89500 = c[6]; Value y_89501 = c[7]; Value y02_89502 = c[8]; Value down5_89503 = c[9]; Value c2_89504 = c[10]; 
double h4_89505 = ({ Value t198748 = get(c2_89504, NM(240), SITE(131555)); (num(t198748) - num(get(c2_89504, NM(239), SITE(131556)))); }); double v_89506 = Jmin(0.995, (({ Value t198749 = get(c2_89504, NM(240), SITE(131557)); (num(t198749) - num((less(get(c2_89504, NM(239), SITE(131560)), Value(0.04), 1) ? add(get(c2_89504, NM(239), SITE(131558)), Value(0.16)) : Value((Jmax(num(get(c2_89504, NM(239), SITE(131559))), 0.0) + 0.06))))); }) / h4_89505)); double k_89507 = Jmax(num(y02_89502), num(y_89501)); Value g_89508 = add(y_89501, down5_89503);
(void)({ const Value t198750 = V4_89494; ({ const Value t198751[] = {ax2_89495, g_89508, az_89496, ua_89497, Value(v_89506), bx2_89498, g_89508, bz_89499, ub_89500, Value(v_89506), bx2_89498, Value(k_89507), bz_89499, ub_89500, Value((v_89506 - 0.002)), ax2_89495, g_89508, az_89496, ua_89497, Value(v_89506), bx2_89498, Value(k_89507), bz_89499, ub_89500, Value((v_89506 - 0.002)), ax2_89495, Value(k_89507), az_89496, ua_89497, Value((v_89506 - 0.002))}; invoke(t198750, NM(2), SITE(131561), t198751, uint32_t(30)); }); });
return undefined;
}
// cut3 117060
Value f14984(Value e_90015, Value yaw_89978) { Globals& G = *now_; 
return listed({({ const Value t199947[] = {Value((num(yaw_89978) - num(get(e_90015, NM(120), SITE(132783)))))}; call(G.wrap_3888, undefined, t199947, uint32_t(1)); }), Value(0.0), Value(({ Value t199948 = get(e_90015, NM(298), SITE(132784)); (num(t199948) / num(get(e_90015, NM(799), SITE(132785)))); })), Value(({ Value t199949 = get(e_90015, NM(298), SITE(132786)); (num(t199949) / num(get(e_90015, NM(3285), SITE(132787)))); }))});
}
// hole2 118687
Value w15064(const Call& c) { (void)c;     Value P15_90330 = c[0]; Value d_90331 = c[1]; Value y02_90332 = c[2]; Value y12_90333 = c[3]; 
return ({ const Value t200466 = P15_90330; ({ const Value t200467[] = {d_90331, y02_90332, y12_90333, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t200466, NM(251), SITE(133048), t200467, uint32_t(4)); }); });
}
// back 118785
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90342 = c[0]; 
Value d_90343 = ({ const Value t200515[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3925, undefined, t200515, uint32_t(7)); });
(void)({ const Value t200516 = P15_90342; ({ const Value t200517[] = {d_90343, Value(0.6), TX(2550), Value(0.8)}; invoke(t200516, NM(198), SITE(133064), t200517, uint32_t(4)); }); });
for (Walk t200518(listed({Value(80.0), Value(84.0), Value(88.0)})); t200518.next();) { Value y_90344 = t200518.now();
for (Walk t200519(listed({Value(6.0), Value(13.5), Value(21.0)})); t200519.next();) { Value x_90345 = t200519.now();
(void)({ const Value t200520 = P15_90342; ({ const Value t200521[] = {({ const Value t200522[] = {Value((num(x_90345) - 2.8)), y_90344, add(x_90345, Value(2.8)), add(y_90344, Value(1.5)), Value(0.7)}; call(G.bx_3923, undefined, t200522, uint32_t(5)); }), TX(1477), Value(0.75)}; invoke(t200520, NM(121), SITE(133065), t200521, uint32_t(3)); }); });
}
}
(void)({ const Value t200523 = P15_90342; ({ const Value t200524[] = {({ const Value t200525[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3923, undefined, t200525, uint32_t(5)); }), TX(1476)}; invoke(t200523, NM(196), SITE(133066), t200524, uint32_t(2)); }); });
(void)({ const Value t200526[] = {P15_90342, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8952), Value(true), Value(3.6), TX(1476)}; call(G.lam_7076, undefined, t200526, uint32_t(6)); });
(void)({ const Value t200527 = P15_90342; ({ const Value t200528[] = {({ const Value t200529[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3923, undefined, t200529, uint32_t(5)); }), TX(1476)}; invoke(t200527, NM(121), SITE(133067), t200528, uint32_t(2)); }); });
return undefined;
}
// nose 119517
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90472 = c[0]; 
Value roof5_90473 = ({ const Value t201238[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3925, undefined, t201238, uint32_t(7)); });
(void)({ const Value t201239 = P15_90472; ({ const Value t201240[] = {roof5_90473, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t201239, NM(251), SITE(133281), t201240, uint32_t(4)); }); });
(void)({ const Value t201241[] = {P15_90472, ({ const Value t201242[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t201242, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3966, undefined, t201241, uint32_t(5)); });
Value c2_90474 = ({ const Value t201243[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3922, undefined, t201243, uint32_t(8)); });
(void)({ const Value t201244 = P15_90472; ({ const Value t201245[] = {TX(9012), Value(1.4), TX(1477), Value(0.35)}; invoke(t201244, NM(1855), SITE(133282), t201245, uint32_t(4)); }); });
(void)({ const Value t201246 = P15_90472; ({ const Value t201247[] = {c2_90474, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3931, Value(0.45)}), listed({Value(0.3), G.SH_3931, Value(0.0)})})}; invoke(t201246, NM(251), SITE(133283), t201247, uint32_t(4)); }); });
(void)({ Value t201248 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4875(P15_90472, t201248, TX(12), made(SHAPE(2106), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t201249 = P15_90472; ({ const Value t201250[] = {({ const Value t201251[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3925, undefined, t201251, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t201249, NM(251), SITE(133284), t201250, uint32_t(4)); }); });
(void)({ const Value t201252[] = {P15_90472, TX(9013), TX(9014)}; call(G.line5_3946, undefined, t201252, uint32_t(3)); });
(void)({ const Value t201253[] = {P15_90472, Value(90.0)}; call(G.vanface_3976, undefined, t201253, uint32_t(2)); });
(void)({ const Value t201254[] = {P15_90472, ({ const Value t201255[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t201255, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3948, undefined, t201254, uint32_t(4)); });
(void)({ const Value t201256[] = {P15_90472, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2594), Value(0.7), Value(1.2)}; call(G.slats_3947, undefined, t201256, uint32_t(9)); });
(void)({ const Value t201257[] = {P15_90472, Value(38.0), Value(70.0), TX(2555), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7079, undefined, t201257, uint32_t(7)); });
(void)({ const Value t201258[] = {P15_90472, Value(56.0), TX(2572)}; call(G.plate5_7080, undefined, t201258, uint32_t(3)); });
return undefined;
}
// back 120883
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90704 = c[0]; 
(void)f4888(P15_90704, 1.0);
(void)({ const Value t202789[] = {P15_90704, Value(100.0), Value(125.0)}; call(G.deck3_4007, undefined, t202789, uint32_t(3)); });
for (Walk t202790(listed({Value(58.0)})); t202790.next();) { Value x_90705 = t202790.now();
{
Value r_90706 = ({ const Value t202791[] = {listed({Value((num(x_90705) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_90705, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_90705, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_90705) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3922, undefined, t202791, uint32_t(4)); });
(void)({ const Value t202792 = P15_90704; ({ const Value t202793[] = {r_90706, Value(5.0), TX(2555), Value(1.0)}; invoke(t202792, NM(1855), SITE(133706), t202793, uint32_t(4)); }); });
{ double y_90707 = 128.0;
for (; (y_90707 < 194.0); (void)(y_90707 = (y_90707 + 11.0))) {
(void)({ const Value t202795 = P15_90704; ({ const Value t202796[] = {glue({TX(1694), Value((num(x_90705) - 31.0)), TX(1), Value(y_90707), TX(2547), add(x_90705, Value(31.0)), TX(1), Value(y_90707)}), Value(3.4), TX(2555), Value(1.0)}; invoke(t202795, NM(1855), SITE(133707), t202796, uint32_t(4)); }); });
} }
(void)({ const Value t202797 = P15_90704; ({ const Value t202798[] = {r_90706, Value(0.8), TX(2577), Value(0.5)}; invoke(t202797, NM(1855), SITE(133708), t202798, uint32_t(4)); }); });
}
}
(void)({ const Value t202799 = P15_90704; ({ const Value t202800[] = {({ const Value t202801[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3923, undefined, t202801, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t202799, NM(121), SITE(133709), t202800, uint32_t(2)); }); });
{ double i_90708 = 0.0;
for (; (i_90708 < 4.0); (i_90708 = (i_90708 + 1.0))) {
(void)({ const Value t202803 = P15_90704; ({ const Value t202804[] = {({ const Value t202805[] = {listed({Value(110.0), Value((130.0 + (i_90708 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_90708 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_90708 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_90708 * 13.0)))})}; call(G.pp_3922, undefined, t202805, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t202803, NM(121), SITE(133710), t202804, uint32_t(2)); }); });
} }
(void)f4879(P15_90704, 104.0, made(SHAPE(2111), {Value(0.0)}));
return undefined;
}
// function 121867
Value w15310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90892 = c.fn->held_()[0];   
(void)({ const Value t203768 = P15_90892; ({ const Value t203769[] = {({ const Value t203770[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3923, undefined, t203770, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t203768, NM(196), SITE(134012), t203769, uint32_t(3)); }); });
(void)f4844(P15_90892, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// lid 123192
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91148 = c[0]; 
(void)({ const Value t205372 = P15_91148; ({ const Value t205373[] = {({ const Value t205374[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3923, undefined, t205374, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205372, NM(196), SITE(134541), t205373, uint32_t(3)); }); });
return undefined;
}
// draw 123847
Value w15453(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91300 = c[0]; 
Value R4_91301 = ({ const Value t206405[] = {TX(9450)}; call(G.m_4053, undefined, t206405, uint32_t(1)); });
(void)({ const Value t206406 = P15_91300; ({ const Value t206407[] = {R4_91301, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t206406, NM(198), SITE(134880), t206407, uint32_t(4)); }); });
(void)({ const Value t206408 = P15_91300; ({ const Value t206409[] = {R4_91301, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t206408, NM(198), SITE(134881), t206409, uint32_t(4)); }); });
(void)({ const Value t206410 = P15_91300; ({ const Value t206411[] = {({ const Value t206412[] = {TX(9451)}; call(G.s_4052, undefined, t206412, uint32_t(1)); }), Value(3.5), TX(2555), Value(1.0)}; invoke(t206410, NM(198), SITE(134882), t206411, uint32_t(4)); }); });
(void)({ const Value t206413 = P15_91300; ({ const Value t206414[] = {({ const Value t206415[] = {TX(9452)}; call(G.s_4052, undefined, t206415, uint32_t(1)); }), TX(1477)}; invoke(t206413, NM(196), SITE(134883), t206414, uint32_t(2)); }); });
{ double i_91303 = (-2.0);
for (; (i_91303 < 3.0); (i_91303 = (i_91303 + 1.0))) {
(void)({ const Value t206417 = P15_91300; ({ const Value t206418[] = {({ const Value t206419[] = {Value((i_91303 * 2.6)), Value((20.6 - (std::fabs(i_91303) * 0.2))), Value(0.5)}; call(G.ring4_4055, undefined, t206419, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t206417, NM(196), SITE(134884), t206418, uint32_t(3)); }); });
} }
(void)({ const Value t206420 = P15_91300; ({ const Value t206421[] = {({ const Value t206422[] = {TX(9453)}; call(G.s_4052, undefined, t206422, uint32_t(1)); }), TX(2555)}; invoke(t206420, NM(121), SITE(134885), t206421, uint32_t(2)); }); });
(void)({ const Value t206423 = P15_91300; ({ const Value t206424[] = {({ const Value t206425[] = {TX(9454)}; call(G.s_4052, undefined, t206425, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t206423, NM(196), SITE(134886), t206424, uint32_t(2)); }); });
(void)({ const Value t206426 = P15_91300; ({ const Value t206427[] = {TX(9455), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t206426, NM(198), SITE(134887), t206427, uint32_t(4)); }); });
Value H6_91302 = ({ const Value t206428[] = {TX(9456)}; call(G.m_4053, undefined, t206428, uint32_t(1)); });
(void)({ const Value t206429 = P15_91300; ({ const Value t206430[] = {H6_91302, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t206429, NM(196), SITE(134888), t206430, uint32_t(2)); }); });
(void)({ const Value t206431 = P15_91300; ({ const Value t206432[] = {H6_91302, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t206431, NM(251), SITE(134889), t206432, uint32_t(4)); }); });
(void)({ const Value t206433 = P15_91300; ({ const Value t206434[] = {H6_91302, Value(0.35), TX(1477), Value(0.8)}; invoke(t206433, NM(198), SITE(134890), t206434, uint32_t(4)); }); });
(void)({ const Value t206435 = P15_91300; ({ const Value t206436[] = {({ const Value t206437[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring4_4055, undefined, t206437, uint32_t(3)); }), TX(1477)}; invoke(t206435, NM(196), SITE(134891), t206436, uint32_t(2)); }); });
(void)({ const Value t206438 = P15_91300; ({ const Value t206439[] = {({ const Value t206440[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring4_4055, undefined, t206440, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t206438, NM(196), SITE(134892), t206439, uint32_t(3)); }); });
(void)({ const Value t206441 = P15_91300; ({ const Value t206442[] = {({ const Value t206443[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4055, undefined, t206443, uint32_t(3)); }), TX(45)}; invoke(t206441, NM(196), SITE(134893), t206442, uint32_t(2)); }); });
(void)({ const Value t206444 = P15_91300; ({ const Value t206445[] = {({ const Value t206446[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4055, undefined, t206446, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t206444, NM(198), SITE(134894), t206445, uint32_t(4)); }); });
(void)({ const Value t206447 = P15_91300; ({ const Value t206448[] = {({ const Value t206449[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring4_4055, undefined, t206449, uint32_t(3)); }), TX(1477)}; invoke(t206447, NM(196), SITE(134895), t206448, uint32_t(2)); }); });
(void)({ const Value t206450 = P15_91300; ({ const Value t206451[] = {({ const Value t206452[] = {TX(9457)}; call(G.s_4052, undefined, t206452, uint32_t(1)); }), TX(45)}; invoke(t206450, NM(196), SITE(134896), t206451, uint32_t(2)); }); });
(void)({ const Value t206453 = P15_91300; ({ const Value t206454[] = {({ const Value t206455[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_4056, undefined, t206455, uint32_t(5)); }), TX(1477)}; invoke(t206453, NM(121), SITE(134897), t206454, uint32_t(2)); }); });
(void)({ const Value t206456 = P15_91300; ({ const Value t206457[] = {({ const Value t206458[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring4_4055, undefined, t206458, uint32_t(3)); }), TX(2577)}; invoke(t206456, NM(196), SITE(134898), t206457, uint32_t(2)); }); });
return undefined;
}
// draw 124209
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91377 = c[0]; 
Value R4_91378 = ({ const Value t207168[] = {TX(9624)}; call(G.m_4053, undefined, t207168, uint32_t(1)); });
(void)({ const Value t207169 = P15_91377; ({ const Value t207170[] = {R4_91378, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t207169, NM(198), SITE(135146), t207170, uint32_t(4)); }); });
(void)({ const Value t207171 = P15_91377; ({ const Value t207172[] = {R4_91378, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t207171, NM(198), SITE(135147), t207172, uint32_t(4)); }); });
(void)({ const Value t207173 = P15_91377; ({ const Value t207174[] = {({ const Value t207175[] = {TX(9625)}; call(G.s_4052, undefined, t207175, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t207173, NM(1855), SITE(135148), t207174, uint32_t(4)); }); });
(void)({ const Value t207176 = P15_91377; ({ const Value t207177[] = {({ const Value t207178[] = {TX(9626)}; call(G.s_4052, undefined, t207178, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207176, NM(121), SITE(135149), t207177, uint32_t(2)); }); });
(void)({ const Value t207179 = P15_91377; ({ const Value t207180[] = {({ const Value t207181[] = {TX(9627)}; call(G.s_4052, undefined, t207181, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t207179, NM(121), SITE(135150), t207180, uint32_t(2)); }); });
(void)({ const Value t207182 = P15_91377; ({ const Value t207183[] = {({ const Value t207184[] = {TX(9627)}; call(G.s_4052, undefined, t207184, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t207182, NM(1855), SITE(135151), t207183, uint32_t(4)); }); });
(void)({ const Value t207185 = P15_91377; ({ const Value t207186[] = {TX(9628), Value(0.3), TX(1477), Value(0.8)}; invoke(t207185, NM(1855), SITE(135152), t207186, uint32_t(4)); }); });
(void)({ const Value t207187 = P15_91377; ({ const Value t207188[] = {({ const Value t207189[] = {TX(9629)}; call(G.s_4052, undefined, t207189, uint32_t(1)); }), TX(1477)}; invoke(t207187, NM(121), SITE(135153), t207188, uint32_t(2)); }); });
(void)({ const Value t207190 = P15_91377; ({ const Value t207191[] = {({ const Value t207192[] = {TX(9630)}; call(G.s_4052, undefined, t207192, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t207190, NM(196), SITE(135154), t207191, uint32_t(2)); }); });
(void)({ const Value t207193 = P15_91377; ({ const Value t207194[] = {({ const Value t207195[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_4056, undefined, t207195, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t207193, NM(196), SITE(135155), t207194, uint32_t(2)); }); });
(void)({ const Value t207196 = P15_91377; ({ const Value t207197[] = {({ const Value t207198[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_4056, undefined, t207198, uint32_t(5)); }), TX(45)}; invoke(t207196, NM(196), SITE(135156), t207197, uint32_t(2)); }); });
Value H6_91379 = ({ const Value t207199[] = {TX(9631)}; call(G.m_4053, undefined, t207199, uint32_t(1)); });
(void)({ const Value t207200 = P15_91377; ({ const Value t207201[] = {H6_91379, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t207200, NM(196), SITE(135157), t207201, uint32_t(2)); }); });
(void)({ const Value t207202 = P15_91377; ({ const Value t207203[] = {H6_91379, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t207202, NM(251), SITE(135158), t207203, uint32_t(4)); }); });
(void)({ const Value t207204 = P15_91377; ({ const Value t207205[] = {H6_91379, Value(0.35), TX(1477), Value(0.8)}; invoke(t207204, NM(198), SITE(135159), t207205, uint32_t(4)); }); });
Value I2_91380 = ({ const Value t207206[] = {TX(9632)}; call(G.m_4053, undefined, t207206, uint32_t(1)); });
(void)({ const Value t207207 = P15_91377; ({ const Value t207208[] = {I2_91380, Value(0.35), TX(1477), Value(0.75)}; invoke(t207207, NM(198), SITE(135160), t207208, uint32_t(4)); }); });
return undefined;
}
// front 127637
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92236 = c[0]; 
Value c2_92237 = ({ const Value t214219[] = {P15_92236}; call(G.under8_4105, undefined, t214219, uint32_t(1)); });
(void)({ const Value t214220 = P15_92236; ({ const Value t214221[] = {({ const Value t214222[] = {TX(10924)}; call(G.shut_4079, undefined, t214222, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t214220, NM(196), SITE(137529), t214221, uint32_t(2)); }); });
(void)({ const Value t214223[] = {P15_92236, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_4095, undefined, t214223, uint32_t(2)); });
(void)({ const Value t214224[] = {P15_92236, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214224, uint32_t(3)); });
(void)({ const Value t214225[] = {P15_92236, ({ const Value t214226[] = {TX(10925)}; call(G.half2_4077, undefined, t214226, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_4096, undefined, t214225, uint32_t(4)); });
(void)({ const Value t214227[] = {P15_92236, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_4095, undefined, t214227, uint32_t(2)); });
Value t_92238 = ({ const Value t214228[] = {TX(10926)}; call(G.half2_4077, undefined, t214228, uint32_t(1)); });
(void)({ const Value t214229 = P15_92236; ({ const Value t214230[] = {t_92238}; invoke(t214229, NM(196), SITE(137530), t214230, uint32_t(1)); }); });
(void)({ const Value t214231 = P15_92236; ({ const Value t214232[] = {t_92238, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t214231, NM(251), SITE(137531), t214232, uint32_t(4)); }); });
(void)({ const Value t214233[] = {P15_92236, Value(121.6), Value(1.0)}; call(G.hat2_4098, undefined, t214233, uint32_t(3)); });
(void)({ const Value t214234[] = {P15_92236, TX(10927), Value(3.2), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214234, uint32_t(5)); });
(void)({ const Value t214235[] = {P15_92236, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214235, uint32_t(3)); });
Value l_92239 = ({ const Value t214236[] = {TX(10928)}; call(G.half2_4077, undefined, t214236, uint32_t(1)); });
(void)({ const Value t214237 = P15_92236; ({ const Value t214238[] = {l_92239, c2_92237}; invoke(t214237, NM(196), SITE(137532), t214238, uint32_t(2)); }); });
(void)({ const Value t214239 = P15_92236; ({ const Value t214240[] = {l_92239, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.08)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t214239, NM(251), SITE(137533), t214240, uint32_t(4)); }); });
(void)({ const Value t214241 = P15_92236; ({ const Value t214242[] = {l_92239, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.16), TX(1477), Value(0.05)}), listed({Value(0.84), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t214241, NM(1854), SITE(137534), t214242, uint32_t(4)); }); });
(void)({ const Value t214243 = P15_92236; ({ const Value t214244[] = {l_92239, Value(0.45), TX(1477), Value(0.55)}; invoke(t214243, NM(198), SITE(137535), t214244, uint32_t(4)); }); });
(void)({ const Value t214245 = P15_92236; ({ const Value t214246[] = {({ const Value t214247[] = {TX(10929)}; call(G.shut_4079, undefined, t214247, uint32_t(1)); }), TX(1499)}; invoke(t214245, NM(121), SITE(137536), t214246, uint32_t(2)); }); });
(void)({ const Value t214248 = P15_92236; ({ const Value t214249[] = {({ const Value t214250[] = {TX(10930)}; call(G.shut_4079, undefined, t214250, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t214248, NM(121), SITE(137537), t214249, uint32_t(3)); }); });
(void)({ const Value t214251 = P15_92236; ({ const Value t214252[] = {({ const Value t214253[] = {TX(10931)}; call(G.half2_4077, undefined, t214253, uint32_t(1)); }), TX(1477)}; invoke(t214251, NM(196), SITE(137538), t214252, uint32_t(2)); }); });
{ double y_92244 = 36.0;
for (; (y_92244 < 66.0); (void)(y_92244 = (y_92244 + 2.6))) {
(void)({ const Value t214255 = P15_92236; ({ const Value t214256[] = {glue({TX(10932), ({ const Value t214257[] = {Value(y_92244)}; call(G.R_4073, undefined, t214257, uint32_t(1)); }), TX(10933)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t214255, NM(198), SITE(137539), t214256, uint32_t(4)); }); });
} }
for (Walk t214258(listed({listed({TX(10934), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10935), Value(4.4), TX(2576)})})); t214258.next();) { const Value t214259 = listOf(t214258.now()); Value d_92245 = element(t214259, 0.0); Value w_92246 = element(t214259, 1.0); Value q2_92247 = element(t214259, 2.0);
{
(void)({ const Value t214260 = P15_92236; ({ const Value t214261[] = {d_92245, add(w_92246, Value(0.5)), TX(1477), Value(0.7)}; invoke(t214260, NM(1855), SITE(137540), t214261, uint32_t(4)); }); });
(void)({ const Value t214262 = P15_92236; ({ const Value t214263[] = {d_92245, w_92246, q2_92247, Value(1.0)}; invoke(t214262, NM(1855), SITE(137541), t214263, uint32_t(4)); }); });
(void)({ const Value t214264 = P15_92236; ({ const Value t214265[] = {d_92245, Value((num(w_92246) * 0.25)), TX(1628), Value(0.45)}; invoke(t214264, NM(1855), SITE(137542), t214265, uint32_t(4)); }); });
}
}
(void)({ const Value t214266[] = {P15_92236, Value(30.0), Value(12.0)}; call(G.tread_4102, undefined, t214266, uint32_t(3)); });
(void)({ const Value t214267 = P15_92236; ({ const Value t214268[] = {TX(10936), Value(0.9), TX(2576), Value(0.9)}; invoke(t214267, NM(1855), SITE(137543), t214268, uint32_t(4)); }); });
(void)({ const Value t214269 = P15_92236; ({ const Value t214270[] = {({ const Value t214271[] = {TX(10937)}; call(G.shut_4079, undefined, t214271, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214269, NM(121), SITE(137544), t214270, uint32_t(2)); }); });
(void)({ const Value t214272 = P15_92236; ({ const Value t214273[] = {({ const Value t214274[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_4081, undefined, t214274, uint32_t(3)); }), TX(2576)}; invoke(t214272, NM(121), SITE(137545), t214273, uint32_t(2)); }); });
Value g_92240 = ({ const Value t214275[] = {TX(10938)}; call(G.half2_4077, undefined, t214275, uint32_t(1)); });
(void)({ const Value t214276 = P15_92236; ({ const Value t214277[] = {g_92240}; invoke(t214276, NM(196), SITE(137546), t214277, uint32_t(1)); }); });
(void)({ const Value t214278 = P15_92236; ({ const Value t214279[] = {g_92240, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214278, NM(251), SITE(137547), t214279, uint32_t(4)); }); });
(void)({ const Value t214280 = P15_92236; ({ const Value t214281[] = {g_92240, Value(0.4), TX(2550), Value(0.8)}; invoke(t214280, NM(198), SITE(137548), t214281, uint32_t(4)); }); });
(void)({ const Value t214282 = P15_92236; ({ const Value t214283[] = {({ const Value t214284[] = {TX(10939)}; call(G.run4_4080, undefined, t214284, uint32_t(1)); }), Value(1.4), TX(1499), Value(1.0)}; invoke(t214282, NM(1855), SITE(137549), t214283, uint32_t(4)); }); });
Value n3_92241 = ({ const Value t214285[] = {TX(10940)}; call(G.half2_4077, undefined, t214285, uint32_t(1)); });
(void)({ const Value t214286 = P15_92236; ({ const Value t214287[] = {n3_92241}; invoke(t214286, NM(196), SITE(137550), t214287, uint32_t(1)); }); });
(void)({ const Value t214288 = P15_92236; ({ const Value t214289[] = {n3_92241, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.5), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t214288, NM(251), SITE(137551), t214289, uint32_t(4)); }); });
(void)({ const Value t214290 = P15_92236; ({ const Value t214291[] = {n3_92241, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t214290, NM(1854), SITE(137552), t214291, uint32_t(4)); }); });
(void)({ const Value t214292 = P15_92236; ({ const Value t214293[] = {n3_92241, Value(0.45), TX(2550), Value(0.8)}; invoke(t214292, NM(198), SITE(137553), t214293, uint32_t(4)); }); });
Value m3_92242 = ({ const Value t214294[] = {TX(10941)}; call(G.half2_4077, undefined, t214294, uint32_t(1)); });
(void)({ const Value t214295 = P15_92236; ({ const Value t214296[] = {m3_92242, TX(1477)}; invoke(t214295, NM(196), SITE(137554), t214296, uint32_t(2)); }); });
(void)({ const Value t214297 = P15_92236; ({ const Value t214298[] = {({ const Value t214299[] = {TX(10942)}; call(G.half2_4077, undefined, t214299, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t214297, NM(196), SITE(137555), t214298, uint32_t(2)); }); });
(void)({ const Value t214300 = P15_92236; ({ const Value t214301[] = {TX(10943), Value(0.5), TX(1477), Value(0.9)}; invoke(t214300, NM(198), SITE(137556), t214301, uint32_t(4)); }); });
(void)({ const Value t214302 = P15_92236; ({ const Value t214303[] = {({ const Value t214304[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_4081, undefined, t214304, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t214302, NM(121), SITE(137557), t214303, uint32_t(2)); }); });
(void)({ const Value t214305 = P15_92236; ({ const Value t214306[] = {TX(202), ({ const Value t214307[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_4081, undefined, t214307, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t214305, NM(272), SITE(137558), t214306, uint32_t(3)); }); });
(void)({ const Value t214308 = P15_92236; ({ const Value t214309[] = {TX(8932), ({ const Value t214310[] = {TX(10944)}; call(G.shut_4079, undefined, t214310, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t214308, NM(272), SITE(137559), t214309, uint32_t(3)); }); });
Value s2_92243 = ({ const Value t214311[] = {TX(10945)}; call(G.half2_4077, undefined, t214311, uint32_t(1)); });
(void)({ const Value t214312 = P15_92236; ({ const Value t214313[] = {s2_92243, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t214312, NM(196), SITE(137560), t214313, uint32_t(3)); }); });
(void)({ const Value t214314 = P15_92236; ({ const Value t214315[] = {s2_92243, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t214314, NM(251), SITE(137561), t214315, uint32_t(4)); }); });
(void)({ const Value t214316 = P15_92236; ({ const Value t214317[] = {s2_92243, Value(0.4), TX(1477), Value(0.6)}; invoke(t214316, NM(198), SITE(137562), t214317, uint32_t(4)); }); });
(void)({ const Value t214318 = P15_92236; ({ const Value t214319[] = {TX(10946), Value(1.8), TX(1477), Value(1.0)}; invoke(t214318, NM(1855), SITE(137563), t214319, uint32_t(4)); }); });
(void)({ const Value t214320 = P15_92236; ({ const Value t214321[] = {({ const Value t214322[] = {TX(10947)}; call(G.shut_4079, undefined, t214322, uint32_t(1)); }), TX(1477)}; invoke(t214320, NM(121), SITE(137564), t214321, uint32_t(2)); }); });
(void)({ const Value t214323 = P15_92236; ({ const Value t214324[] = {({ const Value t214325[] = {TX(10947)}; call(G.shut_4079, undefined, t214325, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t214323, NM(1856), SITE(137565), t214324, uint32_t(4)); }); });
(void)({ const Value t214326 = P15_92236; ({ const Value t214327[] = {TX(1905), ({ const Value t214328[] = {TX(10948)}; call(G.shut_4079, undefined, t214328, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t214326, NM(272), SITE(137566), t214327, uint32_t(3)); }); });
return undefined;
}
// bonnet 131148
Value w15760(const Call& c) { (void)c;     Value P15_93120 = c[0]; 
(void)({ const Value t220248 = P15_93120; ({ const Value t220249[] = {TX(12141), TX(1477)}; invoke(t220248, NM(196), SITE(139861), t220249, uint32_t(2)); }); });
Value d_93121 = TX(12142);
(void)({ const Value t220250 = P15_93120; ({ const Value t220251[] = {d_93121, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.5), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t220250, NM(251), SITE(139862), t220251, uint32_t(4)); }); });
(void)({ const Value t220252 = P15_93120; ({ const Value t220253[] = {d_93121, Value(0.35), TX(2550), Value(0.5)}; invoke(t220252, NM(198), SITE(139863), t220253, uint32_t(4)); }); });
(void)({ const Value t220254 = P15_93120; ({ const Value t220255[] = {TX(12143), TX(1477)}; invoke(t220254, NM(196), SITE(139864), t220255, uint32_t(2)); }); });
(void)({ const Value t220256 = P15_93120; ({ const Value t220257[] = {TX(12144), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t220256, NM(198), SITE(139865), t220257, uint32_t(4)); }); });
return undefined;
}
// cell 131390
Value w15769(const Call& c) { (void)c;     Value t_93169 = c[0]; 
return Value(!truthy(get(t_93169, NM(2378), SITE(140026))));
}
// draw 131669
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93282 = c[0]; 
(void)({ const Value t221041 = P15_93282; ({ const Value t221042[] = {({ const Value t221043[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_4130, undefined, t221043, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t221041, NM(198), SITE(140174), t221042, uint32_t(4)); }); });
(void)({ const Value t221044 = P15_93282; ({ const Value t221045[] = {({ const Value t221046[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_4130, undefined, t221046, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t221044, NM(198), SITE(140175), t221045, uint32_t(4)); }); });
(void)({ const Value t221047 = P15_93282; ({ const Value t221048[] = {({ const Value t221049[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_4130, undefined, t221049, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t221047, NM(198), SITE(140176), t221048, uint32_t(4)); }); });
{ double i_93283 = 0.0;
for (; (i_93283 < 40.0); (i_93283 = (i_93283 + 1.0))) {
{
double a2_93284 = (i_93283 * 0.157); double r_93285 = 19.4;
(void)({ const Value t221051 = P15_93282; ({ const Value t221052[] = {glue({TX(1694), ({ const Value t221053 = Value((r_93285 * std::cos(a2_93284))); ({ const Value t221054[] = {Value(2.0)}; invoke(t221053, NM(189), SITE(140177), t221054, uint32_t(1)); }); }), TX(1), ({ const Value t221055 = Value((r_93285 * std::sin(a2_93284))); ({ const Value t221056[] = {Value(2.0)}; invoke(t221055, NM(189), SITE(140178), t221056, uint32_t(1)); }); }), TX(2547), ({ const Value t221057 = Value((r_93285 * std::cos((a2_93284 + 0.1)))); ({ const Value t221058[] = {Value(2.0)}; invoke(t221057, NM(189), SITE(140179), t221058, uint32_t(1)); }); }), TX(1), ({ const Value t221059 = Value((r_93285 * std::sin((a2_93284 + 0.1)))); ({ const Value t221060[] = {Value(2.0)}; invoke(t221059, NM(189), SITE(140180), t221060, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t221051, NM(198), SITE(140181), t221052, uint32_t(4)); }); });
}
} }
for (Walk t221061(listed({Value(90.0), Value(210.0), Value(330.0)})); t221061.next();) { Value a2_93286 = t221061.now();
{
double c2_93287 = std::cos(((num(a2_93286) * M_PI) / 180.0)); double s2_93288 = std::sin(((num(a2_93286) * M_PI) / 180.0)); Value S37_93290 = glue({TX(1694), f15791(Value(3.0), 1.9, c2_93287, s2_93288), TX(2547), f15791(Value(18.4), 1.4, c2_93287, s2_93288), TX(2547), f15791(Value(18.4), (-1.4), c2_93287, s2_93288), TX(2547), f15791(Value(3.0), (-1.9), c2_93287, s2_93288), TX(2548)});
(void)({ const Value t221062 = P15_93282; ({ const Value t221063[] = {S37_93290, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t221062, NM(196), SITE(140182), t221063, uint32_t(2)); }); });
(void)({ const Value t221064 = P15_93282; ({ const Value t221065[] = {S37_93290, Value(0.35), TX(2550), Value(0.6)}; invoke(t221064, NM(198), SITE(140183), t221065, uint32_t(4)); }); });
(void)({ const Value t221066 = P15_93282; ({ const Value t221067[] = {glue({TX(1694), f15791(Value(5.0), 1.45, c2_93287, s2_93288), TX(2547), f15791(Value(18.0), 1.05, c2_93287, s2_93288)}), Value(0.25), TX(1628), Value(0.7)}; invoke(t221066, NM(198), SITE(140184), t221067, uint32_t(4)); }); });
for (Walk t221068(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t221068.next();) { const Value t221069 = listOf(t221068.now()); Value f3_93293 = element(t221069, 0.0); Value t_93294 = element(t221069, 1.0);
(void)({ const Value t221070 = P15_93282; ({ const Value t221071[] = {glue({TX(1694), f15791(f3_93293, 0.72, c2_93287, s2_93288), TX(2547), f15791(t_93294, 0.6, c2_93287, s2_93288), TX(2547), f15791(t_93294, (-0.6), c2_93287, s2_93288), TX(2547), f15791(f3_93293, (-0.72), c2_93287, s2_93288), TX(2548)}), TX(1477)}; invoke(t221070, NM(196), SITE(140185), t221071, uint32_t(2)); }); });
}
}
}
(void)({ const Value t221072 = P15_93282; ({ const Value t221073[] = {({ const Value t221074[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4130, undefined, t221074, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t221072, NM(196), SITE(140186), t221073, uint32_t(2)); }); });
(void)({ const Value t221075 = P15_93282; ({ const Value t221076[] = {({ const Value t221077[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4130, undefined, t221077, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t221075, NM(251), SITE(140187), t221076, uint32_t(4)); }); });
(void)({ const Value t221078 = P15_93282; ({ const Value t221079[] = {({ const Value t221080[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4130, undefined, t221080, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t221078, NM(198), SITE(140188), t221079, uint32_t(4)); }); });
(void)({ const Value t221081 = P15_93282; ({ const Value t221082[] = {({ const Value t221083[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_4130, undefined, t221083, uint32_t(3)); }), TX(1476)}; invoke(t221081, NM(196), SITE(140189), t221082, uint32_t(2)); }); });
(void)({ const Value t221084 = P15_93282; ({ const Value t221085[] = {({ const Value t221086[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_4130, undefined, t221086, uint32_t(3)); }), TX(1477)}; invoke(t221084, NM(196), SITE(140190), t221085, uint32_t(2)); }); });
(void)({ const Value t221087 = P15_93282; ({ const Value t221088[] = {({ const Value t221089[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_4130, undefined, t221089, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.5)}; invoke(t221087, NM(198), SITE(140191), t221088, uint32_t(4)); }); });
return undefined;
}
// draw 133006
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93654 = c[0]; 
for (Walk t223420(listed({Value((-1.0)), Value(1.0)})); t223420.next();) { Value s2_93657 = t223420.now();
{
Value d_93658 = glue({TX(1694), Value((num(s2_93657) * 9.6)), TX(12777), Value((num(s2_93657) * 13.4)), TX(12778), Value((num(s2_93657) * 14.4)), TX(12779), Value((num(s2_93657) * 11.6)), TX(12780)});
(void)({ const Value t223421 = P15_93654; ({ const Value t223422[] = {d_93658, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t223421, NM(196), SITE(141111), t223422, uint32_t(2)); }); });
(void)({ const Value t223423 = P15_93654; ({ const Value t223424[] = {d_93658, Value(0.3), TX(2550), Value(0.8)}; invoke(t223423, NM(198), SITE(141112), t223424, uint32_t(4)); }); });
}
}
Value R4_93655 = TX(12781);
(void)({ const Value t223425 = P15_93654; ({ const Value t223426[] = {R4_93655, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t223425, NM(198), SITE(141113), t223426, uint32_t(4)); }); });
{
Value c2_93659 = get(P15_93654, NM(154), SITE(141114));
(void)({ const Value t223427 = c2_93659; invoke(t223427, NM(31), SITE(141115), nullptr, uint32_t(0)); });
(void)({ Value t223429; t223429 = ({ const Value t223430 = c2_93659; const Value t223431 = get(t223430, NM(1153), SITE(141116)); if (t223431.none()) goto L223428; ({ const Value t223432[] = {listed({Value(0.55), Value(0.55)})}; call(t223431, t223430, t223432, uint32_t(1)); }); }); L223428: t223429; });
(void)({ const Value t223433 = P15_93654; ({ const Value t223434[] = {R4_93655, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t223433, NM(198), SITE(141117), t223434, uint32_t(4)); }); });
(void)({ const Value t223435 = c2_93659; invoke(t223435, NM(38), SITE(141118), nullptr, uint32_t(0)); });
}
(void)({ const Value t223436 = P15_93654; ({ const Value t223437[] = {TX(12782), Value(0.5), TX(1628), Value(0.5)}; invoke(t223436, NM(198), SITE(141119), t223437, uint32_t(4)); }); });
for (Walk t223438(listed({Value((-1.0)), Value(1.0)})); t223438.next();) { Value s2_93660 = t223438.now();
{
Value G17_93662 = glue({TX(1694), f15830(listed({listed({Value(11.0), Value(11.0)})}), s2_93660), TX(2571), f15830(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_93660), TX(2571), f15830(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_93660), TX(2547), f15830(listed({listed({Value(12.6), Value((-7.4))})}), s2_93660), TX(2571), f15830(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_93660), TX(2571), f15830(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_93660), TX(2571), f15830(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_93660), TX(2548)});
(void)({ const Value t223439 = P15_93654; ({ const Value t223440[] = {G17_93662, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t223439, NM(196), SITE(141120), t223440, uint32_t(2)); }); });
(void)({ const Value t223441 = P15_93654; ({ const Value t223442[] = {G17_93662, Value(({ double t223443 = (num(s2_93660) * 8.0); Jmin(t223443, (num(s2_93660) * 18.5)); })), Value(({ double t223444 = (num(s2_93660) * 8.0); Jmax(t223444, (num(s2_93660) * 18.5)); })), (less(s2_93660, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.08)}), listed({Value(1.0), TX(1477), Value(0.4)})}) : listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.4), TX(1628), Value(0.08)}), listed({Value(1.0), TX(1477), Value(0.3)})}))}; invoke(t223441, NM(1854), SITE(141121), t223442, uint32_t(4)); }); });
(void)({ const Value t223445 = P15_93654; ({ const Value t223446[] = {G17_93662, Value(0.3), TX(1477), Value(0.7)}; invoke(t223445, NM(198), SITE(141122), t223446, uint32_t(4)); }); });
}
}
Value F6_93656 = TX(12783);
(void)({ const Value t223447 = P15_93654; ({ const Value t223448[] = {F6_93656, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t223447, NM(251), SITE(141123), t223448, uint32_t(4)); }); });
(void)({ const Value t223449 = P15_93654; ({ const Value t223450[] = {F6_93656, Value(0.3), TX(2550), Value(0.7)}; invoke(t223449, NM(198), SITE(141124), t223450, uint32_t(4)); }); });
(void)({ const Value t223451 = P15_93654; ({ const Value t223452[] = {({ const Value t223453[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_4131, undefined, t223453, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t223451, NM(196), SITE(141125), t223452, uint32_t(2)); }); });
(void)({ const Value t223454 = P15_93654; ({ const Value t223455[] = {({ const Value t223456[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_4130, undefined, t223456, uint32_t(3)); }), TX(1477)}; invoke(t223454, NM(196), SITE(141126), t223455, uint32_t(2)); }); });
(void)({ const Value t223457 = P15_93654; ({ const Value t223458[] = {({ const Value t223459[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4130, undefined, t223459, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t223457, NM(196), SITE(141127), t223458, uint32_t(2)); }); });
(void)({ const Value t223460 = P15_93654; ({ const Value t223461[] = {({ const Value t223462[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4130, undefined, t223462, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t223460, NM(251), SITE(141128), t223461, uint32_t(4)); }); });
(void)({ const Value t223463 = P15_93654; ({ const Value t223464[] = {({ const Value t223465[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_4130, undefined, t223465, uint32_t(4)); }), TX(1476)}; invoke(t223463, NM(196), SITE(141129), t223464, uint32_t(2)); }); });
(void)({ const Value t223466 = P15_93654; ({ const Value t223467[] = {({ const Value t223468[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_4130, undefined, t223468, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t223466, NM(196), SITE(141130), t223467, uint32_t(2)); }); });
for (Walk t223469(listed({Value((-8.9)), Value(8.9)})); t223469.next();) { Value x_93666 = t223469.now();
{
(void)({ const Value t223470 = P15_93654; ({ const Value t223471[] = {({ const Value t223472[] = {x_93666, Value(0.9), Value(1.45)}; call(G.ell_4130, undefined, t223472, uint32_t(3)); }), TX(1477)}; invoke(t223470, NM(196), SITE(141131), t223471, uint32_t(2)); }); });
(void)({ const Value t223473 = P15_93654; ({ const Value t223474[] = {({ const Value t223475[] = {x_93666, Value(0.9), Value(1.45)}; call(G.ell_4130, undefined, t223475, uint32_t(3)); }), Value(0.25), TX(2594), Value(0.7)}; invoke(t223473, NM(198), SITE(141132), t223474, uint32_t(4)); }); });
}
}
return undefined;
}
// function 133503
Value w15849(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93742 = c.fn->held_()[0];   
Value f3_93744 = ({ const Value t224440[] = {TX(12977)}; call(G.shut_4079, undefined, t224440, uint32_t(1)); });
(void)({ const Value t224441 = P15_93742; ({ const Value t224442[] = {f3_93744}; invoke(t224441, NM(121), SITE(141464), t224442, uint32_t(1)); }); });
(void)({ const Value t224443 = P15_93742; ({ const Value t224444[] = {f3_93744, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t224443, NM(1856), SITE(141465), t224444, uint32_t(4)); }); });
return undefined;
}
// draw 135149
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94279 = c[0]; Value L3_94280 = c[1]; Value X_94281 = c[2]; 
const Value t227540 = listOf(({ const Value t227539[] = {P15_94279, L3_94280, X_94281, made(SHAPE(2139), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_4251, undefined, t227539, uint32_t(4)); })); Value x_94282 = element(t227540, 0.0); Value y_94283 = element(t227540, 1.0);
(void)({ const Value t227541[] = {P15_94279, ({ const Value t227542[] = {Value((num(x_94282) * 0.84)), Value(0.0), Value((num(x_94282) * 0.52)), Value((num(y_94283) - 4.0))}; call(G.between4_4262, undefined, t227542, uint32_t(4)); }), Value(0.0), y_94283, Value(0.08)}; call(G.raise_4254, undefined, t227541, uint32_t(5)); });
(void)({ const Value t227543[] = {P15_94279, ({ const Value t227544[] = {Value((num(x_94282) * 0.84)), Value(0.0), Value((num(x_94282) * 0.52)), Value((num(y_94283) - 4.0))}; call(G.two7_4260, undefined, t227544, uint32_t(4)); }), Value(0.32)}; call(G.fold_4253, undefined, t227543, uint32_t(3)); });
(void)({ const Value t227545[] = {P15_94279, Value(19.0), Value(17.0), Value((num(L3_94280) * 0.36)), Value((num(L3_94280) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2147), {Value(26.0), Value(5.0)})}; call(G.swell_4248, undefined, t227545, uint32_t(8)); });
Value q2_94284 = ({ const Value t227546[] = {Value((num(L3_94280) - 24.0))}; call(X_94281, undefined, t227546, uint32_t(1)); });
(void)({ const Value t227547[] = {P15_94279, Value((num(q2_94284) * 0.56)), Value((num(q2_94284) * 0.9)), Value((num(L3_94280) - 34.0)), Value((num(L3_94280) - 13.0))}; call(G.lid4_4258, undefined, t227547, uint32_t(5)); });
return undefined;
}
// function 135621
Value w15999(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94585 = c.fn->held_()[0];  Value q2_94588 = c[0]; 
return Value(less(({ const Value t228239[] = {q2_94588, n3_94585}; call(G.dot2_4272, undefined, t228239, uint32_t(2)); }), Value(0.98), 0));
}
// aero 135704
Value w16030(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94712 = c[0]; const Value t228413 = c[1]; needObject(t228413); Value len2_94713 = get(t228413, NM(58), SITE(142732)); Value top3_94714 = get(t228413, NM(13), SITE(142733)); Value tail3_94715 = c[2]; 
double z_94716 = (num(len2_94713) - 6.0); double y_94717 = 79.0;
(void)({ top3_94714; undefined; });
(void)({ const Value t228414 = s2_94712; ({ const Value t228415[] = {listed({listed({Value(0.0), Value(y_94717), Value((z_94716 - 14.0))}), listed({Value(0.0), Value(y_94717), Value((z_94716 + 12.0))})}), Value(24.0), TX(173), made(SHAPE(1001), {Value(18.0)})}; invoke(t228414, NM(744), SITE(142734), t228415, uint32_t(4)); }); });
(void)({ const Value t228416 = s2_94712; ({ const Value t228417[] = {listed({listed({Value(0.0), Value(y_94717), Value((z_94716 + 10.0))}), listed({Value(0.0), Value(y_94717), Value((z_94716 + 22.0))}), listed({Value(0.0), Value(y_94717), Value((z_94716 + 42.0))}), listed({Value(0.0), Value(y_94717), Value((z_94716 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2576), made(SHAPE(1001), {Value(16.0)})}; invoke(t228416, NM(744), SITE(142735), t228417, uint32_t(4)); }); });
(void)({ const Value t228418 = s2_94712; ({ const Value t228419[] = {listed({listed({Value(0.0), Value(y_94717), Value((z_94716 + 44.0))}), listed({Value(0.0), Value(y_94717), Value((z_94716 + 66.0))})}), Value(4.0), TX(2594), made(SHAPE(1001), {Value(10.0)})}; invoke(t228418, NM(744), SITE(142736), t228419, uint32_t(4)); }); });
{ double q2_94722 = 0.0;
for (; (q2_94722 < 9.0); (q2_94722 = (q2_94722 + 1.0))) {
{
double a2_94723 = (({ double t228421 = q2_94722; (t228421 * G.TAU59_4269); }) / 9.0); Value D10_94724 = listed({Value(std::sin(a2_94723)), Value(std::cos(a2_94723)), Value(0.0)}); Value X_94725 = listed({Value(std::cos(a2_94723)), Value((-std::sin(a2_94723))), Value(0.0)});
(void)({ const Value t228422 = s2_94712; ({ const Value t228423[] = {listed({f16031(20.0, 0.0, 0.0, D10_94724, X_94725, y_94717, z_94716), f16031(46.0, 0.0, 0.0, D10_94724, X_94725, y_94717, z_94716)}), Value(10.6), TX(13493), made(SHAPE(2165), {Value(10.0), Value(true), Value(false)})}; invoke(t228422, NM(744), SITE(142737), t228423, uint32_t(4)); }); });
(void)({ const Value t228424 = s2_94712; ({ const Value t228425[] = {listed({f16031(45.0, 0.0, 0.0, D10_94724, X_94725, y_94717, z_94716), f16031(52.0, 0.0, 0.0, D10_94724, X_94725, y_94717, z_94716), f16031(61.0, 0.0, 0.0, D10_94724, X_94725, y_94717, z_94716)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2576), made(SHAPE(1001), {Value(10.0)})}; invoke(t228424, NM(744), SITE(142738), t228425, uint32_t(4)); }); });
for (Walk t228426(listed({Value((-1.0)), Value(1.0)})); t228426.next();) { Value e_94732 = t228426.now();
{
(void)({ const Value t228427 = s2_94712; ({ const Value t228428[] = {listed({f16031(18.0, (num(e_94732) * 3.5), 15.0, D10_94724, X_94725, y_94717, z_94716), f16031(60.0, (num(e_94732) * 8.0), 9.0, D10_94724, X_94725, y_94717, z_94716)}), Value(1.1), TX(13494), made(SHAPE(1001), {Value(5.0)})}; invoke(t228427, NM(744), SITE(142739), t228428, uint32_t(4)); }); });
(void)({ const Value t228429 = s2_94712; ({ const Value t228430[] = {listed({f16031(58.0, (num(e_94732) * 8.0), 3.0, D10_94724, X_94725, y_94717, z_94716), f16031(66.0, (num(e_94732) * 8.0), 3.0, D10_94724, X_94725, y_94717, z_94716)}), Value(3.8), TX(13494), made(SHAPE(1001), {Value(7.0)})}; invoke(t228429, NM(744), SITE(142740), t228430, uint32_t(4)); }); });
}
}
(void)({ const Value t228431 = s2_94712; ({ const Value t228432[] = {listed({f16031(19.0, 11.0, (-8.0), D10_94724, X_94725, y_94717, z_94716), f16031(36.0, 14.0, (-13.0), D10_94724, X_94725, y_94717, z_94716), f16031(52.0, 9.0, (-11.0), D10_94724, X_94725, y_94717, z_94716)}), Value(2.7), TX(1798), made(SHAPE(2166), {Value(6.0), Value(false)})}; invoke(t228431, NM(744), SITE(142741), t228432, uint32_t(4)); }); });
}
} }
Value r0_94718 = ({ const Value t228433[] = {Value(0.14), tail3_94715}; call(G.at10_4277, undefined, t228433, uint32_t(2)); }); Value r12_94719 = ({ const Value t228434[] = {Value(1.18), tail3_94715}; call(G.at10_4277, undefined, t228434, uint32_t(2)); }); double n3_94720 = 6.0; Value L3_94721 = ({ const Value t228435 = global(NM(169), SITE(142742)); ({ const Value t228436[] = {made(SHAPE(12), {Value((n3_94720 + 1.0))}), Value(function(w16033, "", 2, {Value(n3_94720), r0_94718, r12_94719}, 2))}; invoke(t228435, NM(125), SITE(142743), t228436, uint32_t(2)); }); });
(void)({ const Value t228437 = s2_94712; ({ const Value t228438[] = {L3_94721, TX(1499)}; invoke(t228437, NM(3321), SITE(142744), t228438, uint32_t(2)); }); });
for (Walk t228439(listed({Value(0.36), Value(0.96)})); t228439.next();) { Value x_94737 = t228439.now();
{
Value Z6_94738 = ({ const Value t228440[] = {x_94737, tail3_94715}; call(G.at10_4277, undefined, t228440, uint32_t(2)); }); double h4_94739 = 153.6;
(void)({ const Value t228441 = s2_94712; ({ const Value t228442[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_94738}), listed({Value((-52.0)), Value(147.0), Z6_94738}), listed({Value((-24.0)), Value(h4_94739), Z6_94738}), listed({Value(24.0), Value(h4_94739), Z6_94738}), listed({Value(52.0), Value(147.0), Z6_94738}), listed({Value(74.0), Value(118.0), Z6_94738})}), Value(0.8), TX(13495), made(SHAPE(1001), {Value(5.0)})}; invoke(t228441, NM(744), SITE(142745), t228442, uint32_t(4)); }); });
}
}
return undefined;
}
// from2 135856
Value w16046(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94790 = c[0]; 
(void)(G.ids_4283 = n3_94790);
return undefined;
}
// function 136126
Value w16078(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94885 = c[0]; 
(void)({ const Value t228826 = global(NM(2338), SITE(143182)); ({ const Value t228827[] = {TX(13510), get(e_94885, NM(2652), SITE(143183))}; invoke(t228826, NM(36), SITE(143184), t228827, uint32_t(2)); }); });
(void)({ const Value t228828 = self; invoke(t228828, NM(465), SITE(143185), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 136620
Value w16135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229436 = ({ const Value t229435[] = {Value(6000.0)}; construct(G.Heap_3882, t229435, uint32_t(1)); }); set(self, NM(186), t229436, SITE(143751)); t229436; });
(void)({ const Value t229437 = Value(array()); set(self, NM(273), t229437, SITE(143752)); t229437; });
return self;
}
// function 136660
Value w16142(const Call& c) { (void)c;   const double len2_95154 = num(c.fn->held_()[0]);  Value v_95176 = c[0]; 
return Value((num(v_95176) / len2_95154));
}
// clamp14 137728
Value w16214(const Call& c) { (void)c;     Value x_95713 = c[0]; Value t230876 = c[1]; if (t230876.undef()) t230876 = Value(0.0); Value a2_95714 = t230876; Value t230877 = c[2]; if (t230877.undef()) t230877 = Value(1.0); Value b_95715 = t230877; 
return (less(x_95713, a2_95714, 0) ? a2_95714 : (less(x_95713, b_95715, 1) ? b_95715 : x_95713));
}
// function 138214
Value w16251(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_95893 = c.fn->held_()[0]; const Value o_95888 = c.fn->held_()[1]; const Value t_95879 = c.fn->held_()[2]; const Value s2_95876 = c.fn->held_()[3]; const Value v_95882 = c.fn->held_()[4];  Value p_95894 = c[0]; Value n3_95895 = c[1]; 
Value q2_95896 = ({ const Value t231511 = element(st4_95893, n3_95895); truthy(t231511) ? t231511 : element(st4_95893, 0.0); }); Value X_95897 = ({ Value t231513 = get(q2_95896, NM(108), SITE(145486)); add(t231513, Value((truthy(get(o_95888, NM(1419), SITE(145489))) ? 0.0 : ({ Value t231512 = get(o_95888, NM(139), SITE(145487)); (num(t231512) * num(get(p_95894, NM(580), SITE(145488)))); })))); }); Value at15_95898 = ({ const Value t231514 = t_95879; ({ const Value t231515[] = {X_95897, Value(object())}; invoke(t231514, NM(53), SITE(145490), t231515, uint32_t(2)); }); });
(void)({ const Value t231516 = get(self, NM(198), SITE(145491)); ({ const Value t231517[] = {made(SHAPE(2205), {o_95888, p_95894, n3_95895, Value((num(X_95897) - num(s2_95876))), ({ Value t231519 = get(at15_95898, NM(7), SITE(145492)); add(t231519, Value(({ double t231518 = std::cos(num(get(at15_95898, NM(120), SITE(145493)))); (t231518 * num(get(v_95882, NM(410), SITE(145494)))); }))); }), ({ Value t231521 = get(q2_95896, NM(197), SITE(145495)); add(t231521, Value(({ double t231520 = (num(X_95897) - num(get(q2_95896, NM(108), SITE(145496)))); (t231520 * std::tan(num(get(q2_95896, NM(120), SITE(145497))))); }))); }), ({ Value t231523 = get(at15_95898, NM(133), SITE(145498)); add(t231523, Value(({ double t231522 = std::sin(num(get(at15_95898, NM(120), SITE(145499)))); (t231522 * num(get(v_95882, NM(410), SITE(145500)))); }))); }), ({ Value t231524 = get(at15_95898, NM(120), SITE(145501)); add(t231524, Value((less(get(o_95888, NM(139), SITE(145502)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t231525 = get(q2_95896, NM(120), SITE(145503)); (num(t231525) * num(get(o_95888, NM(139), SITE(145504)))); })), Value(0.0)})}; invoke(t231516, NM(2), SITE(145505), t231517, uint32_t(1)); }); });
return undefined;
}
// after 138847
Value w16290(const Call& c) { Globals& G = *now_; (void)c;     Value L3_96186 = c[0]; 
Value T5_96187 = get(L3_96186, NM(1344), SITE(145923));
{ double i_96188 = 0.0;
for (; ({ double t232063 = i_96188; less(Value(t232063), lengthOf(T5_96187, SITE(145924)), 0); }); (void)(i_96188 = (i_96188 + 4.0))) {
{
(void)({ double t232065 = i_96188; ({ const Value t232064 = element(G.DARK12_4428, 0.0); put(T5_96187, Value(t232065), t232064); t232064; }); });
(void)({ double t232067 = (i_96188 + 1.0); ({ const Value t232066 = element(G.DARK12_4428, 1.0); put(T5_96187, Value(t232067), t232066); t232066; }); });
(void)({ double t232069 = (i_96188 + 2.0); ({ const Value t232068 = element(G.DARK12_4428, 2.0); put(T5_96187, Value(t232069), t232068); t232068; }); });
}
} }
(void)({ const Value t232070 = G.FAR12_4429; set(L3_96186, NM(289), t232070, SITE(145925)); t232070; });
(void)({ const Value t232071 = G.DARK12_4428; set(L3_96186, NM(13), t232071, SITE(145926)); t232071; });
(void)({ const Value t232072 = G.DARK12_4428; set(L3_96186, NM(499), t232072, SITE(145927)); t232072; });
(void)({ const Value t232073 = G.FAR12_4429; set(L3_96186, NM(329), t232073, SITE(145928)); t232073; });
(void)({ const Value t232074 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_96186, NM(78), t232074, SITE(145929)); t232074; });
(void)({ const Value t232075 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_96186, NM(48), t232075, SITE(145930)); t232075; });
(void)({ const Value t232076 = G.FAR12_4429; set(L3_96186, NM(352), t232076, SITE(145931)); t232076; });
(void)({ const Value t232077 = Value(function(w16291, "", 0, {}, 2)); set(L3_96186, NM(363), t232077, SITE(145932)); t232077; });
(void)({ const Value t232078 = Value(function(w16292, "", 0, {}, 2)); set(L3_96186, NM(1348), t232078, SITE(145933)); t232078; });
(void)({ const Value t232079 = Value(function(w16293, "", 0, {}, 2)); set(L3_96186, NM(336), t232079, SITE(145934)); t232079; });
(void)({ const Value t232080 = Value(function(w16294, "", 0, {}, 2)); set(L3_96186, NM(201), t232080, SITE(145935)); t232080; });
(void)({ const Value t232081 = Value(function(w16295, "", 1, {}, 2)); set(L3_96186, NM(282), t232081, SITE(145936)); t232081; });
(void)({ const Value t232082 = Value(function(w16296, "", 1, {}, 2)); set(L3_96186, NM(219), t232082, SITE(145937)); t232082; });
(void)({ const Value t232083 = Value(function(w16297, "", 1, {}, 2)); set(L3_96186, NM(330), t232083, SITE(145938)); t232083; });
(void)({ const Value t232084 = get(L3_96186, NM(282), SITE(145939)); set(L3_96186, NM(394), t232084, SITE(145940)); t232084; });
(void)({ const double t232085 = 0.3; set(L3_96186, NM(278), Value(t232085), SITE(145941)); t232085; });
(void)({ const double t232086 = 0.7; set(L3_96186, NM(341), Value(t232086), SITE(145942)); t232086; });
(void)({ const double t232087 = 0.62; set(L3_96186, NM(218), Value(t232087), SITE(145943)); t232087; });
(void)({ const double t232088 = (-4.0); set(L3_96186, NM(367), Value(t232088), SITE(145944)); t232088; });
(void)({ const double t232089 = (-4.0); set(L3_96186, NM(339), Value(t232089), SITE(145945)); t232089; });
(void)({ const double t232103 = ({ const double t232102 = ({ const double t232101 = ({ const double t232100 = ({ const double t232099 = ({ const double t232098 = ({ const double t232097 = ({ const double t232096 = ({ const double t232095 = ({ const double t232094 = ({ const double t232093 = ({ const double t232092 = ({ const double t232091 = ({ const double t232090 = 0.0; set(L3_96186, NM(258), Value(t232090), SITE(145946)); t232090; }); set(L3_96186, NM(1342), Value(t232091), SITE(145947)); t232091; }); set(L3_96186, NM(1350), Value(t232092), SITE(145948)); t232092; }); set(L3_96186, NM(645), Value(t232093), SITE(145949)); t232093; }); set(L3_96186, NM(318), Value(t232094), SITE(145950)); t232094; }); set(L3_96186, NM(444), Value(t232095), SITE(145951)); t232095; }); set(L3_96186, NM(1175), Value(t232096), SITE(145952)); t232096; }); set(L3_96186, NM(221), Value(t232097), SITE(145953)); t232097; }); set(L3_96186, NM(1341), Value(t232098), SITE(145954)); t232098; }); set(L3_96186, NM(340), Value(t232099), SITE(145955)); t232099; }); set(L3_96186, NM(649), Value(t232100), SITE(145956)); t232100; }); set(L3_96186, NM(1349), Value(t232101), SITE(145957)); t232101; }); set(L3_96186, NM(297), Value(t232102), SITE(145958)); t232102; }); set(L3_96186, NM(277), Value(t232103), SITE(145959)); t232103; });
(void)({ const Value t232104 = listed({Value(0.0), Value(0.0)}); set(L3_96186, NM(1232), t232104, SITE(145960)); t232104; });
(void)({ const Value t232105 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_96186, NM(246), t232105, SITE(145961)); t232105; });
(void)({ const double t232106 = 0.55; set(L3_96186, NM(262), Value(t232106), SITE(145962)); t232106; });
(void)({ const Value t232107 = made(SHAPE(367), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_96186, NM(1065), t232107, SITE(145963)); t232107; });
(void)({ G.mixc2_1816; undefined; });
return undefined;
}
// function 140074
Value w16448(const Call& c) { (void)c;   const Value u_97041 = c.fn->held_()[0]; const Value v_97042 = c.fn->held_()[1];  const Value t234496 = listOf(c[0]); Value x_97059 = element(t234496, 0.0); Value y_97060 = element(t234496, 1.0); 
return listed({add(u_97041, x_97059), add(v_97042, y_97060)});
}
// door 141298
Value w16523(const Call& c) { (void)c;     Value D10_97298 = c[0]; 
(void)({ const Value t235941 = D10_97298; ({ const Value t235942[] = {TX(13774), Value(0.4), TX(1477), Value(0.6)}; invoke(t235941, NM(198), SITE(148610), t235942, uint32_t(4)); }); });
Value I2_97299 = TX(13789);
(void)({ const Value t235943 = D10_97298; ({ const Value t235944[] = {I2_97299, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t235943, NM(196), SITE(148611), t235944, uint32_t(2)); }); });
(void)({ const Value t235945 = D10_97298; ({ const Value t235946[] = {I2_97299, listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.07)})})}; invoke(t235945, NM(251), SITE(148612), t235946, uint32_t(2)); }); });
(void)({ const Value t235947 = D10_97298; ({ const Value t235948[] = {I2_97299, Value(0.4), TX(1477), Value(0.7)}; invoke(t235947, NM(47), SITE(148613), t235948, uint32_t(4)); }); });
(void)({ const Value t235949 = D10_97298; ({ const Value t235950[] = {TX(13790), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t235949, NM(196), SITE(148614), t235950, uint32_t(4)); }); });
(void)({ const Value t235951 = D10_97298; ({ const Value t235952[] = {TX(13791), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t235951, NM(198), SITE(148615), t235952, uint32_t(5)); }); });
(void)({ const Value t235953 = D10_97298; ({ const Value t235954[] = {TX(13792), TX(1477), Value(1.0), Value(1.4)}; invoke(t235953, NM(196), SITE(148616), t235954, uint32_t(4)); }); });
(void)({ const Value t235955 = D10_97298; ({ const Value t235956[] = {TX(13793), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t235955, NM(198), SITE(148617), t235956, uint32_t(5)); }); });
for (Walk t235957(listed({Value(16.0), Value(22.0), Value(28.0)})); t235957.next();) { Value x_97300 = t235957.now();
(void)({ const Value t235958 = D10_97298; ({ const Value t235959[] = {({ const Value t235960 = D10_97298; ({ const Value t235961[] = {x_97300, Value(23.4), add(x_97300, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t235960, NM(107), SITE(148618), t235961, uint32_t(5)); }); }), TX(1477), Value(0.9), Value(5.4)}; invoke(t235958, NM(196), SITE(148619), t235959, uint32_t(4)); }); });
}
(void)({ const Value t235962 = D10_97298; ({ const Value t235963[] = {({ const Value t235964 = D10_97298; ({ const Value t235965[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t235964, NM(15), SITE(148620), t235965, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t235962, NM(196), SITE(148621), t235963, uint32_t(4)); }); });
(void)({ const Value t235966 = D10_97298; ({ const Value t235967[] = {({ const Value t235968 = D10_97298; ({ const Value t235969[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t235968, NM(15), SITE(148622), t235969, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t235966, NM(47), SITE(148623), t235967, uint32_t(5)); }); });
return undefined;
}
// upright3 141626
Value w16543(const Call& c) { (void)c;     Value box10_97362 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t236326 = get(box10_97362, NM(197), SITE(148809)); less(t236326, get(box10_97362, NM(4), SITE(148810)), 1); }) : ({ Value t236327 = global(NM(10), SITE(148811)); less(t236327, global(NM(9), SITE(148812)), 1); })));
}
// place 141678
Value w16552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_97400 = get(self, NM(232), SITE(148838)); Value w_97401 = get(get(self, NM(77), SITE(148839)), NM(4), SITE(148840)); Value S37_97402 = get(self, NM(631), SITE(148841)); bool round14_97403 = ({ const bool t236376 = ((!truthy(get(self, NM(667), SITE(148842))) && !truthy(get(D10_97400, NM(1806), SITE(148843)))) && !truthy(get(D10_97400, NM(2018), SITE(148844)))); set(self, NM(15), Value(t236376), SITE(148845)); t236376; }); double k_97404 = (round14_97403 ? ({ double t236377 = (num(w_97401) / 2.0); (t236377 / (num(get(S37_97402, NM(152), SITE(148846))) * 1.17)); }) : (num(w_97401) / (200.0 * Jmax(1.0, num(get(D10_97400, NM(2560), SITE(148847)))))));
double X_97405 = ({ double t236378 = (num(w_97401) / 2.0); (t236378 - (round14_97403 ? (num(get(S37_97402, NM(7), SITE(148848))) * k_97404) : 0.0)); }); double Y_97406 = ({ double t236379 = (num(w_97401) / 2.0); (t236379 - (round14_97403 ? (num(get(S37_97402, NM(8), SITE(148849))) * k_97404) : 0.0)); });
return made(SHAPE(1236), {Value(X_97405), Value(Y_97406), Value(k_97404), listed({made(SHAPE(1237), {Value(X_97405), Value(Y_97406), Value(k_97404)})}), Value((200.0 * k_97404)), Value((num(w_97401) / 2.0)), Value(0.0), w_97401, w_97401});
}
// function 142603
Value w16641(const Call& c) { (void)c;   const Value at15_97816 = c.fn->held_()[0];  Value b_97821 = c[0]; 
return Value((less(element(b_97821, 0.0), at15_97816, 2) && less(element(b_97821, 2.0), at15_97816, 3)));
}
// body3 146332
Value f16921(Value i_99566, Value k_99567, Value year_99568, Value coat3_99569, Value id_99570) { Globals& G = *now_; 
Value A3_99571 = element(G.ART_1499, i_99566); double mid5_99572 = (num(({ Value t242468 = get(A3_99571, NM(561), SITE(154151)); add(t242468, get(A3_99571, NM(563), SITE(154152))); })) / 2.0); Value ax2_99573 = get(A3_99571, NM(610), SITE(154153));
return made(SHAPE(2295), {id_99570, k_99567, lengthOf(A3_99571, SITE(154154)), Value((equal(k_99567, TX(1279)) ? 0.5 : ((equal(k_99567, TX(1339)) || equal(k_99567, TX(3022))) ? 2.5 : (equal(k_99567, TX(3931)) ? 1.3 : 1.8)))), get(A3_99571, NM(40), SITE(154155)), Value((num(get(({ const Value t242469 = ax2_99573; ({ const Value t242470[] = {Value((-1.0))}; invoke(t242469, NM(53), SITE(154156), t242470, uint32_t(1)); }); }), NM(7), SITE(154157))) - mid5_99572)), Value((num(get(element(ax2_99573, 0.0), NM(7), SITE(154158))) - mid5_99572)), get(({ const Value t242471 = ax2_99573; ({ const Value t242472[] = {Value((-1.0))}; invoke(t242471, NM(53), SITE(154159), t242472, uint32_t(1)); }); }), NM(152), SITE(154160)), year_99568, coat3_99569});
}
// function 146946
Value w16958(const Call& c) { (void)c;     Value c2_99822 = c[0]; 
return Value(equal(get(get(c2_99822, NM(1196), SITE(155044)), NM(3613), SITE(155045)), Value(8.0)));
}
// swipe 147189
Value w17002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_99887 = box(null); Box* x02_99888 = box(Value(0.0)); Box* y02_99889 = box(Value(0.0)); Box* dx_99890 = box(Value(0.0)); Box* vx_99891 = box(Value(0.0)); Box* last4_99892 = box(Value(0.0)); Box* on13_99893 = box(Value(false)); Box* W9_99894 = box(Value(1.0)); Box* way3_99895 = box(Value(0.0)); Box* land2_99896 = box(null);
Value at15_99897 = Value(function(w17003, "at15", 0, {self}, 2)); Value side7_99898 = Value(object());
Value beside5_99899 = Value(function(w17004, "beside5", 1, {self}, 2));
Value show4_99900 = Value(function(w17005, "show4", 1, {side7_99898, at15_99897, beside5_99899, self}, 2));

Value settle3_99903 = Value(function(w17008, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land2_99896), 0)}, 2));
Value end_99904 = Value(function(w17009, "end", 1, {Value(reinterpret_cast<uint64_t>(id_99887), 0), Value(reinterpret_cast<uint64_t>(on13_99893), 0), Value(reinterpret_cast<uint64_t>(way3_99895), 0), Value(reinterpret_cast<uint64_t>(dx_99890), 0), Value(reinterpret_cast<uint64_t>(W9_99894), 0), Value(reinterpret_cast<uint64_t>(vx_99891), 0), beside5_99899, settle3_99903, Value(reinterpret_cast<uint64_t>(land2_99896), 0), at15_99897, side7_99898, self}, 2));
(void)({ const Value t243600 = get(self, NM(107), SITE(155259)); ({ const Value t243601[] = {TX(4851), Value(function(w17011, "", 1, {Value(reinterpret_cast<uint64_t>(id_99887), 0), settle3_99903, Value(reinterpret_cast<uint64_t>(x02_99888), 0), Value(reinterpret_cast<uint64_t>(y02_99889), 0), Value(reinterpret_cast<uint64_t>(way3_99895), 0), Value(reinterpret_cast<uint64_t>(vx_99891), 0), Value(reinterpret_cast<uint64_t>(dx_99890), 0), Value(reinterpret_cast<uint64_t>(on13_99893), 0), Value(reinterpret_cast<uint64_t>(last4_99892), 0), at15_99897, Value(reinterpret_cast<uint64_t>(W9_99894), 0), Value(reinterpret_cast<uint64_t>(land2_99896), 0)}, 2))}; invoke(t243600, NM(2410), SITE(155260), t243601, uint32_t(2)); }); });
(void)({ const Value t243602[] = {TX(4852), Value(function(w17012, "", 1, {Value(reinterpret_cast<uint64_t>(id_99887), 0), Value(reinterpret_cast<uint64_t>(x02_99888), 0), Value(reinterpret_cast<uint64_t>(on13_99893), 0), Value(reinterpret_cast<uint64_t>(y02_99889), 0), at15_99897, Value(reinterpret_cast<uint64_t>(last4_99892), 0), Value(reinterpret_cast<uint64_t>(dx_99890), 0), Value(reinterpret_cast<uint64_t>(vx_99891), 0), Value(reinterpret_cast<uint64_t>(W9_99894), 0), Value(reinterpret_cast<uint64_t>(way3_99895), 0), show4_99900}, 2))}; call(global(NM(2410), SITE(155261)), undefined, t243602, uint32_t(2)); });
(void)({ const Value t243603[] = {TX(4853), Value(function(w17013, "", 1, {Value(reinterpret_cast<uint64_t>(id_99887), 0), Value(reinterpret_cast<uint64_t>(last4_99892), 0), Value(reinterpret_cast<uint64_t>(vx_99891), 0), end_99904}, 2))}; call(global(NM(2410), SITE(155262)), undefined, t243603, uint32_t(2)); });
(void)({ const Value t243604[] = {TX(4854), Value(function(w17014, "", 1, {Value(reinterpret_cast<uint64_t>(id_99887), 0), end_99904}, 2))}; call(global(NM(2410), SITE(155263)), undefined, t243604, uint32_t(2)); });
return undefined;
}
// function 148813
Value w17228(const Call& c) { Globals& G = *now_; (void)c;     Value e_100458 = c[0]; 
return Value((({ double t246104 = ({ Value t246101 = ({ const Value t246098[] = {e_100458, TX(14134), TX(1812), TX(8540), TX(14136), TX(4225), TX(6783)}; call(G.at13_4714, undefined, t246098, uint32_t(7)); }); (num(t246101) * num(({ const Value t246099 = e_100458; ({ const Value t246100[] = {Value(2.0), Value(8.0)}; invoke(t246099, NM(394), SITE(157487), t246100, uint32_t(2)); }); }))); }); (t246104 * num(add(Value(0.2), ({ const Value t246102 = e_100458; ({ const Value t246103[] = {Value(275.0), Value(140.0)}; invoke(t246102, NM(411), SITE(157488), t246103, uint32_t(2)); }); })))); }) * 0.5));
}
// function 148889
Value w17298(const Call& c) { Globals& G = *now_; (void)c;     Value e_100528 = c[0]; 
return Value((({ Value t246566 = (equal(get(e_100528, NM(78), SITE(157705)), TX(33)) ? ({ const Value t246558 = e_100528; ({ const Value t246559[] = {TX(222), TX(56)}; invoke(t246558, NM(53), SITE(157702), t246559, uint32_t(2)); }); }) : (equal(get(e_100528, NM(78), SITE(157704)), TX(2447)) ? ({ const Value t246563 = ({ const Value t246560 = e_100528; ({ const Value t246561[] = {TX(222)}; invoke(t246560, NM(53), SITE(157703), t246561, uint32_t(1)); }); }); truthy(t246563) ? t246563 : ({ const Value t246562[] = {e_100528, TX(14147)}; call(G.at13_4714, undefined, t246562, uint32_t(2)); }); }) : ({ const Value t246564[] = {e_100528, TX(8097), TX(14153), TX(2081)}; call(G.at13_4714, undefined, t246564, uint32_t(4)); }))); (num(t246566) * num(({ const Value t246565[] = {e_100528, Value(1.8), Value(4.0)}; call(G.airy_4719, undefined, t246565, uint32_t(3)); }))); }) * 0.8));
}
// function 148911
Value w17319(const Call& c) { Globals& G = *now_; (void)c;     Value e_100549 = c[0]; 
return Value((({ double t246768 = ({ double t246767 = ({ double t246764 = ({ Value t246762 = ({ Value t246760 = ({ const Value t246756 = e_100549; ({ const Value t246757[] = {Value(900.0)}; invoke(t246756, NM(212), SITE(157779), t246757, uint32_t(1)); }); }); add(t246760, Value((0.5 * num(({ const Value t246758 = e_100549; ({ const Value t246759[] = {TX(56)}; invoke(t246758, NM(53), SITE(157780), t246759, uint32_t(1)); }); }))))); }); (num(t246762) * num(({ const Value t246761[] = {e_100549, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4715, undefined, t246761, uint32_t(4)); }))); }); (t246764 * num(({ const Value t246763[] = {get(e_100549, NM(129), SITE(157781)), Value(14.0), Value(19.0)}; call(G.up3_4712, undefined, t246763, uint32_t(3)); }))); }); (t246767 * num(((equal(get(e_100549, NM(78), SITE(157783)), TX(33)) || equal(get(e_100549, NM(78), SITE(157784)), TX(34))) ? Value(1.0) : ({ const Value t246765 = e_100549; ({ const Value t246766[] = {Value(125.0), Value(262.0)}; invoke(t246765, NM(411), SITE(157782), t246766, uint32_t(2)); }); })))); }); (t246768 * ((equal(get(e_100549, NM(1965), SITE(157785)), Value(6.0)) || equal(get(e_100549, NM(1965), SITE(157786)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 149085
Value w17432(const Call& c) { (void)c;     Value e_100670 = c[0]; 
return Value(({ double t247400 = ({ double t247399 = ({ double t247396 = ({ Value t247395 = ({ const Value t247391 = e_100670; ({ const Value t247392[] = {TX(14127), TX(212)}; invoke(t247391, NM(53), SITE(158096), t247392, uint32_t(2)); }); }); (num(t247395) * num(({ const Value t247393 = e_100670; ({ const Value t247394[] = {Value(0.0), Value(5.0)}; invoke(t247393, NM(394), SITE(158097), t247394, uint32_t(2)); }); }))); }); (t247396 * (equal(get(e_100670, NM(393), SITE(158098)), TX(6792)) ? 1.5 : 0.5)); }); (t247399 * num(add(Value(0.5), ({ const Value t247397 = e_100670; ({ const Value t247398[] = {Value(50.0), Value(210.0)}; invoke(t247397, NM(411), SITE(158099), t247398, uint32_t(2)); }); })))); }); (t247400 * (truthy(get(e_100670, NM(3156), SITE(158100))) ? 0.5 : 1.0)); }));
}
// function 149180
Value w17535(const Call& c) { Globals& G = *now_; (void)c;     Value e_100773 = c[0]; 
return Value(({ double t248106 = ({ double t248103 = ({ Value t248100 = ({ const Value t248097 = e_100773; ({ const Value t248098[] = {Value(140.0), Value(280.0)}; invoke(t248097, NM(411), SITE(158487), t248098, uint32_t(2)); }); }); (num(t248100) * num(({ const Value t248099[] = {get(e_100773, NM(129), SITE(158488)), Value(24.0), Value(30.0)}; call(G.up4_4734, undefined, t248099, uint32_t(3)); }))); }); (t248103 * num(({ const Value t248101 = e_100773; ({ const Value t248102[] = {Value(6.0), Value(20.0)}; invoke(t248101, NM(394), SITE(158489), t248102, uint32_t(2)); }); }))); }); (t248106 * num(({ const Value t248104 = e_100773; ({ const Value t248105[] = {TX(2089), TX(14133), TX(56)}; invoke(t248104, NM(53), SITE(158490), t248105, uint32_t(3)); }); }))); }));
}
// sun_ 149275
Value w17548(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_100796 = c.fn->held_()[0];  Value a3_100806 = c[0]; Value b_100807 = c[1]; 
return ({ const Value t248297[] = {sun_100796, a3_100806, b_100807}; call(G.up4_4734, undefined, t248297, uint32_t(3)); });
}
// murmur 149513
Value w17583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_100922 = c[0]; 
Value t_100923 = get(self, NM(147), SITE(159104)); Value e_100924 = get(self, NM(231), SITE(159105));
if (truthy(({ const Value t248767 = ({ const Value t248766 = ({ const bool t248765 = (less(t_100923, get(self, NM(882), SITE(159106)), 0) || less(kmh_100922, Value(40.0), 1)); t248765 ? Value(t248765) : get(e_100924, NM(471), SITE(159107)); }); truthy(t248766) ? t248766 : Value(less(get(self, NM(2883), SITE(159108)), t_100923, 1)); }); truthy(t248767) ? t248767 : Value(less(get(e_100924, NM(128), SITE(159109)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_100925 = Value(array());
double sum5_100926 = 0.0;
for (Keys t248768(G.VOX_4740); t248768.next();) { Value v2_100938 = t248768.now();
{
Value m4_100939 = element(element(G.VOX_4740, v2_100938), 7.0);
if (truthy(({ const Value t248772 = ({ const Value t248770 = ({ const Value t248769 = get(m4_100939, NM(1457), SITE(159110)); truthy(t248769) ? t248769 : get(m4_100939, NM(3760), SITE(159111)); }); truthy(t248770) ? t248770 : get(m4_100939, NM(3522), SITE(159112)); }); truthy(t248772) ? t248772 : Value(!truthy(({ const Value t248771 = get(m4_100939, NM(3762), SITE(159113)); truthy(t248771) ? t248771 : get(m4_100939, NM(936), SITE(159114)); }))); }))) {
continue;
}
double w_100940 = ({ double t248775 = std::sqrt(num(({ const Value t248773 = self; ({ const Value t248774[] = {v2_100938}; invoke(t248773, NM(1953), SITE(159115), t248774, uint32_t(1)); }); }))); (t248775 * (truthy(get(m4_100939, NM(936), SITE(159116))) ? 0.5 : 1.0)); });
if ((w_100940 > 0.1)) {
{
(void)({ const Value t248776 = W9_100925; ({ const Value t248777[] = {listed({v2_100938, Value(w_100940)})}; invoke(t248776, NM(2), SITE(159117), t248777, uint32_t(1)); }); });
(void)(sum5_100926 = (sum5_100926 + w_100940));
}
}
}
}
(void)({ const Value t248783 = add(t_100923, Value(({ double t248782 = ({ double t248780 = (({ double t248779 = (1.2 + (6.5 * Jpow(num(({ const Value t248778 = self; invoke(t248778, NM(1295), SITE(159118), nullptr, uint32_t(0)); })), 1.5))); (t248779 * (less(get(e_100924, NM(341), SITE(159119)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t248780 * (1.0 + (2.5 * num(get(e_100924, NM(569), SITE(159120)))))); }); (t248782 / num(({ const Value t248781[] = {Value((sum5_100926 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4733, undefined, t248781, uint32_t(3)); }))); }))); set(self, NM(882), t248783, SITE(159121)); t248783; });
if (!truthy(lengthOf(W9_100925, SITE(159122)))) {
return undefined;
}
double q2_100927 = ({ Value t248785 = ({ const Value t248784 = self; invoke(t248784, NM(1295), SITE(159123), nullptr, uint32_t(0)); }); (num(t248785) * sum5_100926); }); Value v_100928 = element(element(W9_100925, 0.0), 0.0);
for (Walk t248786(W9_100925); t248786.next();) { const Value t248787 = listOf(t248786.now()); Value n3_100941 = element(t248787, 0.0); Value w_100942 = element(t248787, 1.0);
if (((q2_100927 = (q2_100927 - num(w_100942))) <= 0.0)) {
{
(void)(v_100928 = n3_100941);
break;
}
}
}
Value V4_100929 = ({ Value t248788 = G.VOX_4740; element(t248788, v_100928); }); Value m3_100930 = element(V4_100929, 7.0); Value old3_100931 = Value(function(w17584, "old3", 1, {t_100923, self}, 2)); Value L3_100932 = ({ const Value t248791 = ({ const Value t248789 = self; ({ const Value t248790[] = {v_100928}; invoke(t248789, NM(2873), SITE(159124), t248790, uint32_t(1)); }); }); ({ const Value t248792[] = {Value(function(w17585, "", 1, {old3_100931}, 2))}; invoke(t248791, NM(52), SITE(159125), t248792, uint32_t(1)); }); });
if (({ Value t248793 = lengthOf(L3_100932, SITE(159126)); less(t248793, Value((truthy(get(m3_100930, NM(1569), SITE(159127))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_100933 = element(L3_100932, double(i32(({ Value t248795 = ({ const Value t248794 = self; invoke(t248794, NM(1295), SITE(159128), nullptr, uint32_t(0)); }); (num(t248795) * num(lengthOf(L3_100932, SITE(159129)))); })) | i32(0.0))); double want_100934 = (13.0 + (13.0 * Jpow(num(({ const Value t248796 = self; invoke(t248796, NM(1295), SITE(159130), nullptr, uint32_t(0)); })), 1.4))); double z_100935 = ({ double t248799 = (truthy(get(m3_100930, NM(936), SITE(159131))) ? 3000.0 : 1300.0); Jmin(t248799, ({ Value t248798 = element(element(V4_100929, 2.0), 1.0); (num(t248798) * (1.1 + (1.6 * num(({ const Value t248797 = self; invoke(t248797, NM(1295), SITE(159132), nullptr, uint32_t(0)); }))))); })); }); Value x_100936 = ({ Value t248801 = get(self, NM(1806), SITE(159133)); add(t248801, Value((z_100935 * ((2.4 * num(({ const Value t248800 = self; invoke(t248800, NM(1295), SITE(159134), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_100937 = Jmin(want_100934, num(({ const Value t248802 = self; ({ const Value t248803[] = {element(V4_100929, 1.0), x_100936, Value(z_100935), ({ const Value t248804 = get(m3_100930, NM(197), SITE(159135)); truthy(t248804) ? t248804 : Value(0.0); })}; invoke(t248802, NM(3766), SITE(159136), t248803, uint32_t(4)); }); })));
if ((spl_100937 < 11.0)) {
return undefined;
}
(void)({ const Value t248805 = get(self, NM(2940), SITE(159137)); ({ const Value t248806[] = {k_100933, t_100923}; invoke(t248805, NM(194), SITE(159138), t248806, uint32_t(2)); }); });
(void)({ const Value t248807 = get(self, NM(137), SITE(159139)); ({ const Value t248808[] = {made(SHAPE(2349), {k_100933, add(v_100928, TX(1449)), x_100936, Value(z_100935), ({ const Value t248809 = get(m3_100930, NM(197), SITE(159140)); truthy(t248809) ? t248809 : Value(0.0); }), Value(0.0), Value(spl_100937), Value((0.95 + (0.1 * num(({ const Value t248810 = self; invoke(t248810, NM(1295), SITE(159141), nullptr, uint32_t(0)); }))))), null})}; invoke(t248807, NM(919), SITE(159142), t248808, uint32_t(1)); }); });
(void)({ Value t248812; t248812 = ({ const Value t248813 = self; const Value t248814 = get(t248813, NM(1977), SITE(159143)); if (t248814.none()) goto L248811; ({ const Value t248815[] = {made(SHAPE(2350), {t_100923, k_100933, v_100928, Value(spl_100937), Value((num(x_100936) - num(get(self, NM(1806), SITE(159144))))), Value(z_100935), ({ const Value t248816 = get(self, NM(137), SITE(159145)); ({ const Value t248817[] = {k_100933}; invoke(t248816, NM(90), SITE(159146), t248817, uint32_t(1)); }); }), kmh_100922, Value(1.0)})}; call(t248814, t248813, t248815, uint32_t(1)); }); }); L248811: t248812; });
return undefined;
}
// constructor 149886
Value w17621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101105 = c[0]; Value t249341 = c[1]; if (t249341.undef()) t249341 = Value(object()); const Value t249342 = t249341; needObject(t249342); Value t249343 = get(t249342, NM(1296), SITE(159659)); if (t249343.undef()) t249343 = get(global(NM(14), SITE(159660)), NM(1296), SITE(159661)); Value random_101106 = t249343; Value t249344 = get(t249342, NM(1977), SITE(159662)); if (t249344.undef()) t249344 = null; Value log_101107 = t249344; 
(void)({ const Value t249345 = host4_101105; set(self, NM(197), t249345, SITE(159663)); t249345; });
(void)({ const Value t249346 = random_101106; set(self, NM(1295), t249346, SITE(159664)); t249346; });
(void)({ const Value t249347 = log_101107; set(self, NM(1977), t249347, SITE(159665)); t249347; });
(void)({ const Value t249348 = Value(object()); set(self, NM(3653), t249348, SITE(159666)); t249348; });
(void)({ const Value t249349 = Value(object()); set(self, NM(3782), t249349, SITE(159667)); t249349; });
(void)({ const Value t249350 = construct(global(NM(412), SITE(159668)), nullptr, uint32_t(0)); set(self, NM(3017), t249350, SITE(159669)); t249350; });
(void)({ const Value t249351 = null; set(self, NM(78), t249351, SITE(159670)); t249351; });
(void)({ const double t249352 = 0.8; set(self, NM(2387), Value(t249352), SITE(159671)); t249352; });
(void)({ const double t249353 = 0.8; set(self, NM(144), Value(t249353), SITE(159672)); t249353; });
(void)({ const double t249354 = 1.0; set(self, NM(2385), Value(t249354), SITE(159673)); t249354; });
(void)({ const double t249355 = 0.0; set(self, NM(755), Value(t249355), SITE(159674)); t249355; });
(void)({ const double t249356 = 0.0; set(self, NM(147), Value(t249356), SITE(159675)); t249356; });
(void)({ const Value t249357 = null; set(self, NM(1297), t249357, SITE(159676)); t249357; });
(void)({ const Value t249358 = Value(array()); set(self, NM(1382), t249358, SITE(159677)); t249358; });
(void)({ const Value t249359 = Value(array()); set(self, NM(463), t249359, SITE(159678)); t249359; });
(void)({ const Value t249360 = Value(object()); set(self, NM(304), t249360, SITE(159679)); t249360; });
(void)({ const Value t249361 = Value(object()); set(self, NM(476), t249361, SITE(159680)); t249361; });
(void)({ const double t249362 = 0.0; set(self, NM(212), Value(t249362), SITE(159681)); t249362; });
(void)({ const double t249363 = 0.0; set(self, NM(1891), Value(t249363), SITE(159682)); t249363; });
(void)({ const double t249364 = 0.0; set(self, NM(128), Value(t249364), SITE(159683)); t249364; });
(void)({ const double t249365 = (-9.0); set(self, NM(2998), Value(t249365), SITE(159684)); t249365; });
(void)({ const Value t249366 = Value(array()); set(self, NM(3783), t249366, SITE(159685)); t249366; });
(void)({ const Value t249367 = construct(global(NM(412), SITE(159686)), nullptr, uint32_t(0)); set(self, NM(1417), t249367, SITE(159687)); t249367; });
(void)({ const Value t249368 = null; set(self, NM(3784), t249368, SITE(159688)); t249368; });
(void)({ const Value t249369 = null; set(self, NM(966), t249369, SITE(159689)); t249369; });
(void)({ const Value t249370 = construct(global(NM(412), SITE(159690)), nullptr, uint32_t(0)); set(self, NM(3785), t249370, SITE(159691)); t249370; });
(void)({ const Value t249373 = ({ const Value t249371[] = {made(SHAPE(2371), {Value(function(w17622, "takes", 1, {self}, 2)), Value(function(w17623, "long", 1, {self}, 2)), Value(function(w17624, "sounding", 0, {self}, 2)), Value(function(w17627, "play", 1, {self}, 2)), Value(function(w17628, "stop", 2, {self}, 2)), Value(function(w17629, "warm", 1, {self}, 2)), Value(function(w17630, "cue", 3, {self}, 2))}), made(SHAPE(2372), {random_101106, ({ const Value t249372 = log_101107; !truthy(t249372) ? t249372 : Value(function(w17631, "", 1, {log_101107}, 2)); })})}; construct(G.Surround_4745, t249371, uint32_t(2)); }); set(self, NM(3786), t249373, SITE(159692)); t249373; });
return self;
}
// F6 151130
Value f17756(Value type_101650, Value f3_101651, double q2_101652, double dB_101653, Value c2_101640) { if (missing(q2_101652)) q2_101652 = 0.7; if (missing(dB_101653)) dB_101653 = 0.0; 
Value b_101654 = ({ const Value t251293 = c2_101640; invoke(t251293, NM(3720), SITE(161531), nullptr, uint32_t(0)); });
(void)({ const Value t251294 = type_101650; set(b_101654, NM(114), t251294, SITE(161532)); t251294; });
(void)({ const Value t251295 = f3_101651; set(get(b_101654, NM(3721), SITE(161533)), NM(515), t251295, SITE(161534)); t251295; });
(void)({ const double t251296 = q2_101652; set(get(b_101654, NM(1182), SITE(161535)), NM(515), Value(t251296), SITE(161536)); t251296; });
(void)({ const double t251297 = dB_101653; set(get(b_101654, NM(657), SITE(161537)), NM(515), Value(t251297), SITE(161538)); t251297; });
return b_101654;
}
// drop 151305
Value w17782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251499 = add(({ const Value t251498 = get(self, NM(380), SITE(161723)); truthy(t251498) ? t251498 : Value(0.0); }), Value(1.0)); set(self, NM(380), t251499, SITE(161724)); t251499; });
(void)({ const bool t251501 = ({ const bool t251500 = false; set(self, NM(1942), Value(t251500), SITE(161725)); t251500; }); set(self, NM(2393), Value(t251501), SITE(161726)); t251501; });
(void)({ const double t251502 = 0.0; set(self, NM(955), Value(t251502), SITE(161727)); t251502; });
(void)({ const Value t251503 = Value(object()); set(self, NM(182), t251503, SITE(161728)); t251503; });
(void)({ const Value t251504 = self; invoke(t251504, NM(2433), SITE(161729), nullptr, uint32_t(0)); });
(void)({ const Value t251505 = get(self, NM(197), SITE(161730)); ({ const Value t251506[] = {TX(14236), made(SHAPE(2411), {Value(object()), Value(24000.0), Value(true)})}; invoke(t251505, NM(2374), SITE(161731), t251506, uint32_t(2)); }); });
return undefined;
}
// X 151676
Value w17875(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_101970 = c[0]; 
return ({ Value t252186 = get(self, NM(1088), SITE(162204)); add(t252186, Value((num(m3_101970) * num(get(get(self, NM(182), SITE(162205)), NM(158), SITE(162206)))))); });
}
// room 151944
Value w17902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102091 = c[0]; Value w_102092 = c[1]; Value h4_102093 = c[2]; 
const Value t252555 = get(self, NM(182), SITE(162657)); needObject(t252555); Value k_102094 = get(t252555, NM(158), SITE(162658)); Value X_102095 = get(t252555, NM(108), SITE(162659)); Value g_102096 = get(get(self, NM(182), SITE(162660)), NM(8), SITE(162661)); Value A3_102097 = ({ Value t252556 = G.ART_1499; element(t252556, get(self, NM(135), SITE(162662))); }); bool plane2_102098 = equal(get(get(self, NM(2052), SITE(162663)), NM(56), SITE(162664)), TX(134)); Value W9_102099 = get(self, NM(562), SITE(162665)); Value B13_102100 = get(self, NM(113), SITE(162666)); double top3_102101 = Jmax(8.0, (num(h4_102093) * 0.055)); Value box10_102102 = Value(function(w17903, "box10", 5, {x_102091}, 2)); Value foot8_102103 = Value(function(w17904, "foot8", 3, {x_102091, k_102094}, 2));
Value G17_102104 = ({ const Value t252557 = x_102091; ({ const Value t252558[] = {Value(0.0), Value(top3_102101), Value(0.0), W9_102099}; invoke(t252557, NM(280), SITE(162667), t252558, uint32_t(4)); }); });
(void)({ const Value t252559 = G17_102104; ({ const Value t252560[] = {Value(0.0), TX(1518)}; invoke(t252559, NM(43), SITE(162668), t252560, uint32_t(2)); }); });
(void)({ const Value t252561 = G17_102104; ({ const Value t252562[] = {Value(0.22), TX(14249)}; invoke(t252561, NM(43), SITE(162669), t252562, uint32_t(2)); }); });
(void)({ const Value t252563 = G17_102104; ({ const Value t252564[] = {Value(1.0), TX(14250)}; invoke(t252563, NM(43), SITE(162670), t252564, uint32_t(2)); }); });
(void)({ const Value t252565 = G17_102104; set(x_102091, NM(25), t252565, SITE(162671)); t252565; });
(void)({ const Value t252566 = x_102091; ({ const Value t252567[] = {Value(0.0), Value(0.0), w_102092, W9_102099}; invoke(t252566, NM(44), SITE(162672), t252567, uint32_t(4)); }); });
(void)({ const Value t252568 = TX(14251); set(x_102091, NM(25), t252568, SITE(162673)); t252568; });
double P15_102105 = (2.1 * num(k_102094));
{ double q3_102125 = Jmod(({ Value t252571 = ({ const Value t252570[] = {get(A3_102097, NM(563), SITE(162674))}; call(X_102095, undefined, t252570, uint32_t(1)); }); (num(t252571) - (0.9 * num(k_102094))); }), P15_102105);
for (; less(Value(q3_102125), w_102092, 0); (void)(q3_102125 = (q3_102125 + P15_102105))) {
(void)({ const Value t252572 = x_102091; ({ const Value t252573[] = {Value(q3_102125), Value(top3_102101), Value(1.0), Value((num(W9_102099) - top3_102101))}; invoke(t252572, NM(44), SITE(162675), t252573, uint32_t(4)); }); });
} }
(void)({ const Value t252574 = TX(14252); set(x_102091, NM(25), t252574, SITE(162676)); t252574; });
(void)({ const Value t252575 = x_102091; ({ const Value t252576[] = {Value(0.0), Value((num(W9_102099) - (2.1 * num(k_102094)))), w_102092, Value(1.0)}; invoke(t252575, NM(44), SITE(162677), t252576, uint32_t(4)); }); });
(void)({ const Value t252577 = TX(3957); set(x_102091, NM(25), t252577, SITE(162678)); t252577; });
(void)({ const Value t252578 = x_102091; ({ const Value t252579[] = {Value(0.0), Value((num(W9_102099) - (0.32 * num(k_102094)))), w_102092, Value((0.32 * num(k_102094)))}; invoke(t252578, NM(44), SITE(162679), t252579, uint32_t(4)); }); });
(void)({ const Value t252580 = G.RED19_4797; set(x_102091, NM(25), t252580, SITE(162680)); t252580; });
(void)({ const Value t252581 = x_102091; ({ const Value t252582[] = {Value(0.0), Value((num(W9_102099) - (0.34 * num(k_102094)))), w_102092, Value(Jmax(1.0, (0.025 * num(k_102094))))}; invoke(t252581, NM(44), SITE(162681), t252582, uint32_t(4)); }); });
(void)({ const Value t252583 = TX(14253); set(x_102091, NM(25), t252583, SITE(162682)); t252583; });
(void)({ const Value t252584 = x_102091; ({ const Value t252585[] = {Value(0.0), Value(0.0), w_102092, Value(top3_102101)}; invoke(t252584, NM(44), SITE(162683), t252585, uint32_t(4)); }); });
(void)({ const Value t252586 = TX(14254); set(x_102091, NM(25), t252586, SITE(162684)); t252586; });
(void)({ const Value t252587 = x_102091; ({ const Value t252588[] = {Value(0.0), Value((top3_102101 - 1.0)), w_102092, Value(1.0)}; invoke(t252587, NM(44), SITE(162685), t252588, uint32_t(4)); }); });
(void)(G17_102104 = ({ const Value t252589 = x_102091; ({ const Value t252590[] = {Value(0.0), W9_102099, Value(0.0), g_102096}; invoke(t252589, NM(280), SITE(162686), t252590, uint32_t(4)); }); }));
(void)({ const Value t252591 = G17_102104; ({ const Value t252592[] = {Value(0.0), TX(3937)}; invoke(t252591, NM(43), SITE(162687), t252592, uint32_t(2)); }); });
(void)({ const Value t252593 = G17_102104; ({ const Value t252594[] = {Value(1.0), TX(1615)}; invoke(t252593, NM(43), SITE(162688), t252594, uint32_t(2)); }); });
(void)({ const Value t252595 = G17_102104; set(x_102091, NM(25), t252595, SITE(162689)); t252595; });
(void)({ const Value t252596 = x_102091; ({ const Value t252597[] = {Value(0.0), W9_102099, w_102092, Value((num(g_102096) - num(W9_102099)))}; invoke(t252596, NM(44), SITE(162690), t252597, uint32_t(4)); }); });
for (Walk t252598(listed({Value(0.17), Value(0.5), Value(0.83)})); t252598.next();) { Value f3_102126 = t252598.now();
{
double L3_102127 = (num(w_102092) * num(f3_102126)); double l_102128 = Jmin(130.0, (num(w_102092) * 0.2));
(void)({ double t252599 = (num(h4_102093) * 0.3); f1813(x_102091, Value(L3_102127), Value((top3_102101 + 4.0)), Value((l_102128 * 0.95)), Value(t252599), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t252600 = (num(h4_102093) * 0.28); f1813(x_102091, Value(L3_102127), W9_102099, Value((l_102128 * 0.8)), Value(t252600), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t252601 = TX(14255); set(x_102091, NM(25), t252601, SITE(162691)); t252601; });
(void)({ const Value t252602 = x_102091; ({ const Value t252603[] = {Value((L3_102127 - (l_102128 / 2.0))), Value((top3_102101 - 3.0)), Value(l_102128), Value(3.0)}; invoke(t252602, NM(44), SITE(162692), t252603, uint32_t(4)); }); });
(void)({ const Value t252604 = TX(4590); set(x_102091, NM(25), t252604, SITE(162693)); t252604; });
(void)({ const Value t252605 = x_102091; ({ const Value t252606[] = {Value((L3_102127 - (l_102128 * 0.45))), add(W9_102099, Value(((num(g_102096) - num(W9_102099)) * 0.45))), Value((l_102128 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_102094))))}; invoke(t252605, NM(44), SITE(162694), t252606, uint32_t(4)); }); });
}
}
Box* q2_102106 = box(Value((0.16 * num(k_102094))));
bool door4_102107 = ((num(get(self, NM(3843), SITE(162695))) * 0.47) > 1.5);
if (door4_102107) {
{
(void)({ Value t252607 = q2_102106->v; double t252608 = (num(W9_102099) - (2.15 * num(k_102094))); double t252609 = (1.05 * num(k_102094)); f17903(t252607, Value(t252608), Value(t252609), Value((2.15 * num(k_102094))), TX(14256), TX(14257), Value(1.4), undefined, x_102091); });
(void)({ const Value t252610 = TX(13860); set(x_102091, NM(173), t252610, SITE(162696)); t252610; });
(void)({ const double t252611 = (0.1 * num(k_102094)); set(x_102091, NM(177), Value(t252611), SITE(162697)); t252611; });
(void)({ const Value t252612 = x_102091; invoke(t252612, NM(174), SITE(162698), nullptr, uint32_t(0)); });
(void)({ const Value t252613 = x_102091; ({ const Value t252614[] = {({ Value t252615 = q2_102106->v; add(t252615, Value((0.22 * num(k_102094)))); }), Value((num(W9_102099) - (1.95 * num(k_102094))))}; invoke(t252613, NM(181), SITE(162699), t252614, uint32_t(2)); }); });
(void)({ const Value t252616 = x_102091; ({ const Value t252617[] = {({ Value t252618 = q2_102106->v; add(t252618, Value((0.62 * num(k_102094)))); }), Value((num(W9_102099) - (0.3 * num(k_102094))))}; invoke(t252616, NM(180), SITE(162700), t252617, uint32_t(2)); }); });
(void)({ const Value t252619 = x_102091; invoke(t252619, NM(178), SITE(162701), nullptr, uint32_t(0)); });
(void)({ Value t252621 = ({ Value t252620 = q2_102106->v; add(t252620, Value((0.9 * num(k_102094)))); }); double t252622 = (num(W9_102099) - (1.15 * num(k_102094))); double t252623 = (0.05 * num(k_102094)); double t252624 = (0.34 * num(k_102094)); f17903(t252621, Value(t252622), Value(t252623), Value(t252624), G.DARK13_4796, null, undefined, undefined, x_102091); });
(void)(q2_102106->v = ({ Value t252625 = q2_102106->v; add(t252625, Value((1.35 * num(k_102094)))); }));
}
}
{
double cw_102129 = (0.98 * num(k_102094)); double ch2_102130 = (1.5 * num(k_102094)); double y_102131 = ({ double t252626 = (num(B13_102100) - ch2_102130); (t252626 - (0.1 * num(k_102094))); });
(void)f17904(add(q2_102106->v, Value((cw_102129 / 2.0))), B13_102100, Value((cw_102129 * 0.62)), undefined, x_102091, k_102094);
(void)(G17_102104 = ({ const Value t252627 = x_102091; ({ const Value t252628[] = {q2_102106->v, Value(0.0), add(q2_102106->v, Value(cw_102129)), Value(0.0)}; invoke(t252627, NM(280), SITE(162702), t252628, uint32_t(4)); }); }));
(void)({ const Value t252629 = G17_102104; ({ const Value t252630[] = {Value(0.0), TX(7217)}; invoke(t252629, NM(43), SITE(162703), t252630, uint32_t(2)); }); });
(void)({ const Value t252631 = G17_102104; ({ const Value t252632[] = {Value(0.35), TX(3939)}; invoke(t252631, NM(43), SITE(162704), t252632, uint32_t(2)); }); });
(void)({ const Value t252633 = G17_102104; ({ const Value t252634[] = {Value(1.0), TX(7217)}; invoke(t252633, NM(43), SITE(162705), t252634, uint32_t(2)); }); });
(void)({ Value t252635 = q2_102106->v; Value t252636 = G17_102104; f17903(t252635, Value(y_102131), Value(cw_102129), Value(ch2_102130), t252636, G.INK8_4792, Value(1.1), Value(2.0), x_102091); });
double Y_102132 = (y_102131 + (0.07 * num(k_102094)));
for (Walk t252637(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t252637.next();) { Value d_102134 = t252637.now();
{
(void)({ Value t252639 = ({ Value t252638 = q2_102106->v; add(t252638, Value((0.06 * num(k_102094)))); }); double t252640 = Y_102132; double t252641 = (cw_102129 - (0.12 * num(k_102094))); f17903(t252639, Value(t252640), Value(t252641), Value(((num(d_102134) * num(k_102094)) - 1.0)), TX(14258), TX(14259), Value(0.7), Value(0.8), x_102091); });
(void)({ const Value t252642 = TX(3801); set(x_102091, NM(25), t252642, SITE(162706)); t252642; });
(void)({ const Value t252643 = x_102091; ({ const Value t252644[] = {({ Value t252645 = q2_102106->v; add(t252645, Value((0.27 * num(k_102094)))); }), Value(({ double t252646 = Y_102132; (t252646 + Jmax(1.0, (0.025 * num(k_102094)))); })), Value((cw_102129 - (0.54 * num(k_102094)))), Value(Jmax(1.0, (0.03 * num(k_102094))))}; invoke(t252643, NM(44), SITE(162707), t252644, uint32_t(4)); }); });
(void)(Y_102132 = ({ double t252648 = Y_102132; (t252648 + ({ double t252647 = (num(d_102134) * num(k_102094)); (t252647 + (0.02 * num(k_102094))); })); }));
}
}
(void)({ const Value t252649 = G.INK8_4792; set(x_102091, NM(25), t252649, SITE(162708)); t252649; });
for (Walk t252650(listed({Value(0.14), Value(0.84)})); t252650.next();) { Value e_102135 = t252650.now();
{
(void)({ const Value t252651 = x_102091; invoke(t252651, NM(174), SITE(162709), nullptr, uint32_t(0)); });
(void)({ const Value t252652 = x_102091; ({ const Value t252653[] = {({ Value t252654 = q2_102106->v; add(t252654, Value((num(e_102135) * num(k_102094)))); }), Value((num(B13_102100) - (0.05 * num(k_102094)))), Value((0.055 * num(k_102094))), Value(0.0), Value(G.TAU66_4790)}; invoke(t252652, NM(190), SITE(162710), t252653, uint32_t(5)); }); });
(void)({ const Value t252655 = x_102091; invoke(t252655, NM(176), SITE(162711), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252656 = listed({q2_102106->v, Value(y_102131), Value(cw_102129)}); set(self, NM(2244), t252656, SITE(162712)); t252656; });
(void)({ Value t252660 = get(self, NM(2052), SITE(162714)); ({ const double t252659 = (({ Value t252658 = ({ Value t252657 = add(q2_102106->v, Value(cw_102129)); add(t252657, Value((0.12 * num(k_102094)))); }); (num(t252658) - num(get(self, NM(1088), SITE(162713)))); }) / num(k_102094)); set(t252660, NM(3219), Value(t252659), SITE(162715)); t252659; }); });
(void)({ const Value t252663 = listed({add(q2_102106->v, Value((cw_102129 / 2.0))), Value(({ double t252661 = (top3_102101 + (0.3 * num(k_102094))); Jmax(t252661, (y_102131 - (0.62 * num(k_102094)))); })), Value((({ double t252662 = (y_102131 - (0.62 * num(k_102094))); (t252662 > (top3_102101 + (0.27 * num(k_102094)))); }) ? (0.2 * num(k_102094)) : 0.0))}); set(self, NM(2117), t252663, SITE(162716)); t252663; });

(void)({ Value t252665 = ({ Value t252664 = q2_102106->v; add(t252664, Value((0.05 * num(k_102094)))); }); double t252666 = (y_102131 - (0.34 * num(k_102094))); double t252667 = (0.29 * num(k_102094)); double t252668 = (0.34 * num(k_102094)); f17903(t252665, Value(t252666), Value(t252667), Value(t252668), TX(3951), G.INK8_4792, Value(0.8), Value(1.5), x_102091); });
(void)({ const Value t252669 = G.DARK13_4796; set(x_102091, NM(25), t252669, SITE(162717)); t252669; });
(void)({ const Value t252670 = x_102091; ({ const Value t252671[] = {({ Value t252672 = q2_102106->v; add(t252672, Value((0.09 * num(k_102094)))); }), Value((y_102131 - (0.3 * num(k_102094)))), Value((0.21 * num(k_102094))), Value((0.07 * num(k_102094)))}; invoke(t252670, NM(44), SITE(162718), t252671, uint32_t(4)); }); });
(void)({ const Value t252673 = x_102091; ({ const Value t252674[] = {({ Value t252675 = q2_102106->v; add(t252675, Value((0.1 * num(k_102094)))); }), Value((y_102131 - (0.17 * num(k_102094)))), Value((0.19 * num(k_102094))), Value((0.13 * num(k_102094)))}; invoke(t252673, NM(44), SITE(162719), t252674, uint32_t(4)); }); });
(void)f17905(0.155, TX(2672), box10_102102, q2_102106, k_102094, y_102131, x_102091);
(void)f17905(0.385, TX(2672), box10_102102, q2_102106, k_102094, y_102131, x_102091);
(void)f17905(0.48, TX(2672), box10_102102, q2_102106, k_102094, y_102131, x_102091);
(void)f17905(0.585, G.RED19_4797, box10_102102, q2_102106, k_102094, y_102131, x_102091);
{
double a2_102138 = num(({ Value t252676 = q2_102106->v; add(t252676, Value((0.69 * num(k_102094)))); })); double b_102139 = (y_102131 - (0.17 * num(k_102094))); double c2_102140 = (0.27 * num(k_102094)); double d_102141 = (0.17 * num(k_102094));
(void)({ const Value t252677 = G.INK8_4792; set(x_102091, NM(173), t252677, SITE(162720)); t252677; });
(void)({ const double t252678 = Jmax(0.9, (0.02 * num(k_102094))); set(x_102091, NM(177), Value(t252678), SITE(162721)); t252678; });
(void)({ const Value t252679 = x_102091; invoke(t252679, NM(174), SITE(162722), nullptr, uint32_t(0)); });
(void)({ const Value t252680 = x_102091; ({ const Value t252681[] = {Value((a2_102138 + (0.04 * num(k_102094)))), Value(b_102139)}; invoke(t252680, NM(181), SITE(162723), t252681, uint32_t(2)); }); });
(void)({ const Value t252682 = x_102091; ({ const Value t252683[] = {Value((a2_102138 + (0.04 * num(k_102094)))), Value((b_102139 - (0.045 * num(k_102094))))}; invoke(t252682, NM(180), SITE(162724), t252683, uint32_t(2)); }); });
(void)({ const Value t252684 = x_102091; ({ const Value t252685[] = {Value(((a2_102138 + c2_102140) - (0.04 * num(k_102094)))), Value((b_102139 - (0.045 * num(k_102094))))}; invoke(t252684, NM(180), SITE(162725), t252685, uint32_t(2)); }); });
(void)({ const Value t252686 = x_102091; ({ const Value t252687[] = {Value(((a2_102138 + c2_102140) - (0.04 * num(k_102094)))), Value(b_102139)}; invoke(t252686, NM(180), SITE(162726), t252687, uint32_t(2)); }); });
(void)({ const Value t252688 = x_102091; invoke(t252688, NM(178), SITE(162727), nullptr, uint32_t(0)); });
(void)({ const double t252689 = Jmax(0.6, (0.008 * num(k_102094))); set(x_102091, NM(177), Value(t252689), SITE(162728)); t252689; });
(void)({ const Value t252690 = TX(7143); set(x_102091, NM(173), t252690, SITE(162729)); t252690; });
(void)({ const Value t252691 = x_102091; invoke(t252691, NM(174), SITE(162730), nullptr, uint32_t(0)); });
(void)({ const Value t252692 = x_102091; ({ const Value t252693[] = {Value(((a2_102138 + c2_102140) - (0.02 * num(k_102094)))), Value(b_102139)}; invoke(t252692, NM(181), SITE(162731), t252693, uint32_t(2)); }); });
(void)({ const Value t252694 = x_102091; ({ const Value t252695[] = {Value(((a2_102138 + c2_102140) + (0.1 * num(k_102094)))), Value((b_102139 - (0.34 * num(k_102094))))}; invoke(t252694, NM(180), SITE(162732), t252695, uint32_t(2)); }); });
(void)({ const Value t252696 = x_102091; invoke(t252696, NM(178), SITE(162733), nullptr, uint32_t(0)); });
(void)f17903(Value(a2_102138), Value(b_102139), Value(c2_102140), Value(d_102141), TX(14260), G.INK8_4792, Value(0.8), Value(1.5), x_102091);
(void)({ const Value t252697 = TX(14261); set(x_102091, NM(25), t252697, SITE(162734)); t252697; });
(void)({ const Value t252698 = x_102091; invoke(t252698, NM(174), SITE(162735), nullptr, uint32_t(0)); });
(void)({ const Value t252699 = x_102091; ({ const Value t252700[] = {Value((a2_102138 + (d_102141 * 0.5))), Value((b_102139 + (d_102141 * 0.52))), Value((d_102141 * 0.37)), Value(0.0), Value(G.TAU66_4790)}; invoke(t252699, NM(190), SITE(162736), t252700, uint32_t(5)); }); });
(void)({ const Value t252701 = x_102091; invoke(t252701, NM(176), SITE(162737), nullptr, uint32_t(0)); });
if (less(k_102094, Value(34.0), 1)) {
{
(void)({ const Value t252702 = TX(1603); set(x_102091, NM(173), t252702, SITE(162738)); t252702; });
(void)({ const double t252703 = 0.5; set(x_102091, NM(177), Value(t252703), SITE(162739)); t252703; });
for (Walk t252704(listed({Value(0.14), Value(0.26)})); t252704.next();) { Value r_102142 = t252704.now();
{
(void)({ const Value t252705 = x_102091; invoke(t252705, NM(174), SITE(162740), nullptr, uint32_t(0)); });
(void)({ const Value t252706 = x_102091; ({ const Value t252707[] = {Value((a2_102138 + (d_102141 * 0.5))), Value((b_102139 + (d_102141 * 0.52))), Value((d_102141 * num(r_102142))), Value(0.0), Value(G.TAU66_4790)}; invoke(t252706, NM(190), SITE(162741), t252707, uint32_t(5)); }); });
(void)({ const Value t252708 = x_102091; invoke(t252708, NM(178), SITE(162742), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t252709 = TX(4717); set(x_102091, NM(25), t252709, SITE(162743)); t252709; });
(void)({ const Value t252710 = x_102091; ({ const Value t252711[] = {Value((a2_102138 + (d_102141 * 0.98))), Value((b_102139 + (d_102141 * 0.2))), Value((c2_102140 - (d_102141 * 1.1))), Value((d_102141 * 0.24))}; invoke(t252710, NM(44), SITE(162744), t252711, uint32_t(4)); }); });
(void)({ const Value t252712 = G.RED19_4797; set(x_102091, NM(25), t252712, SITE(162745)); t252712; });
(void)({ const Value t252713 = x_102091; ({ const Value t252714[] = {Value((a2_102138 + (d_102141 * 1.2))), Value((b_102139 + (d_102141 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_102094)))), Value((d_102141 * 0.24))}; invoke(t252713, NM(44), SITE(162746), t252714, uint32_t(4)); }); });
(void)({ const Value t252715 = TX(7143); set(x_102091, NM(25), t252715, SITE(162747)); t252715; });
for (Walk t252716(listed({Value(1.1), Value(1.42)})); t252716.next();) { Value e_102143 = t252716.now();
{
(void)({ const Value t252717 = x_102091; invoke(t252717, NM(174), SITE(162748), nullptr, uint32_t(0)); });
(void)({ const Value t252718 = x_102091; ({ const Value t252719[] = {Value((a2_102138 + (d_102141 * num(e_102143)))), Value((b_102139 + (d_102141 * 0.7))), Value((d_102141 * 0.1)), Value(0.0), Value(G.TAU66_4790)}; invoke(t252718, NM(190), SITE(162749), t252719, uint32_t(5)); }); });
(void)({ const Value t252720 = x_102091; invoke(t252720, NM(176), SITE(162750), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_102144 = (num(w_102092) - (0.1 * num(k_102094))); double s3_102145 = (0.34 * num(k_102094)); double y_102146 = (num(W9_102099) - (1.98 * num(k_102094))); const Value t252721 = listOf(get(self, NM(356), SITE(162751))); Value wx_102147 = element(t252721, 0.0); Value wy_102148 = element(t252721, 1.0); Value ww_102149 = element(t252721, 2.0); Value wh_102150 = element(t252721, 3.0); double r_102151 = ({ Value t252724 = ({ Value t252723 = ({ const Value t252722[] = {get(A3_102097, NM(561), SITE(162752))}; call(X_102095, undefined, t252722, uint32_t(1)); }); add(t252723, Value((1.52 * num(k_102094)))); }); Jmax(num(t252724), num((less(Value(y_102146), add(add(wy_102148, wh_102150), Value(4.0)), 0) ? add(add(wx_102147, ww_102149), Value(8.0)) : Value(0.0)))); });
if (((r_102151 + s3_102145) < e_102144)) {
{
(void)f17903(Value(r_102151), Value(y_102146), Value(s3_102145), Value(s3_102145), TX(14262), G.INK8_4792, Value(0.7), Value((s3_102145 / 2.0)), x_102091);
(void)({ const Value t252725 = TX(1411); set(x_102091, NM(173), t252725, SITE(162753)); t252725; });
(void)({ const double t252726 = Jmax(1.0, (0.035 * num(k_102094))); set(x_102091, NM(177), Value(t252726), SITE(162754)); t252726; });
(void)({ const Value t252727 = x_102091; invoke(t252727, NM(174), SITE(162755), nullptr, uint32_t(0)); });
(void)({ const Value t252728 = x_102091; ({ const Value t252729[] = {Value((r_102151 + (s3_102145 / 2.0))), Value((y_102146 + (s3_102145 * 0.5))), Value((s3_102145 * 0.22)), Value(M_PI), Value(G.TAU66_4790)}; invoke(t252728, NM(190), SITE(162756), t252729, uint32_t(5)); }); });
(void)({ const Value t252730 = x_102091; invoke(t252730, NM(178), SITE(162757), nullptr, uint32_t(0)); });
(void)({ const Value t252731 = TX(1411); set(x_102091, NM(25), t252731, SITE(162758)); t252731; });
for (Walk t252732(listed({Value((-1.0)), Value(1.0)})); t252732.next();) { Value d_102154 = t252732.now();
{
(void)({ const Value t252733 = x_102091; invoke(t252733, NM(174), SITE(162759), nullptr, uint32_t(0)); });
(void)({ const Value t252734 = x_102091; ({ const Value t252735[] = {Value(((r_102151 + (s3_102145 / 2.0)) + ((num(d_102154) * s3_102145) * 0.22))), Value((y_102146 + (s3_102145 * 0.56))), Value((s3_102145 * 0.08)), Value((s3_102145 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_4790)}; invoke(t252734, NM(175), SITE(162760), t252735, uint32_t(7)); }); });
(void)({ const Value t252736 = x_102091; invoke(t252736, NM(176), SITE(162761), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_102155 = ({ Value t252738 = ({ const Value t252737[] = {get(A3_102097, NM(561), SITE(162762))}; call(X_102095, undefined, t252737, uint32_t(1)); }); add(t252738, Value((2.86 * num(k_102094)))); });
if ((less(add(a2_102155, Value((0.15 * num(k_102094)))), w_102092, 0) && !truthy(get(self, NM(2862), SITE(162763))))) {
{
(void)({ double t252739 = (num(W9_102099) - (1.2 * num(k_102094))); double t252740 = (0.155 * num(k_102094)); double t252741 = (0.5 * num(k_102094)); f17903(a2_102155, Value(t252739), Value(t252740), Value(t252741), TX(409), G.INK8_4792, Value(0.8), Value(2.5), x_102091); });
(void)({ Value t252742 = add(a2_102155, Value((0.048 * num(k_102094)))); double t252743 = (num(W9_102099) - (1.28 * num(k_102094))); double t252744 = (0.06 * num(k_102094)); double t252745 = (0.09 * num(k_102094)); f17903(t252742, Value(t252743), Value(t252744), Value(t252745), G.DARK13_4796, null, undefined, undefined, x_102091); });
(void)({ const Value t252746 = TX(2672); set(x_102091, NM(25), t252746, SITE(162764)); t252746; });
(void)({ const Value t252747 = x_102091; ({ const Value t252748[] = {add(a2_102155, Value((0.032 * num(k_102094)))), Value((num(W9_102099) - (1.0 * num(k_102094)))), Value((0.09 * num(k_102094))), Value((0.1 * num(k_102094)))}; invoke(t252747, NM(44), SITE(162765), t252748, uint32_t(4)); }); });
}
}
}
bool stand8_102152 = ((num(get(self, NM(3843), SITE(162766))) * 0.53) > 1.9);
double pw_102153 = ({ double t252751 = (1.5 * num(k_102094)); Jmin(t252751, ({ double t252750 = (e_102144 - num(({ const Value t252749[] = {get(A3_102097, NM(561), SITE(162767))}; call(X_102095, undefined, t252749, uint32_t(1)); }))); (t252750 - (3.2 * num(k_102094))); })); });
if (({ double t252752 = pw_102153; (t252752 > (1.05 * num(k_102094))); })) {
{
if (stand8_102152) {
(void)(pw_102153 = ({ double t252753 = pw_102153; Jmin(t252753, ((((num(B13_102100) - (1.28 * num(k_102094))) - top3_102101) - 5.0) / 0.56)); }));
}
double px3_102156 = ({ double t252754 = (e_102144 - pw_102153); (t252754 - (0.02 * num(k_102094))); }); double ph_102157 = (pw_102153 * 0.56); double py2_102158 = Jmax((top3_102101 + 5.0), ((num(W9_102099) - (2.62 * num(k_102094))) - (ph_102157 * 0.3)));
(void)({ double t252755 = pw_102153; f17903(Value(px3_102156), Value(py2_102158), Value(t252755), Value(ph_102157), TX(1621), G.INK8_4792, Value(1.3), Value(0.5), x_102091); });
(void)({ double t252757 = ({ double t252756 = (px3_102156 + (pw_102153 * 0.5)); (t252756 - ((1.14 * pw_102153) * 0.185)); }); double t252758 = (pw_102153 * 0.185); f1685(x_102091, Value(27.0), Value(t252757), Value((py2_102158 + (ph_102157 * 0.7))), Value(t252758), made(SHAPE(882), {TX(1586), TX(1736)})); });
if ((pw_102153 > 58.0)) {
{
(void)({ const Value t252759 = TX(14263); set(x_102091, NM(25), t252759, SITE(162768)); t252759; });
(void)({ const Value t252761 = ({ const Value t252760[] = {Value(Jmax(7.0, (pw_102153 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t252760, uint32_t(2)); }); set(x_102091, NM(24), t252761, SITE(162769)); t252761; });
(void)({ const Value t252762 = TX(11); set(x_102091, NM(28), t252762, SITE(162770)); t252762; });
(void)({ const Value t252763 = x_102091; ({ const Value t252764[] = {TX(14264), Value((px3_102156 + (pw_102153 / 2.0))), Value((py2_102158 + (ph_102157 * 0.92)))}; invoke(t252763, NM(29), SITE(162771), t252764, uint32_t(3)); }); });
}
}
}
}
if (stand8_102152) {
(void)({ const Value t252765 = self; ({ const Value t252766[] = {x_102091, Value((num(w_102092) - (0.95 * num(k_102094)))), B13_102100, k_102094, box10_102102, foot8_102103}; invoke(t252765, NM(662), SITE(162772), t252766, uint32_t(6)); }); });
}
}
(void)(G17_102104 = ({ const Value t252767 = x_102091; ({ const Value t252768[] = {Value(0.0), g_102096, Value(0.0), h4_102093}; invoke(t252767, NM(280), SITE(162773), t252768, uint32_t(4)); }); }));
(void)({ const Value t252769 = G17_102104; ({ const Value t252770[] = {Value(0.0), TX(5850)}; invoke(t252769, NM(43), SITE(162774), t252770, uint32_t(2)); }); });
(void)({ const Value t252771 = G17_102104; ({ const Value t252772[] = {Value(1.0), TX(2531)}; invoke(t252771, NM(43), SITE(162775), t252772, uint32_t(2)); }); });
(void)({ const Value t252773 = G17_102104; set(x_102091, NM(25), t252773, SITE(162776)); t252773; });
(void)({ const Value t252774 = x_102091; ({ const Value t252775[] = {Value(0.0), g_102096, w_102092, Value((num(h4_102093) - num(g_102096)))}; invoke(t252774, NM(44), SITE(162777), t252775, uint32_t(4)); }); });
Box* s2_102108 = box(Value(7.0));

{ double n3_102159 = double(i32(((num(w_102092) * (num(h4_102093) - num(g_102096))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t252777 = n3_102159; n3_102159 = (t252777 - 1.0); t252777; })); ) {
{
(void)({ const Value t252778 = ((f17906(s2_102108) < 0.5) ? TX(14265) : TX(532)); set(x_102091, NM(25), t252778, SITE(162778)); t252778; });
double r_102160 = (0.5 + (f17906(s2_102108) * 1.1));
(void)({ const Value t252779 = x_102091; ({ const Value t252780[] = {Value((f17906(s2_102108) * num(w_102092))), ({ Value t252782 = add(g_102096, Value(3.0)); add(t252782, Value(({ double t252781 = f17906(s2_102108); (t252781 * (num(h4_102093) - num(g_102096))); }))); }), Value((r_102160 * 1.6)), Value(r_102160)}; invoke(t252779, NM(44), SITE(162779), t252780, uint32_t(4)); }); });
}
} }
(void)({ const Value t252783 = TX(4348); set(x_102091, NM(25), t252783, SITE(162780)); t252783; });
(void)({ const Value t252784 = x_102091; ({ const Value t252785[] = {Value(0.0), g_102096, w_102092, Value(1.2)}; invoke(t252784, NM(44), SITE(162781), t252785, uint32_t(4)); }); });
(void)({ const Value t252786 = TX(13870); set(x_102091, NM(25), t252786, SITE(162782)); t252786; });
(void)({ const Value t252787 = x_102091; ({ const Value t252788[] = {Value(0.0), add(g_102096, Value(1.2)), w_102092, Value(Jmax(1.0, (0.035 * num(k_102094))))}; invoke(t252787, NM(44), SITE(162783), t252788, uint32_t(4)); }); });
if (plane2_102098) {
return undefined;
}
double D10_102110 = (num(h4_102093) - num(g_102096)); Value rolls_102111 = get(self, NM(998), SITE(162784)); Value ends4_102112 = Value(array());
for (Walk t252789(rolls_102111); t252789.next();) { Value a2_102161 = t252789.now();
{
Value c2_102162 = ({ const Value t252790[] = {get(a2_102161, NM(7), SITE(162785))}; call(X_102095, undefined, t252790, uint32_t(1)); }); double l_102163 = (num(c2_102162) - (0.92 * num(k_102094))); Value r_102164 = add(c2_102162, Value((0.92 * num(k_102094))));
if (truthy(({ const Value t252794 = lengthOf(ends4_102112, SITE(162786)); !truthy(t252794) ? t252794 : Value(less(Value(l_102163), ({ Value t252793 = element(({ const Value t252791 = ends4_102112; ({ const Value t252792[] = {Value((-1.0))}; invoke(t252791, NM(53), SITE(162787), t252792, uint32_t(1)); }); }), 1.0); add(t252793, Value((0.2 * num(k_102094)))); }), 0)); }))) {
(void)({ const Value t252797 = r_102164; put(({ const Value t252795 = ends4_102112; ({ const Value t252796[] = {Value((-1.0))}; invoke(t252795, NM(53), SITE(162788), t252796, uint32_t(1)); }); }), Value(1.0), t252797); t252797; });
} else {
(void)({ const Value t252798 = ends4_102112; ({ const Value t252799[] = {listed({Value(l_102163), r_102164})}; invoke(t252798, NM(2), SITE(162789), t252799, uint32_t(1)); }); });
}
}
}
for (Walk t252800(ends4_102112); t252800.next();) { const Value t252801 = listOf(t252800.now()); Value l_102165 = element(t252801, 0.0); Value r_102166 = element(t252801, 1.0);
{
(void)(G17_102104 = ({ const Value t252802 = x_102091; ({ const Value t252803[] = {Value(0.0), g_102096, Value(0.0), h4_102093}; invoke(t252802, NM(280), SITE(162790), t252803, uint32_t(4)); }); }));
(void)({ const Value t252804 = G17_102104; ({ const Value t252805[] = {Value(0.0), TX(14266)}; invoke(t252804, NM(43), SITE(162791), t252805, uint32_t(2)); }); });
(void)({ const Value t252806 = G17_102104; ({ const Value t252807[] = {Value(1.0), TX(14267)}; invoke(t252806, NM(43), SITE(162792), t252807, uint32_t(2)); }); });
(void)({ const Value t252808 = G17_102104; set(x_102091, NM(25), t252808, SITE(162793)); t252808; });
(void)({ const Value t252809 = x_102091; ({ const Value t252810[] = {l_102165, g_102096, Value((num(r_102166) - num(l_102165))), Value((D10_102110 - (0.05 * num(k_102094))))}; invoke(t252809, NM(44), SITE(162794), t252810, uint32_t(4)); }); });
(void)({ const Value t252811 = TX(3933); set(x_102091, NM(173), t252811, SITE(162795)); t252811; });
(void)({ const double t252812 = 1.0; set(x_102091, NM(177), Value(t252812), SITE(162796)); t252812; });
(void)({ const Value t252813 = x_102091; ({ const Value t252814[] = {add(l_102165, Value(0.5)), add(g_102096, Value(0.5)), Value(((num(r_102166) - num(l_102165)) - 1.0)), Value(((D10_102110 - (0.05 * num(k_102094))) - 1.0))}; invoke(t252813, NM(378), SITE(162797), t252814, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2052), SITE(162798)), NM(1909), SITE(162799)), Value(2.0)) && less(lengthOf(rolls_102111, SITE(162800)), Value(1.0), 1))) {
{
Value a2_102167 = ({ const Value t252815[] = {get(element(rolls_102111, 0.0), NM(7), SITE(162801))}; call(X_102095, undefined, t252815, uint32_t(1)); }); Value b_102168 = ({ const Value t252816[] = {get(({ const Value t252817 = rolls_102111; ({ const Value t252818[] = {Value((-1.0))}; invoke(t252817, NM(53), SITE(162802), t252818, uint32_t(1)); }); }), NM(7), SITE(162803))}; call(X_102095, undefined, t252816, uint32_t(1)); }); Value y_102169 = add(g_102096, Value((G.DRUM_4791 * num(k_102094))));
(void)({ const Value t252819 = TX(14268); set(x_102091, NM(25), t252819, SITE(162804)); t252819; });
(void)({ const Value t252820 = x_102091; ({ const Value t252821[] = {a2_102167, Value((num(y_102169) - (0.09 * num(k_102094)))), Value((num(b_102168) - num(a2_102167))), Value((0.18 * num(k_102094)))}; invoke(t252820, NM(44), SITE(162805), t252821, uint32_t(4)); }); });
(void)({ double t252822 = (num(y_102169) - (0.035 * num(k_102094))); double t252823 = (num(b_102168) - num(a2_102167)); double t252824 = (0.07 * num(k_102094)); Value t252825 = G.STEEL9_4795; f17903(a2_102167, Value(t252822), Value(t252823), Value(t252824), t252825, G.INK8_4792, Value(0.7), Value(0.0), x_102091); });
}
}
for (Walk t252826(rolls_102111); t252826.next();) { Value a2_102170 = t252826.now();
{
Value c2_102171 = ({ const Value t252827[] = {get(a2_102170, NM(7), SITE(162806))}; call(X_102095, undefined, t252827, uint32_t(1)); }); Value y_102172 = add(g_102096, Value((G.DRUM_4791 * num(k_102094))));
(void)({ const Value t252828 = TX(14269); set(x_102091, NM(25), t252828, SITE(162807)); t252828; });
(void)({ const Value t252829 = G.INK8_4792; set(x_102091, NM(173), t252829, SITE(162808)); t252829; });
(void)({ const double t252830 = 0.8; set(x_102091, NM(177), Value(t252830), SITE(162809)); t252830; });
(void)({ const Value t252831 = x_102091; invoke(t252831, NM(174), SITE(162810), nullptr, uint32_t(0)); });
(void)({ const Value t252832 = x_102091; ({ const Value t252833[] = {Value((num(c2_102171) - (0.1 * num(k_102094)))), y_102172}; invoke(t252832, NM(181), SITE(162811), t252833, uint32_t(2)); }); });
(void)({ const Value t252834 = x_102091; ({ const Value t252835[] = {add(c2_102171, Value((0.1 * num(k_102094)))), y_102172}; invoke(t252834, NM(180), SITE(162812), t252835, uint32_t(2)); }); });
(void)({ const Value t252836 = x_102091; ({ const Value t252837[] = {add(c2_102171, Value((0.3 * num(k_102094)))), Value((num(h4_102093) - (0.05 * num(k_102094))))}; invoke(t252836, NM(180), SITE(162813), t252837, uint32_t(2)); }); });
(void)({ const Value t252838 = x_102091; ({ const Value t252839[] = {Value((num(c2_102171) - (0.3 * num(k_102094)))), Value((num(h4_102093) - (0.05 * num(k_102094))))}; invoke(t252838, NM(180), SITE(162814), t252839, uint32_t(2)); }); });
(void)({ const Value t252840 = x_102091; invoke(t252840, NM(179), SITE(162815), nullptr, uint32_t(0)); });
(void)({ const Value t252841 = x_102091; invoke(t252841, NM(176), SITE(162816), nullptr, uint32_t(0)); });
(void)({ const Value t252842 = x_102091; invoke(t252842, NM(178), SITE(162817), nullptr, uint32_t(0)); });
}
}
for (Walk t252843(ends4_102112); t252843.next();) { const Value t252844 = listOf(t252843.now()); Value l_102173 = element(t252844, 0.0); Value r_102174 = element(t252844, 1.0);
{
Value cut3_102175 = ({ const Value t252847 = ({ const Value t252845 = rolls_102111; ({ const Value t252846[] = {Value(function(w17907, "", 1, {X_102095}, 2))}; invoke(t252845, NM(16), SITE(162818), t252846, uint32_t(1)); }); }); ({ const Value t252848[] = {Value(function(w17908, "", 1, {l_102173, r_102174}, 2))}; invoke(t252847, NM(52), SITE(162819), t252848, uint32_t(1)); }); });
Value p_102176 = l_102173;
for (Walk t252849(({ Arr* t252850 = array(2); spread(t252850, cut3_102175); t252850->push(null); Value{t252850}; })); t252849.next();) { Value c2_102179 = t252849.now();
{
Value e_102180 = (equal(c2_102179, null) ? r_102174 : Value((num(c2_102179) - (0.33 * num(k_102094)))));
if (less(e_102180, p_102176, 1)) {
{
(void)({ Value t252851 = p_102176; double t252852 = (num(g_102096) - 0.5); double t252853 = (num(e_102180) - num(p_102176)); double t252854 = Jmax(2.0, (0.05 * num(k_102094))); f17903(t252851, Value(t252852), Value(t252853), Value(t252854), TX(3932), G.INK8_4792, Value(0.6), Value(0.0), x_102091); });
{ Value u_102181 = add(p_102176, Value(1.0));
for (; ({ Value t252856 = u_102181; less(t252856, Value((num(e_102180) - 3.0)), 0); }); (void)(u_102181 = add(u_102181, Value(7.0)))) {
{
(void)({ const Value t252857 = TX(14270); set(x_102091, NM(25), t252857, SITE(162820)); t252857; });
(void)({ const Value t252858 = x_102091; ({ const Value t252859[] = {u_102181, add(g_102096, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_102094))))}; invoke(t252858, NM(44), SITE(162821), t252859, uint32_t(4)); }); });
}
} }
}
}
(void)(p_102176 = (equal(c2_102179, null) ? r_102174 : add(c2_102179, Value((0.33 * num(k_102094))))));
}
}
}
}
{
const Value t252860 = listOf(element(ends4_102112, 0.0)); Value l_102182 = element(t252860, 0.0); double y_102183 = ((num(h4_102093) - (0.05 * num(k_102094))) - 1.0);
(void)({ const Value t252861 = TX(1712); set(x_102091, NM(25), t252861, SITE(162822)); t252861; });
(void)({ const Value t252862 = x_102091; ({ const Value t252863[] = {add(l_102182, Value((0.13 * num(k_102094)))), Value((y_102183 - (0.055 * num(k_102094)))), Value((0.075 * num(k_102094))), Value((0.055 * num(k_102094)))}; invoke(t252862, NM(44), SITE(162823), t252863, uint32_t(4)); }); });
(void)({ const Value t252864 = TX(14266); set(x_102091, NM(25), t252864, SITE(162824)); t252864; });
(void)({ const Value t252865 = x_102091; ({ const Value t252866[] = {add(l_102182, Value((0.15 * num(k_102094)))), Value((y_102183 - (0.055 * num(k_102094)))), Value((0.035 * num(k_102094))), Value((0.02 * num(k_102094)))}; invoke(t252865, NM(44), SITE(162825), t252866, uint32_t(4)); }); });
}
return undefined;
}
// foot8 151957
Value f17904(Value a2_102121, Value b_102122, Value l_102123, Value al_102124, Value x_102091, Value k_102094) { if (missing(al_102124)) al_102124 = Value(0.4); 
return ({ double t252877 = Jmax(2.0, (0.07 * num(k_102094))); f1813(x_102091, a2_102121, b_102122, l_102123, Value(t252877), listed({Value(8.0), Value(12.0), Value(14.0)}), al_102124); });
}
Value w17904(const Call& c) { (void)c; const Value x_102091 = c.fn->held_()[0]; const Value k_102094 = c.fn->held_()[1]; return Value(f17904(c[0], c[1], c[2], c[3], x_102091, k_102094)); }
// function 153327
Value w18021(const Call& c) { (void)c;     Value q2_102828 = c[0]; 
return get(q2_102828, NM(126), SITE(164397));
}
// rare 154438
Value w18124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_103392 = ({ const Value t256158 = ({ Value t256155; t256155 = ({ const Value t256156 = get(self, NM(3602), SITE(165753)); const Value t256157 = get(t256156, NM(2271), SITE(165754)); if (t256157.none()) goto L256154; call(t256157, t256156, nullptr, uint32_t(0)); }); L256154: t256155; }); truthy(t256158) ? t256158 : Value(object()); });
return Value((less(({ const Value t256159 = get(c2_103392, NM(411), SITE(165755)); truthy(t256159) ? t256159 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t256160 = get(c2_103392, NM(1903), SITE(165756)); truthy(t256160) ? t256160 : Value(0.0); }), Value(380.0), 1)));
}
// function 155722
Value w18265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258087 = self; invoke(t258087, NM(3923), SITE(167950), nullptr, uint32_t(0)); });
}
// layout 156268
Value w18317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_104227 = ({ const Value t258675 = get(self, NM(49), SITE(168515)); truthy(t258675) ? t258675 : TX(2); });
return ({ const Value t258681 = ({ Value t258676 = G.NAMES10_4886; element(t258676, get(self, NM(403), SITE(168516))); }); truthy(t258681) ? t258681 : (truthy(({ const Value t258679 = regex(TX(14543), "i"); ({ const Value t258680[] = {id_104227}; invoke(t258679, NM(225), SITE(168521), t258680, uint32_t(1)); }); })) ? get(G.NAMES10_4886, NM(3935), SITE(168517)) : (truthy(({ const Value t258677 = regex(TX(14542), "i"); ({ const Value t258678[] = {id_104227}; invoke(t258677, NM(225), SITE(168520), t258678, uint32_t(1)); }); })) ? get(G.NAMES10_4886, NM(3936), SITE(168518)) : get(G.NAMES10_4886, NM(3935), SITE(168519)))); });
}
// log 157234
Value w18378(const Call& c) { (void)c;     Value x_104364 = c[0]; Value k_104365 = c[1]; 
return glue({TX(14580), (equal(k_104365, TX(9)) ? TX(14581) : TX(14582)), TX(14583)});
}
// lines 157663
Value w18515(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15089)}), listed({TX(14846), TX(15090), TX(14589)}), listed({TX(2), TX(15091)}), listed({TX(15092), TX(15093), TX(15094)}), listed({TX(1446), TX(997)}), listed({TX(2), TX(15095)}), listed({TX(1446), TX(15096)}), listed({TX(2526), TX(15097), TX(15098)}), listed({TX(2526), TX(15099), TX(15100)}), listed({TX(2526), TX(15101), TX(15102)})});
}
// act 157728
Value w18533(const Call& c) { (void)c;     Value x_104501 = c[0]; Value k_104502 = c[1]; 
(void)({ const double t259185 = 1.0; set(get(x_104501, NM(196), SITE(169024)), NM(2064), Value(t259185), SITE(169025)); t259185; });
(void)({ const Value t259186 = k_104502; set(get(x_104501, NM(196), SITE(169026)), NM(463), t259186, SITE(169027)); t259186; });
return undefined;
}
// log 157732
Value w18534(const Call& c) { (void)c;     Value x_104503 = c[0]; Value k_104504 = c[1]; 
return element(made(SHAPE(2510), {TX(15198), TX(15199), TX(15200), TX(15201)}), k_104504);
}
// title 157971
Value w18590(const Call& c) { (void)c;     Value x_104570 = c[0]; 
return (equal(get(get(get(x_104570, NM(77), SITE(169159)), NM(2047), SITE(169160)), NM(75), SITE(169161)), TX(3009)) ? TX(15442) : (equal(get(get(get(x_104570, NM(77), SITE(169156)), NM(2047), SITE(169157)), NM(75), SITE(169158)), TX(3010)) ? TX(15443) : TX(15444)));
}
// function 158632
Value w18710(const Call& c) { Globals& G = *now_; (void)c;   const Value part2_104735 = c.fn->held_()[0];  Value m3_104736 = c[0]; Value x_104737 = c[1]; 
return (equal(get(({ Value t259457 = G.FAULTS_4974; element(t259457, get(x_104737, NM(196), SITE(169346))); }), NM(1836), SITE(169347)), part2_104735) ? Value((num(m3_104736) * ({ Value t259456 = get(({ Value t259454 = G.FAULTS_4974; element(t259454, get(x_104737, NM(196), SITE(169343))); }), NM(150), SITE(169344)); Jpow(num(t259456), num(({ const Value t259455 = get(x_104737, NM(251), SITE(169345)); !t259455.none() ? t259455 : Value(1.0); }))); }))) : m3_104736);
}
// tellsOf 158846
Value w18779(const Call& c) { (void)c;     Value car3_104875 = c[0]; 
return ({ const Value t259709 = ({ const Value t259707 = get(car3_104875, NM(1976), SITE(169518)); ({ const Value t259708[] = {Value(function(w18780, "", 1, {car3_104875}, 2))}; invoke(t259707, NM(52), SITE(169519), t259708, uint32_t(1)); }); }); ({ const Value t259710[] = {Value(function(w18781, "", 1, {car3_104875}, 2))}; invoke(t259709, NM(16), SITE(169520), t259710, uint32_t(1)); }); });
}
// fuelBill 158885
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104894 = c[0]; Value car3_104895 = c[1]; Value km_104896 = c[2]; Value land2_104897 = c[3]; 
return Value(Jround(({ double t259776 = ((num(km_104896) * num(({ const Value t259774[] = {get(car3_104895, NM(135), SITE(169559))}; call(G.thirst2_5090, undefined, t259774, uint32_t(1)); }))) / 100.0); (t259776 * num(({ const Value t259775[] = {s2_104894, land2_104897}; call(G.fuelPrice_5089, undefined, t259775, uint32_t(2)); }))); })));
}
// function 159094
Value w18798(const Call& c) { (void)c;     Value q2_104906 = c[0]; 
return Value(!equal(get(q2_104906, NM(158), SITE(169578)), TX(1339)));
}
// ok 159280
Value w18876(const Call& c) { (void)c;     Value s2_104986 = c[0]; 
return ({ const Value t259920 = get(s2_104986, NM(1417), SITE(169690)); ({ const Value t259921[] = {Value(function(w18877, "", 1, {s2_104986}, 2))}; invoke(t259920, NM(55), SITE(169691), t259921, uint32_t(1)); }); });
}
// title 159284
Value w18893(const Call& c) { (void)c;      
return TX(15621);
}
// function 159468
Value w18933(const Call& c) { (void)c;   const Value l_105049 = c.fn->held_()[0];  Value x_105059 = c[0]; 
return Value(!equal(x_105059, l_105049));
}
// function 161434
Value w19135(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105544 = c.fn->held_()[0]; const Value c2_105547 = c.fn->held_()[1];  Value x_105567 = c[0]; 
return ({ const Value t262065[] = {s2_105544, c2_105547, x_105567}; call(G.spell2_5085, undefined, t262065, uint32_t(3)); });
}
// function 161436
Value w19137(const Call& c) { Globals& G = *now_; (void)c;     Value x_105569 = c[0]; 
return ({ const Value t262066[] = {glue({TX(16118), ({ const Value t262067[] = {get(x_105569, NM(135), SITE(171559))}; call(G.the_4962, undefined, t262067, uint32_t(1)); })}), listed({TX(2832), get(x_105569, NM(49), SITE(171560))})}; call(G.go_5199, undefined, t262066, uint32_t(2)); });
}
// function 161468
Value w19172(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105602 = c.fn->held_()[0];  Value t_105631 = c[0]; 
return ({ const Value t262476[] = {({ const Value t262477[] = {get(c2_105602, NM(135), SITE(171946)), t_105631}; call(G.tyreName_4972, undefined, t262477, uint32_t(2)); }), listed({TX(3138), get(c2_105602, NM(49), SITE(171947)), t_105631}), made(SHAPE(2594), {({ const Value t262478[] = {get(c2_105602, NM(135), SITE(171948)), t_105631, get(get(c2_105602, NM(560), SITE(171949)), NM(314), SITE(171950))}; call(G.tyrePrice_5134, undefined, t262478, uint32_t(3)); }), glue({get(element(G.TYRES2_4971, t_105631), NM(495), SITE(171951)), TX(16223), get(element(G.TYRES2_4971, t_105631), NM(896), SITE(171952)), TX(16224)})})}; call(G.ch_5198, undefined, t262476, uint32_t(3)); });
}
// function 161471
Value w19174(const Call& c) { (void)c;   const Value s2_105599 = c.fn->held_()[0];  Value x_105636 = c[0]; Value y_105637 = c[1]; 
return Value(({ const double t262487 = ({ Value t262485 = ({ const Value t262480 = ({ const Value t262479 = get(s2_105599, NM(3177), SITE(171953)); truthy(t262479) ? t262479 : Value(array()); }); ({ const Value t262481[] = {get(y_105637, NM(140), SITE(171954))}; invoke(t262480, NM(292), SITE(171955), t262481, uint32_t(1)); }); }); (num(t262485) - num(({ const Value t262483 = ({ const Value t262482 = get(s2_105599, NM(3177), SITE(171956)); truthy(t262482) ? t262482 : Value(array()); }); ({ const Value t262484[] = {get(x_105636, NM(140), SITE(171957))}; invoke(t262483, NM(292), SITE(171958), t262484, uint32_t(1)); }); }))); }); truthy(t262487) ? t262487 : ({ Value t262486 = get(x_105636, NM(496), SITE(171959)); (num(t262486) - num(get(y_105637, NM(496), SITE(171960)))); }); }));
}
// trap 161548
Value w19232(const Call& c) { Globals& G = *now_; (void)c;     Value i_105733 = c[0]; 
return element(get(element(G.T4_4957, i_105733), NM(1923), SITE(172331)), 2.0);
}
// function 162534
Value w19347(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105988 = c.fn->held_()[0];  Value p2_105990 = c[0]; 
return ({ const Value t263539[] = {p2_105990, made(SHAPE(2627), {get(c2_105988, NM(147), SITE(173212)), ({ const Value t263540[] = {get(c2_105988, NM(147), SITE(173213)), get(c2_105988, NM(77), SITE(173214))}; call(G.pumping_5238, undefined, t263540, uint32_t(2)); }), ({ const Value t263541 = get(get(c2_105988, NM(77), SITE(173215)), NM(603), SITE(173216)); !t263541.none() ? t263541 : Value((0.35 + (0.5 * (Jmod(num(get(c2_105988, NM(147), SITE(173217))), 53.0) / 53.0)))); })})}; call(G.compressor_1713, undefined, t263539, uint32_t(2)); });
}
// lifting 162588
Value w19364(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_5253;
}
// sheet10 162696
Value f19375(Value a2_106074, Value b_106075, Value c2_106076, Value d_106077, Value main_106078, Value u_106079, Value paper2_106066, Value p_106072) { 
if (!truthy(paper2_106066)) {
{
(void)({ const Value t263820 = p_106072; ({ const Value t263821[] = {a2_106074, b_106075, Value((num(c2_106076) - num(a2_106074))), Value((num(d_106077) - num(b_106075))), TX(16419), Value(0.0)}; invoke(t263820, NM(152), SITE(173525), t263821, uint32_t(6)); }); });
{ Value y_106080 = add(b_106075, Value(0.09));
for (; less(y_106080, d_106077, 0); (void)(y_106080 = add(y_106080, Value(0.13)))) {
(void)({ const Value t263823 = p_106072; ({ const Value t263824[] = {listed({listed({a2_106074, y_106080}), listed({c2_106076, add(y_106080, Value(0.015))})}), TX(16423), Value(0.006)}; invoke(t263823, NM(198), SITE(173526), t263824, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t263825 = p_106072; ({ const Value t263826[] = {a2_106074, b_106075, Value((num(c2_106076) - num(a2_106074))), Value((num(d_106077) - num(b_106075))), (truthy(double(i32(num(u_106079)) & i32(1.0))) ? TX(16424) : TX(16418)), Value(0.0)}; invoke(t263825, NM(152), SITE(173527), t263826, uint32_t(6)); }); });
{ double y_106081 = (num(d_106077) - 0.05);
for (; less(Value(y_106081), b_106075, 1); (void)(y_106081 = (y_106081 - 0.034))) {
{ Value q2_106082 = add(a2_106074, Value(0.03));
for (; less(q2_106082, c2_106076, 0); (void)(q2_106082 = add(q2_106082, Value(0.15)))) {
if ((((!truthy(main_106078) || ({ double t263829 = y_106081; (t263829 < (num(element(main_106078, 1.0)) - 0.02)); })) || ({ double t263830 = y_106081; less(Value(t263830), add(element(main_106078, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t263831 = add(q2_106082, Value(0.06)); (num(t263831) - num(element(main_106078, 0.0))); })) > 0.36))) {
(void)({ const Value t263832 = p_106072; ({ const Value t263833[] = {listed({listed({q2_106082, Value(y_106081)}), listed({add(q2_106082, Value(0.12)), Value(y_106081)})}), TX(16425), Value(0.009)}; invoke(t263832, NM(198), SITE(173528), t263833, uint32_t(3)); }); });
}
} }
} }
{ Value q2_106083 = add(a2_106074, Value(0.5));
for (; less(q2_106083, c2_106076, 0); (void)(q2_106083 = add(q2_106083, Value(0.5)))) {
(void)({ const Value t263835 = p_106072; ({ const Value t263836[] = {listed({listed({q2_106083, b_106075}), listed({add(q2_106083, Value(0.02)), d_106077})}), TX(16426), Value(0.008)}; invoke(t263835, NM(198), SITE(173529), t263836, uint32_t(3)); }); });
} }
if (truthy(main_106078)) {
{
(void)({ const Value t263837 = p_106072; ({ const Value t263838[] = {Value((num(element(main_106078, 0.0)) - 0.34)), Value((num(element(main_106078, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16418), Value(0.0)}; invoke(t263837, NM(152), SITE(173530), t263838, uint32_t(6)); }); });
(void)({ const Value t263839 = p_106072; ({ const Value t263840[] = {TX(16427), element(main_106078, 0.0), add(element(main_106078, 1.0), Value(0.092)), Value(0.086), TX(7176)}; invoke(t263839, NM(147), SITE(173531), t263840, uint32_t(5)); }); });
(void)({ const Value t263841 = p_106072; ({ const Value t263842[] = {TX(16428), element(main_106078, 0.0), add(element(main_106078, 1.0), Value(0.012)), Value(0.086), TX(7176)}; invoke(t263841, NM(147), SITE(173532), t263842, uint32_t(5)); }); });
}
}
return undefined;
}
// function 163113
Value w19427(const Call& c) { (void)c;   const Value k_106231 = c.fn->held_()[0]; const Value dB_106232 = c.fn->held_()[1]; const Value at15_106233 = c.fn->held_()[2];  Value t_106234 = c[0]; 
return listed({t_106234, k_106231, dB_106232, at15_106233});
}
// function 164371
Value w19632(const Call& c) { (void)c;     Value c2_106697 = c[0]; 
return Value(!less(get(c2_106697, NM(508), SITE(174665)), Value(0.0), 1));
}
// LOW 164416
Value w19666(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5357);
}
// still 164425
Value w19675(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_7276;
}
// rng4 164429
Value w19677(const Call& c) { (void)c;     Box* s2_106699 = box(c[0]); 
return Value(function(w19678, "", 0, {Value(reinterpret_cast<uint64_t>(s2_106699), 0)}, 2));
}
// function 164884
Value w19706(const Call& c) { (void)c;   const Value n3_106777 = c.fn->held_()[0]; const double pk_106781 = num(c.fn->held_()[1]); const double u_106779 = num(c.fn->held_()[2]); const Value z_106778 = c.fn->held_()[3];  Value p_106782 = c[0]; 
return ({ const Value t265535 = p_106782; ({ const Value t265536[] = {Value(0.0), Value(0.0), Value(function(w19707, "", 1, {n3_106777, Value(pk_106781)}, 2)), Value(0.0), ((std::cos(u_106779) > 0.0) ? z_106778 : Value((-num(z_106778)))), z_106778}; invoke(t265535, NM(447), SITE(174862), t265536, uint32_t(6)); }); });
}
// function 166075
Value w19872(const Call& c) { (void)c;   const Value day17_107177 = c.fn->held_()[0];  Value p3_107191 = c[0]; 
(void)({ const Value t266800 = p3_107191; ({ const Value t266801[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_107177, Value(0.5), 1) ? TX(16766) : TX(16767)), Value(0.0)}; invoke(t266800, NM(236), SITE(175710), t266801, uint32_t(3)); }); });
(void)({ const Value t266802 = p3_107191; ({ const Value t266803[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4152), Value(0.0)}; invoke(t266802, NM(152), SITE(175711), t266803, uint32_t(6)); }); });
return undefined;
}
// plan 166241
Value w19898(const Call& c) { (void)c;     Value i_107247 = c[0]; Value wide4_107248 = c[1]; Value G17_107249 = c[2]; 
return made(SHAPE(1619), {Value(array()), Value(object()), get(G17_107249, NM(154), SITE(175836)), Value((num(get(G17_107249, NM(563), SITE(175837))) - 0.3)), add(get(G17_107249, NM(561), SITE(175838)), Value(0.3)), add(get(G17_107249, NM(561), SITE(175839)), Value(1.2)), Value((num(get(G17_107249, NM(563), SITE(175840))) - 0.02))});
}
// function 167064
Value w19991(const Call& c) { Globals& G = *now_; (void)c;   const Value col_107511 = c.fn->held_()[0]; const Value q2_107510 = c.fn->held_()[1]; const Value down5_107512 = c.fn->held_()[2];  Value x_107513 = c[0]; Value V4_107514 = c[1]; Value X_107515 = c[2]; 
Value k_107516 = get(V4_107514, NM(158), SITE(176156)); Value c2_107517 = ({ const Value t267570[] = {col_107511}; call(G.rgb9_5475, undefined, t267570, uint32_t(1)); }); Value gx_107518 = ({ const Value t267571[] = {Value(({ Value t267572 = get(q2_107510, NM(7), SITE(176157)); (num(t267572) - G.GAP4_5473); }))}; call(X_107515, undefined, t267571, uint32_t(1)); }); double y_107519 = ({ Value t267573 = get(V4_107514, NM(8), SITE(176158)); (num(t267573) - (num(get(q2_107510, NM(8), SITE(176159))) * num(k_107516))); }); Value tx_107520 = ({ const Value t267574[] = {get(q2_107510, NM(7), SITE(176160))}; call(X_107515, undefined, t267574, uint32_t(1)); }); double h4_107521 = ((G.FAN_5474 / 2.0) * num(k_107516)); Value g_107522 = ({ const Value t267575 = x_107513; ({ const Value t267576[] = {gx_107518, Value(0.0), tx_107520, Value(0.0)}; invoke(t267575, NM(280), SITE(176161), t267576, uint32_t(4)); }); });
(void)({ const Value t267577 = g_107522; ({ const Value t267578[] = {Value(0.0), f19992(0.9, c2_107517)}; invoke(t267577, NM(43), SITE(176162), t267578, uint32_t(2)); }); });
(void)({ const Value t267579 = g_107522; ({ const Value t267580[] = {Value(0.25), f19992(0.42, c2_107517)}; invoke(t267579, NM(43), SITE(176163), t267580, uint32_t(2)); }); });
(void)({ const Value t267581 = g_107522; ({ const Value t267582[] = {Value(1.0), f19992(0.1, c2_107517)}; invoke(t267581, NM(43), SITE(176164), t267582, uint32_t(2)); }); });
(void)({ const Value t267583 = g_107522; set(x_107513, NM(25), t267583, SITE(176165)); t267583; });
(void)({ const Value t267584 = x_107513; invoke(t267584, NM(174), SITE(176166), nullptr, uint32_t(0)); });
(void)({ const Value t267585 = x_107513; ({ const Value t267586[] = {gx_107518, Value((y_107519 - (0.008 * num(k_107516))))}; invoke(t267585, NM(181), SITE(176167), t267586, uint32_t(2)); }); });
(void)({ const Value t267587 = x_107513; ({ const Value t267588[] = {tx_107520, Value((y_107519 - h4_107521))}; invoke(t267587, NM(180), SITE(176168), t267588, uint32_t(2)); }); });
(void)({ const Value t267589 = x_107513; ({ const Value t267590[] = {add(tx_107520, Value((0.035 * num(k_107516)))), Value(y_107519), tx_107520, Value((y_107519 + h4_107521))}; invoke(t267589, NM(227), SITE(176169), t267590, uint32_t(4)); }); });
(void)({ const Value t267591 = x_107513; ({ const Value t267592[] = {gx_107518, Value((y_107519 + (0.008 * num(k_107516))))}; invoke(t267591, NM(180), SITE(176170), t267592, uint32_t(2)); }); });
(void)({ const Value t267593 = x_107513; invoke(t267593, NM(179), SITE(176171), nullptr, uint32_t(0)); });
(void)({ const Value t267594 = x_107513; invoke(t267594, NM(176), SITE(176172), nullptr, uint32_t(0)); });
{ double n3_107525 = 0.0;
for (; (n3_107525 < 7.0); (n3_107525 = (n3_107525 + 1.0))) {
{
Value u_107526 = ({ Value t267596 = get(q2_107510, NM(147), SITE(176173)); f60(t267596, 1.5, n3_107525, Value(7.0), undefined); }); double r_107527 = ((0.06 + (0.2 * num(u_107526))) * num(k_107516)); double s2_107528 = std::sin((n3_107525 * 2.7));
(void)({ Value t267597 = add(tx_107520, Value((((0.02 - (num(u_107526) * 0.34)) + (0.1 * s2_107528)) * num(k_107516)))); double t267598 = (y_107519 + (((s2_107528 * 0.16) + (truthy(down5_107512) ? (num(u_107526) * num(add(get(q2_107510, NM(8), SITE(176174)), Value(0.1)))) : ((-num(u_107526)) * 0.18))) * num(k_107516))); f1813(x_107513, t267597, Value(t267598), Value(r_107527), Value(r_107527), c2_107517, Value((0.24 * (1.0 - num(u_107526))))); });
}
} }
return undefined;
}
// function 168251
Value w20119(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107878 = c.fn->held_()[0]; const Value t0_107876 = c.fn->held_()[1]; const bool shut3_107880 = truthy(c.fn->held_()[2]);  Value p2_107882 = c[0]; 
return ({ const Value t268374[] = {p2_107882, made(SHAPE(2707), {Value((less(t_107878, Value((num(t0_107876) - 0.5)), 1) && !shut3_107880)), Value((less(t_107878, add(t0_107876, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1739, undefined, t268374, uint32_t(2)); });
}
// function 168319
Value w20152(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 168647
Value w20185(const Call& c) { (void)c;     Value v_108028 = c[0]; Value t268776 = c[1]; if (t268776.undef()) t268776 = Value(0.0); Value a2_108029 = t268776; Value t268777 = c[2]; if (t268777.undef()) t268777 = Value(1.0); Value b_108030 = t268777; 
return (less(v_108028, a2_108029, 0) ? a2_108029 : (less(v_108028, b_108030, 1) ? b_108030 : v_108028));
}
// cues 169248
Value w20255(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_108226 = c.fn->held_()[0]; const Value h4_108227 = c.fn->held_()[1];  Value o_108231 = c[0]; Value now4_108232 = c[1]; Value from3_108233 = c[2]; Value to_108234 = c[3]; 
(void)({ const Value t269614 = o_108231; Value t269613 = get(t269614, NM(2147), SITE(177977)); if (!truthy(t269613)) { t269613 = construct(global(NM(472), SITE(177979)), nullptr, uint32_t(0)); set(t269614, NM(2147), t269613, SITE(177978)); } t269613; });
for (Walk t269615(get(o_108231, NM(2250), SITE(177980))); t269615.next();) { Value q2_108235 = t269615.now();
{
if (truthy(({ const Value t269620 = ({ const Value t269616 = get(o_108231, NM(2147), SITE(177981)); ({ const Value t269617[] = {q2_108235}; invoke(t269616, NM(57), SITE(177982), t269617, uint32_t(1)); }); }); truthy(t269620) ? t269620 : Value(({ double t269619 = ({ Value t269618 = element(q2_108235, 0.0); (num(t269618) - num(call(now4_108232, undefined, nullptr, uint32_t(0)))); }); less(Value(t269619), add(Value(G.AHEAD2_5538), dt_108226), 1); })); }))) {
continue;
}
(void)({ const Value t269621 = get(o_108231, NM(2147), SITE(177983)); ({ const Value t269622[] = {q2_108235}; invoke(t269621, NM(247), SITE(177984), t269622, uint32_t(1)); }); });
if ((less(element(q2_108235, 0.0), to_108234, 3) || (({ Value t269623 = element(q2_108235, 0.0); less(t269623, Value((num(from3_108233) - 0.02)), 0); }) && !({ Value t269624 = element(q2_108235, 4.0); less(t269624, add(call(now4_108232, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t269626; t269626 = ({ const Value t269627 = h4_108227; const Value t269628 = get(t269627, NM(2179), SITE(177985)); if (t269628.none()) goto L269625; ({ const Value t269629[] = {element(q2_108235, 1.0), ({ const Value t269630 = element(q2_108235, 2.0); truthy(t269630) ? t269630 : Value(0.0); }), ({ const Value t269631 = self; ({ const Value t269632[] = {element(q2_108235, 3.0)}; invoke(t269631, NM(2074), SITE(177986), t269632, uint32_t(1)); }); }), Value(function(w20256, "", 0, {q2_108235, now4_108232}, 2)), (({ Value t269633 = element(q2_108235, 4.0); equal(t269633, ({ 0.0; undefined; })); }) ? null : Value(function(w20257, "", 0, {q2_108235, now4_108232}, 2))), made(SHAPE(2724), {o_108231})}; call(t269628, t269627, t269629, uint32_t(6)); }); }); L269625: t269626; });
}
}
return undefined;
}
// function 169258
Value w20259(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_108230 = c.fn->held_()[0];   
return ({ Value t269637 = get(s2_108230, NM(147), SITE(177989)); add(t269637, get(self, NM(4064), SITE(177990))); });
}
// function 169633
Value w20326(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108471 = c.fn->held_()[0];  Value p2_108478 = c[0]; 
(void)({ const Value t270440[] = {p2_108478, TX(14270)}; call(G.brick_1745, undefined, t270440, uint32_t(2)); });
(void)({ const Value t270441 = p2_108478; ({ const Value t270442[] = {Value(0.04), Value(0.065), Value(function(w20327, "", 1, {}, 2))}; invoke(t270441, NM(447), SITE(178831), t270442, uint32_t(3)); }); });
double f3_108479 = Jmod(num(t_108471), 6.0);
if ((f3_108479 < 0.5)) {
{
(void)({ const Value t270443 = p2_108478; ({ const Value t270444[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16953), Value(0.008)}; invoke(t270443, NM(198), SITE(178832), t270444, uint32_t(3)); }); });
(void)({ const Value t270445 = p2_108478; ({ const Value t270446[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16953), Value(0.008)}; invoke(t270445, NM(198), SITE(178833), t270446, uint32_t(3)); }); });
}
}
return undefined;
}
// flash3 170228
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value x_108747 = c[0]; Value V4_108748 = c[1]; Value t_108749 = c[2]; Value at15_108750 = c[3]; 
for (Walk t271068(at15_108750); t271068.next();) { Value a2_108751 = t271068.now();
if (truthy(({ const Value t271069[] = {t_108749, a2_108751, add(a2_108751, Value(0.16))}; call(G.on11_5596, undefined, t271069, uint32_t(3)); }))) {
{
(void)({ const Value t271070 = glue({TX(1583), Value((0.75 * (1.0 - ((num(t_108749) - num(a2_108751)) / 0.16)))), TX(21)}); set(x_108747, NM(25), t271070, SITE(179383)); t271070; });
(void)({ const Value t271071 = x_108747; ({ const Value t271072[] = {Value(0.0), Value(0.0), get(V4_108748, NM(4), SITE(179384)), get(V4_108748, NM(197), SITE(179385))}; invoke(t271071, NM(44), SITE(179386), t271072, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 170501
Value w20482(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_108834 = c.fn->held_()[0];  Value id_108841 = c[0]; 
(void)({ Value t271316 = get(self, NM(2151), SITE(179573)); ({ const Value t271315 = ({ const Value t271314 = ({ Value t271312; t271312 = ({ const Value t271313 = element(G.BY_5504, id_108841); if (t271313.none()) goto L271311; element(t271313, 3.0); }); L271311: t271312; }); truthy(t271314) ? t271314 : TX(2); }); set(t271316, NM(2373), t271315, SITE(179574)); t271315; }); });
(void)({ Value t271318; t271318 = ({ const Value t271319 = app_108834; const Value t271320 = get(t271319, NM(2343), SITE(179575)); if (t271320.none()) goto L271317; ({ const Value t271321[] = {get(self, NM(527), SITE(179576)), id_108841}; call(t271320, t271319, t271321, uint32_t(2)); }); }); L271317: t271318; });
return undefined;
}
// hen 170628
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value p_108875 = c[0]; Value a2_108876 = c[1]; Value b_108877 = c[2]; Value o_108878 = c[3]; 
return ({ const Value t271494[] = {p_108875, a2_108876, b_108877, Value(function(w20504, "", 2, {o_108878}, 2))}; call(G.px2_5632, undefined, t271494, uint32_t(4)); });
}
// live 170722
Value w20521(const Call& c) { (void)c;      
return undefined;
}
// posts 171071
Value w20561(const Call& c) { (void)c;     Value l_109193 = c[0]; 
return ({ const Value t272147 = l_109193; ({ const Value t272148[] = {Value(function(w20562, "", 1, {}, 2))}; invoke(t272147, NM(16), SITE(180033), t272148, uint32_t(1)); }); });
}
// over 171084
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value p_109207 = c[0]; Value c2_109208 = c[1]; 
Value l_109209 = ({ const Value t272168 = G.lot3_5662; ({ const Value t272169[] = {c2_109208}; invoke(t272168, NM(828), SITE(180048), t272169, uint32_t(1)); }); }); Value G17_109210 = ({ const Value t272170 = G.lot3_5662; ({ const Value t272171[] = {c2_109208}; invoke(t272170, NM(219), SITE(180049), t272171, uint32_t(1)); }); }); Value X_109211 = ({ const Value t272172 = G.lot3_5662; ({ const Value t272173[] = {l_109209}; invoke(t272172, NM(396), SITE(180050), t272173, uint32_t(1)); }); }); Value T5_109212 = get(c2_109208, NM(550), SITE(180051));
(void)({ const Value t272176 = ({ const Value t272174 = G.lot3_5662; ({ const Value t272175[] = {l_109209}; invoke(t272174, NM(903), SITE(180052), t272175, uint32_t(1)); }); }); ({ const Value t272177[] = {Value(function(w20570, "", 2, {c2_109208, p_109207}, 2))}; invoke(t272176, NM(21), SITE(180053), t272177, uint32_t(1)); }); });

(void)({ const Value t272178 = p_109207; ({ const Value t272179[] = {TX(17159), X_109211, Value(3.24), Value(0.43), f20572(listed({Value(255.0), Value(226.0), Value(150.0)}), G17_109210)}; invoke(t272178, NM(147), SITE(180054), t272179, uint32_t(5)); }); });
(void)({ const Value t272180 = p_109207; ({ const Value t272181[] = {TX(17160), X_109211, Value(2.86), Value(0.2), f20572(listed({Value(255.0), Value(240.0), Value(214.0)}), G17_109210), TX(11), Value(600.0)}; invoke(t272180, NM(147), SITE(180055), t272181, uint32_t(7)); }); });
if (less(G17_109210, Value(0.01), 1)) {
{
{ double i_109227 = 0.0;
for (; (i_109227 < 15.0); (i_109227 = (i_109227 + 1.0))) {
for (Walk t272183(listed({Value(2.67), Value(3.67)})); t272183.next();) { Value y_109228 = t272183.now();
(void)({ const Value t272184 = p_109207; ({ const Value t272185[] = {Value(({ double t272186 = (num(X_109211) - 1.62); (t272186 + (i_109227 * 0.2315)); })), y_109228, Value(0.034), f20572(listed({Value(255.0), Value(232.0), Value(170.0)}), G17_109210), Value(0.0)}; invoke(t272184, NM(137), SITE(180056), t272185, uint32_t(5)); }); });
}
} }
(void)({ const Value t272187 = p_109207; ({ const Value t272188[] = {X_109211, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G17_109210))), Value(1.3)}; invoke(t272187, NM(329), SITE(180057), t272188, uint32_t(6)); }); });
}
}
Value P15_109214 = ({ const Value t272189 = G.lot3_5662; ({ const Value t272190[] = {l_109209}; invoke(t272189, NM(903), SITE(180058), t272190, uint32_t(1)); }); }); Value cols2_109215 = listed({TX(4116), TX(17161), TX(17162), TX(17163)});
{ double n3_109229 = 0.0;
for (; ({ double t272192 = (n3_109229 + 1.0); less(Value(t272192), lengthOf(P15_109214, SITE(180059)), 0); }); (n3_109229 = (n3_109229 + 1.0))) {
{ double i_109230 = 1.0;
for (; (i_109230 < 14.0); (i_109230 = (i_109230 + 1.0))) {
{
double u_109231 = (i_109230 / 14.0); Value a2_109232 = ({ const Value t272194[] = {element(P15_109214, n3_109229), element(P15_109214, (n3_109229 + 1.0)), Value(u_109231)}; call(G.mix34_5623, undefined, t272194, uint32_t(3)); }); double y_109233 = (4.5 - (((0.62 * 4.0) * u_109231) * (1.0 - u_109231))); double o_109234 = ((({ double t272199 = (num(({ const Value t272195 = G.lot3_5662; ({ const Value t272196[] = {c2_109208, Value(n3_109229)}; invoke(t272195, NM(126), SITE(180060), t272196, uint32_t(2)); }); })) * (1.0 - u_109231)); Jmax(t272199, (num(({ const Value t272197 = G.lot3_5662; ({ const Value t272198[] = {c2_109208, Value((n3_109229 + 1.0))}; invoke(t272197, NM(126), SITE(180061), t272198, uint32_t(2)); }); })) * u_109231)); }) * 0.75) + 0.13); double w2_109235 = ({ double t272203 = (0.05 * std::sin(({ double t272201 = ({ double t272200 = (num(T5_109212) * 2.1); (t272200 + (i_109230 * 1.7)); }); (t272201 + n3_109229); }))); (t272203 + (0.03 * std::sin(({ double t272202 = (num(T5_109212) * 3.7); (t272202 + i_109230); })))); });
(void)({ Value t272208 = get(p_109207, NM(7), SITE(180063)); ({ const Value t272207 = ({ const Value t272205 = element(cols2_109215, Jmod(({ double t272204 = i_109230; (t272204 + n3_109229); }), 4.0)); ({ const Value t272206[] = {regex(TX(6701), "g"), Value(function(w20574, "", 1, {Value(o_109234)}, 2))}; invoke(t272205, NM(1561), SITE(180062), t272206, uint32_t(2)); }); }); set(t272208, NM(25), t272207, SITE(180064)); t272207; }); });
(void)({ const Value t272209 = get(p_109207, NM(7), SITE(180065)); invoke(t272209, NM(174), SITE(180066), nullptr, uint32_t(0)); });
(void)({ const Value t272210 = get(p_109207, NM(7), SITE(180067)); ({ const Value t272211[] = {Value((num(a2_109232) - 0.09)), Value(y_109233)}; invoke(t272210, NM(181), SITE(180068), t272211, uint32_t(2)); }); });
(void)({ const Value t272212 = get(p_109207, NM(7), SITE(180069)); ({ const Value t272213[] = {add(a2_109232, Value(0.09)), Value((y_109233 - 0.01))}; invoke(t272212, NM(180), SITE(180070), t272213, uint32_t(2)); }); });
(void)({ const Value t272214 = get(p_109207, NM(7), SITE(180071)); ({ const Value t272215[] = {add(a2_109232, Value(w2_109235)), Value((y_109233 - 0.26))}; invoke(t272214, NM(180), SITE(180072), t272215, uint32_t(2)); }); });
(void)({ const Value t272216 = get(p_109207, NM(7), SITE(180073)); invoke(t272216, NM(179), SITE(180074), nullptr, uint32_t(0)); });
(void)({ const Value t272217 = get(p_109207, NM(7), SITE(180075)); invoke(t272217, NM(176), SITE(180076), nullptr, uint32_t(0)); });
}
} }
} }
double H6_109216 = (num(get(element(l_109209, 3.0), NM(250), SITE(180077))) - 3.2); Value w_109217 = ({ const Value t272218[] = {get(c2_109208, NM(147), SITE(180078)), Value(0.5), Value(0.7)}; call(G.st_5625, undefined, t272218, uint32_t(3)); });
if (truthy(w_109217)) {
{
(void)({ const Value t272219 = p_109207; ({ const Value t272220[] = {w_109217, Value(function(w20575, "", 1, {Value(H6_109216)}, 2))}; invoke(t272219, NM(1012), SITE(180079), t272220, uint32_t(2)); }); });
}
}
(void)({ const Value t272221 = l_109209; ({ const Value t272222[] = {Value(function(w20576, "", 2, {c2_109208, p_109207}, 2))}; invoke(t272221, NM(21), SITE(180080), t272222, uint32_t(1)); }); });
return undefined;
}
// wob 171973
Value f20657(double v_109621, Value V4_109591, Value r_109616, Box* j_109614, double s2_109594) { 
return ({ Value t273517 = ({ Value t273513 = get(V4_109591, NM(7), SITE(181252)); add(t273513, Value(({ Value t273512 = ({ const Value t273511[] = {Value(1.0)}; call(r_109616, undefined, t273511, uint32_t(1)); }); (num(t273512) * num(get(V4_109591, NM(4), SITE(181253)))); }))); }); add(t273517, Value((({ double t273516 = (2.6 * std::sin(({ double t273514 = ((v_109621 * num(get(V4_109591, NM(197), SITE(181254)))) * 0.021); (t273514 + (num(j_109614->v) * 2.0)); }))); (t273516 + (1.1 * std::sin(num(({ double t273515 = ((v_109621 * num(get(V4_109591, NM(197), SITE(181255)))) * 0.057); add(Value(t273515), j_109614->v); }))))); }) * s2_109594))); });
}
// function 172230
Value w20708(const Call& c) { (void)c;   const double w_109827 = num(c.fn->held_()[0]); const double h4_109828 = num(c.fn->held_()[1]); const Value col_109857 = c.fn->held_()[2]; const Value more7_109859 = c.fn->held_()[3];  Value p2_109861 = c[0]; 
(void)({ const Value t273961 = p2_109861; ({ const Value t273962[] = {Value(((-w_109827) / 2.0)), Value(((-h4_109828) / 2.0)), Value(w_109827), Value(h4_109828), col_109857, Value(1.0), Value(0.0), Value(0.001)}; invoke(t273961, NM(152), SITE(181528), t273962, uint32_t(8)); }); });
(void)({ Value t273964; t273964 = ({ const Value t273965 = more7_109859; if (t273965.none()) goto L273963; ({ const Value t273966[] = {p2_109861}; call(t273965, undefined, t273966, uint32_t(1)); }); }); L273963: t273964; });
return undefined;
}
// busy 172395
Value w20731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(663), SITE(181579))) && ({ Value t274054 = get(self, NM(147), SITE(181580)); less(t274054, get(get(self, NM(663), SITE(181581)), NM(75), SITE(181582)), 0); })));
}
// function 172999
Value w20811(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_110198 = c.fn->held_()[0];  Value p2_110226 = c[0]; 
for (Walk t274985(fire4_110198); t274985.next();) { const Value t274986 = listOf(t274985.now()); Value u_110227 = element(t274986, 0.0); Value q2_110228 = element(t274986, 1.0);
(void)({ const Value t274987 = self; ({ const Value t274988[] = {p2_110226, u_110227, q2_110228}; invoke(t274987, NM(2134), SITE(182248), t274988, uint32_t(3)); }); });
}
return undefined;
}
// trailer 173342
Value w20858(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110474 = c[0]; 
bool big3_110475 = less(({ const Value t275458[] = {get(q2_110474, NM(2756), SITE(182482))}; call(G.long3_5762, undefined, t275458, uint32_t(1)); }), Value(7.0), 1); double T5_110476 = (big3_110475 ? 1.1 : 3.3); double V4_110477 = (big3_110475 ? 3.5 : 6.95); double C6_110478 = (big3_110475 ? 0.0 : 1.0);
return made(SHAPE(2782), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_110475 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(7040), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4767), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1810), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4767), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w20859, "back", 3, {}, 2)), Value(function(w20860, "live", 2, {Value(T5_110476), Value(C6_110478), q2_110474, Value(big3_110475), Value(V4_110477)}, 2)), Value(function(w20863, "over", 2, {Value(V4_110477)}, 2))});
}
// heardpump 173610
Value w20898(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110571 = c[0]; 
return made(SHAPE(2800), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5777, listed({listed({Value(0.4), TX(14220), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14221), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14222), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4767), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w20899, "back", 3, {q2_110571}, 2)), Value(function(w20900, "live", 2, {q2_110571}, 2))});
}
// cousin 174187
Value w20996(const Call& c) { (void)c;     Value q2_110830 = c[0]; 
return made(SHAPE(2797), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4444), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4561), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4561), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4449), Value((-5.0)), Value(0.5)})}), Value(function(w20997, "back", 3, {}, 2)), Value(function(w21000, "live", 2, {}, 2))});
}
// over 174338
Value w21019(const Call& c) { (void)c;     Value p_110894 = c[0]; 
(void)({ const Value t276706 = p_110894; ({ const Value t276707[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1761), Value(0.015)}; invoke(t276706, NM(198), SITE(182955), t276707, uint32_t(3)); }); });
(void)({ const Value t276708 = p_110894; ({ const Value t276709[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t276708, NM(329), SITE(182956), t276709, uint32_t(5)); }); });
(void)({ const Value t276710 = p_110894; ({ const Value t276711[] = {Value(3.3), Value(1.94), Value(0.055), TX(17688), Value(0.0)}; invoke(t276710, NM(137), SITE(182957), t276711, uint32_t(5)); }); });
return undefined;
}
// function 175097
Value w21116(const Call& c) { (void)c;   const Value p_111246 = c.fn->held_()[0]; const Value a2_111252 = c.fn->held_()[1]; const Value y_111253 = c.fn->held_()[2]; const Value q2_111249 = c.fn->held_()[3]; const Value i_111251 = c.fn->held_()[4]; const Value s2_111254 = c.fn->held_()[5];   
return ({ const Value t277477 = p_111246; ({ const Value t277478[] = {a2_111252, y_111253, Value(function(w21117, "", 1, {q2_111249, i_111251}, 2)), Value(0.0), s2_111254}; invoke(t277477, NM(447), SITE(183395), t277478, uint32_t(5)); }); });
}
// function 175992
Value w21269(const Call& c) { (void)c;   const Value q3_111615 = c.fn->held_()[0];  Value b_111619 = c[0]; 
return ({ const Value t278725 = q3_111615; ({ const Value t278726[] = {b_111619}; invoke(t278725, NM(57), SITE(183940), t278726, uint32_t(1)); }); });
}
// clockhand 176175
Value w21295(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111705 = c[0]; 
return ({ const Value t278884[] = {Value(0.86), Value(0.0), Value(function(w21296, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_111705, NM(946), SITE(184023)), TX(9)) ? listed({listed({Value(1.0), TX(4445), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4449), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4449), Value((-8.0)), Value(0.5)})})), Value(function(w21297, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t278884, uint32_t(4)); });
}
// function 176444
Value w21354(const Call& c) { Globals& G = *now_; (void)c;     Value p_111891 = c[0]; Value w_111892 = c[1]; Value h4_111893 = c[2]; 
(void)({ const Value t279374[] = {p_111891, w_111892, h4_111893, ({ Obj* t279375 = object(3); copyInto(t279375, G.NIGHTFIELD_5847); t279375->put(NM(8), Value(0.34)); t279375->put(NM(428), TX(16855)); Value{t279375}; })}; call(G.FAR13_5856, undefined, t279374, uint32_t(4)); });
for (Walk t279376(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t279376.next();) { const Value t279377 = listOf(t279376.now()); Value a2_111894 = element(t279377, 0.0); Value b_111895 = element(t279377, 1.0); Value r_111896 = element(t279377, 2.0);
(void)({ const Value t279378 = p_111891; ({ const Value t279379[] = {a2_111894, Value((num(h4_111893) * num(b_111895))), r_111896, TX(18150), Value(0.0)}; invoke(t279378, NM(137), SITE(184249), t279379, uint32_t(5)); }); });
}
return undefined;
}
// function 176525
Value w21376(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111964 = c[0]; 
(void)({ const Value t279499 = p2_111964; ({ const Value t279500[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t279501 = p2_111964; ({ const Value t279502[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17871)}), listed({Value(0.5), TX(17872)}), listed({Value(1.0), TX(17873)})}; invoke(t279501, NM(251), SITE(184311), t279502, uint32_t(7)); }); }), G.INK22_5805, Value(0.002), Value(0.003)}; invoke(t279499, NM(152), SITE(184312), t279500, uint32_t(8)); }); });
{ double i_111965 = 0.0;
for (; (i_111965 < 110.0); (i_111965 = (i_111965 + 1.0))) {
(void)({ const Value t279504 = p2_111964; ({ const Value t279505[] = {listed({listed({Value((i_111965 * 0.01)), Value(0.06)}), listed({Value((i_111965 * 0.01)), Value((truthy(Jmod(i_111965, 10.0)) ? 0.052 : 0.04))})}), TX(5385), Value(0.0012)}; invoke(t279504, NM(198), SITE(184313), t279505, uint32_t(3)); }); });
} }
{ double i_111966 = 0.0;
for (; (i_111966 < 44.0); (i_111966 = (i_111966 + 1.0))) {
(void)({ const Value t279507 = p2_111964; ({ const Value t279508[] = {listed({listed({Value((i_111966 * 0.0254)), Value(0.0)}), listed({Value((i_111966 * 0.0254)), Value((truthy(Jmod(i_111966, 12.0)) ? 0.009 : 0.02))})}), TX(3866), Value(0.0014)}; invoke(t279507, NM(198), SITE(184314), t279508, uint32_t(3)); }); });
} }
(void)({ const Value t279509 = p2_111964; ({ const Value t279510[] = {TX(17870), Value(0.5), Value(0.026), Value(0.028), TX(5385)}; invoke(t279509, NM(147), SITE(184315), t279510, uint32_t(5)); }); });
(void)({ const Value t279511 = p2_111964; ({ const Value t279512[] = {TX(1447), Value(0.57), Value(0.028), Value(0.02), TX(5385), TX(11), Value(500.0)}; invoke(t279511, NM(147), SITE(184316), t279512, uint32_t(7)); }); });
(void)({ const Value t279513 = p2_111964; ({ const Value t279514[] = {TX(18167), Value(0.47), Value(0.006), Value(0.015), TX(3866)}; invoke(t279513, NM(147), SITE(184317), t279514, uint32_t(5)); }); });
(void)({ const Value t279515 = p2_111964; ({ const Value t279516[] = {TX(14393), Value(0.53), Value(0.006), Value(0.013), TX(3866), TX(11), Value(500.0)}; invoke(t279515, NM(147), SITE(184318), t279516, uint32_t(7)); }); });
return undefined;
}
// function 176908
Value w21459(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112218 = c[0]; 
(void)({ const Value t280083 = p2_112218; ({ const Value t280084[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18098), G.INK22_5805, Value(0.002), Value(0.0016)}; invoke(t280083, NM(152), SITE(184589), t280084, uint32_t(8)); }); });
(void)({ const Value t280085 = p2_112218; ({ const Value t280086[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18253), Value(0.002)}; invoke(t280085, NM(198), SITE(184590), t280086, uint32_t(3)); }); });
(void)({ const Value t280087 = p2_112218; ({ const Value t280088[] = {TX(17820), Value((-0.01)), Value(0.045), Value(0.06), TX(5385)}; invoke(t280087, NM(147), SITE(184591), t280088, uint32_t(5)); }); });
(void)({ const Value t280089[] = {p2_112218, TX(18254), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1687)}; call(G.hand5_5849, undefined, t280089, uint32_t(6)); });
(void)({ const Value t280090 = p2_112218; ({ const Value t280091[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1687), Value(0.003)}; invoke(t280090, NM(198), SITE(184592), t280091, uint32_t(3)); }); });
return undefined;
}
// seen 177579
Value w21563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_112432 = c[0]; Value was_112433 = c[1]; Value next3_112434 = c[2]; Value show4_112435 = c[3]; 
Value l_112436 = f6271(a2_112432, was_112433, next3_112434, show4_112435);
for (Walk t281009(l_112436); t281009.next();) { Value f3_112437 = t281009.now();
(void)f6277(get(get(self, NM(3602), SITE(185506)), NM(1543), SITE(185507)), next3_112434, f3_112437);
}
if (truthy(lengthOf(l_112436, SITE(185508)))) {
(void)({ const Value t281010 = l_112436; set(self, NM(514), t281010, SITE(185509)); t281010; });
}
return l_112436;
}
// function 178035
Value w21711(const Call& c) { (void)c;     Value c2_112765 = c[0]; 
return get(c2_112765, NM(495), SITE(186786));
}
// function 178128
Value w21733(const Call& c) { (void)c;     const Value t282393 = listOf(c[0]); Value w_112808 = element(t282393, 0.0); 
return w_112808;
}
// ended 178821
Value w21795(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5921, NM(337), SITE(187380)), TX(38)) && equal(get(G.S36_5921, NM(1047), SITE(187381)), TX(38))) && !!truthy(({ Value t282850; t282850 = ({ const Value t282851 = get(G.S36_5921, NM(351), SITE(187382)); if (t282851.none()) goto L282849; get(t282851, NM(344), SITE(187383)); }); L282849: t282850; }))));
}
// function 179006
Value w21810(const Call& c) { (void)c;   const Value el2_112916 = c.fn->held_()[0]; Box* id_112921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_112923 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_112922 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_112917 = c.fn->held_()[4];  Value e_112926 = c[0]; 
(void)({ const Value t282968 = e_112926; invoke(t282968, NM(2413), SITE(187493), nullptr, uint32_t(0)); });
if (truthy(get(el2_112916, NM(2445), SITE(187494)))) {
return undefined;
}
(void)(id_112921->v = get(e_112926, NM(2414), SITE(187495)));
(void)(gone2_112923->v = Value(false));
(void)(r_112922->v = ({ const Value t282969 = el2_112916; invoke(t282969, NM(11), SITE(187496), nullptr, uint32_t(0)); }));
(void)({ const Value t282970 = get(el2_112916, NM(18), SITE(187497)); ({ const Value t282971[] = {TX(3003)}; invoke(t282970, NM(247), SITE(187498), t282971, uint32_t(1)); }); });
{ try {
(void)({ const Value t282973 = el2_112916; ({ const Value t282974[] = {id_112921->v}; invoke(t282973, NM(2415), SITE(187499), t282974, uint32_t(1)); }); });
}
 catch (Thrown& t282972) { (void)t282972; 
} }
(void)call(down5_112917, undefined, nullptr, uint32_t(0));
return undefined;
}
// bDown 179528
Value w21889(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6075 = Value(false)); (call(G.live2_6008, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6078, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6079, undefined, nullptr, uint32_t(0)) : call(G.downDown_6076, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6055, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t283375 = less(get(get(G.host3_5902, NM(966), SITE(187914)), NM(1420), SITE(187915)), Value(0.0), 1); t283375 ? Value(t283375) : ({ const Value t283374[] = {Value(true)}; call(G.power_6056, undefined, t283374, uint32_t(1)); }); }); (({ const Value t283376[] = {Value(true)}; call(G.crank6_6064, undefined, t283376, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5977, undefined, nullptr, uint32_t(0))) ? f6352(Value(true)) : (truthy(({ const Value t283380 = ({ const bool t283379 = equal(get(G.S36_5921, NM(1047), SITE(187917)), TX(38)); !t283379 ? Value(t283379) : get(get(get(G.S36_5921, NM(957), SITE(187918)), NM(1459), SITE(187919)), NM(2446), SITE(187920)); }); !truthy(t283380) ? t283380 : Value(less(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t283377 = G.host3_5902; ({ const Value t283378[] = {TX(3080)}; invoke(t283377, NM(2374), SITE(187916), t283378, uint32_t(1)); }); }) : (truthy(call(G.auto2_6078, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6079, undefined, nullptr, uint32_t(0)) : call(G.downDown_6076, undefined, nullptr, uint32_t(0)))))));
}
// showEar 179609
Value w21915(const Call& c) { Globals& G = *now_; (void)c;     Value t283460 = c[0]; if (t283460.undef()) t283460 = ({ Value t283461 = call(G.ears3_6088, undefined, nullptr, uint32_t(0)); element(t283461, get(G.S36_5921, NM(755), SITE(187987))); }); Value s2_113010 = t283460; Value t283462 = c[1]; if (t283462.undef()) t283462 = TX(18691); Value what_113011 = t283462; 
Value e_113012 = ({ const Value t283463[] = {TX(18692)}; call(G.__5894, undefined, t283463, uint32_t(1)); });
(void)({ const Value t283464[] = {Value(function(w21916, "", 0, {e_113012}, 2))}; call(global(NM(2467), SITE(187988)), undefined, t283464, uint32_t(1)); });
for (Walk t283465(listed({Value(90.0), Value(260.0), Value(520.0)})); t283465.next();) { Value ms_113013 = t283465.now();
(void)({ const Value t283466[] = {Value(function(w21917, "", 0, {e_113012, s2_113010}, 2)), ms_113013}; call(global(NM(1060), SITE(187989)), undefined, t283466, uint32_t(2)); });
}
(void)({ const Value t283467 = s2_113010; set(e_113012, NM(2373), t283467, SITE(187990)); t283467; });
(void)({ const Value t283468 = e_113012; ({ const Value t283469[] = {TX(4863), glue({what_113011, TX(2810), s2_113010})}; invoke(t283468, NM(2412), SITE(187991), t283469, uint32_t(2)); }); });
(void)({ const Value t283470 = get(e_113012, NM(18), SITE(187992)); ({ const Value t283471[] = {TX(3216)}; invoke(t283470, NM(247), SITE(187993), t283471, uint32_t(1)); }); });
(void)({ const Value t283472[] = {G.earT_6089}; call(global(NM(1240), SITE(187994)), undefined, t283472, uint32_t(1)); });
(void)(G.earT_6089 = ({ const Value t283473[] = {Value(function(w21918, "", 0, {e_113012}, 2)), Value(1300.0)}; call(global(NM(1060), SITE(187995)), undefined, t283473, uint32_t(2)); }));
return undefined;
}
// padRow 179943
Value w21989(const Call& c) { Globals& G = *now_; (void)c;     Value side7_113114 = c[0]; 
return ({ const Value t283876 = ({ const Value t283874 = element(G.PLACES5_4889, side7_113114); ({ const Value t283875[] = {Value(function(w21990, "", 1, {}, 2))}; invoke(t283874, NM(16), SITE(188449), t283875, uint32_t(1)); }); }); ({ const Value t283877[] = {TX(2)}; invoke(t283876, NM(17), SITE(188450), t283877, uint32_t(1)); }); });
}
// padPage 179957
Value w21996(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_113121 = ({ const Value t283911 = G.store4_4662; ({ const Value t283912[] = {TX(97), Value(object())}; invoke(t283911, NM(191), SITE(188489), t283912, uint32_t(2)); }); }); Value w_113122 = ({ const Value t283914 = G.chosen_6137; !truthy(t283914) ? t283914 : ({ const Value t283913[] = {G.chosen_6137}; call(G.doing_6139, undefined, t283913, uint32_t(1)); }); });
return glue({TX(18992), (truthy(get(G.pad2_6192, NM(126), SITE(188491))) ? (truthy(get(G.pad2_6192, NM(2498), SITE(188490))) ? TX(18993) : TX(18994)) : TX(18995)), TX(18996), ({ const Value t283915[] = {TX(18997), TX(18998), G.STEER_4891, ({ const Value t283916 = get(c2_113121, NM(2440), SITE(188492)); truthy(t283916) ? t283916 : Value(0.0); }), TX(18999)}; call(G.ask_6130, undefined, t283915, uint32_t(5)); }), ({ const Value t283917[] = {TX(19000), TX(19001), G.PEDALS_4892, ({ const Value t283918 = get(c2_113121, NM(2439), SITE(188493)); truthy(t283918) ? t283918 : Value(0.0); }), glue({TX(19002)})}; call(G.ask_6130, undefined, t283917, uint32_t(5)); }), (equal(call(G.feet3_6151, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19003) : TX(2)), (truthy(get(G.pad2_6192, NM(126), SITE(188494))) ? call(G.rumbleAsk_6145, undefined, nullptr, uint32_t(0)) : TX(2)), TX(19004), ({ const Value t283919[] = {TX(12)}; call(G.padRow_6141, undefined, t283919, uint32_t(1)); }), TX(19005), G.PADPIC_6142, ({ const Value t283922 = ({ const Value t283920 = get(G.PLACES5_4889, NM(12), SITE(188495)); ({ const Value t283921[] = {Value(function(w21997, "", 2, {}, 2))}; invoke(t283920, NM(16), SITE(188496), t283921, uint32_t(1)); }); }); ({ const Value t283923[] = {TX(2)}; invoke(t283922, NM(17), SITE(188497), t283923, uint32_t(1)); }); }), ({ const Value t283926 = ({ const Value t283924 = get(G.PLACES5_4889, NM(315), SITE(188498)); ({ const Value t283925[] = {Value(function(w21998, "", 2, {}, 2))}; invoke(t283924, NM(16), SITE(188499), t283925, uint32_t(1)); }); }); ({ const Value t283927[] = {TX(2)}; invoke(t283926, NM(17), SITE(188500), t283927, uint32_t(1)); }); }), TX(19006), ({ const Value t283928[] = {TX(9)}; call(G.padRow_6141, undefined, t283928, uint32_t(1)); }), TX(19007), ({ const Value t283931 = ({ const Value t283929 = listed({listed({TX(14550), Value(0.0)}), listed({TX(14551), Value(2.0)})}); ({ const Value t283930[] = {Value(function(w21999, "", 1, {}, 2))}; invoke(t283929, NM(16), SITE(188501), t283930, uint32_t(1)); }); }); ({ const Value t283932[] = {TX(2)}; invoke(t283931, NM(17), SITE(188502), t283932, uint32_t(1)); }); }), TX(4827), (truthy(G.chosen_6137) ? glue({TX(19008), ({ const Value t283933 = G.pad2_6192; ({ const Value t283934[] = {G.chosen_6137}; invoke(t283933, NM(64), SITE(188503), t283934, uint32_t(1)); }); }), TX(2810), ({ const Value t283937 = ({ const Value t283935 = w_113122; ({ const Value t283936[] = {TX(2726)}; invoke(t283935, NM(17), SITE(188504), t283936, uint32_t(1)); }); }); truthy(t283937) ? t283937 : TX(3668); }), TX(19009), ({ const Value t283940 = ({ const Value t283938 = G.ACTIONS_4887; ({ const Value t283939[] = {Value(function(w22003, "", 1, {}, 2))}; invoke(t283938, NM(16), SITE(188505), t283939, uint32_t(1)); }); }); ({ const Value t283941[] = {TX(2)}; invoke(t283940, NM(17), SITE(188506), t283941, uint32_t(1)); }); }), TX(19010), (truthy(lengthOf(w_113122, SITE(188507))) ? TX(2) : TX(2461)), TX(19011)}) : TX(2)), TX(18815), ({ const Value t283942[] = {TX(19012), TX(19013), listed({listed({TX(1495), TX(19014)}), listed({TX(19015), TX(19016)}), listed({TX(19017), TX(19018)})}), (equal(get(G.pad2_6192, NM(403), SITE(188509)), TX(19019)) ? TX(1495) : get(G.pad2_6192, NM(403), SITE(188508)))}; call(G.ask_6130, undefined, t283942, uint32_t(4)); }), ({ const Value t283943[] = {TX(19020), TX(19021), listed({TX(19022), TX(19023), TX(19024)}), get(G.pad2_6192, NM(501), SITE(188510)), TX(19025)}; call(G.ask_6130, undefined, t283943, uint32_t(5)); }), TX(19026), ({ const Value t283946 = ({ const Value t283944 = G.ACTIONS_4887; ({ const Value t283945[] = {Value(function(w22004, "", 1, {}, 2))}; invoke(t283944, NM(16), SITE(188511), t283945, uint32_t(1)); }); }); ({ const Value t283947[] = {TX(2)}; invoke(t283946, NM(17), SITE(188512), t283947, uint32_t(1)); }); }), TX(2740), (truthy(lengthOf(({ const Value t283948 = global(NM(50), SITE(188513)); ({ const Value t283949[] = {({ const Value t283950 = get(c2_113121, NM(16), SITE(188514)); truthy(t283950) ? t283950 : Value(object()); })}; invoke(t283948, NM(458), SITE(188515), t283949, uint32_t(1)); }); }), SITE(188516))) ? TX(19027) : TX(2)), TX(19028), ({ const Value t283951 = G.pad2_6192; ({ const Value t283952[] = {add(TX(613), ({ const Value t283953 = G.pad2_6192; invoke(t283953, NM(2009), SITE(188517), nullptr, uint32_t(0)); }))}; invoke(t283951, NM(64), SITE(188518), t283952, uint32_t(1)); }); }), TX(19029), ({ const Value t283954 = G.pad2_6192; ({ const Value t283955[] = {add(TX(613), ({ const Value t283956 = G.pad2_6192; invoke(t283956, NM(1213), SITE(188519), nullptr, uint32_t(0)); }))}; invoke(t283954, NM(64), SITE(188520), t283955, uint32_t(1)); }); }), TX(19030), ({ const Value t283957 = G.pad2_6192; ({ const Value t283958[] = {TX(19031)}; invoke(t283957, NM(64), SITE(188521), t283958, uint32_t(1)); }); }), TX(3548), ({ const Value t283959 = G.pad2_6192; ({ const Value t283960[] = {TX(19032)}; invoke(t283959, NM(64), SITE(188522), t283960, uint32_t(1)); }); }), TX(19033), (truthy(get(({ const Value t283966[] = {TX(19061)}; call(global(NM(4147), SITE(188526)), undefined, t283966, uint32_t(1)); }), NM(2421), SITE(188527))) ? glue({TX(19034), ({ const Value t283964 = ({ const Value t283962 = ({ Arr* t283961 = array(21); t283961->push(listed({TX(19035), TX(4993)})); t283961->push(listed({TX(19036), TX(19037)})); t283961->push(listed({TX(19038), TX(19039)})); t283961->push(listed({TX(19040), TX(19041)})); t283961->push(listed({TX(988), TX(4888)})); t283961->push(listed({TX(1673), TX(18675)})); t283961->push(listed({TX(1938), TX(16174)})); t283961->push(listed({TX(1941), TX(19042)})); t283961->push(listed({TX(8824), TX(19043)})); t283961->push(listed({TX(19044), TX(19045)})); t283961->push(listed({TX(1940), TX(4979)})); t283961->push(listed({TX(1578), TX(19046)})); t283961->push(listed({TX(1493), TX(4985)})); t283961->push(listed({TX(16), TX(19047)})); t283961->push(listed({TX(1694), TX(19048)})); t283961->push(listed({TX(19049), TX(19050)})); t283961->push(listed({TX(19051), TX(19052)})); t283961->push(listed({TX(6765), TX(19053)})); t283961->push(listed({TX(19054), TX(19055)})); spread(t283961, (truthy(get(G.tour_6167, NM(1750), SITE(188523))) ? listed({listed({TX(19056), TX(19057)})}) : listed({listed({TX(19058), TX(19059)})}))); t283961->push(listed({TX(6446), TX(19060)})); Value{t283961}; }); ({ const Value t283963[] = {Value(function(w22005, "", 1, {}, 2))}; invoke(t283962, NM(16), SITE(188524), t283963, uint32_t(1)); }); }); ({ const Value t283965[] = {TX(2)}; invoke(t283964, NM(17), SITE(188525), t283965, uint32_t(1)); }); }), TX(18554)}) : TX(2))});
}
// function 180062
Value w22043(const Call& c) { Globals& G = *now_; (void)c;     Value e_113172 = c[0]; 
Value k_113173 = get(get(get(e_113172, NM(3624), SITE(188687)), NM(2418), SITE(188688)), NM(77), SITE(188689));
if (!truthy(k_113173)) {
return undefined;
}
Value v_113174 = ({ const Value t284163[] = {get(e_113172, NM(3624), SITE(188690))}; call(G.worth2_6164, undefined, t284163, uint32_t(1)); });
if (truthy(({ const Value t284164 = k_113173; ({ const Value t284165[] = {TX(19079)}; invoke(t284164, NM(369), SITE(188691), t284165, uint32_t(1)); }); }))) {
{
if (equal(k_113173, TX(18838))) {
(void)({ Value t284168 = G.tour_6167; ({ const Value t284167 = add(Value((std::floor((num(({ const Value t284166 = get(G.tour_6167, NM(127), SITE(188692)); truthy(t284166) ? t284166 : Value(0.0); })) / 24.0)) * 24.0)), v_113174); set(t284168, NM(127), t284167, SITE(188693)); t284167; }); });
} else {
(void)({ const Value t284169 = G.tour_6167; ({ const Value t284170[] = {({ const Value t284171 = k_113173; ({ const Value t284172[] = {Value(4.0)}; invoke(t284171, NM(226), SITE(188694), t284172, uint32_t(1)); }); }), v_113174}; invoke(t284169, NM(466), SITE(188695), t284170, uint32_t(2)); }); });
}
return call(G.labels_6165, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_113173, TX(5031))) {
{
(void)({ const Value t284173 = v_113174; set(G.S36_5921, NM(2386), t284173, SITE(188696)); t284173; });
(void)({ const Value t284174 = G.store4_4662; ({ const Value t284175[] = {TX(5031), v_113174}; invoke(t284174, NM(194), SITE(188697), t284175, uint32_t(2)); }); });
}
} else {
if (equal(k_113173, TX(40))) {
{
(void)({ const Value t284176 = G.store4_4662; ({ const Value t284177[] = {add(TX(14065), get(G.S36_5921, NM(135), SITE(188698))), ({ Obj* t284178 = object(2); copyInto(t284178, ({ const Value t284179 = G.store4_4662; ({ const Value t284180[] = {add(TX(14065), get(G.S36_5921, NM(135), SITE(188699))), Value(object())}; invoke(t284179, NM(191), SITE(188700), t284180, uint32_t(2)); }); })); t284178->put(NM(457), Value(Jmax(0.1, num(v_113174)))); Value{t284178}; })}; invoke(t284176, NM(194), SITE(188701), t284177, uint32_t(2)); }); });
(void)({ const double t284181 = Jmax(0.1, num(v_113174)); set(get(get(G.S36_5921, NM(957), SITE(188702)), NM(2180), SITE(188703)), NM(457), Value(t284181), SITE(188704)); t284181; });
(void)({ const Value t284182 = G.host3_5902; ({ const Value t284183[] = {TX(2777), made(SHAPE(1094), {Value(13.0), Value(Jmax(0.1, num(v_113174)))})}; invoke(t284182, NM(2374), SITE(188705), t284183, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t284184 = v_113174; put(get(G.S36_5921, NM(615), SITE(188706)), k_113173, t284184); t284184; });
(void)({ const Value t284185 = G.store4_4662; ({ const Value t284186[] = {TX(2417), get(G.S36_5921, NM(615), SITE(188707))}; invoke(t284185, NM(194), SITE(188708), t284186, uint32_t(2)); }); });
}
}
}
if (!equal(k_113173, TX(40))) {
(void)f6325();
}
(void)call(G.labels_6165, undefined, nullptr, uint32_t(0));
return undefined;
}
// aid 180411
Value w22074(const Call& c) { Globals& G = *now_; (void)c;     Value a2_113207 = c[0]; 
return ({ const Value t284406[] = {a2_113207}; call(G.helped_5971, undefined, t284406, uint32_t(1)); });
}
// function 180680
Value w22158(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284638[] = {G.againT_6187}; call(global(NM(1240), SITE(189074)), undefined, t284638, uint32_t(1)); });
}
// function 181532
Value w22197(const Call& c) { (void)c;     Value b_113312 = c[0]; 
return ({ const Value t284835 = Value(function(w22198, "", 0, {b_113312}, 2)); set(b_113312, NM(3622), t284835, SITE(189315)); t284835; });
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w16, "roadshape.js:64 function"},
{(const void*)f27, "peoples.js:71 of3"},
{(const void*)f82, "shadows.js:40 hull"},
{(const void*)w99, "leafwork.js:31 function"},
{(const void*)f195, "germanyview.js:105 dyke"},
{(const void*)f311, "road.js:18 road"},
{(const void*)w411, "road.js:50 function"},
{(const void*)f680, "fauna.js:150 leg3"}, {(const void*)w680, "fauna.js:150 leg3"},
{(const void*)f837, "stationkinds.js:159 drumPump"},
{(const void*)w856, "roadstop.js:35 rect"},
{(const void*)w873, "roadstop.js:56 function"},
{(const void*)w973, "stationlocal.js:65 function"},
{(const void*)w981, "stationlocal.js:71 function"},
{(const void*)w1026, "stationlocal.js:105 n"},
{(const void*)w1215, "stationwild.js:44 function"},
{(const void*)w1277, "stationwild.js:64 function"},
{(const void*)g1289, "stationrest.js:35 toilet"}, {(const void*)w1289, "stationrest.js:35 toilet"},
{(const void*)g1373, "stationmoonrest.js:16 function"}, {(const void*)w1373, "stationmoonrest.js:16 function"},
{(const void*)g1424, "stationplays.js:34 visit"}, {(const void*)w1424, "stationplays.js:34 visit"},
{(const void*)f1540, "roadsky.js:54 X"},
{(const void*)f1543, "africabeasts.js:93 leg3"},
{(const void*)w1713, "carart.js:1397 function"},
{(const void*)f1782, "clouds.js:193 alone"},
{(const void*)w1829, "shopwrecks.js:31 function"},
{(const void*)f1861, "roadcut.js:35 at15"},
{(const void*)w1865, "roadcut.js:39 function"},
{(const void*)w1941, "roadpaint.js:67 function"},
{(const void*)w1971, "roadpaint.js:84 function"},
{(const void*)f2052, "roadview.js:281 lane_"},
{(const void*)f2066, "roadview.js:371 cliffsides"},
{(const void*)f2138, "roadview.js:491 body3"},
{(const void*)f2194, "roadview.js:572 put7"}, {(const void*)w2194, "roadview.js:572 put7"},
{(const void*)f2299, "roadview.js:801 curb2"},
{(const void*)w2392, "roadview.js:325 function"},
{(const void*)f2403, "roadview.js:626 back5"}, {(const void*)w2403, "roadview.js:626 back5"},
{(const void*)w2559, "nevadaland.js:35 function"},
{(const void*)w2585, "nevadaland.js:69 function"},
{(const void*)f2589, "nevadaland.js:89 hut4"}, {(const void*)w2589, "nevadaland.js:89 hut4"},
{(const void*)w2649, "nevadacanyon.js:42 function"},
{(const void*)w2736, "africaview.js:91 X"},
{(const void*)f2801, "africamarket.js:89 mat5"}, {(const void*)w2801, "africamarket.js:89 mat5"},
{(const void*)w2821, "asiaview.js:111 function"},
{(const void*)w2858, "asiaview.js:163 function"},
{(const void*)w2933, "asiaplaces.js:135 function"},
{(const void*)w2937, "asiaplaces.js:139 function"},
{(const void*)f2940, "africaplaces.js:34 sodalakes"},
{(const void*)f2988, "asiabazaar.js:43 shophouse"},
{(const void*)f3029, "floridaview.js:317 run9"},
{(const void*)w3043, "floridaview.js:342 function"},
{(const void*)f3101, "moonlock.js:15 locksFor"},
{(const void*)w3121, "moonlock.js:62 function"},
{(const void*)w3192, "mooncity.js:95 function"},
{(const void*)f3260, "mooncity.js:151 rock3"},
{(const void*)w3341, "moonsky.js:16 function"},
{(const void*)f3375, "moonlockview.js:67 G17"},
{(const void*)w3477, "dreamview.js:181 function"},
{(const void*)f3480, "japankit.js:123 fuji"},
{(const void*)w3510, "japankit.js:170 function"},
{(const void*)w3564, "japantokyo.js:131 function"},
{(const void*)f3726, "japanplaces.js:91 steephouse"},
{(const void*)w3905, "earth.js:67 function"},
{(const void*)w3943, "earth.js:84 function"},
{(const void*)f4014, "portal.js:33 F6"},
{(const void*)w4049, "borewall.js:36 function"},
{(const void*)f4058, "borewall.js:49 M7"},
{(const void*)w4112, "sites.js:321 function"},
{(const void*)w4234, "form3.js:69 function"},
{(const void*)w4352, "form3.js:196 function"},
{(const void*)f4488, "meet.js:80 barrier"}, {(const void*)w4488, "meet.js:80 barrier"},
{(const void*)f4497, "meet.js:93 on13"},
{(const void*)w4508, "meet.js:111 function"},
{(const void*)f4515, "meet.js:126 chute"}, {(const void*)w4515, "meet.js:126 chute"},
{(const void*)w4686, "solid.js:37 function"},
{(const void*)f4742, "solid.js:72 X_"}, {(const void*)w4742, "solid.js:72 X_"},
{(const void*)w4812, "solid.js:131 function"},
{(const void*)f4820, "solid.js:137 nt"},
{(const void*)f4956, "pools.js:6 pools3"},
{(const void*)w4993, "fork.js:13 P15"},
{(const void*)f5120, "builder.js:63 over22"},
{(const void*)f5251, "story.js:531 ctx"}, {(const void*)w5251, "story.js:531 ctx"},
{(const void*)w5296, "career.js:283 function"},
{(const void*)w5308, "career.js:352 function"},
{(const void*)w5394, "career.js:716 function"},
{(const void*)w5415, "career.js:747 function"},
{(const void*)w5439, "career.js:837 function"},
{(const void*)w5495, "career.js:925 function"},
{(const void*)w5647, "shopunder.js:39 function"},
{(const void*)f5729, "shopollie.js:152 engine2"}, {(const void*)w5729, "shopollie.js:152 engine2"},
{(const void*)w5778, "shopdrive.js:51 function"},
{(const void*)w5790, "shophome.js:49 function"},
{(const void*)w5797, "shophome.js:54 function"},
{(const void*)w5805, "shophome.js:57 function"},
{(const void*)w5815, "shophome.js:64 function"},
{(const void*)f5970, "shopshed.js:249 corner3"}, {(const void*)w5970, "shopshed.js:249 corner3"},
{(const void*)w6117, "shopacts.js:91 function"},
{(const void*)w6147, "shopacts.js:152 function"},
{(const void*)w6180, "shopdeal.js:9 function"},
{(const void*)w6184, "shopdeal.js:26 function"},
{(const void*)w6200, "shopdeal.js:77 function"},
{(const void*)w6221, "shopdeal.js:113 function"},
{(const void*)w6598, "dials2.js:64 function"},
{(const void*)w6606, "dials2.js:89 live"},
{(const void*)f6608, "dials2.js:98 part2"},
{(const void*)w6629, "dials2.js:159 function"},
{(const void*)w6654, "dials2.js:224 max"},
{(const void*)w6669, "dials2.js:264 function"},
{(const void*)w6731, "dials2.js:411 function"},
{(const void*)w6769, "dials.js:39 text"},
{(const void*)w6794, "dials.js:86 chrome"},
{(const void*)w6885, "dials.js:256 back"},
{(const void*)w6906, "dials.js:307 major"},
{(const void*)w6961, "dials.js:407 T"},
{(const void*)w6995, "dials.js:434 live"},
{(const void*)w7210, "report.js:17 function"},
{(const void*)w7364, "built.js:21 homeAt"},
{(const void*)w7375, "townfolk.js:30 function"},
{(const void*)w7415, "mould.js:11 hush"},
{(const void*)w7421, "germanykit.js:43 doyOf"},
{(const void*)w7498, "germanyview.js:45 barge"},
{(const void*)w7523, "germanyview.js:89 fill"},
{(const void*)w7561, "germanchurches.js:54 paintChurch"},
{(const void*)w7665, "pumproofs.js:40 function"},
{(const void*)w7713, "germanystation.js:69 function"},
{(const void*)w8063, "germanylittles.js:22 pigeons"},
{(const void*)w8114, "germanylittles.js:111 breakdown"},
{(const void*)w8161, "meadow.js:26 tinged"},
{(const void*)w8264, "roadfast.js:31 function"},
{(const void*)w8283, "roadfast.js:71 function"},
{(const void*)w8286, "roadfast.js:77 function"},
{(const void*)w8462, "traffic.js:27 pick"},
{(const void*)w8505, "traffic.js:125 beasts"},
{(const void*)w8519, "traffic.js:225 function"},
{(const void*)w8614, "figure.js:93 binoc"},
{(const void*)w8702, "wildkin.js:137 macaqueWalk"},
{(const void*)w8738, "roadside.js:48 function"},
{(const void*)w8848, "stationkinds.js:51 passhotel"},
{(const void*)w8989, "stationlocal.js:38 function"},
{(const void*)g9046, "stationplays.js:92 roll4"}, {(const void*)w9046, "stationplays.js:92 roll4"},
{(const void*)w9119, "stationway.js:36 deep"},
{(const void*)w9182, "stationlife.js:106 leave"},
{(const void*)w9209, "stationlife.js:148 all"},
{(const void*)w9232, "stationlife.js:177 function"},
{(const void*)w9287, "stationlife.js:242 dark"},
{(const void*)w9403, "roadherd.js:29 step"},
{(const void*)w9425, "carlines.js:70 bezierCurveTo"},
{(const void*)w9556, "carart.js:1348 racer"},
{(const void*)w9594, "shopthings.js:1 ease"},
{(const void*)f9644, "roadage.js:53 by3"},
{(const void*)w9690, "roadage.js:104 function"},
{(const void*)w9744, "cloudpaint.js:19 wo"},
{(const void*)w9818, "clouds.js:123 byHand"},
{(const void*)w9893, "wild.js:29 state"},
{(const void*)w9935, "wild.js:98 snowman"},
{(const void*)w9952, "wild.js:139 hitch"},
{(const void*)w9991, "weatherview.js:77 function"},
{(const void*)w10102, "shopthings.js:115 extinguisher"},
{(const void*)w10163, "shopwrecks.js:78 blown"},
{(const void*)w10233, "light.js:10 function"},
{(const void*)w10234, "light.js:10 css2"},
{(const void*)w10306, "roadview.js:112 between"},
{(const void*)w10333, "roadview.js:149 function"},
{(const void*)w10338, "roadview.js:155 topOf"},
{(const void*)w10446, "alpsvillage.js:19 lift"},
{(const void*)w10628, "alps.js:65 cypress"},
{(const void*)w10633, "alps.js:69 loads"},
{(const void*)w10727, "nevadaview.js:230 hogans"},
{(const void*)w10810, "nevadaland.js:6 function"},
{(const void*)w10812, "nevadaland.js:7 cone3"},
{(const void*)w10852, "nevadaland.js:103 floors"},
{(const void*)f11043, "nevadasights.js:133 W9"},
{(const void*)w11089, "nevadalittles.js:18 creek"},
{(const void*)f11323, "africaplants.js:12 h4"},
{(const void*)w11364, "africaplants.js:32 lala"},
{(const void*)w11365, "africaplants.js:32 plantain"},
{(const void*)w11407, "africalittles.js:33 each"},
{(const void*)w11439, "africalittles.js:52 meerkats"},
{(const void*)w11452, "africalittles.js:63 busstop"},
{(const void*)w11491, "africalittles.js:98 function"},
{(const void*)w11507, "africaview.js:18 function"},
{(const void*)w11568, "africaview.js:71 function"},
{(const void*)w11644, "africamarket.js:21 function"},
{(const void*)w11727, "asiaview.js:47 jungle"},
{(const void*)w11771, "asiaview.js:206 washing"},
{(const void*)f11790, "asiaview.js:248 tw"},
{(const void*)w11834, "asiaview.js:330 underlorry"},
{(const void*)w11909, "asiaplaces.js:161 function"},
{(const void*)w11963, "asiaplaces.js:214 function"},
{(const void*)w11987, "asiaplaces.js:247 foodcarts"},
{(const void*)w12109, "africaplaces.js:223 function"},
{(const void*)w12137, "africa.js:24 scarp"},
{(const void*)w12183, "africa.js:169 dry"},
{(const void*)w12387, "floridaview.js:176 function"},
{(const void*)w12429, "floridaview.js:229 function"},
{(const void*)w12585, "floridaplaces.js:194 function"},
{(const void*)w12586, "floridaplaces.js:194 function"},
{(const void*)w12597, "floridaplaces.js:206 function"},
{(const void*)w12631, "floridaplaces.js:235 bigdish"},
{(const void*)w12764, "florida.js:81 function"},
{(const void*)w12961, "moontown.js:106 pong"},
{(const void*)w13059, "moonsky.js:62 dot"},
{(const void*)w13205, "dreamview.js:111 function"},
{(const void*)w13222, "dreamview.js:138 hopper"},
{(const void*)w13253, "dream.js:14 polar"},
{(const void*)w13416, "japantowns.js:43 storehouse"},
{(const void*)w13574, "japanlittles.js:74 fireflies"},
{(const void*)w13592, "japanlittles.js:90 function"},
{(const void*)w13689, "japan.js:5 function"},
{(const void*)w13799, "stamps.js:77 function"},
{(const void*)w13881, "roofs.js:105 kiosk"},
{(const void*)w13960, "sites.js:16 lettersWide"},
{(const void*)w13991, "sites.js:58 chair"},
{(const void*)w14004, "sites.js:71 function"},
{(const void*)w14030, "sites.js:114 tyres"},
{(const void*)w14043, "sites.js:133 bars"},
{(const void*)w14261, "moon.js:74 function"},
{(const void*)w14265, "moon.js:76 function"},
{(const void*)f14318, "moon.js:130 V4"},
{(const void*)w14366, "moon.js:155 function"},
{(const void*)w14379, "moon.js:158 function"},
{(const void*)w14402, "moon.js:162 o"},
{(const void*)w14492, "form3.js:88 ccw"},
{(const void*)w14563, "loose.js:26 blow"},
{(const void*)w14616, "wetland.js:8 levelOf"},
{(const void*)w14658, "scene.js:77 beneath"},
{(const void*)w14664, "scene.js:90 dale"},
{(const void*)w14673, "scene.js:108 once"},
{(const void*)w14688, "scene.js:136 function"},
{(const void*)f14745, "scene.js:181 W9"},
{(const void*)f14804, "scene.js:240 q42"},
{(const void*)w14913, "scene.js:368 legs"},
{(const void*)f14984, "sky.js:70 cut3"},
{(const void*)w15064, "traffic.js:62 hole2"},
{(const void*)w15071, "traffic.js:83 back"},
{(const void*)w15126, "traffic.js:192 nose"},
{(const void*)w15235, "traffic.js:371 back"},
{(const void*)w15310, "traffic.js:504 function"},
{(const void*)w15402, "traffic.js:657 lid"},
{(const void*)w15453, "eight.js:158 draw"},
{(const void*)w15465, "eight.js:286 draw"},
{(const void*)w15605, "young.js:662 front"},
{(const void*)w15760, "icons.js:638 bonnet"},
{(const void*)w15769, "tells.js:5 cell"},
{(const void*)w15790, "cars3.js:97 draw"},
{(const void*)w15829, "cars3.js:456 draw"},
{(const void*)w15849, "cars2.js:180 function"},
{(const void*)w15933, "hoods.js:51 draw"},
{(const void*)w15999, "out.js:17 function"},
{(const void*)w16030, "out.js:52 aero"},
{(const void*)w16046, "maker.js:4 from2"},
{(const void*)w16078, "mirror.js:12 function"},
{(const void*)w16135, "moonview.js:7 constructor"},
{(const void*)w16142, "moonview.js:18 function"},
{(const void*)w16214, "rubber.js:5 clamp14"},
{(const void*)w16251, "others.js:52 function"},
{(const void*)w16290, "hall.js:7 after"},
{(const void*)w16448, "room.js:65 function"},
{(const void*)w16523, "cars3.js:44 door"},
{(const void*)w16543, "cab.js:9 upright3"},
{(const void*)w16552, "cab.js:25 place"},
{(const void*)w16641, "scene.js:89 function"},
{(const void*)f16921, "strip.js:28 body3"},
{(const void*)w16958, "order.js:4 function"},
{(const void*)w17002, "garage.js:30 swipe"},
{(const void*)w17228, "surroundlife.js:68 function"},
{(const void*)w17298, "surroundlife.js:142 function"},
{(const void*)w17319, "surroundlife.js:164 function"},
{(const void*)w17432, "surround.js:72 function"},
{(const void*)w17535, "surround.js:166 function"},
{(const void*)w17548, "surround.js:186 sun_"},
{(const void*)w17583, "surround.js:238 murmur"},
{(const void*)w17621, "station.js:35 constructor"},
{(const void*)f17756, "radio.js:53 F6"},
{(const void*)w17782, "announcer.js:50 drop"},
{(const void*)w17875, "stage.js:22 X"},
{(const void*)w17902, "stage.js:82 room"},
{(const void*)f17904, "stage.js:83 foot8"}, {(const void*)w17904, "stage.js:83 foot8"},
{(const void*)w18021, "venue.js:127 function"},
{(const void*)w18124, "tour.js:33 rare"},
{(const void*)w18265, "hello.js:30 function"},
{(const void*)w18317, "pad.js:28 layout"},
{(const void*)w18378, "story.js:40 log"},
{(const void*)w18515, "story.js:286 lines"},
{(const void*)w18533, "story.js:320 act"},
{(const void*)w18534, "story.js:321 log"},
{(const void*)w18590, "story.js:418 title"},
{(const void*)w18710, "career.js:202 function"},
{(const void*)w18779, "career.js:319 tellsOf"},
{(const void*)w18790, "career.js:345 fuelBill"},
{(const void*)w18798, "career.js:406 function"},
{(const void*)w18876, "career.js:497 ok"},
{(const void*)w18893, "career.js:501 title"},
{(const void*)w18933, "career.js:555 function"},
{(const void*)w19135, "career.js:1001 function"},
{(const void*)w19137, "career.js:1003 function"},
{(const void*)w19172, "career.js:1017 function"},
{(const void*)w19174, "career.js:1018 function"},
{(const void*)w19232, "career.js:1052 trap"},
{(const void*)w19347, "shoprudy.js:70 function"},
{(const void*)w19364, "shopmarta.js:1 lifting"},
{(const void*)f19375, "shopcar.js:28 sheet10"},
{(const void*)w19427, "shopway.js:18 function"},
{(const void*)w19632, "shopollie.js:191 function"},
{(const void*)w19666, "shopdrive.js:1 LOW"},
{(const void*)w19675, "shopdrive.js:1 still"},
{(const void*)w19677, "shopdrive.js:4 rng4"},
{(const void*)w19706, "shopdrive.js:65 function"},
{(const void*)w19872, "shopshed.js:45 function"},
{(const void*)w19898, "shopshed.js:66 plan"},
{(const void*)w19991, "shoppaint.js:22 function"},
{(const void*)w20119, "shoplife.js:45 function"},
{(const void*)w20152, "shoplife.js:57 function"},
{(const void*)w20185, "shopsound.js:5 lim8"},
{(const void*)w20255, "shop.js:47 cues"},
{(const void*)w20259, "shop.js:48 function"},
{(const void*)w20326, "shop.js:112 function"},
{(const void*)w20445, "shopbig.js:21 flash3"},
{(const void*)w20482, "shopfilm.js:37 function"},
{(const void*)w20503, "firstplaces.js:12 hen"},
{(const void*)w20521, "firstplaces.js:36 live"},
{(const void*)w20561, "firstplaces.js:117 posts"},
{(const void*)w20569, "firstplaces.js:120 over"},
{(const void*)f20657, "firstevening.js:140 wob"},
{(const void*)w20708, "firstevening.js:186 function"},
{(const void*)w20731, "tin.js:43 busy"},
{(const void*)w20811, "lastweek.js:71 function"},
{(const void*)w20858, "weekcard.js:63 trailer"},
{(const void*)w20898, "weekcard.js:104 heardpump"},
{(const void*)w20996, "weekcard.js:172 cousin"},
{(const void*)w21019, "weekcard.js:184 over"},
{(const void*)w21116, "storyart.js:68 function"},
{(const void*)w21269, "storyart.js:145 function"},
{(const void*)w21295, "storyart.js:171 clockhand"},
{(const void*)w21354, "storyart.js:194 function"},
{(const void*)w21376, "storyart.js:200 function"},
{(const void*)w21459, "storyart.js:229 function"},
{(const void*)w21563, "careerview.js:100 seen"},
{(const void*)w21711, "careerview.js:258 function"},
{(const void*)w21733, "storyvoice.js:23 function"},
{(const void*)w21795, "main.js:171 ended"},
{(const void*)w21810, "main.js:222 function"},
{(const void*)w21889, "main.js:296 bDown"},
{(const void*)w21915, "main.js:305 showEar"},
{(const void*)w21989, "main.js:382 padRow"},
{(const void*)w21996, "main.js:390 padPage"},
{(const void*)w22043, "main.js:424 function"},
{(const void*)w22074, "main.js:466 aid"},
{(const void*)w22158, "main.js:503 function"},
{(const void*)w22197, "main.js:670 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
