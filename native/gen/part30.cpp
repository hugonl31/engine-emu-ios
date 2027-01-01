#include "game.hpp"
// ground 654
Value f7(Value x_8553, double l_8554, double t_8555, Value r4_8556, Value b_8557, double a2_8558) { Globals& G = *now_; if (missing(a2_8558)) a2_8558 = 0.6; 
double R6_8559 = 14.0; double q2_8560 = 2.0; double s2_8561 = (((R6_8559 * 2.0) * q2_8560) + 2.0);
if ((((num(r4_8556) - l_8554) < (2.0 * R6_8559)) || ((num(b_8557) - t_8555) < (2.0 * R6_8559)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8561; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8564 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8565 = (R6_8559 * q2_8560);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8566 = element(t90, 0.0); Value Y2_8567 = element(t90, 1.0);
{
Value g_8568 = ({ const Value t91 = c2_8564; ({ const Value t92[] = {Value((m3_8565 + (num(X2_8566) * 2.0))), Value((m3_8565 + (num(Y2_8567) * 2.0))), Value(0.0), Value((m3_8565 + (num(X2_8566) * 2.0))), Value((m3_8565 + (num(Y2_8567) * 2.0))), Value(m3_8565)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8569 = element(t94, 0.0); Value v_8570 = element(t94, 1.0);
(void)({ const Value t95 = g_8568; ({ const Value t96[] = {f3_8569, glue({TX(21), v_8570, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8568; set(c2_8564, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8564; ({ const Value t99[] = {Value((num(X2_8566) * (m3_8565 + 1.0))), Value((num(Y2_8567) * (m3_8565 + 1.0))), Value((m3_8565 + 1.0)), Value((m3_8565 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8562 = listed({listed({Value(0.0), Value((R6_8559 * q2_8560)), Value(l_8554), Value(R6_8559)}), listed({Value((R6_8559 * q2_8560)), Value(2.0), Value((l_8554 + R6_8559)), Value(((num(r4_8556) - l_8554) - (2.0 * R6_8559)))}), listed({Value(((R6_8559 * q2_8560) + 2.0)), Value((R6_8559 * q2_8560)), Value((num(r4_8556) - R6_8559)), Value(R6_8559)})}); Value Y_8563 = listed({listed({Value(0.0), Value((R6_8559 * q2_8560)), Value(t_8555), Value(R6_8559)}), listed({Value((R6_8559 * q2_8560)), Value(2.0), Value((t_8555 + R6_8559)), Value(((num(b_8557) - t_8555) - (2.0 * R6_8559)))}), listed({Value(((R6_8559 * q2_8560) + 2.0)), Value((R6_8559 * q2_8560)), Value((num(b_8557) - R6_8559)), Value(R6_8559)})});
(void)({ const Value t100 = x_8553; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8553; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8558); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8563); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8571 = element(t106, 0.0); Value sh4_8572 = element(t106, 1.0); Value dy_8573 = element(t106, 2.0); Value dh_8574 = element(t106, 3.0);
for (Walk t107(X_8562); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8575 = element(t108, 0.0); Value sw_8576 = element(t108, 1.0); Value dx_8577 = element(t108, 2.0); Value dw_8578 = element(t108, 3.0);
(void)({ const Value t109 = x_8553; ({ const Value t110[] = {G.pad_66, sx_8575, sy_8571, sw_8576, sh4_8572, dx_8577, dy_8573, dw_8578, dh_8574}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8553; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// function 11388
Value w91(const Call& c) { (void)c;     Value q2_9276 = c[0]; Value e_9277 = c[1]; 
return add(q2_9276, Value(num(element(e_9277, 1.0))));
}
// doors 13466
Value f117(Value P15_9376, double x_9377, double y02_9378, double y12_9379, Value o_9380) { Globals& G = *now_; if (missing(o_9380)) o_9380 = Value(object()); 
(void)({ const Value t1359 = P15_9376; ({ const Value t1360[] = {({ const Value t1361[] = {Value((-x_9377)), Value(y02_9378), Value(x_9377), Value(y12_9379), Value(1.5)}; call(G.bx3_445, undefined, t1361, uint32_t(5)); }), Value(1.2), TX(119), Value(0.8)}; invoke(t1359, NM(117), SITE(647), t1360, uint32_t(4)); }); });
(void)({ const Value t1362 = P15_9376; ({ const Value t1363[] = {glue({TX(122), Value(y02_9378), TX(127), Value(y12_9379)}), Value(1.6), TX(70), Value(0.85)}; invoke(t1362, NM(117), SITE(648), t1363, uint32_t(4)); }); });
Value n3_9381 = ({ const Value t1364 = get(o_9380, NM(181), SITE(649)); !t1364.none() ? t1364 : Value(4.0); });
{ double i_9382 = 0.0;
for (; less(Value(i_9382), n3_9381, 0); (i_9382 = (i_9382 + 1.0))) {
{
Value y_9383 = ({ const Value t1366[] = {Value((y02_9378 + 14.0)), Value((y12_9379 - 20.0)), Value(({ double t1367 = i_9382; (t1367 / (num(n3_9381) - 1.0)); }))}; call(G.I_443, undefined, t1366, uint32_t(3)); });
(void)({ const Value t1368 = P15_9376; ({ const Value t1369[] = {({ const Value t1370[] = {Value((x_9377 - 15.0)), y_9383, Value((x_9377 + 2.0)), add(y_9383, Value(5.4)), Value(1.0)}; call(G.bx3_445, undefined, t1370, uint32_t(5)); }), TX(128)}; invoke(t1368, NM(129), SITE(650), t1369, uint32_t(2)); }); });
(void)({ const Value t1371 = P15_9376; ({ const Value t1372[] = {glue({TX(89), Value((x_9377 - 15.0)), TX(1), ({ const Value t1373[] = {y_9383}; call(G.N2_442, undefined, t1373, uint32_t(1)); }), TX(69), Value((x_9377 + 1.0)), TX(1), ({ const Value t1374[] = {y_9383}; call(G.N2_442, undefined, t1374, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.6)}; invoke(t1371, NM(128), SITE(651), t1372, uint32_t(4)); }); });
}
} }
for (Walk t1375(({ const Value t1376 = get(o_9380, NM(182), SITE(652)); truthy(t1376) ? t1376 : listed({Value(26.0), Value(66.0)}); })); t1375.next();) { Value r4_9384 = t1375.now();
{
double X_9385 = ((x_9377 * num(r4_9384)) / 100.0);
(void)({ const Value t1377 = P15_9376; ({ const Value t1378[] = {glue({TX(89), ({ const Value t1379[] = {Value(X_9385)}; call(G.N2_442, undefined, t1379, uint32_t(1)); }), TX(1), Value((y02_9378 + 2.0)), TX(69), ({ const Value t1380[] = {Value(X_9385)}; call(G.N2_442, undefined, t1380, uint32_t(1)); }), TX(1), Value((y12_9379 - 2.0))}), Value(2.6), TX(128), Value(1.0)}; invoke(t1377, NM(128), SITE(653), t1378, uint32_t(4)); }); });
(void)({ const Value t1381 = P15_9376; ({ const Value t1382[] = {glue({TX(89), ({ const Value t1383[] = {Value((X_9385 - 0.7))}; call(G.N2_442, undefined, t1383, uint32_t(1)); }), TX(1), Value((y02_9378 + 2.0)), TX(69), ({ const Value t1384[] = {Value((X_9385 - 0.7))}; call(G.N2_442, undefined, t1384, uint32_t(1)); }), TX(1), Value((y12_9379 - 2.0))}), Value(0.7), TX(92), Value(0.4)}; invoke(t1381, NM(128), SITE(654), t1382, uint32_t(4)); }); });
(void)({ const Value t1385 = P15_9376; ({ const Value t1386[] = {glue({TX(89), ({ const Value t1387[] = {Value((X_9385 + 1.4))}; call(G.N2_442, undefined, t1387, uint32_t(1)); }), TX(1), Value((y02_9378 + 2.0)), TX(69), ({ const Value t1388[] = {Value((X_9385 + 1.4))}; call(G.N2_442, undefined, t1388, uint32_t(1)); }), TX(1), Value((y12_9379 - 2.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t1385, NM(128), SITE(655), t1386, uint32_t(4)); }); });
for (Walk t1389(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t1389.next();) { Value t_9387 = t1389.now();
(void)({ const Value t1390 = P15_9376; ({ const Value t1391[] = {({ const Value t1392[] = {Value((X_9385 - 3.6)), Value((num(({ const Value t1393[] = {Value(y02_9378), Value(y12_9379), t_9387}; call(G.I_443, undefined, t1393, uint32_t(3)); })) - 2.6)), Value((X_9385 + 3.6)), add(({ const Value t1394[] = {Value(y02_9378), Value(y12_9379), t_9387}; call(G.I_443, undefined, t1394, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_445, undefined, t1392, uint32_t(5)); }), TX(128)}; invoke(t1390, NM(129), SITE(656), t1391, uint32_t(2)); }); });
}
Value h4_9386 = add(Value(y02_9378), ({ const Value t1395 = get(o_9380, NM(183), SITE(657)); !t1395.none() ? t1395 : Value(34.0); }));
(void)({ const Value t1396 = P15_9376; ({ const Value t1397[] = {glue({TX(89), ({ const Value t1398[] = {Value(X_9385)}; call(G.N2_442, undefined, t1398, uint32_t(1)); }), TX(1), h4_9386, TX(69), ({ const Value t1399[] = {Value((X_9385 - (x_9377 * 0.24)))}; call(G.N2_442, undefined, t1399, uint32_t(1)); }), TX(1), Value((num(h4_9386) - 2.0))}), Value(3.0), TX(128), Value(1.0)}; invoke(t1396, NM(128), SITE(658), t1397, uint32_t(4)); }); });
(void)({ const Value t1400 = P15_9376; ({ const Value t1401[] = {glue({TX(89), ({ const Value t1402[] = {Value(X_9385)}; call(G.N2_442, undefined, t1402, uint32_t(1)); }), TX(1), Value((num(h4_9386) - 1.4)), TX(69), ({ const Value t1403[] = {Value((X_9385 - (x_9377 * 0.24)))}; call(G.N2_442, undefined, t1403, uint32_t(1)); }), TX(1), Value((num(h4_9386) - 3.4))}), Value(0.7), TX(70), Value(0.5)}; invoke(t1400, NM(128), SITE(659), t1401, uint32_t(4)); }); });
}
}
return undefined;
}
// stack 13737
Value f125(Value P15_9415, double o_9416) { Globals& G = *now_; if (missing(o_9416)) o_9416 = 0.0; 
(void)({ const Value t1481 = P15_9415; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9417 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9417; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9416), P15_9415}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// suited 15396
Value f142(Value P15_9539, Value x_9540, double y_9541, double front7_9542, double s2_9543, Value col_9544) { Globals& G = *now_; if (missing(s2_9543)) s2_9543 = 1.0; if (missing(col_9544)) col_9544 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_9539, NM(171), SITE(845)), NM(172), SITE(846)))) {
return undefined;
}
Value b_9546 = glue({TX(89), ({ const Value t1873[] = {Value((num(x_9540) - f143(25.0, s2_9543)))}; call(G.N2_442, undefined, t1873, uint32_t(1)); }), TX(1), ({ const Value t1874[] = {Value((y_9541 - f143(64.0, s2_9543)))}; call(G.N2_442, undefined, t1874, uint32_t(1)); }), TX(124), ({ const Value t1875[] = {Value((num(x_9540) - f143(30.0, s2_9543)))}; call(G.N2_442, undefined, t1875, uint32_t(1)); }), TX(1), ({ const Value t1876[] = {Value((y_9541 - f143(28.0, s2_9543)))}; call(G.N2_442, undefined, t1876, uint32_t(1)); }), TX(67), ({ const Value t1877[] = {Value((num(x_9540) - f143(22.0, s2_9543)))}; call(G.N2_442, undefined, t1877, uint32_t(1)); }), TX(1), ({ const Value t1878[] = {Value((y_9541 - f143(14.0, s2_9543)))}; call(G.N2_442, undefined, t1878, uint32_t(1)); }), TX(67), x_9540, TX(1), ({ const Value t1879[] = {Value((y_9541 - f143(13.0, s2_9543)))}; call(G.N2_442, undefined, t1879, uint32_t(1)); }), TX(124), ({ const Value t1880[] = {add(x_9540, Value(f143(22.0, s2_9543)))}; call(G.N2_442, undefined, t1880, uint32_t(1)); }), TX(1), ({ const Value t1881[] = {Value((y_9541 - f143(14.0, s2_9543)))}; call(G.N2_442, undefined, t1881, uint32_t(1)); }), TX(67), ({ const Value t1882[] = {add(x_9540, Value(f143(30.0, s2_9543)))}; call(G.N2_442, undefined, t1882, uint32_t(1)); }), TX(1), ({ const Value t1883[] = {Value((y_9541 - f143(28.0, s2_9543)))}; call(G.N2_442, undefined, t1883, uint32_t(1)); }), TX(67), ({ const Value t1884[] = {add(x_9540, Value(f143(25.0, s2_9543)))}; call(G.N2_442, undefined, t1884, uint32_t(1)); }), TX(1), ({ const Value t1885[] = {Value((y_9541 - f143(64.0, s2_9543)))}; call(G.N2_442, undefined, t1885, uint32_t(1)); }), TX(91)});
(void)({ const Value t1886 = P15_9539; ({ const Value t1887[] = {b_9546, col_9544}; invoke(t1886, NM(116), SITE(847), t1887, uint32_t(2)); }); });
(void)({ const Value t1888 = P15_9539; ({ const Value t1889[] = {b_9546, Value((y_9541 - f143(64.0, s2_9543))), Value((y_9541 - f143(13.0, s2_9543))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1888, NM(127), SITE(848), t1889, uint32_t(4)); }); });
(void)({ const Value t1890 = P15_9539; ({ const Value t1891[] = {b_9546, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1890, NM(117), SITE(849), t1891, uint32_t(4)); }); });
if (!truthy(front7_9542)) {
{
Value k_9549 = ({ const Value t1892[] = {Value((num(x_9540) - f143(18.0, s2_9543))), Value((y_9541 - f143(58.0, s2_9543))), add(x_9540, Value(f143(18.0, s2_9543))), Value((y_9541 - f143(6.0, s2_9543))), Value(f143(5.0, s2_9543))}; call(G.bx3_445, undefined, t1892, uint32_t(5)); });
(void)({ const Value t1893 = P15_9539; ({ const Value t1894[] = {k_9549, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t1893, NM(116), SITE(850), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = P15_9539; ({ const Value t1896[] = {k_9549, Value((y_9541 - f143(58.0, s2_9543))), Value((y_9541 - f143(6.0, s2_9543))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1895, NM(127), SITE(851), t1896, uint32_t(4)); }); });
(void)({ const Value t1897 = P15_9539; ({ const Value t1898[] = {k_9549, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t1897, NM(117), SITE(852), t1898, uint32_t(4)); }); });
(void)({ const Value t1899 = P15_9539; ({ const Value t1900[] = {({ const Value t1901[] = {Value((num(x_9540) - f143(12.0, s2_9543))), Value((y_9541 - f143(20.0, s2_9543))), add(x_9540, Value(f143(12.0, s2_9543))), Value((y_9541 - f143(14.0, s2_9543))), Value(1.0)}; call(G.bx3_445, undefined, t1901, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t1899, NM(116), SITE(853), t1900, uint32_t(3)); }); });
}
}
Value h4_9547 = ({ const Value t1902[] = {x_9540, Value(y_9541), Value(f143(14.0, s2_9543)), Value(f143(15.0, s2_9543))}; call(G.ov3_446, undefined, t1902, uint32_t(4)); });
if (!truthy(front7_9542)) {
(void)({ const Value t1903 = get(P15_9539, NM(186), SITE(854)); invoke(t1903, NM(35), SITE(855), nullptr, uint32_t(0)); });
}
(void)({ const Value t1904 = P15_9539; ({ const Value t1905[] = {h4_9547, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t1904, NM(116), SITE(856), t1905, uint32_t(2)); }); });
if (truthy(front7_9542)) {
{
(void)({ const Value t1906 = P15_9539; ({ const Value t1907[] = {({ const Value t1908[] = {x_9540, Value((y_9541 - f143(0.6, s2_9543))), Value(f143(11.0, s2_9543)), Value(f143(10.6, s2_9543))}; call(G.ov3_446, undefined, t1908, uint32_t(4)); }), G.VISOR_561}; invoke(t1906, NM(116), SITE(857), t1907, uint32_t(2)); }); });
(void)({ const Value t1909 = P15_9539; ({ const Value t1910[] = {({ const Value t1911[] = {x_9540, Value((y_9541 - f143(0.6, s2_9543))), Value(f143(11.0, s2_9543)), Value(f143(10.6, s2_9543))}; call(G.ov3_446, undefined, t1911, uint32_t(4)); }), Value((y_9541 - f143(11.0, s2_9543))), Value((y_9541 + f143(10.0, s2_9543))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t1909, NM(127), SITE(858), t1910, uint32_t(4)); }); });
(void)({ const Value t1912 = P15_9539; ({ const Value t1913[] = {({ const Value t1914[] = {x_9540, Value((y_9541 - f143(0.6, s2_9543))), Value(f143(11.0, s2_9543)), Value(f143(10.6, s2_9543))}; call(G.ov3_446, undefined, t1914, uint32_t(4)); }), Value(0.7), TX(119), Value(0.8)}; invoke(t1912, NM(117), SITE(859), t1913, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t1915 = get(P15_9539, NM(186), SITE(860)); invoke(t1915, NM(40), SITE(861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1916 = P15_9539; ({ const Value t1917[] = {h4_9547, Value((y_9541 - f143(15.0, s2_9543))), Value((y_9541 + f143(15.0, s2_9543))), (truthy(front7_9542) ? listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(1.0), TX(70), Value(0.0)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}))}; invoke(t1916, NM(127), SITE(862), t1917, uint32_t(4)); }); });
(void)({ const Value t1918 = P15_9539; ({ const Value t1919[] = {h4_9547, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1918, NM(117), SITE(863), t1919, uint32_t(4)); }); });
return undefined;
}
// go4 23462
Value w243(const Call& c) { (void)c;   Box* open11_10330 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10323 = c.fn->held_()[1];  Value x_10381 = c[0]; Value y_10382 = c[1]; 
if (truthy(open11_10330->v)) {
(void)({ const Value t3391 = p_10323; ({ const Value t3392[] = {x_10381, y_10382}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10323; ({ const Value t3394[] = {x_10381, y_10382}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10330->v = Value(true));
}
}
return undefined;
}
// at19 23472
Value f245(double i2_10391, Value loop2_10384, Value pts3_10383, Value n3_10385) { 
return (truthy(loop2_10384) ? element(pts3_10383, Jmod(num(add(Value(i2_10391), n3_10385)), num(n3_10385))) : element(pts3_10383, i2_10391));
}
// h4 37984
Value f401(Value e_11417, Value n3_11406, Value land2_11405) { Globals& G = *now_; 
return ({ const Value t6110[] = {add(Value(5300.0), e_11417), n3_11406, ({ double t6113 = (num(lengthOf(get(land2_11405, NM(80), SITE(3766)), SITE(3767))) * 7.0); add(Value(t6113), ({ const Value t6111 = get(land2_11405, NM(80), SITE(3768)); ({ const Value t6112[] = {Value(1.0)}; invoke(t6111, NM(513), SITE(3769), t6112, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t6110, uint32_t(3)); });
}
Value w401(const Call& c) { (void)c; const Value n3_11406 = c.fn->held_()[0]; const Value land2_11405 = c.fn->held_()[1]; return Value(f401(c[0], n3_11406, land2_11405)); }
// r4 38953
Value f423(Value n4_11558, Value i_11550) { Globals& G = *now_; 
return ({ const Value t6300[] = {get(i_11550, NM(492), SITE(3928)), n4_11558, Value(0.0)}; call(G.hash_268, undefined, t6300, uint32_t(3)); });
}
Value w423(const Call& c) { (void)c; const Value i_11550 = c.fn->held_()[0]; return Value(f423(c[0], i_11550)); }
// half6 39272
Value f442(Value l_11692) { 
Value r4_11693 = Value(array());
for (Walk t6480(l_11692); t6480.next();) { Value q2_11694 = t6480.now();
{
while ((less(lengthOf(r4_11693, SITE(4065)), Value(1.0), 1) && (({ Value t6481 = element(r4_11693, (num(lengthOf(r4_11693, SITE(4066))) - 2.0)); f441(t6481, element(r4_11693, (num(lengthOf(r4_11693, SITE(4067))) - 1.0)), q2_11694); }) <= 0.0))) {
(void)({ const Value t6482 = r4_11693; invoke(t6482, NM(79), SITE(4068), nullptr, uint32_t(0)); });
}
(void)({ const Value t6483 = r4_11693; ({ const Value t6484[] = {q2_11694}; invoke(t6483, NM(2), SITE(4069), t6484, uint32_t(1)); }); });
}
}
(void)({ const Value t6485 = r4_11693; invoke(t6485, NM(79), SITE(4070), nullptr, uint32_t(0)); });
return r4_11693;
}
// lines 39649
Value w485(const Call& c) { (void)c;   const Value ink2_11894 = c.fn->held_()[0]; const double w0_11898 = num(c.fn->held_()[1]); const Value c2_11885 = c.fn->held_()[2]; const Value X_11896 = c.fn->held_()[3]; const Value Y_11897 = c.fn->held_()[4]; const Value col_11901 = c.fn->held_()[5]; const Value x_11892 = c.fn->held_()[6]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11890 = num(c.fn->held_()[8]); const Value dir_11891 = c.fn->held_()[9]; const double y_11893 = num(c.fn->held_()[10]); const Value mat5_11895 = c.fn->held_()[11];  Value l_11920 = c[0]; Value t6746 = c[1]; if (t6746.undef()) t6746 = ink2_11894; Value q2_11921 = t6746; Value t6747 = c[2]; if (t6747.undef()) t6747 = Value(w0_11898); Value w_11922 = t6747; 
(void)({ const Value t6748 = c2_11885; invoke(t6748, NM(119), SITE(4224), nullptr, uint32_t(0)); });
for (Walk t6749(l_11920); t6749.next();) { Value p_11923 = t6749.now();
{ double i_11924 = 0.0;
for (; ({ double t6751 = i_11924; less(Value(t6751), lengthOf(p_11923, SITE(4225)), 0); }); (i_11924 = (i_11924 + 1.0))) {
(void)({ const Value t6752 = c2_11885; const Value t6753 = element(t6752, (truthy(i_11924) ? TX(257) : TX(258))); ({ const Value t6754[] = {f478(element(element(p_11923, i_11924), 0.0), x_11892, ox_11902, m3_11890, dir_11891), Value(f479(element(element(p_11923, i_11924), 1.0), y_11893, m3_11890))}; call(t6753, t6752, t6754, uint32_t(2)); }); });
} }
}
(void)({ const Value t6755 = f480(q2_11921, mat5_11895); set(c2_11885, NM(289), t6755, SITE(4226)); t6755; });
(void)({ const Value t6756 = w_11922; set(c2_11885, NM(290), t6756, SITE(4227)); t6756; });
(void)({ const Value t6757 = c2_11885; invoke(t6757, NM(291), SITE(4228), nullptr, uint32_t(0)); });
return undefined;
}
// gab 46337
Value f631(double a2_13194, double w2_13195, double H7_13196, double R6_13197, Value wall6_13198, Value roof6_13199, Value walls2_13172, Value dim15_13166, Value css12_13159, Value mixc18_13160, Value K2_13153, Value o_13157, Value L5_13161, Value c2_13158, Value X_13168, Value Yb_13169, Value x_13154, Value m3_13156, Value y_13155) { 
(void)({ const Value t9445 = walls2_13172; ({ const Value t9446[] = {listed({Value(a2_13194), Value(w2_13195), Value(H7_13196), Value(R6_13197)})}; invoke(t9445, NM(2), SITE(5879), t9446, uint32_t(1)); }); });
(void)({ Value t9447 = listed({listed({Value(a2_13194), Value(0.0)}), listed({Value(a2_13194), Value(H7_13196)}), listed({Value((a2_13194 + (w2_13195 / 2.0))), Value((H7_13196 + R6_13197))}), listed({Value((a2_13194 + w2_13195)), Value(H7_13196)}), listed({Value((a2_13194 + w2_13195)), Value(0.0)})}); f629(t9447, f625(wall6_13198, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
(void)({ Value t9448 = listed({listed({Value((a2_13194 - 0.5)), Value((H7_13196 - 0.4))}), listed({Value((a2_13194 + (w2_13195 / 2.0))), Value(((H7_13196 + R6_13197) + 0.5))}), listed({Value(((a2_13194 + w2_13195) + 0.5)), Value((H7_13196 - 0.4))}), listed({Value((a2_13194 + (w2_13195 / 2.0))), Value(((H7_13196 + R6_13197) - 0.8))})}); f629(t9448, f626(roof6_13199, K2_13153, dim15_13166, css12_13159, mixc18_13160, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
return undefined;
}
// drawn2 48600
Value f774(Value j_13934, Value key7_13935, Box* seed2_13433, Box* REG_13436, Box* journeys9_13443, Box* JOURNEYS_13437) { Globals& G = *now_; 
if (truthy(({ const Value t10835 = ({ const Value t10832 = G.ONE_1133; ({ const Value t10833[] = {key7_13935}; invoke(t10832, NM(84), SITE(6765), t10833, uint32_t(1)); }); }); !truthy(t10835) ? t10835 : Value(Jmod((Jmod(num(add(j_13934, Value(std::floor((num(({ const Value t10834[] = {seed2_13433->v, Value(61.0), f768(key7_13935)}; call(G.hash_268, undefined, t10834, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13936 = f771(j_13934, key7_13935, REG_13436, journeys9_13443, JOURNEYS_13437, seed2_13433);
return (truthy(lengthOf(l_13936, SITE(6767))) ? element(l_13936, std::floor(({ Value t10837 = ({ const Value t10836[] = {seed2_13433->v, Value(62.0), j_13934, f768(key7_13935)}; call(G.hash_268, undefined, t10836, uint32_t(4)); }); (num(t10837) * num(lengthOf(l_13936, SITE(6766)))); }))) : null);
}
// owner 48611
Value f778(Value j_13945, Value key7_13946, Box* owners_13460, Box* seed2_13433, Box* REG_13436, Box* journeys9_13443, Box* JOURNEYS_13437) { 
return ({ Value t10847 = add(j_13945, key7_13946); f741(owners_13460->v, t10847, Value(function(w779, "", 0, {j_13945, key7_13946, Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0)}, 2)), 900.0); });
}
// function 49102
Value w800(const Call& c) { (void)c;   Box* day0_13441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_14028 = c.fn->held_()[1];  Value R6_14030 = c[0]; 
return (equal(Value(kindOf(get(R6_14030, NM(628), SITE(6906)))), TX(543)) ? ({ const Value t10979 = R6_14030; ({ const Value t10980[] = {Value(Jmod(num(add(add(day0_13441->v, Value((num(t_14028) / 24.0))), Value(365.0))), 365.0))}; invoke(t10979, NM(628), SITE(6904), t10980, uint32_t(1)); }); }) : ({ const Value t10981 = get(R6_14030, NM(628), SITE(6905)); truthy(t10981) ? t10981 : Value(0.0); }));
}
// function 49243
Value w831(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14159 = c.fn->held_()[0];  Value i_14173 = c[0]; 
return Value(less(({ Value t11078 = get(i_14173, NM(103), SITE(6971)); add(t11078, get(G.FUEL_1487, NM(776), SITE(6972))); }), a2_14159, 1));
}
// function 56849
Value w938(const Call& c) { (void)c;   const bool big4_15175 = truthy(c.fn->held_()[0]); const Value l_15223 = c.fn->held_()[1]; const double w_15169 = num(c.fn->held_()[2]); const Value line10_15172 = c.fn->held_()[3]; const Value c2_15162 = c.fn->held_()[4]; const Value cols3_15224 = c.fn->held_()[5];   
if (big4_15175) {
{
(void)f936(({ const Value t13437 = l_15223; ({ const Value t13438[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t13437, NM(70), SITE(8766), t13438, uint32_t(1)); }); }), (1.3 * w_15169), 0.0, c2_15162);
(void)({ const Value t13439 = line10_15172; set(c2_15162, NM(27), t13439, SITE(8767)); t13439; });
(void)({ const Value t13440 = c2_15162; invoke(t13440, NM(204), SITE(8768), nullptr, uint32_t(0)); });
}
}
for (Walk t13441(cols3_15224); t13441.next();) { Value q2_15239 = t13441.now();
{
(void)f936(({ const Value t13442 = l_15223; ({ const Value t13443[] = {Value(function(w940, "", 1, {q2_15239}, 2))}; invoke(t13442, NM(70), SITE(8769), t13443, uint32_t(1)); }); }), 0.0, (1.1 * w_15169), c2_15162);
(void)({ const Value t13444 = q2_15239; set(c2_15162, NM(27), t13444, SITE(8770)); t13444; });
(void)({ const Value t13445 = c2_15162; invoke(t13445, NM(204), SITE(8771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57310
Value w968(const Call& c) { (void)c;   const Value q2_15362 = c.fn->held_()[0]; const Value c2_15327 = c.fn->held_()[1]; const Value X_15360 = c.fn->held_()[2]; const double Y_15361 = num(c.fn->held_()[3]);  const Value t13876 = listOf(c[0]); Value a2_15363 = element(t13876, 0.0); Value b_15364 = element(t13876, 1.0); Value i_15365 = c[1]; 
Value n3_15366 = element(q2_15362, ({ Value t13877 = add(i_15365, Value(1.0)); Jmod(num(t13877), num(lengthOf(q2_15362, SITE(9087)))); }));
if (!truthy(i_15365)) {
(void)({ const Value t13878 = c2_15327; ({ const Value t13879[] = {add(X_15360, Value((num(add(a2_15363, element(n3_15366, 0.0))) / 2.0))), Value((Y_15361 + (num(add(b_15364, element(n3_15366, 1.0))) / 2.0)))}; invoke(t13878, NM(326), SITE(9088), t13879, uint32_t(2)); }); });
} else {
(void)({ const Value t13880 = c2_15327; ({ const Value t13881[] = {add(X_15360, a2_15363), add(Value(Y_15361), b_15364), add(X_15360, Value((num(add(a2_15363, element(n3_15366, 0.0))) / 2.0))), Value((Y_15361 + (num(add(b_15364, element(n3_15366, 1.0))) / 2.0)))}; invoke(t13880, NM(327), SITE(9089), t13881, uint32_t(4)); }); });
}
return undefined;
}
// can 57340
Value w973(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value it_15340 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t13897 = (num(x_15338) - 0.03); f963(Value(t13897), Value((num(y_15339) - 0.03)), 0.066, 0.13, it_15340, undefined, area6_15333); });
}
// iguana 60038
Value f1131(Value c2_16092_p, Value x_16093, Value y_16094, Value m0_16095, Value o_16096) { Globals& G = *now_; Box* c2_16092 = box(c2_16092_p); 
(void)call(G.iguanaReady_1941, undefined, nullptr, uint32_t(0));
Value K2_16097 = f1113(c2_16092->v, x_16093, y_16094, m0_16095, o_16096); const Value t17091 = K2_16097; needObject(t17091); Value id_16098 = get(t17091, NM(80), SITE(10825)); Value T6_16099 = get(t17091, NM(790), SITE(10826)); Value base11_16100 = get(t17091, NM(481), SITE(10827)); Value near15_16101 = get(t17091, NM(450), SITE(10828)); Value fine2_16102 = get(t17091, NM(285), SITE(10829)); Value close3_16103 = get(t17091, NM(1049), SITE(10830)); Value al_16104 = get(t17091, NM(265), SITE(10831)); Value eat_16105 = get(t17091, NM(990), SITE(10832)); bool go4_16106 = ({ Value t17092 = get(o_16096, NM(496), SITE(10833)); !equal(t17092, ({ 0.0; undefined; })); }); double ph_16107 = (go4_16106 ? ({ Value t17093 = get(o_16096, NM(496), SITE(10834)); (num(t17093) / G.TAU18_1915); }) : 0.0); Value bob_16108 = (truthy(({ const Value t17096 = ({ const Value t17095 = near15_16101; !truthy(t17095) ? t17095 : Value(!go4_16106); }); !truthy(t17096) ? t17096 : Value(!truthy(eat_16105)); })) ? ({ const Value t17094[] = {T6_16099, id_16098, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1903, undefined, t17094, uint32_t(8)); }) : Value(0.0)); double flap_16109 = ({ double t17097 = (0.35 + (0.65 * num(bob_16108))); (t17097 * (1.0 - (0.8 * num(eat_16105)))); }); Value dark5_16110 = ({ const Value t17098[] = {base11_16100, TX(1039), Value(0.55)}; call(G.blend3_1878, undefined, t17098, uint32_t(3)); }); Value pale2_16111 = ({ const Value t17099[] = {base11_16100, TX(1040), Value(0.45)}; call(G.blend3_1878, undefined, t17099, uint32_t(3)); }); double up6_16112 = (go4_16106 ? (0.012 * num(({ const Value t17100[] = {({ const Value t17101[] = {Value((ph_16107 * G.TAU18_1915))}; call(G.sin5_1916, undefined, t17101, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17100, uint32_t(1)); }))) : 0.0);

(void)f1132(1.0, go4_16106, ph_16107, c2_16092, fine2_16102, K2_16097, base11_16100);
if (truthy(up6_16112)) {
(void)({ const Value t17102 = c2_16092->v; ({ const Value t17103[] = {Value(0.0), Value(up6_16112)}; invoke(t17102, NM(187), SITE(10835), t17103, uint32_t(2)); }); });
}
Value N8_16114 = listed({({ const Value t17104[] = {Value(0.245), Value(0.275), eat_16105}; call(G.mix3_265, undefined, t17104, uint32_t(3)); }), ({ const Value t17105[] = {Value(0.262), Value(0.175), eat_16105}; call(G.mix3_265, undefined, t17105, uint32_t(3)); })}); double turn8_16115 = ({ double t17111 = ({ double t17108 = (0.1 - (0.5 * num(eat_16105))); (t17108 + ({ double t17107 = (0.16 * num(bob_16108)); (t17107 * num(({ const Value t17106[] = {Value((num(T6_16099) * 7.5))}; call(G.sin5_1916, undefined, t17106, uint32_t(1)); }))); })); }); (t17111 - (truthy(eat_16105) ? (0.08 * num(({ const Value t17109[] = {({ const Value t17110[] = {Value((num(T6_16099) * 5.0))}; call(G.sin5_1916, undefined, t17110, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17109, uint32_t(1)); }))) : 0.0)); });
Box* A3_16116 = box(al_16104);

(void)({ Value t17112 = add(TX(74), get(K2_16097, NM(49), SITE(10836))); Value t17113 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1134(t17112, t17113, Value(function(w1136, "", 0, {fine2_16102, Value(reinterpret_cast<uint64_t>(A3_16116), 0), K2_16097, Value(reinterpret_cast<uint64_t>(c2_16092), 0), base11_16100, close3_16103}, 2)), c2_16092, base11_16100, fine2_16102, near15_16101, close3_16103, al_16104, A3_16116, K2_16097); });
Value chin_16119 = f1137(0.135, (-0.036), N8_16114, turn8_16115); Value thr_16120 = f1137((-0.02), (-0.05), N8_16114, turn8_16115);
(void)({ const Value t17114 = c2_16092->v; invoke(t17114, NM(119), SITE(10837), nullptr, uint32_t(0)); });
(void)({ Value t17116 = c2_16092->v; Value t17117 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17115[] = {Value(0.225), Value(0.17), eat_16105}; call(G.mix3_265, undefined, t17115, uint32_t(3)); })}), f1137((-0.005), 0.0, N8_16114, turn8_16115)}); f1060(t17116, t17117, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17118 = K2_16097; ({ const Value t17119[] = {base11_16100}; invoke(t17118, NM(204), SITE(10838), t17119, uint32_t(1)); }); });
(void)({ const Value t17120 = c2_16092->v; invoke(t17120, NM(119), SITE(10839), nullptr, uint32_t(0)); });
(void)({ const Value t17121 = c2_16092->v; ({ const Value t17122[] = {element(chin_16119, 0.0), element(chin_16119, 1.0)}; invoke(t17121, NM(326), SITE(10840), t17122, uint32_t(2)); }); });
(void)({ const Value t17123 = c2_16092->v; ({ const Value t17124[] = {add(element(chin_16119, 0.0), Value(0.01)), ({ const Value t17125[] = {Value(0.03), Value(((num(element(chin_16119, 1.0)) - 0.06) - (0.05 * flap_16109)))}; call(G.max5_1918, undefined, t17125, uint32_t(2)); }), Value((num(element(chin_16119, 0.0)) - 0.045)), ({ const Value t17126[] = {Value(0.012), Value(((num(element(chin_16119, 1.0)) - 0.075) - (0.085 * flap_16109)))}; call(G.max5_1918, undefined, t17126, uint32_t(2)); })}; invoke(t17123, NM(327), SITE(10841), t17124, uint32_t(4)); }); });
(void)({ const Value t17127 = c2_16092->v; ({ const Value t17128[] = {Value((num(element(thr_16120, 0.0)) - 0.01)), ({ const Value t17129[] = {Value(0.02), Value(((num(element(thr_16120, 1.0)) - 0.05) - (0.05 * flap_16109)))}; call(G.max5_1918, undefined, t17129, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17127, NM(327), SITE(10842), t17128, uint32_t(4)); }); });
(void)({ const Value t17130 = c2_16092->v; ({ const Value t17131[] = {element(thr_16120, 0.0), add(element(thr_16120, 1.0), Value(0.02))}; invoke(t17130, NM(276), SITE(10843), t17131, uint32_t(2)); }); });
(void)({ const Value t17132 = c2_16092->v; invoke(t17132, NM(277), SITE(10844), nullptr, uint32_t(0)); });
(void)({ const Value t17133 = K2_16097; invoke(t17133, NM(48), SITE(10845), nullptr, uint32_t(0)); });
(void)({ const Value t17134 = K2_16097; ({ const Value t17135[] = {({ const Value t17136[] = {base11_16100, TX(1041), Value(0.3)}; call(G.blend3_1878, undefined, t17136, uint32_t(3)); })}; invoke(t17134, NM(204), SITE(10846), t17135, uint32_t(1)); }); });
if (truthy(near15_16101)) {
{
(void)({ const Value t17137 = c2_16092->v; invoke(t17137, NM(119), SITE(10847), nullptr, uint32_t(0)); });
for (Walk t17138(listed({Value(0.2), Value(0.42), Value(0.64)})); t17138.next();) { Value k_16150 = t17138.now();
{
double X_16151 = ({ Value t17139 = add(element(chin_16119, 0.0), Value(0.004)); (num(t17139) - (0.02 * num(k_16150))); }); double Y_16152 = ({ Value t17140 = element(chin_16119, 1.0); (num(t17140) - ((0.09 + (0.1 * flap_16109)) * num(k_16150))); });
(void)({ const Value t17141 = c2_16092->v; ({ const Value t17142[] = {Value(X_16151), Value(Y_16152)}; invoke(t17141, NM(326), SITE(10848), t17142, uint32_t(2)); }); });
(void)({ const Value t17143 = c2_16092->v; ({ const Value t17144[] = {Value((X_16151 + 0.02)), Value((Y_16152 - 0.012))}; invoke(t17143, NM(276), SITE(10849), t17144, uint32_t(2)); }); });
(void)({ const Value t17145 = c2_16092->v; ({ const Value t17146[] = {Value((X_16151 - 0.003)), Value((Y_16152 - 0.02))}; invoke(t17145, NM(276), SITE(10850), t17146, uint32_t(2)); }); });
}
}
(void)({ const Value t17147 = K2_16097; ({ const Value t17148[] = {({ const Value t17149[] = {base11_16100, TX(1042), Value(0.4)}; call(G.blend3_1878, undefined, t17149, uint32_t(3)); })}; invoke(t17147, NM(204), SITE(10851), t17148, uint32_t(1)); }); });
}
}
if (truthy(fine2_16102)) {
{
Value a2_16153 = f1137(0.035, 0.08, N8_16114, turn8_16115); Value b_16154 = listed({Value(0.14), Value(0.296)}); double n3_16155 = 8.0;
(void)({ const Value t17150 = c2_16092->v; invoke(t17150, NM(119), SITE(10852), nullptr, uint32_t(0)); });
{ double i_16156 = 0.0;
for (; (i_16156 <= n3_16155); (i_16156 = (i_16156 + 1.0))) {
{
double u_16157 = (i_16156 / n3_16155); Value X_16158 = ({ const Value t17152[] = {element(a2_16153, 0.0), element(b_16154, 0.0), Value(u_16157)}; call(G.mix3_265, undefined, t17152, uint32_t(3)); }); Value Y_16159 = ({ Value t17155 = ({ const Value t17153[] = {element(a2_16153, 1.0), element(b_16154, 1.0), Value(u_16157)}; call(G.mix3_265, undefined, t17153, uint32_t(3)); }); add(t17155, Value((0.012 * num(({ const Value t17154[] = {Value((u_16157 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17154, uint32_t(1)); }))))); }); double h4_16160 = (0.034 + (0.03 * u_16157));
(void)({ const Value t17156 = c2_16092->v; ({ const Value t17157[] = {add(X_16158, Value(0.012)), Value((num(Y_16159) - 0.012))}; invoke(t17156, NM(326), SITE(10853), t17157, uint32_t(2)); }); });
(void)({ const Value t17158 = c2_16092->v; ({ const Value t17159[] = {add(X_16158, Value(0.002)), add(Y_16159, Value((h4_16160 * 0.6))), Value((num(X_16158) - (h4_16160 * 0.6))), add(Y_16159, Value(h4_16160))}; invoke(t17158, NM(327), SITE(10854), t17159, uint32_t(4)); }); });
(void)({ const Value t17160 = c2_16092->v; ({ const Value t17161[] = {Value((num(X_16158) - 0.012)), add(Y_16159, Value((h4_16160 * 0.3))), Value((num(X_16158) - 0.012)), Value((num(Y_16159) - 0.012))}; invoke(t17160, NM(327), SITE(10855), t17161, uint32_t(4)); }); });
}
} }
(void)({ const Value t17162 = K2_16097; ({ const Value t17163[] = {({ const Value t17164[] = {base11_16100, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17164, uint32_t(3)); })}; invoke(t17162, NM(204), SITE(10856), t17163, uint32_t(1)); }); });
}
}
(void)({ const Value t17165 = c2_16092->v; invoke(t17165, NM(35), SITE(10857), nullptr, uint32_t(0)); });
(void)({ const Value t17166 = c2_16092->v; ({ const Value t17167[] = {element(N8_16114, 0.0), element(N8_16114, 1.0)}; invoke(t17166, NM(187), SITE(10858), t17167, uint32_t(2)); }); });
(void)({ const Value t17168 = c2_16092->v; ({ const Value t17169[] = {Value(turn8_16115)}; invoke(t17168, NM(279), SITE(10859), t17169, uint32_t(1)); }); });
if (truthy(fine2_16102)) {
{
(void)({ Value t17171 = c2_16092->v; ({ const double t17170 = (num(al_16104) * num(get(K2_16097, NM(452), SITE(10860)))); set(t17171, NM(30), Value(t17170), SITE(10861)); t17170; }); });
(void)({ Value t17173 = c2_16092->v; ({ const Value t17172 = get(K2_16097, NM(49), SITE(10862)); set(t17173, NM(289), t17172, SITE(10863)); t17172; }); });
(void)({ Value t17175 = c2_16092->v; ({ const double t17174 = (num(get(K2_16097, NM(1048), SITE(10864))) * 2.0); set(t17175, NM(290), Value(t17174), SITE(10865)); t17174; }); });
(void)({ const Value t17176 = c2_16092->v; ({ const Value t17177[] = {get(G.IG_1940, NM(140), SITE(10866))}; invoke(t17176, NM(291), SITE(10867), t17177, uint32_t(1)); }); });
(void)({ const Value t17178 = al_16104; set(c2_16092->v, NM(30), t17178, SITE(10868)); t17178; });
}
}
Value hc_16121 = ({ const Value t17179[] = {base11_16100, TX(1044), Value(0.12)}; call(G.blend3_1878, undefined, t17179, uint32_t(3)); });
(void)({ const Value t17180 = hc_16121; set(c2_16092->v, NM(27), t17180, SITE(10869)); t17180; });
(void)({ const Value t17181 = c2_16092->v; ({ const Value t17182[] = {get(G.IG_1940, NM(140), SITE(10870))}; invoke(t17181, NM(204), SITE(10871), t17182, uint32_t(1)); }); });
(void)({ const Value t17183 = c2_16092->v; invoke(t17183, NM(119), SITE(10872), nullptr, uint32_t(0)); });
(void)({ const Value t17184 = c2_16092->v; ({ const Value t17185[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1915)}; invoke(t17184, NM(324), SITE(10873), t17185, uint32_t(7)); }); });
(void)({ const Value t17186 = K2_16097; ({ const Value t17187[] = {base11_16100}; invoke(t17186, NM(204), SITE(10874), t17187, uint32_t(1)); }); });
if (truthy(near15_16101)) {
{
(void)({ const Value t17188 = c2_16092->v; invoke(t17188, NM(119), SITE(10875), nullptr, uint32_t(0)); });
(void)({ const Value t17189[] = {c2_16092->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_1925, undefined, t17189, uint32_t(2)); });
(void)({ const Value t17190 = K2_16097; ({ const Value t17191[] = {({ const Value t17192[] = {hc_16121, TX(1045), Value(0.16)}; call(G.blend3_1878, undefined, t17192, uint32_t(3)); })}; invoke(t17190, NM(204), SITE(10876), t17191, uint32_t(1)); }); });
(void)({ const Value t17193 = c2_16092->v; invoke(t17193, NM(119), SITE(10877), nullptr, uint32_t(0)); });
(void)({ const Value t17194 = c2_16092->v; ({ const Value t17195[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1915)}; invoke(t17194, NM(275), SITE(10878), t17195, uint32_t(5)); }); });
(void)({ const Value t17196 = K2_16097; ({ const Value t17197[] = {pale2_16111}; invoke(t17196, NM(204), SITE(10879), t17197, uint32_t(1)); }); });
(void)({ const Value t17198 = K2_16097; ({ const Value t17199[] = {TX(1046), get(K2_16097, NM(1048), SITE(10880))}; invoke(t17198, NM(451), SITE(10881), t17199, uint32_t(2)); }); });
(void)({ const Value t17200 = c2_16092->v; invoke(t17200, NM(119), SITE(10882), nullptr, uint32_t(0)); });
(void)({ const Value t17201 = c2_16092->v; ({ const Value t17202[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17201, NM(324), SITE(10883), t17202, uint32_t(7)); }); });
(void)({ const Value t17203 = K2_16097; ({ const Value t17204[] = {dark5_16110}; invoke(t17203, NM(204), SITE(10884), t17204, uint32_t(1)); }); });
(void)({ const Value t17205 = c2_16092->v; invoke(t17205, NM(119), SITE(10885), nullptr, uint32_t(0)); });
(void)({ const Value t17206 = c2_16092->v; ({ const Value t17207[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16105) ? (0.004 * num(({ const Value t17208[] = {Value((num(T6_16099) * 9.0))}; call(G.sin5_1916, undefined, t17208, uint32_t(1)); }))) : 0.0)))}; invoke(t17206, NM(326), SITE(10886), t17207, uint32_t(2)); }); });
(void)({ const Value t17209 = c2_16092->v; ({ const Value t17210[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17209, NM(327), SITE(10887), t17210, uint32_t(4)); }); });
(void)({ const Value t17211 = K2_16097; ({ const Value t17212[] = {TX(1047), Value(0.006)}; invoke(t17211, NM(451), SITE(10888), t17212, uint32_t(2)); }); });
(void)({ const Value t17213 = c2_16092->v; invoke(t17213, NM(119), SITE(10889), nullptr, uint32_t(0)); });
(void)({ const Value t17214 = c2_16092->v; ({ const Value t17215[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1915)}; invoke(t17214, NM(275), SITE(10890), t17215, uint32_t(5)); }); });
(void)({ const Value t17216 = K2_16097; ({ const Value t17217[] = {TX(1048)}; invoke(t17216, NM(204), SITE(10891), t17217, uint32_t(1)); }); });
(void)({ const Value t17218 = c2_16092->v; invoke(t17218, NM(119), SITE(10892), nullptr, uint32_t(0)); });
(void)({ const Value t17219 = c2_16092->v; ({ const Value t17220[] = {Value(0.09), Value(0.058)}; invoke(t17219, NM(326), SITE(10893), t17220, uint32_t(2)); }); });
(void)({ const Value t17221 = c2_16092->v; ({ const Value t17222[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17221, NM(327), SITE(10894), t17222, uint32_t(4)); }); });
(void)({ const Value t17223 = K2_16097; ({ const Value t17224[] = {dark5_16110, Value(0.008)}; invoke(t17223, NM(451), SITE(10895), t17224, uint32_t(2)); }); });
}
}
(void)({ const Value t17225 = K2_16097; ({ const Value t17226[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1049)}; invoke(t17225, NM(287), SITE(10896), t17226, uint32_t(4)); }); });
(void)({ const Value t17227 = c2_16092->v; invoke(t17227, NM(40), SITE(10897), nullptr, uint32_t(0)); });
if (truthy(up6_16112)) {
(void)({ const Value t17228 = c2_16092->v; ({ const Value t17229[] = {Value(0.0), Value((-up6_16112))}; invoke(t17228, NM(187), SITE(10898), t17229, uint32_t(2)); }); });
}
(void)f1132(0.0, go4_16106, ph_16107, c2_16092, fine2_16102, K2_16097, base11_16100);
if (truthy(fine2_16102)) {
{
(void)({ const Value t17230 = c2_16092->v; invoke(t17230, NM(119), SITE(10899), nullptr, uint32_t(0)); });
(void)({ Value t17231 = c2_16092->v; Value t17232 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1060(t17231, t17232, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17233 = c2_16092->v; invoke(t17233, NM(40), SITE(10900), nullptr, uint32_t(0)); });
return undefined;
}
Value w1131(const Call& c) { (void)c;  return Value(f1131(c[0], c[1], c[2], c[3], c[4])); }
// function 60202
Value w1139(const Call& c) { (void)c;   const double air_16184 = num(c.fn->held_()[0]);  Value p_16197 = c[0]; 
return listed({element(p_16197, 0.0), add(element(p_16197, 1.0), Value(air_16184))});
}
// layout 61362
Value f1169(Value R6_16465, Value seed2_16466) { Globals& G = *now_; if (missing(seed2_16466)) seed2_16466 = Value(1.0); 
if (truthy(get(R6_16465, NM(142), SITE(11523)))) {
return get(R6_16465, NM(142), SITE(11524));
}
const Value t18161 = listOf(get(R6_16465, NM(1073), SITE(11525))); Value dx_16467 = element(t18161, 0.0); Value dw_16468 = element(t18161, 1.0); Value D11_16469 = add(dx_16467, Value((num(dw_16468) / 2.0))); Value L5_16471 = f1170((-1.0), R6_16465, D11_16469); Value Q6_16472 = f1170(1.0, R6_16465, D11_16469); bool big4_16473 = less(({ const Value t18162[] = {L5_16471, Q6_16472}; call(G.max7_2048, undefined, t18162, uint32_t(2)); }), Value(8.5), 1); Value s2_16474 = ({ const Value t18164 = get(R6_16465, NM(271), SITE(11526)); truthy(t18164) ? t18164 : Value((big4_16473 ? (less(L5_16471, Q6_16472, 1) ? (-1.0) : 1.0) : (less(({ const Value t18163[] = {seed2_16466, Value(5.0)}; call(G.hash2_2057, undefined, t18163, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16475 = (-num(s2_16474)); Value own9_16476 = (less(s2_16474, Value(0.0), 0) ? L5_16471 : Q6_16472); Value other2_16477 = (less(s2_16474, Value(0.0), 0) ? Q6_16472 : L5_16471);
Value p_16478 = made(SHAPE(170), {D11_16469, s2_16474, add(D11_16469, Value((num(s2_16474) * num(({ const Value t18165[] = {Value((num(own9_16476) - 1.7)), Value((big4_16473 ? 3.3 : 2.9))}; call(G.min7_2047, undefined, t18165, uint32_t(2)); })))))});
(void)({ const double t18167 = ({ Value t18166 = get(p_16478, NM(794), SITE(11527)); (num(t18166) - (num(s2_16474) * 0.95)); }); set(p_16478, NM(1075), Value(t18167), SITE(11528)); t18167; });
(void)({ const Value t18169 = ({ Value t18168 = get(p_16478, NM(794), SITE(11529)); add(t18168, Value((num(s2_16474) * 0.92))); }); set(p_16478, NM(1076), t18169, SITE(11530)); t18169; });
Value G22_16479 = (big4_16473 ? listed({({ Value t18170 = get(p_16478, NM(794), SITE(11531)); add(t18170, Value((num(s2_16474) * 2.6))); }), ({ Value t18174 = get(p_16478, NM(794), SITE(11532)); add(t18174, Value((num(s2_16474) * num(({ const Value t18171[] = {Value(({ double t18173 = (num(own9_16476) - 1.2); (t18173 - num(({ const Value t18172[] = {Value((num(get(p_16478, NM(794), SITE(11533))) - num(D11_16469)))}; call(G.abs6_2049, undefined, t18172, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2047, undefined, t18171, uint32_t(2)); }))))); })}) : (less(other2_16477, Value(5.0), 1) ? listed({add(D11_16469, Value((o_16475 * 1.5))), add(D11_16469, Value((o_16475 * (num(other2_16477) - 2.2))))}) : null));
(void)({ const Value t18180 = (truthy(({ const Value t18179 = G22_16479; !truthy(t18179) ? t18179 : Value(less(({ const Value t18177[] = {Value(({ Value t18178 = element(G22_16479, 1.0); (num(t18178) - num(element(G22_16479, 0.0))); }))}; call(G.abs6_2049, undefined, t18177, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18175 = array(1); spread(t18175, G22_16479); const Value t18175r = call(G.min7_2047, undefined, t18175->a, uint32_t(t18175->n)); keep(t18175); t18175r; }), ({ Arr* t18176 = array(1); spread(t18176, G22_16479); const Value t18176r = call(G.max7_2048, undefined, t18176->a, uint32_t(t18176->n)); keep(t18176); t18176r; })}) : null); set(p_16478, NM(703), t18180, SITE(11534)); t18180; });
(void)({ const Value t18181 = (less(other2_16477, Value(2.6), 1) ? add(D11_16469, Value((o_16475 * (num(other2_16477) - 1.15)))) : null); set(p_16478, NM(790), t18181, SITE(11535)); t18181; });
(void)({ const Value t18182 = Value(array()); set(p_16478, NM(1077), t18182, SITE(11536)); t18182; });
Value x_16480 = add(get(R6_16465, NM(60), SITE(11537)), Value(0.15)); double n3_16481 = 0.0;

while (({ Value t18183 = x_16480; less(t18183, Value((num(get(R6_16465, NM(129), SITE(11538))) - 0.8)), 0); })) {
{
Value w_16491 = ({ const Value t18184[] = {Value(({ double t18185 = (num(get(R6_16465, NM(129), SITE(11539))) - 0.1); (t18185 - num(x_16480)); })), Value((1.25 + (0.3 * num(({ const Value t18186[] = {seed2_16466, Value(11.0), Value(n3_16481)}; call(G.hash2_2057, undefined, t18186, uint32_t(3)); })))))}; call(G.min7_2047, undefined, t18184, uint32_t(2)); }); Value m3_16492 = ({ Value t18187 = x_16480; add(t18187, Value((num(w_16491) / 2.0))); }); Value k_16493 = (f1171(m3_16492, 1.1, p_16478) ? TX(1088) : (less(({ const Value t18190[] = {seed2_16466, Value(12.0), Value(n3_16481)}; call(G.hash2_2057, undefined, t18190, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18189[] = {seed2_16466, Value(13.0), Value(n3_16481)}; call(G.hash2_2057, undefined, t18189, uint32_t(3)); }), Value(0.16), 0) ? TX(1089) : (less(({ const Value t18188[] = {seed2_16466, Value(14.0), Value(n3_16481)}; call(G.hash2_2057, undefined, t18188, uint32_t(3)); }), Value(0.14), 0) ? TX(1090) : TX(596)))));
(void)({ const Value t18191 = get(p_16478, NM(1077), SITE(11540)); ({ const Value t18192[] = {made(SHAPE(171), {x_16480, w_16491, k_16493, Value(n3_16481)})}; invoke(t18191, NM(2), SITE(11541), t18192, uint32_t(1)); }); });
(void)(x_16480 = ({ Value t18193 = x_16480; add(t18193, add(w_16491, Value(0.04))); }));
(n3_16481 = (n3_16481 + 1.0));
}
}
Value free4_16483 = ({ const Value t18194 = get(p_16478, NM(1077), SITE(11542)); ({ const Value t18195[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t18194, NM(70), SITE(11543), t18195, uint32_t(1)); }); }); Value far8_16484 = ({ const Value t18196 = free4_16483; ({ const Value t18197[] = {Value(function(w1173, "", 2, {D11_16469}, 2)), null}; invoke(t18196, NM(132), SITE(11544), t18197, uint32_t(2)); }); });
if (truthy(({ const Value t18198 = far8_16484; !truthy(t18198) ? t18198 : Value(less(lengthOf(free4_16483, SITE(11545)), Value(3.0), 1)); }))) {
(void)({ const Value t18199 = TX(1091); set(far8_16484, NM(152), t18199, SITE(11546)); t18199; });
}
{
double one11_16497 = 0.0;
for (Walk t18200(get(p_16478, NM(1077), SITE(11547))); t18200.next();) { Value u_16498 = t18200.now();
if (truthy(({ const bool t18202 = equal(get(u_16498, NM(152), SITE(11548)), TX(1089)); !t18202 ? Value(t18202) : Value(({ const double t18201 = one11_16497; one11_16497 = (t18201 + 1.0); t18201; })); }))) {
(void)({ const Value t18203 = TX(596); set(u_16498, NM(152), t18203, SITE(11549)); t18203; });
}
}
}
for (Walk t18204(listed({TX(77), TX(1089)})); t18204.next();) { Value k_16499 = t18204.now();
if ((less(lengthOf(free4_16483, SITE(11550)), Value(4.0), 1) && !truthy(({ const Value t18205 = free4_16483; ({ const Value t18206[] = {Value(function(w1174, "", 1, {k_16499}, 2))}; invoke(t18205, NM(73), SITE(11551), t18206, uint32_t(1)); }); })))) {
{
Value u_16501 = ({ const Value t18207 = free4_16483; ({ const Value t18208[] = {Value(function(w1175, "", 1, {}, 2))}; invoke(t18207, NM(208), SITE(11552), t18208, uint32_t(1)); }); });
if (truthy(u_16501)) {
(void)({ const Value t18209 = k_16499; set(u_16501, NM(152), t18209, SITE(11553)); t18209; });
}
}
}
}
(void)({ const Value t18211 = (truthy(far8_16484) ? ({ Value t18210 = get(far8_16484, NM(7), SITE(11554)); add(t18210, Value((num(get(far8_16484, NM(4), SITE(11555))) / 2.0))); }) : get(p_16478, NM(1076), SITE(11556))); set(p_16478, NM(473), t18211, SITE(11557)); t18211; });
return ({ const Value t18212 = p_16478; set(R6_16465, NM(142), t18212, SITE(11558)); t18212; });
}
// F6 61640
Value f1180(Value v_16537, Value a2_16538, Value css12_16512, Value I2_16527, Value T6_16505, Value n3_16517) { 
return ({ const Value t18666[] = {f1178(v_16537, T6_16505, n3_16517), a2_16538}; call(css12_16512, undefined, t18666, uint32_t(2)); });
}
// function 61677
Value w1185(const Call& c) { (void)c;     Value v_16575 = c[0]; 
return Value((num(v_16575) * 0.8));
}
// function 62536
Value w1241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16874 = c.fn->held_()[0];  const Value t19169 = listOf(c[0]); Value x_16903 = element(t19169, 0.0); Value y_16904 = element(t19169, 1.0); Value q2_16905 = c[1]; 
return ({ const Value t19170 = c2_16874; const Value t19171 = element(t19170, (truthy(q2_16905) ? TX(257) : TX(258))); ({ const Value t19172[] = {({ const Value t19173 = self; ({ const Value t19174[] = {x_16903}; invoke(t19173, NM(477), SITE(12168), t19174, uint32_t(1)); }); }), ({ const Value t19175 = self; ({ const Value t19176[] = {y_16904}; invoke(t19175, NM(560), SITE(12169), t19176, uint32_t(1)); }); })}; call(t19171, t19170, t19172, uint32_t(2)); }); });
}
// show4 63321
Value f1278(double z_17119, double x02_17120, Value x12_17121, Value draw5_17122, Value box11_17108, Value out10_17109, Value c2_17100) { 
Value B14_17123 = ({ const Value t19675[] = {Value(z_17119)}; call(box11_17108, undefined, t19675, uint32_t(1)); });
if (truthy(({ const Value t19676 = B14_17123; ({ const Value t19677[] = {Value(x02_17120), x12_17121}; invoke(t19676, NM(1090), SITE(12536), t19677, uint32_t(2)); }); }))) {
(void)({ const Value t19678 = out10_17109; ({ const Value t19679[] = {listed({Value(z_17119), Value(function(w1279, "", 0, {c2_17100, draw5_17122, B14_17123}, 2))})}; invoke(t19678, NM(2), SITE(12537), t19679, uint32_t(1)); }); });
}
return undefined;
}
// function 63821
static Sleeper g1325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17337 = c[0]; 
Value o_17338 = ({ const Value t20325 = S44_17337; ({ const Value t20326[] = {({ const Value t20327 = S44_17337; ({ const Value t20328[] = {TX(53), TX(1119), TX(1168)}; invoke(t20327, NM(1128), SITE(12816), t20328, uint32_t(3)); }); }), ({ const Value t20329 = S44_17337; ({ const Value t20330[] = {TX(13), TX(9)}; invoke(t20329, NM(1128), SITE(12817), t20330, uint32_t(2)); }); })}; invoke(t20325, NM(1129), SITE(12818), t20326, uint32_t(2)); }); }); Value g_17339 = ({ const Value t20331 = S44_17337; ({ const Value t20332[] = {TX(1142), o_17338, made(SHAPE(271), {TX(1380)})}; invoke(t20331, NM(1130), SITE(12819), t20332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20333 = o_17338; ({ const Value t20334[] = {get(S44_17337, NM(7), SITE(12820)), get(S44_17337, NM(493), SITE(12821)), made(SHAPE(270), {Value(0.9)})}; invoke(t20333, NM(1127), SITE(12822), t20334, uint32_t(3)); }); })});
(void)({ const Value t20335 = S44_17337; ({ const Value t20336[] = {TX(1142), Value((-16.0)), g_17339}; invoke(t20335, NM(1113), SITE(12823), t20336, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20337[] = {S44_17337, g_17339, Value(3.0)}; call(G.sniff_7501, undefined, t20337, uint32_t(3)); })});
(void)({ const bool t20338 = true; set(g_17339, NM(1132), Value(t20338), SITE(12824)); t20338; });
Value b_17340 = ({ const Value t20339 = S44_17337; ({ const Value t20340[] = {TX(1131), TX(9)}; invoke(t20339, NM(1129), SITE(12825), t20340, uint32_t(2)); }); });
(void)({ const Value t20341 = TX(1139); set(b_17340, NM(84), t20341, SITE(12826)); t20341; });
(void)(co_await Each{({ const Value t20342 = b_17340; ({ const Value t20343[] = {add(get(S44_17337, NM(7), SITE(12827)), Value(1.6)), get(S44_17337, NM(493), SITE(12828))}; invoke(t20342, NM(1127), SITE(12829), t20343, uint32_t(2)); }); })});
(void)({ const Value t20344 = TX(1381); set(b_17340, NM(361), t20344, SITE(12830)); t20344; });
(void)(co_await Each{({ const Value t20345 = g_17339; ({ const Value t20346[] = {Value((num(get(b_17340, NM(7), SITE(12831))) - 0.5)), Value((num(get(S44_17337, NM(493), SITE(12832))) - 0.05)), made(SHAPE(270), {Value(0.8)})}; invoke(t20345, NM(1127), SITE(12833), t20346, uint32_t(3)); }); })});
(void)({ const double t20347 = 1.0; set(g_17339, NM(370), Value(t20347), SITE(12834)); t20347; });
(void)({ const double t20348 = 0.3; set(g_17339, NM(990), Value(t20348), SITE(12835)); t20348; });
(void)(co_await Each{({ const Value t20349 = S44_17337; ({ const Value t20350[] = {Value(1.5)}; invoke(t20349, NM(1069), SITE(12836), t20350, uint32_t(1)); }); })});
(void)({ const Value t20351 = ({ 0.0; undefined; }); set(b_17340, NM(84), t20351, SITE(12837)); t20351; });
(void)(co_await Each{({ const Value t20352 = b_17340; ({ const Value t20353[] = {TX(1382), Value(2.0)}; invoke(t20352, NM(1131), SITE(12838), t20353, uint32_t(2)); }); })});
(void)({ const double t20354 = 1.0; set(g_17339, NM(990), Value(t20354), SITE(12839)); t20354; });
(void)({ const Value t20355 = S44_17337; ({ const Value t20356[] = {TX(1142), Value((-18.0)), g_17339}; invoke(t20355, NM(1113), SITE(12840), t20356, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20357 = S44_17337; ({ const Value t20358[] = {({ const Value t20359 = o_17338; ({ const Value t20360[] = {TX(1383), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t20359, NM(1131), SITE(12841), t20360, uint32_t(3)); }); }), ({ const Value t20361 = b_17340; ({ const Value t20362[] = {TX(1379), Value(3.0)}; invoke(t20361, NM(1131), SITE(12842), t20362, uint32_t(2)); }); })}; invoke(t20357, NM(292), SITE(12843), t20358, uint32_t(2)); }); })});
(void)({ const double t20363 = 0.0; set(g_17339, NM(990), Value(t20363), SITE(12844)); t20363; });
(void)({ const bool t20364 = false; set(g_17339, NM(1132), Value(t20364), SITE(12845)); t20364; });
(void)(co_await Each{({ const Value t20365[] = {S44_17337, g_17339}; call(G.pee_7502, undefined, t20365, uint32_t(2)); })});
(void)({ const Value t20366 = S44_17337; ({ const Value t20367[] = {({ const Value t20368 = b_17340; ({ const Value t20369[] = {Value(1.0)}; invoke(t20368, NM(143), SITE(12846), t20369, uint32_t(1)); }); })}; invoke(t20366, NM(453), SITE(12847), t20367, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20370 = o_17338; ({ const Value t20371[] = {Value((-1.0))}; invoke(t20370, NM(143), SITE(12848), t20371, uint32_t(1)); }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64065
Value w1370(const Call& c) { (void)c;     Value S44_17430 = c[0]; 
return ({ Obj* t20884 = object(3); copyInto(t20884, ({ const Value t20885 = S44_17430; ({ const Value t20886[] = {TX(1119)}; invoke(t20885, NM(425), SITE(13184), t20886, uint32_t(1)); }); })); t20884->put(NM(286), Value(1.0)); t20884->put(NM(460), ({ const Value t20887 = S44_17430; ({ const Value t20888[] = {TX(1416), TX(1417)}; invoke(t20887, NM(1128), SITE(13185), t20888, uint32_t(2)); }); })); Value{t20884}; });
}
// function 64233
Value w1403(const Call& c) { (void)c;     Value b_17495 = c[0]; 
return ({ const Value t21257 = b_17495; ({ const Value t21258[] = {Value(1.0)}; invoke(t21257, NM(143), SITE(13430), t21258, uint32_t(1)); }); });
}
// function 64367
Value w1418(const Call& c) { (void)c;   const Value S44_17523 = c.fn->held_()[0];  Value a2_17530 = c[0]; 
const Value t21516 = listOf(f1417(S44_17523)); Value p_17531 = element(t21516, 0.0); Value q2_17532 = element(t21516, 1.0);
return ({ const Value t21517 = a2_17530; ({ const Value t21518[] = {p_17531, ({ const Value t21519 = S44_17523; ({ const Value t21520[] = {Value(5.0), Value(10.0)}; invoke(t21519, NM(126), SITE(13622), t21520, uint32_t(2)); }); }), made(SHAPE(181), {q2_17532})}; invoke(t21517, NM(1131), SITE(13623), t21518, uint32_t(3)); }); });
}
// function 64472
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17559 = c[0]; 
Value cloth4_17560 = (equal(get(get(S44_17559, NM(1083), SITE(13763)), NM(200), SITE(13764)), TX(1276)) ? TX(1478) : TX(1479)); Value l_17561 = ({ const Value t21700[] = {S44_17559, Value(function(w1433, "", 1, {cloth4_17560}, 2)), ({ const Value t21701 = S44_17559; ({ const Value t21702[] = {Value(2.0), Value(3.0)}; invoke(t21701, NM(1128), SITE(13765), t21702, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2133, undefined, t21700, uint32_t(5)); });
(void)({ const Value t21703 = l_17561; ({ const Value t21704[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t21703, NM(21), SITE(13766), t21704, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21705 = S44_17559; ({ Arr* t21706 = array(1); spread(t21706, ({ const Value t21707 = l_17561; ({ const Value t21708[] = {Value(function(w1435, "", 2, {S44_17559}, 2))}; invoke(t21707, NM(16), SITE(13767), t21708, uint32_t(1)); }); })); const Value t21706r = invoke(t21705, NM(292), SITE(13768), t21706->a, uint32_t(t21706->n)); keep(t21706); t21706r; }); })});
Value b_17562 = ({ const Value t21709 = S44_17559; ({ const Value t21710[] = {({ const Value t21711 = S44_17559; ({ const Value t21712[] = {TX(1342), TX(1118), TX(1363)}; invoke(t21711, NM(1128), SITE(13769), t21712, uint32_t(3)); }); }), TX(9)}; invoke(t21709, NM(1129), SITE(13770), t21710, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21713 = b_17562; ({ const Value t21714[] = {add(get(S44_17559, NM(7), SITE(13771)), Value(1.1)), get(S44_17559, NM(493), SITE(13772))}; invoke(t21713, NM(1127), SITE(13773), t21714, uint32_t(2)); }); })});
(void)({ const double t21715 = (-1.0); set(b_17562, NM(370), Value(t21715), SITE(13774)); t21715; });
(void)(co_await Each{({ const Value t21716 = S44_17559; ({ const Value t21717[] = {({ const Value t21718 = b_17562; ({ const Value t21719[] = {TX(1480), Value(2.6)}; invoke(t21718, NM(1131), SITE(13775), t21719, uint32_t(2)); }); }), ({ const Value t21720 = element(l_17561, 0.0); ({ const Value t21721[] = {TX(1375), Value(2.6), made(SHAPE(272), {Value(1.0)})}; invoke(t21720, NM(1131), SITE(13776), t21721, uint32_t(3)); }); })}; invoke(t21716, NM(292), SITE(13777), t21717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21722 = b_17562; ({ const Value t21723[] = {TX(117), Value(2.0), made(SHAPE(181), {TX(780)})}; invoke(t21722, NM(1131), SITE(13778), t21723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21724 = S44_17559; ({ Arr* t21725 = array(2); t21725->push(({ const Value t21726 = b_17562; ({ const Value t21727[] = {TX(1480), Value(3.0)}; invoke(t21726, NM(1131), SITE(13779), t21727, uint32_t(2)); }); })); spread(t21725, ({ const Value t21728 = l_17561; ({ const Value t21729[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t21728, NM(16), SITE(13780), t21729, uint32_t(1)); }); })); const Value t21725r = invoke(t21724, NM(292), SITE(13781), t21725->a, uint32_t(t21725->n)); keep(t21725); t21725r; }); })});
(void)({ const Value t21730 = S44_17559; ({ const Value t21731[] = {({ const Value t21732 = b_17562; ({ const Value t21733[] = {Value(1.0)}; invoke(t21732, NM(143), SITE(13782), t21733, uint32_t(1)); }); })}; invoke(t21730, NM(453), SITE(13783), t21731, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21734 = S44_17559; ({ Arr* t21735 = array(1); spread(t21735, ({ const Value t21736 = l_17561; ({ const Value t21737[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21736, NM(16), SITE(13784), t21737, uint32_t(1)); }); })); const Value t21735r = invoke(t21734, NM(292), SITE(13785), t21735->a, uint32_t(t21735->n)); keep(t21735); t21735r; }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64485
static Sleeper g1438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17569 = c[0]; 
Value a2_17570 = ({ const Value t21748 = S44_17569; ({ const Value t21749[] = {TX(1119), TX(13)}; invoke(t21748, NM(1129), SITE(13793), t21749, uint32_t(2)); }); }); Value T6_17571 = ({ const Value t21750 = S44_17569; ({ const Value t21751[] = {listed({TX(1482)}), listed({TX(1483)}), listed({TX(1484)})}; invoke(t21750, NM(1128), SITE(13794), t21751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21752 = a2_17570; ({ const Value t21753[] = {get(S44_17569, NM(7), SITE(13795)), get(S44_17569, NM(493), SITE(13796))}; invoke(t21752, NM(1127), SITE(13797), t21753, uint32_t(2)); }); })});
Value c2_17572 = ({ const Value t21754 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21755[] = {Value(function(w1439, "", 1, {S44_17569}, 2))}; invoke(t21754, NM(16), SITE(13798), t21755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21756 = a2_17570; ({ const Value t21757[] = {TX(117), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t21756, NM(1131), SITE(13799), t21757, uint32_t(3)); }); })});
(void)({ const Value t21758 = S44_17569; ({ const Value t21759[] = {TX(1485), Value((-14.0)), element(c2_17572, 1.0)}; invoke(t21758, NM(1113), SITE(13800), t21759, uint32_t(3)); }); });
Value l_17573 = ({ const Value t21760 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21761[] = {Value(function(w1440, "", 1, {S44_17569, T6_17571}, 2))}; invoke(t21760, NM(16), SITE(13801), t21761, uint32_t(1)); }); });
(void)({ const double t21762 = 1.0; set(element(c2_17572, 2.0), NM(1151), Value(t21762), SITE(13802)); t21762; });
(void)({ const double t21763 = 0.0; set(element(c2_17572, 2.0), NM(145), Value(t21763), SITE(13803)); t21763; });
(void)({ const Value t21764 = element(c2_17572, 2.0); const Value t21766 = get(t21764, NM(7), SITE(13804)); const Value t21767 = add(t21766, Value(0.9)); set(t21764, NM(7), t21767, SITE(13805)); t21767; });
(void)(co_await Each{({ const Value t21768 = S44_17569; ({ Arr* t21769 = array(2); t21769->push(({ const Value t21770 = a2_17570; ({ const Value t21771[] = {TX(1382), Value(1.4)}; invoke(t21770, NM(1131), SITE(13806), t21771, uint32_t(2)); }); })); spread(t21769, ({ const Value t21772 = l_17573; ({ const Value t21773[] = {Value(function(w1441, "", 2, {S44_17569}, 2))}; invoke(t21772, NM(16), SITE(13807), t21773, uint32_t(1)); }); })); const Value t21769r = invoke(t21768, NM(292), SITE(13808), t21769->a, uint32_t(t21769->n)); keep(t21769); t21769r; }); })});
for (Walk t21774(l_17573); t21774.next();) { Value h4_17578 = t21774.now();
{
(void)(co_await Each{({ const Value t21775 = a2_17570; ({ const Value t21776[] = {Value((num(get(h4_17578, NM(7), SITE(13809))) - 0.4)), get(S44_17569, NM(493), SITE(13810)), made(SHAPE(281), {Value(true)})}; invoke(t21775, NM(1127), SITE(13811), t21776, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_17570; ({ const Value t21778[] = {TX(117), Value(0.8)}; invoke(t21777, NM(1131), SITE(13812), t21778, uint32_t(2)); }); })});
if (truthy(({ const Value t21779 = S44_17569; ({ const Value t21780[] = {Value(0.6)}; invoke(t21779, NM(124), SITE(13813), t21780, uint32_t(1)); }); }))) {
{
(void)({ const Value t21781 = S44_17569; ({ const Value t21782[] = {TX(1485), Value((-16.0)), h4_17578}; invoke(t21781, NM(1113), SITE(13814), t21782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21783 = h4_17578; ({ const Value t21784[] = {({ Value t21787 = get(h4_17578, NM(7), SITE(13815)); add(t21787, ({ const Value t21785 = S44_17569; ({ const Value t21786[] = {Value((-2.0)), Value(2.0)}; invoke(t21785, NM(126), SITE(13816), t21786, uint32_t(2)); }); })); }), get(h4_17578, NM(493), SITE(13817)), made(SHAPE(270), {Value(3.0)})}; invoke(t21783, NM(1127), SITE(13818), t21784, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21788 = a2_17570; ({ const Value t21789[] = {get(h4_17578, NM(7), SITE(13819)), get(S44_17569, NM(493), SITE(13820)), made(SHAPE(281), {Value(true)})}; invoke(t21788, NM(1127), SITE(13821), t21789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21790 = a2_17570; ({ const Value t21791[] = {TX(1486), Value(0.8)}; invoke(t21790, NM(1131), SITE(13822), t21791, uint32_t(2)); }); })});
}
}
(void)({ const bool t21792 = true; set(h4_17578, NM(1135), Value(t21792), SITE(13823)); t21792; });
}
}
(void)(co_await Each{({ const Value t21793 = a2_17570; ({ const Value t21794[] = {get(S44_17569, NM(7), SITE(13824)), get(S44_17569, NM(493), SITE(13825))}; invoke(t21793, NM(1127), SITE(13826), t21794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21795 = a2_17570; ({ const Value t21796[] = {TX(1129), Value(3.0)}; invoke(t21795, NM(1131), SITE(13827), t21796, uint32_t(2)); }); })});
(void)({ const Value t21797 = c2_17572; ({ const Value t21798[] = {Value(function(w1442, "", 1, {}, 2))}; invoke(t21797, NM(21), SITE(13828), t21798, uint32_t(1)); }); });
(void)({ const Value t21799 = TX(1384); set(a2_17570, NM(84), t21799, SITE(13829)); t21799; });
(void)({ const Value t21801 = ({ const Value t21800 = TX(1385); set(a2_17570, NM(723), t21800, SITE(13830)); t21800; }); set(a2_17570, NM(361), t21801, SITE(13831)); t21801; });
(void)(co_await Each{({ const Value t21802 = a2_17570; ({ const Value t21803[] = {Value((-1.0)), made(SHAPE(277), {Value(true)})}; invoke(t21802, NM(143), SITE(13832), t21803, uint32_t(2)); }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64516
Value w1444(const Call& c) { (void)c;   const Value S44_17580 = c.fn->held_()[0];  Value a2_17582 = c[0]; Value i_17583 = c[1]; 
return ({ const Value t21842 = a2_17582; ({ const Value t21843[] = {add(Value((num(get(S44_17580, NM(7), SITE(13857))) - 1.0)), i_17583), get(S44_17580, NM(493), SITE(13858))}; invoke(t21842, NM(1127), SITE(13859), t21843, uint32_t(2)); }); });
}
// function 64862
Value w1504(const Call& c) { (void)c;   const Value S44_17705 = c.fn->held_()[0]; const Value p_17710 = c.fn->held_()[1]; const Value d_17711 = c.fn->held_()[2];  Value a2_17712 = c[0]; Value i_17713 = c[1]; 
return ({ const Value t22620 = Value(function(w1505, "", 0, {S44_17705, i_17713, a2_17712, p_17710, d_17711}, 0)); call(t22620, undefined, nullptr, uint32_t(0)); });
}
// function 65046
Value w1533(const Call& c) { (void)c;     Value a2_17772 = c[0]; 
return ({ const Value t23047 = a2_17772; ({ const Value t23048[] = {TX(1428), Value(3.0)}; invoke(t23047, NM(1131), SITE(14638), t23048, uint32_t(2)); }); });
}
// function 65467
Value w1591(const Call& c) { (void)c;   const Value S44_17884 = c.fn->held_()[0]; const Value D11_17886 = c.fn->held_()[1];  Value a2_17908 = c[0]; Value i_17909 = c[1]; 
return ({ const Value t24084 = Value(function(w1592, "", 0, {S44_17884, i_17909, a2_17908, D11_17886}, 0)); call(t24084, undefined, nullptr, uint32_t(0)); });
}
// function 65850
static Sleeper g1617(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17976 = c[0]; 
Value l_17977 = Value(array());
{ double i_17981 = 0.0;
for (; (i_17981 < 5.0); (i_17981 = (i_17981 + 1.0))) {
(void)({ const Value t24757 = l_17977; ({ const Value t24758[] = {({ const Value t24759 = S44_17976; ({ const Value t24760[] = {TX(1602), null, made(SHAPE(274), {Value(({ double t24761 = (num(element(get(S44_17976, NM(603), SITE(15822)), 0.0)) - 1.0); (t24761 - (i_17981 * 1.3)); })), Value(({ double t24762 = (num(get(S44_17976, NM(493), SITE(15823))) - 0.3); (t24762 + (i_17981 * 0.12)); })), ({ const Value t24763 = S44_17976; ({ const Value t24764[] = {Value(0.75), Value(1.1)}; invoke(t24763, NM(126), SITE(15824), t24764, uint32_t(2)); }); })})}; invoke(t24759, NM(1130), SITE(15825), t24760, uint32_t(3)); }); })}; invoke(t24757, NM(2), SITE(15826), t24758, uint32_t(1)); }); });
} }
(void)({ const Value t24765 = S44_17976; ({ const Value t24766[] = {TX(1602), Value((-8.0)), element(l_17977, 0.0)}; invoke(t24765, NM(1113), SITE(15827), t24766, uint32_t(3)); }); });
Value a2_17978 = ({ const Value t24767 = S44_17976; ({ const Value t24768[] = {TX(1131), TX(9)}; invoke(t24767, NM(1129), SITE(15828), t24768, uint32_t(2)); }); });
(void)({ const Value t24769 = TX(178); set(a2_17978, NM(84), t24769, SITE(15829)); t24769; });
(void)({ const Value t24771 = ({ const Value t24770 = TX(1375); set(a2_17978, NM(361), t24770, SITE(15830)); t24770; }); set(a2_17978, NM(723), t24771, SITE(15831)); t24771; });
(void)({ const Value t24772 = S44_17976; ({ const Value t24773[] = {({ const Value t24774 = a2_17978; ({ const Value t24775[] = {add(get(S44_17976, NM(7), SITE(15832)), Value(2.0)), get(S44_17976, NM(493), SITE(15833)), made(SHAPE(277), {Value(true)})}; invoke(t24774, NM(1127), SITE(15834), t24775, uint32_t(3)); }); })}; invoke(t24772, NM(453), SITE(15835), t24773, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24776 = S44_17976; ({ Arr* t24777 = array(1); spread(t24777, ({ const Value t24778 = l_17977; ({ const Value t24779[] = {Value(function(w1618, "", 2, {S44_17976}, 2))}; invoke(t24778, NM(16), SITE(15836), t24779, uint32_t(1)); }); })); const Value t24777r = invoke(t24776, NM(292), SITE(15837), t24777->a, uint32_t(t24777->n)); keep(t24777); t24777r; }); })});
(void)({ const Value t24780 = S44_17976; ({ const Value t24781[] = {TX(1440), Value((-10.0)), a2_17978}; invoke(t24780, NM(1113), SITE(15838), t24781, uint32_t(3)); }); });
Value f3_17979 = ({ const Value t24782 = S44_17976; ({ const Value t24783[] = {TX(1384), Value((num(get(a2_17978, NM(7), SITE(15839))) - 0.3)), Value((num(get(S44_17976, NM(493), SITE(15840))) - 0.1))}; invoke(t24782, NM(411), SITE(15841), t24783, uint32_t(3)); }); });
(void)({ const Value t24784 = ({ 0.0; undefined; }); set(a2_17978, NM(84), t24784, SITE(15842)); t24784; });
(void)({ const double t24785 = 0.0; set(a2_17978, NM(723), Value(t24785), SITE(15843)); t24785; });
(void)({ const Value t24786 = S44_17976; ({ const Value t24787[] = {({ const Value t24788 = a2_17978; ({ const Value t24789[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24788, NM(143), SITE(15844), t24789, uint32_t(2)); }); })}; invoke(t24786, NM(453), SITE(15845), t24787, uint32_t(1)); }); });
{ double r4_17984 = 0.0;
for (; (r4_17984 < 4.0); (r4_17984 = (r4_17984 + 1.0))) {
{
(void)(co_await Each{({ const Value t24791 = S44_17976; ({ Arr* t24792 = array(1); spread(t24792, ({ const Value t24793 = l_17977; ({ const Value t24794[] = {Value(function(w1619, "", 1, {f3_17979, S44_17976}, 2))}; invoke(t24793, NM(16), SITE(15846), t24794, uint32_t(1)); }); })); const Value t24792r = invoke(t24791, NM(292), SITE(15847), t24792->a, uint32_t(t24792->n)); keep(t24792); t24792r; }); })});
if (truthy(({ const Value t24795 = S44_17976; ({ const Value t24796[] = {Value(0.6)}; invoke(t24795, NM(124), SITE(15848), t24796, uint32_t(1)); }); }))) {
(void)({ const Value t24797 = S44_17976; ({ const Value t24798[] = {TX(1602), Value((-10.0)), ({ const Value t24799 = S44_17976; ({ const Value t24800[] = {l_17977}; invoke(t24799, NM(1128), SITE(15849), t24800, uint32_t(1)); }); })}; invoke(t24797, NM(1113), SITE(15850), t24798, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24803 = get(S44_17976, NM(1062), SITE(15851)); !truthy(t24803) ? t24803 : ({ const Value t24801 = S44_17976; ({ const Value t24802[] = {Value(0.7)}; invoke(t24801, NM(124), SITE(15852), t24802, uint32_t(1)); }); }); }))) {
{
Value b_17986 = element(l_17977, 0.0);
(void)({ const Value t24804 = TX(1602); set(b_17986, NM(1152), t24804, SITE(15853)); t24804; });
(void)(co_await Each{({ const Value t24805 = b_17986; ({ const Value t24806[] = {Value((num(get(get(S44_17976, NM(1062), SITE(15854)), NM(7), SITE(15855))) - 1.0)), get(G.Z_2151, NM(450), SITE(15856)), made(SHAPE(270), {Value(2.0)})}; invoke(t24805, NM(1127), SITE(15857), t24806, uint32_t(3)); }); })});
(void)({ const Value t24807 = TX(1603); set(b_17986, NM(1152), t24807, SITE(15858)); t24807; });
(void)({ const double t24808 = (num(get(get(S44_17976, NM(1062), SITE(15859)), NM(493), SITE(15860))) - 0.05); set(b_17986, NM(493), Value(t24808), SITE(15861)); t24808; });
(void)({ const double t24809 = (num(get(get(S44_17976, NM(1062), SITE(15862)), NM(7), SITE(15863))) - 0.2); set(b_17986, NM(7), Value(t24809), SITE(15864)); t24809; });
(void)({ const double t24810 = 1.2; set(b_17986, NM(145), Value(t24810), SITE(15865)); t24810; });
(void)(co_await Each{({ const Value t24811 = S44_17976; ({ const Value t24812[] = {Value(function(w1621, "", 0, {S44_17976}, 2)), Value(16.0)}; invoke(t24811, NM(1142), SITE(15866), t24812, uint32_t(2)); }); })});
(void)({ const Value t24813 = S44_17976; ({ const Value t24814[] = {TX(1602), Value((-6.0)), b_17986}; invoke(t24813, NM(1113), SITE(15867), t24814, uint32_t(3)); }); });
(void)({ const double t24815 = 0.0; set(b_17986, NM(145), Value(t24815), SITE(15868)); t24815; });
(void)({ const Value t24816 = get(G.Z_2151, NM(450), SITE(15869)); set(b_17986, NM(493), t24816, SITE(15870)); t24816; });
}
}
(void)({ const bool t24817 = true; set(f3_17979, NM(1135), Value(t24817), SITE(15871)); t24817; });
Value m3_17980 = ({ const Value t24818 = S44_17976; ({ const Value t24819[] = {TX(1363), TX(9)}; invoke(t24818, NM(1129), SITE(15872), t24819, uint32_t(2)); }); });
(void)({ const Value t24820 = TX(1077); set(m3_17980, NM(84), t24820, SITE(15873)); t24820; });
(void)(co_await Each{({ const Value t24821 = m3_17980; ({ const Value t24822[] = {add(get(S44_17976, NM(7), SITE(15874)), Value(2.6)), get(S44_17976, NM(493), SITE(15875)), made(SHAPE(281), {Value(true)})}; invoke(t24821, NM(1127), SITE(15876), t24822, uint32_t(3)); }); })});
(void)({ const Value t24823 = S44_17976; ({ const Value t24824[] = {TX(1506), Value((-8.0)), m3_17980}; invoke(t24823, NM(1113), SITE(15877), t24824, uint32_t(3)); }); });
(void)({ const Value t24825 = l_17977; ({ const Value t24826[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t24825, NM(21), SITE(15878), t24826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24827 = S44_17976; ({ Arr* t24828 = array(2); t24828->push(({ const Value t24829 = m3_17980; ({ const Value t24830[] = {TX(617), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24829, NM(1131), SITE(15879), t24830, uint32_t(3)); }); })); spread(t24828, ({ const Value t24831 = l_17977; ({ const Value t24832[] = {Value(function(w1623, "", 1, {S44_17976}, 2))}; invoke(t24831, NM(16), SITE(15880), t24832, uint32_t(1)); }); })); const Value t24828r = invoke(t24827, NM(292), SITE(15881), t24828->a, uint32_t(t24828->n)); keep(t24828); t24828r; }); })});
(void)(co_await Each{({ const Value t24833 = m3_17980; ({ const Value t24834[] = {TX(1209), Value(3.0)}; invoke(t24833, NM(1131), SITE(15882), t24834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24835 = m3_17980; ({ const Value t24836[] = {Value(1.0)}; invoke(t24835, NM(143), SITE(15883), t24836, uint32_t(1)); }); })});
co_return undefined;
}
Value w1617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67276
Value w1791(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18436 = c.fn->held_()[0];  Value a2_18438 = c[0]; Value i_18439 = c[1]; 
return ({ const Value t27782 = a2_18438; ({ const Value t27783[] = {Value(({ double t27784 = (num(get(S44_18436, NM(7), SITE(17783))) - 1.5); (t27784 + (num(i_18439) * 1.5)); })), get(S44_18436, NM(493), SITE(17784)), G.slow2_2145}; invoke(t27782, NM(1127), SITE(17785), t27783, uint32_t(3)); }); });
}
// fromReport 75454
Value f2014(Value d_20248) { Globals& G = *now_; 
Value c2_20249 = ({ Value t32509; t32509 = ({ const Value t32510 = d_20248; if (t32510.none()) goto L32508; get(t32510, NM(1333), SITE(21048)); }); L32508: t32509; });
if (((!truthy(c2_20249) || !truthy(({ const Value t32511 = global(NM(305), SITE(21049)); ({ const Value t32512[] = {get(c2_20249, NM(1334), SITE(21050))}; invoke(t32511, NM(1335), SITE(21051), t32512, uint32_t(1)); }); }))) || !truthy(({ const Value t32513 = global(NM(305), SITE(21052)); ({ const Value t32514[] = {get(c2_20249, NM(1336), SITE(21053))}; invoke(t32513, NM(1335), SITE(21054), t32514, uint32_t(1)); }); })))) {
return null;
}
Value k_20250 = get(c2_20249, NM(1336), SITE(21055)); double i_20252 = (num(f2015(get(c2_20249, NM(1337), SITE(21056)))) * 4.0);
Value least_20253 = ({ const Value t32515 = element(made(SHAPE(395), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20250); truthy(t32515) ? t32515 : Value(0.0); }); Value rain2_20254 = ({ const Value t32516[] = {Value(Jmax(num(least_20253), ((i_20252 > 0.1) ? Jpow((i_20252 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32516, uint32_t(1)); }); Value w_20255 = f2015(get(c2_20249, NM(1360), SITE(21057))); Value see3_20256 = (truthy(({ const Value t32517 = global(NM(305), SITE(21059)); ({ const Value t32518[] = {get(c2_20249, NM(1361), SITE(21060))}; invoke(t32517, NM(1335), SITE(21061), t32518, uint32_t(1)); }); })) ? get(c2_20249, NM(1361), SITE(21058)) : Value(20000.0));
Value fog_20257 = (((equal(k_20250, Value(45.0)) || equal(k_20250, Value(48.0))) || less(see3_20256, Value(1000.0), 0)) ? ({ const Value t32519[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20256)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32519, uint32_t(1)); }) : Value(((less(see3_20256, Value(5000.0), 0) && less(rain2_20254, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20258 = (num(f2015(get(c2_20249, NM(1362), SITE(21062)))) / 100.0); double lo_20259 = (truthy(({ const Value t32520 = global(NM(305), SITE(21064)); ({ const Value t32521[] = {get(c2_20249, NM(1363), SITE(21065))}; invoke(t32520, NM(1335), SITE(21066), t32521, uint32_t(1)); }); })) ? (num(get(c2_20249, NM(1363), SITE(21063))) / 100.0) : cc_20258); double mi_20260 = (num(f2015(get(c2_20249, NM(1364), SITE(21067)))) / 100.0); double hi_20261 = (num(f2015(get(c2_20249, NM(1365), SITE(21068)))) / 100.0); double open11_20262 = (1.0 - Jmax(lo_20259, (0.8 * mi_20260)));
return made(SHAPE(396), {Value(lo_20259), Value(mi_20260), Value(hi_20261), ({ const Value t32522[] = {Value(((1.1 * open11_20262) + 0.1))}; call(G.clamp4_264, undefined, t32522, uint32_t(1)); }), ({ const Value t32523[] = {Value(((1.15 * open11_20262) + 0.08))}; call(G.clamp4_264, undefined, t32523, uint32_t(1)); }), Value(cc_20258), rain2_20254, Value(((equal(k_20250, Value(96.0)) || equal(k_20250, Value(99.0))) ? 0.6 : 0.0)), fog_20257, w_20255, ({ const Value t32524[] = {Value(((num(f2015(get(c2_20249, NM(1372), SITE(21069)))) - num(w_20255)) / 10.0))}; call(G.clamp4_264, undefined, t32524, uint32_t(1)); }), Value(({ Value t32525 = f2015(get(c2_20249, NM(1373), SITE(21070))); (num(t32525) * G.RAD6_2336); })), Value((less(k_20250, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20249, NM(1334), SITE(21071)), f2015(get(d_20248, NM(1370), SITE(21072))), (less(see3_20256, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32526[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20256)))) / 2.6))}; call(G.clamp4_264, undefined, t32526, uint32_t(1)); })), k_20250});
}
// star 78376
Value f2037(Value p_20401, Value s2_20402) { Globals& G = *now_; if (missing(s2_20402)) s2_20402 = Value(object()); 
Value R6_20403 = ({ const Value t32845[] = {Value(17.0)}; call(G.rng_2471, undefined, t32845, uint32_t(1)); }); Value steel_20404 = ({ const Value t32846 = p_20401; ({ const Value t32847[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1859)}), listed({Value(0.4), TX(1860)}), listed({Value(1.0), TX(1861)})}; invoke(t32846, NM(127), SITE(21229), t32847, uint32_t(7)); }); });
{ Box* q2_20405 = box(Value(0.0));
for (bool t32848 = false;; t32848 = true) { if (t32848) { q2_20405 = box(q2_20405->v); (q2_20405->v = Value((num(q2_20405->v) + 1.0)));
 } if (!less(q2_20405->v, Value(9.0), 0)) break;
(void)({ const Value t32849 = p_20401; ({ const Value t32850[] = {Value(0.0), Value(0.0), Value(function(w2038, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20405), 0), steel_20404, s2_20402, R6_20403}, 2)), Value((({ Value t32851 = q2_20405->v; (num(t32851) * num(G.TAU30_2469)); }) / 9.0))}; invoke(t32849, NM(664), SITE(21230), t32850, uint32_t(4)); }); });
} }
(void)({ const Value t32852 = p_20401; ({ const Value t32853[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t32854 = p_20401; ({ const Value t32855[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1862)}), listed({Value(1.0), TX(1859)})}; invoke(t32854, NM(127), SITE(21231), t32855, uint32_t(6)); }); })}; invoke(t32852, NM(171), SITE(21232), t32853, uint32_t(4)); }); });
(void)({ const Value t32856 = p_20401; ({ const Value t32857[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1863), Value(0.013)}; invoke(t32856, NM(171), SITE(21233), t32857, uint32_t(6)); }); });
{ Box* n3_20414 = box(Value(0.0));
for (bool t32858 = false;; t32858 = true) { if (t32858) { n3_20414 = box(n3_20414->v); (n3_20414->v = Value((num(n3_20414->v) + 1.0)));
 } if (!less(n3_20414->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20414->v), 9.0) > 3.0) || less(n3_20414->v, Value(9.0), 1))) {
(void)({ const Value t32859 = p_20401; ({ const Value t32860[] = {({ const Value t32862 = ({ const Value t32861[] = {Value(0.011)}; call(G.hex4_2477, undefined, t32861, uint32_t(1)); }); ({ const Value t32863[] = {Value(function(w2039, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20414), 0)}, 2))}; invoke(t32862, NM(16), SITE(21234), t32863, uint32_t(1)); }); }), TX(1864), G.INK5_2470, Value(0.002)}; invoke(t32859, NM(124), SITE(21235), t32860, uint32_t(4)); }); });
}
} }
(void)({ const Value t32864[] = {p_20401, ({ const Value t32865 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t32866[] = {Value(function(w2040, "", 1, {}, 2))}; invoke(t32865, NM(16), SITE(21236), t32866, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2478, undefined, t32864, uint32_t(3)); });
(void)({ const Value t32867 = p_20401; ({ const Value t32868[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t32869 = p_20401; ({ const Value t32870[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1865)}), listed({Value(1.0), TX(1866)})}; invoke(t32869, NM(127), SITE(21237), t32870, uint32_t(6)); }); })}; invoke(t32867, NM(171), SITE(21238), t32868, uint32_t(4)); }); });
{ double n3_20419 = 0.0;
for (; (n3_20419 < 12.0); (n3_20419 = (n3_20419 + 1.0))) {
{
double a2_20420 = ({ Value t32872 = call(R6_20403, undefined, nullptr, uint32_t(0)); (num(t32872) * num(G.TAU30_2469)); });
(void)({ const Value t32873 = p_20401; ({ const Value t32874[] = {listed({listed({Value((std::cos(a2_20420) * 0.165)), Value((std::sin(a2_20420) * 0.165))}), listed({Value((std::cos((a2_20420 + 0.1)) * (0.18 + (num(call(R6_20403, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20420 + 0.1)) * (0.18 + (num(call(R6_20403, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1867), Value(0.003)}; invoke(t32873, NM(117), SITE(21239), t32874, uint32_t(3)); }); });
}
} }
(void)({ const Value t32875 = p_20401; ({ const Value t32876[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1868), Value(0.0), Value(0.01)}; invoke(t32875, NM(61), SITE(21240), t32876, uint32_t(7)); }); });
(void)({ const Value t32877 = p_20401; ({ const Value t32878[] = {TX(1869), Value(0.0), TX(1868), Value(0.009)}; invoke(t32877, NM(550), SITE(21241), t32878, uint32_t(4)); }); });
if ((({ Value t32879 = get(p_20401, NM(152), SITE(21242)); (num(t32879) * num(get(G.Pen2_2405, NM(493), SITE(21243)))); }) > 190.0)) {
(void)({ const Value t32880 = p_20401; ({ const Value t32881[] = {TX(1870), Value(0.0), Value((-0.124)), Value(0.04), TX(1871), TX(11), Value(600.0)}; invoke(t32880, NM(174), SITE(21244), t32881, uint32_t(7)); }); });
}
(void)({ const Value t32882 = p_20401; ({ const Value t32883[] = {Value(0.0), Value(0.0), Value(function(w2041, "", 1, {}, 2)), Value((-0.3))}; invoke(t32882, NM(664), SITE(21245), t32883, uint32_t(4)); }); });
if (!equal(get(s2_20402, NM(1391), SITE(21246)), Value(0.0))) {
{
(void)({ const Value t32884 = p_20401; ({ const Value t32885[] = {Value(0.3), Value((-0.42)), Value(function(w2042, "", 1, {}, 2)), Value((-0.35))}; invoke(t32884, NM(664), SITE(21247), t32885, uint32_t(4)); }); });
(void)({ const Value t32886 = p_20401; ({ const Value t32887[] = {Value((-0.235)), Value((-0.5)), Value(function(w2043, "", 1, {}, 2)), Value(0.5)}; invoke(t32886, NM(664), SITE(21248), t32887, uint32_t(4)); }); });
(void)({ const Value t32888 = p_20401; ({ const Value t32889[] = {Value(0.13), Value((-0.6)), Value(function(w2044, "", 1, {}, 2)), Value((-0.3))}; invoke(t32888, NM(664), SITE(21249), t32889, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2037(const Call& c) { (void)c;  return Value(f2037(c[0], c[1])); }
// cutface 78927
Value f2064(Value K2_20539, Value q2_20540, Value o_20541) { Globals& G = *now_; 
const Value t33211 = K2_20539; needObject(t33211); Value c2_20542 = get(t33211, NM(186), SITE(21418)); Value css12_20543 = get(t33211, NM(555), SITE(21419)); Value mixc18_20544 = get(t33211, NM(556), SITE(21420)); Value L5_20545 = get(t33211, NM(207), SITE(21421)); Value PX_20546 = get(t33211, NM(592), SITE(21422)); Value PY_20547 = get(t33211, NM(593), SITE(21423)); Value world_20548 = get(t33211, NM(500), SITE(21424)); Value frost_20549 = get(t33211, NM(584), SITE(21425)); Value white2_20550 = get(t33211, NM(613), SITE(21426)); const Value t33212 = o_20541; needObject(t33212); Value pts3_20551 = get(t33212, NM(616), SITE(21427)); Value z_20552 = get(t33212, NM(493), SITE(21428)); Value m3_20553 = get(t33212, NM(302), SITE(21429)); Value a2_20554 = get(t33212, NM(60), SITE(21430)); Value b_20555 = get(t33212, NM(129), SITE(21431)); Value top3_20556 = get(t33212, NM(13), SITE(21432)); Value col_20557 = get(t33212, NM(178), SITE(21433)); Value ground8_20558 = get(t33212, NM(640), SITE(21434)); Value sno_20559 = get(t33212, NM(1397), SITE(21435)); Value crisp_20560 = get(t33212, NM(1398), SITE(21436)); Value blur3_20561 = get(t33212, NM(1399), SITE(21437)); bool soil_20562 = ({ Value t33214 = ({ const Value t33213[] = {get(get(world_20548, NM(104), SITE(21438)), NM(80), SITE(21439)), get(q2_20540, NM(83), SITE(21440))}; call(G.soilOf2_2518, undefined, t33213, uint32_t(2)); }); !equal(t33214, ({ 0.0; undefined; })); }); Value sd_20563 = get(world_20548, NM(492), SITE(21441)); Value dip2_20565 = (soil_20562 ? Value(0.0) : get(q2_20540, NM(1058), SITE(21442))); double mid6_20566 = (num(({ Value t33215 = get(q2_20540, NM(60), SITE(21443)); add(t33215, get(q2_20540, NM(129), SITE(21444))); })) / 2.0); double day17_20567 = (0.3 + (0.7 * num(get(L5_20545, NM(576), SITE(21445))))); double high4_20568 = ((num(get(q2_20540, NM(227), SITE(21446))) * 1.35) + 0.4);
double yt_20569 = 1000000000.0; double yb_20570 = (-1000000000.0);
for (Walk t33216(pts3_20551); t33216.next();) { Value p_20580 = t33216.now();
{
(void)(yt_20569 = ({ double t33218 = yt_20569; Jmin(t33218, ({ Value t33217 = element(p_20580, 1.0); (num(t33217) - num(element(p_20580, 2.0))); })); }));
(void)(yb_20570 = ({ double t33219 = yb_20570; Jmax(t33219, num(element(p_20580, 1.0))); }));
}
}
Value x02_20571 = element(element(pts3_20551, 0.0), 0.0); Value x12_20572 = element(({ const Value t33220 = pts3_20551; ({ const Value t33221[] = {Value((-1.0))}; invoke(t33220, NM(81), SITE(21447), t33221, uint32_t(1)); }); }), 0.0);
{
Value g_20581 = ({ const Value t33222 = c2_20542; ({ const Value t33223[] = {Value(0.0), Value(yt_20569), Value(0.0), Value(yb_20570)}; invoke(t33222, NM(301), SITE(21448), t33223, uint32_t(4)); }); });
(void)({ const Value t33224 = g_20581; ({ const Value t33225[] = {Value(0.0), ({ const Value t33226[] = {({ const Value t33227[] = {col_20557, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20544, undefined, t33227, uint32_t(3)); }), Value((0.55 * day17_20567))}; call(css12_20543, undefined, t33226, uint32_t(2)); })}; invoke(t33224, NM(45), SITE(21449), t33225, uint32_t(2)); }); });
(void)({ const Value t33228 = g_20581; ({ const Value t33229[] = {Value(0.45), ({ const Value t33230[] = {col_20557, Value(0.0)}; call(css12_20543, undefined, t33230, uint32_t(2)); })}; invoke(t33228, NM(45), SITE(21450), t33229, uint32_t(2)); }); });
(void)({ const Value t33231 = g_20581; ({ const Value t33232[] = {Value(1.0), ({ const Value t33233[] = {({ const Value t33234[] = {col_20557, G.BLACK7_2516, Value(0.55)}; call(mixc18_20544, undefined, t33234, uint32_t(3)); }), Value(0.62)}; call(css12_20543, undefined, t33233, uint32_t(2)); })}; invoke(t33231, NM(45), SITE(21451), t33232, uint32_t(2)); }); });
(void)({ const Value t33235 = g_20581; set(c2_20542, NM(27), t33235, SITE(21452)); t33235; });
(void)({ const Value t33236 = c2_20542; ({ const Value t33237[] = {x02_20571, Value((yt_20569 - 1.0)), Value((num(x12_20572) - num(x02_20571))), Value((({ double t33238 = yb_20570; (t33238 - yt_20569); }) + 4.0))}; invoke(t33236, NM(46), SITE(21453), t33237, uint32_t(4)); }); });
}

if (soil_20562) {
{
double v_20588 = (1.1 + (2.2 * num(({ const Value t33239[] = {get(q2_20540, NM(495), SITE(21454)), Value(31.0)}; call(G.hash_268, undefined, t33239, uint32_t(2)); }))));
(void)({ Value t33242 = Value(function(w2068, "", 1, {Value(v_20588), sd_20563, m3_20553}, 2)); Value t33243 = Value(function(w2069, "", 1, {sd_20563}, 2)); f2066(t33242, t33243, ({ const Value t33240[] = {({ const Value t33241[] = {col_20557, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20544, undefined, t33241, uint32_t(3)); }), Value((0.3 * day17_20567))}; call(css12_20543, undefined, t33240, uint32_t(2)); }), c2_20542, pts3_20551, m3_20553); });
if (less(({ const Value t33244[] = {get(q2_20540, NM(495), SITE(21455)), Value(32.0)}; call(G.hash_268, undefined, t33244, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33247 = Value(function(w2070, "", 1, {Value(v_20588), sd_20563, m3_20553}, 2)); Value t33248 = Value(function(w2071, "", 1, {sd_20563}, 2)); f2066(t33247, t33248, ({ const Value t33245[] = {({ const Value t33246[] = {col_20557, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20544, undefined, t33246, uint32_t(3)); }), Value((0.3 * day17_20567))}; call(css12_20543, undefined, t33245, uint32_t(2)); }), c2_20542, pts3_20551, m3_20553); });
}
}
} else {
{ Box* e_20593 = box(Value((-9.0)));
for (bool t33249 = false;; t33249 = true) { if (t33249) { e_20593 = box(e_20593->v); (e_20593->v = Value((num(e_20593->v) + 1.0)));
 } if (!less(e_20593->v, Value(14.0), 0)) break;
{
double base11_20594 = ({ double t33251 = (num(e_20593->v) * 1.35); (t33251 + (0.7 * num(({ const Value t33250[] = {get(q2_20540, NM(495), SITE(21456)), e_20593->v}; call(G.hash_268, undefined, t33250, uint32_t(2)); })))); }); Value t_20595 = ({ const Value t33252[] = {get(q2_20540, NM(495), SITE(21457)), e_20593->v, Value(2.0)}; call(G.hash_268, undefined, t33252, uint32_t(3)); });
(void)({ Value t33256 = Value(function(w2072, "", 1, {Value(base11_20594), Value(mid6_20566), dip2_20565, sd_20563, Value(reinterpret_cast<uint64_t>(e_20593), 0), m3_20553}, 2)); Value t33257 = Value(function(w2073, "", 1, {t_20595, sd_20563, Value(reinterpret_cast<uint64_t>(e_20593), 0)}, 2)); f2066(t33256, t33257, ({ const Value t33253[] = {(less(t_20595, Value(0.5), 0) ? ({ const Value t33254[] = {col_20557, G.BLACK7_2516, Value(0.4)}; call(mixc18_20544, undefined, t33254, uint32_t(3)); }) : ({ const Value t33255[] = {col_20557, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20544, undefined, t33255, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20595) - 0.5))) * 2.0)) * day17_20567))}; call(css12_20543, undefined, t33253, uint32_t(2)); }), c2_20542, pts3_20551, m3_20553); });
}
} }
}
double side8_20574 = ({ Value t33262 = ({ const Value t33258[] = {({ const Value t33259 = get(L5_20545, NM(271), SITE(21458)); truthy(t33259) ? t33259 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33258, uint32_t(3)); }); (num(t33262) * num(({ const Value t33260[] = {add(({ const Value t33261 = get(L5_20545, NM(585), SITE(21459)); truthy(t33261) ? t33261 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33260, uint32_t(1)); }))); }); double see3_20575 = ((0.4 + (0.6 * num(crisp_20560))) * day17_20567); Value tones_20576 = listed({Value(array()), Value(array())});
if (!soil_20562) {
{
double G22_20604 = 3.4; Value joints_20605 = Value(array());
{ double e_20608 = (-9.0);
for (; (e_20608 < 14.0); (e_20608 = (e_20608 + 1.0))) {
{ double i_20609 = (std::floor((num(a2_20554) / G22_20604)) - 1.0);
for (; ({ double t33265 = i_20609; (t33265 <= (num(b_20555) / G22_20604)); }); (i_20609 = (i_20609 + 1.0))) {
{
Value R6_20610 = ({ const Value t33266[] = {get(q2_20540, NM(495), SITE(21460)), Value(e_20608), Value(i_20609)}; call(G.hash_268, undefined, t33266, uint32_t(3)); });
if (less(R6_20610, Value(0.3), 1)) {
{
if (less(R6_20610, Value(0.62), 0)) {
(void)({ const Value t33267 = joints_20605; ({ const Value t33268[] = {listed({Value((({ double t33270 = i_20609; (t33270 + (0.5 * num(({ const Value t33269[] = {add(sd_20563, Value(e_20608)), Value(1090.0), Value(i_20609)}; call(G.hash_268, undefined, t33269, uint32_t(3)); })))); }) * G22_20604)), Value(e_20608), Value(((num(({ const Value t33271[] = {add(sd_20563, Value(e_20608)), Value(1092.0), Value(i_20609)}; call(G.hash_268, undefined, t33271, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33267, NM(2), SITE(21461), t33268, uint32_t(1)); }); });
}
continue;
}
}
double X_20611 = (({ double t33273 = i_20609; (t33273 + (0.5 * num(({ const Value t33272[] = {add(sd_20563, Value(e_20608)), Value(1090.0), Value(i_20609)}; call(G.hash_268, undefined, t33272, uint32_t(3)); })))); }) * G22_20604); double W9_20612 = (G22_20604 * (0.45 + (0.8 * num(({ const Value t33274[] = {add(sd_20563, Value(e_20608)), Value(1091.0), Value(i_20609)}; call(G.hash_268, undefined, t33274, uint32_t(3)); }))))); double lo_20613 = f2077(Value(e_20608), Value(X_20611), q2_20540, mid6_20566, dip2_20565, sd_20563); double hi_20614 = f2077(Value((e_20608 + 1.0)), Value(X_20611), q2_20540, mid6_20566, dip2_20565, sd_20563); double lean6_20615 = ((num(({ const Value t33275[] = {add(sd_20563, Value(e_20608)), Value(1092.0), Value(i_20609)}; call(G.hash_268, undefined, t33275, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20614 < 0.0) || (lo_20613 > high4_20568)) || ((hi_20614 - lo_20613) < 0.4))) {
continue;
}
double mid__20616 = (X_20611 + (W9_20612 * (0.35 + (0.3 * num(({ const Value t33276[] = {add(sd_20563, Value(e_20608)), Value(1093.0), Value(i_20609)}; call(G.hash_268, undefined, t33276, uint32_t(3)); }))))));
(void)({ const Value t33277 = element(tones_20576, (less(R6_20610, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33278[] = {listed({f2074(Value(X_20611), Value(lo_20613), PX_20546, z_20552, m3_20553, PY_20547, world_20548), f2074(Value(mid__20616), Value(f2077(Value(e_20608), Value(mid__20616), q2_20540, mid6_20566, dip2_20565, sd_20563)), PX_20546, z_20552, m3_20553, PY_20547, world_20548), f2074(Value((X_20611 + W9_20612)), Value(f2077(Value(e_20608), Value((X_20611 + W9_20612)), q2_20540, mid6_20566, dip2_20565, sd_20563)), PX_20546, z_20552, m3_20553, PY_20547, world_20548), f2074(Value(((X_20611 + W9_20612) + lean6_20615)), Value(f2077(Value((e_20608 + 1.0)), Value(((X_20611 + W9_20612) + lean6_20615)), q2_20540, mid6_20566, dip2_20565, sd_20563)), PX_20546, z_20552, m3_20553, PY_20547, world_20548), f2074(Value((X_20611 + lean6_20615)), Value(f2077(Value((e_20608 + 1.0)), Value((X_20611 + lean6_20615)), q2_20540, mid6_20566, dip2_20565, sd_20563)), PX_20546, z_20552, m3_20553, PY_20547, world_20548)})}; invoke(t33277, NM(2), SITE(21462), t33278, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20617 = box(Value((-9.0)));
for (bool t33279 = false;; t33279 = true) { if (t33279) { e_20617 = box(e_20617->v); (e_20617->v = Value((num(e_20617->v) + 1.0)));
 } if (!less(e_20617->v, Value(14.0), 0)) break;
if (less(({ const Value t33280[] = {get(q2_20540, NM(495), SITE(21463)), e_20617->v, Value(5.0)}; call(G.hash_268, undefined, t33280, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33281 = c2_20542; invoke(t33281, NM(119), SITE(21464), nullptr, uint32_t(0)); });
(void)({ const Value t33282 = pts3_20551; ({ const Value t33283[] = {Value(function(w2079, "", 2, {c2_20542, Value(reinterpret_cast<uint64_t>(e_20617), 0), m3_20553, q2_20540, Value(mid6_20566), dip2_20565, sd_20563}, 2))}; invoke(t33282, NM(21), SITE(21465), t33283, uint32_t(1)); }); });
{ Value i_20622 = lengthOf(pts3_20551, SITE(21466));
for (; truthy(({ const double t33285 = num(i_20622); i_20622 = Value((t33285 - 1.0)); t33285; })); ) {
(void)({ const Value t33286 = c2_20542; ({ const Value t33287[] = {element(element(pts3_20551, i_20622), 0.0), Value(({ Value t33290 = element(element(pts3_20551, i_20622), 1.0); (num(t33290) - (({ double t33289 = ({ Value t33288 = e_20617->v; f2077(t33288, element(element(pts3_20551, i_20622), 3.0), q2_20540, mid6_20566, dip2_20565, sd_20563); }); (t33289 - f2078(element(element(pts3_20551, i_20622), 3.0), sd_20563, e_20617)); }) * num(m3_20553))); }))}; invoke(t33286, NM(276), SITE(21467), t33287, uint32_t(2)); }); });
} }
(void)({ const Value t33291 = c2_20542; invoke(t33291, NM(277), SITE(21468), nullptr, uint32_t(0)); });
(void)({ const Value t33294 = ({ const Value t33292[] = {({ const Value t33293[] = {col_20557, G.BLACK7_2516, Value(0.6)}; call(mixc18_20544, undefined, t33293, uint32_t(3)); }), Value((0.55 * see3_20575))}; call(css12_20543, undefined, t33292, uint32_t(2)); }); set(c2_20542, NM(27), t33294, SITE(21469)); t33294; });
(void)({ const Value t33295 = c2_20542; invoke(t33295, NM(204), SITE(21470), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33296 = c2_20542; invoke(t33296, NM(119), SITE(21471), nullptr, uint32_t(0)); });
for (Walk t33297(joints_20605); t33297.next();) { const Value t33298 = listOf(t33297.now()); Value X_20623 = element(t33298, 0.0); Value e_20624 = element(t33298, 1.0); Value lean6_20625 = element(t33298, 2.0);
{
double v_20626 = f2077(e_20624, X_20623, q2_20540, mid6_20566, dip2_20565, sd_20563); double v2_20627 = ({ Value t33299 = add(e_20624, Value(1.0)); f2077(t33299, add(X_20623, lean6_20625), q2_20540, mid6_20566, dip2_20565, sd_20563); });
if (((v2_20627 < 0.0) || (v_20626 > high4_20568))) {
continue;
}
Value p_20628 = f2074(X_20623, Value(v_20626), PX_20546, z_20552, m3_20553, PY_20547, world_20548); Value q__20629 = f2074(add(add(X_20623, Value((num(lean6_20625) * 0.3))), Value(0.12)), Value(((v_20626 + v2_20627) / 2.0)), PX_20546, z_20552, m3_20553, PY_20547, world_20548); Value n3_20630 = f2074(add(X_20623, lean6_20625), Value(v2_20627), PX_20546, z_20552, m3_20553, PY_20547, world_20548);
(void)({ const Value t33300 = c2_20542; ({ const Value t33301[] = {element(p_20628, 0.0), element(p_20628, 1.0)}; invoke(t33300, NM(326), SITE(21472), t33301, uint32_t(2)); }); });
(void)({ const Value t33302 = c2_20542; ({ const Value t33303[] = {element(q__20629, 0.0), element(q__20629, 1.0)}; invoke(t33302, NM(276), SITE(21473), t33303, uint32_t(2)); }); });
(void)({ const Value t33304 = c2_20542; ({ const Value t33305[] = {element(n3_20630, 0.0), element(n3_20630, 1.0)}; invoke(t33304, NM(276), SITE(21474), t33305, uint32_t(2)); }); });
}
}
(void)({ const Value t33308 = ({ const Value t33306[] = {({ const Value t33307[] = {col_20557, G.BLACK7_2516, Value(0.5)}; call(mixc18_20544, undefined, t33307, uint32_t(3)); }), Value((0.5 * see3_20575))}; call(css12_20543, undefined, t33306, uint32_t(2)); }); set(c2_20542, NM(289), t33308, SITE(21475)); t33308; });
(void)({ const double t33309 = Jmax(0.6, (0.05 * num(m3_20553))); set(c2_20542, NM(290), Value(t33309), SITE(21476)); t33309; });
(void)({ const Value t33310 = c2_20542; invoke(t33310, NM(291), SITE(21477), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33311 = c2_20542; invoke(t33311, NM(119), SITE(21478), nullptr, uint32_t(0)); });
double G22_20631 = 4.4;
{ double i_20632 = (std::floor((num(a2_20554) / G22_20631)) - 1.0);
for (; ({ double t33313 = i_20632; (t33313 <= ((num(b_20555) / G22_20631) + 1.0)); }); (i_20632 = (i_20632 + 1.0))) {
{
if (less(({ const Value t33314[] = {get(q2_20540, NM(495), SITE(21479)), Value(i_20632), Value(7.0)}; call(G.hash_268, undefined, t33314, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20633 = (({ double t33316 = i_20632; (t33316 + (0.7 * num(({ const Value t33315[] = {sd_20563, Value(1095.0), Value(i_20632)}; call(G.hash_268, undefined, t33315, uint32_t(3)); })))); }) * G22_20631); Value t_20634 = ({ const Value t33317[] = {Value(X_20633)}; call(top3_20556, undefined, t33317, uint32_t(1)); }); Value h4_20635 = ({ const Value t33318[] = {sd_20563, Value(1096.0), Value(i_20632)}; call(G.hash_268, undefined, t33318, uint32_t(3)); }); double H7_20636 = (num(t_20634) * (0.4 + (0.42 * num(({ const Value t33319[] = {sd_20563, Value(1097.0), Value(i_20632)}; call(G.hash_268, undefined, t33319, uint32_t(3)); }))))); double sw_20637 = (num(({ const Value t33320[] = {sd_20563, Value(1098.0), Value(i_20632)}; call(G.hash_268, undefined, t33320, uint32_t(3)); })) - 0.5); double w_20638 = (0.05 + (0.09 * num(h4_20635)));
if (less(t_20634, Value(2.0), 0)) {
continue;
}
Value P15_20639 = ({ const Value t33321 = listed({listed({Value((sw_20637 * 0.9)), Value(H7_20636)}), listed({Value(((sw_20637 * 0.5) + 0.16)), Value((H7_20636 * 0.74))}), listed({Value(((sw_20637 * 0.5) - 0.1)), Value((H7_20636 * 0.5))}), listed({Value(((sw_20637 * 0.1) + 0.12)), Value((H7_20636 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33322[] = {Value(function(w2080, "", 1, {Value(X_20633)}, 2))}; invoke(t33321, NM(16), SITE(21480), t33322, uint32_t(1)); }); });
(void)({ const Value t33323 = P15_20639; ({ const Value t33324[] = {Value(function(w2081, "", 2, {Value(w_20638), c2_20542, PX_20546, z_20552, m3_20553, PY_20547, world_20548}, 2))}; invoke(t33323, NM(21), SITE(21481), t33324, uint32_t(1)); }); });
{ double e_20646 = 4.0;
for (; (e_20646 >= 0.0); (e_20646 = (e_20646 - 1.0))) {
{
Value g_20647 = ({ Value t33327 = ({ Value t33326 = element(element(P15_20639, e_20646), 0.0); add(t33326, Value(((w_20638 * e_20646) / 4.0))); }); f2074(t33327, element(element(P15_20639, e_20646), 1.0), PX_20546, z_20552, m3_20553, PY_20547, world_20548); });
(void)({ const Value t33328 = c2_20542; ({ const Value t33329[] = {element(g_20647, 0.0), element(g_20647, 1.0)}; invoke(t33328, NM(276), SITE(21482), t33329, uint32_t(2)); }); });
}
} }
if (less(h4_20635, Value(0.45), 1)) {
{
Value u_20648 = ({ Value t33330 = element(element(P15_20639, 2.0), 0.0); f2074(t33330, element(element(P15_20639, 2.0), 1.0), PX_20546, z_20552, m3_20553, PY_20547, world_20548); }); Value v_20649 = f2074(Value((X_20633 + (((sw_20637 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20635)))))), Value((H7_20636 * 0.8)), PX_20546, z_20552, m3_20553, PY_20547, world_20548); Value k_20650 = ({ Value t33331 = add(element(element(P15_20639, 2.0), 0.0), Value(0.1)); f2074(t33331, Value((num(element(element(P15_20639, 2.0), 1.0)) - 0.3)), PX_20546, z_20552, m3_20553, PY_20547, world_20548); });
(void)({ const Value t33332 = c2_20542; ({ const Value t33333[] = {element(u_20648, 0.0), element(u_20648, 1.0)}; invoke(t33332, NM(326), SITE(21483), t33333, uint32_t(2)); }); });
(void)({ const Value t33334 = c2_20542; ({ const Value t33335[] = {element(v_20649, 0.0), element(v_20649, 1.0)}; invoke(t33334, NM(276), SITE(21484), t33335, uint32_t(2)); }); });
(void)({ const Value t33336 = c2_20542; ({ const Value t33337[] = {element(k_20650, 0.0), element(k_20650, 1.0)}; invoke(t33336, NM(276), SITE(21485), t33337, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33340 = ({ const Value t33338[] = {({ const Value t33339[] = {col_20557, G.BLACK7_2516, Value(0.45)}; call(mixc18_20544, undefined, t33339, uint32_t(3)); }), Value((0.38 * see3_20575))}; call(css12_20543, undefined, t33338, uint32_t(2)); }); set(c2_20542, NM(27), t33340, SITE(21486)); t33340; });
(void)({ const Value t33341 = c2_20542; invoke(t33341, NM(204), SITE(21487), nullptr, uint32_t(0)); });
for (Walk t33342(listed({Value(0.0), Value(1.0)})); t33342.next();) { Value o2_20651 = t33342.now();
{
(void)({ const Value t33343 = c2_20542; invoke(t33343, NM(119), SITE(21488), nullptr, uint32_t(0)); });
double G23_20652 = 7.5;
{ double i_20653 = (std::floor((num(a2_20554) / G23_20652)) - 1.0);
for (; ({ double t33345 = i_20653; (t33345 <= ((num(b_20555) / G23_20652) + 1.0)); }); (i_20653 = (i_20653 + 1.0))) {
{
if (less(({ const Value t33346[] = {get(q2_20540, NM(495), SITE(21489)), Value(i_20653), Value(8.0)}; call(G.hash_268, undefined, t33346, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20654 = (({ double t33348 = i_20653; (t33348 + (0.6 * num(({ const Value t33347[] = {sd_20563, Value(1099.0), Value(i_20653)}; call(G.hash_268, undefined, t33347, uint32_t(3)); })))); }) * G23_20652); Value t_20655 = ({ const Value t33349[] = {Value(X_20654)}; call(top3_20556, undefined, t33349, uint32_t(1)); }); double W9_20656 = (1.6 + (2.4 * num(({ const Value t33350[] = {sd_20563, Value(1100.0), Value(i_20653)}; call(G.hash_268, undefined, t33350, uint32_t(3)); })))); double H7_20657 = ({ double t33352 = (num(t_20655) * 0.5); Jmin(t33352, (W9_20656 * (0.24 + (0.16 * num(({ const Value t33351[] = {sd_20563, Value(1101.0), Value(i_20653)}; call(G.hash_268, undefined, t33351, uint32_t(3)); })))))); }); Value l_20658 = f2074(Value((X_20654 - W9_20656)), Value((-0.1)), PX_20546, z_20552, m3_20553, PY_20547, world_20548); Value r__20659 = f2074(Value((X_20654 + W9_20656)), Value((-0.1)), PX_20546, z_20552, m3_20553, PY_20547, world_20548); Value h4_20660 = f2074(Value(X_20654), Value(H7_20657), PX_20546, z_20552, m3_20553, PY_20547, world_20548); Value f__20661 = f2074(Value((X_20654 + (0.25 * W9_20656))), Value((-0.1)), PX_20546, z_20552, m3_20553, PY_20547, world_20548);
if (less(t_20655, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33353 = c2_20542; ({ const Value t33354[] = {element(h4_20660, 0.0), element(h4_20660, 1.0)}; invoke(t33353, NM(326), SITE(21490), t33354, uint32_t(2)); }); });
if (equal(o2_20651, Value(((side8_20574 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33355 = c2_20542; ({ const Value t33356[] = {Value(({ Value t33357 = element(h4_20660, 0.0); (num(t33357) - ((W9_20656 * 0.42) * num(m3_20553))); })), element(h4_20660, 1.0), Value(({ Value t33358 = element(h4_20660, 0.0); (num(t33358) - ((W9_20656 * 0.55) * num(m3_20553))); })), ({ Value t33359 = element(h4_20660, 1.0); add(t33359, Value(((H7_20657 * 0.92) * num(m3_20553)))); }), element(l_20658, 0.0), element(l_20658, 1.0)}; invoke(t33355, NM(338), SITE(21491), t33356, uint32_t(6)); }); });
(void)({ const Value t33360 = c2_20542; ({ const Value t33361[] = {element(f__20661, 0.0), element(f__20661, 1.0)}; invoke(t33360, NM(276), SITE(21492), t33361, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33362 = c2_20542; ({ const Value t33363[] = {({ Value t33364 = element(h4_20660, 0.0); add(t33364, Value(((W9_20656 * 0.42) * num(m3_20553)))); }), element(h4_20660, 1.0), ({ Value t33365 = element(h4_20660, 0.0); add(t33365, Value(((W9_20656 * 0.55) * num(m3_20553)))); }), ({ Value t33366 = element(h4_20660, 1.0); add(t33366, Value(((H7_20657 * 0.92) * num(m3_20553)))); }), element(r__20659, 0.0), element(r__20659, 1.0)}; invoke(t33362, NM(338), SITE(21493), t33363, uint32_t(6)); }); });
(void)({ const Value t33367 = c2_20542; ({ const Value t33368[] = {element(f__20661, 0.0), element(f__20661, 1.0)}; invoke(t33367, NM(276), SITE(21494), t33368, uint32_t(2)); }); });
}
}
(void)({ const Value t33369 = c2_20542; invoke(t33369, NM(277), SITE(21495), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33373 = ({ const Value t33370[] = {(truthy(o2_20651) ? ({ const Value t33371[] = {col_20557, G.BLACK7_2516, Value(0.16)}; call(mixc18_20544, undefined, t33371, uint32_t(3)); }) : ({ const Value t33372[] = {col_20557, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20567))}; call(mixc18_20544, undefined, t33372, uint32_t(3)); })), Value(0.92)}; call(css12_20543, undefined, t33370, uint32_t(2)); }); set(c2_20542, NM(27), t33373, SITE(21496)); t33373; });
(void)({ const Value t33374 = c2_20542; invoke(t33374, NM(204), SITE(21497), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33375 = tones_20576; ({ const Value t33376[] = {Value(function(w2082, "", 2, {Value(side8_20574), Value(see3_20575), c2_20542, css12_20543, mixc18_20544, col_20557}, 2))}; invoke(t33375, NM(21), SITE(21498), t33376, uint32_t(1)); }); });
if (less(crisp_20560, Value(0.04), 1)) {
{
Value deep4_20667 = ({ const Value t33377[] = {col_20557, G.BLACK7_2516, Value(0.52)}; call(mixc18_20544, undefined, t33377, uint32_t(3)); }); Value up6_20668 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20562) {
for (Walk t33378(listed({Value(0.0), Value(1.0)})); t33378.next();) { Value lit8_20680 = t33378.now();
{
(void)({ const Value t33379 = c2_20542; invoke(t33379, NM(119), SITE(21499), nullptr, uint32_t(0)); });
(void)f2084(3.1, 1020.0, 0.34, Value(function(w2085, "", 3, {sd_20563, m3_20553, lit8_20680, dip2_20565, c2_20542, PX_20546, z_20552, PY_20547, world_20548}, 2)), a2_20554, b_20555, sd_20563, top3_20556, q2_20540);
(void)({ const Value t33382 = ({ const Value t33380[] = {(truthy(lit8_20680) ? ({ const Value t33381[] = {col_20557, up6_20668, Value((0.4 * day17_20567))}; call(mixc18_20544, undefined, t33381, uint32_t(3)); }) : deep4_20667), Value(((truthy(lit8_20680) ? 0.35 : 0.62) * num(crisp_20560)))}; call(css12_20543, undefined, t33380, uint32_t(2)); }); set(c2_20542, NM(27), t33382, SITE(21500)); t33382; });
(void)({ const Value t33383 = c2_20542; invoke(t33383, NM(204), SITE(21501), nullptr, uint32_t(0)); });
}
}
}
if (soil_20562) {
{
Value S44_20691 = Value(array()); double line10_20692 = (1.1 + (2.2 * num(({ const Value t33384[] = {get(q2_20540, NM(495), SITE(21502)), Value(31.0)}; call(G.hash_268, undefined, t33384, uint32_t(2)); }))));
(void)f2084(0.62, 1030.0, 0.5, Value(function(w2086, "", 3, {sd_20563, Value(line10_20692), S44_20691}, 2)), a2_20554, b_20555, sd_20563, top3_20556, q2_20540);
(void)f2084(1.25, 1040.0, 0.55, Value(function(w2087, "", 3, {sd_20563, S44_20691}, 2)), a2_20554, b_20555, sd_20563, top3_20556, q2_20540);
Value tint4_20694 = listed({({ const Value t33385[] = {({ const Value t33386[] = {({ const Value t33387 = L5_20545; ({ const Value t33388[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33387, NM(193), SITE(21503), t33388, uint32_t(1)); }); }), Value(0.2)}; call(frost_20549, undefined, t33386, uint32_t(2)); }), col_20557, Value(0.35)}; call(mixc18_20544, undefined, t33385, uint32_t(3)); }), ({ const Value t33389[] = {({ const Value t33390[] = {({ const Value t33391 = L5_20545; ({ const Value t33392[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33391, NM(193), SITE(21504), t33392, uint32_t(1)); }); }), Value(0.2)}; call(frost_20549, undefined, t33390, uint32_t(2)); }), col_20557, Value(0.35)}; call(mixc18_20544, undefined, t33389, uint32_t(3)); })});
(void)({ const Value t33393 = c2_20542; invoke(t33393, NM(119), SITE(21505), nullptr, uint32_t(0)); });
for (Walk t33394(S44_20691); t33394.next();) { Value s2_20721 = t33394.now();
(void)f2088(s2_20721, 0.0, (num(element(s2_20721, 2.0)) * 0.28), 1.18, m3_20553, c2_20542, PX_20546, z_20552, PY_20547, world_20548);
}
(void)({ const Value t33396 = ({ const Value t33395[] = {deep4_20667, Value((0.55 * num(crisp_20560)))}; call(css12_20543, undefined, t33395, uint32_t(2)); }); set(c2_20542, NM(27), t33396, SITE(21506)); t33396; });
(void)({ const Value t33397 = c2_20542; invoke(t33397, NM(204), SITE(21507), nullptr, uint32_t(0)); });
for (Walk t33398(listed({Value(0.0), Value(1.0)})); t33398.next();) { Value e_20722 = t33398.now();
{
(void)({ const Value t33399 = c2_20542; invoke(t33399, NM(119), SITE(21508), nullptr, uint32_t(0)); });
for (Walk t33400(S44_20691); t33400.next();) { Value s2_20723 = t33400.now();
if (equal(Value(double(i32(num(element(s2_20723, 3.0))) & i32(1.0))), e_20722)) {
(void)f2088(s2_20723, 0.0, 0.0, 1.0, m3_20553, c2_20542, PX_20546, z_20552, PY_20547, world_20548);
}
}
(void)({ const Value t33402 = ({ const Value t33401[] = {element(tint4_20694, e_20722), crisp_20560}; call(css12_20543, undefined, t33401, uint32_t(2)); }); set(c2_20542, NM(27), t33402, SITE(21509)); t33402; });
(void)({ const Value t33403 = c2_20542; invoke(t33403, NM(204), SITE(21510), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33404 = c2_20542; invoke(t33404, NM(119), SITE(21511), nullptr, uint32_t(0)); });
for (Walk t33405(S44_20691); t33405.next();) { Value s2_20724 = t33405.now();
(void)({ double t33406 = ((-0.12) * num(element(s2_20724, 2.0))); f2088(s2_20724, t33406, ((-0.26) * num(element(s2_20724, 2.0))), 0.6, m3_20553, c2_20542, PX_20546, z_20552, PY_20547, world_20548); });
}
(void)({ const Value t33409 = ({ const Value t33407[] = {({ const Value t33408[] = {element(tint4_20694, 0.0), up6_20668, Value((0.5 * day17_20567))}; call(mixc18_20544, undefined, t33408, uint32_t(3)); }), Value((0.5 * num(crisp_20560)))}; call(css12_20543, undefined, t33407, uint32_t(2)); }); set(c2_20542, NM(27), t33409, SITE(21512)); t33409; });
(void)({ const Value t33410 = c2_20542; invoke(t33410, NM(204), SITE(21513), nullptr, uint32_t(0)); });
}
}
if (soil_20562) {
{
for (Walk t33411(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33411.next();) { const Value t33412 = listOf(t33411.now()); Value d_20725 = element(t33412, 0.0); Value al_20726 = element(t33412, 1.0);
{
(void)({ const Value t33413 = c2_20542; invoke(t33413, NM(119), SITE(21514), nullptr, uint32_t(0)); });
(void)({ const Value t33414 = pts3_20551; ({ const Value t33415[] = {Value(function(w2089, "", 2, {c2_20542}, 2))}; invoke(t33414, NM(21), SITE(21515), t33415, uint32_t(1)); }); });
{ Value i_20729 = lengthOf(pts3_20551, SITE(21516));
for (; truthy(({ const double t33417 = num(i_20729); i_20729 = Value((t33417 - 1.0)); t33417; })); ) {
{
Value p_20730 = element(pts3_20551, i_20729); Value X_20731 = element(p_20730, 3.0);
(void)({ const Value t33418 = c2_20542; ({ const Value t33419[] = {element(p_20730, 0.0), Value(({ double t33425 = ({ Value t33420 = element(p_20730, 1.0); (num(t33420) - num(element(p_20730, 2.0))); }); (t33425 + ({ Value t33424 = element(p_20730, 2.0); Jmin(num(t33424), ((num(d_20725) * ({ double t33423 = (0.62 + (0.22 * num(({ const Value t33421[] = {sd_20563, Value(987.0), Value((num(X_20731) / 2.6))}; call(G.noise_269, undefined, t33421, uint32_t(3)); })))); (t33423 + (0.16 * num(({ const Value t33422[] = {sd_20563, Value(988.0), Value((num(X_20731) / 0.9))}; call(G.noise_269, undefined, t33422, uint32_t(3)); })))); })) * num(m3_20553))); })); }))}; invoke(t33418, NM(276), SITE(21517), t33419, uint32_t(2)); }); });
}
} }
(void)({ const Value t33426 = c2_20542; invoke(t33426, NM(277), SITE(21518), nullptr, uint32_t(0)); });
(void)({ const Value t33429 = ({ const Value t33427[] = {({ const Value t33428[] = {col_20557, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20544, undefined, t33428, uint32_t(3)); }), al_20726}; call(css12_20543, undefined, t33427, uint32_t(2)); }); set(c2_20542, NM(27), t33429, SITE(21519)); t33429; });
(void)({ const Value t33430 = c2_20542; invoke(t33430, NM(204), SITE(21520), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20550, Value(0.4), 2) && less(m3_20553, Value(6.0), 1))) {
{
(void)({ const Value t33431 = c2_20542; invoke(t33431, NM(119), SITE(21521), nullptr, uint32_t(0)); });
(void)f2084(0.8, 1050.0, 0.5, Value(function(w2090, "", 3, {sd_20563, c2_20542, m3_20553, PX_20546, z_20552, PY_20547, world_20548}, 2)), a2_20554, b_20555, sd_20563, top3_20556, q2_20540);
(void)({ const Value t33434 = ({ const Value t33432[] = {({ const Value t33433[] = {col_20557, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20544, undefined, t33433, uint32_t(3)); }), Value((0.6 * num(crisp_20560)))}; call(css12_20543, undefined, t33432, uint32_t(2)); }); set(c2_20542, NM(289), t33434, SITE(21522)); t33434; });
(void)({ const double t33435 = Jmax(0.7, (0.045 * num(m3_20553))); set(c2_20542, NM(290), Value(t33435), SITE(21523)); t33435; });
(void)({ const Value t33436 = c2_20542; invoke(t33436, NM(291), SITE(21524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33437 = c2_20542; invoke(t33437, NM(119), SITE(21525), nullptr, uint32_t(0)); });
(void)f2084(2.3, 1060.0, 0.42, Value(function(w2091, "", 3, {sd_20563, c2_20542, m3_20553, PX_20546, z_20552, PY_20547, world_20548}, 2)), a2_20554, b_20555, sd_20563, top3_20556, q2_20540);
(void)({ const Value t33440 = ({ const Value t33438[] = {({ const Value t33439[] = {ground8_20558, G.BLACK7_2516, Value(0.12)}; call(mixc18_20544, undefined, t33439, uint32_t(3)); }), Value((0.9 * num(crisp_20560)))}; call(css12_20543, undefined, t33438, uint32_t(2)); }); set(c2_20542, NM(27), t33440, SITE(21526)); t33440; });
(void)({ const Value t33441 = c2_20542; invoke(t33441, NM(204), SITE(21527), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20550, Value(0.4), 1)) {
{
(void)({ const Value t33442 = c2_20542; invoke(t33442, NM(119), SITE(21528), nullptr, uint32_t(0)); });
{ double e_20747 = (-9.0);
for (; (e_20747 < 14.0); (e_20747 = (e_20747 + 1.0))) {
{
double base11_20748 = (soil_20562 ? (0.6 + ((e_20747 + 9.0) * 1.5)) : ({ double t33445 = (e_20747 * 1.35); (t33445 + (0.7 * num(({ const Value t33444[] = {get(q2_20540, NM(495), SITE(21529)), Value(e_20747)}; call(G.hash_268, undefined, t33444, uint32_t(2)); })))); })); double th2_20749 = ((0.12 + (0.26 * num(({ const Value t33446[] = {get(q2_20540, NM(495), SITE(21530)), Value(e_20747), Value(3.0)}; call(G.hash_268, undefined, t33446, uint32_t(3)); })))) * num(white2_20550));
if ((soil_20562 && (base11_20748 > high4_20568))) {
break;
}
Value run9_20751 = Value(array()); double was_20752 = 0.0; Value last4_20753 = null;
for (Walk t33447(pts3_20551); t33447.next();) { Value p_20760 = t33447.now();
{
Value X_20761 = element(p_20760, 3.0); double on14_20762 = (num(({ const Value t33448[] = {sd_20563, Value((996.0 + double(i32(e_20747) & i32(3.0)))), Value(({ double t33449 = (num(X_20761) / (soil_20562 ? 2.4 : 5.0)); (t33449 + (e_20747 * 3.0)); }))}; call(G.noise_269, undefined, t33448, uint32_t(3)); })) - (soil_20562 ? 0.42 : (-0.06))); double y_20763 = ({ Value t33454 = element(p_20760, 1.0); (num(t33454) - (({ double t33453 = (base11_20748 + ((num(X_20761) - mid6_20566) * num(dip2_20565))); (t33453 + (soil_20562 ? (1.1 * num(({ const Value t33450[] = {sd_20563, Value((1070.0 + double(i32(e_20747) & i32(7.0)))), Value((num(X_20761) / 4.0))}; call(G.noise_269, undefined, t33450, uint32_t(3)); }))) : (0.5 * num(({ const Value t33451[] = {sd_20563, Value(995.0), Value(({ double t33452 = (num(X_20761) / 14.0); (t33452 + (e_20747 * 0.3)); }))}; call(G.noise_269, undefined, t33451, uint32_t(3)); }))))); }) * num(m3_20553))); });
if (truthy(({ const Value t33455 = last4_20753; !truthy(t33455) ? t33455 : Value(!((on14_20762 > 0.0) == (was_20752 > 0.0))); }))) {
{
double u_20764 = ({ double t33456 = was_20752; (t33456 / (was_20752 - on14_20762)); });
(void)({ const Value t33457 = run9_20751; ({ const Value t33458[] = {listed({({ const Value t33459[] = {element(last4_20753, 0.0), element(p_20760, 0.0), Value(u_20764)}; call(G.mix3_265, undefined, t33459, uint32_t(3)); }), ({ const Value t33460[] = {element(last4_20753, 1.0), Value(y_20763), Value(u_20764)}; call(G.mix3_265, undefined, t33460, uint32_t(3)); }), Value(0.0)})}; invoke(t33457, NM(2), SITE(21531), t33458, uint32_t(1)); }); });
if ((on14_20762 <= 0.0)) {
{
(void)f2092(run9_20751, c2_20542);
(void)(run9_20751 = Value(array()));
}
}
}
}
if ((on14_20762 > 0.0)) {
(void)({ const Value t33461 = run9_20751; ({ const Value t33462[] = {listed({element(p_20760, 0.0), Value(y_20763), Value(({ double t33464 = (th2_20749 * num(m3_20553)); (t33464 * num(({ const Value t33463[] = {Value(on14_20762), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33463, uint32_t(3)); }))); }))})}; invoke(t33461, NM(2), SITE(21532), t33462, uint32_t(1)); }); });
}
(void)(was_20752 = on14_20762);
(void)(last4_20753 = listed({element(p_20760, 0.0), Value(y_20763)}));
}
}
(void)f2092(run9_20751, c2_20542);
}
} }
(void)({ const Value t33466 = ({ const Value t33465[] = {sno_20559, Value(0.85)}; call(css12_20543, undefined, t33465, uint32_t(2)); }); set(c2_20542, NM(27), t33466, SITE(21533)); t33466; });
(void)({ const Value t33467 = c2_20542; invoke(t33467, NM(204), SITE(21534), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33468 = c2_20542; invoke(t33468, NM(119), SITE(21535), nullptr, uint32_t(0)); });
(void)({ const Value t33469 = c2_20542; ({ const Value t33470[] = {x02_20571, Value((yb_20570 + 4.0))}; invoke(t33469, NM(326), SITE(21536), t33470, uint32_t(2)); }); });
for (Walk t33471(pts3_20551); t33471.next();) { Value p_20767 = t33471.now();
(void)({ const Value t33472 = c2_20542; ({ const Value t33473[] = {element(p_20767, 0.0), Value(({ Value t33475 = element(p_20767, 1.0); (num(t33475) - ({ Value t33474 = element(p_20767, 2.0); Jmin(num(t33474), (f2094(element(p_20767, 3.0), sd_20563) * num(m3_20553))); })); }))}; invoke(t33472, NM(276), SITE(21537), t33473, uint32_t(2)); }); });
}
(void)({ const Value t33476 = c2_20542; ({ const Value t33477[] = {x12_20572, Value((yb_20570 + 4.0))}; invoke(t33476, NM(276), SITE(21538), t33477, uint32_t(2)); }); });
(void)({ const Value t33478 = c2_20542; invoke(t33478, NM(277), SITE(21539), nullptr, uint32_t(0)); });
(void)({ const Value t33481 = ({ const Value t33479[] = {(less(white2_20550, Value(0.4), 1) ? sno_20559 : ({ const Value t33480[] = {col_20557, G.BLACK7_2516, Value(0.18)}; call(mixc18_20544, undefined, t33480, uint32_t(3)); })), Value((less(white2_20550, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20543, undefined, t33479, uint32_t(2)); }); set(c2_20542, NM(27), t33481, SITE(21540)); t33481; });
(void)({ const Value t33482 = c2_20542; invoke(t33482, NM(204), SITE(21541), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 79878
Value w2143(const Call& c) { (void)c;   const Value z_21125 = c.fn->held_()[0]; const Value w_21126 = c.fn->held_()[1]; const Value noise4_21098 = c.fn->held_()[2]; const Value sd_21102 = c.fn->held_()[3];  Value X_21128 = c[0]; 
return Value(({ double t34259 = (num(z_21125) - num(w_21126)); (t34259 + (0.16 * num(({ const Value t34258[] = {sd_21102, Value((1746.0 + double(i32(num(z_21125)) | i32(0.0)))), Value((num(X_21128) / 23.0))}; call(noise4_21098, undefined, t34258, uint32_t(3)); })))); }));
}
// litAt 82432
Value f2278(Value t_22483, double N8_22484, Box* doy_22069, Value world_22024, Box* now4_22105, Box* RG_22036, Box* near15_22174) { Globals& G = *now_; 
double day17_22485 = std::floor(num(doy_22069->v)); Value m3_22486 = (((equal(({ Value t37600; t37600 = ({ const Value t37601 = get(G.drawRoad_7603, NM(1524), SITE(24084)); if (t37601.none()) goto L37599; get(t37601, NM(500), SITE(24085)); }); L37599: t37600; }), world_22024) && equal(get(get(G.drawRoad_7603, NM(1524), SITE(24086)), NM(576), SITE(24087)), Value(day17_22485))) && less(get(get(get(G.drawRoad_7603, NM(1524), SITE(24088)), NM(292), SITE(24089)), NM(111), SITE(24090)), Value(300.0), 0)) ? get(G.drawRoad_7603, NM(1524), SITE(24081)) : ({ const Value t37598 = made(SHAPE(460), {world_22024, Value(day17_22485), construct(global(NM(679), SITE(24082)), nullptr, uint32_t(0))}); set(G.drawRoad_7603, NM(1524), t37598, SITE(24083)); t37598; }));
Value l_22487 = ({ const Value t37602 = get(m3_22486, NM(292), SITE(24091)); ({ const Value t37603[] = {Value(N8_22484)}; invoke(t37602, NM(75), SITE(24092), t37603, uint32_t(1)); }); });
if (truthy(l_22487)) {
return l_22487;
}
double X_22488 = (N8_22484 * 35.0); Value own__22489 = f2584(({ const Value t37606 = get(element(RG_22036->v, get(({ const Value t37604 = world_22024; ({ const Value t37605[] = {Value(X_22488), Value(12.0)}; invoke(t37604, NM(81), SITE(24093), t37605, uint32_t(2)); }); }), NM(650), SITE(24094))), NM(1525), SITE(24095)); !t37606.none() ? t37606 : get(get(world_22024, NM(104), SITE(24096)), NM(1525), SITE(24097)); }), doy_22069);
(void)(l_22487 = made(SHAPE(461), {Value(X_22488), ({ const Value t37607[] = {get(world_22024, NM(492), SITE(24098)), Value(1400.0), Value(N8_22484)}; call(G.hash_268, undefined, t37607, uint32_t(3)); }), ({ const Value t37608 = near15_22174->v; ({ const Value t37609[] = {Value(function(w2281, "", 1, {Value(X_22488)}, 2))}; invoke(t37608, NM(73), SITE(24099), t37609, uint32_t(1)); }); }), f2616(Value(X_22488), world_22024), f2615(Value(X_22488), world_22024), ({ const Value t37610 = world_22024; ({ const Value t37611[] = {Value(X_22488)}; invoke(t37610, NM(42), SITE(24100), t37611, uint32_t(1)); }); }), Value((({ Value t37616 = ({ const Value t37612 = world_22024; ({ const Value t37613[] = {Value((X_22488 - 12.0))}; invoke(t37612, NM(42), SITE(24101), t37613, uint32_t(1)); }); }); (num(t37616) - num(({ const Value t37614 = world_22024; ({ const Value t37615[] = {Value((X_22488 + 12.0))}; invoke(t37614, NM(42), SITE(24102), t37615, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37624 = ({ Value t37618; t37618 = ({ const Value t37619 = get(get(world_22024, NM(104), SITE(24103)), NM(1527), SITE(24104)); if (t37619.none()) goto L37617; ({ const Value t37620[] = {({ const Value t37621 = world_22024; ({ const Value t37622[] = {Value((num(({ Value t37623 = get(t_22483, NM(103), SITE(24105)); add(t37623, get(t_22483, NM(101), SITE(24106))); })) / 2.0))}; invoke(t37621, NM(480), SITE(24107), t37622, uint32_t(1)); }); })}; invoke(t37619, NM(493), SITE(24108), t37620, uint32_t(1)); }); }); L37617: t37618; }); !t37624.none() ? t37624 : Value(60.0); }), Value(({ Value t37627 = ({ const Value t37625[] = {Value(X_22488), add(get(t_22483, NM(103), SITE(24109)), Value(50.0)), add(get(t_22483, NM(103), SITE(24110)), Value(95.0))}; call(G.ease_267, undefined, t37625, uint32_t(3)); }); (num(t37627) * num(({ const Value t37626[] = {Value((num(get(t_22483, NM(101), SITE(24111))) - X_22488)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37626, uint32_t(3)); }))); })), f2279(get(({ const Value t37629 = ({ const Value t37628[] = {world_22024}; call(G.ageOf_1840, undefined, t37628, uint32_t(1)); }); ({ const Value t37630[] = {Value(X_22488)}; invoke(t37629, NM(256), SITE(24112), t37630, uint32_t(1)); }); }), NM(168), SITE(24113))), f2279((truthy(({ const Value t37631 = global(NM(122), SITE(24114)); ({ const Value t37632[] = {own__22489}; invoke(t37631, NM(785), SITE(24115), t37632, uint32_t(1)); }); })) ? own__22489 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37637 = l_22487; ({ const Value t37636 = (less(get(l_22487, NM(1494), SITE(24119)), Value(0.01), 1) ? ({ Value t37633 = get(l_22487, NM(60), SITE(24116)); Value t37634 = get(l_22487, NM(129), SITE(24117)); Value t37635 = get(l_22487, NM(1526), SITE(24118)); f925(t37633, t37634, t37635, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37637, NM(621), t37636, SITE(24120)); t37636; }); });
(void)({ const Value t37638 = get(m3_22486, NM(292), SITE(24121)); ({ const Value t37639[] = {Value(N8_22484), l_22487}; invoke(t37638, NM(76), SITE(24122), t37639, uint32_t(2)); }); });
return l_22487;
}
// function 83863
Value w2381(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39260 = c2_22022->v; invoke(t39260, NM(204), SITE(24956), nullptr, uint32_t(0)); });
}
// function 84120
Value w2405(const Call& c) { (void)c;   const Value light5_23378 = c.fn->held_()[0]; const double A4_23376 = num(c.fn->held_()[1]); const Value sun_23373 = c.fn->held_()[2]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value l_23361 = c.fn->held_()[4]; const Value name_23362 = c.fn->held_()[5]; Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value line_2_23371 = c.fn->held_()[7]; const Value move__23370 = c.fn->held_()[8];  Value d_23426 = c[0]; Value share9_23427 = c[1]; 
double k2_23428 = (less(d_23426, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t39667 = Value(function(w2406, "", 2, {Value(k2_23428)}, 2)); f2399(t39667, light5_23378, (((0.74 * A4_23376) * num(sun_23373)) * num(share9_23427)), MISSING, c2_22022, l_23361, name_23362, WX_22081, line_2_23371, move__23370); });
return undefined;
}
// wallY 85599
Value f2504(Value X_24124, Value world_22024) { 
return ({ const Value t41795 = world_22024; ({ const Value t41796[] = {X_24124}; invoke(t41795, NM(42), SITE(26435), t41796, uint32_t(1)); }); });
}
// mead 81936
Value f2583(Value q2_24668, Box* L5_22080) { Globals& G = *now_; 
return ({ const Value t43093[] = {q2_24668, get(L5_22080->v, NM(1459), SITE(27216))}; call(G.meadow_1509, undefined, t43093, uint32_t(2)); });
}
// function 88338
Value w2746(const Call& c) { Globals& G = *now_; (void)c;   const Value world_25442 = c.fn->held_()[0];  Value t_25455 = c[0]; 
return ({ const Value t44376[] = {world_25442, Value((num(({ Value t44377 = get(t_25455, NM(103), SITE(28152)); add(t44377, get(t_25455, NM(101), SITE(28153))); })) / 2.0))}; call(G.lookOf4_2764, undefined, t44376, uint32_t(2)); });
}
// porch 91232
Value f2814(double h4_25895, Value col_25896, Value P15_25868, double W9_25874, Value trim2_25877, Value mat5_25870, Value L5_25872, Value K2_25867, Value c2_25873) { Globals& G = *now_; 
(void)({ const Value t45344 = P15_25868; ({ const Value t45345[] = {listed({listed({Value((-0.4)), Value(h4_25895)}), listed({Value((-0.1)), Value((h4_25895 + 0.75))}), listed({Value((W9_25874 + 0.1)), Value((h4_25895 + 0.75))}), listed({Value((W9_25874 + 0.4)), Value(h4_25895)})}), col_25896}; invoke(t45344, NM(562), SITE(28732), t45345, uint32_t(2)); }); });
Value l_25897 = Value(array());
{ double e_25898 = 0.0;
for (; (e_25898 <= 3.0); (e_25898 = (e_25898 + 1.0))) {
(void)({ const Value t45347 = l_25897; ({ const Value t45348[] = {listed({listed({Value((0.15 + ((e_25898 * (W9_25874 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_25898 * (W9_25874 - 0.3)) / 3.0))), Value(h4_25895)})})}; invoke(t45347, NM(2), SITE(28733), t45348, uint32_t(1)); }); });
} }
(void)({ const Value t45349 = P15_25868; ({ const Value t45350[] = {l_25897, trim2_25877, Value(Jmax(1.3, (0.16 * num(get(P15_25868, NM(302), SITE(28734))))))}; invoke(t45349, NM(210), SITE(28735), t45350, uint32_t(3)); }); });
(void)({ const Value t45351 = P15_25868; ({ const Value t45352[] = {Value((-0.3)), Value(0.0), Value((W9_25874 + 0.6)), Value(0.26), ({ const Value t45353[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_25870, undefined, t45353, uint32_t(1)); })}; invoke(t45351, NM(476), SITE(28736), t45352, uint32_t(5)); }); });
if (less(get(L5_25872, NM(65), SITE(28737)), Value(0.01), 1)) {
{
(void)({ const Value t45356 = ({ const Value t45354 = K2_25867; ({ const Value t45355[] = {G.WARM12_2819, Value((0.1 * num(get(L5_25872, NM(65), SITE(28738)))))}; invoke(t45354, NM(555), SITE(28739), t45355, uint32_t(2)); }); }); set(c2_25873, NM(27), t45356, SITE(28740)); t45356; });
(void)({ const Value t45357 = c2_25873; ({ const Value t45358[] = {({ const Value t45359 = P15_25868; ({ const Value t45360[] = {Value(0.0)}; invoke(t45359, NM(477), SITE(28741), t45360, uint32_t(1)); }); }), ({ const Value t45361 = P15_25868; ({ const Value t45362[] = {Value(h4_25895)}; invoke(t45361, NM(560), SITE(28742), t45362, uint32_t(1)); }); }), Value((W9_25874 * num(get(P15_25868, NM(302), SITE(28743))))), Value((h4_25895 * num(get(P15_25868, NM(302), SITE(28744)))))}; invoke(t45357, NM(46), SITE(28745), t45358, uint32_t(4)); }); });
}
}
return undefined;
}
// edge7 92921
Value f2911(Value h4_26555, Value edges2_26537, double a3_26527, double b_26528, double st6_26520, Value K2_26501, Value D11_26522, double sh4_26523, Value z_26503, double m3_26518, Value sd_26517, Value i0_26504, Value dx_26507) { 
if (truthy(element(edges2_26537, h4_26555))) {
return element(edges2_26537, h4_26555);
}
Value l_26556 = ({ const Value t46772 = Value(array()); put(edges2_26537, h4_26555, t46772); t46772; });
{ double i_26557 = a3_26527;
for (; (i_26557 <= (b_26528 + st6_26520)); (void)(i_26557 = (i_26557 + st6_26520))) {
(void)({ const Value t46774 = l_26556; ({ const Value t46775[] = {f2909(Value(Jmin(i_26557, b_26528)), h4_26555, K2_26501, D11_26522, sh4_26523, z_26503, m3_26518, sd_26517, i0_26504, dx_26507)}; invoke(t46774, NM(2), SITE(29546), t46775, uint32_t(1)); }); });
} }
return l_26556;
}
// function 96787
Value w2932(const Call& c) { (void)c;   const double a2_26743 = num(c.fn->held_()[0]); const double w_26744 = num(c.fn->held_()[1]); const double h4_26745 = num(c.fn->held_()[2]);  Value u_26762 = c[0]; 
return listed({Value((a2_26743 + (w_26744 * num(u_26762)))), Value(((h4_26745 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26762) * M_PI) * 3.0))))))});
}
// function 96969
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const double H7_26872 = num(c.fn->held_()[0]); const double W9_26870 = num(c.fn->held_()[1]); Box* g_26867 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_26884 = c.fn->held_()[3];  Value K4_26892 = c[0]; Value P16_26893 = c[1]; 
return ({ const Value t47365 = P16_26893; ({ const Value t47366[] = {listed({listed({listed({Value(0.0), Value((H7_26872 * 0.7))}), listed({Value(W9_26870), Value((H7_26872 * 0.7))})})}), ({ const Value t47367 = K4_26892; ({ const Value t47368[] = {({ const Value t47369[] = {K4_26892, Value(double(i32(num(g_26867->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47369, uint32_t(3)); }), Value((0.8 * num(l_26884)))}; invoke(t47367, NM(555), SITE(29931), t47368, uint32_t(2)); }); }), Value(1.2)}; invoke(t47365, NM(210), SITE(29932), t47366, uint32_t(3)); }); });
}
// P15 99560
Value f3027(Value l_27400, Value c2_27371, Value x_27390, double m3_27391, Value PY_27383, Value base11_27392, double z_27386) { 
(void)({ const Value t48539 = l_27400; ({ const Value t48540[] = {Value(function(w3028, "", 2, {c2_27371, x_27390, Value(m3_27391), PY_27383, base11_27392, Value(z_27386)}, 2))}; invoke(t48539, NM(21), SITE(30639), t48540, uint32_t(1)); }); });
return undefined;
}
// function 99876
Value w3038(const Call& c) { (void)c;   const Value area6_27495 = c.fn->held_()[0]; const Value P15_27491 = c.fn->held_()[1]; const double m3_27488 = num(c.fn->held_()[2]);  Value l_27500 = c[0]; Value f3_27501 = c[1]; Value t48688 = c[2]; if (t48688.undef()) t48688 = Value(true); Value s2_27502 = t48688; 
Value a2_27503 = Value(1000000000.0); Value b_27504 = Value((-1000000000.0)); Value c2_27505 = Value(1000000000.0); Value d_27506 = Value((-1000000000.0));
if (truthy(s2_27502)) {
for (Walk t48689(l_27500); t48689.next();) { Value p_27507 = t48689.now();
{
if (({ Value t48690 = element(p_27507, 0.0); less(t48690, a2_27503, 0); })) {
(void)(a2_27503 = element(p_27507, 0.0));
}
if (({ Value t48691 = element(p_27507, 0.0); less(t48691, b_27504, 1); })) {
(void)(b_27504 = element(p_27507, 0.0));
}
if (({ Value t48692 = element(p_27507, 1.0); less(t48692, c2_27505, 0); })) {
(void)(c2_27505 = element(p_27507, 1.0));
}
if (({ Value t48693 = element(p_27507, 1.0); less(t48693, d_27506, 1); })) {
(void)(d_27506 = element(p_27507, 1.0));
}
}
}
}
(void)({ const Value t48694 = area6_27495; ({ const Value t48695[] = {P15_27491, l_27500, f3_27501, ({ const Value t48699 = s2_27502; !truthy(t48699) ? t48699 : Value(((({ double t48698 = ({ Value t48696 = b_27504; (num(t48696) - num(a2_27503)); }); Jmax(t48698, ({ Value t48697 = d_27506; (num(t48697) - num(c2_27505)); })); }) * m3_27488) > 8.0)); })}; invoke(t48694, NM(516), SITE(30751), t48695, uint32_t(4)); }); });
return undefined;
}
// bazaar 100388
Value f3055(Value K2_27638, Value P15_27639, Value r4_27640, Value mat5_27641, Value i_27642, Value W9_27643, Value X_27644, Value kind3_27645) { Globals& G = *now_; if (missing(kind3_27645)) kind3_27645 = TX(2177); 
const Value t48887 = K2_27638; needObject(t48887); Value L5_27646 = get(t48887, NM(207), SITE(30894)); Value w_27647 = add(W9_27643, Value(0.03)); Value u_27648 = ({ const Value t48888[] = {Value(1.0)}; call(r4_27640, undefined, t48888, uint32_t(1)); }); Value q2_27649 = ({ Value t48890 = G.STRONG_3088; element(t48890, double(i32((num(({ const Value t48889[] = {Value(2.0)}; call(r4_27640, undefined, t48889, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27650 = ({ Value t48894 = G.STRONG_3088; element(t48894, Jmod(({ double t48893 = (double(i32((num(({ const Value t48891[] = {Value(2.0)}; call(r4_27640, undefined, t48891, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t48893 + double(i32((num(({ const Value t48892[] = {Value(3.0)}; call(r4_27640, undefined, t48892, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27651 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27652 = less(get(P15_27639, NM(302), SITE(30895)), Value(4.0), 1); Value name_27654 = ({ const Value t48895[] = {({ const Value t48897 = ({ const Value t48896[] = {get(K2_27638, NM(500), SITE(30896)), X_27644, TX(2173)}; call(G.wordAt_998, undefined, t48896, uint32_t(3)); }); truthy(t48897) ? t48897 : listed({TX(2174)}); }), i_27642}; call(G.pickOf_1000, undefined, t48895, uint32_t(2)); });
(void)({ const Value t48898 = P15_27639; ({ const Value t48899[] = {Value(0.0), Value(0.0), w_27647, Value(0.16), ({ const Value t48900[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27641, undefined, t48900, uint32_t(1)); })}; invoke(t48898, NM(476), SITE(30897), t48899, uint32_t(5)); }); });
if (less(u_27648, Value(0.4), 0)) {
{
double H7_27671 = (6.8 + (0.5 * num(({ const Value t48901[] = {Value(4.0)}; call(r4_27640, undefined, t48901, uint32_t(1)); })))); double n3_27672 = 2.0;
(void)({ const Value t48902 = P15_27639; ({ const Value t48903[] = {Value(0.0), Value(0.1), w_27647, Value(H7_27671), ({ const Value t48904[] = {q2_27649}; call(mat5_27641, undefined, t48904, uint32_t(1)); })}; invoke(t48902, NM(476), SITE(30898), t48903, uint32_t(5)); }); });
(void)({ const Value t48905 = P15_27639; ({ const Value t48906[] = {Value(0.0), Value(0.1), w_27647, Value(0.9), ({ const Value t48907[] = {q22_27650}; call(mat5_27641, undefined, t48907, uint32_t(1)); }), Value(false)}; invoke(t48905, NM(476), SITE(30899), t48906, uint32_t(6)); }); });
{ double e_27673 = 0.0;
for (; (e_27673 < n3_27672); (e_27673 = (e_27673 + 1.0))) {
(void)({ double t48909 = ((num(w_27647) * (e_27673 + 0.16)) / n3_27672); double t48910 = ((num(w_27647) / n3_27672) * 0.7); f3058(t48909, t48910, 2.4, e_27673, P15_27639, K2_27638, L5_27646, r4_27640, big4_27652, mat5_27641, q22_27650, i_27642); });
} }
(void)({ const Value t48911 = P15_27639; ({ const Value t48912[] = {Value((-0.4)), Value(3.05), add(w_27647, Value(0.8)), Value(0.28), ({ const Value t48913[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27641, undefined, t48913, uint32_t(1)); })}; invoke(t48911, NM(476), SITE(30900), t48912, uint32_t(5)); }); });
(void)({ const Value t48914 = P15_27639; ({ const Value t48915[] = {({ const Value t48916 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t48917[] = {Value(function(w3061, "", 1, {w_27647}, 2))}; invoke(t48916, NM(16), SITE(30901), t48917, uint32_t(1)); }); }), ({ const Value t48918[] = {pale2_27651}; call(mat5_27641, undefined, t48918, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27639, NM(302), SITE(30902))))))}; invoke(t48914, NM(210), SITE(30903), t48915, uint32_t(3)); }); });
(void)({ const Value t48919 = P15_27639; ({ const Value t48920[] = {Value(0.2), Value(3.42), Value((num(w_27647) - 0.4)), Value(0.92), ({ const Value t48921[] = {pale2_27651}; call(mat5_27641, undefined, t48921, uint32_t(1)); })}; invoke(t48919, NM(476), SITE(30904), t48920, uint32_t(5)); }); });
(void)({ double t48922 = (num(w_27647) / 2.0); f3057(name_27654, t48922, 3.62, 0.62, pale2_27651, (num(w_27647) * 0.9), P15_27639, K2_27638, L5_27646); });
if (big4_27652) {
(void)({ const Value t48923 = P15_27639; ({ const Value t48924[] = {({ Arr* t48925 = array(2); t48925->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27647, Value(0.3)), Value(4.5)})})); spread(t48925, ({ const Value t48926 = global(NM(122), SITE(30905)); ({ const Value t48927[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3062, "", 2, {w_27647}, 2))}; invoke(t48926, NM(123), SITE(30906), t48927, uint32_t(2)); }); })); Value{t48925}; }), ({ const Value t48928 = K2_27638; ({ const Value t48929[] = {({ const Value t48930 = L5_27646; ({ const Value t48931[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t48930, NM(193), SITE(30907), t48931, uint32_t(1)); }); }), Value(0.55)}; invoke(t48928, NM(555), SITE(30908), t48929, uint32_t(2)); }); }), Value(0.9)}; invoke(t48923, NM(210), SITE(30909), t48924, uint32_t(3)); }); });
}
{ double e_27677 = 0.0;
for (; (e_27677 < 3.0); (e_27677 = (e_27677 + 1.0))) {
{
double a2_27678 = (num(w_27647) * (0.1 + (0.3 * e_27677)));
(void)({ const Value t48933 = P15_27639; ({ const Value t48934[] = {Value(a2_27678), Value(4.75), Value(1.1), Value(1.25), ({ const Value t48935[] = {K2_27638, ({ const Value t48936[] = {Value((12.0 + e_27677))}; call(r4_27640, undefined, t48936, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48935, uint32_t(2)); })}; invoke(t48933, NM(476), SITE(30910), t48934, uint32_t(5)); }); });
if (big4_27652) {
(void)({ const Value t48937 = P15_27639; ({ const Value t48938[] = {listed({listed({listed({Value((a2_27678 + 0.55)), Value(4.75)}), listed({Value((a2_27678 + 0.55)), Value(6.0)})})}), ({ const Value t48939[] = {pale2_27651}; call(mat5_27641, undefined, t48939, uint32_t(1)); }), Value(0.9)}; invoke(t48937, NM(210), SITE(30911), t48938, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t48940 = P15_27639; ({ const Value t48941[] = {listed({listed({Value((-0.2)), Value(H7_27671)}), listed({Value((-0.2)), Value((H7_27671 + 0.5))}), listed({Value((num(w_27647) * 0.3)), Value((H7_27671 + 0.5))}), listed({Value((num(w_27647) * 0.35)), Value((H7_27671 + 1.1))}), listed({Value((num(w_27647) * 0.65)), Value((H7_27671 + 1.1))}), listed({Value((num(w_27647) * 0.7)), Value((H7_27671 + 0.5))}), listed({add(w_27647, Value(0.2)), Value((H7_27671 + 0.5))}), listed({add(w_27647, Value(0.2)), Value(H7_27671)})}), ({ const Value t48942[] = {q22_27650}; call(mat5_27641, undefined, t48942, uint32_t(1)); })}; invoke(t48940, NM(562), SITE(30912), t48941, uint32_t(2)); }); });
if (big4_27652) {
(void)({ const Value t48943 = P15_27639; ({ const Value t48944[] = {glue({Value((1950.0 + double(i32((num(({ const Value t48945[] = {Value(6.0)}; call(r4_27640, undefined, t48945, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27647) / 2.0)), Value((H7_27671 + 0.4)), Value(0.5), ({ const Value t48946 = K2_27638; ({ const Value t48947[] = {(f3056(q22_27650) ? G.WHITE13_3135 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t48946, NM(555), SITE(30913), t48947, uint32_t(2)); }); })}; invoke(t48943, NM(39), SITE(30914), t48944, uint32_t(5)); }); });
}
}
} else {
if (less(u_27648, Value(0.72), 0)) {
{
double H7_27679 = 4.3;
(void)({ const Value t48948 = P15_27639; ({ const Value t48949[] = {Value(0.0), Value(0.1), w_27647, Value(H7_27679), ({ const Value t48950[] = {q2_27649}; call(mat5_27641, undefined, t48950, uint32_t(1)); })}; invoke(t48948, NM(476), SITE(30915), t48949, uint32_t(5)); }); });
{ double e_27680 = 0.0;
for (; (e_27680 < 2.0); (e_27680 = (e_27680 + 1.0))) {
{
(void)({ double t48952 = ((num(w_27647) * (e_27680 + 0.16)) / 2.0); double t48953 = ((num(w_27647) / 2.0) * 0.68); f3058(t48952, t48953, 2.2, e_27680, P15_27639, K2_27638, L5_27646, r4_27640, big4_27652, mat5_27641, q22_27650, i_27642); });
}
} }
(void)({ const Value t48954 = P15_27639; ({ const Value t48955[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27647, Value(3.3)}), listed({add(w_27647, Value(0.5)), Value(2.7)})}), ({ const Value t48956[] = {({ Value t48958 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t48958, double(i32((num(({ const Value t48957[] = {Value(5.0)}; call(r4_27640, undefined, t48957, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27641, undefined, t48956, uint32_t(1)); })}; invoke(t48954, NM(562), SITE(30916), t48955, uint32_t(2)); }); });
if (big4_27652) {
(void)({ const Value t48959 = P15_27639; ({ const Value t48960[] = {({ const Value t48961 = global(NM(122), SITE(30917)); ({ const Value t48962[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3063, "", 2, {w_27647}, 2))}; invoke(t48961, NM(123), SITE(30918), t48962, uint32_t(2)); }); }), ({ const Value t48963 = K2_27638; ({ const Value t48964[] = {G.BLACK11_3136, Value(0.14)}; invoke(t48963, NM(555), SITE(30919), t48964, uint32_t(2)); }); }), Value(0.7)}; invoke(t48959, NM(210), SITE(30920), t48960, uint32_t(3)); }); });
}
(void)({ const Value t48965 = P15_27639; ({ const Value t48966[] = {({ const Value t48967 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t48968[] = {Value(function(w3064, "", 1, {w_27647}, 2))}; invoke(t48967, NM(16), SITE(30921), t48968, uint32_t(1)); }); }), ({ const Value t48969[] = {mat5_27641}; call(G.S_wood_3160, undefined, t48969, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27639, NM(302), SITE(30922))))))}; invoke(t48965, NM(210), SITE(30923), t48966, uint32_t(3)); }); });
(void)({ const Value t48970 = P15_27639; ({ const Value t48971[] = {Value((-0.1)), Value(3.3), add(w_27647, Value(0.2)), Value(1.4), ({ const Value t48972[] = {q22_27650}; call(mat5_27641, undefined, t48972, uint32_t(1)); })}; invoke(t48970, NM(476), SITE(30924), t48971, uint32_t(5)); }); });
(void)({ double t48973 = (num(w_27647) / 2.0); f3057(name_27654, t48973, 3.62, 0.8, q22_27650, (num(w_27647) * 0.92), P15_27639, K2_27638, L5_27646); });
}
} else {
if (less(u_27648, Value(0.86), 0)) {
{
double H7_27684 = 3.4;
(void)({ const Value t48974 = P15_27639; ({ const Value t48975[] = {Value(0.0), Value(0.1), w_27647, Value(H7_27684), ({ const Value t48976[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27641, undefined, t48976, uint32_t(1)); })}; invoke(t48974, NM(476), SITE(30925), t48975, uint32_t(5)); }); });
(void)({ double t48977 = (num(w_27647) * 0.1); f3058(t48977, (num(w_27647) * 0.34), 2.3, 0.0, P15_27639, K2_27638, L5_27646, r4_27640, big4_27652, mat5_27641, q22_27650, i_27642); });
(void)({ double t48978 = (num(w_27647) * 0.56); f3058(t48978, (num(w_27647) * 0.34), 2.3, 1.0, P15_27639, K2_27638, L5_27646, r4_27640, big4_27652, mat5_27641, q22_27650, i_27642); });
(void)({ const Value t48979 = P15_27639; ({ const Value t48980[] = {Value((-0.2)), Value(H7_27684), add(w_27647, Value(0.4)), Value(0.3), ({ const Value t48981[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27641, undefined, t48981, uint32_t(1)); })}; invoke(t48979, NM(476), SITE(30926), t48980, uint32_t(5)); }); });
(void)({ const Value t48982 = P15_27639; ({ const Value t48983[] = {({ const Value t48984 = global(NM(122), SITE(30927)); ({ const Value t48985[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3065, "", 2, {w_27647, Value(H7_27684)}, 2))}; invoke(t48984, NM(123), SITE(30928), t48985, uint32_t(2)); }); }), ({ const Value t48986[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27641, undefined, t48986, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27639, NM(302), SITE(30929))))))}; invoke(t48982, NM(210), SITE(30930), t48983, uint32_t(3)); }); });
if (big4_27652) {
(void)({ const Value t48987 = P15_27639; ({ const Value t48988[] = {({ const Value t48989 = global(NM(122), SITE(30931)); ({ const Value t48990[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3066, "", 2, {w_27647, Value(H7_27684)}, 2))}; invoke(t48989, NM(123), SITE(30932), t48990, uint32_t(2)); }); }), ({ const Value t48991 = K2_27638; ({ const Value t48992[] = {({ const Value t48993 = L5_27646; ({ const Value t48994[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t48993, NM(193), SITE(30933), t48994, uint32_t(1)); }); }), Value(0.7)}; invoke(t48991, NM(555), SITE(30934), t48992, uint32_t(2)); }); }), Value(0.8)}; invoke(t48987, NM(210), SITE(30935), t48988, uint32_t(3)); }); });
}
{ double e_27689 = 0.0;
for (; (e_27689 < 3.0); (e_27689 = (e_27689 + 1.0))) {
(void)({ const Value t48996 = P15_27639; ({ const Value t48997[] = {Value(({ double t48998 = (num(w_27647) * 0.08); (t48998 + (e_27689 * 1.3)); })), Value((H7_27684 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27689))), ({ const Value t48999[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27641, undefined, t48999, uint32_t(1)); })}; invoke(t48996, NM(476), SITE(30936), t48997, uint32_t(5)); }); });
} }
(void)({ const Value t49000 = P15_27639; ({ const Value t49001[] = {Value((num(w_27647) * 0.2)), Value(2.7), Value((num(w_27647) * 0.6)), Value(0.6), ({ const Value t49002[] = {pale2_27651}; call(mat5_27641, undefined, t49002, uint32_t(1)); })}; invoke(t49000, NM(476), SITE(30937), t49001, uint32_t(5)); }); });
(void)({ double t49003 = (num(w_27647) / 2.0); f3057(name_27654, t49003, 2.84, 0.42, pale2_27651, (num(w_27647) * 0.56), P15_27639, K2_27638, L5_27646); });
}
} else {
{
(void)({ Value t49008 = (less(({ const Value t49004[] = {Value(7.0)}; call(r4_27640, undefined, t49004, uint32_t(1)); }), Value(0.5), 0) ? TX(2176) : TX(2175)); Value t49009 = add(X_27644, Value((num(w_27647) / 2.0))); double t49010 = (7.0 + (2.4 * num(({ const Value t49005[] = {Value(8.0)}; call(r4_27640, undefined, t49005, uint32_t(1)); })))); Value t49011 = ({ 0.0; undefined; }); f2980(K2_27638, t49008, t49009, Value(60.4), Value(t49010), i_27642, mat5_27641, t49011, ({ const Value t49006 = P15_27639; ({ const Value t49007[] = {Value(0.0)}; invoke(t49006, NM(560), SITE(30938), t49007, uint32_t(1)); }); })); });
(void)({ const Value t49012[] = {K2_27638, ({ const Value t49013[] = {K2_27638, i_27642, Value((-2.0))}; call(G.day10_3080, undefined, t49013, uint32_t(3)); }), Value(function(w3067, "", 0, {K2_27638, X_27644, i_27642}, 2))}; call(G.show_3082, undefined, t49012, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3055(const Call& c) { (void)c;  return Value(f3055(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 101294
Value w3106(const Call& c) { (void)c;   const Value c2_27993 = c.fn->held_()[0];  const Value t49747 = listOf(c[0]); Value x_28024 = element(t49747, 0.0); Value y_28025 = element(t49747, 1.0); Value e_28026 = c[1]; 
return ({ const Value t49748 = c2_27993; const Value t49749 = element(t49748, (truthy(e_28026) ? TX(257) : TX(258))); ({ const Value t49750[] = {x_28024, y_28025}; call(t49749, t49748, t49750, uint32_t(2)); }); });
}
// function 103895
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28912 = num(c.fn->held_()[0]); const double D11_28914 = num(c.fn->held_()[1]);  Value __28915 = c[0]; Value e_28916 = c[1]; 
return listed({listed({Value((((-h4_28912) + 2.0) + ((num(e_28916) * (G.STOPS_3275 - 4.0)) / 8.0))), Value((D11_28914 + 1.2))}), listed({Value((((-h4_28912) + 2.0) + ((num(e_28916) * (G.STOPS_3275 - 4.0)) / 8.0))), Value(((D11_28914 + 5.9) + (std::sin(((num(e_28916) / 8.0) * M_PI)) * 1.0)))})});
}
// function 105400
Value w3235(const Call& c) { (void)c;   const Value w_29209 = c.fn->held_()[0];  Value __29226 = c[0]; Value e_29227 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29227) * (num(w_29209) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29227) * (num(w_29209) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 109526
Value w3275(const Call& c) { (void)c;   const Value c2_29549 = c.fn->held_()[0]; const Value PX_29553 = c.fn->held_()[1]; const double z1_29561 = num(c.fn->held_()[2]); const Value PY_29554 = c.fn->held_()[3]; const Value K2_29548 = c.fn->held_()[4]; const Value world_29555 = c.fn->held_()[5];  Value X_29575 = c[0]; Value i_29576 = c[1]; 
return ({ const Value t53097 = c2_29549; const Value t53098 = element(t53097, (truthy(i_29576) ? TX(257) : TX(258))); ({ const Value t53099[] = {({ const Value t53100[] = {X_29575, Value(z1_29561)}; call(PX_29553, undefined, t53100, uint32_t(2)); }), ({ const Value t53101[] = {f3272(X_29575, K2_29548, world_29555), Value(z1_29561)}; call(PY_29554, undefined, t53101, uint32_t(2)); })}; call(t53098, t53097, t53099, uint32_t(2)); }); });
}
// hotel2 111274
Value f3305(Value K2_29855, Value P15_29856, Value r4_29857, Value mat5_29858, Value i_29859, Value G22_29860, Value X_29861) { Globals& G = *now_; 
const Value t53550 = K2_29855; needObject(t53550); Value L5_29862 = get(t53550, NM(207), SITE(33555)); double fl_29863 = (2.0 + double(i32((num(({ const Value t53551[] = {Value(1.0)}; call(r4_29857, undefined, t53551, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_29864 = 3.1; double y02_29865 = 4.0; double top3_29866 = (y02_29865 + (fl_29863 * h4_29864)); double a2_29867 = 0.7; double w_29868 = ({ double t53553 = (num(G22_29860) - 1.6); (t53553 - (2.4 * num(({ const Value t53552[] = {Value(2.0)}; call(r4_29857, undefined, t53552, uint32_t(1)); })))); }); double mid__29869 = (a2_29867 + (w_29868 / 2.0)); double kind3_29870 = double(i32((num(({ const Value t53554[] = {Value(3.0)}; call(r4_29857, undefined, t53554, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_29871 = ({ const Value t53555[] = {({ Value t53557 = G.PASTEL_3414; element(t53557, double(i32((num(({ const Value t53556[] = {Value(4.0)}; call(r4_29857, undefined, t53556, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29858, undefined, t53555, uint32_t(1)); }); Value trim2_29872 = ({ const Value t53558[] = {({ Value t53560 = G.TRIM_3415; element(t53560, double(i32((num(({ const Value t53559[] = {Value(5.0)}; call(r4_29857, undefined, t53559, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_29858, undefined, t53558, uint32_t(1)); }); Value pale2_29873 = ({ const Value t53561[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29858, undefined, t53561, uint32_t(1)); }); Value col_29874 = ({ Value t53564 = G.NEON3_3169; element(t53564, ({ Value t53563 = G.TUBES_3416; element(t53563, double(i32((num(({ const Value t53562[] = {Value(6.0)}; call(r4_29857, undefined, t53562, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_29875 = ({ Value t53567 = G.NEON3_3169; element(t53567, ({ Value t53566 = G.TUBES_3416; element(t53566, double(i32((num(({ const Value t53565[] = {Value(7.0)}; call(r4_29857, undefined, t53565, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_29876 = ({ Value t53569 = G.HOTELS_3469; element(t53569, Jmod((Jmod(({ double t53568 = (num(i_29859) * 5.0); (t53568 + double(i32(num(get(get(K2_29855, NM(500), SITE(33556)), NM(492), SITE(33557)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_29877 = less(get(P15_29856, NM(302), SITE(33558)), Value(4.0), 1); bool vert_29878 = ((kind3_29870 == 2.0) || ((!(kind3_29870 == 1.0) && less(lengthOf(name_29876, SITE(33559)), Value(8.0), 0)) && less(({ const Value t53570[] = {Value(15.0)}; call(r4_29857, undefined, t53570, uint32_t(1)); }), Value(0.6), 0))); Value sign4_29879 = ({ const Value t53571 = K2_29855; ({ const Value t53572[] = {({ const Value t53573 = col_29874; ({ const Value t53574[] = {Value(function(w3306, "", 1, {}, 2))}; invoke(t53573, NM(16), SITE(33560), t53574, uint32_t(1)); }); }), col_29874, ({ const Value t53575[] = {get(L5_29862, NM(65), SITE(33561)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53575, uint32_t(3)); })}; invoke(t53571, NM(556), SITE(33562), t53572, uint32_t(3)); }); }); double W9_29880 = ((kind3_29870 == 2.0) ? (w_29868 * 0.3) : (w_29868 * 0.26)); bool night11_29881 = less(get(L5_29862, NM(65), SITE(33563)), Value(0.01), 1);
if ((kind3_29870 == 1.0)) {
(void)({ const Value t53576 = P15_29856; ({ const Value t53577[] = {listed({listed({Value(a2_29867), Value(0.0)}), listed({Value(a2_29867), Value(top3_29866)}), listed({Value(((a2_29867 + w_29868) - 2.4)), Value(top3_29866)}), listed({Value((a2_29867 + w_29868)), Value(top3_29866), Value((a2_29867 + w_29868)), Value((top3_29866 - 2.4))}), listed({Value((a2_29867 + w_29868)), Value(0.0)})}), wall6_29871}; invoke(t53576, NM(747), SITE(33564), t53577, uint32_t(2)); }); });
} else {
(void)({ const Value t53578 = P15_29856; ({ const Value t53579[] = {Value(a2_29867), Value(0.0), Value(w_29868), Value(top3_29866), wall6_29871}; invoke(t53578, NM(476), SITE(33565), t53579, uint32_t(5)); }); });
}
double cx_29882 = ((kind3_29870 == 2.0) ? ((a2_29867 + (W9_29880 / 2.0)) + 0.6) : mid__29869); double H7_29883 = ((kind3_29870 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53580[] = {Value(9.0)}; call(r4_29857, undefined, t53580, uint32_t(1)); })))));
(void)({ const Value t53581 = P15_29856; ({ const Value t53582[] = {Value((a2_29867 - 0.1)), Value((top3_29866 - 0.15)), Value((w_29868 + ((kind3_29870 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim2_29872}; invoke(t53581, NM(476), SITE(33566), t53582, uint32_t(5)); }); });
if (!(kind3_29870 == 1.0)) {
{
(void)({ const Value t53583 = P15_29856; ({ const Value t53584[] = {listed({listed({Value((cx_29882 - W9_29880)), Value(top3_29866)}), listed({Value((cx_29882 - W9_29880)), Value((top3_29866 + (H7_29883 * 0.4)))}), listed({Value((cx_29882 - (W9_29880 * 0.62))), Value((top3_29866 + (H7_29883 * 0.4)))}), listed({Value((cx_29882 - (W9_29880 * 0.62))), Value((top3_29866 + (H7_29883 * 0.75)))}), listed({Value((cx_29882 - (W9_29880 * 0.3))), Value((top3_29866 + (H7_29883 * 0.75)))}), listed({Value((cx_29882 - (W9_29880 * 0.3))), Value((top3_29866 + H7_29883))}), listed({Value((cx_29882 + (W9_29880 * 0.3))), Value((top3_29866 + H7_29883))}), listed({Value((cx_29882 + (W9_29880 * 0.3))), Value((top3_29866 + (H7_29883 * 0.75)))}), listed({Value((cx_29882 + (W9_29880 * 0.62))), Value((top3_29866 + (H7_29883 * 0.75)))}), listed({Value((cx_29882 + (W9_29880 * 0.62))), Value((top3_29866 + (H7_29883 * 0.4)))}), listed({Value((cx_29882 + W9_29880)), Value((top3_29866 + (H7_29883 * 0.4)))}), listed({Value((cx_29882 + W9_29880)), Value(top3_29866)})}), wall6_29871}; invoke(t53583, NM(562), SITE(33567), t53584, uint32_t(2)); }); });
(void)({ const Value t53585 = P15_29856; ({ const Value t53586[] = {Value((cx_29882 - (W9_29880 * 0.62))), Value((y02_29865 - 0.4)), Value((W9_29880 * 1.24)), Value(((top3_29866 - y02_29865) + (H7_29883 * 0.75))), wall6_29871, Value(true)}; invoke(t53585, NM(476), SITE(33568), t53586, uint32_t(6)); }); });
}
}
{ double e_29889 = 0.0;
for (; (e_29889 < fl_29863); (e_29889 = (e_29889 + 1.0))) {
{
double y_29890 = ((y02_29865 + (e_29889 * h4_29864)) + 0.75);
if ((kind3_29870 == 1.0)) {
{
{ double q2_29891 = 0.0;
for (; (q2_29891 < 6.0); (q2_29891 = (q2_29891 + 1.0))) {
(void)({ const Value t53589 = P15_29856; ({ const Value t53590[] = {Value(((a2_29867 + 0.8) + ((q2_29891 * (w_29868 - 1.6)) / 6.0))), Value(y_29890), Value((((w_29868 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53591[] = {K2_29855, ({ const Value t53592[] = {i_29859, Value(e_29889), Value(q2_29891)}; call(G.hash_268, undefined, t53592, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53591, uint32_t(2)); }), Value(big4_29877)}; invoke(t53589, NM(476), SITE(33569), t53590, uint32_t(6)); }); });
} }
(void)({ const Value t53593 = P15_29856; ({ const Value t53594[] = {Value((a2_29867 - 0.1)), Value((y_29890 + 1.62)), Value((w_29868 + 0.3)), Value(0.22), trim2_29872}; invoke(t53593, NM(476), SITE(33570), t53594, uint32_t(5)); }); });
(void)({ const Value t53595 = P15_29856; ({ const Value t53596[] = {Value((a2_29867 - 0.1)), Value((y_29890 - 0.3)), Value((w_29868 + 0.3)), Value(0.16), pale2_29873, Value(false)}; invoke(t53595, NM(476), SITE(33571), t53596, uint32_t(6)); }); });
}
} else {
{
Value l_29892 = listed({listed({Value((a2_29867 + 0.8)), Value(((cx_29882 - (W9_29880 * 0.62)) - 0.4))}), listed({Value(((cx_29882 + (W9_29880 * 0.62)) + 0.4)), Value(((a2_29867 + w_29868) - 0.8))})});
for (Walk t53597(l_29892); t53597.next();) { const Value t53598 = listOf(t53597.now()); Value p_29893 = element(t53598, 0.0); Value q2_29894 = element(t53598, 1.0);
{
double n3_29895 = Jmax(0.0, std::floor(((num(q2_29894) - num(p_29893)) / 2.3)));
{ double v_29896 = 0.0;
for (; (v_29896 < n3_29895); (v_29896 = (v_29896 + 1.0))) {
{
double x_29897 = (num(add(p_29893, Value((({ double t53600 = (v_29896 + 0.5); (t53600 * (num(q2_29894) - num(p_29893))); }) / n3_29895)))) - 0.85);
(void)({ const Value t53601 = P15_29856; ({ const Value t53602[] = {Value(x_29897), Value(y_29890), Value(1.7), Value(1.5), ({ const Value t53603[] = {K2_29855, ({ const Value t53604[] = {i_29859, Value(e_29889), Value(double(i32(num(add(Value(v_29896), p_29893))) | i32(0.0)))}; call(G.hash_268, undefined, t53604, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53603, uint32_t(2)); }), Value(big4_29877)}; invoke(t53601, NM(476), SITE(33572), t53602, uint32_t(6)); }); });
if (big4_29877) {
(void)({ const Value t53605 = P15_29856; ({ const Value t53606[] = {listed({listed({listed({Value((x_29897 + 0.85)), Value(y_29890)}), listed({Value((x_29897 + 0.85)), Value((y_29890 + 1.5))})})}), ({ const Value t53607 = K2_29855; ({ const Value t53608[] = {G.BLACK15_3412, Value(0.3)}; invoke(t53607, NM(555), SITE(33573), t53608, uint32_t(2)); }); }), Value(0.7)}; invoke(t53605, NM(210), SITE(33574), t53606, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_29895)) {
(void)({ const Value t53609 = P15_29856; ({ const Value t53610[] = {Value((num(p_29893) - 0.2)), Value((y_29890 + 1.62)), Value(((num(q2_29894) - num(p_29893)) + 0.4)), Value(0.24), pale2_29873}; invoke(t53609, NM(476), SITE(33575), t53610, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53611[] = {Value(10.0)}; call(r4_29857, undefined, t53611, uint32_t(1)); }), Value(0.5), 0) && !(kind3_29870 == 2.0)) && !(less(lengthOf(name_29876, SITE(33576)), Value(8.0), 0) && less(({ const Value t53612[] = {Value(15.0)}; call(r4_29857, undefined, t53612, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53613 = P15_29856; ({ const Value t53614[] = {Value((cx_29882 - 0.9)), Value(y_29890), Value(1.8), Value(1.5), ({ const Value t53615[] = {K2_29855, ({ const Value t53616[] = {i_29859, Value(e_29889), Value(77.0)}; call(G.hash_268, undefined, t53616, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53615, uint32_t(2)); }), Value(big4_29877)}; invoke(t53613, NM(476), SITE(33577), t53614, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_29870 == 1.0)) {
{
Value fins2_29898 = (less(({ const Value t53617[] = {Value(10.0)}; call(r4_29857, undefined, t53617, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_29880) * 0.5)), Value((W9_29880 * 0.5))}) : (vert_29878 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53618 = P15_29856; ({ const Value t53619[] = {({ const Value t53620 = fins2_29898; ({ const Value t53621[] = {Value(function(w3307, "", 1, {Value(cx_29882), Value(y02_29865), Value(top3_29866), Value(H7_29883)}, 2))}; invoke(t53620, NM(16), SITE(33578), t53621, uint32_t(1)); }); }), trim2_29872, Value(Jmax(1.4, (0.26 * num(get(P15_29856, NM(302), SITE(33579))))))}; invoke(t53618, NM(210), SITE(33580), t53619, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53622 = P15_29856; ({ const Value t53623[] = {({ Arr* t53624 = array(3); t53624->push(listed({listed({Value((a2_29867 + 1.0)), Value((top3_29866 + 1.1))}), listed({Value(((a2_29867 + w_29868) - 3.0)), Value((top3_29866 + 1.1))})})); t53624->push(listed({listed({Value((a2_29867 + 1.0)), Value((top3_29866 + 0.6))}), listed({Value(((a2_29867 + w_29868) - 3.0)), Value((top3_29866 + 0.6))})})); spread(t53624, ({ const Value t53625 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53626[] = {Value(function(w3308, "", 1, {Value(a2_29867), Value(w_29868), Value(top3_29866)}, 2))}; invoke(t53625, NM(16), SITE(33581), t53626, uint32_t(1)); }); })); Value{t53624}; }), pale2_29873, Value(1.1)}; invoke(t53622, NM(210), SITE(33582), t53623, uint32_t(3)); }); });
(void)({ const Value t53627 = P15_29856; ({ const Value t53628[] = {listed({listed({listed({Value((a2_29867 + 3.0)), Value((top3_29866 + 0.4))}), listed({Value((a2_29867 + 3.0)), Value((top3_29866 + 6.0))})})}), trim2_29872, Value(1.5)}; invoke(t53627, NM(210), SITE(33583), t53628, uint32_t(3)); }); });
for (Walk t53629(listed({Value(1.4), Value(2.8)})); t53629.next();) { Value x_29901 = t53629.now();
(void)({ const Value t53630 = P15_29856; ({ const Value t53631[] = {Value(((a2_29867 + w_29868) - num(x_29901))), Value(2.2), Value(0.45), ({ const Value t53632[] = {K2_29855, ({ const Value t53633[] = {Value(11.0)}; call(r4_29857, undefined, t53633, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53632, uint32_t(2)); })}; invoke(t53630, NM(349), SITE(33584), t53631, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53634 = P15_29856; ({ const Value t53635[] = {Value((a2_29867 + 0.5)), Value(0.5), Value((w_29868 - 1.0)), Value(2.6), ({ const Value t53636 = K2_29855; ({ const Value t53637[] = {({ const Value t53638 = K2_29855; ({ const Value t53639[] = {({ const Value t53640 = L5_29862; ({ const Value t53641[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53640, NM(193), SITE(33585), t53641, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_29862, NM(65), SITE(33586)))))}; invoke(t53638, NM(556), SITE(33587), t53639, uint32_t(3)); }); })}; invoke(t53636, NM(555), SITE(33588), t53637, uint32_t(1)); }); })}; invoke(t53634, NM(476), SITE(33589), t53635, uint32_t(5)); }); });
{ double e_29902 = 0.0;
for (; (e_29902 < 4.0); (e_29902 = (e_29902 + 1.0))) {
(void)({ const Value t53643 = P15_29856; ({ const Value t53644[] = {Value(((a2_29867 + 1.2) + ((e_29902 * (w_29868 - 2.6)) / 4.0))), Value(0.7), Value((((w_29868 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53645 = K2_29855; ({ const Value t53646[] = {({ const Value t53647 = K2_29855; ({ const Value t53648[] = {({ const Value t53649 = L5_29862; ({ const Value t53650[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53649, NM(193), SITE(33590), t53650, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_29862, NM(65), SITE(33591)))))}; invoke(t53647, NM(556), SITE(33592), t53648, uint32_t(3)); }); })}; invoke(t53645, NM(555), SITE(33593), t53646, uint32_t(1)); }); }), Value(false)}; invoke(t53643, NM(476), SITE(33594), t53644, uint32_t(6)); }); });
} }
(void)f615(K2_29855, P15_29856, Value((a2_29867 + 1.0)), 0.7, (w_29868 - 2.4), 2.1, i_29859, get(L5_29862, NM(65), SITE(33595)));
(void)({ const Value t53651 = P15_29856; ({ const Value t53652[] = {Value((a2_29867 - 0.5)), Value(3.1), Value((w_29868 + 1.0)), Value(0.5), pale2_29873}; invoke(t53651, NM(476), SITE(33596), t53652, uint32_t(5)); }); });
(void)({ const Value t53653 = P15_29856; ({ const Value t53654[] = {Value((a2_29867 - 0.5)), Value(3.1), Value((w_29868 + 1.0)), Value(0.16), trim2_29872, Value(false)}; invoke(t53653, NM(476), SITE(33597), t53654, uint32_t(6)); }); });
(void)({ const Value t53655 = P15_29856; ({ const Value t53656[] = {({ const Value t53657 = global(NM(122), SITE(33598)); ({ const Value t53658[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3309, "", 2, {Value(a2_29867), Value(w_29868)}, 2))}; invoke(t53657, NM(123), SITE(33599), t53658, uint32_t(2)); }); }), pale2_29873, Value(Jmax(1.3, (0.2 * num(get(P15_29856, NM(302), SITE(33600))))))}; invoke(t53655, NM(210), SITE(33601), t53656, uint32_t(3)); }); });
(void)({ const Value t53659 = P15_29856; ({ const Value t53660[] = {Value((a2_29867 - 0.3)), Value(0.0), Value((w_29868 + 0.6)), Value(0.75), ({ const Value t53661[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_29858, undefined, t53661, uint32_t(1)); })}; invoke(t53659, NM(476), SITE(33602), t53660, uint32_t(5)); }); });
if (less(({ const Value t53662[] = {Value(12.0)}; call(r4_29857, undefined, t53662, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_29905 = ({ const Value t53663[] = {({ Value t53665 = G.SHADE_3417; element(t53665, double(i32((num(({ const Value t53664[] = {Value(13.0)}; call(r4_29857, undefined, t53664, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29858, undefined, t53663, uint32_t(1)); });
{ double e_29906 = 0.0;
for (; (e_29906 < 3.0); (e_29906 = (e_29906 + 1.0))) {
(void)({ const Value t53667[] = {K2_29855, P15_29856, Value(((a2_29867 + 2.0) + ((e_29906 * (w_29868 - 4.0)) / 2.0))), Value(2.9), q2_29905, Value(0.0)}; call(G.parasol2_3457, undefined, t53667, uint32_t(6)); });
} }
}
}
if (less(get(L5_29862, NM(65), SITE(33603)), Value(0.97), 0)) {
{
{ double e_29907 = 0.0;
for (; (e_29907 < 3.0); (e_29907 = (e_29907 + 1.0))) {
if (less(({ const Value t53669[] = {Value((20.0 + e_29907))}; call(r4_29857, undefined, t53669, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53670 = K2_29855; ({ const Value t53671[] = {({ Value t53672 = add(add(X_29861, Value(a2_29867)), Value(2.6)); add(t53672, Value(((e_29907 * w_29868) * 0.3))); }), Value(58.6), ({ Obj* t53673 = object(3); copyInto(t53673, ({ const Value t53674 = K2_29855; ({ const Value t53675[] = {Value(({ double t53676 = (num(i_29859) * 3.0); (t53676 + e_29907); }))}; invoke(t53674, NM(631), SITE(33604), t53675, uint32_t(1)); }); })); t53673->put(NM(361), (truthy(double(i32(e_29907) & i32(1.0))) ? TX(1320) : TX(500))); t53673->put(NM(370), Value((less(({ const Value t53677[] = {Value((24.0 + e_29907))}; call(r4_29857, undefined, t53677, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53673}; })}; invoke(t53670, NM(505), SITE(33605), t53671, uint32_t(3)); }); });
}
} }
}
}
double t_29884 = Jmod((Jmod(num(get(get(K2_29855, NM(268), SITE(33606)), NM(174), SITE(33607))), 24.0) + 24.0), 24.0); double on14_29885 = ({ Value t53682 = ({ const Value t53678[] = {Value(t_29884), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53678, uint32_t(3)); }); Jmax(num(t53682), (1.0 - num(({ const Value t53679[] = {Value(t_29884), Value((3.0 + (2.0 * num(({ const Value t53680[] = {Value(14.0)}; call(r4_29857, undefined, t53680, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53681[] = {Value(14.0)}; call(r4_29857, undefined, t53681, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53679, uint32_t(3)); })))); }); double wink_29886 = ((less(({ const Value t53683[] = {i_29859, Value(5.0)}; call(G.hash_268, undefined, t53683, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53684[] = {i_29859, Value(std::floor((num(get(K2_29855, NM(502), SITE(33608))) * 7.0)))}; call(G.hash_268, undefined, t53684, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_29887 = (on14_29885 * wink_29886);
if ((kind3_29870 == 1.0)) {
(void)({ const Value t53685[] = {K2_29855, P15_29856, name_29876, Value((mid__29869 - 0.6)), Value((top3_29866 + 1.5)), Value(1.35), sign4_29879, Value(lit8_29887)}; call(G.neonText2_3177, undefined, t53685, uint32_t(8)); });
} else {
if (vert_29878) {
{
Value n3_29908 = lengthOf(name_29876, SITE(33609)); double sh4_29909 = Jmin(1.1, ((((top3_29866 + (H7_29883 * 0.6)) - y02_29865) - 0.4) / num(n3_29908)));
{ double q2_29910 = 0.0;
for (; less(Value(q2_29910), n3_29908, 0); (q2_29910 = (q2_29910 + 1.0))) {
(void)({ const Value t53687[] = {K2_29855, P15_29856, element(name_29876, q2_29910), Value(cx_29882), Value(((top3_29866 + (H7_29883 * 0.62)) - ((q2_29910 + 1.0) * sh4_29909))), Value((sh4_29909 * 0.92)), sign4_29879, Value(lit8_29887)}; call(G.neonText2_3177, undefined, t53687, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53688[] = {K2_29855, P15_29856, name_29876, Value(cx_29882), Value(3.75), Value(1.15), sign4_29879, Value(lit8_29887)}; call(G.neonText2_3177, undefined, t53688, uint32_t(8)); });
}
}
if ((night11_29881 || (kind3_29870 == 1.0))) {
{ double e_29911 = 0.0;
for (; (e_29911 < fl_29863); (e_29911 = (e_29911 + 1.0))) {
{
double y_29912 = ((y02_29865 + (e_29911 * h4_29864)) + 2.4);
(void)({ const Value t53690[] = {K2_29855, P15_29856, ((kind3_29870 == 1.0) ? listed({listed({listed({Value(a2_29867), Value((y_29912 + 0.3))}), listed({Value((a2_29867 + w_29868)), Value((y_29912 + 0.3))})})}) : listed({listed({listed({Value((a2_29867 + 0.6)), Value((y_29912 + 0.24))}), listed({Value(((cx_29882 - (W9_29880 * 0.62)) - 0.2)), Value((y_29912 + 0.24))})}), listed({listed({Value(((cx_29882 + (W9_29880 * 0.62)) + 0.2)), Value((y_29912 + 0.24))}), listed({Value(((a2_29867 + w_29868) - 0.6)), Value((y_29912 + 0.24))})})})), (truthy(double(i32(e_29911) & i32(1.0))) ? two11_29875 : col_29874), Value(1.2), Value(lit8_29887)}; call(G.tube6_3176, undefined, t53690, uint32_t(6)); });
}
} }
}
if (night11_29881) {
{
(void)({ const Value t53691[] = {K2_29855, P15_29856, listed({listed({listed({Value((a2_29867 - 0.5)), Value(3.06)}), listed({Value(((a2_29867 + w_29868) + 0.5)), Value(3.06)})})}), two11_29875, Value(1.3), Value(lit8_29887)}; call(G.tube6_3176, undefined, t53691, uint32_t(6)); });
if (!(kind3_29870 == 1.0)) {
(void)({ const Value t53692[] = {K2_29855, P15_29856, listed({listed({listed({Value((cx_29882 - W9_29880)), Value((top3_29866 + 0.1))}), listed({Value((cx_29882 - W9_29880)), Value((top3_29866 + (H7_29883 * 0.4)))}), listed({Value((cx_29882 - (W9_29880 * 0.62))), Value((top3_29866 + (H7_29883 * 0.4)))}), listed({Value((cx_29882 - (W9_29880 * 0.62))), Value((top3_29866 + (H7_29883 * 0.75)))}), listed({Value((cx_29882 - (W9_29880 * 0.3))), Value((top3_29866 + (H7_29883 * 0.75)))}), listed({Value((cx_29882 - (W9_29880 * 0.3))), Value((top3_29866 + H7_29883))}), listed({Value((cx_29882 + (W9_29880 * 0.3))), Value((top3_29866 + H7_29883))}), listed({Value((cx_29882 + (W9_29880 * 0.3))), Value((top3_29866 + (H7_29883 * 0.75)))}), listed({Value((cx_29882 + (W9_29880 * 0.62))), Value((top3_29866 + (H7_29883 * 0.75)))}), listed({Value((cx_29882 + (W9_29880 * 0.62))), Value((top3_29866 + (H7_29883 * 0.4)))}), listed({Value((cx_29882 + W9_29880)), Value((top3_29866 + (H7_29883 * 0.4)))}), listed({Value((cx_29882 + W9_29880)), Value((top3_29866 + 0.1))})})}), col_29874, Value(1.3), Value(lit8_29887)}; call(G.tube6_3176, undefined, t53692, uint32_t(6)); });
}
(void)({ const Value t53693[] = {K2_29855, ({ const Value t53694 = P15_29856; ({ const Value t53695[] = {Value(cx_29882)}; invoke(t53694, NM(477), SITE(33610), t53695, uint32_t(1)); }); }), ({ const Value t53696 = P15_29856; ({ const Value t53697[] = {Value((top3_29866 - 2.0))}; invoke(t53696, NM(560), SITE(33611), t53697, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29856, NM(302), SITE(33612))))), col_29874, Value(((0.24 * num(get(L5_29862, NM(65), SITE(33613)))) * lit8_29887))}; call(G.glow3_3175, undefined, t53693, uint32_t(6)); });
}
}
(void)({ double t53701 = (9.0 + (4.0 * num(({ const Value t53698[] = {Value(16.0)}; call(r4_29857, undefined, t53698, uint32_t(1)); })))); double t53702 = ((num(i_29859) * 7.0) + 1.0); Value t53703 = ({ const Value t53699[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29858, undefined, t53699, uint32_t(1)); }); f3284(K2_29855, P15_29856, Value((-0.4)), Value(t53701), Value(t53702), t53703, (less(({ const Value t53700[] = {Value(17.0)}; call(r4_29857, undefined, t53700, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2240))); });
return undefined;
}
Value w3305(const Call& c) { (void)c;  return Value(f3305(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 111306
Value w3307(const Call& c) { (void)c;   const double cx_29882 = num(c.fn->held_()[0]); const double y02_29865 = num(c.fn->held_()[1]); const double top3_29866 = num(c.fn->held_()[2]); const double H7_29883 = num(c.fn->held_()[3]);  Value x_29899 = c[0]; 
return listed({listed({add(Value(cx_29882), x_29899), Value((y02_29865 + 0.2))}), listed({add(Value(cx_29882), x_29899), Value((top3_29866 + (H7_29883 * 0.7)))})});
}
// r4 116812
Value f3423(double n3_30879, Value Q6_30867, double z_30868, Box* i_30874) { Globals& G = *now_; 
return ({ const Value t56004[] = {get(Q6_30867, NM(492), SITE(34948)), Value((7140.0 + n3_30879)), Value(double(i32(z_30868) | i32(0.0))), i_30874->v}; call(G.hash_268, undefined, t56004, uint32_t(4)); });
}
// r4 117070
Value f3449(Value n3_31103, Value Q6_31082, double key7_31087, Box* i_31094) { Globals& G = *now_; 
return ({ const Value t56494[] = {add(get(Q6_31082, NM(492), SITE(35291)), Value(key7_31087)), add(Value(7320.0), n3_31103), i_31094->v}; call(G.hash_268, undefined, t56494, uint32_t(3)); });
}
Value w3449(const Call& c) { (void)c; const Value Q6_31082 = c.fn->held_()[0]; const double key7_31087 = num(c.fn->held_()[1]); Box* i_31094 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3449(c[0], Q6_31082, key7_31087, i_31094)); }
// belt 117585
Value f3517(Value K2_31416, Value Q6_31417, Value U2_31418, double z_31419) { Globals& G = *now_; 
if (truthy(get(K2_31416, NM(1720), SITE(35727)))) {
{
(void)({ const Value t57335 = K2_31416; ({ const Value t57336[] = {TX(962), made(SHAPE(564), {Value(z_31419), Value(5.2)})}; invoke(t57335, NM(1720), SITE(35728), t57336, uint32_t(2)); }); });
return undefined;
}
}
const Value t57337 = K2_31416; needObject(t57337); Value c2_31420 = get(t57337, NM(186), SITE(35729)); Value time_31421 = get(t57337, NM(502), SITE(35730)); const Value t57339 = listOf(({ const Value t57338[] = {K2_31416, Value(z_31419), Value(6.0)}; call(G.span3_3681, undefined, t57338, uint32_t(3)); })); Value x02_31422 = element(t57339, 0.0); Value x12_31423 = element(t57339, 1.0); double a2_31424 = Jmax(num(x02_31422), num(add(({ const Value t57340 = Q6_31417; ({ const Value t57341[] = {Value(z_31419)}; invoke(t57340, NM(60), SITE(35731), t57341, uint32_t(1)); }); }), Value(14.0)))); double b_31425 = Jmin(num(x12_31423), (num(({ const Value t57342 = Q6_31417; ({ const Value t57343[] = {Value(z_31419)}; invoke(t57342, NM(129), SITE(35732), t57343, uint32_t(1)); }); })) - 14.0)); double m3_31426 = ({ Value t57344 = get(K2_31416, NM(116), SITE(35733)); (num(t57344) / num(add(Value(z_31419), get(K2_31416, NM(587), SITE(35734))))); }); double H7_31427 = 5.2;
if ((b_31425 <= a2_31424)) {
return undefined;
}

(void)({ const Value t57345 = c2_31420; invoke(t57345, NM(119), SITE(35735), nullptr, uint32_t(0)); });
{ double X_31433 = (std::ceil((a2_31424 / 9.0)) * 9.0);
for (; (X_31433 < b_31425); (void)(X_31433 = (X_31433 + 9.0))) {
{
(void)({ const Value t57347 = c2_31420; ({ const Value t57348[] = {({ const Value t57349 = K2_31416; ({ const Value t57350[] = {Value((X_31433 - 0.7)), Value(z_31419)}; invoke(t57349, NM(592), SITE(35736), t57350, uint32_t(2)); }); }), f3518(X_31433, 0.0, K2_31416, Q6_31417, z_31419)}; invoke(t57347, NM(326), SITE(35737), t57348, uint32_t(2)); }); });
(void)({ const Value t57351 = c2_31420; ({ const Value t57352[] = {({ const Value t57353 = K2_31416; ({ const Value t57354[] = {Value(X_31433), Value(z_31419)}; invoke(t57353, NM(592), SITE(35738), t57354, uint32_t(2)); }); }), f3518(X_31433, H7_31427, K2_31416, Q6_31417, z_31419)}; invoke(t57351, NM(276), SITE(35739), t57352, uint32_t(2)); }); });
(void)({ const Value t57355 = c2_31420; ({ const Value t57356[] = {({ const Value t57357 = K2_31416; ({ const Value t57358[] = {Value((X_31433 + 0.7)), Value(z_31419)}; invoke(t57357, NM(592), SITE(35740), t57358, uint32_t(2)); }); }), f3518(X_31433, 0.0, K2_31416, Q6_31417, z_31419)}; invoke(t57355, NM(276), SITE(35741), t57356, uint32_t(2)); }); });
}
} }
(void)({ const Value t57359 = f3519(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31416, U2_31418); set(c2_31420, NM(289), t57359, SITE(35742)); t57359; });
(void)({ const double t57360 = Jmax(1.2, (0.16 * m3_31426)); set(c2_31420, NM(290), Value(t57360), SITE(35743)); t57360; });
(void)({ const Value t57361 = c2_31420; invoke(t57361, NM(291), SITE(35744), nullptr, uint32_t(0)); });
{ double i_31434 = std::floor(((a2_31424 - (num(time_31421) * 1.9)) / 1.3));
for (; ({ double t57363 = i_31434; (t57363 < ((b_31425 - (num(time_31421) * 1.9)) / 1.3)); }); (i_31434 = (i_31434 + 1.0))) {
{
Value r4_31435 = ({ const Value t57364[] = {Value(77.0), Value(i_31434)}; call(G.hash_268, undefined, t57364, uint32_t(2)); });
if (less(r4_31435, Value(0.8), 1)) {
continue;
}
double X_31436 = ({ double t57365 = (i_31434 * 1.3); (t57365 + (num(time_31421) * 1.9)); });
if (((X_31436 < a2_31424) || (X_31436 > b_31425))) {
continue;
}
(void)({ const Value t57366 = f3519((less(r4_31435, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31416, U2_31418); set(c2_31420, NM(27), t57366, SITE(35745)); t57366; });
(void)({ const Value t57367 = c2_31420; invoke(t57367, NM(119), SITE(35746), nullptr, uint32_t(0)); });
{ double e_31437 = 0.0;
for (; (e_31437 < 6.0); (e_31437 = (e_31437 + 1.0))) {
{
double a3_31438 = ({ double t57371 = (({ double t57370 = e_31437; (t57370 + (0.5 * num(({ const Value t57369[] = {Value(i_31434), Value(78.0), Value(e_31437)}; call(G.hash_268, undefined, t57369, uint32_t(3)); })))); }) / 6.0); (t57371 * G.TAU49_3677); }); double R6_31439 = (({ double t57373 = (0.26 + (0.3 * num(r4_31435))); (t57373 * (0.8 + (0.4 * num(({ const Value t57372[] = {Value(i_31434), Value(79.0), Value(e_31437)}; call(G.hash_268, undefined, t57372, uint32_t(3)); }))))); }) * m3_31426);
(void)({ const Value t57374 = c2_31420; ({ const Value t57375[] = {add(({ const Value t57376 = K2_31416; ({ const Value t57377[] = {Value(X_31436), Value(z_31419)}; invoke(t57376, NM(592), SITE(35747), t57377, uint32_t(2)); }); }), Value(((std::cos(a3_31438) * R6_31439) * 1.15))), add(f3518(X_31436, ((H7_31427 + 0.45) + (0.28 * num(r4_31435))), K2_31416, Q6_31417, z_31419), Value(((std::sin(a3_31438) * R6_31439) * 0.9)))}; invoke(t57374, NM(276), SITE(35748), t57375, uint32_t(2)); }); });
}
} }
(void)({ const Value t57378 = c2_31420; invoke(t57378, NM(277), SITE(35749), nullptr, uint32_t(0)); });
(void)({ const Value t57379 = c2_31420; invoke(t57379, NM(204), SITE(35750), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57380 = c2_31420; invoke(t57380, NM(119), SITE(35751), nullptr, uint32_t(0)); });
(void)({ const Value t57381 = c2_31420; ({ const Value t57382[] = {({ const Value t57383 = K2_31416; ({ const Value t57384[] = {Value(a2_31424), Value(z_31419)}; invoke(t57383, NM(592), SITE(35752), t57384, uint32_t(2)); }); }), f3518(a2_31424, H7_31427, K2_31416, Q6_31417, z_31419)}; invoke(t57381, NM(326), SITE(35753), t57382, uint32_t(2)); }); });
(void)({ const Value t57385 = c2_31420; ({ const Value t57386[] = {({ const Value t57387 = K2_31416; ({ const Value t57388[] = {Value(b_31425), Value(z_31419)}; invoke(t57387, NM(592), SITE(35754), t57388, uint32_t(2)); }); }), f3518(b_31425, H7_31427, K2_31416, Q6_31417, z_31419)}; invoke(t57385, NM(276), SITE(35755), t57386, uint32_t(2)); }); });
(void)({ const Value t57389 = f3519(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31416, U2_31418); set(c2_31420, NM(289), t57389, SITE(35756)); t57389; });
(void)({ const double t57390 = Jmax(2.4, (0.5 * m3_31426)); set(c2_31420, NM(290), Value(t57390), SITE(35757)); t57390; });
(void)({ const Value t57391 = c2_31420; invoke(t57391, NM(291), SITE(35758), nullptr, uint32_t(0)); });
(void)({ const Value t57392 = c2_31420; invoke(t57392, NM(119), SITE(35759), nullptr, uint32_t(0)); });
(void)({ const Value t57393 = c2_31420; ({ const Value t57394[] = {({ const Value t57395 = K2_31416; ({ const Value t57396[] = {Value(a2_31424), Value(z_31419)}; invoke(t57395, NM(592), SITE(35760), t57396, uint32_t(2)); }); }), f3518(a2_31424, (H7_31427 + 0.3), K2_31416, Q6_31417, z_31419)}; invoke(t57393, NM(326), SITE(35761), t57394, uint32_t(2)); }); });
(void)({ const Value t57397 = c2_31420; ({ const Value t57398[] = {({ const Value t57399 = K2_31416; ({ const Value t57400[] = {Value(b_31425), Value(z_31419)}; invoke(t57399, NM(592), SITE(35762), t57400, uint32_t(2)); }); }), f3518(b_31425, (H7_31427 + 0.3), K2_31416, Q6_31417, z_31419)}; invoke(t57397, NM(276), SITE(35763), t57398, uint32_t(2)); }); });
(void)({ const Value t57401 = f3519(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31416, U2_31418); set(c2_31420, NM(289), t57401, SITE(35764)); t57401; });
(void)({ const double t57402 = 1.0; set(c2_31420, NM(290), Value(t57402), SITE(35765)); t57402; });
(void)({ const Value t57403 = c2_31420; invoke(t57403, NM(291), SITE(35766), nullptr, uint32_t(0)); });
return undefined;
}
// y 117592
Value f3518(double X_31430, double h4_31431, Value K2_31416, Value Q6_31417, double z_31419) { 
return ({ const Value t57404 = K2_31416; ({ const Value t57405[] = {add(({ const Value t57406 = Q6_31417; ({ const Value t57407[] = {Value(X_31430)}; invoke(t57406, NM(640), SITE(35767), t57407, uint32_t(1)); }); }), Value(h4_31431)), Value(z_31419)}; invoke(t57404, NM(593), SITE(35768), t57405, uint32_t(2)); }); });
}
// basalt 117740
Value f3530(double z_31504, double hi_31505, Value K2_31460, Value Q6_31461) { 
return f3417(K2_31460, Q6_31461, Value(z_31504), made(SHAPE(573), {TX(2335), Value(33.0), Value(1.0), listed({Value((hi_31505 * 0.4)), Value(hi_31505)}), Value(7.0)}));
}
// PY 118387
Value w3599(const Call& c) { (void)c;     Value h4_31979 = c[0]; 
return Value((-num(h4_31979)));
}
// function 118439
Value w3610(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58783[] = {Value(0.014)}; call(G.space_3731, undefined, t58783, uint32_t(1)); });
}
// function 122206
Value w3747(const Call& c) { (void)c;     Value q2_33146 = c[0]; 
return Value((truthy(get(q2_33146, NM(1752), SITE(38123))) ? 1.0 : 0.0));
}
// leaf4 129004
Value f4025(Value q2_35344) { 
return ({ const Value t66686 = ({ const Value t66683 = ({ const Value t66681 = q2_35344; !truthy(t66681) ? t66681 : Value(({ Value t66680 = element(q2_35344, 1.0); less(t66680, Value((num(element(q2_35344, 0.0)) * 1.12)), 1); })); }); !truthy(t66683) ? t66683 : Value(({ Value t66682 = element(q2_35344, 1.0); less(t66682, Value((num(element(q2_35344, 2.0)) * 1.3)), 1); })); }); !truthy(t66686) ? t66686 : Value(less(({ Value t66685 = ({ Value t66684 = element(q2_35344, 0.0); add(t66684, element(q2_35344, 1.0)); }); add(t66685, element(q2_35344, 2.0)); }), Value(330.0), 0)); });
}
// farms 129248
Value f4060(Value sc_35589, Value L5_35590, Value out10_35591, double S03_35592, Value len3_35593, Value free4_35594) { Globals& G = *now_; 
Value w_35595 = get(sc_35589, NM(4), SITE(41115)); Value F6_35596 = ({ Value t67019 = G.FORM3_4175; element(t67019, get(get(w_35595, NM(104), SITE(41116)), NM(80), SITE(41117))); }); Value sd_35597 = get(w_35595, NM(492), SITE(41118));
if (truthy(({ const bool t67020 = !truthy(F6_35596); t67020 ? Value(t67020) : get(w_35595, NM(482), SITE(41119)); }))) {
return undefined;
}
Value snow2_35600 = (less(get(sc_35589, NM(613), SITE(41120)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t67021(listed({Value((-1.0)), Value(1.0)})); t67021.next();) { Value side8_35605 = t67021.now();
{ double n3_35606 = 5.0;
for (; (n3_35606 <= 7.0); (n3_35606 = (n3_35606 + 1.0))) {
{
Value z_35607 = ({ Value t67023 = G.Z4_4160; element(t67023, n3_35606); }); Value G22_35608 = ({ const Value t67024[] = {z_35607, Value(1.0)}; call(G.HOME4_4174, undefined, t67024, uint32_t(2)); });
{ double i_35609 = std::ceil((S03_35592 / num(G22_35608)));
for (; ({ double t67026 = (i_35609 * num(G22_35608)); less(Value(t67026), add(Value(S03_35592), len3_35593), 0); }); (i_35609 = (i_35609 + 1.0))) {
{
double X_35610 = (i_35609 * num(G22_35608)); double k_35611 = ({ double t67027 = i_35609; (t67027 + (less(side8_35605, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); }); Value r4_35612 = ({ const Value t67028[] = {sd_35597, Value((760.0 + n3_35606)), Value(k_35611)}; call(G.hash_268, undefined, t67028, uint32_t(3)); }); double p_35613 = (num(({ const Value t67029 = w_35595; ({ const Value t67030[] = {Value(X_35610), Value(function(w4063, "", 1, {}, 2))}; invoke(t67029, NM(267), SITE(41121), t67030, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35612, Value(0.85), 1) || less(r4_35612, Value(p_35613), 1)) || ({ Value t67031 = f833(w_35595, Value(X_35610), side8_35605); less(t67031, Value((num(z_35607) - 20.0)), 0); })) || !truthy(({ const Value t67032[] = {Value(X_35610), Value(30.0)}; call(free4_35594, undefined, t67032, uint32_t(2)); }))) || !truthy(({ const Value t67033 = get(sc_35589, NM(104), SITE(41122)); ({ const Value t67034[] = {Value(X_35610), z_35607, side8_35605}; invoke(t67033, NM(1536), SITE(41123), t67034, uint32_t(3)); }); })))) {
continue;
}
Value q0_35614 = ({ const Value t67035 = sc_35589; ({ const Value t67036[] = {Value(X_35610), out10_35591}; invoke(t67035, NM(178), SITE(41124), t67036, uint32_t(2)); }); }); double o_35615 = (num(side8_35605) * (less(side8_35605, Value(0.0), 0) ? (num(z_35607) - 30.0) : (num(add(get(q0_35614, NM(1785), SITE(41125)), z_35607)) - 47.5))); Value q2_35616 = ({ const Value t67037[] = {q0_35614, Value(o_35615)}; call(G.square_4149, undefined, t67037, uint32_t(2)); });
if ((less(side8_35605, Value(0.0), 0) && !equal(({ const Value t67038 = sc_35589; ({ const Value t67039[] = {Value(X_35610), z_35607, ({ const Value t67040 = sc_35589; ({ const Value t67041[] = {q2_35616, side8_35605, Value(std::fabs(o_35615)), Value(X_35610)}; invoke(t67040, NM(1264), SITE(41126), t67041, uint32_t(4)); }); })}; invoke(t67038, NM(1592), SITE(41127), t67039, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67042 = listOf(F6_35596); Value walls2_35618 = element(t67042, 0.0); Value roofs_35619 = element(t67042, 1.0); Value H7_35620 = element(t67042, 2.0); Value R6_35621 = element(t67042, 3.0); Value w0_35622 = element(t67042, 4.0); Value w1_35623 = element(t67042, 5.0); Value eaves_35624 = element(t67042, 6.0); Value wood5_35625 = element(t67042, 7.0); bool big4_35626 = less(r4_35612, Value((p_35613 * 0.5)), 0);
Value v_35627 = ({ const Value t67043[] = {q2_35616, Value(o_35615)}; call(G.bow2_4151, undefined, t67043, uint32_t(2)); });
Box* y02_35629 = box(Value(0.0));
{
double lo_35643 = 1000000000.0; double hi_35644 = (-1000000000.0);
for (Walk t67044(listed({Value((-8.0)), add(w0_35622, Value(6.0)), Value(((2.0 * num(w0_35622)) + 12.0))})); t67044.next();) { Value a2_35645 = t67044.now();
for (Walk t67045(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67045.next();) { Value b_35646 = t67045.now();
{
Value g_35647 = f4065(a2_35645, b_35646, sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610);
(void)(lo_35643 = Jmin(lo_35643, num(g_35647)));
(void)(hi_35644 = Jmax(hi_35644, num(g_35647)));
}
}
}
if (({ double t67047 = ({ double t67046 = hi_35644; (t67046 - lo_35643); }); (t67047 > (equal(get(get(w_35595, NM(104), SITE(41128)), NM(80), SITE(41129)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35633 = add(w0_35622, Value((num(w1_35623) * num(f4064(0.0, sd_35597, k_35611))))); Value u_35634 = f4064(1.0, sd_35597, k_35611); Value wall6_35635 = f4061(walls2_35618, u_35634); Value roof6_35636 = f4061(roofs_35619, f4064(2.0, sd_35597, k_35611)); double deep4_35637 = (truthy(eaves_35624) ? 8.0 : 11.0);
(void)f4068(Value(0.0), W9_35633, 0.0, deep4_35637, H7_35620, R6_35621, wall6_35635, roof6_35636, eaves_35624, snow2_35600, y02_35629, out10_35591, L5_35590, wood5_35625, sc_35589, q2_35616, v_35627, side8_35605, X_35610);
Value lamp8_35638 = f4066(Value((num(W9_35633) * 0.3)), (-0.3), Value(1.7), q2_35616, v_35627, side8_35605, y02_35629, out10_35591);
if ((big4_35626 && !equal(get(get(w_35595, NM(104), SITE(41130)), NM(80), SITE(41131)), TX(493)))) {
(void)({ Value t67049 = add(W9_35633, Value(3.0)); Value t67050 = ({ Value t67048 = add(W9_35633, Value(3.0)); add(t67048, Value((num(W9_35633) * 1.1))); }); double t67051 = (num(H7_35620) * 0.8); f4068(t67049, t67050, 2.0, 11.0, Value(t67051), Value(2.2), ((equal(get(get(w_35595, NM(104), SITE(41132)), NM(80), SITE(41133)), TX(49)) && less(u_35634, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4062(wall6_35635, 0.86)), roof6_35636, Value(1.0), snow2_35600, y02_35629, out10_35591, L5_35590, wood5_35625, sc_35589, q2_35616, v_35627, side8_35605, X_35610); });
} else {
if (big4_35626) {
(void)({ Value t67052 = add(W9_35633, Value(3.0)); Value t67053 = add(W9_35633, Value(7.5)); f4068(t67052, t67053, 1.0, 6.0, Value(2.5), Value(2.0), f4062(wall6_35635, 0.96), roof6_35636, eaves_35624, snow2_35600, y02_35629, out10_35591, L5_35590, wood5_35625, sc_35589, q2_35616, v_35627, side8_35605, X_35610); });
}
}
if (less(({ const Value t67054[] = {sd_35597, Value(761.0), Value(k_35611), Value(n3_35606)}; call(G.hash_268, undefined, t67054, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67055 = get(out10_35591, NM(197), SITE(41134)); ({ const Value t67056[] = {made(SHAPE(659), {lamp8_35638, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67055, NM(2), SITE(41135), t67056, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// fr 130960
Value f4322(Value c2_37386, Value sc_37372) { 
return ({ const Value t70003 = sc_37372; ({ const Value t70004[] = {c2_37386}; invoke(t70003, NM(584), SITE(43290), t70004, uint32_t(1)); }); });
}
// function 130970
Value w4324(const Call& c) { (void)c;   const Value S44_37375 = c.fn->held_()[0];  Value x_37405 = c[0]; Value o_37406 = c[1]; 
return ({ const Value t70005 = S44_37375; ({ const Value t70006[] = {o_37406}; invoke(t70005, NM(140), SITE(43291), t70006, uint32_t(1)); }); });
}
// a2 131158
Value f4340(Value s2_37537, Value o_37538, Value h4_37539, Value sc_37528, Value out10_37530) { Globals& G = *now_; 
Value p_37540 = ({ const Value t70207 = sc_37528; ({ const Value t70208[] = {s2_37537, out10_37530}; invoke(t70207, NM(178), SITE(43409), t70208, uint32_t(2)); }); }); Value l_37541 = ({ const Value t70209[] = {p_37540, o_37538}; call(G.lay3_4147, undefined, t70209, uint32_t(2)); });
return listed({({ Value t70210 = get(p_37540, NM(7), SITE(43410)); add(t70210, element(l_37541, 0.0)); }), add(Value(({ Value t70211 = get(p_37540, NM(542), SITE(43411)); (num(t70211) - num(get(out10_37530, NM(8), SITE(43412)))); })), h4_37539), ({ Value t70212 = get(p_37540, NM(493), SITE(43413)); add(t70212, element(l_37541, 1.0)); })});
}
// function 132205
Value w4412(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38141 = c.fn->held_()[0]; const Value s2_38140 = c.fn->held_()[1];  Value h4_38142 = c[0]; 
return Value((equal(get(h4_38142, NM(271), SITE(43937)), e_38141) && ({ double t71324 = std::fabs((num(get(h4_38142, NM(477), SITE(43938))) - num(s2_38140))); less(Value(t71324), add(get(({ const Value t71323[] = {h4_38142}; call(G.niche_1019, undefined, t71323, uint32_t(1)); }), NM(295), SITE(43939)), Value(0.2)), 0); })));
}
// free4 132253
bool f4416(Value e_38184, Value s2_38185, Value list5_37921) { 
return !truthy(({ const Value t71330 = list5_37921; ({ const Value t71331[] = {Value(function(w4417, "", 1, {e_38184, s2_38185}, 2))}; invoke(t71330, NM(73), SITE(43946), t71331, uint32_t(1)); }); }));
}
// function 137211
Value w4577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39488 = c.fn->held_()[0];  Value s2_39500 = c[0]; 
return Value((((({ Value t73443 = ({ const Value t73442[] = {get(q2_39488, NM(321), SITE(45143)), get(q2_39488, NM(322), SITE(45144)), Value((num(get(s2_39500, NM(321), SITE(45145))) - 0.3)), add(get(s2_39500, NM(322), SITE(45146)), Value(0.3))}; call(G.cross4_4505, undefined, t73442, uint32_t(4)); }); less(t73443, Value((0.55 * num(get(q2_39488, NM(4), SITE(45147))))), 1); }) && ({ Value t73444 = get(q2_39488, NM(368), SITE(45148)); less(t73444, add((truthy(get(s2_39500, NM(565), SITE(45152))) ? get(get(s2_39500, NM(565), SITE(45149)), NM(369), SITE(45150)) : get(s2_39500, NM(369), SITE(45151))), Value(0.45)), 0); })) && ({ Value t73445 = get(q2_39488, NM(368), SITE(45153)); less(t73445, Value((num(get(s2_39500, NM(368), SITE(45154))) - 0.3)), 1); })) && !truthy(get(s2_39500, NM(136), SITE(45155)))));
}
// function 137606
Value w4609(const Call& c) { (void)c;     Value a2_39644 = c[0]; Value b_39645 = c[1]; 
return Value((num(a2_39644) - num(b_39645)));
}
// function 137831
Value w4665(const Call& c) { (void)c;     Value v_39942 = c[0]; 
return element(v_39942, 2.0);
}
// function 138212
Value w4723(const Call& c) { (void)c;     Value s2_40254 = c[0]; 
return Value(!truthy(get(s2_40254, NM(176), SITE(46298))));
}
// y 138538
Value f4776(Value i_40593, Value Y_40579, double s2_40583) { 
return add(Y_40579, Value((s2_40583 * num(add(i_40593, Value(0.65))))));
}
// sc 139238
double f4805(Value d_40795) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_40795) - 0.7))));
}
// dim15 139566
Value f4849(Value c2_41003, double f3_41004) { 
return listed({Value((num(element(c2_41003, 0.0)) * f3_41004)), Value((num(element(c2_41003, 1.0)) * f3_41004)), Value((num(element(c2_41003, 2.0)) * f3_41004))});
}
// wetland 140643
Value f4974(Value sc_41898, Value L5_41899, Value P15_41900, Value at19_41901, Value out10_41902, Value fine2_41903, Value free4_41904) { Globals& G = *now_; 
Value w_41905 = get(sc_41898, NM(4), SITE(48190)); Value sd_41906 = get(w_41905, NM(492), SITE(48191)); Value S03_41907 = get(out10_41902, NM(103), SITE(48192)); Value S110_41908 = add(S03_41907, get(out10_41902, NM(85), SITE(48193)));

for (Keys t77501(G.STRIP4_4673); t77501.next();) { Value k_41955 = t77501.now();
if (f4982(k_41955, S03_41907, S110_41908, w_41905)) {
{
const Value t77502 = listOf(element(G.STRIP4_4673, k_41955)); Value z0_41956 = element(t77502, 0.0); Value z1_41957 = element(t77502, 1.0); Value near15_41958 = element(t77502, 2.0); Value far8_41959 = element(t77502, 3.0);
{ double i_41965 = 0.0;
for (; ({ double t77504 = (i_41965 + 1.0); less(Value(t77504), lengthOf(P15_41900, SITE(48194)), 0); }); (i_41965 = (i_41965 + 1.0))) {
{
Value a2_41966 = element(P15_41900, i_41965); Value b_41967 = element(P15_41900, (i_41965 + 1.0));
if (truthy(({ const Value t77506 = ({ const bool t77505 = (less(f4980(get(a2_41966, NM(103), SITE(48195)), k_41955, w_41905), Value(0.6), 0) || less(f4980(get(b_41967, NM(103), SITE(48196)), k_41955, w_41905), Value(0.6), 0)); t77505 ? Value(t77505) : get(a2_41966, NM(1793), SITE(48197)); }); truthy(t77506) ? t77506 : get(b_41967, NM(1793), SITE(48198)); }))) {
continue;
}
Value m3_41968 = ({ const Value t77507[] = {z0_41956, z1_41957, Value(0.55)}; call(G.mix3_265, undefined, t77507, uint32_t(3)); }); Value mid6_41970 = ({ const Value t77508 = near15_41958; ({ const Value t77509[] = {Value(function(w4988, "", 2, {far8_41959}, 2))}; invoke(t77508, NM(16), SITE(48199), t77509, uint32_t(1)); }); });
(void)({ const Value t77510 = L5_41899; ({ const Value t77511[] = {f4987(a2_41966, z0_41956, at19_41901, sc_41898), f4987(b_41967, z0_41956, at19_41901, sc_41898), f4987(b_41967, m3_41968, at19_41901, sc_41898), f4987(a2_41966, m3_41968, at19_41901, sc_41898), near15_41958, Value(1.0), f4986(a2_41966, z0_41956, S03_41907), f4986(b_41967, z0_41956, S03_41907), f4986(b_41967, m3_41968, S03_41907), f4986(a2_41966, m3_41968, S03_41907), mid6_41970}; invoke(t77510, NM(1749), SITE(48200), t77511, uint32_t(11)); }); });
(void)({ const Value t77512 = L5_41899; ({ const Value t77513[] = {f4987(a2_41966, m3_41968, at19_41901, sc_41898), f4987(b_41967, m3_41968, at19_41901, sc_41898), f4987(b_41967, z1_41957, at19_41901, sc_41898), f4987(a2_41966, z1_41957, at19_41901, sc_41898), mid6_41970, Value(1.0), f4986(a2_41966, m3_41968, S03_41907), f4986(b_41967, m3_41968, S03_41907), f4986(b_41967, z1_41957, S03_41907), f4986(a2_41966, z1_41957, S03_41907), far8_41959}; invoke(t77512, NM(1749), SITE(48201), t77513, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_41913 = ({ const Value t77514 = sc_41898; ({ const Value t77515[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t77514, NM(584), SITE(48202), t77515, uint32_t(1)); }); });
if (truthy(fine2_41903)) {
{
for (Keys t77516(G.POOLS2_4674); t77516.next();) { Value k_42004 = t77516.now();
if (f4982(k_42004, S03_41907, S110_41908, w_41905)) {
for (Walk t77517(listed({Value((-1.0)), Value(1.0)})); t77517.next();) { Value side8_42005 = t77517.now();
for (Keys t77518(element(G.POOLS2_4674, k_42004)); t77518.next();) { Value key7_42006 = t77518.now();
{
double z_42007 = num(key7_42006); Value G22_42008 = element(element(G.POOLS2_4674, k_42004), z_42007); Value n3_42009 = ({ const Value t77519[] = {Value(z_42007)}; call(G.rowOf2_4165, undefined, t77519, uint32_t(1)); }); bool swamp2_42010 = equal(k_42004, TX(2248));
{ double i_42011 = (std::floor((num(S03_41907) / num(G22_42008))) - 1.0);
for (; less(Value((i_42011 * num(G22_42008))), S110_41908, 0); (i_42011 = (i_42011 + 1.0))) {
{
double j_42012 = ({ double t77521 = i_42011; (t77521 + (less(side8_42005, Value(0.0), 1) ? G.OTHER4_4676 : 0.0)); });
if (less(f4993(0.0, sd_41906, swamp2_42010, n3_42009, j_42012), Value((swamp2_42010 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_42014 = (num(({ double t77522 = i_42011; add(Value(t77522), f4993(1.0, sd_41906, swamp2_42010, n3_42009, j_42012)); })) * num(G22_42008));
if ((((less(Value(X_42014), S03_41907, 0) || less(Value(X_42014), S110_41908, 3)) || less(f4980(Value(X_42014), k_42004, w_41905), Value((swamp2_42010 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t77523[] = {Value(X_42014), Value(30.0)}; call(free4_41904, undefined, t77523, uint32_t(2)); })))) {
continue;
}
double wide4_42015 = (num(G22_42008) * (swamp2_42010 ? (0.4 + (0.4 * num(f4993(2.0, sd_41906, swamp2_42010, n3_42009, j_42012)))) : (0.22 + (0.3 * num(f4993(2.0, sd_41906, swamp2_42010, n3_42009, j_42012)))))); double v_42016 = (z_42007 * (swamp2_42010 ? (0.97 - (0.14 * num(f4993(3.0, sd_41906, swamp2_42010, n3_42009, j_42012)))) : (0.9 - (0.1 * num(f4993(3.0, sd_41906, swamp2_42010, n3_42009, j_42012)))))); Value s2_42017 = f4983(X_42014, Value(v_42016), side8_42005, sc_41898, out10_41902);
if ((({ double t77525 = std::fabs(num(({ const Value t77524[] = {get(s2_42017, NM(124), SITE(48203)), Value((num(side8_42005) * num(get(s2_42017, NM(171), SITE(48204)))))}; call(G.bow2_4151, undefined, t77524, uint32_t(2)); }))); (t77525 < (num(get(s2_42017, NM(171), SITE(48205))) * 0.7)); }) || less(get(s2_42017, NM(140), SITE(48206)), Value(1.5), 0))) {
continue;
}
(void)f4989(X_42014, v_42016, side8_42005, wide4_42015, Jmin((z_42007 * 0.085), (wide4_42015 * 0.7)), (swamp2_42010 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_41913, L5_41899, sc_41898, out10_41902);
}
} }
}
}
}
}
}
}
}
if (f4982(TX(2237), S03_41907, S110_41908, w_41905)) {
for (Walk t77526(listed({Value((-1.0)), Value(1.0)})); t77526.next();) { Value side8_42019 = t77526.now();
for (Keys t77527(G.DOME2_4675); t77527.next();) { Value key7_42020 = t77527.now();
{
double z_42021 = num(key7_42020); Value G22_42022 = element(G.DOME2_4675, z_42021); Value n3_42023 = ({ const Value t77528[] = {Value(z_42021)}; call(G.rowOf2_4165, undefined, t77528, uint32_t(1)); });
{ double i_42024 = (std::floor((num(S03_41907) / num(G22_42022))) - 1.0);
for (; less(Value((i_42024 * num(G22_42022))), S110_41908, 0); (i_42024 = (i_42024 + 1.0))) {
{
double j_42025 = ({ double t77530 = i_42024; (t77530 + (less(side8_42019, Value(0.0), 1) ? G.OTHER4_4676 : 0.0)); });
if (less(f4994(0.0, sd_41906, n3_42023, j_42025), Value(0.52), 1)) {
continue;
}
double X_42027 = (num(({ double t77531 = i_42024; add(Value(t77531), f4994(1.0, sd_41906, n3_42023, j_42025)); })) * num(G22_42022));
if (((less(Value(X_42027), S03_41907, 0) || less(Value(X_42027), S110_41908, 3)) || less(f4980(Value(X_42027), TX(2237), w_41905), Value(0.5), 0))) {
continue;
}
Value s2_42028 = f4983(X_42027, Value(z_42021), side8_42019, sc_41898, out10_41902);
if (({ double t77533 = std::fabs(num(({ const Value t77532[] = {get(s2_42028, NM(124), SITE(48207)), Value((num(side8_42019) * num(get(s2_42028, NM(171), SITE(48208)))))}; call(G.bow2_4151, undefined, t77532, uint32_t(2)); }))); (t77533 < (num(get(s2_42028, NM(171), SITE(48209))) * 0.7)); })) {
continue;
}
(void)({ double t77534 = (num(G22_42022) * (0.16 + (0.26 * num(f4994(2.0, sd_41906, n3_42023, j_42025))))); double t77535 = ((z_42021 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4994(3.0, sd_41906, n3_42023, j_42025))))); f4975(X_42027, z_42021, side8_42019, t77534, t77535, add(Value((j_42025 * 7.0)), n3_42023), sc_41898, L5_41899, out10_41902); });
}
} }
}
}
}
}
if (truthy(({ const Value t77536 = fine2_41903; !truthy(t77536) ? t77536 : Value(f4982(TX(2251), S03_41907, S110_41908, w_41905)); }))) {
for (Walk t77537(listed({Value((-1.0)), Value(1.0)})); t77537.next();) { Value side8_42030 = t77537.now();
for (Walk t77538(listed({Value(68.0), Value(150.0)})); t77538.next();) { Value z_42031 = t77538.now();
{
Value n3_42032 = ({ const Value t77539[] = {z_42031}; call(G.rowOf2_4165, undefined, t77539, uint32_t(1)); }); double D11_42033 = 5.0;
{ double X_42037 = (std::ceil((num(S03_41907) / D11_42033)) * D11_42033);
for (; less(Value(X_42037), S110_41908, 0); (void)(X_42037 = (X_42037 + D11_42033))) {
{
double q2_42038 = f4995(X_42037, side8_42030, sd_41906, n3_42032, free4_41904, sc_41898, z_42031, w_41905);
if (!truthy(q2_42038)) {
continue;
}
Value col_42039 = ({ const Value t77541 = sc_41898; ({ const Value t77542[] = {((q2_42038 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t77541, NM(584), SITE(48210), t77542, uint32_t(2)); }); }); Value a2_42040 = f4983(X_42037, z_42031, side8_42030, sc_41898, out10_41902); Value post2_42041 = ({ Obj* t77543 = object(2); copyInto(t77543, get(a2_42040, NM(124), SITE(48211))); t77543->put(NM(542), get(a2_42040, NM(140), SITE(48212))); Value{t77543}; });
(void)({ const Value t77544 = sc_41898; ({ const Value t77545[] = {L5_41899, post2_42041, at19_41901, Value((num(side8_42030) * num(get(a2_42040, NM(171), SITE(48213))))), Value(0.16), Value(1.5), Value(0.16), col_42039}; invoke(t77544, NM(1097), SITE(48214), t77545, uint32_t(8)); }); });
if (!(f4995((X_42037 + D11_42033), side8_42030, sd_41906, n3_42032, free4_41904, sc_41898, z_42031, w_41905) == q2_42038)) {
continue;
}
Value b_42042 = f4983((X_42037 + D11_42033), z_42031, side8_42030, sc_41898, out10_41902);
for (Walk t77546((less(z_42031, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t77546.next();) { Value h4_42043 = t77546.now();
(void)({ const Value t77547 = L5_41899; ({ const Value t77548[] = {({ const Value t77549 = a2_42040; ({ const Value t77550[] = {Value((num(add(get(a2_42040, NM(140), SITE(48215)), h4_42043)) - 0.08))}; invoke(t77549, NM(549), SITE(48216), t77550, uint32_t(1)); }); }), ({ const Value t77551 = b_42042; ({ const Value t77552[] = {Value((num(add(get(b_42042, NM(140), SITE(48217)), h4_42043)) - 0.08))}; invoke(t77551, NM(549), SITE(48218), t77552, uint32_t(1)); }); }), ({ const Value t77553 = b_42042; ({ const Value t77554[] = {add(add(get(b_42042, NM(140), SITE(48219)), h4_42043), Value(0.08))}; invoke(t77553, NM(549), SITE(48220), t77554, uint32_t(1)); }); }), ({ const Value t77555 = a2_42040; ({ const Value t77556[] = {add(add(get(a2_42040, NM(140), SITE(48221)), h4_42043), Value(0.08))}; invoke(t77555, NM(549), SITE(48222), t77556, uint32_t(1)); }); }), ({ const Value t77557 = col_42039; ({ const Value t77558[] = {Value(function(w4996, "", 1, {}, 2))}; invoke(t77557, NM(16), SITE(48223), t77558, uint32_t(1)); }); }), Value(3.0)}; invoke(t77547, NM(1749), SITE(48224), t77548, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// big4 143966
bool f5037(Value n3_42272, Value d_42252) { 
return (({ double t78005 = std::fabs(num(element(element(d_42252, 0.0), n3_42272))); double t78006 = std::fabs(num(element(element(d_42252, 1.0), n3_42272))); Jmax(Jmax(t78005, t78006), std::fabs(num(element(element(d_42252, 2.0), n3_42272)))); }) > 1.5);
}
// function 144082
Value w5064(const Call& c) { (void)c;   const Value K2_42349 = c.fn->held_()[0]; const Value k_42391 = c.fn->held_()[1];  Value X_42393 = c[0]; 
return Value(((num(add(X_42393, Value((num(get(K2_42349, NM(85), SITE(48556))) / 2.0)))) * 100.0) * num(k_42391)));
}
// function 144491
Value w5125(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42729 = c.fn->held_()[0]; const Value len3_42475 = c.fn->held_()[1]; const Value E2_42460 = c.fn->held_()[2]; const double M7_42727 = num(c.fn->held_()[3]); const Value W9_42717 = c.fn->held_()[4]; const Value TOP17_42728 = c.fn->held_()[5]; const Value tub_42724 = c.fn->held_()[6]; const Value O2_42716 = c.fn->held_()[7]; Box* topH_42512 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42720 = c.fn->held_()[9]; Box* hem_42726 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42721 = c.fn->held_()[11]; const Value bay4_42722 = c.fn->held_()[12];  Value u_42785 = c[0]; 
Value z_42786 = add(back0_42729, Value((num(u_42785) * (num(len3_42475) - num(back0_42729))))); const Value t79328 = listOf(f5124(z_42786, O2_42716, len3_42475, topH_42512, base11_42720, E2_42460, hem_42726, roof6_42721, bay4_42722)); Value t_42787 = element(t79328, 0.0); Value b_42788 = element(t79328, 1.0); Value pl_42789 = ({ const Value t79329[] = {get(E2_42460, NM(142), SITE(49248)), Value((num(z_42786) / num(len3_42475)))}; call(G.line6_4752, undefined, t79329, uint32_t(2)); }); double d_42790 = Jmin(3.2, ((num(t_42787) - num(b_42788)) * 0.25)); Value l_42791 = Value(array());
{ double k_42793 = 0.0;
for (; (k_42793 <= M7_42727); (k_42793 = (k_42793 + 1.0))) {
{
Value y_42794 = (truthy(get(E2_42460, NM(1968), SITE(49250))) ? Value(({ double t79334 = ({ Value t79332 = add(b_42788, Value((k_42793 * 0.1))); Jmax(num(t79332), num(({ Value t79331 = get(E2_42460, NM(1968), SITE(49249)); element(t79331, k_42793); }))); }); Jmin(t79334, ({ double t79333 = (num(t_42787) - d_42790); (t79333 - ((M7_42727 - k_42793) * 0.1)); })); })) : add(b_42788, Value((({ double t79335 = ((num(t_42787) - d_42790) - num(b_42788)); (t79335 * k_42793); }) / M7_42727))));
(void)({ const Value t79336 = l_42791; ({ const Value t79337[] = {listed({f5123((num(f5116(y_42794, E2_42460)) * num(pl_42789)), y_42794, z_42786, E2_42460), y_42794, z_42786})}; invoke(t79336, NM(2), SITE(49251), t79337, uint32_t(1)); }); });
}
} }
Value we_42792 = element(element(l_42791, M7_42727), 0.0);
for (Walk t79338(TOP17_42728); t79338.next();) { Value q2_42795 = t79338.now();
(void)({ const Value t79339 = l_42791; ({ const Value t79340[] = {listed({Value((num(we_42792) * num(q2_42795))), (truthy(({ const Value t79343 = ({ const Value t79342 = ({ const Value t79341 = tub_42724; !truthy(t79341) ? t79341 : Value(less(q2_42795, get(tub_42724, NM(4), SITE(49253)), 0)); }); !truthy(t79342) ? t79342 : Value(less(z_42786, element(get(tub_42724, NM(493), SITE(49254)), 0.0), 1)); }); !truthy(t79343) ? t79343 : Value(less(z_42786, element(get(tub_42724, NM(493), SITE(49255)), 1.0), 0)); })) ? get(tub_42724, NM(8), SITE(49252)) : Value((num(t_42787) - (d_42790 * Jpow(num(q2_42795), 5.0))))), z_42786})}; invoke(t79339, NM(2), SITE(49256), t79340, uint32_t(1)); }); });
}
return l_42791;
}
// function 144615
Value w5163(const Call& c) { (void)c;   const Value skin4_42744 = c.fn->held_()[0];  Value p_42918 = c[0]; 
return Value(({ Value t79570 = ({ const Value t79568 = skin4_42744; ({ const Value t79569[] = {element(p_42918, 1.0)}; invoke(t79568, NM(149), SITE(49366), t79569, uint32_t(1)); }); }); (num(t79570) - num(element(p_42918, 2.0))); }));
}
// function 144650
Value w5173(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42460 = c.fn->held_()[0]; const Value O2_42716 = c.fn->held_()[1];  Value z_42952 = c[0]; 
return (less(z_42952, element(({ const Value t79601 = get(E2_42460, NM(889), SITE(49379)); ({ const Value t79602[] = {Value((-1.0))}; invoke(t79601, NM(81), SITE(49380), t79602, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42460, NM(68), SITE(49378))) ? ({ const Value t79596[] = {get(E2_42460, NM(68), SITE(49375)), z_42952}; call(G.line6_4752, undefined, t79596, uint32_t(2)); }) : Value(({ Value t79600 = ({ const Value t79597[] = {get(E2_42460, NM(889), SITE(49376)), z_42952}; call(G.line6_4752, undefined, t79597, uint32_t(2)); }); Jmax(num(t79600), num(element(({ const Value t79598 = O2_42716; ({ const Value t79599[] = {Value(Jmax(1.0, num(z_42952)))}; invoke(t79598, NM(81), SITE(49377), t79599, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// at20 144665
Value f5178(Value l_42974, Value m3_42734, double M7_42727, double x_42970) { Globals& G = *now_; 
{ double j_42975 = (num(m3_42734) - 1.0);
for (; (j_42975 > M7_42727); (j_42975 = (j_42975 - 1.0))) {
if (less(element(element(l_42974, (j_42975 - 1.0)), 0.0), Value(x_42970), 3)) {
return ({ const Value t79617[] = {element(element(l_42974, j_42975), 1.0), element(element(l_42974, (j_42975 - 1.0)), 1.0), Value(({ double t79619 = (x_42970 - num(element(element(l_42974, j_42975), 0.0))); (t79619 / Jmax(0.01, ({ Value t79618 = element(element(l_42974, (j_42975 - 1.0)), 0.0); (num(t79618) - num(element(element(l_42974, j_42975), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79617, uint32_t(3)); });
}
} }
return element(element(l_42974, M7_42727), 1.0);
}
// function 144924
Value w5226(const Call& c) { (void)c;   const Value m4_43345 = c.fn->held_()[0]; const Value rim4_43334 = c.fn->held_()[1]; const Value L5_43346 = c.fn->held_()[2]; const Value s2_43344 = c.fn->held_()[3];  const Value t79755 = listOf(c[0]); Value a2_43358 = element(t79755, 0.0); Value b_43359 = element(t79755, 1.0); 
return f5224(({ Arr* t79756 = array(2); spread(t79756, element(L5_43346, b_43359)); t79756->push(a2_43358); const Value t79756r = call(rim4_43334, undefined, t79756->a, uint32_t(t79756->n)); keep(t79756); t79756r; }), s2_43344);
}
// cells3 164539
Value f5472(Value h4_45065, double v_45066) { Globals& G = *now_; if (missing(v_45066)) v_45066 = 0.0; 
Value n3_45067 = get(h4_45065, NM(219), SITE(51618)); Value s2_45068 = get(h4_45065, NM(81), SITE(51619)); Value names6_45069 = ({ const Value t82936 = ({ const Value t82934 = ({ const Value t82933 = get(n3_45067, NM(1558), SITE(51620)); truthy(t82933) ? t82933 : Value(array()); }); ({ const Value t82935[] = {Value(function(w5473, "", 1, {}, 2))}; invoke(t82934, NM(70), SITE(51621), t82935, uint32_t(1)); }); }); ({ const Value t82937[] = {Value(function(w5474, "", 1, {}, 2))}; invoke(t82936, NM(16), SITE(51622), t82937, uint32_t(1)); }); }); Value wide4_45070 = ({ const Value t82938 = names6_45069; ({ const Value t82939[] = {Value(function(w5475, "", 2, {}, 2)), TX(2)}; invoke(t82938, NM(132), SITE(51623), t82939, uint32_t(2)); }); }); Value k_45071 = ({ const Value t82940[] = {Value(Jmax(0.0, num(({ const Value t82941 = get(n3_45067, NM(12), SITE(51624)); truthy(t82941) ? t82941 : Value(0.0); }))))}; call(G.far6_5435, undefined, t82940, uint32_t(1)); }); bool rolls_45072 = (equal(get(n3_45067, NM(1912), SITE(51625)), TX(2895)) || (equal(get(n3_45067, NM(1912), SITE(51626)), TX(2896)) && ((v_45066 > 3.0) || less(get(n3_45067, NM(174), SITE(51627)), Value(3.0), 1))));
Value L5_45076 = listed({made(SHAPE(809), {TX(2897), TX(2898), glue({get(n3_45067, NM(1136), SITE(51628)), TX(255), get(n3_45067, NM(267), SITE(51629))}), TX(2899)}), made(SHAPE(810), {TX(13), TX(2900), ({ const Value t82942 = k_45071; ({ const Value t82943[] = {Value((less(k_45071, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t82942, NM(437), SITE(51630), t82943, uint32_t(1)); }); }), call(G.LEN_5436, undefined, nullptr, uint32_t(0)), (less(k_45071, Value(9.95), 3) ? TX(2901) : TX(2902))}), made(SHAPE(811), {TX(2903), (truthy(get(n3_45067, NM(682), SITE(51633))) ? glue({TX(2904), ({ const Value t82944[] = {get(get(n3_45067, NM(682), SITE(51631)), NM(91), SITE(51632))}; call(G.first2_5438, undefined, t82944, uint32_t(1)); })}) : TX(2905)), f5477(get(n3_45067, NM(682), SITE(51634)), rolls_45072), f5478(get(n3_45067, NM(682), SITE(51635)), rolls_45072), TX(2901), glue({TX(2904), wide4_45070}), TX(2905)}), made(SHAPE(812), {TX(2906), (truthy(get(n3_45067, NM(1499), SITE(51638))) ? glue({TX(2907), ({ const Value t82945[] = {get(get(n3_45067, NM(1499), SITE(51636)), NM(91), SITE(51637))}; call(G.first2_5438, undefined, t82945, uint32_t(1)); })}) : TX(2908)), f5477(get(n3_45067, NM(1499), SITE(51639)), rolls_45072), f5478(get(n3_45067, NM(1499), SITE(51640)), rolls_45072), TX(2901), (truthy(({ const Value t82947 = ({ const bool t82946 = rolls_45072; !t82946 ? Value(t82946) : get(n3_45067, NM(1499), SITE(51642)); }); !truthy(t82947) ? t82947 : Value(less(get(get(n3_45067, NM(1499), SITE(51643)), NM(359), SITE(51644)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51641)) : Value(0.0)), glue({TX(2907), wide4_45070}), TX(2908)})});
{
Value t_45085 = ({ const Value t82948 = get(h4_45065, NM(502), SITE(51645)); truthy(t82948) ? t82948 : Value(0.0); });
if (((!truthy(get(h4_45065, NM(653), SITE(51646))) || ((num(t_45085) - num(get(get(h4_45065, NM(653), SITE(51647)), NM(174), SITE(51648)))) > 0.33)) || less(t_45085, get(get(h4_45065, NM(653), SITE(51649)), NM(174), SITE(51650)), 0))) {
(void)({ const Value t82953 = made(SHAPE(813), {t_45085, f5469(h4_45065, s2_45068, v_45066, ({ Value t82950; t82950 = ({ const Value t82952 = ({ const Value t82951 = get(h4_45065, NM(653), SITE(51651)); if (t82951.none()) goto L82949; get(t82951, NM(806), SITE(51652)); }); if (t82952.none()) goto L82949; get(t82952, NM(845), SITE(51653)); }); L82949: t82950; }))}); set(h4_45065, NM(653), t82953, SITE(51654)); t82953; });
}
Value q2_45086 = get(get(h4_45065, NM(653), SITE(51655)), NM(806), SITE(51656)); const Value t82959 = listOf((truthy(q2_45086) ? ({ const Value t82955 = ({ const Value t82954[] = {Value(Jmax(10.0, num(get(q2_45086, NM(550), SITE(51657)))))}; call(G.near12_5437, undefined, t82954, uint32_t(1)); }); ({ const Value t82956[] = {TX(67)}; invoke(t82955, NM(20), SITE(51658), t82956, uint32_t(1)); }); }) : (({ Value t82958 = get(n3_45067, NM(12), SITE(51659)); less(t82958, Value(G.LOOK8_5441), 0); }) ? listed({TX(2909), TX(2)}) : listed({add(TX(2910), Value(Jround(num(({ const Value t82957[] = {Value(G.LOOK8_5441)}; call(G.far6_5435, undefined, t82957, uint32_t(1)); }))))), call(G.LEN_5436, undefined, nullptr, uint32_t(0))})))); Value a2_45087 = element(t82959, 0.0); Value u_45088 = element(t82959, 1.0); Value told5_45089 = ({ const Value t82961 = q2_45086; !truthy(t82961) ? t82961 : Value(({ Value t82960 = get(h4_45065, NM(702), SITE(51660)); less(t82960, Value(G.CALL_5433), 2); })); });
(void)({ const Value t82962 = L5_45076; ({ const Value t82963[] = {Value(1.0), Value(0.0), made(SHAPE(814), {TX(1001), (truthy(u_45088) ? TX(2911) : TX(2912)), (truthy(u_45088) ? TX(2913) : TX(2912)), a2_45087, u_45088, TX(2914), Value((truthy(q2_45086) ? ({ Value t82964 = get(q2_45086, NM(271), SITE(51661)); (num(t82964) * (truthy(get(h4_45065, NM(397), SITE(51662))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t82966; t82966 = ({ const Value t82967 = q2_45086; if (t82967.none()) goto L82965; get(t82967, NM(2061), SITE(51663)); }); L82965: t82966; }), (truthy(told5_45089) ? Value(toStr(({ const Value t82968[] = {get(q2_45086, NM(296), SITE(51664))}; call(G.right_5444, undefined, t82968, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51665)), Value(({ Value t82969 = get(h4_45065, NM(702), SITE(51666)); less(t82969, Value(G.CALL_5433), 2); })), (truthy(({ Value t82971; t82971 = ({ const Value t82972 = q2_45086; if (t82972.none()) goto L82970; get(t82972, NM(845), SITE(51668)); }); L82970: t82971; })) ? get(G.C_30, NM(32), SITE(51667)) : Value(0.0))})}; invoke(t82962, NM(526), SITE(51669), t82963, uint32_t(3)); }); });
}
if (truthy(get(h4_45065, NM(391), SITE(51670)))) {
{
Value q2_45090 = ({ const Value t82973[] = {L5_45076, TX(13)}; call(G.of3_5449, undefined, t82973, uint32_t(2)); });
(void)({ const Value t82974 = TX(2915); set(q2_45090, NM(529), t82974, SITE(51671)); t82974; });
(void)({ const Value t82975 = get(q2_45090, NM(125), SITE(51672)); set(q2_45090, NM(997), t82975, SITE(51673)); t82975; });
(void)({ const Value t82976 = TX(2901); set(q2_45090, NM(4), t82976, SITE(51674)); t82976; });
if (truthy(get(h4_45065, NM(2065), SITE(51675)))) {
(void)({ const Value t82977 = get(h4_45065, NM(2065), SITE(51680)); const Value t82978 = listOf(t82977); ({ const Value t82979 = element(t82978, 0.0); set(q2_45090, NM(126), t82979, SITE(51676)); t82979; }); ({ const Value t82980 = element(t82978, 1.0); set(q2_45090, NM(174), t82980, SITE(51677)); t82980; }); ({ const Value t82981 = element(t82978, 2.0); set(q2_45090, NM(125), t82981, SITE(51678)); t82981; }); ({ const Value t82982 = element(t82978, 3.0); set(q2_45090, NM(186), t82982, SITE(51679)); t82982; }); t82977; });
}
}
}
double H7_45077 = std::ceil(num(({ const Value t82983[] = {({ const Value t82984 = get(n3_45067, NM(2033), SITE(51681)); !t82984.none() ? t82984 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp27_5428, undefined, t82983, uint32_t(3)); })));
(void)({ const Value t82985 = L5_45076; ({ const Value t82986[] = {made(SHAPE(815), {TX(2916), TX(2917), Value(toStr(Value(H7_45077))), TX(2918), ((H7_45077 > 60.0) ? Value(0.0) : ({ const Value t82987[] = {Value(H7_45077)}; call(G.well_5445, undefined, t82987, uint32_t(1)); })), Value((H7_45077 / 100.0)), ({ const Value t82988[] = {Value(H7_45077)}; call(G.well_5445, undefined, t82988, uint32_t(1)); })})}; invoke(t82985, NM(2), SITE(51682), t82986, uint32_t(1)); }); });
if (truthy(get(n3_45067, NM(143), SITE(51683)))) {
(void)({ const Value t82989 = TX(2919); set(element(L5_45076, 0.0), NM(174), t82989, SITE(51684)); t82989; });
}
if (truthy(({ const Value t82990 = get(n3_45067, NM(143), SITE(51685)); truthy(t82990) ? t82990 : Value(equal(get(n3_45067, NM(1912), SITE(51686)), TX(2895))); }))) {
{
for (Walk t82991(L5_45076); t82991.next();) { Value q2_45091 = t82991.now();
if (truthy(({ const bool t82994 = equal(get(q2_45091, NM(152), SITE(51687)), TX(1001)); t82994 ? Value(t82994) : ({ const Value t82993 = ({ const Value t82992 = get(n3_45067, NM(143), SITE(51688)); !truthy(t82992) ? t82992 : Value(!equal(get(q2_45091, NM(152), SITE(51689)), TX(2897))); }); !truthy(t82993) ? t82993 : Value(!equal(get(q2_45091, NM(152), SITE(51690)), TX(2916))); }); }))) {
{
(void)({ const Value t83000 = ({ const Value t82999 = ({ const Value t82998 = ({ const Value t82997 = ({ const Value t82996 = ({ const Value t82995 = TX(2); set(q2_45091, NM(125), t82995, SITE(51691)); t82995; }); set(q2_45091, NM(2063), t82996, SITE(51692)); t82996; }); set(q2_45091, NM(174), t82997, SITE(51693)); t82997; }); set(q2_45091, NM(529), t82998, SITE(51694)); t82998; }); set(q2_45091, NM(302), t82999, SITE(51695)); t82999; }); set(q2_45091, NM(126), t83000, SITE(51696)); t83000; });
(void)({ const double t83002 = ({ const double t83001 = 0.0; set(q2_45091, NM(186), Value(t83001), SITE(51697)); t83001; }); set(q2_45091, NM(271), Value(t83002), SITE(51698)); t83002; });
}
}
}
}
}
return L5_45076;
}
// putBack 170656
Value f5543(Value c2_45566, Value kept17_45567, Box* FAULTS2_45481, Box* OWNED2_45538, Box* bodily_45539) { 
Value o_45568 = get(c2_45566, NM(456), SITE(52379)); Value box11_45569 = get(c2_45566, NM(2007), SITE(52380)); Value whine_45570 = ({ const Value t83749 = get(c2_45566, NM(2132), SITE(52381)); ({ const Value t83750[] = {Value(function(w5544, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0), o_45568, c2_45566}, 2))}; invoke(t83749, NM(70), SITE(52382), t83750, uint32_t(1)); }); });
for (Walk t83751(OWNED2_45538->v); t83751.next();) { Value f3_45573 = t83751.now();
if (({ Value t83752 = element(o_45568, f3_45573); !equal(t83752, ({ 0.0; undefined; })); })) {
(void)({ const Value t83753 = element(o_45568, f3_45573); put(c2_45566, f3_45573, t83753); t83753; });
} else {
(void)eraseAt(c2_45566, f3_45573);
}
}
(void)({ const Value t83760 = ({ Arr* t83754 = array(2); spread(t83754, ({ const Value t83755 = get(c2_45566, NM(2132), SITE(52383)); ({ const Value t83756[] = {bodily_45539->v}; invoke(t83755, NM(70), SITE(52384), t83756, uint32_t(1)); }); })); spread(t83754, (truthy(kept17_45567) ? ({ Arr* t83757 = array(2); spread(t83757, ({ const Value t83758 = get(o_45568, NM(2132), SITE(52385)); ({ const Value t83759[] = {Value(function(w5546, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2))}; invoke(t83758, NM(70), SITE(52386), t83759, uint32_t(1)); }); })); spread(t83757, whine_45570); Value{t83757}; }) : get(o_45568, NM(2132), SITE(52387)))); Value{t83754}; }); set(c2_45566, NM(2132), t83760, SITE(52388)); t83760; });
if (truthy(kept17_45567)) {
(void)({ const Value t83761 = box11_45569; set(c2_45566, NM(2007), t83761, SITE(52389)); t83761; });
}
(void)({ const Value t83762 = get(o_45568, NM(2089), SITE(52390)); set(c2_45566, NM(2089), t83762, SITE(52391)); t83762; });
(void)eraseName(get(c2_45566, NM(798), SITE(52392)), NM(2054));
if (truthy(get(get(o_45568, NM(798), SITE(52393)), NM(2054), SITE(52394)))) {
(void)({ Value t83764 = get(c2_45566, NM(798), SITE(52397)); ({ const Value t83763 = get(get(o_45568, NM(798), SITE(52395)), NM(2054), SITE(52396)); set(t83764, NM(2054), t83763, SITE(52398)); t83763; }); });
}
(void)eraseName(c2_45566, NM(456));
(void)eraseName(c2_45566, NM(717));
(void)eraseName(c2_45566, NM(81));
(void)({ const Value t83765 = null; set(c2_45566, NM(2133), t83765, SITE(52399)); t83765; });
return undefined;
}
// function 172038
Value w5689(const Call& c) { (void)c;     const Value t84910 = listOf(c[0]); Value i_45996 = element(t84910, 0.0); Value v_45997 = element(t84910, 1.0); 
return listed({i_45996, v_45997});
}
// of4 172281
Value f5708(Value s2_46075, double k_46076, Value l_46077, Value stamp3_46042) { 
return element(l_46077, std::floor(({ Value t84983 = f5707(s2_46075, k_46076, stamp3_46042); (num(t84983) * num(lengthOf(l_46077, SITE(53673)))); })));
}
// bike3 172285
bool f5712(Value i_46083, Value CARS7_46040) { Globals& G = *now_; 
return equal(({ Value t84994; t84994 = ({ const Value t84996 = element(CARS7_46040, ({ const Value t84995[] = {i_46083}; call(G.bodyOf_127, undefined, t84995, uint32_t(1)); })); if (t84996.none()) goto L84993; get(t84996, NM(83), SITE(53681)); }); L84993: t84994; }), TX(772));
}
// wrecks 172287
Value f5714(Value s2_46086) { 
return ({ const Value t85008 = ({ const Value t85007 = ({ Value t85005; t85005 = ({ const Value t85006 = get(s2_46086, NM(2075), SITE(53694)); if (t85006.none()) goto L85004; get(t85006, NM(2089), SITE(53695)); }); L85004: t85005; }); truthy(t85007) ? t85007 : Value(array()); }); ({ const Value t85009[] = {Value(function(w5715, "", 2, {}, 2)), Value(0.0)}; invoke(t85008, NM(132), SITE(53696), t85009, uint32_t(2)); }); });
}
Value w5714(const Call& c) { (void)c;  return Value(f5714(c[0])); }
// function 172477
Value w5751(const Call& c) { (void)c;   const Value D11_46039 = c.fn->held_()[0]; const Value the2_46057 = c.fn->held_()[1];  Value x_46212 = c[0]; 
return ({ const Value t85386 = D11_46039; ({ const Value t85387[] = {glue({TX(3332), ({ const Value t85388[] = {get(x_46212, NM(495), SITE(54042))}; call(the2_46057, undefined, t85388, uint32_t(1)); })}), listed({TX(3297), get(x_46212, NM(80), SITE(54043))})}; invoke(t85386, NM(1127), SITE(54044), t85387, uint32_t(2)); }); });
}
// function 173238
Value w5816(const Call& c) { (void)c;     Value x_46454 = c[0]; 
return get(x_46454, NM(2307), SITE(54758));
}
// sponsorOffers 173388
Value f5842(Value s2_46532) { Globals& G = *now_; 
double k_46533 = (1.0 + (num(get(s2_46532, NM(91), SITE(54954))) / 28.0)); Value list5_46534 = ({ const Value t86447[] = {s2_46532, ({ const Value t86448 = G.SPONSORS_5779; ({ const Value t86449[] = {Value(function(w5843, "", 1, {s2_46532}, 2))}; invoke(t86448, NM(70), SITE(54955), t86449, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86447, uint32_t(2)); }); Value easy2_46535 = ({ const Value t86450[] = {s2_46532, listed({TX(767), TX(3498), TX(3499)})}; call(G.pick4_5714, undefined, t86450, uint32_t(2)); }); Value hard_46536 = ({ const Value t86451[] = {s2_46532, listed({TX(3500), TX(264), TX(3501), TX(3502)})}; call(G.pick4_5714, undefined, t86451, uint32_t(2)); });
if (less(lengthOf(list5_46534, SITE(54956)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5845(element(list5_46534, 0.0), easy2_46535, 150.0, s2_46532, k_46533), ({ Value t86452 = element(list5_46534, 1.0); f5845(t86452, hard_46536, (equal(hard_46536, TX(264)) ? 420.0 : 330.0), s2_46532, k_46533); })});
}
Value w5842(const Call& c) { (void)c;  return Value(f5842(c[0])); }
// function 174496
Value w5869(const Call& c) { (void)c;   const Value s2_46633 = c.fn->held_()[0];  Value g_46639 = c[0]; 
return ({ const bool t86790 = !equal(g_46639, TX(3574)); t86790 ? Value(t86790) : ({ const Value t86788 = get(s2_46633, NM(1508), SITE(55253)); ({ const Value t86789[] = {Value(function(w5870, "", 1, {}, 2))}; invoke(t86788, NM(73), SITE(55254), t86789, uint32_t(1)); }); }); });
}
// function 175145
Value w5926(const Call& c) { (void)c;     Value x_46876 = c[0]; 
return ({ const Value t87983 = regex(TX(3814), ""); ({ const Value t87984[] = {x_46876}; invoke(t87983, NM(72), SITE(56567), t87984, uint32_t(1)); }); });
}
// function 176293
Value w6015(const Call& c) { (void)c;     Value __47122 = c[0]; Value k_47123 = c[1]; 
return k_47123;
}
// frame3 176645
Value f6071(Value p_47312) { 
(void)({ const Value t89287 = p_47312; ({ const Value t89288[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4166)}; invoke(t89287, NM(61), SITE(57603), t89288, uint32_t(5)); }); });
(void)({ const Value t89289 = p_47312; ({ const Value t89290[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4079)}; invoke(t89289, NM(61), SITE(57604), t89290, uint32_t(5)); }); });
return undefined;
}
// function 177580
Value w6143(const Call& c) { (void)c;     Value q2_47605 = c[0]; 
return Value((less(element(q2_47605, 0.0), Value(7.94), 0) || less(element(q2_47605, 0.0), Value(8.5), 1)));
}
// function 179596
Value w6288(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48077 = c.fn->held_()[0]; Box* n3_48127 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48129 = c[0]; 
return ({ const Value t91450[] = {p3_48129, Value(({ double t91451 = (num(get(H7_48077, NM(2279), SITE(58812))) - 1.0); (t91451 - num(n3_48127->v)); }))}; call(G.cup_6166, undefined, t91450, uint32_t(2)); });
}
// function 179648
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48077 = c.fn->held_()[0];  Value p2_48145 = c[0]; 
if (truthy(({ const Value t91522[] = {H7_48077, TX(2018)}; call(G.has9_6159, undefined, t91522, uint32_t(2)); }))) {
{
(void)({ const Value t91523[] = {p2_48145}; call(G.bench_2437, undefined, t91523, uint32_t(1)); });
if (!truthy(({ const Value t91524[] = {H7_48077, TX(4496)}; call(G.has9_6159, undefined, t91524, uint32_t(2)); }))) {
(void)({ const Value t91525[] = {p2_48145}; call(G.under10_6164, undefined, t91525, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91526[] = {p2_48145}; call(G.trestle_6163, undefined, t91526, uint32_t(1)); });
}
return undefined;
}
// function 179729
Value w6318(const Call& c) { (void)c;   const Value p2_48174 = c.fn->held_()[0];  const Value t91648 = listOf(c[0]); Value q2_48175 = element(t91648, 0.0); Value a2_48176 = element(t91648, 1.0); Value y_48177 = element(t91648, 2.0); 
return ({ const Value t91649 = p2_48174; ({ const Value t91650[] = {a2_48176, y_48177, Value(function(w6319, "", 1, {q2_48175}, 2))}; invoke(t91649, NM(664), SITE(58910), t91650, uint32_t(3)); }); });
}
// at 180839
Value w6389(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48358 = num(c.fn->held_()[0]); const Value z_48363 = c.fn->held_()[1]; const Value r4_48362 = c.fn->held_()[2]; const Value G22_48357 = c.fn->held_()[3]; const Value t2_48364 = c.fn->held_()[4]; const Value w_48361 = c.fn->held_()[5]; const Value d_48355 = c.fn->held_()[6]; const Value P15_48356 = c.fn->held_()[7]; const double run9_48359 = num(c.fn->held_()[8]);  Value t_48371 = c[0]; 
double dx_48372 = f6387(Jmin(num(t_48371), t1_48358), run9_48359, t1_48358); bool going2_48373 = less(t_48371, Value(t1_48358), 0); Value M7_48374 = listed({({ const Value t92218 = z_48363; ({ const Value t92219[] = {t_48371}; invoke(t92218, NM(81), SITE(59197), t92219, uint32_t(1)); }); }), ({ const Value t92220 = r4_48362; ({ const Value t92221[] = {t_48371}; invoke(t92220, NM(81), SITE(59198), t92221, uint32_t(1)); }); })});
if (going2_48373) {
{
(void)({ const Value t92222 = M7_48374; ({ const Value t92223[] = {Value(function(w6390, "", 2, {G22_48357, Value(dx_48372)}, 2))}; invoke(t92222, NM(21), SITE(59199), t92223, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92224[] = {t_48371, t2_48364, add(t2_48364, Value(1.4))}; call(G.on7_6196, undefined, t92224, uint32_t(3)); }))) {
(void)({ Value t92225 = element(M7_48374, 1.0); Value t92226 = add(element(w_48361, 0.0), Value(0.1)); Value t92227 = add(element(w_48361, 1.0), Value(0.06)); f6109(t92225, t92226, t92227, made(SHAPE(1011), {Value(1.0)})); });
}
}
return made(SHAPE(1044), {({ Obj* t92228 = object(5); t92228->put(NM(557), Value(dx_48372)); t92228->put(NM(374), Value((dx_48372 / num(get(get(G22_48357, NM(149), SITE(59200)), NM(61), SITE(59201)))))); t92228->put(NM(735), Value((dx_48372 / num(get(get(G22_48357, NM(149), SITE(59202)), NM(61), SITE(59203)))))); t92228->put(NM(723), Value(0.0)); copyInto(t92228, ({ const Value t92229[] = {d_48355}; call(G.low7_6217, undefined, t92229, uint32_t(1)); })); Value{t92228}; }), ({ const Value t92230 = M7_48374; ({ const Value t92231[] = {global(NM(332), SITE(59204))}; invoke(t92230, NM(70), SITE(59205), t92231, uint32_t(1)); }); }), made(SHAPE(1045), {Value(1.0), Value((less(t_48371, Value((num(get(z_48363, NM(174), SITE(59206))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92232[] = {d_48355, G22_48357, get(({ const Value t92233[] = {d_48355}; call(G.low7_6217, undefined, t92233, uint32_t(1)); }), NM(380), SITE(59207)), Value(dx_48372)}; call(G.ghost_6220, undefined, t92232, uint32_t(4)); })}), listed({Value(function(w6391, "", 1, {t_48371, t2_48364, G22_48357, z_48363, P15_48356}, 2))})});
}
// function 181686
Value w6594(const Call& c) { (void)c;   const bool engine3_49096 = truthy(c.fn->held_()[0]); const Value G22_49092 = c.fn->held_()[1]; const double down5_49104 = num(c.fn->held_()[2]);  Value p2_49112 = c[0]; 
return (engine3_49096 ? ({ Value t93496 = get(G22_49092, NM(495), SITE(60054)); f2035(p2_49112, t93496, made(SHAPE(990), {Value(0.0)})); }) : ({ const Value t93497 = p2_49112; ({ const Value t93498[] = {Value(0.0), Value(0.0), Value(function(w6595, "", 1, {G22_49092, Value(down5_49104)}, 2)), Value(0.0), get(G22_49092, NM(2405), SITE(60055)), Value(1.0)}; invoke(t93497, NM(664), SITE(60056), t93498, uint32_t(6)); }); }));
}
// function 181714
Value w6604(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49145 = c[0]; 
return ({ const Value t93559[] = {p2_49145}; call(G.silencer_2429, undefined, t93559, uint32_t(1)); });
}
// edge7 184127
Value f6668(double k_49425, double N8_49423, Box* n3_49419, Value at19_49414, Value mid6_49420, double half6_49421, Value R6_49410, double deep4_49422) { 
Value l_49426 = Value(array());
{ double m3_49427 = 0.0;
for (; (m3_49427 <= N8_49423); (m3_49427 = (m3_49427 + 1.0))) {
{
double u_49428 = (((m3_49427 / N8_49423) * 2.0) - 1.0); double w_49429 = (std::sqrt((1.0 - (u_49428 * u_49428))) * (0.7 + ({ double t94024 = (0.3 * std::sin(({ double t94022 = (m3_49427 * 1.15); (t94022 + (num(n3_49419->v) * 1.7)); }))); (t94024 * std::cos(num(({ double t94023 = (m3_49427 * 0.6); add(Value(t94023), n3_49419->v); })))); })));
(void)({ const Value t94025 = l_49426; ({ const Value t94026[] = {({ const Value t94027[] = {add(mid6_49420, Value(((u_49428 * half6_49421) * ((k_49425 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49410, Value(0.002)), Value(((deep4_49422 * k_49425) * w_49429)))}; call(at19_49414, undefined, t94027, uint32_t(2)); })}; invoke(t94025, NM(2), SITE(60358), t94026, uint32_t(1)); }); });
}
} }
{ double m3_49430 = N8_49423;
for (; (m3_49430 >= 0.0); (void)(m3_49430 = (m3_49430 - 2.0))) {
(void)({ const Value t94029 = l_49426; ({ const Value t94030[] = {({ const Value t94031[] = {add(mid6_49420, Value((((((m3_49430 / N8_49423) * 2.0) - 1.0) * half6_49421) * ((k_49425 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49410) - 0.004))}; call(at19_49414, undefined, t94031, uint32_t(2)); })}; invoke(t94029, NM(2), SITE(60359), t94030, uint32_t(1)); }); });
} }
return l_49426;
}
// planOf3 187045
Value f6768(Value raced3_49829, Value cups2_49830) { Globals& G = *now_; 
Value P15_49831 = made(SHAPE(1189), {Value(array()), listed({listed({Value(0.0), TX(3154)})}), Value(array()), listed({listed({Value(2.4), TX(4933), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H7_49832 = get(P15_49831, NM(1512), SITE(60980));
Box* t_49833 = box(Value(0.55));
(void)({ const Value t94769 = H7_49832; ({ const Value t94770[] = {({ Arr* t94771 = array(3); t94771->push(Value(0.1)); spread(t94771, G.OFF6_6508); t94771->push(TX(4934)); Value{t94771}; })}; invoke(t94769, NM(2), SITE(60981), t94770, uint32_t(1)); }); });
{ double n3_49834 = ({ double t94773 = G.WEEKS2_6510; (t94773 - G.LEFT3_6511); });
for (; ({ double t94774 = n3_49834; (t94774 < G.WEEKS2_6510); }); (n3_49834 = (n3_49834 + 1.0))) {
{
const Value t94776 = listOf(({ const Value t94775[] = {Value(n3_49834)}; call(G.cell2_6514, undefined, t94775, uint32_t(1)); })); Value x_49835 = element(t94776, 0.0); Value y_49836 = element(t94776, 1.0); Value W9_49837 = element(t94776, 2.0); Value h4_49838 = element(t94776, 3.0); double a2_49839 = (num(W9_49837) * 0.3); double b_49840 = (num(h4_49838) * 0.28);
(void)({ const Value t94777 = H7_49832; ({ const Value t94778[] = {listed({t_49833->v, Value((num(x_49835) - a2_49839)), add(y_49836, Value(b_49840)), TX(4934)}), listed({add(t_49833->v, Value(0.15)), add(x_49835, Value(a2_49839)), Value((num(y_49836) - b_49840)), TX(4934)}), listed({add(t_49833->v, Value(0.24)), add(x_49835, Value(a2_49839)), add(y_49836, Value(b_49840)), TX(4934)}), listed({add(t_49833->v, Value(0.39)), Value((num(x_49835) - a2_49839)), Value((num(y_49836) - b_49840)), TX(4934)})}; invoke(t94777, NM(2), SITE(60982), t94778, uint32_t(4)); }); });
(void)({ const Value t94779 = get(P15_49831, NM(732), SITE(60983)); ({ const Value t94780[] = {listed({t_49833->v, Value(n3_49834)})}; invoke(t94779, NM(2), SITE(60984), t94780, uint32_t(1)); }); });
(void)({ const Value t94781 = get(P15_49831, NM(2345), SITE(60985)); ({ const Value t94782[] = {listed({t_49833->v, TX(4824), Value(4.0), Value(0.75), Value(0.0), add(t_49833->v, Value(0.16))}), listed({add(t_49833->v, Value(0.24)), TX(4824), Value(3.0), Value(0.75), Value(0.0), add(t_49833->v, Value(0.4))})}; invoke(t94781, NM(2), SITE(60986), t94782, uint32_t(2)); }); });
(void)(t_49833->v = ({ Value t94783 = t_49833->v; add(t94783, Value(G.STEP18_6512)); }));
}
} }
(void)(t_49833->v = add(t_49833->v, Value(0.05)));
(void)({ const Value t94784 = H7_49832; ({ const Value t94785[] = {({ Arr* t94786 = array(3); t94786->push(t_49833->v); spread(t94786, G.OFF6_6508); t94786->push(Value(0.0)); Value{t94786}; })}; invoke(t94784, NM(2), SITE(60987), t94785, uint32_t(1)); }); });
if (truthy(raced3_49829)) {
{
(void)({ const Value t94787 = H7_49832; ({ const Value t94788[] = {({ Arr* t94789 = array(3); t94789->push(add(t_49833->v, Value(0.05))); spread(t94789, G.OFF6_6508); t94789->push(TX(4935)); Value{t94789}; }), listed({add(t_49833->v, Value(0.7)), add(element(G.NAIL_6507, 0.0), Value(0.004)), add(element(G.NAIL_6507, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_49833->v, Value(1.0)), add(element(G.NAIL_6507, 0.0), Value(0.05)), add(element(G.NAIL_6507, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t94790 = array(3); t94790->push(add(t_49833->v, Value(1.4))); spread(t94790, G.OFF6_6508); t94790->push(Value(0.0)); Value{t94790}; })}; invoke(t94787, NM(2), SITE(60988), t94788, uint32_t(4)); }); });
(void)({ const Value t94791 = add(t_49833->v, Value(0.7)); set(P15_49831, NM(2502), t94791, SITE(60989)); t94791; });
(void)({ const Value t94792 = get(P15_49831, NM(2345), SITE(60990)); ({ const Value t94793[] = {listed({get(P15_49831, NM(2502), SITE(60991)), TX(1139), Value(2.0), Value(0.9)}), listed({add(get(P15_49831, NM(2502), SITE(60992)), Value(0.05)), TX(4713), Value((-5.0)), Value(0.9)})}; invoke(t94792, NM(2), SITE(60993), t94793, uint32_t(2)); }); });
(void)(t_49833->v = add(t_49833->v, Value(1.4)));
}
}
if (truthy(cups2_49830)) {
{
(void)({ const Value t94794 = H7_49832; ({ const Value t94795[] = {({ Arr* t94796 = array(3); t94796->push(add(t_49833->v, Value(0.1))); spread(t94796, G.OFF6_6508); t94796->push(TX(1074)); Value{t94796}; }), listed({add(t_49833->v, Value(1.1)), add(element(G.CUP_6509, 0.0), Value(0.04)), add(element(G.CUP_6509, 1.0), Value(0.012)), TX(1074)}), listed({add(t_49833->v, Value(1.3)), add(element(G.CUP_6509, 0.0), Value(0.04)), element(G.CUP_6509, 1.0), Value(0.0)}), listed({add(t_49833->v, Value(1.55)), add(element(G.CUP_6509, 0.0), Value(0.1)), add(element(G.CUP_6509, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t94797 = array(3); t94797->push(add(t_49833->v, Value(2.1))); spread(t94797, G.OFF6_6508); t94797->push(Value(0.0)); Value{t94797}; })}; invoke(t94794, NM(2), SITE(60994), t94795, uint32_t(5)); }); });
(void)({ const Value t94798 = add(t_49833->v, Value(1.3)); set(P15_49831, NM(76), t94798, SITE(60995)); t94798; });
(void)({ const Value t94799 = get(P15_49831, NM(2345), SITE(60996)); ({ const Value t94800[] = {listed({get(P15_49831, NM(76), SITE(60997)), TX(4708), Value((-2.0)), Value(0.4)})}; invoke(t94799, NM(2), SITE(60998), t94800, uint32_t(1)); }); });
(void)(t_49833->v = add(t_49833->v, Value(2.1)));
(void)({ const Value t94801 = t_49833->v; set(P15_49831, NM(1318), t94801, SITE(60999)); t94801; });
(void)({ const Value t94802 = G.FIRE_6516; ({ const Value t94803[] = {Value(function(w6769, "", 2, {P15_49831, Value(reinterpret_cast<uint64_t>(t_49833), 0)}, 2))}; invoke(t94802, NM(21), SITE(61000), t94803, uint32_t(1)); }); });
(void)({ const Value t94804 = get(P15_49831, NM(2345), SITE(61001)); ({ const Value t94805[] = {listed({add(t_49833->v, Value(0.7)), TX(1236), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t94804, NM(2), SITE(61002), t94805, uint32_t(1)); }); });
(void)(t_49833->v = add(t_49833->v, Value(5.6)));
}
} else {
{
(void)({ const Value t94806 = get(P15_49831, NM(2345), SITE(61003)); ({ const Value t94807[] = {listed({add(t_49833->v, Value(0.9)), TX(4684), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t94806, NM(2), SITE(61004), t94807, uint32_t(1)); }); });
(void)(t_49833->v = add(t_49833->v, Value(2.2)));
}
}
(void)({ const double t94808 = Jmax(num(t_49833->v), 8.4); set(P15_49831, NM(101), Value(t94808), SITE(61005)); t94808; });
return P15_49831;
}
// hand4 188996
Value f6779(Value p_49908, Value kind3_49909, Value a2_49910, Value b_49911, Value rot_49912, double s2_49913, Value o_49914) { if (missing(o_49914)) o_49914 = Value(object()); 
Value k_49915 = ({ const Value t95010 = get(o_49914, NM(284), SITE(61188)); truthy(t95010) ? t95010 : TX(4449); }); Value dir_49916 = ({ const Value t95011 = get(o_49914, NM(370), SITE(61189)); truthy(t95011) ? t95011 : Value(1.0); }); double w_49917 = 0.0225;
(void)({ const Value t95012 = p_49908; ({ const Value t95013[] = {a2_49910, b_49911, Value(function(w6783, "", 1, {kind3_49909, k_49915, o_49914, Value(w_49917), p_49908}, 2)), rot_49912, Value((s2_49913 * num(dir_49916))), Value(s2_49913)}; invoke(t95012, NM(664), SITE(61190), t95013, uint32_t(6)); }); });
return undefined;
}
// back 190293
Value w6785(const Call& c) { Globals& G = *now_; (void)c;   const double held6_49940 = num(c.fn->held_()[0]);  Value p_49941 = c[0]; Value w_49942 = c[1]; Value h4_49943 = c[2]; 
(void)({ const Value t95051[] = {p_49941, w_49942, h4_49943, ({ Obj* t95052 = object(4); copyInto(t95052, G.NIGHTFIELD_6617); t95052->put(NM(2513), Value(1.0)); t95052->put(NM(2514), Value(0.8)); t95052->put(NM(2515), Value(0.22)); Value{t95052}; })}; call(G.strip3_6612, undefined, t95051, uint32_t(4)); });
if (truthy(held6_49940)) {
{
(void)({ const Value t95053[] = {p_49941, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_6588, undefined, t95053, uint32_t(4)); });
(void)({ const Value t95054[] = {p_49941, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_6588, undefined, t95054, uint32_t(4)); });
(void)({ const Value t95055 = p_49941; ({ const Value t95056[] = {TX(5022), ({ const Value t95057 = p_49941; ({ const Value t95058[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}; invoke(t95057, NM(127), SITE(61205), t95058, uint32_t(7)); }); })}; invoke(t95055, NM(550), SITE(61206), t95056, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t95059[] = {p_49941, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6588, undefined, t95059, uint32_t(5)); });
(void)({ const Value t95060[] = {p_49941, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6588, undefined, t95060, uint32_t(5)); });
(void)({ const Value t95061 = p_49941; ({ const Value t95062[] = {Value(1.7), Value(0.62), Value(function(w6786, "", 1, {}, 2)), Value((-0.55))}; invoke(t95061, NM(664), SITE(61207), t95062, uint32_t(4)); }); });
(void)({ const Value t95063 = p_49941; ({ const Value t95064[] = {Value(4.1), Value(0.62), Value(function(w6787, "", 1, {}, 2)), Value(0.5)}; invoke(t95063, NM(664), SITE(61208), t95064, uint32_t(4)); }); });
}
}
(void)({ const Value t95065[] = {p_49941, w_49942, Value(0.08), TX(5025), TX(5026), Value(80.0)}; call(G.grass2_6583, undefined, t95065, uint32_t(6)); });
return undefined;
}
// function 190303
Value w6787(const Call& c) { (void)c;     Value p2_49945 = c[0]; 
return ({ const Value t95070 = p2_49945; ({ const Value t95071[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t95072 = p2_49945; ({ const Value t95073[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5027)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5029)})}; invoke(t95072, NM(127), SITE(61211), t95073, uint32_t(7)); }); })}; invoke(t95070, NM(61), SITE(61212), t95071, uint32_t(5)); }); });
}
// function 195208
Value w6860(const Call& c) { Globals& G = *now_; (void)c;     Value k_50184 = c[0]; 
return listed({k_50184, element(get(G.S43_6763, NM(2537), SITE(62148)), k_50184)});
}
// function 195629
Value w6864(const Call& c) { (void)c;   const Value k_50186 = c.fn->held_()[0];  Value q2_50193 = c[0]; 
return Value(equal(element(q2_50193, 0.0), k_50186));
}
// text 196978
Value f6900(Value el2_50293, Value s2_50294) { 
if (!equal(get(get(el2_50293, NM(105), SITE(62894)), NM(103), SITE(62895)), s2_50294)) {
{
(void)({ const Value t96658 = s2_50294; set(get(el2_50293, NM(105), SITE(62896)), NM(103), t96658, SITE(62897)); t96658; });
(void)({ const Value t96659 = s2_50294; set(el2_50293, NM(109), t96659, SITE(62898)); t96659; });
(void)({ const Value t96660 = el2_50293; ({ const Value t96661[] = {({ const Value t96662 = global(NM(5), SITE(62899)); ({ const Value t96663[] = {TX(2583)}; invoke(t96662, NM(41), SITE(62900), t96663, uint32_t(1)); }); })}; invoke(t96660, NM(2554), SITE(62901), t96661, uint32_t(1)); }); });
}
}
return undefined;
}
// dec 74
Value w6951(const Call& c) { (void)c; Value self = c.self;    Value kind3_50419 = c[0]; Value t97670 = c[1]; if (t97670.undef()) t97670 = Value(0.0); Value d_50420 = t97670; 
return Value(Jmax(0.0, num(add(d_50420, ({ const Value t97671 = element(element(get(self, NM(806), SITE(64050)), kind3_50419), 3.0); truthy(t97671) ? t97671 : Value(0.0); })))));
}
// read 543
Value w6995(const Call& c) { Globals& G = *now_; (void)c;     const Value t98138 = listOf(c[0]); Value k_50557 = element(t98138, 0.0); Value name_50558 = element(t98138, 1.0); Value unit5_50559 = element(t98138, 2.0); Value dec_50560 = element(t98138, 3.0); Value top3_50561 = element(t98138, 4.0); Value t98139 = element(t98138, 5.0); if (t98139.undef()) t98139 = Value(0.0); Value warn_50562 = t98139; Value t98140 = element(t98138, 6.0); if (t98140.undef()) t98140 = Value(0.0); Value alarm_50563 = t98140; Value t98141 = element(t98138, 7.0); if (t98141.undef()) t98141 = Value(0.0); Value low9_50564 = t98141; Value t98142 = element(t98138, 8.0); if (t98142.undef()) t98142 = Value(1.0); Value mul3_50565 = t98142; 
if (!truthy(element(get(G.U_21, NM(806), SITE(64531)), unit5_50559))) {
return listed({k_50557, name_50558, unit5_50559, dec_50560, top3_50561, warn_50562, alarm_50563, low9_50564, mul3_50565, Value(0.0)});
}

return listed({k_50557, name_50558, ({ const Value t98143 = G.U_21; ({ const Value t98144[] = {unit5_50559}; invoke(t98143, NM(91), SITE(64532), t98144, uint32_t(1)); }); }), ({ const Value t98145 = G.U_21; ({ const Value t98146[] = {unit5_50559, dec_50560}; invoke(t98145, NM(2664), SITE(64533), t98146, uint32_t(2)); }); }), f6996(top3_50561, unit5_50559), ({ const Value t98147 = warn_50562; !truthy(t98147) ? t98147 : f6996(warn_50562, unit5_50559); }), ({ const Value t98148 = alarm_50563; !truthy(t98148) ? t98148 : f6996(alarm_50563, unit5_50559); }), (truthy(({ const Value t98149 = low9_50564; truthy(t98149) ? t98149 : element(element(get(G.U_21, NM(806), SITE(64534)), unit5_50559), 2.0); })) ? f6996(low9_50564, unit5_50559) : Value(0.0)), Value((num(mul3_50565) * num(element(element(get(G.U_21, NM(806), SITE(64535)), unit5_50559), 0.0)))), ({ const Value t98150 = element(element(get(G.U_21, NM(806), SITE(64536)), unit5_50559), 2.0); truthy(t98150) ? t98150 : Value(0.0); })});
}
// figure 898
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value x_50767 = c[0]; const Value t98594 = listOf(c[1]); Value name_50768 = element(t98594, 0.0); Value text2_50769 = element(t98594, 1.0); Value unit5_50770 = element(t98594, 2.0); Value c2_50771 = element(t98594, 3.0); Value most2_50772 = element(t98594, 4.0); Value l_50773 = c[2]; Value y_50774 = c[3]; Value t98595 = c[4]; if (t98595.undef()) t98595 = Value(19.0); Value fz_50775 = t98595; Value t98596 = c[5]; if (t98596.undef()) t98596 = TX(2922); Value grey2_50776 = t98596; 
(void)({ const Value t98597[] = {x_50767, name_50768, l_50773, Value(((num(y_50774) - (num(fz_50775) * 0.8)) - 3.5)), Value(12.0), grey2_50776}; call(G.label_60, undefined, t98597, uint32_t(6)); });
(void)({ const Value t98599 = ({ const Value t98598[] = {fz_50775, Value(600.0)}; call(G.F_31, undefined, t98598, uint32_t(2)); }); set(x_50767, NM(26), t98599, SITE(64904)); t98599; });
Value n3_50777 = get(({ const Value t98600 = x_50767; ({ const Value t98601[] = {TX(10)}; invoke(t98600, NM(28), SITE(64905), t98601, uint32_t(1)); }); }), NM(29), SITE(64906)); Value W9_50778 = ({ const Value t98604 = ({ Arr* t98602 = array(1); spread(t98602, Value(toStr(({ const Value t98603 = most2_50772; !t98603.none() ? t98603 : text2_50769; })))); Value{t98602}; }); ({ const Value t98605[] = {Value(function(w7055, "", 2, {n3_50777, x_50767}, 2)), Value(0.0)}; invoke(t98604, NM(132), SITE(64907), t98605, uint32_t(2)); }); });
(void)({ Value t98608 = add(l_50773, W9_50778); Value t98609 = ({ const Value t98606[] = {fz_50775, Value(600.0)}; call(G.F_31, undefined, t98606, uint32_t(2)); }); f4(x_50767, text2_50769, t98608, y_50774, t98609, ({ const Value t98607 = c2_50771; truthy(t98607) ? t98607 : get(G.C_30, NM(39), SITE(64908)); }), undefined); });
if (truthy(unit5_50770)) {
(void)({ const Value t98610[] = {x_50767, unit5_50770, add(add(l_50773, W9_50778), Value(3.0)), y_50774, Value(11.5), grey2_50776}; call(G.label_60, undefined, t98610, uint32_t(6)); });
}
return undefined;
}
// setCar 1260
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51065 = c[0]; 
(void)({ const Value t99223 = car3_51065; set(self, NM(1137), t99223, SITE(65503)); t99223; });
(void)({ const Value t99231 = listed({listed({TX(5464), TX(5467), Value((num(get(car3_51065, NM(2005), SITE(65504))) * 1.1)), get(G.C_30, NM(211), SITE(65505)), Value(0.0), Value(1.0), TX(5429)}), listed({TX(5465), TX(5468), get(car3_51065, NM(2525), SITE(65506)), get(G.C_30, NM(1110), SITE(65507)), Value(0.0), get(G.U_21, NM(152), SITE(65508)), get(G.U_21, NM(126), SITE(65509))}), listed({TX(5466), TX(5282), Value(1.0), get(G.C_30, NM(2026), SITE(65510)), Value(0.0), Value(100.0), TX(5113)}), listed({TX(5217), TX(5469), Value(1.0), get(G.C_30, NM(392), SITE(65511)), Value(0.0), Value(100.0), TX(5113)}), (equal(get(car3_51065, NM(2058), SITE(65527)), TX(1326)) ? (truthy(get(car3_51065, NM(1565), SITE(65518))) ? listed({TX(5387), TX(2825), get(car3_51065, NM(2522), SITE(65512)), get(G.C_30, NM(2054), SITE(65513)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65514)), NM(2660), SITE(65515)), 0.0), ({ const Value t99224 = G.U_21; ({ const Value t99225[] = {TX(2826)}; invoke(t99224, NM(91), SITE(65516), t99225, uint32_t(1)); }); })}) : listed({TX(199), TX(5470), Value(1.6), get(G.C_30, NM(2054), SITE(65517)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5227), TX(5403), Value((num(get(car3_51065, NM(2054), SITE(65519))) * 1.8)), get(G.C_30, NM(2054), SITE(65520)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65521)), NM(2054), SITE(65522)), 0.0), ({ const Value t99226 = G.U_21; ({ const Value t99227[] = {TX(5227)}; invoke(t99226, NM(91), SITE(65523), t99227, uint32_t(1)); }); }), ({ const Value t99228 = element(get(get(G.U_21, NM(806), SITE(65524)), NM(2054), SITE(65525)), 2.0); truthy(t99228) ? t99228 : Value(0.0); }), ({ const Value t99229 = G.U_21; ({ const Value t99230[] = {TX(5227), Value(2.0)}; invoke(t99229, NM(2664), SITE(65526), t99230, uint32_t(2)); }); })}))}); set(self, NM(685), t99231, SITE(65528)); t99231; });
(void)({ const Value t99232 = self; invoke(t99232, NM(530), SITE(65529), nullptr, uint32_t(0)); });
(void)({ const bool t99233 = true; set(get(self, NM(103), SITE(65530)), NM(2569), Value(t99233), SITE(65531)); t99233; });
return undefined;
}
// live 2139
Value w7206(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value water5_51223 = c.fn->held_()[2]; const Value fuel2_51224 = c.fn->held_()[3]; const Value LEAN4_51234 = c.fn->held_()[4]; const Value SOFT11_51236 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value U2_51229 = c.fn->held_()[8];  Value p_51591 = c[0]; Value S44_51592 = c[1]; Value D11_51593 = c[2]; Value v_51594 = c[3]; 
Value t_51595 = get(v_51594, NM(174), SITE(66334)); Value R6_51596 = TX(5767);
(void)({ const Value t100491 = p_51591; ({ const Value t100492[] = {Value(120.0), Value((-17.0)), ({ const Value t100493[] = {Value(((-52.0) + (104.0 * num(({ const Value t100494[] = {({ const Value t100495[] = {t_51595}; call(water5_51223, undefined, t100495, uint32_t(1)); })}; call(clamp64_51220, undefined, t100494, uint32_t(1)); })))))}; call(clk2_51218, undefined, t100493, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51596, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100491, NM(1512), SITE(66335), t100492, uint32_t(9)); }); });
(void)({ const Value t100496 = p_51591; ({ const Value t100497[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5754)}; invoke(t100496, NM(349), SITE(66336), t100497, uint32_t(4)); }); });
(void)({ const Value t100498 = p_51591; ({ const Value t100499[] = {Value(120.0), Value(36.0), ({ const Value t100500[] = {Value(((-52.0) + (104.0 * num(({ const Value t100501[] = {t_51595, D11_51593}; call(fuel2_51224, undefined, t100501, uint32_t(2)); })))))}; call(clk2_51218, undefined, t100500, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51596, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100498, NM(1512), SITE(66337), t100499, uint32_t(9)); }); });
(void)({ const Value t100502 = p_51591; ({ const Value t100503[] = {Value(120.0), Value(36.0), Value(4.6), TX(5754)}; invoke(t100502, NM(349), SITE(66338), t100503, uint32_t(4)); }); });
if (truthy(get(v_51594, NM(220), SITE(66339)))) {
{
(void)({ const Value t100504 = p_51591; ({ const Value t100505[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5768)}; invoke(t100504, NM(120), SITE(66340), t100505, uint32_t(5)); }); });
(void)({ const Value t100506 = get(p_51591, NM(7), SITE(66341)); invoke(t100506, NM(35), SITE(66342), nullptr, uint32_t(0)); });
(void)({ const Value t100507 = get(p_51591, NM(7), SITE(66343)); ({ const Value t100508[] = {Value((-118.0)), Value(80.5)}; invoke(t100507, NM(187), SITE(66344), t100508, uint32_t(2)); }); });
(void)({ const Value t100509 = get(p_51591, NM(7), SITE(66345)); ({ const Value t100510[] = {Value((-0.16))}; invoke(t100509, NM(279), SITE(66346), t100510, uint32_t(1)); }); });
(void)({ const Value t100511 = p_51591; ({ const Value t100512[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5769)}; invoke(t100511, NM(120), SITE(66347), t100512, uint32_t(5)); }); });
(void)({ const Value t100513 = get(p_51591, NM(7), SITE(66348)); invoke(t100513, NM(40), SITE(66349), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100514 = p_51591; ({ const Value t100515[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5589), ({ const Value t100516 = get(v_51594, NM(220), SITE(66350)); !truthy(t100516) ? t100516 : Value(!truthy(get(t_51595, NM(2532), SITE(66351)))); }), TX(5590)}; invoke(t100514, NM(133), SITE(66352), t100515, uint32_t(6)); }); });
(void)f7152(p_51591, get(v_51594, NM(1110), SITE(66353)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5515), TX(5522), SOFT11_51236);
(void)({ const Value t100517 = p_51591; ({ const Value t100518[] = {get(v_51594, NM(38), SITE(66354)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t100519 = v_51594; ({ const Value t100520[] = {TX(5754), TX(5770)}; invoke(t100519, NM(190), SITE(66355), t100520, uint32_t(2)); }); }), ({ Obj* t100521 = object(2); copyInto(t100521, LEAN4_51234); t100521->put(NM(1960), Value(20.0)); Value{t100521}; })}; invoke(t100517, NM(2732), SITE(66356), t100518, uint32_t(6)); }); });
for (Walk t100522(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t100524[] = {Value(((-126.0) + (252.0 * num(f7157(v_51594, f7153(D11_51593, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100524, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t100525 = p_51591; ({ const Value t100526[] = {S44_51592, get(v_51594, NM(0), SITE(66357))}; invoke(t100525, NM(1502), SITE(66358), t100526, uint32_t(2)); }); })})})); t100522.next();) { const Value t100523 = listOf(t100522.now()); Value x_51597 = element(t100523, 0.0); Value y_51598 = element(t100523, 1.0); Value w_51599 = element(t100523, 2.0);
{
(void)({ const Value t100527 = p_51591; ({ const Value t100528[] = {x_51597, y_51598, w_51599, TX(5537), Value(51.0), Value(4.0), R6_51596, Value(0.0)}; invoke(t100527, NM(1512), SITE(66359), t100528, uint32_t(8)); }); });
(void)({ const Value t100529 = p_51591; ({ const Value t100530[] = {x_51597, y_51598, Value(9.5), TX(408)}; invoke(t100529, NM(349), SITE(66360), t100530, uint32_t(4)); }); });
(void)({ const Value t100531 = p_51591; ({ const Value t100532[] = {x_51597, y_51598, Value(9.5), Value(1.0), TX(5771)}; invoke(t100531, NM(48), SITE(66361), t100532, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4911
Value w7411(const Call& c) { (void)c;   const Value m3_53015 = c.fn->held_()[0];  Value i_53020 = c[0]; 
return ({ const Value t103664[] = {element(m3_53015, i_53020), Value(16.0)}; call(global(NM(414), SITE(68267)), undefined, t103664, uint32_t(2)); });
}
// live 5155
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value p_53163 = c[0]; Value S44_53164 = c[1]; Value D11_53165 = c[2]; Value v_53166 = c[3]; 
(void)({ const Value t104017 = p_53163; ({ const Value t104018[] = {get(v_53166, NM(38), SITE(68492)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t104019 = v_53166; ({ const Value t104020[] = {TX(6210), TX(6211)}; invoke(t104019, NM(190), SITE(68493), t104020, uint32_t(2)); }); }), ({ Obj* t104021 = object(2); copyInto(t104021, G.SQUARE_169); t104021->put(NM(1960), Value(27.0)); Value{t104021}; })}; invoke(t104017, NM(2732), SITE(68494), t104018, uint32_t(6)); }); });
(void)({ const Value t104022 = p_53163; ({ const Value t104023[] = {get(v_53166, NM(1110), SITE(68495)), Value(32.5), Value(19.5), Value(12.0), TX(6202), ({ Obj* t104024 = object(3); copyInto(t104024, G.SQUARE_169); t104024->put(NM(174), Value(0.15)); t104024->put(NM(1960), Value(37.0)); Value{t104024}; })}; invoke(t104022, NM(2732), SITE(68496), t104023, uint32_t(6)); }); });
(void)({ const Value t104025 = p_53163; ({ const Value t104026[] = {get(v_53166, NM(2740), SITE(68497)), Value(55.0), Value(37.0), Value(7.6), TX(6212), made(SHAPE(1344), {Value(700.0), Value(20.0)})}; invoke(t104025, NM(39), SITE(68498), t104026, uint32_t(6)); }); });
(void)({ const Value t104027 = p_53163; ({ const Value t104028[] = {Value(0.0), Value(1.0), ({ const Value t104029 = p_53163; ({ const Value t104030[] = {S44_53164, get(v_53166, NM(0), SITE(68499))}; invoke(t104029, NM(1502), SITE(68500), t104030, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(6.0), TX(6204), Value(14.0)}; invoke(t104027, NM(1512), SITE(68501), t104028, uint32_t(8)); }); });
(void)({ const Value t104031 = p_53163; ({ const Value t104032[] = {Value(0.0), Value(1.0), Value(12.0), TX(6213)}; invoke(t104031, NM(349), SITE(68502), t104032, uint32_t(4)); }); });
(void)({ const Value t104033 = p_53163; ({ const Value t104034[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6214)}; invoke(t104033, NM(48), SITE(68503), t104034, uint32_t(5)); }); });
return undefined;
}
// T 6586
Value w7580(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53799 = c[0]; 
double q2_53800 = Jmin(1.0, num(f3_53799));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53800 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53800 - 0.8)))));
}
// cell 6590
Value w7581(const Call& c) { (void)c; Value self = c.self;    Value p_53801 = c[0]; Value f3_53802 = c[1]; Value c2_53803 = c[2]; 
(void)({ const Value t106155 = p_53801; ({ const Value t106156[] = {Value((num(({ const Value t106157 = self; ({ const Value t106158[] = {f3_53802}; invoke(t106157, NM(477), SITE(69861), t106158, uint32_t(1)); }); })) - 1.8)), ({ const Value t106159 = self; ({ const Value t106160[] = {f3_53802}; invoke(t106159, NM(790), SITE(69862), t106160, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106161 = self; ({ const Value t106162[] = {f3_53802}; invoke(t106161, NM(790), SITE(69863), t106162, uint32_t(1)); }); })))), c2_53803}; invoke(t106155, NM(120), SITE(69864), t106156, uint32_t(5)); }); });
return undefined;
}
// function 7038
Value w7628(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_54032 = c.fn->held_()[0]; const Value f3_54034 = c.fn->held_()[1];  Value q2_54035 = c[0]; Value i_54036 = c[1]; 
(void)({ const Value t106783 = (truthy(get(q2_54035, NM(61), SITE(70351))) ? listed({Value(({ double t106775 = ({ Value t106774 = get(q2_54035, NM(302), SITE(70334)); (num(t106774) - num(get(q2_54035, NM(7), SITE(70335)))); }); (t106775 / num(get(q2_54035, NM(152), SITE(70336)))); })), Value(({ double t106777 = ({ Value t106776 = get(q2_54035, NM(186), SITE(70337)); (num(t106776) - num(get(q2_54035, NM(8), SITE(70338)))); }); (t106777 / num(get(q2_54035, NM(152), SITE(70339)))); })), Value(({ Value t106778 = get(q2_54035, NM(61), SITE(70340)); (num(t106778) / num(get(q2_54035, NM(152), SITE(70341)))); }))}) : (truthy(get(self, NM(15), SITE(70350))) ? listed({get(get(self, NM(846), SITE(70342)), NM(7), SITE(70343)), get(get(self, NM(846), SITE(70344)), NM(8), SITE(70345)), Value(({ double t106782 = (num(get(get(self, NM(846), SITE(70346)), NM(61), SITE(70347))) * 1.17); (t106782 * num(({ const Value t106781 = ({ Value t106780 = G.CLEAN_180; element(t106780, ({ const Value t106779[] = {get(get(self, NM(1137), SITE(70348)), NM(495), SITE(70349))}; call(G.bodyOf_127, undefined, t106779, uint32_t(1)); })); }); truthy(t106781) ? t106781 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t106783, SITE(70352)); t106783; });
(void)({ const Value t106784 = x_54032; invoke(t106784, NM(35), SITE(70353), nullptr, uint32_t(0)); });
if (truthy(get(q2_54035, NM(61), SITE(70354)))) {
{
(void)({ const Value t106785 = x_54032; invoke(t106785, NM(119), SITE(70355), nullptr, uint32_t(0)); });
(void)({ const Value t106786 = x_54032; ({ const Value t106787[] = {get(q2_54035, NM(302), SITE(70356)), get(q2_54035, NM(186), SITE(70357)), get(q2_54035, NM(61), SITE(70358)), Value(0.0), Value(G.TAU2_135)}; invoke(t106786, NM(275), SITE(70359), t106787, uint32_t(5)); }); });
(void)({ const Value t106788 = x_54032; invoke(t106788, NM(121), SITE(70360), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106789 = x_54032; ({ const Value t106790[] = {get(q2_54035, NM(7), SITE(70361)), get(q2_54035, NM(8), SITE(70362))}; invoke(t106789, NM(187), SITE(70363), t106790, uint32_t(2)); }); });
(void)({ const Value t106791 = x_54032; ({ const Value t106792[] = {get(q2_54035, NM(152), SITE(70364)), get(q2_54035, NM(152), SITE(70365))}; invoke(t106791, NM(188), SITE(70366), t106792, uint32_t(2)); }); });
(void)({ const Value t106793[] = {get(q2_54035, NM(152), SITE(70367)), i_54036}; call(f3_54034, undefined, t106793, uint32_t(2)); });
(void)({ const Value t106794 = x_54032; invoke(t106794, NM(40), SITE(70368), nullptr, uint32_t(0)); });
return undefined;
}
// on 7728
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value p_54409 = c[0]; Value v_54410 = c[1]; Value t_54411 = c[2]; Value c2_54412 = c[3]; Value D11_54413 = c[4]; 
Value I2_54414 = TX(6740); Value G22_54415 = TX(6741);
(void)({ const Value t107619 = p_54409; ({ const Value t107620[] = {get(v_54410, NM(1110), SITE(71227)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54414, G22_54415, made(SHAPE(1386), {Value(3.0), Value(0.06)})}; invoke(t107619, NM(2739), SITE(71228), t107620, uint32_t(7)); }); });
(void)({ const Value t107621 = p_54409; ({ const Value t107622[] = {get(G.U_21, NM(126), SITE(71229)), Value(6.6), Value(2.1), Value(1.1), I2_54414}; invoke(t107621, NM(2777), SITE(71230), t107622, uint32_t(5)); }); });
(void)({ const Value t107623 = D11_54413; ({ const Value t107624[] = {p_54409, TX(6742), Value((-4.0)), Value(4.6), Value(1.9), I2_54414}; invoke(t107623, NM(233), SITE(71231), t107624, uint32_t(6)); }); });
(void)({ const Value t107625 = D11_54413; ({ const Value t107626[] = {p_54409, TX(5441), Value(4.8), Value(4.6), Value(1.5), I2_54414}; invoke(t107625, NM(233), SITE(71232), t107626, uint32_t(6)); }); });
return undefined;
}
// large 8000
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value i_54488 = c[0]; 
Value q2_54489 = ({ const Value t107764 = G.mains_226; ({ const Value t107765[] = {i_54488}; invoke(t107764, NM(75), SITE(71341), t107765, uint32_t(1)); }); });
if (!truthy(q2_54489)) {
(void)({ const Value t107766 = G.mains_226; ({ const Value t107767[] = {i_54488, (q2_54489 = ({ const Value t107771 = ({ const Value t107769 = ({ const Value t107768[] = {i_54488}; call(G.norm_225, undefined, t107768, uint32_t(1)); }); ({ const Value t107770[] = {Value(function(w7719, "", 1, {}, 2))}; invoke(t107769, NM(70), SITE(71342), t107770, uint32_t(1)); }); }); ({ const Value t107772[] = {Value(function(w7720, "", 1, {}, 2))}; invoke(t107771, NM(16), SITE(71343), t107772, uint32_t(1)); }); }))}; invoke(t107766, NM(76), SITE(71344), t107767, uint32_t(2)); }); });
}
return q2_54489;
}
// clock 8123
Value w7752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54589 = Jmod((Jmod(num(get(self, NM(488), SITE(71569))), 24.0) + 24.0), 24.0); double m3_54590 = std::floor(Jmod((h4_54589 * 60.0), 60.0));
return glue({Value(std::floor(h4_54589)), ({ const Value t107963 = Value(toStr(Value(m3_54590))); ({ const Value t107964[] = {Value(2.0), TX(10)}; invoke(t107963, NM(1194), SITE(71570), t107964, uint32_t(2)); }); })});
}
// keep4 8632
Value f7805(Value k_54904, Value f3_54905) { 
Value o_54906 = ({ const Value t108812 = element(global(NM(2498), SITE(72395)), k_54904); ({ const Value t108813[] = {global(NM(2498), SITE(72396))}; invoke(t108812, NM(1964), SITE(72397), t108813, uint32_t(1)); }); });
(void)({ Value t108815 = global(NM(2498), SITE(72398)); ({ const Value t108814 = Value(function(w7806, "", 0, {o_54906, f3_54905}, 2)); put(t108815, k_54904, t108814); t108814; }); });
return undefined;
}
// noise2 9046
Value w7872(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55096 = c[0]; Value k_55097 = c[1]; Value x_55098 = c[2]; Value y_55099 = c[3]; 
double i_55100 = std::floor(num(x_55098)); double j_55101 = std::floor(num(y_55099)); Value u_55102 = ({ const Value t109392[] = {Value((num(x_55098) - i_55100))}; call(G.S2_266, undefined, t109392, uint32_t(1)); });
return Value(((num(({ const Value t109393[] = {({ const Value t109394[] = {({ const Value t109395[] = {seed2_55096, k_55097, Value(i_55100), Value(j_55101)}; call(G.hash_268, undefined, t109395, uint32_t(4)); }), ({ const Value t109396[] = {seed2_55096, k_55097, Value((i_55100 + 1.0)), Value(j_55101)}; call(G.hash_268, undefined, t109396, uint32_t(4)); }), u_55102}; call(G.mix3_265, undefined, t109394, uint32_t(3)); }), ({ const Value t109397[] = {({ const Value t109398[] = {seed2_55096, k_55097, Value(i_55100), Value((j_55101 + 1.0))}; call(G.hash_268, undefined, t109398, uint32_t(4)); }), ({ const Value t109399[] = {seed2_55096, k_55097, Value((i_55100 + 1.0)), Value((j_55101 + 1.0))}; call(G.hash_268, undefined, t109399, uint32_t(4)); }), u_55102}; call(G.mix3_265, undefined, t109397, uint32_t(3)); }), ({ const Value t109400[] = {Value((num(y_55099) - j_55101))}; call(G.S2_266, undefined, t109400, uint32_t(1)); })}; call(G.mix3_265, undefined, t109393, uint32_t(3)); })) * 2.0) - 1.0));
}
// letter 10200
Value w7943(const Call& c) { (void)c;     Value s2_55602 = c[0]; 
return glue({TX(6834), s2_55602, TX(6835)});
}
// back 13165
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56493 = c[0]; 
Value g_56494 = ({ const Value t113176[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t113176, uint32_t(7)); });
(void)({ const Value t113177[] = {P15_56493, g_56494, Value(130.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t113177, uint32_t(5)); });
(void)({ const Value t113178[] = {P15_56493, g_56494, Value(function(w8214, "", 0, {P15_56493}, 2))}; call(G.inside3_452, undefined, t113178, uint32_t(3)); });
(void)({ const Value t113179 = P15_56493; ({ const Value t113180[] = {TX(60), ({ const Value t113181[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t113181, uint32_t(5)); })}; invoke(t113179, NM(133), SITE(74518), t113180, uint32_t(2)); }); });
(void)({ const Value t113182 = P15_56493; ({ const Value t113183[] = {TX(143), ({ const Value t113184[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113184, uint32_t(5)); })}; invoke(t113182, NM(133), SITE(74519), t113183, uint32_t(2)); }); });
(void)({ const Value t113185 = P15_56493; ({ const Value t113186[] = {TX(144), ({ const Value t113187[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113187, uint32_t(5)); })}; invoke(t113185, NM(133), SITE(74520), t113186, uint32_t(2)); }); });
(void)({ const Value t113188 = P15_56493; ({ const Value t113189[] = {TX(287), ({ const Value t113190[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_445, undefined, t113190, uint32_t(5)); })}; invoke(t113188, NM(133), SITE(74521), t113189, uint32_t(2)); }); });
(void)({ const Value t113191 = P15_56493; ({ const Value t113192[] = {TX(7059), Value(0.6), TX(123), Value(0.5)}; invoke(t113191, NM(117), SITE(74522), t113192, uint32_t(4)); }); });
(void)({ const Value t113193[] = {P15_56493, ({ const Value t113194[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t113194, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113193, uint32_t(4)); });
return undefined;
}
// first 14635
Value w8328(const Call& c) { (void)c;     Value P15_56765 = c[0]; 
(void)f140(P15_56765);
return undefined;
}
// nose 15564
Value w8387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56950 = c[0]; 
(void)f144(P15_56950);
(void)({ const Value t115780[] = {P15_56950, TX(117), ({ const Value t115781[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t115781, uint32_t(5)); })}; call(G.strip_564, undefined, t115780, uint32_t(3)); });
(void)({ const Value t115782[] = {P15_56950, TX(143), ({ const Value t115783[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t115783, uint32_t(5)); })}; call(G.strip_564, undefined, t115782, uint32_t(3)); });
return undefined;
}
// back 15905
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57019 = c[0]; 
Value d_57020 = ({ const Value t116119[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t116119, uint32_t(7)); });
(void)({ const Value t116120 = P15_57019; ({ const Value t116121[] = {d_57020, Value(0.8), TX(123), Value(0.8)}; invoke(t116120, NM(117), SITE(75493), t116121, uint32_t(4)); }); });
(void)({ const Value t116122 = P15_57019; ({ const Value t116123[] = {d_57020, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116122, NM(127), SITE(75494), t116123, uint32_t(4)); }); });
for (Walk t116124(listed({Value(100.0), Value(136.0)})); t116124.next();) { Value y_57022 = t116124.now();
(void)({ const Value t116125 = P15_57019; ({ const Value t116126[] = {glue({TX(7237), y_57022, TX(7238), y_57022}), Value(1.2), TX(123), Value(0.7)}; invoke(t116125, NM(117), SITE(75495), t116126, uint32_t(4)); }); });
}
(void)({ const Value t116127 = P15_57019; ({ const Value t116128[] = {({ const Value t116129[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t116129, uint32_t(5)); }), TX(119)}; invoke(t116127, NM(116), SITE(75496), t116128, uint32_t(2)); }); });
(void)({ const Value t116130 = P15_57019; ({ const Value t116131[] = {({ const Value t116132[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_445, undefined, t116132, uint32_t(5)); }), TX(165)}; invoke(t116130, NM(129), SITE(75497), t116131, uint32_t(2)); }); });
Value h4_57021 = TX(7239);
(void)({ const Value t116133 = P15_57019; ({ const Value t116134[] = {h4_57021, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t116133, NM(117), SITE(75498), t116134, uint32_t(4)); }); });
(void)({ const Value t116135 = P15_57019; ({ const Value t116136[] = {h4_57021, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t116135, NM(117), SITE(75499), t116136, uint32_t(4)); }); });
(void)({ const Value t116137[] = {P15_57019, TX(60), ({ const Value t116138[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t116138, uint32_t(5)); })}; call(G.strip_564, undefined, t116137, uint32_t(3)); });
(void)({ const Value t116139[] = {P15_57019, TX(143), ({ const Value t116140[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_445, undefined, t116140, uint32_t(5)); })}; call(G.strip_564, undefined, t116139, uint32_t(3)); });
(void)({ const Value t116141[] = {P15_57019, ({ const Value t116142[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_445, undefined, t116142, uint32_t(4)); }), Value(function(w8418, "", 0, {P15_57019}, 2))}; call(G.inside3_452, undefined, t116141, uint32_t(3)); });
(void)({ const Value t116143 = P15_57019; ({ const Value t116144[] = {({ const Value t116145[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_447, undefined, t116145, uint32_t(5)); }), TX(119)}; invoke(t116143, NM(116), SITE(75500), t116144, uint32_t(2)); }); });
(void)({ const Value t116146[] = {P15_57019, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_508, undefined, t116146, uint32_t(6)); });
(void)f147(P15_57019);
return undefined;
}
// dash 17409
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57373 = c[0]; 
(void)({ const Value t118886 = P15_57373; ({ const Value t118887[] = {({ const Value t118888[] = {TX(7802)}; call(G.s_576, undefined, t118888, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118886, NM(116), SITE(76426), t118887, uint32_t(2)); }); });
(void)({ const Value t118889 = P15_57373; ({ const Value t118890[] = {({ const Value t118891[] = {TX(7803)}; call(G.s_576, undefined, t118891, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t118889, NM(127), SITE(76427), t118890, uint32_t(4)); }); });
Value H7_57374 = ({ const Value t118892[] = {TX(7804)}; call(G.s_576, undefined, t118892, uint32_t(1)); });
(void)({ const Value t118893 = P15_57373; ({ const Value t118894[] = {H7_57374, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118893, NM(116), SITE(76428), t118894, uint32_t(2)); }); });
(void)({ const Value t118895 = P15_57373; ({ const Value t118896[] = {H7_57374, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t118895, NM(127), SITE(76429), t118896, uint32_t(4)); }); });
Value I2_57375 = ({ const Value t118897[] = {TX(7805)}; call(G.s_576, undefined, t118897, uint32_t(1)); });
(void)({ const Value t118898 = P15_57373; ({ const Value t118899[] = {I2_57375, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t118898, NM(116), SITE(76430), t118899, uint32_t(2)); }); });
(void)({ const Value t118900 = P15_57373; ({ const Value t118901[] = {I2_57375, Value(0.4), TX(70), Value(0.8)}; invoke(t118900, NM(117), SITE(76431), t118901, uint32_t(4)); }); });
(void)({ const Value t118902 = P15_57373; ({ const Value t118903[] = {({ const Value t118904[] = {TX(7806)}; call(G.s_576, undefined, t118904, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t118902, NM(116), SITE(76432), t118903, uint32_t(3)); }); });
(void)({ const Value t118905 = P15_57373; ({ const Value t118906[] = {({ const Value t118907[] = {TX(7807)}; call(G.s_576, undefined, t118907, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t118905, NM(116), SITE(76433), t118906, uint32_t(3)); }); });
(void)({ const Value t118908 = P15_57373; ({ const Value t118909[] = {({ const Value t118910[] = {TX(7808)}; call(G.s_576, undefined, t118910, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118908, NM(116), SITE(76434), t118909, uint32_t(2)); }); });
(void)({ const Value t118911 = P15_57373; ({ const Value t118912[] = {({ const Value t118913[] = {TX(7809)}; call(G.s_576, undefined, t118913, uint32_t(1)); }), TX(70)}; invoke(t118911, NM(116), SITE(76435), t118912, uint32_t(2)); }); });
{ double i_57376 = 0.0;
for (; (i_57376 < 5.0); (i_57376 = (i_57376 + 1.0))) {
(void)({ const Value t118915 = P15_57373; ({ const Value t118916[] = {({ const Value t118917[] = {Value(((-46.6) + (i_57376 * 1.5))), Value(((-23.4) + (i_57376 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t118917, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t118915, NM(116), SITE(76436), t118916, uint32_t(3)); }); });
} }
(void)({ const Value t118918 = P15_57373; ({ const Value t118919[] = {({ const Value t118920[] = {TX(7810)}; call(G.s_576, undefined, t118920, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118918, NM(116), SITE(76437), t118919, uint32_t(2)); }); });
(void)({ const Value t118921 = P15_57373; ({ const Value t118922[] = {({ const Value t118923[] = {TX(7811)}; call(G.s_576, undefined, t118923, uint32_t(1)); }), TX(70)}; invoke(t118921, NM(116), SITE(76438), t118922, uint32_t(2)); }); });
(void)({ const Value t118924 = P15_57373; ({ const Value t118925[] = {({ const Value t118926[] = {TX(7812)}; call(G.s_576, undefined, t118926, uint32_t(1)); }), TX(70)}; invoke(t118924, NM(116), SITE(76439), t118925, uint32_t(2)); }); });
for (Walk t118927(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t118927.next();) { const Value t118928 = listOf(t118927.now()); Value x_57377 = element(t118928, 0.0); Value y_57378 = element(t118928, 1.0); Value q2_57379 = element(t118928, 2.0);
{
(void)({ const Value t118929 = P15_57373; ({ const Value t118930[] = {({ const Value t118931[] = {x_57377, y_57378, Value(7.1)}; call(G.ring_579, undefined, t118931, uint32_t(3)); }), TX(70)}; invoke(t118929, NM(116), SITE(76440), t118930, uint32_t(2)); }); });
(void)({ const Value t118932 = P15_57373; ({ const Value t118933[] = {({ const Value t118934[] = {x_57377, y_57378, Value(6.8)}; call(G.ring_579, undefined, t118934, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t118932, NM(117), SITE(76441), t118933, uint32_t(4)); }); });
(void)({ const Value t118935 = P15_57373; ({ const Value t118936[] = {({ const Value t118937[] = {x_57377, y_57378, Value(4.1)}; call(G.ring_579, undefined, t118937, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t118935, NM(117), SITE(76442), t118936, uint32_t(4)); }); });
{ double i_57380 = 0.0;
for (; (i_57380 < 3.0); (i_57380 = (i_57380 + 1.0))) {
{
Value v_57381 = add(q2_57379, Value((i_57380 * 2.094)));
(void)({ const Value t118939 = P15_57373; ({ const Value t118940[] = {glue({TX(89), x_57377, TX(1), y_57378, TX(69), add(x_57377, Value((std::cos(num(v_57381)) * 6.4))), TX(1), add(y_57378, Value((std::sin(num(v_57381)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t118939, NM(117), SITE(76443), t118940, uint32_t(4)); }); });
}
} }
(void)({ const Value t118941 = P15_57373; ({ const Value t118942[] = {({ const Value t118943[] = {x_57377, y_57378, Value(1.7)}; call(G.ring_579, undefined, t118943, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118941, NM(116), SITE(76444), t118942, uint32_t(2)); }); });
}
}
{ double i_57382 = 0.0;
for (; (i_57382 < 4.0); (i_57382 = (i_57382 + 1.0))) {
(void)({ const Value t118945 = P15_57373; ({ const Value t118946[] = {({ const Value t118947[] = {Value(((-61.6) + (i_57382 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t118947, uint32_t(5)); }), TX(70)}; invoke(t118945, NM(116), SITE(76445), t118946, uint32_t(2)); }); });
} }
(void)({ const Value t118948 = P15_57373; ({ const Value t118949[] = {({ const Value t118950[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t118950, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118948, NM(117), SITE(76446), t118949, uint32_t(4)); }); });
for (Walk t118951(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t118951.next();) { const Value t118952 = listOf(t118951.now()); Value x_57383 = element(t118952, 0.0); Value y_57384 = element(t118952, 1.0);
{
(void)({ const Value t118953 = P15_57373; ({ const Value t118954[] = {({ const Value t118955[] = {x_57383, y_57384, Value(4.0)}; call(G.ring_579, undefined, t118955, uint32_t(3)); }), TX(70)}; invoke(t118953, NM(116), SITE(76447), t118954, uint32_t(2)); }); });
(void)({ const Value t118956 = P15_57373; ({ const Value t118957[] = {({ const Value t118958[] = {x_57383, y_57384, Value(3.7)}; call(G.ring_579, undefined, t118958, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t118956, NM(117), SITE(76448), t118957, uint32_t(4)); }); });
}
}
(void)({ const Value t118959 = P15_57373; ({ const Value t118960[] = {({ const Value t118961[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t118961, uint32_t(5)); }), TX(70)}; invoke(t118959, NM(116), SITE(76449), t118960, uint32_t(2)); }); });
(void)({ const Value t118962 = P15_57373; ({ const Value t118963[] = {({ const Value t118964[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t118964, uint32_t(3)); }), TX(70)}; invoke(t118962, NM(116), SITE(76450), t118963, uint32_t(2)); }); });
(void)({ const Value t118965 = P15_57373; ({ const Value t118966[] = {({ const Value t118967[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t118967, uint32_t(3)); }), TX(70)}; invoke(t118965, NM(116), SITE(76451), t118966, uint32_t(2)); }); });
(void)({ const Value t118968 = P15_57373; ({ const Value t118969[] = {({ const Value t118970[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t118970, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t118968, NM(117), SITE(76452), t118969, uint32_t(4)); }); });
(void)({ const Value t118971 = P15_57373; ({ const Value t118972[] = {({ const Value t118973[] = {TX(7813)}; call(G.s_576, undefined, t118973, uint32_t(1)); }), TX(70)}; invoke(t118971, NM(116), SITE(76453), t118972, uint32_t(2)); }); });
{ double q2_57385 = 0.0;
for (; (q2_57385 < 4.0); (q2_57385 = (q2_57385 + 1.0))) {
(void)({ const Value t118975 = P15_57373; ({ const Value t118976[] = {glue({TX(89), Value(((-78.6) - (q2_57385 * 0.5))), TX(1), Value(((-30.4) - (q2_57385 * 1.9))), TX(69), Value(((-83.8) - (q2_57385 * 0.1))), TX(1), Value(((-30.9) - (q2_57385 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t118975, NM(117), SITE(76454), t118976, uint32_t(4)); }); });
} }
(void)({ const Value t118977 = P15_57373; ({ const Value t118978[] = {({ const Value t118979[] = {TX(7814)}; call(G.s_576, undefined, t118979, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t118977, NM(117), SITE(76455), t118978, uint32_t(4)); }); });
(void)({ const Value t118980 = P15_57373; ({ const Value t118981[] = {({ const Value t118982[] = {TX(7815)}; call(G.s_576, undefined, t118982, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t118980, NM(117), SITE(76456), t118981, uint32_t(4)); }); });
(void)({ const Value t118983 = P15_57373; ({ const Value t118984[] = {({ const Value t118985[] = {TX(7816)}; call(G.s_576, undefined, t118985, uint32_t(1)); }), TX(70)}; invoke(t118983, NM(116), SITE(76457), t118984, uint32_t(2)); }); });
(void)({ const Value t118986 = P15_57373; ({ const Value t118987[] = {({ const Value t118988[] = {TX(7817)}; call(G.s_576, undefined, t118988, uint32_t(1)); }), TX(70)}; invoke(t118986, NM(116), SITE(76458), t118987, uint32_t(2)); }); });
(void)({ const Value t118989 = P15_57373; ({ const Value t118990[] = {({ const Value t118991[] = {TX(7818)}; call(G.s_576, undefined, t118991, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118989, NM(116), SITE(76459), t118990, uint32_t(2)); }); });
return undefined;
}
// draw 18124
Value w8518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57558 = c[0]; 
(void)({ const Value t120308 = P15_57558; ({ const Value t120309[] = {({ const Value t120310[] = {TX(8043)}; call(G.s_576, undefined, t120310, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120308, NM(116), SITE(76935), t120309, uint32_t(2)); }); });
(void)({ const Value t120311 = P15_57558; ({ const Value t120312[] = {({ const Value t120313[] = {TX(8043)}; call(G.s_576, undefined, t120313, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120311, NM(127), SITE(76936), t120312, uint32_t(4)); }); });
(void)({ const Value t120314 = P15_57558; ({ const Value t120315[] = {({ const Value t120316[] = {TX(8044)}; call(G.s_576, undefined, t120316, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120314, NM(117), SITE(76937), t120315, uint32_t(4)); }); });
(void)({ const Value t120317 = P15_57558; ({ const Value t120318[] = {TX(8045), Value(0.4), TX(70), Value(0.7)}; invoke(t120317, NM(128), SITE(76938), t120318, uint32_t(4)); }); });
(void)({ const Value t120319 = P15_57558; ({ const Value t120320[] = {TX(8046), Value(0.4), TX(70), Value(0.7)}; invoke(t120319, NM(117), SITE(76939), t120320, uint32_t(4)); }); });
(void)({ const Value t120321 = P15_57558; ({ const Value t120322[] = {({ const Value t120323[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120323, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120321, NM(116), SITE(76940), t120322, uint32_t(2)); }); });
(void)({ const Value t120324 = P15_57558; ({ const Value t120325[] = {({ const Value t120326[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120326, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120324, NM(117), SITE(76941), t120325, uint32_t(4)); }); });
(void)({ const Value t120327 = P15_57558; ({ const Value t120328[] = {({ const Value t120329[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120329, uint32_t(3)); }), TX(70)}; invoke(t120327, NM(116), SITE(76942), t120328, uint32_t(2)); }); });
(void)({ const Value t120330 = P15_57558; ({ const Value t120331[] = {({ const Value t120332[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120332, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120330, NM(127), SITE(76943), t120331, uint32_t(4)); }); });
{ double q2_57560 = 0.0;
for (; (q2_57560 < 6.0); (q2_57560 = (q2_57560 + 1.0))) {
{
double a2_57561 = ((((q2_57560 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120334 = P15_57558; ({ const Value t120335[] = {({ const Value t120336[] = {Value((std::cos(a2_57561) * 4.5)), Value((std::sin(a2_57561) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120336, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120334, NM(116), SITE(76944), t120335, uint32_t(3)); }); });
}
} }
Value R6_57559 = ({ const Value t120337[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120337, uint32_t(3)); });
(void)({ const Value t120338 = P15_57558; ({ const Value t120339[] = {R6_57559, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120338, NM(117), SITE(76945), t120339, uint32_t(4)); }); });
(void)({ const Value t120340 = P15_57558; ({ const Value t120341[] = {({ const Value t120342[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120342, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120340, NM(117), SITE(76946), t120341, uint32_t(4)); }); });
(void)({ const Value t120343 = P15_57558; ({ const Value t120344[] = {({ const Value t120345[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120345, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120343, NM(117), SITE(76947), t120344, uint32_t(4)); }); });
return undefined;
}
// cross 19688
Value w8553(const Call& c) { (void)c;     Value a2_57726 = c[0]; Value b_57727 = c[1]; 
return listed({Value(({ double t121052 = ({ Value t121050 = element(a2_57726, 1.0); (num(t121050) * num(element(b_57727, 2.0))); }); (t121052 - ({ Value t121051 = element(a2_57726, 2.0); (num(t121051) * num(element(b_57727, 1.0))); })); })), Value(({ double t121055 = ({ Value t121053 = element(a2_57726, 2.0); (num(t121053) * num(element(b_57727, 0.0))); }); (t121055 - ({ Value t121054 = element(a2_57726, 0.0); (num(t121054) * num(element(b_57727, 2.0))); })); })), Value(({ double t121058 = ({ Value t121056 = element(a2_57726, 0.0); (num(t121056) * num(element(b_57727, 1.0))); }); (t121058 - ({ Value t121057 = element(a2_57726, 1.0); (num(t121057) * num(element(b_57727, 0.0))); })); }))});
}
// g 19749
Value f8568(double i_57781, Value S44_57776, Value n3_57779) { 
return element(S44_57776, Jmax(0.0, Jmin((num(n3_57779) - 1.0), i_57781)));
}
// p 29858
Value f8935(Value q2_59286, Value t_59287, Value x_59277, Value y_59278) { 
return glue({({ const Value t129305 = add(x_59277, Value((std::cos(((num(t_59287) * M_PI) / 180.0)) * num(q2_59286)))); ({ const Value t129306[] = {Value(2.0)}; invoke(t129305, NM(437), SITE(80384), t129306, uint32_t(1)); }); }), TX(1), ({ const Value t129307 = add(y_59278, Value((std::sin(((num(t_59287) * M_PI) / 180.0)) * num(q2_59286)))); ({ const Value t129308[] = {Value(2.0)}; invoke(t129307, NM(437), SITE(80385), t129308, uint32_t(1)); }); })});
}
// front 29926
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59292 = c[0]; 
(void)({ const Value t129403 = P15_59292; ({ const Value t129404[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129403, NM(150), SITE(80426), t129404, uint32_t(3)); }); });
(void)({ const Value t129405 = P15_59292; ({ const Value t129406[] = {TX(9569), TX(70)}; invoke(t129405, NM(116), SITE(80427), t129406, uint32_t(2)); }); });
Value O2_59293 = ({ const Value t129407[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129407, uint32_t(1)); });
(void)({ const Value t129408[] = {P15_59292, O2_59293, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129408, uint32_t(4)); });
(void)({ const Value t129409[] = {P15_59292, ({ const Value t129410[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129410, uint32_t(1)); }), ({ const Value t129411[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129411, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129409, uint32_t(5)); });
(void)({ const Value t129412 = P15_59292; ({ const Value t129413[] = {TX(9570), Value(0.9), TX(70)}; invoke(t129412, NM(117), SITE(80428), t129413, uint32_t(3)); }); });
(void)({ const Value t129414 = P15_59292; ({ const Value t129415[] = {TX(9571), Value(0.9), TX(70)}; invoke(t129414, NM(117), SITE(80429), t129415, uint32_t(3)); }); });
(void)({ const Value t129416 = P15_59292; ({ const Value t129417[] = {({ const Value t129418[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129418, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129416, NM(127), SITE(80430), t129417, uint32_t(4)); }); });
(void)({ const Value t129419 = P15_59292; ({ const Value t129420[] = {TX(9572), Value(0.55), TX(123), Value(0.8)}; invoke(t129419, NM(128), SITE(80431), t129420, uint32_t(4)); }); });
(void)({ const Value t129421 = P15_59292; ({ const Value t129422[] = {TX(9573), Value(0.6), TX(123), Value(0.5)}; invoke(t129421, NM(128), SITE(80432), t129422, uint32_t(4)); }); });
(void)({ const Value t129423 = P15_59292; ({ const Value t129424[] = {TX(9574), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129423, NM(135), SITE(80433), t129424, uint32_t(4)); }); });
(void)({ const Value t129425 = P15_59292; ({ const Value t129426[] = {TX(9575), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129425, NM(135), SITE(80434), t129426, uint32_t(4)); }); });
Value G22_59294 = ({ const Value t129427[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129427, uint32_t(1)); });
(void)({ const Value t129428 = P15_59292; ({ const Value t129429[] = {G22_59294, TX(70)}; invoke(t129428, NM(116), SITE(80435), t129429, uint32_t(2)); }); });
{ double y_59295 = 54.0;
for (; (y_59295 < 70.0); (void)(y_59295 = (y_59295 + 2.0))) {
(void)({ const Value t129431 = P15_59292; ({ const Value t129432[] = {glue({TX(9576), Value(y_59295), TX(69), Value((((y_59295 < 57.0) || (y_59295 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59295)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129431, NM(128), SITE(80436), t129432, uint32_t(4)); }); });
} }
(void)({ const Value t129433[] = {P15_59292, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129433, uint32_t(4)); });
(void)({ const Value t129434[] = {P15_59292, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129434, uint32_t(5)); });
(void)({ const Value t129435 = P15_59292; ({ const Value t129436[] = {({ const Value t129437[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129437, uint32_t(5)); }), TX(116)}; invoke(t129435, NM(129), SITE(80437), t129436, uint32_t(2)); }); });
(void)({ const Value t129438 = P15_59292; ({ const Value t129439[] = {({ const Value t129440[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129440, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129438, NM(135), SITE(80438), t129439, uint32_t(4)); }); });
(void)({ const Value t129441 = P15_59292; ({ const Value t129442[] = {({ const Value t129443[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129443, uint32_t(5)); }), TX(70)}; invoke(t129441, NM(129), SITE(80439), t129442, uint32_t(2)); }); });
for (Walk t129444(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129444.next();) { Value x_59296 = t129444.now();
(void)({ const Value t129445 = P15_59292; ({ const Value t129446[] = {glue({TX(89), x_59296, TX(9577), x_59296, TX(9578)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129445, NM(128), SITE(80440), t129446, uint32_t(4)); }); });
}
(void)({ const Value t129447 = P15_59292; ({ const Value t129448[] = {TX(9579), Value(1.0), TX(123), Value(0.95)}; invoke(t129447, NM(117), SITE(80441), t129448, uint32_t(4)); }); });
(void)({ const Value t129449 = P15_59292; ({ const Value t129450[] = {({ const Value t129451[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129451, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129449, NM(127), SITE(80442), t129450, uint32_t(4)); }); });
(void)({ const Value t129452 = P15_59292; ({ const Value t129453[] = {TX(9580), TX(70)}; invoke(t129452, NM(116), SITE(80443), t129453, uint32_t(2)); }); });
(void)({ const Value t129454 = P15_59292; ({ const Value t129455[] = {TX(9581), TX(70)}; invoke(t129454, NM(129), SITE(80444), t129455, uint32_t(2)); }); });
(void)({ const Value t129456 = P15_59292; ({ const Value t129457[] = {({ const Value t129458[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129458, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129456, NM(129), SITE(80445), t129457, uint32_t(3)); }); });
(void)({ const Value t129459 = P15_59292; ({ const Value t129460[] = {TX(143), ({ const Value t129461[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129461, uint32_t(5)); })}; invoke(t129459, NM(133), SITE(80446), t129460, uint32_t(2)); }); });
for (Walk t129462(listed({Value(57.0), Value(60.4), Value(63.8)})); t129462.next();) { Value x_59297 = t129462.now();
(void)({ const Value t129463 = P15_59292; ({ const Value t129464[] = {glue({TX(89), x_59297, TX(9582), x_59297, TX(9583)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129463, NM(128), SITE(80447), t129464, uint32_t(4)); }); });
}
(void)({ const Value t129465 = P15_59292; ({ const Value t129466[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129465, NM(136), SITE(80448), t129466, uint32_t(4)); }); });
(void)({ const Value t129467 = P15_59292; ({ const Value t129468[] = {TX(9584), Value(0.5), TX(123), Value(0.55)}; invoke(t129467, NM(117), SITE(80449), t129468, uint32_t(4)); }); });
(void)({ const Value t129469 = P15_59292; ({ const Value t129470[] = {({ const Value t129471[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129471, uint32_t(5)); }), TX(70)}; invoke(t129469, NM(129), SITE(80450), t129470, uint32_t(2)); }); });
(void)({ const Value t129472 = P15_59292; ({ const Value t129473[] = {({ const Value t129474[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129474, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129472, NM(129), SITE(80451), t129473, uint32_t(2)); }); });
{ double x_59298 = 56.4;
for (; (x_59298 < 69.0); (void)(x_59298 = (x_59298 + 1.8))) {
(void)({ const Value t129476 = P15_59292; ({ const Value t129477[] = {glue({TX(89), Value(x_59298), TX(9585), Value(x_59298), TX(9586)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129476, NM(128), SITE(80452), t129477, uint32_t(4)); }); });
} }
for (Walk t129478(listed({Value(28.0), Value(30.4), Value(32.8)})); t129478.next();) { Value y_59299 = t129478.now();
(void)({ const Value t129479 = P15_59292; ({ const Value t129480[] = {glue({TX(9587), y_59299, TX(8003), y_59299}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129479, NM(128), SITE(80453), t129480, uint32_t(4)); }); });
}
(void)({ const Value t129481 = P15_59292; ({ const Value t129482[] = {({ const Value t129483[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129483, uint32_t(5)); }), TX(70)}; invoke(t129481, NM(116), SITE(80454), t129482, uint32_t(2)); }); });
(void)({ const Value t129484 = P15_59292; ({ const Value t129485[] = {({ const Value t129486[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129486, uint32_t(5)); }), TX(70)}; invoke(t129484, NM(116), SITE(80455), t129485, uint32_t(2)); }); });
for (Walk t129487(listed({Value((-7.6)), Value(7.6)})); t129487.next();) { Value x_59300 = t129487.now();
(void)({ const Value t129488 = P15_59292; ({ const Value t129489[] = {glue({TX(89), x_59300, TX(9588), x_59300, TX(9589)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129488, NM(117), SITE(80456), t129489, uint32_t(4)); }); });
}
(void)({ const Value t129490 = P15_59292; ({ const Value t129491[] = {({ const Value t129492[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129492, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129490, NM(127), SITE(80457), t129491, uint32_t(4)); }); });
(void)({ const Value t129493 = P15_59292; ({ const Value t129494[] = {({ const Value t129495[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129495, uint32_t(5)); }), TX(70)}; invoke(t129493, NM(116), SITE(80458), t129494, uint32_t(2)); }); });
for (Walk t129496(listed({Value((-7.6)), Value(7.6)})); t129496.next();) { Value x_59301 = t129496.now();
(void)({ const Value t129497 = P15_59292; ({ const Value t129498[] = {glue({TX(89), x_59301, TX(9588), x_59301, TX(9589)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129497, NM(117), SITE(80459), t129498, uint32_t(4)); }); });
}
return undefined;
}
// rear 31140
Value w8979(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59530 = c[0]; 
(void)({ const Value t131507 = P15_59530; ({ const Value t131508[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131507, NM(150), SITE(81234), t131508, uint32_t(3)); }); });
(void)({ const Value t131509 = P15_59530; ({ const Value t131510[] = {TX(10000), TX(70)}; invoke(t131509, NM(116), SITE(81235), t131510, uint32_t(2)); }); });
(void)({ const Value t131511[] = {P15_59530, ({ const Value t131512[] = {G.S33_861}; call(G.hull2_835, undefined, t131512, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1416), {Value(0.5)})}; call(G.shell2_839, undefined, t131511, uint32_t(5)); });
(void)({ const Value t131513[] = {P15_59530, TX(10001), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131513, uint32_t(5)); });
Value g_59531 = TX(10002);
(void)({ const Value t131514 = P15_59530; ({ const Value t131515[] = {g_59531, TX(70)}; invoke(t131514, NM(129), SITE(81236), t131515, uint32_t(2)); }); });
(void)({ const Value t131516 = P15_59530; ({ const Value t131517[] = {g_59531, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131516, NM(135), SITE(81237), t131517, uint32_t(4)); }); });
(void)({ const Value t131518 = P15_59530; ({ const Value t131519[] = {g_59531, Value(0.8), TX(70), Value(1.0)}; invoke(t131518, NM(128), SITE(81238), t131519, uint32_t(4)); }); });
(void)({ const Value t131520 = P15_59530; ({ const Value t131521[] = {TX(10003), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131520, NM(129), SITE(81239), t131521, uint32_t(2)); }); });
{ double x_59539 = 17.0;
for (; (x_59539 < 36.0); (void)(x_59539 = (x_59539 + 1.7))) {
(void)({ const Value t131523 = P15_59530; ({ const Value t131524[] = {glue({TX(89), Value(x_59539), TX(10004), Value((x_59539 - 0.3)), TX(10005)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131523, NM(128), SITE(81240), t131524, uint32_t(4)); }); });
} }
Value d_59532 = TX(10006);
(void)({ const Value t131525 = P15_59530; ({ const Value t131526[] = {d_59532, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131525, NM(116), SITE(81241), t131526, uint32_t(2)); }); });
(void)({ const Value t131527 = P15_59530; ({ const Value t131528[] = {d_59532, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131527, NM(131), SITE(81242), t131528, uint32_t(4)); }); });
(void)({ const Value t131529 = P15_59530; ({ const Value t131530[] = {d_59532, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131529, NM(127), SITE(81243), t131530, uint32_t(4)); }); });
(void)({ const Value t131531 = P15_59530; ({ const Value t131532[] = {d_59532, Value(0.45), TX(70), Value(0.9)}; invoke(t131531, NM(117), SITE(81244), t131532, uint32_t(4)); }); });
(void)({ const Value t131533 = P15_59530; ({ const Value t131534[] = {TX(10007), Value(0.8), TX(70), Value(1.0)}; invoke(t131533, NM(117), SITE(81245), t131534, uint32_t(4)); }); });
(void)({ const Value t131535 = P15_59530; ({ const Value t131536[] = {TX(10008), Value(0.8), TX(70), Value(1.0)}; invoke(t131535, NM(117), SITE(81246), t131536, uint32_t(4)); }); });
Value t_59533 = ({ const Value t131537[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131537, uint32_t(1)); });
(void)({ const Value t131538 = P15_59530; ({ const Value t131539[] = {t_59533, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131538, NM(116), SITE(81247), t131539, uint32_t(2)); }); });
(void)({ const Value t131540 = P15_59530; ({ const Value t131541[] = {t_59533, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131540, NM(127), SITE(81248), t131541, uint32_t(4)); }); });
(void)({ const Value t131542 = P15_59530; ({ const Value t131543[] = {t_59533, Value(0.5), TX(70), Value(0.9)}; invoke(t131542, NM(117), SITE(81249), t131543, uint32_t(4)); }); });
Value m3_59534 = TX(10009);
(void)({ const Value t131544 = P15_59530; ({ const Value t131545[] = {m3_59534, TX(70)}; invoke(t131544, NM(129), SITE(81250), t131545, uint32_t(2)); }); });

(void)({ const Value t131546 = P15_59530; ({ const Value t131547[] = {TX(10010), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131546, NM(129), SITE(81251), t131547, uint32_t(3)); }); });
(void)({ const Value t131548 = P15_59530; ({ const Value t131549[] = {TX(10011), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131548, NM(128), SITE(81252), t131549, uint32_t(4)); }); });
(void)f8980(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59530);
(void)f8980(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59530);
(void)({ const Value t131550 = P15_59530; ({ const Value t131551[] = {TX(10012), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131550, NM(128), SITE(81253), t131551, uint32_t(4)); }); });
(void)({ const Value t131552 = P15_59530; ({ const Value t131553[] = {TX(10013), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131552, NM(128), SITE(81254), t131553, uint32_t(4)); }); });
(void)({ const Value t131554 = P15_59530; ({ const Value t131555[] = {({ const Value t131556[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131556, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131554, NM(129), SITE(81255), t131555, uint32_t(2)); }); });
(void)({ const Value t131557 = P15_59530; ({ const Value t131558[] = {({ const Value t131559[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131559, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131557, NM(129), SITE(81256), t131558, uint32_t(2)); }); });
(void)({ const Value t131560 = P15_59530; ({ const Value t131561[] = {({ const Value t131562[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131562, uint32_t(3)); }), TX(70)}; invoke(t131560, NM(129), SITE(81257), t131561, uint32_t(2)); }); });
(void)({ const Value t131563 = P15_59530; ({ const Value t131564[] = {TX(10014), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131563, NM(129), SITE(81258), t131564, uint32_t(3)); }); });
(void)({ const Value t131565 = P15_59530; ({ const Value t131566[] = {({ const Value t131567[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131567, uint32_t(3)); }), TX(70)}; invoke(t131565, NM(129), SITE(81259), t131566, uint32_t(2)); }); });
(void)({ const Value t131568 = P15_59530; ({ const Value t131569[] = {({ const Value t131570[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131570, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131568, NM(129), SITE(81260), t131569, uint32_t(2)); }); });
for (Walk t131571(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131571.next();) { const Value t131572 = listOf(t131571.now()); Value a2_59557 = element(t131572, 0.0); Value b_59558 = element(t131572, 1.0);
(void)({ const Value t131573 = P15_59530; ({ const Value t131574[] = {TX(60), ({ const Value t131575[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59557, b_59558}; call(G.arc_852, undefined, t131575, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131573, NM(133), SITE(81261), t131574, uint32_t(3)); }); });
}
(void)({ const Value t131576 = P15_59530; ({ const Value t131577[] = {TX(143), ({ const Value t131578[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131578, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131576, NM(133), SITE(81262), t131577, uint32_t(3)); }); });
(void)({ const Value t131579 = P15_59530; ({ const Value t131580[] = {TX(144), ({ const Value t131581[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131581, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131579, NM(133), SITE(81263), t131580, uint32_t(3)); }); });
(void)({ const Value t131582 = P15_59530; ({ const Value t131583[] = {({ const Value t131584[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131584, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131582, NM(129), SITE(81264), t131583, uint32_t(3)); }); });
(void)({ const Value t131585 = P15_59530; ({ const Value t131586[] = {TX(10015), TX(92), Value(0.3)}; invoke(t131585, NM(129), SITE(81265), t131586, uint32_t(3)); }); });
(void)({ const Value t131587 = P15_59530; ({ const Value t131588[] = {({ const Value t131589[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131589, uint32_t(3)); }), TX(70)}; invoke(t131587, NM(116), SITE(81266), t131588, uint32_t(2)); }); });
(void)({ const Value t131590 = P15_59530; ({ const Value t131591[] = {({ const Value t131592[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131592, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131590, NM(116), SITE(81267), t131591, uint32_t(2)); }); });
(void)({ const Value t131593 = P15_59530; ({ const Value t131594[] = {({ const Value t131595[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131595, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131593, NM(127), SITE(81268), t131594, uint32_t(4)); }); });
(void)({ const Value t131596 = P15_59530; ({ const Value t131597[] = {({ const Value t131598[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131598, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131596, NM(116), SITE(81269), t131597, uint32_t(2)); }); });
for (Walk t131599(listed({Value(6.4), Value(9.6), Value(12.8)})); t131599.next();) { Value r4_59559 = t131599.now();
(void)({ const Value t131600 = P15_59530; ({ const Value t131601[] = {({ const Value t131602[] = {Value(0.0), Value(79.4), r4_59559}; call(G.el_838, undefined, t131602, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131600, NM(117), SITE(81270), t131601, uint32_t(4)); }); });
}
{ double i_59560 = 0.0;
for (; (i_59560 < 8.0); (i_59560 = (i_59560 + 1.0))) {
{
double a2_59561 = ((((i_59560 * 45.0) + 14.0) * M_PI) / 180.0); double x_59562 = std::cos(a2_59561); double y_59563 = std::sin(a2_59561); double n3_59564 = 0.42;
(void)({ const Value t131604 = P15_59530; ({ const Value t131605[] = {glue({TX(89), Value(((2.0 * x_59562) - (n3_59564 * y_59563))), TX(1), Value(((79.4 + (2.0 * y_59563)) + (n3_59564 * x_59562))), TX(69), Value(((15.6 * x_59562) - (0.2 * y_59563))), TX(1), Value(((79.4 + (15.6 * y_59563)) + (0.2 * x_59562))), TX(69), Value(((15.6 * x_59562) + (0.2 * y_59563))), TX(1), Value(((79.4 + (15.6 * y_59563)) - (0.2 * x_59562))), TX(69), Value(((2.0 * x_59562) + (n3_59564 * y_59563))), TX(1), Value(((79.4 + (2.0 * y_59563)) - (n3_59564 * x_59562))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131604, NM(116), SITE(81271), t131605, uint32_t(2)); }); });
}
} }
(void)({ const Value t131606 = P15_59530; ({ const Value t131607[] = {({ const Value t131608[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131608, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131606, NM(117), SITE(81272), t131607, uint32_t(4)); }); });
(void)({ const Value t131609 = P15_59530; ({ const Value t131610[] = {({ const Value t131611[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131611, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131609, NM(116), SITE(81273), t131610, uint32_t(2)); }); });
(void)({ const Value t131612 = P15_59530; ({ const Value t131613[] = {({ const Value t131614[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131614, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131612, NM(116), SITE(81274), t131613, uint32_t(3)); }); });
(void)({ const Value t131615 = P15_59530; ({ const Value t131616[] = {({ const Value t131617[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131617, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131615, NM(116), SITE(81275), t131616, uint32_t(2)); }); });
Value c2_59536 = TX(10016);
(void)({ const Value t131618 = P15_59530; ({ const Value t131619[] = {c2_59536, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131618, NM(116), SITE(81276), t131619, uint32_t(2)); }); });
(void)f8980(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59530);
(void)({ const Value t131620 = P15_59530; ({ const Value t131621[] = {c2_59536, Value(0.6), TX(70), Value(0.9)}; invoke(t131620, NM(117), SITE(81277), t131621, uint32_t(4)); }); });
(void)({ const Value t131622 = P15_59530; ({ const Value t131623[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131622, NM(136), SITE(81278), t131623, uint32_t(4)); }); });
Value u_59537 = TX(10017);
(void)({ const Value t131624 = P15_59530; ({ const Value t131625[] = {u_59537, TX(70)}; invoke(t131624, NM(129), SITE(81279), t131625, uint32_t(2)); }); });
(void)({ const Value t131626 = P15_59530; ({ const Value t131627[] = {TX(10018), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131626, NM(128), SITE(81280), t131627, uint32_t(4)); }); });
(void)f8980(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59530);
(void)({ const Value t131628 = P15_59530; ({ const Value t131629[] = {TX(10019), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131628, NM(129), SITE(81281), t131629, uint32_t(2)); }); });
(void)({ const Value t131630 = P15_59530; ({ const Value t131631[] = {TX(10019), Value(0.3), TX(70), Value(0.8)}; invoke(t131630, NM(128), SITE(81282), t131631, uint32_t(4)); }); });
Value f3_59538 = TX(10020);
(void)({ const Value t131632 = P15_59530; ({ const Value t131633[] = {f3_59538, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131632, NM(116), SITE(81283), t131633, uint32_t(2)); }); });
(void)({ const Value t131634 = P15_59530; ({ const Value t131635[] = {f3_59538, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131634, NM(127), SITE(81284), t131635, uint32_t(4)); }); });
(void)({ const Value t131636 = P15_59530; ({ const Value t131637[] = {({ const Value t131638[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131638, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131636, NM(116), SITE(81285), t131637, uint32_t(3)); }); });
(void)({ const Value t131639 = P15_59530; ({ const Value t131640[] = {({ const Value t131641[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131641, uint32_t(3)); }), TX(70)}; invoke(t131639, NM(129), SITE(81286), t131640, uint32_t(2)); }); });
(void)({ const Value t131642 = P15_59530; ({ const Value t131643[] = {({ const Value t131644[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131644, uint32_t(3)); }), TX(59)}; invoke(t131642, NM(129), SITE(81287), t131643, uint32_t(2)); }); });
(void)({ const Value t131645 = P15_59530; ({ const Value t131646[] = {({ const Value t131647[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131647, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131645, NM(135), SITE(81288), t131646, uint32_t(4)); }); });
for (Walk t131648(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131648.next();) { Value y_59565 = t131648.now();
(void)({ const Value t131649 = P15_59530; ({ const Value t131650[] = {glue({TX(7204), y_59565, TX(69), Value((less(y_59565, Value(50.0), 0) ? (82.6 - ((num(y_59565) - 44.0) * 0.5)) : 78.4)), TX(1), y_59565}), Value(0.35), TX(70), Value(0.8)}; invoke(t131649, NM(128), SITE(81289), t131650, uint32_t(4)); }); });
}
(void)({ const Value t131651[] = {P15_59530, TX(10021), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; call(G.side3_843, undefined, t131651, uint32_t(5)); });
return undefined;
}
// dash 31970
Value w9019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59787 = c[0]; 
(void)({ const Value t132867 = P15_59787; ({ const Value t132868[] = {TX(10284), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t132867, NM(116), SITE(81774), t132868, uint32_t(2)); }); });
(void)({ const Value t132869 = P15_59787; ({ const Value t132870[] = {TX(10285), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t132869, NM(127), SITE(81775), t132870, uint32_t(4)); }); });
(void)({ const Value t132871 = P15_59787; ({ const Value t132872[] = {TX(10286), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t132871, NM(127), SITE(81776), t132872, uint32_t(4)); }); });
Value H7_59788 = TX(10287);
(void)({ const Value t132873 = P15_59787; ({ const Value t132874[] = {H7_59788, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t132873, NM(116), SITE(81777), t132874, uint32_t(2)); }); });
(void)({ const Value t132875 = P15_59787; ({ const Value t132876[] = {TX(10288), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t132875, NM(127), SITE(81778), t132876, uint32_t(4)); }); });
(void)({ const Value t132877 = P15_59787; ({ const Value t132878[] = {TX(10289), Value(0.35), TX(70), Value(0.9)}; invoke(t132877, NM(117), SITE(81779), t132878, uint32_t(4)); }); });
(void)({ const Value t132879 = P15_59787; ({ const Value t132880[] = {TX(10290), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t132879, NM(116), SITE(81780), t132880, uint32_t(2)); }); });
for (Walk t132881(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t132881.next();) { const Value t132882 = listOf(t132881.now()); Value x_59791 = element(t132882, 0.0); Value w_59792 = element(t132882, 1.0);
{
(void)({ const Value t132883 = P15_59787; ({ const Value t132884[] = {({ const Value t132885[] = {x_59791, Value((-28.0)), add(w_59792, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t132885, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t132883, NM(116), SITE(81781), t132884, uint32_t(2)); }); });
(void)({ const Value t132886 = P15_59787; ({ const Value t132887[] = {({ const Value t132888[] = {x_59791, Value((-28.0)), w_59792, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t132888, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t132886, NM(116), SITE(81782), t132887, uint32_t(2)); }); });
(void)({ const Value t132889 = P15_59787; ({ const Value t132890[] = {({ const Value t132891[] = {x_59791, Value((-28.0)), w_59792, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t132891, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t132889, NM(117), SITE(81783), t132890, uint32_t(4)); }); });
}
}
(void)({ const Value t132892 = P15_59787; ({ const Value t132893[] = {({ const Value t132894[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132894, uint32_t(5)); }), TX(70)}; invoke(t132892, NM(116), SITE(81784), t132893, uint32_t(2)); }); });
(void)({ const Value t132895 = P15_59787; ({ const Value t132896[] = {({ const Value t132897[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132897, uint32_t(5)); }), TX(70)}; invoke(t132895, NM(116), SITE(81785), t132896, uint32_t(2)); }); });
for (Walk t132898(listed({Value((-26.0)), Value((-30.6))})); t132898.next();) { Value y_59793 = t132898.now();
{
(void)({ const Value t132899 = P15_59787; ({ const Value t132900[] = {({ const Value t132901[] = {Value((-27.0)), y_59793, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132901, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t132899, NM(117), SITE(81786), t132900, uint32_t(4)); }); });
(void)({ const Value t132902 = P15_59787; ({ const Value t132903[] = {({ const Value t132904[] = {Value((-27.0)), y_59793, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t132904, uint32_t(5)); }), Value((num(y_59793) - 1.2)), add(y_59793, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t132902, NM(127), SITE(81787), t132903, uint32_t(4)); }); });
}
}
(void)({ const Value t132905 = P15_59787; ({ const Value t132906[] = {TX(10291), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t132905, NM(116), SITE(81788), t132906, uint32_t(2)); }); });
(void)({ const Value t132907 = P15_59787; ({ const Value t132908[] = {TX(10292), Value(0.25), TX(129), Value(0.6)}; invoke(t132907, NM(117), SITE(81789), t132908, uint32_t(4)); }); });
Value O2_59789 = TX(10293);
(void)({ const Value t132909 = P15_59787; ({ const Value t132910[] = {O2_59789, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t132909, NM(116), SITE(81790), t132910, uint32_t(2)); }); });
(void)({ const Value t132911 = P15_59787; ({ const Value t132912[] = {O2_59789, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t132911, NM(117), SITE(81791), t132912, uint32_t(4)); }); });
(void)({ const Value t132913[] = {P15_59787, G.ALFA_875}; call(G.dark_868, undefined, t132913, uint32_t(2)); });
(void)({ const Value t132914 = P15_59787; ({ const Value t132915[] = {({ const Value t132916[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t132916, uint32_t(3)); }), TX(70)}; invoke(t132914, NM(116), SITE(81792), t132915, uint32_t(2)); }); });
{ double i_59794 = 0.0;
for (; (i_59794 < 7.0); (i_59794 = (i_59794 + 1.0))) {
{
double x_59795 = (27.2 + (i_59794 * 2.7)); bool g_59796 = (i_59794 < 3.0);
(void)({ const Value t132918 = P15_59787; ({ const Value t132919[] = {({ const Value t132920[] = {Value(x_59795), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t132920, uint32_t(5)); }), (g_59796 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t132918, NM(116), SITE(81793), t132919, uint32_t(2)); }); });
if (g_59796) {
{
(void)({ const Value t132921 = P15_59787; ({ const Value t132922[] = {({ const Value t132923[] = {Value(x_59795), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t132923, uint32_t(5)); }), (truthy(i_59794) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t132921, NM(116), SITE(81794), t132922, uint32_t(2)); }); });
(void)({ const Value t132924 = P15_59787; ({ const Value t132925[] = {({ const Value t132926[] = {Value(x_59795), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t132926, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132924, NM(127), SITE(81795), t132925, uint32_t(4)); }); });
}
} else {
(void)({ const Value t132927 = P15_59787; ({ const Value t132928[] = {({ const Value t132929[] = {Value(x_59795), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t132929, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t132927, NM(117), SITE(81796), t132928, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t132930 = P15_59787; ({ const Value t132931[] = {TX(10294), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t132930, NM(116), SITE(81797), t132931, uint32_t(2)); }); });
for (Walk t132932(listed({Value(29.0), Value(41.4)})); t132932.next();) { Value x_59797 = t132932.now();
(void)({ const Value t132933[] = {P15_59787, x_59797, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t132933, uint32_t(6)); });
}
(void)({ const Value t132934 = P15_59787; ({ const Value t132935[] = {({ const Value t132936[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t132936, uint32_t(5)); }), TX(70)}; invoke(t132934, NM(116), SITE(81798), t132935, uint32_t(2)); }); });
(void)({ const Value t132937 = P15_59787; ({ const Value t132938[] = {({ const Value t132939[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t132939, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t132937, NM(117), SITE(81799), t132938, uint32_t(4)); }); });
(void)({ const Value t132940 = P15_59787; ({ const Value t132941[] = {TX(10295), TX(70), Value(0.18)}; invoke(t132940, NM(116), SITE(81800), t132941, uint32_t(3)); }); });
for (Walk t132942(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t132942.next();) { const Value t132943 = listOf(t132942.now()); Value x_59798 = element(t132943, 0.0); Value y_59799 = element(t132943, 1.0); Value r4_59800 = element(t132943, 2.0);
{
(void)({ const Value t132944 = P15_59787; ({ const Value t132945[] = {({ const Value t132946[] = {x_59798, y_59799, add(r4_59800, Value(0.7))}; call(G.ell_805, undefined, t132946, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t132944, NM(116), SITE(81801), t132945, uint32_t(2)); }); });
(void)({ const Value t132947 = P15_59787; ({ const Value t132948[] = {({ const Value t132949[] = {x_59798, y_59799, r4_59800}; call(G.ell_805, undefined, t132949, uint32_t(3)); }), TX(70)}; invoke(t132947, NM(116), SITE(81802), t132948, uint32_t(2)); }); });
{ double k_59801 = (-2.0);
for (; (k_59801 < 3.0); (k_59801 = (k_59801 + 1.0))) {
(void)({ const Value t132951 = P15_59787; ({ const Value t132952[] = {glue({TX(89), Value((num(x_59798) - std::sqrt(({ double t132954 = (num(r4_59800) * num(r4_59800)); (t132954 - (({ double t132953 = k_59801; (t132953 * k_59801); }) * 1.8)); })))), TX(1), add(y_59799, Value((k_59801 * 1.34))), TX(69), add(x_59798, Value(std::sqrt(({ double t132956 = (num(r4_59800) * num(r4_59800)); (t132956 - (({ double t132955 = k_59801; (t132955 * k_59801); }) * 1.8)); })))), TX(1), add(y_59799, Value((k_59801 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t132951, NM(117), SITE(81803), t132952, uint32_t(4)); }); });
} }
(void)({ const Value t132957 = P15_59787; ({ const Value t132958[] = {({ const Value t132959[] = {x_59798, y_59799, Value(1.0)}; call(G.ell_805, undefined, t132959, uint32_t(3)); }), TX(129)}; invoke(t132957, NM(116), SITE(81804), t132958, uint32_t(2)); }); });
}
}
Value G22_59790 = TX(10296);
(void)({ const Value t132960 = P15_59787; ({ const Value t132961[] = {G22_59790, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t132960, NM(127), SITE(81805), t132961, uint32_t(4)); }); });
(void)({ const Value t132962 = P15_59787; ({ const Value t132963[] = {G22_59790, Value(0.4), TX(70), Value(0.8)}; invoke(t132962, NM(117), SITE(81806), t132963, uint32_t(4)); }); });
(void)({ const Value t132964 = P15_59787; ({ const Value t132965[] = {({ const Value t132966[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t132966, uint32_t(5)); }), TX(70)}; invoke(t132964, NM(116), SITE(81807), t132965, uint32_t(2)); }); });
(void)({ const Value t132967[] = {P15_59787, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t132967, uint32_t(5)); });
return undefined;
}
// bonnet 33815
Value w9080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60234 = c[0]; 
Value d_60235 = ({ const Value t136249[] = {TX(10927)}; call(G.shut_739, undefined, t136249, uint32_t(1)); });
(void)({ const Value t136250 = P15_60234; ({ const Value t136251[] = {d_60235}; invoke(t136250, NM(116), SITE(83039), t136251, uint32_t(1)); }); });
(void)({ const Value t136252 = P15_60234; ({ const Value t136253[] = {d_60235, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136252, NM(127), SITE(83040), t136253, uint32_t(4)); }); });
(void)({ const Value t136254 = P15_60234; ({ const Value t136255[] = {({ const Value t136256[] = {TX(10928)}; call(G.run2_740, undefined, t136256, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136254, NM(117), SITE(83041), t136255, uint32_t(4)); }); });
(void)({ const Value t136257 = P15_60234; ({ const Value t136258[] = {({ const Value t136259[] = {TX(10929)}; call(G.run2_740, undefined, t136259, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136257, NM(117), SITE(83042), t136258, uint32_t(4)); }); });
return undefined;
}
// draw 35182
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60699 = c[0]; Value L5_60700 = c[1]; Value X_60701 = c[2]; 
const Value t138848 = listOf(({ const Value t138847[] = {P15_60699, L5_60700, X_60701, made(SHAPE(1477), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap_926, undefined, t138847, uint32_t(4)); })); Value x_60702 = element(t138848, 0.0); Value y_60703 = element(t138848, 1.0);
(void)({ const Value t138849[] = {P15_60699, ({ const Value t138850[] = {Value((num(x_60702) * 0.44)), Value(0.0), Value((num(x_60702) * 0.3)), Value((num(y_60703) - 4.0)), Value(4.0)}; call(G.between_937, undefined, t138850, uint32_t(5)); }), Value(0.0), y_60703, Value(0.1)}; call(G.raise_929, undefined, t138849, uint32_t(5)); });
(void)({ const Value t138851[] = {P15_60699, ({ const Value t138852[] = {Value((num(x_60702) * 0.44)), Value(0.0), Value((num(x_60702) * 0.3)), Value((num(y_60703) - 4.0)), Value(4.0)}; call(G.two3_935, undefined, t138852, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_928, undefined, t138851, uint32_t(4)); });
(void)({ const Value t138853[] = {P15_60699, Value((num(x_60702) * 0.6)), Value((num(x_60702) * 0.52)), Value((num(y_60703) * 0.26)), Value((num(y_60703) * 0.92)), Value((-2.4)), Value((num(x_60702) * 0.24)), made(SHAPE(1478), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_924, undefined, t138853, uint32_t(8)); });
(void)({ const Value t138854[] = {P15_60699, Value((num(x_60702) * 1.16)), Value((num(x_60702) * 1.2)), Value(0.0), add(L5_60700, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138854, uint32_t(8)); });
(void)({ const Value t138855[] = {P15_60699, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(1479), {Value(0.3)})}; call(G.hole3_930, undefined, t138855, uint32_t(3)); });
return undefined;
}
// draw 35583
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60985 = c[0]; Value L5_60986 = c[1]; Value X_60987 = c[2]; 
const Value t139511 = listOf(({ const Value t139510[] = {P15_60985, L5_60986, X_60987, made(SHAPE(1477), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap_926, undefined, t139510, uint32_t(4)); })); Value x_60988 = element(t139511, 0.0); Value y_60989 = element(t139511, 1.0);
(void)({ const Value t139512[] = {P15_60985, ({ const Value t139513[] = {Value((num(x_60988) * 0.7)), Value(0.0), Value((num(x_60988) * 0.48)), Value((num(y_60989) - 4.0)), Value(3.0)}; call(G.between_937, undefined, t139513, uint32_t(5)); }), Value(0.0), y_60989, Value(0.07)}; call(G.raise_929, undefined, t139512, uint32_t(5)); });
(void)({ const Value t139514[] = {P15_60985, ({ const Value t139515[] = {Value((num(x_60988) * 0.7)), Value(0.0), Value((num(x_60988) * 0.48)), Value((num(y_60989) - 4.0)), Value(3.0)}; call(G.two3_935, undefined, t139515, uint32_t(5)); }), Value(0.28)}; call(G.fold_928, undefined, t139514, uint32_t(3)); });
return undefined;
}
// top 35655
Value w9218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61045 = c[0]; 
const Value t139611 = listOf(get(self, NM(49), SITE(84059))); Value a2_61046 = element(t139611, 0.0); Value b_61047 = element(t139611, 1.0); Value c2_61048 = element(t139611, 2.0);
if ((({ Value t139612 = element(b_61047, 0.0); (num(t139612) - num(element(a2_61046, 0.0))); }) < 1.0)) {
return ({ const Value t139613[] = {element(b_61047, 1.0), element(c2_61048, 1.0), Value(({ double t139615 = (num(u_61045) - num(element(b_61047, 0.0))); (t139615 / ({ Value t139614 = element(c2_61048, 0.0); (num(t139614) - num(element(b_61047, 0.0))); })); }))}; call(G.mix5_947, undefined, t139613, uint32_t(3)); });
}
return (less(u_61045, element(b_61047, 0.0), 0) ? ({ const Value t139616[] = {element(a2_61046, 1.0), element(b_61047, 1.0), Value(({ double t139618 = (num(u_61045) - num(element(a2_61046, 0.0))); (t139618 / ({ Value t139617 = element(b_61047, 0.0); (num(t139617) - num(element(a2_61046, 0.0))); })); }))}; call(G.mix5_947, undefined, t139616, uint32_t(3)); }) : ({ const Value t139619[] = {element(b_61047, 1.0), element(c2_61048, 1.0), Value(({ double t139621 = (num(u_61045) - num(element(b_61047, 0.0))); (t139621 / ({ Value t139620 = element(c2_61048, 0.0); (num(t139620) - num(element(b_61047, 0.0))); })); }))}; call(G.mix5_947, undefined, t139619, uint32_t(3)); }));
}
// side8 35752
Value w9246(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H7_61171 = num(c.fn->held_()[0]); const Value base11_61173 = c.fn->held_()[1]; const Value vf_61168 = c.fn->held_()[2];  Value k_61181 = c[0]; Value t139861 = c[1]; if (t139861.undef()) t139861 = Value(0.0); Value o_61182 = t139861; Value t139862 = c[2]; if (t139862.undef()) t139862 = Value(0.0); Value g_61183 = t139862; 
return ({ const Value t139863 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H7_61171 * 0.25)), Value(0.0)}), listed({Value((H7_61171 * 0.5)), Value(0.0)}), listed({Value((H7_61171 * 0.75)), Value(0.0)}), listed({Value(H7_61171), Value(0.0)}), listed({Value((H7_61171 * 1.35)), Value(0.0)})}); ({ const Value t139864[] = {Value(function(w9247, "", 1, {Value(H7_61171), k_61181, base11_61173, g_61183, vf_61168, o_61182, self}, 2))}; invoke(t139863, NM(16), SITE(84179), t139864, uint32_t(1)); }); });
}
// tube8 36548
Value f9303(Value t_61396, double w_61397, Value P15_61384, Value D11_61383) { 
(void)({ const Value t140884 = P15_61384; ({ const Value t140885[] = {({ const Value t140886 = D11_61383; ({ const Value t140887[] = {t_61396, Value(false)}; invoke(t140886, NM(124), SITE(84700), t140887, uint32_t(2)); }); }), Value((w_61397 + 0.7)), TX(70), Value(0.6)}; invoke(t140884, NM(117), SITE(84701), t140885, uint32_t(4)); }); });
(void)({ const Value t140888 = P15_61384; ({ const Value t140889[] = {({ const Value t140890 = D11_61383; ({ const Value t140891[] = {t_61396, Value(false)}; invoke(t140890, NM(124), SITE(84702), t140891, uint32_t(2)); }); }), Value(w_61397), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t140888, NM(117), SITE(84703), t140889, uint32_t(4)); }); });
(void)({ const Value t140892 = P15_61384; ({ const Value t140893[] = {({ const Value t140894 = D11_61383; ({ const Value t140895[] = {({ const Value t140896 = t_61396; ({ const Value t140897[] = {Value(function(w9304, "", 1, {Value(w_61397)}, 2))}; invoke(t140896, NM(16), SITE(84704), t140897, uint32_t(1)); }); }), Value(false)}; invoke(t140894, NM(124), SITE(84705), t140895, uint32_t(2)); }); }), Value((w_61397 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t140892, NM(117), SITE(84706), t140893, uint32_t(4)); }); });
return undefined;
}
// sa 37615
Value w9383(const Call& c) { Globals& G = *now_; (void)c;     Value p_61673 = c[0]; 
return ({ const Value t142056[] = {Value((Jround((num(p_61673) * 43.6)) * 10.0)), TX(67)}; call(G.dots_994, undefined, t142056, uint32_t(2)); });
}
// gr 37615
Value w9385(const Call& c) { (void)c;     Value p_61675 = c[0]; 
return ({ const Value t142059 = Value((num(p_61675) * 1.1)); ({ const Value t142060[] = {Value(2.0)}; invoke(t142059, NM(437), SITE(85283), t142060, uint32_t(1)); }); });
}
// edge7 38595
Value w9466(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value j_61928 = c[0]; 
return Value(({ Value t142534 = add(j_61928, Value((0.34 * (num(({ const Value t142533[] = {get(self, NM(492), SITE(85636)), Value(1429.0), j_61928}; call(G.hash_268, undefined, t142533, uint32_t(3)); })) - 0.5)))); (num(t142534) * G.LOT_1093); }));
}
// high4 38833
Value w9496(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62174 = c[0]; 
return ({ const Value t142860 = self; ({ const Value t142861[] = {X_62174}; invoke(t142860, NM(227), SITE(85930), t142861, uint32_t(1)); }); });
}
// band7 42354
Value f9796(double lo_63618, double hi_63619, Value fill_63620, Value c2_63604, Value N8_63603, Value l_63602) { 
(void)({ const Value t146235 = c2_63604; invoke(t146235, NM(119), SITE(88175), nullptr, uint32_t(0)); });
{ double n3_63621 = 1.0;
for (; ({ double t146237 = n3_63621; (t146237 < (num(N8_63603) - 1.0)); }); (n3_63621 = (n3_63621 + 1.0))) {
(void)({ const Value t146238 = c2_63604; const Value t146239 = element(t146238, ((n3_63621 > 1.0) ? TX(257) : TX(258))); ({ const Value t146240[] = {element(element(l_63602, n3_63621), 0.0), element(element(l_63602, n3_63621), lo_63618)}; call(t146239, t146238, t146240, uint32_t(2)); }); });
} }
{ double n3_63622 = (num(N8_63603) - 2.0);
for (; (n3_63622 > 0.0); (n3_63622 = (n3_63622 - 1.0))) {
(void)({ const Value t146242 = c2_63604; ({ const Value t146243[] = {element(element(l_63602, n3_63622), 0.0), element(element(l_63602, n3_63622), hi_63619)}; invoke(t146242, NM(276), SITE(88176), t146243, uint32_t(2)); }); });
} }
(void)({ const Value t146244 = c2_63604; invoke(t146244, NM(277), SITE(88177), nullptr, uint32_t(0)); });
(void)({ const Value t146245 = fill_63620; set(c2_63604, NM(27), t146245, SITE(88178)); t146245; });
(void)({ const Value t146246 = c2_63604; invoke(t146246, NM(204), SITE(88179), nullptr, uint32_t(0)); });
return undefined;
}
// maypole 44102
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64457 = c[0]; Value q2_64458 = c[1]; Value T6_64459 = c[2]; 
const Value t148750 = K2_64457; needObject(t148750); Value c2_64460 = get(t148750, NM(186), SITE(89932)); const Value t148751 = T6_64459; needObject(t148751); Value x_64461 = get(t148751, NM(7), SITE(89933)); Value y_64462 = get(t148751, NM(8), SITE(89934)); Value m3_64463 = get(t148751, NM(302), SITE(89935));
(void)({ const double t148752 = Jmax(1.4, (0.2 * num(m3_64463))); set(c2_64460, NM(290), Value(t148752), SITE(89936)); t148752; });
{ double e_64464 = 0.0;
for (; (e_64464 < 12.0); (e_64464 = (e_64464 + 1.0))) {
{
(void)({ const Value t148756 = ({ const Value t148754 = T6_64459; ({ const Value t148755[] = {(truthy(double(i32(e_64464) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t148754, NM(204), SITE(89937), t148755, uint32_t(1)); }); }); set(c2_64460, NM(289), t148756, SITE(89938)); t148756; });
(void)({ const Value t148757 = c2_64460; invoke(t148757, NM(119), SITE(89939), nullptr, uint32_t(0)); });
(void)({ const Value t148758 = c2_64460; ({ const Value t148759[] = {x_64461, Value((num(y_64462) - (e_64464 * num(m3_64463))))}; invoke(t148758, NM(326), SITE(89940), t148759, uint32_t(2)); }); });
(void)({ const Value t148760 = c2_64460; ({ const Value t148761[] = {x_64461, Value((num(y_64462) - ((e_64464 + 1.0) * num(m3_64463))))}; invoke(t148760, NM(276), SITE(89941), t148761, uint32_t(2)); }); });
(void)({ const Value t148762 = c2_64460; invoke(t148762, NM(291), SITE(89942), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148765 = ({ const Value t148763 = T6_64459; ({ const Value t148764[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t148763, NM(204), SITE(89943), t148764, uint32_t(1)); }); }); set(c2_64460, NM(289), t148765, SITE(89944)); t148765; });
(void)({ const double t148766 = Jmax(1.4, (0.24 * num(m3_64463))); set(c2_64460, NM(290), Value(t148766), SITE(89945)); t148766; });
for (Walk t148767(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t148767.next();) { const Value t148768 = listOf(t148767.now()); Value b_64465 = element(t148768, 0.0); Value r4_64466 = element(t148768, 1.0);
{
(void)({ const Value t148769 = c2_64460; invoke(t148769, NM(119), SITE(89946), nullptr, uint32_t(0)); });
(void)({ const Value t148770 = c2_64460; ({ const Value t148771[] = {x_64461, Value((num(y_64462) - (num(b_64465) * num(m3_64463)))), Value((num(r4_64466) * num(m3_64463))), Value((0.26 * num(m3_64463))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148770, NM(324), SITE(89947), t148771, uint32_t(7)); }); });
(void)({ const Value t148772 = c2_64460; invoke(t148772, NM(291), SITE(89948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148775 = ({ const Value t148773 = T6_64459; ({ const Value t148774[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t148773, NM(204), SITE(89949), t148774, uint32_t(1)); }); }); set(c2_64460, NM(27), t148775, SITE(89950)); t148775; });
{ double e_64467 = 0.0;
for (; (e_64467 < 3.0); (e_64467 = (e_64467 + 1.0))) {
for (Walk t148777(listed({Value((-1.0)), Value(1.0)})); t148777.next();) { Value d_64468 = t148777.now();
(void)({ const Value t148778 = c2_64460; ({ const Value t148779[] = {add(x_64461, Value(((num(d_64468) * (0.5 + (e_64467 * 0.1))) * num(m3_64463)))), Value((num(y_64462) - ((4.0 + (e_64467 * 1.2)) * num(m3_64463)))), Value((0.5 * num(m3_64463))), Value((0.4 * num(m3_64463)))}; invoke(t148778, NM(46), SITE(89951), t148779, uint32_t(4)); }); });
}
} }
return undefined;
}
// snowpoles 44238
Value w9942(const Call& c) { (void)c;     Value K2_64517 = c[0]; Value q2_64518 = c[1]; Value T6_64519 = c[2]; 
const Value t148972 = K2_64517; needObject(t148972); Value c2_64520 = get(t148972, NM(186), SITE(90103)); const Value t148973 = T6_64519; needObject(t148973); Value m3_64521 = get(t148973, NM(302), SITE(90104));
{ double j_64522 = 0.0;
for (; (j_64522 < 12.0); (j_64522 = (j_64522 + 1.0))) {
{
const Value t148978 = listOf(({ const Value t148975 = T6_64519; ({ const Value t148976[] = {({ Value t148977 = get(q2_64518, NM(103), SITE(90105)); add(t148977, Value(((j_64522 - 6.0) * 12.0))); })}; invoke(t148975, NM(81), SITE(90106), t148976, uint32_t(1)); }); })); Value x_64523 = element(t148978, 0.0); Value y_64524 = element(t148978, 1.0);
(void)({ const double t148979 = Jmax(1.2, (0.09 * num(m3_64521))); set(c2_64520, NM(290), Value(t148979), SITE(90107)); t148979; });
{ double e_64525 = 0.0;
for (; (e_64525 < 5.0); (e_64525 = (e_64525 + 1.0))) {
{
(void)({ const Value t148983 = ({ const Value t148981 = T6_64519; ({ const Value t148982[] = {(truthy(double(i32(e_64525) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t148981, NM(204), SITE(90108), t148982, uint32_t(1)); }); }); set(c2_64520, NM(289), t148983, SITE(90109)); t148983; });
(void)({ const Value t148984 = c2_64520; invoke(t148984, NM(119), SITE(90110), nullptr, uint32_t(0)); });
(void)({ const Value t148985 = c2_64520; ({ const Value t148986[] = {x_64523, Value((num(y_64524) - ((e_64525 * 0.6) * num(m3_64521))))}; invoke(t148985, NM(326), SITE(90111), t148986, uint32_t(2)); }); });
(void)({ const Value t148987 = c2_64520; ({ const Value t148988[] = {x_64523, Value((num(y_64524) - (((e_64525 + 1.0) * 0.6) * num(m3_64521))))}; invoke(t148987, NM(276), SITE(90112), t148988, uint32_t(2)); }); });
(void)({ const Value t148989 = c2_64520; invoke(t148989, NM(291), SITE(90113), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 44948
Value w9976(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64806 = c.fn->held_()[0];  const Value t149813 = listOf(c[0]); Value a2_64812 = element(t149813, 0.0); Value h4_64813 = element(t149813, 1.0); Value k_64814 = element(t149813, 2.0); 
double w_64815 = 13.0; double b_64816 = (num(h4_64813) * 0.5); Value wall6_64817 = (equal(k_64814, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t149814 = P15_64806; ({ const Value t149815[] = {add(a2_64812, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64817}; invoke(t149814, NM(476), SITE(90662), t149815, uint32_t(5)); }); });
(void)({ const Value t149816 = P15_64806; ({ const Value t149817[] = {listed({listed({add(a2_64812, Value(9.0)), Value(24.0)}), listed({add(a2_64812, Value(14.0)), Value(38.0)}), listed({add(a2_64812, Value(50.0)), Value(38.0)}), listed({add(a2_64812, Value(55.0)), Value(24.0)})}), ({ const Value t149818 = P15_64806; ({ const Value t149819[] = {G.COPPER2_1376}; invoke(t149818, NM(565), SITE(90663), t149819, uint32_t(1)); }); })}; invoke(t149816, NM(562), SITE(90664), t149817, uint32_t(2)); }); });
(void)({ const Value t149820 = P15_64806; ({ const Value t149821[] = {a2_64812, Value(0.0), Value(w_64815), Value(b_64816), wall6_64817}; invoke(t149820, NM(476), SITE(90665), t149821, uint32_t(5)); }); });
(void)({ const Value t149822 = P15_64806; ({ const Value t149823[] = {listed({listed({a2_64812, Value(0.0)}), listed({a2_64812, Value(b_64816)}), listed({add(a2_64812, Value(w_64815)), Value(b_64816)}), listed({add(a2_64812, Value(w_64815)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64814) * 0.05)))}; invoke(t149822, NM(567), SITE(90666), t149823, uint32_t(3)); }); });
if (equal(k_64814, Value(2.0))) {
{
(void)({ const Value t149824 = P15_64806; ({ const Value t149825[] = {listed({listed({Value((num(a2_64812) - 1.0)), Value(b_64816)}), listed({add(a2_64812, Value(2.0)), Value((b_64816 + 8.0))}), listed({add(a2_64812, Value(2.0)), Value((b_64816 + 16.0))}), listed({a2_64812, Value((b_64816 + 18.0))}), listed({add(a2_64812, Value(3.0)), Value((b_64816 + 27.0))}), listed({add(a2_64812, Value(5.2)), Value((b_64816 + 30.0))}), listed({add(a2_64812, Value((w_64815 / 2.0))), h4_64813}), listed({add(a2_64812, Value(7.8)), Value((b_64816 + 30.0))}), listed({add(a2_64812, Value(10.0)), Value((b_64816 + 27.0))}), listed({add(a2_64812, Value(13.0)), Value((b_64816 + 18.0))}), listed({add(a2_64812, Value(11.0)), Value((b_64816 + 16.0))}), listed({add(a2_64812, Value(11.0)), Value((b_64816 + 8.0))}), listed({add(a2_64812, Value(14.0)), Value(b_64816)})}), G.COPPER2_1376}; invoke(t149824, NM(562), SITE(90667), t149825, uint32_t(2)); }); });
}
} else {
if (equal(k_64814, Value(3.0))) {
{
(void)({ const Value t149826 = P15_64806; ({ const Value t149827[] = {listed({listed({Value((num(a2_64812) - 1.0)), Value(b_64816)}), listed({Value((num(a2_64812) - 1.4)), Value((b_64816 + 5.0))}), listed({add(a2_64812, Value(2.0)), Value((b_64816 + 12.0))}), listed({add(a2_64812, Value(3.6)), Value((b_64816 + 13.0))}), listed({add(a2_64812, Value(3.6)), Value((b_64816 + 20.0))}), listed({add(a2_64812, Value(2.6)), Value((b_64816 + 24.0))}), listed({add(a2_64812, Value((w_64815 / 2.0))), h4_64813}), listed({add(a2_64812, Value(10.4)), Value((b_64816 + 24.0))}), listed({add(a2_64812, Value(9.4)), Value((b_64816 + 20.0))}), listed({add(a2_64812, Value(9.4)), Value((b_64816 + 13.0))}), listed({add(a2_64812, Value(11.0)), Value((b_64816 + 12.0))}), listed({add(a2_64812, Value(14.4)), Value((b_64816 + 5.0))}), listed({add(a2_64812, Value(14.0)), Value(b_64816)})}), G.COPPER2_1376}; invoke(t149826, NM(562), SITE(90668), t149827, uint32_t(2)); }); });
}
} else {
(void)({ const Value t149828 = P15_64806; ({ const Value t149829[] = {listed({listed({Value((num(a2_64812) - 0.8)), Value(b_64816)}), listed({add(a2_64812, Value((w_64815 / 2.0))), h4_64813}), listed({add(add(a2_64812, Value(w_64815)), Value(0.8)), Value(b_64816)})}), (truthy(k_64814) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1376)}; invoke(t149828, NM(562), SITE(90669), t149829, uint32_t(2)); }); });
}
}
(void)({ const Value t149830 = P15_64806; ({ const Value t149831[] = {add(a2_64812, Value((w_64815 / 2.0))), Value((b_64816 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t149830, NM(349), SITE(90670), t149831, uint32_t(5)); }); });
return undefined;
}
// function 45371
Value w10004(const Call& c) { (void)c;   const double a2_65064 = num(c.fn->held_()[0]); const double w_65066 = num(c.fn->held_()[1]); const double h4_65065 = num(c.fn->held_()[2]);  Value q2_65070 = c[0]; 
return listed({listed({Value((a2_65064 - (w_65066 * 0.42))), Value(((h4_65065 * num(q2_65070)) / 6.0))}), listed({Value((a2_65064 + (w_65066 * 0.36))), Value((((h4_65065 * num(q2_65070)) / 6.0) + 1.0))})});
}
// function 45961
Value w10055(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65438 = c.fn->held_()[0];  Value _2_65439 = c[0]; Value e_65440 = c[1]; 
double a2_65441 = ({ double t151703 = (num(e_65440) / 30.0); (t151703 * G.TAU8_1155); }); double r4_65442 = ({ double t151708 = ({ double t151706 = (0.86 + ({ double t151705 = (0.14 * std::sin(((a2_65441 * 3.0) + (num(s2_65438) * 1.9)))); (t151705 * num(({ const Value t151704[] = {s2_65438, Value(41.0)}; call(G.hash_268, undefined, t151704, uint32_t(2)); }))); })); (t151706 + (0.1 * std::fabs(std::sin(num(add(Value((a2_65441 * 5.5)), s2_65438)))))); }); (t151708 + (0.05 * num(({ const Value t151707[] = {s2_65438, e_65440}; call(G.hash_268, undefined, t151707, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_65441) * 0.95) * r4_65442)), Value((1.85 + ((std::sin(a2_65441) * ((std::sin(a2_65441) < 0.0) ? 0.95 : 1.2)) * r4_65442)))});
}
// avenue 46072
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65512 = c[0]; Value l_65513 = c[1]; Value T6_65514 = c[2]; 
const Value t151895 = K2_65512; needObject(t151895); Value c2_65515 = get(t151895, NM(186), SITE(91878)); Value css12_65516 = get(t151895, NM(555), SITE(91879)); Value mixc18_65517 = get(t151895, NM(556), SITE(91880)); Value L5_65518 = get(t151895, NM(207), SITE(91881)); const Value t151896 = T6_65514; needObject(t151896); Value m3_65519 = get(t151896, NM(302), SITE(91882)); bool naked_65520 = less(get(K2_65512, NM(294), SITE(91883)), Value(0.5), 1);
for (Walk t151897(l_65513); t151897.next();) { Value p_65521 = t151897.now();
{
double h4_65522 = ((13.0 + (4.0 * num(get(p_65521, NM(140), SITE(91884))))) * num(m3_65519)); Value sh4_65523 = ({ Value t151899 = get(get(K2_65512, NM(580), SITE(91885)), NM(15), SITE(91886)); element(t151899, double(i32(({ double t151898 = (num(get(p_65521, NM(495), SITE(91887))) * 5.0); (t151898 + double(i32((num(get(p_65521, NM(140), SITE(91888))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65520) {
{
(void)({ const Value t151906 = ({ const Value t151900[] = {({ const Value t151901[] = {({ const Value t151902 = K2_65512; ({ const Value t151903[] = {get(T6_65514, NM(493), SITE(91889)), ({ const Value t151904 = L5_65518; ({ const Value t151905[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t151904, NM(193), SITE(91890), t151905, uint32_t(1)); }); })}; invoke(t151902, NM(372), SITE(91891), t151903, uint32_t(2)); }); }), get(L5_65518, NM(104), SITE(91892)), Value((0.4 * (1.0 - num(get(L5_65518, NM(576), SITE(91893))))))}; call(mixc18_65517, undefined, t151901, uint32_t(3)); })}; call(css12_65516, undefined, t151900, uint32_t(1)); }); set(c2_65515, NM(289), t151906, SITE(91894)); t151906; });
(void)({ const Value t151907 = TX(225); set(c2_65515, NM(325), t151907, SITE(91895)); t151907; });
for (Walk t151908(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t151908.next();) { const Value t151909 = listOf(t151908.now()); Value lo_65526 = element(t151909, 0.0); Value hi_65527 = element(t151909, 1.0); Value thick_65528 = element(t151909, 2.0);
{
(void)({ const Value t151910 = c2_65515; invoke(t151910, NM(119), SITE(91896), nullptr, uint32_t(0)); });
for (Walk t151911(({ Value t151913 = get(get(K2_65512, NM(580), SITE(91897)), NM(294), SITE(91898)); element(t151913, Jmod((Jmod(num(get(p_65521, NM(495), SITE(91899))), 6.0) + 6.0), 6.0)); })); t151911.next();) { const Value t151912 = listOf(t151911.now()); Value a2_65529 = element(t151912, 0.0); Value b_65530 = element(t151912, 1.0); Value e_65531 = element(t151912, 2.0); Value g_65532 = element(t151912, 3.0); Value deep4_65533 = element(t151912, 4.0);
if ((less(deep4_65533, lo_65526, 3) && less(deep4_65533, hi_65527, 2))) {
{
(void)({ const Value t151914 = c2_65515; ({ const Value t151915[] = {({ Value t151916 = get(p_65521, NM(7), SITE(91900)); add(t151916, Value((num(a2_65529) * h4_65522))); }), Value(({ Value t151917 = get(p_65521, NM(8), SITE(91901)); (num(t151917) - (num(b_65530) * h4_65522)); }))}; invoke(t151914, NM(326), SITE(91902), t151915, uint32_t(2)); }); });
(void)({ const Value t151918 = c2_65515; ({ const Value t151919[] = {({ Value t151920 = get(p_65521, NM(7), SITE(91903)); add(t151920, Value((num(e_65531) * h4_65522))); }), Value(({ Value t151921 = get(p_65521, NM(8), SITE(91904)); (num(t151921) - (num(g_65532) * h4_65522)); }))}; invoke(t151918, NM(276), SITE(91905), t151919, uint32_t(2)); }); });
}
}
}
(void)({ const double t151922 = Jmax(1.0, (num(thick_65528) * num(m3_65519))); set(c2_65515, NM(290), Value(t151922), SITE(91906)); t151922; });
(void)({ const Value t151923 = c2_65515; invoke(t151923, NM(291), SITE(91907), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151924 = TX(241); set(c2_65515, NM(325), t151924, SITE(91908)); t151924; });
}
} else {
{
(void)({ const Value t151925 = c2_65515; invoke(t151925, NM(119), SITE(91909), nullptr, uint32_t(0)); });
(void)({ const Value t151926 = K2_65512; ({ const Value t151927[] = {c2_65515, sh4_65523, get(p_65521, NM(7), SITE(91910)), get(p_65521, NM(8), SITE(91911)), Value(h4_65522)}; invoke(t151926, NM(581), SITE(91912), t151927, uint32_t(5)); }); });
(void)({ const Value t151936 = ({ const Value t151928[] = {({ const Value t151929[] = {({ const Value t151930 = K2_65512; ({ const Value t151931[] = {get(T6_65514, NM(493), SITE(91913)), ({ const Value t151932 = L5_65518; ({ const Value t151933[] = {({ const Value t151934[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t151935 = get(K2_65512, NM(583), SITE(91914)); (num(t151935) * (0.5 + (0.5 * num(get(p_65521, NM(140), SITE(91915)))))); }))}; call(mixc18_65517, undefined, t151934, uint32_t(3)); })}; invoke(t151932, NM(193), SITE(91916), t151933, uint32_t(1)); }); })}; invoke(t151930, NM(372), SITE(91917), t151931, uint32_t(2)); }); }), get(L5_65518, NM(104), SITE(91918)), Value((0.45 * (1.0 - num(get(L5_65518, NM(576), SITE(91919))))))}; call(mixc18_65517, undefined, t151929, uint32_t(3)); })}; call(css12_65516, undefined, t151928, uint32_t(1)); }); set(c2_65515, NM(27), t151936, SITE(91920)); t151936; });
(void)({ const Value t151937 = c2_65515; invoke(t151937, NM(204), SITE(91921), nullptr, uint32_t(0)); });
(void)({ const Value t151938 = get(T6_65514, NM(190), SITE(91922)); set(c2_65515, NM(289), t151938, SITE(91923)); t151938; });
(void)({ const double t151939 = 0.7; set(c2_65515, NM(290), Value(t151939), SITE(91924)); t151939; });
(void)({ const Value t151940 = c2_65515; invoke(t151940, NM(35), SITE(91925), nullptr, uint32_t(0)); });
(void)({ const Value t151941 = c2_65515; const Value t151943 = get(t151941, NM(30), SITE(91926)); const double t151944 = (num(t151943) * 0.45); set(t151941, NM(30), Value(t151944), SITE(91927)); t151944; });
(void)({ const Value t151945 = c2_65515; invoke(t151945, NM(291), SITE(91928), nullptr, uint32_t(0)); });
(void)({ const Value t151946 = c2_65515; invoke(t151946, NM(40), SITE(91929), nullptr, uint32_t(0)); });
(void)({ const Value t151947 = c2_65515; invoke(t151947, NM(119), SITE(91930), nullptr, uint32_t(0)); });
(void)({ const Value t151948 = K2_65512; ({ const Value t151949[] = {c2_65515, sh4_65523, Value((num(get(p_65521, NM(7), SITE(91931))) - (0.02 * h4_65522))), Value((num(get(p_65521, NM(8), SITE(91932))) - (0.26 * h4_65522))), Value((h4_65522 * 0.66))}; invoke(t151948, NM(581), SITE(91933), t151949, uint32_t(5)); }); });
(void)({ const Value t151951 = ({ const Value t151950[] = {G.WHITE3_1156, Value((0.055 * num(get(L5_65518, NM(576), SITE(91934)))))}; call(css12_65516, undefined, t151950, uint32_t(2)); }); set(c2_65515, NM(27), t151951, SITE(91935)); t151951; });
(void)({ const Value t151952 = c2_65515; invoke(t151952, NM(204), SITE(91936), nullptr, uint32_t(0)); });
}
}
double w_65524 = (0.34 * num(m3_65519));
(void)({ const Value t151955 = ({ const Value t151953 = T6_65514; ({ const Value t151954[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t151953, NM(204), SITE(91937), t151954, uint32_t(1)); }); }); set(c2_65515, NM(27), t151955, SITE(91938)); t151955; });

(void)f10062(0.0, 4.2, w_65524, c2_65515, p_65521, m3_65519);
(void)({ const Value t151958 = ({ const Value t151956 = T6_65514; ({ const Value t151957[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t151956, NM(204), SITE(91939), t151957, uint32_t(1)); }); }); set(c2_65515, NM(27), t151958, SITE(91940)); t151958; });
(void)f10062(0.4, 1.9, w_65524, c2_65515, p_65521, m3_65519);
}
}
return undefined;
}
// sure 46266
Value w10088(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65649 = c.fn->held_()[0]; const Value zz_65666 = c.fn->held_()[1]; const Value G22_65667 = c.fn->held_()[2];  Value g_65669 = c[0]; 
return ({ const Value t152265[] = {K2_65649, zz_65666, g_65669, G22_65667}; call(G.kindAt_1233, undefined, t152265, uint32_t(4)); });
}
// fountain 46699
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65765 = c[0]; Value X_65766 = c[1]; Value z_65767 = c[2]; Value h4_65768 = c[3]; 
double m3_65769 = ({ Value t152364 = get(K2_65765, NM(116), SITE(92178)); (num(t152364) / num(add(z_65767, get(K2_65765, NM(587), SITE(92179))))); }); Value P15_65770 = f477(K2_65765, made(SHAPE(88), {({ const Value t152365 = K2_65765; ({ const Value t152366[] = {X_65766, z_65767}; invoke(t152365, NM(592), SITE(92180), t152366, uint32_t(2)); }); }), add(({ const Value t152367 = K2_65765; ({ const Value t152368[] = {({ const Value t152369 = get(K2_65765, NM(500), SITE(92181)); ({ const Value t152370[] = {X_65766}; invoke(t152369, NM(42), SITE(92182), t152370, uint32_t(1)); }); }), z_65767}; invoke(t152367, NM(593), SITE(92183), t152368, uint32_t(2)); }); }), Value(2.0)), Value(m3_65769), ({ const Value t152371[] = {K2_65765}; call(G.near_1192, undefined, t152371, uint32_t(1)); }), get(K2_65765, NM(190), SITE(92184)), Value(function(w10112, "r", 0, {h4_65768}, 2))}), undefined);
(void)({ const Value t152372 = P15_65770; ({ const Value t152373[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152372, NM(476), SITE(92185), t152373, uint32_t(5)); }); });
(void)({ const Value t152374 = P15_65770; ({ const Value t152375[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t152374, NM(570), SITE(92186), t152375, uint32_t(5)); }); });
(void)({ const Value t152376 = P15_65770; ({ const Value t152377[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152376, NM(476), SITE(92187), t152377, uint32_t(5)); }); });
(void)({ const Value t152378 = P15_65770; ({ const Value t152379[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_65769)))}; invoke(t152378, NM(210), SITE(92188), t152379, uint32_t(3)); }); });
(void)({ const Value t152380 = P15_65770; ({ const Value t152381[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t152380, NM(562), SITE(92189), t152381, uint32_t(2)); }); });
(void)({ const Value t152382 = P15_65770; ({ const Value t152383[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152382, NM(562), SITE(92190), t152383, uint32_t(2)); }); });
(void)({ const Value t152384 = P15_65770; ({ const Value t152385[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152384, NM(349), SITE(92191), t152385, uint32_t(4)); }); });
if (less(get(get(K2_65765, NM(501), SITE(92192)), NM(490), SITE(92193)), Value(1.0), 1)) {
for (Walk t152386(listed({Value((-1.0)), Value(1.0)})); t152386.next();) { Value d_65771 = t152386.now();
{
(void)({ const Value t152387 = get(P15_65770, NM(186), SITE(92194)); invoke(t152387, NM(119), SITE(92195), nullptr, uint32_t(0)); });
(void)({ const Value t152388 = get(P15_65770, NM(186), SITE(92196)); ({ const Value t152389[] = {({ const Value t152390 = P15_65770; ({ const Value t152391[] = {Value((num(d_65771) * 0.5))}; invoke(t152390, NM(477), SITE(92197), t152391, uint32_t(1)); }); }), ({ const Value t152392 = P15_65770; ({ const Value t152393[] = {Value(3.6)}; invoke(t152392, NM(560), SITE(92198), t152393, uint32_t(1)); }); })}; invoke(t152388, NM(326), SITE(92199), t152389, uint32_t(2)); }); });
(void)({ const Value t152394 = get(P15_65770, NM(186), SITE(92200)); ({ const Value t152395[] = {({ const Value t152396 = P15_65770; ({ const Value t152397[] = {Value((num(d_65771) * 1.7))}; invoke(t152396, NM(477), SITE(92201), t152397, uint32_t(1)); }); }), ({ const Value t152398 = P15_65770; ({ const Value t152399[] = {Value(3.8)}; invoke(t152398, NM(560), SITE(92202), t152399, uint32_t(1)); }); }), ({ const Value t152400 = P15_65770; ({ const Value t152401[] = {Value((num(d_65771) * 2.1))}; invoke(t152400, NM(477), SITE(92203), t152401, uint32_t(1)); }); }), ({ const Value t152402 = P15_65770; ({ const Value t152403[] = {Value(1.1)}; invoke(t152402, NM(560), SITE(92204), t152403, uint32_t(1)); }); })}; invoke(t152394, NM(327), SITE(92205), t152395, uint32_t(4)); }); });
(void)({ Value t152409 = get(P15_65770, NM(186), SITE(92210)); ({ const Value t152408 = ({ const Value t152404 = K2_65765; ({ const Value t152405[] = {({ const Value t152406 = K2_65765; ({ const Value t152407[] = {get(get(K2_65765, NM(207), SITE(92206)), NM(579), SITE(92207)), G.WHITE3_1156, Value(0.5)}; invoke(t152406, NM(556), SITE(92208), t152407, uint32_t(3)); }); }), Value(0.7)}; invoke(t152404, NM(555), SITE(92209), t152405, uint32_t(2)); }); }); set(t152409, NM(289), t152408, SITE(92211)); t152408; }); });
(void)({ const double t152410 = 1.2; set(get(P15_65770, NM(186), SITE(92212)), NM(290), Value(t152410), SITE(92213)); t152410; });
(void)({ const Value t152411 = get(P15_65770, NM(186), SITE(92214)); invoke(t152411, NM(291), SITE(92215), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// bordertower 48024
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66320 = c[0]; Value q2_66321 = c[1]; Value T6_66322 = c[2]; 
Value P15_66323 = f477(K2_66320, T6_66322, undefined);
(void)({ const Value t153867 = P15_66323; ({ const Value t153868[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t153867, NM(476), SITE(93167), t153868, uint32_t(5)); }); });
(void)({ const Value t153869 = P15_66323; ({ const Value t153870[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t153869, NM(476), SITE(93168), t153870, uint32_t(5)); }); });
(void)({ const Value t153871 = P15_66323; ({ const Value t153872[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_66321, NM(495), SITE(93169))}; invoke(t153871, NM(569), SITE(93170), t153872, uint32_t(9)); }); });
(void)({ const Value t153873 = P15_66323; ({ const Value t153874[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t153873, NM(476), SITE(93171), t153874, uint32_t(5)); }); });
(void)({ const Value t153875 = P15_66323; ({ const Value t153876[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_66321, NM(495), SITE(93172)), Value(1.0))}; invoke(t153875, NM(569), SITE(93173), t153876, uint32_t(9)); }); });
Value l_66324 = Value(array());
{ double e_66325 = 0.0;
for (; (e_66325 < 9.0); (e_66325 = (e_66325 + 1.0))) {
(void)({ const Value t153878 = l_66324; ({ const Value t153879[] = {listed({listed({Value((3.0 + (e_66325 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_66325 * 1.6))), Value(2.7)})})}; invoke(t153878, NM(2), SITE(93174), t153879, uint32_t(1)); }); });
} }
for (Walk t153880(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t153880.next();) { Value b_66326 = t153880.now();
(void)({ const Value t153881 = l_66324; ({ const Value t153882[] = {listed({listed({Value(3.0), b_66326}), listed({Value(15.8), b_66326})})}; invoke(t153881, NM(2), SITE(93175), t153882, uint32_t(1)); }); });
}
(void)({ const Value t153883 = P15_66323; ({ const Value t153884[] = {l_66324, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t153883, NM(210), SITE(93176), t153884, uint32_t(3)); }); });
if (truthy(({ const Value t153885[] = {K2_66320}; call(G.out_1443, undefined, t153885, uint32_t(1)); }))) {
{
(void)({ const Value t153886[] = {K2_66320, q2_66321, Value((-3.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one5_1445, undefined, t153886, uint32_t(4)); });
(void)({ const Value t153887[] = {K2_66320, q2_66321, Value((-4.0)), made(SHAPE(272), {Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153887, uint32_t(5)); });
}
}
return undefined;
}
// function 49762
Value w10291(const Call& c) { (void)c;   const Value x_66540 = c.fn->held_()[0]; const Value y_66541 = c.fn->held_()[1];  Value l_66545 = c[0]; 
return ({ Obj* t154145 = object(5); copyInto(t154145, l_66545); t154145->put(NM(246), f10289(get(l_66545, NM(246), SITE(93266)), x_66540, y_66541)); t154145->put(NM(250), f10289(get(l_66545, NM(250), SITE(93267)), x_66540, y_66541)); t154145->put(NM(262), f10289(get(l_66545, NM(262), SITE(93268)), x_66540, y_66541)); t154145->put(NM(252), f10289(get(l_66545, NM(252), SITE(93269)), x_66540, y_66541)); Value{t154145}; });
}
// classOf 50623
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value o_66692 = c[0]; 
return ({ const Value t154437 = ({ Value t154436 = G.CLASS_1613; element(t154436, get(o_66692, NM(152), SITE(93409))); }); truthy(t154437) ? t154437 : (less(get(o_66692, NM(85), SITE(93411)), Value(9.0), 1) ? TX(766) : (less(get(o_66692, NM(85), SITE(93410)), Value(2.6), 0) ? TX(772) : TX(2743))); });
}
// slip 51675
Value w10444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67064 = c[0]; Value l_67065 = c[1]; Value secs2_67066 = c[2]; Value hurry_67067 = c[3]; 
if (equal(o_67064, get(self, NM(790), SITE(94503)))) {
{
(void)({ const Value t155493 = made(SHAPE(1629), {(less(l_67065, Value(0.0), 0) ? Value(({ double t155492 = G.SELF_1680; Jmax(t155492, num(({ const Value t155490 = get(self, NM(790), SITE(94504)); ({ const Value t155491[] = {o_67064}; invoke(t155490, NM(673), SITE(94505), t155491, uint32_t(1)); }); }))); })) : l_67065), hurry_67067}); set(self, NM(2983), t155493, SITE(94506)); t155493; });
return undefined;
}
}
Value T6_67068 = get(self, NM(790), SITE(94507));
if ((((((less(l_67065, Value(0.0), 0) && less(get(o_67064, NM(370), SITE(94508)), Value(0.0), 1)) && less(get(T6_67068, NM(143), SITE(94509)), Value((-0.3)), 0)) && ({ Value t155494 = get(T6_67068, NM(103), SITE(94510)); less(t155494, Value((num(get(o_67064, NM(103), SITE(94511))) - 14.0)), 1); })) && ({ double t155496 = ({ Value t155495 = get(T6_67068, NM(103), SITE(94512)); (num(t155495) - num(get(o_67064, NM(103), SITE(94513)))); }); (t155496 < (40.0 + (num(get(o_67064, NM(296), SITE(94514))) * 4.0))); })) && (std::fabs(num(get(T6_67068, NM(296), SITE(94515)))) < 9.0))) {
(void)(l_67065 = Value(0.0));
}
if (((less(l_67065, Value(0.0), 0) && less(get(o_67064, NM(2984), SITE(94516)), Value(0.0), 1)) && ({ Value t155497 = get(o_67064, NM(2207), SITE(94517)); less(t155497, l_67065, 0); }))) {
(void)(l_67065 = get(o_67064, NM(2207), SITE(94518)));
}
(void)({ const Value t155498 = l_67065; set(o_67064, NM(2207), t155498, SITE(94519)); t155498; });
(void)({ const double t155500 = Jmax(num(({ const Value t155499 = get(o_67064, NM(2984), SITE(94520)); truthy(t155499) ? t155499 : Value(0.0); })), num(secs2_67066)); set(o_67064, NM(2984), Value(t155500), SITE(94521)); t155500; });
(void)({ const Value t155501 = hurry_67067; set(o_67064, NM(1224), t155501, SITE(94522)); t155501; });
return undefined;
}
// at19 52541
Value w10518(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_67497 = c.fn->held_()[0]; const double hi_67498 = num(c.fn->held_()[1]); const Value o_67489 = c.fn->held_()[2]; const Value z0_67496 = c.fn->held_()[3]; const Value h4_67495 = c.fn->held_()[4]; const Value list5_67493 = c.fn->held_()[5]; const Value gap3_67499 = c.fn->held_()[6]; const Value E2_67494 = c.fn->held_()[7]; const Value me_67491 = c.fn->held_()[8]; Box* best2_67500 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_67502 = c[0]; Value k_67503 = c[1]; 
if ((less(z_67502, Value((num(lo_67497) - 0.000001)), 0) || less(z_67502, Value((hi_67498 + 0.000001)), 1))) {
return undefined;
}
Value slack_67504 = ({ const Value t156534 = self; ({ const Value t156535[] = {o_67489, z0_67496, z_67502, h4_67495, list5_67493, gap3_67499}; invoke(t156534, NM(72), SITE(95617), t156535, uint32_t(6)); }); });
if (truthy(({ const bool t156538 = equal(slack_67504, null); t156538 ? Value(t156538) : ({ const Value t156536 = self; ({ const Value t156537[] = {o_67489, z_67502, get(E2_67494, NM(58), SITE(95618))}; invoke(t156536, NM(3016), SITE(95619), t156537, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_67505 = (less(get(o_67489, NM(370), SITE(95622)), Value(0.0), 1) ? less(z_67502, get(E2_67494, NM(58), SITE(95620)), 1) : less(z_67502, get(E2_67494, NM(58), SITE(95621)), 0));
if (truthy(({ const Value t156540 = get(self, NM(484), SITE(95623)); !truthy(t156540) ? t156540 : Value((wrong_67505 || ({ Value t156539 = add(z_67502, h4_67495); less(t156539, add(get(E2_67494, NM(58), SITE(95624)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_67506 = ({ Value t156551 = ({ Value t156548 = add(({ Value t156544 = ({ const Value t156541 = self; ({ const Value t156542[] = {o_67489, Value((num(z_67502) - num(z0_67496)))}; invoke(t156541, NM(2743), SITE(95625), t156542, uint32_t(2)); }); }); add(t156544, Value((wrong_67505 ? (0.9 + (6.0 * num(({ const Value t156543 = get(self, NM(989), SITE(95626)); truthy(t156543) ? t156543 : Value(0.0); })))) : 0.0))); }), k_67503); add(t156548, Value(((({ double t156547 = (num(z_67502) - (num(({ Value t156545 = get(me_67491, NM(60), SITE(95627)); add(t156545, get(me_67491, NM(129), SITE(95628))); })) / 2.0)); (t156547 * (num(z0_67496) - (num(({ Value t156546 = get(me_67491, NM(60), SITE(95629)); add(t156546, get(me_67491, NM(129), SITE(95630))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t156551, Value((0.4 * Jmax(0.0, (1.0 - ({ double t156550 = ({ double t156549 = (num(z_67502) - num(h4_67495)); (t156549 - num(get(me_67491, NM(129), SITE(95631)))); }); Jmax(t156550, ((num(get(me_67491, NM(60), SITE(95632))) - num(z_67502)) - num(h4_67495))); })))))); });
if ((!truthy(best2_67500->v) || less(u_67506, get(best2_67500->v, NM(125), SITE(95633)), 0))) {
(void)(best2_67500->v = made(SHAPE(1644), {z_67502, slack_67504, u_67506, Value(wrong_67505), Value(false), get(self, NM(177), SITE(95634))}));
}
return undefined;
}
// soil 52844
Value w10552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_67695 = c[0]; 
Value T6_67696 = get(self, NM(790), SITE(95980)); Value E2_67697 = get(T6_67696, NM(588), SITE(95981)); Value M7_67698 = ({ const Value t156924 = self; Value t156923 = get(t156924, NM(3030), SITE(95982)); if (!truthy(t156923)) { t156923 = construct(global(NM(679), SITE(95984)), nullptr, uint32_t(0)); set(t156924, NM(3030), t156923, SITE(95983)); } t156923; });
Value y_67699 = ({ const Value t156925 = M7_67698; ({ const Value t156926[] = {i_67695}; invoke(t156925, NM(75), SITE(95985), t156926, uint32_t(1)); }); });
if (({ Value t156927 = y_67699; equal(t156927, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67698, NM(111), SITE(95986)), Value(400.0), 1)) {
(void)({ const Value t156928 = M7_67698; invoke(t156928, NM(530), SITE(95987), nullptr, uint32_t(0)); });
}
(void)(y_67699 = Value(9.0));
{ double x_67700 = 0.0;
for (; (x_67700 < 9.0); (void)(x_67700 = (x_67700 + 3.0))) {
{
double X_67701 = ({ double t156930 = (num(i_67695) * 9.0); (t156930 + x_67700); });
(void)(y_67699 = Value(({ Value t156936 = y_67699; Jmin(num(t156936), (num(({ Value t156935 = add(Value(1.9), get(({ const Value t156931 = get(T6_67696, NM(4), SITE(95988)); ({ const Value t156932[] = {Value(X_67701)}; invoke(t156931, NM(497), SITE(95989), t156932, uint32_t(1)); }); }), NM(57), SITE(95990))); add(t156935, (truthy(E2_67697) ? ({ const Value t156933 = E2_67697; ({ const Value t156934[] = {Value(X_67701), Value((-1.0))}; invoke(t156933, NM(1407), SITE(95991), t156934, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t156937 = M7_67698; ({ const Value t156938[] = {i_67695, y_67699}; invoke(t156937, NM(76), SITE(95992), t156938, uint32_t(2)); }); });
}
}
return y_67699;
}
// constructor 53643
Value w10601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68065 = c[0]; 
(void)({ const Value t158124 = T6_68065; set(self, NM(790), t158124, SITE(97241)); t158124; });
(void)({ const Value t158125 = self; invoke(t158125, NM(1390), SITE(97242), nullptr, uint32_t(0)); });
return self;
}
// may 53853
Value w10623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68165 = c[0]; Value gap3_68166 = c[1]; Value need3_68167 = c[2]; Value want_68168 = c[3]; Value t158426 = c[4]; if (t158426.undef()) t158426 = Value(false); Value on14_68169 = t158426; 
Value T6_68170 = get(self, NM(790), SITE(97544)); Value w_68171 = get(T6_68170, NM(4), SITE(97545)); Value v_68172 = get(T6_68170, NM(296), SITE(97546)); bool creeps_68173 = less(v_68172, Value(3.0), 0); double L5_68174 = ((num(({ const Value t158429 = get(({ const Value t158427 = get(T6_68170, NM(474), SITE(97547)); ({ const Value t158428[] = {add(get(o_68165, NM(103), SITE(97548)), Value(60.0))}; invoke(t158427, NM(81), SITE(97549), t158428, uint32_t(1)); }); }), NM(733), SITE(97550)); truthy(t158429) ? t158429 : Value(90.0); })) / 3.6) * 1.05); double top3_68175 = (creeps_68173 ? Jmin(num(want_68168), (truthy(({ const Value t158430[] = {o_68165}; call(G.heavy_1729, undefined, t158430, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t158431 = get(o_68165, NM(440), SITE(97551)); Jmin(num(t158431), Jmax(num(want_68168), Jmin(num(add(v_68172, Value(4.5))), (L5_68174 * 1.04)))); })); double push_68176 = ({ double t158438 = (truthy(({ const Value t158432[] = {o_68165}; call(G.heavy_1729, undefined, t158432, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t158438, (0.8 * ({ Value t158437 = ({ const Value t158433[] = {o_68165}; call(G.drive_1637, undefined, t158433, uint32_t(1)); }); (num(t158437) - ({ double t158436 = G.G5_1724; (t158436 * num(get(({ const Value t158434 = get(T6_68170, NM(474), SITE(97552)); ({ const Value t158435[] = {get(o_68165, NM(103), SITE(97553))}; invoke(t158434, NM(81), SITE(97554), t158435, uint32_t(1)); }); }), NM(674), SITE(97555)))); })); }))); });
if ((less(Value(top3_68175), add(v_68172, Value(1.2)), 0) || ((push_68176 < 0.2) && ({ Value t158439 = get(o_68165, NM(296), SITE(97556)); less(t158439, add(v_68172, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t158440 = 1.0; set(o_68165, NM(1283), Value(t158440), SITE(97557)); t158440; })));
}
Value place9_68177 = ({ const Value t158441[] = {add(need3_68167, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t158441, uint32_t(3)); }); bool small11_68178 = less(({ double t158443 = (num(place9_68177) * G.LANE4_1723); add(Value(t158443), ({ const Value t158442[] = {o_68165}; call(G.halfOf_1700, undefined, t158442, uint32_t(1)); })); }), Value(1.9), 0); double miss_68179 = Jmax(0.0, (num(need3_68167) - num(get(o_68165, NM(81), SITE(97558))))); Value D11_68180 = add(add(({ Value t158446 = ({ double t158445 = Jmax(num(gap3_68166), ({ double t158444 = (-num(get(o_68165, NM(85), SITE(97559)))); (t158444 - num(get(T6_68170, NM(85), SITE(97560)))); })); add(Value(t158445), get(o_68165, NM(85), SITE(97561))); }); add(t158446, get(T6_68170, NM(85), SITE(97562))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_68172))))); Value x12_68181 = ({ const Value t158447 = self; ({ const Value t158448[] = {o_68165, Value(miss_68179)}; invoke(t158447, NM(617), SITE(97563), t158448, uint32_t(2)); }); });
double t_68182 = 0.0; double x_68183 = 0.0; Value u_68184 = get(o_68165, NM(296), SITE(97564)); double rel_68185 = 0.0;
while ((less(Value(rel_68185), D11_68180, 0) && (t_68182 < 24.0))) {
{
double k_68192 = ((((miss_68179 > 0.05) && less(Value(x_68183), x12_68181, 0)) && less(u_68184, Value(4.0), 0)) ? 2.4 : top3_68175);
(void)(u_68184 = ({ Value t158450 = u_68184; add(t158450, ({ const Value t158449[] = {Value((k_68192 - num(u_68184))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_68176) * 0.2))}; call(G.clamp4_264, undefined, t158449, uint32_t(3)); })); }));
(void)(x_68183 = ({ double t158451 = x_68183; (t158451 + (num(u_68184) * 0.2)); }));
(void)(rel_68185 = ({ double t158452 = rel_68185; (t158452 + ((num(u_68184) - num(v_68172)) * 0.2)); }));
(void)(t_68182 = (t_68182 + 0.2));
}
}
if ((less(Value(rel_68185), D11_68180, 0) || (!creeps_68173 && (t_68182 > 15.0)))) {
return Value(!truthy(({ const double t158453 = 2.0; set(o_68165, NM(1283), Value(t158453), SITE(97565)); t158453; })));
}
Value end2_68186 = ({ Value t158455 = ({ Value t158454 = get(o_68165, NM(103), SITE(97566)); add(t158454, Value(x_68183)); }); add(t158455, Value((num(get(o_68165, NM(85), SITE(97567))) / 2.0))); }); double over25_68187 = ({ double t158457 = t_68182; (t158457 + (truthy(on14_68169) ? 0.2 : (truthy(({ const Value t158456[] = {o_68165}; call(G.heavy_1729, undefined, t158456, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_68188 = (Jmax(0.0, num(gap3_68166)) / Jmax(0.5, (num(get(o_68165, NM(296), SITE(97568))) - num(v_68172)))); double wait_68189 = (less(get(o_68165, NM(296), SITE(97570)), Value(4.0), 1) ? Jmax(0.0, ((t0_68188 - num(({ const Value t158458 = self; ({ const Value t158459[] = {o_68165, Value(miss_68179)}; invoke(t158458, NM(2743), SITE(97569), t158459, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_68190 = !equal(({ const Value t158460 = get(T6_68170, NM(1512), SITE(97571)); ({ const Value t158461[] = {Value(({ Value t158462 = get(o_68165, NM(103), SITE(97572)); Jmin(num(t158462), num(get(T6_68170, NM(103), SITE(97573)))); })), Value(Jmax(40.0, (num(end2_68186) - num(get(o_68165, NM(103), SITE(97574))))))}; invoke(t158460, NM(763), SITE(97575), t158461, uint32_t(2)); }); }), null);
if ((rail4_68190 && less(add(({ double t158464 = (num(place9_68177) * G.LANE4_1723); add(Value(t158464), ({ const Value t158463[] = {o_68165}; call(G.halfOf_1700, undefined, t158463, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t158465 = 3.0; set(o_68165, NM(1283), Value(t158465), SITE(97576)); t158465; })));
}
Value host5_68191 = (truthy(({ const Value t158470 = get(o_68165, NM(2415), SITE(97578)); !truthy(t158470) ? t158470 : Value(({ Value t158469 = get(T6_68170, NM(502), SITE(97579)); less(t158469, ({ Value t158467; t158467 = ({ const Value t158468 = get(get(o_68165, NM(2415), SITE(97580)), NM(3047), SITE(97581)); if (t158468.none()) goto L158466; get(t158468, NM(1081), SITE(97582)); }); L158466: t158467; }), 0); })); })) ? get(o_68165, NM(2415), SITE(97577)) : null);
for (Walk t158471(get(T6_68170, NM(117), SITE(97583))); t158471.next();) { Value q2_68193 = t158471.now();
{
if (truthy(({ const bool t158473 = equal(q2_68193, o_68165); t158473 ? Value(t158473) : ({ const Value t158472 = get(q2_68193, NM(780), SITE(97584)); !truthy(t158472) ? t158472 : Value(less(get(q2_68193, NM(370), SITE(97585)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_68194 = (num(get(q2_68193, NM(85), SITE(97586))) / 2.0);
if (less(get(q2_68193, NM(370), SITE(97587)), Value(0.0), 0)) {
{
if (truthy(({ const Value t158475 = host5_68191; !truthy(t158475) ? t158475 : Value(({ Value t158474 = get(q2_68193, NM(103), SITE(97588)); less(t158474, get(host5_68191, NM(103), SITE(97589)), 3); })); }))) {
{
if (({ Value t158478 = add(end2_68186, Value((truthy(on14_68169) ? 1.0 : 2.5))); less(t158478, Value(({ Value t158477 = get(get(host5_68191, NM(3047), SITE(97590)), NM(704), SITE(97591)); Jmin(num(t158477), ({ Value t158476 = get(host5_68191, NM(103), SITE(97592)); (num(t158476) - (num(get(host5_68191, NM(85), SITE(97593))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t158479 = 4.0; set(o_68165, NM(1283), Value(t158479), SITE(97594)); t158479; })));
}
continue;
}
}
if (truthy(({ const Value t158485 = ({ const bool t158484 = ({ Value t158481 = add(get(q2_68193, NM(103), SITE(97595)), Value(h4_68194)); less(t158481, Value(({ Value t158480 = get(o_68165, NM(103), SITE(97596)); (num(t158480) - (num(get(o_68165, NM(85), SITE(97597))) / 2.0)); })), 0); }); t158484 ? Value(t158484) : ({ const Value t158482 = self; ({ const Value t158483[] = {o_68165, place9_68177, q2_68193}; invoke(t158482, NM(1849), SITE(97598), t158483, uint32_t(3)); }); }); }); truthy(t158485) ? t158485 : get(q2_68193, NM(780), SITE(97599)); }))) {
continue;
}
double vx_68195 = (less(get(q2_68193, NM(296), SITE(97602)), Value(0.5), 1) ? ({ Value t158487 = get(q2_68193, NM(296), SITE(97600)); Jmax(num(t158487), Jmin(num(({ const Value t158486 = get(q2_68193, NM(2526), SITE(97601)); truthy(t158486) ? t158486 : Value(0.0); })), L5_68174)); }) : 0.0);
if (({ double t158491 = ({ Value t158488 = add(get(q2_68193, NM(103), SITE(97603)), Value(h4_68194)); (num(t158488) - (num(get(q2_68193, NM(296), SITE(97604))) * wait_68189)); }); (t158491 < (({ Value t158490 = ({ Value t158489 = get(o_68165, NM(103), SITE(97605)); add(t158489, Value((num(get(o_68165, NM(296), SITE(97606))) * wait_68189))); }); (num(t158490) - (num(get(o_68165, NM(85), SITE(97607))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t158492 = ((num(get(q2_68193, NM(103), SITE(97608))) - h4_68194) - (vx_68195 * over25_68187)); less(Value(t158492), add(end2_68186, Value((truthy(on14_68169) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t158493 = 4.0; set(o_68165, NM(1283), Value(t158493), SITE(97609)); t158493; })));
}
}
} else {
if (({ Value t158494 = get(q2_68193, NM(103), SITE(97610)); less(t158494, get(T6_68170, NM(103), SITE(97611)), 1); })) {
{
if (((less(get(q2_68193, NM(81), SITE(97612)), Value(0.6), 0) && ({ double t158497 = ({ double t158496 = (num(get(q2_68193, NM(103), SITE(97613))) - h4_68194); (t158496 + ({ Value t158495 = get(q2_68193, NM(296), SITE(97614)); (num(t158495) * t_68182); })); }); less(Value(t158497), add(end2_68186, Value(2.0)), 0); })) && !(equal(get(q2_68193, NM(2986), SITE(97615)), Value(2.0)) && ({ Value t158498 = get(q2_68193, NM(296), SITE(97616)); less(t158498, add(v_68172, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t158499 = 5.0; set(o_68165, NM(1283), Value(t158499), SITE(97617)); t158499; })));
}
}
} else {
if (({ Value t158500 = get(q2_68193, NM(103), SITE(97618)); less(t158500, get(o_68165, NM(103), SITE(97619)), 1); })) {
{
if ((((!equal(get(q2_68193, NM(2986), SITE(97620)), Value(2.0)) || (less(get(q2_68193, NM(296), SITE(97621)), Value(1.5), 0) && !truthy(on14_68169))) && ({ Value t158501 = get(q2_68193, NM(81), SITE(97622)); less(t158501, Value((num(need3_68167) - 0.1)), 0); })) && less(get(q2_68193, NM(81), SITE(97623)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t158502 = 6.0; set(o_68165, NM(1283), Value(t158502), SITE(97624)); t158502; })));
}
}
} else {
if ((less(get(q2_68193, NM(81), SITE(97625)), Value(0.4), 1) && !small11_68178)) {
{
double g_68196 = ({ double t158505 = ({ Value t158503 = get(o_68165, NM(103), SITE(97626)); (num(t158503) - num(get(q2_68193, NM(103), SITE(97627)))); }); (t158505 - (num(({ Value t158504 = get(q2_68193, NM(85), SITE(97628)); add(t158504, get(o_68165, NM(85), SITE(97629))); })) / 2.0)); });
if ((g_68196 < (3.0 + (Jmax(0.0, ({ Value t158506 = get(q2_68193, NM(296), SITE(97630)); (num(t158506) - num(get(o_68165, NM(296), SITE(97631)))); })) * 3.0)))) {
return Value(!truthy(({ const double t158507 = 7.0; set(o_68165, NM(1283), Value(t158507), SITE(97632)); t158507; })));
}
}
}
}
}
}
}
}
if (!small11_68178) {
{
for (Walk t158508(get(T6_68170, NM(2985), SITE(97633))); t158508.next();) { Value h4_68197 = t158508.now();
if ((({ Value t158509 = get(h4_68197, NM(103), SITE(97634)); less(t158509, Value((num(get(o_68165, NM(103), SITE(97635))) - 5.0)), 1); }) && ({ double t158511 = ({ Value t158510 = get(h4_68197, NM(103), SITE(97636)); (num(t158510) - num(get(h4_68197, NM(295), SITE(97637)))); }); less(Value(t158511), add(end2_68186, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t158512 = 8.0; set(o_68165, NM(1283), Value(t158512), SITE(97638)); t158512; })));
}
}
}
}
if (!small11_68178) {
{
Value tunnel_68198 = ({ const Value t158517 = get(({ const Value t158513 = get(T6_68170, NM(474), SITE(97639)); ({ const Value t158514[] = {get(T6_68170, NM(103), SITE(97640))}; invoke(t158513, NM(81), SITE(97641), t158514, uint32_t(1)); }); }), NM(720), SITE(97642)); truthy(t158517) ? t158517 : get(({ const Value t158515 = get(T6_68170, NM(474), SITE(97643)); ({ const Value t158516[] = {get(o_68165, NM(103), SITE(97644))}; invoke(t158515, NM(81), SITE(97645), t158516, uint32_t(1)); }); }), NM(720), SITE(97646)); }); Value see3_68199 = (truthy(({ const Value t158523 = ({ const Value t158522 = tunnel_68198; !truthy(t158522) ? t158522 : Value(creeps_68173); }); !truthy(t158523) ? t158523 : Value(less(get(o_68165, NM(3058), SITE(97653)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t158518 = get(T6_68170, NM(15), SITE(97647)); ({ const Value t158519[] = {get(o_68165, NM(103), SITE(97648)), Value(1.0), Value(Jmax(60.0, ({ Value t158521 = get(T6_68170, NM(57), SITE(97649)); (num(t158521) - ({ Value t158520 = get(o_68165, NM(103), SITE(97650)); (num(t158520) - num(get(T6_68170, NM(103), SITE(97651)))); })); })))}; invoke(t158518, NM(2416), SITE(97652), t158519, uint32_t(3)); }); })); double full_68200 = ((num(end2_68186) - num(get(o_68165, NM(103), SITE(97654)))) + (L5_68174 * over25_68187));
if (less(see3_68199, Value((creeps_68173 ? Jmin(full_68200, ((20.0 + (L5_68174 * 1.1)) + ((L5_68174 * L5_68174) / 7.0))) : full_68200)), 0)) {
return Value(!truthy(({ const double t158524 = 9.0; set(o_68165, NM(1283), Value(t158524), SITE(97655)); t158524; })));
}
}
}
(void)({ const double t158525 = top3_68175; set(o_68165, NM(3059), Value(t158525), SITE(97656)); t158525; });
(void)({ const Value t158526 = place9_68177; set(o_68165, NM(1136), t158526, SITE(97657)); t158526; });
(void)({ const Value t158527 = add(get(T6_68170, NM(502), SITE(97658)), Value(over25_68187)); set(o_68165, NM(3060), t158527, SITE(97659)); t158527; });
(void)({ const Value t158528 = end2_68186; set(o_68165, NM(3061), t158528, SITE(97660)); t158528; });
return Value(true);
}
// hold 54011
Value w10630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68231 = c[0]; Value gap3_68232 = c[1]; Value need3_68233 = c[2]; 
Value T6_68234 = get(self, NM(790), SITE(97843)); double u_68235 = ({ Value t158697 = get(o_68231, NM(296), SITE(97844)); (num(t158697) - num(get(T6_68234, NM(296), SITE(97845)))); }); double miss_68236 = Jmax(0.0, (num(need3_68233) - num(get(o_68231, NM(81), SITE(97846)))));
if (((equal(get(o_68231, NM(2986), SITE(97847)), Value(2.0)) && less(get(o_68231, NM(296), SITE(97848)), Value(4.0), 1)) && ({ double t158700 = (num(gap3_68232) / Jmax(0.5, u_68235)); less(Value(t158700), add(({ const Value t158698 = self; ({ const Value t158699[] = {o_68231, Value(miss_68236)}; invoke(t158698, NM(2743), SITE(97849), t158699, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t158701 = get(o_68231, NM(1136), SITE(97850)); set(o_68231, NM(2207), t158701, SITE(97851)); t158701; });
(void)({ const double t158702 = 0.2; set(o_68231, NM(2984), Value(t158702), SITE(97852)); t158702; });
(void)({ const bool t158703 = false; set(o_68231, NM(1224), Value(t158703), SITE(97853)); t158703; });
return undefined;
}
// around 54542
Value w10685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68457 = c[0]; Value A3_68458 = c[1]; Value a2_68459 = c[2]; Value gap3_68460 = c[3]; Value m3_68461 = c[4]; Value stands5_68462 = c[5]; 
Value was_68463 = get(o_68457, NM(3068), SITE(98527));
(void)({ const double t159350 = 0.0; set(o_68457, NM(3068), Value(t159350), SITE(98528)); t159350; });
if (truthy(({ const bool t159351 = !truthy(m3_68461); t159351 ? Value(t159351) : get(o_68457, NM(2986), SITE(98529)); }))) {
return ({ const Value t159352 = get(self, NM(3015), SITE(98530)); ({ const Value t159353[] = {o_68457, a2_68459, gap3_68460, A3_68458, was_68463}; invoke(t159352, NM(2026), SITE(98531), t159353, uint32_t(5)); }); });
}
if (truthy(({ const Value t159360 = ({ const Value t159358 = ({ const Value t159356 = ({ const bool t159355 = (((((!truthy(stands5_68462) || less(get(o_68457, NM(370), SITE(98532)), Value(0.0), 0)) || less(get(o_68457, NM(296), SITE(98533)), Value(2.4), 1)) || less(gap3_68460, Value(9.0), 1)) || !((({ Value t159354 = get(o_68457, NM(428), SITE(98534)); (num(t159354) - num(get(o_68457, NM(81), SITE(98535)))); }) > 0.1) || less(get(o_68457, NM(81), SITE(98536)), Value(0.4), 1))) || !equal(get(A3_68458, NM(425), SITE(98537)), self)); t159355 ? Value(t159355) : get(o_68457, NM(1570), SITE(98538)); }); truthy(t159356) ? t159356 : get(o_68457, NM(1135), SITE(98539)); }); truthy(t159358) ? t159358 : Value(({ Value t159357 = get(o_68457, NM(2691), SITE(98540)); !equal(t159357, ({ 0.0; undefined; })); })); }); truthy(t159360) ? t159360 : Value(({ Value t159359 = get(o_68457, NM(621), SITE(98541)); less(t159359, get(self, NM(502), SITE(98542)), 1); })); }))) {
return a2_68459;
}
Value miss_68465 = ({ const Value t159361 = self; ({ const Value t159362[] = {o_68457}; invoke(t159361, NM(2454), SITE(98543), t159362, uint32_t(1)); }); }); Value to2_68466 = (truthy(m3_68461) ? get(o_68457, NM(428), SITE(98544)) : Value(1.0)); bool room9_68467 = ({ Value t159363 = get(A3_68458, NM(158), SITE(98545)); less(t159363, Value((2.0 + (3.0 * num(get(A3_68458, NM(3074), SITE(98546)))))), 1); }); Value near15_68468 = Value(function(w10687, "near15", 3, {o_68457, self}, 2));
if (less(miss_68465, Value(0.03), 0)) {
return (truthy(({ const Value t159364 = get(self, NM(117), SITE(98547)); ({ const Value t159365[] = {Value(function(w10689, "", 1, {o_68457, near15_68468}, 2))}; invoke(t159364, NM(73), SITE(98548), t159365, uint32_t(1)); }); })) ? a2_68459 : Value(f10686(o_68457, a2_68459)));
}
if (truthy(({ const bool t159371 = (!truthy(m3_68461) && ({ Value t159366 = get(o_68457, NM(81), SITE(98549)); less(t159366, Value(G.OUT__1761), 0); })); !t159371 ? Value(t159371) : ({ const Value t159367 = self; ({ const Value t159368[] = {o_68457, ({ const Value t159369 = self; ({ const Value t159370[] = {o_68457, gap3_68460, miss_68465}; invoke(t159369, NM(3080), SITE(98550), t159370, uint32_t(3)); }); })}; invoke(t159367, NM(2185), SITE(98551), t159368, uint32_t(2)); }); }); }))) {
{
(void)({ const double t159372 = 0.0; set(o_68457, NM(3076), Value(t159372), SITE(98552)); t159372; });
return Value(Jmin(num(a2_68459), (less(get(o_68457, NM(296), SITE(98553)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t159375 = less(gap3_68460, Value((-0.2)), 0); t159375 ? Value(t159375) : ({ const Value t159373 = get(self, NM(117), SITE(98554)); ({ const Value t159374[] = {Value(function(w10690, "", 1, {near15_68468, to2_68466, o_68457}, 2))}; invoke(t159373, NM(73), SITE(98555), t159374, uint32_t(1)); }); }); }))) {
return a2_68459;
}
double need3_68470 = (0.9 + (num(miss_68465) / (G.LOCK2_1762 * 0.8)));
if ((room9_68467 && (equal(was_68463, Value(2.0)) ? less(gap3_68460, Value((need3_68470 + 0.3)), 0) : ((less(get(o_68457, NM(296), SITE(98556)), Value(0.1), 0) && less(gap3_68460, Value(need3_68470), 0)) && (!equal(was_68463, Value(1.0)) || less(gap3_68460, Value(0.8), 0)))))) {
{
(void)({ const double t159376 = 2.0; set(o_68457, NM(3068), Value(t159376), SITE(98557)); t159376; });
return Value(Jmin(num(a2_68459), 0.0));
}
}
return (less(gap3_68460, Value(0.65), 1) ? Value(f10686(o_68457, a2_68459)) : a2_68459);
}
// section 56083
Value w10763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68929 = c[0]; 
Value i_68930 = add(({ const Value t161010[] = {Value((num(s2_68929) / G.G7_1819))}; call(G.floor_1820, undefined, t161010, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t161011 = self; ({ const Value t161012[] = {i_68930}; invoke(t161011, NM(101), SITE(100644), t161012, uint32_t(1)); }); }), s2_68929, 1) || less(({ const Value t161013 = self; ({ const Value t161014[] = {Value(1.0), i_68930}; invoke(t161013, NM(140), SITE(100645), t161014, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_68930 = Value((num(i_68930) - 1.0)));
}
return i_68930;
}
// function 56461
Value w10839(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_69361 = c.fn->held_()[0]; const Value on14_69368 = c.fn->held_()[1]; const Value near15_69366 = c.fn->held_()[2]; const Value far8_69367 = c.fn->held_()[3]; const Value j_69360 = c.fn->held_()[4]; const Value area6_69364 = c.fn->held_()[5]; const Value k_69362 = c.fn->held_()[6];  Value h4_69380 = c[0]; 
Value X_69381 = add(S03_69361, Value(({ Value t161848 = ({ const Value t161847[] = {Value(0.0)}; call(h4_69380, undefined, t161847, uint32_t(1)); }); (num(t161848) * G.CELL6_1813); }))); double l_69382 = (7.0 + (24.0 * Jpow(num(({ const Value t161849[] = {Value(1.0)}; call(h4_69380, undefined, t161849, uint32_t(1)); })), 1.4))); double side8_69383 = (less(({ const Value t161850[] = {Value(2.0)}; call(h4_69380, undefined, t161850, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161851[] = {X_69381, add(X_69381, Value(l_69382))}; call(on14_69368, undefined, t161851, uint32_t(2)); }))) {
(void)({ const Value t161852 = self; ({ const Value t161853[] = {X_69381, Value(l_69382), Value((0.3 + (0.8 * num(({ const Value t161854[] = {Value(3.0)}; call(h4_69380, undefined, t161854, uint32_t(1)); }))))), Value(side8_69383), near15_69366, far8_69367, j_69360, ({ const Value t161855[] = {Value(4.0)}; call(h4_69380, undefined, t161855, uint32_t(1)); }), Value(function(w10840, "", 1, {area6_69364, k_69362}, 2))}; invoke(t161852, NM(3109), SITE(100959), t161853, uint32_t(9)); }); });
}
return undefined;
}
// sweep 56694
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value t_69559 = c[0]; 
return made(SHAPE(1708), {listed({Value((0.3 + (0.08 * num(({ const Value t162155[] = {Value((num(t_69559) * 3.0))}; call(G.sin3_1842, undefined, t162155, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t162156[] = {Value((num(t_69559) * 3.0))}; call(G.sin3_1842, undefined, t162156, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// function 60891
Value w11072(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_69971 = c.fn->held_()[0]; const Value n3_69970 = c.fn->held_()[1]; const double m3_69972 = num(c.fn->held_()[2]);  Value __69979 = c[0]; Value i_69980 = c[1]; 
return ({ const Value t162862 = self; ({ const Value t162863[] = {Value(f11071(i_69980, n3_69970, m3_69972)), side8_69971}; invoke(t162862, NM(2526), SITE(101383), t162863, uint32_t(2)); }); });
}
// opens 61212
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value x_70173 = c[0]; Value len3_70174 = c[1]; Value mid6_70175 = c[2]; Value things21_70176 = c[3]; 
return Value(!truthy(get(({ Value t163279 = made(SHAPE(1746), {x_70173, get(G.YARD_2000, NM(1502), SITE(101649)), Value(0.0), len3_70174, Value(0.0), Value(1.8)}); Value t163280 = get(G.YARD_2000, NM(1074), SITE(101650)); f1165(t163279, t163280, mid6_70175, ({ Arr* t163276 = array(2); spread(t163276, things21_70176); t163276->push(made(SHAPE(1745), {({ const Value t163277[] = {add(({ Value t163278 = add(x_70173, Value((num(len3_70174) / 2.0))); add(t163278, Value(G.KEEP6_2002)); }), Value(2.25)), get(G.YARD_2000, NM(1502), SITE(101651)), Value(4.5), Value(1.8)}; call(G.box8_2016, undefined, t163277, uint32_t(4)); })})); Value{t163276}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1070), SITE(101652))));
}
// hx3 62436
Value w11224(const Call& c) { (void)c;     Value s2_70630 = c[0]; 
return ({ const Value t164738 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164739[] = {Value(function(w11225, "", 1, {s2_70630}, 2))}; invoke(t164738, NM(16), SITE(102580), t164739, uint32_t(1)); }); });
}
// function 62885
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70736 = c[0]; 
return made(SHAPE(1757), {({ const Value t165137[] = {get(a2_70736, NM(103), SITE(102847)), Value((30.0 - num(get(a2_70736, NM(493), SITE(102848))))), Value(0.4), Value(0.4)}; call(G.box8_2016, undefined, t165137, uint32_t(4)); }), Value(true), get(a2_70736, NM(60), SITE(102849))});
}
// function 62919
Value w11259(const Call& c) { (void)c;   const Value but_70760 = c.fn->held_()[0]; const Value lane3_70757 = c.fn->held_()[1];  Value g_70770 = c[0]; 
return Value(((!equal(g_70770, but_70760) && equal(get(g_70770, NM(776), SITE(102954)), lane3_70757)) && !truthy(get(g_70770, NM(1135), SITE(102955)))));
}
// beside8 62924
Value w11266(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_70758 = c.fn->held_()[0]; const Value l_70765 = c.fn->held_()[1];  Value x_70780 = c[0]; 
return ({ const Value t165260 = get(self, NM(117), SITE(102978)); ({ const Value t165261[] = {Value(function(w11267, "", 1, {x_70780, len3_70758, l_70765}, 2))}; invoke(t165260, NM(73), SITE(102979), t165261, uint32_t(1)); }); });
}
// function 62924
Value w11267(const Call& c) { (void)c;   const Value x_70780 = c.fn->held_()[0]; const Value len3_70758 = c.fn->held_()[1]; const Value l_70765 = c.fn->held_()[2];  Value g_70781 = c[0]; 
return ({ const bool t165266 = (equal(get(g_70781, NM(776), SITE(102980)), TX(1387)) && !truthy(get(g_70781, NM(1135), SITE(102981)))); !t165266 ? Value(t165266) : ({ const bool t165265 = ({ double t165262 = std::fabs((num(get(g_70781, NM(1123), SITE(102982))) - num(x_70780))); (t165262 < ((num(add(get(g_70781, NM(85), SITE(102983)), len3_70758)) / 2.0) + 0.6)); }); t165265 ? Value(t165265) : ({ const Value t165263 = l_70765; ({ const Value t165264[] = {Value(function(w11268, "", 1, {x_70780}, 2))}; invoke(t165263, NM(73), SITE(102984), t165264, uint32_t(1)); }); }); }); });
}
// function 66262
static Sleeper g11346(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71077 = c.fn->held_()[0]; Value S44_71078 = c[0]; 
Value T6_71079 = ({ const Value t166447 = get(S44_71078, NM(1083), SITE(104064)); ({ const Value t166448[] = {S44_71078, get(S44_71078, NM(7), SITE(104065))}; invoke(t166447, NM(1165), SITE(104066), t166448, uint32_t(2)); }); });
if (!truthy(T6_71079)) {
co_return undefined;
}
Value n3_71080 = (truthy(get(o_71077, NM(126), SITE(104070))) ? ({ const Value t166449 = S44_71078; ({ const Value t166450[] = {get(o_71077, NM(126), SITE(104067))}; invoke(t166449, NM(1128), SITE(104068), t166450, uint32_t(1)); }); }) : ({ const Value t166451 = S44_71078; ({ const Value t166452[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t166451, NM(1128), SITE(104069), t166452, uint32_t(5)); }); })); Value from4_71081 = ({ const Value t166455 = get(o_71077, NM(123), SITE(104071)); truthy(t166455) ? t166455 : ({ const Value t166453 = S44_71078; ({ const Value t166454[] = {TX(13), TX(9)}; invoke(t166453, NM(1128), SITE(104072), t166454, uint32_t(2)); }); }); }); Value Q6_71082 = ({ const Value t166456[] = {T6_71079}; call(G.seats2_2139, undefined, t166456, uint32_t(1)); }); Value l_71083 = ({ const Value t166457 = global(NM(122), SITE(104073)); ({ const Value t166458[] = {made(SHAPE(6), {n3_71080}), Value(function(w11347, "", 2, {S44_71078, o_71077, from4_71081}, 2))}; invoke(t166457, NM(123), SITE(104074), t166458, uint32_t(2)); }); });
if (truthy(({ const Value t166459 = S44_71078; ({ const Value t166460[] = {Value(0.7)}; invoke(t166459, NM(124), SITE(104075), t166460, uint32_t(1)); }); }))) {
{
(void)({ const double t166461 = 1.0; set(element(l_71083, 0.0), NM(508), Value(t166461), SITE(104076)); t166461; });
(void)({ const Value t166462 = TX(489); set(element(l_71083, 0.0), NM(509), t166462, SITE(104077)); t166462; });
}
}
(void)(co_await Each{({ const Value t166463 = S44_71078; ({ Arr* t166464 = array(1); spread(t166464, ({ const Value t166465 = l_71083; ({ const Value t166466[] = {Value(function(w11348, "", 2, {Q6_71082}, 2))}; invoke(t166465, NM(16), SITE(104078), t166466, uint32_t(1)); }); })); const Value t166464r = invoke(t166463, NM(292), SITE(104079), t166464->a, uint32_t(t166464->n)); keep(t166464); t166464r; }); })});
Value food_71084 = listed({({ const Value t166467 = S44_71078; ({ const Value t166468[] = {(truthy(get(o_71077, NM(3130), SITE(104080))) ? TX(1746) : TX(780)), add(get(T6_71079, NM(7), SITE(104081)), Value(0.1)), Value((G.TZ_2106 - 0.05)), made(SHAPE(294), {Value(0.77), ({ const Value t166469 = S44_71078; ({ const Value t166470[] = {TX(489), TX(1277), TX(1415)}; invoke(t166469, NM(1128), SITE(104082), t166470, uint32_t(3)); }); })})}; invoke(t166467, NM(411), SITE(104083), t166468, uint32_t(4)); }); })});
(void)({ const double t166471 = 0.0; set(element(l_71083, 0.0), NM(508), Value(t166471), SITE(104084)); t166471; });
(void)({ const double t166472 = 0.0; set(element(l_71083, 0.0), NM(723), Value(t166472), SITE(104085)); t166472; });
(void)(co_await Each{({ const Value t166473 = element(l_71083, 0.0); ({ const Value t166474[] = {TX(117), Value(2.0)}; invoke(t166473, NM(1131), SITE(104086), t166474, uint32_t(2)); }); })});
(void)({ const Value t166475 = l_71083; ({ const Value t166476[] = {Value(function(w11350, "", 1, {}, 2))}; invoke(t166475, NM(21), SITE(104087), t166476, uint32_t(1)); }); });
(void)({ const Value t166477 = food_71084; ({ const Value t166478[] = {({ const Value t166479 = S44_71078; ({ const Value t166480[] = {({ const Value t166481 = S44_71078; ({ const Value t166482[] = {TX(1140), TX(1279)}; invoke(t166481, NM(1128), SITE(104088), t166482, uint32_t(2)); }); }), Value((num(get(T6_71079, NM(7), SITE(104089))) - 0.3)), Value((G.TZ_2106 - 0.07)), made(SHAPE(8), {Value(0.77)})}; invoke(t166479, NM(411), SITE(104090), t166480, uint32_t(4)); }); })}; invoke(t166477, NM(2), SITE(104091), t166478, uint32_t(1)); }); });
Value eat_71085 = ({ const Value t166485 = ({ const Value t166484 = get(o_71077, NM(1169), SITE(104092)); truthy(t166484) ? t166484 : ({ Value t166483 = G.FARE_2140; element(t166483, get(get(S44_71078, NM(219), SITE(104093)), NM(104), SITE(104094))); }); }); truthy(t166485) ? t166485 : get(G.FARE_2140, NM(799), SITE(104095)); });
{ double r4_71093 = 0.0;
for (; ({ double t166490 = r4_71093; less(Value(t166490), ({ const Value t166487 = S44_71078; ({ const Value t166488[] = {({ const Value t166489 = get(o_71077, NM(1168), SITE(104096)); truthy(t166489) ? t166489 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t166487, NM(1128), SITE(104097), t166488, uint32_t(1)); }); }), 0); }); (r4_71093 = (r4_71093 + 1.0))) {
{
(void)(co_await Each{({ const Value t166491 = S44_71078; ({ Arr* t166492 = array(1); spread(t166492, ({ const Value t166493 = l_71083; ({ const Value t166494[] = {Value(function(w11351, "", 1, {S44_71078, eat_71085}, 2))}; invoke(t166493, NM(16), SITE(104098), t166494, uint32_t(1)); }); })); const Value t166492r = invoke(t166491, NM(292), SITE(104099), t166492->a, uint32_t(t166492->n)); keep(t166492); t166492r; }); })});
if (truthy(({ const bool t166497 = less(n3_71080, Value(1.0), 1); !t166497 ? Value(t166497) : ({ const Value t166495 = S44_71078; ({ const Value t166496[] = {Value(0.3)}; invoke(t166495, NM(124), SITE(104100), t166496, uint32_t(1)); }); }); }))) {
(void)({ const Value t166498 = S44_71078; ({ const Value t166499[] = {({ const Value t166500 = S44_71078; ({ const Value t166501[] = {TX(1180), TX(1488)}; invoke(t166500, NM(1128), SITE(104101), t166501, uint32_t(2)); }); }), Value((-23.0)), element(l_71083, 0.0)}; invoke(t166498, NM(1113), SITE(104102), t166499, uint32_t(3)); }); });
}
if (truthy(({ const Value t166502 = S44_71078; ({ const Value t166503[] = {Value(0.08)}; invoke(t166502, NM(124), SITE(104103), t166503, uint32_t(1)); }); }))) {
(void)({ const Value t166504 = S44_71078; ({ const Value t166505[] = {TX(1391), Value((-25.0)), element(l_71083, 0.0)}; invoke(t166504, NM(1113), SITE(104104), t166505, uint32_t(3)); }); });
}
if (truthy(({ const Value t166508 = get(o_71077, NM(1170), SITE(104105)); !truthy(t166508) ? t166508 : ({ const Value t166506 = S44_71078; ({ const Value t166507[] = {Value(0.45)}; invoke(t166506, NM(124), SITE(104106), t166507, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t166509 = o_71077; ({ const Value t166510[] = {S44_71078, l_71083, T6_71079}; invoke(t166509, NM(1170), SITE(104107), t166510, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t166511 = 0.0; set(element(l_71083, 0.0), NM(723), Value(t166511), SITE(104108)); t166511; });
(void)(co_await Each{({ const Value t166512 = element(l_71083, 0.0); ({ const Value t166513[] = {TX(117), Value(2.4)}; invoke(t166512, NM(1131), SITE(104109), t166513, uint32_t(2)); }); })});
if (less(n3_71080, Value(1.0), 1)) {
(void)({ Value t166516 = element(l_71083, 0.0); ({ const Value t166515 = ({ const Value t166514 = TX(1320); set(element(l_71083, 0.0), NM(361), t166514, SITE(104110)); t166514; }); set(t166516, NM(723), t166515, SITE(104111)); t166515; }); });
}
(void)({ const Value t166517 = food_71084; ({ const Value t166518[] = {Value(function(w11352, "", 1, {}, 2))}; invoke(t166517, NM(21), SITE(104112), t166518, uint32_t(1)); }); });
Value w_71086 = element(l_71083, (num(n3_71080) - 1.0));
(void)({ const double t166519 = 0.0; set(w_71086, NM(723), Value(t166519), SITE(104113)); t166519; });
(void)({ const Value t166520 = TX(500); set(w_71086, NM(361), t166520, SITE(104114)); t166520; });
if (truthy(({ const Value t166521 = S44_71078; ({ const Value t166522[] = {Value(0.65)}; invoke(t166521, NM(124), SITE(104115), t166522, uint32_t(1)); }); }))) {
{
(void)({ const Value t166523 = TX(1139); set(w_71086, NM(84), t166523, SITE(104116)); t166523; });
(void)(co_await Each{({ const Value t166524 = w_71086; ({ const Value t166525[] = {Value(G.BIN_2109), get(G.Z_2151, NM(621), SITE(104117))}; invoke(t166524, NM(1127), SITE(104118), t166525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166526 = w_71086; ({ const Value t166527[] = {TX(1390), Value(1.2), made(SHAPE(181), {TX(1139)})}; invoke(t166526, NM(1131), SITE(104119), t166527, uint32_t(3)); }); })});
(void)({ const Value t166528 = S44_71078; ({ const Value t166529[] = {({ const Value t166530 = S44_71078; ({ const Value t166531[] = {TX(4683), TX(4683), TX(11915)}; invoke(t166530, NM(1128), SITE(104120), t166531, uint32_t(3)); }); }), Value((-24.0)), w_71086}; invoke(t166528, NM(1113), SITE(104121), t166529, uint32_t(3)); }); });
(void)({ const Value t166532 = ({ 0.0; undefined; }); set(w_71086, NM(84), t166532, SITE(104122)); t166532; });
}
}
(void)({ const Value t166533 = l_71083; ({ const Value t166534[] = {Value(function(w11353, "", 1, {}, 2))}; invoke(t166533, NM(21), SITE(104123), t166534, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166535 = S44_71078; ({ Arr* t166536 = array(1); spread(t166536, ({ const Value t166537 = l_71083; ({ const Value t166538[] = {Value(function(w11354, "", 1, {from4_71081}, 2))}; invoke(t166537, NM(16), SITE(104124), t166538, uint32_t(1)); }); })); const Value t166536r = invoke(t166535, NM(292), SITE(104125), t166536->a, uint32_t(t166536->n)); keep(t166536); t166536r; }); })});
co_return undefined;
}
Value w11346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 68303
Value w11411(const Call& c) { (void)c;      
return Value(false);
}
// function 68452
Value w11432(const Call& c) { (void)c;   const Value S44_71303 = c.fn->held_()[0]; const bool walks2_71306 = truthy(c.fn->held_()[1]); const Value to2_71313 = c.fn->held_()[2];  Value b_71323 = c[0]; Value i_71324 = c[1]; 
return ({ const Value t168080 = Value(function(w11433, "", 0, {S44_71303, i_71324, b_71323, Value(walks2_71306), to2_71313}, 0)); call(t168080, undefined, nullptr, uint32_t(0)); });
}
// function 68642
static Sleeper g11450(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71373 = c[0]; 
Value a2_71374 = ({ const Value t168450 = S44_71373; ({ const Value t168451[] = {TX(1131)}; invoke(t168450, NM(1129), SITE(105498), t168451, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168452 = a2_71374; ({ const Value t168453[] = {get(S44_71373, NM(7), SITE(105499)), get(S44_71373, NM(493), SITE(105500))}; invoke(t168452, NM(1127), SITE(105501), t168453, uint32_t(2)); }); })});
(void)({ const Value t168454 = S44_71373; ({ const Value t168455[] = {TX(1405), Value((-22.0)), a2_71374}; invoke(t168454, NM(1113), SITE(105502), t168455, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168456 = a2_71374; ({ const Value t168457[] = {TX(1382), Value(1.4)}; invoke(t168456, NM(1131), SITE(105503), t168457, uint32_t(2)); }); })});
{ double i_71375 = 0.0;
for (; (i_71375 < 4.0); (i_71375 = (i_71375 + 1.0))) {
{
(void)(co_await Each{({ const Value t168459 = a2_71374; ({ const Value t168460[] = {({ Value t168463 = get(S44_71373, NM(7), SITE(105504)); add(t168463, ({ const Value t168461 = S44_71373; ({ const Value t168462[] = {Value((-1.2)), Value(1.2)}; invoke(t168461, NM(126), SITE(105505), t168462, uint32_t(2)); }); })); }), get(S44_71373, NM(493), SITE(105506)), made(SHAPE(270), {Value(0.6)})}; invoke(t168459, NM(1127), SITE(105507), t168460, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168464 = a2_71374; ({ const Value t168465[] = {TX(1234), ({ const Value t168466 = S44_71373; ({ const Value t168467[] = {Value(1.0), Value(2.4)}; invoke(t168466, NM(126), SITE(105508), t168467, uint32_t(2)); }); })}; invoke(t168464, NM(1131), SITE(105509), t168465, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168468 = S44_71373; ({ const Value t168469[] = {Value(0.4)}; invoke(t168468, NM(124), SITE(105510), t168469, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168470 = a2_71374; ({ const Value t168471[] = {TX(1568), Value(3.0)}; invoke(t168470, NM(1131), SITE(105511), t168471, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168472 = a2_71374; ({ const Value t168473[] = {(truthy(({ const Value t168474 = S44_71373; ({ const Value t168475[] = {Value(0.6)}; invoke(t168474, NM(124), SITE(105512), t168475, uint32_t(1)); }); })) ? TX(1261) : TX(1237)), Value(2.0)}; invoke(t168472, NM(1131), SITE(105513), t168473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168476 = a2_71374; invoke(t168476, NM(143), SITE(105514), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 69896
static Sleeper g11527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_71621 = c.fn->held_()[0]; const Value g_71620 = c.fn->held_()[1]; Value a2_71628 = c[0]; Value t169337 = c[1]; if (t169337.undef()) t169337 = Value(0.0); Value seat3_71629 = t169337; 
(void)(co_await Each{({ const Value t169338 = a2_71628; ({ const Value t169339[] = {Value(({ Value t169340 = add(get(self, NM(7), SITE(106214)), Value(0.3)); (num(t169340) - (num(seat3_71629) * 0.9)); })), ({ Value t169341 = get(self, NM(271), SITE(106215)); add(t169341, Value((num(seat3_71629) * 0.05))); })}; invoke(t169338, NM(1127), SITE(106216), t169339, uint32_t(2)); }); })});
(void)({ const Value t169342 = L5_71621; ({ const Value t169343[] = {(truthy(({ const Value t169344 = L5_71621; ({ const Value t169345[] = {Value(0.5)}; invoke(t169344, NM(124), SITE(106217), t169345, uint32_t(1)); }); })) ? TX(1519) : TX(1618)), Value((-14.0)), self}; invoke(t169342, NM(1113), SITE(106218), t169343, uint32_t(3)); }); });
(void)({ const bool t169346 = true; set(a2_71628, NM(1135), Value(t169346), SITE(106219)); t169346; });
if (!truthy(seat3_71629)) {
(void)({ const bool t169347 = true; set(g_71620, NM(1166), Value(t169347), SITE(106220)); t169347; });
}
co_return undefined;
}
Value w11527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 70232
double f11571(double a2_71772, double b_71773, Value R6_71763) { 
return (a2_71772 + ((b_71773 - a2_71772) * num(call(R6_71763, undefined, nullptr, uint32_t(0)))));
}
// deep4 70369
Value f11605(Value a2_71890, Value c2_71891, Value P15_71873, Value b_71887) { Globals& G = *now_; 
double X_71892 = ({ Value t170170 = add(a2_71890, P15_71873); (num(t170170) - num(get(b_71887, NM(7), SITE(107061)))); }); double Y_71893 = ({ double t170171 = (30.0 - num(c2_71891)); (t170171 - num(get(b_71887, NM(8), SITE(107062)))); });
return ({ const Value t170172[] = {Value(({ Value t170175 = ({ const Value t170173[] = {Value(({ double t170174 = (X_71892 * num(get(b_71887, NM(186), SITE(107063)))); (t170174 + (Y_71893 * num(get(b_71887, NM(103), SITE(107064))))); }))}; call(G.abs8_2190, undefined, t170173, uint32_t(1)); }); (num(t170175) - num(get(b_71887, NM(60), SITE(107065)))); })), Value(({ Value t170178 = ({ const Value t170176[] = {Value(({ double t170177 = (Y_71893 * num(get(b_71887, NM(186), SITE(107066)))); (t170177 - (X_71892 * num(get(b_71887, NM(103), SITE(107067))))); }))}; call(G.abs8_2190, undefined, t170176, uint32_t(1)); }); (num(t170178) - num(get(b_71887, NM(129), SITE(107068)))); }))}; call(G.max9_2189, undefined, t170172, uint32_t(2)); });
}
// wheel3 70589
Value w11646(const Call& c) { (void)c;     Value P15_72022 = c[0]; Value t_72023 = c[1]; Value x_72024 = c[2]; Value r4_72025 = c[3]; Value t170472 = c[4]; if (t170472.undef()) t170472 = TX(892); Value col_72026 = t170472; 
(void)({ const Value t170473 = P15_72022; ({ const Value t170474[] = {x_72024, r4_72025, r4_72025, ({ const Value t170475[] = {col_72026}; call(t_72023, undefined, t170475, uint32_t(1)); })}; invoke(t170473, NM(349), SITE(107287), t170474, uint32_t(4)); }); });
(void)({ const Value t170476 = P15_72022; ({ const Value t170477[] = {x_72024, r4_72025, Value((num(r4_72025) * 0.55)), ({ const Value t170478[] = {TX(520)}; call(t_72023, undefined, t170478, uint32_t(1)); }), Value(false)}; invoke(t170476, NM(349), SITE(107288), t170477, uint32_t(5)); }); });
return undefined;
}
// stream 70660
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72107 = c[0]; Value a2_72108 = c[1]; Value x_72109 = c[2]; Value y_72110 = c[3]; Value m3_72111 = c[4]; Value t_72112 = c[5]; 
Value P15_72113 = ({ const Value t170597[] = {K2_72107, a2_72108, x_72109, y_72110, m3_72111}; call(G.pen2_2212, undefined, t170597, uint32_t(5)); });
(void)({ const Value t170598 = P15_72113; ({ const Value t170599[] = {listed({listed({Value(0.0), ({ const Value t170600 = get(a2_72108, NM(140), SITE(107340)); truthy(t170600) ? t170600 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t170601 = get(a2_72108, NM(140), SITE(107341)); truthy(t170601) ? t170601 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t170602 = K2_72107; ({ const Value t170603[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t170602, NM(555), SITE(107342), t170603, uint32_t(2)); }); }), Value(0.012)}; invoke(t170598, NM(49), SITE(107343), t170599, uint32_t(3)); }); });
return undefined;
}
// dirt 70664
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72114 = c[0]; Value a2_72115 = c[1]; Value x_72116 = c[2]; Value y_72117 = c[3]; Value m3_72118 = c[4]; Value t_72119 = c[5]; Value line10_72120 = c[6]; 
Value P15_72121 = ({ const Value t170604[] = {K2_72114, a2_72115, x_72116, y_72117, m3_72118, line10_72120}; call(G.pen2_2212, undefined, t170604, uint32_t(6)); }); Value k_72122 = ({ const Value t170605 = get(a2_72115, NM(111), SITE(107344)); truthy(t170605) ? t170605 : Value(1.0); });
(void)({ const Value t170606 = P15_72121; ({ const Value t170607[] = {Value(0.0), Value((0.02 * num(k_72122))), Value((0.09 * num(k_72122))), Value((0.035 * num(k_72122))), ({ const Value t170608[] = {TX(11985)}; call(t_72119, undefined, t170608, uint32_t(1)); })}; invoke(t170606, NM(564), SITE(107345), t170607, uint32_t(5)); }); });
(void)({ const Value t170609 = P15_72121; ({ const Value t170610[] = {Value(0.01), Value((0.06 * num(k_72122))), Value((0.06 * num(k_72122))), Value((0.03 * num(k_72122))), ({ const Value t170611[] = {TX(11986)}; call(t_72119, undefined, t170611, uint32_t(1)); })}; invoke(t170609, NM(564), SITE(107346), t170610, uint32_t(5)); }); });
(void)({ const Value t170612 = P15_72121; ({ const Value t170613[] = {Value(0.0), Value((0.095 * num(k_72122))), Value((0.03 * num(k_72122))), Value((0.025 * num(k_72122))), ({ const Value t170614[] = {TX(11987)}; call(t_72119, undefined, t170614, uint32_t(1)); })}; invoke(t170612, NM(564), SITE(107347), t170613, uint32_t(5)); }); });
return undefined;
}
// function 72308
Value w11757(const Call& c) { (void)c;     Value q2_72817 = c[0]; 
return get(q2_72817, NM(477), SITE(108420));
}
// caliper 72580
Value w11793(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2415;
}
// function 73193
Value w11884(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73292 = c.fn->held_()[0]; const Value s2_73290 = c.fn->held_()[1]; const Value ph_73288 = c.fn->held_()[2]; const Value s22_73291 = c.fn->held_()[3]; const Value W9_73286 = c.fn->held_()[4];  Value x_73293 = c[0]; Value y_73294 = c[1]; 
double X_73295 = (num(x_73293) - (num(lean6_73292) * (num(y_73294) - 0.5))); Value m3_73296 = ({ const Value t172807[] = {add(Value((X_73295 * 0.55)), s2_73290), Value(({ double t172808 = (num(y_73294) * 0.8); (t172808 + (num(ph_73288) * 0.05)); }))}; call(G.fb_2264, undefined, t172807, uint32_t(2)); }); Value f3_73297 = ({ const Value t172809[] = {add(Value((X_73295 * 1.6)), s22_73291), Value(({ double t172810 = (num(y_73294) * 2.6); (t172810 + (num(ph_73288) * 0.08)); }))}; call(G.fb_2264, undefined, t172809, uint32_t(2)); }); Value g_73298 = ({ const Value t172811[] = {add(Value((X_73295 * 4.2)), s2_73290), Value((num(y_73294) * 5.5))}; call(G.fb_2264, undefined, t172811, uint32_t(2)); }); double u_73299 = (((num(x_73293) / num(W9_73286)) - 0.5) * 2.0); double v_73300 = ((num(y_73294) - 0.48) * 2.0);
(void)(G.A_2266 = ({ const Value t172812[] = {Value(({ double t172814 = ({ double t172813 = (((0.62 - ((0.62 * u_73299) * u_73299)) - ((0.95 * v_73300) * v_73300)) + (1.05 * num(m3_73296))); (t172813 + (0.55 * num(f3_73297))); }); (t172814 + (0.22 * num(g_73298))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t172812, uint32_t(3)); }));
(void)(G.H3_2267 = Value(({ double t172815 = (0.1 * num(m3_73296)); (t172815 + (0.05 * num(f3_73297))); })));
(void)(G.O_2268 = Value(((0.42 - (0.25 * v_73300)) + (0.3 * num(f3_73297)))));
return undefined;
}
// broken 75700
Value w12028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74079 = c[0]; Value col_74080 = c[1]; Value y_74081 = c[2]; 
(void)({ const Value t175013 = c2_74079; invoke(t175013, NM(119), SITE(110484), nullptr, uint32_t(0)); });
(void)({ const Value t175014 = c2_74079; ({ const Value t175015[] = {Value(0.0), y_74081}; invoke(t175014, NM(326), SITE(110485), t175015, uint32_t(2)); }); });
(void)({ const Value t175016 = c2_74079; ({ const Value t175017[] = {Value(0.0), Value((num(y_74081) - 0.8))}; invoke(t175016, NM(276), SITE(110486), t175017, uint32_t(2)); }); });
(void)({ const Value t175018 = c2_74079; ({ const Value t175019[] = {Value(0.0), Value((num(y_74081) - 0.9)), Value(0.08), Value((num(y_74081) - 0.9))}; invoke(t175018, NM(327), SITE(110487), t175019, uint32_t(4)); }); });
(void)({ const Value t175020 = c2_74079; invoke(t175020, NM(291), SITE(110488), nullptr, uint32_t(0)); });
(void)({ const Value t175021 = c2_74079; invoke(t175021, NM(119), SITE(110489), nullptr, uint32_t(0)); });
(void)({ const Value t175022 = c2_74079; ({ const Value t175023[] = {Value(0.0), y_74081}; invoke(t175022, NM(326), SITE(110490), t175023, uint32_t(2)); }); });
(void)({ const Value t175024 = c2_74079; ({ const Value t175025[] = {Value((-0.3)), add(y_74081, Value(0.05)), Value((-0.52)), add(y_74081, Value(0.42))}; invoke(t175024, NM(327), SITE(110491), t175025, uint32_t(4)); }); });
(void)({ const Value t175026 = c2_74079; ({ const Value t175027[] = {Value((-0.34)), add(y_74081, Value(0.3))}; invoke(t175026, NM(276), SITE(110492), t175027, uint32_t(2)); }); });
(void)({ const Value t175028 = c2_74079; ({ const Value t175029[] = {Value((-0.2)), add(y_74081, Value(0.5))}; invoke(t175028, NM(276), SITE(110493), t175029, uint32_t(2)); }); });
(void)({ const Value t175030 = c2_74079; ({ const Value t175031[] = {Value(0.0), add(y_74081, Value(0.28))}; invoke(t175030, NM(276), SITE(110494), t175031, uint32_t(2)); }); });
(void)({ const Value t175032 = c2_74079; ({ const Value t175033[] = {Value(0.2), add(y_74081, Value(0.5))}; invoke(t175032, NM(276), SITE(110495), t175033, uint32_t(2)); }); });
(void)({ const Value t175034 = c2_74079; ({ const Value t175035[] = {Value(0.34), add(y_74081, Value(0.3))}; invoke(t175034, NM(276), SITE(110496), t175035, uint32_t(2)); }); });
(void)({ const Value t175036 = c2_74079; ({ const Value t175037[] = {Value(0.52), add(y_74081, Value(0.42))}; invoke(t175036, NM(276), SITE(110497), t175037, uint32_t(2)); }); });
(void)({ const Value t175038 = c2_74079; ({ const Value t175039[] = {Value(0.3), add(y_74081, Value(0.05)), Value(0.0), y_74081}; invoke(t175038, NM(327), SITE(110498), t175039, uint32_t(4)); }); });
(void)({ const Value t175040 = c2_74079; invoke(t175040, NM(277), SITE(110499), nullptr, uint32_t(0)); });
(void)({ const Value t175041 = col_74080; set(c2_74079, NM(27), t175041, SITE(110500)); t175041; });
(void)({ const Value t175042 = c2_74079; invoke(t175042, NM(204), SITE(110501), nullptr, uint32_t(0)); });
(void)({ const Value t175043 = c2_74079; invoke(t175043, NM(291), SITE(110502), nullptr, uint32_t(0)); });
return undefined;
}
// breath 76277
Value w12066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74261 = c[0]; Value x_74262 = c[1]; Value y_74263 = c[2]; Value m3_74264 = c[3]; Value d_74265 = c[4]; Value seed2_74266 = c[5]; Value t175865 = c[6]; if (t175865.undef()) t175865 = Value(1.0); Value big4_74267 = t175865; 
if (less(m3_74264, Value(6.0), 0)) {
return undefined;
}
double T6_74268 = 3.4; double u_74269 = Jmod(num(({ double t175867 = (num(get(K2_74261, NM(502), SITE(111062))) / T6_74268); add(Value(t175867), ({ const Value t175866[] = {Value(double(i32(num(seed2_74266)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t175866, uint32_t(2)); })); })), 1.0); double a2_74270 = ({ double t175872 = ({ double t175870 = ((1.0 - num(({ const Value t175868[] = {get(get(K2_74261, NM(501), SITE(111063)), NM(490), SITE(111064)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t175868, uint32_t(3)); }))) * 0.95); (t175870 * num(({ const Value t175869[] = {Value(u_74269), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t175869, uint32_t(3)); }))); }); (t175872 * (1.0 - num(({ const Value t175871[] = {Value(u_74269), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t175871, uint32_t(3)); })))); });
if ((a2_74270 < 0.02)) {
return undefined;
}
(void)({ const Value t175873 = get(self, NM(296), SITE(111065)); ({ const Value t175874[] = {get(K2_74261, NM(186), SITE(111066)), Value(({ Value t175875 = add(x_74262, Value((((num(d_74265) * (0.12 + (0.9 * u_74269))) * num(m3_74264)) * num(big4_74267)))); (num(t175875) - (((num(get(get(K2_74261, NM(501), SITE(111067)), NM(578), SITE(111068))) * 0.05) * u_74269) * num(m3_74264))); })), Value((num(y_74263) - ((0.35 * u_74269) * num(m3_74264)))), Value((((0.12 + (0.55 * u_74269)) * num(m3_74264)) * num(big4_74267))), Value((((0.09 + (0.34 * u_74269)) * num(m3_74264)) * num(big4_74267))), ({ const Value t175876 = K2_74261; ({ const Value t175877[] = {get(get(K2_74261, NM(207), SITE(111069)), NM(579), SITE(111070)), get(K2_74261, NM(1225), SITE(111071)), Value(0.85)}; invoke(t175876, NM(556), SITE(111072), t175877, uint32_t(3)); }); }), Value(a2_74270)}; invoke(t175873, NM(211), SITE(111073), t175874, uint32_t(7)); }); });
return undefined;
}
// yAt 76460
Value f12085(Value h4_74403, Value K2_74370, Value G22_74381, Value z_74379) { 
return ({ const Value t176246 = K2_74370; ({ const Value t176247[] = {add(G22_74381, h4_74403), z_74379}; invoke(t176246, NM(593), SITE(111408), t176247, uint32_t(2)); }); });
}
// shape12 76508
Value f12092(double a2_74438, double b_74439, double al_74440, Value col_74441, Value c2_74372, double N8_74392, Value hs_74393, double m3_74380, Value K2_74370, Value q2_74371, Value time_74377, Value z_74379, double slim4_74386, double H7_74382, double tip2_74385, Value G22_74381) { 
Value l_74442 = f12088((-1.0), a2_74438, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381); Value r4_74443 = f12088(1.0, b_74439, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381);
(void)({ const Value t176310 = c2_74372; invoke(t176310, NM(119), SITE(111442), nullptr, uint32_t(0)); });
(void)({ const Value t176311 = l_74442; ({ const Value t176312[] = {Value(function(w12093, "", 2, {c2_74372}, 2))}; invoke(t176311, NM(21), SITE(111443), t176312, uint32_t(1)); }); });
{ double i_74446 = N8_74392;
for (; (i_74446 >= 0.0); (i_74446 = (i_74446 - 1.0))) {
(void)({ const Value t176314 = c2_74372; ({ const Value t176315[] = {element(element(r4_74443, i_74446), 0.0), element(element(r4_74443, i_74446), 1.0)}; invoke(t176314, NM(276), SITE(111444), t176315, uint32_t(2)); }); });
} }
(void)({ const Value t176316 = c2_74372; invoke(t176316, NM(277), SITE(111445), nullptr, uint32_t(0)); });
(void)({ const double t176317 = al_74440; set(c2_74372, NM(30), Value(t176317), SITE(111446)); t176317; });
(void)({ const Value t176318 = col_74441; set(c2_74372, NM(27), t176318, SITE(111447)); t176318; });
(void)({ const Value t176319 = c2_74372; invoke(t176319, NM(204), SITE(111448), nullptr, uint32_t(0)); });
return undefined;
}
// at 77542
Value w12164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75346 = c[0]; Value Y_75347 = c[1]; Value f3_75348 = c[2]; Value t177835 = c[3]; if (t177835.undef()) t177835 = Value(object()); Value o_75349 = t177835; 
Value x_75350 = get(self, NM(7), SITE(112770));
(void)({ const Value t177836 = x_75350; invoke(t177836, NM(35), SITE(112771), nullptr, uint32_t(0)); });
(void)({ const Value t177837 = x_75350; ({ const Value t177838[] = {X_75346, Y_75347}; invoke(t177837, NM(187), SITE(112772), t177838, uint32_t(2)); }); });
(void)({ const Value t177839 = x_75350; ({ const Value t177840[] = {Value(({ double t177844 = ({ Value t177842 = get(self, NM(152), SITE(112773)); (num(t177842) * num(({ const Value t177841 = get(o_75349, NM(370), SITE(112774)); truthy(t177841) ? t177841 : Value(1.0); }))); }); (t177844 * num(({ const Value t177843 = get(o_75349, NM(103), SITE(112775)); truthy(t177843) ? t177843 : Value(1.0); }))); })), Value(({ double t177846 = (-num(get(self, NM(152), SITE(112776)))); (t177846 * num(({ const Value t177845 = get(o_75349, NM(103), SITE(112777)); truthy(t177845) ? t177845 : Value(1.0); }))); }))}; invoke(t177839, NM(188), SITE(112778), t177840, uint32_t(2)); }); });
if (truthy(get(o_75349, NM(878), SITE(112779)))) {
(void)({ const Value t177847 = x_75350; ({ const Value t177848[] = {get(o_75349, NM(878), SITE(112780))}; invoke(t177847, NM(279), SITE(112781), t177848, uint32_t(1)); }); });
}
Value was_75351 = get(self, NM(152), SITE(112782));
if (truthy(get(o_75349, NM(103), SITE(112783)))) {
(void)({ const Value t177849 = self; const Value t177851 = get(t177849, NM(152), SITE(112784)); const double t177852 = (num(t177851) * num(get(o_75349, NM(103), SITE(112785)))); set(t177849, NM(152), Value(t177852), SITE(112786)); t177852; });
}
(void)({ const Value t177854 = ({ const Value t177853 = TX(225); set(x_75350, NM(325), t177853, SITE(112787)); t177853; }); set(x_75350, NM(303), t177854, SITE(112788)); t177854; });
(void)({ const Value t177855[] = {self}; call(f3_75348, undefined, t177855, uint32_t(1)); });
(void)({ const Value t177856 = was_75351; set(self, NM(152), t177856, SITE(112789)); t177856; });
(void)({ const Value t177857 = x_75350; invoke(t177857, NM(40), SITE(112790), nullptr, uint32_t(0)); });
return undefined;
}
// function 77602
Value w12173(const Call& c) { (void)c;   const Value x_75386 = c.fn->held_()[0];  Value p_75387 = c[0]; Value i_75388 = c[1]; 
return (truthy(i_75388) ? ({ const Value t177915 = x_75386; ({ const Value t177916[] = {element(p_75387, 0.0), element(p_75387, 1.0)}; invoke(t177915, NM(276), SITE(112831), t177916, uint32_t(2)); }); }) : ({ const Value t177917 = x_75386; ({ const Value t177918[] = {element(p_75387, 0.0), element(p_75387, 1.0)}; invoke(t177917, NM(326), SITE(112832), t177918, uint32_t(2)); }); }));
}
// clutch 77911
Value w12201(const Call& c) { (void)c;     Value p_75515 = c[0]; Value t178171 = c[1]; if (t178171.undef()) t178171 = Value(object()); Value s2_75516 = t178171; 
(void)({ const Value t178172 = p_75515; ({ const Value t178173[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_75516, NM(1390), SITE(112988))) ? TX(12098) : TX(4513))}; invoke(t178172, NM(549), SITE(112989), t178173, uint32_t(5)); }); });
(void)({ const Value t178174 = p_75515; ({ const Value t178175[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1829)}; invoke(t178174, NM(549), SITE(112990), t178175, uint32_t(5)); }); });
for (Walk t178176(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t178176.next();) { Value a2_75517 = t178176.now();
(void)({ const Value t178177 = p_75515; ({ const Value t178178[] = {Value(0.008), a2_75517, Value(0.007), TX(4147), Value(0.0)}; invoke(t178177, NM(171), SITE(112991), t178178, uint32_t(5)); }); });
}
return undefined;
}
// boxjack 77962
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value p_75546 = c[0]; Value t178252 = c[1]; if (t178252.undef()) t178252 = Value(0.95); Value h4_75547 = t178252; 
(void)({ const Value t178253 = p_75546; ({ const Value t178254[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t178253, NM(239), SITE(113029), t178254, uint32_t(3)); }); });
for (Walk t178255(listed({Value((-1.0)), Value(1.0)})); t178255.next();) { Value d_75548 = t178255.now();
{
(void)({ const Value t178256 = p_75546; ({ const Value t178257[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75548) * 0.3)), Value(0.07)})}), TX(12076), Value(0.045)}; invoke(t178256, NM(570), SITE(113030), t178257, uint32_t(3)); }); });
(void)({ const Value t178258 = p_75546; ({ const Value t178259[] = {Value((num(d_75548) * 0.3)), Value(0.035), Value(0.035), TX(652)}; invoke(t178258, NM(171), SITE(113031), t178259, uint32_t(4)); }); });
}
}
(void)({ const Value t178260 = p_75546; ({ const Value t178261[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12076), Value(1.0), Value(0.01)}; invoke(t178260, NM(61), SITE(113032), t178261, uint32_t(7)); }); });
(void)({ const Value t178262 = p_75546; ({ const Value t178263[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75547) - 0.86))), TX(12081)}; invoke(t178262, NM(61), SITE(113033), t178263, uint32_t(5)); }); });
(void)({ const Value t178264 = p_75546; ({ const Value t178265[] = {Value((-0.19)), Value((num(h4_75547) - 0.06)), Value(0.38), Value(0.045), TX(1840), Value(1.0), Value(0.01)}; invoke(t178264, NM(61), SITE(113034), t178265, uint32_t(7)); }); });
(void)({ const Value t178266 = p_75546; ({ const Value t178267[] = {listed({listed({Value((-0.18)), Value((num(h4_75547) - 0.02))}), listed({Value((-0.2)), add(h4_75547, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178266, NM(117), SITE(113035), t178267, uint32_t(3)); }); });
(void)({ const Value t178268 = p_75546; ({ const Value t178269[] = {listed({listed({Value(0.18), Value((num(h4_75547) - 0.02))}), listed({Value(0.2), add(h4_75547, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178268, NM(117), SITE(113036), t178269, uint32_t(3)); }); });
(void)({ const Value t178270 = p_75546; ({ const Value t178271[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2406, Value(0.018)}; invoke(t178270, NM(570), SITE(113037), t178271, uint32_t(3)); }); });
return undefined;
}
// pizza 78071
Value w12221(const Call& c) { (void)c;     Value p_75583 = c[0]; Value t178436 = c[1]; if (t178436.undef()) t178436 = Value(object()); Value s2_75584 = t178436; 
(void)({ const Value t178437 = p_75583; ({ const Value t178438[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(12129)}; invoke(t178437, NM(61), SITE(113124), t178438, uint32_t(5)); }); });
if (truthy(get(s2_75584, NM(137), SITE(113125)))) {
{
(void)({ const Value t178439 = p_75583; ({ const Value t178440[] = {Value(0.33), Value(0.036), Value(function(w12222, "", 1, {}, 2)), Value(1.92)}; invoke(t178439, NM(664), SITE(113126), t178440, uint32_t(4)); }); });
Value n3_75585 = ({ const Value t178441 = get(s2_75584, NM(12), SITE(113127)); !t178441.none() ? t178441 : Value(3.0); });
{ double i_75587 = 0.0;
for (; less(Value(i_75587), n3_75585, 0); (i_75587 = (i_75587 + 1.0))) {
{
(void)({ const Value t178443 = p_75583; ({ const Value t178444[] = {listed({listed({Value((0.03 + (i_75587 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_75587 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_75587 * 0.09))), Value(0.055)})}), TX(12130)}; invoke(t178443, NM(124), SITE(113128), t178444, uint32_t(2)); }); });
(void)({ const Value t178445 = p_75583; ({ const Value t178446[] = {Value((0.075 + (i_75587 * 0.09))), Value(0.046), Value(0.007), TX(12131), Value(0.0)}; invoke(t178445, NM(171), SITE(113129), t178446, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t178447 = p_75583; ({ const Value t178448[] = {TX(12132), Value(0.165), Value(0.008), Value(0.026), TX(3995)}; invoke(t178447, NM(174), SITE(113130), t178448, uint32_t(5)); }); });
}
return undefined;
}
// hoprow 78893
Value w12342(const Call& c) { (void)c;     Value s2_75958 = c[0]; 
return made(SHAPE(3), {({ const Value t179317 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t179318[] = {Value(function(w12343, "", 2, {s2_75958}, 2))}; invoke(t179317, NM(206), SITE(113585), t179318, uint32_t(1)); }); })});
}
// function 81392
Value w12465(const Call& c) { (void)c;     Value i_76663 = c[0]; 
return Value((((!equal(get(i_76663, NM(478), SITE(114502)), TX(1983)) && !equal(get(i_76663, NM(478), SITE(114503)), TX(1986))) && !equal(get(i_76663, NM(478), SITE(114504)), TX(1995))) && !equal(get(i_76663, NM(478), SITE(114505)), TX(1987))));
}
// function 87244
Value w12565(const Call& c) { (void)c;     const Value t182372 = listOf(c[0]); Value x_77363 = element(t182372, 0.0); Value y_77364 = element(t182372, 1.0); 
return listed({x_77363, y_77364});
}
// P15 87917
Value f12634(Value l_77773, Value f3_77774, Value c2_77747, Value x_77769, double d_77748, double m3_77771, Value y_77770, Value K2_77745) { 
(void)({ const Value t183500 = c2_77747; invoke(t183500, NM(119), SITE(116200), nullptr, uint32_t(0)); });
(void)({ const Value t183501 = l_77773; ({ const Value t183502[] = {Value(function(w12635, "", 2, {c2_77747, x_77769, Value(d_77748), Value(m3_77771), y_77770}, 2))}; invoke(t183501, NM(21), SITE(116201), t183502, uint32_t(1)); }); });
(void)({ const Value t183503 = c2_77747; invoke(t183503, NM(277), SITE(116202), nullptr, uint32_t(0)); });
(void)({ const Value t183504 = f3_77774; set(c2_77747, NM(27), t183504, SITE(116203)); t183504; });
(void)({ const Value t183505 = c2_77747; invoke(t183505, NM(204), SITE(116204), nullptr, uint32_t(0)); });
(void)({ const Value t183506 = get(K2_77745, NM(190), SITE(116205)); set(c2_77747, NM(289), t183506, SITE(116206)); t183506; });
(void)({ const double t183507 = ((m3_77771 > 2.5) ? 1.0 : 0.7); set(c2_77747, NM(290), Value(t183507), SITE(116207)); t183507; });
(void)({ const Value t183508 = c2_77747; invoke(t183508, NM(291), SITE(116208), nullptr, uint32_t(0)); });
return undefined;
}
// middle 88313
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value world_78045 = c[0]; Value t_78046 = c[1]; 
if (truthy(get(t_78046, NM(484), SITE(116501)))) {
return null;
}
Value look7_78047 = ({ const Value t184011[] = {world_78045, Value((num(({ Value t184012 = get(t_78046, NM(103), SITE(116502)); add(t184012, get(t_78046, NM(101), SITE(116503))); })) / 2.0))}; call(G.lookOf4_2764, undefined, t184011, uint32_t(2)); }); bool chalet2_78048 = equal(look7_78047, TX(2078)); double G22_78049 = (chalet2_78048 ? 15.5 : 60.0); double g_78050 = Jround(((num(({ Value t184013 = get(t_78046, NM(103), SITE(116504)); add(t184013, get(t_78046, NM(101), SITE(116505))); })) / 2.0) / G22_78049)); double A3_78051 = (g_78050 * G22_78049); Value l_78052 = ({ const Value t184014 = world_78045; ({ const Value t184015[] = {Value((A3_78051 - 3000.0)), Value((A3_78051 + 3000.0))}; invoke(t184014, NM(100), SITE(116506), t184015, uint32_t(2)); }); });
if (chalet2_78048) {
{
const Value t184016 = listOf(f382(world_78045, t_78046)); Value a2_78055 = element(t184016, 0.0); Value b_78056 = element(t184016, 1.0);
return (truthy(({ const bool t184018 = (less(Value(A3_78051), a2_78055, 1) && less(Value(A3_78051), b_78056, 0)); !t184018 ? Value(t184018) : ({ const Value t184017[] = {l_78052, Value((A3_78051 + 7.0)), Value(22.0)}; call(G.clear_1032, undefined, t184017, uint32_t(3)); }); })) ? made(SHAPE(1896), {TX(12357), Value(1.0), Value(A3_78051), Value(94.0), Value(std::fabs(g_78050))}) : null);
}
}
if (truthy(({ const Value t184024 = ({ const Value t184022 = ({ const Value t184021 = get(get(({ const Value t184019 = world_78045; ({ const Value t184020[] = {Value(A3_78051)}; invoke(t184019, NM(480), SITE(116507), t184020, uint32_t(1)); }); }), NM(329), SITE(116508)), NM(1628), SITE(116509)); truthy(t184021) ? t184021 : Value(less(Value(A3_78051), add(get(t_78046, NM(103), SITE(116510)), Value(90.0)), 2)); }); truthy(t184022) ? t184022 : Value(((A3_78051 + G22_78049) >= (num(get(t_78046, NM(101), SITE(116511))) - 110.0))); }); truthy(t184024) ? t184024 : Value(!truthy(({ const Value t184023[] = {l_78052, Value((A3_78051 + (G22_78049 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t184023, uint32_t(3)); }))); }))) {
return null;
}
Value what_78053 = ({ const Value t184025 = element(made(SHAPE(1897), {TX(12358), TX(2073)}), look7_78047); truthy(t184025) ? t184025 : TX(12357); }); bool lift6_78054 = equal(what_78053, TX(2073));
return made(SHAPE(1898), {what_78053, Value((A3_78051 + (lift6_78054 ? 22.0 : 8.0))), Value((lift6_78054 ? 74.0 : 92.0)), Value(double(i32(g_78050) & i32(1023.0))), Value(g_78050)});
}
// out4 88680
Value w12726(const Call& c) { (void)c;     Value K2_78116 = c[0]; 
return Value((less(get(get(K2_78116, NM(207), SITE(116594)), NM(630), SITE(116595)), Value((-4.0)), 1) && less(get(get(K2_78116, NM(501), SITE(116596)), NM(489), SITE(116597)), Value(0.3), 0)));
}
// table4 88688
Value w12731(const Call& c) { (void)c;     Value P15_78129 = c[0]; Value a2_78130 = c[1]; Value t184103 = c[2]; if (t184103.undef()) t184103 = Value(1.8); Value w_78131 = t184103; 
(void)({ const Value t184104 = P15_78129; ({ const Value t184105[] = {a2_78130, Value(0.7), w_78131, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184104, NM(476), SITE(116609), t184105, uint32_t(5)); }); });
(void)({ const Value t184106 = P15_78129; ({ const Value t184107[] = {listed({listed({listed({add(a2_78130, Value(0.2)), Value(0.0)}), listed({add(a2_78130, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78130, w_78131)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78130, w_78131)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78130) - 0.3)), Value(0.42)}), listed({add(a2_78130, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78130, w_78131)) - 0.2)), Value(0.42)}), listed({add(add(a2_78130, w_78131), Value(0.3)), Value(0.42)})})}), get(P15_78129, NM(190), SITE(116610)), Value(Jmax(1.0, (0.06 * num(get(P15_78129, NM(302), SITE(116611))))))}; invoke(t184106, NM(210), SITE(116612), t184107, uint32_t(3)); }); });
return undefined;
}
// function 89058
Value w12769(const Call& c) { (void)c;   const Value K2_78349 = c.fn->held_()[0]; const Value q2_78350 = c.fn->held_()[1];  Value X_78352 = c[0]; 
return ({ const Value t184584 = get(K2_78349, NM(104), SITE(116878)); ({ const Value t184585[] = {X_78352, get(q2_78350, NM(493), SITE(116879))}; invoke(t184584, NM(81), SITE(116880), t184585, uint32_t(2)); }); });
}
// function 89553
Value w12809(const Call& c) { (void)c;   const Value dx_78500 = c.fn->held_()[0];  Value __78501 = c[0]; Value k_78502 = c[1]; Value a2_78503 = c[2]; 
Value n3_78504 = ({ const Value t184970 = ({ const Value t184969 = ({ const Value t184967 = a2_78503; ({ const Value t184968[] = {regex(TX(7215), "g")}; invoke(t184967, NM(309), SITE(117115), t184968, uint32_t(1)); }); }); truthy(t184969) ? t184969 : Value(array()); }); ({ const Value t184971[] = {global(NM(305), SITE(117116))}; invoke(t184970, NM(16), SITE(117117), t184971, uint32_t(1)); }); });
(void)({ const Value t184972 = n3_78504; ({ const Value t184973[] = {Value(function(w12810, "", 2, {k_78502, dx_78500, n3_78504}, 2))}; invoke(t184972, NM(21), SITE(117118), t184973, uint32_t(1)); }); });
return add(k_78502, ({ const Value t184974 = n3_78504; ({ const Value t184975[] = {TX(67)}; invoke(t184974, NM(17), SITE(117119), t184975, uint32_t(1)); }); }));
}
// function 90326
Value w12877(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78787 = c.fn->held_()[0]; const Value i_78788 = c.fn->held_()[1];   
return ({ const Value t185522[] = {K2_78787, i_78788, Value(3.4), Value((num(get(i_78788, NM(493), SITE(117386))) - 4.5)), Value(Jmod(num(get(i_78788, NM(492), SITE(117387))), 89.0)), made(SHAPE(1926), {TX(500), TX(1074)})}; call(G.people2_2861, undefined, t185522, uint32_t(6)); });
}
// howl 90920
Value w12935(const Call& c) { (void)c;     Value K2_79189 = c[0]; Value q2_79190 = c[1]; Value T6_79191 = c[2]; 
{ double j_79192 = 0.0;
for (; ({ double t186915 = j_79192; (t186915 < (1.0 + double(i32((num(({ const Value t186913 = T6_79191; ({ const Value t186914[] = {Value(1.0)}; invoke(t186913, NM(61), SITE(118285), t186914, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79192 = (j_79192 + 1.0))) {
{
Value X_79193 = ({ Value t186916 = get(q2_79190, NM(103), SITE(118286)); add(t186916, Value((j_79192 * 5.0))); });
(void)({ const Value t186917 = K2_79189; ({ const Value t186918[] = {TX(12569), X_79193, get(q2_79190, NM(493), SITE(118287)), made(SHAPE(1931), {Value((truthy(double(i32(j_79192) & i32(1.0))) ? (-1.0) : 1.0)), TX(12570)})}; invoke(t186917, NM(1152), SITE(118288), t186918, uint32_t(4)); }); });
}
} }
return undefined;
}
// highland 91479
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value X_79530 = c[0]; Value z_79531 = c[1]; Value base11_79532 = c[2]; Value k_79533 = c[3]; Value sd_79534 = c[4]; 
double off3_79535 = Jmax(0.0, (num(z_79531) - 36.0)); Value R6_79536 = ({ const Value t187780[] = {sd_79534, add(Value(1430.0), k_79533), Value((num(X_79530) / ((num(z_79531) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t187780, uint32_t(3)); }); Value q2_79537 = ({ const Value t187781[] = {sd_79534, add(Value(1440.0), k_79533), Value((num(X_79530) / ((num(z_79531) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t187781, uint32_t(3)); });
if (less(z_79531, Value(1200.0), 0)) {
return Value(({ Value t187784 = ({ Value t187782 = add(base11_79532, Value((off3_79535 * (0.03 + (0.06 * num(R6_79536)))))); add(t187782, Value(((1.0 + (off3_79535 * 0.01)) * num(q2_79537)))); }); (num(t187784) - (2.0 * num(({ const Value t187783[] = {Value(off3_79535), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t187783, uint32_t(3)); })))); }));
}
return ({ Value t187785 = add(base11_79532, Value((less(z_79531, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79536))) : (less(z_79531, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79536))) : (420.0 + (330.0 * num(R6_79536))))))); add(t187785, Value((16.0 * num(q2_79537)))); });
}
// share 91819
Value w13025(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79615 = c.fn->held_()[0]; const Value sd_79624 = c.fn->held_()[1]; const Value n3_79616 = c.fn->held_()[2]; const Value z_79617 = c.fn->held_()[3];  Value X_79633 = c[0]; 
return Value(({ Value t187909 = ({ const Value t187905 = ({ const Value t187904[] = {K2_79615, TX(6766)}; call(G.share3_2893, undefined, t187904, uint32_t(2)); }); ({ const Value t187906[] = {X_79633}; call(t187905, undefined, t187906, uint32_t(1)); }); }); (num(t187909) * num(({ const Value t187907[] = {({ const Value t187908[] = {sd_79624, add(Value(1757.0), n3_79616), Value((num(X_79633) / (num(z_79617) * 0.5)))}; call(G.noise_269, undefined, t187908, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t187907, uint32_t(3)); }))); }));
}
// dry 92322
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value e_79757 = c[0]; 
return ({ const Value t188116 = ({ const Value t188115[] = {e_79757}; call(G.day4_2936, undefined, t188115, uint32_t(1)); }); !truthy(t188116) ? t188116 : Value(less(get(get(e_79757, NM(501), SITE(119033)), NM(489), SITE(119034)), Value(0.1), 0)); });
}
// edge5 92844
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79802 = c[0]; Value X_79803 = c[1]; 
Value q2_79804 = ({ Value t188169 = ({ const Value t188167[] = {sd_79802, Value(1961.0), Value((num(X_79803) / 760.0))}; call(G.noise_269, undefined, t188167, uint32_t(3)); }); add(t188169, Value((0.35 * num(({ const Value t188168[] = {sd_79802, Value(1962.0), Value((num(X_79803) / 190.0))}; call(G.noise_269, undefined, t188168, uint32_t(3)); }))))); });
return Value((less(q2_79804, Value((-0.34)), 1) ? 56.0 : ({ double t188172 = (56.0 + (290.0 * num(({ const Value t188170[] = {Value(((-0.34) - num(q2_79804))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188170, uint32_t(3)); })))); (t188172 + (14.0 * num(({ const Value t188171[] = {sd_79802, Value(1963.0), Value((num(X_79803) / 60.0))}; call(G.noise_269, undefined, t188171, uint32_t(3)); })))); })));
}
// share4 92886
Value w13090(const Call& c) { (void)c;     Value K2_79834 = c[0]; Value k_79835 = c[1]; 
return Value(function(w13091, "", 1, {K2_79834, k_79835}, 2));
}
// function 94735
Value w13246(const Call& c) { (void)c;   const Value K2_80760 = c.fn->held_()[0]; const Value i_80761 = c.fn->held_()[1];  Value X_80775 = c[0]; 
return ({ const Value t190708 = get(K2_80760, NM(104), SITE(120547)); ({ const Value t190709[] = {X_80775, Value((num(get(i_80761, NM(493), SITE(120548))) - 1.0))}; invoke(t190708, NM(81), SITE(120549), t190709, uint32_t(2)); }); });
}
// each 98077
Value w13608(const Call& c) { (void)c;   const Value K2_82647 = c.fn->held_()[0];  Value j_82650 = c[0]; 
return made(SHAPE(2032), {Value(((std::sin(({ double t194815 = (num(get(K2_82647, NM(502), SITE(122977))) * 1.4); (t194815 + (num(j_82650) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// fruitstall 98206
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82778 = c[0]; Value q2_82779 = c[1]; Value T6_82780 = c[2]; 
Value P15_82781 = ({ const Value t195093[] = {K2_82778, q2_82779, T6_82780}; call(G.straight3_3097, undefined, t195093, uint32_t(3)); }); Value wood5_82782 = ({ const Value t195094 = T6_82780; ({ const Value t195095[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t195094, NM(204), SITE(123149), t195095, uint32_t(1)); }); }); Value cl_82783 = ({ const Value t195096 = T6_82780; ({ const Value t195097[] = {({ Value t195100 = G.STRONG_3088; element(t195100, double(i32((num(({ const Value t195098 = T6_82780; ({ const Value t195099[] = {Value(2.0)}; invoke(t195098, NM(61), SITE(123150), t195099, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t195096, NM(204), SITE(123151), t195097, uint32_t(1)); }); });
if (less(({ const Value t195101 = T6_82780; ({ const Value t195102[] = {Value(3.0)}; invoke(t195101, NM(61), SITE(123152), t195102, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195103[] = {K2_82778, P15_82781, Value(0.0), Value(3.6), Value(2.15), cl_82783}; call(G.shade6_3107, undefined, t195103, uint32_t(6)); });
} else {
(void)({ const Value t195104[] = {K2_82778, P15_82781, Value(0.2), cl_82783}; call(G.parasol_3108, undefined, t195104, uint32_t(4)); });
}
(void)({ const Value t195105[] = {K2_82778, P15_82781, T6_82780, Value(0.0), Value(3.0), wood5_82782}; call(G.table6_3106, undefined, t195105, uint32_t(6)); });
(void)({ const Value t195106[] = {T6_82780, P15_82781, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_3110, undefined, t195106, uint32_t(6)); });
{ double e_82784 = 0.0;
for (; (e_82784 < 3.0); (e_82784 = (e_82784 + 1.0))) {
{
(void)({ const Value t195108 = P15_82781; ({ const Value t195109[] = {Value(((-1.4) + (e_82784 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t195110 = T6_82780; ({ const Value t195111[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t195110, NM(204), SITE(123153), t195111, uint32_t(1)); }); })}; invoke(t195108, NM(476), SITE(123154), t195109, uint32_t(5)); }); });
(void)({ const Value t195112[] = {T6_82780, P15_82781, Value(((-1.38) + (e_82784 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_3110, undefined, t195112, uint32_t(7)); });
}
} }
(void)({ Value t195113 = add(get(q2_82779, NM(103), SITE(123155)), Value(0.5)); Value t195114 = add(get(q2_82779, NM(493), SITE(123156)), Value(0.6)); Value t195115 = get(q2_82779, NM(495), SITE(123157)); f2984(K2_82778, t195113, t195114, t195115, made(SHAPE(635), {((Jmod(num(get(K2_82778, NM(502), SITE(123158))), 9.0) < 2.0) ? TX(1413) : TX(500))})); });
if (less(({ const Value t195116 = T6_82780; ({ const Value t195117[] = {Value(5.0)}; invoke(t195116, NM(61), SITE(123159), t195117, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t195118 = K2_82778; ({ const Value t195119[] = {Value((num(get(q2_82779, NM(103), SITE(123160))) - 2.6)), get(q2_82779, NM(493), SITE(123161)), ({ Obj* t195120 = object(2); copyInto(t195120, ({ const Value t195121 = K2_82778; ({ const Value t195122[] = {add(get(q2_82779, NM(495), SITE(123162)), Value(4.0))}; invoke(t195121, NM(631), SITE(123163), t195122, uint32_t(1)); }); })); t195120->put(NM(370), Value(1.0)); Value{t195120}; })}; invoke(t195118, NM(505), SITE(123164), t195119, uint32_t(3)); }); });
}
}
if (less(({ const Value t195123 = T6_82780; ({ const Value t195124[] = {Value(6.0)}; invoke(t195123, NM(61), SITE(123165), t195124, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195125[] = {K2_82778, q2_82779, made(SHAPE(2043), {TX(1737), add(get(q2_82779, NM(103), SITE(123166)), Value(6.4)), Value(5.0), TX(13052)})}; call(G.van_3111, undefined, t195125, uint32_t(3)); });
}
return undefined;
}
// function 98730
Value w13704(const Call& c) { (void)c;   const Value T6_83127 = c.fn->held_()[0]; const Value K2_83125 = c.fn->held_()[1]; const Value i_83126 = c.fn->held_()[2];   
return f13701(listed({listed({TX(1604), Value((-27.0)), Value(1.0)}), listed({TX(1605), Value((-22.0)), Value(1.0)}), listed({TX(1792), Value(22.0), Value((-1.0))}), listed({TX(1792), Value(25.0), Value((-1.0))}), listed({TX(1792), Value(29.0), Value((-1.0))}), listed({TX(13043), Value(12.0), Value((-1.0))}), listed({TX(13043), Value(14.5), Value((-1.0))}), listed({TX(1791), Value(36.0), Value((-1.0))}), listed({TX(13042), Value((-13.0)), Value(1.0)}), listed({TX(13042), Value((-10.0)), Value(1.0)}), listed({TX(1329), Value(3.0), Value(1.0)}), listed({TX(1331), Value((-38.0)), Value(1.0)})}), T6_83127, K2_83125, i_83126);
}
// function 99863
Value w13800(const Call& c) { (void)c;   const Value K3_83659 = c.fn->held_()[0]; const Value n3_83655 = c.fn->held_()[1]; const Value X_83656 = c.fn->held_()[2]; const Value z_83657 = c.fn->held_()[3]; const Value o_83658 = c.fn->held_()[4];   
return ({ const Value t197895 = K3_83659; ({ const Value t197896[] = {n3_83655, X_83656, z_83657, o_83658}; invoke(t197895, NM(1152), SITE(125034), t197896, uint32_t(4)); }); });
}
// fish 100247
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83813 = c[0]; 
const Value t198378 = S44_83813; needObject(t198378); Value P15_83814 = get(t198378, NM(876), SITE(125307)); Value mat5_83815 = get(t198378, NM(559), SITE(125308)); Value K2_83816 = get(t198378, NM(1195), SITE(125309));
(void)({ const Value t198379[] = {S44_83813, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7676, undefined, t198379, uint32_t(5)); });
(void)({ const Value t198380[] = {S44_83813, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3143, undefined, t198380, uint32_t(4)); });
(void)({ const Value t198381 = S44_83813; ({ const Value t198382[] = {Value(function(w13850, "", 0, {P15_83814, mat5_83815, S44_83813}, 2))}; invoke(t198381, NM(233), SITE(125310), t198382, uint32_t(1)); }); });
(void)({ const Value t198383[] = {S44_83813, Value(0.3)}; call(G.seller_3152, undefined, t198383, uint32_t(2)); });
(void)({ const Value t198384[] = {S44_83813, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3153, undefined, t198384, uint32_t(2)); });
(void)({ const Value t198385 = S44_83813; ({ const Value t198386[] = {Value(0.0), Value(1.95)}; invoke(t198385, NM(1664), SITE(125311), t198386, uint32_t(2)); }); });
(void)get(K2_83816, NM(501), SITE(125312));
return undefined;
}
// banana2 100705
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84073 = c[0]; 
Value m3_84074 = Value(array()); double n3_84075 = (2.0 + double(i32((num(({ const Value t198956[] = {s2_84073, Value(1.0)}; call(G.hash_268, undefined, t198956, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_84077 = 0.0;
for (; (q2_84077 < n3_84075); (q2_84077 = (q2_84077 + 1.0))) {
{
double x_84078 = ((q2_84077 - ((n3_84075 - 1.0) / 2.0)) * 0.3); double h4_84079 = (0.42 + (0.16 * num(({ const Value t198958[] = {s2_84073, Value(q2_84077), Value(2.0)}; call(G.hash_268, undefined, t198958, uint32_t(3)); }))));
(void)({ const Value t198959 = m3_84074; ({ const Value t198960[] = {({ const Value t198961[] = {Value((x_84078 * 0.7)), Value(0.0), Value(x_84078), Value(h4_84079), Value(0.05), Value(0.035)}; call(G.stick3_3184, undefined, t198961, uint32_t(6)); })}; invoke(t198959, NM(2), SITE(125630), t198960, uint32_t(1)); }); });
{ double i_84080 = 0.0;
for (; (i_84080 < 6.0); (i_84080 = (i_84080 + 1.0))) {
{
Value a2_84081 = ({ Value t198965 = ({ const Value t198963[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_84080 / 5.0))}; call(G.mix3_265, undefined, t198963, uint32_t(3)); }); add(t198965, Value((0.2 * (num(({ const Value t198964[] = {s2_84073, Value(q2_84077), Value(i_84080)}; call(G.hash_268, undefined, t198964, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t198966 = m3_84074; ({ const Value t198967[] = {({ const Value t198968[] = {Value(x_84078), Value(h4_84079), a2_84081, Value((0.42 + (0.12 * num(({ const Value t198969[] = {s2_84073, Value(i_84080), Value((q2_84077 + 5.0))}; call(G.hash_268, undefined, t198969, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_84081)))))), Value(0.1), Value(0.0)}; call(G.frond_3188, undefined, t198968, uint32_t(7)); })}; invoke(t198966, NM(2), SITE(125631), t198967, uint32_t(1)); }); });
}
} }
}
} }
Value g_84076 = ({ const Value t198970[] = {m3_84074}; call(G.many3_3183, undefined, t198970, uint32_t(1)); });
(void)({ const Value t198971 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_84076, NM(57), t198971, SITE(125632)); t198971; });
return g_84076;
}
// at19 100741
Value f13913(Value y_84115, Value x_84103, Value lean6_84106) { 
return add(x_84103, Value(((num(lean6_84106) * num(y_84115)) * num(y_84115))));
}
// mid3 100883
Value w13930(const Call& c) { (void)c;     Value f3_84230 = c[0]; 
return Value(function(w13931, "", 1, {f3_84230}, 2));
}
// function 101587
Value w13965(const Call& c) { (void)c;   const Value G22_84302 = c.fn->held_()[0];  Value g_84307 = c[0]; 
return Value(!equal(g_84307, get(G22_84302, NM(52), SITE(125804))));
}
// glow 102652
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85095 = c[0]; Value q2_85096 = c[1]; Value T6_85097 = c[2]; 
const Value t201762 = K2_85095; needObject(t201762); Value c2_85098 = get(t201762, NM(186), SITE(127375)); Value css12_85099 = get(t201762, NM(555), SITE(127376)); Value L5_85100 = get(t201762, NM(207), SITE(127377)); Value time_85101 = get(t201762, NM(502), SITE(127378));
if (less(get(get(K2_85095, NM(501), SITE(127379)), NM(489), SITE(127380)), Value(0.3), 1)) {
return undefined;
}
{ double j_85102 = 0.0;
for (; (j_85102 < 26.0); (j_85102 = (j_85102 + 1.0))) {
{
double p_85103 = Jpow(Jmax(0.0, std::sin(({ double t201767 = ({ double t201764 = (num(time_85101) * 1.9); (t201764 + (truthy(Jmod(j_85102, 5.0)) ? 0.0 : 1.6)); }); (t201767 + (0.3 * num(({ const Value t201765 = T6_85097; ({ const Value t201766[] = {Value((60.0 + j_85102))}; invoke(t201765, NM(61), SITE(127381), t201766, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85103 < 0.05)) {
continue;
}
const Value t201775 = listOf(({ const Value t201768 = T6_85097; ({ const Value t201769[] = {({ Value t201774 = ({ Value t201772 = get(q2_85096, NM(103), SITE(127382)); add(t201772, Value(((num(({ const Value t201770 = T6_85097; ({ const Value t201771[] = {Value((3.0 + j_85102))}; invoke(t201770, NM(61), SITE(127383), t201771, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t201774, Value((0.8 * std::sin(({ double t201773 = (num(time_85101) * 0.3); (t201773 + j_85102); }))))); })}; invoke(t201768, NM(81), SITE(127384), t201769, uint32_t(1)); }); })); Value x_85104 = element(t201775, 0.0); Value y_85105 = element(t201775, 1.0); double h4_85106 = ({ double t201780 = ({ double t201778 = (0.6 + (5.5 * num(({ const Value t201776 = T6_85097; ({ const Value t201777[] = {Value((30.0 + j_85102))}; invoke(t201776, NM(61), SITE(127385), t201777, uint32_t(1)); }); })))); (t201778 * num(get(T6_85097, NM(302), SITE(127386)))); }); (t201780 + (std::sin(({ double t201779 = (num(time_85101) * 0.5); (t201779 + (j_85102 * 2.0)); })) * 2.0)); });
(void)({ const Value t201782 = ({ const Value t201781[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85103) * num(get(L5_85100, NM(65), SITE(127387)))))}; call(css12_85099, undefined, t201781, uint32_t(2)); }); set(c2_85098, NM(27), t201782, SITE(127388)); t201782; });
(void)({ const Value t201783 = c2_85098; invoke(t201783, NM(119), SITE(127389), nullptr, uint32_t(0)); });
(void)({ const Value t201784 = c2_85098; ({ const Value t201785[] = {x_85104, Value((num(y_85105) - h4_85106)), Value(2.8), Value(0.0), Value(G.TAU41_3163)}; invoke(t201784, NM(275), SITE(127390), t201785, uint32_t(5)); }); });
(void)({ const Value t201786 = c2_85098; invoke(t201786, NM(204), SITE(127391), nullptr, uint32_t(0)); });
(void)({ const Value t201788 = ({ const Value t201787[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85103) * num(get(L5_85100, NM(65), SITE(127392)))))}; call(css12_85099, undefined, t201787, uint32_t(2)); }); set(c2_85098, NM(27), t201788, SITE(127393)); t201788; });
(void)({ const Value t201789 = c2_85098; ({ const Value t201790[] = {Value((num(x_85104) - 0.7)), Value(((num(y_85105) - h4_85106) - 0.7)), Value(1.4), Value(1.4)}; invoke(t201789, NM(46), SITE(127394), t201790, uint32_t(4)); }); });
}
} }
return undefined;
}
// monkeys 102719
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85157 = c[0]; Value q2_85158 = c[1]; Value T6_85159 = c[2]; 
double n3_85160 = (3.0 + double(i32((num(({ const Value t201901 = T6_85159; ({ const Value t201902[] = {Value(1.0)}; invoke(t201901, NM(61), SITE(127486), t201902, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_85161 = 0.0;
for (; (j_85161 < n3_85160); (j_85161 = (j_85161 + 1.0))) {
{
bool go4_85162 = less(({ const Value t201904 = T6_85159; ({ const Value t201905[] = {Value((3.0 + j_85161))}; invoke(t201904, NM(61), SITE(127487), t201905, uint32_t(1)); }); }), Value(0.35), 0); double u_85163 = ({ double t201906 = (num(get(K2_85157, NM(502), SITE(127488))) * 0.3); (t201906 + (j_85161 * 2.0)); }); Value X_85164 = add(({ Value t201907 = get(q2_85158, NM(103), SITE(127489)); add(t201907, Value(((j_85161 - (n3_85160 / 2.0)) * 1.5))); }), Value((go4_85162 ? (std::sin(u_85163) * 3.0) : 0.0)));
(void)({ const Value t201908 = K2_85157; ({ const Value t201909[] = {(go4_85162 ? TX(1491) : TX(1032)), X_85164, get(q2_85158, NM(493), SITE(127490)), made(SHAPE(2087), {Value((go4_85162 ? ((std::cos(u_85163) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_85161) & i32(1.0))) ? (-1.0) : 1.0))), (go4_85162 ? Value(((((std::sin(u_85163) * 3.0) * ((std::cos(u_85163) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t201911 = (num(({ const Value t201910 = get(q2_85158, NM(495), SITE(127491)); truthy(t201910) ? t201910 : Value(1.0); })) * 7.0); (t201911 + j_85161); })), (go4_85162 ? Value(0.0) : ({ const Value t201912[] = {Value(std::sin(({ double t201913 = (num(get(K2_85157, NM(502), SITE(127492))) * 0.17); (t201913 + (j_85161 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t201912, uint32_t(3)); })), ({ Value t201914 = listed({TX(13156), TX(13157), TX(13158)}); element(t201914, Jmod(j_85161, 3.0)); }), TX(13159), Value(({ double t201915 = (num(get(K2_85157, NM(502), SITE(127493))) * 1.5); (t201915 + j_85161); }))})}; invoke(t201908, NM(1152), SITE(127494), t201909, uint32_t(4)); }); });
}
} }
(void)({ const Value t201917 = ({ const Value t201916[] = {K2_85157, get(T6_85159, NM(7), SITE(127495)), get(T6_85159, NM(8), SITE(127496)), get(T6_85159, NM(302), SITE(127497)), get(T6_85159, NM(190), SITE(127498))}; call(G.pen5_3174, undefined, t201916, uint32_t(5)); }); ({ const Value t201918[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t201919 = T6_85159; ({ const Value t201920[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t201919, NM(204), SITE(127499), t201920, uint32_t(1)); }); })}; invoke(t201917, NM(562), SITE(127500), t201918, uint32_t(2)); }); });
return undefined;
}
// B3 103197
Value w14077(const Call& c) { (void)c;     Value w_85338 = c[0]; Value d_85339 = c[1]; Value h4_85340 = c[2]; Value m3_85341 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_85338, d_85339, h4_85340}), m3_85341});
}
// monkeybridge 104602
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85945 = c[0]; Value i_85946 = c[1]; Value T6_85947 = c[2]; 
const Value t204247 = T6_85947; needObject(t204247); Value r4_85948 = get(t204247, NM(61), SITE(128900)); Value y_85949 = add(({ const Value t204248 = K2_85945; ({ const Value t204249[] = {Value(3.0), get(i_85946, NM(493), SITE(128901))}; invoke(t204248, NM(593), SITE(128902), t204249, uint32_t(2)); }); }), Value(1.0)); Value P15_85950 = ({ const Value t204250[] = {K2_85945, get(T6_85947, NM(477), SITE(128903)), y_85949, get(T6_85947, NM(302), SITE(128904)), get(T6_85947, NM(49), SITE(128905))}; call(G.pen5_3174, undefined, t204250, uint32_t(5)); }); const Value t204251 = K2_85945; needObject(t204251); Value c2_85951 = get(t204251, NM(186), SITE(128906));
(void)({ const double t204252 = 0.9; set(c2_85951, NM(290), Value(t204252), SITE(128907)); t204252; });

for (Walk t204253(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t204253.next();) { Value a2_85962 = t204253.now();
(void)f14159(add(a2_85962, Value((2.0 * num(({ const Value t204254[] = {Value(double(i32(std::fabs(num(a2_85962))) | i32(0.0)))}; call(r4_85948, undefined, t204254, uint32_t(1)); }))))), i_85946, P15_85950, T6_85947);
}
for (Walk t204255(listed({Value((-12.4)), Value(12.2)})); t204255.next();) { Value a2_85963 = t204255.now();
(void)f14159(a2_85963, i_85946, P15_85950, T6_85947);
}
Value wood5_85953 = ({ const Value t204256 = T6_85947; ({ const Value t204257[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t204256, NM(559), SITE(128908), t204257, uint32_t(1)); }); }); Value l_85954 = Value(array());
{ double e_85964 = 0.0;
for (; (e_85964 <= 10.0); (e_85964 = (e_85964 + 1.0))) {
(void)({ const Value t204259 = l_85954; ({ const Value t204260[] = {listed({Value(((-11.0) + (e_85964 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_85964 / 10.0) * M_PI)))))})}; invoke(t204259, NM(2), SITE(128909), t204260, uint32_t(1)); }); });
} }
(void)({ const Value t204261 = P15_85950; ({ const Value t204262[] = {listed({l_85954}), wood5_85953, Value(Jmax(1.3, (0.22 * num(get(T6_85947, NM(302), SITE(128910))))))}; invoke(t204261, NM(210), SITE(128911), t204262, uint32_t(3)); }); });
(void)({ const Value t204263 = P15_85950; ({ const Value t204264[] = {({ Arr* t204265 = array(2); t204265->push(({ const Value t204266 = l_85954; ({ const Value t204267[] = {Value(function(w14161, "", 1, {}, 2))}; invoke(t204266, NM(16), SITE(128912), t204267, uint32_t(1)); }); })); spread(t204265, ({ const Value t204268 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t204269[] = {Value(function(w14162, "", 1, {l_85954}, 2))}; invoke(t204268, NM(206), SITE(128913), t204269, uint32_t(1)); }); })); Value{t204265}; }), wood5_85953, Value(Jmax(1.0, (0.1 * num(get(T6_85947, NM(302), SITE(128914))))))}; invoke(t204263, NM(210), SITE(128915), t204264, uint32_t(3)); }); });
if ((less(get(get(K2_85945, NM(207), SITE(128916)), NM(65), SITE(128917)), Value(0.75), 0) && less(get(T6_85947, NM(302), SITE(128918)), Value(1.6), 1))) {
{
double u_85968 = (0.5 + (0.42 * std::sin((num(get(K2_85945, NM(502), SITE(128919))) * 0.12)))); double a2_85969 = ((-11.0) + (22.0 * u_85968)); double b_85970 = (1.4 + (2.0 * std::sin((u_85968 * M_PI)))); Value Q6_85971 = ({ const Value t204270[] = {K2_85945, ({ const Value t204271 = P15_85950; ({ const Value t204272[] = {Value(a2_85969)}; invoke(t204271, NM(477), SITE(128920), t204272, uint32_t(1)); }); }), ({ const Value t204273 = P15_85950; ({ const Value t204274[] = {Value(b_85970)}; invoke(t204273, NM(560), SITE(128921), t204274, uint32_t(1)); }); }), get(T6_85947, NM(302), SITE(128922)), get(T6_85947, NM(49), SITE(128923)), Value(((std::cos((num(get(K2_85945, NM(502), SITE(128924))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t204270, uint32_t(6)); }); double s2_85972 = (std::sin((num(get(K2_85945, NM(502), SITE(128925))) * 3.0)) * 0.2);
(void)({ const Value t204275 = Q6_85971; ({ const Value t204276[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_85972), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_85972)), Value(0.0)})})}), ({ const Value t204277 = T6_85947; ({ const Value t204278[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t204277, NM(559), SITE(128926), t204278, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_85947, NM(302), SITE(128927))))))}; invoke(t204275, NM(210), SITE(128928), t204276, uint32_t(3)); }); });
(void)({ const Value t204279 = Q6_85971; ({ const Value t204280[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t204281 = T6_85947; ({ const Value t204282[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t204281, NM(559), SITE(128929), t204282, uint32_t(1)); }); })}; invoke(t204279, NM(562), SITE(128930), t204280, uint32_t(2)); }); });
(void)({ const Value t204283[] = {K2_85945, ({ const Value t204284 = Q6_85971; ({ const Value t204285[] = {Value(0.0)}; invoke(t204284, NM(477), SITE(128931), t204285, uint32_t(1)); }); }), ({ const Value t204286 = Q6_85971; ({ const Value t204287[] = {Value(0.0)}; invoke(t204286, NM(560), SITE(128932), t204287, uint32_t(1)); }); }), get(T6_85947, NM(302), SITE(128933)), Value(1.66), Value(0.27), get(i_85946, NM(493), SITE(128934))}; call(G.cone4_3223, undefined, t204283, uint32_t(7)); });
}
}
(void)({ const Value t204288[] = {K2_85945, P15_85950, Value((2.0 + (3.0 * std::sin((num(get(K2_85945, NM(502), SITE(128935))) * 0.06))))), Value(5.0), ({ const Value t204289 = T6_85947; ({ const Value t204290[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t204289, NM(559), SITE(128936), t204290, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t204288, uint32_t(5)); });
if (less(get(get(K2_85945, NM(207), SITE(128937)), NM(65), SITE(128938)), Value(0.01), 1)) {
(void)({ const Value t204291[] = {K2_85945, P15_85950, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3219, Value(0.8), Value(2.4)}; call(G.lampRow_3234, undefined, t204291, uint32_t(6)); });
}
return undefined;
}
// species 106969
Value w14358(const Call& c) { (void)c;     Value r4_87206 = c[0]; 
return (less(r4_87206, Value(0.3), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87206, Value(0.56), 0) ? listed({TX(13212), Value(2.6), Value(4.6)}) : (less(r4_87206, Value(0.74), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87206, Value(0.9), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : listed({TX(24), Value(1.0), Value(2.2)})))));
}
// r4 108107
Value f14429(double n3_87378, Value K2_87366, Value i_87368) { Globals& G = *now_; 
return ({ const Value t208032[] = {get(get(K2_87366, NM(500), SITE(131163)), NM(492), SITE(131164)), Value((3400.0 + n3_87378)), i_87368}; call(G.hash_268, undefined, t208032, uint32_t(3)); });
}
// tree2 108149
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87405 = c[0]; Value X_87406 = c[1]; Value m3_87407 = c[2]; Value i_87408 = c[3]; 
Value P15_87409 = ({ const Value t208067[] = {K2_87405, ({ const Value t208068 = K2_87405; ({ const Value t208069[] = {X_87406, Value(60.0)}; invoke(t208068, NM(592), SITE(131183), t208069, uint32_t(2)); }); }), add(({ const Value t208070 = K2_87405; ({ const Value t208071[] = {({ const Value t208072 = get(K2_87405, NM(500), SITE(131184)); ({ const Value t208073[] = {X_87406}; invoke(t208072, NM(42), SITE(131185), t208073, uint32_t(1)); }); }), Value(60.0)}; invoke(t208070, NM(593), SITE(131186), t208071, uint32_t(2)); }); }), Value(1.0)), m3_87407, ({ const Value t208074 = K2_87405; ({ const Value t208075[] = {get(K2_87405, NM(49), SITE(131187)), Value(0.6)}; invoke(t208074, NM(555), SITE(131188), t208075, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t208067, uint32_t(5)); }); Value mat5_87410 = ({ const Value t208076[] = {K2_87405}; call(G.near6_3171, undefined, t208076, uint32_t(1)); }); double s2_87411 = double(i32(num(i_87408)) & i32(255.0)); double h4_87412 = (5.4 + (2.0 * num(({ const Value t208077[] = {i_87408, Value(3.0)}; call(G.hash_268, undefined, t208077, uint32_t(2)); })))); double sw_87413 = (0.1 * std::sin(num(add(Value((num(get(K2_87405, NM(502), SITE(131189))) * 0.9)), i_87408))));
(void)({ const Value t208078 = P15_87409; ({ const Value t208079[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87412 * 0.5))}), listed({Value((-0.1)), Value((h4_87412 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87412 * 0.45))}), listed({Value(1.2), Value((h4_87412 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87412 * 0.5))}), listed({Value((-1.3)), Value((h4_87412 * 0.85))})})}), ({ const Value t208080[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87410, undefined, t208080, uint32_t(1)); }), Value((0.3 * num(m3_87407)))}; invoke(t208078, NM(210), SITE(131190), t208079, uint32_t(3)); }); });
(void)({ const Value t208081 = P15_87409; ({ const Value t208082[] = {({ const Value t208083[] = {Value(s2_87411), Value(sw_87413), Value(h4_87412), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3187, undefined, t208083, uint32_t(7)); }), ({ const Value t208084[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87410, undefined, t208084, uint32_t(1)); })}; invoke(t208081, NM(562), SITE(131191), t208082, uint32_t(2)); }); });
bool red_87414 = less(({ const Value t208085[] = {i_87408, Value(5.0)}; call(G.hash_268, undefined, t208085, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t208086[] = {P15_87409, Value((s2_87411 + 3.0)), Value((sw_87413 - 0.2)), Value((h4_87412 + 0.3)), Value(2.5), Value(1.0), ({ const Value t208087[] = {(red_87414 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87410, undefined, t208087, uint32_t(1)); }), ({ const Value t208088[] = {(red_87414 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87410, undefined, t208088, uint32_t(1)); })}; call(G.bloom_3186, undefined, t208086, uint32_t(8)); });
return undefined;
}
// P27 109170
Value w14512(const Call& c) { (void)c;     Value t_87631 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_87631 : ({ const Value t208507[] = {t_87631}; construct(global(NM(274), SITE(131409)), t208507, uint32_t(1)); }));
}
// cinema 110015
Value w14576(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88028 = c[0]; Value i_88029 = c[1]; Value T6_88030 = c[2]; 
Value P15_88031 = ({ const Value t209415[] = {K2_88028, i_88029, T6_88030}; call(G.begin_3421, undefined, t209415, uint32_t(3)); }); Value mat5_88032 = ({ const Value t209416[] = {K2_88028}; call(G.near6_3171, undefined, t209416, uint32_t(1)); }); const Value t209417 = K2_88028; needObject(t209417); Value c2_88033 = get(t209417, NM(186), SITE(131925)); Value L5_88034 = get(t209417, NM(207), SITE(131926)); Value time_88035 = get(t209417, NM(502), SITE(131927)); Value col_88036 = ({ Value t209419 = G.NEON3_3169; element(t209419, ({ Value t209418 = G.TUBES_3416; element(t209418, Jmod(num(get(i_88029, NM(492), SITE(131928))), 3.0)); })); }); Value wall6_88037 = ({ const Value t209420[] = {({ Value t209421 = G.PASTEL_3414; element(t209421, Jmod(double(i32(num(get(i_88029, NM(492), SITE(131929)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_88032, undefined, t209420, uint32_t(1)); });
(void)({ const Value t209422 = P15_88031; ({ const Value t209423[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_88037}; invoke(t209422, NM(476), SITE(131930), t209423, uint32_t(5)); }); });
(void)({ const Value t209424 = P15_88031; ({ const Value t209425[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_88037}; invoke(t209424, NM(562), SITE(131931), t209425, uint32_t(2)); }); });
(void)({ const Value t209426 = P15_88031; ({ const Value t209427[] = {({ const Value t209428 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t209429[] = {Value(function(w14577, "", 1, {}, 2))}; invoke(t209428, NM(16), SITE(131932), t209429, uint32_t(1)); }); }), ({ const Value t209430[] = {({ Value t209431 = G.TRIM_3415; element(t209431, Jmod(num(get(i_88029, NM(492), SITE(131933))), 5.0)); })}; call(mat5_88032, undefined, t209430, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_88030, NM(302), SITE(131934))))))}; invoke(t209426, NM(210), SITE(131935), t209427, uint32_t(3)); }); });
(void)({ const Value t209432 = P15_88031; ({ const Value t209433[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t209434[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_88032, undefined, t209434, uint32_t(1)); })}; invoke(t209432, NM(562), SITE(131936), t209433, uint32_t(2)); }); });
Value t_88038 = listed({TX(17), TX(1825), TX(1826), TX(1825), TX(2091), TX(17), TX(11862)}); double n3_88039 = 7.0;
{ double e_88041 = 0.0;
for (; (e_88041 < n3_88039); (e_88041 = (e_88041 + 1.0))) {
(void)({ const Value t209436[] = {K2_88028, P15_88031, element(t_88038, e_88041), Value(0.0), Value((16.9 - (e_88041 * 1.75))), Value(1.5), col_88036, Value((({ double t209437 = Jmod(std::floor((num(time_88035) * 3.0)), 24.0); (t209437 == e_88041); }) ? 0.5 : 1.0))}; call(G.neonText2_3177, undefined, t209436, uint32_t(8)); });
} }
(void)({ const Value t209438[] = {K2_88028, P15_88031, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_3169, NM(1107), SITE(131937)), Value(1.4)}; call(G.tube6_3176, undefined, t209438, uint32_t(5)); });
(void)({ const Value t209439 = P15_88031; ({ const Value t209440[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t209441[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_88032, undefined, t209441, uint32_t(1)); })}; invoke(t209439, NM(476), SITE(131938), t209440, uint32_t(5)); }); });
(void)({ const Value t209444 = ({ const Value t209442 = K2_88028; ({ const Value t209443[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_88034, NM(65), SITE(131939)))))}; invoke(t209442, NM(555), SITE(131940), t209443, uint32_t(2)); }); }); set(c2_88033, NM(27), t209444, SITE(131941)); t209444; });
(void)({ const Value t209445 = c2_88033; ({ const Value t209446[] = {({ const Value t209447 = P15_88031; ({ const Value t209448[] = {Value((-9.3))}; invoke(t209447, NM(477), SITE(131942), t209448, uint32_t(1)); }); }), ({ const Value t209449 = P15_88031; ({ const Value t209450[] = {Value(5.1)}; invoke(t209449, NM(560), SITE(131943), t209450, uint32_t(1)); }); }), Value((18.6 * num(get(T6_88030, NM(302), SITE(131944))))), Value((1.5 * num(get(T6_88030, NM(302), SITE(131945)))))}; invoke(t209445, NM(46), SITE(131946), t209446, uint32_t(4)); }); });
(void)({ const Value t209451 = P15_88031; ({ const Value t209452[] = {({ Value t209453 = listed({TX(13348), TX(13349), TX(13350)}); element(t209453, Jmod(num(get(i_88029, NM(492), SITE(131947))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t209454 = K2_88028; ({ const Value t209455[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t209454, NM(555), SITE(131948), t209455, uint32_t(1)); }); })}; invoke(t209451, NM(39), SITE(131949), t209452, uint32_t(5)); }); });
(void)({ const Value t209456 = P15_88031; ({ const Value t209457[] = {TX(13351), Value(0.0), Value(3.62), Value(0.5), ({ const Value t209458 = K2_88028; ({ const Value t209459[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t209458, NM(555), SITE(131950), t209459, uint32_t(1)); }); })}; invoke(t209456, NM(39), SITE(131951), t209457, uint32_t(5)); }); });
(void)({ const Value t209460[] = {K2_88028, P15_88031, ({ const Value t209461 = global(NM(122), SITE(131952)); ({ const Value t209462[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w14578, "", 2, {}, 2))}; invoke(t209461, NM(123), SITE(131953), t209462, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_88035) * 6.0))))), Value(0.5)}; call(G.lampRow_3234, undefined, t209460, uint32_t(6)); });
(void)({ const Value t209463 = P15_88031; ({ const Value t209464[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t209465 = K2_88028; ({ const Value t209466[] = {({ const Value t209467 = K2_88028; ({ const Value t209468[] = {({ const Value t209469 = L5_88034; ({ const Value t209470[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t209469, NM(193), SITE(131954), t209470, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_88034, NM(65), SITE(131955)))))}; invoke(t209467, NM(556), SITE(131956), t209468, uint32_t(3)); }); })}; invoke(t209465, NM(555), SITE(131957), t209466, uint32_t(1)); }); })}; invoke(t209463, NM(476), SITE(131958), t209464, uint32_t(5)); }); });
(void)({ const Value t209471 = P15_88031; ({ const Value t209472[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t209473[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_88032, undefined, t209473, uint32_t(1)); })}; invoke(t209471, NM(476), SITE(131959), t209472, uint32_t(5)); }); });
{ double e_88044 = 0.0;
for (; (e_88044 < 4.0); (e_88044 = (e_88044 + 1.0))) {
(void)({ const Value t209475 = K2_88028; ({ const Value t209476[] = {Value(({ double t209477 = (num(get(i_88029, NM(103), SITE(131960))) - 5.4); (t209477 + (e_88044 * 1.1)); })), Value((num(get(i_88029, NM(493), SITE(131961))) - 1.6)), ({ Obj* t209478 = object(2); copyInto(t209478, ({ const Value t209479 = K2_88028; ({ const Value t209480[] = {Value(({ double t209481 = Jmod(num(get(i_88029, NM(492), SITE(131962))), 91.0); (t209481 + e_88044); }))}; invoke(t209479, NM(631), SITE(131963), t209480, uint32_t(1)); }); })); t209478->put(NM(370), Value(1.0)); Value{t209478}; })}; invoke(t209475, NM(505), SITE(131964), t209476, uint32_t(3)); }); });
} }
(void)({ const Value t209482[] = {K2_88028, i_88029, Value((num(get(i_88029, NM(493), SITE(131965))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(13352), Value(1.0)})})}; call(G.cars4_3424, undefined, t209482, uint32_t(4)); });
return undefined;
}
// gullflock 110712
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88485 = c[0]; Value q2_88486 = c[1]; Value T6_88487 = c[2]; 
double n3_88488 = (9.0 + double(i32((num(({ const Value t211087 = T6_88487; ({ const Value t211088[] = {Value(1.0)}; invoke(t211087, NM(61), SITE(132899), t211088, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88489 = ((((std::fabs(({ Value t211089 = get(K2_88485, NM(103), SITE(132900)); (num(t211089) - num(get(q2_88486, NM(103), SITE(132901)))); })) < 26.0) && less(get(K2_88485, NM(296), SITE(132902)), Value(14.0), 1)) && less(get(q2_88486, NM(493), SITE(132903)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88489; undefined; });
{ double j_88490 = 0.0;
for (; (j_88490 < n3_88488); (j_88490 = (j_88490 + 1.0))) {
{
Value X_88491 = ({ Value t211096 = ({ Value t211093 = get(q2_88486, NM(103), SITE(132904)); add(t211093, Value(((num(({ const Value t211091 = T6_88487; ({ const Value t211092[] = {Value((3.0 + j_88490))}; invoke(t211091, NM(61), SITE(132905), t211092, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211096, Value(((std::sin(({ double t211095 = (num(get(K2_88485, NM(502), SITE(132907))) * 0.5); (t211095 + (j_88490 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t211094 = (num(get(K2_88485, NM(502), SITE(132906))) * 3.0); (t211094 + j_88490); }))) : 0.0))); }); double z_88492 = ({ Value t211099 = get(q2_88486, NM(493), SITE(132908)); (num(t211099) - (4.0 * num(({ const Value t211097 = T6_88487; ({ const Value t211098[] = {Value((30.0 + j_88490))}; invoke(t211097, NM(61), SITE(132909), t211098, uint32_t(1)); }); })))); }); const Value t211101 = listOf(({ const Value t211100[] = {K2_88485, X_88491, Value(z_88492)}; call(G.foot4_3225, undefined, t211100, uint32_t(3)); })); Value x_88493 = element(t211101, 0.0); Value y_88494 = element(t211101, 1.0); Value m3_88495 = element(t211101, 2.0); Value P15_88496 = ({ const Value t211102[] = {K2_88485, x_88493, y_88494, m3_88495, get(T6_88487, NM(190), SITE(132910)), Value((less(({ const Value t211103 = T6_88487; ({ const Value t211104[] = {Value((50.0 + j_88490))}; invoke(t211103, NM(61), SITE(132911), t211104, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t211102, uint32_t(6)); });
(void)({ const Value t211105 = P15_88496; ({ const Value t211106[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211107 = T6_88487; ({ const Value t211108[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211107, NM(204), SITE(132912), t211108, uint32_t(1)); }); }), Value(less(m3_88495, Value(7.0), 1))}; invoke(t211105, NM(747), SITE(132913), t211106, uint32_t(3)); }); });
(void)({ const Value t211109 = P15_88496; ({ const Value t211110[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211111 = T6_88487; ({ const Value t211112[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211111, NM(204), SITE(132914), t211112, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88495))))}; invoke(t211109, NM(210), SITE(132915), t211110, uint32_t(3)); }); });
}
} }
return undefined;
}
// S15 111444
Value w14704(const Call& c) { (void)c;     Value w_88922 = c[0]; Value d_88923 = c[1]; Value h4_88924 = c[2]; Value at19_88925 = c[3]; Value m3_88926 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_88922, d_88923, h4_88924}), at19_88925, m3_88926});
}
// f3 112461
Value f14762(Value q2_89275, bool s2_89276, Value mat5_89271) { 
return listed({({ const Value t213277[] = {q2_89275}; call(mat5_89271, undefined, t213277, uint32_t(1)); }), Value(s2_89276)});
}
// otters 113425
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89947 = c[0]; Value q2_89948 = c[1]; Value T6_89949 = c[2]; 
Value lev_89950 = ({ const Value t215487[] = {K2_89947, get(q2_89948, NM(103), SITE(135440))}; call(G.levOf_3513, undefined, t215487, uint32_t(2)); }); Value P15_89951 = ({ const Value t215488[] = {K2_89947, get(T6_89949, NM(7), SITE(135441)), ({ const Value t215489 = K2_89947; ({ const Value t215490[] = {lev_89950, get(q2_89948, NM(493), SITE(135442))}; invoke(t215489, NM(593), SITE(135443), t215490, uint32_t(2)); }); }), get(T6_89949, NM(302), SITE(135444)), get(T6_89949, NM(190), SITE(135445))}; call(G.pen5_3174, undefined, t215488, uint32_t(5)); }); Value f3_89952 = get(T6_89949, NM(204), SITE(135446));
(void)({ const Value t215491 = P15_89951; ({ const Value t215492[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t215493[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_89952, undefined, t215493, uint32_t(1)); })}; invoke(t215491, NM(562), SITE(135447), t215492, uint32_t(2)); }); });
{ double e_89953 = 0.0;
for (; (e_89953 < 3.0); (e_89953 = (e_89953 + 1.0))) {
{
double w_89954 = ({ double t215495 = (num(get(K2_89947, NM(502), SITE(135448))) * 0.8); (t215495 + (e_89953 * 2.0)); }); double a2_89955 = (((-1.5) + (e_89953 * 1.4)) + (0.3 * std::sin(w_89954))); double up6_89956 = (0.1 * Jmax(0.0, std::sin((w_89954 * 1.7)))); double b_89957 = (0.3 + (e_89953 * 0.03)); double d_89958 = (truthy(double(i32(e_89953) & i32(1.0))) ? (-1.0) : 1.0); Value c0_89960 = ({ const Value t215496[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_89952, undefined, t215496, uint32_t(1)); });
(void)({ const Value t215497 = P15_89951; ({ const Value t215498[] = {listed({listed({Value(f14857((-0.5), a2_89955, d_89958)), Value(b_89957)}), listed({Value(f14857((-0.44), a2_89955, d_89958)), Value(((b_89957 + 0.3) + up6_89956)), Value(f14857(0.1, a2_89955, d_89958)), Value(((b_89957 + 0.3) + up6_89956))}), listed({Value(f14857(0.4, a2_89955, d_89958)), Value(((b_89957 + 0.5) + up6_89956)), Value(f14857(0.56, a2_89955, d_89958)), Value(((b_89957 + 0.4) + up6_89956))}), listed({Value(f14857(0.7, a2_89955, d_89958)), Value((b_89957 + 0.3)), Value(f14857(0.5, a2_89955, d_89958)), Value((b_89957 + 0.2))}), listed({Value(f14857(0.3, a2_89955, d_89958)), Value(b_89957)})}), c0_89960}; invoke(t215497, NM(747), SITE(135449), t215498, uint32_t(2)); }); });
(void)({ const Value t215499 = P15_89951; ({ const Value t215500[] = {listed({listed({listed({Value(f14857((-0.46), a2_89955, d_89958)), Value((b_89957 + 0.08))}), listed({Value(f14857((-1.0), a2_89955, d_89958)), Value((b_89957 - 0.04))})})}), c0_89960, Value(Jmax(1.2, (0.1 * num(get(P15_89951, NM(302), SITE(135450))))))}; invoke(t215499, NM(210), SITE(135451), t215500, uint32_t(3)); }); });
(void)({ const Value t215501 = P15_89951; ({ const Value t215502[] = {listed({listed({Value(f14857(0.4, a2_89955, d_89958)), Value(((b_89957 + 0.3) + up6_89956))}), listed({Value(f14857(0.66, a2_89955, d_89958)), Value(((b_89957 + 0.36) + up6_89956))}), listed({Value(f14857(0.52, a2_89955, d_89958)), Value((b_89957 + 0.18))})}), ({ const Value t215503[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_89952, undefined, t215503, uint32_t(1)); }), Value(false)}; invoke(t215501, NM(747), SITE(135452), t215502, uint32_t(3)); }); });
}
} }
return undefined;
}
// ok 114004
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value e_90274 = c[0]; 
return ({ const Value t216393 = ({ const Value t216392[] = {e_90274}; call(G.day14_3555, undefined, t216392, uint32_t(1)); }); !truthy(t216393) ? t216393 : Value(less(get(get(e_90274, NM(501), SITE(135965)), NM(489), SITE(135966)), Value(0.15), 0)); });
}
// domeAt 115327
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value w_90494 = c[0]; Value s2_90495 = c[1]; 
Value d_90496 = get(({ const Value t216655[] = {w_90494, s2_90495}; call(G.chapter_3605, undefined, t216655, uint32_t(2)); }), NM(1060), SITE(136201));
return (truthy(({ const Value t216657 = ({ const Value t216656 = d_90496; !truthy(t216656) ? t216656 : Value(less(s2_90495, get(d_90496, NM(103), SITE(136202)), 3)); }); !truthy(t216657) ? t216657 : Value(less(s2_90495, get(d_90496, NM(101), SITE(136203)), 2)); })) ? d_90496 : null);
}
// goal 116191
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91069 = c[0]; Value w_91070 = c[1]; 
(void)({ const Value t217783 = B14_91069; ({ const Value t217784[] = {listed({listed({Value(((-num(w_91070)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91070)) / 2.0)), Value(2.44)}), listed({Value((num(w_91070) / 2.0)), Value(2.44)}), listed({Value((num(w_91070) / 2.0)), Value(0.0)})}), G.WHITE19_3644, Value(0.12)}; invoke(t217783, NM(49), SITE(136708), t217784, uint32_t(3)); }); });
{ double x_91071 = ((-num(w_91070)) / 2.0);
for (; ({ double t217786 = x_91071; (t217786 <= (num(w_91070) / 2.0)); }); (void)(x_91071 = (x_91071 + 0.3))) {
(void)({ const Value t217787 = B14_91069; ({ const Value t217788[] = {listed({listed({Value(x_91071), Value(0.0)}), listed({Value(x_91071), Value(2.44)})}), G.WHITE19_3644, Value(0.02), Value(0.5)}; invoke(t217787, NM(49), SITE(136709), t217788, uint32_t(4)); }); });
} }
{ double y_91072 = 0.3;
for (; (y_91072 < 2.4); (void)(y_91072 = (y_91072 + 0.3))) {
(void)({ const Value t217790 = B14_91069; ({ const Value t217791[] = {listed({listed({Value(((-num(w_91070)) / 2.0)), Value(y_91072)}), listed({Value((num(w_91070) / 2.0)), Value(y_91072)})}), G.WHITE19_3644, Value(0.02), Value(0.5)}; invoke(t217790, NM(49), SITE(136710), t217791, uint32_t(4)); }); });
} }
return undefined;
}
// dive 116552
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91262 = c[0]; 
(void)({ const Value t218302 = E2_91262; ({ const Value t218303[] = {TX(13615), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t218302, NM(716), SITE(137057), t218303, uint32_t(5)); }); });
if ((!truthy(get(E2_91262, NM(576), SITE(137058))) || less(get(E2_91262, NM(1132), SITE(137059)), Value(0.3), 0))) {
return undefined;
}
double T6_91263 = 9.0; double u_91264 = Jmod(num(({ Value t218306 = get(E2_91262, NM(174), SITE(137060)); add(t218306, Value((5.0 * num(({ const Value t218304 = E2_91262; ({ const Value t218305[] = {Value(4.0)}; invoke(t218304, NM(61), SITE(137061), t218305, uint32_t(1)); }); }))))); })), T6_91263); double F6_91265 = 3.9;
Value o_91266 = made(SHAPE(2169), {Value(1.0), TX(2319), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91264 < 2.4)) {
(void)({ const Value t218307 = E2_91262; ({ const Value t218308[] = {Value(1.0), ({ const Value t218309[] = {Value((-0.4)), Value(2.0), ({ const Value t218310[] = {Value((u_91264 / 1.6))}; call(G.clamp4_264, undefined, t218310, uint32_t(1)); })}; call(G.mix3_265, undefined, t218309, uint32_t(3)); }), ({ Obj* t218311 = object(5); copyInto(t218311, o_91266); t218311->put(NM(361), ((u_91264 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t218311->put(NM(496), ((u_91264 < 1.6) ? Value((u_91264 * 5.0)) : ({ 0.0; undefined; }))); t218311->put(NM(370), Value(1.0)); t218311->put(NM(145), Value(7.55)); Value{t218311}; })}; invoke(t218307, NM(425), SITE(137062), t218308, uint32_t(3)); }); });
} else {
if ((u_91264 < (2.4 + F6_91265))) {
{
double q2_91267 = (u_91264 - 2.4); double y_91268 = ((7.55 + (1.2 * q2_91267)) - (((G.G10_3643 / 2.0) * q2_91267) * q2_91267)); const Value t218312 = get(E2_91262, NM(1195), SITE(137063)); needObject(t218312); Value c2_91269 = get(t218312, NM(186), SITE(137064));
if ((y_91268 > (-0.6))) {
{
(void)({ const Value t218313 = c2_91269; invoke(t218313, NM(35), SITE(137065), nullptr, uint32_t(0)); });
(void)({ const Value t218314 = c2_91269; ({ const Value t218315[] = {({ const Value t218316 = get(E2_91262, NM(876), SITE(137066)); ({ const Value t218317[] = {Value((2.1 + (0.5 * q2_91267)))}; invoke(t218316, NM(477), SITE(137067), t218317, uint32_t(1)); }); }), ({ const Value t218318 = get(E2_91262, NM(876), SITE(137068)); ({ const Value t218319[] = {Value((y_91268 + 0.9))}; invoke(t218318, NM(560), SITE(137069), t218319, uint32_t(1)); }); })}; invoke(t218314, NM(187), SITE(137070), t218315, uint32_t(2)); }); });
(void)({ const Value t218320 = c2_91269; ({ const Value t218321[] = {Value((((q2_91267 / F6_91265) * M_PI) * 3.0))}; invoke(t218320, NM(279), SITE(137071), t218321, uint32_t(1)); }); });
(void)({ const Value t218322 = E2_91262; ({ const Value t218323[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91262, NM(302), SITE(137072))))), ({ Obj* t218324 = object(3); copyInto(t218324, o_91266); t218324->put(NM(361), TX(286)); t218324->put(NM(370), Value(1.0)); Value{t218324}; })}; invoke(t218322, NM(1721), SITE(137073), t218323, uint32_t(4)); }); });
(void)({ const Value t218325 = c2_91269; invoke(t218325, NM(40), SITE(137074), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t218326 = E2_91262; ({ const Value t218327[] = {Value(2.0), Value((-1.6)), ({ Obj* t218328 = object(3); copyInto(t218328, o_91266); t218328->put(NM(361), TX(499)); t218328->put(NM(370), Value(1.0)); Value{t218328}; })}; invoke(t218326, NM(425), SITE(137075), t218327, uint32_t(3)); }); });
return undefined;
}
// function 116609
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value e_91286 = c[0]; 
return Value(!truthy(({ const Value t218365 = G.ONCE_3673; ({ const Value t218366[] = {element(e_91286, 0.0)}; invoke(t218365, NM(443), SITE(137096), t218366, uint32_t(1)); }); })));
}
// soft5 118870
Value w15258(const Call& c) { (void)c;     Value K2_91504 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K2_91504, NM(207), SITE(137355)), NM(65), SITE(137356))))));
}
// PX 119512
Value w15293(const Call& c) { (void)c;   const Value X_91667 = c.fn->held_()[0]; const Value S44_91666 = c.fn->held_()[1];  Value x_91669 = c[0]; 
return Value(((num(x_91669) - num(X_91667)) * num(S44_91666)));
}
// arc2 119586
Value f15313(double k_91721, double a2_91722, Value c2_91710, Value X_91713, double R6_91715, Value y_91717, double H7_91716) { if (missing(a2_91722)) a2_91722 = 0.0; 
(void)({ const Value t219229 = c2_91710; invoke(t219229, NM(119), SITE(137614), nullptr, uint32_t(0)); });
{ double e_91723 = 0.0;
for (; (e_91723 <= 28.0); (e_91723 = (e_91723 + 1.0))) {
{
double u_91724 = (M_PI * (1.0 - (e_91723 / 28.0)));
(void)({ const Value t219231 = c2_91710; ({ const Value t219232[] = {add(X_91713, Value(((std::cos(u_91724) * R6_91715) * k_91721))), Value(((num(y_91717) - ((Jpow(std::sin(u_91724), 0.86) * H7_91716) * k_91721)) + a2_91722))}; invoke(t219231, NM(276), SITE(137615), t219232, uint32_t(2)); }); });
}
} }
(void)({ const Value t219233 = c2_91710; invoke(t219233, NM(277), SITE(137616), nullptr, uint32_t(0)); });
return undefined;
}
// pickOf2 120015
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value i_91926 = c[0]; Value l_91927 = c[1]; Value t219859 = c[2]; if (t219859.undef()) t219859 = Value(0.0); Value n3_91928 = t219859; 
return element(l_91927, std::floor(({ Value t219862 = ({ const Value t219860[] = {({ const Value t219861 = get(i_91926, NM(492), SITE(138012)); truthy(t219861) ? t219861 : Value(1.0); }), add(Value(8800.0), n3_91928)}; call(G.hash_268, undefined, t219860, uint32_t(2)); }); (num(t219862) * num(lengthOf(l_91927, SITE(138013)))); })));
}
// rgb9 121775
Value w15486(const Call& c) { (void)c;     Value a2_92681 = c[0]; Value b_92682 = c[1]; Value t_92683 = c[2]; 
return ({ const Value t221762 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221763[] = {Value(function(w15487, "", 1, {a2_92681, b_92682, t_92683}, 2))}; invoke(t221762, NM(16), SITE(139110), t221763, uint32_t(1)); }); });
}
// tex 122694
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93171 = c[0]; Value kind3_93172 = c[1]; Value px3_93173 = c[2]; 
Value key7_93174 = ({ Value t222627 = add(kind3_93172, px3_93173); add(t222627, Value(equal(get(get(K2_93171, NM(186), SITE(139511)), NM(522), SITE(139512)), Value(true)))); });
if (isIn(key7_93174, G.TEX_3967)) {
return element(G.TEX_3967, key7_93174);
}
Value o_93175 = ({ const Value t222628[] = {Value((16.0 * num(px3_93173))), Value((32.0 * num(px3_93173)))}; call(G.can3_3968, undefined, t222628, uint32_t(2)); }); Value g_93176 = ({ Value t222630; t222630 = ({ const Value t222631 = o_93175; if (t222631.none()) goto L222629; const Value t222632 = get(t222631, NM(43), SITE(139513)); if (t222632.none()) goto L222629; ({ const Value t222633[] = {TX(20)}; call(t222632, t222631, t222633, uint32_t(1)); }); }); L222629: t222630; });
if ((!truthy(g_93176) || !truthy(get(get(K2_93171, NM(186), SITE(139514)), NM(3245), SITE(139515))))) {
return ({ const Value t222634 = null; put(G.TEX_3967, key7_93174, t222634); t222634; });
}

{ double e_93181 = 0.0;
for (; (e_93181 < 32.0); (e_93181 = (e_93181 + 1.0))) {
{ double k_93182 = 0.0;
for (; (k_93182 < 16.0); (k_93182 = (k_93182 + 1.0))) {
{
Value v_93183 = ({ double t222637 = e_93181; f15567(t222637, k_93182, 1.0); }); double x_93184 = (k_93182 * num(px3_93173)); double y_93185 = (e_93181 * num(px3_93173));
if (equal(kind3_93172, TX(2396))) {
{
(void)({ const Value t222638 = glue({TX(218), Value(double(i32((30.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(2790)}); set(g_93176, NM(27), t222638, SITE(139516)); t222638; });
(void)({ const Value t222639 = g_93176; ({ const Value t222640[] = {Value((x_93184 + (num(px3_93173) * 0.2))), Value((y_93185 + (num(px3_93173) * 0.24))), Value((num(px3_93173) * 0.6)), Value((num(px3_93173) * 0.54))}; invoke(t222639, NM(46), SITE(139517), t222640, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93172, TX(2397))) {
{
(void)({ const Value t222641 = glue({TX(218), Value(double(i32((34.0 + (34.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_93183)))) | i32(0.0))), TX(13664)}); set(g_93176, NM(27), t222641, SITE(139518)); t222641; });
(void)({ const Value t222642 = g_93176; ({ const Value t222643[] = {Value(x_93184), Value((y_93185 + (num(px3_93173) * 0.3))), px3_93173, Value((num(px3_93173) * 0.5))}; invoke(t222642, NM(46), SITE(139519), t222643, uint32_t(4)); }); });
if (less(px3_93173, Value(7.0), 1)) {
{
(void)({ const Value t222644 = TX(13665); set(g_93176, NM(27), t222644, SITE(139520)); t222644; });
(void)({ const Value t222645 = g_93176; ({ const Value t222646[] = {Value(x_93184), Value((y_93185 + (num(px3_93173) * 0.3))), Value((num(px3_93173) * 0.06)), Value((num(px3_93173) * 0.5))}; invoke(t222645, NM(46), SITE(139521), t222646, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_93172, TX(2395))) {
{
(void)({ const Value t222647 = (less(v_93183, Value(0.5), 0) ? glue({TX(13666), Value((0.05 + (0.2 * num(v_93183)))), TX(22)}) : glue({TX(13667), Value((0.12 * (num(v_93183) - 0.5))), TX(22)})); set(g_93176, NM(27), t222647, SITE(139522)); t222647; });
(void)({ const Value t222648 = g_93176; ({ const Value t222649[] = {Value(x_93184), Value(y_93185), px3_93173, px3_93173}; invoke(t222648, NM(46), SITE(139523), t222649, uint32_t(4)); }); });
(void)({ const Value t222650 = TX(13668); set(g_93176, NM(27), t222650, SITE(139524)); t222650; });
(void)({ const Value t222651 = g_93176; ({ const Value t222652[] = {Value(x_93184), Value(y_93185), Value(Jmax(0.6, (num(px3_93173) * 0.07))), px3_93173}; invoke(t222651, NM(46), SITE(139525), t222652, uint32_t(4)); }); });
(void)({ const Value t222653 = g_93176; ({ const Value t222654[] = {Value(x_93184), Value((y_93185 + (num(px3_93173) * 0.82))), px3_93173, Value((num(px3_93173) * 0.18))}; invoke(t222653, NM(46), SITE(139526), t222654, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93172, TX(2398))) {
{
(void)({ const Value t222655 = TX(13669); set(g_93176, NM(27), t222655, SITE(139527)); t222655; });
(void)({ const Value t222656 = g_93176; ({ const Value t222657[] = {Value((x_93184 + (num(px3_93173) * 0.05))), Value((y_93185 + (num(px3_93173) * 0.1))), Value((num(px3_93173) * 0.9)), Value((num(px3_93173) * 0.5))}; invoke(t222656, NM(46), SITE(139528), t222657, uint32_t(4)); }); });
(void)({ const Value t222658 = glue({TX(218), Value(double(i32((200.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_93183)))) | i32(0.0))), TX(467)}); set(g_93176, NM(27), t222658, SITE(139529)); t222658; });
(void)({ const Value t222659 = g_93176; ({ const Value t222660[] = {Value((x_93184 + (num(px3_93173) * 0.02))), Value((y_93185 + (num(px3_93173) * 0.56))), Value((num(px3_93173) * 0.96)), Value((num(px3_93173) * 0.3))}; invoke(t222659, NM(46), SITE(139530), t222660, uint32_t(4)); }); });
if (less(v_93183, Value(0.16), 0)) {
{
(void)({ const Value t222662 = ({ Value t222661 = listed({TX(13670), TX(13671), TX(13672)}); element(t222661, Jmod(k_93182, 3.0)); }); set(g_93176, NM(27), t222662, SITE(139531)); t222662; });
(void)({ const Value t222663 = g_93176; ({ const Value t222664[] = {Value((x_93184 + (num(px3_93173) * 0.2))), Value((y_93185 + (num(px3_93173) * 0.5))), Value((num(px3_93173) * 0.5)), Value((num(px3_93173) * 0.24))}; invoke(t222663, NM(46), SITE(139532), t222664, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t222668 = G.TEX_3967; ({ const Value t222667 = ({ const Value t222665 = get(K2_93171, NM(186), SITE(139533)); ({ const Value t222666[] = {o_93175, TX(12328)}; invoke(t222665, NM(3245), SITE(139534), t222666, uint32_t(2)); }); }); put(t222668, key7_93174, t222667); t222667; }); });
}
// function 123320
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93281 = c.fn->held_()[0]; const Value P15_93282 = c.fn->held_()[1]; const Value G22_93285 = c.fn->held_()[2]; const double n3_93287 = num(c.fn->held_()[3]); const Value X_93286 = c.fn->held_()[4]; const Value r4_93283 = c.fn->held_()[5];   
return ({ const Value t222785[] = {K2_93281, P15_93282, Value(0.0), Value((num(G22_93285) * 0.48)), Value((n3_93287 + 1.0)), X_93286, made(SHAPE(2207), {Value((7.0 + double(i32((num(({ const Value t222786[] = {Value(3.0)}; call(r4_93283, undefined, t222786, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3982, undefined, t222785, uint32_t(7)); });
}
// steamfield 125580
Value w15701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94057 = c[0]; Value i_94058 = c[1]; Value T6_94059 = c[2]; 
Value P15_94060 = ({ const Value t224861[] = {K2_94057, T6_94059}; call(G.at10_4012, undefined, t224861, uint32_t(2)); }); Value f3_94061 = ({ const Value t224862[] = {K2_94057}; call(G.near6_3171, undefined, t224862, uint32_t(1)); }); Value s2_94062 = get(i_94058, NM(492), SITE(140642));
(void)({ const Value t224863 = P15_94060; ({ const Value t224864[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t224865[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94061, undefined, t224865, uint32_t(1)); })}; invoke(t224863, NM(562), SITE(140643), t224864, uint32_t(2)); }); });
{ double e_94063 = 0.0;
for (; (e_94063 < 8.0); (e_94063 = (e_94063 + 1.0))) {
{
double a2_94064 = ((-18.0) + (e_94063 * 5.0));
(void)({ const Value t224867 = P15_94060; ({ const Value t224868[] = {Value(a2_94064), Value(0.5), Value(4.2), Value(0.5), ({ const Value t224869[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94061, undefined, t224869, uint32_t(1)); })}; invoke(t224867, NM(476), SITE(140644), t224868, uint32_t(5)); }); });
(void)({ const Value t224870 = P15_94060; ({ const Value t224871[] = {Value((a2_94064 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t224872 = K2_94057; ({ const Value t224873[] = {({ const Value t224874 = K2_94057; ({ const Value t224875[] = {get(get(K2_94057, NM(207), SITE(140645)), NM(579), SITE(140646)), ({ const Value t224876 = get(K2_94057, NM(207), SITE(140647)); ({ const Value t224877[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t224876, NM(193), SITE(140648), t224877, uint32_t(1)); }); }), Value(0.5)}; invoke(t224874, NM(556), SITE(140649), t224875, uint32_t(3)); }); })}; invoke(t224872, NM(555), SITE(140650), t224873, uint32_t(1)); }); }), Value(false)}; invoke(t224870, NM(476), SITE(140651), t224871, uint32_t(6)); }); });
}
} }
{ double e_94065 = 0.0;
for (; (e_94065 < 6.0); (e_94065 = (e_94065 + 1.0))) {
(void)({ const Value t224879[] = {K2_94057, P15_94060, Value(((-17.0) + (e_94065 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94062, Value((e_94065 * 3.0)))}; call(G.steam_3953, undefined, t224879, uint32_t(8)); });
} }
(void)({ const Value t224880 = P15_94060; ({ const Value t224881[] = {({ Arr* t224882 = array(3); t224882->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t224882->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t224882, ({ const Value t224883 = global(NM(122), SITE(140652)); ({ const Value t224884[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15702, "", 2, {}, 2))}; invoke(t224883, NM(123), SITE(140653), t224884, uint32_t(2)); }); })); Value{t224882}; }), ({ const Value t224885[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94061, undefined, t224885, uint32_t(1)); }), Value(1.3)}; invoke(t224880, NM(210), SITE(140654), t224881, uint32_t(3)); }); });
for (Walk t224886(listed({Value((-23.0)), Value(23.0)})); t224886.next();) { Value a2_94068 = t224886.now();
(void)({ const Value t224887[] = {K2_94057, P15_94060, a2_94068, Value(2.2)}; call(G.lantern_4006, undefined, t224887, uint32_t(4)); });
}
(void)({ const Value t224888[] = {K2_94057, P15_94060, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13720), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(613), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3910, undefined, t224888, uint32_t(9)); });
(void)({ const Value t224889 = P15_94060; ({ const Value t224890[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t224891[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94061, undefined, t224891, uint32_t(1)); }), Value(1.6)}; invoke(t224889, NM(210), SITE(140655), t224890, uint32_t(3)); }); });
if (less(({ const Value t224892[] = {K2_94057}; call(G.eve3_3904, undefined, t224892, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224893[] = {K2_94057, P15_94060, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3909, undefined, t224893, uint32_t(8)); });
}
(void)({ const Value t224894[] = {K2_94057, get(i_94058, NM(103), SITE(140656)), Value((num(get(i_94058, NM(493), SITE(140657))) - 1.0)), Value(5.0), s2_94062, Value(34.0), made(SHAPE(248), {TX(13721), TX(13721)})}; call(G.crowd3_4014, undefined, t224894, uint32_t(7)); });
return undefined;
}
// uni 126054
Value w15738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94297 = c[0]; Value i_94298 = c[1]; Value j_94299 = c[2]; 
bool summer3_94300 = (less(get(get(K2_94297, NM(501), SITE(140927)), NM(490), SITE(140928)), Value(19.0), 1) || (less(({ const Value t225396[] = {K2_94297}; call(G.dayOf2_3892, undefined, t225396, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t225397[] = {K2_94297}; call(G.dayOf2_3892, undefined, t225397, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t225398 = object(5); copyInto(t225398, ({ const Value t225399 = K2_94297; ({ const Value t225400[] = {add(Value((num(i_94298) * 5.0)), j_94299)}; invoke(t225399, NM(631), SITE(140929), t225400, uint32_t(1)); }); })); t225398->put(NM(460), (summer3_94300 ? TX(2521) : TX(13731))); t225398->put(NM(258), TX(13731)); t225398->put(NM(84), (truthy(Jmod(num(j_94299), 2.0)) ? TX(511) : ({ 0.0; undefined; }))); t225398->put(NM(510), TX(13732)); Value{t225398}; });
}
// frogs 126383
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94531 = c[0]; Value q2_94532 = c[1]; Value T6_94533 = c[2]; 
const Value t226125 = K2_94531; needObject(t226125); Value c2_94534 = get(t226125, NM(186), SITE(141314)); Value L5_94535 = get(t226125, NM(207), SITE(141315));
{ double e_94536 = 0.0;
for (; (e_94536 < 5.0); (e_94536 = (e_94536 + 1.0))) {
{
Value u_94537 = ({ Value t226127 = get(K2_94531, NM(502), SITE(141316)); double t226128 = e_94536; f417(t226127, 0.35, t226128, Value(5.0), get(q2_94532, NM(495), SITE(141317))); }); Value m3_94538 = get(T6_94533, NM(302), SITE(141318)); const Value t226133 = listOf(({ const Value t226129 = T6_94533; ({ const Value t226130[] = {({ Value t226132 = get(q2_94532, NM(103), SITE(141319)); add(t226132, Value(((num(({ const Value t226131[] = {get(q2_94532, NM(495), SITE(141320)), Value(e_94536)}; call(G.hash_268, undefined, t226131, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t226129, NM(81), SITE(141321), t226130, uint32_t(1)); }); })); Value x_94539 = element(t226133, 0.0); Value y_94540 = element(t226133, 1.0);
(void)({ const Value t226138 = ({ const Value t226134 = K2_94531; ({ const Value t226135[] = {({ const Value t226136 = K2_94531; ({ const Value t226137[] = {get(L5_94535, NM(579), SITE(141322)), G.WHITE25_3884, Value(0.3)}; invoke(t226136, NM(556), SITE(141323), t226137, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_94537))))}; invoke(t226134, NM(555), SITE(141324), t226135, uint32_t(2)); }); }); set(c2_94534, NM(289), t226138, SITE(141325)); t226138; });
(void)({ const double t226139 = 0.8; set(c2_94534, NM(290), Value(t226139), SITE(141326)); t226139; });
(void)({ const Value t226140 = c2_94534; invoke(t226140, NM(119), SITE(141327), nullptr, uint32_t(0)); });
(void)({ const Value t226141 = c2_94534; ({ const Value t226142[] = {x_94539, y_94540, Value(((0.1 + (0.6 * num(u_94537))) * num(m3_94538))), Value(((0.02 + (0.09 * num(u_94537))) * num(m3_94538))), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t226141, NM(324), SITE(141328), t226142, uint32_t(7)); }); });
(void)({ const Value t226143 = c2_94534; invoke(t226143, NM(291), SITE(141329), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// yukatas 126545
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94670 = c[0]; Value q2_94671 = c[1]; Value T6_94672 = c[2]; 
double n3_94673 = (2.0 + double(i32((num(({ const Value t226485 = T6_94672; ({ const Value t226486[] = {Value(3.0)}; invoke(t226485, NM(61), SITE(141539), t226486, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t226487[] = {K2_94670, q2_94671, T6_94672, Value(n3_94673), Value(40.0), Value(0.7), Value(function(w15795, "", 4, {K2_94670, q2_94671, T6_94672}, 2))}; call(G.walkers3_4055, undefined, t226487, uint32_t(7)); });
return undefined;
}
// manju 126662
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94748 = c[0]; Value q2_94749 = c[1]; Value T6_94750 = c[2]; 
Value P15_94751 = ({ const Value t226785[] = {K2_94748, T6_94750}; call(G.at11_4051, undefined, t226785, uint32_t(2)); }); Value f3_94752 = ({ const Value t226786[] = {K2_94748}; call(G.near6_3171, undefined, t226786, uint32_t(1)); });
(void)({ const Value t226787 = T6_94750; ({ const Value t226788[] = {get(T6_94750, NM(7), SITE(141704)), get(T6_94750, NM(8), SITE(141705)), Value(1.7)}; invoke(t226787, NM(239), SITE(141706), t226788, uint32_t(3)); }); });
(void)({ const Value t226789[] = {K2_94748, P15_94751, Value(2.6), TX(13784), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_94749, NM(495), SITE(141707))}; call(G.stand4_4058, undefined, t226789, uint32_t(7)); });
{ double e_94753 = 0.0;
for (; (e_94753 < 3.0); (e_94753 = (e_94753 + 1.0))) {
(void)({ const Value t226791 = P15_94751; ({ const Value t226792[] = {Value((-0.9)), Value((0.86 + (e_94753 * 0.26))), Value(0.9), Value(0.24), ({ const Value t226793[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_94752, undefined, t226793, uint32_t(1)); })}; invoke(t226791, NM(476), SITE(141708), t226792, uint32_t(5)); }); });
} }
(void)({ const Value t226794[] = {K2_94748, P15_94751, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_94749, NM(495), SITE(141709))}; call(G.steam_3953, undefined, t226794, uint32_t(8)); });
(void)({ const Value t226795 = K2_94748; ({ const Value t226796[] = {add(get(q2_94749, NM(103), SITE(141710)), Value(0.7)), add(get(q2_94749, NM(493), SITE(141711)), Value(0.3)), ({ Obj* t226797 = object(4); copyInto(t226797, ({ const Value t226798 = K2_94748; ({ const Value t226799[] = {get(q2_94749, NM(495), SITE(141712))}; invoke(t226798, NM(631), SITE(141713), t226799, uint32_t(1)); }); })); t226797->put(NM(460), TX(13750)); t226797->put(NM(297), Value(1.0)); t226797->put(NM(469), TX(2285)); Value{t226797}; })}; invoke(t226795, NM(505), SITE(141714), t226796, uint32_t(3)); }); });
if (less(({ const Value t226800 = T6_94750; ({ const Value t226801[] = {Value(1.0)}; invoke(t226800, NM(61), SITE(141715), t226801, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t226802 = (num(get(q2_94749, NM(103), SITE(141716))) - 1.9); double t226803 = (num(get(q2_94749, NM(493), SITE(141717))) - 0.2); Value t226804 = add(get(q2_94749, NM(495), SITE(141718)), Value(3.0)); f4010(K2_94748, Value(t226802), Value(t226803), t226804, made(SHAPE(2228), {Value(1.0)})); });
}
return undefined;
}
// bloom2 127086
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95066 = c[0]; Value q2_95067 = c[1]; Value T6_95068 = c[2]; Value col_95069 = c[3]; Value a2_95070 = c[4]; Value h4_95071 = c[5]; 
Value P15_95072 = ({ const Value t227678[] = {K2_95066, T6_95068}; call(G.at11_4051, undefined, t227678, uint32_t(2)); }); Value f3_95073 = ({ const Value t227679[] = {K2_95066}; call(G.near6_3171, undefined, t227679, uint32_t(1)); }); double n3_95074 = 60.0; Value l_95075 = Value(array());
{ double e_95076 = 0.0;
for (; (e_95076 < n3_95074); (e_95076 = (e_95076 + 1.0))) {
{
double x_95077 = ((-10.0) + ((20.0 * num(({ double t227682 = e_95076; add(Value(t227682), ({ const Value t227681[] = {get(q2_95067, NM(495), SITE(142212)), Value(e_95076)}; call(G.hash_268, undefined, t227681, uint32_t(2)); })); }))) / n3_95074));
(void)({ const Value t227683 = l_95075; ({ const Value t227684[] = {listed({listed({Value(x_95077), Value(0.0)}), listed({Value((x_95077 + (0.05 * std::sin(({ double t227685 = (num(get(K2_95066, NM(502), SITE(142213))) * 1.4); (t227685 + e_95076); }))))), Value((num(h4_95071) * (0.6 + (0.4 * num(({ const Value t227686[] = {get(q2_95067, NM(495), SITE(142214)), Value(e_95076), Value(2.0)}; call(G.hash_268, undefined, t227686, uint32_t(3)); }))))))})})}; invoke(t227683, NM(2), SITE(142215), t227684, uint32_t(1)); }); });
}
} }
(void)({ const Value t227687 = P15_95072; ({ const Value t227688[] = {l_95075, ({ const Value t227689[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95073, undefined, t227689, uint32_t(1)); }), Value(1.0)}; invoke(t227687, NM(210), SITE(142216), t227688, uint32_t(3)); }); });
if (less(a2_95070, Value(0.05), 1)) {
{
const Value t227690 = K2_95066; needObject(t227690); Value c2_95078 = get(t227690, NM(186), SITE(142217));
(void)({ const Value t227697 = ({ const Value t227691 = K2_95066; ({ const Value t227692[] = {({ const Value t227693 = K2_95066; ({ const Value t227694[] = {({ const Value t227695 = get(K2_95066, NM(207), SITE(142218)); ({ const Value t227696[] = {col_95069}; invoke(t227695, NM(193), SITE(142219), t227696, uint32_t(1)); }); }), get(get(K2_95066, NM(207), SITE(142220)), NM(104), SITE(142221)), Value(0.12)}; invoke(t227693, NM(556), SITE(142222), t227694, uint32_t(3)); }); }), a2_95070}; invoke(t227691, NM(555), SITE(142223), t227692, uint32_t(2)); }); }); set(c2_95078, NM(27), t227697, SITE(142224)); t227697; });
(void)({ const Value t227698 = c2_95078; invoke(t227698, NM(119), SITE(142225), nullptr, uint32_t(0)); });
for (Walk t227699(l_95075); t227699.next();) { const Value t227700 = listOf(t227699.now()); const Value t227701 = listOf(element(t227700, 1.0)); Value x_95079 = element(t227701, 0.0); Value y_95080 = element(t227701, 1.0);
{
double d_95081 = Jmax(0.8, (0.055 * num(get(P15_95072, NM(302), SITE(142226))))); Value v_95082 = ({ const Value t227702[] = {Value(double(i32((num(x_95079) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3958, undefined, t227702, uint32_t(2)); });
{ double e_95083 = 0.0;
for (; (e_95083 < 4.0); (e_95083 = (e_95083 + 1.0))) {
{
Value X_95084 = ({ const Value t227704 = P15_95072; ({ const Value t227705[] = {add(x_95079, Value((0.1 * ((num(({ const Value t227706[] = {add(Value((e_95083 * 3.0)), v_95082), Value(5.0)}; call(G.mod2_3958, undefined, t227706, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t227704, NM(477), SITE(142227), t227705, uint32_t(1)); }); }); Value Y_95085 = ({ const Value t227707 = P15_95072; ({ const Value t227708[] = {Value((num(y_95080) - (e_95083 * 0.07)))}; invoke(t227707, NM(560), SITE(142228), t227708, uint32_t(1)); }); });
(void)({ const Value t227709 = c2_95078; ({ const Value t227710[] = {add(X_95084, Value(d_95081)), Y_95085}; invoke(t227709, NM(326), SITE(142229), t227710, uint32_t(2)); }); });
(void)({ const Value t227711 = c2_95078; ({ const Value t227712[] = {X_95084, Y_95085, Value(d_95081), Value(0.0), Value(7.0)}; invoke(t227711, NM(275), SITE(142230), t227712, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t227713 = c2_95078; invoke(t227713, NM(204), SITE(142231), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// room 128373
Value w15945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95399 = c[0]; Value after_95400 = c[1]; 
for (Walk t228339((truthy(get(self, NM(1746), SITE(142542))) ? listed({TX(11911), TX(4007), TX(11862), TX(13823), TX(304), TX(393), TX(13822), TX(1826)}) : listed({TX(11911), TX(4007), TX(11862), TX(13823)}))); t228339.next();) { Value k_95401 = t228339.now();
{
Value b_95402 = ({ const Value t228340[] = {add(add(lengthOf(element(self, k_95401), SITE(142543)), before2_95399), after_95400)}; construct(global(NM(213), SITE(142544)), t228340, uint32_t(1)); });
(void)({ const Value t228341 = b_95402; ({ const Value t228342[] = {element(self, k_95401), before2_95399}; invoke(t228341, NM(76), SITE(142545), t228342, uint32_t(2)); }); });
(void)({ const Value t228343 = b_95402; put(self, k_95401, t228343); t228343; });
}
}
(void)({ const Value t228344 = self; const Value t228346 = get(t228344, NM(171), SITE(142546)); const Value t228347 = add(t228346, before2_95399); set(t228344, NM(171), t228347, SITE(142547)); t228347; });
return undefined;
}
// speakers 132921
Value w16259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97060 = c[0]; Value d_97061 = c[1]; Value t230843 = c[2]; if (t230843.undef()) t230843 = Value(3.0); Value n3_97062 = t230843; 
(void)({ const Value t230844 = self; ({ const Value t230845[] = {X_97060, d_97061}; invoke(t230844, NM(81), SITE(144184), t230845, uint32_t(2)); }); });
{ double i_97063 = 0.0;
for (; less(Value(i_97063), n3_97062, 0); (i_97063 = (i_97063 + 1.0))) {
{
double y_97064 = (i_97063 * 1.02);
(void)({ const Value t230847 = self; ({ const Value t230848[] = {X_97060, add(X_97060, Value(1.2)), d_97061, add(d_97061, Value(0.9)), Value(y_97064), Value((y_97064 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t230847, NM(476), SITE(144185), t230848, uint32_t(7)); }); });
(void)({ const Value t230849 = self; ({ const Value t230850[] = {add(X_97060, Value(0.6)), Value((y_97064 + 0.4)), Value(0.34), Value((num(d_97061) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t230849, NM(349), SITE(144186), t230850, uint32_t(5)); }); });
(void)({ const Value t230851 = self; ({ const Value t230852[] = {add(X_97060, Value(0.6)), Value((y_97064 + 0.82)), Value(0.11), Value((num(d_97061) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t230851, NM(349), SITE(144187), t230852, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 134019
Value w16358(const Call& c) { (void)c;   Box* X0_97776 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97782 = c[0]; 
return Value(({ Value t232781 = element(q2_97782, 1.0); less(t232781, X0_97776->v, 1); }));
}
// function 135539
Value w16419(const Call& c) { (void)c;     const Value t233310 = listOf(c[0]); Value a2_98031 = element(t233310, 0.0); Value b_98032 = element(t233310, 1.0); Value c2_98033 = element(t233310, 2.0); Value d_98034 = element(t233310, 3.0); 
return listed({a2_98031, b_98032, c2_98033, d_98034, b_98032});
}
// asia 135543
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98037 = c[0]; 
return ({ Arr* t233312 = array(3); spread(t233312, (equal(get(R6_98037, NM(256), SITE(145407)), TX(2178)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t233312, (truthy(get(R6_98037, NM(1694), SITE(145408))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t233312, (truthy(get(R6_98037, NM(1695), SITE(145409))) ? G.FARS_4459 : Value(array()))); Value{t233312}; });
}
// hill 135930
Value w16480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98304 = c[0]; Value p_98305 = c[1]; Value z_98306 = c[2]; Value d_98307 = c[3]; Value h4_98308 = c[4]; 
Value t_98309 = get(M7_98304, NM(174), SITE(145837)); Value s2_98310 = get(p_98305, NM(103), SITE(145838));
if (!truthy(t_98309)) {
return Value(Jmax(num(h4_98308), num(add(get(p_98305, NM(542), SITE(145839)), Value(10.3)))));
}
double q2_98311 = Jmax(0.0, (({ double t233879 = (num(s2_98310) - num(get(t_98309, NM(103), SITE(145840)))); Jmin(t233879, (num(get(t_98309, NM(101), SITE(145841))) - num(s2_98310))); }) - 10.0)); Value n3_98312 = ({ const Value t233880[] = {get(get(self, NM(4), SITE(145842)), NM(492), SITE(145843)), Value(70.0), Value(({ double t233881 = (num(s2_98310) / 47.0); (t233881 + (num(d_98307) / 90.0)); }))}; call(G.noise_269, undefined, t233880, uint32_t(3)); }); double top3_98313 = Jmin(1.0, (({ Value t233882 = get(t_98309, NM(101), SITE(145844)); (num(t233882) - num(get(t_98309, NM(103), SITE(145845)))); }) / 900.0));
double up6_98314 = ({ double t233887 = ({ double t233885 = (10.3 + (((24.0 + (62.0 * top3_98313)) + (14.0 * num(n3_98312))) * (1.0 - std::exp(((-q2_98311) / 95.0))))); (t233885 + ({ double t233884 = Jmin(30.0, (num(d_98307) * 0.3)); (t233884 * num(({ const Value t233883[] = {Value(q2_98311), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t233883, uint32_t(3)); }))); })); }); (t233887 * (1.0 - num(({ const Value t233886[] = {d_98307, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t233886, uint32_t(3)); })))); });
if (less(d_98307, Value(14.0), 0)) {
(void)(up6_98314 = Jmax(up6_98314, 10.3));
}
for (Walk t233888(({ const Value t233890 = M7_98304; Value t233889 = get(t233890, NM(3425), SITE(145846)); if (!truthy(t233889)) { t233889 = get(t_98309, NM(102), SITE(145848)); set(t233890, NM(3425), t233889, SITE(145847)); } t233889; })); t233888.next();) { Value H7_98315 = t233888.now();
{
double k_98316 = ({ Value t233893 = ({ const Value t233891[] = {Value((num(s2_98310) - num(get(H7_98315, NM(60), SITE(145849))))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t233891, uint32_t(3)); }); (num(t233893) * num(({ const Value t233892[] = {Value((num(get(H7_98315, NM(129), SITE(145850))) - num(s2_98310))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t233892, uint32_t(3)); }))); });
if ((k_98316 > 0.0)) {
(void)(up6_98314 = ({ double t233903 = up6_98314; Jmax(t233903, ({ double t233902 = ({ double t233900 = (k_98316 * ({ double t233894 = ((num(get(H7_98315, NM(227), SITE(145851))) * 1.17) + 22.0); (t233894 + (16.0 * num(n3_98312))); })); (t233900 * ({ double t233899 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t233895[] = {get(get(self, NM(4), SITE(145852)), NM(492), SITE(145853)), Value(77.0), Value(({ double t233896 = (num(d_98307) / 210.0); (t233896 + (num(s2_98310) / 330.0)); }))}; call(G.noise_269, undefined, t233895, uint32_t(3)); }))))); (t233899 + (0.1 * num(add(Value(1.0), ({ const Value t233897[] = {get(get(self, NM(4), SITE(145854)), NM(492), SITE(145855)), Value(78.0), Value(({ double t233898 = (num(d_98307) / 74.0); (t233898 - (num(s2_98310) / 90.0)); }))}; call(G.noise_269, undefined, t233897, uint32_t(3)); }))))); })); }); (t233902 * (1.0 - num(({ const Value t233901[] = {z_98306, add(get(H7_98315, NM(64), SITE(145856)), Value(60.0)), add(get(H7_98315, NM(64), SITE(145857)), Value(1200.0))}; call(G.ease_267, undefined, t233901, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t233908 = ({ Value t233904 = get(p_98305, NM(542), SITE(145858)); add(t233904, Value(up6_98314)); }); Jmax(Jmax(num(h4_98308), num(t233908)), num(({ Value t233907 = get(p_98305, NM(542), SITE(145859)); add(t233907, ({ const Value t233905 = self; ({ const Value t233906[] = {M7_98304, s2_98310, z_98306}; invoke(t233905, NM(159), SITE(145860), t233906, uint32_t(3)); }); })); }))); }));
}
// L5 135959
Value w16485(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98334 = c.fn->held_()[0]; const Value h4_98331 = c.fn->held_()[1]; const Value s2_98335 = c.fn->held_()[2]; const Value f3_98332 = c.fn->held_()[3];  Value l_98340 = c[0]; 
double side8_98341 = (less(l_98340, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98342 = ({ const Value t233929[] = {w_98334, h4_98331, Value(side8_98341)}; call(G.place32_3723, undefined, t233929, uint32_t(3)); });
return ({ const Value t233930 = Q6_98342; ({ const Value t233931[] = {((side8_98341 < 0.0) ? s2_98335 : Value((num(({ Value t233932 = get(h4_98331, NM(60), SITE(145875)); add(t233932, get(h4_98331, NM(129), SITE(145876))); })) - num(s2_98335)))), Value(Jmax(30.0, num(({ const Value t233933 = self; ({ const Value t233934[] = {Value(side8_98341), f3_98332, l_98340}; invoke(t233933, NM(3426), SITE(145877), t233934, uint32_t(3)); }); }))))}; invoke(t233930, NM(565), SITE(145878), t233931, uint32_t(2)); }); });
}
// across4 136000
Value f16494(Value s2_98392, Value a2_98393, Value b_98394, Value y02_98395, Value y12_98396, Value col_98397, Value k_98398, Value y2_98399, Value y3_98400, Value F6_98358, Value L5_98349, Value pt_98360, Value cache2_98357, Value sc_98348, Value out10_98350) { if (missing(y2_98399)) y2_98399 = y02_98395; if (missing(y3_98400)) y3_98400 = y12_98396; 
Value f3_98401 = f16489(s2_98392, cache2_98357, sc_98348, out10_98350);
(void)({ const Value t234014 = L5_98349; ({ Arr* t234015 = array(7); t234015->push(f16490(f3_98401, a2_98393, y02_98395, out10_98350)); t234015->push(f16490(f3_98401, b_98394, y2_98399, out10_98350)); t234015->push(f16490(f3_98401, b_98394, y3_98400, out10_98350)); t234015->push(f16490(f3_98401, a2_98393, y12_98396, out10_98350)); t234015->push(col_98397); t234015->push(k_98398); spread(t234015, (equal(k_98398, Value(18.0)) ? Value(array()) : listed({listed({a2_98393, y02_98395}), listed({b_98394, y2_98399}), listed({b_98394, y3_98400}), listed({a2_98393, y12_98396})}))); const Value t234015r = invoke(t234014, NM(1749), SITE(145960), t234015->a, uint32_t(t234015->n)); keep(t234015); t234015r; }); });
return undefined;
}
Value w16494(const Call& c) { (void)c; const Value F6_98358 = c.fn->held_()[0]; const Value L5_98349 = c.fn->held_()[1]; const Value pt_98360 = c.fn->held_()[2]; const Value cache2_98357 = c.fn->held_()[3]; const Value sc_98348 = c.fn->held_()[4]; const Value out10_98350 = c.fn->held_()[5]; return Value(f16494(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98358, L5_98349, pt_98360, cache2_98357, sc_98348, out10_98350)); }
// P15 136611
Value f16669(Value e_99263, double r4_99264, double u_99265, Value pt_99251, Value f3_99259, Value o_99260) { 
Value p_99266 = ({ const Value t235210[] = {f3_99259, add(o_99260, Value(((std::sin(num(e_99263)) * r4_99264) * 0.5))), Value(u_99265)}; call(pt_99251, undefined, t235210, uint32_t(3)); }); double d_99267 = (std::cos(num(e_99263)) * r4_99264);
return listed({({ Value t235211 = element(p_99266, 0.0); add(t235211, Value((num(get(f3_99259, NM(126), SITE(146595))) * d_99267))); }), element(p_99266, 1.0), Value(({ Value t235212 = element(p_99266, 2.0); (num(t235212) - (num(get(f3_99259, NM(186), SITE(146596))) * d_99267)); }))});
}
// P15 136634
Value f16672(double e_99298, double r4_99299, Value pt_99294, Value f3_99295, Value o_99296, Value wd_99288) { 
Value p_99300 = ({ const Value t235237[] = {f3_99295, add(o_99296, Value(((std::sin(e_99298) * r4_99299) * 34.0))), Value((-0.18))}; call(pt_99294, undefined, t235237, uint32_t(3)); }); double d_99301 = (((std::cos(e_99298) * r4_99299) * num(wd_99288)) * 0.8);
return listed({({ Value t235238 = element(p_99300, 0.0); add(t235238, Value((num(get(f3_99295, NM(126), SITE(146611))) * d_99301))); }), element(p_99300, 1.0), Value(({ Value t235239 = element(p_99300, 2.0); (num(t235239) - (num(get(f3_99295, NM(186), SITE(146612))) * d_99301)); }))});
}
// taper2 137316
Value w16753(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99716 = c[0]; 
Value g_99717 = ({ const Value t235874[] = {get(r4_99716, NM(124), SITE(147237)), ({ Value t235875 = get(r4_99716, NM(368), SITE(147238)); add(t235875, Value((0.3 * num(get(r4_99716, NM(140), SITE(147239)))))); })}; call(G.span5_4498, undefined, t235874, uint32_t(2)); });
return ({ const Value t235878 = g_99717; !truthy(t235878) ? t235878 : Value(({ double t235877 = ({ Value t235876 = element(g_99717, 1.0); (num(t235876) - num(element(g_99717, 0.0))); }); (t235877 < (0.96 * num(get(r4_99716, NM(4), SITE(147240))))); })); });
}
// function 137618
Value w16767(const Call& c) { Globals& G = *now_; (void)c;   const Value o_99771 = c.fn->held_()[0]; const Value k_99774 = c.fn->held_()[1];  Value v_99775 = c[0]; Value i_99776 = c[1]; 
return ({ const Value t236002[] = {element(o_99771, i_99776), v_99775, k_99774}; call(G.mix3_265, undefined, t236002, uint32_t(3)); });
}
// beside4 137918
Value w16775(const Call& c) { Globals& G = *now_; (void)c;     Value p_99796 = c[0]; Value l_99797 = c[1]; 
double g_99798 = 1000000000.0; double y02_99799 = 1000000000.0; double y12_99800 = (-1000000000.0);
for (Walk t236031(p_99796); t236031.next();) { Value q2_99801 = t236031.now();
{
(void)(y02_99799 = ({ double t236032 = y02_99799; Jmin(t236032, num(element(q2_99801, 1.0))); }));
(void)(y12_99800 = ({ double t236033 = y12_99800; Jmax(t236033, num(element(q2_99801, 1.0))); }));
}
}
{ double e_99802 = 0.0;
for (; (e_99802 < 4.0); (e_99802 = (e_99802 + 1.0))) {
{
Value s2_99803 = ({ const Value t236035[] = {p_99796, ({ const Value t236036[] = {({ const Value t236037[] = {element(l_99797, 1.0), element(l_99797, 3.0), Value((e_99802 / 3.0))}; call(G.mix3_265, undefined, t236037, uint32_t(3)); }), Value((y02_99799 + 0.01)), Value((y12_99800 - 0.01))}; call(G.clamp4_264, undefined, t236036, uint32_t(3)); })}; call(G.span5_4498, undefined, t236035, uint32_t(2)); });
if (truthy(s2_99803)) {
(void)(g_99798 = ({ double t236045 = g_99798; Jmin(t236045, ({ double t236044 = ({ double t236040 = ({ Value t236038 = element(s2_99803, 0.0); (num(t236038) - num(element(l_99797, 2.0))); }); Jmax(Jmax(0.0, t236040), ({ Value t236039 = element(l_99797, 0.0); (num(t236039) - num(element(s2_99803, 1.0))); })); }); Jhypot(t236044, ({ double t236043 = ({ double t236041 = y02_99799; (t236041 - num(element(l_99797, 3.0))); }); Jmax(Jmax(0.0, t236043), ({ Value t236042 = element(l_99797, 1.0); (num(t236042) - y12_99800); })); })); })); }));
}
}
} }
return Value(g_99798);
}
// steam 138512
Value w16808(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8117;
}
// function 138673
Value w16821(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_99864 = c.fn->held_()[0]; const Value Q6_99863 = c.fn->held_()[1]; const Value dt_99858 = c.fn->held_()[2];  Value i_99871 = c[0]; 
return ({ const Value t236164[] = {element(get(P15_99864, NM(549), SITE(147462)), i_99871), element(get(Q6_99863, NM(549), SITE(147463)), i_99871), Value(f16820(11.0, dt_99858))}; call(G.mix9_4541, undefined, t236164, uint32_t(3)); });
}
// function 140555
Value w16881(const Call& c) { (void)c;   const double mid6_100111 = num(c.fn->held_()[0]);  Value K2_100114 = c[0]; 
return f3812(K2_100114, mid6_100111, 1700.0);
}
// data 140822
Value w16899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236916[] = {get(self, NM(129), SITE(147955)), Value(0.0), Value((num(get(self, NM(126), SITE(147956))) * 28.0))}; construct(global(NM(77), SITE(147957)), t236916, uint32_t(3)); });
}
// rowAt 141220
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100428 = c[0]; Value side8_100429 = c[1]; Value j_100430 = c[2]; 
double n3_100431 = (less(side8_100429, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100432 = element(element(get(q2_100428, NM(140), SITE(148441)), n3_100431), j_100430);
if (!equal(h4_100432, ({ 0.0; undefined; }))) {
return h4_100432;
}
if (truthy(({ const Value t237514 = get(q2_100428, NM(319), SITE(148442)); !truthy(t237514) ? t237514 : Value(less(j_100430, get(q2_100428, NM(57), SITE(148443)), 3)); }))) {
{
Value y02_100440 = ({ const Value t237515 = self; ({ const Value t237516[] = {get(q2_100428, NM(319), SITE(148444)), side8_100429, j_100430}; invoke(t237515, NM(3477), SITE(148445), t237516, uint32_t(3)); }); }); Value y12_100441 = ({ const Value t237517 = self; ({ const Value t237518[] = {get(q2_100428, NM(320), SITE(148446)), side8_100429, j_100430}; invoke(t237517, NM(3477), SITE(148447), t237518, uint32_t(3)); }); });
(void)({ const Value t237520 = q2_100428; Value t237519 = get(t237520, NM(124), SITE(148448)); if (!truthy(t237519)) { t237519 = ({ const Value t237521 = self; ({ const Value t237522[] = {get(q2_100428, NM(103), SITE(148450)), get(q2_100428, NM(143), SITE(148451))}; invoke(t237521, NM(178), SITE(148452), t237522, uint32_t(2)); }); }); set(t237520, NM(124), t237519, SITE(148449)); } t237519; });
(void)({ Value t237525 = element(get(q2_100428, NM(61), SITE(148458)), n3_100431); ({ const Value t237524 = ({ const Value t237523[] = {element(element(get(get(q2_100428, NM(319), SITE(148453)), NM(61), SITE(148454)), n3_100431), j_100430), element(element(get(get(q2_100428, NM(320), SITE(148455)), NM(61), SITE(148456)), n3_100431), j_100430), get(q2_100428, NM(125), SITE(148457))}; call(G.mix3_265, undefined, t237523, uint32_t(3)); }); put(t237525, j_100430, t237524); t237524; }); });
return ({ Value t237528 = element(get(q2_100428, NM(140), SITE(148460)), n3_100431); ({ const Value t237527 = ({ const Value t237526[] = {y02_100440, y12_100441, get(q2_100428, NM(125), SITE(148459))}; call(G.mix3_265, undefined, t237526, uint32_t(3)); }); put(t237528, j_100430, t237527); t237527; }); });
}
}
if (truthy(({ const Value t237529 = get(q2_100428, NM(750), SITE(148461)); !truthy(t237529) ? t237529 : element(G.MORE_4697, j_100430); }))) {
{
const Value t237530 = listOf(element(G.MORE_4697, j_100430)); Value a2_100442 = element(t237530, 0.0); Value b_100443 = element(t237530, 1.0); Value u_100444 = element(t237530, 2.0); Value y02_100445 = ({ const Value t237531 = self; ({ const Value t237532[] = {q2_100428, side8_100429, a2_100442}; invoke(t237531, NM(3477), SITE(148462), t237532, uint32_t(3)); }); }); Value y12_100446 = ({ const Value t237533 = self; ({ const Value t237534[] = {q2_100428, side8_100429, b_100443}; invoke(t237533, NM(3477), SITE(148463), t237534, uint32_t(3)); }); });
(void)({ Value t237537 = element(get(q2_100428, NM(61), SITE(148466)), n3_100431); ({ const Value t237536 = ({ const Value t237535[] = {element(element(get(q2_100428, NM(61), SITE(148464)), n3_100431), a2_100442), element(element(get(q2_100428, NM(61), SITE(148465)), n3_100431), b_100443), u_100444}; call(G.mix3_265, undefined, t237535, uint32_t(3)); }); put(t237537, j_100430, t237536); t237536; }); });
return ({ Value t237540 = element(get(q2_100428, NM(140), SITE(148467)), n3_100431); ({ const Value t237539 = ({ const Value t237538[] = {y02_100445, y12_100446, u_100444}; call(G.mix3_265, undefined, t237538, uint32_t(3)); }); put(t237540, j_100430, t237539); t237539; }); });
}
}
Value p_100433 = ({ const Value t237542 = q2_100428; Value t237541 = get(t237542, NM(124), SITE(148468)); if (!truthy(t237541)) { t237541 = ({ const Value t237543 = self; ({ const Value t237544[] = {get(q2_100428, NM(103), SITE(148470)), get(q2_100428, NM(143), SITE(148471))}; invoke(t237543, NM(178), SITE(148472), t237544, uint32_t(2)); }); }); set(t237542, NM(124), t237541, SITE(148469)); } t237541; }); Value cut3_100434 = ((equal(j_100430, Value(2.0)) && !truthy(get(self, NM(606), SITE(148475)))) ? ({ const Value t237545[] = {get(self, NM(4), SITE(148473)), get(p_100433, NM(103), SITE(148474))}; call(G.front5_4344, undefined, t237545, uint32_t(2)); }) : null); Value d_100435 = (!equal(cut3_100434, null) ? ({ const Value t237546[] = {cut3_100434}; call(G.wing3_4343, undefined, t237546, uint32_t(1)); }) : element(get(q2_100428, NM(1074), SITE(148476)), j_100430)); Value e_100436 = (less(side8_100429, Value(0.0), 0) ? get(p_100433, NM(1784), SITE(148477)) : get(p_100433, NM(1785), SITE(148478)));
(void)({ Value t237549 = element(get(q2_100428, NM(61), SITE(148479)), n3_100431); ({ const double t237548 = std::fabs(num(({ const Value t237547[] = {p_100433, Value((num(side8_100429) * num(add(e_100436, d_100435))))}; call(G.bow2_4151, undefined, t237547, uint32_t(2)); }))); put(t237549, j_100430, Value(t237548)); t237548; }); });
Value M7_100437 = ({ const Value t237554 = get(self, NM(606), SITE(148480)); !truthy(t237554) ? t237554 : (({ Value t237553 = get(q2_100428, NM(1416), SITE(148487)); equal(t237553, ({ 0.0; undefined; })); }) ? ({ const Value t237552 = ({ const Value t237550 = get(self, NM(606), SITE(148481)); ({ const Value t237551[] = {get(p_100433, NM(103), SITE(148482)), get(p_100433, NM(103), SITE(148483))}; invoke(t237550, NM(450), SITE(148484), t237551, uint32_t(2)); }); }); set(q2_100428, NM(1416), t237552, SITE(148485)); t237552; }) : get(q2_100428, NM(1416), SITE(148486))); }); Value z_100438 = ({ const Value t237555 = self; ({ const Value t237556[] = {p_100433, Value((num(side8_100429) * num(add(e_100436, d_100435))))}; invoke(t237555, NM(1807), SITE(148488), t237556, uint32_t(2)); }); });
Value y_100439 = (truthy(({ const bool t237561 = (less(j_100430, Value(2.0), 0) && !truthy(({ const Value t237559[] = {get(self, NM(4), SITE(148491)), get(p_100433, NM(103), SITE(148492))}; call(G.at12_4188, undefined, t237559, uint32_t(2)); }))); !t237561 ? Value(t237561) : ({ const Value t237560 = M7_100437; truthy(t237560) ? t237560 : Value(!truthy(get(p_100433, NM(1793), SITE(148493)))); }); })) ? Value((num(get(p_100433, NM(542), SITE(148489))) - 0.02)) : ({ const Value t237557 = self; ({ const Value t237558[] = {q2_100428, side8_100429, j_100430, p_100433, add(e_100436, d_100435), z_100438}; invoke(t237557, NM(423), SITE(148490), t237558, uint32_t(6)); }); }));
if (truthy(M7_100437)) {
(void)(y_100439 = (truthy(get(p_100433, NM(1793), SITE(148498))) ? ({ const Value t237562 = get(self, NM(606), SITE(148494)); ({ const Value t237563[] = {M7_100437, p_100433, z_100438, d_100435, y_100439}; invoke(t237562, NM(1461), SITE(148495), t237563, uint32_t(5)); }); }) : ({ const Value t237564 = get(self, NM(606), SITE(148496)); ({ const Value t237565[] = {M7_100437, p_100433, d_100435, y_100439}; invoke(t237564, NM(654), SITE(148497), t237565, uint32_t(4)); }); })));
}
if (truthy(({ const bool t237566 = less(get(q2_100428, NM(302), SITE(148499)), Value(0.0), 1); !t237566 ? Value(t237566) : element(G.MORE_4697, j_100430); }))) {
{
const Value t237567 = listOf(element(G.MORE_4697, j_100430)); Value a2_100447 = element(t237567, 0.0); Value b_100448 = element(t237567, 1.0); Value u_100449 = element(t237567, 2.0);
(void)(y_100439 = ({ const Value t237568[] = {y_100439, ({ const Value t237569[] = {({ const Value t237570 = self; ({ const Value t237571[] = {q2_100428, side8_100429, a2_100447}; invoke(t237570, NM(3477), SITE(148500), t237571, uint32_t(3)); }); }), ({ const Value t237572 = self; ({ const Value t237573[] = {q2_100428, side8_100429, b_100448}; invoke(t237572, NM(3477), SITE(148501), t237573, uint32_t(3)); }); }), u_100449}; call(G.mix3_265, undefined, t237569, uint32_t(3)); }), get(q2_100428, NM(302), SITE(148502))}; call(G.mix3_265, undefined, t237568, uint32_t(3)); }));
(void)({ Value t237577 = element(get(q2_100428, NM(61), SITE(148507)), n3_100431); ({ const Value t237576 = ({ const Value t237574[] = {element(element(get(q2_100428, NM(61), SITE(148503)), n3_100431), j_100430), ({ const Value t237575[] = {element(element(get(q2_100428, NM(61), SITE(148504)), n3_100431), a2_100447), element(element(get(q2_100428, NM(61), SITE(148505)), n3_100431), b_100448), u_100449}; call(G.mix3_265, undefined, t237575, uint32_t(3)); }), get(q2_100428, NM(302), SITE(148506))}; call(G.mix3_265, undefined, t237574, uint32_t(3)); }); put(t237577, j_100430, t237576); t237576; }); });
}
}
return ({ Value t237579 = element(get(q2_100428, NM(140), SITE(148508)), n3_100431); ({ const Value t237578 = y_100439; put(t237579, j_100430, t237578); t237578; }); });
}
// colours 141380
Value w16967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100573 = c[0]; Value z_100574 = c[1]; Value h4_100575 = c[2]; Value side8_100576 = c[3]; Value s0_100577 = c[4]; 
Value w_100578 = get(self, NM(4), SITE(148654)); const Value t237772 = listOf(({ const Value t237770 = w_100578; ({ const Value t237771[] = {X_100573}; invoke(t237770, NM(684), SITE(148655), t237771, uint32_t(1)); }); })); Value a2_100579 = element(t237772, 0.0); Value b_100580 = element(t237772, 1.0); Value t_100581 = element(t237772, 2.0); Value R6_100582 = ({ Value t237773 = get(get(self, NM(104), SITE(148656)), NM(646), SITE(148657)); element(t237773, (less(t_100581, Value(0.5), 0) ? a2_100579 : b_100580)); }); Value both2_100583 = Value(function(w16968, "both2", 1, {a2_100579, t_100581, b_100580, self}, 2));
Value c2_100584 = undefined;
if (truthy(get(self, NM(606), SITE(148658)))) {
{
Value A3_100595 = element(get(get(self, NM(104), SITE(148659)), NM(646), SITE(148660)), a2_100579); Value B14_100596 = element(get(get(self, NM(104), SITE(148661)), NM(646), SITE(148662)), b_100580); double d2_100597 = ({ double t237778 = (1.0 + (0.07 * num(({ const Value t237774[] = {get(w_100578, NM(492), SITE(148663)), Value(22.0), Value((num(X_100573) / 52.0)), Value((num(z_100574) / 60.0))}; call(G.noise2_270, undefined, t237774, uint32_t(4)); })))); (t237778 + ({ double t237777 = (0.035 * (1.0 - num(({ const Value t237775[] = {z_100574, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t237775, uint32_t(3)); })))); (t237777 * num(({ const Value t237776[] = {get(w_100578, NM(492), SITE(148664)), Value(23.0), Value((num(X_100573) / 17.0)), Value((num(z_100574) / 19.0))}; call(G.noise2_270, undefined, t237776, uint32_t(4)); }))); })); });
Value g_100598 = ({ const Value t237779[] = {({ const Value t237780 = self; ({ const Value t237781[] = {get(A3_100595, NM(640), SITE(148665))}; invoke(t237780, NM(219), SITE(148666), t237781, uint32_t(1)); }); }), ({ const Value t237782 = self; ({ const Value t237783[] = {get(B14_100596, NM(640), SITE(148667))}; invoke(t237782, NM(219), SITE(148668), t237783, uint32_t(1)); }); }), t_100581}; call(G.mixc12_4698, undefined, t237779, uint32_t(3)); }); Value r4_100599 = ({ const Value t237784[] = {({ const Value t237787 = ({ const Value t237785 = self; ({ const Value t237786[] = {get(A3_100595, NM(619), SITE(148669))}; invoke(t237785, NM(219), SITE(148670), t237786, uint32_t(1)); }); }); truthy(t237787) ? t237787 : G.ROCK3_4703; }), ({ const Value t237790 = ({ const Value t237788 = self; ({ const Value t237789[] = {get(B14_100596, NM(619), SITE(148671))}; invoke(t237788, NM(219), SITE(148672), t237789, uint32_t(1)); }); }); truthy(t237790) ? t237790 : G.ROCK3_4703; }), t_100581}; call(G.mixc12_4698, undefined, t237784, uint32_t(3)); }); double q2_100600 = ({ Value t237795 = ({ Value t237792 = ({ Value t237791 = element(r4_100599, 0.0); add(t237791, element(r4_100599, 1.0)); }); add(t237792, element(r4_100599, 2.0)); }); (num(t237795) / num(({ Value t237794 = ({ Value t237793 = element(g_100598, 0.0); add(t237793, element(g_100598, 1.0)); }); add(t237794, element(g_100598, 2.0)); }))); });
return made(SHAPE(2313), {({ const Value t237796 = g_100598; ({ const Value t237797[] = {Value(function(w16969, "", 1, {Value(d2_100597)}, 2))}; invoke(t237796, NM(16), SITE(148673), t237797, uint32_t(1)); }); }), ({ const Value t237798 = g_100598; ({ const Value t237799[] = {Value(function(w16970, "", 1, {Value(q2_100600)}, 2))}; invoke(t237798, NM(16), SITE(148674), t237799, uint32_t(1)); }); }), ({ Value t237800 = get(get(self, NM(104), SITE(148675)), NM(646), SITE(148676)); element(t237800, (less(t_100581, Value(0.5), 0) ? a2_100579 : b_100580)); })});
}
}
Value over25_100585 = ({ const Value t237801[] = {w_100578, X_100573}; call(G.over19_4345, undefined, t237801, uint32_t(2)); }); Value gv_100586 = (truthy(over25_100585) ? Value(0.0) : ({ const Value t237802[] = {w_100578, X_100573, Value((num(z_100574) - num(({ const Value t237803[] = {w_100578, X_100573, side8_100576}; call(G.tarAt_1498, undefined, t237803, uint32_t(3)); })))), side8_100576}; call(G.woodAt_1499, undefined, t237802, uint32_t(4)); })); Value F6_100587 = (truthy(({ const Value t237813 = ({ const Value t237811 = ({ const bool t237810 = less(z_100574, Value(57.0), 1); t237810 ? Value(t237810) : ({ const Value t237809[] = {self, X_100573, z_100574, side8_100576}; call(G.closeTo_4168, undefined, t237809, uint32_t(4)); }); }); !truthy(t237811) ? t237811 : Value(less(gv_100586, Value(0.3), 0)); }); !truthy(t237813) ? t237813 : Value(!truthy(({ const Value t237812 = over25_100585; !truthy(t237812) ? t237812 : Value(less(z_100574, Value(280.0), 0)); }))); })) ? (truthy(({ const Value t237808 = get(R6_100582, NM(1695), SITE(148681)); !truthy(t237808) ? t237808 : Value(!truthy(get(R6_100582, NM(724), SITE(148682)))); })) ? ((less(z_100574, Value(1300.0), 0) && !truthy(get(w_100578, NM(482), SITE(148678)))) ? ({ const Value t237804 = self; ({ const Value t237805[] = {X_100573, z_100574, side8_100576}; invoke(t237804, NM(1310), SITE(148677), t237805, uint32_t(3)); }); }) : null) : (!truthy(get(R6_100582, NM(487), SITE(148680))) ? ({ const Value t237806 = self; ({ const Value t237807[] = {f4054(self, X_100573, z_100574, side8_100576), X_100573, z_100574, side8_100576}; invoke(t237806, NM(483), SITE(148679), t237807, uint32_t(4)); }); }) : null)) : null);
(void)(c2_100584 = (truthy(F6_100587) ? ({ const Value t237814[] = {({ const Value t237815 = self; ({ const Value t237816[] = {({ const Value t237817[] = {TX(1079)}; call(both2_100583, undefined, t237817, uint32_t(1)); })}; invoke(t237815, NM(628), SITE(148683), t237816, uint32_t(1)); }); }), get(F6_100587, NM(186), SITE(148684)), ({ const Value t237818 = get(F6_100587, NM(1783), SITE(148685)); truthy(t237818) ? t237818 : Value(0.85); })}; call(G.mixc12_4698, undefined, t237814, uint32_t(3)); }) : ({ const Value t237819 = self; ({ const Value t237820[] = {({ const Value t237821[] = {TX(1079)}; call(both2_100583, undefined, t237821, uint32_t(1)); })}; invoke(t237819, NM(628), SITE(148686), t237820, uint32_t(1)); }); })));
(void)(c2_100584 = ({ const Value t237822[] = {get(get(w_100578, NM(104), SITE(148687)), NM(80), SITE(148688)), c2_100584, get(self, NM(614), SITE(148689)), h4_100575}; call(G.straw2_1510, undefined, t237822, uint32_t(4)); }));
if (less(gv_100586, Value(0.01), 1)) {
(void)(c2_100584 = ({ const Value t237823[] = {c2_100584, ({ Value t237824 = G.FLOOR2_1491; element(t237824, get(get(w_100578, NM(104), SITE(148690)), NM(80), SITE(148691))); }), Value((0.8 * num(gv_100586)))}; call(G.mixc12_4698, undefined, t237823, uint32_t(3)); }));
}
Value sb_100588 = (truthy(F6_100587) ? null : ({ const Value t237825[] = {w_100578, X_100573}; call(G.shrubsAt_1502, undefined, t237825, uint32_t(2)); }));
if (truthy(sb_100588)) {
(void)(c2_100584 = ({ const Value t237826[] = {c2_100584, element(sb_100588, 2.0), Value(({ Value t237829 = element(sb_100588, 3.0); (num(t237829) * num(({ const Value t237827[] = {Value((num(z_100574) - num(({ const Value t237828[] = {w_100578, X_100573, side8_100576}; call(G.tarAt_1498, undefined, t237828, uint32_t(3)); })))), Value(8.0), Value(90.0)}; call(G.ease_267, undefined, t237827, uint32_t(3)); }))); }))}; call(G.mixc12_4698, undefined, t237826, uint32_t(3)); }));
}
double d_100589 = ({ double t237835 = (1.0 + ({ double t237831 = (less(z_100574, Value(57.0), 0) ? 0.03 : 0.06); (t237831 * num(({ const Value t237830[] = {get(w_100578, NM(492), SITE(148692)), Value(22.0), Value((num(X_100573) / (40.0 + (num(z_100574) * 0.12)))), Value((num(z_100574) / (36.0 + (num(z_100574) * 0.16))))}; call(G.noise2_270, undefined, t237830, uint32_t(4)); }))); })); (t237835 + ({ double t237834 = (0.025 * (1.0 - num(({ const Value t237832[] = {z_100574, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t237832, uint32_t(3)); })))); (t237834 * num(({ const Value t237833[] = {get(w_100578, NM(492), SITE(148693)), Value(23.0), Value((num(X_100573) / 15.0)), Value((num(z_100574) / 17.0))}; call(G.noise2_270, undefined, t237833, uint32_t(4)); }))); })); });
Value far8_100590 = (truthy(get(R6_100582, NM(1461), SITE(148696))) ? ({ Arr* t237836 = array(2); t237836->push(z_100574); spread(t237836, (truthy(get(R6_100582, NM(1408), SITE(148695))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R6_100582, NM(1493), SITE(148694))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t237836r = call(G.ease_267, undefined, t237836->a, uint32_t(t237836->n)); keep(t237836); t237836r; }) : Value(0.0));
if (less(far8_100590, Value(0.0), 1)) {
(void)(c2_100584 = ({ const Value t237837[] = {c2_100584, ({ const Value t237838[] = {TX(1081)}; call(both2_100583, undefined, t237838, uint32_t(1)); }), far8_100590}; call(G.mixc12_4698, undefined, t237837, uint32_t(3)); }));
}
(void)(c2_100584 = listed({Value((num(element(c2_100584, 0.0)) * d_100589)), Value((num(element(c2_100584, 1.0)) * d_100589)), Value((num(element(c2_100584, 2.0)) * d_100589))}));
Value rock3_100591 = ({ const Value t237839[] = {TX(1966)}; call(both2_100583, undefined, t237839, uint32_t(1)); });
return made(SHAPE(2314), {c2_100584, rock3_100591, R6_100582, over25_100585, F6_100587, ({ Value t237841; t237841 = ({ const Value t237842 = F6_100587; if (t237842.none()) goto L237840; get(t237842, NM(754), SITE(148697)); }); L237840: t237841; }), ({ Value t237844; t237844 = ({ const Value t237845 = F6_100587; if (t237845.none()) goto L237843; get(t237845, NM(855), SITE(148698)); }); L237843: t237844; }), ({ Value t237847; t237847 = ({ const Value t237848 = F6_100587; if (t237848.none()) goto L237846; get(t237848, NM(869), SITE(148699)); }); L237846: t237847; }), ({ Value t237850; t237850 = ({ const Value t237851 = F6_100587; if (t237851.none()) goto L237849; get(t237851, NM(993), SITE(148700)); }); L237849: t237850; })});
}
// W9 141767
Value f17035(Value e_100971, Value o_100972) { Globals& G = *now_; 
return listed({({ const Value t238673[] = {get(e_100971, NM(103), SITE(149462))}; call(G.toFro3_4719, undefined, t238673, uint32_t(1)); }), o_100972});
}
// function 142308
Value w17146(const Call& c) { (void)c;     Value q2_101477 = c[0]; 
return Value((truthy(get(q2_101477, NM(138), SITE(150250))) ? 1.0 : 0.0));
}
// function 142678
Value w17196(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value t_101805 = c[0]; 
return Value((((equal(get(t_101805, NM(83), SITE(151277)), TX(492)) && !truthy(get(t_101805, NM(484), SITE(151278)))) && ({ Value t240496 = get(i_101712, NM(477), SITE(151279)); less(t240496, add(get(t_101805, NM(103), SITE(151280)), Value(70.0)), 1); })) && ({ Value t240497 = get(i_101712, NM(477), SITE(151281)); less(t240497, Value((num(get(t_101805, NM(101), SITE(151282))) - 120.0)), 0); })));
}
// band7 143028
Value f17237(Value y02_102204, Value y12_102205, Value c3_102206, Value i_102149, Value L5_102161, Value o2_102194, Value o_102193, Value kw_102157, Value p_102192, Value out10_102150) { 
return (less(get(i_102149, NM(271), SITE(151858)), Value(0.0), 0) ? ({ const Value t241051 = L5_102161; ({ const Value t241052[] = {f17235(o2_102194, y02_102204, p_102192, out10_102150), f17235(o_102193, y02_102204, p_102192, out10_102150), f17235(o_102193, y12_102205, p_102192, out10_102150), f17235(o2_102194, y12_102205, p_102192, out10_102150), c3_102206, kw_102157}; invoke(t241051, NM(1749), SITE(151856), t241052, uint32_t(6)); }); }) : ({ const Value t241053 = L5_102161; ({ const Value t241054[] = {f17235(o_102193, y02_102204, p_102192, out10_102150), f17235(o2_102194, y02_102204, p_102192, out10_102150), f17235(o2_102194, y12_102205, p_102192, out10_102150), f17235(o_102193, y12_102205, p_102192, out10_102150), c3_102206, kw_102157}; invoke(t241053, NM(1749), SITE(151857), t241054, uint32_t(6)); }); }));
}
// constructor 143631
Value w17289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102466 = c[0]; Value t241936 = c[1]; if (t241936.undef()) t241936 = Value(object()); Value o_102467 = t241936; 
(void)({ const Value t241937 = c2_102466; set(self, NM(186), t241937, SITE(152813)); t241937; });
(void)({ const Value t241938 = o_102467; set(self, NM(171), t241938, SITE(152814)); t241938; });
(void)({ const bool t241939 = false; set(self, NM(524), Value(t241939), SITE(152815)); t241939; });
(void)({ const bool t241940 = false; set(self, NM(1264), Value(t241940), SITE(152816)); t241940; });
(void)({ const Value t241941 = null; set(self, NM(284), t241941, SITE(152817)); t241941; });
Value b_102468 = ({ const Value t241942 = get(o_102467, NM(6), SITE(152818)); truthy(t241942) ? t241942 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t241949 = ({ Obj* t241943 = object(7); copyInto(t241943, G.INKS_4741); t241943->put(NM(6), b_102468); t241943->put(NM(328), ({ const Value t241944 = get(o_102467, NM(328), SITE(152819)); truthy(t241944) ? t241944 : get(G.INKS_4741, NM(3547), SITE(152820)); })); t241943->put(NM(64), ({ const Value t241945[] = {b_102468, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc13_4740, undefined, t241945, uint32_t(3)); })); t241943->put(NM(65), ({ const Value t241946[] = {b_102468, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4740, undefined, t241946, uint32_t(3)); })); t241943->put(NM(189), ({ const Value t241947[] = {b_102468, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc13_4740, undefined, t241947, uint32_t(3)); })); t241943->put(NM(190), ({ const Value t241948[] = {b_102468, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc13_4740, undefined, t241948, uint32_t(3)); })); Value{t241943}; }); set(self, NM(152), t241949, SITE(152821)); t241949; });
(void)({ const Value t241951 = ({ const Value t241950 = TX(225); set(c2_102466, NM(325), t241950, SITE(152822)); t241950; }); set(c2_102466, NM(303), t241951, SITE(152823)); t241951; });
return self;
}
// css5 144049
Value w17324(const Call& c) { (void)c;     Value c2_102608 = c[0]; 
return glue({TX(470), ({ const Value t242215 = ({ const Value t242213 = c2_102608; ({ const Value t242214[] = {Value(function(w17325, "", 1, {}, 2))}; invoke(t242213, NM(16), SITE(153008), t242214, uint32_t(1)); }); }); ({ const Value t242216[] = {TX(1)}; invoke(t242215, NM(17), SITE(153009), t242216, uint32_t(1)); }); }), TX(22)});
}
// function 145915
Value w17454(const Call& c) { (void)c;     Value q2_103062 = c[0]; 
return element(q2_103062, 0.0);
}
// function 147811
Value w17601(const Call& c) { (void)c;   const Value st6_103969 = c.fn->held_()[0]; const Value o_103960 = c.fn->held_()[1]; const Value t_103949 = c.fn->held_()[2]; const Value aside7_103966 = c.fn->held_()[3]; const Value own__103968 = c.fn->held_()[4]; const bool past_103962 = truthy(c.fn->held_()[5]); const Value tail4_103951 = c.fn->held_()[6]; const Value l_103950 = c.fn->held_()[7]; const Value s2_103946 = c.fn->held_()[8]; const Value bad_103967 = c.fn->held_()[9];  Value p_103971 = c[0]; Value n3_103972 = c[1]; 
Value q2_103973 = ({ const Value t245646 = element(st6_103969, n3_103972); truthy(t245646) ? t245646 : element(st6_103969, 0.0); }); Value X_103974 = ({ Value t245648 = get(q2_103973, NM(477), SITE(155934)); add(t245648, Value(({ Value t245647 = get(o_103960, NM(370), SITE(155935)); (num(t245647) * num((truthy(get(o_103960, NM(1510), SITE(155937))) ? Value(0.0) : get(p_103971, NM(58), SITE(155936))))); }))); }); Value at19_103975 = ({ const Value t245649 = t_103949; ({ const Value t245650[] = {X_103974, Value(object())}; invoke(t245649, NM(81), SITE(155938), t245650, uint32_t(2)); }); }); Value lat2_103976 = add(aside7_103966, Value((truthy(n3_103972) ? ({ Value t245651 = get(own__103968, NM(394), SITE(155939)); (num(t245651) * num(get(o_103960, NM(370), SITE(155940)))); }) : 0.0)));
(void)({ const Value t245652 = (past_103962 ? tail4_103951 : l_103950); ({ const Value t245653[] = {made(SHAPE(2407), {o_103960, p_103971, n3_103972, Value((num(X_103974) - num(s2_103946))), ({ Value t245654 = get(at19_103975, NM(7), SITE(155941)); add(t245654, Value((std::cos(num(get(at19_103975, NM(60), SITE(155942)))) * num(lat2_103976)))); }), ({ Value t245656 = get(q2_103973, NM(140), SITE(155943)); add(t245656, Value(({ double t245655 = (num(X_103974) - num(get(q2_103973, NM(477), SITE(155944)))); (t245655 * std::tan(num(get(q2_103973, NM(60), SITE(155945))))); }))); }), ({ Value t245657 = get(at19_103975, NM(493), SITE(155946)); add(t245657, Value((std::sin(num(get(at19_103975, NM(60), SITE(155947)))) * num(lat2_103976)))); }), ({ Value t245664 = ({ Value t245659 = ({ Value t245658 = get(at19_103975, NM(60), SITE(155948)); add(t245658, Value((less(get(o_103960, NM(370), SITE(155949)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t245659, (truthy(n3_103972) ? get(own__103968, NM(848), SITE(155950)) : get(own__103968, NM(847), SITE(155951)))); }); add(t245664, ({ const Value t245663 = ({ Value t245661; t245661 = ({ const Value t245662 = bad_103967; if (t245662.none()) goto L245660; get(t245662, NM(847), SITE(155952)); }); L245660: t245661; }); truthy(t245663) ? t245663 : Value(0.0); })); }), ({ Value t245671 = ({ double t245666 = ({ Value t245665 = get(q2_103973, NM(60), SITE(155953)); (num(t245665) * num(get(o_103960, NM(370), SITE(155954)))); }); add(Value(t245666), (truthy(n3_103972) ? Value(0.0) : get(own__103968, NM(849), SITE(155955)))); }); add(t245671, ({ const Value t245670 = ({ Value t245668; t245668 = ({ const Value t245669 = bad_103967; if (t245669.none()) goto L245667; get(t245669, NM(380), SITE(155956)); }); L245667: t245668; }); truthy(t245670) ? t245670 : Value(0.0); })); }), ({ double t245677 = ({ Value t245672 = get(own__103968, NM(374), SITE(155957)); (num(t245672) * (truthy(n3_103972) ? 0.6 : 1.0)); }); add(Value(t245677), ({ const Value t245676 = ({ Value t245674; t245674 = ({ const Value t245675 = bad_103967; if (t245675.none()) goto L245673; get(t245675, NM(374), SITE(155958)); }); L245673: t245674; }); truthy(t245676) ? t245676 : Value(0.0); })); })})}; invoke(t245652, NM(2), SITE(155959), t245653, uint32_t(1)); }); });
if (truthy(bad_103967)) {
{
Value e_103977 = ({ const Value t245678 = (past_103962 ? tail4_103951 : l_103950); ({ const Value t245679[] = {Value((-1.0))}; invoke(t245678, NM(81), SITE(155960), t245679, uint32_t(1)); }); });
(void)({ const Value t245680 = e_103977; const Value t245682 = get(t245680, NM(8), SITE(155961)); const Value t245683 = add(t245682, get(bad_103967, NM(145), SITE(155962))); set(t245680, NM(8), t245683, SITE(155963)); t245683; });
(void)({ const Value t245686 = ({ const Value t245684 = get(o_103960, NM(1563), SITE(155964)); ({ const Value t245685[] = {p_103971}; invoke(t245684, NM(3613), SITE(155965), t245685, uint32_t(1)); }); }); set(e_103977, NM(3382), t245686, SITE(155966)); t245686; });
}
}
return undefined;
}
// function 147967
Value w17623(const Call& c) { (void)c;   const Value f3_104104 = c.fn->held_()[0]; const Value p_104106 = c.fn->held_()[1]; Box* i_104105 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t245893 = listOf(c[0]); Value u_104107 = element(t245893, 0.0); Value v_104108 = element(t245893, 1.0); Value k_104109 = c[1]; 
return ({ const Value t245894 = f3_104104; ({ const Value t245895[] = {({ Arr* t245896 = array(3); spread(t245896, p_104106); t245896->push(u_104107); t245896->push(v_104108); Value{t245896}; }), Value((num(add(Value((num(i_104105->v) * 6.0)), k_104109)) * 5.0))}; invoke(t245894, NM(76), SITE(156217), t245895, uint32_t(2)); }); });
}
// constructor 148047
Value w17629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246027 = ({ const Value t246026[] = {Value(60000.0)}; construct(global(NM(205), SITE(156335)), t246026, uint32_t(1)); }); set(self, NM(60), t246027, SITE(156336)); t246027; });
(void)({ const double t246028 = 0.0; set(self, NM(126), Value(t246028), SITE(156337)); t246028; });
(void)({ const Value t246029 = construct(global(NM(679), SITE(156338)), nullptr, uint32_t(0)); set(self, NM(211), t246029, SITE(156339)); t246029; });
return self;
}
// sc0 148615
Value w17661(const Call& c) { (void)c;     Value A3_104329 = c[0]; 
return ({ const Value t246367 = get(get(A3_104329, NM(173), SITE(156561)), NM(62), SITE(156562)); invoke(t246367, NM(1411), SITE(156563), nullptr, uint32_t(0)); });
}
// under_ 149478
Value w17755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104868 = c[0]; Value K2_104869 = c[1]; Value x_104870 = c[2]; Value z_104871 = c[3]; 
Value d_104872 = ({ const Value t248091 = self; Value t248090 = get(t248091, NM(2423), SITE(158129)); if (!truthy(t248090)) { t248090 = ({ Arr* t248092 = array(2); spread(t248092, G.LAMPS_347); t248092->push(Value(0.0)); Value{t248092}; }); set(t248091, NM(2423), t248090, SITE(158130)); } t248090; }); Value t_104873 = ({ const Value t248095 = get(self, NM(606), SITE(158131)); !truthy(t248095) ? t248095 : get(({ const Value t248093 = get(self, NM(4), SITE(158132)); ({ const Value t248094[] = {s2_104868}; invoke(t248093, NM(480), SITE(158133), t248094, uint32_t(1)); }); }), NM(176), SITE(158134)); }); Value m3_104874 = ({ const Value t248097 = t_104873; !truthy(t248097) ? t248097 : ({ const Value t248096[] = {self}; call(G.gl2_4946, undefined, t248096, uint32_t(1)); }); });
if (truthy(m3_104874)) {
{
{ double i_104878 = 0.0;
for (; (i_104878 < 3.0); (i_104878 = (i_104878 + 1.0))) {
(void)({ double t248104 = i_104878; ({ const Value t248103 = ({ const Value t248099[] = {({ Value t248102 = ({ Value t248101 = ({ Value t248100 = element(m3_104874, i_104878); add(t248100, element(m3_104874, (4.0 + i_104878))); }); add(t248101, element(m3_104874, (8.0 + i_104878))); }); add(t248102, element(m3_104874, (12.0 + i_104878))); })}; call(G.clamp4_264, undefined, t248099, uint32_t(1)); }); put(d_104872, Value(t248104), t248103); t248103; }); });
} }
(void)({ const double t248108 = ({ Value t248107 = ({ const Value t248105[] = {Value((num(s2_104868) - num(get(t_104873, NM(103), SITE(158135))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t248105, uint32_t(3)); }); (num(t248107) * (1.0 - num(({ const Value t248106[] = {Value((num(s2_104868) - num(get(t_104873, NM(101), SITE(158136))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t248106, uint32_t(3)); })))); }); put(d_104872, Value(3.0), Value(t248108)); t248108; });
}
} else {
{
{ double i_104879 = 0.0;
for (; (i_104879 < 3.0); (i_104879 = (i_104879 + 1.0))) {
(void)({ double t248112 = i_104879; ({ const Value t248111 = ({ Value t248110 = G.LAMPS_347; element(t248110, i_104879); }); put(d_104872, Value(t248112), t248111); t248111; }); });
} }
(void)({ const double t248113 = f60(get(self, NM(4), SITE(158137)), s2_104868); put(d_104872, Value(3.0), Value(t248113)); t248113; });
}
}
if (truthy(({ Value t248115; t248115 = ({ const Value t248116 = get(get(self, NM(4), SITE(158138)), NM(1902), SITE(158139)); if (t248116.none()) goto L248114; get(t248116, NM(565), SITE(158140)); }); L248114: t248115; }))) {
{
{ double i_104880 = 0.0;
for (; (i_104880 < 3.0); (i_104880 = (i_104880 + 1.0))) {
(void)({ double t248120 = i_104880; ({ const Value t248119 = ({ Value t248118 = G.LEVEL8_4944; element(t248118, i_104880); }); put(d_104872, Value(t248120), t248119); t248119; }); });
} }
(void)({ const double t248121 = 1.0; put(d_104872, Value(3.0), Value(t248121)); t248121; });
}
}
Value u_104875 = ({ const Value t248123 = self; Value t248122 = get(t248123, NM(882), SITE(158141)); if (!truthy(t248122)) { t248122 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t248123, NM(882), t248122, SITE(158142)); } t248122; }); double k_104876 = ((equal(x_104870, ({ 0.0; undefined; })) || less(element(d_104872, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t248127 = ({ const Value t248124[] = {({ const Value t248125 = self; ({ const Value t248126[] = {x_104870, z_104871}; invoke(t248125, NM(3668), SITE(158143), t248126, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t248124, uint32_t(3)); }); (num(t248127) * (1.0 - num(element(d_104872, 3.0)))); })); Value q2_104877 = ((k_104876 > 0.01) ? ({ const Value t248128 = get(K2_104869, NM(207), SITE(158144)); ({ const Value t248129[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t248128, NM(193), SITE(158145), t248129, uint32_t(1)); }); }) : null);
{ double i_104881 = 0.0;
for (; (i_104881 < 3.0); (i_104881 = (i_104881 + 1.0))) {
(void)({ double t248134 = i_104881; ({ const double t248133 = (truthy(q2_104877) ? (k_104876 * ({ double t248132 = ((num(element(q2_104877, i_104881)) / 255.0) * 0.78); Jmax(t248132, num(({ Value t248131 = G.CEILING_4958; element(t248131, i_104881); }))); })) : 0.0); put(u_104875, Value(t248134), Value(t248133)); t248133; }); });
} }
return element(d_104872, 3.0);
}
// function 149552
Value w17762(const Call& c) { (void)c;     Value l2_104941 = c[0]; 
return Value((equal(get(l2_104941, NM(83), SITE(158327)), TX(117)) || equal(get(l2_104941, NM(83), SITE(158328)), TX(364))));
}
// P15 150729
Value f17868(Value A3_105699, double r4_105700, Value a2_105701, Value o_105702, Value p_105658) { 
(void)({ const Value t250019 = p_105658; ({ const Value t250020[] = {Value(({ Value t250021 = add(get(A3_105699, NM(125), SITE(159827)), Value((std::cos(num(a2_105701)) * r4_105700))); (num(t250021) - (std::sin(num(a2_105701)) * num(o_105702))); })), ({ Value t250022 = add(get(A3_105699, NM(4), SITE(159828)), Value((std::sin(num(a2_105701)) * r4_105700))); add(t250022, Value((std::cos(num(a2_105701)) * num(o_105702)))); })}; invoke(t250019, NM(428), SITE(159829), t250020, uint32_t(2)); }); });
return listed({get(p_105658, NM(477), SITE(159830)), get(p_105658, NM(560), SITE(159831))});
}
// clocks 154653
Value w18135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107429 = c[0]; 
Value i_107430 = get(self, NM(1137), SITE(163873));
if (!truthy(({ Value t254834; t254834 = ({ const Value t254835 = element(G.ENDS_940, i_107430); if (t254835.none()) goto L254833; get(t254835, NM(1573), SITE(163874)); }); L254833: t254834; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107431 = ({ const Value t254836[] = {box11_107429}; call(G.scaleOf_5105, undefined, t254836, uint32_t(1)); }); Value m3_107432 = ({ const Value t254837[] = {i_107430, box11_107429, k_107431}; call(G.aside5_4967, undefined, t254837, uint32_t(3)); }); Value D11_107433 = ({ const Value t254838[] = {i_107430, get(element(G.ENDS_940, i_107430), NM(1573), SITE(163875))}; call(G.chief_236, undefined, t254838, uint32_t(2)); }); Value l_107434 = ({ const Value t254840 = ({ const Value t254839[] = {i_107430}; call(G.reach_228, undefined, t254839, uint32_t(1)); }); truthy(t254840) ? t254840 : listed({get(D11_107433, NM(7), SITE(163876)), get(D11_107433, NM(7), SITE(163877))}); });
return listed({Value(f18136(({ Value t254842 = element(l_107434, 0.0); Jmin(num(t254842), ({ Value t254841 = get(D11_107433, NM(7), SITE(163878)); (num(t254841) - num(get(D11_107433, NM(61), SITE(163879)))); })); }), box11_107429, m3_107432, k_107431)), Value(f18136(({ Value t254844 = element(l_107434, 1.0); Jmax(num(t254844), num(({ Value t254843 = get(D11_107433, NM(7), SITE(163880)); add(t254843, get(D11_107433, NM(61), SITE(163881))); }))); }), box11_107429, m3_107432, k_107431))});
}
// busy 154866
Value w18164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2202), SITE(164305)), NM(1132), SITE(164306));
}
// map 155380
Value w18196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107814 = c[0]; Value w_107815 = c[1]; Value H7_107816 = c[2]; Value end2_107817 = c[3]; Value FIN_107818 = c[4]; Value t_107819 = c[5]; Value rival_107820 = c[6]; Value air_107821 = c[7]; Value brief_107822 = c[8]; 
double P15_107823 = 6.0; double W9_107824 = ((num(w_107815) - (P15_107823 * 2.0)) - 4.0); Value ys_107826 = (truthy(air_107821) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H7_107816) * 0.42)), Value(({ double t256312 = (num(H7_107816) * 0.72); Jmin(t256312, (num(H7_107816) - 17.0)); }))}));
if (truthy(air_107821)) {
{
(void)({ const Value t256313 = TX(2070); set(x_107814, NM(37), t256313, SITE(165422)); t256313; });
(void)({ const double t256314 = 5.0; set(x_107814, NM(25), Value(t256314), SITE(165423)); t256314; });
}
}
(void)({ const Value t256316 = ({ const Value t256315[] = {Value(11.0)}; call(G.F_31, undefined, t256315, uint32_t(1)); }); set(x_107814, NM(26), t256316, SITE(165424)); t256316; });
double free4_107827 = 1000000000.0;
(void)({ const Value t256317 = TX(11); set(x_107814, NM(31), t256317, SITE(165425)); t256317; });
for (Walk t256318(({ const Value t256323 = ({ const Value t256321 = ({ Arr* t256320 = array(2); t256320->push(listed({TX(2), Value(0.0)})); spread(t256320, G.SPLITS_26); Value{t256320}; }); ({ const Value t256322[] = {Value(function(w18198, "", 1, {FIN_107818}, 2))}; invoke(t256321, NM(70), SITE(165426), t256322, uint32_t(1)); }); }); invoke(t256323, NM(59), SITE(165427), nullptr, uint32_t(0)); })); t256318.next();) { const Value t256319 = listOf(t256318.now()); Value n3_107832 = element(t256319, 0.0); Value m3_107833 = element(t256319, 1.0);
{
bool last4_107834 = (std::fabs((num(m3_107833) - num(FIN_107818))) < 3.0);
(void)({ const Value t256324 = (last4_107834 ? get(G.C_30, NM(39), SITE(165428)) : (truthy(air_107821) ? TX(14109) : get(G.C_30, NM(1621), SITE(165429)))); set(x_107814, NM(27), t256324, SITE(165430)); t256324; });
(void)({ const Value t256325 = x_107814; ({ const Value t256326[] = {Value(f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824)), Value(({ Value t256327 = element(ys_107826, 0.0); (num(t256327) - (truthy(air_107821) ? 4.0 : 7.0)); })), Value((last4_107834 ? 2.0 : 1.0)), Value(({ double t256329 = ({ Value t256328 = element(ys_107826, 1.0); (num(t256328) - num(element(ys_107826, 0.0))); }); (t256329 + (truthy(air_107821) ? 8.0 : 14.0)); }))}; invoke(t256325, NM(46), SITE(165431), t256326, uint32_t(4)); }); });
if (truthy(({ const bool t256331 = (({ double t256330 = f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824); (t256330 < free4_107827); }) && (f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824) > 22.0)); !t256331 ? Value(t256331) : n3_107832; }))) {
{
(void)({ const Value t256332 = (truthy(air_107821) ? get(G.C_30, NM(39), SITE(165432)) : get(G.C_30, NM(215), SITE(165433))); set(x_107814, NM(27), t256332, SITE(165434)); t256332; });
(void)({ const Value t256333[] = {x_107814, n3_107832, Value(f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824)), Value((truthy(air_107821) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_55, undefined, t256333, uint32_t(5)); });
(void)(free4_107827 = (f18197(m3_107833, P15_107823, FIN_107818, end2_107817, W9_107824) - 58.0));
}
}
}
}
(void)({ const Value t256334 = TX(13); set(x_107814, NM(31), t256334, SITE(165435)); t256334; });
(void)({ const Value t256335 = ys_107826; ({ const Value t256336[] = {Value(function(w18199, "", 2, {air_107821, x_107814, FIN_107818, end2_107817, Value(P15_107823), Value(W9_107824)}, 2))}; invoke(t256335, NM(21), SITE(165436), t256336, uint32_t(1)); }); });
(void)({ const Value t256337 = get(G.C_30, NM(24), SITE(165437)); set(x_107814, NM(27), t256337, SITE(165438)); t256337; });
(void)({ const Value t256338 = x_107814; ({ const Value t256339[] = {Value(f18197(end2_107817, P15_107823, FIN_107818, end2_107817, W9_107824)), Value(({ Value t256340 = element(ys_107826, 0.0); (num(t256340) - (truthy(air_107821) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t256342 = ({ Value t256341 = element(ys_107826, 1.0); (num(t256341) - num(element(ys_107826, 0.0))); }); (t256342 + (truthy(air_107821) ? 8.0 : 14.0)); }))}; invoke(t256338, NM(46), SITE(165439), t256339, uint32_t(4)); }); });

if (truthy(rival_107820)) {
(void)({ Value t256343 = get(rival_107820, NM(1911), SITE(165440)); Value t256344 = element(ys_107826, 0.0); f18200(t256343, t256344, (truthy(air_107821) ? TX(6470) : TX(14110)), undefined, x_107814, P15_107823, FIN_107818, end2_107817, W9_107824); });
}
(void)({ Value t256346 = ({ const Value t256345 = get(t_107819, NM(1911), SITE(165441)); truthy(t256345) ? t256345 : Value(0.0); }); Value t256347 = element(ys_107826, 1.0); f18200(t256346, t256347, get(G.C_30, NM(39), SITE(165442)), Value(true), x_107814, P15_107823, FIN_107818, end2_107817, W9_107824); });
double left_107829 = (equal(get(t_107819, NM(1912), SITE(165445)), Value(3.0)) ? (num(end2_107817) - num(get(t_107819, NM(1911), SITE(165443)))) : (num(FIN_107818) - num(get(t_107819, NM(1911), SITE(165444)))));
if ((!truthy(brief_107822) && (equal(get(t_107819, NM(1912), SITE(165446)), Value(2.0)) || equal(get(t_107819, NM(1912), SITE(165447)), Value(3.0))))) {
{
(void)({ const Value t256349 = ({ const Value t256348[] = {Value((truthy(air_107821) ? 13.0 : 12.0)), Value((truthy(air_107821) ? 600.0 : 500.0))}; call(G.F_31, undefined, t256348, uint32_t(2)); }); set(x_107814, NM(26), t256349, SITE(165448)); t256349; });
(void)({ const Value t256350 = ((equal(get(t_107819, NM(1912), SITE(165452)), Value(3.0)) && (left_107829 < 80.0)) ? get(G.C_30, NM(24), SITE(165449)) : (truthy(air_107821) ? get(G.C_30, NM(39), SITE(165450)) : get(G.C_30, NM(215), SITE(165451)))); set(x_107814, NM(27), t256350, SITE(165453)); t256350; });
(void)({ const Value t256351 = TX(9); set(x_107814, NM(31), t256351, SITE(165454)); t256351; });
(void)({ const Value t256352 = x_107814; ({ const Value t256353[] = {glue({({ const Value t256354 = Value(Jmax(0.0, left_107829)); ({ const Value t256355[] = {Value(0.0)}; invoke(t256354, NM(437), SITE(165455), t256355, uint32_t(1)); }); }), TX(14111), (equal(get(t_107819, NM(1912), SITE(165456)), Value(3.0)) ? TX(14112) : TX(14113))}), Value(({ double t256356 = f18197((equal(get(t_107819, NM(1912), SITE(165457)), Value(3.0)) ? end2_107817 : FIN_107818), P15_107823, FIN_107818, end2_107817, W9_107824); (t256356 - (equal(get(t_107819, NM(1912), SITE(165458)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_107821) ? 43.0 : (num(H7_107816) - 1.0)))}; invoke(t256352, NM(33), SITE(165459), t256353, uint32_t(3)); }); });
(void)({ const Value t256357 = TX(13); set(x_107814, NM(31), t256357, SITE(165460)); t256357; });
}
}
(void)({ const Value t256358 = TX(534); set(x_107814, NM(37), t256358, SITE(165461)); t256358; });
(void)({ const double t256359 = 0.0; set(x_107814, NM(25), Value(t256359), SITE(165462)); t256359; });
return undefined;
}
// function 155931
Value w18269(const Call& c) { (void)c;   Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_107983 = c.fn->held_()[1]; Box* x02_107968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_107969 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_107975 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_107971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_107970 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_107973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_107972 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_107977 = c.fn->held_()[9]; Box* W9_107974 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_107976 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_108002 = c[0]; 
if (truthy(({ const Value t256800 = ({ const bool t256797 = !equal(id_107967->v, null); t256797 ? Value(t256797) : get(e_108002, NM(2678), SITE(165868)); }); truthy(t256800) ? t256800 : Value(!truthy(({ const Value t256798 = get(e_108002, NM(3870), SITE(165869)); ({ const Value t256799[] = {TX(14147)}; invoke(t256798, NM(2603), SITE(165870), t256799, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18266(land2_107976);
(void)(id_107967->v = get(e_108002, NM(2564), SITE(165871)));
(void)(x02_107968->v = get(e_108002, NM(2559), SITE(165872)));
(void)(y02_107969->v = get(e_108002, NM(2560), SITE(165873)));
(void)(dx_107970->v = (vx_107971->v = (way4_107975->v = Value(0.0))));
(void)(on14_107973->v = Value(false));
(void)(last4_107972->v = get(e_108002, NM(2673), SITE(165874)));
(void)(W9_107974->v = ({ const Value t256801 = get(call(at19_107977, undefined, nullptr, uint32_t(0)), NM(3841), SITE(165875)); truthy(t256801) ? t256801 : Value(1.0); }));
return undefined;
}
// function 156139
Value w18301(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257174 = self; ({ const Value t257175[] = {get(self, NM(495), SITE(166272)), get(self, NM(174), SITE(166273))}; invoke(t257174, NM(2050), SITE(166274), t257175, uint32_t(2)); }); });
}
// add 156312
Value w18318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108137 = c[0]; Value v_108138 = c[1]; Value most2_108139 = c[2]; 
while ((less(lengthOf(get(self, NM(117), SITE(166351)), SITE(166352)), most2_108139, 0) && less(t_108137, Value(({ Value t257261 = lengthOf(get(self, NM(117), SITE(166353)), SITE(166354)); (num(t257261) / num(get(self, NM(1624), SITE(166355)))); })), 3))) {
{
double w_108140 = ({ Value t257262 = lengthOf(get(self, NM(117), SITE(166356)), SITE(166357)); (num(t257262) / num(get(self, NM(1624), SITE(166358)))); }); double f3_108141 = (((equal(get(self, NM(174), SITE(166361)), null) || less(t_108137, get(self, NM(174), SITE(166362)), 2)) || less(get(self, NM(174), SITE(166363)), Value(w_108140), 1)) ? 1.0 : ({ double t257263 = (w_108140 - num(get(self, NM(174), SITE(166359)))); (t257263 / (num(t_108137) - num(get(self, NM(174), SITE(166360))))); }));
(void)({ const Value t257264 = get(self, NM(117), SITE(166364)); ({ const Value t257265[] = {Value(num(({ const Value t257267 = (equal(get(self, NM(174), SITE(166367)), null) ? v_108138 : ({ Value t257266 = get(self, NM(296), SITE(166365)); add(t257266, Value(((num(v_108138) - num(get(self, NM(296), SITE(166366)))) * f3_108141))); })); ({ const Value t257268[] = {get(self, NM(2760), SITE(166368))}; invoke(t257267, NM(437), SITE(166369), t257268, uint32_t(1)); }); })))}; invoke(t257264, NM(2), SITE(166370), t257265, uint32_t(1)); }); });
}
}
(void)({ const Value t257269 = t_108137; set(self, NM(174), t257269, SITE(166371)); t257269; });
(void)({ const Value t257270 = v_108138; set(self, NM(296), t257270, SITE(166372)); t257270; });
return undefined;
}
// coatOf 156376
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108147 = c[0]; Value s2_108148 = c[1]; 
Value v_108149 = (truthy(({ const Value t257290 = regex(TX(14275), "i"); ({ const Value t257291[] = {s2_108148}; invoke(t257290, NM(72), SITE(166382), t257291, uint32_t(1)); }); })) ? add(TX(1788), s2_108148) : (truthy(({ const Value t257288 = regex(TX(14274), ""); ({ const Value t257289[] = {s2_108148}; invoke(t257288, NM(72), SITE(166381), t257289, uint32_t(1)); }); })) ? s2_108148 : Value((truthy(({ const Value t257286 = regex(TX(14273), ""); ({ const Value t257287[] = {s2_108148}; invoke(t257286, NM(72), SITE(166380), t257287, uint32_t(1)); }); })) ? num(s2_108148) : 0.0)))); Value p_108150 = ({ const Value t257292[] = {kind3_108147, v_108149}; call(G.paintOf_378, undefined, t257292, uint32_t(2)); });
return (truthy(({ const Value t257293 = p_108150; !truthy(t257293) ? t257293 : Value(equal(Value(kindOf(get(p_108150, NM(186), SITE(166383)))), TX(523))); })) ? p_108150 : element(element(G.PAINTS_371, kind3_108147), 0.0));
}
// slotted 157496
Value w18407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t258325 = get(self, NM(1747), SITE(167309)); truthy(t258325) ? t258325 : Value(0.0); })) * 2.1));
}
// stalled 158784
Value w18521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_108977 = get(self, NM(3015), SITE(168995)); Value W9_108978 = get(self, NM(110), SITE(168996)); Value n3_108979 = get(self, NM(219), SITE(168997));
({ const Value t259851 = p_108977; const Value t259853 = get(t259851, NM(1667), SITE(168998)); const double t259854 = (num(t259853) + 1.0); set(t259851, NM(1667), Value(t259854), SITE(168999)); t259854; });
(void)({ const double t259855 = 0.0; set(self, NM(3984), Value(t259855), SITE(169000)); t259855; });
Value c2_108980 = get(p_108977, NM(1667), SITE(169001));
if (less(c2_108980, Value(1.0), 1)) {
(void)({ const Value t259856 = self; ({ const Value t259857[] = {Value(0.15), Value(1.0), TX(14416), made(SHAPE(2563), {Value(1.2)})}; invoke(t259856, NM(3997), SITE(169002), t259857, uint32_t(4)); }); });
}
if (equal(c2_108980, Value(1.0))) {
(void)({ const Value t259858 = self; ({ const Value t259859[] = {Value(0.55), Value(1.0), listed({TX(14409), TX(14412), TX(14413)}), made(SHAPE(2561), {Value(0.15)})}; invoke(t259858, NM(3997), SITE(169003), t259859, uint32_t(4)); }); });
} else {
if (equal(c2_108980, Value(2.0))) {
(void)({ const Value t259860 = self; ({ const Value t259861[] = {Value(0.85), Value(1.0), TX(1179), made(SHAPE(2561), {Value(0.3)})}; invoke(t259860, NM(3997), SITE(169004), t259861, uint32_t(4)); }); });
} else {
if ((equal(c2_108980, Value(3.0)) || (Jmod(num(c2_108980), 4.0) == 3.0))) {
{
(void)({ const Value t259862 = self; ({ const Value t259863[] = {Value(2.0), TX(1179), made(SHAPE(2561), {Value(0.8)})}; invoke(t259862, NM(3034), SITE(169005), t259863, uint32_t(3)); }); });
(void)({ const Value t259864 = self; ({ const Value t259865[] = {W9_108978, Value(1.0), listed({TX(14408), TX(774), TX(1672)}), made(SHAPE(2563), {Value(1.8)})}; invoke(t259864, NM(3997), SITE(169006), t259865, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_108980), 4.0) == 0.0)) {
(void)({ const Value t259866 = self; ({ const Value t259867[] = {Value(0.8), Value(1.0), (less(W9_108978, Value(0.5), 1) ? listed({TX(14418), TX(1428)}) : TX(1428)), made(SHAPE(2566), {Value(0.4), Value(0.6)})}; invoke(t259866, NM(3997), SITE(169007), t259867, uint32_t(4)); }); });
} else {
(void)({ const Value t259868 = self; ({ const Value t259869[] = {Value(0.5), Value(1.0), (less(W9_108978, Value(0.6), 1) ? listed({TX(14414), TX(1179), TX(14412)}) : listed({TX(14412), TX(1179)})), made(SHAPE(2561), {Value(0.3)})}; invoke(t259868, NM(3997), SITE(169008), t259869, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t259870 = get(self, NM(174), SITE(169009)); set(n3_108979, NM(3992), t259870, SITE(169010)); t259870; });
return undefined;
}
// function 159660
Value w18714(const Call& c) { (void)c;     Value e_109383 = c[0]; 
return Value((({ Value t261842 = ({ const Value t261837 = e_109383; ({ const Value t261838[] = {TX(3653), TX(628), TX(492)}; invoke(t261837, NM(81), SITE(170577), t261838, uint32_t(3)); }); }); (num(t261842) * num(({ Value t261841 = ({ const Value t261839 = e_109383; ({ const Value t261840[] = {Value((-3.0)), Value(2.0)}; invoke(t261839, NM(651), SITE(170578), t261840, uint32_t(2)); }); }); add(t261841, Value((0.08 * num(get(e_109383, NM(607), SITE(170579)))))); }))); }) * 0.8));
}
// function 159919
Value w18906(const Call& c) { (void)c;     Value e_109583 = c[0]; 
return Value((({ Value t263076 = ({ const Value t263072 = e_109583; ({ const Value t263073[] = {TX(628), TX(179), TX(13078)}; invoke(t263072, NM(81), SITE(171175), t263073, uint32_t(3)); }); }); (num(t263076) * num(({ const Value t263074 = e_109583; ({ const Value t263075[] = {Value((-2.0)), Value(3.0)}; invoke(t263074, NM(651), SITE(171176), t263075, uint32_t(2)); }); }))); }) * 0.8));
}
// function 162095
Value w19221(const Call& c) { (void)c;   const Value H7_110592 = c.fn->held_()[0];  Value a2_110602 = c[0]; Value b_110603 = c[1]; 
return Value(({ Value t266956 = element(H7_110592, get(a2_110602, NM(80), SITE(174679))); (num(t266956) - num(element(H7_110592, get(b_110603, NM(80), SITE(174680))))); }));
}
// function 162186
Value w19242(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110665 = c.fn->held_()[0]; const Value lim9_110660 = c.fn->held_()[1];  Value a2_110666 = c[0]; const Value t267162 = listOf(c[1]); Value id_110667 = element(t267162, 0.0); Value c2_110668 = element(t267162, 1.0); 
Value p_110669 = ({ Value t267168 = get(self, NM(3015), SITE(174811)); element(t267168, ({ Value t267167 = element(q2_110665, 0.0); add(t267167, ({ const Value t267163 = id_110667; ({ const Value t267164[] = {Value(0.0), ({ const Value t267165 = id_110667; ({ const Value t267166[] = {TX(2883)}; invoke(t267165, NM(230), SITE(174812), t267166, uint32_t(1)); }); })}; invoke(t267163, NM(74), SITE(174813), t267164, uint32_t(2)); }); })); })); }); Value n3_110670 = (truthy(p_110669) ? ({ const Value t267169 = p_110669; ({ const Value t267170[] = {add(add(element(q2_110665, 0.0), TX(115)), id_110667)}; invoke(t267169, NM(229), SITE(174814), t267170, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_110666, Value((less(({ const Value t267171 = element(c2_110668, 4.0); !t267171.none() ? t267171 : Value(0.2); }), lim9_110660, 1) ? 0.0 : (less(n3_110670, Value(0.0), 0) ? 1.0 : (num(n3_110670) / num(add(lengthOf(p_110669, SITE(174815)), Value(1.0))))))));
}
// wipe 162325
Value w19290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t267477(({ const Value t267478 = get(self, NM(2412), SITE(175032)); truthy(t267478) ? t267478 : Value(array()); })); t267477.next();) { Value t_110782 = t267477.now();
(void)({ const Value t267479[] = {t_110782}; call(global(NM(1327), SITE(175033)), undefined, t267479, uint32_t(1)); });
}
(void)({ const Value t267480 = Value(array()); set(self, NM(2412), t267480, SITE(175034)); t267480; });
(void)({ Value t267482; t267482 = ({ const Value t267483 = self; const Value t267484 = get(t267483, NM(4156), SITE(175035)); if (t267484.none()) goto L267481; ({ const Value t267485[] = {TX(2), Value(0.0), TX(2)}; call(t267484, t267483, t267485, uint32_t(3)); }); }); L267481: t267482; });
return undefined;
}
// function 162715
Value w19339(const Call& c) { (void)c;   const Value n3_110949 = c.fn->held_()[0];  Value m3_110950 = c[0]; Value kw_110951 = c[1]; Value i_110952 = c[2]; 
Value v_110953 = (truthy(n3_110949) ? Value(({ double t267966 = ((num(kw_110951) * 30000.0) / M_PI); (t267966 / (num(i_110952) * 100.0)); })) : kw_110951);
return ((less(i_110952, Value(3.0), 1) && less(v_110953, element(m3_110950, 1.0), 1)) ? listed({Value((num(i_110952) * 100.0)), v_110953}) : m3_110950);
}
// dim14 163608
Value w19386(const Call& c) { (void)c;     Value c2_111328 = c[0]; Value f3_111329 = c[1]; 
return listed({Value((num(element(c2_111328, 0.0)) * num(f3_111329))), Value((num(element(c2_111328, 1.0)) * num(f3_111329))), Value((num(element(c2_111328, 2.0)) * num(f3_111329)))});
}
// q_ 163986
double f19437(Value v_111580) { 
return (Jround((num(v_111580) / 10.0)) * 10.0);
}
Value w19437(const Call& c) { (void)c;  return Value(f19437(c[0])); }
// past 165261
Value w19573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112247 = c[0]; Value v_112248 = c[1]; Value dt_112249 = c[2]; Value d_112250 = c[3]; Value len3_112251 = c[4]; Value things21_112252 = c[5]; Value kind3_112253 = c[6]; Value t271272 = c[7]; if (t271272.undef()) t271272 = Value(array()); Value folk4_112254 = t271272; 
if (truthy(get(self, NM(664), SITE(178385)))) {
(void)({ const double t271273 = (num(s2_112247) - num(d_112250)); set(self, NM(58), Value(t271273), SITE(178386)); t271273; });
} else {
(void)(d_112250 = Value((num(s2_112247) - num(get(self, NM(58), SITE(178387))))));
}
double pump_112255 = 0.0;
if (equal(kind3_112253, TX(54))) {
{
(void)(pump_112255 = 99.0);
{ double q2_112257 = 0.0;
for (; ({ double t271275 = q2_112257; less(Value(t271275), get(G.STOP_1480, NM(1089), SITE(178388)), 0); }); (q2_112257 = (q2_112257 + 1.0))) {
{
double e_112258 = (num(({ const Value t271276[] = {made(SHAPE(515), {Value((num(s2_112247) - num(d_112250)))}), Value(q2_112257)}; call(G.dockAt_1486, undefined, t271276, uint32_t(2)); })) - num(s2_112247));
if (((e_112258 > (-0.6)) && (e_112258 < pump_112255))) {
(void)(pump_112255 = e_112258);
}
}
} }
}
} else {
(void)(pump_112255 = (-9.0));
}
Value x_112256 = ({ const Value t271277 = get(self, NM(2454), SITE(178389)); ({ const Value t271278[] = {made(SHAPE(2698), {s2_112247, v_112248, dt_112249, len3_112251, d_112250, (truthy(get(self, NM(664), SITE(178390))) ? things21_112252 : Value(array())), Value(pump_112255), get(self, NM(664), SITE(178391)), kind3_112253, (truthy(({ const Value t271284 = get(self, NM(664), SITE(178395)); !truthy(t271284) ? t271284 : get(get(self, NM(2454), SITE(178396)), NM(2178), SITE(178397)); })) ? ({ const Value t271279 = self; ({ const Value t271280[] = {kind3_112253, Value((num(s2_112247) - num(d_112250))), Value(std::fabs(({ Value t271283 = get(self, NM(481), SITE(178392)); (num(t271283) - ({ Value t271282 = ({ const Value t271281[] = {d_112250}; call(G.slip_1485, undefined, t271281, uint32_t(1)); }); (num(t271282) * num(get(G.STOP_1480, NM(442), SITE(178393)))); })); })))}; invoke(t271279, NM(1985), SITE(178394), t271280, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(664), SITE(178398))) ? folk4_112254 : Value(array()))})}; invoke(t271277, NM(681), SITE(178399), t271278, uint32_t(1)); }); });
(void)({ const Value t271288 = (less(x_112256, Value(0.0), 0) ? Value(({ Value t271285 = get(self, NM(481), SITE(178400)); (num(t271285) * (1.0 + (num(x_112256) / num(get(G.STOP_1480, NM(442), SITE(178401)))))); })) : ({ Value t271287 = get(self, NM(481), SITE(178402)); add(t271287, Value((num(x_112256) * num(({ const Value t271286[] = {d_112250}; call(G.beside2_2007, undefined, t271286, uint32_t(1)); }))))); })); set(self, NM(442), t271288, SITE(178403)); t271288; });
(void)({ const Value t271289 = self; ({ const Value t271290[] = {s2_112247, d_112250}; invoke(t271289, NM(452), SITE(178404), t271290, uint32_t(2)); }); });
return undefined;
}
// look7 166264
Value f19647(Value s__112649, Value w_112612) { 
return get(({ const Value t272816 = w_112612; ({ const Value t272817[] = {s__112649, Value(12.0)}; invoke(t272816, NM(81), SITE(179874), t272817, uint32_t(2)); }); }), NM(747), SITE(179875));
}
Value w19647(const Call& c) { (void)c; const Value w_112612 = c.fn->held_()[0]; return Value(f19647(c[0], w_112612)); }
// function 166516
Value w19666(const Call& c) { (void)c;     Value q2_112733 = c[0]; 
return Value(!truthy(get(q2_112733, NM(1072), SITE(180071))));
}
// fresh 166553
Value w19670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273087 = Value(object()); set(self, NM(2238), t273087, SITE(180090)); t273087; });
return undefined;
}
// id 166722
Value w19679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t273280 = G.LANDS2_4129; element(t273280, get(get(self, NM(76), SITE(180275)), NM(104), SITE(180276))); }), NM(80), SITE(180277));
}
// lefty 167009
Value w19716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1849), SITE(180743))) && !!truthy(get(self, NM(500), SITE(180744)))) && equal(get(get(get(self, NM(500), SITE(180745)), NM(104), SITE(180746)), NM(271), SITE(180747)), TX(13))) && !truthy(get(get(self, NM(500), SITE(180748)), NM(482), SITE(180749)))));
}
// layout3 169007
Value w19910(const Call& c) { Globals& G = *now_; (void)c;     Value t276614 = c[0]; if (t276614.undef()) t276614 = Value(0.0); Value steer3_113823 = t276614; Value t276615 = c[1]; if (t276615.undef()) t276615 = Value(1.0); Value feet4_113824 = t276615; 
Value m3_113825 = element(G.STEERS_5594, steer3_113823); Value x_113826 = (equal(steer3_113823, Value(2.0)) ? TX(14888) : TX(14889));
return (equal(feet4_113824, Value(2.0)) ? ({ Obj* t276616 = object(10); copyInto(t276616, m3_113825); t276616->put(NM(2137), TX(14890)); t276616->put(NM(392), TX(14891)); t276616->put(NM(1512), TX(14892)); t276616->put(NM(2761), TX(11807)); t276616->put(NM(98), add(x_113826, TX(114))); t276616->put(NM(1756), add(x_113826, TX(2973))); t276616->put(NM(551), TX(5245)); t276616->put(NM(1012), TX(5241)); t276616->put(NM(1849), TX(5242)); Value{t276616}; }) : (equal(feet4_113824, Value(3.0)) ? ({ Obj* t276617 = object(9); copyInto(t276617, m3_113825); t276617->put(NM(2026), TX(5245)); t276617->put(NM(392), TX(14891)); t276617->put(NM(2137), TX(14890)); t276617->put(NM(1512), TX(14893)); t276617->put(NM(551), TX(11807)); t276617->put(NM(98), TX(14894)); t276617->put(NM(1012), TX(5241)); t276617->put(NM(1849), TX(5242)); Value{t276617}; }) : m3_113825));
}
// name 169048
Value w19919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_113834 = c[0]; 
if (!truthy(code_113834)) {
return TX(2);
}
if (truthy(({ const Value t276656 = code_113834; ({ const Value t276657[] = {TX(1)}; invoke(t276656, NM(443), SITE(184027), t276657, uint32_t(1)); }); }))) {
return ({ const Value t276661 = ({ const Value t276659 = ({ const Value t276658[] = {code_113834}; call(G.codes_5586, undefined, t276658, uint32_t(1)); }); ({ const Value t276660[] = {Value(function(w19920, "", 1, {self}, 2))}; invoke(t276659, NM(16), SITE(184028), t276660, uint32_t(1)); }); }); ({ const Value t276662[] = {TX(14897)}; invoke(t276661, NM(17), SITE(184029), t276662, uint32_t(1)); }); });
}
if (equal(element(code_113834, 0.0), TX(74))) {
{
Value n4_113838 = ({ const Value t276663[] = {({ const Value t276664 = code_113834; ({ const Value t276665[] = {Value(1.0)}; invoke(t276664, NM(74), SITE(184031), t276665, uint32_t(1)); }); })}; call(global(NM(414), SITE(184030)), undefined, t276663, uint32_t(1)); }); Value w_113839 = ({ const Value t276667 = element(({ const Value t276666 = self; invoke(t276666, NM(4274), SITE(184032), nullptr, uint32_t(0)); }), n4_113838); truthy(t276667) ? t276667 : glue({TX(14898), add(n4_113838, Value(1.0))}); });
return (truthy(({ const Value t276668 = code_113834; ({ const Value t276669[] = {TX(975)}; invoke(t276668, NM(202), SITE(184033), t276669, uint32_t(1)); }); })) ? add(TX(14899), w_113839) : w_113839);
}
}
double n3_113835 = num(element(code_113834, 1.0)); Value d_113836 = element(code_113834, 2.0);
return (truthy(element(listed({TX(14902), TX(14902), TX(14903), TX(14903)}), n3_113835)) ? glue({((n3_113835 < 2.0) ? TX(14669) : TX(14668)), TX(14900), (truthy(Jmod(n3_113835, 2.0)) ? (equal(d_113836, TX(114)) ? TX(286) : TX(3002)) : (equal(d_113836, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14901), Value((n3_113835 + 1.0)), d_113836}));
}
// on14 169242
bool f19945(Value i_113919, Value p_113909) { Globals& G = *now_; 
return (({ Value t276973 = ({ const Value t276972 = ({ Value t276970; t276970 = ({ const Value t276971 = element(get(p_113909, NM(2679), SITE(184323)), i_113919); if (t276971.none()) goto L276969; get(t276971, NM(114), SITE(184324)); }); L276969: t276970; }); truthy(t276972) ? t276972 : Value(0.0); }); less(t276973, Value(G.ON2_5597), 1); }) || !!truthy(({ Value t276975; t276975 = ({ const Value t276976 = element(get(p_113909, NM(2679), SITE(184325)), i_113919); if (t276976.none()) goto L276974; get(t276976, NM(3025), SITE(184326)); }); L276974: t276975; })));
}
// constructor 169930
Value w19982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114136 = c[0]; Value track3_114137 = c[1]; 
Value q2_114138 = ({ const Value t277682 = f5444(get(p_114136, NM(495), SITE(184976))); set(self, NM(806), t277682, SITE(184977)); t277682; });
(void)({ const Value t277683[] = {self}; call(G.blank3_5626, undefined, t277683, uint32_t(1)); });
(void)({ const Value t277684 = track3_114137; set(self, NM(1556), t277684, SITE(184978)); t277684; });
(void)({ const Value t277685 = get(p_114136, NM(1283), SITE(184979)); set(self, NM(1283), t277685, SITE(184980)); t277685; });
(void)({ const Value t277686 = get(p_114136, NM(495), SITE(184981)); set(self, NM(495), t277686, SITE(184982)); t277686; });
(void)({ const Value t277689 = ({ const Value t277688 = get(p_114136, NM(425), SITE(184983)); truthy(t277688) ? t277688 : ({ Obj* t277687 = object(2); copyInto(t277687, G.QUIET2_5628); t277687->put(NM(91), get(p_114136, NM(91), SITE(184984))); Value{t277687}; }); }); set(self, NM(425), t277689, SITE(184985)); t277689; });
(void)({ const Value t277691 = ({ const Value t277690 = get(p_114136, NM(91), SITE(184986)); truthy(t277690) ? t277690 : get(get(self, NM(425), SITE(184987)), NM(91), SITE(184988)); }); set(self, NM(91), t277691, SITE(184989)); t277691; });
(void)({ const Value t277693 = ({ const Value t277692 = get(p_114136, NM(1137), SITE(184990)); truthy(t277692) ? t277692 : get(q2_114138, NM(91), SITE(184991)); }); set(self, NM(1137), t277693, SITE(184992)); t277693; });
(void)({ const Value t277695 = ({ const Value t277694 = get(p_114136, NM(2010), SITE(184993)); truthy(t277694) ? t277694 : get(q2_114138, NM(2010), SITE(184994)); }); set(self, NM(2010), t277695, SITE(184995)); t277695; });
(void)({ const Value t277697 = ({ const Value t277696 = get(p_114136, NM(449), SITE(184996)); truthy(t277696) ? t277696 : Value(1.0); }); set(self, NM(449), t277697, SITE(184997)); t277697; });
(void)({ const Value t277698 = get(q2_114138, NM(85), SITE(184998)); set(self, NM(85), t277698, SITE(184999)); t277698; });
(void)({ const Value t277699 = get(q2_114138, NM(62), SITE(185000)); set(self, NM(4), t277699, SITE(185001)); t277699; });
(void)({ const Value t277701 = ({ const Value t277700 = get(p_114136, NM(1223), SITE(185002)); truthy(t277700) ? t277700 : null; }); set(self, NM(1223), t277701, SITE(185003)); t277701; });
(void)({ const bool t277702 = !truthy(get(p_114136, NM(425), SITE(185004))); set(self, NM(1606), Value(t277702), SITE(185005)); t277702; });
(void)({ const Value t277703 = made(SHAPE(2779), {q2_114138, get(q2_114138, NM(2024), SITE(185006)), Value(1.0)}); set(self, NM(302), t277703, SITE(185007)); t277703; });
(void)({ const Value t277705 = ({ Value t277704 = get(self, NM(2010), SITE(185008)); f5445(q2_114138, track3_114137, Value(0.87), Value(0.7), t277704, get(track3_114137, NM(2019), SITE(185009)), undefined); }); set(self, NM(142), t277705, SITE(185010)); t277705; });
(void)({ const Value t277706 = global(NM(50), SITE(185011)); ({ const Value t277707[] = {self, made(SHAPE(2780), {Value(true), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t277708[] = {get(p_114136, NM(495), SITE(185012))}; call(G.softOf_5265, undefined, t277708, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-1000000000000000000.0)), get(q2_114138, NM(2024), SITE(185013)), Value(0.0)})}; invoke(t277706, NM(55), SITE(185014), t277707, uint32_t(2)); }); });
return self;
}
// ask 171286
Value w20095(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(566), TX(15098), TX(15099)}), listed({TX(14830), TX(15100), TX(15101)})})});
}
// lines 171301
Value w20102(const Call& c) { (void)c;     Value x_114424 = c[0]; 
return listed({listed({TX(2), TX(15115)}), listed({TX(15116), (({ Value t278529 = get(get(get(x_114424, NM(103), SITE(186058)), NM(2089), SITE(186059)), NM(1168), SITE(186060)); less(t278529, get(get(get(x_114424, NM(103), SITE(186061)), NM(2089), SITE(186062)), NM(2220), SITE(186063)), 1); }) ? TX(15117) : TX(15118)), TX(15119)}), listed({TX(15120), TX(15121), TX(5063)}), listed({TX(15116), TX(15122), TX(15119)}), listed({TX(248), TX(1071)}), listed({TX(2), TX(15123)}), listed({TX(15120), TX(15124), TX(15125)}), listed({TX(248), TX(15126)}), listed({TX(2), TX(15127)}), listed({TX(15116), TX(15128), TX(15129)})});
}
// log 171344
Value w20114(const Call& c) { (void)c;     Value x_114435 = c[0]; Value k_114436 = c[1]; 
return glue({TX(15182), (equal(k_114436, TX(15165)) ? TX(15183) : TX(15184)), (truthy(get(get(x_114435, NM(116), SITE(186080)), NM(845), SITE(186081))) ? TX(15185) : TX(2))});
}
// with 171573
Value w20190(const Call& c) { (void)c;      
return made(SHAPE(2798), {TX(15451)});
}
// then 171894
Value w20271(const Call& c) { (void)c;     Value x_114594 = c[0]; Value k_114595 = c[1]; 
return (equal(k_114595, TX(3231)) ? listed({listed({TX(248), TX(15374)}), listed({TX(2), TX(15828)}), listed({TX(2651), TX(15829), TX(15135)}), listed({TX(2), (truthy(get(get(x_114594, NM(116), SITE(186312)), NM(133), SITE(186313))) ? TX(15830) : (equal(get(get(get(x_114594, NM(103), SITE(186309)), NM(2197), SITE(186310)), NM(101), SITE(186311)), TX(3238)) ? TX(15831) : TX(15832)))}), listed({TX(2651), (truthy(get(get(x_114594, NM(116), SITE(186317)), NM(133), SITE(186318))) ? TX(15833) : (equal(get(get(get(x_114594, NM(103), SITE(186314)), NM(2197), SITE(186315)), NM(101), SITE(186316)), TX(3238)) ? TX(15834) : TX(15835))), TX(14045)}), listed({TX(2651), TX(15286), TX(15836)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15837)})}) : (equal(k_114595, TX(2680)) ? listed({listed({TX(2651), TX(15838), TX(15135)}), listed({TX(2), TX(15839)})}) : (equal(k_114595, TX(2576)) ? listed({listed({TX(2651), TX(15840), TX(14045)})}) : listed({listed({TX(2651), TX(15841), TX(14045)}), listed({TX(2), TX(15842)})}))));
}
// function 173265
Value w20487(const Call& c) { (void)c;     Value q2_114936 = c[0]; 
return Value(equal(get(q2_114936, NM(152), SITE(186727)), TX(772)));
}
// title 173449
Value w20554(const Call& c) { (void)c;      
return TX(15980);
}
// ok 173456
Value w20578(const Call& c) { (void)c;     Value s2_115021 = c[0]; 
return ({ const Value t279346 = get(s2_115021, NM(1508), SITE(186856)); ({ const Value t279347[] = {Value(function(w20579, "", 1, {s2_115021}, 2))}; invoke(t279346, NM(73), SITE(186857), t279347, uint32_t(1)); }); });
}
// b 173456
Value w20585(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115027 = c[0]; 
return listed({({ const Value t279359[] = {({ Value t279361; t279361 = ({ const Value t279364 = ({ const Value t279362 = get(s2_115027, NM(1508), SITE(186867)); ({ const Value t279363[] = {Value(function(w20586, "", 1, {s2_115027}, 2))}; invoke(t279362, NM(208), SITE(186868), t279363, uint32_t(1)); }); }); if (t279364.none()) goto L279360; get(t279364, NM(495), SITE(186869)); }); L279360: t279361; }), TX(15998), TX(15999)}; call(G.by2_5737, undefined, t279359, uint32_t(3)); }), TX(16000)});
}
// function 174227
Value w20680(const Call& c) { (void)c;     Value x_115276 = c[0]; 
return Value(!truthy(get(x_115276, NM(2116), SITE(187629))));
}
// gain 174677
Value w20741(const Call& c) { (void)c;     Value s2_115406 = c[0]; Value e_115407 = c[1]; Value id_115408 = c[2]; Value p_115409 = c[3]; 
Value l_115410 = ({ Value t280731; t280731 = ({ const Value t280733 = ({ Value t280732 = get(s2_115406, NM(2274), SITE(187914)); element(t280732, get(e_115407, NM(2295), SITE(187915))); }); if (t280733.none()) goto L280730; element(t280733, id_115408); }); L280730: t280731; }); double k_115411 = (std::ceil((num(get(s2_115406, NM(2121), SITE(187916))) / 2.0)) - 1.0);
if (truthy(l_115410)) {
(void)({ const Value t280735 = add(({ const Value t280734 = element(l_115410, k_115411); truthy(t280734) ? t280734 : Value(0.0); }), p_115409); put(l_115410, Value(k_115411), t280735); t280735; });
}
return undefined;
}
// function 175557
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115526 = c[0]; 
return ({ const Value t281060[] = {glue({TX(16309), ({ const Value t281061[] = {get(c2_115526, NM(495), SITE(188285))}; call(G.the_5730, undefined, t281061, uint32_t(1)); })}), listed({TX(3139), get(c2_115526, NM(80), SITE(188286))}), made(SHAPE(2845), {glue({get(get(c2_115526, NM(2133), SITE(188287)), NM(12), SITE(188288)), TX(3222), (less(get(get(c2_115526, NM(2133), SITE(188289)), NM(12), SITE(188290)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3137)}), Value(1.0)})}; call(G.ch_5966, undefined, t281060, uint32_t(3)); });
}
// function 175623
Value w20819(const Call& c) { (void)c;     Value x_115592 = c[0]; Value y_115593 = c[1]; 
return Value(({ Value t281489 = ({ const Value t281487 = get(y_115593, NM(2186), SITE(188713)); truthy(t281487) ? t281487 : Value(0.0); }); (num(t281489) - num(({ const Value t281488 = get(x_115592, NM(2186), SITE(188714)); truthy(t281488) ? t281488 : Value(0.0); }))); }));
}
// slip 175636
Value w20831(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115608 = c[0]; 
Value p_115609 = get(s2_115608, NM(2207), SITE(188729));
if (truthy(get(p_115609, NM(695), SITE(188730)))) {
return made(SHAPE(2869), {TX(3024), get(p_115609, NM(91), SITE(188731)), ({ const Value t281511 = ({ const Value t281509 = ({ Arr* t281505 = array(2); t281505->push(({ Value t281507; t281507 = ({ const Value t281508 = get(p_115609, NM(2314), SITE(188732)); if (t281508.none()) goto L281506; get(t281508, NM(174), SITE(188733)); }); L281506: t281507; })); spread(t281505, get(p_115609, NM(210), SITE(188734))); Value{t281505}; }); ({ const Value t281510[] = {global(NM(332), SITE(188735))}; invoke(t281509, NM(70), SITE(188736), t281510, uint32_t(1)); }); }); ({ const Value t281512[] = {TX(67)}; invoke(t281511, NM(17), SITE(188737), t281512, uint32_t(1)); }); }), (looseEqual(get(p_115609, NM(2186), SITE(188740)), null) ? null : made(SHAPE(2870), {get(p_115609, NM(2186), SITE(188738)), get(p_115609, NM(2313), SITE(188739))})), ({ Arr* t281513 = array(4); t281513->push(listed({TX(16479), ({ const Value t281514[] = {get(p_115609, NM(57), SITE(188741))}; call(G.kms_5964, undefined, t281514, uint32_t(1)); })})); spread(t281513, (truthy(get(p_115609, NM(267), SITE(188746))) ? listed({listed({TX(16480), ({ const Value t281515[] = {get(p_115609, NM(267), SITE(188742))}; call(G.kms_5964, undefined, t281515, uint32_t(1)); })})}) : (({ Value t281517 = get(p_115609, NM(474), SITE(188744)); less(t281517, add(get(p_115609, NM(57), SITE(188745)), Value(0.5)), 1); }) ? listed({listed({TX(16481), ({ const Value t281516[] = {get(p_115609, NM(474), SITE(188743))}; call(G.kms_5964, undefined, t281516, uint32_t(1)); })})}) : Value(array())))); spread(t281513, ({ const Value t281519 = ({ const Value t281518 = get(p_115609, NM(2239), SITE(188747)); truthy(t281518) ? t281518 : Value(array()); }); ({ const Value t281520[] = {Value(function(w20832, "", 1, {}, 2))}; invoke(t281519, NM(16), SITE(188748), t281520, uint32_t(1)); }); })); spread(t281513, (truthy(({ const Value t281523 = get(p_115609, NM(2149), SITE(188752)); !truthy(t281523) ? t281523 : Value(!looseEqual(get(p_115609, NM(2186), SITE(188753)), null)); })) ? listed({listed({TX(16475), ({ const Value t281521[] = {get(p_115609, NM(2149), SITE(188749))}; call(G.kms_5964, undefined, t281521, uint32_t(1)); })}), listed({TX(16482), (truthy(get(p_115609, NM(441), SITE(188751))) ? add(TX(5095), ({ const Value t281522[] = {get(p_115609, NM(441), SITE(188750))}; call(G.money_5709, undefined, t281522, uint32_t(1)); })) : TX(16483))})}) : Value(array()))); Value{t281513}; }), get(p_115609, NM(1331), SITE(188754)), ({ const Value t281524 = G.ROADDO_5850; ({ const Value t281525[] = {Value(function(w20833, "", 1, {p_115609}, 2))}; invoke(t281524, NM(16), SITE(188755), t281525, uint32_t(1)); }); }), listed({made(SHAPE(848), {TX(2), TX(2), listed({({ const Value t281526[] = {(truthy(get(p_115609, NM(2211), SITE(188756))) ? TX(16484) : TX(3341)), listed({TX(2612)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5966, undefined, t281526, uint32_t(3)); })})})})});
}
return made(SHAPE(2871), {TX(3024), (truthy(get(p_115609, NM(2251), SITE(188758))) ? TX(16485) : get(p_115609, NM(91), SITE(188757))), ({ const Value t281530 = ({ const Value t281528 = ({ Arr* t281527 = array(2); t281527->push(get(p_115609, NM(2361), SITE(188759))); spread(t281527, get(p_115609, NM(1883), SITE(188760))); Value{t281527}; }); ({ const Value t281529[] = {global(NM(332), SITE(188761))}; invoke(t281528, NM(70), SITE(188762), t281529, uint32_t(1)); }); }); ({ const Value t281531[] = {TX(67)}; invoke(t281530, NM(17), SITE(188763), t281531, uint32_t(1)); }); }), ({ Arr* t281532 = array(2); spread(t281532, ({ const Value t281534 = ({ const Value t281533 = get(p_115609, NM(2239), SITE(188764)); truthy(t281533) ? t281533 : Value(array()); }); ({ const Value t281535[] = {Value(function(w20834, "", 1, {}, 2))}; invoke(t281534, NM(16), SITE(188765), t281535, uint32_t(1)); }); })); spread(t281532, (less(({ Value t281541; t281541 = ({ const Value t281542 = get(p_115609, NM(2239), SITE(188768)); if (t281542.none()) goto L281540; lengthOf(t281542, SITE(188769)); }); L281540: t281541; }), Value(1.0), 1) ? listed({listed({TX(16486), ({ const Value t281536[] = {({ const Value t281537[] = {({ const Value t281538 = get(p_115609, NM(2239), SITE(188766)); ({ const Value t281539[] = {Value(function(w20835, "", 1, {}, 2))}; invoke(t281538, NM(16), SITE(188767), t281539, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t281537, uint32_t(1)); })}; call(G.plus_5788, undefined, t281536, uint32_t(1)); })})}) : Value(array()))); Value{t281532}; }), get(p_115609, NM(2089), SITE(188770)), listed({made(SHAPE(848), {TX(2), ({ const Value t281548 = ({ Value t281544; t281544 = ({ const Value t281547 = ({ const Value t281545 = get(s2_115608, NM(2278), SITE(188771)); ({ const Value t281546[] = {Value((-1.0))}; invoke(t281545, NM(81), SITE(188772), t281546, uint32_t(1)); }); }); if (t281547.none()) goto L281543; get(t281547, NM(174), SITE(188773)); }); L281543: t281544; }); truthy(t281548) ? t281548 : TX(2); }), listed({({ const Value t281549[] = {TX(3341), listed({TX(2612)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5966, undefined, t281549, uint32_t(3)); })})})})});
}
// function 175681
Value w20877(const Call& c) { Globals& G = *now_; (void)c;     Value x_115686 = c[0]; 
return get(element(G.GEAR_5825, x_115686), NM(91), SITE(189173));
}
// wayResult 175858
Value w20960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115836 = c[0]; Value t_115837 = c[1]; 
Value h4_115838 = get(({ const Value t282392 = get(self, NM(3851), SITE(189661)); invoke(t282392, NM(3845), SITE(189662), nullptr, uint32_t(0)); }), NM(2529), SITE(189663)); Value N8_115839 = ({ Value t282394; t282394 = ({ const Value t282395 = h4_115838; if (t282395.none()) goto L282393; get(t282395, NM(219), SITE(189664)); }); L282393: t282394; });
if ((!truthy(N8_115839) || !truthy(({ const Value t282396 = listed({TX(2896), TX(2895)}); ({ const Value t282397[] = {get(N8_115839, NM(1912), SITE(189665))}; invoke(t282396, NM(443), SITE(189666), t282397, uint32_t(1)); }); })))) {
return null;
}
Value q2_115840 = get(N8_115839, NM(2072), SITE(189667)); Value ids2_115841 = ({ const Value t282399 = ({ const Value t282398 = get(r4_115836, NM(2589), SITE(189668)); truthy(t282398) ? t282398 : Value(array()); }); ({ const Value t282400[] = {Value(function(w20961, "", 2, {h4_115838}, 2))}; invoke(t282399, NM(16), SITE(189669), t282400, uint32_t(1)); }); });
Value rows6_115843 = (truthy(q2_115840) ? ({ const Value t282401 = get(q2_115840, NM(855), SITE(189670)); ({ const Value t282402[] = {Value(function(w20964, "", 1, {ids2_115841}, 2))}; invoke(t282401, NM(16), SITE(189671), t282402, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2908), {(truthy(q2_115840) ? get(q2_115840, NM(1136), SITE(189672)) : get(N8_115839, NM(267), SITE(189673))), get(N8_115839, NM(267), SITE(189674)), (truthy(q2_115840) ? get(q2_115840, NM(143), SITE(189675)) : TX(3301)), (truthy(q2_115840) ? get(q2_115840, NM(502), SITE(189676)) : null), (truthy(q2_115840) ? get(q2_115840, NM(13), SITE(189677)) : Value(0.0)), (truthy(q2_115840) ? get(q2_115840, NM(2033), SITE(189678)) : get(N8_115839, NM(2033), SITE(189679))), (truthy(q2_115840) ? get(q2_115840, NM(1984), SITE(189680)) : Value(0.0)), get(N8_115839, NM(2253), SITE(189681)), Value((Jmax(0.0, ({ Value t282403 = get(get(h4_115838, NM(1830), SITE(189682)), NM(85), SITE(189683)); (num(t282403) - num(get(N8_115839, NM(12), SITE(189684)))); })) / 1000.0)), get(r4_115836, NM(2248), SITE(189685)), get(t_115837, NM(2000), SITE(189686)), get(t_115837, NM(2007), SITE(189687)), get(t_115837, NM(1844), SITE(189688)), Value((less(get(t_115837, NM(2139), SITE(189689)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115837, NM(2245), SITE(189690)), Value(0.0), 1)), get(r4_115836, NM(476), SITE(189691)), rows6_115843});
}
// LIVE 176845
Value w21069(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_6022;
}
// function 177248
Value w21106(const Call& c) { (void)c;   const Value c2_116240 = c.fn->held_()[0];  Value p_116241 = c[0]; 
(void)({ const Value t283554 = p_116241; ({ const Value t283555[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_116240, NM(103), SITE(190991)), NM(2542), SITE(190992)), Value(false)) ? TX(16801) : TX(16802)), Value(0.0)}; invoke(t283554, NM(61), SITE(190993), t283555, uint32_t(6)); }); });
(void)({ const Value t283556 = p_116241; ({ const Value t283557[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116240, NM(174), SITE(190994))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116240, NM(174), SITE(190995))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4218), Value(0.006)}; invoke(t283556, NM(117), SITE(190996), t283557, uint32_t(3)); }); });
if (!equal(get(get(c2_116240, NM(103), SITE(190997)), NM(2542), SITE(190998)), Value(false))) {
{
double f3_116242 = Jmod((num(get(c2_116240, NM(174), SITE(190999))) * 0.7), 1.0);
(void)({ const Value t283558 = p_116241; ({ const Value t283559[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_116242 * 0.1))), Value(0.5), Value(1.3), glue({TX(16803), Value((0.5 * (1.0 - f3_116242))), TX(22)}), Value(0.008)}; invoke(t283558, NM(275), SITE(191000), t283559, uint32_t(7)); }); });
}
}
return undefined;
}
// function 177277
Value w21113(const Call& c) { (void)c;     Value c2_116250 = c[0]; 
return ({ const Value t283598 = c2_116250; ({ const Value t283599[] = {TX(4214), Value(function(w21114, "", 1, {c2_116250}, 2))}; invoke(t283598, NM(2432), SITE(191048), t283599, uint32_t(2)); }); });
}
// do 177383
Value w21137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_116310 = c[0]; Value s2_116311 = c[1]; Value t283694 = c[2]; if (t283694.undef()) t283694 = Value(object()); Value o_116312 = t283694; 
(void)({ const Value t283695 = get(self, NM(152), SITE(191144)); ({ const Value t283696[] = {listed({get(self, NM(174), SITE(191145)), get(self, NM(7), SITE(191146)), pose4_116310, ({ Obj* t283697 = object(2); t283697->put(NM(370), get(self, NM(370), SITE(191147))); copyInto(t283697, o_116312); Value{t283697}; })})}; invoke(t283695, NM(2), SITE(191148), t283696, uint32_t(1)); }); });
(void)({ const Value t283698 = self; const Value t283700 = get(t283698, NM(174), SITE(191149)); const Value t283701 = add(t283700, s2_116311); set(t283698, NM(174), t283701, SITE(191150)); t283701; });
return self;
}
// function 179089
Value w21405(const Call& c) { Globals& G = *now_; (void)c;   const Value u_116814 = c.fn->held_()[0]; Box* n3_116813 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_116816 = c[0]; 
(void)({ const Value t284998 = get(p_116816, NM(7), SITE(192086)); invoke(t284998, NM(35), SITE(192087), nullptr, uint32_t(0)); });
(void)({ const Value t284999 = get(p_116816, NM(7), SITE(192088)); invoke(t284999, NM(119), SITE(192089), nullptr, uint32_t(0)); });
(void)({ const Value t285000 = get(p_116816, NM(7), SITE(192090)); ({ const Value t285001[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_116814)))), Value(0.6), Value(1.0)}; invoke(t285000, NM(120), SITE(192091), t285001, uint32_t(4)); }); });
(void)({ const Value t285002 = get(p_116816, NM(7), SITE(192092)); invoke(t285002, NM(121), SITE(192093), nullptr, uint32_t(0)); });
(void)({ const Value t285003 = p_116816; ({ const Value t285004[] = {TX(16963), ({ Value t285005 = listed({TX(16964), TX(4161), TX(4448)}); element(t285005, n3_116813->v); }), G.INK12_6124, Value(0.01)}; invoke(t285003, NM(550), SITE(192094), t285004, uint32_t(4)); }); });
(void)({ const Value t285006 = p_116816; ({ const Value t285007[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t285008 = listed({TX(16965), TX(4450), TX(4143)}); element(t285008, n3_116813->v); }), G.INK12_6124, Value(0.01)}; invoke(t285006, NM(171), SITE(192095), t285007, uint32_t(6)); }); });
(void)({ const Value t285009 = p_116816; ({ const Value t285010[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t285011 = listed({TX(16966), TX(16967), TX(4776)}); element(t285011, n3_116813->v); }), Value(0.05)}; invoke(t285009, NM(275), SITE(192096), t285010, uint32_t(7)); }); });
(void)({ const Value t285012 = get(p_116816, NM(7), SITE(192097)); invoke(t285012, NM(40), SITE(192098), nullptr, uint32_t(0)); });
return undefined;
}
// function 180052
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117119 = c[0]; 
const Value t285872 = c2_117119; needObject(t285872); Value P15_117120 = get(t285872, NM(876), SITE(192743)); Value g_117121 = ({ const Value t285873[] = {TX(4644), ({ const Value t285874[] = {P15_117120}; call(G.door3_6186, undefined, t285874, uint32_t(1)); }), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t285873, uint32_t(3)); }); Value h4_117122 = ({ const Value t285875[] = {TX(3154), get(P15_117120, NM(715), SITE(192744))}; construct(G.Way2_6036, t285875, uint32_t(2)); }); double x_117123 = (num(get(P15_117120, NM(715), SITE(192745))) - 0.75);
(void)({ const Value t285878 = ({ const Value t285876 = g_117121; ({ const Value t285877[] = {Value(x_117123), Value(1.0)}; invoke(t285876, NM(1127), SITE(192746), t285877, uint32_t(2)); }); }); ({ const Value t285879[] = {Value(1.0)}; invoke(t285878, NM(169), SITE(192747), t285879, uint32_t(1)); }); });
Value t0_117124 = get(g_117121, NM(174), SITE(192748));
(void)({ const Value t285882 = ({ const Value t285880 = g_117121; ({ const Value t285881[] = {TX(925), Value(2.6)}; invoke(t285880, NM(1131), SITE(192749), t285881, uint32_t(2)); }); }); ({ const Value t285883[] = {TX(1209), Value(1.6)}; invoke(t285882, NM(1131), SITE(192750), t285883, uint32_t(2)); }); });
Value t1_117125 = get(g_117121, NM(174), SITE(192751));
(void)({ const Value t285887 = ({ const Value t285884 = g_117121; ({ const Value t285885[] = {({ const Value t285886[] = {P15_117120}; call(G.door3_6186, undefined, t285886, uint32_t(1)); }), Value(0.8), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t285884, NM(1127), SITE(192752), t285885, uint32_t(3)); }); }); ({ const Value t285888[] = {Value(1.0)}; invoke(t285887, NM(101), SITE(192753), t285888, uint32_t(1)); }); });
(void)({ const Value t285899 = ({ const Value t285897 = ({ const Value t285895 = ({ const Value t285893 = ({ const Value t285891 = ({ const Value t285889 = h4_117122; ({ const Value t285890[] = {Value((num(t0_117124) - 0.2))}; invoke(t285889, NM(1142), SITE(192754), t285890, uint32_t(1)); }); }); ({ const Value t285892[] = {Value((-1.0))}; invoke(t285891, NM(169), SITE(192755), t285892, uint32_t(1)); }); }); ({ const Value t285894[] = {TX(500), Value(2.6)}; invoke(t285893, NM(1131), SITE(192756), t285894, uint32_t(2)); }); }); ({ const Value t285896[] = {TX(1382), Value(1.6)}; invoke(t285895, NM(1131), SITE(192757), t285896, uint32_t(2)); }); }); ({ const Value t285898[] = {TX(1413), Value(1.4)}; invoke(t285897, NM(1131), SITE(192758), t285898, uint32_t(2)); }); }); invoke(t285899, NM(101), SITE(192759), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t285900[] = {g_117121, h4_117122}; call(G.longest_6037, undefined, t285900, uint32_t(2)); }), listed({listed({add(t0_117124, Value(0.2)), TX(4644), TX(17096)})}), listed({listed({t1_117125, TX(4246), Value((-10.0)), Value(0.3)})}), Value(function(w21521, "at", 1, {g_117121, h4_117122, t1_117125}, 2))});
}
// function 180164
Value w21559(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 180182
Value w21571(const Call& c) { (void)c;      
return undefined;
}
// function 180380
Value w21584(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117274 = c[0]; 
for (Walk t286383(listed({Value(0.0), Value(0.42)})); t286383.next();) { Value a2_117275 = t286383.now();
{
(void)({ const Value t286384 = p3_117274; ({ const Value t286385[] = {a2_117275, Value((0.62 - (num(a2_117275) * 0.5))), Value(0.33), Value(0.0), TX(1840), Value(0.02)}; invoke(t286384, NM(171), SITE(193048), t286385, uint32_t(6)); }); });
{ double n3_117276 = 0.0;
for (; (n3_117276 < 9.0); (n3_117276 = (n3_117276 + 1.0))) {
(void)({ const Value t286387 = p3_117274; ({ const Value t286388[] = {listed({listed({a2_117275, Value((0.62 - (num(a2_117275) * 0.5)))}), listed({add(a2_117275, Value((std::cos((({ double t286389 = n3_117276; (t286389 * num(G.TAU76_6193)); }) / 9.0)) * 0.33))), Value(({ double t286391 = (0.62 - (num(a2_117275) * 0.5)); (t286391 + (std::sin((({ double t286390 = n3_117276; (t286390 * num(G.TAU76_6193)); }) / 9.0)) * 0.33)); }))})}), TX(17139), Value(0.005)}; invoke(t286387, NM(117), SITE(193049), t286388, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 182277
Value w21757(const Call& c) { (void)c;     Value c2_117743 = c[0]; 
return ({ const Value t287353 = get(get(c2_117743, NM(703), SITE(193655)), NM(1137), SITE(193656)); !truthy(t287353) ? t287353 : Value(less(get(get(c2_117743, NM(703), SITE(193657)), NM(85), SITE(193658)), Value(5.0), 0)); });
}
// at 182301
Value w21765(const Call& c) { (void)c;   const Value h4_117763 = c.fn->held_()[0]; const Value w_117762 = c.fn->held_()[1];  Value q2_117765 = c[0]; 
return made(SHAPE(2943), {({ const Value t287414 = h4_117763; ({ const Value t287415[] = {q2_117765}; invoke(t287414, NM(81), SITE(193705), t287415, uint32_t(1)); }); }), listed({({ const Value t287416 = w_117762; ({ const Value t287417[] = {q2_117765}; invoke(t287416, NM(81), SITE(193706), t287417, uint32_t(1)); }); })})});
}
// far8 182316
Value f21769(Value t_117780, Value a2_117774, double v_117775) { 
return add(a2_117774, Value(({ double t287445 = ((v_117775 * 1.9) * num(t_117780)); (t287445 * (1.0 - Jmin(0.12, (num(t_117780) * 0.02)))); })));
}
// function 182350
Value w21783(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117811 = c.fn->held_()[0]; const Value a2_117807 = c.fn->held_()[1]; const Value P15_117806 = c.fn->held_()[2];  Value p_117812 = c[0]; 
Value u_117813 = ({ const Value t287520[] = {t_117811, Value(0.6), Value(4.8)}; call(G.S40_6280, undefined, t287520, uint32_t(3)); }); Value x_117814 = ({ const Value t287521[] = {add(a2_117807, Value(0.3)), Value((num(get(P15_117806, NM(117), SITE(193808))) - 1.3)), u_117813}; call(G.mix27_6277, undefined, t287521, uint32_t(3)); });
{ double n3_117815 = 0.0;
for (; (n3_117815 < 9.0); (n3_117815 = (n3_117815 + 1.0))) {
(void)({ const Value t287523 = p_117812; ({ const Value t287524[] = {Value((num(add(x_117814, Value((Jmod(n3_117815, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_117815 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_117815) & i32(1.0))) ? TX(4184) : TX(17247)), Value(0.0)}; invoke(t287523, NM(171), SITE(193809), t287524, uint32_t(5)); }); });
} }
return undefined;
}
// takes 182993
Value w21894(const Call& c) { Globals& G = *now_; (void)c;     Value I2_118103 = c[0]; Value k_118104 = c[1]; 
return (truthy(element(G.NAMES13_6313, k_118104)) ? ({ const Value t288316 = element(G.NAMES13_6313, k_118104); ({ const Value t288317[] = {Value(function(w21895, "", 1, {I2_118103}, 2))}; invoke(t288316, NM(70), SITE(194470), t288317, uint32_t(1)); }); }) : ({ const Value t288320 = ({ const Value t288318 = global(NM(50), SITE(194471)); ({ const Value t288319[] = {I2_118103}; invoke(t288318, NM(112), SITE(194472), t288319, uint32_t(1)); }); }); ({ const Value t288321[] = {Value(function(w21896, "", 1, {k_118104}, 2))}; invoke(t288320, NM(70), SITE(194473), t288321, uint32_t(1)); }); }));
}
// extras 183888
Value w22032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118536 = c[0]; Value where_118537 = c[1]; 
const Value t289936 = c2_118536; needObject(t289936); Value p_118538 = get(t289936, NM(124), SITE(196092)); Value P15_118539 = get(t289936, NM(876), SITE(196093)); Value V5_118540 = get(t289936, NM(789), SITE(196094)); Value X_118541 = get(t289936, NM(477), SITE(196095)); Value s2_118542 = get(t289936, NM(103), SITE(196096)); Value t_118543 = get(t289936, NM(174), SITE(196097)); Value B14_118544 = get(V5_118540, NM(481), SITE(196098)); Value k_118545 = get(V5_118540, NM(152), SITE(196099)); Value at19_118546 = Value(function(w22033, "at19", 3, {p_118538, X_118541, B14_118544, k_118545}, 2));
if (truthy(({ Value t289937 = G.PLACE5_6236; element(t289937, get(self, NM(673), SITE(196100))); }))) {
(void)({ Value t289939; t289939 = ({ const Value t289941 = ({ Value t289940 = G.PLACE5_6236; element(t289940, get(self, NM(673), SITE(196101))); }); const Value t289942 = get(t289941, NM(3807), SITE(196102)); if (t289942.none()) goto L289938; ({ const Value t289943[] = {c2_118536, where_118537, at19_118546}; call(t289942, t289941, t289943, uint32_t(3)); }); }); L289938: t289939; });
} else {
if (equal(get(self, NM(673), SITE(196103)), TX(3158))) {
{
if (equal(where_118537, TX(1531))) {
{
if (truthy(get(s2_118542, NM(1107), SITE(196104)))) {
(void)({ Value t289944 = add(get(get(get(P15_118539, NM(81), SITE(196105)), NM(1565), SITE(196106)), NM(7), SITE(196107)), Value(0.16)); f22033(t289944, Value(0.0), Value(function(w22034, "", 1, {t_118543}, 2)), p_118538, X_118541, B14_118544, k_118545); });
} else {
(void)({ Value t289945 = add(get(get(get(P15_118539, NM(81), SITE(196108)), NM(1565), SITE(196109)), NM(7), SITE(196110)), Value(0.16)); f22033(t289945, Value(0.0), Value(function(w22036, "", 1, {}, 2)), p_118538, X_118541, B14_118544, k_118545); });
}
}
}
if (truthy(({ const bool t289946 = equal(where_118537, TX(132)); !t289946 ? Value(t289946) : get(s2_118542, NM(4413), SITE(196111)); }))) {
{
double u_118555 = Jmod((num(t_118543) * 0.05), 1.0); Value a2_118556 = ({ const Value t289947[] = {add(element(get(P15_118539, NM(648), SITE(196112)), 1.0), Value(0.5)), add(get(P15_118539, NM(595), SITE(196113)), Value(0.3)), Value(u_118555)}; call(G.mix28_6319, undefined, t289947, uint32_t(3)); }); double y_118557 = (0.62 + (0.1 * std::sin((u_118555 * 9.0))));
(void)({ const Value t289948 = p_118538; ({ const Value t289949[] = {({ const Value t289950[] = {a2_118556}; call(X_118541, undefined, t289950, uint32_t(1)); }), ({ Value t289951 = get(V5_118540, NM(8), SITE(196114)); add(t289951, Value((y_118557 * num(k_118545)))); }), Value(function(w22038, "", 1, {t_118543}, 2))}; invoke(t289948, NM(81), SITE(196115), t289949, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t289952 = equal(where_118537, TX(132)); !t289952 ? Value(t289952) : get(s2_118542, NM(607), SITE(196116)); }))) {
(void)({ const Value t289953 = p_118538; ({ const Value t289954[] = {({ const Value t289955[] = {add(get(P15_118539, NM(715), SITE(196117)), Value(0.7))}; call(X_118541, undefined, t289955, uint32_t(1)); }), get(V5_118540, NM(8), SITE(196118)), Value(function(w22039, "", 1, {t_118543}, 2))}; invoke(t289953, NM(81), SITE(196119), t289954, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_118537, TX(1531))) {
(void)({ Value t289956 = get(get(get(P15_118539, NM(81), SITE(196120)), NM(4391), SITE(196121)), NM(7), SITE(196122)); Value t289957 = get(get(get(P15_118539, NM(81), SITE(196123)), NM(4391), SITE(196124)), NM(8), SITE(196125)); f22033(t289956, t289957, Value(function(w22041, "", 1, {s2_118542}, 2)), p_118538, X_118541, B14_118544, k_118545); });
}
if (truthy(({ const bool t289958 = equal(where_118537, TX(1531)); !t289958 ? Value(t289958) : get(s2_118542, NM(4416), SITE(196126)); }))) {
(void)({ Value t289959 = add(get(P15_118539, NM(254), SITE(196127)), Value(0.6)); f22033(t289959, Value(1.6), Value(function(w22042, "", 1, {}, 2)), p_118538, X_118541, B14_118544, k_118545); });
}
Value w_118562 = get(get(P15_118539, NM(81), SITE(196128)), NM(2407), SITE(196129));
if (truthy(({ const bool t289960 = equal(where_118537, TX(1531)); !t289960 ? Value(t289960) : get(s2_118542, NM(4417), SITE(196130)); }))) {
(void)({ Value t289962 = ({ Value t289961 = get(w_118562, NM(7), SITE(196131)); add(t289961, Value((num(get(w_118562, NM(4), SITE(196132))) * 0.62))); }); Value t289963 = add(get(w_118562, NM(8), SITE(196133)), Value(0.3)); f22033(t289962, t289963, Value(function(w22043, "", 1, {}, 2)), p_118538, X_118541, B14_118544, k_118545); });
}
if (truthy(({ const bool t289964 = equal(where_118537, TX(1531)); !t289964 ? Value(t289964) : get(s2_118542, NM(2926), SITE(196134)); }))) {
(void)({ Value t289966 = ({ Value t289965 = get(w_118562, NM(7), SITE(196135)); add(t289965, Value((num(get(w_118562, NM(4), SITE(196136))) * 0.3))); }); Value t289967 = add(get(w_118562, NM(8), SITE(196137)), Value(0.5)); f22033(t289966, t289967, Value(function(w22044, "", 1, {}, 2)), p_118538, X_118541, B14_118544, k_118545); });
}
if (truthy(({ const Value t289969 = ({ const bool t289968 = equal(where_118537, TX(132)); !t289968 ? Value(t289968) : get(s2_118542, NM(4419), SITE(196138)); }); !truthy(t289969) ? t289969 : Value(!truthy(get(self, NM(617), SITE(196139)))); }))) {
{
double L5_118568 = (({ Value t289970 = get(P15_118539, NM(595), SITE(196140)); (num(t289970) - num(get(P15_118539, NM(12), SITE(196141)))); }) + 1.0); double a2_118569 = ({ double t289971 = (num(get(P15_118539, NM(12), SITE(196142))) - 0.4); (t289971 + Jmod((num(t_118543) * 0.16), L5_118568)); });
(void)({ const Value t289972 = p_118538; ({ const Value t289973[] = {({ const Value t289974[] = {Value(a2_118569)}; call(X_118541, undefined, t289974, uint32_t(1)); }), get(V5_118540, NM(8), SITE(196143)), Value(function(w22045, "", 1, {t_118543}, 2))}; invoke(t289972, NM(81), SITE(196144), t289973, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// constructor 185643
Value w22319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119435 = c[0]; Value take3_119436 = c[1]; 
(void)({ const Value t292145 = app_119435; set(self, NM(3851), t292145, SITE(197634)); t292145; });
(void)({ const Value t292146 = take3_119436; set(self, NM(304), t292146, SITE(197635)); t292146; });
(void)({ const double t292147 = 40.0; set(self, NM(790), Value(t292147), SITE(197636)); t292147; });
(void)({ const Value t292148 = null; set(self, NM(220), t292148, SITE(197637)); t292148; });
(void)({ const double t292149 = 0.0; set(self, NM(174), Value(t292149), SITE(197638)); t292149; });
(void)({ const Value t292150 = null; set(self, NM(1286), t292150, SITE(197639)); t292150; });
(void)({ const Value t292151 = Value(object()); set(self, NM(3993), t292151, SITE(197640)); t292151; });
(void)({ const Value t292152 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t292152, SITE(197641)); t292152; });
(void)({ const Value t292153 = made(SHAPE(3060), {TX(17590), null, Value(1.0)}); set(self, NM(446), t292153, SITE(197642)); t292153; });
Value b_119437 = ({ const Value t292156 = ({ const Value t292154 = global(NM(5), SITE(197643)); ({ const Value t292155[] = {TX(17402)}; invoke(t292154, NM(41), SITE(197644), t292155, uint32_t(1)); }); }); set(self, NM(476), t292156, SITE(197645)); t292156; });
(void)({ const Value t292157 = TX(17591); set(b_119437, NM(2555), t292157, SITE(197646)); t292157; });
(void)({ const Value t292158 = b_119437; ({ const Value t292159[] = {TX(64), TX(17592)}; invoke(t292158, NM(106), SITE(197647), t292159, uint32_t(2)); }); });
(void)({ const Value t292160 = TX(17593); set(b_119437, NM(108), t292160, SITE(197648)); t292160; });
(void)({ const Value t292163 = ({ const Value t292161 = b_119437; ({ const Value t292162[] = {TX(19)}; invoke(t292161, NM(2575), SITE(197649), t292162, uint32_t(1)); }); }); set(self, NM(186), t292163, SITE(197650)); t292163; });
(void)({ const Value t292166 = ({ const Value t292164 = get(self, NM(186), SITE(197651)); ({ const Value t292165[] = {TX(20), made(SHAPE(2767), {Value(true)})}; invoke(t292164, NM(43), SITE(197652), t292165, uint32_t(2)); }); }); set(self, NM(7), t292166, SITE(197653)); t292166; });
(void)({ const Value t292169 = ({ const Value t292167 = b_119437; ({ const Value t292168[] = {TX(3004)}; invoke(t292167, NM(2575), SITE(197654), t292168, uint32_t(1)); }); }); set(self, NM(2308), t292169, SITE(197655)); t292169; });
(void)({ const Value t292170 = Value(object()); set(self, NM(4422), t292170, SITE(197656)); t292170; });
for (Walk t292171(listed({TX(3345), TX(3343), TX(3344)})); t292171.next();) { Value id_119438 = t292171.now();
{
Value q2_119439 = ({ Value t292175 = get(self, NM(4422), SITE(197659)); ({ const Value t292174 = ({ const Value t292172 = global(NM(5), SITE(197657)); ({ const Value t292173[] = {TX(14143)}; invoke(t292172, NM(41), SITE(197658), t292173, uint32_t(1)); }); }); put(t292175, id_119438, t292174); t292174; }); });
(void)({ const Value t292176 = TX(14143); set(q2_119439, NM(199), t292176, SITE(197660)); t292176; });
(void)({ const Value t292177 = id_119438; set(get(q2_119439, NM(105), SITE(197661)), NM(1285), t292177, SITE(197662)); t292177; });
(void)({ const Value t292178 = q2_119439; ({ const Value t292179[] = {TX(5170), TX(17594)}; invoke(t292178, NM(106), SITE(197663), t292179, uint32_t(2)); }); });
(void)({ const Value t292180 = b_119437; ({ const Value t292181[] = {q2_119439}; invoke(t292180, NM(2554), SITE(197664), t292181, uint32_t(1)); }); });
}
}
(void)({ const Value t292184 = ({ const Value t292182 = global(NM(5), SITE(197665)); ({ const Value t292183[] = {TX(2592)}; invoke(t292182, NM(41), SITE(197666), t292183, uint32_t(1)); }); }); set(self, NM(2323), t292184, SITE(197667)); t292184; });
(void)({ const Value t292185 = get(self, NM(2323), SITE(197668)); ({ const Value t292186[] = {TX(17595), TX(17596)}; invoke(t292185, NM(106), SITE(197669), t292186, uint32_t(2)); }); });
(void)({ const Value t292187 = b_119437; ({ const Value t292188[] = {get(self, NM(2323), SITE(197670))}; invoke(t292187, NM(2554), SITE(197671), t292188, uint32_t(1)); }); });
(void)({ const Value t292189 = b_119437; ({ const Value t292190[] = {TX(4713), Value(function(w22320, "", 1, {self}, 2))}; invoke(t292189, NM(2561), SITE(197672), t292190, uint32_t(2)); }); });
(void)({ Value t292192; t292192 = ({ const Value t292194 = ({ const Value t292193 = get(global(NM(421), SITE(197673)), NM(5), SITE(197674)); if (t292193.none()) goto L292191; get(t292193, NM(4423), SITE(197675)); }); if (t292194.none()) goto L292191; const Value t292195 = get(t292194, NM(2561), SITE(197676)); if (t292195.none()) goto L292191; ({ const Value t292196[] = {TX(17325), Value(function(w22321, "", 0, {self}, 2))}; call(t292195, t292194, t292196, uint32_t(2)); }); }); L292191: t292192; });
return self;
}
// function 186263
Value w22370(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119712 = c.fn->held_()[0];  Value p2_119716 = c[0]; 
(void)({ const Value t293084 = p2_119716; ({ const Value t293085[] = {Value(0.0), Value(0.0), Value(1.0), TX(17647)}; invoke(t293084, NM(171), SITE(198598), t293085, uint32_t(4)); }); });
(void)({ const Value t293086 = p2_119716; ({ const Value t293087[] = {Value(0.0), Value(0.0), Value(0.86), TX(4348), G.INK18_6447, Value(0.02)}; invoke(t293086, NM(171), SITE(198599), t293087, uint32_t(6)); }); });
{ double n3_119721 = 0.0;
for (; (n3_119721 < 12.0); (n3_119721 = (n3_119721 + 1.0))) {
{
double a2_119722 = (({ double t293089 = n3_119721; (t293089 * num(G.TAU84_6446)); }) / 12.0); double l_119723 = (truthy(Jmod(n3_119721, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t293090 = p2_119716; ({ const Value t293091[] = {listed({listed({Value((std::sin(a2_119722) * 0.8)), Value((std::cos(a2_119722) * 0.8))}), listed({Value((std::sin(a2_119722) * (0.8 - l_119723))), Value((std::cos(a2_119722) * (0.8 - l_119723)))})}), TX(17648), Value((truthy(Jmod(n3_119721, 3.0)) ? 0.04 : 0.07))}; invoke(t293090, NM(117), SITE(198600), t293091, uint32_t(3)); }); });
}
} }
double sec7_119717 = std::floor(num(T6_119712)); double f3_119718 = (num(T6_119712) - sec7_119717); double m3_119719 = (47.0 + (sec7_119717 / 60.0));
(void)f22371(((9.0 + (m3_119719 / 60.0)) / 12.0), 0.46, 0.1, TX(17649), MISSING, p2_119716);
(void)f22371((m3_119719 / 60.0), 0.7, 0.07, TX(17649), MISSING, p2_119716);
(void)f22371(((sec7_119717 + ((f3_119718 < 0.12) ? ((f3_119718 / 0.12) + (0.25 * std::sin(((f3_119718 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4447), 0.16, p2_119716);
(void)({ const Value t293092 = p2_119716; ({ const Value t293093[] = {Value(0.0), Value(0.0), Value(0.055), TX(17649), Value(0.0)}; invoke(t293092, NM(171), SITE(198601), t293093, uint32_t(5)); }); });
return undefined;
}
// lamp 186319
Value w22377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293172 = self; needObject(t293172); Value x_119760 = get(t293172, NM(7), SITE(198648)); Value L5_119761 = get(t293172, NM(207), SITE(198649)); Value T6_119762 = get(t293172, NM(790), SITE(198650)); Value q2_119763 = get(L5_119761, NM(133), SITE(198651)); double y_119764 = ({ Value t293175 = get(q2_119763, NM(8), SITE(198652)); (num(t293175) - ({ Value t293174 = get(get(self, NM(1456), SITE(198653)), NM(125), SITE(198654)); (num(t293174) * num(({ Value t293173 = get(q2_119763, NM(8), SITE(198655)); add(t293173, Value((num(get(q2_119763, NM(61), SITE(198656))) * 2.2))); }))); })); }); double a2_119765 = ({ double t293176 = (0.0042 * std::sin((num(T6_119762) * 0.71))); (t293176 + (0.0028 * std::sin(((num(T6_119762) * 0.43) + 1.3)))); }); Value p_119766 = ({ const Value t293177[] = {x_119760, get(q2_119763, NM(61), SITE(198657))}; construct(G.Pen5_6445, t293177, uint32_t(2)); });
if ((y_119764 < ((-num(get(q2_119763, NM(61), SITE(198658)))) * 1.9))) {
return undefined;
}
(void)({ const Value t293178 = x_119760; invoke(t293178, NM(35), SITE(198659), nullptr, uint32_t(0)); });
(void)({ const Value t293179 = x_119760; ({ const Value t293180[] = {get(q2_119763, NM(7), SITE(198660)), Value((-40.0))}; invoke(t293179, NM(187), SITE(198661), t293180, uint32_t(2)); }); });
(void)({ const Value t293181 = x_119760; ({ const Value t293182[] = {Value(a2_119765)}; invoke(t293181, NM(279), SITE(198662), t293182, uint32_t(1)); }); });
(void)({ const Value t293183 = p_119766; ({ const Value t293184[] = {Value(0.0), Value((y_119764 + 40.0)), Value(function(w22378, "", 1, {Value(y_119764), q2_119763}, 2))}; invoke(t293183, NM(81), SITE(198663), t293184, uint32_t(3)); }); });
(void)({ const Value t293185 = x_119760; invoke(t293185, NM(40), SITE(198664), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 187081
Value w22494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120161 = c[0]; 
(void)({ const Value t294159[] = {app_120161, TX(17791), listed({TX(4824), TX(1139), TX(4713), TX(4708), TX(1438), TX(4933), TX(1236), TX(4684)})}; superCall(self, c.fn, t294159, uint32_t(3), fresh); });
(void)({ const Value t294160 = get(self, NM(476), SITE(199350)); ({ const Value t294161[] = {TX(17595), TX(17792)}; invoke(t294160, NM(106), SITE(199351), t294161, uint32_t(2)); }); });
return self;
}
// heardshop 187832
Value w22598(const Call& c) { (void)c;     Value q2_120630 = c[0]; 
return made(SHAPE(3089), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4713), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3139), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1139), Value((-3.0)), Value(0.3)})}), Value(function(w22599, "back", 3, {}, 2)), Value(function(w22602, "live", 2, {q2_120630}, 2))});
}
// live 189274
Value w22808(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_121277 = c.fn->held_()[0]; const Value morning_121278 = c.fn->held_()[1];  Value p_121289 = c[0]; Value t_121290 = c[1]; Value q2_121291 = c[2]; 
(void)({ const Value t296896[] = {p_121289, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_121277) ? 3.0 : 9.0)), Value((truthy(stop2_121277) ? 41.0 : 47.0)), made(SHAPE(3122), {TX(17852), (truthy(stop2_121277) ? Value(12.0) : add(Value(8.0), t_121290))})}; call(G.clockface_6594, undefined, t296896, uint32_t(7)); });
if (!truthy(morning_121278)) {
{
(void)({ const Value t296897 = p_121289; ({ const Value t296898[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5932), Value(0.015)}; invoke(t296897, NM(117), SITE(200645), t296898, uint32_t(3)); }); });
(void)({ const Value t296899 = p_121289; ({ const Value t296900[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17415)}; invoke(t296899, NM(124), SITE(200646), t296900, uint32_t(2)); }); });
}
}
if (truthy(stop2_121277)) {
{
(void)({ const Value t296901 = p_121289; ({ const Value t296902[] = {Value(2.72), Value(0.74), Value(function(w22809, "", 1, {}, 2))}; invoke(t296901, NM(664), SITE(200647), t296902, uint32_t(3)); }); });
(void)({ const Value t296903 = p_121289; ({ const Value t296904[] = {Value(1.4), Value(0.74), Value(function(w22810, "", 1, {}, 2))}; invoke(t296903, NM(664), SITE(200648), t296904, uint32_t(3)); }); });
(void)({ const Value t296905[] = {p_121289, t_121290, Value(1.4), Value(0.86)}; call(G.steam3_6538, undefined, t296905, uint32_t(4)); });
}
}
return undefined;
}
// at19 190248
Value f22978(Value i_121692, Value back6_121688) { Globals& G = *now_; 
return ({ const Value t298259[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_121688, SITE(201253)), Value(1.0), 1) ? (num(i_121692) / (num(lengthOf(back6_121688, SITE(201252))) - 1.0)) : 0.5))}; call(G.mix38_6577, undefined, t298259, uint32_t(3)); });
}
// live 191092
Value w23149(const Call& c) { Globals& G = *now_; (void)c;     Value p_122231 = c[0]; Value t_122232 = c[1]; Value q3_122233 = c[2]; 
double j_122234 = (truthy(get(q3_122233, NM(780), SITE(201835))) ? 0.0 : ({ double t299506 = (std::fabs(num(({ const Value t299504[] = {Value((num(t_122232) * 7.0))}; call(G.sin12_6578, undefined, t299504, uint32_t(1)); }))) * 0.012); (t299506 * (0.6 + (0.4 * num(({ const Value t299505[] = {Value((num(t_122232) * 0.9))}; call(G.sin12_6578, undefined, t299505, uint32_t(1)); }))))); }));
(void)({ double t299510 = ((num(({ const Value t299507[] = {q3_122233, Value(1.2)}; call(G.pit2_6623, undefined, t299507, uint32_t(2)); })) - 0.12) + j_122234); f6771(p_122231, TX(2651), 0.54, Value(t299510), 1.2, made(SHAPE(3206), {t_122232, TX(1375), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4984), TX(4984), Value(function(w23150, "what", 1, {}, 2)), TX(4957), ((Jmod(num(t_122232), 5.0) < 3.0) ? TX(4937) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t299508 = q3_122233; ({ const Value t299509[] = {TX(2651), t_122232}; invoke(t299508, NM(2503), SITE(201836), t299509, uint32_t(2)); }); }), Value(!truthy(get(q3_122233, NM(780), SITE(201837)))), Value(0.0)})); });
(void)({ const Value t299511 = p_122231; ({ const Value t299512[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122233, NM(542), SITE(201838))) * 0.16)), TX(18466), G.INK22_6575, Value(0.0), Value(0.005)}; invoke(t299511, NM(61), SITE(201839), t299512, uint32_t(8)); }); });
(void)({ const Value t299513 = p_122231; ({ const Value t299514[] = {Value((-0.1)), Value(((num(get(q3_122233, NM(542), SITE(201840))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5879), Value(0.0)}; invoke(t299513, NM(61), SITE(201841), t299514, uint32_t(6)); }); });
return undefined;
}
// since 191270
Value w23184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122333 = c[0]; 
return Value((truthy(element(get(self, NM(4447), SITE(202011)), who3_122333)) ? (truthy(get(self, NM(780), SITE(202010))) ? 99.0 : ({ Value t299769 = get(self, NM(174), SITE(202008)); (num(t299769) - num(element(get(self, NM(177), SITE(202009)), who3_122333))); })) : (-1.0)));
}
// act 191293
Value w23190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122340 = c[0]; Value t_122341 = c[1]; Value who3_122342 = c[2]; Value a2_122343 = c[3]; Value t299781 = c[4]; if (t299781.undef()) t299781 = Value(object()); Value o_122344 = t299781; Value t299782 = c[5]; if (t299782.undef()) t299782 = Value(0.0); Value y_122345 = t299782; 
if ((!truthy(get(o_122344, NM(1832), SITE(202024))) && !truthy(({ const Value t299783 = self; ({ const Value t299784[] = {who3_122342}; invoke(t299783, NM(84), SITE(202025), t299784, uint32_t(1)); }); })))) {
return null;
}
Value on14_122346 = ({ const Value t299785 = self; ({ const Value t299786[] = {who3_122342, t_122341}; invoke(t299785, NM(2503), SITE(202026), t299786, uint32_t(2)); }); });
Value x_122347 = a2_122343; Value go4_122348 = Value(object());
if (truthy(({ const bool t299792 = ({ Value t299787 = get(o_122344, NM(1764), SITE(202027)); !equal(t299787, ({ 0.0; undefined; })); }); !t299792 ? Value(t299792) : ({ Value t299789; t299789 = ({ const Value t299790 = get(self, NM(501), SITE(202028)); if (t299790.none()) goto L299788; ({ const Value t299791[] = {who3_122342}; invoke(t299790, NM(84), SITE(202029), t299791, uint32_t(1)); }); }); L299788: t299789; }); }))) {
} else {
if ((({ Value t299793 = get(o_122344, NM(1764), SITE(202030)); !equal(t299793, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1820), SITE(202031))))) {
{
Value f3_122353 = element(get(self, NM(177), SITE(202032)), who3_122342);
if (equal(f3_122353, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(780), SITE(202033)))) {
{
Value u_122354 = ({ const Value t299794[] = {Value(((num(t_122341) - num(f3_122353)) / 2.2))}; call(G.clamp62_6576, undefined, t299794, uint32_t(1)); }); double v_122355 = (1.0 - Jpow((1.0 - num(u_122354)), 2.0));
(void)(x_122347 = ({ const Value t299795[] = {get(o_122344, NM(1764), SITE(202034)), a2_122343, Value(v_122355)}; call(G.mix38_6577, undefined, t299795, uint32_t(3)); }));
if ((less(u_122354, Value(1.0), 0) && !truthy(get(o_122344, NM(801), SITE(202035))))) {
(void)(go4_122348 = made(SHAPE(3214), {Value(({ double t299796 = (num(x_122347) * 4.8); (t299796 * Jsign((num(a2_122343) - num(get(o_122344, NM(1764), SITE(202036)))))); })), Value((truthy(get(o_122344, NM(84), SITE(202037))) ? 1.0 : 0.0)), Value(Jsign((num(a2_122343) - num(get(o_122344, NM(1764), SITE(202038))))))}));
}
}
}
}
} else {
if (({ Value t299797 = get(o_122344, NM(1764), SITE(202039)); !equal(t299797, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_122349 = ({ Value t299799; t299799 = ({ const Value t299800 = get(self, NM(4447), SITE(202040)); if (t299800.none()) goto L299798; element(t299800, who3_122342); }); L299798: t299799; }); Value own9_122350 = element(G.DOES_6639, does_122349); Value pose4_122351 = (truthy(does_122349) ? ({ const Value t299804 = ({ Value t299802; t299802 = ({ const Value t299803 = own9_122350; if (t299803.none()) goto L299801; get(t299803, NM(361), SITE(202041)); }); L299801: t299802; }); truthy(t299804) ? t299804 : does_122349; }) : (truthy(on14_122346) ? ({ const Value t299807 = ({ const Value t299806 = get(o_122344, NM(1173), SITE(202042)); truthy(t299806) ? t299806 : ({ Value t299805 = G.SAY7_6638; element(t299805, get(o_122344, NM(361), SITE(202043))); }); }); truthy(t299807) ? t299807 : (truthy(get(o_122344, NM(801), SITE(202044))) ? TX(1464) : TX(497)); }) : get(o_122344, NM(361), SITE(202045)))); Value q2_122352 = ({ Obj* t299808 = object(7); copyInto(t299808, ({ const Value t299809[] = {who3_122342}; call(G.LOOK9_6582, undefined, t299809, uint32_t(1)); })); copyInto(t299808, o_122344); copyInto(t299808, (truthy(get(o_122344, NM(310), SITE(202046))) ? made(SHAPE(3215), {Value(0.0), TX(18616), Value(0.0)}) : Value(0.0))); t299808->put(NM(361), pose4_122351); t299808->put(NM(174), add(t_122341, Value((num(lengthOf(who3_122342, SITE(202047))) * 1.7)))); copyInto(t299808, own9_122350); copyInto(t299808, go4_122348); Value{t299808}; });
if (truthy(({ const Value t299810 = on14_122346; !truthy(t299810) ? t299810 : Value(equal(get(o_122344, NM(361), SITE(202048)), TX(1463))); }))) {
(void)({ const double t299811 = 0.0; set(q2_122352, NM(84), Value(t299811), SITE(202049)); t299811; });
}
if (truthy(get(o_122344, NM(1499), SITE(202050)))) {
(void)({ const Value t299812 = p_122340; ({ const Value t299813[] = {x_122347, Value(0.3), Value(0.3), Value(0.04)}; invoke(t299812, NM(239), SITE(202051), t299813, uint32_t(4)); }); });
}
(void)({ const Value t299814[] = {p_122340, x_122347, who3_122342, q2_122352, ({ const Value t299815 = y_122345; truthy(t299815) ? t299815 : Value((truthy(get(o_122344, NM(1499), SITE(202052))) ? 0.001 : 0.0)); })}; call(G.man2_6530, undefined, t299814, uint32_t(5)); });
if (truthy(get(o_122344, NM(310), SITE(202053)))) {
(void)({ const Value t299816[] = {p_122340, x_122347, y_122345, Value(function(w23191, "", 2, {o_122344}, 2))}; call(G.px2_6402, undefined, t299816, uint32_t(4)); });
}
return x_122347;
}
// function 191982
Value w23301(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_122738 = c.fn->held_()[0];  Value p2_122742 = c[0]; 
return ({ const Value t300925 = ({ const Value t300924 = element(G.CUP2_6697, land2_122738); truthy(t300924) ? t300924 : get(G.CUP2_6697, NM(799), SITE(203022)); }); ({ const Value t300926[] = {p2_122742}; call(t300925, undefined, t300926, uint32_t(1)); }); });
}
// won 192118
Value w23336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122855 = c[0]; 
Value W9_122856 = ({ const Value t301128[] = {q2_122855, Value(9.6)}; call(G.fit4_6706, undefined, t301128, uint32_t(2)); }); double c2_122857 = (0.5 + (num(({ const Value t301129[] = {get(q2_122855, NM(1062), SITE(203105))}; call(G.long3_6532, undefined, t301129, uint32_t(1)); })) / 2.0)); Value e_122858 = add(Value(0.5), ({ const Value t301130[] = {get(q2_122855, NM(1062), SITE(203106))}; call(G.long3_6532, undefined, t301130, uint32_t(1)); }));
return ({ const Value t301131[] = {q2_122855, W9_122856, made(SHAPE(3231), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(5030), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4708), Value((-8.0)), Value(0.6)})}), Value(function(w23337, "back", 1, {W9_122856}, 2)), Value(function(w23338, "live", 2, {q2_122855, W9_122856, e_122858, Value(c2_122857)}, 2))})}; call(G.base10_6709, undefined, t301131, uint32_t(3)); });
}
// back 192124
Value w23337(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122856 = c.fn->held_()[0];  Value p_122859 = c[0]; 
(void)({ const Value t301132[] = {p_122859, Value((-0.1)), Value(2.75), add(W9_122856, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6674, undefined, t301132, uint32_t(6)); });
return undefined;
}
// function 192149
Value w23342(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_122871 = c.fn->held_()[0]; const Value a2_122872 = c.fn->held_()[1];  Value p2_122873 = c[0]; 
return ({ const Value t301168[] = {p2_122873, r4_122871, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122872) * 3.0))}), Value(0.0001)}; call(G.auto_6534, undefined, t301168, uint32_t(6)); });
}
// h3 192455
Value w23406(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123027 = c[0]; 
return ({ const Value t301548 = ({ const Value t301545[] = {({ const Value t301546[] = {Value(toStr(({ const Value t301547 = s2_123027; !t301547.none() ? t301547 : TX(2); })))}; call(G.inUnits_6720, undefined, t301546, uint32_t(1)); })}; call(G.perGal_6721, undefined, t301545, uint32_t(1)); }); ({ const Value t301549[] = {regex(TX(14135), "g"), Value(function(w23407, "", 1, {}, 2))}; invoke(t301548, NM(1654), SITE(203331), t301549, uint32_t(2)); }); });
}
// function 193397
Value w23642(const Call& c) { (void)c;     Value t_123503 = c[0]; 
return ({ Obj* t303398 = object(2); copyInto(t303398, t_123503); t303398->put(NM(425), Value(double(equal(get(t_123503, NM(425), SITE(205254)), Value(1.0))))); Value{t303398}; });
}
// dress8 193463
Value w23654(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_123523 = ({ const Value t303462 = G.store4_5146; ({ const Value t303463[] = {TX(557), Value(object())}; invoke(t303462, NM(75), SITE(205336), t303463, uint32_t(2)); }); });
for (Walk t303464(({ Arr* t303465 = array(2); spread(t303465, G.cars5_6741); spread(t303465, G.swaps_6740); Value{t303465}; })); t303464.next();) { Value c2_123524 = t303464.now();
(void)({ const Value t303466[] = {get(c2_123524, NM(495), SITE(205337)), (({ Value t303479 = ({ Value t303477; t303477 = get(({ const Value t303478 = get(G.S43_6763, NM(680), SITE(205346)); if (t303478.none()) goto L303476; get(t303478, NM(1137), SITE(205347)); }), NM(495), SITE(205348)); L303476: t303477; }); equal(t303479, get(c2_123524, NM(495), SITE(205349))); }) ? ({ const Value t303467 = get(get(get(G.S43_6763, NM(680), SITE(205338)), NM(1137), SITE(205339)), NM(1223), SITE(205340)); !t303467.none() ? t303467 : Value(0.0); }) : ({ const Value t303475 = ({ const Value t303473 = element(own9_123523, get(c2_123524, NM(495), SITE(205341))); !t303473.none() ? t303473 : (less(get(c2_123524, NM(495), SITE(205344)), Value(0.0), 0) ? ({ Value t303469; t303469 = ({ const Value t303472 = ({ const Value t303470 = call(G.built2_6742, undefined, nullptr, uint32_t(0)); ({ const Value t303471[] = {Value(function(w23655, "", 1, {c2_123524}, 2))}; invoke(t303470, NM(208), SITE(205342), t303471, uint32_t(1)); }); }); if (t303472.none()) goto L303468; get(t303472, NM(1223), SITE(205343)); }); L303468: t303469; }) : null); }); !t303475.none() ? t303475 : ({ const Value t303474[] = {get(c2_123524, NM(495), SITE(205345))}; call(G.first_380, undefined, t303474, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t303466, uint32_t(2)); });
}
return undefined;
}
// bUp 194820
Value w23800(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6937, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t304475 = G.cranking_6923; !truthy(t304475) ? t304475 : Value(!truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t304476[] = {Value(false)}; call(G.crank7_6924, undefined, t304476, uint32_t(1)); });
}
if (truthy(G.spraying_6830)) {
(void)f6851(Value(false));
}
return undefined;
}
// function 194880
Value w23819(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304532[] = {Value((-1.0))}; call(G.next2_6943, undefined, t304532, uint32_t(1)); });
}
// unfold 195297
Value w23874(const Call& c) { Globals& G = *now_; (void)c;     Value k_123784 = c[0]; Value name_123785 = c[1]; 
return glue({TX(19313), name_123785, TX(19312), ({ const Value t304829[] = {TX(18638), k_123784, TX(2), name_123785}; call(G.hit2_7008, undefined, t304829, uint32_t(4)); }), TX(2848)});
}
// function 195302
Value w23877(const Call& c) { (void)c;     Value x_123790 = c[0]; 
return glue({TX(14348), x_123790, TX(2848)});
}
// function 195563
Value w24003(const Call& c) { Globals& G = *now_; (void)c;     Value k_123970 = c[0]; 
return Value(({ Value t305563 = element(get(G.S43_6763, NM(829), SITE(207235)), k_123970); equal(t305563, element(G.MIX3_6759, k_123970)); }));
}
// inSight 196555
Value w24147(const Call& c) { Globals& G = *now_; (void)c;     Value e_124117 = c[0]; 
Value r4_124118 = ({ const Value t306361 = e_124117; invoke(t306361, NM(11), SITE(207930), nullptr, uint32_t(0)); }); Value q2_124119 = ({ const Value t306366 = ({ Value t306363; t306363 = ({ const Value t306365 = ({ const Value t306364[] = {e_124117}; call(G.rollOf_7128, undefined, t306364, uint32_t(1)); }); if (t306365.none()) goto L306362; invoke(t306365, NM(11), SITE(207931), nullptr, uint32_t(0)); }); L306362: t306363; }); truthy(t306366) ? t306366 : made(SHAPE(3294), {Value(0.0), global(NM(10), SITE(207932))}); });
return Value((({ Value t306367 = get(r4_124118, NM(13), SITE(207933)); less(t306367, Value((num(get(q2_124119, NM(13), SITE(207934))) - 2.0)), 3); }) && (({ Value t306368 = get(r4_124118, NM(2081), SITE(207935)); less(t306368, add(get(q2_124119, NM(2081), SITE(207936)), Value(2.0)), 2); }) || ({ Value t306371 = get(r4_124118, NM(13), SITE(207937)); less(t306371, ({ Value t306370 = get(q2_124119, NM(13), SITE(207938)); add(t306370, Value((({ Value t306369 = get(q2_124119, NM(2081), SITE(207939)); (num(t306369) - num(get(q2_124119, NM(13), SITE(207940)))); }) * 0.3))); }), 0); }))));
}
// point 196566
Value w24148(const Call& c) { Globals& G = *now_; (void)c;     Value e_124120 = c[0]; 
(void)({ Value t306373; t306373 = ({ const Value t306375 = ({ const Value t306374 = G.focusOn_7124; if (t306374.none()) goto L306372; get(t306374, NM(18), SITE(207941)); }); ({ const Value t306376[] = {TX(31)}; invoke(t306375, NM(2582), SITE(207942), t306376, uint32_t(1)); }); }); L306372: t306373; });
if ((G.grip_7125 && !equal(e_124120, G.focusOn_7124))) {
(void)f6893();
}
(void)(G.focusOn_7124 = e_124120);
if (truthy(e_124120)) {
{
(void)({ const Value t306377 = get(e_124120, NM(18), SITE(207943)); ({ const Value t306378[] = {TX(31)}; invoke(t306377, NM(307), SITE(207944), t306378, uint32_t(1)); }); });
if (!truthy(({ const Value t306379[] = {e_124120}; call(G.typing_7127, undefined, t306379, uint32_t(1)); }))) {
(void)({ const Value t306380 = e_124120; ({ const Value t306381[] = {made(SHAPE(3049), {Value(true)})}; invoke(t306380, NM(3735), SITE(207945), t306381, uint32_t(1)); }); });
}
(void)({ const Value t306382 = e_124120; ({ const Value t306383[] = {made(SHAPE(2525), {TX(14155), TX(14155)})}; invoke(t306382, NM(3877), SITE(207946), t306383, uint32_t(1)); }); });
Value p_124121 = ({ const Value t306384[] = {e_124120}; call(G.rollOf_7128, undefined, t306384, uint32_t(1)); });
if (truthy(p_124121)) {
{
Value r4_124122 = ({ const Value t306385 = e_124120; invoke(t306385, NM(11), SITE(207947), nullptr, uint32_t(0)); }); Value q2_124123 = ({ const Value t306386 = p_124121; invoke(t306386, NM(11), SITE(207948), nullptr, uint32_t(0)); });
if (({ Value t306387 = get(r4_124122, NM(13), SITE(207949)); less(t306387, add(get(q2_124123, NM(13), SITE(207950)), Value(8.0)), 0); })) {
(void)({ const Value t306388 = p_124121; ({ const Value t306389[] = {Value(0.0), Value((({ Value t306390 = get(r4_124122, NM(13), SITE(207951)); (num(t306390) - num(get(q2_124123, NM(13), SITE(207952)))); }) - 8.0))}; invoke(t306388, NM(4474), SITE(207953), t306389, uint32_t(2)); }); });
} else {
if (({ Value t306391 = get(r4_124122, NM(2081), SITE(207954)); less(t306391, Value((num(get(q2_124123, NM(2081), SITE(207955))) - 8.0)), 1); })) {
(void)({ const Value t306392 = p_124121; ({ const Value t306393[] = {Value(0.0), Value(({ double t306396 = (({ Value t306394 = get(r4_124122, NM(2081), SITE(207956)); (num(t306394) - num(get(q2_124123, NM(2081), SITE(207957)))); }) + 8.0); Jmin(t306396, (({ Value t306395 = get(r4_124122, NM(13), SITE(207958)); (num(t306395) - num(get(q2_124123, NM(13), SITE(207959)))); }) - 8.0)); }))}; invoke(t306392, NM(4474), SITE(207960), t306393, uint32_t(2)); }); });
}
}
if ((less(get(p_124121, NM(2576), SITE(207961)), Value(0.0), 1) && ({ Value t306400 = ({ double t306399 = ({ Value t306398 = get(({ const Value t306397 = e_124120; invoke(t306397, NM(11), SITE(207962), nullptr, uint32_t(0)); }), NM(2081), SITE(207963)); (num(t306398) - num(get(q2_124123, NM(13), SITE(207964)))); }); add(Value(t306399), get(p_124121, NM(2576), SITE(207965))); }); less(t306400, Value((num(get(p_124121, NM(3882), SITE(207966))) * 0.6)), 0); }))) {
(void)({ const double t306401 = 0.0; set(p_124121, NM(2576), Value(t306401), SITE(207967)); t306401; });
}
}
}
}
}
return undefined;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)w91, "traffic.js:26 function"},
{(const void*)f117, "traffic.js:331 doors"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)f142, "traffic.js:587 suited"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)f401, "townfolk.js:57 h4"}, {(const void*)w401, "townfolk.js:57 h4"},
{(const void*)f423, "trains.js:11 r4"}, {(const void*)w423, "trains.js:11 r4"},
{(const void*)f442, "shadows.js:40 half6"},
{(const void*)w485, "germanykit.js:12 lines"},
{(const void*)f631, "germanyland.js:85 gab"},
{(const void*)f774, "road.js:49 drawn2"},
{(const void*)f778, "road.js:51 owner"},
{(const void*)w800, "road.js:201 function"},
{(const void*)w831, "road.js:264 function"},
{(const void*)w938, "figure.js:156 function"},
{(const void*)w968, "figure.js:204 function"},
{(const void*)w973, "figure.js:206 can"},
{(const void*)f1131, "wildkin.js:94 iguana"}, {(const void*)w1131, "wildkin.js:94 iguana"},
{(const void*)w1139, "wildkin.js:117 function"},
{(const void*)f1169, "stationroom.js:10 layout"},
{(const void*)f1180, "stationroom.js:73 F6"},
{(const void*)w1185, "stationroom.js:79 function"},
{(const void*)w1241, "roadstop.js:36 function"},
{(const void*)f1278, "restplace.js:39 show4"},
{(const void*)g1325, "stationlocal.js:51 function"}, {(const void*)w1325, "stationlocal.js:51 function"},
{(const void*)w1370, "stationlocal.js:72 function"},
{(const void*)w1403, "stationlocal.js:95 function"},
{(const void*)w1418, "stationlocal.js:110 function"},
{(const void*)g1432, "stationlocal.js:123 function"}, {(const void*)w1432, "stationlocal.js:123 function"},
{(const void*)g1438, "stationlocal.js:124 function"}, {(const void*)w1438, "stationlocal.js:124 function"},
{(const void*)w1444, "stationlocal.js:125 function"},
{(const void*)w1504, "stationlocal.js:161 function"},
{(const void*)w1533, "stationwild.js:17 function"},
{(const void*)w1591, "stationwild.js:39 function"},
{(const void*)g1617, "stationwild.js:55 function"}, {(const void*)w1617, "stationwild.js:55 function"},
{(const void*)w1791, "stationmoonrest.js:41 function"},
{(const void*)f2014, "weather.js:241 fromReport"},
{(const void*)f2037, "shopwrecks.js:14 star"}, {(const void*)w2037, "shopwrecks.js:14 star"},
{(const void*)f2064, "roadcut.js:11 cutface"},
{(const void*)w2143, "roadpaint.js:50 function"},
{(const void*)f2278, "roadview.js:299 litAt"},
{(const void*)w2381, "roadview.js:532 function"},
{(const void*)w2405, "roadview.js:571 function"},
{(const void*)f2504, "roadview.js:765 wallY"},
{(const void*)f2583, "roadview.js:205 mead"},
{(const void*)w2746, "alpsland.js:78 function"},
{(const void*)f2814, "nevadaview.js:324 porch"},
{(const void*)f2911, "nevadacanyon.js:39 edge7"},
{(const void*)w2932, "nevadacity.js:127 function"},
{(const void*)w2953, "nevadacity.js:155 function"},
{(const void*)f3027, "africaview.js:134 P15"},
{(const void*)w3038, "stalls.js:27 function"},
{(const void*)f3055, "africamarket.js:62 bazaar"}, {(const void*)w3055, "africamarket.js:62 bazaar"},
{(const void*)w3106, "asiaview.js:163 function"},
{(const void*)w3201, "asiaplaces.js:133 function"},
{(const void*)w3235, "africaplaces.js:90 function"},
{(const void*)w3275, "floridaview.js:91 function"},
{(const void*)f3305, "floridaview.js:324 hotel2"}, {(const void*)w3305, "floridaview.js:324 hotel2"},
{(const void*)w3307, "floridaview.js:331 function"},
{(const void*)f3423, "mooncity.js:38 r4"},
{(const void*)f3449, "mooncity.js:70 r4"}, {(const void*)w3449, "mooncity.js:70 r4"},
{(const void*)f3517, "mooncity.js:142 belt"},
{(const void*)f3518, "mooncity.js:142 y"},
{(const void*)f3530, "mooncity.js:164 basalt"},
{(const void*)w3599, "mooncity.js:247 PY"},
{(const void*)w3610, "moonsky.js:16 function"},
{(const void*)w3747, "japankit.js:124 function"},
{(const void*)f4025, "stamps.js:73 leaf4"},
{(const void*)f4060, "coarse.js:88 farms"},
{(const void*)f4322, "roofs.js:86 fr"},
{(const void*)w4324, "roofs.js:89 function"},
{(const void*)f4340, "roofs.js:153 a2"},
{(const void*)w4412, "borewall.js:47 function"},
{(const void*)f4416, "borewall.js:55 free4"},
{(const void*)w4577, "form3.js:31 function"},
{(const void*)w4609, "form3.js:102 function"},
{(const void*)w4665, "form3.js:133 function"},
{(const void*)w4723, "houses.js:13 function"},
{(const void*)f4776, "lineup.js:11 y"},
{(const void*)f4805, "storypeople.js:36 sc"},
{(const void*)f4849, "meet.js:17 dim15"},
{(const void*)f4974, "wetland.js:9 wetland"},
{(const void*)f5037, "skin.js:30 big4"},
{(const void*)w5064, "solid.js:13 function"},
{(const void*)w5125, "solid.js:68 function"},
{(const void*)w5163, "solid.js:81 function"},
{(const void*)w5173, "solid.js:84 function"},
{(const void*)f5178, "solid.js:87 at20"},
{(const void*)w5226, "solid.js:141 function"},
{(const void*)f5472, "board.js:26 cells3"},
{(const void*)f5543, "builder.js:22 putBack"},
{(const void*)w5689, "story.js:532 function"},
{(const void*)f5708, "careerroad.js:18 of4"},
{(const void*)f5712, "careerroad.js:19 bike3"},
{(const void*)f5714, "careerroad.js:21 wrecks"}, {(const void*)w5714, "careerroad.js:21 wrecks"},
{(const void*)w5751, "careerroad.js:68 function"},
{(const void*)w5816, "career.js:392 function"},
{(const void*)f5842, "career.js:467 sponsorOffers"}, {(const void*)w5842, "career.js:467 sponsorOffers"},
{(const void*)w5869, "career.js:695 function"},
{(const void*)w5926, "career.js:843 function"},
{(const void*)w6015, "shopcal.js:15 function"},
{(const void*)f6071, "shoprudy.js:43 frame3"},
{(const void*)w6143, "shopunder.js:49 function"},
{(const void*)w6288, "shophome.js:56 function"},
{(const void*)w6299, "shophome.js:63 function"},
{(const void*)w6318, "shophome.js:68 function"},
{(const void*)w6389, "shopshed.js:164 at"},
{(const void*)w6594, "shopacts.js:76 function"},
{(const void*)w6604, "shopacts.js:91 function"},
{(const void*)f6668, "shopdeal.js:11 edge7"},
{(const void*)f6768, "lastweek.js:14 planOf3"},
{(const void*)f6779, "storynear.js:88 hand4"},
{(const void*)w6785, "storyart.js:153 back"},
{(const void*)w6787, "storyart.js:153 function"},
{(const void*)w6860, "main.js:361 function"},
{(const void*)w6864, "main.js:492 function"},
{(const void*)f6900, "main.js:668 text"},
{(const void*)w6951, "units.js:21 dec"},
{(const void*)w6995, "draw.js:118 read"},
{(const void*)w7054, "draw.js:236 figure"},
{(const void*)w7116, "draw.js:317 setCar"},
{(const void*)w7206, "dials2.js:133 live"},
{(const void*)w7411, "dials.js:128 function"},
{(const void*)w7453, "dials.js:186 live"},
{(const void*)w7580, "dials.js:427 T"},
{(const void*)w7581, "dials.js:427 cell"},
{(const void*)w7628, "dials.js:526 function"},
{(const void*)w7702, "clocks.js:99 on"},
{(const void*)w7718, "clocks.js:210 large"},
{(const void*)w7752, "clocks.js:241 clock"},
{(const void*)f7805, "report.js:16 keep4"},
{(const void*)w7872, "noise.js:8 noise2"},
{(const void*)w7943, "keysigns.js:3 letter"},
{(const void*)w8213, "traffic.js:289 back"},
{(const void*)w8328, "traffic.js:500 first"},
{(const void*)w8387, "traffic.js:606 nose"},
{(const void*)w8417, "traffic.js:650 back"},
{(const void*)w8498, "eight.js:425 dash"},
{(const void*)w8518, "eight.js:650 draw"},
{(const void*)w8553, "bones.js:5 cross"},
{(const void*)f8568, "bones.js:29 g"},
{(const void*)f8935, "icons.js:40 p"},
{(const void*)w8937, "icons.js:80 front"},
{(const void*)w8979, "icons.js:586 rear"},
{(const void*)w9019, "cars3.js:145 dash"},
{(const void*)w9080, "cars2.js:245 bonnet"},
{(const void*)w9150, "hoods.js:41 draw"},
{(const void*)w9203, "hoods.js:109 draw"},
{(const void*)w9218, "room.js:22 top"},
{(const void*)w9246, "room.js:51 side8"},
{(const void*)f9303, "eight.js:76 tube8"},
{(const void*)w9383, "peoples.js:21 sa"},
{(const void*)w9385, "peoples.js:21 gr"},
{(const void*)w9466, "townside.js:39 edge7"},
{(const void*)w9496, "townside.js:85 high4"},
{(const void*)f9796, "germanystation.js:38 band7"},
{(const void*)w9935, "alpsview.js:157 maypole"},
{(const void*)w9942, "alpsview.js:164 snowpoles"},
{(const void*)w9976, "germanysights.js:62 function"},
{(const void*)w10004, "germanysights.js:104 function"},
{(const void*)w10055, "germanyland.js:25 function"},
{(const void*)w10061, "germanyland.js:36 avenue"},
{(const void*)w10088, "germanyland.js:67 sure"},
{(const void*)w10111, "germanyland.js:162 fountain"},
{(const void*)w10221, "germanylittles.js:122 bordertower"},
{(const void*)w10291, "roadfine.js:40 function"},
{(const void*)w10350, "roadhorn.js:10 classOf"},
{(const void*)w10444, "roadclose.js:14 slip"},
{(const void*)w10518, "roadroom.js:44 at19"},
{(const void*)w10552, "roadhand.js:46 soil"},
{(const void*)w10601, "roadround.js:7 constructor"},
{(const void*)w10623, "roadpast.js:27 may"},
{(const void*)w10630, "roadpast.js:66 hold"},
{(const void*)w10685, "traffic.js:99 around"},
{(const void*)w10763, "roadage.js:56 section"},
{(const void*)w10839, "roadage.js:161 function"},
{(const void*)w10941, "figure.js:89 sweep"},
{(const void*)w11072, "roadside.js:51 function"},
{(const void*)w11123, "roadyard.js:61 opens"},
{(const void*)w11224, "roadstop.js:11 hx3"},
{(const void*)w11251, "roadstop.js:121 function"},
{(const void*)w11259, "roadstop.js:132 function"},
{(const void*)w11266, "roadstop.js:134 beside8"},
{(const void*)w11267, "roadstop.js:134 function"},
{(const void*)g11346, "stationrest.js:28 function"}, {(const void*)w11346, "stationrest.js:28 function"},
{(const void*)w11411, "stationplays.js:104 stop"},
{(const void*)w11432, "stationplays.js:112 function"},
{(const void*)g11450, "stationplays.js:126 function"}, {(const void*)w11450, "stationplays.js:126 function"},
{(const void*)g11527, "stationlife.js:106 into"}, {(const void*)w11527, "stationlife.js:106 into"},
{(const void*)f11571, "stationlife.js:167 n3"},
{(const void*)f11605, "stationlife.js:201 deep4"},
{(const void*)w11646, "stationlife.js:249 wheel3"},
{(const void*)w11656, "stationlife.js:259 stream"},
{(const void*)w11657, "stationlife.js:260 dirt"},
{(const void*)w11757, "roadherd.js:52 function"},
{(const void*)w11793, "shopthings.js:1 caliper"},
{(const void*)w11884, "cloudpaint.js:174 function"},
{(const void*)w12028, "wild.js:54 broken"},
{(const void*)w12066, "wild.js:112 breath"},
{(const void*)f12085, "wild.js:145 yAt"},
{(const void*)f12092, "wild.js:152 shape12"},
{(const void*)w12164, "shopthings.js:21 at"},
{(const void*)w12173, "shopthings.js:28 function"},
{(const void*)w12201, "shopthings.js:85 clutch"},
{(const void*)w12208, "shopthings.js:94 boxjack"},
{(const void*)w12221, "shopthings.js:106 pizza"},
{(const void*)w12342, "cropforms.js:15 hoprow"},
{(const void*)w12465, "roadview.js:83 function"},
{(const void*)w12565, "alpssights.js:65 function"},
{(const void*)f12634, "alpsvillage.js:69 P15"},
{(const void*)w12692, "alpsland.js:74 middle"},
{(const void*)w12726, "alpslittles.js:4 out4"},
{(const void*)w12731, "alpslittles.js:6 table4"},
{(const void*)w12769, "alpslittles.js:68 function"},
{(const void*)w12809, "tow.js:6 function"},
{(const void*)w12877, "nevadaview.js:172 function"},
{(const void*)w12935, "nevadaview.js:275 howl"},
{(const void*)w12997, "nevadaland.js:18 highland"},
{(const void*)w13025, "nevadaland.js:77 share"},
{(const void*)w13059, "nevadaregions.js:6 dry"},
{(const void*)w13086, "nevadacanyon.js:12 edge5"},
{(const void*)w13090, "nevadacanyon.js:29 share4"},
{(const void*)w13246, "nevadasights.js:155 function"},
{(const void*)w13608, "africalittles.js:43 each"},
{(const void*)w13637, "africalittles.js:64 fruitstall"},
{(const void*)w13704, "africaview.js:30 function"},
{(const void*)w13800, "stalls.js:22 function"},
{(const void*)w13849, "africamarket.js:37 fish"},
{(const void*)w13909, "asiaview.js:44 banana2"},
{(const void*)f13913, "asiaview.js:48 at19"},
{(const void*)w13930, "asiaview.js:64 mid3"},
{(const void*)w13965, "asiaview.js:220 function"},
{(const void*)w14044, "asiaview.js:381 glow"},
{(const void*)w14050, "asiaview.js:391 monkeys"},
{(const void*)w14077, "asiaview.js:468 B3"},
{(const void*)w14158, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14358, "africa.js:86 species"},
{(const void*)f14429, "asiabazaar.js:52 r4"},
{(const void*)w14441, "asiabazaar.js:61 tree2"},
{(const void*)w14512, "floridaview.js:9 P27"},
{(const void*)w14576, "floridaview.js:166 cinema"},
{(const void*)w14633, "floridaview.js:234 gullflock"},
{(const void*)w14704, "floridaview.js:358 S15"},
{(const void*)f14762, "floridaplaces.js:167 f3"},
{(const void*)w14856, "floridaplaces.js:262 otters"},
{(const void*)w14918, "floridacity.js:57 ok"},
{(const void*)w15014, "moonplace.js:27 domeAt"},
{(const void*)w15118, "moontown.js:58 goal"},
{(const void*)w15166, "moontown.js:114 dive"},
{(const void*)w15174, "moontown.js:135 function"},
{(const void*)w15258, "moonlockview.js:8 soft5"},
{(const void*)w15293, "moonlockview.js:118 PX"},
{(const void*)f15313, "moonsights.js:10 arc2"},
{(const void*)w15340, "moonstation.js:6 pickOf2"},
{(const void*)w15486, "japankit.js:20 rgb9"},
{(const void*)w15566, "japantokyo.js:26 tex"},
{(const void*)w15587, "japantokyo.js:154 function"},
{(const void*)w15701, "japanplaces.js:79 steamfield"},
{(const void*)w15738, "japanlittles.js:26 uni"},
{(const void*)w15776, "japanlittles.js:73 frogs"},
{(const void*)w15794, "japanlittles.js:90 yukatas"},
{(const void*)w15807, "japanlittles.js:103 manju"},
{(const void*)w15858, "japanlittles.js:154 bloom2"},
{(const void*)w15945, "track.js:31 room"},
{(const void*)w16259, "sites.js:65 speakers"},
{(const void*)w16358, "sites.js:216 function"},
{(const void*)w16419, "backs.js:4 function"},
{(const void*)w16422, "backs.js:8 asia"},
{(const void*)w16480, "moon.js:32 hill"},
{(const void*)w16485, "moon.js:39 L5"},
{(const void*)f16494, "moon.js:50 across4"}, {(const void*)w16494, "moon.js:50 across4"},
{(const void*)f16669, "moon.js:163 P15"},
{(const void*)f16672, "moon.js:166 P15"},
{(const void*)w16753, "form3.js:48 taper2"},
{(const void*)w16767, "form3.js:104 function"},
{(const void*)w16775, "form3.js:169 beside4"},
{(const void*)w16808, "meet.js:1 steam"},
{(const void*)w16821, "lineup.js:35 function"},
{(const void*)w16881, "skyline.js:10 function"},
{(const void*)w16899, "scene.js:39 data"},
{(const void*)w16953, "scene.js:123 rowAt"},
{(const void*)w16967, "scene.js:155 colours"},
{(const void*)f17035, "scene.js:219 W9"},
{(const void*)w17146, "scene.js:321 function"},
{(const void*)w17196, "scene.js:387 function"},
{(const void*)f17237, "scene.js:455 band7"},
{(const void*)w17289, "pen.js:22 constructor"},
{(const void*)w17324, "solid.js:4 css5"},
{(const void*)w17454, "rules.js:40 function"},
{(const void*)w17601, "others.js:46 function"},
{(const void*)w17623, "fall.js:8 function"},
{(const void*)w17629, "fall.js:32 constructor"},
{(const void*)w17661, "view.js:5 sc0"},
{(const void*)w17755, "view.js:145 under_"},
{(const void*)w17762, "view.js:167 function"},
{(const void*)f17868, "glass.js:98 P15"},
{(const void*)w18135, "ride.js:47 clocks"},
{(const void*)w18164, "strip.js:17 busy"},
{(const void*)w18196, "strip.js:98 map"},
{(const void*)w18269, "garage.js:38 function"},
{(const void*)w18301, "garage.js:81 function"},
{(const void*)w18318, "rival.js:18 add"},
{(const void*)w18324, "together.js:9 coatOf"},
{(const void*)w18407, "rivals.js:73 slotted"},
{(const void*)w18521, "crowd.js:104 stalled"},
{(const void*)w18714, "surroundlife.js:116 function"},
{(const void*)w18906, "surround.js:107 function"},
{(const void*)w19221, "announcer.js:48 function"},
{(const void*)w19242, "announcer.js:69 function"},
{(const void*)w19290, "announcer.js:108 wipe"},
{(const void*)w19339, "stage.js:75 function"},
{(const void*)w19386, "venue.js:9 dim14"},
{(const void*)f19437, "venue.js:107 q_"}, {(const void*)w19437, "venue.js:107 q_"},
{(const void*)w19573, "roaddock.js:66 past"},
{(const void*)f19647, "reins.js:44 look7"}, {(const void*)w19647, "reins.js:44 look7"},
{(const void*)w19666, "jolt.js:24 function"},
{(const void*)w19670, "roadfeel.js:8 fresh"},
{(const void*)w19679, "tour.js:23 id"},
{(const void*)w19716, "tour.js:79 lefty"},
{(const void*)w19910, "pad.js:25 layout3"},
{(const void*)w19919, "pad.js:36 name"},
{(const void*)f19945, "pad.js:78 on14"},
{(const void*)w19982, "fed.js:18 constructor"},
{(const void*)w20095, "story.js:119 ask"},
{(const void*)w20102, "story.js:128 lines"},
{(const void*)w20114, "story.js:150 log"},
{(const void*)w20190, "story.js:285 with"},
{(const void*)w20271, "story.js:423 then"},
{(const void*)w20487, "career.js:408 function"},
{(const void*)w20554, "career.js:496 title"},
{(const void*)w20578, "career.js:503 ok"},
{(const void*)w20585, "career.js:503 b"},
{(const void*)w20680, "career.js:620 function"},
{(const void*)w20741, "career.js:740 gain"},
{(const void*)w20798, "career.js:974 function"},
{(const void*)w20819, "career.js:1007 function"},
{(const void*)w20831, "career.js:1014 slip"},
{(const void*)w20877, "career.js:1031 function"},
{(const void*)w20960, "careerrun.js:35 wayResult"},
{(const void*)w21069, "shopmarta.js:1 LIVE"},
{(const void*)w21106, "shopmarta.js:36 function"},
{(const void*)w21113, "shopmarta.js:40 function"},
{(const void*)w21137, "shopway.js:22 do"},
{(const void*)w21405, "shopdrive.js:61 function"},
{(const void*)w21520, "shophome.js:131 function"},
{(const void*)w21559, "shophome.js:146 function"},
{(const void*)w21571, "shopshed.js:5 lift"},
{(const void*)w21584, "shopshed.js:51 function"},
{(const void*)w21757, "shoplife.js:23 function"},
{(const void*)w21765, "shoplife.js:26 at"},
{(const void*)f21769, "shoplife.js:28 far8"},
{(const void*)w21783, "shoplife.js:31 function"},
{(const void*)w21894, "shopsound.js:18 takes"},
{(const void*)w22032, "shop.js:110 extras"},
{(const void*)w22319, "firstevening.js:36 constructor"},
{(const void*)w22370, "firstevening.js:145 function"},
{(const void*)w22377, "firstevening.js:155 lamp"},
{(const void*)w22494, "lastweek.js:24 constructor"},
{(const void*)w22598, "weekcard.js:100 heardshop"},
{(const void*)w22808, "storyart.js:57 live"},
{(const void*)f22978, "storyart.js:146 at19"},
{(const void*)w23149, "storyart.js:224 live"},
{(const void*)w23184, "storyart.js:250 since"},
{(const void*)w23190, "storyart.js:256 act"},
{(const void*)w23301, "roadcards.js:48 function"},
{(const void*)w23336, "roadcards.js:75 won"},
{(const void*)w23337, "roadcards.js:76 back"},
{(const void*)w23342, "roadcards.js:79 function"},
{(const void*)w23406, "careerview.js:14 h3"},
{(const void*)w23642, "main.js:34 function"},
{(const void*)w23654, "main.js:57 dress8"},
{(const void*)w23800, "main.js:311 bUp"},
{(const void*)w23819, "main.js:316 function"},
{(const void*)w23874, "main.js:392 unfold"},
{(const void*)w23877, "main.js:394 function"},
{(const void*)w24003, "main.js:477 function"},
{(const void*)w24147, "main.js:612 inSight"},
{(const void*)w24148, "main.js:614 point"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
