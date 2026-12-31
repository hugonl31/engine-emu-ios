#include "game.hpp"
// function 9041
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7748 = num(c.fn->held_()[0]); const double a2_7747 = num(c.fn->held_()[1]);  Value i_7753 = c[0]; 
return ({ const Value t226 = ({ const Value t223 = ({ const Value t222 = ({ const Value t221 = ({ const Value t219 = G.HARD_284; ({ const Value t220[] = {get(i_7753, NM(57), SITE(139))}; invoke(t219, NM(58), SITE(140), t220, uint32_t(1)); }); }); truthy(t221) ? t221 : Value(equal(get(i_7753, NM(57), SITE(141)), TX(41))); }); truthy(t222) ? t222 : Value(equal(get(i_7753, NM(57), SITE(142)), TX(42))); }); !truthy(t223) ? t223 : Value(less(get(i_7753, NM(7), SITE(143)), Value((b_7748 + 320.0)), 0)); }); !truthy(t226) ? t226 : Value(less(({ Value t225 = get(i_7753, NM(7), SITE(144)); add(t225, ({ const Value t224 = get(i_7753, NM(59), SITE(145)); truthy(t224) ? t224 : Value(0.0); })); }), Value((a2_7747 - 320.0)), 1)); });
}
// function 10655
Value w91(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_8214 = c.fn->held_()[0]; const Value all6_8218 = c.fn->held_()[1]; const Value name_8213 = c.fn->held_()[2]; const Value kind3_8216 = c.fn->held_()[3];  Value l_8234 = c[0]; 
return Value((f89(l_8234, sh3_8214, all6_8218, name_8213, kind3_8216) || less(({ const Value t1010[] = {l_8234}; call(G.round_437, undefined, t1010, uint32_t(1)); }), Value(0.034), 0)));
}
// h4 10659
Value f94(Value i_8238, double k_8239, double s2_8215) { Globals& G = *now_; 
return ({ const Value t1015[] = {add(Value((s2_8215 * 131.0)), i_8238), Value(k_8239)}; call(G.hash_260, undefined, t1015, uint32_t(2)); });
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
// lines 11152
Value w147(const Call& c) { (void)c;   const Value ink2_8579 = c.fn->held_()[0]; const double w0_8583 = num(c.fn->held_()[1]); const Value c2_8570 = c.fn->held_()[2]; const Value X_8581 = c.fn->held_()[3]; const Value Y_8582 = c.fn->held_()[4]; const Value col_8586 = c.fn->held_()[5]; const Value x_8577 = c.fn->held_()[6]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_8575 = num(c.fn->held_()[8]); const Value dir_8576 = c.fn->held_()[9]; const double y_8578 = num(c.fn->held_()[10]); const Value mat5_8580 = c.fn->held_()[11];  Value l_8605 = c[0]; Value t1352 = c[1]; if (t1352.undef()) t1352 = ink2_8579; Value q2_8606 = t1352; Value t1353 = c[2]; if (t1353.undef()) t1353 = Value(w0_8583); Value w_8607 = t1353; 
(void)({ const Value t1354 = c2_8570; invoke(t1354, NM(180), SITE(925), nullptr, uint32_t(0)); });
for (Walk t1355(l_8605); t1355.next();) { Value p_8608 = t1355.now();
{ double i_8609 = 0.0;
for (; ({ double t1357 = i_8609; less(Value(t1357), lengthOf(p_8608, SITE(926)), 0); }); (i_8609 = (i_8609 + 1.0))) {
(void)({ const Value t1358 = c2_8570; const Value t1359 = element(t1358, (truthy(i_8609) ? TX(116) : TX(117))); ({ const Value t1360[] = {f140(element(element(p_8608, i_8609), 0.0), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(element(element(p_8608, i_8609), 1.0), y_8578, m3_8575))}; call(t1359, t1358, t1360, uint32_t(2)); }); });
} }
}
(void)({ const Value t1361 = f142(q2_8606, mat5_8580); set(c2_8570, NM(179), t1361, SITE(927)); t1361; });
(void)({ const Value t1362 = w_8607; set(c2_8570, NM(183), t1362, SITE(928)); t1362; });
(void)({ const Value t1363 = c2_8570; invoke(t1363, NM(184), SITE(929), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 11312
Value w166(const Call& c) { Globals& G = *now_; (void)c;   const Value K_8567 = c.fn->held_()[0]; const Value mixc17_8572 = c.fn->held_()[1]; const Value L3_8573 = c.fn->held_()[2]; const Value c2_8570 = c.fn->held_()[3]; const Value X_8581 = c.fn->held_()[4]; const double m3_8575 = num(c.fn->held_()[5]); const Value Y_8582 = c.fn->held_()[6]; const Value x_8577 = c.fn->held_()[7]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_8576 = c.fn->held_()[9]; const double y_8578 = num(c.fn->held_()[10]);  Value a2_8741 = c[0]; Value b_8742 = c[1]; Value r0_8743 = c[2]; Value r12_8744 = c[3]; Value rise_8745 = c[4]; Value t1582 = c[5]; if (t1582.undef()) t1582 = Value(0.4); Value al_8746 = t1582; Value t1583 = c[6]; if (t1583.undef()) t1583 = Value(12.0); Value n3_8747 = t1583; Value q2_8748 = c[7]; 
double d_8749 = (-Jsign(num(({ const Value t1584 = get(get(K_8567, NM(151), SITE(1028)), NM(302), SITE(1029)); truthy(t1584) ? t1584 : Value(1.0); })))); Value tint4_8750 = ({ const Value t1585[] = {get(L3_8573, NM(303), SITE(1030)), ({ const Value t1586 = q2_8748; truthy(t1586) ? t1586 : G.WHITE2_459; }), Value((truthy(q2_8748) ? (0.6 * num(get(L3_8573, NM(293), SITE(1031)))) : 0.3))}; call(mixc17_8572, undefined, t1585, uint32_t(3)); });
{ double e_8751 = (num(n3_8747) - 1.0);
for (; (e_8751 >= 0.0); (e_8751 = (e_8751 - 1.0))) {
{
Value u_8752 = ({ Value t1589 = get(K_8567, NM(154), SITE(1032)); double t1590 = e_8751; f61(t1589, 0.035, t1590, n3_8747, ({ const Value t1588[] = {Value(double(i32((num(a2_8741) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t1588, uint32_t(2)); })); }); double ew_8753 = Jmin(1.0, (num(u_8752) * 7.0));
(void)({ Value t1595 = ({ Value t1591 = f140(a2_8741, x_8577, ox_8587, m3_8575, dir_8576); add(t1591, Value(((d_8749 * ((Jpow(num(u_8752), 1.35) * num(rise_8745)) * 1.1)) * m3_8575))); }); double t1596 = ({ double t1592 = f141(b_8742, y_8578, m3_8575); (t1592 - (((1.0 - Jpow((1.0 - num(u_8752)), 1.6)) * num(rise_8745)) * m3_8575)); }); double t1597 = Jmax(1.0, (num(({ const Value t1593[] = {r0_8743, r12_8744, u_8752}; call(G.mix3_257, undefined, t1593, uint32_t(3)); })) * m3_8575)); double t1598 = ({ double t1594 = (num(al_8746) * ew_8753); (t1594 * Jpow((1.0 - num(u_8752)), 1.3)); }); f69(c2_8570, t1595, Value(t1596), t1597, tint4_8750, Value(t1598), Value(e_8751)); });
}
} }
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
// by3 13203
Value f227(Value q2_9372, Value world_9349, Value dom_9360, Value c2_9357) { 
return ({ const Value t2815 = q2_9372; ({ const Value t2816[] = {Value(function(w228, "", 2, {world_9349, dom_9360, c2_9357}, 2))}; invoke(t2815, NM(68), SITE(1851), t2816, uint32_t(1)); }); });
}
// function 16493
Value w288(const Call& c) { (void)c;   const Value a2_9845 = c.fn->held_()[0]; Box* x_9871 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9846 = num(c.fn->held_()[2]);  const Value t4028 = listOf(c[0]); Value u_9874 = element(t4028, 0.0); Value v_9875 = element(t4028, 1.0); 
return listed({add(add(a2_9845, x_9871->v), u_9874), add(Value(b_9846), v_9875)});
}
// function 20635
Value w358(const Call& c) { (void)c;   const Value x2_10399 = c.fn->held_()[0]; const Value len2_10398 = c.fn->held_()[1];  Value o_10400 = c[0]; 
return ({ const Value t5200 = get(o_10400, NM(463), SITE(3291)); !truthy(t5200) ? t5200 : Value(({ double t5199 = std::fabs((num(get(o_10400, NM(7), SITE(3292))) - num(x2_10399))); (t5199 < ((num(len2_10398) / 2.0) + 120.0)); })); });
}
// find2 20786
Value f436(Value s2_10622, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
if (truthy(({ const Value t5463 = ({ const Value t5462 = here3_10145->v; !truthy(t5462) ? t5462 : Value(less(s2_10622, get(here3_10145->v, NM(129), SITE(3500)), 3)); }); !truthy(t5463) ? t5463 : Value(less(s2_10622, get(here3_10145->v, NM(76), SITE(3501)), 0)); }))) {
return here3_10145->v;
}
double j_10623 = std::floor((num(s2_10622) / G.J2_803)); Value l_10624 = f399(Value(j_10623), journeys9_10115, JOURNEYS_10109, seed2_10105);
double i_10625 = (num(lengthOf(l_10624, SITE(3502))) - 1.0);
while (((i_10625 > 0.0) && less(get(element(l_10624, i_10625), NM(129), SITE(3503)), s2_10622, 1))) {
(i_10625 = (i_10625 - 1.0));
}
return (here3_10145->v = f435(f404(j_10623, i_10625, N8_10123), chapters_10117, build9_10141));
}
Value w436(const Call& c) { (void)c; Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f436(c[0], here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// n3 21416
Value f498(double x_10981, double z_10982, double c2_10975, double s2_10974) { 
return listed({Value(((x_10981 * c2_10975) + (z_10982 * s2_10974))), Value(0.0), Value(((z_10982 * c2_10975) - (x_10981 * s2_10974)))});
}
// function 25957
Value w585(const Call& c) { (void)c;     Value t_11808 = c[0]; 
return ({ const Value t7399 = t_11808; invoke(t7399, NM(611), SITE(4672), nullptr, uint32_t(0)); });
}
// function 26506
Value w643(const Call& c) { (void)c;     Value h4_12145 = c[0]; 
return ({ const Value t8227[] = {h4_12145, Value(16.0)}; call(global(NM(687), SITE(5334)), undefined, t8227, uint32_t(2)); });
}
// function 27204
Value w674(const Call& c) { (void)c;   const Value g_12323 = c.fn->held_()[0]; const Value S37_12322 = c.fn->held_()[1]; const Value tone3_12027 = c.fn->held_()[2];  Value h4_12324 = c[0]; Value n3_12325 = c[1]; 
return ({ const Value t9010 = g_12323; ({ const Value t9011[] = {Value((num(n3_12325) / (num(lengthOf(S37_12322, SITE(5923))) - 1.0))), ({ const Value t9012[] = {h4_12324}; call(tone3_12027, undefined, t9012, uint32_t(1)); })}; invoke(t9010, NM(45), SITE(5924), t9011, uint32_t(2)); }); });
}
// box10 28424
Value f721(Value x02_12716, Value x12_12717, double y02_12718, double y12_12719, Value col_12720, double A3_12721, Value al_12704, Value c2_12701, Value T5_12706) { if (missing(A3_12721)) A3_12721 = 1.0; 
(void)({ const double t10069 = (num(al_12704) * A3_12721); set(c2_12701, NM(30), Value(t10069), SITE(6752)); t10069; });
(void)({ const Value t10071 = ({ const Value t10070[] = {col_12720}; call(T5_12706, undefined, t10070, uint32_t(1)); }); set(c2_12701, NM(27), t10071, SITE(6753)); t10071; });
(void)({ const Value t10072 = c2_12701; ({ const Value t10073[] = {x02_12716, Value(y02_12718), Value((num(x12_12717) - num(x02_12716))), Value((y12_12719 - y02_12718))}; invoke(t10072, NM(46), SITE(6754), t10073, uint32_t(4)); }); });
return undefined;
}
// alone 33372
Value f773(Value f4_13238, Box* few2_13185, Value got_13186, Value c2_13159, bool big3_13172, double w_13166, Value line9_13169) { 
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
bool k2_13239 = truthy(few2_13185->v);
(void)(few2_13185->v = Value(false));
(void)call(f4_13238, undefined, nullptr, uint32_t(0));
(void)(few2_13185->v = Value(k2_13239));
return undefined;
}
// function 38108
Value w1016(const Call& c) { (void)c;     Value v_14570 = c[0]; 
return Value((num(v_14570) * 0.8));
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
// function 39748
Value w1115(const Call& c) { (void)c;   const Value i_15094 = c.fn->held_()[0]; const Value ink2_15102 = c.fn->held_()[1]; const Value z_15120 = c.fn->held_()[2];  Value K2_15131 = c[0]; 
return ({ const Value t17565 = f1065(K2_15131, i_15094, ink2_15102, undefined); ({ const Value t17566[] = {z_15120}; call(t17565, undefined, t17566, uint32_t(1)); }); });
}
// function 40523
static Sleeper g1210(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15433 = c.fn->held_()[0]; Box* i_15445 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t18855 = S37_15433; ({ const Value t18856[] = {Value((num(i_15445->v) * 4.0))}; invoke(t18855, NM(1001), SITE(12202), t18856, uint32_t(1)); }); })});
Value b_15446 = ({ const Value t18857 = S37_15433; ({ const Value t18858[] = {TX(1008), TX(9)}; invoke(t18857, NM(1064), SITE(12203), t18858, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18859 = b_15446; ({ const Value t18860[] = {({ Value t18861 = add(get(S37_15433, NM(7), SITE(12204)), Value(2.2)); add(t18861, Value((num(i_15445->v) * 0.7))); }), get(S37_15433, NM(139), SITE(12205))}; invoke(t18859, NM(1062), SITE(12206), t18860, uint32_t(2)); }); })});
(void)({ const double t18862 = (-1.0); set(b_15446, NM(145), Value(t18862), SITE(12207)); t18862; });
(void)(co_await Each{({ const Value t18863 = b_15446; ({ const Value t18864[] = {({ const Value t18865 = S37_15433; ({ const Value t18866[] = {TX(1305), TX(1306), TX(1307), TX(1308)}; invoke(t18865, NM(1063), SITE(12208), t18866, uint32_t(4)); }); }), ({ const Value t18867 = S37_15433; ({ const Value t18868[] = {Value(22.0), Value(34.0)}; invoke(t18867, NM(146), SITE(12209), t18868, uint32_t(2)); }); })}; invoke(t18863, NM(1066), SITE(12210), t18864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18869 = b_15446; ({ const Value t18870[] = {TX(1306), Value(3.0)}; invoke(t18869, NM(1066), SITE(12211), t18870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18871 = b_15446; ({ const Value t18872[] = {Value(1.0)}; invoke(t18871, NM(581), SITE(12212), t18872, uint32_t(1)); }); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41188
Value w1324(const Call& c) { (void)c;   const Value l_15669 = c.fn->held_()[0];   
return ({ const Value t20272 = l_15669; ({ const Value t20273[] = {Value(function(w1325, "", 1, {}, 2))}; invoke(t20272, NM(331), SITE(13198), t20273, uint32_t(1)); }); });
}
// function 41497
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15774 = c[0]; 
Value a2_15775 = ({ const Value t20985 = S37_15774; ({ const Value t20986[] = {({ Obj* t20987 = object(3); copyInto(t20987, ({ const Value t20988 = S37_15774; ({ const Value t20989[] = {TX(1042)}; invoke(t20988, NM(696), SITE(13626), t20989, uint32_t(1)); }); })); t20987->put(NM(92), TX(1160)); t20987->put(NM(98), TX(1449)); Value{t20987}; }), TX(13)}; invoke(t20985, NM(1064), SITE(13627), t20986, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20990 = a2_15775; ({ const Value t20991[] = {get(S37_15774, NM(7), SITE(13628)), get(S37_15774, NM(139), SITE(13629))}; invoke(t20990, NM(1062), SITE(13630), t20991, uint32_t(2)); }); })});
Value l_15776 = ({ const Value t20992[] = {S37_15774, listed({TX(1276), TX(1219), TX(1045)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_1478, undefined, t20992, uint32_t(5)); });
(void)({ const Value t20993 = S37_15774; ({ const Value t20994[] = {({ const Value t20995 = a2_15775; ({ const Value t20996[] = {TX(1450), Value(16.0), made(SHAPE(140), {TX(1451)})}; invoke(t20995, NM(1066), SITE(13631), t20996, uint32_t(3)); }); })}; invoke(t20993, NM(343), SITE(13632), t20994, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20997 = S37_15774; ({ Arr* t20998 = array(1); spread(t20998, ({ const Value t20999 = l_15776; ({ const Value t21000[] = {Value(function(w1371, "", 2, {S37_15774}, 2))}; invoke(t20999, NM(16), SITE(13633), t21000, uint32_t(1)); }); })); const Value t20998r = invoke(t20997, NM(300), SITE(13634), t20998->a, uint32_t(t20998->n)); keep(t20998); t20998r; }); })});
(void)({ const Value t21001 = l_15776; ({ const Value t21002[] = {Value(function(w1372, "", 1, {}, 2))}; invoke(t21001, NM(21), SITE(13635), t21002, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21003 = S37_15774; ({ Arr* t21004 = array(1); spread(t21004, ({ const Value t21005 = l_15776; ({ const Value t21006[] = {Value(function(w1373, "", 1, {S37_15774}, 2))}; invoke(t21005, NM(16), SITE(13636), t21006, uint32_t(1)); }); })); const Value t21004r = invoke(t21003, NM(300), SITE(13637), t21004->a, uint32_t(t21004->n)); keep(t21004); t21004r; }); })});
(void)({ const Value t21007 = ({ 0.0; undefined; }); set(a2_15775, NM(58), t21007, SITE(13638)); t21007; });
(void)({ const Value t21008 = S37_15774; ({ const Value t21009[] = {TX(1451), get(S37_15774, NM(7), SITE(13639)), get(S37_15774, NM(139), SITE(13640))}; invoke(t21008, NM(684), SITE(13641), t21009, uint32_t(3)); }); });
(void)({ const Value t21010 = S37_15774; ({ const Value t21011[] = {TX(1299), Value((-20.0)), a2_15775}; invoke(t21010, NM(1048), SITE(13642), t21011, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21012 = S37_15774; ({ Arr* t21013 = array(2); t21013->push(({ const Value t21014 = a2_15775; ({ const Value t21015[] = {TX(1259), Value(2.0)}; invoke(t21014, NM(1066), SITE(13643), t21015, uint32_t(2)); }); })); spread(t21013, ({ const Value t21016 = l_15776; ({ const Value t21017[] = {Value(function(w1374, "", 1, {}, 2))}; invoke(t21016, NM(16), SITE(13644), t21017, uint32_t(1)); }); })); const Value t21013r = invoke(t21012, NM(300), SITE(13645), t21013->a, uint32_t(t21013->n)); keep(t21013); t21013r; }); })});
(void)({ const Value t21018 = S37_15774; ({ const Value t21019[] = {TX(1290), Value((-16.0)), element(l_15776, 0.0)}; invoke(t21018, NM(1048), SITE(13646), t21019, uint32_t(3)); }); });
(void)({ const Value t21022 = ({ const Value t21020 = get(S37_15774, NM(204), SITE(13647)); ({ const Value t21021[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t21020, NM(53), SITE(13648), t21021, uint32_t(1)); }); }); ({ const Value t21023[] = {Value(function(w1376, "", 1, {}, 2))}; invoke(t21022, NM(21), SITE(13649), t21023, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21024 = a2_15775; ({ const Value t21025[] = {TX(1241), Value(2.4)}; invoke(t21024, NM(1066), SITE(13650), t21025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21026 = S37_15774; ({ Arr* t21027 = array(2); t21027->push(({ const Value t21028 = a2_15775; ({ const Value t21029[] = {Value((-1.0))}; invoke(t21028, NM(581), SITE(13651), t21029, uint32_t(1)); }); })); spread(t21027, ({ const Value t21030 = l_15776; ({ const Value t21031[] = {Value(function(w1377, "", 1, {}, 2))}; invoke(t21030, NM(16), SITE(13652), t21031, uint32_t(1)); }); })); const Value t21027r = invoke(t21026, NM(300), SITE(13653), t21027->a, uint32_t(t21027->n)); keep(t21027); t21027r; }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41880
Value w1422(const Call& c) { (void)c;   const Value S37_15877 = c.fn->held_()[0]; const Value D10_15879 = c.fn->held_()[1];  Value a2_15901 = c[0]; Value i_15902 = c[1]; 
return ({ const Value t21949 = Value(function(w1423, "", 0, {S37_15877, i_15902, a2_15901, D10_15879}, 0)); call(t21949, undefined, nullptr, uint32_t(0)); });
}
// function 42584
Value w1493(const Call& c) { (void)c;   const Value b_16049 = c.fn->held_()[0]; const Value z_16046 = c.fn->held_()[1];  Value q2_16053 = c[0]; Value i_16054 = c[1]; 
return ({ const Value t23311 = q2_16053; ({ const Value t23312[] = {({ Value t23313 = add(get(b_16049, NM(7), SITE(15269)), Value(0.7)); add(t23313, Value((num(i_16054) * 0.8))); }), z_16046}; invoke(t23311, NM(1062), SITE(15270), t23312, uint32_t(2)); }); });
}
// function 42760
static Sleeper g1510(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_16097 = c.fn->held_()[0]; const Value q2_16100 = c.fn->held_()[1]; const Value i_16101 = c.fn->held_()[2]; const Value S37_16094 = c.fn->held_()[3]; const Value T5_16096 = c.fn->held_()[4];  
bool flies_16102 = (equal(k_16097, TX(1329)) || equal(k_16097, TX(890))); Value X_16103 = get(q2_16100, NM(7), SITE(15393));
if (flies_16102) {
{
(void)({ const Value t23552 = add(add(X_16103, Value(11.0)), i_16101); set(q2_16100, NM(7), t23552, SITE(15394)); t23552; });
(void)({ const double t23553 = 5.0; set(q2_16100, NM(664), Value(t23553), SITE(15395)); t23553; });
(void)({ const double t23554 = (-1.0); set(q2_16100, NM(145), Value(t23554), SITE(15396)); t23554; });
(void)(co_await Each{({ const Value t23555 = q2_16100; ({ const Value t23556[] = {X_16103, Value(0.0), made(SHAPE(302), {Value(true)})}; invoke(t23555, NM(1081), SITE(15397), t23556, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t23558 = ({ Value t23557 = add(element(get(S37_16094, NM(348), SITE(15398)), 1.0), Value(1.0)); add(t23557, Value((num(i_16101) * 0.7))); }); set(q2_16100, NM(7), t23558, SITE(15399)); t23558; });
(void)(co_await Each{({ const Value t23559 = q2_16100; ({ const Value t23560[] = {X_16103, get(q2_16100, NM(139), SITE(15400)), made(SHAPE(229), {Value(1.0)})}; invoke(t23559, NM(1062), SITE(15401), t23560, uint32_t(3)); }); })});
}
}
{ double n3_16104 = 0.0;
for (; (n3_16104 < 5.0); (n3_16104 = (n3_16104 + 1.0))) {
{
(void)(co_await Each{({ const Value t23562 = q2_16100; ({ const Value t23563[] = {({ Value t23566 = add(get(T5_16096, NM(7), SITE(15402)), Value(1.4)); add(t23566, ({ const Value t23564 = S37_16094; ({ const Value t23565[] = {Value(0.0), Value(1.4)}; invoke(t23564, NM(146), SITE(15403), t23565, uint32_t(2)); }); })); }), Value(({ double t23567 = (G.TZ_1447 - 0.5); (t23567 + (num(i_16101) * 0.14)); })), made(SHAPE(229), {Value(0.6)})}; invoke(t23562, NM(1062), SITE(15404), t23563, uint32_t(3)); }); })});
(void)({ const double t23568 = 1.0; set(q2_16100, NM(916), Value(t23568), SITE(15405)); t23568; });
(void)(co_await Each{({ const Value t23569 = S37_16094; ({ const Value t23570[] = {({ const Value t23571 = S37_16094; ({ const Value t23572[] = {Value(1.0), Value(2.5)}; invoke(t23571, NM(146), SITE(15406), t23572, uint32_t(2)); }); })}; invoke(t23569, NM(1001), SITE(15407), t23570, uint32_t(1)); }); })});
(void)({ const double t23573 = 0.0; set(q2_16100, NM(916), Value(t23573), SITE(15408)); t23573; });
}
} }
if (flies_16102) {
{
(void)(co_await Each{({ const Value t23574 = q2_16100; ({ const Value t23575[] = {add(get(q2_16100, NM(7), SITE(15409)), Value(13.0)), Value(7.0), made(SHAPE(303), {Value(false)})}; invoke(t23574, NM(1081), SITE(15410), t23575, uint32_t(3)); }); })});
(void)({ const bool t23576 = true; set(q2_16100, NM(1070), Value(t23576), SITE(15411)); t23576; });
}
} else {
(void)(co_await Each{({ const Value t23577 = q2_16100; ({ const Value t23578[] = {Value(1.0), made(SHAPE(229), {Value(1.6)})}; invoke(t23577, NM(581), SITE(15412), t23578, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43968
Value w1641(const Call& c) { (void)c;   const Value more8_16505 = c.fn->held_()[0];   
return ({ const Value t26076 = more8_16505; ({ const Value t26077[] = {Value(function(w1642, "", 1, {}, 2))}; invoke(t26076, NM(331), SITE(17034), t26077, uint32_t(1)); }); });
}
// function 45239
Value w1657(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16593 = c.fn->held_()[0];  Value a2_16596 = c[0]; Value i_16597 = c[1]; 
return ({ const Value t26629 = a2_16596; ({ const Value t26630[] = {Value(({ Value t26631 = get(S37_16593, NM(7), SITE(17381)); (num(t26631) - (truthy(i_16597) ? ((-0.4) - (num(i_16597) * 0.8)) : 1.6)); })), get(S37_16593, NM(139), SITE(17382)), G.slow3_1505}; invoke(t26629, NM(1062), SITE(17383), t26630, uint32_t(3)); }); });
}
// function 49631
Value w1791(const Call& c) { Globals& G = *now_; (void)c;     Value p_17244 = c[0]; 
return ({ const Value t28673[] = {p_17244, Value(72.0)}; call(G.cells_1627, undefined, t28673, uint32_t(2)); });
}
// function 53240
Value w1858(const Call& c) { (void)c;     Value p_18283 = c[0]; 
return element(p_18283, 1.0);
}
// function 55466
Value w1893(const Call& c) { Globals& G = *now_; (void)c;   const double base10_18472 = num(c.fn->held_()[0]); const double mid5_18444 = num(c.fn->held_()[1]); const Value dip2_18443 = c.fn->held_()[2]; const Value sd_18441 = c.fn->held_()[3]; Box* e_18471 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_18431 = c.fn->held_()[5];  Value p_18474 = c[0]; 
return Value(({ Value t31121 = element(p_18474, 1.0); (num(t31121) - (({ double t31120 = (base10_18472 + ((num(element(p_18474, 3.0)) - mid5_18444) * num(dip2_18443))); (t31120 + (0.5 * num(({ const Value t31118[] = {sd_18441, Value(995.0), Value(({ double t31119 = (num(element(p_18474, 3.0)) / 14.0); (t31119 + (num(e_18471->v) * 0.3)); }))}; call(G.noise_261, undefined, t31118, uint32_t(3)); })))); }) * num(m3_18431))); }));
}
// strong 56317
double f1973(Value p_19073) { 
return (0.36 + (0.64 * num(p_19073)));
}
// in2 56448
double f2013(Value q2_19194) { Globals& G = *now_; 
return (num(({ const Value t32111[] = {q2_19194}; call(G.base_271, undefined, t32111, uint32_t(1)); })) - 2.0);
}
// h5 59289
Value f2114(Value o_20470, Value world_19902, double n3_20424, Box* k2_20460, Box* q2_20459) { Globals& G = *now_; 
return ({ const Value t35436[] = {get(world_19902, NM(137), SITE(22885)), Value(((1752.0 + n3_20424) + (20.0 * num(k2_20460->v)))), add(Value((num(q2_20459->v) * 8.0)), o_20470)}; call(G.hash_260, undefined, t35436, uint32_t(3)); });
}
Value w2114(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; const double n3_20424 = num(c.fn->held_()[1]); Box* k2_20460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_20459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2114(c[0], world_19902, n3_20424, k2_20460, q2_20459)); }
// body3 60060
Value f2184(double q2_21025, Value all6_21026, Box* c2_19900, Value l_21009, double tk_21022, Box* WX_19958, Value name_21010, double blur3_20957, Box* sunX_19942, Box* w_19905) { Globals& G = *now_; if (missing(all6_21026)) all6_21026 = Value(true); 
(void)({ const Value t36729 = c2_19900->v; invoke(t36729, NM(180), SITE(23589), nullptr, uint32_t(0)); });
{ double i_21027 = 0.0;
for (; ({ double t36731 = i_21027; less(Value(t36731), lengthOf(l_21009, SITE(23590)), 0); }); (void)(i_21027 = (i_21027 + 5.0))) {
{
Value T6_21028 = element(l_21009, (i_21027 + 3.0)); double e_21029 = (truthy(q2_21025) ? (tk_21022 * Jmin(2.4, (0.7 + (num(T6_21028) * 0.016)))) : 0.0); Value X_21030 = element(l_21009, (i_21027 + 1.0));
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36732 = WX_19958->v; ({ const Value t36733[] = {X_21030, element(l_21009, (i_21027 + 4.0)), name_21010}; invoke(t36732, NM(465), SITE(23591), t36733, uint32_t(3)); }); }));
}
if (((q2_21025 == 2.0) && less(T6_21028, Value(11.0), 1))) {
{
(void)({ const Value t36734 = c2_19900->v; invoke(t36734, NM(180), SITE(23592), nullptr, uint32_t(0)); });
(void)({ const Value t36735[] = {c2_19900->v, element(l_21009, i_21027), Value((num(X_21030) - ({ double t36736 = (tk_21022 * Jmin(2.4, (0.7 + (num(T6_21028) * 0.016)))); (t36736 * num(f2367(X_21030, sunX_19942, w_19905))); }))), ({ Value t36737 = element(l_21009, (i_21027 + 2.0)); add(t36737, Value(((tk_21022 * Jmin(2.4, (0.7 + (num(T6_21028) * 0.016)))) * 0.45))); }), T6_21028, Value((1.0 + (blur3_20957 / ((num(T6_21028) * 0.5) + 4.0))))}; call(G.poly_2012, undefined, t36735, uint32_t(6)); });
(void)({ const Value t36738 = c2_19900->v; invoke(t36738, NM(182), SITE(23593), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t36740 = (q2_21025 < 2.0); !t36740 ? Value(t36740) : ({ const Value t36739 = all6_21026; truthy(t36739) ? t36739 : Value(less(T6_21028, Value(11.0), 2)); }); }))) {
(void)({ const Value t36741[] = {c2_19900->v, element(l_21009, i_21027), (truthy(e_21029) ? Value((num(X_21030) - (e_21029 * num(f2367(X_21030, sunX_19942, w_19905))))) : X_21030), (truthy(e_21029) ? add(element(l_21009, (i_21027 + 2.0)), Value((e_21029 * 0.45))) : element(l_21009, (i_21027 + 2.0))), T6_21028, Value((1.0 + (blur3_20957 / ((num(T6_21028) * 0.5) + 4.0))))}; call(G.poly_2012, undefined, t36741, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// dim22 61068
Value f2251(Value q2_21515, Box* L3_19957) { Globals& G = *now_; 
return ({ const Value t38191 = L3_19957->v; ({ const Value t38192[] = {({ const Value t38193[] = {q2_21515}; call(G.hex3_1895, undefined, t38193, uint32_t(1)); })}; invoke(t38191, NM(297), SITE(24442), t38192, uint32_t(1)); }); });
}
// at15 61509
Value f2280(Value z_21696, double d_21697, double z0_21691, Value q2_21690, Value world_19902, Box* land2_19918, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double wide4_21698 = (1.35 + (1.5 * (1.0 - num(({ const Value t38617[] = {z_21696, Value(z0_21691), Value((z0_21691 + 5.0))}; call(G.ease_259, undefined, t38617, uint32_t(3)); }))))); Value X_21699 = add(get(q2_21690, NM(78), SITE(24673)), Value((d_21697 * wide4_21698))); Value h5_21700 = (less(z_21696, Value(46.0), 0) ? ({ const Value t38618 = world_19902; ({ const Value t38619[] = {X_21699}; invoke(t38618, NM(42), SITE(24674), t38619, uint32_t(1)); }); }) : (less(z_21696, Value(53.0), 0) ? ({ const Value t38620[] = {({ const Value t38621 = world_19902; ({ const Value t38622[] = {X_21699}; invoke(t38621, NM(42), SITE(24675), t38622, uint32_t(1)); }); }), ({ const Value t38623 = land2_19918->v; ({ const Value t38624[] = {X_21699, Value(53.0)}; invoke(t38623, NM(54), SITE(24676), t38624, uint32_t(2)); }); }), Value(((num(z_21696) - 46.0) / 7.0))}; call(G.mix3_257, undefined, t38620, uint32_t(3)); }) : ({ const Value t38625 = land2_19918->v; ({ const Value t38626[] = {X_21699, z_21696}; invoke(t38625, NM(54), SITE(24677), t38626, uint32_t(2)); }); })));
return listed({f2364(X_21699, z_21696, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(h5_21700, z_21696, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// function 61581
Value w2290(const Call& c) { (void)c;     Value t_21742 = c[0]; 
return Value(!truthy(get(t_21742, NM(77), SITE(24751))));
}
// cutOf 61600
Value f2293(Value t_21747, Box* X02_20035, Box* X12_20036, Box* PX_19936, Box* PY_19937, Value world_19902, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double TZ2_21748 = 29.0; Value a2_21749 = get(t_21747, NM(78), SITE(24752)); Value b_21750 = get(t_21747, NM(76), SITE(24753)); double xa_21751 = Jmax(num(X02_20035->v), (num(a2_21749) - 8.0)); double xb_21752 = Jmin(num(X12_20036->v), num(add(b_21750, Value(8.0))));
if ((xb_21752 <= xa_21751)) {
return null;
}
double n3_21753 = Jmax(2.0, std::ceil(((xb_21752 - xa_21751) / 2.5))); Value top3_21754 = Value(array());
{ double i_21755 = 0.0;
for (; (i_21755 <= n3_21753); (i_21755 = (i_21755 + 1.0))) {
{
double X_21756 = (xa_21751 + (((xb_21752 - xa_21751) * i_21755) / n3_21753)); double q2_21757 = (less(Value(X_21756), a2_21749, 0) ? ((X_21756 - num(a2_21749)) + 8.0) : (less(Value(X_21756), b_21750, 1) ? (num(add(b_21750, Value(8.0))) - X_21756) : 0.0));
(void)({ const Value t38766 = top3_21754; ({ const Value t38767[] = {listed({f2364(Value(X_21756), Value(TZ2_21748), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ Value t38773 = ({ const Value t38768 = world_19902; ({ const Value t38769[] = {Value(X_21756)}; invoke(t38768, NM(42), SITE(24754), t38769, uint32_t(1)); }); }); add(t38773, Value(((less(Value(X_21756), a2_21749, 0) || less(Value(X_21756), b_21750, 1)) ? (q2_21757 * 0.95) : ({ double t38772 = (8.0 + (({ double t38770 = (X_21756 - num(a2_21749)); Jmin(t38770, (num(b_21750) - X_21756)); }) * 1.15)); (t38772 + (2.2 * num(({ const Value t38771[] = {get(world_19902, NM(137), SITE(24755)), Value(670.0), Value((X_21756 / 9.0))}; call(G.noise_261, undefined, t38771, uint32_t(3)); })))); })))); }), Value(TZ2_21748), yh_19933, H0_19930, f3_19921, dz_19913))})}; invoke(t38766, NM(2), SITE(24756), t38767, uint32_t(1)); }); });
}
} }
return top3_21754;
}
// isSea 58322
bool f2379(Value q2_22352, Box* RG_19914) { 
return !!truthy(get(element(RG_19914->v, q2_22352), NM(488), SITE(25682)));
}
// function 58857
Value w2428(const Call& c) { (void)c;     Value p_22521 = c[0]; Value q2_22522 = c[1]; 
return Value(({ Value t40583 = get(q2_22522, NM(139), SITE(25868)); (num(t40583) - num(get(p_22521, NM(139), SITE(25869)))); }));
}
// function 62155
Value w2467(const Call& c) { (void)c;   const Value laneZ3_20152 = c.fn->held_()[0]; Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19902 = c.fn->held_()[2]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19901 = c.fn->held_()[6]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_19964 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_19903 = c.fn->held_()[27]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_22748 = c[0]; 
return listed({f2466(o_22748, world_19902), Value(function(w2468, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_20155), 0), o_22748, laneZ3_20152, world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(bore2_19964), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 2))});
}
// rigTrailer 65950
bool f2546(Value K_23170, Value o_23171, Value z_23172, Value H6_23173) { Globals& G = *now_; 
Value q2_23174 = ({ Value t41626 = G.RIG_2188; element(t41626, get(o_23171, NM(164), SITE(26640))); });
if (!truthy(q2_23174)) {
return false;
}
(void)f2544(K_23170, o_23171, z_23172, H6_23173, 1.0, Value(function(w2547, "", 3, {o_23171, q2_23174, K_23170, z_23172}, 2)));
return true;
}
Value w2546(const Call& c) { (void)c;  return Value(f2546(c[0], c[1], c[2], c[3])); }
// low_ 66091
Value f2560(double b_23293, Value feet4_23287, Value Rw_23286, Value K_23268, Value n3_23269, Value z_23270) { 
Value v_23294 = ({ const Value t41932 = feet4_23287; ({ const Value t41933[] = {Value(b_23293)}; invoke(t41932, NM(197), SITE(26820), t41933, uint32_t(1)); }); });
if (({ Value t41934 = v_23294; equal(t41934, ({ 0.0; undefined; })); })) {
{
(void)(v_23294 = Value(1000000000.0));
{ double e_23295 = (-40.0);
for (; (e_23295 <= 40.0); (void)(e_23295 = (e_23295 + 5.0))) {
(void)(v_23294 = Value(({ Value t41939 = v_23294; Jmin(num(t41939), num(({ Value t41938 = get(Rw_23286, NM(203), SITE(26821)); element(t41938, ({ const Value t41936 = get(K_23268, NM(79), SITE(26822)); ({ const Value t41937[] = {n3_23269, get(K_23268, NM(202), SITE(26823)), Value(((b_23293 * 32.0) + e_23295))}; invoke(t41936, NM(1417), SITE(26824), t41937, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t41940 = feet4_23287; ({ const Value t41941[] = {Value(b_23293), (v_23294 = Value(({ Value t41945 = add(get(K_23268, NM(776), SITE(26825)), Value(3.0)); Jmax(num(t41945), ({ Value t41944 = get(K_23268, NM(321), SITE(26826)); Jmin(num(t41944), num(({ const Value t41942 = K_23268; ({ const Value t41943[] = {v_23294, z_23270}; invoke(t41942, NM(324), SITE(26827), t41943, uint32_t(2)); }); }))); })); })))}; invoke(t41940, NM(200), SITE(26828), t41941, uint32_t(2)); }); });
}
}
return v_23294;
}
// ok2 66197
bool f2568(double X_23365, Value K_23328) { 
return less(({ const Value t42034 = get(K_23328, NM(150), SITE(26909)); ({ const Value t42035[] = {Value(X_23365), Value(function(w2569, "", 1, {}, 2))}; invoke(t42034, NM(329), SITE(26910), t42035, uint32_t(2)); }); }), Value(0.5), 1);
}
// wash2 66263
Value f2577(Value K_23413, Value Y_23414, Value i0_23415, Value N8_23416, Value x02_23417, Value dx_23418, Value SP_23419) { Globals& G = *now_; 
const Value t42090 = K_23413; needObject(t42090); Value c2_23420 = get(t42090, NM(160), SITE(26937)); Value css12_23421 = get(t42090, NM(263), SITE(26938)); Value mixc17_23422 = get(t42090, NM(264), SITE(26939)); Value L3_23423 = get(t42090, NM(192), SITE(26940)); Value busy3_23424 = ({ const Value t42091 = get(K_23413, NM(218), SITE(26941)); ({ const Value t42092[] = {Value(function(w2578, "", 1, {}, 2))}; invoke(t42091, NM(53), SITE(26942), t42092, uint32_t(1)); }); }); Value sd_23426 = get(get(K_23413, NM(150), SITE(26943)), NM(137), SITE(26944)); double z_23427 = 62.0; double m3_23428 = ({ Value t42093 = get(K_23413, NM(202), SITE(26945)); (num(t42093) / num(add(Value(z_23427), get(K_23413, NM(314), SITE(26946))))); }); Value wet7_23429 = ({ const Value t42094[] = {get(get(K_23413, NM(151), SITE(26947)), NM(520), SITE(26948)), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t42094, uint32_t(3)); }); Value top3_23430 = Value(array()); Value low9_23431 = Value(array());
{ double i_23448 = 0.0;
for (; less(Value(i_23448), N8_23416, 0); (i_23448 = (i_23448 + 1.0))) {
{
double X_23449 = (num(add(i0_23415, Value(i_23448))) * num(dx_23418)); double on13_23450 = ({ Value t42098 = ({ const Value t42096[] = {({ const Value t42097[] = {sd_23426, Value(1810.0), Value((X_23449 / 900.0))}; call(G.noise_261, undefined, t42097, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_259, undefined, t42096, uint32_t(3)); }); (num(t42098) * num(f2579(X_23449, busy3_23424))); });
if ((on13_23450 < 0.05)) {
{
(void)f2581(top3_23430, c2_23420, low9_23431, css12_23421, K_23413, z_23427, L3_23423, mixc17_23422, wet7_23429, sd_23426, m3_23428);
continue;
}
}
Value x_23451 = add(x02_23417, Value((i_23448 * num(SP_23419)))); Value y_23452 = ({ Value t42100 = element(Y_23414, i_23448); add(t42100, Value(((1.4 + (1.3 * num(({ const Value t42099[] = {sd_23426, Value(1811.0), Value((X_23449 / 46.0))}; call(G.noise_261, undefined, t42099, uint32_t(3)); })))) * m3_23428))); }); double w_23453 = ((((2.2 + (1.2 * num(({ const Value t42101[] = {sd_23426, Value(1813.0), Value((X_23449 / 31.0))}; call(G.noise_261, undefined, t42101, uint32_t(3)); })))) * m3_23428) * 0.62) * on13_23450);
(void)({ const Value t42102 = top3_23430; ({ const Value t42103[] = {listed({x_23451, y_23452, Value(X_23449), Value(on13_23450)})}; invoke(t42102, NM(2), SITE(26949), t42103, uint32_t(1)); }); });
(void)({ const Value t42104 = low9_23431; ({ const Value t42105[] = {listed({x_23451, add(add(y_23452, Value(w_23453)), Value(((0.5 * m3_23428) * on13_23450)))})}; invoke(t42104, NM(2), SITE(26950), t42105, uint32_t(1)); }); });
}
} }
(void)f2581(top3_23430, c2_23420, low9_23431, css12_23421, K_23413, z_23427, L3_23423, mixc17_23422, wet7_23429, sd_23426, m3_23428);
return undefined;
}
// function 67313
Value w2593(const Call& c) { (void)c;   Box* i_23509 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_23513 = c.fn->held_()[1]; const Value q2_23514 = c.fn->held_()[2]; const Value world_23491 = c.fn->held_()[3];  Value n3_23517 = c[0]; 
return (equal(i_23509->v, chapel_23513) ? (equal(n3_23517, Value(2.0)) ? Value(0.9) : f2591(n3_23517, world_23491, i_23509)) : (equal(n3_23517, Value(2.0)) ? get(q2_23514, NM(164), SITE(27060)) : (equal(n3_23517, Value(5.0)) ? ({ const Value t42282 = get(q2_23514, NM(1554), SITE(27061)); !t42282.none() ? t42282 : f2591(Value(5.0), world_23491, i_23509); }) : (equal(n3_23517, get(q2_23514, NM(65), SITE(27063))) ? get(q2_23514, NM(54), SITE(27062)) : f2591(n3_23517, world_23491, i_23509)))));
}
// Yb 67936
double f2640(Value b_23894, Value y_23875, Value m3_23876) { 
return (num(y_23875) - (num(b_23894) * num(m3_23876)));
}
// weaver 74526
Value f2767(Value K_24723, Value P15_24724, Value mat5_24725, double x_24726, double y_24727, double w_24728, double h4_24729, Value s2_24730) { Globals& G = *now_; 
Value l_24731 = Value(array());
{ double i_24732 = 0.0;
for (; (i_24732 <= 14.0); (i_24732 = (i_24732 + 1.0))) {
{
double a2_24733 = (M_PI * (1.0 - (i_24732 / 14.0)));
(void)({ const Value t44941 = l_24731; ({ const Value t44942[] = {listed({Value((x_24726 + ((std::cos(a2_24733) * w_24728) * (0.9 + (0.16 * num(({ const Value t44943[] = {s2_24730, Value(i_24732)}; call(G.hash_260, undefined, t44943, uint32_t(2)); }))))))), Value((y_24727 + ((std::sin(a2_24733) * h4_24729) * (0.88 + (0.2 * num(({ const Value t44944[] = {s2_24730, Value(i_24732), Value(2.0)}; call(G.hash_260, undefined, t44944, uint32_t(3)); })))))))})}; invoke(t44941, NM(2), SITE(28640), t44942, uint32_t(1)); }); });
}
} }
{ double i_24734 = 7.0;
for (; (i_24734 >= 0.0); (i_24734 = (i_24734 - 1.0))) {
(void)({ const Value t44946 = l_24731; ({ const Value t44947[] = {listed({Value(((x_24726 - (w_24728 * 0.9)) + (((1.8 * w_24728) * i_24734) / 7.0))), Value((y_24727 - ((truthy(double(i32(i_24734) & i32(1.0))) ? 0.3 : 0.06) * h4_24729)))})}; invoke(t44946, NM(2), SITE(28641), t44947, uint32_t(1)); }); });
} }
(void)({ const Value t44948 = P15_24724; ({ const Value t44949[] = {l_24731, ({ const Value t44950[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_24725, undefined, t44950, uint32_t(1)); })}; invoke(t44948, NM(275), SITE(28642), t44949, uint32_t(2)); }); });
if (less(get(P15_24724, NM(265), SITE(28643)), Value(4.0), 1)) {
{
(void)({ const Value t44951 = P15_24724; ({ const Value t44952[] = {({ const Value t44953 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t44954[] = {Value(function(w2768, "", 1, {Value(x_24726), Value(w_24728), Value(y_24727), Value(h4_24729)}, 2))}; invoke(t44953, NM(16), SITE(28644), t44954, uint32_t(1)); }); }), ({ const Value t44955 = K_24723; ({ const Value t44956[] = {G.BLACK9_2426, Value(0.2)}; invoke(t44955, NM(263), SITE(28645), t44956, uint32_t(2)); }); }), Value(0.8)}; invoke(t44951, NM(276), SITE(28646), t44952, uint32_t(3)); }); });
{ double e_24736 = 0.0;
for (; (e_24736 < 5.0); (e_24736 = (e_24736 + 1.0))) {
(void)({ const Value t44958 = P15_24724; ({ const Value t44959[] = {Value(((x_24726 - (w_24728 * 0.66)) + ((e_24736 * w_24728) * 0.33))), Value((y_24727 - (0.06 * h4_24729))), Value(0.07), ({ const Value t44960 = K_24723; ({ const Value t44961[] = {G.BLACK9_2426, Value(0.6)}; invoke(t44960, NM(263), SITE(28647), t44961, uint32_t(2)); }); })}; invoke(t44958, NM(262), SITE(28648), t44959, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_24723, NM(192), SITE(28649)), NM(293), SITE(28650)), Value(0.3), 1)) {
{ double j_24737 = 0.0;
for (; (j_24737 < 5.0); (j_24737 = (j_24737 + 1.0))) {
{
double t_24738 = ({ double t44965 = ({ Value t44964 = get(K_24723, NM(154), SITE(28651)); (num(t44964) * (0.5 + (0.2 * num(({ const Value t44963[] = {s2_24730, Value(j_24737), Value(7.0)}; call(G.hash_260, undefined, t44963, uint32_t(3)); }))))); }); (t44965 + (j_24737 * 3.0)); });
(void)({ Value t44969 = get(K_24723, NM(160), SITE(28653)); ({ const Value t44968 = ({ const Value t44966 = K_24723; ({ const Value t44967[] = {G.BLACK9_2426, Value(0.7)}; invoke(t44966, NM(263), SITE(28652), t44967, uint32_t(2)); }); }); set(t44969, NM(27), t44968, SITE(28654)); t44968; }); });
(void)({ const Value t44970 = get(K_24723, NM(160), SITE(28655)); invoke(t44970, NM(180), SITE(28656), nullptr, uint32_t(0)); });
(void)({ const Value t44971 = get(K_24723, NM(160), SITE(28657)); ({ const Value t44972[] = {({ const Value t44973 = P15_24724; ({ const Value t44974[] = {Value((x_24726 + (std::cos(t_24738) * ((w_24728 + 0.8) + (j_24737 * 0.3)))))}; invoke(t44973, NM(114), SITE(28658), t44974, uint32_t(1)); }); }), ({ const Value t44975 = P15_24724; ({ const Value t44976[] = {Value(((y_24727 + (0.4 * h4_24729)) + ((std::sin((t_24738 * 1.7)) * h4_24729) * 0.8)))}; invoke(t44975, NM(271), SITE(28659), t44976, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_24724, NM(265), SITE(28660)))))), Value(0.0), Value(G.TAU38_2423)}; invoke(t44971, NM(196), SITE(28661), t44972, uint32_t(5)); }); });
(void)({ const Value t44977 = get(K_24723, NM(160), SITE(28662)); invoke(t44977, NM(182), SITE(28663), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 75562
Value w2805(const Call& c) { (void)c;   const Value c2_24954 = c.fn->held_()[0]; const Value x_24973 = c.fn->held_()[1]; const double m3_24974 = num(c.fn->held_()[2]); const Value PY_24966 = c.fn->held_()[3]; const Value base10_24975 = c.fn->held_()[4]; const double z_24969 = num(c.fn->held_()[5]);  const Value t45594 = listOf(c[0]); Value a2_24984 = element(t45594, 0.0); Value h4_24985 = element(t45594, 1.0); Value i_24986 = c[1]; 
return ({ const Value t45595 = c2_24954; const Value t45596 = element(t45595, (truthy(i_24986) ? TX(116) : TX(117))); ({ const Value t45597[] = {add(x_24973, Value(((num(a2_24984) * 1000.0) * m3_24974))), ({ const Value t45598[] = {add(base10_24975, Value(((num(h4_24985) - 1000.0) * 1.12))), Value(z_24969)}; call(PY_24966, undefined, t45598, uint32_t(2)); })}; call(t45596, t45595, t45597, uint32_t(2)); }); });
}
// hung2 75953
Value f2826(Value S37_25163, double x_25164, double y_25165, double w_25166, double n3_25167, Value cols3_25168, double h4_25169) { Globals& G = *now_; if (missing(h4_25169)) h4_25169 = 0.8; 
const Value t45848 = S37_25163; needObject(t45848); Value P15_25170 = get(t45848, NM(794), SITE(29198)); Value mat5_25171 = get(t45848, NM(270), SITE(29199)); Value K_25172 = get(t45848, NM(1130), SITE(29200)); Value i_25173 = get(t45848, NM(141), SITE(29201));
{ double e_25174 = 0.0;
for (; (e_25174 < n3_25167); (e_25174 = (e_25174 + 1.0))) {
{
double a2_25175 = ((x_25164 - (w_25166 / 2.0)) + ((w_25166 * (e_25174 + 0.5)) / n3_25167)); double b_25176 = ((w_25166 / n3_25167) * 0.84); double s2_25177 = ({ double t45853 = (0.03 * std::sin(num(add(Value(({ double t45850 = (num(get(K_25172, NM(154), SITE(29202))) * 1.4); (t45850 + e_25174); })), i_25173)))); (t45853 * num(({ const Value t45851[] = {Value((num(({ const Value t45852 = get(get(K_25172, NM(151), SITE(29203)), NM(302), SITE(29204)); truthy(t45852) ? t45852 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_256, undefined, t45851, uint32_t(3)); }))); }); double hh_25178 = (h4_25169 * (0.8 + (0.35 * num(({ const Value t45854[] = {i_25173, Value(e_25174), Value(7.0)}; call(G.hash_260, undefined, t45854, uint32_t(3)); })))));
(void)({ const Value t45855 = P15_25170; ({ const Value t45856[] = {listed({listed({Value((a2_25175 - (b_25176 / 2.0))), Value(y_25165)}), listed({Value(((a2_25175 - (b_25176 / 2.0)) + s2_25177)), Value((y_25165 - hh_25178))}), listed({Value(((a2_25175 + (b_25176 / 2.0)) + s2_25177)), Value((y_25165 - hh_25178))}), listed({Value((a2_25175 + (b_25176 / 2.0))), Value(y_25165)})}), ({ const Value t45857[] = {element(cols3_25168, ({ double t45858 = double(i32(num(add(Value((e_25174 * 3.0)), i_25173))) & i32(1023.0)); Jmod(t45858, num(lengthOf(cols3_25168, SITE(29205)))); }))}; call(mat5_25171, undefined, t45857, uint32_t(1)); })}; invoke(t45855, NM(275), SITE(29206), t45856, uint32_t(2)); }); });
}
} }
return undefined;
}
// isTea 77076
bool f2872(double X_25490, bool tea2_25474, Value world_25468) { 
return (tea2_25474 && less(({ const Value t46542 = world_25468; ({ const Value t46543[] = {Value(X_25490), Value(function(w2873, "", 1, {}, 2))}; invoke(t46542, NM(329), SITE(29621), t46543, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 79327
Value w2946(const Call& c) { (void)c;     Value q2_26103 = c[0]; 
return ({ const Value t47970 = get(q2_26103, NM(1606), SITE(30460)); truthy(t47970) ? t47970 : Value(0.0); });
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
// function 96427
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30266 = c.fn->held_()[0];  Value v_30278 = c[0]; 
return ({ const Value t57297 = K_30266; ({ const Value t57298[] = {({ const Value t57299 = K_30266; ({ const Value t57300[] = {({ const Value t57301[] = {v_30278}; call(G.hx6_3183, undefined, t57301, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t57299, NM(264), SITE(35915), t57300, uint32_t(3)); }); })}; invoke(t57297, NM(263), SITE(35916), t57298, uint32_t(1)); }); });
}
// function 98555
Value w3564(const Call& c) { (void)c;   const double a2_31025 = num(c.fn->held_()[0]);  Value __31031 = c[0]; Value e_31032 = c[1]; 
return add(Value(a2_31025), e_31032);
}
// function 98735
Value w3578(const Call& c) { (void)c;   const Value css12_31119 = c.fn->held_()[0]; const Value mixc17_31120 = c.fn->held_()[1]; const Value tone3_31121 = c.fn->held_()[2]; const Value z_31109 = c.fn->held_()[3]; const Value L3_31118 = c.fn->held_()[4]; const double dim15_31127 = num(c.fn->held_()[5]);  Value q2_31140 = c[0]; 
return ({ const Value t59030[] = {({ const Value t59031[] = {({ const Value t59032[] = {z_31109, ({ const Value t59033 = L3_31118; ({ const Value t59034[] = {q2_31140}; invoke(t59033, NM(297), SITE(37044), t59034, uint32_t(1)); }); })}; call(tone3_31121, undefined, t59032, uint32_t(2)); }), get(L3_31118, NM(79), SITE(37045)), Value(dim15_31127)}; call(mixc17_31120, undefined, t59031, uint32_t(3)); })}; call(css12_31119, undefined, t59030, uint32_t(1)); });
}
// wall5 99332
double f3644(Value X_31588, double H6_31548, Value a0_31571, Value b0_31572) { 
return ((f3641(X_31588, H6_31548, a0_31571, b0_31572) < 5.2) ? 0.0 : (f3641(X_31588, H6_31548, a0_31571, b0_31572) - 1.6));
}
Value w3644(const Call& c) { (void)c; const double H6_31548 = num(c.fn->held_()[0]); const Value a0_31571 = c.fn->held_()[1]; const Value b0_31572 = c.fn->held_()[2]; return Value(f3644(c[0], H6_31548, a0_31571, b0_31572)); }
// plot2 104753
Value f3799(Value sc_32818, Value X_32819, Value n3_32820, Value side7_32821) { Globals& G = *now_; 
Value w_32822 = get(sc_32818, NM(4), SITE(39157)); Value id_32823 = get(get(w_32822, NM(79), SITE(39158)), NM(50), SITE(39159)); Value T5_32824 = element(G.PLOTS_3487, id_32823); Value W9_32825 = ({ Value t63530; t63530 = ({ const Value t63531 = T5_32824; if (t63531.none()) goto L63529; element(t63531, element(G.Z4_3484, n3_32820)); }); L63529: t63530; });
if (((!truthy(W9_32825) || less(element(G.Z4_3484, n3_32820), Value(900.0), 1)) || less(({ const Value t63532 = w_32822; ({ const Value t63533[] = {X_32819, Value(function(w3800, "", 1, {}, 2))}; invoke(t63532, NM(329), SITE(39160), t63533, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_32826 = equal(id_32823, TX(79)); double k_32827 = (less(side7_32821, Value(0.0), 1) ? G.OTHER_3485 : 0.0); Value sd_32828 = get(w_32822, NM(137), SITE(39161));
Box* i_32829 = box(Value(std::floor((num(X_32819) / num(W9_32825)))));
if (less(({ const Value t63534[] = {w_32822, i_32829->v, W9_32825, n3_32820, Value(asia2_32826), Value(k_32827)}; call(G.cross2_3491, undefined, t63534, uint32_t(6)); }), X_32819, 1)) {
(i_32829->v = Value((num(i_32829->v) - 1.0)));
}

Value a2_32831 = ({ const Value t63535[] = {w_32822, i_32829->v, W9_32825, n3_32820, Value(asia2_32826), Value(k_32827)}; call(G.cross2_3491, undefined, t63535, uint32_t(6)); }); Value b_32832 = ({ const Value t63536[] = {w_32822, add(i_32829->v, Value(1.0)), W9_32825, n3_32820, Value(asia2_32826), Value(k_32827)}; call(G.cross2_3491, undefined, t63536, uint32_t(6)); });
if ((less(f3801(0.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820), Value((asia2_32826 ? 0.93 : 0.9)), 1) || less(({ const Value t63537 = get(sc_32818, NM(79), SITE(39162)); ({ const Value t63538[] = {X_32819, element(G.Z4_3484, n3_32820)}; invoke(t63537, NM(333), SITE(39163), t63538, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t63542 = listOf(({ const Value t63539 = (asia2_32826 ? G.crop_6812 : G.crop2_3236); ({ const Value t63540[] = {({ Value t63541 = get(sc_32818, NM(359), SITE(39164)); add(t63541, Value(((num(f3801(1.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) - 0.5) * (asia2_32826 ? 34.0 : 16.0)))); })}; call(t63539, undefined, t63540, uint32_t(1)); }); })); Value c2_32833 = element(t63542, 0.0); Value u_32834 = element(t63542, 1.0);
if ((!asia2_32826 && less(f3801(7.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820), Value(0.1), 0))) {
(void)(c2_32833 = TX(2275));
}
Value q2_32835 = (equal(c2_32833, TX(2275)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_32833, TX(66)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_32833, TX(37)) ? ({ const Value t63543[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_32834))))}; call(G.mixc5_3486, undefined, t63543, uint32_t(3)); }) : (equal(c2_32833, TX(44)) ? (asia2_32826 ? ({ const Value t63544[] = {({ const Value t63545[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_32834}; call(G.mixc5_3486, undefined, t63545, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3801(3.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) * 0.5))}; call(G.mixc5_3486, undefined, t63544, uint32_t(3)); }) : ({ const Value t63546[] = {({ const Value t63547[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t63548[] = {u_32834, Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t63548, uint32_t(3)); })}; call(G.mixc5_3486, undefined, t63547, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t63550 = (num(({ const Value t63549[] = {u_32834, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t63549, uint32_t(3)); })) * 0.7); (t63550 + (num(f3801(3.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) * 0.12)); }))}; call(G.mixc5_3486, undefined, t63546, uint32_t(3)); })) : (equal(c2_32833, TX(2064)) ? (asia2_32826 ? ({ const Value t63551[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t63552[] = {add(u_32834, Value((0.3 * (num(f3801(3.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t63552, uint32_t(3)); })}; call(G.mixc5_3486, undefined, t63551, uint32_t(3)); }) : ({ const Value t63553[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t63554[] = {add(u_32834, Value((0.3 * (num(f3801(3.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t63554, uint32_t(3)); })}; call(G.mixc5_3486, undefined, t63553, uint32_t(3)); })) : (asia2_32826 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t63555[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3801(4.0, sd_32828, asia2_32826, i_32829, k_32827, n3_32820)}; call(G.mixc5_3486, undefined, t63555, uint32_t(3)); })))))));
return listed({(asia2_32826 ? ({ const Value t63556 = sc_32818; ({ const Value t63557[] = {f982(q2_32835, undefined)}; invoke(t63556, NM(376), SITE(39165), t63557, uint32_t(1)); }); }) : f982(q2_32835, undefined)), Value((equal(c2_32833, TX(66)) && less(get(sc_32818, NM(358), SITE(39166)), Value(0.35), 0))), a2_32831, b_32832});
}
// function 105599
Value w3924(const Call& c) { (void)c;     Value e_33904 = c[0]; 
return get(get(e_33904, NM(1130), SITE(40246)), NM(659), SITE(40247));
}
// function 105701
Value w3956(const Call& c) { (void)c;   const Value o_33975 = c.fn->held_()[0]; const Value sc_33970 = c.fn->held_()[1];  Value e_34006 = c[0]; 
return listed({({ Value t65470 = ({ const Value t65468 = o_33975; ({ const Value t65469[] = {e_34006}; invoke(t65468, NM(7), SITE(40462), t65469, uint32_t(1)); }); }); add(t65470, Value((0.35 * num(get(e_34006, NM(139), SITE(40463)))))); }), Value(({ Value t65473 = add(get(e_34006, NM(203), SITE(40464)), Value(2230.0)); (num(t65473) - num(({ const Value t65471 = get(sc_33970, NM(4), SITE(40465)); ({ const Value t65472[] = {get(e_34006, NM(78), SITE(40466))}; invoke(t65471, NM(42), SITE(40467), t65472, uint32_t(1)); }); }))); }))});
}
// function 106143
Value w4013(const Call& c) { (void)c;   const Value S37_34241 = c.fn->held_()[0];  Value x_34271 = c[0]; Value o_34272 = c[1]; 
return ({ const Value t65843 = S37_34241; ({ const Value t65844[] = {o_34272}; invoke(t65843, NM(203), SITE(40824), t65844, uint32_t(1)); }); });
}
// lit7 107190
Value f4078(Value c2_34817, Value tint4_34780) { 
return listed({Value(({ Value t67115 = element(c2_34817, 0.0); (num(t67115) * num(element(tint4_34780, 0.0))); })), Value(({ Value t67116 = element(c2_34817, 1.0); (num(t67116) * num(element(tint4_34780, 1.0))); })), Value(({ Value t67117 = element(c2_34817, 2.0); (num(t67117) * num(element(tint4_34780, 2.0))); }))});
}
// digits 109684
Value f4134(Value K_35300, Value X_35301, double y_35302, double d_35303, double n3_35304, Value c2_35305) { Globals& G = *now_; 
Value q2_35306 = element(G.SEG2_3686, n3_35304); double w_35307 = 0.9; double h4_35308 = 0.8; double t_35309 = 0.22;
for (Walk t67491(listed({listed({Value(0.0), listed({Value(0.0), Value(w_35307), Value((2.0 * h4_35308)), Value(((2.0 * h4_35308) + t_35309))})}), listed({Value(1.0), listed({Value(0.0), Value(t_35309), Value(h4_35308), Value((2.0 * h4_35308))})}), listed({Value(2.0), listed({Value((w_35307 - t_35309)), Value(w_35307), Value(h4_35308), Value((2.0 * h4_35308))})}), listed({Value(3.0), listed({Value(0.0), Value(w_35307), Value(h4_35308), Value((h4_35308 + t_35309))})}), listed({Value(4.0), listed({Value(0.0), Value(t_35309), Value(0.0), Value(h4_35308)})}), listed({Value(5.0), listed({Value((w_35307 - t_35309)), Value(w_35307), Value(0.0), Value(h4_35308)})}), listed({Value(6.0), listed({Value(0.0), Value(w_35307), Value(0.0), Value(t_35309)})})})); t67491.next();) { const Value t67492 = listOf(t67491.now()); Value i_35310 = element(t67492, 0.0); Value a2_35311 = element(t67492, 1.0);
if (truthy(element(q2_35306, i_35310))) {
(void)({ const Value t67493 = K_35300; ({ const Value t67494[] = {(less(get(K_35300, NM(78), SITE(41656)), Value(0.0), 1) ? Value(({ Value t67495 = add(X_35301, Value(w_35307)); (num(t67495) - num(element(a2_35311, 1.0))); })) : add(X_35301, element(a2_35311, 0.0))), (less(get(K_35300, NM(78), SITE(41657)), Value(0.0), 1) ? Value(({ Value t67496 = add(X_35301, Value(w_35307)); (num(t67496) - num(element(a2_35311, 0.0))); })) : add(X_35301, element(a2_35311, 1.0))), Value(((y_35302 - 0.15) + (num(element(a2_35311, 2.0)) * 0.62))), Value(((y_35302 - 0.15) + (num(element(a2_35311, 3.0)) * 0.62))), Value(d_35303), c2_35305}; invoke(t67493, NM(367), SITE(41658), t67494, uint32_t(6)); }); });
}
}
return undefined;
}
// function 109733
Value w4142(const Call& c) { (void)c;   const Value q2_35328 = c.fn->held_()[0]; const Value L3_35326 = c.fn->held_()[1]; const Value R5_35327 = c.fn->held_()[2]; const Value out10_35325 = c.fn->held_()[3]; const double d_35350 = num(c.fn->held_()[4]);  Value i_35351 = c[0]; Value X_35352 = c[1]; Value h4_35353 = c[2]; 
(void)f4140(X_35352, (equal(q2_35328, TX(2479)) ? 0.5 : 0.58), MISSING, out10_35325, L3_35326, R5_35327);
for (Walk t67603(({ const Value t67606 = listed({listed({L3_35326, Value((-1.85))}), listed({Value((-1.85)), R5_35327})}); invoke(t67606, NM(52), SITE(41686), nullptr, uint32_t(0)); })); t67603.next();) { const Value t67604 = listOf(t67603.now()); Value j_35354 = element(t67604, 0.0); const Value t67605 = listOf(element(t67604, 1.0)); Value o0_35355 = element(t67605, 0.0); Value o1_35356 = element(t67605, 1.0);
{
double v_35357 = (0.93 + (0.15 * num(({ const Value t67607[] = {j_35354}; call(h4_35353, undefined, t67607, uint32_t(1)); }))));
if (less(({ const Value t67608[] = {j_35354, Value(1.0)}; call(h4_35353, undefined, t67608, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t67609 = out10_35325; ({ const Value t67610[] = {made(SHAPE(616), {listed({listed({X_35352, o0_35355}), listed({add(X_35352, Value(d_35350)), o0_35355}), listed({add(X_35352, Value(d_35350)), o1_35356}), listed({X_35352, o1_35356})}), listed({Value(v_35357), Value(v_35357), Value((v_35357 * 0.995))})})}; invoke(t67609, NM(2), SITE(41687), t67610, uint32_t(1)); }); });
}
if ((equal(q2_35328, TX(33)) && less(({ const Value t67611[] = {j_35354, Value(2.0)}; call(h4_35353, undefined, t67611, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_35358 = add(o0_35355, Value(({ double t67613 = (num(o1_35356) - num(o0_35355)); (t67613 * num(({ const Value t67612[] = {j_35354, Value(3.0)}; call(h4_35353, undefined, t67612, uint32_t(2)); }))); })));
(void)({ const Value t67614 = out10_35325; ({ const Value t67615[] = {made(SHAPE(617), {listed({listed({X_35352, u_35358}), listed({add(X_35352, Value((d_35350 * 0.5))), add(u_35358, Value((0.5 * (num(({ const Value t67616[] = {j_35354, Value(4.0)}; call(h4_35353, undefined, t67616, uint32_t(2)); })) - 0.5))))}), listed({add(X_35352, Value(d_35350)), add(u_35358, Value((1.4 * (num(({ const Value t67617[] = {j_35354, Value(5.0)}; call(h4_35353, undefined, t67617, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t67614, NM(2), SITE(41688), t67615, uint32_t(1)); }); });
}
}
if ((equal(q2_35328, TX(33)) && less(({ const Value t67618[] = {j_35354, Value(6.0)}; call(h4_35353, undefined, t67618, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t67622 = (num(X_35352) - 0.12); Value t67623 = add(o0_35355, Value(({ double t67620 = (num(o1_35356) - num(o0_35355)); (t67620 * num(({ const Value t67619[] = {j_35354, Value(7.0)}; call(h4_35353, undefined, t67619, uint32_t(2)); }))); }))); double t67624 = (0.16 + (0.3 * num(({ const Value t67621[] = {j_35354, Value(8.0)}; call(h4_35353, undefined, t67621, uint32_t(2)); })))); f4137(Value(t67622), t67623, 0.24, t67624, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_35325); });
}
if ((equal(q2_35328, TX(2480)) && less(({ const Value t67625[] = {j_35354, Value(2.0)}; call(h4_35353, undefined, t67625, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t67628 = add(X_35352, Value((6.0 * num(({ const Value t67626[] = {j_35354, Value(3.0)}; call(h4_35353, undefined, t67626, uint32_t(2)); }))))); Value t67629 = add(o0_35355, Value((2.0 * num(({ const Value t67627[] = {j_35354, Value(4.0)}; call(h4_35353, undefined, t67627, uint32_t(2)); }))))); f4137(t67628, t67629, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_35325); });
}
}
}
return undefined;
}
// ww 109865
double f4164(Value X_35505) { Globals& G = *now_; 
return ({ double t67766 = (0.15 - (0.0011 * num(({ const Value t67765[] = {X_35505, Value(0.0), Value(86.0)}; call(G.clamp4_256, undefined, t67765, uint32_t(3)); })))); (t67766 + (0.035 * std::sin((num(X_35505) / 2.3)))); });
}
// function 112380
Value w4266(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0];  Value s3_36352 = c[0]; 
return Value(((((((!truthy(get(s3_36352, NM(631), SITE(42678))) && !truthy(get(s3_36352, NM(279), SITE(42679)))) && less(get(s3_36352, NM(203), SITE(42680)), Value(14.0), 1)) && ({ Value t69240 = get(q2_36334, NM(4), SITE(42681)); less(t69240, Value((0.85 * num(get(s3_36352, NM(4), SITE(42682))))), 0); })) && ({ Value t69242 = ({ const Value t69241[] = {get(q2_36334, NM(255), SITE(42683)), get(q2_36334, NM(256), SITE(42684)), get(s3_36352, NM(255), SITE(42685)), get(s3_36352, NM(256), SITE(42686))}; call(G.cross3_3796, undefined, t69241, uint32_t(4)); }); less(t69242, Value((0.95 * num(get(q2_36334, NM(4), SITE(42687))))), 1); })) && ({ Value t69243 = get(q2_36334, NM(257), SITE(42688)); less(t69243, get(s3_36352, NM(258), SITE(42689)), 1); })) && ({ Value t69244 = get(q2_36334, NM(257), SITE(42690)); less(t69244, add(get(s3_36352, NM(258), SITE(42691)), Value(6.5)), 0); })));
}
// function 112805
Value w4314(const Call& c) { (void)c;   const Value bb_36556 = c.fn->held_()[0]; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_36551 = c.fn->held_()[3]; const Value r4_36545 = c.fn->held_()[4]; const Value rise_36552 = c.fn->held_()[5]; const Value rear2_36554 = c.fn->held_()[6];  Value q3_36569 = c[0]; 
return listed({element(q3_36569, 0.0), element(q3_36569, 1.0), Value(f4312(element(q3_36569, 1.0), B13_36536, D10_36537, o_36551, r4_36545, rise_36552, rear2_36554))});
}
// function 112988
Value w4358(const Call& c) { (void)c;     Value v_36808 = c[0]; 
return element(v_36808, 1.0);
}
// ring7 113553
Value f4449(double more8_37339, double y_37340, double n3_37327, double cx_37328, Value at15_37324, Value f3_37323, double cb_37329) { 
return ({ const Value t70772 = global(NM(175), SITE(44063)); ({ const Value t70773[] = {made(SHAPE(12), {Value(n3_37327)}), Value(function(w4450, "", 2, {Value(n3_37327), Value(more8_37339), Value(cx_37328), at15_37324, f3_37323, Value(y_37340), Value(cb_37329)}, 2))}; invoke(t70772, NM(131), SITE(44064), t70773, uint32_t(2)); }); });
}
// function 115150
Value w4572(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_38126 = c.fn->held_()[0];  Value v_38151 = c[0]; 
return ({ const Value t72486[] = {add(v_38151, Value((0.25 * num(({ const Value t72487 = get(get(get(A3_38126, NM(1130), SITE(45172)), NM(192), SITE(45173)), NM(224), SITE(45174)); truthy(t72487) ? t72487 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t72486, uint32_t(3)); });
}
// function 118831
Value w4715(const Call& c) { (void)c;   const Value n3_38994 = c.fn->held_()[0]; const Value K_38972 = c.fn->held_()[1]; const double back5_38974 = num(c.fn->held_()[2]);  Value w_38995 = c[0]; 
return made(SHAPE(681), {Value(((num(({ Value t73534 = (truthy(n3_38994) ? element(get(element(get(K_38972, NM(715), SITE(45838)), 0.0), NM(463), SITE(45839)), 0.0) : Value(0.0)); add(t73534, element(w_38995, 0.0)); })) * 100.0) - back5_38974)), Value((num(element(w_38995, 1.0)) * 100.0))});
}
// function 118834
Value w4720(const Call& c) { (void)c;   const Value K_38972 = c.fn->held_()[0]; const Value k_39000 = c.fn->held_()[1];  Value X_39002 = c[0]; 
return Value(((num(add(X_39002, Value((num(get(K_38972, NM(59), SITE(45847))) / 2.0)))) * 100.0) * num(k_39000)));
}
// function 118898
Value w4733(const Call& c) { (void)c;     Value p_39061 = c[0]; 
return listed({element(p_39061, 0.0), element(p_39061, 1.0)});
}
// function 119576
Value w4862(const Call& c) { (void)c;   const Value roof5_39318 = c.fn->held_()[0]; const double H6_39832 = num(c.fn->held_()[1]); Box* run9_39833 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_39819 = c.fn->held_()[3]; const double dz_39823 = num(c.fn->held_()[4]); Box* best2_39834 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_39835 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_39842 = c[0]; Value i_39843 = c[1]; 
(void)(run9_39833->v = (truthy(({ const Value t75063 = ({ const Value t75062 = t_39842; !truthy(t75062) ? t75062 : Value(less(t_39842, add(roof5_39318, Value(((H6_39832 - num(roof5_39318)) * 0.55))), 1)); }); !truthy(t75063) ? t75063 : Value((!truthy(run9_39833->v) || (std::fabs((num(t_39842) - num(element(top3_39819, (num(i_39843) - 1.0))))) < 9.0))); })) ? add(run9_39833->v, Value(dz_39823)) : Value(0.0)));
if (({ Value t75064 = run9_39833->v; less(t75064, best2_39834->v, 1); })) {
{
(void)(best2_39834->v = run9_39833->v);
(void)(end_39835->v = i_39843);
}
}
return undefined;
}
// function 119721
Value w4894(const Call& c) { (void)c;     Value a2_40033 = c[0]; Value b_40034 = c[1]; 
return (({ double t75148 = ({ double t75146 = std::fabs(num(get(b_40034, NM(7), SITE(46674)))); (t75146 * num(get(b_40034, NM(158), SITE(46675)))); }); (t75148 > ({ double t75147 = std::fabs(num(get(a2_40033, NM(7), SITE(46676)))); (t75147 * num(get(a2_40033, NM(158), SITE(46677)))); })); }) ? b_40034 : a2_40033);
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
// function 137564
Value w4986(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147212
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_41354 = c.fn->held_()[0]; const Value g_41356 = c.fn->held_()[1]; const Value s2_41355 = c.fn->held_()[2]; const Value pale2_41358 = c.fn->held_()[3]; const Value x_41346 = c.fn->held_()[4]; const Value k_41348 = c.fn->held_()[5]; const Value cx_41349 = c.fn->held_()[6]; const Value cy_41350 = c.fn->held_()[7];  const Value t78193 = listOf(c[0]); Value X_41362 = element(t78193, 0.0); Value Y_41363 = element(t78193, 1.0); Value big3_41364 = element(t78193, 2.0); Value n3_41365 = c[1]; 
double N8_41366 = 11.0; double L3_41367 = (((22.0 + (46.0 * Jmin(1.0, num(h4_41354)))) * num(big3_41364)) * num(g_41356)); Value ray_41368 = Value(array());
{ double i_41369 = 0.0;
for (; (i_41369 < N8_41366); (i_41369 = (i_41369 + 1.0))) {
{
double a2_41370 = ({ double t78199 = (({ double t78198 = i_41369; (t78198 + (0.7 * num(({ const Value t78195[] = {Value(({ double t78197 = ({ double t78196 = i_41369; (t78196 + (num(n3_41365) * 31.0)); }); (t78197 + (num(element(s2_41355, 5.0)) * 9.0)); }))}; call(G.rand_4726, undefined, t78195, uint32_t(1)); })))); }) / N8_41366); (t78199 * G.TAU63_4723); }); double l_41371 = (L3_41367 * (0.45 + (0.75 * num(({ const Value t78200[] = {Value(({ double t78202 = ({ double t78201 = (i_41369 * 3.0); (t78201 + (num(n3_41365) * 17.0)); }); (t78202 + (num(element(s2_41355, 4.0)) * 9.0)); }))}; call(G.rand_4726, undefined, t78200, uint32_t(1)); }))))); Value pts3_41372 = listed({listed({X_41362, Y_41363})});
{ double q2_41373 = 1.0;
for (; (q2_41373 < 5.0); (q2_41373 = (q2_41373 + 1.0))) {
(void)({ const Value t78204 = pts3_41372; ({ const Value t78205[] = {listed({add(X_41362, Value((({ double t78208 = (std::cos((a2_41370 + ((num(({ const Value t78206[] = {add(Value(({ double t78207 = (i_41369 * 7.0); (t78207 + q2_41373); })), n3_41365)}; call(G.rand_4726, undefined, t78206, uint32_t(1)); })) - 0.5) * 0.28))) * l_41371); (t78208 * q2_41373); }) / 4.0))), add(Y_41363, Value((({ double t78211 = (std::sin((a2_41370 + ((num(({ const Value t78209[] = {add(Value(({ double t78210 = (i_41369 * 9.0); (t78210 + q2_41373); })), n3_41365)}; call(G.rand_4726, undefined, t78209, uint32_t(1)); })) - 0.5) * 0.28))) * l_41371); (t78211 * q2_41373); }) / 4.0)))})}; invoke(t78204, NM(2), SITE(48442), t78205, uint32_t(1)); }); });
} }
(void)({ const Value t78212 = ray_41368; ({ const Value t78213[] = {pts3_41372}; invoke(t78212, NM(2), SITE(48443), t78213, uint32_t(1)); }); });
}
} }
for (Walk t78214(listed({listed({Value(0.12), TX(2708), Value(0.2)}), listed({Value(0.0), glue({TX(94), pale2_41358, TX(1), add(pale2_41358, Value(6.0)), TX(1), add(pale2_41358, Value(10.0)), TX(2709)}), Value(0.13)})})); t78214.next();) { const Value t78215 = listOf(t78214.now()); Value o_41374 = element(t78215, 0.0); Value c2_41375 = element(t78215, 1.0); Value W9_41376 = element(t78215, 2.0);
{
(void)({ const Value t78216 = c2_41375; set(x_41346, NM(179), t78216, SITE(48444)); t78216; });
(void)({ const double t78217 = Jmax(0.6, (num(W9_41376) * num(k_41348))); set(x_41346, NM(183), Value(t78217), SITE(48445)); t78217; });
(void)({ const Value t78218 = x_41346; invoke(t78218, NM(180), SITE(48446), nullptr, uint32_t(0)); });
for (Walk t78219(ray_41368); t78219.next();) { Value r_41377 = t78219.now();
(void)({ const Value t78220 = r_41377; ({ const Value t78221[] = {Value(function(w5086, "", 2, {x_41346, o_41374, cx_41349, k_41348, cy_41350}, 2))}; invoke(t78220, NM(21), SITE(48447), t78221, uint32_t(1)); }); });
}
{ double q2_41381 = 1.0;
for (; (q2_41381 < 4.0); (q2_41381 = (q2_41381 + 1.0))) {
{ double i_41382 = 0.0;
for (; (i_41382 < N8_41366); (i_41382 = (i_41382 + 1.0))) {
if (less(({ const Value t78224[] = {add(Value(({ double t78225 = (i_41382 * 13.0); (t78225 + (q2_41381 * 5.0)); })), n3_41365)}; call(G.rand_4726, undefined, t78224, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_41383 = ({ Value t78226 = element(ray_41368, i_41382); element(t78226, q2_41381); }); Value b_41384 = ({ Value t78227 = element(ray_41368, Jmod((i_41382 + 1.0), N8_41366)); element(t78227, q2_41381); });
(void)({ const Value t78228 = x_41346; ({ Arr* t78229 = array(1); spread(t78229, ({ Value t78230 = add(element(a2_41383, 0.0), o_41374); f5084(t78230, Value((num(element(a2_41383, 1.0)) - num(o_41374))), cx_41349, k_41348, cy_41350); })); const Value t78229r = invoke(t78228, NM(187), SITE(48448), t78229->a, uint32_t(t78229->n)); keep(t78229); t78229r; }); });
(void)({ const Value t78231 = x_41346; ({ Arr* t78232 = array(1); spread(t78232, ({ Value t78233 = add(element(b_41384, 0.0), o_41374); f5084(t78233, Value((num(element(b_41384, 1.0)) - num(o_41374))), cx_41349, k_41348, cy_41350); })); const Value t78232r = invoke(t78231, NM(186), SITE(48449), t78232->a, uint32_t(t78232->n)); keep(t78232); t78232r; }); });
}
}
} }
} }
(void)({ const Value t78234 = x_41346; invoke(t78234, NM(184), SITE(48450), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t78235 = glue({TX(94), pale2_41358, TX(1), add(pale2_41358, Value(6.0)), TX(1), add(pale2_41358, Value(10.0)), TX(298)}); set(x_41346, NM(27), t78235, SITE(48451)); t78235; });
(void)({ const Value t78236 = x_41346; invoke(t78236, NM(180), SITE(48452), nullptr, uint32_t(0)); });
{ double i_41385 = 0.0;
for (; (i_41385 < N8_41366); (i_41385 = (i_41385 + 1.0))) {
{
Value r_41386 = element(element(ray_41368, i_41385), 1.0);
(void)({ const Value t78238 = x_41346; const Value t78239 = element(t78238, (truthy(i_41385) ? TX(116) : TX(117))); ({ Arr* t78240 = array(1); spread(t78240, ({ Value t78241 = add(X_41362, Value(((num(element(r_41386, 0.0)) - num(X_41362)) * 0.5))); f5084(t78241, add(Y_41363, Value(((num(element(r_41386, 1.0)) - num(Y_41363)) * 0.5))), cx_41349, k_41348, cy_41350); })); const Value t78240r = call(t78239, t78238, t78240->a, uint32_t(t78240->n)); keep(t78240); t78240r; }); });
}
} }
(void)({ const Value t78242 = x_41346; invoke(t78242, NM(182), SITE(48453), nullptr, uint32_t(0)); });
return undefined;
}
// function 158423
Value w5174(const Call& c) { (void)c;   const Value f3_41895 = c.fn->held_()[0]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41879 = c.fn->held_()[2];  Value x2_41896 = c[0]; 
return ({ const Value t79120 = ({ const bool t79119 = (equal(get(x2_41896, NM(202), SITE(49144)), f3_41895) && equal(get(element(FAULTS2_41780->v, f3_41895), NM(1849), SITE(49145)), TX(60))); !t79119 ? Value(t79119) : get(b_41879, NM(673), SITE(49146)); }); !truthy(t79120) ? t79120 : Value(!truthy(f5221(b_41879))); });
}
// hands2 158377
Value f5231(Value x_42059) { 
return ({ Arr* t79577 = array(3); t79577->push(TX(2952)); t79577->push(TX(2956)); spread(t79577, (truthy(({ const Value t79578 = listed({TX(60), TX(2980)}); ({ const Value t79579[] = {get(x_42059, NM(1849), SITE(49652))}; invoke(t79578, NM(306), SITE(49653), t79579, uint32_t(1)); }); })) ? listed({TX(2957)}) : Value(array()))); Value{t79577}; });
}
// function 163966
Value w5614(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43392 = c[0]; 
(void)({ const Value t84030 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t84031[] = {Value(function(w5615, "", 2, {p2_43392, s2_43345}, 2))}; invoke(t84030, NM(21), SITE(53739), t84031, uint32_t(1)); }); });
return undefined;
}
// function 165235
Value w5724(const Call& c) { (void)c;   const Value w_43749 = c.fn->held_()[0]; const Value k_43746 = c.fn->held_()[1]; const Value X_43747 = c.fn->held_()[2]; const Value P15_43744 = c.fn->held_()[3];  Value p2_43776 = c[0]; 
double L3_43777 = (num(w_43749) / num(k_43746));
(void)({ const Value t84848 = p2_43776; ({ const Value t84849[] = {Value(0.0), Value(0.02), Value(L3_43777), Value(0.11), TX(4049)}; invoke(t84848, NM(158), SITE(54251), t84849, uint32_t(5)); }); });
(void)({ const Value t84850 = p2_43776; ({ const Value t84851[] = {Value(0.0), Value(0.0), Value(L3_43777), Value(0.025), TX(4050)}; invoke(t84850, NM(158), SITE(54252), t84851, uint32_t(5)); }); });
(void)({ const Value t84852 = p2_43776; ({ const Value t84853[] = {Value(0.0), Value(0.125), Value(L3_43777), Value(0.02), TX(4051)}; invoke(t84852, NM(158), SITE(54253), t84853, uint32_t(5)); }); });
(void)({ const Value t84854 = p2_43776; ({ const Value t84855[] = {TX(4052), Value((num(({ const Value t84856[] = {Value((num(get(P15_43744, NM(160), SITE(54254))) - 0.2))}; call(X_43747, undefined, t84856, uint32_t(1)); })) / num(k_43746))), Value(0.05), Value(0.055), TX(4053)}; invoke(t84854, NM(153), SITE(54255), t84855, uint32_t(5)); }); });
return undefined;
}
// function 165301
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43808 = c[0]; 
(void)({ const Value t84897 = p2_43808; ({ const Value t84898[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4065)}; invoke(t84897, NM(158), SITE(54276), t84898, uint32_t(5)); }); });
{ double r_43809 = 0.0;
for (; (r_43809 < 4.0); (r_43809 = (r_43809 + 1.0))) {
{ double c2_43810 = 0.0;
for (; (c2_43810 < 6.0); (c2_43810 = (c2_43810 + 1.0))) {
{
double n3_43811 = ({ double t84901 = (r_43809 * 6.0); (t84901 + c2_43810); }); double a2_43812 = (0.01 + (c2_43810 * 0.198)); double b_43813 = (0.5 - (r_43809 * 0.163)); bool out10_43814 = equal(Value(n3_43811), ({ const Value t84902 = get(s2_43745, NM(399), SITE(54277)); !t84902.none() ? t84902 : Value(9.0); }));
(void)({ const Value t84903 = p2_43808; ({ const Value t84904[] = {Value(a2_43812), Value(b_43813), Value(0.186), Value(0.15), ({ const Value t84905 = p2_43808; ({ const Value t84906[] = {Value(0.0), Value(b_43813), Value(0.0), Value((b_43813 + 0.15)), listed({Value(0.0), TX(4066)}), listed({Value(1.0), TX(4067)})}; invoke(t84905, NM(266), SITE(54278), t84906, uint32_t(6)); }); })}; invoke(t84903, NM(158), SITE(54279), t84904, uint32_t(5)); }); });
(void)({ const Value t84907 = p2_43808; ({ const Value t84908[] = {Value((a2_43812 + 0.025)), Value((b_43813 + 0.075)), Value(0.136), Value(0.048), TX(4068), TX(4069), Value(0.005)}; invoke(t84907, NM(158), SITE(54280), t84908, uint32_t(7)); }); });
(void)({ const Value t84909 = p2_43808; ({ const Value t84910[] = {element(G.LABEL_5435, n3_43811), Value((a2_43812 + 0.093)), Value((b_43813 + 0.087)), Value((less(lengthOf(element(G.LABEL_5435, n3_43811), SITE(54281)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4070)}; invoke(t84909, NM(153), SITE(54282), t84910, uint32_t(5)); }); });
(void)({ const Value t84911 = p2_43808; ({ const Value t84912[] = {Value((a2_43812 + 0.093)), Value((b_43813 + 0.035)), Value(0.012), G.BRASS_5417}; invoke(t84911, NM(143), SITE(54283), t84912, uint32_t(4)); }); });
if (out10_43814) {
{
(void)({ const Value t84913 = p2_43808; ({ const Value t84914[] = {Value((a2_43812 - 0.006)), Value((b_43813 - 0.012)), Value(0.198), Value(0.03), TX(4071)}; invoke(t84913, NM(158), SITE(54284), t84914, uint32_t(5)); }); });
(void)({ const Value t84915 = p2_43808; ({ const Value t84916[] = {Value(a2_43812), Value((b_43813 + 0.138)), Value(0.186), Value(0.02), TX(4072), Value(0.0)}; invoke(t84915, NM(158), SITE(54285), t84916, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 166282
Value w5823(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44118 = c[0]; 
(void)({ const Value t85765 = p2_44118; ({ const Value t85766[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t85765, NM(341), SITE(54729), t85766, uint32_t(3)); }); });
for (Walk t85767(listed({Value(0.12), Value(0.66)})); t85767.next();) { Value a2_44119 = t85767.now();
(void)({ const Value t85768 = p2_44118; ({ const Value t85769[] = {a2_44119, Value(0.06), Value(0.055), TX(535)}; invoke(t85768, NM(143), SITE(54730), t85769, uint32_t(4)); }); });
}
(void)({ const Value t85770 = p2_44118; ({ const Value t85771[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t85772[] = {TX(1783)}; call(dim15_44032, undefined, t85772, uint32_t(1)); }), Value(0.02)}; invoke(t85770, NM(204), SITE(54731), t85771, uint32_t(3)); }); });
(void)({ const Value t85773 = p2_44118; ({ const Value t85774[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t85775[] = {TX(1783)}; call(dim15_44032, undefined, t85775, uint32_t(1)); }), Value(0.02)}; invoke(t85773, NM(204), SITE(54732), t85774, uint32_t(3)); }); });
(void)({ const Value t85776 = p2_44118; ({ const Value t85777[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t85778[] = {TX(1783)}; call(dim15_44032, undefined, t85778, uint32_t(1)); }), Value(0.016)}; invoke(t85776, NM(254), SITE(54733), t85777, uint32_t(4)); }); });
{ double n3_44120 = 1.0;
for (; (n3_44120 < 7.0); (n3_44120 = (n3_44120 + 1.0))) {
(void)({ const Value t85780 = p2_44118; ({ const Value t85781[] = {listed({listed({Value((0.04 + (n3_44120 * 0.1))), Value((0.91 - (n3_44120 * 0.017)))}), listed({Value((0.12 + (n3_44120 * 0.075))), Value(0.48)})}), ({ const Value t85782[] = {TX(1783)}; call(dim15_44032, undefined, t85782, uint32_t(1)); }), Value(0.007)}; invoke(t85780, NM(204), SITE(54734), t85781, uint32_t(3)); }); });
} }
(void)({ const Value t85783 = p2_44118; ({ const Value t85784[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t85785[] = {TX(4138)}; call(dim15_44032, undefined, t85785, uint32_t(1)); }), Value(0.026)}; invoke(t85783, NM(204), SITE(54735), t85784, uint32_t(3)); }); });
(void)({ const Value t85786 = p2_44118; ({ const Value t85787[] = {Value(0.3), Value(0.5), Value(function(w5824, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t85786, NM(458), SITE(54736), t85787, uint32_t(5)); }); });
return undefined;
}
// function 167109
Value w5890(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_44289 = c.fn->held_()[0];  Value p3_44292 = c[0]; 
return ({ const Value t86477[] = {p3_44292, q2_44289}; call(G.box4_1810, undefined, t86477, uint32_t(2)); });
}
// at 168111
Value w5926(const Call& c) { Globals& G = *now_; (void)c;   const Value z_44415 = c.fn->held_()[0]; const Value r_44414 = c.fn->held_()[1]; const Value y_44416 = c.fn->held_()[2]; const Value X_44413 = c.fn->held_()[3];  Value t_44418 = c[0]; 
Value u_44419 = ({ const Value t86798[] = {t_44418, Value(2.8), Value(3.9)}; call(G.S19_5543, undefined, t86798, uint32_t(3)); }); Value M7_44420 = listed({({ const Value t86799 = z_44415; ({ const Value t86800[] = {t_44418}; invoke(t86799, NM(54), SITE(55259), t86800, uint32_t(1)); }); }), ({ const Value t86801 = r_44414; ({ const Value t86802[] = {t_44418}; invoke(t86801, NM(54), SITE(55260), t86802, uint32_t(1)); }); }), ({ const Value t86803 = y_44416; ({ const Value t86804[] = {t_44418}; invoke(t86803, NM(54), SITE(55261), t86804, uint32_t(1)); }); })});
if (truthy(({ const Value t86805[] = {t_44418, Value(2.7), Value(3.9)}; call(G.on6_5544, undefined, t86805, uint32_t(3)); }))) {
(void)({ Value t86808 = element(M7_44420, 1.0); Value t86809 = ({ const Value t86806[] = {add(X_44413, Value(0.5)), add(X_44413, Value(0.72)), u_44419}; call(G.mix25_5538, undefined, t86806, uint32_t(3)); }); Value t86810 = ({ const Value t86807[] = {Value(0.62), Value(0.9), u_44419}; call(G.mix25_5538, undefined, t86807, uint32_t(3)); }); f5680(t86808, t86809, t86810, made(SHAPE(899), {Value(1.0)})); });
}
if ((less(t_44418, Value(3.9), 1) && less(t_44418, Value(12.9), 0))) {
(void)({ Value t86811 = element(M7_44420, 1.0); Value t86812 = add(X_44413, Value(0.74)); f5680(t86811, t86812, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44418, Value(13.0), 1)) {
{
(void)({ const Value t86813 = TX(1442); set(element(M7_44420, 1.0), NM(144), t86813, SITE(55262)); t86813; });
(void)({ const double t86814 = 0.0; set(element(M7_44420, 1.0), NM(153), Value(t86814), SITE(55263)); t86814; });
(void)({ const Value t86815 = TX(1320); set(element(M7_44420, 2.0), NM(144), t86815, SITE(55264)); t86815; });
}
}
return made(SHAPE(930), {Value(1.0), M7_44420, listed({Value(function(w5927, "", 1, {X_44413}, 2))}), listed({Value(function(w5929, "", 1, {t_44418, X_44413, u_44419}, 2))})});
}
// function 168163
Value w5947(const Call& c) { (void)c;   const Value u_44447 = c.fn->held_()[0]; const Value t_44446 = c.fn->held_()[1];  Value p2_44453 = c[0]; 
return f5921(p2_44453, Value(0.62), Value(1.42), u_44447, 0.98, 0.95, t_44446);
}
// function 168177
Value w5954(const Call& c) { (void)c;     Value p2_44465 = c[0]; 
(void)({ const Value t87002 = p2_44465; ({ const Value t87003[] = {TX(4436), TX(4427)}; invoke(t87002, NM(248), SITE(55340), t87003, uint32_t(2)); }); });
return undefined;
}
// paint3 168734
Value f6096(Value c2_44919) { 
Value old3_44920 = ({ const Value t87788 = get(c2_44919, NM(131), SITE(55925)); !t87788.none() ? t87788 : Value(0.0); }); Value wild3_44921 = ({ const bool t87791 = equal(Value(kindOf(get(c2_44919, NM(1160), SITE(55926)))), TX(112)); !t87791 ? Value(t87791) : ({ const Value t87789 = get(c2_44919, NM(1160), SITE(55927)); ({ const Value t87790[] = {TX(4529)}; invoke(t87789, NM(380), SITE(55928), t87790, uint32_t(1)); }); }); });
return ((equal(get(c2_44919, NM(696), SITE(55929)), TX(2956)) && !truthy(wild3_44921)) ? f6097(c2_44919, old3_44920) : f6105(c2_44919, old3_44920, wild3_44921));
}
// function 169097
Value w6178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45262 = c[0]; 
return ({ const Value t88387[] = {p2_45262, made(SHAPE(894), {Value(1.0)})}; call(G.silencer_1788, undefined, t88387, uint32_t(2)); });
}
// function 170051
Value w6232(const Call& c) { (void)c;   Box* s2_45507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_45507->v = Value(Jmod((num(s2_45507->v) * 16807.0), 2147483647.0)));
return Value((num(s2_45507->v) / 2147483647.0));
}
// round13 171691
Value f6249(Value c2_45585, Value d_45586) { Globals& G = *now_; 
const Value t88939 = c2_45585; needObject(t88939); Value P15_45587 = get(t88939, NM(794), SITE(56630)); Value G17_45588 = get(t88939, NM(452), SITE(56631)); Value q2_45589 = ({ Value t88940 = G.SELLERS_5695; element(t88940, get(d_45586, NM(131), SITE(56632))); }); Value a2_45590 = ({ const Value t88941[] = {P15_45587}; call(G.spot4_5697, undefined, t88941, uint32_t(1)); }); Value f3_45591 = get(G17_45588, NM(387), SITE(56633)); Value e_45592 = ({ const Value t88942[] = {G17_45588}; call(G.pipe5_5690, undefined, t88942, uint32_t(1)); }); Value y_45593 = ({ const Value t88943[] = {TX(2952), add(a2_45590, Value(0.1))}; construct(G.Way2_5384, t88943, uint32_t(2)); }); Value X_45594 = add(({ Value t88944 = get(f3_45591, NM(7), SITE(56634)); add(t88944, get(f3_45591, NM(158), SITE(56635))); }), Value(0.2));
(void)({ const Value t88951 = ({ const Value t88949 = ({ const Value t88947 = ({ const Value t88945 = y_45593; ({ const Value t88946[] = {Value((-1.0))}; invoke(t88945, NM(801), SITE(56636), t88946, uint32_t(1)); }); }); ({ const Value t88948[] = {TX(1086), Value(0.7)}; invoke(t88947, NM(1066), SITE(56637), t88948, uint32_t(2)); }); }); ({ const Value t88950[] = {X_45594, Value(1.1)}; invoke(t88949, NM(1062), SITE(56638), t88950, uint32_t(2)); }); }); ({ const Value t88952[] = {Value((-1.0))}; invoke(t88951, NM(801), SITE(56639), t88952, uint32_t(1)); }); });
Value kick_45595 = add(get(y_45593, NM(153), SITE(56640)), Value(0.45));
(void)({ const Value t88969 = ({ const Value t88967 = ({ const Value t88965 = ({ const Value t88963 = ({ const Value t88961 = ({ const Value t88959 = ({ const Value t88957 = ({ const Value t88955 = ({ const Value t88953 = y_45593; ({ const Value t88954[] = {TX(1089), Value(1.2)}; invoke(t88953, NM(1066), SITE(56641), t88954, uint32_t(2)); }); }); ({ const Value t88956[] = {TX(70), Value(0.5)}; invoke(t88955, NM(1066), SITE(56642), t88956, uint32_t(2)); }); }); ({ const Value t88958[] = {TX(1112), Value(2.2)}; invoke(t88957, NM(1066), SITE(56643), t88958, uint32_t(2)); }); }); ({ const Value t88960[] = {get(G17_45588, NM(160), SITE(56644)), Value(1.2)}; invoke(t88959, NM(1062), SITE(56645), t88960, uint32_t(2)); }); }); ({ const Value t88962[] = {Value((-1.0))}; invoke(t88961, NM(801), SITE(56646), t88962, uint32_t(1)); }); }); ({ const Value t88964[] = {TX(1111), Value(1.7)}; invoke(t88963, NM(1066), SITE(56647), t88964, uint32_t(2)); }); }); ({ const Value t88966[] = {add(get(e_45592, NM(7), SITE(56648)), Value(0.35)), Value(1.3)}; invoke(t88965, NM(1062), SITE(56649), t88966, uint32_t(2)); }); }); ({ const Value t88968[] = {Value((-1.0))}; invoke(t88967, NM(801), SITE(56650), t88968, uint32_t(1)); }); }); ({ const Value t88970[] = {TX(1112), Value(2.3)}; invoke(t88969, NM(1066), SITE(56651), t88970, uint32_t(2)); }); });
Value back5_45596 = get(y_45593, NM(153), SITE(56652));
(void)({ const Value t88979 = ({ const Value t88977 = ({ const Value t88975 = ({ const Value t88973 = ({ const Value t88971 = y_45593; ({ const Value t88972[] = {TX(70), Value(0.6)}; invoke(t88971, NM(1066), SITE(56653), t88972, uint32_t(2)); }); }); ({ const Value t88974[] = {a2_45590, Value(1.6)}; invoke(t88973, NM(1062), SITE(56654), t88974, uint32_t(2)); }); }); ({ const Value t88976[] = {Value(1.0)}; invoke(t88975, NM(801), SITE(56655), t88976, uint32_t(1)); }); }); ({ const Value t88978[] = {TX(1273), Value(3.4)}; invoke(t88977, NM(1066), SITE(56656), t88978, uint32_t(2)); }); }); invoke(t88979, NM(76), SITE(56657), nullptr, uint32_t(0)); });
Value A3_45597 = add(kick_45595, Value(1.6)); Value B13_45598 = add(A3_45597, Value(3.0)); Value C6_45599 = add(B13_45598, Value(2.7)); Value D10_45600 = add(C6_45599, Value(2.7)); Value len2_45601 = add(D10_45600, Value(3.2)); double sill3_45602 = Jmax(0.5, num(add(get(G17_45588, NM(713), SITE(56658)), Value(0.28))));
return made(SHAPE(929), {len2_45601, listed({A3_45597, B13_45598, C6_45599, D10_45600}), Value(function(w6250, "view", 1, {A3_45597, B13_45598, f3_45591, G17_45588, C6_45599, Value(sill3_45602), D10_45600, e_45592, P15_45587}, 2)), listed({listed({add(kick_45595, Value(0.5)), get(q2_45589, NM(696), SITE(56659)), get(q2_45589, NM(50), SITE(56660))})}), ({ Arr* t88980 = array(4); t88980->push(listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), len2_45601})); t88980->push(listed({kick_45595, TX(4484), Value(0.0), Value(0.6)})); spread(t88980, (truthy(get(q2_45589, NM(2343), SITE(56661))) ? listed({listed({kick_45595, TX(1552), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t88980, (truthy(get(q2_45589, NM(554), SITE(56662))) ? listed({listed({kick_45595, TX(1299), Value(0.0), Value(0.5), add(kick_45595, Value(1.2))})}) : Value(array()))); Value{t88980}; }), Value(function(w6251, "at", 1, {D10_45600, y_45593, back5_45596, a2_45590, q2_45589, kick_45595, c2_45585, G17_45588, d_45586, A3_45597, B13_45598, f3_45591}, 0))});
}
// function 171853
Value w6284(const Call& c) { (void)c;   const Value said_45724 = c.fn->held_()[0]; const Value d_45722 = c.fn->held_()[1];  const Value t89248 = listOf(c[0]); Value t_45725 = element(t89248, 0.0); Value w_45726 = element(t89248, 1.0); Value when2_45727 = element(t89248, 2.0); 
return listed({t_45725, w_45726, ({ Value t89249 = get(d_45722, NM(1379), SITE(56890)); f6219(said_45724, w_45726, when2_45727, t89249, Value(function(w6285, "", 0, {}, 2))); })});
}
// keepWear 180007
Value f6380() { Globals& G = *now_; 
Value t_46120 = get(G.host3_6020, NM(577), SITE(57602));
if (truthy(({ const Value t90121 = ({ const Value t90118 = ({ const Value t90116 = ({ const Value t90114 = get(G.S36_6039, NM(1847), SITE(57603)); truthy(t90114) ? t90114 : Value(!equal(get(get(G.S36_6039, NM(2396), SITE(57604)), NM(2397), SITE(57605)), Value(2.0))); }); truthy(t90116) ? t90116 : Value(({ Value t90115 = get(G.S36_6039, NM(2390), SITE(57606)); equal(t90115, ({ 0.0; undefined; })); })); }); truthy(t90118) ? t90118 : Value(({ Value t90117 = get(t_46120, NM(1917), SITE(57607)); equal(t90117, ({ 0.0; undefined; })); })); }); truthy(t90121) ? t90121 : Value((({ Value t90120 = ({ const Value t90119 = global(NM(576), SITE(57608)); invoke(t90119, NM(577), SITE(57609), nullptr, uint32_t(0)); }); (num(t90120) - num(get(G.S36_6039, NM(2394), SITE(57610)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t90123 = get(G.S36_6039, NM(156), SITE(57615)); Value t90124 = get(G.S36_6039, NM(2390), SITE(57616)); ({ const Value t90122 = listed({Value(Jmax(0.0, num(get(t_46120, NM(1917), SITE(57611))))), Value(Jmax(0.0, num(get(t_46120, NM(1924), SITE(57612))))), get(t_46120, NM(1755), SITE(57613)), Value((less(get(t_46120, NM(2001), SITE(57614)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t90123, t90124, t90122); t90122; }); });
(void)({ const Value t90125 = G.store4_4778; ({ const Value t90126[] = {TX(4814), get(G.S36_6039, NM(156), SITE(57617))}; invoke(t90125, NM(200), SITE(57618), t90126, uint32_t(2)); }); });
return undefined;
}
Value w6380(const Call& c) { (void)c;  return Value(f6380()); }
// buttons 182225
Value f6422() { Globals& G = *now_; 
(void)({ const Value t90768 = get(G.body2_6013, NM(18), SITE(58340)); ({ const Value t90769[] = {TX(2523), call(G.away2_6329, undefined, nullptr, uint32_t(0))}; invoke(t90768, NM(19), SITE(58341), t90769, uint32_t(2)); }); });
(void)({ Value t90771 = get(G.body2_6013, NM(80), SITE(58344)); ({ const Value t90770 = (truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))) ? get(G.S36_6039, NM(1158), SITE(58342)) : get(G.S36_6039, NM(348), SITE(58343))); set(t90771, NM(348), t90770, SITE(58345)); t90770; }); });
(void)({ Value t90773 = get(G.body2_6013, NM(80), SITE(58347)); ({ const Value t90772 = get(G.S36_6039, NM(2440), SITE(58346)); set(t90773, NM(2440), t90772, SITE(58348)); t90772; }); });
(void)({ const Value t90776 = ({ const Value t90774 = global(NM(5), SITE(58349)); ({ const Value t90775[] = {TX(4914)}; invoke(t90774, NM(2441), SITE(58350), t90775, uint32_t(1)); }); }); ({ const Value t90777[] = {Value(function(w6423, "", 1, {}, 2))}; invoke(t90776, NM(21), SITE(58351), t90777, uint32_t(1)); }); });
(void)({ const Value t90780 = ({ const Value t90778 = global(NM(5), SITE(58352)); ({ const Value t90779[] = {TX(4915)}; invoke(t90778, NM(2441), SITE(58353), t90779, uint32_t(1)); }); }); ({ const Value t90781[] = {Value(function(w6424, "", 1, {}, 2))}; invoke(t90780, NM(21), SITE(58354), t90781, uint32_t(1)); }); });
Value R5_46266 = call(G.ruled2_6116, undefined, nullptr, uint32_t(0));
(void)({ Value t90785 = ({ const Value t90782[] = {TX(4916)}; call(G.__6012, undefined, t90782, uint32_t(1)); }); f26(t90785, (truthy(get(R5_46266, NM(113), SITE(58357))) ? ({ Value t90783 = listed({TX(2), TX(4917), TX(4918)}); element(t90783, get(R5_46266, NM(113), SITE(58355))); }) : ({ Value t90784 = listed({TX(4919), TX(4920), TX(4921)}); element(t90784, get(R5_46266, NM(1409), SITE(58356))); })), TX(4922)); });
(void)f26(({ const Value t90786[] = {TX(4923)}; call(G.__6012, undefined, t90786, uint32_t(1)); }), TX(4924), undefined);
for (Walk t90787(listed({TX(4925), TX(4926)})); t90787.next();) { Value k_46269 = t90787.now();
{
(void)({ const Value t90789 = get(({ const Value t90788[] = {add(TX(533), k_46269)}; call(G.__6012, undefined, t90788, uint32_t(1)); }), NM(18), SITE(58358)); ({ const Value t90790[] = {TX(2490), Value(!!truthy(element(R5_46266, k_46269)))}; invoke(t90789, NM(19), SITE(58359), t90790, uint32_t(2)); }); });
(void)({ const Value t90792 = ({ const Value t90791[] = {add(TX(533), k_46269)}; call(G.__6012, undefined, t90791, uint32_t(1)); }); ({ const Value t90793[] = {TX(4927), Value(!!truthy(element(R5_46266, k_46269)))}; invoke(t90792, NM(81), SITE(58360), t90793, uint32_t(2)); }); });
}
}
(void)({ Value t90800 = ({ const Value t90798[] = {TX(4929)}; call(G.__6012, undefined, t90798, uint32_t(1)); }); ({ const Value t90799 = ({ Value t90797 = ({ const Value t90795[] = {TX(4928)}; call(G.__6012, undefined, t90795, uint32_t(1)); }); ({ const Value t90796 = ({ Value t90794 = call(G.ears3_6209, undefined, nullptr, uint32_t(0)); element(t90794, get(G.S36_6039, NM(881), SITE(58361))); }); set(t90797, NM(84), t90796, SITE(58362)); t90796; }); }); set(t90800, NM(84), t90799, SITE(58363)); t90799; }); });
for (Walk t90801(listed({TX(4930), TX(4931)})); t90801.next();) { Value q2_46270 = t90801.now();
(void)({ Value t90806 = get(({ const Value t90804[] = {q2_46270}; call(G.__6012, undefined, t90804, uint32_t(1)); }), NM(80), SITE(58368)); ({ const Value t90805 = ((equal(get(G.S36_6039, NM(881), SITE(58365)), Value(1.0)) && !truthy(({ const Value t90802 = G.BIKE_6128; ({ const Value t90803[] = {get(G.S36_6039, NM(141), SITE(58366))}; invoke(t90802, NM(306), SITE(58367), t90803, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_6039, NM(881), SITE(58364))); set(t90806, NM(1380), t90805, SITE(58369)); t90805; }); });
}
{
Value on13_46271 = ({ const bool t90807 = (equal(get(G.S36_6039, NM(348), SITE(58370)), TX(2859)) || equal(get(G.S36_6039, NM(348), SITE(58371)), TX(39))); !t90807 ? Value(t90807) : get(G.tour_6330, NM(1760), SITE(58372)); });
(void)({ const Value t90808 = get(G.body2_6013, NM(18), SITE(58373)); ({ const Value t90809[] = {TX(4932), on13_46271}; invoke(t90808, NM(19), SITE(58374), t90809, uint32_t(2)); }); });
(void)({ const Value t90810 = get(G.body2_6013, NM(18), SITE(58375)); ({ const Value t90811[] = {TX(4884), ({ const Value t90812 = on13_46271; !truthy(t90812) ? t90812 : Value(equal(get(G.S36_6039, NM(881), SITE(58376)), Value(2.0))); })}; invoke(t90810, NM(19), SITE(58377), t90811, uint32_t(2)); }); });
(void)({ Value t90815 = ({ const Value t90813[] = {TX(4933)}; call(G.__6012, undefined, t90813, uint32_t(1)); }); ({ const bool t90814 = (!truthy(on13_46271) || !equal(get(G.S36_6039, NM(348), SITE(58378)), TX(2859))); set(t90815, NM(1093), Value(t90814), SITE(58379)); t90814; }); });
if (!equal(get(G.S36_6039, NM(348), SITE(58380)), TX(39))) {
(void)({ const Value t90816 = G.strip4_6031; invoke(t90816, NM(2442), SITE(58381), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_6039, NM(348), SITE(58382)), TX(2859))) {
(void)({ const Value t90817 = G.tour_6330; invoke(t90817, NM(2443), SITE(58383), nullptr, uint32_t(0)); });
}
for (Walk t90818(listed({TX(4934), TX(4935)})); t90818.next();) { Value q2_46272 = t90818.now();
(void)({ Value t90821 = get(({ const Value t90819[] = {q2_46272}; call(G.__6012, undefined, t90819, uint32_t(1)); }), NM(80), SITE(58384)); ({ const double t90820 = (truthy(on13_46271) ? 1.0 : 0.0); set(t90821, NM(132), Value(t90820), SITE(58385)); t90820; }); });
}
}
(void)({ const Value t90822 = get(G.body2_6013, NM(18), SITE(58386)); ({ const Value t90823[] = {TX(4898), Value(!!truthy(get(R5_46266, NM(942), SITE(58387))))}; invoke(t90822, NM(19), SITE(58388), t90823, uint32_t(2)); }); });
{
Value i_46273 = ({ const Value t90824[] = {TX(4936)}; call(G.__6012, undefined, t90824, uint32_t(1)); });
if (({ Value t90825 = get(get(i_46273, NM(80), SITE(58389)), NM(146), SITE(58390)); !equal(t90825, Value(toStr(get(G.S36_6039, NM(449), SITE(58391))))); })) {
{
(void)({ Value t90827 = get(i_46273, NM(80), SITE(58393)); ({ const Value t90826 = get(G.S36_6039, NM(449), SITE(58392)); set(t90827, NM(146), t90826, SITE(58394)); t90826; }); });
(void)({ const Value t90832 = glue({TX(4937), ({ const Value t90830 = ({ const Value t90828 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t90829[] = {Value(function(w6425, "", 1, {}, 2))}; invoke(t90828, NM(16), SITE(58395), t90829, uint32_t(1)); }); }); ({ const Value t90831[] = {TX(2)}; invoke(t90830, NM(17), SITE(58396), t90831, uint32_t(1)); }); }), TX(4938)}); set(i_46273, NM(83), t90832, SITE(58397)); t90832; });
}
}
}
(void)({ Value t90836 = ({ const Value t90834[] = {TX(4939)}; call(G.__6012, undefined, t90834, uint32_t(1)); }); ({ const Value t90835 = get(({ Value t90833 = G.LEVELS3_4411; element(t90833, get(G.S36_6039, NM(449), SITE(58398))); }), NM(65), SITE(58399)); set(t90836, NM(84), t90835, SITE(58400)); t90835; }); });
(void)({ const Value t90838 = get(({ const Value t90837[] = {TX(4940)}; call(G.__6012, undefined, t90837, uint32_t(1)); }), NM(18), SITE(58401)); ({ const Value t90839[] = {TX(4941), Value(less(lengthOf(({ const Value t90840[] = {get(G.S36_6039, NM(449), SITE(58402)), R5_46266}; call(G.changed_4412, undefined, t90840, uint32_t(2)); }), SITE(58403)), Value(0.0), 1))}; invoke(t90838, NM(19), SITE(58404), t90839, uint32_t(2)); }); });
(void)({ Value t90844 = ({ const Value t90842[] = {TX(4940)}; call(G.__6012, undefined, t90842, uint32_t(1)); }); ({ const Value t90843 = add(TX(4942), ({ const Value t90841[] = {get(G.S36_6039, NM(449), SITE(58405)), R5_46266}; call(G.levelName_4413, undefined, t90841, uint32_t(2)); })); set(t90844, NM(82), t90843, SITE(58406)); t90843; }); });
(void)({ const Value t90845 = get(G.body2_6013, NM(18), SITE(58407)); ({ const Value t90846[] = {TX(4943), Value(!truthy(get(R5_46266, NM(602), SITE(58408))))}; invoke(t90845, NM(19), SITE(58409), t90846, uint32_t(2)); }); });
(void)({ const Value t90848 = get(({ const Value t90847[] = {TX(4944)}; call(G.__6012, undefined, t90847, uint32_t(1)); }), NM(18), SITE(58410)); ({ const Value t90849[] = {TX(2490), get(G.S36_6039, NM(2393), SITE(58411))}; invoke(t90848, NM(19), SITE(58412), t90849, uint32_t(2)); }); });
if ((!equal(get(G.S36_6039, NM(1158), SITE(58413)), TX(2859)) || !truthy(({ Value t90851; t90851 = ({ const Value t90853 = get(get(({ const Value t90852[] = {TX(4944)}; call(G.__6012, undefined, t90852, uint32_t(1)); }), NM(80), SITE(58414)), NM(78), SITE(58415)); if (t90853.none()) goto L90850; ({ const Value t90854[] = {TX(4945)}; invoke(t90853, NM(380), SITE(58416), t90854, uint32_t(1)); }); }); L90850: t90851; })))) {
(void)({ Value t90856 = ({ const Value t90855[] = {TX(4944)}; call(G.__6012, undefined, t90855, uint32_t(1)); }); f26(t90856, (equal(get(G.S36_6039, NM(1158), SITE(58417)), TX(2859)) ? TX(4945) : TX(4946)), undefined); });
}
(void)({ Value t90860 = ({ const Value t90858[] = {TX(4947)}; call(G.__6012, undefined, t90858, uint32_t(1)); }); ({ const Value t90859 = get(({ Value t90857 = G.DIST2_24; element(t90857, get(G.S36_6039, NM(1374), SITE(58418))); }), NM(65), SITE(58419)); set(t90860, NM(84), t90859, SITE(58420)); t90859; }); });
(void)f6435();
return undefined;
}
// constructor 527
Value w6537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46570 = c[0]; 
(void)({ const Value t92436 = ({ const Value t92435[] = {el2_46570}; construct(G.Surface_48, t92435, uint32_t(1)); }); set(self, NM(78), t92436, SITE(60168)); t92436; });
(void)({ const Value t92437 = Value(object()); set(self, NM(2537), t92437, SITE(60169)); t92437; });
(void)({ const Value t92438 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t92438, SITE(60170)); t92438; });
return self;
}
// suits 700
Value w6561(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46650 = c[0]; 
Value id_46651 = glue({get(G.U_21, NM(146), SITE(60348)), ({ const Value t92601 = G.U_21; ({ const Value t92602[] = {TX(5121)}; invoke(t92601, NM(65), SITE(60349), t92602, uint32_t(1)); }); }), ({ const Value t92603 = G.U_21; ({ const Value t92604[] = {TX(5037)}; invoke(t92603, NM(65), SITE(60350), t92604, uint32_t(1)); }); }), ({ const Value t92608 = ({ Value t92606; t92606 = ({ const Value t92607 = get(car3_46650, NM(2195), SITE(60351)); if (t92607.none()) goto L92605; get(t92607, NM(2129), SITE(60352)); }); L92605: t92606; }); truthy(t92608) ? t92608 : Value(0.0); })});
if ((equal(({ Value t92610; t92610 = ({ const Value t92611 = G.fit_78; if (t92611.none()) goto L92609; get(t92611, NM(1072), SITE(60353)); }); L92609: t92610; }), car3_46650) && equal(get(G.fit_78, NM(50), SITE(60354)), id_46651))) {
return get(G.fit_78, NM(192), SITE(60355));
}
Value all6_46652 = ({ const Value t92612[] = {car3_46650}; call(G.byKey_81, undefined, t92612, uint32_t(1)); }); Value air_46653 = ({ const bool t92613 = !equal(get(car3_46650, NM(2099), SITE(60356)), TX(1203)); !t92613 ? Value(t92613) : TX(4974); }); Value heat_46654 = (truthy(get(all6_46652, NM(2540), SITE(60357))) ? TX(5150) : TX(5146)); Value L3_46655 = listed({heat_46654, ({ const Value t92614 = air_46653; truthy(t92614) ? t92614 : (truthy(get(all6_46652, NM(2541), SITE(60358))) ? TX(5148) : TX(5146)); })});
if (({ Value t92615 = element(L3_46655, 0.0); equal(t92615, element(L3_46655, 1.0)); })) {
(void)({ const Value t92616 = TX(2782); put(L3_46655, Value(1.0), t92616); t92616; });
}
(void)(G.fit_78 = made(SHAPE(1131), {car3_46650, id_46651, ({ const Value t92621 = ({ const Value t92619 = ({ const Value t92617 = L3_46655; ({ const Value t92618[] = {Value(function(w6562, "", 1, {all6_46652}, 2))}; invoke(t92617, NM(16), SITE(60359), t92618, uint32_t(1)); }); }); ({ const Value t92620[] = {global(NM(531), SITE(60360))}; invoke(t92619, NM(53), SITE(60361), t92620, uint32_t(1)); }); }); ({ const Value t92622[] = {Value(function(w6563, "", 1, {}, 2))}; invoke(t92621, NM(16), SITE(60362), t92622, uint32_t(1)); }); })}));
return get(G.fit_78, NM(192), SITE(60363));
}
// sort 934
Value w6609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_46826 = c[0]; 
return ({ const Value t92985 = l_46826; ({ const Value t92986[] = {Value(function(w6610, "", 2, {self}, 2))}; invoke(t92985, NM(68), SITE(60616), t92986, uint32_t(1)); }); });
}
// speed 970
Value f6618(Value l_46868, double y_46869, Value f3_46870, Value x_46862, double v_46850, Value S37_46847, Value race_46846, Value G17_46845, Value grey2_46849) { Globals& G = *now_; 
(void)({ const Value t93108 = ({ const Value t93107[] = {f3_46870, Value(600.0)}; call(G.F_31, undefined, t93107, uint32_t(2)); }); set(x_46862, NM(26), t93108, SITE(60801)); t93108; });
Value n3_46871 = get(({ const Value t93109 = x_46862; ({ const Value t93110[] = {TX(5177)}; invoke(t93109, NM(28), SITE(60802), t93110, uint32_t(1)); }); }), NM(29), SITE(60803));
(void)({ Value t93113 = add(l_46868, n3_46871); Value t93114 = ({ const Value t93111[] = {f3_46870, Value(600.0)}; call(G.F_31, undefined, t93111, uint32_t(2)); }); f4(x_46862, Value(v_46850), t93113, Value(y_46869), t93114, (truthy(({ const Value t93112 = get(S37_46847, NM(511), SITE(60806)); !truthy(t93112) ? t93112 : Value(!truthy(race_46846)); })) ? get(G.C_30, NM(32), SITE(60804)) : get(G.C_30, NM(39), SITE(60805))), undefined); });
(void)({ const Value t93115[] = {x_46862, get(G.U_21, NM(146), SITE(60807)), ({ Value t93116 = add(l_46868, n3_46871); add(t93116, Value((truthy(get(G17_46845, NM(664), SITE(60808))) ? 4.0 : 5.0))); }), Value(y_46869), Value(13.0), grey2_46849}; call(G.label_55, undefined, t93115, uint32_t(6)); });
return undefined;
}
// function 1354
Value w6668(const Call& c) { (void)c;   const Value b_47127 = c.fn->held_()[0]; const Value X_47121 = c.fn->held_()[1]; const Value Y_47134 = c.fn->held_()[2]; const Value ys2_47140 = c.fn->held_()[3];  Value r_47144 = c[0]; Value i_47145 = c[1]; 
return (truthy(i_47145) ? ({ const Value t93670 = b_47127; ({ const Value t93671[] = {({ const Value t93672[] = {r_47144}; call(X_47121, undefined, t93672, uint32_t(1)); }), ({ const Value t93673[] = {element(ys2_47140, i_47145)}; call(Y_47134, undefined, t93673, uint32_t(1)); })}; invoke(t93670, NM(186), SITE(61289), t93671, uint32_t(2)); }); }) : ({ const Value t93674 = b_47127; ({ const Value t93675[] = {({ const Value t93676[] = {r_47144}; call(X_47121, undefined, t93676, uint32_t(1)); }), ({ const Value t93677[] = {element(ys2_47140, i_47145)}; call(Y_47134, undefined, t93677, uint32_t(1)); })}; invoke(t93674, NM(187), SITE(61290), t93675, uint32_t(2)); }); }));
}
// back 1667
Value w6706(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_47209 = c.fn->held_()[0];  Value p_47375 = c[0]; Value S37_47376 = c[1]; 
(void)({ const Value t94064 = p_47375; ({ const Value t94065[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5330), TX(5331), Value(1.3)}; invoke(t94064, NM(307), SITE(61543), t94065, uint32_t(5)); }); });
(void)({ const Value t94066 = p_47375; ({ const Value t94067[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5332)}; invoke(t94066, NM(2592), SITE(61544), t94067, uint32_t(5)); }); });
(void)({ const Value t94068 = p_47375; ({ const Value t94069[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5287)}; invoke(t94068, NM(262), SITE(61545), t94069, uint32_t(4)); }); });
(void)({ const Value t94070 = p_47375; ({ const Value t94071[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t94072 = p_47375; ({ const Value t94073[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t94072, NM(601), SITE(61546), t94073, uint32_t(3)); }); })}; invoke(t94070, NM(48), SITE(61547), t94071, uint32_t(5)); }); });
(void)({ const Value t94074 = p_47375; ({ const Value t94075[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5333), TX(5334)}; invoke(t94074, NM(838), SITE(61548), t94075, uint32_t(5)); }); });
(void)({ const Value t94076 = p_47375; ({ const Value t94077[] = {S37_47376, Value(88.0), made(SHAPE(1162), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5335), TX(5335), TX(5336)}), TX(5337)})}; invoke(t94076, NM(2583), SITE(61549), t94077, uint32_t(3)); }); });
(void)({ const Value t94078 = p_47375; ({ const Value t94079[] = {S37_47376, Value(63.0), Value(14.5), TX(5335), made(SHAPE(1163), {ITAL_47209, TX(5267)})}; invoke(t94078, NM(2584), SITE(61550), t94079, uint32_t(5)); }); });
(void)({ const Value t94080 = p_47375; ({ const Value t94081[] = {add(TX(5338), get(S37_47376, NM(2585), SITE(61551))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5339)}; invoke(t94080, NM(109), SITE(61552), t94081, uint32_t(5)); }); });
(void)({ const Value t94082 = p_47375; ({ const Value t94083[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5340), TX(5341)}; invoke(t94082, NM(299), SITE(61553), t94083, uint32_t(7)); }); });
Value names6_47377 = listed({TX(5342), TX(5343), TX(5344), TX(5345), TX(5346)});
(void)({ const Value t94084 = get(self, NM(221), SITE(61554)); ({ const Value t94085[] = {Value(function(w6707, "", 2, {p_47375, names6_47377}, 2))}; invoke(t94084, NM(21), SITE(61555), t94085, uint32_t(1)); }); });
{ double i_47381 = 0.0;
for (; (i_47381 < 3.0); (i_47381 = (i_47381 + 1.0))) {
{
(void)({ const Value t94087 = p_47375; ({ const Value t94088[] = {Value((84.0 + (i_47381 * 17.0))), Value(84.0), Value(4.6), ({ const Value t94089 = p_47375; ({ const Value t94090[] = {Value((84.0 + (i_47381 * 17.0))), Value(84.0), Value(5.0)}; invoke(t94089, NM(1758), SITE(61556), t94090, uint32_t(3)); }); })}; invoke(t94087, NM(262), SITE(61557), t94088, uint32_t(4)); }); });
(void)({ const Value t94091 = p_47375; ({ const Value t94092[] = {TX(483), Value(2.4), Value((84.0 + (i_47381 * 17.0))), Value(84.0), Value((84.0 + (i_47381 * 17.0))), Value(77.0)}; invoke(t94091, NM(49), SITE(61558), t94092, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 1829
Value w6720(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47205 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47435 = c[0]; Value S37_47436 = c[1]; Value D10_47437 = c[2]; 
Value W9_47438 = TX(5415);
(void)({ const Value t94316 = p_47435; ({ const Value t94317[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(565), TX(5416), Value(1.4)}; invoke(t94316, NM(307), SITE(61686), t94317, uint32_t(5)); }); });
(void)({ const Value t94318 = p_47435; ({ const Value t94319[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4207), TX(5280), Value(1.0)}; invoke(t94318, NM(307), SITE(61687), t94319, uint32_t(5)); }); });
for (Walk t94320(listed({Value((-60.0)), Value(60.0)})); t94320.next();) { Value x_47439 = t94320.now();
(void)({ const Value t94321 = p_47435; ({ const Value t94322[] = {x_47439, Value((-14.0)), Value(58.6), TX(5350), TX(5417)}; invoke(t94321, NM(838), SITE(61688), t94322, uint32_t(5)); }); });
}
for (Walk t94323(get(self, NM(114), SITE(61689))); t94323.next();) { Value x_47440 = t94323.now();
(void)({ const Value t94324 = p_47435; ({ const Value t94325[] = {x_47440, Value(26.0), Value(23.0), TX(5350), TX(5417)}; invoke(t94324, NM(838), SITE(61690), t94325, uint32_t(5)); }); });
}
(void)({ const Value t94326 = p_47435; ({ const Value t94327[] = {S37_47436, Value(56.0), made(SHAPE(1165), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47438, W9_47438, W9_47438})})}; invoke(t94326, NM(2583), SITE(61691), t94327, uint32_t(3)); }); });
(void)({ const Value t94328 = p_47435; ({ const Value t94329[] = {S37_47436, get(S37_47436, NM(24), SITE(61692)), get(S37_47436, NM(251), SITE(61693)), Value(53.5), Value(6.0), TX(5418)}; invoke(t94328, NM(1047), SITE(61694), t94329, uint32_t(6)); }); });
(void)({ const Value t94330 = p_47435; ({ const Value t94331[] = {S37_47436, Value(39.0), Value(12.0), W9_47438, made(SHAPE(1178), {DIN3_47205})}; invoke(t94330, NM(2584), SITE(61695), t94331, uint32_t(5)); }); });
(void)({ const Value t94332 = p_47435; ({ const Value t94333[] = {add(TX(5320), get(S37_47436, NM(2585), SITE(61696))), Value(60.0), Value((-33.0)), Value(7.4), TX(5419)}; invoke(t94332, NM(109), SITE(61697), t94333, uint32_t(5)); }); });
(void)({ Value t94334 = f6681(D10_47437, TOP13_47214, bodyOf3_47204); f6692(p_47435, (-60.0), (-14.0), 61.0, t94334, made(SHAPE(1174), {Value(20.0), W9_47438, Value((-128.0)), Value(128.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94335 = p_47435; ({ const Value t94336[] = {get(U2_47203, NM(146), SITE(61698)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5419)}; invoke(t94335, NM(109), SITE(61699), t94336, uint32_t(5)); }); });
{ double i_47441 = 0.0;
for (; (i_47441 <= 10.0); (i_47441 = (i_47441 + 1.0))) {
{
Value a2_47442 = ({ const Value t94338[] = {Value((218.0 - (i_47441 * 7.6)))}; call(clk2_47192, undefined, t94338, uint32_t(1)); }); double c2_47443 = std::cos(num(a2_47442)); double s2_47444 = std::sin(num(a2_47442)); double l_47445 = (truthy(Jmod(i_47441, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t94339 = p_47435; ({ const Value t94340[] = {W9_47438, Value((truthy(Jmod(i_47441, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_47443 * 56.0))), Value(((-14.0) + (s2_47444 * 56.0))), Value((60.0 + (c2_47443 * (56.0 - l_47445)))), Value(((-14.0) + (s2_47444 * (56.0 - l_47445))))}; invoke(t94339, NM(49), SITE(61700), t94340, uint32_t(6)); }); });
}
} }
(void)({ const Value t94341 = p_47435; ({ const Value t94342[] = {TX(5222), Value(60.0), Value(25.0), Value(6.6), TX(5419), made(SHAPE(144), {Value(5.4)})}; invoke(t94341, NM(109), SITE(61701), t94342, uint32_t(6)); }); });
for (Walk t94343(({ const Value t94345 = get(self, NM(114), SITE(61702)); invoke(t94345, NM(52), SITE(61703), nullptr, uint32_t(0)); })); t94343.next();) { const Value t94344 = listOf(t94343.now()); Value i_47446 = element(t94344, 0.0); Value x_47447 = element(t94344, 1.0);
{
{ double k_47448 = 0.0;
for (; (k_47448 <= 4.0); (k_47448 = (k_47448 + 1.0))) {
{
Value w_47449 = ({ const Value t94347[] = {Value(((-56.0) + (k_47448 * 28.0)))}; call(clk2_47192, undefined, t94347, uint32_t(1)); }); double c2_47450 = std::cos(num(w_47449)); double s2_47451 = std::sin(num(w_47449)); bool hot3_47452 = (truthy(i_47446) ? (k_47448 == 4.0) : (k_47448 == 0.0));
(void)({ const Value t94348 = p_47435; ({ const Value t94349[] = {(hot3_47452 ? TX(5418) : (truthy(({ const Value t94350 = i_47446; !truthy(t94350) ? t94350 : Value((k_47448 == 0.0)); })) ? TX(5420) : W9_47438)), Value((truthy(Jmod(k_47448, 4.0)) ? 1.2 : 3.0)), add(x_47447, Value((c2_47450 * 20.0))), Value((26.0 + (s2_47451 * 20.0))), add(x_47447, Value((c2_47450 * 14.5))), Value((26.0 + (s2_47451 * 14.5)))}; invoke(t94348, NM(49), SITE(61704), t94349, uint32_t(6)); }); });
}
} }
(void)({ const Value t94351 = p_47435; ({ const Value t94352[] = {(truthy(i_47446) ? TX(5229) : TX(5226)), x_47447, Value(41.0), Value(7.0), TX(5419), made(SHAPE(144), {Value(5.4)})}; invoke(t94351, NM(109), SITE(61705), t94352, uint32_t(6)); }); });
}
}
(void)({ const Value t94353 = p_47435; ({ const Value t94354[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5421), TX(5422)}; invoke(t94353, NM(113), SITE(61706), t94354, uint32_t(7)); }); });
{ double i_47453 = 0.0;
for (; (i_47453 < 6.0); (i_47453 = (i_47453 + 1.0))) {
(void)({ const Value t94356 = p_47435; ({ const Value t94357[] = {Value((44.0 + (i_47453 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5423), TX(5424), Value(0.8)}; invoke(t94356, NM(113), SITE(61707), t94357, uint32_t(8)); }); });
} }
(void)({ const Value t94358 = p_47435; ({ const Value t94359[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5425), TX(5426)}; invoke(t94358, NM(299), SITE(61708), t94359, uint32_t(7)); }); });
return undefined;
}
// live 2690
Value w6783(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47196 = c.fn->held_()[0]; const Value volt2_47200 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value SANS3_47206 = c.fn->held_()[6]; const Value TOP13_47214 = c.fn->held_()[7]; const Value bodyOf3_47204 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_47918 = c[0]; Value S37_47919 = c[1]; Value D10_47920 = c[2]; Value v_47921 = c[3]; 
Value t_47922 = get(v_47921, NM(153), SITE(62420)); Value N8_47923 = TX(5670); Value hub2_47924 = TX(5671);
(void)({ const Value t95572 = listed({({ const Value t95568[] = {t_47922}; call(oilT2_47196, undefined, t95568, uint32_t(1)); }), ({ const Value t95569[] = {t_47922}; call(volt2_47200, undefined, t95569, uint32_t(1)); }), ({ const Value t95570[] = {t_47922}; call(water5_47197, undefined, t95570, uint32_t(1)); }), ({ const Value t95571[] = {t_47922, D10_47920}; call(fuel2_47198, undefined, t95571, uint32_t(2)); })}); ({ const Value t95573[] = {Value(function(w6784, "", 2, {p_47918, clk2_47192, clamp54_47194, N8_47923, hub2_47924, self}, 2))}; invoke(t95572, NM(21), SITE(62421), t95573, uint32_t(1)); }); });
(void)({ const Value t95574 = p_47918; ({ const Value t95575[] = {get(v_47921, NM(38), SITE(62422)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t95576 = v_47921; ({ const Value t95577[] = {TX(5670), TX(5672)}; invoke(t95576, NM(269), SITE(62423), t95577, uint32_t(2)); }); }), ({ Obj* t95578 = object(2); copyInto(t95578, SANS3_47206); t95578->put(NM(2433), Value(14.0)); Value{t95578}; })}; invoke(t95574, NM(2582), SITE(62424), t95575, uint32_t(6)); }); });
(void)({ const Value t95579 = p_47918; ({ const Value t95580[] = {get(v_47921, NM(1045), SITE(62425)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t95581 = v_47921; ({ const Value t95582[] = {TX(5670), TX(5672)}; invoke(t95581, NM(269), SITE(62426), t95582, uint32_t(2)); }); }), ({ Obj* t95583 = object(2); copyInto(t95583, SANS3_47206); t95583->put(NM(2433), Value(32.0)); Value{t95583}; })}; invoke(t95579, NM(2582), SITE(62427), t95580, uint32_t(6)); }); });
for (Walk t95584(listed({listed({Value(66.0), ({ const Value t95586[] = {Value(((-128.0) + (254.0 * num(f6685(v_47921, f6681(D10_47920, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95586, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t95587 = p_47918; ({ const Value t95588[] = {S37_47919, get(v_47921, NM(0), SITE(62428))}; invoke(t95587, NM(1425), SITE(62429), t95588, uint32_t(2)); }); })})})); t95584.next();) { const Value t95585 = listOf(t95584.now()); Value X_47930 = element(t95585, 0.0); Value w_47931 = element(t95585, 1.0);
{
(void)({ const Value t95589 = p_47918; ({ const Value t95590[] = {X_47930, Value(6.0), w_47931, TX(5302), Value(48.0), Value(3.0), N8_47923, Value(0.0)}; invoke(t95589, NM(681), SITE(62430), t95590, uint32_t(8)); }); });
(void)({ const Value t95591 = p_47918; ({ const Value t95592[] = {X_47930, Value(6.0), Value(7.4), hub2_47924}; invoke(t95591, NM(262), SITE(62431), t95592, uint32_t(4)); }); });
(void)({ const Value t95593 = p_47918; ({ const Value t95594[] = {X_47930, Value(6.0), Value(7.4), Value(1.0), TX(5673)}; invoke(t95593, NM(48), SITE(62432), t95594, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3477
Value w6857(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47192 = c.fn->held_()[0]; const Value figured_47222 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2];  Value p_48442 = c[0]; Value S37_48443 = c[1]; Value D10_48444 = c[2]; 
Value W9_48445 = TX(5839); Value st4_48446 = made(SHAPE(1136), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t96787 = p_48442; ({ const Value t96788[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t96789 = p_48442; ({ const Value t96790[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5642), TX(5840), TX(565)}; invoke(t96789, NM(618), SITE(63118), t96790, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t96787, NM(307), SITE(63119), t96788, uint32_t(5)); }); });
(void)({ const Value t96791 = p_48442; ({ const Value t96792[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5509), TX(5253), Value(1.2)}; invoke(t96791, NM(307), SITE(63120), t96792, uint32_t(5)); }); });
Value top3_48447 = f6684(Value(240.0), U2_47203); double every2_48448 = (less(top3_48447, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_48449 = 0.0;
for (; ({ double t96794 = k_48449; (t96794 <= (num(top3_48447) / 2.0)); }); (k_48449 = (k_48449 + 1.0))) {
if (truthy(Jmod(k_48449, 5.0))) {
{
Value a2_48450 = ({ const Value t96795[] = {Value(((-110.0) + ((440.0 * k_48449) / num(top3_48447))))}; call(clk2_47192, undefined, t96795, uint32_t(1)); }); double c2_48451 = std::cos(num(a2_48450)); double s2_48452 = std::sin(num(a2_48450));
(void)({ const Value t96796 = p_48442; ({ const Value t96797[] = {TX(5841), Value(0.7), Value(((-62.0) + (c2_48451 * 57.0))), Value((14.0 + (s2_48452 * 57.0))), Value(((-62.0) + (c2_48451 * 53.0))), Value((14.0 + (s2_48452 * 53.0)))}; invoke(t96796, NM(49), SITE(63121), t96797, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96798[] = {p_48442, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1201), {Value((-110.0)), Value(110.0), Value(6.4), st4_48446, Value(every2_48448), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_47222, undefined, t96798, uint32_t(6)); });
(void)({ const Value t96799 = p_48442; ({ const Value t96800[] = {get(U2_47203, NM(146), SITE(63122)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_48445}; invoke(t96799, NM(109), SITE(63123), t96800, uint32_t(5)); }); });
{ double r_48453 = 0.0;
for (; ({ double t96802 = r_48453; less(Value(t96802), get(S37_48443, NM(251), SITE(63124)), 2); }); (void)(r_48453 = (r_48453 + 100.0))) {
if (truthy(Jmod(r_48453, 500.0))) {
{
Value a2_48454 = ({ const Value t96803 = p_48442; ({ const Value t96804[] = {S37_48443, Value(r_48453)}; invoke(t96803, NM(1425), SITE(63125), t96804, uint32_t(2)); }); }); double c2_48455 = std::cos(num(a2_48454)); double s2_48456 = std::sin(num(a2_48454));
(void)({ const Value t96805 = p_48442; ({ const Value t96806[] = {TX(5841), Value(0.7), Value((62.0 + (c2_48455 * 57.0))), Value((14.0 + (s2_48456 * 57.0))), Value((62.0 + (c2_48455 * 53.0))), Value((14.0 + (s2_48456 * 53.0)))}; invoke(t96805, NM(49), SITE(63126), t96806, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96807 = p_48442; ({ const Value t96808[] = {S37_48443, Value(57.0), made(SHAPE(1165), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_48445, W9_48445, W9_48445})})}; invoke(t96807, NM(2583), SITE(63127), t96808, uint32_t(3)); }); });
(void)({ const Value t96809 = p_48442; ({ const Value t96810[] = {S37_48443, get(S37_48443, NM(24), SITE(63128)), get(S37_48443, NM(251), SITE(63129)), Value(47.6), Value(2.2), TX(5842)}; invoke(t96809, NM(1047), SITE(63130), t96810, uint32_t(6)); }); });
(void)({ const Value t96811 = p_48442; ({ const Value t96812[] = {S37_48443, Value(40.0), Value(8.4), W9_48445, made(SHAPE(1178), {st4_48446})}; invoke(t96811, NM(2584), SITE(63131), t96812, uint32_t(5)); }); });
(void)({ const Value t96813 = p_48442; ({ const Value t96814[] = {add(add(TX(5270), get(S37_48443, NM(2585), SITE(63132))), TX(2747)), Value(62.0), Value((-7.0)), Value(6.0), W9_48445, made(SHAPE(1166), {Value(46.0)})}; invoke(t96813, NM(109), SITE(63133), t96814, uint32_t(6)); }); });
(void)({ const Value t96815 = get(self, NM(1191), SITE(63134)); ({ const Value t96816[] = {Value(function(w6858, "", 2, {clk2_47192, p_48442, W9_48445, st4_48446}, 2))}; invoke(t96815, NM(21), SITE(63135), t96816, uint32_t(1)); }); });
return undefined;
}
// q2 6144
Value w7066(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49596 = c.fn->held_()[0];  Value i_49602 = c[0]; Value f3_49603 = c[1]; 
return ({ const Value t99796 = p_49596; ({ Arr* t99797 = array(5); spread(t99797, element(get(self, NM(221), SITE(65058)), i_49602)); t99797->push(Value((-120.0))); t99797->push(Value(120.0)); t99797->push(f3_49603); t99797->push(TX(5721)); const Value t99797r = invoke(t99796, NM(2588), SITE(65059), t99797->a, uint32_t(t99797->n)); keep(t99797); t99797r; }); });
}
// lamp8 7260
Value f7179(Value px3_50183, double r_50184, Value c2_50185, Value lit8_50186, Value x_50162, Value y_50176) { Globals& G = *now_; 
if (truthy(lit8_50186)) {
{
(void)({ const double t101396 = 0.22; set(x_50162, NM(30), Value(t101396), SITE(66478)); t101396; });
(void)({ const Value t101397 = c2_50185; set(x_50162, NM(27), t101397, SITE(66479)); t101397; });
(void)({ const Value t101398 = x_50162; invoke(t101398, NM(180), SITE(66480), nullptr, uint32_t(0)); });
(void)({ const Value t101399 = x_50162; ({ const Value t101400[] = {px3_50183, y_50176, Value((r_50184 * 1.5)), Value(0.0), Value(G.TAU2_127)}; invoke(t101399, NM(196), SITE(66481), t101400, uint32_t(5)); }); });
(void)({ const Value t101401 = x_50162; invoke(t101401, NM(182), SITE(66482), nullptr, uint32_t(0)); });
(void)({ const double t101402 = 1.0; set(x_50162, NM(30), Value(t101402), SITE(66483)); t101402; });
}
}
(void)({ const Value t101403 = (truthy(lit8_50186) ? c2_50185 : TX(556)); set(x_50162, NM(27), t101403, SITE(66484)); t101403; });
(void)({ const Value t101404 = x_50162; invoke(t101404, NM(180), SITE(66485), nullptr, uint32_t(0)); });
(void)({ const Value t101405 = x_50162; ({ const Value t101406[] = {px3_50183, y_50176, Value(r_50184), Value(0.0), Value(G.TAU2_127)}; invoke(t101405, NM(196), SITE(66486), t101406, uint32_t(5)); }); });
(void)({ const Value t101407 = x_50162; invoke(t101407, NM(182), SITE(66487), nullptr, uint32_t(0)); });
(void)({ const Value t101408 = (truthy(lit8_50186) ? c2_50185 : TX(5373)); set(x_50162, NM(179), t101408, SITE(66488)); t101408; });
(void)({ const double t101409 = 1.0; set(x_50162, NM(183), Value(t101409), SITE(66489)); t101409; });
(void)({ const Value t101410 = x_50162; invoke(t101410, NM(184), SITE(66490), nullptr, uint32_t(0)); });
return undefined;
}
// event 8531
Value w7342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50857 = c[0]; Value d_50858 = c[1]; 
if (!truthy(get(self, NM(132), SITE(67891)))) {
return undefined;
}
Value at15_50859 = undefined;
{ try {
(void)(at15_50859 = ({ Value t102914; t102914 = ({ const Value t102915 = self; const Value t102916 = get(t102915, NM(550), SITE(67892)); if (t102916.none()) goto L102913; call(t102916, t102915, nullptr, uint32_t(0)); }); L102913: t102914; }));
}
 catch (Thrown& t102912) { (void)t102912; 
} }
(void)({ const Value t102917 = self; ({ const Value t102918[] = {made(SHAPE(1262), {k_50857, at15_50859, d_50858})}; invoke(t102917, NM(2), SITE(67893), t102918, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(775), SITE(67894)), SITE(67895)), Value(30.0), 1) || equal(k_50857, TX(6540))) || equal(k_50857, TX(2822)))) {
(void)({ const bool t102919 = true; set(self, NM(2675), Value(t102919), SITE(67896)); t102919; });
}
return undefined;
}
// step 8822
Value w7384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_50974 = c[0]; Value ride6_50975 = c[1]; Value v_50976 = c[2]; Value dt_50977 = c[3]; 
double u_50978 = std::fabs(num(v_50976));
if (!truthy(({ Value t103290; t103290 = ({ const Value t103291 = ride6_50975; if (t103291.none()) goto L103289; get(t103291, NM(2153), SITE(68261)); }); L103289: t103290; }))) {
(void)({ const double t103292 = 0.0; set(self, NM(664), Value(t103292), SITE(68262)); t103292; });
}
if (!truthy(want_50974)) {
(void)({ const double t103293 = 0.0; set(self, NM(164), Value(t103293), SITE(68263)); t103293; });
} else {
if (truthy(({ Value t103295; t103295 = ({ const Value t103296 = ride6_50975; if (t103296.none()) goto L103294; get(t103296, NM(2153), SITE(68264)); }); L103294: t103295; }))) {
{
if ((({ const Value t103297 = self; const double t103299 = num(get(t103297, NM(664), SITE(68265))); const double t103300 = (t103299 + 1.0); set(t103297, NM(664), Value(t103300), SITE(68266)); t103299; }) > 1.0)) {
(void)({ const double t103301 = Jmax(0.0, (num(get(self, NM(164), SITE(68267))) - (Jmin(num(dt_50977), 0.05) / 0.35))); set(self, NM(164), Value(t103301), SITE(68268)); t103301; });
}
}
} else {
(void)({ const double t103302 = (((u_50978 < 2.0) || (less(get(self, NM(164), SITE(68269)), Value(0.0), 1) && (u_50978 < 8.0))) ? 1.0 : 0.0); set(self, NM(164), Value(t103302), SITE(68270)); t103302; });
}
}
return get(self, NM(164), SITE(68271));
}
// warm 9577
Value w7447(const Call& c) { (void)c;     Value t_51476 = c[0]; 
return Value((Jmod(num(get(t_51476, NM(59), SITE(68986))), 2.0) < 1.0));
}
// function 11970
Value w7590(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_51943 = c[0]; 
return ({ const Value t104889[] = {({ const Value t104890 = get(self, NM(4), SITE(69459)); ({ const Value t104891[] = {X_51943}; invoke(t104890, NM(147), SITE(69460), t104891, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t104889, uint32_t(1)); });
}
// function 12007
Value w7593(const Call& c) { (void)c;     Value p_51959 = c[0]; Value q2_51960 = c[1]; 
return Value(({ Value t104940 = get(p_51959, NM(141), SITE(69499)); (num(t104940) - num(get(q2_51960, NM(141), SITE(69500)))); }));
}
// draw 13142
Value w7682(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52512 = c[0]; Value r_52513 = c[1]; Value s2_52514 = c[2]; 
(void)({ const Value t106329 = P15_52512; ({ const Value t106330[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_547}; invoke(t106329, NM(113), SITE(70404), t106330, uint32_t(5)); }); });
(void)({ const Value t106331 = P15_52512; ({ const Value t106332[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t106333 = P15_52512; ({ const Value t106334[] = {G.SLATE2_553}; invoke(t106333, NM(279), SITE(70405), t106334, uint32_t(1)); }); })}; invoke(t106331, NM(275), SITE(70406), t106332, uint32_t(2)); }); });
(void)({ const Value t106335[] = {P15_52512, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_52514}; call(G.win_557, undefined, t106335, uint32_t(8)); });
(void)({ const Value t106336[] = {P15_52512, Value(42.0), Value(8.0), Value(9.0), G.SAND_547, G.SLATE2_553, add(s2_52514, Value(1.0))}; call(G.apse_560, undefined, t106336, uint32_t(7)); });
(void)({ const Value t106337 = P15_52512; ({ const Value t106338[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_547}; invoke(t106337, NM(113), SITE(70407), t106338, uint32_t(5)); }); });
for (Walk t106339(listed({Value(12.0), Value(21.0)})); t106339.next();) { Value b_52515 = t106339.now();
(void)({ const Value t106340 = P15_52512; ({ const Value t106341[] = {listed({listed({listed({Value(0.0), b_52515}), listed({Value(17.0), b_52515})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_52512, NM(265), SITE(70408))))))}; invoke(t106340, NM(276), SITE(70409), t106341, uint32_t(3)); }); });
}
(void)({ const Value t106342 = P15_52512; ({ const Value t106343[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_52514, made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106342, NM(284), SITE(70410), t106343, uint32_t(10)); }); });
(void)({ const Value t106344 = P15_52512; ({ const Value t106345[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_52514, Value(2.0)), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t106344, NM(284), SITE(70411), t106345, uint32_t(10)); }); });
(void)({ const Value t106346 = P15_52512; ({ const Value t106347[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t106346, NM(113), SITE(70412), t106347, uint32_t(5)); }); });
(void)({ const Value t106348 = P15_52512; ({ const Value t106349[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t106350 = P15_52512; ({ const Value t106351[] = {G.SLATE2_553}; invoke(t106350, NM(279), SITE(70413), t106351, uint32_t(1)); }); })}; invoke(t106348, NM(275), SITE(70414), t106349, uint32_t(2)); }); });
(void)({ const Value t106352 = P15_52512; ({ const Value t106353[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_547}; invoke(t106352, NM(113), SITE(70415), t106353, uint32_t(5)); }); });
(void)({ const Value t106354[] = {P15_52512, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_553, Value(0.3)}; call(G.tri_556, undefined, t106354, uint32_t(7)); });
(void)({ const Value t106355[] = {P15_52512, Value(8.5), Value(46.6)}; call(G.cross_558, undefined, t106355, uint32_t(3)); });
return undefined;
}
// function 14074
Value w7799(const Call& c) { (void)c;   const Value S37_52994 = c.fn->held_()[0];  Value x_53009 = c[0]; 
return listed({x_53009, ({ const Value t107577 = S37_52994; ({ const Value t107578[] = {x_53009, ({ const Value t107579 = S37_52994; ({ const Value t107580[] = {x_53009}; invoke(t107579, NM(363), SITE(71230), t107580, uint32_t(1)); }); })}; invoke(t107577, NM(203), SITE(71231), t107578, uint32_t(2)); }); })});
}
// wood4 15001
Value f7896(Value lo_53526, Value hi_53527, Value k_53528, Value green4_53497, Value i_53485, Value K_53484, Value P15_53487, double h4_53488, double peak3_53490, double W9_53489) { 
return Value(function(w7897, "", 1, {green4_53497, lo_53526, hi_53527, i_53485, k_53528, K_53484, P15_53487, Value(h4_53488), Value(peak3_53490), Value(W9_53489)}, 2));
}
// function 15001
Value w7897(const Call& c) { Globals& G = *now_; (void)c;   const Value green4_53497 = c.fn->held_()[0]; const Value lo_53526 = c.fn->held_()[1]; const Value hi_53527 = c.fn->held_()[2]; const Value i_53485 = c.fn->held_()[3]; const Value k_53528 = c.fn->held_()[4]; const Value K_53484 = c.fn->held_()[5]; const Value P15_53487 = c.fn->held_()[6]; const double h4_53488 = num(c.fn->held_()[7]); const double peak3_53490 = num(c.fn->held_()[8]); const double W9_53489 = num(c.fn->held_()[9]);  Value a3_53529 = c[0]; 
return Value(({ double t109008 = f7888(a3_53529, K_53484, i_53485, P15_53487); (t109008 + ({ double t109007 = ({ double t109003 = f7894(a3_53529, h4_53488, i_53485, K_53484, P15_53487, peak3_53490, W9_53489); (t109003 - f7888(a3_53529, K_53484, i_53485, P15_53487)); }); (t109007 * num(({ const Value t109004[] = {add(lo_53526, Value(({ double t109006 = (num(hi_53527) - num(lo_53526)); (t109006 * (0.5 + (0.9 * num(({ const Value t109005[] = {get(i_53485, NM(137), SITE(72139)), k_53528, Value((num(a3_53529) / 60.0))}; call(G.noise_261, undefined, t109005, uint32_t(3)); }))))); })))}; call(G.clamp4_256, undefined, t109004, uint32_t(1)); }))); })); }));
}
// market 15993
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value K_53987 = c[0]; Value q2_53988 = c[1]; Value T5_53989 = c[2]; 
const Value t110460 = K_53987; needObject(t110460); Value c2_53990 = get(t110460, NM(160), SITE(73221)); const Value t110461 = T5_53989; needObject(t110461); Value m3_53991 = get(t110461, NM(265), SITE(73222));
{ double j_53992 = 0.0;
for (; (j_53992 < 3.0); (j_53992 = (j_53992 + 1.0))) {
{
const Value t110466 = listOf(({ const Value t110463 = T5_53989; ({ const Value t110464[] = {({ Value t110465 = get(q2_53988, NM(78), SITE(73223)); add(t110465, Value(((j_53992 - 1.0) * 4.4))); })}; invoke(t110463, NM(54), SITE(73224), t110464, uint32_t(1)); }); })); Value x_53993 = element(t110466, 0.0); Value y_53994 = element(t110466, 1.0); Value a2_53995 = ({ Value t110467 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t110467, j_53992); });
(void)({ const Value t110468 = get(T5_53989, NM(269), SITE(73225)); set(c2_53990, NM(179), t110468, SITE(73226)); t110468; });
(void)({ const double t110469 = 0.8; set(c2_53990, NM(183), Value(t110469), SITE(73227)); t110469; });
(void)({ const Value t110472 = ({ const Value t110470 = T5_53989; ({ const Value t110471[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t110470, NM(182), SITE(73228), t110471, uint32_t(1)); }); }); set(c2_53990, NM(27), t110472, SITE(73229)); t110472; });
(void)({ const Value t110473 = c2_53990; invoke(t110473, NM(180), SITE(73230), nullptr, uint32_t(0)); });
(void)({ const Value t110474 = c2_53990; ({ const Value t110475[] = {Value((num(x_53993) - (1.5 * num(m3_53991)))), Value((num(y_53994) - (0.9 * num(m3_53991)))), Value((3.0 * num(m3_53991))), Value((0.9 * num(m3_53991)))}; invoke(t110474, NM(245), SITE(73231), t110475, uint32_t(4)); }); });
(void)({ const Value t110476 = c2_53990; invoke(t110476, NM(182), SITE(73232), nullptr, uint32_t(0)); });
(void)({ const Value t110477 = c2_53990; invoke(t110477, NM(184), SITE(73233), nullptr, uint32_t(0)); });
{ double e_53996 = 0.0;
for (; (e_53996 < 6.0); (e_53996 = (e_53996 + 1.0))) {
{
(void)({ const Value t110481 = ({ const Value t110479 = T5_53989; ({ const Value t110480[] = {(truthy(double(i32(e_53996) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_53995)}; invoke(t110479, NM(182), SITE(73234), t110480, uint32_t(1)); }); }); set(c2_53990, NM(27), t110481, SITE(73235)); t110481; });
(void)({ const Value t110482 = c2_53990; invoke(t110482, NM(180), SITE(73236), nullptr, uint32_t(0)); });
(void)({ const Value t110483 = c2_53990; ({ const Value t110484[] = {add(x_53993, Value((((-1.6) + (e_53996 * 0.535)) * num(m3_53991)))), Value((num(y_53994) - (2.6 * num(m3_53991))))}; invoke(t110483, NM(187), SITE(73237), t110484, uint32_t(2)); }); });
(void)({ const Value t110485 = c2_53990; ({ const Value t110486[] = {add(x_53993, Value((((-1.6) + ((e_53996 + 1.0) * 0.535)) * num(m3_53991)))), Value((num(y_53994) - (2.6 * num(m3_53991))))}; invoke(t110485, NM(186), SITE(73238), t110486, uint32_t(2)); }); });
(void)({ const Value t110487 = c2_53990; ({ const Value t110488[] = {add(x_53993, Value((((-1.9) + ((e_53996 + 1.0) * 0.635)) * num(m3_53991)))), Value((num(y_53994) - (2.0 * num(m3_53991))))}; invoke(t110487, NM(186), SITE(73239), t110488, uint32_t(2)); }); });
(void)({ const Value t110489 = c2_53990; ({ const Value t110490[] = {add(x_53993, Value((((-1.9) + (e_53996 * 0.635)) * num(m3_53991)))), Value((num(y_53994) - (2.0 * num(m3_53991))))}; invoke(t110489, NM(186), SITE(73240), t110490, uint32_t(2)); }); });
(void)({ const Value t110491 = c2_53990; invoke(t110491, NM(182), SITE(73241), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110492 = c2_53990; invoke(t110492, NM(180), SITE(73242), nullptr, uint32_t(0)); });
(void)({ const Value t110493 = c2_53990; ({ const Value t110494[] = {Value((num(x_53993) - (1.5 * num(m3_53991)))), Value((num(y_53994) - (2.5 * num(m3_53991))))}; invoke(t110493, NM(187), SITE(73243), t110494, uint32_t(2)); }); });
(void)({ const Value t110495 = c2_53990; ({ const Value t110496[] = {Value((num(x_53993) - (1.5 * num(m3_53991)))), y_53994}; invoke(t110495, NM(186), SITE(73244), t110496, uint32_t(2)); }); });
(void)({ const Value t110497 = c2_53990; ({ const Value t110498[] = {add(x_53993, Value((1.5 * num(m3_53991)))), Value((num(y_53994) - (2.5 * num(m3_53991))))}; invoke(t110497, NM(187), SITE(73245), t110498, uint32_t(2)); }); });
(void)({ const Value t110499 = c2_53990; ({ const Value t110500[] = {add(x_53993, Value((1.5 * num(m3_53991)))), y_53994}; invoke(t110499, NM(186), SITE(73246), t110500, uint32_t(2)); }); });
(void)({ const Value t110501 = c2_53990; invoke(t110501, NM(184), SITE(73247), nullptr, uint32_t(0)); });
{ double e_53997 = 0.0;
for (; (e_53997 < 8.0); (e_53997 = (e_53997 + 1.0))) {
{
(void)({ const Value t110507 = ({ const Value t110503 = T5_53989; ({ const Value t110504[] = {({ Value t110506 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t110506, Jmod(({ double t110505 = e_53997; (t110505 + j_53992); }), 3.0)); })}; invoke(t110503, NM(182), SITE(73248), t110504, uint32_t(1)); }); }); set(c2_53990, NM(27), t110507, SITE(73249)); t110507; });
(void)({ const Value t110508 = c2_53990; invoke(t110508, NM(180), SITE(73250), nullptr, uint32_t(0)); });
(void)({ const Value t110509 = c2_53990; ({ const Value t110510[] = {add(x_53993, Value((((-1.2) + (e_53997 * 0.34)) * num(m3_53991)))), Value((num(y_53994) - (0.98 * num(m3_53991)))), Value((0.15 * num(m3_53991))), Value(0.0), Value(G.TAU11_676)}; invoke(t110509, NM(196), SITE(73251), t110510, uint32_t(5)); }); });
(void)({ const Value t110511 = c2_53990; invoke(t110511, NM(182), SITE(73252), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110512 = K_53987; ({ const Value t110513[] = {add(({ Value t110514 = get(q2_53988, NM(78), SITE(73253)); add(t110514, Value(((j_53992 - 1.0) * 4.4))); }), Value(2.2)), get(q2_53988, NM(139), SITE(73254)), ({ Obj* t110515 = object(3); copyInto(t110515, ({ const Value t110516 = K_53987; ({ const Value t110517[] = {({ Value t110518 = get(q2_53988, NM(141), SITE(73255)); add(t110518, Value(j_53992)); })}; invoke(t110516, NM(379), SITE(73256), t110517, uint32_t(1)); }); })); t110515->put(NM(145), Value((-1.0))); t110515->put(NM(144), (truthy(double(i32(j_53992) & i32(1.0))) ? TX(70) : TX(951))); Value{t110515}; })}; invoke(t110512, NM(157), SITE(73257), t110513, uint32_t(3)); }); });
}
} }
return undefined;
}
// kindOf2 16376
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value name_54117 = c[0]; Value t110934 = c[1]; if (t110934.undef()) t110934 = Value(0.0); Value seed2_54118 = t110934; 
return ({ const Value t110942 = ({ Value t110936; t110936 = ({ const Value t110939 = ({ const Value t110937 = G.KIND4_705; ({ const Value t110938[] = {Value(function(w7978, "", 1, {name_54117}, 2))}; invoke(t110937, NM(381), SITE(73602), t110938, uint32_t(1)); }); }); if (t110939.none()) goto L110935; element(t110939, 1.0); }); L110935: t110936; }); truthy(t110942) ? t110942 : ({ Value t110941 = G.ALL2_706; element(t110941, double(i32((num(({ const Value t110940[] = {seed2_54118, Value(71.0)}; call(G.hash_260, undefined, t110940, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// firstOld 18489
Value w8133(const Call& c) { (void)c;     Value world_55274 = c[0]; Value s2_55275 = c[1]; 
Value c2_55276 = ({ const Value t114026 = world_55274; ({ const Value t114027[] = {s2_55275}; invoke(t114026, NM(118), SITE(75433), t114027, uint32_t(1)); }); });
while (less(get(c2_55276, NM(129), SITE(75434)), Value(0.0), 1)) {
{
(void)(c2_55276 = ({ const Value t114028 = world_55274; ({ const Value t114029[] = {Value((num(get(c2_55276, NM(129), SITE(75435))) - 1.0))}; invoke(t114028, NM(118), SITE(75436), t114029, uint32_t(1)); }); }));
if (equal(get(c2_55276, NM(120), SITE(75437)), TX(6705))) {
return Value(false);
}
}
}
return Value(true);
}
// wet2 18612
Value w8142(const Call& c) { (void)c;     Value K_55304 = c[0]; Value i_55305 = c[1]; Value z_55306 = c[2]; 
Value R5_55307 = ({ const Value t114149 = get(({ Value t114147 = get(K_55304, NM(400), SITE(75516)); element(t114147, get(K_55304, NM(401), SITE(75517))); }), NM(448), SITE(75518)); truthy(t114149) ? t114149 : get(({ Value t114148 = get(K_55304, NM(400), SITE(75519)); element(t114148, get(K_55304, NM(403), SITE(75520))); }), NM(448), SITE(75521)); });
return ({ const Value t114153 = R5_55307; !truthy(t114153) ? t114153 : Value(({ Value t114152 = ({ const Value t114150 = get(K_55304, NM(79), SITE(75522)); ({ const Value t114151[] = {get(i_55305, NM(78), SITE(75523)), z_55306}; invoke(t114150, NM(54), SITE(75524), t114151, uint32_t(2)); }); }); less(t114152, Value((num(get(R5_55307, NM(449), SITE(75525))) - 0.5)), 0); })); });
}
// inPit 18616
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value K_55308 = c[0]; Value i_55309 = c[1]; 
return Value(({ Value t114157 = ({ const Value t114154[] = {get(get(K_55308, NM(150), SITE(75526)), NM(137), SITE(75527)), get(i_55309, NM(78), SITE(75528))}; call(G.pit_725, undefined, t114154, uint32_t(2)); }); (num(t114157) * num(({ const Value t114155 = get(K_55308, NM(150), SITE(75529)); ({ const Value t114156[] = {get(i_55309, NM(78), SITE(75530)), Value(function(w8144, "", 1, {}, 2))}; invoke(t114155, NM(329), SITE(75531), t114156, uint32_t(2)); }); }))); }));
}
// ropes 19445
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value K_55576 = c[0]; Value q2_55577 = c[1]; Value T5_55578 = c[2]; 
if (!truthy(({ const Value t114733[] = {K_55576}; call(G.out_781, undefined, t114733, uint32_t(1)); }))) {
return undefined;
}
Value g_55579 = ({ const Value t114734[] = {K_55576, Value(70.0), Value(1.15), Value((num(({ const Value t114735 = T5_55578; ({ const Value t114736[] = {Value(1.0)}; invoke(t114735, NM(158), SITE(75911), t114736, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114734, uint32_t(4)); });
{ double e_55580 = 0.0;
for (; (e_55580 < 2.0); (e_55580 = (e_55580 + 1.0))) {
(void)({ const Value t114738 = K_55576; ({ const Value t114739[] = {Value(({ Value t114742 = ({ Value t114740 = get(q2_55577, NM(78), SITE(75912)); add(t114740, get(g_55579, NM(7), SITE(75913))); }); (num(t114742) - (({ Value t114741 = get(g_55579, NM(145), SITE(75914)); (num(t114741) * e_55580); }) * 1.4)); })), get(q2_55577, NM(139), SITE(75915)), ({ Obj* t114743 = object(7); copyInto(t114743, ({ const Value t114744 = K_55576; ({ const Value t114745[] = {({ Value t114746 = get(q2_55577, NM(141), SITE(75916)); add(t114746, Value(e_55580)); })}; invoke(t114744, NM(379), SITE(75917), t114745, uint32_t(1)); }); })); t114743->put(NM(142), Value(({ double t114747 = (num(get(g_55579, NM(111), SITE(75918))) * 4.4); (t114747 + e_55580); }))); t114743->put(NM(145), get(g_55579, NM(145), SITE(75919))); t114743->put(NM(58), TX(81)); t114743->put(NM(169), ({ Value t114748 = listed({TX(6682), TX(1293)}); element(t114748, e_55580); })); t114743->put(NM(104), Value(4.0)); t114743->put(NM(105), ({ Value t114749 = listed({TX(6730), TX(6660)}); element(t114749, e_55580); })); Value{t114743}; })}; invoke(t114738, NM(157), SITE(75920), t114739, uint32_t(3)); }); });
} }
return undefined;
}
// walk 21212
Value w8296(const Call& c) { (void)c;     Value o_56013 = c[0]; 
return Value((equal(get(o_56013, NM(164), SITE(76500)), TX(2048)) ? 2.0 : 4.0));
}
// function 21384
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value __56107 = c[0]; Value e_56108 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t115931[] = {Value(5.0), e_56108}; call(G.hash_260, undefined, t115931, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t115932[] = {Value(5.0), e_56108, Value(2.0)}; call(G.hash_260, undefined, t115932, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t115933[] = {Value(5.0), e_56108, Value(7.0)}; call(G.hash_260, undefined, t115933, uint32_t(3)); })) - 0.5)))});
}
// function 26349
Value w8444(const Call& c) { (void)c;     Value t_56561 = c[0]; 
return ({ const Value t116805 = regex(TX(532), ""); ({ const Value t116806[] = {t_56561}; invoke(t116805, NM(231), SITE(77007), t116806, uint32_t(1)); }); });
}
// function 26353
Value w8449(const Call& c) { (void)c;   const double t_56565 = num(c.fn->held_()[0]);  Value q2_56568 = c[0]; 
return ({ const Value t116831 = ({ const Value t116829 = Value(Jround(((num(q2_56568) * 255.0) / t_56565))); ({ const Value t116830[] = {Value(16.0)}; invoke(t116829, NM(1128), SITE(77019), t116830, uint32_t(1)); }); }); ({ const Value t116832[] = {Value(2.0), TX(10)}; invoke(t116831, NM(1129), SITE(77020), t116832, uint32_t(2)); }); });
}
// line2 27693
Value w8467(const Call& c) { (void)c;     Value c2_56624 = c[0]; Value p_56625 = c[1]; 
(void)({ const Value t116921 = c2_56624; invoke(t116921, NM(180), SITE(77059), nullptr, uint32_t(0)); });
(void)({ const Value t116922 = p_56625; ({ const Value t116923[] = {Value(function(w8468, "", 2, {c2_56624}, 2))}; invoke(t116922, NM(21), SITE(77060), t116923, uint32_t(1)); }); });
return undefined;
}
// box 28161
Value w8494(const Call& c) { (void)c;     Value c2_56685 = c[0]; Value a2_56686 = c[1]; Value b_56687 = c[2]; Value y_56688 = c[3]; 
(void)({ const Value t117041 = c2_56685; ({ const Value t117042[] = {a2_56686, add(y_56688, Value(0.1))}; invoke(t117041, NM(187), SITE(77113), t117042, uint32_t(2)); }); });
(void)({ const Value t117043 = c2_56685; ({ const Value t117044[] = {a2_56686, add(y_56688, Value(0.38)), add(a2_56686, Value(0.2)), add(y_56688, Value(0.4))}; invoke(t117043, NM(243), SITE(77114), t117044, uint32_t(4)); }); });
(void)({ const Value t117045 = c2_56685; ({ const Value t117046[] = {Value((num(b_56687) - 0.3)), add(y_56688, Value(0.4))}; invoke(t117045, NM(186), SITE(77115), t117046, uint32_t(2)); }); });
(void)({ const Value t117047 = c2_56685; ({ const Value t117048[] = {add(b_56687, Value(0.2)), add(y_56688, Value(0.34)), add(b_56687, Value(0.3)), add(y_56688, Value(0.1))}; invoke(t117047, NM(243), SITE(77116), t117048, uint32_t(4)); }); });
(void)({ const Value t117049 = c2_56685; invoke(t117049, NM(185), SITE(77117), nullptr, uint32_t(0)); });
return Value(true);
}
// horn 28938
Value w8527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t117416 = self; needObject(t117416); Value Q6_56811 = get(t117416, NM(1191), SITE(77463)); Value T5_56812 = get(t117416, NM(562), SITE(77464)); Value A3_56813 = get(Q6_56811, NM(1982), SITE(77465)); Value s2_56814 = get(T5_56812, NM(78), SITE(77466));
(void)({ const double t117417 = Jmin(6.0, num(add(get(self, NM(2090), SITE(77467)), Value(1.0)))); set(self, NM(2090), Value(t117417), SITE(77468)); t117417; });
bool still12_56815 = less(get(self, NM(2090), SITE(77469)), Value(3.4), 1); Value l_56816 = ({ const Value t117420 = ({ const Value t117418 = get(T5_56812, NM(204), SITE(77470)); ({ const Value t117419[] = {Value(function(w8528, "", 1, {s2_56814}, 2))}; invoke(t117418, NM(53), SITE(77471), t117419, uint32_t(1)); }); }); ({ const Value t117421[] = {Value(function(w8529, "", 2, {s2_56814}, 2))}; invoke(t117420, NM(68), SITE(77472), t117421, uint32_t(1)); }); });
Box* n3_56817 = box(Value(0.0));
Value soon2_56818 = Value(function(w8530, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_56817), 0), self}, 2));
if (!still12_56815) {
(void)({ const Value t117422 = self; ({ const Value t117423[] = {Value(false)}; invoke(t117422, NM(547), SITE(77473), t117423, uint32_t(1)); }); });
}
if (still12_56815) {
return Value(0.0);
}
for (Walk t117424(l_56816); t117424.next();) { Value o_56824 = t117424.now();
{
Value c2_56825 = ({ const Value t117425[] = {o_56824}; call(G.classOf_1056, undefined, t117425, uint32_t(1)); }); Value r_56826 = ({ const Value t117426 = self; invoke(t117426, NM(1305), SITE(77474), nullptr, uint32_t(0)); }); bool truck3_56827 = (equal(c2_56825, TX(1615)) || equal(c2_56825, TX(2075)));
if (less(n3_56817->v, Value(2.0), 3)) {
break;
}
if (equal(c2_56825, TX(1555))) {
{
(void)({ const double t117427 = 2.4; set(o_56824, NM(725), Value(t117427), SITE(77475)); t117427; });
(n3_56817->v = Value((num(n3_56817->v) + 1.0)));
if (less(r_56826, get(A3_56813, NM(653), SITE(77476)), 0)) {
(void)({ const Value t117428[] = {o_56824, Value(function(w8531, "", 1, {self}, 2))}; call(soon2_56818, undefined, t117428, uint32_t(2)); });
}
continue;
}
}
if (({ Value t117430 = ({ const Value t117429 = self; invoke(t117429, NM(1305), SITE(77477), nullptr, uint32_t(0)); }); less(t117430, get(A3_56813, NM(672), SITE(77478)), 0); })) {
{
(n3_56817->v = Value((num(n3_56817->v) + 1.0)));
(void)({ const Value t117431[] = {o_56824, Value(function(w8532, "", 1, {}, 2))}; call(soon2_56818, undefined, t117431, uint32_t(2)); });
}
}
if (less(r_56826, (truck3_56827 ? ({ const Value t117432 = get(A3_56813, NM(1749), SITE(77479)); !t117432.none() ? t117432 : get(A3_56813, NM(653), SITE(77480)); }) : get(A3_56813, NM(653), SITE(77481))), 0)) {
{
(n3_56817->v = Value((num(n3_56817->v) + 1.0)));
(void)({ const Value t117433[] = {o_56824, Value(function(w8533, "", 1, {Value(truck3_56827), A3_56813, self}, 2))}; call(soon2_56818, undefined, t117433, uint32_t(2)); });
}
}
}
}
return n3_56817->v;
}
// function 28963
Value w8533(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_56827 = truthy(c.fn->held_()[0]); const Value A3_56813 = c.fn->held_()[1];  Value q2_56830 = c[0]; 
return ({ const Value t117444 = self; ({ const Value t117445[] = {q2_56830, (truthy(({ const bool t117449 = truck3_56827; !t117449 ? Value(t117449) : get(A3_56813, NM(522), SITE(77498)); })) ? Value((less(({ const Value t117446 = self; invoke(t117446, NM(1305), SITE(77495), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1061 : G.DOUBLE_1062)) : ({ const Value t117447[] = {get(A3_56813, NM(2757), SITE(77496)), ({ const Value t117448 = self; invoke(t117448, NM(1305), SITE(77497), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117447, uint32_t(2)); })), TX(6881)}; invoke(t117444, NM(2753), SITE(77499), t117445, uint32_t(3)); }); });
}
// oncoming 29902
Value w8614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57187 = c[0]; Value v_57188 = c[1]; Value st4_57189 = c[2]; 
if (truthy(({ const Value t118405 = self; ({ const Value t118406[] = {s2_57187}; invoke(t118405, NM(1631), SITE(78533), t118406, uint32_t(1)); }); }))) {
return undefined;
}
Value T5_57190 = get(self, NM(562), SITE(78534)); Value l_57191 = get(T5_57190, NM(204), SITE(78535)); double dv3_57192 = (5.0 + (3.0 * num(({ const Value t118407 = self; invoke(t118407, NM(1305), SITE(78536), nullptr, uint32_t(0)); })))); Value P15_57193 = ({ const Value t118408 = get(T5_57190, NM(111), SITE(78537)); ({ const Value t118409[] = {add(s2_57187, Value(200.0))}; invoke(t118408, NM(54), SITE(78538), t118409, uint32_t(1)); }); }); double top3_57194 = (truthy(get(P15_57193, NM(497), SITE(78542))) ? ({ double t118410 = (num(get(P15_57193, NM(497), SITE(78539))) / 3.6); (t118410 * num(element(get(get(T5_57190, NM(562), SITE(78540)), NM(511), SITE(78541)), 0.0))); }) : 99.0); double u_57195 = Jmin((top3_57194 - dv3_57192), (num(({ const Value t118411 = T5_57190; ({ const Value t118412[] = {P15_57193}; invoke(t118411, NM(2022), SITE(78543), t118412, uint32_t(1)); }); })) * 0.8)); double tm_57196 = Jmax(3.4, ({ double t118413 = (G.FAR_1114 + 25.0); (t118413 / num(add(v_57188, Value(u_57195)))); })); Value x_57197 = add(add(s2_57187, Value((tm_57196 * num(add(v_57188, Value(u_57195)))))), Value(6.0));
if ((((u_57195 < 11.0) || !truthy(({ const Value t118414 = self; ({ const Value t118415[] = {s2_57187, add(add(x_57197, Value((dv3_57192 * tm_57196))), Value(60.0)), get(P15_57193, NM(497), SITE(78544))}; invoke(t118414, NM(1581), SITE(78545), t118415, uint32_t(3)); }); }))) || !truthy(({ const Value t118416 = self; ({ const Value t118417[] = {s2_57187, add(add(x_57197, Value((dv3_57192 * tm_57196))), Value(60.0))}; invoke(t118416, NM(2814), SITE(78546), t118417, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t118418(listed({Value(60.0), Value(200.0), Value(400.0)})); t118418.next();) { Value a3_57201 = t118418.now();
{
Value p_57202 = ({ const Value t118419 = get(T5_57190, NM(111), SITE(78547)); ({ const Value t118420[] = {add(s2_57187, a3_57201)}; invoke(t118419, NM(54), SITE(78548), t118420, uint32_t(1)); }); });
if (truthy(({ const Value t118424 = ({ const Value t118423 = ({ const Value t118422 = ({ const bool t118421 = less(get(p_57202, NM(513), SITE(78549)), Value((1.0 / 380.0)), 1); t118421 ? Value(t118421) : get(p_57202, NM(482), SITE(78550)); }); truthy(t118422) ? t118422 : get(p_57202, NM(130), SITE(78551)); }); truthy(t118423) ? t118423 : Value(less(get(p_57202, NM(146), SITE(78552)), Value(1.0), 1)); }); truthy(t118424) ? t118424 : Value(less(get(p_57202, NM(1934), SITE(78553)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t118431 = ({ const Value t118425 = l_57191; ({ const Value t118426[] = {Value(function(w8615, "", 1, {s2_57187, x_57197}, 2))}; invoke(t118425, NM(56), SITE(78554), t118426, uint32_t(1)); }); }); truthy(t118431) ? t118431 : ({ const Value t118429 = ({ const Value t118427 = get(T5_57190, NM(4), SITE(78555)); ({ const Value t118428[] = {s2_57187, add(x_57197, Value(60.0))}; invoke(t118427, NM(75), SITE(78556), t118428, uint32_t(2)); }); }); ({ const Value t118430[] = {Value(function(w8616, "", 1, {}, 2))}; invoke(t118429, NM(56), SITE(78557), t118430, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_57198 = Value(function(w8617, "calm2", 1, {Value(u_57195), Value(dv3_57192)}, 2)); Value a2_57199 = ({ const Value t118432 = T5_57190; ({ const Value t118433[] = {x_57197, Value((-1.0)), ({ const Value t118434 = get(T5_57190, NM(4), SITE(78558)); ({ const Value t118435[] = {x_57197, Value(0.0)}; invoke(t118434, NM(54), SITE(78559), t118435, uint32_t(2)); }); }), Value(0.0), get(st4_57189, NM(1433), SITE(78560)), null, calm2_57198}; invoke(t118432, NM(241), SITE(78561), t118433, uint32_t(7)); }); });
if (!truthy(a2_57199)) {
return undefined;
}
if (truthy(({ const Value t118436 = regex(TX(6892), ""); ({ const Value t118437[] = {get(a2_57199, NM(164), SITE(78562))}; invoke(t118436, NM(231), SITE(78563), t118437, uint32_t(1)); }); }))) {
{
(void)({ const Value t118438 = l_57191; ({ const Value t118439[] = {({ const Value t118440 = l_57191; ({ const Value t118441[] = {a2_57199}; invoke(t118440, NM(383), SITE(78564), t118441, uint32_t(1)); }); }), Value(1.0)}; invoke(t118438, NM(344), SITE(78565), t118439, uint32_t(2)); }); });
return undefined;
}
}
Value b_57200 = ({ const Value t118442 = T5_57190; ({ const Value t118443[] = {add(x_57197, Value((dv3_57192 * tm_57196))), Value((-1.0)), ({ const Value t118444 = get(T5_57190, NM(4), SITE(78566)); ({ const Value t118445[] = {x_57197, Value(0.0)}; invoke(t118444, NM(54), SITE(78567), t118445, uint32_t(2)); }); }), Value(0.0), get(st4_57189, NM(1433), SITE(78568)), null, calm2_57198}; invoke(t118442, NM(241), SITE(78569), t118443, uint32_t(7)); }); });
if (truthy(({ const bool t118446 = !truthy(b_57200); t118446 ? Value(t118446) : get(b_57200, NM(755), SITE(78570)); }))) {
{
for (Walk t118447(listed({a2_57199, b_57200})); t118447.next();) { Value o_57206 = t118447.now();
if (truthy(o_57206)) {
(void)({ const Value t118448 = l_57191; ({ const Value t118449[] = {({ const Value t118450 = l_57191; ({ const Value t118451[] = {o_57206}; invoke(t118450, NM(383), SITE(78571), t118451, uint32_t(1)); }); }), Value(1.0)}; invoke(t118448, NM(344), SITE(78572), t118449, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t118452 = u_57195; set(a2_57199, NM(188), Value(t118452), SITE(78573)); t118452; });
(void)({ const double t118453 = (u_57195 + dv3_57192); set(b_57200, NM(188), Value(t118453), SITE(78574)); t118453; });
(void)({ const double t118454 = 1.0; set(b_57200, NM(549), Value(t118454), SITE(78575)); t118454; });
(void)({ const double t118455 = (1.0 - num(get(get(b_57200, NM(726), SITE(78576)), NM(265), SITE(78577)))); set(b_57200, NM(54), Value(t118455), SITE(78578)); t118455; });
(void)({ const double t118456 = 1.0; set(b_57200, NM(2811), Value(t118456), SITE(78579)); t118456; });
(void)({ const Value t118457 = made(SHAPE(1406), {a2_57199, b_57200, Value(dv3_57192), null, add(get(T5_57190, NM(154), SITE(78580)), Value(tm_57196)), Value(u_57195), Value((top3_57194 - dv3_57192))}); set(self, NM(1183), t118457, SITE(78581)); t118457; });
({ const Value t118458 = get(self, NM(1888), SITE(78582)); const Value t118460 = get(t118458, NM(123), SITE(78583)); const double t118461 = (num(t118460) + 1.0); set(t118458, NM(123), Value(t118461), SITE(78584)); t118461; });
(void)({ const Value t118464 = ({ const Value t118462 = self; ({ const Value t118463[] = {st4_57189, Value(2.2)}; invoke(t118462, NM(331), SITE(78585), t118463, uint32_t(2)); }); }); set(self, NM(1469), t118464, SITE(78586)); t118464; });
return undefined;
}
// function 30911
Value w8711(const Call& c) { (void)c;     Value __57713 = c[0]; Value i_57714 = c[1]; 
return Value((Jmod(num(i_57714), 3.0) < 2.0));
}
// do 30965
Value w8714(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside6_57750 = c.fn->held_()[0]; const Value H6_57751 = c.fn->held_()[1]; const Value how_57747 = c.fn->held_()[2]; const Value why_57748 = c.fn->held_()[3];  Value q2_57752 = c[0]; 
if (truthy(({ const Value t119717 = beside6_57750; !truthy(t119717) ? t119717 : Value(({ Value t119716 = get(q2_57752, NM(78), SITE(79825)); less(t119716, Value(({ Value t119715 = get(get(self, NM(562), SITE(79826)), NM(78), SITE(79827)); (num(t119715) - (num(({ Value t119714 = get(q2_57752, NM(59), SITE(79828)); add(t119714, get(get(self, NM(562), SITE(79829)), NM(59), SITE(79830))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t119718 = H6_57751; ({ const Value t119719[] = {q2_57752, ({ const Value t119720 = H6_57751; ({ const Value t119721[] = {how_57747}; invoke(t119720, NM(1361), SITE(79831), t119721, uint32_t(1)); }); }), why_57748}; invoke(t119718, NM(2753), SITE(79832), t119719, uint32_t(3)); }); });
(void)({ const double t119722 = Jmax(num(get(q2_57752, NM(225), SITE(79833))), 0.7); set(q2_57752, NM(225), Value(t119722), SITE(79834)); t119722; });
return undefined;
}
// near13 31615
Value f8767(Value o_58046, Value dir_58044, Value s2_58043) { Globals& G = *now_; 
return ({ const Value t120717 = ({ const bool t120715 = equal(get(o_58046, NM(145), SITE(80890)), dir_58044); !t120715 ? Value(t120715) : ({ const Value t120713 = G.FARM2_1157; ({ const Value t120714[] = {get(o_58046, NM(164), SITE(80891))}; invoke(t120713, NM(58), SITE(80892), t120714, uint32_t(1)); }); }); }); !truthy(t120717) ? t120717 : Value(({ double t120716 = std::fabs((num(get(o_58046, NM(78), SITE(80893))) - num(s2_58043))); (t120716 < G.APART2_1162); })); });
}
Value w8767(const Call& c) { (void)c; const Value dir_58044 = c.fn->held_()[0]; const Value s2_58043 = c.fn->held_()[1]; return Value(f8767(c[0], dir_58044, s2_58043)); }
// comes 31813
Value w8789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58160 = c[0]; Value secs2_58161 = c[1]; 
Value E2_58162 = add(({ Value t121044 = ({ const Value t121042 = self; ({ const Value t121043[] = {o_58160}; invoke(t121042, NM(2870), SITE(81195), t121043, uint32_t(1)); }); }); add(t121044, Value((num(get(o_58160, NM(59), SITE(81196))) / 2.0))); }), Value(10.0));
return ({ const Value t121045 = get(self, NM(204), SITE(81197)); ({ const Value t121046[] = {Value(function(w8790, "", 1, {o_58160, secs2_58161, E2_58162}, 2))}; invoke(t121045, NM(56), SITE(81198), t121046, uint32_t(1)); }); });
}
// aim 33188
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value t_58652 = c[0]; 
return made(SHAPE(1463), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t122716[] = {Value((num(t_58652) * 3.0))}; call(G.sin2_1192, undefined, t122716, uint32_t(1)); }))))});
}
// gun 33263
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value t_58705 = c[0]; 
return made(SHAPE(1450), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t122802[] = {Value((num(t_58705) * 60.0))}; call(G.sin2_1192, undefined, t122802, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t122803[] = {Value((num(t_58705) * 70.0))}; call(G.sin2_1192, undefined, t122803, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// overone 33266
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value t_58708 = c[0]; 
return made(SHAPE(1441), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t122806[] = {Value((num(t_58708) * 5.0))}; call(G.sin2_1192, undefined, t122806, uint32_t(1)); }))))), Value(0.47)}), G.E_1206, Value((-0.4))});
}
// cell 37384
Value w9036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_59065 = c[0]; Value side7_59066 = c[1]; 
return ({ const Value t123399[] = {({ Value t123400 = get(self, NM(121), SITE(83438)); element(t123400, (less(side7_59066, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_59065, Value(function(w9037, "", 0, {n3_59065, side7_59066, self}, 2))}; call(G.keep_1338, undefined, t123399, uint32_t(3)); });
}
// constructor 37830
Value w9104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_59310 = c[0]; Value spec2_59311 = c[1]; Value seed2_59312 = c[2]; 
(void)({ const Value t123909 = global(NM(51), SITE(83793)); ({ const Value t123910[] = {self, made(SHAPE(1496), {life_59310, spec2_59311, seed2_59312, f1001(spec2_59311, seed2_59312), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t123909, NM(454), SITE(83794), t123910, uint32_t(2)); }); });
return self;
}
// try_ 39450
Value f9229(Value V5_59899, double far7_59900, double back5_59901, Value tightest_59902, Value g_59859, Value i_59860, Value solid3_59894) { Globals& G = *now_; 
Value rec_59903 = Value(array()); Value q2_59904 = ({ Value t126091 = element(G.YARD_1348, V5_59899); Value t126092 = get(i_59860, NM(78), SITE(85386)); f997(g_59859, t126091, t126092, solid3_59894, Value(far7_59900), back5_59901, tightest_59902, rec_59903, Value(less(get(g_59859, NM(1000), SITE(85387)), Value(6.0), 1))); });
return (({ Value t126094 = get(q2_59904, NM(1004), SITE(85388)); equal(t126094, ({ 0.0; undefined; })); }) ? null : ({ Obj* t126093 = object(5); copyInto(t126093, q2_59904); t126093->put(NM(204), rec_59903); t126093->put(NM(534), V5_59899); t126093->put(NM(2543), tightest_59902); t126093->put(NM(653), Value(back5_59901)); Value{t126093}; }));
}
// function 44907
static Sleeper g9390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60382 = c[0]; 
Value a2_60383 = ({ const Value t128567 = S37_60382; ({ const Value t128568[] = {TX(1008), ({ const Value t128569 = S37_60382; ({ const Value t128570[] = {TX(13), TX(9)}; invoke(t128569, NM(1063), SITE(87210), t128570, uint32_t(2)); }); })}; invoke(t128567, NM(1064), SITE(87211), t128568, uint32_t(2)); }); });
(void)({ const Value t128571 = TX(354); set(a2_60383, NM(487), t128571, SITE(87212)); t128571; });
(void)({ const Value t128572 = TX(354); set(a2_60383, NM(144), t128572, SITE(87213)); t128572; });
(void)({ const Value t128575 = (truthy(({ const Value t128573 = S37_60382; ({ const Value t128574[] = {Value(0.5)}; invoke(t128573, NM(254), SITE(87214), t128574, uint32_t(1)); }); })) ? TX(1016) : ({ 0.0; undefined; })); set(a2_60383, NM(58), t128575, SITE(87215)); t128575; });
(void)({ const Value t128576 = S37_60382; ({ const Value t128577[] = {TX(1494), Value((-24.0)), a2_60383}; invoke(t128576, NM(1048), SITE(87216), t128577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128578 = a2_60383; ({ const Value t128579[] = {get(get(S37_60382, NM(1071), SITE(87217)), NM(1005), SITE(87218)), get(G.Z_1493, NM(367), SITE(87219)), made(SHAPE(263), {Value(true), Value(true)})}; invoke(t128578, NM(1062), SITE(87220), t128579, uint32_t(3)); }); })});
(void)({ const double t128580 = 0.0; set(a2_60383, NM(487), Value(t128580), SITE(87221)); t128580; });
(void)(co_await Each{({ const Value t128581 = a2_60383; ({ const Value t128582[] = {TX(1010), Value(2.6)}; invoke(t128581, NM(1066), SITE(87222), t128582, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128583 = a2_60383; invoke(t128583, NM(476), SITE(87223), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 45994
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_60544 = c[0]; 
Value X_60545 = (equal(Value(kindOf(at15_60544)), TX(1839)) ? at15_60544 : ({ Value t129318; t129318 = ({ const Value t129319 = at15_60544; if (t129319.none()) goto L129317; get(t129319, NM(7), SITE(87781)); }); L129317: t129318; }));
if ((!equal(X_60545, ({ 0.0; undefined; })) && less(({ const Value t129320[] = {Value((num(X_60545) - num(get(self, NM(7), SITE(87782)))))}; call(G.abs7_1532, undefined, t129320, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t129321 = (less(X_60545, get(self, NM(7), SITE(87783)), 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t129321), SITE(87784)); t129321; });
}
return self;
}
// function 46272
Value w9469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_60665 = c[0]; 
return ({ const Value t129708 = self; ({ const Value t129709[] = {g_60665}; invoke(t129708, NM(343), SITE(88103), t129709, uint32_t(1)); }); });
}
// home 46553
Value w9505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1799), SITE(88553)))) {
(void)({ const bool t130164 = true; set(get(self, NM(1799), SITE(88554)), NM(653), Value(t130164), SITE(88555)); t130164; });
}
return undefined;
}
// function 46822
Value w9565(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_60949 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_60951 = c.fn->held_()[2];  const Value t130690 = listOf(c[0]); Value zb_60972 = element(t130690, 0.0); Value a3_60973 = element(t130690, 1.0); Value b_60974 = element(t130690, 2.0); 
return Value((less(({ const Value t130691[] = {Value((num(zb_60972) - num(z0_60950->v)))}; call(G.abs7_1532, undefined, t130691, uint32_t(1)); }), Value(0.85), 0) && (less(x02_60949->v, a3_60973, 2) ? (({ Value t130692 = x02_60949->v; less(t130692, Value((num(a3_60973) - 1.0)), 1); }) && less(x12_60951, a3_60973, 1)) : (({ Value t130693 = x02_60949->v; less(t130693, add(b_60974, Value(1.0)), 0); }) && less(x12_60951, b_60974, 0)))));
}
// disc 46971
Value w9596(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value m3_61035 = c.fn->held_()[3]; const Value line9_61036 = c.fn->held_()[4]; const Value x_61033 = c.fn->held_()[5]; const Value d_61038 = c.fn->held_()[6]; const Value y_61034 = c.fn->held_()[7];  Value u_61055 = c[0]; Value v_61056 = c[1]; Value r_61057 = c[2]; Value col_61058 = c[3]; Value t130851 = c[4]; if (t130851.undef()) t130851 = Value(true); Value ink2_61059 = t130851; 
(void)({ const Value t130852 = c2_61037; invoke(t130852, NM(180), SITE(89185), nullptr, uint32_t(0)); });
(void)({ const Value t130853 = c2_61037; ({ const Value t130854[] = {f9591(u_61055, x_61033, m3_61035, d_61038), Value(f9592(v_61056, y_61034, m3_61035)), Value((num(r_61057) * num(m3_61035))), Value(0.0), Value(G.TAU20_1535)}; invoke(t130853, NM(196), SITE(89186), t130854, uint32_t(5)); }); });
(void)({ const Value t130855 = col_61058; set(c2_61037, NM(27), t130855, SITE(89187)); t130855; });
(void)({ const Value t130856 = c2_61037; invoke(t130856, NM(182), SITE(89188), nullptr, uint32_t(0)); });
if (truthy(ink2_61059)) {
{
(void)({ const Value t130857 = line9_61036; set(c2_61037, NM(179), t130857, SITE(89189)); t130857; });
(void)({ const double t130858 = 0.8; set(c2_61037, NM(183), Value(t130858), SITE(89190)); t130858; });
(void)({ const Value t130859 = c2_61037; invoke(t130859, NM(184), SITE(89191), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lounger 47114
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value K_61229 = c[0]; Value a2_61230 = c[1]; Value x_61231 = c[2]; Value y_61232 = c[3]; Value m3_61233 = c[4]; Value t_61234 = c[5]; Value line9_61235 = c[6]; 
Value P15_61236 = ({ const Value t131083[] = {K_61229, a2_61230, x_61231, y_61232, m3_61233, line9_61235}; call(G.pen2_1554, undefined, t131083, uint32_t(6)); }); Value q2_61237 = ({ const Value t131084[] = {({ const Value t131085 = get(a2_61230, NM(171), SITE(89287)); truthy(t131085) ? t131085 : TX(743); })}; call(t_61234, undefined, t131084, uint32_t(1)); });
(void)({ const Value t131086 = P15_61236; ({ const Value t131087[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_61237, Value(0.06)}; invoke(t131086, NM(49), SITE(89288), t131087, uint32_t(3)); }); });
(void)({ const Value t131088 = P15_61236; ({ const Value t131089[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_61237}; invoke(t131088, NM(49), SITE(89289), t131089, uint32_t(2)); }); });
(void)({ const Value t131090 = P15_61236; ({ const Value t131091[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_61237}; invoke(t131090, NM(49), SITE(89290), t131091, uint32_t(2)); }); });
return undefined;
}
// mug 49009
Value w9775(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1800;
}
// dirt2 49483
Value w9881(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62328 = c[0]; 
return Value(equal(get(({ const Value t133336 = self; ({ const Value t133337[] = {X_62328}; invoke(t133336, NM(122), SITE(90741), t133337, uint32_t(1)); }); }), NM(57), SITE(90742)), TX(29)));
}
// join 49672
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62492 = c[0]; Value b_62493 = c[1]; Value k_62494 = c[2]; 
Value h4_62495 = ({ const Value t133599[] = {Value((0.5 + ((0.5 * (num(a2_62492) - num(b_62493))) / num(k_62494))))}; call(G.clamp4_256, undefined, t133599, uint32_t(1)); });
return ({ Value t133601 = add(b_62493, Value(((num(a2_62492) - num(b_62493)) * num(h4_62495)))); add(t133601, Value(({ double t133600 = (num(k_62494) * num(h4_62495)); (t133600 * (1.0 - num(h4_62495))); }))); });
}
// function 50007
Value w9937(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62672 = c.fn->held_()[0]; const Value ph_62670 = c.fn->held_()[1]; const double cx_62676 = num(c.fn->held_()[2]); const double rx_62677 = num(c.fn->held_()[3]); const Value tilt2_62673 = c.fn->held_()[4]; const Value hi_62678 = c.fn->held_()[5]; const Value lo_62679 = c.fn->held_()[6]; const Value lay3_62674 = c.fn->held_()[7]; const bool cap4_62675 = truthy(c.fn->held_()[8]); const double off3_62680 = num(c.fn->held_()[9]);  Value x_62681 = c[0]; Value y_62682 = c[1]; 
Value m3_62683 = ({ const Value t133906[] = {add(Value((num(x_62681) * 0.13)), s2_62672), Value(({ double t133907 = (num(y_62682) * 0.22); (t133907 + (num(ph_62670) * 0.008)); }))}; call(G.fb_1632, undefined, t133906, uint32_t(2)); }); Value f3_62684 = ({ const Value t133908[] = {add(Value((num(x_62681) * 0.3)), s2_62672), Value(({ double t133909 = (num(y_62682) * 1.5); (t133909 + (num(ph_62670) * 0.01)); }))}; call(G.fb_1632, undefined, t133908, uint32_t(2)); }); Value fine_62685 = ({ const Value t133910[] = {add(Value((num(x_62681) * 0.8)), s2_62672), Value((num(y_62682) * 3.2))}; call(G.fb_1632, undefined, t133910, uint32_t(2)); });
double X_62686 = ((num(x_62681) - cx_62676) / rx_62677); double Y_62687 = ({ double t133912 = ({ double t133911 = (num(y_62682) - 0.42); (t133911 - (num(tilt2_62673) * (num(x_62681) - cx_62676))); }); (t133912 - (0.07 * num(m3_62683))); });
double w1_62688 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_62686), 1.9))), 0.75); double top3_62689 = ({ double t133913 = (num(hi_62678) * w1_62688); (t133913 + (0.012 * num(f3_62684))); }); double low9_62690 = ({ double t133914 = ((-num(lo_62679)) * w1_62688); (t133914 * (0.8 + (0.5 * num(m3_62683)))); }); double step4_62691 = (0.5 + (0.5 * std::sin((({ double t133915 = ((Y_62687 * num(lay3_62674)) * 6.28); (t133915 + (3.0 * num(m3_62683))); }) + ((1.2 * X_62686) * X_62686)))));
double a2_62692 = ({ double t133920 = ({ Value t133918 = ({ const Value t133916[] = {Value(Y_62687), Value(((low9_62690 - 0.075) - (0.05 * num(f3_62684)))), Value(((low9_62690 + 0.11) + (0.06 * step4_62691)))}; call(G.ease_259, undefined, t133916, uint32_t(3)); }); (num(t133918) * (1.0 - num(({ const Value t133917[] = {Value(Y_62687), Value((top3_62689 - 0.035)), Value((top3_62689 + 0.012))}; call(G.ease_259, undefined, t133917, uint32_t(3)); })))); }); (t133920 * num(({ const Value t133919[] = {Value(w1_62688), Value(0.02), Value(0.32)}; call(G.ease_259, undefined, t133919, uint32_t(3)); }))); }); Value t_62693 = ({ const Value t133921[] = {Value(((Y_62687 - low9_62690) / Jmax(0.02, (top3_62689 - low9_62690))))}; call(G.clamp4_256, undefined, t133921, uint32_t(1)); }); Value h4_62694 = Value(({ double t133923 = ((0.22 * std::sqrt(num(({ const Value t133922[] = {Value((num(t_62693) * (1.6 - num(t_62693))))}; call(G.clamp4_256, undefined, t133922, uint32_t(1)); })))) * w1_62688); (t133923 + ((0.012 * step4_62691) * (1.0 - num(t_62693)))); })); Value o_62695 = Value(({ double t133927 = ({ double t133926 = (0.62 * (1.0 - num(({ const Value t133924[] = {t_62693, Value(0.08), Value(0.72)}; call(G.ease_259, undefined, t133924, uint32_t(3)); })))); (t133926 + ((0.16 * (step4_62691 - 0.5)) * (1.0 - num(({ const Value t133925[] = {t_62693, Value(0.35), Value(0.85)}; call(G.ease_259, undefined, t133925, uint32_t(3)); }))))); }); (t133927 + (0.1 * num(fine_62685))); }));
if (cap4_62675) {
{
double X2_62696 = (((num(x_62681) - cx_62676) - off3_62680) / (rx_62677 * 0.62)); double w2_62697 = Jpow(Jmax(0.0, (1.0 - (X2_62696 * X2_62696))), 0.8); Value t2_62698 = ({ Value t133928 = add(hi_62678, Value((0.11 * w2_62697))); add(t133928, Value((0.01 * num(f3_62684)))); }); double l2_62699 = (num(add(hi_62678, Value(0.012))) - (0.05 * w2_62697)); double e_62700 = (({ double t133933 = ({ Value t133931 = ({ const Value t133929[] = {Value(Y_62687), Value((l2_62699 - 0.03)), Value((l2_62699 + 0.05))}; call(G.ease_259, undefined, t133929, uint32_t(3)); }); (num(t133931) * (1.0 - num(({ const Value t133930[] = {Value(Y_62687), Value((num(t2_62698) - 0.03)), add(t2_62698, Value(0.012))}; call(G.ease_259, undefined, t133930, uint32_t(3)); })))); }); (t133933 * num(({ const Value t133932[] = {Value(w2_62697), Value(0.03), Value(0.4)}; call(G.ease_259, undefined, t133932, uint32_t(3)); }))); }) * 0.9);
if ((e_62700 > 0.004)) {
{
(void)(a2_62692 = (1.0 - ((1.0 - a2_62692) * (1.0 - e_62700))));
(void)(h4_62694 = ({ const Value t133934[] = {h4_62694, Value((0.2 + (0.3 * (Y_62687 - l2_62699)))), Value(e_62700)}; call(G.mix3_257, undefined, t133934, uint32_t(3)); }));
(void)(o_62695 = ({ const Value t133935[] = {o_62695, Value((0.32 * (1.0 - num(({ const Value t133936[] = {Value(Y_62687), Value(l2_62699), t2_62698}; call(G.ease_259, undefined, t133936, uint32_t(3)); }))))), Value(e_62700)}; call(G.mix3_257, undefined, t133935, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1634 = Value(({ double t133937 = a2_62692; (t133937 * (0.96 + (0.1 * num(fine_62685)))); })));
(void)(G.H2_1635 = h4_62694);
(void)(G.O_1636 = ({ const Value t133938[] = {o_62695}; call(G.clamp4_256, undefined, t133938, uint32_t(1)); }));
return undefined;
}
// frac 50113
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62835 = c[0]; Value seed2_62836 = c[1]; Value ph_62837 = c[2]; 
Value r_62838 = ({ const Value t134093[] = {seed2_62836, Value(25.0)}; call(G.dice3_1638, undefined, t134093, uint32_t(2)); }); Value s2_62839 = ({ const Value t134094[] = {Value(0.0), Value(9.0)}; call(r_62838, undefined, t134094, uint32_t(2)); }); Value s22_62840 = ({ const Value t134095[] = {Value(0.0), Value(9.0)}; call(r_62838, undefined, t134095, uint32_t(2)); }); Value lean5_62841 = ({ const Value t134096[] = {Value(0.25), Value(0.6)}; call(r_62838, undefined, t134096, uint32_t(2)); });
return Value(function(w9949, "", 2, {lean5_62841, s2_62839, ph_62837, s22_62840, W9_62835}, 2));
}
// constructor 51476
Value w10009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t134853 = c[0]; if (t134853.undef()) t134853 = Value(object()); const Value t134854 = t134853; needObject(t134854); Value world_63223 = get(t134854, NM(150), SITE(91460)); Value t134855 = get(t134854, NM(2962), SITE(91461)); if (t134855.undef()) t134855 = Value(0.0); Value choice_63224 = t134855; Value t134856 = get(t134854, NM(1305), SITE(91462)); if (t134856.undef()) t134856 = get(global(NM(14), SITE(91463)), NM(1306), SITE(91464)); Value rnd5_63225 = t134856; Value t134857 = get(t134854, NM(942), SITE(91465)); if (t134857.undef()) t134857 = null; Value live3_63226 = t134857; Value t134858 = get(t134854, NM(2963), SITE(91466)); if (t134858.undef()) t134858 = Value(true); Value instant_63227 = t134858; Value t134859 = get(t134854, NM(125), SITE(91467)); if (t134859.undef()) t134859 = null; Value own9_63228 = t134859; 
(void)({ const Value t134861 = ({ Obj* t134860 = object(2); copyInto(t134860, G.OWN4_1700); copyInto(t134860, own9_63228); Value{t134860}; }); set(self, NM(125), t134861, SITE(91468)); t134861; });
(void)({ const Value t134863 = ({ Obj* t134862 = object(1); copyInto(t134862, get(self, NM(125), SITE(91469))); Value{t134862}; }); set(self, NM(2955), t134863, SITE(91470)); t134863; });
(void)({ const Value t134864 = listed({Value(0.0), Value(0.0)}); set(self, NM(2964), t134864, SITE(91471)); t134864; });
(void)({ const Value t134865 = world_63223; set(self, NM(150), t134865, SITE(91472)); t134865; });
(void)({ const Value t134866 = get(world_63223, NM(79), SITE(91473)); set(self, NM(79), t134866, SITE(91474)); t134866; });
(void)({ const Value t134867 = get(world_63223, NM(137), SITE(91475)); set(self, NM(137), t134867, SITE(91476)); t134867; });
(void)({ const Value t134868 = rnd5_63225; set(self, NM(1305), t134868, SITE(91477)); t134868; });
{
Value q2_63229 = get(get(self, NM(79), SITE(91478)), NM(1071), SITE(91479));
(void)({ const Value t134871 = (truthy(q2_63229) ? made(SHAPE(1608), {get(q2_63229, NM(65), SITE(91480)), get(q2_63229, NM(421), SITE(91481)), get(q2_63229, NM(1245), SITE(91482)), get(q2_63229, NM(1047), SITE(91483))}) : ({ const Value t134870 = ({ Value t134869 = G.PLACES3_1706; element(t134869, get(get(self, NM(79), SITE(91484)), NM(50), SITE(91485))); }); truthy(t134870) ? t134870 : get(G.PLACES3_1706, NM(717), SITE(91486)); })); set(self, NM(1071), t134871, SITE(91487)); t134871; });
}
(void)({ const Value t134872 = live3_63226; set(self, NM(942), t134872, SITE(91488)); t134872; });
(void)({ const bool t134873 = !!truthy(get(get(self, NM(79), SITE(91489)), NM(2966), SITE(91490))); set(self, NM(305), Value(t134873), SITE(91491)); t134873; });
(void)({ const Value t134874 = TX(3294); set(self, NM(577), t134874, SITE(91492)); t134874; });
(void)({ const Value t134875 = null; set(self, NM(1235), t134875, SITE(91493)); t134875; });
(void)({ const double t134876 = 1.0; set(self, NM(569), Value(t134876), SITE(91494)); t134876; });
(void)({ const double t134877 = 1.0; set(self, NM(189), Value(t134877), SITE(91495)); t134877; });
(void)({ const double t134878 = 0.0; set(self, NM(154), Value(t134878), SITE(91496)); t134878; });
(void)({ const double t134879 = 0.0; set(self, NM(526), Value(t134879), SITE(91497)); t134879; });
(void)({ const double t134880 = 0.0; set(self, NM(78), Value(t134880), SITE(91498)); t134880; });
(void)({ const double t134881 = 12.0; set(self, NM(153), Value(t134881), SITE(91499)); t134881; });
(void)({ const double t134882 = 0.0; set(self, NM(1173), Value(t134882), SITE(91500)); t134882; });
(void)({ const double t134883 = 0.0; set(self, NM(1090), Value(t134883), SITE(91501)); t134883; });
(void)({ const double t134884 = 0.0; set(self, NM(266), Value(t134884), SITE(91502)); t134884; });
(void)({ const Value t134885 = listed({Value(Jmod(num(get(self, NM(137), SITE(91503))), 6.0)), Value(Jmod(num(get(self, NM(137), SITE(91504))), 5.0))}); set(self, NM(71), t134885, SITE(91505)); t134885; });
(void)({ const Value t134886 = listed({Value(0.45), Value(0.35)}); set(self, NM(1451), t134886, SITE(91506)); t134886; });
(void)({ const double t134887 = 2.0; set(self, NM(1308), Value(t134887), SITE(91507)); t134887; });
(void)({ const double t134888 = 0.14; set(self, NM(1827), Value(t134888), SITE(91508)); t134888; });
(void)({ const double t134889 = 4.0; set(self, NM(362), Value(t134889), SITE(91509)); t134889; });
(void)({ const double t134890 = 0.0; set(self, NM(131), Value(t134890), SITE(91510)); t134890; });
(void)({ const double t134891 = 0.0; set(self, NM(2828), Value(t134891), SITE(91511)); t134891; });
(void)({ const double t134892 = 0.0; set(self, NM(2967), Value(t134892), SITE(91512)); t134892; });
(void)({ const bool t134893 = true; set(self, NM(2968), Value(t134893), SITE(91513)); t134893; });
(void)({ const double t134894 = 0.0; set(self, NM(2969), Value(t134894), SITE(91514)); t134894; });
(void)({ const double t134895 = 0.0; set(self, NM(2970), Value(t134895), SITE(91515)); t134895; });
(void)({ const Value t134896 = null; set(self, NM(2971), t134896, SITE(91516)); t134896; });
(void)({ const double t134897 = 4.0; set(self, NM(2972), Value(t134897), SITE(91517)); t134897; });
(void)({ const double t134898 = 0.0; set(self, NM(512), Value(t134898), SITE(91518)); t134898; });
(void)({ const double t134899 = 100000.0; set(self, NM(1023), Value(t134899), SITE(91519)); t134899; });
(void)({ const Value t134900 = Value(array()); set(self, NM(2973), t134900, SITE(91520)); t134900; });
(void)({ const Value t134901 = made(SHAPE(1609), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(392), t134901, SITE(91521)); t134901; });
(void)({ const Value t134902 = call(G.blank_1721, undefined, nullptr, uint32_t(0)); set(self, NM(1425), t134902, SITE(91522)); t134902; });
(void)({ const Value t134903 = call(G.blank_1721, undefined, nullptr, uint32_t(0)); set(self, NM(644), t134903, SITE(91523)); t134903; });
(void)({ const Value t134904 = construct(global(NM(423), SITE(91524)), nullptr, uint32_t(0)); set(self, NM(2975), t134904, SITE(91525)); t134904; });
(void)({ const Value t134905 = construct(global(NM(423), SITE(91526)), nullptr, uint32_t(0)); set(self, NM(2976), t134905, SITE(91527)); t134905; });
(void)({ const Value t134906 = construct(global(NM(423), SITE(91528)), nullptr, uint32_t(0)); set(self, NM(2977), t134906, SITE(91529)); t134906; });
(void)({ const bool t134907 = true; set(self, NM(2978), Value(t134907), SITE(91530)); t134907; });
(void)({ const Value t134908 = self; set(world_63223, NM(437), t134908, SITE(91531)); t134908; });
if (!truthy(get(self, NM(305), SITE(91532)))) {
(void)({ const Value t134909 = Value(function(w10010, "", 3, {self}, 2)); set(world_63223, NM(522), t134909, SITE(91533)); t134909; });
}
(void)({ const Value t134910 = instant_63227; set(self, NM(1313), t134910, SITE(91534)); t134910; });
(void)({ const Value t134911 = self; ({ const Value t134912[] = {choice_63224, instant_63227}; invoke(t134911, NM(477), SITE(91535), t134912, uint32_t(2)); }); });
return self;
}
// caliper 54372
Value w10241(const Call& c) { (void)c;     Value p_64959 = c[0]; Value x_64960 = c[1]; Value y_64961 = c[2]; Value t139082 = c[3]; if (t139082.undef()) t139082 = Value(0.5); Value rot_64962 = t139082; Value t139083 = c[4]; if (t139083.undef()) t139083 = TX(527); Value col_64963 = t139083; 
return ({ const Value t139084 = p_64959; ({ const Value t139085[] = {x_64960, y_64961, Value(function(w10242, "", 1, {col_64963}, 2)), rot_64962}; invoke(t139084, NM(458), SITE(94994), t139085, uint32_t(4)); }); });
}
// head2 54914
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value p_65164 = c[0]; Value s2_65165 = c[1]; Value f3_65166 = c[2]; Value d_65167 = c[3]; Value w_65168 = c[4]; 
(void)({ const Value t139817 = p_65164; ({ const Value t139818[] = {TX(7263), f3_65166}; invoke(t139817, NM(248), SITE(95390), t139818, uint32_t(2)); }); });
(void)({ const Value t139819 = p_65164; ({ const Value t139820[] = {TX(7264), w_65168, Value(0.0)}; invoke(t139819, NM(248), SITE(95391), t139820, uint32_t(3)); }); });
(void)({ const Value t139821 = p_65164; ({ const Value t139822[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1770, Value(0.0)}; invoke(t139821, NM(247), SITE(95392), t139822, uint32_t(6)); }); });
(void)({ const Value t139823 = p_65164; ({ const Value t139824[] = {(truthy(({ const bool t139825 = equal(get(s2_65165, NM(1777), SITE(95393)), TX(71)); t139825 ? Value(t139825) : get(s2_65165, NM(948), SITE(95394)); })) ? TX(7265) : TX(7266)), d_65167}; invoke(t139823, NM(248), SITE(95395), t139824, uint32_t(2)); }); });
if (truthy(({ const Value t139826 = get(s2_65165, NM(954), SITE(95396)); truthy(t139826) ? t139826 : get(s2_65165, NM(1777), SITE(95397)); }))) {
(void)({ const Value t139827 = p_65164; ({ const Value t139828[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1770, Value(0.0)}; invoke(t139827, NM(143), SITE(95398), t139828, uint32_t(5)); }); });
} else {
(void)({ const Value t139829 = p_65164; ({ const Value t139830[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1770, Value(0.009)}; invoke(t139829, NM(204), SITE(95399), t139830, uint32_t(3)); }); });
}
if (truthy(get(s2_65165, NM(3027), SITE(95400)))) {
(void)({ const Value t139831 = p_65164; ({ const Value t139832[] = {TX(7267), TX(7268), Value(0.0)}; invoke(t139831, NM(248), SITE(95401), t139832, uint32_t(3)); }); });
}
if (truthy(get(s2_65165, NM(2056), SITE(95402)))) {
(void)({ const Value t139833 = p_65164; ({ const Value t139834[] = {Value(0.17), Value((-0.045)), Value(function(w10301, "", 1, {}, 2)), Value(1.3)}; invoke(t139833, NM(458), SITE(95403), t139834, uint32_t(4)); }); });
}
if (truthy(get(s2_65165, NM(2358), SITE(95404)))) {
(void)({ const Value t139835 = p_65164; ({ const Value t139836[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_65167, Value(0.012)}; invoke(t139835, NM(204), SITE(95405), t139836, uint32_t(3)); }); });
}
return undefined;
}
// limitMag 57143
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65745 = c[0]; 
return Value(({ Value t140914 = ({ const Value t140912[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t140913[] = {get(L3_65745, NM(378), SITE(96034)), Value((-3.5)), Value((-17.0))}; call(G.ease_259, undefined, t140913, uint32_t(3)); })), 0.72))}; call(G.mix3_257, undefined, t140912, uint32_t(3)); }); (num(t140914) - (1.6 * num(get(L3_65745, NM(351), SITE(96035))))); }));
}
// scale 57946
Value w10499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_66069 = c[0]; 
if (!equal(f3_66069, get(self, NM(202), SITE(96594)))) {
{
(void)({ const Value t141698 = f3_66069; set(self, NM(202), t141698, SITE(96595)); t141698; });
for (Walk t141699(get(self, NM(775), SITE(96596))); t141699.next();) { Value r_66070 = t141699.now();
(void)({ const Value t141700 = get(r_66070, NM(141), SITE(96597)); ({ const Value t141701[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t141700, NM(182), SITE(96598), t141701, uint32_t(1)); }); });
}
}
}
return undefined;
}
// spotOf 58169
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value w_66252 = c[0]; Value s2_66253 = c[1]; Value t_66254 = c[2]; Value d_66255 = c[3]; Value el2_66256 = c[4]; Value here3_66257 = c[5]; 
Value a2_66258 = ({ Value t141956; t141956 = ({ const Value t141958 = get(({ const Value t141957[] = {w_66252}; call(G.heavenOf_1694, undefined, t141957, uint32_t(1)); }), NM(121), SITE(96716)); if (t141958.none()) goto L141955; get(t141958, NM(126), SITE(96717)); }); L141955: t141956; });
if (truthy(({ const Value t141960 = ({ const bool t141959 = !truthy(a2_66258); t141959 ? Value(t141959) : get(get(w_66252, NM(79), SITE(96718)), NM(996), SITE(96719)); }); truthy(t141960) ? t141960 : Value(less(el2_66256, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_66259 = ({ const Value t141961[] = {Value(({ const double t141964 = ({ Value t141962 = get(a2_66258, NM(690), SITE(96720)); Value t141963 = get(a2_66258, NM(196), SITE(96721)); Jmax(Jmax(num(t141962), num(t141963)), (0.8 * num(get(a2_66258, NM(1206), SITE(96722))))); }); truthy(t141964) ? t141964 : 0.0; }))}; call(G.clamp4_256, undefined, t141961, uint32_t(1)); }); double back5_66260 = ({ Value t141967 = ({ const Value t141965[] = {Value((-std::cos(num(d_66255)))), Value((-0.2)), Value(0.5)}; call(G.ease_259, undefined, t141965, uint32_t(3)); }); Jmax(Jmax(num(t141967), (0.85 * num(({ const Value t141966[] = {el2_66256, Value(26.0), Value(44.0)}; call(G.ease_259, undefined, t141966, uint32_t(3)); })))), 0.55); });
return Value(({ double t141976 = ({ double t141973 = ({ double t141969 = (num(dark5_66259) * back5_66260); (t141969 * num(({ const Value t141968[] = {el2_66256, Value(3.0), Value(10.0)}; call(G.ease_259, undefined, t141968, uint32_t(3)); }))); }); (t141973 * num(({ const Value t141970[] = {({ const Value t141971[] = {get(w_66252, NM(137), SITE(96723)), Value(884.0), Value(({ double t141972 = (num(s2_66253) / 7000.0); (t141972 + (num(t_66254) * 0.8)); }))}; call(G.noise_261, undefined, t141971, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_259, undefined, t141970, uint32_t(3)); }))); }); (t141976 * (1.0 - num(({ const Value t141974[] = {({ const Value t141975 = get(here3_66257, NM(134), SITE(96724)); truthy(t141975) ? t141975 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t141974, uint32_t(3)); })))); }));
}
// liveOf 58227
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value w_66271 = c[0]; 
return ({ const Value t142046[] = {w_66271}; call(G.landOf_2008, undefined, t142046, uint32_t(1)); });
}
// function 63376
Value w10584(const Call& c) { (void)c;     const Value t143081 = listOf(c[0]); Value x_66651 = element(t143081, 0.0); Value y_66652 = element(t143081, 1.0); 
return listed({x_66651, y_66652});
}
// function 63793
Value w10622(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66915 = c.fn->held_()[0]; const Value wide4_66916 = c.fn->held_()[1];  Value q2_66917 = c[0]; 
return ({ const Value t143766 = ({ const bool t143763 = equal(get(q2_66917, NM(57), SITE(97817)), TX(204)); !t143763 ? Value(t143763) : ({ Value t143762 = G.AIR5_2064; element(t143762, get(q2_66917, NM(116), SITE(97818))); }); }); !truthy(t143766) ? t143766 : Value(({ double t143765 = std::fabs((num(X_66915) - num(get(q2_66917, NM(78), SITE(97819))))); less(Value(t143765), add(({ Value t143764 = G.AIR5_2064; element(t143764, get(q2_66917, NM(116), SITE(97820))); }), wide4_66916), 0); })); });
}
// function 64796
Value w10744(const Call& c) { (void)c;     Value e_67403 = c[0]; 
return Value(less(get(e_67403, NM(358), SITE(98478)), Value(0.5), 1));
}
// skirack 65281
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_67694 = c[0]; Value q2_67695 = c[1]; Value T5_67696 = c[2]; 
if (!truthy(({ const Value t145453[] = {K_67694}; call(G.snowy3_2131, undefined, t145453, uint32_t(1)); }))) {
return undefined;
}
Value P15_67697 = f139(K_67694, T5_67696, undefined);
(void)({ const Value t145454 = P15_67697; ({ const Value t145455[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t145454, NM(276), SITE(98875), t145455, uint32_t(3)); }); });
{ double e_67698 = 0.0;
for (; (e_67698 < 11.0); (e_67698 = (e_67698 + 1.0))) {
(void)({ const Value t145457 = P15_67697; ({ const Value t145458[] = {listed({listed({listed({Value(((-2.7) + (e_67698 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_67698 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_67698 * 0.5))), Value(1.85)})})}), ({ Value t145459 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t145459, double(i32(e_67698) & i32(3.0))); }), Value(1.6)}; invoke(t145457, NM(276), SITE(98876), t145458, uint32_t(3)); }); });
} }
if (truthy(({ const Value t145460[] = {K_67694}; call(G.out4_2129, undefined, t145460, uint32_t(1)); }))) {
(void)({ const Value t145461[] = {K_67694, q2_67695, Value(4.0), made(SHAPE(1362), {Value((-1.0)), TX(954), Value(3.0), TX(6706)})}; call(G.one3_2132, undefined, t145461, uint32_t(4)); });
}
return undefined;
}
// area 65738
Value w10840(const Call& c) { (void)c;   const Value c2_67810 = c.fn->held_()[0]; const Value X_67811 = c.fn->held_()[1]; const Value Y_67812 = c.fn->held_()[2]; const Value ink2_67808 = c.fn->held_()[3]; const Value x_67805 = c.fn->held_()[4]; const Value m3_67807 = c.fn->held_()[5]; const Value dir_67809 = c.fn->held_()[6]; const Value y_67806 = c.fn->held_()[7];  Value l_67815 = c[0]; Value f3_67816 = c[1]; Value t145715 = c[2]; if (t145715.undef()) t145715 = Value(true); Value s2_67817 = t145715; 
(void)({ const Value t145716 = c2_67810; invoke(t145716, NM(180), SITE(99026), nullptr, uint32_t(0)); });
{ double i_67818 = 0.0;
for (; ({ double t145718 = i_67818; less(Value(t145718), lengthOf(l_67815, SITE(99027)), 0); }); (i_67818 = (i_67818 + 1.0))) {
(void)({ const Value t145719 = c2_67810; const Value t145720 = element(t145719, (truthy(i_67818) ? TX(116) : TX(117))); ({ const Value t145721[] = {f10838(element(element(l_67815, i_67818), 0.0), x_67805, m3_67807, dir_67809), Value(f10839(element(element(l_67815, i_67818), 1.0), y_67806, m3_67807))}; call(t145720, t145719, t145721, uint32_t(2)); }); });
} }
(void)({ const Value t145722 = c2_67810; invoke(t145722, NM(185), SITE(99028), nullptr, uint32_t(0)); });
(void)({ const Value t145723 = f3_67816; set(c2_67810, NM(27), t145723, SITE(99029)); t145723; });
(void)({ const Value t145724 = c2_67810; invoke(t145724, NM(182), SITE(99030), nullptr, uint32_t(0)); });
if (truthy(s2_67817)) {
{
(void)({ const Value t145725 = ink2_67808; set(c2_67810, NM(179), t145725, SITE(99031)); t145725; });
(void)({ const Value t145726 = c2_67810; invoke(t145726, NM(184), SITE(99032), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rider4 66929
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_68363 = c[0]; Value X_68364 = c[1]; Value z_68365 = c[2]; Value dir_68366 = c[3]; Value seed2_68367 = c[4]; Value walk6_68368 = c[5]; 
double m3_68369 = ({ Value t147384 = get(K_68363, NM(202), SITE(100017)); (num(t147384) / num(add(z_68365, get(K_68363, NM(314), SITE(100018))))); }); Value x_68370 = ({ const Value t147385 = K_68363; ({ const Value t147386[] = {X_68364, z_68365}; invoke(t147385, NM(323), SITE(100019), t147386, uint32_t(2)); }); }); Value y_68371 = ({ const Value t147387 = K_68363; ({ const Value t147388[] = {({ const Value t147389 = get(K_68363, NM(79), SITE(100020)); ({ const Value t147390[] = {X_68364, z_68365}; invoke(t147389, NM(54), SITE(100021), t147390, uint32_t(2)); }); }), z_68365}; invoke(t147387, NM(324), SITE(100022), t147388, uint32_t(2)); }); }); Value P15_68372 = ({ const Value t147391[] = {K_68363, x_68370, y_68371, Value(m3_68369), ({ const Value t147392 = K_68363; ({ const Value t147393[] = {get(K_68363, NM(49), SITE(100023)), Value(0.85)}; invoke(t147392, NM(263), SITE(100024), t147393, uint32_t(2)); }); }), dir_68366}; call(G.pen4_2165, undefined, t147391, uint32_t(6)); }); Value o_68373 = ({ const Value t147394 = K_68363; ({ const Value t147395[] = {seed2_68367}; invoke(t147394, NM(379), SITE(100025), t147395, uint32_t(1)); }); }); double bob_68375 = (equal(walk6_68368, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_68368) * 2.0)))); const Value t147396 = K_68363; needObject(t147396); Value c2_68376 = get(t147396, NM(160), SITE(100026));
(void)({ const Value t147397 = K_68363; ({ const Value t147398[] = {TX(2021), X_68364, z_68365, made(SHAPE(481), {dir_68366, walk6_68368, Value(((equal(walk6_68368, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_68363, NM(154), SITE(100027))) * 0.13)), seed2_68367))) > 0.3)) ? 1.0 : 0.0)), ({ Value t147399 = listed({TX(7590), TX(771), TX(7591), TX(7592)}); element(t147399, Jmod(num(seed2_68367), 4.0)); }), TX(7593), add(Value((num(get(K_68363, NM(154), SITE(100028))) * 1.4)), seed2_68367)})}; invoke(t147397, NM(1087), SITE(100029), t147398, uint32_t(4)); }); });
(void)({ const Value t147400 = TX(91); set(c2_68376, NM(178), t147400, SITE(100030)); t147400; });
Value leg3_68377 = listed({listed({Value(0.02), Value((1.66 + bob_68375))}), listed({Value(0.26), Value((1.22 + bob_68375))}), listed({Value(0.14), Value((0.82 + bob_68375))}), listed({Value(0.3), Value((0.8 + bob_68375))})}); double w_68378 = Jmax(1.3, (0.15 * m3_68369));
(void)({ const Value t147401 = P15_68372; ({ const Value t147402[] = {listed({leg3_68377}), ({ const Value t147403 = K_68363; ({ const Value t147404[] = {get(K_68363, NM(49), SITE(100031)), Value(0.8)}; invoke(t147403, NM(263), SITE(100032), t147404, uint32_t(2)); }); }), Value((w_68378 + 1.4))}; invoke(t147401, NM(276), SITE(100033), t147402, uint32_t(3)); }); });
(void)({ const Value t147405 = P15_68372; ({ const Value t147406[] = {listed({leg3_68377}), f10931(get(o_68373, NM(98), SITE(100034)), K_68363, z_68365), Value(w_68378)}; invoke(t147405, NM(276), SITE(100035), t147406, uint32_t(3)); }); });
(void)({ const Value t147407 = P15_68372; ({ const Value t147408[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_68375))}), listed({Value(0.03), Value((2.2 + bob_68375))})})}), f10931(get(o_68373, NM(92), SITE(100036)), K_68363, z_68365), Value(Jmax(2.0, (0.26 * m3_68369)))}; invoke(t147407, NM(276), SITE(100037), t147408, uint32_t(3)); }); });
(void)({ const Value t147409 = P15_68372; ({ const Value t147410[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_68375))}), listed({Value(0.2), Value((1.86 + bob_68375))}), listed({Value(0.46), Value((1.84 + bob_68375))})})}), f10931(get(o_68373, NM(92), SITE(100038)), K_68363, z_68365), Value(Jmax(1.1, (0.1 * m3_68369)))}; invoke(t147409, NM(276), SITE(100039), t147410, uint32_t(3)); }); });
(void)({ const Value t147411 = P15_68372; ({ const Value t147412[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_68375))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t147413 = K_68363; ({ const Value t147414[] = {get(K_68363, NM(49), SITE(100040)), Value(0.6)}; invoke(t147413, NM(263), SITE(100041), t147414, uint32_t(2)); }); }), Value(0.7)}; invoke(t147411, NM(276), SITE(100042), t147412, uint32_t(3)); }); });
(void)({ const Value t147415 = P15_68372; ({ const Value t147416[] = {Value(0.05), Value((2.4 + bob_68375)), Value(0.125), f10931(get(o_68373, NM(90), SITE(100043)), K_68363, z_68365)}; invoke(t147415, NM(262), SITE(100044), t147416, uint32_t(4)); }); });
(void)({ const Value t147417 = P15_68372; ({ const Value t147418[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_68375))}), listed({Value((-0.08)), Value((2.47 + bob_68375))}), listed({Value((-0.06)), Value((2.66 + bob_68375))}), listed({Value(0.14), Value((2.66 + bob_68375))}), listed({Value(0.17), Value((2.47 + bob_68375))}), listed({Value(0.32), Value((2.45 + bob_68375))}), listed({Value(0.3), Value((2.42 + bob_68375))}), listed({Value((-0.18)), Value((2.42 + bob_68375))})}), f10931(({ Value t147419 = G.HATS2_2203; element(t147419, Jmod(num(seed2_68367), 4.0)); }), K_68363, z_68365), Value((m3_68369 > 6.0))}; invoke(t147417, NM(275), SITE(100045), t147418, uint32_t(3)); }); });
(void)({ const Value t147420 = TX(320); set(c2_68376, NM(178), t147420, SITE(100046)); t147420; });
return undefined;
}
// sweptShop 67445
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_68668 = c[0]; Value i_68669 = c[1]; Value B13_68670 = c[2]; Value T5_68671 = c[3]; 
Value P15_68672 = ({ const Value t148202[] = {K_68668, ({ const Value t148203 = B13_68670; ({ const Value t148204[] = {Value(0.0)}; invoke(t148203, NM(114), SITE(100592), t148204, uint32_t(1)); }); }), ({ const Value t148205 = B13_68670; ({ const Value t148206[] = {Value(0.0)}; invoke(t148205, NM(271), SITE(100593), t148206, uint32_t(1)); }); }), get(B13_68670, NM(265), SITE(100594)), get(T5_68671, NM(269), SITE(100595))}; call(G.pen4_2165, undefined, t148202, uint32_t(5)); }); const Value t148207 = K_68668; needObject(t148207); Value c2_68674 = get(t148207, NM(160), SITE(100596)); Value L3_68675 = get(t148207, NM(192), SITE(100597)); Value n3_68676 = ({ const Value t148208 = get(i_68669, NM(65), SITE(100598)); truthy(t148208) ? t148208 : TX(5024); });
(void)({ const double t148209 = 1.0; set(c2_68674, NM(183), Value(t148209), SITE(100599)); t148209; });
(void)({ const Value t148210 = P15_68672; ({ const Value t148211[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f10985(listed({Value(232.0), Value(224.0), Value(204.0)}), K_68668, T5_68671)}; invoke(t148210, NM(113), SITE(100600), t148211, uint32_t(5)); }); });
(void)({ const Value t148212 = T5_68671; ({ const Value t148213[] = {B13_68670}; invoke(t148212, NM(446), SITE(100601), t148213, uint32_t(1)); }); });
(void)({ const Value t148214 = P15_68672; ({ const Value t148215[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f10985(listed({Value(239.0), Value(232.0), Value(216.0)}), K_68668, T5_68671)}; invoke(t148214, NM(113), SITE(100602), t148215, uint32_t(5)); }); });
(void)({ const Value t148216 = P15_68672; ({ const Value t148217[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t148218 = K_68668; ({ const Value t148219[] = {({ const Value t148220 = K_68668; ({ const Value t148221[] = {({ const Value t148222 = T5_68671; ({ const Value t148223[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t148222, NM(794), SITE(100603), t148223, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L3_68675, NM(224), SITE(100604)))))}; invoke(t148220, NM(264), SITE(100605), t148221, uint32_t(3)); }); })}; invoke(t148218, NM(263), SITE(100606), t148219, uint32_t(1)); }); }), Value(false)}; invoke(t148216, NM(113), SITE(100607), t148217, uint32_t(6)); }); });
double size2_68677 = Jmin(0.74, (15.0 / num(lengthOf(n3_68676, SITE(100608)))));
if (less(get(L3_68675, NM(224), SITE(100609)), Value(0.25), 1)) {
(void)({ const Value t148224[] = {K_68668, P15_68672, n3_68676, Value((-1.7)), Value(3.86), Value(size2_68677), get(G.NEON2_2162, NM(1042), SITE(100610)), ({ const Value t148225[] = {K_68668, get(i_68669, NM(137), SITE(100611))}; call(G.flick_2169, undefined, t148225, uint32_t(2)); })}; call(G.neonText_2168, undefined, t148224, uint32_t(8)); });
} else {
(void)({ const Value t148226 = P15_68672; ({ const Value t148227[] = {n3_68676, Value((-1.7)), Value(3.86), Value(size2_68677), f10985(listed({Value(128.0), Value(50.0), Value(36.0)}), K_68668, T5_68671)}; invoke(t148226, NM(39), SITE(100612), t148227, uint32_t(5)); }); });
}
(void)({ const Value t148228 = P15_68672; ({ const Value t148229[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f10985(listed({Value(222.0), Value(226.0), Value(226.0)}), K_68668, T5_68671)}; invoke(t148228, NM(113), SITE(100613), t148229, uint32_t(5)); }); });
(void)({ const Value t148230 = P15_68672; ({ const Value t148231[] = {TX(6946), Value(8.95), Value(0.6), Value(0.56), ({ const Value t148232 = K_68668; ({ const Value t148233[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t148232, NM(263), SITE(100614), t148233, uint32_t(2)); }); })}; invoke(t148230, NM(39), SITE(100615), t148231, uint32_t(5)); }); });
(void)({ const Value t148234 = P15_68672; ({ const Value t148235[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10985(listed({Value(176.0), Value(56.0), Value(46.0)}), K_68668, T5_68671)}; invoke(t148234, NM(113), SITE(100616), t148235, uint32_t(5)); }); });
(void)({ const Value t148236 = P15_68672; ({ const Value t148237[] = {TX(7659), Value(10.35), Value(1.2), Value(0.38), ({ const Value t148238 = K_68668; ({ const Value t148239[] = {G.WHITE10_2158, Value(0.9)}; invoke(t148238, NM(263), SITE(100617), t148239, uint32_t(2)); }); })}; invoke(t148236, NM(39), SITE(100618), t148237, uint32_t(5)); }); });
return undefined;
}
// shop 67473
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_68685 = c[0]; Value i_68686 = c[1]; Value B13_68687 = c[2]; Value T5_68688 = c[3]; 
if (equal(({ const Value t148247[] = {TX(35), i_68686}; call(G.kindOf_641, undefined, t148247, uint32_t(2)); }), TX(145))) {
{
(void)({ const Value t148248[] = {K_68685, i_68686, B13_68687, T5_68688}; call(G.sweptShop_2218, undefined, t148248, uint32_t(4)); });
return undefined;
}
}
Value P15_68689 = ({ const Value t148249[] = {K_68685, ({ const Value t148250 = B13_68687; ({ const Value t148251[] = {Value(0.0)}; invoke(t148250, NM(114), SITE(100621), t148251, uint32_t(1)); }); }), ({ const Value t148252 = B13_68687; ({ const Value t148253[] = {Value(0.0)}; invoke(t148252, NM(271), SITE(100622), t148253, uint32_t(1)); }); }), get(B13_68687, NM(265), SITE(100623)), get(T5_68688, NM(269), SITE(100624))}; call(G.pen4_2165, undefined, t148249, uint32_t(5)); }); Value acc_68692 = ({ const Value t148254 = K_68685; ({ const Value t148255[] = {({ const Value t148256 = T5_68688; ({ const Value t148257[] = {get(T5_68688, NM(1011), SITE(100625))}; invoke(t148256, NM(794), SITE(100626), t148257, uint32_t(1)); }); })}; invoke(t148254, NM(263), SITE(100627), t148255, uint32_t(1)); }); }); const Value t148258 = K_68685; needObject(t148258); Value c2_68693 = get(t148258, NM(160), SITE(100628)); Value L3_68694 = get(t148258, NM(192), SITE(100629));
(void)({ const double t148259 = 1.0; set(c2_68693, NM(183), Value(t148259), SITE(100630)); t148259; });
(void)({ const Value t148260 = P15_68689; ({ const Value t148261[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10991(listed({Value(214.0), Value(194.0), Value(160.0)}), K_68685, T5_68688)}; invoke(t148260, NM(113), SITE(100631), t148261, uint32_t(5)); }); });
(void)({ const Value t148262 = P15_68689; ({ const Value t148263[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10991(listed({Value(164.0), Value(82.0), Value(60.0)}), K_68685, T5_68688)}; invoke(t148262, NM(113), SITE(100632), t148263, uint32_t(5)); }); });
(void)({ const Value t148264 = P15_68689; ({ const Value t148265[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10991(listed({Value(70.0), Value(44.0), Value(38.0)}), K_68685, T5_68688)}; invoke(t148264, NM(113), SITE(100633), t148265, uint32_t(5)); }); });
(void)({ const Value t148266[] = {K_68685, P15_68689, ({ const Value t148267 = get(i_68686, NM(65), SITE(100634)); truthy(t148267) ? t148267 : TX(5024); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t148268 = get(i_68686, NM(65), SITE(100635)); truthy(t148268) ? t148268 : TX(5024); }), SITE(100636)))))), get(G.NEON2_2162, NM(1042), SITE(100637)), ({ const Value t148269[] = {K_68685, get(i_68686, NM(137), SITE(100638))}; call(G.flick_2169, undefined, t148269, uint32_t(2)); })}; call(G.neonText_2168, undefined, t148266, uint32_t(8)); });
(void)({ const Value t148270 = T5_68688; ({ const Value t148271[] = {B13_68687}; invoke(t148270, NM(446), SITE(100639), t148271, uint32_t(1)); }); });
(void)({ const Value t148272 = P15_68689; ({ const Value t148273[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10991(listed({Value(132.0), Value(98.0), Value(76.0)}), K_68685, T5_68688)}; invoke(t148272, NM(275), SITE(100640), t148273, uint32_t(2)); }); });
(void)({ const Value t148274 = P15_68689; ({ const Value t148275[] = {({ const Value t148276 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t148277[] = {Value(function(w10992, "", 1, {}, 2))}; invoke(t148276, NM(16), SITE(100641), t148277, uint32_t(1)); }); }), f10991(listed({Value(140.0), Value(108.0), Value(84.0)}), K_68685, T5_68688), Value(Jmax(1.5, (0.14 * num(get(B13_68687, NM(265), SITE(100642))))))}; invoke(t148274, NM(276), SITE(100643), t148275, uint32_t(3)); }); });
(void)({ const Value t148278 = P15_68689; ({ const Value t148279[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10991(listed({Value(140.0), Value(112.0), Value(86.0)}), K_68685, T5_68688)}; invoke(t148278, NM(113), SITE(100644), t148279, uint32_t(5)); }); });
(void)({ const Value t148280 = P15_68689; ({ const Value t148281[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10991(listed({Value(222.0), Value(226.0), Value(226.0)}), K_68685, T5_68688)}; invoke(t148280, NM(113), SITE(100645), t148281, uint32_t(5)); }); });
(void)({ const Value t148282 = P15_68689; ({ const Value t148283[] = {TX(6946), Value(7.15), Value(0.8), Value(0.56), ({ const Value t148284 = K_68685; ({ const Value t148285[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t148284, NM(263), SITE(100646), t148285, uint32_t(2)); }); })}; invoke(t148282, NM(39), SITE(100647), t148283, uint32_t(5)); }); });
(void)({ const Value t148286 = P15_68689; ({ const Value t148287[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10991(listed({Value(176.0), Value(56.0), Value(46.0)}), K_68685, T5_68688)}; invoke(t148286, NM(113), SITE(100648), t148287, uint32_t(5)); }); });
(void)({ const Value t148288 = P15_68689; ({ const Value t148289[] = {TX(7659), Value(10.35), Value(1.2), Value(0.38), ({ const Value t148290 = K_68685; ({ const Value t148291[] = {G.WHITE10_2158, Value(0.9)}; invoke(t148290, NM(263), SITE(100649), t148291, uint32_t(2)); }); })}; invoke(t148288, NM(39), SITE(100650), t148289, uint32_t(5)); }); });
Value Q6_68695 = ({ Obj* t148292 = object(2); copyInto(t148292, P15_68689); t148292->put(NM(271), Value(function(w10993, "Y", 1, {P15_68689}, 2))); Value{t148292}; });
if (less(f10990(3.0, i_68686), Value(0.75), 0)) {
(void)({ const Value t148293[] = {K_68685, ({ Obj* t148294 = object(3); copyInto(t148294, Q6_68695); t148294->put(NM(276), get(P15_68689, NM(276), SITE(100651))); t148294->put(NM(275), get(P15_68689, NM(275), SITE(100652))); Value{t148294}; }), Value((-6.2)), Value(double(i32(num(get(i_68686, NM(137), SITE(100653)))) & i32(63.0)))}; call(G.sleeper_2206, undefined, t148293, uint32_t(4)); });
}
(void)({ const Value t148295[] = {K_68685, P15_68689, Value(1.9), get(i_68686, NM(137), SITE(100654))}; call(G.lyingDog_2207, undefined, t148295, uint32_t(4)); });
(void)({ const Value t148296 = P15_68689; ({ const Value t148297[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10991(listed({Value(101.0), Value(119.0), Value(80.0)}), K_68685, T5_68688), Value(Jmax(2.4, (0.3 * num(get(B13_68687, NM(265), SITE(100655))))))}; invoke(t148296, NM(276), SITE(100656), t148297, uint32_t(3)); }); });
if (less(get(L3_68694, NM(224), SITE(100657)), Value(0.01), 1)) {
{
(void)({ const Value t148300 = ({ const Value t148298 = K_68685; ({ const Value t148299[] = {G.WARM11_2159, Value((0.12 * num(get(L3_68694, NM(224), SITE(100658)))))}; invoke(t148298, NM(263), SITE(100659), t148299, uint32_t(2)); }); }); set(c2_68693, NM(27), t148300, SITE(100660)); t148300; });
(void)({ const Value t148301 = c2_68693; ({ const Value t148302[] = {({ const Value t148303 = P15_68689; ({ const Value t148304[] = {Value((-8.0))}; invoke(t148303, NM(114), SITE(100661), t148304, uint32_t(1)); }); }), ({ const Value t148305 = P15_68689; ({ const Value t148306[] = {Value(2.7)}; invoke(t148305, NM(271), SITE(100662), t148306, uint32_t(1)); }); }), Value((17.0 * num(get(B13_68687, NM(265), SITE(100663))))), Value((2.7 * num(get(B13_68687, NM(265), SITE(100664)))))}; invoke(t148301, NM(46), SITE(100665), t148302, uint32_t(4)); }); });
}
}
return undefined;
}
// warm9 69182
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value e_69106 = c[0]; 
return ({ const Value t148917 = ({ const Value t148916[] = {e_69106}; call(G.dry2_2302, undefined, t148916, uint32_t(1)); }); !truthy(t148917) ? t148917 : Value(less(get(get(e_69106, NM(151), SITE(100971)), NM(135), SITE(100972)), Value(14.0), 1)); });
}
// rockpile 69584
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value K_69318 = c[0]; Value i_69319 = c[1]; Value T5_69320 = c[2]; 
Value P15_69321 = ({ const Value t149316[] = {K_69318, T5_69320, made(SHAPE(850), {Value(Jmax(1.0, ((1.5 / num(get(T5_69320, NM(265), SITE(101198)))) * 0.7)))})}; call(G.kit3_2317, undefined, t149316, uint32_t(3)); }); Value s2_69322 = get(i_69319, NM(137), SITE(101199)); Value l_69323 = Value(array());
{ double e_69324 = 0.0;
for (; (e_69324 < 15.0); (e_69324 = (e_69324 + 1.0))) {
{
double u_69325 = ((num(({ const Value t149318[] = {s2_69322, Value(e_69324)}; call(G.hash_260, undefined, t149318, uint32_t(2)); })) * 2.0) - 1.0); double v_69326 = Jpow(num(({ const Value t149319[] = {s2_69322, Value(e_69324), Value(1.0)}; call(G.hash_260, undefined, t149319, uint32_t(3)); })), 1.3); double w_69327 = (4.0 + (6.0 * num(({ const Value t149320[] = {s2_69322, Value(e_69324), Value(2.0)}; call(G.hash_260, undefined, t149320, uint32_t(3)); }))));
(void)({ const Value t149321 = l_69323; ({ const Value t149322[] = {listed({Value(((u_69325 * 20.0) * (1.0 - (0.5 * v_69326)))), Value((((v_69326 * 12.0) * (1.0 - (0.5 * std::fabs(u_69325)))) - 1.4)), Value(w_69327), Value((w_69327 * (0.6 + (0.35 * num(({ const Value t149323[] = {s2_69322, Value(e_69324), Value(3.0)}; call(G.hash_260, undefined, t149323, uint32_t(3)); })))))), Value(e_69324)})}; invoke(t149321, NM(2), SITE(101200), t149322, uint32_t(1)); }); });
}
} }
(void)({ const Value t149324 = l_69323; ({ const Value t149325[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t149324, NM(2), SITE(101201), t149325, uint32_t(4)); }); });
(void)({ const Value t149326 = l_69323; ({ const Value t149327[] = {Value(function(w11151, "", 2, {}, 2))}; invoke(t149326, NM(68), SITE(101202), t149327, uint32_t(1)); }); });
(void)({ const Value t149328 = l_69323; ({ const Value t149329[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t149328, NM(2), SITE(101203), t149329, uint32_t(1)); }); });
{ double n3_69330 = 0.0;
for (; ({ double t149331 = n3_69330; less(Value(t149331), lengthOf(l_69323, SITE(101204)), 0); }); (n3_69330 = (n3_69330 + 1.0))) {
{
Value q2_69331 = element(l_69323, n3_69330);
double top3_69332 = (-1.4);
{ double k_69333 = 0.0;
for (; ({ double t149333 = k_69333; (t149333 < n3_69330); }); (k_69333 = (k_69333 + 1.0))) {
{
Value o_69334 = element(l_69323, k_69333);
if (({ double t149336 = std::fabs(({ Value t149334 = element(o_69334, 0.0); (num(t149334) - num(element(q2_69331, 0.0))); })); (t149336 < (num(({ Value t149335 = element(o_69334, 2.0); add(t149335, element(q2_69331, 2.0)); })) * 0.2)); })) {
(void)(top3_69332 = ({ double t149338 = top3_69332; Jmax(t149338, num(({ Value t149337 = element(o_69334, 1.0); add(t149337, Value((num(element(o_69334, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t149340 = ({ Value t149339 = element(q2_69331, 1.0); Jmin(num(t149339), top3_69332); }); put(q2_69331, Value(1.0), Value(t149340)); t149340; });
}
} }
(void)({ const Value t149341 = l_69323; ({ const Value t149342[] = {Value(function(w11152, "", 2, {}, 2))}; invoke(t149341, NM(68), SITE(101205), t149342, uint32_t(1)); }); });
for (Walk t149343(l_69323); t149343.next();) { const Value t149344 = listOf(t149343.now()); Value a2_69337 = element(t149344, 0.0); Value b_69338 = element(t149344, 1.0); Value w_69339 = element(t149344, 2.0); Value h4_69340 = element(t149344, 3.0); Value e_69341 = element(t149344, 4.0);
(void)({ const Value t149345[] = {K_69318, P15_69321, a2_69337, b_69338, w_69339, h4_69340, add(s2_69322, Value((num(e_69341) * 11.0))), ({ Value t149346 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t149346, Jmod(num(e_69341), 3.0)); })}; call(G.block3_2328, undefined, t149345, uint32_t(8)); });
}
return undefined;
}
// ropeteam 71114
Value w11307(const Call& c) { Globals& G = *now_; (void)c;     Value K_70295 = c[0]; Value q2_70296 = c[1]; Value T5_70297 = c[2]; 
Value P15_70298 = f139(K_70295, T5_70297, undefined);
(void)({ const Value t152031 = P15_70298; ({ const Value t152032[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t152031, NM(275), SITE(102891), t152032, uint32_t(2)); }); });
(void)({ const Value t152033 = P15_70298; ({ const Value t152034[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t152033, NM(280), SITE(102892), t152034, uint32_t(2)); }); });
(void)({ const Value t152035 = P15_70298; ({ const Value t152036[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t152035, NM(276), SITE(102893), t152036, uint32_t(3)); }); });
double b_70299 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t152037 = (num(get(K_70295, NM(154), SITE(102894))) * 0.1); add(Value(t152037), get(q2_70296, NM(141), SITE(102895))); })))))));
(void)({ const Value t152038 = P15_70298; ({ const Value t152039[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_70299 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t152038, NM(276), SITE(102896), t152039, uint32_t(3)); }); });
(void)({ const Value t152040[] = {K_70295, get(q2_70296, NM(139), SITE(102897)), ({ const Value t152041 = P15_70298; ({ const Value t152042[] = {Value((-1.6))}; invoke(t152041, NM(114), SITE(102898), t152042, uint32_t(1)); }); }), ({ const Value t152043 = P15_70298; ({ const Value t152044[] = {Value((b_70299 - 0.85))}; invoke(t152043, NM(271), SITE(102899), t152044, uint32_t(1)); }); }), Value(((num(get(q2_70296, NM(141), SITE(102900))) * 3.0) + 9.0)), made(SHAPE(1721), {Value(1.0), TX(7938), TX(7939), Value(4.0), TX(7940), made(SHAPE(1451), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_70295, NM(154), SITE(102901))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2344, undefined, t152040, uint32_t(6)); });
(void)({ const Value t152045[] = {K_70295, q2_70296, Value((-3.8)), made(SHAPE(1349), {TX(951), Value(1.0), Value(4.0), TX(2206)})}; call(G.one4_2343, undefined, t152045, uint32_t(4)); });
(void)({ const Value t152046[] = {K_70295, q2_70296, Value(5.8), made(SHAPE(4), {TX(1197), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152046, uint32_t(5)); });
return undefined;
}
// newlyweds 71307
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_70415 = c[0]; Value q2_70416 = c[1]; Value T5_70417 = c[2]; 
if (less(get(get(K_70415, NM(151), SITE(103041)), NM(134), SITE(103042)), Value(0.4), 1)) {
return undefined;
}
Value P15_70418 = f139(K_70415, T5_70417, undefined);
(void)({ const Value t152271[] = {K_70415, q2_70416, Value((-0.5)), made(SHAPE(1731), {Value(1.0), TX(7654), TX(7654)})}; call(G.one4_2343, undefined, t152271, uint32_t(4)); });
(void)({ const Value t152272[] = {K_70415, q2_70416, Value(0.5), made(SHAPE(1732), {Value((-1.0)), TX(7956), TX(7956), TX(714)}), Value(1.0)}; call(G.one4_2343, undefined, t152272, uint32_t(5)); });
(void)({ const Value t152273 = P15_70418; ({ const Value t152274[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t152273, NM(275), SITE(103043), t152274, uint32_t(2)); }); });
(void)({ const Value t152275 = P15_70418; ({ const Value t152276[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t152277 = K_70415; ({ const Value t152278[] = {({ const Value t152279 = get(K_70415, NM(192), SITE(103044)); ({ const Value t152280[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t152279, NM(297), SITE(103045), t152280, uint32_t(1)); }); }), Value(0.6)}; invoke(t152277, NM(263), SITE(103046), t152278, uint32_t(2)); }); }), Value(false)}; invoke(t152275, NM(275), SITE(103047), t152276, uint32_t(3)); }); });
(void)({ const Value t152281[] = {K_70415, q2_70416, Value(2.0), made(SHAPE(1733), {Value((-1.0)), TX(690), TX(690), TX(7957), TX(951)}), Value(2.0)}; call(G.one4_2343, undefined, t152281, uint32_t(5)); });
{ double e_70419 = 0.0;
for (; (e_70419 < 3.0); (e_70419 = (e_70419 + 1.0))) {
(void)({ const Value t152283[] = {K_70415, q2_70416, Value(((-2.4) - (e_70419 * 0.9))), made(SHAPE(1669), {Value(1.0), (truthy(e_70419) ? TX(1291) : TX(70)), (truthy(e_70419) ? ({ 0.0; undefined; }) : TX(950))}), Value((3.0 + e_70419))}; call(G.one4_2343, undefined, t152283, uint32_t(5)); });
} }
if (truthy(({ const Value t152284[] = {K_70415}; call(G.day7_2342, undefined, t152284, uint32_t(1)); }))) {
{ double e_70420 = 0.0;
for (; (e_70420 < 12.0); (e_70420 = (e_70420 + 1.0))) {
{
Value u_70421 = ({ Value t152286 = get(K_70415, NM(154), SITE(103048)); f61(t152286, 0.4, e_70420, Value(12.0), undefined); });
(void)({ const Value t152287 = P15_70418; ({ const Value t152288[] = {Value(((-1.4) + (2.8 * num(({ const Value t152289[] = {Value(e_70420), Value(5.0)}; call(G.hash_260, undefined, t152289, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_70421)))), Value(0.04), ({ Value t152290 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t152290, double(i32(e_70420) & i32(1.0))); }), Value(false)}; invoke(t152287, NM(262), SITE(103049), t152288, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// aspencarving 71580
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_70566 = c[0]; Value q2_70567 = c[1]; Value T5_70568 = c[2]; 
Value P15_70569 = f139(K_70566, T5_70568, undefined); double q0_70570 = std::fabs(num(get(q2_70567, NM(141), SITE(103277)))); Value S37_70571 = get(get(K_70566, NM(304), SITE(103278)), NM(1557), SITE(103279)); Value leafy_70572 = ({ const Value t152686 = K_70566; ({ const Value t152687[] = {({ const Value t152688 = K_70566; ({ const Value t152689[] = {({ const Value t152690 = K_70566; ({ const Value t152691[] = {get(q2_70567, NM(139), SITE(103280)), ({ const Value t152692 = K_70566; ({ const Value t152693[] = {({ const Value t152694 = get(K_70566, NM(192), SITE(103281)); ({ const Value t152695[] = {get(({ Value t152697 = G.leaf2_2242; f2603(t152697, ({ const Value t152696[] = {K_70566}; call(G.doyOf_468, undefined, t152696, uint32_t(1)); })); }), NM(1557), SITE(103282))}; invoke(t152694, NM(297), SITE(103283), t152695, uint32_t(1)); }); }), Value(0.45)}; invoke(t152692, NM(310), SITE(103284), t152693, uint32_t(2)); }); })}; invoke(t152690, NM(313), SITE(103285), t152691, uint32_t(2)); }); }), get(get(K_70566, NM(192), SITE(103286)), NM(79), SITE(103287)), Value((0.5 * (1.0 - num(get(get(K_70566, NM(192), SITE(103288)), NM(293), SITE(103289))))))}; invoke(t152688, NM(264), SITE(103290), t152689, uint32_t(3)); }); })}; invoke(t152686, NM(263), SITE(103291), t152687, uint32_t(1)); }); });
for (Walk t152698(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t152698.next();) { const Value t152699 = listOf(t152698.now()); Value a2_70573 = element(t152699, 0.0); Value w_70574 = element(t152699, 1.0); Value h4_70575 = element(t152699, 2.0); Value j_70576 = element(t152699, 3.0);
{
(void)({ const Value t152700 = get(K_70566, NM(160), SITE(103292)); invoke(t152700, NM(180), SITE(103293), nullptr, uint32_t(0)); });
(void)({ const Value t152701 = K_70566; ({ const Value t152702[] = {get(K_70566, NM(160), SITE(103294)), element(S37_70571, ({ Value t152703 = add(Value(q0_70570), j_70576); Jmod(num(t152703), num(lengthOf(S37_70571, SITE(103295)))); })), ({ const Value t152704 = P15_70569; ({ const Value t152705[] = {a2_70573}; invoke(t152704, NM(114), SITE(103296), t152705, uint32_t(1)); }); }), ({ const Value t152706 = P15_70569; ({ const Value t152707[] = {Value(0.0)}; invoke(t152706, NM(271), SITE(103297), t152707, uint32_t(1)); }); }), Value((num(h4_70575) * num(get(T5_70568, NM(265), SITE(103298)))))}; invoke(t152701, NM(307), SITE(103299), t152702, uint32_t(5)); }); });
(void)({ const Value t152708 = leafy_70572; set(get(K_70566, NM(160), SITE(103300)), NM(27), t152708, SITE(103301)); t152708; });
(void)({ const Value t152709 = get(K_70566, NM(160), SITE(103302)); invoke(t152709, NM(182), SITE(103303), nullptr, uint32_t(0)); });
(void)({ Value t152711 = get(K_70566, NM(160), SITE(103305)); ({ const Value t152710 = get(P15_70569, NM(269), SITE(103304)); set(t152711, NM(179), t152710, SITE(103306)); t152710; }); });
(void)({ const double t152712 = 0.7; set(get(K_70566, NM(160), SITE(103307)), NM(183), Value(t152712), SITE(103308)); t152712; });
(void)({ const Value t152713 = get(K_70566, NM(160), SITE(103309)); invoke(t152713, NM(35), SITE(103310), nullptr, uint32_t(0)); });
(void)({ const Value t152714 = get(K_70566, NM(160), SITE(103311)); const Value t152716 = get(t152714, NM(30), SITE(103312)); const double t152717 = (num(t152716) * 0.5); set(t152714, NM(30), Value(t152717), SITE(103313)); t152717; });
(void)({ const Value t152718 = get(K_70566, NM(160), SITE(103314)); invoke(t152718, NM(184), SITE(103315), nullptr, uint32_t(0)); });
(void)({ const Value t152719 = get(K_70566, NM(160), SITE(103316)); invoke(t152719, NM(40), SITE(103317), nullptr, uint32_t(0)); });
(void)({ const Value t152720 = P15_70569; ({ const Value t152721[] = {listed({listed({Value((num(a2_70573) - (num(w_70574) / 2.0))), Value(0.0)}), listed({Value((num(a2_70573) - (num(w_70574) * 0.34))), Value((num(h4_70575) * 0.46))}), listed({add(a2_70573, Value((num(w_70574) * 0.34))), Value((num(h4_70575) * 0.46))}), listed({add(a2_70573, Value((num(w_70574) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t152720, NM(275), SITE(103318), t152721, uint32_t(2)); }); });
{ double e_70577 = 0.0;
for (; (e_70577 < 7.0); (e_70577 = (e_70577 + 1.0))) {
(void)({ const Value t152723 = P15_70569; ({ const Value t152724[] = {listed({listed({listed({Value((num(a2_70573) - (num(w_70574) * 0.36))), Value((0.7 + ((e_70577 * num(h4_70575)) * 0.06)))}), listed({Value(({ double t152725 = (num(a2_70573) - (num(w_70574) * 0.36)); (t152725 + (num(w_70574) * 0.4)); })), Value((0.74 + ((e_70577 * num(h4_70575)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t152723, NM(276), SITE(103319), t152724, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t152726 = P15_70569; ({ const Value t152727[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t152726, NM(276), SITE(103320), t152727, uint32_t(3)); }); });
if (truthy(({ const Value t152728[] = {K_70566}; call(G.out5_2340, undefined, t152728, uint32_t(1)); }))) {
{
(void)({ const Value t152729[] = {K_70566, q2_70567, Value((-3.0)), made(SHAPE(235), {Value(1.0), TX(950)})}; call(G.one4_2343, undefined, t152729, uint32_t(4)); });
(void)({ const Value t152730[] = {K_70566, q2_70567, Value(1.2), made(SHAPE(1346), {Value((-1.0)), TX(1291)}), Value(1.0)}; call(G.one4_2343, undefined, t152730, uint32_t(5)); });
}
}
return undefined;
}
// beehives 72023
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value K_70860 = c[0]; Value q2_70861 = c[1]; Value T5_70862 = c[2]; 
Value P15_70863 = f139(K_70860, T5_70862, undefined);
{ double e_70864 = 0.0;
for (; (e_70864 < 6.0); (e_70864 = (e_70864 + 1.0))) {
{
double a2_70865 = ((-3.4) + (e_70864 * 1.15)); double h4_70866 = (2.0 + double(i32(num(({ double t153390 = (e_70864 * 7.0); add(Value(t153390), get(q2_70861, NM(141), SITE(103707))); }))) & i32(1.0)));
{ double r_70867 = 0.0;
for (; (r_70867 < h4_70866); (r_70867 = (r_70867 + 1.0))) {
(void)({ const Value t153392 = P15_70863; ({ const Value t153393[] = {Value(a2_70865), Value((0.15 + (r_70867 * 0.42))), Value(0.8), Value(0.42), ({ Value t153395 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t153395, Jmod(({ double t153394 = e_70864; (t153394 + r_70867); }), 3.0)); })}; invoke(t153392, NM(113), SITE(103708), t153393, uint32_t(5)); }); });
} }
(void)({ const Value t153396 = P15_70863; ({ const Value t153397[] = {Value((a2_70865 - 0.05)), Value((0.15 + (h4_70866 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t153396, NM(113), SITE(103709), t153397, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t153398[] = {K_70860}; call(G.out5_2340, undefined, t153398, uint32_t(1)); }))) {
{
(void)({ const Value t153399[] = {K_70860, q2_70861, Value(4.6), made(SHAPE(1734), {Value((-1.0)), TX(8024), TX(8024), Value(2.0), TX(8024), TX(951)})}; call(G.one4_2343, undefined, t153399, uint32_t(4)); });
{ double e_70868 = 0.0;
for (; (e_70868 < 8.0); (e_70868 = (e_70868 + 1.0))) {
(void)({ const Value t153401 = P15_70863; ({ const Value t153402[] = {Value(({ double t153405 = ((-2.6) + (5.0 * num(({ const Value t153403[] = {Value(e_70868), Value(2.0)}; call(G.hash_260, undefined, t153403, uint32_t(2)); })))); (t153405 + (0.4 * std::sin(({ double t153404 = (num(get(K_70860, NM(154), SITE(103710))) * 3.0); (t153404 + (e_70868 * 2.0)); })))); })), Value(({ double t153408 = (1.5 + (0.7 * num(({ const Value t153406[] = {Value(e_70868), Value(3.0)}; call(G.hash_260, undefined, t153406, uint32_t(2)); })))); (t153408 + (0.3 * std::sin(({ double t153407 = (num(get(K_70860, NM(154), SITE(103711))) * 4.0); (t153407 + e_70868); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t153401, NM(262), SITE(103712), t153402, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// word2 72172
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value K_70967 = c[0]; Value P15_70968 = c[1]; Value t_70969 = c[2]; Value a2_70970 = c[3]; Value b_70971 = c[4]; Value h4_70972 = c[5]; Value col_70973 = c[6]; Value t153647 = c[7]; if (t153647.undef()) t153647 = Value(1.0); Value on13_70974 = t153647; 
return ({ const Value t153648[] = {K_70967, P15_70968, t_70969, a2_70970, b_70971, h4_70972, col_70973, on13_70974}; call(G.neonText_2168, undefined, t153648, uint32_t(8)); });
}
// mopane 73659
Value w11560(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155132[] = {Value(6.0), G.mopane_2409}; call(G.set6_2392, undefined, t155132, uint32_t(2)); });
}
// warthogs 74023
Value w11603(const Call& c) { (void)c;     Value K_71821 = c[0]; Value q2_71822 = c[1]; Value T5_71823 = c[2]; 
double t_71824 = Jmod(num(({ double t155368 = (num(get(K_71821, NM(154), SITE(104788))) * 0.06); add(Value(t155368), ({ const Value t155366 = T5_71823; ({ const Value t155367[] = {Value(1.0)}; invoke(t155366, NM(158), SITE(104789), t155367, uint32_t(1)); }); })); })), 1.0);
if ((t_71824 < 0.42)) {
(void)({ Value t155370 = ({ Obj* t155369 = object(2); copyInto(t155369, q2_71822); t155369->put(NM(78), get(q2_71822, NM(78), SITE(104790))); Value{t155369}; }); Value t155371 = made(SHAPE(1782), {Value(function(w11604, "r", 1, {T5_71823}, 2))}); f2760(K_71821, t155370, t155371, TX(1206), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1783), {Value(1.0), Value(function(w11605, "each", 1, {}, 2))})); });
} else {
(void)f2758(K_71821, q2_71822, T5_71823, TX(1206), Value(3.0), 5.0, made(SHAPE(1784), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// fireside 74290
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K_72060 = c[0]; Value q2_72061 = c[1]; Value T5_72062 = c[2]; 
Value P15_72063 = ({ const Value t155956[] = {K_72060, q2_72061, T5_72062}; call(G.straight2_2436, undefined, t155956, uint32_t(3)); });
(void)({ const Value t155957[] = {K_72060, P15_72063, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2432, undefined, t155957, uint32_t(6)); });
{ double j_72064 = 0.0;
for (; (j_72064 < 3.0); (j_72064 = (j_72064 + 1.0))) {
(void)({ const Value t155959 = K_72060; ({ const Value t155960[] = {({ Value t155962 = get(q2_72061, NM(78), SITE(105153)); add(t155962, ({ Value t155961 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t155961, j_72064); })); }), ({ Value t155964 = get(q2_72061, NM(139), SITE(105154)); add(t155964, ({ Value t155963 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t155963, j_72064); })); }), ({ Obj* t155965 = object(4); copyInto(t155965, ({ const Value t155966 = K_72060; ({ const Value t155967[] = {({ Value t155968 = get(q2_72061, NM(141), SITE(105155)); add(t155968, Value(j_72064)); })}; invoke(t155966, NM(379), SITE(105156), t155967, uint32_t(1)); }); })); t155965->put(NM(144), TX(1197)); t155965->put(NM(718), TX(2055)); t155965->put(NM(145), Value((truthy(j_72064) ? (-1.0) : 1.0))); Value{t155965}; })}; invoke(t155959, NM(157), SITE(105157), t155960, uint32_t(3)); }); });
} }
(void)f2756(K_72060, P15_72063, 0.0, 1.0);
(void)({ const Value t155969 = P15_72063; ({ const Value t155970[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t155971 = K_72060; ({ const Value t155972[] = {G.BLACK9_2426, Value(0.85)}; invoke(t155971, NM(263), SITE(105158), t155972, uint32_t(2)); }); })}; invoke(t155969, NM(275), SITE(105159), t155970, uint32_t(2)); }); });
if (less(({ const Value t155973 = T5_72062; ({ const Value t155974[] = {Value(3.0)}; invoke(t155973, NM(158), SITE(105160), t155974, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155975 = K_72060; ({ const Value t155976[] = {Value((num(get(q2_72061, NM(78), SITE(105161))) - 2.9)), add(get(q2_72061, NM(139), SITE(105162)), Value(0.3)), ({ Obj* t155977 = object(2); copyInto(t155977, ({ const Value t155978 = K_72060; ({ const Value t155979[] = {add(get(q2_72061, NM(141), SITE(105163)), Value(6.0))}; invoke(t155978, NM(379), SITE(105164), t155979, uint32_t(1)); }); })); t155977->put(NM(144), TX(1291)); Value{t155977}; })}; invoke(t155975, NM(157), SITE(105165), t155976, uint32_t(3)); }); });
}
return undefined;
}
// footballkids 74325
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_72082 = c[0]; Value q2_72083 = c[1]; Value T5_72084 = c[2]; 
double n3_72085 = 5.0; double u_72086 = ({ double t156058 = (num(get(K_72082, NM(154), SITE(105210))) * 0.32); (t156058 + (num(({ const Value t156056 = T5_72084; ({ const Value t156057[] = {Value(1.0)}; invoke(t156056, NM(158), SITE(105211), t156057, uint32_t(1)); }); })) * 9.0)); }); double bx3_72087 = (6.0 * num(({ const Value t156059[] = {get(q2_72083, NM(141), SITE(105212)), Value(4.0), Value(u_72086)}; call(G.noise_261, undefined, t156059, uint32_t(3)); }))); bool dirt2_72088 = less(get(get(K_72082, NM(151), SITE(105213)), NM(520), SITE(105214)), Value(0.2), 0);
{ double j_72091 = 0.0;
for (; (j_72091 < n3_72085); (j_72091 = (j_72091 + 1.0))) {
{
Value X_72092 = ({ Value t156065 = ({ Value t156062 = ({ Value t156061 = get(q2_72083, NM(78), SITE(105215)); add(t156061, Value((bx3_72087 * (0.5 + (0.1 * j_72091))))); }); add(t156062, Value(((j_72091 - 2.0) * 2.1))); }); add(t156065, Value((num(({ const Value t156063[] = {({ Value t156064 = get(q2_72083, NM(141), SITE(105216)); add(t156064, Value(j_72091)); }), Value(6.0), Value((u_72086 * 1.6))}; call(G.noise_261, undefined, t156063, uint32_t(3)); })) * 1.6))); }); double dir_72093 = (less(X_72092, add(get(q2_72083, NM(78), SITE(105217)), Value(bx3_72087)), 0) ? 1.0 : (-1.0));
(void)({ const Value t156066 = K_72082; ({ const Value t156067[] = {X_72092, ({ Value t156068 = get(q2_72083, NM(139), SITE(105218)); add(t156068, Value(((Jmod(j_72091, 3.0) - 1.0) * 0.9))); }), ({ Obj* t156069 = object(4); copyInto(t156069, ({ const Value t156070 = K_72082; ({ const Value t156071[] = {({ Value t156072 = get(q2_72083, NM(141), SITE(105219)); add(t156072, Value(j_72091)); })}; invoke(t156070, NM(379), SITE(105220), t156071, uint32_t(1)); }); })); t156069->put(NM(164), Value((0.7 + (0.1 * Jmod(j_72091, 2.0))))); t156069->put(NM(145), Value(dir_72093)); t156069->put(NM(142), Value(({ double t156073 = (num(get(K_72082, NM(154), SITE(105221))) * 8.0); (t156073 + (j_72091 * 2.0)); }))); Value{t156069}; })}; invoke(t156066, NM(157), SITE(105222), t156067, uint32_t(3)); }); });
}
} }
double h4_72089 = (std::fabs(num(({ const Value t156074[] = {get(q2_72083, NM(141), SITE(105223)), Value(8.0), Value((u_72086 * 4.0))}; call(G.noise_261, undefined, t156074, uint32_t(3)); }))) * 1.4); Value P15_72090 = ({ const Value t156075[] = {K_72082, add(get(q2_72083, NM(78), SITE(105224)), Value(bx3_72087)), get(q2_72083, NM(139), SITE(105225)), get(T5_72084, NM(269), SITE(105226))}; call(G.spot_2430, undefined, t156075, uint32_t(4)); });
(void)({ const Value t156076 = P15_72090; ({ const Value t156077[] = {Value(0.0), Value((0.12 + h4_72089)), Value(0.13), ({ const Value t156078 = T5_72084; ({ const Value t156079[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t156078, NM(182), SITE(105227), t156079, uint32_t(1)); }); }), Value(true)}; invoke(t156076, NM(262), SITE(105228), t156077, uint32_t(5)); }); });
if (dirt2_72088) {
(void)({ const Value t156080 = K_72082; ({ const Value t156081[] = {add(get(q2_72083, NM(78), SITE(105229)), Value(bx3_72087)), Value(function(w11662, "", 1, {K_72082, q2_72083}, 2)), get(q2_72083, NM(139), SITE(105230)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t156080, NM(821), SITE(105231), t156081, uint32_t(9)); }); });
}
(void)({ const Value t156082 = P15_72090; ({ const Value t156083[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t156084 = T5_72084; ({ const Value t156085[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t156084, NM(182), SITE(105232), t156085, uint32_t(1)); }); }), Value(1.4)}; invoke(t156082, NM(276), SITE(105233), t156083, uint32_t(3)); }); });
return undefined;
}
// bigfive 74441
Value w11675(const Call& c) { (void)c;     Value K_72161 = c[0]; Value q2_72162 = c[1]; Value T5_72163 = c[2]; 
Value l_72164 = ({ Value t156373 = listed({listed({TX(1482), Value(1.0)}), listed({TX(1671), Value(1.0)}), listed({TX(1672), Value(3.0)}), listed({TX(1208), Value(2.0)}), listed({TX(8093), Value(2.0)})}); element(t156373, double(i32((num(({ const Value t156371 = T5_72163; ({ const Value t156372[] = {Value(1.0)}; invoke(t156371, NM(158), SITE(105419), t156372, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t156375 = ({ Obj* t156374 = object(2); copyInto(t156374, q2_72162); t156374->put(NM(139), Value(Jmax(num(get(q2_72162, NM(139), SITE(105420))), 41.0))); Value{t156374}; }); Value t156376 = element(l_72164, 0.0); Value t156377 = element(l_72164, 1.0); f2758(K_72161, t156375, T5_72163, t156376, t156377, 9.0, made(SHAPE(1808), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 75831
Value w11791(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_72842 = c.fn->held_()[0]; const Value w_72840 = c.fn->held_()[1]; const Value g_72839 = c.fn->held_()[2]; const Value always_72841 = c.fn->held_()[3];  Value K_72843 = c[0]; Value i_72844 = c[1]; Value T5_72845 = c[2]; 
Value f3_72846 = (truthy(({ const Value t158484 = heap5_72842; !truthy(t158484) ? t158484 : call(heap5_72842, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11792, "", 3, {w_72840, g_72839}, 2)) : g_72839);
if ((less(get(i_72844, NM(139), SITE(106850)), Value(92.0), 1) || (!truthy(always_72841) && !truthy(({ const Value t158485 = get(K_72843, NM(218), SITE(106851)); ({ const Value t158486[] = {Value(function(w11793, "", 1, {i_72844}, 2))}; invoke(t158485, NM(56), SITE(106852), t158486, uint32_t(1)); }); }))))) {
return ({ const Value t158487[] = {K_72843, i_72844, T5_72845}; call(f3_72846, undefined, t158487, uint32_t(3)); });
}
Value y_72848 = ({ const Value t158488 = K_72843; ({ const Value t158489[] = {({ const Value t158490 = get(K_72843, NM(150), SITE(106853)); ({ const Value t158491[] = {get(i_72844, NM(78), SITE(106854))}; invoke(t158490, NM(42), SITE(106855), t158491, uint32_t(1)); }); }), get(i_72844, NM(139), SITE(106856))}; invoke(t158488, NM(324), SITE(106857), t158489, uint32_t(2)); }); });
if (less(y_72848, Value(({ Value t158492 = get(T5_72845, NM(8), SITE(106858)); (num(t158492) - (0.1 * num(get(T5_72845, NM(265), SITE(106859))))); })), 1)) {
return ({ const Value t158493[] = {K_72843, i_72844, T5_72845}; call(f3_72846, undefined, t158493, uint32_t(3)); });
}
const Value t158494 = K_72843; needObject(t158494); Value c2_72849 = get(t158494, NM(160), SITE(106860)); Value Q6_72851 = ({ const Value t158495 = global(NM(51), SITE(106861)); ({ const Value t158496[] = {K_72843}; invoke(t158495, NM(1525), SITE(106862), t158496, uint32_t(1)); }); }); Value mat5_72852 = ({ const Value t158497[] = {K_72843}; call(G.near5_2163, undefined, t158497, uint32_t(1)); });
(void)({ const Value t158498 = Value(function(w11796, "", 3, {K_72843, c2_72849, i_72844}, 2)); set(Q6_72851, NM(157), t158498, SITE(106863)); t158498; });
(void)({ const Value t158499 = Value(function(w11798, "", 4, {K_72843, c2_72849, i_72844}, 2)); set(Q6_72851, NM(1087), t158499, SITE(106864)); t158499; });
(void)({ const Value t158500 = Value(function(w11800, "", 3, {K_72843, i_72844}, 2)); set(Q6_72851, NM(1513), t158500, SITE(106865)); t158500; });
(void)({ const Value t158502 = ({ const Value t158501[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_72852, undefined, t158501, uint32_t(1)); }); set(c2_72849, NM(27), t158502, SITE(106866)); t158502; });
(void)({ const Value t158503 = c2_72849; ({ const Value t158504[] = {Value(({ Value t158505 = get(T5_72845, NM(114), SITE(106867)); (num(t158505) - (num(w_72840) * num(get(T5_72845, NM(265), SITE(106868))))); })), y_72848, Value(({ double t158506 = (2.0 * num(w_72840)); (t158506 * num(get(T5_72845, NM(265), SITE(106869)))); })), Value(((num(get(T5_72845, NM(8), SITE(106870))) - num(y_72848)) + 2.0))}; invoke(t158503, NM(46), SITE(106871), t158504, uint32_t(4)); }); });
(void)({ const Value t158508 = ({ const Value t158507[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_72852, undefined, t158507, uint32_t(1)); }); set(c2_72849, NM(27), t158508, SITE(106872)); t158508; });
(void)({ const Value t158509 = c2_72849; ({ const Value t158510[] = {Value(({ Value t158511 = get(T5_72845, NM(114), SITE(106873)); (num(t158511) - (num(w_72840) * num(get(T5_72845, NM(265), SITE(106874))))); })), y_72848, Value(({ double t158512 = (2.0 * num(w_72840)); (t158512 * num(get(T5_72845, NM(265), SITE(106875)))); })), Value(Jmax(1.0, (0.22 * num(get(T5_72845, NM(265), SITE(106876))))))}; invoke(t158509, NM(46), SITE(106877), t158510, uint32_t(4)); }); });
(void)({ const Value t158513[] = {Q6_72851, i_72844, ({ Obj* t158514 = object(2); copyInto(t158514, T5_72845); t158514->put(NM(8), y_72848); Value{t158514}; })}; call(g_72839, undefined, t158513, uint32_t(3)); });
return undefined;
}
// function 76384
Value w11877(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73094 = c.fn->held_()[0];  Value K_73095 = c[0]; Value q2_73096 = c[1]; Value T5_73097 = c[2]; 
double n3_73098 = (1.0 + double(i32(({ Value t159234 = ({ const Value t159232 = T5_73097; ({ const Value t159233[] = {Value(1.0)}; invoke(t159232, NM(158), SITE(107290), t159233, uint32_t(1)); }); }); (num(t159234) * (less(lengthOf(l_73094, SITE(107291)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_73099 = double(i32(({ Value t159237 = ({ const Value t159235 = T5_73097; ({ const Value t159236[] = {Value(2.0)}; invoke(t159235, NM(158), SITE(107292), t159236, uint32_t(1)); }); }); (num(t159237) * num(lengthOf(l_73094, SITE(107293)))); })) | i32(0.0));
{ double e_73100 = 0.0;
for (; (e_73100 < n3_73098); (e_73100 = (e_73100 + 1.0))) {
(void)({ const Value t159239 = G.draw2_2494; const Value t159240 = element(t159239, element(l_73094, ({ double t159241 = (k_73099 + e_73100); Jmod(t159241, num(lengthOf(l_73094, SITE(107294)))); }))); ({ const Value t159242[] = {({ Value t159245 = ({ Value t159243 = get(q2_73096, NM(78), SITE(107295)); add(t159243, Value(((e_73100 - ((n3_73098 - 1.0) / 2.0)) * 5.6))); }); Value t159246 = get(q2_73096, NM(139), SITE(107296)); double t159247 = double(i32(({ double t159244 = (num(get(q2_73096, NM(141), SITE(107297))) * 5.0); (t159244 + (e_73100 * 3.0)); })) & i32(65535.0)); f2812(K_73095, t159245, t159246, t159247, made(SHAPE(1832), {Value((-1.0))})); })}; call(t159240, t159239, t159242, uint32_t(1)); }); });
} }
return undefined;
}
// pearlfarm 79877
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74653 = c[0]; Value i_74654 = c[1]; Value T5_74655 = c[2]; 
const Value t163336 = K_74653; needObject(t163336); Value c2_74656 = get(t163336, NM(160), SITE(109903)); const Value t163337 = T5_74655; needObject(t163337); Value r_74657 = get(t163337, NM(158), SITE(109904));
{ double j_74659 = 0.0;
for (; (j_74659 < 5.0); (j_74659 = (j_74659 + 1.0))) {
{
Value z_74660 = ({ Value t163339 = get(i_74654, NM(139), SITE(109905)); add(t163339, Value((j_74659 * 22.0))); }); double m3_74661 = ({ Value t163340 = get(K_74653, NM(202), SITE(109906)); (num(t163340) / num(add(z_74660, get(K_74653, NM(314), SITE(109907))))); }); Value y_74662 = ({ const Value t163341 = K_74653; ({ const Value t163342[] = {Value(0.0), z_74660}; invoke(t163341, NM(324), SITE(109908), t163342, uint32_t(2)); }); }); Value dark5_74663 = Value(array());
{ double e_74664 = (-26.0);
for (; (e_74664 <= 26.0); (e_74664 = (e_74664 + 1.0))) {
{
Value x_74665 = ({ const Value t163344 = K_74653; ({ const Value t163345[] = {({ Value t163347 = ({ Value t163346 = get(i_74654, NM(78), SITE(109909)); add(t163346, Value((e_74664 * 2.9))); }); add(t163347, Value((double(i32(j_74659) & i32(1.0)) * 1.4))); }), z_74660}; invoke(t163344, NM(323), SITE(109910), t163345, uint32_t(2)); }); });
if ((less(x_74665, Value((num(get(get(K_74653, NM(113), SITE(109911)), NM(7), SITE(109912))) - 4.0)), 1) && less(x_74665, add(get(K_74653, NM(327), SITE(109913)), Value(4.0)), 0))) {
(void)({ const Value t163348 = dark5_74663; ({ const Value t163349[] = {listed({x_74665, add(y_74662, Value((0.5 * std::sin(({ double t163351 = ({ double t163350 = (num(get(K_74653, NM(154), SITE(109914))) * 1.1); (t163350 + (e_74664 * 0.7)); }); (t163351 + j_74659); })))))})}; invoke(t163348, NM(2), SITE(109915), t163349, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163352 = c2_74656; invoke(t163352, NM(180), SITE(109916), nullptr, uint32_t(0)); });
for (Walk t163353(dark5_74663); t163353.next();) { const Value t163354 = listOf(t163353.now()); Value x_74666 = element(t163354, 0.0); Value yy_74667 = element(t163354, 1.0);
{
(void)({ const Value t163355 = c2_74656; ({ const Value t163356[] = {add(add(x_74666, Value((0.42 * m3_74661))), Value(0.5)), yy_74667}; invoke(t163355, NM(187), SITE(109917), t163356, uint32_t(2)); }); });
(void)({ const Value t163357 = c2_74656; ({ const Value t163358[] = {x_74666, yy_74667, Value(((0.42 * m3_74661) + 0.5)), Value(0.0), Value(G.TAU41_2584)}; invoke(t163357, NM(196), SITE(109918), t163358, uint32_t(5)); }); });
}
}
(void)({ const Value t163361 = ({ const Value t163359 = T5_74655; ({ const Value t163360[] = {(truthy(double(i32(j_74659) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t163359, NM(270), SITE(109919), t163360, uint32_t(1)); }); }); set(c2_74656, NM(27), t163361, SITE(109920)); t163361; });
(void)({ const Value t163362 = c2_74656; invoke(t163362, NM(182), SITE(109921), nullptr, uint32_t(0)); });
}
} }
Value P15_74658 = ({ const Value t163363[] = {K_74653, ({ const Value t163364 = K_74653; ({ const Value t163365[] = {({ Value t163367 = get(i_74654, NM(78), SITE(109922)); add(t163367, Value(((num(({ const Value t163366[] = {Value(1.0)}; call(r_74657, undefined, t163366, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_74654, NM(139), SITE(109923))) - 8.0))}; invoke(t163364, NM(323), SITE(109924), t163365, uint32_t(2)); }); }), ({ const Value t163368 = K_74653; ({ const Value t163369[] = {Value(0.0), Value((num(get(i_74654, NM(139), SITE(109925))) - 8.0))}; invoke(t163368, NM(324), SITE(109926), t163369, uint32_t(2)); }); }), Value(({ Value t163371 = get(K_74653, NM(202), SITE(109927)); (num(t163371) / num(({ double t163370 = (num(get(i_74654, NM(139), SITE(109928))) - 8.0); add(Value(t163370), get(K_74653, NM(314), SITE(109929))); }))); })), get(T5_74655, NM(49), SITE(109930))}; call(G.pen5_2513, undefined, t163363, uint32_t(5)); });
(void)({ const double t163372 = 0.9; set(c2_74656, NM(183), Value(t163372), SITE(109931)); t163372; });
(void)({ const Value t163373[] = {K_74653, ({ const Value t163374 = P15_74658; ({ const Value t163375[] = {Value(0.0)}; invoke(t163374, NM(114), SITE(109932), t163375, uint32_t(1)); }); }), ({ const Value t163376 = P15_74658; ({ const Value t163377[] = {Value(0.0)}; invoke(t163376, NM(271), SITE(109933), t163377, uint32_t(1)); }); }), Value((9.0 * num(get(P15_74658, NM(265), SITE(109934))))), Value((1.6 * num(get(P15_74658, NM(265), SITE(109935)))))}; call(G.mirrorOf_2566, undefined, t163373, uint32_t(5)); });
(void)({ const Value t163378 = P15_74658; ({ const Value t163379[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t163380 = T5_74655; ({ const Value t163381[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t163380, NM(270), SITE(109936), t163381, uint32_t(1)); }); })}; invoke(t163378, NM(113), SITE(109937), t163379, uint32_t(5)); }); });
(void)({ const Value t163382 = P15_74658; ({ const Value t163383[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t163384 = T5_74655; ({ const Value t163385[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t163384, NM(270), SITE(109938), t163385, uint32_t(1)); }); })}; invoke(t163382, NM(113), SITE(109939), t163383, uint32_t(5)); }); });
(void)({ const Value t163386 = P15_74658; ({ const Value t163387[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t163388 = T5_74655; ({ const Value t163389[] = {({ Value t163391 = G.TIN3_2555; element(t163391, double(i32((num(({ const Value t163390[] = {Value(2.0)}; call(r_74657, undefined, t163390, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163388, NM(270), SITE(109940), t163389, uint32_t(1)); }); })}; invoke(t163386, NM(275), SITE(109941), t163387, uint32_t(2)); }); });
(void)({ const Value t163392 = P15_74658; ({ const Value t163393[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t163394[] = {K_74653, Value(0.3), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t163394, uint32_t(3)); })}; invoke(t163392, NM(113), SITE(109942), t163393, uint32_t(5)); }); });
if ((less(get(P15_74658, NM(265), SITE(109943)), Value(1.6), 1) && less(get(get(K_74653, NM(192), SITE(109944)), NM(224), SITE(109945)), Value(0.6), 0))) {
(void)({ const Value t163395 = K_74653; ({ const Value t163396[] = {add(({ Value t163398 = get(i_74654, NM(78), SITE(109946)); add(t163398, Value(((num(({ const Value t163397[] = {Value(1.0)}; call(r_74657, undefined, t163397, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_74654, NM(139), SITE(109947))) - 8.2)), ({ Obj* t163399 = object(3); copyInto(t163399, ({ const Value t163400 = K_74653; ({ const Value t163401[] = {get(i_74654, NM(137), SITE(109948))}; invoke(t163400, NM(379), SITE(109949), t163401, uint32_t(1)); }); })); t163399->put(NM(144), TX(951)); t163399->put(NM(145), Value(1.0)); Value{t163399}; })}; invoke(t163395, NM(157), SITE(109950), t163396, uint32_t(3)); }); });
}
if (less(get(get(K_74653, NM(192), SITE(109951)), NM(224), SITE(109952)), Value(0.01), 1)) {
(void)({ const Value t163402[] = {K_74653, P15_74658, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2554, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t163402, uint32_t(6)); });
}
return undefined;
}
// palmlorry 80768
Value w12177(const Call& c) { Globals& G = *now_; (void)c;     Value K_75311 = c[0]; Value q2_75312 = c[1]; Value T5_75313 = c[2]; 
Value P15_75314 = ({ const Value t165386[] = {K_75311, get(T5_75313, NM(7), SITE(111139)), get(T5_75313, NM(8), SITE(111140)), get(T5_75313, NM(265), SITE(111141)), get(T5_75313, NM(269), SITE(111142))}; call(G.pen5_2513, undefined, t165386, uint32_t(5)); }); Value f3_75315 = get(T5_75313, NM(182), SITE(111143));
(void)({ const Value t165387 = K_75311; ({ const Value t165388[] = {made(SHAPE(1836), {TX(2078), get(q2_75312, NM(141), SITE(111144)), get(q2_75312, NM(78), SITE(111145)), Value(1.0), Value(0.0), Value(8.3), ({ Value t165389 = listed({TX(8180), TX(8191), TX(8193)}); element(t165389, Jmod(double(i32(num(get(q2_75312, NM(141), SITE(111146)))) & i32(255.0)), 3.0)); }), TX(8194), Value(0.0), Value(1.0), Value(true)}), get(q2_75312, NM(139), SITE(111147)), ({ const Value t165390[] = {K_75311, q2_75312}; call(G.verge3_2615, undefined, t165390, uint32_t(2)); })}; invoke(t165387, NM(1513), SITE(111148), t165388, uint32_t(3)); }); });

{ double j_75324 = 0.0;
for (; (j_75324 < 2.0); (j_75324 = (j_75324 + 1.0))) {
{ double e_75325 = 0.0;
for (; ({ double t165393 = e_75325; (t165393 < (15.0 - (j_75324 * 3.0))); }); (e_75325 = (e_75325 + 1.0))) {
(void)({ double t165397 = ({ double t165394 = ((-3.9) + (j_75324 * 0.6)); (t165394 + (e_75325 * 0.4)); }); double t165398 = ({ double t165395 = (2.98 + (j_75324 * 0.3)); (t165395 + (0.06 * double(i32(e_75325) & i32(1.0)))); }); f12178(t165397, t165398, ({ double t165396 = e_75325; (t165396 + (j_75324 * 5.0)); }), q2_75312, P15_75314, f3_75315, T5_75313); });
} }
} }
{ double j_75326 = 0.0;
for (; (j_75326 < 2.0); (j_75326 = (j_75326 + 1.0))) {
{ double e_75327 = 0.0;
for (; ({ double t165401 = e_75327; (t165401 < (7.0 - (j_75326 * 2.0))); }); (e_75327 = (e_75327 + 1.0))) {
(void)({ double t165404 = ({ double t165402 = ((-6.7) + (j_75326 * 0.4)); (t165402 + (e_75327 * 0.4)); }); double t165405 = (0.2 + (j_75326 * 0.32)); f12178(t165404, t165405, (({ double t165403 = e_75327; (t165403 + j_75326); }) + 3.0), q2_75312, P15_75314, f3_75315, T5_75313); });
} }
} }
(void)({ const Value t165406 = K_75311; ({ const Value t165407[] = {Value((num(get(q2_75312, NM(78), SITE(111149))) - 5.0)), Value((num(get(q2_75312, NM(139), SITE(111150))) - 0.3)), ({ Obj* t165408 = object(3); copyInto(t165408, ({ const Value t165409 = K_75311; ({ const Value t165410[] = {get(q2_75312, NM(141), SITE(111151))}; invoke(t165409, NM(379), SITE(111152), t165410, uint32_t(1)); }); })); t165408->put(NM(144), TX(1291)); t165408->put(NM(145), Value(1.0)); Value{t165408}; })}; invoke(t165406, NM(157), SITE(111153), t165407, uint32_t(3)); }); });
(void)({ const Value t165411 = K_75311; ({ const Value t165412[] = {Value((num(get(q2_75312, NM(78), SITE(111154))) - 7.4)), Value((num(get(q2_75312, NM(139), SITE(111155))) - 0.3)), ({ Obj* t165413 = object(4); copyInto(t165413, ({ const Value t165414 = K_75311; ({ const Value t165415[] = {add(get(q2_75312, NM(141), SITE(111156)), Value(1.0))}; invoke(t165414, NM(379), SITE(111157), t165415, uint32_t(1)); }); })); t165413->put(NM(144), TX(951)); t165413->put(NM(145), Value(1.0)); t165413->put(NM(58), TX(1266)); Value{t165413}; })}; invoke(t165411, NM(157), SITE(111158), t165412, uint32_t(3)); }); });
return undefined;
}
// ridge4 80960
Value w12200(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75439 = c[0]; Value k_75440 = c[1]; Value x_75441 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t165695[] = {sd_75439, k_75440, x_75441}; call(G.noise_261, undefined, t165695, uint32_t(3)); })))));
}
// function 81696
Value w12241(const Call& c) { (void)c;   const Value K_75712 = c.fn->held_()[0]; const Value P15_75716 = c.fn->held_()[1];   
return f2756(K_75712, P15_75716, 0.0, 1.0);
}
// honeystand 82195
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value K_76095 = c[0]; Value q2_76096 = c[1]; Value T5_76097 = c[2]; 
Value P15_76098 = ({ const Value t167604[] = {K_76095, get(T5_76097, NM(7), SITE(112421)), get(T5_76097, NM(8), SITE(112422)), get(T5_76097, NM(265), SITE(112423)), get(T5_76097, NM(269), SITE(112424))}; call(G.pen5_2513, undefined, t167604, uint32_t(5)); }); Value f3_76099 = get(T5_76097, NM(182), SITE(112425));
(void)({ const Value t167605 = T5_76097; ({ const Value t167606[] = {get(T5_76097, NM(7), SITE(112426)), get(T5_76097, NM(8), SITE(112427)), Value(1.6)}; invoke(t167605, NM(341), SITE(112428), t167606, uint32_t(3)); }); });
(void)({ const Value t167607 = P15_76098; ({ const Value t167608[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t167609[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_76099, undefined, t167609, uint32_t(1)); })}; invoke(t167607, NM(113), SITE(112429), t167608, uint32_t(5)); }); });
(void)({ const Value t167610 = P15_76098; ({ const Value t167611[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t167612[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_76099, undefined, t167612, uint32_t(1)); }), Value(1.3)}; invoke(t167610, NM(276), SITE(112430), t167611, uint32_t(3)); }); });
{ double e_76100 = 0.0;
for (; (e_76100 < 9.0); (e_76100 = (e_76100 + 1.0))) {
{
(void)({ const Value t167614 = P15_76098; ({ const Value t167615[] = {Value(((-1.45) + (e_76100 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t167616[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_76099, undefined, t167616, uint32_t(1)); })}; invoke(t167614, NM(113), SITE(112431), t167615, uint32_t(5)); }); });
(void)({ const Value t167617 = P15_76098; ({ const Value t167618[] = {Value(((-1.45) + (e_76100 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t167619[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_76099, undefined, t167619, uint32_t(1)); }), Value(false)}; invoke(t167617, NM(113), SITE(112432), t167618, uint32_t(6)); }); });
}
} }
{ double e_76101 = 0.0;
for (; (e_76101 < 3.0); (e_76101 = (e_76101 + 1.0))) {
{
(void)({ const Value t167621 = P15_76098; ({ const Value t167622[] = {listed({listed({Value((2.0 + (e_76101 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_76101 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_76101 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_76101 * 0.7))), Value(0.0)})}), ({ const Value t167623[] = {({ Value t167625 = G.STRONG_2427; element(t167625, Jmod(double(i32(num(({ double t167624 = e_76101; add(Value(t167624), get(q2_76096, NM(141), SITE(112433))); }))) & i32(255.0)), 9.0)); })}; call(f3_76099, undefined, t167623, uint32_t(1)); })}; invoke(t167621, NM(275), SITE(112434), t167622, uint32_t(2)); }); });
(void)({ const Value t167626 = P15_76098; ({ const Value t167627[] = {({ const Value t167628[] = {Value(e_76101), Value((2.2 + (e_76101 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t167628, uint32_t(7)); }), ({ const Value t167629[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_76099, undefined, t167629, uint32_t(1)); }), Value(false)}; invoke(t167626, NM(275), SITE(112435), t167627, uint32_t(3)); }); });
}
} }
(void)({ const Value t167630 = K_76095; ({ const Value t167631[] = {Value((num(get(q2_76096, NM(78), SITE(112436))) - 2.2)), get(q2_76096, NM(139), SITE(112437)), ({ Obj* t167632 = object(3); copyInto(t167632, ({ const Value t167633 = K_76095; ({ const Value t167634[] = {get(q2_76096, NM(141), SITE(112438))}; invoke(t167633, NM(379), SITE(112439), t167634, uint32_t(1)); }); })); t167632->put(NM(144), TX(1291)); t167632->put(NM(145), Value(1.0)); Value{t167632}; })}; invoke(t167630, NM(157), SITE(112440), t167631, uint32_t(3)); }); });
(void)({ const Value t167635 = K_76095; ({ const Value t167636[] = {add(get(q2_76096, NM(78), SITE(112441)), Value(0.2)), add(get(q2_76096, NM(139), SITE(112442)), Value(0.4)), ({ Obj* t167637 = object(3); copyInto(t167637, ({ const Value t167638 = K_76095; ({ const Value t167639[] = {add(get(q2_76096, NM(141), SITE(112443)), Value(1.0))}; invoke(t167638, NM(379), SITE(112444), t167639, uint32_t(1)); }); })); t167637->put(NM(144), TX(1197)); t167637->put(NM(718), TX(1261)); Value{t167637}; })}; invoke(t167635, NM(157), SITE(112445), t167636, uint32_t(3)); }); });
return undefined;
}
// dry 82808
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value d_76379 = c[0]; 
return Value(((0.3 * num(({ const Value t168148[] = {d_76379}; call(G.green2_2661, undefined, t168148, uint32_t(1)); }))) - 0.05));
}
// regions7 84185
Value w12451(const Call& c) { (void)c;     Value town2_76670 = c[0]; 
Value people9_76671 = listed({listed({TX(8285), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8286), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8287), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8288), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1422), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8289), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w12452, "", 1, {}, 2))})});
Value own9_76672 = ({ Obj* t168956 = object(7); copyInto(t168956, town2_76670); t168956->put(NM(61), Value(2.4)); t168956->put(NM(512), Value(8.5)); t168956->put(NM(491), Value(true)); t168956->put(NM(1595), Value(0.3)); t168956->put(NM(486), listed({Value(900.0), Value(1400.0)})); t168956->put(NM(250), Value(0.1)); Value{t168956}; });
return made(SHAPE(1871), {({ Obj* t168957 = object(5); copyInto(t168957, own9_76672); t168957->put(NM(65), TX(8290)); t168957->put(NM(122), TX(2062)); t168957->put(NM(484), listed({listed({TX(8291), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8292), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8293), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8294), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1179), Value(76.0), Value(80.0), Value(1.0)})})); t168957->put(NM(93), ({ Arr* t168958 = array(2); spread(t168958, people9_76671); t168958->push(listed({TX(8295), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w12453, "", 1, {}, 2))})); Value{t168958}; })); Value{t168957}; }), ({ Obj* t168959 = object(6); copyInto(t168959, own9_76672); t168959->put(NM(65), TX(8296)); t168959->put(NM(122), TX(8281)); t168959->put(NM(61), Value(1.8)); t168959->put(NM(484), listed({listed({TX(8281), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8297), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8294), Value(64.0), Value(68.0), Value(1.0)})})); t168959->put(NM(93), ({ Arr* t168960 = array(2); spread(t168960, people9_76671); t168960->push(listed({TX(1177), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12454, "", 1, {}, 2))})); Value{t168960}; })); Value{t168959}; })});
}
// mm 84260
Value w12476(const Call& c) { (void)c;      
return listed({listed({TX(8343), TX(8344), TX(8345), TX(8346), TX(8347), TX(8348), TX(8349), TX(8350)}), listed({TX(8351), TX(8352), TX(8353), TX(8354), TX(8355), TX(8356), TX(8357), TX(8358)})});
}
// species 84793
Value w12496(const Call& c) { (void)c;     Value r_76775 = c[0]; 
return (less(r_76775, Value(0.4), 0) ? listed({TX(8380), Value(10.0), Value(20.0)}) : (less(r_76775, Value(0.6), 0) ? listed({TX(8381), Value(2.4), Value(4.6)}) : (less(r_76775, Value(0.8), 0) ? listed({TX(8377), Value(6.0), Value(11.0)}) : listed({TX(1368), Value(2.4), Value(4.0)}))));
}
// seaoats 85235
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76930 = c[0]; 
Value m3_76931 = Value(array());
{ double i_76932 = 0.0;
for (; (i_76932 < 9.0); (i_76932 = (i_76932 + 1.0))) {
{
double a2_76933 = ({ double t169292 = ((-0.6) + ((1.2 * i_76932) / 8.0)); (t169292 + (0.1 * (num(({ const Value t169291[] = {s2_76930, Value(i_76932)}; call(G.hash_260, undefined, t169291, uint32_t(2)); })) - 0.5))); }); double L3_76934 = (0.5 + (0.2 * num(({ const Value t169293[] = {s2_76930, Value(i_76932), Value(2.0)}; call(G.hash_260, undefined, t169293, uint32_t(3)); })))); double x_76935 = (std::sin(a2_76933) * L3_76934); double y_76936 = (std::cos(a2_76933) * L3_76934);
(void)({ const Value t169294 = m3_76931; ({ const Value t169295[] = {listed({listed({Value(((a2_76933 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_76935 * 0.55) - 0.006)), Value((y_76936 * 0.7))}), listed({Value((x_76935 * 1.3)), Value((y_76936 * 0.86))}), listed({Value(((x_76935 * 0.55) + 0.01)), Value((y_76936 * 0.68))}), listed({Value(((a2_76933 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t169294, NM(2), SITE(113373), t169295, uint32_t(1)); }); });
if (truthy(Jmod(i_76932, 2.0))) {
{
double h4_76937 = (0.78 + (0.2 * num(({ const Value t169296[] = {s2_76930, Value(i_76932), Value(4.0)}; call(G.hash_260, undefined, t169296, uint32_t(3)); })))); double q2_76938 = (a2_76933 * 0.5);
(void)({ const Value t169297 = m3_76931; ({ const Value t169298[] = {({ const Value t169299[] = {Value((a2_76933 * 0.05)), Value(0.0), Value((q2_76938 * 0.9)), Value(h4_76937), Value(0.004)}; call(G.stick3_2524, undefined, t169299, uint32_t(5)); }), ({ const Value t169300[] = {Value(({ double t169301 = (num(s2_76930) * 3.0); (t169301 + i_76932); })), Value(((q2_76938 * 0.9) + 0.05)), Value((h4_76937 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2527, undefined, t169300, uint32_t(7)); })}; invoke(t169297, NM(2), SITE(113374), t169298, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t169302[] = {m3_76931}; call(G.many3_2523, undefined, t169302, uint32_t(1)); });
}
// seaoats 85248
Value w12540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169324[] = {G.seaoats_2775}; call(G.soft4_2776, undefined, t169324, uint32_t(1)); });
}
// function 86033
Value w12584(const Call& c) { (void)c;   const double w_77287 = num(c.fn->held_()[0]);  Value __77290 = c[0]; Value e_77291 = c[1]; 
return listed({listed({Value(((((-w_77287) / 2.0) - 2.0) + ((num(e_77291) * (w_77287 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_77287) / 2.0) - 2.0) + ((num(e_77291) * (w_77287 + 4.0)) / 6.0))), Value(3.4)})});
}
// pool3 87576
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78235 = c[0]; Value i_78236 = c[1]; 
return (less(({ const Value t173199[] = {sd_78235, Value(1446.0), i_78236}; call(G.hash_260, undefined, t173199, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t173197 = ({ Value t173196 = add(i_78236, Value(0.4)); add(t173196, Value((0.2 * num(({ const Value t173195[] = {sd_78235, Value(1447.0), i_78236}; call(G.hash_260, undefined, t173195, uint32_t(3)); }))))); }); (num(t173197) * G.POOL2_2845); })), Value((30.0 + (22.0 * num(({ const Value t173198[] = {sd_78235, Value(1448.0), i_78236}; call(G.hash_260, undefined, t173198, uint32_t(3)); })))))}));
}
// function 89227
Value w12841(const Call& c) { (void)c;     Value x_79060 = c[0]; 
return listed({listed({x_79060, Value((-0.5))}), listed({x_79060, Value(2.2)})});
}
// fair2 89776
Value w12902(const Call& c) { (void)c;     Value K_79401 = c[0]; 
return Value((less(get(get(K_79401, NM(151), SITE(117725)), NM(134), SITE(117726)), Value(0.2), 0) && less(get(get(K_79401, NM(192), SITE(117727)), NM(378), SITE(117728)), Value((-6.0)), 1)));
}
// locksNear 90937
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value w_79604 = c[0]; Value a2_79605 = c[1]; Value b_79606 = c[2]; 
Value out10_79607 = Value(array());
Value was_79608 = null;
for (Walk t177145(listed({a2_79605, Value((num(add(a2_79605, b_79606)) / 2.0)), b_79606})); t177145.next();) { Value s2_79609 = t177145.now();
{
Value l_79610 = ({ const Value t177146[] = {w_79604, s2_79609}; call(G.spot2_2926, undefined, t177146, uint32_t(2)); });
if (truthy(({ const Value t177147 = l_79610; !truthy(t177147) ? t177147 : Value(!equal(l_79610, was_79608)); }))) {
{
for (Walk t177148(l_79610); t177148.next();) { Value q2_79611 = t177148.now();
if (((less(get(q2_79611, NM(127), SITE(117961)), a2_79605, 1) && less(get(q2_79611, NM(126), SITE(117962)), b_79606, 0)) && !truthy(({ const Value t177149 = out10_79607; ({ const Value t177150[] = {q2_79611}; invoke(t177149, NM(306), SITE(117963), t177150, uint32_t(1)); }); })))) {
(void)({ const Value t177151 = out10_79607; ({ const Value t177152[] = {q2_79611}; invoke(t177151, NM(2), SITE(117964), t177152, uint32_t(1)); }); });
}
}
}
}
(void)(was_79608 = l_79610);
}
}
return out10_79607;
}
// reach5 90974
Value w13000(const Call& c) { (void)c;     Value v_79626 = c[0]; Value t177183 = c[1]; if (t177183.undef()) t177183 = Value(0.0); Value a2_79627 = t177183; 
Value u_79628 = add(v_79626, Value((Jmax(0.0, num(a2_79627)) * 0.8)));
return Value(({ double t177184 = ((num(u_79628) * 1.42) + 7.0); Jmax(t177184, Jmin(13.0, ((num(u_79628) * 3.0) + 6.0))); }));
}
// line 92070
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80238 = c[0]; Value w_80239 = c[1]; 
for (Walk t178339(listed({Value((-1.0)), Value(1.0)})); t178339.next();) { Value s2_80240 = t178339.now();
{
(void)({ const Value t178340 = B13_80238; ({ const Value t178341[] = {listed({listed({Value(((num(s2_80240) * num(w_80239)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_80240) * num(w_80239)) / 2.0)), Value(2.1)})}), G.POST2_3002, Value(0.1)}; invoke(t178340, NM(49), SITE(118559), t178341, uint32_t(3)); }); });
(void)({ const Value t178342 = B13_80238; ({ const Value t178343[] = {listed({listed({Value((((num(s2_80240) * num(w_80239)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_80240) * num(w_80239)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3002, Value(0.08)}; invoke(t178342, NM(49), SITE(118560), t178343, uint32_t(3)); }); });
}
}
(void)({ const Value t178344 = B13_80238; ({ const Value t178345[] = {listed({listed({Value(((-num(w_80239)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_80239) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t178344, NM(49), SITE(118561), t178345, uint32_t(3)); }); });
return undefined;
}
// hourOf 97656
Value w13458(const Call& c) { (void)c;     Value K_81822 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_81822, NM(152), SITE(120972)), NM(153), SITE(120973))), 24.0) + 24.0), 24.0));
}
// function 97660
Value w13461(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_81828 = c.fn->held_()[0]; const Value K_81825 = c.fn->held_()[1]; const Value P15_81831 = c.fn->held_()[2];  Value t_81832 = c[0]; Value a2_81833 = c[1]; Value b_81834 = c[2]; Value h4_81835 = c[3]; Value col_81836 = c[4]; Value t182343 = c[5]; if (t182343.undef()) t182343 = TX(11); Value al_81837 = t182343; Value t182344 = c[6]; if (t182344.undef()) t182344 = Value(700.0); Value w_81838 = t182344; 
if (((num(h4_81835) * num(m3_81828)) < 3.2)) {
return undefined;
}
const Value t182345 = K_81825; needObject(t182345); Value c2_81839 = get(t182345, NM(160), SITE(120977));
(void)({ const Value t182347 = ({ const Value t182346[] = {Value((num(h4_81835) * num(m3_81828))), w_81838}; call(G.JF_3232, undefined, t182346, uint32_t(2)); }); set(c2_81839, NM(26), t182347, SITE(120978)); t182347; });
(void)({ const Value t182348 = al_81837; set(c2_81839, NM(31), t182348, SITE(120979)); t182348; });
(void)({ const Value t182349 = col_81836; set(c2_81839, NM(27), t182349, SITE(120980)); t182349; });
(void)({ const Value t182350 = c2_81839; ({ const Value t182351[] = {t_81832, ({ const Value t182352 = P15_81831; ({ const Value t182353[] = {a2_81833}; invoke(t182352, NM(114), SITE(120981), t182353, uint32_t(1)); }); }), ({ const Value t182354 = P15_81831; ({ const Value t182355[] = {b_81834}; invoke(t182354, NM(271), SITE(120982), t182355, uint32_t(1)); }); })}; invoke(t182350, NM(33), SITE(120983), t182351, uint32_t(3)); }); });
(void)({ const Value t182356 = TX(13); set(c2_81839, NM(31), t182356, SITE(120984)); t182356; });
return undefined;
}
// function 97786
Value w13495(const Call& c) { (void)c;     Value s2_81938 = c[0]; Value q3_81939 = c[1]; 
return add(s2_81938, Value((less(({ const Value t182528 = q3_81939; ({ const Value t182529[] = {Value(0.0)}; invoke(t182528, NM(172), SITE(121073), t182529, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// function 98036
Value w13532(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_82200 = c.fn->held_()[0]; const Value b_82201 = c.fn->held_()[1]; const Value k_82199 = c.fn->held_()[2];  Value set__82202 = c[0]; Value h4_82203 = c[1]; Value all6_82204 = c[2]; 
(void)(G.POOL3_3276 = all6_82204);
(void)({ Value t182948 = G.HELD_3275; ({ const Value t182947 = listed({({ const Value t182944[] = {Value(6.0), ({ const Value t182945[] = {a2_82200}; call(G.mid3_2542, undefined, t182945, uint32_t(1)); })}; call(set__82202, undefined, t182944, uint32_t(2)); }), ({ const Value t182946[] = {Value(6.0), b_82201}; call(set__82202, undefined, t182946, uint32_t(2)); })}); put(t182948, k_82199, t182947); t182947; }); });
return element(element(G.HELD_3275, k_82199), 0.0);
}
// turnOf 98543
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value l_82303 = c[0]; Value s2_82304 = c[1]; 
return element(l_82303, ({ const Value t183194[] = {Value((std::floor(num(s2_82304)) + std::floor((num(s2_82304) / 4.0)))), lengthOf(l_82303, SITE(121347))}; call(G.mod2_3296, undefined, t183194, uint32_t(2)); }));
}
// flank2 98568
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value K_82325 = c[0]; Value P15_82326 = c[1]; Value o_82327 = restArgs(c, 2); 
return ({ const Value t183210[] = {K_82325, P15_82326, Value(function(w13558, "", 2, {o_82327}, 2))}; call(G.under4_1951, undefined, t183210, uint32_t(3)); });
}
// rockpair 101266
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K_83093 = c[0]; Value i_83094 = c[1]; Value T5_83095 = c[2]; 
Value P15_83096 = ({ const Value t184936[] = {K_83093, get(T5_83095, NM(114), SITE(122226)), ({ const Value t184937 = K_83093; ({ const Value t184938[] = {Value(0.0), get(i_83094, NM(139), SITE(122227))}; invoke(t184937, NM(324), SITE(122228), t184938, uint32_t(2)); }); }), get(T5_83095, NM(265), SITE(122229)), get(T5_83095, NM(49), SITE(122230))}; call(G.pen6_3233, undefined, t184936, uint32_t(5)); }); Value q2_83097 = ({ const Value t184939 = T5_83095; ({ const Value t184940[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t184939, NM(270), SITE(122231), t184940, uint32_t(1)); }); }); Value g_83098 = ({ const Value t184941 = T5_83095; ({ const Value t184942[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t184941, NM(270), SITE(122232), t184942, uint32_t(1)); }); });
(void)({ const Value t184943 = P15_83096; ({ const Value t184944[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_83097}; invoke(t184943, NM(275), SITE(122233), t184944, uint32_t(2)); }); });
(void)({ const Value t184945 = P15_83096; ({ const Value t184946[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_83098, Value(false)}; invoke(t184945, NM(275), SITE(122234), t184946, uint32_t(3)); }); });
(void)({ const Value t184947 = P15_83096; ({ const Value t184948[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_83097}; invoke(t184947, NM(275), SITE(122235), t184948, uint32_t(2)); }); });
(void)({ const Value t184949 = P15_83096; ({ const Value t184950[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t184951 = T5_83095; ({ const Value t184952[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t184951, NM(270), SITE(122236), t184952, uint32_t(1)); }); }), Value(1.0)}; invoke(t184949, NM(276), SITE(122237), t184950, uint32_t(3)); }); });
(void)({ const Value t184953[] = {K_83093, P15_83096, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3254, undefined, t184953, uint32_t(7)); });
(void)({ const Value t184954[] = {K_83093, P15_83096, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1973), {Value(1.0)})}; call(G.torii_3253, undefined, t184954, uint32_t(6)); });
(void)({ const Value t184955 = get(K_83093, NM(160), SITE(122238)); invoke(t184955, NM(35), SITE(122239), nullptr, uint32_t(0)); });
(void)({ const Value t184956 = get(K_83093, NM(160), SITE(122240)); ({ const Value t184957[] = {Value(0.0), Value(((-9.0) * num(get(P15_83096, NM(265), SITE(122241)))))}; invoke(t184956, NM(201), SITE(122242), t184957, uint32_t(2)); }); });
(void)({ const Value t184958 = get(K_83093, NM(160), SITE(122243)); invoke(t184958, NM(40), SITE(122244), nullptr, uint32_t(0)); });
(void)({ const Value t184959[] = {K_83093, P15_83096, Value((-10.0)), Value(11.0)}; call(G.surf_3373, undefined, t184959, uint32_t(4)); });
return undefined;
}
// gassho 101537
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K_83278 = c[0]; Value i_83279 = c[1]; Value T5_83280 = c[2]; 
Value P15_83281 = ({ const Value t185569[] = {K_83278, T5_83280}; call(G.at7_3349, undefined, t185569, uint32_t(2)); }); Value s2_83282 = get(i_83279, NM(137), SITE(122575));
for (Walk t185570(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t185570.next();) { const Value t185571 = listOf(t185570.now()); Value a2_83283 = element(t185571, 0.0); Value k_83284 = element(t185571, 1.0); Value e_83285 = element(t185571, 2.0);
(void)f3769(K_83278, P15_83281, a2_83283, k_83284, add(s2_83282, e_83285));
}
(void)({ const Value t185572[] = {K_83278, P15_83281, listed({listed({Value((-24.0)), Value(15.0), TX(2401)}), listed({Value(25.0), Value(17.0), TX(2401)}), listed({Value(9.0), Value(5.0), TX(2427)})}), s2_83282}; call(G.trees_3354, undefined, t185572, uint32_t(4)); });
return undefined;
}
// step3 101903
Value w13730(const Call& c) { (void)c;     Value u_83473 = c[0]; 
return Value(((num(u_83473) / 0.72) * M_PI));
}
// function 102407
Value w13790(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83856 = c.fn->held_()[0]; const Value q2_83857 = c.fn->held_()[1]; const Value T5_83858 = c.fn->held_()[2];  Value X_83859 = c[0]; Value d_83860 = c[1]; Value u_83861 = c[2]; 
(void)({ const Value t187105 = K_83856; ({ const Value t187106[] = {X_83859, get(q2_83857, NM(139), SITE(123429)), ({ Obj* t187107 = object(8); copyInto(t187107, ({ const Value t187108 = K_83856; ({ const Value t187109[] = {get(q2_83857, NM(141), SITE(123430))}; invoke(t187108, NM(379), SITE(123431), t187109, uint32_t(1)); }); })); t187107->put(NM(92), ({ Value t187110 = listed({TX(8837), TX(8838), TX(8839)}); element(t187110, double(i32(Jmod(num(get(q2_83857, NM(141), SITE(123432))), 3.0)) | i32(0.0))); })); t187107->put(NM(98), TX(2050)); t187107->put(NM(104), Value(1.0)); t187107->put(NM(105), ({ Value t187111 = listed({TX(8837), TX(8838), TX(8839)}); element(t187111, double(i32(Jmod(num(get(q2_83857, NM(141), SITE(123433))), 3.0)) | i32(0.0))); })); t187107->put(NM(144), TX(71)); t187107->put(NM(142), ({ const Value t187112[] = {u_83861}; call(G.step3_3393, undefined, t187112, uint32_t(1)); })); t187107->put(NM(145), d_83860); Value{t187107}; })}; invoke(t187105, NM(157), SITE(123434), t187106, uint32_t(3)); }); });
Value P15_83862 = ({ const Value t187113[] = {K_83856, ({ const Value t187114 = K_83856; ({ const Value t187115[] = {X_83859, get(q2_83857, NM(139), SITE(123435))}; invoke(t187114, NM(323), SITE(123436), t187115, uint32_t(2)); }); }), ({ const Value t187116 = K_83856; ({ const Value t187117[] = {({ const Value t187118 = get(K_83856, NM(150), SITE(123437)); ({ const Value t187119[] = {X_83859}; invoke(t187118, NM(42), SITE(123438), t187119, uint32_t(1)); }); }), get(q2_83857, NM(139), SITE(123439))}; invoke(t187116, NM(324), SITE(123440), t187117, uint32_t(2)); }); }), get(T5_83858, NM(265), SITE(123441)), get(T5_83858, NM(269), SITE(123442)), d_83860}; call(G.pen6_3233, undefined, t187113, uint32_t(6)); }); Value f3_83863 = ({ const Value t187120[] = {K_83856}; call(G.near6_2510, undefined, t187120, uint32_t(1)); });
(void)({ const Value t187121 = P15_83862; ({ const Value t187122[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t187123[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_83863, undefined, t187123, uint32_t(1)); }), Value(1.4)}; invoke(t187121, NM(276), SITE(123443), t187122, uint32_t(3)); }); });
{ double e_83864 = 0.0;
for (; (e_83864 < 3.0); (e_83864 = (e_83864 + 1.0))) {
(void)({ const Value t187125 = P15_83862; ({ const Value t187126[] = {Value(0.56), Value((0.2 + (e_83864 * 0.36))), Value((0.66 - (0.1 * double(i32(e_83864) & i32(1.0))))), Value(0.34), ({ const Value t187127[] = {({ const Value t187128[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t187129[] = {get(q2_83857, NM(141), SITE(123444)), Value(e_83864)}; call(G.hash_260, undefined, t187129, uint32_t(2)); })}; call(G.rgb7_3237, undefined, t187128, uint32_t(3)); })}; call(f3_83863, undefined, t187127, uint32_t(1)); })}; invoke(t187125, NM(113), SITE(123445), t187126, uint32_t(5)); }); });
} }
(void)({ const Value t187130 = P15_83862; ({ const Value t187131[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t187132[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83863, undefined, t187132, uint32_t(1)); }), Value(false)}; invoke(t187130, NM(262), SITE(123446), t187131, uint32_t(5)); }); });
(void)({ const Value t187133 = P15_83862; ({ const Value t187134[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t187135[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83863, undefined, t187135, uint32_t(1)); }), Value(false)}; invoke(t187133, NM(262), SITE(123447), t187134, uint32_t(5)); }); });
return undefined;
}
// tetrapods 102691
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value K_84056 = c[0]; Value q2_84057 = c[1]; Value T5_84058 = c[2]; 
if (less(({ const Value t187761 = get(K_84056, NM(79), SITE(123831)); ({ const Value t187762[] = {get(q2_84057, NM(78), SITE(123832)), Value(92.0)}; invoke(t187761, NM(54), SITE(123833), t187762, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_84059 = ({ const Value t187763[] = {K_84056, T5_84058}; call(G.at8_3388, undefined, t187763, uint32_t(2)); }); Value f3_84060 = ({ const Value t187764[] = {K_84056}; call(G.near6_2510, undefined, t187764, uint32_t(1)); });
{ double e_84061 = 0.0;
for (; (e_84061 < 13.0); (e_84061 = (e_84061 + 1.0))) {
(void)({ const Value t187766[] = {P15_84059, Value(((-8.0) + (e_84061 * 1.35))), Value((0.3 + (0.7 * double(i32(e_84061) & i32(1.0))))), ({ const Value t187767[] = {({ const Value t187768[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t187769[] = {get(q2_84057, NM(141), SITE(123834)), Value(e_84061)}; call(G.hash_260, undefined, t187769, uint32_t(2)); })}; call(G.rgb7_3237, undefined, t187768, uint32_t(3)); })}; call(f3_84060, undefined, t187767, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3370, undefined, t187766, uint32_t(5)); });
} }
return undefined;
}
// constructor 104104
Value w13926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84514 = c[0]; 
(void)({ const Value t188696 = w_84514; set(self, NM(4), t188696, SITE(124264)); t188696; });
(void)({ const Value t188697 = construct(global(NM(423), SITE(124265)), nullptr, uint32_t(0)); set(self, NM(312), t188697, SITE(124266)); t188697; });
(void)({ const Value t188698 = self; ({ const Value t188699[] = {Value(0.0)}; invoke(t188698, NM(2492), SITE(124267), t188699, uint32_t(1)); }); });
return self;
}
// function 104382
Value w13964(const Call& c) { (void)c;   const Value oy2_84700 = c.fn->held_()[0]; const Value k22_84702 = c.fn->held_()[1]; const Value m4_84698 = c.fn->held_()[2];  Value Y_84711 = c[0]; 
return Value(((num(oy2_84700) - (num(Y_84711) / num(k22_84702))) / num(m4_84698)));
}
// e 106008
Value f14064(Value v_85155) { 
return listed({Value((num(element(v_85155, 0.0)) * 1.004)), Value((num(element(v_85155, 1.0)) - 0.02))});
}
// back5 106091
Value f14081(Value x_85283, Value W9_85272) { Globals& G = *now_; 
return ({ const Value t190040[] = {Value(18.6), Value(16.2), Value(({ double t190042 = (num(x_85283) - num(get(W9_85272, NM(6), SITE(125202)))); (t190042 / ({ Value t190041 = get(W9_85272, NM(662), SITE(125203)); (num(t190041) - num(get(W9_85272, NM(6), SITE(125204)))); })); }))}; call(G.mix3_257, undefined, t190040, uint32_t(3)); });
}
// g 106111
Value f14085(double y02_85305, double y12_85306, Value c2_85307, double d_85308, Value L3_85267, Value a2_85269, Value m3_85271, Value q2_85301, Value r_85302, Value y_85278, Value p_85299, Value o_85300) { if (missing(d_85308)) d_85308 = 0.0; 
return ({ const Value t190045 = L3_85267; ({ const Value t190046[] = {({ const Value t190047[] = {add(m3_85271, q2_85301), Value((num(r_85302) - d_85308)), add(y_85278, Value(y02_85305))}; call(a2_85269, undefined, t190047, uint32_t(3)); }), ({ const Value t190048[] = {add(m3_85271, p_85299), Value((num(o_85300) - d_85308)), add(y_85278, Value(y02_85305))}; call(a2_85269, undefined, t190048, uint32_t(3)); }), ({ const Value t190049[] = {add(m3_85271, p_85299), Value((num(o_85300) - d_85308)), add(y_85278, Value(y12_85306))}; call(a2_85269, undefined, t190049, uint32_t(3)); }), ({ const Value t190050[] = {add(m3_85271, q2_85301), Value((num(r_85302) - d_85308)), add(y_85278, Value(y12_85306))}; call(a2_85269, undefined, t190050, uint32_t(3)); }), c2_85307, Value(3.0)}; invoke(t190045, NM(1663), SITE(125206), t190046, uint32_t(6)); }); });
}
// function 106470
Value w14108(const Call& c) { (void)c;     Value p_85412 = c[0]; Value q2_85413 = c[1]; 
return Value(({ double t190159 = ({ Value t190157 = element(q2_85413, 5.0); (num(t190157) * num(element(q2_85413, 7.0))); }); (t190159 - ({ Value t190158 = element(p_85412, 5.0); (num(t190158) * num(element(p_85412, 7.0))); })); }));
}
// function 108522
Value w14256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86395 = c.fn->held_()[0];   
Value l_86396 = Value(array()); Value first3_86397 = (less(s2_86395, Value(0.0), 0) ? listed({TX(8900), TX(8901), TX(8902), TX(8903), TX(8904), TX(8905), TX(8906), TX(8907), TX(8908), TX(8909), TX(8910), TX(8911)}) : listed({TX(8912), TX(8913), TX(8914), TX(8915), TX(8916), TX(8917), TX(8908), TX(8918), TX(8919), TX(8920), TX(8921), TX(8902)})); Value all6_86398 = listed({TX(2475), TX(3165), TX(8922), TX(7549), TX(8376), TX(8923), TX(8924), TX(8925), TX(1491), TX(8923)});
double X_86399 = (less(s2_86395, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_86400 = TX(2);
{ double i_86401 = 0.0;
for (; (X_86399 < 1700.0); (i_86401 = (i_86401 + 1.0))) {
{
const Value t191805 = listOf(({ const Value t191804 = ({ Value t191801; t191801 = ({ const Value t191802 = element(first3_86397, i_86401); if (t191802.none()) goto L191800; ({ const Value t191803[] = {TX(1)}; invoke(t191802, NM(20), SITE(126152), t191803, uint32_t(1)); }); }); L191800: t191801; }); truthy(t191804) ? t191804 : Value(array()); })); Value k_86402 = element(t191805, 0.0); Value w_86403 = element(t191805, 1.0);
if (!truthy(k_86402)) {
{
double e_86404 = double(i32(({ Value t191807 = ({ const Value t191806[] = {Value(86.0), Value(i_86401), add(s2_86395, Value(2.0))}; call(G.hash_260, undefined, t191806, uint32_t(3)); }); (num(t191807) * num(lengthOf(all6_86398, SITE(126153)))); })) | i32(0.0));
if (({ Value t191808 = element(all6_86398, e_86404); equal(t191808, was_86400); })) {
(void)(e_86404 = ({ double t191809 = (e_86404 + 3.0); Jmod(t191809, num(lengthOf(all6_86398, SITE(126154)))); }));
}
(void)(k_86402 = element(all6_86398, e_86404));
(void)(w_86403 = Value((15.0 + (25.0 * num(({ const Value t191810[] = {Value(87.0), Value(i_86401), add(s2_86395, Value(2.0))}; call(G.hash_260, undefined, t191810, uint32_t(3)); }))))));
}
}
(void)({ const Value t191811 = l_86396; ({ const Value t191812[] = {listed({Value(X_86399), Value(({ double t191813 = X_86399; (t191813 + num(w_86403)); })), k_86402})}; invoke(t191811, NM(2), SITE(126155), t191812, uint32_t(1)); }); });
(void)(X_86399 = ({ double t191814 = X_86399; (t191814 + num(w_86403)); }));
(void)(was_86400 = k_86402);
}
} }
return l_86396;
}
// h4 109185
Value w14314(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86748 = c.fn->held_()[0]; const Value s2_86747 = c.fn->held_()[1];  Value e_86765 = restArgs(c, 0); 
return ({ Arr* t193055 = array(4); t193055->push(Value(88.0)); t193055->push(n3_86748); t193055->push(add(s2_86747, Value(2.0))); spread(t193055, e_86765); const Value t193055r = call(G.hash_260, undefined, t193055->a, uint32_t(t193055->n)); keep(t193055); t193055r; });
}
// function 109275
Value w14321(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value PAINTS2_86754 = c.fn->held_()[1];  Value q2_86794 = c[0]; 
(void)({ const Value t193077 = K_86744; ({ const Value t193078[] = {add(q2_86794, Value(1.0)), Value(3.0)}; invoke(t193077, NM(54), SITE(126761), t193078, uint32_t(2)); }); });
(void)({ const Value t193079 = K_86744; ({ const Value t193080[] = {q2_86794, add(q2_86794, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t193081[] = {element(PAINTS2_86754, 1.0), Value(0.9)}; call(G.dim8_3669, undefined, t193081, uint32_t(2)); })}; invoke(t193079, NM(113), SITE(126762), t193080, uint32_t(7)); }); });
for (Walk t193082(listed({Value(0.2), Value(2.0)})); t193082.next();) { Value e_86795 = t193082.now();
(void)({ const Value t193083 = K_86744; ({ const Value t193084[] = {Value((num(add(q2_86794, e_86795)) - 0.12)), add(add(q2_86794, e_86795), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t193083, NM(113), SITE(126763), t193084, uint32_t(7)); }); });
}
(void)({ const Value t193085 = K_86744; ({ const Value t193086[] = {add(q2_86794, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t193085, NM(1692), SITE(126764), t193086, uint32_t(5)); }); });
(void)({ const Value t193087 = K_86744; ({ const Value t193088[] = {add(q2_86794, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t193087, NM(1692), SITE(126765), t193088, uint32_t(5)); }); });
return undefined;
}
// function 110213
Value w14359(const Call& c) { (void)c;     Value R5_86968 = c[0]; 
return Value((equal(get(R5_86968, NM(1572), SITE(127048)), TX(2020)) ? 1.0 : 0.0));
}
// function 110397
Value w14371(const Call& c) { (void)c;   const Value y02_87009 = c.fn->held_()[0];   
return y02_87009;
}
// bore 111219
Value w14467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87445 = c[0]; Value t_87446 = c[1]; Value a2_87447 = c[2]; Value b_87448 = c[3]; 
if (((num(b_87448) - num(a2_87447)) < 0.3)) {
return undefined;
}
const Value t194315 = k_87445; needObject(t194315); Value L3_87449 = get(t194315, NM(192), SITE(127658)); Value F7_87450 = get(t194315, NM(312), SITE(127659)); Value pt_87451 = get(t194315, NM(3215), SITE(127660)); Value band7_87452 = get(t194315, NM(690), SITE(127661)); Value line9_87453 = get(t194315, NM(49), SITE(127662)); Value fine_87454 = get(t194315, NM(980), SITE(127663)); Value out10_87455 = get(t194315, NM(581), SITE(127664)); Value S03_87456 = get(t194315, NM(3216), SITE(127665)); Value col_87457 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_87458 = ({ Value t194317 = G.TONE_3769; element(t194317, ({ const Value t194316 = get(t_87446, NM(647), SITE(127666)); truthy(t194316) ? t194316 : Value(0.0); })); }); Value l_87459 = ({ const Value t194318[] = {a2_87447, b_87448, Value((truthy(fine_87454) ? 6.0 : 24.0))}; call(line9_87453, undefined, t194318, uint32_t(3)); }); Value A3_87461 = get(_Moon_87250->v, NM(3218), SITE(127667)); double N8_87463 = (truthy(fine_87454) ? 24.0 : 12.0);
{
Value was_87471 = null;
for (Walk t194319(l_87459); t194319.next();) { Value s2_87472 = t194319.now();
{
Value f3_87473 = ({ const Value t194320[] = {s2_87472}; call(F7_87450, undefined, t194320, uint32_t(1)); }); Value P15_87474 = Value(array()); Value c2_87475 = Value(array()); Value w_87476 = Value(array());
{ double j_87477 = (-1.0);
for (; (j_87477 <= (N8_87463 + 1.0)); (j_87477 = (j_87477 + 1.0))) {
{
const Value t194323 = listOf(((j_87477 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_87477 > N8_87463) ? listed({add(get(f3_87473, NM(1714), SITE(127668)), Value(1.4)), Value((-0.02))}) : ({ const Value t194322[] = {f3_87473, Value((j_87477 / N8_87463))}; call(A3_87461, undefined, t194322, uint32_t(2)); })))); Value o_87478 = element(t194323, 0.0); Value y_87479 = element(t194323, 1.0); double near13_87480 = (1.0 / (1.0 + (({ double t194324 = Jpow(num(add(o_87478, Value(3.75))), 2.0); (t194324 + Jpow((num(y_87479) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t194325 = P15_87474; ({ const Value t194326[] = {({ const Value t194327[] = {f3_87473, o_87478, y_87479}; call(pt_87451, undefined, t194327, uint32_t(3)); })}; invoke(t194325, NM(2), SITE(127669), t194326, uint32_t(1)); }); });
(void)({ const Value t194328 = c2_87475; ({ const Value t194329[] = {f14468(f3_87473, ({ const Value t194330[] = {col_87457, add(({ const Value t194331[] = {Value(0.98), Value(0.6), ({ const Value t194332[] = {y_87479, Value(2.0), Value(6.9)}; call(G.ease_259, undefined, t194332, uint32_t(3)); })}; call(G.mix3_257, undefined, t194331, uint32_t(3)); }), Value((0.55 * near13_87480)))}; call(G.dim10_3767, undefined, t194330, uint32_t(2)); }), fine_87454)}; invoke(t194328, NM(2), SITE(127670), t194329, uint32_t(1)); }); });
(void)({ const Value t194333 = w_87476; ({ const Value t194334[] = {listed({Value((1.0 + ((j_87477 < 0.0) ? 0.0 : ((j_87477 > N8_87463) ? 24.0 : (3.2 + ((17.6 * j_87477) / N8_87463)))))), Value((num(add(Value((3.0 + Jmod(num(S03_87456), 4000.0))), s2_87472)) - num(S03_87456)))})}; invoke(t194333, NM(2), SITE(127671), t194334, uint32_t(1)); }); });
}
} }
if (truthy(was_87471)) {
{ double j_87481 = 0.0;
for (; ({ double t194336 = (j_87481 + 1.0); less(Value(t194336), lengthOf(P15_87474, SITE(127672)), 0); }); (j_87481 = (j_87481 + 1.0))) {
{
Value q2_87482 = was_87471;
(void)({ const Value t194337 = L3_87449; ({ Arr* t194338 = array(4); t194338->push(({ Value t194339 = get(q2_87482, NM(794), SITE(127673)); element(t194339, j_87481); })); t194338->push(({ Value t194340 = get(q2_87482, NM(160), SITE(127674)); element(t194340, j_87481); })); t194338->push(Value(18.0)); spread(t194338, ({ Value t194341 = get(q2_87482, NM(4), SITE(127675)); element(t194341, j_87481); })); const Value t194338r = invoke(t194337, NM(477), SITE(127676), t194338->a, uint32_t(t194338->n)); keep(t194338); t194338r; }); });
(void)({ const Value t194342 = L3_87449; ({ Arr* t194343 = array(4); t194343->push(element(P15_87474, j_87481)); t194343->push(element(c2_87475, j_87481)); t194343->push(Value(18.0)); spread(t194343, element(w_87476, j_87481)); const Value t194343r = invoke(t194342, NM(477), SITE(127677), t194343->a, uint32_t(t194343->n)); keep(t194343); t194343r; }); });
(void)({ const Value t194344 = L3_87449; ({ Arr* t194345 = array(4); t194345->push(element(P15_87474, (j_87481 + 1.0))); t194345->push(element(c2_87475, (j_87481 + 1.0))); t194345->push(Value(18.0)); spread(t194345, element(w_87476, (j_87481 + 1.0))); const Value t194345r = invoke(t194344, NM(477), SITE(127678), t194345->a, uint32_t(t194345->n)); keep(t194345); t194345r; }); });
(void)({ const Value t194346 = L3_87449; ({ Arr* t194347 = array(4); t194347->push(({ Value t194348 = get(q2_87482, NM(794), SITE(127679)); element(t194348, j_87481); })); t194347->push(({ Value t194349 = get(q2_87482, NM(160), SITE(127680)); element(t194349, j_87481); })); t194347->push(Value(18.0)); spread(t194347, ({ Value t194350 = get(q2_87482, NM(4), SITE(127681)); element(t194350, j_87481); })); const Value t194347r = invoke(t194346, NM(477), SITE(127682), t194347->a, uint32_t(t194347->n)); keep(t194347); t194347r; }); });
(void)({ const Value t194351 = L3_87449; ({ Arr* t194352 = array(4); t194352->push(element(P15_87474, (j_87481 + 1.0))); t194352->push(element(c2_87475, (j_87481 + 1.0))); t194352->push(Value(18.0)); spread(t194352, element(w_87476, (j_87481 + 1.0))); const Value t194352r = invoke(t194351, NM(477), SITE(127683), t194352->a, uint32_t(t194352->n)); keep(t194352); t194352r; }); });
(void)({ const Value t194353 = L3_87449; ({ Arr* t194354 = array(4); t194354->push(({ Value t194355 = get(q2_87482, NM(794), SITE(127684)); element(t194355, (j_87481 + 1.0)); })); t194354->push(({ Value t194356 = get(q2_87482, NM(160), SITE(127685)); element(t194356, (j_87481 + 1.0)); })); t194354->push(Value(18.0)); spread(t194354, ({ Value t194357 = get(q2_87482, NM(4), SITE(127686)); element(t194357, (j_87481 + 1.0)); })); const Value t194354r = invoke(t194353, NM(477), SITE(127687), t194354->a, uint32_t(t194354->n)); keep(t194354); t194354r; }); });
}
} }
}
(void)(was_87471 = made(SHAPE(610), {P15_87474, c2_87475, w_87476}));
}
}
}
(void)({ const Value t194358[] = {l_87459, Value(function(w14470, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w14471, "", 1, {fine_87454}, 2)), Value(18.0)}; call(band7_87452, undefined, t194358, uint32_t(7)); });
(void)({ const Value t194359[] = {l_87459, Value(function(w14472, "", 1, {}, 2)), Value(0.0), Value(function(w14473, "", 1, {}, 2)), Value(0.2), Value(function(w14474, "", 1, {fine_87454}, 2)), Value(18.0)}; call(band7_87452, undefined, t194359, uint32_t(7)); });
(void)({ const Value t194360[] = {l_87459, Value(function(w14475, "", 1, {}, 2)), Value(0.0), Value(function(w14476, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_87452, undefined, t194360, uint32_t(7)); });
(void)({ const Value t194361[] = {l_87459, Value(function(w14477, "", 1, {}, 2)), Value(0.0), Value(function(w14478, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_87452, undefined, t194361, uint32_t(7)); });
(void)({ const Value t194362[] = {l_87459, Value(function(w14479, "", 1, {}, 2)), Value(0.0), Value(function(w14480, "", 1, {}, 2)), Value(0.2), Value(function(w14481, "", 1, {fine_87454}, 2)), Value(18.0)}; call(band7_87452, undefined, t194362, uint32_t(7)); });
(void)({ const Value t194363[] = {l_87459, Value(function(w14482, "", 1, {}, 2)), Value(0.2), Value(function(w14483, "", 1, {}, 2)), Value(0.2), Value(function(w14484, "", 1, {fine_87454}, 2)), Value(18.0)}; call(band7_87452, undefined, t194363, uint32_t(7)); });
if (!truthy(fine_87454)) {
{
(void)({ const Value t194364[] = {l_87459, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t194365[] = {tone3_87458, Value(0.8)}; call(G.dim10_3767, undefined, t194365, uint32_t(2)); }), Value(2.0)}; call(band7_87452, undefined, t194364, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t194366[] = {l_87459, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t194367[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3767, undefined, t194367, uint32_t(2)); }), Value(18.0)}; call(band7_87452, undefined, t194366, uint32_t(7)); });
(void)({ const Value t194368[] = {l_87459, Value(function(w14485, "", 1, {}, 2)), Value(1.1), Value(function(w14486, "", 1, {}, 2)), Value(1.2), ({ const Value t194369[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3767, undefined, t194369, uint32_t(2)); }), Value(18.0)}; call(band7_87452, undefined, t194368, uint32_t(7)); });

(void)f14487(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_87459, F7_87450, L3_87449, fine_87454, pt_87451, A3_87461);
(void)f14487(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_87459, F7_87450, L3_87449, fine_87454, pt_87451, A3_87461);
(void)f14487(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_87459, F7_87450, L3_87449, fine_87454, pt_87451, A3_87461);

{ double n3_87532 = std::ceil((num(a2_87447) / 4.0));
for (; ({ double t194371 = (n3_87532 * 4.0); (t194371 < (num(b_87448) - 0.7)); }); (n3_87532 = (n3_87532 + 1.0))) {
{
double s2_87533 = (n3_87532 * 4.0); Value f3_87534 = ({ const Value t194372[] = {Value(s2_87533)}; call(F7_87450, undefined, t194372, uint32_t(1)); });
if (truthy(Jmod(n3_87532, 3.0))) {
{
Value q3_87536 = f14468(f3_87534, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_87454);
(void)f14488(s2_87533, 0.12, 0.07, q3_87536, ({ const Value t194373[] = {q3_87536, Value(0.6)}; call(G.dim10_3767, undefined, t194373, uint32_t(2)); }), MISSING, F7_87450, N8_87463, L3_87449, pt_87451, A3_87461);
continue;
}
}
Value q2_87535 = f14468(f3_87534, ({ const Value t194374[] = {({ const Value t194375[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_87458, Value(0.24)}; call(G.mixc10_3766, undefined, t194375, uint32_t(3)); }), Value(0.95)}; call(G.dim10_3767, undefined, t194374, uint32_t(2)); }), fine_87454);
(void)f14488(s2_87533, 0.5, 0.2, q2_87535, ({ const Value t194376[] = {q2_87535, Value(0.66)}; call(G.dim10_3767, undefined, t194376, uint32_t(2)); }), MISSING, F7_87450, N8_87463, L3_87449, pt_87451, A3_87461);
if ((Jmod(n3_87532, 12.0) == 6.0)) {
(void)f14488((s2_87533 + 0.18), 0.12, 0.22, ({ const Value t194377[] = {tone3_87458, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc10_3766, undefined, t194377, uint32_t(3)); }), null, 2.0, F7_87450, N8_87463, L3_87449, pt_87451, A3_87461);
}
for (Walk t194378(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_87534, NM(1714), SITE(127688)), Value(1.4)), Value((-1.0))})})); t194378.next();) { const Value t194379 = listOf(t194378.now()); Value o_87537 = element(t194379, 0.0); Value i_87538 = element(t194379, 1.0);
{
Value f4_87539 = ({ const Value t194380[] = {Value((s2_87533 - 0.02))}; call(F7_87450, undefined, t194380, uint32_t(1)); }); Value g_87540 = ({ const Value t194381[] = {Value((s2_87533 + 0.52))}; call(F7_87450, undefined, t194381, uint32_t(1)); }); Value x_87541 = add(o_87537, Value((num(i_87538) * 0.22))); Value c2_87542 = (less(i_87538, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t194382 = L3_87449; ({ const Value t194383[] = {({ const Value t194384[] = {f4_87539, x_87541, Value(0.62)}; call(pt_87451, undefined, t194384, uint32_t(3)); }), ({ const Value t194385[] = {g_87540, x_87541, Value(0.62)}; call(pt_87451, undefined, t194385, uint32_t(3)); }), ({ const Value t194386[] = {g_87540, x_87541, Value(0.8)}; call(pt_87451, undefined, t194386, uint32_t(3)); }), ({ const Value t194387[] = {f4_87539, x_87541, Value(0.8)}; call(pt_87451, undefined, t194387, uint32_t(3)); }), c2_87542, Value(2.0)}; invoke(t194382, NM(1663), SITE(127689), t194383, uint32_t(6)); }); });
(void)({ const Value t194388 = L3_87449; ({ const Value t194389[] = {({ const Value t194390[] = {f4_87539, o_87537, Value(0.62)}; call(pt_87451, undefined, t194390, uint32_t(3)); }), ({ const Value t194391[] = {f4_87539, x_87541, Value(0.62)}; call(pt_87451, undefined, t194391, uint32_t(3)); }), ({ const Value t194392[] = {f4_87539, x_87541, Value(0.8)}; call(pt_87451, undefined, t194392, uint32_t(3)); }), ({ const Value t194393[] = {f4_87539, o_87537, Value(0.8)}; call(pt_87451, undefined, t194393, uint32_t(3)); }), c2_87542, Value(2.0)}; invoke(t194388, NM(1663), SITE(127690), t194389, uint32_t(6)); }); });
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
Value f3_87544 = ({ const Value t194395[] = {Value(s2_87543)}; call(F7_87450, undefined, t194395, uint32_t(1)); }); Value g_87545 = ({ const Value t194396[] = {Value((s2_87543 + 9.0))}; call(F7_87450, undefined, t194396, uint32_t(1)); });
(void)({ const Value t194397 = L3_87449; ({ const Value t194398[] = {({ const Value t194399[] = {f3_87544, Value((-4.5)), Value(6.0)}; call(pt_87451, undefined, t194399, uint32_t(3)); }), ({ const Value t194400[] = {f3_87544, Value((-3.0)), Value(6.0)}; call(pt_87451, undefined, t194400, uint32_t(3)); }), ({ const Value t194401[] = {g_87545, Value((-3.0)), Value(6.0)}; call(pt_87451, undefined, t194401, uint32_t(3)); }), ({ const Value t194402[] = {g_87545, Value((-4.5)), Value(6.0)}; call(pt_87451, undefined, t194402, uint32_t(3)); }), ({ const Value t194403[] = {tone3_87458, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc10_3766, undefined, t194403, uint32_t(3)); }), Value(2.0)}; invoke(t194397, NM(1663), SITE(127691), t194398, uint32_t(6)); }); });
(void)({ const Value t194404 = L3_87449; ({ const Value t194405[] = {({ const Value t194406[] = {f3_87544, Value((-4.5)), Value(6.0)}; call(pt_87451, undefined, t194406, uint32_t(3)); }), ({ const Value t194407[] = {f3_87544, Value((-3.0)), Value(6.0)}; call(pt_87451, undefined, t194407, uint32_t(3)); }), ({ const Value t194408[] = {f3_87544, Value((-3.0)), Value(6.12)}; call(pt_87451, undefined, t194408, uint32_t(3)); }), ({ const Value t194409[] = {f3_87544, Value((-4.5)), Value(6.12)}; call(pt_87451, undefined, t194409, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t194404, NM(1663), SITE(127692), t194405, uint32_t(6)); }); });
(void)({ const Value t194410 = get(out10_87455, NM(288), SITE(127693)); ({ const Value t194411[] = {made(SHAPE(611), {({ const Value t194412[] = {({ const Value t194413[] = {Value((s2_87543 + 4.0))}; call(F7_87450, undefined, t194413, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_87451, undefined, t194412, uint32_t(3)); }), Value(3.0), ({ const Value t194414 = tone3_87458; ({ const Value t194415[] = {Value(function(w14489, "", 1, {}, 2))}; invoke(t194414, NM(16), SITE(127694), t194415, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t194410, NM(2), SITE(127695), t194411, uint32_t(1)); }); });
}
} }
{ double s2_87547 = ((std::ceil(((num(a2_87447) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_87547), b_87448, 0); (void)(s2_87547 = (s2_87547 + 96.0))) {
{
if ((less(Value((s2_87547 - 3.0)), a2_87447, 0) || less(Value((s2_87547 + 3.0)), b_87448, 1))) {
continue;
}
Value l2_87548 = listed({Value((s2_87547 - 1.1)), Value((s2_87547 + 1.1))}); Value q2_87549 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t194417[] = {l2_87548, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_87452, undefined, t194417, uint32_t(7)); });
(void)({ const Value t194418[] = {listed({Value((s2_87547 - 0.8)), Value((s2_87547 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_87549, Value(2.0)}; call(band7_87452, undefined, t194418, uint32_t(7)); });
if (truthy(get(self, NM(339), SITE(127696)))) { (void)({ const Value t194419 = get(out10_87455, NM(288), SITE(127697)); ({ const Value t194420[] = {made(SHAPE(611), {({ const Value t194421[] = {({ const Value t194422[] = {Value(s2_87547)}; call(F7_87450, undefined, t194422, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_87451, undefined, t194421, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t194419, NM(2), SITE(127698), t194420, uint32_t(1)); }); });
 }
Value f3_87550 = ({ const Value t194423[] = {Value((s2_87547 - 1.1))}; call(F7_87450, undefined, t194423, uint32_t(1)); });
(void)({ const Value t194424 = L3_87449; ({ const Value t194425[] = {({ const Value t194426[] = {f3_87550, Value((-8.3)), Value(2.66)}; call(pt_87451, undefined, t194426, uint32_t(3)); }), ({ const Value t194427[] = {f3_87550, Value((-7.5)), Value(2.66)}; call(pt_87451, undefined, t194427, uint32_t(3)); }), ({ const Value t194428[] = {f3_87550, Value((-7.5)), Value(3.14)}; call(pt_87451, undefined, t194428, uint32_t(3)); }), ({ const Value t194429[] = {f3_87550, Value((-8.3)), Value(3.14)}; call(pt_87451, undefined, t194429, uint32_t(3)); }), q2_87549, Value(2.0)}; invoke(t194424, NM(1663), SITE(127699), t194425, uint32_t(6)); }); });
(void)({ const Value t194430 = get(out10_87455, NM(467), SITE(127700)); ({ const Value t194431[] = {made(SHAPE(2041), {TX(646), Value(true), ({ const Value t194433 = Value((({ double t194432 = s2_87547; (t194432 - num(get(t_87446, NM(78), SITE(127701)))); }) / 1000.0)); ({ const Value t194434[] = {Value(1.0)}; invoke(t194433, NM(195), SITE(127702), t194434, uint32_t(1)); }); }), Value(s2_87547), Value(1.0)})}; invoke(t194430, NM(2), SITE(127703), t194431, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 111325
Value w14495(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_87571 = c.fn->held_()[0]; const Value h4_87553 = c.fn->held_()[1]; const Value F7_87558 = c.fn->held_()[2]; const Value side7_87579 = c.fn->held_()[3];  Value s2_87582 = c[0]; 
return ({ const Value t194703 = lats_87571; ({ const Value t194704[] = {Value(function(w14496, "", 1, {h4_87553, F7_87558, s2_87582, side7_87579, self}, 2))}; invoke(t194703, NM(16), SITE(127807), t194704, uint32_t(1)); }); });
}
// darkAt 111863
Value w14644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88367 = c[0]; 
Box* d_88368 = box(Value(0.0));
(void)({ const Value t195588 = get(self, NM(152), SITE(128369)); ({ const Value t195589[] = {s2_88367, Value(function(w14645, "", 1, {Value(reinterpret_cast<uint64_t>(d_88368), 0)}, 2))}; invoke(t195588, NM(1840), SITE(128370), t195589, uint32_t(2)); }); });
return d_88368->v;
}
// function 113329
Value w14742(const Call& c) { (void)c;     Value s2_88810 = c[0]; 
return Value(!f14741(s2_88810));
}
// near11 114670
Value w14813(const Call& c) { (void)c;     Value w_89026 = c[0]; Value X_89027 = c[1]; 
return Value((less(X_89027, Value((num(get(get(w_89026, NM(123), SITE(129441)), NM(78), SITE(129442))) - 420.0)), 1) && less(X_89027, add(({ Value t196920 = get(get(w_89026, NM(123), SITE(129443)), NM(78), SITE(129444)); add(t196920, get(get(w_89026, NM(123), SITE(129445)), NM(76), SITE(129446))); }), Value(500.0)), 0)));
}
// function 115778
Value w14857(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_89150 = c.fn->held_()[0]; const Value gl_89144 = c.fn->held_()[1];   
double w_89151 = 96.0; Value c2_89152 = ({ const Value t197198 = global(NM(5), SITE(129675)); ({ const Value t197199[] = {TX(19)}; invoke(t197198, NM(41), SITE(129676), t197199, uint32_t(1)); }); });
(void)({ const double t197200 = (G.FANS_3648 * w_89151); set(c2_89152, NM(29), Value(t197200), SITE(129677)); t197200; });
(void)({ const double t197201 = ((G.FRAMES_3649 * 2.0) * w_89151); set(c2_89152, NM(42), Value(t197201), SITE(129678)); t197201; });
(void)({ Value t197204 = ({ const Value t197202 = c2_89152; ({ const Value t197203[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t197202, NM(43), SITE(129679), t197203, uint32_t(2)); }); }); f4127(t197204, w_89151, Value(function(w14858, "", 1, {}, 2)), who3_89150); });
Value t_89153 = ({ const Value t197205 = gl_89144; ({ const Value t197206[] = {get(c2_89152, NM(29), SITE(129680)), get(c2_89152, NM(42), SITE(129681))}; invoke(t197205, NM(1358), SITE(129682), t197206, uint32_t(2)); }); });
(void)({ const Value t197207 = gl_89144; ({ const Value t197208[] = {t_89153, c2_89152}; invoke(t197207, NM(182), SITE(129683), t197208, uint32_t(2)); }); });
return t_89153;
}
// function 115871
Value w14871(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_89189 = c.fn->held_()[0]; const Value z_89190 = c.fn->held_()[1];   
return ({ Value t197345 = get(self, NM(4), SITE(129808)); Value t197346 = get(self, NM(79), SITE(129809)); f991(t197345, t197346, X_89189, z_89190, get(self, NM(351), SITE(129810))); });
}
// zOf 115882
Value w14874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89198 = c[0]; Value lat2_89199 = c[1]; 
return Value((less(lat2_89199, Value(0.0), 0) ? (30.0 - num(({ const Value t197361[] = {p_89198, lat2_89199}; call(G.bow2_3475, undefined, t197361, uint32_t(2)); }))) : ({ Value t197363 = add(Value(35.6), ({ const Value t197362[] = {p_89198, lat2_89199}; call(G.bow2_3475, undefined, t197362, uint32_t(2)); })); (num(t197363) - num(get(p_89198, NM(1699), SITE(129821)))); })));
}
// lineAt 116163
Value w14908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89434 = c[0]; Value D10_89435 = c[1]; 
double k_89436 = std::floor((num(s2_89434) / G.PIECE_3950));
for (Walk t197811(listed({Value(k_89436), Value((k_89436 - 1.0))})); t197811.next();) { Value a2_89437 = t197811.now();
{
if ((less(a2_89437, Value(k_89436), 0) && ((num(s2_89434) - (k_89436 * G.PIECE_3950)) > 0.001))) {
break;
}
if (!equal(({ const Value t197812 = self; ({ const Value t197813[] = {a2_89437}; invoke(t197812, NM(3266), SITE(130161), t197813, uint32_t(1)); }); }), D10_89435)) {
continue;
}
for (Walk t197814(({ const Value t197815 = self; ({ const Value t197816[] = {a2_89437}; invoke(t197815, NM(3268), SITE(130162), t197816, uint32_t(1)); }); })); t197814.next();) { Value q2_89438 = t197814.now();
if ((std::fabs((num(get(q2_89438, NM(78), SITE(130163))) - num(s2_89434))) < 1e-9)) {
return q2_89438;
}
}
}
}
return null;
}
// at15 116237
Value w14915(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_89495 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side7_89485 = c.fn->held_()[1]; Box* B13_89496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_89497 = num(c.fn->held_()[3]); const Value u_89499 = c.fn->held_()[4];  Value j2_89513 = c[0]; 
(void)({ const Value t197949 = self; ({ const Value t197950[] = {A3_89495->v, side7_89485, j2_89513}; invoke(t197949, NM(3267), SITE(130261), t197950, uint32_t(3)); }); });
(void)({ const Value t197951 = self; ({ const Value t197952[] = {B13_89496->v, side7_89485, j2_89513}; invoke(t197951, NM(3267), SITE(130262), t197952, uint32_t(3)); }); });
return ({ const Value t197953[] = {element(element(get(A3_89495->v, NM(158), SITE(130263)), n3_89497), j2_89513), element(element(get(B13_89496->v, NM(158), SITE(130264)), n3_89497), j2_89513), u_89499}; call(G.mix3_257, undefined, t197953, uint32_t(3)); });
}
// piece 116370
Value w14936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89657 = c[0]; Value len2_89658 = c[1]; Value step4_89659 = c[2]; Value D10_89660 = c[3]; Value fine_89661 = c[4]; 
Value w_89662 = get(self, NM(4), SITE(130436)); Value T5_89663 = get(self, NM(153), SITE(130437)); double S03_89664 = (num(k_89657) * num(len2_89658)); Value o0_89665 = ({ const Value t198179 = T5_89663; ({ const Value t198180[] = {Value(S03_89664), Value(object())}; invoke(t198179, NM(54), SITE(130438), t198180, uint32_t(2)); }); }); Value ox_89666 = get(o0_89665, NM(7), SITE(130439)); Value oy_89667 = get(o0_89665, NM(8), SITE(130440)); Value oz_89668 = get(o0_89665, NM(139), SITE(130441)); Value L3_89669 = ({ const Value t198181[] = {Value((truthy(fine_89661) ? 4000.0 : 2400.0))}; construct(G.Heap_3984, t198181, uint32_t(1)); });
Value walls2_89670 = null; Value plain11_89671 = null;
Value out10_89672 = made(SHAPE(2072), {Value(S03_89664), len2_89658, ox_89666, oy_89667, oz_89668, Value(array()), Value(array()), Value(array())}); double N8_89673 = Jround((num(len2_89658) / num(step4_89659))); Value P15_89674 = Value(array());
Value M7_89675 = ({ Value t198183; t198183 = ({ const Value t198184 = get(self, NM(351), SITE(130442)); if (t198184.none()) goto L198182; ({ const Value t198185[] = {Value(S03_89664), add(Value(S03_89664), len2_89658)}; invoke(t198184, NM(218), SITE(130443), t198185, uint32_t(2)); }); }); L198182: t198183; }); Value list5_89676 = ({ const Value t198186 = w_89662; ({ const Value t198187[] = {Value((S03_89664 - 700.0)), add(add(Value(S03_89664), len2_89658), Value(700.0))}; invoke(t198186, NM(75), SITE(130444), t198187, uint32_t(2)); }); }); Value near13_89677 = ({ const Value t198188 = list5_89676; set(out10_89672, NM(75), t198188, SITE(130445)); t198188; }); Value tun_89678 = ({ const Value t198189 = list5_89676; ({ const Value t198190[] = {Value(function(w14937, "", 1, {}, 2))}; invoke(t198189, NM(53), SITE(130446), t198190, uint32_t(1)); }); }); Value bri_89679 = ({ const Value t198191 = list5_89676; ({ const Value t198192[] = {Value(function(w14938, "", 1, {}, 2))}; invoke(t198191, NM(53), SITE(130447), t198192, uint32_t(1)); }); }); Value town2_89680 = ({ const Value t198193 = list5_89676; ({ const Value t198194[] = {Value(function(w14939, "", 1, {}, 2))}; invoke(t198193, NM(53), SITE(130448), t198194, uint32_t(1)); }); }); Value stops2_89681 = ({ const Value t198195 = list5_89676; ({ const Value t198196[] = {Value(function(w14940, "", 1, {}, 2))}; invoke(t198195, NM(53), SITE(130449), t198196, uint32_t(1)); }); });

Value line9_89685 = Value(function(w14947, "line9", 1, {T5_89663, w_89662, ox_89666, oy_89667, oz_89668, stops2_89681, tun_89678, self}, 2));
{ double i_89712 = 0.0;
for (; (i_89712 <= N8_89673); (i_89712 = (i_89712 + 1.0))) {
(void)({ const Value t198198 = P15_89674; ({ const Value t198199[] = {({ const Value t198200[] = {Value((S03_89664 + (i_89712 * num(step4_89659))))}; call(line9_89685, undefined, t198200, uint32_t(1)); })}; invoke(t198198, NM(2), SITE(130450), t198199, uint32_t(1)); }); });
} }
Value LG_89686 = ({ const Value t198201 = P15_89674; invoke(t198201, NM(232), SITE(130451), nullptr, uint32_t(0)); }); Value more8_89687 = ({ const Value t198202 = self; ({ const Value t198203[] = {Value(S03_89664), len2_89658, fine_89661}; invoke(t198202, NM(1151), SITE(130452), t198203, uint32_t(3)); }); });
for (Walk t198204(more8_89687); t198204.next();) { Value s2_89713 = t198204.now();
if ((less(s2_89713, Value((S03_89664 + 0.005)), 1) && less(s2_89713, Value((num(add(Value(S03_89664), len2_89658)) - 0.005)), 0))) {
(void)({ const Value t198205 = LG_89686; ({ const Value t198206[] = {({ const Value t198207[] = {s2_89713}; call(line9_89685, undefined, t198207, uint32_t(1)); })}; invoke(t198205, NM(2), SITE(130453), t198206, uint32_t(1)); }); });
}
}
if (({ Value t198208 = lengthOf(LG_89686, SITE(130454)); less(t198208, lengthOf(P15_89674, SITE(130455)), 1); })) {
{
(void)({ const Value t198209 = LG_89686; ({ const Value t198210[] = {Value(function(w14948, "", 2, {}, 2))}; invoke(t198209, NM(68), SITE(130456), t198210, uint32_t(1)); }); });
{ double i_89716 = (num(lengthOf(LG_89686, SITE(130457))) - 2.0);
for (; (i_89716 > 0.0); (i_89716 = (i_89716 - 1.0))) {
if ((({ Value t198212 = get(element(LG_89686, (i_89716 + 1.0)), NM(78), SITE(130458)); (num(t198212) - num(get(element(LG_89686, i_89716), NM(78), SITE(130459)))); }) < 0.000001)) {
(void)({ const Value t198213 = LG_89686; ({ const Value t198214[] = {Value(i_89716), Value(1.0)}; invoke(t198213, NM(344), SITE(130460), t198214, uint32_t(2)); }); });
}
} }
}
}
double NG_89688 = (num(lengthOf(LG_89686, SITE(130461))) - 1.0);
Value at15_89689 = Value(function(w14949, "at15", 3, {oy_89667}, 2));
Value lines5_89690 = ({ const Value t198219 = ({ Value t198216; t198216 = ({ const Value t198217 = get(self, NM(625), SITE(130462)); if (t198217.none()) goto L198215; ({ const Value t198218[] = {Value(S03_89664), add(Value(S03_89664), len2_89658)}; invoke(t198217, NM(218), SITE(130463), t198218, uint32_t(2)); }); }); L198215: t198216; }); truthy(t198219) ? t198219 : Value(array()); }); Value seen2_89691 = (truthy(M7_89675) ? Value(array()) : ({ const Value t198224 = ({ const Value t198222 = ({ const Value t198220 = list5_89676; ({ const Value t198221[] = {Value(function(w14950, "", 1, {}, 2))}; invoke(t198220, NM(53), SITE(130464), t198221, uint32_t(1)); }); }); ({ const Value t198223[] = {Value(function(w14951, "", 1, {self}, 2))}; invoke(t198222, NM(16), SITE(130465), t198223, uint32_t(1)); }); }); ({ const Value t198225[] = {Value(function(w14952, "", 1, {}, 2))}; invoke(t198224, NM(53), SITE(130466), t198225, uint32_t(1)); }); }));
for (Walk t198226(listed({Value((-1.0)), Value(1.0)})); t198226.next();) { Value side7_89727 = t198226.now();
{
Value span7_89728 = Value(function(w14954, "span7", 1, {M7_89675, w_89662, fine_89661, D10_89660, side7_89727, lines5_89690, at15_89689, k_89657, seen2_89691, oy_89667, self}, 2)); Value col_89729 = ({ const Value t198227 = LG_89686; ({ const Value t198228[] = {span7_89728}; invoke(t198227, NM(16), SITE(130467), t198228, uint32_t(1)); }); });
(void)({ const Value t198229 = LG_89686; ({ const Value t198230[] = {Value(function(w14956, "", 2, {col_89729, side7_89727, at15_89689, oy_89667, self}, 2))}; invoke(t198229, NM(21), SITE(130468), t198230, uint32_t(1)); }); });
Value J4_89730 = ({ const Value t198231[] = {D10_89660}; call(G.outer_3960, undefined, t198231, uint32_t(1)); }); Value run9_89731 = construct(global(NM(423), SITE(130469)), nullptr, uint32_t(0)); Value hid_89732 = construct(global(NM(483), SITE(130470)), nullptr, uint32_t(0));
if (truthy(({ const Value t198233 = fine_89661; !truthy(t198233) ? t198233 : ({ const Value t198232 = self; invoke(t198232, NM(2818), SITE(130471), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_89779 = 0.0; double i_89780 = 1.0;
for (; (i_89780 <= NG_89688); (i_89780 = (i_89780 + 1.0))) {
if (truthy(({ const Value t198235[] = {Value((num(get(element(LG_89686, i_89780), NM(78), SITE(130472))) - S03_89664))}; call(G.onGrid_3961, undefined, t198235, uint32_t(1)); }))) {
{
bool dry6_89781 = (({ double t198236 = i_89780; (t198236 - a2_89779); }) > 1.0);
{ double e_89782 = a2_89779;
for (; (dry6_89781 && ({ double t198238 = e_89782; (t198238 <= i_89780); })); (e_89782 = (e_89782 + 1.0))) {
{ Value j_89783 = J4_89730;
for (; (dry6_89781 && ({ Value t198240 = j_89783; less(t198240, lengthOf(element(col_89729, e_89782), SITE(130473)), 0); })); (j_89783 = Value((num(j_89783) + 1.0)))) {
if (!equal(get(({ Value t198241 = element(col_89729, e_89782); element(t198241, j_89783); }), NM(520), SITE(130474)), null)) {
(void)(dry6_89781 = false);
}
} }
} }
if (dry6_89781) {
{
(void)({ const Value t198242 = run9_89731; ({ const Value t198243[] = {Value(a2_89779), Value(i_89780)}; invoke(t198242, NM(200), SITE(130475), t198243, uint32_t(2)); }); });
{ double e_89784 = a2_89779;
for (; ({ double t198245 = e_89784; (t198245 < i_89780); }); (e_89784 = (e_89784 + 1.0))) {
{
if (({ double t198246 = e_89784; (t198246 > a2_89779); })) {
{
double u_89785 = ({ double t198249 = ({ Value t198247 = get(element(LG_89686, e_89784), NM(78), SITE(130476)); (num(t198247) - num(get(element(LG_89686, a2_89779), NM(78), SITE(130477)))); }); (t198249 / ({ Value t198248 = get(element(LG_89686, i_89780), NM(78), SITE(130478)); (num(t198248) - num(get(element(LG_89686, a2_89779), NM(78), SITE(130479)))); })); });
{ Value j_89786 = J4_89730;
for (; ({ Value t198251 = j_89786; less(t198251, lengthOf(element(col_89729, e_89784), SITE(130480)), 0); }); (j_89786 = Value((num(j_89786) + 1.0)))) {
{
Value q2_89787 = ({ Value t198252 = element(col_89729, e_89784); element(t198252, j_89786); }); Value x_89788 = ({ Value t198253 = element(col_89729, a2_89779); element(t198253, j_89786); }); Value y_89789 = ({ Value t198254 = element(col_89729, i_89780); element(t198254, j_89786); });
(void)({ const Value t198257 = ({ const Value t198255 = get(x_89788, NM(254), SITE(130481)); ({ const Value t198256[] = {Value(function(w14957, "", 2, {y_89789, Value(u_89785)}, 2))}; invoke(t198255, NM(16), SITE(130482), t198256, uint32_t(1)); }); }); set(q2_89787, NM(254), t198257, SITE(130483)); t198257; });
(void)({ const Value t198259 = ({ const Value t198258[] = {get(x_89788, NM(203), SITE(130484)), get(y_89789, NM(203), SITE(130485)), Value(u_89785)}; call(G.mix3_257, undefined, t198258, uint32_t(3)); }); set(q2_89787, NM(203), t198259, SITE(130486)); t198259; });
(void)({ const Value t198261 = ({ const Value t198260[] = {get(x_89788, NM(616), SITE(130487)), get(y_89789, NM(616), SITE(130488)), Value(u_89785)}; call(G.mix3_257, undefined, t198260, uint32_t(3)); }); set(q2_89787, NM(616), t198261, SITE(130489)); t198261; });
(void)({ const Value t198263 = ({ const Value t198262[] = {get(x_89788, NM(139), SITE(130490)), get(y_89789, NM(139), SITE(130491)), Value(u_89785)}; call(G.mix3_257, undefined, t198262, uint32_t(3)); }); set(q2_89787, NM(139), t198263, SITE(130492)); t198263; });
}
} }
}
}
(void)({ const Value t198264 = hid_89732; ({ const Value t198265[] = {Value(e_89784)}; invoke(t198264, NM(241), SITE(130493), t198265, uint32_t(1)); }); });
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
Value yardOf_89733 = Value(function(w14958, "yardOf", 2, {fine_89661, side7_89727, stops2_89681, town2_89680}, 2)); Value ctx_89734 = made(SHAPE(2073), {M7_89675, step4_89659, Value(function(w14961, "x", 1, {}, 2)), Value(function(w14962, "W", 1, {side7_89727}, 2)), Value(function(w14963, "flat", 1, {side7_89727}, 2)), (truthy(({ const Value t198266 = lengthOf(town2_89680, SITE(130494)); !truthy(t198266) ? t198266 : fine_89661; })) ? yardOf_89733 : null), null, Value(false), null, null, Value(false), null, Value(equal(D10_89660, G.DALED_3967)), listed({Value(!truthy(({ const Value t198267 = self; ({ const Value t198268[] = {Value((num(k_89657) - 1.0))}; invoke(t198267, NM(1718), SITE(130495), t198268, uint32_t(1)); }); }))), Value(!truthy(({ const Value t198269 = self; ({ const Value t198270[] = {add(k_89657, Value(1.0))}; invoke(t198269, NM(1718), SITE(130496), t198270, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_89734, NM(1722), SITE(130497)))) {
{
Value q2_89799 = ({ const Value t198271 = self; ({ const Value t198272[] = {({ const Value t198276 = get(({ Value t198275 = get(get(self, NM(79), SITE(130498)), NM(400), SITE(130499)); element(t198275, element(({ const Value t198273 = w_89662; ({ const Value t198274[] = {Value((S03_89664 + (num(len2_89658) / 2.0)))}; invoke(t198273, NM(427), SITE(130500), t198274, uint32_t(1)); }); }), 0.0)); }), NM(1454), SITE(130501)); !t198276.none() ? t198276 : get(get(w_89662, NM(79), SITE(130502)), NM(1454), SITE(130503)); })}; invoke(t198271, NM(577), SITE(130504), t198272, uint32_t(1)); }); });
if (!truthy(({ const Value t198277 = global(NM(175), SITE(130505)); ({ const Value t198278[] = {q2_89799}; invoke(t198277, NM(1504), SITE(130506), t198278, uint32_t(1)); }); }))) {
(void)(q2_89799 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t198279 = q2_89799; set(ctx_89734, NM(1454), t198279, SITE(130507)); t198279; });
(void)({ const bool t198285 = (({ Value t198284 = ({ const Value t198280 = global(NM(14), SITE(130508)); ({ Arr* t198281 = array(1); spread(t198281, q2_89799); const Value t198281r = invoke(t198280, NM(251), SITE(130509), t198281->a, uint32_t(t198281->n)); keep(t198281); t198281r; }); }); (num(t198284) - num(({ const Value t198282 = global(NM(14), SITE(130510)); ({ Arr* t198283 = array(1); spread(t198283, q2_89799); const Value t198283r = invoke(t198282, NM(252), SITE(130511), t198283->a, uint32_t(t198283->n)); keep(t198283); t198283r; }); }))); }) < 34.0); set(ctx_89734, NM(1723), Value(t198285), SITE(130512)); t198285; });
}
}
{
Value K_89800 = ({ const Value t198287 = self; Value t198286 = get(t198287, NM(533), SITE(130513)); if (!truthy(t198286)) { t198286 = construct(global(NM(423), SITE(130515)), nullptr, uint32_t(0)); set(t198287, NM(533), t198286, SITE(130514)); } t198286; });
if (less(get(K_89800, NM(198), SITE(130516)), Value(400.0), 1)) {
(void)({ const Value t198288 = K_89800; invoke(t198288, NM(199), SITE(130517), nullptr, uint32_t(0)); });
}
(void)({ const Value t198289 = f14967(Value((S03_89664 - num(step4_89659))), K_89800, line9_89685, span7_89728, fine_89661, D10_89660, side7_89727); set(ctx_89734, NM(1353), t198289, SITE(130518)); t198289; });
(void)({ const Value t198290 = f14967(add(add(Value(S03_89664), len2_89658), step4_89659), K_89800, line9_89685, span7_89728, fine_89661, D10_89660, side7_89727); set(ctx_89734, NM(1365), t198290, SITE(130519)); t198290; });
(void)({ const Value t198291 = LG_89686; ({ const Value t198292[] = {Value(function(w14969, "", 2, {Value(NG_89688), col_89729, K_89800, fine_89661, D10_89660, side7_89727}, 2))}; invoke(t198291, NM(21), SITE(130520), t198292, uint32_t(1)); }); });
}
for (Walk t198293(col_89729); t198293.next();) { Value l_89814 = t198293.now();
{
Value r_89815 = get(element(l_89814, 0.0), NM(139), SITE(130521)); Value o_89816 = null;
for (Walk t198294(l_89814); t198294.next();) { Value q2_89817 = t198294.now();
{
if (truthy(o_89816)) {
(void)(r_89815 = ({ Value t198298 = r_89815; add(t198298, Value(({ double t198297 = ({ Value t198295 = get(q2_89817, NM(139), SITE(130522)); (num(t198295) - num(get(o_89816, NM(139), SITE(130523)))); }); Jhypot(t198297, ({ Value t198296 = get(q2_89817, NM(203), SITE(130524)); (num(t198296) - num(get(o_89816, NM(203), SITE(130525)))); })); }))); }));
}
(void)({ const Value t198299 = r_89815; set(q2_89817, NM(362), t198299, SITE(130526)); t198299; });
(void)(o_89816 = q2_89817);
}
}
}
}
(void)f3918(self, LG_89686, col_89729, side7_89727, ctx_89734);
for (Walk t198300(({ Arr* t198302 = array(1); spread(t198302, run9_89731); Value{t198302}; })); t198300.next();) { const Value t198301 = listOf(t198300.now()); Value a2_89818 = element(t198301, 0.0); Value b_89819 = element(t198301, 1.0);
if (truthy(({ const Value t198307 = ({ const Value t198303 = element(col_89729, a2_89818); ({ const Value t198304[] = {Value(function(w14970, "", 2, {J4_89730}, 2))}; invoke(t198303, NM(56), SITE(130527), t198304, uint32_t(1)); }); }); truthy(t198307) ? t198307 : ({ const Value t198305 = element(col_89729, b_89819); ({ const Value t198306[] = {Value(function(w14971, "", 2, {J4_89730}, 2))}; invoke(t198305, NM(56), SITE(130528), t198306, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t198308 = run9_89731; ({ const Value t198309[] = {a2_89818}; invoke(t198308, NM(528), SITE(130529), t198309, uint32_t(1)); }); });
{ Value e_89824 = a2_89818;
for (; less(e_89824, b_89819, 0); (e_89824 = Value((num(e_89824) + 1.0)))) {
(void)({ const Value t198311 = hid_89732; ({ const Value t198312[] = {e_89824}; invoke(t198311, NM(528), SITE(130530), t198312, uint32_t(1)); }); });
} }
}
}
}
for (Walk t198313(run9_89731); t198313.next();) { const Value t198314 = listOf(t198313.now()); Value a2_89825 = element(t198314, 0.0); Value b_89826 = element(t198314, 1.0);
{ Value e_89827 = add(a2_89825, Value(1.0));
for (; less(e_89827, b_89826, 0); (e_89827 = Value((num(e_89827) + 1.0)))) {
{
double u_89828 = ({ double t198318 = ({ Value t198316 = get(element(LG_89686, e_89827), NM(78), SITE(130531)); (num(t198316) - num(get(element(LG_89686, a2_89825), NM(78), SITE(130532)))); }); (t198318 / ({ Value t198317 = get(element(LG_89686, b_89826), NM(78), SITE(130533)); (num(t198317) - num(get(element(LG_89686, a2_89825), NM(78), SITE(130534)))); })); }); Value q2_89829 = element(element(col_89729, e_89827), J4_89730); Value x_89830 = element(element(col_89729, a2_89825), J4_89730); Value y_89831 = element(element(col_89729, b_89826), J4_89730); Value K_89832 = get(q2_89829, NM(1130), SITE(130535)); Value A3_89833 = get(x_89830, NM(1130), SITE(130536)); Value B13_89834 = get(y_89831, NM(1130), SITE(130537));
(void)({ const Value t198320 = ({ const Value t198319[] = {get(x_89830, NM(362), SITE(130538)), get(y_89831, NM(362), SITE(130539)), Value(u_89828)}; call(G.mix3_257, undefined, t198319, uint32_t(3)); }); set(q2_89829, NM(362), t198320, SITE(130540)); t198320; });
for (Walk t198321(listed({TX(352), TX(325), TX(8984), TX(8985)})); t198321.next();) { Value k2_89835 = t198321.now();
if ((({ Value t198322 = element(A3_89833, k2_89835); !equal(t198322, ({ 0.0; undefined; })); }) && ({ Value t198323 = element(B13_89834, k2_89835); !equal(t198323, ({ 0.0; undefined; })); }))) {
(void)({ const Value t198325 = ({ const Value t198324[] = {element(A3_89833, k2_89835), element(B13_89834, k2_89835), Value(u_89828)}; call(G.mix3_257, undefined, t198324, uint32_t(3)); }); put(K_89832, k2_89835, t198325); t198325; });
}
}
(void)({ const Value t198327 = ({ const Value t198326[] = {get(A3_89833, NM(160), SITE(130541)), get(B13_89834, NM(160), SITE(130542)), Value(u_89828)}; call(G.mixc11_3969, undefined, t198326, uint32_t(3)); }); set(K_89832, NM(160), t198327, SITE(130543)); t198327; });
if (truthy(({ const Value t198328 = get(A3_89833, NM(365), SITE(130544)); !truthy(t198328) ? t198328 : get(B13_89834, NM(365), SITE(130545)); }))) {
(void)({ const Value t198330 = ({ const Value t198329[] = {get(A3_89833, NM(365), SITE(130546)), get(B13_89834, NM(365), SITE(130547)), Value(u_89828)}; call(G.mixc11_3969, undefined, t198329, uint32_t(3)); }); set(K_89832, NM(365), t198330, SITE(130548)); t198330; });
}
(void)({ const Value t198335 = (truthy(({ const Value t198334 = get(A3_89833, NM(999), SITE(130554)); !truthy(t198334) ? t198334 : get(B13_89834, NM(999), SITE(130555)); })) ? ({ const Value t198331[] = {get(A3_89833, NM(999), SITE(130549)), get(B13_89834, NM(999), SITE(130550)), Value(u_89828)}; call(G.mixc11_3969, undefined, t198331, uint32_t(3)); }) : ({ const Value t198333 = ({ const Value t198332 = get(A3_89833, NM(999), SITE(130551)); truthy(t198332) ? t198332 : get(B13_89834, NM(999), SITE(130552)); }); truthy(t198333) ? t198333 : get(K_89832, NM(999), SITE(130553)); })); set(K_89832, NM(999), t198335, SITE(130556)); t198335; });
}
} }
}
(void)({ const Value t198336 = LG_89686; ({ const Value t198337[] = {Value(function(w14972, "", 2, {col_89729, side7_89727}, 2))}; invoke(t198336, NM(21), SITE(130557), t198337, uint32_t(1)); }); });
(void)({ const Value t198338 = get(ctx_89734, NM(7), SITE(130558)); set(LG_89686, NM(7), t198338, SITE(130559)); t198338; });
{ Box* i_89838 = box(Value(0.0));
for (bool t198339 = false;; t198339 = true) { if (t198339) { i_89838 = box(i_89838->v); (i_89838->v = Value((num(i_89838->v) + 1.0)));
 } if (!less(i_89838->v, Value(NG_89688), 0)) break;
{ Box* j_89839 = box(Value(0.0));
for (bool t198340 = false;; t198340 = true) { if (t198340) { j_89839 = box(j_89839->v); (j_89839->v = Value((num(j_89839->v) + 1.0)));
 } if (!({ Value t198341 = j_89839->v; less(t198341, add(lengthOf(D10_89660, SITE(130560)), Value(2.0)), 0); })) break;
{
Value far7_89840 = ({ const bool t198344 = less(j_89839->v, J4_89730, 3); !t198344 ? Value(t198344) : ({ const Value t198342 = hid_89732; ({ const Value t198343[] = {i_89838->v}; invoke(t198342, NM(58), SITE(130561), t198343, uint32_t(1)); }); }); });
if (truthy(({ const Value t198347 = far7_89840; !truthy(t198347) ? t198347 : Value(!truthy(({ const Value t198345 = run9_89731; ({ const Value t198346[] = {i_89838->v}; invoke(t198345, NM(58), SITE(130562), t198346, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_89841 = (truthy(far7_89840) ? ({ const Value t198348 = run9_89731; ({ const Value t198349[] = {i_89838->v}; invoke(t198348, NM(197), SITE(130563), t198349, uint32_t(1)); }); }) : add(i_89838->v, Value(1.0))); double step5_89842 = ({ Value t198350 = get(element(LG_89686, i1_89841), NM(78), SITE(130564)); (num(t198350) - num(get(element(LG_89686, i_89838->v), NM(78), SITE(130565)))); });
Value a2_89843 = ({ Value t198351 = element(col_89729, i_89838->v); element(t198351, j_89839->v); }); Value b_89844 = ({ Value t198352 = element(col_89729, i1_89841); element(t198352, j_89839->v); });
Value c2_89845 = ({ Value t198353 = element(col_89729, i1_89841); element(t198353, add(j_89839->v, Value(1.0))); }); Value d_89846 = ({ Value t198354 = element(col_89729, i_89838->v); element(t198354, add(j_89839->v, Value(1.0))); });
if (equal(D10_89660, G.DALED_3967)) {
{
Value lo_89849 = (truthy(({ Value t198356 = G.MORE_3968; element(t198356, j_89839->v); })) ? element(({ Value t198355 = G.MORE_3968; element(t198355, j_89839->v); }), 0.0) : j_89839->v); Value up6_89850 = (truthy(({ Value t198357 = G.MORE_3968; element(t198357, add(j_89839->v, Value(1.0))); })) ? lo_89849 : add(j_89839->v, Value(1.0)));
if ((equal(i_89838->v, Value(0.0)) && !truthy(({ const Value t198358 = self; ({ const Value t198359[] = {Value((num(k_89657) - 1.0))}; invoke(t198358, NM(1718), SITE(130566), t198359, uint32_t(1)); }); })))) {
{
(void)(a2_89843 = element(element(col_89729, i_89838->v), lo_89849));
(void)(d_89846 = element(element(col_89729, i_89838->v), up6_89850));
}
}
if ((equal(i1_89841, Value(NG_89688)) && !truthy(({ const Value t198360 = self; ({ const Value t198361[] = {add(k_89657, Value(1.0))}; invoke(t198360, NM(1718), SITE(130567), t198361, uint32_t(1)); }); })))) {
{
(void)(b_89844 = element(element(col_89729, i1_89841), lo_89849));
(void)(c2_89845 = element(element(col_89729, i1_89841), up6_89850));
}
}
}
}
if (truthy(get(c2_89845, NM(479), SITE(130568)))) {
(void)(c2_89845 = get(c2_89845, NM(479), SITE(130569)));
}
if (truthy(get(d_89846, NM(479), SITE(130570)))) {
(void)(d_89846 = get(d_89846, NM(479), SITE(130571)));
}
if (({ double t198365 = ({ Value t198362 = get(a2_89843, NM(203), SITE(130572)); Value t198363 = get(b_89844, NM(203), SITE(130573)); Value t198364 = get(c2_89845, NM(203), SITE(130574)); Jmax(Jmax(Jmax(num(t198362), num(t198363)), num(t198364)), num(get(d_89846, NM(203), SITE(130575)))); }); (t198365 < (num(get(element(LG_89686, i_89838->v), NM(221), SITE(130576))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t198369 = !truthy(far7_89840); !t198369 ? Value(t198369) : ({ const Value t198368 = ({ const Value t198366 = get(element(LG_89686, i_89838->v), NM(1710), SITE(130577)); !truthy(t198366) ? t198366 : Value(!truthy(get(element(LG_89686, add(i_89838->v, Value(1.0))), NM(1710), SITE(130578)))); }); truthy(t198368) ? t198368 : ({ const bool t198367 = !truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(130579))); !t198367 ? Value(t198367) : get(element(LG_89686, add(i_89838->v, Value(1.0))), NM(1710), SITE(130580)); }); }); }))) {
{
if (!truthy(M7_89675)) {
{
if (truthy(({ const Value t198373 = ({ const Value t198370 = fine_89661; truthy(t198370) ? t198370 : Value(less(get(a2_89843, NM(248), SITE(130581)), Value(1.6), 1)); }); !truthy(t198373) ? t198373 : Value(((less(get(a2_89843, NM(248), SITE(130582)), Value(1.6), 0) || (std::fabs(({ Value t198371 = get(a2_89843, NM(203), SITE(130583)); (num(t198371) - num(get(b_89844, NM(203), SITE(130584)))); })) > 0.3)) || (std::fabs(({ Value t198372 = get(c2_89845, NM(203), SITE(130585)); (num(t198372) - num(get(d_89846, NM(203), SITE(130586)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_89851 = (less(side7_89727, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_89845, NM(248), SITE(130587)), Value(w0_89851), 2)) {
continue;
}
if (less(get(a2_89843, NM(248), SITE(130588)), Value(w0_89851), 0)) {
{
double u_89852 = ({ double t198375 = (w0_89851 - num(get(a2_89843, NM(248), SITE(130589)))); (t198375 / ({ Value t198374 = get(c2_89845, NM(248), SITE(130590)); (num(t198374) - num(get(a2_89843, NM(248), SITE(130591)))); })); });
(void)(a2_89843 = ({ Value t198376 = a2_89843; Value t198377 = d_89846; f14973(t198376, t198377, element(LG_89686, i_89838->v), u_89852, w0_89851, at15_89689, side7_89727, oy_89667); }));
(void)(b_89844 = ({ Value t198378 = b_89844; Value t198379 = c2_89845; f14973(t198378, t198379, element(LG_89686, add(i_89838->v, Value(1.0))), u_89852, w0_89851, at15_89689, side7_89727, oy_89667); }));
Value low9_89854 = (truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(130592))) ? b_89844 : a2_89843); Value up6_89855 = (truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(130593))) ? a2_89843 : b_89844); Value lp_89856 = (truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(130594))) ? element(LG_89686, add(i_89838->v, Value(1.0))) : element(LG_89686, i_89838->v)); double o_89857 = (num(side7_89727) * num(add((less(side7_89727, Value(0.0), 0) ? get(lp_89856, NM(1698), SITE(130595)) : get(lp_89856, NM(1699), SITE(130596))), Value(w0_89851)))); Value C22_89860 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_89842 > 1.0)) {
(void)({ const Value t198380 = L3_89669; ({ const Value t198381[] = {f14975(low9_89854, up6_89855, LG_89686, i_89838, lp_89856, at15_89689, o_89857, oy_89667), f14975(up6_89855, up6_89855, LG_89686, i_89838, lp_89856, at15_89689, o_89857, oy_89667), f14974(up6_89855), f14974(low9_89854), C22_89860, Value(3.0)}; invoke(t198380, NM(1663), SITE(130597), t198381, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over23_89847 = ({ const Value t198384 = ({ const Value t198383 = ({ const bool t198382 = !truthy(M7_89675); !t198382 ? Value(t198382) : get(element(LG_89686, i_89838->v), NM(1710), SITE(130598)); }); !truthy(t198383) ? t198383 : get(element(LG_89686, add(i_89838->v, Value(1.0))), NM(1710), SITE(130599)); }); !truthy(t198384) ? t198384 : Value(less(get(a2_89843, NM(248), SITE(130600)), Value(17.0), 0)); }); Value sm_89848 = add(get(element(LG_89686, i_89838->v), NM(78), SITE(130601)), Value((step5_89842 / 2.0)));
if (truthy(({ const Value t198385 = M7_89675; !truthy(t198385) ? t198385 : Value((step5_89842 < 0.1)); }))) {
{
Value q2_89868 = ({ const Value t198386 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t198387[] = {Value(function(w14976, "", 1, {w_89662, Value(reinterpret_cast<uint64_t>(j_89839), 0), side7_89727}, 2))}; invoke(t198386, NM(16), SITE(130602), t198387, uint32_t(1)); }); });
Value lo_89869 = (({ Value t198388 = get(d_89846, NM(203), SITE(130603)); less(t198388, get(c2_89845, NM(203), SITE(130604)), 0); }) ? listed({a2_89843, d_89846}) : listed({b_89844, c2_89845})); Value hi_89870 = (({ Value t198389 = get(d_89846, NM(203), SITE(130605)); less(t198389, get(c2_89845, NM(203), SITE(130606)), 0); }) ? listed({b_89844, c2_89845}) : listed({a2_89843, d_89846}));
if ((({ Value t198390 = get(element(hi_89870, 1.0), NM(203), SITE(130607)); (num(t198390) - num(get(element(lo_89869, 1.0), NM(203), SITE(130608)))); }) > 1.5)) {
{
double u_89873 = (0.16 / Jmax(0.4, ({ Value t198391 = get(element(lo_89869, 1.0), NM(248), SITE(130609)); (num(t198391) - num(get(element(lo_89869, 0.0), NM(248), SITE(130610)))); })));
(void)({ const Value t198392 = L3_89669; ({ const Value t198393[] = {({ Value t198394 = element(lo_89869, 1.0); f14977(t198394, element(lo_89869, 0.0), u_89873); }), get(element(lo_89869, 1.0), NM(254), SITE(130611)), get(element(hi_89870, 1.0), NM(254), SITE(130612)), ({ Value t198395 = element(hi_89870, 1.0); f14977(t198395, element(hi_89870, 0.0), u_89873); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t198392, NM(1663), SITE(130613), t198393, uint32_t(6)); }); });
}
}

if (less(side7_89727, Value(0.0), 0)) {
(void)({ const Value t198396 = L3_89669; ({ const Value t198397[] = {get(d_89846, NM(254), SITE(130614)), get(a2_89843, NM(254), SITE(130615)), get(b_89844, NM(254), SITE(130616)), get(c2_89845, NM(254), SITE(130617)), q2_89868, Value(3.0), f14979(d_89846, ctx_89734, side7_89727), f14979(a2_89843, ctx_89734, side7_89727), f14979(b_89844, ctx_89734, side7_89727), f14979(c2_89845, ctx_89734, side7_89727)}; invoke(t198396, NM(1663), SITE(130618), t198397, uint32_t(10)); }); });
} else {
(void)({ const Value t198398 = L3_89669; ({ const Value t198399[] = {get(a2_89843, NM(254), SITE(130619)), get(d_89846, NM(254), SITE(130620)), get(c2_89845, NM(254), SITE(130621)), get(b_89844, NM(254), SITE(130622)), q2_89868, Value(3.0), f14979(a2_89843, ctx_89734, side7_89727), f14979(d_89846, ctx_89734, side7_89727), f14979(c2_89845, ctx_89734, side7_89727), f14979(b_89844, ctx_89734, side7_89727)}; invoke(t198398, NM(1663), SITE(130623), t198399, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t198400 = (((less(side7_89727, Value(0.0), 0) && !truthy(M7_89675)) && less(get(a2_89843, NM(248), SITE(130624)), Value(1.0), 1)) && less(get(a2_89843, NM(248), SITE(130625)), Value(4.0), 0)); !t198400 ? Value(t198400) : fine_89661; }))) {
{
Value s0_89881 = get(element(LG_89686, i_89838->v), NM(78), SITE(130626)); Value s1_89882 = get(element(LG_89686, add(i_89838->v, Value(1.0))), NM(78), SITE(130627)); Value t0_89883 = ({ const Value t198401 = self; ({ const Value t198402[] = {s0_89881}; invoke(t198401, NM(367), SITE(130628), t198402, uint32_t(1)); }); }); Value t1_89884 = ({ const Value t198403 = self; ({ const Value t198404[] = {s1_89882}; invoke(t198403, NM(367), SITE(130629), t198404, uint32_t(1)); }); }); Value at__89885 = (less(t0_89883, t1_89884, 1) ? s0_89881 : s1_89882); Value g_89886 = ({ const bool t198410 = (Jmax(num(t0_89883), num(t1_89884)) > 0.2); !t198410 ? Value(t198410) : ({ const Value t198409 = element(({ const Value t198405 = get(self, NM(79), SITE(130630)); ({ const Value t198406[] = {Value((num(sm_89848) - 1.0)), add(sm_89848, Value(1.0))}; invoke(t198405, NM(1394), SITE(130631), t198406, uint32_t(2)); }); }), 0.0); truthy(t198409) ? t198409 : element(({ const Value t198407 = get(self, NM(79), SITE(130632)); ({ const Value t198408[] = {Value((num(at__89885) - 0.5)), add(at__89885, Value(0.5))}; invoke(t198407, NM(1394), SITE(130633), t198408, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_89886)) {
{
(void)({ Value t198413 = ({ Value t198411 = walls2_89670; if (!truthy(t198411)) { t198411 = ({ const Value t198412[] = {Value(4000.0)}; construct(G.Heap_3984, t198412, uint32_t(1)); }); walls2_89670 = t198411; } t198411; }); Value t198414 = a2_89843; Value t198415 = b_89844; Value t198416 = c2_89845; Value t198417 = d_89846; f3998(self, t198413, t198414, t198415, t198416, t198417, g_89886, ctx_89734, listed({Value(less(t0_89883, Value(0.2), 1)), Value(less(t1_89884, Value(0.2), 1))}), undefined); });
(void)({ Value t198420 = ({ Value t198418 = plain11_89671; if (!truthy(t198418)) { t198418 = ({ const Value t198419[] = {Value(600.0)}; construct(G.Heap_3984, t198419, uint32_t(1)); }); plain11_89671 = t198418; } t198418; }); Value t198421 = a2_89843; Value t198422 = b_89844; Value t198423 = c2_89845; Value t198424 = d_89846; f3998(self, t198420, t198421, t198422, t198423, t198424, g_89886, ctx_89734, listed({Value(less(t0_89883, Value(0.2), 1)), Value(less(t1_89884, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t198425 = over23_89847; set(ctx_89734, NM(511), t198425, SITE(130634)); t198425; });
(void)({ const Value t198426 = fine_89661; set(ctx_89734, NM(980), t198426, SITE(130635)); t198426; });
(void)({ const Value t198435 = (truthy(({ const Value t198434 = ({ const Value t198432 = get(w_89662, NM(123), SITE(130639)); !truthy(t198432) ? t198432 : Value(({ Value t198431 = get(a2_89843, NM(248), SITE(130640)); less(t198431, ({ const Value t198430 = get(get(w_89662, NM(1810), SITE(130641)), NM(326), SITE(130642)); truthy(t198430) ? t198430 : Value(17.0); }), 0); })); }); !truthy(t198434) ? t198434 : ({ const Value t198433[] = {w_89662, sm_89848}; call(G.near11_3906, undefined, t198433, uint32_t(2)); }); })) ? ({ const Value t198427 = self; ({ const Value t198428[] = {({ const Value t198429 = get(get(w_89662, NM(1810), SITE(130636)), NM(811), SITE(130637)); truthy(t198429) ? t198429 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t198427, NM(310), SITE(130638), t198428, uint32_t(2)); }); }) : null); set(ctx_89734, NM(811), t198435, SITE(130643)); t198435; });
if (((({ Value t198436 = get(a2_89843, NM(203), SITE(130644)); Value t198437 = get(b_89844, NM(203), SITE(130645)); Value t198438 = get(c2_89845, NM(203), SITE(130646)); Jmin(Jmin(Jmin(num(t198436), num(t198437)), num(t198438)), num(get(d_89846, NM(203), SITE(130647)))); }) < 100000000.0) && !equal(({ const Value t198441 = ({ const Value t198440 = ({ const Value t198439 = get(a2_89843, NM(520), SITE(130648)); !t198439.none() ? t198439 : get(b_89844, NM(520), SITE(130649)); }); !t198440.none() ? t198440 : get(c2_89845, NM(520), SITE(130650)); }); !t198441.none() ? t198441 : get(d_89846, NM(520), SITE(130651)); }), null))) {
{
(void)({ const Value t198444 = ({ const Value t198442 = self; ({ const Value t198443[] = {sm_89848}; invoke(t198442, NM(3273), SITE(130652), t198443, uint32_t(1)); }); }); set(ctx_89734, NM(488), t198444, SITE(130653)); t198444; });
(void)({ const Value t198448 = ({ const Value t198447 = ({ const Value t198446 = ({ const Value t198445 = get(a2_89843, NM(520), SITE(130654)); !t198445.none() ? t198445 : get(b_89844, NM(520), SITE(130655)); }); !t198446.none() ? t198446 : get(c2_89845, NM(520), SITE(130656)); }); !t198447.none() ? t198447 : get(d_89846, NM(520), SITE(130657)); }); set(ctx_89734, NM(449), t198448, SITE(130658)); t198448; });
(void)({ const bool t198452 = ((!truthy(M7_89675) && less(side7_89727, Value(0.0), 0)) && !!truthy(get(({ Value t198451 = get(get(self, NM(79), SITE(130659)), NM(400), SITE(130660)); element(t198451, element(({ const Value t198449 = w_89662; ({ const Value t198450[] = {get(element(LG_89686, i_89838->v), NM(78), SITE(130661))}; invoke(t198449, NM(427), SITE(130662), t198450, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(130663)))); set(ctx_89734, NM(48), Value(t198452), SITE(130664)); t198452; });
}
}
if (truthy(({ const Value t198453 = far7_89840; !truthy(t198453) ? t198453 : Value(equal(j_89839->v, J4_89730)); }))) {
{
double h4_89887 = double(i32(num(add(i_89838->v, i1_89841))) >> (u32(1.0) & 31));
{ double e_89888 = num(i_89838->v);
for (; less(Value(e_89888), i1_89841, 0); (e_89888 = (e_89888 + 1.0))) {
{
Value p_89889 = ({ Value t198455 = element(col_89729, e_89888); element(t198455, j_89839->v); }); Value q2_89890 = ({ Value t198456 = element(col_89729, (e_89888 + 1.0)); element(t198456, j_89839->v); }); Value r_89891 = ((e_89888 < h4_89887) ? d_89846 : c2_89845);
(void)({ Value t198457 = (less(side7_89727, Value(0.0), 0) ? listed({r_89891, p_89889, q2_89890, r_89891}) : listed({p_89889, r_89891, r_89891, q2_89890})); f3936(self, L3_89669, t198457, side7_89727, ctx_89734, num(j_89839->v)); });
if (((e_89888 + 1.0) == h4_89887)) {
(void)({ Value t198458 = (less(side7_89727, Value(0.0), 0) ? listed({d_89846, q2_89890, c2_89845, c2_89845}) : listed({q2_89890, d_89846, c2_89845, c2_89845})); f3936(self, L3_89669, t198458, side7_89727, ctx_89734, num(j_89839->v)); });
}
}
} }
continue;
}
}
(void)({ Value t198459 = (less(side7_89727, Value(0.0), 0) ? listed({d_89846, a2_89843, b_89844, c2_89845}) : listed({a2_89843, d_89846, c2_89845, b_89844})); f3936(self, L3_89669, t198459, side7_89727, ctx_89734, num(j_89839->v)); });
}
} }
} }
}
}
if (truthy(({ Value t198461; t198461 = ({ const Value t198462 = M7_89675; if (t198462.none()) goto L198460; get(t198462, NM(153), SITE(130665)); }); L198460: t198461; }))) {
{ double i_89892 = 0.0;
for (; (i_89892 < NG_89688); (i_89892 = (i_89892 + 1.0))) {
{
Value a2_89893 = element(LG_89686, i_89892); Value b_89894 = element(LG_89686, (i_89892 + 1.0)); double ds_89895 = Jmax(6.0, ({ Value t198464 = get(b_89894, NM(78), SITE(130666)); (num(t198464) - num(get(a2_89893, NM(78), SITE(130667)))); }));
if (truthy(({ const Value t198465 = get(a2_89893, NM(1710), SITE(130668)); !truthy(t198465) ? t198465 : get(b_89894, NM(1710), SITE(130669)); }))) {
{
Value C6_89896 = ({ const Value t198466 = self; ({ const Value t198467[] = {({ Value t198469 = get(a2_89893, NM(78), SITE(130670)); add(t198469, Value((({ Value t198468 = get(b_89894, NM(78), SITE(130671)); (num(t198468) - num(get(a2_89893, NM(78), SITE(130672)))); }) / 2.0))); }), Value(55.0), get(a2_89893, NM(923), SITE(130673)), Value((-1.0))}; invoke(t198466, NM(1703), SITE(130674), t198467, uint32_t(4)); }); }); double up6_89897 = (std::fabs(({ Value t198470 = get(b_89894, NM(923), SITE(130675)); (num(t198470) - num(get(a2_89893, NM(923), SITE(130676)))); })) / ds_89895); Value sh3_89898 = ({ const Value t198471[] = {Value((1.0 + ((({ Value t198472 = get(a2_89893, NM(923), SITE(130677)); (num(t198472) - num(get(b_89894, NM(923), SITE(130678)))); }) / ds_89895) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_256, undefined, t198471, uint32_t(3)); });
(void)({ const Value t198473 = L3_89669; ({ const Value t198474[] = {({ double t198475 = (-num(get(a2_89893, NM(1698), SITE(130679)))); f14949(a2_89893, Value(t198475), get(a2_89893, NM(923), SITE(130680)), oy_89667); }), ({ Value t198476 = get(a2_89893, NM(1699), SITE(130681)); f14949(a2_89893, t198476, get(a2_89893, NM(3274), SITE(130682)), oy_89667); }), ({ Value t198477 = get(b_89894, NM(1699), SITE(130683)); f14949(b_89894, t198477, get(b_89894, NM(3274), SITE(130684)), oy_89667); }), ({ double t198478 = (-num(get(b_89894, NM(1698), SITE(130685)))); f14949(b_89894, Value(t198478), get(b_89894, NM(923), SITE(130686)), oy_89667); }), ({ const Value t198482 = ({ const Value t198479[] = {get(C6_89896, NM(160), SITE(130687)), ({ const Value t198480 = get(C6_89896, NM(365), SITE(130688)); truthy(t198480) ? t198480 : G.ROCK3_3974; }), Value(Jmax(0.45, num(({ const Value t198481[] = {Value(((up6_89897 - 0.55) / 0.7))}; call(G.clamp4_256, undefined, t198481, uint32_t(1)); }))))}; call(G.mixc11_3969, undefined, t198479, uint32_t(3)); }); ({ const Value t198483[] = {Value(function(w14981, "", 1, {sh3_89898}, 2))}; invoke(t198482, NM(16), SITE(130689), t198483, uint32_t(1)); }); }), Value(0.0), f14980(a2_89893, b_89894, a2_89893), ({ const Value t198484 = f14980(a2_89893, b_89894, a2_89893); ({ const Value t198485[] = {Value(function(w14982, "", 2, {}, 2))}; invoke(t198484, NM(16), SITE(130690), t198485, uint32_t(1)); }); }), ({ const Value t198486 = f14980(b_89894, b_89894, a2_89893); ({ const Value t198487[] = {Value(function(w14983, "", 2, {}, 2))}; invoke(t198486, NM(16), SITE(130691), t198487, uint32_t(1)); }); }), f14980(b_89894, b_89894, a2_89893)}; invoke(t198473, NM(1663), SITE(130692), t198474, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_89675)) {
(void)({ const Value t198488 = get(self, NM(351), SITE(130693)); ({ const Value t198489[] = {self, L3_89669, out10_89672, M7_89675, len2_89658, step4_89659, fine_89661}; invoke(t198488, NM(478), SITE(130694), t198489, uint32_t(7)); }); });
}
{ double i_89906 = 0.0;
for (; (i_89906 < NG_89688); (i_89906 = (i_89906 + 1.0))) {
{
Value a2_89907 = element(LG_89686, i_89906); Value b_89908 = element(LG_89686, (i_89906 + 1.0)); double ds_89909 = ({ Value t198491 = get(b_89908, NM(78), SITE(130695)); (num(t198491) - num(get(a2_89907, NM(78), SITE(130696)))); }); Value m3_89910 = add(get(a2_89907, NM(78), SITE(130697)), Value((ds_89909 / 2.0))); Value bore2_89911 = ({ const Value t198493 = ({ const bool t198492 = !truthy(M7_89675); !t198492 ? Value(t198492) : get(a2_89907, NM(1710), SITE(130698)); }); !truthy(t198493) ? t198493 : get(b_89908, NM(1710), SITE(130699)); });
if ((!truthy(bore2_89911) && !truthy(({ const Value t198494[] = {w_89662, m3_89910}; call(G.at9_3533, undefined, t198494, uint32_t(2)); })))) {
{
if (truthy(({ const bool t198496 = (!truthy(M7_89675) && !truthy(fine_89661)); !t198496 ? Value(t198496) : ({ const Value t198495 = get(a2_89907, NM(1710), SITE(130700)); truthy(t198495) ? t198495 : get(b_89908, NM(1710), SITE(130701)); }); }))) {
{
Value e_89919 = (truthy(get(a2_89907, NM(1710), SITE(130702))) ? a2_89907 : b_89908);
(void)({ const Value t198497 = L3_89669; ({ const Value t198498[] = {({ double t198499 = (-num(get(e_89919, NM(1698), SITE(130703)))); f14949(e_89919, Value(t198499), get(e_89919, NM(221), SITE(130704)), oy_89667); }), ({ Value t198500 = get(e_89919, NM(1699), SITE(130705)); f14949(e_89919, t198500, get(e_89919, NM(221), SITE(130706)), oy_89667); }), ({ Value t198501 = get(e_89919, NM(1699), SITE(130707)); f14949(e_89919, t198501, get(e_89919, NM(3274), SITE(130708)), oy_89667); }), ({ double t198502 = (-num(get(e_89919, NM(1698), SITE(130709)))); f14949(e_89919, Value(t198502), get(e_89919, NM(923), SITE(130710)), oy_89667); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t198497, NM(1663), SITE(130711), t198498, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t198505 = ({ const bool t198504 = (!truthy(bore2_89911) && !truthy(({ const Value t198503 = get(a2_89907, NM(3275), SITE(130712)); !truthy(t198503) ? t198503 : get(b_89908, NM(3275), SITE(130713)); }))); !t198504 ? Value(t198504) : get(a2_89907, NM(3276), SITE(130714)); }); !truthy(t198505) ? t198505 : get(b_89908, NM(3277), SITE(130715)); }))) {
{
(void)({ Value t198506 = listed({get(a2_89907, NM(3276), SITE(130716)), get(a2_89907, NM(3277), SITE(130717)), get(b_89908, NM(3277), SITE(130718)), get(b_89908, NM(3276), SITE(130719))}); f3983(self, L3_89669, t198506, made(SHAPE(2074), {get(LG_89686, NM(7), SITE(130720))})); });
continue;
}
}
Value C6_89913 = ({ const Value t198507 = self; ({ const Value t198508[] = {m3_89910, Value(55.0), get(a2_89907, NM(923), SITE(130721)), Value((-1.0))}; invoke(t198507, NM(1703), SITE(130722), t198508, uint32_t(4)); }); }); double up6_89914 = (std::fabs(({ Value t198509 = get(b_89908, NM(923), SITE(130723)); (num(t198509) - num(get(a2_89907, NM(923), SITE(130724)))); })) / Jmax(0.1, ds_89909));
Value c2_89915 = get(C6_89913, NM(160), SITE(130725)); double kind3_89916 = 0.0;
if (truthy(({ const Value t198511 = ({ const bool t198510 = !truthy(bore2_89911); !t198510 ? Value(t198510) : get(a2_89907, NM(3275), SITE(130726)); }); !truthy(t198511) ? t198511 : get(b_89908, NM(3275), SITE(130727)); }))) {
{
(void)(c2_89915 = ({ const Value t198514 = ({ const Value t198512 = self; ({ const Value t198513[] = {m3_89910}; invoke(t198512, NM(3273), SITE(130728), t198513, uint32_t(1)); }); }); ({ const Value t198515[] = {Value(function(w14985, "", 1, {}, 2))}; invoke(t198514, NM(16), SITE(130729), t198515, uint32_t(1)); }); }));
(void)(kind3_89916 = 1.0);
}
} else {
{
(void)(c2_89915 = ({ const Value t198521 = ({ const Value t198516 = self; ({ const Value t198517[] = {({ const Value t198518[] = {c2_89915, ({ const Value t198519 = get(C6_89913, NM(365), SITE(130730)); truthy(t198519) ? t198519 : G.ROCK3_3974; }), Value((truthy(bore2_89911) ? (num(({ const Value t198520[] = {Value(((up6_89914 - 0.55) / 0.7))}; call(G.clamp4_256, undefined, t198520, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc11_3969, undefined, t198518, uint32_t(3)); }), Value((truthy(bore2_89911) ? 1.0 : 0.2))}; invoke(t198516, NM(310), SITE(130731), t198517, uint32_t(2)); }); }); ({ const Value t198522[] = {Value(function(w14986, "", 1, {bore2_89911, a2_89907, b_89908, Value(ds_89909)}, 2))}; invoke(t198521, NM(16), SITE(130732), t198522, uint32_t(1)); }); }));
}
}
(void)({ const Value t198523 = L3_89669; ({ const Value t198524[] = {({ double t198525 = (-num(get(a2_89907, NM(1698), SITE(130733)))); f14949(a2_89907, Value(t198525), get(a2_89907, NM(923), SITE(130734)), oy_89667); }), ({ Value t198526 = get(a2_89907, NM(1699), SITE(130735)); f14949(a2_89907, t198526, get(a2_89907, NM(3274), SITE(130736)), oy_89667); }), ({ Value t198527 = get(b_89908, NM(1699), SITE(130737)); f14949(b_89908, t198527, get(b_89908, NM(3274), SITE(130738)), oy_89667); }), ({ double t198528 = (-num(get(b_89908, NM(1698), SITE(130739)))); f14949(b_89908, Value(t198528), get(b_89908, NM(923), SITE(130740)), oy_89667); }), c2_89915, Value(kind3_89916), f14984(a2_89907, get(a2_89907, NM(1698), SITE(130741))), f14984(a2_89907, Value((-num(get(a2_89907, NM(1699), SITE(130742)))))), f14984(b_89908, Value((-num(get(b_89908, NM(1699), SITE(130743)))))), f14984(b_89908, get(b_89908, NM(1698), SITE(130744)))}; invoke(t198523, NM(1663), SITE(130745), t198524, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_89675) && !truthy(get(w_89662, NM(123), SITE(130746))))) {
{
(void)({ Value t198536 = ({ const Value t198534 = ({ const Value t198529[] = {({ const Value t198530 = self; ({ const Value t198531[] = {Value((S03_89664 + (num(len2_89658) / 2.0)))}; invoke(t198530, NM(3273), SITE(130747), t198531, uint32_t(1)); }); }), get(({ const Value t198532 = self; ({ const Value t198533[] = {Value((S03_89664 + (num(len2_89658) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198532, NM(1703), SITE(130748), t198533, uint32_t(4)); }); }), NM(160), SITE(130749)), Value(0.45)}; call(G.mixc11_3969, undefined, t198529, uint32_t(3)); }); ({ const Value t198535[] = {Value(function(w14987, "", 1, {}, 2))}; invoke(t198534, NM(16), SITE(130750), t198535, uint32_t(1)); }); }); f3899(self, L3_89669, out10_89672, t198536, Value(function(w14988, "", 1, {w_89662, self}, 2))); });
if (truthy(fine_89661)) {
(void)f3913(self, L3_89669, out10_89672);
}
}
}
if (((!truthy(M7_89675) && !truthy(get(w_89662, NM(123), SITE(130751)))) && equal(get(get(w_89662, NM(79), SITE(130752)), NM(50), SITE(130753)), TX(36)))) {
(void)f4622(self, L3_89669, LG_89686, at15_89689, D10_89660);
}
if (((!truthy(M7_89675) && !truthy(get(w_89662, NM(123), SITE(130754)))) && equal(get(get(w_89662, NM(79), SITE(130755)), NM(50), SITE(130756)), TX(34)))) {
(void)f4637(self, L3_89669, P15_89674, at15_89689, out10_89672, fine_89661, Value(function(w14989, "", 2, {tun_89678, bri_89679, town2_89680, stops2_89681}, 2)));
}
if (!truthy(M7_89675)) {
{
(void)({ const Value t198537 = ox_89666; set(self, NM(1767), t198537, SITE(130757)); t198537; });
(void)({ const Value t198538 = oy_89667; set(self, NM(1769), t198538, SITE(130758)); t198538; });
(void)({ const Value t198539 = oz_89668; set(self, NM(1768), t198539, SITE(130759)); t198539; });
(void)f4211(self, L3_89669, S03_89664, len2_89658, line9_89685, at15_89689);
}
}
if (!truthy(M7_89675)) {
(void)f3810(self, L3_89669, out10_89672, S03_89664, len2_89658, Value(function(w14994, "", 4, {at15_89689, oy_89667}, 2)));
}
if (truthy(lengthOf(lines5_89690, SITE(130760)))) {
(void)({ const Value t198540 = get(self, NM(625), SITE(130761)); ({ const Value t198541[] = {L3_89669, P15_89674, at15_89689, step4_89659, fine_89661, out10_89672}; invoke(t198540, NM(478), SITE(130762), t198541, uint32_t(6)); }); });
}
if (truthy(({ const Value t198543 = ({ const Value t198542 = fine_89661; !truthy(t198542) ? t198542 : Value(!truthy(M7_89675)); }); !truthy(t198543) ? t198543 : Value(!truthy(get(w_89662, NM(123), SITE(130763)))); }))) {
{
(void)f4592(self, L3_89669, at15_89689, out10_89672);
if (equal(get(get(w_89662, NM(79), SITE(130764)), NM(50), SITE(130765)), TX(146))) {
(void)f4595(self, L3_89669, at15_89689, out10_89672);
}
}
}
if (truthy(({ const Value t198545 = ({ const Value t198544 = fine_89661; !truthy(t198544) ? t198544 : Value(!truthy(M7_89675)); }); !truthy(t198545) ? t198545 : Value(!truthy(get(w_89662, NM(123), SITE(130766)))); }))) {
(void)({ const Value t198546 = self; ({ const Value t198547[] = {L3_89669, at15_89689, P15_89674, Value(S03_89664), len2_89658}; invoke(t198546, NM(3278), SITE(130767), t198547, uint32_t(5)); }); });
}
if ((!truthy(get(w_89662, NM(123), SITE(130768))) && equal(get(get(w_89662, NM(79), SITE(130769)), NM(50), SITE(130770)), TX(43)))) {
(void)f4038(self, L3_89669, out10_89672, step4_89659, fine_89661);
}
if (truthy(({ const Value t198549 = ({ const Value t198548 = fine_89661; !truthy(t198548) ? t198548 : Value(!truthy(M7_89675)); }); !truthy(t198549) ? t198549 : Value(!truthy(get(w_89662, NM(123), SITE(130771)))); }))) {
{
Value free4_89935 = Value(function(w14995, "free4", 2, {tun_89678, bri_89679, town2_89680, stops2_89681}, 2));
(void)f3829(self, L3_89669, out10_89672, S03_89664, len2_89658, free4_89935);
(void)f3826(self, L3_89669, out10_89672, S03_89664, len2_89658, free4_89935);
}
}
if (truthy(fine_89661)) {
{
(void)({ const Value t198550 = self; ({ const Value t198551[] = {L3_89669, P15_89674, at15_89689, out10_89672, made(SHAPE(2075), {tun_89678, bri_89679, town2_89680, stops2_89681, step4_89659, Value(N8_89673), M7_89675})}; invoke(t198550, NM(3279), SITE(130772), t198551, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t198553; t198553 = ({ const Value t198554 = M7_89675; if (t198554.none()) goto L198552; get(t198554, NM(153), SITE(130773)); }); L198552: t198553; }))) {
{
{ double i_89942 = 0.0;
for (; (i_89942 < N8_89673); (i_89942 = (i_89942 + 1.0))) {
if (truthy(get(w_89662, NM(123), SITE(130774)))) {
{
Value a2_89943 = element(P15_89674, i_89942); Value b_89944 = element(P15_89674, (i_89942 + 1.0)); double r_89945 = ({ Value t198557 = ({ Value t198556 = get(a2_89943, NM(78), SITE(130775)); add(t198556, Value((num(step4_89659) / 2.0))); }); (num(t198557) - num(get(get(w_89662, NM(123), SITE(130776)), NM(78), SITE(130777)))); });
if (((r_89945 < (-62.0)) || less(Value(r_89945), get(get(w_89662, NM(123), SITE(130778)), NM(76), SITE(130779)), 1))) {
(void)({ const Value t198558 = L3_89669; ({ const Value t198559[] = {({ double t198560 = (-num(get(a2_89943, NM(1698), SITE(130780)))); f14949(a2_89943, Value(t198560), Value((num(get(a2_89943, NM(221), SITE(130781))) - 0.02)), oy_89667); }), ({ Value t198561 = get(a2_89943, NM(1699), SITE(130782)); f14949(a2_89943, t198561, Value((num(get(a2_89943, NM(221), SITE(130783))) - 0.02)), oy_89667); }), ({ Value t198562 = get(b_89944, NM(1699), SITE(130784)); f14949(b_89944, t198562, Value((num(get(b_89944, NM(221), SITE(130785))) - 0.02)), oy_89667); }), ({ double t198563 = (-num(get(b_89944, NM(1698), SITE(130786)))); f14949(b_89944, Value(t198563), Value((num(get(b_89944, NM(221), SITE(130787))) - 0.02)), oy_89667); }), ({ const Value t198564 = self; ({ const Value t198565[] = {({ const Value t198566 = self; ({ const Value t198567[] = {get(({ Value t198570 = get(get(self, NM(79), SITE(130788)), NM(400), SITE(130789)); element(t198570, element(({ const Value t198568 = w_89662; ({ const Value t198569[] = {get(a2_89943, NM(78), SITE(130790))}; invoke(t198568, NM(427), SITE(130791), t198569, uint32_t(1)); }); }), 0.0)); }), NM(392), SITE(130792))}; invoke(t198566, NM(577), SITE(130793), t198567, uint32_t(1)); }); })}; invoke(t198564, NM(310), SITE(130794), t198565, uint32_t(1)); }); }), Value(0.0)}; invoke(t198558, NM(1663), SITE(130795), t198559, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t198572 = !truthy(M7_89675); !t198572 ? Value(t198572) : f14943(({ Value t198571 = get(element(P15_89674, i_89942), NM(78), SITE(130796)); add(t198571, Value((num(step4_89659) / 2.0))); }), bri_89679); }))) {
{
Value a2_89946 = element(P15_89674, i_89942); Value b_89947 = element(P15_89674, (i_89942 + 1.0));
for (Walk t198573(listed({Value((-1.0)), Value(1.0)})); t198573.next();) { Value e_89948 = t198573.now();
{

(void)({ const Value t198574 = L3_89669; ({ const Value t198575[] = {({ double t198576 = f15000(a2_89946, e_89948); f14949(a2_89946, Value(t198576), Value((num(get(a2_89946, NM(221), SITE(130797))) - 1.7)), oy_89667); }), ({ double t198577 = f15000(b_89947, e_89948); f14949(b_89947, Value(t198577), Value((num(get(b_89947, NM(221), SITE(130798))) - 1.7)), oy_89667); }), ({ double t198578 = f15000(b_89947, e_89948); f14949(b_89947, Value(t198578), add(get(b_89947, NM(221), SITE(130799)), Value(0.15)), oy_89667); }), ({ double t198579 = f15000(a2_89946, e_89948); f14949(a2_89946, Value(t198579), add(get(a2_89946, NM(221), SITE(130800)), Value(0.15)), oy_89667); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t198574, NM(1663), SITE(130801), t198575, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_89672, NM(3249), SITE(130802)))) {
(void)({ const Value t198583 = ({ const Value t198580 = get(self, NM(339), SITE(130803)); ({ const Value t198581[] = {TX(288), ({ const Value t198582[] = {get(out10_89672, NM(3249), SITE(130804))}; construct(global(NM(540), SITE(130805)), t198582, uint32_t(1)); })}; invoke(t198580, NM(1797), SITE(130806), t198581, uint32_t(2)); }); }); set(out10_89672, NM(3249), t198583, SITE(130807)); t198583; });
}
(void)({ const Value t198584 = (truthy(plain11_89671) ? get(plain11_89671, NM(146), SITE(130808)) : Value(0.0)); set(out10_89672, NM(138), t198584, SITE(130809)); t198584; });
(void)({ const Value t198585 = (truthy(walls2_89670) ? get(walls2_89670, NM(146), SITE(130810)) : Value(0.0)); set(out10_89672, NM(1901), t198585, SITE(130811)); t198585; });
(void)({ const Value t198591 = ({ const Value t198586 = get(self, NM(339), SITE(130812)); ({ const Value t198587[] = {TX(1847), (truthy(walls2_89670) ? ({ const Value t198588 = plain11_89671; ({ const Value t198589[] = {L3_89669, walls2_89670}; invoke(t198588, NM(2088), SITE(130813), t198589, uint32_t(2)); }); }) : ({ const Value t198590 = L3_89669; invoke(t198590, NM(587), SITE(130814), nullptr, uint32_t(0)); }))}; invoke(t198586, NM(1797), SITE(130815), t198587, uint32_t(2)); }); }); set(out10_89672, NM(79), t198591, SITE(130816)); t198591; });
Value off3_89693 = ({ const Value t198592 = near13_89677; ({ const Value t198593[] = {Value(function(w15001, "", 1, {}, 2))}; invoke(t198592, NM(53), SITE(130817), t198593, uint32_t(1)); }); });
Value V5_89695 = Value(array()); Value lights3_89696 = ({ const Value t198594 = near13_89677; ({ const Value t198595[] = {Value(function(w15004, "", 1, {}, 2))}; invoke(t198594, NM(53), SITE(130818), t198595, uint32_t(1)); }); }); Value X_89698 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_89958 = box(Value(0.0));
for (bool t198596 = false;; t198596 = true) { if (t198596) { i_89958 = box(i_89958->v); (i_89958->v = Value((num(i_89958->v) + 1.0)));
 } if (!less(i_89958->v, Value(N8_89673), 0)) break;
{ double j_89959 = 0.0;
for (; (j_89959 < 4.0); (j_89959 = (j_89959 + 1.0))) {
{
Value race_89960 = get(w_89662, NM(123), SITE(130819)); Value rm_89961 = ({ const Value t198600 = race_89960; !truthy(t198600) ? t198600 : Value(({ Value t198599 = ({ Value t198598 = get(element(P15_89674, i_89958->v), NM(78), SITE(130820)); add(t198598, Value((num(step4_89659) / 2.0))); }); (num(t198599) - num(get(race_89960, NM(78), SITE(130821)))); })); });
if (truthy(({ const Value t198601 = race_89960; !truthy(t198601) ? t198601 : Value((less(rm_89961, Value((-62.0)), 0) || less(rm_89961, get(race_89960, NM(76), SITE(130822)), 1))); }))) {
{
continue;
}
}
double lap2_89962 = (std::floor((num(get(element(P15_89674, i_89958->v), NM(78), SITE(130823))) / 11960.0)) * 11960.0); Value C6_89963 = (truthy(j_89959) ? get(self, NM(3280), SITE(130824)) : ({ const Value t198603 = ({ const Value t198602[] = {w_89662, get(element(P15_89674, i_89958->v), NM(78), SITE(130825)), get(element(P15_89674, add(i_89958->v, Value(1.0))), NM(78), SITE(130826))}; call(G.coat2_3704, undefined, t198602, uint32_t(3)); }); set(self, NM(3280), t198603, SITE(130827)); t198603; }));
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
(void)({ const Value t198607 = (truthy(lengthOf(V5_89695, SITE(130831))) ? ({ const Value t198604 = get(self, NM(339), SITE(130828)); ({ const Value t198605[] = {TX(2859), ({ const Value t198606[] = {V5_89695}; construct(global(NM(540), SITE(130829)), t198606, uint32_t(1)); })}; invoke(t198604, NM(1797), SITE(130830), t198605, uint32_t(2)); }); }) : null); set(out10_89672, NM(439), t198607, SITE(130832)); t198607; });
if (truthy(fine_89661)) {
{
Value m3_89974 = f4179(w_89662, P15_89674, at15_89689, S03_89664, add(Value(S03_89664), len2_89658));
if (truthy(m3_89974)) {
(void)({ const Value t198610 = ({ const Value t198608 = get(self, NM(339), SITE(130833)); ({ const Value t198609[] = {TX(2671), m3_89974}; invoke(t198608, NM(1797), SITE(130834), t198609, uint32_t(2)); }); }); set(out10_89672, NM(2463), t198610, SITE(130835)); t198610; });
}
}
}
if (truthy(fine_89661)) {
{
(void)({ const Value t198611 = self; ({ const Value t198612[] = {out10_89672, P15_89674, made(SHAPE(2076), {tun_89678, bri_89679, town2_89680, stops2_89681})}; invoke(t198611, NM(1399), SITE(130836), t198612, uint32_t(3)); }); });
}
}
return out10_89672;
}
// function 116672
Value w14999(const Call& c) { (void)c;   const Value X2_89936 = c.fn->held_()[0]; const Value r_89937 = c.fn->held_()[1];  Value q2_89941 = c[0]; 
return Value(({ double t198846 = std::fabs((num(X2_89936) - num(get(q2_89941, NM(78), SITE(131090))))); less(Value(t198846), add(Value(60.0), r_89937), 0); }));
}
// function 116947
Value w15047(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value i_90182 = c[0]; 
return Value((less(X_90176, Value((num(get(i_90182, NM(78), SITE(131467))) - 9.0)), 1) && less(X_90176, add(get(i_90182, NM(76), SITE(131468)), Value(9.0)), 0)));
}
// function 117413
Value w15129(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];   
return Value(({ Value t200529 = get(i_90627, NM(115), SITE(132769)); (num(t200529) * (num(get(i_90627, NM(139), SITE(132770))) - 30.0)); }));
}
// lat2 117806
Value f15173(Value e_91074, Value i_91061, Value off3_91068) { 
return (less(get(i_91061, NM(115), SITE(133366)), Value(0.0), 0) ? Value(((-num(get(e_91074, NM(1698), SITE(133364)))) - num(off3_91068))) : add(get(e_91074, NM(1699), SITE(133365)), off3_91068));
}
// size 118127
Value w15203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91233 = c[0]; Value h4_91234 = c[1]; Value f3_91235 = c[2]; Value dpr2_91236 = c[3]; 
Value f1_91237 = ({ const Value t201496 = get(self, NM(119), SITE(133833)); truthy(t201496) ? t201496 : Value((less(w_91233, h4_91234, 1) ? (num(h4_91234) * 0.86) : (num(w_91233) * 0.76))); }); double wide4_91238 = Jmin(num(f3_91235), (num(f1_91237) * 0.85)); double up6_91239 = (((G.TOP7_3989 * num(h4_91234)) / wide4_91238) + 0.27); double half6_91240 = ({ double t201497 = std::atan(((num(w_91233) / 2.0) / wide4_91238)); (t201497 + G.EDGE3_3994); }); double B13_91241 = ((2.0 * half6_91240) * num(f1_91237)); double A3_91242 = ((up6_91239 + G.DOWN_3988) * num(f1_91237)); double q2_91243 = Jmin(Jmin(Jmin(num(dpr2_91236), 2.0), (2048.0 / B13_91241)), std::sqrt((2700000.0 / (A3_91242 * B13_91241)))); double W9_91244 = Jround((B13_91241 * q2_91243)); double H6_91245 = Jround((A3_91242 * q2_91243)); double F7_91246 = (num(f1_91237) * q2_91243);
if (truthy(({ const Value t201503 = ({ const Value t201502 = ({ const Value t201499 = ({ const Value t201498 = get(self, NM(924), SITE(133834)); !truthy(t201498) ? t201498 : Value((std::fabs((num(get(self, NM(924), SITE(133835))) - W9_91244)) < (W9_91244 * 0.1))); }); !truthy(t201499) ? t201499 : Value((std::fabs((num(get(self, NM(312), SITE(133836))) - F7_91246)) < (F7_91246 * 0.2))); }); !truthy(t201502) ? t201502 : Value((({ double t201501 = ({ Value t201500 = get(self, NM(221), SITE(133837)); (num(t201500) / num(get(self, NM(312), SITE(133838)))); }); (t201501 - G.DOWN_3988); }) > (up6_91239 - 0.1))); }); !truthy(t201503) ? t201503 : Value(less(get(self, NM(221), SITE(133839)), Value((H6_91245 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t201504 = W9_91244; set(self, NM(924), Value(t201504), SITE(133840)); t201504; });
(void)({ const double t201505 = H6_91245; set(self, NM(221), Value(t201505), SITE(133841)); t201505; });
(void)({ const double t201506 = F7_91246; set(self, NM(312), Value(t201506), SITE(133842)); t201506; });
(void)({ const bool t201507 = true; set(self, NM(3313), Value(t201507), SITE(133843)); t201507; });
return undefined;
}
// tend 118143
Value w15205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91249 = c[0]; Value tex2_91250 = c[1]; Value all6_91251 = c[2]; 
Value q2_91252 = get(self, NM(1664), SITE(133847));
if (!truthy(q2_91252)) {
return undefined;
}
(void)({ const Value t201510 = tex2_91250; set(self, NM(1358), t201510, SITE(133848)); t201510; });
Value A3_91253 = ({ const Value t201511 = tex2_91250; ({ const Value t201512[] = {get(q2_91252, NM(50), SITE(133849))}; invoke(t201511, NM(197), SITE(133850), t201512, uint32_t(1)); }); }); Value g_91254 = get(gl_91249, NM(266), SITE(133851));
if (!truthy(A3_91253)) {
return undefined;
}
if (!truthy(get(self, NM(1417), SITE(133852)))) {
{
(void)({ const Value t201514 = self; Value t201513 = get(t201514, NM(1727), SITE(133853)); if (!truthy(t201513)) { t201513 = Value(array()); set(t201514, NM(1727), t201513, SITE(133854)); } t201513; });
Value i_91256 = ({ const Value t201515 = get(self, NM(1727), SITE(133855)); ({ const Value t201516[] = {Value(function(w15206, "", 1, {self}, 2))}; invoke(t201515, NM(471), SITE(133856), t201516, uint32_t(1)); }); });
Value t_91257 = (less(i_91256, Value(0.0), 0) ? null : element(get(self, NM(1727), SITE(133857)), i_91256));
if (((!truthy(t_91257) || ({ Value t201517 = get(t_91257, NM(4), SITE(133858)); !equal(t201517, get(A3_91253, NM(4), SITE(133859))); })) || ({ Value t201518 = get(t_91257, NM(203), SITE(133860)); !equal(t201518, get(A3_91253, NM(203), SITE(133861))); }))) {
{
if (truthy(t_91257)) {
{
(void)({ const Value t201519 = gl_91249; ({ const Value t201520[] = {t_91257}; invoke(t201519, NM(1070), SITE(133862), t201520, uint32_t(1)); }); });
(void)({ const Value t201521 = get(self, NM(1727), SITE(133863)); ({ const Value t201522[] = {i_91256, Value(1.0)}; invoke(t201521, NM(344), SITE(133864), t201522, uint32_t(2)); }); });
}
}
(void)({ const Value t201523 = get(self, NM(1727), SITE(133865)); ({ const Value t201524[] = {(t_91257 = ({ const Value t201525 = gl_91249; ({ const Value t201526[] = {get(A3_91253, NM(4), SITE(133866)), get(A3_91253, NM(203), SITE(133867))}; invoke(t201525, NM(1535), SITE(133868), t201526, uint32_t(2)); }); }))}; invoke(t201523, NM(2), SITE(133869), t201524, uint32_t(1)); }); });
}
}
(void)({ const Value t201527 = t_91257; set(q2_91252, NM(153), t201527, SITE(133870)); t201527; });
}
}
Value n3_91255 = (truthy(({ const Value t201528 = all6_91251; truthy(t201528) ? t201528 : Value(!truthy(element(get(self, NM(164), SITE(133872)), 0.0))); })) ? get(A3_91253, NM(203), SITE(133871)) : Value(128.0));
(void)({ const Value t201529 = g_91254; ({ const Value t201530[] = {get(g_91254, NM(3314), SITE(133873)), get(get(q2_91252, NM(153), SITE(133874)), NM(202), SITE(133875))}; invoke(t201529, NM(3315), SITE(133876), t201530, uint32_t(2)); }); });
(void)({ const Value t201531 = g_91254; ({ const Value t201532[] = {Value(0.0), Value(0.0), get(A3_91253, NM(4), SITE(133877)), get(A3_91253, NM(203), SITE(133878))}; invoke(t201531, NM(3316), SITE(133879), t201532, uint32_t(4)); }); });
(void)({ const Value t201533 = g_91254; ({ const Value t201534[] = {get(g_91254, NM(3317), SITE(133880))}; invoke(t201533, NM(1737), SITE(133881), t201534, uint32_t(1)); }); });
(void)({ const Value t201535 = g_91254; ({ const Value t201536[] = {Value(0.0), get(self, NM(1417), SITE(133882)), get(A3_91253, NM(4), SITE(133883)), n3_91255}; invoke(t201535, NM(3318), SITE(133884), t201536, uint32_t(4)); }); });
(void)({ const Value t201537 = g_91254; ({ const Value t201538[] = {get(g_91254, NM(1736), SITE(133885))}; invoke(t201537, NM(1899), SITE(133886), t201538, uint32_t(1)); }); });
(void)({ const Value t201539 = g_91254; ({ const Value t201540[] = {get(g_91254, NM(3319), SITE(133887))}; invoke(t201539, NM(1899), SITE(133888), t201540, uint32_t(1)); }); });
(void)({ const Value t201541 = gl_91249; ({ const Value t201542[] = {A3_91253, Value(0.0)}; invoke(t201541, NM(1063), SITE(133889), t201542, uint32_t(2)); }); });
(void)({ const Value t201543 = gl_91249; ({ const Value t201544[] = {TX(2455), made(SHAPE(2032), {Value(0.0)})}; invoke(t201543, NM(760), SITE(133890), t201544, uint32_t(2)); }); });
(void)({ const Value t201545 = g_91254; ({ const Value t201546[] = {get(get(gl_91249, NM(1663), SITE(133891)), NM(188), SITE(133892))}; invoke(t201545, NM(3320), SITE(133893), t201546, uint32_t(1)); }); });
(void)({ const Value t201547 = g_91254; ({ const Value t201548[] = {get(g_91254, NM(3321), SITE(133894)), Value(0.0), Value(4.0)}; invoke(t201547, NM(3322), SITE(133895), t201548, uint32_t(3)); }); });
(void)({ const Value t201549 = g_91254; ({ const Value t201550[] = {get(g_91254, NM(3317), SITE(133896))}; invoke(t201549, NM(1899), SITE(133897), t201550, uint32_t(1)); }); });
(void)({ const Value t201551 = g_91254; ({ const Value t201552[] = {get(g_91254, NM(3314), SITE(133898)), null}; invoke(t201551, NM(3315), SITE(133899), t201552, uint32_t(2)); }); });
(void)({ const Value t201553 = g_91254; ({ const Value t201554[] = {null}; invoke(t201553, NM(3320), SITE(133900), t201554, uint32_t(1)); }); });
(void)({ const Value t201555 = self; const Value t201557 = get(t201555, NM(1417), SITE(133901)); const Value t201558 = add(t201557, n3_91255); set(t201555, NM(1417), t201558, SITE(133902)); t201558; });
if (({ Value t201559 = get(self, NM(1417), SITE(133903)); less(t201559, get(A3_91253, NM(203), SITE(133904)), 3); })) {
{
(void)({ const Value t201560 = null; set(self, NM(1664), t201560, SITE(133905)); t201560; });
(void)({ const Value t201561 = self; ({ const Value t201562[] = {q2_91252}; invoke(t201561, NM(585), SITE(133906), t201562, uint32_t(1)); }); });
}
}
return undefined;
}
// beam 120304
Value w15325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91698 = c[0]; Value x_91699 = c[1]; Value y02_91700 = c[2]; Value y12_91701 = c[3]; Value l_91702 = c[4]; Value t202704 = c[5]; if (t202704.undef()) t202704 = l_91702; Value r_91703 = t202704; 
(void)({ const Value t202705 = P15_91698; ({ const Value t202706[] = {({ const Value t202707[] = {Value((-num(x_91699))), Value((num(y02_91700) - 3.0)), x_91699, add(y02_91700, Value(1.0)), Value(1.0)}; call(G.bx2_4025, undefined, t202707, uint32_t(5)); }), TX(2581)}; invoke(t202705, NM(202), SITE(134614), t202706, uint32_t(2)); }); });
for (Walk t202708(listed({listed({Value((-1.0)), l_91702}), listed({Value(1.0), r_91703})})); t202708.next();) { const Value t202709 = listOf(t202708.now()); Value k_91704 = element(t202709, 0.0); Value col_91705 = element(t202709, 1.0);
{
Value d_91706 = (less(k_91704, Value(0.0), 0) ? ({ const Value t202710[] = {Value((-num(x_91699))), y02_91700, Value((-6.0)), y12_91701, Value(3.0)}; call(G.bx2_4025, undefined, t202710, uint32_t(5)); }) : ({ const Value t202711[] = {Value(6.0), y02_91700, x_91699, y12_91701, Value(3.0)}; call(G.bx2_4025, undefined, t202711, uint32_t(5)); }));
(void)({ const Value t202712 = P15_91698; ({ const Value t202713[] = {d_91706, col_91705}; invoke(t202712, NM(202), SITE(134615), t202713, uint32_t(2)); }); });
(void)({ const Value t202714 = P15_91698; ({ const Value t202715[] = {d_91706, y02_91700, y12_91701, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t202714, NM(266), SITE(134616), t202715, uint32_t(4)); }); });
(void)({ const Value t202716 = P15_91698; ({ const Value t202717[] = {d_91706, Value(0.4), TX(242), Value(0.7)}; invoke(t202716, NM(204), SITE(134617), t202717, uint32_t(4)); }); });
}
}
(void)({ const Value t202718 = P15_91698; ({ const Value t202719[] = {({ const Value t202720[] = {Value((-6.0)), y02_91700, Value(6.0), Value((num(y12_91701) - 1.0)), Value(1.0)}; call(G.bx2_4025, undefined, t202720, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t202718, NM(202), SITE(134618), t202719, uint32_t(3)); }); });
return undefined;
}
// lid 120332
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91707 = c[0]; 
(void)({ const Value t202721 = P15_91707; ({ const Value t202722[] = {({ const Value t202723[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t202723, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.4), TX(289), Value(0.6)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t202721, NM(266), SITE(134619), t202722, uint32_t(4)); }); });
return undefined;
}
// face 121599
Value w15419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91931 = c[0]; 
(void)({ const Value t204191 = P15_91931; ({ const Value t204192[] = {({ const Value t204193[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx2_4025, undefined, t204193, uint32_t(4)); }), TX(2632), Value(0.85)}; invoke(t204191, NM(202), SITE(135045), t204192, uint32_t(3)); }); });
return undefined;
}
// draw 128411
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93481 = c[0]; 
Value c2_93482 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t215178[] = {P15_93481, Value(7.0), Value(26.0)}; call(G.stalks_4195, undefined, t215178, uint32_t(3)); });
(void)({ const Value t215179 = P15_93481; ({ const Value t215180[] = {({ const Value t215181[] = {TX(10824)}; call(G.half2_4181, undefined, t215181, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215179, NM(266), SITE(138741), t215180, uint32_t(4)); }); });
(void)({ const Value t215182 = P15_93481; ({ const Value t215183[] = {({ const Value t215184[] = {TX(10825)}; call(G.arch2_4182, undefined, t215184, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215182, NM(204), SITE(138742), t215183, uint32_t(4)); }); });
(void)({ const Value t215185 = P15_93481; ({ const Value t215186[] = {({ const Value t215187[] = {TX(10826)}; call(G.arch2_4182, undefined, t215187, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215185, NM(204), SITE(138743), t215186, uint32_t(4)); }); });
for (Walk t215188(listed({Value((-1.0)), Value(1.0)})); t215188.next();) { Value k_93483 = t215188.now();
{
Value d_93484 = ({ const Value t215189[] = {glue({Value((3.0 * num(k_93483))), TX(10827), Value((9.0 * num(k_93483))), TX(10827), Value((15.4 * num(k_93483))), TX(10828), Value((12.6 * num(k_93483))), TX(10829), Value((7.0 * num(k_93483))), TX(10830)})}; call(G.shut_4183, undefined, t215189, uint32_t(1)); });
(void)({ const Value t215190 = P15_93481; ({ const Value t215191[] = {d_93484, c2_93482}; invoke(t215190, NM(202), SITE(138744), t215191, uint32_t(2)); }); });
(void)({ const Value t215192 = P15_93481; ({ const Value t215193[] = {d_93484, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t215192, NM(266), SITE(138745), t215193, uint32_t(4)); }); });
(void)({ const Value t215194 = P15_93481; ({ const Value t215195[] = {d_93484, Value(0.3), TX(242), Value(0.5)}; invoke(t215194, NM(204), SITE(138746), t215195, uint32_t(4)); }); });
}
}
(void)({ const Value t215196[] = {P15_93481, Value(19.4), Value(2.3), c2_93482}; call(G.rim2_4192, undefined, t215196, uint32_t(4)); });
(void)({ const Value t215197 = P15_93481; ({ const Value t215198[] = {({ const Value t215199[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov3_4185, undefined, t215199, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215197, NM(204), SITE(138747), t215198, uint32_t(4)); }); });
return undefined;
}
// mirror7 129323
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93699 = c[0]; Value x_93700 = c[1]; Value y_93701 = c[2]; Value t216848 = c[3]; if (t216848.undef()) t216848 = Value(34.0); Value w_93702 = t216848; Value t216849 = c[4]; if (t216849.undef()) t216849 = Value(9.0); Value h4_93703 = t216849; 
(void)(y_93701 = add(y_93701, Value(7.0)));
(void)({ const Value t216850 = P15_93699; ({ const Value t216851[] = {({ const Value t216852[] = {x_93700, add(({ Value t216853 = y_93701; add(t216853, Value((num(h4_93703) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_4235, undefined, t216852, uint32_t(4)); }), TX(242)}; invoke(t216850, NM(202), SITE(139304), t216851, uint32_t(2)); }); });
(void)({ const Value t216854 = P15_93699; ({ const Value t216855[] = {({ const Value t216856[] = {x_93700, y_93701, w_93702, h4_93703, Value(3.0)}; call(G.box7_4235, undefined, t216856, uint32_t(5)); }), TX(242)}; invoke(t216854, NM(202), SITE(139305), t216855, uint32_t(2)); }); });
(void)({ const Value t216857 = P15_93699; ({ const Value t216858[] = {({ const Value t216859[] = {x_93700, y_93701, Value((num(w_93702) - 2.4)), Value((num(h4_93703) - 2.4)), Value(2.0)}; call(G.box7_4235, undefined, t216859, uint32_t(5)); }), Value(({ Value t216860 = y_93701; (num(t216860) - (num(h4_93703) / 2.0)); })), ({ Value t216861 = y_93701; add(t216861, Value((num(h4_93703) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t216857, NM(266), SITE(139306), t216858, uint32_t(4)); }); });
return undefined;
}
// front 130079
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93847 = c[0]; 
Value D10_93848 = ({ const Value t218063[] = {G.F24_4251}; call(G.sym_4232, undefined, t218063, uint32_t(1)); });
(void)({ const Value t218064 = P15_93847; ({ const Value t218065[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t218064, NM(719), SITE(139794), t218065, uint32_t(3)); }); });
(void)({ const Value t218066[] = {P15_93847, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4238, undefined, t218066, uint32_t(4)); });
(void)({ const Value t218067 = P15_93847; ({ const Value t218068[] = {D10_93848}; invoke(t218067, NM(202), SITE(139795), t218068, uint32_t(1)); }); });
(void)({ const Value t218069[] = {P15_93847, D10_93848, Value(89.0), Value(35.0), Value(131.4)}; call(G.round12_4236, undefined, t218069, uint32_t(5)); });
Value W9_93849 = TX(11386);
(void)({ const Value t218070[] = {P15_93847, W9_93849, TX(11387), Value(93.0), Value(125.0)}; call(G.pane7_4239, undefined, t218070, uint32_t(5)); });
(void)({ const Value t218071 = P15_93847; ({ const Value t218072[] = {W9_93849, Value(1.0), TX(2619), Value(0.95)}; invoke(t218071, NM(204), SITE(139796), t218072, uint32_t(4)); }); });
(void)({ const Value t218073 = P15_93847; ({ const Value t218074[] = {W9_93849, Value(0.3), TX(2576), Value(0.4)}; invoke(t218073, NM(204), SITE(139797), t218074, uint32_t(4)); }); });
(void)({ const Value t218075 = P15_93847; ({ const Value t218076[] = {TX(11388), Value(0.8), TX(2619), Value(0.9)}; invoke(t218075, NM(204), SITE(139798), t218076, uint32_t(4)); }); });
(void)({ const Value t218077 = P15_93847; ({ const Value t218078[] = {TX(11389), Value(0.8), TX(2619), Value(0.9)}; invoke(t218077, NM(204), SITE(139799), t218078, uint32_t(4)); }); });
Value N8_93850 = TX(11390);
(void)({ const Value t218079 = P15_93847; ({ const Value t218080[] = {N8_93850, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.75)}), listed({Value(0.4), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.25)})})}; invoke(t218079, NM(266), SITE(139800), t218080, uint32_t(4)); }); });
(void)({ const Value t218081 = P15_93847; ({ const Value t218082[] = {TX(11391), Value(0.5), TX(2576), Value(0.85)}; invoke(t218081, NM(570), SITE(139801), t218082, uint32_t(4)); }); });
(void)({ const Value t218083 = P15_93847; ({ const Value t218084[] = {TX(11392), Value(0.6), TX(356), Value(0.4)}; invoke(t218083, NM(204), SITE(139802), t218084, uint32_t(4)); }); });
(void)({ const Value t218085 = P15_93847; ({ const Value t218086[] = {TX(11393), Value(1.4), TX(356), Value(0.22)}; invoke(t218085, NM(570), SITE(139803), t218086, uint32_t(4)); }); });

(void)({ const Value t218087 = P15_93847; ({ const Value t218088[] = {f15887((-0.2)), TX(363)}; invoke(t218087, NM(202), SITE(139804), t218088, uint32_t(2)); }); });
(void)({ const Value t218089 = P15_93847; ({ const Value t218090[] = {f15887((-0.3)), Value(0.4), TX(2576), Value(0.8)}; invoke(t218089, NM(204), SITE(139805), t218090, uint32_t(4)); }); });
(void)({ const Value t218091 = P15_93847; ({ const Value t218092[] = {f15887(1.3), TX(387)}; invoke(t218091, NM(202), SITE(139806), t218092, uint32_t(2)); }); });
(void)({ const Value t218093 = P15_93847; ({ const Value t218094[] = {f15887(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t218093, NM(266), SITE(139807), t218094, uint32_t(4)); }); });
Value q2_93852 = ({ const Value t218095[] = {TX(11394)}; call(G.sym_4232, undefined, t218095, uint32_t(1)); });
(void)({ const Value t218096 = P15_93847; ({ const Value t218097[] = {q2_93852, TX(242)}; invoke(t218096, NM(202), SITE(139808), t218097, uint32_t(2)); }); });
(void)({ const Value t218098 = P15_93847; ({ const Value t218099[] = {q2_93852, Value(0.5), TX(2603), Value(0.8)}; invoke(t218098, NM(204), SITE(139809), t218099, uint32_t(4)); }); });
{ double x_93856 = 1.6;
for (; (x_93856 < 56.0); (void)(x_93856 = (x_93856 + 2.4))) {
(void)({ const Value t218101 = P15_93847; ({ const Value t218102[] = {glue({TX(260), Value(x_93856), TX(1), Value(((x_93856 > 47.0) ? (59.4 + ((x_93856 - 47.0) * 0.45)) : 58.9)), TX(241), Value(x_93856), TX(1), Value((76.6 - (x_93856 * 0.035)))}), Value(0.28), TX(2603), Value(0.5)}; invoke(t218101, NM(570), SITE(139810), t218102, uint32_t(4)); }); });
} }
{ double y_93857 = 60.4;
for (; (y_93857 < 75.0); (void)(y_93857 = (y_93857 + 2.1))) {
(void)({ const Value t218104 = P15_93847; ({ const Value t218105[] = {glue({TX(260), Value((-(51.0 + ((y_93857 - 60.0) * 0.5)))), TX(1), Value(y_93857), TX(241), Value((51.0 + ((y_93857 - 60.0) * 0.5))), TX(1), Value(y_93857)}), Value(0.28), TX(2603), Value(0.5)}; invoke(t218104, NM(204), SITE(139811), t218105, uint32_t(4)); }); });
} }
(void)({ const Value t218106 = P15_93847; ({ const Value t218107[] = {TX(11395), TX(2619)}; invoke(t218106, NM(127), SITE(139812), t218107, uint32_t(2)); }); });
Value C6_93853 = ({ const Value t218108[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_4235, undefined, t218108, uint32_t(5)); });
(void)({ const Value t218109 = P15_93847; ({ const Value t218110[] = {C6_93853, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t218109, NM(202), SITE(139813), t218110, uint32_t(2)); }); });
(void)({ const Value t218111 = P15_93847; ({ const Value t218112[] = {C6_93853, Value(0.8), TX(363), Value(0.95)}; invoke(t218111, NM(204), SITE(139814), t218112, uint32_t(4)); }); });
(void)({ const Value t218113 = P15_93847; ({ const Value t218114[] = {({ const Value t218115[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4235, undefined, t218115, uint32_t(5)); }), TX(242)}; invoke(t218113, NM(202), SITE(139815), t218114, uint32_t(2)); }); });
(void)({ const Value t218116 = P15_93847; ({ const Value t218117[] = {({ const Value t218118[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4235, undefined, t218118, uint32_t(5)); }), Value(0.4), TX(2619), Value(0.8)}; invoke(t218116, NM(204), SITE(139816), t218117, uint32_t(4)); }); });
(void)({ const Value t218119 = P15_93847; ({ const Value t218120[] = {({ const Value t218121[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_4234, undefined, t218121, uint32_t(3)); }), TX(242)}; invoke(t218119, NM(127), SITE(139817), t218120, uint32_t(2)); }); });
(void)({ const Value t218122 = P15_93847; ({ const Value t218123[] = {({ const Value t218124[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_4234, undefined, t218124, uint32_t(3)); }), TX(363)}; invoke(t218122, NM(127), SITE(139818), t218123, uint32_t(2)); }); });
(void)({ const Value t218125 = P15_93847; ({ const Value t218126[] = {TX(8999), ({ const Value t218127[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_4234, undefined, t218127, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t218125, NM(287), SITE(139819), t218126, uint32_t(3)); }); });
{ double x_93858 = 43.0;
for (; (x_93858 < 52.0); (void)(x_93858 = (x_93858 + 1.6))) {
(void)({ const Value t218129 = P15_93847; ({ const Value t218130[] = {glue({TX(260), Value(x_93858), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_93858 - 47.0), 2.0))))), TX(241), Value(x_93858), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_93858 - 47.0), 2.0)))))}), Value(0.25), TX(2603), Value(0.6)}; invoke(t218129, NM(570), SITE(139820), t218130, uint32_t(4)); }); });
} }
(void)({ const Value t218131 = P15_93847; ({ const Value t218132[] = {({ const Value t218133[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_4234, undefined, t218133, uint32_t(4)); }), TX(356), Value(0.6)}; invoke(t218131, NM(127), SITE(139821), t218132, uint32_t(3)); }); });
(void)({ const Value t218134 = P15_93847; ({ const Value t218135[] = {({ const Value t218136[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_4234, undefined, t218136, uint32_t(4)); }), TX(242), Value(0.85)}; invoke(t218134, NM(127), SITE(139822), t218135, uint32_t(3)); }); });
(void)({ const Value t218137 = P15_93847; ({ const Value t218138[] = {({ const Value t218139[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4234, undefined, t218139, uint32_t(3)); }), TX(363)}; invoke(t218137, NM(127), SITE(139823), t218138, uint32_t(2)); }); });
(void)({ const Value t218140 = P15_93847; ({ const Value t218141[] = {({ const Value t218142[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4234, undefined, t218142, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t218140, NM(570), SITE(139824), t218141, uint32_t(4)); }); });
(void)({ const Value t218143 = P15_93847; ({ const Value t218144[] = {({ const Value t218145[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_4234, undefined, t218145, uint32_t(3)); }), TX(2603)}; invoke(t218143, NM(127), SITE(139825), t218144, uint32_t(2)); }); });
(void)({ const Value t218146 = P15_93847; ({ const Value t218147[] = {TX(212), ({ const Value t218148[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_4234, undefined, t218148, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t218146, NM(287), SITE(139826), t218147, uint32_t(3)); }); });
{ double x_93859 = 70.6;
for (; (x_93859 < 83.0); (void)(x_93859 = (x_93859 + 2.0))) {
(void)({ const Value t218150 = P15_93847; ({ const Value t218151[] = {glue({TX(260), Value(x_93859), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_93859 - 76.2), 2.0))))), TX(241), Value(x_93859), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_93859 - 76.2), 2.0)))))}), Value(0.25), TX(2603), Value(0.55)}; invoke(t218150, NM(570), SITE(139827), t218151, uint32_t(4)); }); });
} }
(void)({ const Value t218152 = P15_93847; ({ const Value t218153[] = {TX(11396), Value(0.5), TX(356), Value(0.5)}; invoke(t218152, NM(570), SITE(139828), t218153, uint32_t(4)); }); });
(void)({ const Value t218154 = P15_93847; ({ const Value t218155[] = {({ const Value t218156[] = {TX(11397)}; call(G.sym_4232, undefined, t218156, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t218154, NM(266), SITE(139829), t218155, uint32_t(4)); }); });
(void)({ const Value t218157 = P15_93847; ({ const Value t218158[] = {({ const Value t218159[] = {TX(11398)}; call(G.sym_4232, undefined, t218159, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t218157, NM(202), SITE(139830), t218158, uint32_t(3)); }); });
(void)({ const Value t218160 = P15_93847; ({ const Value t218161[] = {({ const Value t218162[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_4234, undefined, t218162, uint32_t(4)); }), TX(242)}; invoke(t218160, NM(127), SITE(139831), t218161, uint32_t(2)); }); });
(void)({ const Value t218163 = P15_93847; ({ const Value t218164[] = {TX(1937), ({ const Value t218165[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_4234, undefined, t218165, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t218163, NM(287), SITE(139832), t218164, uint32_t(3)); }); });
(void)({ const Value t218166 = P15_93847; ({ const Value t218167[] = {TX(11399), TX(2581)}; invoke(t218166, NM(127), SITE(139833), t218167, uint32_t(2)); }); });
(void)({ const Value t218168 = P15_93847; ({ const Value t218169[] = {TX(11400), Value(0.5), TX(2603), Value(0.8)}; invoke(t218168, NM(570), SITE(139834), t218169, uint32_t(4)); }); });
Value M7_93854 = ({ const Value t218170[] = {TX(11401)}; call(G.sym_4232, undefined, t218170, uint32_t(1)); });
(void)({ const Value t218171 = P15_93847; ({ const Value t218172[] = {M7_93854, TX(363)}; invoke(t218171, NM(202), SITE(139835), t218172, uint32_t(2)); }); });
(void)({ const Value t218173 = P15_93847; ({ const Value t218174[] = {M7_93854, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2576), Value(0.7)}), listed({Value(0.14), TX(2603), Value(0.5)}), listed({Value(0.3), TX(263), Value(0.4)}), listed({Value(0.42), TX(2576), Value(0.35)}), listed({Value(0.52), TX(263), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t218173, NM(266), SITE(139836), t218174, uint32_t(4)); }); });
(void)({ const Value t218175 = P15_93847; ({ const Value t218176[] = {M7_93854, Value(0.4), TX(2576), Value(0.8)}; invoke(t218175, NM(204), SITE(139837), t218176, uint32_t(4)); }); });
(void)({ const Value t218177 = P15_93847; ({ const Value t218178[] = {TX(11402), Value(0.4), TX(263), Value(0.8)}; invoke(t218177, NM(570), SITE(139838), t218178, uint32_t(4)); }); });
return undefined;
}
// dash 130592
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93956 = c[0]; 
(void)({ const Value t218940 = P15_93956; ({ const Value t218941[] = {TX(11589), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t218940, NM(202), SITE(140150), t218941, uint32_t(2)); }); });
(void)({ const Value t218942 = P15_93956; ({ const Value t218943[] = {TX(11590), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t218942, NM(266), SITE(140151), t218943, uint32_t(4)); }); });
Value H6_93957 = TX(11591);
(void)({ const Value t218944 = P15_93956; ({ const Value t218945[] = {H6_93957, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t218944, NM(202), SITE(140152), t218945, uint32_t(2)); }); });
(void)({ const Value t218946 = P15_93956; ({ const Value t218947[] = {H6_93957, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t218946, NM(266), SITE(140153), t218947, uint32_t(4)); }); });
(void)({ const Value t218948 = P15_93956; ({ const Value t218949[] = {H6_93957, Value(0.4), TX(242), Value(0.7)}; invoke(t218948, NM(204), SITE(140154), t218949, uint32_t(4)); }); });
(void)({ const Value t218950 = P15_93956; ({ const Value t218951[] = {TX(11592), TX(242)}; invoke(t218950, NM(202), SITE(140155), t218951, uint32_t(2)); }); });
(void)({ const Value t218952 = P15_93956; ({ const Value t218953[] = {TX(11593), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t218952, NM(204), SITE(140156), t218953, uint32_t(4)); }); });
(void)({ const Value t218954 = P15_93956; ({ const Value t218955[] = {({ const Value t218956[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4234, undefined, t218956, uint32_t(3)); }), TX(46)}; invoke(t218954, NM(202), SITE(140157), t218955, uint32_t(2)); }); });
(void)({ const Value t218957 = P15_93956; ({ const Value t218958[] = {({ const Value t218959[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4234, undefined, t218959, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t218957, NM(204), SITE(140158), t218958, uint32_t(4)); }); });
for (Walk t218960(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t218960.next();) { const Value t218961 = listOf(t218960.now()); Value x_93958 = element(t218961, 0.0); Value y_93959 = element(t218961, 1.0); Value r_93960 = element(t218961, 2.0);
{
(void)({ const Value t218962 = P15_93956; ({ const Value t218963[] = {({ const Value t218964[] = {x_93958, y_93959, r_93960}; call(G.ell_4234, undefined, t218964, uint32_t(3)); }), TX(242)}; invoke(t218962, NM(202), SITE(140159), t218963, uint32_t(2)); }); });
(void)({ const Value t218965 = P15_93956; ({ const Value t218966[] = {({ const Value t218967[] = {x_93958, y_93959, r_93960}; call(G.ell_4234, undefined, t218967, uint32_t(3)); }), Value(0.35), TX(2603), Value(0.8)}; invoke(t218965, NM(204), SITE(140160), t218966, uint32_t(4)); }); });
(void)({ const Value t218968 = P15_93956; ({ const Value t218969[] = {glue({TX(260), x_93958, TX(1), y_93959, TX(2578), Value((num(r_93960) - 0.5))}), Value(0.4), TX(2619), Value(0.7)}; invoke(t218968, NM(204), SITE(140161), t218969, uint32_t(4)); }); });
}
}
for (Walk t218970(listed({Value((-19.4)), Value((-21.4))})); t218970.next();) { Value y_93961 = t218970.now();
(void)({ const Value t218971 = P15_93956; ({ const Value t218972[] = {({ const Value t218973[] = {Value((-24.0)), y_93961, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_4235, undefined, t218973, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218971, NM(202), SITE(140162), t218972, uint32_t(3)); }); });
}
(void)({ const Value t218974[] = {P15_93956, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_4261, undefined, t218974, uint32_t(6)); });
(void)({ const Value t218975 = P15_93956; ({ const Value t218976[] = {TX(11594), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t218975, NM(202), SITE(140163), t218976, uint32_t(2)); }); });
(void)({ const Value t218977 = P15_93956; ({ const Value t218978[] = {TX(11595), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t218977, NM(204), SITE(140164), t218978, uint32_t(4)); }); });
(void)({ const Value t218979[] = {P15_93956, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4261, undefined, t218979, uint32_t(6)); });
(void)({ const Value t218980[] = {P15_93956, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4261, undefined, t218980, uint32_t(6)); });
(void)({ const Value t218981 = P15_93956; ({ const Value t218982[] = {({ const Value t218983[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_4235, undefined, t218983, uint32_t(5)); }), TX(242)}; invoke(t218981, NM(202), SITE(140165), t218982, uint32_t(2)); }); });
(void)({ const Value t218984 = P15_93956; ({ const Value t218985[] = {TX(11596), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t218984, NM(204), SITE(140166), t218985, uint32_t(4)); }); });
(void)({ const Value t218986 = P15_93956; ({ const Value t218987[] = {TX(11597), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t218986, NM(204), SITE(140167), t218987, uint32_t(4)); }); });
for (Walk t218988(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t218988.next();) { Value x_93962 = t218988.now();
(void)({ const Value t218989 = P15_93956; ({ const Value t218990[] = {({ const Value t218991[] = {x_93962, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_4235, undefined, t218991, uint32_t(5)); }), TX(2581)}; invoke(t218989, NM(202), SITE(140168), t218990, uint32_t(2)); }); });
}
(void)({ const Value t218992 = P15_93956; ({ const Value t218993[] = {({ const Value t218994[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4235, undefined, t218994, uint32_t(5)); }), TX(242)}; invoke(t218992, NM(202), SITE(140169), t218993, uint32_t(2)); }); });
(void)({ const Value t218995 = P15_93956; ({ const Value t218996[] = {({ const Value t218997[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4235, undefined, t218997, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t218995, NM(202), SITE(140170), t218996, uint32_t(3)); }); });
for (Walk t218998(listed({Value(36.0), Value(58.0)})); t218998.next();) { Value x_93963 = t218998.now();
(void)({ const Value t218999 = P15_93956; ({ const Value t219000[] = {({ const Value t219001[] = {x_93963, Value((-45.0)), Value(1.8)}; call(G.ell_4234, undefined, t219001, uint32_t(3)); }), TX(2581)}; invoke(t218999, NM(202), SITE(140171), t219000, uint32_t(2)); }); });
}
for (Walk t219002(listed({Value(36.0), Value(58.0)})); t219002.next();) { Value x_93964 = t219002.now();
(void)({ const Value t219003 = P15_93956; ({ const Value t219004[] = {({ const Value t219005[] = {x_93964, Value((-45.0)), Value(1.8)}; call(G.ell_4234, undefined, t219005, uint32_t(3)); }), Value(0.35), TX(2603), Value(0.8)}; invoke(t219003, NM(204), SITE(140172), t219004, uint32_t(4)); }); });
}
(void)({ const Value t219006 = P15_93956; ({ const Value t219007[] = {({ const Value t219008[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4235, undefined, t219008, uint32_t(5)); }), TX(242)}; invoke(t219006, NM(202), SITE(140173), t219007, uint32_t(2)); }); });
(void)({ const Value t219009 = P15_93956; ({ const Value t219010[] = {TX(11598), Value(0.6), TX(2603), Value(0.8)}; invoke(t219009, NM(204), SITE(140174), t219010, uint32_t(4)); }); });
(void)({ const Value t219011 = P15_93956; ({ const Value t219012[] = {TX(11599), Value(0.5), TX(242), Value(0.6)}; invoke(t219011, NM(204), SITE(140175), t219012, uint32_t(4)); }); });
(void)({ const Value t219013[] = {P15_93956, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_4240, undefined, t219013, uint32_t(5)); });
return undefined;
}
// dash 130775
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94017 = c[0]; 
Value H6_94018 = TX(11661);
(void)({ const Value t219256 = P15_94017; ({ const Value t219257[] = {H6_94018, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t219256, NM(202), SITE(140285), t219257, uint32_t(2)); }); });
(void)({ const Value t219258 = P15_94017; ({ const Value t219259[] = {H6_94018, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t219258, NM(266), SITE(140286), t219259, uint32_t(4)); }); });
(void)({ const Value t219260 = P15_94017; ({ const Value t219261[] = {TX(11662), Value(0.4), TX(242), Value(0.8)}; invoke(t219260, NM(204), SITE(140287), t219261, uint32_t(4)); }); });
Value F7_94019 = TX(11663);
(void)({ const Value t219262 = P15_94017; ({ const Value t219263[] = {F7_94019, TX(242)}; invoke(t219262, NM(202), SITE(140288), t219263, uint32_t(2)); }); });
(void)({ const Value t219264 = P15_94017; ({ const Value t219265[] = {F7_94019, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t219264, NM(204), SITE(140289), t219265, uint32_t(4)); }); });
for (Walk t219266(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(46)})})); t219266.next();) { const Value t219267 = listOf(t219266.now()); Value y_94021 = element(t219267, 0.0); Value c2_94022 = element(t219267, 1.0);
{
(void)({ const Value t219268 = P15_94017; ({ const Value t219269[] = {({ const Value t219270[] = {Value((-14.0)), y_94021, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_4235, undefined, t219270, uint32_t(5)); }), TX(2581)}; invoke(t219268, NM(202), SITE(140290), t219269, uint32_t(2)); }); });
(void)({ const Value t219271 = P15_94017; ({ const Value t219272[] = {({ const Value t219273[] = {Value((-14.0)), y_94021, Value(0.8)}; call(G.ell_4234, undefined, t219273, uint32_t(3)); }), c2_94022}; invoke(t219271, NM(202), SITE(140291), t219272, uint32_t(2)); }); });
}
}
for (Walk t219274(listed({Value((-22.0)), Value((-26.0))})); t219274.next();) { Value y_94023 = t219274.now();
{
(void)({ const Value t219275 = P15_94017; ({ const Value t219276[] = {({ const Value t219277[] = {Value(14.0), y_94023, Value(1.1)}; call(G.ell_4234, undefined, t219277, uint32_t(3)); }), TX(46)}; invoke(t219275, NM(202), SITE(140292), t219276, uint32_t(2)); }); });
(void)({ const Value t219278 = P15_94017; ({ const Value t219279[] = {({ const Value t219280[] = {Value(14.0), y_94023, Value(1.1)}; call(G.ell_4234, undefined, t219280, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t219278, NM(204), SITE(140293), t219279, uint32_t(4)); }); });
}
}
Value Q6_94020 = TX(11664);
(void)({ const Value t219281 = P15_94017; ({ const Value t219282[] = {Q6_94020, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t219281, NM(202), SITE(140294), t219282, uint32_t(2)); }); });
(void)({ const Value t219283 = P15_94017; ({ const Value t219284[] = {Q6_94020, Value(0.6), TX(242), Value(0.8)}; invoke(t219283, NM(204), SITE(140295), t219284, uint32_t(4)); }); });
(void)({ const Value t219285 = P15_94017; ({ const Value t219286[] = {({ const Value t219287[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_4235, undefined, t219287, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t219285, NM(202), SITE(140296), t219286, uint32_t(2)); }); });
{ double i_94024 = 0.0;
for (; (i_94024 < 5.0); (i_94024 = (i_94024 + 1.0))) {
{
(void)({ const Value t219289 = P15_94017; ({ const Value t219290[] = {({ const Value t219291[] = {Value((-56.2)), Value(((-26.4) - (i_94024 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4235, undefined, t219291, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t219289, NM(202), SITE(140297), t219290, uint32_t(2)); }); });
(void)({ const Value t219292 = P15_94017; ({ const Value t219293[] = {({ const Value t219294[] = {Value((-53.8)), Value(((-26.4) - (i_94024 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4235, undefined, t219294, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t219292, NM(202), SITE(140298), t219293, uint32_t(2)); }); });
}
} }
for (Walk t219295(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t219295.next();) { Value x_94025 = t219295.now();
for (Walk t219296(listed({Value((-26.6)), Value((-30.6))})); t219296.next();) { Value y_94026 = t219296.now();
{
(void)({ const Value t219297 = P15_94017; ({ const Value t219298[] = {({ const Value t219299[] = {x_94025, y_94026, Value(1.0)}; call(G.ell_4234, undefined, t219299, uint32_t(3)); }), TX(242)}; invoke(t219297, NM(202), SITE(140299), t219298, uint32_t(2)); }); });
(void)({ const Value t219300 = P15_94017; ({ const Value t219301[] = {glue({TX(260), x_94025, TX(1), y_94026, TX(11665)}), Value(0.6), TX(2619), Value(0.9)}; invoke(t219300, NM(204), SITE(140300), t219301, uint32_t(4)); }); });
}
}
}
for (Walk t219302(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t219302.next();) { const Value t219303 = listOf(t219302.now()); Value x_94027 = element(t219303, 0.0); Value y_94028 = element(t219303, 1.0);
{
(void)({ const Value t219304 = P15_94017; ({ const Value t219305[] = {({ const Value t219306[] = {x_94027, y_94028, Value(1.9)}; call(G.ell_4234, undefined, t219306, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t219304, NM(202), SITE(140301), t219305, uint32_t(2)); }); });
(void)({ const Value t219307 = P15_94017; ({ const Value t219308[] = {({ const Value t219309[] = {x_94027, y_94028, Value(1.2)}; call(G.ell_4234, undefined, t219309, uint32_t(3)); }), TX(242)}; invoke(t219307, NM(202), SITE(140302), t219308, uint32_t(2)); }); });
}
}
(void)({ const Value t219310 = P15_94017; ({ const Value t219311[] = {({ const Value t219312[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_4234, undefined, t219312, uint32_t(3)); }), TX(46)}; invoke(t219310, NM(202), SITE(140303), t219311, uint32_t(2)); }); });
(void)({ const Value t219313 = P15_94017; ({ const Value t219314[] = {({ const Value t219315[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_4235, undefined, t219315, uint32_t(5)); }), TX(46)}; invoke(t219313, NM(202), SITE(140304), t219314, uint32_t(2)); }); });
(void)({ const Value t219316 = P15_94017; ({ const Value t219317[] = {({ const Value t219318[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_4235, undefined, t219318, uint32_t(5)); }), TX(46)}; invoke(t219316, NM(202), SITE(140305), t219317, uint32_t(2)); }); });
(void)({ const Value t219319 = P15_94017; ({ const Value t219320[] = {({ const Value t219321[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_4234, undefined, t219321, uint32_t(3)); }), TX(46)}; invoke(t219319, NM(202), SITE(140306), t219320, uint32_t(2)); }); });
(void)({ const Value t219322 = P15_94017; ({ const Value t219323[] = {TX(11666), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t219322, NM(202), SITE(140307), t219323, uint32_t(2)); }); });
(void)({ const Value t219324 = P15_94017; ({ const Value t219325[] = {TX(11667), Value(1.6), TX(2619), Value(0.9)}; invoke(t219324, NM(204), SITE(140308), t219325, uint32_t(4)); }); });
(void)({ const Value t219326 = P15_94017; ({ const Value t219327[] = {({ const Value t219328[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_4235, undefined, t219328, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t219326, NM(202), SITE(140309), t219327, uint32_t(2)); }); });
(void)({ const Value t219329[] = {P15_94017, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_4240, undefined, t219329, uint32_t(5)); });
return undefined;
}
// sec3 130854
Value w15922(const Call& c) { (void)c;     Value p_94060 = c[0]; 
return ({ const Value t219392 = p_94060; ({ const Value t219393[] = {Value(function(w15923, "", 1, {}, 2))}; invoke(t219392, NM(16), SITE(140329), t219393, uint32_t(1)); }); });
}
// front 132116
Value w15981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94370 = c[0]; 
(void)({ const Value t221601 = P15_94370; ({ const Value t221602[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t221601, NM(719), SITE(141185), t221602, uint32_t(3)); }); });
(void)({ const Value t221603 = P15_94370; ({ const Value t221604[] = {TX(12095), TX(242)}; invoke(t221603, NM(202), SITE(141186), t221604, uint32_t(2)); }); });
(void)({ const Value t221605 = P15_94370; ({ const Value t221606[] = {TX(12096), TX(356)}; invoke(t221605, NM(127), SITE(141187), t221606, uint32_t(2)); }); });
Value O2_94371 = ({ const Value t221607[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_4264, undefined, t221607, uint32_t(1)); });
(void)({ const Value t221608[] = {P15_94370, O2_94371, Value(86.0), Value(134.2), made(SHAPE(2146), {Value(0.28)})}; call(G.shell3_4268, undefined, t221608, uint32_t(5)); });
(void)({ const Value t221609[] = {P15_94370, ({ const Value t221610[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_4264, undefined, t221610, uint32_t(1)); }), ({ const Value t221611[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4264, undefined, t221611, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane8_4269, undefined, t221609, uint32_t(5)); });
(void)({ const Value t221612 = P15_94370; ({ const Value t221613[] = {TX(12097), Value(1.0), TX(242)}; invoke(t221612, NM(204), SITE(141188), t221613, uint32_t(3)); }); });
(void)({ const Value t221614 = P15_94370; ({ const Value t221615[] = {({ const Value t221616[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_4264, undefined, t221616, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.5), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t221614, NM(266), SITE(141189), t221615, uint32_t(4)); }); });
(void)({ const Value t221617 = P15_94370; ({ const Value t221618[] = {TX(12098), Value(0.5), TX(2576), Value(0.8)}; invoke(t221617, NM(570), SITE(141190), t221618, uint32_t(4)); }); });
(void)({ const Value t221619 = P15_94370; ({ const Value t221620[] = {TX(12099), Value(0.6), TX(289), Value(0.6)}; invoke(t221619, NM(570), SITE(141191), t221620, uint32_t(4)); }); });
(void)({ const Value t221621 = P15_94370; ({ const Value t221622[] = {TX(12100), Value(0.4), TX(2576), Value(0.5)}; invoke(t221621, NM(570), SITE(141192), t221622, uint32_t(4)); }); });
(void)({ const Value t221623[] = {P15_94370, TX(12101), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.3)})})}; call(G.side4_4272, undefined, t221623, uint32_t(5)); });
(void)({ const Value t221624[] = {P15_94370, TX(12102), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.2)})})}; call(G.side4_4272, undefined, t221624, uint32_t(5)); });
Value L3_94372 = TX(12103);
(void)({ const Value t221625 = P15_94370; ({ const Value t221626[] = {L3_94372, TX(242)}; invoke(t221625, NM(127), SITE(141193), t221626, uint32_t(2)); }); });
(void)({ const Value t221627 = P15_94370; ({ const Value t221628[] = {TX(212), TX(12104), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t221627, NM(287), SITE(141194), t221628, uint32_t(3)); }); });
(void)({ const Value t221629 = P15_94370; ({ const Value t221630[] = {TX(1937), TX(12105), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t221629, NM(287), SITE(141195), t221630, uint32_t(3)); }); });
if (!truthy(({ const Value t221631[] = {P15_94370, TX(212)}; call(G.on2_4270, undefined, t221631, uint32_t(2)); }))) {
{
(void)({ const Value t221632 = P15_94370; ({ const Value t221633[] = {TX(12104), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t221632, NM(1869), SITE(141196), t221633, uint32_t(4)); }); });
(void)({ const Value t221634 = P15_94370; ({ const Value t221635[] = {({ const Value t221636[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_4267, undefined, t221636, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t221634, NM(127), SITE(141197), t221635, uint32_t(3)); }); });
(void)({ const Value t221637 = P15_94370; ({ const Value t221638[] = {({ const Value t221639[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_4267, undefined, t221639, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t221637, NM(127), SITE(141198), t221638, uint32_t(3)); }); });
(void)({ const Value t221640 = P15_94370; ({ const Value t221641[] = {({ const Value t221642[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4266, undefined, t221642, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t221640, NM(127), SITE(141199), t221641, uint32_t(3)); }); });
(void)({ const Value t221643 = P15_94370; ({ const Value t221644[] = {({ const Value t221645[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4266, undefined, t221645, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t221643, NM(570), SITE(141200), t221644, uint32_t(4)); }); });
(void)({ const Value t221646 = P15_94370; ({ const Value t221647[] = {({ const Value t221648[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_4267, undefined, t221648, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t221646, NM(127), SITE(141201), t221647, uint32_t(3)); }); });
}
}
{ double x_94377 = 35.4;
for (; (x_94377 < 63.0); (void)(x_94377 = (x_94377 + 1.7))) {
(void)({ const Value t221650 = P15_94370; ({ const Value t221651[] = {glue({TX(260), Value(x_94377), TX(12106), Value(x_94377), TX(12107)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t221650, NM(570), SITE(141202), t221651, uint32_t(4)); }); });
} }
for (Walk t221652(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t221652.next();) { Value y_94378 = t221652.now();
(void)({ const Value t221653 = P15_94370; ({ const Value t221654[] = {glue({TX(12108), y_94378, TX(9288), y_94378}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t221653, NM(570), SITE(141203), t221654, uint32_t(4)); }); });
}
(void)({ const Value t221655 = P15_94370; ({ const Value t221656[] = {L3_94372, Value(0.4), TX(242), Value(0.8)}; invoke(t221655, NM(570), SITE(141204), t221656, uint32_t(4)); }); });
Value f3_94373 = TX(12109); Value i_94374 = TX(12110);
(void)({ const Value t221657 = P15_94370; ({ const Value t221658[] = {f3_94373, TX(363)}; invoke(t221657, NM(202), SITE(141205), t221658, uint32_t(2)); }); });
(void)({ const Value t221659 = P15_94370; ({ const Value t221660[] = {f3_94373, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.4), TX(363), Value(0.0)}), listed({Value(0.82), TX(263), Value(0.55)}), listed({Value(0.9), TX(2602), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t221659, NM(266), SITE(141206), t221660, uint32_t(4)); }); });
(void)({ const Value t221661 = P15_94370; ({ const Value t221662[] = {f3_94373, Value(0.45), TX(242), Value(0.8)}; invoke(t221661, NM(204), SITE(141207), t221662, uint32_t(4)); }); });
(void)({ const Value t221663 = P15_94370; ({ const Value t221664[] = {i_94374, TX(242)}; invoke(t221663, NM(202), SITE(141208), t221664, uint32_t(2)); }); });
{ double k_94379 = 0.0;
for (; (k_94379 < 20.0); (k_94379 = (k_94379 + 1.0))) {
if (truthy(Jmod(k_94379, 4.0))) {
(void)({ const Value t221666 = P15_94370; ({ const Value t221667[] = {glue({TX(12111), Value((52.8 + (k_94379 * 0.95))), TX(12112), Value((52.8 + (k_94379 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t221666, NM(204), SITE(141209), t221667, uint32_t(4)); }); });
}
} }
{ double k_94380 = 1.0;
for (; (k_94380 < 5.0); (k_94380 = (k_94380 + 1.0))) {
{
double y_94381 = (52.8 + (k_94380 * 3.8)); double x_94382 = (27.8 + (k_94380 * 0.32));
(void)({ const Value t221669 = P15_94370; ({ const Value t221670[] = {glue({TX(260), Value((-x_94382)), TX(1), Value(y_94381), TX(241), Value(x_94382), TX(1), Value(y_94381)}), Value(0.7), TX(2619), Value(1.0)}; invoke(t221669, NM(204), SITE(141210), t221670, uint32_t(4)); }); });
}
} }
(void)({ const Value t221671 = P15_94370; ({ const Value t221672[] = {TX(12113), Value(1.1), TX(363), Value(1.0)}; invoke(t221671, NM(204), SITE(141211), t221672, uint32_t(4)); }); });
(void)({ const Value t221673 = P15_94370; ({ const Value t221674[] = {i_94374, Value(0.4), TX(242), Value(0.8)}; invoke(t221673, NM(204), SITE(141212), t221674, uint32_t(4)); }); });
(void)({ const Value t221675 = P15_94370; ({ const Value t221676[] = {({ const Value t221677[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_4264, undefined, t221677, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(0.88), TX(289), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t221675, NM(266), SITE(141213), t221676, uint32_t(4)); }); });
(void)({ const Value t221678 = P15_94370; ({ const Value t221679[] = {TX(12114), Value(0.7), TX(242), Value(0.8)}; invoke(t221678, NM(204), SITE(141214), t221679, uint32_t(4)); }); });
(void)({ const Value t221680 = P15_94370; ({ const Value t221681[] = {TX(12115), Value(0.7), TX(242), Value(0.75)}; invoke(t221680, NM(204), SITE(141215), t221681, uint32_t(4)); }); });
(void)({ const Value t221682 = P15_94370; ({ const Value t221683[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t221682, NM(631), SITE(141216), t221683, uint32_t(4)); }); });
(void)({ const Value t221684 = P15_94370; ({ const Value t221685[] = {({ const Value t221686[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_4264, undefined, t221686, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.65)})})}; invoke(t221684, NM(266), SITE(141217), t221685, uint32_t(4)); }); });
Value m3_94375 = TX(12116);
(void)({ const Value t221687 = P15_94370; ({ const Value t221688[] = {m3_94375, TX(242)}; invoke(t221687, NM(202), SITE(141218), t221688, uint32_t(2)); }); });
for (Walk t221689(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t221689.next();) { Value y_94383 = t221689.now();
(void)({ const Value t221690 = P15_94370; ({ const Value t221691[] = {glue({TX(12117), y_94383, TX(12118), y_94383}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t221690, NM(204), SITE(141219), t221691, uint32_t(4)); }); });
}
{ double x_94384 = (-38.0);
for (; (x_94384 < 40.0); (void)(x_94384 = (x_94384 + 2.4))) {
(void)({ const Value t221693 = P15_94370; ({ const Value t221694[] = {glue({TX(260), Value(x_94384), TX(12119), Value(x_94384), TX(12120)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t221693, NM(204), SITE(141220), t221694, uint32_t(4)); }); });
} }
for (Walk t221695(listed({Value(14.0), Value(30.0)})); t221695.next();) { Value x_94385 = t221695.now();
(void)({ const Value t221696 = P15_94370; ({ const Value t221697[] = {glue({TX(260), Value((num(x_94385) - 0.7)), TX(12121)}), TX(356)}; invoke(t221696, NM(127), SITE(141221), t221697, uint32_t(2)); }); });
}
Value s2_94376 = TX(12122);
(void)({ const Value t221698 = P15_94370; ({ const Value t221699[] = {s2_94376, TX(356)}; invoke(t221698, NM(202), SITE(141222), t221699, uint32_t(2)); }); });
(void)({ const Value t221700 = P15_94370; ({ const Value t221701[] = {s2_94376, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.35), TX(1850), Value(0.5)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t221700, NM(266), SITE(141223), t221701, uint32_t(4)); }); });
(void)({ const Value t221702 = P15_94370; ({ const Value t221703[] = {TX(12123), Value(0.4), TX(2576), Value(0.6)}; invoke(t221702, NM(204), SITE(141224), t221703, uint32_t(4)); }); });
(void)({ const Value t221704 = P15_94370; ({ const Value t221705[] = {TX(12124), Value(0.5), TX(2576), Value(0.6)}; invoke(t221704, NM(570), SITE(141225), t221705, uint32_t(4)); }); });
return undefined;
}
// front 133424
Value w16035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94751 = c[0]; 
Value D10_94752 = ({ const Value t223808[] = {G.F39_4307}; call(G.sym_4232, undefined, t223808, uint32_t(1)); });
(void)({ const Value t223809 = P15_94751; ({ const Value t223810[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t223809, NM(719), SITE(142052), t223810, uint32_t(3)); }); });
(void)({ const Value t223811 = P15_94751; ({ const Value t223812[] = {TX(12542), TX(356)}; invoke(t223811, NM(127), SITE(142053), t223812, uint32_t(2)); }); });
(void)({ const Value t223813 = P15_94751; ({ const Value t223814[] = {TX(12540), TX(356)}; invoke(t223813, NM(202), SITE(142054), t223814, uint32_t(2)); }); });
(void)({ const Value t223815[] = {P15_94751, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4238, undefined, t223815, uint32_t(4)); });
(void)({ const Value t223816 = P15_94751; ({ const Value t223817[] = {D10_94752}; invoke(t223816, NM(202), SITE(142055), t223817, uint32_t(1)); }); });
(void)({ const Value t223818[] = {P15_94751, D10_94752, Value(88.5), Value(19.0), Value(141.5)}; call(G.round12_4236, undefined, t223818, uint32_t(5)); });
Value W9_94753 = TX(12543);
(void)({ const Value t223819[] = {P15_94751, W9_94753, TX(12544), Value(93.0), Value(132.0)}; call(G.pane7_4239, undefined, t223819, uint32_t(5)); });
(void)({ const Value t223820 = P15_94751; ({ const Value t223821[] = {TX(12545), Value(0.9), TX(242), Value(1.0)}; invoke(t223820, NM(204), SITE(142056), t223821, uint32_t(4)); }); });
(void)({ const Value t223822 = P15_94751; ({ const Value t223823[] = {({ const Value t223824[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_4234, undefined, t223824, uint32_t(3)); }), TX(242)}; invoke(t223822, NM(202), SITE(142057), t223823, uint32_t(2)); }); });
(void)({ const Value t223825 = P15_94751; ({ const Value t223826[] = {({ const Value t223827[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_4234, undefined, t223827, uint32_t(3)); }), TX(242)}; invoke(t223825, NM(202), SITE(142058), t223826, uint32_t(2)); }); });
Value N8_94754 = TX(12546);
(void)({ const Value t223828 = P15_94751; ({ const Value t223829[] = {N8_94754, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t223828, NM(266), SITE(142059), t223829, uint32_t(4)); }); });
(void)({ const Value t223830 = P15_94751; ({ const Value t223831[] = {TX(12547), Value(0.5), TX(2576), Value(0.8)}; invoke(t223830, NM(570), SITE(142060), t223831, uint32_t(4)); }); });
(void)({ const Value t223832 = P15_94751; ({ const Value t223833[] = {TX(12548), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.34)}), listed({Value(0.7), TX(356), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.02)})})}; invoke(t223832, NM(1869), SITE(142061), t223833, uint32_t(4)); }); });
(void)({ const Value t223834 = P15_94751; ({ const Value t223835[] = {TX(12549), Value(0.45), TX(289), Value(0.6)}; invoke(t223834, NM(570), SITE(142062), t223835, uint32_t(4)); }); });
Value V5_94755 = TX(12550);
(void)({ const Value t223836 = P15_94751; ({ const Value t223837[] = {V5_94755, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t223836, NM(127), SITE(142063), t223837, uint32_t(2)); }); });
{ double x_94760 = 5.0;
for (; (x_94760 < 30.0); (void)(x_94760 = (x_94760 + 1.5))) {
(void)({ const Value t223839 = P15_94751; ({ const Value t223840[] = {glue({TX(260), Value(x_94760), TX(12551), Value((x_94760 + 0.4)), TX(12552)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t223839, NM(570), SITE(142064), t223840, uint32_t(4)); }); });
} }
(void)({ const Value t223841 = P15_94751; ({ const Value t223842[] = {V5_94755, Value(0.45), TX(2576), Value(0.8)}; invoke(t223841, NM(570), SITE(142065), t223842, uint32_t(4)); }); });
(void)({ const Value t223843 = P15_94751; ({ const Value t223844[] = {TX(12553), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(356), Value(0.7)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t223843, NM(1869), SITE(142066), t223844, uint32_t(4)); }); });
(void)({ const Value t223845 = P15_94751; ({ const Value t223846[] = {TX(12554), Value(0.5), TX(356), Value(0.4)}; invoke(t223845, NM(204), SITE(142067), t223846, uint32_t(4)); }); });
(void)({ const Value t223847 = P15_94751; ({ const Value t223848[] = {TX(12555), TX(242), Value(0.85)}; invoke(t223847, NM(202), SITE(142068), t223848, uint32_t(3)); }); });
(void)({ const Value t223849 = P15_94751; ({ const Value t223850[] = {TX(12555), Value(0.4), TX(2576), Value(0.6)}; invoke(t223849, NM(204), SITE(142069), t223850, uint32_t(4)); }); });
(void)({ const Value t223851 = P15_94751; ({ const Value t223852[] = {TX(12556), Value(0.55), TX(2576), Value(0.85)}; invoke(t223851, NM(204), SITE(142070), t223852, uint32_t(4)); }); });
Value G17_94756 = TX(12557);
(void)({ const Value t223853 = P15_94751; ({ const Value t223854[] = {TX(12558), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t223853, NM(266), SITE(142071), t223854, uint32_t(4)); }); });
(void)({ const Value t223855 = P15_94751; ({ const Value t223856[] = {G17_94756, TX(242)}; invoke(t223855, NM(202), SITE(142072), t223856, uint32_t(2)); }); });
(void)({ const Value t223857[] = {P15_94751, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_4308, undefined, t223857, uint32_t(6)); });
(void)({ const Value t223858 = P15_94751; ({ const Value t223859[] = {G17_94756, Value(0.5), TX(2576), Value(0.8)}; invoke(t223858, NM(204), SITE(142073), t223859, uint32_t(4)); }); });
(void)({ const Value t223860 = P15_94751; ({ const Value t223861[] = {TX(12559), Value(0.45), TX(2576), Value(0.7)}; invoke(t223860, NM(570), SITE(142074), t223861, uint32_t(4)); }); });
Value L3_94757 = TX(12560);
(void)({ const Value t223862 = P15_94751; ({ const Value t223863[] = {L3_94757, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t223862, NM(127), SITE(142075), t223863, uint32_t(2)); }); });
(void)({ const Value t223864 = P15_94751; ({ const Value t223865[] = {TX(12561), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t223864, NM(127), SITE(142076), t223865, uint32_t(2)); }); });
(void)({ const Value t223866 = P15_94751; ({ const Value t223867[] = {TX(12562), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t223866, NM(127), SITE(142077), t223867, uint32_t(2)); }); });
(void)({ const Value t223868 = P15_94751; ({ const Value t223869[] = {TX(212), ({ const Value t223870[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_4234, undefined, t223870, uint32_t(3)); })}; invoke(t223868, NM(287), SITE(142078), t223869, uint32_t(2)); }); });
(void)({ const Value t223871 = P15_94751; ({ const Value t223872[] = {TX(8999), ({ const Value t223873[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_4235, undefined, t223873, uint32_t(5)); })}; invoke(t223871, NM(287), SITE(142079), t223872, uint32_t(2)); }); });
{ double x_94761 = 42.0;
for (; (x_94761 < 57.0); (void)(x_94761 = (x_94761 + 1.4))) {
(void)({ const Value t223875 = P15_94751; ({ const Value t223876[] = {glue({TX(260), Value(x_94761), TX(12563), Value(x_94761), TX(12401)}), Value(0.18), TX(2603), Value(0.5)}; invoke(t223875, NM(570), SITE(142080), t223876, uint32_t(4)); }); });
} }
(void)({ const Value t223877 = P15_94751; ({ const Value t223878[] = {TX(1937), TX(12564), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t223877, NM(287), SITE(142081), t223878, uint32_t(3)); }); });
(void)({ const Value t223879 = P15_94751; ({ const Value t223880[] = {TX(12565), Value(0.5), TX(242), Value(0.85)}; invoke(t223879, NM(570), SITE(142082), t223880, uint32_t(4)); }); });
(void)({ const Value t223881 = P15_94751; ({ const Value t223882[] = {L3_94757, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t223881, NM(1869), SITE(142083), t223882, uint32_t(4)); }); });
(void)({ const Value t223883 = P15_94751; ({ const Value t223884[] = {L3_94757, Value(0.5), TX(2576), Value(0.85)}; invoke(t223883, NM(570), SITE(142084), t223884, uint32_t(4)); }); });
(void)({ const Value t223885 = P15_94751; ({ const Value t223886[] = {TX(12566), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223885, NM(266), SITE(142085), t223886, uint32_t(4)); }); });
(void)({ const Value t223887 = P15_94751; ({ const Value t223888[] = {TX(12567), Value(0.45), TX(2576), Value(0.7)}; invoke(t223887, NM(570), SITE(142086), t223888, uint32_t(4)); }); });
(void)({ const Value t223889 = P15_94751; ({ const Value t223890[] = {TX(12568), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(356), Value(0.08)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t223889, NM(1869), SITE(142087), t223890, uint32_t(4)); }); });
(void)({ const Value t223891 = P15_94751; ({ const Value t223892[] = {TX(12569), Value(0.4), TX(2576), Value(0.5)}; invoke(t223891, NM(570), SITE(142088), t223892, uint32_t(4)); }); });
Value O2_94758 = TX(12570);
(void)({ const Value t223893 = P15_94751; ({ const Value t223894[] = {O2_94758, TX(242)}; invoke(t223893, NM(127), SITE(142089), t223894, uint32_t(2)); }); });
(void)({ const Value t223895[] = {P15_94751, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_4308, undefined, t223895, uint32_t(6)); });
(void)({ const Value t223896 = P15_94751; ({ const Value t223897[] = {O2_94758, Value(0.45), TX(2576), Value(0.8)}; invoke(t223896, NM(570), SITE(142090), t223897, uint32_t(4)); }); });
(void)({ const Value t223898 = P15_94751; ({ const Value t223899[] = {({ const Value t223900[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4234, undefined, t223900, uint32_t(3)); }), TX(356)}; invoke(t223898, NM(127), SITE(142091), t223899, uint32_t(2)); }); });
(void)({ const Value t223901 = P15_94751; ({ const Value t223902[] = {({ const Value t223903[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4234, undefined, t223903, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t223901, NM(570), SITE(142092), t223902, uint32_t(4)); }); });
(void)({ const Value t223904 = P15_94751; ({ const Value t223905[] = {({ const Value t223906[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_4234, undefined, t223906, uint32_t(3)); }), TX(242)}; invoke(t223904, NM(127), SITE(142093), t223905, uint32_t(2)); }); });
(void)({ const Value t223907 = P15_94751; ({ const Value t223908[] = {({ const Value t223909[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_4234, undefined, t223909, uint32_t(3)); }), TX(363)}; invoke(t223907, NM(127), SITE(142094), t223908, uint32_t(2)); }); });
(void)({ const Value t223910 = P15_94751; ({ const Value t223911[] = {({ const Value t223912[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4234, undefined, t223912, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t223910, NM(127), SITE(142095), t223911, uint32_t(2)); }); });
(void)({ const Value t223913 = P15_94751; ({ const Value t223914[] = {({ const Value t223915[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4234, undefined, t223915, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(263), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t223913, NM(1869), SITE(142096), t223914, uint32_t(4)); }); });
(void)({ const Value t223916 = P15_94751; ({ const Value t223917[] = {TX(12571), Value(0.25), TX(2603), Value(0.6)}; invoke(t223916, NM(570), SITE(142097), t223917, uint32_t(4)); }); });
(void)({ const Value t223918 = P15_94751; ({ const Value t223919[] = {({ const Value t223920[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_4234, undefined, t223920, uint32_t(3)); }), Value(0.25), TX(2603), Value(0.6)}; invoke(t223918, NM(570), SITE(142098), t223919, uint32_t(4)); }); });
Value M7_94759 = TX(12572);
(void)({ const Value t223921 = P15_94751; ({ const Value t223922[] = {M7_94759, TX(242)}; invoke(t223921, NM(202), SITE(142099), t223922, uint32_t(2)); }); });
(void)({ const Value t223923 = P15_94751; ({ const Value t223924[] = {({ const Value t223925[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_4235, undefined, t223925, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t223923, NM(266), SITE(142100), t223924, uint32_t(4)); }); });
{ double y_94762 = 31.0;
for (; (y_94762 < 45.0); (void)(y_94762 = (y_94762 + 1.2))) {
(void)({ const Value t223927 = P15_94751; ({ const Value t223928[] = {glue({TX(12573), Value(y_94762), TX(12574), Value(y_94762)}), Value(0.4), TX(242), Value(0.7)}; invoke(t223927, NM(204), SITE(142101), t223928, uint32_t(4)); }); });
} }
(void)({ const Value t223929[] = {P15_94751, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_4308, undefined, t223929, uint32_t(8)); });
(void)({ const Value t223930 = P15_94751; ({ const Value t223931[] = {M7_94759, Value(0.5), TX(2576), Value(0.8)}; invoke(t223930, NM(204), SITE(142102), t223931, uint32_t(4)); }); });
(void)({ const Value t223932 = P15_94751; ({ const Value t223933[] = {TX(12575), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t223932, NM(1869), SITE(142103), t223933, uint32_t(4)); }); });
(void)({ const Value t223934 = P15_94751; ({ const Value t223935[] = {TX(12576), Value(0.35), TX(2576), Value(0.5)}; invoke(t223934, NM(570), SITE(142104), t223935, uint32_t(4)); }); });
(void)({ const Value t223936 = P15_94751; ({ const Value t223937[] = {TX(12577), Value(0.55), TX(2576), Value(0.75)}; invoke(t223936, NM(204), SITE(142105), t223937, uint32_t(4)); }); });
(void)({ const Value t223938 = P15_94751; ({ const Value t223939[] = {TX(12578), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t223938, NM(266), SITE(142106), t223939, uint32_t(4)); }); });
(void)({ const Value t223940 = P15_94751; ({ const Value t223941[] = {TX(12579), TX(242)}; invoke(t223940, NM(127), SITE(142107), t223941, uint32_t(2)); }); });
(void)({ const Value t223942 = P15_94751; ({ const Value t223943[] = {TX(12580), Value(0.5), TX(356), Value(0.9)}; invoke(t223942, NM(570), SITE(142108), t223943, uint32_t(4)); }); });
for (Walk t223944(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t223944.next();) { Value y_94763 = t223944.now();
(void)({ const Value t223945 = P15_94751; ({ const Value t223946[] = {glue({TX(12581), y_94763, TX(12582), add(y_94763, Value(0.3)), TX(12582), add(y_94763, Value(2.2)), TX(12583), add(y_94763, Value(1.8)), TX(262)}), TX(242), Value(0.85)}; invoke(t223945, NM(127), SITE(142109), t223946, uint32_t(3)); }); });
}
(void)({ const Value t223947 = P15_94751; ({ const Value t223948[] = {({ const Value t223949[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_4235, undefined, t223949, uint32_t(5)); }), TX(242)}; invoke(t223947, NM(202), SITE(142110), t223948, uint32_t(2)); }); });
(void)({ const Value t223950 = P15_94751; ({ const Value t223951[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t223950, NM(631), SITE(142111), t223951, uint32_t(4)); }); });
(void)({ const Value t223952 = P15_94751; ({ const Value t223953[] = {({ const Value t223954[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_4234, undefined, t223954, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t223952, NM(127), SITE(142112), t223953, uint32_t(2)); }); });
return undefined;
}
// function 135547
Value w16113(const Call& c) { (void)c;   const Value h4_95260 = c.fn->held_()[0];  Value n3_95261 = c[0]; 
return ({ const Value t227798[] = {({ const Value t227799 = h4_95260; ({ const Value t227800[] = {n3_95261, add(n3_95261, Value(2.0))}; invoke(t227799, NM(232), SITE(143483), t227800, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(143482)), undefined, t227798, uint32_t(2)); });
}
// draw 136515
Value w16184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95714 = c[0]; Value L3_95715 = c[1]; Value X_95716 = c[2]; 
const Value t229517 = listOf(({ const Value t229516[] = {P15_95714, L3_95715, X_95716, made(SHAPE(2154), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229516, uint32_t(4)); })); Value x_95717 = element(t229517, 0.0); Value y_95718 = element(t229517, 1.0);
(void)({ const Value t229518[] = {P15_95714, ({ const Value t229519[] = {Value((num(x_95717) * 0.72)), Value(0.0), Value((num(x_95717) * 0.4)), Value((num(y_95718) - 2.0))}; call(G.between4_4366, undefined, t229519, uint32_t(4)); }), Value(0.0), y_95718, Value(0.1)}; call(G.raise_4358, undefined, t229518, uint32_t(5)); });
(void)({ const Value t229520[] = {P15_95714, ({ const Value t229521[] = {Value((num(x_95717) * 0.72)), Value(0.0), Value((num(x_95717) * 0.4)), Value((num(y_95718) - 2.0))}; call(G.two7_4364, undefined, t229521, uint32_t(4)); }), Value(0.42)}; call(G.fold_4357, undefined, t229520, uint32_t(3)); });
(void)({ const Value t229522 = P15_95714; ({ const Value t229523[] = {({ const Value t229524[] = {Value(((-num(x_95717)) * 0.74)), Value(1.0), Value((num(x_95717) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4361, undefined, t229524, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229522, NM(202), SITE(144012), t229523, uint32_t(3)); }); });
return undefined;
}
// function 136541
Value w16191(const Call& c) { (void)c;   const Value X_95733 = c.fn->held_()[0]; const Value L3_95732 = c.fn->held_()[1];  const Value t229617 = listOf(c[0]); Value x_95741 = element(t229617, 0.0); Value d_95742 = element(t229617, 1.0); 
return listed({Value(Jmin(num(x_95741), (num(({ const Value t229618[] = {Value((num(L3_95732) - num(d_95742)))}; call(X_95733, undefined, t229618, uint32_t(1)); })) * 0.97))), Value((num(L3_95732) - num(d_95742)))});
}
// quad 136814
Value w16230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95907 = c[0]; Value n3_95908 = c[1]; Value col_95909 = c[2]; Value uv_95910 = c[3]; 
if (!truthy(({ const Value t229930 = global(NM(175), SITE(144109)); ({ const Value t229931[] = {element(n3_95908, 0.0)}; invoke(t229930, NM(1504), SITE(144110), t229931, uint32_t(1)); }); }))) {
(void)(n3_95908 = listed({n3_95908, n3_95908, n3_95908, n3_95908}));
}

(void)({ const Value t229932 = self; ({ const Value t229933[] = {f16231(p_95907), f16231(n3_95908), col_95909, f16231(uv_95910)}; invoke(t229932, NM(3345), SITE(144111), t229933, uint32_t(4)); }); });
(void)({ const Value t229934 = self; ({ const Value t229935[] = {f16232(p_95907), f16232(n3_95908), col_95909, f16232(uv_95910)}; invoke(t229934, NM(3345), SITE(144112), t229935, uint32_t(4)); }); });
return undefined;
}
// gone 137092
Value w16285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96134 = c[0]; 
if (truthy(t_96134)) {
(void)({ const Value t230262 = get(self, NM(3348), SITE(144292)); ({ const Value t230263[] = {listed({TX(3887), get(t_96134, NM(50), SITE(144293))})}; invoke(t230262, NM(2), SITE(144294), t230263, uint32_t(1)); }); });
}
return undefined;
}
// function 137374
Value w16317(const Call& c) { (void)c;   const Value now4_96211 = c.fn->held_()[0];  const Value t230604 = listOf(c[0]); Value q2_96213 = element(t230604, 1.0); 
return ({ const Value t230605 = get(q2_96213, NM(715), SITE(144733)); !truthy(t230605) ? t230605 : Value(((num(now4_96211) - num(get(q2_96213, NM(709), SITE(144734)))) > 4000.0)); });
}
// footOf 137618
Value w16337(const Call& c) { (void)c;     Value most2_96284 = c[0]; Value now4_96285 = c[1]; Value t230859 = c[2]; if (t230859.undef()) t230859 = Value(1.0); Value more8_96286 = t230859; 
return (less(more8_96286, Value(1.6), 1) ? now4_96285 : Value(Jmax(num(most2_96284), num(now4_96285))));
}
// warm 137628
Value w16345(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_4733;
}
// function 137851
Value w16374(const Call& c) { (void)c;   const double len2_96471 = num(c.fn->held_()[0]);  Value v_96493 = c[0]; 
return Value((num(v_96493) / len2_96471));
}
// ours 138460
Value w16430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96880 = c[0]; Value st4_96881 = c[1]; Value s2_96882 = c[2]; Value ux_96883 = c[3]; Value uz_96884 = c[4]; 
Value v_96885 = ({ const Value t232180[] = {({ const Value t232181 = get(st4_96881, NM(188), SITE(146021)); truthy(t232181) ? t232181 : Value(0.0); })}; call(G.abs11_4440, undefined, t232180, uint32_t(1)); });
if ((less(v_96885, Value(0.3), 0) || !truthy(get(self, NM(54), SITE(146022))))) {
return Value(0.0);
}
Value X_96886 = ({ Value t232182 = get(get(self, NM(54), SITE(146023)), NM(78), SITE(146024)); add(t232182, get(q2_96880, NM(7), SITE(146025))); }); Value len2_96887 = ({ const Value t232183 = get(st4_96881, NM(59), SITE(146026)); truthy(t232183) ? t232183 : Value(4.5); }); Value on13_96888 = Value(function(w16431, "on13", 2, {s2_96882, st4_96881, len2_96887, v_96885, self}, 2));
return Value((truthy(({ const Value t232187[] = {X_96886, get(q2_96880, NM(143), SITE(146028))}; call(on13_96888, undefined, t232187, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t232186 = ux_96883; truthy(t232186) ? t232186 : uz_96884; })) ? (truthy(({ const Value t232184[] = {add(X_96886, Value((num(ux_96883) * 0.5))), ({ Value t232185 = get(q2_96880, NM(143), SITE(146027)); add(t232185, Value((num(uz_96884) * 0.5))); })}; call(on13_96888, undefined, t232184, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// glow 139530
Value w16487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97234 = c[0]; Value K_97235 = c[1]; Value L3_97236 = c[2]; Value time_97237 = c[3]; 
Value e_97238 = get(A3_97234, NM(954), SITE(147044)); double far7_97239 = Jmax(30.0, num(get(get(K_97235, NM(151), SITE(147045)), NM(205), SITE(147046)))); Value dark5_97240 = get(L3_97236, NM(224), SITE(147047)); double seen2_97241 = Jmax(num(dark5_97240), (0.8 * num(({ const Value t233278[] = {({ const Value t233279 = get(K_97235, NM(1243), SITE(147048)); truthy(t233279) ? t233279 : Value(0.0); })}; call(G.clamp4_256, undefined, t233278, uint32_t(1)); }))));
for (Walk t233280((truthy(({ const Value t233282 = get(self, NM(994), SITE(147052)); !truthy(t233282) ? t233282 : get(A3_97234, NM(3411), SITE(147053)); })) ? ({ Arr* t233281 = array(2); spread(t233281, get(self, NM(204), SITE(147049))); t233281->push(get(self, NM(994), SITE(147050))); Value{t233281}; }) : get(self, NM(204), SITE(147051)))); t233280.next();) { Value q2_97242 = t233280.now();
{
const Value t233283 = q2_97242; needObject(t233283); Value p_97243 = get(t233283, NM(254), SITE(147054)); Value o_97244 = get(t233283, NM(143), SITE(147055)); Value M7_97245 = ({ const Value t233284[] = {get(q2_97242, NM(126), SITE(147056)), get(q2_97242, NM(190), SITE(147057)), get(q2_97242, NM(565), SITE(147058))}; call(G.turnOf2_4021, undefined, t233284, uint32_t(3)); }); Value P15_97246 = Value(function(w16488, "P15", 3, {q2_97242, M7_97245}, 2)); double dist_97247 = ({ double t233287 = ({ Value t233285 = get(q2_97242, NM(7), SITE(147059)); (num(t233285) - num(element(e_97238, 0.0))); }); Jhypot(t233287, ({ Value t233286 = get(q2_97242, NM(139), SITE(147060)); (num(t233286) - num(element(e_97238, 2.0))); })); }); double air_97248 = std::exp((((-1.2) * dist_97247) / far7_97239)); double away3_97249 = ({ double t233292 = ({ double t233289 = ({ Value t233288 = element(e_97238, 0.0); (num(t233288) - num(get(q2_97242, NM(7), SITE(147061)))); }); (t233289 * num(element(M7_97245, 8.0))); }); (t233292 + ({ double t233291 = ({ Value t233290 = element(e_97238, 2.0); (num(t233290) - num(get(q2_97242, NM(139), SITE(147062)))); }); (t233291 * num(element(M7_97245, 10.0))); })); }); double see3_97250 = (away3_97249 / Jmax(1.0, dist_97247)); Value lit7_97251 = ({ const Value t233293 = get(q2_97242, NM(277), SITE(147063)); truthy(t233293) ? t233293 : Value(0.0); }); double grow3_97252 = (1.0 + (dist_97247 * 0.006)); double vo_97253 = (truthy(o_97244) ? ({ Value t233295 = ({ const Value t233294 = get(o_97244, NM(188), SITE(147064)); truthy(t233294) ? t233294 : Value(0.0); }); (num(t233295) * num(get(A3_97234, NM(410), SITE(147065)))); }) : 0.0); Value run9_97254 = (truthy(({ const Value t233299 = get(A3_97234, NM(973), SITE(147069)); !truthy(t233299) ? t233299 : o_97244; })) ? listed({({ Value t233296 = element(get(A3_97234, NM(973), SITE(147066)), 0.0); add(t233296, Value((num(element(M7_97245, 8.0)) * vo_97253))); }), ({ Value t233297 = element(get(A3_97234, NM(973), SITE(147067)), 1.0); add(t233297, Value((num(element(M7_97245, 9.0)) * vo_97253))); }), ({ Value t233298 = element(get(A3_97234, NM(973), SITE(147068)), 2.0); add(t233298, Value((num(element(M7_97245, 10.0)) * vo_97253))); })}) : null); bool last4_97255 = (!truthy(o_97244) || ({ Value t233307 = get(q2_97242, NM(146), SITE(147070)); equal(t233307, Value((num(({ const Value t233306 = ({ Value t233301; t233301 = ({ const Value t233305 = ({ const Value t233304 = ({ const Value t233302 = get(get(A3_97234, NM(1731), SITE(147071)), NM(1431), SITE(147072)); ({ const Value t233303[] = {element(get(o_97244, NM(3401), SITE(147073)), 0.0)}; invoke(t233302, NM(197), SITE(147074), t233303, uint32_t(1)); }); }); if (t233304.none()) goto L233300; get(t233304, NM(715), SITE(147075)); }); if (t233305.none()) goto L233300; lengthOf(t233305, SITE(147076)); }); L233300: t233301; }); truthy(t233306) ? t233306 : Value(1.0); })) - 1.0))); }));
if (((see3_97250 > 0.05) && last4_97255)) {
{
bool br_97259 = (truthy(o_97244) ? less(get(o_97244, NM(666), SITE(147077)), Value(0.3), 1) : less(get(q2_97242, NM(666), SITE(147078)), Value(0.05), 1));
for (Walk t233308(get(p_97243, NM(727), SITE(147079))); t233308.next();) { Value l_97260 = t233308.now();
{
Value two8_97261 = get(l_97260, NM(57), SITE(147080));
if ((((equal(two8_97261, TX(1937)) || equal(two8_97261, TX(2595))) || equal(two8_97261, TX(212))) || equal(two8_97261, TX(435)))) {
continue;
}
double a2_97262 = ((((br_97259 && !equal(two8_97261, TX(192))) ? 0.85 : (((less(lit7_97251, Value(0.1), 1) && !equal(two8_97261, TX(4964))) && !equal(two8_97261, TX(362))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_97241))) * air_97248);
if ((a2_97262 > 0.02)) {
{
bool mid5_97263 = equal(two8_97261, TX(362)); Value r_97264 = (mid5_97263 ? Value(0.06) : ({ const Value t233309[] = {get(l_97260, NM(158), SITE(147081)), Value(0.05), Value(0.22)}; call(G.clamp4_256, undefined, t233309, uint32_t(3)); }));
(void)({ const Value t233310 = self; ({ const Value t233311[] = {A3_97234, P15_97246, l_97260, add(get(l_97260, NM(139), SITE(147082)), Value(0.04)), Value(((num(r_97264) * (br_97259 ? 3.4 : 2.4)) * grow3_97252)), G.RED18_4502, Value((mid5_97263 ? (a2_97262 * 0.7) : a2_97262)), run9_97254}; invoke(t233310, NM(2544), SITE(147083), t233311, uint32_t(8)); }); });
if ((br_97259 && !mid5_97263)) {
(void)({ const Value t233312 = self; ({ const Value t233313[] = {A3_97234, P15_97246, l_97260, add(get(l_97260, NM(139), SITE(147084)), Value(0.05)), Value(((num(r_97264) * 1.7) * grow3_97252)), G.HOT2_4501, Value(a2_97262)}; invoke(t233312, NM(2544), SITE(147085), t233313, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t233314 = (((see3_97250 > 0.05) && last4_97255) && (dist_97247 < 160.0)); !t233314 ? Value(t233314) : (truthy(o_97244) ? Value(less(get(o_97244, NM(1112), SITE(147086)), Value((-0.05)), 0)) : get(q2_97242, NM(653), SITE(147087))); }))) {
{
for (Walk t233315(get(p_97243, NM(727), SITE(147088))); t233315.next();) { Value l_97265 = t233315.now();
if (equal(get(l_97265, NM(57), SITE(147089)), TX(2595))) {
{
(void)({ const Value t233316 = self; ({ const Value t233317[] = {A3_97234, P15_97246, l_97265, add(get(l_97265, NM(139), SITE(147090)), Value(0.05)), Value(((Jmax(0.05, num(get(l_97265, NM(158), SITE(147091)))) * 2.6) * grow3_97252)), G.WHITE31_4505, Value(((0.55 + (0.35 * num(dark5_97240))) * air_97248))}; invoke(t233316, NM(2544), SITE(147092), t233317, uint32_t(7)); }); });
(void)({ const Value t233318 = self; ({ const Value t233319[] = {A3_97234, P15_97246, l_97265, add(get(l_97265, NM(139), SITE(147093)), Value(0.06)), Value(((Jmax(0.04, num(get(l_97265, NM(158), SITE(147094)))) * 1.2) * grow3_97252)), G.WHITE31_4505, Value((0.95 * air_97248))}; invoke(t233318, NM(2544), SITE(147095), t233319, uint32_t(7)); }); });
}
}
}
if ((less(dark5_97240, Value(0.1), 1) && (dist_97247 < 60.0))) {
(void)({ const Value t233320 = A3_97234; ({ const Value t233321[] = {f16488(Value(0.0), Value(0.04), Value(((num(get(p_97243, NM(59), SITE(147096))) / 2.0) + 1.0)), q2_97242, M7_97245), Value(1.8), G.WHITE31_4505, Value((0.16 * num(dark5_97240))), Value(true)}; invoke(t233320, NM(975), SITE(147097), t233321, uint32_t(5)); }); });
}
}
}
if ((((last4_97255 && (see3_97250 > 0.0)) && less(dark5_97240, Value(0.1), 1)) && (dist_97247 < 60.0))) {
{
bool br_97266 = (truthy(o_97244) ? less(get(o_97244, NM(666), SITE(147098)), Value(0.3), 1) : less(get(q2_97242, NM(666), SITE(147099)), Value(0.05), 1)); double a2_97267 = ((br_97266 ? 0.13 : (less(lit7_97251, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_97240));
if ((a2_97267 > 0.02)) {
(void)({ const Value t233322 = A3_97234; ({ const Value t233323[] = {f16488(Value(0.0), Value(0.04), Value(((num(get(p_97243, NM(59), SITE(147100))) / 2.0) + 0.5)), q2_97242, M7_97245), Value(1.5), G.RED18_4502, Value(a2_97267), Value(true)}; invoke(t233322, NM(975), SITE(147101), t233323, uint32_t(5)); }); });
}
}
}
if (((see3_97250 < (-0.05)) && (!truthy(o_97244) || equal(get(q2_97242, NM(146), SITE(147102)), Value(0.0))))) {
{
Value fl_97268 = ({ const Value t233327 = ({ Value t233325; t233325 = ({ const Value t233326 = o_97244; if (t233326.none()) goto L233324; get(t233326, NM(672), SITE(147103)); }); L233324: t233325; }); !truthy(t233327) ? t233327 : Value((Jmod((num(time_97237) * 5.0), 1.0) < 0.5)); }); double a2_97269 = (({ double t233328 = (num(lit7_97251) * (0.18 + (0.82 * num(dark5_97240)))); Jmax(t233328, (truthy(fl_97268) ? 1.0 : 0.0)); }) * air_97248);
if ((a2_97269 > 0.02)) {
{
for (Walk t233329(get(p_97243, NM(387), SITE(147104))); t233329.next();) { Value l_97270 = t233329.now();
if ((equal(get(l_97270, NM(57), SITE(147105)), TX(212)) || equal(get(l_97270, NM(57), SITE(147106)), TX(435)))) {
(void)({ const Value t233330 = self; ({ const Value t233331[] = {A3_97234, P15_97246, l_97270, Value((num(get(l_97270, NM(139), SITE(147107))) - 0.04)), Value((({ Value t233333 = ({ const Value t233332[] = {get(l_97270, NM(158), SITE(147108)), Value(0.06), Value(0.2)}; call(G.clamp4_256, undefined, t233332, uint32_t(3)); }); (num(t233333) * (truthy(fl_97268) ? 7.0 : 4.2)); }) * grow3_97252)), G.WARM25_4500, Value((0.9 * a2_97269)), run9_97254}; invoke(t233330, NM(2544), SITE(147109), t233331, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t233338 = ({ const Value t233335 = o_97244; !truthy(t233335) ? t233335 : ({ const Value t233334 = get(o_97244, NM(740), SITE(147110)); truthy(t233334) ? t233334 : get(o_97244, NM(407), SITE(147111)); }); }); !truthy(t233338) ? t233338 : ({ const Value t233337 = get(o_97244, NM(740), SITE(147112)); truthy(t233337) ? t233337 : Value((Jmod(num(add(time_97237, Value((num(({ const Value t233336 = get(o_97244, NM(50), SITE(147113)); truthy(t233336) ? t233336 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_97271 = (truthy(get(o_97244, NM(740), SITE(147115))) ? 0.0 : (less(get(o_97244, NM(407), SITE(147114)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_97272 = (see3_97250 > 0.0);
if ((back5_97272 ? last4_97255 : equal(get(q2_97242, NM(146), SITE(147116)), Value(0.0)))) {
for (Walk t233339((truthy(right_97271) ? listed({Value(right_97271)}) : listed({Value((-1.0)), Value(1.0)}))); t233339.next();) { Value x_97273 = t233339.now();
{
Value l_97274 = (truthy(({ const Value t233345 = get(p_97243, NM(573), SITE(147120)); !truthy(t233345) ? t233345 : Value(!equal(({ Value t233343; t233343 = ({ const Value t233344 = get(o_97244, NM(3412), SITE(147121)); if (t233344.none()) goto L233342; get(t233344, NM(534), SITE(147122)); }); L233342: t233343; }), Value(0.0))); })) ? ({ const Value t233340 = (back5_97272 ? get(p_97243, NM(727), SITE(147117)) : get(p_97243, NM(387), SITE(147118))); ({ const Value t233341[] = {Value(function(w16489, "", 1, {}, 2))}; invoke(t233340, NM(381), SITE(147119), t233341, uint32_t(1)); }); }) : null); Value z_97275 = (truthy(l_97274) ? add(get(l_97274, NM(139), SITE(147123)), Value((back5_97272 ? 0.04 : (-0.04)))) : Value((back5_97272 ? ((num(get(p_97243, NM(59), SITE(147124))) / 2.0) + 0.03) : (((-num(get(p_97243, NM(59), SITE(147125)))) / 2.0) - 0.03))));
(void)({ const Value t233346 = A3_97234; ({ const Value t233347[] = {({ double t233349 = (num(x_97273) * (truthy(l_97274) ? std::fabs(num(get(l_97274, NM(7), SITE(147126)))) : (truthy(get(p_97243, NM(573), SITE(147128))) ? 0.17 : (num(get(p_97243, NM(4), SITE(147127))) * 0.4)))); f16488(Value(t233349), (truthy(l_97274) ? get(l_97274, NM(8), SITE(147129)) : ({ const Value t233348[] = {Value((num(get(p_97243, NM(203), SITE(147130))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_256, undefined, t233348, uint32_t(3)); })), z_97275, q2_97242, M7_97245); }), Value((0.17 * grow3_97252)), G.AMBER4_4503, Value((0.9 * air_97248))}; invoke(t233346, NM(975), SITE(147131), t233347, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t233353 = ({ Value t233351; t233351 = ({ const Value t233352 = o_97244; if (t233352.none()) goto L233350; get(t233352, NM(743), SITE(147132)); }); L233350: t233351; }); !truthy(t233353) ? t233353 : Value(equal(get(q2_97242, NM(146), SITE(147133)), Value(0.0))); }))) {
{
Value b_97277 = ({ const Value t233354 = get(p_97243, NM(741), SITE(147134)); truthy(t233354) ? t233354 : listed({Value(20.0), Value(55.0), Value(((num(get(p_97243, NM(203), SITE(147135))) * 100.0) + 4.0)), Value(((num(get(p_97243, NM(203), SITE(147136))) * 100.0) + 14.0))}); }); double n3_97278 = ((Jmod((num(time_97237) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_97279 = (equal(get(o_97244, NM(73), SITE(147137)), TX(46)) || ((equal(get(o_97244, NM(73), SITE(147138)), TX(622)) || equal(get(o_97244, NM(73), SITE(147139)), TX(47))) && (n3_97278 > 0.0)));
(void)({ const Value t233355 = A3_97234; ({ const Value t233356[] = {({ double t233359 = ((n3_97278 * num(({ Value t233357 = element(b_97277, 0.0); add(t233357, element(b_97277, 1.0)); }))) / 200.0); f16488(Value(t233359), Value((num(({ Value t233358 = element(b_97277, 2.0); add(t233358, element(b_97277, 3.0)); })) / 200.0)), Value(0.0), q2_97242, M7_97245); }), Value(((0.4 + (0.5 * num(dark5_97240))) * grow3_97252)), (red_97279 ? G.RED18_4502 : G.BLUE3_4504), Value((0.95 * air_97248))}; invoke(t233355, NM(975), SITE(147140), t233356, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_257; undefined; });
(void)({ G.ease_259; undefined; });
return undefined;
}
// draw 139727
Value w16506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97400 = c[0]; 
Value g_97401 = get(gl_97400, NM(266), SITE(147297));
if (!truthy(get(self, NM(146), SITE(147298)))) {
return undefined;
}
(void)({ const Value t233576 = g_97401; ({ const Value t233577[] = {Value(false)}; invoke(t233576, NM(1738), SITE(147299), t233577, uint32_t(1)); }); });
(void)({ const Value t233578 = gl_97400; ({ const Value t233579[] = {TX(2452)}; invoke(t233578, NM(760), SITE(147300), t233579, uint32_t(1)); }); });
(void)({ const Value t233580 = g_97401; ({ const Value t233581[] = {element(get(get(get(get(gl_97400, NM(254), SITE(147301)), NM(572), SITE(147302)), NM(569), SITE(147303)), NM(54), SITE(147304)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t233580, NM(1739), SITE(147305), t233581, uint32_t(4)); }); });
(void)({ const Value t233582 = gl_97400; ({ const Value t233583[] = {TX(2452), get(self, NM(126), SITE(147306)), get(self, NM(146), SITE(147307))}; invoke(t233582, NM(942), SITE(147308), t233583, uint32_t(3)); }); });
(void)({ const Value t233584 = g_97401; ({ const Value t233585[] = {Value(true)}; invoke(t233584, NM(1738), SITE(147309), t233585, uint32_t(1)); }); });
return undefined;
}
// lay2 139850
Value w16516(const Call& c) { Globals& G = *now_; (void)c;     Value R5_97445 = c[0]; Value a2_97446 = c[1]; Value d_97447 = c[2]; 
double i_97448 = 0.0;
while ((({ double t233677 = i_97448; (t233677 < (num(lengthOf(G.AT3_4522, SITE(147378))) - 2.0)); }) && less(({ Value t233678 = G.AT3_4522; element(t233678, (i_97448 + 1.0)); }), d_97447, 0))) {
(i_97448 = (i_97448 + 1.0));
}
Value u_97449 = ({ const Value t233679[] = {Value(({ double t233684 = (num(d_97447) - num(({ Value t233680 = G.AT3_4522; element(t233680, i_97448); }))); (t233684 / ({ Value t233683 = ({ Value t233681 = G.AT3_4522; element(t233681, (i_97448 + 1.0)); }); (num(t233683) - num(({ Value t233682 = G.AT3_4522; element(t233682, i_97448); }))); })); }))}; call(G.clamp4_256, undefined, t233679, uint32_t(1)); });
return ({ const Value t233685[] = {element(a2_97446, i_97448), element(a2_97446, (i_97448 + 1.0)), u_97449}; call(G.mix3_257, undefined, t233685, uint32_t(3)); });
}
// function 140156
Value w16530(const Call& c) { Globals& G = *now_; (void)c;     Value o_97511 = c[0]; 
return ({ const Value t233844[] = {o_97511, Value(0.52)}; call(G.put5_4547, undefined, t233844, uint32_t(2)); });
}
// look 140308
Value w16555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97614 = c[0]; Value cock_97615 = c[1]; Value hood_97616 = c[2]; Value back5_97617 = c[3]; Value off3_97618 = c[4]; Value up6_97619 = c[5]; 
Value W9_97620 = get(st4_97614, NM(1478), SITE(147639));
if (!truthy(W9_97620)) {
return null;
}
Value e_97621 = (truthy(({ const Value t234080 = cock_97615; truthy(t234080) ? t234080 : hood_97616; })) ? listed({off3_97618, up6_97619, Value((-num(back5_97617)))}) : listed({Value(0.0), up6_97619, Value((-num(back5_97617)))})); Value q2_97622 = Value(object());
Value J4_97623 = ({ const Value t234081 = W9_97620; ({ const Value t234082[] = {(truthy(cock_97615) ? TX(13563) : (truthy(hood_97616) ? TX(2468) : TX(638))), e_97621, q2_97622}; invoke(t234081, NM(122), SITE(147640), t234082, uint32_t(3)); }); });
if (!truthy(J4_97623)) {
return null;
}
if (truthy(({ const Value t234083 = cock_97615; !truthy(t234083) ? t234083 : Value(equal(get(get(W9_97620, NM(160), SITE(147641)), NM(57), SITE(147642)), TX(1555))); }))) {
(void)(J4_97623 = ({ const Value t234084 = W9_97620; ({ const Value t234085[] = {J4_97623, e_97621, Value(({ Value t234086 = get(get(W9_97620, NM(539), SITE(147643)), NM(255), SITE(147644)); (num(t234086) - num(get(get(W9_97620, NM(160), SITE(147645)), NM(727), SITE(147646)))); }))}; invoke(t234084, NM(3423), SITE(147647), t234085, uint32_t(3)); }); }));
}
Value a2_97624 = get(({ const Value t234087 = get(self, NM(1471), SITE(147648)); ({ const Value t234088[] = {get(st4_97614, NM(78), SITE(147649)), Value(object())}; invoke(t234087, NM(54), SITE(147650), t234088, uint32_t(2)); }); }), NM(126), SITE(147651)); double c2_97625 = std::cos(num(a2_97624)); double s2_97626 = std::sin(num(a2_97624)); Value E2_97627 = get(self, NM(954), SITE(147652));
(void)({ const Value t234089 = E2_97627; const Value t234090 = Value(0.0); const Value t234091 = element(t234089, t234090); const Value t234092 = add(t234091, Value(({ double t234093 = (c2_97625 * num(get(J4_97623, NM(158), SITE(147653)))); (t234093 + (s2_97626 * num(get(J4_97623, NM(202), SITE(147654))))); }))); put(t234089, t234090, t234092); t234092; });
(void)({ const Value t234094 = E2_97627; const Value t234095 = Value(1.0); const Value t234096 = element(t234094, t234095); const Value t234097 = add(t234096, get(J4_97623, NM(569), SITE(147655))); put(t234094, t234095, t234097); t234097; });
(void)({ const Value t234098 = E2_97627; const Value t234099 = Value(2.0); const Value t234100 = element(t234098, t234099); const Value t234101 = add(t234100, Value(({ double t234102 = (s2_97626 * num(get(J4_97623, NM(158), SITE(147656)))); (t234102 - (c2_97625 * num(get(J4_97623, NM(202), SITE(147657))))); }))); put(t234098, t234099, t234101); t234101; });
return J4_97623;
}
// door 141597
Value w16701(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98490 = c[0]; 
(void)({ const Value t236515 = D10_98490; ({ const Value t236516[] = {TX(13591), Value(0.4), TX(242), Value(0.7)}; invoke(t236515, NM(204), SITE(149612), t236516, uint32_t(4)); }); });
Value I2_98491 = TX(13606);
(void)({ const Value t236517 = D10_98490; ({ const Value t236518[] = {I2_98491, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t236517, NM(202), SITE(149613), t236518, uint32_t(2)); }); });
(void)({ const Value t236519 = D10_98490; ({ const Value t236520[] = {I2_98491, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t236519, NM(266), SITE(149614), t236520, uint32_t(2)); }); });
(void)({ const Value t236521 = D10_98490; ({ const Value t236522[] = {I2_98491, Value(0.4), TX(242), Value(0.7)}; invoke(t236521, NM(48), SITE(149615), t236522, uint32_t(4)); }); });
(void)({ const Value t236523 = D10_98490; ({ const Value t236524[] = {({ const Value t236525 = D10_98490; ({ const Value t236526[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t236525, NM(113), SITE(149616), t236526, uint32_t(5)); }); }), TX(242)}; invoke(t236523, NM(202), SITE(149617), t236524, uint32_t(2)); }); });
(void)({ const Value t236527 = D10_98490; ({ const Value t236528[] = {({ const Value t236529 = D10_98490; ({ const Value t236530[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t236529, NM(113), SITE(149618), t236530, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.2)}; invoke(t236527, NM(202), SITE(149619), t236528, uint32_t(4)); }); });
(void)({ const Value t236531 = D10_98490; ({ const Value t236532[] = {TX(13607), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t236531, NM(202), SITE(149620), t236532, uint32_t(4)); }); });
(void)({ const Value t236533 = D10_98490; ({ const Value t236534[] = {TX(13608), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t236533, NM(204), SITE(149621), t236534, uint32_t(5)); }); });
(void)({ const Value t236535 = D10_98490; ({ const Value t236536[] = {({ const Value t236537 = D10_98490; ({ const Value t236538[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t236537, NM(113), SITE(149622), t236538, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t236535, NM(202), SITE(149623), t236536, uint32_t(4)); }); });
(void)({ const Value t236539[] = {D10_98490, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4571, undefined, t236539, uint32_t(4)); });
return undefined;
}
// door 141867
Value w16715(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98532 = c[0]; 
(void)({ const Value t236836 = D10_98532; ({ const Value t236837[] = {({ const Value t236838 = D10_98532; ({ const Value t236839[] = {Value(0.0), Value(60.0)}; invoke(t236838, NM(1205), SITE(149763), t236839, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.7), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t236836, NM(266), SITE(149764), t236837, uint32_t(2)); }); });
Value I2_98533 = TX(13654);
(void)({ const Value t236840 = D10_98532; ({ const Value t236841[] = {I2_98533, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t236840, NM(202), SITE(149765), t236841, uint32_t(2)); }); });
(void)({ const Value t236842 = D10_98532; ({ const Value t236843[] = {I2_98533, Value(0.6), TX(242), Value(0.8)}; invoke(t236842, NM(48), SITE(149766), t236843, uint32_t(4)); }); });
(void)({ const Value t236844 = D10_98532; ({ const Value t236845[] = {TX(13655), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t236844, NM(204), SITE(149767), t236845, uint32_t(4)); }); });
(void)({ const Value t236846 = D10_98532; ({ const Value t236847[] = {TX(13656), Value(0.4), TX(242), Value(0.8)}; invoke(t236846, NM(204), SITE(149768), t236847, uint32_t(4)); }); });
(void)({ const Value t236848 = D10_98532; ({ const Value t236849[] = {TX(13657), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t236848, NM(204), SITE(149769), t236849, uint32_t(4)); }); });
(void)({ const Value t236850 = D10_98532; ({ const Value t236851[] = {({ const Value t236852 = D10_98532; ({ const Value t236853[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t236852, NM(113), SITE(149770), t236853, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(2.0)}; invoke(t236850, NM(202), SITE(149771), t236851, uint32_t(4)); }); });
(void)({ const Value t236854 = D10_98532; ({ const Value t236855[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(263), Value(0.5), Value(2.0)}; invoke(t236854, NM(204), SITE(149772), t236855, uint32_t(5)); }); });
(void)({ const Value t236856 = D10_98532; ({ const Value t236857[] = {({ const Value t236858 = D10_98532; ({ const Value t236859[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t236858, NM(15), SITE(149773), t236859, uint32_t(3)); }); }), TX(2619), Value(1.0), Value(2.0)}; invoke(t236856, NM(202), SITE(149774), t236857, uint32_t(4)); }); });
(void)({ const Value t236860[] = {D10_98532, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4574, undefined, t236860, uint32_t(5)); });
(void)({ const Value t236861 = D10_98532; ({ const Value t236862[] = {TX(13658), Value(1.8), TX(242), Value(1.0), Value(5.0)}; invoke(t236861, NM(204), SITE(149775), t236862, uint32_t(5)); }); });
(void)({ const Value t236863 = D10_98532; ({ const Value t236864[] = {TX(13659), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t236863, NM(204), SITE(149776), t236864, uint32_t(5)); }); });
return undefined;
}
// function 141973
Value w16721(const Call& c) { (void)c;   const Value r_98551 = c.fn->held_()[0];  Value q2_98552 = c[0]; Value i_98553 = c[1]; 
return listed({({ Value t236967 = element(r_98551, 0.0); add(t236967, Value((4.0 * std::cos((num(i_98553) * 0.628))))); }), ({ Value t236968 = element(r_98551, 1.0); add(t236968, Value((4.0 * std::sin((num(i_98553) * 0.628))))); })});
}
// tube7 142159
Value f16735(Value t_98591, double w_98592, Value P15_98579, Value D10_98578) { 
(void)({ const Value t237217 = P15_98579; ({ const Value t237218[] = {({ const Value t237219 = D10_98578; ({ const Value t237220[] = {t_98591, Value(false)}; invoke(t237219, NM(254), SITE(149944), t237220, uint32_t(2)); }); }), Value((w_98592 + 0.7)), TX(242), Value(0.6)}; invoke(t237217, NM(204), SITE(149945), t237218, uint32_t(4)); }); });
(void)({ const Value t237221 = P15_98579; ({ const Value t237222[] = {({ const Value t237223 = D10_98578; ({ const Value t237224[] = {t_98591, Value(false)}; invoke(t237223, NM(254), SITE(149946), t237224, uint32_t(2)); }); }), Value(w_98592), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t237221, NM(204), SITE(149947), t237222, uint32_t(4)); }); });
(void)({ const Value t237225 = P15_98579; ({ const Value t237226[] = {({ const Value t237227 = D10_98578; ({ const Value t237228[] = {({ const Value t237229 = t_98591; ({ const Value t237230[] = {Value(function(w16736, "", 1, {Value(w_98592)}, 2))}; invoke(t237229, NM(16), SITE(149948), t237230, uint32_t(1)); }); }), Value(false)}; invoke(t237227, NM(254), SITE(149949), t237228, uint32_t(2)); }); }), Value((w_98592 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t237225, NM(204), SITE(149950), t237226, uint32_t(4)); }); });
return undefined;
}
// bag 143676
Value w16851(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_7320;
}
// function 146122
Value w17016(const Call& c) { (void)c;   const Value q2_100059 = c.fn->held_()[0];  Value p_100089 = c[0]; 
return Value(({ Value t242109 = element(p_100089, 1.0); less(t242109, add(get(q2_100059, NM(812), SITE(153717)), Value(0.01)), 1); }));
}
// speaks 147563
Value w17137(const Call& c) { (void)c;      
Value c2_100897 = ({ const Value t244143 = global(NM(5), SITE(155583)); ({ const Value t244144[] = {TX(13911)}; invoke(t244143, NM(2437), SITE(155584), t244144, uint32_t(1)); }); });
return Value((!truthy(get(c2_100897, NM(1093), SITE(155585))) && !!truthy(get(c2_100897, NM(84), SITE(155586)))));
}
// dot3 148124
Value f17181(Value m3_101165, Value y_101166, Value c2_101167, Value big3_101168, Value x_101141, double P15_101150, Value FIN_101145, Value end_101144, double W9_101151) { 
double p_101169 = f17178(m3_101165, P15_101150, FIN_101145, end_101144, W9_101151);
(void)({ const Value t245210 = c2_101167; set(x_101141, NM(27), t245210, SITE(156675)); t245210; });
(void)({ const Value t245211 = x_101141; ({ const Value t245212[] = {Value(f17178(Value(0.0), P15_101150, FIN_101145, end_101144, W9_101151)), Value((num(y_101166) - (truthy(big3_101168) ? 0.5 : 0.0))), Value((p_101169 - f17178(Value(0.0), P15_101150, FIN_101145, end_101144, W9_101151))), Value((truthy(big3_101168) ? 3.0 : 2.0))}; invoke(t245211, NM(46), SITE(156676), t245212, uint32_t(4)); }); });
double q2_101170 = (truthy(big3_101168) ? 1.35 : 1.1);
(void)({ const Value t245213 = x_101141; invoke(t245213, NM(180), SITE(156677), nullptr, uint32_t(0)); });
(void)({ const Value t245214 = x_101141; ({ const Value t245215[] = {Value((p_101169 + (6.0 * q2_101170))), add(y_101166, Value(0.7))}; invoke(t245214, NM(187), SITE(156678), t245215, uint32_t(2)); }); });
(void)({ const Value t245216 = x_101141; ({ const Value t245217[] = {Value((p_101169 - (5.0 * q2_101170))), Value((num(add(y_101166, Value(0.7))) - (4.5 * q2_101170)))}; invoke(t245216, NM(186), SITE(156679), t245217, uint32_t(2)); }); });
(void)({ const Value t245218 = x_101141; ({ const Value t245219[] = {Value((p_101169 - (5.0 * q2_101170))), add(add(y_101166, Value(0.7)), Value((4.5 * q2_101170)))}; invoke(t245218, NM(186), SITE(156680), t245219, uint32_t(2)); }); });
(void)({ const Value t245220 = x_101141; invoke(t245220, NM(182), SITE(156681), nullptr, uint32_t(0)); });
return undefined;
}
// pre 148386
Value w17209(const Call& c) { (void)c;     Value id_101243 = c[0]; 
return (truthy(id_101243) ? glue({TX(13953), id_101243, TX(2873)}) : TX(13954));
}
// function 148394
Value w17217(const Call& c) { Globals& G = *now_; (void)c;     Value p_101253 = c[0]; 
return ({ Obj* t245391 = object(4); copyInto(t245391, p_101253); t245391->put(NM(577), Value(({ Value t245392 = get(p_101253, NM(50), SITE(156827)); equal(t245392, get(G.D8_4777, NM(577), SITE(156828))); }))); t245391->put(NM(3652), ({ const Value t245393[] = {add(({ const Value t245394[] = {get(p_101253, NM(50), SITE(156829))}; call(G.pre_4773, undefined, t245394, uint32_t(1)); }), TX(13956)), Value(object())}; call(G.read4_4770, undefined, t245393, uint32_t(2)); })); t245391->put(NM(3653), ({ const Value t245395[] = {add(({ const Value t245396[] = {get(p_101253, NM(50), SITE(156830))}; call(G.pre_4773, undefined, t245396, uint32_t(1)); }), TX(4868)), null}; call(G.read4_4770, undefined, t245395, uint32_t(2)); })); Value{t245391}; });
}
// function 150182
Value w17432(const Call& c) { Globals& G = *now_; (void)c;     Value e_101830 = c[0]; 
return Value(({ double t247788 = ({ double t247786 = ({ Value t247783 = ({ Value t247781 = ({ const Value t247778[] = {e_101830, TX(2097), TX(6626)}; call(G.at13_4830, undefined, t247778, uint32_t(3)); }); add(t247781, Value(({ double t247780 = (0.4 * num(({ const Value t247779[] = {e_101830, TX(6696), TX(6693)}; call(G.at13_4830, undefined, t247779, uint32_t(3)); }))); (t247780 * num(get(e_101830, NM(1657), SITE(159102)))); }))); }); (num(t247783) * num(({ Value t247782 = get(e_101830, NM(352), SITE(159103)); add(t247782, Value((0.7 * num(get(e_101830, NM(3774), SITE(159104)))))); }))); }); (t247786 * num(({ const Value t247784 = e_101830; ({ const Value t247785[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t247784, NM(422), SITE(159105), t247785, uint32_t(3)); }); }))); }); (t247788 * num(({ const Value t247787[] = {get(e_101830, NM(135), SITE(159106)), Value(9.0), Value(14.0)}; call(G.up3_4828, undefined, t247787, uint32_t(3)); }))); }));
}
// function 150229
Value w17476(const Call& c) { Globals& G = *now_; (void)c;     Value e_101874 = c[0]; 
return Value((({ double t248125 = ({ Value t248122 = ({ const Value t248119 = e_101874; ({ const Value t248120[] = {TX(233)}; invoke(t248119, NM(54), SITE(159268), t248120, uint32_t(1)); }); }); (num(t248122) * (truthy(({ const Value t248121[] = {e_101874, TX(2130), TX(63)}; call(G.at13_4830, undefined, t248121, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t248125 * num(({ const Value t248123 = e_101874; ({ const Value t248124[] = {Value((-3.0)), Value(3.0)}; invoke(t248123, NM(405), SITE(159269), t248124, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150265
Value w17509(const Call& c) { (void)c;     Value e_101907 = c[0]; 
return Value((({ Value t248324 = ({ Value t248321 = ({ const Value t248317 = e_101907; ({ const Value t248318[] = {TX(214), TX(61)}; invoke(t248317, NM(54), SITE(159363), t248318, uint32_t(2)); }); }); add(t248321, Value((0.5 * num(({ const Value t248319 = e_101907; ({ const Value t248320[] = {Value(500.0)}; invoke(t248319, NM(218), SITE(159364), t248320, uint32_t(1)); }); }))))); }); (num(t248324) * num(({ Value t248323 = ({ Value t248322 = get(e_101907, NM(352), SITE(159365)); add(t248322, get(e_101907, NM(3774), SITE(159366))); }); add(t248323, Value((0.1 * num(get(e_101907, NM(293), SITE(159367)))))); }))); }) * 1.1));
}
// function 150393
Value w17622(const Call& c) { (void)c;     Value e_102023 = c[0]; 
return Value(1.0);
}
// takes 151414
Value w17879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102574 = c[0]; 
Value L3_102575 = ({ const Value t251562 = get(self, NM(3819), SITE(161637)); ({ const Value t251563[] = {name_102574}; invoke(t251562, NM(197), SITE(161638), t251563, uint32_t(1)); }); });
if (!truthy(L3_102575)) {
(void)({ const Value t251564 = get(self, NM(3819), SITE(161639)); ({ const Value t251565[] = {name_102574, (L3_102575 = ({ const Value t251568 = ({ const Value t251566 = global(NM(51), SITE(161640)); ({ const Value t251567[] = {get(self, NM(3687), SITE(161641))}; invoke(t251566, NM(469), SITE(161642), t251567, uint32_t(1)); }); }); ({ const Value t251569[] = {Value(function(w17880, "", 1, {name_102574, self}, 2))}; invoke(t251568, NM(53), SITE(161643), t251569, uint32_t(1)); }); }))}; invoke(t251564, NM(200), SITE(161644), t251565, uint32_t(2)); }); });
}
return L3_102575;
}
// function 152801
Value w18043(const Call& c) { (void)c;   const Value w_103200 = c.fn->held_()[0];  Value q2_103204 = c[0]; 
return Value(equal(element(q2_103204, 0.0), w_103200));
}
// function 152896
Value w18075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_103265 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_103283 = c[0]; 
return (equal(Value(kindOf(w_103283)), TX(1839)) ? w_103283 : (truthy(get(w_103283, NM(2757), SITE(163777))) ? ({ const Value t253912 = self; ({ const Value t253913[] = {who3_103265->v, w_103283}; invoke(t253912, NM(111), SITE(163775), t253913, uint32_t(2)); }); }) : ({ const Value t253914 = self; ({ const Value t253915[] = {who3_103265->v, w_103283}; invoke(t253914, NM(1063), SITE(163776), t253915, uint32_t(2)); }); })));
}
// tar 154503
Value w18229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_104011 = c[0]; Value as_104012 = c[1]; Value need3_104013 = c[2]; Value snow2_104014 = c[3]; Value soil_104015 = c[4]; 
Value h4_104016 = get(self, NM(151), SITE(165734)); Value own9_104017 = ({ Value t256191; t256191 = ({ const Value t256192 = get(K_104011, NM(1810), SITE(165735)); if (t256192.none()) goto L256190; get(t256192, NM(1471), SITE(165736)); }); L256190: t256191; }); double gy_104018 = ({ double t256194 = ({ double t256193 = (num(element(as_104012, 0.0)) * 0.3); (t256193 + (num(element(as_104012, 1.0)) * 0.59)); }); (t256194 + (num(element(as_104012, 2.0)) * 0.11)); }); bool race_104019 = !equal(get(self, NM(1205), SITE(165737)), Value(false));
if (race_104019) {
{
(void)(as_104012 = ({ const Value t256195 = self; ({ const Value t256196[] = {({ const Value t256197 = own9_104017; truthy(t256197) ? t256197 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t256195, NM(3886), SITE(165738), t256196, uint32_t(1)); }); }));
(void)({ const Value t256202 = ({ const Value t256198[] = {get(K_104011, NM(36), SITE(165739)), ({ const Value t256199 = self; ({ const Value t256200[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t256199, NM(3886), SITE(165740), t256200, uint32_t(1)); }); }), ({ const Value t256201[] = {get(get(K_104011, NM(192), SITE(165741)), NM(224), SITE(165742)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t256201, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t256198, uint32_t(3)); }); set(K_104011, NM(36), t256202, SITE(165743)); t256202; });
}
}
if (((race_104019 && less(get(h4_104016, NM(1307), SITE(165744)), Value(0.0), 1)) && less(get(get(K_104011, NM(192), SITE(165745)), NM(224), SITE(165746)), Value(0.15), 1))) {
{
Value w_104020 = ({ const Value t256203 = self; ({ const Value t256204[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t256203, NM(3886), SITE(165747), t256204, uint32_t(1)); }); });
(void)(snow2_104014 = ({ const Value t256205 = snow2_104014; ({ const Value t256206[] = {Value(function(w18230, "", 2, {w_104020}, 2))}; invoke(t256205, NM(16), SITE(165748), t256206, uint32_t(1)); }); }));
}
}
(void)({ const Value t256211 = ({ const Value t256207[] = {(race_104019 ? as_104012 : ({ const Value t256208[] = {({ const Value t256209[] = {as_104012, listed({Value(gy_104018), Value(gy_104018), Value((gy_104018 * 1.03))}), Value(0.6)}; call(G.mixc2_1897, undefined, t256209, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_104013)))}; call(G.mixc2_1897, undefined, t256208, uint32_t(3)); })), snow2_104014, Value((0.8 * num(({ const Value t256210[] = {get(h4_104016, NM(1307), SITE(165749)), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t256210, uint32_t(3)); }))))}; call(G.mixc2_1897, undefined, t256207, uint32_t(3)); }); set(self, NM(1342), t256211, SITE(165750)); t256211; });
(void)({ const Value t256214 = ({ const Value t256212[] = {({ const Value t256213[] = {get(self, NM(1342), SITE(165751)), G.WHITE32_4920, Value((0.1 + (0.06 * num(get(get(K_104011, NM(192), SITE(165752)), NM(293), SITE(165753))))))}; call(G.mixc2_1897, undefined, t256213, uint32_t(3)); }), Value(0.8)}; call(G.css2_1896, undefined, t256212, uint32_t(2)); }); set(self, NM(1096), t256214, SITE(165754)); t256214; });
(void)({ const Value t256217 = ({ const Value t256215[] = {({ const Value t256216[] = {soil_104015, G.WHITE32_4920, Value(0.08)}; call(G.mixc2_1897, undefined, t256216, uint32_t(3)); }), Value(0.8)}; call(G.css2_1896, undefined, t256215, uint32_t(2)); }); set(self, NM(3887), t256217, SITE(165755)); t256217; });
return undefined;
}
// floor 154531
Value w18232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_104042 = c[0]; Value y12_104043 = c[1]; 
const Value t256247 = get(self, NM(1130), SITE(165779)); needObject(t256247); Value c2_104044 = get(t256247, NM(160), SITE(165780)); Value box10_104045 = get(t256247, NM(113), SITE(165781)); Value L3_104046 = get(t256247, NM(192), SITE(165782)); Value here3_104047 = get(t256247, NM(151), SITE(165783));
(void)({ Value t256249 = get(self, NM(1130), SITE(165784)); ({ const Value t256248 = listed({add(y02_104042, Value(3.0)), y12_104043}); set(t256249, NM(450), t256248, SITE(165785)); t256248; }); });
(void)({ const Value t256251 = ({ const Value t256250[] = {get(self, NM(1342), SITE(165786))}; call(G.css2_1896, undefined, t256250, uint32_t(1)); }); set(c2_104044, NM(27), t256251, SITE(165787)); t256251; });
(void)({ const Value t256252 = c2_104044; ({ const Value t256253[] = {get(box10_104045, NM(7), SITE(165788)), y02_104042, get(box10_104045, NM(4), SITE(165789)), Value((num(y12_104043) - num(y02_104042)))}; invoke(t256252, NM(46), SITE(165790), t256253, uint32_t(4)); }); });
(void)({ const Value t256254 = self; ({ const Value t256255[] = {y02_104042, y12_104043}; invoke(t256254, NM(90), SITE(165791), t256255, uint32_t(2)); }); });
if (less(get(here3_104047, NM(520), SITE(165792)), Value(0.04), 1)) {
{
Value g_104048 = ({ const Value t256256 = c2_104044; ({ const Value t256257[] = {Value(0.0), y02_104042, Value(0.0), y12_104043}; invoke(t256256, NM(295), SITE(165793), t256257, uint32_t(4)); }); }); Value s2_104049 = ({ const Value t256258[] = {get(L3_104046, NM(303), SITE(165794)), G.WHITE32_4920, Value((0.15 * num(get(L3_104046, NM(293), SITE(165795)))))}; call(G.mixc2_1897, undefined, t256258, uint32_t(3)); }); double a2_104050 = ({ Value t256259 = get(here3_104047, NM(520), SITE(165796)); (num(t256259) * (1.0 - num(get(here3_104047, NM(1307), SITE(165797))))); });
(void)({ const Value t256260 = g_104048; ({ const Value t256261[] = {Value(0.0), ({ const Value t256262[] = {s2_104049, Value((0.34 * a2_104050))}; call(G.css2_1896, undefined, t256262, uint32_t(2)); })}; invoke(t256260, NM(45), SITE(165798), t256261, uint32_t(2)); }); });
(void)({ const Value t256263 = g_104048; ({ const Value t256264[] = {Value(1.0), ({ const Value t256265[] = {({ const Value t256266[] = {get(L3_104046, NM(13), SITE(165799)), get(L3_104046, NM(79), SITE(165800)), Value(0.4)}; call(G.mixc2_1897, undefined, t256266, uint32_t(3)); }), Value((0.22 * a2_104050))}; call(G.css2_1896, undefined, t256265, uint32_t(2)); })}; invoke(t256263, NM(45), SITE(165801), t256264, uint32_t(2)); }); });
(void)({ const Value t256267 = g_104048; set(c2_104044, NM(27), t256267, SITE(165802)); t256267; });
(void)({ const Value t256268 = c2_104044; ({ const Value t256269[] = {get(box10_104045, NM(7), SITE(165803)), y02_104042, get(box10_104045, NM(4), SITE(165804)), Value((num(y12_104043) - num(y02_104042)))}; invoke(t256268, NM(46), SITE(165805), t256269, uint32_t(4)); }); });
}
}
if (less(get(here3_104047, NM(821), SITE(165806)), Value(0.03), 1)) {
{
(void)({ const Value t256273 = ({ const Value t256270[] = {({ const Value t256271 = L3_104046; ({ const Value t256272[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t256271, NM(297), SITE(165807), t256272, uint32_t(1)); }); }), Value((0.4 * num(get(here3_104047, NM(821), SITE(165808)))))}; call(G.css2_1896, undefined, t256270, uint32_t(2)); }); set(c2_104044, NM(27), t256273, SITE(165809)); t256273; });
(void)({ const Value t256274 = c2_104044; ({ const Value t256275[] = {get(box10_104045, NM(7), SITE(165810)), y02_104042, get(box10_104045, NM(4), SITE(165811)), Value((num(y12_104043) - num(y02_104042)))}; invoke(t256274, NM(46), SITE(165812), t256275, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 154721
Value f18260(Value d_104232, Value L3_104179, Value S37_104184, Value lit7_104182, Value cover3_104192, Value snow2_104185, Value hz_104191, Value here3_104180) { Globals& G = *now_; 
Value p_104233 = ({ const Value t256720[] = {({ const Value t256721 = L3_104179; ({ const Value t256722[] = {get(S37_104184, NM(811), SITE(166153))}; invoke(t256721, NM(297), SITE(166154), t256722, uint32_t(1)); }); }), get(S37_104184, NM(811), SITE(166155)), Value((0.4 * num(lit7_104182)))}; call(G.mixc2_1897, undefined, t256720, uint32_t(3)); });
return ({ const Value t256723[] = {({ const Value t256724[] = {(less(cover3_104192, Value(0.02), 1) ? ({ const Value t256725[] = {p_104233, snow2_104185, Value((0.9 * num(cover3_104192)))}; call(G.mixc2_1897, undefined, t256725, uint32_t(3)); }) : p_104233), get(L3_104179, NM(303), SITE(166156)), f18256(d_104232, here3_104180)}; call(G.mixc2_1897, undefined, t256724, uint32_t(3)); })}; call(G.css2_1896, undefined, t256723, uint32_t(1)); });
}
// function 154860
Value w18276(const Call& c) { (void)c;   const Value far7_104338 = c.fn->held_()[0];  Value q2_104351 = c[0]; 
return Value((truthy(far7_104338) ? less(get(q2_104351, NM(143), SITE(166271)), Value((-7.15)), 0) : less(get(q2_104351, NM(143), SITE(166272)), Value((-7.15)), 3)));
}
// say6 155668
Value w18349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_104749 = c.fn->held_()[0];  Value k_104761 = c[0]; Value x_104762 = c[1]; Value t257986 = c[2]; if (t257986.undef()) t257986 = Value(0.0); Value near13_104763 = t257986; 
Value w_104764 = element(get(self, NM(2117), SITE(167341)), k_104761);
if (((equal(w_104764, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_104764) - num(x_104762)))), near13_104763, 1)) || (equal(x_104762, Value(0.0)) && !equal(w_104764, Value(0.0))))) {
{
(void)({ const Value t257987 = x_104762; put(get(self, NM(2117), SITE(167342)), k_104761, t257987); t257987; });
(void)({ const Value t257988[] = {k_104761, x_104762}; call(send2_104749, undefined, t257988, uint32_t(2)); });
}
}
return undefined;
}
// outside 156070
Value w18390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_104846 = ({ const Value t258375 = get(self, NM(150), SITE(167849)); !truthy(t258375) ? t258375 : get(({ const Value t258374[] = {get(self, NM(150), SITE(167850))}; call(G.liveOf_2010, undefined, t258374, uint32_t(1)); }), NM(748), SITE(167851)); });
return ({ const bool t258378 = !!truthy(T5_104846); !t258378 ? Value(t258378) : ({ const Value t258377 = ({ const Value t258376 = get(T5_104846, NM(12), SITE(167852)); truthy(t258376) ? t258376 : Value(less(get(T5_104846, NM(1062), SITE(167853)), Value(0.0), 1)); }); truthy(t258377) ? t258377 : get(T5_104846, NM(1799), SITE(167854)); }); });
}
// lay3 156649
Value w18444(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_105064 = c.fn->held_()[0]; const Value x_105038 = c.fn->held_()[1]; const double e_105065 = num(c.fn->held_()[2]); const Value inside12_105067 = c.fn->held_()[3]; Box* wedge2_105073 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_105063 = c.fn->held_()[5]; Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_105166 = c[0]; Value L3_105167 = c[1]; Value t259772 = c[2]; if (t259772.undef()) t259772 = l_105064; Value l12_105168 = t259772; 

if (less(l12_105168, l_105064, 1)) {
while ((less(lengthOf(L3_105167, SITE(169663)), Value(2.0), 1) && ({ Value t259775 = ({ const Value t259773 = L3_105167; ({ const Value t259774[] = {Value(function(w18446, "", 2, {x_105038}, 2)), Value((-9.0))}; invoke(t259773, NM(470), SITE(169664), t259774, uint32_t(2)); }); }); less(t259775, Value((e_105065 - num(l12_105168))), 1); }))) {
{
Value k_105179 = ({ const Value t259776 = L3_105167; ({ const Value t259777[] = {Value(function(w18447, "", 2, {}, 2))}; invoke(t259776, NM(471), SITE(169665), t259777, uint32_t(1)); }); });
(void)({ const Value t259778 = L3_105167; ({ const Value t259779[] = {(less(k_105179, Value(0.0), 1) ? k_105179 : Value(1.0)), Value(1.0)}; invoke(t259778, NM(344), SITE(169666), t259779, uint32_t(2)); }); });
}
}
}
Value W9_105170 = ({ const Value t259780 = L3_105167; ({ const Value t259781[] = {Value(function(w18448, "", 1, {x_105038}, 2))}; invoke(t259780, NM(16), SITE(169667), t259781, uint32_t(1)); }); }); double free4_105171 = ({ double t259784 = (e_105065 - num(l12_105168)); (t259784 - num(({ const Value t259782 = W9_105170; ({ const Value t259783[] = {Value(function(w18449, "", 2, {}, 2)), Value(0.0)}; invoke(t259782, NM(470), SITE(169668), t259783, uint32_t(2)); }); }))); }); double n3_105172 = (num(lengthOf(L3_105167, SITE(169669))) - 1.0); Value on13_105173 = Value(function(w18450, "on13", 1, {inside12_105067, y2_105166, self}, 2));
Box* X02_105174 = box(l12_105168); Box* done2_105175 = box(l12_105168);
(void)({ const Value t259785 = L3_105167; ({ const Value t259786[] = {Value(function(w18451, "", 2, {Value(reinterpret_cast<uint64_t>(X02_105174), 0), Value(n3_105172), on13_105173, W9_105170, Value(reinterpret_cast<uint64_t>(done2_105175), 0), Value(reinterpret_cast<uint64_t>(wedge2_105073), 0), inside12_105067, y2_105166, soft9_105063, x_105038, Value(e_105065), Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0), Value(free4_105171), self}, 2))}; invoke(t259785, NM(21), SITE(169670), t259786, uint32_t(1)); }); });
return undefined;
}
// arrow 157305
Value w18513(const Call& c) { (void)c;     Value d_105466 = c[0]; 
return glue({TX(14451), (less(d_105466, Value(0.0), 0) ? TX(14452) : TX(14453)), TX(14454)});
}
// then 159449
Value w18808(const Call& c) { (void)c;     Value x_106018 = c[0]; Value k_106019 = c[1]; 
return ({ Arr* t261515 = array(3); spread(t261515, (equal(get(get(x_106018, NM(248), SITE(171216)), NM(116), SITE(171217)), TX(2557)) ? listed({listed({TX(14604), TX(15288), TX(14908)})}) : (equal(k_106019, TX(15283)) ? listed({listed({TX(14604), TX(15289), TX(14908)})}) : listed({listed({TX(14604), TX(15290), TX(14908)})})))); t261515->push(listed({TX(327), TX(15291)})); t261515->push(listed({TX(2), TX(15292)})); Value{t261515}; });
}
// ask 159515
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value x_106035 = c[0]; 
return (truthy(({ const Value t261535[] = {x_106035}; call(G.know_5037, undefined, t261535, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2215), TX(15337), TX(15338)}), listed({TX(841), TX(15339), TX(15340)})})}) : null);
}
// log 159589
Value w18842(const Call& c) { (void)c;     Value x_106065 = c[0]; Value k_106066 = c[1]; 
return glue({TX(15439), (equal(k_106066, TX(14591)) ? TX(15440) : TX(15441)), TX(15442)});
}
// function 159709
Value w18880(const Call& c) { Globals& G = *now_; (void)c;     Value x_106091 = c[0]; 
return ({ const Value t261575[] = {x_106091}; call(G.told2_5034, undefined, t261575, uint32_t(1)); });
}
// open8 159733
Value w18893(const Call& c) { (void)c;     Value x_106105 = c[0]; 
return ({ const Value t261583 = listed({TX(3035), TX(2470)}); ({ const Value t261584[] = {({ Value t261586; t261586 = ({ const Value t261587 = get(get(x_106105, NM(78), SITE(171402)), NM(2062), SITE(171403)); if (t261587.none()) goto L261585; get(t261587, NM(76), SITE(171404)); }); L261585: t261586; })}; invoke(t261583, NM(306), SITE(171405), t261584, uint32_t(1)); }); });
}
// faultOf 160136
Value w18948(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106201 = c[0]; Value i_106202 = c[1]; 
return ({ const Value t261721[] = {element(G.FAULTS_5092, f3_106201), i_106202}; call(G.worded_5101, undefined, t261721, uint32_t(2)); });
}
// coatOf 160293
Value w18975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106254 = c[0]; 
return ({ const Value t261790 = get(c2_106254, NM(1160), SITE(171522)); !t261790.none() ? t261790 : ({ const Value t261789[] = {Value(7.0), get(c2_106254, NM(141), SITE(171523)), get(c2_106254, NM(50), SITE(171524))}; call(G.coatFor_5148, undefined, t261789, uint32_t(3)); }); });
}
// setting 160329
Value w18982(const Call& c) { (void)c;     Value car3_106266 = c[0]; 
return glue({({ const Value t261813 = ({ Value t261811; t261811 = ({ const Value t261812 = get(car3_106266, NM(200), SITE(171549)); if (t261812.none()) goto L261810; get(t261812, NM(2129), SITE(171550)); }); L261810: t261811; }); truthy(t261813) ? t261813 : Value(0.0); }), TX(334), ({ const Value t261817 = ({ Value t261815; t261815 = ({ const Value t261816 = get(car3_106266, NM(200), SITE(171551)); if (t261816.none()) goto L261814; get(t261816, NM(1994), SITE(171552)); }); L261814: t261815; }); truthy(t261817) ? t261817 : Value(1.0); }), TX(334), get(get(car3_106266, NM(1755), SITE(171553)), NM(57), SITE(171554))});
}
// function 160905
Value w19093(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106461 = c[0]; 
return Value((less(get(get(c2_106461, NM(1755), SITE(171819)), NM(12), SITE(171820)), Value(40.0), 1) && equal(get(({ Value t262194 = G.CARS4_5070; element(t262194, get(c2_106461, NM(141), SITE(171821))); }), NM(57), SITE(171822)), TX(2596))));
}
// sell 161175
Value w19203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106587 = c[0]; Value id_106588 = c[1]; 
(void)({ const Value t262526[] = {s2_106587}; call(G.free2_5247, undefined, t262526, uint32_t(1)); });
Value c2_106589 = ({ const Value t262527[] = {s2_106587, id_106588}; call(G.own8_5174, undefined, t262527, uint32_t(2)); });
(void)({ const Value t262528[] = {Value(!truthy(({ Value t262530; t262530 = ({ const Value t262531 = c2_106589; if (t262531.none()) goto L262529; get(t262531, NM(2009), SITE(172086)); }); L262529: t262530; }))), TX(15684)}; call(G.need2_5246, undefined, t262528, uint32_t(2)); });
(void)({ const Value t262532[] = {({ const Value t262536 = ({ const Value t262533 = c2_106589; !truthy(t262533) ? t262533 : Value(!truthy(get(c2_106589, NM(1995), SITE(172087)))); }); !truthy(t262536) ? t262536 : Value(({ Value t262535 = get(c2_106589, NM(581), SITE(172088)); less(t262535, ({ const Value t262534[] = {s2_106587}; call(G.stamp2_5173, undefined, t262534, uint32_t(1)); }), 2); })); }), TX(15685)}; call(G.need2_5246, undefined, t262532, uint32_t(2)); });
(void)({ const Value t262537[] = {Value(!truthy(get(c2_106589, NM(2165), SITE(172089)))), ({ const Value t262538[] = {c2_106589}; call(G.NOTYOURS_5295, undefined, t262538, uint32_t(1)); })}; call(G.need2_5246, undefined, t262537, uint32_t(2)); });
Value v_106590 = ({ const Value t262539[] = {c2_106589, ({ const Value t262540[] = {c2_106589}; call(G.dealer_5197, undefined, t262540, uint32_t(1)); })}; call(G.ofWorth_5199, undefined, t262539, uint32_t(2)); });
(void)f5338(s2_106587, v_106590, TX(3318));
(void)({ const Value t262543 = ({ const Value t262541 = get(s2_106587, NM(1431), SITE(172090)); ({ const Value t262542[] = {Value(function(w19204, "", 1, {c2_106589}, 2))}; invoke(t262541, NM(53), SITE(172091), t262542, uint32_t(1)); }); }); set(s2_106587, NM(1431), t262543, SITE(172092)); t262543; });
(void)({ const Value t262546 = ({ const Value t262544 = get(s2_106587, NM(2014), SITE(172093)); ({ const Value t262545[] = {Value(function(w19205, "", 1, {c2_106589}, 2))}; invoke(t262544, NM(53), SITE(172094), t262545, uint32_t(1)); }); }); set(s2_106587, NM(2014), t262546, SITE(172095)); t262546; });
(void)({ const Value t262547[] = {s2_106587, ({ const Value t262548[] = {s2_106587, TX(4655), listed({glue({TX(3010), ({ const Value t262549[] = {get(c2_106589, NM(141), SITE(172096))}; call(G.the_5080, undefined, t262549, uint32_t(1)); }), TX(15686), ({ const Value t262550[] = {v_106590}; call(G.money_5059, undefined, t262550, uint32_t(1)); }), TX(15687)}), glue({({ const Value t262551[] = {get(c2_106589, NM(141), SITE(172097))}; call(G.The_5081, undefined, t262551, uint32_t(1)); }), TX(15688), ({ const Value t262552[] = {v_106590}; call(G.money_5059, undefined, t262552, uint32_t(1)); }), TX(15689)})})}; call(G.say3_5068, undefined, t262548, uint32_t(3)); })}; call(G.note_5136, undefined, t262547, uint32_t(2)); });
return undefined;
}
// function 161556
Value w19242(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106726 = c[0]; 
return ({ const Value t263293 = ({ const Value t263292[] = {s2_106713, c3_106726}; call(G.fit2_5238, undefined, t263292, uint32_t(2)); }); !truthy(t263293) ? t263293 : Value((f5342(c3_106726) > 1200.0)); });
}
// function 161635
Value w19247(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106738 = c[0]; 
return ({ const Value t263303 = ({ const Value t263302 = ({ const Value t263300[] = {s2_106713, c3_106738}; call(G.fit2_5238, undefined, t263300, uint32_t(2)); }); !truthy(t263302) ? t263302 : Value(equal(get(({ Value t263301 = G.CARS4_5070; element(t263301, get(c3_106738, NM(141), SITE(172632))); }), NM(57), SITE(172633)), TX(2596))); }); !truthy(t263303) ? t263303 : Value(less(get(get(c3_106738, NM(1755), SITE(172634)), NM(12), SITE(172635)), Value(20.0), 1)); });
}
// foeOf 161941
Value w19298(const Call& c) { Globals& G = *now_; (void)c;     Value x_106849 = c[0]; 
Value l_106850 = ({ const Value t263568 = G.GROUPC_5274; ({ const Value t263569[] = {Value(function(w19299, "", 1, {}, 2))}; invoke(t263568, NM(53), SITE(172880), t263569, uint32_t(1)); }); }); Value n3_106851 = ({ const Value t263570 = l_106850; ({ const Value t263571[] = {x_106849}; invoke(t263570, NM(383), SITE(172881), t263571, uint32_t(1)); }); });
return ((less(n3_106851, Value(0.0), 3) && less(lengthOf(l_106850, SITE(172883)), Value(1.0), 1)) ? element(l_106850, ({ Value t263572 = add(n3_106851, Value(1.0)); Jmod(num(t263572), num(lengthOf(l_106850, SITE(172882)))); })) : element(G.SHOWPAIR_5273, x_106849));
}
// ran2 162963
Value w19343(const Call& c) { Globals& G = *now_; (void)c;     Value e_106947 = c[0]; 
Value l_106948 = ({ const Value t263765 = get(e_106947, NM(1993), SITE(173078)); ({ const Value t263766[] = {Value((-1.0))}; invoke(t263765, NM(54), SITE(173079), t263766, uint32_t(1)); }); });
return (truthy(l_106948) ? ({ Arr* t263767 = array(3); t263767->push(listed({TX(15925), (truthy(({ const Value t263769 = get(l_106948, NM(1508), SITE(173081)); truthy(t263769) ? t263769 : Value(!looseEqual(get(l_106948, NM(2130), SITE(173082)), null)); })) ? ({ const Value t263768[] = {get(l_106948, NM(1508), SITE(173080)), Value(3.0)}; call(G.sec5_5061, undefined, t263768, uint32_t(2)); }) : TX(3491))})); t263767->push(listed({TX(5187), (looseEqual(get(l_106948, NM(2130), SITE(173084)), null) ? TX(3491) : ({ const Value t263770[] = {get(l_106948, NM(2130), SITE(173083)), Value(3.0)}; call(G.sec5_5061, undefined, t263770, uint32_t(2)); }))})); spread(t263767, (truthy(get(l_106948, NM(2132), SITE(173086))) ? listed({listed({TX(15926), ({ const Value t263771[] = {get(l_106948, NM(2132), SITE(173085))}; call(G.sec5_5061, undefined, t263771, uint32_t(1)); })})}) : Value(array()))); Value{t263767}; }) : Value(array()));
}
// asLeft 162989
Value w19352(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106964 = c[0]; Value c2_106965 = c[1]; 
return (truthy(({ const bool t263801 = ({ Value t263800 = get(c2_106965, NM(581), SITE(173115)); less(t263800, ({ const Value t263799[] = {s2_106964}; call(G.stamp2_5173, undefined, t263799, uint32_t(1)); }), 1); }); !t263801 ? Value(t263801) : get(c2_106965, NM(2162), SITE(173116)); })) ? ({ Obj* t263798 = object(2); copyInto(t263798, c2_106965); copyInto(t263798, get(c2_106965, NM(2162), SITE(173114))); Value{t263798}; }) : c2_106965);
}
// function 163085
Value w19406(const Call& c) { (void)c;     Value x_107086 = c[0]; Value y_107087 = c[1]; 
return Value(({ Value t264477 = element(y_107087, 1.0); (num(t264477) - num(element(x_107086, 1.0))); }));
}
// function 163134
Value w19449(const Call& c) { (void)c;   const Value s2_107153 = c.fn->held_()[0];  Value key7_107157 = c[0]; 
return made(SHAPE(2618), {f5435(s2_107153, key7_107157), f5443(s2_107153, key7_107157, TX(3361))});
}
// leave 163315
Value w19525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_107265 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t265305 = get(self, NM(3636), SITE(174670)); needObject(t265305); Value S37_107302 = get(t265305, NM(766), SITE(174671)); Value host4_107303 = get(t265305, NM(2267), SITE(174672)); Value r_107304 = get(S37_107302, NM(1847), SITE(174673)); Value t_107305 = get(host4_107303, NM(577), SITE(174674));
if (truthy(({ const bool t265306 = !truthy(r_107304); t265306 ? Value(t265306) : get(r_107304, NM(581), SITE(174675)); }))) {
return undefined;
}
if (truthy(get(r_107304, NM(439), SITE(174676)))) {
{
(void)({ const Value t265307 = self; ({ const Value t265308[] = {r_107304, t_107305}; invoke(t265307, NM(1888), SITE(174677), t265308, uint32_t(2)); }); });
Value km_107306 = ({ const Value t265309 = self; ({ const Value t265310[] = {r_107304}; invoke(t265309, NM(363), SITE(174678), t265310, uint32_t(1)); }); });
if (truthy(({ const bool t265317 = ((less(km_107306, Value(0.3), 1) || less(get(r_107304, NM(2147), SITE(174679)), Value(0.2), 1)) || (({ Value t265311 = get(r_107304, NM(4032), SITE(174680)); !equal(t265311, ({ 0.0; undefined; })); }) && ({ Value t265312 = get(t_107305, NM(1917), SITE(174681)); less(t265312, Value((num(get(get(r_107304, NM(1072), SITE(174682)), NM(1917), SITE(174683))) - 1.0)), 0); }))); t265317 ? Value(t265317) : ({ const Value t265316 = ({ const Value t265315 = ({ const Value t265313[] = {get(get(r_107304, NM(1072), SITE(174684)), NM(141), SITE(174685))}; call(G.doomOf_125, undefined, t265313, uint32_t(1)); }); !truthy(t265315) ? t265315 : ({ const Value t265314[] = {get(get(self, NM(3636), SITE(174686)), NM(766), SITE(174687)), r_107304}; call(G.settled_5335, undefined, t265314, uint32_t(2)); }); }); !truthy(t265316) ? t265316 : Value(less(get(t_107305, NM(1924), SITE(174688)), Value(0.0), 2)); }); }))) {
(void)({ const Value t265318 = self; ({ const Value t265319[] = {r_107304, made(SHAPE(2639), {km_107306, get(r_107304, NM(2147), SITE(174689)), get(r_107304, NM(2148), SITE(174690)), get(r_107304, NM(4032), SITE(174691)), Value((truthy(get(r_107304, NM(146), SITE(174694))) ? ({ Value t265320 = get(r_107304, NM(1344), SITE(174692)); (num(t265320) / num(get(r_107304, NM(146), SITE(174693)))); }) : 0.0)), get(t_107305, NM(1917), SITE(174695)), get(t_107305, NM(1924), SITE(174696)), get(t_107305, NM(1755), SITE(174697)), Value((less(get(t_107305, NM(2001), SITE(174698)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_107305, NM(2149), SITE(174699)), Value(0.0), 1)), ({ Arr* t265321 = array(1); spread(t265321, get(r_107304, NM(1983), SITE(174700))); Value{t265321}; }), get(self, NM(79), SITE(174701))})}; invoke(t265318, NM(444), SITE(174702), t265319, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t265325 = !truthy(get(r_107304, NM(2409), SITE(174703))); !t265325 ? Value(t265325) : ({ const bool t265324 = less(get(t_107305, NM(1820), SITE(174704)), Value(1.0), 3); t265324 ? Value(t265324) : ({ const Value t265322 = self; ({ const Value t265323[] = {r_107304, t_107305}; invoke(t265322, NM(511), SITE(174705), t265323, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t265326 = self; ({ const Value t265327[] = {r_107304, ({ const Value t265328 = self; ({ const Value t265329[] = {t_107305}; invoke(t265328, NM(2417), SITE(174706), t265329, uint32_t(1)); }); })}; invoke(t265326, NM(444), SITE(174707), t265327, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t265334 = ({ const Value t265330 = get(r_107304, NM(439), SITE(174708)); !truthy(t265330) ? t265330 : Value(!truthy(get(r_107304, NM(2409), SITE(174709)))); }); !truthy(t265334) ? t265334 : ({ Value t265332; t265332 = ({ const Value t265333 = get(r_107304, NM(1652), SITE(174710)); if (t265333.none()) goto L265331; get(t265333, NM(1538), SITE(174711)); }); L265331: t265332; }); }))) {
(void)({ const Value t265335 = (truthy(get(get(r_107304, NM(1652), SITE(174712)), NM(79), SITE(174713))) ? TX(16371) : TX(16372)); set(_Runs_107265->v, NM(1552), t265335, SITE(174714)); t265335; });
}
(void)({ const bool t265336 = true; set(r_107304, NM(581), Value(t265336), SITE(174715)); t265336; });
(void)({ const Value t265337 = self; invoke(t265337, NM(40), SITE(174716), nullptr, uint32_t(0)); });
return undefined;
}
// longest 164796
Value w19694(const Call& c) { (void)c;     Value w_107748 = restArgs(c, 0); 
return ({ const Value t266498 = global(NM(14), SITE(176028)); ({ Arr* t266499 = array(1); spread(t266499, ({ const Value t266500 = w_107748; ({ const Value t266501[] = {Value(function(w19695, "", 1, {}, 2))}; invoke(t266500, NM(16), SITE(176029), t266501, uint32_t(1)); }); })); const Value t266499r = invoke(t266498, NM(251), SITE(176030), t266499->a, uint32_t(t266499->n)); keep(t266499); t266499r; }); });
}
// cat2 165154
Value w19761(const Call& c) { (void)c;     Value p_107843 = c[0]; Value t_107844 = c[1]; Value t266765 = c[2]; if (t266765.undef()) t266765 = Value(object()); Value s2_107845 = t266765; 
Value f3_107846 = TX(16509); Value d_107847 = TX(16510); double br_107848 = (std::sin((num(t_107844) * 1.7)) * 0.006); double ear_107849 = ((Jmod(num(t_107844), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_107845, NM(594), SITE(176164)))) {
{
(void)({ const Value t266766 = p_107843; ({ const Value t266767[] = {glue({TX(16511), Value((0.06 + (0.03 * std::sin((num(t_107844) * 1.6)))))}), Value(0.0), f3_107846, Value(0.035)}; invoke(t266766, NM(248), SITE(176165), t266767, uint32_t(4)); }); });
(void)({ const Value t266768 = p_107843; ({ const Value t266769[] = {TX(16512), f3_107846}; invoke(t266768, NM(248), SITE(176166), t266769, uint32_t(2)); }); });
(void)({ const Value t266770 = p_107843; ({ const Value t266771[] = {Value((-0.03)), Value(0.34), Value(function(w19762, "", 1, {t_107844, f3_107846, d_107847, Value(ear_107849)}, 2))}; invoke(t266770, NM(458), SITE(176167), t266771, uint32_t(3)); }); });
(void)({ const Value t266772 = p_107843; ({ const Value t266773[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16513), Value(0.0)}; invoke(t266772, NM(158), SITE(176168), t266773, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t266774 = p_107843; ({ const Value t266775[] = {glue({TX(16514), Value((0.2 + br_107848)), TX(3804), Value((0.25 + br_107848)), TX(16515)}), f3_107846}; invoke(t266774, NM(248), SITE(176169), t266775, uint32_t(2)); }); });
for (Walk t266776(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t266776.next();) { const Value t266777 = listOf(t266776.now()); Value a2_107851 = element(t266777, 0.0); Value b_107852 = element(t266777, 1.0);
(void)({ const Value t266778 = p_107843; ({ const Value t266779[] = {listed({listed({a2_107851, add(b_107852, Value(br_107848))}), listed({add(a2_107851, Value(0.015)), Value((num(b_107852) - 0.07))})}), d_107847, Value(0.014)}; invoke(t266778, NM(204), SITE(176170), t266779, uint32_t(3)); }); });
}
(void)({ const Value t266780 = p_107843; ({ const Value t266781[] = {glue({TX(16516), Value(((-0.02) + (truthy(get(s2_107845, NM(2288), SITE(176171))) ? (0.02 * std::sin((num(t_107844) * 9.0))) : 0.0))), TX(16517)}), Value(0.0), f3_107846, Value(0.045)}; invoke(t266780, NM(248), SITE(176172), t266781, uint32_t(4)); }); });
(void)({ const Value t266782 = p_107843; ({ const Value t266783[] = {TX(16518), Value(0.0), TX(16513), Value(0.045)}; invoke(t266782, NM(248), SITE(176173), t266783, uint32_t(4)); }); });
(void)({ const Value t266784 = p_107843; ({ const Value t266785[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_107845, NM(664), SITE(176174))) ? 0.07 : 0.0))), Value(function(w19763, "", 1, {t_107844, f3_107846, d_107847, s2_107845, Value(ear_107849)}, 2))}; invoke(t266784, NM(458), SITE(176175), t266785, uint32_t(3)); }); });
return undefined;
}
// raised2 165782
Value w19829(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108061 = c[0]; 
return ({ Obj* t267278 = object(5); copyInto(t267278, G17_108061); t267278->put(NM(2257), ({ Value t267279 = get(G17_108061, NM(2257), SITE(176568)); add(t267279, Value(G.DECK3_5413)); })); t267278->put(NM(455), ({ Value t267280 = get(G17_108061, NM(455), SITE(176569)); add(t267280, Value(G.DECK3_5413)); })); t267278->put(NM(713), ({ Value t267281 = get(G17_108061, NM(713), SITE(176570)); add(t267281, Value(G.DECK3_5413)); })); t267278->put(NM(387), get(G17_108061, NM(387), SITE(176571))); Value{t267278}; });
}
// function 165954
Value w19869(const Call& c) { (void)c;     Value q2_108154 = c[0]; Value n3_108155 = c[1]; 
return listed({q2_108154, TX(16583), Value((truthy(double(i32(num(n3_108155)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 166598
Value w19983(const Call& c) { (void)c;     Value e_108323 = c[0]; 
return get(e_108323, NM(164), SITE(177114));
}
// overall 166802
Value w20010(const Call& c) { (void)c;     Value p_108390 = c[0]; Value s2_108391 = c[1]; 
(void)({ const Value t268251 = p_108390; ({ const Value t268252[] = {Value(0.28), Value(1.06), Value(0.02), TX(1783)}; invoke(t268251, NM(143), SITE(177265), t268252, uint32_t(4)); }); });
Value c2_108392 = (equal(get(s2_108391, NM(798), SITE(177267)), Value(2.0)) ? TX(3979) : (truthy(get(s2_108391, NM(798), SITE(177266))) ? TX(16702) : TX(3903))); Value e_108393 = (equal(get(s2_108391, NM(798), SITE(177269)), Value(2.0)) ? TX(4246) : (truthy(get(s2_108391, NM(798), SITE(177268))) ? TX(1747) : TX(16703)));
(void)({ const Value t268253 = p_108390; ({ const Value t268254[] = {TX(16704), ({ const Value t268255 = p_108390; ({ const Value t268256[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16705)}), listed({Value(0.4), c2_108392}), listed({Value(1.0), TX(16706)})}; invoke(t268255, NM(266), SITE(177270), t268256, uint32_t(7)); }); })}; invoke(t268253, NM(248), SITE(177271), t268254, uint32_t(2)); }); });
(void)({ const Value t268257 = p_108390; ({ const Value t268258[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_108393, Value(0.01)}; invoke(t268257, NM(204), SITE(177272), t268258, uint32_t(3)); }); });
for (Walk t268259(listed({Value(0.12), Value(0.44)})); t268259.next();) { Value a2_108394 = t268259.now();
(void)({ const Value t268260 = p_108390; ({ const Value t268261[] = {listed({listed({a2_108394, Value(0.94)}), listed({Value((num(a2_108394) - (less(a2_108394, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_108393, Value(0.018)}; invoke(t268260, NM(204), SITE(177273), t268261, uint32_t(3)); }); });
}
if (equal(get(s2_108391, NM(798), SITE(177274)), Value(2.0))) {
(void)({ const Value t268262 = p_108390; ({ const Value t268263[] = {TX(16707), Value(0.19), Value(0.82), Value(0.045), e_108393}; invoke(t268262, NM(153), SITE(177275), t268263, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_108391, NM(798), SITE(177276)))) {
{
(void)({ const Value t268264 = p_108390; ({ const Value t268265[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2520), Value(0.0)}; invoke(t268264, NM(158), SITE(177277), t268265, uint32_t(6)); }); });
(void)({ const Value t268266 = p_108390; ({ const Value t268267[] = {TX(4512), Value(0.365), Value(0.762), Value(0.03), TX(3895)}; invoke(t268266, NM(153), SITE(177278), t268267, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 167791
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108712 = c[0]; 
(void)({ const Value t269218 = p3_108712; ({ const Value t269219[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t269218, NM(341), SITE(177925), t269219, uint32_t(3)); }); });
(void)({ const Value t269220 = p3_108712; ({ const Value t269221[] = {TX(16807), TX(1806), G.INK14_5542, Value(0.012)}; invoke(t269220, NM(248), SITE(177926), t269221, uint32_t(4)); }); });
{ double n3_108713 = 0.0;
for (; (n3_108713 < 11.0); (n3_108713 = (n3_108713 + 1.0))) {
(void)({ const Value t269223 = p3_108712; ({ const Value t269224[] = {glue({TX(260), Value(((-0.42) + (n3_108713 * 0.08))), TX(16808), Value((0.05 * std::sin((n3_108713 * 3.0)))), TX(16809), Value((0.1 * std::cos((n3_108713 * 2.0)))), TX(231), Value((0.24 + (0.08 * std::sin(n3_108713))))}), Value(0.0), (truthy(double(i32(n3_108713) & i32(1.0))) ? TX(16810) : TX(1805)), Value(0.014)}; invoke(t269223, NM(248), SITE(177927), t269224, uint32_t(4)); }); });
} }
(void)({ const Value t269225 = p3_108712; ({ const Value t269226[] = {TX(16811), Value(0.0), TX(1805), Value(0.02)}; invoke(t269225, NM(248), SITE(177928), t269226, uint32_t(4)); }); });
return undefined;
}
// function 167848
Value w20151(const Call& c) { (void)c;   const Value c2_108730 = c.fn->held_()[0];  Value p2_108733 = c[0]; 
(void)({ const Value t269272 = p2_108733; ({ const Value t269273[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1796), Value(0.012)}; invoke(t269272, NM(204), SITE(177963), t269273, uint32_t(3)); }); });
(void)({ const Value t269274 = p2_108733; ({ const Value t269275[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1796)}; invoke(t269274, NM(158), SITE(177964), t269275, uint32_t(5)); }); });
(void)({ const Value t269276 = p2_108733; ({ const Value t269277[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7290), Value(0.0)}; invoke(t269276, NM(143), SITE(177965), t269277, uint32_t(5)); }); });
(void)({ const Value t269278 = p2_108733; ({ const Value t269279[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_108730, NM(153), SITE(177966))) * 23.0)))))}; invoke(t269278, NM(240), SITE(177967), t269279, uint32_t(5)); }); });
return undefined;
}
// still 167884
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value x_108749 = c[0]; Value V5_108750 = c[1]; Value P15_108751 = c[2]; Value s2_108752 = c[3]; 
const Value t269312 = V5_108750; needObject(t269312); Value k_108753 = get(t269312, NM(164), SITE(178003)); Value X_108754 = get(t269312, NM(114), SITE(178004)); Value g_108755 = get(t269312, NM(8), SITE(178005)); Value w_108756 = get(t269312, NM(4), SITE(178006)); Value h4_108757 = get(t269312, NM(203), SITE(178007)); Value B13_108758 = get(V5_108750, NM(119), SITE(178008)); Value R5_108759 = ({ const Value t269313[] = {Value(31.0)}; call(G.rng6_5545, undefined, t269313, uint32_t(1)); }); Value p_108760 = ({ const Value t269314[] = {x_108749, k_108753}; construct(G.Pen2_1764, t269314, uint32_t(2)); }); double L3_108761 = (num(w_108756) / num(k_108753));
Value G17_108762 = ({ const Value t269315 = x_108749; ({ const Value t269316[] = {Value(0.0), Value(0.0), Value(0.0), B13_108758}; invoke(t269315, NM(295), SITE(178009), t269316, uint32_t(4)); }); });
(void)({ const Value t269317 = G17_108762; ({ const Value t269318[] = {Value(0.0), TX(16822)}; invoke(t269317, NM(45), SITE(178010), t269318, uint32_t(2)); }); });
(void)({ const Value t269319 = G17_108762; ({ const Value t269320[] = {Value(1.0), TX(16823)}; invoke(t269319, NM(45), SITE(178011), t269320, uint32_t(2)); }); });
(void)({ const Value t269321 = G17_108762; set(x_108749, NM(27), t269321, SITE(178012)); t269321; });
(void)({ const Value t269322 = x_108749; ({ const Value t269323[] = {Value(0.0), Value(0.0), w_108756, B13_108758}; invoke(t269322, NM(46), SITE(178013), t269323, uint32_t(4)); }); });
(void)({ const Value t269324 = p_108760; ({ const Value t269325[] = {Value(0.0), B13_108758, Value(function(w20161, "", 1, {Value(L3_108761), R5_108759}, 2))}; invoke(t269324, NM(54), SITE(178014), t269325, uint32_t(3)); }); });
(void)(G17_108762 = ({ const Value t269326 = x_108749; ({ const Value t269327[] = {Value(0.0), B13_108758, Value(0.0), g_108755}; invoke(t269326, NM(295), SITE(178015), t269327, uint32_t(4)); }); }));
(void)({ const Value t269328 = G17_108762; ({ const Value t269329[] = {Value(0.0), TX(16824)}; invoke(t269328, NM(45), SITE(178016), t269329, uint32_t(2)); }); });
(void)({ const Value t269330 = G17_108762; ({ const Value t269331[] = {Value(1.0), TX(16825)}; invoke(t269330, NM(45), SITE(178017), t269331, uint32_t(2)); }); });
(void)({ const Value t269332 = G17_108762; set(x_108749, NM(27), t269332, SITE(178018)); t269332; });
(void)({ const Value t269333 = x_108749; ({ const Value t269334[] = {Value(0.0), B13_108758, w_108756, Value((num(h4_108757) - num(B13_108758)))}; invoke(t269333, NM(46), SITE(178019), t269334, uint32_t(4)); }); });
{ double n3_108768 = 0.0;
for (; (n3_108768 < (L3_108761 * 110.0)); (n3_108768 = (n3_108768 + 1.0))) {
{
(void)({ const Value t269336 = (less(call(R5_108759, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16826) : TX(16827)); set(x_108749, NM(27), t269336, SITE(178020)); t269336; });
(void)({ const Value t269337 = x_108749; ({ const Value t269338[] = {Value((num(call(R5_108759, undefined, nullptr, uint32_t(0))) * num(w_108756))), add(B13_108758, Value(({ Value t269339 = call(R5_108759, undefined, nullptr, uint32_t(0)); (num(t269339) * (num(h4_108757) - num(B13_108758))); }))), Value(2.2), Value(1.5)}; invoke(t269337, NM(46), SITE(178021), t269338, uint32_t(4)); }); });
}
} }
(void)({ const Value t269340 = TX(16828); set(x_108749, NM(179), t269340, SITE(178022)); t269340; });
for (Walk t269341(listed({Value(0.2), Value(0.04)})); t269341.next();) { Value y_108769 = t269341.now();
{
(void)({ const double t269342 = (0.11 * num(k_108753)); set(x_108749, NM(183), Value(t269342), SITE(178023)); t269342; });
(void)({ const Value t269343 = x_108749; invoke(t269343, NM(180), SITE(178024), nullptr, uint32_t(0)); });
(void)({ const Value t269344 = x_108749; ({ const Value t269345[] = {({ const Value t269346[] = {add(get(P15_108751, NM(367), SITE(178025)), Value(0.3))}; call(X_108754, undefined, t269346, uint32_t(1)); }), Value((num(g_108755) - (num(y_108769) * num(k_108753))))}; invoke(t269344, NM(187), SITE(178026), t269345, uint32_t(2)); }); });
(void)({ const Value t269347 = x_108749; ({ const Value t269348[] = {({ const Value t269349[] = {add(get(P15_108751, NM(160), SITE(178027)), Value(1.0))}; call(X_108754, undefined, t269349, uint32_t(1)); }), Value((num(g_108755) - ((num(y_108769) - 0.05) * num(k_108753)))), add(w_108756, Value(9.0)), Value((num(g_108755) - ((num(y_108769) - 0.16) * num(k_108753))))}; invoke(t269347, NM(243), SITE(178028), t269348, uint32_t(4)); }); });
(void)({ const Value t269350 = x_108749; invoke(t269350, NM(184), SITE(178029), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269351 = TX(16638); set(x_108749, NM(27), t269351, SITE(178030)); t269351; });
(void)({ const Value t269352 = x_108749; ({ const Value t269353[] = {Value(0.0), B13_108758, w_108756, Value((0.03 * num(k_108753)))}; invoke(t269352, NM(46), SITE(178031), t269353, uint32_t(4)); }); });
return undefined;
}
// key 167954
Value w20167(const Call& c) { (void)c;      
return TX(16835);
}
// dropped 168199
Value w20224(const Call& c) { Globals& G = *now_; (void)c;     Value p_108940 = c[0]; Value x_108941 = c[1]; Value t269753 = c[2]; if (t269753.undef()) t269753 = Value(object()); Value o_108942 = t269753; Value t269754 = c[3]; if (t269754.undef()) t269754 = Value(0.0); Value y_108943 = t269754; 
(void)({ const Value t269755 = p_108940; ({ const Value t269756[] = {add(x_108941, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t269755, NM(341), SITE(178257), t269756, uint32_t(3)); }); });
(void)({ const Value t269757 = p_108940; ({ const Value t269758[] = {glue({TX(260), add(x_108941, Value(0.3)), TX(16866), add(x_108941, Value(0.6)), TX(16710), add(x_108941, Value(0.95)), TX(16867), add(x_108941, Value(0.7)), TX(4502), add(x_108941, Value(0.3)), TX(16868)}), TX(4467), Value(0.0)}; invoke(t269757, NM(248), SITE(178258), t269758, uint32_t(3)); }); });
(void)({ const Value t269759 = p_108940; ({ const Value t269760[] = {x_108941, add(Value((-0.03)), y_108943), Value(function(w20225, "", 1, {o_108942}, 2)), Value(0.035)}; invoke(t269759, NM(458), SITE(178259), t269760, uint32_t(4)); }); });
(void)({ const Value t269761 = p_108940; ({ const Value t269762[] = {listed({listed({add(x_108941, Value(1.05)), Value(0.0)}), listed({add(x_108941, Value(1.2)), Value(0.01)}), listed({add(x_108941, Value(1.17)), Value(0.09)}), listed({add(x_108941, Value(1.08)), Value(0.06)})}), TX(1719), G.INK14_5542, Value(0.006)}; invoke(t269761, NM(254), SITE(178260), t269762, uint32_t(4)); }); });
(void)({ const Value t269763 = p_108940; ({ const Value t269764[] = {listed({listed({add(x_108941, Value(0.72)), Value(0.0)}), listed({add(x_108941, Value(0.8)), Value(0.0)}), listed({add(x_108941, Value(0.77)), Value(0.05)})}), TX(1719), G.INK14_5542, Value(0.005)}; invoke(t269763, NM(254), SITE(178261), t269764, uint32_t(4)); }); });
return undefined;
}
// on9 169569
Value w20284(const Call& c) { (void)c;     Value t_109112 = c[0]; Value a2_109113 = c[1]; Value b_109114 = c[2]; 
return Value((less(t_109112, a2_109113, 3) && less(t_109112, b_109114, 0)));
}
// function 169655
Value w20306(const Call& c) { (void)c;   const Value x_109162 = c.fn->held_()[0];  Value p_109168 = c[0]; 
return ({ const Value t270126 = p_109168; ({ const Value t270127[] = {Value((num(x_109162) - 0.5)), Value(0.0), Value(function(w20307, "", 1, {}, 2))}; invoke(t270126, NM(458), SITE(178501), t270127, uint32_t(3)); }); });
}
// function 169684
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109193 = c[0]; 
Value w_109194 = ({ const Value t270194[] = {TX(2956), get(get(c2_109193, NM(794), SITE(178554)), NM(476), SITE(178555))}; construct(G.Way2_5384, t270194, uint32_t(2)); });
(void)({ const Value t270203 = ({ const Value t270201 = ({ const Value t270199 = ({ const Value t270197 = ({ const Value t270195 = w_109194; ({ const Value t270196[] = {Value(1.0)}; invoke(t270195, NM(801), SITE(178556), t270196, uint32_t(1)); }); }); ({ const Value t270198[] = {TX(69), Value(7.0), made(SHAPE(927), {made(SHAPE(2711), {Value(0.1), Value(0.75)})})}; invoke(t270197, NM(1066), SITE(178557), t270198, uint32_t(3)); }); }); ({ const Value t270200[] = {TX(1259), Value(0.8)}; invoke(t270199, NM(1066), SITE(178558), t270200, uint32_t(2)); }); }); ({ const Value t270202[] = {TX(1010), Value(2.0)}; invoke(t270201, NM(1066), SITE(178559), t270202, uint32_t(2)); }); }); invoke(t270203, NM(76), SITE(178560), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109194, NM(153), SITE(178561)), listed({listed({Value(8.0), TX(2956), TX(16897)})}), listed({listed({Value(0.98), TX(1339), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1339), Value(0.0), Value(0.2)})}), Value(function(w20318, "at", 1, {w_109194, c2_109193}, 2))});
}
// function 169713
Value w20326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109217 = c[0]; 
const Value t270236 = c2_109217; needObject(t270236); Value P15_109218 = get(t270236, NM(794), SITE(178600)); double x_109219 = (num(get(get(get(P15_109218, NM(54), SITE(178601)), NM(407), SITE(178602)), NM(7), SITE(178603))) - 0.3); Value w_109220 = ({ const Value t270237[] = {TX(2956), get(P15_109218, NM(476), SITE(178604)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270237, uint32_t(3)); }); Value h4_109221 = ({ const Value t270238[] = {TX(2956), get(P15_109218, NM(476), SITE(178605))}; construct(G.Way2_5384, t270238, uint32_t(2)); });
(void)({ const Value t270251 = ({ const Value t270249 = ({ const Value t270247 = ({ const Value t270245 = ({ const Value t270243 = ({ const Value t270241 = ({ const Value t270239 = w_109220; ({ const Value t270240[] = {Value(x_109219)}; invoke(t270239, NM(1062), SITE(178606), t270240, uint32_t(1)); }); }); ({ const Value t270242[] = {Value(1.0)}; invoke(t270241, NM(801), SITE(178607), t270242, uint32_t(1)); }); }); ({ const Value t270244[] = {TX(1086), Value(1.4)}; invoke(t270243, NM(1066), SITE(178608), t270244, uint32_t(2)); }); }); ({ const Value t270246[] = {TX(361), Value(1.6), made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t270245, NM(1066), SITE(178609), t270246, uint32_t(3)); }); }); ({ const Value t270248[] = {TX(1086), Value(2.0)}; invoke(t270247, NM(1066), SITE(178610), t270248, uint32_t(2)); }); }); ({ const Value t270250[] = {get(P15_109218, NM(476), SITE(178611))}; invoke(t270249, NM(1062), SITE(178612), t270250, uint32_t(1)); }); }); invoke(t270251, NM(76), SITE(178613), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109220, NM(153), SITE(178614)), listed({listed({Value((((x_109219 - num(get(P15_109218, NM(476), SITE(178615)))) / 1.15) + 3.4)), TX(2956), TX(16899)})}), Value(array()), Value(function(w20327, "at", 1, {w_109220, Value(x_109219), P15_109218}, 2))});
}
// function 169951
Value w20403(const Call& c) { (void)c;     Value c2_109429 = c[0]; 
return get(c2_109429, NM(1311), SITE(179037));
}
// constructor 170057
Value w20421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270792 = c[0]; if (t270792.undef()) t270792 = ({ const Value t270793[] = {TX(14257), TX(13516)}; construct(global(NM(3354), SITE(179044)), t270793, uint32_t(2)); }); Value base10_109448 = t270792; Value t270794 = c[1]; if (t270794.undef()) t270794 = get(global(NM(14), SITE(179045)), NM(1306), SITE(179046)); Value rnd5_109449 = t270794; Value t270795 = c[2]; if (t270795.undef()) t270795 = TX(16927); Value file2_109450 = t270795; 
(void)({ const Value t270796 = base10_109448; set(self, NM(119), t270796, SITE(179047)); t270796; });
(void)({ const Value t270797 = file2_109450; set(self, NM(3864), t270797, SITE(179048)); t270797; });
(void)({ const Value t270798 = rnd5_109449; set(self, NM(1305), t270798, SITE(179049)); t270798; });
(void)({ const double t270799 = 1.0; set(self, NM(449), Value(t270799), SITE(179050)); t270799; });
(void)({ const double t270800 = 1.0; set(self, NM(2398), Value(t270800), SITE(179051)); t270800; });
(void)({ const Value t270801 = Value(array()); set(self, NM(4086), t270801, SITE(179052)); t270801; });
(void)({ const Value t270802 = Value(object()); set(self, NM(1067), t270802, SITE(179053)); t270802; });
(void)({ const Value t270803 = construct(global(NM(423), SITE(179054)), nullptr, uint32_t(0)); set(self, NM(132), t270803, SITE(179055)); t270803; });
(void)({ const Value t270804 = Value(object()); set(self, NM(1311), t270804, SITE(179056)); t270804; });
(void)({ const Value t270805 = Value(object()); set(self, NM(1623), t270805, SITE(179057)); t270805; });
(void)({ const double t270806 = 0.0; set(self, NM(1595), Value(t270806), SITE(179058)); t270806; });
return self;
}
// idler 171232
Value w20576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109927 = c[0]; 
Value m3_109928 = ({ Value t272639 = get(self, NM(446), SITE(180855)); double t272640 = Jmax(0.0, ({ Value t272638 = get(self, NM(153), SITE(180856)); (num(t272638) - num(get(self, NM(3699), SITE(180857)))); })); f6226(t272639, t272640, get(self, NM(474), SITE(180858)), s2_109927); }); double j_109929 = (({ Value t272642 = get(s2_109927, NM(2835), SITE(180861)); equal(t272642, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t272641 = get(self, NM(153), SITE(180859)); (num(t272641) - num(get(s2_109927, NM(2835), SITE(180860)))); }));
return (((j_109929 < 0.9) && equal(get(self, NM(446), SITE(180862)), TX(2956))) ? ({ Obj* t272643 = object(4); copyInto(t272643, m3_109928); t272643->put(NM(58), null); t272643->put(NM(144), TX(1259)); t272643->put(NM(794), made(SHAPE(294), {Value((0.16 * std::sin((num(({ const Value t272644[] = {Value((j_109929 / 0.45))}; call(G.clamp44_5666, undefined, t272644, uint32_t(1)); })) * M_PI))))})); Value{t272643}; }) : m3_109928);
}
// function 171732
Value w20687(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110212 = c[0]; 
(void)({ const Value t273330 = p2_110212; ({ const Value t273331[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1718), Value(0.012)}; invoke(t273330, NM(143), SITE(181507), t273331, uint32_t(6)); }); });
(void)({ const Value t273332 = p2_110212; ({ const Value t273333[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3922), Value(0.02)}; invoke(t273332, NM(204), SITE(181508), t273333, uint32_t(3)); }); });
(void)({ const Value t273334 = p2_110212; ({ const Value t273335[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1718), Value(0.016)}; invoke(t273334, NM(204), SITE(181509), t273335, uint32_t(3)); }); });
(void)({ const Value t273336 = p2_110212; ({ const Value t273337[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4209), G.INK15_5686, Value(0.01)}; invoke(t273336, NM(158), SITE(181510), t273337, uint32_t(7)); }); });
return undefined;
}
// title 172025
Value w20725(const Call& c) { Globals& G = *now_; (void)c;     Value d_110304 = c[0]; 
return made(SHAPE(2692), {glue({get(d_110304, NM(2136), SITE(181622)), TX(17055), get(d_110304, NM(422), SITE(181623))}), listed({({ const Value t273502[] = {d_110304, made(SHAPE(2772), {TX(3406), Value(17.7), Value(0.0), Value(function(w20726, "play", 1, {d_110304}, 2))})}; call(G.at14_5727, undefined, t273502, uint32_t(2)); })})});
}
// function 173557
Value w20913(const Call& c) { (void)c;   const Value q2_111051 = c.fn->held_()[0]; const Value c2_111054 = c.fn->held_()[1];  Value p2_111076 = c[0]; 
return ({ const Value t275750 = q2_111051; ({ const Value t275751[] = {p2_111076, c2_111054}; invoke(t275750, NM(511), SITE(183345), t275751, uint32_t(2)); }); });
}
// function 173936
Value w20983(const Call& c) { (void)c;   const Value keep4_111384 = c.fn->held_()[0];  Value q2_111390 = c[0]; 
return Value(!truthy(({ const Value t276331 = keep4_111384; ({ const Value t276332[] = {q2_111390}; invoke(t276331, NM(58), SITE(183713), t276332, uint32_t(1)); }); })));
}
// function 173936
Value w20984(const Call& c) { (void)c;     Value a2_111391 = c[0]; Value q2_111392 = c[1]; 
return add(a2_111391, element(q2_111392, 1.0));
}
// block 174304
Value w21026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111528 = c[0]; Value a2_111529 = c[1]; Value b_111530 = c[2]; 
(void)({ const Value t276776 = p_111528; ({ const Value t276777[] = {Value((num(a2_111529) - 0.08)), b_111530, Value(0.16), Value(0.07), ({ const Value t276778 = p_111528; ({ const Value t276779[] = {Value(0.0), b_111530, Value(0.0), add(b_111530, Value(0.07)), listed({Value(0.0), TX(4305)}), listed({Value(1.0), TX(17429)})}; invoke(t276778, NM(266), SITE(184083), t276779, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t276776, NM(158), SITE(184084), t276777, uint32_t(8)); }); });
(void)({ const Value t276780 = p_111528; ({ const Value t276781[] = {listed({listed({Value((num(a2_111529) - 0.08)), add(b_111530, Value(0.055))}), listed({Value((num(a2_111529) - 0.03)), add(b_111530, Value(0.07))})}), TX(17350), Value(0.0014)}; invoke(t276780, NM(204), SITE(184085), t276781, uint32_t(3)); }); });
(void)({ const Value t276782 = p_111528; ({ const Value t276783[] = {listed({listed({add(a2_111529, Value(0.08)), add(b_111530, Value(0.055))}), listed({add(a2_111529, Value(0.03)), add(b_111530, Value(0.07))})}), TX(17350), Value(0.0014)}; invoke(t276782, NM(204), SITE(184086), t276783, uint32_t(3)); }); });
for (Walk t276784(listed({Value((-0.042)), Value(0.042)})); t276784.next();) { Value d_111531 = t276784.now();
(void)({ const Value t276785 = p_111528; ({ const Value t276786[] = {Value((num(add(a2_111529, d_111531)) - 0.003)), b_111530, Value(0.006), Value(0.07), TX(3893), Value(0.0)}; invoke(t276785, NM(158), SITE(184087), t276786, uint32_t(6)); }); });
}
(void)({ const Value t276787 = self; ({ const Value t276788[] = {p_111528, TX(17430), a2_111529, add(b_111530, Value(0.024)), Value(0.024), Value(0.07), TX(4682), Value(700.0)}; invoke(t276787, NM(39), SITE(184088), t276788, uint32_t(8)); }); });
return undefined;
}
// live 175205
Value w21148(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112054 = c.fn->held_()[0];  Value p_112055 = c[0]; Value t_112056 = c[1]; 
if (!truthy(get(q2_112054, NM(1798), SITE(184744)))) {
(void)({ const Value t278036[] = {p_112055, get(q2_112054, NM(994), SITE(184745)), Value(6.6), Value(1.0)}; call(G.auto_5882, undefined, t278036, uint32_t(4)); });
}
(void)({ const Value t278037[] = {p_112055, Value(1.9), ({ const Value t278038 = get(q2_112054, NM(50), SITE(184746)); truthy(t278038) ? t278038 : TX(15261); }), made(SHAPE(1088), {t_112056, TX(67)})}; call(G.man2_5878, undefined, t278037, uint32_t(4)); });
(void)({ const Value t278039[] = {p_112055, Value(3.1), TX(2952), made(SHAPE(2816), {add(t_112056, Value(2.0)), Value((-1.0)), TX(998), TX(949), TX(4143)})}; call(G.man2_5878, undefined, t278039, uint32_t(4)); });
return undefined;
}
// live 175615
Value w21216(const Call& c) { (void)c;      
return Value(0.0);
}
// palm5 176432
Value w21320(const Call& c) { Globals& G = *now_; (void)c;     Value p_112515 = c[0]; Value k_112516 = c[1]; 
return ({ const Value t279288 = p_112515; ({ const Value t279289[] = {TX(17754), k_112516, G.INK4_1760, Value(0.002)}; invoke(t279288, NM(248), SITE(185332), t279289, uint32_t(4)); }); });
}
// kiosk 176983
Value w21420(const Call& c) { (void)c;     Value q2_112863 = c[0]; 
return made(SHAPE(2853), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4660), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4470), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4793), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w21421, "back", 3, {}, 2)), Value(function(w21423, "live", 3, {}, 2))});
}
// back 177488
Value w21510(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113058 = c.fn->held_()[0];  Value p_113059 = c[0]; Value w_113060 = c[1]; Value h4_113061 = c[2]; 
(void)({ const Value t280806[] = {p_113059, w_113060, h4_113061, made(SHAPE(2872), {listed({TX(17930), TX(18018)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5960, undefined, t280806, uint32_t(4)); });
(void)({ const Value t280807[] = {p_113059, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1081), {Value(!truthy(({ Value t280809; t280809 = ({ const Value t280811 = ({ const Value t280810 = get(q2_113058, NM(329), SITE(185999)); if (t280810.none()) goto L280808; get(t280810, NM(202), SITE(186000)); }); if (t280811.none()) goto L280808; get(t280811, NM(75), SITE(186001)); }); L280808: t280809; })))})}; call(G.rail2_5936, undefined, t280807, uint32_t(5)); });
(void)({ const Value t280812[] = {p_113059, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5938, undefined, t280812, uint32_t(4)); });
(void)({ const Value t280813[] = {p_113059, Value(3.98), Value(0.42)}; call(G.eye3_5937, undefined, t280813, uint32_t(3)); });
return undefined;
}
// back 177876
Value w21574(const Call& c) { Globals& G = *now_; (void)c;     Value p_113266 = c[0]; Value w_113267 = c[1]; Value h4_113268 = c[2]; 
(void)({ const Value t281309[] = {p_113266, w_113267, h4_113268, made(SHAPE(2913), {Value(0.34), listed({TX(18096), TX(18097)}), listed({TX(18098), TX(18099)}), TX(18100), TX(18101), Value(0.0), Value(16.0)})}; call(G.FAR13_5974, undefined, t281309, uint32_t(4)); });
(void)({ const Value t281310[] = {p_113266, w_113267, TX(18027), Value((num(h4_113268) * 0.3))}; call(G.tarmac2_5889, undefined, t281310, uint32_t(4)); });
(void)({ const Value t281311 = p_113266; ({ const Value t281312[] = {Value((-0.1)), Value((-0.12)), add(w_113267, Value(0.2)), Value(0.05), TX(18102), Value(0.0)}; invoke(t281311, NM(158), SITE(186237), t281312, uint32_t(6)); }); });
return undefined;
}
// function 178404
Value w21683(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113612 = c.fn->held_()[0]; const Value v_113613 = c.fn->held_()[1];  Value p2_113614 = c[0]; 
if (less(u_113612, Value(0.0), 1)) {
(void)({ const Value t282186 = p2_113614; ({ const Value t282187[] = {(less(u_113612, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t282188[] = {Value(0.225), Value(0.24), Value((num(u_113612) / 0.4))}; call(G.mix39_5925, undefined, t282188, uint32_t(3)); }), ({ const Value t282189[] = {Value(0.165), Value(0.145), Value((num(u_113612) / 0.4))}; call(G.mix39_5925, undefined, t282189, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t282190[] = {Value(0.24), Value(0.278), Value(((num(u_113612) - 0.4) / 0.6))}; call(G.mix39_5925, undefined, t282190, uint32_t(3)); }), ({ const Value t282191[] = {Value(0.145), Value(0.2), Value(((num(u_113612) - 0.4) / 0.6))}; call(G.mix39_5925, undefined, t282191, uint32_t(3)); })})})), TX(17974), Value(0.0055)}; invoke(t282186, NM(204), SITE(186648), t282187, uint32_t(3)); }); });
}
(void)({ const Value t282192 = p2_113614; ({ const Value t282193[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_113613))), Value(0.09), Value(function(w21684, "", 1, {}, 2))}; invoke(t282192, NM(317), SITE(186649), t282193, uint32_t(5)); }); });
return undefined;
}
// function 179262
Value w21830(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283460 = self; ({ const Value t283461[] = {Value(true)}; invoke(t283460, NM(334), SITE(187831), t283461, uint32_t(1)); }); });
}
// purse 179439
Value w21845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_113979 = get(self, NM(78), SITE(188060));
return glue({TX(18358), (less(get(s2_113979, NM(1966), SITE(188061)), Value(0.0), 0) ? TX(18331) : TX(2)), TX(4865), ({ const Value t283627[] = {get(s2_113979, NM(1966), SITE(188062))}; call(G.___6000, undefined, t283627, uint32_t(1)); }), TX(18359), get(s2_113979, NM(2036), SITE(188063)), TX(18360), ({ const Value t283630 = ({ const Value t283628 = global(NM(175), SITE(188064)); ({ const Value t283629[] = {made(SHAPE(12), {Value(G.EVENINGS_5054)}), Value(function(w21846, "", 2, {s2_113979}, 2))}; invoke(t283628, NM(131), SITE(188065), t283629, uint32_t(2)); }); }); ({ const Value t283631[] = {TX(2)}; invoke(t283630, NM(17), SITE(188066), t283631, uint32_t(1)); }); }), TX(18361)});
}
// function 179693
Value w21978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_114270 = c.fn->held_()[0]; const Value main_114271 = c.fn->held_()[1]; const Value v_114268 = c.fn->held_()[2];  Value g_114276 = c[0]; Value k_114277 = c[1]; 
if (!looseEqual(get(g_114276, NM(1310), SITE(189027)), null)) {
{
(void)({ const Value t284582 = out10_114270; ({ const Value t284583[] = {glue({(truthy(get(g_114276, NM(82), SITE(189029))) ? glue({TX(18597), ({ const Value t284584[] = {get(g_114276, NM(82), SITE(189028))}; call(G.h3_5999, undefined, t284584, uint32_t(1)); }), TX(2767)}) : TX(2)), TX(18598), ({ const Value t284587 = ({ const Value t284585 = get(g_114276, NM(2031), SITE(189030)); ({ const Value t284586[] = {Value(function(w21979, "", 1, {g_114276, self}, 2))}; invoke(t284585, NM(16), SITE(189031), t284586, uint32_t(1)); }); }); ({ const Value t284588[] = {TX(2)}; invoke(t284587, NM(17), SITE(189032), t284588, uint32_t(1)); }); }), TX(2767)})}; invoke(t284582, NM(2), SITE(189033), t284583, uint32_t(1)); }); });
return undefined;
}
}
Value l_114278 = ({ const Value t284589 = get(g_114276, NM(2031), SITE(189034)); ({ const Value t284590[] = {Value(function(w21980, "", 1, {main_114271}, 2))}; invoke(t284589, NM(53), SITE(189035), t284590, uint32_t(1)); }); });
if (equal(get(g_114276, NM(57), SITE(189036)), TX(2596))) {
{
Value c2_114282 = element(l_114278, 0.0);
(void)({ const Value t284591 = out10_114270; ({ const Value t284592[] = {glue({TX(18599), Value((num(({ const Value t284593 = get(self, NM(75), SITE(189037)); ({ const Value t284594[] = {c2_114282}; invoke(t284593, NM(2), SITE(189038), t284594, uint32_t(1)); }); })) - 1.0)), TX(18284), ({ const Value t284595[] = {get(g_114276, NM(82), SITE(189039))}; call(G.h3_5999, undefined, t284595, uint32_t(1)); }), TX(6555), ({ const Value t284596[] = {g_114276}; call(G.pic3_5992, undefined, t284596, uint32_t(1)); }), TX(17255), ({ const Value t284597[] = {get(g_114276, NM(39), SITE(189040))}; call(G.h3_5999, undefined, t284597, uint32_t(1)); }), TX(53), (truthy(get(g_114276, NM(987), SITE(189042))) ? ({ const Value t284598[] = {get(g_114276, NM(987), SITE(189041))}; call(G.bars6_6005, undefined, t284598, uint32_t(1)); }) : TX(2)), TX(4908)})}; invoke(t284591, NM(2), SITE(189043), t284592, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_114276, NM(57), SITE(189044)), TX(4694))) {
{
(void)({ const Value t284599 = out10_114270; ({ const Value t284600[] = {glue({TX(18600), ({ const Value t284601[] = {get(g_114276, NM(82), SITE(189045))}; call(G.h3_5999, undefined, t284601, uint32_t(1)); }), TX(18601), ({ const Value t284602[] = {get(g_114276, NM(1072), SITE(189046))}; call(G.h3_5999, undefined, t284602, uint32_t(1)); }), TX(18602), ({ const Value t284603[] = {g_114276}; call(G.pic3_5992, undefined, t284603, uint32_t(1)); }), TX(18603), ({ const Value t284604[] = {get(g_114276, NM(39), SITE(189047))}; call(G.h3_5999, undefined, t284604, uint32_t(1)); }), TX(18468)})}; invoke(t284599, NM(2), SITE(189048), t284600, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_114276, NM(1906), SITE(189049)))) {
{
Value x_114283 = ({ const Value t284605 = self; ({ const Value t284606[] = {({ Value t284609 = ({ Value t284608 = get(v_114268, NM(2033), SITE(189050)); add(t284608, ({ const Value t284607 = get(v_114268, NM(141), SITE(189051)); !t284607.none() ? t284607 : TX(2); })); }); add(t284609, get(g_114276, NM(82), SITE(189052))); }), get(g_114276, NM(82), SITE(189053)), ({ const Value t284610 = get(g_114276, NM(327), SITE(189054)); truthy(t284610) ? t284610 : TX(2); }), get(g_114276, NM(39), SITE(189055)), Value(function(w21981, "", 0, {l_114278, self}, 2)), Value(true)}; invoke(t284605, NM(4165), SITE(189056), t284606, uint32_t(6)); }); });
if (truthy(({ Value t284612; t284612 = ({ const Value t284614 = ({ Value t284613 = get(v_114268, NM(2034), SITE(189057)); element(t284613, (num(k_114277) - 1.0)); }); if (t284614.none()) goto L284611; get(t284614, NM(1906), SITE(189058)); }); L284611: t284612; }))) {
(void)({ double t284620 = (num(lengthOf(out10_114270, SITE(189061))) - 1.0); ({ const Value t284619 = add(add(({ const Value t284617 = ({ const Value t284615 = out10_114270; ({ const Value t284616[] = {Value((-1.0))}; invoke(t284615, NM(54), SITE(189059), t284616, uint32_t(1)); }); }); ({ const Value t284618[] = {Value(0.0), Value((-6.0))}; invoke(t284617, NM(232), SITE(189060), t284618, uint32_t(2)); }); }), x_114283), TX(2767)); put(out10_114270, Value(t284620), t284619); t284619; }); });
} else {
(void)({ const Value t284621 = out10_114270; ({ const Value t284622[] = {glue({TX(18396), x_114283, TX(2767)})}; invoke(t284621, NM(2), SITE(189062), t284622, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t284624 = ({ const Value t284623 = get(g_114276, NM(39), SITE(189063)); truthy(t284623) ? t284623 : lengthOf(l_114278, SITE(189064)); }); truthy(t284624) ? t284624 : get(g_114276, NM(789), SITE(189065)); }))) {
(void)({ const Value t284625 = out10_114270; ({ const Value t284626[] = {({ const Value t284627 = self; ({ const Value t284628[] = {g_114276, l_114278}; invoke(t284627, NM(113), SITE(189066), t284628, uint32_t(2)); }); })}; invoke(t284625, NM(2), SITE(189067), t284626, uint32_t(1)); }); });
}
}
return undefined;
}
// freshTune 179914
Value w22013(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114341 = c[0]; 
return made(SHAPE(2973), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_114341, NM(2413), SITE(189215))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t284795[] = {get(c2_114341, NM(1205), SITE(189216))}; call(G.tankOf_27, undefined, t284795, uint32_t(1)); }), NM(2511), SITE(189217)), ({ const Value t284796 = get(get(c2_114341, NM(1205), SITE(189218)), NM(1942), SITE(189219)); ({ const Value t284797[] = {Value(function(w22014, "", 0, {}, 2))}; invoke(t284796, NM(16), SITE(189220), t284797, uint32_t(1)); }); })});
}
// boxNow 180827
Value w22086(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6039, NM(1158), SITE(189834)), TX(39)) ? ({ const Value t285444 = get(G.S36_6039, NM(2434), SITE(189829)); truthy(t285444) ? t285444 : Value(Jmax(1.0, num(get(get(G.S36_6039, NM(2396), SITE(189830)), NM(113), SITE(189831))))); }) : get(get(G.S36_6039, NM(2396), SITE(189832)), NM(113), SITE(189833)));
}
// cols2 181613
Value w22227(const Call& c) { (void)c;     Value c2_114585 = restArgs(c, 0); 
return ({ const Value t286001 = ({ const Value t285999 = c2_114585; ({ const Value t286000[] = {Value(function(w22228, "", 1, {}, 2))}; invoke(t285999, NM(16), SITE(190358), t286000, uint32_t(1)); }); }); ({ const Value t286002[] = {TX(2)}; invoke(t286001, NM(17), SITE(190359), t286002, uint32_t(1)); }); });
}
// road 181852
Value w22333(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t286643(G.TOUR_4963); t286643.next();) { Value k_114752 = t286643.now();
if (!truthy(({ const Value t286644 = G.SKYSET_6310; ({ const Value t286645[] = {k_114752}; invoke(t286644, NM(306), SITE(190901), t286645, uint32_t(1)); }); }))) {
(void)({ const Value t286646 = G.tour_6330; ({ const Value t286647[] = {k_114752, element(G.TOUR_4963, k_114752)}; invoke(t286646, NM(477), SITE(190902), t286647, uint32_t(2)); }); });
}
}
(void)({ const Value t286648 = G.tour_6330; invoke(t286648, NM(399), SITE(190903), nullptr, uint32_t(0)); });
return undefined;
}
// gauges 182317
Value w22397(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_6039;
}
// function 182567
Value w22469(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6197, undefined, nullptr, uint32_t(0));
}
// nav 182599
Value w22495(const Call& c) { Globals& G = *now_; (void)c;     Value d_114865 = c[0]; 
Value c2_114866 = call(G.here2_6347, undefined, nullptr, uint32_t(0));
if (!truthy(c2_114866)) {
return ({ const Value t287331[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287331, uint32_t(1)); });
}
if ((equal(get(c2_114866, NM(120), SITE(191466)), TX(19213)) && (equal(d_114865, TX(13)) || equal(d_114865, TX(9))))) {
{
double st4_114868 = ({ const double t287332 = num(get(c2_114866, NM(424), SITE(191467))); truthy(t287332) ? t287332 : 1.0; });
(void)({ const double t287336 = ({ double t287335 = num(get(c2_114866, NM(527), SITE(191468))); (t287335 + ({ double t287334 = (equal(d_114865, TX(9)) ? 1.0 : (-1.0)); (t287334 * Jmax(st4_114868, (({ Value t287333 = get(c2_114866, NM(251), SITE(191469)); (num(t287333) - num(get(c2_114866, NM(252), SITE(191470)))); }) / 40.0))); })); }); set(c2_114866, NM(527), Value(t287336), SITE(191471)); t287336; });
(void)({ const Value t287337 = c2_114866; ({ const Value t287338[] = {({ const Value t287339[] = {TX(19180), made(SHAPE(2993), {Value(true)})}; construct(global(NM(4202), SITE(191472)), t287339, uint32_t(2)); })}; invoke(t287337, NM(2526), SITE(191473), t287338, uint32_t(1)); }); });
(void)({ const Value t287340 = c2_114866; ({ const Value t287341[] = {({ const Value t287342[] = {TX(19214), made(SHAPE(2993), {Value(true)})}; construct(global(NM(4202), SITE(191474)), t287342, uint32_t(2)); })}; invoke(t287340, NM(2526), SITE(191475), t287341, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t287355 = ({ const Value t287352 = ({ const Value t287351 = ({ const Value t287346 = ({ const bool t287345 = (equal(d_114865, TX(13)) || equal(d_114865, TX(9))); !t287345 ? Value(t287345) : ({ const Value t287343 = c2_114866; ({ const Value t287344[] = {TX(19208)}; invoke(t287343, NM(2429), SITE(191476), t287344, uint32_t(1)); }); }); }); !truthy(t287346) ? t287346 : Value(!truthy(G.openK_6248)); }); !truthy(t287351) ? t287351 : ({ Value t287348; t287348 = ({ const Value t287350 = ({ Value t287349 = G.OPT_6250; element(t287349, get(get(c2_114866, NM(80), SITE(191477)), NM(188), SITE(191478))); }); if (t287350.none()) goto L287347; get(t287350, NM(204), SITE(191479)); }); L287347: t287348; }); }); !truthy(t287352) ? t287352 : Value(equal(get(get(c2_114866, NM(80), SITE(191480)), NM(254), SITE(191481)), TX(239))); }); !truthy(t287355) ? t287355 : Value(!truthy(({ const Value t287353 = listed({TX(251), TX(18760)}); ({ const Value t287354[] = {get(get(c2_114866, NM(80), SITE(191482)), NM(188), SITE(191483))}; invoke(t287353, NM(306), SITE(191484), t287354, uint32_t(1)); }); }))); }))) {
{
Value k_114869 = get(get(c2_114866, NM(80), SITE(191485)), NM(188), SITE(191486)); Value q2_114870 = element(G.OPT_6250, k_114869); Value l_114871 = ({ const Value t287356[] = {k_114869}; call(G.stepsOf_6272, undefined, t287356, uint32_t(1)); }); Value t_114872 = element(l_114871, ({ Value t287359 = ({ const Value t287357 = l_114871; ({ const Value t287358[] = {Value(function(w22496, "", 1, {q2_114870}, 2))}; invoke(t287357, NM(471), SITE(191487), t287358, uint32_t(1)); }); }); add(t287359, Value((equal(d_114865, TX(9)) ? 1.0 : (-1.0)))); }));
if (!equal(t_114872, ({ 0.0; undefined; }))) {
(void)({ const Value t287360[] = {Value(function(w22497, "", 0, {k_114869, t_114872}, 2))}; call(G.keep3_6350, undefined, t287360, uint32_t(1)); });
}
return undefined;
}
}
Value n3_114867 = f5160(c2_114866, call(G.things20_6344, undefined, nullptr, uint32_t(0)), d_114865);
if (truthy(n3_114867)) {
(void)({ const Value t287361[] = {n3_114867}; call(G.point_6346, undefined, t287361, uint32_t(1)); });
} else {
(void)({ Value t287363; t287363 = ({ const Value t287366 = ({ const Value t287364 = call(G.room7_6343, undefined, nullptr, uint32_t(0)); ({ const Value t287365[] = {TX(4903)}; invoke(t287364, NM(2437), SITE(191488), t287365, uint32_t(1)); }); }); if (t287366.none()) goto L287362; ({ const Value t287367[] = {Value(0.0), Value((equal(d_114865, TX(2797)) ? 80.0 : (equal(d_114865, TX(361)) ? (-80.0) : 0.0)))}; invoke(t287366, NM(4163), SITE(191489), t287367, uint32_t(2)); }); }); L287362: t287363; });
}
return undefined;
}
// function 183502
Value w22529(const Call& c) { (void)c;     Value b_114932 = c[0]; 
return ({ const Value t287563 = Value(function(w22530, "", 0, {b_114932}, 2)); set(b_114932, NM(3656), t287563, SITE(191724)); t287563; });
}
// function 183605
Value w22544(const Call& c) { (void)c;     Value w_114943 = c[0]; 
Value f3_114944 = ({ const Value t287635[] = {TX(19242), glue({TX(19243), ({ const Value t287636[] = {add(add(TX(19244), w_114943), TX(19245)), TX(13516)}; construct(global(NM(3354), SITE(191789)), t287636, uint32_t(2)); }), TX(22)}), made(SHAPE(2997), {w_114943})}; construct(global(NM(4207), SITE(191790)), t287635, uint32_t(3)); });
(void)({ const Value t287637 = get(global(NM(4206), SITE(191791)), NM(4116), SITE(191792)); ({ const Value t287638[] = {f3_114944}; invoke(t287637, NM(241), SITE(191793), t287638, uint32_t(1)); }); });
return ({ const Value t287639 = f3_114944; invoke(t287639, NM(738), SITE(191794), nullptr, uint32_t(0)); });
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w19, "roadshape.js:67 function"},
{(const void*)w91, "leafwork.js:17 function"},
{(const void*)f94, "leafwork.js:18 h4"},
{(const void*)w101, "leafwork.js:35 function"},
{(const void*)w147, "germanykit.js:12 lines"},
{(const void*)w166, "germanykit.js:33 smoke"},
{(const void*)f206, "germanyview.js:105 dyke"},
{(const void*)f227, "germanchurches.js:49 by3"},
{(const void*)w288, "window.js:22 function"},
{(const void*)w358, "road.js:139 function"},
{(const void*)f436, "road.js:173 find2"}, {(const void*)w436, "road.js:173 find2"},
{(const void*)f498, "loads.js:42 n3"},
{(const void*)w585, "carart.js:1234 function"},
{(const void*)w643, "carart.js:1375 function"},
{(const void*)w674, "carart.js:1440 function"},
{(const void*)f721, "roadcars.js:119 box10"},
{(const void*)f773, "figure.js:156 alone"},
{(const void*)w1016, "stationroom.js:79 function"},
{(const void*)f1098, "restplace.js:21 restBack"}, {(const void*)w1098, "restplace.js:21 restBack"},
{(const void*)w1115, "restplace.js:41 function"},
{(const void*)g1210, "stationlocal.js:81 function"}, {(const void*)w1210, "stationlocal.js:81 function"},
{(const void*)w1324, "stationlocal.js:151 function"},
{(const void*)g1370, "stationwild.js:19 function"}, {(const void*)w1370, "stationwild.js:19 function"},
{(const void*)w1422, "stationwild.js:39 function"},
{(const void*)w1493, "stationwild.js:64 function"},
{(const void*)g1510, "stationrest.js:45 function"}, {(const void*)w1510, "stationrest.js:45 function"},
{(const void*)w1641, "stationplays.js:42 function"},
{(const void*)w1657, "stationmoon.js:16 function"},
{(const void*)w1791, "cloudpaint.js:13 function"},
{(const void*)w1858, "weatherview.js:22 function"},
{(const void*)w1893, "roadcut.js:19 function"},
{(const void*)f1973, "roadpaint.js:62 strong"},
{(const void*)f2013, "roadpaint.js:86 in2"},
{(const void*)f2114, "roadview.js:375 h5"}, {(const void*)w2114, "roadview.js:375 h5"},
{(const void*)f2184, "roadview.js:491 body3"},
{(const void*)f2251, "roadview.js:594 dim22"},
{(const void*)f2280, "roadview.js:677 at15"},
{(const void*)w2290, "roadview.js:687 function"},
{(const void*)f2293, "roadview.js:690 cutOf"},
{(const void*)f2379, "roadview.js:203 isSea"},
{(const void*)w2428, "roadview.js:304 function"},
{(const void*)w2467, "roadview.js:771 function"},
{(const void*)f2546, "nevadaview.js:63 rigTrailer"}, {(const void*)w2546, "nevadaview.js:63 rigTrailer"},
{(const void*)f2560, "nevadaview.js:103 low_"},
{(const void*)f2568, "nevadaview.js:116 ok2"},
{(const void*)f2577, "nevadaview.js:130 wash2"},
{(const void*)w2593, "nevadaview.js:315 function"},
{(const void*)f2640, "nevadaland.js:90 Yb"},
{(const void*)f2767, "africalittles.js:104 weaver"},
{(const void*)w2805, "africaview.js:134 function"},
{(const void*)f2826, "stalls.js:45 hung2"},
{(const void*)f2872, "asiaview.js:123 isTea"},
{(const void*)w2946, "asiaplaces.js:59 function"},
{(const void*)f3042, "floridaview.js:76 coastline"},
{(const void*)f3097, "floridaplaces.js:54 blackwater"},
{(const void*)w3470, "dreamview.js:18 function"},
{(const void*)w3564, "japantokyo.js:15 function"},
{(const void*)w3578, "japantokyo.js:58 function"},
{(const void*)f3644, "japantokyo.js:174 wall5"}, {(const void*)w3644, "japantokyo.js:174 wall5"},
{(const void*)f3799, "coarse.js:12 plot2"},
{(const void*)w3924, "earth.js:47 function"},
{(const void*)w3956, "earth.js:77 function"},
{(const void*)w4013, "roofs.js:83 function"},
{(const void*)f4078, "borewall.js:7 lit7"},
{(const void*)f4134, "sites.js:298 digits"},
{(const void*)w4142, "sites.js:313 function"},
{(const void*)f4164, "sites.js:335 ww"},
{(const void*)w4266, "form3.js:35 function"},
{(const void*)w4314, "form3.js:145 function"},
{(const void*)w4358, "form3.js:134 function"},
{(const void*)f4449, "houses.js:47 ring7"},
{(const void*)w4572, "meet.js:122 function"},
{(const void*)w4715, "solid.js:10 function"},
{(const void*)w4720, "solid.js:12 function"},
{(const void*)w4733, "solid.js:23 function"},
{(const void*)w4862, "solid.js:124 function"},
{(const void*)w4894, "solid.js:152 function"},
{(const void*)w4917, "traffic.js:49 rear"},
{(const void*)w4986, "rows.js:9 function"},
{(const void*)w5085, "crash.js:137 function"},
{(const void*)w5174, "builder.js:31 function"},
{(const void*)f5231, "builder.js:18 hands2"},
{(const void*)w5614, "shoprudy.js:33 function"},
{(const void*)w5724, "shopollie.js:58 function"},
{(const void*)w5735, "shopollie.js:66 function"},
{(const void*)w5823, "shopdrive.js:42 function"},
{(const void*)w5890, "shophome.js:68 function"},
{(const void*)w5926, "shopshed.js:121 at"},
{(const void*)w5947, "shopshed.js:138 function"},
{(const void*)w5954, "shopshed.js:145 function"},
{(const void*)f6096, "shoppaint.js:25 paint3"},
{(const void*)w6178, "shopacts.js:91 function"},
{(const void*)w6232, "shopvoice.js:30 function"},
{(const void*)f6249, "shopdeal.js:63 round13"},
{(const void*)w6284, "shopbig.js:12 function"},
{(const void*)f6380, "main.js:77 keepWear"}, {(const void*)w6380, "main.js:77 keepWear"},
{(const void*)f6422, "main.js:502 buttons"},
{(const void*)w6537, "draw.js:117 constructor"},
{(const void*)w6561, "draw.js:187 suits"},
{(const void*)w6609, "draw.js:248 sort"},
{(const void*)f6618, "draw.js:261 speed"},
{(const void*)w6668, "draw.js:354 function"},
{(const void*)w6706, "dials2.js:53 back"},
{(const void*)w6720, "dials2.js:82 back"},
{(const void*)w6783, "dials2.js:264 live"},
{(const void*)w6857, "dials2.js:432 back"},
{(const void*)w7066, "dials.js:390 q2"},
{(const void*)f7179, "dials.js:604 lamp8"},
{(const void*)w7342, "report.js:24 event"},
{(const void*)w7384, "ready.js:30 step"},
{(const void*)w7447, "shelter.js:8 warm"},
{(const void*)w7590, "water.js:57 function"},
{(const void*)w7593, "water.js:64 function"},
{(const void*)w7682, "germanchurches.js:36 draw"},
{(const void*)w7799, "pumproofs.js:63 function"},
{(const void*)f7896, "alpsview.js:63 wood4"},
{(const void*)w7897, "alpsview.js:63 function"},
{(const void*)w7962, "alpsview.js:158 market"},
{(const void*)w7977, "window.js:6 kindOf2"},
{(const void*)w8133, "germanyland.js:144 firstOld"},
{(const void*)w8142, "germanyland.js:170 wet2"},
{(const void*)w8143, "germanyland.js:170 inPit"},
{(const void*)w8209, "germanylittles.js:61 ropes"},
{(const void*)w8296, "roadlean.js:34 walk"},
{(const void*)w8324, "loads.js:33 function"},
{(const void*)w8444, "carart.js:1335 function"},
{(const void*)w8449, "carart.js:1336 function"},
{(const void*)w8467, "roadfine.js:6 line2"},
{(const void*)w8494, "roadcars.js:81 box"},
{(const void*)w8527, "roadhorn.js:65 horn"},
{(const void*)w8533, "roadhorn.js:68 function"},
{(const void*)w8614, "roadclose.js:54 oncoming"},
{(const void*)w8711, "roadhand.js:52 function"},
{(const void*)w8714, "roadhand.js:64 do"},
{(const void*)f8767, "traffic.js:32 near13"}, {(const void*)w8767, "traffic.js:32 near13"},
{(const void*)w8789, "traffic.js:83 comes"},
{(const void*)w8897, "figure.js:75 aim"},
{(const void*)w8947, "figure.js:126 gun"},
{(const void*)w8950, "figure.js:129 overone"},
{(const void*)w9036, "roadside.js:46 cell"},
{(const void*)w9104, "stationroom.js:20 constructor"},
{(const void*)f9229, "roadstop.js:158 try_"},
{(const void*)g9390, "stationplays.js:115 function"}, {(const void*)w9390, "stationplays.js:115 function"},
{(const void*)w9437, "stationlife.js:50 look"},
{(const void*)w9469, "stationlife.js:102 function"},
{(const void*)w9505, "stationlife.js:143 home"},
{(const void*)w9565, "stationlife.js:210 function"},
{(const void*)w9596, "stationlife.js:248 disc"},
{(const void*)w9618, "stationlife.js:262 lounger"},
{(const void*)w9775, "shopthings.js:1 mug"},
{(const void*)w9881, "roadage.js:149 dirt2"},
{(const void*)w9920, "cloudpaint.js:27 join"},
{(const void*)w9937, "cloudpaint.js:127 function"},
{(const void*)w9948, "cloudpaint.js:155 frac"},
{(const void*)w10009, "weather.js:58 constructor"},
{(const void*)w10241, "shopthings.js:48 caliper"},
{(const void*)w10300, "shopthings.js:130 head2"},
{(const void*)w10447, "light.js:157 limitMag"},
{(const void*)w10499, "roadview.js:124 scale"},
{(const void*)w10531, "roadview.js:163 spotOf"},
{(const void*)w10536, "roadview.js:173 liveOf"},
{(const void*)w10584, "alpssights.js:65 function"},
{(const void*)w10622, "alpsvillage.js:13 function"},
{(const void*)w10744, "alpsregions.js:53 function"},
{(const void*)w10797, "alpslittles.js:85 skirack"},
{(const void*)w10840, "nevadaview.js:13 area"},
{(const void*)w10930, "nevadaview.js:252 rider4"},
{(const void*)w10984, "nevadaview.js:341 sweptShop"},
{(const void*)w10989, "nevadaview.js:345 shop"},
{(const void*)w11110, "nevadathird.js:4 warm9"},
{(const void*)w11150, "nevadasights.js:36 rockpile"},
{(const void*)w11307, "nevadalittles.js:50 ropeteam"},
{(const void*)w11330, "nevadalittles.js:82 newlyweds"},
{(const void*)w11359, "nevadalittles.js:116 aspencarving"},
{(const void*)w11412, "nevadalittles.js:176 beehives"},
{(const void*)w11433, "nevadacity.js:12 word2"},
{(const void*)w11560, "africaplants.js:32 mopane"},
{(const void*)w11603, "africalittles.js:36 warthogs"},
{(const void*)w11658, "africalittles.js:73 fireside"},
{(const void*)w11661, "africalittles.js:76 footballkids"},
{(const void*)w11675, "africalittles.js:89 bigfive"},
{(const void*)w11791, "stalls.js:14 function"},
{(const void*)w11877, "africamarket.js:58 function"},
{(const void*)w12101, "asiaplaces.js:155 pearlfarm"},
{(const void*)w12177, "asiaplaces.js:243 palmlorry"},
{(const void*)w12200, "africaplaces.js:17 ridge4"},
{(const void*)w12241, "africaplaces.js:146 function"},
{(const void*)w12294, "africaplaces.js:211 honeystand"},
{(const void*)w12353, "africa.js:77 dry"},
{(const void*)w12451, "asiabazaar.js:80 regions7"},
{(const void*)w12476, "asia.js:33 mm"},
{(const void*)w12496, "asia.js:94 species"},
{(const void*)w12528, "floridaview.js:29 seaoats"},
{(const void*)w12540, "floridaview.js:31 seaoats"},
{(const void*)w12584, "floridaview.js:178 function"},
{(const void*)w12724, "floridaplaces.js:38 pool3"},
{(const void*)w12841, "floridaplaces.js:245 function"},
{(const void*)w12902, "floridacity.js:26 fair2"},
{(const void*)w12989, "moonlock.js:21 locksNear"},
{(const void*)w13000, "moonlock.js:37 reach5"},
{(const void*)w13110, "moontown.js:53 line"},
{(const void*)w13458, "japankit.js:7 hourOf"},
{(const void*)w13461, "japankit.js:10 function"},
{(const void*)w13495, "japankit.js:51 function"},
{(const void*)w13532, "japankit.js:105 function"},
{(const void*)w13549, "japantokyo.js:5 turnOf"},
{(const void*)w13557, "japantokyo.js:21 flank2"},
{(const void*)w13674, "japanplaces.js:60 rockpair"},
{(const void*)w13700, "japanplaces.js:83 gassho"},
{(const void*)w13730, "japanlittles.js:26 step3"},
{(const void*)w13790, "japanlittles.js:91 function"},
{(const void*)w13819, "japanlittles.js:122 tetrapods"},
{(const void*)w13926, "track.js:7 constructor"},
{(const void*)w13964, "stamps.js:24 function"},
{(const void*)f14064, "roofs.js:41 e"},
{(const void*)f14081, "roofs.js:68 back5"},
{(const void*)f14085, "roofs.js:72 g"},
{(const void*)w14108, "steam.js:4 function"},
{(const void*)w14256, "sites.js:122 function"},
{(const void*)w14314, "sites.js:214 h4"},
{(const void*)w14321, "sites.js:228 function"},
{(const void*)w14359, "canyon.js:13 function"},
{(const void*)w14371, "stop.js:16 function"},
{(const void*)w14467, "moon.js:68 bore"},
{(const void*)w14495, "moon.js:91 function"},
{(const void*)w14644, "moon.js:180 darkAt"},
{(const void*)w14742, "houses.js:8 function"},
{(const void*)w14813, "meet.js:14 near11"},
{(const void*)w14857, "scene.js:39 function"},
{(const void*)w14871, "scene.js:53 function"},
{(const void*)w14874, "scene.js:57 zOf"},
{(const void*)w14908, "scene.js:126 lineAt"},
{(const void*)w14915, "scene.js:140 at15"},
{(const void*)w14936, "scene.js:177 piece"},
{(const void*)w14999, "scene.js:220 function"},
{(const void*)w15047, "scene.js:271 function"},
{(const void*)w15129, "scene.js:362 function"},
{(const void*)f15173, "scene.js:436 lat2"},
{(const void*)w15203, "sky.js:30 size"},
{(const void*)w15205, "sky.js:37 tend"},
{(const void*)w15325, "traffic.js:114 beam"},
{(const void*)w15326, "traffic.js:123 lid"},
{(const void*)w15419, "traffic.js:287 face"},
{(const void*)w15819, "young.js:532 draw"},
{(const void*)w15859, "street.js:16 mirror7"},
{(const void*)w15886, "street.js:286 front"},
{(const void*)w15906, "street.js:464 dash"},
{(const void*)w15915, "street.js:532 dash"},
{(const void*)w15922, "icons.js:5 sec3"},
{(const void*)w15981, "icons.js:543 front"},
{(const void*)w16035, "cars3.js:238 front"},
{(const void*)w16113, "groupc.js:13 function"},
{(const void*)w16184, "hoods.js:82 draw"},
{(const void*)w16191, "hoods.js:87 function"},
{(const void*)w16230, "out.js:18 quad"},
{(const void*)w16285, "maker.js:10 gone"},
{(const void*)w16317, "mirror.js:21 function"},
{(const void*)w16337, "rules.js:45 footOf"},
{(const void*)w16345, "ride.js:1 warm"},
{(const void*)w16374, "moonview.js:18 function"},
{(const void*)w16430, "yard.js:29 ours"},
{(const void*)w16487, "others.js:60 glow"},
{(const void*)w16506, "fall.js:39 draw"},
{(const void*)w16516, "rear.js:33 lay2"},
{(const void*)w16530, "hall.js:10 function"},
{(const void*)w16555, "view.js:29 look"},
{(const void*)w16701, "young.js:33 door"},
{(const void*)w16715, "street.js:41 door"},
{(const void*)w16721, "eight.js:8 function"},
{(const void*)f16735, "eight.js:76 tube7"},
{(const void*)w16851, "crash.js:1 bag"},
{(const void*)w17016, "scene.js:605 function"},
{(const void*)w17137, "strip.js:4 speaks"},
{(const void*)f17181, "strip.js:100 dot3"},
{(const void*)w17209, "profile.js:4 pre"},
{(const void*)w17217, "profile.js:11 function"},
{(const void*)w17432, "surroundlife.js:30 function"},
{(const void*)w17476, "surroundlife.js:76 function"},
{(const void*)w17509, "surroundlife.js:111 function"},
{(const void*)w17622, "surroundlife.js:210 function"},
{(const void*)w17879, "station.js:67 takes"},
{(const void*)w18043, "announcer.js:70 function"},
{(const void*)w18075, "announcer.js:98 function"},
{(const void*)w18229, "venue.js:92 tar"},
{(const void*)w18232, "venue.js:99 floor"},
{(const void*)f18260, "venue.js:126 q2"},
{(const void*)w18276, "venue.js:151 function"},
{(const void*)w18349, "roadfeel.js:11 say6"},
{(const void*)w18390, "tour.js:71 outside"},
{(const void*)w18444, "tour.js:207 lay3"},
{(const void*)w18513, "hello.js:19 arrow"},
{(const void*)w18808, "story.js:347 then"},
{(const void*)w18823, "story.js:368 ask"},
{(const void*)w18842, "story.js:404 log"},
{(const void*)w18880, "story.js:479 function"},
{(const void*)w18893, "story.js:505 open8"},
{(const void*)w18948, "career.js:119 faultOf"},
{(const void*)w18975, "career.js:211 coatOf"},
{(const void*)w18982, "career.js:231 setting"},
{(const void*)w19093, "career.js:485 function"},
{(const void*)w19203, "career.js:562 sell"},
{(const void*)w19242, "career.js:602 function"},
{(const void*)w19247, "career.js:611 function"},
{(const void*)w19298, "career.js:687 foeOf"},
{(const void*)w19343, "career.js:949 ran2"},
{(const void*)w19352, "career.js:959 asLeft"},
{(const void*)w19406, "career.js:1007 function"},
{(const void*)w19449, "career.js:1029 function"},
{(const void*)w19525, "careerrun.js:42 leave"},
{(const void*)w19694, "shopway.js:28 longest"},
{(const void*)w19761, "shopollie.js:41 cat2"},
{(const void*)w19829, "shopollie.js:136 raised2"},
{(const void*)w19869, "shopollie.js:183 function"},
{(const void*)w19983, "shophome.js:8 function"},
{(const void*)w20010, "shophome.js:38 overall"},
{(const void*)w20142, "shopshed.js:52 function"},
{(const void*)w20151, "shopshed.js:57 function"},
{(const void*)w20160, "shopshed.js:67 still"},
{(const void*)w20167, "shopshed.js:80 key"},
{(const void*)w20224, "shopshed.js:160 dropped"},
{(const void*)w20284, "shoplife.js:4 on9"},
{(const void*)w20306, "shoplife.js:23 function"},
{(const void*)w20317, "shoplife.js:27 function"},
{(const void*)w20326, "shoplife.js:29 function"},
{(const void*)w20403, "shoplife.js:56 function"},
{(const void*)w20421, "shopvoice.js:32 constructor"},
{(const void*)w20576, "shop.js:105 idler"},
{(const void*)w20687, "shopdeal.js:83 function"},
{(const void*)w20725, "shopbig.js:67 title"},
{(const void*)w20913, "firstevening.js:131 function"},
{(const void*)w20983, "tin.js:16 function"},
{(const void*)w20984, "tin.js:16 function"},
{(const void*)w21026, "tin.js:103 block"},
{(const void*)w21148, "weekcard.js:98 live"},
{(const void*)w21216, "weekcard.js:144 live"},
{(const void*)w21320, "storynear.js:100 palm5"},
{(const void*)w21420, "storyart.js:96 kiosk"},
{(const void*)w21510, "storyart.js:138 back"},
{(const void*)w21574, "storyart.js:180 back"},
{(const void*)w21683, "storyart.js:216 function"},
{(const void*)w21830, "careerview.js:107 function"},
{(const void*)w21845, "careerview.js:137 purse"},
{(const void*)w21978, "careerview.js:267 function"},
{(const void*)w22013, "main.js:42 freshTune"},
{(const void*)w22086, "main.js:249 boxNow"},
{(const void*)w22227, "main.js:371 cols2"},
{(const void*)w22333, "main.js:449 road"},
{(const void*)w22397, "main.js:515 gauges"},
{(const void*)w22469, "main.js:552 function"},
{(const void*)w22495, "main.js:555 nav"},
{(const void*)w22529, "main.js:724 function"},
{(const void*)w22544, "makerwork.js:6 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
