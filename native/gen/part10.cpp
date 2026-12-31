#include "game.hpp"
// townPieces 10002
Value f42(Value K_7914) { 
const Value t483 = K_7914; needObject(t483); Value X02_7915 = get(t483, NM(148), SITE(372)); Value X12_7916 = get(t483, NM(149), SITE(373)); Value w_7917 = get(t483, NM(150), SITE(374)); Value here3_7918 = get(t483, NM(151), SITE(375)); Value q2_7919 = made(SHAPE(8), {get(get(K_7914, NM(152), SITE(376)), NM(153), SITE(377)), ({ const Value t484 = get(here3_7918, NM(134), SITE(378)); truthy(t484) ? t484 : Value(0.0); }), get(here3_7918, NM(135), SITE(379))});
return (truthy(get(K_7914, NM(155), SITE(383))) ? Value(array()) : ({ const Value t487 = ({ double t485 = (num(X02_7915) - 2.0); Value t486 = add(X12_7916, Value(2.0)); f34(w_7917, Value(t485), t486, get(get(K_7914, NM(152), SITE(380)), NM(154), SITE(381)), q2_7919); }); ({ const Value t488[] = {Value(function(w43, "", 1, {K_7914, w_7917, q2_7919}, 2))}; invoke(t487, NM(16), SITE(382), t488, uint32_t(1)); }); }));
}
// function 10759
Value w101(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8219 = c.fn->held_()[0]; const Value sh3_8214 = c.fn->held_()[1]; const Value out10_8217 = c.fn->held_()[2]; const double s2_8215 = num(c.fn->held_()[3]);  Value l_8330 = c[0]; Value n3_8331 = c[1]; 
const Value t1050 = listOf(({ const Value t1049[] = {listed({l_8330})}; call(G.box_439, undefined, t1049, uint32_t(1)); })); Value a2_8332 = element(t1050, 0.0); Value b_8333 = element(t1050, 1.0); Value d_8334 = element(t1050, 2.0); Value e_8335 = element(t1050, 3.0); double k_8336 = Jmax(6.0, Jround(((num(b_8333) - num(a2_8332)) / 0.05))); Value T5_8337 = Value(array()); Value U2_8338 = Value(array());
{ double i_8340 = 0.0;
for (; (i_8340 <= k_8336); (i_8340 = (i_8340 + 1.0))) {
{
Value x_8341 = ({ const Value t1052[] = {a2_8332, b_8333, Value((0.03 + ((0.94 * i_8340) / k_8336)))}; call(G.mix3_257, undefined, t1052, uint32_t(3)); }); Value g_8342 = ({ const Value t1053[] = {listed({l_8330}), x_8341, Value(0.0)}; call(G.span2_440, undefined, t1053, uint32_t(3)); });
if (truthy(({ const Value t1055 = g_8342; !truthy(t1055) ? t1055 : Value(({ Value t1054 = element(g_8342, 1.0); less(t1054, add(low9_8219, Value(0.12)), 1); })); }))) {
{
double v_8343 = ({ Value t1057 = element(g_8342, 0.0); double t1058 = ({ Value t1056 = element(g_8342, 1.0); (num(t1056) - ((num(e_8335) - num(d_8334)) * 0.9)); }); Jmax(Jmax(num(t1057), t1058), num((truthy(get(sh3_8214, NM(229), SITE(752))) ? Value(0.0) : add(low9_8219, Value(0.1))))); });
(void)({ const Value t1059 = T5_8337; ({ const Value t1060[] = {listed({x_8341, element(g_8342, 1.0), Value((num(element(g_8342, 1.0)) - v_8343))})}; invoke(t1059, NM(2), SITE(753), t1060, uint32_t(1)); }); });
(void)({ const Value t1061 = U2_8338; ({ const Value t1062[] = {listed({x_8341, Value(v_8343)})}; invoke(t1061, NM(2), SITE(754), t1062, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T5_8337, SITE(755)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8339 = ({ const Value t1063 = U2_8338; ({ const Value t1064[] = {Value(function(w102, "", 2, {}, 2))}; invoke(t1063, NM(16), SITE(756), t1064, uint32_t(1)); }); });
{ Value i_8346 = lengthOf(U2_8338, SITE(757));
for (; truthy(({ const double t1066 = num(i_8346); i_8346 = Value((t1066 - 1.0)); t1066; })); ) {
(void)({ const Value t1067 = dark5_8339; ({ const Value t1068[] = {listed({element(element(U2_8338, i_8346), 0.0), ({ Value t1072 = element(element(U2_8338, i_8346), 1.0); add(t1072, Value(({ double t1071 = ({ Value t1069 = element(element(T5_8337, i_8346), 2.0); (num(t1069) * (truthy(double(i32(num(i_8346)) & i32(1.0))) ? 0.46 : 0.28)); }); (t1071 * (0.8 + (0.4 * num(f94(({ double t1070 = (num(n3_8331) * 40.0); add(Value(t1070), i_8346); }), 4.0, s2_8215))))); }))); })})}; invoke(t1067, NM(2), SITE(758), t1068, uint32_t(1)); }); });
} }
(void)({ const Value t1073 = get(out10_8217, NM(224), SITE(759)); ({ const Value t1074[] = {dark5_8339}; invoke(t1073, NM(2), SITE(760), t1074, uint32_t(1)); }); });
for (Walk t1075(listed({Value(0.0), Value(1.0)})); t1075.next();) { Value o_8347 = t1075.now();
{
double from3_8348 = (truthy(o_8347) ? std::floor((num(lengthOf(T5_8337, SITE(761))) * 0.3)) : 0.0); Value to2_8349 = (truthy(o_8347) ? lengthOf(T5_8337, SITE(762)) : Value(std::ceil((num(lengthOf(T5_8337, SITE(763))) * 0.7)))); Value q2_8350 = ({ const Value t1076 = T5_8337; ({ const Value t1077[] = {Value(from3_8348), to2_8349}; invoke(t1076, NM(232), SITE(764), t1077, uint32_t(2)); }); }); Value l2_8351 = ({ const Value t1078 = q2_8350; ({ const Value t1079[] = {Value(function(w103, "", 1, {}, 2))}; invoke(t1078, NM(16), SITE(765), t1079, uint32_t(1)); }); });
{ Value i_8353 = lengthOf(q2_8350, SITE(766));
for (; truthy(({ const double t1081 = num(i_8353); i_8353 = Value((t1081 - 1.0)); t1081; })); ) {
(void)({ const Value t1082 = l2_8351; ({ const Value t1083[] = {listed({element(element(q2_8350, i_8353), 0.0), Value(({ Value t1087 = element(element(q2_8350, i_8353), 1.0); (num(t1087) - ({ Value t1086 = element(element(q2_8350, i_8353), 2.0); (num(t1086) * (truthy(({ const Value t1085 = i_8353; !truthy(t1085) ? t1085 : Value(({ Value t1084 = i_8353; less(t1084, Value((num(lengthOf(q2_8350, SITE(767))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8353)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t1082, NM(2), SITE(768), t1083, uint32_t(1)); }); });
} }
(void)({ const Value t1088 = element(get(out10_8217, NM(225), SITE(769)), o_8347); ({ const Value t1089[] = {l2_8351}; invoke(t1088, NM(2), SITE(770), t1089, uint32_t(1)); }); });
}
}
{ double i_8354 = 0.0;
for (; (i_8354 < (k_8336 * 1.5)); (i_8354 = (i_8354 + 1.0))) {
{
Value x_8355 = ({ const Value t1091[] = {a2_8332, b_8333, f94(Value(({ double t1092 = (num(n3_8331) * 60.0); (t1092 + i_8354); })), 5.0, s2_8215)}; call(G.mix3_257, undefined, t1091, uint32_t(3)); }); Value y_8356 = ({ const Value t1093[] = {d_8334, e_8335, f94(Value(({ double t1094 = (num(n3_8331) * 60.0); (t1094 + i_8354); })), 6.0, s2_8215)}; call(G.mix3_257, undefined, t1093, uint32_t(3)); }); double q2_8357 = (0.012 + (0.01 * num(f94(Value(i_8354), 7.0, s2_8215))));
if (truthy(({ const Value t1096 = ({ const Value t1095[] = {l_8330, x_8355, y_8356}; call(G.inside2_438, undefined, t1095, uint32_t(3)); }); !truthy(t1096) ? t1096 : Value(less(y_8356, low9_8219, 1)); }))) {
{
Value v_8358 = listed({listed({Value((num(x_8355) - q2_8357)), Value((num(y_8356) - (q2_8357 * 0.6)))}), listed({add(x_8355, Value((q2_8357 * 0.2))), add(y_8356, Value((q2_8357 * 0.9)))}), listed({add(x_8355, Value(q2_8357)), Value((num(y_8356) - (q2_8357 * 0.3)))})});
if (truthy(double(i32(i_8354) & i32(1.0)))) { (void)({ const Value t1097 = get(out10_8217, NM(224), SITE(771)); ({ const Value t1098[] = {v_8358}; invoke(t1097, NM(2), SITE(772), t1098, uint32_t(1)); }); });
 } else { (void)({ const Value t1099 = element(get(out10_8217, NM(226), SITE(773)), 0.0); ({ const Value t1100[] = {v_8358}; invoke(t1099, NM(2), SITE(774), t1100, uint32_t(1)); }); });
(void)({ const Value t1101 = element(get(out10_8217, NM(226), SITE(775)), 1.0); ({ const Value t1102[] = {v_8358}; invoke(t1101, NM(2), SITE(776), t1102, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// fillRect 11061
Value w134(const Call& c) { (void)c; Value self = c.self;  const Value own9_8432 = c.fn->held_()[0]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_8428 = c.fn->held_()[2]; const Value Y_8429 = c.fn->held_()[3]; const Value out10_8431 = c.fn->held_()[4]; Box* n3_8437 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_8540 = c[0]; Value y_8541 = c[1]; Value w_8542 = c[2]; Value h4_8543 = c[3]; 
(void)({ const Value t1301 = get(own9_8432, NM(46), SITE(889)); ({ const Value t1302[] = {self, x_8540, y_8541, w_8542, h4_8543}; invoke(t1301, NM(237), SITE(890), t1302, uint32_t(5)); }); });
(void)f120(listed({f115(self, x_8540, y_8541, M7_8433), f115(self, add(x_8540, w_8542), y_8541, M7_8433), ({ Value t1303 = add(x_8540, w_8542); f115(self, t1303, add(y_8541, h4_8543), M7_8433); }), f115(self, x_8540, add(y_8541, h4_8543), M7_8433)}), self, X_8428, Y_8429, out10_8431, n3_8437);
return undefined;
}
// dyke 12770
Value f206(Value K_9213, Value i0_9214, Value N8_9215, Value x02_9216, Value dx_9217, Value SP_9218, Value Y_9219) { Globals& G = *now_; 
const Value t2499 = K_9213; needObject(t2499); Value c2_9220 = get(t2499, NM(160), SITE(1671)); Value L3_9221 = get(t2499, NM(192), SITE(1672)); Value world_9222 = get(t2499, NM(150), SITE(1673)); Value land2_9223 = get(t2499, NM(79), SITE(1674)); Value PX_9224 = get(t2499, NM(323), SITE(1675)); Value PY_9225 = get(t2499, NM(324), SITE(1676)); Value css12_9226 = get(t2499, NM(263), SITE(1677)); Value mixc17_9227 = get(t2499, NM(264), SITE(1678)); Value tone3_9228 = get(t2499, NM(313), SITE(1679)); Value on13_9230 = Value(array());
{ double i_9235 = double(i32(num(i0_9214)) & i32(1.0));
for (; less(Value(i_9235), N8_9215, 0); (void)(i_9235 = (i_9235 + 2.0))) {
{
double X_9236 = (num(add(i0_9214, Value(i_9235))) * num(dx_9217));
(void)({ const Value t2501 = on13_9230; ({ const Value t2502[] = {listed({add(x02_9216, Value((i_9235 * num(SP_9218)))), element(Y_9219, i_9235), Value(({ Value t2507 = ({ const Value t2503 = land2_9223; ({ const Value t2504[] = {Value(X_9236)}; invoke(t2503, NM(64), SITE(1680), t2504, uint32_t(1)); }); }); (num(t2507) * num(({ const Value t2505 = world_9222; ({ const Value t2506[] = {Value(X_9236), Value(function(w208, "", 1, {}, 2))}; invoke(t2505, NM(329), SITE(1681), t2506, uint32_t(2)); }); }))); })), ({ const Value t2508[] = {Value(X_9236), Value(112.0)}; call(PX_9224, undefined, t2508, uint32_t(2)); }), f207(X_9236, PY_9225, land2_9223)})}; invoke(t2501, NM(2), SITE(1682), t2502, uint32_t(1)); }); });
}
} }
double a2_9231 = (-1.0);
{ double i_9238 = 0.0;
for (; ({ double t2510 = i_9238; less(Value(t2510), lengthOf(on13_9230, SITE(1683)), 2); }); (i_9238 = (i_9238 + 1.0))) {
{
Value q2_9239 = ({ const Value t2511 = element(on13_9230, i_9238); !truthy(t2511) ? t2511 : Value(less(element(element(on13_9230, i_9238), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2512 = q2_9239; !truthy(t2512) ? t2512 : Value((a2_9231 < 0.0)); }))) {
(void)(a2_9231 = i_9238);
}
if (truthy(({ const Value t2513 = q2_9239; truthy(t2513) ? t2513 : Value((a2_9231 < 0.0)); }))) {
continue;
}
Value l_9240 = ({ const Value t2514 = on13_9230; ({ const Value t2515[] = {Value(a2_9231), Value(i_9238)}; invoke(t2514, NM(232), SITE(1684), t2515, uint32_t(2)); }); });
(void)(a2_9231 = (-1.0));
if (less(lengthOf(l_9240, SITE(1685)), Value(3.0), 0)) {
continue;
}
Value col_9241 = ({ const Value t2516[] = {Value(150.0), ({ const Value t2517 = K_9213; ({ const Value t2518[] = {({ const Value t2519 = L3_9221; ({ const Value t2520[] = {({ const Value t2521 = K_9213; ({ const Value t2522[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2521, NM(376), SITE(1686), t2522, uint32_t(1)); }); })}; invoke(t2519, NM(297), SITE(1687), t2520, uint32_t(1)); }); })}; invoke(t2517, NM(310), SITE(1688), t2518, uint32_t(1)); }); })}; call(tone3_9228, undefined, t2516, uint32_t(2)); });
(void)({ const Value t2523 = c2_9220; invoke(t2523, NM(180), SITE(1689), nullptr, uint32_t(0)); });
(void)({ const Value t2524 = l_9240; ({ const Value t2525[] = {Value(function(w209, "", 2, {c2_9220}, 2))}; invoke(t2524, NM(21), SITE(1690), t2525, uint32_t(1)); }); });
for (Walk t2526(({ const Value t2528 = ({ const Value t2527 = l_9240; invoke(t2527, NM(232), SITE(1691), nullptr, uint32_t(0)); }); invoke(t2528, NM(222), SITE(1692), nullptr, uint32_t(0)); })); t2526.next();) { Value p_9248 = t2526.now();
(void)({ const Value t2529 = c2_9220; ({ const Value t2530[] = {element(p_9248, 3.0), element(p_9248, 4.0)}; invoke(t2529, NM(186), SITE(1693), t2530, uint32_t(2)); }); });
}
(void)({ const Value t2531 = c2_9220; invoke(t2531, NM(185), SITE(1694), nullptr, uint32_t(0)); });
double y02_9242 = num(({ const Value t2532 = global(NM(14), SITE(1695)); ({ Arr* t2533 = array(1); spread(t2533, ({ const Value t2534 = l_9240; ({ const Value t2535[] = {Value(function(w210, "", 1, {}, 2))}; invoke(t2534, NM(16), SITE(1696), t2535, uint32_t(1)); }); })); const Value t2533r = invoke(t2532, NM(252), SITE(1697), t2533->a, uint32_t(t2533->n)); keep(t2533); t2533r; }); })); double y12_9243 = num(({ const Value t2536 = global(NM(14), SITE(1698)); ({ Arr* t2537 = array(1); spread(t2537, ({ const Value t2538 = l_9240; ({ const Value t2539[] = {Value(function(w211, "", 1, {}, 2))}; invoke(t2538, NM(16), SITE(1699), t2539, uint32_t(1)); }); })); const Value t2537r = invoke(t2536, NM(251), SITE(1700), t2537->a, uint32_t(t2537->n)); keep(t2537); t2537r; }); })); Value g_9244 = ({ const Value t2540 = c2_9220; ({ const Value t2541[] = {Value(0.0), Value(y02_9242), Value(0.0), Value(y12_9243)}; invoke(t2540, NM(295), SITE(1701), t2541, uint32_t(4)); }); });
(void)({ const Value t2542 = g_9244; ({ const Value t2543[] = {Value(0.0), ({ const Value t2544[] = {({ const Value t2545[] = {col_9241, get(L3_9221, NM(49), SITE(1702)), Value(0.1)}; call(mixc17_9227, undefined, t2545, uint32_t(3)); })}; call(css12_9226, undefined, t2544, uint32_t(1)); })}; invoke(t2542, NM(45), SITE(1703), t2543, uint32_t(2)); }); });
(void)({ const Value t2546 = g_9244; ({ const Value t2547[] = {Value(1.0), ({ const Value t2548[] = {({ const Value t2549[] = {col_9241, get(L3_9221, NM(79), SITE(1704)), Value(0.22)}; call(mixc17_9227, undefined, t2549, uint32_t(3)); })}; call(css12_9226, undefined, t2548, uint32_t(1)); })}; invoke(t2546, NM(45), SITE(1705), t2547, uint32_t(2)); }); });
(void)({ const Value t2550 = g_9244; set(c2_9220, NM(27), t2550, SITE(1706)); t2550; });
(void)({ const Value t2551 = c2_9220; invoke(t2551, NM(182), SITE(1707), nullptr, uint32_t(0)); });
(void)({ const Value t2552 = c2_9220; invoke(t2552, NM(180), SITE(1708), nullptr, uint32_t(0)); });
(void)({ const Value t2553 = l_9240; ({ const Value t2554[] = {Value(function(w212, "", 2, {c2_9220}, 2))}; invoke(t2553, NM(21), SITE(1709), t2554, uint32_t(1)); }); });
(void)({ const Value t2559 = ({ const Value t2555[] = {({ const Value t2556[] = {get(K_9213, NM(49), SITE(1710)), ({ const Value t2557 = L3_9221; ({ const Value t2558[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2557, NM(297), SITE(1711), t2558, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_9227, undefined, t2556, uint32_t(3)); }), Value(0.9)}; call(css12_9226, undefined, t2555, uint32_t(2)); }); set(c2_9220, NM(179), t2559, SITE(1712)); t2559; });
(void)({ const double t2560 = 1.2; set(c2_9220, NM(183), Value(t2560), SITE(1713)); t2560; });
(void)({ const Value t2561 = c2_9220; invoke(t2561, NM(184), SITE(1714), nullptr, uint32_t(0)); });
(void)({ const Value t2562 = c2_9220; invoke(t2562, NM(180), SITE(1715), nullptr, uint32_t(0)); });
(void)({ const Value t2563 = l_9240; ({ const Value t2564[] = {Value(function(w213, "", 2, {c2_9220}, 2))}; invoke(t2563, NM(21), SITE(1716), t2564, uint32_t(1)); }); });
(void)({ const Value t2567 = ({ const Value t2565[] = {({ const Value t2566[] = {col_9241, get(L3_9221, NM(79), SITE(1717)), Value(0.5)}; call(mixc17_9227, undefined, t2566, uint32_t(3)); }), Value(0.45)}; call(css12_9226, undefined, t2565, uint32_t(2)); }); set(c2_9220, NM(179), t2567, SITE(1718)); t2567; });
(void)({ const double t2568 = 0.7; set(c2_9220, NM(183), Value(t2568), SITE(1719)); t2568; });
(void)({ const Value t2569 = c2_9220; invoke(t2569, NM(184), SITE(1720), nullptr, uint32_t(0)); });
}
} }
double G17_9232 = 640.0; Value s2_9233 = get(K_9213, NM(78), SITE(1721));
{ double i_9256 = std::floor(((num(s2_9233) - 160.0) / G17_9232));
for (; ({ double t2571 = i_9256; (t2571 <= std::ceil((num(add(s2_9233, Value(420.0))) / G17_9232))); }); (i_9256 = (i_9256 + 1.0))) {
{
double X_9257 = (({ double t2573 = i_9256; (t2573 + (0.7 * num(({ const Value t2572[] = {get(world_9222, NM(137), SITE(1722)), Value(1500.0), Value(i_9256)}; call(G.hash_260, undefined, t2572, uint32_t(3)); })))); }) * G17_9232);
if ((less(({ const Value t2574 = land2_9223; ({ const Value t2575[] = {Value(X_9257)}; invoke(t2574, NM(64), SITE(1723), t2575, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2576 = world_9222; ({ const Value t2577[] = {Value(X_9257), Value(function(w214, "", 1, {}, 2))}; invoke(t2576, NM(329), SITE(1724), t2577, uint32_t(2)); }); })))) {
continue;
}
Value xa_9258 = ({ const Value t2578[] = {Value(X_9257), Value(149.0)}; call(PX_9224, undefined, t2578, uint32_t(2)); }); Value xb_9259 = ({ const Value t2579[] = {Value(X_9257), Value(112.0)}; call(PX_9224, undefined, t2579, uint32_t(2)); }); Value ya_9260 = ({ const Value t2580[] = {({ const Value t2581 = land2_9223; ({ const Value t2582[] = {Value(X_9257), Value(149.0)}; invoke(t2581, NM(54), SITE(1725), t2582, uint32_t(2)); }); }), Value(149.0)}; call(PY_9225, undefined, t2580, uint32_t(2)); }); Value yb_9261 = f207(X_9257, PY_9225, land2_9223);
(void)({ const Value t2583 = c2_9220; invoke(t2583, NM(180), SITE(1726), nullptr, uint32_t(0)); });
for (Walk t2584(listed({Value((-1.0)), Value(1.0)})); t2584.next();) { Value d_9263 = t2584.now();
{
(void)({ const Value t2585 = c2_9220; ({ const Value t2586[] = {add(xa_9258, Value((num(d_9263) * 2.0))), ya_9260}; invoke(t2585, NM(187), SITE(1727), t2586, uint32_t(2)); }); });
(void)({ const Value t2587 = c2_9220; ({ const Value t2588[] = {add(xb_9259, Value((num(d_9263) * 2.8))), yb_9261}; invoke(t2587, NM(186), SITE(1728), t2588, uint32_t(2)); }); });
}
}
{ double e_9264 = 1.0;
for (; (e_9264 < 9.0); (e_9264 = (e_9264 + 1.0))) {
{
double u_9265 = (e_9264 / 9.0); Value w_9266 = ({ const Value t2590[] = {Value(2.0), Value(2.8), Value(u_9265)}; call(G.mix3_257, undefined, t2590, uint32_t(3)); });
(void)({ const Value t2591 = c2_9220; ({ const Value t2592[] = {Value((num(({ const Value t2593[] = {xa_9258, xb_9259, Value(u_9265)}; call(G.mix3_257, undefined, t2593, uint32_t(3)); })) - num(w_9266))), ({ const Value t2594[] = {ya_9260, yb_9261, Value(u_9265)}; call(G.mix3_257, undefined, t2594, uint32_t(3)); })}; invoke(t2591, NM(187), SITE(1729), t2592, uint32_t(2)); }); });
(void)({ const Value t2595 = c2_9220; ({ const Value t2596[] = {add(({ const Value t2597[] = {xa_9258, xb_9259, Value(u_9265)}; call(G.mix3_257, undefined, t2597, uint32_t(3)); }), w_9266), ({ const Value t2598[] = {ya_9260, yb_9261, Value(u_9265)}; call(G.mix3_257, undefined, t2598, uint32_t(3)); })}; invoke(t2595, NM(186), SITE(1730), t2596, uint32_t(2)); }); });
}
} }
(void)({ const Value t2602 = ({ const Value t2599[] = {({ const Value t2600[] = {get(L3_9221, NM(49), SITE(1731)), ({ const Value t2601[] = {Value(150.0)}; call(tone3_9228, undefined, t2601, uint32_t(1)); }), Value(0.3)}; call(mixc17_9227, undefined, t2600, uint32_t(3)); }), Value(0.75)}; call(css12_9226, undefined, t2599, uint32_t(2)); }); set(c2_9220, NM(179), t2602, SITE(1732)); t2602; });
(void)({ const double t2603 = 0.8; set(c2_9220, NM(183), Value(t2603), SITE(1733)); t2603; });
(void)({ const Value t2604 = c2_9220; invoke(t2604, NM(184), SITE(1734), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// has10 12828
bool f216(double i_9284, Value N8_9269, Value land2_9275, Value i0_9268, Value dx_9271, Value world_9276) { 
return ((less(Value(i_9284), N8_9269, 0) && less(({ const Value t2653 = land2_9275; ({ const Value t2654[] = {Value((num(add(i0_9268, Value(i_9284))) * num(dx_9271)))}; invoke(t2653, NM(64), SITE(1760), t2654, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2655 = world_9276; ({ const Value t2656[] = {Value((num(add(i0_9268, Value(i_9284))) * num(dx_9271))), Value(function(w217, "", 1, {}, 2))}; invoke(t2655, NM(329), SITE(1761), t2656, uint32_t(2)); }); }), Value(0.85), 1));
}
// y 12863
double f221(double a2_9322, Value T5_9301, Value X_9307, Value d_9317, Value m3_9306) { 
return ({ Value t2778 = element(({ const Value t2776 = T5_9301; ({ const Value t2777[] = {add(X_9307, Value(a2_9322))}; invoke(t2776, NM(54), SITE(1826), t2777, uint32_t(1)); }); }), 1.0); (num(t2778) - ((num(d_9317) * 0.3) * num(m3_9306))); });
}
// function 13475
Value w241(const Call& c) { (void)c;     Value v_9463 = c[0]; 
return Value((num(v_9463) * 0.88));
}
// laneEnds 20854
Value f444(Value a2_10664, Value b_10665, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* land2_10107, Box* REG_10108) { 
Value out10_10666 = Value(array());
Box* c2_10667 = box(f436(a2_10664, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141));
{ double n3_10668 = 0.0;
for (; truthy(({ const bool t5519 = (n3_10668 < 9.0); !t5519 ? Value(t5519) : c2_10667->v; })); (n3_10668 = (n3_10668 + 1.0))) {
{
Value l_10669 = ({ const Value t5521 = c2_10667->v; Value t5520 = get(t5521, NM(533), SITE(3573)); if (!truthy(t5520)) { t5520 = ({ const Value t5522 = Value(function(w445, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10667), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0), Value(reinterpret_cast<uint64_t>(land2_10107), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2)); call(t5522, undefined, nullptr, uint32_t(0)); }); set(t5521, NM(533), t5520, SITE(3574)); } t5520; });
for (Walk t5523(l_10669); t5523.next();) { Value q2_10679 = t5523.now();
if ((less(get(q2_10679, NM(78), SITE(3575)), a2_10664, 3) && less(get(q2_10679, NM(78), SITE(3576)), b_10665, 2))) {
(void)({ const Value t5524 = out10_10666; ({ const Value t5525[] = {q2_10679}; invoke(t5524, NM(2), SITE(3577), t5525, uint32_t(1)); }); });
}
}
if (less(get(c2_10667->v, NM(76), SITE(3578)), b_10665, 3)) {
break;
}
(void)(c2_10667->v = f436(add(get(c2_10667->v, NM(76), SITE(3579)), Value(1.0)), here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141));
}
} }
return out10_10666;
}
Value w444(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f444(c[0], c[1], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108)); }
// ring7 26796
Value f658(double r0_12220, double r12_12221, Value f3_12222, Value ctx_12009) { Globals& G = *now_; 
(void)({ const Value t8544 = ctx_12009; invoke(t8544, NM(180), SITE(5599), nullptr, uint32_t(0)); });
(void)({ const Value t8545 = ctx_12009; ({ const Value t8546[] = {Value(0.0), Value(0.0), Value(r12_12221), Value(0.0), Value(G.TAU12_942)}; invoke(t8545, NM(196), SITE(5600), t8546, uint32_t(5)); }); });
if (truthy(r0_12220)) {
{
(void)({ const Value t8547 = ctx_12009; ({ const Value t8548[] = {Value(r0_12220), Value(0.0)}; invoke(t8547, NM(187), SITE(5601), t8548, uint32_t(2)); }); });
(void)({ const Value t8549 = ctx_12009; ({ const Value t8550[] = {Value(0.0), Value(0.0), Value(r0_12220), Value(0.0), Value(G.TAU12_942), Value(true)}; invoke(t8549, NM(196), SITE(5602), t8550, uint32_t(6)); }); });
}
}
(void)({ const Value t8551 = f3_12222; set(ctx_12009, NM(27), t8551, SITE(5603)); t8551; });
(void)({ const Value t8552 = ctx_12009; ({ const Value t8553[] = {TX(284)}; invoke(t8552, NM(182), SITE(5604), t8553, uint32_t(1)); }); });
return undefined;
}
// function 30241
Value w744(const Call& c) { (void)c;   const Value out10_12910 = c.fn->held_()[0]; const Value o_12909 = c.fn->held_()[1]; const Value mid5_12915 = c.fn->held_()[2]; const double y_12913 = num(c.fn->held_()[3]); const Value g_12911 = c.fn->held_()[4]; const Value w_12914 = c.fn->held_()[5];  Value e_12916 = c[0]; Value n3_12917 = c[1]; 
return ({ const Value t10570 = out10_12910; ({ const Value t10571[] = {made(SHAPE(115), {({ Value t10573 = get(o_12909, NM(78), SITE(7159)); add(t10573, Value(({ Value t10572 = get(o_12909, NM(145), SITE(7160)); (num(t10572) * (num(get(e_12916, NM(54), SITE(7161))) - num(mid5_12915))); }))); }), Value((y_12913 + (truthy(({ const Value t10575 = n3_12917; !truthy(t10575) ? t10575 : g_12911; })) ? ({ Value t10574 = get(g_12911, NM(665), SITE(7162)); (num(t10574) * num(get(o_12909, NM(145), SITE(7163)))); }) : 0.0))), (truthy(g_12911) ? (truthy(n3_12917) ? get(g_12911, NM(768), SITE(7164)) : get(g_12911, NM(767), SITE(7165))) : Value(0.0)), Value((num(get(e_12916, NM(59), SITE(7166))) / 2.0)), w_12914})}; invoke(t10570, NM(2), SITE(7167), t10571, uint32_t(1)); }); });
}
// caps 33347
Value f768(Value l2_13222, double more8_13223, double least_13224, Value c2_13159) { Globals& G = *now_; 
(void)({ const Value t11289 = c2_13159; invoke(t11289, NM(180), SITE(7708), nullptr, uint32_t(0)); });
for (Walk t11290(l2_13222); t11290.next();) { const Value t11291 = listOf(t11290.now()); Value p_13225 = element(t11291, 0.0); Value T5_13226 = element(t11291, 1.0);
{
double r_13227 = (num(({ const Value t11292[] = {add(T5_13226, Value(more8_13223)), Value(least_13224)}; call(G.max2_1195, undefined, t11292, uint32_t(2)); })) / 2.0);
{ double i_13228 = 0.0;
for (; ({ double t11295 = i_13228; less(Value(t11295), ({ const Value t11294[] = {Value(1.0), Value((num(lengthOf(p_13225, SITE(7709))) - 1.0))}; call(G.max2_1195, undefined, t11294, uint32_t(2)); }), 0); }); (i_13228 = (i_13228 + 1.0))) {
{
const Value t11296 = listOf(element(p_13225, i_13228)); Value x02_13229 = element(t11296, 0.0); Value y02_13230 = element(t11296, 1.0); const Value t11298 = listOf(({ const Value t11297 = element(p_13225, (i_13228 + 1.0)); truthy(t11297) ? t11297 : element(p_13225, i_13228); })); Value x12_13231 = element(t11298, 0.0); Value y12_13232 = element(t11298, 1.0); double t2_13233 = ({ double t11299 = (num(y12_13232) - num(y02_13230)); std::atan2(t11299, (num(x12_13231) - num(x02_13229))); });
(void)({ const Value t11300 = c2_13159; ({ const Value t11301[] = {add(x12_13231, Value((r_13227 * num(({ const Value t11302[] = {Value(t2_13233)}; call(G.sin2_1192, undefined, t11302, uint32_t(1)); }))))), Value((num(y12_13232) - (r_13227 * num(({ const Value t11303[] = {Value(t2_13233)}; call(G.cos2_1193, undefined, t11303, uint32_t(1)); })))))}; invoke(t11300, NM(187), SITE(7710), t11301, uint32_t(2)); }); });
(void)({ const Value t11304 = c2_13159; ({ const Value t11305[] = {x12_13231, y12_13232, Value(r_13227), Value((t2_13233 - (num(G.PI3_1197) / 2.0))), Value((t2_13233 + (num(G.PI3_1197) / 2.0)))}; invoke(t11304, NM(196), SITE(7711), t11305, uint32_t(5)); }); });
(void)({ const Value t11306 = c2_13159; ({ const Value t11307[] = {x02_13229, y02_13230, Value(r_13227), Value((t2_13233 + (num(G.PI3_1197) / 2.0))), Value((t2_13233 + (num(G.PI3_1197) * 1.5)))}; invoke(t11306, NM(196), SITE(7712), t11307, uint32_t(5)); }); });
(void)({ const Value t11308 = c2_13159; invoke(t11308, NM(185), SITE(7713), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// restBack 39663
Value f1098(Value K_15037, Value i_15038) { Globals& G = *now_; 
const Value t17384 = K_15037; needObject(t17384); Value c2_15039 = get(t17384, NM(160), SITE(11363)); Value world_15040 = get(t17384, NM(150), SITE(11364)); Value css12_15041 = get(t17384, NM(263), SITE(11365)); Value mixc17_15042 = get(t17384, NM(264), SITE(11366)); Value L3_15043 = get(t17384, NM(192), SITE(11367)); Value PX_15044 = get(t17384, NM(323), SITE(11368)); Value PY_15045 = get(t17384, NM(324), SITE(11369)); Value X02_15046 = get(t17384, NM(148), SITE(11370)); Value X12_15047 = get(t17384, NM(149), SITE(11371)); Value white2_15048 = get(t17384, NM(358), SITE(11372)); double a2_15049 = Jmax((({ Value t17385 = get(i_15038, NM(78), SITE(11373)); (num(t17385) - num(get(G.STOP_813, NM(131), SITE(11374)))); }) - 30.0), num(X02_15046)); double b_15050 = Jmin(num(add(({ Value t17386 = get(i_15038, NM(78), SITE(11375)); add(t17386, get(G.STOP_813, NM(131), SITE(11376))); }), Value(30.0))), num(X12_15047));
if ((b_15050 <= a2_15049)) {
return undefined;
}
Value XS_15051 = ({ const Value t17387 = K_15037; ({ const Value t17388[] = {Value(a2_15049), Value(b_15050), Value(3.0)}; invoke(t17387, NM(394), SITE(11377), t17388, uint32_t(3)); }); }); double n3_15052 = (num(lengthOf(XS_15051, SITE(11378))) - 1.0);
Value near13_15053 = Value(function(w1099, "near13", 1, {i_15038}, 2)); Value far7_15054 = Value(function(w1100, "far7", 1, {i_15038}, 2));
(void)f992(K_15037, i_15038, XS_15051);
Value tar5_15057 = ({ const Value t17389[] = {({ const Value t17390 = L3_15043; ({ const Value t17391[] = {({ const Value t17395 = ({ Value t17393; t17393 = ({ const Value t17394 = get(get(world_15040, NM(79), SITE(11379)), NM(552), SITE(11380)); if (t17394.none()) goto L17392; get(t17394, NM(392), SITE(11381)); }); L17392: t17393; }); truthy(t17395) ? t17395 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t17390, NM(297), SITE(11382), t17391, uint32_t(1)); }); }), get(L3_15043, NM(49), SITE(11383)), Value(0.08)}; call(mixc17_15042, undefined, t17389, uint32_t(3)); });
(void)({ const Value t17396 = c2_15039; invoke(t17396, NM(180), SITE(11384), nullptr, uint32_t(0)); });
(void)f1102(near13_15053, undefined, n3_15052, XS_15051, c2_15039, PX_15044, PY_15045, world_15040);
(void)f1102(far7_15054, Value(true), n3_15052, XS_15051, c2_15039, PX_15044, PY_15045, world_15040);
(void)({ const Value t17397 = c2_15039; invoke(t17397, NM(185), SITE(11385), nullptr, uint32_t(0)); });
(void)({ const Value t17402 = ({ const Value t17398[] = {(less(white2_15048, Value(0.3), 1) ? ({ const Value t17399[] = {tar5_15057, ({ const Value t17400 = L3_15043; ({ const Value t17401[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t17400, NM(297), SITE(11386), t17401, uint32_t(1)); }); }), Value((0.25 * num(white2_15048)))}; call(mixc17_15042, undefined, t17399, uint32_t(3)); }) : tar5_15057)}; call(css12_15041, undefined, t17398, uint32_t(1)); }); set(c2_15039, NM(27), t17402, SITE(11387)); t17402; });
(void)({ const Value t17403[] = {Value(function(w1103, "", 0, {c2_15039}, 2))}; call(G.plain_506, undefined, t17403, uint32_t(1)); });
if (less(get(get(K_15037, NM(151), SITE(11388)), NM(520), SITE(11389)), Value(0.05), 1)) {
{
(void)({ const Value t17406 = ({ const Value t17404[] = {({ const Value t17405[] = {get(L3_15043, NM(303), SITE(11390)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_15042, undefined, t17405, uint32_t(3)); }), Value((0.24 * num(get(get(K_15037, NM(151), SITE(11391)), NM(520), SITE(11392)))))}; call(css12_15041, undefined, t17404, uint32_t(2)); }); set(c2_15039, NM(27), t17406, SITE(11393)); t17406; });
(void)({ const Value t17407 = c2_15039; invoke(t17407, NM(182), SITE(11394), nullptr, uint32_t(0)); });
}
}
Value mark2_15058 = ({ const Value t17408[] = {get(L3_15043, NM(49), SITE(11395)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_15042, undefined, t17408, uint32_t(3)); }); Value P15_15059 = ({ const Value t17409[] = {K_15037}; call(G.paintOf2_1460, undefined, t17409, uint32_t(1)); }); Value slab3_15060 = Value(function(w1104, "slab3", 5, {X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040}, 2));

(void)f1106(Value(function(w1107, "", 1, {near13_15053, i_15038}, 2)), 0.7, 1.4, c2_15039, n3_15052, XS_15051, css12_15041, mark2_15058, PX_15044, PY_15045, world_15040);
Value own9_15062 = ({ const Value t17410[] = {world_15040, i_15038}; call(G.lookOf3_1457, undefined, t17410, uint32_t(2)); }); Value lawn_15063 = (equal(get(own9_15062, NM(1034), SITE(11404)), Value(false)) ? null : (truthy(get(own9_15062, NM(1034), SITE(11403))) ? ({ const Value t17411[] = {get(own9_15062, NM(1034), SITE(11396))}; call(P15_15059, undefined, t17411, uint32_t(1)); }) : (truthy(get(K_15037, NM(392), SITE(11402))) ? ({ const Value t17412[] = {get(K_15037, NM(392), SITE(11397)), ({ const Value t17413 = L3_15043; ({ const Value t17414[] = {({ const Value t17415 = get(get(get(K_15037, NM(79), SITE(11398)), NM(999), SITE(11399)), NM(1035), SITE(11400)); truthy(t17415) ? t17415 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t17413, NM(297), SITE(11401), t17414, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_15048) * 1.4)))))}; call(mixc17_15042, undefined, t17412, uint32_t(3)); }) : null)));
if (truthy(lawn_15063)) {
(void)({ double t17416 = (num(get(i_15038, NM(78), SITE(11405))) - 40.0); Value t17417 = add(get(i_15038, NM(78), SITE(11406)), Value(40.0)); f1104(Value(t17416), t17417, Value((G.KERB2_1459 + 0.1)), Value(27.9), lawn_15063, Value(0.85), X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040); });
}
(void)({ double t17420 = (num(get(i_15038, NM(78), SITE(11407))) - 22.0); Value t17421 = add(get(i_15038, NM(78), SITE(11408)), Value(16.0)); double t17422 = G.KERB2_1459; double t17423 = (G.KERB2_1459 + 0.95); f1104(Value(t17420), t17421, Value(t17422), Value(t17423), ({ const Value t17418[] = {({ const Value t17419[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_15048) * 0.6))}; call(G.mix32_1461, undefined, t17419, uint32_t(3)); })}; call(P15_15059, undefined, t17418, uint32_t(1)); }), undefined, X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040); });
(void)({ double t17428 = (num(({ Value t17424 = get(i_15038, NM(78), SITE(11409)); add(t17424, get(G.WC_1448, NM(126), SITE(11410))); })) - 0.4); Value t17429 = add(({ Value t17425 = get(i_15038, NM(78), SITE(11411)); add(t17425, get(G.WC_1448, NM(127), SITE(11412))); }), Value(0.4)); double t17430 = G.KERB2_1459; Value t17431 = add(get(G.WC_1448, NM(139), SITE(11413)), Value(0.1)); f1104(Value(t17428), t17429, Value(t17430), t17431, ({ const Value t17426[] = {({ const Value t17427[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_15048) * 0.6))}; call(G.mix32_1461, undefined, t17427, uint32_t(3)); })}; call(P15_15059, undefined, t17426, uint32_t(1)); }), undefined, X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040); });
for (Walk t17432(G.TABLES_1445); t17432.next();) { Value x_15085 = t17432.now();
(void)({ double t17435 = (num(add(get(i_15038, NM(78), SITE(11414)), x_15085)) - 1.9); Value t17436 = add(add(get(i_15038, NM(78), SITE(11415)), x_15085), Value(1.9)); double t17437 = (G.TZ_1447 - 0.75); double t17438 = (G.TZ_1447 + 0.75); f1104(Value(t17435), t17436, Value(t17437), Value(t17438), ({ const Value t17433[] = {({ const Value t17434[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_15048) * 0.7))}; call(G.mix32_1461, undefined, t17434, uint32_t(3)); })}; call(P15_15059, undefined, t17433, uint32_t(1)); }), Value(0.8), X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040); });
}
(void)({ double t17440 = (num(get(i_15038, NM(78), SITE(11416))) - 40.0); Value t17441 = add(get(i_15038, NM(78), SITE(11417)), Value(40.0)); double t17442 = (G.KERB2_1459 - 0.14); double t17443 = G.KERB2_1459; f1104(Value(t17440), t17441, Value(t17442), Value(t17443), ({ const Value t17439[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_15059, undefined, t17439, uint32_t(1)); }), undefined, X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040); });
{ double q2_15086 = (-3.0);
for (; (q2_15086 <= 3.0); (q2_15086 = (q2_15086 + 1.0))) {
{
Value X_15087 = ({ Value t17445 = get(i_15038, NM(78), SITE(11418)); add(t17445, Value((q2_15086 * 6.6))); });
(void)({ double t17446 = (num(X_15087) - 0.06); f1104(Value(t17446), add(X_15087, Value(0.06)), Value(14.5), Value(17.2), mark2_15058, Value(0.5), X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040); });
(void)({ double t17447 = (num(X_15087) - 0.06); f1104(Value(t17447), add(X_15087, Value(0.06)), Value(19.8), Value(22.1), mark2_15058, Value(0.4), X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040); });
}
} }
(void)({ Value t17448 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1062(K_15037, i_15038, slab3_15060, mark2_15058, t17448, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_15043, NM(224), SITE(11419)), Value(0.01), 1)) {
for (Walk t17449(G.LAMPS3_1449); t17449.next();) { Value x_15088 = t17449.now();
{
const Value t17450 = listOf(f1101(add(get(i_15038, NM(78), SITE(11420)), x_15088), Value(24.2), PX_15044, PY_15045, world_15040)); Value X_15089 = element(t17450, 0.0); Value Y_15090 = element(t17450, 1.0); double m3_15091 = ({ Value t17451 = get(K_15037, NM(202), SITE(11421)); (num(t17451) / num(add(Value(24.2), get(K_15037, NM(314), SITE(11422))))); }); Value g_15092 = ({ const Value t17452 = c2_15039; ({ const Value t17453[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t17452, NM(44), SITE(11423), t17453, uint32_t(6)); }); });
(void)({ const Value t17454 = g_15092; ({ const Value t17455[] = {Value(0.0), ({ const Value t17456[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_15043, NM(224), SITE(11424)))))}; call(css12_15041, undefined, t17456, uint32_t(2)); })}; invoke(t17454, NM(45), SITE(11425), t17455, uint32_t(2)); }); });
(void)({ const Value t17457 = g_15092; ({ const Value t17458[] = {Value(1.0), ({ const Value t17459[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_15041, undefined, t17459, uint32_t(2)); })}; invoke(t17457, NM(45), SITE(11426), t17458, uint32_t(2)); }); });
(void)({ const Value t17460 = c2_15039; invoke(t17460, NM(35), SITE(11427), nullptr, uint32_t(0)); });
(void)({ const Value t17461 = c2_15039; ({ const Value t17462[] = {X_15089, Y_15090}; invoke(t17461, NM(201), SITE(11428), t17462, uint32_t(2)); }); });
(void)({ const Value t17463 = c2_15039; ({ const Value t17464[] = {Value((7.5 * m3_15091)), Value((1.9 * m3_15091))}; invoke(t17463, NM(176), SITE(11429), t17464, uint32_t(2)); }); });
(void)({ const Value t17465 = g_15092; set(c2_15039, NM(27), t17465, SITE(11430)); t17465; });
(void)({ const Value t17466 = c2_15039; ({ const Value t17467[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t17466, NM(46), SITE(11431), t17467, uint32_t(4)); }); });
(void)({ const Value t17468 = c2_15039; invoke(t17468, NM(40), SITE(11432), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1098(const Call& c) { (void)c;  return Value(f1098(c[0], c[1])); }
// function 40443
Value w1188(const Call& c) { (void)c;     Value a2_15404 = c[0]; 
return ({ const Value t18658 = get(a2_15404, NM(1078), SITE(12076)); truthy(t18658) ? t18658 : get(a2_15404, NM(1070), SITE(12077)); });
}
// function 40516
Value w1207(const Call& c) { (void)c;   const Value L3_15434 = c.fn->held_()[0];  Value a2_15439 = c[0]; Value i_15440 = c[1]; 
return ({ const Value t18849 = element(element(L3_15434, i_15440), 0.0); set(a2_15439, NM(58), t18849, SITE(12195)); t18849; });
}
// function 40518
Value w1209(const Call& c) { (void)c;   const Value L3_15434 = c.fn->held_()[0];  Value a2_15443 = c[0]; Value i_15444 = c[1]; 
(void)({ const double t18852 = 1.0; set(a2_15443, NM(145), Value(t18852), SITE(12199)); t18852; });
(void)({ const Value t18854 = ({ const Value t18853 = element(element(L3_15434, i_15444), 1.0); set(a2_15443, NM(487), t18853, SITE(12200)); t18853; }); set(a2_15443, NM(144), t18854, SITE(12201)); t18854; });
return undefined;
}
// function 41893
Value w1425(const Call& c) { (void)c;     Value a2_15906 = c[0]; 
return ({ const Value t21960 = a2_15906; ({ const Value t21961[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t21960, NM(581), SITE(14311), t21961, uint32_t(2)); }); });
}
// function 42430
Value w1471(const Call& c) { (void)c;   const Value S37_15999 = c.fn->held_()[0];   
return ({ const Value t22993 = get(get(S37_15999, NM(577), SITE(15045)), NM(939), SITE(15046)); truthy(t22993) ? t22993 : Value(less(get(get(S37_15999, NM(577), SITE(15047)), NM(1088), SITE(15048)), Value(0.4), 1)); });
}
// when 42801
Value w1512(const Call& c) { (void)c;     Value N8_16110 = c[0]; Value P16_16111 = c[1]; 
return Value(true);
}
// h4 51334
Value f1832(double q3_18103, Value H6_18070, Box* i_18092, Value z_18069) { Globals& G = *now_; 
return ({ const Value t30105[] = {get(H6_18070, NM(137), SITE(19734)), Value((3400.0 + q3_18103)), i_18092->v, z_18069}; call(G.hash_260, undefined, t30105, uint32_t(4)); });
}
// function 56280
Value w1964(const Call& c) { (void)c;   const Value z_19003 = c.fn->held_()[0]; const Value w_19004 = c.fn->held_()[1]; const Value noise4_18976 = c.fn->held_()[2]; const Value sd_18980 = c.fn->held_()[3];  Value X_19006 = c[0]; 
return Value(({ double t31868 = (num(z_19003) - num(w_19004)); (t31868 + (0.16 * num(({ const Value t31867[] = {sd_18980, Value((1746.0 + double(i32(num(z_19003)) | i32(0.0)))), Value((num(X_19006) / 23.0))}; call(noise4_18976, undefined, t31867, uint32_t(3)); })))); }));
}
// on13 56521
bool f2028(Value i_19235, Value R5_19228) { 
return (less(get(element(get(R5_19228, NM(1191), SITE(20954)), i_19235), NM(208), SITE(20955)), Value(0.5), 2) && less(get(element(get(R5_19228, NM(1191), SITE(20956)), i_19235), NM(1344), SITE(20957)), Value(0.4), 1));
}
Value w2028(const Call& c) { (void)c; const Value R5_19228 = c.fn->held_()[0]; return Value(f2028(c[0], R5_19228)); }
// function 59391
Value w2124(const Call& c) { (void)c;   const double lit7_20483 = num(c.fn->held_()[0]);  Value v2_20547 = c[0]; 
return Value((num(v2_20547) * lit7_20483));
}
// function 59394
Value w2125(const Call& c) { (void)c;   const double lit7_20483 = num(c.fn->held_()[0]); const bool wet__20436 = truthy(c.fn->held_()[1]);  Value v2_20548 = c[0]; Value k__20549 = c[1]; 
return Value(({ double t35542 = (num(v2_20548) * lit7_20483); (t35542 * num((wet__20436 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__20549)))); }));
}
// zf 61464
Value f2273(Value X_21656, Value world_19902) { Globals& G = *now_; 
Value q2_21657 = ({ const Value t38549 = world_19902; ({ const Value t38550[] = {X_21656}; invoke(t38549, NM(147), SITE(24643), t38550, uint32_t(1)); }); });
return ({ Value t38553 = ({ const Value t38551[] = {q2_21657}; call(G.farOf_275, undefined, t38551, uint32_t(1)); }); add(t38553, ({ const Value t38552[] = {q2_21657, Value((-1.0))}; call(G.railOff_1329, undefined, t38552, uint32_t(2)); })); });
}
Value w2273(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; return Value(f2273(c[0], world_19902)); }
// side7 62288
Value f2351(Value X_22160, double e_22161, Box* c2_19900, Value box10_19901, Box* right_19935, double y_22158, Box* PX_19936, Value zt_22156, Box* PY_19937, Value world_19902, double zl_22157, Box* bot_19934, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
(void)({ const Value t40225 = c2_19900->v; ({ const Value t40226[] = {((e_22161 < 0.0) ? Value((num(get(box10_19901, NM(7), SITE(25644))) - 9.0)) : add(right_19935->v, Value(9.0))), Value(y_22158)}; invoke(t40225, NM(187), SITE(25645), t40226, uint32_t(2)); }); });
(void)({ const Value t40227 = c2_19900->v; ({ const Value t40228[] = {f2364(X_22160, zt_22156, carX_19931, s2_19923, f3_19921, dz_19913), Value(y_22158)}; invoke(t40227, NM(186), SITE(25646), t40228, uint32_t(2)); }); });
(void)({ const Value t40229 = c2_19900->v; ({ const Value t40230[] = {f2364(X_22160, zt_22156, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t40231 = world_19902; ({ const Value t40232[] = {X_22160}; invoke(t40231, NM(42), SITE(25647), t40232, uint32_t(1)); }); }), zt_22156, yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t40229, NM(186), SITE(25648), t40230, uint32_t(2)); }); });
(void)({ const Value t40233 = c2_19900->v; ({ const Value t40234[] = {f2364(X_22160, Value(zl_22157), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t40235 = world_19902; ({ const Value t40236[] = {X_22160}; invoke(t40235, NM(42), SITE(25649), t40236, uint32_t(1)); }); }), Value(zl_22157), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t40233, NM(186), SITE(25650), t40234, uint32_t(2)); }); });
(void)({ const Value t40237 = c2_19900->v; ({ const Value t40238[] = {f2364(X_22160, Value(zl_22157), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(9.0))}; invoke(t40237, NM(186), SITE(25651), t40238, uint32_t(2)); }); });
(void)({ const Value t40239 = c2_19900->v; ({ const Value t40240[] = {((e_22161 < 0.0) ? Value((num(get(box10_19901, NM(7), SITE(25652))) - 9.0)) : add(right_19935->v, Value(9.0))), add(bot_19934->v, Value(9.0))}; invoke(t40239, NM(186), SITE(25653), t40240, uint32_t(2)); }); });
(void)({ const Value t40241 = c2_19900->v; invoke(t40241, NM(185), SITE(25654), nullptr, uint32_t(0)); });
return undefined;
}
// onGround 58317
Value f2371(Value X_22341, Value z_22342, Box* land2_19918, Value world_19902) { Globals& G = *now_; 
return (less(z_22342, Value(53.0), 3) ? ({ const Value t40296 = land2_19918->v; ({ const Value t40297[] = {X_22341, z_22342}; invoke(t40296, NM(54), SITE(25670), t40297, uint32_t(2)); }); }) : (less(z_22342, Value(45.0), 2) ? ({ const Value t40298 = world_19902; ({ const Value t40299[] = {X_22341}; invoke(t40298, NM(42), SITE(25671), t40299, uint32_t(1)); }); }) : ({ const Value t40300[] = {({ const Value t40301 = world_19902; ({ const Value t40302[] = {X_22341}; invoke(t40301, NM(42), SITE(25672), t40302, uint32_t(1)); }); }), ({ const Value t40303 = land2_19918->v; ({ const Value t40304[] = {X_22341, Value(53.0)}; invoke(t40303, NM(54), SITE(25673), t40304, uint32_t(2)); }); }), Value(((num(z_22342) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t40300, uint32_t(3)); })));
}
Value w2371(const Call& c) { (void)c; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; return Value(f2371(c[0], c[1], land2_19918, world_19902)); }
// function 62155
Value w2467(const Call& c) { (void)c;   const Value laneZ3_20152 = c.fn->held_()[0]; Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19902 = c.fn->held_()[2]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19901 = c.fn->held_()[6]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_19964 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_19903 = c.fn->held_()[27]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_22748 = c[0]; 
return listed({f2466(o_22748, world_19902), Value(function(w2468, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_20155), 0), o_22748, laneZ3_20152, world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(bore2_19964), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 2))});
}
// G17 62862
double f2507(double i_22968, double D10_22858, Value H6_22863, double i0_22860, double R5_22859) { 
return (({ Value t41161 = f2485((i_22968 + 1.0), H6_22863, i0_22860, R5_22859); (num(t41161) - num(f2485((i_22968 - 1.0), H6_22863, i0_22860, R5_22859))); }) / (2.0 * D10_22858));
}
// function 68107
Value w2647(const Call& c) { (void)c;   const Value W9_23907 = c.fn->held_()[0]; const Value H6_23908 = c.fn->held_()[1];  const Value t43172 = listOf(c[0]); Value u_23955 = element(t43172, 0.0); Value h4_23956 = element(t43172, 1.0); 
return listed({Value((num(W9_23907) * num(u_23955))), Value((num(H6_23908) * num(h4_23956)))});
}
// fronts5 68212
Value f2665(Value K_24039) { Globals& G = *now_; 
Value kinds4_24040 = ({ const Value t43339[] = {({ const Value t43342 = ({ const Value t43340 = get(K_24039, NM(218), SITE(27680)); ({ const Value t43341[] = {Value(function(w2666, "", 1, {}, 2))}; invoke(t43340, NM(53), SITE(27681), t43341, uint32_t(1)); }); }); ({ const Value t43343[] = {Value(function(w2667, "", 1, {K_24039}, 2))}; invoke(t43342, NM(16), SITE(27682), t43343, uint32_t(1)); }); })}; construct(global(NM(483), SITE(27683)), t43339, uint32_t(1)); });
if (truthy(({ const Value t43344 = kinds4_24040; ({ const Value t43345[] = {TX(39)}; invoke(t43344, NM(58), SITE(27684), t43345, uint32_t(1)); }); }))) {
(void)f2668(K_24039);
}
if (truthy(({ const Value t43346 = kinds4_24040; ({ const Value t43347[] = {TX(2001)}; invoke(t43346, NM(58), SITE(27685), t43347, uint32_t(1)); }); }))) {
(void)({ const Value t43348 = get(get(K_24039, NM(150), SITE(27686)), NM(79), SITE(27687)); ({ const Value t43349[] = {K_24039, G.cells2_2263}; invoke(t43348, NM(1571), SITE(27688), t43349, uint32_t(2)); }); });
}
if (truthy(({ const Value t43350 = kinds4_24040; ({ const Value t43351[] = {TX(1985)}; invoke(t43350, NM(58), SITE(27689), t43351, uint32_t(1)); }); }))) {
(void)f2683(K_24039);
}
if (truthy(({ const Value t43352 = kinds4_24040; ({ const Value t43353[] = {TX(61)}; invoke(t43352, NM(58), SITE(27690), t43353, uint32_t(1)); }); }))) {
(void)({ const Value t43354 = G.view3_2219; ({ const Value t43355[] = {K_24039}; invoke(t43354, NM(1405), SITE(27691), t43355, uint32_t(1)); }); });
}
return undefined;
}
Value w2665(const Call& c) { (void)c;  return Value(f2665(c[0])); }
// function 74549
Value w2772(const Call& c) { (void)c;   const Value z_24741 = c.fn->held_()[0]; const Value K_24739 = c.fn->held_()[1];  Value X12_24751 = c[0]; 
return (less(z_24741, Value(52.0), 1) ? ({ const Value t45001 = get(K_24739, NM(79), SITE(28672)); ({ const Value t45002[] = {X12_24751, z_24741}; invoke(t45001, NM(54), SITE(28673), t45002, uint32_t(2)); }); }) : ({ const Value t45003 = get(K_24739, NM(150), SITE(28674)); ({ const Value t45004[] = {X12_24751}; invoke(t45003, NM(42), SITE(28675), t45004, uint32_t(1)); }); }));
}
// G17 75563
double f2806(double n3_24987, double a2_24988, Value world_24963) { Globals& G = *now_; 
return (60.0 * num(({ const Value t45599[] = {get(world_24963, NM(137), SITE(29031)), Value((1821.0 + n3_24987)), Value((a2_24988 * 1.7))}; call(G.noise_261, undefined, t45599, uint32_t(3)); })));
}
// at15 78885
Value f2922(double q2_25876, double n3_25877, double id_25830) { 
return ({ const Value t47394 = global(NM(175), SITE(30129)); ({ const Value t47395[] = {made(SHAPE(12), {Value(n3_25877)}), Value(function(w2923, "", 2, {Value(n3_25877), Value(q2_25876), Value(id_25830)}, 2))}; invoke(t47394, NM(131), SITE(30130), t47395, uint32_t(2)); }); });
}
// function 81354
Value w3018(const Call& c) { (void)c;   const double w_26777 = num(c.fn->held_()[0]); const double h4_26805 = num(c.fn->held_()[1]);  Value __26807 = c[0]; Value e_26808 = c[1]; 
return listed({listed({Value((1.0 + (((w_26777 - 2.0) * num(add(e_26808, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_26777 - 2.0) * num(add(e_26808, Value(1.0)))) / 6.0))), Value(h4_26805)})});
}
// coastline 85346
Value f3042(Value K_26991, Value n3_26992, Value z_26993, Value i0_26994, Value N8_26995, Value x02_26996, Value dx_26997, Value SP_26998, Value Y_26999) { Globals& G = *now_; 
const Value t49816 = K_26991; needObject(t49816); Value c2_27000 = get(t49816, NM(160), SITE(31405)); Value css12_27001 = get(t49816, NM(263), SITE(31406)); Value mixc17_27002 = get(t49816, NM(264), SITE(31407)); Value L3_27003 = get(t49816, NM(192), SITE(31408)); Value f3_27004 = get(t49816, NM(202), SITE(31409)); Value dz_27005 = get(t49816, NM(314), SITE(31410)); Value land2_27006 = get(t49816, NM(79), SITE(31411)); Value world_27007 = get(t49816, NM(150), SITE(31412)); Value PY_27008 = get(t49816, NM(324), SITE(31413)); double m3_27009 = (num(f3_27004) / num(add(z_26993, dz_27005))); double G17_27010 = (less(z_26993, Value(5000.0), 1) ? 90.0 : 62.0); Value col_27011 = ({ const Value t49817 = K_26991; ({ const Value t49818[] = {z_26993, ({ const Value t49819 = L3_27003; ({ const Value t49820[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t49819, NM(297), SITE(31414), t49820, uint32_t(1)); }); })}; invoke(t49817, NM(313), SITE(31415), t49818, uint32_t(2)); }); }); Value side7_27012 = ({ const Value t49821[] = {col_27011, get(L3_27003, NM(79), SITE(31416)), Value(0.28)}; call(mixc17_27002, undefined, t49821, uint32_t(3)); }); Value one9_27013 = Value(array()); Value two8_27014 = Value(array()); Value lit7_27015 = listed({Value(array()), Value(array()), Value(array())}); double a2_27016 = std::floor(((num(i0_26994) * num(dx_26997)) / G17_27010)); double b_27017 = std::ceil(((num(add(i0_26994, N8_26995)) * num(dx_26997)) / G17_27010));
{ Box* i_27019 = box(Value(a2_27016));
for (bool t49822 = false;; t49822 = true) { if (t49822) { i_27019 = box(i_27019->v); (i_27019->v = Value((num(i_27019->v) + 1.0)));
 } if (!less(i_27019->v, Value(b_27017), 2)) break;
{
double X_27021 = (num(i_27019->v) * G17_27010);
if ((((less(f3043(0.0, world_27007, n3_26992, i_27019), Value(0.72), 1) || (less(({ const Value t49823[] = {K_26991, Value(X_27021), TX(233)}; call(G.share5_2783, undefined, t49823, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t49824[] = {K_26991, TX(61)}; call(G.either_2782, undefined, t49824, uint32_t(2)); })))) || less(({ const Value t49825[] = {K_26991, Value(X_27021), TX(2118)}; call(G.share5_2783, undefined, t49825, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t49826[] = {K_26991, Value(X_27021), TX(2120)}; call(G.share5_2783, undefined, t49826, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_27022 = ({ Value t49829 = get(element(get(land2_27006, NM(775), SITE(31417)), n3_26992), NM(203), SITE(31418)); element(t49829, ({ const Value t49827 = land2_27006; ({ const Value t49828[] = {n3_26992, f3_27004, Value(Jround((X_27021 / num(dx_26997))))}; invoke(t49827, NM(1417), SITE(31419), t49828, uint32_t(3)); }); })); });
if (less(h0_27022, Value(1.0), 0)) {
continue;
}
double much2_27023 = (0.3 + (0.9 * num(({ const Value t49830[] = {({ const Value t49831[] = {get(world_27007, NM(137), SITE(31420)), Value(1669.0), Value((X_27021 / 2600.0))}; call(G.noise_261, undefined, t49831, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_259, undefined, t49830, uint32_t(3)); })))); double w_27024 = ((18.0 + (26.0 * num(f3043(1.0, world_27007, n3_26992, i_27019)))) * m3_27009); double h4_27025 = ((16.0 + ((95.0 * Jpow(num(f3043(2.0, world_27007, n3_26992, i_27019)), 1.6)) * much2_27023)) * m3_27009); Value x_27026 = ({ const Value t49832 = K_26991; ({ const Value t49833[] = {Value(X_27021), z_26993}; invoke(t49832, NM(323), SITE(31421), t49833, uint32_t(2)); }); }); Value y_27027 = ({ const Value t49834[] = {h0_27022, z_26993}; call(PY_27008, undefined, t49834, uint32_t(2)); });
if ((h4_27025 < 2.0)) {
continue;
}
(void)({ const Value t49835 = (less(f3043(3.0, world_27007, n3_26992, i_27019), Value(0.5), 0) ? one9_27013 : two8_27014); ({ const Value t49836[] = {listed({x_27026, y_27027, Value(w_27024), Value(h4_27025)})}; invoke(t49835, NM(2), SITE(31422), t49836, uint32_t(1)); }); });
if (less(get(L3_27003, NM(224), SITE(31423)), Value(0.02), 1)) {
{ double e_27029 = 0.0;
for (; (e_27029 < Jmin(9.0, ((h4_27025 * w_27024) / 26.0))); (e_27029 = (e_27029 + 1.0))) {
{
Value g_27030 = ({ const Value t49838[] = {i_27019->v, Value(e_27029), n3_26992}; call(G.hash_260, undefined, t49838, uint32_t(3)); }); Value on13_27031 = (less(g_27030, Value(0.55), 0) ? ({ const Value t49839 = L3_27003; ({ const Value t49840[] = {g_27030, ({ const Value t49841[] = {i_27019->v, Value(e_27029), Value(5.0)}; call(G.hash_260, undefined, t49841, uint32_t(3)); })}; invoke(t49839, NM(299), SITE(31424), t49840, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_27031, Value(0.06), 1)) {
(void)({ const Value t49842 = element(lit7_27015, Jmin(2.0, double(i32((num(on13_27031) * 3.0)) | i32(0.0)))); ({ const Value t49843[] = {({ Value t49845 = add(x_27026, Value(1.0)); add(t49845, Value(((w_27024 - 2.0) * num(({ const Value t49844[] = {i_27019->v, Value(e_27029), Value(7.0)}; call(G.hash_260, undefined, t49844, uint32_t(3)); }))))); }), Value(({ double t49847 = ((num(y_27027) - h4_27025) + 1.0); (t49847 + ((h4_27025 - 2.0) * num(({ const Value t49846[] = {i_27019->v, Value(e_27029), Value(8.0)}; call(G.hash_260, undefined, t49846, uint32_t(3)); })))); }))}; invoke(t49842, NM(2), SITE(31425), t49843, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_27018 = ({ Arr* t49848 = array(2); spread(t49848, one9_27013); spread(t49848, two8_27014); Value{t49848}; });
if (!truthy(lengthOf(all6_27018, SITE(31426)))) {
return undefined;
}
for (Walk t49849(listed({listed({one9_27013, col_27011}), listed({two8_27014, ({ const Value t49851[] = {col_27011, get(L3_27003, NM(303), SITE(31427)), Value(0.2)}; call(mixc17_27002, undefined, t49851, uint32_t(3)); })})})); t49849.next();) { const Value t49850 = listOf(t49849.now()); Value l_27032 = element(t49850, 0.0); Value q2_27033 = element(t49850, 1.0);
{
(void)({ const Value t49852 = c2_27000; invoke(t49852, NM(180), SITE(31428), nullptr, uint32_t(0)); });
for (Walk t49853(l_27032); t49853.next();) { const Value t49854 = listOf(t49853.now()); Value x_27034 = element(t49854, 0.0); Value y_27035 = element(t49854, 1.0); Value w_27036 = element(t49854, 2.0); Value h4_27037 = element(t49854, 3.0);
(void)({ const Value t49855 = c2_27000; ({ const Value t49856[] = {x_27034, Value((num(y_27035) - num(h4_27037))), w_27036, add(h4_27037, Value(1.0))}; invoke(t49855, NM(245), SITE(31429), t49856, uint32_t(4)); }); });
}
(void)({ const Value t49858 = ({ const Value t49857[] = {q2_27033}; call(css12_27001, undefined, t49857, uint32_t(1)); }); set(c2_27000, NM(27), t49858, SITE(31430)); t49858; });
(void)({ const Value t49859 = c2_27000; invoke(t49859, NM(182), SITE(31431), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49860 = c2_27000; invoke(t49860, NM(180), SITE(31432), nullptr, uint32_t(0)); });
for (Walk t49861(all6_27018); t49861.next();) { const Value t49862 = listOf(t49861.now()); Value x_27038 = element(t49862, 0.0); Value y_27039 = element(t49862, 1.0); Value w_27040 = element(t49862, 2.0); Value h4_27041 = element(t49862, 3.0);
(void)({ const Value t49863 = c2_27000; ({ const Value t49864[] = {add(x_27038, Value((num(w_27040) * 0.72))), Value((num(y_27039) - num(h4_27041))), Value((num(w_27040) * 0.28)), h4_27041}; invoke(t49863, NM(245), SITE(31433), t49864, uint32_t(4)); }); });
}
(void)({ const Value t49866 = ({ const Value t49865[] = {side7_27012, Value(0.8)}; call(css12_27001, undefined, t49865, uint32_t(2)); }); set(c2_27000, NM(27), t49866, SITE(31434)); t49866; });
(void)({ const Value t49867 = c2_27000; invoke(t49867, NM(182), SITE(31435), nullptr, uint32_t(0)); });
if (less(z_26993, Value(5000.0), 0)) {
{
(void)({ const Value t49868 = c2_27000; invoke(t49868, NM(180), SITE(31436), nullptr, uint32_t(0)); });
for (Walk t49869(all6_27018); t49869.next();) { const Value t49870 = listOf(t49869.now()); Value x_27042 = element(t49870, 0.0); Value y_27043 = element(t49870, 1.0); Value w_27044 = element(t49870, 2.0); Value h4_27045 = element(t49870, 3.0);
{
(void)({ const Value t49871 = c2_27000; ({ const Value t49872[] = {x_27042, y_27043}; invoke(t49871, NM(187), SITE(31437), t49872, uint32_t(2)); }); });
(void)({ const Value t49873 = c2_27000; ({ const Value t49874[] = {x_27042, Value((num(y_27043) - num(h4_27045)))}; invoke(t49873, NM(186), SITE(31438), t49874, uint32_t(2)); }); });
(void)({ const Value t49875 = c2_27000; ({ const Value t49876[] = {add(x_27042, w_27044), Value((num(y_27043) - num(h4_27045)))}; invoke(t49875, NM(186), SITE(31439), t49876, uint32_t(2)); }); });
(void)({ const Value t49877 = c2_27000; ({ const Value t49878[] = {add(x_27042, w_27044), y_27043}; invoke(t49877, NM(186), SITE(31440), t49878, uint32_t(2)); }); });
}
}
(void)({ const double t49879 = 0.7; set(c2_27000, NM(183), Value(t49879), SITE(31441)); t49879; });
(void)({ const Value t49884 = ({ const Value t49880[] = {({ const Value t49881[] = {get(K_26991, NM(49), SITE(31442)), get(L3_27003, NM(303), SITE(31443)), Value((0.3 + (0.7 * num(({ const Value t49882 = K_26991; ({ const Value t49883[] = {z_26993}; invoke(t49882, NM(319), SITE(31444), t49883, uint32_t(1)); }); })))))}; call(mixc17_27002, undefined, t49881, uint32_t(3)); }), Value(0.55)}; call(css12_27001, undefined, t49880, uint32_t(2)); }); set(c2_27000, NM(179), t49884, SITE(31445)); t49884; });
(void)({ const Value t49885 = c2_27000; invoke(t49885, NM(184), SITE(31446), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49886 = lit7_27015; ({ const Value t49887[] = {Value(function(w3044, "", 2, {c2_27000, css12_27001, mixc17_27002}, 2))}; invoke(t49886, NM(21), SITE(31447), t49887, uint32_t(1)); }); });
return undefined;
}
// blackwater 87633
Value f3097(Value K_27519, Value n3_27520, Value z_27521, Value i0_27522, Value N8_27523, Value dx_27524) { Globals& G = *now_; 
const Value t50818 = K_27519; needObject(t50818); Value c2_27525 = get(t50818, NM(160), SITE(32028)); Value css12_27526 = get(t50818, NM(263), SITE(32029)); Value mixc17_27527 = get(t50818, NM(264), SITE(32030)); Value L3_27528 = get(t50818, NM(192), SITE(32031)); Value world_27529 = get(t50818, NM(150), SITE(32032)); Value PX_27530 = get(t50818, NM(323), SITE(32033)); Value PY_27531 = get(t50818, NM(324), SITE(32034)); Value land2_27532 = get(t50818, NM(79), SITE(32035)); Value f3_27533 = get(t50818, NM(202), SITE(32036)); Value dz_27534 = get(t50818, NM(314), SITE(32037)); Value G17_27535 = element(G.WET_2853, z_27521); double m3_27536 = (num(f3_27533) / num(add(z_27521, dz_27534))); double a2_27537 = (std::floor(((num(i0_27522) * num(dx_27524)) / num(G17_27535))) - 1.0); double b_27538 = (std::ceil(((num(add(i0_27522, N8_27523)) * num(dx_27524)) / num(G17_27535))) + 1.0); Value water5_27539 = ({ const Value t50819[] = {({ const Value t50820[] = {({ const Value t50821 = L3_27528; ({ const Value t50822[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t50821, NM(297), SITE(32038), t50822, uint32_t(1)); }); }), (truthy(get(L3_27528, NM(347), SITE(32042))) ? ({ const Value t50823[] = {get(L3_27528, NM(303), SITE(32039)), get(L3_27528, NM(13), SITE(32040)), Value(0.3)}; call(mixc17_27527, undefined, t50823, uint32_t(3)); }) : get(L3_27528, NM(303), SITE(32041))), Value(0.3)}; call(mixc17_27527, undefined, t50820, uint32_t(3)); }), get(L3_27528, NM(79), SITE(32043)), Value(0.2)}; call(mixc17_27527, undefined, t50819, uint32_t(3)); }); Value weed_27540 = ({ const Value t50824 = K_27519; ({ const Value t50825[] = {z_27521, ({ const Value t50826 = L3_27528; ({ const Value t50827[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t50826, NM(297), SITE(32044), t50827, uint32_t(1)); }); })}; invoke(t50824, NM(313), SITE(32045), t50825, uint32_t(2)); }); }); double deep4_27541 = ({ Value t50830 = ({ const Value t50828[] = {Value(0.0), Value((num(z_27521) * 0.7))}; call(PY_27531, undefined, t50828, uint32_t(2)); }); (num(t50830) - num(({ const Value t50829[] = {Value(0.0), z_27521}; call(PY_27531, undefined, t50829, uint32_t(2)); }))); }); Value l_27542 = Value(array());
if (equal(z_27521, Value(68.0))) {
{
(void)f3095(K_27519, water5_27539, weed_27540);
return undefined;
}
}
{ Box* i_27543 = box(Value(a2_27537));
for (bool t50831 = false;; t50831 = true) { if (t50831) { i_27543 = box(i_27543->v); (i_27543->v = Value((num(i_27543->v) + 1.0)));
 } if (!less(i_27543->v, Value(b_27538), 2)) break;
{

if (less(f3098(0.0, world_27529, n3_27520, i_27543), Value(0.84), 1)) {
continue;
}
double X_27545 = (num(({ Value t50832 = i_27543->v; add(t50832, f3098(1.0, world_27529, n3_27520, i_27543)); })) * num(G17_27535));
if (less(({ const Value t50833[] = {K_27519, Value(X_27545), TX(2135)}; call(G.share6_2852, undefined, t50833, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_27546 = ((num(G17_27535) * (0.4 + (0.4 * num(f3098(2.0, world_27529, n3_27520, i_27543))))) * m3_27536);
if ((({ Value t50834 = f3099((-1.0), land2_27532, n3_27520, f3_27533, X_27545, w_27546, m3_27536, dx_27524); Value t50835 = f3099(0.0, land2_27532, n3_27520, f3_27533, X_27545, w_27546, m3_27536, dx_27524); Jmin(Jmin(num(t50834), num(t50835)), num(f3099(1.0, land2_27532, n3_27520, f3_27533, X_27545, w_27546, m3_27536, dx_27524))); }) < 1.0)) {
continue;
}
Value y_27548 = ({ const Value t50836[] = {f3099(0.0, land2_27532, n3_27520, f3_27533, X_27545, w_27546, m3_27536, dx_27524), z_27521}; call(PY_27531, undefined, t50836, uint32_t(2)); });
(void)({ const Value t50837 = l_27542; ({ const Value t50838[] = {listed({({ const Value t50839[] = {Value(X_27545), z_27521}; call(PX_27530, undefined, t50839, uint32_t(2)); }), add(y_27548, Value((deep4_27541 * (0.1 + (0.4 * num(f3098(3.0, world_27529, n3_27520, i_27543))))))), Value(w_27546), Value(Jmax(1.0, Jmin((deep4_27541 * 0.3), (w_27546 * 0.13)))), i_27543->v})}; invoke(t50837, NM(2), SITE(32046), t50838, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_27542, SITE(32047)))) {
return undefined;
}
(void)({ const Value t50840 = c2_27525; invoke(t50840, NM(180), SITE(32048), nullptr, uint32_t(0)); });
for (Walk t50841(l_27542); t50841.next();) { const Value t50842 = listOf(t50841.now()); Value x_27551 = element(t50842, 0.0); Value y_27552 = element(t50842, 1.0); Value w_27553 = element(t50842, 2.0); Value h4_27554 = element(t50842, 3.0);
{
(void)({ const Value t50843 = c2_27525; ({ const Value t50844[] = {add(x_27551, Value((num(w_27553) * 1.05))), y_27552}; invoke(t50843, NM(187), SITE(32049), t50844, uint32_t(2)); }); });
(void)({ const Value t50845 = c2_27525; ({ const Value t50846[] = {x_27551, Value((num(y_27552) - (num(h4_27554) * 0.1))), Value((num(w_27553) * 1.05)), Value((num(h4_27554) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t50845, NM(181), SITE(32050), t50846, uint32_t(7)); }); });
}
}
(void)({ const Value t50848 = ({ const Value t50847[] = {weed_27540}; call(css12_27526, undefined, t50847, uint32_t(1)); }); set(c2_27525, NM(27), t50848, SITE(32051)); t50848; });
(void)({ const Value t50849 = c2_27525; invoke(t50849, NM(182), SITE(32052), nullptr, uint32_t(0)); });
(void)({ const Value t50850 = c2_27525; invoke(t50850, NM(180), SITE(32053), nullptr, uint32_t(0)); });
for (Walk t50851(l_27542); t50851.next();) { const Value t50852 = listOf(t50851.now()); Value x_27555 = element(t50852, 0.0); Value y_27556 = element(t50852, 1.0); Value w_27557 = element(t50852, 2.0); Value h4_27558 = element(t50852, 3.0); Value i_27559 = element(t50852, 4.0);
{
(void)({ const Value t50853 = c2_27525; ({ const Value t50854[] = {add(x_27555, w_27557), y_27556}; invoke(t50853, NM(187), SITE(32054), t50854, uint32_t(2)); }); });
(void)({ const Value t50855 = c2_27525; ({ const Value t50856[] = {x_27555, y_27556, w_27557, h4_27558, Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t50855, NM(181), SITE(32055), t50856, uint32_t(7)); }); });
(void)({ const Value t50857 = c2_27525; ({ const Value t50858[] = {({ Value t50860 = add(x_27555, Value((num(w_27557) * (0.4 - num(({ const Value t50859[] = {i_27559, Value(3.0)}; call(G.hash_260, undefined, t50859, uint32_t(2)); })))))); add(t50860, Value((num(w_27557) * 0.6))); }), add(y_27556, Value((num(h4_27558) * 0.4)))}; invoke(t50857, NM(187), SITE(32056), t50858, uint32_t(2)); }); });
(void)({ const Value t50861 = c2_27525; ({ const Value t50862[] = {add(x_27555, Value((num(w_27557) * (0.4 - num(({ const Value t50863[] = {i_27559, Value(3.0)}; call(G.hash_260, undefined, t50863, uint32_t(2)); })))))), add(y_27556, Value((num(h4_27558) * 0.4))), Value((num(w_27557) * 0.6)), Value((num(h4_27558) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t50861, NM(181), SITE(32057), t50862, uint32_t(7)); }); });
}
}
(void)({ const Value t50865 = ({ const Value t50864[] = {water5_27539}; call(css12_27526, undefined, t50864, uint32_t(1)); }); set(c2_27525, NM(27), t50865, SITE(32058)); t50865; });
(void)({ const Value t50866 = c2_27525; invoke(t50866, NM(182), SITE(32059), nullptr, uint32_t(0)); });
if (less(get(L3_27528, NM(293), SITE(32060)), Value(0.05), 1)) {
{
(void)({ const Value t50867 = c2_27525; invoke(t50867, NM(180), SITE(32061), nullptr, uint32_t(0)); });
for (Walk t50868(l_27542); t50868.next();) { const Value t50869 = listOf(t50868.now()); Value x_27560 = element(t50869, 0.0); Value y_27561 = element(t50869, 1.0); Value w_27562 = element(t50869, 2.0); Value h4_27563 = element(t50869, 3.0); Value i_27564 = element(t50869, 4.0);
{ double e_27565 = 0.0;
for (; (e_27565 < 3.0); (e_27565 = (e_27565 + 1.0))) {
{
Value u_27566 = add(x_27560, Value(({ double t50872 = (num(w_27562) * 1.5); (t50872 * (num(({ const Value t50871[] = {i_27564, Value(e_27565), Value(5.0)}; call(G.hash_260, undefined, t50871, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t50873 = c2_27525; ({ const Value t50874[] = {u_27566, Value((num(y_27561) - (num(h4_27563) * 0.5))), Value((num(w_27562) * (0.12 + (0.2 * num(({ const Value t50875[] = {i_27564, Value(e_27565), Value(6.0)}; call(G.hash_260, undefined, t50875, uint32_t(3)); })))))), Value(0.8)}; invoke(t50873, NM(245), SITE(32062), t50874, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t50878 = ({ const Value t50876[] = {({ const Value t50877[] = {get(L3_27528, NM(303), SITE(32063)), G.WHITE17_2814, Value(0.3)}; call(mixc17_27527, undefined, t50877, uint32_t(3)); }), Value((0.26 * num(get(L3_27528, NM(293), SITE(32064)))))}; call(css12_27526, undefined, t50876, uint32_t(2)); }); set(c2_27525, NM(27), t50878, SITE(32065)); t50878; });
(void)({ const Value t50879 = c2_27525; invoke(t50879, NM(182), SITE(32066), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// look3 92941
Value f3216(Value id_28578) { Globals& G = *now_; 
bool she_28581 = less(f3217(1.0, id_28578), Value(0.5), 0); bool kid3_28582 = less(f3217(2.0, id_28578), Value(0.12), 0); Value o_28583 = made(SHAPE(498), {f3218(G.CLOTH4_3035, 3.0, id_28578), f3218(G.LEGS5_3036, 4.0, id_28578), f3218(G.HAIR3_3037, 5.0, id_28578), f3218(G.SKIN5_3038, 6.0, id_28578), (less(f3217(7.0, id_28578), Value(0.4), 0) ? TX(75) : TX(2191)), Value((kid3_28582 ? (0.58 + (0.2 * num(f3217(8.0, id_28578)))) : ((she_28581 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3217(8.0, id_28578)))))))});
if (she_28581) {
{
(void)({ const double t53329 = 1.0; put(o_28583, (less(f3217(9.0, id_28578), Value(0.4), 0) ? TX(76) : (less(f3217(9.0, id_28578), Value(0.7), 0) ? TX(192) : TX(78))), Value(t53329)); t53329; });
if (less(f3217(10.0, id_28578), Value(0.3), 0)) {
{
(void)({ const double t53330 = (0.6 + (0.4 * num(f3217(11.0, id_28578)))); set(o_28583, NM(95), Value(t53330), SITE(33532)); t53330; });
(void)({ const Value t53331 = f3218(G.CLOTH4_3035, 12.0, id_28578); set(o_28583, NM(98), t53331, SITE(33533)); t53331; });
}
}
}
} else {
if ((less(f3217(9.0, id_28578), Value(0.2), 0) && !kid3_28582)) {
(void)({ const double t53332 = 1.0; set(o_28583, NM(165), Value(t53332), SITE(33534)); t53332; });
}
}
if (less(f3217(13.0, id_28578), Value(0.16), 0)) {
{
(void)({ const double t53333 = (less(f3217(14.0, id_28578), Value(0.5), 0) ? 1.0 : 2.0); set(o_28583, NM(104), Value(t53333), SITE(33535)); t53333; });
(void)({ const Value t53334 = f3218(G.CLOTH4_3035, 15.0, id_28578); set(o_28583, NM(105), t53334, SITE(33536)); t53334; });
}
}
if (less(f3217(16.0, id_28578), Value(0.24), 0)) {
(void)({ const double t53335 = 1.0; set(o_28583, NM(167), Value(t53335), SITE(33537)); t53335; });
}
if (less(f3217(17.0, id_28578), Value(0.16), 0)) {
(void)({ const Value t53336 = f3218(G.CLOTH4_3035, 18.0, id_28578); set(o_28583, NM(169), t53336, SITE(33538)); t53336; });
}
return o_28583;
}
// tone 92979
Value w3223(const Call& c) { (void)c;   const Value K_28599 = c.fn->held_()[0];  Value v_28612 = c[0]; 
return f3222(v_28612, K_28599);
}
// function 93288
Value w3261(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const Value v_28786 = c.fn->held_()[2]; const Value st4_28680 = c.fn->held_()[3]; const Value G17_28787 = c.fn->held_()[4]; const Value busy3_28685 = c.fn->held_()[5]; const Value k_28788 = c.fn->held_()[6];   
return ({ double t53836 = (less(v_28786, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28680, NM(1649), SITE(33853))) ? 1.0 : 0.0))); f3266(K_28678, Q6_28679, t53836, v_28786, G17_28787, ((num(get(st4_28680, NM(1653), SITE(33854))) * num(busy3_28685)) * 0.8), k_28788); });
}
// t 93838
Value f3322(Value q2_29171, Value K_29155) { 
return ({ const Value t54864 = K_29155; ({ const Value t54865[] = {({ const Value t54866 = K_29155; ({ const Value t54867[] = {({ const Value t54868 = get(K_29155, NM(192), SITE(34407)); ({ const Value t54869[] = {q2_29171}; invoke(t54868, NM(297), SITE(34408), t54869, uint32_t(1)); }); }), get(get(K_29155, NM(192), SITE(34409)), NM(79), SITE(34410)), Value(0.1)}; invoke(t54866, NM(264), SITE(34411), t54867, uint32_t(3)); }); })}; invoke(t54864, NM(263), SITE(34412), t54865, uint32_t(1)); }); });
}
// function 96499
Value w3480(const Call& c) { (void)c;     Value R6_30373 = c[0]; 
return Value((truthy(get(R6_30373, NM(130), SITE(36055))) ? 1.0 : 0.0));
}
// function 97321
Value w3521(const Call& c) { (void)c;   const double h4_30642 = num(c.fn->held_()[0]);  Value __30643 = c[0]; Value e_30644 = c[1]; 
return listed({listed({Value((0.8 + (num(e_30644) * 0.12))), Value(((h4_30642 * num(add(e_30644, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_30644) * 0.12))), Value(((h4_30642 * num(add(e_30644, Value(1.0)))) / 9.0))})});
}
// function 99314
Value w3639(const Call& c) { (void)c;   const Value K_31534 = c.fn->held_()[0];  Value q2_31543 = c[0]; 
return ({ const Value t60091 = get(K_31534, NM(150), SITE(37474)); ({ const Value t60092[] = {q2_31543}; invoke(t60091, NM(42), SITE(37475), t60092, uint32_t(1)); }); });
}
// function 100764
Value w3768(const Call& c) { (void)c;   const double y_32516 = num(c.fn->held_()[0]); const double a2_32506 = num(c.fn->held_()[1]); const Value L__32514 = c.fn->held_()[2]; const Value w_32510 = c.fn->held_()[3]; const Value K_32504 = c.fn->held_()[4]; const Value e_32515 = c.fn->held_()[5]; const Value s2_32508 = c.fn->held_()[6]; const double d_32517 = num(c.fn->held_()[7]);  Value i_32527 = c[0]; 
return listed({listed({Value(f3767((0.2 + (num(i_32527) * 0.17)), a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766((0.2 + (num(i_32527) * 0.17)), K_32504, e_32515, s2_32508, d_32517, L__32514)) + 0.28))}), listed({Value(f3767((0.24 + (num(i_32527) * 0.17)), a2_32506, L__32514, w_32510)), Value((y_32516 + f3766((0.2 + (num(i_32527) * 0.17)), K_32504, e_32515, s2_32508, d_32517, L__32514)))}), listed({Value(f3767((0.2 + (num(i_32527) * 0.17)), a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766((0.2 + (num(i_32527) * 0.17)), K_32504, e_32515, s2_32508, d_32517, L__32514)) - 0.28))})});
}
// run9 101812
Value f3780(Value X_32623, double z_32624, double h4_32625, double w_32626, Value q2_32627, double a2_32628, Value PX_32611, double len2_32619, Value K_32607, Value PY_32612, Value c2_32608, Value css12_32610, Value f3_32614, Value dz_32615, Value world_32613) { 
Value x02_32629 = ({ const Value t63128[] = {Value((num(X_32623) - len2_32619)), Value(z_32624)}; call(PX_32611, undefined, t63128, uint32_t(2)); }); Value x12_32630 = ({ const Value t63129[] = {add(X_32623, Value(len2_32619)), Value(z_32624)}; call(PX_32611, undefined, t63129, uint32_t(2)); });
if ((less(x12_32630, get(get(K_32607, NM(113), SITE(38961)), NM(7), SITE(38962)), 0) || less(x02_32629, get(K_32607, NM(327), SITE(38963)), 1))) {
return undefined;
}
Value y02_32631 = ({ const Value t63130[] = {add(f3779(Value((num(X_32623) - len2_32619)), world_32613), Value(h4_32625)), Value(z_32624)}; call(PY_32612, undefined, t63130, uint32_t(2)); }); Value y12_32632 = ({ const Value t63131[] = {add(f3779(add(X_32623, Value(len2_32619)), world_32613), Value(h4_32625)), Value(z_32624)}; call(PY_32612, undefined, t63131, uint32_t(2)); }); Value g_32633 = ({ const Value t63132 = c2_32608; ({ const Value t63133[] = {x02_32629, Value(0.0), x12_32630, Value(0.0)}; invoke(t63132, NM(295), SITE(38964), t63133, uint32_t(4)); }); });
(void)({ const Value t63134 = g_32633; ({ const Value t63135[] = {Value(0.0), ({ const Value t63136[] = {q2_32627, Value(0.0)}; call(css12_32610, undefined, t63136, uint32_t(2)); })}; invoke(t63134, NM(45), SITE(38965), t63135, uint32_t(2)); }); });
(void)({ const Value t63137 = g_32633; ({ const Value t63138[] = {Value(0.5), ({ const Value t63139[] = {q2_32627, Value(a2_32628)}; call(css12_32610, undefined, t63139, uint32_t(2)); })}; invoke(t63137, NM(45), SITE(38966), t63138, uint32_t(2)); }); });
(void)({ const Value t63140 = g_32633; ({ const Value t63141[] = {Value(1.0), ({ const Value t63142[] = {q2_32627, Value(0.0)}; call(css12_32610, undefined, t63142, uint32_t(2)); })}; invoke(t63140, NM(45), SITE(38967), t63141, uint32_t(2)); }); });
(void)({ const Value t63143 = c2_32608; invoke(t63143, NM(180), SITE(38968), nullptr, uint32_t(0)); });
(void)({ const Value t63144 = c2_32608; ({ const Value t63145[] = {x02_32629, y02_32631}; invoke(t63144, NM(187), SITE(38969), t63145, uint32_t(2)); }); });
(void)({ const Value t63146 = c2_32608; ({ const Value t63147[] = {x12_32630, y12_32632}; invoke(t63146, NM(186), SITE(38970), t63147, uint32_t(2)); }); });
(void)({ const Value t63148 = g_32633; set(c2_32608, NM(179), t63148, SITE(38971)); t63148; });
(void)({ const double t63150 = ({ double t63149 = (w_32626 * num(f3_32614)); (t63149 / num(add(Value(z_32624), dz_32615))); }); set(c2_32608, NM(183), Value(t63150), SITE(38972)); t63150; });
(void)({ const Value t63151 = c2_32608; invoke(t63151, NM(184), SITE(38973), nullptr, uint32_t(0)); });
return undefined;
}
// W9 105415
Value f3910(double e_33748, Value X_33719, Value z_33718) { 
return listed({Value((Jmod(num(X_33719), 4000.0) + e_33748)), z_33718});
}
// face5 106145
Value f4014(Value d0_34278, Value d1_34279, Value c2_34280, double z_34281, Value S37_34241, double mid5_34249, Value p_34274, Value q2_34275, Value L3_34239, Value a2_34242, Value m3_34244, Value k_34276) { Globals& G = *now_; if (missing(z_34281)) z_34281 = 0.0; 
Value u_34283 = f4015(p_34274, S37_34241, z_34281, mid5_34249); Value w_34284 = f4015(q2_34275, S37_34241, z_34281, mid5_34249);
(void)({ const Value t65845 = L3_34239; ({ const Value t65846[] = {({ const Value t65847[] = {add(m3_34244, element(w_34284, 0.0)), element(w_34284, 1.0), add(({ const Value t65848 = S37_34241; ({ const Value t65849[] = {element(q2_34275, 1.0)}; invoke(t65848, NM(203), SITE(40825), t65849, uint32_t(1)); }); }), d0_34278)}; call(a2_34242, undefined, t65847, uint32_t(3)); }), ({ const Value t65850[] = {add(m3_34244, element(u_34283, 0.0)), element(u_34283, 1.0), add(({ const Value t65851 = S37_34241; ({ const Value t65852[] = {element(p_34274, 1.0)}; invoke(t65851, NM(203), SITE(40826), t65852, uint32_t(1)); }); }), d0_34278)}; call(a2_34242, undefined, t65850, uint32_t(3)); }), ({ const Value t65853[] = {add(m3_34244, element(u_34283, 0.0)), element(u_34283, 1.0), add(({ const Value t65854 = S37_34241; ({ const Value t65855[] = {element(p_34274, 1.0)}; invoke(t65854, NM(203), SITE(40827), t65855, uint32_t(1)); }); }), d1_34279)}; call(a2_34242, undefined, t65853, uint32_t(3)); }), ({ const Value t65856[] = {add(m3_34244, element(w_34284, 0.0)), element(w_34284, 1.0), add(({ const Value t65857 = S37_34241; ({ const Value t65858[] = {element(q2_34275, 1.0)}; invoke(t65857, NM(203), SITE(40828), t65858, uint32_t(1)); }); }), d1_34279)}; call(a2_34242, undefined, t65856, uint32_t(3)); }), ({ const Value t65859[] = {c2_34280, k_34276}; call(G.dim4_3568, undefined, t65859, uint32_t(2)); }), Value(3.0)}; invoke(t65845, NM(1663), SITE(40829), t65846, uint32_t(6)); }); });
return undefined;
}
// dk 107543
Value f4114(Value v_35171, double f3_35172) { 
return ({ const Value t67301 = v_35171; ({ const Value t67302[] = {Value(function(w4115, "", 1, {Value(f3_35172)}, 2))}; invoke(t67301, NM(16), SITE(41547), t67302, uint32_t(1)); }); });
}
// function 107738
Value w4126(const Call& c) { (void)c;   const Value c2_35125 = c.fn->held_()[0];  const Value t67317 = listOf(c[0]); Value x_35253 = element(t67317, 0.0); Value y_35254 = element(t67317, 1.0); Value i_35255 = c[1]; 
return (truthy(i_35255) ? ({ const Value t67318 = c2_35125; ({ const Value t67319[] = {x_35253, y_35254}; invoke(t67318, NM(186), SITE(41552), t67319, uint32_t(2)); }); }) : ({ const Value t67320 = c2_35125; ({ const Value t67321[] = {x_35253, y_35254}; invoke(t67320, NM(187), SITE(41553), t67321, uint32_t(2)); }); }));
}
// joint3 109730
Value f4140(Value X_35344, double f3_35345, double w_35346, Value out10_35325, Value L3_35326, Value R5_35327) { if (missing(f3_35345)) f3_35345 = 0.62; if (missing(w_35346)) w_35346 = 0.06; 
return ({ const Value t67599 = out10_35325; ({ const Value t67600[] = {made(SHAPE(617), {listed({listed({X_35344, L3_35326}), listed({X_35344, R5_35327})}), Value(w_35346), listed({Value(f3_35345), Value(f3_35345), Value(f3_35345)})})}; invoke(t67599, NM(2), SITE(41684), t67600, uint32_t(1)); }); });
}
// rest2 112582
Value f4283(Value s2_36435) { Globals& G = *now_; 
Value u_36436 = get(s2_36435, NM(1019), SITE(42921));
if ((equal(get(u_36436, NM(1777), SITE(42922)), TX(2490)) && !truthy(get(u_36436, NM(200), SITE(42923))))) {
(void)f4283(u_36436);
}
(void)({ const bool t69454 = true; set(s2_36435, NM(200), Value(t69454), SITE(42924)); t69454; });
bool small11_36437 = (less(get(s2_36435, NM(4), SITE(42925)), Value(1.7), 0) && !truthy(get(s2_36435, NM(279), SITE(42926)))); Value mid5_36438 = ({ Value t69455 = get(u_36436, NM(127), SITE(42927)); add(t69455, Value((num(get(u_36436, NM(1006), SITE(42928))) / 2.0))); });
if (small11_36437) {
{
(void)({ const double t69456 = Jmin(num(get(s2_36435, NM(4), SITE(42929))), 1.2); set(s2_36435, NM(1006), Value(t69456), SITE(42930)); t69456; });
(void)({ const Value t69462 = ({ const Value t69457[] = {({ const Value t69458[] = {u_36436, Value(({ Value t69459 = add(get(s2_36435, NM(257), SITE(42931)), Value(0.3)); Jmin(num(t69459), num((truthy(get(u_36436, NM(279), SITE(42934))) ? get(get(u_36436, NM(279), SITE(42932)), NM(258), SITE(42933)) : Value(0.0)))); }))}; call(G.lean2_3802, undefined, t69458, uint32_t(2)); }), get(u_36436, NM(127), SITE(42935)), Value(({ Value t69461 = ({ Value t69460 = get(u_36436, NM(127), SITE(42936)); add(t69460, get(u_36436, NM(1006), SITE(42937))); }); (num(t69461) - num(get(s2_36435, NM(1006), SITE(42938)))); }))}; call(G.clamp4_256, undefined, t69457, uint32_t(3)); }); set(s2_36435, NM(127), t69462, SITE(42939)); t69462; });
if (truthy(({ const Value t69464 = get(u_36436, NM(279), SITE(42940)); !truthy(t69464) ? t69464 : Value(({ Value t69463 = get(s2_36435, NM(257), SITE(42941)); less(t69463, Value((num(get(get(u_36436, NM(279), SITE(42942)), NM(258), SITE(42943))) - 0.8)), 1); })); }))) {
(void)({ const double t69465 = (num(mid5_36438) - (num(get(s2_36435, NM(1006), SITE(42944))) / 2.0)); set(s2_36435, NM(127), Value(t69465), SITE(42945)); t69465; });
}
if (!truthy(get(u_36436, NM(279), SITE(42946)))) {
(void)({ const double t69466 = (num(mid5_36438) - (num(get(s2_36435, NM(1006), SITE(42947))) / 2.0)); set(s2_36435, NM(127), Value(t69466), SITE(42948)); t69466; });
}
return undefined;
}
}
if (truthy(({ const Value t69471 = ({ const Value t69470 = ({ const Value t69468 = get(u_36436, NM(279), SITE(42949)); !truthy(t69468) ? t69468 : Value(({ Value t69467 = get(s2_36435, NM(257), SITE(42950)); less(t69467, Value((num(get(get(u_36436, NM(279), SITE(42951)), NM(258), SITE(42952))) - 0.3)), 0); })); }); !truthy(t69470) ? t69470 : Value(({ Value t69469 = get(s2_36435, NM(4), SITE(42953)); less(t69469, Value((0.7 * num(get(u_36436, NM(4), SITE(42954))))), 0); })); }); !truthy(t69471) ? t69471 : Value(!equal(get(get(u_36436, NM(279), SITE(42955)), NM(57), SITE(42956)), TX(1937))); }))) {
{
(void)({ const double t69474 = ({ Value t69473 = get(u_36436, NM(127), SITE(42957)); Jmax(num(t69473), num(({ const Value t69472[] = {u_36436, get(s2_36435, NM(257), SITE(42958))}; call(G.lean2_3802, undefined, t69472, uint32_t(2)); }))); }); set(s2_36435, NM(127), Value(t69474), SITE(42959)); t69474; });
(void)({ const double t69475 = Jmax(0.5, (num(mid5_36438) - num(get(s2_36435, NM(127), SITE(42960))))); set(s2_36435, NM(1006), Value(t69475), SITE(42961)); t69475; });
(void)({ const bool t69476 = true; set(s2_36435, NM(1784), Value(t69476), SITE(42962)); t69476; });
return undefined;
}
}
if (({ Value t69477 = get(s2_36435, NM(4), SITE(42963)); less(t69477, Value((0.82 * num(get(u_36436, NM(4), SITE(42964))))), 0); })) {
{
(void)({ const double t69480 = ({ Value t69479 = get(s2_36435, NM(1006), SITE(42965)); Jmin(num(t69479), ({ Value t69478 = get(u_36436, NM(1006), SITE(42966)); (num(t69478) * (less(get(s2_36435, NM(4), SITE(42967)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_36435, NM(1006), Value(t69480), SITE(42968)); t69480; });
(void)({ const double t69481 = (num(mid5_36438) - (num(get(s2_36435, NM(1006), SITE(42969))) / 2.0)); set(s2_36435, NM(127), Value(t69481), SITE(42970)); t69481; });
}
} else {
{
(void)({ const Value t69482 = get(u_36436, NM(1006), SITE(42971)); set(s2_36435, NM(1006), t69482, SITE(42972)); t69482; });
(void)({ const Value t69483 = get(u_36436, NM(127), SITE(42973)); set(s2_36435, NM(127), t69483, SITE(42974)); t69483; });
}
}
return undefined;
}
// function 113388
Value w4416(const Call& c) { (void)c;     Value s2_37157 = c[0]; 
return ({ Value t70608 = get(s2_37157, NM(127), SITE(43908)); add(t70608, get(s2_37157, NM(1006), SITE(43909))); });
}
// foot8 114768
Value f4522(Value g_37772, Value S37_37738, Value low9_37768, double a2_37725, Value b_37726, Value sc_37720, Value s2_37764, Value S03_37724, Value cache2_37727, Value out10_37722) { Globals& G = *now_; 
if (truthy(({ const bool t71960 = less(element(g_37772, 1.0), Value(13.0), 0); t71960 ? Value(t71960) : get(S37_37738, NM(279), SITE(44805)); }))) {
return Value(0.0);
}
Value k_37773 = ({ double t71961 = (num(element(g_37772, 0.0)) * 100.0); add(Value(t71961), element(g_37772, 1.0)); });
Value v_37774 = ({ const Value t71962 = low9_37768; ({ const Value t71963[] = {k_37773}; invoke(t71962, NM(197), SITE(44806), t71963, uint32_t(1)); }); });
if (({ Value t71964 = v_37774; equal(t71964, ({ 0.0; undefined; })); })) {
{
Value X_37775 = ({ const Value t71965[] = {element(g_37772, 0.0), Value(a2_37725), Value((num(b_37726) - 0.01))}; call(G.clamp4_256, undefined, t71965, uint32_t(3)); }); Value p_37776 = f4534(X_37775, cache2_37727, sc_37720, S03_37724, out10_37722);
(void)({ const Value t71966 = low9_37768; ({ const Value t71967[] = {k_37773, (v_37774 = Value(({ Value t71970 = ({ const Value t71968 = sc_37720; ({ const Value t71969[] = {p_37776, s2_37764, Value(std::fabs(num(f4521(element(g_37772, 1.0), s2_37764)))), add(S03_37724, X_37775)}; invoke(t71968, NM(1203), SITE(44807), t71969, uint32_t(4)); }); }); (num(t71970) - num(get(p_37776, NM(221), SITE(44808)))); })))}; invoke(t71966, NM(200), SITE(44809), t71967, uint32_t(2)); }); });
}
}
return v_37774;
}
// function 114844
Value w4544(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_37722 = c.fn->held_()[0]; const Value cache2_37727 = c.fn->held_()[1]; const Value sc_37720 = c.fn->held_()[2]; const Value S03_37724 = c.fn->held_()[3];  Value v_37913 = c[0]; 
return ({ Value t72054 = element(v_37913, 0.0); double t72055 = ({ double t72053 = (G.EL2_3891 - 0.15); (t72053 - num(element(v_37913, 2.0))); }); f4535(t72054, Value(t72055), element(v_37913, 1.0), out10_37722, cache2_37727, sc_37720, S03_37724); });
}
// function 115049
Value w4562(const Call& c) { (void)c;     Value v_38074 = c[0]; 
return Value((num(v_38074) / 255.0));
}
// uH 119051
Value f4753(Value p_39179, Value xH_39105, double kH_39104, double S37_39075, double yH_39106, double zH_39102, double TT_39077) { 
return listed({Value((num(add(xH_39105, Value((num(element(p_39179, 0.0)) * kH_39104)))) / S37_39075)), Value(((yH_39106 - ((num(element(p_39179, 2.0)) - zH_39102) * kH_39104)) / TT_39077))});
}
Value w4753(const Call& c) { (void)c; const Value xH_39105 = c.fn->held_()[0]; const double kH_39104 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double yH_39106 = num(c.fn->held_()[3]); const double zH_39102 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]); return Value(f4753(c[0], xH_39105, kH_39104, S37_39075, yH_39106, zH_39102, TT_39077)); }
// function 119185
Value w4776(const Call& c) { (void)c;     Value p_39356 = c[0]; Value q2_39357 = c[1]; 
return Value((num(p_39356) - num(q2_39357)));
}
// f3 119304
Value w4805(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39478 = c[0]; 
return ({ Value t74867 = element(p_39478, 0.0); f4769(t74867, element(p_39478, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// function 119480
Value w4851(const Call& c) { (void)c;   const double zH_39102 = num(c.fn->held_()[0]); const Value Ol_39089 = c.fn->held_()[1]; const Value len2_39081 = c.fn->held_()[2];  const Value t75037 = listOf(c[0]); Value y_39707 = element(t75037, 0.0); Value e_39708 = element(t75037, 1.0); 
return listed({add(Value(zH_39102), y_39707), add(f4754(add(Value(zH_39102), y_39707), Ol_39089, len2_39081), e_39708), Value((num(f4754(add(Value(zH_39102), y_39707), Ol_39089, len2_39081)) - 2.0))});
}
// rear 119915
Value w4917(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40116 = c.fn->held_()[0]; const Value low9_40120 = c.fn->held_()[1]; const double w_40119 = num(c.fn->held_()[2]); const Value near13_40123 = c.fn->held_()[3]; const Value s2_40117 = c.fn->held_()[4];  Value P15_40125 = c[0]; 
(void)({ const Value t75284 = P15_40125; ({ Arr* t75285 = array(1); spread(t75285, get(q2_40116, NM(158), SITE(46740))); const Value t75285r = invoke(t75284, NM(719), SITE(46741), t75285->a, uint32_t(t75285->n)); keep(t75285); t75285r; }); });
(void)({ const Value t75286[] = {P15_40125, Value(({ Value t75287 = element(get(q2_40116, NM(158), SITE(46742)), 0.0); (num(t75287) - (num(element(get(q2_40116, NM(158), SITE(46743)), 2.0)) * 0.3)); })), Value((num(low9_40120) - 6.0))}; call(G.below4_4039, undefined, t75286, uint32_t(3)); });
if (!equal(get(q2_40116, NM(948), SITE(46744)), Value(0.0))) {
(void)({ Arr* t75288 = array(5); t75288->push(P15_40125); t75288->push(({ const Value t75292 = ({ Value t75290; t75290 = ({ const Value t75291 = get(q2_40116, NM(948), SITE(46745)); if (t75291.none()) goto L75289; element(t75291, 1.0); }); L75289: t75290; }); !t75292.none() ? t75292 : Value((w_40119 - 5.0)); })); t75288->push(near13_40123); spread(t75288, (truthy(get(q2_40116, NM(948), SITE(46749))) ? listed({add(element(get(q2_40116, NM(948), SITE(46746)), 0.0), Value(4.0)), element(get(q2_40116, NM(948), SITE(46747)), 2.0), ({ const Value t75293 = element(get(q2_40116, NM(948), SITE(46748)), 3.0); truthy(t75293) ? t75293 : TX(387); })}) : listed({Value(17.0), Value(12.0), TX(387)}))); t75288->push(Value(true)); const Value t75288r = call(G.ears2_4041, undefined, t75288->a, uint32_t(t75288->n)); keep(t75288); t75288r; });
}
(void)({ const Value t75294 = P15_40125; ({ const Value t75295[] = {({ const Value t75296[] = {s2_40117}; call(G.shell2_4030, undefined, t75296, uint32_t(1)); })}; invoke(t75294, NM(202), SITE(46750), t75295, uint32_t(1)); }); });
bool own9_40126 = equal(({ Value t75298; t75298 = ({ const Value t75299 = get(q2_40116, NM(95), SITE(46751)); if (t75299.none()) goto L75297; element(t75299, 2.0); }); L75297: t75298; }), TX(387));
if (own9_40126) {
(void)({ Arr* t75300 = array(2); t75300->push(P15_40125); spread(t75300, get(q2_40116, NM(95), SITE(46752))); const Value t75300r = call(G.bump2_7255, undefined, t75300->a, uint32_t(t75300->n)); keep(t75300); t75300r; });
}
(void)({ const Value t75301[] = {P15_40125, ({ const Value t75302[] = {s2_40117}; call(G.shell2_4030, undefined, t75302, uint32_t(1)); }), Value(function(w4918, "", 0, {q2_40116, P15_40125}, 2))}; call(G.inside9_4032, undefined, t75301, uint32_t(3)); });
(void)f4899(P15_40125, s2_40117, ({ const Value t75303 = get(q2_40116, NM(164), SITE(46753)); !t75303.none() ? t75303 : Value(1.0); }));
if (truthy(({ const Value t75304 = get(q2_40116, NM(95), SITE(46754)); !truthy(t75304) ? t75304 : Value(!own9_40126); }))) {
(void)({ Arr* t75305 = array(2); t75305->push(P15_40125); spread(t75305, get(q2_40116, NM(95), SITE(46755))); const Value t75305r = call(G.bump2_7255, undefined, t75305->a, uint32_t(t75305->n)); keep(t75305); t75305r; });
}
if (truthy(get(q2_40116, NM(898), SITE(46756)))) {
for (Walk t75306(get(q2_40116, NM(898), SITE(46757))); t75306.next();) { const Value t75307 = listOf(t75306.now()); Value x_40127 = element(t75307, 0.0); Value r_40128 = element(t75307, 2.0);
(void)({ const Value t75308[] = {P15_40125, x_40127, Value((num(low9_40120) - 0.4)), r_40128}; call(G.pipe2_4040, undefined, t75308, uint32_t(4)); });
}
}
if (truthy(get(q2_40116, NM(299), SITE(46758)))) {
{
Value v_40129 = get(q2_40116, NM(299), SITE(46759)); Value d_40130 = ({ Arr* t75309 = array(1); spread(t75309, v_40129); const Value t75309r = call(G.pan2_4027, undefined, t75309->a, uint32_t(t75309->n)); keep(t75309); t75309r; });
(void)({ Value t75312 = element(v_40129, 0.0); Value t75313 = ({ Value t75311 = element(v_40129, 2.0); add(t75311, ({ const Value t75310 = element(v_40129, 6.0); truthy(t75310) ? t75310 : Value(0.0); })); }); f4901(P15_40125, d_40130, t75312, t75313, get(q2_40116, NM(1871), SITE(46760))); });
if (!equal(get(q2_40116, NM(435), SITE(46761)), Value(0.0))) {
{ Value y_40131 = add(element(v_40129, 0.0), Value(6.0));
for (; ({ Value t75315 = y_40131; less(t75315, Value((num(element(v_40129, 2.0)) - 4.0)), 0); }); (void)(y_40131 = add(y_40131, Value(4.2)))) {
(void)({ const Value t75316 = P15_40125; ({ const Value t75317[] = {glue({TX(260), Value(((-num(element(v_40129, 1.0))) * 0.72)), TX(1), ({ const Value t75318[] = {y_40131}; call(G.N4_4022, undefined, t75318, uint32_t(1)); }), TX(241), Value((num(element(v_40129, 1.0)) * 0.72)), TX(1), ({ const Value t75319[] = {y_40131}; call(G.N4_4022, undefined, t75319, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t75316, NM(204), SITE(46762), t75317, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_40116, NM(944), SITE(46763)))) {
(void)({ const Value t75320 = P15_40125; ({ const Value t75321[] = {glue({TX(2598), add(element(v_40129, 0.0), Value(1.0)), TX(241), Value((num(element(v_40129, 1.0)) * 0.62)), TX(1), add(element(v_40129, 0.0), Value(4.0))}), Value(1.1), TX(242), Value(0.95)}; invoke(t75320, NM(204), SITE(46764), t75321, uint32_t(4)); }); });
}
}
}
(void)({ const Value t75322 = q2_40116; ({ const Value t75323[] = {P15_40125}; invoke(t75322, NM(653), SITE(46765), t75323, uint32_t(1)); }); });
if (truthy(get(q2_40116, NM(631), SITE(46766)))) {
(void)({ Arr* t75324 = array(2); t75324->push(P15_40125); spread(t75324, get(q2_40116, NM(631), SITE(46767))); const Value t75324r = call(G.plate5_7256, undefined, t75324->a, uint32_t(t75324->n)); keep(t75324); t75324r; });
}
(void)({ const Value t75325 = P15_40125; ({ const Value t75326[] = {({ const Value t75327[] = {s2_40117}; call(G.shell2_4030, undefined, t75327, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.55)}; invoke(t75325, NM(204), SITE(46768), t75326, uint32_t(4)); }); });
(void)({ Value t75329; t75329 = ({ const Value t75330 = q2_40116; const Value t75331 = get(t75330, NM(511), SITE(46769)); if (t75331.none()) goto L75328; ({ const Value t75332[] = {P15_40125, Value(1.0)}; call(t75331, t75330, t75332, uint32_t(2)); }); }); L75328: t75329; });
return undefined;
}
// function 137566
Value w4988(const Call& c) { Globals& G = *now_; (void)c;     Value e_40504 = c[0]; 
return Value(!truthy(({ const Value t76470 = G.SPECIAL_4403; ({ const Value t76471[] = {element(e_40504, 1.0)}; invoke(t76470, NM(58), SITE(47302), t76471, uint32_t(1)); }); })));
}
// function 137895
Value w5000(const Call& c) { (void)c;     Value h4_40558 = c[0]; 
return listed({add(get(h4_40558, NM(126), SITE(47348)), Value(20.0)), Value((num(get(h4_40558, NM(127), SITE(47349))) - 20.0))});
}
// arch4 139962
Value f5029(double d_40871, Value c2_40872, Value x_40848, Value X_40850, Value T5_40854, double m3_40858, double r_40859, Value Y_40851, double F7_40852) { Globals& G = *now_; 
(void)({ const Value t77166 = ({ const Value t77165[] = {c2_40872}; call(G.css6_4542, undefined, t77165, uint32_t(1)); }); set(x_40848, NM(27), t77166, SITE(47802)); t77166; });
(void)({ const Value t77167 = x_40848; invoke(t77167, NM(180), SITE(47803), nullptr, uint32_t(0)); });
(void)({ const Value t77168 = x_40848; ({ const Value t77169[] = {({ const Value t77170[] = {get(T5_40854, NM(204), SITE(47804)), Value(d_40871)}; call(X_40850, undefined, t77170, uint32_t(2)); }), f5027(d_40871, 0.0, Y_40851, F7_40852)}; invoke(t77168, NM(187), SITE(47805), t77169, uint32_t(2)); }); });
{ double i_40873 = 0.0;
for (; (i_40873 <= 12.0); (i_40873 = (i_40873 + 1.0))) {
{
double a2_40874 = ((M_PI * i_40873) / 12.0);
(void)({ const Value t77172 = x_40848; ({ const Value t77173[] = {({ const Value t77174[] = {Value((m3_40858 + (((({ Value t77175 = get(T5_40854, NM(204), SITE(47806)); less(t77175, get(T5_40854, NM(158), SITE(47807)), 0); }) ? (-1.0) : 1.0) * r_40859) * std::cos(a2_40874)))), Value(d_40871)}; call(X_40850, undefined, t77174, uint32_t(2)); }), f5027(d_40871, (2.75 + (2.95 * std::sin(a2_40874))), Y_40851, F7_40852)}; invoke(t77172, NM(186), SITE(47808), t77173, uint32_t(2)); }); });
}
} }
(void)({ const Value t77176 = x_40848; ({ const Value t77177[] = {({ const Value t77178[] = {get(T5_40854, NM(158), SITE(47809)), Value(d_40871)}; call(X_40850, undefined, t77178, uint32_t(2)); }), f5027(d_40871, 0.0, Y_40851, F7_40852)}; invoke(t77176, NM(186), SITE(47810), t77177, uint32_t(2)); }); });
(void)({ const Value t77179 = x_40848; invoke(t77179, NM(185), SITE(47811), nullptr, uint32_t(0)); });
(void)({ const Value t77180 = x_40848; invoke(t77180, NM(182), SITE(47812), nullptr, uint32_t(0)); });
return undefined;
}
// function 142923
Value w5042(const Call& c) { (void)c;   const double s2_40987 = num(c.fn->held_()[0]);  const Value t77425 = listOf(c[0]); Value u_40994 = element(t77425, 0.0); Value v_40995 = element(t77425, 1.0); 
return listed({Value((num(u_40994) * s2_40987)), v_40995});
}
// function 147193
Value w5081(const Call& c) { (void)c;   const Value x_41304 = c.fn->held_()[0]; const Value P15_41319 = c.fn->held_()[1];  Value p_41340 = c[0]; Value n3_41341 = c[1]; 
return ({ const Value t78149 = x_41304; const Value t78150 = element(t78149, (truthy(n3_41341) ? TX(116) : TX(117))); ({ Arr* t78151 = array(1); spread(t78151, ({ Arr* t78152 = array(1); spread(t78152, p_41340); const Value t78152r = call(P15_41319, undefined, t78152->a, uint32_t(t78152->n)); keep(t78152); t78152r; })); const Value t78151r = call(t78150, t78149, t78151->a, uint32_t(t78151->n)); keep(t78151); t78151r; }); });
}
// function 147211
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_41354 = c.fn->held_()[0]; const Value g_41356 = c.fn->held_()[1]; const Value s2_41355 = c.fn->held_()[2]; const Value pale2_41358 = c.fn->held_()[3]; const Value x_41346 = c.fn->held_()[4]; const Value k_41348 = c.fn->held_()[5]; const Value cx_41349 = c.fn->held_()[6]; const Value cy_41350 = c.fn->held_()[7];  const Value t78191 = listOf(c[0]); Value X_41362 = element(t78191, 0.0); Value Y_41363 = element(t78191, 1.0); Value big3_41364 = element(t78191, 2.0); Value n3_41365 = c[1]; 
double N8_41366 = 11.0; double L3_41367 = (((22.0 + (46.0 * Jmin(1.0, num(h4_41354)))) * num(big3_41364)) * num(g_41356)); Value ray_41368 = Value(array());
{ double i_41369 = 0.0;
for (; (i_41369 < N8_41366); (i_41369 = (i_41369 + 1.0))) {
{
double a2_41370 = ({ double t78197 = (({ double t78196 = i_41369; (t78196 + (0.7 * num(({ const Value t78193[] = {Value(({ double t78195 = ({ double t78194 = i_41369; (t78194 + (num(n3_41365) * 31.0)); }); (t78195 + (num(element(s2_41355, 5.0)) * 9.0)); }))}; call(G.rand_4726, undefined, t78193, uint32_t(1)); })))); }) / N8_41366); (t78197 * G.TAU63_4723); }); double l_41371 = (L3_41367 * (0.45 + (0.75 * num(({ const Value t78198[] = {Value(({ double t78200 = ({ double t78199 = (i_41369 * 3.0); (t78199 + (num(n3_41365) * 17.0)); }); (t78200 + (num(element(s2_41355, 4.0)) * 9.0)); }))}; call(G.rand_4726, undefined, t78198, uint32_t(1)); }))))); Value pts3_41372 = listed({listed({X_41362, Y_41363})});
{ double q2_41373 = 1.0;
for (; (q2_41373 < 5.0); (q2_41373 = (q2_41373 + 1.0))) {
(void)({ const Value t78202 = pts3_41372; ({ const Value t78203[] = {listed({add(X_41362, Value((({ double t78206 = (std::cos((a2_41370 + ((num(({ const Value t78204[] = {add(Value(({ double t78205 = (i_41369 * 7.0); (t78205 + q2_41373); })), n3_41365)}; call(G.rand_4726, undefined, t78204, uint32_t(1)); })) - 0.5) * 0.28))) * l_41371); (t78206 * q2_41373); }) / 4.0))), add(Y_41363, Value((({ double t78209 = (std::sin((a2_41370 + ((num(({ const Value t78207[] = {add(Value(({ double t78208 = (i_41369 * 9.0); (t78208 + q2_41373); })), n3_41365)}; call(G.rand_4726, undefined, t78207, uint32_t(1)); })) - 0.5) * 0.28))) * l_41371); (t78209 * q2_41373); }) / 4.0)))})}; invoke(t78202, NM(2), SITE(48441), t78203, uint32_t(1)); }); });
} }
(void)({ const Value t78210 = ray_41368; ({ const Value t78211[] = {pts3_41372}; invoke(t78210, NM(2), SITE(48442), t78211, uint32_t(1)); }); });
}
} }
for (Walk t78212(listed({listed({Value(0.12), TX(2708), Value(0.2)}), listed({Value(0.0), glue({TX(94), pale2_41358, TX(1), add(pale2_41358, Value(6.0)), TX(1), add(pale2_41358, Value(10.0)), TX(2709)}), Value(0.13)})})); t78212.next();) { const Value t78213 = listOf(t78212.now()); Value o_41374 = element(t78213, 0.0); Value c2_41375 = element(t78213, 1.0); Value W9_41376 = element(t78213, 2.0);
{
(void)({ const Value t78214 = c2_41375; set(x_41346, NM(179), t78214, SITE(48443)); t78214; });
(void)({ const double t78215 = Jmax(0.6, (num(W9_41376) * num(k_41348))); set(x_41346, NM(183), Value(t78215), SITE(48444)); t78215; });
(void)({ const Value t78216 = x_41346; invoke(t78216, NM(180), SITE(48445), nullptr, uint32_t(0)); });
for (Walk t78217(ray_41368); t78217.next();) { Value r_41377 = t78217.now();
(void)({ const Value t78218 = r_41377; ({ const Value t78219[] = {Value(function(w5086, "", 2, {x_41346, o_41374, cx_41349, k_41348, cy_41350}, 2))}; invoke(t78218, NM(21), SITE(48446), t78219, uint32_t(1)); }); });
}
{ double q2_41381 = 1.0;
for (; (q2_41381 < 4.0); (q2_41381 = (q2_41381 + 1.0))) {
{ double i_41382 = 0.0;
for (; (i_41382 < N8_41366); (i_41382 = (i_41382 + 1.0))) {
if (less(({ const Value t78222[] = {add(Value(({ double t78223 = (i_41382 * 13.0); (t78223 + (q2_41381 * 5.0)); })), n3_41365)}; call(G.rand_4726, undefined, t78222, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_41383 = ({ Value t78224 = element(ray_41368, i_41382); element(t78224, q2_41381); }); Value b_41384 = ({ Value t78225 = element(ray_41368, Jmod((i_41382 + 1.0), N8_41366)); element(t78225, q2_41381); });
(void)({ const Value t78226 = x_41346; ({ Arr* t78227 = array(1); spread(t78227, ({ Value t78228 = add(element(a2_41383, 0.0), o_41374); f5084(t78228, Value((num(element(a2_41383, 1.0)) - num(o_41374))), cx_41349, k_41348, cy_41350); })); const Value t78227r = invoke(t78226, NM(187), SITE(48447), t78227->a, uint32_t(t78227->n)); keep(t78227); t78227r; }); });
(void)({ const Value t78229 = x_41346; ({ Arr* t78230 = array(1); spread(t78230, ({ Value t78231 = add(element(b_41384, 0.0), o_41374); f5084(t78231, Value((num(element(b_41384, 1.0)) - num(o_41374))), cx_41349, k_41348, cy_41350); })); const Value t78230r = invoke(t78229, NM(186), SITE(48448), t78230->a, uint32_t(t78230->n)); keep(t78230); t78230r; }); });
}
}
} }
} }
(void)({ const Value t78232 = x_41346; invoke(t78232, NM(184), SITE(48449), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t78233 = glue({TX(94), pale2_41358, TX(1), add(pale2_41358, Value(6.0)), TX(1), add(pale2_41358, Value(10.0)), TX(298)}); set(x_41346, NM(27), t78233, SITE(48450)); t78233; });
(void)({ const Value t78234 = x_41346; invoke(t78234, NM(180), SITE(48451), nullptr, uint32_t(0)); });
{ double i_41385 = 0.0;
for (; (i_41385 < N8_41366); (i_41385 = (i_41385 + 1.0))) {
{
Value r_41386 = element(element(ray_41368, i_41385), 1.0);
(void)({ const Value t78236 = x_41346; const Value t78237 = element(t78236, (truthy(i_41385) ? TX(116) : TX(117))); ({ Arr* t78238 = array(1); spread(t78238, ({ Value t78239 = add(X_41362, Value(((num(element(r_41386, 0.0)) - num(X_41362)) * 0.5))); f5084(t78239, add(Y_41363, Value(((num(element(r_41386, 1.0)) - num(Y_41363)) * 0.5))), cx_41349, k_41348, cy_41350); })); const Value t78238r = call(t78237, t78236, t78238->a, uint32_t(t78238->n)); keep(t78238); t78238r; }); });
}
} }
(void)({ const Value t78240 = x_41346; invoke(t78240, NM(182), SITE(48452), nullptr, uint32_t(0)); });
return undefined;
}
// function 147268
Value w5088(const Call& c) { (void)c;     Value v_41418 = c[0]; 
return Value(((num(v_41418) * 0.98) + 6.0));
}
// wide4 148479
Value f5113(double cx_41495, double cy_41496, double rx_41497, double ry_41498, Value list5_41499, Value x_41478) { 
(void)({ const Value t78488 = x_41478; invoke(t78488, NM(35), SITE(48667), nullptr, uint32_t(0)); });
(void)({ const Value t78489 = x_41478; ({ const Value t78490[] = {Value(cx_41495), Value(cy_41496)}; invoke(t78489, NM(201), SITE(48668), t78490, uint32_t(2)); }); });
(void)({ const Value t78491 = x_41478; ({ const Value t78492[] = {Value(1.0), Value((ry_41498 / rx_41497))}; invoke(t78491, NM(176), SITE(48669), t78492, uint32_t(2)); }); });
Value g2_41500 = ({ const Value t78493 = x_41478; ({ const Value t78494[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_41497)}; invoke(t78493, NM(44), SITE(48670), t78494, uint32_t(6)); }); });
for (Walk t78495(list5_41499); t78495.next();) { const Value t78496 = listOf(t78495.now()); Value t_41501 = element(t78496, 0.0); Value c3_41502 = element(t78496, 1.0);
(void)({ const Value t78497 = g2_41500; ({ const Value t78498[] = {t_41501, c3_41502}; invoke(t78497, NM(45), SITE(48671), t78498, uint32_t(2)); }); });
}
(void)({ const Value t78499 = g2_41500; set(x_41478, NM(27), t78499, SITE(48672)); t78499; });
(void)({ const Value t78500 = x_41478; ({ const Value t78501[] = {Value((-rx_41497)), Value((-rx_41497)), Value((2.0 * rx_41497)), Value((2.0 * rx_41497))}; invoke(t78500, NM(46), SITE(48673), t78501, uint32_t(4)); }); });
(void)({ const Value t78502 = x_41478; invoke(t78502, NM(40), SITE(48674), nullptr, uint32_t(0)); });
return undefined;
}
// function 158794
Value w5208(const Call& c) { (void)c;     Value n3_42004 = c[0]; Value x2_42005 = c[1]; 
return add(n3_42004, get(x2_42005, NM(2036), SITE(49547)));
}
// begin 158489
Value w5245(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41777 = c.fn->held_()[6]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_42096 = c[0]; Value id_42097 = c[1]; Value eid_42098 = c[2]; 
(void)({ const Value t79679[] = {s2_42096}; call(free4_41816, undefined, t79679, uint32_t(1)); });
Value c2_42099 = ({ const Value t79680[] = {s2_42096, id_42097}; call(own9_41791->v, undefined, t79680, uint32_t(2)); }); Value e_42100 = ({ const Value t79681 = f5211(s2_42096); ({ const Value t79682[] = {Value(function(w5246, "", 1, {eid_42098}, 2))}; invoke(t79681, NM(381), SITE(49736), t79682, uint32_t(1)); }); });
(void)({ const Value t79683[] = {e_42100, TX(2996)}; call(need3_41787, undefined, t79683, uint32_t(2)); });
(void)f5237(s2_42096, c2_42099, get(e_42100, NM(164), SITE(49737)), need3_41787, stamp3_41790);
(void)({ const Value t79684[] = {({ const Value t79688 = ({ const Value t79687 = ({ const Value t79686 = ({ const Value t79685[] = {s2_42096, c2_42099}; call(ready7_41792->v, undefined, t79685, uint32_t(2)); }); truthy(t79686) ? t79686 : Value(less(get(c2_42099, NM(1917), SITE(49738)), Value(0.0), 2)); }); truthy(t79687) ? t79687 : Value(less(get(c2_42099, NM(1924), SITE(49739)), Value(0.0), 2)); }); truthy(t79688) ? t79688 : Value(less(get(c2_42099, NM(1999), SITE(49740)), Value(0.0), 2)); }), TX(2883)}; call(need3_41787, undefined, t79684, uint32_t(2)); });
(void)({ const Value t79689[] = {Value(!truthy(get(c2_42099, NM(2037), SITE(49741)))), TX(2896)}; call(need3_41787, undefined, t79689, uint32_t(2)); });
(void)({ const Value t79690[] = {Value(({ Value t79694 = ({ Value t79692; t79692 = ({ const Value t79693 = get(s2_42096, NM(2038), SITE(49742)); if (t79693.none()) goto L79691; get(t79693, NM(132), SITE(49743)); }); L79691: t79692; }); !equal(t79694, get(c2_42099, NM(50), SITE(49744))); })), TX(2913)}; call(need3_41787, undefined, t79690, uint32_t(2)); });
(void)({ const Value t79695[] = {Value(!truthy(get(c2_42099, NM(2039), SITE(49745)))), TX(2929)}; call(need3_41787, undefined, t79695, uint32_t(2)); });
(void)({ const Value t79696[] = {Value(less(get(s2_42096, NM(2036), SITE(49746)), Value(0.0), 1)), TX(2997)}; call(need3_41787, undefined, t79696, uint32_t(2)); });
Value again4_42101 = ({ Value t79698; t79698 = ({ const Value t79699 = get(e_42100, NM(663), SITE(49747)); if (t79699.none()) goto L79697; get(t79699, NM(300), SITE(49748)); }); L79697: t79698; });
if (truthy(again4_42101)) {
(void)({ const Value t79700[] = {s2_42096, Value(G.GASKETS_5026)}; call(cash3_41785->v, undefined, t79700, uint32_t(2)); });
}
(void)({ Value t79704 = get(s2_42096, NM(643), SITE(49750)); ({ const Value t79703 = ({ const Value t79701 = f5211(s2_42096); ({ const Value t79702[] = {Value(function(w5247, "", 1, {e_42100}, 2))}; invoke(t79701, NM(53), SITE(49749), t79702, uint32_t(1)); }); }); set(t79704, NM(2048), t79703, SITE(49751)); t79703; }); });
(void)f5235(s2_42096, c2_42099, e_42100, bodily_41838, OWNED2_41837, FAULTS2_41780);
if (truthy(get(e_42100, NM(663), SITE(49752)))) {
{
(void)({ Value t79708 = get(c2_42099, NM(478), SITE(49756)); ({ const Value t79707 = ({ const Value t79705 = get(get(e_42100, NM(663), SITE(49753)), NM(1004), SITE(49754)); ({ const Value t79706[] = {Value(function(w5248, "", 1, {}, 2))}; invoke(t79705, NM(53), SITE(49755), t79706, uint32_t(1)); }); }); set(t79708, NM(1004), t79707, SITE(49757)); t79707; }); });
if (truthy(again4_42101)) {
{
(void)({ const Value t79709[] = {s2_42096, Value((-G.GASKETS_5026)), TX(2991)}; call(pay2_41784->v, undefined, t79709, uint32_t(3)); });
(void)({ Value t79716 = get(c2_42099, NM(478), SITE(49762)); ({ const Value t79715 = ({ const Value t79713 = ({ const Value t79711 = get(({ Value t79710 = G.KITS_122; element(t79710, get(e_42100, NM(164), SITE(49758))); }), NM(789), SITE(49759)); ({ const Value t79712[] = {Value(function(w5249, "", 1, {}, 2))}; invoke(t79711, NM(16), SITE(49760), t79712, uint32_t(1)); }); }); ({ const Value t79714[] = {Value(function(w5250, "", 1, {}, 2))}; invoke(t79713, NM(53), SITE(49761), t79714, uint32_t(1)); }); }); set(t79716, NM(1004), t79715, SITE(49763)); t79715; }); });
}
}
}
}
(void)({ const Value t79717 = made(SHAPE(770), {TX(2814), (truthy(again4_42101) ? TX(2822) : TX(2815)), Value((truthy(again4_42101) ? 4.0 : 1.0)), Value(0.0)}); set(c2_42099, NM(1995), t79717, SITE(49764)); t79717; });
(void)({ const Value t79718 = get(K_41777, NM(2055), SITE(49765)); ({ const Value t79719[] = {s2_42096, id_42097}; invoke(t79718, NM(2056), SITE(49766), t79719, uint32_t(2)); }); });
return undefined;
}
// function 160776
Value w5401(const Call& c) { (void)c;   Box* i_42607 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_42609 = c[0]; 
return Value(({ Value t81206 = get(get(l_42609, NM(1072), SITE(51076)), NM(141), SITE(51077)); equal(t81206, i_42607->v); }));
}
// function 162065
Value w5452(const Call& c) { (void)c;     Value x_42792 = c[0]; 
return get(x_42792, NM(146), SITE(51715));
}
// function 162917
Value w5547(const Call& c) { (void)c;     Value x_43130 = c[0]; Value y_43131 = c[1]; 
return Value(({ const double t83430 = ({ bool t83428 = !!truthy(get(x_43130, NM(706), SITE(53315))); (double(t83428) - double(!!truthy(get(y_43131, NM(706), SITE(53316))))); }); truthy(t83430) ? t83430 : ({ Value t83429 = get(y_43131, NM(2241), SITE(53317)); (num(t83429) - num(get(x_43130, NM(2241), SITE(53318)))); }); }));
}
// rick 163819
Value f5594(Value p_43301, double g_43302, bool out10_43303, Value dim15_43304) { Globals& G = *now_; 
double k_43305 = 0.13; double x_43306 = ((out10_43303 ? 0.17 : 0.05) - (num(get(element(G.ART_971, 22.0), NM(665), SITE(53626))) * k_43305)); double y_43307 = (g_43302 * 0.55); double tail3_43308 = (x_43306 + (num(get(element(G.ART_971, 22.0), NM(665), SITE(53627))) * k_43305));
(void)({ const Value t83859 = p_43301; ({ const Value t83860[] = {Value(22.0), Value(x_43306), Value(y_43307), Value(k_43305), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t83859, NM(1072), SITE(53628), t83860, uint32_t(5)); }); });
if (!out10_43303) {
return undefined;
}
(void)({ const Value t83861 = p_43301; ({ const Value t83862[] = {listed({listed({Value((tail3_43308 - 0.002)), Value((y_43307 + 0.034))}), listed({Value((tail3_43308 + 0.012)), Value((y_43307 + 0.034))}), listed({Value((tail3_43308 + 0.01)), Value((y_43307 + 0.088))}), listed({Value((tail3_43308 + 0.002)), Value((y_43307 + 0.092))})}), TX(472), Value(0.0)}; invoke(t83861, NM(254), SITE(53629), t83862, uint32_t(3)); }); });
(void)({ const Value t83863 = p_43301; ({ const Value t83864[] = {listed({listed({Value((tail3_43308 + 0.003)), Value((y_43307 + 0.092))}), listed({Value((tail3_43308 - 0.05)), Value((y_43307 + 0.112))})}), ({ const Value t83865[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_43304, undefined, t83865, uint32_t(1)); }), Value(0.008)}; invoke(t83863, NM(204), SITE(53630), t83864, uint32_t(3)); }); });
(void)({ const Value t83866 = p_43301; ({ const Value t83867[] = {listed({listed({Value((tail3_43308 + 0.012)), Value((y_43307 + 0.088))}), listed({Value((tail3_43308 - 0.03)), Value((y_43307 + 0.105))})}), TX(488), Value(0.003)}; invoke(t83866, NM(204), SITE(53631), t83867, uint32_t(3)); }); });
(void)({ const Value t83868 = p_43301; ({ const Value t83869[] = {Value((tail3_43308 - 0.115)), Value((y_43307 - 0.004)), Value(0.085), Value(0.012), ({ const Value t83870[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_43304, undefined, t83870, uint32_t(1)); }), Value(0.0)}; invoke(t83868, NM(158), SITE(53632), t83869, uint32_t(6)); }); });
(void)({ const Value t83871 = p_43301; ({ const Value t83872[] = {Value((tail3_43308 - 0.073)), Value((y_43307 + 0.008)), Value(function(w5595, "", 1, {}, 2)), Value(0.0), Value(k_43305)}; invoke(t83871, NM(458), SITE(53633), t83872, uint32_t(5)); }); });
return undefined;
}
// function 164935
Value w5704(const Call& c) { (void)c;   const Value t_43677 = c.fn->held_()[0];  Value q2_43685 = c[0]; 
return Value((less(t_43677, q2_43685, 0) ? 0.0 : std::exp(((-(num(t_43677) - num(q2_43685))) * 14.0))));
}
// function 165273
Value w5726(const Call& c) { (void)c;   const Value f3_43788 = c.fn->held_()[0]; const double rot_43789 = num(c.fn->held_()[1]); const double sc_43790 = num(c.fn->held_()[2]);  Value p2_43791 = c[0]; 
return ({ const Value t84858 = p2_43791; ({ const Value t84859[] = {Value(0.0), Value(0.0), f3_43788, Value(rot_43789), Value(sc_43790)}; invoke(t84858, NM(458), SITE(54256), t84859, uint32_t(5)); }); });
}
// function 165517
Value w5760(const Call& c) { (void)c;   const Value p2_43867 = c.fn->held_()[0]; const double h4_43854 = num(c.fn->held_()[1]); const Value t_43856 = c.fn->held_()[2]; const Value d_43857 = c.fn->held_()[3];  const Value t85140 = listOf(c[0]); Value a2_43873 = element(t85140, 0.0); Value c2_43874 = element(t85140, 1.0); Value n3_43875 = c[1]; 
return ({ const Value t85141 = p2_43867; ({ const Value t85142[] = {a2_43873, Value((h4_43854 * 0.47)), Value(function(w5761, "", 1, {n3_43875, c2_43874, d_43857}, 2)), Value((std::sin(num(add(Value((num(t_43856) * 1.3)), n3_43875))) * 0.1))}; invoke(t85141, NM(458), SITE(54379), t85142, uint32_t(4)); }); });
}
// view 168110
Value w5925(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44413 = c.fn->held_()[0];  Value t_44417 = c[0]; 
return (less(t_44417, Value(7.6), 0) ? listed({X_44413, Value(0.95), ({ const Value t86788[] = {Value(1.55), Value(1.85), ({ const Value t86789[] = {t_44417, Value(0.0), Value(6.0)}; call(G.S19_5543, undefined, t86789, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86788, uint32_t(3)); })}) : (less(t_44417, Value(12.9), 0) ? listed({({ const Value t86790[] = {add(X_44413, Value(0.02)), Value((num(X_44413) - 0.28)), ({ const Value t86791[] = {t_44417, Value(10.0), Value(11.2)}; call(G.S19_5543, undefined, t86791, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86790, uint32_t(3)); }), ({ const Value t86792[] = {Value(0.66), Value(0.36), ({ const Value t86793[] = {t_44417, Value(10.0), Value(11.2)}; call(G.S19_5543, undefined, t86793, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86792, uint32_t(3)); }), ({ const Value t86794[] = {Value(6.0), Value(8.0), ({ const Value t86795[] = {t_44417, Value(10.0), Value(11.2)}; call(G.S19_5543, undefined, t86795, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86794, uint32_t(3)); })}) : listed({Value((num(X_44413) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 168119
Value w5929(const Call& c) { (void)c;   const Value t_44418 = c.fn->held_()[0]; const Value X_44413 = c.fn->held_()[1]; const Value u_44419 = c.fn->held_()[2];  Value p_44423 = c[0]; 
if (less(t_44418, Value(12.9), 1)) {
(void)({ const Value t86816 = p_44423; ({ const Value t86817[] = {add(X_44413, Value(1.35)), Value(0.0), Value(function(w5930, "", 1, {}, 2))}; invoke(t86816, NM(458), SITE(55265), t86817, uint32_t(3)); }); });
} else {
(void)({ const Value t86818 = p_44423; ({ const Value t86819[] = {X_44413, Value(0.122), Value(function(w5931, "", 1, {u_44419, t_44418}, 2))}; invoke(t86818, NM(458), SITE(55266), t86819, uint32_t(3)); }); });
}
return undefined;
}
// function 168175
Value w5952(const Call& c) { (void)c;     Value p2_44463 = c[0]; 
return f1880(p2_44463, undefined);
}
// sink 168351
Value f5984(Value t_44578, double dead2_44573) { Globals& G = *now_; 
return ({ const Value t87179[] = {Value((-0.05)), Value(G.CHIN_5564), Value(Jpow(num(({ const Value t87180[] = {Value((((num(t_44578) - dead2_44573) + 0.2) / 1.1))}; call(G.clamp40_5539, undefined, t87180, uint32_t(1)); })), 2.0))}; call(G.mix25_5538, undefined, t87179, uint32_t(3)); });
}
// at 168398
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const double dies_44610 = num(c.fn->held_()[0]); const Value X_44609 = c.fn->held_()[1]; const Value G17_44608 = c.fn->held_()[2]; const Value d_44606 = c.fn->held_()[3]; const Value pitch_44614 = c.fn->held_()[4]; const double len2_44611 = num(c.fn->held_()[5]);  Value t_44617 = c[0]; 
Value run9_44618 = ({ const Value t87224[] = {t_44617, Value(0.6), Value(dies_44610)}; call(G.on6_5544, undefined, t87224, uint32_t(3)); }); Value bad_44619 = ({ const Value t87225[] = {t_44617, Value((dies_44610 - 1.6)), Value(dies_44610)}; call(G.on6_5544, undefined, t87225, uint32_t(3)); }); double hop2_44620 = Jmax(0.0, (1.0 - (std::fabs((num(t_44617) - dies_44610)) * 7.0))); double j_44621 = (truthy(run9_44618) ? ({ double t87226 = (truthy(bad_44619) ? 0.016 : 0.007); (t87226 * std::sin((num(t_44617) * (truthy(bad_44619) ? 47.0 : 83.0)))); }) : 0.0); Value y_44622 = ({ Value t87227 = listed({listed({Value(0.0), X_44609, TX(1086)}), listed({Value(3.4), X_44609, TX(4476)}), listed({Value((dies_44610 + 0.4)), X_44609, TX(70)}), listed({Value(10.6), Value((num(X_44609) - 0.3)), TX(4152)}), listed({Value(12.0), Value((num(X_44609) - 0.3)), TX(999)}), listed({Value(14.4), Value((num(X_44609) - 0.3)), TX(1252)})}); f5679(t_44617, TX(2952), t87227, made(SHAPE(231), {Value((-1.0))})); }); Value z_44623 = ({ Value t87228 = listed({listed({Value(0.0), add(X_44609, Value(0.85)), TX(1113)}), listed({Value(3.4), add(X_44609, Value(0.85)), TX(1138)}), listed({Value((dies_44610 - 0.5)), add(X_44609, Value(0.85)), TX(70)}), listed({Value((dies_44610 + 0.4)), add(X_44609, Value(0.85)), TX(1259)}), listed({Value(11.4), add(X_44609, Value(0.85)), TX(1320)})}); f5679(t_44617, TX(2867), t87228, made(SHAPE(231), {Value((-1.0))})); });
if (equal(get(y_44622, NM(144), SITE(55527)), TX(4476))) {
{
(void)({ const Value t87229 = TX(70); set(y_44622, NM(144), t87229, SITE(55528)); t87229; });
(void)({ const Value t87230 = made(SHAPE(951), {Value(((-0.18) + (0.05 * std::sin((num(t_44617) * 9.0)))))}); set(y_44622, NM(794), t87230, SITE(55529)); t87230; });
}
}
if (truthy(({ const Value t87231[] = {t_44617, Value(10.7), Value(12.0)}; call(G.on6_5544, undefined, t87231, uint32_t(3)); }))) {
(void)({ double t87234 = (num(get(G17_44608, NM(716), SITE(55530))) - 0.02); f5680(y_44622, Value(t87234), ({ const Value t87232[] = {Value(0.3), Value(1.1), ({ const Value t87233[] = {t_44617, Value(11.3), Value(12.0)}; call(G.S19_5543, undefined, t87233, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87232, uint32_t(3)); }), undefined); });
}
return made(SHAPE(953), {({ Obj* t87235 = object(4); copyInto(t87235, ({ const Value t87236[] = {d_44606}; call(G.low7_5565, undefined, t87236, uint32_t(1)); })); t87235->put(NM(73), run9_44618); t87235->put(NM(2291), Value(j_44621)); t87235->put(NM(190), Value((num(pitch_44614) - (0.02 * hop2_44620)))); Value{t87235}; }), listed({z_44623, y_44622}), listed({({ const Value t87237[] = {d_44606, G17_44608, Value((num(pitch_44614) - (0.02 * hop2_44620))), Value(0.0), Value(j_44621), made(SHAPE(954), {Value(f5995(t_44617, dies_44610))})}; call(G.ghost_5568, undefined, t87237, uint32_t(6)); })}), ({ const Value t87240 = ({ const Value t87238 = listed({Value(9.2), Value(9.9)}); ({ const Value t87239[] = {Value(function(w5998, "", 1, {t_44617}, 2))}; invoke(t87238, NM(53), SITE(55531), t87239, uint32_t(1)); }); }); ({ const Value t87241[] = {Value(function(w5999, "", 1, {G17_44608}, 2))}; invoke(t87240, NM(16), SITE(55532), t87241, uint32_t(1)); }); }), made(SHAPE(941), {Value(({ Value t87244 = ({ const Value t87242[] = {t_44617, Value(1.6), Value(3.0)}; call(G.S19_5543, undefined, t87242, uint32_t(3)); }); (num(t87244) * (1.0 - num(({ const Value t87243[] = {t_44617, Value(12.0), Value(13.5)}; call(G.S19_5543, undefined, t87243, uint32_t(3)); })))); }))}), Value(function(w6002, "fx", 2, {t_44617, Value(dies_44610), G17_44608, d_44606, Value(len2_44611)}, 2)), listed({Value(function(w6003, "", 1, {t_44617, X_44609}, 2))})});
}
// fx 168519
Value w6050(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44749 = c.fn->held_()[0]; const double hit3_44743 = num(c.fn->held_()[1]); const Value X_44742 = c.fn->held_()[2];  Value x__44766 = c[0]; Value V5_44767 = c[1]; 
if (less(t_44749, Value((hit3_44743 + 1.4)), 0)) {
{ double n3_44768 = 0.0;
for (; (n3_44768 < 12.0); (n3_44768 = (n3_44768 + 1.0))) {
{
double q2_44769 = ((n3_44768 / 12.0) * hit3_44743); double u_44770 = ((num(t_44749) - q2_44769) / 1.5);
if (((u_44770 > 0.0) && (u_44770 < 1.0))) {
{
(void)({ Value t87471 = ({ const Value t87468 = V5_44767; ({ const Value t87469[] = {Value((num(add(X_44742, Value(f6038(Value(q2_44769), hit3_44743)))) - 0.6))}; invoke(t87468, NM(114), SITE(55702), t87469, uint32_t(1)); }); }); double t87472 = ({ Value t87470 = get(V5_44767, NM(8), SITE(55703)); (num(t87470) - ((0.1 + (u_44770 * 0.8)) * num(get(V5_44767, NM(164), SITE(55704))))); }); double t87473 = ((0.2 + (u_44770 * 0.6)) * num(get(V5_44767, NM(164), SITE(55705)))); Value t87474 = listed({Value(150.0), Value(120.0), Value(86.0)}); f69(x__44766, t87471, Value(t87472), t87473, t87474, Value((0.6 * (1.0 - u_44770))), Value(n3_44768)); });
if (truthy(Jmod(n3_44768, 2.0))) {
{
(void)({ const Value t87475 = G.SPUD__5580; set(x__44766, NM(27), t87475, SITE(55706)); t87475; });
(void)({ const Value t87476 = x__44766; invoke(t87476, NM(180), SITE(55707), nullptr, uint32_t(0)); });
(void)({ const Value t87477 = x__44766; ({ const Value t87478[] = {({ const Value t87479 = V5_44767; ({ const Value t87480[] = {({ Value t87481 = add(add(X_44742, Value(f6038(Value(q2_44769), hit3_44743))), Value((0.3 * u_44770))); add(t87481, Value((0.1 * Jmod(n3_44768, 3.0)))); })}; invoke(t87479, NM(114), SITE(55708), t87480, uint32_t(1)); }); }), Value(({ Value t87483 = get(V5_44767, NM(8), SITE(55709)); (num(t87483) - ({ double t87482 = ((((2.2 * u_44770) - ((2.3 * u_44770) * u_44770)) + 0.1) * (0.7 + (Jmod(n3_44768, 4.0) * 0.2))); (t87482 * num(get(V5_44767, NM(164), SITE(55710)))); })); })), Value((0.05 * num(get(V5_44767, NM(164), SITE(55711))))), Value(0.0), G.TAU74_5541}; invoke(t87477, NM(196), SITE(55712), t87478, uint32_t(5)); }); });
(void)({ const Value t87484 = x__44766; invoke(t87484, NM(182), SITE(55713), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// fx 168653
Value w6088(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_44865 = c.fn->held_()[0]; const Value G17_44853 = c.fn->held_()[1]; const Value t_44864 = c.fn->held_()[2];  Value x_44874 = c[0]; Value V5_44875 = c[1]; 
if (truthy(run9_44865)) {
(void)({ const Value t87688[] = {x_44874, V5_44875, G17_44853, Value(19.0), t_44864, Value(9.0), (less(t_44864, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5559, undefined, t87688, uint32_t(8)); });
}
return undefined;
}
// garage 168737
Value f6097(Value c2_44922, Value from3_44923) { Globals& G = *now_; 
const Value t87790 = c2_44922; needObject(t87790); Value G17_44924 = get(t87790, NM(452), SITE(55929)); Value col_44925 = get(({ const Value t87791[] = {get(G17_44924, NM(141), SITE(55930)), get(c2_44922, NM(1160), SITE(55931))}; call(G.paintOf_919, undefined, t87791, uint32_t(2)); }), NM(160), SITE(55932)); double A3_44926 = 1.0; double B13_44927 = 2.28; double C6_44928 = B13_44927; double D10_44929 = 3.56; Value way3_44930 = f6093(G17_44924, (A3_44926 + 0.08), B13_44927, (C6_44928 + 0.04), (D10_44929 - 0.06)); Value mid5_44931 = (truthy(get(G17_44924, NM(1005), SITE(55935))) ? add(element(get(G17_44924, NM(1005), SITE(55933)), 0.0), Value(0.1)) : Value((num(get(G17_44924, NM(160), SITE(55934))) - 0.1))); Value px3_44932 = (truthy(get(G17_44924, NM(93), SITE(55937))) ? add(get(G17_44924, NM(1996), SITE(55936)), Value(0.62)) : add(mid5_44931, Value(0.95))); Value drip2_44933 = (truthy(get(G17_44924, NM(93), SITE(55940))) ? Value((num(get(G17_44924, NM(1996), SITE(55938))) - 0.05)) : add(get(G17_44924, NM(160), SITE(55939)), Value(0.12))); double dy_44934 = (truthy(get(G17_44924, NM(93), SITE(55943))) ? (num(get(G17_44924, NM(455), SITE(55941))) * 0.74) : Jmin((num(get(G17_44924, NM(455), SITE(55942))) * 0.66), 1.5));
return made(SHAPE(986), {TX(143), Value(5.0), listed({Value(A3_44926), Value(D10_44929)}), listed({Value(A3_44926), Value(B13_44927), Value(D10_44929)}), Value(function(w6098, "view", 1, {Value(A3_44926), px3_44932, G17_44924, Value(D10_44929), drip2_44933, Value(dy_44934)}, 2)), listed({listed({Value((A3_44926 + 0.3)), TX(2956), TX(143)}), listed({Value((D10_44929 + 0.35)), TX(2956), TX(4530)})}), listed({listed({Value(0.04), TX(1016)}), listed({Value(0.45), TX(3042)}), listed({Value((A3_44926 + 0.06)), TX(1090), Value(0.0), Value(0.5), Value((B13_44927 - 0.02))}), listed({Value((C6_44928 + 0.06)), TX(1090), Value(0.0), Value(0.5), Value((D10_44929 - 0.04))})}), Value(function(w6099, "at", 1, {G17_44924, Value(D10_44929), Value(A3_44926), px3_44932, from3_44923, way3_44930, Value(B13_44927), Value(C6_44928), col_44925, drip2_44933, Value(dy_44934)}, 0))});
}
// draw 169021
Value w6155(const Call& c) { (void)c;   const Value X_45183 = c.fn->held_()[0]; const double arm3_45181 = num(c.fn->held_()[1]); const double L3_45182 = num(c.fn->held_()[2]); const double pump_45176 = num(c.fn->held_()[3]); const Value y_45174 = c.fn->held_()[4]; const Value G17_45173 = c.fn->held_()[5]; const Value d_45177 = c.fn->held_()[6]; const Value out10_45179 = c.fn->held_()[7];  Value p_45184 = c[0]; Value i_45185 = c[1]; Value t88251 = c[2]; if (t88251.undef()) t88251 = Value(object()); Value s2_45186 = t88251; 
(void)({ const Value t88252 = p_45184; ({ const Value t88253[] = {X_45183, Value(0.0), Value(function(w6156, "", 1, {Value(arm3_45181), Value(L3_45182), Value(pump_45176), i_45185, y_45174, s2_45186, G17_45173}, 2)), Value(0.0), d_45177, Value(1.0)}; invoke(t88252, NM(458), SITE(56186), t88253, uint32_t(6)); }); });
if (!equal(i_45185, ({ 0.0; undefined; }))) {
(void)({ const Value t88254 = p_45184; ({ const Value t88255[] = {Value((num(X_45183) - (num(d_45177) * num(out10_45179)))), y_45174, Value(function(w6157, "", 1, {i_45185, s2_45186}, 2)), ({ const Value t88256 = get(s2_45186, NM(2290), SITE(56187)); truthy(t88256) ? t88256 : Value(0.0); })}; invoke(t88254, NM(458), SITE(56188), t88255, uint32_t(4)); }); });
}
return undefined;
}
// function 171701
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45591 = c.fn->held_()[0]; const Value d_45586 = c.fn->held_()[1];  Value p_45609 = c[0]; 
return ({ const Value t89002[] = {p_45609, f3_45591, get(d_45586, NM(265), SITE(56684))}; call(G.tread2_5692, undefined, t89002, uint32_t(3)); });
}
// filmOf2 171808
Value f6273(Value a2_45702, Value s2_45703, Value n3_45704, Value coat3_45705) { Globals& G = *now_; 
Value l_45706 = ({ const Value t89177 = get(s2_45703, NM(1793), SITE(56829)); ({ const Value t89178[] = {Value(function(w6274, "", 1, {n3_45704}, 2))}; invoke(t89177, NM(381), SITE(56830), t89178, uint32_t(1)); }); }); Value said_45707 = ({ const Value t89184 = ({ Value t89180; t89180 = ({ const Value t89183 = ({ const Value t89181 = get(n3_45704, NM(2114), SITE(56831)); ({ const Value t89182[] = {Value((-1.0))}; invoke(t89181, NM(54), SITE(56832), t89182, uint32_t(1)); }); }); if (t89183.none()) goto L89179; get(t89183, NM(153), SITE(56833)); }); L89179: t89180; }); truthy(t89184) ? t89184 : TX(2); });
if (equal(a2_45702, TX(4651))) {
{
Value q2_45711 = ({ const Value t89185 = get(n3_45704, NM(1793), SITE(56834)); ({ const Value t89186[] = {Value(function(w6276, "", 1, {s2_45703}, 2))}; invoke(t89185, NM(381), SITE(56835), t89186, uint32_t(1)); }); }); Value o_45712 = ({ const Value t89189 = q2_45711; !truthy(t89189) ? t89189 : ({ const Value t89187 = get(s2_45703, NM(1793), SITE(56836)); ({ const Value t89188[] = {Value(function(w6278, "", 1, {q2_45711}, 2))}; invoke(t89187, NM(381), SITE(56837), t89188, uint32_t(1)); }); }); });
if (truthy(q2_45711)) {
return made(SHAPE(982), {TX(4651), ({ Obj* t89190 = object(2); copyInto(t89190, ({ const Value t89191[] = {n3_45704, q2_45711, coat3_45705}; call(G.dataOf_5707, undefined, t89191, uint32_t(3)); })); t89190->put(NM(76), (({ Value t89192 = get(q2_45711, NM(547), SITE(56838)); less(t89192, get(o_45712, NM(547), SITE(56839)), 0); }) ? TX(4630) : TX(3233))); Value{t89190}; })});
}
if (truthy(l_45706)) {
return made(SHAPE(982), {TX(4651), ({ Obj* t89193 = object(2); copyInto(t89193, ({ const Value t89194[] = {n3_45704, l_45706, coat3_45705}; call(G.dataOf_5707, undefined, t89194, uint32_t(3)); })); t89193->put(NM(76), (truthy(({ const Value t89195 = regex(TX(4652), ""); ({ const Value t89196[] = {said_45707}; invoke(t89195, NM(231), SITE(56840), t89196, uint32_t(1)); }); })) ? TX(4624) : TX(4625))); Value{t89193}; })});
}
}
}
if (truthy(({ const Value t89202 = ({ const Value t89199 = ({ const Value t89197 = listed({TX(4653), TX(4654)}); ({ const Value t89198[] = {a2_45702}; invoke(t89197, NM(306), SITE(56841), t89198, uint32_t(1)); }); }); !truthy(t89199) ? t89199 : l_45706; }); !truthy(t89202) ? t89202 : ({ const Value t89200 = get(n3_45704, NM(1431), SITE(56842)); ({ const Value t89201[] = {Value(function(w6279, "", 1, {l_45706}, 2))}; invoke(t89200, NM(56), SITE(56843), t89201, uint32_t(1)); }); }); }))) {
return made(SHAPE(982), {TX(4653), ({ Obj* t89203 = object(2); copyInto(t89203, ({ const Value t89204[] = {n3_45704, l_45706, coat3_45705}; call(G.dataOf_5707, undefined, t89204, uint32_t(3)); })); t89203->put(NM(366), Value((equal(a2_45702, TX(4654)) ? 1.0 : 0.0))); Value{t89203}; })});
}
Value gone2_45708 = ({ const Value t89205 = get(s2_45703, NM(1431), SITE(56844)); ({ const Value t89206[] = {Value(function(w6280, "", 1, {n3_45704}, 2))}; invoke(t89205, NM(381), SITE(56845), t89206, uint32_t(1)); }); });
if (truthy(({ const Value t89210 = ({ const Value t89207 = gone2_45708; !truthy(t89207) ? t89207 : Value(!truthy(get(gone2_45708, NM(2009), SITE(56846)))); }); !truthy(t89210) ? t89210 : ({ const bool t89209 = equal(a2_45702, TX(4655)); t89209 ? Value(t89209) : ({ const bool t89208 = equal(a2_45702, TX(2964)); !t89208 ? Value(t89208) : get(gone2_45708, NM(2037), SITE(56847)); }); }); }))) {
{
Value t_45719 = ({ const Value t89215 = ({ const Value t89213 = ({ const Value t89211 = get(n3_45704, NM(2114), SITE(56848)); ({ const Value t89212[] = {Value(function(w6282, "", 1, {}, 2))}; invoke(t89211, NM(16), SITE(56849), t89212, uint32_t(1)); }); }); ({ const Value t89214[] = {TX(1944)}; invoke(t89213, NM(17), SITE(56850), t89214, uint32_t(1)); }); }); ({ const Value t89216[] = {Value((-1600.0))}; invoke(t89215, NM(232), SITE(56851), t89216, uint32_t(1)); }); });
return made(SHAPE(982), {TX(3646), made(SHAPE(1057), {get(gone2_45708, NM(141), SITE(56852)), ({ const Value t89217[] = {gone2_45708}; call(coat3_45705, undefined, t89217, uint32_t(1)); }), ({ const Value t89218[] = {gone2_45708}; call(G.marks4_5689, undefined, t89218, uint32_t(1)); }), get(n3_45704, NM(1981), SITE(56853)), ({ double t89219 = ((num(get(n3_45704, NM(422), SITE(56854))) - 1.0) * 20.0); add(Value(t89219), get(n3_45704, NM(1981), SITE(56855))); }), (equal(a2_45702, TX(4655)) ? TX(4642) : (truthy(({ const Value t89222 = regex(TX(4658), ""); ({ const Value t89223[] = {t_45719}; invoke(t89222, NM(231), SITE(56857), t89223, uint32_t(1)); }); })) ? TX(1045) : (truthy(({ const Value t89220 = regex(TX(4657), ""); ({ const Value t89221[] = {t_45719}; invoke(t89220, NM(231), SITE(56856), t89221, uint32_t(1)); }); })) ? TX(3973) : TX(4656))))})});
}
}
return null;
}
// function 172243
Value w6335(const Call& c) { (void)c;   const Value f3_45907 = c.fn->held_()[0];  Value o_45913 = c[0]; 
return Value(({ Value t89525 = get(o_45913, NM(50), SITE(57112)); equal(t89525, get(f3_45907, NM(50), SITE(57113))); }));
}
// hand4 176375
Value f6350(Value p_46022, Value kind3_46023, Value a2_46024, Value b_46025, Value rot_46026, double s2_46027, Value o_46028) { if (missing(o_46028)) o_46028 = Value(object()); 
Value k_46029 = ({ const Value t89834 = get(o_46028, NM(90), SITE(57365)); truthy(t89834) ? t89834 : TX(4211); }); Value dir_46030 = ({ const Value t89835 = get(o_46028, NM(145), SITE(57366)); truthy(t89835) ? t89835 : Value(1.0); }); double w_46031 = 0.0225;
(void)({ const Value t89836 = p_46022; ({ const Value t89837[] = {a2_46024, b_46025, Value(function(w6354, "", 1, {kind3_46023, k_46029, o_46028, Value(w_46031), p_46022}, 2)), rot_46026, Value((s2_46027 * num(dir_46030))), Value(s2_46027)}; invoke(t89836, NM(458), SITE(57367), t89837, uint32_t(6)); }); });
return undefined;
}
// CRASH 177670
Value f6355(double held6_46054) { 
return made(SHAPE(1080), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4007), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4483), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4784), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6356, "back", 3, {Value(held6_46054)}, 2)), Value(function(w6359, "live", 3, {Value(held6_46054)}, 2)), Value(function(w6361, "over", 1, {Value(held6_46054)}, 2))});
}
// look6 181538
Value f6418() { Globals& G = *now_; 
(void)({ const Value t90672 = get(G.body2_6013, NM(18), SITE(58241)); ({ const Value t90673[] = {TX(4811), Value(!truthy(get(get(G.S36_6039, NM(585), SITE(58242)), NM(65), SITE(58243))))}; invoke(t90672, NM(19), SITE(58244), t90673, uint32_t(2)); }); });
(void)({ const Value t90674[] = {get(G.S36_6039, NM(585), SITE(58245))}; call(G.speedSet_304, undefined, t90674, uint32_t(1)); });
(void)({ const Value t90675 = get(G.strip4_6031, NM(2067), SITE(58246)); ({ const Value t90676[] = {made(SHAPE(1111), {get(get(G.S36_6039, NM(585), SITE(58247)), NM(2435), SITE(58248))})}; invoke(t90675, NM(2436), SITE(58249), t90676, uint32_t(1)); }); });
(void)({ const Value t90677 = get(G.tour_6330, NM(2067), SITE(58250)); ({ const Value t90678[] = {made(SHAPE(1111), {get(get(G.S36_6039, NM(585), SITE(58251)), NM(2435), SITE(58252))})}; invoke(t90677, NM(2436), SITE(58253), t90678, uint32_t(1)); }); });
(void)({ const Value t90679 = get(G.stage_6032, NM(2067), SITE(58254)); ({ const Value t90680[] = {made(SHAPE(1111), {get(get(G.S36_6039, NM(585), SITE(58255)), NM(2435), SITE(58256))})}; invoke(t90679, NM(2436), SITE(58257), t90680, uint32_t(1)); }); });
(void)({ const Value t90681 = G.U_21; ({ const Value t90682[] = {get(get(G.S36_6039, NM(585), SITE(58258)), NM(1009), SITE(58259)), ({ Value t90683 = G.cars5_6017; element(t90683, get(G.S36_6039, NM(141), SITE(58260))); })}; invoke(t90681, NM(200), SITE(58261), t90682, uint32_t(2)); }); });
(void)({ Value t90685 = G.tach_6025; ({ const bool t90684 = !!truthy(get(get(G.S36_6039, NM(585), SITE(58262)), NM(138), SITE(58263))); set(t90685, NM(138), Value(t90684), SITE(58264)); t90684; }); });
(void)({ Value t90692 = G.tach_6025; ({ const Value t90691 = ({ const Value t90690 = ({ Value t90687; t90687 = ({ const Value t90689 = ({ Value t90688 = G.EXTRA_168; element(t90688, (num(get(get(G.S36_6039, NM(585), SITE(58265)), NM(2132), SITE(58266))) - 1.0)); }); if (t90689.none()) goto L90686; get(t90689, NM(50), SITE(58267)); }); L90686: t90687; }); truthy(t90690) ? t90690 : null; }); set(t90692, NM(735), t90691, SITE(58268)); t90691; }); });
(void)({ const Value t90693 = get(G.body2_6013, NM(18), SITE(58269)); ({ const Value t90694[] = {TX(4899), Value(!!truthy(get(get(G.S36_6039, NM(2427), SITE(58270)), NM(12), SITE(58271))))}; invoke(t90693, NM(19), SITE(58272), t90694, uint32_t(2)); }); });
(void)({ const Value t90695 = get(G.body2_6013, NM(18), SITE(58273)); ({ const Value t90696[] = {TX(1002), Value(!!truthy(get(get(G.S36_6039, NM(2427), SITE(58274)), NM(218), SITE(58275))))}; invoke(t90695, NM(19), SITE(58276), t90696, uint32_t(2)); }); });
(void)({ Value t90698 = get(G.body2_6013, NM(80), SITE(58279)); ({ const Value t90697 = get(get(G.S36_6039, NM(2427), SITE(58277)), NM(455), SITE(58278)); set(t90698, NM(455), t90697, SITE(58280)); t90697; }); });
(void)({ Value t90700 = G.mini_6027; ({ const Value t90699 = call(G.sideWant_6235, undefined, nullptr, uint32_t(0)); set(t90700, NM(2384), t90699, SITE(58281)); t90699; }); });
(void)({ const Value t90701 = get(G.body2_6013, NM(22), SITE(58282)); ({ const Value t90702[] = {TX(4900), ({ Value t90703 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t90703, get(get(G.S36_6039, NM(2427), SITE(58283)), NM(198), SITE(58284))); })}; invoke(t90701, NM(23), SITE(58285), t90702, uint32_t(2)); }); });
(void)({ const Value t90704 = get(G.body2_6013, NM(22), SITE(58286)); ({ const Value t90705[] = {TX(4901), ({ Value t90706 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t90706, get(get(G.S36_6039, NM(2427), SITE(58287)), NM(326), SITE(58288))); })}; invoke(t90704, NM(23), SITE(58289), t90705, uint32_t(2)); }); });
(void)({ Value t90708 = get(G.body2_6013, NM(80), SITE(58292)); ({ const Value t90707 = get(get(G.S36_6039, NM(2427), SITE(58290)), NM(326), SITE(58291)); set(t90708, NM(326), t90707, SITE(58293)); t90707; }); });
(void)({ Value t90710 = get(G.body2_6013, NM(80), SITE(58296)); ({ const Value t90709 = get(get(G.S36_6039, NM(2427), SITE(58294)), NM(198), SITE(58295)); set(t90710, NM(198), t90709, SITE(58297)); t90709; }); });
if (truthy(get(G.S36_6039, NM(1072), SITE(58298)))) {
{
for (Walk t90711(listed({G.tach_6025, G.mini_6027, G.chan_6026, G.traces2_6028})); t90711.next();) { Value g_46259 = t90711.now();
(void)({ const Value t90712 = g_46259; ({ const Value t90713[] = {get(G.S36_6039, NM(1072), SITE(58299)), get(get(get(G.S36_6039, NM(1072), SITE(58300)), NM(2195), SITE(58301)), NM(1923), SITE(58302))}; invoke(t90712, NM(2385), SITE(58303), t90713, uint32_t(2)); }); });
}
(void)({ Value t90715 = G.chan_6026; ({ const Value t90714 = (truthy(get(get(G.mini_6027, NM(78), SITE(58305)), NM(4), SITE(58306))) ? get(G.mini_6027, NM(469), SITE(58304)) : null); set(t90715, NM(2386), t90714, SITE(58307)); t90714; }); });
}
}
return undefined;
}
Value w6418(const Call& c) { (void)c;  return Value(f6418()); }
// buttons 182224
Value f6422() { Globals& G = *now_; 
(void)({ const Value t90766 = get(G.body2_6013, NM(18), SITE(58339)); ({ const Value t90767[] = {TX(2523), call(G.away2_6329, undefined, nullptr, uint32_t(0))}; invoke(t90766, NM(19), SITE(58340), t90767, uint32_t(2)); }); });
(void)({ Value t90769 = get(G.body2_6013, NM(80), SITE(58343)); ({ const Value t90768 = (truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))) ? get(G.S36_6039, NM(1158), SITE(58341)) : get(G.S36_6039, NM(348), SITE(58342))); set(t90769, NM(348), t90768, SITE(58344)); t90768; }); });
(void)({ Value t90771 = get(G.body2_6013, NM(80), SITE(58346)); ({ const Value t90770 = get(G.S36_6039, NM(2440), SITE(58345)); set(t90771, NM(2440), t90770, SITE(58347)); t90770; }); });
(void)({ const Value t90774 = ({ const Value t90772 = global(NM(5), SITE(58348)); ({ const Value t90773[] = {TX(4914)}; invoke(t90772, NM(2441), SITE(58349), t90773, uint32_t(1)); }); }); ({ const Value t90775[] = {Value(function(w6423, "", 1, {}, 2))}; invoke(t90774, NM(21), SITE(58350), t90775, uint32_t(1)); }); });
(void)({ const Value t90778 = ({ const Value t90776 = global(NM(5), SITE(58351)); ({ const Value t90777[] = {TX(4915)}; invoke(t90776, NM(2441), SITE(58352), t90777, uint32_t(1)); }); }); ({ const Value t90779[] = {Value(function(w6424, "", 1, {}, 2))}; invoke(t90778, NM(21), SITE(58353), t90779, uint32_t(1)); }); });
Value R5_46266 = call(G.ruled2_6116, undefined, nullptr, uint32_t(0));
(void)({ Value t90783 = ({ const Value t90780[] = {TX(4916)}; call(G.__6012, undefined, t90780, uint32_t(1)); }); f26(t90783, (truthy(get(R5_46266, NM(113), SITE(58356))) ? ({ Value t90781 = listed({TX(2), TX(4917), TX(4918)}); element(t90781, get(R5_46266, NM(113), SITE(58354))); }) : ({ Value t90782 = listed({TX(4919), TX(4920), TX(4921)}); element(t90782, get(R5_46266, NM(1409), SITE(58355))); })), TX(4922)); });
(void)f26(({ const Value t90784[] = {TX(4923)}; call(G.__6012, undefined, t90784, uint32_t(1)); }), TX(4924), undefined);
for (Walk t90785(listed({TX(4925), TX(4926)})); t90785.next();) { Value k_46269 = t90785.now();
{
(void)({ const Value t90787 = get(({ const Value t90786[] = {add(TX(533), k_46269)}; call(G.__6012, undefined, t90786, uint32_t(1)); }), NM(18), SITE(58357)); ({ const Value t90788[] = {TX(2490), Value(!!truthy(element(R5_46266, k_46269)))}; invoke(t90787, NM(19), SITE(58358), t90788, uint32_t(2)); }); });
(void)({ const Value t90790 = ({ const Value t90789[] = {add(TX(533), k_46269)}; call(G.__6012, undefined, t90789, uint32_t(1)); }); ({ const Value t90791[] = {TX(4927), Value(!!truthy(element(R5_46266, k_46269)))}; invoke(t90790, NM(81), SITE(58359), t90791, uint32_t(2)); }); });
}
}
(void)({ Value t90798 = ({ const Value t90796[] = {TX(4929)}; call(G.__6012, undefined, t90796, uint32_t(1)); }); ({ const Value t90797 = ({ Value t90795 = ({ const Value t90793[] = {TX(4928)}; call(G.__6012, undefined, t90793, uint32_t(1)); }); ({ const Value t90794 = ({ Value t90792 = call(G.ears3_6209, undefined, nullptr, uint32_t(0)); element(t90792, get(G.S36_6039, NM(881), SITE(58360))); }); set(t90795, NM(84), t90794, SITE(58361)); t90794; }); }); set(t90798, NM(84), t90797, SITE(58362)); t90797; }); });
for (Walk t90799(listed({TX(4930), TX(4931)})); t90799.next();) { Value q2_46270 = t90799.now();
(void)({ Value t90804 = get(({ const Value t90802[] = {q2_46270}; call(G.__6012, undefined, t90802, uint32_t(1)); }), NM(80), SITE(58367)); ({ const Value t90803 = ((equal(get(G.S36_6039, NM(881), SITE(58364)), Value(1.0)) && !truthy(({ const Value t90800 = G.BIKE_6128; ({ const Value t90801[] = {get(G.S36_6039, NM(141), SITE(58365))}; invoke(t90800, NM(306), SITE(58366), t90801, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_6039, NM(881), SITE(58363))); set(t90804, NM(1380), t90803, SITE(58368)); t90803; }); });
}
{
Value on13_46271 = ({ const bool t90805 = (equal(get(G.S36_6039, NM(348), SITE(58369)), TX(2859)) || equal(get(G.S36_6039, NM(348), SITE(58370)), TX(39))); !t90805 ? Value(t90805) : get(G.tour_6330, NM(1760), SITE(58371)); });
(void)({ const Value t90806 = get(G.body2_6013, NM(18), SITE(58372)); ({ const Value t90807[] = {TX(4932), on13_46271}; invoke(t90806, NM(19), SITE(58373), t90807, uint32_t(2)); }); });
(void)({ const Value t90808 = get(G.body2_6013, NM(18), SITE(58374)); ({ const Value t90809[] = {TX(4884), ({ const Value t90810 = on13_46271; !truthy(t90810) ? t90810 : Value(equal(get(G.S36_6039, NM(881), SITE(58375)), Value(2.0))); })}; invoke(t90808, NM(19), SITE(58376), t90809, uint32_t(2)); }); });
(void)({ Value t90813 = ({ const Value t90811[] = {TX(4933)}; call(G.__6012, undefined, t90811, uint32_t(1)); }); ({ const bool t90812 = (!truthy(on13_46271) || !equal(get(G.S36_6039, NM(348), SITE(58377)), TX(2859))); set(t90813, NM(1093), Value(t90812), SITE(58378)); t90812; }); });
if (!equal(get(G.S36_6039, NM(348), SITE(58379)), TX(39))) {
(void)({ const Value t90814 = G.strip4_6031; invoke(t90814, NM(2442), SITE(58380), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_6039, NM(348), SITE(58381)), TX(2859))) {
(void)({ const Value t90815 = G.tour_6330; invoke(t90815, NM(2443), SITE(58382), nullptr, uint32_t(0)); });
}
for (Walk t90816(listed({TX(4934), TX(4935)})); t90816.next();) { Value q2_46272 = t90816.now();
(void)({ Value t90819 = get(({ const Value t90817[] = {q2_46272}; call(G.__6012, undefined, t90817, uint32_t(1)); }), NM(80), SITE(58383)); ({ const double t90818 = (truthy(on13_46271) ? 1.0 : 0.0); set(t90819, NM(132), Value(t90818), SITE(58384)); t90818; }); });
}
}
(void)({ const Value t90820 = get(G.body2_6013, NM(18), SITE(58385)); ({ const Value t90821[] = {TX(4898), Value(!!truthy(get(R5_46266, NM(942), SITE(58386))))}; invoke(t90820, NM(19), SITE(58387), t90821, uint32_t(2)); }); });
{
Value i_46273 = ({ const Value t90822[] = {TX(4936)}; call(G.__6012, undefined, t90822, uint32_t(1)); });
if (({ Value t90823 = get(get(i_46273, NM(80), SITE(58388)), NM(146), SITE(58389)); !equal(t90823, Value(toStr(get(G.S36_6039, NM(449), SITE(58390))))); })) {
{
(void)({ Value t90825 = get(i_46273, NM(80), SITE(58392)); ({ const Value t90824 = get(G.S36_6039, NM(449), SITE(58391)); set(t90825, NM(146), t90824, SITE(58393)); t90824; }); });
(void)({ const Value t90830 = glue({TX(4937), ({ const Value t90828 = ({ const Value t90826 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t90827[] = {Value(function(w6425, "", 1, {}, 2))}; invoke(t90826, NM(16), SITE(58394), t90827, uint32_t(1)); }); }); ({ const Value t90829[] = {TX(2)}; invoke(t90828, NM(17), SITE(58395), t90829, uint32_t(1)); }); }), TX(4938)}); set(i_46273, NM(83), t90830, SITE(58396)); t90830; });
}
}
}
(void)({ Value t90834 = ({ const Value t90832[] = {TX(4939)}; call(G.__6012, undefined, t90832, uint32_t(1)); }); ({ const Value t90833 = get(({ Value t90831 = G.LEVELS3_4411; element(t90831, get(G.S36_6039, NM(449), SITE(58397))); }), NM(65), SITE(58398)); set(t90834, NM(84), t90833, SITE(58399)); t90833; }); });
(void)({ const Value t90836 = get(({ const Value t90835[] = {TX(4940)}; call(G.__6012, undefined, t90835, uint32_t(1)); }), NM(18), SITE(58400)); ({ const Value t90837[] = {TX(4941), Value(less(lengthOf(({ const Value t90838[] = {get(G.S36_6039, NM(449), SITE(58401)), R5_46266}; call(G.changed_4412, undefined, t90838, uint32_t(2)); }), SITE(58402)), Value(0.0), 1))}; invoke(t90836, NM(19), SITE(58403), t90837, uint32_t(2)); }); });
(void)({ Value t90842 = ({ const Value t90840[] = {TX(4940)}; call(G.__6012, undefined, t90840, uint32_t(1)); }); ({ const Value t90841 = add(TX(4942), ({ const Value t90839[] = {get(G.S36_6039, NM(449), SITE(58404)), R5_46266}; call(G.levelName_4413, undefined, t90839, uint32_t(2)); })); set(t90842, NM(82), t90841, SITE(58405)); t90841; }); });
(void)({ const Value t90843 = get(G.body2_6013, NM(18), SITE(58406)); ({ const Value t90844[] = {TX(4943), Value(!truthy(get(R5_46266, NM(602), SITE(58407))))}; invoke(t90843, NM(19), SITE(58408), t90844, uint32_t(2)); }); });
(void)({ const Value t90846 = get(({ const Value t90845[] = {TX(4944)}; call(G.__6012, undefined, t90845, uint32_t(1)); }), NM(18), SITE(58409)); ({ const Value t90847[] = {TX(2490), get(G.S36_6039, NM(2393), SITE(58410))}; invoke(t90846, NM(19), SITE(58411), t90847, uint32_t(2)); }); });
if ((!equal(get(G.S36_6039, NM(1158), SITE(58412)), TX(2859)) || !truthy(({ Value t90849; t90849 = ({ const Value t90851 = get(get(({ const Value t90850[] = {TX(4944)}; call(G.__6012, undefined, t90850, uint32_t(1)); }), NM(80), SITE(58413)), NM(78), SITE(58414)); if (t90851.none()) goto L90848; ({ const Value t90852[] = {TX(4945)}; invoke(t90851, NM(380), SITE(58415), t90852, uint32_t(1)); }); }); L90848: t90849; })))) {
(void)({ Value t90854 = ({ const Value t90853[] = {TX(4944)}; call(G.__6012, undefined, t90853, uint32_t(1)); }); f26(t90854, (equal(get(G.S36_6039, NM(1158), SITE(58416)), TX(2859)) ? TX(4945) : TX(4946)), undefined); });
}
(void)({ Value t90858 = ({ const Value t90856[] = {TX(4947)}; call(G.__6012, undefined, t90856, uint32_t(1)); }); ({ const Value t90857 = get(({ Value t90855 = G.DIST2_24; element(t90855, get(G.S36_6039, NM(1374), SITE(58417))); }), NM(65), SITE(58418)); set(t90858, NM(84), t90857, SITE(58419)); t90857; }); });
(void)f6435();
return undefined;
}
// function 182330
Value w6428(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t90920 = get(G.body2_6013, NM(18), SITE(58486)); ({ const Value t90921[] = {TX(3029)}; invoke(t90920, NM(2444), SITE(58487), t90921, uint32_t(1)); }); });
}
// tank 30
Value w6484(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_225;
}
// set 1316
Value w6658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47106 = c[0]; Value stock_47107 = c[1]; Value tuned_47108 = c[2]; 
(void)({ const Value t93577 = car3_47106; set(self, NM(1072), t93577, SITE(61190)); t93577; });
(void)({ const Value t93578 = stock_47107; set(self, NM(2553), t93578, SITE(61191)); t93578; });
(void)({ const Value t93579 = tuned_47108; set(self, NM(2382), t93579, SITE(61192)); t93579; });
Value k_47109 = Value(function(w6659, "k", 1, {}, 2)); Value all6_47110 = ({ const Value t93580 = listed({stock_47107, tuned_47108}); ({ const Value t93581[] = {global(NM(531), SITE(61193))}; invoke(t93580, NM(53), SITE(61194), t93581, uint32_t(1)); }); });
(void)({ const Value t93584 = ({ const Value t93582 = all6_47110; ({ const Value t93583[] = {k_47109}; invoke(t93582, NM(16), SITE(61195), t93583, uint32_t(1)); }); }); set(self, NM(1919), t93584, SITE(61196)); t93584; });
(void)({ const Value t93592 = listed({Value((num(({ const Value t93585 = global(NM(14), SITE(61197)); ({ Arr* t93586 = array(1); spread(t93586, ({ const Value t93587 = get(self, NM(1919), SITE(61198)); invoke(t93587, NM(573), SITE(61199), nullptr, uint32_t(0)); })); const Value t93586r = invoke(t93585, NM(251), SITE(61200), t93586->a, uint32_t(t93586->n)); keep(t93586); t93586r; }); })) * 1.15)), Value((num(({ const Value t93588 = global(NM(14), SITE(61201)); ({ Arr* t93589 = array(1); spread(t93589, ({ const Value t93590 = all6_47110; ({ const Value t93591[] = {Value(function(w6661, "", 1, {}, 2))}; invoke(t93590, NM(501), SITE(61202), t93591, uint32_t(1)); }); })); const Value t93589r = invoke(t93588, NM(251), SITE(61203), t93589->a, uint32_t(t93589->n)); keep(t93589); t93589r; }); })) * 1.15))}); set(self, NM(13), t93592, SITE(61204)); t93592; });
(void)({ const Value t93595 = ({ const Value t93593 = global(NM(14), SITE(61205)); ({ Arr* t93594 = array(2); t93594->push(Value((num(get(car3_47106, NM(1922), SITE(61206))) * 1.06))); spread(t93594, (truthy(tuned_47108) ? get(tuned_47108, NM(0), SITE(61207)) : listed({Value(0.0)}))); const Value t93594r = invoke(t93593, NM(251), SITE(61208), t93594->a, uint32_t(t93594->n)); keep(t93594); t93594r; }); }); set(self, NM(2554), t93595, SITE(61209)); t93595; });
(void)({ const bool t93596 = true; set(get(self, NM(78), SITE(61210)), NM(2430), Value(t93596), SITE(61211)); t93596; });
return undefined;
}
// spot6 1482
Value f6688(Value i_47275, Value clk2_47192, Value mix40_47193, Value a0_47248, Value a1_47249, double n3_47263, Value x_47244, Value r_47246, Value q2_47254, Value y_47245) { 
Value a2_47276 = ({ const Value t93804[] = {({ const Value t93805[] = {a0_47248, a1_47249, Value((num(i_47275) / n3_47263))}; call(mix40_47193, undefined, t93805, uint32_t(3)); })}; call(clk2_47192, undefined, t93804, uint32_t(1)); });
return listed({add(x_47244, Value(((std::cos(num(a2_47276)) * num(r_47246)) * num(q2_47254)))), add(y_47245, Value(((std::sin(num(a2_47276)) * num(r_47246)) * num(q2_47254))))});
}
// function 1490
Value w6691(const Call& c) { (void)c;   const Value l2_47281 = c.fn->held_()[0]; const double H6_47264 = num(c.fn->held_()[1]); const Value clk2_47192 = c.fn->held_()[2]; const Value mix40_47193 = c.fn->held_()[3]; const Value a0_47248 = c.fn->held_()[4]; const Value a1_47249 = c.fn->held_()[5]; const double n3_47263 = num(c.fn->held_()[6]); const Value x_47244 = c.fn->held_()[7]; const Value r_47246 = c.fn->held_()[8]; const Value q2_47254 = c.fn->held_()[9]; const Value y_47245 = c.fn->held_()[10]; const Value st4_47253 = c.fn->held_()[11]; const Value fit4_47258 = c.fn->held_()[12];  Value i_47282 = c[0]; Value k_47283 = c[1]; 
if (!truthy(k_47283)) {
return Value(true);
}
const Value t93813 = listOf(f6688(i_47282, clk2_47192, mix40_47193, a0_47248, a1_47249, n3_47263, x_47244, r_47246, q2_47254, y_47245)); Value a2_47284 = element(t93813, 0.0); Value b_47285 = element(t93813, 1.0); const Value t93814 = listOf(f6688(element(l2_47281, (num(k_47283) - 1.0)), clk2_47192, mix40_47193, a0_47248, a1_47249, n3_47263, x_47244, r_47246, q2_47254, y_47245)); Value c2_47286 = element(t93814, 0.0); Value d_47287 = element(t93814, 1.0);
return Value((({ double t93816 = std::fabs((num(a2_47284) - num(c2_47286))); (t93816 > ((({ double t93815 = f6687(Value(toStr(Value((num(i_47282) * 10.0)))), st4_47253, r_47246, fit4_47258, H6_47264); (t93815 + f6687(Value(toStr(Value((num(element(l2_47281, (num(k_47283) - 1.0))) * 10.0)))), st4_47253, r_47246, fit4_47258, H6_47264)); }) / 2.0) + (0.22 * H6_47264))); }) || (std::fabs((num(b_47285) - num(d_47287))) > (1.16 * H6_47264))));
}
// back 1569
Value w6699(const Call& c) { (void)c;   const Value LEAN4_47208 = c.fn->held_()[0];  Value p_47330 = c[0]; Value S37_47331 = c[1]; Value D10_47332 = c[2]; 
(void)({ const Value t93890 = p_47330; ({ const Value t93891[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5277), TX(5278), Value(1.4)}; invoke(t93890, NM(307), SITE(61439), t93891, uint32_t(5)); }); });
(void)({ const Value t93892 = p_47330; ({ const Value t93893[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5253)}; invoke(t93892, NM(262), SITE(61440), t93893, uint32_t(4)); }); });
(void)({ const Value t93894 = p_47330; ({ const Value t93895[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1723)}; invoke(t93894, NM(48), SITE(61441), t93895, uint32_t(5)); }); });
(void)({ const Value t93896 = p_47330; ({ const Value t93897[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5279), TX(5280)}; invoke(t93896, NM(838), SITE(61442), t93897, uint32_t(5)); }); });
(void)({ const Value t93898 = p_47330; ({ const Value t93899[] = {S37_47331, get(S37_47331, NM(24), SITE(61443)), get(S37_47331, NM(251), SITE(61444)), Value(87.0), Value(8.0), TX(5281)}; invoke(t93898, NM(1047), SITE(61445), t93899, uint32_t(6)); }); });
(void)({ const Value t93900 = p_47330; ({ const Value t93901[] = {S37_47331, Value(91.0), made(SHAPE(1165), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5282), TX(5282), TX(583)})})}; invoke(t93900, NM(2583), SITE(61446), t93901, uint32_t(3)); }); });
(void)({ const Value t93902 = p_47330; ({ const Value t93903[] = {S37_47331, Value(65.0), Value(14.5), TX(5282), made(SHAPE(1163), {LEAN4_47208, TX(5283)})}; invoke(t93902, NM(2584), SITE(61447), t93903, uint32_t(5)); }); });
(void)({ const Value t93904 = p_47330; ({ const Value t93905[] = {add(add(TX(5270), get(S37_47331, NM(2585), SITE(61448))), TX(2747)), Value((-56.0)), Value(32.0), Value(8.0), TX(5284), made(SHAPE(1106), {Value(1.0)})}; invoke(t93904, NM(109), SITE(61449), t93905, uint32_t(6)); }); });
(void)({ const Value t93906 = p_47330; ({ const Value t93907[] = {TX(5285), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5286), made(SHAPE(1106), {Value(1.0)})}; invoke(t93906, NM(109), SITE(61450), t93907, uint32_t(6)); }); });
(void)({ const Value t93908 = p_47330; ({ const Value t93909[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5287), TX(5288)}; invoke(t93908, NM(299), SITE(61451), t93909, uint32_t(7)); }); });
(void)({ const Value t93910 = p_47330; ({ const Value t93911[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4576), TX(5289), Value(1.2)}; invoke(t93910, NM(113), SITE(61452), t93911, uint32_t(8)); }); });
(void)({ const Value t93912 = p_47330; ({ const Value t93913[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5290), TX(5291)}; invoke(t93912, NM(113), SITE(61453), t93913, uint32_t(7)); }); });
{ double i_47333 = 0.0;
for (; (i_47333 < 5.0); (i_47333 = (i_47333 + 1.0))) {
(void)({ const Value t93915 = p_47330; ({ const Value t93916[] = {Value((58.0 + (i_47333 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5292)}; invoke(t93915, NM(113), SITE(61454), t93916, uint32_t(6)); }); });
} }
return undefined;
}
// back 1829
Value w6720(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47205 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47435 = c[0]; Value S37_47436 = c[1]; Value D10_47437 = c[2]; 
Value W9_47438 = TX(5415);
(void)({ const Value t94314 = p_47435; ({ const Value t94315[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(565), TX(5416), Value(1.4)}; invoke(t94314, NM(307), SITE(61685), t94315, uint32_t(5)); }); });
(void)({ const Value t94316 = p_47435; ({ const Value t94317[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4207), TX(5280), Value(1.0)}; invoke(t94316, NM(307), SITE(61686), t94317, uint32_t(5)); }); });
for (Walk t94318(listed({Value((-60.0)), Value(60.0)})); t94318.next();) { Value x_47439 = t94318.now();
(void)({ const Value t94319 = p_47435; ({ const Value t94320[] = {x_47439, Value((-14.0)), Value(58.6), TX(5350), TX(5417)}; invoke(t94319, NM(838), SITE(61687), t94320, uint32_t(5)); }); });
}
for (Walk t94321(get(self, NM(114), SITE(61688))); t94321.next();) { Value x_47440 = t94321.now();
(void)({ const Value t94322 = p_47435; ({ const Value t94323[] = {x_47440, Value(26.0), Value(23.0), TX(5350), TX(5417)}; invoke(t94322, NM(838), SITE(61689), t94323, uint32_t(5)); }); });
}
(void)({ const Value t94324 = p_47435; ({ const Value t94325[] = {S37_47436, Value(56.0), made(SHAPE(1165), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47438, W9_47438, W9_47438})})}; invoke(t94324, NM(2583), SITE(61690), t94325, uint32_t(3)); }); });
(void)({ const Value t94326 = p_47435; ({ const Value t94327[] = {S37_47436, get(S37_47436, NM(24), SITE(61691)), get(S37_47436, NM(251), SITE(61692)), Value(53.5), Value(6.0), TX(5418)}; invoke(t94326, NM(1047), SITE(61693), t94327, uint32_t(6)); }); });
(void)({ const Value t94328 = p_47435; ({ const Value t94329[] = {S37_47436, Value(39.0), Value(12.0), W9_47438, made(SHAPE(1178), {DIN3_47205})}; invoke(t94328, NM(2584), SITE(61694), t94329, uint32_t(5)); }); });
(void)({ const Value t94330 = p_47435; ({ const Value t94331[] = {add(TX(5320), get(S37_47436, NM(2585), SITE(61695))), Value(60.0), Value((-33.0)), Value(7.4), TX(5419)}; invoke(t94330, NM(109), SITE(61696), t94331, uint32_t(5)); }); });
(void)({ Value t94332 = f6681(D10_47437, TOP13_47214, bodyOf3_47204); f6692(p_47435, (-60.0), (-14.0), 61.0, t94332, made(SHAPE(1174), {Value(20.0), W9_47438, Value((-128.0)), Value(128.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94333 = p_47435; ({ const Value t94334[] = {get(U2_47203, NM(146), SITE(61697)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5419)}; invoke(t94333, NM(109), SITE(61698), t94334, uint32_t(5)); }); });
{ double i_47441 = 0.0;
for (; (i_47441 <= 10.0); (i_47441 = (i_47441 + 1.0))) {
{
Value a2_47442 = ({ const Value t94336[] = {Value((218.0 - (i_47441 * 7.6)))}; call(clk2_47192, undefined, t94336, uint32_t(1)); }); double c2_47443 = std::cos(num(a2_47442)); double s2_47444 = std::sin(num(a2_47442)); double l_47445 = (truthy(Jmod(i_47441, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t94337 = p_47435; ({ const Value t94338[] = {W9_47438, Value((truthy(Jmod(i_47441, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_47443 * 56.0))), Value(((-14.0) + (s2_47444 * 56.0))), Value((60.0 + (c2_47443 * (56.0 - l_47445)))), Value(((-14.0) + (s2_47444 * (56.0 - l_47445))))}; invoke(t94337, NM(49), SITE(61699), t94338, uint32_t(6)); }); });
}
} }
(void)({ const Value t94339 = p_47435; ({ const Value t94340[] = {TX(5222), Value(60.0), Value(25.0), Value(6.6), TX(5419), made(SHAPE(144), {Value(5.4)})}; invoke(t94339, NM(109), SITE(61700), t94340, uint32_t(6)); }); });
for (Walk t94341(({ const Value t94343 = get(self, NM(114), SITE(61701)); invoke(t94343, NM(52), SITE(61702), nullptr, uint32_t(0)); })); t94341.next();) { const Value t94342 = listOf(t94341.now()); Value i_47446 = element(t94342, 0.0); Value x_47447 = element(t94342, 1.0);
{
{ double k_47448 = 0.0;
for (; (k_47448 <= 4.0); (k_47448 = (k_47448 + 1.0))) {
{
Value w_47449 = ({ const Value t94345[] = {Value(((-56.0) + (k_47448 * 28.0)))}; call(clk2_47192, undefined, t94345, uint32_t(1)); }); double c2_47450 = std::cos(num(w_47449)); double s2_47451 = std::sin(num(w_47449)); bool hot3_47452 = (truthy(i_47446) ? (k_47448 == 4.0) : (k_47448 == 0.0));
(void)({ const Value t94346 = p_47435; ({ const Value t94347[] = {(hot3_47452 ? TX(5418) : (truthy(({ const Value t94348 = i_47446; !truthy(t94348) ? t94348 : Value((k_47448 == 0.0)); })) ? TX(5420) : W9_47438)), Value((truthy(Jmod(k_47448, 4.0)) ? 1.2 : 3.0)), add(x_47447, Value((c2_47450 * 20.0))), Value((26.0 + (s2_47451 * 20.0))), add(x_47447, Value((c2_47450 * 14.5))), Value((26.0 + (s2_47451 * 14.5)))}; invoke(t94346, NM(49), SITE(61703), t94347, uint32_t(6)); }); });
}
} }
(void)({ const Value t94349 = p_47435; ({ const Value t94350[] = {(truthy(i_47446) ? TX(5229) : TX(5226)), x_47447, Value(41.0), Value(7.0), TX(5419), made(SHAPE(144), {Value(5.4)})}; invoke(t94349, NM(109), SITE(61704), t94350, uint32_t(6)); }); });
}
}
(void)({ const Value t94351 = p_47435; ({ const Value t94352[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5421), TX(5422)}; invoke(t94351, NM(113), SITE(61705), t94352, uint32_t(7)); }); });
{ double i_47453 = 0.0;
for (; (i_47453 < 6.0); (i_47453 = (i_47453 + 1.0))) {
(void)({ const Value t94354 = p_47435; ({ const Value t94355[] = {Value((44.0 + (i_47453 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5423), TX(5424), Value(0.8)}; invoke(t94354, NM(113), SITE(61706), t94355, uint32_t(8)); }); });
} }
(void)({ const Value t94356 = p_47435; ({ const Value t94357[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5425), TX(5426)}; invoke(t94356, NM(299), SITE(61707), t94357, uint32_t(7)); }); });
return undefined;
}
// max 2457
Value w6763(const Call& c) { (void)c;      
return Value(8000.0);
}
// path 4518
Value w6905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48768 = c[0]; Value t97357 = c[1]; if (t97357.undef()) t97357 = Value(0.0); Value r_48769 = t97357; 
Value x_48770 = get(self, NM(7), SITE(63488)); double n3_48771 = (num(lengthOf(q2_48768, SITE(63489))) / 2.0);
(void)({ const Value t97358 = x_48770; invoke(t97358, NM(180), SITE(63490), nullptr, uint32_t(0)); });
if (!truthy(r_48769)) {
{
{ double i_48772 = 0.0;
for (; (i_48772 < n3_48771); (i_48772 = (i_48772 + 1.0))) {
(void)({ const Value t97360 = x_48770; ({ const Value t97361[] = {element(q2_48768, (i_48772 * 2.0)), element(q2_48768, ((i_48772 * 2.0) + 1.0))}; invoke(t97360, NM(186), SITE(63491), t97361, uint32_t(2)); }); });
} }
(void)({ const Value t97362 = x_48770; invoke(t97362, NM(185), SITE(63492), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t97363 = x_48770; ({ const Value t97364[] = {Value((num(({ Value t97365 = element(q2_48768, 0.0); add(t97365, element(q2_48768, ((n3_48771 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t97366 = element(q2_48768, 1.0); add(t97366, element(q2_48768, ((n3_48771 * 2.0) - 1.0))); })) / 2.0))}; invoke(t97363, NM(187), SITE(63493), t97364, uint32_t(2)); }); });
{ double i_48773 = 0.0;
for (; (i_48773 < n3_48771); (i_48773 = (i_48773 + 1.0))) {
{
double j_48774 = Jmod((i_48773 + 1.0), n3_48771);
(void)({ const Value t97368 = x_48770; ({ const Value t97369[] = {element(q2_48768, (i_48773 * 2.0)), element(q2_48768, ((i_48773 * 2.0) + 1.0)), Value((num(({ Value t97370 = element(q2_48768, (i_48773 * 2.0)); add(t97370, element(q2_48768, (j_48774 * 2.0))); })) / 2.0)), Value((num(({ Value t97371 = element(q2_48768, ((i_48773 * 2.0) + 1.0)); add(t97371, element(q2_48768, ((j_48774 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t97372 = global(NM(175), SITE(63494)); ({ const Value t97373[] = {r_48769}; invoke(t97372, NM(1504), SITE(63495), t97373, uint32_t(1)); }); })) ? element(r_48769, i_48773) : r_48769)}; invoke(t97368, NM(2602), SITE(63496), t97369, uint32_t(5)); }); });
}
} }
(void)({ const Value t97374 = x_48770; invoke(t97374, NM(185), SITE(63497), nullptr, uint32_t(0)); });
return undefined;
}
// hand 4613
Value w6920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48848 = c[0]; Value py2_48849 = c[1]; Value a2_48850 = c[2]; Value kind3_48851 = c[3]; Value L3_48852 = c[4]; Value w_48853 = c[5]; Value c2_48854 = c[6]; Value t97456 = c[7]; if (t97456.undef()) t97456 = Value(0.0); Value tail3_48855 = t97456; Value t97457 = c[8]; if (t97457.undef()) t97457 = Value(object()); Value o_48856 = t97457; 
Value x_48857 = get(self, NM(7), SITE(63552)); Value T5_48858 = tail3_48855; double h4_48859 = (num(w_48853) / 2.0);
(void)({ const Value t97458 = x_48857; invoke(t97458, NM(35), SITE(63553), nullptr, uint32_t(0)); });
(void)({ const Value t97459 = x_48857; ({ const Value t97460[] = {px3_48848, py2_48849}; invoke(t97459, NM(201), SITE(63554), t97460, uint32_t(2)); }); });
if ((!equal(kind3_48851, TX(4695)) && !truthy(get(o_48856, NM(573), SITE(63555))))) {
{
(void)({ const Value t97461 = x_48857; invoke(t97461, NM(35), SITE(63556), nullptr, uint32_t(0)); });
(void)({ const Value t97462 = x_48857; ({ const Value t97463[] = {Value(1.2), Value(2.2)}; invoke(t97462, NM(201), SITE(63557), t97463, uint32_t(2)); }); });
(void)({ const Value t97464 = x_48857; ({ const Value t97465[] = {a2_48850}; invoke(t97464, NM(650), SITE(63558), t97465, uint32_t(1)); }); });
(void)f6921(x_48857, kind3_48851, T5_48858, h4_48859, L3_48852, w_48853, o_48856);
(void)({ const Value t97466 = TX(4181); set(x_48857, NM(27), t97466, SITE(63559)); t97466; });
(void)({ const Value t97467 = x_48857; invoke(t97467, NM(182), SITE(63560), nullptr, uint32_t(0)); });
(void)({ const Value t97468 = x_48857; invoke(t97468, NM(40), SITE(63561), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97469 = x_48857; ({ const Value t97470[] = {a2_48850}; invoke(t97469, NM(650), SITE(63562), t97470, uint32_t(1)); }); });
if (truthy(get(o_48856, NM(240), SITE(63563)))) {
{
(void)({ const Value t97471 = x_48857; invoke(t97471, NM(35), SITE(63564), nullptr, uint32_t(0)); });
(void)({ const double t97472 = 0.22; set(x_48857, NM(30), Value(t97472), SITE(63565)); t97472; });
(void)({ const double t97473 = (num(w_48853) * 1.2); set(x_48857, NM(183), Value(t97473), SITE(63566)); t97473; });
(void)({ const Value t97474 = TX(91); set(x_48857, NM(177), t97474, SITE(63567)); t97474; });
(void)({ const Value t97475 = get(o_48856, NM(240), SITE(63568)); set(x_48857, NM(179), t97475, SITE(63569)); t97475; });
(void)f6921(x_48857, kind3_48851, T5_48858, h4_48859, L3_48852, w_48853, o_48856);
(void)({ const Value t97476 = x_48857; invoke(t97476, NM(184), SITE(63570), nullptr, uint32_t(0)); });
(void)({ const Value t97477 = x_48857; invoke(t97477, NM(40), SITE(63571), nullptr, uint32_t(0)); });
}
}
(void)f6921(x_48857, kind3_48851, T5_48858, h4_48859, L3_48852, w_48853, o_48856);
(void)({ const Value t97478 = c2_48854; set(x_48857, NM(27), t97478, SITE(63572)); t97478; });
(void)({ const Value t97479 = x_48857; invoke(t97479, NM(182), SITE(63573), nullptr, uint32_t(0)); });
(void)({ const Value t97480 = x_48857; invoke(t97480, NM(40), SITE(63574), nullptr, uint32_t(0)); });
return undefined;
}
// back 4992
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value p_49097 = c[0]; Value S37_49098 = c[1]; 
(void)({ const Value t98036 = p_49097; ({ const Value t98037[] = {Value(0.0), Value(0.0), Value(100.0), TX(5918)}; invoke(t98036, NM(262), SITE(63940), t98037, uint32_t(4)); }); });
(void)({ const Value t98038 = p_49097; ({ const Value t98039[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t98040 = p_49097; ({ const Value t98041[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5280), TX(5381), TX(5694)}; invoke(t98040, NM(618), SITE(63941), t98041, uint32_t(7)); }); })}; invoke(t98038, NM(262), SITE(63942), t98039, uint32_t(4)); }); });
{ double i_49099 = 0.0;
for (; (i_49099 < 4.0); (i_49099 = (i_49099 + 1.0))) {
(void)({ const Value t98043 = p_49097; ({ const Value t98044[] = {Value(0.0), Value((i_49099 * 0.4)), Value((96.0 - (i_49099 * 2.7))), Value(1.0), glue({TX(468), Value((0.04 + (i_49099 * 0.02))), TX(22)})}; invoke(t98043, NM(48), SITE(63943), t98044, uint32_t(5)); }); });
} }
(void)({ const Value t98045 = p_49097; ({ const Value t98046[] = {Value(0.0), Value(1.0), Value(87.5), TX(5263)}; invoke(t98045, NM(262), SITE(63944), t98046, uint32_t(4)); }); });
(void)({ const Value t98047 = p_49097; ({ const Value t98048[] = {Value(0.0), Value(1.0), Value(85.5), TX(5919), TX(5920)}; invoke(t98047, NM(838), SITE(63945), t98048, uint32_t(5)); }); });
(void)({ const Value t98049 = p_49097; ({ const Value t98050[] = {S37_49098, get(S37_49098, NM(24), SITE(63946)), get(S37_49098, NM(251), SITE(63947)), Value(81.5), Value(8.0), TX(5921)}; invoke(t98049, NM(1047), SITE(63948), t98050, uint32_t(6)); }); });
(void)({ const Value t98051 = p_49097; ({ const Value t98052[] = {S37_49098, Value(84.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5922), TX(5922), TX(5923)})})}; invoke(t98051, NM(2583), SITE(63949), t98052, uint32_t(3)); }); });
(void)({ const Value t98053 = p_49097; ({ const Value t98054[] = {S37_49098, Value(61.0), Value(12.5), TX(5922), made(SHAPE(1163), {({ Obj* t98055 = object(2); copyInto(t98055, G.WIDE_160); t98055->put(NM(153), Value(0.17)); Value{t98055}; }), TX(5924)})}; invoke(t98053, NM(2584), SITE(63950), t98054, uint32_t(5)); }); });
(void)({ const Value t98056 = p_49097; ({ const Value t98057[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5922), ({ const Value t98058[] = {Value(188.0)}; call(G.clk_129, undefined, t98058, uint32_t(1)); }), ({ const Value t98059[] = {Value(442.0)}; call(G.clk_129, undefined, t98059, uint32_t(1)); })}; invoke(t98056, NM(48), SITE(63951), t98057, uint32_t(7)); }); });
(void)({ const Value t98060 = p_49097; ({ const Value t98061[] = {TX(5268), Value(26.0), Value((-13.0)), Value(8.0), TX(5922), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98060, NM(109), SITE(63952), t98061, uint32_t(6)); }); });
(void)({ const Value t98062 = p_49097; ({ const Value t98063[] = {add(TX(5270), get(S37_49098, NM(2585), SITE(63953))), Value(26.0), Value((-3.0)), Value(7.0), TX(5922), made(SHAPE(1208), {TX(5716), Value(700.0), Value(26.0)})}; invoke(t98062, NM(109), SITE(63954), t98063, uint32_t(6)); }); });
if (!truthy(get(p_49097, NM(2181), SITE(63955)))) {
(void)({ const Value t98064 = p_49097; ({ const Value t98065[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5925), TX(5922), Value(1.6)}; invoke(t98064, NM(307), SITE(63956), t98065, uint32_t(5)); }); });
}
(void)({ const Value t98066 = p_49097; ({ const Value t98067[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5922), TX(5926)}; invoke(t98066, NM(299), SITE(63957), t98067, uint32_t(7)); }); });
return undefined;
}
// function 5717
Value w7029(const Call& c) { (void)c;     Value q2_49395 = c[0]; Value i_49396 = c[1]; 
return add(q2_49395, Value((truthy(double(i32(num(i_49396)) & i32(1.0))) ? 3.0 : 2.0)));
}
// cog 6840
Value w7145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49898 = c[0]; Value gear_49899 = c[1]; Value X_49900 = c[2]; Value y_49901 = c[3]; Value c2_49902 = c[4]; Value r_49903 = c[5]; 
(void)({ const Value t100745 = TX(6409); set(x_49898, NM(27), t100745, SITE(65703)); t100745; });
(void)({ const Value t100746 = x_49898; invoke(t100746, NM(180), SITE(65704), nullptr, uint32_t(0)); });
(void)({ const Value t100747 = x_49898; ({ const Value t100748[] = {X_49900, y_49901, r_49903, Value(0.0), Value(G.TAU2_127)}; invoke(t100747, NM(196), SITE(65705), t100748, uint32_t(5)); }); });
(void)({ const Value t100749 = x_49898; invoke(t100749, NM(182), SITE(65706), nullptr, uint32_t(0)); });
(void)({ Value t100751 = add(y_49901, Value(7.3)); f4(x_49898, gear_49899, X_49900, t100751, ({ const Value t100750[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t100750, uint32_t(2)); }), c2_49902, TX(11)); });
return undefined;
}
// glowOf 8423
Value w7317(const Call& c) { (void)c;     Value hot3_50826 = c[0]; Value c2_50827 = c[1]; 
return (truthy(({ const Value t102759 = get(c2_50827, NM(146), SITE(67755)); truthy(t102759) ? t102759 : get(c2_50827, NM(2630), SITE(67756)); })) ? (truthy(({ const Value t102758 = get(c2_50827, NM(2630), SITE(67753)); !truthy(t102758) ? t102758 : Value(!truthy(get(c2_50827, NM(146), SITE(67754)))); })) ? null : TX(6518)) : null);
}
// function 13247
Value w7695(const Call& c) { (void)c;   const Value K_52562 = c.fn->held_()[0]; const Value mat5_52568 = c.fn->held_()[1]; const Value css12_52564 = c.fn->held_()[2]; const Value mixc17_52565 = c.fn->held_()[3]; const Value z_52563 = c.fn->held_()[4]; const Value L3_52566 = c.fn->held_()[5]; const double dark5_52567 = num(c.fn->held_()[6]);  Value q2_52571 = c[0]; 
return (less(get(K_52562, NM(358), SITE(70480)), Value(0.3), 1) ? f7694(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_52564, mixc17_52565, K_52562, z_52563, L3_52566, dark5_52567) : ({ const Value t106459[] = {({ const Value t106460[] = {({ const Value t106461 = K_52562; ({ const Value t106462[] = {z_52563, ({ const Value t106463 = L3_52566; ({ const Value t106464[] = {q2_52571}; invoke(t106463, NM(405), SITE(70477), t106464, uint32_t(1)); }); })}; invoke(t106461, NM(313), SITE(70478), t106462, uint32_t(2)); }); }), get(L3_52566, NM(79), SITE(70479)), Value(dark5_52567)}; call(mixc17_52565, undefined, t106460, uint32_t(3)); })}; call(css12_52564, undefined, t106459, uint32_t(1)); }));
}
// edged 14060
Value w7796(const Call& c) { (void)c;     Value B13_52979 = c[0]; Value t_52980 = c[1]; Value x_52981 = c[2]; Value y_52982 = c[3]; Value h4_52983 = c[4]; Value col_52984 = c[5]; 
double e_52985 = (num(h4_52983) * 0.07);
for (Walk t107505(listed({listed({Value((-e_52985)), Value(0.0)}), listed({Value(e_52985), Value(0.0)}), listed({Value(0.0), Value((-e_52985))}), listed({Value(0.0), Value(e_52985)})})); t107505.next();) { const Value t107506 = listOf(t107505.now()); Value u_52986 = element(t107506, 0.0); Value v_52987 = element(t107506, 1.0);
(void)({ const Value t107507 = B13_52979; ({ const Value t107508[] = {t_52980, add(x_52981, u_52986), add(y_52982, v_52987), h4_52983, col_52984, Value(700.0), TX(11)}; invoke(t107507, NM(39), SITE(71187), t107508, uint32_t(7)); }); });
}
return undefined;
}
// market 15993
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value K_53987 = c[0]; Value q2_53988 = c[1]; Value T5_53989 = c[2]; 
const Value t110458 = K_53987; needObject(t110458); Value c2_53990 = get(t110458, NM(160), SITE(73220)); const Value t110459 = T5_53989; needObject(t110459); Value m3_53991 = get(t110459, NM(265), SITE(73221));
{ double j_53992 = 0.0;
for (; (j_53992 < 3.0); (j_53992 = (j_53992 + 1.0))) {
{
const Value t110464 = listOf(({ const Value t110461 = T5_53989; ({ const Value t110462[] = {({ Value t110463 = get(q2_53988, NM(78), SITE(73222)); add(t110463, Value(((j_53992 - 1.0) * 4.4))); })}; invoke(t110461, NM(54), SITE(73223), t110462, uint32_t(1)); }); })); Value x_53993 = element(t110464, 0.0); Value y_53994 = element(t110464, 1.0); Value a2_53995 = ({ Value t110465 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t110465, j_53992); });
(void)({ const Value t110466 = get(T5_53989, NM(269), SITE(73224)); set(c2_53990, NM(179), t110466, SITE(73225)); t110466; });
(void)({ const double t110467 = 0.8; set(c2_53990, NM(183), Value(t110467), SITE(73226)); t110467; });
(void)({ const Value t110470 = ({ const Value t110468 = T5_53989; ({ const Value t110469[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t110468, NM(182), SITE(73227), t110469, uint32_t(1)); }); }); set(c2_53990, NM(27), t110470, SITE(73228)); t110470; });
(void)({ const Value t110471 = c2_53990; invoke(t110471, NM(180), SITE(73229), nullptr, uint32_t(0)); });
(void)({ const Value t110472 = c2_53990; ({ const Value t110473[] = {Value((num(x_53993) - (1.5 * num(m3_53991)))), Value((num(y_53994) - (0.9 * num(m3_53991)))), Value((3.0 * num(m3_53991))), Value((0.9 * num(m3_53991)))}; invoke(t110472, NM(245), SITE(73230), t110473, uint32_t(4)); }); });
(void)({ const Value t110474 = c2_53990; invoke(t110474, NM(182), SITE(73231), nullptr, uint32_t(0)); });
(void)({ const Value t110475 = c2_53990; invoke(t110475, NM(184), SITE(73232), nullptr, uint32_t(0)); });
{ double e_53996 = 0.0;
for (; (e_53996 < 6.0); (e_53996 = (e_53996 + 1.0))) {
{
(void)({ const Value t110479 = ({ const Value t110477 = T5_53989; ({ const Value t110478[] = {(truthy(double(i32(e_53996) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_53995)}; invoke(t110477, NM(182), SITE(73233), t110478, uint32_t(1)); }); }); set(c2_53990, NM(27), t110479, SITE(73234)); t110479; });
(void)({ const Value t110480 = c2_53990; invoke(t110480, NM(180), SITE(73235), nullptr, uint32_t(0)); });
(void)({ const Value t110481 = c2_53990; ({ const Value t110482[] = {add(x_53993, Value((((-1.6) + (e_53996 * 0.535)) * num(m3_53991)))), Value((num(y_53994) - (2.6 * num(m3_53991))))}; invoke(t110481, NM(187), SITE(73236), t110482, uint32_t(2)); }); });
(void)({ const Value t110483 = c2_53990; ({ const Value t110484[] = {add(x_53993, Value((((-1.6) + ((e_53996 + 1.0) * 0.535)) * num(m3_53991)))), Value((num(y_53994) - (2.6 * num(m3_53991))))}; invoke(t110483, NM(186), SITE(73237), t110484, uint32_t(2)); }); });
(void)({ const Value t110485 = c2_53990; ({ const Value t110486[] = {add(x_53993, Value((((-1.9) + ((e_53996 + 1.0) * 0.635)) * num(m3_53991)))), Value((num(y_53994) - (2.0 * num(m3_53991))))}; invoke(t110485, NM(186), SITE(73238), t110486, uint32_t(2)); }); });
(void)({ const Value t110487 = c2_53990; ({ const Value t110488[] = {add(x_53993, Value((((-1.9) + (e_53996 * 0.635)) * num(m3_53991)))), Value((num(y_53994) - (2.0 * num(m3_53991))))}; invoke(t110487, NM(186), SITE(73239), t110488, uint32_t(2)); }); });
(void)({ const Value t110489 = c2_53990; invoke(t110489, NM(182), SITE(73240), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110490 = c2_53990; invoke(t110490, NM(180), SITE(73241), nullptr, uint32_t(0)); });
(void)({ const Value t110491 = c2_53990; ({ const Value t110492[] = {Value((num(x_53993) - (1.5 * num(m3_53991)))), Value((num(y_53994) - (2.5 * num(m3_53991))))}; invoke(t110491, NM(187), SITE(73242), t110492, uint32_t(2)); }); });
(void)({ const Value t110493 = c2_53990; ({ const Value t110494[] = {Value((num(x_53993) - (1.5 * num(m3_53991)))), y_53994}; invoke(t110493, NM(186), SITE(73243), t110494, uint32_t(2)); }); });
(void)({ const Value t110495 = c2_53990; ({ const Value t110496[] = {add(x_53993, Value((1.5 * num(m3_53991)))), Value((num(y_53994) - (2.5 * num(m3_53991))))}; invoke(t110495, NM(187), SITE(73244), t110496, uint32_t(2)); }); });
(void)({ const Value t110497 = c2_53990; ({ const Value t110498[] = {add(x_53993, Value((1.5 * num(m3_53991)))), y_53994}; invoke(t110497, NM(186), SITE(73245), t110498, uint32_t(2)); }); });
(void)({ const Value t110499 = c2_53990; invoke(t110499, NM(184), SITE(73246), nullptr, uint32_t(0)); });
{ double e_53997 = 0.0;
for (; (e_53997 < 8.0); (e_53997 = (e_53997 + 1.0))) {
{
(void)({ const Value t110505 = ({ const Value t110501 = T5_53989; ({ const Value t110502[] = {({ Value t110504 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t110504, Jmod(({ double t110503 = e_53997; (t110503 + j_53992); }), 3.0)); })}; invoke(t110501, NM(182), SITE(73247), t110502, uint32_t(1)); }); }); set(c2_53990, NM(27), t110505, SITE(73248)); t110505; });
(void)({ const Value t110506 = c2_53990; invoke(t110506, NM(180), SITE(73249), nullptr, uint32_t(0)); });
(void)({ const Value t110507 = c2_53990; ({ const Value t110508[] = {add(x_53993, Value((((-1.2) + (e_53997 * 0.34)) * num(m3_53991)))), Value((num(y_53994) - (0.98 * num(m3_53991)))), Value((0.15 * num(m3_53991))), Value(0.0), Value(G.TAU11_676)}; invoke(t110507, NM(196), SITE(73250), t110508, uint32_t(5)); }); });
(void)({ const Value t110509 = c2_53990; invoke(t110509, NM(182), SITE(73251), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110510 = K_53987; ({ const Value t110511[] = {add(({ Value t110512 = get(q2_53988, NM(78), SITE(73252)); add(t110512, Value(((j_53992 - 1.0) * 4.4))); }), Value(2.2)), get(q2_53988, NM(139), SITE(73253)), ({ Obj* t110513 = object(3); copyInto(t110513, ({ const Value t110514 = K_53987; ({ const Value t110515[] = {({ Value t110516 = get(q2_53988, NM(141), SITE(73254)); add(t110516, Value(j_53992)); })}; invoke(t110514, NM(379), SITE(73255), t110515, uint32_t(1)); }); })); t110513->put(NM(145), Value((-1.0))); t110513->put(NM(144), (truthy(double(i32(j_53992) & i32(1.0))) ? TX(70) : TX(951))); Value{t110513}; })}; invoke(t110510, NM(157), SITE(73256), t110511, uint32_t(3)); }); });
}
} }
return undefined;
}
// needle 17234
Value w8029(const Call& c) { Globals& G = *now_; (void)c;     Value K_54574 = c[0]; Value i_54575 = c[1]; Value T5_54576 = c[2]; 
double g_54577 = Jmax(1.3, (0.9 / num(get(T5_54576, NM(265), SITE(74366))))); Value P15_54578 = f139(K_54574, T5_54576, made(SHAPE(850), {Value(g_54577)})); Value rock3_54579 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_54580 = 5.0;
{ double e_54581 = 0.0;
for (; (e_54581 < n3_54580); (e_54581 = (e_54581 + 1.0))) {
{
double a2_54582 = ({ double t112233 = ((e_54581 - 2.0) * 27.0); (t112233 + (12.0 * num(({ const Value t112231 = T5_54576; ({ const Value t112232[] = {Value(1.0), Value(e_54581)}; invoke(t112231, NM(158), SITE(74367), t112232, uint32_t(2)); }); })))); }); double h4_54583 = (40.0 + ({ double t112236 = (42.0 * num(({ const Value t112234 = T5_54576; ({ const Value t112235[] = {Value(2.0), Value(e_54581)}; invoke(t112234, NM(158), SITE(74368), t112235, uint32_t(2)); }); }))); (t112236 * std::sin((((e_54581 + 0.7) / 5.4) * M_PI))); })); double w_54584 = (11.0 + (9.0 * num(({ const Value t112237 = T5_54576; ({ const Value t112238[] = {Value(3.0), Value(e_54581)}; invoke(t112237, NM(158), SITE(74369), t112238, uint32_t(2)); }); })))); Value l_54585 = listed({listed({Value((a2_54582 - (w_54584 * 0.8))), Value((-8.0))})});
{ double q2_54586 = 0.0;
for (; (q2_54586 <= 8.0); (q2_54586 = (q2_54586 + 1.0))) {
(void)({ const Value t112240 = l_54585; ({ const Value t112241[] = {listed({Value((a2_54582 - (w_54584 * ({ double t112244 = (0.5 - (0.16 * (q2_54586 / 8.0))); (t112244 + (0.12 * num(({ const Value t112242 = T5_54576; ({ const Value t112243[] = {Value((20.0 + q2_54586)), Value(e_54581)}; invoke(t112242, NM(158), SITE(74370), t112243, uint32_t(2)); }); })))); })))), Value(((h4_54583 * q2_54586) / 8.0))})}; invoke(t112240, NM(2), SITE(74371), t112241, uint32_t(1)); }); });
} }
{ double q2_54587 = 8.0;
for (; (q2_54587 >= 0.0); (q2_54587 = (q2_54587 - 1.0))) {
(void)({ const Value t112246 = l_54585; ({ const Value t112247[] = {listed({Value((a2_54582 + (w_54584 * ({ double t112250 = (0.46 - (0.12 * (q2_54587 / 8.0))); (t112250 + (0.14 * num(({ const Value t112248 = T5_54576; ({ const Value t112249[] = {Value((30.0 + q2_54587)), Value(e_54581)}; invoke(t112248, NM(158), SITE(74372), t112249, uint32_t(2)); }); })))); })))), Value(((h4_54583 * q2_54587) / 8.0))})}; invoke(t112246, NM(2), SITE(74373), t112247, uint32_t(1)); }); });
} }
(void)({ const Value t112251 = l_54585; ({ const Value t112252[] = {listed({Value((a2_54582 + (w_54584 * 0.8))), Value((-8.0))})}; invoke(t112251, NM(2), SITE(74374), t112252, uint32_t(1)); }); });
(void)({ const Value t112253 = P15_54578; ({ const Value t112254[] = {l_54585, rock3_54579}; invoke(t112253, NM(275), SITE(74375), t112254, uint32_t(2)); }); });
(void)({ const Value t112255 = P15_54578; ({ const Value t112256[] = {({ const Value t112259 = ({ const Value t112257 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t112258[] = {Value(function(w8030, "", 1, {Value(a2_54582), Value(w_54584), Value(h4_54583)}, 2))}; invoke(t112257, NM(16), SITE(74376), t112258, uint32_t(1)); }); }); ({ const Value t112260[] = {listed({listed({listed({Value((a2_54582 + (w_54584 * 0.08))), Value((h4_54583 * 0.95))}), listed({Value((a2_54582 + (w_54584 * 0.14))), Value((h4_54583 * 0.1))})})})}; invoke(t112259, NM(413), SITE(74377), t112260, uint32_t(1)); }); }), ({ const Value t112261 = K_54574; ({ const Value t112262[] = {G.BLACK2_461, Value(0.28)}; invoke(t112261, NM(263), SITE(74378), t112262, uint32_t(2)); }); }), Value(0.8)}; invoke(t112255, NM(276), SITE(74379), t112256, uint32_t(3)); }); });
(void)({ const Value t112263 = P15_54578; ({ const Value t112264[] = {listed({listed({Value((a2_54582 + (w_54584 * 0.12))), Value(h4_54583)}), listed({Value((a2_54582 + (w_54584 * 0.4))), Value(h4_54583)}), listed({Value((a2_54582 + (w_54584 * 0.5))), Value(0.0)}), listed({Value((a2_54582 + (w_54584 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t112263, NM(280), SITE(74380), t112264, uint32_t(2)); }); });
if (((less(get(get(K_54574, NM(192), SITE(74381)), NM(378), SITE(74382)), Value(0.0), 1) && less(get(get(K_54574, NM(151), SITE(74383)), NM(134), SITE(74384)), Value(0.05), 0)) && (e_54581 < 2.0))) {
{
double u_54589 = (0.3 + (0.5 * std::fabs(std::sin(({ double t112265 = (num(get(K_54574, NM(154), SITE(74385))) * 0.008); (t112265 + e_54581); }))))); double y_54590 = (h4_54583 * u_54589);
(void)({ const Value t112266 = P15_54578; ({ const Value t112267[] = {listed({listed({listed({Value((a2_54582 - (w_54584 * 0.2))), Value(h4_54583)}), listed({Value((a2_54582 - (w_54584 * 0.3))), Value(y_54590)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t112266, NM(276), SITE(74386), t112267, uint32_t(3)); }); });
(void)({ const Value t112268 = P15_54578; ({ const Value t112269[] = {Value((a2_54582 - (w_54584 * 0.34))), Value(y_54590), Value(1.0), Value(1.7), ({ Value t112270 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t112270, e_54581); }), Value(false)}; invoke(t112268, NM(113), SITE(74387), t112269, uint32_t(6)); }); });
(void)({ const Value t112271 = P15_54578; ({ const Value t112272[] = {Value((a2_54582 - (w_54584 * 0.3))), Value(h4_54583), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t112271, NM(113), SITE(74388), t112272, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t112273[] = {K_54574, P15_54578, Value(104.0), Value(15.0), get(i_54575, NM(137), SITE(74389))}; call(G.skirt_715, undefined, t112273, uint32_t(5)); });
return undefined;
}
// regionAt 17593
Value w8050(const Call& c) { (void)c;     Value K_54765 = c[0]; Value i_54766 = c[1]; 
return get(({ const Value t112885 = get(K_54765, NM(150), SITE(74768)); ({ const Value t112886[] = {get(i_54766, NM(78), SITE(74769)), Value(12.0)}; invoke(t112885, NM(54), SITE(74770), t112886, uint32_t(2)); }); }), NM(404), SITE(74771));
}
// maytree 19358
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value K_55526 = c[0]; Value q2_55527 = c[1]; Value T5_55528 = c[2]; 
Value P15_55529 = f139(K_55526, T5_55528, undefined); double h4_55530 = 17.0;
{ double e_55531 = 0.0;
for (; (e_55531 < 17.0); (e_55531 = (e_55531 + 1.0))) {
(void)({ const Value t114602 = P15_55529; ({ const Value t114603[] = {listed({listed({listed({Value(0.0), Value(((e_55531 * h4_55530) / 17.0))}), listed({Value(0.0), Value((((e_55531 + 1.0) * h4_55530) / 17.0))})})}), (truthy(double(i32(e_55531) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T5_55528, NM(265), SITE(75830))))))}; invoke(t114602, NM(276), SITE(75831), t114603, uint32_t(3)); }); });
} }
for (Walk t114604(listed({listed({Value((h4_55530 - 1.4)), Value(0.9)}), listed({Value((h4_55530 - 3.4)), Value(1.3)})})); t114604.next();) { const Value t114605 = listOf(t114604.now()); Value b_55532 = element(t114605, 0.0); Value r_55533 = element(t114605, 1.0);
{
(void)({ const Value t114606 = get(P15_55529, NM(160), SITE(75832)); invoke(t114606, NM(180), SITE(75833), nullptr, uint32_t(0)); });
(void)({ const Value t114607 = get(P15_55529, NM(160), SITE(75834)); ({ const Value t114608[] = {({ const Value t114609 = P15_55529; ({ const Value t114610[] = {Value(0.0)}; invoke(t114609, NM(114), SITE(75835), t114610, uint32_t(1)); }); }), ({ const Value t114611 = P15_55529; ({ const Value t114612[] = {b_55532}; invoke(t114611, NM(271), SITE(75836), t114612, uint32_t(1)); }); }), Value((num(r_55533) * num(get(T5_55528, NM(265), SITE(75837))))), Value((0.3 * num(get(T5_55528, NM(265), SITE(75838))))), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t114607, NM(181), SITE(75839), t114608, uint32_t(7)); }); });
(void)({ Value t114616 = get(P15_55529, NM(160), SITE(75841)); ({ const Value t114615 = ({ const Value t114613 = T5_55528; ({ const Value t114614[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t114613, NM(182), SITE(75840), t114614, uint32_t(1)); }); }); set(t114616, NM(179), t114615, SITE(75842)); t114615; }); });
(void)({ Value t114618 = get(P15_55529, NM(160), SITE(75844)); ({ const double t114617 = Jmax(1.4, (0.26 * num(get(T5_55528, NM(265), SITE(75843))))); set(t114618, NM(183), Value(t114617), SITE(75845)); t114617; }); });
(void)({ const Value t114619 = get(P15_55529, NM(160), SITE(75846)); invoke(t114619, NM(184), SITE(75847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t114620 = P15_55529; ({ const Value t114621[] = {Value(0.0), Value((h4_55530 - 0.4)), Value(2.4), TX(119), Value(1.0)}; invoke(t114620, NM(291), SITE(75848), t114621, uint32_t(5)); }); });
{ double e_55534 = 0.0;
for (; (e_55534 < 5.0); (e_55534 = (e_55534 + 1.0))) {
for (Walk t114623(listed({Value((-1.0)), Value(1.0)})); t114623.next();) { Value d_55535 = t114623.now();
{
(void)({ const Value t114624 = P15_55529; ({ const Value t114625[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_55534 * 1.7)))}), listed({Value((num(d_55535) * 1.5)), Value((4.6 + (e_55534 * 1.7)))})})}), get(P15_55529, NM(269), SITE(75849)), Value(0.8)}; invoke(t114624, NM(276), SITE(75850), t114625, uint32_t(3)); }); });
(void)({ const Value t114626 = P15_55529; ({ const Value t114627[] = {Value((less(d_55535, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_55534 * 1.7))), Value(0.85), Value(0.9), ({ Value t114629 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t114629, Jmod(({ double t114628 = (e_55534 * 2.0); (t114628 + (less(d_55535, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t114626, NM(113), SITE(75851), t114627, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// cranes 19461
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value K_55588 = c[0]; Value q2_55589 = c[1]; Value T5_55590 = c[2]; 
Value doy_55591 = ({ const Value t114765[] = {K_55588}; call(G.doyOf_468, undefined, t114765, uint32_t(1)); });
double n3_55592 = (((less(doy_55591, Value(250.0), 1) && less(doy_55591, Value(320.0), 0)) || (less(doy_55591, Value(60.0), 1) && less(doy_55591, Value(95.0), 0))) ? 12.0 : 3.0); const Value t114766 = K_55588; needObject(t114766); Value c2_55593 = get(t114766, NM(160), SITE(75928));
{ double e_55594 = 0.0;
for (; (e_55594 < n3_55592); (e_55594 = (e_55594 + 1.0))) {
{
Value X_55595 = ({ Value t114771 = ({ Value t114768 = get(q2_55589, NM(78), SITE(75929)); add(t114768, Value(((e_55594 - (n3_55592 / 2.0)) * 3.0))); }); add(t114771, Value((2.0 * num(({ const Value t114769 = T5_55590; ({ const Value t114770[] = {Value(e_55594)}; invoke(t114769, NM(158), SITE(75930), t114770, uint32_t(1)); }); }))))); }); const Value t114774 = listOf(({ const Value t114772 = T5_55590; ({ const Value t114773[] = {X_55595}; invoke(t114772, NM(54), SITE(75931), t114773, uint32_t(1)); }); })); Value x_55596 = element(t114774, 0.0); Value y_55597 = element(t114774, 1.0); Value P15_55598 = ({ Value t114778 = ({ Obj* t114775 = object(3); copyInto(t114775, T5_55590); t114775->put(NM(7), x_55596); t114775->put(NM(8), y_55597); Value{t114775}; }); f139(K_55588, t114778, made(SHAPE(231), {Value((less(({ const Value t114776 = T5_55590; ({ const Value t114777[] = {Value((e_55594 + 20.0))}; invoke(t114776, NM(158), SITE(75932), t114777, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_55599 = ((std::sin(({ double t114779 = (num(get(K_55588, NM(154), SITE(75933))) * 0.3); (t114779 + (e_55594 * 2.2)); })) > 0.2) && !(e_55594 == 1.0));
(void)({ const Value t114780 = P15_55598; ({ const Value t114781[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t114780, NM(276), SITE(75934), t114781, uint32_t(3)); }); });
(void)({ const Value t114782 = P15_55598; ({ const Value t114783[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t114782, NM(278), SITE(75935), t114783, uint32_t(5)); }); });
(void)({ const Value t114784 = P15_55598; ({ const Value t114785[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t114784, NM(275), SITE(75936), t114785, uint32_t(3)); }); });
(void)({ const Value t114786 = P15_55598; ({ const Value t114787[] = {listed({(eat_55599 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t114786, NM(276), SITE(75937), t114787, uint32_t(3)); }); });
(void)({ const Value t114788 = P15_55598; ({ const Value t114789[] = {Value((eat_55599 ? 0.62 : 0.43)), Value((eat_55599 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t114788, NM(262), SITE(75938), t114789, uint32_t(5)); }); });
}
} }
(void)({ c2_55593; undefined; });
return undefined;
}
// species 20141
Value w8263(const Call& c) { (void)c;     Value r_55902 = c[0]; 
return (less(r_55902, Value(0.4), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : listed({TX(97), Value(1.0), Value(3.0)}));
}
// share 21118
Value w8291(const Call& c) { (void)c;     Value o_55987 = c[0]; 
return Value((equal(get(o_55987, NM(164), SITE(76487)), TX(2048)) ? 0.55 : 1.0));
}
// function 26352
Value w8448(const Call& c) { (void)c;     Value q2_56567 = c[0]; 
return ({ const Value t116826[] = {q2_56567, Value(16.0)}; call(global(NM(687), SITE(77017)), undefined, t116826, uint32_t(2)); });
}
// path 28113
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56669 = c[0]; 
(void)({ const Value t117008 = get(q2_56669, NM(266), SITE(77093)); set(q2_56669, NM(2749), t117008, SITE(77094)); t117008; });
for (Walk t117009(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873), TX(6874), TX(6875)})); t117009.next();) { Value k_56670 = t117009.now();
if (equal(Value(kindOf(element(q2_56669, k_56670))), TX(112))) {
(void)({ const Value t117011 = (truthy(element(q2_56669, k_56670)) ? ({ const Value t117010[] = {element(q2_56669, k_56670)}; call(G.P3_1024, undefined, t117010, uint32_t(1)); }) : null); put(q2_56669, k_56670, t117011); t117011; });
}
}
if (truthy(get(q2_56669, NM(715), SITE(77095)))) {
(void)({ const Value t117014 = ({ const Value t117012 = get(q2_56669, NM(715), SITE(77096)); ({ const Value t117013[] = {Value(function(w8487, "", 1, {}, 2))}; invoke(t117012, NM(16), SITE(77097), t117013, uint32_t(1)); }); }); set(q2_56669, NM(715), t117014, SITE(77098)); t117014; });
}
return q2_56669;
}
// rvtow 28121
Value w8491(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1035, NM(2411), SITE(77103)), get(G.TOW_1036, NM(2752), SITE(77104))});
}
// function 29385
Value w8556(const Call& c) { (void)c;   const Value art2_56887 = c.fn->held_()[0];  Value e_56889 = c[0]; 
return ({ const bool t117595 = less(element(e_56889, 1.0), Value(0.0), 1); !t117595 ? Value(t117595) : ({ const bool t117594 = (!equal(Value(kindOf(element(e_56889, 0.0))), TX(1839)) || !truthy(art2_56887)); t117594 ? Value(t117594) : element(art2_56887, element(e_56889, 0.0)); }); });
}
// oncoming 29902
Value w8614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57187 = c[0]; Value v_57188 = c[1]; Value st4_57189 = c[2]; 
if (truthy(({ const Value t118403 = self; ({ const Value t118404[] = {s2_57187}; invoke(t118403, NM(1631), SITE(78532), t118404, uint32_t(1)); }); }))) {
return undefined;
}
Value T5_57190 = get(self, NM(562), SITE(78533)); Value l_57191 = get(T5_57190, NM(204), SITE(78534)); double dv3_57192 = (5.0 + (3.0 * num(({ const Value t118405 = self; invoke(t118405, NM(1305), SITE(78535), nullptr, uint32_t(0)); })))); Value P15_57193 = ({ const Value t118406 = get(T5_57190, NM(111), SITE(78536)); ({ const Value t118407[] = {add(s2_57187, Value(200.0))}; invoke(t118406, NM(54), SITE(78537), t118407, uint32_t(1)); }); }); double top3_57194 = (truthy(get(P15_57193, NM(497), SITE(78541))) ? ({ double t118408 = (num(get(P15_57193, NM(497), SITE(78538))) / 3.6); (t118408 * num(element(get(get(T5_57190, NM(562), SITE(78539)), NM(511), SITE(78540)), 0.0))); }) : 99.0); double u_57195 = Jmin((top3_57194 - dv3_57192), (num(({ const Value t118409 = T5_57190; ({ const Value t118410[] = {P15_57193}; invoke(t118409, NM(2022), SITE(78542), t118410, uint32_t(1)); }); })) * 0.8)); double tm_57196 = Jmax(3.4, ({ double t118411 = (G.FAR_1114 + 25.0); (t118411 / num(add(v_57188, Value(u_57195)))); })); Value x_57197 = add(add(s2_57187, Value((tm_57196 * num(add(v_57188, Value(u_57195)))))), Value(6.0));
if ((((u_57195 < 11.0) || !truthy(({ const Value t118412 = self; ({ const Value t118413[] = {s2_57187, add(add(x_57197, Value((dv3_57192 * tm_57196))), Value(60.0)), get(P15_57193, NM(497), SITE(78543))}; invoke(t118412, NM(1581), SITE(78544), t118413, uint32_t(3)); }); }))) || !truthy(({ const Value t118414 = self; ({ const Value t118415[] = {s2_57187, add(add(x_57197, Value((dv3_57192 * tm_57196))), Value(60.0))}; invoke(t118414, NM(2814), SITE(78545), t118415, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t118416(listed({Value(60.0), Value(200.0), Value(400.0)})); t118416.next();) { Value a3_57201 = t118416.now();
{
Value p_57202 = ({ const Value t118417 = get(T5_57190, NM(111), SITE(78546)); ({ const Value t118418[] = {add(s2_57187, a3_57201)}; invoke(t118417, NM(54), SITE(78547), t118418, uint32_t(1)); }); });
if (truthy(({ const Value t118422 = ({ const Value t118421 = ({ const Value t118420 = ({ const bool t118419 = less(get(p_57202, NM(513), SITE(78548)), Value((1.0 / 380.0)), 1); t118419 ? Value(t118419) : get(p_57202, NM(482), SITE(78549)); }); truthy(t118420) ? t118420 : get(p_57202, NM(130), SITE(78550)); }); truthy(t118421) ? t118421 : Value(less(get(p_57202, NM(146), SITE(78551)), Value(1.0), 1)); }); truthy(t118422) ? t118422 : Value(less(get(p_57202, NM(1934), SITE(78552)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t118429 = ({ const Value t118423 = l_57191; ({ const Value t118424[] = {Value(function(w8615, "", 1, {s2_57187, x_57197}, 2))}; invoke(t118423, NM(56), SITE(78553), t118424, uint32_t(1)); }); }); truthy(t118429) ? t118429 : ({ const Value t118427 = ({ const Value t118425 = get(T5_57190, NM(4), SITE(78554)); ({ const Value t118426[] = {s2_57187, add(x_57197, Value(60.0))}; invoke(t118425, NM(75), SITE(78555), t118426, uint32_t(2)); }); }); ({ const Value t118428[] = {Value(function(w8616, "", 1, {}, 2))}; invoke(t118427, NM(56), SITE(78556), t118428, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_57198 = Value(function(w8617, "calm2", 1, {Value(u_57195), Value(dv3_57192)}, 2)); Value a2_57199 = ({ const Value t118430 = T5_57190; ({ const Value t118431[] = {x_57197, Value((-1.0)), ({ const Value t118432 = get(T5_57190, NM(4), SITE(78557)); ({ const Value t118433[] = {x_57197, Value(0.0)}; invoke(t118432, NM(54), SITE(78558), t118433, uint32_t(2)); }); }), Value(0.0), get(st4_57189, NM(1433), SITE(78559)), null, calm2_57198}; invoke(t118430, NM(241), SITE(78560), t118431, uint32_t(7)); }); });
if (!truthy(a2_57199)) {
return undefined;
}
if (truthy(({ const Value t118434 = regex(TX(6892), ""); ({ const Value t118435[] = {get(a2_57199, NM(164), SITE(78561))}; invoke(t118434, NM(231), SITE(78562), t118435, uint32_t(1)); }); }))) {
{
(void)({ const Value t118436 = l_57191; ({ const Value t118437[] = {({ const Value t118438 = l_57191; ({ const Value t118439[] = {a2_57199}; invoke(t118438, NM(383), SITE(78563), t118439, uint32_t(1)); }); }), Value(1.0)}; invoke(t118436, NM(344), SITE(78564), t118437, uint32_t(2)); }); });
return undefined;
}
}
Value b_57200 = ({ const Value t118440 = T5_57190; ({ const Value t118441[] = {add(x_57197, Value((dv3_57192 * tm_57196))), Value((-1.0)), ({ const Value t118442 = get(T5_57190, NM(4), SITE(78565)); ({ const Value t118443[] = {x_57197, Value(0.0)}; invoke(t118442, NM(54), SITE(78566), t118443, uint32_t(2)); }); }), Value(0.0), get(st4_57189, NM(1433), SITE(78567)), null, calm2_57198}; invoke(t118440, NM(241), SITE(78568), t118441, uint32_t(7)); }); });
if (truthy(({ const bool t118444 = !truthy(b_57200); t118444 ? Value(t118444) : get(b_57200, NM(755), SITE(78569)); }))) {
{
for (Walk t118445(listed({a2_57199, b_57200})); t118445.next();) { Value o_57206 = t118445.now();
if (truthy(o_57206)) {
(void)({ const Value t118446 = l_57191; ({ const Value t118447[] = {({ const Value t118448 = l_57191; ({ const Value t118449[] = {o_57206}; invoke(t118448, NM(383), SITE(78570), t118449, uint32_t(1)); }); }), Value(1.0)}; invoke(t118446, NM(344), SITE(78571), t118447, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t118450 = u_57195; set(a2_57199, NM(188), Value(t118450), SITE(78572)); t118450; });
(void)({ const double t118451 = (u_57195 + dv3_57192); set(b_57200, NM(188), Value(t118451), SITE(78573)); t118451; });
(void)({ const double t118452 = 1.0; set(b_57200, NM(549), Value(t118452), SITE(78574)); t118452; });
(void)({ const double t118453 = (1.0 - num(get(get(b_57200, NM(726), SITE(78575)), NM(265), SITE(78576)))); set(b_57200, NM(54), Value(t118453), SITE(78577)); t118453; });
(void)({ const double t118454 = 1.0; set(b_57200, NM(2811), Value(t118454), SITE(78578)); t118454; });
(void)({ const Value t118455 = made(SHAPE(1406), {a2_57199, b_57200, Value(dv3_57192), null, add(get(T5_57190, NM(154), SITE(78579)), Value(tm_57196)), Value(u_57195), Value((top3_57194 - dv3_57192))}); set(self, NM(1183), t118455, SITE(78580)); t118455; });
({ const Value t118456 = get(self, NM(1888), SITE(78581)); const Value t118458 = get(t118456, NM(123), SITE(78582)); const double t118459 = (num(t118458) + 1.0); set(t118456, NM(123), Value(t118459), SITE(78583)); t118459; });
(void)({ const Value t118462 = ({ const Value t118460 = self; ({ const Value t118461[] = {st4_57189, Value(2.2)}; invoke(t118460, NM(331), SITE(78584), t118461, uint32_t(2)); }); }); set(self, NM(1469), t118462, SITE(78585)); t118462; });
return undefined;
}
// constructor 30263
Value w8641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57322 = c[0]; 
(void)({ const Value t118776 = T5_57322; set(self, NM(562), t118776, SITE(78924)); t118776; });
(void)({ const double t118777 = 0.0; set(self, NM(1888), Value(t118777), SITE(78925)); t118777; });
(void)({ const double t118778 = 0.0; set(self, NM(2824), Value(t118778), SITE(78926)); t118778; });
(void)({ const Value t118779 = null; set(self, NM(1762), t118779, SITE(78927)); t118779; });
(void)({ const double t118780 = 0.0; set(self, NM(2770), Value(t118780), SITE(78928)); t118780; });
(void)({ const double t118781 = 0.0; set(self, NM(1013), Value(t118781), SITE(78929)); t118781; });
return self;
}
// sway 30416
Value w8652(const Call& c) { Globals& G = *now_; (void)c;     Value o_57407 = c[0]; Value kind3_57408 = c[1]; 
return Value(({ double t118975 = ({ Value t118974 = element(G.DARE_1139, kind3_57408); (num(t118974) * Jmin(1.0, (0.24 + (num(get(o_57407, NM(188), SITE(79142))) * 0.042)))); }); (t118975 * (truthy(get(o_57407, NM(755), SITE(79143))) ? 0.72 : 1.0)); }));
}
// gone 30959
Value w8712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_57743 = c[0]; Value half6_57744 = c[1]; Value rel_57745 = c[2]; 
return Value((less(d_57743, Value(0.0), 0) && (less(d_57743, Value((-num(half6_57744))), 0) || (less(rel_57745, Value(0.5), 1) && ((num(add(d_57743, half6_57744)) / num(rel_57745)) < 0.5)))));
}
// function 32590
Value w8818(const Call& c) { (void)c;   const Value m3_58454 = c.fn->held_()[0]; const Value o_58442 = c.fn->held_()[1];  Value h4_58479 = c[0]; 
return Value(((!truthy(({ const Value t122383 = get(h4_58479, NM(242), SITE(82891)); !truthy(t122383) ? t122383 : m3_58454; })) && (({ double t122385 = ({ Value t122384 = get(h4_58479, NM(78), SITE(82892)); (num(t122384) - num(get(o_58442, NM(78), SITE(82893)))); }); (t122385 * num(get(o_58442, NM(145), SITE(82894)))); }) > (-20.0))) && (({ double t122387 = ({ Value t122386 = get(h4_58479, NM(78), SITE(82895)); (num(t122386) - num(get(o_58442, NM(78), SITE(82896)))); }); (t122387 * num(get(o_58442, NM(145), SITE(82897)))); }) < 330.0)));
}
// rgb4 34200
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58732 = c[0]; 
Value q2_58733 = ({ const Value t122834 = G.RGB_1225; ({ const Value t122835[] = {s2_58732}; invoke(t122834, NM(197), SITE(83100), t122835, uint32_t(1)); }); });
if (truthy(q2_58733)) {
return q2_58733;
}
if (truthy(({ const Value t122836 = global(NM(175), SITE(83101)); ({ const Value t122837[] = {s2_58732}; invoke(t122836, NM(1504), SITE(83102), t122837, uint32_t(1)); }); }))) {
return s2_58732;
}
if (equal(element(s2_58732, 0.0), TX(533))) {
(void)(q2_58733 = (less(lengthOf(s2_58732, SITE(83105)), Value(5.0), 0) ? ({ const Value t122838 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t122839[] = {Value(function(w8963, "", 1, {s2_58732}, 2))}; invoke(t122838, NM(16), SITE(83103), t122839, uint32_t(1)); }); }) : ({ const Value t122840 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122841[] = {Value(function(w8964, "", 1, {s2_58732}, 2))}; invoke(t122840, NM(16), SITE(83104), t122841, uint32_t(1)); }); })));
} else {
(void)(q2_58733 = ({ const Value t122847 = ({ const Value t122845 = ({ const Value t122844 = ({ const Value t122842 = s2_58732; ({ const Value t122843[] = {regex(TX(6859), "g")}; invoke(t122842, NM(598), SITE(83106), t122843, uint32_t(1)); }); }); truthy(t122844) ? t122844 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t122846[] = {Value(0.0), Value(3.0)}; invoke(t122845, NM(232), SITE(83107), t122846, uint32_t(2)); }); }); ({ const Value t122848[] = {global(NM(597), SITE(83108))}; invoke(t122847, NM(16), SITE(83109), t122848, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1225, NM(198), SITE(83110)), Value(600.0), 1)) {
(void)({ const Value t122849 = G.RGB_1225; invoke(t122849, NM(199), SITE(83111), nullptr, uint32_t(0)); });
}
(void)({ const Value t122850 = G.RGB_1225; ({ const Value t122851[] = {s2_58732, q2_58733}; invoke(t122850, NM(200), SITE(83112), t122851, uint32_t(2)); }); });
return q2_58733;
}
// step 37228
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value x_58998 = c[0]; Value a2_58999 = c[1]; Value b_59000 = c[2]; 
Value u_59001 = ({ const Value t123288[] = {Value(({ double t123289 = (num(x_58998) - num(a2_58999)); (t123289 / (num(b_59000) - num(a2_58999))); }))}; call(G.clamp4_256, undefined, t123288, uint32_t(1)); });
return Value(({ double t123290 = (num(u_59001) * num(u_59001)); (t123290 * (3.0 - (2.0 * num(u_59001)))); }));
}
// function 38429
Value w9147(const Call& c) { (void)c;   const Value k_59473 = c.fn->held_()[0];  Value v_59474 = c[0]; 
return Value((num(v_59474) * num(k_59473)));
}
// function 39467
Value w9231(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_59859 = c.fn->held_()[0]; const Value i_59860 = c.fn->held_()[1]; Box* r_59910 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_59912 = c[0]; 
return ({ const Value t126105 = ({ const Value t126101 = ({ const Value t126100 = ({ const bool t126099 = ((!equal(q3_59912, g_59859) && !truthy(get(q3_59912, NM(2905), SITE(85398)))) && !truthy(get(q3_59912, NM(391), SITE(85399)))); !t126099 ? Value(t126099) : ({ const bool t126098 = less(get(q3_59912, NM(153), SITE(85400)), Value(0.0), 0); t126098 ? Value(t126098) : get(q3_59912, NM(1070), SITE(85401)); }); }); !truthy(t126100) ? t126100 : Value((std::fabs(num(get(q3_59912, NM(188), SITE(85402)))) < 0.1)); }); !truthy(t126101) ? t126101 : Value(!less(get(q3_59912, NM(653), SITE(85403)), Value(0.0), 1)); }); !truthy(t126105) ? t126105 : Value(({ Value t126104 = get(q3_59912, NM(113), SITE(85404)); f995(t126104, ({ const Value t126102 = self; ({ const Value t126103[] = {g_59859, i_59860, add(r_59910->v, Value(0.5))}; invoke(t126102, NM(727), SITE(85405), t126103, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 41362
Value w9295(const Call& c) { (void)c;   const Value S37_60112 = c.fn->held_()[0]; const Value who3_60113 = c.fn->held_()[1]; const Value from3_60115 = c.fn->held_()[2]; const Value gap3_60116 = c.fn->held_()[3];  Value __60117 = c[0]; Value i_60118 = c[1]; 
Value a2_60119 = ({ const Value t126828 = S37_60112; ({ const Value t126829[] = {(truthy(({ const Value t126833 = global(NM(175), SITE(85966)); ({ const Value t126834[] = {who3_60113}; invoke(t126833, NM(1504), SITE(85967), t126834, uint32_t(1)); }); })) ? ({ const Value t126830 = S37_60112; ({ const Value t126831[] = {who3_60113}; invoke(t126830, NM(1063), SITE(85965), t126831, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_60113)), TX(125)) ? ({ const Value t126832[] = {S37_60112, i_60118}; call(who3_60113, undefined, t126832, uint32_t(2)); }) : who3_60113)), from3_60115}; invoke(t126828, NM(1064), SITE(85968), t126829, uint32_t(2)); }); });
(void)({ const Value t126835 = a2_60119; const Value t126837 = get(t126835, NM(7), SITE(85969)); const double t126838 = (num(t126837) - ((num(get(a2_60119, NM(145), SITE(85970))) * num(i_60118)) * num(gap3_60116))); set(t126835, NM(7), Value(t126838), SITE(85971)); t126838; });
return a2_60119;
}
// function 42702
Value w9305(const Call& c) { (void)c;   const Value S37_60127 = c.fn->held_()[0]; const Value eat_60134 = c.fn->held_()[1];  Value a2_60143 = c[0]; 
const Value t126974 = listOf((truthy(({ const Value t126972 = S37_60127; ({ const Value t126973[] = {Value(0.32)}; invoke(t126972, NM(254), SITE(86069), t126973, uint32_t(1)); }); })) ? listed({TX(1342)}) : (truthy(({ const Value t126970 = S37_60127; ({ const Value t126971[] = {Value(0.15)}; invoke(t126970, NM(254), SITE(86068), t126971, uint32_t(1)); }); })) ? listed({TX(1197)}) : ({ const Value t126968 = S37_60127; ({ const Value t126969[] = {eat_60134}; invoke(t126968, NM(1063), SITE(86067), t126969, uint32_t(1)); }); })))); Value p_60144 = element(t126974, 0.0); Value h4_60145 = element(t126974, 1.0); Value c2_60146 = element(t126974, 2.0);
return ({ const Value t126975 = a2_60143; ({ const Value t126976[] = {p_60144, ({ const Value t126977 = S37_60127; ({ const Value t126978[] = {Value(4.0), Value(9.0)}; invoke(t126977, NM(146), SITE(86070), t126978, uint32_t(2)); }); }), made(SHAPE(143), {h4_60145, c2_60146})}; invoke(t126975, NM(1066), SITE(86071), t126976, uint32_t(3)); }); });
}
// function 44846
static Sleeper g9380(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60352 = c.fn->held_()[0]; const Value i_60365 = c.fn->held_()[1]; const Value n3_60356 = c.fn->held_()[2]; const bool walks2_60355 = truthy(c.fn->held_()[3]); const Value b_60364 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t128459 = S37_60352; ({ const Value t128460[] = {Value((num(i_60365) * 0.22))}; invoke(t128459, NM(1001), SITE(87131), t128460, uint32_t(1)); }); })});
Value X_60366 = ({ Value t128464 = ({ Value t128461 = get(S37_60352, NM(7), SITE(87132)); add(t128461, Value(((num(i_60365) - ((num(n3_60356) - 1.0) / 2.0)) * 0.8))); }); add(t128464, ({ const Value t128462 = S37_60352; ({ const Value t128463[] = {Value((-0.15)), Value(0.15)}; invoke(t128462, NM(146), SITE(87133), t128463, uint32_t(2)); }); })); });
if (walks2_60355) {
(void)(co_await Each{({ const Value t128465 = b_60364; ({ const Value t128466[] = {X_60366, get(b_60364, NM(139), SITE(87134)), made(SHAPE(229), {Value(0.8)})}; invoke(t128465, NM(1062), SITE(87135), t128466, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t128467 = b_60364; ({ const Value t128468[] = {X_60366, Value(0.0), made(SHAPE(302), {Value(true)})}; invoke(t128467, NM(1081), SITE(87136), t128468, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46736
Value w9549(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60885 = c.fn->held_()[0]; const Value h4_60889 = c.fn->held_()[1]; const Value z_60886 = c.fn->held_()[2];  Value s2_60890 = c[0]; 
return Value(((!equal(get(s2_60890, NM(65), SITE(88886)), TX(1660)) && ({ Value t130493 = ({ const Value t130492[] = {Value((num(get(s2_60890, NM(7), SITE(88887))) - num(x_60885)))}; call(G.abs7_1532, undefined, t130492, uint32_t(1)); }); less(t130493, add(get(s2_60890, NM(4), SITE(88888)), h4_60889), 0); })) && ({ Value t130495 = ({ const Value t130494[] = {Value((num(get(s2_60890, NM(139), SITE(88889))) - num(z_60886)))}; call(G.abs7_1532, undefined, t130494, uint32_t(1)); }); less(t130495, add(get(s2_60890, NM(248), SITE(88890)), Value(0.22)), 0); })));
}
// line 46982
Value w9597(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value m3_61035 = c.fn->held_()[3]; const Value x_61033 = c.fn->held_()[4]; const Value d_61038 = c.fn->held_()[5]; const Value y_61034 = c.fn->held_()[6];  Value p_61060 = c[0]; Value col_61061 = c[1]; Value t130858 = c[2]; if (t130858.undef()) t130858 = Value(0.03); Value w_61062 = t130858; 
(void)({ const Value t130859 = c2_61037; invoke(t130859, NM(180), SITE(89191), nullptr, uint32_t(0)); });
(void)({ const Value t130860 = p_61060; ({ const Value t130861[] = {Value(function(w9598, "", 2, {c2_61037, X_61039, Y_61040, x_61033, m3_61035, d_61038, y_61034}, 2))}; invoke(t130860, NM(21), SITE(89192), t130861, uint32_t(1)); }); });
(void)({ const Value t130862 = col_61061; set(c2_61037, NM(179), t130862, SITE(89193)); t130862; });
(void)({ const Value t130864 = ({ const Value t130863[] = {Value(1.0), Value((num(w_61062) * num(m3_61035)))}; call(G.max8_1531, undefined, t130863, uint32_t(2)); }); set(c2_61037, NM(183), t130864, SITE(89194)); t130864; });
(void)({ const Value t130865 = TX(91); set(c2_61037, NM(178), t130865, SITE(89195)); t130865; });
(void)({ const Value t130866 = c2_61037; invoke(t130866, NM(184), SITE(89196), nullptr, uint32_t(0)); });
return undefined;
}
// stool 47104
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value K_61212 = c[0]; Value a2_61213 = c[1]; Value x_61214 = c[2]; Value y_61215 = c[3]; Value m3_61216 = c[4]; Value t_61217 = c[5]; Value line9_61218 = c[6]; 
Value P15_61219 = ({ const Value t131068[] = {K_61212, a2_61213, x_61214, y_61215, m3_61216, line9_61218}; call(G.pen2_1554, undefined, t131068, uint32_t(6)); });
(void)({ const Value t131069 = P15_61219; ({ const Value t131070[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t131071[] = {({ const Value t131072 = get(a2_61213, NM(171), SITE(89281)); truthy(t131072) ? t131072 : TX(1154); })}; call(t_61217, undefined, t131071, uint32_t(1)); })}; invoke(t131069, NM(307), SITE(89282), t131070, uint32_t(2)); }); });
return undefined;
}
// gears 48997
Value w9763(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1823;
}
// pick3 49099
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value l_61889 = c[0]; Value u_61890 = c[1]; 
return element(l_61889, ({ const Value t132560[] = {Value((num(lengthOf(l_61889, SITE(90408))) - 1.0)), Value(double(i32((num(u_61890) * num(lengthOf(l_61889, SITE(90409))))) | i32(0.0)))}; call(G.min9_1601, undefined, t132560, uint32_t(2)); }));
}
// function 49118
Value w9800(const Call& c) { (void)c;     Value a2_61902 = c[0]; Value c2_61903 = c[1]; 
return Value(double(i32(num(({ double t132593 = (num(a2_61902) * 31.0); add(Value(t132593), ({ const Value t132591 = c2_61903; ({ const Value t132592[] = {Value(0.0)}; invoke(t132591, NM(172), SITE(90437), t132592, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// h 49134
Value w9802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_61909 = c[0]; Value i_61910 = c[1]; Value t132600 = c[2]; if (t132600.undef()) t132600 = Value(0.0); Value j_61911 = t132600; 
return ({ const Value t132601[] = {get(self, NM(137), SITE(90442)), add(Value(G.SALT_1597), e_61909), i_61910, j_61911}; call(G.hash_260, undefined, t132601, uint32_t(4)); });
}
// function 49217
Value w9833(const Call& c) { (void)c;   const Value o_62002 = c.fn->held_()[0];   
return add(o_62002, Value(0.3));
}
// function 49552
Value w9897(const Call& c) { (void)c;   const Value G17_62397 = c.fn->held_()[0];  Value v_62401 = c[0]; Value i_62402 = c[1]; 
return Value(({ double t133493 = (num(v_62401) * 0.45); (t133493 + (num(element(G17_62397, i_62402)) * 0.55)); }));
}
// function 50167
Value w9959(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62923 = c.fn->held_()[0]; const Value s1_62924 = c.fn->held_()[1]; const Value ph_62917 = c.fn->held_()[2]; const double ca_62920 = num(c.fn->held_()[3]); const double sa_62921 = num(c.fn->held_()[4]); const Value k_62922 = c.fn->held_()[5]; const Value s2_62916 = c.fn->held_()[6];  Value U2_62925 = c[0]; Value Z6_62926 = c[1]; Value lod_62927 = c[2]; 
Value m3_62928 = ({ const Value t134174[] = {add(Value((num(U2_62925) * 0.12)), s0_62923), ({ Value t134175 = add(Value((num(Z6_62926) * 0.12)), s1_62924); add(t134175, Value((num(ph_62917) * 0.003))); })}; call(G.fb_1632, undefined, t134174, uint32_t(2)); }); Value n3_62929 = ({ const Value t134176[] = {add(Value((num(U2_62925) * 0.5)), s1_62924), Value((num(Z6_62926) * 0.5))}; call(G.fb_1632, undefined, t134176, uint32_t(2)); }); double X_62930 = (({ double t134179 = ({ double t134178 = ({ double t134177 = (num(U2_62925) * ca_62920); (t134177 + (num(Z6_62926) * sa_62921)); }); (t134178 + (0.16 * num(m3_62928))); }); (t134179 + (0.06 * num(n3_62929))); }) * num(k_62922)); double Y_62931 = (({ double t134181 = (({ double t134180 = ((-num(U2_62925)) * sa_62921); (t134180 + (num(Z6_62926) * ca_62920)); }) * 0.62); (t134181 + (0.16 * num(m3_62928))); }) * num(k_62922));
double best2_62932 = 0.0; double foot8_62933 = 9.0;
double i_62934 = std::floor(X_62930); double j_62935 = std::floor(Y_62931);
{ double e_62937 = (-1.0);
for (; (e_62937 < 2.0); (e_62937 = (e_62937 + 1.0))) {
{ double q2_62938 = (-1.0);
for (; (q2_62938 < 2.0); (q2_62938 = (q2_62938 + 1.0))) {
{
double cx_62939 = ({ double t134185 = ((i_62934 + q2_62938) + 0.5); (t134185 + (0.62 * (num(({ const Value t134184[] = {s2_62916, Value(41.0), Value((i_62934 + q2_62938)), Value((j_62935 + e_62937))}; call(G.hash_260, undefined, t134184, uint32_t(4)); })) - 0.5))); }); double cy_62940 = ({ double t134187 = ((j_62935 + e_62937) + 0.5); (t134187 + (0.62 * (num(({ const Value t134186[] = {s2_62916, Value(42.0), Value((i_62934 + q2_62938)), Value((j_62935 + e_62937))}; call(G.hash_260, undefined, t134186, uint32_t(4)); })) - 0.5))); }); double R5_62941 = (0.46 + (0.22 * num(({ const Value t134188[] = {s2_62916, Value(43.0), Value((i_62934 + q2_62938)), Value((j_62935 + e_62937))}; call(G.hash_260, undefined, t134188, uint32_t(4)); })))); double d_62942 = ((Jpow((X_62930 - cx_62939), 2.0) + Jpow((Y_62931 - cy_62940), 2.0)) / (R5_62941 * R5_62941));
if ((d_62942 < foot8_62933)) {
(void)(foot8_62933 = d_62942);
}
double h4_62943 = (1.0 - d_62942);
if ((h4_62943 > 0.0)) {
(void)(best2_62932 = Jmax(best2_62932, (R5_62941 * std::sqrt(h4_62943))));
}
}
} }
} }
Value thick_62936 = ({ const Value t134189[] = {({ Value t134191 = ({ const Value t134190[] = {add(Value((num(U2_62925) * 0.1)), s1_62924), add(Value((num(Z6_62926) * 0.1)), s0_62923)}; call(G.fb_1632, undefined, t134190, uint32_t(2)); }); add(t134191, Value((0.3 * num(n3_62929)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_259, undefined, t134189, uint32_t(3)); });
(void)(G.A_1634 = ({ const Value t134192[] = {Value((num(thick_62936) * (0.86 + (0.2 * num(m3_62928)))))}; call(G.clamp4_256, undefined, t134192, uint32_t(1)); }));
(void)(G.H2_1635 = Value((((0.42 * best2_62932) * num(lod_62927)) * num(thick_62936))));
(void)(G.O_1636 = ({ const Value t134193[] = {Value(({ double t134196 = ({ double t134195 = (0.3 + ((0.42 * num(({ const Value t134194[] = {Value(foot8_62933), Value(0.45), Value(1.5)}; call(G.ease_259, undefined, t134194, uint32_t(3)); }))) * num(lod_62927))); (t134195 - (0.16 * best2_62932)); }); (t134196 + (0.3 * num(m3_62928))); }))}; call(G.clamp4_256, undefined, t134193, uint32_t(1)); }));
return undefined;
}
// constructor 51476
Value w10009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t134851 = c[0]; if (t134851.undef()) t134851 = Value(object()); const Value t134852 = t134851; needObject(t134852); Value world_63223 = get(t134852, NM(150), SITE(91459)); Value t134853 = get(t134852, NM(2962), SITE(91460)); if (t134853.undef()) t134853 = Value(0.0); Value choice_63224 = t134853; Value t134854 = get(t134852, NM(1305), SITE(91461)); if (t134854.undef()) t134854 = get(global(NM(14), SITE(91462)), NM(1306), SITE(91463)); Value rnd5_63225 = t134854; Value t134855 = get(t134852, NM(942), SITE(91464)); if (t134855.undef()) t134855 = null; Value live3_63226 = t134855; Value t134856 = get(t134852, NM(2963), SITE(91465)); if (t134856.undef()) t134856 = Value(true); Value instant_63227 = t134856; Value t134857 = get(t134852, NM(125), SITE(91466)); if (t134857.undef()) t134857 = null; Value own9_63228 = t134857; 
(void)({ const Value t134859 = ({ Obj* t134858 = object(2); copyInto(t134858, G.OWN4_1700); copyInto(t134858, own9_63228); Value{t134858}; }); set(self, NM(125), t134859, SITE(91467)); t134859; });
(void)({ const Value t134861 = ({ Obj* t134860 = object(1); copyInto(t134860, get(self, NM(125), SITE(91468))); Value{t134860}; }); set(self, NM(2955), t134861, SITE(91469)); t134861; });
(void)({ const Value t134862 = listed({Value(0.0), Value(0.0)}); set(self, NM(2964), t134862, SITE(91470)); t134862; });
(void)({ const Value t134863 = world_63223; set(self, NM(150), t134863, SITE(91471)); t134863; });
(void)({ const Value t134864 = get(world_63223, NM(79), SITE(91472)); set(self, NM(79), t134864, SITE(91473)); t134864; });
(void)({ const Value t134865 = get(world_63223, NM(137), SITE(91474)); set(self, NM(137), t134865, SITE(91475)); t134865; });
(void)({ const Value t134866 = rnd5_63225; set(self, NM(1305), t134866, SITE(91476)); t134866; });
{
Value q2_63229 = get(get(self, NM(79), SITE(91477)), NM(1071), SITE(91478));
(void)({ const Value t134869 = (truthy(q2_63229) ? made(SHAPE(1608), {get(q2_63229, NM(65), SITE(91479)), get(q2_63229, NM(421), SITE(91480)), get(q2_63229, NM(1245), SITE(91481)), get(q2_63229, NM(1047), SITE(91482))}) : ({ const Value t134868 = ({ Value t134867 = G.PLACES3_1706; element(t134867, get(get(self, NM(79), SITE(91483)), NM(50), SITE(91484))); }); truthy(t134868) ? t134868 : get(G.PLACES3_1706, NM(717), SITE(91485)); })); set(self, NM(1071), t134869, SITE(91486)); t134869; });
}
(void)({ const Value t134870 = live3_63226; set(self, NM(942), t134870, SITE(91487)); t134870; });
(void)({ const bool t134871 = !!truthy(get(get(self, NM(79), SITE(91488)), NM(2966), SITE(91489))); set(self, NM(305), Value(t134871), SITE(91490)); t134871; });
(void)({ const Value t134872 = TX(3294); set(self, NM(577), t134872, SITE(91491)); t134872; });
(void)({ const Value t134873 = null; set(self, NM(1235), t134873, SITE(91492)); t134873; });
(void)({ const double t134874 = 1.0; set(self, NM(569), Value(t134874), SITE(91493)); t134874; });
(void)({ const double t134875 = 1.0; set(self, NM(189), Value(t134875), SITE(91494)); t134875; });
(void)({ const double t134876 = 0.0; set(self, NM(154), Value(t134876), SITE(91495)); t134876; });
(void)({ const double t134877 = 0.0; set(self, NM(526), Value(t134877), SITE(91496)); t134877; });
(void)({ const double t134878 = 0.0; set(self, NM(78), Value(t134878), SITE(91497)); t134878; });
(void)({ const double t134879 = 12.0; set(self, NM(153), Value(t134879), SITE(91498)); t134879; });
(void)({ const double t134880 = 0.0; set(self, NM(1173), Value(t134880), SITE(91499)); t134880; });
(void)({ const double t134881 = 0.0; set(self, NM(1090), Value(t134881), SITE(91500)); t134881; });
(void)({ const double t134882 = 0.0; set(self, NM(266), Value(t134882), SITE(91501)); t134882; });
(void)({ const Value t134883 = listed({Value(Jmod(num(get(self, NM(137), SITE(91502))), 6.0)), Value(Jmod(num(get(self, NM(137), SITE(91503))), 5.0))}); set(self, NM(71), t134883, SITE(91504)); t134883; });
(void)({ const Value t134884 = listed({Value(0.45), Value(0.35)}); set(self, NM(1451), t134884, SITE(91505)); t134884; });
(void)({ const double t134885 = 2.0; set(self, NM(1308), Value(t134885), SITE(91506)); t134885; });
(void)({ const double t134886 = 0.14; set(self, NM(1827), Value(t134886), SITE(91507)); t134886; });
(void)({ const double t134887 = 4.0; set(self, NM(362), Value(t134887), SITE(91508)); t134887; });
(void)({ const double t134888 = 0.0; set(self, NM(131), Value(t134888), SITE(91509)); t134888; });
(void)({ const double t134889 = 0.0; set(self, NM(2828), Value(t134889), SITE(91510)); t134889; });
(void)({ const double t134890 = 0.0; set(self, NM(2967), Value(t134890), SITE(91511)); t134890; });
(void)({ const bool t134891 = true; set(self, NM(2968), Value(t134891), SITE(91512)); t134891; });
(void)({ const double t134892 = 0.0; set(self, NM(2969), Value(t134892), SITE(91513)); t134892; });
(void)({ const double t134893 = 0.0; set(self, NM(2970), Value(t134893), SITE(91514)); t134893; });
(void)({ const Value t134894 = null; set(self, NM(2971), t134894, SITE(91515)); t134894; });
(void)({ const double t134895 = 4.0; set(self, NM(2972), Value(t134895), SITE(91516)); t134895; });
(void)({ const double t134896 = 0.0; set(self, NM(512), Value(t134896), SITE(91517)); t134896; });
(void)({ const double t134897 = 100000.0; set(self, NM(1023), Value(t134897), SITE(91518)); t134897; });
(void)({ const Value t134898 = Value(array()); set(self, NM(2973), t134898, SITE(91519)); t134898; });
(void)({ const Value t134899 = made(SHAPE(1609), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(392), t134899, SITE(91520)); t134899; });
(void)({ const Value t134900 = call(G.blank_1721, undefined, nullptr, uint32_t(0)); set(self, NM(1425), t134900, SITE(91521)); t134900; });
(void)({ const Value t134901 = call(G.blank_1721, undefined, nullptr, uint32_t(0)); set(self, NM(644), t134901, SITE(91522)); t134901; });
(void)({ const Value t134902 = construct(global(NM(423), SITE(91523)), nullptr, uint32_t(0)); set(self, NM(2975), t134902, SITE(91524)); t134902; });
(void)({ const Value t134903 = construct(global(NM(423), SITE(91525)), nullptr, uint32_t(0)); set(self, NM(2976), t134903, SITE(91526)); t134903; });
(void)({ const Value t134904 = construct(global(NM(423), SITE(91527)), nullptr, uint32_t(0)); set(self, NM(2977), t134904, SITE(91528)); t134904; });
(void)({ const bool t134905 = true; set(self, NM(2978), Value(t134905), SITE(91529)); t134905; });
(void)({ const Value t134906 = self; set(world_63223, NM(437), t134906, SITE(91530)); t134906; });
if (!truthy(get(self, NM(305), SITE(91531)))) {
(void)({ const Value t134907 = Value(function(w10010, "", 3, {self}, 2)); set(world_63223, NM(522), t134907, SITE(91532)); t134907; });
}
(void)({ const Value t134908 = instant_63227; set(self, NM(1313), t134908, SITE(91533)); t134908; });
(void)({ const Value t134909 = self; ({ const Value t134910[] = {choice_63224, instant_63227}; invoke(t134909, NM(477), SITE(91534), t134910, uint32_t(2)); }); });
return self;
}
// share2 52164
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value R5_63478 = c[0]; Value name_63479 = c[1]; 
Value m3_63480 = ({ const Value t135855 = G.known2_1736; ({ const Value t135856[] = {R5_63478}; invoke(t135855, NM(197), SITE(92361), t135856, uint32_t(1)); }); });
if (!truthy(m3_63480)) {
(void)({ const Value t135857 = G.known2_1736; ({ const Value t135858[] = {R5_63478, (m3_63480 = Value(object()))}; invoke(t135857, NM(200), SITE(92362), t135858, uint32_t(2)); }); });
}
if (({ Value t135859 = element(m3_63480, name_63479); equal(t135859, ({ 0.0; undefined; })); })) {
{
double n3_63481 = 0.0;
if (truthy(get(R5_63478, NM(1039), SITE(92363)))) {
{ double i_63482 = 0.0;
for (; (i_63482 < 40.0); (i_63482 = (i_63482 + 1.0))) {
{
Value q2_63483 = null;
{ try {
(void)(q2_63483 = ({ const Value t135862 = R5_63478; ({ const Value t135863[] = {Value(((i_63482 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t135862, NM(1039), SITE(92364), t135863, uint32_t(3)); }); }));
}
 catch (Thrown& t135861) { (void)t135861; 
} }
if (truthy(({ const Value t135864 = q2_63483; !truthy(t135864) ? t135864 : Value(equal(element(q2_63483, 0.0), name_63479)); }))) {
(n3_63481 = (n3_63481 + 1.0));
}
}
} }
}
(void)({ Value t135866 = m3_63480; ({ const double t135865 = (n3_63481 / 40.0); put(t135866, name_63479, Value(t135865)); t135865; }); });
}
}
return element(m3_63480, name_63479);
}
// held 52897
Value w10118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63733 = c[0]; Value x_63734 = c[1]; Value y_63735 = c[2]; Value m3_63736 = c[3]; Value o_63737 = c[4]; 
const Value t136875 = K_63733; needObject(t136875); Value c2_63738 = get(t136875, NM(160), SITE(93108)); Value here3_63739 = get(t136875, NM(151), SITE(93109)); Value time_63740 = get(t136875, NM(154), SITE(93110)); Value d_63741 = ({ const Value t136876 = get(o_63737, NM(145), SITE(93111)); truthy(t136876) ? t136876 : Value(1.0); }); Value k_63742 = ({ const Value t136877 = get(o_63737, NM(164), SITE(93112)); truthy(t136877) ? t136877 : Value(1.0); });
if (truthy(get(o_63737, NM(170), SITE(93113)))) {
{
Value w_63743 = ({ const Value t136878[] = {Value(((-num(get(here3_63739, NM(302), SITE(93114)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_256, undefined, t136878, uint32_t(3)); }); double sh3_63744 = (equal(get(o_63737, NM(170), SITE(93115)), Value(2.0)) ? (0.12 * std::sin(({ double t136879 = (num(time_63740) * 17.0); (t136879 + (num(x_63734) * 0.01)); }))) : 0.0);
(void)({ const Value t136880 = c2_63738; invoke(t136880, NM(35), SITE(93116), nullptr, uint32_t(0)); });
(void)({ const Value t136881 = c2_63738; ({ const Value t136882[] = {add(x_63734, Value((((num(d_63741) * 0.2) * num(m3_63736)) * num(k_63742)))), Value((num(y_63735) - (((equal(get(o_63737, NM(144), SITE(93117)), TX(1197)) ? 0.98 : 1.32) * num(m3_63736)) * num(k_63742))))}; invoke(t136881, NM(201), SITE(93118), t136882, uint32_t(2)); }); });
(void)({ const Value t136883 = c2_63738; ({ const Value t136884[] = {Value((((-num(w_63743)) * 0.6) + sh3_63744))}; invoke(t136883, NM(650), SITE(93119), t136884, uint32_t(1)); }); });
(void)({ const Value t136885 = c2_63738; ({ const Value t136886[] = {Value(({ double t136889 = (num(m3_63736) * num(k_63742)); (t136889 * num(({ const Value t136887[] = {Value(0.12), Value(1.0), ({ const Value t136888 = get(o_63737, NM(399), SITE(93120)); !t136888.none() ? t136888 : Value(1.0); })}; call(G.mix3_257, undefined, t136887, uint32_t(3)); }))); })), Value(((-num(m3_63736)) * num(k_63742)))}; invoke(t136885, NM(176), SITE(93121), t136886, uint32_t(2)); }); });
(void)({ const Value t136890 = c2_63738; const Value t136892 = get(t136890, NM(30), SITE(93122)); const double t136893 = (num(t136892) * num(({ const Value t136894[] = {({ const Value t136895 = get(o_63737, NM(399), SITE(93123)); !t136895.none() ? t136895 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_259, undefined, t136894, uint32_t(3)); }))); set(t136890, NM(30), Value(t136893), SITE(93124)); t136893; });
(void)({ const Value t136897 = ({ const Value t136896 = TX(91); set(c2_63738, NM(178), t136896, SITE(93125)); t136896; }); set(c2_63738, NM(177), t136897, SITE(93126)); t136897; });
(void)({ const double t136898 = (1.0 / num(m3_63736)); set(c2_63738, NM(183), Value(t136898), SITE(93127)); t136898; });
(void)({ const Value t136899 = get(K_63733, NM(269), SITE(93128)); set(c2_63738, NM(179), t136899, SITE(93129)); t136899; });
Value col_63745 = ({ const Value t136900 = K_63733; ({ const Value t136901[] = {({ const Value t136902 = K_63733; ({ const Value t136903[] = {({ const Value t136904 = get(K_63733, NM(192), SITE(93130)); ({ const Value t136905[] = {({ const Value t136906 = K_63733; ({ const Value t136907[] = {get(o_63737, NM(97), SITE(93131))}; invoke(t136906, NM(1511), SITE(93132), t136907, uint32_t(1)); }); })}; invoke(t136904, NM(297), SITE(93133), t136905, uint32_t(1)); }); }), get(get(K_63733, NM(192), SITE(93134)), NM(79), SITE(93135)), Value((0.3 * num(get(get(K_63733, NM(192), SITE(93136)), NM(224), SITE(93137)))))}; invoke(t136902, NM(264), SITE(93138), t136903, uint32_t(3)); }); })}; invoke(t136900, NM(263), SITE(93139), t136901, uint32_t(1)); }); });
(void)({ const Value t136908 = c2_63738; invoke(t136908, NM(180), SITE(93140), nullptr, uint32_t(0)); });
(void)({ const Value t136909 = c2_63738; ({ const Value t136910[] = {Value(0.0), Value((-0.12))}; invoke(t136909, NM(187), SITE(93141), t136910, uint32_t(2)); }); });
(void)({ const Value t136911 = c2_63738; ({ const Value t136912[] = {Value(0.0), Value(0.85)}; invoke(t136911, NM(186), SITE(93142), t136912, uint32_t(2)); }); });
(void)({ const Value t136913 = c2_63738; invoke(t136913, NM(184), SITE(93143), nullptr, uint32_t(0)); });
if (equal(get(o_63737, NM(170), SITE(93144)), Value(2.0))) {
{
(void)({ const Value t136914 = c2_63738; ({ const Value t136915[] = {Value(0.0), Value(0.85)}; invoke(t136914, NM(201), SITE(93145), t136915, uint32_t(2)); }); });
(void)({ const Value t136916 = self; ({ const Value t136917[] = {c2_63738, col_63745, Value(0.0)}; invoke(t136916, NM(494), SITE(93146), t136917, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t136918 = c2_63738; ({ const Value t136919[] = {Value(0.0), Value(0.62)}; invoke(t136918, NM(201), SITE(93147), t136919, uint32_t(2)); }); });
(void)({ const Value t136920[] = {c2_63738, Value(0.56), Value(0.28)}; call(G.awning_1743, undefined, t136920, uint32_t(3)); });
(void)({ const Value t136921 = col_63745; set(c2_63738, NM(27), t136921, SITE(93148)); t136921; });
(void)({ const Value t136922 = c2_63738; invoke(t136922, NM(182), SITE(93149), nullptr, uint32_t(0)); });
(void)({ const Value t136923 = c2_63738; invoke(t136923, NM(184), SITE(93150), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136924 = c2_63738; invoke(t136924, NM(40), SITE(93151), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_63739, NM(135), SITE(93152)), Value(3.0), 0)) {
(void)({ const Value t136925 = self; ({ const Value t136926[] = {K_63733, add(x_63734, Value((((num(d_63741) * 0.22) * num(m3_63736)) * num(k_63742)))), Value((num(y_63735) - ((1.55 * num(m3_63736)) * num(k_63742)))), m3_63736, d_63741, Value((num(x_63734) * 0.13))}; invoke(t136925, NM(3006), SITE(93153), t136926, uint32_t(6)); }); });
}
return undefined;
}
// pieces 52941
Value w10121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63758 = c[0]; Value A3_63759 = c[1]; 
Value out10_63760 = Value(array()); const Value t136948 = K_63758; needObject(t136948); Value here3_63761 = get(t136948, NM(151), SITE(93172)); Value world_63762 = get(t136948, NM(150), SITE(93173)); Value time_63763 = get(t136948, NM(154), SITE(93174));
if (truthy(get(here3_63761, NM(482), SITE(93175)))) {
return out10_63760;
}
for (Walk t136949(get(self, NM(204), SITE(93176))); t136949.next();) { Value e_63764 = t136949.now();
if (less(get(e_63764, NM(139), SITE(93177)), Value(45.0), 0)) {
(void)({ const Value t136950 = out10_63760; ({ const Value t136951[] = {listed({get(e_63764, NM(139), SITE(93178)), Value(function(w10122, "", 0, {K_63758, e_63764, self}, 2))})}; invoke(t136950, NM(2), SITE(93179), t136951, uint32_t(1)); }); });
}
}
for (Walk t136952(get(A3_63759, NM(1121), SITE(93180))); t136952.next();) { Value o_63765 = t136952.now();
if (!truthy(get(o_63765, NM(706), SITE(93181)))) {
{
Value z_63766 = ({ const Value t136953 = A3_63759; ({ const Value t136954[] = {o_63765}; invoke(t136953, NM(1440), SITE(93182), t136954, uint32_t(1)); }); });
(void)({ const Value t136955 = out10_63760; ({ const Value t136956[] = {listed({Value((num(z_63766) - 0.015)), Value(function(w10123, "", 0, {K_63758, o_63765, z_63766, self}, 2))})}; invoke(t136955, NM(2), SITE(93183), t136956, uint32_t(1)); }); });
}
}
}
(void)({ const Value t136957 = self; ({ const Value t136958[] = {K_63758, out10_63760}; invoke(t136957, NM(3007), SITE(93184), t136958, uint32_t(2)); }); });
(void)({ const Value t136959 = self; ({ const Value t136960[] = {K_63758, out10_63760}; invoke(t136959, NM(3008), SITE(93185), t136960, uint32_t(2)); }); });
return out10_63760;
}
// pale2 53907
double f10206(double size2_64566, double len2_64567) { 
return Jmax(0.3, Jpow(((size2_64566 * 5.0) / ((size2_64566 * 5.0) + len2_64567)), 0.6));
}
// key 55218
Value w10349(const Call& c) { (void)c;     Value s2_65279 = c[0]; 
return ({ const Value t140072 = listed({TX(3405), Value(Jround(num(get(s2_65279, NM(133), SITE(95541)))))}); invoke(t140072, NM(17), SITE(95542), nullptr, uint32_t(0)); });
}
// put7 55872
Value w10388(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_65394 = c.fn->held_()[0]; const Value ds_65390 = c.fn->held_()[1]; const Value kind3_65386 = c.fn->held_()[2]; const double a2_65396 = num(c.fn->held_()[3]); const Value H6_65395 = c.fn->held_()[4]; const Value X_65387 = c.fn->held_()[5]; const Value dir_65393 = c.fn->held_()[6]; const Value z_65388 = c.fn->held_()[7]; const Value v_65389 = c.fn->held_()[8]; const Value col_65392 = c.fn->held_()[9];  Value hard_65400 = c[0]; Value n3_65401 = c[1]; 
{ for (; (less(n3_65401, Value(0.0), 1) && ({ Value t140339 = lengthOf(get(self, NM(204), SITE(95678)), SITE(95679)); less(t140339, Value(G.MOST8_1872), 0); })); (n3_65401 = Value((num(n3_65401) - 1.0)))) {
{
double lag_65402 = (num(call(rnd5_65394, undefined, nullptr, uint32_t(0))) * num(ds_65390)); bool moon3_65403 = equal(kind3_65386, TX(518)); Value u_65404 = call(rnd5_65394, undefined, nullptr, uint32_t(0)); double f3_65405 = (truthy(hard_65400) ? (0.12 + ((0.55 * num(u_65404)) * num(u_65404))) : (0.1 + (0.3 * num(u_65404)))); double up6_65406 = (truthy(hard_65400) ? ({ double t140342 = (0.8 + ({ double t140341 = (4.2 * Jpow(num(call(rnd5_65394, undefined, nullptr, uint32_t(0))), 1.6)); (t140341 * num(({ const Value t140340[] = {Value((a2_65396 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1869, undefined, t140340, uint32_t(3)); }))); })); (t140342 * num(get(H6_65395, NM(664), SITE(95680)))); }) : ({ double t140345 = ({ double t140343 = (0.25 + (0.9 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0))))); (t140343 * num(get(H6_65395, NM(664), SITE(95681)))); }); (t140345 * num(({ const Value t140344[] = {Value((a2_65396 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1869, undefined, t140344, uint32_t(3)); }))); }));
(void)({ const Value t140346 = get(self, NM(204), SITE(95682)); ({ const Value t140347[] = {made(SHAPE(1634), {Value((num(X_65387) - (num(dir_65393) * lag_65402))), add(z_65388, Value(((num(call(rnd5_65394, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0)))))), Value((num(v_65389) * f3_65405)), Value((moon3_65403 ? (up6_65406 * 0.8) : up6_65406)), Value(0.0), Value((truthy(hard_65400) ? (moon3_65403 ? 9.0 : 2.2) : ({ double t140348 = (equal(kind3_65386, TX(1087)) ? 0.5 : 0.7); (t140348 + (0.8 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0))))); }))), hard_65400, kind3_65386, col_65392, Value((truthy(hard_65400) ? (0.02 + (0.06 * Jpow(num(call(rnd5_65394, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0))))))), call(rnd5_65394, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t140349 = self; const double t140351 = num(get(t140349, NM(146), SITE(95683))); const double t140352 = (t140351 + 1.0); set(t140349, NM(146), Value(t140352), SITE(95684)); t140351; }), 3.0)), Value((less(call(rnd5_65394, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t140353 = get(H6_65395, NM(164), SITE(95685)); (num(t140353) * (0.6 + (0.7 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t140346, NM(2), SITE(95686), t140347, uint32_t(1)); }); });
}
} }
return undefined;
}
// begin 57315
Value w10462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_65786 = c[0]; Value sig_65787 = c[1]; 
if (!equal(d_65786, get(self, NM(248), SITE(96123)))) {
(void)({ const Value t141028 = self; invoke(t141028, NM(199), SITE(96124), nullptr, uint32_t(0)); });
}
(void)({ const Value t141029 = d_65786; set(self, NM(248), t141029, SITE(96125)); t141029; });
(void)({ const Value t141030 = sig_65787; set(self, NM(2547), t141030, SITE(96126)); t141030; });
({ const Value t141031 = self; const Value t141033 = get(t141031, NM(146), SITE(96127)); const double t141034 = (num(t141033) + 1.0); set(t141031, NM(146), Value(t141034), SITE(96128)); t141034; });
(void)({ const double t141035 = 320000.0; set(self, NM(12), Value(t141035), SITE(96129)); t141035; });
(void)({ const double t141037 = ({ const double t141036 = 0.0; set(self, NM(355), Value(t141036), SITE(96130)); t141036; }); set(self, NM(67), Value(t141037), SITE(96131)); t141037; });
if ((Jmod(num(get(self, NM(146), SITE(96132))), 40.0) == 0.0)) {
{
for (Walk t141038(get(self, NM(265), SITE(96133))); t141038.next();) { const Value t141039 = listOf(t141038.now()); Value k_65788 = element(t141039, 0.0); Value e_65789 = element(t141039, 1.0);
if (({ double t141042 = ({ Value t141040 = get(self, NM(146), SITE(96134)); (num(t141040) - num(get(e_65789, NM(2956), SITE(96135)))); }); (t141042 > (({ Value t141041 = get(self, NM(3035), SITE(96136)); less(t141041, Value((G.MOST9_1953 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t141043 = self; ({ const Value t141044[] = {k_65788, e_65789}; invoke(t141043, NM(1057), SITE(96137), t141044, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2125), SITE(96138)), NM(198), SITE(96139)), Value(4000.0), 1)) {
(void)({ const Value t141045 = get(self, NM(2125), SITE(96140)); invoke(t141045, NM(199), SITE(96141), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// romanchurch 63090
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_66467 = c[0]; Value i_66468 = c[1]; Value T5_66469 = c[2]; 
Value P15_66470 = ({ const Value t142452[] = {K_66467, T5_66469, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t142453 = T5_66469; ({ const Value t142454[] = {Value(1.0)}; invoke(t142453, NM(158), SITE(96978), t142454, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t142452, uint32_t(3)); }); Value q2_66471 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t142455 = P15_66470; ({ const Value t142456[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_66471, G.TERRA_2035, Value(0.0)}; invoke(t142455, NM(96), SITE(96979), t142456, uint32_t(8)); }); });
(void)({ const Value t142457 = P15_66470; ({ const Value t142458[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_66468, NM(137), SITE(96980)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t142457, NM(284), SITE(96981), t142458, uint32_t(10)); }); });
(void)({ const Value t142459 = P15_66470; ({ const Value t142460[] = {listed({({ const Value t142461 = global(NM(175), SITE(96982)); ({ const Value t142462[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w10562, "", 2, {}, 2))}; invoke(t142461, NM(131), SITE(96983), t142462, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t142459, NM(276), SITE(96984), t142460, uint32_t(3)); }); });
(void)({ const Value t142463 = P15_66470; ({ const Value t142464[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_66471}; invoke(t142463, NM(275), SITE(96985), t142464, uint32_t(2)); }); });
(void)({ const Value t142465[] = {P15_66470, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t142466 = T5_66469; ({ const Value t142467[] = {Value(2.0)}; invoke(t142466, NM(158), SITE(96986), t142467, uint32_t(1)); }); }))))), Value(5.4), get(i_66468, NM(137), SITE(96987)), Value((less(({ const Value t142468 = T5_66469; ({ const Value t142469[] = {Value(3.0)}; invoke(t142468, NM(158), SITE(96988), t142469, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_66471}; call(G.bell3_2046, undefined, t142465, uint32_t(8)); });
(void)({ const Value t142470 = P15_66470; ({ const Value t142471[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t142470, NM(275), SITE(96989), t142471, uint32_t(2)); }); });
(void)({ const Value t142472 = P15_66470; ({ const Value t142473[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t142472, NM(282), SITE(96990), t142473, uint32_t(3)); }); });
for (Walk t142474(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t142474.next();) { Value a2_66474 = t142474.now();
if (less(get(get(K_66467, NM(151), SITE(96991)), NM(42), SITE(96992)), Value(900.0), 0)) {
(void)({ const Value t142475[] = {P15_66470, a2_66474, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t142476[] = {get(i_66468, NM(137), SITE(96993)), a2_66474}; call(G.hash_260, undefined, t142476, uint32_t(2)); }))))), Value(double(i32(num(a2_66474)) & i32(3.0)))}; call(G.cypress_2042, undefined, t142475, uint32_t(5)); });
} else {
(void)({ const Value t142477 = P15_66470; ({ const Value t142478[] = {a2_66474, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t142479[] = {get(i_66468, NM(137), SITE(96994)), a2_66474}; call(G.hash_260, undefined, t142479, uint32_t(2)); }))))), TX(119), Value(double(i32(num(a2_66474)) & i32(3.0)))}; invoke(t142477, NM(291), SITE(96995), t142478, uint32_t(5)); }); });
}
}
return undefined;
}
// function 64333
Value w10702(const Call& c) { (void)c;   const Value c2_67222 = c.fn->held_()[0];   
return ({ const Value t144627 = c2_67222; invoke(t144627, NM(182), SITE(98320), nullptr, uint32_t(0)); });
}
// middle 64445
Value w10711(const Call& c) { Globals& G = *now_; (void)c;     Value world_67333 = c[0]; Value t_67334 = c[1]; 
if (truthy(get(t_67334, NM(125), SITE(98385)))) {
return null;
}
Value look7_67335 = ({ const Value t144718[] = {world_67333, Value((num(({ Value t144719 = get(t_67334, NM(78), SITE(98386)); add(t144719, get(t_67334, NM(76), SITE(98387))); })) / 2.0))}; call(G.lookOf4_2104, undefined, t144718, uint32_t(2)); }); bool chalet2_67336 = equal(look7_67335, TX(1959)); double G17_67337 = (chalet2_67336 ? 15.5 : 60.0); double g_67338 = Jround(((num(({ Value t144720 = get(t_67334, NM(78), SITE(98388)); add(t144720, get(t_67334, NM(76), SITE(98389))); })) / 2.0) / G17_67337)); double A3_67339 = (g_67338 * G17_67337); Value l_67340 = ({ const Value t144721 = world_67333; ({ const Value t144722[] = {Value((A3_67339 - 3000.0)), Value((A3_67339 + 3000.0))}; invoke(t144721, NM(75), SITE(98390), t144722, uint32_t(2)); }); });
if (chalet2_67336) {
{
const Value t144723 = listOf(f32(world_67333, t_67334)); Value a2_67343 = element(t144723, 0.0); Value b_67344 = element(t144723, 1.0);
return (truthy(({ const bool t144725 = (less(Value(A3_67339), a2_67343, 1) && less(Value(A3_67339), b_67344, 0)); !t144725 ? Value(t144725) : ({ const Value t144724[] = {l_67340, Value((A3_67339 + 7.0)), Value(22.0)}; call(G.clear_377, undefined, t144724, uint32_t(3)); }); })) ? made(SHAPE(1653), {TX(7412), Value(1.0), Value(A3_67339), Value(94.0), Value(std::fabs(g_67338))}) : null);
}
}
if (truthy(({ const Value t144731 = ({ const Value t144729 = ({ const Value t144728 = get(get(({ const Value t144726 = world_67333; ({ const Value t144727[] = {Value(A3_67339)}; invoke(t144726, NM(118), SITE(98391), t144727, uint32_t(1)); }); }), NM(121), SITE(98392)), NM(1546), SITE(98393)); truthy(t144728) ? t144728 : Value(less(Value(A3_67339), add(get(t_67334, NM(78), SITE(98394)), Value(90.0)), 2)); }); truthy(t144729) ? t144729 : Value(((A3_67339 + G17_67337) >= (num(get(t_67334, NM(76), SITE(98395))) - 110.0))); }); truthy(t144731) ? t144731 : Value(!truthy(({ const Value t144730[] = {l_67340, Value((A3_67339 + (G17_67337 / 2.0))), Value(46.0)}; call(G.clear_377, undefined, t144730, uint32_t(3)); }))); }))) {
return null;
}
Value what_67341 = ({ const Value t144732 = element(made(SHAPE(1654), {TX(7413), TX(1954)}), look7_67335); truthy(t144732) ? t144732 : TX(7412); }); bool lift6_67342 = equal(what_67341, TX(1954));
return made(SHAPE(1655), {what_67341, Value((A3_67339 + (lift6_67342 ? 22.0 : 8.0))), Value((lift6_67342 ? 74.0 : 92.0)), Value(double(i32(g_67338) & i32(1023.0))), Value(g_67338)});
}
// heap2 64830
Value w10752(const Call& c) { (void)c;     Value P15_67427 = c[0]; Value a2_67428 = c[1]; Value b_67429 = c[2]; Value n3_67430 = c[3]; Value r_67431 = c[4]; Value cols3_67432 = c[5]; 
{ double e_67433 = 0.0;
for (; less(Value(e_67433), n3_67430, 0); (e_67433 = (e_67433 + 1.0))) {
(void)({ const Value t144834 = P15_67427; ({ const Value t144835[] = {({ Value t144836 = add(a2_67428, Value(((Jmod(e_67433, 5.0) * num(r_67431)) * 1.9))); add(t144836, Value(((double(i32((e_67433 / 5.0)) | i32(0.0)) * num(r_67431)) * 0.9))); }), add(b_67429, Value(((double(i32((e_67433 / 5.0)) | i32(0.0)) * num(r_67431)) * 1.6))), r_67431, element(cols3_67432, ({ double t144837 = e_67433; Jmod(t144837, num(lengthOf(cols3_67432, SITE(98503)))); })), Value(false)}; invoke(t144834, NM(262), SITE(98504), t144835, uint32_t(5)); }); });
} }
return undefined;
}
// snowcat 65268
Value w10796(const Call& c) { Globals& G = *now_; (void)c;     Value K_67687 = c[0]; Value q2_67688 = c[1]; Value T5_67689 = c[2]; 
if (!truthy(({ const Value t145419[] = {K_67687}; call(G.snowy3_2131, undefined, t145419, uint32_t(1)); }))) {
return undefined;
}
Value g_67690 = (less(get(get(K_67687, NM(192), SITE(98853)), NM(378), SITE(98854)), Value((-1.0)), 0) ? ({ const Value t145420[] = {K_67687, Value(50.0), Value(2.4), Value((num(({ const Value t145421 = T5_67689; ({ const Value t145422[] = {Value(1.0)}; invoke(t145421, NM(158), SITE(98852), t145422, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145420, uint32_t(4)); }) : made(SHAPE(1674), {Value(0.0), Value(1.0)})); const Value t145426 = listOf(({ const Value t145423 = T5_67689; ({ const Value t145424[] = {({ Value t145425 = get(q2_67688, NM(78), SITE(98855)); add(t145425, get(g_67690, NM(7), SITE(98856))); })}; invoke(t145423, NM(54), SITE(98857), t145424, uint32_t(1)); }); })); Value x_67691 = element(t145426, 0.0); Value y_67692 = element(t145426, 1.0); Value P15_67693 = ({ Value t145428 = ({ Obj* t145427 = object(3); copyInto(t145427, T5_67689); t145427->put(NM(7), x_67691); t145427->put(NM(8), y_67692); Value{t145427}; }); f139(K_67687, t145428, made(SHAPE(231), {get(g_67690, NM(145), SITE(98858))})); });
(void)({ const Value t145429 = P15_67693; ({ const Value t145430[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t145429, NM(275), SITE(98859), t145430, uint32_t(2)); }); });
(void)({ const Value t145431 = P15_67693; ({ const Value t145432[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t145431, NM(113), SITE(98860), t145432, uint32_t(5)); }); });
(void)({ const Value t145433 = P15_67693; ({ const Value t145434[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t145435 = K_67687; ({ const Value t145436[] = {({ const Value t145437 = K_67687; ({ const Value t145438[] = {({ const Value t145439 = get(K_67687, NM(192), SITE(98861)); ({ const Value t145440[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t145439, NM(297), SITE(98862), t145440, uint32_t(1)); }); }), G.WARM4_460, Value((0.4 * num(get(get(K_67687, NM(192), SITE(98863)), NM(224), SITE(98864)))))}; invoke(t145437, NM(264), SITE(98865), t145438, uint32_t(3)); }); })}; invoke(t145435, NM(263), SITE(98866), t145436, uint32_t(1)); }); })}; invoke(t145433, NM(275), SITE(98867), t145434, uint32_t(2)); }); });
(void)({ const Value t145441 = P15_67693; ({ const Value t145442[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_67693, NM(265), SITE(98868))))))}; invoke(t145441, NM(276), SITE(98869), t145442, uint32_t(3)); }); });
(void)({ const Value t145443 = P15_67693; ({ const Value t145444[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t145443, NM(275), SITE(98870), t145444, uint32_t(2)); }); });
(void)({ const Value t145445 = P15_67693; ({ const Value t145446[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t145445, NM(113), SITE(98871), t145446, uint32_t(5)); }); });
(void)({ const Value t145447 = P15_67693; ({ const Value t145448[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t145447, NM(287), SITE(98872), t145448, uint32_t(6)); }); });
(void)({ const Value t145449 = P15_67693; ({ const Value t145450[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t145449, NM(289), SITE(98873), t145450, uint32_t(6)); }); });
return undefined;
}
// rock 65328
Value w10807(const Call& c) { (void)c;     Value r_67724 = c[0]; 
return (less(r_67724, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_67724, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// arch 66795
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value K_68267 = c[0]; Value i_68268 = c[1]; Value T5_68269 = c[2]; 
const Value t147040 = T5_68269; needObject(t147040); Value r_68270 = get(t147040, NM(158), SITE(99760)); const Value t147041 = K_68267; needObject(t147041); Value c2_68271 = get(t147041, NM(160), SITE(99761)); Value L3_68272 = get(t147041, NM(192), SITE(99762)); double m3_68273 = (num(get(T5_68269, NM(265), SITE(99763))) * 1.5); Value P15_68274 = ({ const Value t147042[] = {K_68267, get(T5_68269, NM(114), SITE(99764)), add(get(T5_68269, NM(8), SITE(99765)), Value(2.0)), Value(m3_68273), get(T5_68269, NM(49), SITE(99766)), ({ const Value t147043[] = {K_68267}; call(G.sunSide_2191, undefined, t147043, uint32_t(1)); })}; call(G.pen4_2165, undefined, t147042, uint32_t(6)); }); Value g_68275 = ({ const Value t147044[] = {K_68267}; call(G.dusk2_2192, undefined, t147044, uint32_t(1)); });
(void)({ const double t147045 = 0.9; set(c2_68271, NM(183), Value(t147045), SITE(99767)); t147045; });
(void)({ const Value t147046 = c2_68271; invoke(t147046, NM(180), SITE(99768), nullptr, uint32_t(0)); });
Value l_68277 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_68278 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t147047 = l_68277; ({ const Value t147048[] = {Value(function(w10915, "", 2, {c2_68271, P15_68274}, 2))}; invoke(t147047, NM(21), SITE(99769), t147048, uint32_t(1)); }); });
(void)({ const Value t147049 = c2_68271; invoke(t147049, NM(185), SITE(99770), nullptr, uint32_t(0)); });
(void)({ const Value t147050 = q2_68278; ({ const Value t147051[] = {Value(function(w10916, "", 2, {c2_68271, P15_68274}, 2))}; invoke(t147050, NM(21), SITE(99771), t147051, uint32_t(1)); }); });
(void)({ const Value t147052 = c2_68271; invoke(t147052, NM(185), SITE(99772), nullptr, uint32_t(0)); });
(void)({ const Value t147053 = f10914(listed({Value(188.0), Value(104.0), Value(70.0)}), K_68267, i_68268, L3_68272, g_68275); set(c2_68271, NM(27), t147053, SITE(99773)); t147053; });
(void)({ const Value t147054 = c2_68271; ({ const Value t147055[] = {TX(284)}; invoke(t147054, NM(182), SITE(99774), t147055, uint32_t(1)); }); });
(void)({ const Value t147056 = get(T5_68269, NM(49), SITE(99775)); set(c2_68271, NM(179), t147056, SITE(99776)); t147056; });
(void)({ const Value t147057 = c2_68271; invoke(t147057, NM(184), SITE(99777), nullptr, uint32_t(0)); });
(void)({ const Value t147058 = P15_68274; ({ const Value t147059[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t147060 = K_68267; ({ const Value t147061[] = {({ const Value t147062 = get(K_68267, NM(192), SITE(99778)); ({ const Value t147063[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t147062, NM(297), SITE(99779), t147063, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_68272, NM(292), SITE(99780)))))))}; invoke(t147060, NM(263), SITE(99781), t147061, uint32_t(2)); }); }), Value(false)}; invoke(t147058, NM(275), SITE(99782), t147059, uint32_t(3)); }); });
(void)({ const Value t147064 = P15_68274; ({ const Value t147065[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t147066 = K_68267; ({ const Value t147067[] = {({ const Value t147068 = get(K_68267, NM(192), SITE(99783)); ({ const Value t147069[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t147068, NM(297), SITE(99784), t147069, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_68272, NM(292), SITE(99785)))))))}; invoke(t147066, NM(263), SITE(99786), t147067, uint32_t(2)); }); }), Value(false)}; invoke(t147064, NM(275), SITE(99787), t147065, uint32_t(3)); }); });
(void)({ const Value t147070 = P15_68274; ({ const Value t147071[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t147072 = K_68267; ({ const Value t147073[] = {({ const Value t147074 = get(K_68267, NM(192), SITE(99788)); ({ const Value t147075[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t147074, NM(297), SITE(99789), t147075, uint32_t(1)); }); }), Value(0.6)}; invoke(t147072, NM(263), SITE(99790), t147073, uint32_t(2)); }); }), Value(0.8)}; invoke(t147070, NM(276), SITE(99791), t147071, uint32_t(3)); }); });
(void)({ r_68270; undefined; });
return undefined;
}
// col 66796
Value f10914(Value q3_68279, Value K_68267, Value i_68268, Value L3_68272, Value g_68275) { 
return ({ const Value t147076 = K_68267; ({ const Value t147077[] = {({ const Value t147078 = K_68267; ({ const Value t147079[] = {({ const Value t147080 = K_68267; ({ const Value t147081[] = {get(i_68268, NM(139), SITE(99792)), ({ const Value t147082 = K_68267; ({ const Value t147083[] = {({ const Value t147084 = L3_68272; ({ const Value t147085[] = {q3_68279}; invoke(t147084, NM(297), SITE(99793), t147085, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_68275)))}; invoke(t147082, NM(264), SITE(99794), t147083, uint32_t(3)); }); })}; invoke(t147080, NM(313), SITE(99795), t147081, uint32_t(2)); }); }), get(L3_68272, NM(79), SITE(99796)), Value((0.3 * (1.0 - num(get(L3_68272, NM(293), SITE(99797))))))}; invoke(t147078, NM(264), SITE(99798), t147079, uint32_t(3)); }); })}; invoke(t147076, NM(263), SITE(99799), t147077, uint32_t(1)); }); });
}
// tortoise 67025
Value w10950(const Call& c) { (void)c;     Value K_68460 = c[0]; Value q2_68461 = c[1]; Value T5_68462 = c[2]; 
Value X_68463 = ({ Value t147605 = get(q2_68461, NM(78), SITE(100183)); add(t147605, Value((2.4 * std::sin(({ double t147604 = (num(get(K_68460, NM(154), SITE(100184))) * 0.02); (t147604 + (num(({ const Value t147602 = T5_68462; ({ const Value t147603[] = {Value(1.0)}; invoke(t147602, NM(158), SITE(100185), t147603, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t147606 = K_68460; ({ const Value t147607[] = {TX(1352), X_68463, get(q2_68461, NM(139), SITE(100186)), made(SHAPE(1671), {Value(((std::cos(({ double t147610 = (num(get(K_68460, NM(154), SITE(100187))) * 0.02); (t147610 + (num(({ const Value t147608 = T5_68462; ({ const Value t147609[] = {Value(1.0)}; invoke(t147608, NM(158), SITE(100188), t147609, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_68460, NM(154), SITE(100189))) * 1.4)), TX(7627)})}; invoke(t147606, NM(1087), SITE(100190), t147607, uint32_t(4)); }); });
return undefined;
}
// locals 67081
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value K_68501 = c[0]; Value q2_68502 = c[1]; Value T5_68503 = c[2]; 
bool talk3_68504 = less(({ const Value t147724 = T5_68503; ({ const Value t147725[] = {Value(1.0)}; invoke(t147724, NM(158), SITE(100279), t147725, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_68504) {
{
{ double j_68505 = 0.0;
for (; ({ double t147729 = j_68505; (t147729 < (2.0 + double(i32((num(({ const Value t147727 = T5_68503; ({ const Value t147728[] = {Value(2.0)}; invoke(t147727, NM(158), SITE(100280), t147728, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68505 = (j_68505 + 1.0))) {
(void)({ const Value t147730 = K_68501; ({ const Value t147731[] = {({ Value t147732 = get(q2_68502, NM(78), SITE(100281)); add(t147732, Value((j_68505 * 1.3))); }), get(q2_68502, NM(139), SITE(100282)), ({ Obj* t147733 = object(6); copyInto(t147733, ({ const Value t147734 = K_68501; ({ const Value t147735[] = {({ Value t147736 = get(q2_68502, NM(141), SITE(100283)); add(t147736, Value((j_68505 * 5.0))); })}; invoke(t147734, NM(379), SITE(100284), t147735, uint32_t(1)); }); })); t147733->put(NM(104), Value((less(({ const Value t147737 = T5_68503; ({ const Value t147738[] = {Value((10.0 + j_68505))}; invoke(t147737, NM(158), SITE(100285), t147738, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t147733->put(NM(105), ({ Value t147740 = G.HATS2_2203; element(t147740, Jmod(num(({ Value t147739 = get(q2_68502, NM(141), SITE(100286)); add(t147739, Value(j_68505)); })), 4.0)); })); t147733->put(NM(144), (((j_68505 == 1.0) && (std::sin((num(get(K_68501, NM(154), SITE(100287))) * 0.7)) > 0.7)) ? TX(1291) : TX(70))); t147733->put(NM(58), ((j_68505 == 0.0) ? TX(949) : ({ 0.0; undefined; }))); t147733->put(NM(145), Value((truthy(j_68505) ? (-1.0) : 1.0))); Value{t147733}; })}; invoke(t147730, NM(157), SITE(100288), t147731, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t147741 = K_68501; ({ const Value t147742[] = {q2_68502, Value(26.0), Value(1.1), ({ const Value t147743[] = {K_68501, Value(Jmod(num(get(q2_68502, NM(141), SITE(100289))), 73.0))}; call(G.cowboy_2204, undefined, t147743, uint32_t(2)); }), (less(({ const Value t147744 = T5_68503; ({ const Value t147745[] = {Value(3.0)}; invoke(t147744, NM(158), SITE(100290), t147745, uint32_t(1)); }); }), Value(0.5), 0) ? TX(841) : null), (less(({ const Value t147749 = T5_68503; ({ const Value t147750[] = {Value(4.0)}; invoke(t147749, NM(158), SITE(100293), t147750, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t147746 = object(1); copyInto(t147746, ({ const Value t147747 = K_68501; ({ const Value t147748[] = {add(get(q2_68502, NM(141), SITE(100291)), Value(3.0))}; invoke(t147747, NM(379), SITE(100292), t147748, uint32_t(1)); }); })); Value{t147746}; }) : null)}; invoke(t147741, NM(1515), SITE(100294), t147742, uint32_t(6)); }); });
}
return undefined;
}
// shop 67473
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_68685 = c[0]; Value i_68686 = c[1]; Value B13_68687 = c[2]; Value T5_68688 = c[3]; 
if (equal(({ const Value t148245[] = {TX(35), i_68686}; call(G.kindOf_641, undefined, t148245, uint32_t(2)); }), TX(145))) {
{
(void)({ const Value t148246[] = {K_68685, i_68686, B13_68687, T5_68688}; call(G.sweptShop_2218, undefined, t148246, uint32_t(4)); });
return undefined;
}
}
Value P15_68689 = ({ const Value t148247[] = {K_68685, ({ const Value t148248 = B13_68687; ({ const Value t148249[] = {Value(0.0)}; invoke(t148248, NM(114), SITE(100620), t148249, uint32_t(1)); }); }), ({ const Value t148250 = B13_68687; ({ const Value t148251[] = {Value(0.0)}; invoke(t148250, NM(271), SITE(100621), t148251, uint32_t(1)); }); }), get(B13_68687, NM(265), SITE(100622)), get(T5_68688, NM(269), SITE(100623))}; call(G.pen4_2165, undefined, t148247, uint32_t(5)); }); Value acc_68692 = ({ const Value t148252 = K_68685; ({ const Value t148253[] = {({ const Value t148254 = T5_68688; ({ const Value t148255[] = {get(T5_68688, NM(1011), SITE(100624))}; invoke(t148254, NM(794), SITE(100625), t148255, uint32_t(1)); }); })}; invoke(t148252, NM(263), SITE(100626), t148253, uint32_t(1)); }); }); const Value t148256 = K_68685; needObject(t148256); Value c2_68693 = get(t148256, NM(160), SITE(100627)); Value L3_68694 = get(t148256, NM(192), SITE(100628));
(void)({ const double t148257 = 1.0; set(c2_68693, NM(183), Value(t148257), SITE(100629)); t148257; });
(void)({ const Value t148258 = P15_68689; ({ const Value t148259[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10991(listed({Value(214.0), Value(194.0), Value(160.0)}), K_68685, T5_68688)}; invoke(t148258, NM(113), SITE(100630), t148259, uint32_t(5)); }); });
(void)({ const Value t148260 = P15_68689; ({ const Value t148261[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10991(listed({Value(164.0), Value(82.0), Value(60.0)}), K_68685, T5_68688)}; invoke(t148260, NM(113), SITE(100631), t148261, uint32_t(5)); }); });
(void)({ const Value t148262 = P15_68689; ({ const Value t148263[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10991(listed({Value(70.0), Value(44.0), Value(38.0)}), K_68685, T5_68688)}; invoke(t148262, NM(113), SITE(100632), t148263, uint32_t(5)); }); });
(void)({ const Value t148264[] = {K_68685, P15_68689, ({ const Value t148265 = get(i_68686, NM(65), SITE(100633)); truthy(t148265) ? t148265 : TX(5024); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t148266 = get(i_68686, NM(65), SITE(100634)); truthy(t148266) ? t148266 : TX(5024); }), SITE(100635)))))), get(G.NEON2_2162, NM(1042), SITE(100636)), ({ const Value t148267[] = {K_68685, get(i_68686, NM(137), SITE(100637))}; call(G.flick_2169, undefined, t148267, uint32_t(2)); })}; call(G.neonText_2168, undefined, t148264, uint32_t(8)); });
(void)({ const Value t148268 = T5_68688; ({ const Value t148269[] = {B13_68687}; invoke(t148268, NM(446), SITE(100638), t148269, uint32_t(1)); }); });
(void)({ const Value t148270 = P15_68689; ({ const Value t148271[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10991(listed({Value(132.0), Value(98.0), Value(76.0)}), K_68685, T5_68688)}; invoke(t148270, NM(275), SITE(100639), t148271, uint32_t(2)); }); });
(void)({ const Value t148272 = P15_68689; ({ const Value t148273[] = {({ const Value t148274 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t148275[] = {Value(function(w10992, "", 1, {}, 2))}; invoke(t148274, NM(16), SITE(100640), t148275, uint32_t(1)); }); }), f10991(listed({Value(140.0), Value(108.0), Value(84.0)}), K_68685, T5_68688), Value(Jmax(1.5, (0.14 * num(get(B13_68687, NM(265), SITE(100641))))))}; invoke(t148272, NM(276), SITE(100642), t148273, uint32_t(3)); }); });
(void)({ const Value t148276 = P15_68689; ({ const Value t148277[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10991(listed({Value(140.0), Value(112.0), Value(86.0)}), K_68685, T5_68688)}; invoke(t148276, NM(113), SITE(100643), t148277, uint32_t(5)); }); });
(void)({ const Value t148278 = P15_68689; ({ const Value t148279[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10991(listed({Value(222.0), Value(226.0), Value(226.0)}), K_68685, T5_68688)}; invoke(t148278, NM(113), SITE(100644), t148279, uint32_t(5)); }); });
(void)({ const Value t148280 = P15_68689; ({ const Value t148281[] = {TX(6946), Value(7.15), Value(0.8), Value(0.56), ({ const Value t148282 = K_68685; ({ const Value t148283[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t148282, NM(263), SITE(100645), t148283, uint32_t(2)); }); })}; invoke(t148280, NM(39), SITE(100646), t148281, uint32_t(5)); }); });
(void)({ const Value t148284 = P15_68689; ({ const Value t148285[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10991(listed({Value(176.0), Value(56.0), Value(46.0)}), K_68685, T5_68688)}; invoke(t148284, NM(113), SITE(100647), t148285, uint32_t(5)); }); });
(void)({ const Value t148286 = P15_68689; ({ const Value t148287[] = {TX(7659), Value(10.35), Value(1.2), Value(0.38), ({ const Value t148288 = K_68685; ({ const Value t148289[] = {G.WHITE10_2158, Value(0.9)}; invoke(t148288, NM(263), SITE(100648), t148289, uint32_t(2)); }); })}; invoke(t148286, NM(39), SITE(100649), t148287, uint32_t(5)); }); });
Value Q6_68695 = ({ Obj* t148290 = object(2); copyInto(t148290, P15_68689); t148290->put(NM(271), Value(function(w10993, "Y", 1, {P15_68689}, 2))); Value{t148290}; });
if (less(f10990(3.0, i_68686), Value(0.75), 0)) {
(void)({ const Value t148291[] = {K_68685, ({ Obj* t148292 = object(3); copyInto(t148292, Q6_68695); t148292->put(NM(276), get(P15_68689, NM(276), SITE(100650))); t148292->put(NM(275), get(P15_68689, NM(275), SITE(100651))); Value{t148292}; }), Value((-6.2)), Value(double(i32(num(get(i_68686, NM(137), SITE(100652)))) & i32(63.0)))}; call(G.sleeper_2206, undefined, t148291, uint32_t(4)); });
}
(void)({ const Value t148293[] = {K_68685, P15_68689, Value(1.9), get(i_68686, NM(137), SITE(100653))}; call(G.lyingDog_2207, undefined, t148293, uint32_t(4)); });
(void)({ const Value t148294 = P15_68689; ({ const Value t148295[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10991(listed({Value(101.0), Value(119.0), Value(80.0)}), K_68685, T5_68688), Value(Jmax(2.4, (0.3 * num(get(B13_68687, NM(265), SITE(100654))))))}; invoke(t148294, NM(276), SITE(100655), t148295, uint32_t(3)); }); });
if (less(get(L3_68694, NM(224), SITE(100656)), Value(0.01), 1)) {
{
(void)({ const Value t148298 = ({ const Value t148296 = K_68685; ({ const Value t148297[] = {G.WARM11_2159, Value((0.12 * num(get(L3_68694, NM(224), SITE(100657)))))}; invoke(t148296, NM(263), SITE(100658), t148297, uint32_t(2)); }); }); set(c2_68693, NM(27), t148298, SITE(100659)); t148298; });
(void)({ const Value t148299 = c2_68693; ({ const Value t148300[] = {({ const Value t148301 = P15_68689; ({ const Value t148302[] = {Value((-8.0))}; invoke(t148301, NM(114), SITE(100660), t148302, uint32_t(1)); }); }), ({ const Value t148303 = P15_68689; ({ const Value t148304[] = {Value(2.7)}; invoke(t148303, NM(271), SITE(100661), t148304, uint32_t(1)); }); }), Value((17.0 * num(get(B13_68687, NM(265), SITE(100662))))), Value((2.7 * num(get(B13_68687, NM(265), SITE(100663)))))}; invoke(t148299, NM(46), SITE(100664), t148300, uint32_t(4)); }); });
}
}
return undefined;
}
// function 68121
Value w11046(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68947 = c.fn->held_()[0]; const Value t_68948 = c.fn->held_()[1];  Value q2_68952 = c[0]; Value i_68953 = c[1]; 
return listed({({ const Value t148694[] = {get(get(K_68947, NM(150), SITE(100816)), NM(137), SITE(100817)), add(Value(1935.0), i_68953), Value(double(i32(num(get(t_68948, NM(78), SITE(100818)))) | i32(0.0)))}; call(G.hash_260, undefined, t148694, uint32_t(3)); }), q2_68952});
}
// species 68642
Value w11086(const Call& c) { (void)c;     Value r_69044 = c[0]; 
return (less(r_69044, Value(0.7), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_69044, Value(0.84), 0) ? listed({TX(7868), Value(2.4), Value(4.4)}) : listed({TX(124), Value(0.6), Value(2.6)})));
}
// kit3 69392
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value K_69156 = c[0]; Value T5_69157 = c[1]; Value o_69158 = c[2]; 
return ({ const Value t148949 = global(NM(51), SITE(100990)); ({ const Value t148950[] = {f139(({ const Value t148951[] = {K_69156}; call(G.wintry_2316, undefined, t148951, uint32_t(1)); }), T5_69157, o_69158), made(SHAPE(449), {K_69156})}; invoke(t148949, NM(454), SITE(100991), t148950, uint32_t(2)); }); });
}
// cliffhouse 69759
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value K_69442 = c[0]; Value i_69443 = c[1]; Value T5_69444 = c[2]; 
Value P15_69445 = ({ const Value t149644[] = {K_69442, T5_69444, made(SHAPE(1332), {({ const Value t149645 = K_69442; ({ const Value t149646[] = {Value(0.95), get(T5_69444, NM(265), SITE(101373))}; invoke(t149645, NM(34), SITE(101374), t149646, uint32_t(2)); }); }), Value((less(({ const Value t149647 = T5_69444; ({ const Value t149648[] = {Value(1.0)}; invoke(t149647, NM(158), SITE(101375), t149648, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149644, uint32_t(3)); }); Value s2_69446 = get(i_69443, NM(137), SITE(101376)); Value l_69447 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_69449 = 0.0;
for (; (e_69449 <= 10.0); (e_69449 = (e_69449 + 1.0))) {
(void)({ const Value t149650 = l_69447; ({ const Value t149651[] = {listed({Value(((-66.0) + (e_69449 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t149652[] = {s2_69446, Value(e_69449)}; call(G.hash_260, undefined, t149652, uint32_t(2)); })))))})}; invoke(t149650, NM(2), SITE(101377), t149651, uint32_t(1)); }); });
} }
(void)({ const Value t149653 = l_69447; ({ const Value t149654[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t149653, NM(2), SITE(101378), t149654, uint32_t(7)); }); });
(void)({ const Value t149655[] = {K_69442, P15_69445, l_69447, G.RED10_2319, Value(9.0), Value(0.28)}; call(G.beds_2329, undefined, t149655, uint32_t(6)); });
(void)({ const Value t149656 = P15_69445; ({ const Value t149657[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t149656, NM(275), SITE(101379), t149657, uint32_t(3)); }); });
Value st4_69448 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_69450 = 0.0;
for (; (e_69450 < 9.0); (e_69450 = (e_69450 + 1.0))) {
{
double a2_69451 = ((-40.0) + (e_69450 * 9.4)); double h4_69452 = (4.0 + (6.0 * num(({ const Value t149659[] = {s2_69446, Value(e_69450), Value(4.0)}; call(G.hash_260, undefined, t149659, uint32_t(3)); })))); double w_69453 = (6.0 + (2.6 * num(({ const Value t149660[] = {s2_69446, Value(e_69450), Value(5.0)}; call(G.hash_260, undefined, t149660, uint32_t(3)); }))));
if ((e_69450 == 3.0)) {
{
(void)({ const Value t149661 = P15_69445; ({ const Value t149662[] = {Value(a2_69451), Value(14.0), Value(6.0), Value(13.0), st4_69448, Value(5.0)}; invoke(t149661, NM(285), SITE(101380), t149662, uint32_t(6)); }); });
(void)({ const Value t149663 = P15_69445; ({ const Value t149664[] = {Value((a2_69451 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t149663, NM(284), SITE(101381), t149664, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t149665 = P15_69445; ({ const Value t149666[] = {Value(a2_69451), Value(14.0), Value(w_69453), Value(h4_69452), (truthy(double(i32(e_69450) & i32(1.0))) ? st4_69448 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t149665, NM(113), SITE(101382), t149666, uint32_t(5)); }); });
(void)({ const Value t149667 = P15_69445; ({ const Value t149668[] = {Value((a2_69451 + 1.4)), Value(15.4), Value(2.0), Value(((h4_69452 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t149667, NM(284), SITE(101383), t149668, uint32_t(10)); }); });
}
} }
(void)({ const Value t149669 = P15_69445; ({ const Value t149670[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t149669, NM(276), SITE(101384), t149670, uint32_t(3)); }); });
(void)({ const Value t149671 = P15_69445; ({ const Value t149672[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t149671, NM(282), SITE(101385), t149672, uint32_t(3)); }); });
return undefined;
}
// castlepark 69908
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value K_69539 = c[0]; Value i_69540 = c[1]; Value T5_69541 = c[2]; 
Value P15_69542 = ({ const Value t149919[] = {K_69539, T5_69541}; call(G.kit3_2317, undefined, t149919, uint32_t(2)); }); Value W9_69543 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t149920 = P15_69542; ({ const Value t149921[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_69543}; invoke(t149920, NM(113), SITE(101546), t149921, uint32_t(5)); }); });
(void)({ const Value t149922 = P15_69542; ({ const Value t149923[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_69540, NM(137), SITE(101547))}; invoke(t149922, NM(284), SITE(101548), t149923, uint32_t(9)); }); });
for (Walk t149924(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t149924.next();) { const Value t149925 = listOf(t149924.now()); Value a2_69548 = element(t149925, 0.0); Value w_69549 = element(t149925, 1.0); Value h4_69550 = element(t149925, 2.0); Value q2_69551 = element(t149925, 3.0);
{
(void)({ const Value t149926 = P15_69542; ({ const Value t149927[] = {a2_69548, Value((-20.0)), w_69549, add(h4_69550, Value(20.0)), W9_69543}; invoke(t149926, NM(113), SITE(101549), t149927, uint32_t(5)); }); });
(void)({ const Value t149928 = P15_69542; ({ const Value t149929[] = {add(a2_69548, Value((num(w_69549) * 0.66))), Value(0.0), Value((num(w_69549) * 0.34)), h4_69550, Value(0.14)}; invoke(t149928, NM(281), SITE(101550), t149929, uint32_t(5)); }); });
(void)({ const Value t149930 = P15_69542; ({ const Value t149931[] = {add(a2_69548, Value((num(w_69549) * 0.3))), Value((num(h4_69550) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_69549) * 0.4)), Value(4.0), add(get(i_69540, NM(137), SITE(101551)), a2_69548), made(SHAPE(455), {Value(1.0)})}; invoke(t149930, NM(284), SITE(101552), t149931, uint32_t(10)); }); });
(void)({ const Value t149932 = P15_69542; ({ const Value t149933[] = {Value((num(a2_69548) - 0.7)), Value((num(h4_69550) - 1.4)), add(w_69549, Value(1.4)), Value(1.6), W9_69543}; invoke(t149932, NM(113), SITE(101553), t149933, uint32_t(5)); }); });
(void)({ const Value t149934 = P15_69542; ({ const Value t149935[] = {listed({listed({Value((num(a2_69548) - 1.0)), h4_69550}), listed({add(a2_69548, Value((num(w_69549) / 2.0))), add(h4_69550, Value(17.0))}), listed({add(add(a2_69548, w_69549), Value(1.0)), h4_69550})}), q2_69551}; invoke(t149934, NM(275), SITE(101554), t149935, uint32_t(2)); }); });
(void)({ const Value t149936 = P15_69542; ({ const Value t149937[] = {listed({listed({a2_69548, Value(0.0)}), listed({a2_69548, h4_69550}), listed({add(a2_69548, w_69549), h4_69550}), listed({add(a2_69548, w_69549), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t149936, NM(282), SITE(101555), t149937, uint32_t(3)); }); });
}
}
Value l_69545 = Value(array()); Value s2_69546 = Value(array());
{ double a2_69553 = (-64.0);
for (; (a2_69553 <= 64.0); (void)(a2_69553 = (a2_69553 + 2.0))) {
(void)({ const Value t149939 = l_69545; ({ const Value t149940[] = {listed({Value(a2_69553), Value(f11183(a2_69553))})}; invoke(t149939, NM(2), SITE(101556), t149940, uint32_t(1)); }); });
} }
{ double a2_69554 = (-64.0);
for (; (a2_69554 <= 64.0); (void)(a2_69554 = (a2_69554 + 6.0))) {
(void)({ const Value t149942 = s2_69546; ({ const Value t149943[] = {listed({listed({Value(a2_69554), Value((-10.0))}), listed({Value(a2_69554), Value(f11183(a2_69554))})})}; invoke(t149942, NM(2), SITE(101557), t149943, uint32_t(1)); }); });
} }
(void)({ const Value t149944 = P15_69542; ({ const Value t149945[] = {s2_69546, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t149944, NM(276), SITE(101558), t149945, uint32_t(3)); }); });
(void)({ const Value t149946 = P15_69542; ({ const Value t149947[] = {listed({l_69545}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_69542, NM(265), SITE(101559))))))}; invoke(t149946, NM(276), SITE(101560), t149947, uint32_t(3)); }); });
Value X_69547 = ({ const Value t149948[] = {K_69539, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_466, undefined, t149948, uint32_t(5)); });
{ double e_69555 = 0.0;
for (; (e_69555 < 5.0); (e_69555 = (e_69555 + 1.0))) {
{
double a2_69556 = (num(X_69547) - (e_69555 * 2.6));
if ((std::fabs(a2_69556) < 63.0)) {
(void)({ const Value t149950 = P15_69542; ({ const Value t149951[] = {Value(a2_69556), Value((f11183(a2_69556) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t149950, NM(113), SITE(101561), t149951, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// mapreaders 71332
Value w11332(const Call& c) { Globals& G = *now_; (void)c;     Value K_70430 = c[0]; Value q2_70431 = c[1]; Value T5_70432 = c[2]; 
Value P15_70433 = f139(K_70430, T5_70432, undefined);
(void)({ const Value t152298[] = {K_70430, q2_70431, Value((-0.4)), made(SHAPE(1669), {Value(1.0), TX(68), TX(81)})}; call(G.one4_2343, undefined, t152298, uint32_t(4)); });
(void)({ const Value t152299[] = {K_70430, q2_70431, Value(0.7), made(SHAPE(1346), {Value((-1.0)), TX(951)}), Value(1.0)}; call(G.one4_2343, undefined, t152299, uint32_t(5)); });
(void)({ const Value t152300 = P15_70433; ({ const Value t152301[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t152300, NM(113), SITE(103054), t152301, uint32_t(5)); }); });
(void)({ const Value t152302 = P15_70433; ({ const Value t152303[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t152302, NM(113), SITE(103055), t152303, uint32_t(5)); }); });
(void)({ const Value t152304 = P15_70433; ({ const Value t152305[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t152304, NM(113), SITE(103056), t152305, uint32_t(5)); }); });
return undefined;
}
// snowboarders 71682
Value w11370(const Call& c) { Globals& G = *now_; (void)c;     Value K_70633 = c[0]; Value q2_70634 = c[1]; Value T5_70635 = c[2]; 
Value P15_70636 = f139(K_70633, T5_70635, undefined);
(void)({ const Value t152849[] = {K_70633, q2_70634, Value((-5.0)), TX(2131), Value(4.8), ({ Value t152850 = G.PAINT2_2347; element(t152850, Jmod((std::fabs(num(get(q2_70634, NM(141), SITE(103377)))) + 3.0), 7.0)); })}; call(G.lying2_2348, undefined, t152849, uint32_t(6)); });
{ double e_70637 = 0.0;
for (; (e_70637 < 3.0); (e_70637 = (e_70637 + 1.0))) {
{
(void)({ const Value t152852[] = {K_70633, q2_70634, Value((e_70637 * 1.6)), made(SHAPE(1659), {Value((truthy(double(i32(e_70637) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t152853 = listed({TX(7990), TX(7028), TX(7991)}); element(t152853, e_70637); })}), Value(e_70637)}; call(G.one4_2343, undefined, t152852, uint32_t(5)); });
(void)({ const Value t152854 = P15_70636; ({ const Value t152855[] = {Value(((e_70637 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t152856 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t152856, e_70637); })}; invoke(t152854, NM(113), SITE(103378), t152855, uint32_t(5)); }); });
}
} }
return undefined;
}
// irrigator 71985
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_70835 = c[0]; Value q2_70836 = c[1]; Value T5_70837 = c[2]; 
Value P15_70838 = f139(K_70835, T5_70837, undefined);
(void)({ const Value t153325[] = {K_70835, P15_70838, Value((-7.6)), Value(7.6), get(q2_70836, NM(141), SITE(103664))}; call(G.creek_2346, undefined, t153325, uint32_t(5)); });
{ double e_70839 = 0.0;
for (; (e_70839 < 8.0); (e_70839 = (e_70839 + 1.0))) {
(void)({ const Value t153327 = P15_70838; ({ const Value t153328[] = {listed({listed({listed({Value(((-5.6) + (e_70839 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_70839 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_70839 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_70839 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t153327, NM(276), SITE(103665), t153328, uint32_t(3)); }); });
} }
if (truthy(({ const Value t153329[] = {K_70835}; call(G.out5_2340, undefined, t153329, uint32_t(1)); }))) {
(void)({ const Value t153330[] = {K_70835, q2_70836, Value(1.0), made(SHAPE(1765), {TX(951), Value((-1.0)), TX(952), Value(2.0), TX(6728), TX(8023)})}; call(G.one4_2343, undefined, t153330, uint32_t(4)); });
}
return undefined;
}
// horses 72020
Value w11411(const Call& c) { (void)c;     Value K_70858 = c[0]; Value q2_70859 = c[1]; 
(void)({ const Value t153385 = K_70858; ({ const Value t153386[] = {q2_70859, TX(1309), made(SHAPE(1311), {Value(5.0), Value(18.0)})}; invoke(t153385, NM(1485), SITE(103705), t153386, uint32_t(3)); }); });
return undefined;
}
// h4 73621
Value f11536(double n4_71613, Value s2_71607) { Globals& G = *now_; 
return ({ const Value t155090[] = {s2_71607, Value(n4_71613)}; call(G.hash_260, undefined, t155090, uint32_t(2)); });
}
// straight2 73927
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value K_71737 = c[0]; Value q2_71738 = c[1]; Value T5_71739 = c[2]; 
return ({ const Value t155282[] = {K_71737, get(T5_71739, NM(7), SITE(104733)), get(T5_71739, NM(8), SITE(104734)), get(T5_71739, NM(265), SITE(104735)), get(T5_71739, NM(269), SITE(104736))}; call(G.pen4_2165, undefined, t155282, uint32_t(5)); });
}
// hipponight 74148
Value w11635(const Call& c) { Globals& G = *now_; (void)c;     Value K_71949 = c[0]; Value q2_71950 = c[1]; Value T5_71951 = c[2]; 
(void)({ Value t155597 = ({ const Value t155596[] = {T5_71951, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155596, uint32_t(4)); }); f2758(K_71949, q2_71950, T5_71951, TX(8102), t155597, 14.0, made(SHAPE(1800), {Value(1.2)})); });
return undefined;
}
// tea 76199
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73016 = c[0]; 
const Value t158970 = S37_73016; needObject(t158970); Value P15_73017 = get(t158970, NM(794), SITE(107153)); Value mat5_73018 = get(t158970, NM(270), SITE(107154)); Value K_73019 = get(t158970, NM(1130), SITE(107155));
(void)({ const Value t158971[] = {S37_73016, Value(0.0), Value(3.4), Value(2.15), ({ const Value t158972 = S37_73016; ({ const Value t158973[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158972, NM(1063), SITE(107156), t158973, uint32_t(2)); }); })}; call(G.tarp_6802, undefined, t158971, uint32_t(5)); });
(void)({ const Value t158974[] = {S37_73016, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2482, undefined, t158974, uint32_t(4)); });
(void)({ const Value t158975 = P15_73017; ({ const Value t158976[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t158977[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_73018, undefined, t158977, uint32_t(1)); })}; invoke(t158975, NM(275), SITE(107157), t158976, uint32_t(2)); }); });
(void)({ const Value t158978 = S37_73016; ({ const Value t158979[] = {Value(function(w11852, "", 0, {P15_73017, S37_73016, K_73019}, 2))}; invoke(t158978, NM(585), SITE(107158), t158979, uint32_t(1)); }); });
(void)f2827(S37_73016, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t158980 = S37_73016; ({ const Value t158981[] = {Value((-0.3)), Value(2.0)}; invoke(t158980, NM(1584), SITE(107159), t158981, uint32_t(2)); }); });
return undefined;
}
// area 76527
Value w11894(const Call& c) { (void)c;   const Value c2_73147 = c.fn->held_()[0]; const Value X_73148 = c.fn->held_()[1]; const Value Y_73149 = c.fn->held_()[2]; const Value ink2_73145 = c.fn->held_()[3]; const Value x_73142 = c.fn->held_()[4]; const Value m3_73144 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value l_73152 = c[0]; Value f3_73153 = c[1]; Value t159378 = c[2]; if (t159378.undef()) t159378 = Value(true); Value s2_73154 = t159378; 
(void)({ const Value t159379 = c2_73147; invoke(t159379, NM(180), SITE(107391), nullptr, uint32_t(0)); });
{ double i_73155 = 0.0;
for (; ({ double t159381 = i_73155; less(Value(t159381), lengthOf(l_73152, SITE(107392)), 0); }); (i_73155 = (i_73155 + 1.0))) {
(void)({ const Value t159382 = c2_73147; const Value t159383 = element(t159382, (truthy(i_73155) ? TX(116) : TX(117))); ({ const Value t159384[] = {f11892(element(element(l_73152, i_73155), 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(element(l_73152, i_73155), 1.0), y_73143, m3_73144))}; call(t159383, t159382, t159384, uint32_t(2)); }); });
} }
(void)({ const Value t159385 = c2_73147; invoke(t159385, NM(185), SITE(107393), nullptr, uint32_t(0)); });
if (truthy(f3_73153)) {
{
(void)({ const Value t159386 = f3_73153; set(c2_73147, NM(27), t159386, SITE(107394)); t159386; });
(void)({ const Value t159387 = c2_73147; invoke(t159387, NM(182), SITE(107395), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73154)) {
{
(void)({ const Value t159388 = ink2_73145; set(c2_73147, NM(179), t159388, SITE(107396)); t159388; });
(void)({ const Value t159389 = c2_73147; invoke(t159389, NM(184), SITE(107397), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bloom 76651
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73245 = c[0]; Value s2_73246 = c[1]; Value x_73247 = c[2]; Value y_73248 = c[3]; Value rx_73249 = c[4]; Value ry_73250 = c[5]; Value a2_73251 = c[6]; Value b_73252 = c[7]; 
{ double e_73253 = 0.0;
for (; (e_73253 < 11.0); (e_73253 = (e_73253 + 1.0))) {
{
Value q2_73254 = ({ double t159559 = (e_73253 * 2.4); add(Value(t159559), ({ const Value t159558[] = {s2_73246, Value(e_73253)}; call(G.hash_260, undefined, t159558, uint32_t(2)); })); }); double d_73255 = std::sqrt(((e_73253 + 0.5) / 11.0)); double k_73256 = (0.24 + (0.14 * num(({ const Value t159560[] = {s2_73246, Value(e_73253), Value(3.0)}; call(G.hash_260, undefined, t159560, uint32_t(3)); }))));
(void)({ const Value t159561 = P15_73245; ({ const Value t159562[] = {({ const Value t159563[] = {add(s2_73246, Value(e_73253)), add(x_73247, Value((((std::cos(num(q2_73254)) * num(rx_73249)) * d_73255) * 0.86))), add(y_73248, Value((((std::sin(num(q2_73254)) * num(ry_73250)) * d_73255) * 0.86))), Value((num(rx_73249) * k_73256)), Value(((num(ry_73250) * k_73256) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t159563, uint32_t(7)); }), (truthy(Jmod(e_73253, 3.0)) ? a2_73251 : b_73252), Value(false)}; invoke(t159561, NM(275), SITE(107501), t159562, uint32_t(3)); }); });
}
} }
return undefined;
}
// pearlfarm 79877
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74653 = c[0]; Value i_74654 = c[1]; Value T5_74655 = c[2]; 
const Value t163334 = K_74653; needObject(t163334); Value c2_74656 = get(t163334, NM(160), SITE(109902)); const Value t163335 = T5_74655; needObject(t163335); Value r_74657 = get(t163335, NM(158), SITE(109903));
{ double j_74659 = 0.0;
for (; (j_74659 < 5.0); (j_74659 = (j_74659 + 1.0))) {
{
Value z_74660 = ({ Value t163337 = get(i_74654, NM(139), SITE(109904)); add(t163337, Value((j_74659 * 22.0))); }); double m3_74661 = ({ Value t163338 = get(K_74653, NM(202), SITE(109905)); (num(t163338) / num(add(z_74660, get(K_74653, NM(314), SITE(109906))))); }); Value y_74662 = ({ const Value t163339 = K_74653; ({ const Value t163340[] = {Value(0.0), z_74660}; invoke(t163339, NM(324), SITE(109907), t163340, uint32_t(2)); }); }); Value dark5_74663 = Value(array());
{ double e_74664 = (-26.0);
for (; (e_74664 <= 26.0); (e_74664 = (e_74664 + 1.0))) {
{
Value x_74665 = ({ const Value t163342 = K_74653; ({ const Value t163343[] = {({ Value t163345 = ({ Value t163344 = get(i_74654, NM(78), SITE(109908)); add(t163344, Value((e_74664 * 2.9))); }); add(t163345, Value((double(i32(j_74659) & i32(1.0)) * 1.4))); }), z_74660}; invoke(t163342, NM(323), SITE(109909), t163343, uint32_t(2)); }); });
if ((less(x_74665, Value((num(get(get(K_74653, NM(113), SITE(109910)), NM(7), SITE(109911))) - 4.0)), 1) && less(x_74665, add(get(K_74653, NM(327), SITE(109912)), Value(4.0)), 0))) {
(void)({ const Value t163346 = dark5_74663; ({ const Value t163347[] = {listed({x_74665, add(y_74662, Value((0.5 * std::sin(({ double t163349 = ({ double t163348 = (num(get(K_74653, NM(154), SITE(109913))) * 1.1); (t163348 + (e_74664 * 0.7)); }); (t163349 + j_74659); })))))})}; invoke(t163346, NM(2), SITE(109914), t163347, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163350 = c2_74656; invoke(t163350, NM(180), SITE(109915), nullptr, uint32_t(0)); });
for (Walk t163351(dark5_74663); t163351.next();) { const Value t163352 = listOf(t163351.now()); Value x_74666 = element(t163352, 0.0); Value yy_74667 = element(t163352, 1.0);
{
(void)({ const Value t163353 = c2_74656; ({ const Value t163354[] = {add(add(x_74666, Value((0.42 * m3_74661))), Value(0.5)), yy_74667}; invoke(t163353, NM(187), SITE(109916), t163354, uint32_t(2)); }); });
(void)({ const Value t163355 = c2_74656; ({ const Value t163356[] = {x_74666, yy_74667, Value(((0.42 * m3_74661) + 0.5)), Value(0.0), Value(G.TAU41_2584)}; invoke(t163355, NM(196), SITE(109917), t163356, uint32_t(5)); }); });
}
}
(void)({ const Value t163359 = ({ const Value t163357 = T5_74655; ({ const Value t163358[] = {(truthy(double(i32(j_74659) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t163357, NM(270), SITE(109918), t163358, uint32_t(1)); }); }); set(c2_74656, NM(27), t163359, SITE(109919)); t163359; });
(void)({ const Value t163360 = c2_74656; invoke(t163360, NM(182), SITE(109920), nullptr, uint32_t(0)); });
}
} }
Value P15_74658 = ({ const Value t163361[] = {K_74653, ({ const Value t163362 = K_74653; ({ const Value t163363[] = {({ Value t163365 = get(i_74654, NM(78), SITE(109921)); add(t163365, Value(((num(({ const Value t163364[] = {Value(1.0)}; call(r_74657, undefined, t163364, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_74654, NM(139), SITE(109922))) - 8.0))}; invoke(t163362, NM(323), SITE(109923), t163363, uint32_t(2)); }); }), ({ const Value t163366 = K_74653; ({ const Value t163367[] = {Value(0.0), Value((num(get(i_74654, NM(139), SITE(109924))) - 8.0))}; invoke(t163366, NM(324), SITE(109925), t163367, uint32_t(2)); }); }), Value(({ Value t163369 = get(K_74653, NM(202), SITE(109926)); (num(t163369) / num(({ double t163368 = (num(get(i_74654, NM(139), SITE(109927))) - 8.0); add(Value(t163368), get(K_74653, NM(314), SITE(109928))); }))); })), get(T5_74655, NM(49), SITE(109929))}; call(G.pen5_2513, undefined, t163361, uint32_t(5)); });
(void)({ const double t163370 = 0.9; set(c2_74656, NM(183), Value(t163370), SITE(109930)); t163370; });
(void)({ const Value t163371[] = {K_74653, ({ const Value t163372 = P15_74658; ({ const Value t163373[] = {Value(0.0)}; invoke(t163372, NM(114), SITE(109931), t163373, uint32_t(1)); }); }), ({ const Value t163374 = P15_74658; ({ const Value t163375[] = {Value(0.0)}; invoke(t163374, NM(271), SITE(109932), t163375, uint32_t(1)); }); }), Value((9.0 * num(get(P15_74658, NM(265), SITE(109933))))), Value((1.6 * num(get(P15_74658, NM(265), SITE(109934)))))}; call(G.mirrorOf_2566, undefined, t163371, uint32_t(5)); });
(void)({ const Value t163376 = P15_74658; ({ const Value t163377[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t163378 = T5_74655; ({ const Value t163379[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t163378, NM(270), SITE(109935), t163379, uint32_t(1)); }); })}; invoke(t163376, NM(113), SITE(109936), t163377, uint32_t(5)); }); });
(void)({ const Value t163380 = P15_74658; ({ const Value t163381[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t163382 = T5_74655; ({ const Value t163383[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t163382, NM(270), SITE(109937), t163383, uint32_t(1)); }); })}; invoke(t163380, NM(113), SITE(109938), t163381, uint32_t(5)); }); });
(void)({ const Value t163384 = P15_74658; ({ const Value t163385[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t163386 = T5_74655; ({ const Value t163387[] = {({ Value t163389 = G.TIN3_2555; element(t163389, double(i32((num(({ const Value t163388[] = {Value(2.0)}; call(r_74657, undefined, t163388, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163386, NM(270), SITE(109939), t163387, uint32_t(1)); }); })}; invoke(t163384, NM(275), SITE(109940), t163385, uint32_t(2)); }); });
(void)({ const Value t163390 = P15_74658; ({ const Value t163391[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t163392[] = {K_74653, Value(0.3), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163392, uint32_t(3)); })}; invoke(t163390, NM(113), SITE(109941), t163391, uint32_t(5)); }); });
if ((less(get(P15_74658, NM(265), SITE(109942)), Value(1.6), 1) && less(get(get(K_74653, NM(192), SITE(109943)), NM(224), SITE(109944)), Value(0.6), 0))) {
(void)({ const Value t163393 = K_74653; ({ const Value t163394[] = {add(({ Value t163396 = get(i_74654, NM(78), SITE(109945)); add(t163396, Value(((num(({ const Value t163395[] = {Value(1.0)}; call(r_74657, undefined, t163395, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_74654, NM(139), SITE(109946))) - 8.2)), ({ Obj* t163397 = object(3); copyInto(t163397, ({ const Value t163398 = K_74653; ({ const Value t163399[] = {get(i_74654, NM(137), SITE(109947))}; invoke(t163398, NM(379), SITE(109948), t163399, uint32_t(1)); }); })); t163397->put(NM(144), TX(951)); t163397->put(NM(145), Value(1.0)); Value{t163397}; })}; invoke(t163393, NM(157), SITE(109949), t163394, uint32_t(3)); }); });
}
if (less(get(get(K_74653, NM(192), SITE(109950)), NM(224), SITE(109951)), Value(0.01), 1)) {
(void)({ const Value t163400[] = {K_74653, P15_74658, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2554, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t163400, uint32_t(6)); });
}
return undefined;
}
// dunes 82416
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value X_76280 = c[0]; Value z_76281 = c[1]; Value base10_76282 = c[2]; Value k_76283 = c[3]; Value sd_76284 = c[4]; 
if (less(z_76281, Value(60.0), 0)) {
return base10_76282;
}
Value n3_76285 = ({ const Value t168046[] = {sd_76284, k_76283, X_76280, z_76281}; call(G.roll2_2670, undefined, t168046, uint32_t(4)); }); double W9_76286 = 410.0; double u_76287 = (({ double t168051 = ({ double t168049 = ({ double t168047 = (num(z_76281) * 0.86); (t168047 + (num(X_76280) * 0.62)); }); (t168049 + (60.0 * num(({ const Value t168048[] = {sd_76284, Value(612.0), Value((num(X_76280) / 900.0))}; call(G.noise_261, undefined, t168048, uint32_t(3)); })))); }); (t168051 + (46.0 * num(({ const Value t168050[] = {sd_76284, Value(613.0), Value((num(z_76281) / 700.0))}; call(G.noise_261, undefined, t168050, uint32_t(3)); })))); }) / W9_76286); double a2_76288 = (1.0 - std::fabs((((u_76287 - std::floor(u_76287)) * 2.0) - 1.0))); double tall2_76289 = (14.0 + (7.0 * num(({ const Value t168052[] = {sd_76284, Value(614.0), Value(((std::floor(u_76287) * 3.7) + (num(X_76280) / 5200.0)))}; call(G.noise_261, undefined, t168052, uint32_t(3)); })))); double far7_76290 = (less(z_76281, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t168057 = (num(add(base10_76282, Value(({ double t168056 = ({ double t168055 = ((tall2_76289 * far7_76290) * num(({ const Value t168053[] = {z_76281, Value(60.0), Value(130.0)}; call(G.ease_259, undefined, t168053, uint32_t(3)); }))); (t168055 * num(({ const Value t168054[] = {Value(a2_76288), Value(0.16), Value(1.0)}; call(G.ease_259, undefined, t168054, uint32_t(3)); }))); }); (t168056 * (0.84 + (0.22 * num(n3_76285)))); })))) - 2.0); (t168057 + (less(z_76281, Value(9000.0), 1) ? (30.0 * num(n3_76285)) : 0.0)); }));
}
// soup 83748
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76441 = c[0]; 
const Value t168239 = S37_76441; needObject(t168239); Value P15_76442 = get(t168239, NM(794), SITE(112796)); Value mat5_76443 = get(t168239, NM(270), SITE(112797)); Value K_76444 = get(t168239, NM(1130), SITE(112798));
(void)({ const Value t168240[] = {S37_76441, Value((-1.2)), ({ const Value t168241 = S37_76441; ({ const Value t168242[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t168241, NM(1063), SITE(112799), t168242, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6803, undefined, t168240, uint32_t(4)); });
(void)({ const Value t168243[] = {S37_76441, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2698, undefined, t168243, uint32_t(4)); });
(void)({ const Value t168244 = P15_76442; ({ const Value t168245[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t168246 = K_76444; ({ const Value t168247[] = {({ const Value t168248 = K_76444; ({ const Value t168249[] = {({ const Value t168250 = get(K_76444, NM(192), SITE(112800)); ({ const Value t168251[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t168250, NM(297), SITE(112801), t168251, uint32_t(1)); }); }), G.WARM13_2473, Value(({ double t168252 = (0.7 * num(get(S37_76441, NM(225), SITE(112802)))); (t168252 * num(get(S37_76441, NM(581), SITE(112803)))); }))}; invoke(t168248, NM(264), SITE(112804), t168249, uint32_t(3)); }); }), Value(0.7)}; invoke(t168246, NM(263), SITE(112805), t168247, uint32_t(2)); }); })}; invoke(t168244, NM(113), SITE(112806), t168245, uint32_t(5)); }); });
(void)({ const Value t168253 = P15_76442; ({ const Value t168254[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t168255[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_76443, undefined, t168255, uint32_t(1)); })}; invoke(t168253, NM(275), SITE(112807), t168254, uint32_t(2)); }); });
(void)({ const Value t168256 = S37_76441; ({ const Value t168257[] = {Value(function(w12391, "", 0, {S37_76441}, 2))}; invoke(t168256, NM(585), SITE(112808), t168257, uint32_t(1)); }); });
(void)f2827(S37_76441, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t168258 = S37_76441; ({ const Value t168259[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t168258, NM(1584), SITE(112809), t168259, uint32_t(3)); }); });
return undefined;
}
// clothes 83861
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76485 = c[0]; 
const Value t168433 = S37_76485; needObject(t168433); Value P15_76486 = get(t168433, NM(794), SITE(112906));
(void)({ const Value t168434 = P15_76486; ({ const Value t168435[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t168436 = S37_76485; ({ const Value t168437[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t168436, NM(270), SITE(112907), t168437, uint32_t(1)); }); }), get(S37_76485, NM(679), SITE(112908))}; invoke(t168434, NM(276), SITE(112909), t168435, uint32_t(3)); }); });
(void)({ const Value t168438 = S37_76485; ({ const Value t168439[] = {Value(function(w12407, "", 0, {S37_76485}, 2))}; invoke(t168438, NM(585), SITE(112910), t168439, uint32_t(1)); }); });
(void)({ const Value t168440[] = {S37_76485, Value(2.6)}; call(G.seller2_2695, undefined, t168440, uint32_t(2)); });
(void)({ const Value t168441[] = {S37_76485, listed({Value((-0.8))})}; call(G.buyers2_2696, undefined, t168441, uint32_t(2)); });
(void)({ const Value t168442 = S37_76485; ({ const Value t168443[] = {Value(0.0), Value(2.25)}; invoke(t168442, NM(1584), SITE(112911), t168443, uint32_t(2)); }); });
return undefined;
}
// function 85048
Value w12505(const Call& c) { Globals& G = *now_; (void)c;     Value K_76790 = c[0]; 
Value t_76791 = ({ const Value t169065 = get(K_76790, NM(218), SITE(113232)); ({ const Value t169066[] = {Value(function(w12506, "", 1, {K_76790}, 2))}; invoke(t169065, NM(381), SITE(113233), t169066, uint32_t(1)); }); }); Value look7_76792 = ({ const Value t169071 = t_76791; !truthy(t169071) ? t169071 : get(({ Value t169070 = get(K_76790, NM(400), SITE(113234)); element(t169070, get(({ const Value t169067 = get(K_76790, NM(150), SITE(113235)); ({ const Value t169068[] = {Value((num(({ Value t169069 = get(t_76791, NM(78), SITE(113236)); add(t169069, get(t_76791, NM(76), SITE(113237))); })) / 2.0))}; invoke(t169067, NM(118), SITE(113238), t169068, uint32_t(1)); }); }), NM(120), SITE(113239))); }), NM(122), SITE(113240)); });
if (truthy(({ const Value t169072 = t_76791; !truthy(t169072) ? t169072 : Value(!equal(look7_76792, TX(40))); }))) {
(void)({ const Value t169073[] = {K_76790, Value((equal(look7_76792, TX(188)) ? 0.34 : (truthy(look7_76792) ? 0.92 : 0.6)))}; call(G.stalls_2709, undefined, t169073, uint32_t(2)); });
}
return undefined;
}
// function 88793
Value w12791(const Call& c) { (void)c;   const double H6_78739 = num(c.fn->held_()[0]);  Value __78742 = c[0]; Value e_78743 = c[1]; 
return listed({listed({Value((-num(f12790((num(e_78743) * 5.0), H6_78739)))), Value((num(e_78743) * 5.0))}), listed({f12790(((num(e_78743) * 5.0) + 5.0), H6_78739), Value(((num(e_78743) * 5.0) + 5.0))})});
}
// function 89409
Value w12861(const Call& c) { Globals& G = *now_; (void)c;   const double cx_79204 = num(c.fn->held_()[0]); const double r_79201 = num(c.fn->held_()[1]); const double h4_79202 = num(c.fn->held_()[2]); const double d_79193 = num(c.fn->held_()[3]);  Value __79206 = c[0]; Value e_79207 = c[1]; 
double a2_79208 = ({ double t176279 = (num(e_79207) / 18.0); (t176279 * G.TAU44_2813); });
return listed({Value(f12860((cx_79204 + (std::cos(a2_79208) * r_79201)), d_79193)), Value((h4_79202 + ((std::sin(a2_79208) * r_79201) * 0.4)))});
}
// B6 89614
Value w12882(const Call& c) { (void)c;     Value w_79340 = c[0]; Value d_79341 = c[1]; Value h4_79342 = c[2]; Value m3_79343 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_79340, d_79341, h4_79342}), m3_79343});
}
// glades 89993
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value X_79499 = c[0]; Value z_79500 = c[1]; Value base10_79501 = c[2]; Value k_79502 = c[3]; Value sd_79503 = c[4]; 
Value q2_79504 = ({ const Value t177043[] = {sd_79503, add(Value(1440.0), k_79502), Value((num(X_79499) / ((num(z_79500) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t177043, uint32_t(3)); }); double up6_79505 = Jmax(0.0, (num(base10_79501) - 5.5));
if (less(z_79500, Value(58.0), 0)) {
return Value(({ double t177044 = ((G.CANAL_2901 + 1.0) + up6_79505); Jmax(t177044, ((num(base10_79501) - 1.0) - (up6_79505 * 0.2))); }));
}
if (less(z_79500, Value(78.0), 0)) {
return Value(((G.CANAL_2901 + up6_79505) - 1.5));
}
return Value(({ double t177047 = (({ double t177046 = G.CANAL_2901; (t177046 + (up6_79505 * num(({ const Value t177045[] = {z_79500, Value(700.0), Value(90.0)}; call(G.ease_259, undefined, t177045, uint32_t(3)); })))); }) + 0.5); (t177047 + (0.22 * num(q2_79504))); }));
}
// function 90065
Value w12932(const Call& c) { (void)c;     Value q2_79515 = c[0]; 
return Value((!equal(element(q2_79515, 0.0), TX(8578)) && !equal(element(q2_79515, 0.0), TX(1352))));
}
// function 90346
Value w12948(const Call& c) { (void)c;     Value e_79531 = c[0]; 
return Value(less(get(get(e_79531, NM(151), SITE(117873)), NM(134), SITE(117874)), Value(0.3), 0));
}
// row3 90912
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value x_79587 = c[0]; Value n3_79588 = c[1]; Value t177123 = c[2]; if (t177123.undef()) t177123 = Value(G.ROOM9_2918); Value d_79589 = t177123; 
return ({ const Value t177124 = global(NM(175), SITE(117949)); ({ const Value t177125[] = {made(SHAPE(12), {add(n3_79588, Value(1.0))}), Value(function(w12985, "", 2, {x_79587, d_79589}, 2))}; invoke(t177124, NM(131), SITE(117950), t177125, uint32_t(2)); }); });
}
// line 91372
Value w13034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79766 = c[0]; Value v_79767 = c[1]; Value t177407 = c[2]; if (t177407.undef()) t177407 = Value(0.0); Value w_79768 = t177407; Value t177408 = c[3]; if (t177408.undef()) t177408 = Value(1.0); Value a2_79769 = t177408; 
(void)({ const Value t177409 = self; ({ const Value t177410[] = {l_79766}; invoke(t177409, NM(274), SITE(118171), t177410, uint32_t(1)); }); });
if (truthy(v_79767)) {
(void)({ Value t177416 = get(self, NM(160), SITE(118175)); ({ const Value t177415 = (!truthy(({ const Value t177413 = global(NM(175), SITE(118173)); ({ const Value t177414[] = {v_79767}; invoke(t177413, NM(1504), SITE(118174), t177414, uint32_t(1)); }); })) ? v_79767 : ({ const Value t177411 = self; ({ const Value t177412[] = {v_79767, a2_79769}; invoke(t177411, NM(726), SITE(118172), t177412, uint32_t(2)); }); })); set(t177416, NM(179), t177415, SITE(118176)); t177415; }); });
} else {
(void)({ const Value t177417 = self; ({ const Value t177418[] = {(equal(a2_79769, Value(1.0)) ? Value(0.34) : a2_79769)}; invoke(t177417, NM(269), SITE(118177), t177418, uint32_t(1)); }); });
}
(void)({ Value t177420 = get(self, NM(160), SITE(118179)); ({ const double t177419 = Jmax(num(w_79768), (0.8 * num(get(self, NM(1881), SITE(118178))))); set(t177420, NM(183), Value(t177419), SITE(118180)); t177419; }); });
(void)({ const Value t177421 = get(self, NM(160), SITE(118181)); invoke(t177421, NM(184), SITE(118182), nullptr, uint32_t(0)); });
return undefined;
}
// r 91527
Value f13045(double i_79845, Value sd_79843) { Globals& G = *now_; 
return ({ const Value t177546[] = {sd_79843, Value(61.0), Value(i_79845)}; call(G.hash_260, undefined, t177546, uint32_t(3)); });
}
// guide 92498
Value w13165(const Call& c) { (void)c;     Value E2_80459 = c[0]; 
if (less(get(E2_80459, NM(1067), SITE(118954)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t178951 = E2_80459; ({ const Value t178952[] = {Value(1.0), Value((-2.0)), made(SHAPE(1927), {TX(800), Value(1.0), TX(1658), Value(4.0), TX(7953), Value(0.0)})}; invoke(t178951, NM(696), SITE(118955), t178952, uint32_t(3)); }); });
{ double k_80460 = 0.0;
for (; (k_80460 < 5.0); (k_80460 = (k_80460 + 1.0))) {
(void)({ const Value t178954 = E2_80459; ({ const Value t178955[] = {Value((2.0 + k_80460)), Value(((-0.4) + (k_80460 * 0.8))), ({ Obj* t178956 = object(3); t178956->put(NM(144), ({ Value t178958 = listed({TX(70), TX(946), TX(69), TX(67), TX(361)}); element(t178958, Jmod((({ double t178957 = k_80460; (t178957 + Jmod(num(get(E2_80459, NM(141), SITE(118956))), 5.0)); }) + 5.0), 5.0)); })); t178956->put(NM(145), Value((truthy(double(i32(k_80460) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t178956, ((k_80460 == 2.0) ? made(SHAPE(537), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t178956}; })}; invoke(t178954, NM(696), SITE(118957), t178955, uint32_t(3)); }); });
} }
return undefined;
}
// domePlace 92673
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value w_80531 = c[0]; Value d_80532 = c[1]; 
return ({ const Value t179043[] = {w_80531, add(TX(247), Value(Jround(num(get(d_80532, NM(78), SITE(119016)))))), Value(function(w13191, "", 0, {d_80532, w_80531}, 2))}; call(G.remember_3025, undefined, t179043, uint32_t(3)); });
}
// mixc 95431
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80863 = c[0]; Value b_80864 = c[1]; Value t_80865 = c[2]; 
return listed({({ const Value t179729[] = {element(a2_80863, 0.0), element(b_80864, 0.0), t_80865}; call(G.mix3_257, undefined, t179729, uint32_t(3)); }), ({ const Value t179730[] = {element(a2_80863, 1.0), element(b_80864, 1.0), t_80865}; call(G.mix3_257, undefined, t179730, uint32_t(3)); }), ({ const Value t179731[] = {element(a2_80863, 2.0), element(b_80864, 2.0), t_80865}; call(G.mix3_257, undefined, t179731, uint32_t(3)); })});
}
// icecart 95844
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K_81094 = c[0]; Value q2_81095 = c[1]; Value T5_81096 = c[2]; 
double u_81097 = (std::sin(num(({ double t180416 = (num(get(K_81094, NM(154), SITE(119857))) * 0.08); add(Value(t180416), get(q2_81095, NM(141), SITE(119858))); }))) * 9.0); double d_81098 = ((std::cos(num(({ double t180417 = (num(get(K_81094, NM(154), SITE(119859))) * 0.08); add(Value(t180417), get(q2_81095, NM(141), SITE(119860))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_81099 = ({ const Value t180418 = K_81094; ({ const Value t180419[] = {add(get(q2_81095, NM(78), SITE(119861)), Value(u_81097)), get(q2_81095, NM(139), SITE(119862))}; invoke(t180418, NM(323), SITE(119863), t180419, uint32_t(2)); }); }); Value P15_81100 = ({ const Value t180420[] = {K_81094, x_81099, add(({ const Value t180421 = K_81094; ({ const Value t180422[] = {({ const Value t180423 = get(K_81094, NM(79), SITE(119864)); ({ const Value t180424[] = {add(get(q2_81095, NM(78), SITE(119865)), Value(u_81097)), get(q2_81095, NM(139), SITE(119866))}; invoke(t180423, NM(54), SITE(119867), t180424, uint32_t(2)); }); }), get(q2_81095, NM(139), SITE(119868))}; invoke(t180421, NM(324), SITE(119869), t180422, uint32_t(2)); }); }), Value(1.0)), get(T5_81096, NM(265), SITE(119870)), get(T5_81096, NM(269), SITE(119871)), Value(d_81098)}; call(G.pen5_2513, undefined, t180420, uint32_t(6)); }); Value f3_81101 = get(T5_81096, NM(182), SITE(119872));
(void)({ const double t180425 = 0.9; set(get(K_81094, NM(160), SITE(119873)), NM(183), Value(t180425), SITE(119874)); t180425; });
(void)({ const Value t180426 = T5_81096; ({ const Value t180427[] = {x_81099, ({ const Value t180428 = P15_81100; ({ const Value t180429[] = {Value(0.0)}; invoke(t180428, NM(271), SITE(119875), t180429, uint32_t(1)); }); }), Value(2.6)}; invoke(t180426, NM(341), SITE(119876), t180427, uint32_t(3)); }); });
(void)({ const Value t180430 = P15_81100; ({ const Value t180431[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t180432[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_81101, undefined, t180432, uint32_t(1)); })}; invoke(t180430, NM(113), SITE(119877), t180431, uint32_t(5)); }); });
{ double e_81102 = 0.0;
for (; (e_81102 < 3.0); (e_81102 = (e_81102 + 1.0))) {
(void)({ const Value t180434 = P15_81100; ({ const Value t180435[] = {Value(((-2.9) + (e_81102 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t180436[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_81101, undefined, t180436, uint32_t(1)); })}; invoke(t180434, NM(113), SITE(119878), t180435, uint32_t(5)); }); });
} }
(void)({ const Value t180437 = P15_81100; ({ const Value t180438[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t180439[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_81101, undefined, t180439, uint32_t(1)); })}; invoke(t180437, NM(113), SITE(119879), t180438, uint32_t(5)); }); });
(void)({ const Value t180440 = P15_81100; ({ const Value t180441[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t180440, NM(276), SITE(119880), t180441, uint32_t(3)); }); });
for (Walk t180442(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t180442.next();) { Value X_81103 = t180442.now();
(void)({ const Value t180443 = P15_81100; ({ const Value t180444[] = {X_81103, Value(0.36), Value(0.36), ({ const Value t180445[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_81101, undefined, t180445, uint32_t(1)); }), Value(true)}; invoke(t180443, NM(262), SITE(119881), t180444, uint32_t(5)); }); });
}
return undefined;
}
// function 96417
Value w13375(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81353 = c.fn->held_()[0];  Value v_81354 = c[0]; 
return ({ const Value t181179 = K_81353; ({ const Value t181180[] = {({ const Value t181181 = K_81353; ({ const Value t181182[] = {({ const Value t181183 = get(K_81353, NM(192), SITE(120273)); ({ const Value t181184[] = {({ const Value t181185[] = {v_81354}; call(G.hx6_3183, undefined, t181185, uint32_t(1)); })}; invoke(t181183, NM(297), SITE(120274), t181184, uint32_t(1)); }); }), get(get(K_81353, NM(192), SITE(120275)), NM(79), SITE(120276)), Value((0.22 * num(get(get(K_81353, NM(192), SITE(120277)), NM(224), SITE(120278)))))}; invoke(t181181, NM(264), SITE(120279), t181182, uint32_t(3)); }); })}; invoke(t181179, NM(263), SITE(120280), t181180, uint32_t(1)); }); });
}
// golfer 97112
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K_81636 = c[0]; Value q2_81637 = c[1]; Value T5_81638 = c[2]; 
const Value t181915 = K_81636; needObject(t181915); Value c2_81639 = get(t181915, NM(160), SITE(120707)); Value time_81640 = get(t181915, NM(154), SITE(120708)); double C6_81641 = 17.0; double u_81642 = Jmod(num(add(time_81640, Value((40.0 * num(({ const Value t181916 = q2_81637; ({ const Value t181917[] = {Value(1.0)}; invoke(t181916, NM(158), SITE(120709), t181917, uint32_t(1)); }); })))))), C6_81641); Value a2_81643 = ((u_81642 < 1.6) ? Value(2.6) : ((u_81642 < 1.9) ? ({ const Value t181918[] = {Value(2.6), Value((-1.0)), Value(((u_81642 - 1.6) / 0.3))}; call(G.mix3_257, undefined, t181918, uint32_t(3)); }) : ((u_81642 < 4.0) ? Value((-1.0)) : ({ const Value t181919[] = {Value((-1.0)), Value(2.6), ({ const Value t181920[] = {Value(u_81642), Value(12.0), Value(14.0)}; call(G.ease_259, undefined, t181920, uint32_t(3)); })}; call(G.mix3_257, undefined, t181919, uint32_t(3)); })))); double dir_81644 = (less(({ const Value t181921 = q2_81637; ({ const Value t181922[] = {Value(2.0)}; invoke(t181921, NM(158), SITE(120710), t181922, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181923[] = {K_81636, get(q2_81637, NM(78), SITE(120711)), get(q2_81637, NM(139), SITE(120712)), made(SHAPE(1874), {Value(dir_81644), TX(1665), listed({Value((0.42 * std::cos((num(a2_81643) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_81643) - 1.2)))))})})}; call(G.who_3186, undefined, t181923, uint32_t(4)); });
Value P15_81645 = ({ const Value t181924[] = {K_81636, get(T5_81638, NM(7), SITE(120713)), get(T5_81638, NM(8), SITE(120714)), get(T5_81638, NM(265), SITE(120715)), get(T5_81638, NM(269), SITE(120716)), Value(dir_81644)}; call(G.pen5_2513, undefined, t181924, uint32_t(6)); }); Value h4_81646 = listed({Value((0.42 * std::cos((num(a2_81643) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_81643) - 1.2)))))}); Value e_81647 = (less(a2_81643, Value(0.0), 1) ? listed({Value((num(element(h4_81646, 0.0)) - 1.0)), add(element(h4_81646, 1.0), Value(0.5))}) : (((u_81642 < 1.9) || (u_81642 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_81646, 0.0), Value(0.9)), add(element(h4_81646, 1.0), Value(0.6))})));
(void)({ const Value t181925 = P15_81645; ({ const Value t181926[] = {listed({listed({h4_81646, (((u_81642 > 14.0) || (u_81642 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_81647)})}), null, Value(1.0)}; invoke(t181925, NM(276), SITE(120717), t181926, uint32_t(3)); }); });
(void)({ const Value t181929 = ({ const Value t181927 = K_81636; ({ const Value t181928[] = {G.WHITE23_3166, Value(0.95)}; invoke(t181927, NM(263), SITE(120718), t181928, uint32_t(2)); }); }); set(c2_81639, NM(27), t181929, SITE(120719)); t181929; });
if (((u_81642 < 1.8) || (u_81642 > 13.4))) {
(void)({ const Value t181930 = c2_81639; ({ const Value t181931[] = {Value((num(({ const Value t181932 = P15_81645; ({ const Value t181933[] = {Value(0.72)}; invoke(t181932, NM(114), SITE(120720), t181933, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181934 = P15_81645; ({ const Value t181935[] = {Value(0.1)}; invoke(t181934, NM(271), SITE(120721), t181935, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181930, NM(46), SITE(120722), t181931, uint32_t(4)); }); });
} else {
{
double t_81648 = (u_81642 - 1.8); double x_81649 = (0.7 + (11.0 * t_81648)); double y_81650 = ((9.0 * t_81648) - ((0.81 * t_81648) * t_81648));
if ((y_81650 > 0.0)) {
(void)({ const Value t181936 = c2_81639; ({ const Value t181937[] = {Value((num(({ const Value t181938 = P15_81645; ({ const Value t181939[] = {Value(x_81649)}; invoke(t181938, NM(114), SITE(120723), t181939, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181940 = P15_81645; ({ const Value t181941[] = {Value(y_81650)}; invoke(t181940, NM(271), SITE(120724), t181941, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181936, NM(46), SITE(120725), t181937, uint32_t(4)); }); });
}
}
}
{
double y_81651 = ({ Value t181946 = ({ const Value t181942 = get(K_81636, NM(79), SITE(120726)); ({ const Value t181943[] = {add(get(q2_81637, NM(78), SITE(120727)), Value((24.0 * dir_81644))), get(q2_81637, NM(139), SITE(120728))}; invoke(t181942, NM(54), SITE(120729), t181943, uint32_t(2)); }); }); (num(t181946) - num(({ const Value t181944 = get(K_81636, NM(79), SITE(120730)); ({ const Value t181945[] = {get(q2_81637, NM(78), SITE(120731)), get(q2_81637, NM(139), SITE(120732))}; invoke(t181944, NM(54), SITE(120733), t181945, uint32_t(2)); }); }))); });
(void)({ const Value t181947 = P15_81645; ({ const Value t181948[] = {listed({listed({listed({Value(24.0), Value(y_81651)}), listed({Value(24.0), Value((y_81651 + 2.6))})})}), null, Value(1.0)}; invoke(t181947, NM(276), SITE(120734), t181948, uint32_t(3)); }); });
(void)({ const Value t181949 = P15_81645; ({ const Value t181950[] = {listed({listed({Value(24.0), Value((y_81651 + 2.6))}), listed({Value(25.4), Value((y_81651 + 2.2))}), listed({Value(24.0), Value((y_81651 + 1.8))})}), ({ const Value t181951 = T5_81638; ({ const Value t181952[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t181951, NM(182), SITE(120735), t181952, uint32_t(1)); }); })}; invoke(t181949, NM(275), SITE(120736), t181950, uint32_t(2)); }); });
}
return undefined;
}
// function 97927
Value w13516(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_82101 = c.fn->held_()[0]; const Value n3_82099 = c.fn->held_()[1]; const Value wide4_82100 = c.fn->held_()[2]; const Value lay3_82105 = c.fn->held_()[3]; const Value high4_82102 = c.fn->held_()[4]; const Value rx_82103 = c.fn->held_()[5]; const Value ry_82104 = c.fn->held_()[6];  Value s2_82106 = c[0]; 
Value fork2_82107 = add(low9_82101, Value(0.06)); Value m3_82108 = listed({({ const Value t182820[] = {Value(0.0), Value(0.0), Value(0.0), fork2_82107, Value(0.03), Value(0.022)}; call(G.stick3_2524, undefined, t182820, uint32_t(6)); })}); Value bark2_82109 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_82107}), listed({Value((-0.008)), add(fork2_82107, Value(0.1))}), listed({Value(0.008), add(fork2_82107, Value(0.1))}), listed({Value(0.022), fork2_82107}), listed({Value(0.034), Value(0.0)})});
{ double i_82112 = 0.0;
for (; less(Value(i_82112), n3_82099, 0); (i_82112 = (i_82112 + 1.0))) {
{
Value a2_82113 = add(Value((i_82112 * 2.4)), s2_82106); double q2_82114 = std::sqrt(((i_82112 + 0.5) / num(n3_82099))); double x_82115 = ({ double t182822 = ((std::cos(num(a2_82113)) * num(wide4_82100)) * q2_82114); (t182822 * (truthy(lay3_82105) ? 1.0 : 0.92)); }); Value y_82116 = ({ const Value t182823[] = {add(low9_82101, Value(0.1)), high4_82102, Value((0.5 + ((0.5 * std::sin(num(a2_82113))) * q2_82114)))}; call(G.mix3_257, undefined, t182823, uint32_t(3)); });
(void)({ const Value t182824 = m3_82108; ({ const Value t182825[] = {({ const Value t182826[] = {Value(({ double t182827 = (num(s2_82106) * 13.0); (t182827 + i_82112); })), Value(x_82115), y_82116, Value((num(rx_82103) * (0.8 + (0.5 * num(({ const Value t182828[] = {s2_82106, Value(i_82112)}; call(G.hash_260, undefined, t182828, uint32_t(2)); })))))), Value((num(ry_82104) * (0.8 + (0.5 * num(({ const Value t182829[] = {s2_82106, Value(i_82112), Value(2.0)}; call(G.hash_260, undefined, t182829, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2527, undefined, t182826, uint32_t(7)); })}; invoke(t182824, NM(2), SITE(121206), t182825, uint32_t(1)); }); });
}
} }
{ double i_82117 = 0.0;
for (; (i_82117 < 5.0); (i_82117 = (i_82117 + 1.0))) {
{
double x_82118 = (((((i_82117 / 4.0) * 2.0) - 1.0) * num(wide4_82100)) * 0.62);
(void)({ const Value t182831 = m3_82108; ({ const Value t182832[] = {({ const Value t182833[] = {Value(0.0), Value((num(low9_82101) * 0.8)), Value(x_82118), ({ const Value t182834[] = {low9_82101, high4_82102, Value(0.5)}; call(G.mix3_257, undefined, t182834, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2524, undefined, t182833, uint32_t(6)); })}; invoke(t182831, NM(2), SITE(121207), t182832, uint32_t(1)); }); });
}
} }
Value g_82110 = ({ const Value t182835[] = {m3_82108}; call(G.many3_2523, undefined, t182835, uint32_t(1)); }); Value f3_82111 = Value(array());
{ double i_82119 = 0.0;
for (; (i_82119 <= 14.0); (i_82119 = (i_82119 + 1.0))) {
{
double a2_82120 = ((-0.25) + (((M_PI + 0.5) * i_82119) / 14.0));
(void)({ const Value t182837 = f3_82111; ({ const Value t182838[] = {listed({Value(({ double t182840 = (std::cos(a2_82120) * num(add(wide4_82100, Value((num(rx_82103) * 0.6))))); (t182840 * (1.0 - (0.1 * num(({ const Value t182839[] = {s2_82106, Value(i_82119), Value(5.0)}; call(G.hash_260, undefined, t182839, uint32_t(3)); }))))); })), Value(({ double t182843 = (num(add(low9_82101, high4_82102)) / 2.0); (t182843 + ({ double t182842 = (std::sin(a2_82120) * num(add(Value(((num(high4_82102) - num(low9_82101)) / 2.0)), ry_82104))); (t182842 * (1.0 - (0.08 * num(({ const Value t182841[] = {s2_82106, Value(i_82119), Value(6.0)}; call(G.hash_260, undefined, t182841, uint32_t(3)); }))))); })); }))})}; invoke(t182837, NM(2), SITE(121208), t182838, uint32_t(1)); }); });
}
} }
(void)({ const Value t182844 = bark2_82109; set(g_82110, NM(230), t182844, SITE(121209)); t182844; });
(void)({ const double t182845 = 22.0; set(g_82110, NM(1459), Value(t182845), SITE(121210)); t182845; });
(void)({ const Value t182847 = ({ Arr* t182846 = array(5); t182846->push(listed({Value(0.025), Value(0.0)})); t182846->push(listed({Value(0.02), low9_82101})); spread(t182846, f3_82111); t182846->push(listed({Value((-0.02)), low9_82101})); t182846->push(listed({Value((-0.025)), Value(0.0)})); Value{t182846}; }); set(g_82110, NM(363), t182847, SITE(121211)); t182847; });
return g_82110;
}
// cover2 98634
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value K_82372 = c[0]; Value kind3_82373 = c[1]; Value x_82374 = c[2]; Value y_82375 = c[3]; Value w_82376 = c[4]; Value h4_82377 = c[5]; Value cw_82378 = c[6]; Value ch2_82379 = c[7]; Value al_82380 = c[8]; Value t183283 = c[9]; if (t183283.undef()) t183283 = Value(0.0); Value seed2_82381 = t183283; 
if (((less(al_82380, Value((0.02 + (0.1 * num(({ const Value t183284[] = {K_82372}; call(G.eve3_3242, undefined, t183284, uint32_t(1)); }))))), 0) || less(w_82376, Value(1.0), 0)) || less(h4_82377, Value(1.0), 0))) {
return undefined;
}
const Value t183285 = K_82372; needObject(t183285); Value c2_82382 = get(t183285, NM(160), SITE(121409)); double want_82383 = (num(cw_82378) * 2.4); double px3_82384 = ((want_82383 > 22.0) ? 28.0 : ((want_82383 > 10.0) ? 14.0 : ((want_82383 > 5.0) ? 7.0 : 4.0))); Value t_82385 = ({ const Value t183286[] = {K_82372, kind3_82373, Value(px3_82384)}; call(G.tex_3307, undefined, t183286, uint32_t(3)); });
if (!truthy(t_82385)) {
return undefined;
}
double sx_82386 = (num(cw_82378) / px3_82384); double sy_82387 = (num(ch2_82379) / px3_82384); double ox_82388 = (num(({ const Value t183287[] = {Value((num(seed2_82381) * 5.0)), Value(16.0)}; call(G.mod2_3296, undefined, t183287, uint32_t(2)); })) * px3_82384); double oy_82389 = (num(({ const Value t183288[] = {Value((num(seed2_82381) * 11.0)), Value(32.0)}; call(G.mod2_3296, undefined, t183288, uint32_t(2)); })) * px3_82384);
(void)({ const Value t183289 = c2_82382; invoke(t183289, NM(35), SITE(121410), nullptr, uint32_t(0)); });
(void)({ const Value t183290 = c2_82382; const Value t183292 = get(t183290, NM(30), SITE(121411)); const double t183293 = (num(t183292) * num(al_82380)); set(t183290, NM(30), Value(t183293), SITE(121412)); t183293; });
(void)({ const Value t183294 = c2_82382; ({ const Value t183295[] = {x_82374, y_82375}; invoke(t183294, NM(201), SITE(121413), t183295, uint32_t(2)); }); });
(void)({ const Value t183296 = c2_82382; ({ const Value t183297[] = {Value(sx_82386), Value(sy_82387)}; invoke(t183296, NM(176), SITE(121414), t183297, uint32_t(2)); }); });
(void)({ const Value t183298 = c2_82382; ({ const Value t183299[] = {Value((-ox_82388)), Value((-oy_82389))}; invoke(t183298, NM(201), SITE(121415), t183299, uint32_t(2)); }); });
(void)({ const Value t183300 = t_82385; set(c2_82382, NM(27), t183300, SITE(121416)); t183300; });
(void)({ const Value t183301 = c2_82382; ({ const Value t183302[] = {Value(ox_82388), Value(oy_82389), Value((num(w_82376) / sx_82386)), Value((num(h4_82377) / sy_82387))}; invoke(t183301, NM(46), SITE(121417), t183302, uint32_t(4)); }); });
(void)({ const Value t183303 = c2_82382; invoke(t183303, NM(40), SITE(121418), nullptr, uint32_t(0)); });
return undefined;
}
// villa 99284
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value l_82505 = restArgs(c, 0); 
return ({ Arr* t183429 = array(3); t183429->push(TX(7415)); t183429->push(G.villa__7036); spread(t183429, l_82505); const Value t183429r = call(G.whole_3300, undefined, t183429->a, uint32_t(t183429->n)); keep(t183429); t183429r; });
}
// bath2 100414
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K_82708 = c[0]; Value i_82709 = c[1]; Value T5_82710 = c[2]; 
return ({ Value t183802 = ({ const Value t183801[] = {K_82708, T5_82710}; call(G.at7_3349, undefined, t183801, uint32_t(2)); }); f3714(K_82708, t183802, 0.0, 12.0, get(i_82709, NM(137), SITE(121637))); });
}
// routesign 102111
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K_83625 = c[0]; Value q2_83626 = c[1]; Value T5_83627 = c[2]; 
Value P15_83628 = ({ const Value t186430[] = {K_83625, T5_83627}; call(G.at8_3388, undefined, t186430, uint32_t(2)); }); Value f3_83629 = ({ const Value t186431[] = {K_83625}; call(G.near6_2510, undefined, t186431, uint32_t(1)); }); const Value t186434 = listOf(({ Value t186433 = G.ROUTES_3402; element(t186433, ({ const Value t186432[] = {get(q2_83626, NM(141), SITE(123030)), Value(8.0)}; call(G.mod2_3296, undefined, t186432, uint32_t(2)); })); })); Value near1_83630 = element(t186434, 0.0); Value far1_83631 = element(t186434, 1.0); Value gap3_83632 = element(t186434, 2.0); Value no_83633 = element(t186434, 3.0); Value n3_83634 = ({ Value t186436; t186436 = ({ const Value t186440 = ({ Value t186439 = get(get(get(K_83625, NM(150), SITE(123031)), NM(79), SITE(123032)), NM(419), SITE(123033)); element(t186439, get(({ const Value t186437 = get(K_83625, NM(150), SITE(123034)); ({ const Value t186438[] = {get(q2_83626, NM(78), SITE(123035))}; invoke(t186437, NM(54), SITE(123036), t186438, uint32_t(1)); }); }), NM(404), SITE(123037))); }); if (t186440.none()) goto L186435; get(t186440, NM(441), SITE(123038)); }); L186435: t186436; });
double w_83635 = 3.4; Value col_83636 = (truthy(n3_83634) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_83637 = ({ const Value t186441[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83629, undefined, t186441, uint32_t(1)); });
(void)({ const Value t186442 = P15_83628; ({ const Value t186443[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t186444[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_83629, undefined, t186444, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_83628, NM(265), SITE(123039))))))}; invoke(t186442, NM(276), SITE(123040), t186443, uint32_t(3)); }); });
(void)({ const Value t186445[] = {K_83625, P15_83628, Value(((-w_83635) / 2.0)), Value(2.3), Value(w_83635), Value(1.7), col_83636}; call(G.blue_3399, undefined, t186445, uint32_t(7)); });
{ double e_83638 = 0.0;
for (; (e_83638 < 2.0); (e_83638 = (e_83638 + 1.0))) {
{
const Value t186448 = listOf(({ Value t186447 = G.PLACES4_3401; element(t186447, (truthy(e_83638) ? far1_83631 : near1_83630)); })); Value jp_83639 = element(t186448, 0.0); Value en_83640 = element(t186448, 1.0); double y_83641 = (3.32 - (e_83638 * 0.74)); double km_83642 = ({ double t186450 = (3.0 + double(i32((num(({ const Value t186449[] = {get(q2_83626, NM(141), SITE(123041)), Value(8.0)}; call(G.hash_260, undefined, t186449, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t186450 + (e_83638 * num(gap3_83632))); });
(void)({ const Value t186451 = P15_83628; ({ const Value t186452[] = {jp_83639, Value((-1.5)), Value(y_83641), Value(0.42), W9_83637, TX(13)}; invoke(t186451, NM(39), SITE(123042), t186452, uint32_t(6)); }); });
(void)({ const Value t186453 = P15_83628; ({ const Value t186454[] = {en_83640, Value((-0.42)), Value((y_83641 + 0.04)), Value(0.22), W9_83637, TX(13)}; invoke(t186453, NM(39), SITE(123043), t186454, uint32_t(6)); }); });
(void)({ const Value t186455 = P15_83628; ({ const Value t186456[] = {add(Value(km_83642), TX(2)), Value(1.52), Value(y_83641), Value(0.36), W9_83637, TX(9)}; invoke(t186455, NM(39), SITE(123044), t186456, uint32_t(6)); }); });
}
} }
(void)({ const Value t186457 = P15_83628; ({ const Value t186458[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t186459[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_83629, undefined, t186459, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_83628, NM(265), SITE(123045))))))}; invoke(t186457, NM(276), SITE(123046), t186458, uint32_t(3)); }); });
(void)({ const Value t186460 = P15_83628; ({ const Value t186461[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t186462[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_83629, undefined, t186462, uint32_t(1)); })}; invoke(t186460, NM(275), SITE(123047), t186461, uint32_t(2)); }); });
(void)({ const Value t186463 = P15_83628; ({ const Value t186464[] = {Value(toStr(no_83633)), Value(0.0), Value(1.78), Value(0.27), W9_83637}; invoke(t186463, NM(39), SITE(123048), t186464, uint32_t(5)); }); });
return undefined;
}
// pilgrims 102305
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value K_83766 = c[0]; Value q2_83767 = c[1]; Value T5_83768 = c[2]; 
(void)({ const Value t186876[] = {K_83766, q2_83767, T5_83768, Value((2.0 + double(i32((num(({ const Value t186877 = T5_83768; ({ const Value t186878[] = {Value(3.0)}; invoke(t186877, NM(158), SITE(123290), t186878, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w13776, "", 4, {K_83766, q2_83767, T5_83768}, 2))}; call(G.walkers3_3392, undefined, t186876, uint32_t(7)); });
return undefined;
}
// function 102655
Value w13815(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84025 = c.fn->held_()[0]; const Value q2_84026 = c.fn->held_()[1]; const Value T5_84027 = c.fn->held_()[2];  Value X_84028 = c[0]; Value d_84029 = c[1]; Value u_84030 = c[2]; 
(void)({ const Value t187677 = K_84025; ({ const Value t187678[] = {X_84028, get(q2_84026, NM(139), SITE(123788)), ({ Obj* t187679 = object(5); copyInto(t187679, ({ const Value t187680 = K_84025; ({ const Value t187681[] = {get(q2_84026, NM(141), SITE(123789))}; invoke(t187680, NM(379), SITE(123790), t187681, uint32_t(1)); }); })); t187679->put(NM(92), TX(8863)); t187679->put(NM(98), TX(8863)); t187679->put(NM(145), d_84029); t187679->put(NM(142), ({ const Value t187682[] = {u_84030}; call(G.step3_3393, undefined, t187682, uint32_t(1)); })); Value{t187679}; })}; invoke(t187677, NM(157), SITE(123791), t187678, uint32_t(3)); }); });
Value P15_84031 = ({ const Value t187683[] = {K_84025, ({ const Value t187684 = K_84025; ({ const Value t187685[] = {X_84028, get(q2_84026, NM(139), SITE(123792))}; invoke(t187684, NM(323), SITE(123793), t187685, uint32_t(2)); }); }), ({ const Value t187686 = K_84025; ({ const Value t187687[] = {({ const Value t187688 = get(K_84025, NM(150), SITE(123794)); ({ const Value t187689[] = {X_84028}; invoke(t187688, NM(42), SITE(123795), t187689, uint32_t(1)); }); }), get(q2_84026, NM(139), SITE(123796))}; invoke(t187686, NM(324), SITE(123797), t187687, uint32_t(2)); }); }), get(T5_84027, NM(265), SITE(123798)), get(T5_84027, NM(269), SITE(123799)), d_84029}; call(G.pen6_3233, undefined, t187683, uint32_t(6)); });
(void)({ const Value t187690 = P15_84031; ({ const Value t187691[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t187693 = ({ const Value t187692[] = {K_84025}; call(G.near6_2510, undefined, t187692, uint32_t(1)); }); ({ const Value t187694[] = {({ Value t187696 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t187696, ({ const Value t187695[] = {get(q2_84026, NM(141), SITE(123800)), Value(3.0)}; call(G.mod2_3296, undefined, t187695, uint32_t(2)); })); })}; call(t187693, undefined, t187694, uint32_t(1)); }); })}; invoke(t187690, NM(513), SITE(123801), t187691, uint32_t(2)); }); });
(void)({ const Value t187697 = P15_84031; ({ const Value t187698[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T5_84027, NM(269), SITE(123802))}; invoke(t187697, NM(513), SITE(123803), t187698, uint32_t(3)); }); });
(void)({ const Value t187699 = P15_84031; ({ const Value t187700[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t187702 = ({ const Value t187701[] = {K_84025}; call(G.near6_2510, undefined, t187701, uint32_t(1)); }); ({ const Value t187703[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t187702, undefined, t187703, uint32_t(1)); }); })}; invoke(t187699, NM(275), SITE(123804), t187700, uint32_t(2)); }); });
return undefined;
}
// species 103642
Value w13911(const Call& c) { (void)c;     Value r_84490 = c[0]; 
return (less(r_84490, Value(0.74), 0) ? listed({TX(2401), Value(15.0), Value(29.0)}) : (less(r_84490, Value(0.86), 0) ? listed({TX(8728), Value(8.0), Value(14.0)}) : (less(r_84490, Value(0.94), 0) ? listed({TX(2365), Value(5.0), Value(9.0)}) : listed({TX(8729), Value(9.0), Value(14.0)}))));
}
// beside 104254
Value w13939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84588 = c[0]; Value z_84589 = c[1]; Value s2_84590 = c[2]; 
double l_84591 = 0.0;
{ double e_84592 = 0.0;
for (; (e_84592 < 7.0); (e_84592 = (e_84592 + 1.0))) {
{
Value p_84593 = ({ const Value t188919 = self; ({ const Value t188920[] = {s2_84590, G.P11_3474}; invoke(t188919, NM(54), SITE(124424), t188920, uint32_t(2)); }); }); double c2_84594 = std::cos(num(get(p_84593, NM(126), SITE(124425)))); double n3_84595 = std::sin(num(get(p_84593, NM(126), SITE(124426)))); double dx_84596 = (num(x_84588) - num(get(p_84593, NM(7), SITE(124427)))); double dz_84597 = (num(z_84589) - num(get(p_84593, NM(139), SITE(124428)))); double d_84598 = ((dx_84596 * n3_84595) - (dz_84597 * c2_84594));
(void)(l_84591 = ((dx_84596 * c2_84594) + (dz_84597 * n3_84595)));
if ((std::fabs(d_84598) < 0.01)) {
break;
}
(void)(s2_84590 = ({ Value t188923 = s2_84590; add(t188923, ({ const Value t188921[] = {Value((d_84598 / Jmax(0.12, (1.0 - ({ Value t188922 = get(p_84593, NM(164), SITE(124429)); (num(t188922) * l_84591); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_256, undefined, t188921, uint32_t(3)); })); }));
}
} }
return listed({s2_84590, Value(l_84591)});
}
// ring3 105909
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85006 = c[0]; Value L3_85007 = c[1]; Value s0_85008 = c[2]; Value s1_85009 = c[3]; Value o0_85010 = c[4]; Value o1_85011 = c[5]; Value y02_85012 = c[6]; Value y12_85013 = c[7]; Value c2_85014 = c[8]; 
const Value t189538 = T5_85006; needObject(t189538); Value a2_85015 = get(t189538, NM(126), SITE(124953));
(void)({ const Value t189539 = L3_85007; ({ const Value t189540[] = {({ const Value t189541[] = {s0_85008, o0_85010, y02_85012}; call(a2_85015, undefined, t189541, uint32_t(3)); }), ({ const Value t189542[] = {s0_85008, o1_85011, y02_85012}; call(a2_85015, undefined, t189542, uint32_t(3)); }), ({ const Value t189543[] = {s0_85008, o1_85011, y12_85013}; call(a2_85015, undefined, t189543, uint32_t(3)); }), ({ const Value t189544[] = {s0_85008, o0_85010, y12_85013}; call(a2_85015, undefined, t189544, uint32_t(3)); }), ({ const Value t189545[] = {c2_85014, Value(0.86)}; call(G.dim4_3568, undefined, t189545, uint32_t(2)); }), Value(3.0)}; invoke(t189539, NM(1663), SITE(124954), t189540, uint32_t(6)); }); });
(void)({ const Value t189546 = L3_85007; ({ const Value t189547[] = {({ const Value t189548[] = {s1_85009, o0_85010, y02_85012}; call(a2_85015, undefined, t189548, uint32_t(3)); }), ({ const Value t189549[] = {s0_85008, o0_85010, y02_85012}; call(a2_85015, undefined, t189549, uint32_t(3)); }), ({ const Value t189550[] = {s0_85008, o0_85010, y12_85013}; call(a2_85015, undefined, t189550, uint32_t(3)); }), ({ const Value t189551[] = {s1_85009, o0_85010, y12_85013}; call(a2_85015, undefined, t189551, uint32_t(3)); }), ({ const Value t189552[] = {c2_85014, Value(0.76)}; call(G.dim4_3568, undefined, t189552, uint32_t(2)); }), Value(3.0)}; invoke(t189546, NM(1663), SITE(124955), t189547, uint32_t(6)); }); });
(void)({ const Value t189553 = L3_85007; ({ const Value t189554[] = {({ const Value t189555[] = {s1_85009, o1_85011, y02_85012}; call(a2_85015, undefined, t189555, uint32_t(3)); }), ({ const Value t189556[] = {s1_85009, o0_85010, y02_85012}; call(a2_85015, undefined, t189556, uint32_t(3)); }), ({ const Value t189557[] = {s1_85009, o0_85010, y12_85013}; call(a2_85015, undefined, t189557, uint32_t(3)); }), ({ const Value t189558[] = {s1_85009, o1_85011, y12_85013}; call(a2_85015, undefined, t189558, uint32_t(3)); }), ({ const Value t189559[] = {c2_85014, Value(0.7)}; call(G.dim4_3568, undefined, t189559, uint32_t(2)); }), Value(3.0)}; invoke(t189553, NM(1663), SITE(124956), t189554, uint32_t(6)); }); });
(void)({ const Value t189560 = L3_85007; ({ const Value t189561[] = {({ const Value t189562[] = {s0_85008, o1_85011, y02_85012}; call(a2_85015, undefined, t189562, uint32_t(3)); }), ({ const Value t189563[] = {s1_85009, o1_85011, y02_85012}; call(a2_85015, undefined, t189563, uint32_t(3)); }), ({ const Value t189564[] = {s1_85009, o1_85011, y12_85013}; call(a2_85015, undefined, t189564, uint32_t(3)); }), ({ const Value t189565[] = {s0_85008, o1_85011, y12_85013}; call(a2_85015, undefined, t189565, uint32_t(3)); }), ({ const Value t189566[] = {c2_85014, Value(0.92)}; call(G.dim4_3568, undefined, t189566, uint32_t(2)); }), Value(3.0)}; invoke(t189560, NM(1663), SITE(124957), t189561, uint32_t(6)); }); });
return undefined;
}
// arc2 106736
Value f14138(double r_85572, Value g_85573, double j_85574, double high4_85575, Value o_85510, Value R5_85569) { 
double t_85576 = ((M_PI * j_85574) / 6.0);
return listed({add(o_85510, Value(((num(R5_85569) * r_85572) * std::cos(t_85576)))), Value(((num(g_85573) - 2.0) + (((high4_85575 + 2.0) * r_85572) * std::sin(t_85576))))});
}
// wall 107837
Value w14186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85834 = c[0]; Value X12_85835 = c[1]; Value y02_85836 = c[2]; Value y12_85837 = c[3]; Value d_85838 = c[4]; Value c2_85839 = c[5]; Value k_85840 = c[6]; 
(void)({ const Value t190706 = self; ({ const Value t190707[] = {listed({listed({X02_85834, y02_85836, d_85838}), listed({X12_85835, y02_85836, d_85838}), listed({X12_85835, y12_85837, d_85838}), listed({X02_85834, y12_85837, d_85838})}), c2_85839, k_85840}; invoke(t190706, NM(801), SITE(125632), t190707, uint32_t(3)); }); });
return undefined;
}
// P15 108284
Value f14236(double t_86234, double q2_86235, Value y_86236, Value X_86221, Value d_86222) { 
return listed({add(X_86221, Value((std::cos(t_86234) * q2_86235))), y_86236, add(d_86222, Value((std::sin(t_86234) * q2_86235)))});
}
// tyres 108638
Value w14273(const Call& c) { (void)c;   const Value lime_86457 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1]; const Value a2_86454 = c.fn->held_()[2]; const Value b_86455 = c.fn->held_()[3]; const Value g_86456 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5];  Value A3_86505 = c[0]; Value B13_86506 = c[1]; 
return f14266(A3_86505, B13_86506, 0.74, Value(function(w14274, "", 3, {lime_86457, K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// bricks 108690
Value w14283(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value a2_86454 = c.fn->held_()[1]; const Value b_86455 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3]; const Value S37_86459 = c.fn->held_()[4];  Value A3_86553 = c[0]; Value B13_86554 = c[1]; 
return f14266(A3_86553, B13_86554, 1.5, Value(function(w14284, "", 3, {K_86453}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// seamOn 110005
Value w14349(const Call& c) { (void)c;     Value f3_86916 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_86916)))));
}
// kit 110969
Value w14416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87226 = c[0]; 
Box* k_87227 = box(null);
{ try {
(void)({ const Value t193997 = get(self, NM(152), SITE(127380)); ({ const Value t193998[] = {s2_87226, Value(function(w14417, "", 1, {Value(reinterpret_cast<uint64_t>(k_87227), 0)}, 2))}; invoke(t193997, NM(1840), SITE(127381), t193998, uint32_t(2)); }); });
}
 catch (Thrown& t193996) { (void)t193996; 
} }
return k_87227->v;
}
// W9 111137
Value f14447(Value f3_87354, Value v_87355, Value S03_87335) { 
return listed({Value((num(({ double t194229 = Jmod(num(S03_87335), 4000.0); add(Value(t194229), get(f3_87354, NM(78), SITE(127613))); })) - num(S03_87335))), v_87355});
}
Value w14447(const Call& c) { (void)c; const Value S03_87335 = c.fn->held_()[0]; return Value(f14447(c[0], c[1], S03_87335)); }
// bore 111219
Value w14467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87445 = c[0]; Value t_87446 = c[1]; Value a2_87447 = c[2]; Value b_87448 = c[3]; 
if (((num(b_87448) - num(a2_87447)) < 0.3)) {
return undefined;
}
const Value t194313 = k_87445; needObject(t194313); Value L3_87449 = get(t194313, NM(192), SITE(127657)); Value F7_87450 = get(t194313, NM(312), SITE(127658)); Value pt_87451 = get(t194313, NM(3215), SITE(127659)); Value band7_87452 = get(t194313, NM(690), SITE(127660)); Value line9_87453 = get(t194313, NM(49), SITE(127661)); Value fine_87454 = get(t194313, NM(980), SITE(127662)); Value out10_87455 = get(t194313, NM(581), SITE(127663)); Value S03_87456 = get(t194313, NM(3216), SITE(127664)); Value col_87457 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_87458 = ({ Value t194315 = G.TONE_3769; element(t194315, ({ const Value t194314 = get(t_87446, NM(647), SITE(127665)); truthy(t194314) ? t194314 : Value(0.0); })); }); Value l_87459 = ({ const Value t194316[] = {a2_87447, b_87448, Value((truthy(fine_87454) ? 6.0 : 24.0))}; call(line9_87453, undefined, t194316, uint32_t(3)); }); Value A3_87461 = get(_Moon_87250->v, NM(3218), SITE(127666)); double N8_87463 = (truthy(fine_87454) ? 24.0 : 12.0);
{
Value was_87471 = null;
for (Walk t194317(l_87459); t194317.next();) { Value s2_87472 = t194317.now();
{
Value f3_87473 = ({ const Value t194318[] = {s2_87472}; call(F7_87450, undefined, t194318, uint32_t(1)); }); Value P15_87474 = Value(array()); Value c2_87475 = Value(array()); Value w_87476 = Value(array());
{ double j_87477 = (-1.0);
for (; (j_87477 <= (N8_87463 + 1.0)); (j_87477 = (j_87477 + 1.0))) {
{
const Value t194321 = listOf(((j_87477 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_87477 > N8_87463) ? listed({add(get(f3_87473, NM(1714), SITE(127667)), Value(1.4)), Value((-0.02))}) : ({ const Value t194320[] = {f3_87473, Value((j_87477 / N8_87463))}; call(A3_87461, undefined, t194320, uint32_t(2)); })))); Value o_87478 = element(t194321, 0.0); Value y_87479 = element(t194321, 1.0); double near13_87480 = (1.0 / (1.0 + (({ double t194322 = Jpow(num(add(o_87478, Value(3.75))), 2.0); (t194322 + Jpow((num(y_87479) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t194323 = P15_87474; ({ const Value t194324[] = {({ const Value t194325[] = {f3_87473, o_87478, y_87479}; call(pt_87451, undefined, t194325, uint32_t(3)); })}; invoke(t194323, NM(2), SITE(127668), t194324, uint32_t(1)); }); });
(void)({ const Value t194326 = c2_87475; ({ const Value t194327[] = {f14468(f3_87473, ({ const Value t194328[] = {col_87457, add(({ const Value t194329[] = {Value(0.98), Value(0.6), ({ const Value t194330[] = {y_87479, Value(2.0), Value(6.9)}; call(G.ease_259, undefined, t194330, uint32_t(3)); })}; call(G.mix3_257, undefined, t194329, uint32_t(3)); }), Value((0.55 * near13_87480)))}; call(G.dim10_3767, undefined, t194328, uint32_t(2)); }), fine_87454)}; invoke(t194326, NM(2), SITE(127669), t194327, uint32_t(1)); }); });
(void)({ const Value t194331 = w_87476; ({ const Value t194332[] = {listed({Value((1.0 + ((j_87477 < 0.0) ? 0.0 : ((j_87477 > N8_87463) ? 24.0 : (3.2 + ((17.6 * j_87477) / N8_87463)))))), Value((num(add(Value((3.0 + Jmod(num(S03_87456), 4000.0))), s2_87472)) - num(S03_87456)))})}; invoke(t194331, NM(2), SITE(127670), t194332, uint32_t(1)); }); });
}
} }
if (truthy(was_87471)) {
{ double j_87481 = 0.0;
for (; ({ double t194334 = (j_87481 + 1.0); less(Value(t194334), lengthOf(P15_87474, SITE(127671)), 0); }); (j_87481 = (j_87481 + 1.0))) {
{
Value q2_87482 = was_87471;
(void)({ const Value t194335 = L3_87449; ({ Arr* t194336 = array(4); t194336->push(({ Value t194337 = get(q2_87482, NM(794), SITE(127672)); element(t194337, j_87481); })); t194336->push(({ Value t194338 = get(q2_87482, NM(160), SITE(127673)); element(t194338, j_87481); })); t194336->push(Value(18.0)); spread(t194336, ({ Value t194339 = get(q2_87482, NM(4), SITE(127674)); element(t194339, j_87481); })); const Value t194336r = invoke(t194335, NM(477), SITE(127675), t194336->a, uint32_t(t194336->n)); keep(t194336); t194336r; }); });
(void)({ const Value t194340 = L3_87449; ({ Arr* t194341 = array(4); t194341->push(element(P15_87474, j_87481)); t194341->push(element(c2_87475, j_87481)); t194341->push(Value(18.0)); spread(t194341, element(w_87476, j_87481)); const Value t194341r = invoke(t194340, NM(477), SITE(127676), t194341->a, uint32_t(t194341->n)); keep(t194341); t194341r; }); });
(void)({ const Value t194342 = L3_87449; ({ Arr* t194343 = array(4); t194343->push(element(P15_87474, (j_87481 + 1.0))); t194343->push(element(c2_87475, (j_87481 + 1.0))); t194343->push(Value(18.0)); spread(t194343, element(w_87476, (j_87481 + 1.0))); const Value t194343r = invoke(t194342, NM(477), SITE(127677), t194343->a, uint32_t(t194343->n)); keep(t194343); t194343r; }); });
(void)({ const Value t194344 = L3_87449; ({ Arr* t194345 = array(4); t194345->push(({ Value t194346 = get(q2_87482, NM(794), SITE(127678)); element(t194346, j_87481); })); t194345->push(({ Value t194347 = get(q2_87482, NM(160), SITE(127679)); element(t194347, j_87481); })); t194345->push(Value(18.0)); spread(t194345, ({ Value t194348 = get(q2_87482, NM(4), SITE(127680)); element(t194348, j_87481); })); const Value t194345r = invoke(t194344, NM(477), SITE(127681), t194345->a, uint32_t(t194345->n)); keep(t194345); t194345r; }); });
(void)({ const Value t194349 = L3_87449; ({ Arr* t194350 = array(4); t194350->push(element(P15_87474, (j_87481 + 1.0))); t194350->push(element(c2_87475, (j_87481 + 1.0))); t194350->push(Value(18.0)); spread(t194350, element(w_87476, (j_87481 + 1.0))); const Value t194350r = invoke(t194349, NM(477), SITE(127682), t194350->a, uint32_t(t194350->n)); keep(t194350); t194350r; }); });
(void)({ const Value t194351 = L3_87449; ({ Arr* t194352 = array(4); t194352->push(({ Value t194353 = get(q2_87482, NM(794), SITE(127683)); element(t194353, (j_87481 + 1.0)); })); t194352->push(({ Value t194354 = get(q2_87482, NM(160), SITE(127684)); element(t194354, (j_87481 + 1.0)); })); t194352->push(Value(18.0)); spread(t194352, ({ Value t194355 = get(q2_87482, NM(4), SITE(127685)); element(t194355, (j_87481 + 1.0)); })); const Value t194352r = invoke(t194351, NM(477), SITE(127686), t194352->a, uint32_t(t194352->n)); keep(t194352); t194352r; }); });
}
} }
}
(void)(was_87471 = made(SHAPE(610), {P15_87474, c2_87475, w_87476}));
}
}
}
(void)({ const Value t194356[] = {l_87459, Value(function(w14470, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w14471, "", 1, {fine_87454}, 2)), Value(18.0)}; call(band7_87452, undefined, t194356, uint32_t(7)); });
(void)({ const Value t194357[] = {l_87459, Value(function(w14472, "", 1, {}, 2)), Value(0.0), Value(function(w14473, "", 1, {}, 2)), Value(0.2), Value(function(w14474, "", 1, {fine_87454}, 2)), Value(18.0)}; call(band7_87452, undefined, t194357, uint32_t(7)); });
(void)({ const Value t194358[] = {l_87459, Value(function(w14475, "", 1, {}, 2)), Value(0.0), Value(function(w14476, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_87452, undefined, t194358, uint32_t(7)); });
(void)({ const Value t194359[] = {l_87459, Value(function(w14477, "", 1, {}, 2)), Value(0.0), Value(function(w14478, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_87452, undefined, t194359, uint32_t(7)); });
(void)({ const Value t194360[] = {l_87459, Value(function(w14479, "", 1, {}, 2)), Value(0.0), Value(function(w14480, "", 1, {}, 2)), Value(0.2), Value(function(w14481, "", 1, {fine_87454}, 2)), Value(18.0)}; call(band7_87452, undefined, t194360, uint32_t(7)); });
(void)({ const Value t194361[] = {l_87459, Value(function(w14482, "", 1, {}, 2)), Value(0.2), Value(function(w14483, "", 1, {}, 2)), Value(0.2), Value(function(w14484, "", 1, {fine_87454}, 2)), Value(18.0)}; call(band7_87452, undefined, t194361, uint32_t(7)); });
if (!truthy(fine_87454)) {
{
(void)({ const Value t194362[] = {l_87459, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t194363[] = {tone3_87458, Value(0.8)}; call(G.dim10_3767, undefined, t194363, uint32_t(2)); }), Value(2.0)}; call(band7_87452, undefined, t194362, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t194364[] = {l_87459, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t194365[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3767, undefined, t194365, uint32_t(2)); }), Value(18.0)}; call(band7_87452, undefined, t194364, uint32_t(7)); });
(void)({ const Value t194366[] = {l_87459, Value(function(w14485, "", 1, {}, 2)), Value(1.1), Value(function(w14486, "", 1, {}, 2)), Value(1.2), ({ const Value t194367[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3767, undefined, t194367, uint32_t(2)); }), Value(18.0)}; call(band7_87452, undefined, t194366, uint32_t(7)); });

(void)f14487(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_87459, F7_87450, L3_87449, fine_87454, pt_87451, A3_87461);
(void)f14487(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_87459, F7_87450, L3_87449, fine_87454, pt_87451, A3_87461);
(void)f14487(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_87459, F7_87450, L3_87449, fine_87454, pt_87451, A3_87461);

{ double n3_87532 = std::ceil((num(a2_87447) / 4.0));
for (; ({ double t194369 = (n3_87532 * 4.0); (t194369 < (num(b_87448) - 0.7)); }); (n3_87532 = (n3_87532 + 1.0))) {
{
double s2_87533 = (n3_87532 * 4.0); Value f3_87534 = ({ const Value t194370[] = {Value(s2_87533)}; call(F7_87450, undefined, t194370, uint32_t(1)); });
if (truthy(Jmod(n3_87532, 3.0))) {
{
Value q3_87536 = f14468(f3_87534, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_87454);
(void)f14488(s2_87533, 0.12, 0.07, q3_87536, ({ const Value t194371[] = {q3_87536, Value(0.6)}; call(G.dim10_3767, undefined, t194371, uint32_t(2)); }), MISSING, F7_87450, N8_87463, L3_87449, pt_87451, A3_87461);
continue;
}
}
Value q2_87535 = f14468(f3_87534, ({ const Value t194372[] = {({ const Value t194373[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_87458, Value(0.24)}; call(G.mixc10_3766, undefined, t194373, uint32_t(3)); }), Value(0.95)}; call(G.dim10_3767, undefined, t194372, uint32_t(2)); }), fine_87454);
(void)f14488(s2_87533, 0.5, 0.2, q2_87535, ({ const Value t194374[] = {q2_87535, Value(0.66)}; call(G.dim10_3767, undefined, t194374, uint32_t(2)); }), MISSING, F7_87450, N8_87463, L3_87449, pt_87451, A3_87461);
if ((Jmod(n3_87532, 12.0) == 6.0)) {
(void)f14488((s2_87533 + 0.18), 0.12, 0.22, ({ const Value t194375[] = {tone3_87458, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc10_3766, undefined, t194375, uint32_t(3)); }), null, 2.0, F7_87450, N8_87463, L3_87449, pt_87451, A3_87461);
}
for (Walk t194376(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_87534, NM(1714), SITE(127687)), Value(1.4)), Value((-1.0))})})); t194376.next();) { const Value t194377 = listOf(t194376.now()); Value o_87537 = element(t194377, 0.0); Value i_87538 = element(t194377, 1.0);
{
Value f4_87539 = ({ const Value t194378[] = {Value((s2_87533 - 0.02))}; call(F7_87450, undefined, t194378, uint32_t(1)); }); Value g_87540 = ({ const Value t194379[] = {Value((s2_87533 + 0.52))}; call(F7_87450, undefined, t194379, uint32_t(1)); }); Value x_87541 = add(o_87537, Value((num(i_87538) * 0.22))); Value c2_87542 = (less(i_87538, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t194380 = L3_87449; ({ const Value t194381[] = {({ const Value t194382[] = {f4_87539, x_87541, Value(0.62)}; call(pt_87451, undefined, t194382, uint32_t(3)); }), ({ const Value t194383[] = {g_87540, x_87541, Value(0.62)}; call(pt_87451, undefined, t194383, uint32_t(3)); }), ({ const Value t194384[] = {g_87540, x_87541, Value(0.8)}; call(pt_87451, undefined, t194384, uint32_t(3)); }), ({ const Value t194385[] = {f4_87539, x_87541, Value(0.8)}; call(pt_87451, undefined, t194385, uint32_t(3)); }), c2_87542, Value(2.0)}; invoke(t194380, NM(1663), SITE(127688), t194381, uint32_t(6)); }); });
(void)({ const Value t194386 = L3_87449; ({ const Value t194387[] = {({ const Value t194388[] = {f4_87539, o_87537, Value(0.62)}; call(pt_87451, undefined, t194388, uint32_t(3)); }), ({ const Value t194389[] = {f4_87539, x_87541, Value(0.62)}; call(pt_87451, undefined, t194389, uint32_t(3)); }), ({ const Value t194390[] = {f4_87539, x_87541, Value(0.8)}; call(pt_87451, undefined, t194390, uint32_t(3)); }), ({ const Value t194391[] = {f4_87539, o_87537, Value(0.8)}; call(pt_87451, undefined, t194391, uint32_t(3)); }), c2_87542, Value(2.0)}; invoke(t194386, NM(1663), SITE(127689), t194387, uint32_t(6)); }); });
}
}
}
} }
{ double s2_87543 = (std::ceil((num(a2_87447) / 24.0)) * 24.0);
for (; less(Value(s2_87543), b_87448, 0); (void)(s2_87543 = (s2_87543 + 24.0))) {
{
if ((less(Value((s2_87543 + 9.0)), b_87448, 1) || less(Value((s2_87543 - 1.0)), a2_87447, 0))) {
continue;
}
Value f3_87544 = ({ const Value t194393[] = {Value(s2_87543)}; call(F7_87450, undefined, t194393, uint32_t(1)); }); Value g_87545 = ({ const Value t194394[] = {Value((s2_87543 + 9.0))}; call(F7_87450, undefined, t194394, uint32_t(1)); });
(void)({ const Value t194395 = L3_87449; ({ const Value t194396[] = {({ const Value t194397[] = {f3_87544, Value((-4.5)), Value(6.0)}; call(pt_87451, undefined, t194397, uint32_t(3)); }), ({ const Value t194398[] = {f3_87544, Value((-3.0)), Value(6.0)}; call(pt_87451, undefined, t194398, uint32_t(3)); }), ({ const Value t194399[] = {g_87545, Value((-3.0)), Value(6.0)}; call(pt_87451, undefined, t194399, uint32_t(3)); }), ({ const Value t194400[] = {g_87545, Value((-4.5)), Value(6.0)}; call(pt_87451, undefined, t194400, uint32_t(3)); }), ({ const Value t194401[] = {tone3_87458, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc10_3766, undefined, t194401, uint32_t(3)); }), Value(2.0)}; invoke(t194395, NM(1663), SITE(127690), t194396, uint32_t(6)); }); });
(void)({ const Value t194402 = L3_87449; ({ const Value t194403[] = {({ const Value t194404[] = {f3_87544, Value((-4.5)), Value(6.0)}; call(pt_87451, undefined, t194404, uint32_t(3)); }), ({ const Value t194405[] = {f3_87544, Value((-3.0)), Value(6.0)}; call(pt_87451, undefined, t194405, uint32_t(3)); }), ({ const Value t194406[] = {f3_87544, Value((-3.0)), Value(6.12)}; call(pt_87451, undefined, t194406, uint32_t(3)); }), ({ const Value t194407[] = {f3_87544, Value((-4.5)), Value(6.12)}; call(pt_87451, undefined, t194407, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t194402, NM(1663), SITE(127691), t194403, uint32_t(6)); }); });
(void)({ const Value t194408 = get(out10_87455, NM(288), SITE(127692)); ({ const Value t194409[] = {made(SHAPE(611), {({ const Value t194410[] = {({ const Value t194411[] = {Value((s2_87543 + 4.0))}; call(F7_87450, undefined, t194411, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_87451, undefined, t194410, uint32_t(3)); }), Value(3.0), ({ const Value t194412 = tone3_87458; ({ const Value t194413[] = {Value(function(w14489, "", 1, {}, 2))}; invoke(t194412, NM(16), SITE(127693), t194413, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t194408, NM(2), SITE(127694), t194409, uint32_t(1)); }); });
}
} }
{ double s2_87547 = ((std::ceil(((num(a2_87447) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_87547), b_87448, 0); (void)(s2_87547 = (s2_87547 + 96.0))) {
{
if ((less(Value((s2_87547 - 3.0)), a2_87447, 0) || less(Value((s2_87547 + 3.0)), b_87448, 1))) {
continue;
}
Value l2_87548 = listed({Value((s2_87547 - 1.1)), Value((s2_87547 + 1.1))}); Value q2_87549 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t194415[] = {l2_87548, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_87452, undefined, t194415, uint32_t(7)); });
(void)({ const Value t194416[] = {listed({Value((s2_87547 - 0.8)), Value((s2_87547 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_87549, Value(2.0)}; call(band7_87452, undefined, t194416, uint32_t(7)); });
if (truthy(get(self, NM(339), SITE(127695)))) { (void)({ const Value t194417 = get(out10_87455, NM(288), SITE(127696)); ({ const Value t194418[] = {made(SHAPE(611), {({ const Value t194419[] = {({ const Value t194420[] = {Value(s2_87547)}; call(F7_87450, undefined, t194420, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_87451, undefined, t194419, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t194417, NM(2), SITE(127697), t194418, uint32_t(1)); }); });
 }
Value f3_87550 = ({ const Value t194421[] = {Value((s2_87547 - 1.1))}; call(F7_87450, undefined, t194421, uint32_t(1)); });
(void)({ const Value t194422 = L3_87449; ({ const Value t194423[] = {({ const Value t194424[] = {f3_87550, Value((-8.3)), Value(2.66)}; call(pt_87451, undefined, t194424, uint32_t(3)); }), ({ const Value t194425[] = {f3_87550, Value((-7.5)), Value(2.66)}; call(pt_87451, undefined, t194425, uint32_t(3)); }), ({ const Value t194426[] = {f3_87550, Value((-7.5)), Value(3.14)}; call(pt_87451, undefined, t194426, uint32_t(3)); }), ({ const Value t194427[] = {f3_87550, Value((-8.3)), Value(3.14)}; call(pt_87451, undefined, t194427, uint32_t(3)); }), q2_87549, Value(2.0)}; invoke(t194422, NM(1663), SITE(127698), t194423, uint32_t(6)); }); });
(void)({ const Value t194428 = get(out10_87455, NM(467), SITE(127699)); ({ const Value t194429[] = {made(SHAPE(2041), {TX(646), Value(true), ({ const Value t194431 = Value((({ double t194430 = s2_87547; (t194430 - num(get(t_87446, NM(78), SITE(127700)))); }) / 1000.0)); ({ const Value t194432[] = {Value(1.0)}; invoke(t194431, NM(195), SITE(127701), t194432, uint32_t(1)); }); }), Value(s2_87547), Value(1.0)})}; invoke(t194428, NM(2), SITE(127702), t194429, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 111249
Value w14482(const Call& c) { (void)c;     Value f3_87495 = c[0]; 
return add(get(f3_87495, NM(1714), SITE(127713)), Value(0.8));
}
// function 111325
Value w14497(const Call& c) { (void)c;   const Value lats_87571 = c.fn->held_()[0]; const Value R5_87580 = c.fn->held_()[1]; const Value l_87569 = c.fn->held_()[2]; const Value h4_87553 = c.fn->held_()[3]; const Value side7_87579 = c.fn->held_()[4]; const Value base10_87567 = c.fn->held_()[5];  Value s2_87584 = c[0]; Value i_87585 = c[1]; 
return ({ const Value t194707 = lats_87571; ({ const Value t194708[] = {Value(function(w14498, "", 2, {R5_87580, i_87585, lats_87571, l_87569, h4_87553, s2_87584, side7_87579, base10_87567}, 2))}; invoke(t194707, NM(16), SITE(127808), t194708, uint32_t(1)); }); });
}
// wr 111334
Value f14499(Value e_87612, double o3_87613, Value r_87614, Value W9_87565) { 
Value v_87615 = ({ const Value t194725[] = {e_87612, Value(o3_87613)}; call(W9_87565, undefined, t194725, uint32_t(2)); });
return listed({({ Value t194726 = element(v_87615, 0.0); add(t194726, Value((num(r_87614) * 0.55))); }), ({ Value t194727 = element(v_87615, 1.0); add(t194727, Value((num(r_87614) * 0.5))); })});
}
// function 111423
Value w14515(const Call& c) { (void)c;     Value f3_87735 = c[0]; 
return get(f3_87735, NM(1714), SITE(127867));
}
// function 111865
Value w14645(const Call& c) { (void)c;   Box* d_88368 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_88369 = c[0]; 
(void)(d_88368->v = get(get(K_88369, NM(192), SITE(128370)), NM(224), SITE(128371)));
return Value(1.0);
}
// function 113330
Value w14743(const Call& c) { (void)c;     Value s2_88811 = c[0]; 
return Value((less(get(s2_88811, NM(4), SITE(129078)), Value(1.6), 1) && less(get(s2_88811, NM(203), SITE(129079)), Value(1.4), 1)));
}
// function 116284
Value w14920(const Call& c) { (void)c;   const double d2_89559 = num(c.fn->held_()[0]);  Value v_89563 = c[0]; 
return Value((num(v_89563) * d2_89559));
}
// piece 116370
Value w14936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89657 = c[0]; Value len2_89658 = c[1]; Value step4_89659 = c[2]; Value D10_89660 = c[3]; Value fine_89661 = c[4]; 
Value w_89662 = get(self, NM(4), SITE(130435)); Value T5_89663 = get(self, NM(153), SITE(130436)); double S03_89664 = (num(k_89657) * num(len2_89658)); Value o0_89665 = ({ const Value t198177 = T5_89663; ({ const Value t198178[] = {Value(S03_89664), Value(object())}; invoke(t198177, NM(54), SITE(130437), t198178, uint32_t(2)); }); }); Value ox_89666 = get(o0_89665, NM(7), SITE(130438)); Value oy_89667 = get(o0_89665, NM(8), SITE(130439)); Value oz_89668 = get(o0_89665, NM(139), SITE(130440)); Value L3_89669 = ({ const Value t198179[] = {Value((truthy(fine_89661) ? 4000.0 : 2400.0))}; construct(G.Heap_3984, t198179, uint32_t(1)); });
Value walls2_89670 = null; Value plain11_89671 = null;
Value out10_89672 = made(SHAPE(2072), {Value(S03_89664), len2_89658, ox_89666, oy_89667, oz_89668, Value(array()), Value(array()), Value(array())}); double N8_89673 = Jround((num(len2_89658) / num(step4_89659))); Value P15_89674 = Value(array());
Value M7_89675 = ({ Value t198181; t198181 = ({ const Value t198182 = get(self, NM(351), SITE(130441)); if (t198182.none()) goto L198180; ({ const Value t198183[] = {Value(S03_89664), add(Value(S03_89664), len2_89658)}; invoke(t198182, NM(218), SITE(130442), t198183, uint32_t(2)); }); }); L198180: t198181; }); Value list5_89676 = ({ const Value t198184 = w_89662; ({ const Value t198185[] = {Value((S03_89664 - 700.0)), add(add(Value(S03_89664), len2_89658), Value(700.0))}; invoke(t198184, NM(75), SITE(130443), t198185, uint32_t(2)); }); }); Value near13_89677 = ({ const Value t198186 = list5_89676; set(out10_89672, NM(75), t198186, SITE(130444)); t198186; }); Value tun_89678 = ({ const Value t198187 = list5_89676; ({ const Value t198188[] = {Value(function(w14937, "", 1, {}, 2))}; invoke(t198187, NM(53), SITE(130445), t198188, uint32_t(1)); }); }); Value bri_89679 = ({ const Value t198189 = list5_89676; ({ const Value t198190[] = {Value(function(w14938, "", 1, {}, 2))}; invoke(t198189, NM(53), SITE(130446), t198190, uint32_t(1)); }); }); Value town2_89680 = ({ const Value t198191 = list5_89676; ({ const Value t198192[] = {Value(function(w14939, "", 1, {}, 2))}; invoke(t198191, NM(53), SITE(130447), t198192, uint32_t(1)); }); }); Value stops2_89681 = ({ const Value t198193 = list5_89676; ({ const Value t198194[] = {Value(function(w14940, "", 1, {}, 2))}; invoke(t198193, NM(53), SITE(130448), t198194, uint32_t(1)); }); });

Value line9_89685 = Value(function(w14947, "line9", 1, {T5_89663, w_89662, ox_89666, oy_89667, oz_89668, stops2_89681, tun_89678, self}, 2));
{ double i_89712 = 0.0;
for (; (i_89712 <= N8_89673); (i_89712 = (i_89712 + 1.0))) {
(void)({ const Value t198196 = P15_89674; ({ const Value t198197[] = {({ const Value t198198[] = {Value((S03_89664 + (i_89712 * num(step4_89659))))}; call(line9_89685, undefined, t198198, uint32_t(1)); })}; invoke(t198196, NM(2), SITE(130449), t198197, uint32_t(1)); }); });
} }
Value LG_89686 = ({ const Value t198199 = P15_89674; invoke(t198199, NM(232), SITE(130450), nullptr, uint32_t(0)); }); Value more8_89687 = ({ const Value t198200 = self; ({ const Value t198201[] = {Value(S03_89664), len2_89658, fine_89661}; invoke(t198200, NM(1151), SITE(130451), t198201, uint32_t(3)); }); });
for (Walk t198202(more8_89687); t198202.next();) { Value s2_89713 = t198202.now();
if ((less(s2_89713, Value((S03_89664 + 0.005)), 1) && less(s2_89713, Value((num(add(Value(S03_89664), len2_89658)) - 0.005)), 0))) {
(void)({ const Value t198203 = LG_89686; ({ const Value t198204[] = {({ const Value t198205[] = {s2_89713}; call(line9_89685, undefined, t198205, uint32_t(1)); })}; invoke(t198203, NM(2), SITE(130452), t198204, uint32_t(1)); }); });
}
}
if (({ Value t198206 = lengthOf(LG_89686, SITE(130453)); less(t198206, lengthOf(P15_89674, SITE(130454)), 1); })) {
{
(void)({ const Value t198207 = LG_89686; ({ const Value t198208[] = {Value(function(w14948, "", 2, {}, 2))}; invoke(t198207, NM(68), SITE(130455), t198208, uint32_t(1)); }); });
{ double i_89716 = (num(lengthOf(LG_89686, SITE(130456))) - 2.0);
for (; (i_89716 > 0.0); (i_89716 = (i_89716 - 1.0))) {
if ((({ Value t198210 = get(element(LG_89686, (i_89716 + 1.0)), NM(78), SITE(130457)); (num(t198210) - num(get(element(LG_89686, i_89716), NM(78), SITE(130458)))); }) < 0.000001)) {
(void)({ const Value t198211 = LG_89686; ({ const Value t198212[] = {Value(i_89716), Value(1.0)}; invoke(t198211, NM(344), SITE(130459), t198212, uint32_t(2)); }); });
}
} }
}
}
double NG_89688 = (num(lengthOf(LG_89686, SITE(130460))) - 1.0);
Value at15_89689 = Value(function(w14949, "at15", 3, {oy_89667}, 2));
Value lines5_89690 = ({ const Value t198217 = ({ Value t198214; t198214 = ({ const Value t198215 = get(self, NM(625), SITE(130461)); if (t198215.none()) goto L198213; ({ const Value t198216[] = {Value(S03_89664), add(Value(S03_89664), len2_89658)}; invoke(t198215, NM(218), SITE(130462), t198216, uint32_t(2)); }); }); L198213: t198214; }); truthy(t198217) ? t198217 : Value(array()); }); Value seen2_89691 = (truthy(M7_89675) ? Value(array()) : ({ const Value t198222 = ({ const Value t198220 = ({ const Value t198218 = list5_89676; ({ const Value t198219[] = {Value(function(w14950, "", 1, {}, 2))}; invoke(t198218, NM(53), SITE(130463), t198219, uint32_t(1)); }); }); ({ const Value t198221[] = {Value(function(w14951, "", 1, {self}, 2))}; invoke(t198220, NM(16), SITE(130464), t198221, uint32_t(1)); }); }); ({ const Value t198223[] = {Value(function(w14952, "", 1, {}, 2))}; invoke(t198222, NM(53), SITE(130465), t198223, uint32_t(1)); }); }));
for (Walk t198224(listed({Value((-1.0)), Value(1.0)})); t198224.next();) { Value side7_89727 = t198224.now();
{
Value span7_89728 = Value(function(w14954, "span7", 1, {M7_89675, w_89662, fine_89661, D10_89660, side7_89727, lines5_89690, at15_89689, k_89657, seen2_89691, oy_89667, self}, 2)); Value col_89729 = ({ const Value t198225 = LG_89686; ({ const Value t198226[] = {span7_89728}; invoke(t198225, NM(16), SITE(130466), t198226, uint32_t(1)); }); });
(void)({ const Value t198227 = LG_89686; ({ const Value t198228[] = {Value(function(w14956, "", 2, {col_89729, side7_89727, at15_89689, oy_89667, self}, 2))}; invoke(t198227, NM(21), SITE(130467), t198228, uint32_t(1)); }); });
Value J4_89730 = ({ const Value t198229[] = {D10_89660}; call(G.outer_3960, undefined, t198229, uint32_t(1)); }); Value run9_89731 = construct(global(NM(423), SITE(130468)), nullptr, uint32_t(0)); Value hid_89732 = construct(global(NM(483), SITE(130469)), nullptr, uint32_t(0));
if (truthy(({ const Value t198231 = fine_89661; !truthy(t198231) ? t198231 : ({ const Value t198230 = self; invoke(t198230, NM(2818), SITE(130470), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_89779 = 0.0; double i_89780 = 1.0;
for (; (i_89780 <= NG_89688); (i_89780 = (i_89780 + 1.0))) {
if (truthy(({ const Value t198233[] = {Value((num(get(element(LG_89686, i_89780), NM(78), SITE(130471))) - S03_89664))}; call(G.onGrid_3961, undefined, t198233, uint32_t(1)); }))) {
{
bool dry6_89781 = (({ double t198234 = i_89780; (t198234 - a2_89779); }) > 1.0);
{ double e_89782 = a2_89779;
for (; (dry6_89781 && ({ double t198236 = e_89782; (t198236 <= i_89780); })); (e_89782 = (e_89782 + 1.0))) {
{ Value j_89783 = J4_89730;
for (; (dry6_89781 && ({ Value t198238 = j_89783; less(t198238, lengthOf(element(col_89729, e_89782), SITE(130472)), 0); })); (j_89783 = Value((num(j_89783) + 1.0)))) {
if (!equal(get(({ Value t198239 = element(col_89729, e_89782); element(t198239, j_89783); }), NM(520), SITE(130473)), null)) {
(void)(dry6_89781 = false);
}
} }
} }
if (dry6_89781) {
{
(void)({ const Value t198240 = run9_89731; ({ const Value t198241[] = {Value(a2_89779), Value(i_89780)}; invoke(t198240, NM(200), SITE(130474), t198241, uint32_t(2)); }); });
{ double e_89784 = a2_89779;
for (; ({ double t198243 = e_89784; (t198243 < i_89780); }); (e_89784 = (e_89784 + 1.0))) {
{
if (({ double t198244 = e_89784; (t198244 > a2_89779); })) {
{
double u_89785 = ({ double t198247 = ({ Value t198245 = get(element(LG_89686, e_89784), NM(78), SITE(130475)); (num(t198245) - num(get(element(LG_89686, a2_89779), NM(78), SITE(130476)))); }); (t198247 / ({ Value t198246 = get(element(LG_89686, i_89780), NM(78), SITE(130477)); (num(t198246) - num(get(element(LG_89686, a2_89779), NM(78), SITE(130478)))); })); });
{ Value j_89786 = J4_89730;
for (; ({ Value t198249 = j_89786; less(t198249, lengthOf(element(col_89729, e_89784), SITE(130479)), 0); }); (j_89786 = Value((num(j_89786) + 1.0)))) {
{
Value q2_89787 = ({ Value t198250 = element(col_89729, e_89784); element(t198250, j_89786); }); Value x_89788 = ({ Value t198251 = element(col_89729, a2_89779); element(t198251, j_89786); }); Value y_89789 = ({ Value t198252 = element(col_89729, i_89780); element(t198252, j_89786); });
(void)({ const Value t198255 = ({ const Value t198253 = get(x_89788, NM(254), SITE(130480)); ({ const Value t198254[] = {Value(function(w14957, "", 2, {y_89789, Value(u_89785)}, 2))}; invoke(t198253, NM(16), SITE(130481), t198254, uint32_t(1)); }); }); set(q2_89787, NM(254), t198255, SITE(130482)); t198255; });
(void)({ const Value t198257 = ({ const Value t198256[] = {get(x_89788, NM(203), SITE(130483)), get(y_89789, NM(203), SITE(130484)), Value(u_89785)}; call(G.mix3_257, undefined, t198256, uint32_t(3)); }); set(q2_89787, NM(203), t198257, SITE(130485)); t198257; });
(void)({ const Value t198259 = ({ const Value t198258[] = {get(x_89788, NM(616), SITE(130486)), get(y_89789, NM(616), SITE(130487)), Value(u_89785)}; call(G.mix3_257, undefined, t198258, uint32_t(3)); }); set(q2_89787, NM(616), t198259, SITE(130488)); t198259; });
(void)({ const Value t198261 = ({ const Value t198260[] = {get(x_89788, NM(139), SITE(130489)), get(y_89789, NM(139), SITE(130490)), Value(u_89785)}; call(G.mix3_257, undefined, t198260, uint32_t(3)); }); set(q2_89787, NM(139), t198261, SITE(130491)); t198261; });
}
} }
}
}
(void)({ const Value t198262 = hid_89732; ({ const Value t198263[] = {Value(e_89784)}; invoke(t198262, NM(241), SITE(130492), t198263, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_89779 = i_89780);
}
}
} }
}
}
Value yardOf_89733 = Value(function(w14958, "yardOf", 2, {fine_89661, side7_89727, stops2_89681, town2_89680}, 2)); Value ctx_89734 = made(SHAPE(2073), {M7_89675, step4_89659, Value(function(w14961, "x", 1, {}, 2)), Value(function(w14962, "W", 1, {side7_89727}, 2)), Value(function(w14963, "flat", 1, {side7_89727}, 2)), (truthy(({ const Value t198264 = lengthOf(town2_89680, SITE(130493)); !truthy(t198264) ? t198264 : fine_89661; })) ? yardOf_89733 : null), null, Value(false), null, null, Value(false), null, Value(equal(D10_89660, G.DALED_3967)), listed({Value(!truthy(({ const Value t198265 = self; ({ const Value t198266[] = {Value((num(k_89657) - 1.0))}; invoke(t198265, NM(1718), SITE(130494), t198266, uint32_t(1)); }); }))), Value(!truthy(({ const Value t198267 = self; ({ const Value t198268[] = {add(k_89657, Value(1.0))}; invoke(t198267, NM(1718), SITE(130495), t198268, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_89734, NM(1722), SITE(130496)))) {
{
Value q2_89799 = ({ const Value t198269 = self; ({ const Value t198270[] = {({ const Value t198274 = get(({ Value t198273 = get(get(self, NM(79), SITE(130497)), NM(400), SITE(130498)); element(t198273, element(({ const Value t198271 = w_89662; ({ const Value t198272[] = {Value((S03_89664 + (num(len2_89658) / 2.0)))}; invoke(t198271, NM(427), SITE(130499), t198272, uint32_t(1)); }); }), 0.0)); }), NM(1454), SITE(130500)); !t198274.none() ? t198274 : get(get(w_89662, NM(79), SITE(130501)), NM(1454), SITE(130502)); })}; invoke(t198269, NM(577), SITE(130503), t198270, uint32_t(1)); }); });
if (!truthy(({ const Value t198275 = global(NM(175), SITE(130504)); ({ const Value t198276[] = {q2_89799}; invoke(t198275, NM(1504), SITE(130505), t198276, uint32_t(1)); }); }))) {
(void)(q2_89799 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t198277 = q2_89799; set(ctx_89734, NM(1454), t198277, SITE(130506)); t198277; });
(void)({ const bool t198283 = (({ Value t198282 = ({ const Value t198278 = global(NM(14), SITE(130507)); ({ Arr* t198279 = array(1); spread(t198279, q2_89799); const Value t198279r = invoke(t198278, NM(251), SITE(130508), t198279->a, uint32_t(t198279->n)); keep(t198279); t198279r; }); }); (num(t198282) - num(({ const Value t198280 = global(NM(14), SITE(130509)); ({ Arr* t198281 = array(1); spread(t198281, q2_89799); const Value t198281r = invoke(t198280, NM(252), SITE(130510), t198281->a, uint32_t(t198281->n)); keep(t198281); t198281r; }); }))); }) < 34.0); set(ctx_89734, NM(1723), Value(t198283), SITE(130511)); t198283; });
}
}
{
Value K_89800 = ({ const Value t198285 = self; Value t198284 = get(t198285, NM(533), SITE(130512)); if (!truthy(t198284)) { t198284 = construct(global(NM(423), SITE(130514)), nullptr, uint32_t(0)); set(t198285, NM(533), t198284, SITE(130513)); } t198284; });
if (less(get(K_89800, NM(198), SITE(130515)), Value(400.0), 1)) {
(void)({ const Value t198286 = K_89800; invoke(t198286, NM(199), SITE(130516), nullptr, uint32_t(0)); });
}
(void)({ const Value t198287 = f14967(Value((S03_89664 - num(step4_89659))), K_89800, line9_89685, span7_89728, fine_89661, D10_89660, side7_89727); set(ctx_89734, NM(1353), t198287, SITE(130517)); t198287; });
(void)({ const Value t198288 = f14967(add(add(Value(S03_89664), len2_89658), step4_89659), K_89800, line9_89685, span7_89728, fine_89661, D10_89660, side7_89727); set(ctx_89734, NM(1365), t198288, SITE(130518)); t198288; });
(void)({ const Value t198289 = LG_89686; ({ const Value t198290[] = {Value(function(w14969, "", 2, {Value(NG_89688), col_89729, K_89800, fine_89661, D10_89660, side7_89727}, 2))}; invoke(t198289, NM(21), SITE(130519), t198290, uint32_t(1)); }); });
}
for (Walk t198291(col_89729); t198291.next();) { Value l_89814 = t198291.now();
{
Value r_89815 = get(element(l_89814, 0.0), NM(139), SITE(130520)); Value o_89816 = null;
for (Walk t198292(l_89814); t198292.next();) { Value q2_89817 = t198292.now();
{
if (truthy(o_89816)) {
(void)(r_89815 = ({ Value t198296 = r_89815; add(t198296, Value(({ double t198295 = ({ Value t198293 = get(q2_89817, NM(139), SITE(130521)); (num(t198293) - num(get(o_89816, NM(139), SITE(130522)))); }); Jhypot(t198295, ({ Value t198294 = get(q2_89817, NM(203), SITE(130523)); (num(t198294) - num(get(o_89816, NM(203), SITE(130524)))); })); }))); }));
}
(void)({ const Value t198297 = r_89815; set(q2_89817, NM(362), t198297, SITE(130525)); t198297; });
(void)(o_89816 = q2_89817);
}
}
}
}
(void)f3918(self, LG_89686, col_89729, side7_89727, ctx_89734);
for (Walk t198298(({ Arr* t198300 = array(1); spread(t198300, run9_89731); Value{t198300}; })); t198298.next();) { const Value t198299 = listOf(t198298.now()); Value a2_89818 = element(t198299, 0.0); Value b_89819 = element(t198299, 1.0);
if (truthy(({ const Value t198305 = ({ const Value t198301 = element(col_89729, a2_89818); ({ const Value t198302[] = {Value(function(w14970, "", 2, {J4_89730}, 2))}; invoke(t198301, NM(56), SITE(130526), t198302, uint32_t(1)); }); }); truthy(t198305) ? t198305 : ({ const Value t198303 = element(col_89729, b_89819); ({ const Value t198304[] = {Value(function(w14971, "", 2, {J4_89730}, 2))}; invoke(t198303, NM(56), SITE(130527), t198304, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t198306 = run9_89731; ({ const Value t198307[] = {a2_89818}; invoke(t198306, NM(528), SITE(130528), t198307, uint32_t(1)); }); });
{ Value e_89824 = a2_89818;
for (; less(e_89824, b_89819, 0); (e_89824 = Value((num(e_89824) + 1.0)))) {
(void)({ const Value t198309 = hid_89732; ({ const Value t198310[] = {e_89824}; invoke(t198309, NM(528), SITE(130529), t198310, uint32_t(1)); }); });
} }
}
}
}
for (Walk t198311(run9_89731); t198311.next();) { const Value t198312 = listOf(t198311.now()); Value a2_89825 = element(t198312, 0.0); Value b_89826 = element(t198312, 1.0);
{ Value e_89827 = add(a2_89825, Value(1.0));
for (; less(e_89827, b_89826, 0); (e_89827 = Value((num(e_89827) + 1.0)))) {
{
double u_89828 = ({ double t198316 = ({ Value t198314 = get(element(LG_89686, e_89827), NM(78), SITE(130530)); (num(t198314) - num(get(element(LG_89686, a2_89825), NM(78), SITE(130531)))); }); (t198316 / ({ Value t198315 = get(element(LG_89686, b_89826), NM(78), SITE(130532)); (num(t198315) - num(get(element(LG_89686, a2_89825), NM(78), SITE(130533)))); })); }); Value q2_89829 = element(element(col_89729, e_89827), J4_89730); Value x_89830 = element(element(col_89729, a2_89825), J4_89730); Value y_89831 = element(element(col_89729, b_89826), J4_89730); Value K_89832 = get(q2_89829, NM(1130), SITE(130534)); Value A3_89833 = get(x_89830, NM(1130), SITE(130535)); Value B13_89834 = get(y_89831, NM(1130), SITE(130536));
(void)({ const Value t198318 = ({ const Value t198317[] = {get(x_89830, NM(362), SITE(130537)), get(y_89831, NM(362), SITE(130538)), Value(u_89828)}; call(G.mix3_257, undefined, t198317, uint32_t(3)); }); set(q2_89829, NM(362), t198318, SITE(130539)); t198318; });
for (Walk t198319(listed({TX(352), TX(325), TX(8984), TX(8985)})); t198319.next();) { Value k2_89835 = t198319.now();
if ((({ Value t198320 = element(A3_89833, k2_89835); !equal(t198320, ({ 0.0; undefined; })); }) && ({ Value t198321 = element(B13_89834, k2_89835); !equal(t198321, ({ 0.0; undefined; })); }))) {
(void)({ const Value t198323 = ({ const Value t198322[] = {element(A3_89833, k2_89835), element(B13_89834, k2_89835), Value(u_89828)}; call(G.mix3_257, undefined, t198322, uint32_t(3)); }); put(K_89832, k2_89835, t198323); t198323; });
}
}
(void)({ const Value t198325 = ({ const Value t198324[] = {get(A3_89833, NM(160), SITE(130540)), get(B13_89834, NM(160), SITE(130541)), Value(u_89828)}; call(G.mixc11_3969, undefined, t198324, uint32_t(3)); }); set(K_89832, NM(160), t198325, SITE(130542)); t198325; });
if (truthy(({ const Value t198326 = get(A3_89833, NM(365), SITE(130543)); !truthy(t198326) ? t198326 : get(B13_89834, NM(365), SITE(130544)); }))) {
(void)({ const Value t198328 = ({ const Value t198327[] = {get(A3_89833, NM(365), SITE(130545)), get(B13_89834, NM(365), SITE(130546)), Value(u_89828)}; call(G.mixc11_3969, undefined, t198327, uint32_t(3)); }); set(K_89832, NM(365), t198328, SITE(130547)); t198328; });
}
(void)({ const Value t198333 = (truthy(({ const Value t198332 = get(A3_89833, NM(999), SITE(130553)); !truthy(t198332) ? t198332 : get(B13_89834, NM(999), SITE(130554)); })) ? ({ const Value t198329[] = {get(A3_89833, NM(999), SITE(130548)), get(B13_89834, NM(999), SITE(130549)), Value(u_89828)}; call(G.mixc11_3969, undefined, t198329, uint32_t(3)); }) : ({ const Value t198331 = ({ const Value t198330 = get(A3_89833, NM(999), SITE(130550)); truthy(t198330) ? t198330 : get(B13_89834, NM(999), SITE(130551)); }); truthy(t198331) ? t198331 : get(K_89832, NM(999), SITE(130552)); })); set(K_89832, NM(999), t198333, SITE(130555)); t198333; });
}
} }
}
(void)({ const Value t198334 = LG_89686; ({ const Value t198335[] = {Value(function(w14972, "", 2, {col_89729, side7_89727}, 2))}; invoke(t198334, NM(21), SITE(130556), t198335, uint32_t(1)); }); });
(void)({ const Value t198336 = get(ctx_89734, NM(7), SITE(130557)); set(LG_89686, NM(7), t198336, SITE(130558)); t198336; });
{ Box* i_89838 = box(Value(0.0));
for (bool t198337 = false;; t198337 = true) { if (t198337) { i_89838 = box(i_89838->v); (i_89838->v = Value((num(i_89838->v) + 1.0)));
 } if (!less(i_89838->v, Value(NG_89688), 0)) break;
{ Box* j_89839 = box(Value(0.0));
for (bool t198338 = false;; t198338 = true) { if (t198338) { j_89839 = box(j_89839->v); (j_89839->v = Value((num(j_89839->v) + 1.0)));
 } if (!({ Value t198339 = j_89839->v; less(t198339, add(lengthOf(D10_89660, SITE(130559)), Value(2.0)), 0); })) break;
{
Value far7_89840 = ({ const bool t198342 = less(j_89839->v, J4_89730, 3); !t198342 ? Value(t198342) : ({ const Value t198340 = hid_89732; ({ const Value t198341[] = {i_89838->v}; invoke(t198340, NM(58), SITE(130560), t198341, uint32_t(1)); }); }); });
if (truthy(({ const Value t198345 = far7_89840; !truthy(t198345) ? t198345 : Value(!truthy(({ const Value t198343 = run9_89731; ({ const Value t198344[] = {i_89838->v}; invoke(t198343, NM(58), SITE(130561), t198344, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_89841 = (truthy(far7_89840) ? ({ const Value t198346 = run9_89731; ({ const Value t198347[] = {i_89838->v}; invoke(t198346, NM(197), SITE(130562), t198347, uint32_t(1)); }); }) : add(i_89838->v, Value(1.0))); double step5_89842 = ({ Value t198348 = get(element(LG_89686, i1_89841), NM(78), SITE(130563)); (num(t198348) - num(get(element(LG_89686, i_89838->v), NM(78), SITE(130564)))); });
Value a2_89843 = ({ Value t198349 = element(col_89729, i_89838->v); element(t198349, j_89839->v); }); Value b_89844 = ({ Value t198350 = element(col_89729, i1_89841); element(t198350, j_89839->v); });
Value c2_89845 = ({ Value t198351 = element(col_89729, i1_89841); element(t198351, add(j_89839->v, Value(1.0))); }); Value d_89846 = ({ Value t198352 = element(col_89729, i_89838->v); element(t198352, add(j_89839->v, Value(1.0))); });
if (equal(D10_89660, G.DALED_3967)) {
{
Value lo_89849 = (truthy(({ Value t198354 = G.MORE_3968; element(t198354, j_89839->v); })) ? element(({ Value t198353 = G.MORE_3968; element(t198353, j_89839->v); }), 0.0) : j_89839->v); Value up6_89850 = (truthy(({ Value t198355 = G.MORE_3968; element(t198355, add(j_89839->v, Value(1.0))); })) ? lo_89849 : add(j_89839->v, Value(1.0)));
if ((equal(i_89838->v, Value(0.0)) && !truthy(({ const Value t198356 = self; ({ const Value t198357[] = {Value((num(k_89657) - 1.0))}; invoke(t198356, NM(1718), SITE(130565), t198357, uint32_t(1)); }); })))) {
{
(void)(a2_89843 = element(element(col_89729, i_89838->v), lo_89849));
(void)(d_89846 = element(element(col_89729, i_89838->v), up6_89850));
}
}
if ((equal(i1_89841, Value(NG_89688)) && !truthy(({ const Value t198358 = self; ({ const Value t198359[] = {add(k_89657, Value(1.0))}; invoke(t198358, NM(1718), SITE(130566), t198359, uint32_t(1)); }); })))) {
{
(void)(b_89844 = element(element(col_89729, i1_89841), lo_89849));
(void)(c2_89845 = element(element(col_89729, i1_89841), up6_89850));
}
}
}
}
if (truthy(get(c2_89845, NM(479), SITE(130567)))) {
(void)(c2_89845 = get(c2_89845, NM(479), SITE(130568)));
}
if (truthy(get(d_89846, NM(479), SITE(130569)))) {
(void)(d_89846 = get(d_89846, NM(479), SITE(130570)));
}
if (({ double t198363 = ({ Value t198360 = get(a2_89843, NM(203), SITE(130571)); Value t198361 = get(b_89844, NM(203), SITE(130572)); Value t198362 = get(c2_89845, NM(203), SITE(130573)); Jmax(Jmax(Jmax(num(t198360), num(t198361)), num(t198362)), num(get(d_89846, NM(203), SITE(130574)))); }); (t198363 < (num(get(element(LG_89686, i_89838->v), NM(221), SITE(130575))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t198367 = !truthy(far7_89840); !t198367 ? Value(t198367) : ({ const Value t198366 = ({ const Value t198364 = get(element(LG_89686, i_89838->v), NM(1710), SITE(130576)); !truthy(t198364) ? t198364 : Value(!truthy(get(element(LG_89686, add(i_89838->v, Value(1.0))), NM(1710), SITE(130577)))); }); truthy(t198366) ? t198366 : ({ const bool t198365 = !truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(130578))); !t198365 ? Value(t198365) : get(element(LG_89686, add(i_89838->v, Value(1.0))), NM(1710), SITE(130579)); }); }); }))) {
{
if (!truthy(M7_89675)) {
{
if (truthy(({ const Value t198371 = ({ const Value t198368 = fine_89661; truthy(t198368) ? t198368 : Value(less(get(a2_89843, NM(248), SITE(130580)), Value(1.6), 1)); }); !truthy(t198371) ? t198371 : Value(((less(get(a2_89843, NM(248), SITE(130581)), Value(1.6), 0) || (std::fabs(({ Value t198369 = get(a2_89843, NM(203), SITE(130582)); (num(t198369) - num(get(b_89844, NM(203), SITE(130583)))); })) > 0.3)) || (std::fabs(({ Value t198370 = get(c2_89845, NM(203), SITE(130584)); (num(t198370) - num(get(d_89846, NM(203), SITE(130585)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_89851 = (less(side7_89727, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_89845, NM(248), SITE(130586)), Value(w0_89851), 2)) {
continue;
}
if (less(get(a2_89843, NM(248), SITE(130587)), Value(w0_89851), 0)) {
{
double u_89852 = ({ double t198373 = (w0_89851 - num(get(a2_89843, NM(248), SITE(130588)))); (t198373 / ({ Value t198372 = get(c2_89845, NM(248), SITE(130589)); (num(t198372) - num(get(a2_89843, NM(248), SITE(130590)))); })); });
(void)(a2_89843 = ({ Value t198374 = a2_89843; Value t198375 = d_89846; f14973(t198374, t198375, element(LG_89686, i_89838->v), u_89852, w0_89851, at15_89689, side7_89727, oy_89667); }));
(void)(b_89844 = ({ Value t198376 = b_89844; Value t198377 = c2_89845; f14973(t198376, t198377, element(LG_89686, add(i_89838->v, Value(1.0))), u_89852, w0_89851, at15_89689, side7_89727, oy_89667); }));
Value low9_89854 = (truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(130591))) ? b_89844 : a2_89843); Value up6_89855 = (truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(130592))) ? a2_89843 : b_89844); Value lp_89856 = (truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(130593))) ? element(LG_89686, add(i_89838->v, Value(1.0))) : element(LG_89686, i_89838->v)); double o_89857 = (num(side7_89727) * num(add((less(side7_89727, Value(0.0), 0) ? get(lp_89856, NM(1698), SITE(130594)) : get(lp_89856, NM(1699), SITE(130595))), Value(w0_89851)))); Value C22_89860 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_89842 > 1.0)) {
(void)({ const Value t198378 = L3_89669; ({ const Value t198379[] = {f14975(low9_89854, up6_89855, LG_89686, i_89838, lp_89856, at15_89689, o_89857, oy_89667), f14975(up6_89855, up6_89855, LG_89686, i_89838, lp_89856, at15_89689, o_89857, oy_89667), f14974(up6_89855), f14974(low9_89854), C22_89860, Value(3.0)}; invoke(t198378, NM(1663), SITE(130596), t198379, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over23_89847 = ({ const Value t198382 = ({ const Value t198381 = ({ const bool t198380 = !truthy(M7_89675); !t198380 ? Value(t198380) : get(element(LG_89686, i_89838->v), NM(1710), SITE(130597)); }); !truthy(t198381) ? t198381 : get(element(LG_89686, add(i_89838->v, Value(1.0))), NM(1710), SITE(130598)); }); !truthy(t198382) ? t198382 : Value(less(get(a2_89843, NM(248), SITE(130599)), Value(17.0), 0)); }); Value sm_89848 = add(get(element(LG_89686, i_89838->v), NM(78), SITE(130600)), Value((step5_89842 / 2.0)));
if (truthy(({ const Value t198383 = M7_89675; !truthy(t198383) ? t198383 : Value((step5_89842 < 0.1)); }))) {
{
Value q2_89868 = ({ const Value t198384 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t198385[] = {Value(function(w14976, "", 1, {w_89662, Value(reinterpret_cast<uint64_t>(j_89839), 0), side7_89727}, 2))}; invoke(t198384, NM(16), SITE(130601), t198385, uint32_t(1)); }); });
Value lo_89869 = (({ Value t198386 = get(d_89846, NM(203), SITE(130602)); less(t198386, get(c2_89845, NM(203), SITE(130603)), 0); }) ? listed({a2_89843, d_89846}) : listed({b_89844, c2_89845})); Value hi_89870 = (({ Value t198387 = get(d_89846, NM(203), SITE(130604)); less(t198387, get(c2_89845, NM(203), SITE(130605)), 0); }) ? listed({b_89844, c2_89845}) : listed({a2_89843, d_89846}));
if ((({ Value t198388 = get(element(hi_89870, 1.0), NM(203), SITE(130606)); (num(t198388) - num(get(element(lo_89869, 1.0), NM(203), SITE(130607)))); }) > 1.5)) {
{
double u_89873 = (0.16 / Jmax(0.4, ({ Value t198389 = get(element(lo_89869, 1.0), NM(248), SITE(130608)); (num(t198389) - num(get(element(lo_89869, 0.0), NM(248), SITE(130609)))); })));
(void)({ const Value t198390 = L3_89669; ({ const Value t198391[] = {({ Value t198392 = element(lo_89869, 1.0); f14977(t198392, element(lo_89869, 0.0), u_89873); }), get(element(lo_89869, 1.0), NM(254), SITE(130610)), get(element(hi_89870, 1.0), NM(254), SITE(130611)), ({ Value t198393 = element(hi_89870, 1.0); f14977(t198393, element(hi_89870, 0.0), u_89873); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t198390, NM(1663), SITE(130612), t198391, uint32_t(6)); }); });
}
}

if (less(side7_89727, Value(0.0), 0)) {
(void)({ const Value t198394 = L3_89669; ({ const Value t198395[] = {get(d_89846, NM(254), SITE(130613)), get(a2_89843, NM(254), SITE(130614)), get(b_89844, NM(254), SITE(130615)), get(c2_89845, NM(254), SITE(130616)), q2_89868, Value(3.0), f14979(d_89846, ctx_89734, side7_89727), f14979(a2_89843, ctx_89734, side7_89727), f14979(b_89844, ctx_89734, side7_89727), f14979(c2_89845, ctx_89734, side7_89727)}; invoke(t198394, NM(1663), SITE(130617), t198395, uint32_t(10)); }); });
} else {
(void)({ const Value t198396 = L3_89669; ({ const Value t198397[] = {get(a2_89843, NM(254), SITE(130618)), get(d_89846, NM(254), SITE(130619)), get(c2_89845, NM(254), SITE(130620)), get(b_89844, NM(254), SITE(130621)), q2_89868, Value(3.0), f14979(a2_89843, ctx_89734, side7_89727), f14979(d_89846, ctx_89734, side7_89727), f14979(c2_89845, ctx_89734, side7_89727), f14979(b_89844, ctx_89734, side7_89727)}; invoke(t198396, NM(1663), SITE(130622), t198397, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t198398 = (((less(side7_89727, Value(0.0), 0) && !truthy(M7_89675)) && less(get(a2_89843, NM(248), SITE(130623)), Value(1.0), 1)) && less(get(a2_89843, NM(248), SITE(130624)), Value(4.0), 0)); !t198398 ? Value(t198398) : fine_89661; }))) {
{
Value s0_89881 = get(element(LG_89686, i_89838->v), NM(78), SITE(130625)); Value s1_89882 = get(element(LG_89686, add(i_89838->v, Value(1.0))), NM(78), SITE(130626)); Value t0_89883 = ({ const Value t198399 = self; ({ const Value t198400[] = {s0_89881}; invoke(t198399, NM(367), SITE(130627), t198400, uint32_t(1)); }); }); Value t1_89884 = ({ const Value t198401 = self; ({ const Value t198402[] = {s1_89882}; invoke(t198401, NM(367), SITE(130628), t198402, uint32_t(1)); }); }); Value at__89885 = (less(t0_89883, t1_89884, 1) ? s0_89881 : s1_89882); Value g_89886 = ({ const bool t198408 = (Jmax(num(t0_89883), num(t1_89884)) > 0.2); !t198408 ? Value(t198408) : ({ const Value t198407 = element(({ const Value t198403 = get(self, NM(79), SITE(130629)); ({ const Value t198404[] = {Value((num(sm_89848) - 1.0)), add(sm_89848, Value(1.0))}; invoke(t198403, NM(1394), SITE(130630), t198404, uint32_t(2)); }); }), 0.0); truthy(t198407) ? t198407 : element(({ const Value t198405 = get(self, NM(79), SITE(130631)); ({ const Value t198406[] = {Value((num(at__89885) - 0.5)), add(at__89885, Value(0.5))}; invoke(t198405, NM(1394), SITE(130632), t198406, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_89886)) {
{
(void)({ Value t198411 = ({ Value t198409 = walls2_89670; if (!truthy(t198409)) { t198409 = ({ const Value t198410[] = {Value(4000.0)}; construct(G.Heap_3984, t198410, uint32_t(1)); }); walls2_89670 = t198409; } t198409; }); Value t198412 = a2_89843; Value t198413 = b_89844; Value t198414 = c2_89845; Value t198415 = d_89846; f3998(self, t198411, t198412, t198413, t198414, t198415, g_89886, ctx_89734, listed({Value(less(t0_89883, Value(0.2), 1)), Value(less(t1_89884, Value(0.2), 1))}), undefined); });
(void)({ Value t198418 = ({ Value t198416 = plain11_89671; if (!truthy(t198416)) { t198416 = ({ const Value t198417[] = {Value(600.0)}; construct(G.Heap_3984, t198417, uint32_t(1)); }); plain11_89671 = t198416; } t198416; }); Value t198419 = a2_89843; Value t198420 = b_89844; Value t198421 = c2_89845; Value t198422 = d_89846; f3998(self, t198418, t198419, t198420, t198421, t198422, g_89886, ctx_89734, listed({Value(less(t0_89883, Value(0.2), 1)), Value(less(t1_89884, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t198423 = over23_89847; set(ctx_89734, NM(511), t198423, SITE(130633)); t198423; });
(void)({ const Value t198424 = fine_89661; set(ctx_89734, NM(980), t198424, SITE(130634)); t198424; });
(void)({ const Value t198433 = (truthy(({ const Value t198432 = ({ const Value t198430 = get(w_89662, NM(123), SITE(130638)); !truthy(t198430) ? t198430 : Value(({ Value t198429 = get(a2_89843, NM(248), SITE(130639)); less(t198429, ({ const Value t198428 = get(get(w_89662, NM(1810), SITE(130640)), NM(326), SITE(130641)); truthy(t198428) ? t198428 : Value(17.0); }), 0); })); }); !truthy(t198432) ? t198432 : ({ const Value t198431[] = {w_89662, sm_89848}; call(G.near11_3906, undefined, t198431, uint32_t(2)); }); })) ? ({ const Value t198425 = self; ({ const Value t198426[] = {({ const Value t198427 = get(get(w_89662, NM(1810), SITE(130635)), NM(811), SITE(130636)); truthy(t198427) ? t198427 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t198425, NM(310), SITE(130637), t198426, uint32_t(2)); }); }) : null); set(ctx_89734, NM(811), t198433, SITE(130642)); t198433; });
if (((({ Value t198434 = get(a2_89843, NM(203), SITE(130643)); Value t198435 = get(b_89844, NM(203), SITE(130644)); Value t198436 = get(c2_89845, NM(203), SITE(130645)); Jmin(Jmin(Jmin(num(t198434), num(t198435)), num(t198436)), num(get(d_89846, NM(203), SITE(130646)))); }) < 100000000.0) && !equal(({ const Value t198439 = ({ const Value t198438 = ({ const Value t198437 = get(a2_89843, NM(520), SITE(130647)); !t198437.none() ? t198437 : get(b_89844, NM(520), SITE(130648)); }); !t198438.none() ? t198438 : get(c2_89845, NM(520), SITE(130649)); }); !t198439.none() ? t198439 : get(d_89846, NM(520), SITE(130650)); }), null))) {
{
(void)({ const Value t198442 = ({ const Value t198440 = self; ({ const Value t198441[] = {sm_89848}; invoke(t198440, NM(3273), SITE(130651), t198441, uint32_t(1)); }); }); set(ctx_89734, NM(488), t198442, SITE(130652)); t198442; });
(void)({ const Value t198446 = ({ const Value t198445 = ({ const Value t198444 = ({ const Value t198443 = get(a2_89843, NM(520), SITE(130653)); !t198443.none() ? t198443 : get(b_89844, NM(520), SITE(130654)); }); !t198444.none() ? t198444 : get(c2_89845, NM(520), SITE(130655)); }); !t198445.none() ? t198445 : get(d_89846, NM(520), SITE(130656)); }); set(ctx_89734, NM(449), t198446, SITE(130657)); t198446; });
(void)({ const bool t198450 = ((!truthy(M7_89675) && less(side7_89727, Value(0.0), 0)) && !!truthy(get(({ Value t198449 = get(get(self, NM(79), SITE(130658)), NM(400), SITE(130659)); element(t198449, element(({ const Value t198447 = w_89662; ({ const Value t198448[] = {get(element(LG_89686, i_89838->v), NM(78), SITE(130660))}; invoke(t198447, NM(427), SITE(130661), t198448, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(130662)))); set(ctx_89734, NM(48), Value(t198450), SITE(130663)); t198450; });
}
}
if (truthy(({ const Value t198451 = far7_89840; !truthy(t198451) ? t198451 : Value(equal(j_89839->v, J4_89730)); }))) {
{
double h4_89887 = double(i32(num(add(i_89838->v, i1_89841))) >> (u32(1.0) & 31));
{ double e_89888 = num(i_89838->v);
for (; less(Value(e_89888), i1_89841, 0); (e_89888 = (e_89888 + 1.0))) {
{
Value p_89889 = ({ Value t198453 = element(col_89729, e_89888); element(t198453, j_89839->v); }); Value q2_89890 = ({ Value t198454 = element(col_89729, (e_89888 + 1.0)); element(t198454, j_89839->v); }); Value r_89891 = ((e_89888 < h4_89887) ? d_89846 : c2_89845);
(void)({ Value t198455 = (less(side7_89727, Value(0.0), 0) ? listed({r_89891, p_89889, q2_89890, r_89891}) : listed({p_89889, r_89891, r_89891, q2_89890})); f3936(self, L3_89669, t198455, side7_89727, ctx_89734, num(j_89839->v)); });
if (((e_89888 + 1.0) == h4_89887)) {
(void)({ Value t198456 = (less(side7_89727, Value(0.0), 0) ? listed({d_89846, q2_89890, c2_89845, c2_89845}) : listed({q2_89890, d_89846, c2_89845, c2_89845})); f3936(self, L3_89669, t198456, side7_89727, ctx_89734, num(j_89839->v)); });
}
}
} }
continue;
}
}
(void)({ Value t198457 = (less(side7_89727, Value(0.0), 0) ? listed({d_89846, a2_89843, b_89844, c2_89845}) : listed({a2_89843, d_89846, c2_89845, b_89844})); f3936(self, L3_89669, t198457, side7_89727, ctx_89734, num(j_89839->v)); });
}
} }
} }
}
}
if (truthy(({ Value t198459; t198459 = ({ const Value t198460 = M7_89675; if (t198460.none()) goto L198458; get(t198460, NM(153), SITE(130664)); }); L198458: t198459; }))) {
{ double i_89892 = 0.0;
for (; (i_89892 < NG_89688); (i_89892 = (i_89892 + 1.0))) {
{
Value a2_89893 = element(LG_89686, i_89892); Value b_89894 = element(LG_89686, (i_89892 + 1.0)); double ds_89895 = Jmax(6.0, ({ Value t198462 = get(b_89894, NM(78), SITE(130665)); (num(t198462) - num(get(a2_89893, NM(78), SITE(130666)))); }));
if (truthy(({ const Value t198463 = get(a2_89893, NM(1710), SITE(130667)); !truthy(t198463) ? t198463 : get(b_89894, NM(1710), SITE(130668)); }))) {
{
Value C6_89896 = ({ const Value t198464 = self; ({ const Value t198465[] = {({ Value t198467 = get(a2_89893, NM(78), SITE(130669)); add(t198467, Value((({ Value t198466 = get(b_89894, NM(78), SITE(130670)); (num(t198466) - num(get(a2_89893, NM(78), SITE(130671)))); }) / 2.0))); }), Value(55.0), get(a2_89893, NM(923), SITE(130672)), Value((-1.0))}; invoke(t198464, NM(1703), SITE(130673), t198465, uint32_t(4)); }); }); double up6_89897 = (std::fabs(({ Value t198468 = get(b_89894, NM(923), SITE(130674)); (num(t198468) - num(get(a2_89893, NM(923), SITE(130675)))); })) / ds_89895); Value sh3_89898 = ({ const Value t198469[] = {Value((1.0 + ((({ Value t198470 = get(a2_89893, NM(923), SITE(130676)); (num(t198470) - num(get(b_89894, NM(923), SITE(130677)))); }) / ds_89895) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_256, undefined, t198469, uint32_t(3)); });
(void)({ const Value t198471 = L3_89669; ({ const Value t198472[] = {({ double t198473 = (-num(get(a2_89893, NM(1698), SITE(130678)))); f14949(a2_89893, Value(t198473), get(a2_89893, NM(923), SITE(130679)), oy_89667); }), ({ Value t198474 = get(a2_89893, NM(1699), SITE(130680)); f14949(a2_89893, t198474, get(a2_89893, NM(3274), SITE(130681)), oy_89667); }), ({ Value t198475 = get(b_89894, NM(1699), SITE(130682)); f14949(b_89894, t198475, get(b_89894, NM(3274), SITE(130683)), oy_89667); }), ({ double t198476 = (-num(get(b_89894, NM(1698), SITE(130684)))); f14949(b_89894, Value(t198476), get(b_89894, NM(923), SITE(130685)), oy_89667); }), ({ const Value t198480 = ({ const Value t198477[] = {get(C6_89896, NM(160), SITE(130686)), ({ const Value t198478 = get(C6_89896, NM(365), SITE(130687)); truthy(t198478) ? t198478 : G.ROCK3_3974; }), Value(Jmax(0.45, num(({ const Value t198479[] = {Value(((up6_89897 - 0.55) / 0.7))}; call(G.clamp4_256, undefined, t198479, uint32_t(1)); }))))}; call(G.mixc11_3969, undefined, t198477, uint32_t(3)); }); ({ const Value t198481[] = {Value(function(w14981, "", 1, {sh3_89898}, 2))}; invoke(t198480, NM(16), SITE(130688), t198481, uint32_t(1)); }); }), Value(0.0), f14980(a2_89893, b_89894, a2_89893), ({ const Value t198482 = f14980(a2_89893, b_89894, a2_89893); ({ const Value t198483[] = {Value(function(w14982, "", 2, {}, 2))}; invoke(t198482, NM(16), SITE(130689), t198483, uint32_t(1)); }); }), ({ const Value t198484 = f14980(b_89894, b_89894, a2_89893); ({ const Value t198485[] = {Value(function(w14983, "", 2, {}, 2))}; invoke(t198484, NM(16), SITE(130690), t198485, uint32_t(1)); }); }), f14980(b_89894, b_89894, a2_89893)}; invoke(t198471, NM(1663), SITE(130691), t198472, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_89675)) {
(void)({ const Value t198486 = get(self, NM(351), SITE(130692)); ({ const Value t198487[] = {self, L3_89669, out10_89672, M7_89675, len2_89658, step4_89659, fine_89661}; invoke(t198486, NM(478), SITE(130693), t198487, uint32_t(7)); }); });
}
{ double i_89906 = 0.0;
for (; (i_89906 < NG_89688); (i_89906 = (i_89906 + 1.0))) {
{
Value a2_89907 = element(LG_89686, i_89906); Value b_89908 = element(LG_89686, (i_89906 + 1.0)); double ds_89909 = ({ Value t198489 = get(b_89908, NM(78), SITE(130694)); (num(t198489) - num(get(a2_89907, NM(78), SITE(130695)))); }); Value m3_89910 = add(get(a2_89907, NM(78), SITE(130696)), Value((ds_89909 / 2.0))); Value bore2_89911 = ({ const Value t198491 = ({ const bool t198490 = !truthy(M7_89675); !t198490 ? Value(t198490) : get(a2_89907, NM(1710), SITE(130697)); }); !truthy(t198491) ? t198491 : get(b_89908, NM(1710), SITE(130698)); });
if ((!truthy(bore2_89911) && !truthy(({ const Value t198492[] = {w_89662, m3_89910}; call(G.at9_3533, undefined, t198492, uint32_t(2)); })))) {
{
if (truthy(({ const bool t198494 = (!truthy(M7_89675) && !truthy(fine_89661)); !t198494 ? Value(t198494) : ({ const Value t198493 = get(a2_89907, NM(1710), SITE(130699)); truthy(t198493) ? t198493 : get(b_89908, NM(1710), SITE(130700)); }); }))) {
{
Value e_89919 = (truthy(get(a2_89907, NM(1710), SITE(130701))) ? a2_89907 : b_89908);
(void)({ const Value t198495 = L3_89669; ({ const Value t198496[] = {({ double t198497 = (-num(get(e_89919, NM(1698), SITE(130702)))); f14949(e_89919, Value(t198497), get(e_89919, NM(221), SITE(130703)), oy_89667); }), ({ Value t198498 = get(e_89919, NM(1699), SITE(130704)); f14949(e_89919, t198498, get(e_89919, NM(221), SITE(130705)), oy_89667); }), ({ Value t198499 = get(e_89919, NM(1699), SITE(130706)); f14949(e_89919, t198499, get(e_89919, NM(3274), SITE(130707)), oy_89667); }), ({ double t198500 = (-num(get(e_89919, NM(1698), SITE(130708)))); f14949(e_89919, Value(t198500), get(e_89919, NM(923), SITE(130709)), oy_89667); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t198495, NM(1663), SITE(130710), t198496, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t198503 = ({ const bool t198502 = (!truthy(bore2_89911) && !truthy(({ const Value t198501 = get(a2_89907, NM(3275), SITE(130711)); !truthy(t198501) ? t198501 : get(b_89908, NM(3275), SITE(130712)); }))); !t198502 ? Value(t198502) : get(a2_89907, NM(3276), SITE(130713)); }); !truthy(t198503) ? t198503 : get(b_89908, NM(3277), SITE(130714)); }))) {
{
(void)({ Value t198504 = listed({get(a2_89907, NM(3276), SITE(130715)), get(a2_89907, NM(3277), SITE(130716)), get(b_89908, NM(3277), SITE(130717)), get(b_89908, NM(3276), SITE(130718))}); f3983(self, L3_89669, t198504, made(SHAPE(2074), {get(LG_89686, NM(7), SITE(130719))})); });
continue;
}
}
Value C6_89913 = ({ const Value t198505 = self; ({ const Value t198506[] = {m3_89910, Value(55.0), get(a2_89907, NM(923), SITE(130720)), Value((-1.0))}; invoke(t198505, NM(1703), SITE(130721), t198506, uint32_t(4)); }); }); double up6_89914 = (std::fabs(({ Value t198507 = get(b_89908, NM(923), SITE(130722)); (num(t198507) - num(get(a2_89907, NM(923), SITE(130723)))); })) / Jmax(0.1, ds_89909));
Value c2_89915 = get(C6_89913, NM(160), SITE(130724)); double kind3_89916 = 0.0;
if (truthy(({ const Value t198509 = ({ const bool t198508 = !truthy(bore2_89911); !t198508 ? Value(t198508) : get(a2_89907, NM(3275), SITE(130725)); }); !truthy(t198509) ? t198509 : get(b_89908, NM(3275), SITE(130726)); }))) {
{
(void)(c2_89915 = ({ const Value t198512 = ({ const Value t198510 = self; ({ const Value t198511[] = {m3_89910}; invoke(t198510, NM(3273), SITE(130727), t198511, uint32_t(1)); }); }); ({ const Value t198513[] = {Value(function(w14985, "", 1, {}, 2))}; invoke(t198512, NM(16), SITE(130728), t198513, uint32_t(1)); }); }));
(void)(kind3_89916 = 1.0);
}
} else {
{
(void)(c2_89915 = ({ const Value t198519 = ({ const Value t198514 = self; ({ const Value t198515[] = {({ const Value t198516[] = {c2_89915, ({ const Value t198517 = get(C6_89913, NM(365), SITE(130729)); truthy(t198517) ? t198517 : G.ROCK3_3974; }), Value((truthy(bore2_89911) ? (num(({ const Value t198518[] = {Value(((up6_89914 - 0.55) / 0.7))}; call(G.clamp4_256, undefined, t198518, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc11_3969, undefined, t198516, uint32_t(3)); }), Value((truthy(bore2_89911) ? 1.0 : 0.2))}; invoke(t198514, NM(310), SITE(130730), t198515, uint32_t(2)); }); }); ({ const Value t198520[] = {Value(function(w14986, "", 1, {bore2_89911, a2_89907, b_89908, Value(ds_89909)}, 2))}; invoke(t198519, NM(16), SITE(130731), t198520, uint32_t(1)); }); }));
}
}
(void)({ const Value t198521 = L3_89669; ({ const Value t198522[] = {({ double t198523 = (-num(get(a2_89907, NM(1698), SITE(130732)))); f14949(a2_89907, Value(t198523), get(a2_89907, NM(923), SITE(130733)), oy_89667); }), ({ Value t198524 = get(a2_89907, NM(1699), SITE(130734)); f14949(a2_89907, t198524, get(a2_89907, NM(3274), SITE(130735)), oy_89667); }), ({ Value t198525 = get(b_89908, NM(1699), SITE(130736)); f14949(b_89908, t198525, get(b_89908, NM(3274), SITE(130737)), oy_89667); }), ({ double t198526 = (-num(get(b_89908, NM(1698), SITE(130738)))); f14949(b_89908, Value(t198526), get(b_89908, NM(923), SITE(130739)), oy_89667); }), c2_89915, Value(kind3_89916), f14984(a2_89907, get(a2_89907, NM(1698), SITE(130740))), f14984(a2_89907, Value((-num(get(a2_89907, NM(1699), SITE(130741)))))), f14984(b_89908, Value((-num(get(b_89908, NM(1699), SITE(130742)))))), f14984(b_89908, get(b_89908, NM(1698), SITE(130743)))}; invoke(t198521, NM(1663), SITE(130744), t198522, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_89675) && !truthy(get(w_89662, NM(123), SITE(130745))))) {
{
(void)({ Value t198534 = ({ const Value t198532 = ({ const Value t198527[] = {({ const Value t198528 = self; ({ const Value t198529[] = {Value((S03_89664 + (num(len2_89658) / 2.0)))}; invoke(t198528, NM(3273), SITE(130746), t198529, uint32_t(1)); }); }), get(({ const Value t198530 = self; ({ const Value t198531[] = {Value((S03_89664 + (num(len2_89658) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198530, NM(1703), SITE(130747), t198531, uint32_t(4)); }); }), NM(160), SITE(130748)), Value(0.45)}; call(G.mixc11_3969, undefined, t198527, uint32_t(3)); }); ({ const Value t198533[] = {Value(function(w14987, "", 1, {}, 2))}; invoke(t198532, NM(16), SITE(130749), t198533, uint32_t(1)); }); }); f3899(self, L3_89669, out10_89672, t198534, Value(function(w14988, "", 1, {w_89662, self}, 2))); });
if (truthy(fine_89661)) {
(void)f3913(self, L3_89669, out10_89672);
}
}
}
if (((!truthy(M7_89675) && !truthy(get(w_89662, NM(123), SITE(130750)))) && equal(get(get(w_89662, NM(79), SITE(130751)), NM(50), SITE(130752)), TX(36)))) {
(void)f4622(self, L3_89669, LG_89686, at15_89689, D10_89660);
}
if (((!truthy(M7_89675) && !truthy(get(w_89662, NM(123), SITE(130753)))) && equal(get(get(w_89662, NM(79), SITE(130754)), NM(50), SITE(130755)), TX(34)))) {
(void)f4637(self, L3_89669, P15_89674, at15_89689, out10_89672, fine_89661, Value(function(w14989, "", 2, {tun_89678, bri_89679, town2_89680, stops2_89681}, 2)));
}
if (!truthy(M7_89675)) {
{
(void)({ const Value t198535 = ox_89666; set(self, NM(1767), t198535, SITE(130756)); t198535; });
(void)({ const Value t198536 = oy_89667; set(self, NM(1769), t198536, SITE(130757)); t198536; });
(void)({ const Value t198537 = oz_89668; set(self, NM(1768), t198537, SITE(130758)); t198537; });
(void)f4211(self, L3_89669, S03_89664, len2_89658, line9_89685, at15_89689);
}
}
if (!truthy(M7_89675)) {
(void)f3810(self, L3_89669, out10_89672, S03_89664, len2_89658, Value(function(w14994, "", 4, {at15_89689, oy_89667}, 2)));
}
if (truthy(lengthOf(lines5_89690, SITE(130759)))) {
(void)({ const Value t198538 = get(self, NM(625), SITE(130760)); ({ const Value t198539[] = {L3_89669, P15_89674, at15_89689, step4_89659, fine_89661, out10_89672}; invoke(t198538, NM(478), SITE(130761), t198539, uint32_t(6)); }); });
}
if (truthy(({ const Value t198541 = ({ const Value t198540 = fine_89661; !truthy(t198540) ? t198540 : Value(!truthy(M7_89675)); }); !truthy(t198541) ? t198541 : Value(!truthy(get(w_89662, NM(123), SITE(130762)))); }))) {
{
(void)f4592(self, L3_89669, at15_89689, out10_89672);
if (equal(get(get(w_89662, NM(79), SITE(130763)), NM(50), SITE(130764)), TX(146))) {
(void)f4595(self, L3_89669, at15_89689, out10_89672);
}
}
}
if (truthy(({ const Value t198543 = ({ const Value t198542 = fine_89661; !truthy(t198542) ? t198542 : Value(!truthy(M7_89675)); }); !truthy(t198543) ? t198543 : Value(!truthy(get(w_89662, NM(123), SITE(130765)))); }))) {
(void)({ const Value t198544 = self; ({ const Value t198545[] = {L3_89669, at15_89689, P15_89674, Value(S03_89664), len2_89658}; invoke(t198544, NM(3278), SITE(130766), t198545, uint32_t(5)); }); });
}
if ((!truthy(get(w_89662, NM(123), SITE(130767))) && equal(get(get(w_89662, NM(79), SITE(130768)), NM(50), SITE(130769)), TX(43)))) {
(void)f4038(self, L3_89669, out10_89672, step4_89659, fine_89661);
}
if (truthy(({ const Value t198547 = ({ const Value t198546 = fine_89661; !truthy(t198546) ? t198546 : Value(!truthy(M7_89675)); }); !truthy(t198547) ? t198547 : Value(!truthy(get(w_89662, NM(123), SITE(130770)))); }))) {
{
Value free4_89935 = Value(function(w14995, "free4", 2, {tun_89678, bri_89679, town2_89680, stops2_89681}, 2));
(void)f3829(self, L3_89669, out10_89672, S03_89664, len2_89658, free4_89935);
(void)f3826(self, L3_89669, out10_89672, S03_89664, len2_89658, free4_89935);
}
}
if (truthy(fine_89661)) {
{
(void)({ const Value t198548 = self; ({ const Value t198549[] = {L3_89669, P15_89674, at15_89689, out10_89672, made(SHAPE(2075), {tun_89678, bri_89679, town2_89680, stops2_89681, step4_89659, Value(N8_89673), M7_89675})}; invoke(t198548, NM(3279), SITE(130771), t198549, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t198551; t198551 = ({ const Value t198552 = M7_89675; if (t198552.none()) goto L198550; get(t198552, NM(153), SITE(130772)); }); L198550: t198551; }))) {
{
{ double i_89942 = 0.0;
for (; (i_89942 < N8_89673); (i_89942 = (i_89942 + 1.0))) {
if (truthy(get(w_89662, NM(123), SITE(130773)))) {
{
Value a2_89943 = element(P15_89674, i_89942); Value b_89944 = element(P15_89674, (i_89942 + 1.0)); double r_89945 = ({ Value t198555 = ({ Value t198554 = get(a2_89943, NM(78), SITE(130774)); add(t198554, Value((num(step4_89659) / 2.0))); }); (num(t198555) - num(get(get(w_89662, NM(123), SITE(130775)), NM(78), SITE(130776)))); });
if (((r_89945 < (-62.0)) || less(Value(r_89945), get(get(w_89662, NM(123), SITE(130777)), NM(76), SITE(130778)), 1))) {
(void)({ const Value t198556 = L3_89669; ({ const Value t198557[] = {({ double t198558 = (-num(get(a2_89943, NM(1698), SITE(130779)))); f14949(a2_89943, Value(t198558), Value((num(get(a2_89943, NM(221), SITE(130780))) - 0.02)), oy_89667); }), ({ Value t198559 = get(a2_89943, NM(1699), SITE(130781)); f14949(a2_89943, t198559, Value((num(get(a2_89943, NM(221), SITE(130782))) - 0.02)), oy_89667); }), ({ Value t198560 = get(b_89944, NM(1699), SITE(130783)); f14949(b_89944, t198560, Value((num(get(b_89944, NM(221), SITE(130784))) - 0.02)), oy_89667); }), ({ double t198561 = (-num(get(b_89944, NM(1698), SITE(130785)))); f14949(b_89944, Value(t198561), Value((num(get(b_89944, NM(221), SITE(130786))) - 0.02)), oy_89667); }), ({ const Value t198562 = self; ({ const Value t198563[] = {({ const Value t198564 = self; ({ const Value t198565[] = {get(({ Value t198568 = get(get(self, NM(79), SITE(130787)), NM(400), SITE(130788)); element(t198568, element(({ const Value t198566 = w_89662; ({ const Value t198567[] = {get(a2_89943, NM(78), SITE(130789))}; invoke(t198566, NM(427), SITE(130790), t198567, uint32_t(1)); }); }), 0.0)); }), NM(392), SITE(130791))}; invoke(t198564, NM(577), SITE(130792), t198565, uint32_t(1)); }); })}; invoke(t198562, NM(310), SITE(130793), t198563, uint32_t(1)); }); }), Value(0.0)}; invoke(t198556, NM(1663), SITE(130794), t198557, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t198570 = !truthy(M7_89675); !t198570 ? Value(t198570) : f14943(({ Value t198569 = get(element(P15_89674, i_89942), NM(78), SITE(130795)); add(t198569, Value((num(step4_89659) / 2.0))); }), bri_89679); }))) {
{
Value a2_89946 = element(P15_89674, i_89942); Value b_89947 = element(P15_89674, (i_89942 + 1.0));
for (Walk t198571(listed({Value((-1.0)), Value(1.0)})); t198571.next();) { Value e_89948 = t198571.now();
{

(void)({ const Value t198572 = L3_89669; ({ const Value t198573[] = {({ double t198574 = f15000(a2_89946, e_89948); f14949(a2_89946, Value(t198574), Value((num(get(a2_89946, NM(221), SITE(130796))) - 1.7)), oy_89667); }), ({ double t198575 = f15000(b_89947, e_89948); f14949(b_89947, Value(t198575), Value((num(get(b_89947, NM(221), SITE(130797))) - 1.7)), oy_89667); }), ({ double t198576 = f15000(b_89947, e_89948); f14949(b_89947, Value(t198576), add(get(b_89947, NM(221), SITE(130798)), Value(0.15)), oy_89667); }), ({ double t198577 = f15000(a2_89946, e_89948); f14949(a2_89946, Value(t198577), add(get(a2_89946, NM(221), SITE(130799)), Value(0.15)), oy_89667); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t198572, NM(1663), SITE(130800), t198573, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_89672, NM(3249), SITE(130801)))) {
(void)({ const Value t198581 = ({ const Value t198578 = get(self, NM(339), SITE(130802)); ({ const Value t198579[] = {TX(288), ({ const Value t198580[] = {get(out10_89672, NM(3249), SITE(130803))}; construct(global(NM(540), SITE(130804)), t198580, uint32_t(1)); })}; invoke(t198578, NM(1797), SITE(130805), t198579, uint32_t(2)); }); }); set(out10_89672, NM(3249), t198581, SITE(130806)); t198581; });
}
(void)({ const Value t198582 = (truthy(plain11_89671) ? get(plain11_89671, NM(146), SITE(130807)) : Value(0.0)); set(out10_89672, NM(138), t198582, SITE(130808)); t198582; });
(void)({ const Value t198583 = (truthy(walls2_89670) ? get(walls2_89670, NM(146), SITE(130809)) : Value(0.0)); set(out10_89672, NM(1901), t198583, SITE(130810)); t198583; });
(void)({ const Value t198589 = ({ const Value t198584 = get(self, NM(339), SITE(130811)); ({ const Value t198585[] = {TX(1847), (truthy(walls2_89670) ? ({ const Value t198586 = plain11_89671; ({ const Value t198587[] = {L3_89669, walls2_89670}; invoke(t198586, NM(2088), SITE(130812), t198587, uint32_t(2)); }); }) : ({ const Value t198588 = L3_89669; invoke(t198588, NM(587), SITE(130813), nullptr, uint32_t(0)); }))}; invoke(t198584, NM(1797), SITE(130814), t198585, uint32_t(2)); }); }); set(out10_89672, NM(79), t198589, SITE(130815)); t198589; });
Value off3_89693 = ({ const Value t198590 = near13_89677; ({ const Value t198591[] = {Value(function(w15001, "", 1, {}, 2))}; invoke(t198590, NM(53), SITE(130816), t198591, uint32_t(1)); }); });
Value V5_89695 = Value(array()); Value lights3_89696 = ({ const Value t198592 = near13_89677; ({ const Value t198593[] = {Value(function(w15004, "", 1, {}, 2))}; invoke(t198592, NM(53), SITE(130817), t198593, uint32_t(1)); }); }); Value X_89698 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_89958 = box(Value(0.0));
for (bool t198594 = false;; t198594 = true) { if (t198594) { i_89958 = box(i_89958->v); (i_89958->v = Value((num(i_89958->v) + 1.0)));
 } if (!less(i_89958->v, Value(N8_89673), 0)) break;
{ double j_89959 = 0.0;
for (; (j_89959 < 4.0); (j_89959 = (j_89959 + 1.0))) {
{
Value race_89960 = get(w_89662, NM(123), SITE(130818)); Value rm_89961 = ({ const Value t198598 = race_89960; !truthy(t198598) ? t198598 : Value(({ Value t198597 = ({ Value t198596 = get(element(P15_89674, i_89958->v), NM(78), SITE(130819)); add(t198596, Value((num(step4_89659) / 2.0))); }); (num(t198597) - num(get(race_89960, NM(78), SITE(130820)))); })); });
if (truthy(({ const Value t198599 = race_89960; !truthy(t198599) ? t198599 : Value((less(rm_89961, Value((-62.0)), 0) || less(rm_89961, get(race_89960, NM(76), SITE(130821)), 1))); }))) {
{
continue;
}
}
double lap2_89962 = (std::floor((num(get(element(P15_89674, i_89958->v), NM(78), SITE(130822))) / 11960.0)) * 11960.0); Value C6_89963 = (truthy(j_89959) ? get(self, NM(3280), SITE(130823)) : ({ const Value t198601 = ({ const Value t198600[] = {w_89662, get(element(P15_89674, i_89958->v), NM(78), SITE(130824)), get(element(P15_89674, add(i_89958->v, Value(1.0))), NM(78), SITE(130825))}; call(G.coat2_3704, undefined, t198600, uint32_t(3)); }); set(self, NM(3280), t198601, SITE(130826)); t198601; }));
Value a2_89965 = element(P15_89674, i_89958->v); Value b_89966 = element(P15_89674, add(i_89958->v, Value(1.0)));
(void)f15006(a2_89965, element(X_89698, j_89959), lights3_89696, V5_89695, at15_89689, race_89960, lap2_89962, off3_89693, w_89662, P15_89674, i_89958, step4_89659, M7_89675, C6_89963, oy_89667);
(void)f15006(a2_89965, element(X_89698, (j_89959 + 1.0)), lights3_89696, V5_89695, at15_89689, race_89960, lap2_89962, off3_89693, w_89662, P15_89674, i_89958, step4_89659, M7_89675, C6_89963, oy_89667);
(void)f15006(b_89966, element(X_89698, (j_89959 + 1.0)), lights3_89696, V5_89695, at15_89689, race_89960, lap2_89962, off3_89693, w_89662, P15_89674, i_89958, step4_89659, M7_89675, C6_89963, oy_89667);
(void)f15006(a2_89965, element(X_89698, j_89959), lights3_89696, V5_89695, at15_89689, race_89960, lap2_89962, off3_89693, w_89662, P15_89674, i_89958, step4_89659, M7_89675, C6_89963, oy_89667);
(void)f15006(b_89966, element(X_89698, (j_89959 + 1.0)), lights3_89696, V5_89695, at15_89689, race_89960, lap2_89962, off3_89693, w_89662, P15_89674, i_89958, step4_89659, M7_89675, C6_89963, oy_89667);
(void)f15006(b_89966, element(X_89698, j_89959), lights3_89696, V5_89695, at15_89689, race_89960, lap2_89962, off3_89693, w_89662, P15_89674, i_89958, step4_89659, M7_89675, C6_89963, oy_89667);
}
} }
} }
(void)({ const Value t198605 = (truthy(lengthOf(V5_89695, SITE(130830))) ? ({ const Value t198602 = get(self, NM(339), SITE(130827)); ({ const Value t198603[] = {TX(2859), ({ const Value t198604[] = {V5_89695}; construct(global(NM(540), SITE(130828)), t198604, uint32_t(1)); })}; invoke(t198602, NM(1797), SITE(130829), t198603, uint32_t(2)); }); }) : null); set(out10_89672, NM(439), t198605, SITE(130831)); t198605; });
if (truthy(fine_89661)) {
{
Value m3_89974 = f4179(w_89662, P15_89674, at15_89689, S03_89664, add(Value(S03_89664), len2_89658));
if (truthy(m3_89974)) {
(void)({ const Value t198608 = ({ const Value t198606 = get(self, NM(339), SITE(130832)); ({ const Value t198607[] = {TX(2671), m3_89974}; invoke(t198606, NM(1797), SITE(130833), t198607, uint32_t(2)); }); }); set(out10_89672, NM(2463), t198608, SITE(130834)); t198608; });
}
}
}
if (truthy(fine_89661)) {
{
(void)({ const Value t198609 = self; ({ const Value t198610[] = {out10_89672, P15_89674, made(SHAPE(2076), {tun_89678, bri_89679, town2_89680, stops2_89681})}; invoke(t198609, NM(1399), SITE(130835), t198610, uint32_t(3)); }); });
}
}
return out10_89672;
}
// band7 117831
Value f15179(Value y02_91114, Value y12_91115, Value c3_91116, Value i_91061, Value L3_91073, Value o2_91105, Value o_91104, Value kw_91069, Value p_91103, Value out10_91062) { 
return (less(get(i_91061, NM(115), SITE(133391)), Value(0.0), 0) ? ({ const Value t201107 = L3_91073; ({ const Value t201108[] = {f15177(o2_91105, y02_91114, p_91103, out10_91062), f15177(o_91104, y02_91114, p_91103, out10_91062), f15177(o_91104, y12_91115, p_91103, out10_91062), f15177(o2_91105, y12_91115, p_91103, out10_91062), c3_91116, kw_91069}; invoke(t201107, NM(1663), SITE(133389), t201108, uint32_t(6)); }); }) : ({ const Value t201109 = L3_91073; ({ const Value t201110[] = {f15177(o_91104, y02_91114, p_91103, out10_91062), f15177(o2_91105, y02_91114, p_91103, out10_91062), f15177(o2_91105, y12_91115, p_91103, out10_91062), f15177(o_91104, y12_91115, p_91103, out10_91062), c3_91116, kw_91069}; invoke(t201109, NM(1663), SITE(133390), t201110, uint32_t(6)); }); }));
}
// function 118346
Value w15219(const Call& c) { (void)c;     Value p2_91331 = c[0]; Value q3_91332 = c[1]; 
return Value(({ Value t201910 = get(p2_91331, NM(146), SITE(134264)); (num(t201910) - num(get(q3_91332, NM(146), SITE(134265)))); }));
}
// ov2 119767
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value x_91565 = c[0]; Value y_91566 = c[1]; Value a2_91567 = c[2]; Value t202272 = c[3]; if (t202272.undef()) t202272 = a2_91567; Value b_91568 = t202272; 
return glue({TX(260), ({ const Value t202273[] = {Value((num(x_91565) - num(a2_91567)))}; call(G.N4_4022, undefined, t202273, uint32_t(1)); }), TX(1), ({ const Value t202274[] = {y_91566}; call(G.N4_4022, undefined, t202274, uint32_t(1)); }), TX(9003), ({ const Value t202275[] = {a2_91567}; call(G.N4_4022, undefined, t202275, uint32_t(1)); }), TX(1), ({ const Value t202276[] = {b_91568}; call(G.N4_4022, undefined, t202276, uint32_t(1)); }), TX(2665), ({ const Value t202277[] = {Value((2.0 * num(a2_91567)))}; call(G.N4_4022, undefined, t202277, uint32_t(1)); }), TX(9004), ({ const Value t202278[] = {a2_91567}; call(G.N4_4022, undefined, t202278, uint32_t(1)); }), TX(1), ({ const Value t202279[] = {b_91568}; call(G.N4_4022, undefined, t202279, uint32_t(1)); }), TX(2665), ({ const Value t202280[] = {Value(((-2.0) * num(a2_91567)))}; call(G.N4_4022, undefined, t202280, uint32_t(1)); }), TX(6765)});
}
// c2 119769
Value f15284(Value a2_91585, Value b_91586, double t_91587) { Globals& G = *now_; 
return ({ const Value t202289[] = {({ const Value t202290[] = {a2_91585, b_91586, Value(t_91587)}; call(G.I_4023, undefined, t202290, uint32_t(3)); })}; call(G.N4_4022, undefined, t202289, uint32_t(1)); });
}
// spare 120578
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91762 = c[0]; Value x_91763 = c[1]; Value y_91764 = c[2]; Value r_91765 = c[3]; Value t202939 = c[4]; if (t202939.undef()) t202939 = TX(2619); Value hub2_91766 = t202939; 
(void)({ const Value t202940 = P15_91762; ({ const Value t202941[] = {({ const Value t202942[] = {x_91763, y_91764, r_91765}; call(G.ov2_4026, undefined, t202942, uint32_t(3)); }), TX(2621)}; invoke(t202940, NM(202), SITE(134696), t202941, uint32_t(2)); }); });
(void)({ const Value t202943 = P15_91762; ({ const Value t202944[] = {({ const Value t202945[] = {x_91763, y_91764, Value((num(r_91765) * 0.97))}; call(G.ov2_4026, undefined, t202945, uint32_t(3)); }), Value(0.8), TX(242), Value(0.8)}; invoke(t202943, NM(204), SITE(134697), t202944, uint32_t(4)); }); });
(void)({ const Value t202946 = P15_91762; ({ const Value t202947[] = {({ const Value t202948[] = {x_91763, y_91764, Value((num(r_91765) * 0.8))}; call(G.ov2_4026, undefined, t202948, uint32_t(3)); }), Value(0.7), TX(242), Value(0.7)}; invoke(t202946, NM(204), SITE(134698), t202947, uint32_t(4)); }); });
(void)({ const Value t202949 = P15_91762; ({ const Value t202950[] = {({ const Value t202951[] = {x_91763, y_91764, Value((num(r_91765) * 0.6))}; call(G.ov2_4026, undefined, t202951, uint32_t(3)); }), hub2_91766}; invoke(t202949, NM(202), SITE(134699), t202950, uint32_t(2)); }); });
(void)({ const Value t202952 = P15_91762; ({ const Value t202953[] = {({ const Value t202954[] = {x_91763, y_91764, Value((num(r_91765) * 0.6))}; call(G.ov2_4026, undefined, t202954, uint32_t(3)); }), Value((num(y_91764) - (num(r_91765) * 0.6))), add(y_91764, Value((num(r_91765) * 0.6))), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t202952, NM(266), SITE(134700), t202953, uint32_t(4)); }); });
(void)({ const Value t202955 = P15_91762; ({ const Value t202956[] = {({ const Value t202957[] = {x_91763, y_91764, Value((num(r_91765) * 0.2))}; call(G.ov2_4026, undefined, t202957, uint32_t(3)); }), TX(2581)}; invoke(t202955, NM(202), SITE(134701), t202956, uint32_t(2)); }); });
{ double i_91767 = 0.0;
for (; (i_91767 < 5.0); (i_91767 = (i_91767 + 1.0))) {
{
double a2_91768 = ((i_91767 * 1.2566) + 0.3);
(void)({ const Value t202959 = P15_91762; ({ const Value t202960[] = {({ const Value t202961[] = {add(x_91763, Value(((std::cos(a2_91768) * num(r_91765)) * 0.34))), add(y_91764, Value(((std::sin(a2_91768) * num(r_91765)) * 0.34))), Value((num(r_91765) * 0.055))}; call(G.ov2_4026, undefined, t202961, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t202959, NM(202), SITE(134702), t202960, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 120620
Value w15351(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91771 = c.fn->held_()[0];   
return ({ const Value t202974 = P15_91771; ({ const Value t202975[] = {({ const Value t202976[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx2_4025, undefined, t202976, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t202974, NM(202), SITE(134705), t202975, uint32_t(3)); }); });
}
// back 120623
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91772 = c[0]; 
for (Walk t202977(listed({Value(30.0)})); t202977.next();) { Value x_91773 = t202977.now();
(void)({ const Value t202978 = P15_91772; ({ const Value t202979[] = {glue({TX(260), x_91773, TX(9057), x_91773, TX(9058)}), Value(1.4), TX(242), Value(0.95)}; invoke(t202978, NM(570), SITE(134706), t202979, uint32_t(4)); }); });
}
(void)({ const Value t202980[] = {P15_91772, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(9059), Value(true), Value(1.6), TX(2581)}; call(G.lam_7252, undefined, t202980, uint32_t(6)); });
(void)({ const Value t202981 = P15_91772; ({ const Value t202982[] = {({ const Value t202983[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx2_4025, undefined, t202983, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.9)}; invoke(t202981, NM(204), SITE(134707), t202982, uint32_t(4)); }); });
(void)({ const Value t202984 = P15_91772; ({ const Value t202985[] = {({ const Value t202986[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx2_4025, undefined, t202986, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t202984, NM(204), SITE(134708), t202985, uint32_t(4)); }); });
(void)({ const Value t202987 = P15_91772; ({ const Value t202988[] = {({ const Value t202989[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx2_4025, undefined, t202989, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(263), Value(0.05)}), listed({Value(0.9), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t202987, NM(266), SITE(134709), t202988, uint32_t(4)); }); });
(void)({ const Value t202990 = P15_91772; ({ const Value t202991[] = {({ const Value t202992[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx2_4025, undefined, t202992, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t202990, NM(202), SITE(134710), t202991, uint32_t(3)); }); });
(void)({ const Value t202993 = P15_91772; ({ const Value t202994[] = {TX(362), ({ const Value t202995[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx2_4025, undefined, t202995, uint32_t(5)); })}; invoke(t202993, NM(287), SITE(134711), t202994, uint32_t(2)); }); });
(void)({ const Value t202996 = P15_91772; ({ const Value t202997[] = {({ const Value t202998[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_4027, undefined, t202998, uint32_t(5)); }), TX(2581), Value(0.9)}; invoke(t202996, NM(202), SITE(134712), t202997, uint32_t(3)); }); });
return undefined;
}
// back 120699
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91783 = c[0]; 
(void)({ const Value t203064[] = {P15_91783, TX(9069)}; call(G.line5_4048, undefined, t203064, uint32_t(2)); });
(void)({ const Value t203065 = P15_91783; ({ const Value t203066[] = {({ const Value t203067[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4027, undefined, t203067, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t203065, NM(202), SITE(134729), t203066, uint32_t(3)); }); });
(void)({ const Value t203068[] = {P15_91783, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(9070), Value(true), Value(1.4)}; call(G.lam_7252, undefined, t203068, uint32_t(5)); });
(void)({ const Value t203069 = P15_91783; ({ const Value t203070[] = {({ const Value t203071[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx2_4025, undefined, t203071, uint32_t(5)); }), TX(2581)}; invoke(t203069, NM(202), SITE(134730), t203070, uint32_t(2)); }); });
(void)({ const Value t203072 = P15_91783; ({ const Value t203073[] = {TX(362), ({ const Value t203074[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx2_4025, undefined, t203074, uint32_t(5)); })}; invoke(t203072, NM(287), SITE(134731), t203073, uint32_t(2)); }); });
(void)({ const Value t203075 = P15_91783; ({ const Value t203076[] = {TX(9071), Value(0.8), TX(2576), Value(0.5)}; invoke(t203075, NM(570), SITE(134732), t203076, uint32_t(4)); }); });
return undefined;
}
// back 121118
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91855 = c[0]; 
Value g_91856 = ({ const Value t203619[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t203619, uint32_t(7)); });
(void)({ const Value t203620[] = {P15_91855, g_91856, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_4068, undefined, t203620, uint32_t(5)); });
(void)({ const Value t203621 = P15_91855; ({ const Value t203622[] = {({ const Value t203623[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_4027, undefined, t203623, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.7)}; invoke(t203621, NM(204), SITE(134881), t203622, uint32_t(4)); }); });
(void)({ const Value t203624[] = {P15_91855, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_4088, undefined, t203624, uint32_t(6)); });
(void)({ const Value t203625[] = {P15_91855, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_4088, undefined, t203625, uint32_t(6)); });
(void)({ const Value t203626 = P15_91855; ({ const Value t203627[] = {TX(9098), Value(0.5), TX(2576), Value(0.4)}; invoke(t203626, NM(204), SITE(134882), t203627, uint32_t(4)); }); });
(void)({ const Value t203628 = P15_91855; ({ const Value t203629[] = {({ const Value t203630[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_4027, undefined, t203630, uint32_t(5)); }), TX(356), Value(0.7)}; invoke(t203628, NM(202), SITE(134883), t203629, uint32_t(3)); }); });
(void)({ const Value t203631[] = {P15_91855, Value(143.0), TX(2597)}; call(G.plate5_7256, undefined, t203631, uint32_t(3)); });
(void)({ const Value t203632[] = {P15_91855, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(9099), Value(true), Value(4.0), TX(2581)}; call(G.lam_7252, undefined, t203632, uint32_t(6)); });
(void)({ const Value t203633[] = {P15_91855, Value(44.0), Value(72.0), TX(387), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7255, undefined, t203633, uint32_t(7)); });
(void)({ const Value t203634 = P15_91855; ({ const Value t203635[] = {({ const Value t203636[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx2_4025, undefined, t203636, uint32_t(5)); }), TX(8997)}; invoke(t203634, NM(127), SITE(134884), t203635, uint32_t(2)); }); });
(void)({ const Value t203637 = P15_91855; ({ const Value t203638[] = {TX(362), ({ const Value t203639[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx2_4025, undefined, t203639, uint32_t(5)); })}; invoke(t203637, NM(287), SITE(134885), t203638, uint32_t(2)); }); });
(void)({ const Value t203640 = P15_91855; ({ const Value t203641[] = {({ const Value t203642[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx2_4025, undefined, t203642, uint32_t(5)); }), TX(46)}; invoke(t203640, NM(127), SITE(134886), t203641, uint32_t(2)); }); });
(void)({ const Value t203643[] = {P15_91855, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_4040, undefined, t203643, uint32_t(4)); });
(void)({ const Value t203644 = P15_91855; ({ const Value t203645[] = {({ const Value t203646[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov2_4026, undefined, t203646, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t203644, NM(127), SITE(134887), t203645, uint32_t(3)); }); });
return undefined;
}
// function 121138
Value w15385(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91857 = c.fn->held_()[0];   
(void)({ const Value t203669 = P15_91857; ({ const Value t203670[] = {({ const Value t203671[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx2_4025, undefined, t203671, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t203669, NM(202), SITE(134892), t203670, uint32_t(2)); }); });
(void)({ const Value t203672 = P15_91857; ({ const Value t203673[] = {({ const Value t203674[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx2_4025, undefined, t203674, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t203672, NM(202), SITE(134893), t203673, uint32_t(3)); }); });
return undefined;
}
// first 121255
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91867 = c[0]; 
(void)({ const Value t203727 = P15_91867; ({ const Value t203728[] = {({ const Value t203729[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx2_4025, undefined, t203729, uint32_t(5)); }), TX(2619)}; invoke(t203727, NM(202), SITE(134906), t203728, uint32_t(2)); }); });
(void)({ const Value t203730 = P15_91867; ({ const Value t203731[] = {({ const Value t203732[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_4024, undefined, t203732, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t203730, NM(202), SITE(134907), t203731, uint32_t(2)); }); });
for (Walk t203733(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t203733.next();) { Value x_91868 = t203733.now();
(void)({ const Value t203734 = P15_91867; ({ const Value t203735[] = {glue({TX(260), x_91868, TX(9104), ({ const Value t203736[] = {Value((num(x_91868) * 0.3))}; call(G.N4_4022, undefined, t203736, uint32_t(1)); }), TX(9105)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t203734, NM(204), SITE(134908), t203735, uint32_t(4)); }); });
}
(void)({ const Value t203737 = P15_91867; ({ const Value t203738[] = {TX(9106), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t203737, NM(202), SITE(134909), t203738, uint32_t(2)); }); });
(void)({ const Value t203739 = P15_91867; ({ const Value t203740[] = {TX(9106), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t203739, NM(266), SITE(134910), t203740, uint32_t(4)); }); });
return undefined;
}
// lamps 122521
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92085 = c[0]; 
(void)({ const Value t205029 = P16_92085; ({ const Value t205030[] = {({ const Value t205031[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx2_4025, undefined, t205031, uint32_t(5)); }), TX(2581)}; invoke(t205029, NM(127), SITE(135287), t205030, uint32_t(2)); }); });
for (Walk t205032(listed({Value(82.0), Value(102.0)})); t205032.next();) { Value x_92086 = t205032.now();
(void)f4911(P16_92085, TX(212), x_92086, 122.0, 8.6, TX(363), undefined);
}
(void)({ const Value t205033 = P16_92085; ({ const Value t205034[] = {TX(1937), ({ const Value t205035[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx2_4025, undefined, t205035, uint32_t(5)); })}; invoke(t205033, NM(287), SITE(135288), t205034, uint32_t(2)); }); });
return undefined;
}
// back 122602
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92099 = c[0]; 
(void)({ const Value t205085 = P15_92099; ({ const Value t205086[] = {({ const Value t205087[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov2_4026, undefined, t205087, uint32_t(4)); }), Value(1.0), TX(2576), Value(0.5)}; invoke(t205085, NM(204), SITE(135304), t205086, uint32_t(4)); }); });
(void)({ const Value t205088 = P15_92099; ({ const Value t205089[] = {({ const Value t205090[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov2_4026, undefined, t205090, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t205088, NM(202), SITE(135305), t205089, uint32_t(2)); }); });
Value f3_92100 = ({ const Value t205091[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_4024, undefined, t205091, uint32_t(4)); });
(void)({ const Value t205092 = P15_92099; ({ const Value t205093[] = {f3_92100, TX(2603)}; invoke(t205092, NM(202), SITE(135306), t205093, uint32_t(2)); }); });
(void)({ const Value t205094 = P15_92099; ({ const Value t205095[] = {f3_92100, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t205094, NM(266), SITE(135307), t205095, uint32_t(4)); }); });
(void)({ const Value t205096 = P15_92099; ({ const Value t205097[] = {f3_92100, Value(0.8), TX(242), Value(0.7)}; invoke(t205096, NM(204), SITE(135308), t205097, uint32_t(4)); }); });
(void)({ const Value t205098 = P15_92099; ({ const Value t205099[] = {({ const Value t205100[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx2_4025, undefined, t205100, uint32_t(5)); }), TX(2602)}; invoke(t205098, NM(202), SITE(135309), t205099, uint32_t(2)); }); });
(void)({ const Value t205101 = P15_92099; ({ const Value t205102[] = {TX(9185), Value(6.0), TX(2632), Value(1.0)}; invoke(t205101, NM(570), SITE(135310), t205102, uint32_t(4)); }); });
(void)({ const Value t205103 = P15_92099; ({ const Value t205104[] = {TX(9185), Value(0.8), TX(242), Value(0.5)}; invoke(t205103, NM(570), SITE(135311), t205104, uint32_t(4)); }); });
(void)({ const Value t205105 = P15_92099; ({ const Value t205106[] = {TX(9186), Value(4.0), TX(2632), Value(1.0)}; invoke(t205105, NM(570), SITE(135312), t205106, uint32_t(4)); }); });
Value g_92101 = ({ const Value t205107[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_4024, undefined, t205107, uint32_t(4)); });
(void)({ const Value t205108 = P15_92099; ({ const Value t205109[] = {g_92101, TX(2602)}; invoke(t205108, NM(202), SITE(135313), t205109, uint32_t(2)); }); });
(void)({ const Value t205110 = P15_92099; ({ const Value t205111[] = {g_92101, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t205110, NM(266), SITE(135314), t205111, uint32_t(4)); }); });
(void)({ const Value t205112 = P15_92099; ({ const Value t205113[] = {g_92101, Value(0.8), TX(242), Value(0.7)}; invoke(t205112, NM(204), SITE(135315), t205113, uint32_t(4)); }); });
Value h4_92102 = ({ const Value t205114[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_4024, undefined, t205114, uint32_t(4)); });
(void)({ const Value t205115 = P15_92099; ({ const Value t205116[] = {h4_92102, TX(2603)}; invoke(t205115, NM(202), SITE(135316), t205116, uint32_t(2)); }); });
(void)({ const Value t205117 = P15_92099; ({ const Value t205118[] = {h4_92102, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t205117, NM(266), SITE(135317), t205118, uint32_t(4)); }); });
(void)({ const Value t205119 = P15_92099; ({ const Value t205120[] = {h4_92102, Value(0.8), TX(242), Value(0.7)}; invoke(t205119, NM(204), SITE(135318), t205120, uint32_t(4)); }); });
(void)({ const Value t205121[] = {P15_92099, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2602)}; call(G.rungs_4069, undefined, t205121, uint32_t(7)); });
(void)f4946(P15_92099, 98.0, made(SHAPE(2137), {TX(644), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// nose 122917
Value w15521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92171 = c[0]; 
{ double x_92172 = 14.0;
for (; (x_92172 < 116.0); (void)(x_92172 = (x_92172 + 25.0))) {
(void)({ const Value t205410 = P15_92171; ({ const Value t205411[] = {glue({TX(260), Value(x_92172), TX(9198), ({ const Value t205412[] = {Value((x_92172 * 1.07))}; call(G.N4_4022, undefined, t205412, uint32_t(1)); }), TX(9199)}), Value(3.0), TX(356), Value(0.8)}; invoke(t205410, NM(570), SITE(135408), t205411, uint32_t(4)); }); });
} }
(void)({ const Value t205413 = P15_92171; ({ const Value t205414[] = {({ const Value t205415[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4025, undefined, t205415, uint32_t(5)); }), TX(289)}; invoke(t205413, NM(202), SITE(135409), t205414, uint32_t(2)); }); });
return undefined;
}
// regolith 124221
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92433 = c[0]; Value w_92434 = c[1]; Value y_92435 = c[2]; Value h4_92436 = c[3]; 
Value d_92437 = glue({TX(260), Value((-num(w_92434))), TX(1), y_92435, TX(2599), Value(((-num(w_92434)) * 0.8)), TX(1), add(y_92435, Value((num(h4_92436) * 0.62))), TX(231), Value(((-num(w_92434)) * 0.42)), TX(1), add(y_92435, Value((num(h4_92436) * 0.8))), TX(231), Value(((-num(w_92434)) * 0.12)), TX(1), add(y_92435, h4_92436), TX(2599), Value((num(w_92434) * 0.2)), TX(1), add(y_92435, Value((num(h4_92436) * 1.02))), TX(231), Value((num(w_92434) * 0.52)), TX(1), add(y_92435, Value((num(h4_92436) * 0.78))), TX(231), Value((num(w_92434) * 0.7)), TX(1), add(y_92435, Value((num(h4_92436) * 0.52))), TX(2599), Value((num(w_92434) * 0.84)), TX(1), add(y_92435, Value((num(h4_92436) * 0.36))), TX(231), Value((num(w_92434) * 0.94)), TX(1), add(y_92435, Value((num(h4_92436) * 0.2))), TX(231), w_92434, TX(1), y_92435, TX(262)});
(void)({ const Value t207046 = P15_92433; ({ const Value t207047[] = {d_92437, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t207046, NM(202), SITE(136002), t207047, uint32_t(2)); }); });
(void)({ const Value t207048[] = {P15_92433, d_92437, Value(function(w15611, "", 0, {w_92434, y_92435, h4_92436, P15_92433}, 2))}; call(G.inside9_4032, undefined, t207048, uint32_t(3)); });
(void)({ const Value t207049 = P15_92433; ({ const Value t207050[] = {d_92437, y_92435, add(y_92435, h4_92436), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t207049, NM(266), SITE(136003), t207050, uint32_t(4)); }); });
return undefined;
}
// function 126933
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93116 = c[0]; 
Value a2_93117 = ({ const Value t212063[] = {s2_93116}; call(G.list2_4178, undefined, t212063, uint32_t(1)); }); Value m3_93118 = ({ const Value t212064[] = {a2_93117}; call(G.flip2_4180, undefined, t212064, uint32_t(1)); });
if (equal(element(element(m3_93118, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t212065 = m3_93118; invoke(t212065, NM(272), SITE(137709), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_93118, (num(lengthOf(m3_93118, SITE(137710))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t212066 = m3_93118; invoke(t212066, NM(223), SITE(137711), nullptr, uint32_t(0)); });
}
return ({ const Value t212067[] = {({ Arr* t212068 = array(2); spread(t212068, a2_93117); spread(t212068, m3_93118); Value{t212068}; }), Value(true)}; call(G.curve3_4179, undefined, t212067, uint32_t(2)); });
}
// m3 126974
Value f15758(Value b_93174, double t_93175, Value col_93170) { 
return ({ const Value t212126 = col_93170; ({ const Value t212127[] = {Value(function(w15759, "", 2, {b_93174, Value(t_93175)}, 2))}; invoke(t212126, NM(16), SITE(137724), t212127, uint32_t(1)); }); });
}
// bonnet 127482
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93345 = c[0]; 
Value b_93346 = ({ const Value t213157[] = {TX(10418)}; call(G.shut_4183, undefined, t213157, uint32_t(1)); });
(void)({ const Value t213158 = P15_93345; ({ const Value t213159[] = {b_93346, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t213158, NM(266), SITE(138081), t213159, uint32_t(4)); }); });
(void)({ const Value t213160 = P15_93345; ({ const Value t213161[] = {({ const Value t213162[] = {TX(10419)}; call(G.run4_4184, undefined, t213162, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t213160, NM(204), SITE(138082), t213161, uint32_t(4)); }); });
(void)({ const Value t213163 = P15_93345; ({ const Value t213164[] = {({ const Value t213165[] = {TX(10420)}; call(G.run4_4184, undefined, t213165, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213163, NM(204), SITE(138083), t213164, uint32_t(4)); }); });
(void)({ const Value t213166 = P15_93345; ({ const Value t213167[] = {({ const Value t213168[] = {TX(10421)}; call(G.run4_4184, undefined, t213168, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t213166, NM(204), SITE(138084), t213167, uint32_t(4)); }); });
for (Walk t213169(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t213169.next();) { Value y_93347 = t213169.now();
(void)({ const Value t213170 = P15_93345; ({ const Value t213171[] = {glue({TX(10422), y_93347, TX(10423)}), Value(0.45), TX(242), Value(0.8)}; invoke(t213170, NM(204), SITE(138085), t213171, uint32_t(4)); }); });
}
return undefined;
}
// draw 129507
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93753 = c[0]; 
Value o_93754 = ({ const Value t217119[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t217119, uint32_t(3)); });
(void)({ const Value t217120 = P15_93753; ({ const Value t217121[] = {o_93754, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t217120, NM(204), SITE(139407), t217121, uint32_t(4)); }); });
(void)({ const Value t217122 = P15_93753; ({ const Value t217123[] = {({ const Value t217124[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4234, undefined, t217124, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t217122, NM(204), SITE(139408), t217123, uint32_t(4)); }); });
(void)({ const Value t217125 = P15_93753; ({ const Value t217126[] = {({ const Value t217127[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4234, undefined, t217127, uint32_t(3)); }), Value(0.3), TX(46), Value(0.7)}; invoke(t217125, NM(204), SITE(139409), t217126, uint32_t(4)); }); });
(void)({ const Value t217128 = P15_93753; ({ const Value t217129[] = {TX(11156), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217128, NM(127), SITE(139410), t217129, uint32_t(2)); }); });
(void)({ const Value t217130 = P15_93753; ({ const Value t217131[] = {TX(11157), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t217130, NM(202), SITE(139411), t217131, uint32_t(2)); }); });
Value H6_93755 = TX(11158);
(void)({ const Value t217132 = P15_93753; ({ const Value t217133[] = {H6_93755, TX(2581)}; invoke(t217132, NM(202), SITE(139412), t217133, uint32_t(2)); }); });
(void)({ const Value t217134 = P15_93753; ({ const Value t217135[] = {H6_93755, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t217134, NM(266), SITE(139413), t217135, uint32_t(4)); }); });
(void)({ const Value t217136 = P15_93753; ({ const Value t217137[] = {H6_93755, Value(0.4), TX(242), Value(0.8)}; invoke(t217136, NM(204), SITE(139414), t217137, uint32_t(4)); }); });
(void)({ const Value t217138 = P15_93753; ({ const Value t217139[] = {({ const Value t217140[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_4235, undefined, t217140, uint32_t(5)); }), TX(46)}; invoke(t217138, NM(202), SITE(139415), t217139, uint32_t(2)); }); });
return undefined;
}
// front 130079
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93847 = c[0]; 
Value D10_93848 = ({ const Value t218061[] = {G.F24_4251}; call(G.sym_4232, undefined, t218061, uint32_t(1)); });
(void)({ const Value t218062 = P15_93847; ({ const Value t218063[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t218062, NM(719), SITE(139793), t218063, uint32_t(3)); }); });
(void)({ const Value t218064[] = {P15_93847, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4238, undefined, t218064, uint32_t(4)); });
(void)({ const Value t218065 = P15_93847; ({ const Value t218066[] = {D10_93848}; invoke(t218065, NM(202), SITE(139794), t218066, uint32_t(1)); }); });
(void)({ const Value t218067[] = {P15_93847, D10_93848, Value(89.0), Value(35.0), Value(131.4)}; call(G.round12_4236, undefined, t218067, uint32_t(5)); });
Value W9_93849 = TX(11386);
(void)({ const Value t218068[] = {P15_93847, W9_93849, TX(11387), Value(93.0), Value(125.0)}; call(G.pane7_4239, undefined, t218068, uint32_t(5)); });
(void)({ const Value t218069 = P15_93847; ({ const Value t218070[] = {W9_93849, Value(1.0), TX(2619), Value(0.95)}; invoke(t218069, NM(204), SITE(139795), t218070, uint32_t(4)); }); });
(void)({ const Value t218071 = P15_93847; ({ const Value t218072[] = {W9_93849, Value(0.3), TX(2576), Value(0.4)}; invoke(t218071, NM(204), SITE(139796), t218072, uint32_t(4)); }); });
(void)({ const Value t218073 = P15_93847; ({ const Value t218074[] = {TX(11388), Value(0.8), TX(2619), Value(0.9)}; invoke(t218073, NM(204), SITE(139797), t218074, uint32_t(4)); }); });
(void)({ const Value t218075 = P15_93847; ({ const Value t218076[] = {TX(11389), Value(0.8), TX(2619), Value(0.9)}; invoke(t218075, NM(204), SITE(139798), t218076, uint32_t(4)); }); });
Value N8_93850 = TX(11390);
(void)({ const Value t218077 = P15_93847; ({ const Value t218078[] = {N8_93850, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.75)}), listed({Value(0.4), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.25)})})}; invoke(t218077, NM(266), SITE(139799), t218078, uint32_t(4)); }); });
(void)({ const Value t218079 = P15_93847; ({ const Value t218080[] = {TX(11391), Value(0.5), TX(2576), Value(0.85)}; invoke(t218079, NM(570), SITE(139800), t218080, uint32_t(4)); }); });
(void)({ const Value t218081 = P15_93847; ({ const Value t218082[] = {TX(11392), Value(0.6), TX(356), Value(0.4)}; invoke(t218081, NM(204), SITE(139801), t218082, uint32_t(4)); }); });
(void)({ const Value t218083 = P15_93847; ({ const Value t218084[] = {TX(11393), Value(1.4), TX(356), Value(0.22)}; invoke(t218083, NM(570), SITE(139802), t218084, uint32_t(4)); }); });

(void)({ const Value t218085 = P15_93847; ({ const Value t218086[] = {f15887((-0.2)), TX(363)}; invoke(t218085, NM(202), SITE(139803), t218086, uint32_t(2)); }); });
(void)({ const Value t218087 = P15_93847; ({ const Value t218088[] = {f15887((-0.3)), Value(0.4), TX(2576), Value(0.8)}; invoke(t218087, NM(204), SITE(139804), t218088, uint32_t(4)); }); });
(void)({ const Value t218089 = P15_93847; ({ const Value t218090[] = {f15887(1.3), TX(387)}; invoke(t218089, NM(202), SITE(139805), t218090, uint32_t(2)); }); });
(void)({ const Value t218091 = P15_93847; ({ const Value t218092[] = {f15887(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t218091, NM(266), SITE(139806), t218092, uint32_t(4)); }); });
Value q2_93852 = ({ const Value t218093[] = {TX(11394)}; call(G.sym_4232, undefined, t218093, uint32_t(1)); });
(void)({ const Value t218094 = P15_93847; ({ const Value t218095[] = {q2_93852, TX(242)}; invoke(t218094, NM(202), SITE(139807), t218095, uint32_t(2)); }); });
(void)({ const Value t218096 = P15_93847; ({ const Value t218097[] = {q2_93852, Value(0.5), TX(2603), Value(0.8)}; invoke(t218096, NM(204), SITE(139808), t218097, uint32_t(4)); }); });
{ double x_93856 = 1.6;
for (; (x_93856 < 56.0); (void)(x_93856 = (x_93856 + 2.4))) {
(void)({ const Value t218099 = P15_93847; ({ const Value t218100[] = {glue({TX(260), Value(x_93856), TX(1), Value(((x_93856 > 47.0) ? (59.4 + ((x_93856 - 47.0) * 0.45)) : 58.9)), TX(241), Value(x_93856), TX(1), Value((76.6 - (x_93856 * 0.035)))}), Value(0.28), TX(2603), Value(0.5)}; invoke(t218099, NM(570), SITE(139809), t218100, uint32_t(4)); }); });
} }
{ double y_93857 = 60.4;
for (; (y_93857 < 75.0); (void)(y_93857 = (y_93857 + 2.1))) {
(void)({ const Value t218102 = P15_93847; ({ const Value t218103[] = {glue({TX(260), Value((-(51.0 + ((y_93857 - 60.0) * 0.5)))), TX(1), Value(y_93857), TX(241), Value((51.0 + ((y_93857 - 60.0) * 0.5))), TX(1), Value(y_93857)}), Value(0.28), TX(2603), Value(0.5)}; invoke(t218102, NM(204), SITE(139810), t218103, uint32_t(4)); }); });
} }
(void)({ const Value t218104 = P15_93847; ({ const Value t218105[] = {TX(11395), TX(2619)}; invoke(t218104, NM(127), SITE(139811), t218105, uint32_t(2)); }); });
Value C6_93853 = ({ const Value t218106[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_4235, undefined, t218106, uint32_t(5)); });
(void)({ const Value t218107 = P15_93847; ({ const Value t218108[] = {C6_93853, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t218107, NM(202), SITE(139812), t218108, uint32_t(2)); }); });
(void)({ const Value t218109 = P15_93847; ({ const Value t218110[] = {C6_93853, Value(0.8), TX(363), Value(0.95)}; invoke(t218109, NM(204), SITE(139813), t218110, uint32_t(4)); }); });
(void)({ const Value t218111 = P15_93847; ({ const Value t218112[] = {({ const Value t218113[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4235, undefined, t218113, uint32_t(5)); }), TX(242)}; invoke(t218111, NM(202), SITE(139814), t218112, uint32_t(2)); }); });
(void)({ const Value t218114 = P15_93847; ({ const Value t218115[] = {({ const Value t218116[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4235, undefined, t218116, uint32_t(5)); }), Value(0.4), TX(2619), Value(0.8)}; invoke(t218114, NM(204), SITE(139815), t218115, uint32_t(4)); }); });
(void)({ const Value t218117 = P15_93847; ({ const Value t218118[] = {({ const Value t218119[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_4234, undefined, t218119, uint32_t(3)); }), TX(242)}; invoke(t218117, NM(127), SITE(139816), t218118, uint32_t(2)); }); });
(void)({ const Value t218120 = P15_93847; ({ const Value t218121[] = {({ const Value t218122[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_4234, undefined, t218122, uint32_t(3)); }), TX(363)}; invoke(t218120, NM(127), SITE(139817), t218121, uint32_t(2)); }); });
(void)({ const Value t218123 = P15_93847; ({ const Value t218124[] = {TX(8999), ({ const Value t218125[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_4234, undefined, t218125, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t218123, NM(287), SITE(139818), t218124, uint32_t(3)); }); });
{ double x_93858 = 43.0;
for (; (x_93858 < 52.0); (void)(x_93858 = (x_93858 + 1.6))) {
(void)({ const Value t218127 = P15_93847; ({ const Value t218128[] = {glue({TX(260), Value(x_93858), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_93858 - 47.0), 2.0))))), TX(241), Value(x_93858), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_93858 - 47.0), 2.0)))))}), Value(0.25), TX(2603), Value(0.6)}; invoke(t218127, NM(570), SITE(139819), t218128, uint32_t(4)); }); });
} }
(void)({ const Value t218129 = P15_93847; ({ const Value t218130[] = {({ const Value t218131[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_4234, undefined, t218131, uint32_t(4)); }), TX(356), Value(0.6)}; invoke(t218129, NM(127), SITE(139820), t218130, uint32_t(3)); }); });
(void)({ const Value t218132 = P15_93847; ({ const Value t218133[] = {({ const Value t218134[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_4234, undefined, t218134, uint32_t(4)); }), TX(242), Value(0.85)}; invoke(t218132, NM(127), SITE(139821), t218133, uint32_t(3)); }); });
(void)({ const Value t218135 = P15_93847; ({ const Value t218136[] = {({ const Value t218137[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4234, undefined, t218137, uint32_t(3)); }), TX(363)}; invoke(t218135, NM(127), SITE(139822), t218136, uint32_t(2)); }); });
(void)({ const Value t218138 = P15_93847; ({ const Value t218139[] = {({ const Value t218140[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4234, undefined, t218140, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t218138, NM(570), SITE(139823), t218139, uint32_t(4)); }); });
(void)({ const Value t218141 = P15_93847; ({ const Value t218142[] = {({ const Value t218143[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_4234, undefined, t218143, uint32_t(3)); }), TX(2603)}; invoke(t218141, NM(127), SITE(139824), t218142, uint32_t(2)); }); });
(void)({ const Value t218144 = P15_93847; ({ const Value t218145[] = {TX(212), ({ const Value t218146[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_4234, undefined, t218146, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t218144, NM(287), SITE(139825), t218145, uint32_t(3)); }); });
{ double x_93859 = 70.6;
for (; (x_93859 < 83.0); (void)(x_93859 = (x_93859 + 2.0))) {
(void)({ const Value t218148 = P15_93847; ({ const Value t218149[] = {glue({TX(260), Value(x_93859), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_93859 - 76.2), 2.0))))), TX(241), Value(x_93859), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_93859 - 76.2), 2.0)))))}), Value(0.25), TX(2603), Value(0.55)}; invoke(t218148, NM(570), SITE(139826), t218149, uint32_t(4)); }); });
} }
(void)({ const Value t218150 = P15_93847; ({ const Value t218151[] = {TX(11396), Value(0.5), TX(356), Value(0.5)}; invoke(t218150, NM(570), SITE(139827), t218151, uint32_t(4)); }); });
(void)({ const Value t218152 = P15_93847; ({ const Value t218153[] = {({ const Value t218154[] = {TX(11397)}; call(G.sym_4232, undefined, t218154, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t218152, NM(266), SITE(139828), t218153, uint32_t(4)); }); });
(void)({ const Value t218155 = P15_93847; ({ const Value t218156[] = {({ const Value t218157[] = {TX(11398)}; call(G.sym_4232, undefined, t218157, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t218155, NM(202), SITE(139829), t218156, uint32_t(3)); }); });
(void)({ const Value t218158 = P15_93847; ({ const Value t218159[] = {({ const Value t218160[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_4234, undefined, t218160, uint32_t(4)); }), TX(242)}; invoke(t218158, NM(127), SITE(139830), t218159, uint32_t(2)); }); });
(void)({ const Value t218161 = P15_93847; ({ const Value t218162[] = {TX(1937), ({ const Value t218163[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_4234, undefined, t218163, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t218161, NM(287), SITE(139831), t218162, uint32_t(3)); }); });
(void)({ const Value t218164 = P15_93847; ({ const Value t218165[] = {TX(11399), TX(2581)}; invoke(t218164, NM(127), SITE(139832), t218165, uint32_t(2)); }); });
(void)({ const Value t218166 = P15_93847; ({ const Value t218167[] = {TX(11400), Value(0.5), TX(2603), Value(0.8)}; invoke(t218166, NM(570), SITE(139833), t218167, uint32_t(4)); }); });
Value M7_93854 = ({ const Value t218168[] = {TX(11401)}; call(G.sym_4232, undefined, t218168, uint32_t(1)); });
(void)({ const Value t218169 = P15_93847; ({ const Value t218170[] = {M7_93854, TX(363)}; invoke(t218169, NM(202), SITE(139834), t218170, uint32_t(2)); }); });
(void)({ const Value t218171 = P15_93847; ({ const Value t218172[] = {M7_93854, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2576), Value(0.7)}), listed({Value(0.14), TX(2603), Value(0.5)}), listed({Value(0.3), TX(263), Value(0.4)}), listed({Value(0.42), TX(2576), Value(0.35)}), listed({Value(0.52), TX(263), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t218171, NM(266), SITE(139835), t218172, uint32_t(4)); }); });
(void)({ const Value t218173 = P15_93847; ({ const Value t218174[] = {M7_93854, Value(0.4), TX(2576), Value(0.8)}; invoke(t218173, NM(204), SITE(139836), t218174, uint32_t(4)); }); });
(void)({ const Value t218175 = P15_93847; ({ const Value t218176[] = {TX(11402), Value(0.4), TX(263), Value(0.8)}; invoke(t218175, NM(570), SITE(139837), t218176, uint32_t(4)); }); });
return undefined;
}
// dash 130592
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93956 = c[0]; 
(void)({ const Value t218938 = P15_93956; ({ const Value t218939[] = {TX(11589), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t218938, NM(202), SITE(140149), t218939, uint32_t(2)); }); });
(void)({ const Value t218940 = P15_93956; ({ const Value t218941[] = {TX(11590), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t218940, NM(266), SITE(140150), t218941, uint32_t(4)); }); });
Value H6_93957 = TX(11591);
(void)({ const Value t218942 = P15_93956; ({ const Value t218943[] = {H6_93957, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t218942, NM(202), SITE(140151), t218943, uint32_t(2)); }); });
(void)({ const Value t218944 = P15_93956; ({ const Value t218945[] = {H6_93957, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t218944, NM(266), SITE(140152), t218945, uint32_t(4)); }); });
(void)({ const Value t218946 = P15_93956; ({ const Value t218947[] = {H6_93957, Value(0.4), TX(242), Value(0.7)}; invoke(t218946, NM(204), SITE(140153), t218947, uint32_t(4)); }); });
(void)({ const Value t218948 = P15_93956; ({ const Value t218949[] = {TX(11592), TX(242)}; invoke(t218948, NM(202), SITE(140154), t218949, uint32_t(2)); }); });
(void)({ const Value t218950 = P15_93956; ({ const Value t218951[] = {TX(11593), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t218950, NM(204), SITE(140155), t218951, uint32_t(4)); }); });
(void)({ const Value t218952 = P15_93956; ({ const Value t218953[] = {({ const Value t218954[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4234, undefined, t218954, uint32_t(3)); }), TX(46)}; invoke(t218952, NM(202), SITE(140156), t218953, uint32_t(2)); }); });
(void)({ const Value t218955 = P15_93956; ({ const Value t218956[] = {({ const Value t218957[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4234, undefined, t218957, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t218955, NM(204), SITE(140157), t218956, uint32_t(4)); }); });
for (Walk t218958(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t218958.next();) { const Value t218959 = listOf(t218958.now()); Value x_93958 = element(t218959, 0.0); Value y_93959 = element(t218959, 1.0); Value r_93960 = element(t218959, 2.0);
{
(void)({ const Value t218960 = P15_93956; ({ const Value t218961[] = {({ const Value t218962[] = {x_93958, y_93959, r_93960}; call(G.ell_4234, undefined, t218962, uint32_t(3)); }), TX(242)}; invoke(t218960, NM(202), SITE(140158), t218961, uint32_t(2)); }); });
(void)({ const Value t218963 = P15_93956; ({ const Value t218964[] = {({ const Value t218965[] = {x_93958, y_93959, r_93960}; call(G.ell_4234, undefined, t218965, uint32_t(3)); }), Value(0.35), TX(2603), Value(0.8)}; invoke(t218963, NM(204), SITE(140159), t218964, uint32_t(4)); }); });
(void)({ const Value t218966 = P15_93956; ({ const Value t218967[] = {glue({TX(260), x_93958, TX(1), y_93959, TX(2578), Value((num(r_93960) - 0.5))}), Value(0.4), TX(2619), Value(0.7)}; invoke(t218966, NM(204), SITE(140160), t218967, uint32_t(4)); }); });
}
}
for (Walk t218968(listed({Value((-19.4)), Value((-21.4))})); t218968.next();) { Value y_93961 = t218968.now();
(void)({ const Value t218969 = P15_93956; ({ const Value t218970[] = {({ const Value t218971[] = {Value((-24.0)), y_93961, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_4235, undefined, t218971, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218969, NM(202), SITE(140161), t218970, uint32_t(3)); }); });
}
(void)({ const Value t218972[] = {P15_93956, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_4261, undefined, t218972, uint32_t(6)); });
(void)({ const Value t218973 = P15_93956; ({ const Value t218974[] = {TX(11594), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t218973, NM(202), SITE(140162), t218974, uint32_t(2)); }); });
(void)({ const Value t218975 = P15_93956; ({ const Value t218976[] = {TX(11595), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t218975, NM(204), SITE(140163), t218976, uint32_t(4)); }); });
(void)({ const Value t218977[] = {P15_93956, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4261, undefined, t218977, uint32_t(6)); });
(void)({ const Value t218978[] = {P15_93956, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4261, undefined, t218978, uint32_t(6)); });
(void)({ const Value t218979 = P15_93956; ({ const Value t218980[] = {({ const Value t218981[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_4235, undefined, t218981, uint32_t(5)); }), TX(242)}; invoke(t218979, NM(202), SITE(140164), t218980, uint32_t(2)); }); });
(void)({ const Value t218982 = P15_93956; ({ const Value t218983[] = {TX(11596), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t218982, NM(204), SITE(140165), t218983, uint32_t(4)); }); });
(void)({ const Value t218984 = P15_93956; ({ const Value t218985[] = {TX(11597), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t218984, NM(204), SITE(140166), t218985, uint32_t(4)); }); });
for (Walk t218986(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t218986.next();) { Value x_93962 = t218986.now();
(void)({ const Value t218987 = P15_93956; ({ const Value t218988[] = {({ const Value t218989[] = {x_93962, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_4235, undefined, t218989, uint32_t(5)); }), TX(2581)}; invoke(t218987, NM(202), SITE(140167), t218988, uint32_t(2)); }); });
}
(void)({ const Value t218990 = P15_93956; ({ const Value t218991[] = {({ const Value t218992[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4235, undefined, t218992, uint32_t(5)); }), TX(242)}; invoke(t218990, NM(202), SITE(140168), t218991, uint32_t(2)); }); });
(void)({ const Value t218993 = P15_93956; ({ const Value t218994[] = {({ const Value t218995[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4235, undefined, t218995, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t218993, NM(202), SITE(140169), t218994, uint32_t(3)); }); });
for (Walk t218996(listed({Value(36.0), Value(58.0)})); t218996.next();) { Value x_93963 = t218996.now();
(void)({ const Value t218997 = P15_93956; ({ const Value t218998[] = {({ const Value t218999[] = {x_93963, Value((-45.0)), Value(1.8)}; call(G.ell_4234, undefined, t218999, uint32_t(3)); }), TX(2581)}; invoke(t218997, NM(202), SITE(140170), t218998, uint32_t(2)); }); });
}
for (Walk t219000(listed({Value(36.0), Value(58.0)})); t219000.next();) { Value x_93964 = t219000.now();
(void)({ const Value t219001 = P15_93956; ({ const Value t219002[] = {({ const Value t219003[] = {x_93964, Value((-45.0)), Value(1.8)}; call(G.ell_4234, undefined, t219003, uint32_t(3)); }), Value(0.35), TX(2603), Value(0.8)}; invoke(t219001, NM(204), SITE(140171), t219002, uint32_t(4)); }); });
}
(void)({ const Value t219004 = P15_93956; ({ const Value t219005[] = {({ const Value t219006[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4235, undefined, t219006, uint32_t(5)); }), TX(242)}; invoke(t219004, NM(202), SITE(140172), t219005, uint32_t(2)); }); });
(void)({ const Value t219007 = P15_93956; ({ const Value t219008[] = {TX(11598), Value(0.6), TX(2603), Value(0.8)}; invoke(t219007, NM(204), SITE(140173), t219008, uint32_t(4)); }); });
(void)({ const Value t219009 = P15_93956; ({ const Value t219010[] = {TX(11599), Value(0.5), TX(242), Value(0.6)}; invoke(t219009, NM(204), SITE(140174), t219010, uint32_t(4)); }); });
(void)({ const Value t219011[] = {P15_93956, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_4240, undefined, t219011, uint32_t(5)); });
return undefined;
}
// draw 130627
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93965 = c[0]; 
(void)({ const Value t219012 = P15_93965; ({ const Value t219013[] = {({ const Value t219014[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t219014, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t219012, NM(204), SITE(140175), t219013, uint32_t(4)); }); });
(void)({ const Value t219015 = P15_93965; ({ const Value t219016[] = {({ const Value t219017[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4234, undefined, t219017, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t219015, NM(204), SITE(140176), t219016, uint32_t(4)); }); });
Value H6_93966 = TX(11600);
(void)({ const Value t219018 = P15_93965; ({ const Value t219019[] = {H6_93966, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t219018, NM(202), SITE(140177), t219019, uint32_t(2)); }); });
(void)({ const Value t219020 = P15_93965; ({ const Value t219021[] = {H6_93966, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t219020, NM(266), SITE(140178), t219021, uint32_t(4)); }); });
(void)({ const Value t219022 = P15_93965; ({ const Value t219023[] = {H6_93966, Value(0.4), TX(242), Value(0.7)}; invoke(t219022, NM(204), SITE(140179), t219023, uint32_t(4)); }); });
(void)({ const Value t219024 = P15_93965; ({ const Value t219025[] = {({ const Value t219026[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_4235, undefined, t219026, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t219024, NM(204), SITE(140180), t219025, uint32_t(4)); }); });
(void)({ const Value t219027 = P15_93965; ({ const Value t219028[] = {({ const Value t219029[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_4234, undefined, t219029, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t219027, NM(202), SITE(140181), t219028, uint32_t(2)); }); });
return undefined;
}
// dash 130775
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94017 = c[0]; 
Value H6_94018 = TX(11661);
(void)({ const Value t219254 = P15_94017; ({ const Value t219255[] = {H6_94018, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t219254, NM(202), SITE(140284), t219255, uint32_t(2)); }); });
(void)({ const Value t219256 = P15_94017; ({ const Value t219257[] = {H6_94018, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t219256, NM(266), SITE(140285), t219257, uint32_t(4)); }); });
(void)({ const Value t219258 = P15_94017; ({ const Value t219259[] = {TX(11662), Value(0.4), TX(242), Value(0.8)}; invoke(t219258, NM(204), SITE(140286), t219259, uint32_t(4)); }); });
Value F7_94019 = TX(11663);
(void)({ const Value t219260 = P15_94017; ({ const Value t219261[] = {F7_94019, TX(242)}; invoke(t219260, NM(202), SITE(140287), t219261, uint32_t(2)); }); });
(void)({ const Value t219262 = P15_94017; ({ const Value t219263[] = {F7_94019, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t219262, NM(204), SITE(140288), t219263, uint32_t(4)); }); });
for (Walk t219264(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(46)})})); t219264.next();) { const Value t219265 = listOf(t219264.now()); Value y_94021 = element(t219265, 0.0); Value c2_94022 = element(t219265, 1.0);
{
(void)({ const Value t219266 = P15_94017; ({ const Value t219267[] = {({ const Value t219268[] = {Value((-14.0)), y_94021, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_4235, undefined, t219268, uint32_t(5)); }), TX(2581)}; invoke(t219266, NM(202), SITE(140289), t219267, uint32_t(2)); }); });
(void)({ const Value t219269 = P15_94017; ({ const Value t219270[] = {({ const Value t219271[] = {Value((-14.0)), y_94021, Value(0.8)}; call(G.ell_4234, undefined, t219271, uint32_t(3)); }), c2_94022}; invoke(t219269, NM(202), SITE(140290), t219270, uint32_t(2)); }); });
}
}
for (Walk t219272(listed({Value((-22.0)), Value((-26.0))})); t219272.next();) { Value y_94023 = t219272.now();
{
(void)({ const Value t219273 = P15_94017; ({ const Value t219274[] = {({ const Value t219275[] = {Value(14.0), y_94023, Value(1.1)}; call(G.ell_4234, undefined, t219275, uint32_t(3)); }), TX(46)}; invoke(t219273, NM(202), SITE(140291), t219274, uint32_t(2)); }); });
(void)({ const Value t219276 = P15_94017; ({ const Value t219277[] = {({ const Value t219278[] = {Value(14.0), y_94023, Value(1.1)}; call(G.ell_4234, undefined, t219278, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t219276, NM(204), SITE(140292), t219277, uint32_t(4)); }); });
}
}
Value Q6_94020 = TX(11664);
(void)({ const Value t219279 = P15_94017; ({ const Value t219280[] = {Q6_94020, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t219279, NM(202), SITE(140293), t219280, uint32_t(2)); }); });
(void)({ const Value t219281 = P15_94017; ({ const Value t219282[] = {Q6_94020, Value(0.6), TX(242), Value(0.8)}; invoke(t219281, NM(204), SITE(140294), t219282, uint32_t(4)); }); });
(void)({ const Value t219283 = P15_94017; ({ const Value t219284[] = {({ const Value t219285[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_4235, undefined, t219285, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t219283, NM(202), SITE(140295), t219284, uint32_t(2)); }); });
{ double i_94024 = 0.0;
for (; (i_94024 < 5.0); (i_94024 = (i_94024 + 1.0))) {
{
(void)({ const Value t219287 = P15_94017; ({ const Value t219288[] = {({ const Value t219289[] = {Value((-56.2)), Value(((-26.4) - (i_94024 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4235, undefined, t219289, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t219287, NM(202), SITE(140296), t219288, uint32_t(2)); }); });
(void)({ const Value t219290 = P15_94017; ({ const Value t219291[] = {({ const Value t219292[] = {Value((-53.8)), Value(((-26.4) - (i_94024 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4235, undefined, t219292, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t219290, NM(202), SITE(140297), t219291, uint32_t(2)); }); });
}
} }
for (Walk t219293(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t219293.next();) { Value x_94025 = t219293.now();
for (Walk t219294(listed({Value((-26.6)), Value((-30.6))})); t219294.next();) { Value y_94026 = t219294.now();
{
(void)({ const Value t219295 = P15_94017; ({ const Value t219296[] = {({ const Value t219297[] = {x_94025, y_94026, Value(1.0)}; call(G.ell_4234, undefined, t219297, uint32_t(3)); }), TX(242)}; invoke(t219295, NM(202), SITE(140298), t219296, uint32_t(2)); }); });
(void)({ const Value t219298 = P15_94017; ({ const Value t219299[] = {glue({TX(260), x_94025, TX(1), y_94026, TX(11665)}), Value(0.6), TX(2619), Value(0.9)}; invoke(t219298, NM(204), SITE(140299), t219299, uint32_t(4)); }); });
}
}
}
for (Walk t219300(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t219300.next();) { const Value t219301 = listOf(t219300.now()); Value x_94027 = element(t219301, 0.0); Value y_94028 = element(t219301, 1.0);
{
(void)({ const Value t219302 = P15_94017; ({ const Value t219303[] = {({ const Value t219304[] = {x_94027, y_94028, Value(1.9)}; call(G.ell_4234, undefined, t219304, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t219302, NM(202), SITE(140300), t219303, uint32_t(2)); }); });
(void)({ const Value t219305 = P15_94017; ({ const Value t219306[] = {({ const Value t219307[] = {x_94027, y_94028, Value(1.2)}; call(G.ell_4234, undefined, t219307, uint32_t(3)); }), TX(242)}; invoke(t219305, NM(202), SITE(140301), t219306, uint32_t(2)); }); });
}
}
(void)({ const Value t219308 = P15_94017; ({ const Value t219309[] = {({ const Value t219310[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_4234, undefined, t219310, uint32_t(3)); }), TX(46)}; invoke(t219308, NM(202), SITE(140302), t219309, uint32_t(2)); }); });
(void)({ const Value t219311 = P15_94017; ({ const Value t219312[] = {({ const Value t219313[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_4235, undefined, t219313, uint32_t(5)); }), TX(46)}; invoke(t219311, NM(202), SITE(140303), t219312, uint32_t(2)); }); });
(void)({ const Value t219314 = P15_94017; ({ const Value t219315[] = {({ const Value t219316[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_4235, undefined, t219316, uint32_t(5)); }), TX(46)}; invoke(t219314, NM(202), SITE(140304), t219315, uint32_t(2)); }); });
(void)({ const Value t219317 = P15_94017; ({ const Value t219318[] = {({ const Value t219319[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_4234, undefined, t219319, uint32_t(3)); }), TX(46)}; invoke(t219317, NM(202), SITE(140305), t219318, uint32_t(2)); }); });
(void)({ const Value t219320 = P15_94017; ({ const Value t219321[] = {TX(11666), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t219320, NM(202), SITE(140306), t219321, uint32_t(2)); }); });
(void)({ const Value t219322 = P15_94017; ({ const Value t219323[] = {TX(11667), Value(1.6), TX(2619), Value(0.9)}; invoke(t219322, NM(204), SITE(140307), t219323, uint32_t(4)); }); });
(void)({ const Value t219324 = P15_94017; ({ const Value t219325[] = {({ const Value t219326[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_4235, undefined, t219326, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t219324, NM(202), SITE(140308), t219325, uint32_t(2)); }); });
(void)({ const Value t219327[] = {P15_94017, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_4240, undefined, t219327, uint32_t(5)); });
return undefined;
}
// one7 130874
Value w15932(const Call& c) { (void)c;     Value P15_94096 = c[0]; Value kind3_94097 = c[1]; Value d_94098 = c[2]; Value col_94099 = c[3]; Value t219426 = c[4]; if (t219426.undef()) t219426 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_94100 = t219426; 
Value v_94101 = (equal(get(get(P15_94096, NM(143), SITE(140349)), NM(225), SITE(140350)), TX(9000)) ? Value(1.0) : ({ const Value t219430 = ({ Value t219428; t219428 = ({ const Value t219429 = get(get(P15_94096, NM(143), SITE(140347)), NM(225), SITE(140348)); if (t219429.none()) goto L219427; element(t219429, kind3_94097); }); L219427: t219428; }); truthy(t219430) ? t219430 : Value(0.0); }));
(void)({ const Value t219431 = P15_94096; ({ const Value t219432[] = {d_94098, col_94099}; invoke(t219431, NM(202), SITE(140351), t219432, uint32_t(2)); }); });
(void)({ const Value t219433 = P15_94096; ({ const Value t219434[] = {d_94098, Value(0.35), TX(242), Value(0.55)}; invoke(t219433, NM(204), SITE(140352), t219434, uint32_t(4)); }); });
if (less(v_94101, Value(0.01), 1)) {
{
(void)({ const Value t219435 = P15_94096; ({ const Value t219436[] = {d_94098, glow4_94100, v_94101}; invoke(t219435, NM(202), SITE(140353), t219436, uint32_t(3)); }); });
(void)({ const Value t219437 = P15_94096; ({ const Value t219438[] = {d_94098, TX(263), Value((0.3 * num(v_94101)))}; invoke(t219437, NM(202), SITE(140354), t219438, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 131372
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94208 = c[0]; 
(void)({ const Value t220327[] = {P15_94208, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_4277, undefined, t220327, uint32_t(5)); });
(void)({ const Value t220328 = P15_94208; ({ const Value t220329[] = {TX(11857), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t220328, NM(570), SITE(140691), t220329, uint32_t(4)); }); });
(void)({ const Value t220330 = P15_94208; ({ const Value t220331[] = {TX(11858), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t220330, NM(570), SITE(140692), t220331, uint32_t(4)); }); });
(void)({ const Value t220332 = P15_94208; ({ const Value t220333[] = {TX(11859), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220332, NM(127), SITE(140693), t220333, uint32_t(2)); }); });
(void)({ const Value t220334 = P15_94208; ({ const Value t220335[] = {TX(11860), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t220334, NM(570), SITE(140694), t220335, uint32_t(4)); }); });
(void)({ const Value t220336 = P15_94208; ({ const Value t220337[] = {TX(11861), Value(0.4), TX(242), Value(0.9)}; invoke(t220336, NM(570), SITE(140695), t220337, uint32_t(4)); }); });
(void)({ const Value t220338 = P15_94208; ({ const Value t220339[] = {TX(11862), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220338, NM(202), SITE(140696), t220339, uint32_t(2)); }); });
Value h4_94209 = TX(11863);
(void)({ const Value t220340 = P15_94208; ({ const Value t220341[] = {h4_94209, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t220340, NM(266), SITE(140697), t220341, uint32_t(4)); }); });
(void)({ const Value t220342 = P15_94208; ({ const Value t220343[] = {h4_94209, Value(0.4), TX(242), Value(0.9)}; invoke(t220342, NM(204), SITE(140698), t220343, uint32_t(4)); }); });
(void)({ const Value t220344 = P15_94208; ({ const Value t220345[] = {({ const Value t220346[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_4267, undefined, t220346, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220344, NM(202), SITE(140699), t220345, uint32_t(2)); }); });
(void)({ const Value t220347 = P15_94208; ({ const Value t220348[] = {({ const Value t220349[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_4267, undefined, t220349, uint32_t(3)); }), TX(2602)}; invoke(t220347, NM(202), SITE(140700), t220348, uint32_t(2)); }); });
(void)({ const Value t220350 = P15_94208; ({ const Value t220351[] = {({ const Value t220352[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_4267, undefined, t220352, uint32_t(3)); }), TX(242)}; invoke(t220350, NM(202), SITE(140701), t220351, uint32_t(2)); }); });
return undefined;
}
// front 132116
Value w15981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94370 = c[0]; 
(void)({ const Value t221599 = P15_94370; ({ const Value t221600[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t221599, NM(719), SITE(141184), t221600, uint32_t(3)); }); });
(void)({ const Value t221601 = P15_94370; ({ const Value t221602[] = {TX(12095), TX(242)}; invoke(t221601, NM(202), SITE(141185), t221602, uint32_t(2)); }); });
(void)({ const Value t221603 = P15_94370; ({ const Value t221604[] = {TX(12096), TX(356)}; invoke(t221603, NM(127), SITE(141186), t221604, uint32_t(2)); }); });
Value O2_94371 = ({ const Value t221605[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_4264, undefined, t221605, uint32_t(1)); });
(void)({ const Value t221606[] = {P15_94370, O2_94371, Value(86.0), Value(134.2), made(SHAPE(2146), {Value(0.28)})}; call(G.shell3_4268, undefined, t221606, uint32_t(5)); });
(void)({ const Value t221607[] = {P15_94370, ({ const Value t221608[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_4264, undefined, t221608, uint32_t(1)); }), ({ const Value t221609[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4264, undefined, t221609, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane8_4269, undefined, t221607, uint32_t(5)); });
(void)({ const Value t221610 = P15_94370; ({ const Value t221611[] = {TX(12097), Value(1.0), TX(242)}; invoke(t221610, NM(204), SITE(141187), t221611, uint32_t(3)); }); });
(void)({ const Value t221612 = P15_94370; ({ const Value t221613[] = {({ const Value t221614[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_4264, undefined, t221614, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.5), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t221612, NM(266), SITE(141188), t221613, uint32_t(4)); }); });
(void)({ const Value t221615 = P15_94370; ({ const Value t221616[] = {TX(12098), Value(0.5), TX(2576), Value(0.8)}; invoke(t221615, NM(570), SITE(141189), t221616, uint32_t(4)); }); });
(void)({ const Value t221617 = P15_94370; ({ const Value t221618[] = {TX(12099), Value(0.6), TX(289), Value(0.6)}; invoke(t221617, NM(570), SITE(141190), t221618, uint32_t(4)); }); });
(void)({ const Value t221619 = P15_94370; ({ const Value t221620[] = {TX(12100), Value(0.4), TX(2576), Value(0.5)}; invoke(t221619, NM(570), SITE(141191), t221620, uint32_t(4)); }); });
(void)({ const Value t221621[] = {P15_94370, TX(12101), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.3)})})}; call(G.side4_4272, undefined, t221621, uint32_t(5)); });
(void)({ const Value t221622[] = {P15_94370, TX(12102), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.2)})})}; call(G.side4_4272, undefined, t221622, uint32_t(5)); });
Value L3_94372 = TX(12103);
(void)({ const Value t221623 = P15_94370; ({ const Value t221624[] = {L3_94372, TX(242)}; invoke(t221623, NM(127), SITE(141192), t221624, uint32_t(2)); }); });
(void)({ const Value t221625 = P15_94370; ({ const Value t221626[] = {TX(212), TX(12104), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t221625, NM(287), SITE(141193), t221626, uint32_t(3)); }); });
(void)({ const Value t221627 = P15_94370; ({ const Value t221628[] = {TX(1937), TX(12105), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t221627, NM(287), SITE(141194), t221628, uint32_t(3)); }); });
if (!truthy(({ const Value t221629[] = {P15_94370, TX(212)}; call(G.on2_4270, undefined, t221629, uint32_t(2)); }))) {
{
(void)({ const Value t221630 = P15_94370; ({ const Value t221631[] = {TX(12104), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t221630, NM(1869), SITE(141195), t221631, uint32_t(4)); }); });
(void)({ const Value t221632 = P15_94370; ({ const Value t221633[] = {({ const Value t221634[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_4267, undefined, t221634, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t221632, NM(127), SITE(141196), t221633, uint32_t(3)); }); });
(void)({ const Value t221635 = P15_94370; ({ const Value t221636[] = {({ const Value t221637[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_4267, undefined, t221637, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t221635, NM(127), SITE(141197), t221636, uint32_t(3)); }); });
(void)({ const Value t221638 = P15_94370; ({ const Value t221639[] = {({ const Value t221640[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4266, undefined, t221640, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t221638, NM(127), SITE(141198), t221639, uint32_t(3)); }); });
(void)({ const Value t221641 = P15_94370; ({ const Value t221642[] = {({ const Value t221643[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4266, undefined, t221643, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t221641, NM(570), SITE(141199), t221642, uint32_t(4)); }); });
(void)({ const Value t221644 = P15_94370; ({ const Value t221645[] = {({ const Value t221646[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_4267, undefined, t221646, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t221644, NM(127), SITE(141200), t221645, uint32_t(3)); }); });
}
}
{ double x_94377 = 35.4;
for (; (x_94377 < 63.0); (void)(x_94377 = (x_94377 + 1.7))) {
(void)({ const Value t221648 = P15_94370; ({ const Value t221649[] = {glue({TX(260), Value(x_94377), TX(12106), Value(x_94377), TX(12107)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t221648, NM(570), SITE(141201), t221649, uint32_t(4)); }); });
} }
for (Walk t221650(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t221650.next();) { Value y_94378 = t221650.now();
(void)({ const Value t221651 = P15_94370; ({ const Value t221652[] = {glue({TX(12108), y_94378, TX(9288), y_94378}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t221651, NM(570), SITE(141202), t221652, uint32_t(4)); }); });
}
(void)({ const Value t221653 = P15_94370; ({ const Value t221654[] = {L3_94372, Value(0.4), TX(242), Value(0.8)}; invoke(t221653, NM(570), SITE(141203), t221654, uint32_t(4)); }); });
Value f3_94373 = TX(12109); Value i_94374 = TX(12110);
(void)({ const Value t221655 = P15_94370; ({ const Value t221656[] = {f3_94373, TX(363)}; invoke(t221655, NM(202), SITE(141204), t221656, uint32_t(2)); }); });
(void)({ const Value t221657 = P15_94370; ({ const Value t221658[] = {f3_94373, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.4), TX(363), Value(0.0)}), listed({Value(0.82), TX(263), Value(0.55)}), listed({Value(0.9), TX(2602), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t221657, NM(266), SITE(141205), t221658, uint32_t(4)); }); });
(void)({ const Value t221659 = P15_94370; ({ const Value t221660[] = {f3_94373, Value(0.45), TX(242), Value(0.8)}; invoke(t221659, NM(204), SITE(141206), t221660, uint32_t(4)); }); });
(void)({ const Value t221661 = P15_94370; ({ const Value t221662[] = {i_94374, TX(242)}; invoke(t221661, NM(202), SITE(141207), t221662, uint32_t(2)); }); });
{ double k_94379 = 0.0;
for (; (k_94379 < 20.0); (k_94379 = (k_94379 + 1.0))) {
if (truthy(Jmod(k_94379, 4.0))) {
(void)({ const Value t221664 = P15_94370; ({ const Value t221665[] = {glue({TX(12111), Value((52.8 + (k_94379 * 0.95))), TX(12112), Value((52.8 + (k_94379 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t221664, NM(204), SITE(141208), t221665, uint32_t(4)); }); });
}
} }
{ double k_94380 = 1.0;
for (; (k_94380 < 5.0); (k_94380 = (k_94380 + 1.0))) {
{
double y_94381 = (52.8 + (k_94380 * 3.8)); double x_94382 = (27.8 + (k_94380 * 0.32));
(void)({ const Value t221667 = P15_94370; ({ const Value t221668[] = {glue({TX(260), Value((-x_94382)), TX(1), Value(y_94381), TX(241), Value(x_94382), TX(1), Value(y_94381)}), Value(0.7), TX(2619), Value(1.0)}; invoke(t221667, NM(204), SITE(141209), t221668, uint32_t(4)); }); });
}
} }
(void)({ const Value t221669 = P15_94370; ({ const Value t221670[] = {TX(12113), Value(1.1), TX(363), Value(1.0)}; invoke(t221669, NM(204), SITE(141210), t221670, uint32_t(4)); }); });
(void)({ const Value t221671 = P15_94370; ({ const Value t221672[] = {i_94374, Value(0.4), TX(242), Value(0.8)}; invoke(t221671, NM(204), SITE(141211), t221672, uint32_t(4)); }); });
(void)({ const Value t221673 = P15_94370; ({ const Value t221674[] = {({ const Value t221675[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_4264, undefined, t221675, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(0.88), TX(289), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t221673, NM(266), SITE(141212), t221674, uint32_t(4)); }); });
(void)({ const Value t221676 = P15_94370; ({ const Value t221677[] = {TX(12114), Value(0.7), TX(242), Value(0.8)}; invoke(t221676, NM(204), SITE(141213), t221677, uint32_t(4)); }); });
(void)({ const Value t221678 = P15_94370; ({ const Value t221679[] = {TX(12115), Value(0.7), TX(242), Value(0.75)}; invoke(t221678, NM(204), SITE(141214), t221679, uint32_t(4)); }); });
(void)({ const Value t221680 = P15_94370; ({ const Value t221681[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t221680, NM(631), SITE(141215), t221681, uint32_t(4)); }); });
(void)({ const Value t221682 = P15_94370; ({ const Value t221683[] = {({ const Value t221684[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_4264, undefined, t221684, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.65)})})}; invoke(t221682, NM(266), SITE(141216), t221683, uint32_t(4)); }); });
Value m3_94375 = TX(12116);
(void)({ const Value t221685 = P15_94370; ({ const Value t221686[] = {m3_94375, TX(242)}; invoke(t221685, NM(202), SITE(141217), t221686, uint32_t(2)); }); });
for (Walk t221687(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t221687.next();) { Value y_94383 = t221687.now();
(void)({ const Value t221688 = P15_94370; ({ const Value t221689[] = {glue({TX(12117), y_94383, TX(12118), y_94383}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t221688, NM(204), SITE(141218), t221689, uint32_t(4)); }); });
}
{ double x_94384 = (-38.0);
for (; (x_94384 < 40.0); (void)(x_94384 = (x_94384 + 2.4))) {
(void)({ const Value t221691 = P15_94370; ({ const Value t221692[] = {glue({TX(260), Value(x_94384), TX(12119), Value(x_94384), TX(12120)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t221691, NM(204), SITE(141219), t221692, uint32_t(4)); }); });
} }
for (Walk t221693(listed({Value(14.0), Value(30.0)})); t221693.next();) { Value x_94385 = t221693.now();
(void)({ const Value t221694 = P15_94370; ({ const Value t221695[] = {glue({TX(260), Value((num(x_94385) - 0.7)), TX(12121)}), TX(356)}; invoke(t221694, NM(127), SITE(141220), t221695, uint32_t(2)); }); });
}
Value s2_94376 = TX(12122);
(void)({ const Value t221696 = P15_94370; ({ const Value t221697[] = {s2_94376, TX(356)}; invoke(t221696, NM(202), SITE(141221), t221697, uint32_t(2)); }); });
(void)({ const Value t221698 = P15_94370; ({ const Value t221699[] = {s2_94376, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.35), TX(1850), Value(0.5)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t221698, NM(266), SITE(141222), t221699, uint32_t(4)); }); });
(void)({ const Value t221700 = P15_94370; ({ const Value t221701[] = {TX(12123), Value(0.4), TX(2576), Value(0.6)}; invoke(t221700, NM(204), SITE(141223), t221701, uint32_t(4)); }); });
(void)({ const Value t221702 = P15_94370; ({ const Value t221703[] = {TX(12124), Value(0.5), TX(2576), Value(0.6)}; invoke(t221702, NM(570), SITE(141224), t221703, uint32_t(4)); }); });
return undefined;
}
// bonnet 133053
Value w16024(const Call& c) { (void)c;     Value P15_94647 = c[0]; 
Value N8_94648 = TX(12421);
(void)({ const Value t223133 = P15_94647; ({ const Value t223134[] = {N8_94648, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t223133, NM(266), SITE(141786), t223134, uint32_t(4)); }); });
(void)({ const Value t223135 = P15_94647; ({ const Value t223136[] = {TX(12422), Value(0.4), TX(2576), Value(0.6)}; invoke(t223135, NM(204), SITE(141787), t223136, uint32_t(4)); }); });
Value H6_94649 = TX(12423);
(void)({ const Value t223137 = P15_94647; ({ const Value t223138[] = {H6_94649, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(387)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t223137, NM(266), SITE(141788), t223138, uint32_t(4)); }); });
(void)({ const Value t223139 = P15_94647; ({ const Value t223140[] = {TX(12424), Value(0.35), TX(2576), Value(0.4)}; invoke(t223139, NM(204), SITE(141789), t223140, uint32_t(4)); }); });
(void)({ const Value t223141 = P15_94647; ({ const Value t223142[] = {TX(12425), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t223141, NM(202), SITE(141790), t223142, uint32_t(2)); }); });
{ double x_94650 = 16.0;
for (; (x_94650 < 37.0); (void)(x_94650 = (x_94650 + 1.6))) {
(void)({ const Value t223144 = P15_94647; ({ const Value t223145[] = {glue({TX(260), Value(x_94650), TX(12426), Value((26.0 + ((x_94650 - 26.0) * 0.8))), TX(12427)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t223144, NM(204), SITE(141791), t223145, uint32_t(4)); }); });
} }
(void)({ const Value t223146 = P15_94647; ({ const Value t223147[] = {TX(12428), TX(242), Value(0.85)}; invoke(t223146, NM(202), SITE(141792), t223147, uint32_t(3)); }); });
(void)({ const Value t223148 = P15_94647; ({ const Value t223149[] = {TX(12429), Value(0.9), TX(242), Value(0.95)}; invoke(t223148, NM(204), SITE(141793), t223149, uint32_t(4)); }); });
return undefined;
}
// front 133424
Value w16035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94751 = c[0]; 
Value D10_94752 = ({ const Value t223806[] = {G.F39_4307}; call(G.sym_4232, undefined, t223806, uint32_t(1)); });
(void)({ const Value t223807 = P15_94751; ({ const Value t223808[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t223807, NM(719), SITE(142051), t223808, uint32_t(3)); }); });
(void)({ const Value t223809 = P15_94751; ({ const Value t223810[] = {TX(12542), TX(356)}; invoke(t223809, NM(127), SITE(142052), t223810, uint32_t(2)); }); });
(void)({ const Value t223811 = P15_94751; ({ const Value t223812[] = {TX(12540), TX(356)}; invoke(t223811, NM(202), SITE(142053), t223812, uint32_t(2)); }); });
(void)({ const Value t223813[] = {P15_94751, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4238, undefined, t223813, uint32_t(4)); });
(void)({ const Value t223814 = P15_94751; ({ const Value t223815[] = {D10_94752}; invoke(t223814, NM(202), SITE(142054), t223815, uint32_t(1)); }); });
(void)({ const Value t223816[] = {P15_94751, D10_94752, Value(88.5), Value(19.0), Value(141.5)}; call(G.round12_4236, undefined, t223816, uint32_t(5)); });
Value W9_94753 = TX(12543);
(void)({ const Value t223817[] = {P15_94751, W9_94753, TX(12544), Value(93.0), Value(132.0)}; call(G.pane7_4239, undefined, t223817, uint32_t(5)); });
(void)({ const Value t223818 = P15_94751; ({ const Value t223819[] = {TX(12545), Value(0.9), TX(242), Value(1.0)}; invoke(t223818, NM(204), SITE(142055), t223819, uint32_t(4)); }); });
(void)({ const Value t223820 = P15_94751; ({ const Value t223821[] = {({ const Value t223822[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_4234, undefined, t223822, uint32_t(3)); }), TX(242)}; invoke(t223820, NM(202), SITE(142056), t223821, uint32_t(2)); }); });
(void)({ const Value t223823 = P15_94751; ({ const Value t223824[] = {({ const Value t223825[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_4234, undefined, t223825, uint32_t(3)); }), TX(242)}; invoke(t223823, NM(202), SITE(142057), t223824, uint32_t(2)); }); });
Value N8_94754 = TX(12546);
(void)({ const Value t223826 = P15_94751; ({ const Value t223827[] = {N8_94754, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t223826, NM(266), SITE(142058), t223827, uint32_t(4)); }); });
(void)({ const Value t223828 = P15_94751; ({ const Value t223829[] = {TX(12547), Value(0.5), TX(2576), Value(0.8)}; invoke(t223828, NM(570), SITE(142059), t223829, uint32_t(4)); }); });
(void)({ const Value t223830 = P15_94751; ({ const Value t223831[] = {TX(12548), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.34)}), listed({Value(0.7), TX(356), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.02)})})}; invoke(t223830, NM(1869), SITE(142060), t223831, uint32_t(4)); }); });
(void)({ const Value t223832 = P15_94751; ({ const Value t223833[] = {TX(12549), Value(0.45), TX(289), Value(0.6)}; invoke(t223832, NM(570), SITE(142061), t223833, uint32_t(4)); }); });
Value V5_94755 = TX(12550);
(void)({ const Value t223834 = P15_94751; ({ const Value t223835[] = {V5_94755, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t223834, NM(127), SITE(142062), t223835, uint32_t(2)); }); });
{ double x_94760 = 5.0;
for (; (x_94760 < 30.0); (void)(x_94760 = (x_94760 + 1.5))) {
(void)({ const Value t223837 = P15_94751; ({ const Value t223838[] = {glue({TX(260), Value(x_94760), TX(12551), Value((x_94760 + 0.4)), TX(12552)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t223837, NM(570), SITE(142063), t223838, uint32_t(4)); }); });
} }
(void)({ const Value t223839 = P15_94751; ({ const Value t223840[] = {V5_94755, Value(0.45), TX(2576), Value(0.8)}; invoke(t223839, NM(570), SITE(142064), t223840, uint32_t(4)); }); });
(void)({ const Value t223841 = P15_94751; ({ const Value t223842[] = {TX(12553), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(356), Value(0.7)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t223841, NM(1869), SITE(142065), t223842, uint32_t(4)); }); });
(void)({ const Value t223843 = P15_94751; ({ const Value t223844[] = {TX(12554), Value(0.5), TX(356), Value(0.4)}; invoke(t223843, NM(204), SITE(142066), t223844, uint32_t(4)); }); });
(void)({ const Value t223845 = P15_94751; ({ const Value t223846[] = {TX(12555), TX(242), Value(0.85)}; invoke(t223845, NM(202), SITE(142067), t223846, uint32_t(3)); }); });
(void)({ const Value t223847 = P15_94751; ({ const Value t223848[] = {TX(12555), Value(0.4), TX(2576), Value(0.6)}; invoke(t223847, NM(204), SITE(142068), t223848, uint32_t(4)); }); });
(void)({ const Value t223849 = P15_94751; ({ const Value t223850[] = {TX(12556), Value(0.55), TX(2576), Value(0.85)}; invoke(t223849, NM(204), SITE(142069), t223850, uint32_t(4)); }); });
Value G17_94756 = TX(12557);
(void)({ const Value t223851 = P15_94751; ({ const Value t223852[] = {TX(12558), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t223851, NM(266), SITE(142070), t223852, uint32_t(4)); }); });
(void)({ const Value t223853 = P15_94751; ({ const Value t223854[] = {G17_94756, TX(242)}; invoke(t223853, NM(202), SITE(142071), t223854, uint32_t(2)); }); });
(void)({ const Value t223855[] = {P15_94751, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_4308, undefined, t223855, uint32_t(6)); });
(void)({ const Value t223856 = P15_94751; ({ const Value t223857[] = {G17_94756, Value(0.5), TX(2576), Value(0.8)}; invoke(t223856, NM(204), SITE(142072), t223857, uint32_t(4)); }); });
(void)({ const Value t223858 = P15_94751; ({ const Value t223859[] = {TX(12559), Value(0.45), TX(2576), Value(0.7)}; invoke(t223858, NM(570), SITE(142073), t223859, uint32_t(4)); }); });
Value L3_94757 = TX(12560);
(void)({ const Value t223860 = P15_94751; ({ const Value t223861[] = {L3_94757, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t223860, NM(127), SITE(142074), t223861, uint32_t(2)); }); });
(void)({ const Value t223862 = P15_94751; ({ const Value t223863[] = {TX(12561), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t223862, NM(127), SITE(142075), t223863, uint32_t(2)); }); });
(void)({ const Value t223864 = P15_94751; ({ const Value t223865[] = {TX(12562), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t223864, NM(127), SITE(142076), t223865, uint32_t(2)); }); });
(void)({ const Value t223866 = P15_94751; ({ const Value t223867[] = {TX(212), ({ const Value t223868[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_4234, undefined, t223868, uint32_t(3)); })}; invoke(t223866, NM(287), SITE(142077), t223867, uint32_t(2)); }); });
(void)({ const Value t223869 = P15_94751; ({ const Value t223870[] = {TX(8999), ({ const Value t223871[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_4235, undefined, t223871, uint32_t(5)); })}; invoke(t223869, NM(287), SITE(142078), t223870, uint32_t(2)); }); });
{ double x_94761 = 42.0;
for (; (x_94761 < 57.0); (void)(x_94761 = (x_94761 + 1.4))) {
(void)({ const Value t223873 = P15_94751; ({ const Value t223874[] = {glue({TX(260), Value(x_94761), TX(12563), Value(x_94761), TX(12401)}), Value(0.18), TX(2603), Value(0.5)}; invoke(t223873, NM(570), SITE(142079), t223874, uint32_t(4)); }); });
} }
(void)({ const Value t223875 = P15_94751; ({ const Value t223876[] = {TX(1937), TX(12564), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t223875, NM(287), SITE(142080), t223876, uint32_t(3)); }); });
(void)({ const Value t223877 = P15_94751; ({ const Value t223878[] = {TX(12565), Value(0.5), TX(242), Value(0.85)}; invoke(t223877, NM(570), SITE(142081), t223878, uint32_t(4)); }); });
(void)({ const Value t223879 = P15_94751; ({ const Value t223880[] = {L3_94757, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t223879, NM(1869), SITE(142082), t223880, uint32_t(4)); }); });
(void)({ const Value t223881 = P15_94751; ({ const Value t223882[] = {L3_94757, Value(0.5), TX(2576), Value(0.85)}; invoke(t223881, NM(570), SITE(142083), t223882, uint32_t(4)); }); });
(void)({ const Value t223883 = P15_94751; ({ const Value t223884[] = {TX(12566), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223883, NM(266), SITE(142084), t223884, uint32_t(4)); }); });
(void)({ const Value t223885 = P15_94751; ({ const Value t223886[] = {TX(12567), Value(0.45), TX(2576), Value(0.7)}; invoke(t223885, NM(570), SITE(142085), t223886, uint32_t(4)); }); });
(void)({ const Value t223887 = P15_94751; ({ const Value t223888[] = {TX(12568), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(356), Value(0.08)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t223887, NM(1869), SITE(142086), t223888, uint32_t(4)); }); });
(void)({ const Value t223889 = P15_94751; ({ const Value t223890[] = {TX(12569), Value(0.4), TX(2576), Value(0.5)}; invoke(t223889, NM(570), SITE(142087), t223890, uint32_t(4)); }); });
Value O2_94758 = TX(12570);
(void)({ const Value t223891 = P15_94751; ({ const Value t223892[] = {O2_94758, TX(242)}; invoke(t223891, NM(127), SITE(142088), t223892, uint32_t(2)); }); });
(void)({ const Value t223893[] = {P15_94751, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_4308, undefined, t223893, uint32_t(6)); });
(void)({ const Value t223894 = P15_94751; ({ const Value t223895[] = {O2_94758, Value(0.45), TX(2576), Value(0.8)}; invoke(t223894, NM(570), SITE(142089), t223895, uint32_t(4)); }); });
(void)({ const Value t223896 = P15_94751; ({ const Value t223897[] = {({ const Value t223898[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4234, undefined, t223898, uint32_t(3)); }), TX(356)}; invoke(t223896, NM(127), SITE(142090), t223897, uint32_t(2)); }); });
(void)({ const Value t223899 = P15_94751; ({ const Value t223900[] = {({ const Value t223901[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4234, undefined, t223901, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t223899, NM(570), SITE(142091), t223900, uint32_t(4)); }); });
(void)({ const Value t223902 = P15_94751; ({ const Value t223903[] = {({ const Value t223904[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_4234, undefined, t223904, uint32_t(3)); }), TX(242)}; invoke(t223902, NM(127), SITE(142092), t223903, uint32_t(2)); }); });
(void)({ const Value t223905 = P15_94751; ({ const Value t223906[] = {({ const Value t223907[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_4234, undefined, t223907, uint32_t(3)); }), TX(363)}; invoke(t223905, NM(127), SITE(142093), t223906, uint32_t(2)); }); });
(void)({ const Value t223908 = P15_94751; ({ const Value t223909[] = {({ const Value t223910[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4234, undefined, t223910, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t223908, NM(127), SITE(142094), t223909, uint32_t(2)); }); });
(void)({ const Value t223911 = P15_94751; ({ const Value t223912[] = {({ const Value t223913[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4234, undefined, t223913, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(263), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t223911, NM(1869), SITE(142095), t223912, uint32_t(4)); }); });
(void)({ const Value t223914 = P15_94751; ({ const Value t223915[] = {TX(12571), Value(0.25), TX(2603), Value(0.6)}; invoke(t223914, NM(570), SITE(142096), t223915, uint32_t(4)); }); });
(void)({ const Value t223916 = P15_94751; ({ const Value t223917[] = {({ const Value t223918[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_4234, undefined, t223918, uint32_t(3)); }), Value(0.25), TX(2603), Value(0.6)}; invoke(t223916, NM(570), SITE(142097), t223917, uint32_t(4)); }); });
Value M7_94759 = TX(12572);
(void)({ const Value t223919 = P15_94751; ({ const Value t223920[] = {M7_94759, TX(242)}; invoke(t223919, NM(202), SITE(142098), t223920, uint32_t(2)); }); });
(void)({ const Value t223921 = P15_94751; ({ const Value t223922[] = {({ const Value t223923[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_4235, undefined, t223923, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t223921, NM(266), SITE(142099), t223922, uint32_t(4)); }); });
{ double y_94762 = 31.0;
for (; (y_94762 < 45.0); (void)(y_94762 = (y_94762 + 1.2))) {
(void)({ const Value t223925 = P15_94751; ({ const Value t223926[] = {glue({TX(12573), Value(y_94762), TX(12574), Value(y_94762)}), Value(0.4), TX(242), Value(0.7)}; invoke(t223925, NM(204), SITE(142100), t223926, uint32_t(4)); }); });
} }
(void)({ const Value t223927[] = {P15_94751, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_4308, undefined, t223927, uint32_t(8)); });
(void)({ const Value t223928 = P15_94751; ({ const Value t223929[] = {M7_94759, Value(0.5), TX(2576), Value(0.8)}; invoke(t223928, NM(204), SITE(142101), t223929, uint32_t(4)); }); });
(void)({ const Value t223930 = P15_94751; ({ const Value t223931[] = {TX(12575), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t223930, NM(1869), SITE(142102), t223931, uint32_t(4)); }); });
(void)({ const Value t223932 = P15_94751; ({ const Value t223933[] = {TX(12576), Value(0.35), TX(2576), Value(0.5)}; invoke(t223932, NM(570), SITE(142103), t223933, uint32_t(4)); }); });
(void)({ const Value t223934 = P15_94751; ({ const Value t223935[] = {TX(12577), Value(0.55), TX(2576), Value(0.75)}; invoke(t223934, NM(204), SITE(142104), t223935, uint32_t(4)); }); });
(void)({ const Value t223936 = P15_94751; ({ const Value t223937[] = {TX(12578), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t223936, NM(266), SITE(142105), t223937, uint32_t(4)); }); });
(void)({ const Value t223938 = P15_94751; ({ const Value t223939[] = {TX(12579), TX(242)}; invoke(t223938, NM(127), SITE(142106), t223939, uint32_t(2)); }); });
(void)({ const Value t223940 = P15_94751; ({ const Value t223941[] = {TX(12580), Value(0.5), TX(356), Value(0.9)}; invoke(t223940, NM(570), SITE(142107), t223941, uint32_t(4)); }); });
for (Walk t223942(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t223942.next();) { Value y_94763 = t223942.now();
(void)({ const Value t223943 = P15_94751; ({ const Value t223944[] = {glue({TX(12581), y_94763, TX(12582), add(y_94763, Value(0.3)), TX(12582), add(y_94763, Value(2.2)), TX(12583), add(y_94763, Value(1.8)), TX(262)}), TX(242), Value(0.85)}; invoke(t223943, NM(127), SITE(142108), t223944, uint32_t(3)); }); });
}
(void)({ const Value t223945 = P15_94751; ({ const Value t223946[] = {({ const Value t223947[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_4235, undefined, t223947, uint32_t(5)); }), TX(242)}; invoke(t223945, NM(202), SITE(142109), t223946, uint32_t(2)); }); });
(void)({ const Value t223948 = P15_94751; ({ const Value t223949[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t223948, NM(631), SITE(142110), t223949, uint32_t(4)); }); });
(void)({ const Value t223950 = P15_94751; ({ const Value t223951[] = {({ const Value t223952[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_4234, undefined, t223952, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t223950, NM(127), SITE(142111), t223951, uint32_t(2)); }); });
return undefined;
}
// draw 135334
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95202 = c[0]; 
(void)({ const Value t227400[] = {P15_95202, Value(2.0), Value(25.0)}; call(G.stalks_4195, undefined, t227400, uint32_t(3)); });
Value c2_95203 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t227401(listed({Value((-1.0)), Value(1.0)})); t227401.next();) { Value k_95205 = t227401.now();
{
(void)({ const Value t227402[] = {P15_95202, listed({listed({Value((num(k_95205) * 6.0)), Value(1.8)}), listed({Value((num(k_95205) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_95203}; call(G.spoke2_4193, undefined, t227402, uint32_t(5)); });
(void)({ const Value t227403 = P15_95202; ({ const Value t227404[] = {({ const Value t227405[] = {Value((num(k_95205) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov3_4185, undefined, t227405, uint32_t(3)); }), TX(242)}; invoke(t227403, NM(202), SITE(143343), t227404, uint32_t(2)); }); });
}
}
(void)({ const Value t227406[] = {P15_95202, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_95203}; call(G.spoke2_4193, undefined, t227406, uint32_t(5)); });
(void)({ const Value t227407 = P15_95202; ({ const Value t227408[] = {({ const Value t227409[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov3_4185, undefined, t227409, uint32_t(3)); }), TX(242)}; invoke(t227407, NM(202), SITE(143344), t227408, uint32_t(2)); }); });
(void)({ const Value t227410[] = {P15_95202, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_4192, undefined, t227410, uint32_t(4)); });
Value h4_95204 = ({ const Value t227411[] = {TX(13214)}; call(G.shut_4183, undefined, t227411, uint32_t(1)); });
(void)({ const Value t227412 = P15_95202; ({ const Value t227413[] = {h4_95204, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t227412, NM(202), SITE(143345), t227413, uint32_t(2)); }); });
(void)({ const Value t227414 = P15_95202; ({ const Value t227415[] = {h4_95204, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t227414, NM(266), SITE(143346), t227415, uint32_t(4)); }); });
(void)({ const Value t227416 = P15_95202; ({ const Value t227417[] = {h4_95204, Value(0.4), TX(242), Value(0.7)}; invoke(t227416, NM(204), SITE(143347), t227417, uint32_t(4)); }); });
(void)({ const Value t227418 = P15_95202; ({ const Value t227419[] = {({ const Value t227420[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov3_4185, undefined, t227420, uint32_t(3)); }), TX(242)}; invoke(t227418, NM(202), SITE(143348), t227419, uint32_t(2)); }); });
(void)({ const Value t227421 = P15_95202; ({ const Value t227422[] = {({ const Value t227423[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov3_4185, undefined, t227423, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t227421, NM(204), SITE(143349), t227422, uint32_t(4)); }); });
return undefined;
}
// draw 136667
Value w16207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95832 = c[0]; Value L3_95833 = c[1]; Value X_95834 = c[2]; 
const Value t229808 = listOf(({ const Value t229807[] = {P15_95832, L3_95833, X_95834, made(SHAPE(2166), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_4367, undefined, t229807, uint32_t(4)); })); Value x_95835 = element(t229808, 0.0); Value y_95836 = element(t229808, 1.0);
(void)({ const Value t229809[] = {P15_95832, Value((num(x_95835) * 0.52)), Value(6.0), Value(13.0), Value((num(x_95835) * 0.26)), Value(3.0)}; call(G.slits_4360, undefined, t229809, uint32_t(6)); });
(void)({ y_95836; undefined; });
return undefined;
}
// outOf 136949
Value w16270(const Call& c) { Globals& G = *now_; (void)c;     Value place9_96095 = c[0]; Value tail3_96096 = c[1]; 
return (truthy(element(G.OUT2_1851, place9_96095)) ? Value(function(w16271, "", 1, {place9_96095, tail3_96096}, 2)) : null);
}
// free 137089
Value w16284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_96133 = c[0]; 
if (truthy(m3_96133)) {
(void)({ const Value t230258 = get(self, NM(3348), SITE(144288)); ({ const Value t230259[] = {listed({TX(4807), get(m3_96133, NM(50), SITE(144289))})}; invoke(t230258, NM(2), SITE(144290), t230259, uint32_t(1)); }); });
}
return undefined;
}
// function 138152
Value w16410(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96695 = c.fn->held_()[0]; const Value S37_96711 = c.fn->held_()[1]; const Value time_96698 = c.fn->held_()[2]; const Value spot6_96699 = c.fn->held_()[3]; const double jr_96712 = num(c.fn->held_()[4]);  Value g_96713 = c[0]; Value k_96714 = c[1]; 
if ((less(g_96713, Value((num(s2_96695) - 4.0)), 0) || less(g_96713, add(s2_96695, Value(900.0)), 1))) {
return undefined;
}
Value o_96715 = element(get(S37_96711, NM(143), SITE(145644)), k_96714); bool move3_96716 = (std::fabs(num(element(get(S37_96711, NM(188), SITE(145645)), k_96714))) > 0.01); double n3_96717 = (less(o_96715, Value(0.97), 1) ? 0.0 : ((move3_96716 || less(o_96715, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_96718 = (!(n3_96717 == 1.0) || (Jmod((num(time_96698) * 3.0), 1.0) < 0.6)); Value C6_96719 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_96717); double near13_96720 = (1.0 - num(({ const Value t231747[] = {Value((num(g_96713) - num(s2_96695))), Value(40.0), Value(300.0)}; call(G.ease_259, undefined, t231747, uint32_t(3)); })));
{ double j_96721 = 0.0;
for (; (j_96721 < 3.0); (j_96721 = (j_96721 + 1.0))) {
{
bool lit7_96722 = ((j_96721 == n3_96717) && on13_96718); Value c2_96723 = ({ Value t231749 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t231749, j_96721); });
(void)({ const Value t231750[] = {Value((num(g_96713) - 1.17)), Value(((j_96721 - 1.0) * 0.58)), Value(5.9), Value((lit7_96722 ? 0.24 : 0.17)), c2_96723, Value((lit7_96722 ? 1.0 : 0.1))}; call(spot6_96699, undefined, t231750, uint32_t(6)); });
(void)({ const Value t231751[] = {Value((num(g_96713) - 1.06)), Value((jr_96712 - 0.02)), Value((2.4 + (j_96721 * 0.56))), Value((lit7_96722 ? 0.22 : 0.15)), c2_96723, Value((lit7_96722 ? 1.0 : 0.1))}; call(spot6_96699, undefined, t231751, uint32_t(6)); });
if (lit7_96722) {
{
(void)({ const Value t231752[] = {Value((num(g_96713) - 1.2)), Value(((j_96721 - 1.0) * 0.58)), Value(5.9), ({ const Value t231753[] = {Value(1.6), Value(0.8), Value(near13_96720)}; call(G.mix3_257, undefined, t231753, uint32_t(3)); }), c2_96723, Value(0.5)}; call(spot6_96699, undefined, t231752, uint32_t(6)); });
(void)({ const Value t231754[] = {Value((num(g_96713) - 1.1)), Value((jr_96712 - 0.02)), Value((2.4 + (j_96721 * 0.56))), Value(1.1), c2_96723, Value(0.4)}; call(spot6_96699, undefined, t231754, uint32_t(6)); });
}
}
}
} }
(void)({ C6_96719; undefined; });
return undefined;
}
// at15 138872
Value f16441(Value q2_97007, Value e_97001) { 
return listed({Value(({ Value t232584 = get(q2_97007, NM(7), SITE(146399)); (num(t232584) - num(element(e_97001, 0.0))); })), Value(({ Value t232585 = get(q2_97007, NM(8), SITE(146400)); (num(t232585) - num(element(e_97001, 1.0))); })), Value(({ Value t232586 = get(q2_97007, NM(139), SITE(146401)); (num(t232586) - num(element(e_97001, 2.0))); }))});
}
// r 139496
Value w16479(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97198 = c.fn->held_()[0]; const Value v_97202 = c.fn->held_()[1];  Value n3_97204 = c[0]; 
return ({ const Value t233231[] = {get(w_97198, NM(137), SITE(146965)), add(Value(964.0), n3_97204), get(v_97202, NM(141), SITE(146966))}; call(G.hash_260, undefined, t233231, uint32_t(3)); });
}
// glow 139529
Value w16487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97234 = c[0]; Value K_97235 = c[1]; Value L3_97236 = c[2]; Value time_97237 = c[3]; 
Value e_97238 = get(A3_97234, NM(954), SITE(147043)); double far7_97239 = Jmax(30.0, num(get(get(K_97235, NM(151), SITE(147044)), NM(205), SITE(147045)))); Value dark5_97240 = get(L3_97236, NM(224), SITE(147046)); double seen2_97241 = Jmax(num(dark5_97240), (0.8 * num(({ const Value t233276[] = {({ const Value t233277 = get(K_97235, NM(1243), SITE(147047)); truthy(t233277) ? t233277 : Value(0.0); })}; call(G.clamp4_256, undefined, t233276, uint32_t(1)); }))));
for (Walk t233278((truthy(({ const Value t233280 = get(self, NM(994), SITE(147051)); !truthy(t233280) ? t233280 : get(A3_97234, NM(3411), SITE(147052)); })) ? ({ Arr* t233279 = array(2); spread(t233279, get(self, NM(204), SITE(147048))); t233279->push(get(self, NM(994), SITE(147049))); Value{t233279}; }) : get(self, NM(204), SITE(147050)))); t233278.next();) { Value q2_97242 = t233278.now();
{
const Value t233281 = q2_97242; needObject(t233281); Value p_97243 = get(t233281, NM(254), SITE(147053)); Value o_97244 = get(t233281, NM(143), SITE(147054)); Value M7_97245 = ({ const Value t233282[] = {get(q2_97242, NM(126), SITE(147055)), get(q2_97242, NM(190), SITE(147056)), get(q2_97242, NM(565), SITE(147057))}; call(G.turnOf2_4021, undefined, t233282, uint32_t(3)); }); Value P15_97246 = Value(function(w16488, "P15", 3, {q2_97242, M7_97245}, 2)); double dist_97247 = ({ double t233285 = ({ Value t233283 = get(q2_97242, NM(7), SITE(147058)); (num(t233283) - num(element(e_97238, 0.0))); }); Jhypot(t233285, ({ Value t233284 = get(q2_97242, NM(139), SITE(147059)); (num(t233284) - num(element(e_97238, 2.0))); })); }); double air_97248 = std::exp((((-1.2) * dist_97247) / far7_97239)); double away3_97249 = ({ double t233290 = ({ double t233287 = ({ Value t233286 = element(e_97238, 0.0); (num(t233286) - num(get(q2_97242, NM(7), SITE(147060)))); }); (t233287 * num(element(M7_97245, 8.0))); }); (t233290 + ({ double t233289 = ({ Value t233288 = element(e_97238, 2.0); (num(t233288) - num(get(q2_97242, NM(139), SITE(147061)))); }); (t233289 * num(element(M7_97245, 10.0))); })); }); double see3_97250 = (away3_97249 / Jmax(1.0, dist_97247)); Value lit7_97251 = ({ const Value t233291 = get(q2_97242, NM(277), SITE(147062)); truthy(t233291) ? t233291 : Value(0.0); }); double grow3_97252 = (1.0 + (dist_97247 * 0.006)); double vo_97253 = (truthy(o_97244) ? ({ Value t233293 = ({ const Value t233292 = get(o_97244, NM(188), SITE(147063)); truthy(t233292) ? t233292 : Value(0.0); }); (num(t233293) * num(get(A3_97234, NM(410), SITE(147064)))); }) : 0.0); Value run9_97254 = (truthy(({ const Value t233297 = get(A3_97234, NM(973), SITE(147068)); !truthy(t233297) ? t233297 : o_97244; })) ? listed({({ Value t233294 = element(get(A3_97234, NM(973), SITE(147065)), 0.0); add(t233294, Value((num(element(M7_97245, 8.0)) * vo_97253))); }), ({ Value t233295 = element(get(A3_97234, NM(973), SITE(147066)), 1.0); add(t233295, Value((num(element(M7_97245, 9.0)) * vo_97253))); }), ({ Value t233296 = element(get(A3_97234, NM(973), SITE(147067)), 2.0); add(t233296, Value((num(element(M7_97245, 10.0)) * vo_97253))); })}) : null); bool last4_97255 = (!truthy(o_97244) || ({ Value t233305 = get(q2_97242, NM(146), SITE(147069)); equal(t233305, Value((num(({ const Value t233304 = ({ Value t233299; t233299 = ({ const Value t233303 = ({ const Value t233302 = ({ const Value t233300 = get(get(A3_97234, NM(1731), SITE(147070)), NM(1431), SITE(147071)); ({ const Value t233301[] = {element(get(o_97244, NM(3401), SITE(147072)), 0.0)}; invoke(t233300, NM(197), SITE(147073), t233301, uint32_t(1)); }); }); if (t233302.none()) goto L233298; get(t233302, NM(715), SITE(147074)); }); if (t233303.none()) goto L233298; lengthOf(t233303, SITE(147075)); }); L233298: t233299; }); truthy(t233304) ? t233304 : Value(1.0); })) - 1.0))); }));
if (((see3_97250 > 0.05) && last4_97255)) {
{
bool br_97259 = (truthy(o_97244) ? less(get(o_97244, NM(666), SITE(147076)), Value(0.3), 1) : less(get(q2_97242, NM(666), SITE(147077)), Value(0.05), 1));
for (Walk t233306(get(p_97243, NM(727), SITE(147078))); t233306.next();) { Value l_97260 = t233306.now();
{
Value two8_97261 = get(l_97260, NM(57), SITE(147079));
if ((((equal(two8_97261, TX(1937)) || equal(two8_97261, TX(2595))) || equal(two8_97261, TX(212))) || equal(two8_97261, TX(435)))) {
continue;
}
double a2_97262 = ((((br_97259 && !equal(two8_97261, TX(192))) ? 0.85 : (((less(lit7_97251, Value(0.1), 1) && !equal(two8_97261, TX(4964))) && !equal(two8_97261, TX(362))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_97241))) * air_97248);
if ((a2_97262 > 0.02)) {
{
bool mid5_97263 = equal(two8_97261, TX(362)); Value r_97264 = (mid5_97263 ? Value(0.06) : ({ const Value t233307[] = {get(l_97260, NM(158), SITE(147080)), Value(0.05), Value(0.22)}; call(G.clamp4_256, undefined, t233307, uint32_t(3)); }));
(void)({ const Value t233308 = self; ({ const Value t233309[] = {A3_97234, P15_97246, l_97260, add(get(l_97260, NM(139), SITE(147081)), Value(0.04)), Value(((num(r_97264) * (br_97259 ? 3.4 : 2.4)) * grow3_97252)), G.RED18_4502, Value((mid5_97263 ? (a2_97262 * 0.7) : a2_97262)), run9_97254}; invoke(t233308, NM(2544), SITE(147082), t233309, uint32_t(8)); }); });
if ((br_97259 && !mid5_97263)) {
(void)({ const Value t233310 = self; ({ const Value t233311[] = {A3_97234, P15_97246, l_97260, add(get(l_97260, NM(139), SITE(147083)), Value(0.05)), Value(((num(r_97264) * 1.7) * grow3_97252)), G.HOT2_4501, Value(a2_97262)}; invoke(t233310, NM(2544), SITE(147084), t233311, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t233312 = (((see3_97250 > 0.05) && last4_97255) && (dist_97247 < 160.0)); !t233312 ? Value(t233312) : (truthy(o_97244) ? Value(less(get(o_97244, NM(1112), SITE(147085)), Value((-0.05)), 0)) : get(q2_97242, NM(653), SITE(147086))); }))) {
{
for (Walk t233313(get(p_97243, NM(727), SITE(147087))); t233313.next();) { Value l_97265 = t233313.now();
if (equal(get(l_97265, NM(57), SITE(147088)), TX(2595))) {
{
(void)({ const Value t233314 = self; ({ const Value t233315[] = {A3_97234, P15_97246, l_97265, add(get(l_97265, NM(139), SITE(147089)), Value(0.05)), Value(((Jmax(0.05, num(get(l_97265, NM(158), SITE(147090)))) * 2.6) * grow3_97252)), G.WHITE31_4505, Value(((0.55 + (0.35 * num(dark5_97240))) * air_97248))}; invoke(t233314, NM(2544), SITE(147091), t233315, uint32_t(7)); }); });
(void)({ const Value t233316 = self; ({ const Value t233317[] = {A3_97234, P15_97246, l_97265, add(get(l_97265, NM(139), SITE(147092)), Value(0.06)), Value(((Jmax(0.04, num(get(l_97265, NM(158), SITE(147093)))) * 1.2) * grow3_97252)), G.WHITE31_4505, Value((0.95 * air_97248))}; invoke(t233316, NM(2544), SITE(147094), t233317, uint32_t(7)); }); });
}
}
}
if ((less(dark5_97240, Value(0.1), 1) && (dist_97247 < 60.0))) {
(void)({ const Value t233318 = A3_97234; ({ const Value t233319[] = {f16488(Value(0.0), Value(0.04), Value(((num(get(p_97243, NM(59), SITE(147095))) / 2.0) + 1.0)), q2_97242, M7_97245), Value(1.8), G.WHITE31_4505, Value((0.16 * num(dark5_97240))), Value(true)}; invoke(t233318, NM(975), SITE(147096), t233319, uint32_t(5)); }); });
}
}
}
if ((((last4_97255 && (see3_97250 > 0.0)) && less(dark5_97240, Value(0.1), 1)) && (dist_97247 < 60.0))) {
{
bool br_97266 = (truthy(o_97244) ? less(get(o_97244, NM(666), SITE(147097)), Value(0.3), 1) : less(get(q2_97242, NM(666), SITE(147098)), Value(0.05), 1)); double a2_97267 = ((br_97266 ? 0.13 : (less(lit7_97251, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_97240));
if ((a2_97267 > 0.02)) {
(void)({ const Value t233320 = A3_97234; ({ const Value t233321[] = {f16488(Value(0.0), Value(0.04), Value(((num(get(p_97243, NM(59), SITE(147099))) / 2.0) + 0.5)), q2_97242, M7_97245), Value(1.5), G.RED18_4502, Value(a2_97267), Value(true)}; invoke(t233320, NM(975), SITE(147100), t233321, uint32_t(5)); }); });
}
}
}
if (((see3_97250 < (-0.05)) && (!truthy(o_97244) || equal(get(q2_97242, NM(146), SITE(147101)), Value(0.0))))) {
{
Value fl_97268 = ({ const Value t233325 = ({ Value t233323; t233323 = ({ const Value t233324 = o_97244; if (t233324.none()) goto L233322; get(t233324, NM(672), SITE(147102)); }); L233322: t233323; }); !truthy(t233325) ? t233325 : Value((Jmod((num(time_97237) * 5.0), 1.0) < 0.5)); }); double a2_97269 = (({ double t233326 = (num(lit7_97251) * (0.18 + (0.82 * num(dark5_97240)))); Jmax(t233326, (truthy(fl_97268) ? 1.0 : 0.0)); }) * air_97248);
if ((a2_97269 > 0.02)) {
{
for (Walk t233327(get(p_97243, NM(387), SITE(147103))); t233327.next();) { Value l_97270 = t233327.now();
if ((equal(get(l_97270, NM(57), SITE(147104)), TX(212)) || equal(get(l_97270, NM(57), SITE(147105)), TX(435)))) {
(void)({ const Value t233328 = self; ({ const Value t233329[] = {A3_97234, P15_97246, l_97270, Value((num(get(l_97270, NM(139), SITE(147106))) - 0.04)), Value((({ Value t233331 = ({ const Value t233330[] = {get(l_97270, NM(158), SITE(147107)), Value(0.06), Value(0.2)}; call(G.clamp4_256, undefined, t233330, uint32_t(3)); }); (num(t233331) * (truthy(fl_97268) ? 7.0 : 4.2)); }) * grow3_97252)), G.WARM25_4500, Value((0.9 * a2_97269)), run9_97254}; invoke(t233328, NM(2544), SITE(147108), t233329, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t233336 = ({ const Value t233333 = o_97244; !truthy(t233333) ? t233333 : ({ const Value t233332 = get(o_97244, NM(740), SITE(147109)); truthy(t233332) ? t233332 : get(o_97244, NM(407), SITE(147110)); }); }); !truthy(t233336) ? t233336 : ({ const Value t233335 = get(o_97244, NM(740), SITE(147111)); truthy(t233335) ? t233335 : Value((Jmod(num(add(time_97237, Value((num(({ const Value t233334 = get(o_97244, NM(50), SITE(147112)); truthy(t233334) ? t233334 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_97271 = (truthy(get(o_97244, NM(740), SITE(147114))) ? 0.0 : (less(get(o_97244, NM(407), SITE(147113)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_97272 = (see3_97250 > 0.0);
if ((back5_97272 ? last4_97255 : equal(get(q2_97242, NM(146), SITE(147115)), Value(0.0)))) {
for (Walk t233337((truthy(right_97271) ? listed({Value(right_97271)}) : listed({Value((-1.0)), Value(1.0)}))); t233337.next();) { Value x_97273 = t233337.now();
{
Value l_97274 = (truthy(({ const Value t233343 = get(p_97243, NM(573), SITE(147119)); !truthy(t233343) ? t233343 : Value(!equal(({ Value t233341; t233341 = ({ const Value t233342 = get(o_97244, NM(3412), SITE(147120)); if (t233342.none()) goto L233340; get(t233342, NM(534), SITE(147121)); }); L233340: t233341; }), Value(0.0))); })) ? ({ const Value t233338 = (back5_97272 ? get(p_97243, NM(727), SITE(147116)) : get(p_97243, NM(387), SITE(147117))); ({ const Value t233339[] = {Value(function(w16489, "", 1, {}, 2))}; invoke(t233338, NM(381), SITE(147118), t233339, uint32_t(1)); }); }) : null); Value z_97275 = (truthy(l_97274) ? add(get(l_97274, NM(139), SITE(147122)), Value((back5_97272 ? 0.04 : (-0.04)))) : Value((back5_97272 ? ((num(get(p_97243, NM(59), SITE(147123))) / 2.0) + 0.03) : (((-num(get(p_97243, NM(59), SITE(147124)))) / 2.0) - 0.03))));
(void)({ const Value t233344 = A3_97234; ({ const Value t233345[] = {({ double t233347 = (num(x_97273) * (truthy(l_97274) ? std::fabs(num(get(l_97274, NM(7), SITE(147125)))) : (truthy(get(p_97243, NM(573), SITE(147127))) ? 0.17 : (num(get(p_97243, NM(4), SITE(147126))) * 0.4)))); f16488(Value(t233347), (truthy(l_97274) ? get(l_97274, NM(8), SITE(147128)) : ({ const Value t233346[] = {Value((num(get(p_97243, NM(203), SITE(147129))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_256, undefined, t233346, uint32_t(3)); })), z_97275, q2_97242, M7_97245); }), Value((0.17 * grow3_97252)), G.AMBER4_4503, Value((0.9 * air_97248))}; invoke(t233344, NM(975), SITE(147130), t233345, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t233351 = ({ Value t233349; t233349 = ({ const Value t233350 = o_97244; if (t233350.none()) goto L233348; get(t233350, NM(743), SITE(147131)); }); L233348: t233349; }); !truthy(t233351) ? t233351 : Value(equal(get(q2_97242, NM(146), SITE(147132)), Value(0.0))); }))) {
{
Value b_97277 = ({ const Value t233352 = get(p_97243, NM(741), SITE(147133)); truthy(t233352) ? t233352 : listed({Value(20.0), Value(55.0), Value(((num(get(p_97243, NM(203), SITE(147134))) * 100.0) + 4.0)), Value(((num(get(p_97243, NM(203), SITE(147135))) * 100.0) + 14.0))}); }); double n3_97278 = ((Jmod((num(time_97237) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_97279 = (equal(get(o_97244, NM(73), SITE(147136)), TX(46)) || ((equal(get(o_97244, NM(73), SITE(147137)), TX(622)) || equal(get(o_97244, NM(73), SITE(147138)), TX(47))) && (n3_97278 > 0.0)));
(void)({ const Value t233353 = A3_97234; ({ const Value t233354[] = {({ double t233357 = ((n3_97278 * num(({ Value t233355 = element(b_97277, 0.0); add(t233355, element(b_97277, 1.0)); }))) / 200.0); f16488(Value(t233357), Value((num(({ Value t233356 = element(b_97277, 2.0); add(t233356, element(b_97277, 3.0)); })) / 200.0)), Value(0.0), q2_97242, M7_97245); }), Value(((0.4 + (0.5 * num(dark5_97240))) * grow3_97252)), (red_97279 ? G.RED18_4502 : G.BLUE3_4504), Value((0.95 * air_97248))}; invoke(t233353, NM(975), SITE(147139), t233354, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_257; undefined; });
(void)({ G.ease_259; undefined; });
return undefined;
}
// tone 140735
Value w16596(const Call& c) { (void)c;     Value q2_97802 = c[0]; 
return q2_97802;
}
// farSpot 141189
Value w16640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98187 = c[0]; Value e_98188 = c[1]; 
Value T5_98189 = get(self, NM(1471), SITE(149226));
if ((!equal(get(q2_98187, NM(132), SITE(149227)), T5_98189) || ({ Value t235839 = get(q2_98187, NM(129), SITE(149228)); !equal(t235839, get(T5_98189, NM(129), SITE(149229))); }))) {
{
Value p_98190 = ({ const Value t235840 = T5_98189; ({ const Value t235841[] = {get(q2_98187, NM(114), SITE(149230)), Value(object())}; invoke(t235840, NM(54), SITE(149231), t235841, uint32_t(2)); }); }); Value l_98191 = ({ const Value t235842[] = {({ const Value t235843 = T5_98189; ({ const Value t235844[] = {get(q2_98187, NM(114), SITE(149232)), Value(object())}; invoke(t235843, NM(1123), SITE(149233), t235844, uint32_t(2)); }); }), Value((30.0 - num(get(q2_98187, NM(139), SITE(149234)))))}; call(G.bow2_3475, undefined, t235842, uint32_t(2)); });
(void)({ const Value t235845 = T5_98189; set(q2_98187, NM(132), t235845, SITE(149235)); t235845; });
(void)({ const Value t235846 = get(T5_98189, NM(129), SITE(149236)); set(q2_98187, NM(129), t235846, SITE(149237)); t235846; });
(void)({ const Value t235847 = get(p_98190, NM(126), SITE(149238)); set(q2_98187, NM(126), t235847, SITE(149239)); t235847; });
(void)({ const Value t235849 = ({ Value t235848 = get(p_98190, NM(7), SITE(149240)); add(t235848, Value((std::cos(num(get(p_98190, NM(126), SITE(149241)))) * num(l_98191)))); }); set(q2_98187, NM(7), t235849, SITE(149242)); t235849; });
(void)({ const Value t235851 = ({ Value t235850 = get(p_98190, NM(139), SITE(149243)); add(t235850, Value((std::sin(num(get(p_98190, NM(126), SITE(149244)))) * num(l_98191)))); }); set(q2_98187, NM(1326), t235851, SITE(149245)); t235851; });
if (truthy(get(q2_98187, NM(573), SITE(149246)))) {
{
double R5_98192 = Jmax(400.0, (({ Value t235852 = get(q2_98187, NM(256), SITE(149247)); (num(t235852) - num(get(q2_98187, NM(255), SITE(149248)))); }) * 0.4)); Value A3_98193 = ({ const Value t235853 = T5_98189; ({ const Value t235854[] = {Value((num(get(q2_98187, NM(114), SITE(149249))) - R5_98192)), Value(object())}; invoke(t235853, NM(54), SITE(149250), t235854, uint32_t(2)); }); }); Value B13_98194 = ({ const Value t235855 = T5_98189; ({ const Value t235856[] = {add(get(q2_98187, NM(114), SITE(149251)), Value(R5_98192)), Value(object())}; invoke(t235855, NM(54), SITE(149252), t235856, uint32_t(2)); }); }); double a2_98195 = ({ const double t235860 = ({ double t235859 = ({ Value t235857 = get(B13_98194, NM(7), SITE(149253)); (num(t235857) - num(get(A3_98193, NM(7), SITE(149254)))); }); std::atan2(t235859, ({ Value t235858 = get(A3_98193, NM(139), SITE(149255)); (num(t235858) - num(get(B13_98194, NM(139), SITE(149256)))); })); }); set(q2_98187, NM(126), Value(t235860), SITE(149257)); t235860; });
double far7_98196 = 0.0;
{ double e2_98198 = (-1.0);
for (; (e2_98198 <= 1.0); (void)(e2_98198 = (e2_98198 + 0.1))) {
{
Value w_98199 = ({ const Value t235862 = T5_98189; ({ const Value t235863[] = {({ Value t235864 = get(q2_98187, NM(114), SITE(149258)); add(t235864, Value((e2_98198 * R5_98192))); }), Value(object())}; invoke(t235862, NM(54), SITE(149259), t235863, uint32_t(2)); }); });
(void)(far7_98196 = ({ double t235868 = far7_98196; Jmin(t235868, ({ double t235867 = (({ Value t235865 = get(w_98199, NM(7), SITE(149260)); (num(t235865) - num(get(p_98190, NM(7), SITE(149261)))); }) * std::cos(a2_98195)); (t235867 + (({ Value t235866 = get(w_98199, NM(139), SITE(149262)); (num(t235866) - num(get(p_98190, NM(139), SITE(149263)))); }) * std::sin(a2_98195))); })); }));
}
} }
double o_98197 = ({ double t235869 = (30.0 - num(get(q2_98187, NM(139), SITE(149264)))); Jmin(t235869, (far7_98196 - 300.0)); });
(void)({ const Value t235870 = add(get(p_98190, NM(7), SITE(149265)), Value((std::cos(a2_98195) * o_98197))); set(q2_98187, NM(7), t235870, SITE(149266)); t235870; });
(void)({ const Value t235871 = add(get(p_98190, NM(139), SITE(149267)), Value((std::sin(a2_98195) * o_98197))); set(q2_98187, NM(1326), t235871, SITE(149268)); t235871; });
}
}
}
}
return listed({Value(({ Value t235872 = get(q2_98187, NM(7), SITE(149269)); (num(t235872) - num(element(e_98188, 0.0))); })), Value(({ Value t235873 = get(q2_98187, NM(221), SITE(149270)); (num(t235873) - num(element(e_98188, 1.0))); })), Value(({ Value t235874 = get(q2_98187, NM(1326), SITE(149271)); (num(t235874) - num(element(e_98188, 2.0))); }))});
}
// f 141285
Value w16658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98265 = c[0]; Value col_98266 = c[1]; Value t235986 = c[2]; if (t235986.undef()) t235986 = Value(1.0); Value a2_98267 = t235986; Value t235987 = c[3]; if (t235987.undef()) t235987 = Value(0.0); Value o_98268 = t235987; 
(void)({ const Value t235988 = get(self, NM(794), SITE(149318)); ({ const Value t235989[] = {({ const Value t235990 = self; ({ const Value t235991[] = {t_98265, Value(true), o_98268}; invoke(t235990, NM(248), SITE(149319), t235991, uint32_t(3)); }); }), col_98266, a2_98267}; invoke(t235988, NM(202), SITE(149320), t235989, uint32_t(3)); }); });
return undefined;
}
// function 141348
Value w16673(const Call& c) { (void)c;     const Value t236127 = listOf(c[0]); Value u_98345 = element(t236127, 0.0); Value v_98346 = element(t236127, 1.0); Value c2_98347 = element(t236127, 2.0); 
return listed({Value((num(u_98345) - 4.6)), v_98346, c2_98347});
}
// out10 143100
Value f16812(Value v_98850, Value L3_98829) { 
return ({ const Value t238376 = L3_98829; ({ const Value t238377[] = {v_98850}; invoke(t238376, NM(297), SITE(150568), t238377, uint32_t(1)); }); });
}
Value w16812(const Call& c) { (void)c; const Value L3_98829 = c.fn->held_()[0]; return Value(f16812(c[0], L3_98829)); }
// facepalm 144083
Value w16888(const Call& c) { Globals& G = *now_; (void)c;     Value o_99235 = c[0]; Value u_99236 = c[1]; 
return ({ const Value t239277[] = {o_99235, Value(G.STAND2_4666), Value(5.0), Value((18.0 * num(({ const Value t239278[] = {Value((num(u_99236) * 2.0))}; call(G.ease9_4649, undefined, t239278, uint32_t(1)); })))), TX(2186), (less(u_99236, Value(0.25), 1) ? TX(836) : TX(2186))}; call(G.pose2_4682, undefined, t239277, uint32_t(6)); });
}
// spray 144179
Value w16905(const Call& c) { Globals& G = *now_; (void)c;     Value o_99281 = c[0]; Value u_99282 = c[1]; 
(void)({ const Value t239383[] = {o_99281, Value((G.STAND2_4666 - 0.1)), Value(9.0), Value(8.0), TX(1252), TX(1004)}; call(G.pose2_4682, undefined, t239383, uint32_t(6)); });
(void)({ const double t239384 = 0.24; put(o_99281, Value(3.0), Value(t239384)); t239384; });
(void)({ const double t239385 = (-0.26); put(o_99281, Value(6.0), Value(t239385)); t239385; });
(void)({ const double t239386 = ((-18.0) * G.D6_4643); put(o_99281, Value(8.0), Value(t239386)); t239386; });
(void)({ const double t239387 = (G.AN_4662 + 0.05); put(o_99281, Value(7.0), Value(t239387)); t239387; });
(void)({ const Value t239388 = o_99281; const Value t239389 = Value(11.0); const Value t239390 = element(t239388, t239389); const Value t239391 = add(t239390, Value((0.05 * std::sin((num(u_99282) * 2.7))))); put(t239388, t239389, t239391); t239391; });
(void)({ const Value t239392 = o_99281; const Value t239393 = Value(12.0); const Value t239394 = element(t239392, t239393); const Value t239395 = add(t239394, Value((0.06 * std::sin((num(u_99282) * 3.9))))); put(t239392, t239393, t239395); t239395; });
return undefined;
}
// clip 144698
Value w16927(const Call& c) { (void)c;     Value x_99373 = c[0]; Value keys4_99374 = c[1]; Value first3_99375 = c[2]; 
return made(SHAPE(2263), {TX(13852), x_99373, keys4_99374, get(element(keys4_99374, (num(lengthOf(keys4_99374, SITE(151559))) - 1.0)), NM(153), SITE(151560)), first3_99375});
}
// gone2 145676
Value f16998(double r_99860, double n3_99861, Value c2_99833) { 
return ({ const Value t241541 = ({ const Value t241540 = ({ const Value t241539 = ({ const Value t241538 = ({ const Value t241537 = c2_99833; !truthy(t241537) ? t241537 : Value(less(get(c2_99833, NM(1344), SITE(153120)), Value(0.75), 1)); }); !truthy(t241538) ? t241538 : Value((n3_99861 == 4.0)); }); !truthy(t241539) ? t241539 : Value((r_99860 > 0.0)); }); !truthy(t241540) ? t241540 : Value((r_99860 < 4.0)); }); !truthy(t241541) ? t241541 : get(c2_99833, NM(3031), SITE(153121)); });
}
// hole 146031
Value w17008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100033 = c[0]; Value ox_100034 = c[1]; Value y_100035 = c[2]; Value k_100036 = c[3]; 
Value q2_100037 = get(self, NM(999), SITE(153559));
for (Walk t241919(get(q2_100037, NM(204), SITE(153560))); t241919.next();) { Value p_100038 = t241919.now();
(void)({ const Value t241920 = x_100033; ({ const Value t241921[] = {add(ox_100034, Value((num(element(p_100038, 0.0)) * num(k_100036)))), Value((num(y_100035) - (num(element(p_100038, 1.0)) * num(k_100036))))}; invoke(t241920, NM(186), SITE(153561), t241921, uint32_t(2)); }); });
}
{ Value i_100039 = lengthOf(get(q2_100037, NM(158), SITE(153562)), SITE(153563));
for (; truthy(({ const double t241923 = num(i_100039); i_100039 = Value((t241923 - 1.0)); t241923; })); ) {
(void)({ const Value t241924 = x_100033; ({ const Value t241925[] = {add(ox_100034, Value((num(element(({ Value t241926 = get(q2_100037, NM(158), SITE(153564)); element(t241926, i_100039); }), 0.0)) * num(k_100036)))), Value((num(y_100035) - (num(element(({ Value t241927 = get(q2_100037, NM(158), SITE(153565)); element(t241927, i_100039); }), 1.0)) * num(k_100036))))}; invoke(t241924, NM(186), SITE(153566), t241925, uint32_t(2)); }); });
} }
(void)({ const Value t241928 = x_100033; invoke(t241928, NM(185), SITE(153567), nullptr, uint32_t(0)); });
return undefined;
}
// thick 146167
double f17020(Value i_100117, Value n3_100111) { 
return (0.022 + ({ double t242165 = (0.05 * Jmin(1.0, (num(i_100117) / 3.0))); (t242165 * Jmin(1.0, ((((num(n3_100111) - 1.0) - num(i_100117)) / 1.5) + 0.4))); }));
}
// function 146198
Value w17023(const Call& c) { (void)c;   const Value n3_100111 = c.fn->held_()[0]; const Value x_100095 = c.fn->held_()[1]; const Value ox_100096 = c.fn->held_()[2]; const Value k_100098 = c.fn->held_()[3]; const Value y_100097 = c.fn->held_()[4];  Value p_100125 = c[0]; Value i_100126 = c[1]; 
return ({ const Value t242173 = ({ const Value t242170 = i_100126; !truthy(t242170) ? t242170 : Value(less(i_100126, Value((num(n3_100111) - 1.0)), 0)); }); !truthy(t242173) ? t242173 : ({ const Value t242171 = x_100095; ({ const Value t242172[] = {add(ox_100096, Value((num(element(p_100125, 0.0)) * num(k_100098)))), Value((num(y_100097) - ((num(element(p_100125, 1.0)) - 0.012) * num(k_100098))))}; invoke(t242171, NM(186), SITE(153767), t242172, uint32_t(2)); }); }); });
}
// ease11 147568
Value w17139(const Call& c) { (void)c;     Value x_100901 = c[0]; 
return Value(({ double t244145 = (num(x_100901) * num(x_100901)); (t244145 * (3.0 - (2.0 * num(x_100901)))); }));
}
// function 148548
Value w17238(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_101282 = c.fn->held_()[0];  Value e_101283 = c[0]; 
Value b_101284 = ({ const Value t245514 = get(e_101283, NM(3658), SITE(156940)); ({ const Value t245515[] = {TX(13970)}; invoke(t245514, NM(3659), SITE(156941), t245515, uint32_t(1)); }); });
if (truthy(({ Value t245517; t245517 = get(({ const Value t245518 = b_101284; if (t245518.none()) goto L245516; get(t245518, NM(80), SITE(156942)); }), NM(68), SITE(156943)); L245516: t245517; }))) {
{
(void)({ const Value t245519 = get(app_101282, NM(1555), SITE(156944)); ({ const Value t245520[] = {TX(13971), get(get(b_101284, NM(80), SITE(156945)), NM(68), SITE(156946))}; invoke(t245519, NM(200), SITE(156947), t245520, uint32_t(2)); }); });
(void)({ const Value t245521 = self; ({ const Value t245522[] = {get(self, NM(141), SITE(156948))}; invoke(t245521, NM(399), SITE(156949), t245522, uint32_t(1)); }); });
}
} else {
if (truthy(b_101284)) {
{
(void)({ const Value t245523 = app_101282; ({ const Value t245524[] = {Value(num(get(get(b_101284, NM(80), SITE(156950)), NM(141), SITE(156951))))}; invoke(t245523, NM(1063), SITE(156952), t245524, uint32_t(1)); }); });
(void)({ const Value t245525 = self; ({ const Value t245526[] = {Value(num(get(get(b_101284, NM(80), SITE(156953)), NM(141), SITE(156954))))}; invoke(t245525, NM(399), SITE(156955), t245526, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 149785
Value w17358(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_101630 = c.fn->held_()[0]; const Value has10_101636 = c.fn->held_()[1];  Value c3_101642 = c[0]; 
return Value(({ double t247013 = std::exp(({ double t247010 = ((-std::fabs((num(get(c3_101642, NM(198), SITE(158381))) - num(want_101630)))) * 1.5); (t247010 - (Jpow(({ Value t247009 = get(c3_101642, NM(595), SITE(158382)); (num(t247009) - (num(get(self, NM(595), SITE(158383))) * 0.9)); }), 2.0) * 3.0)); })); (t247013 * (truthy(({ const Value t247011 = has10_101636; ({ const Value t247012[] = {get(c3_101642, NM(50), SITE(158384))}; invoke(t247011, NM(58), SITE(158385), t247012, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 149786
Value w17359(const Call& c) { (void)c;     Value a2_101643 = c[0]; Value b_101644 = c[1]; 
return add(a2_101643, b_101644);
}
// function 149984
Value w17392(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_101737 = c.fn->held_()[0];  Value ok2_101738 = c[0]; Value no_101739 = c[1]; 
Value p_101740 = ({ const Value t247354 = get(self, NM(2070), SITE(158757)); ({ const Value t247355[] = {({ const Value t247356 = b_101737; ({ const Value t247357[] = {Value(0.0)}; invoke(t247356, NM(232), SITE(158758), t247357, uint32_t(1)); }); }), ok2_101738, no_101739}; invoke(t247354, NM(3756), SITE(158759), t247355, uint32_t(3)); }); });
(void)({ Value t247359; t247359 = ({ const Value t247360 = p_101740; if (t247360.none()) goto L247358; const Value t247361 = get(t247360, NM(1255), SITE(158760)); if (t247361.none()) goto L247358; ({ const Value t247362[] = {ok2_101738, no_101739}; call(t247361, t247360, t247362, uint32_t(2)); }); }); L247358: t247359; });
return undefined;
}
// function 150165
Value w17416(const Call& c) { (void)c;     Value e_101814 = c[0]; 
return Value(({ double t247642 = ({ double t247641 = ({ Value t247638 = ({ const Value t247634 = e_101814; ({ const Value t247635[] = {TX(1934), TX(1882), TX(14139)}; invoke(t247634, NM(54), SITE(159027), t247635, uint32_t(3)); }); }); (num(t247638) * ({ double t247637 = ({ double t247636 = (num(get(e_101814, NM(3773), SITE(159028))) * 1.6); (t247636 + (num(get(e_101814, NM(3774), SITE(159029))) * 1.8)); }); (t247637 + (0.12 * num(get(e_101814, NM(293), SITE(159030))))); })); }); (t247641 * num(({ const Value t247639 = e_101814; ({ const Value t247640[] = {Value(50.0), Value(195.0)}; invoke(t247639, NM(422), SITE(159031), t247640, uint32_t(2)); }); }))); }); (t247642 * double(less(get(e_101814, NM(203), SITE(159032)), Value(1800.0), 0))); }));
}
// function 150184
Value w17435(const Call& c) { Globals& G = *now_; (void)c;     Value e_101833 = c[0]; 
return Value((({ double t247815 = ({ Value t247812 = ({ Value t247808 = ({ const Value t247805 = e_101833; ({ const Value t247806[] = {TX(187)}; invoke(t247805, NM(54), SITE(159116), t247806, uint32_t(1)); }); }); add(t247808, Value((0.35 * num(({ const Value t247807[] = {e_101833, TX(6500), TX(2097)}; call(G.at13_4830, undefined, t247807, uint32_t(3)); }))))); }); (num(t247812) * num(({ Value t247811 = ({ const Value t247809 = e_101833; ({ const Value t247810[] = {Value((-6.0)), Value(0.0)}; invoke(t247809, NM(405), SITE(159117), t247810, uint32_t(2)); }); }); add(t247811, Value((0.2 * num(get(e_101833, NM(352), SITE(159118)))))); }))); }); (t247815 * num(({ const Value t247813 = e_101833; ({ const Value t247814[] = {Value(60.0), Value(165.0)}; invoke(t247813, NM(422), SITE(159119), t247814, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150306
Value w17547(const Call& c) { Globals& G = *now_; (void)c;     Value e_101945 = c[0]; 
return Value((({ double t248606 = ({ Value t248604 = ({ Value t248602 = ({ const Value t248598 = e_101945; ({ const Value t248599[] = {Value(1800.0)}; invoke(t248598, NM(218), SITE(159490), t248599, uint32_t(1)); }); }); add(t248602, Value((0.5 * num(({ const Value t248600 = e_101945; ({ const Value t248601[] = {TX(61)}; invoke(t248600, NM(54), SITE(159491), t248601, uint32_t(1)); }); }))))); }); (num(t248604) * num(({ const Value t248603[] = {e_101945}; call(G.work_4833, undefined, t248603, uint32_t(1)); }))); }); (t248606 * num(({ const Value t248605[] = {get(e_101945, NM(135), SITE(159492)), Value((-4.0)), Value(3.0)}; call(G.up3_4828, undefined, t248605, uint32_t(3)); }))); }) * 0.3));
}
// function 150514
Value w17692(const Call& c) { (void)c;     Value e_102098 = c[0]; 
return Value(({ Value t249508 = ({ Value t249505 = ({ const Value t249501 = e_102098; ({ const Value t249502[] = {TX(214), TX(61), TX(8137), TX(1882)}; invoke(t249501, NM(54), SITE(159929), t249502, uint32_t(4)); }); }); add(t249505, Value((0.5 * num(({ const Value t249503 = e_102098; ({ const Value t249504[] = {TX(97), TX(1831), TX(233)}; invoke(t249503, NM(54), SITE(159930), t249504, uint32_t(3)); }); }))))); }); (num(t249508) * num(({ const Value t249506 = e_102098; ({ const Value t249507[] = {Value((-1.0)), Value(4.0)}; invoke(t249506, NM(405), SITE(159931), t249507, uint32_t(2)); }); }))); }));
}
// function 150583
Value w17760(const Call& c) { Globals& G = *now_; (void)c;     Value e_102166 = c[0]; 
return Value(({ double t249969 = ({ double t249966 = ({ Value t249963 = ({ const Value t249960 = e_102166; ({ const Value t249961[] = {Value(150.0), Value(262.0)}; invoke(t249960, NM(422), SITE(160188), t249961, uint32_t(2)); }); }); (num(t249963) * num(({ const Value t249962[] = {get(e_102166, NM(135), SITE(160189)), Value(26.0), Value(32.0)}; call(G.up4_4850, undefined, t249962, uint32_t(3)); }))); }); (t249966 * num(({ const Value t249964 = e_102166; ({ const Value t249965[] = {Value(12.0), Value(25.0)}; invoke(t249964, NM(405), SITE(160190), t249965, uint32_t(2)); }); }))); }); (t249969 * num(({ const Value t249967 = e_102166; ({ const Value t249968[] = {TX(14145), TX(222)}; invoke(t249967, NM(54), SITE(160191), t249968, uint32_t(2)); }); }))); }));
}
// function 150587
Value w17777(const Call& c) { (void)c;     Value e_102183 = c[0]; 
return Value(({ double t250091 = ({ double t250090 = ({ Value t250087 = ({ Value t250084 = get(e_102183, NM(352), SITE(160255)); add(t250084, Value((0.5 * num(get(e_102183, NM(3774), SITE(160256)))))); }); (num(t250087) * num(({ const Value t250085 = e_102183; ({ const Value t250086[] = {Value(80.0), Value(270.0)}; invoke(t250085, NM(422), SITE(160257), t250086, uint32_t(2)); }); }))); }); (t250090 * num(({ const Value t250088 = e_102183; ({ const Value t250089[] = {TX(14151)}; invoke(t250088, NM(54), SITE(160258), t250089, uint32_t(1)); }); }))); }); (t250091 * (truthy(get(e_102183, NM(1365), SITE(160259))) ? 1.2 : 0.6)); }));
}
// function 150911
Value w17821(const Call& c) { (void)c;   const Value r_102304 = c.fn->held_()[0]; const Value t_102306 = c.fn->held_()[1]; const double long4_102317 = num(c.fn->held_()[2]);  Value q2_102327 = c[0]; 
return Value((((!equal(q2_102327, r_102304) && ({ Value t250730 = get(q2_102327, NM(188), SITE(160857)); equal(t250730, get(r_102304, NM(188), SITE(160858))); })) && less(get(q2_102327, NM(146), SITE(160859)), Value(0.0), 2)) && ({ Value t250731 = get(q2_102327, NM(526), SITE(160860)); less(t250731, add(t_102306, Value(long4_102317)), 1); })));
}
// function 151181
Value w17855(const Call& c) { (void)c;     const Value t251223 = listOf(c[0]); Value k_102481 = element(t251223, 0.0); Value L3_102482 = element(t251223, 1.0); Value w_102483 = element(t251223, 2.0); 
return listed({k_102481, add(L3_102482, Value((20.0 * std::log10(num(w_102483)))))});
}
// function 152628
Value w18002(const Call& c) { (void)c;     Value id_103090 = c[0]; 
return ({ const Value t253329 = id_103090; ({ const Value t253330[] = {add(({ const Value t253331 = id_103090; ({ const Value t253332[] = {TX(2873)}; invoke(t253331, NM(582), SITE(163345), t253332, uint32_t(1)); }); }), Value(1.0))}; invoke(t253329, NM(232), SITE(163346), t253330, uint32_t(1)); }); });
}
// function 152990
Value w18106(const Call& c) { (void)c;     Value l_103364 = c[0]; 
return ({ const Value t254114 = l_103364; ({ const Value t254115[] = {Value(function(w18107, "", 1, {}, 2))}; invoke(t254114, NM(16), SITE(163933), t254115, uint32_t(1)); }); });
}
// PY 154701
double f18255(Value y_104215, Value d_104216, Value foot8_104172, double lift6_104186, Value sc_104188, Value m3_104174) { Globals& G = *now_; 
return ({ double t256696 = (num(foot8_104172) - ({ double t256695 = (lift6_104186 * num(d_104216)); (t256695 / num(add(Value(G.Z02_4927), d_104216))); })); (t256696 - (num(y_104215) * f18253(d_104216, m3_104174))); });
}
Value w18255(const Call& c) { (void)c; const Value foot8_104172 = c.fn->held_()[0]; const double lift6_104186 = num(c.fn->held_()[1]); const Value sc_104188 = c.fn->held_()[2]; const Value m3_104174 = c.fn->held_()[3]; return Value(f18255(c[0], c[1], foot8_104172, lift6_104186, sc_104188, m3_104174)); }
// Y 154887
Value f18280(Value o_104382, Value at15_104371, Value y02_104361, Value y12_104362) { Globals& G = *now_; 
return (less(o_104382, Value((-3.7)), 0) ? ({ const Value t256979[] = {({ Value t256981 = element(at15_104371, 0.0); add(t256981, Value((({ Value t256980 = add(o_104382, Value(3.7)); (num(t256980) * (num(element(at15_104371, 0.0)) - num(y02_104361))); }) / 3.25))); }), y02_104361, y12_104362}; call(G.clamp4_256, undefined, t256979, uint32_t(3)); }) : ({ const Value t256982[] = {({ Value t256984 = element(at15_104371, 1.0); add(t256984, Value(((num(o_104382) * ({ Value t256983 = element(at15_104371, 1.0); (num(t256983) - num(element(at15_104371, 0.0))); })) / 3.7))); }), y02_104361, y12_104362}; call(G.clamp4_256, undefined, t256982, uint32_t(3)); }));
}
// X 154957
Value f18290(Value q2_104445, Value box10_104426, Value K_104424, Value s2_104428, Value k_104423) { 
return ({ Value t257083 = ({ Value t257082 = get(box10_104426, NM(7), SITE(166472)); add(t257082, Value(({ Value t257081 = get(box10_104426, NM(4), SITE(166473)); (num(t257081) * num(get(K_104424, NM(54), SITE(166474)))); }))); }); add(t257083, Value(((num(q2_104445) - num(s2_104428)) * num(k_104423)))); });
}
// function 155805
Value w18358(const Call& c) { (void)c;   const Value type_104787 = c.fn->held_()[0];  Value g2_104796 = c[0]; 
return Value(equal(element(g2_104796, 0.0), type_104787));
}
// steer 156078
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104847 = c[0]; 
if (truthy(get(self, NM(2471), SITE(167861)))) {
(void)(side7_104847 = Value((-num(side7_104847))));
}
if (truthy(({ const bool t258377 = !truthy(get(self, NM(150), SITE(167862))); t258377 ? Value(t258377) : get(self, NM(2905), SITE(167863)); }))) {
return Value(false);
}
Value T5_104848 = get(({ const Value t258378[] = {get(self, NM(150), SITE(167864))}; call(G.liveOf_2010, undefined, t258378, uint32_t(1)); }), NM(748), SITE(167865)); Value H6_104849 = get(T5_104848, NM(681), SITE(167866)); Value D10_104850 = get(self, NM(1032), SITE(167867)); Value hand7_104851 = ({ const Value t258381 = get(H6_104849, NM(132), SITE(167868)); !truthy(t258381) ? t258381 : ({ const Value t258380 = ({ const Value t258379 = get(self, NM(1760), SITE(167869)); !truthy(t258379) ? t258379 : get(self, NM(1512), SITE(167870)); }); truthy(t258380) ? t258380 : get(T5_104848, NM(1799), SITE(167871)); }); }); Value over23_104852 = (truthy(hand7_104851) ? Value(less(get(H6_104849, NM(549), SITE(167872)), Value(0.5), 1)) : ({ const Value t258382 = self; invoke(t258382, NM(1317), SITE(167873), nullptr, uint32_t(0)); }));
Value q2_104853 = ({ const Value t258383[] = {D10_104850, side7_104847, over23_104852, hand7_104851}; call(G.wish_4937, undefined, t258383, uint32_t(4)); });
if (!equal(q2_104853, null)) {
{
if (truthy(q2_104853)) {
(void)({ const bool t258384 = true; set(self, NM(2448), Value(t258384), SITE(167874)); t258384; });
}
return q2_104853;
}
}
return ({ const Value t258385 = T5_104848; ({ const Value t258386[] = {side7_104847}; invoke(t258385, NM(547), SITE(167875), t258386, uint32_t(1)); }); });
}
// horn 156152
Value w18402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_104876 = c[0]; 
if (truthy(({ const Value t258459 = ({ const Value t258458 = on13_104876; !truthy(t258458) ? t258458 : Value(!truthy(get(self, NM(2474), SITE(167951)))); }); !truthy(t258459) ? t258459 : get(self, NM(150), SITE(167952)); }))) {
(void)({ Value t258460 = get(self, NM(150), SITE(167953)); f2078(t258460, (truthy(get(self, NM(224), SITE(167954))) ? 1.0 : 0.0)); });
}
(void)({ const bool t258461 = !!truthy(on13_104876); set(self, NM(2474), Value(t258461), SITE(167955)); t258461; });
return undefined;
}
// mix16 157279
Value w18509(const Call& c) { (void)c;     Value a2_105458 = c[0]; Value b_105459 = c[1]; Value u_105460 = c[2]; 
return add(a2_105458, Value(((num(b_105459) - num(a2_105458)) * num(u_105460))));
}
// close 157432
Value w18541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260449 = c[0]; if (t260449.undef()) t260449 = null; Value level2_105518 = t260449; 
if (truthy(get(self, NM(511), SITE(170195)))) {
return undefined;
}
(void)({ const bool t260450 = true; set(self, NM(511), Value(t260450), SITE(170196)); t260450; });
for (Walk t260451(get(self, NM(1144), SITE(170197))); t260451.next();) { const Value t260452 = listOf(t260451.now()); Value k_105519 = element(t260452, 0.0); Value g_105520 = element(t260452, 1.0);
(void)({ const Value t260453 = get(self, NM(350), SITE(170198)); ({ const Value t260454[] = {k_105519, g_105520}; invoke(t260453, NM(3954), SITE(170199), t260454, uint32_t(2)); }); });
}
(void)({ const Value t260455 = get(self, NM(350), SITE(170200)); ({ const Value t260456[] = {TX(4475), get(self, NM(1085), SITE(170201)), Value(true)}; invoke(t260455, NM(3954), SITE(170202), t260456, uint32_t(3)); }); });
(void)({ const bool t260457 = true; set(get(self, NM(350), SITE(170203)), NM(1093), Value(t260457), SITE(170204)); t260457; });
(void)({ const Value t260458 = TX(2); set(get(self, NM(350), SITE(170205)), NM(83), t260458, SITE(170206)); t260458; });
(void)({ const Value t260459 = Value(object()); set(self, NM(3959), t260459, SITE(170207)); t260459; });
(void)({ const Value t260460 = Value(array()); set(self, NM(3164), t260460, SITE(170208)); t260460; });
(void)({ Value t260462; t260462 = ({ const Value t260463 = get(self, NM(143), SITE(170209)); const Value t260464 = get(t260463, NM(1004), SITE(170210)); if (t260464.none()) goto L260461; ({ const Value t260465[] = {level2_105518}; call(t260464, t260463, t260465, uint32_t(1)); }); }); L260461: t260462; });
return undefined;
}
// clamp29 157866
Value w18571(const Call& c) { (void)c;     Value x_105713 = c[0]; 
return (less(x_105713, Value(0.0), 0) ? Value(0.0) : (less(x_105713, Value(1.0), 1) ? Value(1.0) : x_105713));
}
// yes 157892
Value w18576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t260971 = ({ const Value t260970 = self; invoke(t260970, NM(3975), SITE(170663), nullptr, uint32_t(0)); }); equal(t260971, get(G.NAMES11_5004, NM(3973), SITE(170664))); }) ? 1.0 : 0.0));
}
// function 157980
Value w18595(const Call& c) { Globals& G = *now_; (void)c;     Value b_105760 = c[0]; 
return ({ const Value t261137 = get(b_105760, NM(3930), SITE(170809)); truthy(t261137) ? t261137 : Value(({ Value t261136 = get(b_105760, NM(527), SITE(170810)); less(t261136, Value(G.ON2_5014), 1); })); });
}
// feet 158021
Value w18596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105766 = c[0]; Value dt_105767 = c[1]; Value side7_105768 = c[2]; 
for (Walk t261138(listed({TX(4883), TX(4964)})); t261138.next();) { Value n3_105769 = t261138.now();
{
Value v_105770 = ({ const Value t261139 = self; ({ const Value t261140[] = {p_105766, n3_105769, dt_105767}; invoke(t261139, NM(3982), SITE(170811), t261140, uint32_t(3)); }); });
if (((std::fabs((num(v_105770) - num(({ const Value t261141 = element(get(self, NM(188), SITE(170812)), n3_105769); truthy(t261141) ? t261141 : Value(0.0); })))) > 0.004) || (!equal(v_105770, element(get(self, NM(188), SITE(170813)), n3_105769)) && (equal(v_105770, Value(0.0)) || equal(v_105770, Value(1.0)))))) {
{
(void)({ const Value t261142 = v_105770; put(get(self, NM(188), SITE(170814)), n3_105769, t261142); t261142; });
(void)({ const Value t261143 = get(self, NM(203), SITE(170815)); ({ const Value t261144[] = {n3_105769, v_105770}; invoke(t261143, NM(722), SITE(170816), t261144, uint32_t(2)); }); });
}
}
}
}
{
Value v_105771 = ({ const Value t261145[] = {Value(((num(({ const Value t261146 = global(NM(14), SITE(170817)); ({ Arr* t261147 = array(2); t261147->push(Value(0.0)); spread(t261147, ({ const Value t261151 = ({ const Value t261149 = ({ const Value t261148[] = {get(get(self, NM(16), SITE(170818)), NM(681), SITE(170819))}; call(G.codes_5006, undefined, t261148, uint32_t(1)); }); ({ const Value t261150[] = {side7_105768}; invoke(t261149, NM(53), SITE(170820), t261150, uint32_t(1)); }); }); ({ const Value t261152[] = {Value(function(w18597, "", 1, {p_105766, self}, 2))}; invoke(t261151, NM(16), SITE(170821), t261152, uint32_t(1)); }); })); const Value t261147r = invoke(t261146, NM(251), SITE(170822), t261147->a, uint32_t(t261147->n)); keep(t261147); t261147r; }); })) - 0.12) / 0.8))}; call(G.clamp29_5015, undefined, t261145, uint32_t(1)); });
if (((std::fabs((num(v_105771) - num(({ const Value t261153 = get(get(self, NM(188), SITE(170823)), NM(681), SITE(170824)); truthy(t261153) ? t261153 : Value(0.0); })))) > 0.02) || (!equal(v_105771, ({ const Value t261154 = get(get(self, NM(188), SITE(170825)), NM(681), SITE(170826)); truthy(t261154) ? t261154 : Value(0.0); })) && (equal(v_105771, Value(0.0)) || equal(v_105771, Value(1.0)))))) {
{
(void)({ const Value t261155 = v_105771; set(get(self, NM(188), SITE(170827)), NM(681), t261155, SITE(170828)); t261155; });
(void)({ const Value t261156 = get(self, NM(203), SITE(170829)); ({ const Value t261157[] = {TX(4690), v_105771}; invoke(t261156, NM(722), SITE(170830), t261157, uint32_t(2)); }); });
}
}
}
{
Value r_105773 = ({ const Value t261158 = self; ({ const Value t261159[] = {p_105766, get(get(self, NM(16), SITE(170831)), NM(1999), SITE(170832))}; invoke(t261158, NM(1664), SITE(170833), t261159, uint32_t(2)); }); }); Value v_105774 = (less(r_105773, Value(0.97), 1) ? Value(1.0) : ({ const Value t261160[] = {({ const Value t261161[] = {Value(((num(r_105773) - 0.06) / 0.9))}; call(G.clamp29_5015, undefined, t261161, uint32_t(1)); })}; call(G.clutch2_5013, undefined, t261160, uint32_t(1)); }));
if (((std::fabs((num(v_105774) - num(({ const Value t261162 = get(get(self, NM(188), SITE(170834)), NM(1999), SITE(170835)); truthy(t261162) ? t261162 : Value(0.0); })))) > 0.008) || (!equal(v_105774, ({ const Value t261163 = get(get(self, NM(188), SITE(170836)), NM(1999), SITE(170837)); truthy(t261163) ? t261163 : Value(0.0); })) && (equal(v_105774, Value(0.0)) || equal(v_105774, Value(1.0)))))) {
{
(void)({ const Value t261164 = v_105774; set(get(self, NM(188), SITE(170838)), NM(1999), t261164, SITE(170839)); t261164; });
(void)({ const Value t261165 = get(self, NM(203), SITE(170840)); ({ const Value t261166[] = {TX(2801), v_105774}; invoke(t261165, NM(722), SITE(170841), t261166, uint32_t(2)); }); });
}
}
}
return undefined;
}
// app 158114
Value w18605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t261249; t261249 = ({ const Value t261251 = ({ const Value t261250 = get(global(NM(693), SITE(170911)), NM(2648), SITE(170912)); if (t261250.none()) goto L261248; get(t261250, NM(2649), SITE(170913)); }); if (t261251.none()) goto L261248; get(t261251, NM(3988), SITE(170914)); }); L261248: t261249; });
}
// sec4 158841
Value w18625(const Call& c) { (void)c;     Value v_105852 = c[0]; 
return ({ const Value t261407 = v_105852; ({ const Value t261408[] = {Value(2.0)}; invoke(t261407, NM(195), SITE(171042), t261408, uint32_t(1)); }); });
}
// act 158965
Value w18663(const Call& c) { (void)c;     Value x_105887 = c[0]; Value k_105888 = c[1]; 
(void)({ Value t261425 = get(x_105887, NM(202), SITE(171076)); ({ const double t261424 = (equal(k_105888, TX(3301)) ? 1.0 : 0.0); set(t261425, NM(2075), Value(t261424), SITE(171077)); t261424; }); });
return undefined;
}
// ask 159288
Value w18767(const Call& c) { (void)c;      
return listed({TX(15087), listed({listed({TX(15088), TX(15089), TX(15090)}), listed({TX(3302), TX(15091), TX(14821)})})});
}
// ready6 160363
Value w19003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106315 = c[0]; Value car3_106316 = c[1]; 
return Value((((((({ Value t261914 = get(car3_106316, NM(581), SITE(171612)); less(t261914, ({ const Value t261913[] = {s2_106315}; call(G.stamp2_5173, undefined, t261913, uint32_t(1)); }), 2); }) && !truthy(get(car3_106316, NM(1995), SITE(171613)))) && less(get(car3_106316, NM(1917), SITE(171614)), Value(0.0), 1)) && less(get(car3_106316, NM(1924), SITE(171615)), Value(0.0), 1)) && less(get(car3_106316, NM(1999), SITE(171616)), Value(0.0), 1)) && less(get(car3_106316, NM(6), SITE(171617)), Value(25.0), 1)));
}
// stamp2 160365
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106318 = c[0]; 
return ({ double t261917 = ({ double t261916 = (num(get(s2_106318, NM(422), SITE(171619))) - 1.0); (t261916 * G.WEEKS_5053); }); add(Value(t261917), get(s2_106318, NM(1981), SITE(171620))); });
}
// asked4 160528
Value w19050(const Call& c) { (void)c;     Value s2_106397 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t262089 = get(s2_106397, NM(2154), SITE(171721)); truthy(t262089) ? t262089 : Value(0.0); }))))));
}
// text 160917
Value w19129(const Call& c) { Globals& G = *now_; (void)c;     Value r_106480 = c[0]; 
return glue({TX(15626), ({ const Value t262220[] = {({ const Value t262221[] = {r_106480}; call(G.he_5131, undefined, t262221, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262220, uint32_t(1)); }), TX(15627)});
}
// function 161094
Value w19189(const Call& c) { (void)c;   const Value id_106547 = c.fn->held_()[0];  Value x_106555 = c[0]; 
return Value(({ Value t262411 = get(x_106555, NM(50), SITE(171997)); equal(t262411, Value(num(id_106547))); }));
}
// ch 162968
Value w19346(const Call& c) { (void)c;     Value label2_106951 = c[0]; Value d_106952 = c[1]; Value t263772 = c[2]; if (t263772.undef()) t263772 = Value(object()); Value x_106953 = t263772; 
return ({ Obj* t263773 = object(7); t263773->put(NM(2032), label2_106951); t263773->put(NM(1066), d_106952); t263773->put(NM(507), TX(2)); t263773->put(NM(508), Value(0.0)); t263773->put(NM(2036), Value(0.0)); t263773->put(NM(706), TX(2)); copyInto(t263773, x_106953); Value{t263773}; });
}
// function 162992
Value w19358(const Call& c) { (void)c;   const Value s2_106968 = c.fn->held_()[0]; const Value x_106976 = c.fn->held_()[1];  Value r_106977 = c[0]; 
Value m3_106978 = f5443(s2_106968, get(x_106976, NM(164), SITE(173246)), r_106977);
return Value((!truthy(get(m3_106978, NM(706), SITE(173247))) || !truthy(({ const Value t263918 = regex(TX(15952), ""); ({ const Value t263919[] = {get(m3_106978, NM(706), SITE(173248))}; invoke(t263918, NM(231), SITE(173249), t263919, uint32_t(1)); }); }))));
}
// function 163081
Value w19403(const Call& c) { (void)c;     Value x_107080 = c[0]; 
return element(x_107080, 1.0);
}
// won 163522
Value w19553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_107401 = c[0]; 
Value run9_107402 = get(self, NM(362), SITE(175118));
return (truthy(({ Value t265611; t265611 = ({ const Value t265612 = run9_107402; if (t265612.none()) goto L265610; get(t265612, NM(2061), SITE(175126)); }); L265610: t265611; })) ? ({ const Value t265609[] = {made(SHAPE(802), {get(res_107401, NM(1508), SITE(175119)), get(res_107401, NM(2130), SITE(175120)), get(run9_107402, NM(2132), SITE(175121))}), get(run9_107402, NM(2061), SITE(175122)), made(SHAPE(852), {get(run9_107402, NM(2131), SITE(175123)), get(run9_107402, NM(1069), SITE(175124)), get(run9_107402, NM(572), SITE(175125))})}; call(G.decide_7359, undefined, t265609, uint32_t(3)); }) : null);
}
// LOW 163589
Value w19567(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_5351);
}
// function 164152
Value w19596(const Call& c) { (void)c;     Value c2_107475 = c[0]; 
return ({ const Value t265823 = c2_107475; ({ const Value t265824[] = {TX(1119), Value(function(w19597, "", 1, {c2_107475}, 2))}; invoke(t265823, NM(2286), SITE(175350), t265824, uint32_t(2)); }); });
}
// ALWAYS 164800
Value w19696(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5466;
}
// BEAM 164801
Value w19697(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_5414);
}
// function 165556
Value w19787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107927 = c[0]; 
Value d_107928 = ({ const Value t266972[] = {({ const Value t266973 = get(get(c2_107927, NM(78), SITE(176276)), NM(133), SITE(176277)); !t266973.none() ? t266973 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t266972, uint32_t(1)); });
if (truthy(({ const bool t266974 = less(d_107928, Value(0.5), 0); t266974 ? Value(t266974) : get(get(c2_107927, NM(78), SITE(176278)), NM(520), SITE(176279)); }))) {
return undefined;
}
Value x_107929 = get(c2_107927, NM(7), SITE(176280)); Value w_107930 = get(get(get(c2_107927, NM(794), SITE(176281)), NM(54), SITE(176282)), NM(4053), SITE(176283)); Value a2_107931 = ({ const Value t266975 = c2_107927; ({ const Value t266976[] = {add(get(w_107930, NM(7), SITE(176284)), Value(0.1))}; invoke(t266975, NM(114), SITE(176285), t266976, uint32_t(1)); }); }); Value b_107932 = ({ const Value t266977 = c2_107927; ({ const Value t266978[] = {({ Value t266979 = get(w_107930, NM(7), SITE(176286)); add(t266979, get(w_107930, NM(4), SITE(176287))); })}; invoke(t266977, NM(114), SITE(176288), t266978, uint32_t(1)); }); }); double Y_107933 = ({ Value t266982 = get(get(c2_107927, NM(561), SITE(176289)), NM(119), SITE(176290)); (num(t266982) - ({ Value t266981 = ({ Value t266980 = get(w_107930, NM(8), SITE(176291)); add(t266980, get(w_107930, NM(203), SITE(176292))); }); (num(t266981) * num(get(get(c2_107927, NM(561), SITE(176293)), NM(164), SITE(176294)))); })); }); Value k_107934 = get(get(c2_107927, NM(561), SITE(176295)), NM(164), SITE(176296));
(void)({ const Value t266983 = glue({TX(16555), Value((0.12 * num(d_107928))), TX(22)}); set(x_107929, NM(27), t266983, SITE(176297)); t266983; });
(void)({ const Value t266984 = x_107929; invoke(t266984, NM(180), SITE(176298), nullptr, uint32_t(0)); });
(void)({ const Value t266985 = x_107929; ({ const Value t266986[] = {a2_107931, Value(Y_107933)}; invoke(t266985, NM(187), SITE(176299), t266986, uint32_t(2)); }); });
(void)({ const Value t266987 = x_107929; ({ const Value t266988[] = {b_107932, Value(Y_107933)}; invoke(t266987, NM(186), SITE(176300), t266988, uint32_t(2)); }); });
(void)({ const Value t266989 = x_107929; ({ const Value t266990[] = {add(b_107932, Value((1.7 * num(k_107934)))), get(get(c2_107927, NM(561), SITE(176301)), NM(8), SITE(176302))}; invoke(t266989, NM(186), SITE(176303), t266990, uint32_t(2)); }); });
(void)({ const Value t266991 = x_107929; ({ const Value t266992[] = {add(a2_107931, Value((1.2 * num(k_107934)))), get(get(c2_107927, NM(561), SITE(176304)), NM(8), SITE(176305))}; invoke(t266991, NM(186), SITE(176306), t266992, uint32_t(2)); }); });
(void)({ const Value t266993 = x_107929; invoke(t266993, NM(185), SITE(176307), nullptr, uint32_t(0)); });
(void)({ const Value t266994 = x_107929; invoke(t266994, NM(182), SITE(176308), nullptr, uint32_t(0)); });
{ double n3_107935 = 0.0;
for (; (n3_107935 < 18.0); (n3_107935 = (n3_107935 + 1.0))) {
{
const Value t266997 = listOf(({ Value t266996 = get(c2_107927, NM(153), SITE(176309)); f62(t266996, Value(0.02), Value(n3_107935), Value(11.0)); })); Value u_107936 = element(t266997, 0.0); Value r_107937 = element(t266997, 1.0);
(void)({ const Value t266998 = glue({TX(16417), Value((0.6 * std::sin((num(u_107936) * M_PI)))), TX(22)}); set(x_107929, NM(27), t266998, SITE(176310)); t266998; });
(void)({ const Value t266999 = x_107929; ({ const Value t267000[] = {({ Value t267004 = ({ const Value t267001[] = {a2_107931, add(b_107932, Value((1.3 * num(k_107934)))), ({ const Value t267002[] = {Value(1.0)}; call(r_107937, undefined, t267002, uint32_t(1)); })}; call(G.mix22_5402, undefined, t267001, uint32_t(3)); }); add(t267004, Value(((std::sin(({ double t267003 = (num(get(c2_107927, NM(153), SITE(176311))) * 0.3); (t267003 + n3_107935); })) * 0.06) * num(k_107934)))); }), ({ const Value t267005[] = {Value(Y_107933), get(get(c2_107927, NM(561), SITE(176312)), NM(8), SITE(176313)), u_107936}; call(G.mix22_5402, undefined, t267005, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t266999, NM(46), SITE(176314), t267000, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 165576
Value w19791(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107947 = c[0]; 
(void)({ const Value t267033 = p2_107947; ({ const Value t267034[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_5417, Value(0.008)}; invoke(t267033, NM(204), SITE(176334), t267034, uint32_t(3)); }); });
(void)({ const Value t267035 = p2_107947; ({ const Value t267036[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_5417}; invoke(t267035, NM(143), SITE(176335), t267036, uint32_t(4)); }); });
return undefined;
}
// function 165604
Value w19802(const Call& c) { (void)c;     Value c2_107962 = c[0]; 
Value q2_107963 = get(get(get(c2_107962, NM(794), SITE(176369)), NM(54), SITE(176370)), NM(4056), SITE(176371));
if (less(({ const Value t267073 = get(get(c2_107962, NM(78), SITE(176372)), NM(3235), SITE(176373)); !t267073.none() ? t267073 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t267074 = get(c2_107962, NM(254), SITE(176374)); ({ const Value t267075[] = {({ const Value t267076 = c2_107962; ({ const Value t267077[] = {Value((num(get(q2_107963, NM(7), SITE(176375))) - 0.01))}; invoke(t267076, NM(114), SITE(176376), t267077, uint32_t(1)); }); }), Value(({ Value t267078 = get(get(c2_107962, NM(561), SITE(176377)), NM(119), SITE(176378)); (num(t267078) - (0.735 * num(get(get(c2_107962, NM(561), SITE(176379)), NM(164), SITE(176380))))); })), Value(function(w19803, "", 1, {c2_107962}, 2))}; invoke(t267074, NM(54), SITE(176381), t267075, uint32_t(3)); }); });
return undefined;
}
// function 167260
Value w20051(const Call& c) { (void)c;   const Value c2_108485 = c.fn->held_()[0];  Value p2_108489 = c[0]; 
return ({ const Value t268496 = p2_108489; ({ const Value t268497[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_108485, NM(78), SITE(177462)), NM(1384), SITE(177463)), TX(4133)) ? TX(16736) : TX(16631)), Value(0.0)}; invoke(t268496, NM(247), SITE(177464), t268497, uint32_t(6)); }); });
}
// function 167431
Value w20071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108546 = c[0]; 
const Value t268646 = c2_108546; needObject(t268646); Value P15_108547 = get(t268646, NM(794), SITE(177589)); Value g_108548 = ({ const Value t268647[] = {TX(4406), ({ const Value t268648[] = {P15_108547}; call(G.door3_5534, undefined, t268648, uint32_t(1)); }), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t268647, uint32_t(3)); }); Value h4_108549 = ({ const Value t268649[] = {TX(2952), get(P15_108547, NM(476), SITE(177590))}; construct(G.Way2_5384, t268649, uint32_t(2)); }); double x_108550 = (num(get(P15_108547, NM(476), SITE(177591))) - 0.75);
(void)({ const Value t268652 = ({ const Value t268650 = g_108548; ({ const Value t268651[] = {Value(x_108550), Value(1.0)}; invoke(t268650, NM(1062), SITE(177592), t268651, uint32_t(2)); }); }); ({ const Value t268653[] = {Value(1.0)}; invoke(t268652, NM(801), SITE(177593), t268653, uint32_t(1)); }); });
Value t0_108551 = get(g_108548, NM(153), SITE(177594));
(void)({ const Value t268656 = ({ const Value t268654 = g_108548; ({ const Value t268655[] = {TX(800), Value(2.6)}; invoke(t268654, NM(1066), SITE(177595), t268655, uint32_t(2)); }); }); ({ const Value t268657[] = {TX(1086), Value(1.6)}; invoke(t268656, NM(1066), SITE(177596), t268657, uint32_t(2)); }); });
Value t1_108552 = get(g_108548, NM(153), SITE(177597));
(void)({ const Value t268661 = ({ const Value t268658 = g_108548; ({ const Value t268659[] = {({ const Value t268660[] = {P15_108547}; call(G.door3_5534, undefined, t268660, uint32_t(1)); }), Value(0.8), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t268658, NM(1062), SITE(177598), t268659, uint32_t(3)); }); }); ({ const Value t268662[] = {Value(1.0)}; invoke(t268661, NM(76), SITE(177599), t268662, uint32_t(1)); }); });
(void)({ const Value t268673 = ({ const Value t268671 = ({ const Value t268669 = ({ const Value t268667 = ({ const Value t268665 = ({ const Value t268663 = h4_108549; ({ const Value t268664[] = {Value((num(t0_108551) - 0.2))}; invoke(t268663, NM(1077), SITE(177600), t268664, uint32_t(1)); }); }); ({ const Value t268666[] = {Value((-1.0))}; invoke(t268665, NM(801), SITE(177601), t268666, uint32_t(1)); }); }); ({ const Value t268668[] = {TX(70), Value(2.6)}; invoke(t268667, NM(1066), SITE(177602), t268668, uint32_t(2)); }); }); ({ const Value t268670[] = {TX(1259), Value(1.6)}; invoke(t268669, NM(1066), SITE(177603), t268670, uint32_t(2)); }); }); ({ const Value t268672[] = {TX(1291), Value(1.4)}; invoke(t268671, NM(1066), SITE(177604), t268672, uint32_t(2)); }); }); invoke(t268673, NM(76), SITE(177605), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268674[] = {g_108548, h4_108549}; call(G.longest_5385, undefined, t268674, uint32_t(2)); }), listed({listed({add(t0_108551, Value(0.2)), TX(4406), TX(16751)})}), listed({listed({t1_108552, TX(4007), Value((-10.0)), Value(0.3)})}), Value(function(w20072, "at", 1, {g_108548, h4_108549, t1_108552}, 2))});
}
// at 169722
Value w20329(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109228 = c.fn->held_()[0]; const Value t0_109229 = c.fn->held_()[1];  Value t_109230 = c[0]; 
return made(SHAPE(2715), {({ const Value t270271 = w_109228; ({ const Value t270272[] = {t_109230}; invoke(t270271, NM(54), SITE(178637), t270272, uint32_t(1)); }); }), made(SHAPE(1014), {Value(({ double t270276 = ({ Value t270275 = ({ const Value t270273[] = {t_109230, Value(0.0), Value(0.6)}; call(G.S23_5628, undefined, t270273, uint32_t(3)); }); (num(t270275) * (1.0 - num(({ const Value t270274[] = {t_109230, Value((num(get(w_109228, NM(153), SITE(178638))) - 1.2)), Value((num(get(w_109228, NM(153), SITE(178639))) - 0.5))}; call(G.S23_5628, undefined, t270274, uint32_t(3)); })))); }); (t270276 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_109230) - num(t0_109229)) - 2.7)) * 6.0))))); }))})});
}
// at 169752
Value w20340(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109256 = c.fn->held_()[0]; const Value x_109255 = c.fn->held_()[1]; const Value G17_109254 = c.fn->held_()[2]; const Value t0_109257 = c.fn->held_()[3];  Value t_109258 = c[0]; 
Value m3_109259 = ({ const Value t270334 = w_109256; ({ const Value t270335[] = {t_109258}; invoke(t270334, NM(54), SITE(178685), t270335, uint32_t(1)); }); });
if (equal(get(m3_109259, NM(144), SITE(178686)), TX(1015))) {
(void)({ double t270337 = (num(x_109255) - 0.42); f5680(m3_109259, Value(t270337), Value(({ double t270336 = Jmin(1.25, (num(get(G17_109254, NM(455), SITE(178687))) * 0.72)); (t270336 + (0.06 * std::sin((num(t_109258) * 5.0)))); })), undefined); });
}
return made(SHAPE(2670), {m3_109259, (truthy(({ const Value t270338[] = {t_109258, add(t0_109257, Value(3.2)), add(t0_109257, Value(4.0))}; call(G.on9_5629, undefined, t270338, uint32_t(3)); })) ? listed({Value(function(w20341, "", 1, {t_109258, t0_109257, x_109255, G17_109254}, 2))}) : Value(array()))});
}
// function 169820
Value w20359(const Call& c) { (void)c;   const Value f3_109316 = c.fn->held_()[0];  Value p2_109319 = c[0]; 
return ({ const Value t270506 = p2_109319; ({ const Value t270507[] = {Value(0.0), Value(0.0), Value(function(w20360, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_109316)) * 5.0)))}; invoke(t270506, NM(458), SITE(178814), t270507, uint32_t(4)); }); });
}
// function 169952
Value w20405(const Call& c) { (void)c;      
return Value(1.0);
}
// function 171334
Value w20598(const Call& c) { (void)c;     Value f3_109999 = c[0]; 
return Value(equal(get(f3_109999, NM(202), SITE(181011)), TX(3289)));
}
// spot4 171682
Value w20675(const Call& c) { (void)c;     Value P15_110183 = c[0]; 
return Value(({ Value t273306 = add(get(P15_110183, NM(158), SITE(181482)), Value(0.3)); Jmin(num(t273306), (num(get(P15_110183, NM(327), SITE(181483))) - 1.6)); }));
}
// function 171802
Value w20689(const Call& c) { (void)c;   const Value d_110213 = c.fn->held_()[0];  Value c2_110214 = c[0]; 
return f6249(c2_110214, d_110213);
}
// live 172714
Value w20825(const Call& c) { (void)c;      
return undefined;
}
// function 173017
Value w20866(const Call& c) { (void)c;     Value u_110851 = c[0]; 
return listed({Value((0.032 - (num(u_110851) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_110851) * 5.0)))))});
}
// wall 174109
Value w21000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111424 = c[0]; Value b_111425 = c[1]; Value d_111426 = c[2]; 
Value k_111427 = get(self, NM(164), SITE(183839));
(void)({ const Value t276448 = TX(17262); set(x_111424, NM(27), t276448, SITE(183840)); t276448; });
(void)({ const Value t276449 = x_111424; ({ const Value t276450[] = {Value(0.0), Value(0.0), get(b_111425, NM(29), SITE(183841)), get(b_111425, NM(42), SITE(183842))}; invoke(t276449, NM(46), SITE(183843), t276450, uint32_t(4)); }); });
{ double a2_111428 = 0.0;
for (; (a2_111428 < 1.0); (void)(a2_111428 = (a2_111428 + 0.06))) {
{
(void)({ const Value t276452 = TX(17374); set(x_111424, NM(27), t276452, SITE(183844)); t276452; });
(void)({ const Value t276453 = x_111424; ({ const Value t276454[] = {Value((a2_111428 * num(k_111427))), Value(0.0), Value((0.028 * num(k_111427))), get(b_111425, NM(42), SITE(183845))}; invoke(t276453, NM(46), SITE(183846), t276454, uint32_t(4)); }); });
}
} }
{ double i_111429 = 0.0;
for (; (i_111429 < 260.0); (i_111429 = (i_111429 + 1.0))) {
{
(void)({ const Value t276456 = (truthy(Jmod(i_111429, 2.0)) ? TX(17375) : TX(17376)); set(x_111424, NM(27), t276456, SITE(183847)); t276456; });
(void)({ const Value t276457 = x_111424; ({ const Value t276458[] = {Value(({ Value t276460 = ({ const Value t276459[] = {Value(1.0), Value(i_111429)}; call(G.hash_260, undefined, t276459, uint32_t(2)); }); (num(t276460) * num(get(b_111425, NM(29), SITE(183848)))); })), Value(({ Value t276462 = ({ const Value t276461[] = {Value(2.0), Value(i_111429)}; call(G.hash_260, undefined, t276461, uint32_t(2)); }); (num(t276462) * num(get(b_111425, NM(42), SITE(183849)))); })), Value(((2.0 + (4.0 * num(({ const Value t276463[] = {Value(3.0), Value(i_111429)}; call(G.hash_260, undefined, t276463, uint32_t(2)); })))) * num(d_111426))), Value((1.1 * num(d_111426)))}; invoke(t276457, NM(46), SITE(183850), t276458, uint32_t(4)); }); });
}
} }
return undefined;
}
// bake 174194
Value w21010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276577 = listOf(({ const Value t276575 = self; ({ const Value t276576[] = {Value(G.HIGH10_5828), Value(G.LOW14_5829)}; invoke(t276575, NM(2646), SITE(183939), t276576, uint32_t(2)); }); })); Value b_111468 = element(t276577, 0.0); Value l_111469 = element(t276577, 1.0); Value d_111470 = element(t276577, 2.0); Value k_111471 = get(self, NM(164), SITE(183940)); Value x_111472 = ({ const Value t276578 = b_111468; ({ const Value t276579[] = {TX(20)}; invoke(t276578, NM(43), SITE(183941), t276579, uint32_t(1)); }); }); Value p_111473 = ({ const Value t276580[] = {x_111472, k_111471}; construct(G.Pen6_5819, t276580, uint32_t(2)); });
(void)({ const bool t276581 = true; set(p_111473, NM(980), Value(t276581), SITE(183942)); t276581; });
(void)({ const Value t276582 = self; ({ const Value t276583[] = {x_111472, b_111468, d_111470}; invoke(t276582, NM(367), SITE(183943), t276583, uint32_t(3)); }); });
(void)({ const Value t276584 = p_111473; ({ const Value t276585[] = {Value(0.0), get(self, NM(257), SITE(183944)), Value(function(w21011, "", 1, {x_111472, k_111471, self}, 2))}; invoke(t276584, NM(54), SITE(183945), t276585, uint32_t(3)); }); });
Value y_111474 = ({ const Value t276586 = l_111469; ({ const Value t276587[] = {TX(20)}; invoke(t276586, NM(43), SITE(183946), t276587, uint32_t(1)); }); });
(void)({ const Value t276588 = TX(17391); set(y_111474, NM(27), t276588, SITE(183947)); t276588; });
(void)({ const Value t276589 = y_111474; ({ const Value t276590[] = {Value(0.0), Value(0.0), get(l_111469, NM(29), SITE(183948)), get(l_111469, NM(42), SITE(183949))}; invoke(t276589, NM(46), SITE(183950), t276590, uint32_t(4)); }); });
(void)({ const Value t276591 = TX(623); set(y_111474, NM(238), t276591, SITE(183951)); t276591; });
(void)({ double t276592 = (num(get(l_111469, NM(29), SITE(183952))) * 0.62); double t276593 = (num(get(l_111469, NM(42), SITE(183953))) * 0.3); double t276594 = (num(get(l_111469, NM(29), SITE(183954))) * 0.8); double t276595 = (num(get(l_111469, NM(42), SITE(183955))) * 1.25); f1856(y_111474, Value(t276592), Value(t276593), Value(t276594), Value(t276595), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t276596 = (num(get(l_111469, NM(29), SITE(183956))) * 0.72); double t276597 = (num(get(l_111469, NM(42), SITE(183957))) * 0.3); double t276598 = (num(get(l_111469, NM(29), SITE(183958))) * 0.45); double t276599 = (num(get(l_111469, NM(42), SITE(183959))) * 0.9); f1856(y_111474, Value(t276596), Value(t276597), Value(t276598), Value(t276599), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t276600 = (num(get(l_111469, NM(29), SITE(183960))) * 0.12); double t276601 = (num(get(l_111469, NM(42), SITE(183961))) * 0.75); double t276602 = (num(get(l_111469, NM(29), SITE(183962))) * 0.3); double t276603 = (num(get(l_111469, NM(42), SITE(183963))) * 0.6); f1856(y_111474, Value(t276600), Value(t276601), Value(t276602), Value(t276603), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// draw 174694
Value w21077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(184433)))) {
(void)({ const Value t277335 = self; invoke(t277335, NM(4131), SITE(184434), nullptr, uint32_t(0)); });
}
const Value t277336 = self; needObject(t277336); Value x_111767 = get(t277336, NM(7), SITE(184435)); Value k_111768 = get(t277336, NM(164), SITE(184436)); Value P15_111769 = get(t277336, NM(794), SITE(184437)); Value t_111770 = get(t277336, NM(153), SITE(184438)); Value p_111771 = ({ const Value t277337[] = {x_111767, k_111768}; construct(G.Pen7_5844, t277337, uint32_t(2)); }); Value live3_111772 = get(self, NM(1067), SITE(184439)); Value arm3_111773 = (truthy(live3_111772) ? ({ const Value t277338 = self; invoke(t277338, NM(682), SITE(184440), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t277339 = true; set(p_111771, NM(980), Value(t277339), SITE(184441)); t277339; });
(void)({ const Value t277340 = x_111767; ({ const Value t277341[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277340, NM(568), SITE(184442), t277341, uint32_t(6)); }); });
(void)({ const Value t277342 = TX(110); set(x_111767, NM(238), t277342, SITE(184443)); t277342; });
(void)({ const Value t277343 = self; ({ const Value t277344[] = {x_111767}; invoke(t277343, NM(1317), SITE(184444), t277344, uint32_t(1)); }); });
(void)({ const Value t277345 = x_111767; ({ const Value t277346[] = {get(self, NM(119), SITE(184445)), Value(0.0), Value(0.0)}; invoke(t277345, NM(47), SITE(184446), t277346, uint32_t(3)); }); });
(void)({ const Value t277347 = p_111771; ({ const Value t277348[] = {Value(0.0), get(self, NM(257), SITE(184447)), Value(function(w21078, "", 1, {P15_111769, live3_111772, t_111770, arm3_111773, self}, 2))}; invoke(t277347, NM(54), SITE(184448), t277348, uint32_t(3)); }); });
(void)({ const Value t277349 = TX(1948); set(x_111767, NM(238), t277349, SITE(184449)); t277349; });
(void)({ const Value t277350 = x_111767; ({ const Value t277351[] = {get(self, NM(242), SITE(184450)), Value(0.0), Value(0.0)}; invoke(t277350, NM(47), SITE(184451), t277351, uint32_t(3)); }); });
(void)({ const Value t277352 = TX(110); set(x_111767, NM(238), t277352, SITE(184452)); t277352; });
return undefined;
}
// cup 174732
Value w21082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111783 = c[0]; Value a2_111784 = c[1]; Value b_111785 = c[2]; Value lit7_111786 = c[3]; 
(void)({ const Value t277398 = p_111783; ({ const Value t277399[] = {a2_111784, b_111785, Value(function(w21083, "", 1, {b_111785, lit7_111786, self}, 2))}; invoke(t277398, NM(458), SITE(184492), t277399, uint32_t(3)); }); });
return undefined;
}
// function 174956
Value w21116(const Call& c) { Globals& G = *now_; (void)c;   const double w_111957 = num(c.fn->held_()[0]); const Value k_111955 = c.fn->held_()[1];  Value p2_111967 = c[0]; 
double W9_111968 = (w_111957 / num(k_111955));
{ double i_111969 = 0.0;
for (; (i_111969 < 15.0); (i_111969 = (i_111969 + 1.0))) {
{
double a2_111970 = (0.3 + ((W9_111968 - 0.6) * num(({ const Value t277757[] = {Value(i_111969), Value(2.0)}; call(G.hash_260, undefined, t277757, uint32_t(2)); })))); double l_111971 = (0.25 + (0.7 * num(({ const Value t277758[] = {Value(i_111969), Value(3.0)}; call(G.hash_260, undefined, t277758, uint32_t(2)); }))));
(void)({ const Value t277759 = p2_111967; ({ const Value t277760[] = {listed({listed({Value(a2_111970), Value(0.05)}), listed({Value((a2_111970 + (0.16 * (num(({ const Value t277761[] = {Value(i_111969), Value(4.0)}; call(G.hash_260, undefined, t277761, uint32_t(2)); })) - 0.5)))), Value(l_111971)})}), (truthy(Jmod(i_111969, 2.0)) ? TX(17527) : TX(17528)), Value(0.025)}; invoke(t277759, NM(204), SITE(184637), t277760, uint32_t(3)); }); });
}
} }
(void)({ const Value t277762 = p2_111967; ({ const Value t277763[] = {Value(0.0), Value(0.02), Value(W9_111968), Value(0.02), TX(17529), Value(0.0)}; invoke(t277762, NM(158), SITE(184638), t277763, uint32_t(6)); }); });
return undefined;
}
// back 175091
Value w21127(const Call& c) { (void)c;     Value p_112014 = c[0]; 
(void)({ const Value t277915 = p_112014; ({ const Value t277916[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4231)}; invoke(t277915, NM(158), SITE(184694), t277916, uint32_t(5)); }); });
return undefined;
}
// heardcard 175164
Value w21138(const Call& c) { (void)c;     Value q2_112036 = c[0]; 
return made(SHAPE(2815), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3387), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1016), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1016), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4660), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21139, "back", 1, {}, 2)), Value(function(w21141, "live", 2, {}, 2))});
}
// pennant 176526
Value w21335(const Call& c) { (void)c;     Value p_112600 = c[0]; Value a2_112601 = c[1]; Value y_112602 = c[2]; Value s2_112603 = c[3]; Value t_112604 = c[4]; 
return ({ const Value t279436 = p_112600; ({ const Value t279437[] = {a2_112601, add(y_112602, Value((5.28 * num(s2_112603)))), Value(function(w21336, "", 1, {t_112604}, 2)), Value(0.0), s2_112603}; invoke(t279436, NM(458), SITE(185390), t279437, uint32_t(5)); }); });
}
// function 176660
Value w21360(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112719 = c[0]; 
(void)({ const Value t279680 = p2_112719; ({ const Value t279681[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17811), G.INK22_5923, Value(0.01)}; invoke(t279680, NM(158), SITE(185495), t279681, uint32_t(7)); }); });
(void)({ const Value t279682 = p2_112719; ({ const Value t279683[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4547), Value(0.0)}; invoke(t279682, NM(158), SITE(185496), t279683, uint32_t(6)); }); });
return undefined;
}
// function 176866
Value w21399(const Call& c) { Globals& G = *now_; (void)c;     Value p_112813 = c[0]; Value w_112814 = c[1]; Value h4_112815 = c[2]; 
(void)({ const Value t279937[] = {p_112813, w_112814, add(h4_112815, Value(0.1)), Value((-0.05))}; call(G.board9_5900, undefined, t279937, uint32_t(4)); });
(void)({ const Value t279938 = p_112813; ({ const Value t279939[] = {Value(0.2), Value(0.02), Value(function(w21400, "", 1, {}, 2)), Value(0.05)}; invoke(t279938, NM(458), SITE(185645), t279939, uint32_t(4)); }); });
(void)({ const Value t279940 = p_112813; ({ const Value t279941[] = {Value(0.1), Value(0.2), Value(function(w21401, "", 1, {}, 2))}; invoke(t279940, NM(458), SITE(185646), t279941, uint32_t(3)); }); });
(void)({ const Value t279942 = p_112813; ({ const Value t279943[] = {Value(0.075), Value(0.06), Value(function(w21402, "", 1, {}, 2)), Value(0.3)}; invoke(t279942, NM(458), SITE(185647), t279943, uint32_t(4)); }); });
return undefined;
}
// MUG 177800
Value w21552(const Call& c) { (void)c;     Value p_113198 = c[0]; Value a2_113199 = c[1]; Value b_113200 = c[2]; Value c2_113201 = c[3]; Value t281177 = c[4]; if (t281177.undef()) t281177 = Value(1.0); Value s2_113202 = t281177; 
return ({ const Value t281178 = p_113198; ({ const Value t281179[] = {a2_113199, b_113200, Value(function(w21553, "", 1, {c2_113201}, 2)), Value(0.0), s2_113202}; invoke(t281178, NM(458), SITE(186174), t281179, uint32_t(5)); }); });
}
// function 178178
Value w21638(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113470 = c[0]; 
return ({ const Value t281829[] = {p2_113470, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(376), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5943, undefined, t281829, uint32_t(5)); });
}
// done 179355
Value w21840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_113963 = c[0]; 
if (truthy(get(get(self, NM(78), SITE(187885)), NM(2113), SITE(187886)))) {
(void)eraseName(get(get(self, NM(78), SITE(187887)), NM(2113), SITE(187888)), NM(1019));
}
Value was_113964 = get(self, NM(78), SITE(187889));
(void)({ const Value t283508 = f5481(get(self, NM(78), SITE(187890)), r_113963); set(self, NM(78), t283508, SITE(187891)); t283508; });
(void)({ const Value t283509 = self; ({ const Value t283510[] = {was_113964}; invoke(t283509, NM(2190), SITE(187892), t283510, uint32_t(1)); }); });
if (truthy(({ const Value t283516 = ({ const Value t283511 = listed({TX(3413), TX(3414)}); ({ const Value t283512[] = {({ Value t283514; t283514 = ({ const Value t283515 = get(get(self, NM(78), SITE(187893)), NM(2113), SITE(187894)); if (t283515.none()) goto L283513; get(t283515, NM(1820), SITE(187895)); }); L283513: t283514; })}; invoke(t283511, NM(306), SITE(187896), t283512, uint32_t(1)); }); }); !truthy(t283516) ? t283516 : Value(!truthy(get(get(get(self, NM(78), SITE(187897)), NM(2113), SITE(187898)), NM(2212), SITE(187899)))); }))) {
(void)({ const Value t283518 = ({ const Value t283517[] = {get(self, NM(78), SITE(187900)), TX(3406)}; call(G.act2_7381, undefined, t283517, uint32_t(2)); }); set(self, NM(78), t283518, SITE(187901)); t283518; });
}
(void)({ const Value t283519 = self; ({ const Value t283520[] = {TX(3097), was_113964, get(self, NM(78), SITE(187902))}; invoke(t283519, NM(709), SITE(187903), t283520, uint32_t(3)); }); });
(void)({ const Value t283521 = self; invoke(t283521, NM(35), SITE(187904), nullptr, uint32_t(0)); });
return ({ Value t283523; t283523 = ({ const Value t283526 = ({ const Value t283525 = ({ const Value t283524 = get(get(self, NM(78), SITE(187905)), NM(2113), SITE(187906)); truthy(t283524) ? t283524 : get(get(self, NM(78), SITE(187907)), NM(2072), SITE(187908)); }); if (t283525.none()) goto L283522; get(t283525, NM(2060), SITE(187909)); }); if (t283526.none()) goto L283522; get(t283526, NM(39), SITE(187910)); }); L283522: t283523; });
}
// look7 179446
Value f21852(Value c2_113998) { Globals& G = *now_; 
return made(SHAPE(1087), {get(c2_113998, NM(141), SITE(188137)), ({ const Value t283689[] = {c2_113998}; call(G.coatOf_5149, undefined, t283689, uint32_t(1)); })});
}
// bark 179460
Value w21862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114017 = c[0]; Value t_114018 = c[1]; 
return glue({TX(18369), ({ const Value t283734[] = {({ const Value t283738 = ({ Value t283736; t283736 = ({ const Value t283737 = element(G.RIVALS_5123, id_114017); if (t283737.none()) goto L283735; get(t283737, NM(146), SITE(188175)); }); L283735: t283736; }); truthy(t283738) ? t283738 : TX(2); })}; call(G.h3_5999, undefined, t283734, uint32_t(1)); }), TX(18370), ({ const Value t283739[] = {t_114018}; call(G.h3_5999, undefined, t283739, uint32_t(1)); }), TX(2722)});
}
// reveal 179483
Value w21869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114029 = c[0]; 
Value b_114030 = ({ const Value t283780 = ({ Arr* t283777 = array(1); spread(t283777, ({ const Value t283778 = get(self, NM(350), SITE(188224)); ({ const Value t283779[] = {TX(18395)}; invoke(t283778, NM(2441), SITE(188225), t283779, uint32_t(1)); }); })); Value{t283777}; }); ({ const Value t283781[] = {Value(function(w21870, "", 1, {id_114029}, 2))}; invoke(t283780, NM(381), SITE(188226), t283781, uint32_t(1)); }); }); Value p_114031 = ({ const Value t283782 = get(self, NM(350), SITE(188227)); ({ const Value t283783[] = {TX(18342)}; invoke(t283782, NM(2437), SITE(188228), t283783, uint32_t(1)); }); });
if ((!truthy(b_114030) || !truthy(p_114031))) {
return undefined;
}
Value a2_114032 = ({ const Value t283784 = b_114030; invoke(t283784, NM(11), SITE(188229), nullptr, uint32_t(0)); }); Value e_114033 = ({ const Value t283786 = ({ const Value t283785 = get(b_114030, NM(4162), SITE(188230)); truthy(t283785) ? t283785 : b_114030; }); invoke(t283786, NM(11), SITE(188231), nullptr, uint32_t(0)); }); Value q2_114034 = ({ const Value t283787 = p_114031; invoke(t283787, NM(11), SITE(188232), nullptr, uint32_t(0)); }); double by3_114035 = ({ double t283790 = (({ Value t283788 = get(e_114033, NM(1949), SITE(188233)); (num(t283788) - num(get(q2_114034, NM(1949), SITE(188234)))); }) + 12.0); Jmin(t283790, (({ Value t283789 = get(a2_114032, NM(13), SITE(188235)); (num(t283789) - num(get(q2_114034, NM(13), SITE(188236)))); }) - 8.0)); });
if ((by3_114035 > 0.0)) {
(void)({ const Value t283791 = p_114031; ({ const Value t283792[] = {made(SHAPE(2959), {Value(by3_114035), (truthy(({ Value t283794; t283794 = ({ const Value t283795 = get(self, NM(3636), SITE(188237)); const Value t283796 = get(t283795, NM(2435), SITE(188238)); if (t283796.none()) goto L283793; call(t283796, t283795, nullptr, uint32_t(0)); }); L283793: t283794; })) ? TX(14075) : TX(381))})}; invoke(t283791, NM(4163), SITE(188239), t283792, uint32_t(1)); }); });
}
return undefined;
}
// function 179626
Value w21935(const Call& c) { (void)c;   const Value own9_114194 = c.fn->held_()[0];  Value f3_114196 = c[0]; 
return Value((!truthy(({ const Value t284287 = own9_114194; ({ const Value t284288[] = {({ const Value t284289 = element(f3_114196, 0.0); invoke(t284289, NM(2058), SITE(188720), nullptr, uint32_t(0)); })}; invoke(t284287, NM(58), SITE(188721), t284288, uint32_t(1)); }); })) || !truthy(({ const Value t284290 = regex(TX(18530), ""); ({ const Value t284291[] = {element(f3_114196, 1.0)}; invoke(t284290, NM(231), SITE(188722), t284291, uint32_t(1)); }); }))));
}
// function 180711
Value w22078(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114441 = G.owed_6109;
(void)(G.owed_6109 = null);
if (!truthy(q2_114441)) {
return undefined;
}
(void)({ const Value t285322 = q2_114441; invoke(t285322, NM(4152), SITE(189695), nullptr, uint32_t(0)); });
(void)(G.given2_6110 = q2_114441);
(void)(G.givenAt_6111 = ({ const Value t285323 = global(NM(576), SITE(189696)); invoke(t285323, NM(577), SITE(189697), nullptr, uint32_t(0)); }));
return undefined;
}
// togThree 181402
Value w22187(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_6039, NM(348), SITE(190256)), TX(2859)) && !equal(get(G.S36_6039, NM(348), SITE(190257)), TX(39)))) {
return undefined;
}
if (truthy(({ const bool t285865 = equal(get(G.S36_6039, NM(348), SITE(190258)), TX(2859)); !t285865 ? Value(t285865) : call(G.stands4_6142, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t285866 = G.tour_6330; ({ const Value t285867[] = {Value(!truthy(get(G.tour_6330, NM(1760), SITE(190259))))}; invoke(t285866, NM(1023), SITE(190260), t285867, uint32_t(1)); }); });
(void)f6422();
return undefined;
}
// function 181456
Value w22198(const Call& c) { (void)c;      
return f6433();
}
// line8 181593
Value w22217(const Call& c) { Globals& G = *now_; (void)c;     Value k_114552 = c[0]; Value name_114553 = c[1]; Value right_114554 = c[2]; Value t285952 = c[3]; if (t285952.undef()) t285952 = TX(2); Value note2_114555 = t285952; Value t285953 = c[4]; if (t285953.undef()) t285953 = TX(2); Value mark2_114556 = t285953; 
return glue({TX(18736), (equal(G.openK_6248, k_114552) ? TX(18737) : TX(2)), TX(18738), mark2_114556, TX(13986), name_114553, TX(53), (truthy(note2_114555) ? ({ const Value t285954[] = {k_114552, name_114553}; call(G.infoOf_6260, undefined, t285954, uint32_t(2)); }) : TX(2)), TX(18384), right_114554, TX(2767), ({ const Value t285955[] = {k_114552, note2_114555}; call(G.noteOf_6261, undefined, t285955, uint32_t(2)); })});
}
// paint 182394
Value w22406(const Call& c) { Globals& G = *now_; (void)c;     Value i_114819 = c[0]; Value v_114820 = c[1]; 
Value p_114821 = ({ const Value t287089 = G.store4_4778; ({ const Value t287090[] = {TX(143), Value(object())}; invoke(t287089, NM(197), SITE(191288), t287090, uint32_t(2)); }); });
(void)({ const Value t287091 = v_114820; put(p_114821, i_114819, t287091); t287091; });
(void)({ const Value t287092 = G.store4_4778; ({ const Value t287093[] = {TX(143), p_114821}; invoke(t287092, NM(200), SITE(191289), t287093, uint32_t(2)); }); });
(void)call(G.dress8_6055, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 183586
Value w22542(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114941 = c.fn->held_()[0];   
return ({ const Value t287603[] = {get(e_114941, NM(587), SITE(191757))}; call(G.take2_6402, undefined, t287603, uint32_t(1)); });
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f42, "townfolk.js:46 townPieces"},
{(const void*)w101, "leafwork.js:35 function"},
{(const void*)w134, "mould.js:41 fillRect"},
{(const void*)f206, "germanyview.js:105 dyke"},
{(const void*)f216, "germanyview.js:113 has10"},
{(const void*)f221, "germanyview.js:120 y"},
{(const void*)w241, "germanydom.js:38 function"},
{(const void*)f444, "road.js:190 laneEnds"}, {(const void*)w444, "road.js:190 laneEnds"},
{(const void*)f658, "carart.js:1412 ring7"},
{(const void*)w744, "roadsolid.js:22 function"},
{(const void*)f768, "figure.js:156 caps"},
{(const void*)f1098, "restplace.js:21 restBack"}, {(const void*)w1098, "restplace.js:21 restBack"},
{(const void*)w1188, "stationlocal.js:65 function"},
{(const void*)w1207, "stationlocal.js:81 function"},
{(const void*)w1209, "stationlocal.js:81 function"},
{(const void*)w1425, "stationwild.js:41 function"},
{(const void*)w1471, "stationwild.js:59 function"},
{(const void*)w1512, "stationrest.js:48 when"},
{(const void*)f1832, "clouds.js:248 h4"},
{(const void*)w1964, "roadpaint.js:50 function"},
{(const void*)f2028, "roadpaint.js:95 on13"}, {(const void*)w2028, "roadpaint.js:95 on13"},
{(const void*)w2124, "roadview.js:387 function"},
{(const void*)w2125, "roadview.js:387 function"},
{(const void*)f2273, "roadview.js:668 zf"}, {(const void*)w2273, "roadview.js:668 zf"},
{(const void*)f2351, "roadview.js:810 side7"},
{(const void*)f2371, "roadview.js:199 onGround"}, {(const void*)w2371, "roadview.js:199 onGround"},
{(const void*)w2467, "roadview.js:771 function"},
{(const void*)f2507, "roadview.js:896 G17"},
{(const void*)w2647, "nevadaland.js:118 function"},
{(const void*)f2665, "nevadaland.js:145 fronts5"}, {(const void*)w2665, "nevadaland.js:145 fronts5"},
{(const void*)w2772, "africalittles.js:106 function"},
{(const void*)f2806, "africaview.js:134 G17"},
{(const void*)f2922, "asiaview.js:393 at15"},
{(const void*)w3018, "africaplaces.js:99 function"},
{(const void*)f3042, "floridaview.js:76 coastline"},
{(const void*)f3097, "floridaplaces.js:54 blackwater"},
{(const void*)f3216, "mooncity.js:62 look3"},
{(const void*)w3223, "mooncity.js:66 tone"},
{(const void*)w3261, "mooncity.js:111 function"},
{(const void*)f3322, "mooncity.js:180 t"},
{(const void*)w3480, "dreamview.js:38 function"},
{(const void*)w3521, "dreamview.js:183 function"},
{(const void*)w3639, "japantokyo.js:167 function"},
{(const void*)w3768, "japanplaces.js:11 function"},
{(const void*)f3780, "japanroad.js:24 run9"},
{(const void*)f3910, "bridges.js:49 W9"},
{(const void*)f4014, "roofs.js:84 face5"},
{(const void*)f4114, "fans.js:31 dk"},
{(const void*)w4126, "fans.js:60 function"},
{(const void*)f4140, "sites.js:312 joint3"},
{(const void*)f4283, "form3.js:74 rest2"},
{(const void*)w4416, "houses.js:16 function"},
{(const void*)f4522, "meet.js:41 foot8"},
{(const void*)w4544, "meet.js:56 function"},
{(const void*)w4562, "meet.js:103 function"},
{(const void*)f4753, "solid.js:43 uH"}, {(const void*)w4753, "solid.js:43 uH"},
{(const void*)w4776, "solid.js:62 function"},
{(const void*)w4805, "solid.js:76 f3"},
{(const void*)w4851, "solid.js:104 function"},
{(const void*)w4917, "traffic.js:49 rear"},
{(const void*)w4988, "rows.js:10 function"},
{(const void*)w5000, "moonview.js:38 function"},
{(const void*)f5029, "rear.js:51 arch4"},
{(const void*)w5042, "sides.js:10 function"},
{(const void*)w5081, "crash.js:132 function"},
{(const void*)w5085, "crash.js:137 function"},
{(const void*)w5088, "crash.js:143 function"},
{(const void*)f5113, "garage.js:5 wide4"},
{(const void*)w5208, "builder.js:127 function"},
{(const void*)w5245, "builder.js:45 begin"},
{(const void*)w5401, "career.js:422 function"},
{(const void*)w5452, "career.js:717 function"},
{(const void*)w5547, "career.js:923 function"},
{(const void*)f5594, "shopyard.js:23 rick"},
{(const void*)w5704, "shopunder.js:39 function"},
{(const void*)w5726, "shopollie.js:62 function"},
{(const void*)w5760, "shopollie.js:92 function"},
{(const void*)w5925, "shopshed.js:121 view"},
{(const void*)w5929, "shopshed.js:123 function"},
{(const void*)w5952, "shopshed.js:145 function"},
{(const void*)f5984, "shopshed.js:198 sink"},
{(const void*)w5997, "shopshed.js:216 at"},
{(const void*)w6050, "shopshed.js:263 fx"},
{(const void*)w6088, "shopshed.js:296 fx"},
{(const void*)f6097, "shoppaint.js:29 garage"},
{(const void*)w6155, "shopacts.js:62 draw"},
{(const void*)w6252, "shopdeal.js:68 function"},
{(const void*)f6273, "shopdeal.js:111 filmOf2"},
{(const void*)w6335, "shopfilm.js:58 function"},
{(const void*)f6350, "storynear.js:88 hand4"},
{(const void*)f6355, "storyart.js:152 CRASH"},
{(const void*)f6418, "main.js:343 look6"}, {(const void*)w6418, "main.js:343 look6"},
{(const void*)f6422, "main.js:502 buttons"},
{(const void*)w6428, "main.js:516 function"},
{(const void*)w6484, "clocks.js:1 tank"},
{(const void*)w6658, "draw.js:344 set"},
{(const void*)f6688, "dials2.js:15 spot6"},
{(const void*)w6691, "dials2.js:16 function"},
{(const void*)w6699, "dials2.js:33 back"},
{(const void*)w6720, "dials2.js:82 back"},
{(const void*)w6763, "dials2.js:211 max"},
{(const void*)w6905, "dials.js:83 path"},
{(const void*)w6920, "dials.js:98 hand"},
{(const void*)w6974, "dials.js:182 back"},
{(const void*)w7029, "dials.js:318 function"},
{(const void*)w7145, "dials.js:502 cog"},
{(const void*)w7317, "clocks.js:344 glowOf"},
{(const void*)w7695, "germanydom.js:6 function"},
{(const void*)w7796, "pumproofs.js:56 edged"},
{(const void*)w7962, "alpsview.js:158 market"},
{(const void*)w8029, "germanysights.js:104 needle"},
{(const void*)w8050, "germanysights.js:141 regionAt"},
{(const void*)w8202, "germanylittles.js:48 maytree"},
{(const void*)w8211, "germanylittles.js:65 cranes"},
{(const void*)w8263, "europe.js:50 species"},
{(const void*)w8291, "roadlean.js:9 share"},
{(const void*)w8448, "carart.js:1336 function"},
{(const void*)w8486, "roadcars.js:67 path"},
{(const void*)w8491, "roadcars.js:68 rvtow"},
{(const void*)w8556, "roadfast.js:24 function"},
{(const void*)w8614, "roadclose.js:54 oncoming"},
{(const void*)w8641, "roadsolid.js:34 constructor"},
{(const void*)w8652, "roadroom.js:10 sway"},
{(const void*)w8712, "roadhand.js:63 gone"},
{(const void*)w8818, "traffic.js:223 function"},
{(const void*)w8962, "fauna.js:10 rgb4"},
{(const void*)w9021, "nature.js:6 step"},
{(const void*)w9147, "stationkinds.js:44 function"},
{(const void*)w9231, "roadstop.js:161 function"},
{(const void*)w9295, "stationwild.js:5 function"},
{(const void*)w9305, "stationrest.js:31 function"},
{(const void*)g9380, "stationplays.js:112 function"}, {(const void*)w9380, "stationplays.js:112 function"},
{(const void*)w9549, "stationlife.js:190 function"},
{(const void*)w9597, "stationlife.js:248 line"},
{(const void*)w9616, "stationlife.js:262 stool"},
{(const void*)w9763, "shopthings.js:1 gears"},
{(const void*)w9793, "roadage.js:42 pick3"},
{(const void*)w9800, "roadage.js:49 function"},
{(const void*)w9802, "roadage.js:51 h"},
{(const void*)w9833, "roadage.js:81 function"},
{(const void*)w9897, "roadage.js:168 function"},
{(const void*)w9959, "cloudpaint.js:169 function"},
{(const void*)w10009, "weather.js:58 constructor"},
{(const void*)w10056, "drift.js:7 share2"},
{(const void*)w10118, "wild.js:107 held"},
{(const void*)w10121, "wild.js:118 pieces"},
{(const void*)f10206, "weatherview.js:161 pale2"},
{(const void*)w10349, "shopwrecks.js:83 key"},
{(const void*)w10388, "roaddust.js:20 put7"},
{(const void*)w10462, "stills.js:16 begin"},
{(const void*)w10561, "alpssights.js:33 romanchurch"},
{(const void*)w10702, "alpsland.js:42 function"},
{(const void*)w10711, "alpsland.js:74 middle"},
{(const void*)w10752, "alpslittles.js:8 heap2"},
{(const void*)w10796, "alpslittles.js:83 snowcat"},
{(const void*)w10807, "alps.js:23 rock"},
{(const void*)w10913, "nevadaview.js:228 arch"},
{(const void*)f10914, "nevadaview.js:228 col"},
{(const void*)w10950, "nevadaview.js:272 tortoise"},
{(const void*)w10959, "nevadaview.js:278 locals"},
{(const void*)w10989, "nevadaview.js:345 shop"},
{(const void*)w11046, "nevadaland.js:125 function"},
{(const void*)w11086, "nevadaregions.js:35 species"},
{(const void*)w11123, "nevadasights.js:6 kit3"},
{(const void*)w11168, "nevadasights.js:53 cliffhouse"},
{(const void*)w11182, "nevadasights.js:68 castlepark"},
{(const void*)w11332, "nevadalittles.js:84 mapreaders"},
{(const void*)w11370, "nevadalittles.js:128 snowboarders"},
{(const void*)w11407, "nevadalittles.js:171 irrigator"},
{(const void*)w11411, "nevadalittles.js:175 horses"},
{(const void*)f11536, "africaplants.js:28 h4"},
{(const void*)w11582, "africalittles.js:4 straight2"},
{(const void*)w11635, "africalittles.js:54 hipponight"},
{(const void*)w11851, "africamarket.js:31 tea"},
{(const void*)w11894, "asiaview.js:12 area"},
{(const void*)w11913, "asiaview.js:37 bloom"},
{(const void*)w12101, "asiaplaces.js:155 pearlfarm"},
{(const void*)w12328, "africa.js:16 dunes"},
{(const void*)w12390, "asiabazaar.js:14 soup"},
{(const void*)w12406, "asiabazaar.js:26 clothes"},
{(const void*)w12505, "asia.js:152 function"},
{(const void*)w12791, "floridaplaces.js:206 function"},
{(const void*)w12861, "floridaplaces.js:272 function"},
{(const void*)w12882, "floridaplaces.js:300 B6"},
{(const void*)w12926, "florida.js:16 glades"},
{(const void*)w12932, "florida.js:33 function"},
{(const void*)w12948, "florida.js:65 function"},
{(const void*)w12984, "moonlock.js:12 row3"},
{(const void*)w13034, "moonstamp.js:17 line"},
{(const void*)f13045, "moonstamp.js:50 r"},
{(const void*)w13165, "moontown.js:117 guide"},
{(const void*)w13190, "mooncity.js:16 domePlace"},
{(const void*)w13294, "moonlockview.js:118 mixc"},
{(const void*)w13331, "moonsights.js:60 icecart"},
{(const void*)w13375, "dreamview.js:15 function"},
{(const void*)w13420, "dreamview.js:143 golfer"},
{(const void*)w13516, "japankit.js:93 function"},
{(const void*)w13564, "japantokyo.js:29 cover2"},
{(const void*)w13594, "japantokyo.js:163 villa"},
{(const void*)w13627, "japansights.js:62 bath2"},
{(const void*)w13760, "japanlittles.js:64 routesign"},
{(const void*)w13775, "japanlittles.js:80 pilgrims"},
{(const void*)w13815, "japanlittles.js:117 function"},
{(const void*)w13911, "japan.js:65 species"},
{(const void*)w13939, "track.js:39 beside"},
{(const void*)w14048, "roofs.js:13 ring3"},
{(const void*)f14138, "rails.js:42 arc2"},
{(const void*)w14186, "sites.js:24 wall"},
{(const void*)f14236, "sites.js:92 P15"},
{(const void*)w14273, "sites.js:141 tyres"},
{(const void*)w14283, "sites.js:146 bricks"},
{(const void*)w14349, "mend.js:8 seamOn"},
{(const void*)w14416, "close.js:41 kit"},
{(const void*)f14447, "moon.js:46 W9"}, {(const void*)w14447, "moon.js:46 W9"},
{(const void*)w14467, "moon.js:68 bore"},
{(const void*)w14482, "moon.js:74 function"},
{(const void*)w14497, "moon.js:91 function"},
{(const void*)f14499, "moon.js:92 wr"},
{(const void*)w14515, "moon.js:112 function"},
{(const void*)w14645, "moon.js:180 function"},
{(const void*)w14743, "houses.js:8 function"},
{(const void*)w14920, "scene.js:151 function"},
{(const void*)w14936, "scene.js:177 piece"},
{(const void*)f15179, "scene.js:438 band7"},
{(const void*)w15219, "sky.js:71 function"},
{(const void*)w15282, "traffic.js:11 ov2"},
{(const void*)f15284, "traffic.js:13 c2"},
{(const void*)w15348, "traffic.js:160 spare"},
{(const void*)w15351, "traffic.js:171 function"},
{(const void*)w15352, "traffic.js:172 back"},
{(const void*)w15356, "traffic.js:180 back"},
{(const void*)w15383, "traffic.js:235 back"},
{(const void*)w15385, "traffic.js:236 function"},
{(const void*)w15392, "traffic.js:256 first"},
{(const void*)w15487, "traffic.js:420 lamps"},
{(const void*)w15494, "traffic.js:429 back"},
{(const void*)w15521, "traffic.js:470 nose"},
{(const void*)w15610, "traffic.js:633 regolith"},
{(const void*)w15745, "young.js:12 function"},
{(const void*)f15758, "young.js:22 m3"},
{(const void*)w15784, "young.js:185 bonnet"},
{(const void*)w15868, "street.js:102 draw"},
{(const void*)w15886, "street.js:286 front"},
{(const void*)w15906, "street.js:464 dash"},
{(const void*)w15907, "street.js:475 draw"},
{(const void*)w15915, "street.js:532 dash"},
{(const void*)w15932, "icons.js:17 one7"},
{(const void*)w15954, "icons.js:239 draw"},
{(const void*)w15981, "icons.js:543 front"},
{(const void*)w16024, "cars3.js:143 bonnet"},
{(const void*)w16035, "cars3.js:238 front"},
{(const void*)w16098, "cars2.js:385 draw"},
{(const void*)w16207, "hoods.js:107 draw"},
{(const void*)w16270, "out.js:71 outOf"},
{(const void*)w16284, "maker.js:10 free"},
{(const void*)w16410, "moonview.js:96 function"},
{(const void*)f16441, "sunmap.js:22 at15"},
{(const void*)w16479, "others.js:52 r"},
{(const void*)w16487, "others.js:60 glow"},
{(const void*)w16596, "view.js:87 tone"},
{(const void*)w16640, "view.js:187 farSpot"},
{(const void*)w16658, "room.js:28 f"},
{(const void*)w16673, "room.js:45 function"},
{(const void*)f16812, "cab.js:46 out10"}, {(const void*)w16812, "cab.js:46 out10"},
{(const void*)w16888, "scene.js:132 facepalm"},
{(const void*)w16905, "scene.js:149 spray"},
{(const void*)w16927, "scene.js:250 clip"},
{(const void*)f16998, "scene.js:540 gone2"},
{(const void*)w17008, "scene.js:594 hole"},
{(const void*)f17020, "scene.js:609 thick"},
{(const void*)w17023, "scene.js:612 function"},
{(const void*)w17139, "strip.js:4 ease11"},
{(const void*)w17238, "garage.js:20 function"},
{(const void*)w17358, "crowd.js:231 function"},
{(const void*)w17359, "crowd.js:231 function"},
{(const void*)w17392, "crowd.js:278 function"},
{(const void*)w17416, "surroundlife.js:14 function"},
{(const void*)w17435, "surroundlife.js:33 function"},
{(const void*)w17547, "surroundlife.js:152 function"},
{(const void*)w17692, "surround.js:93 function"},
{(const void*)w17760, "surround.js:162 function"},
{(const void*)w17777, "surround.js:166 function"},
{(const void*)w17821, "surround.js:235 function"},
{(const void*)w17855, "surround.js:288 function"},
{(const void*)w18002, "announcer.js:24 function"},
{(const void*)w18106, "announcer.js:126 function"},
{(const void*)f18255, "venue.js:121 PY"}, {(const void*)w18255, "venue.js:121 PY"},
{(const void*)f18280, "venue.js:156 Y"},
{(const void*)f18290, "venue.js:164 X"},
{(const void*)w18358, "tour.js:25 function"},
{(const void*)w18392, "tour.js:74 steer"},
{(const void*)w18402, "tour.js:93 horn"},
{(const void*)w18509, "hello.js:6 mix16"},
{(const void*)w18541, "hello.js:44 close"},
{(const void*)w18571, "pad.js:23 clamp29"},
{(const void*)w18576, "pad.js:30 yes"},
{(const void*)w18595, "pad.js:49 function"},
{(const void*)w18596, "pad.js:56 feet"},
{(const void*)w18605, "rumble.js:8 app"},
{(const void*)w18625, "story.js:22 sec4"},
{(const void*)w18663, "story.js:94 act"},
{(const void*)w18767, "story.js:277 ask"},
{(const void*)w19003, "career.js:246 ready6"},
{(const void*)w19005, "career.js:249 stamp2"},
{(const void*)w19050, "career.js:348 asked4"},
{(const void*)w19129, "career.js:495 text"},
{(const void*)w19189, "career.js:555 function"},
{(const void*)w19346, "career.js:950 ch"},
{(const void*)w19358, "career.js:963 function"},
{(const void*)w19403, "career.js:1006 function"},
{(const void*)w19553, "careerrun.js:103 won"},
{(const void*)w19567, "shoprudy.js:1 LOW"},
{(const void*)w19596, "shoprudy.js:67 function"},
{(const void*)w19696, "shopollie.js:1 ALWAYS"},
{(const void*)w19697, "shopollie.js:1 BEAM"},
{(const void*)w19787, "shopollie.js:101 function"},
{(const void*)w19791, "shopollie.js:102 function"},
{(const void*)w19802, "shopollie.js:107 function"},
{(const void*)w20051, "shophome.js:98 function"},
{(const void*)w20071, "shophome.js:131 function"},
{(const void*)w20329, "shoplife.js:30 at"},
{(const void*)w20340, "shoplife.js:34 at"},
{(const void*)w20359, "shoplife.js:38 function"},
{(const void*)w20405, "shoplife.js:57 function"},
{(const void*)w20598, "shopview.js:13 function"},
{(const void*)w20675, "shopdeal.js:58 spot4"},
{(const void*)w20689, "shopdeal.js:104 function"},
{(const void*)w20825, "firstplaces.js:118 live"},
{(const void*)w20866, "firstevening.js:29 function"},
{(const void*)w21000, "tin.js:55 wall"},
{(const void*)w21010, "tin.js:75 bake"},
{(const void*)w21077, "lastweek.js:80 draw"},
{(const void*)w21082, "lastweek.js:92 cup"},
{(const void*)w21116, "weekcard.js:58 function"},
{(const void*)w21127, "weekcard.js:81 back"},
{(const void*)w21138, "weekcard.js:93 heardcard"},
{(const void*)w21335, "storyart.js:32 pennant"},
{(const void*)w21360, "storyart.js:57 function"},
{(const void*)w21399, "storyart.js:90 function"},
{(const void*)w21552, "storyart.js:168 MUG"},
{(const void*)w21638, "storyart.js:202 function"},
{(const void*)w21840, "careerview.js:124 done"},
{(const void*)f21852, "careerview.js:140 look7"},
{(const void*)w21862, "careerview.js:149 bark"},
{(const void*)w21869, "careerview.js:162 reveal"},
{(const void*)w21935, "careerview.js:237 function"},
{(const void*)w22078, "main.js:229 function"},
{(const void*)w22187, "main.js:325 togThree"},
{(const void*)w22198, "main.js:330 function"},
{(const void*)w22217, "main.js:362 line8"},
{(const void*)w22406, "main.js:524 paint"},
{(const void*)w22542, "makerwork.js:5 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
