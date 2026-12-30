#include "game.hpp"
// quick 596
Value f6(Value x_7046, Value t_7047, double v_7048, Value unit3_7049, Value l_7050, double y_7051, Value hot3_7052) { Globals& G = *now_; 
(void)({ const double t57 = 8.0; set(G.EYE_75, NM(30), Value(t57), SITE(49)); t57; });
Value soft9_7053 = call(G.pastel_76, undefined, nullptr, uint32_t(0));
(void)({ const Value t58 = x_7046; invoke(t58, NM(31), SITE(50), nullptr, uint32_t(0)); });
(void)({ const Value t59 = (less(get(G.EYE_75, NM(32), SITE(51)), Value(0.5), 1) ? TX(14) : TX(15)); set(x_7046, NM(33), t59, SITE(52)); t59; });
(void)({ const double t60 = 6.0; set(x_7046, NM(34), Value(t60), SITE(53)); t60; });
(void)({ Value t62 = (equal(get(t_7047, NM(35), SITE(56)), Value((-1.0))) ? TX(16) : (!truthy(get(t_7047, NM(35), SITE(55))) ? TX(17) : get(t_7047, NM(35), SITE(54)))); Value t63 = add(l_7050, Value(9.0)); Value t64 = ({ const Value t61[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t61, uint32_t(2)); }); f4(x_7046, t62, t63, Value(y_7051), t64, (truthy(hot3_7052) ? get(G.C_30, NM(36), SITE(57)) : soft9_7053), TX(11)); });
(void)({ Value t66 = add(l_7050, Value(86.0)); Value t67 = ({ const Value t65[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t65, uint32_t(2)); }); f4(x_7046, Value(v_7048), t66, Value(y_7051), t67, get(G.C_30, NM(37), SITE(58)), undefined); });
(void)({ const Value t69 = ({ const Value t68[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t68, uint32_t(2)); }); set(x_7046, NM(24), t69, SITE(59)); t69; });
(void)({ const Value t70 = soft9_7053; set(x_7046, NM(25), t70, SITE(60)); t70; });
(void)({ const Value t71 = TX(12); set(x_7046, NM(28), t71, SITE(61)); t71; });
(void)({ const Value t72 = x_7046; ({ const Value t73[] = {unit3_7049, add(l_7050, Value(90.0)), Value(y_7051)}; invoke(t72, NM(29), SITE(62), t73, uint32_t(3)); }); });
(void)({ const Value t74 = x_7046; invoke(t74, NM(38), SITE(63), nullptr, uint32_t(0)); });
return undefined;
}
// lightAt 8626
Value f23(Value i_7168, Value t_7169, Value land_7170) { 
Value C5_7171 = get(i_7168, NM(69), SITE(146)); double u_7172 = Jmod(num(add(Value(Jmod((num(t_7169) - num(get(i_7168, NM(70), SITE(147)))), num(C5_7171))), C5_7171)), num(C5_7171)); double g_7173 = (num(C5_7171) * num(get(i_7168, NM(71), SITE(148)))); double both_7174 = (truthy(({ const Value t232 = ({ Value t223; t223 = ({ const Value t225 = ({ const Value t224 = land_7170; if (t224.none()) goto L222; get(t224, NM(72), SITE(149)); }); if (t225.none()) goto L222; get(t225, NM(73), SITE(150)); }); L222: t223; }); !t232.none() ? t232 : Value((equal(({ Value t227; t227 = ({ const Value t228 = land_7170; if (t228.none()) goto L226; get(t228, NM(49), SITE(151)); }); L226: t227; }), TX(35)) || equal(({ Value t230; t230 = ({ const Value t231 = land_7170; if (t231.none()) goto L229; get(t231, NM(49), SITE(152)); }); L229: t230; }), TX(42)))); })) ? 1.0 : 0.0);
return ((u_7172 < g_7173) ? listed({TX(43), Value((g_7173 - u_7172))}) : ((u_7172 < (g_7173 + 3.0)) ? listed({TX(44), Value(((g_7173 + 3.0) - u_7172))}) : ((u_7172 < (num(C5_7171) - both_7174)) ? listed({TX(45), Value(((num(C5_7171) - both_7174) - u_7172))}) : listed({TX(46), Value((num(C5_7171) - u_7172))}))));
}
// bezierCurveTo 10326
Value w114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7851 = c[0]; Value b_7852 = c[1]; Value d_7853 = c[2]; Value e_7854 = c[3]; Value x_7855 = c[4]; Value y_7856 = c[5]; 
Value o_7857 = ({ Value t1102; t1102 = ({ const Value t1103 = cur_7797->v; if (t1103.none()) goto L1101; element(t1103, (num(lengthOf(cur_7797->v, SITE(741))) - 1.0)); }); L1101: t1102; });
if (truthy(o_7857)) {
{
Value m3_7858 = f104(self, a2_7851, b_7852, M7_7795); Value q2_7859 = f104(self, d_7853, e_7854, M7_7795); Value z_7860 = f104(self, x_7855, y_7856, M7_7795);
if (({ Value t1104 = lengthOf(cur_7797->v, SITE(742)); less(t1104, Value(G.MOST3_381), 0); })) {
for (Walk t1105(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1105.next();) { Value t_7861 = t1105.now();
(void)({ const Value t1106 = cur_7797->v; ({ const Value t1107[] = {({ const Value t1108 = listed({Value(0.0), Value(1.0)}); ({ const Value t1109[] = {Value(function(w115, "", 1, {t_7861, o_7857, m3_7858, q2_7859, z_7860}, 2))}; invoke(t1108, NM(16), SITE(743), t1109, uint32_t(1)); }); })}; invoke(t1106, NM(2), SITE(744), t1107, uint32_t(1)); }); });
}
} else {
(void)({ const double t1110 = 1.0; set(cur_7797->v, NM(218), Value(t1110), SITE(745)); t1110; });
}
(void)({ const double t1111 = 1.0; set(cur_7797->v, NM(15), Value(t1111), SITE(746)); t1111; });
}
} else {
(void)f105(self, x_7855, y_7856, Value(1.0), cur_7797, subs_7796, M7_7795);
}
(void)({ const Value t1112 = get(own8_7794, NM(213), SITE(747)); ({ const Value t1113[] = {self, a2_7851, b_7852, d_7853, e_7854, x_7855, y_7856}; invoke(t1112, NM(226), SITE(748), t1113, uint32_t(7)); }); });
return undefined;
}
// flood 10500
Value w141(const Call& c) { (void)c;   const Value L3_7924 = c.fn->held_()[0]; Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7921 = c.fn->held_()[2]; const Value Y_7933 = c.fn->held_()[3]; const Value css12_7922 = c.fn->held_()[4]; const double y_7929 = num(c.fn->held_()[5]); const double m3_7926 = num(c.fn->held_()[6]);  Value l_7989 = c[0]; Value t1255 = c[1]; if (t1255.undef()) t1255 = Value(0.4); Value a2_7990 = t1255; Value t1256 = c[2]; if (t1256.undef()) t1256 = Value(0.0); Value p_7991 = t1256; 
double v_7992 = (num(({ const Value t1257 = L3_7924; ({ const Value t1258[] = {p_7991}; invoke(t1257, NM(264), SITE(833), t1258, uint32_t(1)); }); })) * num(a2_7990));
if ((v_7992 < 0.01)) {
return undefined;
}
(void)({ const Value t1259 = P14_7939->v; ({ const Value t1260[] = {l_7989}; invoke(t1259, NM(244), SITE(834), t1260, uint32_t(1)); }); });
double a0_7993 = 1000000000.0; double a1_7994 = (-1000000000.0);
for (Walk t1261(l_7989); t1261.next();) { const Value t1262 = listOf(t1261.now()); Value b_7996 = element(t1262, 1.0);
{
(void)(a0_7993 = Jmin(a0_7993, num(b_7996)));
(void)(a1_7994 = Jmax(a1_7994, num(b_7996)));
}
}
Value G16_7995 = ({ const Value t1263 = c2_7921; ({ const Value t1264[] = {Value(0.0), Value(f128(Value(a0_7993), y_7929, m3_7926)), Value(0.0), Value(f128(Value(a1_7994), y_7929, m3_7926))}; invoke(t1263, NM(265), SITE(835), t1264, uint32_t(4)); }); });
(void)({ const Value t1265 = G16_7995; ({ const Value t1266[] = {Value(0.0), ({ const Value t1267[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7992)))}; call(css12_7922, undefined, t1267, uint32_t(2)); })}; invoke(t1265, NM(43), SITE(836), t1266, uint32_t(2)); }); });
(void)({ const Value t1268 = G16_7995; ({ const Value t1269[] = {Value(0.45), ({ const Value t1270[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7992))}; call(css12_7922, undefined, t1270, uint32_t(2)); })}; invoke(t1268, NM(43), SITE(837), t1269, uint32_t(2)); }); });
(void)({ const Value t1271 = G16_7995; ({ const Value t1272[] = {Value(1.0), ({ const Value t1273[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_7922, undefined, t1273, uint32_t(2)); })}; invoke(t1271, NM(43), SITE(838), t1272, uint32_t(2)); }); });
(void)({ const Value t1274 = G16_7995; set(c2_7921, NM(25), t1274, SITE(839)); t1274; });
(void)({ const Value t1275 = c2_7921; invoke(t1275, NM(161), SITE(840), nullptr, uint32_t(0)); });
return undefined;
}
// text 10667
Value w156(const Call& c) { (void)c;   const double m3_7926 = num(c.fn->held_()[0]); const Value c2_7921 = c.fn->held_()[1]; const Value K_7918 = c.fn->held_()[2]; const Value css12_7922 = c.fn->held_()[3]; const Value mixc16_7923 = c.fn->held_()[4]; const Value L3_7924 = c.fn->held_()[5]; const Value X_7932 = c.fn->held_()[6]; const Value Y_7933 = c.fn->held_()[7]; const Value x_7928 = c.fn->held_()[8]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7927 = c.fn->held_()[10]; const double y_7929 = num(c.fn->held_()[11]);  Value t_8130 = c[0]; Value a2_8131 = c[1]; Value b_8132 = c[2]; Value size2_8133 = c[3]; Value t1529 = c[4]; if (t1529.undef()) t1529 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8134 = t1529; Value t1530 = c[5]; if (t1530.undef()) t1530 = TX(11); Value align_8135 = t1530; Value t1531 = c[6]; if (t1531.undef()) t1531 = Value(1.0); Value al_8136 = t1531; 
double px3_8137 = (num(size2_8133) * m3_7926);
if ((px3_8137 < 5.0)) {
return undefined;
}
(void)({ const Value t1532 = c2_7921; invoke(t1532, NM(31), SITE(958), nullptr, uint32_t(0)); });
(void)({ const Value t1535 = ({ const Value t1533 = K_7918; ({ const Value t1534[] = {Value(px3_8137), Value(700.0)}; invoke(t1533, NM(283), SITE(959), t1534, uint32_t(2)); }); }); set(c2_7921, NM(24), t1535, SITE(960)); t1535; });
(void)({ const Value t1536 = align_8135; set(c2_7921, NM(28), t1536, SITE(961)); t1536; });
(void)({ const Value t1539 = ({ const Value t1537[] = {({ const Value t1538[] = {q2_8134, get(L3_7924, NM(78), SITE(962)), Value((0.25 * num(get(L3_7924, NM(203), SITE(963)))))}; call(mixc16_7923, undefined, t1538, uint32_t(3)); }), al_8136}; call(css12_7922, undefined, t1537, uint32_t(2)); }); set(c2_7921, NM(25), t1539, SITE(964)); t1539; });
(void)({ const Value t1540 = c2_7921; ({ const Value t1541[] = {t_8130, f127(a2_8131, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8132, y_7929, m3_7926))}; invoke(t1540, NM(29), SITE(965), t1541, uint32_t(3)); }); });
(void)({ const Value t1542 = c2_7921; invoke(t1542, NM(38), SITE(966), nullptr, uint32_t(0)); });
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
// function 12694
Value w222(const Call& c) { (void)c;     Value q2_8778 = c[0]; 
return Value(less(element(q2_8778, 1.0), Value(10.0), 0));
}
// done2 13393
Value f241(Value f3_8934, Value c2_8913, Value wall4_8920, Value fl_8919, Value css12_8914) { 
(void)({ const Value t3210 = c2_8913; invoke(t3210, NM(164), SITE(2045), nullptr, uint32_t(0)); });
(void)({ const Value t3211 = f3_8934; set(c2_8913, NM(25), t3211, SITE(2046)); t3211; });
(void)({ const Value t3212 = c2_8913; invoke(t3212, NM(161), SITE(2047), nullptr, uint32_t(0)); });
if ((equal(f3_8934, wall4_8920) && less(fl_8919, Value(0.01), 1))) {
{
(void)({ const Value t3214 = ({ const Value t3213[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8919)))}; call(css12_8914, undefined, t3213, uint32_t(2)); }); set(c2_8913, NM(25), t3214, SITE(2048)); t3214; });
(void)({ const Value t3215 = c2_8913; invoke(t3215, NM(161), SITE(2049), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3216 = c2_8913; invoke(t3216, NM(163), SITE(2050), nullptr, uint32_t(0)); });
return undefined;
}
// profile2 19638
Value f440(Value a2_10034, Value b_10035, Value n3_10036, Value height_9468, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value l_10037 = ({ const Value t5314[] = {add(n3_10036, Value(1.0))}; construct(global(NM(510), SITE(3412)), t5314, uint32_t(1)); });
{ double i_10038 = 0.0;
for (; less(Value(i_10038), n3_10036, 2); (i_10038 = (i_10038 + 1.0))) {
(void)({ double t5318 = i_10038; ({ const Value t5317 = f407(add(a2_10034, Value((({ double t5316 = (num(b_10035) - num(a2_10034)); (t5316 * i_10038); }) / num(n3_10036)))), find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); put(l_10037, Value(t5318), t5317); t5317; }); });
} }
return l_10037;
}
Value w440(const Call& c) { (void)c; const Value height_9468 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f440(c[0], c[1], c[2], height_9468, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// glasses 19858
Value f458(Value c2_10181, Value q2_10182, Value T4_10183, Value o_10184) { Globals& G = *now_; 
if (!truthy(({ const Value t5508[] = {q2_10182}; call(G.glazed_703, undefined, t5508, uint32_t(1)); }))) {
return undefined;
}
const Value t5510 = listOf(({ const Value t5509 = get(q2_10182, NM(257), SITE(3528)); truthy(t5509) ? t5509 : listed({Value(0.0), Value(0.0)}); })); Value x_10185 = element(t5510, 0.0); Value y_10186 = element(t5510, 1.0); const Value t5512 = listOf(({ const Value t5511 = get(q2_10182, NM(534), SITE(3529)); truthy(t5511) ? t5511 : listed({Value(0.0), Value(0.0)}); })); Value a2_10187 = element(t5512, 0.0); Value b_10188 = element(t5512, 1.0); bool old3_10189 = less(get(q2_10182, NM(428), SITE(3530)), Value(2.2), 1); Value e_10190 = ({ const Value t5513[] = {Value(0.3), Value(((num(get(q2_10182, NM(532), SITE(3531))) - num(x_10185)) + 0.01))}; call(G.min_686, undefined, t5513, uint32_t(2)); });
(void)({ const Value t5514 = c2_10181; invoke(t5514, NM(31), SITE(3532), nullptr, uint32_t(0)); });
(void)({ const Value t5515 = c2_10181; ({ const Value t5516[] = {get(q2_10182, NM(96), SITE(3533))}; invoke(t5515, NM(290), SITE(3534), t5516, uint32_t(1)); }); });
if (truthy(get(q2_10182, NM(257), SITE(3535)))) {
{
(void)({ const Value t5518 = ({ const Value t5517[] = {TX(226)}; call(T4_10183, undefined, t5517, uint32_t(1)); }); set(c2_10181, NM(25), t5518, SITE(3536)); t5518; });
(void)({ const Value t5519 = c2_10181; invoke(t5519, NM(159), SITE(3537), nullptr, uint32_t(0)); });
(void)({ const Value t5520 = c2_10181; ({ const Value t5521[] = {add(x_10185, e_10190), add(y_10186, Value(0.1))}; invoke(t5520, NM(166), SITE(3538), t5521, uint32_t(2)); }); });
(void)({ const Value t5522 = c2_10181; ({ const Value t5523[] = {Value((num(x_10185) - (old3_10189 ? 0.1 : 0.27))), add(y_10186, Value(0.085))}; invoke(t5522, NM(165), SITE(3539), t5523, uint32_t(2)); }); });
(void)({ const Value t5524 = c2_10181; ({ const Value t5525[] = {Value((num(x_10185) - (old3_10189 ? 0.1 : 0.16))), Value((num(y_10186) - 0.09))}; invoke(t5524, NM(165), SITE(3540), t5525, uint32_t(2)); }); });
(void)({ const Value t5526 = c2_10181; ({ const Value t5527[] = {add(x_10185, e_10190), Value((num(y_10186) - 0.1))}; invoke(t5526, NM(165), SITE(3541), t5527, uint32_t(2)); }); });
(void)({ const Value t5528 = c2_10181; invoke(t5528, NM(161), SITE(3542), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = (truthy(get(o_10184, NM(247), SITE(3543))) ? TX(227) : ({ const Value t5529[] = {TX(228)}; call(T4_10183, undefined, t5529, uint32_t(1)); })); set(c2_10181, NM(25), t5530, SITE(3544)); t5530; });
(void)({ const Value t5531 = c2_10181; invoke(t5531, NM(159), SITE(3545), nullptr, uint32_t(0)); });
(void)({ const Value t5532 = c2_10181; ({ const Value t5533[] = {add(x_10185, e_10190), add(y_10186, Value(0.075))}; invoke(t5532, NM(166), SITE(3546), t5533, uint32_t(2)); }); });
(void)({ const Value t5534 = c2_10181; ({ const Value t5535[] = {Value((num(x_10185) - (old3_10189 ? 0.07 : 0.2))), add(y_10186, Value(0.06))}; invoke(t5534, NM(165), SITE(3547), t5535, uint32_t(2)); }); });
(void)({ const Value t5536 = c2_10181; ({ const Value t5537[] = {Value((num(x_10185) - (old3_10189 ? 0.07 : 0.13))), Value((num(y_10186) - 0.062))}; invoke(t5536, NM(165), SITE(3548), t5537, uint32_t(2)); }); });
(void)({ const Value t5538 = c2_10181; ({ const Value t5539[] = {add(x_10185, e_10190), Value((num(y_10186) - 0.075))}; invoke(t5538, NM(165), SITE(3549), t5539, uint32_t(2)); }); });
(void)({ const Value t5540 = c2_10181; invoke(t5540, NM(161), SITE(3550), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10182, NM(534), SITE(3551)))) {
{
(void)({ const Value t5542 = ({ const Value t5541[] = {(truthy(get(o_10184, NM(535), SITE(3552))) ? TX(229) : TX(230))}; call(T4_10183, undefined, t5541, uint32_t(1)); }); set(c2_10181, NM(25), t5542, SITE(3553)); t5542; });
(void)({ const Value t5543 = c2_10181; ({ const Value t5544[] = {Value((num(a2_10187) - 0.1)), Value((num(b_10188) - 0.14)), Value((0.1 + (old3_10189 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5543, NM(44), SITE(3554), t5544, uint32_t(4)); }); });
(void)({ const Value t5546 = ({ const Value t5545[] = {TX(231)}; call(T4_10183, undefined, t5545, uint32_t(1)); }); set(c2_10181, NM(25), t5546, SITE(3555)); t5546; });
(void)({ const Value t5547 = c2_10181; ({ const Value t5548[] = {Value((num(a2_10187) - 0.1)), add(b_10188, Value(0.06)), Value((0.1 + (old3_10189 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5547, NM(44), SITE(3556), t5548, uint32_t(4)); }); });
}
}
(void)({ const Value t5549 = c2_10181; invoke(t5549, NM(38), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// peak 24521
Value f508(Value sd_10591, Value n3_10592, Value i_10593, Value R3_10594, Value dx_10595) { Globals& G = *now_; 
double X_10597 = (Jround((({ Value t6638 = ({ Value t6637 = add(i_10593, Value(0.22)); add(t6637, Value((0.56 * num(f509(0.0, sd_10591, n3_10592, i_10593))))); }); (num(t6638) * num(get(R3_10594, NM(303), SITE(4487)))); }) / num(dx_10595))) * num(dx_10595)); Value kind3_10598 = ((!truthy(get(R3_10594, NM(15), SITE(4490))) && less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.07), 0)) ? TX(314) : ((!truthy(get(R3_10594, NM(15), SITE(4489))) && less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.17), 0)) ? TX(315) : (truthy(({ const Value t6639 = get(R3_10594, NM(15), SITE(4488)); !truthy(t6639) ? t6639 : Value(less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.5), 0)); })) ? TX(316) : TX(2))));
return made(SHAPE(83), {Value(X_10597), ({ Value t6641 = ({ const Value t6640[] = {get(R3_10594, NM(450), SITE(4491)), get(R3_10594, NM(428), SITE(4492)), Value(Jpow(num(f509(1.0, sd_10591, n3_10592, i_10593)), 1.15))}; call(G.mix3_223, undefined, t6640, uint32_t(3)); }); add(t6641, Value((equal(kind3_10598, TX(315)) ? 260.0 : 0.0))); }), Value(({ double t6644 = ({ Value t6643 = get(R3_10594, NM(303), SITE(4493)); (num(t6643) * num(({ const Value t6642[] = {Value(0.62), Value(1.02), f509(2.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6642, uint32_t(3)); }))); }); (t6644 * (equal(kind3_10598, TX(315)) ? 0.8 : 1.0)); })), Value(({ double t6647 = ({ Value t6646 = get(R3_10594, NM(303), SITE(4494)); (num(t6646) * num(({ const Value t6645[] = {Value(0.62), Value(1.02), f509(3.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6645, uint32_t(3)); }))); }); (t6647 * (equal(kind3_10598, TX(315)) ? 0.72 : 1.0)); })), (equal(kind3_10598, TX(315)) ? Value(0.72) : (truthy(get(R3_10594, NM(15), SITE(4495))) ? Value(1.5) : ({ const Value t6648[] = {Value(0.82), Value(1.05), f509(4.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6648, uint32_t(3)); }))), kind3_10598, i_10593, f509(5.0, sd_10591, n3_10592, i_10593)});
}
// lit6 24584
Value f516(double a3_10664, Value col_10665, Value fire4_10646, Value line8_10647, Value c2_10625, Value css12_10626, Value K_10615, double g_10632) { if (missing(col_10665)) col_10665 = fire4_10646; 
double y02_10666 = f512(add(line8_10647, Value(420.0)), K_10615, g_10632); double y12_10667 = Jmax((y02_10666 + 3.0), f512(Value((num(line8_10647) - 420.0)), K_10615, g_10632)); Value q2_10668 = ({ const Value t6936 = c2_10625; ({ const Value t6937[] = {Value(0.0), Value(y02_10666), Value(0.0), Value(y12_10667)}; invoke(t6936, NM(265), SITE(4737), t6937, uint32_t(4)); }); });
(void)({ const Value t6938 = q2_10668; ({ const Value t6939[] = {Value(0.0), ({ const Value t6940[] = {col_10665, Value(a3_10664)}; call(css12_10626, undefined, t6940, uint32_t(2)); })}; invoke(t6938, NM(43), SITE(4738), t6939, uint32_t(2)); }); });
(void)({ const Value t6941 = q2_10668; ({ const Value t6942[] = {Value(1.0), ({ const Value t6943[] = {col_10665, Value(0.0)}; call(css12_10626, undefined, t6943, uint32_t(2)); })}; invoke(t6941, NM(43), SITE(4739), t6942, uint32_t(2)); }); });
return q2_10668;
}
// function 25149
Value w529(const Call& c) { (void)c;     Value q2_10890 = c[0]; 
return element(q2_10890, 2.0);
}
// ext 25717
Value w583(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ double t7884 = (num(x_10991) - 0.07); f555(Value(t7884), Value((num(y_10992) - 0.4)), 0.14, 0.36, TX(366), undefined, area5_10986); });
(void)({ double t7885 = (num(x_10991) - 0.03); f555(Value(t7885), Value((num(y_10992) - 0.04)), 0.06, 0.06, TX(367), Value(false), area5_10986); });
(void)f556(listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.08))}), listed({add(x_10991, Value(0.22)), add(y_10992, Value(0.04))})}), 0.03, TX(367), line8_10984, c2_10980, w_10981);
return undefined;
}
// rod 25809
Value w608(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7982 = listed({listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.3))}), listed({add(x_10991, Value(0.5)), add(y_10992, Value(1.2))})}); f556(t7982, 0.018, ({ const Value t7981[] = {TX(392)}; call(tint4_10983, undefined, t7981, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// ticket 25846
Value w618(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t8020 = (num(y_10992) - 0.02); f555(x_10991, Value(t8020), 0.08, 0.13, ({ const Value t8019[] = {TX(403)}; call(tint4_10983, undefined, t8019, uint32_t(1)); }), undefined, area5_10986); });
}
// limb2 26144
Value f652(Value c2_11055, Value p_11056, Value w_11057) { Globals& G = *now_; 
Value n3_11058 = lengthOf(p_11056, SITE(5379)); Value L3_11059 = Value(array()); Value R3_11060 = Value(array());
{ double i_11063 = 0.0;
for (; less(Value(i_11063), n3_11058, 0); (i_11063 = (i_11063 + 1.0))) {
{
Value a2_11064 = element(p_11056, ({ const Value t8203[] = {Value(0.0), Value((i_11063 - 1.0))}; call(G.max3_871, undefined, t8203, uint32_t(2)); })); Value b_11065 = element(p_11056, ({ const Value t8204[] = {Value((num(n3_11058) - 1.0)), Value((i_11063 + 1.0))}; call(G.min3_870, undefined, t8204, uint32_t(2)); })); Value d_11066 = ({ const Value t8208 = ({ const Value t8205[] = {Value(({ Value t8206 = element(b_11065, 0.0); (num(t8206) - num(element(a2_11064, 0.0))); })), Value(({ Value t8207 = element(b_11065, 1.0); (num(t8207) - num(element(a2_11064, 1.0))); }))}; call(G.hypot3_875, undefined, t8205, uint32_t(2)); }); truthy(t8208) ? t8208 : Value(0.000001); }); double u_11067 = ({ double t8210 = ((-({ Value t8209 = element(b_11065, 1.0); (num(t8209) - num(element(a2_11064, 1.0))); })) / num(d_11066)); (t8210 * num(element(w_11057, i_11063))); }); double v_11068 = ({ double t8212 = (({ Value t8211 = element(b_11065, 0.0); (num(t8211) - num(element(a2_11064, 0.0))); }) / num(d_11066)); (t8212 * num(element(w_11057, i_11063))); });
(void)({ const Value t8213 = L3_11059; ({ const Value t8214[] = {listed({add(element(element(p_11056, i_11063), 0.0), Value(u_11067)), add(element(element(p_11056, i_11063), 1.0), Value(v_11068))})}; invoke(t8213, NM(2), SITE(5380), t8214, uint32_t(1)); }); });
(void)({ const Value t8215 = R3_11060; ({ const Value t8216[] = {listed({Value((num(element(element(p_11056, i_11063), 0.0)) - u_11067)), Value((num(element(element(p_11056, i_11063), 1.0)) - v_11068))})}; invoke(t8215, NM(2), SITE(5381), t8216, uint32_t(1)); }); });
}
} }
Value q2_11061 = ({ Arr* t8217 = array(2); spread(t8217, L3_11059); spread(t8217, ({ const Value t8218 = R3_11060; invoke(t8218, NM(201), SITE(5382), nullptr, uint32_t(0)); })); Value{t8217}; }); Value k_11062 = lengthOf(q2_11061, SITE(5383));
(void)({ const Value t8219 = c2_11055; ({ const Value t8220[] = {Value((num(({ Value t8221 = element(element(q2_11061, 0.0), 0.0); add(t8221, element(element(q2_11061, (num(k_11062) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8222 = element(element(q2_11061, 0.0), 1.0); add(t8222, element(element(q2_11061, (num(k_11062) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8219, NM(166), SITE(5384), t8220, uint32_t(2)); }); });
{ double i_11069 = 0.0;
for (; less(Value(i_11069), k_11062, 0); (i_11069 = (i_11069 + 1.0))) {
{
Value a2_11070 = element(q2_11061, i_11069); Value b_11071 = element(q2_11061, Jmod((i_11069 + 1.0), num(k_11062)));
(void)({ const Value t8224 = c2_11055; ({ const Value t8225[] = {element(a2_11070, 0.0), element(a2_11070, 1.0), Value((num(({ Value t8226 = element(a2_11070, 0.0); add(t8226, element(b_11071, 0.0)); })) / 2.0)), Value((num(({ Value t8227 = element(a2_11070, 1.0); add(t8227, element(b_11071, 1.0)); })) / 2.0))}; invoke(t8224, NM(212), SITE(5385), t8225, uint32_t(4)); }); });
}
} }
(void)({ const Value t8228 = c2_11055; invoke(t8228, NM(164), SITE(5386), nullptr, uint32_t(0)); });
return undefined;
}
// locks2 26609
Value f670(Value l_11294, double len2_11295, double gap3_11296, Box* c2_11072) { Globals& G = *now_; 
double n3_11297 = 0.0;
{ double i_11298 = 0.0;
for (; ({ double t8993 = (i_11298 + 1.0); less(Value(t8993), lengthOf(l_11294, SITE(5840)), 0); }); (i_11298 = (i_11298 + 1.0))) {
{
const Value t8994 = listOf(listed({element(l_11294, i_11298), element(l_11294, (i_11298 + 1.0))})); Value a2_11299 = element(t8994, 0.0); Value b_11300 = element(t8994, 1.0); Value k2_11301 = ({ const Value t8995[] = {Value(1.0), Value(Jround((num(({ const Value t8996[] = {Value(({ Value t8997 = element(b_11300, 0.0); (num(t8997) - num(element(a2_11299, 0.0))); })), Value(({ Value t8998 = element(b_11300, 1.0); (num(t8998) - num(element(a2_11299, 1.0))); }))}; call(G.hypot3_875, undefined, t8996, uint32_t(2)); })) / gap3_11296)))}; call(G.max3_871, undefined, t8995, uint32_t(2)); });
{ double e_11302 = 0.0;
for (; less(Value(e_11302), k2_11301, 0); (e_11302 = (e_11302 + 1.0))) {
{
Value x02_11303 = ({ const Value t9000[] = {element(a2_11299, 0.0), element(b_11300, 0.0), Value((e_11302 / num(k2_11301)))}; call(G.mix3_223, undefined, t9000, uint32_t(3)); }); Value y02_11304 = ({ const Value t9001[] = {element(a2_11299, 1.0), element(b_11300, 1.0), Value((e_11302 / num(k2_11301)))}; call(G.mix3_223, undefined, t9001, uint32_t(3)); }); Value x12_11305 = ({ const Value t9002[] = {element(a2_11299, 0.0), element(b_11300, 0.0), Value(((e_11302 + 1.0) / num(k2_11301)))}; call(G.mix3_223, undefined, t9002, uint32_t(3)); }); Value y12_11306 = ({ const Value t9003[] = {element(a2_11299, 1.0), element(b_11300, 1.0), Value(((e_11302 + 1.0) / num(k2_11301)))}; call(G.mix3_223, undefined, t9003, uint32_t(3)); }); double h4_11307 = (len2_11295 * (0.65 + (0.7 * num(({ const Value t9004[] = {Value(({ const double t9005 = n3_11297; n3_11297 = (t9005 + 1.0); t9005; })), Value(95.0)}; call(G.hash_226, undefined, t9004, uint32_t(2)); }))))); double X_11308 = ((num(add(x02_11303, x12_11305)) / 2.0) - (h4_11307 * 0.25)); Value Y_11309 = ({ const Value t9006[] = {Value(0.015), Value(((num(add(y02_11304, y12_11306)) / 2.0) - h4_11307))}; call(G.max3_871, undefined, t9006, uint32_t(2)); });
(void)({ const Value t9007 = c2_11072->v; ({ const Value t9008[] = {add(x02_11303, Value(((X_11308 - num(x02_11303)) * 0.2))), add(y02_11304, Value(((num(Y_11309) - num(y02_11304)) * 0.6))), Value(X_11308), Y_11309}; invoke(t9007, NM(212), SITE(5841), t9008, uint32_t(4)); }); });
(void)({ const Value t9009 = c2_11072->v; ({ const Value t9010[] = {add(x12_11305, Value(((X_11308 - num(x12_11305)) * 0.6))), add(y12_11306, Value(((num(Y_11309) - num(y12_11306)) * 0.4))), x12_11305, y12_11306}; invoke(t9009, NM(212), SITE(5842), t9010, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 31556
Value w909(const Call& c) { (void)c;     Value a2_12891 = c[0]; 
return ({ const Value t14164 = TX(934); set(a2_12891, NM(57), t14164, SITE(8991)); t14164; });
}
// n 31943
Value w982(const Call& c) { (void)c;     Value S37_13035 = c[0]; 
return ({ const Value t15011 = S37_13035; ({ const Value t15012[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t15011, NM(919), SITE(9561), t15012, uint32_t(3)); }); });
}
// function 32189
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_13123 = c.fn->held_()[0]; const Value S37_13121 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15526 = m3_13123; ({ const Value t15527[] = {add(element(get(S37_13121, NM(322), SITE(9930)), 1.0), Value(1.0)), get(m3_13123, NM(108), SITE(9931)), made(SHAPE(181), {Value(3.0)})}; invoke(t15526, NM(918), SITE(9932), t15527, uint32_t(3)); }); })});
(void)({ const bool t15528 = true; set(m3_13123, NM(928), Value(t15528), SITE(9933)); t15528; });
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34084
Value w1261(const Call& c) { (void)c;   const Value l_13657 = c.fn->held_()[0]; const Value S37_13655 = c.fn->held_()[1];  Value a2_13661 = c[0]; Value i_13662 = c[1]; 
return ({ const Value t19498 = Value(function(w1262, "", 0, {a2_13661, i_13662, l_13657, S37_13655}, 0)); call(t19498, undefined, nullptr, uint32_t(0)); });
}
// function 34135
Value w1270(const Call& c) { (void)c;   const Value S37_13672 = c.fn->held_()[0];  Value a2_13681 = c[0]; Value k_13682 = c[1]; 
return ({ const Value t19616 = a2_13681; ({ const Value t19617[] = {({ const Value t19618 = S37_13672; ({ const Value t19619[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t19618, NM(919), SITE(12675), t19619, uint32_t(4)); }); }), ({ const Value t19620 = S37_13672; ({ const Value t19621[] = {Value(3.0), Value(6.0)}; invoke(t19620, NM(115), SITE(12676), t19621, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13682) ? ({ 0.0; undefined; }) : ({ const Value t19622 = S37_13672; ({ const Value t19623[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t19622, NM(919), SITE(12677), t19623, uint32_t(2)); }); }))})}; invoke(t19616, NM(922), SITE(12678), t19617, uint32_t(3)); }); });
}
// function 34823
Value w1344(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13916 = c[0]; Value i_13917 = c[1]; 
return ({ const Value t21120 = a2_13916; ({ const Value t21121[] = {Value(({ double t21122 = G.BOARD_1088; (t21122 + (truthy(i_13917) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1121}; invoke(t21120, NM(918), SITE(13649), t21121, uint32_t(3)); }); });
}
// function 34945
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13972 = c[0]; 
Value a2_13973 = ({ const Value t21473 = S37_13972; ({ const Value t21474[] = {({ const Value t21475 = S37_13972; ({ const Value t21476[] = {TX(672), TX(912)}; invoke(t21475, NM(919), SITE(13862), t21476, uint32_t(2)); }); }), TX(12)}; invoke(t21473, NM(920), SITE(13863), t21474, uint32_t(2)); }); });
(void)({ const Value t21477 = ({ 0.0; undefined; }); set(a2_13973, NM(57), t21477, SITE(13864)); t21477; });
(void)(co_await Each{({ const Value t21478 = a2_13973; ({ const Value t21479[] = {get(G.WC_1085, NM(861), SITE(13865)), Value(24.2), G.slow2_1121}; invoke(t21478, NM(918), SITE(13866), t21479, uint32_t(3)); }); })});
(void)({ const bool t21480 = true; set(a2_13973, NM(952), Value(t21480), SITE(13867)); t21480; });
(void)(co_await Each{({ const Value t21481 = S37_13972; ({ const Value t21482[] = {Value(8.0)}; invoke(t21481, NM(856), SITE(13868), t21482, uint32_t(1)); }); })});
(void)({ const Value t21483 = S37_13972; ({ const Value t21484[] = {TX(1053), Value((-20.0)), f1328(S37_13972)}; invoke(t21483, NM(902), SITE(13869), t21484, uint32_t(3)); }); });
Value b_13974 = ({ const Value t21485 = S37_13972; ({ const Value t21486[] = {TX(886), TX(12)}; invoke(t21485, NM(920), SITE(13870), t21486, uint32_t(2)); }); }); Value c2_13975 = ({ const Value t21487 = S37_13972; ({ const Value t21488[] = {TX(679), TX(9)}; invoke(t21487, NM(920), SITE(13871), t21488, uint32_t(2)); }); });
(void)({ const Value t21489 = ({ 0.0; undefined; }); set(b_13974, NM(57), t21489, SITE(13872)); t21489; });
(void)({ const Value t21490 = TX(151); set(c2_13975, NM(57), t21490, SITE(13873)); t21490; });
(void)(co_await Each{({ const Value t21491 = b_13974; ({ const Value t21492[] = {Value((num(get(G.WC_1085, NM(861), SITE(13874))) - 1.0)), Value(24.2), G.slow2_1121}; invoke(t21491, NM(918), SITE(13875), t21492, uint32_t(3)); }); })});
(void)({ const double t21493 = 1.0; set(b_13974, NM(114), Value(t21493), SITE(13876)); t21493; });
(void)(co_await Each{({ const Value t21494 = b_13974; ({ const Value t21495[] = {TX(762), Value(2.0)}; invoke(t21494, NM(922), SITE(13877), t21495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21496 = b_13974; ({ const Value t21497[] = {TX(792), Value(2.0)}; invoke(t21496, NM(922), SITE(13878), t21497, uint32_t(2)); }); })});
(void)({ const Value t21498 = S37_13972; ({ const Value t21499[] = {TX(1067), Value((-24.0)), b_13974}; invoke(t21498, NM(902), SITE(13879), t21499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21500 = c2_13975; ({ const Value t21501[] = {add(get(G.WC_1085, NM(861), SITE(13880)), Value(1.1)), Value(24.2), G.slow2_1121}; invoke(t21500, NM(918), SITE(13881), t21501, uint32_t(3)); }); })});
(void)({ const double t21502 = (-1.0); set(c2_13975, NM(114), Value(t21502), SITE(13882)); t21502; });
(void)(co_await Each{({ const Value t21503 = c2_13975; ({ const Value t21504[] = {TX(180), Value(5.0)}; invoke(t21503, NM(922), SITE(13883), t21504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21505 = c2_13975; ({ const Value t21506[] = {TX(762), Value(1.6)}; invoke(t21505, NM(922), SITE(13884), t21506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21507 = c2_13975; ({ const Value t21508[] = {TX(765), Value(1.4)}; invoke(t21507, NM(922), SITE(13885), t21508, uint32_t(2)); }); })});
(void)({ const Value t21509 = S37_13972; ({ const Value t21510[] = {TX(1130), Value((-20.0)), c2_13975}; invoke(t21509, NM(902), SITE(13886), t21510, uint32_t(3)); }); });
(void)({ const bool t21511 = false; set(a2_13973, NM(952), Value(t21511), SITE(13887)); t21511; });
(void)({ const double t21512 = 24.2; set(a2_13973, NM(108), Value(t21512), SITE(13888)); t21512; });
(void)({ const Value t21513 = get(G.WC_1085, NM(861), SITE(13889)); set(a2_13973, NM(7), t21513, SITE(13890)); t21513; });
(void)(co_await Each{({ const Value t21514 = S37_13972; ({ const Value t21515[] = {({ const Value t21516 = a2_13973; ({ const Value t21517[] = {TX(790), Value(2.0)}; invoke(t21516, NM(922), SITE(13891), t21517, uint32_t(2)); }); }), ({ const Value t21518 = b_13974; ({ const Value t21519[] = {TX(974), Value(2.0)}; invoke(t21518, NM(922), SITE(13892), t21519, uint32_t(2)); }); }), ({ const Value t21520 = c2_13975; ({ const Value t21521[] = {TX(908), Value(2.0)}; invoke(t21520, NM(922), SITE(13893), t21521, uint32_t(2)); }); })}; invoke(t21514, NM(270), SITE(13894), t21515, uint32_t(3)); }); })});
(void)({ const Value t21522 = S37_13972; ({ const Value t21523[] = {TX(1034), Value((-20.0)), b_13974}; invoke(t21522, NM(902), SITE(13895), t21523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21524 = S37_13972; ({ const Value t21525[] = {({ const Value t21526 = a2_13973; ({ const Value t21527[] = {Value((-1.0)), G.slow2_1121}; invoke(t21526, NM(924), SITE(13896), t21527, uint32_t(2)); }); }), ({ const Value t21528 = b_13974; ({ const Value t21529[] = {Value((-1.0)), G.slow2_1121}; invoke(t21528, NM(924), SITE(13897), t21529, uint32_t(2)); }); }), ({ const Value t21530 = c2_13975; ({ const Value t21531[] = {Value(1.0), G.slow2_1121}; invoke(t21530, NM(924), SITE(13898), t21531, uint32_t(2)); }); })}; invoke(t21524, NM(270), SITE(13899), t21525, uint32_t(3)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36569
static Sleeper g1427(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14173 = c[0]; 
Value a2_14174 = ({ const Value t22701 = S37_14173; ({ const Value t22702[] = {TX(907), TX(12)}; invoke(t22701, NM(920), SITE(14665), t22702, uint32_t(2)); }); }); Value b_14175 = ({ const Value t22703 = S37_14173; ({ const Value t22704[] = {TX(1113), add(get(S37_14173, NM(7), SITE(14666)), Value(0.5)), get(S37_14173, NM(108), SITE(14667)), made(SHAPE(189), {({ const Value t22705 = S37_14173; ({ const Value t22706[] = {TX(1325), TX(837), TX(1326)}; invoke(t22705, NM(919), SITE(14668), t22706, uint32_t(3)); }); })})}; invoke(t22703, NM(927), SITE(14669), t22704, uint32_t(4)); }); }); Value k_14176 = ({ const Value t22707 = S37_14173; ({ const Value t22708[] = {TX(982), Value((num(get(S37_14173, NM(7), SITE(14670))) - 0.5)), add(get(S37_14173, NM(108), SITE(14671)), Value(0.03))}; invoke(t22707, NM(927), SITE(14672), t22708, uint32_t(3)); }); });
(void)({ const Value t22709 = TX(1327); set(a2_14174, NM(654), t22709, SITE(14673)); t22709; });
(void)(co_await Each{({ const Value t22710 = a2_14174; ({ const Value t22711[] = {get(S37_14173, NM(7), SITE(14674)), get(S37_14173, NM(108), SITE(14675))}; invoke(t22710, NM(918), SITE(14676), t22711, uint32_t(2)); }); })});
(void)({ const double t22712 = 1.0; set(a2_14174, NM(114), Value(t22712), SITE(14677)); t22712; });
(void)(co_await Each{({ const Value t22713 = a2_14174; ({ const Value t22714[] = {TX(346), ({ const Value t22715 = S37_14173; ({ const Value t22716[] = {Value(4.0), Value(7.0)}; invoke(t22715, NM(115), SITE(14678), t22716, uint32_t(2)); }); })}; invoke(t22713, NM(922), SITE(14679), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22717 = a2_14174; ({ const Value t22718[] = {TX(789), ({ const Value t22719 = S37_14173; ({ const Value t22720[] = {Value(5.0), Value(9.0)}; invoke(t22719, NM(115), SITE(14680), t22720, uint32_t(2)); }); })}; invoke(t22717, NM(922), SITE(14681), t22718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22721 = a2_14174; ({ const Value t22722[] = {TX(180), ({ const Value t22723 = S37_14173; ({ const Value t22724[] = {Value(3.0), Value(6.0)}; invoke(t22723, NM(115), SITE(14682), t22724, uint32_t(2)); }); })}; invoke(t22721, NM(922), SITE(14683), t22722, uint32_t(2)); }); })});
if (truthy(({ const Value t22725 = S37_14173; ({ const Value t22726[] = {Value(0.6)}; invoke(t22725, NM(221), SITE(14684), t22726, uint32_t(1)); }); }))) {
{
Value c2_14177 = ({ const Value t22727 = S37_14173; ({ const Value t22728[] = {TX(944), TX(9)}; invoke(t22727, NM(920), SITE(14685), t22728, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22729 = c2_14177; ({ const Value t22730[] = {add(get(S37_14173, NM(7), SITE(14686)), Value(1.3)), get(S37_14173, NM(108), SITE(14687))}; invoke(t22729, NM(918), SITE(14688), t22730, uint32_t(2)); }); })});
(void)({ const double t22731 = (-1.0); set(c2_14177, NM(114), Value(t22731), SITE(14689)); t22731; });
(void)(co_await Each{({ const Value t22732 = S37_14173; ({ const Value t22733[] = {({ const Value t22734 = c2_14177; ({ const Value t22735[] = {TX(470), Value(2.0)}; invoke(t22734, NM(922), SITE(14690), t22735, uint32_t(2)); }); }), ({ const Value t22736 = a2_14174; ({ const Value t22737[] = {TX(58), Value(3.0)}; invoke(t22736, NM(922), SITE(14691), t22737, uint32_t(2)); }); })}; invoke(t22732, NM(270), SITE(14692), t22733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22738 = S37_14173; ({ const Value t22739[] = {({ const Value t22740 = c2_14177; ({ const Value t22741[] = {TX(180), Value(4.0)}; invoke(t22740, NM(922), SITE(14693), t22741, uint32_t(2)); }); }), ({ const Value t22742 = a2_14174; ({ const Value t22743[] = {TX(762), Value(4.0)}; invoke(t22742, NM(922), SITE(14694), t22743, uint32_t(2)); }); })}; invoke(t22738, NM(270), SITE(14695), t22739, uint32_t(2)); }); })});
(void)({ const Value t22744 = S37_14173; ({ const Value t22745[] = {({ const Value t22746 = c2_14177; ({ const Value t22747[] = {Value(1.0)}; invoke(t22746, NM(924), SITE(14696), t22747, uint32_t(1)); }); })}; invoke(t22744, NM(317), SITE(14697), t22745, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22748 = a2_14174; ({ const Value t22749[] = {TX(682), Value(2.0)}; invoke(t22748, NM(922), SITE(14698), t22749, uint32_t(2)); }); })});
(void)({ const bool t22750 = true; set(k_14176, NM(928), Value(t22750), SITE(14699)); t22750; });
(void)({ const double t22751 = 1.0; set(b_14175, NM(935), Value(t22751), SITE(14700)); t22751; });
(void)({ const bool t22752 = true; set(b_14175, NM(928), Value(t22752), SITE(14701)); t22752; });
(void)(co_await Each{({ const Value t22753 = a2_14174; ({ const Value t22754[] = {Value((-1.0))}; invoke(t22753, NM(924), SITE(14702), t22754, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36680
Value w1444(const Call& c) { (void)c;     Value a2_14218 = c[0]; 
return ({ const Value t22979 = a2_14218; ({ const Value t22980[] = {Value(1.0)}; invoke(t22979, NM(924), SITE(14858), t22980, uint32_t(1)); }); });
}
// bodies2 36881
Value f1474(Value L3_14319) { 
if (truthy(({ const bool t23259 = ({ Value t23258 = get(L3_14319, NM(975), SITE(15039)); equal(t23258, get(L3_14319, NM(122), SITE(15040))); }); !t23259 ? Value(t23259) : get(L3_14319, NM(976), SITE(15041)); }))) {
return get(L3_14319, NM(976), SITE(15042));
}
(void)({ const Value t23260 = get(L3_14319, NM(122), SITE(15043)); set(L3_14319, NM(975), t23260, SITE(15044)); t23260; });
Value l_14320 = Value(array());
for (Walk t23261(({ const Value t23262 = L3_14319; invoke(t23262, NM(270), SITE(15045), nullptr, uint32_t(0)); })); t23261.next();) { Value a2_14321 = t23261.now();
{
if (truthy(({ const Value t23266 = ({ const Value t23265 = ({ const Value t23264 = ({ const Value t23263 = get(a2_14321, NM(928), SITE(15046)); truthy(t23263) ? t23263 : get(a2_14321, NM(952), SITE(15047)); }); truthy(t23264) ? t23264 : get(a2_14321, NM(431), SITE(15048)); }); truthy(t23265) ? t23265 : Value(less(get(a2_14321, NM(635), SITE(15049)), Value(0.3), 1)); }); truthy(t23266) ? t23266 : get(a2_14321, NM(977), SITE(15050)); }))) {
continue;
}
Value f3_14322 = f1462(a2_14321);
if (truthy(f3_14322)) {
(void)({ const Value t23267 = l_14320; ({ const Value t23268[] = {made(SHAPE(276), {a2_14321, element(f3_14322, 0.0), element(f3_14322, 1.0)})}; invoke(t23267, NM(2), SITE(15051), t23268, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23272 = get(L3_14319, NM(846), SITE(15052)); !truthy(t23272) ? t23272 : Value(equal(({ Value t23270; t23270 = ({ const Value t23271 = get(L3_14319, NM(929), SITE(15053)); if (t23271.none()) goto L23269; get(t23271, NM(56), SITE(15054)); }); L23269: t23270; }), TX(40))); }))) {
(void)({ const Value t23273 = l_14320; ({ const Value t23274[] = {made(SHAPE(276), {made(SHAPE(277), {Value((({ Value t23275 = get(get(L3_14319, NM(846), SITE(15055)), NM(7), SITE(15056)); (num(t23275) - (num(get(get(L3_14319, NM(846), SITE(15057)), NM(58), SITE(15058))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t23273, NM(2), SITE(15059), t23274, uint32_t(1)); }); });
}
return ({ const Value t23276 = l_14320; set(L3_14319, NM(976), t23276, SITE(15060)); t23276; });
}
// f3 44393
Value f1594(Value x_15372, Value y_15373, double c2_15369, double d_15370) { 
return listed({Value(({ double t25563 = (num(x_15372) * c2_15369); (t25563 - (num(y_15373) * d_15370)); })), Value(({ double t25564 = (num(x_15372) * d_15370); (t25564 + (num(y_15373) * c2_15369)); }))});
}
// bezierCurveTo 44394
Value w1597(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value a2_15380 = c[0]; Value b_15381 = c[1]; Value e_15382 = c[2]; Value g_15383 = c[3]; Value x_15384 = c[4]; Value y_15385 = c[5]; 
return ({ const Value t25569 = o_15374; ({ Arr* t25570 = array(3); spread(t25570, f1594(a2_15380, b_15381, c2_15369, d_15370)); spread(t25570, f1594(e_15382, g_15383, c2_15369, d_15370)); spread(t25570, f1594(x_15384, y_15385, c2_15369, d_15370)); const Value t25570r = invoke(t25569, NM(213), SITE(16766), t25570->a, uint32_t(t25570->n)); keep(t25570); t25570r; }); });
}
// recipe 47744
Value f1720(Value o_16532, Value q2_16533, Value out10_16534) { Globals& G = *now_; if (missing(out10_16534)) out10_16534 = Value(object()); 
const Value t28395 = q2_16533; needObject(t28395); Value land_16535 = get(t28395, NM(78), SITE(18541)); Value seed2_16536 = get(t28395, NM(106), SITE(18542)); Value s2_16537 = get(t28395, NM(77), SITE(18543)); Value t_16538 = get(t28395, NM(122), SITE(18544)); Value t28396 = get(t28395, NM(263), SITE(18545)); if (t28396.undef()) t28396 = Value(200.0); Value day17_16539 = t28396; Value t28397 = get(t28395, NM(394), SITE(18546)); if (t28397.undef()) t28397 = Value(0.87); Value lat2_16540 = t28397; Value t28398 = get(t28395, NM(324), SITE(18547)); if (t28398.undef()) t28398 = Value(30.0); Value el2_16541 = t28398; Value c2_16542 = ({ const Value t28399[] = {({ const Value t28400 = get(o_16532, NM(186), SITE(18548)); !t28400.none() ? t28400 : Value(0.0); })}; call(G.clamp4_222, undefined, t28399, uint32_t(1)); }); Value R3_16543 = ({ const Value t28401 = get(q2_16533, NM(376), SITE(18549)); truthy(t28401) ? t28401 : Value(object()); }); Value sere_16545 = f1721(TX(1594), R3_16543); double h4_16546 = Jmod((Jmod(num(t_16538), 24.0) + 24.0), 24.0); double doy_16547 = ({ double t28404 = ({ double t28403 = ({ Value t28402 = add(day17_16539, Value((num(t_16538) / 24.0))); Jmod(num(t28402), G.YEAR_1416); }); (t28403 + G.YEAR_1416); }); Jmod(t28404, G.YEAR_1416); }); bool south_16548 = less(lat2_16540, Value(0.0), 0); Value T4_16549 = add(Value((num(day17_16539) * 24.0)), t_16538); Value temp_16550 = ({ const Value t28405 = get(o_16532, NM(104), SITE(18550)); !t28405.none() ? t28405 : Value(15.0); }); Value rain2_16551 = ({ const Value t28406[] = {({ const Value t28408 = ({ const Value t28407 = get(o_16532, NM(88), SITE(18551)); !t28407.none() ? t28407 : get(o_16532, NM(103), SITE(18552)); }); !t28408.none() ? t28408 : Value(0.0); })}; call(G.clamp4_222, undefined, t28406, uint32_t(1)); }); Value fit3_16552 = ({ const Value t28409 = element(G.FIT_1420, land_16535); truthy(t28409) ? t28409 : get(G.FIT_1420, NM(536), SITE(18553)); });
double summer3_16553 = (0.5 - (0.5 * std::cos(({ double t28410 = ((doy_16547 - (south_16548 ? 202.0 : 20.0)) / G.YEAR_1416); (t28410 * G.TAU25_1414); })))); Value warm15_16554 = ({ const Value t28411[] = {temp_16550, Value(5.0), Value(21.0)}; call(G.ease_225, undefined, t28411, uint32_t(3)); }); double grow3_16555 = ({ double t28413 = (num(({ const Value t28412[] = {Value(h4_16546)}; call(G.day__1422, undefined, t28412, uint32_t(1)); })) * num(warm15_16554)); (t28413 * (1.0 - (0.2 * num(sere_16545)))); }); double late3_16556 = ({ double t28418 = ({ Value t28416 = ({ const Value t28414[] = {Value(h4_16546), Value(11.8), Value(15.0)}; call(G.ease_225, undefined, t28414, uint32_t(3)); }); (num(t28416) * (1.0 - num(({ const Value t28415[] = {Value(h4_16546), Value(20.5), Value(23.6)}; call(G.ease_225, undefined, t28415, uint32_t(3)); })))); }); (t28418 * num(({ const Value t28417[] = {temp_16550, Value(12.0), Value(24.0)}; call(G.ease_225, undefined, t28417, uint32_t(3)); }))); }); Value sea_16557 = f1721(TX(199), R3_16543); double low__16558 = (equal(land_16535, TX(42)) ? 0.7 : (equal(land_16535, TX(34)) ? (0.7 - (0.45 * num(sere_16545))) : 0.0)); Value crag2_16559 = ({ const Value t28419[] = {Value(low__16558), Value(0.7), f1721(TX(1595), R3_16543)}; call(G.mix3_223, undefined, t28419, uint32_t(3)); }); Value hills5_16560 = ({ const Value t28420[] = {crag2_16559, Value(1.0), f1721(TX(175), R3_16543)}; call(G.mix3_223, undefined, t28420, uint32_t(3)); }); Value wind_16561 = ({ const Value t28421[] = {Value((num(({ const Value t28422 = get(o_16532, NM(319), SITE(18554)); !t28422.none() ? t28422 : Value(3.0); })) / 12.0))}; call(G.clamp4_222, undefined, t28421, uint32_t(1)); }); double frost_16562 = (1.0 - num(({ const Value t28423[] = {temp_16550, Value((-3.0)), Value(8.0)}; call(G.ease_225, undefined, t28423, uint32_t(3)); })));
Value own8_16563 = made(SHAPE(316), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16555))), Value(((0.22 + (1.5 * grow3_16555)) + (0.5 * num(sea_16557)))), Value((0.2 + (1.2 * grow3_16555))), Value((0.05 + ((1.3 * grow3_16555) * (0.4 + (0.6 * summer3_16553))))), Value((0.15 + ((0.8 * num(warm15_16554)) * (0.4 + (0.6 * summer3_16553))))), Value(((1.9 * late3_16556) * (((equal(land_16535, TX(33)) || equal(land_16535, TX(53))) || equal(land_16535, TX(70))) ? (0.25 + (0.75 * summer3_16553)) : (summer3_16553 * summer3_16553)))), Value((1.1 - (0.3 * grow3_16555))), Value(1.0), Value((((1.1 - (0.4 * grow3_16555)) + (0.5 * num(sea_16557))) + (0.3 * frost_16562))), Value((({ double t28424 = (1.05 + (0.4 * num(sea_16557))); (t28424 + (0.3 * num(wind_16561))); }) - (0.25 * grow3_16555))), Value(({ double t28430 = (0.55 + (0.7 * ({ double t28429 = ({ Value t28427 = ({ const Value t28425[] = {Value(h4_16546), Value(4.0), Value(5.5)}; call(G.ease_225, undefined, t28425, uint32_t(3)); }); (num(t28427) * (1.0 - num(({ const Value t28426[] = {Value(h4_16546), Value(8.0), Value(10.0)}; call(G.ease_225, undefined, t28426, uint32_t(3)); })))); }); Jmax(t28429, num(({ const Value t28428[] = {Value(h4_16546), Value(16.0), Value(18.5)}; call(G.ease_225, undefined, t28428, uint32_t(3)); }))); }))); (t28430 + (0.3 * num(sea_16557))); })), Value(((0.3 + (0.75 * grow3_16555)) + (0.25 * num(wind_16561)))), Value((0.1 + ((((0.9 * late3_16556) + (0.3 * num(wind_16561))) * (0.35 + (0.65 * summer3_16553))) * num(warm15_16554)))), Value((0.7 + (0.6 * frost_16562))), Value(({ double t28431 = (0.25 + (0.9 * num(hills5_16560))); (t28431 * (0.55 + (0.8 * num(wind_16561)))); })), Value((0.4 + (0.4 * num(wind_16561)))), Value((((({ double t28434 = (1.5 * num(({ const Value t28432[] = {Value(h4_16546), Value(4.5), Value(7.0)}; call(G.ease_225, undefined, t28432, uint32_t(3)); }))); (t28434 * (1.0 - num(({ const Value t28433[] = {Value(h4_16546), Value(11.0), Value(14.5)}; call(G.ease_225, undefined, t28433, uint32_t(3)); })))); }) * summer3_16553) * num(warm15_16554)) + 0.12)), Value((((0.1 + ({ double t28437 = (1.25 * num(({ const Value t28435[] = {Value(h4_16546), Value(15.5), Value(18.5)}; call(G.ease_225, undefined, t28435, uint32_t(3)); }))); (t28437 * (1.0 - num(({ const Value t28436[] = {Value(h4_16546), Value(21.5), Value(23.5)}; call(G.ease_225, undefined, t28436, uint32_t(3)); })))); })) * summer3_16553) * num(warm15_16554)))});
(void)({ const Value t28438 = own8_16563; const Value t28440 = get(t28438, NM(1171), SITE(18555)); const double t28441 = (num(t28440) * (1.0 - (0.6 * num(sere_16545)))); set(t28438, NM(1171), Value(t28441), SITE(18556)); t28441; });
(void)({ const Value t28442 = own8_16563; const Value t28444 = get(t28442, NM(1167), SITE(18557)); const double t28445 = (num(t28444) * (1.0 - (0.5 * num(sere_16545)))); set(t28442, NM(1167), Value(t28445), SITE(18558)); t28445; });
if (equal(land_16535, TX(53))) {
{
(void)({ const Value t28446 = own8_16563; const Value t28448 = get(t28446, NM(1171), SITE(18559)); const double t28449 = (num(t28448) * (1.0 + (3.0 * num(sea_16557)))); set(t28446, NM(1171), Value(t28449), SITE(18560)); t28449; });
(void)({ const Value t28450 = own8_16563; const Value t28452 = get(t28450, NM(1167), SITE(18561)); const double t28453 = (num(t28452) * (1.0 + (1.5 * num(sea_16557)))); set(t28450, NM(1167), Value(t28453), SITE(18562)); t28453; });
(void)({ const Value t28454 = own8_16563; const Value t28456 = get(t28454, NM(1164), SITE(18563)); const double t28457 = (num(t28456) * (1.0 - (0.9 * num(sea_16557)))); set(t28454, NM(1164), Value(t28457), SITE(18564)); t28457; });
(void)({ const Value t28458 = own8_16563; const Value t28460 = get(t28458, NM(1162), SITE(18565)); const double t28461 = (num(t28460) * (1.0 - (0.85 * num(sea_16557)))); set(t28458, NM(1162), Value(t28461), SITE(18566)); t28461; });
}
}
Value w_16564 = ({ const Value t28463 = out10_16534; Value t28462 = get(t28463, NM(4), SITE(18567)); if (!truthy(t28462)) { t28462 = Value(object()); set(t28463, NM(4), t28462, SITE(18568)); } t28462; });
double sum5_16565 = 0.0;
{ double i_16578 = 0.0;
for (; ({ double t28465 = i_16578; less(Value(t28465), lengthOf(G.NAMES3_1418, SITE(18569)), 0); }); (i_16578 = (i_16578 + 1.0))) {
{
Value k_16579 = ({ Value t28466 = G.NAMES3_1418; element(t28466, i_16578); }); double n3_16580 = ({ double t28471 = (0.68 * num(({ const Value t28467[] = {seed2_16536, Value((3000.0 + i_16578)), Value(({ double t28468 = (num(s2_16537) / G.WAY_1424); (t28468 + (num(T4_16549) * G.HOURS_1425)); }))}; call(G.noise_227, undefined, t28467, uint32_t(3)); }))); (t28471 + (0.42 * num(({ const Value t28469[] = {seed2_16536, Value((3040.0 + i_16578)), Value(({ double t28470 = (num(s2_16537) / (G.WAY_1424 * 0.43)); (t28470 - ((num(T4_16549) * G.HOURS_1425) * 1.3)); }))}; call(G.noise_227, undefined, t28469, uint32_t(3)); })))); }); double v_16581 = ({ double t28476 = (({ double t28475 = ({ Value t28473 = ({ const Value t28472 = element(fit3_16552, k_16579); !t28472.none() ? t28472 : Value(1.0); }); (num(t28473) * num(element(own8_16563, k_16579))); }); (t28475 * num(add(Value(0.004), ({ const Value t28474[] = {c2_16542, get(element(G.SKIES_1417, k_16579), NM(128), SITE(18570))}; call(G.bell2_1421, undefined, t28474, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16580))); Jpow(t28476, G.SHARP2_1423); });
(void)({ const double t28477 = v_16581; put(w_16564, k_16579, Value(t28477)); t28477; });
(void)(sum5_16565 = (sum5_16565 + v_16581));
}
} }
Value a2_16566 = ({ const Value t28479 = out10_16534; Value t28478 = get(t28479, NM(95), SITE(18571)); if (!truthy(t28478)) { t28478 = Value(object()); set(t28479, NM(95), t28478, SITE(18572)); } t28478; });
for (Walk t28480(G.OF_1419); t28480.next();) { Value k_16582 = t28480.now();
(void)({ const double t28481 = 0.0; put(a2_16566, k_16582, Value(t28481)); t28481; });
}
Value top2_16567 = TX(1596); double most_16568 = 0.0;
for (Walk t28482(G.NAMES3_1418); t28482.next();) { Value k_16583 = t28482.now();
{
double v_16584 = ({ const Value t28483 = w_16564; const Value t28484 = k_16583; const Value t28485 = element(t28483, t28484); const double t28486 = (num(t28485) / sum5_16565); put(t28483, t28484, Value(t28486)); t28486; });
if ((v_16584 > most_16568)) {
{
(void)(most_16568 = v_16584);
(void)(top2_16567 = k_16583);
}
}
Value e_16585 = element(G.SKIES_1417, k_16583);
for (Keys t28487(e_16585); t28487.next();) { Value m3_16586 = t28487.now();
if (!equal(m3_16586, TX(1597))) {
(void)({ const Value t28488 = a2_16566; const Value t28489 = m3_16586; const Value t28490 = element(t28488, t28489); const Value t28491 = add(t28490, Value((v_16584 * num(element(e_16585, m3_16586))))); put(t28488, t28489, t28491); t28491; });
}
}
}
}
Value wet7_16569 = ({ const Value t28492[] = {rain2_16551, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t28492, uint32_t(3)); }); double dry6_16570 = (1.0 - num(wet7_16569));
for (Walk t28493(G.OF_1419); t28493.next();) { Value k_16587 = t28493.now();
(void)({ const Value t28494 = a2_16566; const Value t28495 = k_16587; const Value t28496 = element(t28494, t28495); const double t28497 = (num(t28496) * num((((equal(k_16587, TX(1599)) || equal(k_16587, TX(1600))) || equal(k_16587, TX(1601))) ? Value(1.0) : ((equal(k_16587, TX(1598)) || equal(k_16587, TX(1592))) ? ({ const Value t28498[] = {Value(1.0), Value(0.35), wet7_16569}; call(G.mix3_223, undefined, t28498, uint32_t(3)); }) : Value((dry6_16570 * num(({ const Value t28499[] = {Value(1.0), Value(0.6), wet7_16569}; call(G.mix3_223, undefined, t28499, uint32_t(3)); })))))))); put(t28494, t28495, Value(t28497)); t28497; });
}
(void)({ const double t28501 = ({ Value t28500 = get(a2_16566, NM(121), SITE(18573)); Jmax(num(t28500), (0.9 * num(wet7_16569))); }); set(a2_16566, NM(121), Value(t28501), SITE(18574)); t28501; });
(void)({ const double t28504 = ({ double t28503 = ({ Value t28502 = get(a2_16566, NM(1145), SITE(18575)); (num(t28502) * (1.0 - (0.3 * num(wet7_16569)))); }); Jmax(t28503, (0.55 * num(wet7_16569))); }); set(a2_16566, NM(1145), Value(t28504), SITE(18576)); t28504; });
(void)({ const double t28508 = ({ Value t28507 = get(a2_16566, NM(1146), SITE(18577)); Jmax(num(t28507), ({ double t28506 = (0.7 * num(wet7_16569)); (t28506 * (1.0 - num(({ const Value t28505[] = {rain2_16551, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t28505, uint32_t(3)); })))); })); }); set(a2_16566, NM(1146), Value(t28508), SITE(18578)); t28508; });
if (less(get(o_16532, NM(1164), SITE(18579)), Value(0.02), 1)) {
(void)({ const double t28513 = ({ Value t28512 = get(a2_16566, NM(1175), SITE(18580)); Jmax(num(t28512), ({ double t28511 = (0.8 * num(({ const Value t28509[] = {get(o_16532, NM(1164), SITE(18581))}; call(G.clamp4_222, undefined, t28509, uint32_t(1)); }))); (t28511 * (1.0 - num(({ const Value t28510[] = {c2_16542, Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t28510, uint32_t(3)); })))); })); }); set(a2_16566, NM(1175), Value(t28513), SITE(18582)); t28513; });
}
(void)({ const double t28527 = ({ double t28526 = ({ Value t28521 = get(a2_16566, NM(1176), SITE(18583)); double t28522 = (0.95 * num(({ const Value t28514[] = {rain2_16551, Value(0.08), Value(0.45)}; call(G.ease_225, undefined, t28514, uint32_t(3)); }))); double t28523 = (0.8 * num(({ const Value t28515[] = {({ const Value t28516 = get(o_16532, NM(1164), SITE(18584)); !t28516.none() ? t28516 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t28515, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t28521), t28522), t28523), ({ double t28520 = (0.7 * num(({ const Value t28517[] = {({ const Value t28518 = get(o_16532, NM(319), SITE(18585)); !t28518.none() ? t28518 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_225, undefined, t28517, uint32_t(3)); }))); (t28520 * num(({ const Value t28519[] = {c2_16542, Value(0.4), Value(0.8)}; call(G.ease_225, undefined, t28519, uint32_t(3)); }))); })); }); (t28526 * (1.0 - num(({ const Value t28524[] = {({ const Value t28525 = get(o_16532, NM(189), SITE(18586)); !t28525.none() ? t28525 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t28524, uint32_t(3)); })))); }); set(a2_16566, NM(1176), Value(t28527), SITE(18587)); t28527; });
Value heap5_16571 = ({ const Value t28528[] = {Value(0.35), Value(1.0), Value(({ double t28530 = (0.6 * num(sea_16557)); Jmax(Jmax(grow3_16555, t28530), (0.55 * num(({ const Value t28529[] = {c2_16542, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t28529, uint32_t(3)); })))); }))}; call(G.mix3_223, undefined, t28528, uint32_t(3)); });
(void)({ const Value t28531 = a2_16566; const Value t28533 = get(t28531, NM(1177), SITE(18588)); const double t28534 = (num(t28533) * num(heap5_16571)); set(t28531, NM(1177), Value(t28534), SITE(18589)); t28534; });
(void)({ const Value t28535 = a2_16566; const Value t28537 = get(t28535, NM(1178), SITE(18590)); const double t28538 = (num(t28537) * num(heap5_16571)); set(t28535, NM(1178), Value(t28538), SITE(18591)); t28538; });
(void)({ const Value t28539 = a2_16566; const Value t28541 = get(t28539, NM(1179), SITE(18592)); const double t28542 = (num(t28541) * ({ Value t28544 = ({ const Value t28543[] = {el2_16541, Value((-4.0)), Value(2.0)}; call(G.ease_225, undefined, t28543, uint32_t(3)); }); (num(t28544) * ((equal(land_16535, TX(53)) || equal(land_16535, TX(70))) ? 0.4 : 1.0)); })); set(t28539, NM(1179), Value(t28542), SITE(18593)); t28542; });
double calm2_16572 = (1.0 - num(({ const Value t28545[] = {({ const Value t28547 = ({ const Value t28546 = get(o_16532, NM(760), SITE(18594)); !t28546.none() ? t28546 : get(o_16532, NM(319), SITE(18595)); }); !t28547.none() ? t28547 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_225, undefined, t28545, uint32_t(3)); }))); double dawn_16573 = ({ Value t28550 = ({ const Value t28548[] = {Value(h4_16546), Value(2.5), Value(5.5)}; call(G.ease_225, undefined, t28548, uint32_t(3)); }); (num(t28550) * (1.0 - num(({ const Value t28549[] = {Value(h4_16546), Value((8.4 + (2.0 * frost_16562))), Value((10.4 + (2.2 * frost_16562)))}; call(G.ease_225, undefined, t28549, uint32_t(3)); })))); }); double eve6_16574 = ({ double t28553 = (num(({ const Value t28551[] = {Value(h4_16546), Value(20.0), Value(22.5)}; call(G.ease_225, undefined, t28551, uint32_t(3)); })) * 0.4); (t28553 + ((h4_16546 < 3.0) ? (0.4 * (1.0 - num(({ const Value t28552[] = {Value(h4_16546), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t28552, uint32_t(3)); })))) : 0.0)); }); Value chance_16575 = ({ const Value t28554[] = {({ Value t28558 = ({ const Value t28555[] = {seed2_16536, Value(3090.0), Value(({ double t28556 = (num(s2_16537) / 26000.0); (t28556 + (num(T4_16549) * 0.11)); }))}; call(G.noise_227, undefined, t28555, uint32_t(3)); }); add(t28558, Value((0.25 * (1.0 - num(({ const Value t28557[] = {temp_16550, Value(4.0), Value(16.0)}; call(G.ease_225, undefined, t28557, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_225, undefined, t28554, uint32_t(3)); }); Value damp_16576 = ({ const Value t28559[] = {Value((equal(land_16535, TX(34)) ? 0.45 : 1.0)), Value(0.06), sere_16545}; call(G.mix3_223, undefined, t28559, uint32_t(3)); });
(void)({ const Value t28581 = ({ const Value t28560[] = {Value(({ double t28580 = ({ double t28576 = ({ double t28563 = (((num(({ const Value t28561[] = {Value((dawn_16573 + eve6_16574))}; call(G.clamp4_222, undefined, t28561, uint32_t(1)); })) * calm2_16572) * num(chance_16575)) * num(damp_16576)); (t28563 * (1.0 - num(({ const Value t28562[] = {c2_16542, Value(0.4), Value(0.9)}; call(G.ease_225, undefined, t28562, uint32_t(3)); })))); }); double t28577 = (({ double t28570 = (({ double t28567 = (0.8 * num(({ const Value t28564[] = {({ const Value t28565 = get(o_16532, NM(488), SITE(18596)); !t28565.none() ? t28565 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t28564, uint32_t(3)); }))); (t28567 * (1.0 - num(({ const Value t28566[] = {rain2_16551, Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t28566, uint32_t(3)); })))); }) * calm2_16572); (t28570 * num(({ const Value t28568[] = {({ const Value t28569[] = {seed2_16536, Value(3091.0), Value((num(s2_16537) / 15000.0))}; call(G.noise_227, undefined, t28569, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_225, undefined, t28568, uint32_t(3)); }))); }) * num(damp_16576)); Jmax(Jmax(t28576, t28577), ({ double t28575 = (0.75 * num(({ const Value t28571[] = {({ const Value t28572 = get(o_16532, NM(1180), SITE(18597)); !t28572.none() ? t28572 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_225, undefined, t28571, uint32_t(3)); }))); (t28575 * (1.0 - num(({ const Value t28573[] = {({ const Value t28574 = get(o_16532, NM(1180), SITE(18598)); !t28574.none() ? t28574 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t28573, uint32_t(3)); })))); })); }); (t28580 * (1.0 - num(({ const Value t28578[] = {({ const Value t28579 = get(o_16532, NM(1181), SITE(18599)); !t28579.none() ? t28579 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t28578, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t28560, uint32_t(1)); }); set(out10_16534, NM(1147), t28581, SITE(18600)); t28581; });
(void)({ const Value t28593 = ({ const Value t28582[] = {Value(({ double t28592 = ({ double t28588 = ({ double t28586 = ({ double t28584 = ((equal(land_16535, TX(42)) ? 1.0 : (0.5 * num(({ const Value t28583[] = {Value((num(hills5_16560) * 4.0))}; call(G.clamp4_222, undefined, t28583, uint32_t(1)); })))) * calm2_16572); (t28584 * (1.0 - num(wet7_16569))); }); (t28586 * (1.0 - num(({ const Value t28585[] = {c2_16542, Value(0.55), Value(0.95)}; call(G.ease_225, undefined, t28585, uint32_t(3)); })))); }); (t28588 * num(({ const Value t28587[] = {Value(dawn_16573), Value((1.0 - (0.45 * grow3_16555))), Value(frost_16562)}; call(G.mix3_223, undefined, t28587, uint32_t(3)); }))); }); (t28592 * num(({ const Value t28589[] = {add(({ const Value t28590[] = {seed2_16536, Value(3092.0), Value(({ double t28591 = (num(s2_16537) / 40000.0); (t28591 + (num(T4_16549) * 0.05)); }))}; call(G.noise_227, undefined, t28590, uint32_t(3)); }), Value((0.5 * frost_16562))), Value((-0.05)), Value(0.45)}; call(G.ease_225, undefined, t28589, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t28582, uint32_t(1)); }); set(out10_16534, NM(306), t28593, SITE(18601)); t28593; });
{
double ln_16588 = (std::fabs(num(lat2_16540)) / G.RAD4_1415); double week2_16589 = (south_16548 ? std::fabs((Jmod(((doy_16547 - 355.0) + 547.0), G.YEAR_1416) - 182.0)) : std::fabs((doy_16547 - 178.0)));
(void)({ Value t28607 = get(out10_16534, NM(95), SITE(18602)); ({ const double t28606 = ({ double t28605 = ({ double t28602 = ({ double t28600 = ({ double t28598 = ({ Value t28596 = ({ const Value t28594[] = {Value(ln_16588), Value(44.0), Value(49.0)}; call(G.ease_225, undefined, t28594, uint32_t(3)); }); (num(t28596) * (1.0 - num(({ const Value t28595[] = {Value(week2_16589), Value(28.0), Value(46.0)}; call(G.ease_225, undefined, t28595, uint32_t(3)); })))); }); (t28598 * num(({ const Value t28597[] = {Value((-num(el2_16541))), Value(5.5), Value(8.0)}; call(G.ease_225, undefined, t28597, uint32_t(3)); }))); }); (t28600 * (1.0 - num(({ const Value t28599[] = {Value((-num(el2_16541))), Value(14.0), Value(17.0)}; call(G.ease_225, undefined, t28599, uint32_t(3)); })))); }); (t28602 * (1.0 - num(({ const Value t28601[] = {c2_16542, Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t28601, uint32_t(3)); })))); }); (t28605 * num(({ const Value t28603[] = {({ const Value t28604[] = {seed2_16536, Value(3093.0), Value(((std::floor(((num(T4_16549) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_227, undefined, t28604, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_225, undefined, t28603, uint32_t(3)); }))); }); set(t28607, NM(1182), Value(t28606), SITE(18603)); t28606; }); });
}
(void)({ const double t28613 = ({ Value t28612 = ({ const Value t28608[] = {get(a2_16566, NM(1183), SITE(18604)), Value(0.35), Value(0.7)}; call(G.ease_225, undefined, t28608, uint32_t(3)); }); (num(t28612) * num(({ const Value t28609[] = {({ const Value t28610[] = {seed2_16536, Value(3094.0), Value(({ double t28611 = (num(s2_16537) / 30000.0); (t28611 + (num(T4_16549) * 0.3)); }))}; call(G.noise_227, undefined, t28610, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_225, undefined, t28609, uint32_t(3)); }))); }); set(out10_16534, NM(1184), Value(t28613), SITE(18605)); t28613; });
(void)({ const Value t28614 = top2_16567; set(out10_16534, NM(13), t28614, SITE(18606)); t28614; });
(void)({ const double t28615 = most_16568; set(out10_16534, NM(3), Value(t28615), SITE(18607)); t28615; });
(void)({ const Value t28616 = c2_16542; set(out10_16534, NM(847), t28616, SITE(18608)); t28616; });
return out10_16534;
}
// function 48372
Value w1737(const Call& c) { (void)c;   const Value z_16728 = c.fn->held_()[0]; const Value f3_16621 = c.fn->held_()[1]; const Value dz_16622 = c.fn->held_()[2]; const Value r_16723 = c.fn->held_()[3]; const double id_16747 = num(c.fn->held_()[4]); const double seed2_16748 = num(c.fn->held_()[5]); const Value stay_16635 = c.fn->held_()[6]; const Value X_16745 = c.fn->held_()[7]; const double m3_16729 = num(c.fn->held_()[8]); const Value carX_16628 = c.fn->held_()[9]; const double at14_16742 = num(c.fn->held_()[10]); const double dr_16733 = num(c.fn->held_()[11]); const Value s2_16623 = c.fn->held_()[12]; const double come_16746 = num(c.fn->held_()[13]); const Value yh_16620 = c.fn->held_()[14]; const Value box10_16617 = c.fn->held_()[15]; const double soon2_16640 = num(c.fn->held_()[16]); const Value right_16618 = c.fn->held_()[17]; const Value here3_16626 = c.fn->held_()[18]; const double clear2_16633 = num(c.fn->held_()[19]); const Value L3_16616 = c.fn->held_()[20]; const Value H6_16629 = c.fn->held_()[21]; const Value K_16614 = c.fn->held_()[22]; const Value cx_16631 = c.fn->held_()[23]; const Value rain2_16634 = c.fn->held_()[24]; Box* SPOT2_16649 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16644 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16625 = c.fn->held_()[27]; const Value c2_16615 = c.fn->held_()[28];  Value q2_16767 = c[0]; Value n3_16768 = c[1]; 
if (less(element(q2_16767, 2.0), Value(0.0), 2)) {
(void)f1735(q2_16767, n3_16768, z_16728, f3_16621, dz_16622, r_16723, id_16747, seed2_16748, stay_16635, X_16745, m3_16729, carX_16628, at14_16742, dr_16733, s2_16623, come_16746, yh_16620, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, SPOT2_16649, drawn2_16644, time_16625, c2_16615);
}
return undefined;
}
// function 49113
Value w1752(const Call& c) { (void)c;     Value q2_16944 = c[0]; 
return listed({get(q2_16944, NM(89), SITE(19050)), get(q2_16944, NM(495), SITE(19051))});
}
// band5 52339
Value f1791(Value Yb_17172, Value thick_17173, Value paint4_17174, Value c2_17132, Value pts3_17141, Value m3_17143) { 
(void)({ const Value t29898 = c2_17132; invoke(t29898, NM(159), SITE(19433), nullptr, uint32_t(0)); });
(void)({ const Value t29899 = pts3_17141; ({ const Value t29900[] = {Value(function(w1792, "", 2, {c2_17132, Yb_17172}, 2))}; invoke(t29899, NM(21), SITE(19434), t29900, uint32_t(1)); }); });
{ Value i_17177 = lengthOf(pts3_17141, SITE(19435));
for (; truthy(({ const double t29902 = num(i_17177); i_17177 = Value((t29902 - 1.0)); t29902; })); ) {
(void)({ const Value t29903 = c2_17132; ({ const Value t29904[] = {element(element(pts3_17141, i_17177), 0.0), ({ Value t29907 = ({ const Value t29905[] = {element(pts3_17141, i_17177)}; call(Yb_17172, undefined, t29905, uint32_t(1)); }); add(t29907, Value((num(({ const Value t29906[] = {element(element(pts3_17141, i_17177), 3.0)}; call(thick_17173, undefined, t29906, uint32_t(1)); })) * num(m3_17143)))); })}; invoke(t29903, NM(165), SITE(19436), t29904, uint32_t(2)); }); });
} }
(void)({ const Value t29908 = c2_17132; invoke(t29908, NM(164), SITE(19437), nullptr, uint32_t(0)); });
(void)({ const Value t29909 = paint4_17174; set(c2_17132, NM(25), t29909, SITE(19438)); t29909; });
(void)({ const Value t29910 = c2_17132; invoke(t29910, NM(161), SITE(19439), nullptr, uint32_t(0)); });
return undefined;
}
// function 52372
Value w1804(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0]; Box* e_17207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_17143 = c.fn->held_()[2]; const Value q2_17130 = c.fn->held_()[3]; const double mid5_17156 = num(c.fn->held_()[4]); const Value dip2_17155 = c.fn->held_()[5]; const Value sd_17153 = c.fn->held_()[6];  Value p_17210 = c[0]; Value i_17211 = c[1]; 
return ({ const Value t29945 = c2_17132; const Value t29946 = element(t29945, (truthy(i_17211) ? TX(102) : TX(103))); ({ const Value t29947[] = {element(p_17210, 0.0), Value(({ Value t29949 = element(p_17210, 1.0); (num(t29949) - (({ Value t29948 = e_17207->v; f1802(t29948, element(p_17210, 3.0), q2_17130, mid5_17156, dip2_17155, sd_17153); }) * num(m3_17143))); }))}; call(t29946, t29945, t29947, uint32_t(2)); }); });
}
// function 53056
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const double l_17624 = num(c.fn->held_()[0]);   
return Value((G.LANE_229 * l_17624));
}
// g 53091
double f1864(Value X_17689, Value t_17655) { 
return f1863(X_17689, 7.0, t_17655);
}
Value w1864(const Call& c) { (void)c; const Value t_17655 = c.fn->held_()[0]; return Value(f1864(c[0], t_17655)); }
// q3 53859
Value f1943(Value p_18271, Value u_18272, double b_18269) { Globals& G = *now_; 
return ({ const Value t31649[] = {({ const Value t31650[] = {element(p_18271, 0.0), Value((num(element(u_18272, 0.0)) * 0.86)), Value(b_18269)}; call(G.mix3_223, undefined, t31650, uint32_t(3)); }), ({ const Value t31651[] = {element(p_18271, 1.0), Value(((num(element(u_18272, 1.0)) * 0.7) + 0.004)), Value(b_18269)}; call(G.mix3_223, undefined, t31651, uint32_t(3)); }), ({ const Value t31652[] = {element(p_18271, 2.0), Value(Jmin(num(element(u_18272, 2.0)), (-0.034))), Value(b_18269)}; call(G.mix3_223, undefined, t31652, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31649, uint32_t(3)); });
}
// share6 53869
double f1945(double s2_18275, double k_18276) { 
return (s2_18275 / (s2_18275 + k_18276));
}
// mist 54220
Value f1961(Value K_18401, double n3_18402, Value z_18403, double a2_18404, Value Y_18405, double n__18406) { Globals& G = *now_; 
if ((!truthy(({ const Value t31852 = G.ROWS3_1689; ({ const Value t31853[] = {Value(n3_18402)}; invoke(t31852, NM(57), SITE(20446), t31853, uint32_t(1)); }); })) || (a2_18404 < 0.02))) {
return undefined;
}
const Value t31854 = K_18401; needObject(t31854); Value c2_18407 = get(t31854, NM(128), SITE(20447)); Value box10_18408 = get(t31854, NM(82), SITE(20448)); Value right_18409 = get(t31854, NM(300), SITE(20449)); Value s2_18410 = get(t31854, NM(77), SITE(20450)); Value f3_18411 = get(t31854, NM(181), SITE(20451)); Value dz_18412 = get(t31854, NM(285), SITE(20452)); Value world_18413 = get(t31854, NM(119), SITE(20453)); Value L3_18414 = get(t31854, NM(171), SITE(20454)); Value css12_18415 = get(t31854, NM(233), SITE(20455)); Value mixc16_18416 = get(t31854, NM(234), SITE(20456)); double m3_18417 = (num(f3_18411) / num(add(z_18403, dz_18412))); double w_18418 = (num(right_18409) - num(get(box10_18408, NM(7), SITE(20457))));
double y02_18419 = 0.0; double lo_18420 = 0.0;
{ double i_18426 = 0.0;
for (; (i_18426 < n__18406); (i_18426 = (i_18426 + 1.0))) {
(void)(y02_18419 = ({ double t31856 = y02_18419; (t31856 + (num(element(Y_18405, i_18426)) / n__18406)); }));
} }
{ double i_18427 = 0.0;
for (; (i_18427 < n__18406); (i_18427 = (i_18427 + 1.0))) {
(void)(lo_18420 = ({ double t31859 = lo_18420; (t31859 + ((Jmax(0.0, ({ Value t31858 = element(Y_18405, i_18427); (num(t31858) - y02_18419); })) * 2.0) / n__18406)); }));
} }
(void)(y02_18419 = ({ double t31860 = y02_18419; (t31860 + lo_18420); }));
double N8_18421 = 16.0; double top2_18422 = (y02_18419 - (23.0 * (0.5 + (0.5 * m3_18417)))); double low9_18423 = (y02_18419 + 30.0); Value col_18424 = ({ const Value t31861[] = {({ const Value t31862[] = {get(L3_18414, NM(274), SITE(20458)), get(L3_18414, NM(337), SITE(20459)), Value((0.55 * (1.0 - num(({ const Value t31863[] = {get(L3_18414, NM(324), SITE(20460)), Value((-2.0)), Value(5.0)}; call(G.ease_225, undefined, t31863, uint32_t(3)); })))))}; call(mixc16_18416, undefined, t31862, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_18414, NM(263), SITE(20461))))))}; call(mixc16_18416, undefined, t31861, uint32_t(3)); }); Value g_18425 = ({ const Value t31864 = c2_18407; ({ const Value t31865[] = {Value(0.0), Value(top2_18422), Value(0.0), Value(low9_18423)}; invoke(t31864, NM(265), SITE(20462), t31865, uint32_t(4)); }); });
for (Walk t31866(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31866.next();) { const Value t31867 = listOf(t31866.now()); Value u_18428 = element(t31867, 0.0); Value q2_18429 = element(t31867, 1.0);
(void)({ const Value t31868 = g_18425; ({ const Value t31869[] = {u_18428, ({ const Value t31870[] = {col_18424, Value((((0.5 * num(q2_18429)) * a2_18404) * ((n3_18402 == 4.0) ? 1.0 : ((n3_18402 == 6.0) ? 0.8 : 0.5))))}; call(css12_18415, undefined, t31870, uint32_t(2)); })}; invoke(t31868, NM(43), SITE(20463), t31869, uint32_t(2)); }); });
}
(void)({ const Value t31871 = g_18425; set(c2_18407, NM(25), t31871, SITE(20464)); t31871; });
for (Walk t31872(listed({Value(16.0), Value(10.0), Value(5.0)})); t31872.next();) { Value up6_18430 = t31872.now();
{
(void)({ const Value t31873 = c2_18407; invoke(t31873, NM(159), SITE(20465), nullptr, uint32_t(0)); });
{ double i_18432 = 0.0;
for (; (i_18432 <= N8_18421); (i_18432 = (i_18432 + 1.0))) {
{
Value X_18433 = add(s2_18410, Value(((((i_18432 / N8_18421) - 0.3) * w_18418) / m3_18417)));
(void)({ const Value t31875 = c2_18407; ({ const Value t31876[] = {({ Value t31877 = get(box10_18408, NM(7), SITE(20466)); add(t31877, Value(((w_18418 * i_18432) / N8_18421))); }), Value(({ double t31880 = y02_18419; (t31880 - ({ double t31879 = (num(up6_18430) * (0.5 + (0.5 * m3_18417))); (t31879 * (0.75 + (0.7 * num(({ const Value t31878[] = {get(world_18413, NM(106), SITE(20467)), Value((889.0 + n3_18402)), Value((num(X_18433) / (260.0 + (num(z_18403) * 0.4))))}; call(G.noise_227, undefined, t31878, uint32_t(3)); }))))); })); }))}; invoke(t31875, NM(165), SITE(20468), t31876, uint32_t(2)); }); });
}
} }
double y12_18431 = low9_18423;
(void)({ const Value t31881 = c2_18407; ({ const Value t31882[] = {right_18409, Value(y12_18431)}; invoke(t31881, NM(165), SITE(20469), t31882, uint32_t(2)); }); });
(void)({ const Value t31883 = c2_18407; ({ const Value t31884[] = {get(box10_18408, NM(7), SITE(20470)), Value(y12_18431)}; invoke(t31883, NM(165), SITE(20471), t31884, uint32_t(2)); }); });
(void)({ const Value t31885 = c2_18407; invoke(t31885, NM(161), SITE(20472), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lo 55964
Value f2005(double X_19099, Box* land_18591, double n3_19083, Box* f3_18594, double dx2_19094) { 
return ({ Value t34068 = get(element(get(land_18591->v, NM(611), SITE(22005)), (n3_19083 + 1.0)), NM(182), SITE(22006)); element(t34068, ({ const Value t34066 = land_18591->v; ({ const Value t34067[] = {Value((n3_19083 + 1.0)), f3_18594->v, Value(Jround((X_19099 / dx2_19094)))}; invoke(t34066, NM(1380), SITE(22007), t34067, uint32_t(3)); }); })); });
}
// to 56035
Value f2010(double u_19154, double v2_19155, Value X_19148, double l_19150, Value x02_19142, Box* SP_18674, double N8_19141, Box* c2_18573, Box* Y_18731, Box* i_19145) { Globals& G = *now_; 
Value x_19156 = add(X_19148, Value((l_19150 * u_19154))); Value j2_19157 = ({ const Value t34150[] = {Value(({ double t34151 = (num(x_19156) - num(x02_19142)); (t34151 / num(SP_18674->v)); })), Value(0.0), Value((N8_19141 - 1.001))}; call(G.clamp4_222, undefined, t34150, uint32_t(3)); }); double a2_19158 = std::floor(num(j2_19157));
(void)({ const Value t34152 = c2_18573->v; ({ const Value t34153[] = {x_19156, Value(({ Value t34155 = add(element(Y_18731->v, i_19145->v), Value((l_19150 * v2_19155))); Jmax(num(t34155), num(add(({ const Value t34154[] = {element(Y_18731->v, a2_19158), element(Y_18731->v, (a2_19158 + 1.0)), Value((num(j2_19157) - a2_19158))}; call(G.mix3_223, undefined, t34154, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t34152, NM(165), SITE(22036), t34153, uint32_t(2)); }); });
return undefined;
}
// little 57231
Value f2087(Value q2_19771, Box* rests_18577, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* land_18591, Box* line8_18668, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* here3_18601, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* white2_18624, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Value st4_18576, Box* carX_18604, Box* yh_18606, Box* H0_18603, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { 
(void)(rests_18577->v = ({ const Value t36005 = get(q2_19771, NM(1384), SITE(23092)); truthy(t36005) ? t36005 : Value(0.0); }));
{ Finally fin_36006([&] {
(void)(rests_18577->v = Value(0.0));
});
{
(void)f2088(q2_19771, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, rests_18577, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
return undefined;
}
// herd 57444
Value f2104(Value q2_19897, Value name_19898, Value more7_19899, Box* L3_18630, Box* c2_18573, Box* WX_18631, Box* here3_18601, Box* time_18588, Box* s2_18596, Box* v_18583, Box* land_18591, Box* animal_18779, Box* lampK_18640, Box* glare_18647, Box* PX_18609, Box* PY_18610, Box* f3_18594, Box* dz_18586, Box* note2_18677, Value box10_18574, Box* right_18608, Value world_18575, Box* tone3_18672, Box* airy2_18670, Box* line8_18668, Box* carX_18604, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; if (missing(more7_19899)) more7_19899 = Value(object()); 
const Value t36385 = q2_19897; needObject(t36385); Value r_19900 = get(t36385, NM(126), SITE(23342)); Value z_19901 = get(t36385, NM(108), SITE(23343)); double up__19902 = ((equal(name_19898, TX(1820)) || equal(name_19898, TX(1821))) ? 1.0 : (1.0 - num(({ const Value t36386[] = {get(L3_18630->v, NM(352), SITE(23344)), ({ const Value t36387[] = {Value(12.0)}; call(r_19900, undefined, t36387, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1664, undefined, t36386, uint32_t(5)); }))));
if ((up__19902 <= 0.0)) {
return undefined;
}
(void)({ const double t36388 = up__19902; set(c2_18573->v, NM(45), Value(t36388), SITE(23345)); t36388; });
Value k2_19903 = ({ const Value t36389 = element(G.HERD_1743, name_19898); truthy(t36389) ? t36389 : name_19898; }); bool few_19904 = (((equal(name_19898, TX(1820)) || equal(name_19898, TX(1822))) || equal(name_19898, TX(479))) || equal(name_19898, TX(1821))); Value n3_19905 = ({ const Value t36394 = get(more7_19899, NM(115), SITE(23346)); truthy(t36394) ? t36394 : Value((few_19904 ? double(i32((2.0 + (num(({ const Value t36390[] = {Value(1.0)}; call(r_19900, undefined, t36390, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_19898, TX(977)) ? double(i32((1.0 + (num(({ const Value t36391[] = {Value(1.0)}; call(r_19900, undefined, t36391, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_19898, TX(1823)) ? double(i32((5.0 + (num(({ const Value t36392[] = {Value(1.0)}; call(r_19900, undefined, t36392, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t36393[] = {Value(1.0)}; call(r_19900, undefined, t36393, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_19906 = ({ const Value t36396 = ({ const Value t36395 = get(more7_19899, NM(1445), SITE(23347)); truthy(t36395) ? t36395 : element(G.HIDE_1744, name_19898); }); truthy(t36396) ? t36396 : get(G.HIDE_1744, NM(1446), SITE(23348)); }); Value wide4_19907 = ({ const Value t36397 = get(more7_19899, NM(299), SITE(23349)); truthy(t36397) ? t36397 : Value((few_19904 ? 14.0 : (equal(name_19898, TX(1823)) ? 5.0 : ((equal(name_19898, TX(1824)) || equal(name_19898, TX(1825))) ? 9.0 : 24.0)))); }); Value one8_19908 = element(hide_19906, double(i32(({ Value t36399 = ({ const Value t36398[] = {Value(2.0)}; call(r_19900, undefined, t36398, uint32_t(1)); }); (num(t36399) * num(lengthOf(hide_19906, SITE(23350)))); })) | i32(0.0))); Value base10_19909 = get(element(G.BEASTS_952, k2_19903), NM(428), SITE(23351)); Value HD_19910 = ({ const Value t36402 = WX_18631->v; !truthy(t36402) ? t36402 : ({ const Value t36400 = WX_18631->v; ({ const Value t36401[] = {here3_18601->v}; invoke(t36400, NM(1447), SITE(23352), t36401, uint32_t(1)); }); }); });
{ Box* j_19911 = box(Value(0.0));
for (bool t36403 = false;; t36403 = true) { if (t36403) { j_19911 = box(j_19911->v); (j_19911->v = Value((num(j_19911->v) + 1.0)));
 } if (!less(j_19911->v, n3_19905, 0)) break;
{
double T5_19913 = (26.0 + (30.0 * num(f2105(4.0, j_19911, q2_19897)))); double u_19914 = Jmod(({ double t36404 = (num(time_18588->v) / T5_19913); (t36404 + (num(f2105(5.0, j_19911, q2_19897)) * 2.0)); }), 2.0); double half5_19915 = Jmod(u_19914, 1.0); Value step4_19916 = ({ const Value t36405[] = {Value(half5_19915), Value(0.78), Value(0.97)}; call(G.ease_225, undefined, t36405, uint32_t(3)); }); double D__19917 = (1.1 * Jmax(0.5, num(base10_19909))); double to_19918 = ((u_19914 < 1.0) ? 1.0 : (-1.0)); double X13_19919 = (num(({ Value t36408 = ({ Value t36407 = get(q2_19897, NM(77), SITE(23353)); add(t36407, Value(({ double t36406 = (((num(f2105(0.0, j_19911, q2_19897)) - 0.5) * 2.0) * num(wide4_19907)); (t36406 * (truthy(HD_19910) ? (1.0 - (0.74 * num(get(HD_19910, NM(147), SITE(23354))))) : 1.0)); }))); }); add(t36408, Value(((num(((u_19914 < 1.0) ? step4_19916 : Value((1.0 - num(step4_19916))))) * D__19917) * 2.0))); })) - D__19917); bool walk5_19920 = ((half5_19915 > 0.78) && (half5_19915 < 0.97)); bool wary_19921 = (((few_19904 && (std::fabs((X13_19919 - num(s2_18596->v))) < 90.0)) && less(v_18583->v, Value(8.0), 1)) || ((({ double t36410 = (num(time_18588->v) - num(({ const Value t36409 = get(land_18591->v, NM(1334), SITE(23355)); !t36409.none() ? t36409 : Value((-99.0)); }))); (t36410 > (0.3 * num(f2105(0.0, j_19911, q2_19897)))); }) && ({ double t36412 = (num(time_18588->v) - num(({ const Value t36411 = get(land_18591->v, NM(1334), SITE(23356)); !t36411.none() ? t36411 : Value((-99.0)); }))); (t36412 < (4.0 + (4.0 * num(f2105(3.0, j_19911, q2_19897))))); })) && (std::fabs((X13_19919 - num(s2_18596->v))) < 130.0))); Value col_19922 = (less(f2105(6.0, j_19911, q2_19897), Value(0.65), 0) ? one8_19908 : element(hide_19906, double(i32(({ Value t36413 = f2105(7.0, j_19911, q2_19897); (num(t36413) * num(lengthOf(hide_19906, SITE(23357)))); })) | i32(0.0))));
(void)({ Value t36427 = (truthy(({ const Value t36416 = ({ const Value t36415 = j_19911->v; !truthy(t36415) ? t36415 : Value(equal(k2_19903, TX(451))); }); !truthy(t36416) ? t36416 : Value(less(f2105(8.0, j_19911, q2_19897), Value(0.16), 0)); })) ? TX(1826) : (truthy(({ const bool t36414 = equal(k2_19903, TX(1828)); !t36414 ? Value(t36414) : j_19911->v; })) ? TX(1827) : k2_19903)); f2100(t36427, Value(X13_19919), z_19901, made(SHAPE(400), {(truthy(({ const Value t36419 = ({ const Value t36418 = HD_19910; !truthy(t36418) ? t36418 : Value(({ Value t36417 = get(HD_19910, NM(147), SITE(23359)); less(t36417, Value((0.35 + (0.3 * num(f2105(12.0, j_19911, q2_19897))))), 1); })); }); !truthy(t36419) ? t36419 : Value(!walk5_19920); })) ? get(HD_19910, NM(1448), SITE(23358)) : Value((to_19918 * ((less(f2105(1.0, j_19911, q2_19897), Value(0.5), 0) && !walk5_19920) ? (-1.0) : 1.0)))), (walk5_19920 ? Value((({ double t36420 = ((num(step4_19916) * D__19917) * 2.0); (t36420 / (num(base10_19909) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk5_19920 || wary_19921) ? 0.0 : ({ double t36424 = (truthy(HD_19910) ? (0.42 * num(get(HD_19910, NM(147), SITE(23360)))) : 0.0); Jmax(t36424, ({ double t36423 = (truthy(HD_19910) ? (1.0 - num(get(HD_19910, NM(147), SITE(23361)))) : 1.0); (t36423 * num(({ const Value t36421[] = {Value(std::sin(({ double t36422 = (num(time_18588->v) * (0.1 + (0.08 * num(f2105(9.0, j_19911, q2_19897))))); (t36422 + (num(f2105(3.0, j_19911, q2_19897)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_225, undefined, t36421, uint32_t(3)); }))); })); }))), element(col_19922, 0.0), element(col_19922, 1.0), ({ double t36425 = (num(time_18588->v) * num(add(Value(1.0), f2105(2.0, j_19911, q2_19897)))); add(Value(t36425), j_19911->v); }), ({ const Value t36426 = get(more7_19899, NM(785), SITE(23362)); !truthy(t36426) ? t36426 : Value(less(f2105(10.0, j_19911, q2_19897), Value(0.6), 0)); })}), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, airy2_18670, time_18588, line8_18668, WX_18631, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
if ((equal(name_19898, TX(1820)) && ((num(lampK_18640->v) * num(glare_18647->v)) > 0.02))) {
{
const Value t36430 = listOf(listed({f2216(Value(X13_19919), z_19901, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36428 = land_18591->v; ({ const Value t36429[] = {Value(X13_19919), z_19901}; invoke(t36428, NM(53), SITE(23363), t36429, uint32_t(2)); }); }), z_19901, yh_18606, H0_18603, f3_18594, dz_18586))})); Value x12_19924 = element(t36430, 0.0); Value y12_19925 = element(t36430, 1.0); double m3_19926 = (num(f3_18594->v) / num(add(z_19901, dz_18586->v)));
(void)({ Value t36433 = c2_18573->v; ({ const Value t36432 = ({ const Value t36431[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_18640->v)) * num(glare_18647->v)))}; call(G.css2_1628, undefined, t36431, uint32_t(2)); }); set(t36433, NM(25), t36432, SITE(23364)); t36432; }); });
(void)({ const Value t36434 = c2_18573->v; ({ const Value t36435[] = {add(x12_19924, Value((0.8 * m3_19926))), Value((num(y12_19925) - (1.5 * m3_19926))), Value(1.3), Value(1.3)}; invoke(t36434, NM(44), SITE(23365), t36435, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2104(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_18574 = c.fn->held_()[16]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_18575 = c.fn->held_()[18]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2104(c[0], c[1], c[2], L3_18630, c2_18573, WX_18631, here3_18601, time_18588, s2_18596, v_18583, land_18591, animal_18779, lampK_18640, glare_18647, PX_18609, PY_18610, f3_18594, dz_18586, note2_18677, box10_18574, right_18608, world_18575, tone3_18672, airy2_18670, line8_18668, carX_18604, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// no 59236
Value f2359(Value m4_21361, Value signs_21278, double half5_21358) { 
return ({ const Value t39367 = signs_21278; ({ const Value t39368[] = {Value(function(w2360, "", 1, {m4_21361, Value(half5_21358)}, 2))}; invoke(t39367, NM(55), SITE(25214), t39368, uint32_t(1)); }); });
}
// dim12 60674
Value f2372(Value q2_21450, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434) { 
return ({ const Value t39633[] = {({ const Value t39634[] = {({ const Value t39635 = K_21426; ({ const Value t39636[] = {get(o_21430, NM(108), SITE(25371)), ({ const Value t39637 = L3_21434; ({ const Value t39638[] = {q2_21450}; invoke(t39637, NM(267), SITE(25372), t39638, uint32_t(1)); }); })}; invoke(t39635, NM(284), SITE(25373), t39636, uint32_t(2)); }); }), get(L3_21434, NM(78), SITE(25374)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21434, NM(263), SITE(25375)))))))}; call(mixc16_21433, undefined, t39634, uint32_t(3)); })}; call(css12_21432, undefined, t39633, uint32_t(1)); });
}
Value w2372(const Call& c) { (void)c; const Value css12_21432 = c.fn->held_()[0]; const Value mixc16_21433 = c.fn->held_()[1]; const Value K_21426 = c.fn->held_()[2]; const Value o_21430 = c.fn->held_()[3]; const Value L3_21434 = c.fn->held_()[4]; return Value(f2372(c[0], css12_21432, mixc16_21433, K_21426, o_21430, L3_21434)); }
// function 60805
Value w2385(const Call& c) { (void)c;     Value l_21493 = c[0]; 
return Value(equal(l_21493, TX(1879)));
}
// Y 71661
Value w2634(const Call& c) { (void)c;   const Value P14_23134 = c.fn->held_()[0]; const double H6_23163 = num(c.fn->held_()[1]);  Value b_23169 = c[0]; 
return ({ const Value t43347 = P14_23134; ({ const Value t43348[] = {add(add(b_23169, Value(H6_23163)), Value(0.4))}; invoke(t43347, NM(241), SITE(27628), t43348, uint32_t(1)); }); });
}
// mat5 72777
Value f2698(Value q2_23703, Value K_23686, Value z_23693) { 
return ({ const Value t44380 = K_23686; ({ const Value t44381[] = {({ const Value t44382 = K_23686; ({ const Value t44383[] = {({ const Value t44384 = K_23686; ({ const Value t44385[] = {z_23693, ({ const Value t44386 = get(K_23686, NM(171), SITE(28308)); ({ const Value t44387[] = {q2_23703}; invoke(t44386, NM(267), SITE(28309), t44387, uint32_t(1)); }); })}; invoke(t44384, NM(284), SITE(28310), t44385, uint32_t(2)); }); }), get(get(K_23686, NM(171), SITE(28311)), NM(78), SITE(28312)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_23686, NM(171), SITE(28313)), NM(263), SITE(28314)))))))}; invoke(t44382, NM(234), SITE(28315), t44383, uint32_t(3)); }); })}; invoke(t44380, NM(233), SITE(28316), t44381, uint32_t(1)); }); });
}
Value w2698(const Call& c) { (void)c; const Value K_23686 = c.fn->held_()[0]; const Value z_23693 = c.fn->held_()[1]; return Value(f2698(c[0], K_23686, z_23693)); }
// function 73551
Value w2751(const Call& c) { (void)c;     Value q2_24119 = c[0]; 
return Value((truthy(get(q2_24119, NM(1292), SITE(28845))) ? 1.0 : 0.0));
}
// oldhouse 75780
Value f2808(Value K_24661, Value P14_24662, Value r_24663, Value mat5_24664, double i_24665, double W8_24666, double X_24667) { Globals& G = *now_; 
const Value t46389 = K_24661; needObject(t46389); Value L3_24668 = get(t46389, NM(171), SITE(29502)); bool big3_24669 = less(get(P14_24662, NM(235), SITE(29503)), Value(5.0), 1); double w_24670 = (W8_24666 + 0.03); double t_24671 = Jmod((Jmod(num(get(get(K_24661, NM(121), SITE(29504)), NM(122), SITE(29505))), 24.0) + 24.0), 24.0); bool open11_24672 = ((t_24671 > 6.5) && less(Value(t_24671), add(Value(21.6), ({ const Value t46390[] = {Value(5.0)}; call(r_24663, undefined, t46390, uint32_t(1)); })), 0)); double kind3_24673 = (less(({ const Value t46393[] = {Value(1.0)}; call(r_24663, undefined, t46393, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t46392[] = {Value(1.0)}; call(r_24663, undefined, t46392, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t46391[] = {Value(1.0)}; call(r_24663, undefined, t46391, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_24674 = ({ const Value t46394[] = {({ Value t46396 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t46396, double(i32((num(({ const Value t46395[] = {Value(2.0)}; call(r_24663, undefined, t46395, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46394, uint32_t(1)); }); Value tile_24675 = ({ const Value t46397[] = {({ Value t46399 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t46399, double(i32((num(({ const Value t46398[] = {Value(3.0)}; call(r_24663, undefined, t46398, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46397, uint32_t(1)); });

if ((kind3_24673 == 0.0)) {
{
Value wall4_24685 = ({ const Value t46400[] = {({ Value t46402 = G.OCHRE_2329; element(t46402, double(i32((num(({ const Value t46401[] = {Value(4.0)}; call(r_24663, undefined, t46401, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46400, uint32_t(1)); });
(void)({ const Value t46403 = P14_24662; ({ const Value t46404[] = {Value(0.0), Value(0.0), Value(w_24670), Value(6.3), wall4_24685}; invoke(t46403, NM(82), SITE(29506), t46404, uint32_t(5)); }); });
(void)f2809(0.5, (w_24670 - 0.5), 2.6, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)({ const Value t46405 = P14_24662; ({ const Value t46406[] = {Value((-0.05)), Value(2.95), Value((w_24670 + 0.1)), Value(0.3), wood4_24674}; invoke(t46405, NM(82), SITE(29507), t46406, uint32_t(5)); }); });
(void)f2807(K_24661, P14_24662, 0.0, w_24670, 3.15, 0.55, 0.5, tile_24675, false);
(void)({ const Value t46407[] = {K_24661, P14_24662, Value((w_24670 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_24674, ({ const Value t46408[] = {Value(20.0)}; call(r_24663, undefined, t46408, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46407, uint32_t(9)); });
(void)({ const Value t46409[] = {K_24661, P14_24662, Value((w_24670 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_24674, ({ const Value t46410[] = {Value(21.0)}; call(r_24663, undefined, t46410, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46409, uint32_t(9)); });
if (less(({ const Value t46411[] = {Value(6.0)}; call(r_24663, undefined, t46411, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46412 = P14_24662; ({ const Value t46413[] = {Value(0.2), Value(3.8), Value((w_24670 - 0.4)), Value(0.12), wood4_24674}; invoke(t46412, NM(82), SITE(29508), t46413, uint32_t(5)); }); });
(void)({ const Value t46414 = P14_24662; ({ const Value t46415[] = {({ Arr* t46416 = array(2); t46416->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_24670 - 0.2)), Value(4.55)})})); spread(t46416, ({ const Value t46417 = global(NM(154), SITE(29509)); ({ const Value t46418[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2811, "", 2, {Value(w_24670)}, 2))}; invoke(t46417, NM(100), SITE(29510), t46418, uint32_t(2)); }); })); Value{t46416}; }), wood4_24674, Value(0.9)}; invoke(t46414, NM(246), SITE(29511), t46415, uint32_t(3)); }); });
}
}
(void)f2807(K_24661, P14_24662, 0.0, w_24670, 6.2, 1.9, 0.55, tile_24675, big3_24669);
if (less(({ const Value t46419[] = {Value(7.0)}; call(r_24663, undefined, t46419, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46420[] = {K_24661, P14_24662, Value((less(({ const Value t46421[] = {Value(8.0)}; call(r_24663, undefined, t46421, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_24670 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_24665) & i32(63.0))), mat5_24664}; call(G.bougain_2331, undefined, t46420, uint32_t(8)); });
}
{ double e_24688 = 0.0;
for (; (e_24688 < 3.0); (e_24688 = (e_24688 + 1.0))) {
if (less(({ const Value t46423[] = {Value(i_24665), Value(e_24688), Value(9.0)}; call(G.hash_226, undefined, t46423, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46424[] = {K_24661, P14_24662, Value((w_24670 * (0.2 + (0.3 * e_24688)))), Value(2.55), ({ Value t46426 = G.NEON3_2236; element(t46426, ({ Value t46425 = G.SILK_2330; element(t46425, Jmod(double(i32((i_24665 + e_24688)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2332, undefined, t46424, uint32_t(5)); });
}
} }
if ((big3_24669 && less(({ const Value t46427[] = {Value(9.0)}; call(r_24663, undefined, t46427, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t46428 = P14_24662; ({ const Value t46429[] = {Value((w_24670 * 0.28)), Value(3.36), Value((w_24670 * 0.44)), Value(0.5), ({ const Value t46430[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_24664, undefined, t46430, uint32_t(1)); })}; invoke(t46428, NM(82), SITE(29512), t46429, uint32_t(5)); }); });
(void)({ const Value t46431 = P14_24662; ({ const Value t46432[] = {({ Value t46434 = listed({TX(2002), TX(2003), TX(2004), TX(2005), TX(649), TX(2006)}); element(t46434, double(i32((num(({ const Value t46433[] = {Value(10.0)}; call(r_24663, undefined, t46433, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_24670 / 2.0)), Value(3.46), Value(0.36), ({ const Value t46435 = K_24661; ({ const Value t46436[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t46435, NM(233), SITE(29513), t46436, uint32_t(2)); }); })}; invoke(t46431, NM(37), SITE(29514), t46432, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_24673 == 1.0)) {
{
Value wall4_24689 = ({ const Value t46437[] = {({ Value t46439 = G.WASH_2281; element(t46439, double(i32((num(({ const Value t46438[] = {Value(4.0)}; call(r_24663, undefined, t46438, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46437, uint32_t(1)); }); Value pale2_24690 = ({ const Value t46440[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_24664, undefined, t46440, uint32_t(1)); }); Value sh3_24691 = ({ const Value t46441[] = {({ Value t46443 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t46443, double(i32((num(({ const Value t46442[] = {Value(5.0)}; call(r_24663, undefined, t46442, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46441, uint32_t(1)); });
(void)({ const Value t46444 = P14_24662; ({ const Value t46445[] = {Value(0.0), Value(0.0), Value(w_24670), Value(8.1), wall4_24689}; invoke(t46444, NM(82), SITE(29515), t46445, uint32_t(5)); }); });
(void)f2809(0.7, (w_24670 - 0.7), 2.7, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)({ const Value t46446 = P14_24662; ({ const Value t46447[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_24670 / 2.0)), Value(3.4)}), listed({Value((w_24670 - 0.5)), Value(3.3), Value((w_24670 - 0.45)), Value(2.6)}), listed({Value((w_24670 - 0.45)), Value(0.0)}), listed({Value(w_24670), Value(0.0)}), listed({Value(w_24670), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_24689}; invoke(t46446, NM(481), SITE(29516), t46447, uint32_t(2)); }); });
(void)({ const Value t46448 = P14_24662; ({ const Value t46449[] = {Value((-0.05)), Value(3.65), Value((w_24670 + 0.1)), Value(0.25), pale2_24690}; invoke(t46448, NM(82), SITE(29517), t46449, uint32_t(5)); }); });
{ double e_24692 = 0.0;
for (; (e_24692 < 3.0); (e_24692 = (e_24692 + 1.0))) {
{
double a2_24693 = (w_24670 * (0.13 + (0.27 * e_24692))); Value q2_24694 = ({ const Value t46451[] = {Value((20.0 + e_24692))}; call(r_24663, undefined, t46451, uint32_t(1)); });
(void)({ const Value t46452 = P14_24662; ({ const Value t46453[] = {Value(a2_24693), Value(4.0), Value((w_24670 * 0.2)), Value(0.7), ({ const Value t46454[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_24665, 3.0) + ((Jmod(i_24665, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_24664, undefined, t46454, uint32_t(1)); })}; invoke(t46452, NM(82), SITE(29518), t46453, uint32_t(5)); }); });
(void)({ const Value t46455 = P14_24662; ({ const Value t46456[] = {listed({listed({Value(a2_24693), Value(4.7)}), listed({Value(a2_24693), Value(6.3)}), listed({Value(a2_24693), Value(6.95), Value((a2_24693 + (w_24670 * 0.1))), Value(7.0)}), listed({Value((a2_24693 + (w_24670 * 0.2))), Value(6.95), Value((a2_24693 + (w_24670 * 0.2))), Value(6.3)}), listed({Value((a2_24693 + (w_24670 * 0.2))), Value(4.7)})}), (less(q2_24694, Value(0.5), 0) ? ({ const Value t46457[] = {K_24661, Value((num(q2_24694) * 2.0))}; call(G.pane3_2240, undefined, t46457, uint32_t(2)); }) : sh3_24691)}; invoke(t46455, NM(481), SITE(29519), t46456, uint32_t(2)); }); });
if (big3_24669) {
(void)({ const Value t46458 = P14_24662; ({ const Value t46459[] = {({ Arr* t46460 = array(2); t46460->push(listed({listed({Value((a2_24693 + (w_24670 * 0.1))), Value(4.7)}), listed({Value((a2_24693 + (w_24670 * 0.1))), Value(7.0)})})); spread(t46460, (less(q2_24694, Value(0.5), 0) ? Value(array()) : ({ const Value t46461 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t46462[] = {Value(function(w2812, "", 1, {Value(a2_24693), Value(w_24670)}, 2))}; invoke(t46461, NM(16), SITE(29520), t46462, uint32_t(1)); }); }))); Value{t46460}; }), ({ const Value t46463[] = {K_24661, Value(0.28)}; call(G.shade5_2313, undefined, t46463, uint32_t(2)); }), Value(0.6)}; invoke(t46458, NM(246), SITE(29521), t46459, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46464 = P14_24662; ({ const Value t46465[] = {Value((-0.12)), Value(7.95), Value((w_24670 + 0.24)), Value(0.4), pale2_24690}; invoke(t46464, NM(82), SITE(29522), t46465, uint32_t(5)); }); });
if (less(({ const Value t46466[] = {Value(6.0)}; call(r_24663, undefined, t46466, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46467 = P14_24662; ({ const Value t46468[] = {listed({listed({Value((w_24670 * 0.2)), Value(8.35)}), listed({Value((w_24670 * 0.3)), Value(9.3), Value((w_24670 / 2.0)), Value(9.4)}), listed({Value((w_24670 * 0.7)), Value(9.3), Value((w_24670 * 0.8)), Value(8.35)})}), wall4_24689}; invoke(t46467, NM(481), SITE(29523), t46468, uint32_t(2)); }); });
} else {
{
(void)({ const Value t46469 = P14_24662; ({ const Value t46470[] = {Value(0.0), Value(8.35), Value(w_24670), Value(0.7), wall4_24689}; invoke(t46469, NM(82), SITE(29524), t46470, uint32_t(5)); }); });
{ double e_24696 = 0.0;
for (; (e_24696 < 5.0); (e_24696 = (e_24696 + 1.0))) {
(void)({ const Value t46472 = P14_24662; ({ const Value t46473[] = {Value((0.3 + ((e_24696 * (w_24670 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_24690, Value(false)}; invoke(t46472, NM(82), SITE(29525), t46473, uint32_t(6)); }); });
} }
}
}
(void)f2807(K_24661, P14_24662, 0.1, (w_24670 - 0.2), 8.6, 1.1, 0.0, tile_24675, false);
if (less(({ const Value t46474[] = {Value(7.0)}; call(r_24663, undefined, t46474, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_24697 = ({ Value t46475 = G.NEON3_2236; element(t46475, element(G.SILK_2330, (Jmod(i_24665, 6.0) + ((Jmod(i_24665, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t46476(listed({Value(0.45), Value((w_24670 - 0.45))})); t46476.next();) { Value d_24698 = t46476.now();
(void)({ const Value t46477[] = {K_24661, P14_24662, d_24698, Value(2.4), q2_24697, Value(0.34)}; call(G.silk_2332, undefined, t46477, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_24673 == 2.0)) {
{
(void)({ const Value t46478 = P14_24662; ({ const Value t46479[] = {Value(0.0), Value(0.0), Value(w_24670), Value(2.9), ({ const Value t46480[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_24664, undefined, t46480, uint32_t(1)); })}; invoke(t46478, NM(82), SITE(29526), t46479, uint32_t(5)); }); });
(void)f2809(0.4, (w_24670 - 0.4), 2.3, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)f2807(K_24661, P14_24662, (-0.1), (w_24670 + 0.2), 2.75, 2.2, 0.7, ({ const Value t46481[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_24664, undefined, t46481, uint32_t(1)); }), big3_24669);
if (big3_24669) {
{ double e_24699 = 0.0;
for (; (e_24699 < 4.0); (e_24699 = (e_24699 + 1.0))) {
(void)({ const Value t46483 = P14_24662; ({ const Value t46484[] = {({ const Value t46485[] = {Value(((i_24665 * 3.0) + e_24699)), Value((w_24670 * (0.2 + (0.22 * e_24699)))), Value((3.4 + (1.1 * num(({ const Value t46486[] = {Value(i_24665), Value(e_24699)}; call(G.hash_226, undefined, t46486, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t46485, uint32_t(7)); }), ({ const Value t46487[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_24664, undefined, t46487, uint32_t(1)); }), Value(false)}; invoke(t46483, NM(245), SITE(29527), t46484, uint32_t(3)); }); });
} }
}
{ double e_24700 = 0.0;
for (; (e_24700 < 2.0); (e_24700 = (e_24700 + 1.0))) {
(void)({ const Value t46489[] = {K_24661, P14_24662, Value((w_24670 * (0.3 + (0.4 * e_24700)))), Value(2.35), ({ Value t46491 = G.NEON3_2236; element(t46491, ({ Value t46490 = G.SILK_2330; element(t46490, Jmod(double(i32((i_24665 + e_24700)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2332, undefined, t46489, uint32_t(5)); });
} }
(void)({ const Value t46492 = P14_24662; ({ const Value t46493[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_24674}; invoke(t46492, NM(82), SITE(29528), t46493, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46494 = P14_24662; ({ const Value t46495[] = {Value(0.0), Value(0.0), Value(w_24670), Value(7.4), ({ const Value t46496[] = {({ Value t46498 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t46498, double(i32((num(({ const Value t46497[] = {Value(30.0)}; call(r_24663, undefined, t46497, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46496, uint32_t(1)); })}; invoke(t46494, NM(82), SITE(29529), t46495, uint32_t(5)); }); });
(void)({ const Value t46499 = P14_24662; ({ const Value t46500[] = {Value(0.0), Value(7.3), Value(w_24670), Value(0.5), ({ const Value t46501[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24664, undefined, t46501, uint32_t(1)); })}; invoke(t46499, NM(82), SITE(29530), t46500, uint32_t(5)); }); });
(void)({ const Value t46502 = P14_24662; ({ const Value t46503[] = {Value(0.1), Value(3.6), Value((w_24670 - 0.2)), Value(0.3), ({ const Value t46504[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24664, undefined, t46504, uint32_t(1)); })}; invoke(t46502, NM(82), SITE(29531), t46503, uint32_t(5)); }); });
Value sh3_24701 = ({ const Value t46505[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_24664, undefined, t46505, uint32_t(1)); });
{ double e_24702 = 0.0;
for (; (e_24702 < 2.0); (e_24702 = (e_24702 + 1.0))) {
{
(void)({ const Value t46507[] = {K_24661, P14_24662, Value((w_24670 * (0.22 + (0.42 * e_24702)))), Value(4.4), Value(0.75), Value(2.0), sh3_24701, ({ const Value t46508[] = {Value((20.0 + e_24702))}; call(r_24663, undefined, t46508, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46507, uint32_t(9)); });
(void)({ const Value t46509[] = {K_24661, P14_24662, Value((w_24670 * (0.22 + (0.42 * e_24702)))), Value(0.9), Value(0.75), Value(1.9), sh3_24701, ({ const Value t46510[] = {Value((23.0 + e_24702))}; call(r_24663, undefined, t46510, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46509, uint32_t(9)); });
}
} }
(void)f2807(K_24661, P14_24662, 0.3, (w_24670 - 0.6), 7.8, 1.3, 0.1, tile_24675, big3_24669);
if (less(({ const Value t46511[] = {Value(27.0)}; call(r_24663, undefined, t46511, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46512[] = {K_24661, P14_24662, Value((less(({ const Value t46513[] = {Value(28.0)}; call(r_24663, undefined, t46513, uint32_t(1)); }), Value(0.6), 0) ? (w_24670 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t46514[] = {Value(29.0)}; call(r_24663, undefined, t46514, uint32_t(1)); }))))), Value(4.0), ({ const Value t46515[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_24664, undefined, t46515, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46512, uint32_t(6)); });
} else {
if (less(({ const Value t46516[] = {Value(28.0)}; call(r_24663, undefined, t46516, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t46517[] = {K_24661, P14_24662, Value((w_24670 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_24665) & i32(63.0))), mat5_24664}; call(G.bougain_2331, undefined, t46517, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 88940
Value w3044(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26790 = c.fn->held_()[0];  Value B12_26798 = c[0]; 
return ({ const Value t51145 = G.TOWER2_2700; const Value t51146 = element(t51145, get(D9_26790, NM(56), SITE(32184))); ({ const Value t51147[] = {B12_26798, get(D9_26790, NM(4), SITE(32185)), get(D9_26790, NM(182), SITE(32186)), get(D9_26790, NM(1599), SITE(32187))}; call(t51146, t51145, t51147, uint32_t(4)); }); });
}
// cells3 89376
Value f3086(Value z_27135, Value G16_27136, Value f__27137, Value K_27113, Value Q2_27114) { Globals& G = *now_; 
const Value t51941 = listOf(({ const Value t51940[] = {K_27113, z_27135, G16_27136}; call(G.span3_2740, undefined, t51940, uint32_t(3)); })); Value x02_27138 = element(t51941, 0.0); Value x12_27139 = element(t51941, 1.0);
{ Box* i_27140 = box(Value(std::floor((num(x02_27138) / num(G16_27136)))));
for (bool t51942 = false;; t51942 = true) { if (t51942) { i_27140 = box(i_27140->v); (i_27140->v = Value((num(i_27140->v) + 1.0)));
 } if (!({ Value t51943 = i_27140->v; less(t51943, Value(std::ceil((num(x12_27139) / num(G16_27136)))), 2); })) break;
(void)({ const Value t51944[] = {i_27140->v, Value(function(w3087, "", 1, {Q2_27114, z_27135, Value(reinterpret_cast<uint64_t>(i_27140), 0)}, 2))}; call(f__27137, undefined, t51944, uint32_t(2)); });
} }
return undefined;
}
Value w3086(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; return Value(f3086(c[0], c[1], c[2], K_27113, Q2_27114)); }
// belt 89746
Value f3145(Value K_27388, Value Q2_27389, Value U2_27390, double z_27391) { Globals& G = *now_; 
if (truthy(get(K_27388, NM(1595), SITE(33026)))) {
{
(void)({ const Value t52566 = K_27388; ({ const Value t52567[] = {TX(509), made(SHAPE(478), {Value(z_27391), Value(5.2)})}; invoke(t52566, NM(1595), SITE(33027), t52567, uint32_t(2)); }); });
return undefined;
}
}
const Value t52568 = K_27388; needObject(t52568); Value c2_27392 = get(t52568, NM(128), SITE(33028)); Value time_27393 = get(t52568, NM(123), SITE(33029)); const Value t52570 = listOf(({ const Value t52569[] = {K_27388, Value(z_27391), Value(6.0)}; call(G.span3_2740, undefined, t52569, uint32_t(3)); })); Value x02_27394 = element(t52570, 0.0); Value x12_27395 = element(t52570, 1.0); double a2_27396 = Jmax(num(x02_27394), num(add(({ const Value t52571 = Q2_27389; ({ const Value t52572[] = {Value(z_27391)}; invoke(t52571, NM(95), SITE(33030), t52572, uint32_t(1)); }); }), Value(14.0)))); double b_27397 = Jmin(num(x12_27395), (num(({ const Value t52573 = Q2_27389; ({ const Value t52574[] = {Value(z_27391)}; invoke(t52573, NM(96), SITE(33031), t52574, uint32_t(1)); }); })) - 14.0)); double m3_27398 = ({ Value t52575 = get(K_27388, NM(181), SITE(33032)); (num(t52575) / num(add(Value(z_27391), get(K_27388, NM(285), SITE(33033))))); }); double H6_27399 = 5.2;
if ((b_27397 <= a2_27396)) {
return undefined;
}

(void)({ const Value t52576 = c2_27392; invoke(t52576, NM(159), SITE(33034), nullptr, uint32_t(0)); });
{ double X_27405 = (std::ceil((a2_27396 / 9.0)) * 9.0);
for (; (X_27405 < b_27397); (void)(X_27405 = (X_27405 + 9.0))) {
{
(void)({ const Value t52578 = c2_27392; ({ const Value t52579[] = {({ const Value t52580 = K_27388; ({ const Value t52581[] = {Value((X_27405 - 0.7)), Value(z_27391)}; invoke(t52580, NM(296), SITE(33035), t52581, uint32_t(2)); }); }), f3146(X_27405, 0.0, K_27388, Q2_27389, z_27391)}; invoke(t52578, NM(166), SITE(33036), t52579, uint32_t(2)); }); });
(void)({ const Value t52582 = c2_27392; ({ const Value t52583[] = {({ const Value t52584 = K_27388; ({ const Value t52585[] = {Value(X_27405), Value(z_27391)}; invoke(t52584, NM(296), SITE(33037), t52585, uint32_t(2)); }); }), f3146(X_27405, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52582, NM(165), SITE(33038), t52583, uint32_t(2)); }); });
(void)({ const Value t52586 = c2_27392; ({ const Value t52587[] = {({ const Value t52588 = K_27388; ({ const Value t52589[] = {Value((X_27405 + 0.7)), Value(z_27391)}; invoke(t52588, NM(296), SITE(33039), t52589, uint32_t(2)); }); }), f3146(X_27405, 0.0, K_27388, Q2_27389, z_27391)}; invoke(t52586, NM(165), SITE(33040), t52587, uint32_t(2)); }); });
}
} }
(void)({ const Value t52590 = f3147(listed({Value(112.0), Value(118.0), Value(124.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52590, SITE(33041)); t52590; });
(void)({ const double t52591 = Jmax(1.2, (0.16 * m3_27398)); set(c2_27392, NM(162), Value(t52591), SITE(33042)); t52591; });
(void)({ const Value t52592 = c2_27392; invoke(t52592, NM(163), SITE(33043), nullptr, uint32_t(0)); });
{ double i_27406 = std::floor(((a2_27396 - (num(time_27393) * 1.9)) / 1.3));
for (; ({ double t52594 = i_27406; (t52594 < ((b_27397 - (num(time_27393) * 1.9)) / 1.3)); }); (i_27406 = (i_27406 + 1.0))) {
{
Value r_27407 = ({ const Value t52595[] = {Value(77.0), Value(i_27406)}; call(G.hash_226, undefined, t52595, uint32_t(2)); });
if (less(r_27407, Value(0.8), 1)) {
continue;
}
double X_27408 = ({ double t52596 = (i_27406 * 1.3); (t52596 + (num(time_27393) * 1.9)); });
if (((X_27408 < a2_27396) || (X_27408 > b_27397))) {
continue;
}
(void)({ const Value t52597 = f3147((less(r_27407, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_27388, U2_27390); set(c2_27392, NM(25), t52597, SITE(33044)); t52597; });
(void)({ const Value t52598 = c2_27392; invoke(t52598, NM(159), SITE(33045), nullptr, uint32_t(0)); });
{ double e_27409 = 0.0;
for (; (e_27409 < 6.0); (e_27409 = (e_27409 + 1.0))) {
{
double a3_27410 = ({ double t52602 = (({ double t52601 = e_27409; (t52601 + (0.5 * num(({ const Value t52600[] = {Value(i_27406), Value(78.0), Value(e_27409)}; call(G.hash_226, undefined, t52600, uint32_t(3)); })))); }) / 6.0); (t52602 * G.TAU47_2736); }); double R3_27411 = (({ double t52604 = (0.26 + (0.3 * num(r_27407))); (t52604 * (0.8 + (0.4 * num(({ const Value t52603[] = {Value(i_27406), Value(79.0), Value(e_27409)}; call(G.hash_226, undefined, t52603, uint32_t(3)); }))))); }) * m3_27398);
(void)({ const Value t52605 = c2_27392; ({ const Value t52606[] = {add(({ const Value t52607 = K_27388; ({ const Value t52608[] = {Value(X_27408), Value(z_27391)}; invoke(t52607, NM(296), SITE(33046), t52608, uint32_t(2)); }); }), Value(((std::cos(a3_27410) * R3_27411) * 1.15))), add(f3146(X_27408, ((H6_27399 + 0.45) + (0.28 * num(r_27407))), K_27388, Q2_27389, z_27391), Value(((std::sin(a3_27410) * R3_27411) * 0.9)))}; invoke(t52605, NM(165), SITE(33047), t52606, uint32_t(2)); }); });
}
} }
(void)({ const Value t52609 = c2_27392; invoke(t52609, NM(164), SITE(33048), nullptr, uint32_t(0)); });
(void)({ const Value t52610 = c2_27392; invoke(t52610, NM(161), SITE(33049), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52611 = c2_27392; invoke(t52611, NM(159), SITE(33050), nullptr, uint32_t(0)); });
(void)({ const Value t52612 = c2_27392; ({ const Value t52613[] = {({ const Value t52614 = K_27388; ({ const Value t52615[] = {Value(a2_27396), Value(z_27391)}; invoke(t52614, NM(296), SITE(33051), t52615, uint32_t(2)); }); }), f3146(a2_27396, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52612, NM(166), SITE(33052), t52613, uint32_t(2)); }); });
(void)({ const Value t52616 = c2_27392; ({ const Value t52617[] = {({ const Value t52618 = K_27388; ({ const Value t52619[] = {Value(b_27397), Value(z_27391)}; invoke(t52618, NM(296), SITE(33053), t52619, uint32_t(2)); }); }), f3146(b_27397, H6_27399, K_27388, Q2_27389, z_27391)}; invoke(t52616, NM(165), SITE(33054), t52617, uint32_t(2)); }); });
(void)({ const Value t52620 = f3147(listed({Value(62.0), Value(66.0), Value(72.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52620, SITE(33055)); t52620; });
(void)({ const double t52621 = Jmax(2.4, (0.5 * m3_27398)); set(c2_27392, NM(162), Value(t52621), SITE(33056)); t52621; });
(void)({ const Value t52622 = c2_27392; invoke(t52622, NM(163), SITE(33057), nullptr, uint32_t(0)); });
(void)({ const Value t52623 = c2_27392; invoke(t52623, NM(159), SITE(33058), nullptr, uint32_t(0)); });
(void)({ const Value t52624 = c2_27392; ({ const Value t52625[] = {({ const Value t52626 = K_27388; ({ const Value t52627[] = {Value(a2_27396), Value(z_27391)}; invoke(t52626, NM(296), SITE(33059), t52627, uint32_t(2)); }); }), f3146(a2_27396, (H6_27399 + 0.3), K_27388, Q2_27389, z_27391)}; invoke(t52624, NM(166), SITE(33060), t52625, uint32_t(2)); }); });
(void)({ const Value t52628 = c2_27392; ({ const Value t52629[] = {({ const Value t52630 = K_27388; ({ const Value t52631[] = {Value(b_27397), Value(z_27391)}; invoke(t52630, NM(296), SITE(33061), t52631, uint32_t(2)); }); }), f3146(b_27397, (H6_27399 + 0.3), K_27388, Q2_27389, z_27391)}; invoke(t52628, NM(165), SITE(33062), t52629, uint32_t(2)); }); });
(void)({ const Value t52632 = f3147(listed({Value(214.0), Value(164.0), Value(62.0)}), K_27388, U2_27390); set(c2_27392, NM(158), t52632, SITE(33063)); t52632; });
(void)({ const double t52633 = 1.0; set(c2_27392, NM(162), Value(t52633), SITE(33064)); t52633; });
(void)({ const Value t52634 = c2_27392; invoke(t52634, NM(163), SITE(33065), nullptr, uint32_t(0)); });
return undefined;
}
// PX 90548
Value w3226(const Call& c) { (void)c;     Value X_27950 = c[0]; 
return X_27950;
}
// lockWalls 91258
Value f3265(Value K_28271) { Globals& G = *now_; 
for (Walk t54471(({ const Value t54472[] = {K_28271}; call(G.seen_2820, undefined, t54472, uint32_t(1)); })); t54471.next();) { Value q2_28272 = t54471.now();
{
Value S37_28273 = ({ const Value t54473[] = {get(K_28271, NM(119), SITE(34273)), q2_28272}; call(G.lockState_2656, undefined, t54473, uint32_t(2)); }); const Value t54474 = K_28271; needObject(t54474); Value c2_28274 = get(t54474, NM(128), SITE(34274)); Value f3_28275 = get(t54474, NM(181), SITE(34275)); Value dz_28276 = get(t54474, NM(285), SITE(34276)); Value PX_28277 = get(t54474, NM(296), SITE(34277)); Value PY_28278 = get(t54474, NM(297), SITE(34278)); Value world_28279 = get(t54474, NM(119), SITE(34279)); double m1_28280 = (num(f3_28275) / num(add(G.Z1_2807, dz_28276))); double m0_28281 = (num(f3_28275) / num(add(G.Z0_2806, dz_28276))); double a2_28283 = ({ Value t54475 = get(q2_28272, NM(95), SITE(34280)); Jmax(num(t54475), (num(get(K_28271, NM(117), SITE(34281))) - 14.0)); }); double b_28284 = ({ Value t54476 = get(q2_28272, NM(96), SITE(34282)); Jmin(num(t54476), num(add(get(K_28271, NM(118), SITE(34283)), Value(14.0)))); }); bool stone2_28285 = !equal(get(q2_28272, NM(56), SITE(34284)), TX(1410)); Value cold3_28286 = ({ const Value t54477[] = {Value(0.0)}; call(G.tone_2817, undefined, t54477, uint32_t(1)); });
if (!stone2_28285) {
(void)f3271(K_28271, q2_28272, a2_28283, b_28284);
} else {
(void)f3274(K_28271, q2_28272, a2_28283, b_28284);
}
{ double i_28288 = 0.0;
for (; ({ double t54479 = i_28288; less(Value(t54479), get(q2_28272, NM(1586), SITE(34285)), 0); }); (i_28288 = (i_28288 + 1.0))) {
{
Value x02_28289 = ({ Value t54480 = get(q2_28272, NM(1585), SITE(34286)); element(t54480, i_28288); }); Value x12_28290 = ({ Value t54481 = get(q2_28272, NM(1585), SITE(34287)); element(t54481, (i_28288 + 1.0)); });
if ((less(x12_28290, Value(a2_28283), 0) || less(x02_28289, Value(b_28284), 1))) {
continue;
}
Value p_28291 = ({ Value t54482 = get(S37_28273, NM(221), SITE(34288)); element(t54482, i_28288); }); Value T4_28292 = (truthy(get(q2_28272, NM(84), SITE(34289))) ? ({ const Value t54483[] = {p_28291}; call(G.tone_2817, undefined, t54483, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_28293 = Jround(({ double t54484 = (num(x12_28290) - num(x02_28289)); (t54484 / G.P12_2814); })); double W8_28294 = ((num(x12_28290) - num(x02_28289)) / n3_28293); Value u_28295 = ({ const Value t54485[] = {q2_28272, Value(i_28288)}; call(G.role_2818, undefined, t54485, uint32_t(2)); });
{ double j_28302 = 0.0;
for (; (j_28302 < n3_28293); (j_28302 = (j_28302 + 1.0))) {
{
Value X_28303 = add(x02_28289, Value(((j_28302 + 0.5) * W8_28294))); Value k_28304 = ({ const Value t54487[] = {q2_28272, Value(i_28288), Value(j_28302)}; call(G.panelAt_2829, undefined, t54487, uint32_t(3)); }); double sd_28305 = (equal(k_28304, TX(2168)) ? i_28288 : ({ double t54494 = Jmod(num(({ Value t54490 = ({ Value t54489 = ({ const Value t54488[] = {q2_28272}; call(G.sum2_2830, undefined, t54488, uint32_t(1)); }); add(t54489, Value((i_28288 * 5.0))); }); add(t54490, Value(j_28302)); })), 8.0); (t54494 + (!equal(k_28304, TX(2167)) ? 0.0 : (equal(({ Value t54492; t54492 = ({ const Value t54493 = get(q2_28272, NM(1584), SITE(34291)); if (t54493.none()) goto L54491; get(t54493, NM(56), SITE(34292)); }); L54491: t54492; }), TX(1784)) ? 8.0 : (less(get(q2_28272, NM(84), SITE(34290)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_28303, Value(7.0)), Value(a2_28283), 0) || ((num(X_28303) - 7.0) > b_28284))) {
continue;
}
Value x_28306 = ({ const Value t54495[] = {X_28303, G.Z1_2807}; call(PX_28277, undefined, t54495, uint32_t(2)); }); Value y_28307 = ({ const Value t54496[] = {f3266(X_28303, world_28279), G.Z1_2807}; call(PY_28278, undefined, t54496, uint32_t(2)); });
(void)({ const Value t54497[] = {K_28271, glue({TX(2169), k_28304, TX(488), Value(sd_28305)}), Value(12.02), Value(0.0), Value(G.H3_2808), x_28306, y_28307, Value(((m1_28280 * W8_28294) / 12.0)), Value(function(w3267, "", 1, {k_28304, Value(sd_28305)}, 2)), Value(0.3)}; call(G.lay_6361, undefined, t54497, uint32_t(10)); });
(void)f3268(K_28271, q2_28272, S37_28273, Value(i_28288), k_28304, X_28303, x_28306, y_28307, ((m1_28280 * W8_28294) / 12.0), p_28291, T4_28292);
}
} }
double l_28296 = Jmax(num(x02_28289), a2_28283); double r_28297 = Jmin(num(x12_28290), b_28284); double beat3_28298 = ((std::fabs(num(({ Value t54498 = get(S37_28273, NM(217), SITE(34294)); element(t54498, i_28288); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_28271, NM(123), SITE(34293))) * 7.0)))) : 0.0);
(void)({ const Value t54499 = c2_28274; invoke(t54499, NM(159), SITE(34295), nullptr, uint32_t(0)); });
(void)({ const Value t54500 = c2_28274; ({ const Value t54501[] = {({ const Value t54502[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54502, uint32_t(2)); }), ({ const Value t54503[] = {({ Value t54504 = f3266(Value(l_28296), world_28279); add(t54504, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54503, uint32_t(2)); })}; invoke(t54500, NM(166), SITE(34296), t54501, uint32_t(2)); }); });
(void)({ const Value t54505 = c2_28274; ({ const Value t54506[] = {({ const Value t54507[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54507, uint32_t(2)); }), ({ const Value t54508[] = {({ Value t54509 = f3266(Value(r_28297), world_28279); add(t54509, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54508, uint32_t(2)); })}; invoke(t54505, NM(165), SITE(34297), t54506, uint32_t(2)); }); });
(void)({ const Value t54510 = c2_28274; ({ const Value t54511[] = {({ const Value t54512[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54512, uint32_t(2)); }), ({ const Value t54513[] = {f3266(Value(r_28297), world_28279), G.Z1_2807}; call(PY_28278, undefined, t54513, uint32_t(2)); })}; invoke(t54510, NM(165), SITE(34298), t54511, uint32_t(2)); }); });
(void)({ const Value t54514 = c2_28274; ({ const Value t54515[] = {({ const Value t54516[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54516, uint32_t(2)); }), ({ const Value t54517[] = {f3266(Value(l_28296), world_28279), G.Z1_2807}; call(PY_28278, undefined, t54517, uint32_t(2)); })}; invoke(t54514, NM(165), SITE(34299), t54515, uint32_t(2)); }); });
(void)({ const Value t54518 = c2_28274; invoke(t54518, NM(164), SITE(34300), nullptr, uint32_t(0)); });
{ double j_28309 = 0.0;
for (; (j_28309 < n3_28293); (j_28309 = (j_28309 + 1.0))) {
if (equal(({ const Value t54520[] = {q2_28272, Value(i_28288), Value(j_28309)}; call(G.panelAt_2829, undefined, t54520, uint32_t(3)); }), TX(166))) {
for (Walk t54521(listed({Value((-5.1)), Value(0.5)})); t54521.next();) { Value e_28310 = t54521.now();
{
Value X_28311 = add(add(x02_28289, Value(((j_28309 + 0.5) * W8_28294))), e_28310);
if ((less(add(X_28311, Value(5.0)), Value(l_28296), 0) || less(X_28311, Value(r_28297), 1))) {
continue;
}
Value y_28312 = ({ const Value t54522[] = {add(f3266(X_28311, world_28279), Value(4.75)), G.Z1_2807}; call(PY_28278, undefined, t54522, uint32_t(2)); }); double h4_28313 = (3.0 * m1_28280);
(void)({ const Value t54523 = c2_28274; ({ const Value t54524[] = {({ const Value t54525[] = {X_28311, G.Z1_2807}; call(PX_28277, undefined, t54525, uint32_t(2)); }), y_28312}; invoke(t54523, NM(166), SITE(34301), t54524, uint32_t(2)); }); });
(void)({ const Value t54526 = c2_28274; ({ const Value t54527[] = {({ const Value t54528[] = {X_28311, G.Z1_2807}; call(PX_28277, undefined, t54528, uint32_t(2)); }), add(y_28312, Value(h4_28313))}; invoke(t54526, NM(165), SITE(34302), t54527, uint32_t(2)); }); });
(void)({ const Value t54529 = c2_28274; ({ const Value t54530[] = {({ const Value t54531[] = {add(X_28311, Value(4.6)), G.Z1_2807}; call(PX_28277, undefined, t54531, uint32_t(2)); }), add(y_28312, Value(h4_28313))}; invoke(t54529, NM(165), SITE(34303), t54530, uint32_t(2)); }); });
(void)({ const Value t54532 = c2_28274; ({ const Value t54533[] = {({ const Value t54534[] = {add(X_28311, Value(4.6)), G.Z1_2807}; call(PX_28277, undefined, t54534, uint32_t(2)); }), y_28312}; invoke(t54532, NM(165), SITE(34304), t54533, uint32_t(2)); }); });
(void)({ const Value t54535 = c2_28274; invoke(t54535, NM(164), SITE(34305), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t54538 = ({ const Value t54536 = K_28271; ({ const Value t54537[] = {T4_28292, Value(((0.06 + (0.2 * (1.0 - num(p_28291)))) + (0.08 * beat3_28298)))}; invoke(t54536, NM(233), SITE(34306), t54537, uint32_t(2)); }); }); set(c2_28274, NM(25), t54538, SITE(34307)); t54538; });
(void)({ const Value t54539 = c2_28274; ({ const Value t54540[] = {TX(207)}; invoke(t54539, NM(161), SITE(34308), t54540, uint32_t(1)); }); });
(void)({ const Value t54541 = c2_28274; invoke(t54541, NM(159), SITE(34309), nullptr, uint32_t(0)); });
(void)({ const Value t54542 = c2_28274; ({ const Value t54543[] = {({ const Value t54544[] = {Value(l_28296), G.Z0_2806}; call(PX_28277, undefined, t54544, uint32_t(2)); }), ({ const Value t54545[] = {({ Value t54546 = f3266(Value(l_28296), world_28279); add(t54546, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28278, undefined, t54545, uint32_t(2)); })}; invoke(t54542, NM(166), SITE(34310), t54543, uint32_t(2)); }); });
(void)({ const Value t54547 = c2_28274; ({ const Value t54548[] = {({ const Value t54549[] = {Value(r_28297), G.Z0_2806}; call(PX_28277, undefined, t54549, uint32_t(2)); }), ({ const Value t54550[] = {({ Value t54551 = f3266(Value(r_28297), world_28279); add(t54551, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28278, undefined, t54550, uint32_t(2)); })}; invoke(t54547, NM(165), SITE(34311), t54548, uint32_t(2)); }); });
(void)({ const Value t54552 = c2_28274; ({ const Value t54553[] = {({ const Value t54554[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54554, uint32_t(2)); }), ({ const Value t54555[] = {({ Value t54556 = f3266(Value(r_28297), world_28279); add(t54556, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54555, uint32_t(2)); })}; invoke(t54552, NM(165), SITE(34312), t54553, uint32_t(2)); }); });
(void)({ const Value t54557 = c2_28274; ({ const Value t54558[] = {({ const Value t54559[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54559, uint32_t(2)); }), ({ const Value t54560[] = {({ Value t54561 = f3266(Value(l_28296), world_28279); add(t54561, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54560, uint32_t(2)); })}; invoke(t54557, NM(165), SITE(34313), t54558, uint32_t(2)); }); });
(void)({ const Value t54562 = c2_28274; invoke(t54562, NM(164), SITE(34314), nullptr, uint32_t(0)); });
(void)({ const Value t54564 = ({ const Value t54563[] = {K_28271, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_28292}; call(G.lit4_2816, undefined, t54563, uint32_t(4)); }); set(c2_28274, NM(25), t54564, SITE(34315)); t54564; });
(void)({ const Value t54565 = c2_28274; invoke(t54565, NM(161), SITE(34316), nullptr, uint32_t(0)); });
double zl_28299 = 33.0; Value y02_28300 = ({ const Value t54566[] = {Value((num(({ Value t54567 = f3266(Value(l_28296), world_28279); add(t54567, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54566, uint32_t(2)); }); Value y12_28301 = ({ const Value t54568[] = {Value((num(({ Value t54569 = f3266(Value(r_28297), world_28279); add(t54569, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54568, uint32_t(2)); });
(void)({ const Value t54570 = c2_28274; invoke(t54570, NM(159), SITE(34317), nullptr, uint32_t(0)); });
{ double X_28314 = (std::ceil((l_28296 / 6.0)) * 6.0);
for (; (X_28314 < r_28297); (void)(X_28314 = (X_28314 + 6.0))) {
{
if ((({ double t54572 = (X_28314 - 1.9); less(Value(t54572), add(x02_28289, Value(1.0)), 0); }) || ({ double t54573 = (X_28314 + 1.9); (t54573 > (num(x12_28290) - 1.0)); }))) {
continue;
}
(void)({ const Value t54574 = c2_28274; ({ const Value t54575[] = {({ const Value t54576[] = {Value((X_28314 - 1.9)), Value(zl_28299)}; call(PX_28277, undefined, t54576, uint32_t(2)); }), ({ const Value t54577[] = {Value((num(({ Value t54578 = f3266(Value(X_28314), world_28279); add(t54578, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54577, uint32_t(2)); })}; invoke(t54574, NM(166), SITE(34318), t54575, uint32_t(2)); }); });
(void)({ const Value t54579 = c2_28274; ({ const Value t54580[] = {({ const Value t54581[] = {Value((X_28314 + 1.9)), Value(zl_28299)}; call(PX_28277, undefined, t54581, uint32_t(2)); }), ({ const Value t54582[] = {Value((num(({ Value t54583 = f3266(Value(X_28314), world_28279); add(t54583, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54582, uint32_t(2)); })}; invoke(t54579, NM(165), SITE(34319), t54580, uint32_t(2)); }); });
}
} }
(void)({ const Value t54588 = ({ const Value t54584 = K_28271; ({ const Value t54585[] = {({ const Value t54586 = K_28271; ({ const Value t54587[] = {T4_28292, G.WHITE19_2810, Value(0.45)}; invoke(t54586, NM(234), SITE(34320), t54587, uint32_t(3)); }); }), Value(0.95)}; invoke(t54584, NM(233), SITE(34321), t54585, uint32_t(2)); }); }); set(c2_28274, NM(158), t54588, SITE(34322)); t54588; });
(void)({ const double t54589 = Jmax(1.4, (0.14 * m0_28281)); set(c2_28274, NM(162), Value(t54589), SITE(34323)); t54589; });
(void)({ const Value t54590 = c2_28274; invoke(t54590, NM(163), SITE(34324), nullptr, uint32_t(0)); });
(void)({ const Value t54593 = ({ const Value t54591 = K_28271; ({ const Value t54592[] = {T4_28292, Value(0.22)}; invoke(t54591, NM(233), SITE(34325), t54592, uint32_t(2)); }); }); set(c2_28274, NM(158), t54593, SITE(34326)); t54593; });
(void)({ const double t54594 = Jmax(5.0, (0.7 * m0_28281)); set(c2_28274, NM(162), Value(t54594), SITE(34327)); t54594; });
(void)({ const Value t54595 = c2_28274; invoke(t54595, NM(163), SITE(34328), nullptr, uint32_t(0)); });
(void)({ y02_28300; undefined; });
(void)({ y12_28301; undefined; });
(void)({ u_28295; undefined; });
}
} }
for (Walk t54596(get(q2_28272, NM(1585), SITE(34329))); t54596.next();) { Value x_28315 = t54596.now();
if ((less(x_28315, Value((a2_28283 - 4.0)), 1) && less(x_28315, Value((b_28284 + 4.0)), 0))) {
(void)f3276(K_28271, q2_28272, S37_28273, x_28315);
}
}
(void)({ cold3_28286; undefined; });
}
}
return undefined;
}
// function 94570
Value w3392(const Call& c) { (void)c;     Value q2_29271 = c[0]; 
return ({ const Value t56738 = get(q2_29271, NM(1555), SITE(35635)); truthy(t56738) ? t56738 : Value(0.0); });
}
// r 95383
Value f3471(double n3_29887, Value s2_29874) { Globals& G = *now_; 
return ({ const Value t58135[] = {s2_29874, Value(n3_29887), Value(35.0)}; call(G.hash_226, undefined, t58135, uint32_t(3)); });
}
// cranes 96878
Value f3602(Value K_30849, Value i_30850, Value T4_30851) { Globals& G = *now_; 
Value P14_30852 = ({ const Value t60824[] = {K_30849, T4_30851}; call(G.at6_3072, undefined, t60824, uint32_t(2)); }); Value q2_30853 = ({ const Value t60825 = T4_30851; ({ const Value t60826[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t60825, NM(240), SITE(37630), t60826, uint32_t(1)); }); }); Value w_30854 = ({ const Value t60827 = T4_30851; ({ const Value t60828[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t60827, NM(240), SITE(37631), t60828, uint32_t(1)); }); }); double n3_30855 = 5.0;
(void)({ const Value t60829[] = {K_30849, P14_30852, Value(140.0), T4_30851}; call(G.quay3_3085, undefined, t60829, uint32_t(4)); });
{ double e_30856 = 0.0;
for (; (e_30856 < 16.0); (e_30856 = (e_30856 + 1.0))) {
{ double k_30857 = 0.0;
for (; ({ double t60834 = k_30857; (t60834 < (1.0 + double(i32((num(({ const Value t60832 = T4_30851; ({ const Value t60833[] = {Value((30.0 + e_30856))}; invoke(t60832, NM(126), SITE(37632), t60833, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_30857 = (k_30857 + 1.0))) {
(void)({ const Value t60835 = P14_30852; ({ const Value t60836[] = {Value(((-120.0) + (e_30856 * 15.0))), Value((k_30857 * 2.6)), Value(14.0), Value(2.5), ({ const Value t60837 = T4_30851; ({ const Value t60838[] = {({ Value t60841 = G.BAND_2952; element(t60841, Jmod(double(i32(num(({ double t60840 = ({ double t60839 = (e_30856 * 3.0); (t60839 + (k_30857 * 5.0)); }); add(Value(t60840), get(i_30850, NM(106), SITE(37633))); }))) & i32(255.0)), 8.0)); })}; invoke(t60837, NM(240), SITE(37634), t60838, uint32_t(1)); }); }), Value(false)}; invoke(t60835, NM(82), SITE(37635), t60836, uint32_t(6)); }); });
} }
} }
{ double j_30858 = 0.0;
for (; (j_30858 < n3_30855); (j_30858 = (j_30858 + 1.0))) {
{
double a2_30859 = ({ double t60845 = ((j_30858 - 2.0) * 46.0); (t60845 + (12.0 * num(({ const Value t60843 = T4_30851; ({ const Value t60844[] = {Value(j_30858)}; invoke(t60843, NM(126), SITE(37636), t60844, uint32_t(1)); }); })))); }); double up6_30860 = (less(({ const Value t60846 = T4_30851; ({ const Value t60847[] = {Value((10.0 + j_30858))}; invoke(t60846, NM(126), SITE(37637), t60847, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_30861 = listed({listed({listed({Value((a2_30859 - 9.0)), Value(0.0)}), listed({Value((a2_30859 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_30859 + 9.0)), Value(0.0)}), listed({Value((a2_30859 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(14.0)}), listed({Value((a2_30859 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(38.0)}), listed({Value((a2_30859 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(14.0)}), listed({Value((a2_30859 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30859 + 2.0)), Value(46.0)}), listed({Value((a2_30859 + 4.0)), Value(66.0)}), listed({Value((a2_30859 + 9.0)), Value(46.0)})}), (truthy(up6_30860) ? listed({listed({Value((a2_30859 - 9.0)), Value(44.0)}), listed({Value((a2_30859 - 30.0)), Value(84.0)}), listed({Value((a2_30859 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_30859 - 48.0)), Value(44.0)}), listed({Value((a2_30859 + 24.0)), Value(44.0)})})), (truthy(up6_30860) ? listed({listed({Value((a2_30859 + 24.0)), Value(44.0)}), listed({Value((a2_30859 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_30859 - 44.0)), Value(45.0)}), listed({Value((a2_30859 + 4.0)), Value(66.0)}), listed({Value((a2_30859 + 22.0)), Value(45.0)})}))});
(void)({ const Value t60848 = P14_30852; ({ const Value t60849[] = {l_30861, (truthy(double(i32(j_30858) & i32(1.0))) ? w_30854 : q2_30853), Value(Jmax(1.1, (1.5 * num(get(P14_30852, NM(235), SITE(37638))))))}; invoke(t60848, NM(246), SITE(37639), t60849, uint32_t(3)); }); });
if (!truthy(up6_30860)) {
{
double x_30862 = ((a2_30859 - 28.0) + (22.0 * std::sin(({ double t60850 = (num(get(K_30849, NM(123), SITE(37640))) * 0.05); (t60850 + (j_30858 * 2.0)); })))); double y_30863 = (16.0 + (12.0 * std::sin(({ double t60851 = (num(get(K_30849, NM(123), SITE(37641))) * 0.07); (t60851 + j_30858); }))));
(void)({ const Value t60852 = P14_30852; ({ const Value t60853[] = {listed({listed({listed({Value(x_30862), Value(44.0)}), listed({Value(x_30862), Value(y_30863)})})}), get(T4_30851, NM(48), SITE(37642)), Value(0.7)}; invoke(t60852, NM(246), SITE(37643), t60853, uint32_t(3)); }); });
(void)({ const Value t60854 = P14_30852; ({ const Value t60855[] = {Value((x_30862 - 5.0)), Value((y_30863 - 2.6)), Value(10.0), Value(2.5), ({ const Value t60856 = T4_30851; ({ const Value t60857[] = {({ Value t60858 = G.BAND_2952; element(t60858, Jmod(((j_30858 * 3.0) + 1.0), 8.0)); })}; invoke(t60856, NM(240), SITE(37644), t60857, uint32_t(1)); }); }), Value(false)}; invoke(t60854, NM(82), SITE(37645), t60855, uint32_t(6)); }); });
}
}
if (less(({ const Value t60859[] = {K_30849}; call(G.eve3_2965, undefined, t60859, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t60860 = T4_30851; ({ const Value t60861[] = {({ const Value t60862 = P14_30852; ({ const Value t60863[] = {Value((a2_30859 + 4.0))}; invoke(t60862, NM(83), SITE(37646), t60863, uint32_t(1)); }); }), ({ const Value t60864 = P14_30852; ({ const Value t60865[] = {Value(66.0)}; invoke(t60864, NM(241), SITE(37647), t60865, uint32_t(1)); }); }), Value(1.6)}; invoke(t60860, NM(204), SITE(37648), t60861, uint32_t(3)); }); });
(void)({ const Value t60866 = T4_30851; ({ const Value t60867[] = {({ const Value t60868 = P14_30852; ({ const Value t60869[] = {Value((a2_30859 - 9.0))}; invoke(t60868, NM(83), SITE(37649), t60869, uint32_t(1)); }); }), ({ const Value t60870 = P14_30852; ({ const Value t60871[] = {Value(44.0)}; invoke(t60870, NM(241), SITE(37650), t60871, uint32_t(1)); }); }), Value(1.4)}; invoke(t60866, NM(204), SITE(37651), t60867, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3602(const Call& c) { (void)c;  return Value(f3602(c[0], c[1], c[2])); }
// f3 99257
Value f3642(Value q2_31158, double d_31159, Value K_31142) { Globals& G = *now_; if (missing(d_31159)) d_31159 = 0.3; 
return ({ const Value t61758 = K_31142; ({ const Value t61759[] = {({ const Value t61760 = K_31142; ({ const Value t61761[] = {({ const Value t61762 = get(K_31142, NM(171), SITE(38128)); ({ const Value t61763[] = {q2_31158}; invoke(t61762, NM(267), SITE(38129), t61763, uint32_t(1)); }); }), G.BLACK20_2948, Value(d_31159)}; invoke(t61760, NM(234), SITE(38130), t61761, uint32_t(3)); }); })}; invoke(t61758, NM(233), SITE(38131), t61759, uint32_t(1)); }); });
}
// pick7 101083
Value f3683(Value l_31491, Value u_31492) { 
return element(l_31491, double(i32((num(u_31492) * num(lengthOf(l_31491, SITE(38329))))) | i32(0.0)));
}
// foot8 101094
Value f3689(Value a2_31535, double b_31536, Box* y02_31518, Value sc_31479, Value out10_31481, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { 
return f3688(a2_31535, b_31536, Value(Jmin((-0.3), (({ Value t62183 = f3687(a2_31535, Value(b_31536), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); (num(t62183) - num(y02_31518->v)); }) - 0.8))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481);
}
// R3 102325
Value f3773(Value p_32275, Value o_32276, Value y_32277, Value at__32263) { 
return ({ const Value t63423[] = {p_32275, o_32276, add(get(p_32275, NM(200), SITE(38924)), y_32277)}; call(at__32263, undefined, t63423, uint32_t(3)); });
}
Value w3773(const Call& c) { (void)c; const Value at__32263 = c.fn->held_()[0]; return Value(f3773(c[0], c[1], c[2], at__32263)); }
// find 104935
Value f3866(Value w_32923, Value from3_32924, Value site_32925) { 

Value s2_32927 = from3_32924;
for (Walk t64295(({ const Value t64296 = get(site_32925, NM(376), SITE(39277)); truthy(t64296) ? t64296 : Value(array()); })); t64295.next();) { Value r_32931 = t64295.now();
{
if (!truthy(({ Value t64298; t64298 = ({ const Value t64299 = get(get(w_32923, NM(78), SITE(39278)), NM(392), SITE(39279)); if (t64299.none()) goto L64297; element(t64299, r_32931); }); L64297: t64298; }))) {
continue;
}
bool now4_32932 = (equal(get(({ const Value t64300 = w_32923; ({ const Value t64301[] = {from3_32924, Value(12.0)}; invoke(t64300, NM(53), SITE(39280), t64301, uint32_t(2)); }); }), NM(376), SITE(39281)), r_32931) && equal(get(({ const Value t64302 = w_32923; ({ const Value t64303[] = {add(from3_32924, Value(1500.0)), Value(12.0)}; invoke(t64302, NM(53), SITE(39282), t64303, uint32_t(2)); }); }), NM(376), SITE(39283)), r_32931)); Value q2_32933 = (now4_32932 ? from3_32924 : ({ Value t64305; t64305 = ({ const Value t64306 = w_32923; const Value t64307 = get(t64306, NM(402), SITE(39284)); if (t64307.none()) goto L64304; ({ const Value t64308[] = {r_32931, from3_32924}; call(t64307, t64306, t64308, uint32_t(2)); }); }); L64304: t64305; }));
if (((equal(q2_32933, null) || equal(q2_32933, ({ 0.0; undefined; }))) || ((num(q2_32933) - num(from3_32924)) > 2500000.0))) {
continue;
}
(void)(s2_32927 = (now4_32932 ? from3_32924 : add(q2_32933, Value(2700.0))));
break;
}
}
{ double i_32934 = 0.0;
for (; ((i_32934 < 60.0) && !f3867(s2_32927, w_32923)); (i_32934 = (i_32934 + 1.0))) {
(void)(s2_32927 = add(s2_32927, Value(250.0)));
} }
return s2_32927;
}
// function 107296
Value w3944(const Call& c) { (void)c;   const Value l_33503 = c.fn->held_()[0];  Value i_33518 = c[0]; 
return Value(equal(get(element(l_33503, i_33518), NM(56), SITE(40249)), TX(2416)));
}
// function 107740
Value w4018(const Call& c) { (void)c;     Value v_33893 = c[0]; 
return element(v_33893, 1.0);
}
// sheet 108273
Value w4102(const Call& c) { (void)c;   const Value at14_34350 = c.fn->held_()[0]; const Value f3_34347 = c.fn->held_()[1]; const Value lots_34352 = c.fn->held_()[2]; const Value out10_34341 = c.fn->held_()[3]; const Value off3_34343 = c.fn->held_()[4]; const Value cols_34348 = c.fn->held_()[5]; const Value sc_34339 = c.fn->held_()[6]; const Value mid5_34342 = c.fn->held_()[7]; const double sg_34344 = num(c.fn->held_()[8]); const Value walk5_34346 = c.fn->held_()[9];  Value x_34383 = c[0]; Value b_34384 = c[1]; Value low9_34385 = c[2]; 
Value q2_34386 = f4097(x_34383, b_34384, off3_34343, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
Value y_34387 = Value(0.0);
if (truthy(low9_34385)) {
(void)(y_34387 = f4098(x_34383, b_34384, walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341));
} else {
{
Value s2_34388 = null;
for (Walk t66829(get(f3_34347, NM(183), SITE(41368))); t66829.next();) { Value e_34389 = t66829.now();
if (((less(x_34383, Value((num(get(e_34389, NM(222), SITE(41369))) - 1.0)), 1) && less(x_34383, add(get(e_34389, NM(223), SITE(41370)), Value(1.0)), 0)) && !truthy(({ const Value t66831 = s2_34388; !truthy(t66831) ? t66831 : Value(({ Value t66830 = get(s2_34388, NM(225), SITE(41371)); less(t66830, get(e_34389, NM(225), SITE(41372)), 1); })); })))) {
(void)(s2_34388 = e_34389);
}
}
(void)(y_34387 = ({ const Value t66838 = ({ const Value t66837 = s2_34388; !truthy(t66837) ? t66837 : ({ Value t66833; t66833 = ({ const Value t66836 = ({ const Value t66834 = lots_34352; ({ const Value t66835[] = {get(s2_34388, NM(1730), SITE(41373))}; invoke(t66834, NM(176), SITE(41374), t66835, uint32_t(1)); }); }); if (t66836.none()) goto L66832; element(t66836, 3.0); }); L66832: t66833; }); }); truthy(t66838) ? t66838 : f4098(x_34383, b_34384, walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341); }));
}
}
return listed({element(q2_34386, 0.0), Value(({ Value t66839 = y_34387; (num(t66839) - num(get(out10_34341, NM(8), SITE(41375)))); })), element(q2_34386, 1.0)});
}
// lamps 108393
double f4115(Value x_34463, double X_34464, Value Y_34465, Value H6_34466, Value q2_34467) { Globals& G = *now_; 
double W8_34468 = Jround((num(H6_34466) * 0.37)); double s2_34469 = (num(H6_34466) / 7.3); double r_34470 = (s2_34469 * 0.36); Value a2_34471 = ({ const Value t66939 = get(q2_34467, NM(575), SITE(41463)); truthy(t66939) ? t66939 : Value(0.0); }); double cx_34473 = (X_34464 + (W8_34468 / 2.0)); double d_34474 = (W8_34468 * 0.235); Value on13_34475 = TX(2421); Value M7_34476 = get(q2_34467, NM(1735), SITE(41464)); Value T4_34477 = get(q2_34467, NM(1736), SITE(41465));
(void)({ const Value t66940 = TX(2422); set(x_34463, NM(25), t66940, SITE(41466)); t66940; });
(void)({ const Value t66941 = TX(2423); set(x_34463, NM(158), t66941, SITE(41467)); t66941; });
(void)({ const double t66942 = 1.0; set(x_34463, NM(162), Value(t66942), SITE(41468)); t66942; });
(void)({ const Value t66943 = x_34463; invoke(t66943, NM(159), SITE(41469), nullptr, uint32_t(0)); });
(void)({ const Value t66944 = x_34463; ({ const Value t66945[] = {Value((X_34464 + 0.5)), add(Y_34465, Value(0.5)), Value(W8_34468), H6_34466, Value(5.0)}; invoke(t66944, NM(1508), SITE(41470), t66945, uint32_t(5)); }); });
(void)({ const Value t66946 = x_34463; invoke(t66946, NM(161), SITE(41471), nullptr, uint32_t(0)); });
(void)({ const Value t66947 = x_34463; invoke(t66947, NM(163), SITE(41472), nullptr, uint32_t(0)); });
(void)({ const Value t66948 = TX(2424); set(x_34463, NM(25), t66948, SITE(41473)); t66948; });
(void)({ const Value t66949 = x_34463; ({ const Value t66950[] = {Value((cx_34473 - 0.5)), add(Y_34465, Value(6.0)), Value(1.0), Value((num(H6_34466) - 12.0))}; invoke(t66949, NM(44), SITE(41474), t66950, uint32_t(4)); }); });

for (Walk t66951(listed({listed({Value((-d_34474)), T4_34477}), listed({Value(d_34474), M7_34476})})); t66951.next();) { const Value t66952 = listOf(t66951.now()); Value e_34486 = element(t66952, 0.0); Value l_34487 = element(t66952, 1.0);
{
(void)({ Value t66956 = add(Value(cx_34473), e_34486); Value t66957 = f4116(Value(0.0), Y_34465, s2_34469); f4117(t66956, t66957, Value(!!truthy(({ Value t66954; t66954 = ({ const Value t66955 = l_34487; if (t66955.none()) goto L66953; get(t66955, NM(1737), SITE(41475)); }); L66953: t66954; }))), on13_34475, 0.86, x_34463, r_34470); });
(void)({ Value t66961 = add(Value(cx_34473), e_34486); Value t66962 = f4116(Value(1.0), Y_34465, s2_34469); f4117(t66961, t66962, Value(!!truthy(({ Value t66959; t66959 = ({ const Value t66960 = l_34487; if (t66960.none()) goto L66958; get(t66960, NM(1493), SITE(41476)); }); L66958: t66959; }))), on13_34475, 0.86, x_34463, r_34470); });
{ double i_34488 = 0.0;
for (; (i_34488 < 3.0); (i_34488 = (i_34488 + 1.0))) {
(void)({ Value t66966 = add(Value(cx_34473), e_34486); Value t66967 = f4116(Value((i_34488 + 2.0)), Y_34465, s2_34469); Value t66968 = ({ const Value t66965 = ({ const bool t66964 = less(e_34486, Value(0.0), 1); t66964 ? Value(t66964) : T4_34477; }); !truthy(t66965) ? t66965 : Value((truthy(get(q2_34467, NM(1738), SITE(41477))) ? equal(a2_34471, Value(3.0)) : equal(a2_34471, Value((i_34488 + 1.0))))); }); f4117(t66966, t66967, t66968, get(G.C_30, NM(36), SITE(41478)), MISSING, x_34463, r_34470); });
} }
(void)({ Value t66969 = add(Value(cx_34473), e_34486); Value t66970 = f4116(Value(5.0), Y_34465, s2_34469); f4117(t66969, t66970, Value((less(a2_34471, Value(4.0), 3) && (less(e_34486, Value(0.0), 0) ? !!truthy(T4_34477) : !truthy(get(M7_34476, NM(479), SITE(41479)))))), TX(2425), MISSING, x_34463, r_34470); });
(void)({ Value t66974 = add(Value(cx_34473), e_34486); Value t66975 = f4116(Value(6.0), Y_34465, s2_34469); bool t66976 = !!truthy(({ Value t66972; t66972 = ({ const Value t66973 = l_34487; if (t66973.none()) goto L66971; get(t66973, NM(479), SITE(41480)); }); L66971: t66972; })); f4117(t66974, t66975, Value(t66976), get(G.C_30, NM(1097), SITE(41481)), MISSING, x_34463, r_34470); });
}
}
if (truthy(get(q2_34467, NM(387), SITE(41482)))) {
{
(void)({ const Value t66977 = TX(9); set(x_34463, NM(28), t66977, SITE(41483)); t66977; });
(void)({ const Value t66978 = TX(2426); set(x_34463, NM(1739), t66978, SITE(41484)); t66978; });

(void)({ const Value t66980 = ({ const Value t66979[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66979, uint32_t(2)); }); set(x_34463, NM(24), t66980, SITE(41485)); t66980; });
(void)f4118(0.0, 2.0, get(({ const Value t66981 = x_34463; ({ const Value t66982[] = {TX(2427)}; invoke(t66981, NM(26), SITE(41486), t66982, uint32_t(1)); }); }), NM(27), SITE(41487)), x_34463, X_34464, s2_34469, Y_34465);
if (truthy(get(M7_34476, NM(479), SITE(41488)))) {
(void)f4118(6.0, 1.0, get(({ const Value t66983 = x_34463; ({ const Value t66984[] = {TX(2428)}; invoke(t66983, NM(26), SITE(41489), t66984, uint32_t(1)); }); }), NM(27), SITE(41490)), x_34463, X_34464, s2_34469, Y_34465);
}
for (Walk t66985(({ Arr* t66987 = array(3); t66987->push(listed({Value(0.0), TX(2427), get(M7_34476, NM(1737), SITE(41491))})); t66987->push(listed({Value(1.0), TX(2429), get(M7_34476, NM(1493), SITE(41492))})); spread(t66987, (truthy(get(M7_34476, NM(479), SITE(41493))) ? listed({listed({Value(6.0), TX(2428), Value(1.0)})}) : Value(array()))); Value{t66987}; })); t66985.next();) { const Value t66986 = listOf(t66985.now()); Value i_34493 = element(t66986, 0.0); Value s22_34494 = element(t66986, 1.0); Value lit6_34495 = element(t66986, 2.0);
{
(void)({ const Value t66989 = ({ const Value t66988[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66988, uint32_t(2)); }); set(x_34463, NM(24), t66989, SITE(41494)); t66989; });
(void)({ const double t66990 = 3.0; set(x_34463, NM(162), Value(t66990), SITE(41495)); t66990; });
(void)({ const Value t66991 = TX(82); set(x_34463, NM(156), t66991, SITE(41496)); t66991; });
(void)({ const Value t66992 = TX(2430); set(x_34463, NM(158), t66992, SITE(41497)); t66992; });
(void)({ const Value t66993 = x_34463; ({ const Value t66994[] = {s22_34494, Value((X_34464 - 7.0)), f4116(i_34493, Y_34465, s2_34469)}; invoke(t66993, NM(1740), SITE(41498), t66994, uint32_t(3)); }); });
(void)({ const Value t66995 = (equal(i_34493, Value(6.0)) ? get(G.C_30, NM(1097), SITE(41499)) : (truthy(lit6_34495) ? TX(2421) : get(G.C_30, NM(857), SITE(41500)))); set(x_34463, NM(25), t66995, SITE(41501)); t66995; });
(void)({ const Value t66996 = x_34463; ({ const Value t66997[] = {s22_34494, Value((X_34464 - 7.0)), f4116(i_34493, Y_34465, s2_34469)}; invoke(t66996, NM(29), SITE(41502), t66997, uint32_t(3)); }); });
}
}
(void)({ const Value t66998 = TX(12); set(x_34463, NM(28), t66998, SITE(41503)); t66998; });
(void)({ const Value t66999 = TX(2431); set(x_34463, NM(1739), t66999, SITE(41504)); t66999; });
}
}
return W8_34468;
}
// arena 109393
Value f4169(Value sc_34762, Value L3_34763, Value out10_34764) { Globals& G = *now_; 
Value m3_34765 = get(get(sc_34762, NM(4), SITE(41972)), NM(92), SITE(41973)); Value S03_34766 = get(m3_34765, NM(77), SITE(41974)); double a2_34767 = (num(get(out10_34764, NM(77), SITE(41975))) - num(S03_34766)); Value b_34768 = add(Value(a2_34767), get(out10_34764, NM(58), SITE(41976))); Value cache2_34769 = construct(global(NM(396), SITE(41977)), nullptr, uint32_t(0));


Value E2_34778 = get(m3_34765, NM(75), SITE(41978)); Value F6_34779 = get(m3_34765, NM(1704), SITE(41979)); Value S37_34780 = ({ const Value t67661[] = {get(sc_34762, NM(4), SITE(41980))}; call(G.siteOf_3331, undefined, t67661, uint32_t(1)); }); bool home2_34781 = equal(S37_34780, get(G.SITES_3322, NM(447), SITE(41981)));
(void)({ const Value t67663 = out10_34764; Value t67662 = get(t67663, NM(258), SITE(41982)); if (!truthy(t67662)) { t67662 = Value(array()); set(t67663, NM(258), t67662, SITE(41983)); } t67662; });
{ double X_34917 = a2_34767;
for (; less(Value(X_34917), b_34768, 0); (void)(X_34917 = (X_34917 + 10.0))) {
{
if ((less(Value((X_34917 + 5.0)), E2_34778, 1) || ({ double t67665 = (X_34917 + 5.0); (t67665 < (-G.BACK2_3509)); }))) {
{
if (truthy(get(S37_34780, NM(249), SITE(41984)))) {
{
if ((({ double t67666 = X_34917; less(Value(t67666), add(E2_34778, Value(20.0)), 0); }) && ({ double t67667 = X_34917; (t67667 > ((-G.BACK2_3509) - 30.0)); }))) {
(void)({ double t67668 = X_34917; double t67669 = (X_34917 + 10.0); double t67670 = (G.EL2_3504 - 0.01); double t67671 = (G.ER2_3505 + 0.01); f4193(Value(t67668), Value(t67669), t67670, Value(t67671), Value((-0.01)), get(S37_34780, NM(291), SITE(41985)), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
continue;
}
}
(void)({ double t67679 = X_34917; double t67680 = (X_34917 + 10.0); double t67681 = (G.EL2_3504 - 0.01); double t67682 = (G.ER2_3505 + 0.01); double t67683 = ((less(Value((X_34917 + 5.0)), E2_34778, 1) && ({ double t67672 = X_34917; less(Value(t67672), add(E2_34778, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4193(Value(t67679), Value(t67680), t67681, Value(t67682), Value(t67683), f4191(((less(Value((X_34917 + 5.0)), E2_34778, 1) && ({ double t67678 = X_34917; less(Value(t67678), add(E2_34778, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t67673 = sc_34762; ({ const Value t67674[] = {get(({ Value t67677 = get(get(sc_34762, NM(78), SITE(41986)), NM(372), SITE(41987)); element(t67677, element(({ const Value t67675 = get(sc_34762, NM(4), SITE(41988)); ({ const Value t67676[] = {add(S03_34766, Value(X_34917))}; invoke(t67675, NM(400), SITE(41989), t67676, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(41990))}; invoke(t67673, NM(939), SITE(41991), t67674, uint32_t(1)); }); })), sc_34762), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
if ((({ double t67684 = (X_34917 + 5.0); less(Value(t67684), add(E2_34778, Value(30.0)), 1); }) || ({ double t67685 = (X_34917 + 5.0); (t67685 < (-G.BACK2_3509)); }))) {
continue;
}
}
}
if (home2_34781) {
for (Walk t67686(listed({Value((-1.0)), Value(1.0)})); t67686.next();) { Value s2_34918 = t67686.now();
{
double o_34919 = (less(s2_34918, Value(0.0), 0) ? (G.EL2_3504 - 0.15) : (G.ER2_3505 + 0.15)); double i_34920 = std::floor((X_34917 / 10.0)); Value p_34921 = ({ const Value t67687[] = {Value(77.0), Value(i_34920), add(s2_34918, Value(2.0))}; call(G.hash_226, undefined, t67687, uint32_t(3)); }); Value paint4_34922 = (((X_34917 < 140.0) || (std::fabs((X_34917 - num(F6_34779))) < 90.0)) ? Value(double(i32(i_34920) & i32(1.0))) : Value((Jmod(i_34920, 5.0) == 0.0))); Value c2_34923 = (truthy(paint4_34922) ? ({ Value t67688 = G.PANEL4_3527; element(t67688, double(i32((num(p_34921) * 5.0)) | i32(0.0))); }) : G.CONC3_3520);
(void)({ double t67689 = X_34917; double t67690 = (X_34917 + 10.0); f4192(Value(t67689), Value(t67690), o_34919, Value(o_34919), 0.0, Value(0.16), f4189(G.CONC3_3520, 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67691 = X_34917; double t67692 = (X_34917 + 10.0); f4192(Value(t67691), Value(t67692), o_34919, Value(o_34919), 0.16, Value(0.92), f4189(c2_34923, 0.92), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67693 = X_34917; double t67694 = (X_34917 + 10.0); double t67695 = (o_34919 + (num(s2_34918) * 0.32)); f4193(Value(t67693), Value(t67694), o_34919, Value(t67695), Value(0.92), f4191(f4189(G.CONC3_3520, 1.12), sc_34762), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67696 = X_34917; double t67697 = (X_34917 + 10.0); double t67698 = (o_34919 + (num(s2_34918) * 0.32)); double t67699 = (o_34919 + (num(s2_34918) * 0.32)); f4192(Value(t67696), Value(t67697), t67698, Value(t67699), 0.0, Value(0.92), f4189(G.CONC3_3520, 0.6), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67700 = X_34917; double t67701 = (X_34917 + 10.0); double t67702 = (o_34919 + (num(s2_34918) * 0.32)); double t67703 = (o_34919 + (num(s2_34918) * (G.OFF_3518 + 9.0))); f4193(Value(t67700), Value(t67701), t67702, Value(t67703), Value(0.0), f4191(G.TAR_3523, sc_34762), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
} }
Value seats2_34782 = Value(array());
(void)f4170(S37_34780, E2_34778, a2_34767, b_34768, L3_34763, F6_34779, home2_34781, m3_34765, sc_34762, S03_34766, seats2_34782, out10_34764, cache2_34769);

if (home2_34781) {
{ Box* n3_34926 = box(Value(std::ceil(((a2_34767 - 4.0) / G.G12_3512))));
for (bool t67704 = false;; t67704 = true) { if (t67704) { n3_34926 = box(n3_34926->v); (n3_34926->v = Value((num(n3_34926->v) + 1.0)));
 } if (!less(Value((({ Value t67705 = n3_34926->v; (num(t67705) * G.G12_3512); }) + 4.0)), b_34768, 0)) break;
for (Walk t67706(listed({Value((-1.0)), Value(1.0)})); t67706.next();) { Value s2_34927 = t67706.now();
{
double X_34928 = (({ Value t67707 = n3_34926->v; (num(t67707) * G.G12_3512); }) + 4.0);
if (((X_34928 < (-40.0)) || less(Value(X_34928), add(F6_34779, Value(70.0)), 1))) {
continue;
}
double o0_34929 = ({ double t67708 = (less(s2_34927, Value(0.0), 0) ? G.EL2_3504 : G.ER2_3505); (t67708 + (num(s2_34927) * G.OFF_3518)); }); double kind3_34930 = f4195(num(n3_34926->v), s2_34927); double X12_34931 = (X_34928 + G.W3_3513);
if (!truthy(kind3_34930)) {
continue;
}
{ double r_34935 = 0.0;
for (; ({ double t67710 = r_34935; (t67710 < G.ROWS7_3514); }); (r_34935 = (r_34935 + 1.0))) {
{
double o_34936 = (o0_34929 + ({ double t67711 = (num(s2_34927) * r_34935); (t67711 * G.DEEP3_3516); })); double y_34937 = ({ double t67713 = G.LOW8_3517; (t67713 + ({ double t67712 = r_34935; (t67712 * G.RISE4_3515); })); });
(void)({ double t67715 = (truthy(r_34935) ? (y_34937 - G.RISE4_3515) : 0.0); f4192(Value(X_34928), Value(X12_34931), o_34936, Value(o_34936), t67715, Value(y_34937), ({ Value t67714 = G.SEAT4_3522; f4189(t67714, (truthy(r_34935) ? 0.78 : 0.62)); }), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67716 = (o_34936 + (num(s2_34927) * G.DEEP3_3516)); f4193(Value(X_34928), Value(X12_34931), o_34936, Value(t67716), Value(y_34937), f4191(f4189(G.SEAT4_3522, 1.06), sc_34762), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67717 = (o_34936 + (num(s2_34927) * G.DEEP3_3516)); f4192(Value(X_34928), Value(X_34928), o_34936, Value(t67717), 0.0, Value(y_34937), f4189(G.CONC3_3520, 0.7), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
double oB_34932 = (o0_34929 + ({ double t67718 = (num(s2_34927) * G.ROWS7_3514); (t67718 * G.DEEP3_3516); })); double top2_34933 = ({ double t67720 = G.LOW8_3517; (t67720 + ({ double t67719 = (G.ROWS7_3514 - 1.0); (t67719 * G.RISE4_3515); })); });
(void)({ double t67721 = (oB_34932 + (num(s2_34927) * 0.12)); f4192(Value(X_34928), Value(X_34928), oB_34932, Value(t67721), 0.0, Value((top2_34933 + 1.1)), f4189(G.CONC3_3520, 0.6), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)f4192(Value(X_34928), Value(X12_34931), oB_34932, Value(oB_34932), top2_34933, Value((top2_34933 + 1.1)), f4189(({ Value t67723 = G.PANEL4_3527; element(t67723, double(i32((num(({ const Value t67722[] = {Value(8.0), n3_34926->v, add(s2_34927, Value(2.0))}; call(G.hash_226, undefined, t67722, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67724 = (o0_34929 - (num(s2_34927) * 0.1)); double t67725 = (o0_34929 - (num(s2_34927) * 0.1)); double t67726 = (G.LOW8_3517 + 0.5); double t67727 = (G.LOW8_3517 + 0.56); f4192(Value(X_34928), Value(X12_34931), t67724, Value(t67725), t67726, Value(t67727), G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double q2_34938 = 0.0;
for (; (q2_34938 <= 5.0); (q2_34938 = (q2_34938 + 1.0))) {
(void)({ double t67731 = (X_34928 + (({ double t67729 = q2_34938; (t67729 * G.W3_3513); }) / 5.0)); double t67732 = ((X_34928 + (({ double t67730 = q2_34938; (t67730 * G.W3_3513); }) / 5.0)) + 0.07); double t67733 = (o0_34929 - (num(s2_34927) * 0.1)); double t67734 = (o0_34929 - (num(s2_34927) * 0.1)); double t67735 = (G.LOW8_3517 + 0.5); f4192(Value(t67731), Value(t67732), t67733, Value(t67734), 0.0, Value(t67735), G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
if ((kind3_34930 == 2.0)) {
{
double y_34939 = (top2_34933 + 3.3);
for (Walk t67736(listed({Value(0.0), Value(0.5), Value(1.0)})); t67736.next();) { Value q2_34941 = t67736.now();
(void)({ double t67737 = (X_34928 + (num(q2_34941) * (G.W3_3513 - 0.3))); double t67738 = ((X_34928 + (num(q2_34941) * (G.W3_3513 - 0.3))) + 0.3); double t67739 = (oB_34932 - (num(s2_34927) * 0.3)); f4194(t67737, Value(t67738), t67739, Value(oB_34932), top2_34933, y_34939, f4189(G.STEEL6_3521, 0.8), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
double e_34940 = (o0_34929 + (num(s2_34927) * 0.4));
(void)({ double t67740 = (oB_34932 + (num(s2_34927) * 0.4)); f4193(Value((X_34928 - 0.4)), Value((X12_34931 + 0.4)), e_34940, Value(t67740), Value(y_34939), f4189(G.STEEL6_3521, 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67741 = L3_34763; ({ const Value t67742[] = {f4188(Value((X_34928 - 0.4)), Value(e_34940), Value(y_34939), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value((oB_34932 + (num(s2_34927) * 0.4))), Value(y_34939), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value((oB_34932 + (num(s2_34927) * 0.4))), Value((y_34939 + 0.3)), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value(e_34940), Value((y_34939 + 0.55)), out10_34764, cache2_34769, sc_34762, S03_34766), G.WHITE27_3526}; invoke(t67741, NM(1626), SITE(41992), t67742, uint32_t(5)); }); });
(void)f4192(Value((X_34928 - 0.4)), Value((X12_34931 + 0.4)), e_34940, Value(e_34940), y_34939, Value((y_34939 + 0.55)), f4189(({ Value t67744 = G.PANEL4_3527; element(t67744, double(i32((num(({ const Value t67743[] = {Value(8.0), n3_34926->v, add(s2_34927, Value(2.0))}; call(G.hash_226, undefined, t67743, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
}
}
double full_34934 = (0.93 - (0.5 * Jpow(num(({ const Value t67745[] = {Value((std::fabs((X_34928 - (num(F6_34779) * 0.15))) / Jmax(250.0, num(F6_34779))))}; call(G.clamp4_222, undefined, t67745, uint32_t(1)); })), 1.5)));
{ Box* r_34942 = box(Value(0.0));
for (bool t67746 = false;; t67746 = true) { if (t67746) { r_34942 = box(r_34942->v); (r_34942->v = Value((num(r_34942->v) + 1.0)));
 } if (!({ Value t67747 = r_34942->v; less(t67747, Value(G.ROWS7_3514), 0); })) break;
{ Box* i_34943 = box(Value(0.0));
for (bool t67748 = false;; t67748 = true) { if (t67748) { i_34943 = box(i_34943->v); (i_34943->v = Value((num(i_34943->v) + 1.0)));
 } if (!less(i_34943->v, Value(40.0), 0)) break;
{

if (less(f4196(1.0, n3_34926, s2_34927, r_34942, i_34943), Value((full_34934 * 0.86)), 1)) {
continue;
}
Value q2_34945 = ({ double t67754 = ((X_34928 + 0.5) + (({ Value t67750 = ({ Value t67749 = add(i_34943->v, Value(0.25)); add(t67749, Value((0.5 * num(f4196(2.0, n3_34926, s2_34927, r_34942, i_34943))))); }); (num(t67750) * (G.W3_3513 - 1.0)); }) / 40.0)); double t67755 = (o0_34929 + (num(s2_34927) * (({ Value t67751 = r_34942->v; (num(t67751) * G.DEEP3_3516); }) + 0.42))); f4188(Value(t67754), Value(t67755), Value(({ double t67753 = G.LOW8_3517; (t67753 + ({ Value t67752 = r_34942->v; (num(t67752) * G.RISE4_3515); })); })), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67756 = seats2_34782; ({ const Value t67757[] = {listed({q2_34945, Value(double(i32(({ Value t67758 = f4196(3.0, n3_34926, s2_34927, r_34942, i_34943); (num(t67758) * G.FANS_3286); })) | i32(0.0))), f4196(4.0, n3_34926, s2_34927, r_34942, i_34943), f4196(5.0, n3_34926, s2_34927, r_34942, i_34943)})}; invoke(t67756, NM(2), SITE(41993), t67757, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_34781) {
{ double n3_34947 = std::ceil(((a2_34767 - 1.5) / G.G12_3512));
for (; less(Value((({ double t67760 = n3_34947; (t67760 * G.G12_3512); }) + 1.5)), b_34768, 0); (n3_34947 = (n3_34947 + 1.0))) {
{
double X_34948 = (({ double t67761 = n3_34947; (t67761 * G.G12_3512); }) + 1.5);
if (((X_34948 < (-40.0)) || less(Value(X_34948), E2_34778, 1))) {
continue;
}
for (Walk t67762(listed({Value((-1.0)), Value(1.0)})); t67762.next();) { Value s2_34949 = t67762.now();
{
double o_34950 = ({ double t67763 = (less(s2_34949, Value(0.0), 0) ? G.EL2_3504 : G.ER2_3505); (t67763 + (num(s2_34949) * 1.5)); });
(void)f4194((X_34948 - 0.11), Value((X_34948 + 0.11)), (o_34950 - 0.11), Value((o_34950 + 0.11)), 0.0, 10.4, G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67764 = (o_34950 - (num(s2_34949) * 0.55)); double t67765 = (o_34950 - (num(s2_34949) * 0.2)); f4194((X_34948 - 0.9), Value((X_34948 + 0.9)), t67764, Value(t67765), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67766 = get(out10_34764, NM(258), SITE(41994)); ({ const Value t67767[] = {made(SHAPE(591), {f4188(Value(X_34948), Value((o_34950 - (num(s2_34949) * 0.6))), Value(10.4), out10_34764, cache2_34769, sc_34762, S03_34766), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_34947 * 2.0)), s2_34949), f4188(Value(X_34948), Value((o_34950 - (num(s2_34949) * 4.4))), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766)})}; invoke(t67766, NM(2), SITE(41995), t67767, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t67768 = f4190(Value(G.TREE2_3511), a2_34767, b_34768); !t67768 ? Value(t67768) : get(S37_34780, NM(552), SITE(41996)); }))) {
{
{
Value K_34953 = ({ const Value t67769[] = {Value(0.0), Value((-1.0)), S37_34780}; construct(G.Kit_3316, t67769, uint32_t(3)); });
(void)({ const double t67770 = 1.0; set(K_34953, NM(1701), Value(t67770), SITE(41997)); t67770; });
(void)({ const Value t67771 = K_34953; ({ const Value t67772[] = {Value((G.TREE2_3511 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t67771, NM(1748), SITE(41998), t67772, uint32_t(4)); }); });
for (Walk t67773(get(K_34953, NM(181), SITE(41999))); t67773.next();) { Value f3_34954 = t67773.now();
(void)({ const Value t67774 = L3_34763; ({ Arr* t67775 = array(3); spread(t67775, ({ const Value t67776 = get(f3_34954, NM(221), SITE(42000)); ({ const Value t67777[] = {Value(function(w4197, "", 1, {out10_34764, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67776, NM(16), SITE(42001), t67777, uint32_t(1)); }); })); t67775->push(get(f3_34954, NM(128), SITE(42002))); t67775->push(get(f3_34954, NM(135), SITE(42003))); const Value t67775r = invoke(t67774, NM(1626), SITE(42004), t67775->a, uint32_t(t67775->n)); keep(t67775); t67775r; }); });
}
}
double o_34951 = G.MID2_3510; Value bam_34952 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t67778(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t67778.next();) { const Value t67779 = listOf(t67778.now()); Value e_34956 = element(t67779, 0.0); Value l_34957 = element(t67779, 1.0);
(void)({ const Value t67780 = L3_34763; ({ const Value t67781[] = {({ double t67782 = (G.TREE2_3511 - 0.05); f4188(Value(t67782), Value((num(add(Value(o_34951), e_34956)) - 0.03)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67783 = (G.TREE2_3511 - 0.05); f4188(Value(t67783), add(add(Value(o_34951), e_34956), Value(0.03)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67784 = (G.TREE2_3511 - 0.05); f4188(Value(t67784), add(add(add(Value(o_34951), e_34956), Value(0.03)), l_34957), Value(3.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67785 = (G.TREE2_3511 - 0.05); f4188(Value(t67785), add(Value((num(add(Value(o_34951), e_34956)) - 0.03)), l_34957), Value(3.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), bam_34952, Value(3.0)}; invoke(t67780, NM(1626), SITE(42005), t67781, uint32_t(6)); }); });
}
(void)({ double t67786 = (G.TREE2_3511 - 0.08); double t67787 = (G.TREE2_3511 + 0.02); f4194(t67786, Value(t67787), (o_34951 - 0.3), Value((o_34951 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67788 = (G.TREE2_3511 - 0.085); double t67789 = (G.TREE2_3511 - 0.085); f4192(Value(t67788), Value(t67789), (o_34951 - 0.24), Value((o_34951 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34958 = 0.0;
for (; (i_34958 < 7.0); (i_34958 = (i_34958 + 1.0))) {
for (Walk t67791(listed({Value((-0.145)), Value(0.145)})); t67791.next();) { Value e_34959 = t67791.now();
{
(void)({ double t67793 = (G.TREE2_3511 - 0.1); Value t67794 = add(Value(o_34951), e_34959); Value t67795 = ({ const Value t67792[] = {Value(i_34958)}; call(G.ROW5_3506, undefined, t67792, uint32_t(1)); }); double t67796 = ((i_34958 < 2.0) ? 0.1 : 0.125); f4181(t67793, t67794, t67795, t67796, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67798 = (G.TREE2_3511 - 0.115); Value t67799 = add(Value(o_34951), e_34959); Value t67800 = ({ const Value t67797[] = {Value(i_34958)}; call(G.ROW5_3506, undefined, t67797, uint32_t(1)); }); double t67801 = ((i_34958 < 2.0) ? 0.08 : 0.1); f4181(t67798, t67799, t67800, t67801, ((i_34958 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34958 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34958 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
} }
for (Walk t67802(listed({Value((-1.0)), Value(1.0)})); t67802.next();) { Value e_34960 = t67802.now();
{ double i_34961 = 0.0;
for (; (i_34961 < 3.0); (i_34961 = (i_34961 + 1.0))) {
(void)({ double t67806 = ({ double t67804 = (G.TREE2_3511 - 0.3); (t67804 + (i_34961 * 0.3)); }); double t67807 = ({ double t67805 = (G.TREE2_3511 - 0.02); (t67805 + (i_34961 * 0.3)); }); double t67808 = ((o_34951 + (num(e_34960) * 0.36)) - 0.12); double t67809 = ((o_34951 + (num(e_34960) * 0.36)) + 0.12); f4194(t67806, Value(t67807), t67808, Value(t67809), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
}
}
} else {
if (f4190(Value(G.TREE2_3511), a2_34767, b_34768)) {
{
double o_34962 = G.MID2_3510;
(void)({ double t67810 = (G.TREE2_3511 - 0.06); double t67811 = (G.TREE2_3511 + 0.06); f4194(t67810, Value(t67811), (o_34962 - 0.06), Value((o_34962 + 0.06)), 0.0, 0.8, G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67812 = (G.TREE2_3511 - 0.35); double t67813 = (G.TREE2_3511 + 0.35); f4194(t67812, Value(t67813), (o_34962 - 0.3), Value((o_34962 + 0.3)), 0.0, 0.12, f4189(G.CONC3_3520, 0.8), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67814 = (G.TREE2_3511 - 0.1); double t67815 = (G.TREE2_3511 + 0.1); f4194(t67814, Value(t67815), (o_34962 - 0.29), Value((o_34962 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34963 = 0.0;
for (; (i_34963 < 7.0); (i_34963 = (i_34963 + 1.0))) {
for (Walk t67817(listed({Value((-0.145)), Value(0.145)})); t67817.next();) { Value e_34964 = t67817.now();
(void)({ double t67819 = (G.TREE2_3511 - 0.115); Value t67820 = add(Value(o_34962), e_34964); Value t67821 = ({ const Value t67818[] = {Value(i_34963)}; call(G.ROW5_3506, undefined, t67818, uint32_t(1)); }); double t67822 = ((i_34963 < 2.0) ? 0.085 : 0.105); f4181(t67819, t67820, t67821, t67822, ((i_34963 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34963 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34963 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
}
}
if (f4190(Value(0.0), a2_34767, b_34768)) {
for (Walk t67823(G.BOXES3_3503); t67823.next();) { Value o_34965 = t67823.now();
{
double m4_34966 = (G.FIRST3_3448 / 2.0);
(void)({ double t67824 = (num(o_34965) - 0.13); Value t67825 = add(o_34965, Value(0.13)); f4194((m4_34966 - 0.21), Value((m4_34966 + 0.21)), t67824, t67825, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67826 = (num(o_34965) - 0.07); Value t67827 = add(o_34965, Value(0.07)); f4194((m4_34966 - 0.16), Value((m4_34966 + 0.16)), t67826, t67827, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
if (f4190(Value(0.0), a2_34767, b_34768)) {
for (Walk t67828(listed({Value(0.0), Value(G.FIRST3_3448)})); t67828.next();) { Value X_34967 = t67828.now();
for (Walk t67829(G.BOXES3_3503); t67829.next();) { Value o_34968 = t67829.now();
{
(void)({ double t67830 = (num(X_34967) - 0.035); Value t67831 = add(X_34967, Value(0.035)); double t67832 = (num(o_34968) - 0.05); Value t67833 = add(o_34968, Value(0.05)); f4194(t67830, t67831, t67832, t67833, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67834 = (num(X_34967) - 0.036); double t67835 = (num(X_34967) - 0.036); double t67836 = (num(o_34968) - 0.05); Value t67837 = add(o_34968, Value(0.05)); f4192(Value(t67834), Value(t67835), t67836, t67837, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
if (truthy(({ const bool t67838 = f4190(F6_34779, a2_34767, b_34768); !t67838 ? Value(t67838) : get(S37_34780, NM(249), SITE(42006)); }))) {
{
double n3_34969 = 22.0; double w_34970 = (({ double t67839 = G.ER2_3505; (t67839 - G.EL2_3504); }) / n3_34969);
{ double i_34971 = 0.0;
for (; (i_34971 < n3_34969); (i_34971 = (i_34971 + 1.0))) {
for (Walk t67841(listed({Value(0.0), Value(1.0)})); t67841.next();) { Value j_34972 = t67841.now();
(void)({ double t67846 = (num(F6_34779) - 0.06); double t67847 = (num(F6_34779) - 0.06); double t67848 = ({ double t67842 = G.EL2_3504; (t67842 + (i_34971 * w_34970)); }); double t67849 = ({ double t67843 = G.EL2_3504; (t67843 + ((i_34971 + 1.0) * w_34970)); }); double t67850 = ({ double t67844 = (num(get(S37_34780, NM(249), SITE(42007))) - 0.32); (t67844 + (num(j_34972) * 0.14)); }); double t67851 = ({ double t67845 = (num(get(S37_34780, NM(249), SITE(42008))) - 0.18); (t67845 + (num(j_34972) * 0.14)); }); f4192(Value(t67846), Value(t67847), t67848, Value(t67849), t67850, Value(t67851), (truthy(double(i32(num(add(Value(i_34971), j_34972))) & i32(1.0))) ? G.WHITE27_3526 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
} else {
if (truthy(({ const bool t67852 = f4190(F6_34779, a2_34767, b_34768); !t67852 ? Value(t67852) : get(S37_34780, NM(552), SITE(42009)); }))) {
(void)f4183(L3_34763, F6_34779, out10_34764, cache2_34769, sc_34762, S03_34766);
} else {
if (f4190(F6_34779, a2_34767, b_34768)) {
{
for (Walk t67853(listed({Value((G.EL2_3504 - 0.9)), Value((G.ER2_3505 + 0.9))})); t67853.next();) { Value o_34975 = t67853.now();
(void)({ double t67854 = (num(F6_34779) - 0.3); Value t67855 = add(F6_34779, Value(0.3)); double t67856 = (num(o_34975) - 0.3); Value t67857 = add(o_34975, Value(0.3)); f4194(t67854, t67855, t67856, t67857, 0.0, 7.5, f4189(G.STEEL6_3521, 0.9), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
double n3_34973 = 24.0; double w_34974 = ((({ double t67858 = G.ER2_3505; (t67858 - G.EL2_3504); }) + 2.4) / n3_34973);
{ double i_34976 = 0.0;
for (; (i_34976 < n3_34973); (i_34976 = (i_34976 + 1.0))) {
{ double j_34977 = 0.0;
for (; (j_34977 < 3.0); (j_34977 = (j_34977 + 1.0))) {
(void)({ double t67864 = (num(F6_34779) - 0.31); double t67865 = (num(F6_34779) - 0.31); double t67866 = ({ double t67861 = (G.EL2_3504 - 1.2); (t67861 + (i_34976 * w_34974)); }); double t67867 = ({ double t67862 = (G.EL2_3504 - 1.2); (t67862 + ((i_34976 + 1.0) * w_34974)); }); double t67868 = (5.9 + (j_34977 * w_34974)); double t67869 = (5.9 + ((j_34977 + 1.0) * w_34974)); f4192(Value(t67864), Value(t67865), t67866, Value(t67867), t67868, Value(t67869), (truthy(double(i32(({ double t67863 = i_34976; (t67863 + j_34977); })) & i32(1.0))) ? G.WHITE27_3526 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
} }
(void)({ double t67870 = (num(F6_34779) - 0.31); Value t67871 = add(F6_34779, Value(0.31)); double t67872 = (G.EL2_3504 - 1.2); double t67873 = (G.ER2_3505 + 1.2); f4193(Value(t67870), t67871, t67872, Value(t67873), Value(5.9), G.DARK8_3524, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34978 = 0.0;
for (; (i_34978 < 4.0); (i_34978 = (i_34978 + 1.0))) {
(void)({ const Value t67875 = get(out10_34764, NM(258), SITE(42010)); ({ const Value t67876[] = {made(SHAPE(591), {({ double t67878 = (num(F6_34779) - 0.5); f4188(Value(t67878), Value(({ double t67877 = (G.EL2_3504 + 1.3); (t67877 + (i_34978 * 2.6)); })), Value(5.8), out10_34764, cache2_34769, sc_34762, S03_34766); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t67880 = (num(F6_34779) - 1.0); f4188(Value(t67880), Value(({ double t67879 = (G.EL2_3504 + 1.3); (t67879 + (i_34978 * 2.6)); })), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })})}; invoke(t67875, NM(2), SITE(42011), t67876, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_34782, SITE(42012)))) {
{
Value B12_34979 = ({ const Value t67881[] = {Value(((num(lengthOf(seats2_34782, SITE(42013))) * 6.0) * 24.0))}; construct(global(NM(1749), SITE(42014)), t67881, uint32_t(1)); }); Value f3_34980 = ({ const Value t67882[] = {B12_34979}; construct(global(NM(510), SITE(42015)), t67882, uint32_t(1)); }); Value u_34981 = ({ const Value t67883[] = {B12_34979}; construct(global(NM(1137), SITE(42016)), t67883, uint32_t(1)); });
double n3_34982 = 0.0;
for (Walk t67884(seats2_34782); t67884.next();) { const Value t67885 = listOf(t67884.now()); Value q2_34983 = element(t67885, 0.0); Value kind3_34984 = element(t67885, 1.0); Value die2_34985 = element(t67885, 2.0); Value h4_34986 = element(t67885, 3.0);
for (Walk t67886(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t67886.next();) { const Value t67887 = listOf(t67886.now()); Value x_34987 = element(t67887, 0.0); Value y_34988 = element(t67887, 1.0);
{
double i_34989 = (n3_34982 * 6.0); double j_34990 = ((n3_34982 * 24.0) + 20.0);
(void)({ const Value t67888 = element(q2_34983, 0.0); put(f3_34980, Value(i_34989), t67888); t67888; });
(void)({ const Value t67889 = element(q2_34983, 1.0); put(f3_34980, Value((i_34989 + 1.0)), t67889); t67889; });
(void)({ const Value t67890 = element(q2_34983, 2.0); put(f3_34980, Value((i_34989 + 2.0)), t67890); t67890; });
(void)({ const Value t67891 = x_34987; put(f3_34980, Value((i_34989 + 3.0)), t67891); t67891; });
(void)({ const Value t67892 = y_34988; put(f3_34980, Value((i_34989 + 4.0)), t67892); t67892; });
(void)({ const Value t67893 = kind3_34984; put(u_34981, Value(j_34990), t67893); t67893; });
(void)({ const double t67894 = (num(die2_34985) * 255.0); put(u_34981, Value((j_34990 + 1.0)), Value(t67894)); t67894; });
(void)({ const double t67895 = (num(h4_34986) * 255.0); put(u_34981, Value((j_34990 + 2.0)), Value(t67895)); t67895; });
(void)({ const double t67896 = 255.0; put(u_34981, Value((j_34990 + 3.0)), Value(t67896)); t67896; });
(n3_34982 = (n3_34982 + 1.0));
}
}
}
(void)({ const Value t67900 = ({ const Value t67897 = get(sc_34762, NM(312), SITE(42017)); ({ const Value t67898[] = {TX(2483), ({ const Value t67899[] = {B12_34979}; construct(global(NM(1137), SITE(42018)), t67899, uint32_t(1)); })}; invoke(t67897, NM(1733), SITE(42019), t67898, uint32_t(2)); }); }); set(out10_34764, NM(1454), t67900, SITE(42020)); t67900; });
}
}
return undefined;
}
Value w4169(const Call& c) { (void)c;  return Value(f4169(c[0], c[1], c[2])); }
// doors2 109813
Value f4221(Value A3_35153, Value st4_35154) { Globals& G = *now_; 
Value c2_35155 = ({ Value t68411; t68411 = ({ const Value t68412 = get(st4_35154, NM(92), SITE(42355)); if (t68412.none()) goto L68410; get(t68412, NM(1035), SITE(42356)); }); L68410: t68411; }); Value m3_35156 = get(get(A3_35153, NM(4), SITE(42357)), NM(92), SITE(42358));
if ((((!truthy(c2_35155) || !equal(get(c2_35155, NM(929), SITE(42359)), TX(192))) || (({ Value t68413 = add(get(m3_35156, NM(77), SITE(42360)), Value(47.0)); (num(t68413) - num(get(st4_35154, NM(77), SITE(42361)))); }) > 160.0)) || ({ Value t68414 = add(get(m3_35156, NM(77), SITE(42362)), Value(47.0)); less(t68414, get(st4_35154, NM(77), SITE(42363)), 0); }))) {
return undefined;
}
Value H6_35157 = ({ const Value t68416 = A3_35153; Value t68415 = get(t68416, NM(1766), SITE(42364)); if (!truthy(t68415)) { t68415 = ({ const Value t68417[] = {Value(8.0)}; construct(G.Heap_3588, t68417, uint32_t(1)); }); set(t68416, NM(1766), t68415, SITE(42365)); } t68415; }); Value e_35158 = get(A3_35153, NM(805), SITE(42366)); double o_35159 = ((G.ER2_3505 + 0.15) + 13.94);
(void)({ const double t68418 = 0.0; set(H6_35157, NM(115), Value(t68418), SITE(42367)); t68418; });
double w_35161 = (1.0 - num(({ const Value t68419[] = {get(c2_35155, NM(861), SITE(42368)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t68419, uint32_t(3)); })));
if ((w_35161 > 0.02)) {
for (Walk t68420(listed({listed({Value(46.0), Value((46.0 + w_35161)), Value(0.0)}), listed({Value((48.0 - w_35161)), Value(48.0), Value(1.0)})})); t68420.next();) { const Value t68421 = listOf(t68420.now()); Value x02_35165 = element(t68421, 0.0); Value x12_35166 = element(t68421, 1.0); Value k_35167 = element(t68421, 2.0);
(void)({ const Value t68422 = H6_35157; ({ const Value t68423[] = {f4222(x02_35165, 0.0, A3_35153, m3_35156, o_35159, e_35158), f4222(x12_35166, 0.0, A3_35153, m3_35156, o_35159, e_35158), f4222(x12_35166, 2.25, A3_35153, m3_35156, o_35159, e_35158), f4222(x02_35165, 2.25, A3_35153, m3_35156, o_35159, e_35158), (truthy(k_35167) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t68422, NM(1626), SITE(42369), t68423, uint32_t(6)); }); });
}
}
if (truthy(get(H6_35157, NM(115), SITE(42370)))) {
{
(void)({ const Value t68424 = get(A3_35153, NM(312), SITE(42371)); ({ const Value t68425[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68424, NM(179), SITE(42372), t68425, uint32_t(2)); }); });
(void)({ const Value t68426 = get(A3_35153, NM(312), SITE(42373)); ({ const Value t68427[] = {TX(1763), get(H6_35157, NM(181), SITE(42374)), Value((num(get(H6_35157, NM(115), SITE(42375))) * 6.0))}; invoke(t68426, NM(790), SITE(42376), t68427, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4221(const Call& c) { (void)c;  return Value(f4221(c[0], c[1])); }
// out10 113047
Value f4384(Value q2_36091, Value sec7_36087) { 
return add(add(TX(1643), ({ const Value t69644 = ({ const Value t69642 = ({ Arr* t69635 = array(2); spread(t69635, ({ const Value t69636 = sec7_36087; ({ const Value t69637[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t69636, NM(16), SITE(43139), t69637, uint32_t(1)); }); })); spread(t69635, ({ const Value t69640 = ({ const Value t69639 = ({ const Value t69638 = sec7_36087; invoke(t69638, NM(211), SITE(43140), nullptr, uint32_t(0)); }); invoke(t69639, NM(201), SITE(43141), nullptr, uint32_t(0)); }); ({ const Value t69641[] = {Value(function(w4386, "", 1, {}, 2))}; invoke(t69640, NM(16), SITE(43142), t69641, uint32_t(1)); }); })); Value{t69635}; }); ({ const Value t69643[] = {Value(function(w4387, "", 1, {}, 2))}; invoke(t69642, NM(16), SITE(43143), t69643, uint32_t(1)); }); }); ({ const Value t69645[] = {TX(2502)}; invoke(t69644, NM(17), SITE(43144), t69645, uint32_t(1)); }); })), TX(2503));
}
// function 113567
Value w4489(const Call& c) { (void)c;     Value a2_36637 = c[0]; 
return Value((({ Value t70966 = get(a2_36637, NM(7), SITE(43844)); (num(t70966) - num(get(a2_36637, NM(126), SITE(43845)))); }) - 1.0));
}
// function 113788
Value w4533(const Call& c) { (void)c;   const Value s2_36967 = c.fn->held_()[0]; const Value M_2_36951 = c.fn->held_()[1]; const double S37_36106 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36986 = c[0]; 
return listed({Value(((6.0 + (({ double t71099 = ({ double t71098 = (num(element(p_36986, 0.0)) * num(s2_36967)); (t71098 - num(get(M_2_36951, NM(7), SITE(43899)))); }); (t71099 / num(get(M_2_36951, NM(4), SITE(43900)))); }) * 6.0)) / S37_36106)), Value((((S37_36106 - 6.0) - (({ double t71101 = ({ Value t71100 = element(p_36986, 1.0); (num(t71100) - num(get(M_2_36951, NM(8), SITE(43901)))); }); (t71101 / num(get(M_2_36951, NM(182), SITE(43902)))); }) * 6.0)) / TT_36108))});
}
// monowheel 118340
Value f4617(Value P14_37384, double front6_37385) { Globals& G = *now_; 
double r_37386 = 98.0; Value d_37387 = ({ const Value t72213[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_37386)), Value(7.5)}; call(G.bx_3628, undefined, t72213, uint32_t(5)); });
Value b_37388 = ({ const Value t72214[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3627, undefined, t72214, uint32_t(6)); });
if (!truthy(get(get(P14_37384, NM(112), SITE(44377)), NM(540), SITE(44378)))) {
{
Value c2_37389 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t72215 = P14_37384; ({ const Value t72216[] = {TX(2564), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t72215, NM(1805), SITE(44379), t72216, uint32_t(4)); }); });
(void)({ const Value t72217 = P14_37384; ({ const Value t72218[] = {({ const Value t72219[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3628, undefined, t72219, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t72217, NM(96), SITE(44380), t72218, uint32_t(2)); }); });
(void)({ const Value t72220 = P14_37384; ({ const Value t72221[] = {({ const Value t72222[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3627, undefined, t72222, uint32_t(4)); }), c2_37389}; invoke(t72220, NM(96), SITE(44381), t72221, uint32_t(2)); }); });
(void)({ const Value t72223 = P14_37384; ({ const Value t72224[] = {TX(2565), Value(8.0), c2_37389, Value(1.0)}; invoke(t72223, NM(1805), SITE(44382), t72224, uint32_t(4)); }); });
(void)({ const Value t72225 = P14_37384; ({ const Value t72226[] = {({ const Value t72227[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3629, undefined, t72227, uint32_t(3)); }), TX(2510)}; invoke(t72225, NM(96), SITE(44383), t72226, uint32_t(2)); }); });
}
}
(void)({ const Value t72228 = P14_37384; ({ const Value t72229[] = {b_37388, TX(1446)}; invoke(t72228, NM(181), SITE(44384), t72229, uint32_t(2)); }); });
(void)({ const Value t72230 = P14_37384; ({ const Value t72231[] = {b_37388, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72230, NM(236), SITE(44385), t72231, uint32_t(4)); }); });
(void)({ const Value t72232 = P14_37384; ({ const Value t72233[] = {b_37388, Value(0.6), TX(2505), Value(0.7)}; invoke(t72232, NM(183), SITE(44386), t72233, uint32_t(4)); }); });
if (!truthy(get(get(P14_37384, NM(112), SITE(44387)), NM(540), SITE(44388)))) {
{
(void)({ const Value t72234 = P14_37384; ({ const Value t72235[] = {({ const Value t72236[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72236, uint32_t(4)); }), TX(2562)}; invoke(t72234, NM(181), SITE(44389), t72235, uint32_t(2)); }); });
if (truthy(front6_37385)) {
(void)({ const Value t72237 = P14_37384; ({ const Value t72238[] = {({ const Value t72239[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3629, undefined, t72239, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t72237, NM(181), SITE(44390), t72238, uint32_t(2)); }); });
}
(void)({ const Value t72240 = P14_37384; ({ const Value t72241[] = {({ const Value t72242[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72242, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t72240, NM(236), SITE(44391), t72241, uint32_t(4)); }); });
(void)({ const Value t72243 = P14_37384; ({ const Value t72244[] = {({ const Value t72245[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72245, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72243, NM(183), SITE(44392), t72244, uint32_t(4)); }); });
}
}
(void)({ const Value t72246 = P14_37384; ({ const Value t72247[] = {d_37387, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t72246, NM(181), SITE(44393), t72247, uint32_t(2)); }); });
(void)({ const Value t72248 = P14_37384; ({ const Value t72249[] = {d_37387, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.7), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t72248, NM(1804), SITE(44394), t72249, uint32_t(4)); }); });
{ double y_37390 = 8.0;
for (; (y_37390 < 192.0); (void)(y_37390 = (y_37390 + 9.0))) {
(void)({ const Value t72251 = P14_37384; ({ const Value t72252[] = {glue({TX(2566), Value(y_37390), TX(2530), Value((y_37390 + 4.0)), TX(2567), Value(y_37390)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t72251, NM(183), SITE(44395), t72252, uint32_t(4)); }); });
} }
(void)({ const Value t72253 = P14_37384; ({ const Value t72254[] = {d_37387, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72253, NM(236), SITE(44396), t72254, uint32_t(4)); }); });
(void)({ const Value t72255 = P14_37384; ({ const Value t72256[] = {d_37387, Value(0.7), TX(1424), Value(0.8)}; invoke(t72255, NM(183), SITE(44397), t72256, uint32_t(4)); }); });
(void)({ const Value t72257 = P14_37384; ({ const Value t72258[] = {({ const Value t72259[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3628, undefined, t72259, uint32_t(5)); }), TX(1424)}; invoke(t72257, NM(96), SITE(44398), t72258, uint32_t(2)); }); });
if (truthy(front6_37385)) {
(void)({ const Value t72260 = P14_37384; ({ const Value t72261[] = {TX(180), ({ const Value t72262[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3628, undefined, t72262, uint32_t(5)); })}; invoke(t72260, NM(257), SITE(44399), t72261, uint32_t(2)); }); });
} else {
(void)({ const Value t72263 = P14_37384; ({ const Value t72264[] = {TX(46), ({ const Value t72265[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3628, undefined, t72265, uint32_t(5)); })}; invoke(t72263, NM(257), SITE(44400), t72264, uint32_t(2)); }); });
}
(void)({ const Value t72266 = P14_37384; ({ const Value t72267[] = {TX(1857), ({ const Value t72268[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3628, undefined, t72268, uint32_t(5)); })}; invoke(t72266, NM(257), SITE(44401), t72267, uint32_t(2)); }); });
return undefined;
}
// of 131804
Value w4639(const Call& c) { (void)c;   const Value span7_37532 = c.fn->held_()[0];  Value i_37533 = c[0]; 
Value n3_37534 = ({ const Value t72517[] = {i_37533}; call(span7_37532, undefined, t72517, uint32_t(1)); });
return (less(n3_37534, Value(1.0), 1) ? glue({TX(2600), n3_37534}) : TX(2));
}
// function 131817
Value w4644(const Call& c) { Globals& G = *now_; (void)c;     Value e_37543 = c[0]; 
return ({ const Value t72527 = G.SPECIAL_4001; ({ const Value t72528[] = {element(e_37543, 1.0)}; invoke(t72527, NM(57), SITE(44565), t72528, uint32_t(1)); }); });
}
// face4 140825
Value f4723(Value l_38145, double v_38146, Value x_38115, Value P14_38130, Value light4_38121, Value c2_38129) { Globals& G = *now_; 
(void)({ const Value t73741 = x_38115; invoke(t73741, NM(159), SITE(45374), nullptr, uint32_t(0)); });
(void)({ const Value t73742 = l_38145; ({ const Value t73743[] = {Value(function(w4724, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73742, NM(21), SITE(45375), t73743, uint32_t(1)); }); });
(void)({ const Value t73744 = x_38115; invoke(t73744, NM(164), SITE(45376), nullptr, uint32_t(0)); });
(void)({ const Value t73746 = ({ const Value t73745[] = {f4720(v_38146, light4_38121, c2_38129)}; call(G.css8_4293, undefined, t73745, uint32_t(1)); }); set(x_38115, NM(25), t73746, SITE(45377)); t73746; });
(void)({ const Value t73747 = x_38115; invoke(t73747, NM(161), SITE(45378), nullptr, uint32_t(0)); });
(void)({ const Value t73749 = ({ const Value t73748[] = {f4720(v_38146, light4_38121, c2_38129)}; call(G.css8_4293, undefined, t73748, uint32_t(1)); }); set(x_38115, NM(158), t73749, SITE(45379)); t73749; });
(void)({ const double t73750 = 1.0; set(x_38115, NM(162), Value(t73750), SITE(45380)); t73750; });
(void)({ const Value t73751 = x_38115; invoke(t73751, NM(163), SITE(45381), nullptr, uint32_t(0)); });
return undefined;
}
// portrait2 142092
Value f4759(Value el2_38315, Value i_38316, Value o_38317) { Globals& G = *now_; if (missing(o_38317)) o_38317 = Value(object()); 
Value out10_38318 = element(G.OUT2_1583, i_38316);
if (truthy(({ const Value t74114 = out10_38318; !truthy(t74114) ? t74114 : Value(!truthy(call(G.ready4_1591, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t74115 = call(G.fetchOut_1587, undefined, nullptr, uint32_t(0)); ({ const Value t74116[] = {Value(function(w4760, "", 0, {el2_38315, o_38317, i_38316}, 2))}; invoke(t74115, NM(1219), SITE(45632), t74116, uint32_t(1)); }); });
}
Value r_38319 = ({ const Value t74117 = el2_38315; invoke(t74117, NM(11), SITE(45633), nullptr, uint32_t(0)); }); double d_38320 = Jmin(3.0, num(({ const Value t74118 = global(NM(1112), SITE(45634)); truthy(t74118) ? t74118 : Value(1.0); }))); Value w_38321 = get(r_38319, NM(27), SITE(45635)); Value h4_38322 = get(r_38319, NM(40), SITE(45636));
if ((!truthy(w_38321) || !truthy(h4_38322))) {
return undefined;
}
(void)({ const double t74119 = Jround((num(w_38321) * d_38320)); set(el2_38315, NM(27), Value(t74119), SITE(45637)); t74119; });
(void)({ const double t74120 = Jround((num(h4_38322) * d_38320)); set(el2_38315, NM(40), Value(t74120), SITE(45638)); t74120; });
Value x_38323 = ({ const Value t74121 = el2_38315; ({ const Value t74122[] = {TX(19)}; invoke(t74121, NM(41), SITE(45639), t74122, uint32_t(1)); }); }); Value a2_38324 = element(G.ART_1315, i_38316); Value q2_38325 = ({ Value t74128 = ({ const Value t74123 = get(a2_38324, NM(1831), SITE(45640)); !t74123.none() ? t74123 : get(a2_38324, NM(532), SITE(45641)); }); add(t74128, ({ const Value t74127 = ({ Value t74125; t74125 = ({ const Value t74126 = out10_38318; if (t74126.none()) goto L74124; element(t74126, 2.0); }); L74124: t74125; }); truthy(t74127) ? t74127 : Value(0.0); })); }); double l_38326 = ({ Value t74138 = ({ const Value t74129 = global(NM(14), SITE(45642)); ({ Arr* t74130 = array(2); t74130->push(({ const Value t74131 = get(a2_38324, NM(1855), SITE(45643)); !t74131.none() ? t74131 : get(a2_38324, NM(534), SITE(45644)); })); spread(t74130, ({ const Value t74132 = get(a2_38324, NM(1049), SITE(45645)); ({ const Value t74133[] = {Value(function(w4762, "", 1, {}, 2))}; invoke(t74132, NM(16), SITE(45646), t74133, uint32_t(1)); }); })); const Value t74130r = invoke(t74129, NM(287), SITE(45647), t74130->a, uint32_t(t74130->n)); keep(t74130); t74130r; }); }); (num(t74138) - num(({ const Value t74137 = ({ Value t74135; t74135 = ({ const Value t74136 = out10_38318; if (t74136.none()) goto L74134; element(t74136, 1.0); }); L74134: t74135; }); truthy(t74137) ? t74137 : Value(0.0); }))); }); double tall2_38327 = ({ double t74145 = ({ Value t74140 = get(a2_38324, NM(40), SITE(45648)); (num(t74140) * (({ Value t74139 = get(a2_38324, NM(13), SITE(45649)); less(t74139, get(a2_38324, NM(40), SITE(45650)), 1); }) ? 1.1 : 1.03)); }); Jmax(t74145, (truthy(get(a2_38324, NM(927), SITE(45659))) ? ({ double t74144 = ({ double t74143 = ({ Value t74141 = get(get(a2_38324, NM(927), SITE(45651)), NM(8), SITE(45652)); (num(t74141) * std::cos(num(get(a2_38324, NM(769), SITE(45653))))); }); (t74143 + ({ Value t74142 = get(get(a2_38324, NM(927), SITE(45654)), NM(7), SITE(45655)); (num(t74142) * std::sin(num(get(a2_38324, NM(769), SITE(45656))))); })); }); (t74144 + (num(get(get(a2_38324, NM(927), SITE(45657)), NM(126), SITE(45658))) * 1.02)); }) : 0.0)); }); double k_38328 = ({ Value t74150 = ({ const Value t74146 = get(o_38317, NM(135), SITE(45660)); truthy(t74146) ? t74146 : Value(1000000000.0); }); double t74151 = ({ double t74147 = (truthy(get(o_38317, NM(1034), SITE(45661))) ? (num(w_38321) * 0.95) : (num(w_38321) - 4.0)); (t74147 / (num(q2_38325) - l_38326)); }); Jmin(Jmin(num(t74150), t74151), (({ double t74149 = (num(h4_38322) - 1.5); (t74149 - num(({ const Value t74148 = get(o_38317, NM(423), SITE(45662)); truthy(t74148) ? t74148 : Value(1.5); }))); }) / tall2_38327)); });
(void)({ const Value t74152 = x_38323; ({ const Value t74153[] = {Value(d_38320), Value(d_38320)}; invoke(t74152, NM(155), SITE(45663), t74153, uint32_t(2)); }); });
double X_38329 = (((num(w_38321) - ((num(q2_38325) - l_38326) * k_38328)) / 2.0) - (l_38326 * k_38328)); double Y_38330 = (num(h4_38322) - num(({ const Value t74154 = get(o_38317, NM(423), SITE(45664)); truthy(t74154) ? t74154 : Value(1.5); }))); Value opt_38331 = made(SHAPE(680), {get(o_38317, NM(48), SITE(45665)), get(o_38317, NM(1085), SITE(45666)), Value(false), ({ const Value t74156 = get(o_38317, NM(267), SITE(45667)); truthy(t74156) ? t74156 : ({ const Value t74155[] = {i_38316}; call(G.worn_1268, undefined, t74155, uint32_t(1)); }); }), Value(!!truthy(get(o_38317, NM(1034), SITE(45668)))), Value(less(({ const Value t74157 = get(o_38317, NM(135), SITE(45669)); truthy(t74157) ? t74157 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t74158 = get(o_38317, NM(135), SITE(45670)); truthy(t74158) ? t74158 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_38317, NM(1034), SITE(45671)))) {
(void)f4757(x_38323, i_38316, X_38329, Y_38330, k_38328, w_38321, d_38320, opt_38331, get(o_38317, NM(423), SITE(45672)));
}
if (truthy(out10_38318)) {
(void)f1787(x_38323, i_38316, Value(X_38329), Value(Y_38330), Value(k_38328), made(SHAPE(678), {({ Value t74160; t74160 = ({ const Value t74163 = ({ const Value t74162 = get(o_38317, NM(267), SITE(45673)); truthy(t74162) ? t74162 : ({ const Value t74161[] = {i_38316}; call(G.worn_1268, undefined, t74161, uint32_t(1)); }); }); if (t74163.none()) goto L74159; get(t74163, NM(128), SITE(45674)); }); L74159: t74160; })}));
}
(void)f1633(x_38323, i_38316, Value(X_38329), Value(Y_38330), Value(k_38328), opt_38331);
return made(SHAPE(681), {x_38323, Value(k_38328), w_38321, h4_38322, a2_38324, q2_38325, Value(l_38326)});
}
// function 151444
Value w4835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38734 = c.fn->held_()[0]; const Value s2_38733 = c.fn->held_()[1];  Value k2_38742 = c[0]; 
return Value(((({ Value t74873 = get(element(G.KITS_92, k2_38742), NM(6), SITE(46298)); equal(t74873, get(c2_38734, NM(110), SITE(46299))); }) && !truthy(element(f4861(s2_38733), k2_38742))) && f4862(s2_38733, k2_38742)));
}
// bodily 151071
bool f4875(Value x_38847, Box* FAULTS2_38567) { 
return equal(get(element(FAULTS2_38567->v, get(x_38847, NM(181), SITE(46596))), NM(1786), SITE(46597)), TX(1446));
}
Value w4875(const Call& c) { (void)c; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4875(c[0], FAULTS2_38567)); }
// function 151175
Value w4887(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_38882 = c[0]; 
return ({ const Value t75241 = listed({TX(2751), TX(2752)}); ({ const Value t75242[] = {get(element(FAULTS2_38567->v, f4_38882), NM(1786), SITE(46677))}; invoke(t75241, NM(277), SITE(46678), t75242, uint32_t(1)); }); });
}
// step 151207
Value w4894(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6]; Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_38590 = c.fn->held_()[8]; const Value hit2_38580 = c.fn->held_()[9]; const Value did_38628 = c.fn->held_()[10]; Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_38607 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_38894 = c[0]; Value id_38895 = c[1]; Value step4_38896 = c[2]; Value who4_38897 = c[3]; 
(void)({ const Value t75285[] = {s2_38894}; call(free4_38603, undefined, t75285, uint32_t(1)); });
Value c2_38898 = ({ const Value t75286[] = {s2_38894, id_38895}; call(own8_38578->v, undefined, t75286, uint32_t(2)); }); Value x_38899 = ({ const Value t75290 = ({ Value t75288; t75288 = ({ const Value t75289 = c2_38898; if (t75289.none()) goto L75287; get(t75289, NM(449), SITE(46712)); }); L75287: t75288; }); !truthy(t75290) ? t75290 : f4859(c2_38898); });
(void)({ const Value t75291[] = {({ const Value t75298 = ({ const Value t75294 = x_38899; !truthy(t75294) ? t75294 : Value(({ Value t75293 = get(c2_38898, NM(924), SITE(46713)); less(t75293, ({ const Value t75292[] = {s2_38894}; call(stamp3_38577->v, undefined, t75292, uint32_t(1)); }), 2); })); }); !truthy(t75298) ? t75298 : Value(equal(({ Value t75296; t75296 = ({ const Value t75297 = get(c2_38898, NM(1915), SITE(46714)); if (t75297.none()) goto L75295; get(t75297, NM(85), SITE(46715)); }); L75295: t75296; }), TX(2742))); }), TX(2811)}; call(need3_38574, undefined, t75291, uint32_t(2)); });
(void)({ const Value t75299[] = {Value(!truthy(get(get(c2_38898, NM(1915), SITE(46716)), NM(12), SITE(46717)))), TX(2926)}; call(need3_38574, undefined, t75299, uint32_t(2)); });
(void)({ const Value t75300[] = {Value(equal(get(x_38899, NM(49), SITE(46718)), step4_38896)), TX(2927)}; call(need3_38574, undefined, t75300, uint32_t(2)); });
if (equal(who4_38897, TX(2868))) {
{
(void)({ const Value t75301[] = {get(x_38899, NM(638), SITE(46719)), TX(2928)}; call(need3_38574, undefined, t75301, uint32_t(2)); });
Value p2_38904 = ({ const Value t75302 = get(get(x_38899, NM(638), SITE(46720)), NM(477), SITE(46721)); truthy(t75302) ? t75302 : Value(0.0); }); Value n3_38905 = ({ const Value t75303 = get(get(x_38899, NM(638), SITE(46722)), NM(1958), SITE(46723)); truthy(t75303) ? t75303 : Value(0.0); });
if (truthy(n3_38905)) {
{
(void)({ const Value t75304[] = {Value(less(get(s2_38894, NM(1958), SITE(46724)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75304, uint32_t(2)); });
(void)({ const Value t75305[] = {s2_38894, p2_38904}; call(cash3_38572->v, undefined, t75305, uint32_t(2)); });
if (truthy(p2_38904)) {
(void)({ const Value t75306[] = {s2_38894, Value((-num(p2_38904))), TX(2919)}; call(pay2_38571->v, undefined, t75306, uint32_t(3)); });
}
(void)({ const bool t75307 = true; set(get(c2_38898, NM(449), SITE(46725)), NM(638), Value(t75307), SITE(46726)); t75307; });
(void)({ const Value t75308 = global(NM(50), SITE(46727)); ({ const Value t75309[] = {get(c2_38898, NM(1915), SITE(46728)), made(SHAPE(728), {step4_38896, n3_38905, f4871(s2_38894, c2_38898, ({ Obj* t75310 = object(2); copyInto(t75310, x_38899); t75310->put(NM(1958), n3_38905); Value{t75310}; }), TX(2880), clamp52_38599, HANDS2_38566)})}; invoke(t75308, NM(427), SITE(46729), t75309, uint32_t(2)); }); });
(void)({ const Value t75311 = get(K_38564, NM(1977), SITE(46730)); ({ const Value t75312[] = {s2_38894, id_38895}; invoke(t75311, NM(1978), SITE(46731), t75312, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t75313 = true; set(get(c2_38898, NM(449), SITE(46732)), NM(638), Value(t75313), SITE(46733)); t75313; });
(void)({ const Value t75314 = get(get(c2_38898, NM(449), SITE(46734)), NM(860), SITE(46735)); ({ const Value t75315[] = {get(x_38899, NM(49), SITE(46736))}; invoke(t75314, NM(2), SITE(46737), t75315, uint32_t(1)); }); });
(void)({ const Value t75316[] = {s2_38894, glue({({ const Value t75317[] = {get(c2_38898, NM(110), SITE(46738))}; call(The2_38590, undefined, t75317, uint32_t(1)); }), TX(2929)})}; call(note2_38570->v, undefined, t75316, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t75318[] = {({ const Value t75319 = f4874(x_38899); ({ const Value t75320[] = {who4_38897}; invoke(t75319, NM(277), SITE(46739), t75320, uint32_t(1)); }); }), TX(2930)}; call(need3_38574, undefined, t75318, uint32_t(2)); });
Value p_38900 = f4872(x_38899, who4_38897, round53_38598, HANDS2_38566); Value q2_38901 = f4871(s2_38894, c2_38898, x_38899, who4_38897, clamp52_38599, HANDS2_38566);
(void)({ const Value t75321[] = {s2_38894, p_38900}; call(cash3_38572->v, undefined, t75321, uint32_t(2)); });
if (equal(get(x_38899, NM(49), SITE(46740)), TX(51))) {
(void)({ const bool t75322 = false; set(get(c2_38898, NM(449), SITE(46741)), NM(638), Value(t75322), SITE(46742)); t75322; });
}
if (equal(who4_38897, TX(2880))) {
{
(void)({ const Value t75323[] = {Value(less(get(s2_38894, NM(1958), SITE(46743)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75323, uint32_t(2)); });
if (truthy(p_38900)) {
(void)({ const Value t75324[] = {s2_38894, Value((-num(p_38900))), TX(2919)}; call(pay2_38571->v, undefined, t75324, uint32_t(3)); });
}
(void)({ const Value t75325 = global(NM(50), SITE(46744)); ({ const Value t75326[] = {get(c2_38898, NM(1915), SITE(46745)), made(SHAPE(728), {step4_38896, get(x_38899, NM(1958), SITE(46746)), q2_38901})}; invoke(t75325, NM(427), SITE(46747), t75326, uint32_t(2)); }); });
(void)({ const Value t75327 = get(K_38564, NM(1977), SITE(46748)); ({ const Value t75328[] = {s2_38894, id_38895}; invoke(t75327, NM(1978), SITE(46749), t75328, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t75329[] = {s2_38894, Value((-num(p_38900))), TX(2931)}; call(pay2_38571->v, undefined, t75329, uint32_t(3)); });
Value bad_38902 = ({ const Value t75330[] = {s2_38894, q2_38901}; call(hit2_38580, undefined, t75330, uint32_t(2)); }); Value t_38903 = f4810(s2_38894, c2_38898, step4_38896, bad_38902, who4_38897, FAULTS2_38567, cap4_38595, the2_38589, canHave2_38605, bodily_38625, known4_38575, stamp3_38577, sponsorOffers2_38607, OWNED2_38624);
(void)({ const Value t75332 = add(({ const Value t75331[] = {s2_38894}; call(stamp3_38577->v, undefined, t75331, uint32_t(1)); }), Value(1.0)); set(c2_38898, NM(924), t75332, SITE(46750)); t75332; });
(void)({ const Value t75333 = listed({who4_38897, get(c2_38898, NM(924), SITE(46751))}); set(c2_38898, NM(53), t75333, SITE(46752)); t75333; });
(void)({ const Value t75334 = glue({get(element(HANDS2_38566->v, who4_38897), NM(64), SITE(46753)), TX(2932), t_38903}); set(c2_38898, NM(1879), t75334, SITE(46754)); t75334; });
(void)({ const Value t75335[] = {s2_38894, who4_38897, (truthy(get(c2_38898, NM(449), SITE(46759))) ? get(({ Value t75336 = G.KITS_92; element(t75336, get(get(c2_38898, NM(449), SITE(46755)), NM(135), SITE(46756))); }), NM(6), SITE(46757)) : get(c2_38898, NM(110), SITE(46758))), get(x_38899, NM(64), SITE(46760)), get(x_38899, NM(531), SITE(46761)), Value(({ Value t75337 = get(x_38899, NM(1958), SITE(46762)); (num(t75337) * G.HOURS3_4572); })), bad_38902}; call(show4_38606->v, undefined, t75335, uint32_t(7)); });
return undefined;
}
// function 151311
Value w4907(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_38939 = c[0]; Value x_38940 = c[1]; 
return ({ Value t75456 = add(n3_38939, get(x_38940, NM(477), SITE(46846))); add(t75456, Value(({ double t75455 = ({ Value t75454 = get(x_38940, NM(1958), SITE(46847)); (num(t75454) * G.HOURS3_4572); }); (t75455 * num(get(get(HANDS2_38566->v, NM(1979), SITE(46848)), NM(1590), SITE(46849)))); }))); });
}
// function 152458
Value w4954(const Call& c) { (void)c;   const Value s2_39077 = c.fn->held_()[0];  Value i_39086 = c[0]; 
return ({ const Value t75752 = element(get(get(s2_39077, NM(1913), SITE(47172)), NM(2007), SITE(47173)), i_39086); !truthy(t75752) ? t75752 : Value(({ Value t75751 = element(get(get(s2_39077, NM(1913), SITE(47174)), NM(337), SITE(47175)), i_39086); less(t75751, element(get(get(s2_39077, NM(1913), SITE(47176)), NM(2007), SITE(47177)), i_39086), 1); })); });
}
// function 152766
Value w4977(const Call& c) { (void)c;     Value c2_39146 = c[0]; 
return get(c2_39146, NM(110), SITE(47302));
}
// roadJob 153227
Value f5004(Value s2_39272, Value kind3_39273) { Globals& G = *now_; 
Value wheels2_39274 = ({ const Value t76249 = get(s2_39272, NM(1391), SITE(47559)); ({ const Value t76250[] = {Value(function(w5005, "", 1, {s2_39272}, 2))}; invoke(t76249, NM(52), SITE(47560), t76250, uint32_t(1)); }); });
(void)({ Value t76251 = kind3_39273; if (!truthy(t76251)) { t76251 = (truthy(({ const bool t76253 = less(get(s2_39272, NM(64), SITE(47561)), Value(12.0), 3); !t76253 ? Value(t76253) : ({ const Value t76252[] = {s2_39272, Value(0.4)}; call(G.hit_4611, undefined, t76252, uint32_t(2)); }); })) ? TX(2525) : TX(2490)); kind3_39273 = t76251; } t76251; });
double total2_39275 = (Jround((num(({ const Value t76254[] = {s2_39272, Value(180.0), Value(380.0)}; call(G.between5_4610, undefined, t76254, uint32_t(3)); })) / 10.0)) * 10.0); double km_39276 = Jround((total2_39275 / 32.0)); double k_39277 = ({ double t76256 = (1.0 + (num(get(s2_39272, NM(64), SITE(47562))) / 250.0)); (t76256 * num(({ const Value t76255[] = {s2_39272}; call(G.asked4_4762, undefined, t76255, uint32_t(1)); }))); });
if (equal(kind3_39273, TX(2525))) {
{
Value i_39280 = ({ const Value t76257[] = {s2_39272, ({ const Value t76262 = ({ const Value t76260 = ({ const Value t76258 = global(NM(50), SITE(47563)); ({ const Value t76259[] = {G.CARS4_4615}; invoke(t76258, NM(442), SITE(47564), t76259, uint32_t(1)); }); }); ({ const Value t76261[] = {global(NM(1043), SITE(47565))}; invoke(t76260, NM(16), SITE(47566), t76261, uint32_t(1)); }); }); ({ const Value t76263[] = {Value(function(w5006, "", 1, {s2_39272}, 2))}; invoke(t76262, NM(52), SITE(47567), t76263, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76257, uint32_t(2)); });
return made(SHAPE(762), {Value(({ const Value t76264 = s2_39272; const double t76266 = num(get(t76264, NM(49), SITE(47568))); const double t76267 = (t76266 + 1.0); set(t76264, NM(49), Value(t76267), SITE(47569)); t76266; })), TX(2525), i_39280, ({ const Value t76268[] = {s2_39272, made(SHAPE(763), {i_39280, ({ const Value t76269[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4615, i_39280), NM(2016), SITE(47570))) * 0.02)))}; call(G.round52_4605, undefined, t76269, uint32_t(1)); })})}; call(G.lent_4826, undefined, t76268, uint32_t(2)); }), Value(km_39276), Value(total2_39275), ({ const Value t76270[] = {Value(((55.0 + (0.25 * total2_39275)) * k_39277))}; call(G.round52_4605, undefined, t76270, uint32_t(1)); }), ({ const Value t76271[] = {s2_39272, G.OWNERS_4761}; call(G.pick4_4609, undefined, t76271, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_39274, SITE(47571)))) {
return null;
}
Value id_39278 = ({ const Value t76272[] = {s2_39272, ({ const Value t76275 = ({ const Value t76273 = global(NM(50), SITE(47572)); ({ const Value t76274[] = {G.RIVALS_4668}; invoke(t76273, NM(442), SITE(47573), t76274, uint32_t(1)); }); }); ({ const Value t76276[] = {Value(function(w5008, "", 1, {s2_39272}, 2))}; invoke(t76275, NM(52), SITE(47574), t76276, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76272, uint32_t(2)); });
return made(SHAPE(764), {Value(({ const Value t76277 = s2_39272; const double t76279 = num(get(t76277, NM(49), SITE(47575))); const double t76280 = (t76279 + 1.0); set(t76277, NM(49), Value(t76280), SITE(47576)); t76279; })), TX(2490), id_39278, ({ const Value t76281[] = {s2_39272, (truthy(({ const Value t76282 = wheels2_39274; ({ const Value t76283[] = {Value(function(w5009, "", 1, {}, 2))}; invoke(t76282, NM(304), SITE(47577), t76283, uint32_t(1)); }); })) ? G.SMALL7_4760 : G.LOADS2_4759)}; call(G.pick4_4609, undefined, t76281, uint32_t(2)); }), Value(km_39276), Value(total2_39275), ({ const Value t76284[] = {Value(((105.0 + (0.24 * total2_39275)) * k_39277))}; call(G.round52_4605, undefined, t76284, uint32_t(1)); })});
}
// mayEnter 154663
Value f5086(Value s2_39544, Value key7_39545, Value ref_39546) { Globals& G = *now_; 
Value q2_39547 = f5078(s2_39544, key7_39545);
if (!truthy(q2_39547)) {
return made(SHAPE(787), {TX(3288)});
}
if (truthy(get(q2_39547, NM(910), SITE(48394)))) {
return made(SHAPE(788), {TX(2), null, q2_39547, Value(array())});
}
Value drive3_39548 = (truthy(({ const Value t77197 = Value(toStr(ref_39546)); ({ const Value t77198[] = {TX(2201)}; invoke(t77197, NM(354), SITE(48397), t77198, uint32_t(1)); }); })) ? ({ Value t77196 = get(s2_39544, NM(2033), SITE(48395)); element(t77196, num(element(({ const Value t77194 = Value(toStr(ref_39546)); ({ const Value t77195[] = {TX(115)}; invoke(t77194, NM(20), SITE(48396), t77195, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t77199 = drive3_39548; !truthy(t77199) ? t77199 : Value(!equal(get(drive3_39548, NM(193), SITE(48398)), key7_39545)); }))) {
return made(SHAPE(787), {TX(3289)});
}
Value car3_39549 = (truthy(drive3_39548) ? ({ const Value t77200[] = {s2_39544, drive3_39548}; call(G.lent_4826, undefined, t77200, uint32_t(2)); }) : (equal(ref_39546, TX(3290)) ? get(s2_39544, NM(2027), SITE(48399)) : ({ const Value t77201[] = {s2_39544, ref_39546}; call(G.own7_4719, undefined, t77201, uint32_t(2)); })));
if (!truthy(car3_39549)) {
return made(SHAPE(787), {TX(3291)});
}
double et_39550 = ({ Value t77203 = ({ const Value t77202[] = {car3_39549}; call(G.expected_4712, undefined, t77202, uint32_t(1)); }); Jmin(num(t77203), (f4986(car3_39549, undefined, undefined) * 1.0)); }); Value all6_39551 = ({ Arr* t77204 = array(2); t77204->push(Value(et_39550)); spread(t77204, ({ const Value t77209 = ({ const Value t77207 = ({ const Value t77205 = get(car3_39549, NM(1913), SITE(48400)); ({ const Value t77206[] = {Value(function(w5087, "", 1, {}, 2))}; invoke(t77205, NM(52), SITE(48401), t77206, uint32_t(1)); }); }); ({ const Value t77208[] = {Value(function(w5088, "", 1, {}, 2))}; invoke(t77207, NM(16), SITE(48402), t77208, uint32_t(1)); }); }); ({ const Value t77210[] = {Value((-8.0))}; invoke(t77209, NM(211), SITE(48403), t77210, uint32_t(1)); }); })); Value{t77204}; }); double quick2_39552 = (num(({ const Value t77211 = global(NM(14), SITE(48404)); ({ Arr* t77212 = array(1); spread(t77212, all6_39551); const Value t77212r = invoke(t77211, NM(287), SITE(48405), t77212->a, uint32_t(t77212->n)); keep(t77212); t77212r; }); })) * 0.997);
Value off3_39553 = TX(2);
if (less(get(s2_39544, NM(885), SITE(48406)), Value(0.0), 0)) {
(void)(off3_39553 = TX(3292));
} else {
if ((equal(get(q2_39547, NM(263), SITE(48407)), TX(2962)) && less(get(s2_39544, NM(1958), SITE(48408)), Value(1.0), 0))) {
(void)(off3_39553 = TX(2925));
} else {
if (truthy(({ const bool t77214 = equal(get(q2_39547, NM(263), SITE(48409)), TX(2962)); !t77214 ? Value(t77214) : ({ const Value t77213 = get(s2_39544, NM(2025), SITE(48410)); truthy(t77213) ? t77213 : get(s2_39544, NM(2026), SITE(48411)); }); }))) {
(void)(off3_39553 = TX(3293));
} else {
if (truthy(({ const bool t77215 = !equal(get(q2_39547, NM(263), SITE(48412)), TX(2962)); !t77215 ? Value(t77215) : get(s2_39544, NM(2026), SITE(48413)); }))) {
(void)(off3_39553 = TX(3294));
} else {
if (!truthy(({ const Value t77216[] = {s2_39544, car3_39549}; call(G.ready6_4716, undefined, t77216, uint32_t(2)); }))) {
(void)(off3_39553 = (({ Value t77218 = get(car3_39549, NM(924), SITE(48415)); less(t77218, ({ const Value t77217[] = {s2_39544}; call(G.stamp2_4718, undefined, t77217, uint32_t(1)); }), 1); }) ? TX(2866) : (truthy(get(car3_39549, NM(1915), SITE(48414))) ? TX(3295) : TX(2945))));
} else {
if (less(get(get(car3_39549, NM(1696), SITE(48416)), NM(12), SITE(48417)), Value(4.0), 2)) {
(void)(off3_39553 = TX(3296));
} else {
if (truthy(({ const Value t77221 = get(q2_39547, NM(1391), SITE(48418)); !truthy(t77221) ? t77221 : Value(!truthy(({ const Value t77219 = get(q2_39547, NM(1391), SITE(48419)); ({ const Value t77220[] = {get(car3_39549, NM(110), SITE(48420))}; invoke(t77219, NM(277), SITE(48421), t77220, uint32_t(1)); }); }))); }))) {
(void)(off3_39553 = TX(3297));
} else {
if (truthy(({ const Value t77222 = get(q2_39547, NM(1054), SITE(48422)); !truthy(t77222) ? t77222 : Value(less(Value(quick2_39552), get(q2_39547, NM(1054), SITE(48423)), 0)); }))) {
(void)(off3_39553 = glue({TX(3298)}));
} else {
if (truthy(({ const Value t77223 = get(q2_39547, NM(624), SITE(48424)); !truthy(t77223) ? t77223 : Value(less(Value(quick2_39552), get(q2_39547, NM(624), SITE(48425)), 1)); }))) {
(void)(off3_39553 = TX(3299));
} else {
if (truthy(({ const Value t77228 = ({ const Value t77227 = get(q2_39547, NM(2058), SITE(48426)); !truthy(t77227) ? t77227 : ({ Value t77225; t77225 = ({ const Value t77226 = get(get(s2_39544, NM(1926), SITE(48427)), NM(635), SITE(48428)); if (t77226.none()) goto L77224; element(t77226, get(q2_39547, NM(2058), SITE(48429))); }); L77224: t77225; }); }); !truthy(t77228) ? t77228 : Value(!truthy(drive3_39548)); }))) {
(void)(off3_39553 = TX(3300));
} else {
if (truthy(({ const Value t77232 = ({ const Value t77230 = ({ const Value t77229 = get(q2_39547, NM(236), SITE(48430)); !truthy(t77229) ? t77229 : Value(!truthy(drive3_39548)); }); !truthy(t77230) ? t77230 : Value(!equal(ref_39546, TX(3290))); }); !truthy(t77232) ? t77232 : Value(({ Value t77231 = get(get(q2_39547, NM(236), SITE(48431)), NM(930), SITE(48432)); !equal(t77231, get(car3_39549, NM(49), SITE(48433))); })); }))) {
(void)(off3_39553 = TX(3301));
} else {
if (truthy(({ const Value t77233 = get(q2_39547, NM(236), SITE(48434)); !truthy(t77233) ? t77233 : Value(equal(ref_39546, TX(3290))); }))) {
(void)(off3_39553 = TX(3302));
} else {
if (truthy(({ const bool t77235 = equal(get(q2_39547, NM(1746), SITE(48435)), TX(192)); !t77235 ? Value(t77235) : ({ const Value t77234[] = {get(car3_39549, NM(110), SITE(48436))}; call(G.noRoof_4822, undefined, t77234, uint32_t(1)); }); }))) {
(void)(off3_39553 = (equal(get(({ Value t77236 = G.CARS4_4615; element(t77236, get(car3_39549, NM(110), SITE(48437))); }), NM(56), SITE(48438)), TX(3025)) ? TX(3303) : TX(3304)));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_39554 = ({ Value t77238 = ({ const Value t77237[] = {car3_39549, Value(quick2_39552)}; call(G.trapOf_4702, undefined, t77237, uint32_t(2)); }); f4987(s2_39544, car3_39549, Value(quick2_39552), t77238, Value((!truthy(get(car3_39549, NM(1952), SITE(48439))) && !truthy(drive3_39548)))); }); Value parts4_39555 = (truthy(drive3_39548) ? Value(array()) : ({ const Value t77243 = listed({listed({TX(3305), get(q2_39547, NM(2018), SITE(48440))}), listed({TX(3306), (truthy(({ const Value t77240[] = {s2_39544, q2_39547, car3_39549}; call(G.isThere_4823, undefined, t77240, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77239 = get(q2_39547, NM(2095), SITE(48441)); truthy(t77239) ? t77239 : Value(0.0); }))}), listed({TX(40), (truthy(({ const Value t77242[] = {s2_39544, q2_39547, car3_39549}; call(G.isThere_4823, undefined, t77242, uint32_t(3)); })) ? Value(0.0) : ({ const Value t77241[] = {q2_39547, car3_39549}; call(G.tripFuel_4824, undefined, t77241, uint32_t(2)); }))})}); ({ const Value t77244[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t77243, NM(52), SITE(48442), t77244, uint32_t(1)); }); })); Value fee_39556 = ({ const Value t77245[] = {({ const Value t77246 = parts4_39555; ({ const Value t77247[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t77246, NM(16), SITE(48443), t77247, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t77245, uint32_t(1)); });
if (truthy(({ const bool t77248 = !truthy(off3_39553); !t77248 ? Value(t77248) : lengthOf(miss_39554, SITE(48444)); }))) {
(void)(off3_39553 = glue({get(({ Value t77249 = G.GEAR_4720; element(t77249, element(miss_39554, 0.0)); }), NM(64), SITE(48445)), TX(3307), get(({ Value t77250 = G.GEAR_4720; element(t77250, element(miss_39554, 0.0)); }), NM(2055), SITE(48446)), TX(3308)}));
}
if ((!truthy(off3_39553) && less(get(s2_39544, NM(885), SITE(48447)), fee_39556, 0))) {
(void)(off3_39553 = TX(3201));
}
bool must_39557 = ((!!truthy(({ Value t77252; t77252 = ({ const Value t77253 = get(s2_39544, NM(1960), SITE(48448)); if (t77253.none()) goto L77251; get(t77253, NM(101), SITE(48449)); }); L77251: t77252; })) && ({ Value t77254 = get(get(s2_39544, NM(1960), SITE(48450)), NM(101), SITE(48451)); equal(t77254, get(car3_39549, NM(49), SITE(48452))); })) && equal(get(q2_39547, NM(263), SITE(48453)), TX(2961)));
if (((!truthy(off3_39553) && must_39557) && ({ Value t77256 = get(s2_39544, NM(2030), SITE(48454)); less(t77256, ({ const Value t77255[] = {s2_39544}; call(G.stamp2_4718, undefined, t77255, uint32_t(1)); }), 1); }))) {
(void)(off3_39553 = TX(3309));
}
if (truthy(({ const Value t77260 = ({ const Value t77259 = ({ const bool t77257 = !truthy(off3_39553); !t77257 ? Value(t77257) : get(q2_39547, NM(236), SITE(48455)); }); !truthy(t77259) ? t77259 : Value(({ Value t77258 = get(s2_39544, NM(885), SITE(48456)); less(t77258, get(get(q2_39547, NM(236), SITE(48457)), NM(2067), SITE(48458)), 0); })); }); !truthy(t77260) ? t77260 : Value(!truthy(get(get(q2_39547, NM(236), SITE(48459)), NM(808), SITE(48460)))); }))) {
(void)(off3_39553 = TX(3310));
}
return made(SHAPE(789), {off3_39553, q2_39547, car3_39549, drive3_39548, miss_39554, fee_39556, parts4_39555, Value(must_39557)});
}
// won 154882
Value f5121(Value s2_39661) { 
return ({ const bool t77672 = equal(({ Value t77667; t77667 = ({ const Value t77668 = get(s2_39661, NM(2035), SITE(48905)); if (t77668.none()) goto L77666; get(t77668, NM(1756), SITE(48906)); }); L77666: t77667; }), TX(3333)); t77672 ? Value(t77672) : ({ Value t77670; t77670 = ({ const Value t77671 = get(s2_39661, NM(2035), SITE(48907)); if (t77671.none()) goto L77669; get(t77671, NM(2123), SITE(48908)); }); L77669: t77670; }); });
}
// function 155621
Value w5200(const Call& c) { (void)c;     Value g_39932 = c[0]; 
return Value(equal(get(g_39932, NM(1939), SITE(50281)), TX(2850)));
}
// function 156781
Value w5295(const Call& c) { (void)c;     Value p3_40254 = c[0]; 
(void)({ const Value t79779 = p3_40254; ({ const Value t79780[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3885)}; invoke(t79779, NM(221), SITE(50774), t79780, uint32_t(2)); }); });
(void)({ const Value t79781 = p3_40254; ({ const Value t79782[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1697), Value(0.01)}; invoke(t79781, NM(175), SITE(50775), t79782, uint32_t(7)); }); });
return undefined;
}
// put6 157696
Value f5360(Value id_40521, double x_40522, double y_40523, Value on13_40524, Value more7_40525, Value W8_40518) { Globals& G = *now_; 
const Value t80269 = listOf(({ const Value t80268 = ({ const Value t80267 = ({ Value t80260; t80260 = ({ const Value t80261 = more7_40525; if (t80261.none()) goto L80259; get(t80261, NM(177), SITE(51114)); }); L80259: t80260; }); truthy(t80267) ? t80267 : ({ Value t80266 = G.SIZE5_4950; element(t80266, ({ const Value t80265 = ({ Value t80263; t80263 = ({ const Value t80264 = more7_40525; if (t80264.none()) goto L80262; get(t80264, NM(2168), SITE(51115)); }); L80262: t80263; }); truthy(t80265) ? t80265 : id_40521; })); }); }); truthy(t80268) ? t80268 : listed({Value(0.3), Value(0.3)}); })); Value w_40526 = element(t80269, 0.0); Value h5_40527 = element(t80269, 1.0);
(void)({ const Value t80270 = W8_40518; ({ const Value t80271[] = {({ Obj* t80272 = object(7); t80272->put(NM(49), id_40521); t80272->put(NM(7), Value(x_40522)); t80272->put(NM(8), Value(y_40523)); t80272->put(NM(4), w_40526); t80272->put(NM(182), h5_40527); t80272->put(NM(101), on13_40524); copyInto(t80272, more7_40525); Value{t80272}; })}; invoke(t80270, NM(2), SITE(51116), t80271, uint32_t(1)); }); });
return undefined;
}
// function 157716
Value w5361(const Call& c) { (void)c;     Value q2_40528 = c[0]; 
return listed({get(q2_40528, NM(49), SITE(51117)), q2_40528});
}
// bury 157967
Value f5368(Value m3_40573, double y_40574, Value f3_40575, double rot_40576, double sc_40577, Value p_40539, Value X_40534, Value g_40535, Value k_40533) { if (missing(rot_40576)) rot_40576 = 0.0; if (missing(sc_40577)) sc_40577 = 1.0; 
return ({ const Value t80419 = p_40539; ({ const Value t80420[] = {({ const Value t80421[] = {m3_40573}; call(X_40534, undefined, t80421, uint32_t(1)); }), add(g_40535, Value((y_40574 * num(k_40533)))), Value(function(w5369, "", 1, {f3_40575, Value(rot_40576), Value(sc_40577)}, 2))}; invoke(t80419, NM(53), SITE(51198), t80420, uint32_t(3)); }); });
}
// function 158952
Value w5462(const Call& c) { (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value D9_40817 = c.fn->held_()[2];  Value p2_40898 = c[0]; 
(void)({ const Value t81285 = p2_40898; ({ const Value t81286[] = {Value((-0.7)), Value(0.0), Value((W8_40831 + 1.4)), Value(2.62), ({ const Value t81287[] = {get(D9_40817, NM(341), SITE(51655))}; call(dim12_40819, undefined, t81287, uint32_t(1)); })}; invoke(t81285, NM(126), SITE(51656), t81286, uint32_t(5)); }); });
(void)({ const Value t81288 = p2_40898; ({ const Value t81289[] = {Value((-0.8)), Value(2.62), Value((W8_40831 + 1.6)), Value(0.14), ({ const Value t81290[] = {TX(4127)}; call(dim12_40819, undefined, t81290, uint32_t(1)); })}; invoke(t81288, NM(126), SITE(51657), t81289, uint32_t(5)); }); });
for (Walk t81291(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t81291.next();) { const Value t81292 = listOf(t81291.now()); Value n3_40899 = element(t81292, 0.0); Value a2_40900 = element(t81292, 1.0);
{
(void)({ const Value t81293 = p2_40898; ({ const Value t81294[] = {Value((num(a2_40900) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t81295[] = {TX(4128)}; call(dim12_40819, undefined, t81295, uint32_t(1)); })}; invoke(t81293, NM(126), SITE(51658), t81294, uint32_t(5)); }); });
(void)({ const Value t81296 = p2_40898; ({ const Value t81297[] = {a2_40900, Value(0.02), Value(1.66), Value(2.03), ({ const Value t81298[] = {element(listed({TX(4129), get(D9_40817, NM(861), SITE(51659)), TX(4130)}), n3_40899)}; call(dim12_40819, undefined, t81298, uint32_t(1)); })}; invoke(t81296, NM(126), SITE(51660), t81297, uint32_t(5)); }); });
{ double y_40901 = 0.16;
for (; (y_40901 < 2.0); (void)(y_40901 = (y_40901 + 0.16))) {
(void)({ const Value t81300 = p2_40898; ({ const Value t81301[] = {listed({listed({a2_40900, Value(y_40901)}), listed({add(a2_40900, Value(1.66)), Value(y_40901)})}), TX(4131), Value(0.012)}; invoke(t81300, NM(183), SITE(51661), t81301, uint32_t(3)); }); });
} }
(void)({ const Value t81302 = p2_40898; ({ const Value t81303[] = {add(a2_40900, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t81304[] = {TX(1661)}; call(dim12_40819, undefined, t81304, uint32_t(1)); })}; invoke(t81302, NM(126), SITE(51662), t81303, uint32_t(5)); }); });
if (!equal(n3_40899, Value(1.0))) {
(void)({ const Value t81305 = p2_40898; ({ const Value t81306[] = {Value(toStr(add(Value(16.0), n3_40899))), add(a2_40900, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t81307[] = {TX(4132)}; call(dim12_40819, undefined, t81307, uint32_t(1)); })}; invoke(t81305, NM(122), SITE(51663), t81306, uint32_t(5)); }); });
}
}
}
(void)({ const Value t81308 = p2_40898; ({ const Value t81309[] = {TX(4133), Value(2.4), Value(1.62), Value(0.1), ({ const Value t81310[] = {TX(4132)}; call(dim12_40819, undefined, t81310, uint32_t(1)); })}; invoke(t81308, NM(122), SITE(51664), t81309, uint32_t(5)); }); });
(void)({ const Value t81311 = p2_40898; ({ const Value t81312[] = {TX(4134), Value(2.4), Value(1.5), Value(0.1), ({ const Value t81313[] = {TX(4135)}; call(dim12_40819, undefined, t81313, uint32_t(1)); })}; invoke(t81311, NM(122), SITE(51665), t81312, uint32_t(5)); }); });
return undefined;
}
// function 158983
Value w5467(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40908 = c[0]; 
return ({ const Value t81350[] = {p3_40908}; call(G.silencer_1520, undefined, t81350, uint32_t(1)); });
}
// function 160834
Value w5578(const Call& c) { (void)c;   const Value X_41214 = c.fn->held_()[0];  Value p_41221 = c[0]; 
return ({ const Value t82434 = p_41221; ({ const Value t82435[] = {X_41214, Value(0.12), Value(function(w5579, "", 1, {}, 2))}; invoke(t82434, NM(431), SITE(52231), t82435, uint32_t(3)); }); });
}
// function 160925
Value w5605(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41272 = c.fn->held_()[0]; const Value t2_41265 = c.fn->held_()[1]; const Value G16_41258 = c.fn->held_()[2]; const Value z_41264 = c.fn->held_()[3]; const Value P14_41257 = c.fn->held_()[4];  Value p_41278 = c[0]; 
if (less(t_41272, add(t2_41265, Value(0.7)), 1)) {
(void)({ const Value t82630[] = {p_41278, G16_41258}; call(G.wiper_5107, undefined, t82630, uint32_t(2)); });
}
if (less(t_41272, Value((num(get(z_41264, NM(122), SITE(52336))) - 1.5)), 1)) {
(void)({ const Value t82631 = p_41278; ({ const Value t82632[] = {Value((num(get(P14_41257, NM(183), SITE(52337))) - 0.5)), Value(1.06), Value(function(w5606, "", 1, {}, 2))}; invoke(t82631, NM(431), SITE(52338), t82632, uint32_t(3)); }); });
}
return undefined;
}
// fx 161183
Value w5679(const Call& c) { (void)c;   const double hit2_41499 = num(c.fn->held_()[0]); const Value t_41507 = c.fn->held_()[1]; const Value G16_41498 = c.fn->held_()[2]; const Value P14_41497 = c.fn->held_()[3];  Value x__41519 = c[0]; Value V3_41520 = c[1]; 
{ double n3_41521 = 0.0;
for (; (n3_41521 < 9.0); (n3_41521 = (n3_41521 + 1.0))) {
{
double s2_41522 = ((n3_41521 / 9.0) * hit2_41499); double u_41523 = ((num(t_41507) - s2_41522) / 1.8);
if (((u_41523 > 0.0) && (u_41523 < 1.0))) {
(void)({ Value t82986 = ({ const Value t82982 = V3_41520; ({ const Value t82983[] = {add(({ Value t82984 = get(G16_41498, NM(128), SITE(52612)); add(t82984, f5671(Value(s2_41522), hit2_41499)); }), Value(0.5))}; invoke(t82982, NM(83), SITE(52613), t82983, uint32_t(1)); }); }); double t82987 = ({ Value t82985 = get(V3_41520, NM(8), SITE(52614)); (num(t82985) - ((0.15 + (u_41523 * 0.7)) * num(get(V3_41520, NM(135), SITE(52615))))); }); double t82988 = ((0.2 + (u_41523 * 0.6)) * num(get(V3_41520, NM(135), SITE(52616)))); Value t82989 = listed({Value(196.0), Value(186.0), Value(164.0)}); f66(x__41519, t82986, Value(t82987), t82988, t82989, Value((0.55 * (1.0 - u_41523))), Value(n3_41521)); });
}
}
} }
if (less(t_41507, Value(hit2_41499), 1)) {
{ double n3_41524 = 0.0;
for (; (n3_41524 < 14.0); (n3_41524 = (n3_41524 + 1.0))) {
{
double u_41525 = ({ double t82991 = ((num(t_41507) - hit2_41499) * 1.4); (t82991 - (n3_41524 * 0.02)); });
if (((u_41525 < 0.0) || (u_41525 > 1.0))) {
continue;
}
(void)({ const Value t82992 = TX(4420); set(x__41519, NM(25), t82992, SITE(52617)); t82992; });
(void)({ const Value t82993 = x__41519; ({ const Value t82994[] = {({ const Value t82995 = V3_41520; ({ const Value t82996[] = {({ Value t82997 = add(get(P14_41497, NM(341), SITE(52618)), Value(0.6)); add(t82997, Value((((Jmod(n3_41524, 7.0) - 3.0) * 0.22) * u_41525))); })}; invoke(t82995, NM(83), SITE(52619), t82996, uint32_t(1)); }); }), Value(({ Value t82999 = get(V3_41520, NM(8), SITE(52620)); (num(t82999) - ({ double t82998 = ((((1.5 * u_41525) - ((1.6 * u_41525) * u_41525)) + 0.1) * (0.6 + (Jmod(n3_41524, 4.0) * 0.3))); (t82998 * num(get(V3_41520, NM(135), SITE(52621)))); })); })), Value(3.0), Value(3.0)}; invoke(t82993, NM(44), SITE(52622), t82994, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// at14 173287
Value f6048(Value e_43006, Value el2_42999, Value key7_43000, Box* box10_43002, Value set7_43003) { Globals& G = *now_; 
Value r_43007 = ({ const Value t86050 = el2_42999; invoke(t86050, NM(11), SITE(54978), nullptr, uint32_t(0)); }); Value low9_43008 = ({ const Value t86051 = get(G.body2_5558, NM(18), SITE(54979)); ({ const Value t86052[] = {TX(1743)}; invoke(t86051, NM(2345), SITE(54980), t86052, uint32_t(1)); }); }); Value y12_43009 = (truthy(low9_43008) ? Value(({ Value t86053 = global(NM(10), SITE(54981)); (num(t86053) - G.LOW15_5636); })) : get(r_43007, NM(1870), SITE(54982))); Value h4_43010 = (truthy(low9_43008) ? Value(({ Value t86054 = call(G.far6_5638, undefined, nullptr, uint32_t(0)); (num(t86054) - G.LOW15_5636); })) : get(r_43007, NM(40), SITE(54983)));
if (equal(key7_43000, TX(4817))) {
(void)f6052(Value(({ Value t86056 = get(e_43006, NM(2353), SITE(54984)); less(t86056, Value(((truthy(box10_43002->v) ? ({ Value t86055 = get(r_43007, NM(13), SITE(54985)); Jmin(num(t86055), (num(y12_43009) - num(h4_43010))); }) : (num(y12_43009) - num(h4_43010))) - 14.0)), 0); })));
}
(void)f6047(Value(Jmax(0.06, Jmin(1.0, ({ double t86057 = (num(y12_43009) - num(get(e_43006, NM(2353), SITE(54986)))); (t86057 / (num(h4_43010) - G.TOP12_5635)); })))), key7_43000, el2_42999);
return undefined;
}
// go2 174686
Value f6068(Value v_43053, Value sure3_43054) { Globals& G = *now_; 
if (((!truthy(sure3_43054) && !equal(v_43053, TX(2787))) && equal(get(G.S36_5584, NM(322), SITE(55314)), TX(2787)))) {
{
Value q2_43057 = ({ const Value t86368 = G.runs4_5837; invoke(t86368, NM(2159), SITE(55315), nullptr, uint32_t(0)); });
if (truthy(q2_43057)) {
{
Value e_43058 = ({ const Value t86369[] = {TX(4762)}; call(G.__5557, undefined, t86369, uint32_t(1)); });
(void)({ const Value t86370 = q2_43057; set(e_43058, NM(2351), t86370, SITE(55316)); t86370; });
(void)({ const bool t86371 = false; set(e_43058, NM(952), Value(t86371), SITE(55317)); t86371; });
(void)({ const Value t86372[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86372, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_5584, NM(322), SITE(55318)), TX(2787))) {
(void)({ const bool t86374 = true; set(({ const Value t86373[] = {TX(4762)}; call(G.__5557, undefined, t86373, uint32_t(1)); }), NM(952), Value(t86374), SITE(55319)); t86374; });
}
(void)f6074();
if (!equal(v_43053, TX(4802))) {
(void)({ const Value t86375 = G.career_5838; invoke(t86375, NM(933), SITE(55320), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5198, undefined, nullptr, uint32_t(0));
(void)({ const Value t86376 = G.tale2_5556; invoke(t86376, NM(944), SITE(55321), nullptr, uint32_t(0)); });
if (truthy(({ Value t86378; t86378 = ({ const Value t86379 = get(G.S36_5584, NM(1784), SITE(55322)); if (t86379.none()) goto L86377; get(t86379, NM(1965), SITE(55323)); }); L86377: t86378; }))) {
(void)({ const Value t86380 = G.runs4_5837; invoke(t86380, NM(2103), SITE(55324), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t86382; t86382 = ({ const Value t86383 = get(G.S36_5584, NM(1784), SITE(55325)); if (t86383.none()) goto L86381; get(t86383, NM(101), SITE(55326)); }); L86381: t86382; }))) {
(void)({ const Value t86384 = G.runs4_5837; invoke(t86384, NM(933), SITE(55327), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5584, NM(322), SITE(55328)), TX(38)) && equal(v_43053, TX(4802))) && equal(get(G.S36_5584, NM(1019), SITE(55329)), TX(38))) && less(get(G.S36_5584, NM(1450), SITE(55330)), Value(2.0), 1)) && !truthy(get(G.S36_5584, NM(2114), SITE(55331))))) {
{
(void)({ const double t86385 = 1.0; set(G.S36_5584, NM(2114), Value(t86385), SITE(55332)); t86385; });
(void)({ const Value t86386 = G.pa_5566; ({ const Value t86387[] = {Value(0.0), Value(0.4), TX(4881)}; invoke(t86386, NM(967), SITE(55333), t86387, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_5780)) {
(void)f6061(G.sheet9_5780, undefined);
}
if ((equal(get(G.S36_5584, NM(322), SITE(55334)), TX(2787)) && !equal(v_43053, TX(2787)))) {
(void)({ const Value t86388[] = {Value(true)}; call(G.parkIt_5692, undefined, t86388, uint32_t(1)); });
}
(void)({ const Value t86389 = v_43053; set(G.S36_5584, NM(322), t86389, SITE(55335)); t86389; });
bool g_43055 = equal(v_43053, TX(192)); bool c2_43056 = equal(v_43053, TX(4802));
(void)({ const bool t86391 = (g_43055 || c2_43056); set(({ const Value t86390[] = {TX(4882)}; call(G.__5557, undefined, t86390, uint32_t(1)); }), NM(952), Value(t86391), SITE(55336)); t86391; });
(void)({ const bool t86393 = !g_43055; set(({ const Value t86392[] = {TX(4883)}; call(G.__5557, undefined, t86392, uint32_t(1)); }), NM(952), Value(t86393), SITE(55337)); t86393; });
(void)({ const bool t86395 = !c2_43056; set(({ const Value t86394[] = {TX(4884)}; call(G.__5557, undefined, t86394, uint32_t(1)); }), NM(952), Value(t86395), SITE(55338)); t86395; });
(void)({ const Value t86396[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86396, uint32_t(1)); });
(void)({ const Value t86397[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t86397, uint32_t(1)); });
if ((g_43055 || c2_43056)) {
(void)({ const Value t86398 = get(G.body2_5558, NM(18), SITE(55339)); ({ const Value t86399[] = {TX(4885)}; invoke(t86398, NM(2375), SITE(55340), t86399, uint32_t(1)); }); });
}
if (g_43055) {
(void)({ const Value t86400 = G.garage2_5835; ({ const Value t86401[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t86400, NM(371), SITE(55341), t86401, uint32_t(1)); }); });
} else {
if (c2_43056) {
(void)({ const Value t86402 = G.career_5838; invoke(t86402, NM(371), SITE(55342), nullptr, uint32_t(0)); });
} else {
if (!equal(v_43053, get(G.S36_5584, NM(1019), SITE(55343)))) {
{
(void)(G.filled_5604 = Value((-1.0)));
(void)({ const Value t86403 = v_43053; set(G.S36_5584, NM(1019), t86403, SITE(55344)); t86403; });
(void)({ const bool t86404 = true; set(G.lamps2_5704, NM(1372), Value(t86404), SITE(55345)); t86404; });
(void)({ const Value t86405 = null; set(G.tour_5829, NM(2376), t86405, SITE(55346)); t86405; });
(void)f6017(undefined);
}
}
}
}
if (truthy(({ const Value t86406 = G.pa_5566; invoke(t86406, NM(1448), SITE(55347), nullptr, uint32_t(0)); }))) {
(void)({ const Value t86407 = G.pa_5566; invoke(t86407, NM(2377), SITE(55348), nullptr, uint32_t(0)); });
}
if ((g_43055 && !truthy(get(G.S36_5584, NM(2336), SITE(55349))))) {
(void)f6027();
} else {
(void)f6025();
}
(void)(G.woke_5749 = ({ const Value t86408 = global(NM(1028), SITE(55350)); invoke(t86408, NM(939), SITE(55351), nullptr, uint32_t(0)); }));
(void)({ Value t86411 = ({ const Value t86409[] = {TX(4888)}; call(G.__5557, undefined, t86409, uint32_t(1)); }); ({ const Value t86410 = (equal(v_43053, TX(2787)) ? TX(4886) : TX(4887)); set(t86411, NM(2317), t86410, SITE(55352)); t86410; }); });
if (equal(v_43053, TX(2787))) {
(void)({ const Value t86412 = G.tour_5829; invoke(t86412, NM(371), SITE(55353), nullptr, uint32_t(0)); });
}
(void)f6064();
return undefined;
}
Value w6068(const Call& c) { (void)c;  return Value(f6068(c[0], c[1])); }
// draw 551
Value w6178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43358 = c[0]; Value dt_43359 = c[1]; 
Value x_43360 = ({ const Value t87910 = get(self, NM(77), SITE(57015)); invoke(t87910, NM(1188), SITE(57016), nullptr, uint32_t(0)); });
if ((!truthy(x_43360) || !truthy(get(self, NM(236), SITE(57017))))) {
return undefined;
}
if (truthy(({ const Value t87911 = get(get(self, NM(77), SITE(57018)), NM(2361), SITE(57019)); truthy(t87911) ? t87911 : Value(!truthy(get(self, NM(221), SITE(57020)))); }))) {
(void)({ const Value t87913 = ({ const Value t87912 = self; invoke(t87912, NM(445), SITE(57021), nullptr, uint32_t(0)); }); set(self, NM(221), t87913, SITE(57022)); t87913; });
}
const Value t87914 = get(self, NM(221), SITE(57023)); needObject(t87914); Value cw_43361 = get(t87914, NM(619), SITE(57024)); Value row7_43362 = get(t87914, NM(1380), SITE(57025)); Value out10_43363 = get(t87914, NM(924), SITE(57026)); double pad3_43364 = 8.0; bool tight2_43365 = less(row7_43362, Value(27.0), 0); Value big3_43366 = (tight2_43365 ? ({ const Value t87915[] = {Value((num(row7_43362) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t87915, uint32_t(3)); }) : Value(17.0)); Value small11_43367 = (tight2_43365 ? ({ const Value t87916[] = {Value((num(row7_43362) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t87916, uint32_t(3)); }) : Value(12.5)); double foot8_43368 = (tight2_43365 ? 4.0 : 6.0); double base10_43369 = (foot8_43368 + (tight2_43365 ? 3.5 : 5.0));
(void)({ const Value t87917 = get(self, NM(77), SITE(57027)); ({ const Value t87918[] = {Value(function(w6179, "", 1, {out10_43363, cw_43361, Value(pad3_43364), row7_43362, Value(base10_43369), small11_43367, Value(foot8_43368)}, 2))}; invoke(t87917, NM(2469), SITE(57028), t87918, uint32_t(1)); }); });
for (Walk t87919(out10_43363); t87919.next();) { Value i_43376 = t87919.now();
if (truthy(get(i_43376, NM(128), SITE(57029)))) {
{
const Value t87920 = listOf(get(i_43376, NM(128), SITE(57030))); Value k_43377 = element(t87920, 0.0); Value unit3_43378 = element(t87920, 2.0); Value dec_43379 = element(t87920, 3.0); Value top2_43380 = element(t87920, 4.0); Value warn_43381 = element(t87920, 5.0); Value alarm_43382 = element(t87920, 6.0); Value t87921 = element(t87920, 7.0); if (t87921.undef()) t87921 = Value(0.0); Value low9_43383 = t87921; Value t87922 = element(t87920, 8.0); if (t87922.undef()) t87922 = Value(1.0); Value mul_43384 = t87922; Value t87923 = element(t87920, 9.0); if (t87923.undef()) t87923 = Value(0.0); Value plus2_43385 = t87923; Value v_43386 = add(Value((num(({ const Value t87924 = element(t_43358, k_43377); !t87924.none() ? t87924 : Value(0.0); })) * num(mul_43384))), plus2_43385); double px3_43387 = ((num(get(i_43376, NM(173), SITE(57031))) * num(cw_43361)) + pad3_43364); double W8_43388 = (num(cw_43361) - (pad3_43364 * 2.0)); double y_43389 = (num(add(get(i_43376, NM(8), SITE(57032)), row7_43362)) - foot8_43368); double p_43391 = f6180(v_43386, low9_43383, top2_43380, W8_43388); double z_43392 = f6180((less(Value(0.0), low9_43383, 1) ? Value(0.0) : low9_43383), low9_43383, top2_43380, W8_43388);
Value c2_43393 = ({ const Value t87925[] = {k_43377, v_43386, warn_43381, alarm_43382}; call(G.worry_81, undefined, t87925, uint32_t(4)); });
Value pk_43394 = ({ const Value t87926 = element(get(self, NM(2468), SITE(57033)), k_43377); !t87926.none() ? t87926 : Value(p_43391); });
(void)(pk_43394 = (less(Value(p_43391), pk_43394, 1) ? Value(p_43391) : ({ Value t87928 = pk_43394; add(t87928, Value(({ double t87927 = (p_43391 - num(pk_43394)); (t87927 * Jmin(1.0, (num(dt_43359) * 0.7))); }))); })));
(void)({ Value t87930 = get(self, NM(2468), SITE(57034)); ({ const Value t87929 = pk_43394; put(t87930, k_43377, t87929); t87929; }); });
(void)({ const Value t87931 = c2_43393; set(x_43360, NM(25), t87931, SITE(57035)); t87931; });
(void)({ const Value t87932 = x_43360; ({ const Value t87933[] = {Value((px3_43387 + Jmin(p_43391, z_43392))), Value(y_43389), Value(std::fabs((p_43391 - z_43392))), Value(2.0)}; invoke(t87932, NM(44), SITE(57036), t87933, uint32_t(4)); }); });
(void)({ const Value t87934 = get(G.C_30, NM(250), SITE(57037)); set(x_43360, NM(25), t87934, SITE(57038)); t87934; });
(void)({ const Value t87935 = x_43360; ({ const Value t87936[] = {Value((num(add(Value(px3_43387), pk_43394)) - 0.5)), Value((y_43389 - (tight2_43365 ? 1.0 : 2.0))), Value(1.0), Value((tight2_43365 ? 4.0 : 5.0))}; invoke(t87935, NM(44), SITE(57039), t87936, uint32_t(4)); }); });
(void)({ const Value t87937 = get(G.C_30, NM(37), SITE(57040)); set(x_43360, NM(25), t87937, SITE(57041)); t87937; });
(void)({ const Value t87938 = x_43360; ({ const Value t87939[] = {Value(((px3_43387 + p_43391) - 1.0)), Value((y_43389 - (tight2_43365 ? 2.0 : 3.0))), Value(2.0), Value((tight2_43365 ? 5.0 : 7.0))}; invoke(t87938, NM(44), SITE(57042), t87939, uint32_t(4)); }); });
(void)({ const Value t87941 = ({ const Value t87940[] = {Value(Jmin(11.0, num(small11_43367)))}; call(G.F_31, undefined, t87940, uint32_t(1)); }); set(x_43360, NM(24), t87941, SITE(57043)); t87941; });
Value uw_43395 = get(({ const Value t87942 = x_43360; ({ const Value t87943[] = {unit3_43378}; invoke(t87942, NM(26), SITE(57044), t87943, uint32_t(1)); }); }), NM(27), SITE(57045));
(void)({ Value t87948 = ({ const Value t87944[] = {({ const Value t87945 = get(self, NM(760), SITE(57046)); ({ const Value t87946[] = {k_43377, v_43386, Value((num(top2_43380) - num(low9_43383))), dec_43379}; invoke(t87945, NM(53), SITE(57047), t87946, uint32_t(4)); }); }), dec_43379}; call(G.fix_32, undefined, t87944, uint32_t(2)); }); double t87949 = (((px3_43387 + W8_43388) - num(uw_43395)) - 4.0); Value t87950 = ({ const Value t87947[] = {big3_43366, Value(600.0)}; call(G.F_31, undefined, t87947, uint32_t(2)); }); f4(x_43360, t87948, Value(t87949), Value((y_43389 - (tight2_43365 ? 3.5 : 5.0))), t87950, (equal(c2_43393, get(G.C_30, NM(857), SITE(57049))) ? get(G.C_30, NM(37), SITE(57048)) : c2_43393), undefined); });
}
}
}
return undefined;
}
// lens 647
Value w6183(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(57084)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(57085))) - 956.0)) > 0.4)));
}
// X 937
double f6232(double i_43607, double a2_43591, double b_43592, Value w_43588) { 
return (((i_43607 - a2_43591) / ((b_43592 - 1.0) - a2_43591)) * num(w_43588));
}
// k 966
Value f6236(Value d_43617) { 
return ({ const Value t88487 = get(d_43617, NM(1), SITE(57541)); ({ const Value t88488[] = {Value(function(w6237, "", 2, {d_43617}, 2))}; invoke(t88487, NM(16), SITE(57542), t88488, uint32_t(1)); }); });
}
Value w6236(const Call& c) { (void)c;  return Value(f6236(c[0])); }
// cut3 1824
Value f6317(Value X_44113, double y_44114, double w_44115, double h4_44116, double c2_44117) { 
return listed({Value(((num(X_44113) - (w_44115 / 2.0)) + c2_44117)), Value((y_44114 - (h4_44116 / 2.0))), Value((num(add(X_44113, Value((w_44115 / 2.0)))) - c2_44117)), Value((y_44114 - (h4_44116 / 2.0))), add(X_44113, Value((w_44115 / 2.0))), Value(((y_44114 - (h4_44116 / 2.0)) + c2_44117)), add(X_44113, Value((w_44115 / 2.0))), Value(((y_44114 + (h4_44116 / 2.0)) - c2_44117)), Value((num(add(X_44113, Value((w_44115 / 2.0)))) - c2_44117)), Value((y_44114 + (h4_44116 / 2.0))), Value(((num(X_44113) - (w_44115 / 2.0)) + c2_44117)), Value((y_44114 + (h4_44116 / 2.0))), Value((num(X_44113) - (w_44115 / 2.0))), Value(((y_44114 + (h4_44116 / 2.0)) - c2_44117)), Value((num(X_44113) - (w_44115 / 2.0))), Value(((y_44114 - (h4_44116 / 2.0)) + c2_44117))});
}
// live 2329
Value w6359(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value volt2_43706 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value clamp52_43700 = c.fn->held_()[5]; const Value SANS3_43712 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44418 = c[0]; Value S37_44419 = c[1]; Value D9_44420 = c[2]; Value v_44421 = c[3]; 
Value t_44422 = get(v_44421, NM(122), SITE(58740)); Value N8_44423 = TX(5575); Value hub2_44424 = TX(5576);
(void)({ const Value t90445 = listed({({ const Value t90441[] = {t_44422}; call(oilT2_43702, undefined, t90441, uint32_t(1)); }), ({ const Value t90442[] = {t_44422}; call(volt2_43706, undefined, t90442, uint32_t(1)); }), ({ const Value t90443[] = {t_44422}; call(water5_43703, undefined, t90443, uint32_t(1)); }), ({ const Value t90444[] = {t_44422, D9_44420}; call(fuel2_43704, undefined, t90444, uint32_t(2)); })}); ({ const Value t90446[] = {Value(function(w6360, "", 2, {p_44418, clk2_43698, clamp52_43700, N8_44423, hub2_44424, self}, 2))}; invoke(t90445, NM(21), SITE(58741), t90446, uint32_t(1)); }); });
(void)({ const Value t90447 = p_44418; ({ const Value t90448[] = {get(v_44421, NM(35), SITE(58742)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t90449 = v_44421; ({ const Value t90450[] = {TX(5575), TX(5577)}; invoke(t90449, NM(239), SITE(58743), t90450, uint32_t(2)); }); }), ({ Obj* t90451 = object(2); copyInto(t90451, SANS3_43712); t90451->put(NM(2461), Value(14.0)); Value{t90451}; })}; invoke(t90447, NM(2508), SITE(58744), t90448, uint32_t(6)); }); });
(void)({ const Value t90452 = p_44418; ({ const Value t90453[] = {get(v_44421, NM(899), SITE(58745)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t90454 = v_44421; ({ const Value t90455[] = {TX(5575), TX(5577)}; invoke(t90454, NM(239), SITE(58746), t90455, uint32_t(2)); }); }), ({ Obj* t90456 = object(2); copyInto(t90456, SANS3_43712); t90456->put(NM(2461), Value(32.0)); Value{t90456}; })}; invoke(t90452, NM(2508), SITE(58747), t90453, uint32_t(6)); }); });
for (Walk t90457(listed({listed({Value(66.0), ({ const Value t90459[] = {Value(((-128.0) + (254.0 * num(f6262(v_44421, f6258(D9_44420, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90459, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t90460 = p_44418; ({ const Value t90461[] = {S37_44419, get(v_44421, NM(0), SITE(58748))}; invoke(t90460, NM(1385), SITE(58749), t90461, uint32_t(2)); }); })})})); t90457.next();) { const Value t90458 = listOf(t90457.now()); Value X_44430 = element(t90458, 0.0); Value w_44431 = element(t90458, 1.0);
{
(void)({ const Value t90462 = p_44418; ({ const Value t90463[] = {X_44430, Value(6.0), w_44431, TX(5209), Value(48.0), Value(3.0), N8_44423, Value(0.0)}; invoke(t90462, NM(552), SITE(58750), t90463, uint32_t(8)); }); });
(void)({ const Value t90464 = p_44418; ({ const Value t90465[] = {X_44430, Value(6.0), Value(7.4), hub2_44424}; invoke(t90464, NM(231), SITE(58751), t90465, uint32_t(4)); }); });
(void)({ const Value t90466 = p_44418; ({ const Value t90467[] = {X_44430, Value(6.0), Value(7.4), Value(1.0), TX(5578)}; invoke(t90466, NM(47), SITE(58752), t90467, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2898
Value w6409(const Call& c) { (void)c;     Value r_44789 = c[0]; 
return Value((std::ceil(((num(r_44789) * 1.1) / 1000.0)) * 1000.0));
}
// live 2983
Value w6418(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value TOP13_43720 = c.fn->held_()[5]; const Value bodyOf3_43710 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44845 = c[0]; Value S37_44846 = c[1]; Value D9_44847 = c[2]; Value v_44848 = c[3]; 
Value t_44849 = get(v_44848, NM(122), SITE(59312)); Value N8_44850 = TX(5724); Value hub2_44851 = TX(4121);
(void)({ const Value t91462 = listed({({ const Value t91460[] = {t_44849}; call(water5_43703, undefined, t91460, uint32_t(1)); }), ({ const Value t91461[] = {t_44849, D9_44847}; call(fuel2_43704, undefined, t91461, uint32_t(2)); })}); ({ const Value t91463[] = {Value(function(w6419, "", 2, {p_44845, clk2_43698, clamp52_43700, N8_44850, hub2_44851, self}, 2))}; invoke(t91462, NM(21), SITE(59313), t91463, uint32_t(1)); }); });
(void)({ const Value t91469 = listed({listed({TX(5475), ({ const Value t91464 = get(v_44848, NM(101), SITE(59314)); !truthy(t91464) ? t91464 : Value(!truthy(get(t_44849, NM(2322), SITE(59315)))); })}), listed({TX(5475), ({ const Value t91467 = ({ const Value t91465 = get(v_44848, NM(101), SITE(59316)); !truthy(t91465) ? t91465 : get(t_44849, NM(2322), SITE(59317)); }); !truthy(t91467) ? t91467 : Value(less(({ const Value t91466 = get(t_44849, NM(2481), SITE(59318)); truthy(t91466) ? t91466 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t91468 = get(v_44848, NM(101), SITE(59319)); !truthy(t91468) ? t91468 : Value(!!truthy(get(t_44849, NM(2522), SITE(59320)))); })}), listed({TX(5475), Value(!!truthy(get(t_44849, NM(552), SITE(59321))))})}); ({ const Value t91470[] = {Value(function(w6420, "", 2, {p_44845}, 2))}; invoke(t91469, NM(21), SITE(59322), t91470, uint32_t(1)); }); });
(void)({ const Value t91471 = p_44845; ({ const Value t91472[] = {get(v_44848, NM(35), SITE(59323)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_44848, NM(101), SITE(59324))) ? TX(234) : TX(5725)), ({ Obj* t91473 = object(2); copyInto(t91473, SANS3_43712); t91473->put(NM(2461), Value(12.0)); Value{t91473}; })}; invoke(t91471, NM(2508), SITE(59325), t91472, uint32_t(6)); }); });
(void)({ const Value t91474 = p_44845; ({ const Value t91475[] = {get(v_44848, NM(899), SITE(59326)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_44848, NM(101), SITE(59327))) ? TX(234) : TX(5725)), ({ Obj* t91476 = object(2); copyInto(t91476, SANS3_43712); t91476->put(NM(2461), Value(34.0)); Value{t91476}; })}; invoke(t91474, NM(2508), SITE(59328), t91475, uint32_t(6)); }); });
for (Walk t91477(listed({listed({Value((-56.0)), ({ const Value t91479[] = {Value(((-126.0) + (252.0 * num(f6262(v_44848, f6258(D9_44847, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91479, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t91480 = p_44845; ({ const Value t91481[] = {S37_44846, get(v_44848, NM(0), SITE(59329))}; invoke(t91480, NM(1385), SITE(59330), t91481, uint32_t(2)); }); })})})); t91477.next();) { const Value t91478 = listOf(t91477.now()); Value X_44859 = element(t91478, 0.0); Value w_44860 = element(t91478, 1.0);
{
(void)({ const Value t91482 = p_44845; ({ const Value t91483[] = {X_44859, Value((-6.0)), w_44860, TX(5209), Value(50.0), Value(3.2), N8_44850, Value(0.0)}; invoke(t91482, NM(552), SITE(59331), t91483, uint32_t(8)); }); });
(void)({ const Value t91484 = p_44845; ({ const Value t91485[] = {X_44859, Value((-6.0)), Value(7.0), hub2_44851}; invoke(t91484, NM(231), SITE(59332), t91485, uint32_t(4)); }); });
}
}
return undefined;
}
// function 4431
Value w6518(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_45482 = c[0]; 
return ({ const Value t92622 = self; ({ const Value t92623[] = {q2_45482}; invoke(t92622, NM(128), SITE(60073), t92623, uint32_t(1)); }); });
}
// up 5191
Value w6588(const Call& c) { (void)c;     Value f3_45819 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_45819) * 1.5)))));
}
// ink 6620
Value w6730(const Call& c) { (void)c;   const Value t_46452 = c.fn->held_()[0];  Value a2_46508 = c[0]; Value b_46509 = c[1]; 
return (truthy(get(t_46452, NM(2387), SITE(62326))) ? b_46509 : a2_46508);
}
// ink 6669
Value w6736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46519 = c[0]; Value D9_46520 = c[1]; Value S37_46521 = c[2]; Value L3_46522 = c[3]; Value n3_46523 = c[4]; Value f3_46524 = c[5]; Value face4_46525 = c[6]; 
Value s2_46526 = get(self, NM(77), SITE(62362)); Value b_46527 = ({ const Value t95921 = self; Value t95920 = get(t95921, NM(204), SITE(62363)); if (!truthy(t95920)) { t95920 = ({ const Value t95922 = global(NM(5), SITE(62365)); ({ const Value t95923[] = {TX(18)}; invoke(t95922, NM(39), SITE(62366), t95923, uint32_t(1)); }); }); set(t95921, NM(204), t95920, SITE(62364)); } t95920; });
if (!truthy(get(self, NM(2547), SITE(62367)))) {
{
(void)({ const bool t95924 = true; set(self, NM(2547), Value(t95924), SITE(62368)); t95924; });
(void)({ const Value t95925 = get(get(s2_46526, NM(324), SITE(62369)), NM(27), SITE(62370)); set(b_46527, NM(27), t95925, SITE(62371)); t95925; });
(void)({ const Value t95926 = get(get(s2_46526, NM(324), SITE(62372)), NM(40), SITE(62373)); set(b_46527, NM(40), t95926, SITE(62374)); t95926; });
Value c2_46528 = ({ const Value t95927 = b_46527; ({ const Value t95928[] = {TX(19)}; invoke(t95927, NM(41), SITE(62375), t95928, uint32_t(1)); }); });
(void)({ const Value t95929 = c2_46528; invoke(t95929, NM(31), SITE(62376), nullptr, uint32_t(0)); });
(void)({ const Value t95930 = c2_46528; ({ const Value t95931[] = {get(s2_46526, NM(217), SITE(62377)), Value(0.0), Value(0.0), get(s2_46526, NM(217), SITE(62378)), Value(0.0), Value(0.0)}; invoke(t95930, NM(1039), SITE(62379), t95931, uint32_t(6)); }); });
(void)({ const Value t95932 = c2_46528; ({ const Value t95933[] = {Value(0.0), Value(0.0), get(s2_46526, NM(4), SITE(62380)), get(s2_46526, NM(182), SITE(62381))}; invoke(t95932, NM(1771), SITE(62382), t95933, uint32_t(4)); }); });
(void)({ const Value t95934 = self; ({ const Value t95935[] = {c2_46528, L3_46522, Value(function(w6737, "", 1, {n3_46523, c2_46528, s2_46526, face4_46525, D9_46520, S37_46521, self}, 2))}; invoke(t95934, NM(964), SITE(62383), t95935, uint32_t(3)); }); });
(void)({ const Value t95936 = c2_46528; invoke(t95936, NM(38), SITE(62384), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95937 = f3_46524; set(x_46519, NM(45), t95937, SITE(62385)); t95937; });
(void)({ const Value t95938 = x_46519; ({ const Value t95939[] = {b_46527, Value(0.0), Value(0.0), get(s2_46526, NM(4), SITE(62386)), get(s2_46526, NM(182), SITE(62387))}; invoke(t95938, NM(46), SITE(62388), t95939, uint32_t(5)); }); });
(void)({ const double t95940 = 1.0; set(x_46519, NM(45), Value(t95940), SITE(62389)); t95940; });
return undefined;
}
// M 6943
Value w6772(const Call& c) { (void)c;     Value x_46675 = c[0]; Value y_46676 = c[1]; Value r_46677 = c[2]; Value o_46678 = c[3]; 
return ({ Obj* t96236 = object(5); t96236->put(NM(135), TX(5105)); t96236->put(NM(7), x_46675); t96236->put(NM(8), y_46676); t96236->put(NM(126), r_46677); copyInto(t96236, o_46678); Value{t96236}; });
}
// function 7529
Value w6841(const Call& c) { (void)c;     Value c2_46963 = c[0]; 
return Value(equal(get(c2_46963, NM(135), SITE(63158)), TX(5106)));
}
// constructor 8337
Value w6942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97970 = self; invoke(t97970, NM(854), SITE(64351), nullptr, uint32_t(0)); });
(void)({ const Value t97971 = TX(2); set(self, NM(2638), t97971, SITE(64352)); t97971; });
(void)({ const double t97972 = 0.0; set(self, NM(12), Value(t97972), SITE(64353)); t97972; });
return self;
}
// function 8367
Value w6946(const Call& c) { (void)c;     Value a2_47402 = c[0]; const Value t98030 = listOf(c[1]); Value v_47403 = element(t98030, 1.0); Value g_47404 = element(t98030, 2.0); 
return add(a2_47402, Value((num(v_47403) * num(g_47404))));
}
// mirrored 9268
Value w7029(const Call& c) { (void)c;     Value t_47951 = c[0]; Value X_47952 = c[1]; Value W8_47953 = c[2]; 
return Value(((num(({ Value t99044 = get(t_47951, NM(95), SITE(65199)); add(t99044, get(t_47951, NM(96), SITE(65200))); })) - num(X_47952)) - num(W8_47953)));
}
// begins 9269
Value w7030(const Call& c) { (void)c;     Value t_47954 = c[0]; Value l_47955 = c[1]; Value e_47956 = c[2]; 
Value a2_47957 = add(get(t_47954, NM(77), SITE(65201)), e_47956);
for (Walk t99045(l_47955); t99045.next();) { Value q2_47958 = t99045.now();
if ((((!equal(q2_47958, t_47954) && equal(get(q2_47958, NM(56), SITE(65202)), TX(52))) && !truthy(get(q2_47958, NM(94), SITE(65203)))) && ({ Value t99046 = get(q2_47958, NM(77), SITE(65204)); less(t99046, get(t_47954, NM(77), SITE(65205)), 0); }))) {
(void)(a2_47957 = Value(({ Value t99047 = a2_47957; Jmax(num(t99047), (num(get(q2_47958, NM(75), SITE(65206))) - num(e_47956))); })));
}
}
return a2_47957;
}
// function 11310
Value w7134(const Call& c) { (void)c;     Value p_48335 = c[0]; Value q2_48336 = c[1]; 
return Value(({ bool t99614 = equal(get(q2_48336, NM(56), SITE(65629)), TX(2085)); (double(t99614) - double(equal(get(p_48335, NM(56), SITE(65630)), TX(2085)))); }));
}
// dykewalk 12249
Value w7200(const Call& c) { (void)c;     Value K_48779 = c[0]; Value q2_48780 = c[1]; Value T4_48781 = c[2]; 
if ((less(get(get(K_48779, NM(171), SITE(66391)), NM(352), SITE(66392)), Value((-4.0)), 1) && less(get(get(K_48779, NM(120), SITE(66393)), NM(103), SITE(66394)), Value(0.4), 0))) {
(void)({ const Value t100687 = K_48779; ({ const Value t100688[] = {q2_48780, Value(90.0), Value(1.3), ({ const Value t100689 = K_48779; ({ const Value t100690[] = {get(q2_48780, NM(110), SITE(66395))}; invoke(t100689, NM(353), SITE(66396), t100690, uint32_t(1)); }); }), (less(({ const Value t100691 = T4_48781; ({ const Value t100692[] = {Value(2.0)}; invoke(t100691, NM(126), SITE(66397), t100692, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t100695 = T4_48781; ({ const Value t100696[] = {Value(3.0)}; invoke(t100695, NM(126), SITE(66400), t100696, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t100693 = K_48779; ({ const Value t100694[] = {add(get(q2_48780, NM(110), SITE(66398)), Value(5.0))}; invoke(t100693, NM(353), SITE(66399), t100694, uint32_t(1)); }); }) : null)}; invoke(t100687, NM(1478), SITE(66401), t100688, uint32_t(6)); }); });
}
return undefined;
}
// function 12283
Value w7208(const Call& c) { (void)c;   const Value u_48821 = c.fn->held_()[0]; const Value w_48819 = c.fn->held_()[1]; const Value b_48818 = c.fn->held_()[2]; const double k_48823 = num(c.fn->held_()[3]);  const Value t100734 = listOf(c[0]); Value x_48824 = element(t100734, 0.0); Value y_48825 = element(t100734, 1.0); 
return listed({Value((num(u_48821) - (num(x_48824) * num(w_48819)))), add(b_48818, Value(((num(y_48825) * k_48823) * 1.5)))});
}
// arches 12561
Value w7236(const Call& c) { (void)c;     Value P14_48953 = c[0]; Value l_48954 = c[1]; Value q2_48955 = c[2]; 
const Value t101142 = P14_48953; needObject(t101142); Value c2_48956 = get(t101142, NM(128), SITE(66601));
(void)({ const Value t101143 = c2_48956; invoke(t101143, NM(159), SITE(66602), nullptr, uint32_t(0)); });
for (Walk t101144(l_48954); t101144.next();) { const Value t101145 = listOf(t101144.now()); Value a2_48957 = element(t101145, 0.0); Value b_48958 = element(t101145, 1.0); Value w_48959 = element(t101145, 2.0); Value h4_48960 = element(t101145, 3.0);
{
(void)({ const Value t101146 = c2_48956; ({ const Value t101147[] = {({ const Value t101148 = P14_48953; ({ const Value t101149[] = {a2_48957}; invoke(t101148, NM(83), SITE(66603), t101149, uint32_t(1)); }); }), ({ const Value t101150 = P14_48953; ({ const Value t101151[] = {b_48958}; invoke(t101150, NM(241), SITE(66604), t101151, uint32_t(1)); }); })}; invoke(t101146, NM(166), SITE(66605), t101147, uint32_t(2)); }); });
(void)({ const Value t101152 = c2_48956; ({ const Value t101153[] = {({ const Value t101154 = P14_48953; ({ const Value t101155[] = {a2_48957}; invoke(t101154, NM(83), SITE(66606), t101155, uint32_t(1)); }); }), ({ const Value t101156 = P14_48953; ({ const Value t101157[] = {add(b_48958, Value((num(h4_48960) * 0.72)))}; invoke(t101156, NM(241), SITE(66607), t101157, uint32_t(1)); }); })}; invoke(t101152, NM(165), SITE(66608), t101153, uint32_t(2)); }); });
(void)({ const Value t101158 = c2_48956; ({ const Value t101159[] = {({ const Value t101160 = P14_48953; ({ const Value t101161[] = {add(a2_48957, Value((num(w_48959) * 0.06)))}; invoke(t101160, NM(83), SITE(66609), t101161, uint32_t(1)); }); }), ({ const Value t101162 = P14_48953; ({ const Value t101163[] = {add(b_48958, Value((num(h4_48960) * 0.92)))}; invoke(t101162, NM(241), SITE(66610), t101163, uint32_t(1)); }); }), ({ const Value t101164 = P14_48953; ({ const Value t101165[] = {add(a2_48957, Value((num(w_48959) / 2.0)))}; invoke(t101164, NM(83), SITE(66611), t101165, uint32_t(1)); }); }), ({ const Value t101166 = P14_48953; ({ const Value t101167[] = {add(b_48958, h4_48960)}; invoke(t101166, NM(241), SITE(66612), t101167, uint32_t(1)); }); })}; invoke(t101158, NM(212), SITE(66613), t101159, uint32_t(4)); }); });
(void)({ const Value t101168 = c2_48956; ({ const Value t101169[] = {({ const Value t101170 = P14_48953; ({ const Value t101171[] = {add(a2_48957, Value((num(w_48959) * 0.94)))}; invoke(t101170, NM(83), SITE(66614), t101171, uint32_t(1)); }); }), ({ const Value t101172 = P14_48953; ({ const Value t101173[] = {add(b_48958, Value((num(h4_48960) * 0.92)))}; invoke(t101172, NM(241), SITE(66615), t101173, uint32_t(1)); }); }), ({ const Value t101174 = P14_48953; ({ const Value t101175[] = {add(a2_48957, w_48959)}; invoke(t101174, NM(83), SITE(66616), t101175, uint32_t(1)); }); }), ({ const Value t101176 = P14_48953; ({ const Value t101177[] = {add(b_48958, Value((num(h4_48960) * 0.72)))}; invoke(t101176, NM(241), SITE(66617), t101177, uint32_t(1)); }); })}; invoke(t101168, NM(212), SITE(66618), t101169, uint32_t(4)); }); });
(void)({ const Value t101178 = c2_48956; ({ const Value t101179[] = {({ const Value t101180 = P14_48953; ({ const Value t101181[] = {add(a2_48957, w_48959)}; invoke(t101180, NM(83), SITE(66619), t101181, uint32_t(1)); }); }), ({ const Value t101182 = P14_48953; ({ const Value t101183[] = {b_48958}; invoke(t101182, NM(241), SITE(66620), t101183, uint32_t(1)); }); })}; invoke(t101178, NM(165), SITE(66621), t101179, uint32_t(2)); }); });
(void)({ const Value t101184 = c2_48956; invoke(t101184, NM(164), SITE(66622), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101187 = ({ const Value t101185 = P14_48953; ({ const Value t101186[] = {q2_48955}; invoke(t101185, NM(173), SITE(66623), t101186, uint32_t(1)); }); }); set(c2_48956, NM(25), t101187, SITE(66624)); t101187; });
(void)({ const Value t101188 = c2_48956; invoke(t101188, NM(161), SITE(66625), nullptr, uint32_t(0)); });
return undefined;
}
// cooling 15198
Value w7401(const Call& c) { (void)c;     Value P14_50072 = c[0]; Value a2_50073 = c[1]; Value w_50074 = c[2]; Value h4_50075 = c[3]; Value s2_50076 = c[4]; Value al_50077 = c[5]; 
Value l_50078 = Value(array()); double n3_50079 = 14.0;
{ double e_50081 = 0.0;
for (; (e_50081 <= n3_50079); (e_50081 = (e_50081 + 1.0))) {
{
double u_50082 = (e_50081 / n3_50079); double q2_50083 = (0.5 * (0.62 + (0.38 * Jpow(((u_50082 - 0.74) / 0.74), 2.0))));
(void)({ const Value t104477 = l_50078; ({ const Value t104478[] = {listed({Value((u_50082 * num(h4_50075))), Value(q2_50083)})}; invoke(t104477, NM(2), SITE(69029), t104478, uint32_t(1)); }); });
}
} }

(void)({ const Value t104479 = P14_50072; ({ const Value t104480[] = {({ Arr* t104481 = array(2); spread(t104481, f7402((-1.0), l_50078, a2_50073, w_50074)); spread(t104481, ({ const Value t104482 = f7402(1.0, l_50078, a2_50073, w_50074); invoke(t104482, NM(201), SITE(69030), nullptr, uint32_t(0)); })); Value{t104481}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t104479, NM(245), SITE(69031), t104480, uint32_t(3)); }); });
(void)({ const Value t104483 = P14_50072; ({ const Value t104484[] = {({ Arr* t104485 = array(2); spread(t104485, f7402(1.0, l_50078, a2_50073, w_50074)); spread(t104485, ({ const Value t104488 = ({ const Value t104486 = f7402(1.0, l_50078, a2_50073, w_50074); ({ const Value t104487[] = {Value(function(w7404, "", 1, {a2_50073}, 2))}; invoke(t104486, NM(16), SITE(69032), t104487, uint32_t(1)); }); }); invoke(t104488, NM(201), SITE(69033), nullptr, uint32_t(0)); })); Value{t104485}; }), Value(0.15)}; invoke(t104483, NM(250), SITE(69034), t104484, uint32_t(2)); }); });
(void)({ const Value t104489 = P14_50072; ({ const Value t104490[] = {listed({f7402((-1.0), l_50078, a2_50073, w_50074), f7402(1.0, l_50078, a2_50073, w_50074), listed({listed({Value((num(a2_50073) - (num(element(element(l_50078, n3_50079), 1.0)) * num(w_50074)))), h4_50075}), listed({add(a2_50073, Value((num(element(element(l_50078, n3_50079), 1.0)) * num(w_50074)))), h4_50075})})})}; invoke(t104489, NM(246), SITE(69035), t104490, uint32_t(1)); }); });
(void)({ const Value t104491 = P14_50072; ({ const Value t104492[] = {a2_50073, add(h4_50075, Value(2.0)), Value((num(w_50074) * 0.24)), Value((num(w_50074) * 0.62)), Value((num(h4_50075) * 1.5)), al_50077, Value(13.0)}; invoke(t104491, NM(260), SITE(69036), t104492, uint32_t(7)); }); });
return undefined;
}
// tollcastle 16137
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value K_50648 = c[0]; Value i_50649 = c[1]; Value T4_50650 = c[2]; 
Value R3_50651 = ({ const Value t106153[] = {K_50648}; call(G.river2_571, undefined, t106153, uint32_t(1)); });
if (!truthy(R3_50651)) {
return undefined;
}
Value P14_50652 = ({ Value t106159 = ({ Obj* t106154 = object(2); copyInto(t106154, T4_50650); t106154->put(NM(8), ({ const Value t106155 = K_50648; ({ const Value t106156[] = {get(R3_50651, NM(422), SITE(70018)), get(i_50649, NM(108), SITE(70019))}; invoke(t106155, NM(297), SITE(70020), t106156, uint32_t(2)); }); })); Value{t106154}; }); f126(K_50648, t106159, made(SHAPE(183), {Value((less(({ const Value t106157 = T4_50650; ({ const Value t106158[] = {Value(1.0)}; invoke(t106157, NM(126), SITE(70021), t106158, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_50653 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t106160 = P14_50652; ({ const Value t106161[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t106160, NM(245), SITE(70022), t106161, uint32_t(2)); }); });
(void)({ const Value t106162 = P14_50652; ({ const Value t106163[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_50653}; invoke(t106162, NM(245), SITE(70023), t106163, uint32_t(2)); }); });
(void)({ const Value t106164 = P14_50652; ({ const Value t106165[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t106166 = P14_50652; ({ const Value t106167[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106166, NM(249), SITE(70024), t106167, uint32_t(1)); }); })}; invoke(t106164, NM(245), SITE(70025), t106165, uint32_t(2)); }); });
for (Walk t106168(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t106168.next();) { Value a2_50654 = t106168.now();
{
(void)({ const Value t106169 = P14_50652; ({ const Value t106170[] = {a2_50654, Value(11.0), Value(3.4), Value(5.0), w_50653}; invoke(t106169, NM(82), SITE(70026), t106170, uint32_t(5)); }); });
(void)({ const Value t106171 = P14_50652; ({ const Value t106172[] = {listed({listed({Value((num(a2_50654) - 0.4)), Value(16.0)}), listed({add(a2_50654, Value(1.7)), Value(20.4)}), listed({add(a2_50654, Value(3.8)), Value(16.0)})}), ({ const Value t106173 = P14_50652; ({ const Value t106174[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106173, NM(249), SITE(70027), t106174, uint32_t(1)); }); })}; invoke(t106171, NM(245), SITE(70028), t106172, uint32_t(2)); }); });
}
}
(void)({ const Value t106175 = P14_50652; ({ const Value t106176[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_50653}; invoke(t106175, NM(82), SITE(70029), t106176, uint32_t(5)); }); });
(void)({ const Value t106177 = P14_50652; ({ const Value t106178[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t106179 = P14_50652; ({ const Value t106180[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106179, NM(249), SITE(70030), t106180, uint32_t(1)); }); })}; invoke(t106177, NM(245), SITE(70031), t106178, uint32_t(2)); }); });
(void)({ const Value t106181 = P14_50652; ({ const Value t106182[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_50649, NM(106), SITE(70032)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106181, NM(254), SITE(70033), t106182, uint32_t(10)); }); });
(void)({ const Value t106183 = P14_50652; ({ const Value t106184[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_50649, NM(106), SITE(70034)), Value(1.0))}; invoke(t106183, NM(254), SITE(70035), t106184, uint32_t(9)); }); });
(void)({ const Value t106185 = P14_50652; ({ const Value t106186[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t106185, NM(252), SITE(70036), t106186, uint32_t(3)); }); });
(void)({ const Value t106187 = P14_50652; ({ const Value t106188[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t106187, NM(252), SITE(70037), t106188, uint32_t(3)); }); });
(void)({ const Value t106189 = P14_50652; ({ const Value t106190[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_50652, NM(239), SITE(70038)), Value(0.8)}; invoke(t106189, NM(246), SITE(70039), t106190, uint32_t(3)); }); });
(void)({ const Value t106191[] = {K_50648, P14_50652, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_405, undefined, t106191, uint32_t(5)); });
return undefined;
}
// share 16854
Value w7542(const Call& c) { (void)c;   const Value C5_51162 = c.fn->held_()[0]; const Value sd_51127 = c.fn->held_()[1]; const Value K_51118 = c.fn->held_()[2]; const Value k_51161 = c.fn->held_()[3];  Value X_51163 = c[0]; Value zz_51164 = c[1]; 
return Value(({ Value t107485 = ({ const Value t107481 = C5_51162; ({ const Value t107482[] = {sd_51127, X_51163, zz_51164}; invoke(t107481, NM(60), SITE(70814), t107482, uint32_t(3)); }); }); (num(t107485) * num(({ const Value t107483 = get(K_51118, NM(119), SITE(70815)); ({ const Value t107484[] = {X_51163, Value(function(w7543, "", 1, {k_51161}, 2))}; invoke(t107483, NM(302), SITE(70816), t107484, uint32_t(2)); }); }))); }));
}
// function 16860
Value w7545(const Call& c) { (void)c;   const Value barns_51172 = c.fn->held_()[0]; const Value gate3_51174 = c.fn->held_()[1]; const Value pane9_51173 = c.fn->held_()[2];  const Value t107501 = listOf(c[0]); Value a2_51175 = element(t107501, 0.0); Value w_51176 = element(t107501, 1.0); Value H6_51177 = element(t107501, 2.0); Value R3_51178 = element(t107501, 3.0); Value e_51179 = c[1]; 
if (truthy(({ const Value t107502 = e_51179; !truthy(t107502) ? t107502 : barns_51172; }))) {
{
(void)({ const Value t107503 = gate3_51174; ({ const Value t107504[] = {listed({add(a2_51175, Value((num(w_51176) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_51176) * 0.4))), Value(Jmin(3.6, (num(H6_51177) - 0.8)))})}; invoke(t107503, NM(2), SITE(70822), t107504, uint32_t(1)); }); });
if (less(w_51176, Value(10.0), 1)) {
(void)({ const Value t107505 = pane9_51173; ({ const Value t107506[] = {listed({add(a2_51175, Value((num(w_51176) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_51175, Value((num(w_51176) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t107505, NM(2), SITE(70823), t107506, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_51180 = Jmax(2.0, Jround((num(w_51176) / 2.9))); double d_51181 = (num(w_51176) / n3_51180); double q2_51182 = double(i32((n3_51180 / 2.0)) | i32(0.0));
{ double g_51183 = 0.0;
for (; (g_51183 < n3_51180); (g_51183 = (g_51183 + 1.0))) {
{
Value u_51184 = add(a2_51175, Value((d_51181 * (g_51183 + 0.5))));
if ((g_51183 == q2_51182)) {
(void)({ const Value t107508 = gate3_51174; ({ const Value t107509[] = {listed({Value((num(u_51184) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t107508, NM(2), SITE(70824), t107509, uint32_t(1)); }); });
} else {
(void)({ const Value t107510 = pane9_51173; ({ const Value t107511[] = {listed({Value((num(u_51184) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t107510, NM(2), SITE(70825), t107511, uint32_t(1)); }); });
}
{ double b_51185 = 3.5;
for (; less(Value((b_51185 + 1.6)), H6_51177, 0); (void)(b_51185 = (b_51185 + 2.8))) {
(void)({ const Value t107513 = pane9_51173; ({ const Value t107514[] = {listed({Value((num(u_51184) - 0.5)), Value(b_51185), Value(1.0), Value(1.2)})}; invoke(t107513, NM(2), SITE(70826), t107514, uint32_t(1)); }); });
} }
}
} }
if (less(R3_51178, Value(3.6), 1)) {
(void)({ const Value t107515 = pane9_51173; ({ const Value t107516[] = {listed({Value((num(add(a2_51175, Value((num(w_51176) / 2.0)))) - 0.5)), add(H6_51177, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t107515, NM(2), SITE(70827), t107516, uint32_t(1)); }); });
}
return undefined;
}
// heartsOf 17163
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value world_51223 = c[0]; Value t_51224 = c[1]; 
if (({ Value t107550 = get(t_51224, NM(2671), SITE(70848)); equal(t107550, ({ 0.0; undefined; })); })) {
(void)({ const Value t107552 = ({ const Value t107551[] = {world_51223, t_51224}; call(G.church2_622, undefined, t107551, uint32_t(2)); }); set(t_51224, NM(2671), t107552, SITE(70849)); t107552; });
}
return (truthy(get(t_51224, NM(2671), SITE(70851))) ? listed({get(t_51224, NM(2671), SITE(70850))}) : Value(array()));
}
// tourgroup 18306
Value w7641(const Call& c) { Globals& G = *now_; (void)c;     Value K_51628 = c[0]; Value q2_51629 = c[1]; Value T4_51630 = c[2]; 
if (!truthy(({ const Value t108533[] = {K_51628}; call(G.out_642, undefined, t108533, uint32_t(1)); }))) {
return undefined;
}
Value g_51631 = ({ const Value t108534[] = {K_51628, Value(36.0), Value(0.7), Value((num(({ const Value t108535 = T4_51630; ({ const Value t108536[] = {Value(1.0)}; invoke(t108535, NM(126), SITE(71488), t108536, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108534, uint32_t(4)); }); Value P14_51632 = f126(K_51628, ({ Obj* t108537 = object(3); copyInto(t108537, T4_51630); t108537->put(NM(7), element(({ const Value t108538 = T4_51630; ({ const Value t108539[] = {({ Value t108540 = get(q2_51629, NM(77), SITE(71489)); add(t108540, get(g_51631, NM(7), SITE(71490))); })}; invoke(t108538, NM(53), SITE(71491), t108539, uint32_t(1)); }); }), 0.0)); t108537->put(NM(8), element(({ const Value t108541 = T4_51630; ({ const Value t108542[] = {({ Value t108543 = get(q2_51629, NM(77), SITE(71492)); add(t108543, get(g_51631, NM(7), SITE(71493))); })}; invoke(t108541, NM(53), SITE(71494), t108542, uint32_t(1)); }); }), 1.0)); Value{t108537}; }), undefined);
(void)({ const Value t108544 = K_51628; ({ const Value t108545[] = {({ Value t108546 = get(q2_51629, NM(77), SITE(71495)); add(t108546, get(g_51631, NM(7), SITE(71496))); }), get(q2_51629, NM(108), SITE(71497)), ({ Obj* t108547 = object(4); copyInto(t108547, ({ const Value t108548 = K_51628; ({ const Value t108549[] = {get(q2_51629, NM(110), SITE(71498))}; invoke(t108548, NM(353), SITE(71499), t108549, uint32_t(1)); }); })); t108547->put(NM(113), TX(959)); t108547->put(NM(114), get(g_51631, NM(114), SITE(71500))); t108547->put(NM(130), TX(6622)); Value{t108547}; })}; invoke(t108544, NM(125), SITE(71501), t108545, uint32_t(3)); }); });
(void)({ const Value t108550 = P14_51632; ({ const Value t108551[] = {listed({listed({listed({Value((0.3 * num(get(g_51631, NM(114), SITE(71502))))), Value(1.9)}), listed({Value((0.3 * num(get(g_51631, NM(114), SITE(71503))))), Value(3.0)})})}), get(P14_51632, NM(239), SITE(71504)), Value(1.0)}; invoke(t108550, NM(246), SITE(71505), t108551, uint32_t(3)); }); });
(void)({ const Value t108552 = P14_51632; ({ const Value t108553[] = {listed({listed({Value(((0.3 * num(get(g_51631, NM(114), SITE(71506)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_51631, NM(114), SITE(71507))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_51631, NM(114), SITE(71508)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t108552, NM(245), SITE(71509), t108553, uint32_t(2)); }); });
{ double e_51633 = 0.0;
for (; (e_51633 < 9.0); (e_51633 = (e_51633 + 1.0))) {
(void)({ const Value t108555 = K_51628; ({ const Value t108556[] = {Value(({ Value t108559 = ({ Value t108557 = get(q2_51629, NM(77), SITE(71510)); add(t108557, get(g_51631, NM(7), SITE(71511))); }); (num(t108559) - ({ Value t108558 = get(g_51631, NM(114), SITE(71512)); (num(t108558) * (1.6 + (e_51633 * 0.8))); })); })), get(q2_51629, NM(108), SITE(71513)), ({ Obj* t108560 = object(6); copyInto(t108560, ({ const Value t108561 = K_51628; ({ const Value t108562[] = {add(({ Value t108563 = get(q2_51629, NM(110), SITE(71514)); add(t108563, Value(e_51633)); }), Value(1.0))}; invoke(t108561, NM(353), SITE(71515), t108562, uint32_t(1)); }); })); t108560->put(NM(111), Value(({ double t108564 = (num(get(g_51631, NM(80), SITE(71516))) * 4.4); (t108564 + (e_51633 * 1.3)); }))); t108560->put(NM(114), get(g_51631, NM(114), SITE(71517))); t108560->put(NM(57), ((Jmod(e_51633, 4.0) == 1.0) ? TX(72) : ((Jmod(e_51633, 4.0) == 3.0) ? TX(624) : ({ 0.0; undefined; })))); t108560->put(NM(143), Value((truthy(Jmod(e_51633, 3.0)) ? 0.0 : 2.0))); t108560->put(NM(144), TX(6595)); Value{t108560}; })}; invoke(t108555, NM(125), SITE(71518), t108556, uint32_t(3)); }); });
} }
return undefined;
}
// plough 18403
Value w7650(const Call& c) { Globals& G = *now_; (void)c;     Value K_51688 = c[0]; Value q2_51689 = c[1]; Value T4_51690 = c[2]; 
Value doy_51691 = ({ const Value t108726[] = {K_51688}; call(G.doyOf_402, undefined, t108726, uint32_t(1)); }); bool on13_51692 = ((less(doy_51691, Value(250.0), 1) && less(doy_51691, Value(330.0), 0)) || (less(doy_51691, Value(66.0), 1) && less(doy_51691, Value(118.0), 0))); Value g_51693 = ({ const Value t108727[] = {K_51688, Value(80.0), Value(2.0), Value((num(({ const Value t108728 = T4_51690; ({ const Value t108729[] = {Value(1.0)}; invoke(t108728, NM(126), SITE(71628), t108729, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108727, uint32_t(4)); }); Value X_51694 = ((on13_51692 && less(get(get(K_51688, NM(120), SITE(71632)), NM(488), SITE(71633)), Value(0.4), 0)) ? ({ Value t108730 = get(q2_51689, NM(77), SITE(71629)); add(t108730, get(g_51693, NM(7), SITE(71630))); }) : get(q2_51689, NM(77), SITE(71631))); Value d_51695 = get(g_51693, NM(114), SITE(71634));
(void)({ const Value t108731 = K_51688; ({ const Value t108732[] = {made(SHAPE(1262), {TX(1798), X_51694, d_51695, Value((on13_51692 ? 2.0 : 0.0)), Value(4.6), ({ Value t108733 = listed({TX(961), TX(6624), TX(6625)}); element(t108733, Jmod(std::fabs(num(get(q2_51689, NM(110), SITE(71635)))), 3.0)); }), get(g_51693, NM(80), SITE(71636)), Value(less(get(get(K_51688, NM(171), SITE(71637)), NM(352), SITE(71638)), Value(1.0), 1))}), get(q2_51689, NM(108), SITE(71639)), get(T4_51690, NM(1435), SITE(71640))}; invoke(t108731, NM(1476), SITE(71641), t108732, uint32_t(3)); }); });
const Value t108736 = listOf(({ const Value t108734 = T4_51690; ({ const Value t108735[] = {Value((num(X_51694) - (num(d_51695) * 3.4)))}; invoke(t108734, NM(53), SITE(71642), t108735, uint32_t(1)); }); })); Value x_51696 = element(t108736, 0.0); Value y_51697 = element(t108736, 1.0); Value P14_51698 = ({ Value t108738 = ({ Obj* t108737 = object(3); copyInto(t108737, T4_51690); t108737->put(NM(7), x_51696); t108737->put(NM(8), y_51697); Value{t108737}; }); f126(K_51688, t108738, made(SHAPE(183), {d_51695})); });
(void)({ const Value t108739 = P14_51698; ({ const Value t108740[] = {({ Arr* t108741 = array(3); t108741->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t108741->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t108741, ({ const Value t108742 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t108743[] = {Value(function(w7651, "", 1, {}, 2))}; invoke(t108742, NM(16), SITE(71643), t108743, uint32_t(1)); }); })); Value{t108741}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t108739, NM(246), SITE(71644), t108740, uint32_t(3)); }); });
if ((on13_51692 && less(get(get(K_51688, NM(171), SITE(71645)), NM(352), SITE(71646)), Value((-2.0)), 1))) {
{
const Value t108744 = K_51688; needObject(t108744); Value c2_51700 = get(t108744, NM(128), SITE(71647));
(void)({ const Value t108745 = c2_51700; invoke(t108745, NM(159), SITE(71648), nullptr, uint32_t(0)); });
{ double e_51701 = 0.0;
for (; (e_51701 < 11.0); (e_51701 = (e_51701 + 1.0))) {
(void)({ const Value t108747 = K_51688; ({ const Value t108748[] = {c2_51700, ({ const Value t108749 = P14_51698; ({ const Value t108750[] = {Value(({ double t108752 = ((-4.0) - (1.5 * e_51701)); (t108752 + (1.4 * std::sin(({ double t108751 = (num(get(K_51688, NM(123), SITE(71649))) * 0.9); (t108751 + (e_51701 * 2.0)); })))); }))}; invoke(t108749, NM(83), SITE(71650), t108750, uint32_t(1)); }); }), ({ const Value t108753 = P14_51698; ({ const Value t108754[] = {Value(({ double t108757 = (1.4 + (1.6 * num(({ const Value t108755[] = {get(q2_51689, NM(110), SITE(71651)), Value(e_51701)}; call(G.hash_226, undefined, t108755, uint32_t(2)); })))); (t108757 + (0.8 * std::sin(({ double t108756 = (num(get(K_51688, NM(123), SITE(71652))) * 1.3); (t108756 + e_51701); })))); }))}; invoke(t108753, NM(241), SITE(71653), t108754, uint32_t(1)); }); }), Value((0.5 * num(get(T4_51690, NM(235), SITE(71654))))), Value(({ double t108758 = (num(get(K_51688, NM(123), SITE(71655))) * 19.0); (t108758 + (e_51701 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t108747, NM(1484), SITE(71656), t108748, uint32_t(8)); }); });
} }
(void)({ const Value t108763 = ({ const Value t108759 = K_51688; ({ const Value t108760[] = {({ const Value t108761 = K_51688; ({ const Value t108762[] = {get(get(K_51688, NM(171), SITE(71657)), NM(48), SITE(71658)), G.WHITE2_393, Value((0.5 * num(get(get(K_51688, NM(171), SITE(71659)), NM(263), SITE(71660)))))}; invoke(t108761, NM(234), SITE(71661), t108762, uint32_t(3)); }); })}; invoke(t108759, NM(233), SITE(71662), t108760, uint32_t(1)); }); }); set(c2_51700, NM(158), t108763, SITE(71663)); t108763; });
(void)({ const double t108764 = 1.1; set(c2_51700, NM(162), Value(t108764), SITE(71664)); t108764; });
(void)({ const Value t108765 = c2_51700; invoke(t108765, NM(163), SITE(71665), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skis 20228
Value w7726(const Call& c) { (void)c;     Value c2_51940 = c[0]; Value a2_51941 = c[1]; Value b_51942 = c[2]; Value y_51943 = c[3]; 
for (Walk t109278(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t109278.next();) { const Value t109279 = listOf(t109278.now()); Value u_51944 = element(t109279, 0.0); Value d_51945 = element(t109279, 1.0);
{
(void)({ const Value t109280 = c2_51940; ({ const Value t109281[] = {add(Value((num(a2_51941) - 0.1)), d_51945), add(add(y_51943, Value(0.1)), u_51944)}; invoke(t109280, NM(166), SITE(71927), t109281, uint32_t(2)); }); });
(void)({ const Value t109282 = c2_51940; ({ const Value t109283[] = {Value((num(add(b_51942, Value(0.25))) - num(d_51945))), add(add(y_51943, Value(0.1)), u_51944)}; invoke(t109282, NM(165), SITE(71928), t109283, uint32_t(2)); }); });
(void)({ const Value t109284 = c2_51940; ({ const Value t109285[] = {Value((num(add(b_51942, Value(0.4))) - num(d_51945))), add(add(y_51943, Value(0.1)), u_51944), Value((num(add(b_51942, Value(0.46))) - num(d_51945))), add(add(y_51943, Value(0.2)), u_51944)}; invoke(t109284, NM(212), SITE(71929), t109285, uint32_t(4)); }); });
}
}
(void)({ const Value t109286 = c2_51940; ({ const Value t109287[] = {add(a2_51941, Value(0.3)), y_51943}; invoke(t109286, NM(166), SITE(71930), t109287, uint32_t(2)); }); });
(void)({ const Value t109288 = c2_51940; ({ const Value t109289[] = {add(a2_51941, Value(0.3)), add(y_51943, Value(0.26))}; invoke(t109288, NM(165), SITE(71931), t109289, uint32_t(2)); }); });
(void)({ const Value t109290 = c2_51940; ({ const Value t109291[] = {Value((num(b_51942) - 0.2)), y_51943}; invoke(t109290, NM(166), SITE(71932), t109291, uint32_t(2)); }); });
(void)({ const Value t109292 = c2_51940; ({ const Value t109293[] = {Value((num(b_51942) - 0.2)), add(y_51943, Value(0.26))}; invoke(t109292, NM(165), SITE(71933), t109293, uint32_t(2)); }); });
return undefined;
}
// do 20991
Value w7759(const Call& c) { (void)c;     Value q2_52071 = c[0]; 
(void)({ const double t109668 = 0.7; set(q2_52071, NM(204), Value(t109668), SITE(72283)); t109668; });
return undefined;
}
// macaqueWalk 28664
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54113 = c[0]; Value x_54114 = c[1]; Value y_54115 = c[2]; Value m3_54116 = c[3]; Value o_54117 = c[4]; 
return f713(c2_54113, x_54114, y_54115, m3_54116, o_54117, get(G.KINDS3_938, NM(2812), SITE(77857)), 1.0);
}
// function 28713
Value w8221(const Call& c) { (void)c;   const double X_54127 = num(c.fn->held_()[0]); const double Y_54128 = num(c.fn->held_()[1]);  Value p_54132 = c[0]; 
return Value(({ double t115220 = (num(element(p_54132, 0.0)) - X_54127); Jhypot(t115220, (num(element(p_54132, 1.0)) - Y_54128)); }));
}
// path 29624
Value w8313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_54483 = c[0]; Value z0_54484 = c[1]; Value x12_54485 = c[2]; Value z1_54486 = c[3]; 
Value G16_54487 = get(get(self, NM(221), SITE(78388)), NM(425), SITE(78389)); Value m3_54488 = get(G.IN_1051, NM(870), SITE(78390)); Value out10_54489 = Value(array());
if (truthy(({ const Value t115906 = G16_54487; !truthy(t115906) ? t115906 : Value(((({ double t115904 = (num(z0_54484) - num(m3_54488)); (t115904 * (num(z1_54486) - num(m3_54488))); }) < 0.0) || less(({ const Value t115905[] = {Value((num(z0_54484) - num(m3_54488)))}; call(G.abs5_1044, undefined, t115905, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_54490 = ({ const Value t115911 = element(({ const Value t115909 = ({ const Value t115907 = listed({x02_54483, x12_54485, get(get(self, NM(221), SITE(78391)), NM(862), SITE(78392)), Value((num(element(G16_54487, 0.0)) - 0.4)), add(element(G16_54487, 1.0), Value(0.4))}); ({ const Value t115908[] = {Value(function(w8314, "", 1, {G16_54487, self}, 2))}; invoke(t115907, NM(52), SITE(78393), t115908, uint32_t(1)); }); }); ({ const Value t115910[] = {Value(function(w8315, "", 2, {x02_54483, x12_54485}, 2))}; invoke(t115909, NM(67), SITE(78394), t115910, uint32_t(1)); }); }), 0.0); !t115911.none() ? t115911 : get(get(self, NM(221), SITE(78395)), NM(862), SITE(78396)); });
(void)({ const Value t115912 = out10_54489; ({ const Value t115913[] = {listed({c2_54490, z0_54484}), listed({c2_54490, z1_54486})}; invoke(t115912, NM(2), SITE(78397), t115913, uint32_t(2)); }); });
}
}
(void)({ const Value t115914 = out10_54489; ({ const Value t115915[] = {listed({x12_54485, z1_54486})}; invoke(t115914, NM(2), SITE(78398), t115915, uint32_t(1)); }); });
return ({ const Value t115916 = out10_54489; ({ const Value t115917[] = {Value(function(w8316, "", 1, {}, 2))}; invoke(t115916, NM(16), SITE(78399), t115917, uint32_t(1)); }); });
}
// glow 30282
Value w8349(const Call& c) { (void)c;   const Value css12_54578 = c.fn->held_()[0]; const Value L3_54580 = c.fn->held_()[1];  Value t116350 = c[0]; if (t116350.undef()) t116350 = Value(1.0); Value al_54584 = t116350; 
return ({ const Value t116351[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_54580, NM(203), SITE(78781))))) * num(al_54584)))}; call(css12_54578, undefined, t116351, uint32_t(2)); });
}
// function 30419
Value w8357(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_54619 = c.fn->held_()[0]; const Value id_54617 = c.fn->held_()[1]; const Value i_54618 = c.fn->held_()[2];  Value x_54620 = c[0]; 
if (truthy(front6_54619)) {
return ({ const Value t116496 = element(G.AHEAD_1070, id_54617); !t116496.none() ? t116496 : Value(5.35); });
}
if (equal(id_54617, TX(53))) {
{
double k_54621 = Jmod(num(({ const Value t116497 = get(i_54618, NM(106), SITE(78854)); truthy(t116497) ? t116497 : Value(0.0); })), 3.0);
if (!(k_54621 == 1.0)) {
return Value((truthy(k_54621) ? 6.0 : 5.75));
}
double n3_54622 = 0.0;
while (((n3_54622 < 3.0) && less(x_54620, element(({ Value t116498 = G.THATCH_1069; element(t116498, (n3_54622 + 1.0)); }), 0.0), 1))) {
(n3_54622 = (n3_54622 + 1.0));
}
const Value t116500 = listOf(({ Value t116499 = G.THATCH_1069; element(t116499, n3_54622); })); Value a2_54623 = element(t116500, 0.0); Value h4_54624 = element(t116500, 1.0); const Value t116502 = listOf(({ Value t116501 = G.THATCH_1069; element(t116501, (n3_54622 + 1.0)); })); Value b_54625 = element(t116502, 0.0); Value j_54626 = element(t116502, 1.0);
return Value((num(add(h4_54624, Value(({ double t116504 = ({ double t116503 = (num(j_54626) - num(h4_54624)); (t116503 * (num(x_54620) - num(a2_54623))); }); (t116504 / (num(b_54625) - num(a2_54623))); })))) - 0.08));
}
}
return ({ const Value t116507 = element(G.TOPS2_1067, id_54617); !t116507.none() ? t116507 : (equal(get(i_54618, NM(91), SITE(78857)), TX(191)) ? Value((5.25 + (num(x_54620) * 0.0136))) : ({ const Value t116506 = ({ Value t116505 = G.OWN3_1068; element(t116505, get(i_54618, NM(91), SITE(78855))); }); !t116506.none() ? t116506 : get(G.OWN3_1068, NM(522), SITE(78856)); })); });
}
// rear 30799
Value w8402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54817 = c[0]; Value i_54818 = c[1]; Value m3_54819 = c[2]; 
double x_54820 = ({ Value t117288 = get(g_54817, NM(77), SITE(79657)); (num(t117288) - (({ double t117287 = std::cos(num(get(g_54817, NM(602), SITE(79658)))); (t117287 * num(add(get(g_54817, NM(58), SITE(79659)), m3_54819))); }) / 2.0)); }); Value y_54821 = ({ const Value t117289[] = {Value((x_54820 - num(get(i_54818, NM(77), SITE(79660))))), Value(({ Value t117291 = get(g_54817, NM(854), SITE(79661)); (num(t117291) - (({ double t117290 = std::sin(num(get(g_54817, NM(602), SITE(79662)))); (t117290 * num(add(get(g_54817, NM(58), SITE(79663)), m3_54819))); }) / 2.0)); }))}; call(G.lat_1007, undefined, t117289, uint32_t(2)); });
return ({ const Value t117292[] = {Value(x_54820), y_54821, m3_54819, ({ const Value t117293[] = {g_54817}; call(G.width_1013, undefined, t117293, uint32_t(1)); }), get(g_54817, NM(602), SITE(79664))}; call(G.box3_1014, undefined, t117292, uint32_t(5)); });
}
// function 31220
static Sleeper g8424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54894 = c.fn->held_()[0]; const Value kind3_54893 = c.fn->held_()[1]; Value S37_54895 = c[0]; 
Value n3_54896 = (equal(Value(kindOf(get(o_54894, NM(115), SITE(79803)))), TX(111)) ? ({ const Value t117447 = o_54894; ({ const Value t117448[] = {S37_54895}; invoke(t117447, NM(115), SITE(79801), t117448, uint32_t(1)); }); }) : ({ const Value t117449 = get(o_54894, NM(115), SITE(79802)); truthy(t117449) ? t117449 : Value(1.0); })); Value s2_54897 = ({ const Value t117450 = S37_54895; ({ const Value t117451[] = {Value((-1.0)), Value(1.0)}; invoke(t117450, NM(919), SITE(79804), t117451, uint32_t(2)); }); }); const Value t117452 = listOf(get(S37_54895, NM(322), SITE(79805))); Value a2_54898 = element(t117452, 0.0); Value b_54899 = element(t117452, 1.0); Value l_54900 = Value(array());
{ double i_54904 = 0.0;
for (; less(Value(i_54904), n3_54896, 0); (i_54904 = (i_54904 + 1.0))) {
{
Value c2_54905 = ({ const Value t117454 = S37_54895; ({ const Value t117455[] = {(truthy(({ const Value t117458 = global(NM(154), SITE(79807)); ({ const Value t117459[] = {kind3_54893}; invoke(t117458, NM(1467), SITE(79808), t117459, uint32_t(1)); }); })) ? ({ const Value t117456 = S37_54895; ({ const Value t117457[] = {kind3_54893}; invoke(t117456, NM(919), SITE(79806), t117457, uint32_t(1)); }); }) : kind3_54893), null, ({ Obj* t117460 = object(5); t117460->put(NM(7), (less(s2_54897, Value(0.0), 1) ? Value(({ double t117463 = (num(a2_54898) - 1.0); (t117463 - ({ double t117462 = i_54904; (t117462 * num(({ const Value t117461 = get(o_54894, NM(303), SITE(79809)); truthy(t117461) ? t117461 : Value(1.2); }))); })); })) : ({ Value t117466 = add(b_54899, Value(1.0)); add(t117466, Value(({ double t117465 = i_54904; (t117465 * num(({ const Value t117464 = get(o_54894, NM(303), SITE(79810)); truthy(t117464) ? t117464 : Value(1.2); }))); }))); }))); t117460->put(NM(108), ({ Value t117469 = get(S37_54895, NM(108), SITE(79811)); add(t117469, ({ const Value t117467 = S37_54895; ({ const Value t117468[] = {Value((-0.25)), Value(0.25)}; invoke(t117467, NM(115), SITE(79812), t117468, uint32_t(2)); }); })); })); t117460->put(NM(135), Value(({ Value t117473 = ({ const Value t117470 = S37_54895; ({ const Value t117471[] = {Value(0.9), Value(1.1)}; invoke(t117470, NM(115), SITE(79813), t117471, uint32_t(2)); }); }); (num(t117473) * (truthy(({ const double t117472 = i_54904; !truthy(t117472) ? Value(t117472) : get(o_54894, NM(834), SITE(79814)); })) ? 0.6 : 1.0)); }))); copyInto(t117460, ({ const Value t117476 = get(o_54894, NM(173), SITE(79815)); !truthy(t117476) ? t117476 : made(SHAPE(493), {({ const Value t117474 = S37_54895; ({ const Value t117475[] = {get(o_54894, NM(173), SITE(79816))}; invoke(t117474, NM(919), SITE(79817), t117475, uint32_t(1)); }); })}); })); copyInto(t117460, ({ const Value t117477 = get(o_54894, NM(757), SITE(79818)); !truthy(t117477) ? t117477 : made(SHAPE(1431), {get(o_54894, NM(757), SITE(79819))}); })); Value{t117460}; })}; invoke(t117454, NM(921), SITE(79820), t117455, uint32_t(3)); }); });
(void)({ const Value t117478 = s2_54897; set(c2_54905, NM(114), t117478, SITE(79821)); t117478; });
(void)({ const Value t117479 = l_54900; ({ const Value t117480[] = {c2_54905}; invoke(t117479, NM(2), SITE(79822), t117480, uint32_t(1)); }); });
}
} }
Value v_54901 = ({ const Value t117481 = get(o_54894, NM(167), SITE(79823)); truthy(t117481) ? t117481 : Value(0.8); }); double gap3_54902 = ({ Value t117485 = ({ const Value t117482 = get(o_54894, NM(303), SITE(79824)); truthy(t117482) ? t117482 : Value(1.1); }); Jmax(num(t117485), ((2.0 * num(({ const Value t117483 = S37_54895; ({ const Value t117484[] = {element(l_54900, 0.0)}; invoke(t117483, NM(345), SITE(79825), t117484, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t117486 = l_54900; ({ const Value t117487[] = {Value(function(w8425, "", 2, {s2_54897, a2_54898, Value(gap3_54902), b_54899}, 2))}; invoke(t117486, NM(21), SITE(79826), t117487, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117488 = S37_54895; ({ Arr* t117489 = array(1); spread(t117489, ({ const Value t117490 = l_54900; ({ const Value t117491[] = {Value(function(w8426, "", 2, {S37_54895, s2_54897, Value(gap3_54902), v_54901}, 2))}; invoke(t117490, NM(16), SITE(79827), t117491, uint32_t(1)); }); })); const Value t117489r = invoke(t117488, NM(270), SITE(79828), t117489->a, uint32_t(t117489->n)); keep(t117489); t117489r; }); })});
if (truthy(get(o_54894, NM(902), SITE(79829)))) {
(void)({ const Value t117492 = S37_54895; ({ const Value t117493[] = {({ const Value t117494 = S37_54895; ({ const Value t117495[] = {get(o_54894, NM(902), SITE(79830))}; invoke(t117494, NM(919), SITE(79831), t117495, uint32_t(1)); }); }), ({ const Value t117496 = get(o_54894, NM(903), SITE(79832)); truthy(t117496) ? t117496 : Value((-20.0)); }), element(l_54900, 0.0)}; invoke(t117492, NM(902), SITE(79833), t117493, uint32_t(3)); }); });
}
{ double r_54910 = 0.0;
for (; ({ double t117499 = r_54910; less(Value(t117499), ({ const Value t117498 = get(o_54894, NM(914), SITE(79834)); truthy(t117498) ? t117498 : Value(3.0); }), 0); }); (r_54910 = (r_54910 + 1.0))) {
{
(void)(co_await Each{({ const Value t117500 = S37_54895; ({ Arr* t117501 = array(1); spread(t117501, ({ const Value t117502 = l_54900; ({ const Value t117503[] = {Value(function(w8427, "", 1, {S37_54895, v_54901}, 2))}; invoke(t117502, NM(16), SITE(79835), t117503, uint32_t(1)); }); })); const Value t117501r = invoke(t117500, NM(270), SITE(79836), t117501->a, uint32_t(t117501->n)); keep(t117501); t117501r; }); })});
if (truthy(({ const bool t117504 = less(get(get(S37_54895, NM(939), SITE(79837)), NM(947), SITE(79838)), Value(0.5), 1); t117504 ? Value(t117504) : get(get(S37_54895, NM(939), SITE(79839)), NM(787), SITE(79840)); }))) {
{
if (truthy(get(o_54894, NM(902), SITE(79841)))) {
(void)({ const Value t117505 = S37_54895; ({ const Value t117506[] = {({ const Value t117507 = S37_54895; ({ const Value t117508[] = {get(o_54894, NM(902), SITE(79842))}; invoke(t117507, NM(919), SITE(79843), t117508, uint32_t(1)); }); }), ({ const Value t117509 = get(o_54894, NM(903), SITE(79844)); truthy(t117509) ? t117509 : Value((-18.0)); }), element(l_54900, 0.0)}; invoke(t117505, NM(902), SITE(79845), t117506, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_54903 = ({ const bool t117510 = less(get(get(S37_54895, NM(939), SITE(79846)), NM(947), SITE(79847)), Value(0.5), 1); t117510 ? Value(t117510) : get(get(S37_54895, NM(939), SITE(79848)), NM(787), SITE(79849)); });
(void)(co_await Each{({ const Value t117511 = S37_54895; ({ Arr* t117512 = array(1); spread(t117512, ({ const Value t117513 = l_54900; ({ const Value t117514[] = {Value(function(w8429, "", 2, {S37_54895, s2_54897, scared_54903, v_54901}, 2))}; invoke(t117513, NM(16), SITE(79850), t117514, uint32_t(1)); }); })); const Value t117512r = invoke(t117511, NM(270), SITE(79851), t117512->a, uint32_t(t117512->n)); keep(t117512); t117512r; }); })});
co_return undefined;
}
Value w8424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31228
Value w8425(const Call& c) { (void)c;   const Value s2_54897 = c.fn->held_()[0]; const Value a2_54898 = c.fn->held_()[1]; const double gap3_54902 = num(c.fn->held_()[2]); const Value b_54899 = c.fn->held_()[3];  Value c2_54906 = c[0]; Value i_54907 = c[1]; 
(void)({ const Value t117517 = (less(s2_54897, Value(0.0), 1) ? Value(({ double t117515 = (num(a2_54898) - 1.0); (t117515 - (num(i_54907) * gap3_54902)); })) : ({ Value t117516 = add(b_54899, Value(1.0)); add(t117516, Value((num(i_54907) * gap3_54902))); })); set(c2_54906, NM(7), t117517, SITE(79852)); t117517; });
return undefined;
}
// function 31416
Value w8452(const Call& c) { (void)c;     Value q2_54976 = c[0]; 
return Value(({ const bool t117926 = true; set(q2_54976, NM(928), Value(t117926), SITE(80144)); t117926; }));
}
// seats 33904
Value w8462(const Call& c) { Globals& G = *now_; (void)c;     Value T4_55001 = c[0]; 
return listed({listed({Value(({ Value t117979 = get(T4_55001, NM(7), SITE(80186)); (num(t117979) - G.SEAT_1083); })), Value((G.TZ_1084 - 0.04)), Value(1.0)}), listed({({ Value t117980 = get(T4_55001, NM(7), SITE(80187)); add(t117980, Value(G.SEAT_1083)); }), Value((G.TZ_1084 - 0.04)), Value((-1.0))}), listed({Value((({ Value t117981 = get(T4_55001, NM(7), SITE(80188)); (num(t117981) - G.SEAT_1083); }) - 0.16)), Value((G.TZ_1084 + 0.42)), Value(1.0)}), listed({add(({ Value t117982 = get(T4_55001, NM(7), SITE(80189)); add(t117982, Value(G.SEAT_1083)); }), Value(0.16)), Value((G.TZ_1084 + 0.42)), Value((-1.0))})});
}
// function 36084
static Sleeper g8551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55252 = c[0]; 
Value a2_55253 = ({ const Value t119652 = S37_55252; ({ const Value t119653[] = {TX(684)}; invoke(t119652, NM(920), SITE(81379), t119653, uint32_t(1)); }); });
(void)({ const Value t119654 = TX(73); set(a2_55253, NM(57), t119654, SITE(81380)); t119654; });
(void)({ const Value t119657 = ({ const Value t119655 = S37_55252; ({ const Value t119656[] = {TX(74), TX(6746), TX(389), TX(6747)}; invoke(t119655, NM(919), SITE(81381), t119656, uint32_t(4)); }); }); set(a2_55253, NM(149), t119657, SITE(81382)); t119657; });
(void)({ const Value t119658 = TX(919); set(a2_55253, NM(458), t119658, SITE(81383)); t119658; });
(void)(co_await Each{({ const Value t119659 = a2_55253; ({ const Value t119660[] = {get(S37_55252, NM(7), SITE(81384)), get(S37_55252, NM(108), SITE(81385))}; invoke(t119659, NM(918), SITE(81386), t119660, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119661 = a2_55253; ({ const Value t119662[] = {({ const Value t119663 = S37_55252; ({ const Value t119664[] = {TX(60), TX(919)}; invoke(t119663, NM(919), SITE(81387), t119664, uint32_t(2)); }); }), ({ const Value t119665 = S37_55252; ({ const Value t119666[] = {Value(6.0), Value(14.0)}; invoke(t119665, NM(115), SITE(81388), t119666, uint32_t(2)); }); })}; invoke(t119661, NM(922), SITE(81389), t119662, uint32_t(2)); }); })});
if (truthy(({ const bool t119669 = less(get(get(S37_55252, NM(939), SITE(81390)), NM(273), SITE(81391)), Value(9.0), 1); !t119669 ? Value(t119669) : ({ const Value t119667 = S37_55252; ({ const Value t119668[] = {Value(0.5)}; invoke(t119667, NM(221), SITE(81392), t119668, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t119670 = a2_55253; ({ const Value t119671[] = {TX(927), Value(3.0)}; invoke(t119670, NM(922), SITE(81393), t119671, uint32_t(2)); }); })});
(void)({ const Value t119672 = ({ 0.0; undefined; }); set(a2_55253, NM(57), t119672, SITE(81394)); t119672; });
(void)({ const Value t119673 = S37_55252; ({ const Value t119674[] = {TX(986), Value((-20.0)), a2_55253}; invoke(t119673, NM(902), SITE(81395), t119674, uint32_t(3)); }); });
(void)({ const double t119675 = 0.0; set(a2_55253, NM(458), Value(t119675), SITE(81396)); t119675; });
(void)(co_await Each{({ const Value t119676 = a2_55253; ({ const Value t119677[] = {TX(926), Value(1.5)}; invoke(t119676, NM(922), SITE(81397), t119677, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119678 = a2_55253; ({ const Value t119679[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119678, NM(924), SITE(81398), t119679, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t119680 = a2_55253; invoke(t119680, NM(924), SITE(81399), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37742
Value w8669(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55640 = c.fn->held_()[0];  Value a2_55644 = c[0]; Value b_55645 = c[1]; 
return Value(({ Value t121277 = ({ const Value t121275[] = {Value((num(get(a2_55644, NM(7), SITE(82736))) - num(x_55640)))}; call(G.abs7_1164, undefined, t121275, uint32_t(1)); }); (num(t121277) - num(({ const Value t121276[] = {Value((num(get(b_55645, NM(7), SITE(82737))) - num(x_55640)))}; call(G.abs7_1164, undefined, t121276, uint32_t(1)); }))); }));
}
// covered 37921
Value w8712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55760 = c[0]; Value z_55761 = c[1]; Value half5_55762 = c[2]; 
Value E2_55763 = get(self, NM(805), SITE(83064));
if ((!truthy(E2_55763) || equal(get(get(self, NM(929), SITE(83065)), NM(56), SITE(83066)), TX(41)))) {
return Value((truthy(({ const Value t121605 = ({ const Value t121604 = get(self, NM(846), SITE(83074)); !truthy(t121604) ? t121604 : E2_55763; }); !truthy(t121605) ? t121605 : Value(less(z_55761, get(get(self, NM(846), SITE(83075)), NM(108), SITE(83076)), 1)); })) ? (num(({ const Value t121602 = self; ({ const Value t121603[] = {x_55760, z_55761, half5_55762, get(get(self, NM(846), SITE(83067)), NM(7), SITE(83068)), get(get(self, NM(846), SITE(83069)), NM(108), SITE(83070)), Value((num(get(get(self, NM(846), SITE(83071)), NM(58), SITE(83072))) / 2.0))}; invoke(t121602, NM(542), SITE(83073), t121603, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_55764 = Value(0.0);
if (less(z_55761, Value(18.2), 1)) {
{ double q2_55765 = (-2.0);
for (; (q2_55765 < 3.0); (q2_55765 = (q2_55765 + 1.0))) {
(void)(c2_55764 = ({ const Value t121607[] = {c2_55764, ({ const Value t121608 = self; ({ const Value t121609[] = {x_55760, z_55761, half5_55762, Value((q2_55765 * 6.6)), Value(18.2), Value(0.5)}; invoke(t121608, NM(542), SITE(83077), t121609, uint32_t(6)); }); })}; call(G.max8_1163, undefined, t121607, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t121610 = get(self, NM(846), SITE(83078)); !truthy(t121610) ? t121610 : Value(less(z_55761, get(get(self, NM(846), SITE(83079)), NM(108), SITE(83080)), 1)); }))) {
(void)(c2_55764 = ({ const Value t121611[] = {c2_55764, Value((0.6 * num(({ const Value t121612 = self; ({ const Value t121613[] = {x_55760, z_55761, half5_55762, get(get(self, NM(846), SITE(83081)), NM(7), SITE(83082)), get(get(self, NM(846), SITE(83083)), NM(108), SITE(83084)), Value(((num(get(get(self, NM(846), SITE(83085)), NM(58), SITE(83086))) / 2.0) - 0.3))}; invoke(t121612, NM(542), SITE(83087), t121613, uint32_t(6)); }); }))))}; call(G.max8_1163, undefined, t121611, uint32_t(2)); }));
}
return c2_55764;
}
// indoors 38031
Value w8730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55862 = get(self, NM(929), SITE(83223));
return (!truthy(P14_55862) ? Value(array()) : ({ const Value t121808 = ({ const Value t121806 = ({ const Value t121805 = self; invoke(t121805, NM(270), SITE(83224), nullptr, uint32_t(0)); }); ({ const Value t121807[] = {Value(function(w8731, "", 1, {}, 2))}; invoke(t121806, NM(52), SITE(83225), t121807, uint32_t(1)); }); }); ({ const Value t121809[] = {Value(function(w8732, "", 1, {self}, 2))}; invoke(t121808, NM(16), SITE(83226), t121809, uint32_t(1)); }); }));
}
// function 38063
Value w8743(const Call& c) { (void)c;   const Value K_55875 = c.fn->held_()[0]; const Value P14_55877 = c.fn->held_()[1]; const Value a2_55886 = c.fn->held_()[2];   
return f1492(K_55875, P14_55877, a2_55886);
}
// bike 38377
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_56267 = c[0]; Value a2_56268 = c[1]; Value x_56269 = c[2]; Value y_56270 = c[3]; Value m3_56271 = c[4]; Value t_56272 = c[5]; Value line8_56273 = c[6]; 
Value P14_56274 = ({ const Value t122334[] = {K_56267, a2_56268, x_56269, y_56270, m3_56271, line8_56273}; call(G.pen2_1186, undefined, t122334, uint32_t(6)); }); Value q2_56275 = ({ const Value t122335[] = {({ const Value t122336 = get(a2_56268, NM(149), SITE(83504)); truthy(t122336) ? t122336 : TX(940); })}; call(t_56272, undefined, t122335, uint32_t(1)); });
for (Walk t122337(listed({Value((-0.52)), Value(0.52)})); t122337.next();) { Value u_56276 = t122337.now();
{
(void)({ const Value t122338 = get(P14_56274, NM(128), SITE(83505)); invoke(t122338, NM(159), SITE(83506), nullptr, uint32_t(0)); });
(void)({ const Value t122339 = get(P14_56274, NM(128), SITE(83507)); ({ const Value t122340[] = {({ const Value t122341 = P14_56274; ({ const Value t122342[] = {u_56276}; invoke(t122341, NM(83), SITE(83508), t122342, uint32_t(1)); }); }), ({ const Value t122343 = P14_56274; ({ const Value t122344[] = {Value(0.34)}; invoke(t122343, NM(241), SITE(83509), t122344, uint32_t(1)); }); }), Value((0.33 * num(m3_56271))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122339, NM(175), SITE(83510), t122340, uint32_t(5)); }); });
(void)({ Value t122347 = get(P14_56274, NM(128), SITE(83511)); ({ const Value t122346 = ({ const Value t122345[] = {TX(75)}; call(t_56272, undefined, t122345, uint32_t(1)); }); set(t122347, NM(158), t122346, SITE(83512)); t122346; }); });
(void)({ Value t122350 = get(P14_56274, NM(128), SITE(83513)); ({ const Value t122349 = ({ const Value t122348[] = {Value(1.2), Value((0.04 * num(m3_56271)))}; call(G.max8_1163, undefined, t122348, uint32_t(2)); }); set(t122350, NM(162), t122349, SITE(83514)); t122349; }); });
(void)({ const Value t122351 = get(P14_56274, NM(128), SITE(83515)); invoke(t122351, NM(163), SITE(83516), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122352 = P14_56274; ({ const Value t122353[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_56275, Value(0.04)}; invoke(t122352, NM(48), SITE(83517), t122353, uint32_t(3)); }); });
(void)({ const Value t122354 = P14_56274; ({ const Value t122355[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_56275, Value(0.04)}; invoke(t122354, NM(48), SITE(83518), t122355, uint32_t(3)); }); });
(void)({ const Value t122356 = P14_56274; ({ const Value t122357[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_56275, Value(0.035)}; invoke(t122356, NM(48), SITE(83519), t122357, uint32_t(3)); }); });
(void)({ const Value t122358 = P14_56274; ({ const Value t122359[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_56275}; invoke(t122358, NM(48), SITE(83520), t122359, uint32_t(2)); }); });
(void)({ const Value t122360 = P14_56274; ({ const Value t122361[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t122362[] = {TX(75)}; call(t_56272, undefined, t122362, uint32_t(1)); }), Value(0.035)}; invoke(t122360, NM(48), SITE(83521), t122361, uint32_t(3)); }); });
if (truthy(get(a2_56268, NM(968), SITE(83522)))) {
{
(void)({ const Value t122363 = P14_56274; ({ const Value t122364[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t122365[] = {TX(6817)}; call(t_56272, undefined, t122365, uint32_t(1)); })}; invoke(t122363, NM(82), SITE(83523), t122364, uint32_t(5)); }); });
(void)({ const Value t122366 = P14_56274; ({ const Value t122367[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t122368[] = {TX(6817)}; call(t_56272, undefined, t122368, uint32_t(1)); })}; invoke(t122366, NM(82), SITE(83524), t122367, uint32_t(5)); }); });
}
}
return undefined;
}
// ice 38571
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value K_56457 = c[0]; Value a2_56458 = c[1]; Value x_56459 = c[2]; Value y_56460 = c[3]; Value m3_56461 = c[4]; 
return ({ const Value t122684 = ({ const Value t122683[] = {K_56457, a2_56458, x_56459, y_56460, m3_56461}; call(G.pen2_1186, undefined, t122683, uint32_t(5)); }); ({ const Value t122685[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t122686 = K_56457; ({ const Value t122687[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t122686, NM(233), SITE(83708), t122687, uint32_t(2)); }); }), Value(false)}; invoke(t122684, NM(82), SITE(83709), t122685, uint32_t(6)); }); });
}
// rubyOf 44755
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57168 = c[0]; Value b_57169 = c[1]; 
return ({ const Value t124437 = G.RUBY_1319; const Value t124438 = add(q2_57168, b_57169); Value t124436 = element(t124437, t124438); if (t124436.none()) { t124436 = add(TX(1341), ({ const Value t124444 = ({ const Value t124442 = ({ Arr* t124439 = array(2); spread(t124439, ({ const Value t124440 = listed({q2_57168, b_57169}); ({ const Value t124441[] = {Value(function(w8983, "", 1, {}, 2))}; invoke(t124440, NM(16), SITE(84977), t124441, uint32_t(1)); }); })); t124439->push(Value(1.0)); const Value t124439r = call(G.ruby_1275, undefined, t124439->a, uint32_t(t124439->n)); keep(t124439); t124439r; }); ({ const Value t124443[] = {Value(function(w8985, "", 1, {}, 2))}; invoke(t124442, NM(16), SITE(84978), t124443, uint32_t(1)); }); }); ({ const Value t124445[] = {TX(2)}; invoke(t124444, NM(17), SITE(84979), t124445, uint32_t(1)); }); })); put(t124437, t124438, t124436); } t124436; });
}
// lowOf 44775
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value i_57186 = c[0]; 
return ({ const Value t124486 = G.LOW3_1323; const Value t124487 = i_57186; Value t124485 = element(t124486, t124487); if (t124485.none()) { t124485 = ({ const Value t124488 = global(NM(14), SITE(85001)); ({ Arr* t124489 = array(1); spread(t124489, ({ const Value t124498 = ({ const Value t124496 = ({ const Value t124494 = ({ const Value t124492 = ({ const Value t124490 = Value(array()); ({ const Value t124491[] = {get(element(G.D3_1293, i_57186), NM(924), SITE(85002))}; invoke(t124490, NM(386), SITE(85003), t124491, uint32_t(1)); }); }); ({ const Value t124493[] = {TX(197)}; invoke(t124492, NM(17), SITE(85004), t124493, uint32_t(1)); }); }); ({ const Value t124495[] = {regex(TX(1475), "")}; invoke(t124494, NM(20), SITE(85005), t124495, uint32_t(1)); }); }); ({ const Value t124497[] = {Value(function(w8991, "", 1, {}, 2))}; invoke(t124496, NM(52), SITE(85006), t124497, uint32_t(1)); }); }); ({ const Value t124499[] = {Value(function(w8992, "", 1, {}, 2))}; invoke(t124498, NM(16), SITE(85007), t124499, uint32_t(1)); }); })); const Value t124489r = invoke(t124488, NM(287), SITE(85008), t124489->a, uint32_t(t124489->n)); keep(t124489); t124489r; }); }); put(t124486, t124487, t124485); } t124485; });
}
// function 44789
Value w9005(const Call& c) { (void)c;   const Value h4_57204 = c.fn->held_()[0];  Value n3_57205 = c[0]; 
return ({ const Value t124572[] = {({ const Value t124573 = h4_57204; ({ const Value t124574[] = {n3_57205, add(n3_57205, Value(2.0))}; invoke(t124573, NM(211), SITE(85048), t124574, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85047)), undefined, t124572, uint32_t(2)); });
}
// chain 46164
Value w9048(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1523;
}
// function 46363
Value w9128(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57346 = c.fn->held_()[0];  Value X_57372 = c[0]; 
return Value((({ Value t124879 = ({ const Value t124876[] = {({ const Value t124877 = w_57346; ({ const Value t124878[] = {X_57372}; invoke(t124877, NM(116), SITE(85233), t124878, uint32_t(1)); }); })}; call(G.base_236, undefined, t124876, uint32_t(1)); }); (num(t124879) - G.OURS_230); }) - 2.4));
}
// function 47252
Value w9244(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58191 = num(c.fn->held_()[0]); const double sa_58192 = num(c.fn->held_()[1]); const Value s0_58193 = c.fn->held_()[2]; const Value s1_58194 = c.fn->held_()[3]; const Value ph_58188 = c.fn->held_()[4];  Value U2_58195 = c[0]; Value Z6_58196 = c[1]; Value lod_58197 = c[2]; 
double x_58198 = ({ double t126129 = (num(U2_58195) * ca_58191); (t126129 + (num(Z6_58196) * sa_58192)); }); double y_58199 = ({ double t126130 = ((-num(U2_58195)) * sa_58192); (t126130 + (num(Z6_58196) * ca_58191)); }); Value m3_58200 = ({ const Value t126131[] = {add(Value((x_58198 * 0.07)), s0_58193), ({ Value t126132 = add(Value((y_58199 * 0.16)), s1_58194); add(t126132, Value((num(ph_58188) * 0.004))); })}; call(G.fb_1378, undefined, t126131, uint32_t(2)); }); Value n3_58201 = ({ const Value t126133[] = {add(Value((x_58198 * 0.22)), s1_58194), Value(((y_58199 * 0.55) + (0.2 * num(m3_58200))))}; call(G.fb_1378, undefined, t126133, uint32_t(2)); }); Value f3_58202 = ({ const Value t126134[] = {Value((x_58198 * 0.8)), add(Value((y_58199 * 2.2)), s0_58193)}; call(G.fb_1378, undefined, t126134, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126135[] = {Value(({ double t126136 = (0.8 + (0.38 * num(m3_58200))); (t126136 + ((0.22 * num(n3_58201)) * num(lod_58197))); }))}; call(G.clamp4_222, undefined, t126135, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t126137[] = {Value(({ double t126139 = ({ double t126138 = (0.4 + (0.6 * num(m3_58200))); (t126138 + ((0.42 * num(n3_58201)) * num(lod_58197))); }); (t126139 + ((0.12 * num(f3_58202)) * num(lod_58197))); }))}; call(G.clamp4_222, undefined, t126137, uint32_t(1)); }));
return undefined;
}
// state 49196
Value w9348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58727 = c[0]; 
const Value t127733 = o_58727; needObject(t127733); Value t127734 = get(t127733, NM(1181), SITE(86918)); if (t127734.undef()) t127734 = Value(0.0); Value storm_58728 = t127734; Value t127735 = get(t127733, NM(1345), SITE(86919)); if (t127735.undef()) t127735 = Value(0.0); Value twister_58729 = t127735; Value t127736 = get(t127733, NM(103), SITE(86920)); if (t127736.undef()) t127736 = Value(0.0); Value rain2_58730 = t127736; Value t127737 = get(t127733, NM(889), SITE(86921)); if (t127737.undef()) t127737 = Value(0.0); Value snowy7_58731 = t127737;
return made(SHAPE(1553), {({ const Value t127738[] = {Value(Jmax(num(storm_58728), (0.95 * num(({ const Value t127739[] = {twister_58729, Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t127739, uint32_t(3)); })))))}; call(G.clamp4_222, undefined, t127738, uint32_t(1)); }), Value((num(rain2_58730) * (1.0 - num(snowy7_58731)))), Value((num(rain2_58730) * num(snowy7_58731))), Value(less(get(o_58727, NM(104), SITE(86922)), Value(3.0), 0))});
}
// P14 49248
Value w9354(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58767 = c.fn->held_()[0]; const Value e_58768 = c.fn->held_()[1];  Value col_58778 = c[0]; 
return ({ const Value t127887 = self; ({ const Value t127888[] = {K_58767, get(e_58768, NM(108), SITE(87083)), col_58778}; invoke(t127887, NM(267), SITE(87084), t127888, uint32_t(3)); }); });
}
// hat 49305
Value w9357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58790 = c[0]; Value e_58791 = c[1]; Value c2_58792 = c[2]; Value P14_58793 = c[3]; Value t_58794 = c[4]; 
(void)({ const Value t127927 = c2_58792; ({ const Value t127928[] = {Value(0.0), Value(0.16)}; invoke(t127927, NM(180), SITE(87108), t127928, uint32_t(2)); }); });
(void)({ const Value t127929 = c2_58792; ({ const Value t127930[] = {Value(({ double t127931 = ((-num(t_58794)) * 7.0); (t127931 * Jsign(num(get(e_58791, NM(2917), SITE(87109))))); }))}; invoke(t127929, NM(556), SITE(87110), t127930, uint32_t(1)); }); });
(void)({ const Value t127933 = ({ const Value t127932[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_58793, undefined, t127932, uint32_t(1)); }); set(c2_58792, NM(25), t127933, SITE(87111)); t127933; });
(void)({ const Value t127934 = c2_58792; invoke(t127934, NM(159), SITE(87112), nullptr, uint32_t(0)); });
(void)({ const Value t127935 = c2_58792; ({ const Value t127936[] = {Value((-0.25)), Value((-0.05))}; invoke(t127935, NM(166), SITE(87113), t127936, uint32_t(2)); }); });
(void)({ const Value t127937 = c2_58792; ({ const Value t127938[] = {Value(0.25), Value((-0.05))}; invoke(t127937, NM(165), SITE(87114), t127938, uint32_t(2)); }); });
(void)({ const Value t127939 = c2_58792; ({ const Value t127940[] = {Value(0.13), Value((-0.02))}; invoke(t127939, NM(165), SITE(87115), t127940, uint32_t(2)); }); });
(void)({ const Value t127941 = c2_58792; ({ const Value t127942[] = {Value(0.1), Value(0.15)}; invoke(t127941, NM(165), SITE(87116), t127942, uint32_t(2)); }); });
(void)({ const Value t127943 = c2_58792; ({ const Value t127944[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t127943, NM(212), SITE(87117), t127944, uint32_t(4)); }); });
(void)({ const Value t127945 = c2_58792; ({ const Value t127946[] = {Value((-0.13)), Value((-0.02))}; invoke(t127945, NM(165), SITE(87118), t127946, uint32_t(2)); }); });
(void)({ const Value t127947 = c2_58792; invoke(t127947, NM(164), SITE(87119), nullptr, uint32_t(0)); });
(void)({ const Value t127948 = c2_58792; invoke(t127948, NM(161), SITE(87120), nullptr, uint32_t(0)); });
(void)({ const Value t127949 = c2_58792; invoke(t127949, NM(163), SITE(87121), nullptr, uint32_t(0)); });
return undefined;
}
// radio 51680
Value w9554(const Call& c) { Globals& G = *now_; (void)c;     Value p_60294 = c[0]; Value t131370 = c[1]; if (t131370.undef()) t131370 = Value(object()); Value s2_60295 = t131370; 
(void)({ const Value t131371 = p_60294; ({ const Value t131372[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1502, Value(0.014)}; invoke(t131371, NM(175), SITE(89732), t131372, uint32_t(7)); }); });
(void)({ const Value t131373 = p_60294; ({ const Value t131374[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7059), Value(0.008)}; invoke(t131373, NM(183), SITE(89733), t131374, uint32_t(3)); }); });
(void)({ const Value t131375 = p_60294; ({ const Value t131376[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t131377 = get(s2_60295, NM(128), SITE(89734)); truthy(t131377) ? t131377 : TX(7060); }), Value(1.0), Value(0.015)}; invoke(t131375, NM(126), SITE(89735), t131376, uint32_t(7)); }); });
(void)({ const Value t131378 = p_60294; ({ const Value t131379[] = {Value(0.085), Value(0.085), Value(0.062), TX(4337)}; invoke(t131378, NM(112), SITE(89736), t131379, uint32_t(4)); }); });
(void)({ const Value t131380 = p_60294; ({ const Value t131381[] = {Value(0.085), Value(0.085), Value(0.03), TX(7061), Value(0.0)}; invoke(t131380, NM(112), SITE(89737), t131381, uint32_t(5)); }); });
(void)({ const Value t131382 = p_60294; ({ const Value t131383[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_60295, NM(101), SITE(89738)), Value(false)) ? TX(7062) : TX(7063))}; invoke(t131382, NM(126), SITE(89739), t131383, uint32_t(5)); }); });
(void)({ const Value t131384 = p_60294; ({ const Value t131385[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t131386 = get(s2_60295, NM(2054), SITE(89740)); !t131386.none() ? t131386 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t131387 = get(s2_60295, NM(2054), SITE(89741)); !t131387.none() ? t131387 : Value(0.4); }))))), Value(0.143)})}), G.RED6_1503, Value(0.006)}; invoke(t131384, NM(183), SITE(89742), t131385, uint32_t(3)); }); });
for (Walk t131388(listed({Value(0.185), Value(0.235)})); t131388.next();) { Value a2_60296 = t131388.now();
(void)({ const Value t131389 = p_60294; ({ const Value t131390[] = {a2_60296, Value(0.06), Value(0.016), TX(7059)}; invoke(t131389, NM(112), SITE(89743), t131390, uint32_t(4)); }); });
}
return undefined;
}
// mixc2 53496
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60813 = c[0]; Value b_60814 = c[1]; Value t_60815 = c[2]; 
return listed({({ const Value t132485[] = {element(a2_60813, 0.0), element(b_60814, 0.0), t_60815}; call(G.mix3_223, undefined, t132485, uint32_t(3)); }), ({ const Value t132486[] = {element(a2_60813, 1.0), element(b_60814, 1.0), t_60815}; call(G.mix3_223, undefined, t132486, uint32_t(3)); }), ({ const Value t132487[] = {element(a2_60813, 2.0), element(b_60814, 2.0), t_60815}; call(G.mix3_223, undefined, t132487, uint32_t(3)); })});
}
// function 59670
Value w9839(const Call& c) { (void)c;     Value v2_61678 = c[0]; 
return Value((num(v2_61678) * 0.93));
}
// umbrella2 61150
Value w10008(const Call& c) { (void)c;     Value P14_62482 = c[0]; Value a2_62483 = c[1]; Value h4_62484 = c[2]; Value w_62485 = c[3]; Value q2_62486 = c[4]; 
(void)({ const Value t136317 = P14_62482; ({ const Value t136318[] = {listed({listed({listed({a2_62483, Value(0.0)}), listed({a2_62483, h4_62484})})}), get(P14_62482, NM(239), SITE(92825)), Value(1.0)}; invoke(t136317, NM(246), SITE(92826), t136318, uint32_t(3)); }); });
(void)({ const Value t136319 = P14_62482; ({ const Value t136320[] = {listed({listed({Value((num(a2_62483) - num(w_62485))), Value((num(h4_62484) - 0.5))}), listed({Value((num(a2_62483) - (num(w_62485) * 0.5))), Value((num(h4_62484) - 0.05))}), listed({a2_62483, add(h4_62484, Value(0.15))}), listed({add(a2_62483, Value((num(w_62485) * 0.5))), Value((num(h4_62484) - 0.05))}), listed({add(a2_62483, w_62485), Value((num(h4_62484) - 0.5))})}), q2_62486}; invoke(t136319, NM(245), SITE(92827), t136320, uint32_t(2)); }); });
return undefined;
}
// P23 62018
Value w10085(const Call& c) { (void)c;     Value t_62856 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62856 : ({ const Value t137177[] = {t_62856}; construct(global(NM(369), SITE(93327)), t137177, uint32_t(1)); }));
}
// creosote 62263
Value w10125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137466[] = {Value(6.0), G.creosote_1909}; call(G.set3_1897, undefined, t137466, uint32_t(2)); });
}
// function 63046
Value w10164(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63268 = c.fn->held_()[0]; const Value i_63269 = c.fn->held_()[1];   
return ({ const Value t138348[] = {K_63268, i_63269, Value((-7.8)), Value((num(get(i_63269, NM(108), SITE(93970))) - 1.0)), Value((31.0 + Jmod(num(get(i_63269, NM(106), SITE(93971))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1926, undefined, t138348, uint32_t(6)); });
}
// pronghorn 63333
Value w10200(const Call& c) { (void)c;     Value K_63493 = c[0]; Value q2_63494 = c[1]; Value T4_63495 = c[2]; 
(void)({ const Value t139052 = K_63493; ({ const Value t139053[] = {q2_63494, TX(7467), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139054 = T4_63495; ({ const Value t139055[] = {Value(1.0)}; invoke(t139054, NM(126), SITE(94478), t139055, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7468), TX(7469)}), listed({TX(7470), TX(7471)})})})}; invoke(t139052, NM(1447), SITE(94479), t139053, uint32_t(3)); }); });
return undefined;
}
// over8 64215
Value w10289(const Call& c) { (void)c;     Value first3_63929 = c[0]; Value water5_63930 = c[1]; 
return Value(function(w10290, "", 9, {first3_63929, water5_63930}, 2));
}
// dry 64733
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value e_64073 = c[0]; 
return ({ const Value t140242 = ({ const Value t140241[] = {e_64073}; call(G.day4_2000, undefined, t140241, uint32_t(1)); }); !truthy(t140242) ? t140242 : Value(less(get(get(e_64073, NM(120), SITE(95211)), NM(103), SITE(95212)), Value(0.1), 0)); });
}
// snowy5 64735
Value w10329(const Call& c) { Globals& G = *now_; (void)c;     Value e_64075 = c[0]; 
return ({ const bool t140246 = less(get(e_64075, NM(332), SITE(95215)), Value(0.4), 1); !t140246 ? Value(t140246) : ({ const Value t140245[] = {e_64075}; call(G.day4_2000, undefined, t140245, uint32_t(1)); }); });
}
// share2 65297
Value w10358(const Call& c) { (void)c;     Value K_64150 = c[0]; Value k_64151 = c[1]; 
return Value(function(w10359, "", 1, {K_64150, k_64151}, 2));
}
// adobe 65927
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value K_64405 = c[0]; Value i_64406 = c[1]; Value T4_64407 = c[2]; 
Value P14_64408 = ({ const Value t140830[] = {K_64405, T4_64407, made(SHAPE(183), {Value((less(({ const Value t140831 = T4_64407; ({ const Value t140832[] = {Value(1.0)}; invoke(t140831, NM(126), SITE(95521), t140832, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140830, uint32_t(3)); }); Value q2_64409 = ({ Value t140833 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t140833, Jmod(num(get(i_64406, NM(106), SITE(95522))), 3.0)); });
for (Walk t140834(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t140834.next();) { const Value t140835 = listOf(t140834.now()); Value a2_64410 = element(t140835, 0.0); Value b_64411 = element(t140835, 1.0); Value w_64412 = element(t140835, 2.0); Value h4_64413 = element(t140835, 3.0);
{
(void)({ const Value t140836 = P14_64408; ({ const Value t140837[] = {listed({listed({Value((num(a2_64410) - 0.25)), Value((num(b_64411) - 0.3))}), listed({a2_64410, Value((num(add(b_64411, h4_64413)) - 0.3))}), listed({add(a2_64410, Value(0.5)), add(b_64411, h4_64413)}), listed({Value((num(add(a2_64410, w_64412)) - 0.5)), add(b_64411, h4_64413)}), listed({add(a2_64410, w_64412), Value((num(add(b_64411, h4_64413)) - 0.3))}), listed({add(add(a2_64410, w_64412), Value(0.25)), Value((num(b_64411) - 0.3))})}), q2_64409}; invoke(t140836, NM(245), SITE(95523), t140837, uint32_t(2)); }); });
(void)({ const Value t140838 = P14_64408; ({ const Value t140839[] = {({ const Value t140840 = global(NM(154), SITE(95524)); ({ const Value t140841[] = {made(SHAPE(11), {Value(Jround((num(w_64412) / 1.6)))}), Value(function(w10411, "", 2, {a2_64410, b_64411, h4_64413}, 2))}; invoke(t140840, NM(100), SITE(95525), t140841, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_64408, NM(235), SITE(95526))))))}; invoke(t140838, NM(246), SITE(95527), t140839, uint32_t(3)); }); });
}
}
(void)({ const Value t140842 = P14_64408; ({ const Value t140843[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t140842, NM(82), SITE(95528), t140843, uint32_t(5)); }); });
(void)({ const Value t140844 = P14_64408; ({ const Value t140845[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_64406, NM(106), SITE(95529)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140844, NM(254), SITE(95530), t140845, uint32_t(10)); }); });
(void)({ const Value t140846 = P14_64408; ({ const Value t140847[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_64406, NM(106), SITE(95531)), Value(1.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140846, NM(254), SITE(95532), t140847, uint32_t(10)); }); });
(void)({ const Value t140848 = P14_64408; ({ const Value t140849[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_64406, NM(106), SITE(95533)), Value(2.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140848, NM(254), SITE(95534), t140849, uint32_t(10)); }); });
(void)({ const Value t140850 = P14_64408; ({ const Value t140851[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_64406, NM(106), SITE(95535)), Value(3.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140850, NM(254), SITE(95536), t140851, uint32_t(10)); }); });
(void)({ const Value t140852 = P14_64408; ({ const Value t140853[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t140852, NM(246), SITE(95537), t140853, uint32_t(3)); }); });
(void)({ const Value t140854 = P14_64408; ({ const Value t140855[] = {({ Arr* t140856 = array(3); t140856->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t140856->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t140856, ({ const Value t140857 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t140858[] = {Value(function(w10412, "", 1, {}, 2))}; invoke(t140857, NM(16), SITE(95538), t140858, uint32_t(1)); }); })); Value{t140856}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t140854, NM(246), SITE(95539), t140855, uint32_t(3)); }); });
(void)({ const Value t140859 = P14_64408; ({ const Value t140860[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_64409}; invoke(t140859, NM(245), SITE(95540), t140860, uint32_t(2)); }); });
(void)({ const Value t140861 = P14_64408; ({ const Value t140862[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t140861, NM(231), SITE(95541), t140862, uint32_t(5)); }); });
{ double e_64417 = 0.0;
for (; (e_64417 < 6.0); (e_64417 = (e_64417 + 1.0))) {
(void)({ const Value t140864 = P14_64408; ({ const Value t140865[] = {Value(0.7), Value((2.2 - (e_64417 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t140864, NM(231), SITE(95542), t140865, uint32_t(5)); }); });
} }
(void)({ const Value t140866[] = {K_64405, i_64406, Value((num(get(i_64406, NM(108), SITE(95543))) - 1.0)), listed({listed({Value((-20.0)), TX(1284), ({ Value t140867 = G.PAINT_2052; element(t140867, Jmod(num(get(i_64406, NM(106), SITE(95544))), 7.0)); })})})}; call(G.cars2_2049, undefined, t140866, uint32_t(4)); });
(void)({ const Value t140868[] = {K_64405, i_64406, Value((num(get(i_64406, NM(108), SITE(95545))) - 1.0)), listed({listed({Value((num(get(P14_64408, NM(114), SITE(95546))) * 21.0)), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2048, undefined, t140868, uint32_t(4)); });
return undefined;
}
// balanced 66077
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value K_64501 = c[0]; Value i_64502 = c[1]; Value T4_64503 = c[2]; 
Value P14_64504 = ({ const Value t141108[] = {K_64501, T4_64503, made(SHAPE(183), {Value((less(({ const Value t141109 = T4_64503; ({ const Value t141110[] = {Value(1.0)}; invoke(t141109, NM(126), SITE(95681), t141110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141108, uint32_t(3)); }); Value R__64505 = ({ const Value t141117 = ({ Value t141112; t141112 = ({ const Value t141116 = ({ Value t141115 = get(K_64501, NM(372), SITE(95682)); element(t141115, get(({ const Value t141113 = get(K_64501, NM(119), SITE(95683)); ({ const Value t141114[] = {get(i_64502, NM(77), SITE(95684)), Value(12.0)}; invoke(t141113, NM(53), SITE(95685), t141114, uint32_t(2)); }); }), NM(376), SITE(95686))); }); if (t141116.none()) goto L141111; get(t141116, NM(339), SITE(95687)); }); L141111: t141112; }); truthy(t141117) ? t141117 : G.RED9_2044; }); Value q0_64506 = ({ const Value t141118 = K_64501; ({ const Value t141119[] = {R__64505, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t141118, NM(234), SITE(95688), t141119, uint32_t(3)); }); }); Value q1_64507 = ({ const Value t141120 = q0_64506; ({ const Value t141121[] = {Value(function(w10426, "", 1, {}, 2))}; invoke(t141120, NM(16), SITE(95689), t141121, uint32_t(1)); }); });
(void)({ const Value t141122[] = {K_64501, P14_64504, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_64506, Value(6.0), Value(0.3)}; call(G.beds_2054, undefined, t141122, uint32_t(6)); });
(void)({ const Value t141123 = P14_64504; ({ const Value t141124[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t141123, NM(250), SITE(95690), t141124, uint32_t(2)); }); });
(void)({ const Value t141125[] = {K_64501, P14_64504, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_64502, NM(106), SITE(95691)), q1_64507}; call(G.block3_2053, undefined, t141125, uint32_t(8)); });
{ double e_64509 = 0.0;
for (; (e_64509 < 3.0); (e_64509 = (e_64509 + 1.0))) {
(void)({ const Value t141127[] = {K_64501, P14_64504, ({ Value t141128 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t141128, e_64509); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t141129 = get(i_64502, NM(106), SITE(95692)); add(t141129, Value(e_64509)); }), q1_64507}; call(G.block3_2053, undefined, t141127, uint32_t(8)); });
} }
(void)({ const Value t141130[] = {K_64501, i_64502, Value((num(get(i_64502, NM(108), SITE(95693))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2048, undefined, t141130, uint32_t(4)); });
return undefined;
}
// sunkcar 67342
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65298 = c[0]; Value q2_65299 = c[1]; Value T4_65300 = c[2]; 
Value P14_65301 = f126(K_65298, T4_65300, made(SHAPE(183), {Value((less(({ const Value t143339 = T4_65300; ({ const Value t143340[] = {Value(1.0)}; invoke(t143339, NM(126), SITE(97086), t143340, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143341 = get(K_65298, NM(128), SITE(97087)); invoke(t143341, NM(31), SITE(97088), nullptr, uint32_t(0)); });
(void)({ const Value t143342 = get(K_65298, NM(128), SITE(97089)); invoke(t143342, NM(159), SITE(97090), nullptr, uint32_t(0)); });
(void)({ const Value t143343 = get(K_65298, NM(128), SITE(97091)); ({ const Value t143344[] = {Value((num(get(T4_65300, NM(7), SITE(97092))) - 90.0)), Value((num(get(T4_65300, NM(8), SITE(97093))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t143343, NM(214), SITE(97094), t143344, uint32_t(4)); }); });
(void)({ const Value t143345 = get(K_65298, NM(128), SITE(97095)); invoke(t143345, NM(290), SITE(97096), nullptr, uint32_t(0)); });
(void)({ const Value t143346 = get(K_65298, NM(128), SITE(97097)); ({ const Value t143347[] = {get(T4_65300, NM(7), SITE(97098)), get(T4_65300, NM(8), SITE(97099))}; invoke(t143346, NM(180), SITE(97100), t143347, uint32_t(2)); }); });
(void)({ const Value t143348 = get(K_65298, NM(128), SITE(97101)); ({ const Value t143349[] = {Value((0.16 * num(get(P14_65301, NM(114), SITE(97102)))))}; invoke(t143348, NM(556), SITE(97103), t143349, uint32_t(1)); }); });
(void)({ const Value t143350 = get(K_65298, NM(128), SITE(97104)); ({ const Value t143351[] = {Value((-num(get(T4_65300, NM(7), SITE(97105))))), Value((-num(get(T4_65300, NM(8), SITE(97106)))))}; invoke(t143350, NM(180), SITE(97107), t143351, uint32_t(2)); }); });
(void)({ const Value t143352 = P14_65301; ({ const Value t143353[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t143352, NM(245), SITE(97108), t143353, uint32_t(2)); }); });
(void)({ const Value t143354 = P14_65301; ({ const Value t143355[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t143354, NM(245), SITE(97109), t143355, uint32_t(2)); }); });
(void)({ const Value t143356 = get(K_65298, NM(128), SITE(97110)); invoke(t143356, NM(38), SITE(97111), nullptr, uint32_t(0)); });
(void)({ const Value t143357 = P14_65301; ({ const Value t143358[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t143359 = K_65298; ({ const Value t143360[] = {({ const Value t143361 = K_65298; ({ const Value t143362[] = {get(get(K_65298, NM(171), SITE(97112)), NM(78), SITE(97113)), G.WHITE2_393, Value((0.3 * num(get(get(K_65298, NM(171), SITE(97114)), NM(263), SITE(97115)))))}; invoke(t143361, NM(234), SITE(97116), t143362, uint32_t(3)); }); }), Value(0.5)}; invoke(t143359, NM(233), SITE(97117), t143360, uint32_t(2)); }); }), Value(1.4)}; invoke(t143357, NM(246), SITE(97118), t143358, uint32_t(3)); }); });
return undefined;
}
// flyfisher 67905
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65630 = c[0]; Value q2_65631 = c[1]; Value T4_65632 = c[2]; 
Value P14_65633 = f126(K_65630, T4_65632, undefined); double u_65634 = std::sin((num(get(K_65630, NM(123), SITE(97627))) * 1.6)); Value l_65635 = Value(array());
(void)({ const Value t144182[] = {K_65630, P14_65633, Value((-7.0)), Value(7.0), get(q2_65631, NM(110), SITE(97628))}; call(G.creek_2071, undefined, t144182, uint32_t(5)); });
(void)({ const Value t144183[] = {K_65630, q2_65631, Value(0.0), made(SHAPE(1665), {TX(625), Value(1.0), Value(2.0), TX(304), TX(7837)})}; call(G.one4_2068, undefined, t144183, uint32_t(4)); });
(void)({ const Value t144184 = P14_65633; ({ const Value t144185[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_65634))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t144184, NM(246), SITE(97629), t144185, uint32_t(3)); }); });
{ double e_65636 = 0.0;
for (; (e_65636 <= 10.0); (e_65636 = (e_65636 + 1.0))) {
(void)({ const Value t144187 = l_65635; ({ const Value t144188[] = {listed({Value(((1.0 + (0.5 * u_65634)) + ((e_65636 * 0.55) * ((u_65634 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t144189 = (3.4 + ((0.7 * std::sin((e_65636 * 0.5))) * u_65634)); (t144189 - (e_65636 * 0.02)); }))})}; invoke(t144187, NM(2), SITE(97630), t144188, uint32_t(1)); }); });
} }
(void)({ const Value t144190 = P14_65633; ({ const Value t144191[] = {listed({l_65635}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t144190, NM(246), SITE(97631), t144191, uint32_t(3)); }); });
return undefined;
}
// zebras 70291
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_66839 = c[0]; Value q2_66840 = c[1]; Value T4_66841 = c[2]; 
(void)f2609(K_66839, q2_66840, T4_66841, TX(1345), ({ const Value t146763[] = {T4_66841, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2162, undefined, t146763, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// herd 71018
Value f10963(Value l_67403, Value T4_67398, Value K_67396, Value i_67397) { 
return ({ const Value t148277 = l_67403; ({ const Value t148278[] = {Value(function(w10964, "", 2, {T4_67398, K_67396, i_67397}, 2))}; invoke(t148277, NM(21), SITE(100031), t148278, uint32_t(1)); }); });
}
// ferry 71242
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value K_67542 = c[0]; Value i_67543 = c[1]; Value T4_67544 = c[2]; 
if (!truthy(({ const Value t148793[] = {K_67542, i_67543, Value((-230.0)), Value(230.0)}; call(G.wide2_2182, undefined, t148793, uint32_t(4)); }))) {
return undefined;
}
double t_67545 = Jmod(num(({ double t148796 = (num(get(K_67542, NM(123), SITE(100403))) / 130.0); add(Value(t148796), ({ const Value t148794 = T4_67544; ({ const Value t148795[] = {Value(1.0)}; invoke(t148794, NM(126), SITE(100404), t148795, uint32_t(1)); }); })); })), 2.0); Value u_67546 = ({ const Value t148797[] = {Value(((t_67545 < 1.0) ? t_67545 : (2.0 - t_67545))), Value(0.06), Value(0.94)}; call(G.ease_225, undefined, t148797, uint32_t(3)); }); double a2_67547 = ((num(u_67546) - 0.5) * 380.0); Value y_67548 = ({ const Value t148798 = K_67542; ({ const Value t148799[] = {Value(G.RIVER2_2190), get(i_67543, NM(108), SITE(100405))}; invoke(t148798, NM(297), SITE(100406), t148799, uint32_t(2)); }); }); Value P14_67549 = ({ const Value t148800[] = {K_67542, ({ const Value t148801 = K_67542; ({ const Value t148802[] = {add(get(i_67543, NM(77), SITE(100407)), Value(a2_67547)), get(i_67543, NM(108), SITE(100408))}; invoke(t148801, NM(296), SITE(100409), t148802, uint32_t(2)); }); }), y_67548, get(T4_67544, NM(235), SITE(100410)), get(T4_67544, NM(48), SITE(100411))}; call(G.pen4_1892, undefined, t148800, uint32_t(5)); });
(void)({ const Value t148803[] = {K_67542, ({ const Value t148804 = P14_67549; ({ const Value t148805[] = {Value(0.0)}; invoke(t148804, NM(83), SITE(100412), t148805, uint32_t(1)); }); }), add(y_67548, Value(2.0)), Value((10.0 * num(get(T4_67544, NM(235), SITE(100413))))), Value(3.0)}; call(G.ripple_2188, undefined, t148803, uint32_t(5)); });
(void)({ const Value t148806 = P14_67549; ({ const Value t148807[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t148808 = T4_67544; ({ const Value t148809[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t148808, NM(240), SITE(100414), t148809, uint32_t(1)); }); })}; invoke(t148806, NM(245), SITE(100415), t148807, uint32_t(2)); }); });
for (Walk t148810(listed({listed({TX(1051), Value((-4.6)), TX(7748)}), listed({TX(1287), Value(2.2), TX(7977)})})); t148810.next();) { const Value t148811 = listOf(t148810.now()); Value k_67550 = element(t148811, 0.0); Value x_67551 = element(t148811, 1.0); Value c2_67552 = element(t148811, 2.0);
(void)({ const Value t148812 = K_67542; ({ const Value t148813[] = {made(SHAPE(1750), {k_67550, add(add(get(i_67543, NM(77), SITE(100416)), Value(a2_67547)), x_67551), Value(1.0), Value(0.0), Value(5.0), c2_67552, Value(0.0), Value(1.0), Value(true), (equal(k_67550, TX(1051)) ? TX(7981) : TX(7978))}), get(i_67543, NM(108), SITE(100417)), Value(function(w10991, "", 0, {}, 2))}; invoke(t148812, NM(1476), SITE(100418), t148813, uint32_t(3)); }); });
}
(void)({ const Value t148814 = P14_67549; ({ const Value t148815[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t148816 = T4_67544; ({ const Value t148817[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t148816, NM(240), SITE(100419), t148817, uint32_t(1)); }); })}; invoke(t148814, NM(82), SITE(100420), t148815, uint32_t(5)); }); });
(void)({ const Value t148818 = P14_67549; ({ const Value t148819[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148820 = T4_67544; ({ const Value t148821[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t148820, NM(240), SITE(100421), t148821, uint32_t(1)); }); })}; invoke(t148818, NM(82), SITE(100422), t148819, uint32_t(5)); }); });
(void)({ const Value t148822 = P14_67549; ({ const Value t148823[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148824 = K_67542; ({ const Value t148825[] = {G.WARM10_2150, Value((0.85 * num(({ const Value t148826[] = {K_67542, get(i_67543, NM(106), SITE(100423))}; call(G.lamp4_2145, undefined, t148826, uint32_t(2)); }))))}; invoke(t148824, NM(233), SITE(100424), t148825, uint32_t(2)); }); }), Value(false)}; invoke(t148822, NM(82), SITE(100425), t148823, uint32_t(6)); }); });
(void)({ const Value t148827 = P14_67549; ({ const Value t148828[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_67544, NM(48), SITE(100426)), Value(0.9)}; invoke(t148827, NM(246), SITE(100427), t148828, uint32_t(3)); }); });
return undefined;
}
// function 71307
Value w10998(const Call& c) { (void)c;   const Value K_67567 = c.fn->held_()[0]; const Value i_67568 = c.fn->held_()[1];   
{ double j_67582 = 0.0;
for (; (j_67582 < 15.0); (j_67582 = (j_67582 + 1.0))) {
{
double u_67583 = ({ double t148932 = (num(get(K_67567, NM(123), SITE(100509))) * 0.05); (t148932 + (j_67582 * 1.3)); }); bool w_67584 = (Jmod(j_67582, 3.0) == 0.0); double X_67585 = (({ double t148933 = (num(get(i_67568, NM(77), SITE(100510))) - 19.0); (t148933 + (j_67582 * 2.6)); }) + (w_67584 ? (2.6 * std::sin(u_67583)) : 0.0));
(void)({ const Value t148934 = K_67567; ({ const Value t148935[] = {Value(X_67585), Value(({ double t148936 = (num(get(i_67568, NM(108), SITE(100511))) - 1.2); (t148936 - (0.4 * Jmod(j_67582, 3.0))); })), ({ Obj* t148937 = object(6); copyInto(t148937, ({ const Value t148938 = K_67567; ({ const Value t148939[] = {Value(Jmod(num(({ Value t148940 = get(i_67568, NM(106), SITE(100512)); add(t148940, Value(j_67582)); })), 97.0))}; invoke(t148938, NM(353), SITE(100513), t148939, uint32_t(1)); }); })); t148937->put(NM(114), Value(((std::cos(u_67583) > 0.0) ? 1.0 : (-1.0)))); t148937->put(NM(111), (w_67584 ? Value(((2.6 * std::sin(u_67583)) / 0.23)) : ({ 0.0; undefined; }))); t148937->put(NM(135), Value(((Jmod(j_67582, 6.0) == 5.0) ? 0.66 : 1.0))); t148937->put(NM(143), Value(((Jmod(j_67582, 4.0) == 1.0) ? 2.0 : 0.0))); t148937->put(NM(144), TX(1977)); Value{t148937}; })}; invoke(t148934, NM(125), SITE(100514), t148935, uint32_t(3)); }); });
}
} }
return undefined;
}
// green 71613
Value w11024(const Call& c) { (void)c;     Value K_67787 = c[0]; 
return ({ const Value t149585 = ({ Value t149579; t149579 = ({ const Value t149580 = get(get(K_67787, NM(119), SITE(100931)), NM(78), SITE(100932)); const Value t149581 = get(t149580, NM(3019), SITE(100933)); if (t149581.none()) goto L149578; ({ const Value t149582[] = {Value(Jmod(num(({ Value t149584 = ({ const Value t149583 = get(get(K_67787, NM(119), SITE(100934)), NM(351), SITE(100935)); !t149583.none() ? t149583 : Value(0.0); }); add(t149584, Value((num(get(get(K_67787, NM(121), SITE(100936)), NM(122), SITE(100937))) / 24.0))); })), 365.0))}; call(t149581, t149580, t149582, uint32_t(1)); }); }); L149578: t149579; }); !t149585.none() ? t149585 : Value(0.5); });
}
// factory 74432
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68938 = c[0]; Value i_68939 = c[1]; Value T4_68940 = c[2]; 
const Value t152773 = T4_68940; needObject(t152773); Value r_68941 = get(t152773, NM(126), SITE(102896)); Value P14_68942 = ({ const Value t152774[] = {K_68938, get(T4_68940, NM(83), SITE(102897)), add(get(T4_68940, NM(8), SITE(102898)), Value(1.0)), get(T4_68940, NM(235), SITE(102899)), get(T4_68940, NM(48), SITE(102900))}; call(G.pen5_2241, undefined, t152774, uint32_t(5)); }); Value q2_68943 = ({ const Value t152775 = T4_68940; ({ const Value t152776[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t152775, NM(240), SITE(102901), t152776, uint32_t(1)); }); }); const Value t152777 = K_68938; needObject(t152777); Value c2_68944 = get(t152777, NM(128), SITE(102902)); Value L3_68945 = get(t152777, NM(171), SITE(102903));
(void)({ const double t152778 = 0.9; set(c2_68944, NM(162), Value(t152778), SITE(102904)); t152778; });
(void)({ const Value t152779 = P14_68942; ({ const Value t152780[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_68943}; invoke(t152779, NM(82), SITE(102905), t152780, uint32_t(5)); }); });
Value l_68946 = Value(array());
{ double e_68947 = 0.0;
for (; (e_68947 < 12.0); (e_68947 = (e_68947 + 1.0))) {
(void)({ const Value t152782 = l_68946; ({ const Value t152783[] = {listed({Value(((-48.0) + (e_68947 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_68947 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_68947 * 8.0))), Value(8.0)})}; invoke(t152782, NM(2), SITE(102906), t152783, uint32_t(3)); }); });
} }
(void)({ const Value t152784 = P14_68942; ({ const Value t152785[] = {({ Arr* t152786 = array(2); spread(t152786, l_68946); t152786->push(listed({Value(48.0), Value(8.0)})); Value{t152786}; }), ({ const Value t152787 = T4_68940; ({ const Value t152788[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t152787, NM(240), SITE(102907), t152788, uint32_t(1)); }); })}; invoke(t152784, NM(245), SITE(102908), t152785, uint32_t(2)); }); });
{ double e_68948 = 0.0;
for (; (e_68948 < 14.0); (e_68948 = (e_68948 + 1.0))) {
(void)({ const Value t152790 = P14_68942; ({ const Value t152791[] = {Value(((-45.0) + (e_68948 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t152792[] = {K_68938, ({ const Value t152793[] = {Value(e_68948)}; call(r_68941, undefined, t152793, uint32_t(1)); })}; call(G.pane3_2240, undefined, t152792, uint32_t(2)); }), Value(false)}; invoke(t152790, NM(82), SITE(102909), t152791, uint32_t(6)); }); });
} }
(void)({ const Value t152794 = P14_68942; ({ const Value t152795[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t152796 = T4_68940; ({ const Value t152797[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t152796, NM(240), SITE(102910), t152797, uint32_t(1)); }); })}; invoke(t152794, NM(82), SITE(102911), t152795, uint32_t(5)); }); });
(void)({ const Value t152798 = P14_68942; ({ const Value t152799[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t152800 = T4_68940; ({ const Value t152801[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t152800, NM(240), SITE(102912), t152801, uint32_t(1)); }); })}; invoke(t152798, NM(82), SITE(102913), t152799, uint32_t(5)); }); });
(void)({ const Value t152802 = P14_68942; ({ const Value t152803[] = {TX(8047), Value(7.0), Value(9.3), Value(2.6), ({ const Value t152804 = K_68938; ({ const Value t152805[] = {G.WHITE12_2231, Value((0.5 + (0.5 * num(get(L3_68945, NM(203), SITE(102914))))))}; invoke(t152804, NM(233), SITE(102915), t152805, uint32_t(2)); }); })}; invoke(t152802, NM(37), SITE(102916), t152803, uint32_t(5)); }); });
if (less(get(L3_68945, NM(203), SITE(102917)), Value(0.01), 1)) {
(void)({ const Value t152806[] = {K_68938, P14_68942, ({ const Value t152807 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t152808[] = {Value(function(w11246, "", 1, {}, 2))}; invoke(t152807, NM(16), SITE(102918), t152808, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t152806, uint32_t(6)); });
}
return undefined;
}
// monks 74684
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_69124 = c[0]; Value q2_69125 = c[1]; Value T4_69126 = c[2]; 
double n3_69127 = (4.0 + double(i32((num(({ const Value t153320 = T4_69126; ({ const Value t153321[] = {Value(1.0)}; invoke(t153320, NM(126), SITE(103265), t153321, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_69128 = (less(({ const Value t153322 = T4_69126; ({ const Value t153323[] = {Value(2.0)}; invoke(t153322, NM(126), SITE(103266), t153323, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69129 = (Jmod(({ double t153326 = (num(get(K_69124, NM(123), SITE(103267))) * 0.8); (t153326 + (num(({ const Value t153324 = T4_69126; ({ const Value t153325[] = {Value(3.0)}; invoke(t153324, NM(126), SITE(103268), t153325, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t153327 = K_69124; ({ const Value t153328[] = {get(q2_69125, NM(77), SITE(103269)), add(get(q2_69125, NM(108), SITE(103270)), Value(0.8)), ({ Obj* t153329 = object(3); copyInto(t153329, ({ const Value t153330 = K_69124; ({ const Value t153331[] = {get(q2_69125, NM(110), SITE(103271))}; invoke(t153330, NM(353), SITE(103272), t153331, uint32_t(1)); }); })); t153329->put(NM(113), TX(657)); t153329->put(NM(114), Value((-dir_69128))); Value{t153329}; })}; invoke(t153327, NM(125), SITE(103273), t153328, uint32_t(3)); }); });
{ double j_69130 = 0.0;
for (; (j_69130 < n3_69127); (j_69130 = (j_69130 + 1.0))) {
{
Value X_69131 = ({ Value t153333 = get(q2_69125, NM(77), SITE(103274)); add(t153333, Value((dir_69128 * (u_69129 - (j_69130 * 1.5))))); }); double k_69132 = ((j_69130 > (n3_69127 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t153334 = K_69124; ({ const Value t153335[] = {X_69131, get(q2_69125, NM(108), SITE(103275)), made(SHAPE(1774), {TX(8057), TX(8058), TX(8059), Value(((u_69129 * 4.0) + j_69130)), Value(dir_69128), Value(k_69132)})}; invoke(t153334, NM(125), SITE(103276), t153335, uint32_t(3)); }); });
const Value t153337 = listOf(({ const Value t153336[] = {K_69124, X_69131, get(q2_69125, NM(108), SITE(103277))}; call(G.foot4_2283, undefined, t153336, uint32_t(3)); })); Value x_69133 = element(t153337, 0.0); Value y_69134 = element(t153337, 1.0); Value m3_69135 = element(t153337, 2.0); Value P14_69136 = ({ const Value t153338[] = {K_69124, x_69133, y_69134, Value((num(m3_69135) * k_69132)), get(T4_69126, NM(239), SITE(103278)), Value(dir_69128)}; call(G.pen5_2241, undefined, t153338, uint32_t(6)); });
if (less(m3_69135, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153339 = P14_69136; ({ const Value t153340[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_69129 * 4.0) + j_69130)))))})}), ({ const Value t153341 = T4_69126; ({ const Value t153342[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t153341, NM(161), SITE(103279), t153342, uint32_t(1)); }); })}; invoke(t153339, NM(245), SITE(103280), t153340, uint32_t(2)); }); });
(void)({ const Value t153343 = P14_69136; ({ const Value t153344[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t153345 = K_69124; ({ const Value t153346[] = {G.BLACK11_2233, Value(0.25)}; invoke(t153345, NM(233), SITE(103281), t153346, uint32_t(2)); }); }), Value(0.8)}; invoke(t153343, NM(246), SITE(103282), t153344, uint32_t(3)); }); });
(void)({ const Value t153347 = P14_69136; ({ const Value t153348[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t153349 = T4_69126; ({ const Value t153350[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t153349, NM(161), SITE(103283), t153350, uint32_t(1)); }); }), Value(true)}; invoke(t153347, NM(231), SITE(103284), t153348, uint32_t(5)); }); });
}
} }
return undefined;
}
// posthall 76299
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69727 = c[0]; Value i_69728 = c[1]; Value T4_69729 = c[2]; 
Value P14_69730 = ({ const Value t155011[] = {K_69727, i_69728, T4_69729}; call(G.PT_2314, undefined, t155011, uint32_t(3)); }); const Value t155012 = T4_69729; needObject(t155012); Value r_69731 = get(t155012, NM(126), SITE(104385)); Value wall4_69732 = ({ const Value t155013 = T4_69729; ({ const Value t155014[] = {({ Value t155016 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t155016, double(i32((num(({ const Value t155015[] = {Value(1.0)}; call(r_69731, undefined, t155015, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155013, NM(240), SITE(104386), t155014, uint32_t(1)); }); }); Value pale2_69733 = ({ const Value t155017 = T4_69729; ({ const Value t155018[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t155017, NM(240), SITE(104387), t155018, uint32_t(1)); }); }); Value roof4_69734 = ({ const Value t155019 = T4_69729; ({ const Value t155020[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t155019, NM(240), SITE(104388), t155020, uint32_t(1)); }); }); Value sh3_69735 = ({ const Value t155021 = T4_69729; ({ const Value t155022[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t155021, NM(240), SITE(104389), t155022, uint32_t(1)); }); });
(void)({ const Value t155023 = P14_69730; ({ const Value t155024[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t155025 = T4_69729; ({ const Value t155026[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t155025, NM(240), SITE(104390), t155026, uint32_t(1)); }); })}; invoke(t155023, NM(82), SITE(104391), t155024, uint32_t(5)); }); });
(void)({ const Value t155027 = P14_69730; ({ const Value t155028[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_69732}; invoke(t155027, NM(82), SITE(104392), t155028, uint32_t(5)); }); });
(void)({ const Value t155029 = P14_69730; ({ const Value t155030[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_69732}; invoke(t155029, NM(82), SITE(104393), t155030, uint32_t(5)); }); });
(void)({ const Value t155031 = P14_69730; ({ const Value t155032[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_69734}; invoke(t155031, NM(245), SITE(104394), t155032, uint32_t(2)); }); });
(void)({ const Value t155033 = P14_69730; ({ const Value t155034[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_69734}; invoke(t155033, NM(245), SITE(104395), t155034, uint32_t(2)); }); });
(void)({ const Value t155035 = P14_69730; ({ const Value t155036[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_69732}; invoke(t155035, NM(481), SITE(104396), t155036, uint32_t(2)); }); });
(void)({ const Value t155037 = P14_69730; ({ const Value t155038[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_69733}; invoke(t155037, NM(82), SITE(104397), t155038, uint32_t(5)); }); });
(void)({ const Value t155039 = P14_69730; ({ const Value t155040[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_69733, Value(false)}; invoke(t155039, NM(82), SITE(104398), t155040, uint32_t(6)); }); });

for (Walk t155041(listed({Value((-1.0)), Value(1.0)})); t155041.next();) { Value d_69743 = t155041.now();
{ double e_69744 = 0.0;
for (; (e_69744 < 5.0); (e_69744 = (e_69744 + 1.0))) {
{
(void)({ double t155045 = (num(d_69743) * (8.0 + (e_69744 * 3.0))); f11350(t155045, 1.6, 0.85, 2.6, ({ const Value t155043[] = {Value(({ double t155044 = (10.0 + e_69744); (t155044 + (less(d_69743, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69731, undefined, t155043, uint32_t(1)); }), P14_69730, K_69727, sh3_69735, pale2_69733); });
(void)({ double t155048 = (num(d_69743) * (8.0 + (e_69744 * 3.0))); f11350(t155048, 5.5, 0.85, 2.7, ({ const Value t155046[] = {Value(({ double t155047 = (20.0 + e_69744); (t155047 + (less(d_69743, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69731, undefined, t155046, uint32_t(1)); }), P14_69730, K_69727, sh3_69735, pale2_69733); });
}
} }
}
(void)({ const Value t155049 = P14_69730; ({ const Value t155050[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t155051 = K_69727; ({ const Value t155052[] = {({ const Value t155053 = K_69727; ({ const Value t155054[] = {({ const Value t155055 = get(K_69727, NM(171), SITE(104399)); ({ const Value t155056[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t155055, NM(267), SITE(104400), t155056, uint32_t(1)); }); }), G.WARM13_2309, Value((0.7 * num(get(get(K_69727, NM(171), SITE(104401)), NM(203), SITE(104402)))))}; invoke(t155053, NM(234), SITE(104403), t155054, uint32_t(3)); }); })}; invoke(t155051, NM(233), SITE(104404), t155052, uint32_t(1)); }); })}; invoke(t155049, NM(481), SITE(104405), t155050, uint32_t(2)); }); });
(void)f11350((-3.8), 6.0, 0.8, 2.8, ({ const Value t155057[] = {Value(31.0)}; call(r_69731, undefined, t155057, uint32_t(1)); }), P14_69730, K_69727, sh3_69735, pale2_69733);
(void)f11350(3.8, 6.0, 0.8, 2.8, ({ const Value t155058[] = {Value(32.0)}; call(r_69731, undefined, t155058, uint32_t(1)); }), P14_69730, K_69727, sh3_69735, pale2_69733);
(void)({ const Value t155059 = P14_69730; ({ const Value t155060[] = {Value(0.0), Value(9.3), Value(1.25), pale2_69733}; invoke(t155059, NM(231), SITE(104406), t155060, uint32_t(4)); }); });
double h4_69737 = Jmod(num(get(get(K_69727, NM(121), SITE(104407)), NM(122), SITE(104408))), 12.0);
(void)({ const Value t155061 = P14_69730; ({ const Value t155062[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_69737 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_69737 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_69737, 1.0) * G.TAU40_2307)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_69737, 1.0) * G.TAU40_2307)) * 0.95)))})})}), get(T4_69729, NM(48), SITE(104409)), Value(1.1)}; invoke(t155061, NM(246), SITE(104410), t155062, uint32_t(3)); }); });
(void)({ const Value t155063[] = {K_69727, P14_69730, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t155064 = T4_69729; ({ const Value t155065[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155064, NM(240), SITE(104411), t155065, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155063, uint32_t(6)); });
(void)({ const Value t155066[] = {K_69727, P14_69730, Value(26.0), Value(11.0), Value(5.0), ({ const Value t155067 = T4_69729; ({ const Value t155068[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155067, NM(240), SITE(104412), t155068, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155066, uint32_t(6)); });
if (less(get(get(K_69727, NM(171), SITE(104413)), NM(203), SITE(104414)), Value(0.01), 1)) {
(void)({ const Value t155069[] = {K_69727, P14_69730, ({ const Value t155070 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t155071[] = {Value(function(w11351, "", 1, {}, 2))}; invoke(t155070, NM(16), SITE(104415), t155071, uint32_t(1)); }); }), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155069, uint32_t(6)); });
}
return undefined;
}
// ring6 76625
Value f11384(double k_70004, Value c2_69979, Value sd_69988, Value i_69977, double zn_69986, double zf_69985, Value K_69976, Value X_69984, Value H6_69987) { Globals& G = *now_; 
(void)({ const Value t155867 = c2_69979; invoke(t155867, NM(159), SITE(104883), nullptr, uint32_t(0)); });
{ double e_70005 = 0.0;
for (; (e_70005 <= 48.0); (e_70005 = (e_70005 + 1.0))) {
{
double g2_70006 = ({ double t155869 = (e_70005 / 48.0); (t155869 * G.TAU40_2307); }); double q2_70007 = (k_70004 * (1.0 + (0.1 * num(({ const Value t155870[] = {sd_69988, Value(double(i32(num(get(i_69977, NM(77), SITE(104884)))) | i32(0.0))), Value((((std::cos(g2_70006) * 1.7) + 9.0) + std::sin(g2_70006)))}; call(G.noise_227, undefined, t155870, uint32_t(3)); }))))); const Value t155873 = listOf(f11383(((std::cos(g2_70006) * 58.0) * q2_70007), ({ const Value t155871[] = {Value(zn_69986), Value(zf_69985), ({ const Value t155872[] = {Value((0.5 + ((0.5 * std::sin(g2_70006)) * q2_70007))), Value((-0.04)), Value(1.06)}; call(G.clamp4_222, undefined, t155872, uint32_t(3)); })}; call(G.mix3_223, undefined, t155871, uint32_t(3)); }), K_69976, X_69984, H6_69987)); Value x_70008 = element(t155873, 0.0); Value y_70009 = element(t155873, 1.0);
(void)({ const Value t155874 = c2_69979; const Value t155875 = element(t155874, (truthy(e_70005) ? TX(102) : TX(103))); ({ const Value t155876[] = {x_70008, y_70009}; call(t155875, t155874, t155876, uint32_t(2)); }); });
}
} }
(void)({ const Value t155877 = c2_69979; invoke(t155877, NM(164), SITE(104885), nullptr, uint32_t(0)); });
return undefined;
}
// function 77866
Value w11465(const Call& c) { (void)c;     Value __70614 = c[0]; Value e_70615 = c[1]; 
return listed({Value(((-140.0) + (num(e_70615) * 28.0))), Value(16.4)});
}
// rgb6 78647
Value w11547(const Call& c) { (void)c;     Value a2_71196 = c[0]; Value b_71197 = c[1]; Value t_71198 = c[2]; 
return ({ const Value t159255 = a2_71196; ({ const Value t159256[] = {Value(function(w11548, "", 2, {b_71197, t_71198}, 2))}; invoke(t159255, NM(16), SITE(106936), t159256, uint32_t(1)); }); });
}
// species 78883
Value w11579(const Call& c) { (void)c;     Value r_71321 = c[0]; 
return (less(r_71321, Value(0.22), 0) ? listed({TX(1972), Value(5.0), Value(11.0)}) : (less(r_71321, Value(0.4), 0) ? listed({TX(2037), Value(2.0), Value(4.6)}) : (less(r_71321, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.7), Value(1.6)}))));
}
// dry 79487
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value d_71340 = c[0]; 
return Value(((0.24 * num(({ const Value t159389[] = {d_71340}; call(G.green2_2384, undefined, t159389, uint32_t(1)); }))) - 0.14));
}
// function 80104
Value w11638(const Call& c) { (void)c;   const Value P14_71429 = c.fn->held_()[0]; const Value mat5_71430 = c.fn->held_()[1]; const Value S37_71428 = c.fn->held_()[2];   
{ double e_71433 = 0.0;
for (; (e_71433 < 8.0); (e_71433 = (e_71433 + 1.0))) {
(void)({ const Value t159669 = P14_71429; ({ const Value t159670[] = {Value(((-0.62) + (Jmod(e_71433, 4.0) * 0.4))), Value((1.24 + (double(i32(e_71433) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t159671[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_71430, undefined, t159671, uint32_t(1)); }), Value(false)}; invoke(t159669, NM(231), SITE(107123), t159670, uint32_t(5)); }); });
} }
(void)({ const Value t159672 = S37_71428; ({ const Value t159673[] = {Value((-1.3)), made(SHAPE(1761), {Value((-0.1)), Value(1.0), TX(625)})}; invoke(t159672, NM(125), SITE(107124), t159673, uint32_t(2)); }); });
return undefined;
}
// each2 80193
Value w11656(const Call& c) { (void)c;     Value K_71481 = c[0]; Value z_71482 = c[1]; Value G16_71483 = c[2]; Value f3_71484 = c[3]; 
double m3_71485 = ({ Value t159818 = get(K_71481, NM(181), SITE(107220)); (num(t159818) / num(add(z_71482, get(K_71481, NM(285), SITE(107221))))); }); Value x02_71486 = ({ const Value t159819 = K_71481; ({ const Value t159820[] = {get(K_71481, NM(77), SITE(107222)), z_71482}; invoke(t159819, NM(296), SITE(107223), t159820, uint32_t(2)); }); }); double a2_71487 = (std::floor((({ Value t159821 = get(K_71481, NM(77), SITE(107224)); (num(t159821) - (((num(x02_71486) - num(get(get(K_71481, NM(82), SITE(107225)), NM(7), SITE(107226)))) + 60.0) / m3_71485)); }) / num(G16_71483))) - 1.0); double b_71488 = std::ceil((num(({ Value t159822 = get(K_71481, NM(77), SITE(107227)); add(t159822, Value((((num(get(K_71481, NM(300), SITE(107228))) - num(x02_71486)) + 60.0) / m3_71485))); })) / num(G16_71483)));
(void)({ const double t159823 = 0.9; set(get(K_71481, NM(128), SITE(107229)), NM(162), Value(t159823), SITE(107230)); t159823; });
{ double i_71489 = a2_71487;
for (; (i_71489 <= b_71488); (i_71489 = (i_71489 + 1.0))) {
(void)({ const Value t159825[] = {Value(i_71489), Value((i_71489 * num(G16_71483))), Value(m3_71485)}; call(f3_71484, undefined, t159825, uint32_t(3)); });
} }
return undefined;
}
// ridge5 80455
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71635 = c[0]; Value k_71636 = c[1]; Value X_71637 = c[2]; Value a2_71638 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t160207[] = {sd_71635, k_71636, Value((num(X_71637) / num(a2_71638)))}; call(G.noise_227, undefined, t160207, uint32_t(3)); })), 0.16)));
}
// watertank 82480
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value K_72347 = c[0]; Value i_72348 = c[1]; Value T4_72349 = c[2]; 
Value P14_72350 = ({ const Value t162107[] = {K_72347, i_72348, T4_72349}; call(G.begin_2479, undefined, t162107, uint32_t(3)); }); Value q2_72351 = ({ const Value t162108 = T4_72349; ({ const Value t162109[] = {(truthy(double(i32(num(get(i_72348, NM(106), SITE(108502)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t162108, NM(240), SITE(108503), t162109, uint32_t(1)); }); }); const Value t162110 = K_72347; needObject(t162110); Value c2_72352 = get(t162110, NM(128), SITE(108504));
(void)({ const Value t162111 = P14_72350; ({ const Value t162112[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t162113 = T4_72349; ({ const Value t162114[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162113, NM(240), SITE(108505), t162114, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_72350, NM(235), SITE(108506))))))}; invoke(t162111, NM(246), SITE(108507), t162112, uint32_t(3)); }); });
(void)({ const Value t162115 = P14_72350; ({ const Value t162116[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_72351}; invoke(t162115, NM(481), SITE(108508), t162116, uint32_t(2)); }); });
(void)({ const Value t162117 = P14_72350; ({ const Value t162118[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_72350, NM(239), SITE(108509)), Value(1.1)}; invoke(t162117, NM(246), SITE(108510), t162118, uint32_t(3)); }); });
(void)({ const Value t162119 = P14_72350; ({ const Value t162120[] = {({ const Value t162123 = ({ const Value t162122 = get(i_72348, NM(64), SITE(108511)); truthy(t162122) ? t162122 : ({ Value t162121 = listed({TX(8254), TX(8255), TX(8256)}); element(t162121, Jmod(num(get(i_72348, NM(106), SITE(108512))), 3.0)); }); }); invoke(t162123, NM(1564), SITE(108513), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t162124 = K_72347; ({ const Value t162125[] = {({ const Value t162126 = K_72347; ({ const Value t162127[] = {({ const Value t162128 = get(K_72347, NM(171), SITE(108514)); ({ const Value t162129[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t162128, NM(267), SITE(108515), t162129, uint32_t(1)); }); }), get(get(K_72347, NM(171), SITE(108516)), NM(78), SITE(108517)), Value(0.1)}; invoke(t162126, NM(234), SITE(108518), t162127, uint32_t(3)); }); })}; invoke(t162124, NM(233), SITE(108519), t162125, uint32_t(1)); }); })}; invoke(t162119, NM(37), SITE(108520), t162120, uint32_t(5)); }); });
if ((Jmod(num(get(i_72348, NM(106), SITE(108521))), 5.0) < 2.0)) {
{
(void)({ const Value t162130 = P14_72350; ({ const Value t162131[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t162132 = T4_72349; ({ const Value t162133[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t162132, NM(240), SITE(108522), t162133, uint32_t(1)); }); })}; invoke(t162130, NM(231), SITE(108523), t162131, uint32_t(4)); }); });
}
}
(void)({ const Value t162134[] = {K_72347, P14_72350, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72347, NM(123), SITE(108524))) * 1.9)))))}; call(G.lampRow_2292, undefined, t162134, uint32_t(5)); });
(void)({ c2_72352; undefined; });
return undefined;
}
// vulturemeal 83171
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value K_72870 = c[0]; Value q2_72871 = c[1]; Value T4_72872 = c[2]; 
{ double j_72873 = 0.0;
for (; (j_72873 < 4.0); (j_72873 = (j_72873 + 1.0))) {
{
Value P14_72874 = ({ const Value t163617[] = {K_72870, ({ Value t163619 = get(T4_72872, NM(7), SITE(109474)); add(t163619, Value(({ double t163618 = ((j_72873 - 1.5) * 0.8); (t163618 * num(get(T4_72872, NM(235), SITE(109475)))); }))); }), get(T4_72872, NM(8), SITE(109476)), get(T4_72872, NM(235), SITE(109477)), get(T4_72872, NM(239), SITE(109478)), Value((truthy(double(i32(j_72873) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t163617, uint32_t(6)); }); double peck_72875 = (Jmax(0.0, std::sin(({ double t163620 = (num(get(K_72870, NM(123), SITE(109479))) * 2.0); (t163620 + (j_72873 * 2.0)); }))) * 0.2);
(void)({ const Value t163621 = P14_72874; ({ const Value t163622[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_72875))})})}), ({ const Value t163623 = T4_72872; ({ const Value t163624[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t163623, NM(161), SITE(109480), t163624, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_72872, NM(235), SITE(109481))))))}; invoke(t163621, NM(246), SITE(109482), t163622, uint32_t(3)); }); });
(void)({ const Value t163625 = P14_72874; ({ const Value t163626[] = {Value(0.38), Value((0.52 - peck_72875)), Value(0.06), ({ const Value t163627 = T4_72872; ({ const Value t163628[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t163627, NM(161), SITE(109483), t163628, uint32_t(1)); }); }), Value(false)}; invoke(t163625, NM(231), SITE(109484), t163626, uint32_t(5)); }); });
(void)({ const Value t163629 = P14_72874; ({ const Value t163630[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_72875))}), listed({Value(0.52), Value((0.45 - peck_72875))})})}), ({ const Value t163631 = T4_72872; ({ const Value t163632[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t163631, NM(161), SITE(109485), t163632, uint32_t(1)); }); }), Value(1.1)}; invoke(t163629, NM(246), SITE(109486), t163630, uint32_t(3)); }); });
(void)({ const Value t163633 = P14_72874; ({ const Value t163634[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t163635 = T4_72872; ({ const Value t163636[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t163635, NM(161), SITE(109487), t163636, uint32_t(1)); }); })}; invoke(t163633, NM(481), SITE(109488), t163634, uint32_t(2)); }); });
(void)({ const Value t163637 = P14_72874; ({ const Value t163638[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_72872, NM(239), SITE(109489))}; invoke(t163637, NM(246), SITE(109490), t163638, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 84500
Value w11970(const Call& c) { (void)c;   const double W8_73317 = num(c.fn->held_()[0]);  Value __73322 = c[0]; Value e_73323 = c[1]; 
double x_73324 = (((-W8_73317) + 8.0) + ((num(e_73323) * ((W8_73317 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_73324), Value(2.0)}), listed({Value((x_73324 * 1.02)), Value((26.0 - (Jpow((x_73324 / W8_73317), 2.0) * 7.0)))})});
}
// function 84640
Value w11986(const Call& c) { (void)c;     Value __73415 = c[0]; Value e_73416 = c[1]; 
return listed({listed({Value((19.0 - (num(e_73416) * 0.09))), Value((0.5 + (num(e_73416) * 0.5)))}), listed({Value((19.7 - (num(e_73416) * 0.09))), Value((0.5 + (num(e_73416) * 0.5)))})});
}
// canoes 85545
Value w12074(const Call& c) { Globals& G = *now_; (void)c;     Value K_74050 = c[0]; Value q2_74051 = c[1]; Value T4_74052 = c[2]; 
Value f3_74053 = get(T4_74052, NM(161), SITE(111497)); const Value t167259 = listOf(({ const Value t167258[] = {K_74050, T4_74052, Value(1.1), Value(34.0)}; call(G.pace3_2586, undefined, t167258, uint32_t(4)); })); Value u_74054 = element(t167259, 0.0); Value a2_74055 = element(t167259, 1.0); double dir_74056 = (less(({ const Value t167260 = T4_74052; ({ const Value t167261[] = {Value(1.0)}; invoke(t167260, NM(126), SITE(111498), t167261, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t167262[] = {K_74050, a2_74055, Value(function(w12075, "", 0, {q2_74051, Value(dir_74056), u_74054, K_74050, T4_74052, f3_74053}, 2))}; call(G.faded2_2587, undefined, t167262, uint32_t(3)); });
return undefined;
}
// beach3 86222
Value w12149(const Call& c) { Globals& G = *now_; (void)c;     Value X_74425 = c[0]; Value z_74426 = c[1]; Value base10_74427 = c[2]; Value k_74428 = c[3]; Value sd_74429 = c[4]; 
Value shore5_74430 = add(({ const Value t168252[] = {sd_74429, X_74425}; call(G.SHORE_2246, undefined, t168252, uint32_t(2)); }), Value(6.0)); Value n3_74431 = ({ const Value t168253[] = {sd_74429, k_74428, X_74425, Value(((num(z_74426) * 0.42) + 230.0)), Value(((num(z_74426) * 0.15) + 70.0)), Value(((num(z_74426) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168253, uint32_t(6)); });
if (less(z_74426, shore5_74430, 0)) {
return ({ Value t168258 = ({ const Value t168254[] = {Value((num(base10_74427) - 0.6)), ({ const Value t168255[] = {Value(Jmax(2.3, (num(base10_74427) - 3.2))), Value(0.9), ({ const Value t168256[] = {z_74426, Value(58.0), shore5_74430}; call(G.ease_225, undefined, t168256, uint32_t(3)); })}; call(G.mix3_223, undefined, t168255, uint32_t(3)); }), ({ const Value t168257[] = {z_74426, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t168257, uint32_t(3)); })}; call(G.mix3_223, undefined, t168254, uint32_t(3)); }); add(t168258, Value((0.25 * num(n3_74431)))); });
}
return Value(((less(z_74426, Value(1500.0), 1) && less(({ const Value t168259[] = {sd_74429, k_74428, X_74425, z_74426, Value(0.3)}; call(G.key_2624, undefined, t168259, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_74426))) : (-8.0)));
}
// snow 86266
Value w12156(const Call& c) { (void)c;      
return Value(9000.0);
}
// tower 88427
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75240 = c[0]; 
for (Walk t169742(listed({Value((-0.7)), Value(0.7)})); t169742.next();) { Value x_75241 = t169742.now();
(void)({ const Value t169743 = B12_75240; ({ const Value t169744[] = {listed({listed({x_75241, Value(0.0)}), listed({Value((num(x_75241) * 0.8)), Value(7.4)})}), G.WHITE17_2703, Value(0.14)}; invoke(t169743, NM(48), SITE(112844), t169744, uint32_t(3)); }); });
}
{ double y_75242 = 0.4;
for (; (y_75242 < 7.2); (void)(y_75242 = (y_75242 + 0.4))) {
(void)({ const Value t169746 = B12_75240; ({ const Value t169747[] = {listed({listed({Value((-0.7)), Value(y_75242)}), listed({Value(0.7), Value(y_75242)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t169746, NM(48), SITE(112845), t169747, uint32_t(3)); }); });
} }
(void)({ const Value t169748 = B12_75240; ({ const Value t169749[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t169748, NM(82), SITE(112846), t169749, uint32_t(5)); }); });
(void)({ const Value t169750 = B12_75240; ({ const Value t169751[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169750, NM(48), SITE(112847), t169751, uint32_t(3)); }); });
(void)({ const Value t169752 = B12_75240; ({ const Value t169753[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169752, NM(48), SITE(112848), t169753, uint32_t(3)); }); });
return undefined;
}
// function 88911
Value w12408(const Call& c) { (void)c;   const Value h4_75465 = c.fn->held_()[0]; const Value w_75464 = c.fn->held_()[1];   

return made(SHAPE(1866), {h4_75465, add(TX(522), get(h4_75465, NM(106), SITE(113220))), get(h4_75465, NM(106), SITE(113221)), get(h4_75465, NM(56), SITE(113222)), Value(true), f12409(0.0, h4_75465), f12409(1.0, h4_75465), Value(function(w12411, "ground", 1, {w_75464, h4_75465}, 2)), Value(function(w12412, "roof", 2, {h4_75465, w_75464}, 2)), Value(function(w12413, "top", 1, {h4_75465}, 2)), Value(function(w12414, "may", 2, {h4_75465, w_75464}, 2))});
}
// pumps 91132
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75705 = c[0]; Value w_75706 = c[1]; Value h4_75707 = c[2]; Value sd_75708 = c[3]; 
(void)({ const Value t170697[] = {B12_75705, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170697, uint32_t(3)); });
(void)({ const Value t170698 = B12_75705; ({ const Value t170699[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t170700 = B12_75705; ({ const Value t170701[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t170700, NM(101), SITE(113515), t170701, uint32_t(3)); }); }), Value(0.7)}; invoke(t170698, NM(82), SITE(113516), t170699, uint32_t(6)); }); });
for (Walk t170702(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t170702.next();) { Value x_75709 = t170702.now();
{
(void)({ const Value t170703 = B12_75705; ({ const Value t170704[] = {listed({listed({Value((num(x_75709) - 1.2)), Value(1.5)}), listed({Value((num(x_75709) - 1.2)), Value(2.6)}), listed({Value((num(x_75709) - 1.2)), Value(3.4), x_75709, Value(3.4)}), listed({add(x_75709, Value(1.2)), Value(3.4), add(x_75709, Value(1.2)), Value(2.6)}), listed({add(x_75709, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t170703, NM(245), SITE(113517), t170704, uint32_t(3)); }); });
(void)({ const Value t170705 = B12_75705; ({ const Value t170706[] = {x_75709, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t170705, NM(231), SITE(113518), t170706, uint32_t(5)); }); });
(void)({ const Value t170707 = B12_75705; ({ const Value t170708[] = {x_75709, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t170707, NM(231), SITE(113519), t170708, uint32_t(4)); }); });
(void)({ const Value t170709 = B12_75705; ({ const Value t170710[] = {listed({listed({x_75709, Value(3.4)}), listed({x_75709, Value(4.3)}), listed({add(x_75709, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t170709, NM(48), SITE(113520), t170710, uint32_t(3)); }); });
}
}
for (Walk t170711(listed({Value((-1.7)), Value(1.7)})); t170711.next();) { Value x_75710 = t170711.now();
(void)({ const Value t170712 = B12_75705; ({ const Value t170713[] = {listed({listed({x_75710, Value(1.5)}), listed({x_75710, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t170712, NM(48), SITE(113521), t170713, uint32_t(3)); }); });
}
(void)({ const Value t170714 = B12_75705; ({ const Value t170715[] = {TX(8517), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170714, NM(37), SITE(113522), t170715, uint32_t(5)); }); });
(void)({ const Value t170716[] = {B12_75705, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2825, undefined, t170716, uint32_t(4)); });
(void)({ const Value t170717[] = {B12_75705, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170717, uint32_t(2)); });
(void)({ sd_75708; undefined; });
return undefined;
}
// panelAt 91251
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value q2_75752 = c[0]; Value i_75753 = c[1]; Value j_75754 = c[2]; 
Value u_75755 = ({ const Value t170877[] = {q2_75752, i_75753}; call(G.role_2818, undefined, t170877, uint32_t(2)); }); Value l_75756 = element(G.ORDER_2828, u_75755); double n3_75757 = Jround(({ double t170880 = ({ Value t170879 = ({ Value t170878 = get(q2_75752, NM(1585), SITE(113587)); element(t170878, add(i_75753, Value(1.0))); }); (num(t170879) - num(element(get(q2_75752, NM(1585), SITE(113588)), i_75753))); }); (t170880 / G.P12_2814); })); bool back5_75758 = less(get(q2_75752, NM(84), SITE(113589)), Value(0.0), 0);
Value k_75759 = element(l_75756, ({ Value t170881 = (back5_75758 ? Value(((n3_75757 - 1.0) - num(j_75754))) : j_75754); Jmod(num(t170881), num(lengthOf(l_75756, SITE(113590)))); }));
if ((equal(k_75759, TX(166)) && !equal(get(q2_75752, NM(56), SITE(113591)), TX(1410)))) {
(void)(k_75759 = (truthy(Jmod(num(j_75754), 2.0)) ? TX(2186) : TX(2188)));
}
return k_75759;
}
// function 92310
Value w12567(const Call& c) { (void)c;   const double v_76122 = num(c.fn->held_()[0]);  Value q2_76123 = c[0]; 
return Value((num(q2_76123) * v_76122));
}
// shuttlepad 93156
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_76410 = c[0]; Value i_76411 = c[1]; Value T4_76412 = c[2]; 
Value P14_76413 = ({ const Value t172691[] = {K_76410, i_76411, T4_76412}; call(G.begin2_2900, undefined, t172691, uint32_t(3)); }); Value mat5_76414 = ({ const Value t172692[] = {K_76410, T4_76412}; call(G.matOf_2917, undefined, t172692, uint32_t(2)); }); const Value t172693 = K_76410; needObject(t172693); Value L3_76415 = get(t172693, NM(171), SITE(114667)); Value c2_76416 = get(t172693, NM(128), SITE(114668)); Value time_76417 = get(t172693, NM(123), SITE(114669)); double C5_76418 = 74.0; double u_76419 = Jmod(num(add(time_76417, Value(Jmod(num(get(i_76411, NM(106), SITE(114670))), C5_76418)))), C5_76418); double y_76420 = (truthy(get(K_76410, NM(523), SITE(114671))) ? 0.0 : ((u_76419 < 14.0) ? (300.0 * Jpow((1.0 - (u_76419 / 14.0)), 2.0)) : ((u_76419 < 52.0) ? 0.0 : ((1.6 * Jpow((u_76419 - 52.0), 2.0)) * 0.6)))); double burn2_76421 = (truthy(get(K_76410, NM(523), SITE(114672))) ? 0.0 : ((u_76419 < 14.0) ? 1.0 : ((u_76419 > 51.0) ? 1.0 : 0.0))); double a2_76422 = ((y_76420 > 0.0) ? (1.0 - num(({ const Value t172694[] = {Value(y_76420), Value(200.0), Value(330.0)}; call(G.ease_225, undefined, t172694, uint32_t(3)); }))) : 1.0);
(void)({ const Value t172695 = P14_76413; ({ const Value t172696[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t172697[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_76414, undefined, t172697, uint32_t(1)); })}; invoke(t172695, NM(82), SITE(114673), t172696, uint32_t(5)); }); });
{ double e_76423 = (-22.0);
for (; (e_76423 <= 22.0); (void)(e_76423 = (e_76423 + 11.0))) {
(void)({ const Value t172699[] = {K_76410, P14_76413, Value(e_76423), Value(2.6), G.AMBER3_2894, Value(((Jmod(({ double t172700 = (num(time_76417) * 1.4); (t172700 + (e_76423 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2919, undefined, t172699, uint32_t(6)); });
} }
(void)({ const Value t172701 = P14_76413; ({ const Value t172702[] = {f3355(P14_76413, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t172701, NM(246), SITE(114674), t172702, uint32_t(3)); }); });
(void)({ const Value t172703[] = {K_76410, P14_76413, Value(34.0), Value(35.0)}; call(G.blinker_2918, undefined, t172703, uint32_t(4)); });
(void)({ const Value t172704 = P14_76413; ({ const Value t172705[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t172706[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76414, undefined, t172706, uint32_t(1)); })}; invoke(t172704, NM(82), SITE(114675), t172705, uint32_t(5)); }); });
{ double e_76424 = 0.0;
for (; (e_76424 < 4.0); (e_76424 = (e_76424 + 1.0))) {
{
(void)({ const Value t172710 = ({ const Value t172708[] = {K_76410, ({ const Value t172709[] = {get(i_76411, NM(106), SITE(114676)), Value(e_76424)}; call(G.hash_226, undefined, t172709, uint32_t(2)); })}; call(G.pane3_2240, undefined, t172708, uint32_t(2)); }); set(c2_76416, NM(25), t172710, SITE(114677)); t172710; });
(void)({ const Value t172711 = c2_76416; ({ const Value t172712[] = {({ const Value t172713 = P14_76413; ({ const Value t172714[] = {Value(((-49.0) + (e_76424 * 4.4)))}; invoke(t172713, NM(83), SITE(114678), t172714, uint32_t(1)); }); }), ({ const Value t172715 = P14_76413; ({ const Value t172716[] = {Value(5.0)}; invoke(t172715, NM(241), SITE(114679), t172716, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76413, NM(235), SITE(114680))))), Value((2.0 * num(get(P14_76413, NM(235), SITE(114681)))))}; invoke(t172711, NM(44), SITE(114682), t172712, uint32_t(4)); }); });
}
} }
if ((a2_76422 > 0.01)) {
{
Value o_76425 = get(c2_76416, NM(45), SITE(114683));
(void)({ const double t172717 = (num(o_76425) * a2_76422); set(c2_76416, NM(45), Value(t172717), SITE(114684)); t172717; });
(void)({ const Value t172718 = c2_76416; invoke(t172718, NM(31), SITE(114685), nullptr, uint32_t(0)); });
(void)({ const Value t172719 = c2_76416; ({ const Value t172720[] = {Value(0.0), Value(((-y_76420) * num(get(P14_76413, NM(235), SITE(114686)))))}; invoke(t172719, NM(180), SITE(114687), t172720, uint32_t(2)); }); });
if (truthy(burn2_76421)) {
{
double f3_76426 = (10.0 + (3.0 * std::sin((num(time_76417) * 37.0))));
Value g_76427 = ({ const Value t172721 = c2_76416; ({ const Value t172722[] = {Value(0.0), ({ const Value t172723 = P14_76413; ({ const Value t172724[] = {Value(3.0)}; invoke(t172723, NM(241), SITE(114688), t172724, uint32_t(1)); }); }), Value(0.0), ({ const Value t172725 = P14_76413; ({ const Value t172726[] = {Value((3.0 - f3_76426))}; invoke(t172725, NM(241), SITE(114689), t172726, uint32_t(1)); }); })}; invoke(t172721, NM(265), SITE(114690), t172722, uint32_t(4)); }); });
(void)({ const Value t172727 = g_76427; ({ const Value t172728[] = {Value(0.0), ({ const Value t172729 = K_76410; ({ const Value t172730[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t172729, NM(233), SITE(114691), t172730, uint32_t(2)); }); })}; invoke(t172727, NM(43), SITE(114692), t172728, uint32_t(2)); }); });
(void)({ const Value t172731 = g_76427; ({ const Value t172732[] = {Value(1.0), ({ const Value t172733 = K_76410; ({ const Value t172734[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t172733, NM(233), SITE(114693), t172734, uint32_t(2)); }); })}; invoke(t172731, NM(43), SITE(114694), t172732, uint32_t(2)); }); });
(void)({ const Value t172735 = g_76427; set(c2_76416, NM(25), t172735, SITE(114695)); t172735; });
(void)({ const Value t172736 = c2_76416; invoke(t172736, NM(159), SITE(114696), nullptr, uint32_t(0)); });
(void)({ const Value t172737 = c2_76416; ({ const Value t172738[] = {({ const Value t172739 = P14_76413; ({ const Value t172740[] = {Value((-2.0))}; invoke(t172739, NM(83), SITE(114697), t172740, uint32_t(1)); }); }), ({ const Value t172741 = P14_76413; ({ const Value t172742[] = {Value(4.0)}; invoke(t172741, NM(241), SITE(114698), t172742, uint32_t(1)); }); })}; invoke(t172737, NM(166), SITE(114699), t172738, uint32_t(2)); }); });
(void)({ const Value t172743 = c2_76416; ({ const Value t172744[] = {({ const Value t172745 = P14_76413; ({ const Value t172746[] = {Value(2.0)}; invoke(t172745, NM(83), SITE(114700), t172746, uint32_t(1)); }); }), ({ const Value t172747 = P14_76413; ({ const Value t172748[] = {Value(4.0)}; invoke(t172747, NM(241), SITE(114701), t172748, uint32_t(1)); }); })}; invoke(t172743, NM(165), SITE(114702), t172744, uint32_t(2)); }); });
(void)({ const Value t172749 = c2_76416; ({ const Value t172750[] = {({ const Value t172751 = P14_76413; ({ const Value t172752[] = {Value(0.5)}; invoke(t172751, NM(83), SITE(114703), t172752, uint32_t(1)); }); }), ({ const Value t172753 = P14_76413; ({ const Value t172754[] = {Value((3.0 - f3_76426))}; invoke(t172753, NM(241), SITE(114704), t172754, uint32_t(1)); }); })}; invoke(t172749, NM(165), SITE(114705), t172750, uint32_t(2)); }); });
(void)({ const Value t172755 = c2_76416; ({ const Value t172756[] = {({ const Value t172757 = P14_76413; ({ const Value t172758[] = {Value((-0.5))}; invoke(t172757, NM(83), SITE(114706), t172758, uint32_t(1)); }); }), ({ const Value t172759 = P14_76413; ({ const Value t172760[] = {Value((3.0 - f3_76426))}; invoke(t172759, NM(241), SITE(114707), t172760, uint32_t(1)); }); })}; invoke(t172755, NM(165), SITE(114708), t172756, uint32_t(2)); }); });
(void)({ const Value t172761 = c2_76416; invoke(t172761, NM(161), SITE(114709), nullptr, uint32_t(0)); });
(void)({ const Value t172762[] = {K_76410, ({ const Value t172763 = P14_76413; ({ const Value t172764[] = {Value(0.0)}; invoke(t172763, NM(83), SITE(114710), t172764, uint32_t(1)); }); }), ({ const Value t172765 = P14_76413; ({ const Value t172766[] = {Value(2.0)}; invoke(t172765, NM(241), SITE(114711), t172766, uint32_t(1)); }); }), Value((15.0 * num(get(P14_76413, NM(235), SITE(114712))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2242, undefined, t172762, uint32_t(6)); });
}
}
(void)({ const Value t172767 = P14_76413; ({ const Value t172768[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t172767, NM(246), SITE(114713), t172768, uint32_t(3)); }); });
(void)({ const Value t172769 = P14_76413; ({ const Value t172770[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t172771[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76414, undefined, t172771, uint32_t(1)); })}; invoke(t172769, NM(481), SITE(114714), t172770, uint32_t(2)); }); });
(void)({ const Value t172772 = P14_76413; ({ const Value t172773[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t172774[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76414, undefined, t172774, uint32_t(1)); }), Value(false)}; invoke(t172772, NM(82), SITE(114715), t172773, uint32_t(6)); }); });
for (Walk t172775(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t172775.next();) { Value x_76428 = t172775.now();
(void)({ const Value t172776 = P14_76413; ({ const Value t172777[] = {x_76428, Value(13.4), Value(0.8), ({ const Value t172778 = K_76410; ({ const Value t172779[] = {({ const Value t172780 = K_76410; ({ const Value t172781[] = {({ const Value t172782 = mat5_76414; ({ const Value t172783[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t172782, NM(1631), SITE(114716), t172783, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(L3_76415, NM(203), SITE(114717)))))}; invoke(t172780, NM(234), SITE(114718), t172781, uint32_t(3)); }); })}; invoke(t172778, NM(233), SITE(114719), t172779, uint32_t(1)); }); }), Value(true)}; invoke(t172776, NM(231), SITE(114720), t172777, uint32_t(5)); }); });
}
(void)({ const Value t172784 = c2_76416; invoke(t172784, NM(38), SITE(114721), nullptr, uint32_t(0)); });
(void)({ const Value t172785 = o_76425; set(c2_76416, NM(45), t172785, SITE(114722)); t172785; });
}
}
return undefined;
}
// shade7 94086
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value K_76906 = c[0]; Value t173800 = c[1]; if (t173800.undef()) t173800 = Value(0.3); Value a2_76907 = t173800; 
return ({ const Value t173801 = K_76906; ({ const Value t173802[] = {G.BLACK20_2948, a2_76907}; invoke(t173801, NM(233), SITE(115311), t173802, uint32_t(2)); }); });
}
// function 97925
Value w12931(const Call& c) { Globals& G = *now_; (void)c;   const Value x_78291 = c.fn->held_()[0]; const double w_78290 = num(c.fn->held_()[1]); const Value seed2_78286 = c.fn->held_()[2]; Box* e_78289 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_78285 = c.fn->held_()[4]; const double h4_78292 = num(c.fn->held_()[5]);  const Value t177018 = listOf(c[0]); Value p_78293 = element(t177018, 0.0); Value q2_78294 = element(t177018, 1.0); Value j_78295 = c[1]; 
return listed({add(x_78291, Value(({ double t177020 = (num(p_78293) * w_78290); (t177020 * (0.9 + (0.2 * num(({ const Value t177019[] = {seed2_78286, e_78289->v, j_78295}; call(G.hash_226, undefined, t177019, uint32_t(3)); }))))); }))), add(y_78285, Value((num(q2_78294) * h4_78292)))});
}
// rgbOf 98140
Value f12945(Value q2_78379) { 
return ({ const Value t177177 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177178[] = {Value(function(w12946, "", 1, {q2_78379}, 2))}; invoke(t177177, NM(16), SITE(116988), t177178, uint32_t(1)); }); });
}
// fireflies 98515
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value K_78644 = c[0]; Value q2_78645 = c[1]; Value T4_78646 = c[2]; 
const Value t177953 = K_78644; needObject(t177953); Value c2_78647 = get(t177953, NM(128), SITE(117413)); Value L3_78648 = get(t177953, NM(171), SITE(117414)); Value time_78649 = get(t177953, NM(123), SITE(117415));
if (less(get(get(K_78644, NM(120), SITE(117416)), NM(103), SITE(117417)), Value(0.3), 1)) {
return undefined;
}
{ double j_78650 = 0.0;
for (; (j_78650 < 22.0); (j_78650 = (j_78650 + 1.0))) {
{
double p_78651 = Jpow(Jmax(0.0, std::sin(({ double t177956 = (num(time_78649) * (1.5 + (0.2 * Jmod(j_78650, 3.0)))); (t177956 + (4.0 * num(({ const Value t177955[] = {get(q2_78645, NM(110), SITE(117418)), Value(j_78650)}; call(G.hash_226, undefined, t177955, uint32_t(2)); })))); }))), 3.0);
if ((p_78651 < 0.05)) {
continue;
}
Value x_78652 = ({ Value t177961 = get(T4_78646, NM(7), SITE(117419)); add(t177961, Value(({ double t177960 = ({ double t177959 = ((num(({ const Value t177957[] = {get(q2_78645, NM(110), SITE(117420)), Value(j_78650), Value(1.0)}; call(G.hash_226, undefined, t177957, uint32_t(3)); })) - 0.5) * 26.0); (t177959 + (1.4 * std::sin(({ double t177958 = (num(time_78649) * 0.3); (t177958 + j_78650); })))); }); (t177960 * num(get(T4_78646, NM(235), SITE(117421)))); }))); }); double y_78653 = ({ Value t177966 = get(T4_78646, NM(8), SITE(117422)); (num(t177966) - ({ double t177965 = ({ double t177964 = (0.4 + (2.2 * num(({ const Value t177962[] = {get(q2_78645, NM(110), SITE(117423)), Value(j_78650), Value(2.0)}; call(G.hash_226, undefined, t177962, uint32_t(3)); })))); (t177964 + (0.4 * std::sin(({ double t177963 = (num(time_78649) * 0.5); (t177963 + (j_78650 * 2.0)); })))); }); (t177965 * num(get(T4_78646, NM(235), SITE(117424)))); })); });
(void)({ const Value t177967[] = {K_78644, x_78652, Value(y_78653), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_78651) * num(({ const Value t177968[] = {K_78644}; call(G.eve3_2965, undefined, t177968, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177967, uint32_t(6)); });
(void)({ const Value t177972 = ({ const Value t177969 = K_78644; ({ const Value t177970[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_78651 * num(({ const Value t177971[] = {K_78644}; call(G.eve3_2965, undefined, t177971, uint32_t(1)); }))))}; invoke(t177969, NM(233), SITE(117425), t177970, uint32_t(2)); }); }); set(c2_78647, NM(25), t177972, SITE(117426)); t177972; });
(void)({ const Value t177973 = c2_78647; ({ const Value t177974[] = {Value((num(x_78652) - 0.8)), Value((y_78653 - 0.8)), Value(1.6), Value(1.6)}; invoke(t177973, NM(44), SITE(117427), t177974, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 100338
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_79419 = c[0]; Value d_79420 = c[1]; 
double k_79421 = Jround(num(d_79420));
if (!(k_79421 == G.bloomed_3186)) {
{
(void)(G.bloomed_3186 = k_79421);
double u_79422 = ({ Value t179878 = ({ const Value t179876[] = {Value(k_79421), Value(78.0), Value(112.0)}; call(G.ease_225, undefined, t179876, uint32_t(3)); }); (num(t179878) * (1.0 - num(({ const Value t179877[] = {Value(k_79421), Value(284.0), Value(322.0)}; call(G.ease_225, undefined, t179877, uint32_t(3)); })))); });
for (Walk t179879(G.bloom3_3184); t179879.next();) { const Value t179880 = listOf(t179879.now()); Value r_79423 = element(t179880, 0.0); Value b_79424 = element(t179880, 1.0);
(void)({ const double t179881 = (num(b_79424) * u_79422); set(r_79423, NM(1289), Value(t179881), SITE(118465)); t179881; });
}
}
}
return ({ const Value t179882[] = {leaf4_79419, d_79420}; call(G.leaves2_3185, undefined, t179882, uint32_t(2)); });
}
// bow2 100475
Value w13157(const Call& c) { (void)c;     Value p_79489 = c[0]; Value o_79490 = c[1]; 
Value k_79491 = (less(o_79490, Value(0.0), 0) ? get(p_79489, NM(3082), SITE(118601)) : get(p_79489, NM(1412), SITE(118602))); double d_79492 = std::fabs(num(o_79490));
if ((!less(k_79491, Value(0.00002), 1) || (d_79492 < 60.0))) {
return o_79490;
}
double R3_79493 = ((0.9 / num(k_79491)) - 60.0);
return Value((Jsign(num(o_79490)) * (60.0 + (R3_79493 * std::tanh(((d_79492 - 60.0) / R3_79493))))));
}
// run9 100553
Value w13170(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79522 = c.fn->held_()[0]; Box* run__79536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_79534 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_79565 = restArgs(c, 0); 
if (!truthy(get(at14_79522, NM(292), SITE(118698)))) {
return ({ Arr* t180162 = array(1); spread(t180162, a2_79565); const Value t180162r = call(run__79536->v, undefined, t180162->a, uint32_t(t180162->n)); keep(t180162); t180162r; });
}
Value l_79566 = Value(array()); Value was_79567 = ({ const Value t180163[] = {l_79566}; call(G.vent_346, undefined, t180163, uint32_t(1)); }); const Value t180164 = listOf(a2_79565); Value m4_79568 = element(t180164, 3.0); Value ox2_79569 = element(t180164, 4.0); Value oy2_79570 = element(t180164, 5.0); Value k2_79571 = element(t180164, 6.0); Value t180165 = element(t180164, 7.0); if (t180165.undef()) t180165 = k2_79571; Value k22_79572 = t180165;
{ Finally fin_180166([&] {
(void)({ const Value t180167[] = {was_79567}; call(G.vent_346, undefined, t180167, uint32_t(1)); });
});
{
(void)({ Arr* t180168 = array(1); spread(t180168, a2_79565); const Value t180168r = call(run__79536->v, undefined, t180168->a, uint32_t(t180168->n)); keep(t180168); t180168r; });
}
}
(void)(plumes_79534->v = ({ const Value t180171 = ({ const Value t180169 = l_79566; ({ const Value t180170[] = {Value(function(w13171, "", 1, {k2_79571, ox2_79569, m4_79568, oy2_79570, k22_79572}, 2))}; invoke(t180169, NM(16), SITE(118699), t180170, uint32_t(1)); }); }); ({ const Value t180172[] = {Value(function(w13172, "", 1, {}, 2))}; invoke(t180171, NM(52), SITE(118700), t180172, uint32_t(1)); }); }));
return undefined;
}
// function 100895
Value w13204(const Call& c) { (void)c; Value self = c.self;    Value a2_79703 = c[0]; Value b_79704 = c[1]; Value side7_79705 = c[2]; 
Box* out10_79706 = box(Value(array()));
(void)({ const Value t180411 = self; ({ const Value t180412[] = {Value((num(add(a2_79703, b_79704)) / 2.0)), Value(function(w13205, "", 1, {a2_79703, b_79704, side7_79705, Value(reinterpret_cast<uint64_t>(out10_79706), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t180411, NM(1776), SITE(118923), t180412, uint32_t(4)); }); });
return out10_79706->v;
}
// D9 101490
Value f13242(Value q2_79864, Value dx_79860, double n3_79862, Value dz_79861) { 
return listed({({ Value t180727 = element(q2_79864, 0.0); add(t180727, Value(((num(dx_79860) / n3_79862) * 2.6))); }), element(q2_79864, 1.0), ({ Value t180728 = element(q2_79864, 2.0); add(t180728, Value(((num(dz_79861) / n3_79862) * 2.6))); })});
}
// function 101610
Value w13255(const Call& c) { (void)c;      
return Value(0.0);
}
// nose 101636
Value f13267(double g_80040, double N8_80041, double y02_80042, double y12_80043, double w2_80044, Value c3_80045, double h4_79986, Value L3_79980, double near13_79988, double back5_79989, Value m3_79985, Value U2_79983, Value V3_79984) { 
double a2_80046 = (g_80040 * (h4_79986 - N8_80041)); double z_80047 = (g_80040 * h4_79986); double q2_80048 = (g_80040 * (h4_79986 - (N8_80041 * 0.42))); double y2_80049 = (y12_80043 - ((y12_80043 - y02_80042) * 0.34));
for (Walk t180906(listed({listed({Value(a2_80046), Value(q2_80048), Value(y12_80043), Value(y2_80049)}), listed({Value(q2_80048), Value(z_80047), Value(y2_80049), Value((y02_80042 + 0.5))})})); t180906.next();) { const Value t180907 = listOf(t180906.now()); Value u0_80050 = element(t180907, 0.0); Value u1_80051 = element(t180907, 1.0); Value a1_80052 = element(t180907, 2.0); Value b1_80053 = element(t180907, 3.0);
{
double lo_80054 = 1.0;
(void)({ const Value t180908 = L3_79980; ({ const Value t180909[] = {f13259(u0_80050, Value(lo_80054), Value((near13_79988 * w2_80044)), m3_79985, U2_79983, V3_79984), f13259(u1_80051, Value(lo_80054), Value((near13_79988 * w2_80044)), m3_79985, U2_79983, V3_79984), f13259(u1_80051, b1_80053, Value(((near13_79988 * w2_80044) * 0.96)), m3_79985, U2_79983, V3_79984), f13259(u0_80050, a1_80052, Value((near13_79988 * w2_80044)), m3_79985, U2_79983, V3_79984), c3_80045, Value(3.0)}; invoke(t180908, NM(1626), SITE(119254), t180909, uint32_t(6)); }); });
(void)({ const Value t180910 = L3_79980; ({ const Value t180911[] = {f13259(u0_80050, a1_80052, Value((-w2_80044)), m3_79985, U2_79983, V3_79984), f13259(u0_80050, a1_80052, Value(w2_80044), m3_79985, U2_79983, V3_79984), f13259(u1_80051, b1_80053, Value((w2_80044 * 0.96)), m3_79985, U2_79983, V3_79984), f13259(u1_80051, b1_80053, Value(((-w2_80044) * 0.96)), m3_79985, U2_79983, V3_79984), f13260(c3_80045, 1.04), Value(3.0)}; invoke(t180910, NM(1626), SITE(119255), t180911, uint32_t(6)); }); });
}
}
if ((back5_79989 == g_80040)) {
(void)({ const Value t180912 = L3_79980; ({ const Value t180913[] = {f13259(Value(z_80047), Value(1.0), Value((-w2_80044)), m3_79985, U2_79983, V3_79984), f13259(Value(z_80047), Value(1.0), Value(w2_80044), m3_79985, U2_79983, V3_79984), f13259(Value(z_80047), Value((y02_80042 + 0.5)), Value((w2_80044 * 0.96)), m3_79985, U2_79983, V3_79984), f13259(Value(z_80047), Value((y02_80042 + 0.5)), Value(((-w2_80044) * 0.96)), m3_79985, U2_79983, V3_79984), f13260(c3_80045, 0.82), Value(3.0)}; invoke(t180912, NM(1626), SITE(119256), t180913, uint32_t(6)); }); });
}
return undefined;
}
// face 102796
Value w13295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_80155 = c[0]; Value c2_80156 = c[1]; Value t181003 = c[2]; if (t181003.undef()) t181003 = Value(3.0); Value k_80157 = t181003; Value t181004 = c[3]; if (t181004.undef()) t181004 = Value(0.0); Value t_80158 = t181004; 
(void)({ const Value t181005 = get(self, NM(181), SITE(119331)); ({ const Value t181006[] = {made(SHAPE(1941), {p_80155, c2_80156, k_80157, t_80158, get(self, NM(236), SITE(119332)), Value(({ Value t181007 = element(element(p_80155, 0.0), 2.0); Value t181008 = element(element(p_80155, 1.0), 2.0); Value t181009 = element(element(p_80155, 2.0), 2.0); Jmin(Jmin(Jmin(num(t181007), num(t181008)), num(t181009)), num(element(element(p_80155, 3.0), 2.0))); }))})}; invoke(t181005, NM(2), SITE(119333), t181006, uint32_t(1)); }); });
return undefined;
}
// wheels 102871
Value w13308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80252 = c[0]; Value d_80253 = c[1]; Value r_80254 = c[2]; 
for (Walk t181099(l_80252); t181099.next();) { Value X_80255 = t181099.now();
{
(void)({ const Value t181100 = self; ({ const Value t181101[] = {X_80255, r_80254, r_80254, d_80253, get(G.C2_3308, NM(750), SITE(119382))}; invoke(t181100, NM(231), SITE(119383), t181101, uint32_t(5)); }); });
(void)({ const Value t181102 = self; ({ const Value t181103[] = {X_80255, r_80254, Value((num(r_80254) * 0.52)), Value((num(d_80253) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t181102, NM(231), SITE(119384), t181103, uint32_t(5)); }); });
}
}
return undefined;
}
// tyres 103600
Value w13383(const Call& c) { (void)c;   const Value lime_80782 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1]; const Value a2_80779 = c.fn->held_()[2]; const Value b_80780 = c.fn->held_()[3]; const Value g_80781 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5];  Value A3_80830 = c[0]; Value B12_80831 = c[1]; 
return f13376(A3_80830, B12_80831, 0.74, Value(function(w13384, "", 3, {lime_80782, K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// reeds 103704
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_80919 = c[0]; Value a2_80920 = c[1]; Value b_80921 = c[2]; Value d_80922 = c[3]; 
{ double X_80923 = (std::ceil((num(a2_80920) / 2.0)) * 2.0);
for (; less(Value(X_80923), b_80921, 0); (void)(X_80923 = (X_80923 + 2.0))) {
{
Value c2_80924 = ({ const Value t182425[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t182426[] = {Value(81.0), Value(X_80923), add(get(K_80919, NM(77), SITE(119972)), Value(2.0))}; call(G.hash_226, undefined, t182426, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t182425, uint32_t(2)); });
(void)({ const Value t182427 = K_80919; ({ const Value t182428[] = {Value(X_80923), Value((X_80923 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t182429[] = {Value(82.0), Value(X_80923), add(get(K_80919, NM(77), SITE(119973)), Value(2.0))}; call(G.hash_226, undefined, t182429, uint32_t(3)); }))))), d_80922, c2_80924}; invoke(t182427, NM(341), SITE(119974), t182428, uint32_t(6)); }); });
for (Walk t182430(listed({Value(0.25), Value(0.62)})); t182430.next();) { Value y_80925 = t182430.now();
(void)({ const Value t182431 = K_80919; ({ const Value t182432[] = {Value(X_80923), Value((X_80923 + 1.98)), y_80925, add(y_80925, Value(0.05)), Value((num(d_80922) - 0.02)), ({ const Value t182433[] = {c2_80924, Value(0.72)}; call(G.dim6_3307, undefined, t182433, uint32_t(2)); })}; invoke(t182431, NM(341), SITE(119975), t182432, uint32_t(6)); }); });
}
(void)({ const Value t182434 = K_80919; ({ const Value t182435[] = {Value(X_80923), Value((num(d_80922) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3308, NM(209), SITE(119976))}; invoke(t182434, NM(460), SITE(119977), t182435, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 103896
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81005 = c[0]; Value X_81006 = c[1]; Value near13_81007 = c[2]; Value s2_81008 = c[3]; 
(void)({ const Value t182723 = K_81005; ({ const Value t182724[] = {add(X_81006, Value(12.0)), Value(0.5)}; invoke(t182723, NM(53), SITE(120131), t182724, uint32_t(2)); }); });
(void)({ const Value t182725 = G.FENCE_3319; ({ const Value t182726[] = {K_81005, Value((num(X_81006) - 4.0)), add(X_81006, Value(30.0))}; invoke(t182725, NM(3111), SITE(120132), t182726, uint32_t(3)); }); });
(void)({ const double t182727 = (0.35 + (0.65 * num(near13_81007))); set(K_81005, NM(524), Value(t182727), SITE(120133)); t182727; });
(void)({ const Value t182728 = K_81005; ({ const Value t182729[] = {Value((num(X_81006) - 4.0)), add(X_81006, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t182728, NM(1689), SITE(120134), t182729, uint32_t(5)); }); });
(void)({ const Value t182730 = K_81005; ({ const Value t182731[] = {Value((num(X_81006) - 4.0)), add(X_81006, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t182730, NM(1689), SITE(120135), t182731, uint32_t(5)); }); });
(void)({ const double t182732 = 1.0; set(K_81005, NM(524), Value(t182732), SITE(120136)); t182732; });
Value gl_81009 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_81010 = (num(X_81006) - 3.4);
while (({ double t182733 = x_81010; less(Value(t182733), add(X_81006, Value(27.0)), 0); })) {
{
double w_81013 = (2.6 + (1.4 * num(({ const Value t182734 = K_81005; invoke(t182734, NM(126), SITE(120137), nullptr, uint32_t(0)); }))));
(void)({ const Value t182735 = K_81005; ({ const Value t182736[] = {Value(x_81010), Value(3.2), Value(w_81013), ({ const Value t182737 = K_81005; ({ const Value t182738[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t182737, NM(919), SITE(120138), t182738, uint32_t(1)); }); }), made(SHAPE(1945), {gl_81009, ({ const Value t182739 = K_81005; ({ const Value t182740[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3308, NM(621), SITE(120139)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t182739, NM(919), SITE(120140), t182740, uint32_t(1)); }); })})}; invoke(t182735, NM(1691), SITE(120141), t182736, uint32_t(5)); }); });
if (less(({ const Value t182741 = K_81005; invoke(t182741, NM(126), SITE(120142), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_81014 = 0.0;
for (; (i_81014 < 3.0); (i_81014 = (i_81014 + 1.0))) {
(void)({ const Value t182743 = K_81005; ({ const Value t182744[] = {Value(({ double t182745 = (x_81010 + 0.5); (t182745 + (i_81014 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t182743, NM(231), SITE(120143), t182744, uint32_t(6)); }); });
} }
}
(void)(x_81010 = (x_81010 + (w_81013 + 0.5)));
if (less(({ const Value t182746 = K_81005; invoke(t182746, NM(126), SITE(120144), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t182747 = K_81005; ({ const Value t182748[] = {Value(x_81010), Value(4.0)}; invoke(t182747, NM(53), SITE(120145), t182748, uint32_t(2)); }); });
{ double i_81015 = 0.0;
for (; (i_81015 < 3.0); (i_81015 = (i_81015 + 1.0))) {
{
(void)({ const Value t182750 = K_81005; ({ const Value t182751[] = {Value(({ double t182752 = x_81010; (t182752 + (i_81015 * 0.5)); })), Value(({ double t182753 = (x_81010 + 0.3); (t182753 + (i_81015 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t182750, NM(82), SITE(120146), t182751, uint32_t(7)); }); });
if (truthy(double(i32(i_81015) & i32(1.0)))) {
(void)({ const Value t182754 = K_81005; ({ const Value t182755[] = {Value(({ double t182756 = (x_81010 + 0.15); (t182756 + (i_81015 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t182754, NM(1659), SITE(120147), t182755, uint32_t(4)); }); });
}
}
} }
(void)(x_81010 = (x_81010 + 1.7));
}
}
}
}
(void)({ const Value t182757 = K_81005; ({ const Value t182758[] = {add(X_81006, Value(12.0)), Value(10.0)}; invoke(t182757, NM(53), SITE(120148), t182758, uint32_t(2)); }); });
double q2_81011 = (num(X_81006) - 4.0);
double deep4_81012 = 9.5;
while (({ double t182759 = q2_81011; less(Value(t182759), add(X_81006, Value(29.9)), 0); })) {
{
double w_81016 = ({ double t182762 = ({ Value t182760 = add(X_81006, Value(30.0)); (num(t182760) - q2_81011); }); Jmin(t182762, (4.6 + (2.4 * num(({ const Value t182761 = K_81005; invoke(t182761, NM(126), SITE(120149), nullptr, uint32_t(0)); }))))); }); double fl_81017 = (2.0 + double(i32((num(({ const Value t182763 = K_81005; invoke(t182763, NM(126), SITE(120150), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_81018 = ({ const Value t182764 = K_81005; ({ const Value t182765[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t182764, NM(919), SITE(120151), t182765, uint32_t(1)); }); }); double h4_81019 = (3.5 + (fl_81017 * 3.1));
(void)({ const Value t182766 = K_81005; ({ const Value t182767[] = {Value(q2_81011), Value(((q2_81011 + w_81016) - 0.06)), Value(deep4_81012), Value((deep4_81012 + 11.0)), Value(0.0), Value(h4_81019), c2_81018}; invoke(t182766, NM(82), SITE(120152), t182767, uint32_t(7)); }); });
(void)({ const Value t182768 = K_81005; ({ const Value t182769[] = {Value((q2_81011 + 0.35)), Value(((q2_81011 + w_81016) - 0.4)), Value(0.1), Value(2.8), Value((deep4_81012 - 0.04)), (less(({ const Value t182770 = K_81005; invoke(t182770, NM(126), SITE(120153), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t182768, NM(341), SITE(120154), t182769, uint32_t(6)); }); });
if (less(({ const Value t182771 = K_81005; invoke(t182771, NM(126), SITE(120155), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182772 = K_81005; ({ const Value t182773[] = {Value((q2_81011 + 0.5)), Value(((q2_81011 + w_81016) - 0.55)), Value(0.3), Value(2.6), Value((deep4_81012 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t182772, NM(341), SITE(120156), t182773, uint32_t(7)); }); });
}
(void)({ const Value t182774 = K_81005; ({ const Value t182775[] = {Value(q2_81011), Value(((q2_81011 + w_81016) - 0.06)), Value((deep4_81012 - 1.3)), Value(deep4_81012), Value(3.0), Value(3.4), ({ const Value t182776 = K_81005; ({ const Value t182777[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t182776, NM(919), SITE(120157), t182777, uint32_t(1)); }); })}; invoke(t182774, NM(418), SITE(120158), t182775, uint32_t(7)); }); });
{ double f3_81020 = 0.0;
for (; (f3_81020 < fl_81017); (f3_81020 = (f3_81020 + 1.0))) {
{
double y_81021 = (3.9 + (f3_81020 * 3.1));
(void)({ const Value t182779 = K_81005; ({ const Value t182780[] = {Value((q2_81011 + 0.2)), Value(((q2_81011 + w_81016) - 0.25)), Value((y_81021 - 0.2)), Value((y_81021 - 0.08)), Value((deep4_81012 - 0.5)), ({ const Value t182781[] = {c2_81018, Value(0.8)}; call(G.dim6_3307, undefined, t182781, uint32_t(2)); })}; invoke(t182779, NM(341), SITE(120159), t182780, uint32_t(6)); }); });
{ double i_81022 = 0.0;
for (; (i_81022 < 2.0); (i_81022 = (i_81022 + 1.0))) {
{
double a2_81023 = ({ double t182783 = (q2_81011 + 0.45); (t182783 + ((i_81022 * (w_81016 - 0.7)) / 2.0)); });
(void)({ const Value t182784 = K_81005; ({ Arr* t182785 = array(6); t182785->push(Value(a2_81023)); t182785->push(Value((a2_81023 + ((w_81016 - 1.4) / 2.0)))); t182785->push(Value((y_81021 + 0.5))); t182785->push(Value((y_81021 + 2.1))); t182785->push(Value((deep4_81012 - 0.04))); spread(t182785, (less(({ const Value t182786 = K_81005; invoke(t182786, NM(126), SITE(120161), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3308, NM(266), SITE(120160)), Value(3.0)}))); const Value t182785r = invoke(t182784, NM(341), SITE(120162), t182785->a, uint32_t(t182785->n)); keep(t182785); t182785r; }); });
}
} }
(void)({ const Value t182787 = K_81005; ({ const Value t182788[] = {Value((q2_81011 + 0.2)), Value(((q2_81011 + w_81016) - 0.25)), Value((y_81021 + 0.1)), Value((y_81021 + 0.16)), Value((deep4_81012 - 0.5)), get(G.C2_3308, NM(1699), SITE(120163))}; invoke(t182787, NM(341), SITE(120164), t182788, uint32_t(6)); }); });
if (less(({ const Value t182789 = K_81005; invoke(t182789, NM(126), SITE(120165), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182790 = K_81005; ({ const Value t182791[] = {Value(((q2_81011 + w_81016) - 1.4)), Value(((q2_81011 + w_81016) - 0.7)), Value((deep4_81012 - 0.4)), Value(deep4_81012), Value((y_81021 + 2.3)), Value((y_81021 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t182790, NM(82), SITE(120166), t182791, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t182792 = K_81005; invoke(t182792, NM(126), SITE(120167), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182793 = K_81005; ({ const Value t182794[] = {Value((q2_81011 + 1.0)), Value((q2_81011 + 2.2)), Value((deep4_81012 + 3.0)), Value((deep4_81012 + 4.2)), Value(h4_81019), Value((h4_81019 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t182793, NM(82), SITE(120168), t182794, uint32_t(7)); }); });
}
(void)(q2_81011 = (q2_81011 + w_81016));
}
}
(void)({ const Value t182795 = K_81005; ({ const Value t182796[] = {Value((num(X_81006) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3308, NM(3103), SITE(120169))}; invoke(t182795, NM(460), SITE(120170), t182796, uint32_t(6)); }); });
for (Walk t182797(listed({Value(7.4), Value(7.9), Value(8.2)})); t182797.next();) { Value y_81024 = t182797.now();
{
(void)({ const Value t182798 = K_81005; ({ const Value t182799[] = {Value((num(X_81006) - 2.0)), y_81024, Value(2.4), add(X_81006, Value(15.0)), Value((num(y_81024) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3308, NM(203), SITE(120171))}; invoke(t182798, NM(576), SITE(120172), t182799, uint32_t(8)); }); });
(void)({ const Value t182800 = K_81005; ({ const Value t182801[] = {add(X_81006, Value(15.0)), Value((num(y_81024) - 0.7)), Value(2.4), add(X_81006, Value(32.0)), y_81024, Value(2.4), Value(0.03), get(G.C2_3308, NM(203), SITE(120173))}; invoke(t182800, NM(576), SITE(120174), t182801, uint32_t(8)); }); });
}
}
(void)({ const Value t182802 = K_81005; ({ const Value t182803[] = {Value((num(X_81006) - 2.0)), add(X_81006, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182802, NM(3112), SITE(120175), t182803, uint32_t(6)); }); });
(void)({ const Value t182804 = K_81005; ({ const Value t182805[] = {add(X_81006, Value(15.0)), add(X_81006, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182804, NM(3112), SITE(120176), t182805, uint32_t(6)); }); });
(void)({ const Value t182806 = K_81005; ({ const Value t182807[] = {Value((num(X_81006) - 2.1)), Value((num(X_81006) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3308, NM(1699), SITE(120177))}; invoke(t182806, NM(82), SITE(120178), t182807, uint32_t(7)); }); });
(void)({ const Value t182808 = K_81005; ({ const Value t182809[] = {Value((num(X_81006) - 2.35)), Value((num(X_81006) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t182808, NM(82), SITE(120179), t182809, uint32_t(7)); }); });
(void)({ const Value t182810 = K_81005; ({ const Value t182811[] = {Value((num(X_81006) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1949), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t182810, NM(257), SITE(120180), t182811, uint32_t(4)); }); });
return undefined;
}
// one8 104674
Value f13452(double a2_81221, double l_81222, double w_81223) { 
double s2_81224 = std::sin(a2_81221); double c2_81225 = std::cos(a2_81221);
return ({ const Value t183706 = listed({listed({Value((-0.16)), Value((-w_81223))}), listed({Value((-0.16)), Value(w_81223)}), listed({Value(l_81222), Value((w_81223 * 0.6))}), listed({Value(l_81222), Value(((-w_81223) * 0.6))})}); ({ const Value t183707[] = {Value(function(w13453, "", 1, {Value(s2_81224), Value(c2_81225)}, 2))}; invoke(t183706, NM(16), SITE(120651), t183707, uint32_t(1)); }); });
}
// puffs3 104680
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value e_81228 = c[0]; Value time_81229 = c[1]; Value t183711 = c[2]; if (t183711.undef()) t183711 = Value(0.0); Value wind_81230 = t183711; 
Value l_81231 = Value(array());
{ double i_81232 = 0.0;
for (; (i_81232 < 7.0); (i_81232 = (i_81232 + 1.0))) {
{
double u_81233 = Jmod(({ double t183714 = ({ double t183713 = (num(time_81229) * (0.32 + (0.04 * num(get(e_81228, NM(635), SITE(120652)))))); (t183713 + (i_81232 / 7.0)); }); (t183714 + (num(get(e_81228, NM(83), SITE(120653))) * 0.13)); }), 1.0);
(void)({ const Value t183715 = l_81231; ({ const Value t183716[] = {listed({Value(({ double t183722 = ({ double t183720 = (((({ double t183719 = (0.1 * std::sin(num(({ double t183717 = (i_81232 * 2.4); add(Value(t183717), get(e_81228, NM(83), SITE(120654))); })))); (t183719 + (num(({ const Value t183718[] = {wind_81230, Value((-5.0)), Value(5.0)}; call(G.clamp4_222, undefined, t183718, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_81233) * u_81233); (t183720 * num(get(e_81228, NM(635), SITE(120655)))); }); (t183722 + (0.04 * std::sin(({ double t183721 = (num(time_81229) * 1.7); (t183721 + i_81232); })))); })), ({ Value t183723 = get(e_81228, NM(8), SITE(120656)); add(t183723, Value((u_81233 * num(get(e_81228, NM(635), SITE(120657)))))); }), Value((num(get(e_81228, NM(126), SITE(120658))) * (0.6 + (3.2 * u_81233)))), Value(((num(get(e_81228, NM(95), SITE(120659))) * Jpow((1.0 - u_81233), 1.4)) * Jmin(1.0, (u_81233 * 9.0))))})}; invoke(t183715, NM(2), SITE(120660), t183716, uint32_t(1)); }); });
}
} }
return l_81231;
}
// idOf2 104934
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value w_81235 = c[0]; 
return (truthy(({ Value t183747 = G.SITES_3322; element(t183747, ({ Value t183745; t183745 = ({ const Value t183746 = w_81235; if (t183746.none()) goto L183744; get(t183746, NM(1746), SITE(120671)); }); L183744: t183745; })); })) ? get(w_81235, NM(1746), SITE(120668)) : ({ const Value t183743 = ({ Value t183742 = G.LANDS2_3323; element(t183742, ({ Value t183740; t183740 = get(({ const Value t183741 = w_81235; if (t183741.none()) goto L183739; get(t183741, NM(78), SITE(120669)); }), NM(49), SITE(120670)); L183739: t183740; })); }); truthy(t183743) ? t183743 : TX(3335); }));
}
// backsOf 105474
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value land_81336 = c[0]; Value R3_81337 = c[1]; 
return ({ const Value t183884 = ({ Value t183880; t183880 = ({ const Value t183881 = G.LANDS3_3369; const Value t183882 = element(t183881, get(land_81336, NM(49), SITE(120781))); if (t183882.none()) goto L183879; ({ const Value t183883[] = {R3_81337}; call(t183882, t183881, t183883, uint32_t(1)); }); }); L183879: t183880; }); truthy(t183884) ? t183884 : Value(array()); });
}
// grass 105530
Value w13489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_81356 = c[0]; Value pick7_81357 = c[1]; 
return ({ const Value t183943 = self; ({ const Value t183944[] = {add(TX(669), kind3_81356), pick7_81357, Value(function(w13490, "", 2, {kind3_81356, self}, 2)), Value(1.7)}; invoke(t183943, NM(1602), SITE(120827), t183944, uint32_t(4)); }); });
}
// function 106087
Value w13594(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_81872 = c.fn->held_()[0]; const Value h4_81854 = c.fn->held_()[1]; const Value F6_81859 = c.fn->held_()[2]; const Value side7_81880 = c.fn->held_()[3];  Value s2_81883 = c[0]; 
return ({ const Value t184977 = lats_81872; ({ const Value t184978[] = {Value(function(w13595, "", 1, {h4_81854, F6_81859, s2_81883, side7_81880, self}, 2))}; invoke(t184977, NM(16), SITE(121486), t184978, uint32_t(1)); }); });
}
// function 106501
Value w13717(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0]; const Value x_82502 = c.fn->held_()[1];  Value f3_82503 = c[0]; 
return Value((num(add(({ const Value t185659[] = {f3_82503}; call(o_82496, undefined, t185659, uint32_t(1)); }), x_82502)) - 0.06));
}
// area4 106983
Value w13795(const Call& c) { (void)c;     Value p_82946 = c[0]; 
double a2_82947 = 0.0;
{ double i_82948 = 0.0; double j_82949 = (num(lengthOf(p_82946, SITE(122521))) - 1.0);
for (; ({ double t186302 = i_82948; less(Value(t186302), lengthOf(p_82946, SITE(122522)), 0); }); (void)(j_82949 = ({ const double t186300 = i_82948; i_82948 = (t186300 + 1.0); t186300; }))) {
(void)(a2_82947 = ({ double t186306 = a2_82947; (t186306 + ({ double t186305 = ({ Value t186303 = element(element(p_82946, j_82949), 0.0); (num(t186303) * num(element(element(p_82946, i_82948), 1.0))); }); (t186305 - ({ Value t186304 = element(element(p_82946, i_82948), 0.0); (num(t186304) * num(element(element(p_82946, j_82949), 1.0))); })); })); }));
} }
return Value((a2_82947 / 2.0));
}
// constructor 108486
Value w13868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186607 = self; invoke(t186607, NM(918), SITE(122747), nullptr, uint32_t(0)); });
return self;
}
// making 112177
static Sleeper g14235(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_85095 = c[0]; 
Box* kind3_85106 = box();
Value c2_85096 = get(self, NM(128), SITE(126694)); const Value t190779 = q2_85095; needObject(t190779); Value a2_85097 = get(t190779, NM(95), SITE(126695)); Value W8_85098 = get(t190779, NM(770), SITE(126696)); Value H6_85099 = get(t190779, NM(200), SITE(126697)); Value F6_85100 = get(t190779, NM(283), SITE(126698)); Value B12_85101 = (truthy(({ const Value t190782 = get(self, NM(88), SITE(126704)); !truthy(t190782) ? t190782 : Value((std::fabs(({ Value t190781 = get(get(q2_85095, NM(121), SITE(126705)), NM(77), SITE(126706)); (num(t190781) - num(get(get(self, NM(88), SITE(126707)), NM(53), SITE(126708)))); })) < 6000.0)); })) ? get(self, NM(88), SITE(126699)) : ({ const Value t190780 = made(SHAPE(2039), {a2_85097, Value(0.0), get(get(q2_85095, NM(121), SITE(126700)), NM(77), SITE(126701)), construct(global(NM(396), SITE(126702)), nullptr, uint32_t(0))}); set(self, NM(88), t190780, SITE(126703)); t190780; }));
(void)({ const Value t190783 = B12_85101; const Value t190785 = get(t190783, NM(1190), SITE(126709)); const Value t190786 = add(t190785, ({ const Value t190787[] = {Value((num(a2_85097) - num(get(B12_85101, NM(95), SITE(126710)))))}; call(G.wrap_3593, undefined, t190787, uint32_t(1)); })); set(t190783, NM(1190), t190786, SITE(126711)); t190786; });
(void)({ const Value t190788 = a2_85097; set(B12_85101, NM(95), t190788, SITE(126712)); t190788; });
(void)({ const Value t190789 = get(get(q2_85095, NM(121), SITE(126713)), NM(77), SITE(126714)); set(B12_85101, NM(53), t190789, SITE(126715)); t190789; });
Value stay_85102 = made(SHAPE(2040), {get(B12_85101, NM(77), SITE(126716)), get(B12_85101, NM(1190), SITE(126717)), get(get(q2_85095, NM(121), SITE(126718)), NM(77), SITE(126719)), get(B12_85101, NM(611), SITE(126720)), ({ const Value t190790 = get(get(q2_85095, NM(121), SITE(126721)), NM(123), SITE(126722)); truthy(t190790) ? t190790 : Value(0.0); }), Value(array())}); double low9_85103 = (({ double t190791 = (num(H6_85099) - (G.DOWN_3591 * num(F6_85100))); (t190791 + ((num(F6_85100) / 30.0) * 4.6)); }) / num(H6_85099));
if ((!equal(get(self, NM(770), SITE(126723)), W8_85098) || !equal(get(self, NM(200), SITE(126724)), H6_85099))) {
{
(void)({ const Value t190792 = W8_85098; set(self, NM(770), t190792, SITE(126725)); t190792; });
(void)({ const Value t190793 = H6_85099; set(self, NM(200), t190793, SITE(126726)); t190793; });
(void)({ const Value t190794 = W8_85098; set(get(c2_85096, NM(1498), SITE(126727)), NM(27), t190794, SITE(126728)); t190794; });
(void)({ const Value t190795 = H6_85099; set(get(c2_85096, NM(1498), SITE(126729)), NM(40), t190795, SITE(126730)); t190795; });
}
}
Box* r_85104 = box(undefined);
Value one8_85105 = Value(function(w14236, "one8", 1, {Value(reinterpret_cast<uint64_t>(kind3_85106), 0), stay_85102, c2_85096, W8_85098, H6_85099, q2_85095, F6_85100, a2_85097, Value(low9_85103), Value(reinterpret_cast<uint64_t>(r_85104), 0), self}, 2)); kind3_85106->v = get(({ const Value t190796[] = {get(self, NM(4), SITE(126731))}; call(G.heavenOf_1440, undefined, t190796, uint32_t(1)); }), NM(1152), SITE(126732));
Value d0_85107 = Value(0.0);
{ double i_85118 = 0.0;
for (; (i_85118 < 40.0); (i_85118 = (i_85118 + 1.0))) {
{
(void)({ const Value t190798[] = {Value(true)}; call(one8_85105, undefined, t190798, uint32_t(1)); });
if (((i_85118 > 1.0) && !truthy(get(({ const Value t190799[] = {get(self, NM(4), SITE(126733))}; call(G.heavenOf_1440, undefined, t190799, uint32_t(1)); }), NM(923), SITE(126734))))) {
break;
}
(void)({ Value t190800 = d0_85107; if (!truthy(t190800)) { t190800 = ({ const Value t190802 = get(({ const Value t190801[] = {get(self, NM(4), SITE(126735))}; call(G.heavenOf_1440, undefined, t190801, uint32_t(1)); }), NM(2871), SITE(126736)); truthy(t190802) ? t190802 : Value(1.0); }); d0_85107 = t190800; } t190800; });
(void)(co_await Rest{Value(({ double t190806 = (0.05 + (0.15 * (1.0 - ({ Value t190804 = get(({ const Value t190803[] = {get(self, NM(4), SITE(126737))}; call(G.heavenOf_1440, undefined, t190803, uint32_t(1)); }), NM(2871), SITE(126738)); (num(t190804) / num(d0_85107)); })))); (t190806 + ({ double t190805 = (0.3 * i_85118); (t190805 / (i_85118 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(126739)), NM(78), SITE(126740)), NM(848), SITE(126741)))) {
{
(void)(co_await Each{({ const Value t190808 = ({ const Value t190807[] = {get(self, NM(4), SITE(126742))}; call(G.heavenOf_1440, undefined, t190807, uint32_t(1)); }); invoke(t190808, NM(3210), SITE(126743), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one8_85105, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t190811 = ({ const bool t190809 = !truthy(get(self, NM(1347), SITE(126744))); t190809 ? Value(t190809) : get(q2_85095, NM(1273), SITE(126745)); }); truthy(t190811) ? t190811 : Value((std::fabs(({ Value t190810 = get(get(q2_85095, NM(121), SITE(126746)), NM(77), SITE(126747)); (num(t190810) - num(get(get(self, NM(1347), SITE(126748)), NM(77), SITE(126749)))); })) > 5200.0)); }))) {
(void)({ const Value t190812 = made(SHAPE(2041), {get(get(q2_85095, NM(121), SITE(126750)), NM(77), SITE(126751)), a2_85097}); set(self, NM(1347), t190812, SITE(126752)); t190812; });
}
double off3_85108 = ((-num(({ const Value t190813[] = {Value((num(a2_85097) - num(get(get(self, NM(1347), SITE(126753)), NM(95), SITE(126754)))))}; call(G.wrap_3593, undefined, t190813, uint32_t(1)); }))) * num(F6_85100));
double top2_85109 = Jmax(0.0, std::floor(({ Value t190814 = get(r_85104->v, NM(612), SITE(126755)); (num(t190814) - (0.62 * num(F6_85100))); }))); double HH2_85110 = (num(H6_85099) - top2_85109); Value far7_85111 = ({ const Value t190816 = self; Value t190815 = get(t190816, NM(337), SITE(126756)); if (!truthy(t190815)) { t190815 = ({ const Value t190819 = ({ const Value t190817 = global(NM(5), SITE(126758)); ({ const Value t190818[] = {TX(18)}; invoke(t190817, NM(39), SITE(126759), t190818, uint32_t(1)); }); }); ({ const Value t190820[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190819, NM(41), SITE(126760), t190820, uint32_t(2)); }); }); set(t190816, NM(337), t190815, SITE(126757)); } t190815; });
if ((!equal(get(get(far7_85111, NM(1498), SITE(126761)), NM(27), SITE(126762)), W8_85098) || !equal(get(get(far7_85111, NM(1498), SITE(126763)), NM(40), SITE(126764)), Value(HH2_85110)))) {
{
(void)({ const Value t190821 = W8_85098; set(get(far7_85111, NM(1498), SITE(126765)), NM(27), t190821, SITE(126766)); t190821; });
(void)({ const double t190822 = HH2_85110; set(get(far7_85111, NM(1498), SITE(126767)), NM(40), Value(t190822), SITE(126768)); t190822; });
}
} else {
{
(void)({ const Value t190823 = far7_85111; ({ const Value t190824[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190823, NM(1039), SITE(126769), t190824, uint32_t(6)); }); });
(void)({ const Value t190825 = far7_85111; ({ const Value t190826[] = {Value(0.0), Value(0.0), W8_85098, Value(HH2_85110)}; invoke(t190825, NM(1771), SITE(126770), t190826, uint32_t(4)); }); });
}
}
(void)({ Value t190828 = made(SHAPE(1927), {Value(0.0), Value((-top2_85109)), W8_85098, H6_85099}); Value t190829 = get(self, NM(4), SITE(126771)); f1974(far7_85111, t190828, t190829, ({ Obj* t190827 = object(15); copyInto(t190827, get(q2_85095, NM(121), SITE(126772))); t190827->put(NM(123), get(self, NM(1999), SITE(126773))); t190827->put(NM(77), get(get(self, NM(1347), SITE(126774)), NM(77), SITE(126775))); t190827->put(NM(1339), null); t190827->put(NM(53), Value(0.5)); t190827->put(NM(155), Value((num(F6_85100) / 30.0))); t190827->put(NM(1340), Value(1.0)); t190827->put(NM(197), Value(0.0)); t190827->put(NM(91), Value(0.0)); t190827->put(NM(854), Value(0.0)); t190827->put(NM(322), a2_85097); t190827->put(NM(295), TX(1764)); t190827->put(NM(15), Value(true)); t190827->put(NM(741), Value(off3_85108)); t190827->put(NM(450), Value(low9_85103)); Value{t190827}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_85112 = Value(function(w14237, "sheet10", 2, {self}, 2));
Value all6_85113 = ({ const Value t190831 = self; Value t190830 = get(t190831, NM(1763), SITE(126776)); if (!truthy(t190830)) { t190830 = construct(global(NM(454), SITE(126778)), nullptr, uint32_t(0)); set(t190831, NM(1763), t190830, SITE(126777)); } t190830; }); Value clouds2_85114 = Value(array()); Value old3_85115 = ({ const Value t190833 = self; Value t190832 = get(t190833, NM(385), SITE(126779)); if (!truthy(t190832)) { t190832 = Value(array()); set(t190833, NM(385), t190832, SITE(126780)); } t190832; });
{ Value i_85124 = lengthOf(old3_85115, SITE(126781));
for (; truthy(({ const double t190835 = num(i_85124); i_85124 = Value((t190835 - 1.0)); t190835; })); ) {
if (!truthy(({ Value t190837; t190837 = ({ const Value t190838 = get(q2_85095, NM(638), SITE(126782)); if (t190838.none()) goto L190836; ({ const Value t190839[] = {get(element(old3_85115, i_85124), NM(49), SITE(126783))}; invoke(t190838, NM(277), SITE(126784), t190839, uint32_t(1)); }); }); L190836: t190837; }))) {
{
(void)({ const Value t190840 = get(self, NM(312), SITE(126785)); ({ const Value t190841[] = {element(old3_85115, i_85124)}; invoke(t190840, NM(928), SITE(126786), t190841, uint32_t(1)); }); });
(void)({ const Value t190842 = old3_85115; ({ const Value t190843[] = {i_85124, Value(1.0)}; invoke(t190842, NM(318), SITE(126787), t190843, uint32_t(2)); }); });
}
}
} }
for (Walk t190844(get(stay_85102, NM(74), SITE(126788))); t190844.next();) { Value e_85125 = t190844.now();
{
Value p_85126 = get(e_85125, NM(554), SITE(126789));
if (!truthy(get(p_85126, NM(675), SITE(126790)))) {
continue;
}
if ((({ Value t190845 = get(p_85126, NM(2084), SITE(126791)); !equal(t190845, get(p_85126, NM(53), SITE(126792))); }) || !truthy(get(p_85126, NM(1321), SITE(126793))))) {
{
Value t_85127 = ({ const Value t190846 = get(self, NM(312), SITE(126794)); ({ const Value t190847[] = {get(p_85126, NM(619), SITE(126795)), get(p_85126, NM(1153), SITE(126796)), Value(false)}; invoke(t190846, NM(1321), SITE(126797), t190847, uint32_t(3)); }); });
(void)({ const Value t190848 = get(self, NM(312), SITE(126798)); ({ const Value t190849[] = {t_85127, get(p_85126, NM(675), SITE(126799)), Value(0.0), Value(0.0), Value(false)}; invoke(t190848, NM(161), SITE(126800), t190849, uint32_t(5)); }); });
if (truthy(get(p_85126, NM(1321), SITE(126801)))) {
(void)({ const Value t190850 = old3_85115; ({ const Value t190851[] = {get(p_85126, NM(1321), SITE(126802))}; invoke(t190850, NM(2), SITE(126803), t190851, uint32_t(1)); }); });
}
(void)({ const Value t190852 = t_85127; set(p_85126, NM(1321), t190852, SITE(126804)); t190852; });
(void)({ const Value t190853 = get(p_85126, NM(53), SITE(126805)); set(p_85126, NM(2084), t190853, SITE(126806)); t190853; });
(void)({ const Value t190854 = all6_85113; ({ const Value t190855[] = {p_85126}; invoke(t190854, NM(232), SITE(126807), t190855, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_85114, SITE(126808))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t190856 = clouds2_85114; ({ const Value t190857[] = {made(SHAPE(2042), {get(e_85125, NM(49), SITE(126809)), get(get(p_85126, NM(1321), SITE(126810)), NM(49), SITE(126811)), get(e_85125, NM(1203), SITE(126812)), get(e_85125, NM(108), SITE(126813)), get(e_85125, NM(1198), SITE(126814)), get(e_85125, NM(4), SITE(126815)), get(e_85125, NM(182), SITE(126816)), get(e_85125, NM(272), SITE(126817)), get(e_85125, NM(221), SITE(126818)), get(e_85125, NM(168), SITE(126819)), get(e_85125, NM(1175), SITE(126820))})}; invoke(t190856, NM(2), SITE(126821), t190857, uint32_t(1)); }); });
}
}
for (Walk t190858(all6_85113); t190858.next();) { Value p_85128 = t190858.now();
if (!truthy(get(p_85128, NM(675), SITE(126822)))) {
{
if (truthy(get(p_85128, NM(1321), SITE(126823)))) {
(void)({ const Value t190859 = old3_85115; ({ const Value t190860[] = {get(p_85128, NM(1321), SITE(126824))}; invoke(t190859, NM(2), SITE(126825), t190860, uint32_t(1)); }); });
}
(void)({ const Value t190861 = null; set(p_85128, NM(1321), t190861, SITE(126826)); t190861; });
(void)({ const Value t190862 = all6_85113; ({ const Value t190863[] = {p_85128}; invoke(t190862, NM(496), SITE(126827), t190863, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2043), {({ const Value t190864[] = {get(self, NM(135), SITE(126828)), get(c2_85096, NM(1498), SITE(126829))}; call(sheet10_85112, undefined, t190864, uint32_t(2)); }), a2_85097, get(r_85104->v, NM(612), SITE(126830)), W8_85098, H6_85099, F6_85100, ({ const Value t190865[] = {({ const Value t190867 = self; Value t190866 = get(t190867, NM(3212), SITE(126831)); if (!truthy(t190866)) { t190866 = Value(array()); set(t190867, NM(3212), t190866, SITE(126832)); } t190866; }), get(far7_85111, NM(1498), SITE(126833))}; call(sheet10_85112, undefined, t190865, uint32_t(2)); }), Value(top2_85109), Value(HH2_85110), clouds2_85114, get(get(q2_85095, NM(121), SITE(126834)), NM(77), SITE(126835)), ({ const Value t190869 = get(({ const Value t190868[] = {get(self, NM(4), SITE(126836))}; call(G.heavenOf_1440, undefined, t190868, uint32_t(1)); }), NM(1256), SITE(126837)); truthy(t190869) ? t190869 : listed({Value(0.0), Value(0.0)}); })});
}
Value w14235(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g14235(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 112956
Value w14302(const Call& c) { (void)c;   const Value s2_85401 = c.fn->held_()[0];  Value i_85402 = c[0]; 
return ({ const Value t191610[] = {({ const Value t191611 = s2_85401; ({ const Value t191612[] = {i_85402, add(i_85402, Value(2.0))}; invoke(t191611, NM(211), SITE(127482), t191612, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(127481)), undefined, t191610, uint32_t(2)); });
}
// face 115777
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85830 = c[0]; 
(void)({ const Value t193621 = P14_85830; ({ const Value t193622[] = {({ const Value t193623[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3628, undefined, t193623, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193621, NM(181), SITE(128057), t193622, uint32_t(3)); }); });
return undefined;
}
// keip 115871
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85848 = c[0]; Value y_85849 = c[1]; Value t193767 = c[2]; if (t193767.undef()) t193767 = Value(0.0); Value x_85850 = t193767; 
return ({ const Value t193768[] = {P14_85848, y_85849, TX(2529), x_85850, G.KEI_3647}; call(G.plate4_6677, undefined, t193768, uint32_t(5)); });
}
// back 116184
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85900 = c[0]; 
(void)f4588(P14_85900, 121.0, 122.0, 392.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t193994[] = {P14_85900, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3706, undefined, t193994, uint32_t(4)); });
(void)f4589(P14_85900, 118.0, undefined);
(void)({ const Value t193995[] = {P14_85900, Value(128.0)}; call(G.sheets_3705, undefined, t193995, uint32_t(2)); });
(void)({ const Value t193996[] = {P14_85900, Value(118.0), Value(393.4)}; call(G.tops_3707, undefined, t193996, uint32_t(3)); });
return undefined;
}
// back 116226
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85907 = c[0]; 
Value e_85908 = ({ const Value t194026[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3629, undefined, t194026, uint32_t(4)); });
(void)({ const Value t194027 = P14_85907; ({ const Value t194028[] = {e_85908, Value(0.9), TX(2505), Value(0.6)}; invoke(t194027, NM(183), SITE(128159), t194028, uint32_t(4)); }); });
(void)({ const Value t194029 = P14_85907; ({ const Value t194030[] = {e_85908, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t194029, NM(236), SITE(128160), t194030, uint32_t(4)); }); });
(void)({ const Value t194031 = P14_85907; ({ const Value t194032[] = {({ const Value t194033[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3628, undefined, t194033, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194031, NM(1804), SITE(128161), t194032, uint32_t(4)); }); });
(void)({ const Value t194034[] = {P14_85907, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3672, undefined, t194034, uint32_t(6)); });
(void)({ const Value t194035 = P14_85907; ({ const Value t194036[] = {({ const Value t194037[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3628, undefined, t194037, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t194035, NM(181), SITE(128162), t194036, uint32_t(2)); }); });
(void)({ const Value t194038 = P14_85907; ({ const Value t194039[] = {({ const Value t194040[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3628, undefined, t194040, uint32_t(5)); }), Value(1.6), TX(1424), Value(0.9)}; invoke(t194038, NM(183), SITE(128163), t194039, uint32_t(4)); }); });
(void)({ const Value t194041 = P14_85907; ({ const Value t194042[] = {TX(8972), Value(1.6), TX(1424), Value(0.9)}; invoke(t194041, NM(183), SITE(128164), t194042, uint32_t(4)); }); });
(void)({ const Value t194043 = P14_85907; ({ const Value t194044[] = {({ const Value t194045[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3627, undefined, t194045, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194043, NM(181), SITE(128165), t194044, uint32_t(2)); }); });
(void)({ const Value t194046 = P14_85907; ({ const Value t194047[] = {({ const Value t194048[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3627, undefined, t194048, uint32_t(4)); }), Value(0.8), TX(1575), Value(0.7)}; invoke(t194046, NM(183), SITE(128166), t194047, uint32_t(4)); }); });
(void)({ const Value t194049 = P14_85907; ({ const Value t194050[] = {({ const Value t194051[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3629, undefined, t194051, uint32_t(3)); }), TX(2532)}; invoke(t194049, NM(96), SITE(128167), t194050, uint32_t(2)); }); });
(void)({ const Value t194052 = P14_85907; ({ const Value t194053[] = {({ const Value t194054[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3629, undefined, t194054, uint32_t(3)); }), TX(1424)}; invoke(t194052, NM(96), SITE(128168), t194053, uint32_t(2)); }); });
(void)({ const Value t194055 = P14_85907; ({ const Value t194056[] = {({ const Value t194057[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t194057, uint32_t(5)); }), TX(2531)}; invoke(t194055, NM(181), SITE(128169), t194056, uint32_t(2)); }); });
(void)({ const Value t194058 = P14_85907; ({ const Value t194059[] = {({ const Value t194060[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3628, undefined, t194060, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194058, NM(236), SITE(128170), t194059, uint32_t(4)); }); });
(void)({ const Value t194061 = P14_85907; ({ const Value t194062[] = {TX(8973), Value(0.7), TX(1424), Value(0.7)}; invoke(t194061, NM(183), SITE(128171), t194062, uint32_t(4)); }); });
(void)({ const Value t194063 = P14_85907; ({ const Value t194064[] = {({ const Value t194065[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3629, undefined, t194065, uint32_t(3)); }), TX(2532)}; invoke(t194063, NM(181), SITE(128172), t194064, uint32_t(2)); }); });
(void)({ const Value t194066 = P14_85907; ({ const Value t194067[] = {({ const Value t194068[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3629, undefined, t194068, uint32_t(3)); }), TX(2532)}; invoke(t194066, NM(181), SITE(128173), t194067, uint32_t(2)); }); });
(void)f4589(P14_85907, 118.0, undefined);
return undefined;
}
// back 116639
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85964 = c[0]; 
(void)({ const Value t194353 = P14_85964; ({ const Value t194354[] = {({ const Value t194355[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3628, undefined, t194355, uint32_t(5)); }), Value(1.2), TX(2505), Value(0.8)}; invoke(t194353, NM(183), SITE(128262), t194354, uint32_t(4)); }); });
(void)f4603(P14_85964, 126.0, 146.0, MISSING);
Value f3_85965 = ({ const Value t194356[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3630, undefined, t194356, uint32_t(5)); });
(void)({ const Value t194357 = P14_85964; ({ const Value t194358[] = {f3_85965, TX(2532)}; invoke(t194357, NM(181), SITE(128263), t194358, uint32_t(2)); }); });
(void)({ const Value t194359 = P14_85964; ({ const Value t194360[] = {f3_85965, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194359, NM(236), SITE(128264), t194360, uint32_t(4)); }); });
(void)({ const Value t194361 = P14_85964; ({ const Value t194362[] = {f3_85965, Value(0.7), TX(1424), Value(0.7)}; invoke(t194361, NM(183), SITE(128265), t194362, uint32_t(4)); }); });
(void)({ const Value t194363 = P14_85964; ({ const Value t194364[] = {({ const Value t194365[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3628, undefined, t194365, uint32_t(5)); }), TX(2531)}; invoke(t194363, NM(181), SITE(128266), t194364, uint32_t(2)); }); });
(void)({ const Value t194366 = P14_85964; ({ const Value t194367[] = {({ const Value t194368[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3629, undefined, t194368, uint32_t(4)); }), TX(2531)}; invoke(t194366, NM(181), SITE(128267), t194367, uint32_t(2)); }); });
(void)({ const Value t194369 = P14_85964; ({ const Value t194370[] = {({ const Value t194371[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3629, undefined, t194371, uint32_t(4)); }), Value(0.8), TX(1424), Value(0.7)}; invoke(t194369, NM(183), SITE(128268), t194370, uint32_t(4)); }); });
(void)({ const Value t194372 = P14_85964; ({ const Value t194373[] = {({ const Value t194374[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3628, undefined, t194374, uint32_t(5)); }), TX(2510)}; invoke(t194372, NM(181), SITE(128269), t194373, uint32_t(2)); }); });
(void)({ const Value t194375 = P14_85964; ({ const Value t194376[] = {({ const Value t194377[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3628, undefined, t194377, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t194375, NM(181), SITE(128270), t194376, uint32_t(2)); }); });
(void)({ const Value t194378 = P14_85964; ({ const Value t194379[] = {({ const Value t194380[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3627, undefined, t194380, uint32_t(3)); }), TX(45)}; invoke(t194378, NM(181), SITE(128271), t194379, uint32_t(2)); }); });
(void)({ const Value t194381 = P14_85964; ({ const Value t194382[] = {({ const Value t194383[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3627, undefined, t194383, uint32_t(3)); }), TX(1575)}; invoke(t194381, NM(181), SITE(128272), t194382, uint32_t(2)); }); });
(void)f4602(P14_85964, 104.0, made(SHAPE(2062), {Value((-45.0))}));
return undefined;
}
// back 116845
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86008 = c[0]; 
(void)f4588(P14_86008, 117.0, 114.0, 364.0, made(SHAPE(2057), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t194579[] = {P14_86008, ({ const Value t194580[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3628, undefined, t194580, uint32_t(5)); }), Value(function(w14539, "", 0, {P14_86008}, 2))}; call(G.inside9_3635, undefined, t194579, uint32_t(3)); });
(void)({ const Value t194581 = P14_86008; ({ const Value t194582[] = {({ const Value t194583[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3628, undefined, t194583, uint32_t(5)); }), Value(2.4), TX(1423), Value(0.9)}; invoke(t194581, NM(183), SITE(128338), t194582, uint32_t(4)); }); });
(void)({ const Value t194584 = P14_86008; ({ const Value t194585[] = {TX(9011), Value(1.4), TX(1424), Value(0.7)}; invoke(t194584, NM(183), SITE(128339), t194585, uint32_t(4)); }); });
{ double x_86016 = 10.0;
for (; (x_86016 < 120.0); (void)(x_86016 = (x_86016 + 20.0))) {
(void)({ const Value t194587 = P14_86008; ({ const Value t194588[] = {({ const Value t194589[] = {Value(x_86016), Value(368.0), Value(2.6)}; call(G.ov_3629, undefined, t194589, uint32_t(3)); }), TX(1426)}; invoke(t194587, NM(96), SITE(128340), t194588, uint32_t(2)); }); });
} }
{ double y_86017 = 122.0;
for (; (y_86017 < 360.0); (void)(y_86017 = (y_86017 + 20.0))) {
(void)({ const Value t194591 = P14_86008; ({ const Value t194592[] = {({ const Value t194593[] = {Value(120.6), Value(y_86017), Value(2.2)}; call(G.ov_3629, undefined, t194593, uint32_t(3)); }), TX(1426)}; invoke(t194591, NM(96), SITE(128341), t194592, uint32_t(2)); }); });
} }
Value d_86009 = ({ const Value t194594[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t194594, uint32_t(5)); });
(void)({ const Value t194595 = P14_86008; ({ const Value t194596[] = {d_86009, TX(1423)}; invoke(t194595, NM(181), SITE(128342), t194596, uint32_t(2)); }); });
(void)({ const Value t194597 = P14_86008; ({ const Value t194598[] = {d_86009, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t194597, NM(236), SITE(128343), t194598, uint32_t(4)); }); });
for (Walk t194599(listed({Value(58.0), Value(80.0), Value(102.0)})); t194599.next();) { Value x_86018 = t194599.now();
(void)f4564(P14_86008, (equal(x_86018, Value(58.0)) ? TX(2524) : (equal(x_86018, Value(80.0)) ? TX(1857) : TX(46))), x_86018, 86.0, 8.4, TX(2510), undefined);
}
{ double x_86019 = 10.0;
for (; (x_86019 < 120.0); (void)(x_86019 = (x_86019 + 16.0))) {
(void)({ const Value t194601 = P14_86008; ({ const Value t194602[] = {({ const Value t194603[] = {Value(x_86019), Value(67.0), Value(2.4)}; call(G.ov_3629, undefined, t194603, uint32_t(3)); }), TX(45)}; invoke(t194601, NM(96), SITE(128344), t194602, uint32_t(2)); }); });
} }
(void)({ const Value t194604 = P14_86008; ({ const Value t194605[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t194604, NM(573), SITE(128345), t194605, uint32_t(4)); }); });
(void)({ const Value t194606 = P14_86008; ({ const Value t194607[] = {({ const Value t194608[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3628, undefined, t194608, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194606, NM(181), SITE(128346), t194607, uint32_t(2)); }); });
Value m3_86010 = ({ const Value t194609[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3627, undefined, t194609, uint32_t(4)); });
(void)({ const Value t194610 = P14_86008; ({ const Value t194611[] = {m3_86010, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t194610, NM(96), SITE(128347), t194611, uint32_t(2)); }); });
(void)({ const Value t194612 = P14_86008; ({ const Value t194613[] = {m3_86010, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194612, NM(1806), SITE(128348), t194613, uint32_t(4)); }); });
(void)({ const Value t194614 = P14_86008; ({ const Value t194615[] = {TX(9012), Value(1.4), TX(1423), Value(0.7)}; invoke(t194614, NM(1805), SITE(128349), t194615, uint32_t(4)); }); });
return undefined;
}
// beacon2 118389
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86314 = c[0]; Value x_86315 = c[1]; Value y_86316 = c[2]; 
(void)({ const Value t196461 = P14_86314; ({ const Value t196462[] = {({ const Value t196463[] = {Value((num(x_86315) - 6.0)), y_86316, add(x_86315, Value(6.0)), add(y_86316, Value(4.0)), Value(1.0)}; call(G.bx_3628, undefined, t196463, uint32_t(5)); }), TX(2510)}; invoke(t196461, NM(181), SITE(128956), t196462, uint32_t(2)); }); });
Value d_86317 = ({ const Value t196464[] = {Value((num(x_86315) - 5.0)), add(y_86316, Value(3.0)), add(x_86315, Value(5.0)), add(y_86316, Value(14.0)), Value(4.0)}; call(G.bx_3628, undefined, t196464, uint32_t(5)); });
(void)({ const Value t196465 = P14_86314; ({ const Value t196466[] = {d_86317, TX(1426)}; invoke(t196465, NM(181), SITE(128957), t196466, uint32_t(2)); }); });
(void)({ const Value t196467 = P14_86314; ({ const Value t196468[] = {d_86317, add(y_86316, Value(3.0)), add(y_86316, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196467, NM(236), SITE(128958), t196468, uint32_t(4)); }); });
return undefined;
}
// back 118746
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86391 = c[0]; 
(void)({ const Value t196859 = P14_86391; ({ const Value t196860[] = {({ const Value t196861[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3628, undefined, t196861, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t196859, NM(183), SITE(129072), t196860, uint32_t(4)); }); });
(void)({ const Value t196862[] = {P14_86391, ({ const Value t196863[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3628, undefined, t196863, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3671, undefined, t196862, uint32_t(5)); });
(void)({ const Value t196864 = P14_86391; ({ const Value t196865[] = {({ const Value t196866[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196866, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196864, NM(181), SITE(129073), t196865, uint32_t(2)); }); });
(void)({ const Value t196867 = P14_86391; ({ const Value t196868[] = {({ const Value t196869[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3629, undefined, t196869, uint32_t(4)); }), TX(2532)}; invoke(t196867, NM(181), SITE(129074), t196868, uint32_t(2)); }); });
(void)({ const Value t196870 = P14_86391; ({ const Value t196871[] = {({ const Value t196872[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3629, undefined, t196872, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196870, NM(236), SITE(129075), t196871, uint32_t(4)); }); });
(void)({ const Value t196873 = P14_86391; ({ const Value t196874[] = {({ const Value t196875[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3628, undefined, t196875, uint32_t(4)); }), TX(1424)}; invoke(t196873, NM(181), SITE(129076), t196874, uint32_t(2)); }); });
(void)({ const Value t196876[] = {P14_86391, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3691, undefined, t196876, uint32_t(6)); });
(void)({ const Value t196877[] = {P14_86391, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3691, undefined, t196877, uint32_t(6)); });
(void)({ const Value t196878[] = {P14_86391, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3750, undefined, t196878, uint32_t(5)); });
(void)({ const Value t196879[] = {P14_86391, Value(108.0), Value(82.0)}; call(G.moontail_3748, undefined, t196879, uint32_t(3)); });
return undefined;
}
// draw 119455
Value w14729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86543 = c[0]; 
(void)({ const Value t198126 = P14_86543; ({ const Value t198127[] = {({ const Value t198128[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3760, undefined, t198128, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t198126, NM(183), SITE(129502), t198127, uint32_t(4)); }); });
(void)({ const Value t198129 = P14_86543; ({ const Value t198130[] = {({ const Value t198131[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3760, undefined, t198131, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t198129, NM(183), SITE(129503), t198130, uint32_t(4)); }); });
(void)({ const Value t198132 = P14_86543; ({ const Value t198133[] = {({ const Value t198134[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3760, undefined, t198134, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t198132, NM(183), SITE(129504), t198133, uint32_t(4)); }); });
(void)({ const Value t198135 = P14_86543; ({ const Value t198136[] = {({ const Value t198137[] = {TX(9421)}; call(G.s_3757, undefined, t198137, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198135, NM(96), SITE(129505), t198136, uint32_t(2)); }); });
(void)({ const Value t198138 = P14_86543; ({ const Value t198139[] = {({ const Value t198140[] = {TX(9422)}; call(G.s_3757, undefined, t198140, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198138, NM(96), SITE(129506), t198139, uint32_t(2)); }); });
Value H6_86544 = ({ const Value t198141[] = {TX(9423)}; call(G.m_3758, undefined, t198141, uint32_t(1)); });
(void)({ const Value t198142 = P14_86543; ({ const Value t198143[] = {H6_86544, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t198142, NM(181), SITE(129507), t198143, uint32_t(2)); }); });
(void)({ const Value t198144 = P14_86543; ({ const Value t198145[] = {H6_86544, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t198144, NM(236), SITE(129508), t198145, uint32_t(4)); }); });
(void)({ const Value t198146 = P14_86543; ({ const Value t198147[] = {H6_86544, Value(0.35), TX(1424), Value(0.8)}; invoke(t198146, NM(183), SITE(129509), t198147, uint32_t(4)); }); });
(void)({ const Value t198148 = P14_86543; ({ const Value t198149[] = {({ const Value t198150[] = {TX(9424)}; call(G.s_3757, undefined, t198150, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198148, NM(183), SITE(129510), t198149, uint32_t(4)); }); });
return undefined;
}
// dash 119607
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86579 = c[0]; 
(void)({ const Value t198426 = P14_86579; ({ const Value t198427[] = {({ const Value t198428[] = {TX(9489)}; call(G.s_3757, undefined, t198428, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t198426, NM(181), SITE(129603), t198427, uint32_t(2)); }); });
(void)({ const Value t198429 = P14_86579; ({ const Value t198430[] = {({ const Value t198431[] = {TX(9490)}; call(G.s_3757, undefined, t198431, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t198429, NM(236), SITE(129604), t198430, uint32_t(4)); }); });
(void)({ const Value t198432 = P14_86579; ({ const Value t198433[] = {({ const Value t198434[] = {TX(9491)}; call(G.s_3757, undefined, t198434, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198432, NM(183), SITE(129605), t198433, uint32_t(4)); }); });
(void)({ const Value t198435 = P14_86579; ({ const Value t198436[] = {({ const Value t198437[] = {TX(9492)}; call(G.s_3757, undefined, t198437, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t198435, NM(183), SITE(129606), t198436, uint32_t(4)); }); });
(void)({ const Value t198438 = P14_86579; ({ const Value t198439[] = {({ const Value t198440[] = {TX(9493)}; call(G.s_3757, undefined, t198440, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198438, NM(183), SITE(129607), t198439, uint32_t(4)); }); });
(void)({ const Value t198441 = P14_86579; ({ const Value t198442[] = {({ const Value t198443[] = {TX(9494)}; call(G.s_3757, undefined, t198443, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t198441, NM(183), SITE(129608), t198442, uint32_t(4)); }); });
(void)({ const Value t198444 = P14_86579; ({ const Value t198445[] = {({ const Value t198446[] = {TX(9495)}; call(G.s_3757, undefined, t198446, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198444, NM(181), SITE(129609), t198445, uint32_t(2)); }); });
for (Walk t198447(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t198447.next();) { const Value t198448 = listOf(t198447.now()); Value x_86581 = element(t198448, 0.0); Value y_86582 = element(t198448, 1.0); Value t198449 = element(t198448, 2.0); if (t198449.undef()) t198449 = Value(1.0); Value z_86583 = t198449;
{

Value A3_86585 = f14734(TX(9496), x_86581, z_86583, y_86582);
(void)({ const Value t198450 = P14_86579; ({ const Value t198451[] = {A3_86585, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t198450, NM(181), SITE(129610), t198451, uint32_t(2)); }); });
(void)({ const Value t198452 = P14_86579; ({ const Value t198453[] = {A3_86585, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t198452, NM(236), SITE(129611), t198453, uint32_t(4)); }); });
Value C5_86586 = f14734(TX(9497), x_86581, z_86583, y_86582);
(void)({ const Value t198454 = P14_86579; ({ const Value t198455[] = {C5_86586, TX(1424)}; invoke(t198454, NM(181), SITE(129612), t198455, uint32_t(2)); }); });
(void)({ const Value t198456 = P14_86579; ({ const Value t198457[] = {C5_86586, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t198456, NM(183), SITE(129613), t198457, uint32_t(4)); }); });
{ double i_86592 = 0.0;
for (; (i_86592 < 4.0); (i_86592 = (i_86592 + 1.0))) {
(void)({ const Value t198459 = P14_86579; ({ const Value t198460[] = {glue({TX(1643), Value((num(x_86581) - (((i_86592 > 2.0) ? 8.2 : 9.0) * num(z_86583)))), TX(1), Value((num(y_86582) - ((28.0 + (i_86592 * 1.9)) * num(z_86583)))), TX(9244), add(x_86581, Value((((i_86592 > 2.0) ? 8.2 : 9.0) * num(z_86583))))}), Value((0.5 * num(z_86583))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t198459, NM(183), SITE(129614), t198460, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t198461 = P14_86579; ({ const Value t198462[] = {({ const Value t198463[] = {TX(9498)}; call(G.s_3757, undefined, t198463, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198461, NM(181), SITE(129615), t198462, uint32_t(2)); }); });
(void)({ const Value t198464 = P14_86579; ({ const Value t198465[] = {({ const Value t198466[] = {TX(9499)}; call(G.s_3757, undefined, t198466, uint32_t(1)); }), TX(1424)}; invoke(t198464, NM(181), SITE(129616), t198465, uint32_t(2)); }); });
for (Walk t198467(listed({Value(60.4), Value(68.0), Value(75.6)})); t198467.next();) { Value x_86593 = t198467.now();
(void)({ const Value t198468 = P14_86579; ({ const Value t198469[] = {glue({TX(1643), Value((num(x_86593) - 2.4)), TX(9500), add(x_86593, Value(2.4)), TX(9501)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t198468, NM(183), SITE(129617), t198469, uint32_t(4)); }); });
}
(void)({ const Value t198470 = P14_86579; ({ const Value t198471[] = {({ const Value t198472[] = {TX(9502)}; call(G.s_3757, undefined, t198472, uint32_t(1)); }), TX(1424)}; invoke(t198470, NM(181), SITE(129618), t198471, uint32_t(2)); }); });
{ double i_86594 = 0.0;
for (; (i_86594 < 7.0); (i_86594 = (i_86594 + 1.0))) {
{
(void)({ const Value t198474 = P14_86579; ({ const Value t198475[] = {({ const Value t198476[] = {Value((53.4 + (i_86594 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t198476, uint32_t(5)); }), ((i_86594 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2531))}; invoke(t198474, NM(181), SITE(129619), t198475, uint32_t(2)); }); });
(void)({ const Value t198477 = P14_86579; ({ const Value t198478[] = {({ const Value t198479[] = {Value((53.4 + (i_86594 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3761, undefined, t198479, uint32_t(5)); }), TX(1424), Value(0.35)}; invoke(t198477, NM(181), SITE(129620), t198478, uint32_t(3)); }); });
}
} }
{ double i_86595 = 0.0;
for (; (i_86595 < 5.0); (i_86595 = (i_86595 + 1.0))) {
{
(void)({ const Value t198481 = P14_86579; ({ const Value t198482[] = {({ const Value t198483[] = {Value(((-62.0) + (i_86595 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t198483, uint32_t(5)); }), TX(1424)}; invoke(t198481, NM(181), SITE(129621), t198482, uint32_t(2)); }); });
(void)({ const Value t198484 = P14_86579; ({ const Value t198485[] = {({ const Value t198486[] = {Value(((-62.0) + (i_86595 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t198486, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t198484, NM(183), SITE(129622), t198485, uint32_t(4)); }); });
}
} }
Value H6_86580 = ({ const Value t198487[] = {TX(9503)}; call(G.m_3758, undefined, t198487, uint32_t(1)); });
(void)({ const Value t198488 = P14_86579; ({ const Value t198489[] = {H6_86580, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198488, NM(181), SITE(129623), t198489, uint32_t(2)); }); });
(void)({ const Value t198490 = P14_86579; ({ const Value t198491[] = {H6_86580, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t198490, NM(236), SITE(129624), t198491, uint32_t(4)); }); });
(void)({ const Value t198492 = P14_86579; ({ const Value t198493[] = {H6_86580, Value(0.35), TX(1424), Value(0.7)}; invoke(t198492, NM(183), SITE(129625), t198493, uint32_t(4)); }); });
(void)({ const Value t198494 = P14_86579; ({ const Value t198495[] = {({ const Value t198496[] = {TX(9504)}; call(G.m_3758, undefined, t198496, uint32_t(1)); }), TX(1424)}; invoke(t198494, NM(181), SITE(129626), t198495, uint32_t(2)); }); });
(void)({ const Value t198497 = P14_86579; ({ const Value t198498[] = {({ const Value t198499[] = {TX(9505)}; call(G.s_3757, undefined, t198499, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t198497, NM(1805), SITE(129627), t198498, uint32_t(4)); }); });
(void)({ const Value t198500 = P14_86579; ({ const Value t198501[] = {({ const Value t198502[] = {TX(9506)}; call(G.m_3758, undefined, t198502, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t198500, NM(181), SITE(129628), t198501, uint32_t(2)); }); });
(void)({ const Value t198503 = P14_86579; ({ const Value t198504[] = {({ const Value t198505[] = {TX(9418)}; call(G.s_3757, undefined, t198505, uint32_t(1)); }), TX(1424)}; invoke(t198503, NM(181), SITE(129629), t198504, uint32_t(2)); }); });
(void)({ const Value t198506 = P14_86579; ({ const Value t198507[] = {({ const Value t198508[] = {TX(9507)}; call(G.s_3757, undefined, t198508, uint32_t(1)); }), TX(1424)}; invoke(t198506, NM(181), SITE(129630), t198507, uint32_t(2)); }); });
(void)({ const Value t198509 = P14_86579; ({ const Value t198510[] = {({ const Value t198511[] = {TX(9508)}; call(G.s_3757, undefined, t198511, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t198509, NM(181), SITE(129631), t198510, uint32_t(2)); }); });
return undefined;
}
// list2 121100
Value w14779(const Call& c) { (void)c;     Value s2_86974 = c[0]; 
return ({ const Value t201469 = ({ const Value t201467 = ({ const Value t201466 = s2_86974; invoke(t201466, NM(1056), SITE(130666), nullptr, uint32_t(0)); }); ({ const Value t201468[] = {regex(TX(1388), "")}; invoke(t201467, NM(20), SITE(130667), t201468, uint32_t(1)); }); }); ({ const Value t201470[] = {Value(function(w14780, "", 1, {}, 2))}; invoke(t201469, NM(16), SITE(130668), t201470, uint32_t(1)); }); });
}
// m3 121160
Value f14800(Value b_87064, double t_87065, Value col_87060) { 
return ({ const Value t201583 = col_87060; ({ const Value t201584[] = {Value(function(w14801, "", 2, {b_87064, Value(t_87065)}, 2))}; invoke(t201583, NM(16), SITE(130692), t201584, uint32_t(1)); }); });
}
// LIT4 121188
Value w14806(const Call& c) { (void)c;     Value P14_87099 = c[0]; 
return Value((equal(get(get(P14_87099, NM(112), SITE(130706)), NM(204), SITE(130707)), TX(8819)) || less(({ Value t201644; t201644 = ({ const Value t201645 = get(get(P14_87099, NM(112), SITE(130708)), NM(204), SITE(130709)); if (t201645.none()) goto L201643; get(t201645, NM(450), SITE(130710)); }); L201643: t201644; }), Value(0.25), 1)));
}
// bonnet 124356
Value w14930(const Call& c) { (void)c;     Value P14_87755 = c[0]; 
Value N8_87756 = TX(11256);
(void)({ const Value t207731 = P14_87755; ({ const Value t207732[] = {N8_87756, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207731, NM(236), SITE(132837), t207732, uint32_t(4)); }); });
(void)({ const Value t207733 = P14_87755; ({ const Value t207734[] = {TX(11257), Value(0.4), TX(2505), Value(0.6)}; invoke(t207733, NM(183), SITE(132838), t207734, uint32_t(4)); }); });
(void)({ const Value t207735 = P14_87755; ({ const Value t207736[] = {TX(11258), Value(0.6), TX(1416), Value(0.45)}; invoke(t207735, NM(183), SITE(132839), t207736, uint32_t(4)); }); });
(void)({ const Value t207737 = P14_87755; ({ const Value t207738[] = {TX(11259), Value(0.4), TX(2505), Value(0.55)}; invoke(t207737, NM(183), SITE(132840), t207738, uint32_t(4)); }); });
(void)({ const Value t207739 = P14_87755; ({ const Value t207740[] = {TX(11260), Value(0.8), TX(2549), Value(0.9)}; invoke(t207739, NM(183), SITE(132841), t207740, uint32_t(4)); }); });
(void)({ const Value t207741 = P14_87755; ({ const Value t207742[] = {TX(11261), Value(0.8), TX(2549), Value(0.9)}; invoke(t207741, NM(183), SITE(132842), t207742, uint32_t(4)); }); });
return undefined;
}
// p 125753
Value f15003(double r_88144, double o_88145, double c2_88140, double s2_88141) { 
return glue({Value(((r_88144 * c2_88140) - (o_88145 * s2_88141))), TX(1), Value(((r_88144 * s2_88141) + (o_88145 * c2_88140)))});
}
// bonnet 130347
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89299 = c[0]; 
for (Walk t218446(listed({Value(1.0), Value((-1.0))})); t218446.next();) { Value s2_89301 = t218446.now();
{
(void)({ const Value t218447[] = {P14_89299, Value((num(s2_89301) * 14.0)), Value((-15.0)), Value((num(s2_89301) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3947, undefined, t218447, uint32_t(6)); });
(void)({ const Value t218448[] = {P14_89299, Value((num(s2_89301) * 15.0)), Value((-21.0)), Value((num(s2_89301) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3947, undefined, t218448, uint32_t(6)); });
Value T4_89302 = ({ const Value t218449[] = {glue({Value((num(s2_89301) * 33.0)), TX(13346), Value((num(s2_89301) * 33.0)), TX(13347), Value((num(s2_89301) * 34.4)), TX(10673), Value((num(s2_89301) * 47.0)), TX(10673), Value((num(s2_89301) * 48.4)), TX(13347), Value((num(s2_89301) * 48.4)), TX(13348)})}; call(G.shut_3784, undefined, t218449, uint32_t(1)); });
(void)({ const Value t218450 = P14_89299; ({ const Value t218451[] = {T4_89302, TX(2551)}; invoke(t218450, NM(181), SITE(136881), t218451, uint32_t(2)); }); });
(void)({ const Value t218452 = P14_89299; ({ const Value t218453[] = {T4_89302, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t218452, NM(236), SITE(136882), t218453, uint32_t(4)); }); });
{ double y_89303 = (-42.0);
for (; (y_89303 < (-7.0)); (void)(y_89303 = (y_89303 + 2.6))) {
for (Walk t218455(listed({Value(35.4), Value(40.4)})); t218455.next();) { Value x_89304 = t218455.now();
(void)({ const Value t218456 = P14_89299; ({ const Value t218457[] = {glue({TX(1643), Value((num(s2_89301) * num(x_89304))), TX(1), Value(y_89303), TX(2506), Value((num(s2_89301) * 2.5)), TX(13349), Value((num(s2_89301) * 2.5))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t218456, NM(183), SITE(136883), t218457, uint32_t(4)); }); });
}
} }
}
}
Value N8_89300 = ({ const Value t218458[] = {TX(13350)}; call(G.half2_3782, undefined, t218458, uint32_t(1)); });
(void)({ const Value t218459 = P14_89299; ({ const Value t218460[] = {N8_89300, TX(1446)}; invoke(t218459, NM(181), SITE(136884), t218460, uint32_t(2)); }); });
(void)({ const Value t218461 = P14_89299; ({ const Value t218462[] = {N8_89300, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t218461, NM(236), SITE(136885), t218462, uint32_t(4)); }); });
(void)({ const Value t218463 = P14_89299; ({ const Value t218464[] = {N8_89300, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.28), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.72), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218463, NM(1804), SITE(136886), t218464, uint32_t(4)); }); });
(void)({ const Value t218465 = P14_89299; ({ const Value t218466[] = {({ const Value t218467[] = {TX(13351)}; call(G.half2_3782, undefined, t218467, uint32_t(1)); }), ({ const Value t218468[] = {P14_89299}; call(G.T44_3946, undefined, t218468, uint32_t(1)); })}; invoke(t218465, NM(181), SITE(136887), t218466, uint32_t(2)); }); });
(void)({ const Value t218469 = P14_89299; ({ const Value t218470[] = {({ const Value t218471[] = {TX(13351)}; call(G.half2_3782, undefined, t218471, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218469, NM(236), SITE(136888), t218470, uint32_t(4)); }); });
(void)({ const Value t218472 = P14_89299; ({ const Value t218473[] = {({ const Value t218474[] = {TX(13352)}; call(G.shut_3784, undefined, t218474, uint32_t(1)); }), TX(1424)}; invoke(t218472, NM(181), SITE(136889), t218473, uint32_t(2)); }); });
(void)({ const Value t218475 = P14_89299; ({ const Value t218476[] = {({ const Value t218477[] = {TX(13353)}; call(G.run4_3785, undefined, t218477, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218475, NM(183), SITE(136890), t218476, uint32_t(4)); }); });
return undefined;
}
// draw 130559
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89478 = c[0]; Value L3_89479 = c[1]; Value X_89480 = c[2]; 
const Value t218868 = listOf(({ const Value t218867[] = {P14_89478, L3_89479, X_89480, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3956, undefined, t218867, uint32_t(4)); })); Value x_89481 = element(t218868, 0.0); Value y_89482 = element(t218868, 1.0);
(void)({ const Value t218869[] = {P14_89478, ({ const Value t218870[] = {Value((num(x_89481) * 0.62)), Value(0.0), Value((num(x_89481) * 0.34)), Value((num(y_89482) - 6.0)), Value(8.0)}; call(G.between4_3967, undefined, t218870, uint32_t(5)); }), Value(0.0), y_89482, Value(0.08)}; call(G.raise_3959, undefined, t218869, uint32_t(5)); });
(void)({ const Value t218871[] = {P14_89478, ({ const Value t218872[] = {Value((num(x_89481) * 0.62)), Value(0.0), Value((num(x_89481) * 0.34)), Value((num(y_89482) - 6.0)), Value(8.0)}; call(G.two5_3965, undefined, t218872, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3958, undefined, t218871, uint32_t(4)); });
(void)({ const Value t218873[] = {P14_89478, Value((num(x_89481) * 0.4)), Value(12.0)}; call(G.jets_3964, undefined, t218873, uint32_t(3)); });
return undefined;
}
// draw 130785
Value w15228(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89631 = c[0]; Value L3_89632 = c[1]; Value X_89633 = c[2]; 
const Value t219224 = listOf(({ const Value t219223[] = {P14_89631, L3_89632, X_89633, made(SHAPE(2086), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3956, undefined, t219223, uint32_t(4)); })); Value x_89634 = element(t219224, 0.0); Value y_89635 = element(t219224, 1.0);
(void)({ const Value t219225[] = {P14_89631, ({ const Value t219226[] = {Value((num(x_89634) * 0.92)), Value(0.0), Value((num(x_89634) * 0.52)), Value((num(y_89635) - 2.0)), Value(4.0)}; call(G.between4_3967, undefined, t219226, uint32_t(5)); }), Value(0.0), y_89635, Value(0.08)}; call(G.raise_3959, undefined, t219225, uint32_t(5)); });
(void)({ const Value t219227[] = {P14_89631, ({ const Value t219228[] = {Value((num(x_89634) * 0.92)), Value(0.0), Value((num(x_89634) * 0.52)), Value((num(y_89635) - 2.0)), Value(4.0)}; call(G.two5_3965, undefined, t219228, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3958, undefined, t219227, uint32_t(4)); });
(void)({ const Value t219229[] = {P14_89631, Value((num(x_89634) * 1.18)), Value((num(x_89634) * 1.3)), Value(0.0), add(L3_89632, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219229, uint32_t(8)); });
for (Walk t219230(listed({Value((-1.0)), Value(1.0)})); t219230.next();) { Value s2_89636 = t219230.now();
(void)({ const Value t219231[] = {P14_89631, listed({listed({Value(((num(s2_89636) * num(x_89634)) * 0.34)), Value((num(L3_89632) * 0.13))}), listed({Value(((num(s2_89636) * num(x_89634)) * 0.74)), Value((num(L3_89632) * 0.08))}), listed({Value(((num(s2_89636) * num(x_89634)) * 0.8)), Value((num(L3_89632) * 0.13))}), listed({Value(((num(s2_89636) * num(x_89634)) * 0.46)), Value((num(L3_89632) * 0.2))})}), made(SHAPE(2090), {Value(1.0), Value(2.0)})}; call(G.hole3_3960, undefined, t219231, uint32_t(3)); });
}
return undefined;
}
// widthOf 131794
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90169 = c[0]; 
Value w_90170 = ({ const Value t220464 = G.wide3_4003; ({ const Value t220465[] = {s2_90169}; invoke(t220464, NM(176), SITE(137935), t220465, uint32_t(1)); }); });
if (({ Value t220466 = w_90170; equal(t220466, ({ 0.0; undefined; })); })) {
{
(void)({ Value t220467 = G.ruler_4002; if (!truthy(t220467)) { t220467 = ({ const Value t220470 = ({ const Value t220468 = global(NM(5), SITE(137936)); ({ const Value t220469[] = {TX(18)}; invoke(t220468, NM(39), SITE(137937), t220469, uint32_t(1)); }); }); ({ const Value t220471[] = {TX(19)}; invoke(t220470, NM(41), SITE(137938), t220471, uint32_t(1)); }); }); G.ruler_4002 = t220467; } t220467; });
(void)({ const Value t220472 = TX(13398); set(G.ruler_4002, NM(24), t220472, SITE(137939)); t220472; });
(void)({ const Value t220473 = G.wide3_4003; ({ const Value t220474[] = {s2_90169, (w_90170 = get(({ const Value t220475 = G.ruler_4002; ({ const Value t220476[] = {s2_90169}; invoke(t220475, NM(26), SITE(137940), t220476, uint32_t(1)); }); }), NM(27), SITE(137941)))}; invoke(t220473, NM(179), SITE(137942), t220474, uint32_t(2)); }); });
}
}
return w_90170;
}
// levelName 131863
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90176 = c[0]; Value r_90177 = c[1]; 
return ({ Value t220488 = get(element(G.LEVELS3_4009, level2_90176), NM(64), SITE(137952)); add(t220488, (truthy(lengthOf(({ const Value t220487[] = {level2_90176, r_90177}; call(G.changed_4010, undefined, t220487, uint32_t(2)); }), SITE(137953))) ? TX(13399) : TX(2))); });
}
// function 132071
Value w15409(const Call& c) { (void)c;     Value d_90322 = c[0]; 
return listed({d_90322, Value(false)});
}
// function 133409
Value w15520(const Call& c) { (void)c;   const Value f3_91139 = c.fn->held_()[0]; const Value p_91141 = c.fn->held_()[1]; Box* i_91140 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t222842 = listOf(c[0]); Value u_91142 = element(t222842, 0.0); Value v_91143 = element(t222842, 1.0); Value k_91144 = c[1]; 
return ({ const Value t222843 = f3_91139; ({ const Value t222844[] = {({ Arr* t222845 = array(3); spread(t222845, p_91141); t222845->push(u_91142); t222845->push(v_91143); Value{t222845}; }), Value((num(add(Value((num(i_91140->v) * 6.0)), k_91144)) * 5.0))}; invoke(t222843, NM(179), SITE(140041), t222844, uint32_t(2)); }); });
}
// unit2 133955
Value w15558(const Call& c) { (void)c;     Value c2_91359 = c[0]; 
return listed({Value((num(element(c2_91359, 0.0)) / 255.0)), Value((num(element(c2_91359, 1.0)) / 255.0)), Value((num(element(c2_91359, 2.0)) / 255.0))});
}
// function 134796
Value w15647(const Call& c) { (void)c;     Value a2_91892 = c[0]; Value b_91893 = c[1]; 
return Value(({ Value t224986 = element(a2_91892, 0.0); (num(t224986) - num(element(b_91893, 0.0))); }));
}
// top 134918
Value w15661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_91981 = c[0]; 
const Value t225136 = listOf(get(self, NM(48), SITE(141980))); Value a2_91982 = element(t225136, 0.0); Value b_91983 = element(t225136, 1.0); Value c2_91984 = element(t225136, 2.0);
if ((({ Value t225137 = element(b_91983, 0.0); (num(t225137) - num(element(a2_91982, 0.0))); }) < 1.0)) {
return ({ const Value t225138[] = {element(b_91983, 1.0), element(c2_91984, 1.0), Value(({ double t225140 = (num(u_91981) - num(element(b_91983, 0.0))); (t225140 / ({ Value t225139 = element(c2_91984, 0.0); (num(t225139) - num(element(b_91983, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225138, uint32_t(3)); });
}
return (less(u_91981, element(b_91983, 0.0), 0) ? ({ const Value t225141[] = {element(a2_91982, 1.0), element(b_91983, 1.0), Value(({ double t225143 = (num(u_91981) - num(element(a2_91982, 0.0))); (t225143 / ({ Value t225142 = element(b_91983, 0.0); (num(t225142) - num(element(a2_91982, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225141, uint32_t(3)); }) : ({ const Value t225144[] = {element(b_91983, 1.0), element(c2_91984, 1.0), Value(({ double t225146 = (num(u_91981) - num(element(b_91983, 0.0))); (t225146 / ({ Value t225145 = element(c2_91984, 0.0); (num(t225145) - num(element(b_91983, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225144, uint32_t(3)); }));
}
// door 135950
Value w15758(const Call& c) { (void)c;     Value D9_92374 = c[0]; 
(void)({ const Value t226599 = D9_92374; ({ const Value t226600[] = {({ const Value t226601 = D9_92374; ({ const Value t226602[] = {Value(0.0), Value(60.0)}; invoke(t226601, NM(1169), SITE(142710), t226602, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226599, NM(236), SITE(142711), t226600, uint32_t(2)); }); });
Value I2_92375 = TX(13605);
(void)({ const Value t226603 = D9_92374; ({ const Value t226604[] = {I2_92375, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t226603, NM(181), SITE(142712), t226604, uint32_t(2)); }); });
(void)({ const Value t226605 = D9_92374; ({ const Value t226606[] = {I2_92375, listed({listed({Value(0.0), TX(1575), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226605, NM(236), SITE(142713), t226606, uint32_t(2)); }); });
(void)({ const Value t226607 = D9_92374; ({ const Value t226608[] = {I2_92375, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t226607, NM(47), SITE(142714), t226608, uint32_t(4)); }); });
(void)({ const Value t226609 = D9_92374; ({ const Value t226610[] = {TX(13606), Value(0.5), TX(1424), Value(0.7)}; invoke(t226609, NM(183), SITE(142715), t226610, uint32_t(4)); }); });
(void)({ const Value t226611 = D9_92374; ({ const Value t226612[] = {TX(13607), Value(0.5), TX(1424), Value(0.5)}; invoke(t226611, NM(183), SITE(142716), t226612, uint32_t(4)); }); });
(void)({ const Value t226613 = D9_92374; ({ const Value t226614[] = {TX(13608), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t226613, NM(183), SITE(142717), t226614, uint32_t(4)); }); });
(void)({ const Value t226615 = D9_92374; ({ const Value t226616[] = {({ const Value t226617 = D9_92374; ({ const Value t226618[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t226617, NM(15), SITE(142718), t226618, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t226615, NM(181), SITE(142719), t226616, uint32_t(4)); }); });
(void)({ const Value t226619 = D9_92374; ({ const Value t226620[] = {TX(13609), Value(1.1), TX(2531), Value(1.0), Value(2.0)}; invoke(t226619, NM(183), SITE(142720), t226620, uint32_t(5)); }); });
for (Walk t226621(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t226621.next();) { const Value t226622 = listOf(t226621.now()); Value b_92376 = element(t226622, 0.0); Value h4_92377 = element(t226622, 1.0);
(void)({ const Value t226623 = D9_92374; ({ const Value t226624[] = {({ const Value t226625 = D9_92374; ({ const Value t226626[] = {b_92376, h4_92377, Value(0.55)}; invoke(t226625, NM(15), SITE(142721), t226626, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t226623, NM(181), SITE(142722), t226624, uint32_t(2)); }); });
}
return undefined;
}
// door 136451
Value w15783(const Call& c) { (void)c;     Value D9_92455 = c[0]; Value P14_92456 = c[1]; 
Value K_92457 = ({ const Value t227183 = D9_92455; ({ const Value t227184[] = {TX(13697)}; invoke(t227183, NM(221), SITE(142984), t227184, uint32_t(1)); }); });
(void)({ const Value t227185 = get(D9_92455, NM(3375), SITE(142985)); ({ const Value t227186[] = {K_92457, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227185, NM(181), SITE(142986), t227186, uint32_t(2)); }); });
(void)({ const Value t227187 = get(D9_92455, NM(3375), SITE(142987)); ({ const Value t227188[] = {K_92457, Value(0.3), TX(1424), Value(0.6)}; invoke(t227187, NM(183), SITE(142988), t227188, uint32_t(4)); }); });
(void)({ const Value t227189 = get(D9_92455, NM(3375), SITE(142989)); ({ const Value t227190[] = {({ const Value t227191 = D9_92455; ({ const Value t227192[] = {TX(13698)}; invoke(t227191, NM(221), SITE(142990), t227192, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227189, NM(181), SITE(142991), t227190, uint32_t(2)); }); });
(void)({ const Value t227193 = D9_92455; ({ const Value t227194[] = {made(SHAPE(2176), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(82), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t227193, NM(1098), SITE(142992), t227194, uint32_t(1)); }); });
(void)({ const Value t227195 = P14_92456; ({ const Value t227196[] = {({ const Value t227197 = D9_92455; ({ const Value t227198[] = {TX(13699), Value(false)}; invoke(t227197, NM(221), SITE(142993), t227198, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t227195, NM(183), SITE(142994), t227196, uint32_t(4)); }); });
{ Box* u_92459 = box(Value(46.0));
for (bool t227199 = false;; t227199 = true) { if (t227199) { u_92459 = box(u_92459->v); (void)(u_92459->v = add(u_92459->v, Value(4.0)));
 } if (!less(u_92459->v, Value(104.0), 0)) break;
(void)({ const Value t227200 = P14_92456; ({ const Value t227201[] = {({ const Value t227202 = D9_92455; ({ const Value t227203[] = {({ const Value t227206 = ({ const Value t227204 = D9_92455; ({ const Value t227205[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t227204, NM(15), SITE(142995), t227205, uint32_t(3)); }); }); ({ const Value t227207[] = {Value(function(w15784, "", 1, {Value(reinterpret_cast<uint64_t>(u_92459), 0)}, 2))}; invoke(t227206, NM(16), SITE(142996), t227207, uint32_t(1)); }); })}; invoke(t227202, NM(221), SITE(142997), t227203, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t227200, NM(181), SITE(142998), t227201, uint32_t(3)); }); });
} }
Value C5_92458 = ({ const Value t227208 = D9_92455; ({ const Value t227209[] = {TX(13700)}; invoke(t227208, NM(221), SITE(142999), t227209, uint32_t(1)); }); });
(void)({ const Value t227210 = P14_92456; ({ const Value t227211[] = {C5_92458, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t227210, NM(181), SITE(143000), t227211, uint32_t(2)); }); });
(void)({ const Value t227212 = P14_92456; ({ const Value t227213[] = {C5_92458, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t227212, NM(236), SITE(143001), t227213, uint32_t(4)); }); });
(void)({ const Value t227214 = P14_92456; ({ const Value t227215[] = {C5_92458, Value(0.4), TX(1424), Value(0.8)}; invoke(t227214, NM(183), SITE(143002), t227215, uint32_t(4)); }); });
return undefined;
}
// unlike 136722
Value w15817(const Call& c) { (void)c;     Value a2_92554 = c[0]; Value b_92555 = c[1]; 
if (({ Value t227460 = get(a2_92554, NM(431), SITE(143158)); !equal(t227460, get(b_92555, NM(431), SITE(143159))); })) {
return Value(true);
}
if (truthy(get(a2_92554, NM(431), SITE(143160)))) {
return Value(false);
}
double most_92556 = 0.0;
for (Walk t227461(listed({TX(1268), TX(13714), TX(1763), TX(2787)})); t227461.next();) { Value k_92557 = t227461.now();
(void)(most_92556 = ({ double t227467 = most_92556; Jmax(t227467, ({ double t227466 = ({ double t227464 = std::fabs(({ Value t227462 = element(element(a2_92554, k_92557), 0.0); (num(t227462) - num(element(element(b_92555, k_92557), 0.0))); })); (t227464 + std::fabs(({ Value t227463 = element(element(a2_92554, k_92557), 1.0); (num(t227463) - num(element(element(b_92555, k_92557), 1.0))); }))); }); (t227466 + std::fabs(({ Value t227465 = element(element(a2_92554, k_92557), 2.0); (num(t227465) - num(element(element(b_92555, k_92557), 2.0))); }))); })); }));
}
return Value((most_92556 > 24.0));
}
// function 142261
Value w16270(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95030 = c.fn->held_()[0];  Value b2_95047 = c[0]; 
return ({ Value t234849 = get(b2_95047, NM(3545), SITE(149729)); double t234850 = num(get(get(b2_95047, NM(2362), SITE(149730)), NM(110), SITE(149731))); f4759(t234849, Value(t234850), made(SHAPE(686), {Value(17.0), (equal(Value(num(get(get(b2_95047, NM(2362), SITE(149733)), NM(110), SITE(149734)))), i_95030) ? get(G.C_30, NM(37), SITE(149732)) : TX(13808))})); });
}
// here 142769
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235221 = ({ const Value t235220 = ({ const Value t235219 = self; invoke(t235219, NM(3592), SITE(150130), nullptr, uint32_t(0)); }); !truthy(t235220) ? t235220 : Value(equal(get(self, NM(1019), SITE(150131)), TX(38))); }); !truthy(t235221) ? t235221 : Value(less(get(self, NM(3579), SITE(150132)), Value(0.0), 1)); });
}
// function 142786
Value w16326(const Call& c) { (void)c;   const Value stay_95192 = c.fn->held_()[0];  const Value t235381 = listOf(c[0]); Value k2_95195 = element(t235381, 0.0); 
return ({ const Value t235382 = stay_95192; ({ const Value t235383[] = {k2_95195}; invoke(t235382, NM(57), SITE(150255), t235383, uint32_t(1)); }); });
}
// count 142929
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(939), SITE(150256)), NM(3608), SITE(150257)))) {
{
(void)({ const bool t235384 = true; set(get(self, NM(939), SITE(150258)), NM(3608), Value(t235384), SITE(150259)); t235384; });
({ const Value t235385 = self; const Value t235387 = get(t235385, NM(336), SITE(150260)); const double t235388 = (num(t235387) + 1.0); set(t235385, NM(336), Value(t235388), SITE(150261)); t235388; });
}
}
return undefined;
}
// function 143074
Value w16337(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_95223 = c[0]; 
return ({ const Value t235574 = get(v_95223, NM(208), SITE(150433)); !truthy(t235574) ? t235574 : Value((({ Value t235573 = get(self, NM(122), SITE(150434)); (num(t235573) - num(get(v_95223, NM(100), SITE(150435)))); }) < 1.6)); });
}
// maybe 143288
Value w16354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95281 = c[0]; Value pri_95282 = c[1]; Value g_95283 = c[2]; Value o_95284 = c[3]; 
if (({ Value t235896 = ({ const Value t235893 = self; invoke(t235893, NM(1269), SITE(150748), nullptr, uint32_t(0)); }); less(t235896, Value((1.0 - ({ double t235895 = (1.0 - num(({ const Value t235894[] = {p_95281, Value(0.0), Value(0.98)}; call(G.lim2_4383, undefined, t235894, uint32_t(3)); }))); Jpow(t235895, (2.0 * num(get(self, NM(3578), SITE(150749))))); }))), 0); })) {
return ({ const Value t235897 = self; ({ const Value t235898[] = {pri_95282, g_95283, o_95284}; invoke(t235897, NM(890), SITE(150750), t235898, uint32_t(3)); }); });
}
return undefined;
}
// function 143853
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value e_95625 = c[0]; 
return Value(({ double t237543 = ({ Value t237540 = ({ Value t237537 = ({ const Value t237534[] = {e_95625, TX(2355)}; call(G.at12_4391, undefined, t237534, uint32_t(2)); }); add(t237537, Value(({ Value t237536 = get(e_95625, NM(1620), SITE(151928)); (num(t237536) * num(({ const Value t237535[] = {e_95625, TX(2022)}; call(G.at12_4391, undefined, t237535, uint32_t(2)); }))); }))); }); (num(t237540) * num(({ Value t237539 = ({ Value t237538 = get(e_95625, NM(263), SITE(151929)); add(t237538, get(e_95625, NM(3664), SITE(151930))); }); add(t237539, get(e_95625, NM(3663), SITE(151931))); }))); }); (t237543 * num(({ const Value t237541 = e_95625; ({ const Value t237542[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t237541, NM(395), SITE(151932), t237542, uint32_t(3)); }); }))); }));
}
// eve5 143930
Value w16617(const Call& c) { (void)c;     Value e_95701 = c[0]; 
return Value(({ Value t238081 = ({ Value t238080 = get(e_95701, NM(3664), SITE(152178)); add(t238080, get(e_95701, NM(326), SITE(152179))); }); (num(t238081) * double((less(get(e_95701, NM(102), SITE(152180)), Value(4.0), 1) || less(get(e_95701, NM(102), SITE(152181)), Value(1.0), 0)))); }));
}
// C5 145097
Value w16903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96332 = c[0]; Value w_96333 = c[1]; Value t240898 = c[2]; if (t240898.undef()) t240898 = Value((-9.0)); Value d_96334 = t240898; Value t240899 = c[3]; if (t240899.undef()) t240899 = Value(object()); Value o_96335 = t240899; 
return ({ const Value t240900 = self; ({ const Value t240901[] = {k_96332, w_96333, d_96334, ({ Obj* t240902 = object(3); t240902->put(NM(2093), TX(204)); t240902->put(NM(741), Value((-0.15))); copyInto(t240902, o_96335); Value{t240902}; })}; invoke(t240900, NM(3622), SITE(154385), t240901, uint32_t(4)); }); });
}
// function 146397
Value w17062(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_96912 = c.fn->held_()[0];  Value c2_96933 = c[0]; 
return ({ const Value t242821 = self; ({ const Value t242822[] = {({ Value t242823 = add(who4_96912, TX(197)); add(t242823, get(c2_96933, NM(64), SITE(156151))); })}; invoke(t242821, NM(2749), SITE(156152), t242822, uint32_t(1)); }); });
}
// function 146405
Value w17068(const Call& c) { (void)c;     Value a2_96940 = c[0]; Value b_96941 = c[1]; 
return Value((num(b_96941) - num(a2_96940)));
}
// function 146511
Value w17103(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_97014 = c.fn->held_()[0]; const Value day17_97016 = c.fn->held_()[1]; const Value H6_97015 = c.fn->held_()[2];  Value k2_97020 = c[0]; 
return ({ const Value t243088 = ({ const Value t243086 = ({ Value t243084 = get(get(self, NM(167), SITE(156358)), NM(127), SITE(156359)); element(t243084, add(TX(14137), k2_97020)); }); !truthy(t243086) ? t243086 : ({ Value t243085 = element(get(self, NM(167), SITE(156360)), o_97014); element(t243085, add(TX(14137), k2_97020)); }); }); !truthy(t243088) ? t243088 : Value(!({ double t243087 = (num(day17_97016) - num(element(H6_97015, add(TX(14137), k2_97020)))); (t243087 < G.AGAIN2_4462); })); });
}
// hand7 147656
Value f17188(double u_97505, double l_97506, double w_97507, Value c2_97508, Value x_97497, Value a2_97498, Value b_97499, Value r_97500) { Globals& G = *now_; if (missing(c2_97508)) c2_97508 = G.INK7_4469; 
(void)({ const Value t244557 = c2_97508; set(x_97497, NM(158), t244557, SITE(157576)); t244557; });
(void)({ const double t244558 = w_97507; set(x_97497, NM(162), Value(t244558), SITE(157577)); t244558; });
(void)({ const Value t244559 = x_97497; invoke(t244559, NM(159), SITE(157578), nullptr, uint32_t(0)); });
(void)({ const Value t244560 = x_97497; ({ const Value t244561[] = {a2_97498, b_97499}; invoke(t244560, NM(166), SITE(157579), t244561, uint32_t(2)); }); });
(void)({ const Value t244562 = x_97497; ({ const Value t244563[] = {add(a2_97498, Value(((std::sin((u_97505 * G.TAU65_4467)) * l_97506) * num(r_97500)))), Value((num(b_97499) - ((std::cos((u_97505 * G.TAU65_4467)) * l_97506) * num(r_97500))))}; invoke(t244562, NM(165), SITE(157580), t244563, uint32_t(2)); }); });
(void)({ const Value t244564 = x_97497; invoke(t244564, NM(163), SITE(157581), nullptr, uint32_t(0)); });
return undefined;
}
// paint 147710
Value w17191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97526 = c[0]; Value light4_97527 = c[1]; 
Value x_97528 = ({ const Value t244606 = get(self, NM(77), SITE(157620)); invoke(t244606, NM(1188), SITE(157621), nullptr, uint32_t(0)); });
if ((!truthy(x_97528) || ({ Value t244607 = get(self, NM(110), SITE(157622)); equal(t244607, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t244608 = get(self, NM(77), SITE(157623)); needObject(t244608); Value w_97529 = get(t244608, NM(4), SITE(157624)); Value h4_97530 = get(t244608, NM(182), SITE(157625)); Value v_97531 = get(self, NM(167), SITE(157626));
(void)({ const Value t244609 = self; ({ const Value t244610[] = {w_97529, h4_97530}; invoke(t244609, NM(445), SITE(157627), t244610, uint32_t(2)); }); });
Value s2_97532 = get(self, NM(77), SITE(157628)); Value F6_97533 = (equal(get(x_97528, NM(312), SITE(157630)), Value(true)) ? get(x_97528, NM(283), SITE(157629)) : null); double PW2_97534 = Jround(({ Value t244611 = get(s2_97532, NM(4), SITE(157631)); (num(t244611) * num(get(s2_97532, NM(217), SITE(157632)))); })); double PH2_97535 = Jround(({ Value t244612 = get(s2_97532, NM(182), SITE(157633)); (num(t244612) * num(get(s2_97532, NM(217), SITE(157634)))); })); Value fresh4_97536 = ({ const Value t244615 = ({ const Value t244614 = ({ const Value t244613 = get(s2_97532, NM(2361), SITE(157635)); truthy(t244613) ? t244613 : Value(!truthy(get(self, NM(2571), SITE(157636)))); }); truthy(t244614) ? t244614 : Value(!equal(get(get(self, NM(2571), SITE(157637)), NM(27), SITE(157638)), Value(PW2_97534))); }); truthy(t244615) ? t244615 : Value(!equal(get(get(self, NM(2571), SITE(157639)), NM(40), SITE(157640)), Value(PH2_97535))); });
if (truthy(fresh4_97536)) {
{
(void)({ const bool t244616 = false; set(s2_97532, NM(2361), Value(t244616), SITE(157641)); t244616; });
(void)({ const Value t244619 = ({ const Value t244617 = global(NM(5), SITE(157642)); ({ const Value t244618[] = {TX(18)}; invoke(t244617, NM(39), SITE(157643), t244618, uint32_t(1)); }); }); set(self, NM(2571), t244619, SITE(157644)); t244619; });
(void)({ const double t244620 = PW2_97534; set(get(self, NM(2571), SITE(157645)), NM(27), Value(t244620), SITE(157646)); t244620; });
(void)({ const double t244621 = PH2_97535; set(get(self, NM(2571), SITE(157647)), NM(40), Value(t244621), SITE(157648)); t244621; });
Value b_97542 = ({ const Value t244622 = get(self, NM(2571), SITE(157649)); ({ const Value t244623[] = {TX(19)}; invoke(t244622, NM(41), SITE(157650), t244623, uint32_t(1)); }); });
(void)({ const Value t244624 = b_97542; ({ const Value t244625[] = {get(s2_97532, NM(217), SITE(157651)), Value(0.0), Value(0.0), get(s2_97532, NM(217), SITE(157652)), Value(0.0), Value(0.0)}; invoke(t244624, NM(1039), SITE(157653), t244625, uint32_t(6)); }); });
(void)({ const Value t244626 = self; ({ const Value t244627[] = {b_97542, w_97529, h4_97530}; invoke(t244626, NM(419), SITE(157654), t244627, uint32_t(3)); }); });
(void)({ const double t244628 = 0.0; set(self, NM(2710), Value(t244628), SITE(157655)); t244628; });
}
}
if (truthy(({ const bool t244635 = (({ Value t244629 = get(self, NM(123), SITE(157656)); less(t244629, get(self, NM(2710), SITE(157657)), 3); }) || ({ Value t244630 = get(self, NM(2710), SITE(157658)); less(t244630, add(get(self, NM(123), SITE(157659)), Value(1.0)), 1); })); t244635 ? Value(t244635) : ({ const Value t244634 = F6_97533; !truthy(t244634) ? t244634 : Value(({ Value t244633 = ({ const Value t244631 = get(F6_97533, NM(1321), SITE(157660)); ({ const Value t244632[] = {get(self, NM(2571), SITE(157661))}; invoke(t244631, NM(176), SITE(157662), t244632, uint32_t(1)); }); }); !equal(t244633, get(self, NM(1403), SITE(157663))); })); }); }))) {
{
(void)({ const Value t244636 = add(get(self, NM(123), SITE(157664)), Value(0.08)); set(self, NM(2710), t244636, SITE(157665)); t244636; });
if (truthy(F6_97533)) {
(void)({ const Value t244637 = self; ({ const Value t244638[] = {F6_97533, t_97526}; invoke(t244637, NM(2679), SITE(157666), t244638, uint32_t(2)); }); });
} else {
(void)({ const Value t244639 = self; ({ Arr* t244640 = array(3); t244640->push(({ const Value t244641 = get(self, NM(2571), SITE(157667)); ({ const Value t244642[] = {TX(19)}; invoke(t244641, NM(41), SITE(157668), t244642, uint32_t(1)); }); })); t244640->push(t_97526); spread(t244640, get(self, NM(341), SITE(157669))); const Value t244640r = invoke(t244639, NM(1955), SITE(157670), t244640->a, uint32_t(t244640->n)); keep(t244640); t244640r; }); });
}
}
}
(void)({ const Value t244643 = x_97528; invoke(t244643, NM(31), SITE(157671), nullptr, uint32_t(0)); });
(void)({ const Value t244644 = x_97528; ({ const Value t244645[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244644, NM(1039), SITE(157672), t244645, uint32_t(6)); }); });
(void)({ const Value t244646 = x_97528; ({ const Value t244647[] = {get(self, NM(2571), SITE(157673)), Value(0.0), Value(0.0)}; invoke(t244646, NM(46), SITE(157674), t244647, uint32_t(3)); }); });
(void)({ const Value t244648 = x_97528; invoke(t244648, NM(38), SITE(157675), nullptr, uint32_t(0)); });
(void)({ const Value t244649 = self; ({ const Value t244650[] = {x_97528}; invoke(t244649, NM(1999), SITE(157676), t244650, uint32_t(1)); }); });
(void)({ const Value t244651 = self; ({ const Value t244652[] = {x_97528}; invoke(t244651, NM(3106), SITE(157677), t244652, uint32_t(1)); }); });
Value A3_97537 = ({ Value t244653 = G.ART_1315; element(t244653, get(self, NM(110), SITE(157678))); }); Value X_97538 = get(v_97531, NM(83), SITE(157679)); bool bike2_97539 = equal(get(get(self, NM(1989), SITE(157680)), NM(56), SITE(157681)), TX(1226)); Value whirl_97540 = ({ const Value t244654[] = {Value(((num(get(self, NM(899), SITE(157682))) - 12.0) / 20.0))}; call(G.clamp22_4466, undefined, t244654, uint32_t(1)); });
(void)({ Value t244658 = ({ const Value t244655[] = {Value((num(({ Value t244656 = get(A3_97537, NM(534), SITE(157683)); add(t244656, get(A3_97537, NM(532), SITE(157684))); })) / 2.0))}; call(X_97538, undefined, t244655, uint32_t(1)); }); double t244659 = (num(get(v_97531, NM(8), SITE(157685))) - 1.0); double t244660 = ({ double t244657 = (num(lengthOf(A3_97537, SITE(157686))) * 0.55); (t244657 * num(get(v_97531, NM(135), SITE(157687)))); }); double t244661 = (0.13 * num(get(v_97531, NM(135), SITE(157688)))); f1760(x_97528, t244658, Value(t244659), Value(t244660), Value(t244661), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t244662 = self; ({ const Value t244663[] = {x_97528}; invoke(t244662, NM(423), SITE(157689), t244663, uint32_t(1)); }); });
(void)({ const Value t244664 = self; ({ const Value t244665[] = {x_97528, t_97526}; invoke(t244664, NM(3770), SITE(157690), t244665, uint32_t(2)); }); });
(void)({ const Value t244666 = self; ({ const Value t244667[] = {x_97528, Value(true)}; invoke(t244666, NM(698), SITE(157691), t244667, uint32_t(2)); }); });
(void)({ const Value t244668 = self; ({ const Value t244669[] = {x_97528}; invoke(t244668, NM(3771), SITE(157692), t244669, uint32_t(1)); }); });
Value sc_97541 = get(self, NM(1989), SITE(157693));
(void)({ const Value t244670 = sc_97541; ({ const Value t244671[] = {x_97528, v_97531}; invoke(t244670, NM(542), SITE(157694), t244671, uint32_t(2)); }); });
if (less(get(sc_97541, NM(422), SITE(157695)), Value(1.0), 1)) {
(void)({ const Value t244672 = sc_97541; ({ const Value t244673[] = {x_97528, ({ const Value t244674[] = {get(sc_97541, NM(222), SITE(157696))}; call(X_97538, undefined, t244674, uint32_t(1)); }), get(v_97531, NM(8), SITE(157697)), get(v_97531, NM(135), SITE(157698)), get(self, NM(2571), SITE(157699))}; invoke(t244672, NM(508), SITE(157700), t244673, uint32_t(5)); }); });
}
(void)({ const Value t244675 = sc_97541; ({ const Value t244676[] = {x_97528, v_97531, made(SHAPE(2378), {light4_97527, whirl_97540, Value(0.0)})}; invoke(t244675, NM(930), SITE(157701), t244676, uint32_t(3)); }); });
(void)({ const Value t244677 = sc_97541; ({ const Value t244678[] = {x_97528, v_97531}; invoke(t244677, NM(359), SITE(157702), t244678, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1659), SITE(157703)), NM(2469), SITE(157704)))) {
(void)({ const Value t244679 = self; ({ const Value t244680[] = {x_97528}; invoke(t244679, NM(1979), SITE(157705), t244680, uint32_t(1)); }); });
}
(void)({ const Value t244681 = self; ({ const Value t244682[] = {x_97528, Value(false)}; invoke(t244681, NM(698), SITE(157706), t244682, uint32_t(2)); }); });
if ((bike2_97539 || equal(get(sc_97541, NM(56), SITE(157707)), TX(8798)))) {
for (Walk t244683(listed({({ const Value t244684 = get(A3_97537, NM(583), SITE(157708)); ({ const Value t244685[] = {Value((-1.0))}; invoke(t244684, NM(53), SITE(157709), t244685, uint32_t(1)); }); })})); t244683.next();) { Value a2_97543 = t244683.now();
for (Walk t244686(listed({Value((-1.0)), Value(1.0)})); t244686.next();) { Value d_97544 = t244686.now();
{
Value q2_97545 = ({ const Value t244687[] = {({ Value t244689 = ({ Value t244688 = get(a2_97543, NM(7), SITE(157710)); add(t244688, (bike2_97539 ? Value(0.0) : get(sc_97541, NM(222), SITE(157711)))); }); add(t244689, Value(((num(d_97544) * num(get(a2_97543, NM(126), SITE(157712)))) * 0.82))); })}; call(X_97538, undefined, t244687, uint32_t(1)); }); double s3_97546 = (0.2 * num(get(v_97531, NM(135), SITE(157713))));
(void)({ const Value t244690 = (bike2_97539 ? TX(3914) : TX(14163)); set(x_97528, NM(25), t244690, SITE(157714)); t244690; });
(void)({ const Value t244691 = G.INK7_4469; set(x_97528, NM(158), t244691, SITE(157715)); t244691; });
(void)({ const double t244692 = 0.9; set(x_97528, NM(162), Value(t244692), SITE(157716)); t244692; });
(void)({ const Value t244693 = x_97528; invoke(t244693, NM(159), SITE(157717), nullptr, uint32_t(0)); });
(void)({ const Value t244694 = x_97528; ({ const Value t244695[] = {Value((num(q2_97545) - ({ double t244696 = (num(d_97544) * 0.02); (t244696 * num(get(v_97531, NM(135), SITE(157718)))); }))), get(v_97531, NM(8), SITE(157719))}; invoke(t244694, NM(166), SITE(157720), t244695, uint32_t(2)); }); });
(void)({ const Value t244697 = x_97528; ({ const Value t244698[] = {add(q2_97545, Value((num(d_97544) * s3_97546))), get(v_97531, NM(8), SITE(157721))}; invoke(t244697, NM(165), SITE(157722), t244698, uint32_t(2)); }); });
(void)({ const Value t244699 = x_97528; ({ const Value t244700[] = {add(q2_97545, Value((num(d_97544) * s3_97546))), Value(({ Value t244701 = get(v_97531, NM(8), SITE(157723)); (num(t244701) - (0.05 * num(get(v_97531, NM(135), SITE(157724))))); }))}; invoke(t244699, NM(165), SITE(157725), t244700, uint32_t(2)); }); });
(void)({ const Value t244702 = x_97528; ({ const Value t244703[] = {add(q2_97545, Value(({ double t244704 = (num(d_97544) * 0.06); (t244704 * num(get(v_97531, NM(135), SITE(157726)))); }))), Value(({ Value t244705 = get(v_97531, NM(8), SITE(157727)); (num(t244705) - (0.17 * num(get(v_97531, NM(135), SITE(157728))))); }))}; invoke(t244702, NM(165), SITE(157729), t244703, uint32_t(2)); }); });
(void)({ const Value t244706 = x_97528; invoke(t244706, NM(164), SITE(157730), nullptr, uint32_t(0)); });
(void)({ const Value t244707 = x_97528; invoke(t244707, NM(161), SITE(157731), nullptr, uint32_t(0)); });
(void)({ const Value t244708 = x_97528; invoke(t244708, NM(163), SITE(157732), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t244709 = self; ({ const Value t244710[] = {x_97528}; invoke(t244709, NM(3772), SITE(157733), t244710, uint32_t(1)); }); });
(void)({ const Value t244711 = self; ({ const Value t244712[] = {x_97528, w_97529}; invoke(t244711, NM(2088), SITE(157734), t244712, uint32_t(2)); }); });
return undefined;
}
// open 147937
Value w17216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97600 = c[0]; 
Value s2_97601 = get(self, NM(77), SITE(157964)); Value H6_97602 = ({ const Value t244979 = w_97600; ({ const Value t244980[] = {s2_97601}; invoke(t244979, NM(40), SITE(157965), t244980, uint32_t(1)); }); }); Value a2_97603 = ({ const Value t244981 = w_97600; ({ const Value t244982[] = {s2_97601}; invoke(t244981, NM(411), SITE(157966), t244982, uint32_t(1)); }); }); Value height_97604 = Value(function(w17217, "height", 1, {s2_97601, H6_97602, w_97600}, 2));
return ({ const Value t244983 = global(NM(50), SITE(157967)); ({ const Value t244984[] = {({ const Value t244985 = global(NM(50), SITE(157968)); ({ const Value t244986[] = {({ const Value t244987 = get(w_97600, NM(981), SITE(157969)); truthy(t244987) ? t244987 : w_97600; })}; invoke(t244985, NM(1488), SITE(157970), t244986, uint32_t(1)); }); }), made(SHAPE(2384), {a2_97603, H6_97602, height_97604, Value(function(w17218, "heading", 0, {a2_97603}, 2)), Value(function(w17219, "lanes", 0, {}, 2)), Value(function(w17220, "blind", 0, {}, 2)), Value(function(w17221, "wires", 0, {}, 2)), null, null, Value(function(w17222, "list", 3, {w_97600}, 2)), Value(function(w17223, "at", 2, {w_97600, height_97604, a2_97603, s2_97601, H6_97602, self}, 2))})}; invoke(t244983, NM(427), SITE(157971), t244984, uint32_t(2)); }); });
}
// share 147987
Value w17229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_97626 = c[0]; 
Value h4_97627 = get(self, NM(120), SITE(158029));
if (truthy(({ const bool t245046 = !truthy(h4_97627); t245046 ? Value(t245046) : get(self, NM(350), SITE(158030)); }))) {
return Value(1.0);
}
Value g_97628 = ({ const Value t245047[] = {v_97626, ({ const Value t245048 = get(h4_97627, NM(1857), SITE(158031)); truthy(t245048) ? t245048 : Value(0.0); })}; call(G.wetShare_4359, undefined, t245047, uint32_t(2)); });
(void)(g_97628 = ({ Value t245052 = g_97628; add(t245052, Value(({ double t245051 = ({ double t245049 = Jmin(num(g_97628), 0.1); (t245049 - num(g_97628)); }); (t245051 * num(({ const Value t245050[] = {get(h4_97627, NM(2906), SITE(158032)), Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t245050, uint32_t(3)); }))); }))); }));
return ({ Value t245055 = g_97628; add(t245055, Value(({ double t245054 = ({ double t245053 = Jmin(num(g_97628), 0.04); (t245053 - num(g_97628)); }); (t245054 * num(get(h4_97627, NM(2879), SITE(158033)))); }))); });
}
// function 150021
Value w17443(const Call& c) { (void)c;   const Value C5_98784 = c.fn->held_()[0];  Value g2_98789 = c[0]; 
return Value(({ Value t248467 = element(g2_98789, 0.0); equal(t248467, get(C5_98784, NM(89), SITE(161729))); }));
}
// function 150614
Value w17508(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98998 = c[0]; 
return ({ const Value t248982 = self; ({ const Value t248983[] = {c2_98998}; invoke(t248982, NM(64), SITE(162098), t248983, uint32_t(1)); }); });
}
// act 151863
Value w17651(const Call& c) { (void)c;     Value x_99213 = c[0]; 
(void)({ Value t249425 = get(x_99213, NM(181), SITE(162544)); ({ const double t249424 = ({ const double t249423 = 1.0; set(get(x_99213, NM(181), SITE(162542)), NM(1986), Value(t249423), SITE(162543)); t249423; }); set(t249425, NM(2001), Value(t249424), SITE(162545)); t249424; }); });
return undefined;
}
// say2 152685
Value w17853(const Call& c) { (void)c;     Value s2_99421 = c[0]; Value key7_99422 = c[1]; Value a2_99423 = c[2]; 
double k_99424 = std::floor(({ double t249608 = f4969(s2_99421); (t249608 * num(lengthOf(a2_99423, SITE(162841)))); }));
if ((less(lengthOf(a2_99423, SITE(162842)), Value(1.0), 1) && ({ Value t249609 = element(get(s2_99421, NM(2039), SITE(162843)), key7_99422); equal(t249609, Value(k_99424)); }))) {
(void)(k_99424 = ({ double t249610 = (k_99424 + 1.0); Jmod(t249610, num(lengthOf(a2_99423, SITE(162844)))); }));
}
(void)({ Value t249612 = get(s2_99421, NM(2039), SITE(162845)); ({ const double t249611 = k_99424; put(t249612, key7_99422, Value(t249611)); t249611; }); });
return element(a2_99423, k_99424);
}
// by2 152781
Value w17866(const Call& c) { Globals& G = *now_; (void)c;     Value i_99453 = c[0]; Value bike2_99454 = c[1]; Value other2_99455 = c[2]; 
return (truthy(({ const Value t249645[] = {i_99453}; call(G.bikey_4629, undefined, t249645, uint32_t(1)); })) ? bike2_99454 : other2_99455);
}
// useHorns2 153150
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99620 = c[0]; 
Value l_99621 = ({ const Value t249931 = ({ const Value t249930 = ({ Value t249928; t249928 = ({ const Value t249929 = f3_99620; if (t249929.none()) goto L249927; get(t249929, NM(3115), SITE(163049)); }); L249927: t249928; }); truthy(t249930) ? t249930 : Value(array()); }); ({ const Value t249932[] = {Value(function(w17949, "", 1, {}, 2))}; invoke(t249931, NM(52), SITE(163050), t249932, uint32_t(1)); }); });
if (truthy(lengthOf(l_99621, SITE(163051)))) {
(void)(G.HORNS2_4728 = l_99621);
}
(void)(G.BUILT_4729 = ({ const Value t249936 = ({ Value t249934; t249934 = ({ const Value t249935 = f3_99620; if (t249935.none()) goto L249933; get(t249935, NM(1391), SITE(163052)); }); L249933: t249934; }); truthy(t249936) ? t249936 : Value(object()); }));
return undefined;
}
// ok 153599
Value w18024(const Call& c) { (void)c;      
return Value(true);
}
// title 153603
Value w18039(const Call& c) { (void)c;      
return TX(15398);
}
// function 153765
Value w18111(const Call& c) { (void)c;   const Value id_99800 = c.fn->held_()[0];  Value x_99802 = c[0]; 
return Value(({ Value t250307 = get(x_99802, NM(49), SITE(163345)); equal(t250307, Value(num(id_99800))); }));
}
// function 153770
Value w18113(const Call& c) { (void)c;     Value x_99804 = c[0]; 
return get(x_99804, NM(181), SITE(163348));
}
// function 154155
Value w18159(const Call& c) { (void)c;     Value x_99966 = c[0]; Value y_99967 = c[1]; 
return Value(({ double t250965 = f4985(x_99966); (t250965 - f4985(y_99967)); }));
}
// partsText 154697
Value w18233(const Call& c) { Globals& G = *now_; (void)c;     Value l_100130 = c[0]; 
return (less(lengthOf(l_100130, SITE(164312)), Value(1.0), 1) ? ({ const Value t251567[] = {({ const Value t251570 = ({ const Value t251568 = l_100130; ({ const Value t251569[] = {Value(function(w18234, "", 1, {}, 2))}; invoke(t251568, NM(16), SITE(164310), t251569, uint32_t(1)); }); }); ({ const Value t251571[] = {TX(2680)}; invoke(t251570, NM(17), SITE(164311), t251571, uint32_t(1)); }); })}; call(G.cap3_4678, undefined, t251567, uint32_t(1)); }) : TX(2));
}
// function 155697
Value w18298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100263 = c[0]; 
return ({ const Value t251919[] = {glue({TX(15747), ({ const Value t251920[] = {get(c2_100263, NM(110), SITE(164700))}; call(G.the_4625, undefined, t251920, uint32_t(1)); })}), listed({TX(15748), get(c2_100263, NM(49), SITE(164701))}), made(SHAPE(2495), {Value(G.RUNIN_4667), glue({Value(Jround((800.0 - num(get(c2_100263, NM(1501), SITE(164702)))))), TX(15749)}), Value(1.0)})}; call(G.ch_4861, undefined, t251919, uint32_t(3)); });
}
// function 155746
Value w18307(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100293 = c.fn->held_()[0];  Value q2_100304 = c[0]; 
return Value(Jpow((num(q2_100304) - ({ Value t252231 = ({ const Value t252230[] = {l_100293}; call(G.sum3_4603, undefined, t252230, uint32_t(1)); }); (num(t252231) / num(lengthOf(l_100293, SITE(165037)))); })), 2.0));
}
// function 155769
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value x_100336 = c[0]; 
return ({ const Value t252345[] = {glue({TX(15921), ({ const Value t252346[] = {get(x_100336, NM(110), SITE(165124))}; call(G.the_4625, undefined, t252346, uint32_t(1)); })}), listed({TX(2787), get(x_100336, NM(49), SITE(165125))})}; call(G.go_4862, undefined, t252345, uint32_t(2)); });
}
// feel 156082
Value w18460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100595 = c[0]; Value t_100596 = c[1]; 
Value n3_100597 = get(r_100595, NM(3905), SITE(166221)); double q2_100598 = 0.25; bool on13_100599 = less(get(t_100596, NM(2322), SITE(166222)), Value(0.0), 1); Value hit2_100602 = Value(function(w18463, "hit2", 1, {r_100595, self}, 2));
if (!on13_100599) {
(void)({ const bool t253386 = less(get(t_100596, NM(2323), SITE(166223)), Value(50.0), 0); set(n3_100597, NM(450), Value(t253386), SITE(166224)); t253386; });
} else {
if (truthy(get(n3_100597, NM(450), SITE(166225)))) {
{
(void)({ const double t253387 = 0.0; set(n3_100597, NM(450), Value(t253387), SITE(166226)); t253387; });
(void)({ const double t253388 = 1.0; set(n3_100597, NM(906), Value(t253388), SITE(166227)); t253388; });
}
}
}
if (truthy(({ const Value t253390 = ({ const Value t253389 = get(n3_100597, NM(906), SITE(166228)); !truthy(t253389) ? t253389 : Value(on13_100599); }); !truthy(t253390) ? t253390 : Value(f18462(TX(16168), true, 4.0, n3_100597, q2_100598)); }))) {
(void)({ const Value t253391[] = {TX(4985)}; call(hit2_100602, undefined, t253391, uint32_t(1)); });
}
if (f18462(TX(16169), (on13_100599 && less(get(t_100596, NM(1830), SITE(166229)), Value(1.0), 0)), 12.0, n3_100597, q2_100598)) {
(void)({ const Value t253392[] = {TX(2904)}; call(hit2_100602, undefined, t253392, uint32_t(1)); });
}
if (((less(get(t_100596, NM(35), SITE(166230)), Value(0.0), 1) && ({ Value t253393 = get(t_100596, NM(35), SITE(166231)); !equal(t253393, get(n3_100597, NM(35), SITE(166232))); })) && less(get(t_100596, NM(1830), SITE(166233)), Value(8.0), 1))) {
{
(void)({ const Value t253394 = get(t_100596, NM(35), SITE(166234)); set(n3_100597, NM(35), t253394, SITE(166235)); t253394; });
(void)({ const Value t253396 = add(({ const Value t253395 = get(n3_100597, NM(2024), SITE(166236)); truthy(t253395) ? t253395 : Value(0.0); }), Value(1.0)); set(n3_100597, NM(2024), t253396, SITE(166237)); t253396; });
if (less(get(n3_100597, NM(2024), SITE(166238)), Value(10.0), 3)) {
(void)({ const Value t253397[] = {TX(13400)}; call(hit2_100602, undefined, t253397, uint32_t(1)); });
}
}
}
if (f18461(TX(16170), (((on13_100599 && less(get(t_100596, NM(547), SITE(166239)), Value(0.8), 1)) && ({ Value t253398 = get(t_100596, NM(0), SITE(166240)); less(t253398, Value((num(get(t_100596, NM(1845), SITE(166241))) * 0.6)), 1); })) && less(get(t_100596, NM(1830), SITE(166242)), Value(20.0), 1)), 2.0, n3_100597, q2_100598)) {
{
(void)({ const double t253399 = (-4.0); set(n3_100597, NM(3908), Value(t253399), SITE(166243)); t253399; });
(void)({ const Value t253401 = add(({ const Value t253400 = get(n3_100597, NM(3909), SITE(166244)); truthy(t253400) ? t253400 : Value(0.0); }), Value(1.0)); set(n3_100597, NM(3909), t253401, SITE(166245)); t253401; });
if (less(get(n3_100597, NM(3909), SITE(166246)), Value(2.0), 3)) {
(void)({ const Value t253402[] = {TX(3099)}; call(hit2_100602, undefined, t253402, uint32_t(1)); });
}
}
}
Value up6_100603 = ({ const Value t253407 = ({ Value t253404; t253404 = ({ const Value t253406 = get(({ const Value t253405 = get(self, NM(3526), SITE(166247)); invoke(t253405, NM(3519), SITE(166248), nullptr, uint32_t(0)); }), NM(120), SITE(166249)); if (t253406.none()) goto L253403; element(t253406, 0.0); }); L253403: t253404; }); !t253407.none() ? t253407 : Value(0.0); });
if (f18462(TX(790), (((on13_100599 && less(up6_100603, Value(0.03), 1)) && less(get(t_100596, NM(547), SITE(166250)), Value(0.15), 1)) && less(get(t_100596, NM(1830), SITE(166251)), Value(20.0), 1)), 20.0, n3_100597, q2_100598)) {
(void)({ const Value t253408[] = {TX(631)}; call(hit2_100602, undefined, t253408, uint32_t(1)); });
}
if (f18461(TX(198), ((on13_100599 && less(get(t_100596, NM(1830), SITE(166252)), Value(50.0), 1)) && (std::fabs(({ Value t253410 = get(t_100596, NM(1830), SITE(166253)); (num(t253410) - num(({ const Value t253409 = get(n3_100597, NM(167), SITE(166254)); !t253409.none() ? t253409 : get(t_100596, NM(1830), SITE(166255)); }))); })) < 8.0)), 30.0, n3_100597, q2_100598)) {
(void)({ const Value t253411[] = {TX(4894)}; call(hit2_100602, undefined, t253411, uint32_t(1)); });
}
if (!truthy(get(n3_100597, NM(61), SITE(166256)))) {
(void)({ const Value t253412 = get(t_100596, NM(1830), SITE(166257)); set(n3_100597, NM(167), t253412, SITE(166258)); t253412; });
}
if (({ Value t253414 = get(r_100595, NM(2069), SITE(166259)); less(t253414, add(({ const Value t253413 = get(n3_100597, NM(1934), SITE(166260)); truthy(t253413) ? t253413 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t253415 = get(r_100595, NM(2069), SITE(166261)); set(n3_100597, NM(1934), t253415, SITE(166262)); t253415; });
(void)({ const Value t253416 = get(self, NM(3526), SITE(166263)); ({ const Value t253417[] = {glue({({ const Value t253418 = G.U_21; ({ const Value t253419[] = {TX(4990), get(r_100595, NM(2069), SITE(166264)), Value(1.0)}; invoke(t253418, NM(77), SITE(166265), t253419, uint32_t(3)); }); }), TX(16171), ({ const Value t253422 = Value(({ Value t253421 = get(r_100595, NM(2069), SITE(166266)); (num(t253421) * num(({ const Value t253420[] = {get(get(r_100595, NM(1615), SITE(166267)), NM(77), SITE(166268)), get(self, NM(78), SITE(166269))}; call(G.fuelPrice_4752, undefined, t253420, uint32_t(2)); }))); })); ({ const Value t253423[] = {Value(2.0)}; invoke(t253422, NM(174), SITE(166270), t253423, uint32_t(1)); }); })}), TX(2786), Value(900.0)}; invoke(t253416, NM(967), SITE(166271), t253417, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253428 = ({ const Value t253424 = get(get(r_100595, NM(1615), SITE(166272)), NM(1501), SITE(166273)); !truthy(t253424) ? t253424 : Value(!truthy(get(r_100595, NM(2075), SITE(166274)))); }); !truthy(t253428) ? t253428 : Value(({ Value t253427 = ({ const Value t253425 = self; ({ const Value t253426[] = {r_100595}; invoke(t253425, NM(337), SITE(166275), t253426, uint32_t(1)); }); }); less(t253427, get(get(r_100595, NM(1615), SITE(166276)), NM(1501), SITE(166277)), 3); })); }))) {
{
(void)({ const bool t253429 = true; set(r_100595, NM(2075), Value(t253429), SITE(166278)); t253429; });
(void)({ const Value t253430 = get(self, NM(3526), SITE(166279)); ({ const Value t253431[] = {(truthy(get(get(r_100595, NM(1615), SITE(166280)), NM(930), SITE(166281))) ? TX(16172) : TX(16173)), TX(2786), Value(6000.0)}; invoke(t253430, NM(967), SITE(166282), t253431, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t253438 = ({ const Value t253434 = ({ const Value t253433 = ({ const Value t253432 = get(get(r_100595, NM(1615), SITE(166283)), NM(1501), SITE(166284)); !truthy(t253432) ? t253432 : Value(!truthy(get(r_100595, NM(2075), SITE(166285)))); }); !truthy(t253433) ? t253433 : Value(!truthy(get(r_100595, NM(197), SITE(166286)))); }); !truthy(t253434) ? t253434 : Value(less(get(get(r_100595, NM(1615), SITE(166287)), NM(1501), SITE(166288)), Value(2.0), 1)); }); !truthy(t253438) ? t253438 : Value(({ Value t253437 = ({ const Value t253435 = self; ({ const Value t253436[] = {r_100595}; invoke(t253435, NM(337), SITE(166289), t253436, uint32_t(1)); }); }); less(t253437, Value((num(get(get(r_100595, NM(1615), SITE(166290)), NM(1501), SITE(166291))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t253439 = true; set(r_100595, NM(197), Value(t253439), SITE(166292)); t253439; });
(void)({ const Value t253440 = get(self, NM(3526), SITE(166293)); ({ const Value t253441[] = {glue({({ const Value t253442 = G.U_21; ({ const Value t253443[] = {TX(2787), Value(1.0), Value(1.0)}; invoke(t253442, NM(77), SITE(166294), t253443, uint32_t(3)); }); }), TX(2442)}), TX(2786), Value(4000.0)}; invoke(t253440, NM(967), SITE(166295), t253441, uint32_t(3)); }); });
}
}
(void)({ const Value t253445 = (less(get(t_100596, NM(1830), SITE(166297)), Value(2.0), 0) ? add(({ const Value t253444 = get(r_100595, NM(2849), SITE(166296)); truthy(t253444) ? t253444 : Value(0.0); }), Value(q2_100598)) : Value(0.0)); set(r_100595, NM(2849), t253445, SITE(166298)); t253445; });
if (truthy(({ const Value t253446 = get(r_100595, NM(2075), SITE(166299)); !truthy(t253446) ? t253446 : Value(less(get(r_100595, NM(2849), SITE(166300)), Value(0.5), 3)); }))) {
(void)({ const Value t253447 = get(self, NM(3526), SITE(166301)); ({ const Value t253448[] = {(truthy(get(get(r_100595, NM(1615), SITE(166302)), NM(930), SITE(166303))) ? TX(16174) : TX(16175)), TX(2786), Value(900.0)}; invoke(t253447, NM(967), SITE(166304), t253448, uint32_t(3)); }); });
}
return undefined;
}
// wear 156151
Value w18468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100622 = get(get(get(get(self, NM(3526), SITE(166365)), NM(601), SITE(166366)), NM(1784), SITE(166367)), NM(930), SITE(166368));
return listed({get(c2_100622, NM(1840), SITE(166369)), get(c2_100622, NM(1847), SITE(166370)), get(c2_100622, NM(1696), SITE(166371)), get(c2_100622, NM(1921), SITE(166372))});
}
// function 156457
Value w18502(const Call& c) { Globals& G = *now_; (void)c;   const Value b_100698 = c.fn->held_()[0]; const Value u_100699 = c.fn->held_()[1];  Value q2_100700 = c[0]; Value i_100701 = c[1]; 
return Value(double(i32(num(({ const Value t253700[] = {q2_100700, element(b_100698, i_100701), u_100699}; call(G.mix6_1490, undefined, t253700, uint32_t(3)); }))) | i32(0.0)));
}
// function 158503
Value w18763(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101341 = c.fn->held_()[0]; const Value H6_101343 = c.fn->held_()[1]; const Value i_101340 = c.fn->held_()[2]; const Value G16_101339 = c.fn->held_()[3]; const Value x_101342 = c.fn->held_()[4]; const Value t_101344 = c.fn->held_()[5]; const Value pull2_101345 = c.fn->held_()[6]; const Value d_101347 = c.fn->held_()[7]; const Value s2_101346 = c.fn->held_()[8];  Value p_101348 = c[0]; 
Value h4_101349 = add(add(y_101341, H6_101343), Value(0.3)); const Value t255262 = listOf(({ const Value t255260[] = {({ const Value t255261 = i_101340; !t255261.none() ? t255261 : get(G16_101339, NM(110), SITE(167984)); })}; call(G.engineSize_1516, undefined, t255260, uint32_t(1)); })); Value W8_101350 = element(t255262, 0.0);
(void)({ const Value t255263 = p_101348; ({ const Value t255264[] = {x_101342, Value(G.BEAM2_4959), Value(function(w18764, "", 1, {i_101340, h4_101349, t_101344, pull2_101345, d_101347}, 2))}; invoke(t255263, NM(431), SITE(167985), t255264, uint32_t(3)); }); });
if (equal(i_101340, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t255265(listed({Value((-1.0)), Value(1.0)})); t255265.next();) { Value q2_101352 = t255265.now();
(void)({ const Value t255266[] = {p_101348, listed({x_101342, Value((num(h4_101349) - 0.02))}), listed({add(x_101342, Value(((num(q2_101352) * num(W8_101350)) * 0.28))), Value((num(add(y_101341, H6_101343)) - 0.02))})}; call(G.chain_1523, undefined, t255266, uint32_t(3)); });
}
(void)({ const Value t255267 = p_101348; ({ const Value t255268[] = {x_101342, y_101341, Value(function(w18765, "", 1, {i_101340, s2_101346}, 2)), ({ const Value t255269 = get(s2_101346, NM(2216), SITE(167986)); truthy(t255269) ? t255269 : Value(0.0); })}; invoke(t255267, NM(431), SITE(167987), t255268, uint32_t(4)); }); });
return undefined;
}
// function 158577
Value w18774(const Call& c) { (void)c;   const Value x_101370 = c.fn->held_()[0]; const Value t_101372 = c.fn->held_()[1];  Value p_101373 = c[0]; 
(void)({ const Value t255306 = p_101373; ({ const Value t255307[] = {add(x_101370, Value(0.3)), Value(1.36), Value(function(w18775, "", 1, {t_101372}, 2)), Value((-0.5)), Value(0.95)}; invoke(t255306, NM(431), SITE(168007), t255307, uint32_t(5)); }); });
(void)({ const Value t255308 = p_101373; ({ const Value t255309[] = {add(x_101370, Value(0.52)), Value(1.02), Value(function(w18776, "", 1, {}, 2))}; invoke(t255308, NM(431), SITE(168008), t255309, uint32_t(3)); }); });
(void)({ const Value t255310 = p_101373; ({ const Value t255311[] = {listed({listed({add(x_101370, Value(0.54)), Value(1.36)}), listed({add(x_101370, Value(0.54)), Value(1.12)})}), TX(16374), Value(0.012)}; invoke(t255310, NM(183), SITE(168009), t255311, uint32_t(3)); }); });
return undefined;
}
// STORIES 158724
Value w18833(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5080;
}
// still 158758
Value w18862(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6867;
}
// function 158810
Value w18875(const Call& c) { (void)c;   const Value d_101479 = c.fn->held_()[0];  Value q2_101486 = c[0]; 
return Value((num(q2_101486) * (0.2 + (0.8 * num(d_101479)))));
}
// function 159199
Value w18889(const Call& c) { (void)c;     Value p_101534 = c[0]; 
return ({ const Value t255788 = p_101534; ({ const Value t255789[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16412), Value(0.0)}; invoke(t255788, NM(216), SITE(168388), t255789, uint32_t(6)); }); });
}
// function 159217
Value w18894(const Call& c) { (void)c;   const Value n3_101544 = c.fn->held_()[0]; const double pk_101548 = num(c.fn->held_()[1]);  Value p2_101550 = c[0]; 
(void)({ const Value t255816 = p2_101550; ({ const Value t255817[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16415), Value(0.014)}; invoke(t255816, NM(183), SITE(168428), t255817, uint32_t(3)); }); });
(void)({ const Value t255818 = p2_101550; ({ const Value t255819[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16415), Value(0.014)}; invoke(t255818, NM(183), SITE(168429), t255819, uint32_t(3)); }); });
(void)({ const Value t255820 = p2_101550; ({ const Value t255821[] = {TX(16416), (truthy(n3_101544) ? TX(16417) : TX(16418))}; invoke(t255820, NM(217), SITE(168430), t255821, uint32_t(2)); }); });
(void)({ const Value t255822 = p2_101550; ({ const Value t255823[] = {Value(0.13), Value((0.38 - (pk_101548 * 1.6))), Value(0.035), (truthy(n3_101544) ? TX(16417) : TX(16418))}; invoke(t255822, NM(112), SITE(168431), t255823, uint32_t(4)); }); });
(void)({ const Value t255824 = p2_101550; ({ const Value t255825[] = {Value(0.11), Value((0.41 - (pk_101548 * 1.6))), Value(0.05), Value(0.025), TX(16419), Value(0.0)}; invoke(t255824, NM(126), SITE(168432), t255825, uint32_t(6)); }); });
(void)({ const Value t255826 = p2_101550; ({ const Value t255827[] = {listed({listed({Value(0.16), Value((0.39 - (pk_101548 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_101548 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_101548 * 1.6)))})}), TX(4236), Value(0.0)}; invoke(t255826, NM(221), SITE(168433), t255827, uint32_t(3)); }); });
return undefined;
}
// at 160161
Value w19008(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101841 = c.fn->held_()[0]; const Value P14_101840 = c.fn->held_()[1];  Value t_101842 = c[0]; 
return made(SHAPE(2589), {({ const Value t256712 = w_101841; ({ const Value t256713[] = {t_101842}; invoke(t256712, NM(53), SITE(169058), t256713, uint32_t(1)); }); }), (truthy(({ const Value t256714[] = {t_101842, Value(5.0), Value(7.6)}; call(G.on5_5041, undefined, t256714, uint32_t(3)); })) ? listed({Value(function(w19009, "", 1, {P14_101840}, 2))}) : Value(array()))});
}
// function 160694
Value w19102(const Call& c) { (void)c;     Value p_102086 = c[0]; 
return ({ const Value t257454 = p_102086; ({ const Value t257455[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t257454, NM(314), SITE(169520), t257455, uint32_t(6)); }); });
}
// hose 161415
Value w19180(const Call& c) { (void)c;     Value m3_102296 = c[0]; Value to_102297 = c[1]; Value y_102298 = c[2]; Value col_102299 = c[3]; 
return Value(function(w19181, "", 1, {m3_102296, col_102299, to_102297, y_102298}, 2));
}
// stream5 161863
Value w19189(const Call& c) { (void)c;     Value x_102328 = c[0]; Value X_102329 = c[1]; Value Y_102330 = c[2]; Value k_102331 = c[3]; Value t_102332 = c[4]; Value high4_102333 = c[5]; 
(void)({ const Value t257916 = TX(82); set(x_102328, NM(157), t257916, SITE(169782)); t257916; });
{ double i_102334 = 0.0;
for (; (i_102334 < 26.0); (i_102334 = (i_102334 + 1.0))) {
{
const Value t257918 = listOf(f59(t_102332, Value(5.0), Value(i_102334), Value(7.0))); Value u_102335 = element(t257918, 0.0); Value r_102336 = element(t257918, 1.0); double v_102337 = (1.1 + (1.5 * num(({ const Value t257919[] = {Value(1.0)}; call(r_102336, undefined, t257919, uint32_t(1)); })))); double h4_102338 = (0.1 + (0.5 * num(({ const Value t257920[] = {Value(2.0)}; call(r_102336, undefined, t257920, uint32_t(1)); })))); double a2_102339 = ((v_102337 * num(u_102335)) * 0.75); double b_102340 = ({ double t257921 = ((h4_102338 * num(u_102335)) * 0.6); (t257921 - (((1.1 * num(u_102335)) * num(u_102335)) * 0.5)); });
if ((b_102340 < (-num(high4_102333)))) {
continue;
}
(void)({ const Value t257922 = glue({TX(1480), Value(double(i32((225.0 - (95.0 * num(u_102335)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_102335)))) | i32(0.0))), TX(1), Value((1.0 - num(u_102335))), TX(21)}); set(x_102328, NM(158), t257922, SITE(169783)); t257922; });
(void)({ const double t257923 = Jmax(1.0, (0.009 * num(k_102331))); set(x_102328, NM(162), Value(t257923), SITE(169784)); t257923; });
(void)({ const Value t257924 = x_102328; invoke(t257924, NM(159), SITE(169785), nullptr, uint32_t(0)); });
(void)({ const Value t257925 = x_102328; ({ const Value t257926[] = {add(X_102329, Value((a2_102339 * num(k_102331)))), Value((num(Y_102330) - (b_102340 * num(k_102331))))}; invoke(t257925, NM(166), SITE(169786), t257926, uint32_t(2)); }); });
(void)({ const Value t257927 = x_102328; ({ const Value t257928[] = {add(X_102329, Value(((a2_102339 + (0.09 * v_102337)) * num(k_102331)))), Value((num(Y_102330) - ((b_102340 + ((h4_102338 - (1.8 * num(u_102335))) * 0.05)) * num(k_102331))))}; invoke(t257927, NM(165), SITE(169787), t257928, uint32_t(2)); }); });
(void)({ const Value t257929 = x_102328; invoke(t257929, NM(163), SITE(169788), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 161948
Value w19200(const Call& c) { Globals& G = *now_; (void)c;     const Value t257958 = listOf(c[0]); Value t_102360 = element(t257958, 0.0); Value k_102361 = element(t257958, 1.0); Value dB_102362 = element(t257958, 2.0); Value at14_102363 = element(t257958, 3.0); Value to_102364 = element(t257958, 4.0); 
return listed({Value(Jmax(0.0, (num(t_102360) - G.HALF8_5161))), k_102361, dB_102362, at14_102363, ({ const Value t257959 = to_102364; !truthy(t257959) ? t257959 : Value((num(to_102364) - G.HALF8_5161)); })});
}
// function 163165
Value w19397(const Call& c) { (void)c;   Box* top2_102850 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_102858 = c[0]; 
return Value(less(s2_102858, Value((num(top2_102850->v) * 0.0251)), 1));
}
// silence 163359
Value w19414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t259489(({ Arr* t259490 = array(1); spread(t259490, get(self, NM(1358), SITE(171131))); Value{t259490}; })); t259489.next();) { Value v_102922 = t259489.now();
(void)({ const Value t259491 = self; ({ const Value t259492[] = {v_102922, Value(0.05)}; invoke(t259491, NM(913), SITE(171132), t259492, uint32_t(2)); }); });
}
(void)({ const Value t259493 = Value(object()); set(self, NM(1444), t259493, SITE(171133)); t259493; });
return undefined;
}
// go4 163459
Value w19427(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_102953 = c.fn->held_()[0];   
(void)({ const Value t259670 = null; set(self, NM(336), t259670, SITE(171325)); t259670; });
(void)({ const Value t259671 = null; set(self, NM(504), t259671, SITE(171326)); t259671; });
(void)({ Value t259673; t259673 = ({ const Value t259674 = o_102953; const Value t259675 = get(t259674, NM(860), SITE(171327)); if (t259675.none()) goto L259672; call(t259675, t259674, nullptr, uint32_t(0)); }); L259672: t259673; });
return undefined;
}
// function 164078
Value w19542(const Call& c) { (void)c;   const Value c2_103285 = c.fn->held_()[0];  Value q2_103291 = c[0]; 
return Value(({ Value t260896 = get(q2_103291, NM(110), SITE(172541)); equal(t260896, get(c2_103285, NM(110), SITE(172542))); }));
}
// close 164884
Value w19679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173235)))) {
return undefined;
}
(void)({ const bool t261712 = false; set(self, NM(101), Value(t261712), SITE(173236)); t261712; });
if (truthy(get(get(self, NM(509), SITE(173237)), NM(336), SITE(173238)))) {
(void)({ Value t261714; t261714 = ({ const Value t261715 = get(self, NM(3526), SITE(173239)); const Value t261716 = get(t261715, NM(2103), SITE(173240)); if (t261716.none()) goto L261713; call(t261716, t261715, nullptr, uint32_t(0)); }); L261713: t261714; });
}
(void)({ Value t261718; t261718 = ({ const Value t261719 = get(self, NM(902), SITE(173241)); if (t261719.none()) goto L261717; invoke(t261719, NM(3967), SITE(173242), nullptr, uint32_t(0)); }); L261717: t261718; });
if (truthy(get(self, NM(2136), SITE(173243)))) {
{
(void)({ const bool t261720 = false; set(self, NM(2136), Value(t261720), SITE(173244)); t261720; });
(void)({ Value t261722; t261722 = ({ const Value t261723 = get(self, NM(3526), SITE(173245)); const Value t261724 = get(t261723, NM(1969), SITE(173246)); if (t261724.none()) goto L261721; ({ const Value t261725[] = {null}; call(t261724, t261723, t261725, uint32_t(1)); }); }); L261721: t261722; });
}
}
(void)({ const Value t261726 = null; set(get(self, NM(509), SITE(173247)), NM(336), t261726, SITE(173248)); t261726; });
(void)({ const Value t261727 = null; set(get(self, NM(509), SITE(173249)), NM(2039), t261727, SITE(173250)); t261727; });
(void)({ const Value t261728 = get(get(self, NM(324), SITE(173251)), NM(18), SITE(173252)); ({ const Value t261729[] = {TX(4620)}; invoke(t261728, NM(2375), SITE(173253), t261729, uint32_t(1)); }); });
(void)({ const Value t261730 = get(self, NM(82), SITE(173254)); invoke(t261730, NM(2375), SITE(173255), nullptr, uint32_t(0)); });
Value d_103619 = get(self, NM(1328), SITE(173256));
(void)({ const Value t261731 = null; set(self, NM(1328), t261731, SITE(173257)); t261731; });
(void)({ Value t261733; t261733 = ({ const Value t261734 = d_103619; if (t261734.none()) goto L261732; call(t261734, undefined, nullptr, uint32_t(0)); }); L261732: t261733; });
return undefined;
}
// function 165241
Value w19723(const Call& c) { Globals& G = *now_; (void)c;   const Value b_103801 = c.fn->held_()[0]; const Value y_103837 = c.fn->held_()[1];  Value __103838 = c[0]; Value i_103839 = c[1]; 
return listed({({ const Value t262170[] = {element(b_103801, 0.0), element(b_103801, 1.0), Value((num(i_103839) / 23.0))}; call(G.mix34_5286, undefined, t262170, uint32_t(3)); }), add(y_103837, Value((0.05 * std::sin(num(add(Value((num(i_103839) * 1.3)), y_103837))))))});
}
// function 166049
Value w19832(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_104227 = c.fn->held_()[0]; const Value b_104228 = c.fn->held_()[1];  Value p2_104236 = c[0]; 
return ({ const Value t263340 = q2_104227; ({ const Value t263341[] = {p2_104236, b_104228, get(self, NM(217), SITE(174358))}; invoke(t263340, NM(88), SITE(174359), t263341, uint32_t(3)); }); });
}
// sheets 166792
Value w19926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_104680 = c[0]; Value low9_104681 = c[1]; 
double d_104682 = Jmin(2.0, num(({ const Value t264401 = get(self, NM(2591), SITE(175215)); truthy(t264401) ? t264401 : Value(1.0); }))); Value w_104683 = get(self, NM(4), SITE(175216)); double h4_104684 = Jround((num(w_104683) * num(high4_104680)));
(void)({ Value t264403 = get(self, NM(128), SITE(175217)); ({ const double t264402 = Jround((num(w_104683) * d_104682)); set(t264403, NM(27), Value(t264402), SITE(175218)); t264402; }); });
(void)({ const double t264404 = Jround((h4_104684 * d_104682)); set(get(self, NM(128), SITE(175219)), NM(40), Value(t264404), SITE(175220)); t264404; });
(void)({ const double t264405 = (num(w_104683) * d_104682); set(self, NM(135), Value(t264405), SITE(175221)); t264405; });
(void)({ const double t264407 = ({ Value t264406 = get(get(self, NM(128), SITE(175222)), NM(40), SITE(175223)); (num(t264406) - (num(low9_104681) * num(get(self, NM(135), SITE(175224))))); }); set(self, NM(224), Value(t264407), SITE(175225)); t264407; });
(void)({ const Value t264408 = f19927(w_104683, d_104682, h4_104684); set(self, NM(88), t264408, SITE(175226)); t264408; });
(void)({ const Value t264409 = f19927(w_104683, d_104682, h4_104684); set(self, NM(271), t264409, SITE(175227)); t264409; });
return listed({get(self, NM(88), SITE(175228)), get(self, NM(271), SITE(175229)), Value(d_104682)});
}
// function 167015
Value w19957(const Call& c) { (void)c;     Value p2_104804 = c[0]; 
return ({ const Value t264769 = p2_104804; ({ const Value t264770[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264769, NM(315), SITE(175490), t264770, uint32_t(4)); }); });
}
// cell2 167116
Value w19972(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104846 = c[0]; 
const Value t264894 = listOf(G.CAL_5399); Value x_104847 = element(t264894, 0.0); Value w_104848 = element(t264894, 2.0); double W8_104849 = ((0.92 / 4.0) * num(w_104848)); double H6_104850 = ((1.06 / 5.0) * num(w_104848));
return listed({({ Value t264895 = add(x_104847, Value((0.04 * num(w_104848)))); add(t264895, Value(((Jmod(num(n3_104846), 4.0) + 0.5) * W8_104849))); }), Value(({ double t264898 = ({ Value t264897 = ({ Value t264896 = element(G.CAL_5399, 1.0); add(t264896, Value((1.42 * num(w_104848)))); }); (num(t264897) - (0.32 * num(w_104848))); }); (t264898 - ((double(i32((num(n3_104846) / 4.0)) | i32(0.0)) + 0.5) * H6_104850)); })), Value(W8_104849), Value(H6_104850)});
}
// long3 167483
Value w20015(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105071 = c[0]; 
return lengthOf(({ Value t265396 = G.ART_1315; element(t265396, get(q2_105071, NM(110), SITE(175902))); }), SITE(175903));
}
// live 167949
Value w20087(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105333 = c.fn->held_()[0];  Value p_105337 = c[0]; Value t_105338 = c[1]; 
Value how_105339 = ({ const Value t266043 = ({ Value t266042 = G.PUMP2_5437; element(t266042, get(q2_105333, NM(1095), SITE(176158))); }); truthy(t266043) ? t266043 : Value(array()); }); Value like_105340 = made(SHAPE(1043), {({ const Value t266044 = get(q2_105333, NM(1601), SITE(176159)); !t266044.none() ? t266044 : Value(11.0); }), Value(1.0)}); Value L3_105341 = ({ const Value t266045[] = {like_105340}; call(G.long3_5425, undefined, t266045, uint32_t(1)); });
if (equal(element(how_105339, 0.0), TX(17372))) {
{
double X_105344 = (4.75 + (num(L3_105341) / 2.0)); double a2_105345 = (less(element(how_105339, 1.0), Value(0.0), 0) ? 4.35 : (X_105344 + ({ double t266046 = (num(L3_105341) * 0.5); (t266046 * num(element(how_105339, 1.0))); })));
(void)({ const Value t266047[] = {p_105337, get(q2_105333, NM(846), SITE(176160)), Value((2.0 - (num(({ const Value t266048[] = {get(q2_105333, NM(846), SITE(176161))}; call(G.long3_5425, undefined, t266048, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5427, undefined, t266047, uint32_t(4)); });
(void)({ const Value t266049 = p_105337; ({ const Value t266050[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5182), Value(0.03)}; invoke(t266049, NM(255), SITE(176162), t266050, uint32_t(3)); }); });
(void)({ const Value t266051[] = {p_105337, Value(2.42), TX(2880), made(SHAPE(2742), {t_105338, Value((-1.0)), TX(657), made(SHAPE(2743), {Value((0.1 * num(({ const Value t266052[] = {Value((num(t_105338) * 0.8))}; call(G.sin9_5418, undefined, t266052, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5423, undefined, t266051, uint32_t(4)); });
if (less(element(how_105339, 1.0), Value(0.0), 3)) {
(void)({ const Value t266053 = p_105337; ({ const Value t266054[] = {Value(0.0), Value(0.16), Value(function(w20088, "", 1, {Value(a2_105345), how_105339, t_105338}, 2))}; invoke(t266053, NM(431), SITE(176163), t266054, uint32_t(3)); }); });
}
(void)({ const Value t266055[] = {p_105337, like_105340, Value(X_105344), Value(1.0)}; call(G.auto_5427, undefined, t266055, uint32_t(4)); });
if (less(element(how_105339, 1.0), Value(0.0), 0)) {
(void)({ const Value t266056[] = {p_105337, Value(a2_105345), element(how_105339, 2.0), made(SHAPE(2739), {t_105338, element(how_105339, 3.0), (less(t_105338, Value(3.0), 0) ? TX(61) : ({ const Value t266057 = element(how_105339, 4.0); truthy(t266057) ? t266057 : TX(58); }))})}; call(G.man2_5423, undefined, t266056, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_105342 = equal(get(q2_105333, NM(1095), SITE(176164)), TX(1159)); double u_105343 = (slow5_105342 ? (num(t_105338) / 7.4) : ((num(t_105338) - 1.4) / 4.0));
if (((!truthy(element(how_105339, 0.0)) && (u_105343 > 0.0)) && (u_105343 < 1.0))) {
{
Value x_105347 = (slow5_105342 ? ({ const Value t266058[] = {Value(3.0), Value(9.0), Value(u_105343)}; call(G.mix38_5415, undefined, t266058, uint32_t(3)); }) : ({ const Value t266059[] = {Value(5.0), Value(14.0), Value((u_105343 * u_105343))}; call(G.mix38_5415, undefined, t266059, uint32_t(3)); }));
(void)({ const Value t266060 = p_105337; ({ const Value t266061[] = {get(like_105340, NM(110), SITE(176165)), x_105347, Value(0.22), Value(0.94), made(SHAPE(1567), {Value(1.0), Value(1.0), Value((num(x_105347) * 3.0))})}; invoke(t266060, NM(930), SITE(176166), t266061, uint32_t(5)); }); });
if ((equal(get(q2_105333, NM(1095), SITE(176167)), TX(17373)) && (u_105343 > 0.4))) {
(void)({ const Value t266062[] = {p_105337, t_105338, Value((num(x_105347) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5430, undefined, t266062, uint32_t(11)); });
}
}
}
if (truthy(get(q2_105333, NM(3166), SITE(176168)))) {
(void)({ const Value t266063[] = {p_105337, Value(9.3), t_105338, Value((u_105343 > 1.0))}; call(G.boy_5438, undefined, t266063, uint32_t(4)); });
}
if (equal(element(how_105339, 0.0), TX(638))) {
(void)({ const Value t266064 = p_105337; ({ const Value t266065[] = {Value(0.0), Value(0.1), Value(function(w20089, "", 1, {t_105338}, 2))}; invoke(t266064, NM(431), SITE(176169), t266065, uint32_t(3)); }); });
}
if (equal(element(how_105339, 0.0), TX(17374))) {
(void)({ const Value t266066[] = {p_105337, t_105338, element(how_105339, 1.0), (less(element(how_105339, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t266067[] = {get(q2_105333, NM(846), SITE(176170))}; call(G.long3_5425, undefined, t266067, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t266068[] = {get(q2_105333, NM(846), SITE(176171))}; call(G.long3_5425, undefined, t266068, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_105338, Value(3.6), 0) ? TX(4364) : TX(58)), Value((less(element(how_105339, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk3_5424, undefined, t266066, uint32_t(5)); });
}
(void)({ const Value t266069[] = {p_105337, get(q2_105333, NM(846), SITE(176172)), Value(((3.9 + (num(({ const Value t266070[] = {get(q2_105333, NM(846), SITE(176173))}; call(G.long3_5425, undefined, t266070, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5427, undefined, t266069, uint32_t(4)); });
(void)({ const Value t266071 = p_105337; ({ const Value t266072[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5182), Value(0.03)}; invoke(t266071, NM(255), SITE(176174), t266072, uint32_t(3)); }); });
(void)({ const Value t266073[] = {p_105337, Value(3.45), TX(2880), made(SHAPE(2744), {t_105338, TX(657), made(SHAPE(2743), {Value((0.14 * num(({ const Value t266074[] = {Value((num(t_105338) * 0.8))}; call(G.sin9_5418, undefined, t266074, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5423, undefined, t266073, uint32_t(4)); });
return undefined;
}
// function 168195
Value w20127(const Call& c) { (void)c;     Value p4_105453 = c[0]; 
return ({ const Value t266325 = p4_105453; ({ const Value t266326[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6977), Value(0.0)}; invoke(t266325, NM(221), SITE(176288), t266326, uint32_t(3)); }); });
}
// function 168229
Value w20132(const Call& c) { (void)c;     Value p2_105465 = c[0]; 
(void)({ const Value t266357 = p2_105465; ({ const Value t266358[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5162)}; invoke(t266357, NM(112), SITE(176295), t266358, uint32_t(4)); }); });
(void)({ const Value t266359 = p2_105465; ({ const Value t266360[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6978), Value(0.035)}; invoke(t266359, NM(255), SITE(176296), t266360, uint32_t(3)); }); });
(void)({ const Value t266361 = p2_105465; ({ const Value t266362[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6978)}; invoke(t266361, NM(126), SITE(176297), t266362, uint32_t(5)); }); });
(void)({ const Value t266363 = p2_105465; ({ const Value t266364[] = {Value((-0.3)), Value(0.03), Value(function(w20133, "", 1, {}, 2))}; invoke(t266363, NM(431), SITE(176298), t266364, uint32_t(3)); }); });
return undefined;
}
// live 168550
Value w20187(const Call& c) { Globals& G = *now_; (void)c;     Value p_105604 = c[0]; Value t_105605 = c[1]; 
for (Walk t266808(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t266808.next();) { const Value t266809 = listOf(t266808.now()); Value a2_105608 = element(t266809, 0.0); Value d_105609 = element(t266809, 1.0);
{
(void)({ const Value t266810 = p_105604; ({ const Value t266811[] = {Value(((num(a2_105608) - (num(d_105609) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17473)}; invoke(t266810, NM(126), SITE(176446), t266811, uint32_t(5)); }); });
(void)({ const Value t266812 = p_105604; ({ const Value t266813[] = {Value(({ double t266814 = (num(a2_105608) - (num(d_105609) * 0.2)); Jmin(t266814, num(add(a2_105608, Value((num(d_105609) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17305)}; invoke(t266812, NM(126), SITE(176447), t266813, uint32_t(5)); }); });
}
}
(void)({ const Value t266815[] = {p_105604, Value(1.2), TX(2880), made(SHAPE(2732), {t_105605, TX(1009), TX(623), TX(1738)})}; call(G.man2_5423, undefined, t266815, uint32_t(4)); });
Value u_105606 = (less(t_105605, Value(4.4), 0) ? ({ const Value t266816[] = {t_105605, Value(2.2), Value(4.3)}; call(G.st3_5370, undefined, t266816, uint32_t(3)); }) : Value((1.0 - num(({ const Value t266817[] = {t_105605, Value(5.2), Value(6.7)}; call(G.st3_5370, undefined, t266817, uint32_t(3)); }))))); Value X_105607 = ({ const Value t266818[] = {Value(3.36), Value(2.35), u_105606}; call(G.mix38_5415, undefined, t266818, uint32_t(3)); });
(void)({ const Value t266819[] = {p_105604, Value(4.2), TX(2795), ({ Obj* t266820 = object(4); t266820->put(NM(122), t_105605); t266820->put(NM(114), Value((-1.0))); t266820->put(NM(113), TX(1010)); copyInto(t266820, ((less(t_105605, Value(1.8), 1) && less(t_105605, Value(7.0), 0)) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((0.12 + (0.3 * num(u_105606)))), listed({Value(({ double t266822 = ((4.2 - num(X_105607)) - 0.16); (t266822 - (0.52 * num(({ const Value t266821[] = {Value((0.12 + (0.3 * num(u_105606))))}; call(G.sin9_5418, undefined, t266821, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t266823[] = {Value((0.12 + (0.3 * num(u_105606))))}; call(G.cos8_5419, undefined, t266823, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_105605, Value(7.0), 3) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t266820}; })}; call(G.man2_5423, undefined, t266819, uint32_t(4)); });
(void)({ const Value t266824 = p_105604; ({ const Value t266825[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4612), G.INK20_5413, Value(0.01)}; invoke(t266824, NM(126), SITE(176448), t266825, uint32_t(7)); }); });
for (Walk t266826(listed({Value(1.85), Value(3.6)})); t266826.next();) { Value a2_105610 = t266826.now();
(void)({ const Value t266827 = p_105604; ({ const Value t266828[] = {a2_105610, Value(0.3), Value(0.06), Value(0.4), TX(17305)}; invoke(t266827, NM(126), SITE(176449), t266828, uint32_t(5)); }); });
}
(void)({ const Value t266829 = p_105604; ({ const Value t266830[] = {Value(2.05), Value(0.75), Value(function(w20188, "", 1, {}, 2))}; invoke(t266829, NM(431), SITE(176450), t266830, uint32_t(3)); }); });
(void)({ const Value t266831 = p_105604; ({ const Value t266832[] = {Value(2.62), Value(0.75), Value(function(w20189, "", 1, {}, 2))}; invoke(t266831, NM(431), SITE(176451), t266832, uint32_t(3)); }); });
(void)({ const Value t266833 = p_105604; ({ const Value t266834[] = {Value(3.55), Value(0.75), Value(function(w20190, "", 1, {}, 2))}; invoke(t266833, NM(431), SITE(176452), t266834, uint32_t(3)); }); });
(void)({ const Value t266835 = p_105604; ({ const Value t266836[] = {X_105607, Value(0.75), Value(function(w20191, "", 1, {t_105605}, 2))}; invoke(t266835, NM(431), SITE(176453), t266836, uint32_t(3)); }); });
if (less(t_105605, Value(6.75), 1)) {
(void)({ const Value t266837 = p_105604; ({ const Value t266838[] = {Value(3.2), Value(0.75), Value(function(w20192, "", 1, {}, 2))}; invoke(t266837, NM(431), SITE(176454), t266838, uint32_t(3)); }); });
}
return undefined;
}
// sleeve 168883
Value w20244(const Call& c) { (void)c;     Value p_105753 = c[0]; Value q2_105754 = c[1]; Value c2_105755 = c[2]; Value w_105756 = c[3]; 
return ({ const Value t267228 = p_105753; ({ const Value t267229[] = {q2_105754, c2_105755, w_105756}; invoke(t267228, NM(255), SITE(176706), t267229, uint32_t(3)); }); });
}
// over 170114
Value w20425(const Call& c) { (void)c;     Value p_106296 = c[0]; Value t_106297 = c[1]; Value q3_106298 = c[2]; 
if (truthy(({ const Value t268693 = ({ const Value t268687 = q3_106298; ({ const Value t268688[] = {TX(15127), TX(2964)}; invoke(t268687, NM(4017), SITE(177355), t268688, uint32_t(2)); }); }); !truthy(t268693) ? t268693 : Value(equal(({ Value t268690; t268690 = ({ const Value t268692 = ({ const Value t268691 = get(q3_106298, NM(302), SITE(177356)); if (t268691.none()) goto L268689; get(t268691, NM(181), SITE(177357)); }); if (t268692.none()) goto L268689; get(t268692, NM(445), SITE(177358)); }); L268689: t268690; }), TX(2964))); }))) {
{
(void)({ const Value t268694 = p_106296; ({ const Value t268695[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t268694, NM(314), SITE(177359), t268695, uint32_t(6)); }); });
(void)({ const Value t268696 = p_106296; ({ const Value t268697[] = {Value(6.95), Value(0.8), Value(0.07), TX(17111), Value(0.0)}; invoke(t268696, NM(112), SITE(177360), t268697, uint32_t(5)); }); });
}
}
(void)({ const Value t268698 = p_106296; ({ const Value t268699[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t268698, NM(314), SITE(177361), t268699, uint32_t(5)); }); });
return undefined;
}
// back 170315
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value p_106372 = c[0]; Value w_106373 = c[1]; Value h4_106374 = c[2]; 
(void)({ const Value t268946[] = {p_106372, w_106373, h4_106374, listed({TX(17584), TX(17585)}), made(SHAPE(2058), {TX(17586)})}; call(G.room6_5497, undefined, t268946, uint32_t(5)); });
(void)({ const Value t268947[] = {p_106372, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(17833), TX(17834)}; call(G.window_2_5495, undefined, t268947, uint32_t(7)); });
(void)({ const Value t268948 = p_106372; ({ const Value t268949[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t268950 = p_106372; ({ const Value t268951[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17590)}), listed({Value(0.3), TX(17591)}), listed({Value(1.0), TX(17592)})}; invoke(t268950, NM(236), SITE(177471), t268951, uint32_t(7)); }); }), G.INK21_5468, Value(0.05)}; invoke(t268948, NM(126), SITE(177472), t268949, uint32_t(7)); }); });
(void)({ const Value t268952 = p_106372; ({ const Value t268953[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t268952, NM(126), SITE(177473), t268953, uint32_t(6)); }); });
(void)({ const Value t268954 = p_106372; ({ const Value t268955[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17593), G.INK21_5468, Value(0.003), Value(0.006)}; invoke(t268954, NM(126), SITE(177474), t268955, uint32_t(8)); }); });
return undefined;
}
// function 171220
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value p_106954 = c[0]; Value w_106955 = c[1]; Value h4_106956 = c[2]; 
(void)({ const Value t270315[] = {p_106954, w_106955, h4_106956, made(SHAPE(2855), {Value(0.42), listed({TX(17810), TX(17811)}), listed({TX(17812), TX(17813)}), TX(17814), TX(17815), TX(17816)})}; call(G.FAR13_5519, undefined, t270315, uint32_t(4)); });
(void)({ const Value t270316 = p_106954; ({ const Value t270317[] = {Value(1.42), Value(((num(h4_106956) * 0.42) - 0.02)), Value(function(w20639, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t270316, NM(431), SITE(178118), t270317, uint32_t(5)); }); });
for (Walk t270318(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270318.next();) { const Value t270319 = listOf(t270318.now()); Value a2_106958 = element(t270319, 0.0); Value b_106959 = element(t270319, 1.0);
(void)({ const Value t270320 = p_106954; ({ const Value t270321[] = {a2_106958, Value((num(h4_106956) * num(b_106959))), Value(0.03), TX(17564), Value(0.0)}; invoke(t270320, NM(112), SITE(178119), t270321, uint32_t(5)); }); });
}
return undefined;
}
// card 171532
Value w20685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107104 = c[0]; 
Value h4_107105 = get(self, NM(182), SITE(178510));
if (truthy(get(t_107104, NM(1947), SITE(178511)))) {
return glue({TX(18072), get(t_107104, NM(49), SITE(178512)), TX(18073), ({ const Value t270768[] = {get(t_107104, NM(1939), SITE(178513))}; call(h4_107105, undefined, t270768, uint32_t(1)); }), TX(18074)});
}
return glue({TX(18075), get(t_107104, NM(49), SITE(178514)), TX(18073), ({ const Value t270769[] = {get(t_107104, NM(1939), SITE(178515))}; call(h4_107105, undefined, t270769, uint32_t(1)); }), TX(14319), ({ const Value t270770[] = {get(t_107104, NM(2009), SITE(178516))}; call(h4_107105, undefined, t270770, uint32_t(1)); }), TX(18076), get(t_107104, NM(49), SITE(178517)), TX(18077)});
}
// pic 171675
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value g_107136 = c[0]; 
return glue({TX(18097), get(g_107136, NM(110), SITE(178764)), TX(13926), (truthy(get(g_107136, NM(1506), SITE(178767))) ? glue({TX(18098), ({ const Value t270979[] = {get(g_107136, NM(1506), SITE(178765))}; call(G.idOf_1269, undefined, t270979, uint32_t(1)); }), TX(18099)}) : glue({TX(18100), ({ const Value t270980 = get(g_107136, NM(1021), SITE(178766)); !t270980.none() ? t270980 : Value(0.0); }), TX(18099)})), TX(18101)});
}
// function 171757
Value w20726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_107162 = c[0]; 
(void)({ const Value t271082 = ({ const Value t271080 = self; ({ const Value t271081[] = {id_107162}; invoke(t271080, NM(3617), SITE(178850), t271081, uint32_t(1)); }); }); set(self, NM(77), t271082, SITE(178851)); t271082; });
(void)({ const Value t271083 = self; invoke(t271083, NM(31), SITE(178852), nullptr, uint32_t(0)); });
(void)({ const Value t271084 = self; ({ const Value t271085[] = {TX(2892)}; invoke(t271084, NM(4028), SITE(178853), t271085, uint32_t(1)); }); });
return undefined;
}
// function 172000
Value w20760(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107212 = c[0]; 
return Value(({ Value t271427 = get(c2_107212, NM(49), SITE(179228)); equal(t271427, get(self, NM(101), SITE(179229))); }));
}
// function 172323
Value w20862(const Call& c) { (void)c;     Value q2_107458 = c[0]; 
return element(q2_107458, 0.0);
}
// load 172434
Value w20915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_107551 = c[0]; 
Value x_107552 = ({ const Value t272624 = self; invoke(t272624, NM(100), SITE(180487), nullptr, uint32_t(0)); });
return (truthy(x_107552) ? ({ const Value t272625 = get(self, NM(167), SITE(180488)); ({ const Value t272626[] = {x_107552, ({ Arr* t272627 = array(1); spread(t272627, people9_107551); Value{t272627}; })}; invoke(t272625, NM(570), SITE(180489), t272626, uint32_t(2)); }); }) : ({ const Value t272628 = global(NM(2949), SITE(180490)); ({ const Value t272629[] = {Value(false)}; invoke(t272628, NM(2950), SITE(180491), t272629, uint32_t(1)); }); }));
}
// rivalData 172853
Value w20969(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(2342), SITE(180740));
}
// function 173461
Value w21009(const Call& c) { Globals& G = *now_; (void)c;     Value e_107709 = c[0]; 
if (truthy(({ const Value t273349 = G.owed_5651; !truthy(t273349) ? t273349 : ({ const Value t273347 = G.owed_5651; ({ const Value t273348[] = {get(e_107709, NM(3548), SITE(181167))}; invoke(t273347, NM(2345), SITE(181168), t273348, uint32_t(1)); }); }); }))) {
(void)(G.owed_5651 = null);
} else {
if (truthy(({ const Value t273355 = ({ const Value t273352 = G.given2_5652; !truthy(t273352) ? t273352 : ({ const Value t273350 = G.given2_5652; ({ const Value t273351[] = {get(e_107709, NM(3548), SITE(181169))}; invoke(t273350, NM(2345), SITE(181170), t273351, uint32_t(1)); }); }); }); !truthy(t273355) ? t273355 : Value((({ Value t273354 = ({ const Value t273353 = global(NM(1028), SITE(181171)); invoke(t273353, NM(939), SITE(181172), nullptr, uint32_t(0)); }); (num(t273354) - num(G.givenAt_5653)); }) < 500.0)); }))) {
{
(void)(G.given2_5652 = null);
(void)({ const Value t273356 = e_107709; invoke(t273356, NM(2357), SITE(181173), nullptr, uint32_t(0)); });
(void)({ const Value t273357 = e_107709; invoke(t273357, NM(3572), SITE(181174), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t273366 = ({ const Value t273360 = get(G.eaten_5648, NM(177), SITE(181175)); !truthy(t273360) ? t273360 : ({ const Value t273358 = get(e_107709, NM(3548), SITE(181176)); ({ const Value t273359[] = {TX(18471)}; invoke(t273358, NM(3549), SITE(181177), t273359, uint32_t(1)); }); }); }); !truthy(t273366) ? t273366 : (({ Value t273365 = get(e_107709, NM(2358), SITE(181182)); equal(t273365, ({ 0.0; undefined; })); }) ? Value((({ Value t273362 = ({ const Value t273361 = global(NM(1028), SITE(181178)); invoke(t273361, NM(939), SITE(181179), nullptr, uint32_t(0)); }); (num(t273362) - num(G.upAt_5654)); }) < 400.0)) : ({ const Value t273363 = G.eaten_5648; ({ const Value t273364[] = {get(e_107709, NM(2358), SITE(181180))}; invoke(t273363, NM(57), SITE(181181), t273364, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t273367 = G.eaten_5648; invoke(t273367, NM(178), SITE(181183), nullptr, uint32_t(0)); });
(void)({ const Value t273368 = e_107709; invoke(t273368, NM(2357), SITE(181184), nullptr, uint32_t(0)); });
(void)({ const Value t273369 = e_107709; invoke(t273369, NM(3572), SITE(181185), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nightOf 173667
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value i_107734 = c[0]; 
Value q2_107735 = ({ Value t273490; t273490 = ({ const Value t273491 = G.panels_5701; if (t273491.none()) goto L273489; element(t273491, i_107734); }); L273489: t273490; }); Value c2_107736 = ({ const Value t273497 = ({ Value t273493; t273493 = ({ const Value t273495 = ({ const Value t273494 = q2_107735; if (t273494.none()) goto L273492; get(t273494, NM(74), SITE(181322)); }); ({ const Value t273496[] = {Value(function(w21041, "", 1, {}, 2))}; invoke(t273495, NM(355), SITE(181323), t273496, uint32_t(1)); }); }); L273492: t273493; }); truthy(t273497) ? t273497 : q2_107735; });
return made(SHAPE(2899), {({ const Value t273505 = (({ Value t273504 = ({ Value t273502; t273502 = ({ const Value t273503 = c2_107736; if (t273503.none()) goto L273501; get(t273503, NM(115), SITE(181326)); }); L273501: t273502; }); equal(t273504, ({ 0.0; undefined; })); }) ? ({ Value t273499; t273499 = ({ const Value t273500 = q2_107735; if (t273500.none()) goto L273498; get(t273500, NM(115), SITE(181324)); }); L273498: t273499; }) : get(c2_107736, NM(115), SITE(181325))); truthy(t273505) ? t273505 : null; }), ({ const Value t273515 = ({ const Value t273514 = ({ Value t273507; t273507 = ({ const Value t273509 = ({ const Value t273508 = c2_107736; if (t273508.none()) goto L273506; get(t273508, NM(2557), SITE(181327)); }); if (t273509.none()) goto L273506; element(t273509, 0.0); }); L273506: t273507; }); truthy(t273514) ? t273514 : ({ Value t273511; t273511 = ({ const Value t273513 = ({ const Value t273512 = q2_107735; if (t273512.none()) goto L273510; get(t273512, NM(2557), SITE(181328)); }); if (t273513.none()) goto L273510; element(t273513, 0.0); }); L273510: t273511; }); }); truthy(t273515) ? t273515 : null; })});
}
// function 173728
Value w21048(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273556[] = {Value(true)}; call(G.crank6_5727, undefined, t273556, uint32_t(1)); });
return undefined;
}
// function 173944
Value w21105(const Call& c) { (void)c;   const Value e_107772 = c.fn->held_()[0];   
return ({ const Value t273749 = get(e_107772, NM(18), SITE(181549)); ({ const Value t273750[] = {TX(3172)}; invoke(t273749, NM(2375), SITE(181550), t273750, uint32_t(1)); }); });
}
// road 174349
Value w21205(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t274323(G.TOUR_4523); t274323.next();) { Value k_107916 = t274323.now();
if (!truthy(({ const Value t274324 = G.SKYSET_5818; ({ const Value t274325[] = {k_107916}; invoke(t274324, NM(277), SITE(182123), t274325, uint32_t(1)); }); }))) {
(void)({ const Value t274326 = G.tour_5829; ({ const Value t274327[] = {k_107916, element(G.TOUR_4523, k_107916)}; invoke(t274326, NM(448), SITE(182124), t274327, uint32_t(2)); }); });
}
}
(void)({ const Value t274328 = G.tour_5829; invoke(t274328, NM(371), SITE(182125), nullptr, uint32_t(0)); });
return undefined;
}
// send 174735
Value w21257(const Call& c) { Globals& G = *now_; (void)c;     Value k_107965 = c[0]; Value v_107966 = c[1]; 
return ({ const Value t274670 = G.host3_5565; ({ const Value t274671[] = {k_107965, v_107966}; invoke(t274670, NM(2318), SITE(182439), t274671, uint32_t(2)); }); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f6, "draw.js:147 quick"},
{(const void*)f23, "roadshape.js:79 lightAt"},
{(const void*)w114, "mould.js:24 bezierCurveTo"},
{(const void*)w141, "germanykit.js:19 flood"},
{(const void*)w156, "germanykit.js:37 text"},
{(const void*)f193, "germanyview.js:105 dyke"},
{(const void*)w222, "germanydom.js:26 function"},
{(const void*)f241, "alpsview.js:27 done2"},
{(const void*)f440, "road.js:210 profile2"}, {(const void*)w440, "road.js:210 profile2"},
{(const void*)f458, "roadfine.js:28 glasses"},
{(const void*)f508, "massif.js:7 peak"},
{(const void*)f516, "massif.js:23 lit6"},
{(const void*)w529, "figure.js:156 function"},
{(const void*)w583, "figure.js:209 ext"},
{(const void*)w608, "figure.js:212 rod"},
{(const void*)w618, "figure.js:212 ticket"},
{(const void*)f652, "fauna.js:101 limb2"},
{(const void*)f670, "fauna.js:185 locks2"},
{(const void*)w909, "stationlocal.js:57 function"},
{(const void*)w982, "stationlocal.js:104 n"},
{(const void*)g1025, "stationlocal.js:124 function"}, {(const void*)w1025, "stationlocal.js:124 function"},
{(const void*)w1261, "stationrest.js:51 function"},
{(const void*)w1270, "stationrest.js:54 function"},
{(const void*)w1344, "stationmoonrest.js:32 function"},
{(const void*)g1370, "stationmoonrest.js:44 function"}, {(const void*)w1370, "stationmoonrest.js:44 function"},
{(const void*)g1427, "stationmoon.js:26 function"}, {(const void*)w1427, "stationmoon.js:26 function"},
{(const void*)w1444, "stationmoon.js:31 function"},
{(const void*)f1474, "stationway.js:33 bodies2"},
{(const void*)f1594, "carart.js:1236 f3"},
{(const void*)w1597, "carart.js:1236 bezierCurveTo"},
{(const void*)f1720, "clouds.js:53 recipe"},
{(const void*)w1737, "clouds.js:220 function"},
{(const void*)w1752, "weather.js:213 function"},
{(const void*)f1791, "roadcut.js:17 band5"},
{(const void*)w1804, "roadcut.js:26 function"},
{(const void*)w1854, "roadpaint.js:36 function"},
{(const void*)f1864, "roadpaint.js:47 g"}, {(const void*)w1864, "roadpaint.js:47 g"},
{(const void*)f1943, "light.js:115 q3"},
{(const void*)f1945, "light.js:119 share6"},
{(const void*)f1961, "lightview.js:9 mist"},
{(const void*)f2005, "roadview.js:337 lo"},
{(const void*)f2010, "roadview.js:349 to"},
{(const void*)f2087, "roadview.js:488 little"},
{(const void*)f2104, "roadview.js:515 herd"}, {(const void*)w2104, "roadview.js:515 herd"},
{(const void*)f2359, "roadview.js:815 no"},
{(const void*)f2372, "alpsland.js:45 dim12"}, {(const void*)w2372, "alpsland.js:45 dim12"},
{(const void*)w2385, "alpsland.js:73 function"},
{(const void*)w2634, "africaview.js:91 Y"},
{(const void*)f2698, "africamarket.js:90 mat5"}, {(const void*)w2698, "africamarket.js:90 mat5"},
{(const void*)w2751, "asiaview.js:154 function"},
{(const void*)f2808, "asiaplaces.js:87 oldhouse"},
{(const void*)w3044, "mooncity.js:28 function"},
{(const void*)f3086, "mooncity.js:95 cells3"}, {(const void*)w3086, "mooncity.js:95 cells3"},
{(const void*)f3145, "mooncity.js:142 belt"},
{(const void*)w3226, "mooncity.js:247 PX"},
{(const void*)f3265, "moonlockview.js:37 lockWalls"},
{(const void*)w3392, "japankit.js:154 function"},
{(const void*)f3471, "japantokyo.js:138 r"},
{(const void*)f3602, "japansights.js:84 cranes"}, {(const void*)w3602, "japansights.js:84 cranes"},
{(const void*)f3642, "japancars.js:22 f3"},
{(const void*)f3683, "coarse.js:75 pick7"},
{(const void*)f3689, "coarse.js:81 foot8"},
{(const void*)f3773, "bridges.js:12 R3"}, {(const void*)w3773, "bridges.js:12 R3"},
{(const void*)f3866, "sites.js:360 find"},
{(const void*)w3944, "form3.js:69 function"},
{(const void*)w4018, "form3.js:127 function"},
{(const void*)w4102, "houses.js:43 sheet"},
{(const void*)f4115, "lineup.js:10 lamps"},
{(const void*)f4169, "meet.js:16 arena"}, {(const void*)w4169, "meet.js:16 arena"},
{(const void*)f4221, "meet.js:113 doors2"}, {(const void*)w4221, "meet.js:113 doors2"},
{(const void*)f4384, "solid.js:23 out10"},
{(const void*)w4489, "solid.js:90 function"},
{(const void*)w4533, "solid.js:137 function"},
{(const void*)f4617, "traffic.js:623 monowheel"},
{(const void*)w4639, "rows.js:7 of"},
{(const void*)w4644, "rows.js:10 function"},
{(const void*)f4723, "crash.js:131 face4"},
{(const void*)f4759, "garage.js:12 portrait2"},
{(const void*)w4835, "builder.js:104 function"},
{(const void*)f4875, "builder.js:20 bodily"}, {(const void*)w4875, "builder.js:20 bodily"},
{(const void*)w4887, "builder.js:42 function"},
{(const void*)w4894, "builder.js:47 step"},
{(const void*)w4907, "builder.js:59 function"},
{(const void*)w4954, "story.js:532 function"},
{(const void*)w4977, "career.js:76 function"},
{(const void*)f5004, "career.js:349 roadJob"},
{(const void*)f5086, "career.js:694 mayEnter"},
{(const void*)f5121, "career.js:757 won"},
{(const void*)w5200, "career.js:929 function"},
{(const void*)w5295, "shoprudy.js:53 function"},
{(const void*)f5360, "shopollie.js:16 put6"},
{(const void*)w5361, "shopollie.js:20 function"},
{(const void*)f5368, "shopollie.js:62 bury"},
{(const void*)w5462, "shopdrive.js:42 function"},
{(const void*)w5467, "shopdrive.js:42 function"},
{(const void*)w5578, "shopshed.js:130 function"},
{(const void*)w5605, "shopshed.js:166 function"},
{(const void*)w5679, "shopshed.js:254 fx"},
{(const void*)f6048, "main.js:212 at14"},
{(const void*)f6068, "main.js:459 go2"}, {(const void*)w6068, "main.js:459 go2"},
{(const void*)w6178, "draw.js:129 draw"},
{(const void*)w6183, "draw.js:167 lens"},
{(const void*)f6232, "draw.js:239 X"},
{(const void*)f6236, "draw.js:249 k"}, {(const void*)w6236, "draw.js:249 k"},
{(const void*)f6317, "dials2.js:152 cut3"},
{(const void*)w6359, "dials2.js:264 live"},
{(const void*)w6409, "dials2.js:380 max"},
{(const void*)w6418, "dials2.js:400 live"},
{(const void*)w6518, "dials.js:137 function"},
{(const void*)w6588, "dials.js:288 up"},
{(const void*)w6730, "dials.js:539 ink"},
{(const void*)w6736, "dials.js:547 ink"},
{(const void*)w6772, "clocks.js:27 M"},
{(const void*)w6841, "clocks.js:231 function"},
{(const void*)w6942, "ready.js:15 constructor"},
{(const void*)w6946, "ready.js:21 function"},
{(const void*)w7029, "built.js:28 mirrored"},
{(const void*)w7030, "built.js:30 begins"},
{(const void*)w7134, "water.js:64 function"},
{(const void*)w7200, "germanyview.js:130 dykewalk"},
{(const void*)w7208, "germanchurches.js:11 function"},
{(const void*)w7236, "germanydom.js:10 arches"},
{(const void*)w7401, "germanysights.js:6 cooling"},
{(const void*)w7462, "germanysights.js:126 tollcastle"},
{(const void*)w7542, "germanyland.js:71 share"},
{(const void*)w7545, "germanyland.js:78 function"},
{(const void*)w7553, "germanyland.js:140 heartsOf"},
{(const void*)w7641, "germanylittles.js:89 tourgroup"},
{(const void*)w7650, "germanylittles.js:101 plough"},
{(const void*)w7726, "roadcars.js:80 skis"},
{(const void*)w7759, "roadhorn.js:62 do"},
{(const void*)w8211, "wildkin.js:137 macaqueWalk"},
{(const void*)w8221, "roadbeasts.js:31 function"},
{(const void*)w8313, "stationroom.js:22 path"},
{(const void*)w8349, "roadstop.js:48 glow"},
{(const void*)w8357, "roadstop.js:92 function"},
{(const void*)w8402, "roadstop.js:180 rear"},
{(const void*)g8424, "stationlocal.js:7 function"}, {(const void*)w8424, "stationlocal.js:7 function"},
{(const void*)w8425, "stationlocal.js:8 function"},
{(const void*)w8452, "stationlocal.js:37 function"},
{(const void*)w8462, "stationrest.js:25 seats"},
{(const void*)g8551, "stationplays.js:108 function"}, {(const void*)w8551, "stationplays.js:108 function"},
{(const void*)w8669, "stationlife.js:144 function"},
{(const void*)w8712, "stationlife.js:191 covered"},
{(const void*)w8730, "stationlife.js:216 indoors"},
{(const void*)w8743, "stationlife.js:224 function"},
{(const void*)w8801, "stationlife.js:263 bike"},
{(const void*)w8824, "stationlife.js:266 ice"},
{(const void*)w8982, "carart.js:1330 rubyOf"},
{(const void*)w8990, "carart.js:1333 lowOf"},
{(const void*)w9005, "carart.js:1339 function"},
{(const void*)w9048, "shopthings.js:1 chain"},
{(const void*)w9128, "roadage.js:78 function"},
{(const void*)w9244, "cloudpaint.js:167 function"},
{(const void*)w9348, "wild.js:29 state"},
{(const void*)w9354, "wild.js:47 P14"},
{(const void*)w9357, "wild.js:55 hat"},
{(const void*)w9554, "shopthings.js:113 radio"},
{(const void*)w9691, "light.js:10 mixc2"},
{(const void*)w9839, "alpssights.js:55 function"},
{(const void*)w10008, "alpslittles.js:5 umbrella2"},
{(const void*)w10085, "tow.js:4 P23"},
{(const void*)w10125, "nevadaview.js:41 creosote"},
{(const void*)w10164, "nevadaview.js:212 function"},
{(const void*)w10200, "nevadaview.js:266 pronghorn"},
{(const void*)w10289, "nevadaland.js:73 over8"},
{(const void*)w10327, "nevadaregions.js:6 dry"},
{(const void*)w10329, "nevadaregions.js:6 snowy5"},
{(const void*)w10358, "nevadacanyon.js:29 share2"},
{(const void*)w10410, "nevadasights.js:40 adobe"},
{(const void*)w10425, "nevadasights.js:55 balanced"},
{(const void*)w10555, "nevadalittles.js:40 sunkcar"},
{(const void*)w10615, "nevadalittles.js:120 flyfisher"},
{(const void*)w10848, "africalittles.js:31 zebras"},
{(const void*)f10963, "africaview.js:29 herd"},
{(const void*)w10990, "africaview.js:53 ferry"},
{(const void*)w10998, "africaview.js:57 function"},
{(const void*)w11024, "africaview.js:82 green"},
{(const void*)w11245, "asiaview.js:292 factory"},
{(const void*)w11266, "asiaview.js:325 monks"},
{(const void*)w11349, "asiaplaces.js:172 posthall"},
{(const void*)f11384, "asiaplaces.js:203 ring6"},
{(const void*)w11465, "africaplaces.js:138 function"},
{(const void*)w11547, "africa.js:8 rgb6"},
{(const void*)w11579, "africa.js:60 species"},
{(const void*)w11598, "africa.js:128 dry"},
{(const void*)w11638, "asiabazaar.js:25 function"},
{(const void*)w11656, "asiabazaar.js:41 each2"},
{(const void*)w11693, "asia.js:7 ridge5"},
{(const void*)w11825, "floridaview.js:197 watertank"},
{(const void*)w11892, "floridaview.js:272 vulturemeal"},
{(const void*)w11970, "floridaplaces.js:156 function"},
{(const void*)w11986, "floridaplaces.js:167 function"},
{(const void*)w12074, "floridaplaces.js:256 canoes"},
{(const void*)w12149, "florida.js:11 beach3"},
{(const void*)w12156, "florida.js:26 snow"},
{(const void*)w12352, "moontown.js:67 tower"},
{(const void*)w12408, "mooncity.js:15 function"},
{(const void*)w12496, "moonlockview.js:24 pumps"},
{(const void*)w12504, "moonlockview.js:34 panelAt"},
{(const void*)w12567, "moonstation.js:37 function"},
{(const void*)w12626, "dreamview.js:113 shuttlepad"},
{(const void*)w12722, "japankit.js:56 shade7"},
{(const void*)w12931, "japanplaces.js:98 function"},
{(const void*)f12945, "japanlittles.js:18 rgbOf"},
{(const void*)w12992, "japanlittles.js:74 fireflies"},
{(const void*)w13144, "japan.js:130 function"},
{(const void*)w13157, "track.js:37 bow2"},
{(const void*)w13170, "stamps.js:22 run9"},
{(const void*)w13204, "stamps.js:77 function"},
{(const void*)f13242, "rails.js:34 D9"},
{(const void*)w13255, "rails.js:70 function"},
{(const void*)f13267, "rails.js:80 nose"},
{(const void*)w13295, "sites.js:23 face"},
{(const void*)w13308, "sites.js:40 wheels"},
{(const void*)w13383, "sites.js:141 tyres"},
{(const void*)w13402, "sites.js:157 reeds"},
{(const void*)w13414, "sites.js:189 build"},
{(const void*)f13452, "sites.js:306 one8"},
{(const void*)w13454, "sites.js:308 puffs3"},
{(const void*)w13456, "sites.js:358 idOf2"},
{(const void*)w13483, "backs.js:15 backsOf"},
{(const void*)w13489, "close.js:14 grass"},
{(const void*)w13594, "moon.js:91 function"},
{(const void*)w13717, "moon.js:161 function"},
{(const void*)w13795, "form3.js:7 area4"},
{(const void*)w13868, "lineup.js:27 constructor"},
{(const void*)g14235, "sky.js:13 making"}, {(const void*)w14235, "sky.js:13 making"},
{(const void*)w14302, "solid.js:4 function"},
{(const void*)w14458, "traffic.js:288 face"},
{(const void*)w14471, "traffic.js:299 keip"},
{(const void*)w14492, "traffic.js:353 back"},
{(const void*)w14497, "traffic.js:360 back"},
{(const void*)w14523, "traffic.js:415 back"},
{(const void*)w14538, "traffic.js:435 back"},
{(const void*)w14649, "traffic.js:630 beacon2"},
{(const void*)w14684, "traffic.js:667 back"},
{(const void*)w14729, "eight.js:215 draw"},
{(const void*)w14733, "eight.js:271 dash"},
{(const void*)w14779, "young.js:6 list2"},
{(const void*)f14800, "young.js:22 m3"},
{(const void*)w14806, "young.js:29 LIT4"},
{(const void*)w14930, "street.js:304 bonnet"},
{(const void*)f15003, "icons.js:309 p"},
{(const void*)w15170, "groupc.js:186 bonnet"},
{(const void*)w15200, "hoods.js:44 draw"},
{(const void*)w15228, "hoods.js:84 draw"},
{(const void*)w15368, "rows.js:4 widthOf"},
{(const void*)w15372, "rules.js:39 levelName"},
{(const void*)w15409, "moonview.js:10 function"},
{(const void*)w15520, "fall.js:8 function"},
{(const void*)w15558, "view.js:5 unit2"},
{(const void*)w15647, "view.js:149 function"},
{(const void*)w15661, "room.js:22 top"},
{(const void*)w15758, "icons.js:22 door"},
{(const void*)w15783, "cars2.js:38 door"},
{(const void*)w15817, "cab.js:38 unlike"},
{(const void*)w16270, "garage.js:47 function"},
{(const void*)w16322, "crowd.js:58 here"},
{(const void*)w16326, "crowd.js:67 function"},
{(const void*)w16327, "crowd.js:98 count"},
{(const void*)w16337, "crowd.js:140 function"},
{(const void*)w16354, "crowd.js:210 maybe"},
{(const void*)w16543, "surroundlife.js:136 function"},
{(const void*)w16617, "surroundlife.js:206 eve5"},
{(const void*)w16903, "station.js:93 C5"},
{(const void*)w17062, "announcer.js:79 function"},
{(const void*)w17068, "announcer.js:82 function"},
{(const void*)w17103, "announcer.js:112 function"},
{(const void*)f17188, "stage.js:164 hand7"},
{(const void*)w17191, "stage.js:168 paint"},
{(const void*)w17216, "venue.js:52 open"},
{(const void*)w17229, "venue.js:69 share"},
{(const void*)w17443, "tour.js:184 function"},
{(const void*)w17508, "pad.js:31 function"},
{(const void*)w17651, "story.js:210 act"},
{(const void*)w17853, "career.js:24 say2"},
{(const void*)w17866, "career.js:81 by2"},
{(const void*)w17948, "career.js:298 useHorns2"},
{(const void*)w18024, "career.js:486 ok"},
{(const void*)w18039, "career.js:490 title"},
{(const void*)w18111, "career.js:553 function"},
{(const void*)w18113, "career.js:553 function"},
{(const void*)w18159, "career.js:591 function"},
{(const void*)w18233, "career.js:705 partsText"},
{(const void*)w18298, "career.js:967 function"},
{(const void*)w18307, "career.js:993 function"},
{(const void*)w18324, "career.js:1003 function"},
{(const void*)w18460, "careerrun.js:61 feel"},
{(const void*)w18468, "careerrun.js:81 wear"},
{(const void*)w18502, "shopyard.js:4 function"},
{(const void*)w18763, "shopollie.js:148 function"},
{(const void*)w18774, "shopollie.js:177 function"},
{(const void*)w18833, "shophome.js:1 STORIES"},
{(const void*)w18862, "shopdrive.js:1 still"},
{(const void*)w18875, "shopdrive.js:27 function"},
{(const void*)w18889, "shopdrive.js:63 function"},
{(const void*)w18894, "shopdrive.js:65 function"},
{(const void*)w19008, "shophome.js:134 at"},
{(const void*)w19102, "shopshed.js:85 function"},
{(const void*)w19180, "shoppaint.js:23 hose"},
{(const void*)w19189, "shopacts.js:127 stream5"},
{(const void*)w19200, "shopacts.js:169 function"},
{(const void*)w19397, "shopsound.js:36 function"},
{(const void*)w19414, "shopsound.js:67 silence"},
{(const void*)w19427, "shop.js:29 go4"},
{(const void*)w19542, "shopview.js:26 function"},
{(const void*)w19679, "shopfilm.js:45 close"},
{(const void*)w19723, "firstplaces.js:73 function"},
{(const void*)w19832, "firstevening.js:97 function"},
{(const void*)w19926, "tin.js:54 sheets"},
{(const void*)w19957, "tin.js:104 function"},
{(const void*)w19972, "lastweek.js:10 cell2"},
{(const void*)w20015, "weekcard.js:27 long3"},
{(const void*)w20087, "weekcard.js:105 live"},
{(const void*)w20127, "weekcard.js:131 function"},
{(const void*)w20132, "weekcard.js:135 function"},
{(const void*)w20187, "weekcard.js:174 live"},
{(const void*)w20244, "storynear.js:23 sleeve"},
{(const void*)w20425, "storyart.js:133 over"},
{(const void*)w20454, "storyart.js:144 back"},
{(const void*)w20638, "storyart.js:228 function"},
{(const void*)w20685, "storyview.js:35 card"},
{(const void*)w20706, "careerview.js:8 pic"},
{(const void*)w20726, "careerview.js:71 function"},
{(const void*)w20760, "careerview.js:112 function"},
{(const void*)w20862, "careerview.js:237 function"},
{(const void*)w20915, "storyvoice.js:17 load"},
{(const void*)w20969, "main.js:111 rivalData"},
{(const void*)w21009, "main.js:240 function"},
{(const void*)w21040, "main.js:271 nightOf"},
{(const void*)w21048, "main.js:281 function"},
{(const void*)w21105, "main.js:305 function"},
{(const void*)w21205, "main.js:409 road"},
{(const void*)w21257, "main.js:465 send"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
