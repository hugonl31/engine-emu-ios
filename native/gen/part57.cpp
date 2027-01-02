#include "game.hpp"
// fanPalm 9106
Value f9(Value s2_8646, double R6_8647, double w_8648, double old3_8649, Value rough_8650) { if (missing(old3_8649)) old3_8649 = 5.0; if (missing(rough_8650)) rough_8650 = Value(false); 
double lean6_8652 = ((num(f10(1.0, 1.0, s2_8646)) - 0.5) * 0.06); double hy2_8653 = (1.0 - (R6_8647 * 0.97)); Value parts5_8654 = Value(array()); Value fans_8655 = Value(array());

{ double i_8681 = 0.0;
for (; (i_8681 < 5.0); (i_8681 = (i_8681 + 1.0))) {
{
double a2_8682 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8681 + 0.2); (t124 + (0.6 * num(f10(i_8681, 3.0, s2_8646)))); })) / 5.0));
(void)({ double t125 = (R6_8647 * (0.4 + (0.14 * num(f10(i_8681, 7.0, s2_8646))))); f12(a2_8682, (R6_8647 * 0.16), t125, 2.2, (truthy(rough_8650) ? 3.0 : 5.0), 1.0, lean6_8652, hy2_8653, R6_8647, parts5_8654, fans_8655, s2_8646); });
}
} }
{ double i_8683 = 0.0;
for (; (i_8683 < 11.0); (i_8683 = (i_8683 + 1.0))) {
{
double a2_8684 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8683; (t127 + (0.8 * (num(f10(i_8683, 4.0, s2_8646)) - 0.5))); })) / 10.0)); bool broad2_8685 = !(Jmod(i_8683, 3.0) == 1.0); Value far_2_8686 = f10(i_8683, 5.0, s2_8646);
(void)({ double t128 = (R6_8647 * (0.38 + (0.22 * num(far_2_8686)))); double t129 = (R6_8647 * (broad2_8685 ? (0.36 + (0.14 * num(f10(i_8683, 8.0, s2_8646)))) : 0.46)); double t130 = (broad2_8685 ? (1.5 + (0.5 * num(f10(i_8683, 9.0, s2_8646)))) : 0.5); f12(a2_8684, t128, t129, t130, (broad2_8685 ? (truthy(rough_8650) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8652, hy2_8653, R6_8647, parts5_8654, fans_8655, s2_8646); });
}
} }
double foot8_8658 = (hy2_8653 - (R6_8647 * 0.1)); Value trunk3_8659 = listed({listed({Value(((-w_8648) * 1.35)), Value(0.0)}), listed({Value(((-w_8648) * 0.95)), Value(0.05)}), listed({Value(((lean6_8652 * 0.4) - (w_8648 * 0.8))), Value(0.5)}), listed({Value((lean6_8652 - (w_8648 * 0.75))), Value(foot8_8658)}), listed({Value((lean6_8652 + (w_8648 * 0.75))), Value(foot8_8658)}), listed({Value(((lean6_8652 * 0.4) + (w_8648 * 0.8))), Value(0.5)}), listed({Value((w_8648 * 0.95)), Value(0.05)}), listed({Value((w_8648 * 1.35)), Value(0.0)})}); Value wood5_8660 = listed({f11(trunk3_8659)});
(void)({ const Value t131 = parts5_8654; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8652), Value(R6_8647), Value(hy2_8653)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8688 = 0.0;
for (; (i_8688 < old3_8649); (i_8688 = (i_8688 + 1.0))) {
{
double d_8689 = ((old3_8649 > 1.0) ? (((i_8688 / (old3_8649 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8690 = (R6_8647 * (0.62 + (0.22 * num(f10(i_8688, 6.0, s2_8646))))); double x_8691 = (lean6_8652 + ((d_8689 * R6_8647) * 0.4)); double k_8692 = (R6_8647 * 0.07);
(void)({ const Value t136 = wood5_8660; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8652 + (d_8689 * w_8648))), Value((hy2_8653 + (R6_8647 * 0.04)))}), listed({Value((x_8691 - k_8692)), Value((hy2_8653 - (L5_8690 * 0.7)))}), listed({Value((x_8691 - (k_8692 * 0.2))), Value((hy2_8653 - L5_8690))}), listed({Value((x_8691 + (k_8692 * 0.5))), Value((hy2_8653 - (L5_8690 * 0.86)))}), listed({Value((x_8691 + k_8692)), Value((hy2_8653 - (L5_8690 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8661 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8659); spread(t140, parts5_8654); Value{t140}; }), trunk3_8659, wood5_8660, fans_8655})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8661, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8648)), Value(0.0)}), listed({Value((lean6_8652 - (w_8648 * 0.8))), Value((hy2_8653 - (R6_8647 * 0.5)))}), listed({Value((lean6_8652 - (R6_8647 * 0.7))), Value((hy2_8653 - (R6_8647 * 0.5)))}), listed({Value((lean6_8652 - R6_8647)), Value((hy2_8653 + (R6_8647 * 0.1)))}), listed({Value((lean6_8652 - (R6_8647 * 0.62))), Value((hy2_8653 + (R6_8647 * 0.72)))}), listed({Value(lean6_8652), Value(1.0)}), listed({Value((lean6_8652 + (R6_8647 * 0.62))), Value((hy2_8653 + (R6_8647 * 0.72)))}), listed({Value((lean6_8652 + R6_8647)), Value((hy2_8653 + (R6_8647 * 0.1)))}), listed({Value((lean6_8652 + (R6_8647 * 0.7))), Value((hy2_8653 - (R6_8647 * 0.5)))}), listed({Value((lean6_8652 + (w_8648 * 0.8))), Value((hy2_8653 - (R6_8647 * 0.5)))}), listed({Value(w_8648), Value(0.0)})}); set(g_8661, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8650)) {
(void)({ const Value t143 = f9(s2_8646, R6_8647, w_8648, Jmin(old3_8649, 3.0), Value(true)); set(g_8661, NM(58), t143, SITE(93)); t143; });
}
return g_8661;
}
// h4 9640
Value f53(double e_9093, Value seed2_9066, Value id_9067, Box* k_9086) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9066, Value((990.0 + e_9093)), id_9067, k_9086->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// sh4 10873
Value f79(Value d_9288, double a2_9289, double b_9290, Value P15_9276) { 
return ({ const Value t926 = P15_9276; ({ const Value t927[] = {d_9288, Value(a2_9289), Value(b_9290), listed({listed({Value(0.0), TX(70), Value(0.36)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t926, NM(127), SITE(437), t927, uint32_t(4)); }); });
}
// freight 13536
Value f120(Value P15_9456, Value k_9457, double x_9458, double y_9459, double m3_9460, Value col_9461, bool front7_9462) { Globals& G = *now_; 
Value c2_9463 = get(P15_9456, NM(186), SITE(682)); Value o_9464 = get(P15_9456, NM(171), SITE(683)); Value b_9465 = get(P15_9456, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9463; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9463; ({ const Value t1461[] = {Value(x_9458), Value(y_9459)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9463; ({ const Value t1463[] = {Value(m3_9460), Value(m3_9460)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9456, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9465); t1465->put(NM(6), col_9461); t1465->put(NM(64), ({ const Value t1466 = col_9461; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9461; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9461; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9461; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9456, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9457); const Value t1476 = element(t1475, (front7_9462 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9456}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9464; set(P15_9456, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9465; set(P15_9456, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9463; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// fend 14897
Value f139(Value P15_9574) { Globals& G = *now_; 
Value d_9575 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9574; ({ const Value t1828[] = {d_9575, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9574; ({ const Value t1830[] = {d_9575, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9574; ({ const Value t1832[] = {d_9575, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// hays 14903
Value f140(Value P15_9576) { Globals& G = *now_; 
for (Walk t1833(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t1833.next();) { const Value t1834 = listOf(t1833.now()); Value y_9577 = element(t1834, 0.0); Value xs_9578 = element(t1834, 1.0);
for (Walk t1835(xs_9578); t1835.next();) { Value x_9579 = t1835.now();
for (Walk t1836(listed({Value((-1.0)), Value(1.0)})); t1836.next();) { Value s2_9580 = t1836.now();
{
double r4_9581 = (less(y_9577, Value(200.0), 1) ? 46.0 : 58.0); double X_9582 = (num(s2_9580) * num(x_9579)); Value e_9583 = ({ const Value t1837[] = {Value(X_9582), Value((less(y_9577, Value(200.0), 1) ? 264.0 : 170.0)), Value(r4_9581), Value((less(y_9577, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_446, undefined, t1837, uint32_t(4)); }); double Y_9584 = (less(y_9577, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t1838 = P15_9576; ({ const Value t1839[] = {e_9583, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t1838, NM(116), SITE(832), t1839, uint32_t(2)); }); });
{ double i_9585 = 1.0;
for (; (i_9585 < 8.0); (i_9585 = (i_9585 + 1.0))) {
(void)({ const Value t1841 = P15_9576; ({ const Value t1842[] = {({ const Value t1843[] = {Value((X_9582 + (1.4 * std::sin((i_9585 * 2.0))))), Value((Y_9584 + (1.2 * std::cos((i_9585 * 3.0))))), Value(((r4_9581 * i_9585) / 8.0))}; call(G.ov3_446, undefined, t1843, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_9585) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t1841, NM(117), SITE(833), t1842, uint32_t(4)); }); });
} }
{ double i_9586 = 0.0;
for (; (i_9586 < 34.0); (i_9586 = (i_9586 + 1.0))) {
{
Value a2_9587 = add(Value((i_9586 * 2.4)), y_9577); double q2_9588 = ((r4_9581 * std::sqrt(((i_9586 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t1845 = P15_9576; ({ const Value t1846[] = {glue({TX(89), ({ const Value t1847[] = {Value((X_9582 + (q2_9588 * std::cos(num(a2_9587)))))}; call(G.N2_442, undefined, t1847, uint32_t(1)); }), TX(1), ({ const Value t1848[] = {Value((Y_9584 + (q2_9588 * std::sin(num(a2_9587)))))}; call(G.N2_442, undefined, t1848, uint32_t(1)); }), TX(155), ({ const Value t1849[] = {Value((5.0 * std::sin((num(a2_9587) * 3.0))))}; call(G.N2_442, undefined, t1849, uint32_t(1)); }), TX(1), ({ const Value t1850[] = {Value((4.0 * std::cos((num(a2_9587) * 5.0))))}; call(G.N2_442, undefined, t1850, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_9586, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t1845, NM(117), SITE(834), t1846, uint32_t(4)); }); });
}
} }
(void)({ const Value t1851 = P15_9576; ({ const Value t1852[] = {e_9583, Value((Y_9584 - r4_9581)), Value((Y_9584 + r4_9581)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1851, NM(127), SITE(835), t1852, uint32_t(4)); }); });
(void)({ const Value t1853 = P15_9576; ({ const Value t1854[] = {e_9583, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t1853, NM(117), SITE(836), t1854, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1855 = P15_9576; ({ const Value t1856[] = {TX(156), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t1855, NM(128), SITE(837), t1856, uint32_t(4)); }); });
return undefined;
}
// suited 15392
Value f142(Value P15_9594, Value x_9595, double y_9596, double front7_9597, double s2_9598, Value col_9599) { Globals& G = *now_; if (missing(s2_9598)) s2_9598 = 1.0; if (missing(col_9599)) col_9599 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_9594, NM(171), SITE(845)), NM(172), SITE(846)))) {
return undefined;
}
Value b_9601 = glue({TX(89), ({ const Value t1873[] = {Value((num(x_9595) - f143(25.0, s2_9598)))}; call(G.N2_442, undefined, t1873, uint32_t(1)); }), TX(1), ({ const Value t1874[] = {Value((y_9596 - f143(64.0, s2_9598)))}; call(G.N2_442, undefined, t1874, uint32_t(1)); }), TX(124), ({ const Value t1875[] = {Value((num(x_9595) - f143(30.0, s2_9598)))}; call(G.N2_442, undefined, t1875, uint32_t(1)); }), TX(1), ({ const Value t1876[] = {Value((y_9596 - f143(28.0, s2_9598)))}; call(G.N2_442, undefined, t1876, uint32_t(1)); }), TX(67), ({ const Value t1877[] = {Value((num(x_9595) - f143(22.0, s2_9598)))}; call(G.N2_442, undefined, t1877, uint32_t(1)); }), TX(1), ({ const Value t1878[] = {Value((y_9596 - f143(14.0, s2_9598)))}; call(G.N2_442, undefined, t1878, uint32_t(1)); }), TX(67), x_9595, TX(1), ({ const Value t1879[] = {Value((y_9596 - f143(13.0, s2_9598)))}; call(G.N2_442, undefined, t1879, uint32_t(1)); }), TX(124), ({ const Value t1880[] = {add(x_9595, Value(f143(22.0, s2_9598)))}; call(G.N2_442, undefined, t1880, uint32_t(1)); }), TX(1), ({ const Value t1881[] = {Value((y_9596 - f143(14.0, s2_9598)))}; call(G.N2_442, undefined, t1881, uint32_t(1)); }), TX(67), ({ const Value t1882[] = {add(x_9595, Value(f143(30.0, s2_9598)))}; call(G.N2_442, undefined, t1882, uint32_t(1)); }), TX(1), ({ const Value t1883[] = {Value((y_9596 - f143(28.0, s2_9598)))}; call(G.N2_442, undefined, t1883, uint32_t(1)); }), TX(67), ({ const Value t1884[] = {add(x_9595, Value(f143(25.0, s2_9598)))}; call(G.N2_442, undefined, t1884, uint32_t(1)); }), TX(1), ({ const Value t1885[] = {Value((y_9596 - f143(64.0, s2_9598)))}; call(G.N2_442, undefined, t1885, uint32_t(1)); }), TX(91)});
(void)({ const Value t1886 = P15_9594; ({ const Value t1887[] = {b_9601, col_9599}; invoke(t1886, NM(116), SITE(847), t1887, uint32_t(2)); }); });
(void)({ const Value t1888 = P15_9594; ({ const Value t1889[] = {b_9601, Value((y_9596 - f143(64.0, s2_9598))), Value((y_9596 - f143(13.0, s2_9598))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1888, NM(127), SITE(848), t1889, uint32_t(4)); }); });
(void)({ const Value t1890 = P15_9594; ({ const Value t1891[] = {b_9601, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1890, NM(117), SITE(849), t1891, uint32_t(4)); }); });
if (!truthy(front7_9597)) {
{
Value k_9604 = ({ const Value t1892[] = {Value((num(x_9595) - f143(18.0, s2_9598))), Value((y_9596 - f143(58.0, s2_9598))), add(x_9595, Value(f143(18.0, s2_9598))), Value((y_9596 - f143(6.0, s2_9598))), Value(f143(5.0, s2_9598))}; call(G.bx3_445, undefined, t1892, uint32_t(5)); });
(void)({ const Value t1893 = P15_9594; ({ const Value t1894[] = {k_9604, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t1893, NM(116), SITE(850), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = P15_9594; ({ const Value t1896[] = {k_9604, Value((y_9596 - f143(58.0, s2_9598))), Value((y_9596 - f143(6.0, s2_9598))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1895, NM(127), SITE(851), t1896, uint32_t(4)); }); });
(void)({ const Value t1897 = P15_9594; ({ const Value t1898[] = {k_9604, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t1897, NM(117), SITE(852), t1898, uint32_t(4)); }); });
(void)({ const Value t1899 = P15_9594; ({ const Value t1900[] = {({ const Value t1901[] = {Value((num(x_9595) - f143(12.0, s2_9598))), Value((y_9596 - f143(20.0, s2_9598))), add(x_9595, Value(f143(12.0, s2_9598))), Value((y_9596 - f143(14.0, s2_9598))), Value(1.0)}; call(G.bx3_445, undefined, t1901, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t1899, NM(116), SITE(853), t1900, uint32_t(3)); }); });
}
}
Value h4_9602 = ({ const Value t1902[] = {x_9595, Value(y_9596), Value(f143(14.0, s2_9598)), Value(f143(15.0, s2_9598))}; call(G.ov3_446, undefined, t1902, uint32_t(4)); });
if (!truthy(front7_9597)) {
(void)({ const Value t1903 = get(P15_9594, NM(186), SITE(854)); invoke(t1903, NM(35), SITE(855), nullptr, uint32_t(0)); });
}
(void)({ const Value t1904 = P15_9594; ({ const Value t1905[] = {h4_9602, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t1904, NM(116), SITE(856), t1905, uint32_t(2)); }); });
if (truthy(front7_9597)) {
{
(void)({ const Value t1906 = P15_9594; ({ const Value t1907[] = {({ const Value t1908[] = {x_9595, Value((y_9596 - f143(0.6, s2_9598))), Value(f143(11.0, s2_9598)), Value(f143(10.6, s2_9598))}; call(G.ov3_446, undefined, t1908, uint32_t(4)); }), G.VISOR_561}; invoke(t1906, NM(116), SITE(857), t1907, uint32_t(2)); }); });
(void)({ const Value t1909 = P15_9594; ({ const Value t1910[] = {({ const Value t1911[] = {x_9595, Value((y_9596 - f143(0.6, s2_9598))), Value(f143(11.0, s2_9598)), Value(f143(10.6, s2_9598))}; call(G.ov3_446, undefined, t1911, uint32_t(4)); }), Value((y_9596 - f143(11.0, s2_9598))), Value((y_9596 + f143(10.0, s2_9598))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t1909, NM(127), SITE(858), t1910, uint32_t(4)); }); });
(void)({ const Value t1912 = P15_9594; ({ const Value t1913[] = {({ const Value t1914[] = {x_9595, Value((y_9596 - f143(0.6, s2_9598))), Value(f143(11.0, s2_9598)), Value(f143(10.6, s2_9598))}; call(G.ov3_446, undefined, t1914, uint32_t(4)); }), Value(0.7), TX(119), Value(0.8)}; invoke(t1912, NM(117), SITE(859), t1913, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t1915 = get(P15_9594, NM(186), SITE(860)); invoke(t1915, NM(40), SITE(861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1916 = P15_9594; ({ const Value t1917[] = {h4_9602, Value((y_9596 - f143(15.0, s2_9598))), Value((y_9596 + f143(15.0, s2_9598))), (truthy(front7_9597) ? listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(1.0), TX(70), Value(0.0)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}))}; invoke(t1916, NM(127), SITE(862), t1917, uint32_t(4)); }); });
(void)({ const Value t1918 = P15_9594; ({ const Value t1919[] = {h4_9602, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1918, NM(117), SITE(863), t1919, uint32_t(4)); }); });
return undefined;
}
// function 19302
Value w170(const Call& c) { (void)c;     Value q2_9789 = c[0]; 
return element(q2_9789, 1.0);
}
// function 19500
Value w181(const Call& c) { (void)c;   const double x02_9840 = num(c.fn->held_()[0]); const double cm_9844 = num(c.fn->held_()[1]); const double W9_9842 = num(c.fn->held_()[2]);  const Value t2564 = listOf(c[0]); Value wx_9915 = element(t2564, 0.0); Value r4_9916 = element(t2564, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_9915) - num(r4_9916)) - 45.0) - x02_9840) / cm_9844)))), Value(Jmin(W9_9842, std::ceil(((num(add(add(wx_9915, r4_9916), Value(45.0))) - x02_9840) / cm_9844))))});
}
// drawHead 19792
Value f195(Value c2_10068, Value J4_10069, Value w_10070, Value o_10071) { Globals& G = *now_; if (missing(o_10071)) o_10071 = Value(object()); 
(void)({ const Value t2751 = c2_10068; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10068; ({ const Value t2753[] = {element(get(J4_10069, NM(255), SITE(1265)), 0.0), element(get(J4_10069, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10068; ({ const Value t2755[] = {({ Value t2757 = get(J4_10069, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10071, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10072 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10071, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10068; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10071, NM(280), SITE(1273)), 0.0), o_10071, c2_10068);
(void)({ Value t2760 = element(get(o_10071, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10070, NM(281), SITE(1275)), o_10071, c2_10068); });
if (!truthy(get(o_10071, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10071, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10071, NM(228), SITE(1278)), o_10071, c2_10068); });
}
}
} else {
{
(void)f196(get(F6_10072, NM(255), SITE(1279)), o_10071, c2_10068);
if (truthy(get(o_10071, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10072, NM(282), SITE(1281)); f197(t2762, get(w_10070, NM(283), SITE(1282)), o_10071, c2_10068); });
}
(void)({ Value t2763 = get(F6_10072, NM(255), SITE(1283)); f197(t2763, get(w_10070, NM(284), SITE(1284)), o_10071, c2_10068); });
if (truthy(get(o_10071, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10072, NM(283), SITE(1286)), undefined, o_10071, c2_10068);
(void)({ const Value t2764 = c2_10068; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10071, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10071, NM(286), SITE(1291))) ? get(F6_10072, NM(286), SITE(1289)) : get(F6_10072, NM(287), SITE(1290))); f197(t2765, get(o_10071, NM(228), SITE(1292)), o_10071, c2_10068); });
}
}
if (truthy(get(w_10070, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10072, NM(288), SITE(1294)), o_10071, c2_10068);
(void)({ Value t2766 = get(F6_10072, NM(288), SITE(1295)); f197(t2766, get(w_10070, NM(281), SITE(1296)), o_10071, c2_10068); });
}
} else {
(void)({ Value t2767 = get(F6_10072, NM(283), SITE(1297)); f197(t2767, get(w_10070, NM(283), SITE(1298)), o_10071, c2_10068); });
}
if (truthy(({ const Value t2768 = get(o_10071, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10070, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10068; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10072, NM(144), SITE(1303)); f197(t2773, get(w_10070, NM(284), SITE(1304)), o_10071, c2_10068); });
}
}
}
}
(void)({ const Value t2774 = c2_10068; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// function 19932
Value w214(const Call& c) { (void)c;     Value h4_10214 = c[0]; Value v_10215 = c[1]; 
return ((((std::fabs(num(h4_10214)) < 72.0) && less(v_10215, Value((-8.0)), 1)) && less(v_10215, Value(10.0), 0)) ? TX(198) : TX(208));
}
// spline 23364
Value f237(Value p_10359, Value q2_10360, Value ring7_10361) { Globals& G = *now_; 
double n3_10362 = (num(lengthOf(q2_10360, SITE(1609))) - 1.0); Value h4_10363 = Value(array());
{ double i_10364 = 0.0;
for (; (i_10364 < n3_10362); (i_10364 = (i_10364 + 1.0))) {
(void)({ const Value t3259 = h4_10363; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10360, (i_10364 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10360, i_10364), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10360, (i_10364 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10360, i_10364), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10361)) {
{
double k_10365 = Jmin(3.0, n3_10362); Value a2_10366 = Value(array());
{ double i_10367 = (-k_10365);
for (; (i_10367 <= (n3_10362 + k_10365)); (i_10367 = (i_10367 + 1.0))) {
(void)({ const Value t3266 = a2_10366; ({ const Value t3267[] = {element(q2_10360, Jmod((i_10367 + (n3_10362 * 4.0)), n3_10362))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7341; ({ const Value t3269[] = {p_10359, a2_10366, Value(k_10365), Value((n3_10362 + k_10365))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7341; ({ const Value t3271[] = {p_10359, q2_10360, Value(0.0), Value(n3_10362), h4_10363}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// cut3 23469
Value f246(Value a2_10447, Value b_10448, double r4_10449) { 
double d_10450 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10448, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10447, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10448, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10447, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10451 = (Jmin(r4_10449, (d_10450 * 0.5)) / d_10450);
return listed({({ Value t3455 = get(a2_10447, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10448, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10447, NM(7), SITE(1782)))); }) * q2_10451))); }), ({ Value t3457 = get(a2_10447, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10448, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10447, NM(8), SITE(1785)))); }) * q2_10451))); })});
}
// closePath 23627
Value w267(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10590; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// function 23894
Value w285(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10722 = c.fn->held_()[0];  Value l_10733 = c[0]; 
return ({ const Value t3948 = ({ const Value t3947[] = {l_10733}; call(G.split_669, undefined, t3947, uint32_t(1)); }); ({ const Value t3949[] = {Value(function(w286, "", 1, {ax2_10722}, 2))}; invoke(t3948, NM(16), SITE(2040), t3949, uint32_t(1)); }); });
}
// inset 35846
Value f366(Value a2_11256, Value e_11257) { 
if (!truthy(e_11257)) {
return a2_11256;
}
Value n3_11258 = lengthOf(a2_11256, SITE(3468));
return ({ const Value t5757 = a2_11256; ({ const Value t5758[] = {Value(function(w367, "", 2, {a2_11256, n3_11258, e_11257}, 2))}; invoke(t5757, NM(16), SITE(3469), t5758, uint32_t(1)); }); });
}
// waves 39084
Value w469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_11909 = c[0]; const Value t6834 = c[1]; needObject(t6834); Value H7_11910 = get(t6834, NM(552), SITE(4151)); Value z0_11911 = get(t6834, NM(553), SITE(4152)); Value z1_11912 = get(t6834, NM(554), SITE(4153)); Value t6835 = get(t6834, NM(80), SITE(4154)); if (t6835.undef()) t6835 = Value(0.0); Value id_11913 = t6835; Value t6836 = get(t6834, NM(92), SITE(4155)); if (t6836.undef()) t6836 = ({ const Value t6837[] = {K2_11909}; call(G.roughOf_1092, undefined, t6837, uint32_t(1)); }); Value rough_11914 = t6836; Value t6838 = get(t6834, NM(168), SITE(4156)); if (t6838.undef()) t6838 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_11915 = t6838; Value t6839 = get(t6834, NM(60), SITE(4157)); if (t6839.undef()) t6839 = Value(1.0); Value a2_11916 = t6839; 
const Value t6840 = K2_11909; needObject(t6840); Value c2_11917 = get(t6840, NM(186), SITE(4158)); Value css12_11918 = get(t6840, NM(479), SITE(4159)); Value mixc18_11919 = get(t6840, NM(480), SITE(4160)); Value L5_11920 = get(t6840, NM(207), SITE(4161)); Value PX_11921 = get(t6840, NM(523), SITE(4162)); Value PY_11922 = get(t6840, NM(524), SITE(4163)); Value box11_11923 = get(t6840, NM(488), SITE(4164)); Value right3_11924 = get(t6840, NM(526), SITE(4165)); Value s2_11925 = get(t6840, NM(103), SITE(4166)); Value f3_11926 = get(t6840, NM(116), SITE(4167)); Value dz_11927 = get(t6840, NM(517), SITE(4168)); Value time_11928 = get(t6840, NM(507), SITE(4169)); Value here3_11929 = get(t6840, NM(504), SITE(4170)); Value y02_11930 = ({ const Value t6841[] = {H7_11910, z1_11912}; call(PY_11922, undefined, t6841, uint32_t(2)); }); Value y12_11931 = ({ const Value t6842[] = {H7_11910, z0_11911}; call(PY_11922, undefined, t6842, uint32_t(2)); }); double tall2_11932 = (num(y12_11931) - num(y02_11930));
if ((tall2_11932 < 1.5)) {
return undefined;
}
const Value t6843 = f466(K2_11909); needObject(t6843); Value S44_11933 = get(t6843, NM(103), SITE(4171)); Value M7_11934 = get(t6843, NM(302), SITE(4172)); double wind_11935 = ((-num(({ const Value t6844 = get(here3_11929, NM(505), SITE(4173)); truthy(t6844) ? t6844 : Value(0.0); }))) * 0.22); Value gone2_11936 = f468(K2_11909); Value light5_11937 = ({ const Value t6845[] = {({ const Value t6846[] = {get(L5_11920, NM(506), SITE(4174)), get(L5_11920, NM(49), SITE(4175)), Value(0.3)}; call(mixc18_11919, undefined, t6846, uint32_t(3)); }), G.WHITE4_1088, Value((0.22 + (0.22 * num(get(L5_11920, NM(502), SITE(4176))))))}; call(mixc18_11919, undefined, t6845, uint32_t(3)); }); Value dark5_11938 = ({ const Value t6847[] = {({ const Value t6848[] = {get(L5_11920, NM(13), SITE(4177)), ({ const Value t6849 = L5_11920; ({ const Value t6850[] = {tint4_11915}; invoke(t6849, NM(193), SITE(4178), t6850, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_11919, undefined, t6848, uint32_t(3)); }), G.BLACK4_1089, Value(0.34)}; call(mixc18_11919, undefined, t6847, uint32_t(3)); }); double calm2_11939 = (1.0 - num(rough_11914)); Value D11_11940 = Value(array()); Value W9_11941 = Value(array()); Value G23_11942 = Value(array()); Value C7_11943 = Value(array()); double many4_11944 = (0.42 + (0.5 * num(rough_11914)));
{ double i_11946 = std::ceil(({ double t6852 = std::log((num(z0_11911) / G.AT0_1095)); (t6852 / std::log(G.ROW_1094)); })); double i1_11947 = std::floor(({ double t6853 = std::log((num(z1_11912) / G.AT0_1095)); (t6853 / std::log(G.ROW_1094)); }));
for (; (i_11946 <= i1_11947); (i_11946 = (i_11946 + 1.0))) {
{
double lev_11948 = 0.0;
while (((lev_11948 < 7.0) && !truthy(double(i32(({ double t6854 = i_11946; double(i32(t6854) >> (u32(lev_11948) & 31)); })) & i32(1.0))))) {
(lev_11948 = (lev_11948 + 1.0));
}
double z_11949 = ({ double t6856 = G.AT0_1095; (t6856 * ({ double t6855 = G.ROW_1094; Jpow(t6855, i_11946); })); }); Value y_11950 = ({ const Value t6857[] = {H7_11910, Value(z_11949)}; call(PY_11922, undefined, t6857, uint32_t(2)); }); double room9_11951 = ({ double t6859 = (num(({ const Value t6858[] = {H7_11910, Value((z_11949 / G.ROW_1094))}; call(PY_11922, undefined, t6858, uint32_t(2)); })) - num(y_11950)); (t6859 * Jpow(2.0, lev_11948)); }); Value show4_11952 = ({ const Value t6860[] = {Value(((room9_11951 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t6860, uint32_t(1)); });
if (less(show4_11952, Value(0.05), 0)) {
continue;
}
double m3_11953 = (num(f3_11926) / num(add(Value(z_11949), dz_11927))); double gap3_11954 = Jmax(9.0, (z_11949 * (0.1 + (0.16 * num(({ const Value t6861[] = {id_11913, Value(3102.0), Value(i_11946)}; call(G.hash_268, undefined, t6861, uint32_t(3)); })))))); double sh4_11955 = (num(gone2_11936) * (0.7 + (0.6 * num(({ const Value t6862[] = {id_11913, Value(3103.0), Value(i_11946)}; call(G.hash_268, undefined, t6862, uint32_t(3)); }))))); double a0_11956 = (std::floor((((num(s2_11925) - (({ Value t6864 = ({ const Value t6863[] = {s2_11925, Value(z_11949)}; call(PX_11921, undefined, t6863, uint32_t(2)); }); (num(t6864) - num(get(box11_11923, NM(7), SITE(4179)))); }) / m3_11953)) - sh4_11955) / gap3_11954)) - 1.0); double b0_11957 = (std::ceil(((num(add(s2_11925, Value(((num(right3_11924) - num(({ const Value t6865[] = {s2_11925, Value(z_11949)}; call(PX_11921, undefined, t6865, uint32_t(2)); }))) / m3_11953)))) - sh4_11955) / gap3_11954)) + 1.0);
if (((b0_11957 - a0_11956) > 90.0)) {
continue;
}
{ double j_11958 = a0_11956;
for (; (j_11958 <= b0_11957); (j_11958 = (j_11958 + 1.0))) {
{
Value r4_11959 = ({ const Value t6867[] = {add(id_11913, Value(i_11946)), Value(3104.0), Value(j_11958)}; call(G.hash_268, undefined, t6867, uint32_t(3)); });
if (less(r4_11959, Value(many4_11944), 1)) {
continue;
}
double big4_11960 = (num(show4_11952) * num(({ const Value t6868[] = {Value((((many4_11944 - num(r4_11959)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t6868, uint32_t(1)); }))); double X_11961 = ((({ double t6870 = j_11958; (t6870 + (0.8 * num(({ const Value t6869[] = {add(id_11913, Value(i_11946)), Value(3105.0), Value(j_11958)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })))); }) * gap3_11954) + sh4_11955); Value x_11962 = ({ const Value t6871[] = {Value(X_11961), Value(z_11949)}; call(PX_11921, undefined, t6871, uint32_t(2)); }); double wl_11963 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t6872[] = {add(id_11913, Value(i_11946)), Value(3106.0), Value(j_11958)}; call(G.hash_268, undefined, t6872, uint32_t(3)); })))) + (5.0 * calm2_11939)) * Jmin((m3_11953 * 1.4), 6.0))) * (0.3 + (0.7 * big4_11960))); double bob_11964 = ({ double t6875 = (num(rough_11914) * 0.5); (t6875 * std::sin(({ double t6874 = ({ double t6873 = (num(time_11928) * num(add(Value(1.1), r4_11959))); (t6873 + (j_11958 * 2.1)); }); (t6874 + i_11946); }))); }); double th2_11965 = (Jmax(0.7, Jmin(2.4, (m3_11953 * (0.1 + (0.22 * num(rough_11914)))))) * big4_11960); double px3_11966 = ({ Value t6878 = element(S44_11933, 1.0); (num(t6878) * std::exp((-Jpow(({ double t6877 = (num(x_11962) - num(element(S44_11933, 0.0))); (t6877 / ({ double t6876 = (10.0 + ((num(y_11950) - num(y02_11930)) * 0.7)); (t6876 + (26.0 * num(rough_11914))); })); }), 2.0)))); }); double pm_11967 = ({ Value t6881 = element(M7_11934, 1.0); (num(t6881) * std::exp((-Jpow(({ double t6880 = (num(x_11962) - num(element(M7_11934, 0.0))); (t6880 / ({ double t6879 = (9.0 + ((num(y_11950) - num(y02_11930)) * 0.6)); (t6879 + (18.0 * num(rough_11914))); })); }), 2.0)))); }); double g_11968 = Jmax(px3_11966, pm_11967);
if ((g_11968 > 0.06)) {
(void)({ const Value t6882 = G23_11942; ({ const Value t6883[] = {listed({Value((num(x_11962) - (wl_11963 / 2.0))), add(y_11950, Value(bob_11964)), Value(wl_11963), Value(th2_11965), Value(g_11968), Value((px3_11966 > pm_11967))})}; invoke(t6882, NM(2), SITE(4180), t6883, uint32_t(1)); }); });
} else {
(void)({ const Value t6884 = ((Jmod((num(r4_11959) * 97.0), 1.0) < 0.5) ? D11_11940 : W9_11941); ({ const Value t6885[] = {listed({Value((num(x_11962) - (wl_11963 / 2.0))), add(y_11950, Value(bob_11964)), Value(wl_11963), Value(th2_11965)})}; invoke(t6884, NM(2), SITE(4181), t6885, uint32_t(1)); }); });
}
if ((less(rough_11914, Value(0.62), 1) && (z_11949 < 2600.0))) {
{
double k_11969 = Jmod(({ double t6887 = (num(time_11928) * 0.35); (t6887 + (num(({ const Value t6886[] = {add(id_11913, Value(i_11946)), Value(3107.0), Value(j_11958)}; call(G.hash_268, undefined, t6886, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t6891 = ({ const Value t6888[] = {add(id_11913, Value(i_11946)), Value(3108.0), Value(j_11958), Value(std::floor(({ double t6890 = (num(time_11928) * 0.35); (t6890 + (num(({ const Value t6889[] = {add(id_11913, Value(i_11946)), Value(3107.0), Value(j_11958)}; call(G.hash_268, undefined, t6889, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t6888, uint32_t(4)); }); less(t6891, Value(((num(rough_11914) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t6892 = C7_11943; ({ const Value t6893[] = {listed({add(x_11962, Value(((wind_11935 * k_11969) * m3_11953))), Value((num(y_11950) - 0.5)), Value(Jmax(2.0, ((wl_11963 * 0.5) * std::sin((k_11969 * M_PI))))), Value(Jmax(1.0, (th2_11965 * 1.1)))})}; invoke(t6892, NM(2), SITE(4182), t6893, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f470(D11_11940, dark5_11938, (num(a2_11916) * (0.1 + (0.28 * num(rough_11914)))), c2_11917, css12_11918);
(void)f470(W9_11941, light5_11937, ({ double t6894 = (num(a2_11916) * (0.14 + (0.2 * num(rough_11914)))); (t6894 * (0.35 + (0.65 * num(get(L5_11920, NM(502), SITE(4183)))))); }), c2_11917, css12_11918);
for (Walk t6895(listed({Value(true), Value(false)})); t6895.next();) { Value sun_11977 = t6895.now();
for (Walk t6896(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t6896.next();) { const Value t6897 = listOf(t6896.now()); Value lo_11978 = element(t6897, 0.0); Value hi_11979 = element(t6897, 1.0);
(void)({ Value t6902 = ({ const Value t6898 = G23_11942; ({ const Value t6899[] = {Value(function(w471, "", 1, {sun_11977, lo_11978, hi_11979}, 2))}; invoke(t6898, NM(70), SITE(4184), t6899, uint32_t(1)); }); }); Value t6903 = (truthy(sun_11977) ? ({ const Value t6900[] = {get(L5_11920, NM(349), SITE(4185)), G.WHITE4_1088, Value(0.25)}; call(mixc18_11919, undefined, t6900, uint32_t(3)); }) : ({ const Value t6901[] = {get(L5_11920, NM(49), SITE(4186)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_11919, undefined, t6901, uint32_t(3)); })); f470(t6902, t6903, (num(a2_11916) * (less(lo_11978, Value(0.1), 0) ? 0.35 : 0.8)), c2_11917, css12_11918); });
}
}
(void)({ Value t6905 = ({ const Value t6904[] = {get(L5_11920, NM(104), SITE(4187)), G.WHITE4_1088, Value((0.25 + (0.7 * num(get(L5_11920, NM(502), SITE(4188))))))}; call(mixc18_11919, undefined, t6904, uint32_t(3)); }); f470(C7_11943, t6905, (num(a2_11916) * 0.85), c2_11917, css12_11918); });
return undefined;
}
// by3 40170
Value f508(Value q2_12332, Value world_12309, Value dom_12320, Value c2_12317) { 
return ({ const Value t7593 = q2_12332; ({ const Value t7594[] = {Value(function(w509, "", 2, {world_12309, dom_12320, c2_12317}, 2))}; invoke(t7593, NM(78), SITE(4628), t7594, uint32_t(1)); }); });
}
// function 40285
Value w513(const Call& c) { (void)c;   const double mid6_12347 = num(c.fn->held_()[0]); const double o_12348 = num(c.fn->held_()[1]); const double b_12349 = num(c.fn->held_()[2]);  Value d_12362 = c[0]; 
return listed({Value((mid6_12347 + ((num(d_12362) * o_12348) * 0.56))), Value(b_12349), Value((o_12348 * 0.13)), Value(15.0)});
}
// function 45585
Value w595(const Call& c) { (void)c;     Value v_13021 = c[0]; 
return Value((num(v_13021) * 0.9));
}
// function 48147
Value w757(const Call& c) { (void)c;     Value R6_13764 = c[0]; 
return Value((truthy(get(R6_13764, NM(719), SITE(6542))) ? 1.0 : 0.0));
}
// bust 50620
Value f878(Value c2_14627, Value T6_14628, Value x_14629, Value y_14630, Value id_14631, Value look7_14632, Value o_14633) { Globals& G = *now_; if (missing(o_14633)) o_14633 = Value(object()); 
Value sk_14634 = ({ const Value t11841[] = {({ Value t11844 = G.SKIN3_1632; element(t11844, ({ const Value t11842[] = {({ const Value t11843 = element(G.LOOK3_1641, look7_14632); truthy(t11843) ? t11843 : get(G.LOOK3_1641, NM(816), SITE(7514)); }), id_14631, Value(1.0)}; call(G.of_1631, undefined, t11842, uint32_t(3)); })); })}; call(T6_14628, undefined, t11841, uint32_t(1)); }); const Value t11848 = ({ const Value t11847 = get(o_14633, NM(244), SITE(7515)); truthy(t11847) ? t11847 : ({ const Value t11845[] = {Value((truthy(get(o_14633, NM(150), SITE(7516))) ? 1.0 : 0.0)), Value((less(({ const Value t11846[] = {Value(double(i32(num(id_14631)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11846, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1647, undefined, t11845, uint32_t(2)); }); }); needObject(t11848); Value J4_14635 = get(t11848, NM(817), SITE(7517)); Value L5_14636 = get(t11848, NM(207), SITE(7518)); Value m3_14637 = ({ const Value t11849 = get(o_14633, NM(302), SITE(7519)); truthy(t11849) ? t11849 : Value(40.0); }); Value ln_14638 = ({ const Value t11850[] = {Value(0.55), Value((55.0 / num(m3_14637)))}; call(G.max_1626, undefined, t11850, uint32_t(2)); }); Value ink2_14639 = TX(682); Value shirt_14640 = ({ const Value t11851[] = {({ const Value t11853 = get(o_14633, NM(588), SITE(7520)); truthy(t11853) ? t11853 : ({ const Value t11852[] = {G.SHIRT_1634, id_14631, Value(2.0)}; call(G.of_1631, undefined, t11852, uint32_t(3)); }); })}; call(T6_14628, undefined, t11851, uint32_t(1)); });
if (equal(get(o_14633, NM(818), SITE(7521)), Value(2.0))) {
{
(void)({ const Value t11855 = ({ const Value t11854[] = {TX(671)}; call(T6_14628, undefined, t11854, uint32_t(1)); }); set(c2_14627, NM(27), t11855, SITE(7522)); t11855; });
(void)({ const Value t11856 = c2_14627; ({ const Value t11857[] = {Value((num(x_14629) - 0.3)), Value((num(y_14630) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11856, NM(46), SITE(7523), t11857, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14633, NM(818), SITE(7524)), Value(0.0))) {
{
(void)({ const Value t11859 = ({ const Value t11858[] = {TX(683)}; call(T6_14628, undefined, t11858, uint32_t(1)); }); set(c2_14627, NM(27), t11859, SITE(7525)); t11859; });
(void)({ const Value t11860 = c2_14627; invoke(t11860, NM(119), SITE(7526), nullptr, uint32_t(0)); });
(void)({ const Value t11861 = c2_14627; ({ const Value t11862[] = {Value((num(x_14629) - 0.36)), Value((num(y_14630) - 0.75))}; invoke(t11861, NM(326), SITE(7527), t11862, uint32_t(2)); }); });
(void)({ const Value t11863 = c2_14627; ({ const Value t11864[] = {Value((num(x_14629) - 0.34)), Value((num(y_14630) - 0.12))}; invoke(t11863, NM(276), SITE(7528), t11864, uint32_t(2)); }); });
(void)({ const Value t11865 = c2_14627; ({ const Value t11866[] = {Value((num(x_14629) - 0.34)), y_14630, Value((num(x_14629) - 0.24)), y_14630}; invoke(t11865, NM(327), SITE(7529), t11866, uint32_t(4)); }); });
(void)({ const Value t11867 = c2_14627; ({ const Value t11868[] = {Value((num(x_14629) - 0.14)), Value((num(y_14630) - 0.75))}; invoke(t11867, NM(276), SITE(7530), t11868, uint32_t(2)); }); });
(void)({ const Value t11869 = c2_14627; invoke(t11869, NM(204), SITE(7531), nullptr, uint32_t(0)); });
(void)({ const Value t11870 = c2_14627; invoke(t11870, NM(119), SITE(7532), nullptr, uint32_t(0)); });
(void)({ const Value t11871 = c2_14627; ({ const Value t11872[] = {Value((num(x_14629) - 0.235)), add(y_14630, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1624)}; invoke(t11871, NM(324), SITE(7533), t11872, uint32_t(7)); }); });
(void)({ const Value t11873 = c2_14627; invoke(t11873, NM(204), SITE(7534), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11874 = c2_14627; invoke(t11874, NM(35), SITE(7535), nullptr, uint32_t(0)); });
(void)({ const Value t11875 = c2_14627; ({ const Value t11876[] = {x_14629, y_14630}; invoke(t11875, NM(187), SITE(7536), t11876, uint32_t(2)); }); });
(void)({ const Value t11877 = c2_14627; ({ const Value t11878[] = {Value(0.01), Value(0.01)}; invoke(t11877, NM(188), SITE(7537), t11878, uint32_t(2)); }); });
if (truthy(get(o_14633, NM(150), SITE(7538)))) {
{
(void)({ const Value t11880 = ({ const Value t11879[] = {TX(684)}; call(T6_14628, undefined, t11879, uint32_t(1)); }); set(c2_14627, NM(289), t11880, SITE(7539)); t11880; });
(void)({ const double t11881 = 3.0; set(c2_14627, NM(290), Value(t11881), SITE(7540)); t11881; });
(void)({ const Value t11882 = c2_14627; invoke(t11882, NM(119), SITE(7541), nullptr, uint32_t(0)); });
(void)({ const Value t11883 = c2_14627; ({ const Value t11884[] = {Value(29.0), Value((-42.0))}; invoke(t11883, NM(326), SITE(7542), t11884, uint32_t(2)); }); });
(void)({ const Value t11885 = c2_14627; ({ const Value t11886[] = {Value(45.0), Value((-11.0))}; invoke(t11885, NM(276), SITE(7543), t11886, uint32_t(2)); }); });
(void)({ const Value t11887 = c2_14627; invoke(t11887, NM(291), SITE(7544), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11891 = made(SHAPE(138), {shirt_14640, sk_14634, sk_14634, ({ const Value t11888[] = {({ const Value t11889[] = {G.LEGS2_1637, id_14631, Value(4.0)}; call(G.of_1631, undefined, t11889, uint32_t(3)); })}; call(T6_14628, undefined, t11888, uint32_t(1)); }), ({ const Value t11890[] = {TX(685)}; call(T6_14628, undefined, t11890, uint32_t(1)); })}); f198(c2_14627, L5_14636, t11891, made(SHAPE(139), {ink2_14639, ln_14638, (less(m3_14637, Value(45.0), 1) ? TX(686) : null), null})); });
(void)({ Value t11895 = made(SHAPE(140), {sk_14634, ({ const Value t11892[] = {({ const Value t11893[] = {look7_14632, id_14631}; call(G.hairOf_1638, undefined, t11893, uint32_t(2)); })}; call(T6_14628, undefined, t11892, uint32_t(1)); })}); f195(c2_14627, J4_14635, t11895, made(SHAPE(141), {ink2_14639, ln_14638, Value(less(({ const Value t11894[] = {Value(double(i32(num(id_14631)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11894, uint32_t(2)); }), Value(0.35), 0)), TX(687), Value(less(m3_14637, Value(30.0), 1)), Value((Jmod(num(id_14631), 3.0) == 0.0))})); });
(void)({ const Value t11896 = c2_14627; invoke(t11896, NM(40), SITE(7545), nullptr, uint32_t(0)); });
return undefined;
}
// stand 50836
Value f886(Value k_14697, Value rear2_14698, Value s2_14699, Value dir_14700, Value H7_14701) { 
const Value t11998 = f884(k_14697, rear2_14698); needObject(t11998); Value parts5_14702 = get(t11998, NM(815), SITE(7622)); Value mid6_14703 = get(t11998, NM(58), SITE(7623)); const Value t11999 = listOf(parts5_14702); Value q2_14705 = element(t11999, 0.0); Value r4_14706 = element(t11999, 1.0);
const Value t12000 = listOf(f888(get(q2_14705, NM(4), SITE(7624)), undefined)); Value xa_14709 = element(t12000, 0.0); Value xb_14710 = element(t12000, 1.0); const Value t12006 = listOf(({ Value t12003 = f887(xa_14709, s2_14699, dir_14700, mid6_14703); Value t12004 = ({ const Value t12001[] = {f887(xa_14709, s2_14699, dir_14700, mid6_14703)}; call(H7_14701, undefined, t12001, uint32_t(1)); }); Value t12005 = f887(xb_14710, s2_14699, dir_14700, mid6_14703); f890(t12003, t12004, t12005, ({ const Value t12002[] = {f887(xb_14710, s2_14699, dir_14700, mid6_14703)}; call(H7_14701, undefined, t12002, uint32_t(1)); })); })); Value g_14711 = element(t12006, 0.0); Value y_14712 = element(t12006, 1.0); Value out10_14713 = listed({made(SHAPE(152), {q2_14705, f887(Value(0.0), s2_14699, dir_14700, mid6_14703), ({ const Value t12007[] = {f887(Value(0.0), s2_14699, dir_14700, mid6_14703)}; call(y_14712, undefined, t12007, uint32_t(1)); }), Value(std::atan(num(g_14711)))})});
if (!truthy(r4_14706)) {
return out10_14713;
}
Value Xp_14714 = f887(element(get(q2_14705, NM(418), SITE(7625)), 0.0), s2_14699, dir_14700, mid6_14703); Value hp_14715 = ({ const Value t12008[] = {Xp_14714}; call(y_14712, undefined, t12008, uint32_t(1)); }); Value w_14716 = ({ Value t12009 = get(r4_14706, NM(4), SITE(7626)); f888(t12009, element(get(q2_14705, NM(418), SITE(7627)), 0.0)); }); Value Xw_14717 = f887(Value((num(({ Value t12010 = element(w_14716, 0.0); add(t12010, element(w_14716, 1.0)); })) / 2.0)), s2_14699, dir_14700, mid6_14703); const Value t12012 = listOf(f890(Xw_14717, ({ const Value t12011[] = {Xw_14717}; call(H7_14701, undefined, t12011, uint32_t(1)); }), Xp_14714, hp_14715)); Value g2_14718 = element(t12012, 0.0);
(void)({ const Value t12013 = out10_14713; ({ const Value t12014[] = {made(SHAPE(152), {r4_14706, Xp_14714, hp_14715, Value(std::atan(num(g2_14718)))})}; invoke(t12013, NM(2), SITE(7628), t12014, uint32_t(1)); }); });
return out10_14713;
}
// massif 56505
Value f935(Value K2_15134, double n3_15135, Value z_15136, Value row9_15137, double i0_15138, double N8_15139, Value x02_15140, double SP_15141, Value Y_15142, Value bot_15143) { Globals& G = *now_; 
const Value t13091 = K2_15134; needObject(t13091); Value c2_15144 = get(t13091, NM(186), SITE(8526)); Value css12_15145 = get(t13091, NM(479), SITE(8527)); Value mixc18_15146 = get(t13091, NM(480), SITE(8528)); Value L5_15147 = get(t13091, NM(207), SITE(8529)); Value world_15148 = get(t13091, NM(515), SITE(8530)); Value M7_15149 = get(get(world_15148, NM(104), SITE(8531)), NM(870), SITE(8532)); Value R6_15150 = get(row9_15137, NM(329), SITE(8533)); double g_15151 = ({ double t13093 = ({ Value t13092 = get(R6_15150, NM(127), SITE(8534)); (num(t13092) * num(get(K2_15134, NM(116), SITE(8535)))); }); (t13093 / num(add(z_15136, get(K2_15134, NM(517), SITE(8536))))); }); Value sd_15152 = get(world_15148, NM(516), SITE(8537)); Value air_15155 = ({ const Value t13094[] = {Value(({ double t13102 = (num(({ const Value t13095 = K2_15134; ({ const Value t13096[] = {Value(({ double t13099 = (num(z_15136) * num(({ const Value t13097 = get(M7_15149, NM(478), SITE(8538)); truthy(t13097) ? t13097 : Value(0.5); }))); (t13099 * (1.0 - (0.55 * num(({ const Value t13098[] = {get(get(K2_15134, NM(504), SITE(8539)), NM(42), SITE(8540)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t13098, uint32_t(3)); }))))); }))}; invoke(t13095, NM(519), SITE(8541), t13096, uint32_t(1)); }); })) * 0.9); (t13102 + ({ double t13101 = (0.08 + (0.1 * num(get(L5_15147, NM(502), SITE(8542))))); (t13101 * num(({ const Value t13100[] = {z_15136, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t13100, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t13094, uint32_t(1)); });
Value snow2_15158 = get(K2_15134, NM(486), SITE(8543)); double cap5_15159 = Jmin(num(snow2_15158), num(({ const Value t13103 = get(get(world_15148, NM(104), SITE(8544)), NM(874), SITE(8545)); truthy(t13103) ? t13103 : Value(9000000000.0); }))); Value rockc_15160 = (truthy(get(M7_15149, NM(566), SITE(8548))) ? ({ const Value t13104 = M7_15149; ({ const Value t13105[] = {({ const Value t13106[] = {sd_15152, Value(1300.0), Value(std::floor((num(get(K2_15134, NM(103), SITE(8546))) / 30000.0)))}; call(G.hash_268, undefined, t13106, uint32_t(3)); })}; invoke(t13104, NM(566), SITE(8547), t13105, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_15161 = ({ const Value t13107[] = {({ const Value t13108[] = {get(L5_15147, NM(104), SITE(8549)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t13109 = (0.22 + (0.16 * num(get(L5_15147, NM(548), SITE(8550))))); (t13109 + (0.62 * num(get(L5_15147, NM(502), SITE(8551))))); }))}; call(mixc18_15146, undefined, t13108, uint32_t(3)); }), get(L5_15147, NM(57), SITE(8552)), Value((num(air_15155) * 0.8))}; call(mixc18_15146, undefined, t13107, uint32_t(3)); }); double low9_15162 = (num(get(get(get(K2_15134, NM(544), SITE(8553)), NM(501), SITE(8554)), NM(547), SITE(8555))) / 0.01745); double glow4_15163 = ({ Value t13119 = get(L5_15147, NM(875), SITE(8556)); (num(t13119) * num(({ const Value t13110[] = {Value(0.64), Value(1.0), ({ const Value t13111[] = {Value(std::fabs(({ double t13118 = std::sin((({ Value t13114 = get(get(get(K2_15134, NM(544), SITE(8557)), NM(501), SITE(8558)), NM(550), SITE(8559)); (num(t13114) - num(({ const Value t13112 = world_15148; ({ const Value t13113[] = {get(K2_15134, NM(103), SITE(8560))}; invoke(t13112, NM(669), SITE(8561), t13113, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t13118, std::cos((({ Value t13117 = get(get(get(K2_15134, NM(544), SITE(8562)), NM(501), SITE(8563)), NM(550), SITE(8564)); (num(t13117) - num(({ const Value t13115 = world_15148; ({ const Value t13116[] = {get(K2_15134, NM(103), SITE(8565))}; invoke(t13115, NM(669), SITE(8566), t13116, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t13111, uint32_t(3)); })}; call(G.mix3_265, undefined, t13110, uint32_t(3)); }))); }); double rimG_15164 = (num(get(L5_15147, NM(875), SITE(8567))) - glow4_15163); Value fire4_15165 = get(L5_15147, NM(876), SITE(8568)); Value line10_15166 = ({ const Value t13120[] = {Value((num(get(M7_15149, NM(500), SITE(8569))) - 900.0)), add(get(R6_15150, NM(227), SITE(8570)), Value(250.0)), ({ const Value t13121[] = {Value((-low9_15162)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t13121, uint32_t(3)); })}; call(G.mix3_265, undefined, t13120, uint32_t(3)); });
(void)f939(c2_15144, Y_15142, N8_15139, bot_15143, x02_15140, SP_15141);
(void)({ const Value t13123 = ({ const Value t13122[] = {f938(rockc_15160, mixc18_15146, L5_15147, air_15155)}; call(css12_15145, undefined, t13122, uint32_t(1)); }); set(c2_15144, NM(27), t13123, SITE(8571)); t13123; });
(void)({ const Value t13124 = c2_15144; invoke(t13124, NM(204), SITE(8572), nullptr, uint32_t(0)); });

if (less(snow2_15158, Value(900.0), 1)) {
{
if (!equal(get(M7_15149, NM(877), SITE(8573)), Value(false))) {
(void)({ Value t13125 = add(get(M7_15149, NM(500), SITE(8574)), Value(420.0)); f941(t13125, 190.0, 1320.0, f938(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_15146, L5_15147, air_15155), MISSING, bot_15143, K2_15134, c2_15144, N8_15139, i0_15138, sd_15152, n3_15135, Y_15142, SP_15141, css12_15145, g_15151, x02_15140); });
}
(void)({ Value t13127 = add(get(M7_15149, NM(500), SITE(8575)), Value(190.0)); f941(t13127, 170.0, 1350.0, f938(({ const Value t13126 = get(M7_15149, NM(878), SITE(8576)); truthy(t13126) ? t13126 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_15146, L5_15147, air_15155), MISSING, bot_15143, K2_15134, c2_15144, N8_15139, i0_15138, sd_15152, n3_15135, Y_15142, SP_15141, css12_15145, g_15151, x02_15140); });
}
}
if (less(get(R6_15150, NM(227), SITE(8577)), Value((cap5_15159 - 200.0)), 1)) {
{
(void)({ const Value t13128 = c2_15144; invoke(t13128, NM(119), SITE(8578), nullptr, uint32_t(0)); });
(void)({ const Value t13129 = c2_15144; ({ const Value t13130[] = {f937(0.0, x02_15140, SP_15141), element(Y_15142, 0.0)}; invoke(t13129, NM(326), SITE(8579), t13130, uint32_t(2)); }); });
{ double i_15203 = 1.0;
for (; (i_15203 < N8_15139); (i_15203 = (i_15203 + 1.0))) {
(void)({ const Value t13132 = c2_15144; ({ const Value t13133[] = {f937(i_15203, x02_15140, SP_15141), element(Y_15142, i_15203)}; invoke(t13132, NM(276), SITE(8580), t13133, uint32_t(2)); }); });
} }
bool deep4_15202 = less(snow2_15158, Value(1700.0), 0);
{ double i_15204 = (N8_15139 - 1.0);
for (; (i_15204 >= 0.0); (i_15204 = (i_15204 - 1.0))) {
{
double j_15205 = (i0_15138 + i_15204); double l_15206 = f936(Value(({ double t13137 = (cap5_15159 + (170.0 * num(({ const Value t13135[] = {sd_15152, Value((1380.0 + n3_15135)), Value((j_15205 / 5.1))}; call(G.noise_269, undefined, t13135, uint32_t(3)); })))); (t13137 + ((num(({ const Value t13136[] = {sd_15152, Value((1400.0 + n3_15135)), Value(j_15205)}; call(G.hash_268, undefined, t13136, uint32_t(3)); })) - 0.55) * (deep4_15202 ? 160.0 : 420.0))); })), K2_15134, g_15151);
(void)({ const Value t13138 = c2_15144; ({ const Value t13139[] = {f937(i_15204, x02_15140, SP_15141), Value(({ Value t13140 = element(Y_15142, i_15204); Jmax(num(t13140), (deep4_15202 ? l_15206 : Jmin(l_15206, num(add(element(Y_15142, i_15204), Value(30.0)))))); }))}; invoke(t13138, NM(276), SITE(8581), t13139, uint32_t(2)); }); });
}
} }
(void)({ const Value t13141 = c2_15144; invoke(t13141, NM(277), SITE(8582), nullptr, uint32_t(0)); });
(void)({ const Value t13148 = ({ const Value t13142[] = {({ const Value t13143[] = {({ const Value t13144[] = {white2_15161, ({ const Value t13145[] = {({ const Value t13146 = L5_15147; ({ const Value t13147[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t13146, NM(239), SITE(8583), t13147, uint32_t(1)); }); }), get(L5_15147, NM(57), SITE(8584)), air_15155}; call(mixc18_15146, undefined, t13145, uint32_t(3)); }), Value((0.5 * num(get(L5_15147, NM(879), SITE(8585)))))}; call(mixc18_15146, undefined, t13144, uint32_t(3)); }), get(L5_15147, NM(506), SITE(8586)), Value((0.2 * num(get(L5_15147, NM(879), SITE(8587)))))}; call(mixc18_15146, undefined, t13143, uint32_t(3)); }), Value(0.96)}; call(css12_15145, undefined, t13142, uint32_t(2)); }); set(c2_15144, NM(27), t13148, SITE(8588)); t13148; });
(void)({ const Value t13149 = c2_15144; invoke(t13149, NM(204), SITE(8589), nullptr, uint32_t(0)); });
if ((glow4_15163 > 0.002)) {
{
(void)({ const Value t13150 = f940(((0.8 * glow4_15163) * (1.0 - (0.45 * num(air_15155)))), undefined, fire4_15165, line10_15166, c2_15144, css12_15145, K2_15134, g_15151); set(c2_15144, NM(27), t13150, SITE(8590)); t13150; });
(void)({ const Value t13151 = c2_15144; invoke(t13151, NM(204), SITE(8591), nullptr, uint32_t(0)); });
}
}
if ((rimG_15164 > 0.01)) {
{
Value q2_15207 = ({ const Value t13152 = c2_15144; ({ const Value t13153[] = {get(get(K2_15134, NM(488), SITE(8592)), NM(7), SITE(8593)), Value(0.0), get(K2_15134, NM(526), SITE(8594)), Value(0.0)}; invoke(t13152, NM(301), SITE(8595), t13153, uint32_t(4)); }); }); Value col_15208 = ({ const Value t13154[] = {({ const Value t13155 = L5_15147; ({ const Value t13156[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t13155, NM(239), SITE(8596), t13156, uint32_t(1)); }); }), get(L5_15147, NM(57), SITE(8597)), Value((0.25 + (0.5 * num(air_15155))))}; call(mixc18_15146, undefined, t13154, uint32_t(3)); });
{ double i_15209 = 0.0;
for (; (i_15209 <= 8.0); (i_15209 = (i_15209 + 1.0))) {
{
double d2_15210 = (({ double t13161 = ({ Value t13159 = ({ const Value t13158[] = {get(get(K2_15134, NM(488), SITE(8598)), NM(7), SITE(8599)), get(K2_15134, NM(526), SITE(8600)), Value((i_15209 / 8.0))}; call(G.mix3_265, undefined, t13158, uint32_t(3)); }); (num(t13159) - num(get(K2_15134, NM(880), SITE(8601)))); }); (t13161 / ({ Value t13160 = get(K2_15134, NM(526), SITE(8602)); (num(t13160) - num(get(get(K2_15134, NM(488), SITE(8603)), NM(7), SITE(8604)))); })); }) / 0.26);
(void)({ const Value t13162 = q2_15207; ({ const Value t13163[] = {Value((i_15209 / 8.0)), ({ const Value t13164[] = {col_15208, Value((Jmin(0.62, (1.9 * rimG_15164)) * std::exp(((-d2_15210) * d2_15210))))}; call(css12_15145, undefined, t13164, uint32_t(2)); })}; invoke(t13162, NM(45), SITE(8605), t13163, uint32_t(2)); }); });
}
} }
(void)({ const Value t13165 = q2_15207; set(c2_15144, NM(27), t13165, SITE(8606)); t13165; });
(void)({ const Value t13166 = c2_15144; invoke(t13166, NM(204), SITE(8607), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_15163 > 0.002)) {
{
(void)f939(c2_15144, Y_15142, N8_15139, bot_15143, x02_15140, SP_15141);
(void)({ const Value t13167 = f940(((glow4_15163 * 0.27) * (1.0 - (0.5 * num(air_15155)))), undefined, fire4_15165, line10_15166, c2_15144, css12_15145, K2_15134, g_15151); set(c2_15144, NM(27), t13167, SITE(8608)); t13167; });
(void)({ const Value t13168 = c2_15144; invoke(t13168, NM(204), SITE(8609), nullptr, uint32_t(0)); });
}
}
double d_15169 = ({ Value t13171 = get(get(get(K2_15134, NM(544), SITE(8610)), NM(501), SITE(8611)), NM(550), SITE(8612)); (num(t13171) - (num(({ const Value t13169 = world_15148; ({ const Value t13170[] = {get(K2_15134, NM(103), SITE(8613))}; invoke(t13169, NM(669), SITE(8614), t13170, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_15170 = ({ double t13173 = ({ double t13172 = (0.22 + ((0.78 * num(get(L5_15147, NM(501), SITE(8615)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_15169)))))); (t13172 * (0.25 + (0.75 * num(get(L5_15147, NM(502), SITE(8616)))))); }); Jmax(t13173, (0.95 * num(get(L5_15147, NM(875), SITE(8617))))); }); Value dark5_15171 = ({ const Value t13174[] = {({ const Value t13175[] = {get(L5_15147, NM(104), SITE(8618)), get(L5_15147, NM(13), SITE(8619)), Value(0.35)}; call(mixc18_15146, undefined, t13175, uint32_t(3)); }), get(L5_15147, NM(57), SITE(8620)), air_15155}; call(mixc18_15146, undefined, t13174, uint32_t(3)); }); Value S110_15172 = Value(array()); Value G23_15173 = get(R6_15150, NM(359), SITE(8621)); double a2_15174 = (std::floor(((i0_15138 * num(get(row9_15137, NM(482), SITE(8622)))) / num(G23_15173))) - 1.0); double b_15175 = (std::ceil((((i0_15138 + N8_15139) * num(get(row9_15137, NM(482), SITE(8623)))) / num(G23_15173))) + 1.0);
{ double e_15211 = a2_15174;
for (; (e_15211 <= b_15175); (e_15211 = (e_15211 + 1.0))) {
{
Value p_15212 = ({ const Value t13177 = row9_15137; ({ const Value t13178[] = {Value(e_15211)}; invoke(t13177, NM(298), SITE(8624), t13178, uint32_t(1)); }); }); double j_15213 = (Jround(({ Value t13179 = get(p_15212, NM(481), SITE(8625)); (num(t13179) / num(get(row9_15137, NM(482), SITE(8626)))); })) - i0_15138);
if (((j_15213 < (-14.0)) || (j_15213 > (N8_15139 + 14.0)))) {
continue;
}
double py2_15214 = ({ Value t13183 = get(K2_15134, NM(872), SITE(8627)); (num(t13183) - (({ Value t13182 = ({ const Value t13180 = row9_15137; ({ const Value t13181[] = {Value((i0_15138 + j_15213))}; invoke(t13180, NM(81), SITE(8628), t13181, uint32_t(1)); }); }); (num(t13182) - num(get(K2_15134, NM(873), SITE(8629)))); }) * g_15151)); });
(void)({ const Value t13184 = S110_15172; ({ const Value t13185[] = {made(SHAPE(162), {Value(e_15211), Value(j_15213), p_15212, f937(j_15213, x02_15140, SP_15141), Value(py2_15214), Value(Jmax(9.0, ({ double t13187 = ((({ Value t13186 = get(p_15212, NM(140), SITE(8630)); (num(t13186) - num(get(R6_15150, NM(191), SITE(8631)))); }) * g_15151) * 0.8); Jmin(t13187, (num(bot_15143) - py2_15214)); })))})}; invoke(t13184, NM(2), SITE(8632), t13185, uint32_t(1)); }); });
}
} }
(void)({ const Value t13188[] = {Value((-num(({ const Value t13189[] = {K2_15134}; call(G.sunSide_1027, undefined, t13189, uint32_t(1)); })))), Value(function(w942, "", 2, {row9_15137, Value(SP_15141), c2_15144, S110_15172, K2_15134, Value(i0_15138), Value(g_15151), sd_15152, Value(n3_15135), css12_15145, dark5_15171, Value(hard_15170), z_15136, x02_15140, Value(N8_15139), Y_15142}, 2))}; call(G.halves_1028, undefined, t13188, uint32_t(2)); });
if ((less(snow2_15158, Value(2400.0), 0) && less(z_15136, Value(20000.0), 0))) {
{
(void)({ const Value t13190 = c2_15144; invoke(t13190, NM(119), SITE(8633), nullptr, uint32_t(0)); });
for (Walk t13191(S110_15172); t13191.next();) { const Value t13192 = t13191.now(); needObject(t13192); Value e_15246 = get(t13192, NM(472), SITE(8634)); Value p_15247 = get(t13192, NM(124), SITE(8635)); Value px3_15248 = get(t13192, NM(185), SITE(8636)); Value py2_15249 = get(t13192, NM(881), SITE(8637)); Value len3_15250 = get(t13192, NM(85), SITE(8638));
{
double side8_15251 = (less(get(p_15247, NM(568), SITE(8639)), Value(0.5), 0) ? (-1.0) : 1.0); double w_15252 = (({ Value t13193 = ((side8_15251 < 0.0) ? get(p_15247, NM(117), SITE(8640)) : get(p_15247, NM(61), SITE(8641))); (num(t13193) / num(get(row9_15137, NM(482), SITE(8642)))); }) * SP_15141);
{ double q2_15253 = 0.0;
for (; (q2_15253 < 7.0); (q2_15253 = (q2_15253 + 1.0))) {
{
Value r4_15254 = ({ const Value t13195[] = {sd_15152, Value((1460.0 + q2_15253)), e_15246, Value(n3_15135)}; call(G.hash_268, undefined, t13195, uint32_t(4)); }); double o_15255 = ({ double t13196 = ((((num(r4_15254) - 0.42) * w_15252) * 0.5) * side8_15251); (t13196 + (((q2_15253 - 3.0) * w_15252) * 0.1)); }); double k_15256 = Jround(((num(add(px3_15248, Value(o_15255))) - num(x02_15140)) / SP_15141));
if (((k_15256 < 1.0) || (k_15256 > (N8_15139 - 2.0)))) {
continue;
}
Value h22_15257 = ({ const Value t13197[] = {sd_15152, Value((1470.0 + q2_15253)), e_15246, Value(n3_15135)}; call(G.hash_268, undefined, t13197, uint32_t(4)); }); double Y0_15258 = ({ double t13198 = Jmax(num(element(Y_15142, k_15256)), num(py2_15249)); (t13198 + (num(len3_15250) * (0.05 + (0.3 * num(h22_15257))))); }); double l_15259 = (num(len3_15250) * (0.16 + (0.26 * num(r4_15254)))); double a3_15260 = (Jsign((o_15255 + 0.01)) * (0.25 + (0.5 * num(h22_15257)))); double b2_15261 = (0.8 + (1.5 * num(({ const Value t13199[] = {sd_15152, Value((1475.0 + q2_15253)), e_15246, Value(n3_15135)}; call(G.hash_268, undefined, t13199, uint32_t(4)); })))); Value x_15262 = add(px3_15248, Value(o_15255));
(void)({ const Value t13200 = c2_15144; ({ const Value t13201[] = {x_15262, Value(Y0_15258)}; invoke(t13200, NM(326), SITE(8643), t13201, uint32_t(2)); }); });
(void)({ const Value t13202 = c2_15144; ({ const Value t13203[] = {add(add(x_15262, Value(((a3_15260 * l_15259) * 0.45))), Value(b2_15261)), Value((Y0_15258 + (l_15259 * 0.4)))}; invoke(t13202, NM(276), SITE(8644), t13203, uint32_t(2)); }); });
(void)({ const Value t13204 = c2_15144; ({ const Value t13205[] = {add(add(x_15262, Value(((a3_15260 * l_15259) * 0.5))), Value((b2_15261 * 0.3))), Value((Y0_15258 + (l_15259 * 0.62)))}; invoke(t13204, NM(276), SITE(8645), t13205, uint32_t(2)); }); });
(void)({ const Value t13206 = c2_15144; ({ const Value t13207[] = {add(add(x_15262, Value(((a3_15260 * l_15259) * 0.95))), Value((b2_15261 * 0.6))), Value((Y0_15258 + l_15259))}; invoke(t13206, NM(276), SITE(8646), t13207, uint32_t(2)); }); });
(void)({ const Value t13208 = c2_15144; ({ const Value t13209[] = {Value((num(add(x_15262, Value(((a3_15260 * l_15259) * 0.42)))) - (b2_15261 * 0.5))), Value((Y0_15258 + (l_15259 * 0.72)))}; invoke(t13208, NM(276), SITE(8647), t13209, uint32_t(2)); }); });
(void)({ const Value t13210 = c2_15144; ({ const Value t13211[] = {Value((num(add(x_15262, Value(((a3_15260 * l_15259) * 0.2)))) - (b2_15261 * 0.4))), Value((Y0_15258 + (l_15259 * 0.35)))}; invoke(t13210, NM(276), SITE(8648), t13211, uint32_t(2)); }); });
(void)({ const Value t13212 = c2_15144; invoke(t13212, NM(277), SITE(8649), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13214 = ({ const Value t13213[] = {f938(rockc_15160, mixc18_15146, L5_15147, air_15155), Value(0.8)}; call(css12_15145, undefined, t13213, uint32_t(2)); }); set(c2_15144, NM(27), t13214, SITE(8650)); t13214; });
(void)({ const Value t13215 = c2_15144; invoke(t13215, NM(204), SITE(8651), nullptr, uint32_t(0)); });
}
}
if (less(z_15136, Value(12000.0), 0)) {
{
Value w_15263 = ({ const Value t13216 = get(M7_15149, NM(53), SITE(8652)); truthy(t13216) ? t13216 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t13218 = get(M7_15149, NM(500), SITE(8653)); f941(t13218, 150.0, 1500.0, f938((less(snow2_15158, Value(1500.0), 0) ? ({ const Value t13217[] = {w_15263, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_15146, undefined, t13217, uint32_t(3)); }) : w_15263), mixc18_15146, L5_15147, air_15155), 0.42, bot_15143, K2_15134, c2_15144, N8_15139, i0_15138, sd_15152, n3_15135, Y_15142, SP_15141, css12_15145, g_15151, x02_15140); });
}
}
(void)({ const Value t13219 = c2_15144; invoke(t13219, NM(119), SITE(8654), nullptr, uint32_t(0)); });
(void)({ const Value t13220 = c2_15144; ({ const Value t13221[] = {f937(0.0, x02_15140, SP_15141), element(Y_15142, 0.0)}; invoke(t13220, NM(326), SITE(8655), t13221, uint32_t(2)); }); });
{ double i_15264 = 1.0;
for (; (i_15264 < N8_15139); (i_15264 = (i_15264 + 1.0))) {
(void)({ const Value t13223 = c2_15144; ({ const Value t13224[] = {f937(i_15264, x02_15140, SP_15141), element(Y_15142, i_15264)}; invoke(t13223, NM(276), SITE(8656), t13224, uint32_t(2)); }); });
} }
(void)({ const Value t13227 = ({ const Value t13225[] = {({ const Value t13226[] = {get(K2_15134, NM(49), SITE(8657)), get(L5_15147, NM(57), SITE(8658)), Value(Jmin(0.9, num(add(air_15155, Value(0.08)))))}; call(mixc18_15146, undefined, t13226, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_15147, NM(65), SITE(8659))))))}; call(css12_15145, undefined, t13225, uint32_t(2)); }); set(c2_15144, NM(289), t13227, SITE(8660)); t13227; });
(void)({ const double t13228 = 0.8; set(c2_15144, NM(290), Value(t13228), SITE(8661)); t13228; });
(void)({ const Value t13229 = c2_15144; invoke(t13229, NM(291), SITE(8662), nullptr, uint32_t(0)); });
if (((rimG_15164 > 0.01) && less(get(R6_15150, NM(227), SITE(8663)), Value((cap5_15159 - 200.0)), 1))) {
{
Value q2_15265 = ({ const Value t13230 = c2_15144; ({ const Value t13231[] = {get(get(K2_15134, NM(488), SITE(8664)), NM(7), SITE(8665)), Value(0.0), get(K2_15134, NM(526), SITE(8666)), Value(0.0)}; invoke(t13230, NM(301), SITE(8667), t13231, uint32_t(4)); }); });
{ double i_15266 = 0.0;
for (; (i_15266 <= 6.0); (i_15266 = (i_15266 + 1.0))) {
{
double d2_15267 = (({ double t13236 = ({ Value t13234 = ({ const Value t13233[] = {get(get(K2_15134, NM(488), SITE(8668)), NM(7), SITE(8669)), get(K2_15134, NM(526), SITE(8670)), Value((i_15266 / 6.0))}; call(G.mix3_265, undefined, t13233, uint32_t(3)); }); (num(t13234) - num(get(K2_15134, NM(880), SITE(8671)))); }); (t13236 / ({ Value t13235 = get(K2_15134, NM(526), SITE(8672)); (num(t13235) - num(get(get(K2_15134, NM(488), SITE(8673)), NM(7), SITE(8674)))); })); }) / 0.38);
(void)({ const Value t13237 = q2_15265; ({ const Value t13238[] = {Value((i_15266 / 6.0)), ({ const Value t13239[] = {({ const Value t13240[] = {fire4_15165, get(L5_15147, NM(349), SITE(8675)), Value(0.6)}; call(mixc18_15146, undefined, t13240, uint32_t(3)); }), Value((((2.0 * rimG_15164) * (1.0 - (0.4 * num(air_15155)))) * (0.12 + (0.88 * std::exp(((-d2_15267) * d2_15267))))))}; call(css12_15145, undefined, t13239, uint32_t(2)); })}; invoke(t13237, NM(45), SITE(8676), t13238, uint32_t(2)); }); });
}
} }
(void)({ const Value t13241 = q2_15265; set(c2_15144, NM(289), t13241, SITE(8677)); t13241; });
(void)({ const double t13242 = 1.2; set(c2_15144, NM(290), Value(t13242), SITE(8678)); t13242; });
(void)({ const Value t13243 = c2_15144; invoke(t13243, NM(291), SITE(8679), nullptr, uint32_t(0)); });
}
}
{
double y02_15268 = Jmin(num(bot_15143), ({ double t13244 = f936(Value((num(get(M7_15149, NM(500), SITE(8680))) - 300.0)), K2_15134, g_15151); Jmax(t13244, (num(get(K2_15134, NM(872), SITE(8681))) - 14.0)); })); double y12_15269 = Jmax((y02_15268 + 10.0), num(add(get(K2_15134, NM(872), SITE(8682)), Value(6.0)))); Value q2_15270 = ({ const Value t13245 = c2_15144; ({ const Value t13246[] = {Value(0.0), Value(y02_15268), Value(0.0), Value(y12_15269)}; invoke(t13245, NM(301), SITE(8683), t13246, uint32_t(4)); }); }); double a3_15271 = ({ Value t13249 = ({ const Value t13247[] = {Value(({ double t13248 = (0.1 + (0.5 * num(air_15155))); (t13248 + (0.4 * num(get(get(K2_15134, NM(504), SITE(8684)), NM(612), SITE(8685))))); }))}; call(G.clamp4_264, undefined, t13247, uint32_t(1)); }); (num(t13249) * (less(z_15136, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t13250 = q2_15270; ({ const Value t13251[] = {Value(0.0), ({ const Value t13252[] = {get(L5_15147, NM(57), SITE(8686)), Value(0.0)}; call(css12_15145, undefined, t13252, uint32_t(2)); })}; invoke(t13250, NM(45), SITE(8687), t13251, uint32_t(2)); }); });
(void)({ const Value t13253 = q2_15270; ({ const Value t13254[] = {Value(1.0), ({ const Value t13255[] = {get(L5_15147, NM(57), SITE(8688)), Value(a3_15271)}; call(css12_15145, undefined, t13255, uint32_t(2)); })}; invoke(t13253, NM(45), SITE(8689), t13254, uint32_t(2)); }); });
(void)f939(c2_15144, Y_15142, N8_15139, bot_15143, x02_15140, SP_15141);
(void)({ const Value t13256 = q2_15270; set(c2_15144, NM(27), t13256, SITE(8690)); t13256; });
(void)({ const Value t13257 = c2_15144; invoke(t13257, NM(204), SITE(8691), nullptr, uint32_t(0)); });
}
double day17_15176 = std::floor(num(({ Value t13258 = get(world_15148, NM(576), SITE(8692)); add(t13258, Value((num(get(get(K2_15134, NM(268), SITE(8693)), NM(174), SITE(8694))) / 24.0))); }))); bool calm2_15177 = (({ Value t13260 = ({ const Value t13259[] = {sd_15152, Value(1520.0), Value(day17_15176)}; call(G.hash_268, undefined, t13259, uint32_t(3)); }); less(t13260, Value((less(snow2_15158, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_15134, NM(504), SITE(8695)), NM(551), SITE(8696)), Value(0.55), 0));
if (((calm2_15177 && less(get(get(K2_15134, NM(504), SITE(8697)), NM(42), SITE(8698)), Value(1500.0), 1)) && less(z_15136, Value(20000.0), 0))) {
{
double l_15272 = f936(Value(1180.0), K2_15134, g_15151); Value f3_15273 = ({ const Value t13261[] = {get(get(K2_15134, NM(504), SITE(8699)), NM(42), SITE(8700)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t13261, uint32_t(3)); });
if (less(Value(l_15272), bot_15143, 0)) {
{
(void)({ const Value t13262 = c2_15144; invoke(t13262, NM(119), SITE(8701), nullptr, uint32_t(0)); });
(void)({ const Value t13263 = c2_15144; ({ const Value t13264[] = {f937(0.0, x02_15140, SP_15141), bot_15143}; invoke(t13263, NM(326), SITE(8702), t13264, uint32_t(2)); }); });
{ double i_15274 = 0.0;
for (; (i_15274 < N8_15139); (i_15274 = (i_15274 + 1.0))) {
{
double j_15275 = (i0_15138 + i_15274);
(void)({ const Value t13266 = c2_15144; ({ const Value t13267[] = {f937(i_15274, x02_15140, SP_15141), Value(({ double t13270 = (l_15272 - (1.6 * num(({ const Value t13268[] = {sd_15152, Value((1530.0 + n3_15135)), Value((j_15275 / 3.7))}; call(G.noise_269, undefined, t13268, uint32_t(3)); })))); (t13270 - (2.4 * num(({ const Value t13269[] = {sd_15152, Value((1534.0 + n3_15135)), Value((j_15275 / 13.0))}; call(G.noise_269, undefined, t13269, uint32_t(3)); })))); }))}; invoke(t13266, NM(276), SITE(8703), t13267, uint32_t(2)); }); });
}
} }
(void)({ const Value t13271 = c2_15144; ({ const Value t13272[] = {f937((N8_15139 - 1.0), x02_15140, SP_15141), bot_15143}; invoke(t13271, NM(276), SITE(8704), t13272, uint32_t(2)); }); });
(void)({ const Value t13273 = c2_15144; invoke(t13273, NM(277), SITE(8705), nullptr, uint32_t(0)); });
(void)({ const Value t13277 = ({ const Value t13274[] = {({ const Value t13275[] = {get(L5_15147, NM(57), SITE(8706)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t13276 = (0.18 + (0.5 * num(get(L5_15147, NM(502), SITE(8707))))); (t13276 + (0.1 * num(get(L5_15147, NM(548), SITE(8708))))); }))}; call(mixc18_15146, undefined, t13275, uint32_t(3)); }), Value((0.8 * num(f3_15273)))}; call(css12_15145, undefined, t13274, uint32_t(2)); }); set(c2_15144, NM(27), t13277, SITE(8709)); t13277; });
(void)({ const Value t13278 = c2_15144; invoke(t13278, NM(204), SITE(8710), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_15147, NM(577), SITE(8711)), Value(1.0), 0) && less(z_15136, Value(12000.0), 0))) {
{
{ double e_15276 = a2_15174;
for (; (e_15276 <= b_15175); (e_15276 = (e_15276 + 1.0))) {
if (less(({ const Value t13280[] = {sd_15152, Value((1540.0 + n3_15135)), Value(e_15276)}; call(G.hash_268, undefined, t13280, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15277 = (std::floor(({ double t13284 = ({ double t13282 = (num(({ const Value t13281[] = {sd_15152, Value((1541.0 + n3_15135)), Value(e_15276)}; call(G.hash_268, undefined, t13281, uint32_t(3)); })) * num(G23_15173)); (t13282 / num(get(row9_15137, NM(482), SITE(8712)))); }); (t13284 + ({ double t13283 = (e_15276 * num(G23_15173)); (t13283 / num(get(row9_15137, NM(482), SITE(8713)))); })); })) - i0_15138);
if (((j_15277 < 1.0) || (j_15277 > (N8_15139 - 2.0)))) {
continue;
}
Value q2_15278 = ({ Value t13286 = add(element(Y_15142, j_15277), Value(4.0)); add(t13286, Value((9.0 * num(({ const Value t13285[] = {sd_15152, Value((1542.0 + n3_15135)), Value(e_15276)}; call(G.hash_268, undefined, t13285, uint32_t(3)); }))))); });
if (less(q2_15278, add(get(K2_15134, NM(872), SITE(8714)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t13291 = ({ const Value t13287[] = {get(K2_15134, NM(882), SITE(8715)), Value((0.8 * num(({ const Value t13288 = L5_15147; ({ const Value t13289[] = {({ const Value t13290[] = {sd_15152, Value((1545.0 + n3_15135)), Value(e_15276)}; call(G.hash_268, undefined, t13290, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t13288, NM(220), SITE(8716), t13289, uint32_t(4)); }); }))))}; call(css12_15145, undefined, t13287, uint32_t(2)); }); set(c2_15144, NM(27), t13291, SITE(8717)); t13291; });
(void)({ const Value t13292 = c2_15144; ({ const Value t13293[] = {f937(j_15277, x02_15140, SP_15141), q2_15278, Value(1.3), Value(1.3)}; invoke(t13292, NM(46), SITE(8718), t13293, uint32_t(4)); }); });
if ((less(snow2_15158, Value(1500.0), 0) && less(({ const Value t13294[] = {sd_15152, Value(1543.0), Value(e_15276), Value(n3_15135)}; call(G.hash_268, undefined, t13294, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15279 = Jmod(num(({ double t13296 = (num(get(K2_15134, NM(507), SITE(8719))) * 0.012); add(Value(t13296), ({ const Value t13295[] = {sd_15152, Value(1544.0), Value(e_15276)}; call(G.hash_268, undefined, t13295, uint32_t(3)); })); })), 1.0); double v_15280 = ((u_15279 < 0.5) ? (u_15279 * 2.0) : (2.0 - (u_15279 * 2.0)));
(void)({ const Value t13298 = ({ const Value t13297[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_15147, NM(549), SITE(8720)))))}; call(css12_15145, undefined, t13297, uint32_t(2)); }); set(c2_15144, NM(27), t13298, SITE(8721)); t13298; });
(void)({ const Value t13299 = c2_15144; ({ const Value t13300[] = {add(add(f937(j_15277, x02_15140, SP_15141), Value(12.0)), Value((16.0 * v_15280))), Value((num(add(q2_15278, Value(8.0))) - (9.0 * v_15280))), Value(1.8), Value(1.3)}; invoke(t13299, NM(46), SITE(8722), t13300, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// cone 58243
Value w1004(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value disc2_15589 = c.fn->held_()[4]; const Value o_15591 = c.fn->held_()[5];   
(void)({ const Value t14314[] = {listed({listed({Value((num(x_15593) - 0.03)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.045)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.008)), Value((num(y_15594) - 0.08))})}), ({ const Value t14315[] = {TX(812)}; call(tint4_15585, undefined, t14315, uint32_t(1)); })}; call(area6_15588, undefined, t14314, uint32_t(2)); });
(void)({ const Value t14316[] = {add(x_15593, Value(0.008)), add(y_15594, Value(0.1)), Value(0.055), ({ const Value t14317[] = {({ const Value t14318 = get(o_15591, NM(792), SITE(9357)); truthy(t14318) ? t14318 : TX(813); })}; call(tint4_15585, undefined, t14317, uint32_t(1)); })}; call(disc2_15589, undefined, t14316, uint32_t(4)); });
return undefined;
}
// ticket 58428
Value w1054(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14518 = (num(y_15594) - 0.02); f991(x_15593, Value(t14518), 0.08, 0.13, ({ const Value t14517[] = {TX(864)}; call(tint4_15585, undefined, t14517, uint32_t(1)); }), undefined, area6_15588); });
}
// fiddle 58455
Value w1061(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value L5_15581 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value x_15593 = c.fn->held_()[4]; const Value y_15594 = c.fn->held_()[5]; const Value line10_15586 = c.fn->held_()[6]; const Value c2_15582 = c.fn->held_()[7]; const Value w_15583 = c.fn->held_()[8];   
Value a2_15650 = listed({add(element(S44_15590, 0.0), Value(0.1)), add(element(S44_15590, 1.0), Value(0.07))});
(void)({ Value t14565 = listed({a2_15650, listed({add(element(L5_15581, 0.0), Value(0.1)), add(element(L5_15581, 1.0), Value(0.02))})}); f992(t14565, 0.03, ({ const Value t14564[] = {TX(872)}; call(tint4_15585, undefined, t14564, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14566[] = {add(element(a2_15650, 0.0), Value(0.06)), element(a2_15650, 1.0), Value(0.08), ({ const Value t14567[] = {TX(875)}; call(tint4_15585, undefined, t14567, uint32_t(1)); })}; call(disc2_15589, undefined, t14566, uint32_t(4)); });
(void)({ const Value t14568[] = {add(element(a2_15650, 0.0), Value(0.17)), Value((num(element(a2_15650, 1.0)) - 0.005)), Value(0.065), ({ const Value t14569[] = {TX(875)}; call(tint4_15585, undefined, t14569, uint32_t(1)); })}; call(disc2_15589, undefined, t14568, uint32_t(4)); });
(void)({ Value t14571 = listed({listed({Value((num(x_15593) - 0.1)), Value((num(y_15594) - 0.3))}), listed({add(x_15593, Value(0.08)), add(y_15594, Value(0.3))})}); f992(t14571, 0.014, ({ const Value t14570[] = {TX(876)}; call(tint4_15585, undefined, t14570, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 60492
Value w1142(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_16221 = c.fn->held_()[0];  Value h4_16230 = c[0]; 
return ({ const Value t17040[] = {base11_16221, h4_16230, Value(0.75)}; call(G.blend3_1968, undefined, t17040, uint32_t(3)); });
}
// E2 62696
Value f1230(Value x_16888, double h4_16889, Value N8_16848) { 
return listed({({ const Value t19103 = N8_16848; ({ const Value t19104[] = {x_16888}; invoke(t19103, NM(481), SITE(12118), t19104, uint32_t(1)); }); }), ({ const Value t19105 = N8_16848; ({ const Value t19106[] = {Value(h4_16889)}; invoke(t19105, NM(485), SITE(12119), t19106, uint32_t(1)); }); })});
}
// function 64474
Value w1401(const Call& c) { (void)c;     Value q2_17613 = c[0]; 
return get(q2_17613, NM(862), SITE(13379));
}
// function 64641
static Sleeper g1426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17663 = c[0]; 
Value a2_17664 = ({ const Value t21548 = S44_17663; ({ const Value t21549[] = {TX(1135), TX(13)}; invoke(t21548, NM(1138), SITE(13622), t21549, uint32_t(2)); }); });
(void)({ const Value t21550 = TX(1127); set(a2_17664, NM(84), t21550, SITE(13623)); t21550; });
(void)(co_await Each{({ const Value t21551 = a2_17664; ({ const Value t21552[] = {get(S44_17663, NM(7), SITE(13624)), get(S44_17663, NM(522), SITE(13625))}; invoke(t21551, NM(1136), SITE(13626), t21552, uint32_t(2)); }); })});
(void)({ const double t21553 = 1.0; set(a2_17664, NM(370), Value(t21553), SITE(13627)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_17664; ({ const Value t21555[] = {TX(1126), ({ const Value t21556 = S44_17663; ({ const Value t21557[] = {Value(4.0), Value(7.0)}; invoke(t21556, NM(126), SITE(13628), t21557, uint32_t(2)); }); }), made(SHAPE(182), {TX(1127)})}; invoke(t21554, NM(1140), SITE(13629), t21555, uint32_t(3)); }); })});
Value g_17665 = ({ const Value t21558 = S44_17663; ({ const Value t21559[] = {TX(1455), null, made(SHAPE(291), {add(get(S44_17663, NM(7), SITE(13630)), Value(9.0)), Value((num(get(S44_17663, NM(522), SITE(13631))) - 0.1)), Value(5.5), Value((-1.0)), TX(1456)})}; invoke(t21558, NM(1139), SITE(13632), t21559, uint32_t(3)); }); });
(void)({ const Value t21560 = S44_17663; ({ const Value t21561[] = {(equal(get(get(S44_17663, NM(219), SITE(13633)), NM(104), SITE(13634)), TX(49)) ? TX(1457) : TX(1458)), Value((-12.0)), g_17665}; invoke(t21560, NM(1122), SITE(13635), t21561, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21562 = g_17665; ({ const Value t21563[] = {add(get(S44_17663, NM(7), SITE(13636)), Value(0.3)), Value(1.4), made(SHAPE(292), {Value(true), Value(false), Value(6.0)})}; invoke(t21562, NM(1155), SITE(13637), t21563, uint32_t(3)); }); })});
(void)({ const Value t21564 = ({ 0.0; undefined; }); set(a2_17664, NM(84), t21564, SITE(13638)); t21564; });
(void)({ const Value t21565 = S44_17663; ({ const Value t21566[] = {({ const Value t21567 = a2_17664; ({ const Value t21568[] = {TX(1459), Value(2.2)}; invoke(t21567, NM(1140), SITE(13639), t21568, uint32_t(2)); }); })}; invoke(t21565, NM(453), SITE(13640), t21566, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21569 = g_17665; ({ const Value t21570[] = {Value((num(get(S44_17663, NM(7), SITE(13641))) - 11.0)), Value(7.0), made(SHAPE(292), {Value(true), Value(false), Value(6.5)})}; invoke(t21569, NM(1155), SITE(13642), t21570, uint32_t(3)); }); })});
(void)({ const bool t21571 = true; set(g_17665, NM(1144), Value(t21571), SITE(13643)); t21571; });
(void)(co_await Each{({ const Value t21572 = a2_17664; ({ const Value t21573[] = {TX(1386), Value(1.6)}; invoke(t21572, NM(1140), SITE(13644), t21573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21574 = a2_17664; ({ const Value t21575[] = {TX(1383), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21574, NM(1140), SITE(13645), t21575, uint32_t(3)); }); })});
if (truthy(({ const Value t21576 = S44_17663; ({ const Value t21577[] = {Value(0.5)}; invoke(t21576, NM(124), SITE(13646), t21577, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21578 = a2_17664; ({ const Value t21579[] = {Value(9.0)}; invoke(t21578, NM(606), SITE(13647), t21579, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t21580 = a2_17664; ({ const Value t21581[] = {Value(1.0)}; invoke(t21580, NM(143), SITE(13648), t21581, uint32_t(1)); }); })});
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65434
static Sleeper g1557(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17938 = c[0]; 
Value a2_17939 = ({ const Value t23294 = S44_17938; ({ const Value t23295[] = {({ Obj* t23296 = object(3); copyInto(t23296, ({ const Value t23297 = S44_17938; ({ const Value t23298[] = {TX(1169)}; invoke(t23297, NM(425), SITE(14789), t23298, uint32_t(1)); }); })); t23296->put(NM(588), TX(1287)); t23296->put(NM(258), TX(1575)); Value{t23296}; }), TX(13)}; invoke(t23294, NM(1138), SITE(14790), t23295, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23299 = a2_17939; ({ const Value t23300[] = {get(S44_17938, NM(7), SITE(14791)), get(S44_17938, NM(522), SITE(14792))}; invoke(t23299, NM(1136), SITE(14793), t23300, uint32_t(2)); }); })});
Value l_17940 = ({ const Value t23301[] = {S44_17938, listed({TX(1403), TX(1346), TX(1172)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2160, undefined, t23301, uint32_t(5)); });
(void)({ const Value t23302 = S44_17938; ({ const Value t23303[] = {({ const Value t23304 = a2_17939; ({ const Value t23305[] = {TX(1576), Value(16.0), made(SHAPE(182), {TX(1577)})}; invoke(t23304, NM(1140), SITE(14794), t23305, uint32_t(3)); }); })}; invoke(t23302, NM(453), SITE(14795), t23303, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23306 = S44_17938; ({ Arr* t23307 = array(1); spread(t23307, ({ const Value t23308 = l_17940; ({ const Value t23309[] = {Value(function(w1558, "", 2, {S44_17938}, 2))}; invoke(t23308, NM(16), SITE(14796), t23309, uint32_t(1)); }); })); const Value t23307r = invoke(t23306, NM(292), SITE(14797), t23307->a, uint32_t(t23307->n)); keep(t23307); t23307r; }); })});
(void)({ const Value t23310 = l_17940; ({ const Value t23311[] = {Value(function(w1559, "", 1, {}, 2))}; invoke(t23310, NM(21), SITE(14798), t23311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23312 = S44_17938; ({ Arr* t23313 = array(1); spread(t23313, ({ const Value t23314 = l_17940; ({ const Value t23315[] = {Value(function(w1560, "", 1, {S44_17938}, 2))}; invoke(t23314, NM(16), SITE(14799), t23315, uint32_t(1)); }); })); const Value t23313r = invoke(t23312, NM(292), SITE(14800), t23313->a, uint32_t(t23313->n)); keep(t23313); t23313r; }); })});
(void)({ const Value t23316 = ({ 0.0; undefined; }); set(a2_17939, NM(84), t23316, SITE(14801)); t23316; });
(void)({ const Value t23317 = S44_17938; ({ const Value t23318[] = {TX(1577), get(S44_17938, NM(7), SITE(14802)), get(S44_17938, NM(522), SITE(14803))}; invoke(t23317, NM(411), SITE(14804), t23318, uint32_t(3)); }); });
(void)({ const Value t23319 = S44_17938; ({ const Value t23320[] = {TX(1425), Value((-20.0)), a2_17939}; invoke(t23319, NM(1122), SITE(14805), t23320, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23321 = S44_17938; ({ Arr* t23322 = array(2); t23322->push(({ const Value t23323 = a2_17939; ({ const Value t23324[] = {TX(1386), Value(2.0)}; invoke(t23323, NM(1140), SITE(14806), t23324, uint32_t(2)); }); })); spread(t23322, ({ const Value t23325 = l_17940; ({ const Value t23326[] = {Value(function(w1561, "", 1, {}, 2))}; invoke(t23325, NM(16), SITE(14807), t23326, uint32_t(1)); }); })); const Value t23322r = invoke(t23321, NM(292), SITE(14808), t23322->a, uint32_t(t23322->n)); keep(t23322); t23322r; }); })});
(void)({ const Value t23327 = S44_17938; ({ const Value t23328[] = {TX(1416), Value((-16.0)), element(l_17940, 0.0)}; invoke(t23327, NM(1122), SITE(14809), t23328, uint32_t(3)); }); });
(void)({ const Value t23331 = ({ const Value t23329 = get(S44_17938, NM(117), SITE(14810)); ({ const Value t23330[] = {Value(function(w1562, "", 1, {}, 2))}; invoke(t23329, NM(70), SITE(14811), t23330, uint32_t(1)); }); }); ({ const Value t23332[] = {Value(function(w1563, "", 1, {}, 2))}; invoke(t23331, NM(21), SITE(14812), t23332, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23333 = a2_17939; ({ const Value t23334[] = {TX(1368), Value(2.4)}; invoke(t23333, NM(1140), SITE(14813), t23334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23335 = S44_17938; ({ Arr* t23336 = array(2); t23336->push(({ const Value t23337 = a2_17939; ({ const Value t23338[] = {Value((-1.0))}; invoke(t23337, NM(143), SITE(14814), t23338, uint32_t(1)); }); })); spread(t23336, ({ const Value t23339 = l_17940; ({ const Value t23340[] = {Value(function(w1564, "", 1, {}, 2))}; invoke(t23339, NM(16), SITE(14815), t23340, uint32_t(1)); }); })); const Value t23336r = invoke(t23335, NM(292), SITE(14816), t23336->a, uint32_t(t23336->n)); keep(t23336); t23336r; }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65447
Value w1563(const Call& c) { (void)c;     Value q2_17947 = c[0]; 
return Value(({ const bool t23351 = true; set(q2_17947, NM(1144), Value(t23351), SITE(14825)); t23351; }));
}
// function 65554
Value w1574(const Call& c) { (void)c;     Value b_17979 = c[0]; 
return ({ const Value t23596 = b_17979; invoke(t23596, NM(143), SITE(14992), nullptr, uint32_t(0)); });
}
// function 65585
static Sleeper g1576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17986 = c[0]; 
Value r4_17987 = ({ const Value t23636 = S44_17986; ({ const Value t23637[] = {TX(1372), TX(13)}; invoke(t23636, NM(1138), SITE(15023), t23637, uint32_t(2)); }); }); Value c2_17988 = ({ const Value t23638 = S44_17986; ({ const Value t23639[] = {TX(1169), TX(13)}; invoke(t23638, NM(1138), SITE(15024), t23639, uint32_t(2)); }); }); Value s2_17989 = ({ const Value t23640 = S44_17986; ({ const Value t23641[] = {TX(1346), TX(13)}; invoke(t23640, NM(1138), SITE(15025), t23641, uint32_t(2)); }); });
(void)({ const Value t23642 = TX(1079); set(c2_17988, NM(84), t23642, SITE(15026)); t23642; });
(void)({ const Value t23643 = c2_17988; const Value t23645 = get(t23643, NM(7), SITE(15027)); const Value t23646 = add(t23645, Value(1.0)); set(t23643, NM(7), t23646, SITE(15028)); t23646; });
(void)(co_await Each{({ const Value t23647 = S44_17986; ({ const Value t23648[] = {({ const Value t23649 = r4_17987; ({ const Value t23650[] = {Value((num(get(S44_17986, NM(7), SITE(15029))) - 1.2)), get(S44_17986, NM(522), SITE(15030))}; invoke(t23649, NM(1136), SITE(15031), t23650, uint32_t(2)); }); }), ({ const Value t23651 = c2_17988; ({ const Value t23652[] = {add(get(S44_17986, NM(7), SITE(15032)), Value(1.2)), get(S44_17986, NM(522), SITE(15033))}; invoke(t23651, NM(1136), SITE(15034), t23652, uint32_t(2)); }); }), ({ const Value t23653 = s2_17989; ({ const Value t23654[] = {add(get(S44_17986, NM(7), SITE(15035)), Value(2.1)), get(S44_17986, NM(522), SITE(15036))}; invoke(t23653, NM(1136), SITE(15037), t23654, uint32_t(2)); }); })}; invoke(t23647, NM(292), SITE(15038), t23648, uint32_t(3)); }); })});
(void)({ const double t23655 = 1.0; set(r4_17987, NM(370), Value(t23655), SITE(15039)); t23655; });
(void)({ const double t23657 = ({ const double t23656 = (-1.0); set(s2_17989, NM(370), Value(t23656), SITE(15040)); t23656; }); set(c2_17988, NM(370), Value(t23657), SITE(15041)); t23657; });
{ double i_17990 = 0.0;
for (; (i_17990 < 3.0); (i_17990 = (i_17990 + 1.0))) {
{
(void)({ const Value t23659 = S44_17986; ({ const Value t23660[] = {({ const Value t23661 = c2_17988; ({ const Value t23662[] = {TX(1075), Value(9.0), made(SHAPE(182), {TX(1079)})}; invoke(t23661, NM(1140), SITE(15042), t23662, uint32_t(3)); }); })}; invoke(t23659, NM(453), SITE(15043), t23660, uint32_t(1)); }); });
(void)({ const Value t23663 = S44_17986; ({ const Value t23664[] = {({ const Value t23665 = s2_17989; ({ const Value t23666[] = {TX(1379), Value(9.0)}; invoke(t23665, NM(1140), SITE(15044), t23666, uint32_t(2)); }); })}; invoke(t23663, NM(453), SITE(15045), t23664, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23667 = r4_17987; ({ const Value t23668[] = {TX(1188), Value(6.0), made(SHAPE(182), {TX(1452)})}; invoke(t23667, NM(1140), SITE(15046), t23668, uint32_t(3)); }); })});
if ((i_17990 < 2.0)) {
{
Value p_17991 = ({ const Value t23669 = S44_17986; ({ const Value t23670[] = {TX(1135), ({ const Value t23671 = S44_17986; ({ const Value t23672[] = {TX(13), TX(9)}; invoke(t23671, NM(1137), SITE(15047), t23672, uint32_t(2)); }); })}; invoke(t23669, NM(1138), SITE(15048), t23670, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23673 = p_17991; ({ const Value t23674[] = {add(get(S44_17986, NM(7), SITE(15049)), Value(0.1)), get(S44_17986, NM(522), SITE(15050)), made(SHAPE(271), {Value(1.8)})}; invoke(t23673, NM(1136), SITE(15051), t23674, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23675 = p_17991; ({ const Value t23676[] = {TX(1417), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23675, NM(1140), SITE(15052), t23676, uint32_t(3)); }); })});
(void)({ const Value t23677 = S44_17986; ({ const Value t23678[] = {TX(1510), Value((-16.0)), r4_17987}; invoke(t23677, NM(1122), SITE(15053), t23678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23679 = S44_17986; ({ const Value t23680[] = {({ const Value t23681 = r4_17987; ({ const Value t23682[] = {TX(1383), Value(2.4)}; invoke(t23681, NM(1140), SITE(15054), t23682, uint32_t(2)); }); }), ({ const Value t23683 = c2_17988; ({ const Value t23684[] = {TX(1386), Value(2.0)}; invoke(t23683, NM(1140), SITE(15055), t23684, uint32_t(2)); }); })}; invoke(t23679, NM(292), SITE(15056), t23680, uint32_t(2)); }); })});
(void)({ const Value t23685 = S44_17986; ({ const Value t23686[] = {({ const Value t23687 = p_17991; invoke(t23687, NM(143), SITE(15057), nullptr, uint32_t(0)); })}; invoke(t23685, NM(453), SITE(15058), t23686, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23688 = S44_17986; ({ const Value t23689[] = {({ const Value t23690 = r4_17987; ({ const Value t23691[] = {TX(1265), Value(2.0)}; invoke(t23690, NM(1140), SITE(15059), t23691, uint32_t(2)); }); }), ({ const Value t23692 = c2_17988; ({ const Value t23693[] = {TX(1265), Value(2.0)}; invoke(t23692, NM(1140), SITE(15060), t23693, uint32_t(2)); }); }), ({ const Value t23694 = s2_17989; ({ const Value t23695[] = {TX(1432), Value(2.0)}; invoke(t23694, NM(1140), SITE(15061), t23695, uint32_t(2)); }); })}; invoke(t23688, NM(292), SITE(15062), t23689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23696 = S44_17986; ({ const Value t23697[] = {({ const Value t23698 = r4_17987; ({ const Value t23699[] = {Value((-1.0))}; invoke(t23698, NM(143), SITE(15063), t23699, uint32_t(1)); }); }), ({ const Value t23700 = c2_17988; ({ const Value t23701[] = {Value(1.0)}; invoke(t23700, NM(143), SITE(15064), t23701, uint32_t(1)); }); }), ({ const Value t23702 = s2_17989; ({ const Value t23703[] = {Value(1.0)}; invoke(t23702, NM(143), SITE(15065), t23703, uint32_t(1)); }); })}; invoke(t23696, NM(292), SITE(15066), t23697, uint32_t(3)); }); })});
co_return undefined;
}
Value w1576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65959
static Sleeper g1622(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18087 = c[0]; 
Value a2_18088 = ({ const Value t24389 = S44_18087; ({ const Value t24390[] = {TX(1135), TX(13)}; invoke(t24389, NM(1138), SITE(15561), t24390, uint32_t(2)); }); }); Value b_18089 = ({ const Value t24391 = S44_18087; ({ const Value t24392[] = {TX(1135), TX(9)}; invoke(t24391, NM(1138), SITE(15562), t24392, uint32_t(2)); }); }); Value d_18090 = ({ const Value t24393 = S44_18087; ({ const Value t24394[] = {({ const Value t24395 = S44_18087; ({ const Value t24396[] = {TX(1591), TX(1414), TX(970)}; invoke(t24395, NM(1137), SITE(15563), t24396, uint32_t(3)); }); }), a2_18088}; invoke(t24393, NM(1139), SITE(15564), t24394, uint32_t(2)); }); }); Value e_18091 = ({ const Value t24397 = S44_18087; ({ const Value t24398[] = {({ const Value t24399[] = {S44_18087}; call(G.breed_2178, undefined, t24399, uint32_t(1)); }), b_18089}; invoke(t24397, NM(1139), SITE(15565), t24398, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24400 = S44_18087; ({ const Value t24401[] = {({ const Value t24402 = a2_18088; ({ const Value t24403[] = {Value((num(get(S44_18087, NM(7), SITE(15566))) - 1.8)), get(S44_18087, NM(522), SITE(15567))}; invoke(t24402, NM(1136), SITE(15568), t24403, uint32_t(2)); }); }), ({ const Value t24404 = b_18089; ({ const Value t24405[] = {add(get(S44_18087, NM(7), SITE(15569)), Value(1.8)), get(S44_18087, NM(522), SITE(15570))}; invoke(t24404, NM(1136), SITE(15571), t24405, uint32_t(2)); }); })}; invoke(t24400, NM(292), SITE(15572), t24401, uint32_t(2)); }); })});
(void)({ const bool t24407 = ({ const bool t24406 = true; set(e_18091, NM(1141), Value(t24406), SITE(15573)); t24406; }); set(d_18090, NM(1141), Value(t24407), SITE(15574)); t24407; });
(void)({ const Value t24408 = S44_18087; ({ const Value t24409[] = {TX(1602), Value((-10.0)), d_18090}; invoke(t24408, NM(1122), SITE(15575), t24409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24410 = S44_18087; ({ const Value t24411[] = {Value(1.6)}; invoke(t24410, NM(859), SITE(15576), t24411, uint32_t(1)); }); })});
(void)({ const Value t24412[] = {S44_18087, e_18091, Value((-10.0))}; call(G.bark_2179, undefined, t24412, uint32_t(3)); });
(void)({ const bool t24413 = false; set(d_18090, NM(1143), Value(t24413), SITE(15577)); t24413; });
(void)({ const bool t24414 = true; set(d_18090, NM(710), Value(t24414), SITE(15578)); t24414; });
(void)(co_await Each{({ const Value t24415 = d_18090; ({ const Value t24416[] = {Value((num(get(e_18091, NM(7), SITE(15579))) - 0.4)), Value((num(get(S44_18087, NM(522), SITE(15580))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t24415, NM(1136), SITE(15581), t24416, uint32_t(3)); }); })});
(void)({ const Value t24417 = S44_18087; ({ const Value t24418[] = {TX(1547), Value((-6.0)), d_18090}; invoke(t24417, NM(1122), SITE(15582), t24418, uint32_t(3)); }); });
Value f3_18092 = ({ const Value t24419 = S44_18087; ({ const Value t24420[] = {TX(1590), get(e_18091, NM(7), SITE(15583)), Value((num(get(S44_18087, NM(522), SITE(15584))) - 0.15))}; invoke(t24419, NM(411), SITE(15585), t24420, uint32_t(3)); }); }); Value x02_18093 = get(e_18091, NM(7), SITE(15586));
(void)({ const bool t24421 = false; set(e_18091, NM(1143), Value(t24421), SITE(15587)); t24421; });
(void)({ const bool t24422 = true; set(e_18091, NM(710), Value(t24422), SITE(15588)); t24422; });
(void)({ const Value t24423 = S44_18087; ({ const Value t24424[] = {({ const Value t24425 = a2_18088; ({ const Value t24426[] = {Value((num(x02_18093) - 1.0)), get(S44_18087, NM(522), SITE(15589)), made(SHAPE(282), {Value(true)})}; invoke(t24425, NM(1136), SITE(15590), t24426, uint32_t(3)); }); })}; invoke(t24423, NM(453), SITE(15591), t24424, uint32_t(1)); }); });
Value t_18094 = Value(0.0);
while (less(t_18094, Value(3.2), 0)) {
{
(void)(t_18094 = ({ Value t24427 = t_18094; add(t24427, (co_await Rest{undefined})); }));
(void)({ const double t24429 = ({ double t24428 = (num(x02_18093) - 0.25); (t24428 + (0.25 * std::sin((num(t_18094) * 13.0)))); }); set(d_18090, NM(7), Value(t24429), SITE(15592)); t24429; });
(void)({ const Value t24431 = ({ Value t24430 = add(x02_18093, Value(0.25)); add(t24430, Value((0.22 * std::sin(((num(t_18094) * 11.0) + 1.0))))); }); set(e_18091, NM(7), t24431, SITE(15593)); t24431; });
(void)({ const double t24432 = Jmax(0.0, (0.15 * std::sin((num(t_18094) * 19.0)))); set(d_18090, NM(145), Value(t24432), SITE(15594)); t24432; });
(void)({ const double t24433 = ((std::sin((num(t_18094) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_18090, NM(370), Value(t24433), SITE(15595)); t24433; });
(void)({ const double t24434 = (-num(get(d_18090, NM(370), SITE(15596)))); set(e_18091, NM(370), Value(t24434), SITE(15597)); t24434; });
if (less(t_18094, Value(1.0), 1)) {
{
(void)({ const Value t24436 = ({ const Value t24435 = TX(1387); set(b_18089, NM(361), t24435, SITE(15598)); t24435; }); set(a2_18088, NM(361), t24436, SITE(15599)); t24436; });
}
}
}
}
(void)({ const double t24437 = 0.0; set(d_18090, NM(145), Value(t24437), SITE(15600)); t24437; });
(void)({ const bool t24438 = true; set(f3_18092, NM(1144), Value(t24438), SITE(15601)); t24438; });
(void)({ const Value t24439 = S44_18087; ({ const Value t24440[] = {TX(1603), Value((-14.0)), e_18091}; invoke(t24439, NM(1122), SITE(15602), t24440, uint32_t(3)); }); });
(void)({ const Value t24441 = S44_18087; ({ const Value t24442[] = {({ const Value t24443 = d_18090; ({ const Value t24444[] = {Value((num(x02_18093) - 2.0)), Value((num(get(S44_18087, NM(522), SITE(15603))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t24443, NM(1136), SITE(15604), t24444, uint32_t(3)); }); })}; invoke(t24441, NM(453), SITE(15605), t24442, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24445 = e_18091; ({ const Value t24446[] = {add(x02_18093, Value(1.6)), Value((num(get(S44_18087, NM(522), SITE(15606))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t24445, NM(1136), SITE(15607), t24446, uint32_t(3)); }); })});
(void)({ const Value t24447 = S44_18087; ({ const Value t24448[] = {TX(1510), Value((-12.0)), b_18089}; invoke(t24447, NM(1122), SITE(15608), t24448, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24449 = S44_18087; ({ const Value t24450[] = {({ const Value t24451 = a2_18088; ({ const Value t24452[] = {TX(1387), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24451, NM(1140), SITE(15609), t24452, uint32_t(3)); }); }), ({ const Value t24453 = b_18089; ({ const Value t24454[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24453, NM(1140), SITE(15610), t24454, uint32_t(3)); }); })}; invoke(t24449, NM(292), SITE(15611), t24450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24455 = S44_18087; ({ const Value t24456[] = {({ const Value t24457 = a2_18088; ({ const Value t24458[] = {TX(1241), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24457, NM(1140), SITE(15612), t24458, uint32_t(3)); }); }), ({ const Value t24459 = b_18089; ({ const Value t24460[] = {TX(1383), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24459, NM(1140), SITE(15613), t24460, uint32_t(3)); }); })}; invoke(t24455, NM(292), SITE(15614), t24456, uint32_t(2)); }); })});
(void)({ const bool t24464 = ({ const bool t24463 = ({ const bool t24462 = ({ const bool t24461 = false; set(e_18091, NM(1141), Value(t24461), SITE(15615)); t24461; }); set(d_18090, NM(1141), Value(t24462), SITE(15616)); t24462; }); set(e_18091, NM(710), Value(t24463), SITE(15617)); t24463; }); set(d_18090, NM(710), Value(t24464), SITE(15618)); t24464; });
(void)({ const bool t24466 = ({ const bool t24465 = true; set(e_18091, NM(1143), Value(t24465), SITE(15619)); t24465; }); set(d_18090, NM(1143), Value(t24466), SITE(15620)); t24466; });
(void)(co_await Each{({ const Value t24467 = S44_18087; ({ const Value t24468[] = {({ const Value t24469 = a2_18088; ({ const Value t24470[] = {Value((-1.0)), made(SHAPE(271), {Value(1.8)})}; invoke(t24469, NM(143), SITE(15621), t24470, uint32_t(2)); }); }), ({ const Value t24471 = b_18089; ({ const Value t24472[] = {Value(1.0)}; invoke(t24471, NM(143), SITE(15622), t24472, uint32_t(1)); }); })}; invoke(t24467, NM(292), SITE(15623), t24468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66537
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18220 = c[0]; 
Value l_18221 = ({ const Value t25625[] = {S44_18220, TX(1123), Value(3.0)}; call(G.group3_2160, undefined, t25625, uint32_t(3)); }); Value f3_18222 = ({ const Value t25626 = S44_18220; ({ const Value t25627[] = {TX(178), get(S44_18220, NM(7), SITE(16435)), get(S44_18220, NM(522), SITE(16436))}; invoke(t25626, NM(411), SITE(16437), t25627, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25628 = S44_18220; ({ Arr* t25629 = array(1); spread(t25629, ({ const Value t25630 = l_18221; ({ const Value t25631[] = {Value(function(w1683, "", 2, {S44_18220}, 2))}; invoke(t25630, NM(16), SITE(16438), t25631, uint32_t(1)); }); })); const Value t25629r = invoke(t25628, NM(292), SITE(16439), t25629->a, uint32_t(t25629->n)); keep(t25629); t25629r; }); })});
(void)(co_await Each{({ const Value t25632 = S44_18220; ({ Arr* t25633 = array(1); spread(t25633, ({ const Value t25634 = l_18221; ({ const Value t25635[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t25634, NM(16), SITE(16440), t25635, uint32_t(1)); }); })); const Value t25633r = invoke(t25632, NM(292), SITE(16441), t25633->a, uint32_t(t25633->n)); keep(t25633); t25633r; }); })});
double t_18223 = 0.0;
(void)({ const Value t25636 = S44_18220; ({ const Value t25637[] = {TX(1587), Value((-12.0)), f3_18222}; invoke(t25636, NM(1122), SITE(16442), t25637, uint32_t(3)); }); });
while ((t_18223 < 1.0)) {
{
(void)(t_18223 = ({ double t25638 = t_18223; (t25638 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25640 = ({ double t25639 = (11.0 * t_18223); (t25639 * t_18223); }); set(f3_18222, NM(145), Value(t25640), SITE(16443)); t25640; });
(void)({ const Value t25641 = l_18221; ({ const Value t25642[] = {Value(function(w1685, "", 1, {}, 2))}; invoke(t25641, NM(21), SITE(16444), t25642, uint32_t(1)); }); });
}
}
(void)({ const bool t25643 = true; set(f3_18222, NM(1144), Value(t25643), SITE(16445)); t25643; });
(void)(co_await Each{({ const Value t25644 = S44_18220; ({ const Value t25645[] = {({ const Value t25646 = element(l_18221, 0.0); ({ const Value t25647[] = {TX(1386), Value(2.0)}; invoke(t25646, NM(1140), SITE(16446), t25647, uint32_t(2)); }); }), ({ const Value t25648 = element(l_18221, 1.0); ({ const Value t25649[] = {TX(1241), Value(2.0)}; invoke(t25648, NM(1140), SITE(16447), t25649, uint32_t(2)); }); }), ({ const Value t25650 = element(l_18221, 2.0); ({ const Value t25651[] = {TX(1183), Value(2.0)}; invoke(t25650, NM(1140), SITE(16448), t25651, uint32_t(2)); }); })}; invoke(t25644, NM(292), SITE(16449), t25645, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25652 = S44_18220; ({ Arr* t25653 = array(1); spread(t25653, ({ const Value t25654 = l_18221; ({ const Value t25655[] = {Value(function(w1686, "", 1, {}, 2))}; invoke(t25654, NM(16), SITE(16450), t25655, uint32_t(1)); }); })); const Value t25653r = invoke(t25652, NM(292), SITE(16451), t25653->a, uint32_t(t25653->n)); keep(t25653); t25653r; }); })});
co_return undefined;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67496
Value w1786(const Call& c) { (void)c;     Value q2_18545 = c[0]; 
return Value(!truthy(get(q2_18545, NM(862), SITE(17674))));
}
// function 67564
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18566 = c[0]; 
Value a2_18567 = ({ const Value t27778 = S44_18566; ({ const Value t27779[] = {({ const Value t27780 = S44_18566; ({ const Value t27781[] = {TX(1139), TX(1123), TX(1346), TX(1130)}; invoke(t27780, NM(1137), SITE(17781), t27781, uint32_t(4)); }); }), ({ const Value t27782 = S44_18566; ({ const Value t27783[] = {TX(13), TX(9)}; invoke(t27782, NM(1137), SITE(17782), t27783, uint32_t(2)); }); })}; invoke(t27778, NM(1138), SITE(17783), t27779, uint32_t(2)); }); });
(void)({ const Value t27784 = ({ 0.0; undefined; }); set(a2_18567, NM(84), t27784, SITE(17784)); t27784; });
(void)(co_await Each{({ const Value t27785 = a2_18567; ({ const Value t27786[] = {get(S44_18566, NM(7), SITE(17785)), get(S44_18566, NM(522), SITE(17786)), G.slow2_2169}; invoke(t27785, NM(1136), SITE(17787), t27786, uint32_t(3)); }); })});
for (Walk t27787(listed({TX(1182), TX(1498), ({ const Value t27788 = S44_18566; ({ const Value t27789[] = {TX(1433), TX(1511)}; invoke(t27788, NM(1137), SITE(17788), t27789, uint32_t(2)); }); }), TX(1182)})); t27787.next();) { Value p_18568 = t27787.now();
(void)(co_await Each{({ const Value t27790 = a2_18567; ({ const Value t27791[] = {p_18568, ({ const Value t27792 = S44_18566; ({ const Value t27793[] = {Value(3.0), Value(4.5)}; invoke(t27792, NM(126), SITE(17789), t27793, uint32_t(2)); }); })}; invoke(t27790, NM(1140), SITE(17790), t27791, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27794 = S44_18566; ({ const Value t27795[] = {Value(0.5)}; invoke(t27794, NM(124), SITE(17791), t27795, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27796[] = {S44_18566, a2_18567, add(get(S44_18566, NM(7), SITE(17792)), Value(1.5)), Value(0.4)}; call(G.leap_7552, undefined, t27796, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27797[] = {S44_18566, a2_18567, ({ const Value t27798 = S44_18566; ({ const Value t27799[] = {Value(6.0), Value(14.0)}; invoke(t27798, NM(126), SITE(17793), t27799, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t27797, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27800 = a2_18567; ({ const Value t27801[] = {Value(0.0), G.slow2_2169}; invoke(t27800, NM(143), SITE(17794), t27801, uint32_t(2)); }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 75789
Value w2030(const Call& c) { (void)c;   const Value stop2_20396 = c.fn->held_()[0];   
return ({ const Value t32672 = stop2_20396; invoke(t32672, NM(1338), SITE(21146), nullptr, uint32_t(0)); });
}
// function 78804
Value w2066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20603 = c[0]; 
(void)({ const Value t33163 = p2_20603; ({ const Value t33164[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1867), G.INK5_2494, Value(0.01)}; invoke(t33163, NM(61), SITE(21402), t33164, uint32_t(7)); }); });
return undefined;
}
// wash4 80042
Value f2140(Value l_21136, Value q2_21137, Value c2_21089, Value K2_21087, Value R6_21088, Value PX_21090, Value css12_21093, double shown3_21103, Value parts5_21110) { Globals& G = *now_; 
Value k_21138 = f2138(Value((num(({ Value t34237 = get(q2_21137, NM(60), SITE(22058)); add(t34237, get(q2_21137, NM(129), SITE(22059))); })) / 2.0)), parts5_21110); Value C7_21139 = f2133(({ const Value t34238 = get(k_21138, NM(168), SITE(22060)); ({ const Value t34239[] = {Value(function(w2141, "", 2, {q2_21137}, 2))}; invoke(t34238, NM(16), SITE(22061), t34239, uint32_t(1)); }); }), K2_21087);
(void)({ const Value t34240 = c2_21089; invoke(t34240, NM(119), SITE(22062), nullptr, uint32_t(0)); });
for (Walk t34241(l_21136); t34241.next();) { Value e_21142 = t34241.now();
(void)({ const Value t34242[] = {K2_21087, R6_21088, get(e_21142, NM(60), SITE(22063)), get(e_21142, NM(129), SITE(22064)), get(e_21142, NM(1095), SITE(22065)), get(e_21142, NM(1096), SITE(22066))}; call(G.piece_2565, undefined, t34242, uint32_t(6)); });
}
if (({ Value t34243 = get(q2_21137, NM(1418), SITE(22067)); !equal(t34243, ({ 0.0; undefined; })); })) {
{
Value x02_21143 = ({ const Value t34244[] = {get(q2_21137, NM(124), SITE(22068)), Value(30.0)}; call(PX_21090, undefined, t34244, uint32_t(2)); }); Value x12_21144 = ({ const Value t34245[] = {get(q2_21137, NM(61), SITE(22069)), Value(30.0)}; call(PX_21090, undefined, t34245, uint32_t(2)); }); Value g_21145 = ({ const Value t34246 = c2_21089; ({ const Value t34247[] = {x02_21143, Value(0.0), x12_21144, Value(0.0)}; invoke(t34246, NM(301), SITE(22070), t34247, uint32_t(4)); }); });
(void)({ const Value t34248 = g_21145; ({ const Value t34249[] = {Value(0.0), ({ const Value t34250[] = {C7_21139, Value(((0.9 * num(get(q2_21137, NM(1418), SITE(22071)))) * shown3_21103))}; call(css12_21093, undefined, t34250, uint32_t(2)); })}; invoke(t34248, NM(45), SITE(22072), t34249, uint32_t(2)); }); });
(void)({ const Value t34251 = g_21145; ({ const Value t34252[] = {Value(1.0), ({ const Value t34253[] = {C7_21139, Value(((0.9 * num(get(q2_21137, NM(1421), SITE(22073)))) * shown3_21103))}; call(css12_21093, undefined, t34253, uint32_t(2)); })}; invoke(t34251, NM(45), SITE(22074), t34252, uint32_t(2)); }); });
(void)({ const Value t34254 = g_21145; set(c2_21089, NM(27), t34254, SITE(22075)); t34254; });
}
} else {
(void)({ const Value t34256 = ({ const Value t34255[] = {C7_21139, Value(shown3_21103)}; call(css12_21093, undefined, t34255, uint32_t(2)); }); set(c2_21089, NM(27), t34256, SITE(22076)); t34256; });
}
(void)({ const Value t34257 = c2_21089; invoke(t34257, NM(204), SITE(22077), nullptr, uint32_t(0)); });
return undefined;
}
// sea 82689
bool f2292(Box* w_22184, Box* f3_22200, Value seaAt_22293, Box* s2_22202, Value world_22181, Box* L5_22237, Box* here3_22207, Box* c2_22179, Box* yh_22212, Box* bot_22213, Value box11_22180, Box* sunEl_22219, Box* right3_22214, Box* k_22199, Box* pale2_22275, Box* view10_22217, Value st6_22182, Box* sky3_22218, Box* PX_22215, Box* PY_22216, Box* dz_22192, Box* time_22194, Box* WX_22238, Box* H0_22209, Box* carX_22210) { 
double wide4_22592 = (((num(w_22184->v) * 0.5) * 2400.0) / num(f3_22200->v)); Value own__22593 = seaAt_22293; Value mid6_22595 = ({ const Value t37625[] = {s2_22202->v}; call(own__22593, undefined, t37625, uint32_t(1)); }); Value R6_22596 = f2293(1.0, own__22593, s2_22202, wide4_22592); Value Q6_22597 = f2293((-1.0), own__22593, s2_22202, wide4_22592);
if (((!truthy(mid6_22595) && equal(R6_22596, null)) && equal(Q6_22597, null))) {
return false;
}
return f2294(world_22181, s2_22202, L5_22237, here3_22207, c2_22179, yh_22212, bot_22213, box11_22180, w_22184, sunEl_22219, right3_22214, k_22199, pale2_22275, view10_22217, f3_22200, st6_22182, sky3_22218, PX_22215, PY_22216, dz_22192, time_22194, WX_22238, H0_22209, carX_22210);
}
// face8 83784
Value f2356(double a3_23122, double b_23123, double m3_23118, Box* B14_22348, Box* Y_22347, Value RIM3_22351, Box* RG_22193, Box* ra_22232, Box* rb_22233, Value world_22181, double n3_23112, double i0_23115, Box* c2_22179, Value x02_23117, Box* SP_22282, Value r4_23119, Value z_23113, Box* airy2_22278, Box* time_22194, Box* L5_22237, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
if (((b_23123 - a3_23122) < 2.0)) {
return undefined;
}
Value cap6_23124 = ({ const Value t38725[] = {Value((3.4 * m3_23118)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38725, uint32_t(3)); });
(void)({ const Value t38726 = c2_22179->v; invoke(t38726, NM(119), SITE(24676), nullptr, uint32_t(0)); });
{ double i_23128 = a3_23122;
for (; (i_23128 <= b_23123); (i_23128 = (i_23128 + 1.0))) {
(void)({ const Value t38728 = c2_22179->v; ({ const Value t38729[] = {add(x02_23117, Value(({ double t38730 = i_23128; (t38730 * num(SP_22282->v)); }))), f2357(i_23128, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115)}; invoke(t38728, NM(276), SITE(24677), t38729, uint32_t(2)); }); });
} }
{ double i_23129 = b_23123;
for (; (i_23129 >= a3_23122); (i_23129 = (i_23129 - 1.0))) {
(void)({ const Value t38732 = c2_22179->v; ({ const Value t38733[] = {add(x02_23117, Value(({ double t38734 = i_23129; (t38734 * num(SP_22282->v)); }))), element(B14_22348->v, i_23129)}; invoke(t38732, NM(276), SITE(24678), t38733, uint32_t(2)); }); });
} }
(void)({ const Value t38735 = c2_22179->v; invoke(t38735, NM(277), SITE(24679), nullptr, uint32_t(0)); });
(void)({ Value t38738 = c2_22179->v; ({ const Value t38737 = ({ const Value t38736[] = {r4_23119}; call(G.css2_2578, undefined, t38736, uint32_t(1)); }); set(t38738, NM(27), t38737, SITE(24680)); t38737; }); });
(void)({ const Value t38739[] = {Value(function(w2358, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.row_1074, undefined, t38739, uint32_t(1)); });
(void)({ const Value t38740 = c2_22179->v; invoke(t38740, NM(119), SITE(24681), nullptr, uint32_t(0)); });
{ double e_23130 = 1.0;
for (; (e_23130 < 6.0); (e_23130 = (e_23130 + 1.0))) {
{
bool pen7_23131 = false;
{ double i_23132 = a3_23122;
for (; (i_23132 <= b_23123); (i_23132 = (i_23132 + 1.0))) {
{
double hh_23133 = ({ Value t38743 = element(B14_22348->v, i_23132); (num(t38743) - num(f2357(i_23132, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115))); }); double d_23134 = ({ double t38746 = ({ double t38744 = ((e_23130 / 6.0) * 34.0); (t38744 * (less(z_23113, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_23113)) + 0.25))); }); (t38746 + (3.0 * num(({ const Value t38745[] = {get(world_22181, NM(516), SITE(24682)), Value((744.0 + e_23130)), Value(((i0_23115 + i_23132) / 6.0))}; call(G.noise_269, undefined, t38745, uint32_t(3)); })))); });
if (((d_23134 > (hh_23133 - 1.5)) || less(({ const Value t38747[] = {get(world_22181, NM(516), SITE(24683)), Value((750.0 + e_23130)), Value((((i0_23115 + i_23132) / 7.0) + (n3_23112 * 9.0)))}; call(G.noise_269, undefined, t38747, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_23131 = false);
continue;
}
}
if (pen7_23131) { (void)({ const Value t38748 = c2_22179->v; ({ const Value t38749[] = {add(x02_23117, Value(({ double t38750 = i_23132; (t38750 * num(SP_22282->v)); }))), add(f2357(i_23132, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115), Value(d_23134))}; invoke(t38748, NM(276), SITE(24684), t38749, uint32_t(2)); }); });
 } else { (void)({ const Value t38751 = c2_22179->v; ({ const Value t38752[] = {add(x02_23117, Value(({ double t38753 = i_23132; (t38753 * num(SP_22282->v)); }))), add(f2357(i_23132, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115), Value(d_23134))}; invoke(t38751, NM(326), SITE(24685), t38752, uint32_t(2)); }); });
 }
(void)(pen7_23131 = true);
}
} }
}
} }
{ double i_23135 = (a3_23122 + 1.0);
for (; (i_23135 < b_23123); (i_23135 = (i_23135 + 1.0))) {
if (less(({ const Value t38755[] = {get(world_22181, NM(516), SITE(24686)), Value(757.0), Value((i0_23115 + i_23135)), Value(n3_23112)}; call(G.hash_268, undefined, t38755, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_23136 = ({ Value t38756 = element(B14_22348->v, i_23135); (num(t38756) - num(f2357(i_23135, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115))); });
(void)({ const Value t38757 = c2_22179->v; ({ const Value t38758[] = {add(x02_23117, Value(({ double t38759 = i_23135; (t38759 * num(SP_22282->v)); }))), add(f2357(i_23135, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115), Value((hh_23136 * 0.1)))}; invoke(t38757, NM(326), SITE(24687), t38758, uint32_t(2)); }); });
(void)({ const Value t38760 = c2_22179->v; ({ const Value t38761[] = {add(add(x02_23117, Value(({ double t38762 = i_23135; (t38762 * num(SP_22282->v)); }))), Value(2.0)), ({ Value t38764 = f2357(i_23135, B14_22348, Y_22347, RIM3_22351, cap6_23124, RG_22193, ra_22232, rb_22233, world_22181, n3_23112, i0_23115); add(t38764, Value((hh_23136 * (0.3 + (0.5 * num(({ const Value t38763[] = {get(world_22181, NM(516), SITE(24688)), Value(758.0), Value((i0_23115 + i_23135))}; call(G.hash_268, undefined, t38763, uint32_t(3)); }))))))); })}; invoke(t38760, NM(276), SITE(24689), t38761, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38768 = c2_22179->v; ({ const Value t38767 = ({ const Value t38765[] = {({ const Value t38766[] = {r4_23119, G.BLACK8_2658, Value(0.55)}; call(G.mixc3_2579, undefined, t38766, uint32_t(3)); }), Value((0.5 * (1.0 - f2609(z_23113, st6_22182, here3_22207))))}; call(G.css2_2578, undefined, t38765, uint32_t(2)); }); set(t38768, NM(289), t38767, SITE(24690)); t38767; }); });
(void)({ const double t38769 = 0.8; set(c2_22179->v, NM(290), Value(t38769), SITE(24691)); t38769; });
(void)({ const Value t38770 = c2_22179->v; invoke(t38770, NM(291), SITE(24692), nullptr, uint32_t(0)); });
(void)({ const Value t38771 = c2_22179->v; invoke(t38771, NM(119), SITE(24693), nullptr, uint32_t(0)); });

{ double i_23138 = a3_23122;
for (; (i_23138 <= b_23123); (i_23138 = (i_23138 + 1.0))) {
(void)({ const Value t38773 = c2_22179->v; ({ const Value t38774[] = {add(x02_23117, Value(({ double t38775 = i_23138; (t38775 * num(SP_22282->v)); }))), Value(({ Value t38776 = element(B14_22348->v, i_23138); (num(t38776) - (f2359(i_23138, world_22181, n3_23112, i0_23115, time_22194, z_23113) * 1.5)); }))}; invoke(t38773, NM(276), SITE(24694), t38774, uint32_t(2)); }); });
} }
{ double i_23139 = b_23123;
for (; (i_23139 >= a3_23122); (i_23139 = (i_23139 - 1.0))) {
(void)({ const Value t38778 = c2_22179->v; ({ const Value t38779[] = {add(x02_23117, Value(({ double t38780 = i_23139; (t38780 * num(SP_22282->v)); }))), ({ Value t38781 = element(B14_22348->v, i_23139); add(t38781, Value((f2359(i_23139, world_22181, n3_23112, i0_23115, time_22194, z_23113) * 0.5))); })}; invoke(t38778, NM(276), SITE(24695), t38779, uint32_t(2)); }); });
} }
(void)({ const Value t38782 = c2_22179->v; invoke(t38782, NM(277), SITE(24696), nullptr, uint32_t(0)); });
(void)({ Value t38786 = c2_22179->v; ({ const Value t38785 = ({ const Value t38783[] = {({ const Value t38784[] = {get(L5_22237->v, NM(49), SITE(24697)), G.WHITE10_2655, Value((0.8 * num(get(L5_22237->v, NM(502), SITE(24698)))))}; call(G.mixc3_2579, undefined, t38784, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22237->v, NM(502), SITE(24699))))))}; call(G.css2_2578, undefined, t38783, uint32_t(2)); }); set(t38786, NM(27), t38785, SITE(24700)); t38785; }); });
(void)({ const Value t38787 = c2_22179->v; invoke(t38787, NM(204), SITE(24701), nullptr, uint32_t(0)); });
return undefined;
}
// plate6 86205
Value f2537(Value X_24412, Value a2_24413, Value b_24414, Value town2_24415, Value pin_24416, bool US3_24374, Value world_22181, Box* c2_22179, Box* board10_22437, Value z_24375, Box* L5_22237, Value txt_24379, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value hot4_24373, Box* PY_22216, Box* smear_22281, Box* line10_22276, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
if (!f2533(X_24412, 90.0, PX_22215, z_24375, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192)) {
return undefined;
}
Value q2_24417 = f2534(X_24412, L5_22237, hot4_24373); Value B15_24418 = (US3_24374 ? null : f793(world_22181, X_24412, town2_24415));
(void)({ Value t42308 = c2_22179->v; ({ const Value t42307 = ({ const Value t42306[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42306, uint32_t(2)); }); set(t42308, NM(26), t42307, SITE(26774)); t42307; }); });
Value wa_24419 = get(({ const Value t42309 = c2_22179->v; ({ const Value t42310[] = {a2_24413}; invoke(t42309, NM(28), SITE(26775), t42310, uint32_t(1)); }); }), NM(29), SITE(26776)); double W9_24420 = (({ Value t42313 = add(wa_24419, Value((truthy(pin_24416) ? 20.0 : 0.0))); Jmax(num(t42313), (truthy(b_24414) ? (num(get(({ const Value t42311 = c2_22179->v; ({ const Value t42312[] = {b_24414}; invoke(t42311, NM(28), SITE(26777), t42312, uint32_t(1)); }); }), NM(29), SITE(26778))) * 0.92) : 0.0)); }) + 14.0); double H7_24421 = (truthy(b_24414) ? 30.0 : 18.0); Value ink2_24422 = (truthy(B15_24418) ? (truthy(get(B15_24418, NM(470), SITE(26781))) ? get(B15_24418, NM(190), SITE(26779)) : ({ const Value t42314[] = {get(B15_24418, NM(190), SITE(26780)), G.BLACK8_2658, Value((0.5 * (1.0 - num(q2_24417))))}; call(G.mixc3_2579, undefined, t42314, uint32_t(3)); })) : G.WHITE10_2655); const Value t42323 = listOf(({ Value t42321 = ({ const Value t42315[] = {(US3_24374 ? ({ const Value t42316[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24417}; call(G.mixc3_2579, undefined, t42316, uint32_t(3)); }) : (truthy(B15_24418) ? (truthy(get(B15_24418, NM(470), SITE(26785))) ? get(B15_24418, NM(204), SITE(26782)) : ({ const Value t42317[] = {({ const Value t42318[] = {get(B15_24418, NM(204), SITE(26783)), G.BLACK8_2658, Value(0.8)}; call(G.mixc3_2579, undefined, t42318, uint32_t(3)); }), get(B15_24418, NM(204), SITE(26784)), q2_24417}; call(G.mixc3_2579, undefined, t42317, uint32_t(3)); })) : ({ const Value t42319[] = {get(L5_22237->v, NM(104), SITE(26786)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2579, undefined, t42319, uint32_t(3)); })))}; call(G.css2_2578, undefined, t42315, uint32_t(1)); }); Value t42322 = ({ const Value t42320[] = {(truthy(B15_24418) ? get(B15_24418, NM(68), SITE(26787)) : G.WHITE10_2655), Value(((truthy(B15_24418) ? 0.9 : 0.55) * num(q2_24417)))}; call(G.css2_2578, undefined, t42320, uint32_t(2)); }); f2530(X_24412, z_24375, Value(1.7), Value(W9_24420), Value(H7_24421), t42321, t42322, Value((truthy(B15_24418) ? 1.5 : 1.0)), f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209); })); Value x_24423 = element(t42323, 0.0); Value y_24424 = element(t42323, 1.0); Value ax2_24425 = (truthy(pin_24416) ? add(x_24423, Value(10.0)) : x_24423);
(void)({ Value t42325 = (truthy(b_24414) ? Value((num(y_24424) - 2.0)) : add(y_24424, Value(4.0))); f2535(a2_24413, ax2_24425, t42325, ({ const Value t42324[] = {ink2_24422, (truthy(B15_24418) ? Value(1.0) : q2_24417)}; call(G.css2_2578, undefined, t42324, uint32_t(2)); }), Value(12.0), undefined, c2_22179); });
if (truthy(pin_24416)) {
(void)({ Value t42327 = c2_22179->v; double t42328 = ((num(ax2_24425) - (num(wa_24419) / 2.0)) - 13.0); double t42329 = (num(y_24424) - 6.4); f1971(t42327, t42328, t42329, ({ const Value t42326[] = {ink2_24422, (truthy(B15_24418) ? Value(1.0) : q2_24417)}; call(G.css2_2578, undefined, t42326, uint32_t(2)); })); });
}
if (truthy(b_24414)) {
(void)({ Value t42332 = add(y_24424, Value(11.0)); f2535(b_24414, x_24423, t42332, ({ const Value t42330[] = {(truthy(B15_24418) ? ink2_24422 : ({ const Value t42331[] = {get(G.C_30, NM(211), SITE(26788))}; call(G.hex5_2577, undefined, t42331, uint32_t(1)); })), (truthy(B15_24418) ? Value(0.88) : q2_24417)}; call(G.css2_2578, undefined, t42330, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22179); });
}
(void)({ const double t42333 = 1.0; set(c2_22179->v, NM(30), Value(t42333), SITE(26789)); t42333; });
return undefined;
}
// function 83054
Value w2674(const Call& c) { (void)c;   const Value R22_25091 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_25095 = num(c.fn->held_()[4]); const double q2_25096 = num(c.fn->held_()[5]);  Value k2_25108 = c[0]; Value way4_25109 = c[1]; 
return (truthy(f2671(Value((num(k2_25108) - num(way4_25109))), R22_25091, land3_22197, n3_25054, f3_22200, u2_25095, q2_25096)) ? f2673(k2_25108, way4_25109, u2_25095, q2_25096) : Value(1.0));
}
// function 88148
Value w2750(const Call& c) { (void)c;   const Value c2_25496 = c.fn->held_()[0];  Value p_25518 = c[0]; 
return ({ const Value t44378 = c2_25496; ({ Arr* t44379 = array(1); spread(t44379, p_25518); const Value t44379r = invoke(t44378, NM(276), SITE(28139), t44379->a, uint32_t(t44379->n)); keep(t44379); t44379r; }); });
}
// function 91929
Value w2843(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26114 = c.fn->held_()[0]; const double bare6_26111 = num(c.fn->held_()[1]);  Value v_26115 = c[0]; Value i_26116 = c[1]; 
return ({ const Value t45603[] = {v_26115, element(w_26114, i_26116), Value(bare6_26111)}; call(G.mix3_265, undefined, t45603, uint32_t(3)); });
}
// whitering 91975
Value f2847(Value K2_26149) { Globals& G = *now_; 
const Value t45652 = K2_26149; needObject(t45652); Value c2_26150 = get(t45652, NM(186), SITE(28927)); Value css12_26151 = get(t45652, NM(479), SITE(28928)); Value PX_26152 = get(t45652, NM(523), SITE(28929)); Value PY_26153 = get(t45652, NM(524), SITE(28930)); Value W9_26154 = get(K2_26149, NM(515), SITE(28931)); Value top3_26155 = get(G.LEVEL5_2906, NM(1650), SITE(28932)); double st6_26156 = 6.0; Value up6_26157 = Value(array()); Value low9_26158 = Value(array()); Value mid6_26159 = Value(array());

{ Box* x_26169 = box(Value((num(get(get(K2_26149, NM(488), SITE(28933)), NM(7), SITE(28934))) - 20.0)));
for (bool t45653 = false;; t45653 = true) { if (t45653) { x_26169 = box(x_26169->v); (void)(x_26169->v = add(x_26169->v, Value(st6_26156)));
 } if (!({ Value t45654 = x_26169->v; less(t45654, add(get(K2_26149, NM(526), SITE(28935)), Value(20.0)), 2); })) break;
{
Value z_26170 = Value(300.0);

{ double e_26176 = 0.0;
for (; (e_26176 < 3.0); (e_26176 = (e_26176 + 1.0))) {
(void)(z_26170 = ({ const Value t45656[] = {W9_26154, f2851(z_26170, K2_26149, x_26169, PX_26152)}; call(G.far3_1114, undefined, t45656, uint32_t(2)); }));
} }
Value X_26172 = f2851(z_26170, K2_26149, x_26169, PX_26152); Value on14_26173 = ({ const Value t45657 = W9_26154; ({ const Value t45658[] = {X_26172, Value(function(w2852, "", 1, {}, 2))}; invoke(t45657, NM(267), SITE(28936), t45658, uint32_t(2)); }); }); double h4_26174 = ({ double t45671 = ({ double t45667 = ({ double t45665 = ({ double t45663 = (num(({ const Value t45659 = get(K2_26149, NM(104), SITE(28937)); ({ const Value t45660[] = {X_26172, add(z_26170, Value(90.0))}; invoke(t45659, NM(81), SITE(28938), t45660, uint32_t(2)); }); })) - num(top3_26155)); Jmin(Jmin(10.0, t45663), ((num(({ const Value t45661 = get(K2_26149, NM(104), SITE(28939)); ({ const Value t45662[] = {X_26172, add(z_26170, Value(200.0))}; invoke(t45661, NM(81), SITE(28940), t45662, uint32_t(2)); }); })) - num(top3_26155)) + 3.0)); }); (t45665 * num(({ const Value t45664[] = {on14_26173, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45664, uint32_t(3)); }))); }); (t45667 * num(({ const Value t45666[] = {z_26170, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45666, uint32_t(3)); }))); }); (t45671 * ({ double t45670 = (0.8 + (0.25 * num(({ const Value t45668[] = {get(W9_26154, NM(516), SITE(28941)), Value(1782.0), Value((num(X_26172) / 60.0))}; call(G.noise_269, undefined, t45668, uint32_t(3)); })))); (t45670 + (0.14 * num(({ const Value t45669[] = {get(W9_26154, NM(516), SITE(28942)), Value(1783.0), Value((num(X_26172) / 17.0))}; call(G.noise_269, undefined, t45669, uint32_t(3)); })))); })); });
if ((h4_26174 < 0.4)) {
{
(void)f2848(up6_26157, c2_26150, low9_26158, css12_26151, K2_26149, mid6_26159);
continue;
}
}
(void)({ const Value t45672 = up6_26157; ({ const Value t45673[] = {listed({x_26169->v, ({ const Value t45674[] = {add(top3_26155, Value(h4_26174)), z_26170}; call(PY_26153, undefined, t45674, uint32_t(2)); })})}; invoke(t45672, NM(2), SITE(28943), t45673, uint32_t(1)); }); });
(void)({ const Value t45675 = mid6_26159; ({ const Value t45676[] = {listed({x_26169->v, ({ const Value t45677[] = {add(top3_26155, Value((h4_26174 * 0.5))), z_26170}; call(PY_26153, undefined, t45677, uint32_t(2)); })})}; invoke(t45675, NM(2), SITE(28944), t45676, uint32_t(1)); }); });
(void)({ const Value t45678 = low9_26158; ({ const Value t45679[] = {listed({x_26169->v, ({ const Value t45680[] = {Value((num(top3_26155) - 2.0)), z_26170}; call(PY_26153, undefined, t45680, uint32_t(2)); })})}; invoke(t45678, NM(2), SITE(28945), t45679, uint32_t(1)); }); });
}
} }
(void)f2848(up6_26157, c2_26150, low9_26158, css12_26151, K2_26149, mid6_26159);
return undefined;
}
// glitterFronts 97175
Value f2955(Value K2_26934, Value cells4_26935) { 
Value L5_26936 = get(K2_26934, NM(207), SITE(29839)); Value d_26937 = get(L5_26936, NM(65), SITE(29840));
(void)({ const Value t47221[] = {K2_26934, TX(2122), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2956, "", 7, {L5_26936, d_26937}, 2))}; call(cells4_26935, undefined, t47221, uint32_t(6)); });
return undefined;
}
Value w2955(const Call& c) { (void)c;  return Value(f2955(c[0], c[1])); }
// halo3 97279
Value f2964(Value K2_26986) { Globals& G = *now_; 
double v_26987 = ({ Value t47411 = get(get(K2_26986, NM(207), SITE(29920)), NM(65), SITE(29921)); (num(t47411) * num(({ const Value t47409 = get(K2_26986, NM(515), SITE(29922)); ({ const Value t47410[] = {get(K2_26986, NM(103), SITE(29923)), call(G.LIGHTS_3063, undefined, nullptr, uint32_t(0))}; invoke(t47409, NM(267), SITE(29924), t47410, uint32_t(2)); }); }))); });
if ((v_26987 < 0.03)) {
return undefined;
}
const Value t47412 = K2_26986; needObject(t47412); Value c2_26988 = get(t47412, NM(186), SITE(29925)); Value L5_26989 = get(t47412, NM(207), SITE(29926)); Value y_26990 = ({ const Value t47413 = K2_26986; ({ const Value t47414[] = {({ const Value t47415 = get(K2_26986, NM(515), SITE(29927)); ({ const Value t47416[] = {get(K2_26986, NM(103), SITE(29928))}; invoke(t47415, NM(42), SITE(29929), t47416, uint32_t(1)); }); }), Value(900.0)}; invoke(t47413, NM(524), SITE(29930), t47414, uint32_t(2)); }); }); double H7_26991 = (truthy(get(get(K2_26986, NM(488), SITE(29933)), NM(140), SITE(29934))) ? (num(get(get(K2_26986, NM(488), SITE(29931)), NM(140), SITE(29932))) * 0.42) : 340.0); Value g_26992 = ({ const Value t47417 = c2_26988; ({ const Value t47418[] = {Value(0.0), Value((num(y_26990) - H7_26991)), Value(0.0), y_26990}; invoke(t47417, NM(301), SITE(29935), t47418, uint32_t(4)); }); });
(void)({ const Value t47419 = g_26992; ({ const Value t47420[] = {Value(0.0), ({ const Value t47421 = K2_26986; ({ const Value t47422[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t47421, NM(479), SITE(29936), t47422, uint32_t(2)); }); })}; invoke(t47419, NM(45), SITE(29937), t47420, uint32_t(2)); }); });
(void)({ const Value t47423 = g_26992; ({ const Value t47424[] = {Value(0.55), ({ const Value t47425 = K2_26986; ({ const Value t47426[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26987))}; invoke(t47425, NM(479), SITE(29938), t47426, uint32_t(2)); }); })}; invoke(t47423, NM(45), SITE(29939), t47424, uint32_t(2)); }); });
(void)({ const Value t47427 = g_26992; ({ const Value t47428[] = {Value(1.0), ({ const Value t47429 = K2_26986; ({ const Value t47430[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26987))}; invoke(t47429, NM(479), SITE(29940), t47430, uint32_t(2)); }); })}; invoke(t47427, NM(45), SITE(29941), t47428, uint32_t(2)); }); });
(void)({ const Value t47431 = g_26992; set(c2_26988, NM(27), t47431, SITE(29942)); t47431; });
(void)({ const Value t47432 = c2_26988; ({ const Value t47433[] = {get(get(K2_26986, NM(488), SITE(29943)), NM(7), SITE(29944)), Value((num(y_26990) - H7_26991)), Value(({ Value t47434 = get(K2_26986, NM(526), SITE(29945)); (num(t47434) - num(get(get(K2_26986, NM(488), SITE(29946)), NM(7), SITE(29947)))); })), Value((H7_26991 + 4.0))}; invoke(t47432, NM(46), SITE(29948), t47433, uint32_t(4)); }); });
(void)({ L5_26989; undefined; });
return undefined;
}
// l 98120
Value f2997(double y_27174, double k_27175, double x_27169, double r4_27170, Value s2_27171, Value P15_27167, Value wood5_27172) { Globals& G = *now_; 
Value t_27176 = Value(array());
{ double i_27177 = 0.0;
for (; (i_27177 <= 18.0); (i_27177 = (i_27177 + 1.0))) {
{
double u_27178 = (((i_27177 / 18.0) * 2.0) - 1.0); double a2_27179 = (x_27169 + (u_27178 * r4_27170));
(void)({ const Value t47825 = t_27176; ({ const Value t47826[] = {listed({listed({Value((a2_27179 + (0.2 * (num(({ const Value t47827[] = {s2_27171, Value(i_27177), Value(k_27175)}; call(G.hash_268, undefined, t47827, uint32_t(3)); })) - 0.5)))), Value((y_27174 * (1.0 - (u_27178 * u_27178))))}), listed({Value((a2_27179 + (0.35 * (num(({ const Value t47828[] = {s2_27171, Value(i_27177), Value((k_27175 + 1.0))}; call(G.hash_268, undefined, t47828, uint32_t(3)); })) - 0.5)))), Value((((y_27174 * (1.0 - (u_27178 * u_27178))) + 1.0) + (0.4 * num(({ const Value t47829[] = {s2_27171, Value(i_27177), Value((k_27175 + 2.0))}; call(G.hash_268, undefined, t47829, uint32_t(3)); })))))})})}; invoke(t47825, NM(2), SITE(30209), t47826, uint32_t(1)); }); });
}
} }
(void)({ const Value t47830 = P15_27167; ({ const Value t47831[] = {t_27176, wood5_27172, Value(Jmax(1.0, (0.1 * num(get(P15_27167, NM(302), SITE(30210))))))}; invoke(t47830, NM(210), SITE(30211), t47831, uint32_t(3)); }); });
(void)({ const Value t47832 = P15_27167; ({ const Value t47833[] = {listed({listed({listed({Value((x_27169 - r4_27170)), Value(0.7)}), listed({Value((x_27169 - (r4_27170 * 0.5))), Value((0.7 + (y_27174 * 0.75)))}), listed({Value(x_27169), Value((0.7 + y_27174))}), listed({Value((x_27169 + (r4_27170 * 0.5))), Value((0.7 + (y_27174 * 0.75)))}), listed({Value((x_27169 + r4_27170)), Value(0.7)})})}), wood5_27172, Value(Jmax(1.0, (0.09 * num(get(P15_27167, NM(302), SITE(30212))))))}; invoke(t47832, NM(210), SITE(30213), t47833, uint32_t(3)); }); });
return undefined;
}
// function 100351
Value w3074(const Call& c) { (void)c;   const double X_27790 = num(c.fn->held_()[0]); const Value o_27776 = c.fn->held_()[1]; const Value G23_27784 = c.fn->held_()[2];  Value q2_27803 = c[0]; 
return Value(((equal(get(q2_27803, NM(83), SITE(31022)), TX(587)) && less(get(q2_27803, NM(522), SITE(31023)), Value(70.0), 0)) && ({ double t49088 = std::fabs((X_27790 - num(get(q2_27803, NM(103), SITE(31024))))); less(Value(t49088), ({ Value t49087 = ({ const Value t49086 = get(o_27776, NM(359), SITE(31025)); !t49086.none() ? t49086 : Value(9.0); }); add(t49087, Value((num(G23_27784) / 2.0))); }), 0); })));
}
// function 105885
Value w3271(const Call& c) { (void)c;   const Value r4_29488 = c.fn->held_()[0];  Value a2_29498 = c[0]; 
return (equal(a2_29498, Value(1.0)) ? Value(0.5) : ({ const Value t52792[] = {a2_29498}; call(r4_29488, undefined, t52792, uint32_t(1)); }));
}
// fronts9 105897
Value f3273(Value K2_29502) { Globals& G = *now_; 
Value t_29503 = ({ const Value t52793 = get(K2_29502, NM(450), SITE(33027)); ({ const Value t52794[] = {Value(function(w3274, "", 1, {K2_29502}, 2))}; invoke(t52793, NM(208), SITE(33028), t52794, uint32_t(1)); }); }); Value look7_29504 = ({ const Value t52798 = t_29503; !truthy(t52798) ? t52798 : get(get(({ const Value t52795 = get(K2_29502, NM(515), SITE(33029)); ({ const Value t52796[] = {Value((num(({ Value t52797 = get(t_29503, NM(103), SITE(33030)); add(t52797, get(t_29503, NM(101), SITE(33031))); })) / 2.0))}; invoke(t52795, NM(455), SITE(33032), t52796, uint32_t(1)); }); }), NM(329), SITE(33033)), NM(256), SITE(33034)); });
if (equal(look7_29504, TX(2232))) {
(void)f3264(K2_29502, 7.4, G.medinahouse_7777, 0.95, G.ROOM7_3337);
} else {
if (equal(look7_29504, TX(2233))) {
(void)f3264(K2_29502, 8.2, G.coralhouse_7778, 0.94, G.ROOM7_3337);
} else {
if (equal(look7_29504, TX(572))) {
(void)f3264(K2_29502, 25.0, G.cityblock_7779, 0.97, G.ROOM7_3337);
} else {
if (equal(look7_29504, TX(2180))) {
(void)f3264(K2_29502, 10.4, G.bazaar_7739, 0.97, G.ROOM7_3337);
} else {
if (equal(look7_29504, TX(2181))) {
(void)f3264(K2_29502, 8.6, G.clayhouse_7781, 0.95, G.ROOM7_3337);
} else {
(void)({ const Value t52799 = G.view4_3156; ({ const Value t52800[] = {K2_29502}; invoke(t52799, NM(1491), SITE(33035), t52800, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3273(const Call& c) { (void)c;  return Value(f3273(c[0])); }
// function 105898
Value w3274(const Call& c) { (void)c;   const Value K2_29502 = c.fn->held_()[0];  Value q2_29505 = c[0]; 
return Value(((equal(get(q2_29505, NM(83), SITE(33036)), TX(486)) && ({ double t52801 = (num(get(q2_29505, NM(103), SITE(33037))) - 700.0); less(Value(t52801), get(K2_29502, NM(103), SITE(33038)), 0); })) && ({ Value t52802 = add(get(q2_29505, NM(101), SITE(33039)), Value(700.0)); less(t52802, get(K2_29502, NM(103), SITE(33040)), 1); })));
}
// function 111721
Value w3333(const Call& c) { (void)c;   const double a2_30088 = num(c.fn->held_()[0]); const double w_30089 = num(c.fn->held_()[1]);  Value __30099 = c[0]; Value e_30100 = c[1]; 
return listed({listed({Value(a2_30088), Value((1.2 + (num(e_30100) * 0.6)))}), listed({Value((a2_30088 + w_30089)), Value((1.2 + (num(e_30100) * 0.6)))})});
}
// blackwater 112088
Value f3341(Value K2_30149, Value n3_30150, Value z_30151, Value i0_30152, Value N8_30153, Value dx_30154) { Globals& G = *now_; 
const Value t54081 = K2_30149; needObject(t54081); Value c2_30155 = get(t54081, NM(186), SITE(33822)); Value css12_30156 = get(t54081, NM(479), SITE(33823)); Value mixc18_30157 = get(t54081, NM(480), SITE(33824)); Value L5_30158 = get(t54081, NM(207), SITE(33825)); Value world_30159 = get(t54081, NM(515), SITE(33826)); Value PX_30160 = get(t54081, NM(523), SITE(33827)); Value PY_30161 = get(t54081, NM(524), SITE(33828)); Value land3_30162 = get(t54081, NM(104), SITE(33829)); Value f3_30163 = get(t54081, NM(116), SITE(33830)); Value dz_30164 = get(t54081, NM(517), SITE(33831)); Value G23_30165 = element(G.WET2_3539, z_30151); double m3_30166 = (num(f3_30163) / num(add(z_30151, dz_30164))); double a2_30167 = (std::floor(((num(i0_30152) * num(dx_30154)) / num(G23_30165))) - 1.0); double b_30168 = (std::ceil(((num(add(i0_30152, N8_30153)) * num(dx_30154)) / num(G23_30165))) + 1.0); Value water5_30169 = ({ const Value t54082[] = {({ const Value t54083[] = {({ const Value t54084 = L5_30158; ({ const Value t54085[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t54084, NM(193), SITE(33832), t54085, uint32_t(1)); }); }), (truthy(get(L5_30158, NM(544), SITE(33836))) ? ({ const Value t54086[] = {get(L5_30158, NM(506), SITE(33833)), get(L5_30158, NM(13), SITE(33834)), Value(0.3)}; call(mixc18_30157, undefined, t54086, uint32_t(3)); }) : get(L5_30158, NM(506), SITE(33835))), Value(0.3)}; call(mixc18_30157, undefined, t54083, uint32_t(3)); }), get(L5_30158, NM(104), SITE(33837)), Value(0.2)}; call(mixc18_30157, undefined, t54082, uint32_t(3)); }); Value weed_30170 = ({ const Value t54087 = K2_30149; ({ const Value t54088[] = {z_30151, ({ const Value t54089 = L5_30158; ({ const Value t54090[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t54089, NM(193), SITE(33838), t54090, uint32_t(1)); }); })}; invoke(t54087, NM(372), SITE(33839), t54088, uint32_t(2)); }); }); double deep4_30171 = ({ Value t54093 = ({ const Value t54091[] = {Value(0.0), Value((num(z_30151) * 0.7))}; call(PY_30161, undefined, t54091, uint32_t(2)); }); (num(t54093) - num(({ const Value t54092[] = {Value(0.0), z_30151}; call(PY_30161, undefined, t54092, uint32_t(2)); }))); }); Value l_30172 = Value(array());
if (equal(z_30151, Value(68.0))) {
{
(void)f3339(K2_30149, water5_30169, weed_30170);
return undefined;
}
}
{ Box* i_30173 = box(Value(a2_30167));
for (bool t54094 = false;; t54094 = true) { if (t54094) { i_30173 = box(i_30173->v); (i_30173->v = Value((num(i_30173->v) + 1.0)));
 } if (!less(i_30173->v, Value(b_30168), 2)) break;
{

if (less(f3342(0.0, world_30159, n3_30150, i_30173), Value(0.84), 1)) {
continue;
}
double X_30175 = (num(({ Value t54095 = i_30173->v; add(t54095, f3342(1.0, world_30159, n3_30150, i_30173)); })) * num(G23_30165));
if (less(({ const Value t54096[] = {K2_30149, Value(X_30175), TX(2250)}; call(G.share6_3538, undefined, t54096, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_30176 = ((num(G23_30165) * (0.4 + (0.4 * num(f3342(2.0, world_30159, n3_30150, i_30173))))) * m3_30166);
if ((({ Value t54097 = f3343((-1.0), land3_30162, n3_30150, f3_30163, X_30175, w_30176, m3_30166, dx_30154); Value t54098 = f3343(0.0, land3_30162, n3_30150, f3_30163, X_30175, w_30176, m3_30166, dx_30154); Jmin(Jmin(num(t54097), num(t54098)), num(f3343(1.0, land3_30162, n3_30150, f3_30163, X_30175, w_30176, m3_30166, dx_30154))); }) < 1.0)) {
continue;
}
Value y_30178 = ({ const Value t54099[] = {f3343(0.0, land3_30162, n3_30150, f3_30163, X_30175, w_30176, m3_30166, dx_30154), z_30151}; call(PY_30161, undefined, t54099, uint32_t(2)); });
(void)({ const Value t54100 = l_30172; ({ const Value t54101[] = {listed({({ const Value t54102[] = {Value(X_30175), z_30151}; call(PX_30160, undefined, t54102, uint32_t(2)); }), add(y_30178, Value((deep4_30171 * (0.1 + (0.4 * num(f3342(3.0, world_30159, n3_30150, i_30173))))))), Value(w_30176), Value(Jmax(1.0, Jmin((deep4_30171 * 0.3), (w_30176 * 0.13)))), i_30173->v})}; invoke(t54100, NM(2), SITE(33840), t54101, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_30172, SITE(33841)))) {
return undefined;
}
(void)({ const Value t54103 = c2_30155; invoke(t54103, NM(119), SITE(33842), nullptr, uint32_t(0)); });
for (Walk t54104(l_30172); t54104.next();) { const Value t54105 = listOf(t54104.now()); Value x_30181 = element(t54105, 0.0); Value y_30182 = element(t54105, 1.0); Value w_30183 = element(t54105, 2.0); Value h4_30184 = element(t54105, 3.0);
{
(void)({ const Value t54106 = c2_30155; ({ const Value t54107[] = {add(x_30181, Value((num(w_30183) * 1.05))), y_30182}; invoke(t54106, NM(326), SITE(33843), t54107, uint32_t(2)); }); });
(void)({ const Value t54108 = c2_30155; ({ const Value t54109[] = {x_30181, Value((num(y_30182) - (num(h4_30184) * 0.1))), Value((num(w_30183) * 1.05)), Value((num(h4_30184) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54108, NM(324), SITE(33844), t54109, uint32_t(7)); }); });
}
}
(void)({ const Value t54111 = ({ const Value t54110[] = {weed_30170}; call(css12_30156, undefined, t54110, uint32_t(1)); }); set(c2_30155, NM(27), t54111, SITE(33845)); t54111; });
(void)({ const Value t54112 = c2_30155; invoke(t54112, NM(204), SITE(33846), nullptr, uint32_t(0)); });
(void)({ const Value t54113 = c2_30155; invoke(t54113, NM(119), SITE(33847), nullptr, uint32_t(0)); });
for (Walk t54114(l_30172); t54114.next();) { const Value t54115 = listOf(t54114.now()); Value x_30185 = element(t54115, 0.0); Value y_30186 = element(t54115, 1.0); Value w_30187 = element(t54115, 2.0); Value h4_30188 = element(t54115, 3.0); Value i_30189 = element(t54115, 4.0);
{
(void)({ const Value t54116 = c2_30155; ({ const Value t54117[] = {add(x_30185, w_30187), y_30186}; invoke(t54116, NM(326), SITE(33848), t54117, uint32_t(2)); }); });
(void)({ const Value t54118 = c2_30155; ({ const Value t54119[] = {x_30185, y_30186, w_30187, h4_30188, Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54118, NM(324), SITE(33849), t54119, uint32_t(7)); }); });
(void)({ const Value t54120 = c2_30155; ({ const Value t54121[] = {({ Value t54123 = add(x_30185, Value((num(w_30187) * (0.4 - num(({ const Value t54122[] = {i_30189, Value(3.0)}; call(G.hash_268, undefined, t54122, uint32_t(2)); })))))); add(t54123, Value((num(w_30187) * 0.6))); }), add(y_30186, Value((num(h4_30188) * 0.4)))}; invoke(t54120, NM(326), SITE(33850), t54121, uint32_t(2)); }); });
(void)({ const Value t54124 = c2_30155; ({ const Value t54125[] = {add(x_30185, Value((num(w_30187) * (0.4 - num(({ const Value t54126[] = {i_30189, Value(3.0)}; call(G.hash_268, undefined, t54126, uint32_t(2)); })))))), add(y_30186, Value((num(h4_30188) * 0.4))), Value((num(w_30187) * 0.6)), Value((num(h4_30188) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54124, NM(324), SITE(33851), t54125, uint32_t(7)); }); });
}
}
(void)({ const Value t54128 = ({ const Value t54127[] = {water5_30169}; call(css12_30156, undefined, t54127, uint32_t(1)); }); set(c2_30155, NM(27), t54128, SITE(33852)); t54128; });
(void)({ const Value t54129 = c2_30155; invoke(t54129, NM(204), SITE(33853), nullptr, uint32_t(0)); });
if (less(get(L5_30158, NM(502), SITE(33854)), Value(0.05), 1)) {
{
(void)({ const Value t54130 = c2_30155; invoke(t54130, NM(119), SITE(33855), nullptr, uint32_t(0)); });
for (Walk t54131(l_30172); t54131.next();) { const Value t54132 = listOf(t54131.now()); Value x_30190 = element(t54132, 0.0); Value y_30191 = element(t54132, 1.0); Value w_30192 = element(t54132, 2.0); Value h4_30193 = element(t54132, 3.0); Value i_30194 = element(t54132, 4.0);
{ double e_30195 = 0.0;
for (; (e_30195 < 3.0); (e_30195 = (e_30195 + 1.0))) {
{
Value u_30196 = add(x_30190, Value(({ double t54135 = (num(w_30192) * 1.5); (t54135 * (num(({ const Value t54134[] = {i_30194, Value(e_30195), Value(5.0)}; call(G.hash_268, undefined, t54134, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t54136 = c2_30155; ({ const Value t54137[] = {u_30196, Value((num(y_30191) - (num(h4_30193) * 0.5))), Value((num(w_30192) * (0.12 + (0.2 * num(({ const Value t54138[] = {i_30194, Value(e_30195), Value(6.0)}; call(G.hash_268, undefined, t54138, uint32_t(3)); })))))), Value(0.8)}; invoke(t54136, NM(120), SITE(33856), t54137, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t54141 = ({ const Value t54139[] = {({ const Value t54140[] = {get(L5_30158, NM(506), SITE(33857)), G.WHITE18_3500, Value(0.3)}; call(mixc18_30157, undefined, t54140, uint32_t(3)); }), Value((0.26 * num(get(L5_30158, NM(502), SITE(33858)))))}; call(css12_30156, undefined, t54139, uint32_t(2)); }); set(c2_30155, NM(27), t54141, SITE(33859)); t54141; });
(void)({ const Value t54142 = c2_30155; invoke(t54142, NM(204), SITE(33860), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112420
Value w3366(const Call& c) { (void)c;   const double a2_30437 = num(c.fn->held_()[0]); const double b_30438 = num(c.fn->held_()[1]);  Value q2_30441 = c[0]; 
return listed({listed({Value((a2_30437 + ((b_30438 - a2_30437) * num(q2_30441)))), Value(3.3)}), listed({Value((a2_30437 + ((b_30438 - a2_30437) * num(q2_30441)))), Value(6.0)})});
}
// function 117739
Value w3502(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const double S44_31324 = num(c.fn->held_()[2]); const Value st6_31310 = c.fn->held_()[3];   
return f3469(K2_31308, Q6_31309, 41.4, 1.3, 8.0, (0.55 * S44_31324), 3.0, st6_31310);
}
// shell3 118593
Value f3592(Value K2_31991, Value Q6_31992, Value pass2_31993) { Globals& G = *now_; 
const Value t58634 = Q6_31992; needObject(t58634); Value d_31994 = get(t58634, NM(473), SITE(36540)); const Value t58635 = K2_31991; needObject(t58635); Value c2_31995 = get(t58635, NM(186), SITE(36541)); Value css12_31996 = get(t58635, NM(479), SITE(36542)); Value mixc18_31997 = get(t58635, NM(480), SITE(36543)); Value L5_31998 = get(t58635, NM(207), SITE(36544)); Value f3_31999 = get(t58635, NM(116), SITE(36545)); Value dz_32000 = get(t58635, NM(517), SITE(36546)); Value G23_32001 = ({ const Value t58636 = Q6_31992; ({ const Value t58637[] = {get(d_31994, NM(331), SITE(36547))}; invoke(t58636, NM(611), SITE(36548), t58637, uint32_t(1)); }); }); double Zc_32002 = (-num(dz_32000)); Value day17_32003 = get(L5_31998, NM(502), SITE(36549)); Value lines7_32004 = listed({construct(global(NM(653), SITE(36550)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(36551)), nullptr, uint32_t(0))}); Value P15_32005 = ({ const Value t58638[] = {({ const Value t58640 = ({ Obj* t58639 = object(1); copyInto(t58639, Value(object())); Value{t58639}; }); !truthy(t58640) ? t58640 : get(K2_31991, NM(515), SITE(36552)); }), add(TX(295), Value(Jround(num(get(d_31994, NM(103), SITE(36553)))))), Value(function(w3593, "", 0, {d_31994}, 2))}; call(G.remember_3711, undefined, t58638, uint32_t(3)); });
double out10_32006 = Jmax(0.0, ({ double t58643 = ({ double t58642 = ({ Value t58641 = get(K2_31991, NM(103), SITE(36554)); (num(t58641) - num(get(d_31994, NM(331), SITE(36555)))); }); Jhypot(t58642, (Zc_32002 - num(get(d_31994, NM(1753), SITE(36556))))); }); (t58643 - num(get(d_31994, NM(329), SITE(36557)))); })); double near14_32010 = (6.0 - num(dz_32000));
if ((equal(pass2_31993, TX(272)) && less(get(L5_31998, NM(65), SITE(36558)), Value(0.02), 1))) {
{
Value x_32029 = ({ const Value t58644 = K2_31991; ({ const Value t58645[] = {get(d_31994, NM(331), SITE(36559)), get(d_31994, NM(1753), SITE(36560))}; invoke(t58644, NM(523), SITE(36561), t58645, uint32_t(2)); }); }); Value y_32030 = ({ const Value t58646 = K2_31991; ({ const Value t58647[] = {G23_32001, get(d_31994, NM(1753), SITE(36562))}; invoke(t58646, NM(524), SITE(36563), t58647, uint32_t(2)); }); }); double R6_32031 = ({ double t58649 = (num(get(d_31994, NM(329), SITE(36564))) * num(f3_31999)); (t58649 / num(({ Value t58648 = add(get(d_31994, NM(1753), SITE(36565)), dz_32000); add(t58648, Value((num(get(d_31994, NM(329), SITE(36566))) * 0.4))); }))); });
(void)({ const Value t58650[] = {K2_31991, x_32029, y_32030, Value((R6_32031 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58652 = (0.3 * num(get(L5_31998, NM(65), SITE(36567)))); (t58652 * num(({ const Value t58651[] = {Value(out10_32006), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58651, uint32_t(3)); }))); }))}; call(G.glow3_3199, undefined, t58650, uint32_t(6)); });
}
}

{ double i_32033 = 0.0;
for (; ({ double t58654 = i_32033; (t58654 < G.NU_3745); }); (i_32033 = (i_32033 + 1.0))) {
{ double j_32034 = 0.0;
for (; ({ double t58656 = j_32034; (t58656 < G.NV2_3746); }); (j_32034 = (j_32034 + 1.0))) {
{
Value a2_32035 = ({ Value t58657 = element(P15_32005, i_32033); element(t58657, j_32034); }); Value b_32036 = ({ Value t58658 = element(P15_32005, (i_32033 + 1.0)); element(t58658, j_32034); }); Value e_32037 = ({ Value t58659 = element(P15_32005, (i_32033 + 1.0)); element(t58659, (j_32034 + 1.0)); }); Value g_32038 = ({ Value t58660 = element(P15_32005, i_32033); element(t58660, (j_32034 + 1.0)); }); Value mid6_32039 = listed({Value((num(({ Value t58661 = element(a2_32035, 0.0); add(t58661, element(e_32037, 0.0)); })) / 2.0)), Value((num(({ Value t58662 = element(a2_32035, 1.0); add(t58662, element(e_32037, 1.0)); })) / 2.0)), Value((num(({ Value t58663 = element(a2_32035, 2.0); add(t58663, element(e_32037, 2.0)); })) / 2.0)), Value((num(({ Value t58664 = element(a2_32035, 3.0); add(t58664, element(e_32037, 3.0)); })) / 2.0)), Value((num(({ Value t58665 = element(a2_32035, 4.0); add(t58665, element(e_32037, 4.0)); })) / 2.0)), Value((num(({ Value t58666 = element(a2_32035, 5.0); add(t58666, element(e_32037, 5.0)); })) / 2.0))});
if ((f3599(mid6_32039, pass2_31993, K2_31991, Zc_32002, G23_32001) && ({ double t58670 = ({ Value t58667 = element(a2_32035, 1.0); Value t58668 = element(b_32036, 1.0); Value t58669 = element(e_32037, 1.0); Jmin(Jmin(Jmin(num(t58667), num(t58668)), num(t58669)), num(element(g_32038, 1.0))); }); (t58670 > (12.0 - num(dz_32000))); }))) {
{
Value r4_32040 = ({ const Value t58671[] = {get(d_31994, NM(516), SITE(36568)), Value(i_32033), Value(j_32034)}; call(G.hash_268, undefined, t58671, uint32_t(3)); }); Value far8_32041 = ({ const Value t58672[] = {Value(({ Value t58673 = element(a2_32035, 1.0); Jmin(num(t58673), num(element(b_32036, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58672, uint32_t(3)); }); double al_32042 = (equal(pass2_31993, TX(272)) ? ({ double t58677 = ({ double t58676 = ({ double t58675 = (0.05 + (0.07 * num(r4_32040))); (t58675 * Jpow((1.0 - ({ double t58674 = j_32034; (t58674 / G.NV2_3746); })), 1.2)); }); (t58676 * (0.35 + (0.65 * num(day17_32003)))); }); (t58677 + ((0.03 * num(get(L5_31998, NM(65), SITE(36569)))) * num(r4_32040))); }) : ({ double t58679 = ({ double t58678 = (0.045 + (0.1 * Jpow(num(r4_32040), 2.0))); (t58678 * (0.5 + (0.5 * num(day17_32003)))); }); (t58679 + ((0.05 * num(get(L5_31998, NM(65), SITE(36570)))) * num(r4_32040))); }));
double x02_32043 = ({ Value t58680 = f3595(a2_32035, K2_31991); Value t58681 = f3595(b_32036, K2_31991); Value t58682 = f3595(e_32037, K2_31991); Jmin(Jmin(Jmin(num(t58680), num(t58681)), num(t58682)), num(f3595(g_32038, K2_31991))); }); double x12_32044 = ({ Value t58683 = f3595(a2_32035, K2_31991); Value t58684 = f3595(b_32036, K2_31991); Value t58685 = f3595(e_32037, K2_31991); Jmax(Jmax(Jmax(num(t58683), num(t58684)), num(t58685)), num(f3595(g_32038, K2_31991))); });
if ((less(Value(x12_32044), get(get(K2_31991, NM(488), SITE(36571)), NM(7), SITE(36572)), 1) && less(Value(x02_32043), get(K2_31991, NM(526), SITE(36573)), 0))) {
{
(void)({ const Value t58686 = c2_31995; invoke(t58686, NM(119), SITE(36574), nullptr, uint32_t(0)); });
(void)({ const Value t58687 = c2_31995; ({ const Value t58688[] = {f3595(a2_32035, K2_31991), f3596(a2_32035, K2_31991, G23_32001)}; invoke(t58687, NM(326), SITE(36575), t58688, uint32_t(2)); }); });
(void)({ const Value t58689 = c2_31995; ({ const Value t58690[] = {f3595(b_32036, K2_31991), f3596(b_32036, K2_31991, G23_32001)}; invoke(t58689, NM(276), SITE(36576), t58690, uint32_t(2)); }); });
(void)({ const Value t58691 = c2_31995; ({ const Value t58692[] = {f3595(e_32037, K2_31991), f3596(e_32037, K2_31991, G23_32001)}; invoke(t58691, NM(276), SITE(36577), t58692, uint32_t(2)); }); });
(void)({ const Value t58693 = c2_31995; ({ const Value t58694[] = {f3595(g_32038, K2_31991), f3596(g_32038, K2_31991, G23_32001)}; invoke(t58693, NM(276), SITE(36578), t58694, uint32_t(2)); }); });
(void)({ const Value t58695 = c2_31995; invoke(t58695, NM(277), SITE(36579), nullptr, uint32_t(0)); });
double sun_32045 = ((equal(pass2_31993, TX(132)) && less(get(L5_31998, NM(513), SITE(36584)), Value(0.1), 1)) ? ({ Value t58702 = ({ const Value t58696[] = {Value(((({ double t58701 = ({ double t58700 = ({ double t58698 = ({ Value t58697 = get(L5_31998, NM(271), SITE(36580)); (num(t58697) * num(element(mid6_32039, 3.0))); }); (t58698 * num(get(d_31994, NM(329), SITE(36581)))); }); (t58700 + ({ double t58699 = (0.3 * num(element(mid6_32039, 5.0))); (t58699 * num(get(d_31994, NM(227), SITE(36582)))); })); }); (t58701 + (0.35 * std::sin((i_32033 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58696, uint32_t(1)); }); (num(t58702) * num(get(L5_31998, NM(513), SITE(36583)))); }) : 0.0);
(void)({ const Value t58706 = ({ const Value t58703[] = {((sun_32045 > 0.02) ? ({ const Value t58704[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3702, Value(sun_32045)}; call(mixc18_31997, undefined, t58704, uint32_t(3)); }) : (equal(pass2_31993, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58705[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31998, NM(65), SITE(36585)))))}; call(mixc18_31997, undefined, t58705, uint32_t(3)); }))), Value(((al_32042 + (0.4 * sun_32045)) * num(far8_32041)))}; call(css12_31996, undefined, t58703, uint32_t(2)); }); set(c2_31995, NM(27), t58706, SITE(36586)); t58706; });
(void)({ const Value t58707 = c2_31995; invoke(t58707, NM(204), SITE(36587), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58708(listed({listed({a2_32035, g_32038, Value(1.0)}), listed({a2_32035, b_32036, Value(0.0)})})); t58708.next();) { const Value t58709 = listOf(t58708.now()); Value p_32046 = element(t58709, 0.0); Value q2_32047 = element(t58709, 1.0); Value up__32048 = element(t58709, 2.0);
{
Value m3_32049 = ({ const Value t58710 = p_32046; ({ const Value t58711[] = {Value(function(w3600, "", 2, {q2_32047}, 2))}; invoke(t58710, NM(16), SITE(36588), t58711, uint32_t(1)); }); });
if (!f3599(m3_32049, pass2_31993, K2_31991, Zc_32002, G23_32001)) {
continue;
}
Value l_32050 = f3597(p_32046, q2_32047, near14_32010);
if (!truthy(l_32050)) {
continue;
}
Value z_32051 = add(Value(Jmax(near14_32010, (num(({ Value t58712 = element(element(l_32050, 0.0), 1.0); add(t58712, element(element(l_32050, 1.0), 1.0)); })) / 2.0))), dz_32000); Value x02_32052 = f3595(element(l_32050, 0.0), K2_31991); Value x12_32053 = f3595(element(l_32050, 1.0), K2_31991);
if (((Jmax(num(x02_32052), num(x12_32053)) < (num(get(get(K2_31991, NM(488), SITE(36589)), NM(7), SITE(36590))) - 20.0)) || less(Value(Jmin(num(x02_32052), num(x12_32053))), add(get(K2_31991, NM(526), SITE(36591)), Value(20.0)), 1))) {
continue;
}
Value w_32054 = ({ const Value t58713[] = {Value((((truthy(({ const Value t58714 = up__32048; !truthy(t58714) ? t58714 : Value(!truthy(Jmod(i_32033, 4.0))); })) ? 2.4 : ((j_32034 == 0.0) ? 3.0 : 1.1)) * num(f3_31999)) / num(z_32051))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58713, uint32_t(3)); }); double k_32055 = Jround((num(w_32054) * 2.0)); Value S44_32056 = element(lines7_32004, (truthy(({ const Value t58715 = up__32048; !truthy(t58715) ? t58715 : Value(!truthy(Jmod(i_32033, 4.0))); })) ? 1.0 : 0.0));
Value t_32057 = ({ const Value t58716 = S44_32056; ({ const Value t58717[] = {Value(k_32055)}; invoke(t58716, NM(75), SITE(36592), t58717, uint32_t(1)); }); });
if (!truthy(t_32057)) {
(void)({ const Value t58718 = S44_32056; ({ const Value t58719[] = {Value(k_32055), (t_32057 = Value(array()))}; invoke(t58718, NM(76), SITE(36593), t58719, uint32_t(2)); }); });
}
(void)({ const Value t58720 = t_32057; ({ const Value t58721[] = {x02_32052, f3596(element(l_32050, 0.0), K2_31991, G23_32001), x12_32053, f3596(element(l_32050, 1.0), K2_31991, G23_32001)}; invoke(t58720, NM(2), SITE(36594), t58721, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58722(({ const Value t58724 = lines7_32004; invoke(t58724, NM(71), SITE(36595), nullptr, uint32_t(0)); })); t58722.next();) { const Value t58723 = listOf(t58722.now()); Value n3_32060 = element(t58723, 0.0); Value S44_32061 = element(t58723, 1.0);
for (Walk t58725(S44_32061); t58725.next();) { const Value t58726 = listOf(t58725.now()); Value k_32062 = element(t58726, 0.0); Value l_32063 = element(t58726, 1.0);
{
(void)({ const Value t58727 = c2_31995; invoke(t58727, NM(119), SITE(36596), nullptr, uint32_t(0)); });
{ double i_32065 = 0.0;
for (; ({ double t58729 = i_32065; less(Value(t58729), lengthOf(l_32063, SITE(36597)), 0); }); (void)(i_32065 = (i_32065 + 4.0))) {
{
(void)({ const Value t58730 = c2_31995; ({ const Value t58731[] = {element(l_32063, i_32065), element(l_32063, (i_32065 + 1.0))}; invoke(t58730, NM(326), SITE(36598), t58731, uint32_t(2)); }); });
(void)({ const Value t58732 = c2_31995; ({ const Value t58733[] = {element(l_32063, (i_32065 + 2.0)), element(l_32063, (i_32065 + 3.0))}; invoke(t58732, NM(276), SITE(36599), t58733, uint32_t(2)); }); });
}
} }
Value col_32064 = ({ const Value t58734[] = {({ const Value t58735 = L5_31998; ({ const Value t58736[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58735, NM(193), SITE(36600), t58736, uint32_t(1)); }); }), get(L5_31998, NM(104), SITE(36601)), Value((equal(pass2_31993, TX(272)) ? 0.3 : 0.12))}; call(mixc18_31997, undefined, t58734, uint32_t(3)); });
(void)({ const Value t58737 = TX(225); set(c2_31995, NM(325), t58737, SITE(36602)); t58737; });
(void)({ const Value t58740 = ({ const Value t58738[] = {col_32064, Value(({ double t58739 = (equal(pass2_31993, TX(272)) ? 0.5 : 0.85); (t58739 * (truthy(n3_32060) ? 1.0 : 0.8)); }))}; call(css12_31996, undefined, t58738, uint32_t(2)); }); set(c2_31995, NM(289), t58740, SITE(36603)); t58740; });
(void)({ const double t58741 = (num(k_32062) / 2.0); set(c2_31995, NM(290), Value(t58741), SITE(36604)); t58741; });
(void)({ const Value t58742 = c2_31995; invoke(t58742, NM(291), SITE(36605), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58744 = ({ const Value t58743 = n3_32060; !truthy(t58743) ? t58743 : Value(less(get(L5_31998, NM(65), SITE(36606)), Value(0.05), 1)); }); !truthy(t58744) ? t58744 : Value(!equal(pass2_31993, TX(1129))); }))) {
{
(void)({ const Value t58746 = ({ const Value t58745[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31998, NM(65), SITE(36607)))))}; call(css12_31996, undefined, t58745, uint32_t(2)); }); set(c2_31995, NM(289), t58746, SITE(36608)); t58746; });
(void)({ const double t58747 = Jmax(0.7, (num(k_32062) / 6.0)); set(c2_31995, NM(290), Value(t58747), SITE(36609)); t58747; });
(void)({ const Value t58748 = c2_31995; invoke(t58748, NM(291), SITE(36610), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58749 = TX(241); set(c2_31995, NM(325), t58749, SITE(36611)); t58749; });
}
}
}
return undefined;
}
// function 118763
Value w3625(const Call& c) { (void)c;     Value q2_32151 = c[0]; 
return q2_32151;
}
// heaven3 119046
Value f3648(Value E2_32319) { Globals& G = *now_; 
const Value t59216 = E2_32319; needObject(t59216); Value w_32320 = get(t59216, NM(515), SITE(36937)); Value s2_32321 = get(t59216, NM(103), SITE(36938)); Value c2_32322 = get(t59216, NM(186), SITE(36939)); Value L5_32323 = get(t59216, NM(207), SITE(36940)); Value box11_32324 = get(t59216, NM(488), SITE(36941)); Value right3_32325 = get(t59216, NM(526), SITE(36942)); Value yh_32326 = get(t59216, NM(872), SITE(36943)); Value turn8_32327 = get(t59216, NM(610), SITE(36944)); Value f3_32328 = get(t59216, NM(116), SITE(36945)); Value time_32329 = get(t59216, NM(507), SITE(36946)); double view10_32330 = (num(({ const Value t59217 = w_32320; ({ const Value t59218[] = {s2_32321}; invoke(t59217, NM(669), SITE(36947), t59218, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32331 = (num(f3_32328) / 444.0); double near14_32332 = M_PI;
if (less(get(L5_32323, NM(549), SITE(36948)), Value(0.02), 1)) {
{
Value el2_32338 = f3646(get(w_32320, NM(516), SITE(36949))); double px3_32339 = (truthy(get(get(E2_32319, NM(268), SITE(36952)), NM(15), SITE(36953))) ? Jmin((M_PI * 0.99), (((num(right3_32325) - num(get(box11_32324, NM(7), SITE(36950)))) / 2.0) / num(f3_32328))) : std::atan((((num(right3_32325) - num(get(box11_32324, NM(7), SITE(36951)))) / 2.0) / num(f3_32328)))); double top3_32340 = std::atan(((num(yh_32326) - num(get(box11_32324, NM(8), SITE(36954)))) / num(f3_32328)));
if (truthy(el2_32338)) {
{
double X0_32341 = ({ double t59219 = Jmod((Jmod(((view10_32330 - px3_32339) / G.TAU50_3750), 1.0) + 1.0), 1.0); (t59219 * G.NW_3764); }); double W9_32342 = ({ double t59220 = ((2.0 * px3_32339) / G.TAU50_3750); (t59220 * G.NW_3764); }); double y02_32343 = Jmax(0.0, ((0.5 - (top3_32340 / 2.2)) * G.NH_3765)); double y12_32344 = (0.5 * G.NH_3765); double one11_32345 = Jmin(W9_32342, (G.NW_3764 - X0_32341)); double cut3_32346 = ((one11_32345 / W9_32342) * (num(right3_32325) - num(get(box11_32324, NM(7), SITE(36955)))));
(void)({ const double t59221 = (0.8 * num(get(L5_32323, NM(549), SITE(36956)))); set(c2_32322, NM(30), Value(t59221), SITE(36957)); t59221; });
(void)({ const Value t59222 = TX(751); set(c2_32322, NM(468), t59222, SITE(36958)); t59222; });
(void)({ const bool t59223 = true; set(c2_32322, NM(1263), Value(t59223), SITE(36959)); t59223; });
(void)({ const Value t59224 = c2_32322; ({ const Value t59225[] = {el2_32338, Value(X0_32341), Value(y02_32343), Value(one11_32345), Value((y12_32344 - y02_32343)), get(box11_32324, NM(7), SITE(36960)), get(box11_32324, NM(8), SITE(36961)), Value(cut3_32346), Value((num(yh_32326) - num(get(box11_32324, NM(8), SITE(36962)))))}; invoke(t59224, NM(47), SITE(36963), t59225, uint32_t(9)); }); });
if ((one11_32345 < (W9_32342 - 0.01))) {
(void)({ const Value t59226 = c2_32322; ({ const Value t59227[] = {el2_32338, Value(0.0), Value(y02_32343), Value((W9_32342 - one11_32345)), Value((y12_32344 - y02_32343)), add(get(box11_32324, NM(7), SITE(36964)), Value(cut3_32346)), get(box11_32324, NM(8), SITE(36965)), Value(((num(right3_32325) - num(get(box11_32324, NM(7), SITE(36966)))) - cut3_32346)), Value((num(yh_32326) - num(get(box11_32324, NM(8), SITE(36967)))))}; invoke(t59226, NM(47), SITE(36968), t59227, uint32_t(9)); }); });
}
(void)({ const double t59228 = 1.0; set(c2_32322, NM(30), Value(t59228), SITE(36969)); t59228; });
(void)({ const Value t59229 = TX(493); set(c2_32322, NM(468), t59229, SITE(36970)); t59229; });
}
}
}
}
{
double sway2_32347 = ({ double t59232 = ({ double t59230 = ((num(get(get(E2_32319, NM(268), SITE(36971)), NM(174), SITE(36972))) / 24.0) / 27.3); (t59230 * G.TAU50_3750); }); (t59232 + (6.0 * num(({ const Value t59231[] = {get(w_32320, NM(516), SITE(36973)), Value(1.0)}; call(G.hash_268, undefined, t59231, uint32_t(2)); })))); }); double az_32348 = (f3649((near14_32332 + (0.06 * std::sin(sway2_32347))), MISSING, view10_32330) - 0.1); double el2_32349 = (0.245 + (0.035 * std::cos(sway2_32347))); Value p_32350 = ({ const Value t59233[] = {Value(az_32348), Value(el2_32349)}; call(turn8_32327, undefined, t59233, uint32_t(2)); }); double r4_32351 = (19.0 * big4_32331);
if (truthy(p_32350)) {
{
Value sun_32352 = get(get(E2_32319, NM(544), SITE(36974)), NM(501), SITE(36975)); Value li_32353 = f3641(made(SHAPE(586), {made(SHAPE(587), {({ Obj* t59234 = object(2); copyInto(t59234, sun_32352); t59234->put(NM(550), Value((view10_32330 + (1.35 * std::atan((1.5 * ({ double t59237 = (num(get(sun_32352, NM(550), SITE(36976))) - view10_32330); (t59237 - ({ double t59236 = G.TAU50_3750; (t59236 * Jround(({ double t59235 = (num(get(sun_32352, NM(550), SITE(36977))) - view10_32330); (t59235 / G.TAU50_3750); }))); })); }))))))); Value{t59234}; })})}), az_32348, el2_32349, undefined);
(void)({ const double t59238 = Jmax(0.2, num(element(li_32353, 1.0))); put(li_32353, Value(1.0), Value(t59238)); t59238; });
(void)({ Value t59241 = glue({TX(2351), Value(Jround((r4_32351 * 4.0))), TX(254), ({ const Value t59239 = element(li_32353, 0.0); ({ const Value t59240[] = {Value(2.0)}; invoke(t59239, NM(437), SITE(36978), t59240, uint32_t(1)); }); }), TX(254), element(li_32353, 1.0)}); Value t59242 = element(p_32350, 0.0); Value t59243 = element(p_32350, 1.0); f3640(E2_32319, t59241, t59242, t59243, (56.0 * big4_32331), (56.0 * big4_32331), 1.0, Value(function(w3650, "", 1, {Value(r4_32351), li_32353}, 2))); });
}
}
}
Value C7_32334 = f3638(w_32320, s2_32321);
if (truthy(C7_32334)) {
{
double az_32356 = f3649((near14_32332 + ({ double t59244 = (less(f3651(2.0, C7_32334), Value(0.5), 0) ? (-1.0) : 1.0); (t59244 * (0.5 + (0.4 * num(f3651(3.0, C7_32334))))); })), MISSING, view10_32330); double el2_32357 = (0.26 + (0.1 * num(f3651(4.0, C7_32334)))); Value p_32358 = ({ const Value t59245[] = {Value(az_32356), Value(el2_32357)}; call(turn8_32327, undefined, t59245, uint32_t(2)); }); Value q2_32359 = ({ const Value t59246[] = {get(get(get(E2_32319, NM(544), SITE(36979)), NM(501), SITE(36980)), NM(550), SITE(36981)), get(get(get(E2_32319, NM(544), SITE(36982)), NM(501), SITE(36983)), NM(547), SITE(36984))}; call(turn8_32327, undefined, t59246, uint32_t(2)); }); const Value t59247 = listOf(f3641(E2_32319, az_32356, el2_32357, undefined)); Value a2_32360 = element(t59247, 0.0);
if (truthy(p_32358)) {
{
Value away3_32362 = (truthy(q2_32359) ? Value(({ double t59250 = ({ Value t59248 = element(p_32358, 1.0); (num(t59248) - num(element(q2_32359, 1.0))); }); std::atan2(t59250, ({ Value t59249 = element(p_32358, 0.0); (num(t59249) - num(element(q2_32359, 0.0))); })); })) : add(a2_32360, Value(M_PI)));
{
double x_32364 = std::cos(num(away3_32362)); double y_32365 = std::sin(num(away3_32362)); double low9_32366 = 0.42;
if ((y_32365 > low9_32366)) {
(void)(away3_32362 = Value((((x_32364 < 0.0) || ((x_32364 == 0.0) && less(f3651(7.0, C7_32334), Value(0.5), 0))) ? (M_PI - std::asin(low9_32366)) : std::asin(low9_32366))));
}
}
(void)({ const Value t59251 = c2_32322; invoke(t59251, NM(35), SITE(36985), nullptr, uint32_t(0)); });
(void)({ const Value t59252 = c2_32322; ({ const Value t59253[] = {element(p_32358, 0.0), element(p_32358, 1.0)}; invoke(t59252, NM(187), SITE(36986), t59253, uint32_t(2)); }); });
(void)({ const Value t59254 = c2_32322; ({ const Value t59255[] = {away3_32362}; invoke(t59254, NM(279), SITE(36987), t59255, uint32_t(1)); }); });
double W9_32363 = ((110.0 + (70.0 * num(f3651(5.0, C7_32334)))) * big4_32331);
(void)({ const Value t59257 = ({ const Value t59256[] = {Value(0.7), Value(1.0), get(L5_32323, NM(549), SITE(36988))}; call(G.mix3_265, undefined, t59256, uint32_t(3)); }); set(c2_32322, NM(30), t59257, SITE(36989)); t59257; });
if (less(f3651(6.0, C7_32334), Value(0.5), 0)) {
(void)({ const Value t59258 = c2_32322; ({ const Value t59259[] = {Value(1.0), Value((-1.0))}; invoke(t59258, NM(188), SITE(36990), t59259, uint32_t(2)); }); });
}
(void)f3644(c2_32322, W9_32363);
(void)({ const Value t59260 = c2_32322; invoke(t59260, NM(40), SITE(36991), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3652(E2_32319, view10_32330, turn8_32327, big4_32331);
return undefined;
}
Value w3648(const Call& c) { (void)c;  return Value(f3648(c[0])); }
// function 119940
Value w3700(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32790 = c.fn->held_()[0]; const Value time_32795 = c.fn->held_()[1]; const Value q2_32791 = c.fn->held_()[2]; const Value S44_32792 = c.fn->held_()[3]; const Value i_32793 = c.fn->held_()[4]; const Value k_32794 = c.fn->held_()[5];  Value c2_32796 = c[0]; 
return ({ Value t60237 = ({ const Value t60235[] = {c2_32796, w_32790, Value((std::floor((num(time_32795) * 10.0)) / 10.0))}; call(G.FAKE_3801, undefined, t60235, uint32_t(3)); }); Value t60238 = element(get(S44_32792, NM(124), SITE(37518)), i_32793); f3661(t60237, q2_32791, S44_32792, i_32793, k_32794, Value(0.0), Value(0.0), Value(0.0), 20.0, t60238, (truthy(get(q2_32791, NM(271), SITE(37520))) ? ({ const Value t60236[] = {element(get(S44_32792, NM(124), SITE(37519)), i_32793)}; call(G.tone_3782, undefined, t60236, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// lattice 121197
Value f3745(Value P15_33161, Value x_33162, double w0_33163, double w1_33164, Value h4_33165, double n3_33166) { 
Value l_33167 = listed({listed({listed({Value((num(x_33162) - w0_33163)), Value(0.0)}), listed({Value((num(x_33162) - w1_33164)), h4_33165})}), listed({listed({add(x_33162, Value(w0_33163)), Value(0.0)}), listed({add(x_33162, Value(w1_33164)), h4_33165})})});
{ double i_33168 = 0.0;
for (; (i_33168 < n3_33166); (i_33168 = (i_33168 + 1.0))) {
{
double a2_33169 = ((num(h4_33165) * i_33168) / n3_33166); double b_33170 = ((num(h4_33165) * (i_33168 + 1.0)) / n3_33166);
(void)({ const Value t61045 = l_33167; ({ const Value t61046[] = {listed({listed({Value((num(x_33162) - num(f3746(a2_33169, w0_33163, w1_33164, h4_33165)))), Value(a2_33169)}), listed({add(x_33162, f3746(b_33170, w0_33163, w1_33164, h4_33165)), Value(b_33170)})}), listed({listed({add(x_33162, f3746(a2_33169, w0_33163, w1_33164, h4_33165)), Value(a2_33169)}), listed({Value((num(x_33162) - num(f3746(b_33170, w0_33163, w1_33164, h4_33165)))), Value(b_33170)})}), listed({listed({Value((num(x_33162) - num(f3746(b_33170, w0_33163, w1_33164, h4_33165)))), Value(b_33170)}), listed({add(x_33162, f3746(b_33170, w0_33163, w1_33164, h4_33165)), Value(b_33170)})})}; invoke(t61045, NM(2), SITE(38051), t61046, uint32_t(3)); }); });
}
} }
return l_33167;
}
// r4 123583
Value f3863(double n3_34078, Value s2_34065) { Globals& G = *now_; 
return ({ const Value t63074[] = {s2_34065, Value(n3_34078), Value(35.0)}; call(G.hash_268, undefined, t63074, uint32_t(3)); });
}
// lampfall 126269
Value f4022(Value K2_35257) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66342 = get(K2_35257, NM(619), SITE(40727)); element(t66342, get(K2_35257, NM(620), SITE(40728))); }), NM(1253), SITE(40729))) && !truthy(get(({ Value t66343 = get(K2_35257, NM(619), SITE(40730)); element(t66343, get(K2_35257, NM(622), SITE(40731))); }), NM(1253), SITE(40732))))) {
return undefined;
}
Value n3_35258 = ({ const Value t66344[] = {K2_35257}; call(G.eve3_3928, undefined, t66344, uint32_t(1)); });
if (less(n3_35258, Value(0.04), 0)) {
return undefined;
}
const Value t66345 = K2_35257; needObject(t66345); Value c2_35259 = get(t66345, NM(186), SITE(40733)); Value f3_35260 = get(t66345, NM(116), SITE(40734)); Value dz_35261 = get(t66345, NM(517), SITE(40735)); Value PX_35262 = get(t66345, NM(523), SITE(40736)); Value PY_35263 = get(t66345, NM(524), SITE(40737)); Value world_35264 = get(t66345, NM(515), SITE(40738)); Value sm_35265 = ({ const Value t66346[] = {get(K2_35257, NM(618), SITE(40739)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t66346, uint32_t(3)); });
(void)({ const Value t66347 = c2_35259; invoke(t66347, NM(35), SITE(40740), nullptr, uint32_t(0)); });
(void)({ const Value t66348 = TX(751); set(c2_35259, NM(468), t66348, SITE(40741)); t66348; });
for (Walk t66349(({ double t66350 = (num(get(K2_35257, NM(613), SITE(40742))) - 30.0); f796(world_35264, Value(t66350), add(get(K2_35257, NM(614), SITE(40743)), Value(30.0)), undefined); })); t66349.next();) { Value e_35266 = t66349.now();
{
Value q2_35267 = ({ const Value t66351 = world_35264; ({ const Value t66352[] = {get(e_35266, NM(103), SITE(40744))}; invoke(t66351, NM(661), SITE(40745), t66352, uint32_t(1)); }); }); Value edge8_35268 = (less(get(e_35266, NM(271), SITE(40746)), Value(0.0), 0) ? ({ const Value t66353[] = {q2_35267}; call(G.farOf_299, undefined, t66353, uint32_t(1)); }) : ({ const Value t66354[] = {q2_35267}; call(G.nearOf_298, undefined, t66354, uint32_t(1)); })); Value z_35269 = add(edge8_35268, Value(({ Value t66356 = get(e_35266, NM(271), SITE(40747)); (num(t66356) * (({ Value t66355 = get(G.MAST_1462, NM(270), SITE(40748)); (num(t66355) - num(get(G.MAST_1462, NM(442), SITE(40749)))); }) + 1.4)); }))); double m3_35270 = (num(f3_35260) / num(add(z_35269, dz_35261))); Value H7_35271 = ({ const Value t66357 = world_35264; ({ const Value t66358[] = {get(e_35266, NM(103), SITE(40750))}; invoke(t66357, NM(42), SITE(40751), t66358, uint32_t(1)); }); }); Value x_35272 = ({ const Value t66359[] = {get(e_35266, NM(103), SITE(40752)), z_35269}; call(PX_35262, undefined, t66359, uint32_t(2)); }); Value y_35273 = ({ const Value t66360[] = {H7_35271, z_35269}; call(PY_35263, undefined, t66360, uint32_t(2)); }); double R6_35274 = (10.0 * m3_35270); Value col_35275 = (truthy(get(e_35266, NM(559), SITE(40753))) ? G.PALE2_1466 : G.SODIUM_1465);
(void)({ const Value t66361 = c2_35259; invoke(t66361, NM(35), SITE(40754), nullptr, uint32_t(0)); });
(void)({ const Value t66362 = c2_35259; invoke(t66362, NM(119), SITE(40755), nullptr, uint32_t(0)); });
double a2_35277 = (std::floor(((num(get(e_35266, NM(103), SITE(40756))) - 20.0) / 10.0)) * 10.0);
{ double X_35283 = a2_35277;
for (; (X_35283 <= (a2_35277 + 50.0)); (void)(X_35283 = (X_35283 + 10.0))) {
(void)({ const Value t66364 = c2_35259; ({ const Value t66365[] = {({ const Value t66366[] = {Value(X_35283), ({ const Value t66367[] = {q2_35267}; call(G.farOf_299, undefined, t66367, uint32_t(1)); })}; call(PX_35262, undefined, t66366, uint32_t(2)); }), ({ const Value t66368[] = {({ const Value t66369 = world_35264; ({ const Value t66370[] = {Value(X_35283)}; invoke(t66369, NM(42), SITE(40757), t66370, uint32_t(1)); }); }), ({ const Value t66371[] = {q2_35267}; call(G.farOf_299, undefined, t66371, uint32_t(1)); })}; call(PY_35263, undefined, t66368, uint32_t(2)); })}; invoke(t66364, NM(276), SITE(40758), t66365, uint32_t(2)); }); });
} }
{ double X_35284 = (a2_35277 + 50.0);
for (; (X_35284 >= a2_35277); (void)(X_35284 = (X_35284 - 10.0))) {
(void)({ const Value t66373 = c2_35259; ({ const Value t66374[] = {({ const Value t66375[] = {Value(X_35284), ({ const Value t66376[] = {q2_35267}; call(G.nearOf_298, undefined, t66376, uint32_t(1)); })}; call(PX_35262, undefined, t66375, uint32_t(2)); }), ({ const Value t66377[] = {({ const Value t66378 = world_35264; ({ const Value t66379[] = {Value(X_35284)}; invoke(t66378, NM(42), SITE(40759), t66379, uint32_t(1)); }); }), ({ const Value t66380[] = {q2_35267}; call(G.nearOf_298, undefined, t66380, uint32_t(1)); })}; call(PY_35263, undefined, t66377, uint32_t(2)); })}; invoke(t66373, NM(276), SITE(40760), t66374, uint32_t(2)); }); });
} }
(void)({ const Value t66381 = c2_35259; invoke(t66381, NM(277), SITE(40761), nullptr, uint32_t(0)); });
(void)({ const Value t66382 = c2_35259; invoke(t66382, NM(121), SITE(40762), nullptr, uint32_t(0)); });
(void)({ double t66383 = (1.0 + (0.25 * num(sm_35265))); f4023(x_35272, y_35273, t66383, 0.42, (less(get(e_35266, NM(271), SITE(40763)), Value(0.0), 0) ? 0.34 : 0.2), c2_35259, K2_35257, R6_35274, col_35275, n3_35258); });
(void)({ const Value t66384 = c2_35259; invoke(t66384, NM(40), SITE(40764), nullptr, uint32_t(0)); });
if (less(get(e_35266, NM(271), SITE(40765)), Value(0.0), 0)) {
{
Value zw_35285 = add(edge8_35268, get(G.WALL_1463, NM(442), SITE(40766))); double mw_35286 = (num(f3_35260) / num(add(zw_35285, dz_35261))); Value up6_35287 = (truthy(({ const Value t66385[] = {world_35264, get(e_35266, NM(103), SITE(40769))}; call(G.noiseAt_1472, undefined, t66385, uint32_t(2)); })) ? get(G.WALL_1463, NM(1423), SITE(40767)) : get(G.WALL_1463, NM(227), SITE(40768)));
(void)({ const Value t66386 = c2_35259; invoke(t66386, NM(35), SITE(40770), nullptr, uint32_t(0)); });
(void)({ const Value t66387 = c2_35259; invoke(t66387, NM(119), SITE(40771), nullptr, uint32_t(0)); });
(void)({ const Value t66388 = c2_35259; ({ const Value t66389[] = {Value((num(({ const Value t66390[] = {get(e_35266, NM(103), SITE(40772)), zw_35285}; call(PX_35262, undefined, t66390, uint32_t(2)); })) - (12.0 * mw_35286))), ({ const Value t66391[] = {add(H7_35271, up6_35287), zw_35285}; call(PY_35263, undefined, t66391, uint32_t(2)); }), Value((24.0 * mw_35286)), Value((num(up6_35287) * mw_35286))}; invoke(t66388, NM(120), SITE(40773), t66389, uint32_t(4)); }); });
(void)({ const Value t66392 = c2_35259; invoke(t66392, NM(121), SITE(40774), nullptr, uint32_t(0)); });
(void)({ Value t66395 = ({ const Value t66393[] = {get(e_35266, NM(103), SITE(40775)), zw_35285}; call(PX_35262, undefined, t66393, uint32_t(2)); }); Value t66396 = ({ const Value t66394[] = {add(add(H7_35271, up6_35287), Value(1.0)), zw_35285}; call(PY_35263, undefined, t66394, uint32_t(2)); }); f4023(t66395, t66396, (0.9 + (0.2 * num(sm_35265))), 0.5, 0.5, c2_35259, K2_35257, R6_35274, col_35275, n3_35258); });
(void)({ const Value t66397 = c2_35259; invoke(t66397, NM(40), SITE(40776), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66398 = c2_35259; invoke(t66398, NM(40), SITE(40777), nullptr, uint32_t(0)); });
return undefined;
}
// strip6 129864
Value f4121(Value a2_36061, Value b2_36062, Box* last4_36024, Value now5_36038, Value L5_35998, Value m3_36053) { 
for (Walk t67602(listed({listed({last4_36024->v, a2_36061}), listed({last4_36024->v, b2_36062}), listed({now5_36038, b2_36062}), listed({last4_36024->v, a2_36061}), listed({now5_36038, b2_36062}), listed({now5_36038, a2_36061})})); t67602.next();) { const Value t67603 = listOf(t67602.now()); Value t_36063 = element(t67603, 0.0); Value k_36064 = element(t67603, 1.0);
(void)f4120(t_36063, k_36064, L5_35998, m3_36053);
}
return undefined;
}
// function 130047
Value w4133(const Call& c) { (void)c;     Value e_36212 = c[0]; 
return get(get(e_36212, NM(1204), SITE(41761)), NM(259), SITE(41762));
}
// wide4 130055
Value f4135(Value A3_36220, Value N8_36132) { 
return ({ const Value t68029 = A3_36220; ({ const Value t68030[] = {Value(function(w4136, "", 2, {A3_36220, N8_36132}, 2))}; invoke(t68029, NM(16), SITE(41763), t68030, uint32_t(1)); }); });
}
// tone3 130178
Value f4168(Value e_36332, Value k_36333, Value sc_36278) { Globals& G = *now_; 
return ({ const Value t68224[] = {({ const Value t68225 = sc_36278; ({ const Value t68226[] = {get(k_36333, NM(186), SITE(41986))}; invoke(t68225, NM(512), SITE(41987), t68226, uint32_t(1)); }); }), get(get(e_36332, NM(1204), SITE(41988)), NM(259), SITE(41989))}; call(G.dim6_4215, undefined, t68224, uint32_t(2)); });
}
// beds2 130213
Value f4189(Value sc_36368, Value L5_36369, Value l_36370, Value o_36371, Value W9_36372, Value own9_36373) { Globals& G = *now_; 
Value Q6_36374 = (truthy(get(sc_36368, NM(548), SITE(42060))) ? null : ({ const Value t68278[] = {sc_36368, get(element(l_36370, 0.0), NM(103), SITE(42059))}; call(G.steep2_4244, undefined, t68278, uint32_t(2)); }));
(void)({ double t68281 = (truthy(({ const Value t68279 = Q6_36374; !truthy(t68279) ? t68279 : Value(equal(get(Q6_36374, NM(152), SITE(42068)), Value(21.0))); })) ? (truthy(get(Q6_36374, NM(1194), SITE(42067))) ? (equal(get(get(get(sc_36368, NM(4), SITE(42061)), NM(104), SITE(42062)), NM(80), SITE(42063)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36368, NM(4), SITE(42064)), NM(104), SITE(42065)), NM(80), SITE(42066)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68282 = ({ const Value t68280 = own9_36373; truthy(t68280) ? t68280 : Value(function(w4190, "", 1, {sc_36368}, 2)); }); Value t68283 = Value(function(w4191, "", 1, {sc_36368}, 2)); f4142(L5_36369, l_36370, t68281, t68282, W9_36372, t68283, Value(function(w4192, "", 1, {}, 2))); });
return undefined;
}
// function 130240
Value w4203(const Call& c) { (void)c;     Value e_36419 = c[0]; 
return ({ const Value t68339 = get(e_36419, NM(58), SITE(42155)); truthy(t68339) ? t68339 : Value(!equal(get(e_36419, NM(729), SITE(42156)), null)); });
}
// face5 130273
Value f4208(Value sc_36425, Value L5_36426, Value a2_36427, Value b_36428, Value c2_36429, Value d_36430, Value cut3_36431, Value o_36432, Value rough_36433, Value afar2_36434) { Globals& G = *now_; if (missing(rough_36433)) rough_36433 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36434)) afar2_36434 = Value(false); 
Value Q6_36435 = f4207(sc_36425, cut3_36431); Value sd_36436 = get(get(sc_36425, NM(4), SITE(42172)), NM(516), SITE(42173)); double len3_36437 = ({ Value t68352 = get(b_36428, NM(103), SITE(42174)); (num(t68352) - num(get(a2_36427, NM(103), SITE(42175)))); }); Value id_36438 = get(get(get(sc_36425, NM(4), SITE(42176)), NM(104), SITE(42177)), NM(80), SITE(42178)); Value base11_36439 = ({ const Value t68353 = sc_36425; ({ const Value t68354[] = {({ const Value t68356 = ({ const Value t68355[] = {id_36438, get(cut3_36431, NM(83), SITE(42179))}; call(G.soilOf2_2542, undefined, t68355, uint32_t(2)); }); truthy(t68356) ? t68356 : get(get(a2_36427, NM(1204), SITE(42180)), NM(566), SITE(42181)); })}; invoke(t68353, NM(219), SITE(42182), t68354, uint32_t(1)); }); }); double n3_36440 = Jmax(1.0, Jround((len3_36437 / (truthy(afar2_36434) ? 3.4 : 1.15)))); double high4_36441 = ({ double t68359 = ({ Value t68357 = get(d_36430, NM(140), SITE(42183)); (num(t68357) - num(get(a2_36427, NM(140), SITE(42184)))); }); Jmax(t68359, ({ Value t68358 = get(c2_36429, NM(140), SITE(42185)); (num(t68358) - num(get(b_36428, NM(140), SITE(42186)))); })); }); double mAll_36443 = f4209(high4_36441, afar2_36434); double mid6_36444 = (num(({ Value t68360 = get(cut3_36431, NM(60), SITE(42187)); add(t68360, get(cut3_36431, NM(129), SITE(42188))); })) / 2.0); Value G23_36445 = Value(array());
Value body3_36447 = ({ const Value t68361 = sc_36425; ({ const Value t68362[] = {base11_36439, Value(0.32)}; invoke(t68361, NM(512), SITE(42189), t68362, uint32_t(2)); }); }); Value pale2_36448 = ({ const Value t68363 = sc_36425; ({ const Value t68364[] = {({ const Value t68365[] = {base11_36439, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4214, undefined, t68365, uint32_t(3)); }), Value(0.5)}; invoke(t68363, NM(512), SITE(42190), t68364, uint32_t(2)); }); }); Value dark5_36449 = ({ const Value t68366[] = {({ const Value t68367 = sc_36425; ({ const Value t68368[] = {base11_36439, Value(0.2)}; invoke(t68367, NM(512), SITE(42191), t68368, uint32_t(2)); }); }), Value(0.62)}; call(G.dim6_4215, undefined, t68366, uint32_t(2)); });


{ double i_36476 = (-1.0);
for (; (i_36476 <= (n3_36440 + 1.0)); (i_36476 = (i_36476 + 1.0))) {
{
bool whole3_36477 = ((i_36476 <= 0.0) || (i_36476 >= n3_36440)); Value X_36478 = ({ Value t68373 = get(a2_36427, NM(103), SITE(42192)); add(t68373, Value(((len3_36437 * ({ double t68372 = i_36476; (t68372 + (whole3_36477 ? 0.0 : (0.62 * (num(({ const Value t68370[] = {sd_36436, Value(995.0), Value(({ double t68371 = Jround((num(get(a2_36427, NM(103), SITE(42193))) * 2.0)); (t68371 + i_36476); }))}; call(G.hash_268, undefined, t68370, uint32_t(3)); })) - 0.5)))); })) / n3_36440))); }); double u_36479 = ((num(X_36478) - num(get(a2_36427, NM(103), SITE(42194)))) / len3_36437); Value F6_36480 = ({ const Value t68374[] = {get(a2_36427, NM(124), SITE(42195)), get(b_36428, NM(124), SITE(42196)), Value(u_36479)}; call(G.lerp32_4245, undefined, t68374, uint32_t(3)); }); Value K2_36481 = ({ const Value t68375[] = {get(d_36430, NM(124), SITE(42197)), get(c2_36429, NM(124), SITE(42198)), Value(u_36479)}; call(G.lerp32_4245, undefined, t68375, uint32_t(3)); }); double H7_36482 = ({ Value t68376 = element(K2_36481, 1.0); (num(t68376) - num(element(F6_36480, 1.0))); }); double ox_36483 = (({ Value t68377 = element(K2_36481, 0.0); (num(t68377) - num(element(F6_36480, 0.0))); }) / 2.5); double oz_36484 = (({ Value t68378 = element(K2_36481, 2.0); (num(t68378) - num(element(F6_36480, 2.0))); }) / 2.5); Value big4_36485 = ({ const Value t68379[] = {Value((H7_36482 / 3.5))}; call(G.clamp4_264, undefined, t68379, uint32_t(1)); }); double lip_36486 = (equal(get(Q6_36435, NM(152), SITE(42199)), Value(23.0)) ? 0.0 : ({ double t68381 = (num(big4_36485) * Jmin(1.7, (H7_36482 * 0.24))); (t68381 * num(({ Value t68380 = f4212(985.0, (num(X_36478) / 8.5), sd_36436); add(t68380, Value((0.7 * num(f4212(986.0, (num(X_36478) / 2.6), sd_36436))))); }))); })); double rib_36487 = Jpow((1.0 - std::fabs(num(f4212(987.0, (num(X_36478) / num(get(Q6_36435, NM(96), SITE(42200)))), sd_36436)))), 2.0); double rib2_36488 = std::fabs(num(f4212(988.0, (num(X_36478) / (num(get(Q6_36435, NM(96), SITE(42201))) * 0.32)), sd_36436))); double rub3_36489 = ({ double t68386 = ({ double t68384 = (num(get(Q6_36435, NM(191), SITE(42202))) * num(big4_36485)); (t68384 * num(({ const Value t68382[] = {Value(({ double t68383 = (0.2 + (1.2 * num(f4212(989.0, (num(X_36478) / 6.2), sd_36436)))); (t68383 + (0.6 * num(f4212(992.0, (num(X_36478) / 2.1), sd_36436)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68382, uint32_t(3)); }))); }); (t68386 * (0.6 + (0.55 * num(({ const Value t68385[] = {sd_36436, Value(997.0), Value(Jround((num(X_36478) * 4.0)))}; call(G.hash_268, undefined, t68385, uint32_t(3)); }))))); }); Value l_36490 = Value(array()); double T03_36491 = Jmax(1.0, (H7_36482 / num(get(Q6_36435, NM(835), SITE(42203))))); Value end2_36492 = ((i_36476 <= 0.0) ? element(rough_36433, 0.0) : ((i_36476 >= n3_36440) ? element(rough_36433, 1.0) : Value(1.0))); double m3_36493 = (!truthy(end2_36492) ? 1.0 : (whole3_36477 ? f4209(H7_36482, afar2_36434) : mAll_36443));
(void)({ const Value t68387 = G23_36445; ({ const Value t68388[] = {l_36490}; invoke(t68387, NM(2), SITE(42204), t68388, uint32_t(1)); }); });
if (!truthy(end2_36492)) {
{
for (Walk t68389(listed({Value(0.0), Value(1.0)})); t68389.next();) { Value e_36494 = t68389.now();
(void)({ const Value t68390 = l_36490; ({ const Value t68391[] = {made(SHAPE(665), {(truthy(e_36494) ? K2_36481 : F6_36480), X_36478, Value((num(e_36494) * H7_36482)), Value(f4211(X_36478, (num(e_36494) * H7_36482), mid6_36444, Q6_36435, cut3_36431, sd_36436)), Value(0.5), Value(0.0), Value(H7_36482), null, Value(0.0), null, e_36494})}; invoke(t68390, NM(2), SITE(42205), t68391, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36495 = 0.0;
for (; (e_36495 <= m3_36493); (e_36495 = (e_36495 + 1.0))) {
{
double v_36496 = (e_36495 / m3_36493); double y_36497 = ((e_36495 == m3_36493) ? H7_36482 : Jmax(0.0, (((H7_36482 * 0.985) + lip_36486) * (v_36496 + (((whole3_36477 || !truthy(e_36495)) || (e_36495 >= (m3_36493 - 1.0))) ? 0.0 : ((0.62 / m3_36493) * (num(({ const Value t68393[] = {sd_36436, Value(993.0), Value(Jround((num(X_36478) * 4.0))), Value(e_36495)}; call(G.hash_268, undefined, t68393, uint32_t(4)); })) - 0.5))))))); double bed3_36498 = f4211(X_36478, y_36497, mid6_36444, Q6_36435, cut3_36431, sd_36436); double k_36499 = std::floor(bed3_36498); Value t_36500 = ({ const Value t68394[] = {get(cut3_36431, NM(532), SITE(42206)), Value(k_36499), Value(2.0)}; call(G.hash_268, undefined, t68394, uint32_t(3)); }); Value block8_36501 = ({ const Value t68395[] = {Value(((num(get(cut3_36431, NM(532), SITE(42207))) * 31.0) + k_36499)), Value(std::floor(({ Value t68397 = add(X_36478, Value((3.0 * num(({ const Value t68396[] = {get(cut3_36431, NM(532), SITE(42208)), Value(k_36499), Value(9.0)}; call(G.hash_268, undefined, t68396, uint32_t(3)); }))))); (num(t68397) / ((num(get(Q6_36435, NM(835), SITE(42209))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68395, uint32_t(3)); }); Value stair_36502 = (equal(get(Q6_36435, NM(152), SITE(42210)), Value(21.0)) ? ({ const Value t68398[] = {Value(v_36496), ({ const Value t68399[] = {Value((((k_36499 + 0.5) + (0.5 * num(t_36500))) / T03_36491))}; call(G.clamp4_264, undefined, t68399, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68398, uint32_t(3)); }) : Value(v_36496));
Value back6_36503 = Value(({ double t68404 = (0.12 + (num(get(Q6_36435, NM(245), SITE(42211))) * num(stair_36502))); (t68404 + (num(big4_36485) * ({ double t68403 = ({ double t68400 = ((num(get(Q6_36435, NM(339), SITE(42212))) * (1.0 - rib_36487)) * (0.45 + (0.4 * v_36496))); (t68400 + ((0.35 * num(get(Q6_36435, NM(339), SITE(42213)))) * rib2_36488)); }); (t68403 + ({ Value t68402 = get(Q6_36435, NM(143), SITE(42214)); (num(t68402) * (({ double t68401 = (0.55 * num(block8_36501)); (t68401 + (0.45 * num(t_36500))); }) - 0.3)); })); }))); }));
if ((e_36495 == 0.0)) {
(void)(back6_36503 = Value(((-0.12) - (0.75 * rub3_36489))));
} else {
if ((y_36497 < rub3_36489)) {
(void)(back6_36503 = Value(({ Value t68406 = back6_36503; Jmin(num(t68406), (((-0.05) - (0.75 * (rub3_36489 - y_36497))) + (0.32 * (num(({ const Value t68405[] = {sd_36436, Value(998.0), Value(Jround((num(X_36478) * 4.0))), Value(e_36495)}; call(G.hash_268, undefined, t68405, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36503 = ((e_36495 == m3_36493) ? Value(2.5) : ({ const Value t68407[] = {back6_36503, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68407, uint32_t(3)); })));
if ((e_36495 == (m3_36493 - 1.0))) {
(void)(back6_36503 = ({ const Value t68408[] = {back6_36503, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68408, uint32_t(3)); }));
}
(void)({ const Value t68409 = l_36490; ({ const Value t68410[] = {made(SHAPE(665), {listed({({ Value t68411 = element(F6_36480, 0.0); add(t68411, Value((ox_36483 * num(back6_36503)))); }), Value(({ Value t68412 = add(element(F6_36480, 1.0), Value(y_36497)); (num(t68412) - ((e_36495 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68413 = element(F6_36480, 2.0); add(t68413, Value((oz_36484 * num(back6_36503)))); })}), X_36478, Value(y_36497), Value(bed3_36498), t_36500, Value(((y_36497 < (rub3_36489 * 1.05)) ? 1.0 : 0.0)), Value(H7_36482), null, Value(0.0), null, Value(v_36496)})}; invoke(t68409, NM(2), SITE(42215), t68410, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36452 = ({ Value t68414 = element(get(b_36428, NM(124), SITE(42216)), 0.0); (num(t68414) - num(element(get(a2_36427, NM(124), SITE(42217)), 0.0))); }); double az_36453 = ({ Value t68415 = element(get(b_36428, NM(124), SITE(42218)), 2.0); (num(t68415) - num(element(get(a2_36427, NM(124), SITE(42219)), 2.0))); }); double al_36454 = ({ const double t68416 = Jhypot(ax2_36452, az_36453); truthy(t68416) ? t68416 : 1.0; }); double dx_36455 = (ax2_36452 / al_36454); double dz_36456 = (az_36453 / al_36454); double ux_36457 = ({ Value t68417 = element(get(d_36430, NM(124), SITE(42220)), 0.0); (num(t68417) - num(element(get(a2_36427, NM(124), SITE(42221)), 0.0))); }); double uz_36458 = ({ Value t68418 = element(get(d_36430, NM(124), SITE(42222)), 2.0); (num(t68418) - num(element(get(a2_36427, NM(124), SITE(42223)), 2.0))); }); double ul_36459 = ({ const double t68419 = Jhypot(ux_36457, uz_36458); truthy(t68419) ? t68419 : 1.0; }); double bx4_36460 = (ux_36457 / ul_36459); double bz_36461 = (uz_36458 / ul_36459);

{ double i_36506 = 1.0;
for (; ({ double t68421 = i_36506; (t68421 < (num(lengthOf(G23_36445, SITE(42224))) - 1.0)); }); (i_36506 = (i_36506 + 1.0))) {
{ double e_36507 = 0.0; double m3_36508 = (num(lengthOf(element(G23_36445, i_36506), SITE(42225))) - 1.0);
for (; (e_36507 <= m3_36508); (e_36507 = (e_36507 + 1.0))) {
{
Value q2_36509 = ({ Value t68423 = element(G23_36445, i_36506); element(t68423, e_36507); }); Value l_36510 = ({ Value t68424 = element(G23_36445, (i_36506 - 1.0)); f4213(t68424, (e_36507 / m3_36508)); }); Value r4_36511 = ({ Value t68425 = element(G23_36445, (i_36506 + 1.0)); f4213(t68425, (e_36507 / m3_36508)); }); Value up6_36512 = get(({ Value t68426 = element(G23_36445, i_36506); element(t68426, Jmin(m3_36508, (e_36507 + 1.0))); }), NM(124), SITE(42226)); Value lo_36513 = get(({ Value t68427 = element(G23_36445, i_36506); element(t68427, Jmax(0.0, (e_36507 - 1.0))); }), NM(124), SITE(42227)); double lean6_36516 = ({ double t68430 = ({ double t68428 = f4214(up6_36512, bx4_36460, bz_36461); (t68428 - f4214(lo_36513, bx4_36460, bz_36461)); }); (t68430 / Jmax(0.15, ({ Value t68429 = element(up6_36512, 1.0); (num(t68429) - num(element(lo_36513, 1.0))); }))); }); double deep4_36517 = ({ double t68434 = (({ double t68433 = ({ double t68432 = ({ double t68431 = f4214(l_36510, bx4_36460, bz_36461); (t68431 + f4214(r4_36511, bx4_36460, bz_36461)); }); (t68432 + f4214(up6_36512, bx4_36460, bz_36461)); }); (t68433 + f4214(lo_36513, bx4_36460, bz_36461)); }) / 4.0); (t68434 - f4214(get(q2_36509, NM(124), SITE(42228)), bx4_36460, bz_36461)); });
double k_36518 = ({ double t68441 = ({ double t68437 = (1.0 + (0.34 * num(({ const Value t68435[] = {Value(deep4_36517), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68435, uint32_t(3)); })))); (t68437 * (1.0 + (({ Value t68436 = get(Q6_36435, NM(372), SITE(42229)); (num(t68436) * (num(get(q2_36509, NM(174), SITE(42230))) - 0.5)); }) * 2.0))); }); (t68441 * num(({ const Value t68438[] = {Value(0.86), Value(1.04), ({ const Value t68439[] = {get(q2_36509, NM(8), SITE(42231)), Value(0.0), ({ const Value t68440[] = {Value((num(get(q2_36509, NM(552), SITE(42232))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68440, uint32_t(3)); })}; call(G.ease_267, undefined, t68439, uint32_t(3)); })}; call(G.mix3_265, undefined, t68438, uint32_t(3)); }))); });
if (truthy(get(q2_36509, NM(191), SITE(42233)))) {
{
Value h5_36521 = ({ const Value t68442[] = {sd_36436, Value(999.0), Value(Jround((num(get(q2_36509, NM(481), SITE(42234))) * 4.0))), Value(e_36507)}; call(G.hash_268, undefined, t68442, uint32_t(4)); });
(void)({ const Value t68445 = ({ const Value t68443[] = {({ const Value t68444[] = {body3_36447, pale2_36448, Value((0.7 * num(h5_36521)))}; call(G.mixc7_4214, undefined, t68444, uint32_t(3)); }), Value((k_36518 * (0.8 + (0.22 * num(h5_36521)))))}; call(G.dim6_4215, undefined, t68443, uint32_t(2)); }); set(q2_36509, NM(186), t68445, SITE(42235)); t68445; });
(void)({ const Value t68449 = ((less(h5_36521, Value(0.45), 0) && less(get(Q6_36435, NM(97), SITE(42238)), Value(0.2), 1)) ? ({ const Value t68446[] = {f4210(({ const Value t68447[] = {Value((({ Value t68448 = get(q2_36509, NM(481), SITE(42236)); (num(t68448) - num(get(a2_36427, NM(103), SITE(42237)))); }) / len3_36437))}; call(G.clamp4_264, undefined, t68447, uint32_t(1)); }), sc_36425, d_36430, c2_36429), Value(k_36518)}; call(G.dim6_4215, undefined, t68446, uint32_t(2)); }) : dark5_36449); set(q2_36509, NM(1805), t68449, SITE(42239)); t68449; });
(void)({ const double t68450 = (less(h5_36521, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36509, NM(103), Value(t68450), SITE(42240)); t68450; });
}
} else {
{
(void)({ const Value t68453 = ({ const Value t68451[] = {({ const Value t68452[] = {body3_36447, pale2_36448, Value((0.5 * num(get(q2_36509, NM(174), SITE(42241)))))}; call(G.mixc7_4214, undefined, t68452, uint32_t(3)); }), Value(k_36518)}; call(G.dim6_4215, undefined, t68451, uint32_t(2)); }); set(q2_36509, NM(186), t68453, SITE(42242)); t68453; });
Value flat12_36522 = ({ const Value t68454[] = {Value(((lean6_36516 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68454, uint32_t(1)); }); Value g_36523 = ((e_36507 >= (m3_36508 - 1.0)) ? Value(((e_36507 == m3_36508) ? 1.0 : 0.55)) : ({ const Value t68455[] = {Value(({ double t68458 = ({ Value t68456 = get(Q6_36435, NM(97), SITE(42243)); (num(t68456) * num(add(flat12_36522, Value((0.35 * num(get(q2_36509, NM(296), SITE(42244)))))))); }); (t68458 * (0.4 + (1.6 * num(({ const Value t68457[] = {sd_36436, Value(994.0), Value((num(get(q2_36509, NM(481), SITE(42245))) / 5.0)), Value((num(get(q2_36509, NM(8), SITE(42246))) / 3.0))}; call(G.noise2_270, undefined, t68457, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68455, uint32_t(1)); }));
(void)({ const Value t68459 = g_36523; set(q2_36509, NM(103), t68459, SITE(42247)); t68459; });
(void)({ const Value t68464 = (less(g_36523, Value(0.0), 1) ? ({ const Value t68460[] = {f4210(({ const Value t68461[] = {Value((({ Value t68462 = get(q2_36509, NM(481), SITE(42248)); (num(t68462) - num(get(a2_36427, NM(103), SITE(42249)))); }) / len3_36437))}; call(G.clamp4_264, undefined, t68461, uint32_t(1)); }), sc_36425, d_36430, c2_36429), ({ const Value t68463[] = {Value(k_36518), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68463, uint32_t(3)); })}; call(G.dim6_4215, undefined, t68460, uint32_t(2)); }) : dark5_36449); set(q2_36509, NM(1805), t68464, SITE(42250)); t68464; });
}
}
}
} }
} }

Value S44_36464 = get(Q6_36435, NM(152), SITE(42251));
{ double i_36539 = 1.0;
for (; ({ double t68466 = i_36539; (t68466 < (num(lengthOf(G23_36445, SITE(42252))) - 2.0)); }); (i_36539 = (i_36539 + 1.0))) {
{
Value A3_36540 = element(G23_36445, i_36539); Value B14_36541 = element(G23_36445, (i_36539 + 1.0)); double ma_36542 = (num(lengthOf(A3_36540, SITE(42253))) - 2.0); double mb_36543 = (num(lengthOf(B14_36541, SITE(42254))) - 2.0);
if ((ma_36542 == mb_36543)) {
{
{ double e_36544 = 0.0;
for (; (e_36544 < ma_36542); (e_36544 = (e_36544 + 1.0))) {
{
Value p_36545 = element(A3_36540, e_36544); Value q2_36546 = element(B14_36541, e_36544); Value r4_36547 = element(B14_36541, (e_36544 + 1.0)); Value t_36548 = element(A3_36540, (e_36544 + 1.0));
if (less(({ const Value t68468[] = {sd_36436, Value(996.0), Value(Jround((num(get(p_36545, NM(481), SITE(42255))) * 4.0))), Value(e_36544)}; call(G.hash_268, undefined, t68468, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4217(t_36548, p_36545, q2_36546, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
(void)f4217(t_36548, q2_36546, r4_36547, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
}
} else {
{
(void)f4217(p_36545, q2_36546, r4_36547, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
(void)f4217(p_36545, r4_36547, t_36548, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
}
}
}
} }
}
} else {
{ double x_36549 = 0.0; double y_36550 = 0.0;
for (; ((x_36549 < ma_36542) || (y_36550 < mb_36543)); ) {
if (((y_36550 >= mb_36543) || ((x_36549 < ma_36542) && ({ double t68470 = ((x_36549 + 1.0) / ma_36542); (t68470 <= ((y_36550 + 1.0) / mb_36543)); })))) {
{
(void)({ Value t68471 = element(A3_36540, (x_36549 + 1.0)); Value t68472 = element(A3_36540, x_36549); f4217(t68471, t68472, element(B14_36541, y_36550), L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456); });
(x_36549 = (x_36549 + 1.0));
}
} else {
{
(void)({ Value t68473 = element(B14_36541, (y_36550 + 1.0)); Value t68474 = element(A3_36540, x_36549); f4217(t68473, t68474, element(B14_36541, y_36550), L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456); });
(y_36550 = (y_36550 + 1.0));
}
}
} }
}
}
} }
Value D11_36466 = ({ Value t68475 = element(G23_36445, 1.0); element(t68475, (num(lengthOf(element(G23_36445, 1.0), SITE(42256))) - 1.0)); }); Value C7_36467 = ({ Value t68476 = element(G23_36445, (num(lengthOf(G23_36445, SITE(42257))) - 2.0)); element(t68476, (num(lengthOf(element(G23_36445, (num(lengthOf(G23_36445, SITE(42258))) - 2.0)), SITE(42259))) - 1.0)); }); Value top3_36468 = ({ const Value t68479 = ({ const Value t68477 = G23_36445; ({ const Value t68478[] = {Value(1.0), Value((-1.0))}; invoke(t68477, NM(74), SITE(42260), t68478, uint32_t(2)); }); }); ({ const Value t68480[] = {Value(function(w4218, "", 1, {}, 2))}; invoke(t68479, NM(16), SITE(42261), t68480, uint32_t(1)); }); }); double h4_36469 = double(i32(num(lengthOf(top3_36468, SITE(42262)))) >> (u32(1.0) & 31));
{ double i_36552 = 0.0;
for (; ({ double t68482 = (i_36552 + 1.0); less(Value(t68482), lengthOf(top3_36468, SITE(42263)), 0); }); (i_36552 = (i_36552 + 1.0))) {
(void)({ Value t68483 = ((i_36552 < h4_36469) ? D11_36466 : C7_36467); Value t68484 = element(top3_36468, i_36552); f4217(t68483, t68484, element(top3_36468, (i_36552 + 1.0)), L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456); });
} }
(void)f4217(D11_36466, element(top3_36468, h4_36469), C7_36467, L5_36426, S44_36464, o_36432, bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456);
return undefined;
}
// function 130597
Value w4260(const Call& c) { (void)c;   const double X_36948 = num(c.fn->held_()[0]);  Value q2_36965 = c[0]; 
return Value((less(Value(X_36948), get(q2_36965, NM(103), SITE(42716)), 1) && less(Value(X_36948), get(q2_36965, NM(101), SITE(42717)), 0)));
}
// terraces2 130896
Value f4319(Value sc_37343, Value L5_37344, Value out10_37345, double S03_37346, Value len3_37347, Value free4_37348) { Globals& G = *now_; 
Value w_37349 = get(sc_37343, NM(4), SITE(43117)); Value id_37350 = get(get(w_37349, NM(104), SITE(43118)), NM(80), SITE(43119));
if ((!equal(id_37350, TX(527)) && !equal(id_37350, TX(531)))) {
return undefined;
}

if (((!f4320(Value(S03_37346), w_37349) && !f4320(add(Value(S03_37346), len3_37347), w_37349)) && !f4320(Value((S03_37346 + (num(len3_37347) / 2.0))), w_37349))) {
return undefined;
}
Value sd_37352 = get(w_37349, NM(516), SITE(43120)); Value keep4_37353 = f4243(sc_37343, Value(S03_37346), add(Value(S03_37346), len3_37347));

for (Walk t69800(listed({Value((-1.0)), Value(1.0)})); t69800.next();) { Value side8_37369 = t69800.now();
{

{ double j_37382 = 0.0;
for (; ({ double t69802 = j_37382; less(Value(t69802), lengthOf(G.LINES_4278, SITE(43121)), 0); }); (j_37382 = (j_37382 + 1.0))) {
{
double n0_37383 = (std::ceil(((S03_37346 / G.G12_4279) - 0.001)) - 2.0); double n12_37384 = (std::floor(({ Value t69803 = add(add(Value(S03_37346), len3_37347), Value(0.01)); (num(t69803) / G.G12_4279); })) + 2.0); Value row9_37385 = Value(array());
{ double n3_37387 = n0_37383;
for (; (n3_37387 <= n12_37384); (n3_37387 = (n3_37387 + 1.0))) {
{
double X_37388 = ({ double t69805 = n3_37387; (t69805 * G.G12_4279); });
(void)({ const Value t69806 = row9_37385; ({ const Value t69807[] = {null}; invoke(t69806, NM(2), SITE(43122), t69807, uint32_t(1)); }); });
if ((!f4320(Value(X_37388), w_37349) || !truthy(({ const Value t69808[] = {Value(X_37388), Value(6.0)}; call(free4_37348, undefined, t69808, uint32_t(2)); })))) {
continue;
}
double gap3_37389 = ({ Value t69812 = ({ const Value t69810 = ({ Value t69809 = G.LINES_4278; element(t69809, (j_37382 + 1.0)); }); truthy(t69810) ? t69810 : Value(83.0); }); (num(t69812) - num(({ Value t69811 = G.LINES_4278; element(t69811, j_37382); }))); }); Value D11_37390 = ({ Value t69816 = ({ Value t69813 = G.LINES_4278; element(t69813, j_37382); }); add(t69816, Value(((gap3_37389 * 0.3) * num(({ const Value t69814[] = {sd_37352, Value(({ double t69815 = (1880.0 + j_37382); (t69815 + (less(side8_37369, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37388 / 46.0))}; call(G.noise_269, undefined, t69814, uint32_t(3)); }))))); }); Value E2_37391 = ({ Value t69821 = ({ const Value t69818 = ({ Value t69817 = G.LINES_4278; element(t69817, (j_37382 + 1.0)); }); truthy(t69818) ? t69818 : Value(83.0); }); add(t69821, Value(((gap3_37389 * 0.3) * num(({ const Value t69819[] = {sd_37352, Value(({ double t69820 = (1881.0 + j_37382); (t69820 + (less(side8_37369, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37388 / 46.0))}; call(G.noise_269, undefined, t69819, uint32_t(3)); }))))); }); Value a2_37392 = f4323(X_37388, D11_37390, side8_37369, sc_37343, out10_37345, w_37349, keep4_37353); Value b_37393 = f4323(X_37388, E2_37391, side8_37369, sc_37343, out10_37345, w_37349, keep4_37353); Value on14_37394 = ({ const Value t69824 = ({ const Value t69823 = ({ const Value t69822 = get(a2_37392, NM(575), SITE(43123)); !truthy(t69822) ? t69822 : get(b_37393, NM(575), SITE(43124)); }); !truthy(t69823) ? t69823 : get(a2_37392, NM(514), SITE(43125)); }); !truthy(t69824) ? t69824 : get(get(a2_37392, NM(514), SITE(43126)), NM(433), SITE(43127)); });
Value now5_37395 = null;
if (truthy(on14_37394)) {
{
double rise_37396 = ({ Value t69825 = get(b_37393, NM(140), SITE(43128)); (num(t69825) - num(get(a2_37392, NM(140), SITE(43129)))); }); Value grass4_37397 = get(({ const Value t69826 = sc_37343; ({ const Value t69827[] = {Value(X_37388), Value(48.0), get(a2_37392, NM(140), SITE(43130)), side8_37369}; invoke(t69826, NM(1792), SITE(43131), t69827, uint32_t(4)); }); }), NM(186), SITE(43132)); double lot4_37398 = std::floor(({ double t69829 = ((X_37388 / 37.0) + (j_37382 * 0.37)); (t69829 + (0.3 * num(({ const Value t69828[] = {sd_37352, Value(1889.0), Value(j_37382)}; call(G.hash_268, undefined, t69828, uint32_t(3)); })))); })); double k_37399 = (0.5 + (0.5 * num(({ const Value t69830[] = {sd_37352, Value(1888.0), Value(lot4_37398), Value(({ double t69831 = (j_37382 * 2.0); (t69831 + (less(side8_37369, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69830, uint32_t(4)); })))); double up6_37400 = ((rise_37396 > 0.22) ? ({ double t69834 = ((Jmin(rise_37396, 2.0) * k_37399) * (1.0 - (0.12 * num(({ const Value t69832[] = {sd_37352, Value((1890.0 + j_37382)), Value(n3_37387), side8_37369}; call(G.hash_268, undefined, t69832, uint32_t(4)); }))))); (t69834 * num(({ const Value t69833[] = {Value(rise_37396), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69833, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37400)) {
(void)(now5_37395 = made(SHAPE(669), {Value(X_37388), D11_37390, E2_37391, a2_37392, b_37393, Value(up6_37400), get(get(a2_37392, NM(514), SITE(43133)), NM(186), SITE(43134)), grass4_37397, ({ const Value t69835[] = {Value((0.5 + (0.55 * num(({ const Value t69836[] = {sd_37352, Value((1887.0 + j_37382)), Value((X_37388 / 64.0))}; call(G.noise_269, undefined, t69836, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69835, uint32_t(3)); })}));
}
}
}
(void)({ double t69838 = (n3_37387 - n0_37383); ({ const Value t69837 = now5_37395; put(row9_37385, Value(t69838), t69837); t69837; }); });
}
} }
Value last5_37386 = null;
{ double i_37401 = 2.0;
for (; ({ double t69840 = i_37401; (t69840 < (num(lengthOf(row9_37385, SITE(43135))) - 2.0)); }); (i_37401 = (i_37401 + 1.0))) {
{
Value now5_37402 = element(row9_37385, i_37401);
if (truthy(now5_37402)) {
{
(void)({ const double t69841 = ((!truthy(element(row9_37385, (i_37401 - 1.0))) || !truthy(element(row9_37385, (i_37401 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37385, (i_37401 - 2.0))) || !truthy(element(row9_37385, (i_37401 + 2.0)))) ? 0.6 : 1.0)); set(now5_37402, NM(638), Value(t69841), SITE(43136)); t69841; });
(void)({ const Value t69842 = now5_37402; const Value t69844 = get(t69842, NM(145), SITE(43137)); const double t69845 = (num(t69844) * num(get(now5_37402, NM(638), SITE(43138)))); set(t69842, NM(145), Value(t69845), SITE(43139)); t69845; });
}
}
if (truthy(({ const Value t69846 = now5_37402; !truthy(t69846) ? t69846 : last5_37386; }))) {
{
Value A3_37403 = last5_37386; Value B14_37404 = now5_37402; Value ta_37405 = ({ Value t69847 = get(get(A3_37403, NM(60), SITE(43140)), NM(140), SITE(43141)); add(t69847, get(A3_37403, NM(145), SITE(43142))); }); Value tb_37406 = ({ Value t69848 = get(get(B14_37404, NM(60), SITE(43143)), NM(140), SITE(43144)); add(t69848, get(B14_37404, NM(145), SITE(43145))); }); double la_37407 = (0.22 * num(get(A3_37403, NM(638), SITE(43146)))); double lb_37408 = (0.22 * num(get(B14_37404, NM(638), SITE(43147)))); Value ya_37409 = ({ const Value t69849[] = {get(get(A3_37403, NM(60), SITE(43148)), NM(140), SITE(43149)), ta_37405, Value(0.58)}; call(G.mix3_265, undefined, t69849, uint32_t(3)); }); Value yb_37410 = ({ const Value t69850[] = {get(get(B14_37404, NM(60), SITE(43150)), NM(140), SITE(43151)), tb_37406, Value(0.58)}; call(G.mix3_265, undefined, t69850, uint32_t(3)); }); Value soil_37411 = ({ const Value t69851[] = {({ const Value t69852 = sc_37343; ({ const Value t69853[] = {G.EARTH2_4280, Value(0.5)}; invoke(t69852, NM(512), SITE(43152), t69853, uint32_t(2)); }); }), get(A3_37403, NM(1189), SITE(43153)), get(A3_37403, NM(110), SITE(43154))}; call(G.mid4_4282, undefined, t69851, uint32_t(3)); }); Value turf_37412 = ({ const Value t69854[] = {get(A3_37403, NM(1189), SITE(43155)), Value(0.82)}; call(G.mul2_4281, undefined, t69854, uint32_t(2)); });
(void)({ Value t69864 = ({ const Value t69855 = get(A3_37403, NM(60), SITE(43156)); ({ const Value t69856[] = {Value((num(get(get(A3_37403, NM(60), SITE(43157)), NM(140), SITE(43158))) - 0.25))}; invoke(t69855, NM(124), SITE(43159), t69856, uint32_t(1)); }); }); Value t69865 = ({ const Value t69857 = get(B14_37404, NM(60), SITE(43160)); ({ const Value t69858[] = {Value((num(get(get(B14_37404, NM(60), SITE(43161)), NM(140), SITE(43162))) - 0.25))}; invoke(t69857, NM(124), SITE(43163), t69858, uint32_t(1)); }); }); Value t69866 = ({ const Value t69859 = get(B14_37404, NM(60), SITE(43164)); ({ const Value t69860[] = {yb_37410}; invoke(t69859, NM(124), SITE(43165), t69860, uint32_t(1)); }); }); Value t69867 = ({ const Value t69861 = get(A3_37403, NM(60), SITE(43166)); ({ const Value t69862[] = {ya_37409}; invoke(t69861, NM(124), SITE(43167), t69862, uint32_t(1)); }); }); Value t69868 = ({ const Value t69863[] = {soil_37411, Value(0.8)}; call(G.mul2_4281, undefined, t69863, uint32_t(2)); }); Value t69869 = f4322(get(A3_37403, NM(481), SITE(43168)), Value(0.0)); Value t69870 = f4322(get(B14_37404, NM(481), SITE(43169)), Value(0.0)); Value t69871 = f4322(get(B14_37404, NM(481), SITE(43170)), Value(1.0)); f4325(t69864, t69865, t69866, t69867, t69868, t69869, t69870, t69871, f4322(get(A3_37403, NM(481), SITE(43171)), Value(1.0)), undefined, side8_37369, L5_37344); });
(void)({ Value t69880 = ({ const Value t69872 = get(A3_37403, NM(60), SITE(43172)); ({ const Value t69873[] = {ya_37409}; invoke(t69872, NM(124), SITE(43173), t69873, uint32_t(1)); }); }); Value t69881 = ({ const Value t69874 = get(B14_37404, NM(60), SITE(43174)); ({ const Value t69875[] = {yb_37410}; invoke(t69874, NM(124), SITE(43175), t69875, uint32_t(1)); }); }); Value t69882 = ({ const Value t69876 = get(B14_37404, NM(60), SITE(43176)); ({ const Value t69877[] = {add(tb_37406, Value(lb_37408))}; invoke(t69876, NM(124), SITE(43177), t69877, uint32_t(1)); }); }); Value t69883 = ({ const Value t69878 = get(A3_37403, NM(60), SITE(43178)); ({ const Value t69879[] = {add(ta_37405, Value(la_37407))}; invoke(t69878, NM(124), SITE(43179), t69879, uint32_t(1)); }); }); Value t69884 = f4322(get(A3_37403, NM(481), SITE(43180)), Value(1.0)); Value t69885 = f4322(get(B14_37404, NM(481), SITE(43181)), Value(1.0)); Value t69886 = f4322(get(B14_37404, NM(481), SITE(43182)), Value(2.0)); f4325(t69880, t69881, t69882, t69883, soil_37411, t69884, t69885, t69886, f4322(get(A3_37403, NM(481), SITE(43183)), Value(2.0)), turf_37412, side8_37369, L5_37344); });
(void)({ Value t69899 = ({ const Value t69887 = get(A3_37403, NM(60), SITE(43184)); ({ const Value t69888[] = {add(ta_37405, Value(la_37407))}; invoke(t69887, NM(124), SITE(43185), t69888, uint32_t(1)); }); }); Value t69900 = ({ const Value t69889 = get(B14_37404, NM(60), SITE(43186)); ({ const Value t69890[] = {add(tb_37406, Value(lb_37408))}; invoke(t69889, NM(124), SITE(43187), t69890, uint32_t(1)); }); }); Value t69901 = ({ const Value t69891 = get(B14_37404, NM(129), SITE(43188)); ({ const Value t69892[] = {Value(Jmax(num(tb_37406), num(add(get(get(B14_37404, NM(129), SITE(43189)), NM(140), SITE(43190)), Value(0.02)))))}; invoke(t69891, NM(124), SITE(43191), t69892, uint32_t(1)); }); }); Value t69902 = ({ const Value t69893 = get(A3_37403, NM(129), SITE(43192)); ({ const Value t69894[] = {Value(Jmax(num(ta_37405), num(add(get(get(A3_37403, NM(129), SITE(43193)), NM(140), SITE(43194)), Value(0.02)))))}; invoke(t69893, NM(124), SITE(43195), t69894, uint32_t(1)); }); }); Value t69903 = get(A3_37403, NM(186), SITE(43196)); Value t69904 = ({ Value t69895 = get(A3_37403, NM(481), SITE(43197)); f4322(t69895, get(A3_37403, NM(1084), SITE(43198))); }); Value t69905 = ({ Value t69896 = get(B14_37404, NM(481), SITE(43199)); f4322(t69896, get(B14_37404, NM(1084), SITE(43200))); }); Value t69906 = ({ Value t69897 = get(B14_37404, NM(481), SITE(43201)); f4322(t69897, get(B14_37404, NM(679), SITE(43202))); }); f4325(t69899, t69900, t69901, t69902, t69903, t69904, t69905, t69906, ({ Value t69898 = get(A3_37403, NM(481), SITE(43203)); f4322(t69898, get(A3_37403, NM(679), SITE(43204))); }), undefined, side8_37369, L5_37344); });
}
}
(void)(last5_37386 = now5_37402);
}
} }
}
} }
Value last4_37371 = null;
{ double n3_37413 = std::ceil(((S03_37346 / G.G12_4279) - 0.001));
for (; ({ double t69909 = ({ double t69908 = n3_37413; (t69908 * G.G12_4279); }); less(Value(t69909), add(add(Value(S03_37346), len3_37347), Value(0.01)), 2); }); (n3_37413 = (n3_37413 + 1.0))) {
{
double X_37414 = ({ double t69910 = n3_37413; (t69910 * G.G12_4279); });
Value now5_37415 = null;
if (truthy(({ const bool t69912 = f4320(Value(X_37414), w_37349); !t69912 ? Value(t69912) : ({ const Value t69911[] = {Value(X_37414), Value(6.0)}; call(free4_37348, undefined, t69911, uint32_t(2)); }); }))) {
{
Value a2_37416 = f4323(X_37414, Value(4.0), side8_37369, sc_37343, out10_37345, w_37349, keep4_37353); Value m3_37417 = f4323(X_37414, Value(4.8), side8_37369, sc_37343, out10_37345, w_37349, keep4_37353); Value b_37418 = f4323(X_37414, Value(5.7), side8_37369, sc_37343, out10_37345, w_37349, keep4_37353);
if (truthy(({ const Value t69921 = ({ const Value t69917 = ({ const Value t69915 = ({ const Value t69914 = ({ const Value t69913 = get(a2_37416, NM(575), SITE(43205)); !truthy(t69913) ? t69913 : get(b_37418, NM(575), SITE(43206)); }); !truthy(t69914) ? t69914 : get(b_37418, NM(514), SITE(43207)); }); !truthy(t69915) ? t69915 : Value(!truthy(get(get(b_37418, NM(514), SITE(43208)), NM(871), SITE(43209)))); }); !truthy(t69917) ? t69917 : Value((std::fabs(({ Value t69916 = get(a2_37416, NM(140), SITE(43210)); (num(t69916) - num(get(b_37418, NM(140), SITE(43211)))); })) < 1.2)); }); !truthy(t69921) ? t69921 : Value((std::fabs(({ Value t69920 = get(a2_37416, NM(140), SITE(43212)); (num(t69920) - num(({ const Value t69918 = w_37349; ({ const Value t69919[] = {Value(X_37414)}; invoke(t69918, NM(42), SITE(43213), t69919, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now5_37415 = made(SHAPE(670), {Value(X_37414), a2_37416, m3_37417, b_37418, ({ const Value t69922[] = {get(({ const Value t69923 = sc_37343; ({ const Value t69924[] = {Value(X_37414), Value(48.0), get(a2_37416, NM(140), SITE(43214)), side8_37369}; invoke(t69923, NM(1792), SITE(43215), t69924, uint32_t(4)); }); }), NM(186), SITE(43216)), Value(0.7)}; call(G.mul2_4281, undefined, t69922, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69925[] = {sd_37352, Value(1899.0), Value(n3_37413), side8_37369}; call(G.hash_268, undefined, t69925, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69926 = now5_37415; !truthy(t69926) ? t69926 : last4_37371; }))) {
{
Value A3_37419 = last4_37371; Value B14_37420 = now5_37415; Value c2_37421 = get(A3_37419, NM(186), SITE(43217));
(void)({ Value t69939 = ({ const Value t69927 = get(A3_37419, NM(60), SITE(43218)); ({ const Value t69928[] = {Value((num(get(get(A3_37419, NM(60), SITE(43219)), NM(140), SITE(43220))) - 0.1))}; invoke(t69927, NM(124), SITE(43221), t69928, uint32_t(1)); }); }); Value t69940 = ({ const Value t69929 = get(B14_37420, NM(60), SITE(43222)); ({ const Value t69930[] = {Value((num(get(get(B14_37420, NM(60), SITE(43223)), NM(140), SITE(43224))) - 0.1))}; invoke(t69929, NM(124), SITE(43225), t69930, uint32_t(1)); }); }); Value t69941 = ({ const Value t69931 = get(B14_37420, NM(302), SITE(43226)); ({ const Value t69932[] = {({ Value t69933 = get(get(B14_37420, NM(302), SITE(43227)), NM(140), SITE(43228)); add(t69933, get(B14_37420, NM(174), SITE(43229))); })}; invoke(t69931, NM(124), SITE(43230), t69932, uint32_t(1)); }); }); Value t69942 = ({ const Value t69934 = get(A3_37419, NM(302), SITE(43231)); ({ const Value t69935[] = {({ Value t69936 = get(get(A3_37419, NM(302), SITE(43232)), NM(140), SITE(43233)); add(t69936, get(A3_37419, NM(174), SITE(43234))); })}; invoke(t69934, NM(124), SITE(43235), t69935, uint32_t(1)); }); }); Value t69943 = ({ const Value t69937[] = {c2_37421, Value(0.96)}; call(G.mul2_4281, undefined, t69937, uint32_t(2)); }); Value t69944 = f4322(get(A3_37419, NM(481), SITE(43236)), Value(0.0)); Value t69945 = f4322(get(B14_37420, NM(481), SITE(43237)), Value(0.0)); Value t69946 = f4322(get(B14_37420, NM(481), SITE(43238)), Value(1.0)); Value t69947 = f4322(get(A3_37419, NM(481), SITE(43239)), Value(1.0)); f4325(t69939, t69940, t69941, t69942, t69943, t69944, t69945, t69946, t69947, ({ const Value t69938[] = {c2_37421, Value(1.06)}; call(G.mul2_4281, undefined, t69938, uint32_t(2)); }), side8_37369, L5_37344); });
(void)({ Value t69960 = ({ const Value t69948 = get(A3_37419, NM(302), SITE(43240)); ({ const Value t69949[] = {({ Value t69950 = get(get(A3_37419, NM(302), SITE(43241)), NM(140), SITE(43242)); add(t69950, get(A3_37419, NM(174), SITE(43243))); })}; invoke(t69948, NM(124), SITE(43244), t69949, uint32_t(1)); }); }); Value t69961 = ({ const Value t69951 = get(B14_37420, NM(302), SITE(43245)); ({ const Value t69952[] = {({ Value t69953 = get(get(B14_37420, NM(302), SITE(43246)), NM(140), SITE(43247)); add(t69953, get(B14_37420, NM(174), SITE(43248))); })}; invoke(t69951, NM(124), SITE(43249), t69952, uint32_t(1)); }); }); Value t69962 = ({ const Value t69954 = get(B14_37420, NM(129), SITE(43250)); ({ const Value t69955[] = {Value((num(get(get(B14_37420, NM(129), SITE(43251)), NM(140), SITE(43252))) - 0.1))}; invoke(t69954, NM(124), SITE(43253), t69955, uint32_t(1)); }); }); Value t69963 = ({ const Value t69956 = get(A3_37419, NM(129), SITE(43254)); ({ const Value t69957[] = {Value((num(get(get(A3_37419, NM(129), SITE(43255)), NM(140), SITE(43256))) - 0.1))}; invoke(t69956, NM(124), SITE(43257), t69957, uint32_t(1)); }); }); Value t69964 = ({ const Value t69958[] = {c2_37421, Value(1.04)}; call(G.mul2_4281, undefined, t69958, uint32_t(2)); }); Value t69965 = f4322(get(A3_37419, NM(481), SITE(43258)), Value(1.0)); Value t69966 = f4322(get(B14_37420, NM(481), SITE(43259)), Value(1.0)); Value t69967 = f4322(get(B14_37420, NM(481), SITE(43260)), Value(2.0)); Value t69968 = f4322(get(A3_37419, NM(481), SITE(43261)), Value(2.0)); f4325(t69960, t69961, t69962, t69963, t69964, t69965, t69966, t69967, t69968, ({ const Value t69959[] = {c2_37421, Value(0.8)}; call(G.mul2_4281, undefined, t69959, uint32_t(2)); }), side8_37369, L5_37344); });
}
}
(void)(last4_37371 = now5_37415);
}
} }
}
}
return undefined;
}
// p 130904
Value w4324(const Call& c) { (void)c;   const Value p_37363 = c.fn->held_()[0]; const Value v_37366 = c.fn->held_()[1]; const Value out10_37345 = c.fn->held_()[2];  Value y_37368 = c[0]; 
return listed({({ Value t69984 = get(p_37363, NM(7), SITE(43273)); add(t69984, element(v_37366, 0.0)); }), Value((num(y_37368) - num(get(out10_37345, NM(8), SITE(43274))))), ({ Value t69985 = get(p_37363, NM(522), SITE(43275)); add(t69985, element(v_37366, 1.0)); })});
}
// function 130993
Value w4333(const Call& c) { (void)c;   const double f3_37485 = num(c.fn->held_()[0]);  Value t_37486 = c[0]; 
return Value((num(t_37486) * f3_37485));
}
// F6 132175
Value f4374(Value e_37876, Value C7_37849, Value sc_37841, Value m3_37845, Value dir_37846, Value out10_37843) { 
Value p_37877 = ({ const Value t70773 = C7_37849; ({ const Value t70774[] = {e_37876}; invoke(t70773, NM(75), SITE(43716), t70774, uint32_t(1)); }); });
if (!truthy(p_37877)) {
{
(void)(p_37877 = ({ const Value t70775 = sc_37841; ({ const Value t70776[] = {add(m3_37845, Value((num(dir_37846) * num(e_37876)))), out10_37843}; invoke(t70775, NM(178), SITE(43717), t70776, uint32_t(2)); }); }));
(void)({ const Value t70777 = C7_37849; ({ const Value t70778[] = {e_37876, p_37877}; invoke(t70777, NM(76), SITE(43718), t70778, uint32_t(2)); }); });
}
}
return p_37877;
}
// function 132447
Value w4413(const Call& c) { (void)c;     Value u_38183 = c[0]; 
return u_38183;
}
// limb4 132665
Value f4433(Value p_38398, double w_38399, Value col_38400, Value L5_38370) { 
return ({ const Value t71563 = L5_38370; ({ const Value t71564[] = {listed({Value(0.0), p_38398, Value(w_38399), col_38400})}; invoke(t71563, NM(2), SITE(44091), t71564, uint32_t(1)); }); });
}
// x 132785
Value f4441(double t_38456, Value a2_38447, Value b_38448) { 
return ({ Value t71575 = element(a2_38447, 0.0); add(t71575, Value((({ Value t71574 = element(b_38448, 0.0); (num(t71574) - num(element(a2_38447, 0.0))); }) * t_38456))); });
}
// marks 135137
Value w4498(const Call& c) { (void)c;      
return Value(array());
}
// under8 135286
double f4523(Value v_38986, double d_38987, Value across4_38988) { Globals& G = *now_; 
double W9_38989 = ((2.0 * G.ROWS8_4430) + 1.0); double u_38990 = Jmax(0.0, ({ double t72377 = ((2.0 * G.FEET_4428) - 0.001); Jmin(t72377, ({ double t72376 = (d_38987 / G.STEP11_4429); (t72376 + G.FEET_4428); })); })); double q2_38991 = Jmax(0.0, ({ double t72379 = ((2.0 * G.ROWS8_4430) - 0.001); Jmin(t72379, ({ double t72378 = (num(across4_38988) / G.APART4_4431); (t72378 + G.ROWS8_4430); })); })); double i_38992 = std::floor(u_38990); double j_38993 = std::floor(q2_38991); double a2_38994 = (u_38990 - i_38992); double b_38995 = (q2_38991 - j_38993); Value F6_38996 = get(v_38986, NM(1854), SITE(44387)); double n3_38997 = ((i_38992 * W9_38989) + j_38993);
return ({ double t72382 = (({ double t72380 = (num(element(F6_38996, n3_38997)) * (1.0 - b_38995)); (t72380 + (num(element(F6_38996, (n3_38997 + 1.0))) * b_38995)); }) * (1.0 - a2_38994)); (t72382 + (({ double t72381 = (num(element(F6_38996, (n3_38997 + W9_38989))) * (1.0 - b_38995)); (t72381 + (num(element(F6_38996, ((n3_38997 + W9_38989) + 1.0))) * b_38995)); }) * a2_38994)); });
}
// pt 135670
Value f4559(double x_39386, double z_39387, double y_39388, Value a2_39315, Value s2_39382, double o_39383, Value g_39384) { 
return ({ const Value t72950[] = {add(s2_39382, Value(x_39386)), Value((o_39383 + z_39387)), add(g_39384, Value(y_39388))}; call(a2_39315, undefined, t72950, uint32_t(3)); });
}
// function 138427
Value w4724(const Call& c) { (void)c;   Box* b_40268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid6_40269 = num(c.fn->held_()[1]); const double low9_40265 = num(c.fn->held_()[2]);  Value s2_40320 = c[0]; 
return Value(((((({ Value t74763 = get(s2_40320, NM(129), SITE(46329)); less(t74763, add(b_40268->v, Value(1.0)), 0); }) && (mid6_40269 > (num(get(s2_40320, NM(321), SITE(46330))) - 0.9))) && less(Value(mid6_40269), add(get(s2_40320, NM(322), SITE(46331)), Value(0.9)), 0)) && less(get(s2_40320, NM(368), SITE(46332)), Value((low9_40265 + 2.0)), 0)) && !equal(get(s2_40320, NM(1870), SITE(46333)), TX(2612))));
}
// box11 139748
Value f4819(double a2_40932, double b_40933, double d_40934, double f3_40935, Value col_40936, Value tone3_40900, Value c2_40895, Value x_40896, double e_40930, Value y_40897, Value m3_40898, Value line10_40901) { 
(void)({ const Value t75898 = ({ const Value t75897[] = {col_40936}; call(tone3_40900, undefined, t75897, uint32_t(1)); }); set(c2_40895, NM(27), t75898, SITE(47265)); t75898; });
(void)({ const Value t75899 = c2_40895; invoke(t75899, NM(119), SITE(47266), nullptr, uint32_t(0)); });
(void)({ const Value t75900 = c2_40895; ({ const Value t75901[] = {add(x_40896, Value((a2_40932 * e_40930))), Value((num(y_40897) - (d_40934 * num(m3_40898))))}; invoke(t75900, NM(326), SITE(47267), t75901, uint32_t(2)); }); });
(void)({ const Value t75902 = c2_40895; ({ const Value t75903[] = {add(x_40896, Value((b_40933 * e_40930))), Value((num(y_40897) - (d_40934 * num(m3_40898))))}; invoke(t75902, NM(276), SITE(47268), t75903, uint32_t(2)); }); });
(void)({ const Value t75904 = c2_40895; ({ const Value t75905[] = {add(x_40896, Value((b_40933 * e_40930))), Value((num(y_40897) - (f3_40935 * num(m3_40898))))}; invoke(t75904, NM(276), SITE(47269), t75905, uint32_t(2)); }); });
(void)({ const Value t75906 = c2_40895; ({ const Value t75907[] = {add(x_40896, Value((a2_40932 * e_40930))), Value((num(y_40897) - (f3_40935 * num(m3_40898))))}; invoke(t75906, NM(276), SITE(47270), t75907, uint32_t(2)); }); });
(void)({ const Value t75908 = c2_40895; invoke(t75908, NM(277), SITE(47271), nullptr, uint32_t(0)); });
(void)({ const Value t75909 = c2_40895; invoke(t75909, NM(204), SITE(47272), nullptr, uint32_t(0)); });
(void)({ const Value t75910 = line10_40901; set(c2_40895, NM(289), t75910, SITE(47273)); t75910; });
(void)({ const double t75911 = 0.8; set(c2_40895, NM(290), Value(t75911), SITE(47274)); t75911; });
(void)({ const Value t75912 = c2_40895; invoke(t75912, NM(291), SITE(47275), nullptr, uint32_t(0)); });
return undefined;
}
// function 140275
Value w4885(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41343 = num(c.fn->held_()[0]); const Value i_41350 = c.fn->held_()[1]; const Value A3_41337 = c.fn->held_()[2]; const Value m3_41339 = c.fn->held_()[3]; const Value e_41342 = c.fn->held_()[4];  const Value t76695 = listOf(c[0]); Value u_41353 = element(t76695, 0.0); Value v_41354 = element(t76695, 1.0); 
return ({ Value t76699 = ({ Value t76697 = ({ Value t76696 = get(G.TOWER3_4411, NM(481), SITE(47681)); add(t76696, get(G.TOWER3_4411, NM(220), SITE(47682))); }); add(t76697, Value((num(u_41353) * num(get(G.TOWER3_4411, NM(61), SITE(47683)))))); }); double t76700 = ((o0_41343 + 0.09) + (0.02 * num(i_41350))); f4882(t76699, t76700, ({ Value t76698 = get(G.TOWER3_4411, NM(8), SITE(47684)); add(t76698, Value((num(v_41354) * num(get(G.TOWER3_4411, NM(61), SITE(47685)))))); }), A3_41337, m3_41339, e_41342); });
}
// Y 140601
double f4923(Value h4_41647, double u_41640) { Globals& G = *now_; 
return ({ double t77168 = (G.H5_4664 - 4.0); (t77168 - (num(h4_41647) * u_41640)); });
}
// function 144279
Value w5041(const Call& c) { (void)c;   const Value b_42355 = c.fn->held_()[0];  Value v_42357 = c[0]; Value e_42358 = c[1]; 
return Value((num(element(b_42355, e_42358)) - num(v_42357)));
}
// function 144391
Value w5062(const Call& c) { (void)c;   const Value n4_42463 = c.fn->held_()[0]; const Value K2_42436 = c.fn->held_()[1]; const double back6_42438 = num(c.fn->held_()[2]);  Value w_42464 = c[0]; 
return made(SHAPE(754), {Value(((num(({ Value t78191 = (truthy(n4_42463) ? element(get(element(get(K2_42436, NM(815), SITE(48624)), 0.0), NM(418), SITE(48625)), 0.0) : Value(0.0)); add(t78191, element(w_42464, 0.0)); })) * 100.0) - back6_42438)), Value((num(element(w_42464, 1.0)) * 100.0))});
}
// card5 144743
Value f5118(Value z_42778, double r4_42779, double dir_42780, double X_42774, double Y_42775, Value put7_42604, Value V5_42603, Value len3_42562, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
Value a2_42781 = listed({Value((-X_42774)), Value(0.0), z_42778}); Value b_42782 = listed({Value(X_42774), Value(0.0), z_42778}); Value d_42783 = listed({Value(X_42774), Value(Y_42775), z_42778}); Value e_42784 = listed({Value((-X_42774)), Value(Y_42775), z_42778}); double m3_42785 = (truthy(r4_42779) ? 2.0 : 1.0); Value n3_42787 = listed({Value(0.0), Value(0.0), Value(((dir_42780 > 0.0) ? (-1.0) : 1.0))});
for (Walk t79371(listed({a2_42781, b_42782, d_42783, a2_42781, d_42783, e_42784})); t79371.next();) { Value p_42789 = t79371.now();
(void)f5117(p_42789, f5119(p_42789, dir_42780, r4_42779, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558), Value(6.0), Value(m3_42785), n3_42787, V5_42603, len3_42562);
}
return undefined;
}
// function 144989
Value w5184(const Call& c) { (void)c;   const double dx_43054 = num(c.fn->held_()[0]); const double dz_43053 = num(c.fn->held_()[1]); const Value s2_43064 = c.fn->held_()[2]; const Value n3_42820 = c.fn->held_()[3]; const Value m3_42821 = c.fn->held_()[4]; const double M7_42814 = num(c.fn->held_()[5]); const Value ring7_42818 = c.fn->held_()[6];  const Value t79714 = listOf(c[0]); Value p_43069 = element(t79714, 0.0); Value o_43070 = element(t79714, 1.0); 
Value z_43071 = ({ Value t79715 = element(p_43069, 0.0); add(t79715, Value((dx_43054 * num(o_43070)))); }); double x_43072 = Jmax(0.0, ({ Value t79716 = element(p_43069, 1.0); (num(t79716) - (dz_43053 * num(o_43070))); }));
return listed({Value((num(s2_43064) * x_43072)), f5182(z_43071, x_43072, n3_42820, m3_42821, M7_42814, ring7_42818), z_43071});
}
// function 145352
Value w5268(const Call& c) { (void)c;     Value v_43608 = c[0]; 
return Value((num(v_43608) / 255.0));
}
// here3 171723
Value f5602(Value s2_45911, Value c2_45912, Box* stamp3_45672) { 
return ({ const Value t84599 = ({ const Value t84596 = ({ const Value t84595 = c2_45912; !truthy(t84595) ? t84595 : Value(!truthy(get(c2_45912, NM(2148), SITE(53220)))); }); !truthy(t84596) ? t84596 : Value(!truthy(get(c2_45912, NM(2182), SITE(53221)))); }); !truthy(t84599) ? t84599 : Value(({ Value t84598 = get(c2_45912, NM(143), SITE(53222)); less(t84598, ({ const Value t84597[] = {s2_45911}; call(stamp3_45672->v, undefined, t84597, uint32_t(1)); }), 2); })); });
}
// prize 173852
Value f5775(Value s2_46448, Value v_46449, Value what_46450, Value bonus_46451) { Globals& G = *now_; if (missing(what_46450)) what_46450 = TX(3352); if (missing(bonus_46451)) bonus_46451 = Value(true); 
(void)(v_46449 = Value(Jround(({ double t85905 = ({ Value t85900 = v_46449; (num(t85900) * num((truthy(bonus_46451) ? ({ Value t85899 = G.LEVELPAY_5806; element(t85899, get(s2_46448, NM(677), SITE(54473))); }) : Value(1.0)))); }); (t85905 * (truthy(({ const bool t85904 = equal(what_46450, TX(3352)); !t85904 ? Value(t85904) : ({ Value t85902; t85902 = ({ const Value t85903 = get(s2_46448, NM(2255), SITE(54474)); if (t85903.none()) goto L85901; get(t85903, NM(2152), SITE(54475)); }); L85901: t85902; }); })) ? G.CLUTCHPAY_5809 : 1.0)); }))));
if (truthy(({ const Value t85909 = ({ Value t85907; t85907 = ({ const Value t85908 = get(s2_46448, NM(2255), SITE(54476)); if (t85908.none()) goto L85906; get(t85908, NM(87), SITE(54477)); }); L85906: t85907; }); !truthy(t85909) ? t85909 : Value(equal(what_46450, TX(3352))); }))) {
(void)(v_46449 = Value(Jround(({ Value t85910 = v_46449; (num(t85910) * num(get(get(s2_46448, NM(2255), SITE(54478)), NM(87), SITE(54479)))); }))));
}
(void)f5774(s2_46448, v_46449, what_46450);
if (truthy(({ const Value t85914 = ({ const Value t85911 = get(s2_46448, NM(2190), SITE(54480)); !truthy(t85911) ? t85911 : Value(less(v_46449, Value(0.0), 1)); }); !truthy(t85914) ? t85914 : ({ const Value t85912 = listed({TX(3352), TX(3353)}); ({ const Value t85913[] = {what_46450}; invoke(t85912, NM(443), SITE(54481), t85913, uint32_t(1)); }); }); }))) {
{
double q2_46452 = ({ Value t85915 = get(get(s2_46448, NM(2190), SITE(54482)), NM(12), SITE(54483)); Jmin(num(t85915), Jround((num(v_46449) * 0.3))); });
(void)({ const Value t85916 = get(s2_46448, NM(2190), SITE(54484)); const Value t85918 = get(t85916, NM(12), SITE(54485)); const double t85919 = (num(t85918) - q2_46452); set(t85916, NM(12), Value(t85919), SITE(54486)); t85919; });
(void)f5774(s2_46448, Value((-q2_46452)), TX(3354));
if (less(get(get(s2_46448, NM(2190), SITE(54487)), NM(12), SITE(54488)), Value(0.0), 2)) {
{
(void)({ const Value t85920 = null; set(s2_46448, NM(2190), t85920, SITE(54489)); t85920; });
(void)({ const Value t85921[] = {s2_46448, TX(3355)}; call(G.note_5833, undefined, t85921, uint32_t(2)); });
}
}
}
}
return v_46449;
}
Value w5775(const Call& c) { (void)c;  return Value(f5775(c[0], c[1], c[2], c[3])); }
// function 174386
Value w5834(const Call& c) { (void)c;   const Value now5_46665 = c.fn->held_()[0];  Value l_46671 = c[0]; 
return Value(less(get(l_46671, NM(1091), SITE(55146)), now5_46665, 3));
}
// function 174429
Value w5847(const Call& c) { (void)c;     Value x_46701 = c[0]; Value y_46702 = c[1]; 
return Value(({ double t86777 = f5779(x_46701, undefined, undefined); (t86777 - f5779(y_46702, undefined, undefined)); }));
}
// function 175731
Value w5900(const Call& c) { (void)c;   const Value e_46876 = c.fn->held_()[0];  Value k3_46885 = c[0]; 
return Value(({ Value t87460 = ({ Value t87459 = get(e_46876, NM(2348), SITE(55847)); element(t87459, double(i32(num(k3_46885)) ^ i32(1.0))); }); !equal(t87460, get(e_46876, NM(2347), SITE(55848))); }));
}
// nextRun 175822
Value f5916(Value s2_46942) { Globals& G = *now_; 
Value e_46943 = get(s2_46942, NM(2255), SITE(56041));
if ((!truthy(e_46943) || !equal(get(e_46943, NM(1913), SITE(56042)), TX(969)))) {
return null;
}
Value car3_46944 = ({ const Value t87626[] = {s2_46942}; call(G.carOf2_5967, undefined, t87626, uint32_t(1)); }); Value race2_46945 = ({ const bool t87627 = equal(get(e_46943, NM(1230), SITE(56043)), TX(3356)); !t87627 ? Value(t87627) : get(e_46943, NM(2347), SITE(56044)); }); Value t_46946 = (truthy(race2_46945) ? get(e_46943, NM(2211), SITE(56045)) : null); double w_46947 = (truthy(({ const Value t87629 = race2_46945; !truthy(t87629) ? t87629 : get(e_46943, NM(2305), SITE(56048)); })) ? ({ Value t87628 = get(e_46943, NM(2306), SITE(56046)); Jmax(num(t87628), num(get(t_46946, NM(2306), SITE(56047)))); }) : 0.0);
return ({ Obj* t87630 = object(23); t87630->put(NM(83), get(e_46943, NM(83), SITE(56049))); t87630->put(NM(502), ({ const Value t87631[] = {s2_46942}; call(G.dayOf3_6001, undefined, t87631, uint32_t(1)); })); t87630->put(NM(1145), made(SHAPE(960), {({ const Value t87632 = get(e_46943, NM(1580), SITE(56050)); truthy(t87632) ? t87632 : TX(2); }), ({ const Value t87633 = get(e_46943, NM(1903), SITE(56051)); truthy(t87633) ? t87633 : (truthy(get(e_46943, NM(1580), SITE(56055))) ? null : (equal(get(e_46943, NM(83), SITE(56054)), TX(3552)) ? TX(3654) : (equal(get(e_46943, NM(83), SITE(56053)), TX(3581)) ? (equal(get(e_46943, NM(221), SITE(56052)), TX(3606)) ? TX(2217) : TX(3654)) : TX(3336)))); })})); copyInto(t87630, (truthy(({ const Value t87634[] = {s2_46942, e_46943, get(e_46943, NM(1458), SITE(56056))}; call(G.flat10_5861, undefined, t87634, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87630->put(NM(425), (((!truthy(get(e_46943, NM(1580), SITE(56059))) && !truthy(get(e_46943, NM(1903), SITE(56060)))) && !truthy(({ const Value t87638 = listed({TX(3552), TX(3581)}); ({ const Value t87639[] = {get(e_46943, NM(83), SITE(56061))}; invoke(t87638, NM(443), SITE(56062), t87639, uint32_t(1)); }); }))) ? ({ const Value t87635 = G.TALE_6025; ({ const Value t87636[] = {s2_46942, made(SHAPE(961), {({ const Value t87637[] = {s2_46942}; call(G.dayOf3_6001, undefined, t87637, uint32_t(1)); }), (truthy(race2_46945) ? get(e_46943, NM(2347), SITE(56057)) : TX(2))})}; invoke(t87635, NM(2219), SITE(56058), t87636, uint32_t(2)); }); }) : TX(2))); t87630->put(NM(544), ({ Obj* t87640 = object(5); copyInto(t87640, ({ const Value t87641[] = {e_46943}; call(G.skyAt_5962, undefined, t87641, uint32_t(1)); })); t87640->put(NM(502), ({ const Value t87642[] = {get(s2_46942, NM(2136), SITE(56063)), ({ const Value t87645 = ({ Value t87644 = made(SHAPE(962), {Value(4.0), Value(5.0), Value(6.0)}); element(t87644, ({ const Value t87643[] = {s2_46942}; call(G.dayOf3_6001, undefined, t87643, uint32_t(1)); })); }); truthy(t87645) ? t87645 : Value(0.0); })}; call(G.yearDay_5698, undefined, t87642, uint32_t(2)); })); t87640->put(NM(516), ({ const Value t87646[] = {s2_46942}; call(G.landSeed_5963, undefined, t87646, uint32_t(1)); })); t87640->put(NM(1134), Value(std::floor((num(({ const Value t87647[] = {({ const Value t87648 = get(s2_46942, NM(516), SITE(56064)); truthy(t87648) ? t87648 : Value(1.0); }), ({ const Value t87649[] = {s2_46942}; call(G.stamp2_5870, undefined, t87649, uint32_t(1)); }), lengthOf(get(e_46943, NM(221), SITE(56065)), SITE(56066)), Value(5.0)}; call(G.hash_268, undefined, t87647, uint32_t(4)); })) * 1000000.0)))); t87640->put(NM(81), Value(1.0)); Value{t87640}; })); t87630->put(NM(2369), Value(!!truthy(get(e_46943, NM(729), SITE(56067))))); t87630->put(NM(2276), Value(({ Value t87653 = ({ const Value t87650[] = {get(car3_46944, NM(532), SITE(56068)), get(e_46943, NM(1458), SITE(56069)), ({ const Value t87651[] = {e_46943}; call(G.groundOf_5857, undefined, t87651, uint32_t(1)); })}; call(G.over22_5856, undefined, t87650, uint32_t(3)); }); (num(t87653) * num(({ const Value t87652[] = {s2_46942, e_46943, get(car3_46944, NM(532), SITE(56070)), get(e_46943, NM(1458), SITE(56071))}; call(G.flatK_5862, undefined, t87652, uint32_t(4)); }))); }))); t87630->put(NM(1230), get(e_46943, NM(1230), SITE(56072))); t87630->put(NM(1458), get(e_46943, NM(1458), SITE(56073))); t87630->put(NM(500), (truthy(get(e_46943, NM(1895), SITE(56074))) ? TX(3655) : TX(1108))); t87630->put(NM(1146), f5907(s2_46942, car3_46944)); t87630->put(NM(2306), (truthy(({ const Value t87654 = get(e_46943, NM(2305), SITE(56076)); !truthy(t87654) ? t87654 : race2_46945; })) ? get(e_46943, NM(2306), SITE(56075)) : null)); t87630->put(NM(677), get(s2_46942, NM(677), SITE(56077))); t87630->put(NM(177), Value(!truthy(lengthOf(get(e_46943, NM(2104), SITE(56078)), SITE(56079))))); t87630->put(NM(2370), Value((truthy(get(e_46943, NM(1445), SITE(56081))) ? (truthy(get(e_46943, NM(2355), SITE(56080))) ? 30.0 : 12.0) : 45.0))); t87630->put(NM(2371), Value(!truthy(get(e_46943, NM(2349), SITE(56082))))); t87630->put(NM(467), f5911(s2_46942)); t87630->put(NM(2305), get(e_46943, NM(2305), SITE(56083))); t87630->put(NM(211), Value(!!truthy(get(e_46943, NM(211), SITE(56084))))); t87630->put(NM(1143), get(e_46943, NM(1143), SITE(56085))); t87630->put(NM(859), (truthy(race2_46945) ? made(SHAPE(963), {({ const Value t87655[] = {Value((truthy(get(e_46943, NM(2305), SITE(56088))) ? (w_46947 - num(get(e_46943, NM(2306), SITE(56086)))) : Jmax(0.0, (-num(get(e_46943, NM(1143), SITE(56087)))))))}; call(G.r2_5753, undefined, t87655, uint32_t(1)); }), ({ const Value t87656[] = {Value((truthy(get(e_46943, NM(2305), SITE(56091))) ? (w_46947 - num(get(t_46946, NM(2306), SITE(56089)))) : Jmax(0.0, num(get(e_46943, NM(1143), SITE(56090))))))}; call(G.r2_5753, undefined, t87656, uint32_t(1)); })}) : made(SHAPE(963), {Value(0.0), Value(0.0)}))); t87630->put(NM(2211), (truthy(race2_46945) ? made(SHAPE(964), {get(e_46943, NM(2347), SITE(56092)), (truthy(get(e_46943, NM(2035), SITE(56095))) ? ({ const Value t87657[] = {get(e_46943, NM(2035), SITE(56093))}; call(G.carName_5773, undefined, t87657, uint32_t(1)); }) : ({ const Value t87658[] = {s2_46942, get(e_46943, NM(2347), SITE(56094))}; call(G.nameOf2_5876, undefined, t87658, uint32_t(2)); })), get(t_46946, NM(532), SITE(56096)), get(t_46946, NM(1600), SITE(56097)), get(t_46946, NM(2105), SITE(56098)), get(t_46946, NM(2306), SITE(56099)), (truthy(get(t_46946, NM(2105), SITE(56108))) ? ({ const Value t87659[] = {Value(({ double t87667 = ({ double t87665 = ({ Value t87662 = get(t_46946, NM(2105), SITE(56100)); (num(t87662) / num(({ Value t87661 = get(({ Value t87660 = G.T5_5772; element(t87660, get(t_46946, NM(532), SITE(56101))); }), NM(2022), SITE(56102)); element(t87661, get(e_46943, NM(1458), SITE(56103))); }))); }); (t87665 / num(({ const Value t87663[] = {get(t_46946, NM(532), SITE(56104)), get(e_46943, NM(1458), SITE(56105)), ({ const Value t87664[] = {e_46943}; call(G.groundOf_5857, undefined, t87664, uint32_t(1)); })}; call(G.over22_5856, undefined, t87663, uint32_t(3)); }))); }); (t87667 / num(({ const Value t87666[] = {s2_46942, e_46943, get(t_46946, NM(532), SITE(56106)), get(e_46943, NM(1458), SITE(56107))}; call(G.flatK_5862, undefined, t87666, uint32_t(4)); }))); }))}; call(G.r3_5754, undefined, t87659, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87630}; });
}
// function 176407
Value w5957(const Call& c) { (void)c;     Value x_47133 = c[0]; Value y_47134 = c[1]; 
return Value(({ double t88654 = f5778(y_47134); (t88654 - f5778(x_47133)); }));
}
// function 176587
Value w6004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47227 = c.fn->held_()[0];  Value c2_47231 = c[0]; 
return ({ const Value t89019[] = {s2_47227, c2_47231}; call(G.ready6_5868, undefined, t89019, uint32_t(2)); });
}
// function 177618
Value w6038(const Call& c) { (void)c;   const Value w_47416 = c.fn->held_()[0]; const Value k_47413 = c.fn->held_()[1]; const double top3_47421 = num(c.fn->held_()[2]); const Value X_47414 = c.fn->held_()[3]; const Value P15_47411 = c.fn->held_()[4];  Value p2_47438 = c[0]; 
double L5_47439 = (num(w_47416) / num(k_47413)); double up6_47440 = (top3_47421 / num(k_47413));
{ double a2_47441 = (Jmod((num(({ const Value t89520[] = {get(P15_47411, NM(186), SITE(57802))}; call(X_47414, undefined, t89520, uint32_t(1)); })) / num(k_47413)), 1.4) - 1.4);
for (; (a2_47441 < L5_47439); (void)(a2_47441 = (a2_47441 + 1.4))) {
{
(void)({ const Value t89521 = p2_47438; ({ const Value t89522[] = {Value(a2_47441), Value(0.0), Value(0.1), Value(up6_47440), TX(4128), Value(0.0)}; invoke(t89521, NM(61), SITE(57803), t89522, uint32_t(6)); }); });
if ((up6_47440 > 0.5)) {
(void)({ const Value t89523 = p2_47438; ({ const Value t89524[] = {listed({listed({Value((a2_47441 + 0.05)), Value(0.0)}), listed({Value((a2_47441 + 0.75)), Value(Jmin(up6_47440, 0.75))}), listed({Value((a2_47441 + 1.45)), Value(0.0)})}), TX(4129), Value(0.05)}; invoke(t89523, NM(117), SITE(57804), t89524, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t89525 = p2_47438; ({ const Value t89526[] = {Value(0.0), Value(0.0), Value(L5_47439), Value(0.1), TX(4130)}; invoke(t89525, NM(61), SITE(57805), t89526, uint32_t(5)); }); });
return undefined;
}
// function 177706
Value w6062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47477 = c[0]; 
return ({ const Value t89608[] = {p2_47477}; call(G.bench_2461, undefined, t89608, uint32_t(1)); });
}
// at 178570
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47686 = num(c.fn->held_()[0]); const double y12_47687 = num(c.fn->held_()[1]); const Value c2_47680 = c.fn->held_()[2]; const Value x_47688 = c.fn->held_()[3]; const double d_47685 = num(c.fn->held_()[4]); const Value X_47684 = c.fn->held_()[5]; const Value up6_47683 = c.fn->held_()[6]; const Value G23_47682 = c.fn->held_()[7]; const bool clu_47689 = truthy(c.fn->held_()[8]);  Value t_47691 = c[0]; 
double v_47692 = ({ Value t90044 = ({ const Value t90040[] = {t_47691, Value(0.85), Value(1.9)}; call(G.S24_6089, undefined, t90040, uint32_t(3)); }); (num(t90044) * ({ double t90043 = (1.0 - (0.5 * num(({ const Value t90041[] = {t_47691, Value(3.34), Value(3.66)}; call(G.S24_6089, undefined, t90041, uint32_t(3)); })))); (t90043 - (0.5 * num(({ const Value t90042[] = {t_47691, Value(3.78), Value(4.12)}; call(G.S24_6089, undefined, t90042, uint32_t(3)); })))); })); }); Value y_47693 = ({ const Value t90045[] = {Value(y02_47686), Value(y12_47687), Value(v_47692)}; call(G.mix20_6086, undefined, t90045, uint32_t(3)); }); Value show4_47694 = ({ const Value t90046[] = {t_47691, Value(1.95), Value(3.25)}; call(G.on4_6090, undefined, t90046, uint32_t(3)); }); Value m3_47695 = ({ const Value t90047[] = {t_47691, get(c2_47680, NM(425), SITE(58168)), x_47688, Value(d_47685), made(SHAPE(182), {((less(t_47691, Value(0.85), 0) || less(t_47691, Value(4.2), 1)) ? TX(4242) : ({ 0.0; undefined; }))})}; call(G.lies2_6096, undefined, t90047, uint32_t(5)); }); Value hx7_47696 = add(X_47684, Value((d_47685 * 0.2))); double hy2_47697 = 0.5;
if (truthy(show4_47694)) {
(void)({ const Value t90048[] = {m3_47695, Value((num(x_47688) - (d_47685 * 0.5))), Value((G.LIE_6091 + 0.34)), Value(1.0)}; call(G.reach7_6092, undefined, t90048, uint32_t(4)); });
} else {
if ((less(t_47691, Value(0.85), 0) || less(t_47691, Value(4.2), 1))) {
(void)({ const Value t90049[] = {m3_47695, add(X_47684, Value((d_47685 * 0.12))), Value(((y02_47686 + 0.06) + (0.03 * num(({ const Value t90050[] = {t_47691, Value((less(t_47691, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6077, undefined, t90050, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90049, uint32_t(3)); });
} else {
(void)({ const Value t90051[] = {m3_47695, add(X_47684, Value((d_47685 * 0.22))), Value(({ Value t90052 = add(y_47693, Value(0.2)); Jmin(num(t90052), (G.LIE_6091 + 0.42)); })), Value(1.0)}; call(G.reach7_6092, undefined, t90051, uint32_t(4)); });
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47683}), listed({m3_47695}), listed({({ const Value t90053[] = {x_47688, Value(d_47685)}; call(G.board8_6093, undefined, t90053, uint32_t(2)); })}), listed({Value(function(w6120, "", 1, {X_47684, y_47693, Value(v_47692), Value(d_47685), G23_47682, show4_47694, x_47688, Value(clu_47689), t_47691}, 2))})});
}
// function 179222
Value w6196(const Call& c) { (void)c;   const Value p2_47934 = c.fn->held_()[0]; const double h4_47921 = num(c.fn->held_()[1]); const Value t_47923 = c.fn->held_()[2]; const Value d_47924 = c.fn->held_()[3];  const Value t90666 = listOf(c[0]); Value a2_47940 = element(t90666, 0.0); Value c2_47941 = element(t90666, 1.0); Value n3_47942 = c[1]; 
return ({ const Value t90667 = p2_47934; ({ const Value t90668[] = {a2_47940, Value((h4_47921 * 0.47)), Value(function(w6197, "", 1, {n3_47942, c2_47941, d_47924}, 2)), Value((std::sin(num(add(Value((num(t_47923) * 1.3)), n3_47942))) * 0.1))}; invoke(t90667, NM(638), SITE(58467), t90668, uint32_t(4)); }); });
}
// function 179921
Value w6249(const Call& c) { (void)c;   const Value d_48098 = c.fn->held_()[0]; const Value dim15_48099 = c.fn->held_()[1];  Value p2_48157 = c[0]; 
(void)({ const Value t91176 = p2_48157; ({ const Value t91177[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(661)}; invoke(t91176, NM(61), SITE(58775), t91177, uint32_t(5)); }); });
(void)({ const Value t91178 = p2_48157; ({ const Value t91179[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_48098, Value(0.4), 0) ? TX(4427) : ({ const Value t91180[] = {TX(4428)}; call(dim15_48099, undefined, t91180, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t91178, NM(61), SITE(58776), t91179, uint32_t(7)); }); });
if (less(d_48098, Value(0.4), 0)) {
(void)({ const Value t91181 = p2_48157; ({ const Value t91182[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t91181, NM(470), SITE(58777), t91182, uint32_t(5)); }); });
}
return undefined;
}
// function 180776
Value w6318(const Call& c) { (void)c;     Value p3_48344 = c[0]; 
(void)({ const Value t91941 = p3_48344; ({ const Value t91942[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4355), Value(1.0), Value(0.008)}; invoke(t91941, NM(61), SITE(59144), t91942, uint32_t(7)); }); });
(void)({ const Value t91943 = p3_48344; ({ const Value t91944[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1832), Value(1.0), Value(0.008)}; invoke(t91943, NM(61), SITE(59145), t91944, uint32_t(7)); }); });
(void)({ const Value t91945 = p3_48344; ({ const Value t91946[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4588), Value(0.0)}; invoke(t91945, NM(61), SITE(59146), t91946, uint32_t(6)); }); });
return undefined;
}
// view 181837
Value w6369(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48494 = c.fn->held_()[0];  Value t_48497 = c[0]; 
return (less(t_48497, Value(7.2), 0) ? listed({Value((num(X_48494) - 0.1)), Value(1.05), ({ const Value t92375[] = {Value(1.5), Value(1.7), ({ const Value t92376[] = {t_48497, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92376, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92375, uint32_t(3)); })}) : (less(t_48497, Value(10.6), 0) ? listed({Value((num(X_48494) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_48494, Value(1.0), Value(1.65)})));
}
// fx 182142
Value w6452(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48731 = truthy(c.fn->held_()[0]); const Value G23_48722 = c.fn->held_()[1]; const Value d_48720 = c.fn->held_()[2]; const Value t_48730 = c.fn->held_()[3]; const double t1_48725 = num(c.fn->held_()[4]); const double x02_48727 = num(c.fn->held_()[5]);  Value x_48741 = c[0]; Value V5_48742 = c[1]; 
if (run9_48731) {
(void)({ const Value t92825[] = {x_48741, V5_48742, G23_48722, get(d_48720, NM(532), SITE(59655)), t_48730, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_6258, undefined, t92825, uint32_t(8)); });
}
if (truthy(({ const Value t92826[] = {t_48730, Value(t1_48725), Value((t1_48725 + 0.4))}; call(G.on7_6243, undefined, t92826, uint32_t(3)); }))) {
(void)({ const Value t92827[] = {x_48741, ({ const Value t92828 = V5_48742; ({ const Value t92829[] = {Value(x02_48727)}; invoke(t92828, NM(481), SITE(59656), t92829, uint32_t(1)); }); }), Value(({ Value t92830 = get(V5_48742, NM(8), SITE(59657)); (num(t92830) - (0.05 * num(get(V5_48742, NM(152), SITE(59658))))); })), get(V5_48742, NM(152), SITE(59659)), t_48730, Value(12.0), Value(0.5)}; call(G.sparks2_6062, undefined, t92827, uint32_t(7)); });
}
if (truthy(({ const Value t92831[] = {t_48730, Value((t1_48725 - 0.05)), Value((t1_48725 + 1.1))}; call(G.on7_6243, undefined, t92831, uint32_t(3)); }))) {
{
double q2_48743 = (((num(t_48730) - t1_48725) + 0.05) / 1.15);
(void)({ Value t92835 = ({ const Value t92832 = V5_48742; ({ const Value t92833[] = {Value(x02_48727)}; invoke(t92832, NM(481), SITE(59660), t92833, uint32_t(1)); }); }); double t92836 = ({ Value t92834 = get(V5_48742, NM(8), SITE(59661)); (num(t92834) - (0.1 * num(get(V5_48742, NM(152), SITE(59662))))); }); double t92837 = ((0.5 + q2_48743) * num(get(V5_48742, NM(152), SITE(59663)))); double t92838 = ((0.12 + (0.2 * q2_48743)) * num(get(V5_48742, NM(152), SITE(59664)))); f2046(x_48741, t92835, Value(t92836), Value(t92837), Value(t92838), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_48743)))); });
}
}
return undefined;
}
// passes 182390
Value f6529(Value G23_48956, double a2_48957, double b_48958, double c2_48959, double d_48960) { 
Value x02_48961 = get(G23_48956, NM(394), SITE(59981)); Value x12_48962 = get(G23_48956, NM(166), SITE(59982)); double go4_48963 = Jmin((num(get(G23_48956, NM(85), SITE(59983))) * 0.74), (2.35 * (b_48958 - a2_48957))); double top3_48964 = Jmin(({ Value t93297 = get(G23_48956, NM(227), SITE(59984)); (num(t93297) - (truthy(get(G23_48956, NM(589), SITE(59985))) ? 0.3 : 0.2)); }), 1.72); double low9_48965 = Jmax(num(add(get(G23_48956, NM(813), SITE(59986)), Value(0.16))), 0.5); double m3_48966 = ((top3_48964 + low9_48965) / 2.0); Value tall2_48967 = (less(get(G23_48956, NM(227), SITE(59988)), Value(2.1), 1) ? Value(2.0) : add(get(G23_48956, NM(227), SITE(59987)), Value(0.3))); Value from4_48968 = add(x02_48961, Value((equal(get(G23_48956, NM(83), SITE(59991)), TX(770)) ? (num(get(G23_48956, NM(85), SITE(59989))) * 0.29) : ((num(get(G23_48956, NM(85), SITE(59990))) - go4_48963) * 0.1)))); double back6_48969 = (num(x12_48962) - (go4_48963 * 0.98));
return made(SHAPE(1097), {Value(top3_48964), Value(low9_48965), Value(function(w6530, "at", 1, {Value(b_48958), Value(a2_48957), from4_48968, Value(go4_48963), Value(top3_48964), G23_48956, x02_48961, x12_48962, tall2_48967, Value(m3_48966), Value(c2_48959), Value(d_48960), Value(back6_48969), Value(low9_48965)}, 0))});
}
// garage 182442
Value f6533(Value c2_48989, Value from4_48990) { Globals& G = *now_; 
const Value t93316 = c2_48989; needObject(t93316); Value G23_48991 = get(t93316, NM(678), SITE(60017)); Value col_48992 = get(({ const Value t93317[] = {get(G23_48991, NM(532), SITE(60018)), get(c2_48989, NM(1232), SITE(60019))}; call(G.paintOf_378, undefined, t93317, uint32_t(2)); }), NM(186), SITE(60020)); double A3_48993 = 1.0; double B14_48994 = 2.28; double C7_48995 = B14_48994; double D11_48996 = 3.56; Value way4_48997 = f6529(G23_48991, (A3_48993 + 0.08), B14_48994, (C7_48995 + 0.04), (D11_48996 - 0.06)); Value mid6_48998 = (truthy(get(G23_48991, NM(1083), SITE(60023))) ? add(element(get(G23_48991, NM(1083), SITE(60021)), 0.0), Value(0.1)) : Value((num(get(G23_48991, NM(186), SITE(60022))) - 0.1))); Value px3_48999 = (truthy(get(G23_48991, NM(589), SITE(60025))) ? add(get(G23_48991, NM(2149), SITE(60024)), Value(0.62)) : add(mid6_48998, Value(0.95))); Value drip2_49000 = (truthy(get(G23_48991, NM(589), SITE(60028))) ? Value((num(get(G23_48991, NM(2149), SITE(60026))) - 0.05)) : add(get(G23_48991, NM(186), SITE(60027)), Value(0.12))); double dy_49001 = (truthy(get(G23_48991, NM(589), SITE(60031))) ? (num(get(G23_48991, NM(227), SITE(60029))) * 0.74) : Jmin((num(get(G23_48991, NM(227), SITE(60030))) * 0.66), 1.5));
return made(SHAPE(1100), {TX(528), Value(5.0), listed({Value(A3_48993), Value(D11_48996)}), listed({Value(A3_48993), Value(B14_48994), Value(D11_48996)}), Value(function(w6534, "view", 1, {Value(A3_48993), px3_48999, G23_48991, Value(D11_48996), drip2_49000, Value(dy_49001)}, 2)), listed({listed({Value((A3_48993 + 0.3)), TX(3159), TX(528)}), listed({Value((D11_48996 + 0.35)), TX(3159), TX(4769)})}), listed({listed({Value(0.04), TX(1143)}), listed({Value(0.45), TX(3245)}), listed({Value((A3_48993 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((B14_48994 - 0.02))}), listed({Value((C7_48995 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((D11_48996 - 0.04))})}), Value(function(w6535, "at", 1, {G23_48991, Value(D11_48996), Value(A3_48993), px3_48999, from4_48990, way4_48997, Value(B14_48994), Value(C7_48995), col_48992, drip2_49000, Value(dy_49001)}, 0))});
}
// function 182673
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_49194 = c.fn->held_()[0]; const double F6_49197 = num(c.fn->held_()[1]); const bool lift6_49195 = truthy(c.fn->held_()[2]); const Value t_49204 = c.fn->held_()[3]; const double run9_49210 = num(c.fn->held_()[4]); const double y02_49201 = num(c.fn->held_()[5]); const double mouth2_49202 = num(c.fn->held_()[6]);  Value p_49212 = c[0]; 
(void)({ const Value t93710 = p_49212; ({ const Value t93711[] = {ex_49194, Value(F6_49197), Value(function(w6578, "", 1, {Value(lift6_49195), t_49204}, 2))}; invoke(t93710, NM(638), SITE(60245), t93711, uint32_t(3)); }); });
if ((run9_49210 > 0.03)) {
{
double w_49215 = (0.008 + (0.016 * run9_49210));
(void)({ const Value t93712 = p_49212; ({ const Value t93713[] = {listed({listed({ex_49194, Value(y02_49201)}), listed({add(ex_49194, Value((0.006 * std::sin((num(t_49204) * 23.0))))), ({ const Value t93714[] = {Value(y02_49201), Value(mouth2_49202), ({ const Value t93715[] = {t_49204, Value(0.6), Value(0.8)}; call(G.S39_6300, undefined, t93715, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93714, uint32_t(3)); })})}), TX(4245), Value(w_49215)}; invoke(t93712, NM(117), SITE(60246), t93713, uint32_t(3)); }); });
(void)({ const Value t93716 = p_49212; ({ const Value t93717[] = {listed({listed({Value((num(ex_49194) - (w_49215 * 0.25))), Value((y02_49201 - 0.05))}), listed({Value((num(ex_49194) - (w_49215 * 0.25))), ({ const Value t93718[] = {Value(y02_49201), Value(mouth2_49202), Value((num(({ const Value t93719[] = {t_49204, Value(0.6), Value(0.8)}; call(G.S39_6300, undefined, t93719, uint32_t(3)); })) * 0.8))}; call(G.mix26_6296, undefined, t93718, uint32_t(3)); })})}), TX(4813), Value(0.004)}; invoke(t93716, NM(117), SITE(60247), t93717, uint32_t(3)); }); });
}
}
return undefined;
}
// view 185587
Value w6733(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49835 = c.fn->held_()[0]; const Value a2_49837 = c.fn->held_()[1];  Value t_49846 = c[0]; 
return listed({({ const Value t94816[] = {Value((num(add(add(get(G23_49835, NM(394), SITE(61013)), a2_49837), Value(1.4))) / 2.0)), add(a2_49837, Value(0.25)), ({ const Value t94817[] = {t_49846, Value(1.5), Value(3.0)}; call(G.S42_6412, undefined, t94817, uint32_t(3)); })}; call(G.mix30_6409, undefined, t94816, uint32_t(3)); }), Value(1.25), ({ const Value t94818[] = {Value(1.2), Value(1.6), ({ const Value t94819[] = {t_49846, Value(1.5), Value(3.0)}; call(G.S42_6412, undefined, t94819, uint32_t(3)); })}; call(G.mix30_6409, undefined, t94818, uint32_t(3)); })});
}
// ourCar 192684
Value f6801(Value sim_50144, Value info_50145, Value body3_50146) { Globals& G = *now_; 
Value b_50147 = ({ const Value t95475[] = {get(sim_50144, NM(532), SITE(61500))}; call(G.bodyOf_127, undefined, t95475, uint32_t(1)); }); double up6_50149 = (truthy(({ const Value t95479 = ({ const Value t95478 = ({ const bool t95477 = !equal(b_50147, get(sim_50144, NM(532), SITE(61501))); !t95477 ? Value(t95477) : body3_50146; }); !truthy(t95478) ? t95478 : f6802(body3_50146); }); !truthy(t95479) ? t95479 : f6802(info_50145); })) ? ({ Value t95476 = f6802(info_50145); (num(t95476) / num(f6802(body3_50146))); }) : 1.0);
return made(SHAPE(1207), {b_50147, ({ const Value t95486 = ({ Value t95481; t95481 = ({ const Value t95482 = get(info_50145, NM(1274), SITE(61502)); if (t95482.none()) goto L95480; get(t95482, NM(2529), SITE(61503)); }); L95480: t95481; }); truthy(t95486) ? t95486 : ({ Value t95484; t95484 = ({ const Value t95485 = f5451(b_50147); if (t95485.none()) goto L95483; get(t95485, NM(2011), SITE(61504)); }); L95483: t95484; }); }), Value((Jround(((({ Value t95491 = get(sim_50144, NM(449), SITE(61505)); (num(t95491) * num(({ const Value t95490 = ({ Value t95488; t95488 = ({ const Value t95489 = get(sim_50144, NM(76), SITE(61506)); if (t95489.none()) goto L95487; get(t95489, NM(2070), SITE(61507)); }); L95487: t95488; }); truthy(t95490) ? t95490 : Value(1.0); }))); }) * up6_50149) * 1000.0)) / 1000.0)), get(sim_50144, NM(91), SITE(61508))});
}
// plan 561
Value w7008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98511 = get(self, NM(103), SITE(64801)); needObject(t98511); Value w_50751 = get(t98511, NM(4), SITE(64802)); Value h4_50752 = get(t98511, NM(140), SITE(64803)); double cols3_50753 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50751) / 158.0)))); Value items_50754 = ({ const Value t98512 = get(self, NM(127), SITE(64804)); ({ const Value t98513[] = {Value(function(w7009, "", 1, {}, 2))}; invoke(t98512, NM(206), SITE(64805), t98513, uint32_t(1)); }); });
Value total2_50755 = ({ const Value t98514 = items_50754; ({ const Value t98515[] = {Value(function(w7011, "", 2, {}, 2)), Value(0.0)}; invoke(t98514, NM(132), SITE(64806), t98515, uint32_t(2)); }); });
Box* row9_50756 = box(Value(Jmin(40.0, (num(h4_50752) / (num(total2_50755) / cols3_50753))))); Value out10_50757 = undefined;
{ for (; less(row9_50756->v, Value(22.0), 1); (void)(row9_50756->v = Value((num(row9_50756->v) - 0.5)))) {
{
double fit5_50763 = (num(h4_50752) / num(row9_50756->v));
double col_50764 = 0.0; double y_50765 = 0.0;
(void)(out10_50757 = Value(array()));
for (Walk t98517(items_50754); t98517.next();) { Value it_50766 = t98517.now();
{
double k_50767 = (truthy(get(it_50766, NM(126), SITE(64807))) ? 0.72 : 1.0);
if ((({ double t98518 = (y_50765 + k_50767); (t98518 + (truthy(get(it_50766, NM(126), SITE(64808))) ? 1.0 : 0.0)); }) > (fit5_50763 + 0.02))) {
{
(col_50764 = (col_50764 + 1.0));
(void)(y_50765 = 0.0);
}
}
if ((col_50764 >= cols3_50753)) {
break;
}
(void)({ const Value t98519 = out10_50757; ({ const Value t98520[] = {({ Obj* t98521 = object(3); copyInto(t98521, it_50766); t98521->put(NM(178), Value(col_50764)); t98521->put(NM(8), Value(({ double t98522 = y_50765; (t98522 * num(row9_50756->v)); }))); Value{t98521}; })}; invoke(t98519, NM(2), SITE(64809), t98520, uint32_t(1)); }); });
(void)(y_50765 = (y_50765 + k_50767));
}
}
if (({ Value t98523 = lengthOf(out10_50757, SITE(64810)); equal(t98523, lengthOf(items_50754, SITE(64811))); })) {
break;
}
}
} }
if (({ Value t98527 = ({ Value t98525; t98525 = ({ const Value t98526 = out10_50757; if (t98526.none()) goto L98524; lengthOf(t98526, SITE(64812)); }); L98524: t98525; }); !equal(t98527, lengthOf(items_50754, SITE(64813))); })) {
{
Value l_50768 = ({ const Value t98528 = items_50754; ({ const Value t98529[] = {Value(function(w7012, "", 1, {}, 2))}; invoke(t98528, NM(70), SITE(64814), t98529, uint32_t(1)); }); });
double n3_50769 = Jmax(1.0, std::floor((num(w_50751) / 112.0))); double room9_50770 = (n3_50769 * Jmax(1.0, std::floor((num(h4_50752) / 19.0))));
if (less(lengthOf(l_50768, SITE(64815)), Value(room9_50770), 1)) {
{
Value twice_50773 = ({ const Value t98532 = ({ const Value t98530 = l_50768; ({ const Value t98531[] = {Value(function(w7013, "", 1, {self}, 2))}; invoke(t98530, NM(70), SITE(64816), t98531, uint32_t(1)); }); }); ({ const Value t98533[] = {Value(0.0), Value((num(lengthOf(l_50768, SITE(64817))) - room9_50770))}; invoke(t98532, NM(74), SITE(64818), t98533, uint32_t(2)); }); });
(void)(l_50768 = ({ const Value t98536 = ({ const Value t98534 = l_50768; ({ const Value t98535[] = {Value(function(w7014, "", 1, {twice_50773}, 2))}; invoke(t98534, NM(70), SITE(64819), t98535, uint32_t(1)); }); }); ({ const Value t98537[] = {Value(0.0), Value(room9_50770)}; invoke(t98536, NM(74), SITE(64820), t98537, uint32_t(2)); }); }));
}
}
double rows6_50771 = std::ceil((num(lengthOf(l_50768, SITE(64821))) / n3_50769));
(void)(row9_50756->v = Value((num(h4_50752) / rows6_50771)));
return made(SHAPE(1262), {Value(n3_50769), Value((num(w_50751) / n3_50769)), row9_50756->v, ({ const Value t98538 = l_50768; ({ const Value t98539[] = {Value(function(w7015, "", 2, {Value(rows6_50771), Value(reinterpret_cast<uint64_t>(row9_50756), 0)}, 2))}; invoke(t98538, NM(16), SITE(64822), t98539, uint32_t(1)); }); })});
}
}
return made(SHAPE(1262), {Value(cols3_50753), Value((num(w_50751) / cols3_50753)), row9_50756->v, out10_50757});
}
// wear 1154
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51173 = restArgs(c, 0); 
(void)({ Arr* t99367 = array(1); spread(t99367, a2_51173); const Value t99367r = call(G.wear_112, undefined, t99367->a, uint32_t(t99367->n)); keep(t99367); t99367r; });
return undefined;
}
// X 1454
double f7156(double v_51393, double vmax_51386, Value w_51380) { 
return ((v_51393 / vmax_51386) * num(w_51380));
}
// live 1596
Value w7175(const Call& c) { (void)c;   const Value fuel2_51408 = c.fn->held_()[0]; const Value oilP2_51405 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value num22_51411 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value clamp67_51404 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_51530 = c[0]; Value S44_51531 = c[1]; Value D11_51532 = c[2]; Value v_51533 = c[3]; 
Value t_51534 = get(v_51533, NM(174), SITE(66116));
(void)({ const Value t100010 = listed({({ const Value t100007[] = {t_51534, D11_51532}; call(fuel2_51408, undefined, t100007, uint32_t(2)); }), ({ const Value t100008[] = {t_51534}; call(oilP2_51405, undefined, t100008, uint32_t(1)); }), ({ const Value t100009[] = {t_51534}; call(water5_51407, undefined, t100009, uint32_t(1)); })}); ({ const Value t100011[] = {Value(function(w7176, "", 2, {p_51530}, 2))}; invoke(t100010, NM(21), SITE(66117), t100011, uint32_t(1)); }); });
(void)({ const Value t100012[] = {p_51530, get(v_51533, NM(1119), SITE(66118)), Value(69.0), Value(63.0), Value(18.0), TX(5528), Value(40.0)}; call(num22_51411, undefined, t100012, uint32_t(7)); });
(void)({ Value t100015 = get(v_51533, NM(38), SITE(66119)); f7160(p_51530, t100015, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t100013 = v_51533; ({ const Value t100014[] = {TX(5528), TX(5536)}; invoke(t100013, NM(190), SITE(66120), t100014, uint32_t(2)); }); }), undefined, SOFT11_51420); });
(void)({ const Value t100016 = p_51530; ({ const Value t100017[] = {Value(69.0), Value(27.0), ({ const Value t100018[] = {Value(((-130.0) + (260.0 * num(f7165(v_51533, f7161(D11_51532, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100018, uint32_t(1)); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t100016, NM(1520), SITE(66121), t100017, uint32_t(8)); }); });
(void)({ const Value t100019 = p_51530; ({ const Value t100020[] = {Value(69.0), Value(27.0), Value(9.0), TX(5539)}; invoke(t100019, NM(349), SITE(66122), t100020, uint32_t(4)); }); });
(void)({ const Value t100021 = p_51530; ({ const Value t100022[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t100021, NM(48), SITE(66123), t100022, uint32_t(5)); }); });
(void)({ const Value t100023 = p_51530; ({ const Value t100024[] = {Value((-69.0)), Value(27.0), ({ const Value t100025 = p_51530; ({ const Value t100026[] = {S44_51531, get(v_51533, NM(0), SITE(66124))}; invoke(t100025, NM(1510), SITE(66125), t100026, uint32_t(2)); }); }), TX(5537), Value(56.0), Value(4.0), TX(5538), Value(10.0)}; invoke(t100023, NM(1520), SITE(66126), t100024, uint32_t(8)); }); });
(void)({ const Value t100027 = p_51530; ({ const Value t100028[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5539)}; invoke(t100027, NM(349), SITE(66127), t100028, uint32_t(4)); }); });
(void)({ const Value t100029 = p_51530; ({ const Value t100030[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5540)}; invoke(t100029, NM(48), SITE(66128), t100030, uint32_t(5)); }); });
return undefined;
}
// max 2282
Value w7225(const Call& c) { (void)c;      
return Value(6000.0);
}
// function 3342
Value w7317(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52516 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52521 = c.fn->held_()[3]; const Value hub2_52522 = c.fn->held_()[4];  Value f3_52523 = c[0]; Value i_52524 = c[1]; 
const Value t102672 = listOf(element(get(self, NM(1262), SITE(67659)), i_52524)); Value X_52525 = element(t102672, 0.0); Value y_52526 = element(t102672, 1.0);
(void)({ const Value t102673 = p_52516; ({ const Value t102674[] = {X_52525, y_52526, ({ const Value t102675[] = {Value(((-56.0) + (112.0 * num(({ const Value t102676[] = {f3_52523, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102676, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102675, uint32_t(1)); }), TX(5566), Value(19.0), Value(2.4), N8_52521, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102673, NM(1520), SITE(67660), t102674, uint32_t(9)); }); });
(void)({ const Value t102677 = p_52516; ({ const Value t102678[] = {X_52525, y_52526, Value(5.4), hub2_52522}; invoke(t102677, NM(349), SITE(67661), t102678, uint32_t(4)); }); });
return undefined;
}
// oil 4361
Value w7362(const Call& c) { (void)c;     Value p_52781 = c[0]; Value x_52782 = c[1]; Value y_52783 = c[2]; Value h4_52784 = c[3]; Value c2_52785 = c[4]; Value w_52786 = c[5]; 
double q2_52787 = (num(h4_52784) / 2.0);
(void)({ const Value t103274 = p_52781; ({ const Value t103275[] = {c2_52785, w_52786, Value((num(x_52782) - q2_52787)), Value((num(y_52783) - (q2_52787 * 0.3))), Value((num(x_52782) - (q2_52787 * 0.6))), Value((num(y_52783) - (q2_52787 * 0.1))), Value((num(x_52782) - (q2_52787 * 0.6))), add(y_52783, Value((q2_52787 * 0.55))), add(x_52782, Value((q2_52787 * 0.35))), add(y_52783, Value((q2_52787 * 0.55))), add(x_52782, Value(q2_52787)), Value((num(y_52783) - (q2_52787 * 0.35))), add(x_52782, Value((q2_52787 * 0.45))), Value((num(y_52783) - (q2_52787 * 0.1))), Value((num(x_52782) - (q2_52787 * 0.6))), Value((num(y_52783) - (q2_52787 * 0.1)))}; invoke(t103274, NM(49), SITE(68014), t103275, uint32_t(16)); }); });
(void)({ const Value t103276 = p_52781; ({ const Value t103277[] = {c2_52785, w_52786, Value((num(x_52782) - (q2_52787 * 0.1))), Value((num(y_52783) - (q2_52787 * 0.1))), Value((num(x_52782) - (q2_52787 * 0.1))), Value((num(y_52783) - (q2_52787 * 0.45)))}; invoke(t103276, NM(49), SITE(68015), t103277, uint32_t(6)); }); });
(void)({ const Value t103278 = p_52781; ({ const Value t103279[] = {c2_52785, w_52786, Value((num(x_52782) - (q2_52787 * 0.35))), Value((num(y_52783) - (q2_52787 * 0.45))), add(x_52782, Value((q2_52787 * 0.15))), Value((num(y_52783) - (q2_52787 * 0.45)))}; invoke(t103278, NM(49), SITE(68016), t103279, uint32_t(6)); }); });
(void)({ const Value t103280 = p_52781; ({ const Value t103281[] = {add(x_52782, Value(q2_52787)), add(y_52783, Value((q2_52787 * 0.15))), Value((q2_52787 * 0.14)), c2_52785}; invoke(t103280, NM(349), SITE(68017), t103281, uint32_t(4)); }); });
return undefined;
}
// lamp 4874
Value w7414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53169 = c[0]; Value py2_53170 = c[1]; Value r4_53171 = c[2]; Value c2_53172 = c[3]; Value on14_53173 = c[4]; Value t103931 = c[5]; if (t103931.undef()) t103931 = TX(6159); Box* rim4_53174 = box(t103931); 
Value off3_53175 = (truthy(get(self, NM(549), SITE(68468))) ? TX(6160) : TX(5645));
if (truthy(get(self, NM(549), SITE(68469)))) {
(void)(rim4_53174->v = TX(5519));
}
if (truthy(({ const Value t103932 = on14_53173; !truthy(t103932) ? t103932 : get(self, NM(459), SITE(68470)); }))) {
(void)({ const Value t103933 = get(self, NM(459), SITE(68471)); ({ const Value t103934[] = {Value(function(w7415, "", 0, {px3_53169, py2_53170, r4_53171, c2_53172, on14_53173, Value(reinterpret_cast<uint64_t>(rim4_53174), 0), self}, 2))}; invoke(t103933, NM(2), SITE(68472), t103934, uint32_t(1)); }); });
}
if (truthy(on14_53173)) {
{
(void)({ const double t103935 = 0.22; set(get(self, NM(7), SITE(68473)), NM(30), Value(t103935), SITE(68474)); t103935; });
(void)({ const Value t103936 = self; ({ const Value t103937[] = {px3_53169, py2_53170, Value((num(r4_53171) * 2.0)), c2_53172}; invoke(t103936, NM(349), SITE(68475), t103937, uint32_t(4)); }); });
(void)({ const double t103938 = 1.0; set(get(self, NM(7), SITE(68476)), NM(30), Value(t103938), SITE(68477)); t103938; });
}
}
(void)({ const Value t103939 = self; ({ const Value t103940[] = {px3_53169, py2_53170, Value((num(r4_53171) * 1.18)), rim4_53174->v}; invoke(t103939, NM(349), SITE(68478), t103940, uint32_t(4)); }); });
(void)({ const Value t103941 = self; ({ const Value t103942[] = {px3_53169, py2_53170, r4_53171, (truthy(on14_53173) ? c2_53172 : off3_53175)}; invoke(t103941, NM(349), SITE(68479), t103942, uint32_t(4)); }); });
if (truthy(on14_53173)) {
(void)({ const Value t103943 = self; ({ const Value t103944[] = {Value((num(px3_53169) - (num(r4_53171) * 0.25))), Value((num(py2_53170) - (num(r4_53171) * 0.3))), Value((num(r4_53171) * 0.3)), TX(4809)}; invoke(t103943, NM(349), SITE(68480), t103944, uint32_t(4)); }); });
}
return undefined;
}
// live 5035
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value p_53303 = c[0]; Value S44_53304 = c[1]; Value D11_53305 = c[2]; Value v_53306 = c[3]; 
(void)({ const Value t104155 = p_53303; ({ const Value t104156[] = {Value(0.0), Value(0.0), ({ const Value t104157 = p_53303; ({ const Value t104158[] = {S44_53304, get(v_53306, NM(0), SITE(68622))}; invoke(t104157, NM(1510), SITE(68623), t104158, uint32_t(2)); }); }), TX(5537), Value(88.0), Value(6.0), TX(6169), Value(16.0)}; invoke(t104155, NM(1520), SITE(68624), t104156, uint32_t(8)); }); });
(void)({ const Value t104159 = p_53303; ({ const Value t104160[] = {Value(0.0), Value(0.0), Value(9.0), TX(6170)}; invoke(t104159, NM(349), SITE(68625), t104160, uint32_t(4)); }); });
(void)({ const Value t104161 = p_53303; ({ const Value t104162[] = {get(v_53306, NM(38), SITE(68626)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t104163 = v_53306; ({ const Value t104164[] = {TX(441), TX(6167)}; invoke(t104163, NM(190), SITE(68627), t104164, uint32_t(2)); }); }), G.DIN_167}; invoke(t104161, NM(2747), SITE(68628), t104162, uint32_t(6)); }); });
(void)({ const Value t104165[] = {p_53303, get(v_53306, NM(1119), SITE(68629)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t104165, uint32_t(7)); });
(void)({ const Value t104166 = p_53303; ({ const Value t104167[] = {get(v_53306, NM(2755), SITE(68630)), Value(0.0), Value(90.0), Value(8.0), TX(6168)}; invoke(t104166, NM(39), SITE(68631), t104167, uint32_t(5)); }); });
return undefined;
}
// back 5604
Value w7490(const Call& c) { (void)c; Value self = c.self;    Value p_53520 = c[0]; Value S44_53521 = c[1]; 
(void)({ const Value t105055 = p_53520; ({ const Value t105056[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5522), TX(6230), Value(1.4)}; invoke(t105055, NM(509), SITE(69180), t105056, uint32_t(5)); }); });
(void)({ const Value t105057 = p_53520; ({ const Value t105058[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(444), TX(6360)}; invoke(t105057, NM(488), SITE(69181), t105058, uint32_t(7)); }); });
{ Value v_53522 = Value(0.0);
for (; ({ Value t105061 = v_53522; less(t105061, get(S44_53521, NM(130), SITE(69183)), 2); }); (void)(v_53522 = ({ Value t105059 = v_53522; add(t105059, get(S44_53521, NM(2770), SITE(69182))); }))) {
{
double f3_53523 = ({ Value t105062 = v_53522; (num(t105062) / num(get(S44_53521, NM(130), SITE(69184)))); }); Value q2_53524 = ({ const Value t105063 = self; ({ const Value t105064[] = {Value(f3_53523)}; invoke(t105063, NM(13), SITE(69185), t105064, uint32_t(1)); }); });
(void)({ const Value t105065 = p_53520; ({ const Value t105066[] = {Value(toStr(Value(({ Value t105067 = v_53522; (num(t105067) / num(get(S44_53521, NM(2750), SITE(69186)))); })))), ({ const Value t105068 = self; ({ const Value t105069[] = {Value(f3_53523)}; invoke(t105068, NM(481), SITE(69187), t105069, uint32_t(1)); }); }), Value(((num(q2_53524) - 10.0) + 1.0)), Value(10.4), (({ Value t105070 = v_53522; less(t105070, get(S44_53521, NM(24), SITE(69188)), 3); }) ? TX(317) : TX(309)), made(SHAPE(1358), {Value(700.0), Value(1.0)})}; invoke(t105065, NM(39), SITE(69189), t105066, uint32_t(6)); }); });
(void)({ const Value t105071 = p_53520; ({ const Value t105072[] = {(({ Value t105073 = v_53522; less(t105073, get(S44_53521, NM(24), SITE(69190)), 3); }) ? TX(317) : TX(309)), Value(1.4), ({ const Value t105074 = self; ({ const Value t105075[] = {Value(f3_53523)}; invoke(t105074, NM(481), SITE(69191), t105075, uint32_t(1)); }); }), Value((num(q2_53524) - 3.0)), ({ const Value t105076 = self; ({ const Value t105077[] = {Value(f3_53523)}; invoke(t105076, NM(481), SITE(69192), t105077, uint32_t(1)); }); }), q2_53524}; invoke(t105071, NM(49), SITE(69193), t105072, uint32_t(6)); }); });
}
} }
(void)({ const Value t105078 = self; ({ const Value t105079[] = {p_53520, Value(0.0), Value(1.0), TX(6361)}; invoke(t105078, NM(417), SITE(69194), t105079, uint32_t(4)); }); });
(void)({ const Value t105080 = self; ({ const Value t105081[] = {p_53520, Value(({ Value t105082 = get(S44_53521, NM(24), SITE(69195)); (num(t105082) / num(get(S44_53521, NM(130), SITE(69196)))); })), Value(1.0), TX(6362)}; invoke(t105080, NM(417), SITE(69197), t105081, uint32_t(4)); }); });
(void)({ const Value t105083 = p_53520; ({ const Value t105084[] = {add(add(TX(6278), get(S44_53521, NM(2750), SITE(69198))), TX(2829)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6363), made(SHAPE(1222), {Value(1.0)})}; invoke(t105083, NM(440), SITE(69199), t105084, uint32_t(6)); }); });
(void)({ const Value t105085 = p_53520; ({ const Value t105086[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6360)}; invoke(t105085, NM(120), SITE(69200), t105086, uint32_t(5)); }); });
(void)({ const Value t105087 = p_53520; ({ const Value t105088[] = {TX(6364), Value((-91.0)), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105087, NM(440), SITE(69201), t105088, uint32_t(6)); }); });
(void)({ const Value t105089 = p_53520; ({ const Value t105090[] = {TX(518), Value(15.0), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105089, NM(440), SITE(69202), t105090, uint32_t(6)); }); });
(void)({ const Value t105091 = p_53520; ({ const Value t105092[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6365)}; invoke(t105091, NM(120), SITE(69203), t105092, uint32_t(5)); }); });
(void)({ const Value t105093 = p_53520; ({ const Value t105094[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6365)}; invoke(t105093, NM(120), SITE(69204), t105094, uint32_t(5)); }); });
return undefined;
}
// back 6104
Value w7529(const Call& c) { Globals& G = *now_; (void)c;     Value p_53760 = c[0]; Value S44_53761 = c[1]; Value D11_53762 = c[2]; 
(void)({ const Value t105795 = p_53760; ({ const Value t105796[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105797 = p_53760; ({ const Value t105798[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6482), TX(6483), TX(6484)}; invoke(t105797, NM(335), SITE(69639), t105798, uint32_t(7)); }); }), TX(6485), Value(1.2)}; invoke(t105795, NM(488), SITE(69640), t105796, uint32_t(8)); }); });
(void)({ const Value t105799 = p_53760; ({ const Value t105800[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6486)}; invoke(t105799, NM(120), SITE(69641), t105800, uint32_t(5)); }); });
(void)({ const Value t105801 = p_53760; ({ const Value t105802[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6486)}; invoke(t105801, NM(120), SITE(69642), t105802, uint32_t(5)); }); });
for (Walk t105803(listed({Value((-1.0)), Value(1.0)})); t105803.next();) { Value m3_53763 = t105803.now();
{ double i_53764 = 0.0;
for (; (i_53764 < 10.0); (i_53764 = (i_53764 + 1.0))) {
{
(void)({ const Value t105805 = p_53760; ({ const Value t105806[] = {Value(((num(m3_53763) * 119.0) - 16.0)), Value(((-45.0) + (i_53764 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6487)}; invoke(t105805, NM(488), SITE(69643), t105806, uint32_t(6)); }); });
(void)({ const Value t105807 = p_53760; ({ const Value t105808[] = {Value(((num(m3_53763) * 119.0) - 15.0)), Value(((-41.0) + (i_53764 * 9.6))), Value(30.0), Value(1.0), TX(6488)}; invoke(t105807, NM(120), SITE(69644), t105808, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105809 = p_53760; ({ const Value t105810[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105811 = p_53760; ({ const Value t105812[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105811, NM(312), SITE(69645), t105812, uint32_t(3)); }); })}; invoke(t105809, NM(349), SITE(69646), t105810, uint32_t(4)); }); });
(void)({ const Value t105813 = p_53760; ({ const Value t105814[] = {Value(0.0), Value(0.0), Value(91.0), TX(6489)}; invoke(t105813, NM(349), SITE(69647), t105814, uint32_t(4)); }); });
(void)({ const Value t105815 = p_53760; ({ const Value t105816[] = {Value(0.0), Value(0.0), Value(89.0), TX(6490), TX(6491)}; invoke(t105815, NM(930), SITE(69648), t105816, uint32_t(5)); }); });
(void)({ const Value t105817 = p_53760; ({ const Value t105818[] = {S44_53761, Value(87.0), made(SHAPE(1343), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6492), Value(0.0), TX(6492)}), TX(6493)})}; invoke(t105817, NM(2748), SITE(69649), t105818, uint32_t(3)); }); });
(void)({ const Value t105819 = p_53760; ({ const Value t105820[] = {S44_53761, get(S44_53761, NM(24), SITE(69650)), get(S44_53761, NM(130), SITE(69651)), Value(87.6), Value(2.6), TX(6493)}; invoke(t105819, NM(1121), SITE(69652), t105820, uint32_t(6)); }); });
(void)({ const Value t105821 = p_53760; ({ const Value t105822[] = {S44_53761, Value(65.0), Value(15.0), TX(6492), made(SHAPE(1313), {G.THIN_163})}; invoke(t105821, NM(2749), SITE(69653), t105822, uint32_t(5)); }); });
(void)({ const Value t105823 = p_53760; ({ const Value t105824[] = {Value(0.0), Value(0.0), Value(46.0), TX(6494)}; invoke(t105823, NM(349), SITE(69654), t105824, uint32_t(4)); }); });
(void)({ const Value t105825 = p_53760; ({ const Value t105826[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6495)}; invoke(t105825, NM(48), SITE(69655), t105826, uint32_t(5)); }); });
(void)({ const Value t105827 = p_53760; ({ const Value t105828[] = {add(TX(6496), get(S44_53761, NM(2750), SITE(69656))), Value(2.0), Value(61.0), Value(7.6), TX(6497), made(SHAPE(1345), {TX(5979), Value(500.0), Value(52.0)})}; invoke(t105827, NM(440), SITE(69657), t105828, uint32_t(6)); }); });
(void)({ const Value t105829 = p_53760; ({ const Value t105830[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6498), TX(6499)}; invoke(t105829, NM(154), SITE(69658), t105830, uint32_t(7)); }); });
(void)({ const Value t105831 = p_53760; ({ const Value t105832[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6500), TX(6499)}; invoke(t105831, NM(154), SITE(69659), t105832, uint32_t(7)); }); });
return undefined;
}
// back 6143
Value w7531(const Call& c) { (void)c; Value self = c.self;    Value p_53770 = c[0]; Value S44_53771 = c[1]; 
Value x_53772 = get(p_53770, NM(7), SITE(69678));
(void)({ const Value t105857 = p_53770; ({ const Value t105858[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105857, NM(488), SITE(69679), t105858, uint32_t(6)); }); });
(void)({ const Value t105859 = p_53770; ({ const Value t105860[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105859, NM(2774), SITE(69680), t105860, uint32_t(5)); }); });
(void)({ const Value t105861 = p_53770; ({ const Value t105862[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6292), Value(1.4)}; invoke(t105861, NM(488), SITE(69681), t105862, uint32_t(8)); }); });
for (Walk t105863(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105863.next();) { const Value t105864 = listOf(t105863.now()); Value a2_53774 = element(t105864, 0.0); Value b_53775 = element(t105864, 1.0);
(void)({ const Value t105865 = p_53770; ({ const Value t105866[] = {a2_53774, b_53775, Value(4.4), Value((num(a2_53774) * num(b_53775)))}; invoke(t105865, NM(2759), SITE(69682), t105866, uint32_t(4)); }); });
}

(void)f7532(113.0, TX(5544), TX(6505), x_53772);
(void)({ const Value t105867 = x_53772; invoke(t105867, NM(35), SITE(69683), nullptr, uint32_t(0)); });
(void)({ const Value t105868 = x_53772; ({ const Value t105869[] = {Value(0.0), Value(2.0)}; invoke(t105868, NM(187), SITE(69684), t105869, uint32_t(2)); }); });
(void)({ const Value t105870 = x_53772; ({ const Value t105871[] = {Value(0.94), Value(0.94)}; invoke(t105870, NM(188), SITE(69685), t105871, uint32_t(2)); }); });
(void)f7532(113.0, ({ const Value t105872 = p_53770; ({ const Value t105873[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6506), TX(6507)}; invoke(t105872, NM(335), SITE(69686), t105873, uint32_t(6)); }); }), undefined, x_53772);
(void)({ const Value t105874 = x_53772; invoke(t105874, NM(40), SITE(69687), nullptr, uint32_t(0)); });
(void)({ const Value t105875 = self; ({ const Value t105876[] = {p_53770, S44_53771, Value(function(w7533, "", 0, {}, 2))}; invoke(t105875, NM(275), SITE(69688), t105876, uint32_t(3)); }); });
(void)({ const Value t105877 = p_53770; ({ const Value t105878[] = {S44_53771, get(S44_53771, NM(24), SITE(69689)), get(S44_53771, NM(130), SITE(69690)), Value(98.6), Value(2.0), TX(6508)}; invoke(t105877, NM(1121), SITE(69691), t105878, uint32_t(6)); }); });
(void)({ const Value t105879 = p_53770; ({ const Value t105880[] = {S44_53771, Value(67.0), Value(14.0), TX(6508), made(SHAPE(1369), {made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105881 = get(S44_53771, NM(130), SITE(69692)); (num(t105881) / num(get(S44_53771, NM(2770), SITE(69693)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105879, NM(2749), SITE(69694), t105880, uint32_t(5)); }); });
for (Walk t105882(listed({Value((-1.0)), Value(1.0)})); t105882.next();) { Value m3_53779 = t105882.now();
(void)({ const Value t105883 = p_53770; ({ const Value t105884[] = {TX(6508), Value(1.2), Value((num(m3_53779) * 25.0)), Value(12.0), Value((num(m3_53779) * 25.0)), Value(47.0)}; invoke(t105883, NM(49), SITE(69695), t105884, uint32_t(6)); }); });
}
(void)({ const Value t105885 = p_53770; ({ const Value t105886[] = {TX(6508), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105885, NM(49), SITE(69696), t105886, uint32_t(6)); }); });
(void)({ const Value t105887 = p_53770; ({ const Value t105888[] = {TX(6509), Value((-86.0)), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105887, NM(440), SITE(69697), t105888, uint32_t(6)); }); });
(void)({ const Value t105889 = p_53770; ({ const Value t105890[] = {TX(6510), Value(20.0), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105889, NM(440), SITE(69698), t105890, uint32_t(6)); }); });
for (Walk t105891(listed({listed({Value((-93.0)), TX(6511)}), listed({Value((-31.0)), TX(6512)}), listed({Value(31.0), TX(6513)}), listed({Value(93.0), TX(6514)})})); t105891.next();) { const Value t105892 = listOf(t105891.now()); Value px3_53780 = element(t105892, 0.0); Value s2_53781 = element(t105892, 1.0);
{
(void)({ const Value t105893 = p_53770; ({ const Value t105894[] = {Value((num(px3_53780) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6515)}; invoke(t105893, NM(488), SITE(69699), t105894, uint32_t(6)); }); });
(void)({ const double t105895 = 0.9; set(get(p_53770, NM(7), SITE(69700)), NM(30), Value(t105895), SITE(69701)); t105895; });
(void)({ const Value t105896 = p_53770; ({ const Value t105897[] = {s2_53781, px3_53780, Value(87.8), Value(8.0), TX(6516), made(SHAPE(1332), {TX(5979), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105896, NM(440), SITE(69702), t105897, uint32_t(6)); }); });
(void)({ const double t105898 = 1.0; set(get(p_53770, NM(7), SITE(69703)), NM(30), Value(t105898), SITE(69704)); t105898; });
}
}
return undefined;
}
// pos 6244
Value w7545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53819 = c[0]; Value r4_53820 = c[1]; 
Value f3_53821 = ({ const Value t105998[] = {Value((num(r4_53820) / num(get(S44_53819, NM(130), SITE(69780)))))}; call(G.clamp2_136, undefined, t105998, uint32_t(1)); });
return listed({add(({ const Value t105999 = self; ({ const Value t106000[] = {f3_53821}; invoke(t105999, NM(481), SITE(69781), t106000, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t106001 = self; ({ const Value t106002[] = {f3_53821}; invoke(t106001, NM(485), SITE(69782), t106002, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// X 6722
Value w7603(const Call& c) { (void)c;     Value f3_54046 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_54046))));
}
// function 6780
Value w7613(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54072 = c.fn->held_()[0]; const double x_54081 = num(c.fn->held_()[1]); const Value g_54077 = c.fn->held_()[2]; const Value G23_54076 = c.fn->held_()[3];  const Value t106808 = listOf(c[0]); Value n3_54083 = element(t106808, 0.0); Value s2_54084 = element(t106808, 1.0); Value q2_54085 = element(t106808, 2.0); Value i_54086 = c[1]; 
double y_54087 = ((-51.0) + (num(i_54086) * 32.5));
(void)({ const Value t106809 = p_54072; ({ const Value t106810[] = {n3_54083, Value((x_54081 - 27.0)), Value(y_54087), Value(7.6), g_54077, made(SHAPE(1377), {TX(5979), TX(13), Value(500.0), Value(29.0)})}; invoke(t106809, NM(39), SITE(70332), t106810, uint32_t(6)); }); });
(void)({ const Value t106811 = p_54072; ({ const Value t106812[] = {s2_54084, Value((x_54081 + 27.0)), Value(y_54087), Value(8.4), G23_54076, made(SHAPE(1377), {TX(5979), TX(9), Value(700.0), Value(22.0)})}; invoke(t106811, NM(39), SITE(70333), t106812, uint32_t(6)); }); });
(void)({ const Value t106813 = p_54072; ({ const Value t106814[] = {Value((x_54081 - 27.0)), Value((y_54087 + 8.0)), Value(54.0), Value(5.0), TX(6669)}; invoke(t106813, NM(120), SITE(70334), t106814, uint32_t(5)); }); });
(void)({ const Value t106815 = p_54072; ({ const Value t106816[] = {Value((x_54081 - 27.0)), Value((y_54087 + 8.0)), Value((54.0 * num(({ const Value t106817[] = {q2_54085}; call(G.clamp2_136, undefined, t106817, uint32_t(1)); })))), Value(5.0), G23_54076}; invoke(t106815, NM(120), SITE(70335), t106816, uint32_t(5)); }); });
return undefined;
}
// constructor 6945
Value w7624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_54133 = c[0]; 
(void)({ const Value t106966 = ({ const Value t106965[] = {el2_54133}; construct(G.Surface_53, t106965, uint32_t(1)); }); set(self, NM(103), t106966, SITE(70430)); t106966; });
(void)({ const Value t106967 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t106967, SITE(70431)); t106967; });
(void)({ const Value t106968 = null; set(self, NM(830), t106968, SITE(70432)); t106968; });
(void)({ const double t106969 = 0.0; set(self, NM(34), Value(t106969), SITE(70433)); t106969; });
(void)({ const double t106977 = ({ const double t106976 = ({ const double t106975 = ({ const double t106974 = ({ const double t106973 = ({ const double t106972 = ({ const double t106971 = ({ const double t106970 = 0.0; set(self, NM(2227), Value(t106970), SITE(70434)); t106970; }); set(self, NM(1576), Value(t106971), SITE(70435)); t106971; }); set(self, NM(610), Value(t106972), SITE(70436)); t106972; }); set(self, NM(1066), Value(t106973), SITE(70437)); t106973; }); set(self, NM(2777), Value(t106974), SITE(70438)); t106974; }); set(self, NM(298), Value(t106975), SITE(70439)); t106975; }); set(self, NM(2778), Value(t106976), SITE(70440)); t106976; }); set(self, NM(126), Value(t106977), SITE(70441)); t106977; });
return self;
}
// fits3 7388
double f7663(Value s3_54409, Value x_54399, double room9_54406) { Globals& G = *now_; 
(void)({ const Value t107650 = ({ const Value t107649[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t107649, uint32_t(2)); }); set(x_54399, NM(26), t107650, SITE(71238)); t107650; });
return Jmin(13.0, ((13.0 * room9_54406) / num(get(({ const Value t107651 = x_54399; ({ const Value t107652[] = {s3_54409}; invoke(t107651, NM(28), SITE(71239), t107652, uint32_t(1)); }); }), NM(29), SITE(71240)))));
}
// a2 7763
Value f7713(double f3_54617) { Globals& G = *now_; 
return ({ const Value t107994[] = {({ const Value t107995[] = {Value((-92.0)), Value(92.0), Value(f3_54617)}; call(G.mix2_189, undefined, t107995, uint32_t(3)); })}; call(G.rad_190, undefined, t107994, uint32_t(1)); });
}
// function 8003
Value w7732(const Call& c) { (void)c;     Value c2_54681 = c[0]; 
return Value(({ Value t108120 = get(c2_54681, NM(7), SITE(71609)); (num(t108120) - num(f7731(c2_54681))); }));
}
// off 8925
Value w7860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109527 = 0.0; set(self, NM(174), Value(t109527), SITE(73006)); t109527; });
(void)({ const double t109528 = 0.0; set(self, NM(152), Value(t109528), SITE(73007)); t109528; });
(void)({ const double t109529 = 0.0; set(self, NM(1642), Value(t109529), SITE(73008)); t109529; });
(void)({ const bool t109530 = false; set(self, NM(233), Value(t109530), SITE(73009)); t109530; });
(void)({ const double t109531 = 0.0; set(self, NM(757), Value(t109531), SITE(73010)); t109531; });
(void)({ const Value t109532 = TX(2); set(self, NM(39), t109532, SITE(73011)); t109532; });
return undefined;
}
// area 9069
Value w7883(const Call& c) { (void)c;     Value l_55294 = c[0]; 
double a2_55295 = 0.0;
{ double i_55296 = 0.0; double j_55297 = (num(lengthOf(l_55294, SITE(73129))) - 1.0);
for (; ({ double t109741 = i_55296; less(Value(t109741), lengthOf(l_55294, SITE(73130)), 0); }); (void)(j_55297 = ({ const double t109739 = i_55296; i_55296 = (t109739 + 1.0); t109739; }))) {
(void)(a2_55295 = ({ double t109745 = a2_55295; (t109745 + ({ double t109744 = ({ Value t109742 = element(element(l_55294, j_55297), 0.0); (num(t109742) * num(element(element(l_55294, i_55296), 1.0))); }); (t109744 - ({ Value t109743 = element(element(l_55294, i_55296), 0.0); (num(t109743) * num(element(element(l_55294, j_55297), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_55295) / 2.0));
}
// lively 9679
Value w7909(const Call& c) { Globals& G = *now_; (void)c;     Value k_55393 = c[0]; 
return Value((equal(element(G.set_325, k_55393), Value(2.0)) || (equal(element(G.set_325, k_55393), Value(1.0)) && !truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))))));
}
// function 10861
Value w8024(const Call& c) { (void)c;   const double g_56078 = num(c.fn->held_()[0]);  Value t_56079 = c[0]; 
return Value((num(t_56079) / g_56078));
}
// function 11274
Value w8072(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56281 = c[0]; 
return ({ const Value t111551[] = {K2_56278, listed({Value(172.0), Value(104.0), Value((num(s2_56281) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_56281) * 34.0))}), Value(1.2), G.DARK3_418}; call(G.rod_433, undefined, t111551, uint32_t(5)); });
}
// nose 12404
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56552 = c[0]; 
(void)({ const Value t112570 = P15_56552; ({ const Value t112571[] = {({ const Value t112572[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112572, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112570, NM(127), SITE(74495), t112571, uint32_t(4)); }); });
(void)({ const Value t112573 = P15_56552; ({ const Value t112574[] = {({ const Value t112575[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112575, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112573, NM(127), SITE(74496), t112574, uint32_t(4)); }); });
(void)({ const Value t112576[] = {P15_56552, TX(7008), TX(7009)}; call(G.line_468, undefined, t112576, uint32_t(3)); });
(void)f115(P15_56552, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112577[] = {P15_56552, Value(94.0)}; call(G.vanface_498, undefined, t112577, uint32_t(2)); });
Value d_56553 = ({ const Value t112578[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112578, uint32_t(7)); });
(void)({ const Value t112579[] = {P15_56552, d_56553, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112579, uint32_t(4)); });
(void)({ const Value t112580[] = {P15_56552, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112580, uint32_t(9)); });
(void)({ const Value t112581[] = {P15_56552, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7286, undefined, t112581, uint32_t(7)); });
(void)({ const Value t112582[] = {P15_56552, ({ const Value t112583[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112583, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112582, uint32_t(4)); });
(void)({ const Value t112584 = P15_56552; ({ const Value t112585[] = {({ const Value t112586[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112586, uint32_t(4)); }), TX(70)}; invoke(t112584, NM(129), SITE(74497), t112585, uint32_t(2)); }); });
(void)({ const Value t112587[] = {P15_56552, Value(61.0), TX(121)}; call(G.plate_7287, undefined, t112587, uint32_t(3)); });
return undefined;
}
// back 13056
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56662 = c[0]; 
Value g_56663 = ({ const Value t113375[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113375, uint32_t(7)); });
(void)({ const Value t113376[] = {P15_56662, g_56663, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t113376, uint32_t(5)); });
(void)({ const Value t113377 = P15_56662; ({ const Value t113378[] = {TX(7054), Value(2.0), TX(70), Value(0.9)}; invoke(t113377, NM(117), SITE(74724), t113378, uint32_t(4)); }); });
(void)({ const Value t113379 = P15_56662; ({ const Value t113380[] = {({ const Value t113381[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t113381, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t113379, NM(117), SITE(74725), t113380, uint32_t(4)); }); });
(void)({ const Value t113382[] = {P15_56662, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t113382, uint32_t(6)); });
(void)({ const Value t113383[] = {P15_56662, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t113383, uint32_t(6)); });
(void)({ const Value t113384 = P15_56662; ({ const Value t113385[] = {TX(7055), Value(0.5), TX(123), Value(0.5)}; invoke(t113384, NM(117), SITE(74726), t113385, uint32_t(4)); }); });
(void)({ const Value t113386[] = {P15_56662, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7028), Value(true), Value(1.4), TX(119)}; call(G.lam_7283, undefined, t113386, uint32_t(6)); });
(void)({ const Value t113387[] = {P15_56662, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7286, undefined, t113387, uint32_t(7)); });
(void)({ const Value t113388[] = {P15_56662, Value(122.0), TX(121)}; call(G.plate_7287, undefined, t113388, uint32_t(3)); });
(void)({ const Value t113389 = P15_56662; ({ const Value t113390[] = {({ const Value t113391[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t113391, uint32_t(5)); }), TX(59)}; invoke(t113389, NM(129), SITE(74727), t113390, uint32_t(2)); }); });
(void)({ const Value t113392[] = {P15_56662, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t113392, uint32_t(6)); });
(void)({ const Value t113393[] = {P15_56662, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t113393, uint32_t(4)); });
return undefined;
}
// back 14409
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56897 = c[0]; 
(void)f117(P15_56897, 123.0, 118.0, 402.0, made(SHAPE(1434), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114632 = P15_56897; ({ const Value t114633[] = {({ const Value t114634[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114634, uint32_t(4)); }), TX(128)}; invoke(t114632, NM(129), SITE(75097), t114633, uint32_t(2)); }); });
(void)f134(P15_56897, Value(112.0), MISSING);
(void)({ const Value t114635[] = {P15_56897, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114635, uint32_t(4)); });
for (Walk t114636(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114636.next();) { Value x_56898 = t114636.now();
(void)({ const Value t114637 = P15_56897; ({ const Value t114638[] = {({ const Value t114639[] = {Value((num(x_56898) - 4.0)), Value(406.0), add(x_56898, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114639, uint32_t(5)); }), TX(59)}; invoke(t114637, NM(116), SITE(75098), t114638, uint32_t(2)); }); });
}
(void)({ const Value t114640[] = {P15_56897, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114640, uint32_t(3)); });
return undefined;
}
// nose 14865
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56988 = c[0]; 
(void)({ const Value t115225 = P15_56988; ({ const Value t115226[] = {({ const Value t115227[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115227, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115225, NM(116), SITE(75282), t115226, uint32_t(2)); }); });
(void)({ const Value t115228 = P15_56988; ({ const Value t115229[] = {({ const Value t115230[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_444, undefined, t115230, uint32_t(4)); }), TX(113), Value(0.9)}; invoke(t115228, NM(116), SITE(75283), t115229, uint32_t(3)); }); });
(void)({ const Value t115231 = P15_56988; ({ const Value t115232[] = {({ const Value t115233[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_444, undefined, t115233, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115231, NM(135), SITE(75284), t115232, uint32_t(4)); }); });
(void)({ const Value t115234 = P15_56988; ({ const Value t115235[] = {({ const Value t115236[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_445, undefined, t115236, uint32_t(5)); }), TX(152)}; invoke(t115234, NM(116), SITE(75285), t115235, uint32_t(2)); }); });
(void)({ const Value t115237 = P15_56988; ({ const Value t115238[] = {({ const Value t115239[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t115239, uint32_t(5)); }), TX(119)}; invoke(t115237, NM(116), SITE(75286), t115238, uint32_t(2)); }); });
(void)({ const Value t115240 = P15_56988; ({ const Value t115241[] = {TX(7158), Value(2.2), TX(152), Value(1.0)}; invoke(t115240, NM(117), SITE(75287), t115241, uint32_t(4)); }); });
(void)({ const Value t115242 = P15_56988; ({ const Value t115243[] = {({ const Value t115244[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_445, undefined, t115244, uint32_t(5)); }), TX(149)}; invoke(t115242, NM(129), SITE(75288), t115243, uint32_t(2)); }); });
(void)({ const Value t115245[] = {P15_56988, Value(46.0), Value(40.0)}; call(G.drawbar_541, undefined, t115245, uint32_t(3)); });
return undefined;
}
// pts 16234
Value w8458(const Call& c) { (void)c;     Value t_57263 = c[0]; 
return ({ const Value t116776 = ({ const Value t116774 = ({ const Value t116773 = t_57263; invoke(t116773, NM(328), SITE(75827), nullptr, uint32_t(0)); }); ({ const Value t116775[] = {regex(TX(244), "")}; invoke(t116774, NM(20), SITE(75828), t116775, uint32_t(1)); }); }); ({ const Value t116777[] = {Value(function(w8459, "", 1, {}, 2))}; invoke(t116776, NM(16), SITE(75829), t116777, uint32_t(1)); }); });
}
// front 26236
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58577 = c[0]; 
(void)({ const Value t123970 = P15_58577; ({ const Value t123971[] = {({ const Value t123972[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123972, uint32_t(4)); }), TX(70)}; invoke(t123970, NM(116), SITE(78521), t123971, uint32_t(2)); }); });
(void)({ const Value t123973 = P15_58577; ({ const Value t123974[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123973, NM(150), SITE(78522), t123974, uint32_t(3)); }); });
(void)({ const Value t123975[] = {P15_58577, ({ const Value t123976[] = {G.E57f_764}; call(G.half_737, undefined, t123976, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123975, uint32_t(6)); });
(void)({ const Value t123977[] = {P15_58577, ({ const Value t123978[] = {TX(8476)}; call(G.half_737, undefined, t123978, uint32_t(1)); }), ({ const Value t123979[] = {TX(8477)}; call(G.half_737, undefined, t123979, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123977, uint32_t(5)); });
(void)({ const Value t123980 = P15_58577; ({ const Value t123981[] = {({ const Value t123982[] = {TX(8478)}; call(G.run2_740, undefined, t123982, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123980, NM(117), SITE(78523), t123981, uint32_t(4)); }); });
(void)({ const Value t123983 = P15_58577; ({ const Value t123984[] = {({ const Value t123985[] = {TX(8479)}; call(G.run2_740, undefined, t123985, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123983, NM(117), SITE(78524), t123984, uint32_t(4)); }); });
Value b_58578 = ({ const Value t123986[] = {TX(8480)}; call(G.half_737, undefined, t123986, uint32_t(1)); });
(void)({ const Value t123987 = P15_58577; ({ const Value t123988[] = {b_58578, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123987, NM(127), SITE(78525), t123988, uint32_t(4)); }); });
(void)({ const Value t123989 = P15_58577; ({ const Value t123990[] = {({ const Value t123991[] = {TX(8481)}; call(G.run2_740, undefined, t123991, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123989, NM(128), SITE(78526), t123990, uint32_t(4)); }); });
(void)({ const Value t123992 = P15_58577; ({ const Value t123993[] = {({ const Value t123994[] = {TX(8482)}; call(G.run2_740, undefined, t123994, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123992, NM(128), SITE(78527), t123993, uint32_t(4)); }); });
(void)({ const Value t123995 = P15_58577; ({ const Value t123996[] = {({ const Value t123997[] = {TX(8483)}; call(G.shut_739, undefined, t123997, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t123995, NM(135), SITE(78528), t123996, uint32_t(4)); }); });
(void)({ const Value t123998 = P15_58577; ({ const Value t123999[] = {({ const Value t124000[] = {TX(8484)}; call(G.half_737, undefined, t124000, uint32_t(1)); }), TX(70)}; invoke(t123998, NM(116), SITE(78529), t123999, uint32_t(2)); }); });
for (Walk t124001(listed({Value(57.6), Value(61.6)})); t124001.next();) { Value y_58580 = t124001.now();
(void)({ const Value t124002 = P15_58577; ({ const Value t124003[] = {({ const Value t124004[] = {glue({TX(8485), y_58580, TX(8486), y_58580, TX(8486), add(y_58580, Value(2.6)), TX(8487), add(y_58580, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t124004, uint32_t(1)); }), y_58580, add(y_58580, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t124002, NM(127), SITE(78530), t124003, uint32_t(4)); }); });
}
(void)({ const Value t124005 = P15_58577; ({ const Value t124006[] = {({ const Value t124007[] = {TX(8488)}; call(G.half_737, undefined, t124007, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t124005, NM(127), SITE(78531), t124006, uint32_t(4)); }); });
Value L5_58579 = TX(8489);
(void)({ const Value t124008 = P15_58577; ({ const Value t124009[] = {({ const Value t124010[] = {TX(8490)}; call(G.shut_739, undefined, t124010, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t124008, NM(129), SITE(78532), t124009, uint32_t(3)); }); });
(void)({ const Value t124011 = P15_58577; ({ const Value t124012[] = {TX(117), ({ const Value t124013[] = {L5_58579}; call(G.shut_739, undefined, t124013, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t124011, NM(133), SITE(78533), t124012, uint32_t(3)); }); });
(void)({ const Value t124014 = P15_58577; ({ const Value t124015[] = {({ const Value t124016[] = {L5_58579}; call(G.shut_739, undefined, t124016, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t124014, NM(135), SITE(78534), t124015, uint32_t(4)); }); });
(void)({ const Value t124017 = P15_58577; ({ const Value t124018[] = {({ const Value t124019[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t124019, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t124017, NM(128), SITE(78535), t124018, uint32_t(4)); }); });
(void)({ const Value t124020 = P15_58577; ({ const Value t124021[] = {({ const Value t124022[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t124022, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t124020, NM(129), SITE(78536), t124021, uint32_t(3)); }); });
(void)({ const Value t124023 = P15_58577; ({ const Value t124024[] = {({ const Value t124025[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t124025, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t124023, NM(128), SITE(78537), t124024, uint32_t(4)); }); });
for (Walk t124026(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t124026.next();) { Value x_58581 = t124026.now();
(void)({ const Value t124027 = P15_58577; ({ const Value t124028[] = {glue({TX(89), x_58581, TX(8491)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124027, NM(128), SITE(78538), t124028, uint32_t(4)); }); });
}
(void)({ const Value t124029 = P15_58577; ({ const Value t124030[] = {({ const Value t124031[] = {TX(8492)}; call(G.shut_739, undefined, t124031, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t124029, NM(129), SITE(78539), t124030, uint32_t(2)); }); });
(void)({ const Value t124032 = P15_58577; ({ const Value t124033[] = {({ const Value t124034[] = {TX(8493)}; call(G.half_737, undefined, t124034, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t124032, NM(127), SITE(78540), t124033, uint32_t(4)); }); });
(void)({ const Value t124035 = P15_58577; ({ const Value t124036[] = {({ const Value t124037[] = {TX(8494)}; call(G.arch_738, undefined, t124037, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124035, NM(117), SITE(78541), t124036, uint32_t(4)); }); });
(void)({ const Value t124038 = P15_58577; ({ const Value t124039[] = {({ const Value t124040[] = {TX(8495)}; call(G.arch_738, undefined, t124040, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t124038, NM(117), SITE(78542), t124039, uint32_t(4)); }); });
(void)({ const Value t124041 = P15_58577; ({ const Value t124042[] = {({ const Value t124043[] = {TX(8496)}; call(G.shut_739, undefined, t124043, uint32_t(1)); }), TX(70)}; invoke(t124041, NM(129), SITE(78543), t124042, uint32_t(2)); }); });
(void)({ const Value t124044 = P15_58577; ({ const Value t124045[] = {TX(143), ({ const Value t124046[] = {TX(8497)}; call(G.shut_739, undefined, t124046, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t124044, NM(133), SITE(78544), t124045, uint32_t(3)); }); });
(void)({ const Value t124047 = P15_58577; ({ const Value t124048[] = {({ const Value t124049[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t124049, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t124047, NM(128), SITE(78545), t124048, uint32_t(4)); }); });
(void)({ const Value t124050 = P15_58577; ({ const Value t124051[] = {({ const Value t124052[] = {TX(8498)}; call(G.half_737, undefined, t124052, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124050, NM(127), SITE(78546), t124051, uint32_t(4)); }); });
(void)({ const Value t124053 = P15_58577; ({ const Value t124054[] = {({ const Value t124055[] = {TX(8499)}; call(G.shut_739, undefined, t124055, uint32_t(1)); }), TX(281)}; invoke(t124053, NM(129), SITE(78547), t124054, uint32_t(2)); }); });
for (Walk t124056(listed({Value(27.0), Value(30.0)})); t124056.next();) { Value y_58582 = t124056.now();
(void)({ const Value t124057 = P15_58577; ({ const Value t124058[] = {glue({TX(6924), y_58582, TX(8500)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t124057, NM(117), SITE(78548), t124058, uint32_t(4)); }); });
}
(void)({ const Value t124059 = P15_58577; ({ const Value t124060[] = {({ const Value t124061[] = {TX(8501)}; call(G.half_737, undefined, t124061, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124059, NM(127), SITE(78549), t124060, uint32_t(4)); }); });
(void)({ const Value t124062 = P15_58577; ({ const Value t124063[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t124062, NM(136), SITE(78550), t124063, uint32_t(4)); }); });
(void)({ const Value t124064 = P15_58577; ({ const Value t124065[] = {({ const Value t124066[] = {TX(8502)}; call(G.run2_740, undefined, t124066, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124064, NM(128), SITE(78551), t124065, uint32_t(4)); }); });
return undefined;
}
// draw 26443
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58606 = c[0]; 
Value c2_58607 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58608 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t124426[] = {P15_58606, Value(4.0)}; call(G.stalks_751, undefined, t124426, uint32_t(2)); });
for (Walk t124427(listed({Value((-1.0)), Value(1.0)})); t124427.next();) { Value k_58611 = t124427.now();
{
(void)({ const Value t124428[] = {P15_58606, listed({listed({Value((num(k_58611) * 5.0)), Value((-1.2))}), listed({Value((num(k_58611) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58607}; call(G.spoke2_749, undefined, t124428, uint32_t(5)); });
(void)({ const Value t124429[] = {P15_58606, listed({listed({Value((num(k_58611) * 9.4)), Value((-3.6))}), listed({Value((num(k_58611) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58608}; call(G.spoke2_749, undefined, t124429, uint32_t(5)); });
}
}
(void)({ const Value t124430[] = {P15_58606, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58607}; call(G.spoke2_749, undefined, t124430, uint32_t(5)); });
(void)({ const Value t124431[] = {P15_58606, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58608}; call(G.spoke2_749, undefined, t124431, uint32_t(5)); });
(void)({ const Value t124432[] = {P15_58606, Value(18.6), Value(3.2), c2_58607}; call(G.rim_748, undefined, t124432, uint32_t(4)); });
Value h4_58609 = ({ const Value t124433[] = {TX(8583)}; call(G.shut_739, undefined, t124433, uint32_t(1)); });
(void)({ const Value t124434 = P15_58606; ({ const Value t124435[] = {h4_58609, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124434, NM(127), SITE(78667), t124435, uint32_t(4)); }); });
(void)({ const Value t124436 = P15_58606; ({ const Value t124437[] = {h4_58609, Value(0.4), TX(70), Value(0.7)}; invoke(t124436, NM(117), SITE(78668), t124437, uint32_t(4)); }); });
Value q2_58610 = ({ const Value t124438[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124438, uint32_t(5)); });
(void)({ const Value t124439 = P15_58606; ({ const Value t124440[] = {q2_58610, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124439, NM(116), SITE(78669), t124440, uint32_t(2)); }); });
(void)({ const Value t124441 = P15_58606; ({ const Value t124442[] = {q2_58610, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124441, NM(117), SITE(78670), t124442, uint32_t(4)); }); });
return undefined;
}
// bonnet 28404
Value w8867(const Call& c) { (void)c;     Value P15_59058 = c[0]; 
(void)({ const Value t127183 = P15_59058; ({ const Value t127184[] = {TX(9028), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127183, NM(127), SITE(79639), t127184, uint32_t(4)); }); });
return undefined;
}
// draw 30284
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59528 = c[0]; 
(void)({ const Value t130404[] = {P15_59528, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t130404, uint32_t(5)); });
(void)({ const Value t130405 = P15_59528; ({ const Value t130406[] = {TX(9721), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130405, NM(128), SITE(80923), t130406, uint32_t(4)); }); });
(void)({ const Value t130407 = P15_59528; ({ const Value t130408[] = {TX(9722), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130407, NM(128), SITE(80924), t130408, uint32_t(4)); }); });
(void)({ const Value t130409 = P15_59528; ({ const Value t130410[] = {TX(9723), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130409, NM(129), SITE(80925), t130410, uint32_t(2)); }); });
(void)({ const Value t130411 = P15_59528; ({ const Value t130412[] = {TX(9724), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t130411, NM(128), SITE(80926), t130412, uint32_t(4)); }); });
(void)({ const Value t130413 = P15_59528; ({ const Value t130414[] = {TX(9725), Value(0.4), TX(70), Value(0.9)}; invoke(t130413, NM(128), SITE(80927), t130414, uint32_t(4)); }); });
(void)({ const Value t130415 = P15_59528; ({ const Value t130416[] = {TX(9726), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130415, NM(116), SITE(80928), t130416, uint32_t(2)); }); });
Value h4_59529 = TX(9727);
(void)({ const Value t130417 = P15_59528; ({ const Value t130418[] = {h4_59529, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t130417, NM(127), SITE(80929), t130418, uint32_t(4)); }); });
(void)({ const Value t130419 = P15_59528; ({ const Value t130420[] = {h4_59529, Value(0.4), TX(70), Value(0.9)}; invoke(t130419, NM(117), SITE(80930), t130420, uint32_t(4)); }); });
(void)({ const Value t130421 = P15_59528; ({ const Value t130422[] = {({ const Value t130423[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t130423, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130421, NM(116), SITE(80931), t130422, uint32_t(2)); }); });
(void)({ const Value t130424 = P15_59528; ({ const Value t130425[] = {({ const Value t130426[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t130426, uint32_t(3)); }), TX(128)}; invoke(t130424, NM(116), SITE(80932), t130425, uint32_t(2)); }); });
(void)({ const Value t130427 = P15_59528; ({ const Value t130428[] = {({ const Value t130429[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130429, uint32_t(3)); }), TX(70)}; invoke(t130427, NM(116), SITE(80933), t130428, uint32_t(2)); }); });
return undefined;
}
// p 31796
Value f9022(Value r4_59930, double t_59931, double c2_59926, double s2_59927) { 
return glue({({ const Value t132924 = Value(((num(r4_59930) * c2_59926) - (t_59931 * s2_59927))); ({ const Value t132925[] = {Value(2.0)}; invoke(t132924, NM(437), SITE(81900), t132925, uint32_t(1)); }); }), TX(1), ({ const Value t132926 = Value(((num(r4_59930) * s2_59927) + (t_59931 * c2_59926))); ({ const Value t132927[] = {Value(2.0)}; invoke(t132926, NM(437), SITE(81901), t132927, uint32_t(1)); }); })});
}
// rear 31817
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59934 = c[0]; 
Value D11_59935 = ({ const Value t132928[] = {G.B37_873}; call(G.sym_803, undefined, t132928, uint32_t(1)); });
(void)({ const Value t132929 = P15_59934; ({ const Value t132930[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132929, NM(150), SITE(81902), t132930, uint32_t(3)); }); });
(void)({ const Value t132931[] = {P15_59934, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132931, uint32_t(4)); });
Value X_59936 = TX(10201);
(void)({ const Value t132932 = P15_59934; ({ const Value t132933[] = {X_59936, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132932, NM(127), SITE(81903), t132933, uint32_t(4)); }); });
(void)({ const Value t132934 = P15_59934; ({ const Value t132935[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132934, NM(153), SITE(81904), t132935, uint32_t(5)); }); });
(void)({ const Value t132936 = P15_59934; ({ const Value t132937[] = {D11_59935}; invoke(t132936, NM(116), SITE(81905), t132937, uint32_t(1)); }); });
(void)({ const Value t132938[] = {P15_59934, D11_59935, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132938, uint32_t(5)); });
if (!truthy(get(get(P15_59934, NM(171), SITE(81906)), NM(1194), SITE(81907)))) {
(void)({ const Value t132939 = P15_59934; ({ const Value t132940[] = {TX(10202), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132939, NM(129), SITE(81908), t132940, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59934, NM(171), SITE(81909)), NM(1194), SITE(81910)))) {
{
Value V5_59942 = TX(10203);
(void)({ const Value t132941 = P15_59934; ({ const Value t132942[] = {V5_59942, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132941, NM(129), SITE(81911), t132942, uint32_t(2)); }); });
for (Walk t132943(listed({Value(87.0), Value(89.6), Value(92.2)})); t132943.next();) { Value y_59943 = t132943.now();
(void)({ const Value t132944 = P15_59934; ({ const Value t132945[] = {glue({TX(10204), y_59943, TX(69), Value((69.4 - ((num(y_59943) - 87.0) * 0.56))), TX(1), y_59943}), Value(0.5), TX(70), Value(0.9)}; invoke(t132944, NM(128), SITE(81912), t132945, uint32_t(4)); }); });
}
(void)({ const Value t132946 = P15_59934; ({ const Value t132947[] = {V5_59942, Value(0.35), TX(123), Value(0.7)}; invoke(t132946, NM(128), SITE(81913), t132947, uint32_t(4)); }); });
}
}
(void)({ const Value t132948 = P15_59934; ({ const Value t132949[] = {TX(10205), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132948, NM(135), SITE(81914), t132949, uint32_t(4)); }); });
(void)({ const Value t132950 = P15_59934; ({ const Value t132951[] = {TX(10206), Value(0.5), TX(123), Value(0.8)}; invoke(t132950, NM(128), SITE(81915), t132951, uint32_t(4)); }); });
(void)({ const Value t132952 = P15_59934; ({ const Value t132953[] = {TX(10207), Value(0.5), TX(123), Value(0.7)}; invoke(t132952, NM(117), SITE(81916), t132953, uint32_t(4)); }); });
Value W9_59937 = TX(10208);
(void)({ const Value t132954[] = {P15_59934, W9_59937, TX(10209), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132954, uint32_t(5)); });
(void)({ const Value t132955 = P15_59934; ({ const Value t132956[] = {W9_59937, Value(0.5), TX(119), Value(0.8)}; invoke(t132955, NM(117), SITE(81917), t132956, uint32_t(4)); }); });
{ double y_59944 = 103.0;
for (; (y_59944 < 124.0); (void)(y_59944 = (y_59944 + 3.0))) {
(void)({ const Value t132958 = P15_59934; ({ const Value t132959[] = {glue({TX(10210), Value(y_59944), TX(125), Value((y_59944 + 1.4)), TX(10211), Value(y_59944)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132958, NM(117), SITE(81918), t132959, uint32_t(4)); }); });
} }
Value L5_59938 = TX(10212);
(void)({ const Value t132960 = P15_59934; ({ const Value t132961[] = {L5_59938, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132960, NM(127), SITE(81919), t132961, uint32_t(4)); }); });
(void)({ const Value t132962 = P15_59934; ({ const Value t132963[] = {TX(10213), Value(0.35), TX(113), Value(0.7)}; invoke(t132962, NM(117), SITE(81920), t132963, uint32_t(4)); }); });
(void)({ const Value t132964 = P15_59934; ({ const Value t132965[] = {TX(10214), Value(0.55), TX(123), Value(0.85)}; invoke(t132964, NM(117), SITE(81921), t132965, uint32_t(4)); }); });
(void)({ const Value t132966 = P15_59934; ({ const Value t132967[] = {({ const Value t132968[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132968, uint32_t(4)); }), TX(152)}; invoke(t132966, NM(116), SITE(81922), t132967, uint32_t(2)); }); });
(void)({ const Value t132969 = P15_59934; ({ const Value t132970[] = {({ const Value t132971[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132971, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132969, NM(116), SITE(81923), t132970, uint32_t(2)); }); });
(void)({ const Value t132972 = P15_59934; ({ const Value t132973[] = {({ const Value t132974[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132974, uint32_t(3)); }), TX(70)}; invoke(t132972, NM(116), SITE(81924), t132973, uint32_t(2)); }); });
(void)({ const Value t132975 = P15_59934; ({ const Value t132976[] = {({ const Value t132977[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132977, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132975, NM(117), SITE(81925), t132976, uint32_t(4)); }); });
(void)({ const Value t132978 = P15_59934; ({ const Value t132979[] = {({ const Value t132980[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132980, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132978, NM(116), SITE(81926), t132979, uint32_t(3)); }); });
(void)({ const Value t132981 = P15_59934; ({ const Value t132982[] = {({ const Value t132983[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132983, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132981, NM(116), SITE(81927), t132982, uint32_t(2)); }); });
(void)({ const Value t132984 = P15_59934; ({ const Value t132985[] = {TX(10215), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t132984, NM(127), SITE(81928), t132985, uint32_t(4)); }); });
Value R6_59939 = TX(10216);
(void)({ const Value t132986 = P15_59934; ({ const Value t132987[] = {R6_59939, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t132986, NM(127), SITE(81929), t132987, uint32_t(4)); }); });
(void)({ const Value t132988 = P15_59934; ({ const Value t132989[] = {TX(10217), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t132988, NM(135), SITE(81930), t132989, uint32_t(4)); }); });
(void)({ const Value t132990 = P15_59934; ({ const Value t132991[] = {R6_59939, Value(0.35), TX(123), Value(0.5)}; invoke(t132990, NM(117), SITE(81931), t132991, uint32_t(4)); }); });
(void)({ const Value t132992 = P15_59934; ({ const Value t132993[] = {({ const Value t132994[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t132994, uint32_t(5)); }), TX(70)}; invoke(t132992, NM(116), SITE(81932), t132993, uint32_t(2)); }); });
Value T6_59940 = TX(10218);
(void)({ const Value t132995 = P15_59934; ({ const Value t132996[] = {T6_59940, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132995, NM(129), SITE(81933), t132996, uint32_t(2)); }); });
(void)({ const Value t132997 = P15_59934; ({ const Value t132998[] = {T6_59940, Value(0.4), TX(123), Value(0.8)}; invoke(t132997, NM(128), SITE(81934), t132998, uint32_t(4)); }); });
(void)({ const Value t132999 = P15_59934; ({ const Value t133000[] = {TX(60), TX(10219), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t132999, NM(133), SITE(81935), t133000, uint32_t(3)); }); });
(void)({ const Value t133001 = P15_59934; ({ const Value t133002[] = {TX(10220), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t133001, NM(129), SITE(81936), t133002, uint32_t(3)); }); });
for (Walk t133003(listed({Value(44.8), Value(57.6)})); t133003.next();) { Value x_59945 = t133003.now();
(void)({ const Value t133004 = P15_59934; ({ const Value t133005[] = {glue({TX(89), x_59945, TX(10221), x_59945, TX(10222)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t133004, NM(128), SITE(81937), t133005, uint32_t(4)); }); });
}
{ double y_59946 = 70.0;
for (; (y_59946 < 78.0); (void)(y_59946 = (y_59946 + 1.3))) {
(void)({ const Value t133007 = P15_59934; ({ const Value t133008[] = {glue({TX(10223), Value(y_59946), TX(69), Value((70.0 - (Jmax(0.0, (y_59946 - 70.0)) * 0.95))), TX(1), Value(y_59946)}), Value(0.2), TX(70), Value(0.35)}; invoke(t133007, NM(128), SITE(81938), t133008, uint32_t(4)); }); });
} }
(void)({ const Value t133009 = P15_59934; ({ const Value t133010[] = {TX(143), TX(10224), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t133009, NM(133), SITE(81939), t133010, uint32_t(3)); }); });
(void)({ const Value t133011 = P15_59934; ({ const Value t133012[] = {TX(144), TX(10225), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t133011, NM(133), SITE(81940), t133012, uint32_t(3)); }); });
(void)({ const Value t133013 = P15_59934; ({ const Value t133014[] = {TX(10226), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133013, NM(135), SITE(81941), t133014, uint32_t(4)); }); });
(void)({ const Value t133015 = P15_59934; ({ const Value t133016[] = {TX(10227), Value(0.7), TX(70), Value(0.9)}; invoke(t133015, NM(128), SITE(81942), t133016, uint32_t(4)); }); });
(void)({ const Value t133017 = P15_59934; ({ const Value t133018[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t133017, NM(136), SITE(81943), t133018, uint32_t(4)); }); });
(void)({ const Value t133019 = P15_59934; ({ const Value t133020[] = {TX(10228), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133019, NM(127), SITE(81944), t133020, uint32_t(4)); }); });
Value U2_59941 = ({ const Value t133021[] = {TX(10229)}; call(G.sym_803, undefined, t133021, uint32_t(1)); });
(void)({ const Value t133022 = P15_59934; ({ const Value t133023[] = {U2_59941, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t133022, NM(116), SITE(81945), t133023, uint32_t(2)); }); });
(void)({ const Value t133024 = P15_59934; ({ const Value t133025[] = {U2_59941, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t133024, NM(127), SITE(81946), t133025, uint32_t(4)); }); });
(void)({ const Value t133026 = P15_59934; ({ const Value t133027[] = {TX(10230), Value(0.5), TX(70), Value(0.9)}; invoke(t133026, NM(117), SITE(81947), t133027, uint32_t(4)); }); });
(void)({ const Value t133028 = P15_59934; ({ const Value t133029[] = {TX(10231), Value(0.4), TX(152), Value(0.55)}; invoke(t133028, NM(117), SITE(81948), t133029, uint32_t(4)); }); });
(void)({ const Value t133030 = P15_59934; ({ const Value t133031[] = {TX(10232), Value(0.9), TX(70), Value(0.95)}; invoke(t133030, NM(117), SITE(81949), t133031, uint32_t(4)); }); });
(void)({ const Value t133032 = P15_59934; ({ const Value t133033[] = {TX(10233), Value(0.4), TX(129), Value(0.8)}; invoke(t133032, NM(117), SITE(81950), t133033, uint32_t(4)); }); });
(void)({ const Value t133034 = P15_59934; ({ const Value t133035[] = {TX(10234), TX(70), Value(0.45)}; invoke(t133034, NM(129), SITE(81951), t133035, uint32_t(3)); }); });
(void)({ const Value t133036 = P15_59934; ({ const Value t133037[] = {TX(10235), Value(0.35), TX(129), Value(0.55)}; invoke(t133036, NM(128), SITE(81952), t133037, uint32_t(4)); }); });
(void)({ const Value t133038 = P15_59934; ({ const Value t133039[] = {U2_59941, Value(0.35), TX(123), Value(0.8)}; invoke(t133038, NM(117), SITE(81953), t133039, uint32_t(4)); }); });
(void)({ const Value t133040 = P15_59934; ({ const Value t133041[] = {({ const Value t133042[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133042, uint32_t(5)); }), TX(70)}; invoke(t133040, NM(129), SITE(81954), t133041, uint32_t(2)); }); });
return undefined;
}
// top 34422
Value w9106(const Call& c) { (void)c;     Value P15_60557 = c[0]; 
return (truthy(get(get(P15_60557, NM(171), SITE(83683)), NM(328), SITE(83684))) ? TX(165) : TX(120));
}
// bulb 34426
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60563 = c[0]; Value x_60564 = c[1]; Value y_60565 = c[2]; Value r4_60566 = c[3]; Value c2_60567 = c[4]; 
(void)({ const Value t137800 = P15_60563; ({ const Value t137801[] = {({ const Value t137802[] = {x_60564, y_60565, add(r4_60566, Value(0.7))}; call(G.ov4_741, undefined, t137802, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137800, NM(116), SITE(83686), t137801, uint32_t(2)); }); });
(void)({ const Value t137803 = P15_60563; ({ const Value t137804[] = {({ const Value t137805[] = {x_60564, y_60565, add(r4_60566, Value(0.5))}; call(G.ov4_741, undefined, t137805, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137803, NM(117), SITE(83687), t137804, uint32_t(4)); }); });
(void)({ const Value t137806 = P15_60563; ({ const Value t137807[] = {({ const Value t137808[] = {x_60564, y_60565, r4_60566}; call(G.ov4_741, undefined, t137808, uint32_t(3)); }), Value((num(y_60565) - num(r4_60566))), add(y_60565, r4_60566), listed({listed({Value(0.0), ({ const Value t137809 = c2_60567; ({ const Value t137810[] = {Value(function(w9109, "", 1, {}, 2))}; invoke(t137809, NM(16), SITE(83688), t137810, uint32_t(1)); }); })}), listed({Value(0.7), c2_60567}), listed({Value(1.0), ({ const Value t137811 = c2_60567; ({ const Value t137812[] = {Value(function(w9110, "", 1, {}, 2))}; invoke(t137811, NM(16), SITE(83689), t137812, uint32_t(1)); }); })})})}; invoke(t137806, NM(127), SITE(83690), t137807, uint32_t(4)); }); });
(void)({ const Value t137813 = P15_60563; ({ const Value t137814[] = {({ const Value t137815[] = {Value((num(x_60564) - (num(r4_60566) * 0.3))), add(y_60565, Value((num(r4_60566) * 0.4))), Value((num(r4_60566) * 0.28))}; call(G.ov4_741, undefined, t137815, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137813, NM(116), SITE(83691), t137814, uint32_t(3)); }); });
return undefined;
}
// lid3 35129
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60836 = c[0]; Value x02_60837 = c[1]; Value x12_60838 = c[2]; Value y02_60839 = c[3]; Value y12_60840 = c[4]; 
return ({ const Value t139085 = P15_60836; ({ const Value t139086[] = {({ const Value t139087[] = {x02_60837, y02_60839, x12_60838, y12_60840, Value(3.0)}; call(G.box6_932, undefined, t139087, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t139085, NM(128), SITE(84164), t139086, uint32_t(4)); }); });
}
// function 36547
Value w9312(const Call& c) { (void)c;   const double w_61581 = num(c.fn->held_()[0]);  const Value t141230 = listOf(c[0]); Value u_61582 = element(t141230, 0.0); Value v_61583 = element(t141230, 1.0); 
return listed({Value((num(u_61582) - (w_61581 * 0.16))), add(v_61583, Value((w_61581 * 0.16)))});
}
// frac 37670
Value w9387(const Call& c) { (void)c;     Value x_61871 = c[0]; 
return Value((num(x_61871) - std::floor(num(x_61871))));
}
// japan 41143
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value i_63184 = c[0]; 
return (equal(get(i_63184, NM(256), SITE(87599)), TX(525)) ? TX(2) : (equal(get(i_63184, NM(623), SITE(87598)), TX(1293)) ? (truthy(Jmod(num(({ const Value t145397 = get(i_63184, NM(716), SITE(87597)); !t145397.none() ? t145397 : Value(0.0); })), 2.0)) ? TX(53) : TX(2184)) : ({ const Value t145399 = ({ const Value t145398[] = {i_63184, listed({listed({TX(2184), G.RICE_1238}), listed({TX(53), G.TILES_1239})})}; call(G.second3_1240, undefined, t145398, uint32_t(2)); }); truthy(t145399) ? t145399 : TX(2); })));
}
// topSide 41176
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63210 = c[0]; Value i_63211 = c[1]; 
Value k_63212 = ({ const Value t145465[] = {land3_63210, i_63211}; call(G.kindOf2_1242, undefined, t145465, uint32_t(2)); }); Value S44_63213 = element(G.SLABS_1177, k_63212);
return (truthy(S44_63213) ? Value(function(w9680, "", 0, {S44_63213}, 2)) : (equal(k_63212, TX(530)) ? Value(function(w9681, "", 1, {}, 2)) : (equal(k_63212, TX(529)) ? Value(function(w9682, "", 1, {}, 2)) : (equal(k_63212, TX(534)) ? Value(function(w9683, "", 0, {}, 2)) : (equal(k_63212, TX(524)) ? Value(function(w9684, "", 0, {}, 2)) : (equal(k_63212, TX(533)) ? Value(function(w9685, "", 0, {}, 2)) : null))))));
}
// lit8 41425
Value f9720(double n3_63419, Value K2_63406, Value P15_63410, Value L5_63417) { Globals& G = *now_; 
return ({ const Value t146084 = K2_63406; ({ const Value t146085[] = {({ const Value t146086 = K2_63406; ({ const Value t146087[] = {({ const Value t146088[] = {G.GLASS3_1265}; call(P15_63410, undefined, t146088, uint32_t(1)); }), G.WARM5_1266, Value((0.85 * num(({ const Value t146089 = L5_63417; ({ const Value t146090[] = {Value((0.2 + (0.3 * n3_63419))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146089, NM(220), SITE(87993), t146090, uint32_t(4)); }); }))))}; invoke(t146086, NM(480), SITE(87994), t146087, uint32_t(3)); }); })}; invoke(t146084, NM(479), SITE(87995), t146085, uint32_t(1)); }); });
}
// function 41457
Value w9724(const Call& c) { (void)c;   const Value x_63430 = c.fn->held_()[0];  Value y_63433 = c[0]; 
return listed({listed({x_63430, y_63433}), listed({add(x_63430, Value(3.6)), y_63433})});
}
// gateAt 41667
Value w9755(const Call& c) { Globals& G = *now_; (void)c;     Value i_63552 = c[0]; Value time_63553 = c[1]; 
double t_63554 = Jmod(num(add(time_63553, Value((74.0 * num(({ const Value t146434[] = {get(i_63552, NM(516), SITE(88206)), Value(4.0)}; call(G.hash_268, undefined, t146434, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1533), {Value(t_63554), Value(((t_63554 > 4.0) && (t_63554 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// chimney 43686
Value w9883(const Call& c) { (void)c;     Value P15_64387 = c[0]; Value a2_64388 = c[1]; Value h4_64389 = c[2]; Value w_64390 = c[3]; Value t148951 = c[4]; if (t148951.undef()) t148951 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64391 = t148951; 
(void)({ const Value t148952 = P15_64387; ({ const Value t148953[] = {Value((num(a2_64388) - (num(w_64390) / 2.0))), Value(0.0), w_64390, h4_64389, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64390) * 0.62))}; invoke(t148952, NM(496), SITE(90084), t148953, uint32_t(6)); }); });
{ double e_64392 = 0.0;
for (; (e_64392 < 3.0); (e_64392 = (e_64392 + 1.0))) {
{
double u_64393 = (0.8 + (e_64392 * 0.072)); double q2_64394 = ((num(w_64390) * (1.0 - (0.38 * u_64393))) / 2.0);
(void)({ const Value t148955 = P15_64387; ({ const Value t148956[] = {Value((num(a2_64388) - q2_64394)), Value((num(h4_64389) * u_64393)), Value((q2_64394 * 2.0)), Value((num(h4_64389) * 0.036)), bands_64391, Value(false)}; invoke(t148955, NM(488), SITE(90085), t148956, uint32_t(6)); }); });
}
} }
(void)({ const Value t148957 = P15_64387; ({ const Value t148958[] = {a2_64388, add(h4_64389, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t148957, NM(133), SITE(90086), t148958, uint32_t(6)); }); });
return undefined;
}
// function 43989
Value w9901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64573 = c.fn->held_()[0];  const Value t149474 = listOf(c[0]); Value a2_64579 = element(t149474, 0.0); Value h4_64580 = element(t149474, 1.0); Value k_64581 = element(t149474, 2.0); 
double w_64582 = 13.0; double b_64583 = (num(h4_64580) * 0.5); Value wall6_64584 = (equal(k_64581, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t149475 = P15_64573; ({ const Value t149476[] = {add(a2_64579, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64584}; invoke(t149475, NM(488), SITE(90396), t149476, uint32_t(5)); }); });
(void)({ const Value t149477 = P15_64573; ({ const Value t149478[] = {listed({listed({add(a2_64579, Value(9.0)), Value(24.0)}), listed({add(a2_64579, Value(14.0)), Value(38.0)}), listed({add(a2_64579, Value(50.0)), Value(38.0)}), listed({add(a2_64579, Value(55.0)), Value(24.0)})}), ({ const Value t149479 = P15_64573; ({ const Value t149480[] = {G.COPPER2_1319}; invoke(t149479, NM(491), SITE(90397), t149480, uint32_t(1)); }); })}; invoke(t149477, NM(487), SITE(90398), t149478, uint32_t(2)); }); });
(void)({ const Value t149481 = P15_64573; ({ const Value t149482[] = {a2_64579, Value(0.0), Value(w_64582), Value(b_64583), wall6_64584}; invoke(t149481, NM(488), SITE(90399), t149482, uint32_t(5)); }); });
(void)({ const Value t149483 = P15_64573; ({ const Value t149484[] = {listed({listed({a2_64579, Value(0.0)}), listed({a2_64579, Value(b_64583)}), listed({add(a2_64579, Value(w_64582)), Value(b_64583)}), listed({add(a2_64579, Value(w_64582)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64581) * 0.05)))}; invoke(t149483, NM(493), SITE(90400), t149484, uint32_t(3)); }); });
if (equal(k_64581, Value(2.0))) {
{
(void)({ const Value t149485 = P15_64573; ({ const Value t149486[] = {listed({listed({Value((num(a2_64579) - 1.0)), Value(b_64583)}), listed({add(a2_64579, Value(2.0)), Value((b_64583 + 8.0))}), listed({add(a2_64579, Value(2.0)), Value((b_64583 + 16.0))}), listed({a2_64579, Value((b_64583 + 18.0))}), listed({add(a2_64579, Value(3.0)), Value((b_64583 + 27.0))}), listed({add(a2_64579, Value(5.2)), Value((b_64583 + 30.0))}), listed({add(a2_64579, Value((w_64582 / 2.0))), h4_64580}), listed({add(a2_64579, Value(7.8)), Value((b_64583 + 30.0))}), listed({add(a2_64579, Value(10.0)), Value((b_64583 + 27.0))}), listed({add(a2_64579, Value(13.0)), Value((b_64583 + 18.0))}), listed({add(a2_64579, Value(11.0)), Value((b_64583 + 16.0))}), listed({add(a2_64579, Value(11.0)), Value((b_64583 + 8.0))}), listed({add(a2_64579, Value(14.0)), Value(b_64583)})}), G.COPPER2_1319}; invoke(t149485, NM(487), SITE(90401), t149486, uint32_t(2)); }); });
}
} else {
if (equal(k_64581, Value(3.0))) {
{
(void)({ const Value t149487 = P15_64573; ({ const Value t149488[] = {listed({listed({Value((num(a2_64579) - 1.0)), Value(b_64583)}), listed({Value((num(a2_64579) - 1.4)), Value((b_64583 + 5.0))}), listed({add(a2_64579, Value(2.0)), Value((b_64583 + 12.0))}), listed({add(a2_64579, Value(3.6)), Value((b_64583 + 13.0))}), listed({add(a2_64579, Value(3.6)), Value((b_64583 + 20.0))}), listed({add(a2_64579, Value(2.6)), Value((b_64583 + 24.0))}), listed({add(a2_64579, Value((w_64582 / 2.0))), h4_64580}), listed({add(a2_64579, Value(10.4)), Value((b_64583 + 24.0))}), listed({add(a2_64579, Value(9.4)), Value((b_64583 + 20.0))}), listed({add(a2_64579, Value(9.4)), Value((b_64583 + 13.0))}), listed({add(a2_64579, Value(11.0)), Value((b_64583 + 12.0))}), listed({add(a2_64579, Value(14.4)), Value((b_64583 + 5.0))}), listed({add(a2_64579, Value(14.0)), Value(b_64583)})}), G.COPPER2_1319}; invoke(t149487, NM(487), SITE(90402), t149488, uint32_t(2)); }); });
}
} else {
(void)({ const Value t149489 = P15_64573; ({ const Value t149490[] = {listed({listed({Value((num(a2_64579) - 0.8)), Value(b_64583)}), listed({add(a2_64579, Value((w_64582 / 2.0))), h4_64580}), listed({add(add(a2_64579, Value(w_64582)), Value(0.8)), Value(b_64583)})}), (truthy(k_64581) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1319)}; invoke(t149489, NM(487), SITE(90403), t149490, uint32_t(2)); }); });
}
}
(void)({ const Value t149491 = P15_64573; ({ const Value t149492[] = {add(a2_64579, Value((w_64582 / 2.0))), Value((b_64583 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t149491, NM(349), SITE(90404), t149492, uint32_t(5)); }); });
return undefined;
}
// bigbridge 44004
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64585 = c[0]; Value i_64586 = c[1]; Value T6_64587 = c[2]; 
Value P15_64588 = f419(K2_64585, T6_64587, made(SHAPE(273), {Value((less(({ const Value t149493 = T6_64587; ({ const Value t149494[] = {Value(1.0)}; invoke(t149493, NM(61), SITE(90405), t149494, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D11_64589 = 54.0; Value col_64590 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t149495 = P15_64588; ({ const Value t149496[] = {listed({listed({Value((-520.0)), Value((D11_64589 - 12.0))}), listed({Value((-162.0)), Value(D11_64589)}), listed({Value(162.0), Value(D11_64589)}), listed({Value(520.0), Value((D11_64589 - 14.0))}), listed({Value(520.0), Value((D11_64589 - 17.0))}), listed({Value(162.0), Value((D11_64589 - 4.0))}), listed({Value((-162.0)), Value((D11_64589 - 4.0))}), listed({Value((-520.0)), Value((D11_64589 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t149495, NM(487), SITE(90406), t149496, uint32_t(2)); }); });
{ double e_64591 = 0.0;
for (; (e_64591 < 9.0); (e_64591 = (e_64591 + 1.0))) {
for (Walk t149498(listed({Value((-1.0)), Value(1.0)})); t149498.next();) { Value d_64592 = t149498.now();
if ((e_64591 > 1.0)) {
(void)({ const Value t149499 = P15_64588; ({ const Value t149500[] = {Value(((num(d_64592) * (170.0 + (e_64591 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D11_64589 - 5.0) - (e_64591 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t149499, NM(488), SITE(90407), t149500, uint32_t(6)); }); });
}
}
} }
for (Walk t149501(listed({Value((-162.0)), Value(162.0)})); t149501.next();) { Value a2_64593 = t149501.now();
{
(void)({ const Value t149502 = P15_64588; ({ const Value t149503[] = {listed({listed({Value((num(a2_64593) - 9.0)), Value((-8.0))}), listed({Value((num(a2_64593) - 7.0)), Value(D11_64589)}), listed({Value((num(a2_64593) - 2.0)), Value(100.0)}), listed({Value((num(a2_64593) - 1.6)), Value(135.0)}), listed({add(a2_64593, Value(1.6)), Value(135.0)}), listed({add(a2_64593, Value(2.0)), Value(100.0)}), listed({add(a2_64593, Value(7.0)), Value(D11_64589)}), listed({add(a2_64593, Value(9.0)), Value((-8.0))}), listed({add(a2_64593, Value(5.0)), Value((-8.0))}), listed({add(a2_64593, Value(3.6)), Value(D11_64589)}), listed({a2_64593, Value(96.0)}), listed({Value((num(a2_64593) - 3.6)), Value(D11_64589)}), listed({Value((num(a2_64593) - 5.0)), Value((-8.0))})}), col_64590}; invoke(t149502, NM(487), SITE(90408), t149503, uint32_t(2)); }); });
Value l_64594 = Value(array());
{ double e_64595 = 1.0;
for (; (e_64595 < 9.0); (e_64595 = (e_64595 + 1.0))) {
for (Walk t149505(listed({Value((-1.0)), Value(1.0)})); t149505.next();) { Value d_64596 = t149505.now();
(void)({ const Value t149506 = l_64594; ({ const Value t149507[] = {listed({listed({a2_64593, Value((132.0 - (e_64595 * 3.0)))}), listed({add(a2_64593, Value(((num(d_64596) * e_64595) * 18.0))), Value(D11_64589)})})}; invoke(t149506, NM(2), SITE(90409), t149507, uint32_t(1)); }); });
}
} }
(void)({ const Value t149508 = P15_64588; ({ const Value t149509[] = {l_64594, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t149508, NM(210), SITE(90410), t149509, uint32_t(3)); }); });
(void)({ const Value t149510 = P15_64588; ({ const Value t149511[] = {a2_64593, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149510, NM(133), SITE(90411), t149511, uint32_t(4)); }); });
for (Walk t149512(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t149512.next();) { Value u_64597 = t149512.now();
(void)({ const Value t149513 = P15_64588; ({ const Value t149514[] = {a2_64593, u_64597, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t149513, NM(133), SITE(90412), t149514, uint32_t(5)); }); });
}
}
}
{ double e_64598 = (-8.0);
for (; (e_64598 < 9.0); (e_64598 = (e_64598 + 1.0))) {
{
Value x_64599 = ({ const Value t149516[] = {K2_64585, Value(1040.0), Value((17.0 + Jmod(e_64598, 3.0))), ({ const Value t149517[] = {get(i_64586, NM(516), SITE(90413)), Value((e_64598 + 20.0))}; call(G.hash_268, undefined, t149517, uint32_t(2)); }), Value((truthy(double(i32(e_64598) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t149516, uint32_t(5)); });
(void)({ const Value t149518 = P15_64588; ({ const Value t149519[] = {x_64599, Value((D11_64589 - (Jmax(0.0, (std::fabs(num(x_64599)) - 162.0)) * 0.036))), Value((less(({ const Value t149520[] = {get(i_64586, NM(516), SITE(90414)), Value((e_64598 + 40.0))}; call(G.hash_268, undefined, t149520, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t149521[] = {get(i_64586, NM(516), SITE(90415)), Value((e_64598 + 40.0))}; call(G.hash_268, undefined, t149521, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t149522 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t149522, Jmod((e_64598 + 9.0), 3.0)); }), Value(false)}; invoke(t149518, NM(488), SITE(90416), t149519, uint32_t(6)); }); });
(void)({ const Value t149523 = P15_64588; ({ const Value t149524[] = {x_64599, Value(((D11_64589 + 2.0) - (Jmax(0.0, (std::fabs(num(x_64599)) - 162.0)) * 0.036))), Value(1.4), G.WHITE3_1030, Value(0.8), Value(0.6)}; invoke(t149523, NM(133), SITE(90417), t149524, uint32_t(6)); }); });
}
} }
return undefined;
}
// logistics 44680
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64974 = c[0]; Value i_64975 = c[1]; Value T6_64976 = c[2]; 
Value P15_64977 = f419(K2_64974, T6_64976, made(SHAPE(1523), {Value(1.0)})); double W9_64978 = 96.0; Value q2_64979 = ({ Value t150720 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t150720, double(i32((num(({ const Value t150718 = T6_64976; ({ const Value t150719[] = {Value(1.0)}; invoke(t150718, NM(61), SITE(91134), t150719, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150721 = P15_64977; ({ const Value t150722[] = {Value((-W9_64978)), Value((-0.4)), Value((W9_64978 * 2.0)), Value(12.6), q2_64979}; invoke(t150721, NM(488), SITE(91135), t150722, uint32_t(5)); }); });
(void)({ const Value t150723 = P15_64977; ({ const Value t150724[] = {Value((-W9_64978)), Value(10.4), Value((W9_64978 * 2.0)), Value(1.8), ({ Value t150727 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t150727, double(i32((num(({ const Value t150725 = T6_64976; ({ const Value t150726[] = {Value(2.0)}; invoke(t150725, NM(61), SITE(91136), t150726, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150723, NM(488), SITE(91137), t150724, uint32_t(6)); }); });
(void)({ const Value t150728 = P15_64977; ({ const Value t150729[] = {({ const Value t150730 = global(NM(122), SITE(91138)); ({ const Value t150731[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9945, "", 2, {Value(W9_64978)}, 2))}; invoke(t150730, NM(123), SITE(91139), t150731, uint32_t(2)); }); }), ({ const Value t150732 = K2_64974; ({ const Value t150733[] = {G.BLACK3_1032, Value(0.12)}; invoke(t150732, NM(479), SITE(91140), t150733, uint32_t(2)); }); }), Value(0.6)}; invoke(t150728, NM(210), SITE(91141), t150729, uint32_t(3)); }); });
(void)({ const Value t150734 = P15_64977; ({ const Value t150735[] = {Value((W9_64978 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t150734, NM(488), SITE(91142), t150735, uint32_t(5)); }); });
(void)({ const Value t150736 = P15_64977; ({ const Value t150737[] = {Value((W9_64978 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_64975, NM(516), SITE(91143))}; invoke(t150736, NM(495), SITE(91144), t150737, uint32_t(9)); }); });
{ double e_64983 = 0.0;
for (; (e_64983 < 17.0); (e_64983 = (e_64983 + 1.0))) {
{
double a2_64984 = (((-W9_64978) + 5.0) + (e_64983 * 9.6)); Value open11_64985 = ({ const Value t150739 = T6_64976; ({ const Value t150740[] = {Value(3.0), Value(e_64983)}; invoke(t150739, NM(61), SITE(91145), t150740, uint32_t(2)); }); });
(void)({ const Value t150741 = P15_64977; ({ const Value t150742[] = {Value(a2_64984), Value(0.9), Value(3.4), Value(3.4), (less(open11_64985, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t150741, NM(488), SITE(91146), t150742, uint32_t(5)); }); });
if (less(({ const Value t150743 = T6_64976; ({ const Value t150744[] = {Value(4.0), Value(e_64983)}; invoke(t150743, NM(61), SITE(91147), t150744, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t150745 = P15_64977; ({ const Value t150746[] = {Value((a2_64984 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t150749 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150749, double(i32((num(({ const Value t150747 = T6_64976; ({ const Value t150748[] = {Value(5.0), Value(e_64983)}; invoke(t150747, NM(61), SITE(91148), t150748, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150745, NM(488), SITE(91149), t150746, uint32_t(5)); }); });
(void)({ const Value t150750 = P15_64977; ({ const Value t150751[] = {listed({listed({listed({Value((a2_64984 + 0.4)), Value(0.1)}), listed({Value((a2_64984 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_64984 + 3.0)), Value(0.1)}), listed({Value((a2_64984 + 3.0)), Value(1.0)})})}), get(P15_64977, NM(190), SITE(91150)), Value(1.0)}; invoke(t150750, NM(210), SITE(91151), t150751, uint32_t(3)); }); });
}
}
(void)({ const Value t150752 = P15_64977; ({ const Value t150753[] = {Value((a2_64984 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t150752, NM(133), SITE(91152), t150753, uint32_t(5)); }); });
}
} }
Value x_64980 = ({ const Value t150754[] = {K2_64974, Value(70.0), Value(3.0), Value((num(({ const Value t150755 = T6_64976; ({ const Value t150756[] = {Value(6.0)}; invoke(t150755, NM(61), SITE(91153), t150756, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t150754, uint32_t(4)); });
(void)({ const Value t150757 = P15_64977; ({ const Value t150758[] = {Value((num(get(x_64980, NM(7), SITE(91154))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t150757, NM(488), SITE(91155), t150758, uint32_t(5)); }); });
(void)({ const Value t150759 = P15_64977; ({ const Value t150760[] = {(less(get(x_64980, NM(370), SITE(91158)), Value(0.0), 1) ? add(get(x_64980, NM(7), SITE(91156)), Value(6.3)) : Value((num(get(x_64980, NM(7), SITE(91157))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t150759, NM(488), SITE(91159), t150760, uint32_t(5)); }); });
return undefined;
}
// function 44801
Value w9955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65046 = c[0]; Value i_65047 = c[1]; Value T6_65048 = c[2]; 
Value P15_65049 = f419(K2_65046, T6_65048, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150964 = T6_65048; ({ const Value t150965[] = {Value(1.0)}; invoke(t150964, NM(61), SITE(91293), t150965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65050 = ({ Value t150968 = G.PALE_1322; element(t150968, double(i32((num(({ const Value t150966 = T6_65048; ({ const Value t150967[] = {Value(2.0)}; invoke(t150966, NM(61), SITE(91294), t150967, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_65051 = (less(({ const Value t150969 = T6_65048; ({ const Value t150970[] = {Value(3.0)}; invoke(t150969, NM(61), SITE(91295), t150970, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_1035 : G.SLATE_1034); double w_65052 = (9.0 + (2.0 * num(({ const Value t150971 = T6_65048; ({ const Value t150972[] = {Value(4.0)}; invoke(t150971, NM(61), SITE(91296), t150972, uint32_t(1)); }); })))); bool cap5_65053 = less(({ const Value t150973 = T6_65048; ({ const Value t150974[] = {Value(5.0)}; invoke(t150973, NM(61), SITE(91297), t150974, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t150975 = P15_65049; ({ const Value t150976[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t150977 = T6_65048; ({ const Value t150978[] = {Value(6.0)}; invoke(t150977, NM(61), SITE(91298), t150978, uint32_t(1)); }); }))))), TX(225), Value(Jmod(num(get(i_65047, NM(516), SITE(91299))), 5.0))}; invoke(t150975, NM(500), SITE(91300), t150976, uint32_t(5)); }); });
(void)({ const Value t150979 = P15_65049; ({ const Value t150980[] = {Value(0.0), Value((-0.3)), Value(w_65052), Value(4.4), Value(4.0), wall6_65050, roof6_65051, Value(0.0)}; invoke(t150979, NM(282), SITE(91301), t150980, uint32_t(8)); }); });
(void)({ const Value t150981 = P15_65049; ({ const Value t150982[] = {listed({listed({Value((w_65052 - 0.2)), Value((-0.3))}), listed({Value((w_65052 - 0.2)), Value(3.8)}), listed({Value((w_65052 + 2.4)), Value(3.4)}), listed({Value((w_65052 + 3.0)), Value((-0.3))})}), wall6_65050}; invoke(t150981, NM(487), SITE(91302), t150982, uint32_t(2)); }); });
(void)({ const Value t150983 = P15_65049; ({ const Value t150984[] = {listed({listed({Value((w_65052 - 0.4)), Value(3.7)}), listed({Value((w_65052 - 0.2)), Value(6.6)}), listed({Value((w_65052 + 1.4)), Value(5.4)}), listed({Value((w_65052 + 3.3)), Value(3.2)})}), ({ const Value t150985 = P15_65049; ({ const Value t150986[] = {roof6_65051}; invoke(t150985, NM(491), SITE(91303), t150986, uint32_t(1)); }); })}; invoke(t150983, NM(487), SITE(91304), t150984, uint32_t(2)); }); });
(void)({ const Value t150987 = P15_65049; ({ const Value t150988[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_65050}; invoke(t150987, NM(488), SITE(91305), t150988, uint32_t(5)); }); });
(void)({ const Value t150989 = P15_65049; ({ const Value t150990[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t150989, NM(488), SITE(91306), t150990, uint32_t(6)); }); });
if (cap5_65053) {
(void)({ const Value t150991 = P15_65049; ({ const Value t150992[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t150993 = P15_65049; ({ const Value t150994[] = {G.COPPER2_1319}; invoke(t150993, NM(491), SITE(91307), t150994, uint32_t(1)); }); })}; invoke(t150991, NM(487), SITE(91308), t150992, uint32_t(2)); }); });
} else {
(void)({ const Value t150995 = P15_65049; ({ const Value t150996[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t150997 = P15_65049; ({ const Value t150998[] = {G.SLATE_1034}; invoke(t150997, NM(491), SITE(91309), t150998, uint32_t(1)); }); })}; invoke(t150995, NM(487), SITE(91310), t150996, uint32_t(2)); }); });
}
(void)({ const Value t150999 = P15_65049; ({ const Value t151000[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_65049, NM(190), SITE(91311)), Value(1.0)}; invoke(t150999, NM(210), SITE(91312), t151000, uint32_t(3)); }); });
(void)({ const Value t151001 = P15_65049; ({ const Value t151002[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t151001, NM(487), SITE(91313), t151002, uint32_t(2)); }); });
(void)({ const Value t151003 = P15_65049; ({ const Value t151004[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_65052 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_65047, NM(516), SITE(91314)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t151003, NM(495), SITE(91315), t151004, uint32_t(10)); }); });
(void)({ const Value t151005 = P15_65049; ({ const Value t151006[] = {Value((w_65052 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t151007 = T6_65048; ({ const Value t151008[] = {Value(7.0)}; invoke(t151007, NM(61), SITE(91316), t151008, uint32_t(1)); }); }))))), TX(225), Value((2.0 + Jmod(num(get(i_65047, NM(516), SITE(91317))), 3.0)))}; invoke(t151005, NM(500), SITE(91318), t151006, uint32_t(5)); }); });
(void)({ const Value t151009 = P15_65049; ({ const Value t151010[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151009, NM(488), SITE(91319), t151010, uint32_t(6)); }); });
(void)({ const Value t151011 = P15_65049; ({ const Value t151012[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151011, NM(488), SITE(91320), t151012, uint32_t(6)); }); });
(void)({ const Value t151013 = P15_65049; ({ const Value t151014[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t151013, NM(488), SITE(91321), t151014, uint32_t(6)); }); });
(void)({ const Value t151015 = P15_65049; ({ const Value t151016[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_65052), Value(4.0)}), listed({Value(w_65052), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t151015, NM(493), SITE(91322), t151016, uint32_t(3)); }); });
return undefined;
}
// kiosk 46331
Value w10087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65681 = c[0]; Value q2_65682 = c[1]; Value T6_65683 = c[2]; 
Value P15_65684 = f419(K2_65681, T6_65683, undefined); Value c1_65685 = ({ Value t152289 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152289, double(i32((num(({ const Value t152287 = T6_65683; ({ const Value t152288[] = {Value(1.0)}; invoke(t152287, NM(61), SITE(92107), t152288, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152290 = T6_65683; ({ const Value t152291[] = {get(T6_65683, NM(7), SITE(92108)), get(T6_65683, NM(8), SITE(92109)), Value(2.4)}; invoke(t152290, NM(239), SITE(92110), t152291, uint32_t(3)); }); });
(void)({ const Value t152292 = P15_65684; ({ const Value t152293[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152292, NM(488), SITE(92111), t152293, uint32_t(5)); }); });
(void)({ const Value t152294 = P15_65684; ({ const Value t152295[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152296 = K2_65681; ({ const Value t152297[] = {({ const Value t152298 = K2_65681; ({ const Value t152299[] = {({ const Value t152300 = get(K2_65681, NM(207), SITE(92112)); ({ const Value t152301[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152300, NM(193), SITE(92113), t152301, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t152302 = get(K2_65681, NM(207), SITE(92114)); ({ const Value t152303[] = {({ const Value t152304 = T6_65683; ({ const Value t152305[] = {Value(2.0)}; invoke(t152304, NM(61), SITE(92115), t152305, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152302, NM(220), SITE(92116), t152303, uint32_t(4)); }); }))))}; invoke(t152298, NM(480), SITE(92117), t152299, uint32_t(3)); }); })}; invoke(t152296, NM(479), SITE(92118), t152297, uint32_t(1)); }); })}; invoke(t152294, NM(488), SITE(92119), t152295, uint32_t(5)); }); });
(void)({ const Value t152306[] = {P15_65684, K2_65681, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_65682, NM(532), SITE(92120))}; call(G.inside4_1394, undefined, t152306, uint32_t(7)); });
(void)({ const Value t152307 = P15_65684; ({ const Value t152308[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152307, NM(488), SITE(92121), t152308, uint32_t(5)); }); });
(void)({ const Value t152309 = P15_65684; ({ const Value t152310[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152309, NM(488), SITE(92122), t152310, uint32_t(5)); }); });
(void)({ const Value t152311[] = {P15_65684, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_65685, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1390, undefined, t152311, uint32_t(9)); });
(void)({ const Value t152312 = P15_65684; ({ const Value t152313[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152312, NM(488), SITE(92123), t152313, uint32_t(5)); }); });
(void)({ const Value t152314 = P15_65684; ({ const Value t152315[] = {TX(11741), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152314, NM(39), SITE(92124), t152315, uint32_t(5)); }); });
{ double e_65686 = 0.0;
for (; (e_65686 < 4.0); (e_65686 = (e_65686 + 1.0))) {
(void)({ const Value t152317 = P15_65684; ({ const Value t152318[] = {Value(((-1.8) + (e_65686 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152319 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152319, Jmod(e_65686, 3.0)); }), Value(false)}; invoke(t152317, NM(488), SITE(92125), t152318, uint32_t(6)); }); });
} }
if ((less(get(get(K2_65681, NM(207), SITE(92126)), NM(577), SITE(92127)), Value((-9.0)), 1) && less(get(get(K2_65681, NM(504), SITE(92128)), NM(542), SITE(92129)), Value(0.4), 0))) {
{
(void)({ const Value t152320[] = {K2_65681, q2_65682, Value(2.9), made(SHAPE(299), {TX(1078), Value((-1.0))})}; call(G.one4_1388, undefined, t152320, uint32_t(4)); });
(void)({ const Value t152321[] = {K2_65681, q2_65682, Value(3.8), made(SHAPE(1573), {TX(1078), Value((-1.0)), Value(1.0), TX(11742)}), Value(1.0)}; call(G.one4_1388, undefined, t152321, uint32_t(5)); });
if (less(({ const Value t152322 = T6_65683; ({ const Value t152323[] = {Value(3.0)}; invoke(t152322, NM(61), SITE(92130), t152323, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152324[] = {K2_65681, q2_65682, Value((-2.8)), made(SHAPE(1574), {Value(1.0), TX(509)}), Value(2.0)}; call(G.one4_1388, undefined, t152324, uint32_t(5)); });
}
}
}
return undefined;
}
// plateauAt 48623
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value w_66245 = c[0]; Value X_66246 = c[1]; Value side8_66247 = c[2]; 
return Value((truthy(({ const bool t153757 = (less(side8_66247, Value(0.0), 0) || !equal(get(get(w_66245, NM(104), SITE(93024)), NM(80), SITE(93025)), TX(48))); t153757 ? Value(t153757) : get(w_66245, NM(457), SITE(93026)); })) ? 0.0 : ({ Value t153756 = ({ const Value t153752[] = {({ const Value t153753[] = {w_66245, X_66246}; call(G.rimmed_1486, undefined, t153753, uint32_t(2)); }), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t153752, uint32_t(3)); }); (num(t153756) * num(({ const Value t153754[] = {({ const Value t153755[] = {get(w_66245, NM(516), SITE(93023)), Value(1730.0), Value((num(X_66246) / 3400.0))}; call(G.noise_269, undefined, t153755, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t153754, uint32_t(3)); }))); })));
}
// glowOf2 49302
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value w_66679 = c[0]; Value s2_66680 = c[1]; 
Value c2_66681 = ({ const Value t154589 = w_66679; ({ const Value t154590[] = {s2_66680}; invoke(t154589, NM(455), SITE(93579), t154590, uint32_t(1)); }); });
return Value((!truthy(({ Value t154596; t154596 = ({ const Value t154597 = get(c2_66681, NM(329), SITE(93583)); if (t154597.none()) goto L154595; get(t154597, NM(462), SITE(93584)); }); L154595: t154596; })) ? 0.0 : (truthy(({ const Value t154593 = G.LATE3_1549; ({ const Value t154594[] = {get(c2_66681, NM(199), SITE(93581))}; invoke(t154593, NM(84), SITE(93582), t154594, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t154592 = ({ Value t154591 = G.MANY3_1548; element(t154591, get(c2_66681, NM(199), SITE(93580))); }); !t154592.none() ? t154592 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// h4 49566
Value f10295(double e_66702, Value n3_66692, Value kind3_66689) { Globals& G = *now_; 
return ({ const Value t154631[] = {Value((1462.0 + e_66702)), n3_66692, lengthOf(kind3_66689, SITE(93615))}; call(G.hash_268, undefined, t154631, uint32_t(3)); });
}
// function 49615
Value w10306(const Call& c) { (void)c;     Value i_66751 = c[0]; 
return listed({Value((num(get(i_66751, NM(103), SITE(93701))) - 9.0)), add(get(i_66751, NM(101), SITE(93702)), Value(9.0))});
}
// on 49637
Value w10313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66765 = c[0]; 
for (Walk t154742(get(self, NM(329), SITE(93710))); t154742.next();) { Value r4_66766 = t154742.now();
if ((less(X_66765, element(r4_66766, 0.0), 1) && less(X_66765, element(r4_66766, 1.0), 0))) {
return Value(true);
}
}
return Value(false);
}
// floor 49728
Value w10325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t154887 = c[0]; needObject(t154887); Value zb_66835 = get(t154887, NM(1595), SITE(93770)); Value floor9_66836 = get(t154887, NM(175), SITE(93771)); Value tar5_66837 = get(t154887, NM(1512), SITE(93772)); Value ground9_66838 = get(t154887, NM(611), SITE(93773)); Value slabs2_66839 = get(t154887, NM(94), SITE(93774)); Value sharp_66840 = get(t154887, NM(1596), SITE(93775)); 
Value K2_66841 = get(self, NM(1204), SITE(93776)); const Value t154888 = K2_66841; needObject(t154888); Value c2_66842 = get(t154888, NM(186), SITE(93777)); Value L5_66843 = get(t154888, NM(207), SITE(93778)); Value css12_66844 = get(t154888, NM(479), SITE(93779)); Value mixc18_66845 = get(t154888, NM(480), SITE(93780)); Value frost_66846 = get(t154888, NM(512), SITE(93781)); Value PX_66847 = get(t154888, NM(523), SITE(93782)); Value PY_66848 = get(t154888, NM(524), SITE(93783)); Value edge8_66849 = Value(function(w10326, "edge8", 1, {self}, 2)); Value high4_66850 = Value(function(w10327, "high4", 1, {self}, 2)); Value dX_66851 = get(get(self, NM(81), SITE(93784)), NM(1422), SITE(93785)); Value O2_66852 = get(get(self, NM(81), SITE(93786)), NM(613), SITE(93787)); Value X0_66853 = get(self, NM(60), SITE(93788)); Value Xe_66854 = get(self, NM(129), SITE(93789)); Value look7_66855 = get(self, NM(256), SITE(93790)); Value KB_66856 = Value(function(w10328, "KB", 1, {self}, 2)); Value stone3_66857 = ({ const Value t154889[] = {({ const Value t154890 = L5_66843; ({ const Value t154891[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t154890, NM(193), SITE(93791), t154891, uint32_t(1)); }); }), Value(0.5)}; call(frost_66846, undefined, t154889, uint32_t(2)); }); Value pave2_66858 = ({ const Value t154892[] = {({ const Value t154893 = L5_66843; ({ const Value t154894[] = {({ const Value t154895 = floor9_66836; ({ const Value t154896[] = {Value(function(w10329, "", 1, {}, 2))}; invoke(t154895, NM(16), SITE(93792), t154896, uint32_t(1)); }); })}; invoke(t154893, NM(193), SITE(93793), t154894, uint32_t(1)); }); }), Value(0.6)}; call(frost_66846, undefined, t154892, uint32_t(2)); });

Value band7_66860 = Value(function(w10332, "band7", 4, {X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852}, 2));
(void)({ const Value t154897 = c2_66842; invoke(t154897, NM(119), SITE(93794), nullptr, uint32_t(0)); });
for (Walk t154898(get(self, NM(329), SITE(93795))); t154898.next();) { const Value t154899 = listOf(t154898.now()); Value a2_66892 = element(t154899, 0.0); Value b_66893 = element(t154899, 1.0);
(void)f10332(a2_66892, b_66893, Value(G.KERB2_1565), Value(99.0), undefined, undefined, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852);
}
(void)f10333(pave2_66858, css12_66844, c2_66842);
if (truthy(lengthOf(get(self, NM(365), SITE(93796)), SITE(93797)))) {
{
(void)({ const Value t154900 = c2_66842; invoke(t154900, NM(119), SITE(93798), nullptr, uint32_t(0)); });
for (Walk t154901(get(self, NM(365), SITE(93799))); t154901.next();) { const Value t154902 = listOf(t154901.now()); Value a2_66894 = element(t154902, 0.0); Value b_66895 = element(t154902, 1.0);
(void)f10332(a2_66894, b_66895, Value((G.KERB2_1565 - 0.05)), KB_66856, Value((-0.12)), Value((-0.12)), X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852);
}
(void)f10333(({ const Value t154903[] = {tar5_66837, get(L5_66843, NM(104), SITE(93800)), Value(0.14)}; call(mixc18_66845, undefined, t154903, uint32_t(3)); }), css12_66844, c2_66842);
(void)({ const Value t154904 = c2_66842; invoke(t154904, NM(119), SITE(93801), nullptr, uint32_t(0)); });
for (Walk t154905(get(self, NM(365), SITE(93802))); t154905.next();) { const Value t154906 = listOf(t154905.now()); Value a2_66896 = element(t154906, 0.0); Value b_66897 = element(t154906, 1.0);
{ double n3_66898 = 0.0;
for (; (n3_66898 <= 4.0); (n3_66898 = (n3_66898 + 1.0))) {
{
Value X_66899 = ({ const Value t154908[] = {add(a2_66896, Value(1.6)), Value((num(b_66897) - 1.6)), Value((n3_66898 / 4.0))}; call(G.mix3_265, undefined, t154908, uint32_t(3)); }); Value z_66900 = ({ const Value t154909[] = {X_66899}; call(edge8_66849, undefined, t154909, uint32_t(1)); });
(void)({ const Value t154910 = c2_66842; ({ const Value t154911[] = {({ const Value t154912[] = {X_66899, Value(((num(z_66900) - G.KERB2_1565) - 0.1))}; call(PX_66847, undefined, t154912, uint32_t(2)); }), ({ const Value t154913[] = {Value((num(({ const Value t154914[] = {X_66899}; call(high4_66850, undefined, t154914, uint32_t(1)); })) - 0.12)), Value(((num(z_66900) - G.KERB2_1565) - 0.1))}; call(PY_66848, undefined, t154913, uint32_t(2)); })}; invoke(t154910, NM(326), SITE(93803), t154911, uint32_t(2)); }); });
(void)({ const Value t154915 = c2_66842; ({ const Value t154916[] = {({ const Value t154917[] = {X_66899, Value(((num(z_66900) - G.KERB2_1565) - 2.0))}; call(PX_66847, undefined, t154917, uint32_t(2)); }), ({ const Value t154918[] = {Value((num(({ const Value t154919[] = {X_66899}; call(high4_66850, undefined, t154919, uint32_t(1)); })) - 0.12)), Value(((num(z_66900) - G.KERB2_1565) - 2.0))}; call(PY_66848, undefined, t154918, uint32_t(2)); })}; invoke(t154915, NM(276), SITE(93804), t154916, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t154923 = ({ const Value t154920[] = {({ const Value t154921 = L5_66843; ({ const Value t154922[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t154921, NM(193), SITE(93805), t154922, uint32_t(1)); }); }), Value(0.55)}; call(css12_66844, undefined, t154920, uint32_t(2)); }); set(c2_66842, NM(289), t154923, SITE(93806)); t154923; });
(void)({ const double t154924 = 1.6; set(c2_66842, NM(290), Value(t154924), SITE(93807)); t154924; });
(void)({ const Value t154925 = c2_66842; invoke(t154925, NM(291), SITE(93808), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154926 = c2_66842; invoke(t154926, NM(119), SITE(93809), nullptr, uint32_t(0)); });
for (Walk t154927(get(self, NM(329), SITE(93810))); t154927.next();) { const Value t154928 = listOf(t154927.now()); Value a2_66901 = element(t154928, 0.0); Value b_66902 = element(t154928, 1.0);
(void)f10332(a2_66901, b_66902, Value(function(w10334, "", 1, {KB_66856}, 2)), KB_66856, Value((-0.12)), Value(0.0), X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852);
}
(void)f10333(({ const Value t154929[] = {stone3_66857, get(L5_66843, NM(104), SITE(93811)), Value(0.45)}; call(mixc18_66845, undefined, t154929, uint32_t(3)); }), css12_66844, c2_66842);
(void)({ const Value t154930 = c2_66842; invoke(t154930, NM(119), SITE(93812), nullptr, uint32_t(0)); });
for (Walk t154931(get(self, NM(329), SITE(93813))); t154931.next();) { const Value t154932 = listOf(t154931.now()); Value a2_66904 = element(t154932, 0.0); Value b_66905 = element(t154932, 1.0);
(void)f10332(a2_66904, b_66905, KB_66856, Value(function(w10335, "", 1, {KB_66856}, 2)), undefined, undefined, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852);
}
(void)f10333(stone3_66857, css12_66844, c2_66842);
Value ink2_66862 = ({ const Value t154933[] = {({ const Value t154934[] = {get(K2_66841, NM(49), SITE(93814)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_66845, undefined, t154934, uint32_t(3)); }), Value(0.32)}; call(css12_66844, undefined, t154933, uint32_t(2)); });
if (truthy(slabs2_66839)) {
{
(void)({ const Value t154935 = c2_66842; invoke(t154935, NM(119), SITE(93815), nullptr, uint32_t(0)); });
for (Walk t154936(get(self, NM(329), SITE(93816))); t154936.next();) { const Value t154937 = listOf(t154936.now()); Value a__66912 = element(t154937, 0.0); Value b__66913 = element(t154937, 1.0);
{
double a2_66914 = Jmax(num(a__66912), num(X0_66853)); double b_66915 = Jmin(num(b__66913), num(Xe_66854));
if ((b_66915 <= a2_66914)) {
continue;
}
for (Walk t154938(listed({Value(3.5), Value(4.2)})); t154938.next();) { Value d_66916 = t154938.now();
(void)f10330(Value(a2_66914), Value(b_66915), d_66916, Value(0.0), false, zb_66835, edge8_66849, c2_66842, PX_66847, PY_66848, high4_66850, dX_66851, X0_66853, O2_66852);
}
if (less(sharp_66840, Value(0.05), 1)) {
{ double X_66917 = (std::ceil((a2_66914 / 1.4)) * 1.4);
for (; (X_66917 < b_66915); (void)(X_66917 = (X_66917 + 1.4))) {
(void)({ double t154942 = X_66917; Value t154943 = ({ Value t154941 = ({ const Value t154940[] = {Value(X_66917)}; call(KB_66856, undefined, t154940, uint32_t(1)); }); add(t154941, Value(G.EDGE3_1566)); }); f10336(Value(t154942), t154943, G.WALK_1567, edge8_66849, high4_66850, c2_66842, PX_66847, PY_66848, zb_66835); });
} }
}
}
}
(void)({ const Value t154944 = ink2_66862; set(c2_66842, NM(289), t154944, SITE(93817)); t154944; });
(void)({ const double t154945 = 0.8; set(c2_66842, NM(290), Value(t154945), SITE(93818)); t154945; });
(void)({ const Value t154946 = c2_66842; invoke(t154946, NM(291), SITE(93819), nullptr, uint32_t(0)); });
}
}
Value turf_66864 = ({ const Value t154947[] = {({ const Value t154948[] = {ground9_66838, ({ const Value t154949 = L5_66843; ({ const Value t154950[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t154949, NM(193), SITE(93820), t154950, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_66845, undefined, t154948, uint32_t(3)); }), Value(0.9)}; call(frost_66846, undefined, t154947, uint32_t(2)); }); Value earth2_66865 = ({ const Value t154951[] = {({ const Value t154952 = L5_66843; ({ const Value t154953[] = {get(look7_66855, NM(1399), SITE(93821))}; invoke(t154952, NM(193), SITE(93822), t154953, uint32_t(1)); }); }), Value(0.7)}; call(frost_66846, undefined, t154951, uint32_t(2)); });
(void)({ const Value t154954 = c2_66842; invoke(t154954, NM(119), SITE(93823), nullptr, uint32_t(0)); });
for (Walk t154955(get(self, NM(892), SITE(93824))); t154955.next();) { Value p_66922 = t154955.now();
(void)({ double t154956 = (G.WALK_1567 - 0.16); double t154957 = (G.STRIP_1568 + 0.1); f10337(p_66922, t154956, t154957, Value(function(w10338, "", 4, {band7_66860, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852}, 2))); });
}
(void)f10333(({ const Value t154958[] = {stone3_66857, pave2_66858, Value(0.3)}; call(mixc18_66845, undefined, t154958, uint32_t(3)); }), css12_66844, c2_66842);
(void)({ const Value t154959 = c2_66842; invoke(t154959, NM(119), SITE(93825), nullptr, uint32_t(0)); });
for (Walk t154960(get(self, NM(892), SITE(93826))); t154960.next();) { Value p_66927 = t154960.now();
{
if (!equal(get(p_66927, NM(83), SITE(93827)), TX(11806))) {
continue;
}
(void)({ double t154961 = G.WALK_1567; f10337(p_66927, t154961, G.STRIP_1568, band7_66860); });
(void)f10337(p_66927, (G.STRIP_1568 + 0.1), 99.0, band7_66860);
}
}
(void)f10333(turf_66864, css12_66844, c2_66842);
(void)({ const Value t154962 = c2_66842; invoke(t154962, NM(119), SITE(93828), nullptr, uint32_t(0)); });
for (Walk t154963(get(self, NM(892), SITE(93829))); t154963.next();) { Value p_66928 = t154963.now();
{
if (equal(get(p_66928, NM(83), SITE(93830)), TX(11806))) {
continue;
}
(void)({ double t154964 = G.WALK_1567; f10337(p_66928, t154964, G.STRIP_1568, band7_66860); });
if (equal(get(p_66928, NM(83), SITE(93831)), TX(11807))) {
(void)f10337(p_66928, (G.STRIP_1568 + 0.4), 99.0, band7_66860);
}
}
}
(void)f10333(earth2_66865, css12_66844, c2_66842);
Value courts_66867 = ({ const Value t154965 = get(self, NM(892), SITE(93832)); ({ const Value t154966[] = {Value(function(w10339, "", 1, {}, 2))}; invoke(t154965, NM(70), SITE(93833), t154966, uint32_t(1)); }); });
if (truthy(({ const Value t154968 = lengthOf(courts_66867, SITE(93834)); !truthy(t154968) ? t154968 : ({ const Value t154967 = get(look7_66855, NM(2955), SITE(93835)); truthy(t154967) ? t154967 : slabs2_66839; }); }))) {
{
Value tint4_66930 = ({ const Value t154969 = get(look7_66855, NM(2955), SITE(93836)); truthy(t154969) ? t154969 : floor9_66836; });
if (truthy(get(look7_66855, NM(2955), SITE(93837)))) {
{
(void)({ const Value t154970 = c2_66842; invoke(t154970, NM(119), SITE(93838), nullptr, uint32_t(0)); });
for (Walk t154971(courts_66867); t154971.next();) { Value p_66931 = t154971.now();
(void)({ Value t154972 = get(p_66931, NM(60), SITE(93839)); Value t154973 = get(p_66931, NM(129), SITE(93840)); f10332(t154972, t154973, Value((G.STRIP_1568 + 0.1)), Value(99.0), undefined, undefined, X0_66853, Xe_66854, c2_66842, zb_66835, edge8_66849, PX_66847, PY_66848, high4_66850, dX_66851, O2_66852); });
}
(void)f10333(({ const Value t154974[] = {({ const Value t154975 = L5_66843; ({ const Value t154976[] = {tint4_66930}; invoke(t154975, NM(193), SITE(93841), t154976, uint32_t(1)); }); }), Value(0.6)}; call(frost_66846, undefined, t154974, uint32_t(2)); }), css12_66844, c2_66842);
}
}
(void)({ const Value t154977 = c2_66842; invoke(t154977, NM(119), SITE(93842), nullptr, uint32_t(0)); });
for (Walk t154978(courts_66867); t154978.next();) { Value p_66932 = t154978.now();
{
{ double d_66933 = (G.STRIP_1568 + 1.6); double n3_66934 = 0.0;
for (; (d_66933 < 18.0); (void)(d_66933 = (d_66933 + 1.5)), (n3_66934 = (n3_66934 + 1.0))) {
{
(void)({ double t154980 = Jmax(num(X0_66853), num(get(p_66932, NM(60), SITE(93843)))); double t154981 = Jmin(num(Xe_66854), num(get(p_66932, NM(129), SITE(93844)))); f10330(Value(t154980), Value(t154981), Value(d_66933), Value(0.0), false, zb_66835, edge8_66849, c2_66842, PX_66847, PY_66848, high4_66850, dX_66851, X0_66853, O2_66852); });
if (less(sharp_66840, Value(0.05), 1)) {
{
{ Value X_66935 = ({ Value t154983 = get(p_66932, NM(60), SITE(93845)); add(t154983, Value((truthy(double(i32(n3_66934) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t154984 = X_66935; less(t154984, get(p_66932, NM(129), SITE(93846)), 0); }); (void)(X_66935 = add(X_66935, Value(1.6)))) {
if ((less(X_66935, X0_66853, 1) && less(X_66935, Xe_66854, 0))) {
(void)({ Value t154985 = X_66935; double t154986 = (d_66933 - 1.5); f10336(t154985, Value(t154986), d_66933, edge8_66849, high4_66850, c2_66842, PX_66847, PY_66848, zb_66835); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t154991 = ({ const Value t154987[] = {({ const Value t154988[] = {get(K2_66841, NM(49), SITE(93847)), ({ const Value t154989 = L5_66843; ({ const Value t154990[] = {tint4_66930}; invoke(t154989, NM(193), SITE(93848), t154990, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_66845, undefined, t154988, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_66840))))}; call(css12_66844, undefined, t154987, uint32_t(2)); }); set(c2_66842, NM(289), t154991, SITE(93849)); t154991; });
(void)({ const double t154992 = 0.8; set(c2_66842, NM(290), Value(t154992), SITE(93850)); t154992; });
(void)({ const Value t154993 = c2_66842; invoke(t154993, NM(291), SITE(93851), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// BOX2 50007
Value w10362(const Call& c) { (void)c;     Value a2_67069 = c[0]; Value b_67070 = c[1]; Value d_67071 = c[2]; Value e_67072 = c[3]; 
return listed({listed({a2_67069, b_67070}), listed({a2_67069, e_67072}), listed({d_67071, e_67072}), listed({d_67071, b_67070}), listed({a2_67069, b_67070})});
}
// function 50595
Value w10390(const Call& c) { (void)c;   const Value x_67171 = c.fn->held_()[0]; const Value y_67172 = c.fn->held_()[1];  Value a2_67175 = c[0]; 
return ({ Obj* t155372 = object(5); copyInto(t155372, a2_67175); t155372->put(NM(259), f10389(get(a2_67175, NM(259), SITE(94108)), x_67171, y_67172)); t155372->put(NM(547), f10389(get(a2_67175, NM(547), SITE(94109)), x_67171, y_67172)); t155372->put(NM(2893), f10389(get(a2_67175, NM(2893), SITE(94110)), x_67171, y_67172)); t155372->put(NM(183), f10389(get(a2_67175, NM(183), SITE(94111)), x_67171, y_67172)); Value{t155372}; });
}
// tree 50890
Value w10436(const Call& c) { (void)c;     Value c2_67280 = c[0]; Value a2_67281 = c[1]; Value b_67282 = c[2]; Value y_67283 = c[3]; 
double A3_67284 = (num(a2_67281) - 0.5); Value B14_67285 = add(b_67282, Value(0.45)); double n3_67286 = 7.0; double w_67287 = (num(B14_67285) - A3_67284);
(void)({ const Value t155593 = c2_67280; ({ const Value t155594[] = {B14_67285, add(y_67283, Value(0.1))}; invoke(t155593, NM(326), SITE(94219), t155594, uint32_t(2)); }); });
(void)({ const Value t155595 = c2_67280; ({ const Value t155596[] = {B14_67285, add(y_67283, Value(0.24))}; invoke(t155595, NM(276), SITE(94220), t155596, uint32_t(2)); }); });
{ double i_67288 = 0.0;
for (; (i_67288 < n3_67286); (i_67288 = (i_67288 + 1.0))) {
{
double x_67289 = ({ double t155598 = (num(B14_67285) - 0.12); (t155598 - ((i_67288 * w_67287) / n3_67286)); }); double t_67290 = (0.3 * (1.0 - (i_67288 / n3_67286)));
(void)({ const Value t155599 = c2_67280; ({ const Value t155600[] = {Value(x_67289), add(add(y_67283, Value(0.22)), Value(t_67290))}; invoke(t155599, NM(276), SITE(94221), t155600, uint32_t(2)); }); });
(void)({ const Value t155601 = c2_67280; ({ const Value t155602[] = {Value((x_67289 - ((w_67287 / n3_67286) * 0.5))), add(add(y_67283, Value(0.2)), Value((t_67290 * 0.62)))}; invoke(t155601, NM(276), SITE(94222), t155602, uint32_t(2)); }); });
}
} }
(void)({ const Value t155603 = c2_67280; ({ const Value t155604[] = {Value((A3_67284 - 0.1)), add(y_67283, Value(0.16))}; invoke(t155603, NM(276), SITE(94223), t155604, uint32_t(2)); }); });
(void)({ const Value t155605 = c2_67280; ({ const Value t155606[] = {Value((num(B14_67285) - 0.1)), add(y_67283, Value(0.04))}; invoke(t155605, NM(276), SITE(94224), t155606, uint32_t(2)); }); });
(void)({ const Value t155607 = c2_67280; invoke(t155607, NM(277), SITE(94225), nullptr, uint32_t(0)); });
return Value(true);
}
// tarmac 52288
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value d_67671 = c[0]; 
return ({ const Value t156676[] = {d_67671, Value(({ double t156679 = G.SIDE4_1744; (t156679 * (1.0 - (0.54 * num(({ const Value t156677[] = {({ const Value t156678[] = {d_67671}; call(G.abs_1735, undefined, t156678, uint32_t(1)); }), add(get(G.STOP_1423, NM(428), SITE(95301)), Value(6.0)), add(get(G.STOP_1423, NM(428), SITE(95302)), Value(40.0))}; call(G.ease_267, undefined, t156677, uint32_t(3)); }))))); }))}; call(G.edge3_1752, undefined, t156676, uint32_t(2)); });
}
// sane 55245
Value w10797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69084 = c[0]; Value s2_69085 = c[1]; 
Value v_69086 = ({ const Value t160586 = self; ({ const Value t160587[] = {o_69084, ({ const Value t160588 = get(self, NM(762), SITE(99292)); ({ const Value t160589[] = {s2_69085}; invoke(t160588, NM(81), SITE(99293), t160589, uint32_t(1)); }); })}; invoke(t160586, NM(1521), SITE(99294), t160587, uint32_t(2)); }); });
{ double q2_69087 = 1.0;
for (; ({ double t160593 = q2_69087; (t160593 < (6.0 + ({ double t160592 = (({ Value t160591 = v_69086; (num(t160591) * num(v_69086)); }) / 1.6); (t160592 / G.STEP3_1728); }))); }); (q2_69087 = (q2_69087 + 1.0))) {
{
Value x_69088 = ({ const Value t160594 = self; ({ const Value t160595[] = {o_69084, ({ const Value t160596 = get(self, NM(762), SITE(99295)); ({ const Value t160597[] = {add(s2_69085, Value(({ double t160599 = ({ Value t160598 = get(o_69084, NM(370), SITE(99296)); (num(t160598) * q2_69087); }); (t160599 * G.STEP3_1728); })))}; invoke(t160596, NM(81), SITE(99297), t160597, uint32_t(1)); }); })}; invoke(t160594, NM(1521), SITE(99298), t160595, uint32_t(2)); }); });
if (less(x_69088, v_69086, 0)) {
(void)(v_69086 = Value(({ Value t160602 = v_69086; Jmin(num(t160602), std::sqrt(({ double t160601 = (num(x_69088) * num(x_69088)); (t160601 + ({ double t160600 = (1.6 * (q2_69087 - 1.0)); (t160600 * G.STEP3_1728); })); }))); })));
}
}
} }
return v_69086;
}
// function 56172
Value w10848(const Call& c) { (void)c;   const Value o_69401 = c.fn->held_()[0]; const Value q2_69404 = c.fn->held_()[1];  Value x_69469 = c[0]; 
if (truthy(({ const Value t162069 = ({ const Value t162067 = ({ const bool t162065 = (equal(x_69469, o_69401) || ({ Value t162064 = get(x_69469, NM(370), SITE(101220)); !equal(t162064, get(o_69401, NM(370), SITE(101221))); })); t162065 ? Value(t162065) : get(x_69469, NM(757), SITE(101222)); }); truthy(t162067) ? t162067 : Value(({ Value t162066 = get(x_69469, NM(296), SITE(101223)); less(t162066, add(get(o_69401, NM(296), SITE(101224)), Value(2.0)), 0); })); }); truthy(t162069) ? t162069 : Value(less((less(get(x_69469, NM(370), SITE(101228)), Value(0.0), 1) ? get(x_69469, NM(81), SITE(101225)) : ({ Value t162068 = get(x_69469, NM(81), SITE(101226)); add(t162068, get(q2_69404, NM(302), SITE(101227))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_69470 = ({ double t162073 = ({ double t162071 = ({ Value t162070 = get(o_69401, NM(103), SITE(101229)); (num(t162070) - num(get(x_69469, NM(103), SITE(101230)))); }); (t162071 * num(get(o_69401, NM(370), SITE(101231)))); }); (t162073 - (num(({ Value t162072 = get(o_69401, NM(85), SITE(101232)); add(t162072, get(x_69469, NM(85), SITE(101233))); })) / 2.0)); });
return Value(((g_69470 > (-1.0)) && ((g_69470 / ({ Value t162074 = get(x_69469, NM(296), SITE(101234)); (num(t162074) - num(get(o_69401, NM(296), SITE(101235)))); })) < 3.2)));
}
// P4 56397
Value w10856(const Call& c) { (void)c;     Value t_69556 = c[0]; 
return ({ const Value t162335[] = {t_69556}; construct(global(NM(274), SITE(101570)), t162335, uint32_t(1)); });
}
// function 57374
Value w10973(const Call& c) { (void)c;   const Value G23_70123 = c.fn->held_()[0];  Value v_70127 = c[0]; Value i_70128 = c[1]; 
return Value(({ double t163373 = (num(v_70127) * 0.45); (t163373 + (num(element(G23_70123, i_70128)) * 0.55)); }));
}
// thumb 57444
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value t_70191 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.48), Value((-0.04))}), G.E_1946, Value((0.1 * num(({ const Value t163484[] = {Value((num(t_70191) * 4.0))}; call(G.sin4_1932, undefined, t163484, uint32_t(1)); }))))});
}
// pushup 57602
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value t_70296 = c[0]; 
double u_70297 = (0.5 + (0.5 * num(({ const Value t163655[] = {Value((num(t_70296) * 3.4))}; call(G.sin4_1932, undefined, t163655, uint32_t(1)); }))));
return made(SHAPE(1716), {({ const Value t163656[] = {Value(0.22), Value(0.36), Value(u_70297)}; call(G.mix6_1941, undefined, t163656, uint32_t(3)); }), ({ const Value t163657[] = {Value(1.5), Value(1.32), Value(u_70297)}; call(G.mix6_1941, undefined, t163657, uint32_t(3)); }), listed({Value(0.04), ({ const Value t163658[] = {Value((-0.2)), Value((-0.45)), Value(u_70297)}; call(G.mix6_1941, undefined, t163658, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t163659[] = {Value((-0.2)), Value((-0.45)), Value(u_70297)}; call(G.mix6_1941, undefined, t163659, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// shiver 57619
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value t_70307 = c[0]; 
return made(SHAPE(1742), {listed({Value((0.18 + (0.012 * num(({ const Value t163679[] = {Value((num(t_70307) * 40.0))}; call(G.sin4_1932, undefined, t163679, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t163680[] = {Value((num(t_70307) * 37.0))}; call(G.sin4_1932, undefined, t163680, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t163681[] = {Value((num(t_70307) * 43.0))}; call(G.sin4_1932, undefined, t163681, uint32_t(1)); })))), Value((0.025 * num(({ const Value t163682[] = {({ const Value t163683[] = {Value((num(t_70307) * 5.0))}; call(G.sin4_1932, undefined, t163683, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163682, uint32_t(1)); })))), Value(0.14)});
}
// steady 57647
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value t_70328 = c[0]; 
return made(SHAPE(1747), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t163710[] = {Value((num(t_70328) * 3.0))}; call(G.sin4_1932, undefined, t163710, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// hx2 61691
Value w11183(const Call& c) { (void)c;     Value v_70627 = c[0]; 
return (equal(Value(kindOf(v_70627)), TX(495)) ? ({ const Value t164215 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164216[] = {Value(function(w11184, "", 1, {v_70627}, 2))}; invoke(t164215, NM(16), SITE(102331), t164216, uint32_t(1)); }); }) : v_70627);
}
// visit 61780
static Sleeper g11207(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70675 = c[0]; Value t164325 = c[1]; if (t164325.undef()) t164325 = Value(12.0); Value secs2_70676 = t164325; Value t164326 = c[2]; if (t164326.undef()) t164326 = Value(object()); Value o_70677 = t164326; 
Value S44_70678 = get(a2_70675, NM(863), SITE(102448)); Value p_70679 = get(self, NM(124), SITE(102449)); Value t0_70680 = get(S44_70678, NM(174), SITE(102450)); Value had_70681 = get(a2_70675, NM(84), SITE(102451));
(void)(co_await Each{({ const Value t164327 = a2_70675; ({ const Value t164328[] = {get(p_70679, NM(1084), SITE(102452)), get(G.IN_2080, NM(149), SITE(102453)), made(SHAPE(328), {Value(true), get(o_70677, NM(563), SITE(102454))})}; invoke(t164327, NM(1136), SITE(102455), t164328, uint32_t(3)); }); })});
if (truthy(get(o_70677, NM(1188), SITE(102456)))) {
{
(void)(co_await Each{({ const Value t164329 = a2_70675; ({ const Value t164330[] = {get(p_70679, NM(781), SITE(102457)), add(get(G.IN_2080, NM(158), SITE(102458)), Value(0.1)), made(SHAPE(328), {Value(true), get(o_70677, NM(563), SITE(102459))})}; invoke(t164329, NM(1136), SITE(102460), t164330, uint32_t(3)); }); })});
(void)({ const bool t164331 = true; set(a2_70675, NM(1167), Value(t164331), SITE(102461)); t164331; });
(void)(co_await Each{({ const Value t164332 = S44_70678; ({ const Value t164333[] = {secs2_70676}; invoke(t164332, NM(859), SITE(102462), t164333, uint32_t(1)); }); })});
(void)({ const bool t164334 = false; set(a2_70675, NM(1167), Value(t164334), SITE(102463)); t164334; });
if (truthy(({ const Value t164335 = S44_70678; ({ const Value t164336[] = {Value(0.4)}; invoke(t164335, NM(124), SITE(102464), t164336, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_70676 = Value(10.0));
}
}
Value took_70682 = Value(false);
while ((({ double t164337 = (num(get(S44_70678, NM(174), SITE(102465))) - num(t0_70680)); (t164337 < (num(secs2_70676) - 7.0)); }) && !truthy(get(self, NM(3138), SITE(102466))))) {
{
Value q2_70683 = ({ const Value t164338 = self; ({ const Value t164339[] = {S44_70678}; invoke(t164338, NM(1059), SITE(102467), t164339, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164340 = a2_70675; ({ const Value t164341[] = {({ Value t164344 = get(q2_70683, NM(7), SITE(102468)); add(t164344, ({ const Value t164342 = S44_70678; ({ const Value t164343[] = {Value((-0.2)), Value(0.2)}; invoke(t164342, NM(126), SITE(102469), t164343, uint32_t(2)); }); })); }), get(q2_70683, NM(522), SITE(102470)), made(SHAPE(1754), {Value(true)})}; invoke(t164340, NM(1136), SITE(102471), t164341, uint32_t(3)); }); })});
if (truthy(({ const Value t164345 = S44_70678; ({ const Value t164346[] = {Value(0.5)}; invoke(t164345, NM(124), SITE(102472), t164346, uint32_t(1)); }); }))) {
(void)({ const double t164347 = (-num(get(a2_70675, NM(370), SITE(102473)))); set(a2_70675, NM(370), Value(t164347), SITE(102474)); t164347; });
}
if (equal(get(q2_70683, NM(152), SITE(102475)), TX(1093))) {
{
(void)(co_await Each{({ const Value t164348 = a2_70675; ({ const Value t164349[] = {TX(808), ({ const Value t164350 = S44_70678; ({ const Value t164351[] = {Value(3.0), Value(6.0)}; invoke(t164350, NM(126), SITE(102476), t164351, uint32_t(2)); }); })}; invoke(t164348, NM(1140), SITE(102477), t164349, uint32_t(2)); }); })});
(void)(took_70682 = TX(1078));
}
} else {
if (equal(get(q2_70683, NM(152), SITE(102478)), TX(1094))) {
(void)(co_await Each{({ const Value t164352 = a2_70675; ({ const Value t164353[] = {TX(1385), ({ const Value t164354 = S44_70678; ({ const Value t164355[] = {Value(3.0), Value(9.0)}; invoke(t164354, NM(126), SITE(102479), t164355, uint32_t(2)); }); }), made(SHAPE(182), {TX(1143)})}; invoke(t164352, NM(1140), SITE(102480), t164353, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t164356 = a2_70675; ({ const Value t164357[] = {({ const Value t164358 = S44_70678; ({ const Value t164359[] = {TX(1213), TX(1446), TX(117), TX(1238), TX(637)}; invoke(t164358, NM(1137), SITE(102481), t164359, uint32_t(5)); }); }), ({ const Value t164360 = S44_70678; ({ const Value t164361[] = {Value(1.2), Value(3.6)}; invoke(t164360, NM(126), SITE(102482), t164361, uint32_t(2)); }); })}; invoke(t164356, NM(1140), SITE(102483), t164357, uint32_t(2)); }); })});
if (truthy(({ const Value t164362 = S44_70678; ({ const Value t164363[] = {Value(0.7)}; invoke(t164362, NM(124), SITE(102484), t164363, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t164364 = a2_70675; ({ const Value t164365[] = {TX(929), ({ const Value t164366 = S44_70678; ({ const Value t164367[] = {Value(0.7), Value(1.3)}; invoke(t164366, NM(126), SITE(102485), t164367, uint32_t(2)); }); })}; invoke(t164364, NM(1140), SITE(102486), t164365, uint32_t(2)); }); })});
(void)(took_70682 = (equal(get(q2_70683, NM(152), SITE(102489)), TX(77)) ? ({ const Value t164368 = S44_70678; ({ const Value t164369[] = {TX(1144), TX(1263)}; invoke(t164368, NM(1137), SITE(102487), t164369, uint32_t(2)); }); }) : ({ const Value t164370 = S44_70678; ({ const Value t164371[] = {TX(178), TX(1127), TX(1144), TX(784)}; invoke(t164370, NM(1137), SITE(102488), t164371, uint32_t(4)); }); })));
if (equal(took_70682, TX(784))) {
{
(void)({ const double t164372 = 1.0; set(a2_70675, NM(788), Value(t164372), SITE(102490)); t164372; });
}
}
}
}
}
}
}
if (truthy(({ const Value t164373 = took_70682; !truthy(t164373) ? t164373 : Value(!equal(took_70682, TX(784))); }))) {
(void)({ const Value t164374 = took_70682; set(a2_70675, NM(84), t164374, SITE(102491)); t164374; });
}
}
}
if ((!equal(get(o_70677, NM(1085), SITE(102492)), Value(false)) && !truthy(get(self, NM(3138), SITE(102493))))) {
(void)(co_await Each{({ const Value t164375 = self; ({ const Value t164376[] = {a2_70675}; invoke(t164375, NM(1085), SITE(102494), t164376, uint32_t(1)); }); })});
}
(void)({ const double t164377 = 0.0; set(a2_70675, NM(788), Value(t164377), SITE(102495)); t164377; });
(void)({ const Value t164378 = had_70681; set(a2_70675, NM(84), t164378, SITE(102496)); t164378; });
co_return undefined;
}
Value w11207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// kiosk 62425
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70854 = c[0]; Value i_70855 = c[1]; Value B14_70856 = c[2]; Value T6_70857 = c[3]; 
Value P15_70858 = get(T6_70857, NM(892), SITE(102882)); const Value t164985 = K2_70854; needObject(t164985); Value L5_70859 = get(t164985, NM(207), SITE(102883)); Value tile2_70860 = (truthy(double(i32(num(get(i_70855, NM(516), SITE(102884)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_70861 = ({ Value t164986 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t164986, Jmod(num(get(i_70855, NM(516), SITE(102885))), 3.0)); }); Value green5_70862 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t164987 = B14_70856; ({ const Value t164988[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t164989[] = {ochre_70861}; call(P15_70858, undefined, t164989, uint32_t(1)); })}; invoke(t164987, NM(120), SITE(102886), t164988, uint32_t(5)); }); });
(void)({ const Value t164990 = B14_70856; ({ const Value t164991[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t164992[] = {K2_70854, T6_70857, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top2_2093, undefined, t164992, uint32_t(3)); })}; invoke(t164990, NM(509), SITE(102887), t164991, uint32_t(2)); }); });
(void)({ const Value t164993 = B14_70856; ({ const Value t164994[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t164995[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_70858, undefined, t164995, uint32_t(1)); })}; invoke(t164993, NM(120), SITE(102888), t164994, uint32_t(5)); }); });
{ double f3_70863 = 0.0;
for (; (f3_70863 < 2.0); (f3_70863 = (f3_70863 + 1.0))) {
{ double e_70864 = 0.0;
for (; (e_70864 < 3.0); (e_70864 = (e_70864 + 1.0))) {
{
double x_70865 = (6.9 + (e_70864 * 2.45)); double y_70866 = (1.0 + (f3_70863 * 3.0));
(void)({ const Value t164998 = B14_70856; ({ const Value t164999[] = {Value(x_70865), Value(y_70866), Value(1.0), Value(1.7), ({ const Value t165000[] = {K2_70854, T6_70857, ({ const Value t165001[] = {get(i_70855, NM(516), SITE(102889)), Value(e_70864), Value((f3_70863 + 3.0))}; call(G.hash_268, undefined, t165001, uint32_t(3)); })}; call(G.lit4_2089, undefined, t165000, uint32_t(3)); })}; invoke(t164998, NM(120), SITE(102890), t164999, uint32_t(5)); }); });
for (Walk t165002(listed({Value((-0.46)), Value(1.0)})); t165002.next();) { Value u_70867 = t165002.now();
(void)({ const Value t165003 = B14_70856; ({ const Value t165004[] = {add(Value(x_70865), u_70867), Value(y_70866), Value(0.46), Value(1.7), ({ const Value t165005[] = {green5_70862}; call(P15_70858, undefined, t165005, uint32_t(1)); })}; invoke(t165003, NM(120), SITE(102891), t165004, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t165006 = B14_70856; ({ const Value t165007[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t165008[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_70858, undefined, t165008, uint32_t(1)); })}; invoke(t165006, NM(120), SITE(102892), t165007, uint32_t(5)); }); });
if (less(get(B14_70856, NM(302), SITE(102893)), Value(5.0), 1)) {
(void)({ const Value t165009 = B14_70856; ({ const Value t165010[] = {({ const Value t165011[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_2092, undefined, t165011, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t165009, NM(210), SITE(102894), t165010, uint32_t(4)); }); });
}
(void)({ const Value t165012 = B14_70856; ({ const Value t165013[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t165014[] = {tile2_70860}; call(P15_70858, undefined, t165014, uint32_t(1)); })}; invoke(t165012, NM(120), SITE(102895), t165013, uint32_t(5)); }); });
if (less(get(B14_70856, NM(302), SITE(102896)), Value(6.0), 1)) {
(void)({ const Value t165015 = B14_70856; ({ const Value t165016[] = {({ const Value t165017[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_2092, undefined, t165017, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t165015, NM(210), SITE(102897), t165016, uint32_t(3)); }); });
}
(void)({ const Value t165018 = B14_70856; ({ const Value t165019[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t165020[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_70858, undefined, t165020, uint32_t(1)); })}; invoke(t165018, NM(120), SITE(102898), t165019, uint32_t(5)); }); });
(void)({ const Value t165021 = T6_70857; ({ const Value t165022[] = {B14_70856}; invoke(t165021, NM(647), SITE(102899), t165022, uint32_t(1)); }); });
for (Walk t165023(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t165023.next();) { const Value t165024 = listOf(t165023.now()); Value x_70868 = element(t165024, 0.0); Value y_70869 = element(t165024, 1.0); Value w_70870 = element(t165024, 2.0); Value h4_70871 = element(t165024, 3.0);
for (Walk t165025(listed({listed({x_70868, y_70869, Value(1.0), Value(1.0)}), listed({add(x_70868, w_70870), y_70869, Value((-1.0)), Value(1.0)}), listed({x_70868, add(y_70869, h4_70871), Value(1.0), Value((-1.0))}), listed({add(x_70868, w_70870), add(y_70869, h4_70871), Value((-1.0)), Value((-1.0))})})); t165025.next();) { const Value t165026 = listOf(t165025.now()); Value u_70872 = element(t165026, 0.0); Value v_70873 = element(t165026, 1.0); Value a2_70874 = element(t165026, 2.0); Value b_70875 = element(t165026, 3.0);
(void)({ const Value t165027 = B14_70856; ({ const Value t165028[] = {listed({listed({u_70872, v_70873}), listed({add(u_70872, Value((num(a2_70874) * 0.3))), v_70873}), listed({add(u_70872, Value((num(a2_70874) * 0.09))), add(v_70873, Value((num(b_70875) * 0.09)))}), listed({u_70872, add(v_70873, Value((num(b_70875) * 0.3)))})}), ({ const Value t165029[] = {tile2_70860}; call(P15_70858, undefined, t165029, uint32_t(1)); }), Value(false)}; invoke(t165027, NM(509), SITE(102900), t165028, uint32_t(3)); }); });
}
}
(void)({ const Value t165030 = B14_70856; ({ const Value t165031[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t165032[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_70858, undefined, t165032, uint32_t(1)); })}; invoke(t165030, NM(120), SITE(102901), t165031, uint32_t(5)); }); });
(void)({ const Value t165033[] = {K2_70854, B14_70856, T6_70857, TX(11902), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_2090, undefined, t165033, uint32_t(8)); });
(void)({ const Value t165034 = B14_70856; ({ const Value t165035[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t165036 = K2_70854; ({ const Value t165037[] = {({ const Value t165038 = K2_70854; ({ const Value t165039[] = {({ const Value t165040[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_70858, undefined, t165040, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_70859, NM(65), SITE(102902)))))}; invoke(t165038, NM(480), SITE(102903), t165039, uint32_t(3)); }); })}; invoke(t165036, NM(479), SITE(102904), t165037, uint32_t(1)); }); })}; invoke(t165034, NM(120), SITE(102905), t165035, uint32_t(5)); }); });
(void)({ const Value t165041 = B14_70856; ({ const Value t165042[] = {TX(394), Value(5.48), Value(1.45), Value(0.6), ({ const Value t165043 = K2_70854; ({ const Value t165044[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t165043, NM(479), SITE(102906), t165044, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t165041, NM(39), SITE(102907), t165042, uint32_t(7)); }); });
if (!truthy(get(T6_70857, NM(656), SITE(102908)))) {
{
for (Walk t165045(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t165045.next();) { const Value t165046 = listOf(t165045.now()); Value x_70876 = element(t165046, 0.0); Value d_70877 = element(t165046, 1.0);
{
(void)({ const Value t165047 = B14_70856; ({ const Value t165048[] = {listed({listed({listed({x_70876, Value(0.0)}), listed({add(x_70876, Value(0.04)), Value(0.46)})}), listed({listed({add(x_70876, Value(0.46)), Value(0.0)}), listed({add(x_70876, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t165047, NM(210), SITE(102909), t165048, uint32_t(4)); }); });
(void)({ const Value t165049 = B14_70856; ({ const Value t165050[] = {x_70876, Value(0.44), Value(0.5), Value(0.08), ({ const Value t165051[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70858, undefined, t165051, uint32_t(1)); })}; invoke(t165049, NM(120), SITE(102910), t165050, uint32_t(5)); }); });
(void)({ const Value t165052 = B14_70856; ({ const Value t165053[] = {(less(d_70877, Value(0.0), 1) ? x_70876 : add(x_70876, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t165054[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_70858, undefined, t165054, uint32_t(1)); })}; invoke(t165052, NM(120), SITE(102911), t165053, uint32_t(5)); }); });
}
}
(void)({ const Value t165055 = B14_70856; ({ const Value t165056[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t165057[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_70858, undefined, t165057, uint32_t(1)); })}; invoke(t165055, NM(120), SITE(102912), t165056, uint32_t(5)); }); });
(void)({ const Value t165058 = B14_70856; ({ const Value t165059[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t165060[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70858, undefined, t165060, uint32_t(1)); })}; invoke(t165058, NM(349), SITE(102913), t165059, uint32_t(4)); }); });
(void)({ const Value t165061 = B14_70856; ({ const Value t165062[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t165063[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_70858, undefined, t165063, uint32_t(1)); })}; invoke(t165061, NM(349), SITE(102914), t165062, uint32_t(4)); }); });
(void)({ const Value t165064 = B14_70856; ({ const Value t165065[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t165066[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_70858, undefined, t165066, uint32_t(1)); })}; invoke(t165064, NM(509), SITE(102915), t165065, uint32_t(2)); }); });
(void)({ const Value t165067 = B14_70856; ({ const Value t165068[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t165069[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_70858, undefined, t165069, uint32_t(1)); })}; invoke(t165067, NM(120), SITE(102916), t165068, uint32_t(5)); }); });
}
}
(void)({ const Value t165070[] = {B14_70856, T6_70857, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_2095, undefined, t165070, uint32_t(6)); });
return undefined;
}
// function 63269
Value w11300(const Call& c) { (void)c;   const Value but_71147 = c.fn->held_()[0]; const Value lane3_71144 = c.fn->held_()[1];  Value g_71157 = c[0]; 
return Value(((!equal(g_71157, but_71147) && equal(get(g_71157, NM(753), SITE(103487)), lane3_71144)) && !truthy(get(g_71157, NM(1144), SITE(103488)))));
}
// function 63456
Value w11323(const Call& c) { (void)c;   const double gone2_71262 = num(c.fn->held_()[0]);  Value e_71263 = c[0]; 
return Value(less(get(e_71263, NM(81), SITE(104017)), Value((gone2_71262 - 0.4)), 1));
}
// function 64115
Value w11372(const Call& c) { (void)c;   const Value X_71425 = c.fn->held_()[0]; const Value S44_71420 = c.fn->held_()[1];  Value a2_71431 = c[0]; Value i_71432 = c[1]; 
(void)({ const double t167154 = (less(element(X_71425, i_71432), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_71431, NM(370), Value(t167154), SITE(104539)); t167154; });
(void)({ const Value t167156 = ({ const Value t167155 = TX(1623); set(a2_71431, NM(361), t167155, SITE(104540)); t167155; }); set(a2_71431, NM(698), t167156, SITE(104541)); t167156; });
return ({ const Value t167157 = S44_71420; ({ const Value t167158[] = {TX(1501), get(a2_71431, NM(7), SITE(104542)), add(get(a2_71431, NM(522), SITE(104543)), Value(0.02)), made(SHAPE(280), {TX(11915)})}; invoke(t167157, NM(411), SITE(104544), t167158, uint32_t(4)); }); });
}
// function 69016
Value w11495(const Call& c) { (void)c;   const Value S44_71763 = c.fn->held_()[0];  Value a2_71771 = c[0]; 
return ({ const Value t169312 = a2_71771; ({ const Value t169313[] = {({ const Value t169314 = S44_71763; ({ const Value t169315[] = {TX(509), TX(1417), TX(1213), TX(1265)}; invoke(t169314, NM(1137), SITE(106079), t169315, uint32_t(4)); }); }), Value(5.0)}; invoke(t169312, NM(1140), SITE(106080), t169313, uint32_t(2)); }); });
}
// function 70219
Value w11559(const Call& c) { (void)c;   const Value g_72006 = c.fn->held_()[0];   
return Value(less(get(g_72006, NM(174), SITE(106723)), Value(0.0), 3));
}
// end 70501
Value w11596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72116 = c[0]; 
if (equal(S44_72116, get(self, NM(1892), SITE(107175)))) {
(void)({ const Value t170541 = null; set(self, NM(1892), t170541, SITE(107176)); t170541; });
}
for (Walk t170542(({ const Value t170543 = get(self, NM(1671), SITE(107177)); truthy(t170543) ? t170543 : Value(array()); })); t170542.next();) { Value t_72118 = t170542.now();
if (equal(get(t_72118, NM(1633), SITE(107178)), S44_72116)) {
(void)({ const Value t170544 = null; set(t_72118, NM(1633), t170544, SITE(107179)); t170544; });
}
}
Value i_72117 = ({ const Value t170545 = get(self, NM(3166), SITE(107180)); ({ const Value t170546[] = {S44_72116}; invoke(t170545, NM(229), SITE(107181), t170546, uint32_t(1)); }); });
if (less(i_72117, Value(0.0), 3)) {
(void)({ const Value t170547 = get(self, NM(3166), SITE(107182)); ({ const Value t170548[] = {i_72117, Value(1.0)}; invoke(t170547, NM(540), SITE(107183), t170548, uint32_t(2)); }); });
}
for (Walk t170549(get(S44_72116, NM(1516), SITE(107184))); t170549.next();) { Value g_72119 = t170549.now();
if (truthy(get(g_72119, NM(737), SITE(107185)))) {
{
(void)({ const bool t170550 = false; set(g_72119, NM(737), Value(t170550), SITE(107186)); t170550; });
(void)({ const Value t170553 = ({ const Value t170551[] = {({ const Value t170552 = get(g_72119, NM(101), SITE(107187)); !t170552.none() ? t170552 : Value(0.0); }), get(g_72119, NM(174), SITE(107188))}; call(G.min9_2212, undefined, t170551, uint32_t(2)); }); set(g_72119, NM(101), t170553, SITE(107189)); t170553; });
}
}
}
for (Walk t170554(({ Arr* t170555 = array(1); spread(t170555, get(self, NM(3163), SITE(107190))); Value{t170555}; })); t170554.next();) { Value q2_72120 = t170554.now();
if (equal(get(q2_72120, NM(2217), SITE(107191)), S44_72116)) {
(void)({ const Value t170556 = get(self, NM(3163), SITE(107192)); ({ const Value t170557[] = {q2_72120}; invoke(t170556, NM(115), SITE(107193), t170557, uint32_t(1)); }); });
}
}
(void)({ Value t170559; t170559 = ({ const Value t170560 = self; const Value t170561 = get(t170560, NM(2104), SITE(107194)); if (t170561.none()) goto L170558; ({ const Value t170562[] = {made(SHAPE(1799), {get(self, NM(174), SITE(107195)), get(get(S44_72116, NM(1112), SITE(107196)), NM(80), SITE(107197)), get(S44_72116, NM(174), SITE(107198))})}; call(t170561, t170560, t170562, uint32_t(1)); }); }); L170558: t170559; });
return undefined;
}
// outside 70520
Value w11598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t170569 = ({ const Value t170568 = self; invoke(t170568, NM(292), SITE(107206), nullptr, uint32_t(0)); }); ({ const Value t170570[] = {Value(function(w11599, "", 1, {}, 2))}; invoke(t170569, NM(70), SITE(107207), t170570, uint32_t(1)); }); }), SITE(107208));
}
// function 70870
Value w11676(const Call& c) { (void)c;     Value v_72368 = c[0]; 
return ({ const Value t171197 = ({ const Value t171195 = Value(Jround((num(v_72368) * 0.62))); ({ const Value t171196[] = {Value(16.0)}; invoke(t171195, NM(1202), SITE(107784), t171196, uint32_t(1)); }); }); ({ const Value t171198[] = {Value(2.0), TX(10)}; invoke(t171197, NM(1203), SITE(107785), t171198, uint32_t(2)); }); });
}
// rnd 71366
Value w11752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171970[] = {get(get(self, NM(4), SITE(108171)), NM(516), SITE(108172)), Value(830.0), Value(({ const Value t171971 = self; const Value t171973 = get(t171971, NM(126), SITE(108173)); const double t171974 = (num(t171973) + 1.0); set(t171971, NM(126), Value(t171974), SITE(108174)); t171974; }))}; call(G.hash_268, undefined, t171970, uint32_t(3)); });
}
// soon2 72596
Value w11793(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_73156 = c.fn->held_()[0]; const Value v_73157 = c.fn->held_()[1]; const Value len3_73158 = c.fn->held_()[2]; const Value cars6_73159 = c.fn->held_()[3];  Value X_73168 = c[0]; Value own9_73169 = c[1]; 
Box* t_73170 = box(Value(99.0));

if (!equal(own9_73169, get(self, NM(159), SITE(108933)))) {
(void)f11794((({ double t172870 = ({ double t172869 = (num(X_73168) - num(s2_73156)); (t172869 * Jsign(num(({ const Value t172868 = v_73157; truthy(t172868) ? t172868 : Value(1.0); })))); }); (t172870 - (num(len3_73158) / 2.0)); }) - 1.2), Value(std::fabs(num(v_73157))), len3_73158, t_73170);
}
for (Walk t172871(cars6_73159); t172871.next();) { Value o_73176 = t172871.now();
if (((!truthy(get(o_73176, NM(757), SITE(108934))) && equal(Value((less(get(o_73176, NM(370), SITE(108935)), Value(0.0), 1) && less(({ const Value t172872 = get(o_73176, NM(81), SITE(108936)); truthy(t172872) ? t172872 : Value(0.0); }), Value((-0.5)), 1))), own9_73169)) && (std::fabs((num(get(o_73176, NM(103), SITE(108937))) - num(X_73168))) < 420.0))) {
(void)({ double t172875 = (({ double t172874 = ({ double t172873 = (num(X_73168) - num(get(o_73176, NM(103), SITE(108938)))); (t172873 * num(get(o_73176, NM(370), SITE(108939)))); }); (t172874 - (num(get(o_73176, NM(85), SITE(108940))) / 2.0)); }) - 1.2); Value t172876 = get(o_73176, NM(296), SITE(108941)); f11794(t172875, t172876, get(o_73176, NM(85), SITE(108942)), t_73170); });
}
}
return t_73170->v;
}
// net 72902
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2513;
}
// packed 72904
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2515;
}
// buildOf 74178
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73919 = c[0]; Value i_73920 = c[1]; 
double n3_73921 = std::floor((num(i_73920) / 4.0)); Value l_73922 = ({ const Value t173854[] = {seed2_73919, Value(n3_73921)}; call(G.four_2341, undefined, t173854, uint32_t(2)); });
if (({ Value t173856 = element(({ const Value t173855[] = {seed2_73919, Value((n3_73921 - 1.0))}; call(G.four_2341, undefined, t173855, uint32_t(2)); }), 3.0); equal(t173856, element(l_73922, 0.0)); })) {
{
Value q2_73923 = element(l_73922, 0.0);
(void)({ const Value t173857 = element(l_73922, 1.0); put(l_73922, Value(0.0), t173857); t173857; });
(void)({ const Value t173858 = q2_73923; put(l_73922, Value(1.0), t173858); t173858; });
}
}
return element(l_73922, (num(i_73920) - (n3_73921 * 4.0)));
}
// puff 77097
Value w12152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74949 = c[0]; Value x_74950 = c[1]; Value y_74951 = c[2]; Value m3_74952 = c[3]; Value d_74953 = c[4]; Value X_74954 = c[5]; Value B14_74955 = c[6]; 
Value p_74956 = ({ const Value t177303 = get(B14_74955, NM(124), SITE(112197)); truthy(t177303) ? t177303 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t177304 = get(self, NM(110), SITE(112198)); ({ const Value t177305[] = {K2_74949, add(x_74950, Value(((num(d_74953) * num(({ Value t177306 = element(p_74956, 0.0); add(t177306, Value((less(get(B14_74955, NM(227), SITE(112199)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74952)))), Value((num(y_74951) - (num(add(element(p_74956, 1.0), Value(0.12))) * num(m3_74952)))), m3_74952, d_74953, Value((num(X_74954) * 3.1)), Value((less(get(B14_74955, NM(227), SITE(112200)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t177304, NM(3235), SITE(112201), t177305, uint32_t(7)); }); });
return undefined;
}
// ridge2 78997
Value w12345(const Call& c) { (void)c;     Value p_76215 = c[0]; Value a2_76216 = c[1]; Value b_76217 = c[2]; Value t179867 = c[3]; if (t179867.undef()) t179867 = Value(0.0); Value t_76218 = t179867; 
{ Value x_76219 = a2_76216; double n3_76220 = 0.0;
for (; less(x_76219, b_76217, 0); (void)(x_76219 = add(x_76219, Value(0.3))), (n3_76220 = (n3_76220 + 1.0))) {
{
(void)({ const Value t179869 = p_76215; ({ const Value t179870[] = {glue({TX(89), Value((num(x_76219) - 0.2)), TX(4230), x_76219, TX(67), Value((0.1 + (0.03 * std::sin((n3_76220 * 5.0))))), TX(67), add(x_76219, Value(0.2)), TX(12302)}), (truthy(double(i32(n3_76220) & i32(1.0))) ? TX(12281) : TX(12303)), Value(0.0)}; invoke(t179869, NM(473), SITE(114029), t179870, uint32_t(3)); }); });
if (truthy(Jmod(n3_76220, 3.0))) {
for (Walk t179871(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t179871.next();) { Value d_76221 = t179871.now();
(void)({ const Value t179872 = p_76215; ({ const Value t179873[] = {add(x_76219, d_76221), Value((0.06 + (0.02 * std::sin(({ double t179874 = n3_76220; (t179874 + (num(d_76221) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179876 = listed({TX(12239), TX(4661), TX(12284)}); element(t179876, Jmod(({ double t179875 = n3_76220; (t179875 + (less(d_76221, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12304), Value(0.006)}; invoke(t179872, NM(472), SITE(114030), t179873, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179877 = p_76215; ({ const Value t179878[] = {x_76219, Value(0.02), Value(function(w12346, "", 1, {}, 2))}; invoke(t179877, NM(638), SITE(114031), t179878, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// stubs 79102
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76273 = c[0]; 
return Value(!!truthy(({ const Value t180012 = element(G.OUT2_2516, place9_76273); !truthy(t180012) ? t180012 : ({ Value t180011 = G.STUBS_2521; element(t180011, element(element(G.OUT2_2516, place9_76273), 0.0)); }); })));
}
// apple 79216
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76312 = c[0]; 
double fork3_76314 = (0.24 + (0.05 * num(f12375(1.0, s2_76312)))); double lean6_76315 = (0.05 * (num(f12375(2.0, s2_76312)) - 0.5)); Value wood5_76316 = listed({({ const Value t180052[] = {Value(0.0), Value(0.0), Value(lean6_76315), Value((fork3_76314 + 0.03)), Value(0.026), Value(0.019)}; call(G.pole_2535, undefined, t180052, uint32_t(6)); })}); Value leaf4_76317 = Value(array()); double n3_76318 = (7.0 + double(i32(num(s2_76312)) & i32(1.0)));
{ double i_76321 = 0.0;
for (; (i_76321 < n3_76318); (i_76321 = (i_76321 + 1.0))) {
{
double a2_76322 = (M_PI * ((-0.08) + ((1.16 * ({ double t180054 = (i_76321 + 0.2); (t180054 + (0.5 * num(f12375((10.0 + i_76321), s2_76312)))); })) / n3_76318))); double d_76323 = (0.78 + (0.22 * num(f12375((20.0 + i_76321), s2_76312)))); double x_76324 = (lean6_76315 + ((std::cos(a2_76322) * 0.4) * d_76323)); double y_76325 = (0.55 + ((std::sin(a2_76322) * 0.33) * d_76323));
(void)({ const Value t180055 = wood5_76316; ({ const Value t180056[] = {({ const Value t180057[] = {Value((lean6_76315 * 0.9)), Value(fork3_76314), Value((x_76324 * 0.82)), ({ const Value t180058[] = {Value(fork3_76314), Value(y_76325), Value(0.86)}; call(G.mix3_265, undefined, t180058, uint32_t(3)); }), Value(0.011), Value(0.005)}; call(G.pole_2535, undefined, t180057, uint32_t(6)); })}; invoke(t180055, NM(2), SITE(114105), t180056, uint32_t(1)); }); });
(void)({ const Value t180059 = leaf4_76317; ({ const Value t180060[] = {({ const Value t180061[] = {Value(({ double t180062 = (num(s2_76312) * 31.0); (t180062 + i_76321); })), Value(x_76324), Value(y_76325), Value((0.125 + (0.035 * num(f12375((30.0 + i_76321), s2_76312))))), Value((0.088 + (0.024 * num(f12375((40.0 + i_76321), s2_76312))))), Value(15.0), Value(0.3)}; call(G.tuft_2534, undefined, t180061, uint32_t(7)); })}; invoke(t180059, NM(2), SITE(114106), t180060, uint32_t(1)); }); });
}
} }
{ double i_76326 = 0.0;
for (; (i_76326 < 4.0); (i_76326 = (i_76326 + 1.0))) {
(void)({ const Value t180064 = leaf4_76317; ({ const Value t180065[] = {({ const Value t180066[] = {Value(({ double t180067 = (num(s2_76312) * 17.0); (t180067 + i_76326); })), Value((lean6_76315 + ((num(f12375((50.0 + i_76326), s2_76312)) - 0.5) * 0.42))), Value((0.58 + (0.26 * num(f12375((60.0 + i_76326), s2_76312))))), Value(0.12), Value(0.085), Value(13.0), Value(0.32)}; call(G.tuft_2534, undefined, t180066, uint32_t(7)); })}; invoke(t180064, NM(2), SITE(114107), t180065, uint32_t(1)); }); });
} }
Value all6_76319 = made(SHAPE(3), {({ Arr* t180068 = array(2); spread(t180068, wood5_76316); spread(t180068, leaf4_76317); Value{t180068}; })});
(void)({ const Value t180069 = wood5_76316; set(all6_76319, NM(53), t180069, SITE(114108)); t180069; });
(void)({ const Value t180076 = ({ const Value t180074 = ({ const Value t180072 = ({ const Value t180070 = leaf4_76317; ({ const Value t180071[] = {Value(1.0), Value((n3_76318 - 1.0))}; invoke(t180070, NM(74), SITE(114109), t180071, uint32_t(2)); }); }); ({ const Value t180073[] = {Value(function(w12376, "", 1, {}, 2))}; invoke(t180072, NM(16), SITE(114110), t180073, uint32_t(1)); }); }); ({ const Value t180075[] = {Value(function(w12379, "", 1, {}, 2))}; invoke(t180074, NM(70), SITE(114111), t180075, uint32_t(1)); }); }); set(all6_76319, NM(486), t180076, SITE(114112)); t180076; });
return all6_76319;
}
// get 81206
Value w12472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76850 = c[0]; 
double i_76851 = 0.0; bool same_76852 = !!truthy(get(self, NM(207), SITE(114702)));
for (Keys t181031(G.STEP7_2626); t181031.next();) { Value k_76854 = t181031.now();
{
Value v_76855 = element(q2_76850, k_76854);
if (equal(v_76855, ({ 0.0; undefined; }))) {
{
(i_76851 = (i_76851 + 1.0));
continue;
}
}
if (!(({ double t181033 = std::fabs((num(v_76855) - num(({ Value t181032 = get(self, NM(221), SITE(114703)); element(t181032, i_76851); })))); (t181033 * num(element(G.STEP7_2626, k_76854))); }) < 1.0)) {
{
(void)(same_76852 = false);
}
}
(i_76851 = (i_76851 + 1.0));
}
}
double s2_76853 = (std::log(Jmax(30.0, num(({ const Value t181034 = get(q2_76850, NM(730), SITE(114704)); !t181034.none() ? t181034 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_76853 - num(({ Value t181035 = get(self, NM(221), SITE(114705)); element(t181035, i_76851); })))) < 1.0)) {
(void)(same_76852 = false);
}
if ((({ Value t181037 = ({ Value t181036 = get(self, NM(221), SITE(114706)); element(t181036, (i_76851 + 1.0)); }); !equal(t181037, get(q2_76850, NM(516), SITE(114707))); }) || ({ Value t181039 = ({ Value t181038 = get(self, NM(221), SITE(114708)); element(t181038, (i_76851 + 2.0)); }); !equal(t181039, get(q2_76850, NM(683), SITE(114709))); }))) {
(void)(same_76852 = false);
}
if (same_76852) {
return get(self, NM(207), SITE(114710));
}
(void)(i_76851 = 0.0);
for (Keys t181040(G.STEP7_2626); t181040.next();) { Value k_76856 = t181040.now();
(void)({ Value t181043 = get(self, NM(221), SITE(114711)); double t181044 = ({ const double t181041 = i_76851; i_76851 = (t181041 + 1.0); t181041; }); ({ const Value t181042 = element(q2_76850, k_76856); put(t181043, Value(t181044), t181042); t181042; }); });
}
(void)({ Value t181046 = get(self, NM(221), SITE(114712)); ({ const double t181045 = s2_76853; put(t181046, Value(i_76851), Value(t181045)); t181045; }); });
(void)({ Value t181048 = get(self, NM(221), SITE(114714)); double t181049 = (i_76851 + 1.0); ({ const Value t181047 = get(q2_76850, NM(516), SITE(114713)); put(t181048, Value(t181049), t181047); t181047; }); });
(void)({ Value t181051 = get(self, NM(221), SITE(114716)); double t181052 = (i_76851 + 2.0); ({ const Value t181050 = get(q2_76850, NM(683), SITE(114715)); put(t181051, Value(t181052), t181050); t181050; }); });
(void)({ const Value t181054 = f2238(({ Obj* t181053 = object(2); copyInto(t181053, q2_76850); t181053->put(NM(1442), get(self, NM(1442), SITE(114717))); Value{t181053}; })); set(self, NM(207), t181054, SITE(114718)); t181054; });
(void)({ Value t181060 = get(self, NM(207), SITE(114721)); ({ const double t181059 = ({ const Value t181055 = self; const Value t181057 = get(t181055, NM(126), SITE(114719)); const double t181058 = (num(t181057) + 1.0); set(t181055, NM(126), Value(t181058), SITE(114720)); t181058; }); set(t181060, NM(126), Value(t181059), SITE(114722)); t181059; }); });
return get(self, NM(207), SITE(114723));
}
// row 81829
Value w12512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77113 = c[0]; Value f3_77114 = c[1]; Value i_77115 = c[2]; 
Value r4_77116 = element(get(self, NM(871), SITE(115166)), n3_77113); double q2_77117 = double(i32(num(i_77115)) & i32(1023.0));
if (!equal(element(get(r4_77116, NM(532), SITE(115167)), q2_77117), i_77115)) {
{
const Value t181692 = listOf(({ const Value t181689 = self; ({ const Value t181690[] = {Value((({ double t181691 = (num(i_77115) * G.STEP8_2649); (t181691 * num(element(G.Z3_2648, n3_77113))); }) / num(f3_77114))), element(G.Z3_2648, n3_77113), add(Value(700.0), n3_77113)}; invoke(t181689, NM(42), SITE(115168), t181690, uint32_t(3)); }); })); Value h4_77118 = element(t181692, 0.0); Value s2_77119 = element(t181692, 1.0);
(void)({ const Value t181693 = i_77115; put(get(r4_77116, NM(532), SITE(115169)), Value(q2_77117), t181693); t181693; });
(void)({ const Value t181694 = h4_77118; put(get(r4_77116, NM(140), SITE(115170)), Value(q2_77117), t181694); t181694; });
(void)({ const Value t181695 = s2_77119; put(get(r4_77116, NM(699), SITE(115171)), Value(q2_77117), t181695); t181695; });
}
}
return Value(q2_77117);
}
// deepAt 81893
Value w12518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77153 = c[0]; Value z_77154 = c[1]; Value side8_77155 = c[2]; Value f3_77156 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(115230)), NM(104), SITE(115231)), NM(64), SITE(115232)))) {
return call(f3_77156, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t181756 = true; set(self, NM(458), Value(t181756), SITE(115233)); t181756; });
Value h4_77157 = call(f3_77156, undefined, nullptr, uint32_t(0));
(void)({ const bool t181757 = false; set(self, NM(458), Value(t181757), SITE(115234)); t181757; });
return Value((num(h4_77157) - num(({ const Value t181758 = self; ({ const Value t181759[] = {X_77153, z_77154, side8_77155}; invoke(t181758, NM(531), SITE(115235), t181759, uint32_t(3)); }); }))));
}
// joshua 82045
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77273 = c[0]; 
Value m3_77274 = Value(array());
(void)f12536(0.0, 0.0, ((num(({ const Value t181931[] = {s2_77273, Value(1.0)}; call(G.hash_268, undefined, t181931, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_77274, s2_77273);
return ({ const Value t181932 = global(NM(50), SITE(115325)); ({ const Value t181933[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_77274})}; invoke(t181932, NM(55), SITE(115326), t181933, uint32_t(2)); }); });
}
// ink2 87846
Value f12622(Value q2_77897, Value css12_77881, Value K2_77875) { Globals& G = *now_; 
return ({ const Value t183602[] = {({ const Value t183603 = K2_77875; ({ const Value t183604[] = {({ const Value t183605 = get(K2_77875, NM(207), SITE(116299)); ({ const Value t183606[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t183605, NM(193), SITE(116300), t183606, uint32_t(1)); }); }), get(get(K2_77875, NM(207), SITE(116301)), NM(506), SITE(116302)), Value((0.5 * num(({ const Value t183607[] = {get(q2_77897, NM(302), SITE(116303)), Value(2.0), Value(0.2)}; call(G.ease_267, undefined, t183607, uint32_t(3)); }))))}; invoke(t183603, NM(480), SITE(116304), t183604, uint32_t(3)); }); })}; call(css12_77881, undefined, t183602, uint32_t(1)); });
}
// dorfkirche 88341
Value w12679(const Call& c) { (void)c;     Value K2_78183 = c[0]; Value i_78184 = c[1]; Value T6_78185 = c[2]; 
Value m3_78186 = get(T6_78185, NM(302), SITE(116776));
(void)({ double t184361 = ({ Value t184360 = get(T6_78185, NM(481), SITE(116777)); (num(t184360) - (9.0 * num(m3_78186))); }); Value t184362 = get(T6_78185, NM(8), SITE(116778)); f542(K2_78183, Value(t184361), t184362, m3_78186, made(SHAPE(1558), {get(i_78184, NM(516), SITE(116779)), Value((Jmod(num(get(i_78184, NM(516), SITE(116780))), 3.0) > 0.0)), get(T6_78185, NM(484), SITE(116781)), get(T6_78185, NM(49), SITE(116782))})); });
return undefined;
}
// function 89929
Value w12851(const Call& c) { (void)c;   const Value k_78891 = c.fn->held_()[0]; const Value dx_78889 = c.fn->held_()[1]; const Value n3_78893 = c.fn->held_()[2];  Value v_78894 = c[0]; Value i_78895 = c[1]; 
if (((equal(k_78891, TX(2092)) || (equal(k_78891, TX(11838)) && (Jmod(num(i_78895), 7.0) == 5.0))) || (((equal(k_78891, TX(89)) || equal(k_78891, TX(473))) || equal(k_78891, TX(393))) && !truthy(double(i32(num(i_78895)) & i32(1.0)))))) {
(void)({ const double t185771 = num(({ const Value t185769 = add(v_78894, dx_78889); ({ const Value t185770[] = {Value(3.0)}; invoke(t185769, NM(437), SITE(117658), t185770, uint32_t(1)); }); })); put(n3_78893, i_78895, Value(t185771)); t185771; });
}
return undefined;
}
// function 89970
Value w12857(const Call& c) { (void)c;   const Value K2_78901 = c.fn->held_()[0];  Value q2_78902 = c[0]; 
return ({ const Value t185781 = K2_78901; ({ const Value t185782[] = {({ const Value t185783 = K2_78901; ({ const Value t185784[] = {({ const Value t185785 = get(K2_78901, NM(207), SITE(117663)); ({ const Value t185786[] = {q2_78902}; invoke(t185785, NM(193), SITE(117664), t185786, uint32_t(1)); }); }), get(get(K2_78901, NM(207), SITE(117665)), NM(104), SITE(117666)), Value(0.14)}; invoke(t185783, NM(480), SITE(117667), t185784, uint32_t(3)); }); })}; invoke(t185781, NM(479), SITE(117668), t185782, uint32_t(1)); }); });
}
// function 90588
Value w12908(const Call& c) { (void)c;   const Value K2_79132 = c.fn->held_()[0]; const Value z_79134 = c.fn->held_()[1];  Value X_79140 = c[0]; 
return ({ const Value t186128 = get(K2_79132, NM(104), SITE(117808)); ({ const Value t186129[] = {X_79140, z_79134}; invoke(t186128, NM(81), SITE(117809), t186129, uint32_t(2)); }); });
}
// typeOf 92480
Value w13084(const Call& c) { (void)c;     Value K2_80101 = c[0]; Value t_80102 = c[1]; 
return get(({ const Value t188839 = get(K2_80101, NM(515), SITE(119513)); ({ const Value t188840[] = {Value((num(({ Value t188841 = get(t_80102, NM(103), SITE(119514)); add(t188841, get(t_80102, NM(101), SITE(119515))); })) / 2.0))}; invoke(t188839, NM(455), SITE(119516), t188840, uint32_t(1)); }); }), NM(199), SITE(119517));
}
// day5 93532
Value w13134(const Call& c) { (void)c;     Value e_80227 = c[0]; 
return Value(less(get(e_80227, NM(65), SITE(119618)), Value(0.6), 0));
}
// function 93839
Value w13169(const Call& c) { (void)c;   const Value R6_80379 = c.fn->held_()[0];  Value p_80384 = c[0]; 
return ({ Arr* t189259 = array(1); spread(t189259, p_80384); const Value t189259r = call(R6_80379, undefined, t189259->a, uint32_t(t189259->n)); keep(t189259); t189259r; });
}
// hoodoos 94075
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80538 = c[0]; Value i_80539 = c[1]; Value T6_80540 = c[2]; 
Value P15_80541 = ({ const Value t189681[] = {K2_80538, T6_80540}; call(G.kit3_3002, undefined, t189681, uint32_t(2)); }); Value s2_80542 = get(i_80539, NM(516), SITE(119990)); double n3_80543 = 11.0;
(void)({ const Value t189682 = P15_80541; ({ const Value t189683[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t189684 = K2_80538; ({ const Value t189685[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t189684, NM(512), SITE(119991), t189685, uint32_t(2)); }); })}; invoke(t189682, NM(487), SITE(119992), t189683, uint32_t(2)); }); });
Value l_80544 = ({ const Value t189688 = ({ const Value t189686 = global(NM(122), SITE(119993)); ({ const Value t189687[] = {made(SHAPE(6), {Value(n3_80543)}), Value(function(w13193, "", 2, {s2_80542}, 2))}; invoke(t189686, NM(123), SITE(119994), t189687, uint32_t(2)); }); }); ({ const Value t189689[] = {Value(function(w13194, "", 2, {}, 2))}; invoke(t189688, NM(78), SITE(119995), t189689, uint32_t(1)); }); });
for (Walk t189690(l_80544); t189690.next();) { const Value t189691 = listOf(t189690.now()); Value a2_80549 = element(t189691, 0.0); Value h4_80550 = element(t189691, 1.0); Value w_80551 = element(t189691, 2.0); Value e_80552 = element(t189691, 3.0);
{
Value L5_80553 = Value(array()); Value R6_80554 = Value(array()); double k_80555 = 6.0;
{ double q2_80556 = 0.0;
for (; (q2_80556 <= k_80555); (q2_80556 = (q2_80556 + 1.0))) {
{
double u_80557 = (q2_80556 / k_80555); double t_80558 = (num(w_80551) * ((0.62 - (0.26 * u_80557)) + (0.16 * std::sin(num(add(Value((q2_80556 * 2.3)), e_80552))))));
(void)({ const Value t189693 = L5_80553; ({ const Value t189694[] = {listed({Value((num(a2_80549) - t_80558)), Value((num(h4_80550) * u_80557))})}; invoke(t189693, NM(2), SITE(119996), t189694, uint32_t(1)); }); });
(void)({ const Value t189695 = R6_80554; ({ const Value t189696[] = {listed({add(a2_80549, Value(t_80558)), Value((num(h4_80550) * u_80557))})}; invoke(t189695, NM(2), SITE(119997), t189696, uint32_t(1)); }); });
}
} }
(void)({ const Value t189697[] = {K2_80538, P15_80541, ({ Arr* t189698 = array(2); spread(t189698, L5_80553); spread(t189698, ({ const Value t189699 = R6_80554; invoke(t189699, NM(59), SITE(119998), nullptr, uint32_t(0)); })); Value{t189698}; }), ({ Value t189700 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t189700, Jmod(num(e_80552), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_3014, undefined, t189697, uint32_t(6)); });
(void)({ const Value t189701 = P15_80541; ({ const Value t189702[] = {listed({listed({add(a2_80549, Value((num(w_80551) * 0.1))), Value(0.0)}), listed({add(a2_80549, Value((num(w_80551) * 0.1))), h4_80550}), listed({add(a2_80549, Value((num(w_80551) * 0.36))), h4_80550}), listed({add(a2_80549, Value((num(w_80551) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t189701, NM(215), SITE(119999), t189702, uint32_t(2)); }); });
(void)({ const Value t189703 = P15_80541; ({ const Value t189704[] = {listed({listed({Value((num(a2_80549) - (num(w_80551) * 0.7))), h4_80550}), listed({Value((num(a2_80549) - (num(w_80551) * 0.6))), add(h4_80550, Value((num(w_80551) * 0.5)))}), listed({a2_80549, add(h4_80550, Value((num(w_80551) * 0.74)))}), listed({add(a2_80549, Value((num(w_80551) * 0.66))), add(h4_80550, Value((num(w_80551) * 0.46)))}), listed({add(a2_80549, Value((num(w_80551) * 0.74))), h4_80550})}), ({ const Value t189705 = K2_80538; ({ const Value t189706[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t189705, NM(512), SITE(120000), t189706, uint32_t(2)); }); })}; invoke(t189703, NM(487), SITE(120001), t189704, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94934
Value w13270(const Call& c) { (void)c;     Value v_81045 = c[0]; 
return Value((num(v_81045) * 0.86));
}
// shades 95871
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81659 = c[0]; Value q2_81660 = c[1]; Value T6_81661 = c[2]; 
if (!truthy(({ const Value t192704[] = {K2_81659, q2_81660}; call(G.byWater_3023, undefined, t192704, uint32_t(2)); }))) {
return undefined;
}
Value P15_81662 = f419(K2_81659, T6_81661, undefined);
if ((less(get(get(K2_81659, NM(504), SITE(121880)), NM(542), SITE(121881)), Value(0.3), 1) || !truthy(({ const Value t192705[] = {K2_81659}; call(G.day7_3027, undefined, t192705, uint32_t(1)); })))) {
return undefined;
}
{ double e_81663 = 0.0;
for (; (e_81663 < 3.0); (e_81663 = (e_81663 + 1.0))) {
{
(void)({ const Value t192707[] = {P15_81662, Value(((-5.0) + (e_81663 * 4.6))), Value(2.3), Value(1.4), ({ Value t192709 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t192709, Jmod(double(i32(num(({ double t192708 = e_81663; add(Value(t192708), get(q2_81660, NM(532), SITE(121882))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_3035, undefined, t192707, uint32_t(5)); });
(void)({ const Value t192710[] = {K2_81659, q2_81660, Value(((-5.6) + (e_81663 * 4.6))), made(SHAPE(1593), {TX(1324), Value(1.0), TX(12911)}), Value(e_81663)}; call(G.one7_3028, undefined, t192710, uint32_t(5)); });
(void)({ const Value t192711 = P15_81662; ({ const Value t192712[] = {Value(((-4.2) + (e_81663 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192711, NM(488), SITE(121883), t192712, uint32_t(5)); }); });
}
} }
(void)({ const Value t192713 = K2_81659; ({ const Value t192714[] = {add(get(q2_81660, NM(103), SITE(121884)), Value(7.0)), get(q2_81660, NM(522), SITE(121885)), ({ const Value t192715[] = {K2_81659, get(q2_81660, NM(532), SITE(121886)), made(SHAPE(1574), {Value((-1.0)), TX(1080)})}; call(G.kids_1040, undefined, t192715, uint32_t(3)); })}; invoke(t192713, NM(579), SITE(121887), t192714, uint32_t(3)); }); });
return undefined;
}
// atRoad 96491
Value w13453(const Call& c) { (void)c;     Value K2_82049 = c[0]; Value i_82050 = c[1]; Value T6_82051 = c[2]; 
return ({ Obj* t193692 = object(2); copyInto(t193692, T6_82051); t193692->put(NM(8), ({ const Value t193693 = K2_82049; ({ const Value t193694[] = {({ const Value t193695 = get(K2_82049, NM(515), SITE(122496)); ({ const Value t193696[] = {get(i_82050, NM(103), SITE(122497))}; invoke(t193695, NM(42), SITE(122498), t193696, uint32_t(1)); }); }), get(i_82050, NM(522), SITE(122499))}; invoke(t193693, NM(524), SITE(122500), t193694, uint32_t(2)); }); })); Value{t193692}; });
}
// smoke2 98153
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82839 = c[0]; Value P15_82840 = c[1]; Value x_82841 = c[2]; Value y_82842 = c[3]; Value t195299 = c[4]; if (t195299.undef()) t195299 = Value(9.0); Value tall2_82843 = t195299; Value t195300 = c[5]; if (t195300.undef()) t195300 = Value(0.22); Value a0_82844 = t195300; 
const Value t195301 = K2_82839; needObject(t195301); Value c2_82845 = get(t195301, NM(186), SITE(123347)); double w_82846 = ((-num(get(get(K2_82839, NM(504), SITE(123348)), NM(505), SITE(123349)))) * 0.25);
{ double j_82847 = 0.0;
for (; (j_82847 < 9.0); (j_82847 = (j_82847 + 1.0))) {
{
Value u_82848 = ({ Value t195303 = get(K2_82839, NM(507), SITE(123350)); f379(t195303, 0.09, j_82847, Value(9.0), undefined); });
(void)({ Value t195314 = ({ const Value t195304 = P15_82840; ({ const Value t195305[] = {({ Value t195307 = add(x_82841, Value((((w_82846 * num(u_82848)) * num(u_82848)) * 2.0))); add(t195307, Value((0.3 * num(({ const Value t195306[] = {Value(j_82847), Value(3.0), Value((num(get(K2_82839, NM(507), SITE(123351))) * 0.4))}; call(G.noise_269, undefined, t195306, uint32_t(3)); }))))); })}; invoke(t195304, NM(481), SITE(123352), t195305, uint32_t(1)); }); }); Value t195315 = ({ const Value t195308 = P15_82840; ({ const Value t195309[] = {add(y_82842, Value((num(u_82848) * num(tall2_82843))))}; invoke(t195308, NM(485), SITE(123353), t195309, uint32_t(1)); }); }); double t195316 = ({ double t195310 = (0.2 + (num(u_82848) * 1.1)); (t195310 * num(get(P15_82840, NM(302), SITE(123354)))); }); Value t195317 = ({ const Value t195311 = K2_82839; ({ const Value t195312[] = {get(get(K2_82839, NM(207), SITE(123355)), NM(506), SITE(123356)), G.WHITE12_3109, Value(0.3)}; invoke(t195311, NM(480), SITE(123357), t195312, uint32_t(3)); }); }); double t195318 = ({ double t195313 = (num(a0_82844) * 1.5); (t195313 * (1.0 - num(u_82848))); }); f417(c2_82845, t195314, t195315, t195316, t195317, Value(t195318), Value(j_82847)); });
}
} }
return undefined;
}
// look2 100055
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value i_83914 = c[0]; 
return ({ const Value t198296[] = {TX(487), i_83914}; call(G.kindOf2_1242, undefined, t198296, uint32_t(2)); });
}
// function 100236
Value w13836(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_84031 = c.fn->held_()[0];  Value X_84040 = c[0]; Value z_84041 = c[1]; Value o_84042 = c[2]; 
return ({ const Value t198684[] = {K2_84031, null, Value(function(w13837, "", 1, {X_84040, z_84041, o_84042}, 2))}; call(G.alive_2632, undefined, t198684, uint32_t(3)); });
}
// pane7 100891
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84297 = c[0]; Value h4_84298 = c[1]; Value t199492 = c[2]; if (t199492.undef()) t199492 = G.WARM15_3189; Value col_84299 = t199492; 
return ({ const Value t199493 = K2_84297; ({ const Value t199494[] = {({ const Value t199495 = K2_84297; ({ const Value t199496[] = {({ const Value t199497 = K2_84297; ({ const Value t199498[] = {({ const Value t199499 = get(K2_84297, NM(207), SITE(126038)); ({ const Value t199500[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t199499, NM(193), SITE(126039), t199500, uint32_t(1)); }); }), get(get(K2_84297, NM(207), SITE(126040)), NM(104), SITE(126041)), Value(0.3)}; invoke(t199497, NM(480), SITE(126042), t199498, uint32_t(3)); }); }), col_84299, Value((0.92 * num(({ const Value t199501 = get(K2_84297, NM(207), SITE(126043)); ({ const Value t199502[] = {h4_84298, Value(Jmod((num(h4_84298) * 7.31), 1.0))}; invoke(t199501, NM(154), SITE(126044), t199502, uint32_t(2)); }); }))))}; invoke(t199495, NM(480), SITE(126045), t199496, uint32_t(3)); }); })}; invoke(t199493, NM(479), SITE(126046), t199494, uint32_t(1)); }); });
}
// bank5 101945
Value w14002(const Call& c) { (void)c;     Value q2_84670 = c[0]; Value land3_84671 = c[1]; 
return (less(get(q2_84670, NM(522), SITE(126314)), Value(60.0), 0) ? get(q2_84670, NM(522), SITE(126310)) : (less(({ const Value t200123 = land3_84671; ({ const Value t200124[] = {get(q2_84670, NM(103), SITE(126312)), Value(95.0)}; invoke(t200123, NM(81), SITE(126313), t200124, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_84670, NM(522), SITE(126311))));
}
// function 105285
Value w14226(const Call& c) { (void)c;     Value e_86562 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86562) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86562) * 0.12))), Value(2.1)})});
}
// seafort 106459
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87158 = c[0]; Value i_87159 = c[1]; Value T6_87160 = c[2]; 
Value P15_87161 = ({ const Value t207347[] = {K2_87158, i_87159, T6_87160}; call(G.PT2_3315, undefined, t207347, uint32_t(3)); }); Value st6_87162 = ({ const Value t207348 = T6_87160; ({ const Value t207349[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t207348, NM(484), SITE(130815), t207349, uint32_t(1)); }); }); Value dk_87163 = ({ const Value t207350 = T6_87160; ({ const Value t207351[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t207350, NM(484), SITE(130816), t207351, uint32_t(1)); }); });
(void)({ const Value t207352 = P15_87161; ({ const Value t207353[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_87162}; invoke(t207352, NM(488), SITE(130817), t207353, uint32_t(5)); }); });

(void)f14313((-26.0), Value(26.0), Value(9.0), st6_87162, P15_87161);
for (Walk t207354(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t207354.next();) { const Value t207355 = listOf(t207354.now()); Value a2_87170 = element(t207355, 0.0); Value w_87171 = element(t207355, 1.0); Value h4_87172 = element(t207355, 2.0);
{
(void)({ const Value t207356 = P15_87161; ({ const Value t207357[] = {listed({listed({Value(((num(a2_87170) - num(w_87171)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_87170) - num(w_87171))), h4_87172}), listed({add(a2_87170, w_87171), h4_87172}), listed({add(add(a2_87170, w_87171), Value(0.5)), Value((-1.4))})}), dk_87163}; invoke(t207356, NM(487), SITE(130818), t207357, uint32_t(2)); }); });
(void)({ double t207358 = (num(a2_87170) - num(w_87171)); f14313(t207358, add(a2_87170, w_87171), h4_87172, dk_87163, P15_87161); });
(void)({ const Value t207359 = P15_87161; ({ const Value t207360[] = {Value((num(a2_87170) - 0.3)), Value((num(h4_87172) * 0.6)), Value(0.6), Value(1.4), ({ const Value t207361[] = {K2_87158, Value(0.5)}; call(G.shade8_3316, undefined, t207361, uint32_t(2)); })}; invoke(t207359, NM(488), SITE(130819), t207360, uint32_t(5)); }); });
}
}
(void)({ const Value t207362 = P15_87161; ({ const Value t207363[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t207364 = T6_87160; ({ const Value t207365[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t207364, NM(484), SITE(130820), t207365, uint32_t(1)); }); })}; invoke(t207362, NM(722), SITE(130821), t207363, uint32_t(2)); }); });
(void)({ const Value t207366 = P15_87161; ({ const Value t207367[] = {({ const Value t207368[] = {get(i_87159, NM(516), SITE(130822)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3211, undefined, t207368, uint32_t(7)); }), ({ const Value t207369 = T6_87160; ({ const Value t207370[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t207369, NM(484), SITE(130823), t207370, uint32_t(1)); }); }), Value(false)}; invoke(t207366, NM(487), SITE(130824), t207367, uint32_t(3)); }); });
if (less(get(get(K2_87158, NM(207), SITE(130825)), NM(65), SITE(130826)), Value(0.01), 1)) {
(void)({ const Value t207371[] = {K2_87158, P15_87161, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3313, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207371, uint32_t(6)); });
}
for (Walk t207372(listed({Value((-17.0)), Value(12.0)})); t207372.next();) { Value a2_87173 = t207372.now();
(void)({ Value t207375 = add(get(i_87159, NM(103), SITE(130827)), a2_87173); double t207376 = (num(get(i_87159, NM(522), SITE(130828))) - 0.3); double t207377 = double(i32(num(a2_87173)) & i32(7.0)); Value t207378 = get(T6_87160, NM(484), SITE(130829)); Value t207379 = ({ 0.0; undefined; }); f3001(K2_87158, TX(2241), t207375, Value(t207376), Value(9.0), Value(t207377), t207378, t207379, ({ const Value t207373 = P15_87161; ({ const Value t207374[] = {Value(0.0)}; invoke(t207373, NM(485), SITE(130830), t207374, uint32_t(1)); }); })); });
}
return undefined;
}
// function 106577
Value w14325(const Call& c) { (void)c;   const Value K2_87233 = c.fn->held_()[0]; const Value i_87234 = c.fn->held_()[1]; const Value P15_87236 = c.fn->held_()[2];   
(void)({ const Value t207655 = K2_87233; ({ const Value t207656[] = {TX(1435), ({ Value t207657 = get(i_87234, NM(103), SITE(130982)); add(t207657, Value((num(get(P15_87236, NM(370), SITE(130983))) * 13.0))); }), Value((num(get(i_87234, NM(522), SITE(130984))) - 0.5)), made(SHAPE(2103), {Value(1.0), get(K2_87233, NM(507), SITE(130985)), TX(13180), Value(0.86)})}; invoke(t207655, NM(1161), SITE(130986), t207656, uint32_t(4)); }); });
(void)({ const Value t207658 = K2_87233; ({ const Value t207659[] = {TX(1435), ({ Value t207660 = get(i_87234, NM(103), SITE(130987)); add(t207660, Value((num(get(P15_87236, NM(370), SITE(130988))) * 16.6))); }), Value((num(get(i_87234, NM(522), SITE(130989))) - 0.5)), made(SHAPE(2104), {Value((-1.0)), add(get(K2_87233, NM(507), SITE(130990)), Value(2.0)), TX(11771), Value(0.86), Value(0.7)})}; invoke(t207658, NM(1161), SITE(130991), t207659, uint32_t(4)); }); });
(void)({ double t207662 = ({ Value t207661 = get(i_87234, NM(103), SITE(130992)); (num(t207661) - (num(get(P15_87236, NM(370), SITE(130993))) * 4.0)); }); double t207663 = (num(get(i_87234, NM(522), SITE(130994))) - 1.0); Value t207664 = get(i_87234, NM(516), SITE(130995)); f3277(K2_87233, Value(t207662), Value(t207663), t207664, get(P15_87236, NM(370), SITE(130996)), undefined); });
(void)({ double t207666 = ({ Value t207665 = get(i_87234, NM(103), SITE(130997)); (num(t207665) - (num(get(P15_87236, NM(370), SITE(130998))) * 5.4)); }); double t207667 = (num(get(i_87234, NM(522), SITE(130999))) - 1.0); Value t207668 = add(get(i_87234, NM(516), SITE(131000)), Value(1.0)); f3277(K2_87233, Value(t207666), Value(t207667), t207668, Value((-num(get(P15_87236, NM(370), SITE(131001))))), undefined); });
return undefined;
}
// capeGreen 106929
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value d_87570 = c[0]; 
return Value(({ Value t208323 = ({ const Value t208321[] = {d_87570, Value(110.0), Value(165.0)}; call(G.ease_267, undefined, t208321, uint32_t(3)); }); (num(t208323) * (1.0 - num(({ const Value t208322[] = {d_87570, Value(285.0), Value(330.0)}; call(G.ease_267, undefined, t208322, uint32_t(3)); })))); }));
}
// species 107343
Value w14399(const Call& c) { (void)c;     Value r4_87595 = c[0]; 
return (less(r4_87595, Value(0.3), 0) ? listed({TX(2178), Value(6.0), Value(10.0)}) : (less(r4_87595, Value(0.56), 0) ? listed({TX(13212), Value(2.6), Value(4.6)}) : (less(r4_87595, Value(0.74), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87595, Value(0.9), 0) ? listed({TX(2177), Value(6.0), Value(10.0)}) : listed({TX(24), Value(1.0), Value(2.2)})))));
}
// dry 107613
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value d_87603 = c[0]; 
return Value(((0.2 * num(({ const Value t208343[] = {d_87603}; call(G.capeGreen_3368, undefined, t208343, uint32_t(1)); }))) - 0.04));
}
// to2 108128
Value f14425(Value n3_87628, Value dry6_87629, double u_87630, Value l_87626, Value g_87625) { Globals& G = *now_; if (missing(u_87630)) u_87630 = 1.0; 
if (truthy(element(l_87626, n3_87628))) {
(void)({ const Value t208363 = ({ const Value t208362[] = {element(l_87626, n3_87628), dry6_87629, Value(((1.0 - num(g_87625)) * u_87630))}; call(G.rgb8_3349, undefined, t208362, uint32_t(3)); }); put(l_87626, n3_87628, t208363); t208363; });
}
return undefined;
}
// kind2 108411
Value w14464(const Call& c) { (void)c;     Value K2_87740 = c[0]; Value X_87741 = c[1]; 
return get(({ Value t208762 = get(K2_87740, NM(619), SITE(131658)); element(t208762, get(({ const Value t208760 = get(K2_87740, NM(515), SITE(131659)); ({ const Value t208761[] = {X_87741}; invoke(t208760, NM(455), SITE(131660), t208761, uint32_t(1)); }); }), NM(199), SITE(131661))); }), NM(256), SITE(131662));
}
// mangrove 109642
Value w14567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88099 = c[0]; 
Value m3_88100 = Value(array());
{ double i_88102 = 0.0;
for (; (i_88102 < 7.0); (i_88102 = (i_88102 + 1.0))) {
{
double u_88103 = (((i_88102 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209420 = m3_88100; ({ const Value t209421[] = {({ const Value t209422[] = {Value(({ double t209423 = (num(s2_88099) * 7.0); (t209423 + i_88102); })), Value((u_88103 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_88103 * u_88103)))) + (0.06 * num(({ const Value t209424[] = {s2_88099, Value(i_88102)}; call(G.hash_268, undefined, t209424, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3211, undefined, t209422, uint32_t(7)); })}; invoke(t209420, NM(2), SITE(132024), t209421, uint32_t(1)); }); });
}
} }
(void)({ const Value t209425 = m3_88100; ({ const Value t209426[] = {({ const Value t209427[] = {Value((num(s2_88099) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t209427, uint32_t(7)); })}; invoke(t209425, NM(2), SITE(132025), t209426, uint32_t(1)); }); });
{ double i_88104 = 0.0;
for (; (i_88104 < 9.0); (i_88104 = (i_88104 + 1.0))) {
{
double x_88105 = ((((i_88104 / 8.0) * 2.0) - 1.0) * 0.6); double k_88106 = (0.06 * (num(({ const Value t209429[] = {s2_88099, Value(i_88104), Value(2.0)}; call(G.hash_268, undefined, t209429, uint32_t(3)); })) - 0.5));
(void)({ const Value t209430 = m3_88100; ({ const Value t209431[] = {listed({listed({Value((x_88105 * 0.7)), Value(0.5)}), listed({Value(((x_88105 * 0.95) + k_88106)), Value(0.24)}), listed({Value(((x_88105 * 1.05) + k_88106)), Value(0.0)}), listed({Value((((x_88105 * 1.05) + k_88106) + 0.022)), Value(0.0)}), listed({Value((((x_88105 * 0.95) + k_88106) + 0.024)), Value(0.25)}), listed({Value(((x_88105 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t209430, NM(2), SITE(132026), t209431, uint32_t(1)); }); });
}
} }
Value g_88101 = ({ const Value t209432[] = {m3_88100}; call(G.many3_3207, undefined, t209432, uint32_t(1)); });
(void)({ const double t209433 = 12.0; set(g_88101, NM(56), Value(t209433), SITE(132027)); t209433; });
(void)({ const Value t209434 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_88101, NM(57), t209434, SITE(132028)); t209434; });
return g_88101;
}
// parasail 110296
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88333 = c[0]; Value i_88334 = c[1]; Value T6_88335 = c[2]; 
const Value t210012 = K2_88333; needObject(t210012); Value c2_88336 = get(t210012, NM(186), SITE(132349)); Value css12_88337 = get(t210012, NM(479), SITE(132350)); Value L5_88338 = get(t210012, NM(207), SITE(132351)); Value time_88339 = get(t210012, NM(507), SITE(132352)); double a2_88340 = (1.0 - num(({ const Value t210013[] = {get(L5_88338, NM(65), SITE(132353)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t210013, uint32_t(3)); })));
if (((a2_88340 < 0.02) || less(get(get(K2_88333, NM(504), SITE(132354)), NM(542), SITE(132355)), Value(0.3), 1))) {
return undefined;
}
double q__88341 = ({ double t210016 = (num(time_88339) * 0.045); (t210016 + (num(({ const Value t210014 = T6_88335; ({ const Value t210015[] = {Value(2.0)}; invoke(t210014, NM(61), SITE(132356), t210015, uint32_t(1)); }); })) * 6.0)); }); double u_88342 = (130.0 * std::sin(q__88341)); double lean6_88343 = std::cos(q__88341); double dir_88344 = ((lean6_88343 < 0.0) ? (-1.0) : 1.0); Value z_88345 = get(i_88334, NM(522), SITE(132357)); double m3_88346 = ({ Value t210017 = get(K2_88333, NM(116), SITE(132358)); (num(t210017) / num(add(z_88345, get(K2_88333, NM(517), SITE(132359))))); }); Value P15_88347 = ({ const Value t210018[] = {K2_88333, ({ const Value t210019 = K2_88333; ({ const Value t210020[] = {add(get(i_88334, NM(103), SITE(132360)), Value(u_88342)), z_88345}; invoke(t210019, NM(523), SITE(132361), t210020, uint32_t(2)); }); }), ({ const Value t210021 = K2_88333; ({ const Value t210022[] = {Value(0.0), z_88345}; invoke(t210021, NM(524), SITE(132362), t210022, uint32_t(2)); }); }), Value((m3_88346 * 1.4)), get(T6_88335, NM(49), SITE(132363)), Value(dir_88344)}; call(G.pen5_3198, undefined, t210018, uint32_t(6)); });
(void)({ const Value t210023 = c2_88336; invoke(t210023, NM(35), SITE(132364), nullptr, uint32_t(0)); });
(void)({ const double t210024 = a2_88340; set(c2_88336, NM(30), Value(t210024), SITE(132365)); t210024; });
(void)({ const double t210025 = 0.9; set(c2_88336, NM(290), Value(t210025), SITE(132366)); t210025; });
(void)({ const Value t210026[] = {K2_88333, P15_88347, Value(0.0), Value(9.0), ({ const Value t210027 = T6_88335; ({ const Value t210028[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t210027, NM(484), SITE(132367), t210028, uint32_t(1)); }); }), made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3432, undefined, t210026, uint32_t(6)); });
(void)({ const Value t210029 = P15_88347; ({ const Value t210030[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t210031[] = {G.WHITE17_3434, Value((0.5 * std::fabs(lean6_88343)))}; call(css12_88337, undefined, t210031, uint32_t(2)); }), Value(false)}; invoke(t210029, NM(487), SITE(132368), t210030, uint32_t(3)); }); });
double x_88348 = ((-26.0) * std::fabs(lean6_88343)); double y_88349 = (22.0 + (1.5 * std::sin((num(time_88339) * 0.5))));
(void)({ const Value t210032 = P15_88347; ({ const Value t210033[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_88348), Value(y_88349)})}), listed({listed({Value(x_88348), Value(y_88349)}), listed({Value((x_88348 - 4.6)), Value((y_88349 + 7.0))})}), listed({listed({Value(x_88348), Value(y_88349)}), listed({Value((x_88348 + 4.6)), Value((y_88349 + 7.0))})}), listed({listed({Value(x_88348), Value(y_88349)}), listed({Value(x_88348), Value((y_88349 + 8.4))})})}), ({ const Value t210034[] = {get(K2_88333, NM(49), SITE(132369)), Value(0.5)}; call(css12_88337, undefined, t210034, uint32_t(2)); }), Value(0.7)}; invoke(t210032, NM(210), SITE(132370), t210033, uint32_t(3)); }); });
{ double e_88350 = 0.0;
for (; (e_88350 < 6.0); (e_88350 = (e_88350 + 1.0))) {
{

(void)({ const Value t210036 = P15_88347; ({ const Value t210037[] = {listed({f14610(e_88350, x_88348, y_88349), f14610((e_88350 + 0.5), x_88348, y_88349), f14610((e_88350 + 1.0), x_88348, y_88349), listed({Value((x_88348 + (((e_88350 + 1.0) - 3.0) * 1.5))), Value((y_88349 + 7.4))}), listed({Value((x_88348 + ((e_88350 - 3.0) * 1.5))), Value((y_88349 + 7.4))})}), ({ const Value t210038 = T6_88335; ({ const Value t210039[] = {({ Value t210042 = G.SHADE_3441; element(t210042, ((Jmod(num(({ double t210041 = e_88350; add(Value(t210041), get(i_88334, NM(516), SITE(132372))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t210040 = get(i_88334, NM(516), SITE(132371)); add(t210040, Value((double(i32(e_88350) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t210038, NM(484), SITE(132373), t210039, uint32_t(1)); }); }), Value(false)}; invoke(t210036, NM(487), SITE(132374), t210037, uint32_t(3)); }); });
}
} }
(void)({ const Value t210043 = P15_88347; ({ const Value t210044[] = {Value((x_88348 - 0.3)), Value((y_88349 - 1.4)), Value(0.6), Value(1.4), ({ const Value t210045 = T6_88335; ({ const Value t210046[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t210045, NM(484), SITE(132375), t210046, uint32_t(1)); }); }), Value(false)}; invoke(t210043, NM(488), SITE(132376), t210044, uint32_t(6)); }); });
(void)({ const Value t210047 = c2_88336; invoke(t210047, NM(40), SITE(132377), nullptr, uint32_t(0)); });
return undefined;
}
// launch 110318
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88354 = c[0]; Value i_88355 = c[1]; Value T6_88356 = c[2]; 
const Value t210048 = K2_88354; needObject(t210048); Value c2_88357 = get(t210048, NM(186), SITE(132378)); Value css12_88358 = get(t210048, NM(479), SITE(132379)); Value L5_88359 = get(t210048, NM(207), SITE(132380)); Value time_88360 = get(t210048, NM(507), SITE(132381)); Value z_88361 = get(i_88355, NM(522), SITE(132382)); double m3_88362 = (({ Value t210049 = get(K2_88354, NM(116), SITE(132383)); (num(t210049) / num(add(z_88361, get(K2_88354, NM(517), SITE(132384))))); }) * 1.9); Value P15_88363 = ({ const Value t210050[] = {K2_88354, get(T6_88356, NM(481), SITE(132385)), ({ const Value t210051 = K2_88354; ({ const Value t210052[] = {Value(3.0), z_88361}; invoke(t210051, NM(524), SITE(132386), t210052, uint32_t(2)); }); }), Value(m3_88362), get(T6_88356, NM(49), SITE(132387))}; call(G.pen5_3198, undefined, t210050, uint32_t(5)); }); double cyc2_88364 = Jmod(num(add(time_88360, Value(Jmod(num(get(i_88355, NM(516), SITE(132388))), 240.0)))), 240.0); double t_88365 = (cyc2_88364 - 96.0); Value grey2_88366 = ({ const Value t210053 = T6_88356; ({ const Value t210054[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210053, NM(484), SITE(132389), t210054, uint32_t(1)); }); });
if ((({ Value t210055 = get(T6_88356, NM(481), SITE(132390)); less(t210055, Value((num(get(get(K2_88354, NM(488), SITE(132391)), NM(7), SITE(132392))) - 300.0)), 0); }) || ({ Value t210056 = get(T6_88356, NM(481), SITE(132393)); less(t210056, add(get(K2_88354, NM(526), SITE(132394)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t210057 = 0.8; set(c2_88357, NM(290), Value(t210057), SITE(132395)); t210057; });
(void)({ const Value t210058 = P15_88363; ({ const Value t210059[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t210060 = T6_88356; ({ const Value t210061[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t210060, NM(484), SITE(132396), t210061, uint32_t(1)); }); })}; invoke(t210058, NM(487), SITE(132397), t210059, uint32_t(2)); }); });
(void)({ const Value t210062 = P15_88363; ({ const Value t210063[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_88366}; invoke(t210062, NM(488), SITE(132398), t210063, uint32_t(5)); }); });
(void)({ const Value t210064 = P15_88363; ({ const Value t210065[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t210066 = T6_88356; ({ const Value t210067[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t210066, NM(484), SITE(132399), t210067, uint32_t(1)); }); })}; invoke(t210064, NM(488), SITE(132400), t210065, uint32_t(5)); }); });
(void)({ const Value t210068 = P15_88363; ({ const Value t210069[] = {({ Arr* t210070 = array(4); t210070->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t210070->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t210070, ({ const Value t210071 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t210072[] = {Value(function(w14612, "", 1, {}, 2))}; invoke(t210071, NM(16), SITE(132401), t210072, uint32_t(1)); }); })); t210070->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t210070}; }), ({ const Value t210073[] = {get(K2_88354, NM(49), SITE(132402)), Value(0.7)}; call(css12_88358, undefined, t210073, uint32_t(2)); })}; invoke(t210068, NM(210), SITE(132403), t210069, uint32_t(2)); }); });

if ((t_88365 < 0.0)) {
{
(void)f14613(1.0, ({ const Value t210074[] = {Value(cyc2_88364), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t210074, uint32_t(3)); }), MISSING, c2_88357, P15_88363, T6_88356);
if ((t_88365 > (-40.0))) {
{ double e_88378 = 0.0;
for (; (e_88378 < 4.0); (e_88378 = (e_88378 + 1.0))) {
{
Value u_88379 = f379(time_88360, 0.16, e_88378, Value(4.0), undefined);
(void)({ const Value t210076 = P15_88363; ({ const Value t210077[] = {Value(((-3.0) - (num(u_88379) * 14.0))), Value((7.0 + (num(u_88379) * 4.0))), Value((1.5 + (4.0 * num(u_88379)))), ({ const Value t210078[] = {({ const Value t210079 = K2_88354; ({ const Value t210080[] = {get(L5_88359, NM(506), SITE(132404)), G.WHITE17_3434, Value((0.4 * num(get(L5_88359, NM(502), SITE(132405)))))}; invoke(t210079, NM(480), SITE(132406), t210080, uint32_t(3)); }); }), Value(({ double t210082 = (0.3 * (1.0 - num(u_88379))); (t210082 * num(({ const Value t210081[] = {Value(t_88365), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t210081, uint32_t(3)); }))); }))}; call(css12_88358, undefined, t210078, uint32_t(2)); }), Value(false)}; invoke(t210076, NM(349), SITE(132407), t210077, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t210083[] = {K2_88354, P15_88363, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3434}; call(G.lampRow_3258, undefined, t210083, uint32_t(4)); });
return undefined;
}
}
double h4_88368 = ((2.2 * t_88365) * t_88365); double X_88369 = (((-t_88365) * t_88365) * 0.16); double live3_88370 = (1.0 - num(({ const Value t210084[] = {Value(t_88365), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t210084, uint32_t(3)); }))); double glow__88371 = Jmax(num(get(L5_88359, NM(65), SITE(132408))), 0.25); Value smoke6_88372 = ({ const Value t210085 = K2_88354; ({ const Value t210086[] = {get(L5_88359, NM(506), SITE(132409)), G.WHITE17_3434, Value((0.5 * num(get(L5_88359, NM(502), SITE(132410)))))}; invoke(t210085, NM(480), SITE(132411), t210086, uint32_t(3)); }); }); Value hot3_88373 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_88380 = 2.0; double e_88381 = 0.0;
for (; ((y_88380 < Jmin(h4_88368, 540.0)) && (e_88381 < 70.0)); (e_88381 = (e_88381 + 1.0))) {
{
double q2_88382 = std::sqrt((y_88380 / 2.2)); double age2_88383 = (t_88365 - q2_88382); double wide4_88384 = ({ double t210089 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_88383)))) * (1.0 + (y_88380 / 330.0))); (t210089 * (0.84 + (0.32 * num(({ const Value t210088[] = {get(i_88355, NM(516), SITE(132412)), Value(5.0), Value(e_88381)}; call(G.hash_268, undefined, t210088, uint32_t(3)); }))))); }); double wind_88385 = (0.55 + ({ double t210092 = (1.1 * std::sin(({ double t210090 = (y_88380 / 95.0); (t210090 + Jmod(num(get(i_88355, NM(516), SITE(132413))), 7.0)); }))); (t210092 * num(({ const Value t210091[] = {Value(y_88380), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t210091, uint32_t(3)); }))); })); double a2_88386 = ({ double t210098 = ({ double t210096 = (0.62 * (1.0 - num(({ const Value t210093[] = {Value(age2_88383), Value((24.0 + (40.0 * num(({ const Value t210094[] = {get(i_88355, NM(516), SITE(132414)), Value(7.0), Value(double(i32(e_88381) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t210094, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t210093, uint32_t(3)); })))); (t210096 * (1.0 - num(({ const Value t210095[] = {Value(y_88380), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t210095, uint32_t(3)); })))); }); (t210098 * (1.0 - (0.45 * num(({ const Value t210097[] = {Value(wide4_88384), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t210097, uint32_t(3)); }))))); });
if ((a2_88386 > 0.01)) {
(void)({ Value t210107 = ({ const Value t210099 = P15_88363; ({ const Value t210100[] = {Value((((((-q2_88382) * q2_88382) * 0.16) + ((age2_88383 * wind_88385) * 0.8)) + ((wide4_88384 * 0.35) * (num(({ const Value t210101[] = {get(i_88355, NM(516), SITE(132415)), Value(6.0), Value(e_88381)}; call(G.hash_268, undefined, t210101, uint32_t(3)); })) - 0.5))))}; invoke(t210099, NM(481), SITE(132416), t210100, uint32_t(1)); }); }); Value t210108 = ({ const Value t210102 = P15_88363; ({ const Value t210103[] = {Value(y_88380)}; invoke(t210102, NM(485), SITE(132417), t210103, uint32_t(1)); }); }); double t210109 = (wide4_88384 * num(get(P15_88363, NM(302), SITE(132418)))); Value t210110 = ({ const Value t210104 = K2_88354; ({ const Value t210105[] = {smoke6_88372, hot3_88373, Value(((0.6 * live3_88370) * num(({ const Value t210106[] = {Value(y_88380), Value((h4_88368 - 90.0)), Value(h4_88368)}; call(G.ease_267, undefined, t210106, uint32_t(3)); }))))}; invoke(t210104, NM(480), SITE(132419), t210105, uint32_t(3)); }); }); f417(c2_88357, t210107, t210108, t210109, t210110, Value(a2_88386), Value(Jmod(e_88381, 3.0))); });
}
(void)(y_88380 = (y_88380 + (wide4_88384 * 0.62)));
}
} }
{
double old3_88387 = (1.0 - num(({ const Value t210111[] = {Value(t_88365), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t210111, uint32_t(3)); })));
{ double e_88388 = 0.0;
for (; (e_88388 < 9.0); (e_88388 = (e_88388 + 1.0))) {
(void)({ Value t210124 = ({ const Value t210113 = P15_88363; ({ const Value t210114[] = {Value((({ double t210116 = (e_88388 - 4.0); (t210116 * (4.0 + (6.0 * num(({ const Value t210115[] = {Value(t_88365), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t210115, uint32_t(3)); }))))); }) + (0.5 * t_88365)))}; invoke(t210113, NM(481), SITE(132420), t210114, uint32_t(1)); }); }); Value t210125 = ({ const Value t210117 = P15_88363; ({ const Value t210118[] = {Value(((3.0 + (4.0 * num(({ const Value t210119[] = {Value(e_88388), Value(3.0)}; call(G.hash_268, undefined, t210119, uint32_t(2)); })))) + (0.06 * t_88365)))}; invoke(t210117, NM(485), SITE(132421), t210118, uint32_t(1)); }); }); double t210126 = ({ double t210123 = ({ double t210122 = (6.0 + (10.0 * num(({ const Value t210120[] = {Value(t_88365), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t210120, uint32_t(3)); })))); (t210122 * (0.7 + (0.5 * num(({ const Value t210121[] = {Value(e_88388), Value(4.0)}; call(G.hash_268, undefined, t210121, uint32_t(2)); }))))); }); (t210123 * num(get(P15_88363, NM(302), SITE(132422)))); }); f417(c2_88357, t210124, t210125, t210126, smoke6_88372, Value((0.5 * old3_88387)), Value(Jmod(e_88388, 3.0))); });
} }
}
if ((live3_88370 > 0.01)) {
{
(void)f14613(h4_88368, Value(live3_88370), X_88369, c2_88357, P15_88363, T6_88356);
(void)({ const Value t210127 = c2_88357; invoke(t210127, NM(35), SITE(132423), nullptr, uint32_t(0)); });
(void)({ const double t210128 = live3_88370; set(c2_88357, NM(30), Value(t210128), SITE(132424)); t210128; });
(void)({ const Value t210129 = P15_88363; ({ const Value t210130[] = {listed({listed({Value((X_88369 - 2.0)), Value(h4_88368)}), listed({Value((X_88369 - 1.4)), Value(((h4_88368 - 16.0) - (6.0 * num(({ const Value t210131[] = {Value(double(i32((num(time_88360) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t210131, uint32_t(2)); })))))}), listed({Value(X_88369), Value(((h4_88368 - 26.0) - (8.0 * num(({ const Value t210132[] = {Value(double(i32((num(time_88360) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t210132, uint32_t(2)); })))))}), listed({Value((X_88369 + 1.4)), Value((h4_88368 - 16.0))}), listed({Value((X_88369 + 2.0)), Value(h4_88368)})}), ({ const Value t210133[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_88358, undefined, t210133, uint32_t(1)); }), Value(false)}; invoke(t210129, NM(487), SITE(132425), t210130, uint32_t(3)); }); });
(void)({ const Value t210134 = c2_88357; invoke(t210134, NM(40), SITE(132426), nullptr, uint32_t(0)); });
(void)({ const Value t210135[] = {K2_88354, ({ const Value t210136 = P15_88363; ({ const Value t210137[] = {Value(X_88369)}; invoke(t210136, NM(481), SITE(132427), t210137, uint32_t(1)); }); }), ({ const Value t210138 = P15_88363; ({ const Value t210139[] = {Value((h4_88368 - 6.0))}; invoke(t210138, NM(485), SITE(132428), t210139, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__88371))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_88370) * glow__88371))}; call(G.glow3_3199, undefined, t210135, uint32_t(6)); });
}
}
return undefined;
}
// function 110606
Value w14638(const Call& c) { (void)c;     Value x_88559 = c[0]; 
return listed({listed({x_88559, Value(19.6)}), listed({x_88559, Value(22.0)})});
}
// waterslides 110876
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88737 = c[0]; Value i_88738 = c[1]; Value T6_88739 = c[2]; 
Value P15_88740 = ({ const Value t211501[] = {K2_88737, i_88738, T6_88739}; call(G.begin_3445, undefined, t211501, uint32_t(3)); }); const Value t211502 = K2_88737; needObject(t211502); Value time_88741 = get(t211502, NM(507), SITE(133209)); Value col_88742 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t211503 = P15_88740; ({ const Value t211504[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t211505 = T6_88739; ({ const Value t211506[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t211505, NM(484), SITE(133210), t211506, uint32_t(1)); }); }), Value(1.2)}; invoke(t211503, NM(210), SITE(133211), t211504, uint32_t(3)); }); });
(void)({ const Value t211507 = P15_88740; ({ const Value t211508[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t211509 = T6_88739; ({ const Value t211510[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t211509, NM(484), SITE(133212), t211510, uint32_t(1)); }); })}; invoke(t211507, NM(488), SITE(133213), t211508, uint32_t(5)); }); });
(void)({ const Value t211511 = P15_88740; ({ const Value t211512[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t211513 = T6_88739; ({ const Value t211514[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t211513, NM(484), SITE(133214), t211514, uint32_t(1)); }); })}; invoke(t211511, NM(487), SITE(133215), t211512, uint32_t(2)); }); });
(void)({ const Value t211515 = P15_88740; ({ const Value t211516[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t211515, NM(210), SITE(133216), t211516, uint32_t(1)); }); });
{ double j_88743 = 0.0;
for (; (j_88743 < 3.0); (j_88743 = (j_88743 + 1.0))) {
{
double d_88744 = ((j_88743 == 1.0) ? (-1.0) : 1.0); Value l_88745 = Value(array());
{ double e_88746 = 0.0;
for (; (e_88746 <= 24.0); (e_88746 = (e_88746 + 1.0))) {
{
double u_88747 = (e_88746 / 24.0);
(void)({ const Value t211519 = l_88745; ({ const Value t211520[] = {listed({Value((d_88744 * ({ double t211521 = (4.0 + ((20.0 + (6.0 * j_88743)) * u_88747)); (t211521 + (4.0 * std::sin(((u_88747 * 9.0) + j_88743)))); }))), Value((({ double t211522 = (20.6 * Jpow((1.0 - u_88747), (1.1 + (0.3 * j_88743)))); (t211522 + ((1.4 * std::sin(((u_88747 * 12.0) + j_88743))) * (1.0 - u_88747))); }) + 0.6))})}; invoke(t211519, NM(2), SITE(133217), t211520, uint32_t(1)); }); });
}
} }
(void)({ const Value t211523 = P15_88740; ({ const Value t211524[] = {listed({l_88745}), ({ const Value t211525 = T6_88739; ({ const Value t211526[] = {element(col_88742, j_88743)}; invoke(t211525, NM(484), SITE(133218), t211526, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88740, NM(302), SITE(133219))))))}; invoke(t211523, NM(210), SITE(133220), t211524, uint32_t(3)); }); });
if ((less(get(get(K2_88737, NM(207), SITE(133221)), NM(65), SITE(133222)), Value(0.5), 0) && less(get(get(K2_88737, NM(504), SITE(133223)), NM(608), SITE(133224)), Value(18.0), 1))) {
{
double u_88748 = Jmod(({ double t211527 = (num(time_88741) * 0.14); (t211527 + (j_88743 * 0.37)); }), 1.0); Value p_88749 = element(l_88745, double(i32((u_88748 * 24.0)) | i32(0.0)));
(void)({ const Value t211528 = P15_88740; ({ const Value t211529[] = {element(p_88749, 0.0), add(element(p_88749, 1.0), Value(0.8)), Value(0.6), ({ const Value t211530 = T6_88739; ({ const Value t211531[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t211530, NM(484), SITE(133225), t211531, uint32_t(1)); }); }), Value(false)}; invoke(t211528, NM(349), SITE(133226), t211529, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t211532 = P15_88740; ({ const Value t211533[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t211534 = T6_88739; ({ const Value t211535[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t211534, NM(484), SITE(133227), t211535, uint32_t(1)); }); })}; invoke(t211532, NM(488), SITE(133228), t211533, uint32_t(5)); }); });
for (Walk t211536(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t211536.next();) { const Value t211537 = listOf(t211536.now()); Value x_88750 = element(t211537, 0.0); Value h4_88751 = element(t211537, 1.0);
(void)({ double t211540 = double(i32(num(add(get(i_88738, NM(516), SITE(133229)), x_88750))) | i32(0.0)); f3305(K2_88737, P15_88740, x_88750, h4_88751, Value(t211540), ({ const Value t211538 = T6_88739; ({ const Value t211539[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t211538, NM(484), SITE(133230), t211539, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// parrothead 111175
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88962 = c[0]; Value q2_88963 = c[1]; Value T6_88964 = c[2]; 
Value P15_88965 = ({ const Value t212084[] = {K2_88962, T6_88964}; call(G.small6_3446, undefined, t212084, uint32_t(2)); }); Value s2_88966 = get(q2_88963, NM(532), SITE(133584)); const Value t212085 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88967 = element(t212085, 0.0); Value y_88968 = element(t212085, 1.0);
(void)({ x_88967; undefined; });
(void)({ y_88968; undefined; });
(void)({ const Value t212086[] = {K2_88962, P15_88965, Value(1.4), Value(2.4), ({ const Value t212087 = T6_88964; ({ const Value t212088[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t212087, NM(204), SITE(133585), t212088, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3481, undefined, t212086, uint32_t(6)); });
(void)({ const Value t212089 = K2_88962; ({ const Value t212090[] = {get(q2_88963, NM(103), SITE(133586)), get(q2_88963, NM(522), SITE(133587)), ({ Obj* t212091 = object(6); copyInto(t212091, ({ const Value t212092 = K2_88962; ({ const Value t212093[] = {s2_88966}; invoke(t212092, NM(578), SITE(133588), t212093, uint32_t(1)); }); })); t212091->put(NM(361), TX(1324)); t212091->put(NM(84), TX(1078)); t212091->put(NM(588), TX(13408)); t212091->put(NM(297), Value(2.0)); t212091->put(NM(597), TX(13204)); Value{t212091}; })}; invoke(t212089, NM(579), SITE(133589), t212090, uint32_t(3)); }); });
(void)({ const Value t212094 = P15_88965; ({ const Value t212095[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t212096 = T6_88964; ({ const Value t212097[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t212096, NM(204), SITE(133590), t212097, uint32_t(1)); }); })}; invoke(t212094, NM(488), SITE(133591), t212095, uint32_t(5)); }); });
double a2_88969 = (-0.3); double h4_88970 = 1.2;
(void)({ const Value t212098 = P15_88965; ({ const Value t212099[] = {listed({listed({Value((a2_88969 - 0.1)), Value(h4_88970)}), listed({Value((a2_88969 - 0.34)), Value((h4_88970 - 0.34))}), listed({Value(a2_88969), Value((h4_88970 + 0.06))}), listed({Value((a2_88969 + 0.06)), Value((h4_88970 + 0.26))}), listed({Value((a2_88969 + 0.16)), Value((h4_88970 + 0.16))}), listed({Value((a2_88969 + 0.08)), Value((h4_88970 - 0.02))})}), ({ const Value t212100 = T6_88964; ({ const Value t212101[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t212100, NM(204), SITE(133592), t212101, uint32_t(1)); }); })}; invoke(t212098, NM(487), SITE(133593), t212099, uint32_t(2)); }); });
(void)({ const Value t212102 = P15_88965; ({ const Value t212103[] = {listed({listed({Value((a2_88969 - 0.14)), Value((h4_88970 - 0.02))}), listed({Value((a2_88969 - 0.4)), Value((h4_88970 - 0.4))}), listed({Value((a2_88969 - 0.02)), Value(h4_88970)})}), ({ const Value t212104 = T6_88964; ({ const Value t212105[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t212104, NM(204), SITE(133594), t212105, uint32_t(1)); }); }), Value(false)}; invoke(t212102, NM(487), SITE(133595), t212103, uint32_t(3)); }); });
return undefined;
}
// shade 111790
Value w14741(const Call& c) { (void)c;      
return undefined;
}
// function 113450
Value w14859(const Call& c) { (void)c;     Value __90107 = c[0]; Value e_90108 = c[1]; 
return listed({add(Value(20.0), e_90108), Value((3.3 + (truthy(double(i32(num(e_90108)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 113521
Value w14864(const Call& c) { (void)c;     Value __90144 = c[0]; Value e_90145 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_90145) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_90145) * 20.0)))})});
}
// under 115650
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90830 = c[0]; const Value t217361 = c[1]; needObject(t217361); Value put7_90831 = get(t217361, NM(691), SITE(136665)); Value r4_90832 = get(t217361, NM(61), SITE(136666)); Value seed2_90833 = get(t217361, NM(516), SITE(136667)); Value name_90834 = get(t217361, NM(91), SITE(136668)); Value fuel2_90835 = get(t217361, NM(685), SITE(136669)); 
double a2_90836 = (900.0 + (200.0 * num(call(r4_90832, undefined, nullptr, uint32_t(0))))); double b_90837 = ({ double t217362 = (num(get(c2_90830, NM(207), SITE(136670))) - 900.0); (t217362 - (200.0 * num(call(r4_90832, undefined, nullptr, uint32_t(0))))); }); Value n3_90838 = ({ const Value t217363[] = {Value(Jround(((b_90837 - a2_90836) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t217363, uint32_t(3)); }); Value rest5_90839 = ({ const Value t217364 = G.KINDS9_3626; ({ const Value t217365[] = {Value(function(w15046, "", 1, {}, 2))}; invoke(t217364, NM(70), SITE(136671), t217365, uint32_t(1)); }); });
{ double i_90848 = (num(lengthOf(rest5_90839, SITE(136672))) - 1.0);
for (; (i_90848 > 0.0); (i_90848 = (i_90848 - 1.0))) {
{
double k_90849 = std::floor(({ Value t217367 = call(r4_90832, undefined, nullptr, uint32_t(0)); (num(t217367) * (i_90848 + 1.0)); }));
(void)({ const Value t217368 = listed({element(rest5_90839, k_90849), element(rest5_90839, i_90848)}); const Value t217369 = listOf(t217368); ({ const Value t217370 = element(t217369, 0.0); put(rest5_90839, Value(i_90848), t217370); t217370; }); ({ const Value t217371 = element(t217369, 1.0); put(rest5_90839, Value(k_90849), t217371); t217371; }); t217368; });
}
} }
Value list5_90840 = ({ const Value t217372 = rest5_90839; ({ const Value t217373[] = {Value(0.0), Value((num(n3_90838) - 1.0))}; invoke(t217372, NM(74), SITE(136673), t217373, uint32_t(2)); }); });
(void)({ const Value t217374 = list5_90840; ({ const Value t217375[] = {Value(std::floor((num(call(r4_90832, undefined, nullptr, uint32_t(0))) * num(n3_90838)))), Value(0.0), TX(572)}; invoke(t217374, NM(540), SITE(136674), t217375, uint32_t(3)); }); });
double free4_90841 = ({ double t217377 = ((b_90837 - a2_90836) - (2.0 * G.IN2_3623)); (t217377 - ({ double t217376 = (num(n3_90838) - 1.0); (t217376 * G.WALL4_3624); })); }); Value sum5_90842 = ({ const Value t217378 = list5_90840; ({ const Value t217379[] = {Value(function(w15047, "", 2, {}, 2)), Value(0.0)}; invoke(t217378, NM(132), SITE(136675), t217379, uint32_t(2)); }); }); Value halls_90843 = Value(array());
Box* x_90844 = box(Value((a2_90836 + G.IN2_3623)));
(void)({ const Value t217380 = list5_90840; ({ const Value t217381[] = {Value(function(w15048, "", 2, {Value(free4_90841), sum5_90842, halls_90843, c2_90830, Value(reinterpret_cast<uint64_t>(x_90844), 0), seed2_90833}, 2))}; invoke(t217380, NM(21), SITE(136676), t217381, uint32_t(1)); }); });
Value t_90845 = ({ const Value t217382[] = {TX(61), Value(a2_90836), made(SHAPE(2140), {Value((b_90837 - a2_90836)), add(get(c2_90830, NM(461), SITE(136677)), Value(b_90837)), call(name_90834, undefined, nullptr, uint32_t(0)), halls_90843, Value(std::floor((num(call(r4_90832, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90831, undefined, t217382, uint32_t(3)); });
(void)({ const Value t217383 = t_90845; set(c2_90830, NM(176), t217383, SITE(136678)); t217383; });
(void)({ const Value t217384 = f3391(t_90845, TX(1969)); set(t_90845, NM(2939), t217384, SITE(136679)); t217384; });
Value h4_90846 = ({ const Value t217385 = halls_90843; ({ const Value t217386[] = {Value(function(w15049, "", 1, {}, 2))}; invoke(t217385, NM(208), SITE(136680), t217386, uint32_t(1)); }); });
(void)({ const Value t217387[] = {Value(({ Value t217389 = ({ const Value t217388[] = {get(h4_90846, NM(60), SITE(136681)), get(h4_90846, NM(129), SITE(136682)), Value((0.36 + (0.28 * num(call(r4_90832, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t217388, uint32_t(3)); }); (num(t217389) - num(get(c2_90830, NM(461), SITE(136683)))); })), TX(1969)}; call(fuel2_90835, undefined, t217387, uint32_t(2)); });
return t_90845;
}
// function 115668
Value w15049(const Call& c) { (void)c;     Value q2_90856 = c[0]; 
return Value(equal(get(q2_90856, NM(83), SITE(136693)), TX(572)));
}
// line 116525
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91439 = c[0]; Value w_91440 = c[1]; 
for (Walk t218515(listed({Value((-1.0)), Value(1.0)})); t218515.next();) { Value s2_91441 = t218515.now();
{
(void)({ const Value t218516 = B14_91439; ({ const Value t218517[] = {listed({listed({Value(((num(s2_91441) * num(w_91440)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_91441) * num(w_91440)) / 2.0)), Value(2.1)})}), G.POST2_3688, Value(0.1)}; invoke(t218516, NM(49), SITE(137222), t218517, uint32_t(3)); }); });
(void)({ const Value t218518 = B14_91439; ({ const Value t218519[] = {listed({listed({Value((((num(s2_91441) * num(w_91440)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_91441) * num(w_91440)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3688, Value(0.08)}; invoke(t218518, NM(49), SITE(137223), t218519, uint32_t(3)); }); });
}
}
(void)({ const Value t218520 = B14_91439; ({ const Value t218521[] = {listed({listed({Value(((-num(w_91440)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_91440) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t218520, NM(49), SITE(137224), t218521, uint32_t(3)); }); });
return undefined;
}
// chess 116750
Value w15187(const Call& c) { (void)c;     Value E2_91571 = c[0]; 
(void)({ const Value t218864 = E2_91571; ({ const Value t218865[] = {TX(13600), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t218864, NM(691), SITE(137419), t218865, uint32_t(5)); }); });
if (less(get(E2_91571, NM(1141), SITE(137420)), Value(0.2), 1)) {
{
(void)({ const Value t218866 = E2_91571; ({ const Value t218867[] = {Value(1.0), Value((-0.95)), made(SHAPE(2153), {TX(1324), Value(1.0), TX(13601), Value(0.0), Value(0.0)})}; invoke(t218866, NM(425), SITE(137421), t218867, uint32_t(3)); }); });
(void)({ const Value t218868 = E2_91571; ({ const Value t218869[] = {Value(2.0), Value(0.95), made(SHAPE(2154), {(truthy(double(i32(num(get(E2_91571, NM(532), SITE(137422)))) & i32(1.0))) ? TX(1468) : TX(1324)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t218868, NM(425), SITE(137423), t218869, uint32_t(3)); }); });
if (less(({ const Value t218870 = E2_91571; ({ const Value t218871[] = {Value(3.0)}; invoke(t218870, NM(61), SITE(137424), t218871, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218872 = E2_91571; ({ const Value t218873[] = {Value(3.0), Value(1.9), made(SHAPE(124), {TX(1400), Value((-1.0))})}; invoke(t218872, NM(425), SITE(137425), t218873, uint32_t(3)); }); });
}
}
}
return undefined;
}
// may 118756
Value w15288(const Call& c) { (void)c;   const Value q2_91847 = c.fn->held_()[0];  Value X_91867 = c[0]; Value z_91868 = c[1]; 
return Value(({ double t219460 = (num(get(q2_91847, NM(227), SITE(137871))) * 0.8); (t219460 * std::sqrt(Jmax(0.0, (1.0 - ({ double t219459 = ({ double t219458 = Jpow((num(X_91867) - num(get(q2_91847, NM(331), SITE(137872)))), 2.0); (t219458 + Jpow(({ double t219457 = (60.0 - num(z_91868)); (t219457 - num(get(q2_91847, NM(1753), SITE(137873)))); }), 2.0)); }); (t219459 / Jpow(num(get(q2_91847, NM(329), SITE(137874))), 2.0)); }))))); }));
}
// brushes 119451
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92002 = c[0]; Value w_92003 = c[1]; Value h4_92004 = c[2]; Value sd_92005 = c[3]; 
(void)({ const Value t219810[] = {B14_92002, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3787, undefined, t219810, uint32_t(3)); });
for (Walk t219811(listed({Value((-3.6)), Value(3.6)})); t219811.next();) { Value x_92006 = t219811.now();
{
(void)({ const Value t219812 = B14_92002; ({ const Value t219813[] = {Value((num(x_92006) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t219812, NM(488), SITE(138030), t219813, uint32_t(6)); }); });
{ double y_92007 = 0.3;
for (; (y_92007 < 5.4); (void)(y_92007 = (y_92007 + 0.3))) {
(void)({ const Value t219815 = B14_92002; ({ const Value t219816[] = {Value((num(x_92006) - 0.8)), Value(y_92007), Value(1.6), Value(0.16), ({ Value t219817 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t219817, double(i32(std::floor((y_92007 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t219815, NM(488), SITE(138031), t219816, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t219818 = B14_92002; ({ const Value t219819[] = {TX(13636), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t219818, NM(39), SITE(138032), t219819, uint32_t(5)); }); });
(void)({ const Value t219820 = B14_92002; ({ const Value t219821[] = {(truthy(Jmod(num(sd_92005), 2.0)) ? TX(13637) : TX(13638)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t219820, NM(39), SITE(138033), t219821, uint32_t(5)); }); });
{ double e_92008 = 0.0;
for (; (e_92008 < 6.0); (e_92008 = (e_92008 + 1.0))) {
(void)({ const Value t219823 = B14_92002; ({ const Value t219824[] = {Value(((-1.7) + (e_92008 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t219823, NM(349), SITE(138034), t219824, uint32_t(5)); }); });
} }
(void)({ const Value t219825[] = {B14_92002, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3786, undefined, t219825, uint32_t(2)); });
return undefined;
}
// lockHull 119911
Value w15342(const Call& c) { Globals& G = *now_; (void)c;     Value i_92071 = c[0]; Value B14_92072 = c[1]; 
return ({ const Value t219917[] = {B14_92072, Value(12.0), Value(3.2), i_92071}; call(G.ROOF3_3798, undefined, t219917, uint32_t(4)); });
}
// room4 120838
Value w15412(const Call& c) { (void)c;     Value c2_92537 = c[0]; Value x_92538 = c[1]; 
Value s2_92539 = add(get(c2_92537, NM(461), SITE(138904)), x_92538); Value t_92540 = get(c2_92537, NM(176), SITE(138905)); Value d_92541 = get(c2_92537, NM(1075), SITE(138906));
if (truthy(({ Value t221337; t221337 = ({ const Value t221340 = ({ const Value t221339 = ({ const Value t221338 = t_92540; truthy(t221338) ? t221338 : d_92541; }); if (t221339.none()) goto L221336; get(t221339, NM(2939), SITE(138907)); }); ({ const Value t221341[] = {Value(function(w15413, "", 1, {s2_92539}, 2))}; invoke(t221340, NM(73), SITE(138908), t221341, uint32_t(1)); }); }); L221336: t221337; }))) {
return Value(false);
}
if (truthy(({ const Value t221343 = ({ const Value t221342 = t_92540; !truthy(t221342) ? t221342 : Value(less(s2_92539, Value((num(get(t_92540, NM(103), SITE(138909))) - 300.0)), 1)); }); !truthy(t221343) ? t221343 : Value(less(s2_92539, add(get(t_92540, NM(101), SITE(138910)), Value(300.0)), 0)); }))) {
return ({ const Value t221344 = get(t_92540, NM(102), SITE(138911)); ({ const Value t221345[] = {Value(function(w15414, "", 1, {s2_92539}, 2))}; invoke(t221344, NM(73), SITE(138912), t221345, uint32_t(1)); }); });
}
if (truthy(({ const Value t221347 = ({ const Value t221346 = d_92541; !truthy(t221346) ? t221346 : Value(less(s2_92539, Value((num(get(d_92541, NM(103), SITE(138913))) - 300.0)), 1)); }); !truthy(t221347) ? t221347 : Value(less(s2_92539, add(get(d_92541, NM(101), SITE(138914)), Value(300.0)), 0)); }))) {
return Value((({ double t221348 = (num(s2_92539) - 190.0); less(Value(t221348), get(d_92541, NM(103), SITE(138915)), 1); }) && ({ Value t221349 = add(s2_92539, Value(190.0)); less(t221349, get(d_92541, NM(101), SITE(138916)), 0); })));
}
return Value(true);
}
// observatory 121407
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92720 = c[0]; Value i_92721 = c[1]; Value T6_92722 = c[2]; 
Value P15_92723 = ({ const Value t221828[] = {K2_92720, i_92721, T6_92722}; call(G.begin2_3862, undefined, t221828, uint32_t(3)); }); Value mat5_92724 = ({ const Value t221829[] = {K2_92720, T6_92722}; call(G.matOf_3879, undefined, t221829, uint32_t(2)); }); const Value t221830 = K2_92720; needObject(t221830); Value L5_92725 = get(t221830, NM(207), SITE(139220)); Value c2_92726 = get(t221830, NM(186), SITE(139221)); double a2_92727 = (0.75 + (0.15 * std::sin(num(({ double t221831 = (num(get(K2_92720, NM(507), SITE(139222))) * 0.02); add(Value(t221831), get(i_92721, NM(516), SITE(139223))); })))));
(void)({ const Value t221832 = P15_92723; ({ const Value t221833[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t221834[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92724, undefined, t221834, uint32_t(1)); })}; invoke(t221832, NM(488), SITE(139224), t221833, uint32_t(5)); }); });
(void)({ const Value t221835 = P15_92723; ({ const Value t221836[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t221837[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_92724, undefined, t221837, uint32_t(1)); })}; invoke(t221835, NM(722), SITE(139225), t221836, uint32_t(2)); }); });
(void)({ const Value t221838 = P15_92723; ({ const Value t221839[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t221840[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_92724, undefined, t221840, uint32_t(1)); })}; invoke(t221838, NM(487), SITE(139226), t221839, uint32_t(2)); }); });
double u_92728 = std::cos(a2_92727); double v_92729 = std::sin(a2_92727);
(void)({ const Value t221841 = P15_92723; ({ const Value t221842[] = {listed({f15451((-2.0), (-1.4), u_92728, v_92729), f15451(13.0, (-1.4), u_92728, v_92729), f15451(13.0, 1.4, u_92728, v_92729), f15451((-2.0), 1.4, u_92728, v_92729)}), ({ const Value t221843[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_92724, undefined, t221843, uint32_t(1)); })}; invoke(t221841, NM(487), SITE(139227), t221842, uint32_t(2)); }); });
(void)({ const Value t221844 = P15_92723; ({ const Value t221845[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t221846[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_92724, undefined, t221846, uint32_t(1)); })}; invoke(t221844, NM(488), SITE(139228), t221845, uint32_t(5)); }); });
{ double e_92733 = 0.0;
for (; (e_92733 < 5.0); (e_92733 = (e_92733 + 1.0))) {
{
(void)({ const Value t221850 = ({ const Value t221848[] = {K2_92720, ({ const Value t221849[] = {get(i_92721, NM(516), SITE(139229)), Value(e_92733)}; call(G.hash_268, undefined, t221849, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane7_3197, undefined, t221848, uint32_t(3)); }); set(c2_92726, NM(27), t221850, SITE(139230)); t221850; });
(void)({ const Value t221851 = c2_92726; ({ const Value t221852[] = {({ const Value t221853 = P15_92723; ({ const Value t221854[] = {Value(((-13.0) + (e_92733 * 5.4)))}; invoke(t221853, NM(481), SITE(139231), t221854, uint32_t(1)); }); }), ({ const Value t221855 = P15_92723; ({ const Value t221856[] = {Value(6.4)}; invoke(t221855, NM(485), SITE(139232), t221856, uint32_t(1)); }); }), Value((2.0 * num(get(P15_92723, NM(302), SITE(139233))))), Value((2.0 * num(get(P15_92723, NM(302), SITE(139234)))))}; invoke(t221851, NM(46), SITE(139235), t221852, uint32_t(4)); }); });
}
} }
(void)({ const Value t221857 = P15_92723; ({ const Value t221858[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t221857, NM(210), SITE(139236), t221858, uint32_t(3)); }); });
(void)({ Value t221861 = ({ const Value t221859[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92724, undefined, t221859, uint32_t(1)); }); f3743(K2_92720, P15_92723, 40.0, Value(9.0), Value(5.0), Value(1.1), t221861, ({ const Value t221860[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_92724, undefined, t221860, uint32_t(1)); })); });
(void)({ L5_92725; undefined; });
return undefined;
}
// susuki 122443
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93363 = c[0]; 
Value m3_93364 = Value(array());
{ double i_93365 = 0.0;
for (; (i_93365 < 9.0); (i_93365 = (i_93365 + 1.0))) {
{
double a2_93366 = ({ double t223082 = ((-0.5) + (i_93365 / 8.0)); (t223082 + (0.1 * (num(({ const Value t223081[] = {s2_93363, Value(i_93365)}; call(G.hash_268, undefined, t223081, uint32_t(2)); })) - 0.5))); }); double L5_93367 = (0.7 + (0.3 * num(({ const Value t223083[] = {s2_93363, Value(i_93365), Value(2.0)}; call(G.hash_268, undefined, t223083, uint32_t(3)); })))); double x_93368 = ((std::sin(a2_93366) * L5_93367) * 0.8); double y_93369 = (std::cos(a2_93366) * L5_93367);
(void)({ const Value t223084 = m3_93364; ({ const Value t223085[] = {listed({listed({Value(((a2_93366 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_93368 * 0.5)), Value((y_93369 * 0.7))}), listed({Value(x_93368), Value(y_93369)}), listed({Value(((x_93368 * 0.5) + 0.02)), Value((y_93369 * 0.68))}), listed({Value(((a2_93366 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t223084, NM(2), SITE(139890), t223085, uint32_t(1)); }); });
if (truthy(double(i32(i_93365) & i32(1.0)))) {
(void)({ const Value t223086 = m3_93364; ({ const Value t223087[] = {({ const Value t223088[] = {add(s2_93363, Value(i_93365)), Value((x_93368 * 1.06)), Value((y_93369 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t223088, uint32_t(7)); })}; invoke(t223086, NM(2), SITE(139891), t223087, uint32_t(1)); }); });
}
}
} }
return ({ const Value t223089[] = {m3_93364}; call(G.many3_3207, undefined, t223089, uint32_t(1)); });
}
// season3 122496
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_93410 = c[0]; Value d_93411 = c[1]; 
double k_93412 = Jround((num(d_93411) * 2.0));
if ((!equal(get(G.season3_3968, NM(152), SITE(139897)), Value(k_93412)) || !equal(get(G.season3_3968, NM(117), SITE(139898)), leaf4_93410))) {
{
(void)({ const double t223139 = k_93412; set(G.season3_3968, NM(152), Value(t223139), SITE(139899)); t223139; });
(void)({ const Value t223140 = leaf4_93410; set(G.season3_3968, NM(117), t223140, SITE(139900)); t223140; });
Value l2_93414 = ({ Value t223143 = G.season3_3968; ({ const Value t223142 = ({ Obj* t223141 = object(1); copyInto(t223141, leaf4_93410); Value{t223141}; }); set(t223143, NM(296), t223142, SITE(139901)); t223142; }); }); Value spring2_93416 = ({ const Value t223144[] = {d_93411, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3920, undefined, t223144, uint32_t(5)); });
for (Walk t223145(listed({TX(2479), TX(2446), TX(2433), TX(2540), TX(2390), TX(1823)})); t223145.next();) { Value n3_93420 = t223145.now();
(void)({ Value t223146 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15580(n3_93420, t223146, Value((0.5 * num(spring2_93416))), l2_93414); });
}
(void)({ Value t223148 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15580(TX(2578), t223148, Value((0.4 * num(({ const Value t223147[] = {d_93411, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3920, undefined, t223147, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223150 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15580(TX(2447), t223150, Value((0.45 * num(({ const Value t223149[] = {d_93411, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3920, undefined, t223149, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223152 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15580(TX(1823), t223152, Value((0.8 * num(({ const Value t223151[] = {d_93411, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3920, undefined, t223151, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223155 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15580(TX(1823), t223155, ({ const Value t223153 = G.WHEN_3921; ({ const Value t223154[] = {d_93411}; invoke(t223153, NM(3366), SITE(139902), t223154, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223158 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15580(TX(2479), t223158, Value((0.94 * num(({ const Value t223156 = G.WHEN_3921; ({ const Value t223157[] = {d_93411}; invoke(t223156, NM(3367), SITE(139903), t223157, uint32_t(1)); }); })))), l2_93414); });
(void)({ Value t223161 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15580(TX(2446), t223161, ({ const Value t223159 = G.WHEN_3921; ({ const Value t223160[] = {d_93411}; invoke(t223159, NM(53), SITE(139904), t223160, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223164 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15580(TX(2390), t223164, Value((0.9 * num(({ const Value t223162 = G.WHEN_3921; ({ const Value t223163[] = {d_93411}; invoke(t223162, NM(53), SITE(139905), t223163, uint32_t(1)); }); })))), l2_93414); });
(void)({ Value t223167 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15580(TX(2433), t223167, ({ const Value t223165 = G.WHEN_3921; ({ const Value t223166[] = {d_93411}; invoke(t223165, NM(3368), SITE(139906), t223166, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223169 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15580(TX(2540), t223169, Value((0.8 * num(({ const Value t223168[] = {d_93411, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3920, undefined, t223168, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223172 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15580(TX(13660), t223172, ({ const Value t223170 = G.WHEN_3921; ({ const Value t223171[] = {d_93411}; invoke(t223170, NM(3369), SITE(139907), t223171, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223175 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15580(TX(13660), t223175, ({ const Value t223173 = G.WHEN_3921; ({ const Value t223174[] = {d_93411}; invoke(t223173, NM(294), SITE(139908), t223174, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223177 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15580(TX(29), t223177, Value((0.8 * num(({ const Value t223176[] = {d_93411, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3920, undefined, t223176, uint32_t(5)); })))), l2_93414); });
(void)({ Value t223180 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15580(TX(13661), t223180, ({ const Value t223178 = G.WHEN_3921; ({ const Value t223179[] = {d_93411}; invoke(t223178, NM(3370), SITE(139909), t223179, uint32_t(1)); }); }), l2_93414); });
(void)({ Value t223183 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15580(TX(13662), t223183, Value((0.8 * num(({ const Value t223181 = G.WHEN_3921; ({ const Value t223182[] = {d_93411}; invoke(t223181, NM(3371), SITE(139910), t223182, uint32_t(1)); }); })))), l2_93414); });
for (Keys t223184(G.HELD_3961); t223184.next();) { Value n3_93421 = t223184.now();
{
bool off3_93422 = (equal(n3_93421, TX(1823)) ? (less(d_93411, Value(80.0), 0) || less(d_93411, Value(344.0), 1)) : (equal(n3_93421, TX(2479)) ? (less(d_93411, Value(90.0), 0) || less(d_93411, Value(353.0), 1)) : (equal(n3_93421, TX(2433)) ? (less(d_93411, Value(96.0), 0) || less(d_93411, Value(346.0), 1)) : (less(d_93411, Value(94.0), 0) || less(d_93411, Value(341.0), 1)))));
if (off3_93422) {
(void)({ const Value t223185 = G.BARE2_3967; put(l2_93414, n3_93421, t223185); t223185; });
}
}
}
}
}
Value l_93413 = get(G.season3_3968, NM(296), SITE(139911));
if (truthy(G.POOL3_3962)) {
for (Keys t223186(G.HELD_3961); t223186.next();) { Value n3_93423 = t223186.now();
(void)({ Value t223190 = G.POOL3_3962; ({ const Value t223189 = ({ Value t223188 = element(G.HELD_3961, n3_93423); element(t223188, (({ Value t223187 = element(l_93413, n3_93423); equal(t223187, G.BARE2_3967); }) ? 1.0 : 0.0)); }); put(t223190, n3_93423, t223189); t223189; }); });
}
}
return l_93413;
}
// bays 124260
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93764 = c[0]; Value P15_93765 = c[1]; Value x_93766 = c[2]; Value w_93767 = c[3]; Value b_93768 = c[4]; Value h4_93769 = c[5]; Value n3_93770 = c[6]; Value red_93771 = c[7]; Value s2_93772 = c[8]; Value t223701 = c[9]; if (t223701.undef()) t223701 = Value(1.0); Value open11_93773 = t223701; 
Value f3_93774 = ({ const Value t223702[] = {K2_93764}; call(G.near6_3195, undefined, t223702, uint32_t(1)); }); Value wood5_93775 = ({ const Value t223703[] = {(truthy(red_93771) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_93774, undefined, t223703, uint32_t(1)); }); double W9_93776 = (num(w_93767) / num(n3_93770));
(void)({ const Value t223704 = P15_93765; ({ const Value t223705[] = {Value((num(x_93766) - (num(w_93767) / 2.0))), b_93768, w_93767, h4_93769, ({ const Value t223706[] = {G.PLASTER4_4026}; call(f3_93774, undefined, t223706, uint32_t(1)); })}; invoke(t223704, NM(488), SITE(140175), t223705, uint32_t(5)); }); });
{ double e_93777 = 0.0;
for (; less(Value(e_93777), n3_93770, 0); (e_93777 = (e_93777 + 1.0))) {
{
double a2_93778 = ({ double t223708 = (num(x_93766) - (num(w_93767) / 2.0)); (t223708 + (e_93777 * W9_93776)); }); bool mid6_93779 = less(Value(std::fabs(({ double t223709 = e_93777; (t223709 - ((num(n3_93770) - 1.0) / 2.0)); }))), open11_93773, 2);
if (mid6_93779) {
(void)({ const Value t223710[] = {K2_93764, P15_93765, Value((a2_93778 + 0.1)), b_93768, Value((W9_93776 - 0.2)), Value((num(h4_93769) * 0.72)), Value(4.0), s2_93772, wood5_93775}; call(G.shoji_4028, undefined, t223710, uint32_t(9)); });
} else {
{
(void)({ const Value t223711 = P15_93765; ({ const Value t223712[] = {Value((a2_93778 + 0.1)), b_93768, Value((W9_93776 - 0.2)), Value((num(h4_93769) * 0.34)), ({ const Value t223713[] = {(truthy(red_93771) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93774, undefined, t223713, uint32_t(1)); })}; invoke(t223711, NM(488), SITE(140176), t223712, uint32_t(5)); }); });
if (less(get(P15_93765, NM(302), SITE(140177)), Value(3.0), 1)) {
(void)({ const Value t223714 = P15_93765; ({ const Value t223715[] = {({ const Value t223716 = global(NM(122), SITE(140178)); ({ const Value t223717[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15654, "", 2, {Value(a2_93778), Value(W9_93776), b_93768, h4_93769}, 2))}; invoke(t223716, NM(123), SITE(140179), t223717, uint32_t(2)); }); }), ({ const Value t223718[] = {(truthy(red_93771) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93774, undefined, t223718, uint32_t(1)); }), Value(1.0)}; invoke(t223714, NM(210), SITE(140180), t223715, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t223719 = P15_93765; ({ const Value t223720[] = {({ const Value t223721 = global(NM(122), SITE(140181)); ({ const Value t223722[] = {made(SHAPE(6), {add(n3_93770, Value(1.0))}), Value(function(w15655, "", 2, {x_93766, w_93767, Value(W9_93776), b_93768, h4_93769}, 2))}; invoke(t223721, NM(123), SITE(140182), t223722, uint32_t(2)); }); }), wood5_93775, Value(Jmax(1.2, (0.34 * num(get(P15_93765, NM(302), SITE(140183))))))}; invoke(t223719, NM(210), SITE(140184), t223720, uint32_t(3)); }); });
(void)({ const Value t223723 = P15_93765; ({ const Value t223724[] = {Value(((num(x_93766) - (num(w_93767) / 2.0)) - 0.2)), add(b_93768, Value((num(h4_93769) * 0.74))), add(w_93767, Value(0.4)), Value(0.26), wood5_93775, Value(false)}; invoke(t223723, NM(488), SITE(140185), t223724, uint32_t(6)); }); });
(void)({ const Value t223725 = P15_93765; ({ const Value t223726[] = {Value(((num(x_93766) - (num(w_93767) / 2.0)) - 0.2)), Value((num(add(b_93768, h4_93769)) - 0.3)), add(w_93767, Value(0.4)), Value(0.3), wood5_93775, Value(false)}; invoke(t223725, NM(488), SITE(140186), t223726, uint32_t(6)); }); });
return undefined;
}
// goes 124548
Value w15666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93841 = c[0]; Value X_93842 = c[1]; Value z_93843 = c[2]; Value seed2_93844 = c[3]; Value len3_93845 = c[4]; Value v_93846 = c[5]; Value t223841 = c[6]; if (t223841.undef()) t223841 = Value(object()); Value o_93847 = t223841; Value f3_93848 = c[7]; 
double dir_93849 = (less(({ const Value t223842[] = {seed2_93844, Value(31.0)}; call(G.hash_268, undefined, t223842, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t223845 = listOf(({ const Value t223843[] = {get(K2_93841, NM(507), SITE(140242)), v_93846, len3_93845, Value((num(({ const Value t223844[] = {seed2_93844, Value(32.0)}; call(G.hash_268, undefined, t223844, uint32_t(2)); })) * num(len3_93845))), Value(4.0)}; call(G.way_3979, undefined, t223843, uint32_t(5)); })); Value u_93850 = element(t223845, 0.0); Value a2_93851 = element(t223845, 1.0); Value k_93852 = ({ const Value t223846 = K2_93841; ({ const Value t223847[] = {seed2_93844}; invoke(t223846, NM(578), SITE(140243), t223847, uint32_t(1)); }); });
if (less(a2_93851, Value(0.02), 0)) {
return undefined;
}
Value c2_93853 = get(K2_93841, NM(186), SITE(140244)); Value g_93854 = get(c2_93853, NM(30), SITE(140245));
(void)({ const double t223848 = (num(g_93854) * num(a2_93851)); set(c2_93853, NM(30), Value(t223848), SITE(140246)); t223848; });
if (truthy(f3_93848)) {
(void)({ const Value t223849[] = {add(X_93842, Value((dir_93849 * num(u_93850)))), Value(dir_93849), u_93850}; call(f3_93848, undefined, t223849, uint32_t(3)); });
} else {
(void)({ const Value t223850 = K2_93841; ({ const Value t223851[] = {add(X_93842, Value((dir_93849 * num(u_93850)))), z_93843, ({ Obj* t223852 = object(4); copyInto(t223852, k_93852); t223852->put(NM(370), Value(dir_93849)); t223852->put(NM(784), Value(((num(u_93850) / 0.72) * M_PI))); copyInto(t223852, o_93847); Value{t223852}; })}; invoke(t223850, NM(579), SITE(140247), t223851, uint32_t(3)); }); });
}
(void)({ const Value t223853 = g_93854; set(c2_93853, NM(30), t223853, SITE(140248)); t223853; });
return undefined;
}
// DAYTIME 126471
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value t_94742 = c[0]; 
return Value(Jmin(1.0, ({ double t226308 = ({ double t226306 = (0.05 + (0.75 * num(({ const Value t226304[] = {t_94742, Value(11.0), Value(2.4)}; call(G.bump2_4092, undefined, t226304, uint32_t(3)); })))); (t226306 + (0.8 * num(({ const Value t226305[] = {t_94742, Value(15.6), Value(2.4)}; call(G.bump2_4092, undefined, t226305, uint32_t(3)); })))); }); (t226308 + (0.3 * num(({ const Value t226307[] = {t_94742, Value(19.0), Value(1.6)}; call(G.bump2_4092, undefined, t226307, uint32_t(3)); })))); })));
}
// salarymen 126858
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95005 = c[0]; Value q2_95006 = c[1]; Value T6_95007 = c[2]; 
bool eve6_95008 = less(({ const Value t227133[] = {K2_95005}; call(G.hourOf_3917, undefined, t227133, uint32_t(1)); }), Value(18.0), 1); double n3_95009 = 3.0;
{ double j_95010 = 0.0;
for (; (j_95010 < n3_95009); (j_95010 = (j_95010 + 1.0))) {
{
double s2_95011 = ({ double t227135 = (num(get(q2_95006, NM(532), SITE(141990))) * 5.0); (t227135 + j_95010); }); double dir_95012 = (less(({ const Value t227136 = T6_95007; ({ const Value t227137[] = {Value(1.0)}; invoke(t227136, NM(61), SITE(141991), t227137, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227142 = listOf(({ const Value t227138[] = {get(K2_95005, NM(507), SITE(141992)), Value((eve6_95008 ? 1.0 : 1.5)), Value(50.0), Value(({ double t227141 = (num(({ const Value t227139 = T6_95007; ({ const Value t227140[] = {Value(2.0)}; invoke(t227139, NM(61), SITE(141993), t227140, uint32_t(1)); }); })) * 50.0); (t227141 + (j_95010 * (eve6_95008 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3979, undefined, t227138, uint32_t(5)); })); Value u_95013 = element(t227142, 0.0); Value a2_95014 = element(t227142, 1.0); Value g_95015 = get(get(K2_95005, NM(186), SITE(141994)), NM(30), SITE(141995));
if (less(a2_95014, Value(0.02), 0)) {
continue;
}
(void)({ Value t227144 = get(K2_95005, NM(186), SITE(141996)); ({ const double t227143 = (num(g_95015) * num(a2_95014)); set(t227144, NM(30), Value(t227143), SITE(141997)); t227143; }); });
Value X_95016 = ({ Value t227145 = get(q2_95006, NM(103), SITE(141998)); add(t227145, Value((dir_95012 * num(u_95013)))); });
(void)({ const Value t227146 = K2_95005; ({ const Value t227147[] = {X_95016, ({ Value t227148 = get(q2_95006, NM(522), SITE(141999)); add(t227148, Value((0.2 * j_95010))); }), ({ Obj* t227149 = object(5); copyInto(t227149, ({ const Value t227150 = K2_95005; ({ const Value t227151[] = {Value(s2_95011)}; invoke(t227150, NM(578), SITE(142000), t227151, uint32_t(1)); }); })); t227149->put(NM(588), ({ Value t227152 = listed({TX(13762), TX(13763), TX(13764)}); element(t227152, j_95010); })); t227149->put(NM(258), ({ Value t227153 = listed({TX(13762), TX(13763), TX(13764)}); element(t227153, j_95010); })); t227149->put(NM(370), Value(dir_95012)); t227149->put(NM(784), ({ Value t227155 = ({ const Value t227154[] = {u_95013}; call(G.step3_4080, undefined, t227154, uint32_t(1)); }); add(t227155, Value(j_95010)); })); Value{t227149}; })}; invoke(t227146, NM(579), SITE(142001), t227147, uint32_t(3)); }); });
Value P15_95017 = ({ const Value t227156[] = {K2_95005, ({ const Value t227157 = K2_95005; ({ const Value t227158[] = {X_95016, get(q2_95006, NM(522), SITE(142002))}; invoke(t227157, NM(523), SITE(142003), t227158, uint32_t(2)); }); }), ({ const Value t227159 = K2_95005; ({ const Value t227160[] = {({ const Value t227161 = get(K2_95005, NM(515), SITE(142004)); ({ const Value t227162[] = {X_95016}; invoke(t227161, NM(42), SITE(142005), t227162, uint32_t(1)); }); }), get(q2_95006, NM(522), SITE(142006))}; invoke(t227159, NM(524), SITE(142007), t227160, uint32_t(2)); }); }), get(T6_95007, NM(302), SITE(142008)), null, Value(dir_95012)}; call(G.pen6_3919, undefined, t227156, uint32_t(6)); });
(void)({ const Value t227163 = P15_95017; ({ const Value t227164[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t227166 = ({ const Value t227165[] = {K2_95005}; call(G.near6_3195, undefined, t227165, uint32_t(1)); }); ({ const Value t227167[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t227166, undefined, t227167, uint32_t(1)); }); }), Value(false)}; invoke(t227163, NM(488), SITE(142009), t227164, uint32_t(6)); }); });
(void)({ const Value t227168 = g_95015; set(get(K2_95005, NM(186), SITE(142010)), NM(30), t227168, SITE(142011)); t227168; });
}
} }
return undefined;
}
// species 128125
Value w15960(const Call& c) { (void)c;     Value r4_95710 = c[0]; 
return (less(r4_95710, Value(0.5), 0) ? listed({TX(2389), Value(12.0), Value(22.0)}) : (less(r4_95710, Value(0.78), 0) ? listed({TX(2390), Value(7.0), Value(13.0)}) : (less(r4_95710, Value(0.9), 0) ? listed({TX(2578), Value(8.0), Value(13.0)}) : listed({TX(1823), Value(5.0), Value(8.0)}))));
}
// species 128403
Value w15966(const Call& c) { (void)c;     Value r4_95716 = c[0]; 
return (less(r4_95716, Value(0.4), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : (less(r4_95716, Value(0.66), 0) ? listed({TX(1823), Value(5.0), Value(9.0)}) : (less(r4_95716, Value(0.84), 0) ? listed({TX(2441), Value(6.0), Value(11.0)}) : listed({TX(2578), Value(8.0), Value(13.0)}))));
}
// at 130703
Value w16118(const Call& c) { (void)c;   const Value p_96321 = c.fn->held_()[0]; const Value v_96324 = c.fn->held_()[1]; const Value h4_96323 = c.fn->held_()[2]; const Value out10_96317 = c.fn->held_()[3];  Value a2_96325 = c[0]; Value y_96326 = c[1]; 
return listed({({ Value t229990 = ({ Value t229989 = get(p_96321, NM(7), SITE(143798)); add(t229989, element(v_96324, 0.0)); }); add(t229990, Value((num(get(p_96321, NM(126), SITE(143799))) * num(a2_96325)))); }), Value(({ Value t229991 = add(h4_96323, y_96326); (num(t229991) - num(get(out10_96317, NM(8), SITE(143800)))); })), Value(({ Value t229993 = ({ Value t229992 = get(p_96321, NM(522), SITE(143801)); add(t229992, element(v_96324, 1.0)); }); (num(t229993) - (num(get(p_96321, NM(186), SITE(143802))) * num(a2_96325))); }))});
}
// paint 131165
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96479 = c[0]; Value sc_96480 = c[1]; Value L5_96481 = c[2]; Value i_96482 = c[3]; 
const Value t230161 = T6_96479; needObject(t230161); Value box11_96483 = get(t230161, NM(488), SITE(143848)); Value flat12_96484 = get(t230161, NM(212), SITE(143849)); Value m3_96485 = get(i_96482, NM(103), SITE(143850)); double x_96486 = 14.6; double o0_96487 = 7.2; double o1_96488 = 18.2; double y_96489 = 4.45; double t_96490 = 5.8; Value w_96491 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t230163 = listOf(({ const Value t230162[] = {get(sc_96480, NM(4), SITE(143851)), m3_96485}; call(G.bandsOf_1249, undefined, t230162, uint32_t(2)); })); Value c0_96492 = element(t230163, 0.0); Value c1_96493 = element(t230163, 1.0);
(void)({ const Value t230164[] = {Value((num(m3_96485) - x_96486)), add(m3_96485, Value(x_96486)), Value(o0_96487), Value(o1_96488), Value(y_96489), Value(t_96490), w_96491, Value(3.0), Value(10.0)}; call(box11_96483, undefined, t230164, uint32_t(9)); });
if (less(get(sc_96480, NM(559), SITE(143852)), Value(0.2), 1)) {
(void)({ const Value t230165[] = {Value((num(m3_96485) - x_96486)), add(m3_96485, Value(x_96486)), Value(o0_96487), Value(o1_96488), ({ const Value t230166 = sc_96480; ({ const Value t230167[] = {w_96491}; invoke(t230166, NM(512), SITE(143853), t230167, uint32_t(1)); }); }), Value((t_96490 + 0.01))}; call(flat12_96484, undefined, t230165, uint32_t(6)); });
}
(void)({ const Value t230168[] = {T6_96479, L5_96481, Value(((num(m3_96485) - x_96486) - 0.03)), add(add(m3_96485, Value(x_96486)), Value(0.03)), Value((o0_96487 - 0.03)), Value((o1_96488 + 0.03)), Value(y_96489), Value((y_96489 + 0.24)), c0_96492}; call(G.ring4_4308, undefined, t230168, uint32_t(9)); });
(void)({ const Value t230169[] = {T6_96479, L5_96481, Value(((num(m3_96485) - x_96486) - 0.03)), add(add(m3_96485, Value(x_96486)), Value(0.03)), Value((o0_96487 - 0.03)), Value((o1_96488 + 0.03)), Value((t_96490 - 0.16)), Value((t_96490 + 0.02)), c1_96493}; call(G.ring4_4308, undefined, t230169, uint32_t(9)); });
for (Walk t230170(listed({Value((-9.9)), Value(9.9)})); t230170.next();) { Value s2_96499 = t230170.now();
{
(void)({ const Value t230171[] = {Value((num(add(m3_96485, s2_96499)) - 0.3)), add(add(m3_96485, s2_96499), Value(0.3)), Value((G.P13_4294 - 0.3)), Value((G.P13_4294 + 0.3)), Value(0.15), Value(y_96489), w_96491}; call(box11_96483, undefined, t230171, uint32_t(7)); });
(void)({ const Value t230172[] = {Value((num(add(m3_96485, s2_96499)) - 0.32)), add(add(m3_96485, s2_96499), Value(0.32)), Value((G.P13_4294 - 0.32)), Value((G.P13_4294 + 0.32)), Value(0.15), Value(1.3), c0_96492}; call(box11_96483, undefined, t230172, uint32_t(7)); });
}
}
Value hue3_96495 = listed({c1_96493, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_96492}); double b_96496 = (y_96489 + 0.3); double h4_96497 = (y_96489 + 1.02); double d_96498 = 0.04;
{ double e_96504 = 0.0;
for (; (e_96504 < 18.0); (e_96504 = (e_96504 + 1.0))) {
{
double s2_96505 = ({ double t230174 = (num(m3_96485) - 13.5); (t230174 + (1.5 * e_96504)); });
if ((std::fabs(((s2_96505 + 0.75) - num(m3_96485))) > 3.4)) {
(void)({ Value t230181 = ({ const Value t230175 = T6_96479; ({ const Value t230176[] = {Value((s2_96505 + 1.5)), Value((o0_96487 - d_96498)), Value(b_96496)}; invoke(t230175, NM(60), SITE(143854), t230176, uint32_t(3)); }); }); Value t230182 = ({ const Value t230177 = T6_96479; ({ const Value t230178[] = {Value(s2_96505), Value((o0_96487 - d_96498)), Value(b_96496)}; invoke(t230177, NM(60), SITE(143855), t230178, uint32_t(3)); }); }); Value t230183 = ({ const Value t230179 = T6_96479; ({ const Value t230180[] = {Value((s2_96505 + 0.75)), Value((o0_96487 - d_96498)), Value(h4_96497)}; invoke(t230179, NM(60), SITE(143856), t230180, uint32_t(3)); }); }); f16139(t230181, t230182, t230183, element(hue3_96495, Jmod(e_96504, 3.0)), L5_96481); });
}
}
} }
for (Walk t230184(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t230184.next();) { const Value t230185 = listOf(t230184.now()); Value o_96506 = element(t230185, 0.0); Value e_96507 = element(t230185, 1.0);
(void)({ Value t230192 = ({ const Value t230186 = T6_96479; ({ const Value t230187[] = {Value(((num(m3_96485) - x_96486) - d_96498)), o_96506, Value(b_96496)}; invoke(t230186, NM(60), SITE(143857), t230187, uint32_t(3)); }); }); Value t230193 = ({ const Value t230188 = T6_96479; ({ const Value t230189[] = {Value(((num(m3_96485) - x_96486) - d_96498)), add(o_96506, Value(1.2)), Value(b_96496)}; invoke(t230188, NM(60), SITE(143858), t230189, uint32_t(3)); }); }); Value t230194 = ({ const Value t230190 = T6_96479; ({ const Value t230191[] = {Value(((num(m3_96485) - x_96486) - d_96498)), add(o_96506, Value(0.6)), Value(h4_96497)}; invoke(t230190, NM(60), SITE(143859), t230191, uint32_t(3)); }); }); f16139(t230192, t230193, t230194, element(hue3_96495, e_96507), L5_96481); });
}
return Value(y_96489);
}
// function 132928
Value w16255(const Call& c) { (void)c;     Value q2_97204 = c[0]; 
return listed({element(q2_97204, 0.0), ({ const Value t231171 = ({ const Value t231169 = ({ const Value t231167 = q2_97204; ({ const Value t231168[] = {Value(2.0)}; invoke(t231167, NM(74), SITE(144460), t231168, uint32_t(1)); }); }); ({ const Value t231170[] = {TX(67)}; invoke(t231169, NM(20), SITE(144461), t231170, uint32_t(1)); }); }); ({ const Value t231172[] = {Value(function(w16256, "", 1, {}, 2))}; invoke(t231171, NM(16), SITE(144462), t231172, uint32_t(1)); }); })});
}
// function 133759
Value w16353(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97845 = c.fn->held_()[0]; const Value K2_97841 = c.fn->held_()[1];  Value X_97895 = c[0]; Value i_97896 = c[1]; Value h4_97897 = c[2]; 
double n3_97898 = (less(({ const Value t232478[] = {Value(1.0)}; call(h4_97897, undefined, t232478, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_97899 = (0.14 * (num(({ const Value t232479[] = {Value(2.0)}; call(h4_97897, undefined, t232479, uint32_t(1)); })) - 0.5));
{ double e_97900 = 0.0;
for (; (e_97900 < n3_97898); (e_97900 = (e_97900 + 1.0))) {
{
Value c2_97901 = ({ Value t232482 = listed({lime_97845, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_97845, ({ const Value t232481[] = {get(G.C2_4392, NM(995), SITE(145078)), Value(1.3)}; call(G.dim10_4391, undefined, t232481, uint32_t(2)); })}); element(t232482, Jmod(num(add(i_97896, Value(e_97900))), 4.0)); });
(void)({ const Value t232483 = K2_97841; ({ const Value t232484[] = {({ Value t232485 = add(X_97895, Value(0.34)); add(t232485, Value((0.03 * double(i32(e_97900) & i32(1.0))))); }), Value((0.4 + k_97899)), Value((e_97900 * 0.22)), Value(((e_97900 * 0.22) + 0.2)), Value(0.33), ({ const Value t232486[] = {c2_97901, Value((0.84 + (0.22 * num(({ const Value t232487[] = {Value(3.0), Value(e_97900)}; call(h4_97897, undefined, t232487, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232486, uint32_t(2)); }), Value((e_97900 == (n3_97898 - 1.0)))}; invoke(t232483, NM(989), SITE(145079), t232484, uint32_t(7)); }); });
if (truthy(({ const bool t232488 = (e_97900 == (n3_97898 - 1.0)); !t232488 ? Value(t232488) : get(K2_97841, NM(1850), SITE(145080)); }))) {
(void)({ const Value t232489 = K2_97841; ({ const Value t232490[] = {({ Value t232491 = add(X_97895, Value(0.34)); add(t232491, Value((0.03 * double(i32(e_97900) & i32(1.0))))); }), Value((0.4 + k_97899)), Value(((e_97900 * 0.22) + 0.2)), Value(((e_97900 * 0.22) + 0.206)), Value(0.17), ({ const Value t232492[] = {get(G.C2_4392, NM(995), SITE(145081)), Value(0.8)}; call(G.dim10_4391, undefined, t232492, uint32_t(2)); }), Value(1.0)}; invoke(t232489, NM(989), SITE(145082), t232490, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 134055
Value w16382(const Call& c) { (void)c;     Value X_98067 = c[0]; 
return (less(X_98067, Value(60.0), 0) ? TX(13861) : TX(13862));
}
// rimAt 135350
Value w16437(const Call& c) { (void)c;     Value w_98365 = c[0]; Value X_98366 = c[1]; 
return ({ const Value t234051 = w_98365; ({ const Value t234052[] = {X_98366, Value(function(w16438, "", 1, {}, 2))}; invoke(t234051, NM(267), SITE(145917), t234052, uint32_t(2)); }); });
}
// up6 135522
double f16446(Value s2_98389, Value o_98390, Value sc_98378, Value out10_98381) { 
Value p_98391 = ({ const Value t234064 = sc_98378; ({ const Value t234065[] = {s2_98389, out10_98381}; invoke(t234064, NM(178), SITE(145924), t234065, uint32_t(2)); }); });
return (less(o_98390, add(get(p_98391, NM(774), SITE(145927)), Value(0.05)), 1) ? ({ Value t234068 = ({ const Value t234066 = sc_98378; ({ const Value t234067[] = {p_98391, Value(1.0), o_98390, s2_98389}; invoke(t234066, NM(775), SITE(145925), t234067, uint32_t(4)); }); }); (num(t234068) - num(get(p_98391, NM(552), SITE(145926)))); }) : 0.0);
}
Value w16446(const Call& c) { (void)c; const Value sc_98378 = c.fn->held_()[0]; const Value out10_98381 = c.fn->held_()[1]; return Value(f16446(c[0], c[1], sc_98378, out10_98381)); }
// E2 136546
Value f16587(Value q2_99096, Value pt_98968, Value o_99085, double R6_99086) { 
return Value(function(w16588, "", 2, {pt_98968, q2_99096, o_99085, Value(R6_99086)}, 2));
}
// function 136675
Value w16614(const Call& c) { (void)c;     Value q3_99272 = c[0]; 
return listed({Value((num(get(q3_99272, NM(60), SITE(146833))) - 0.3)), get(q3_99272, NM(60), SITE(146834)), get(q3_99272, NM(129), SITE(146835)), add(get(q3_99272, NM(129), SITE(146836)), Value(0.3))});
}
// at19 136830
Value f16659(Value p_99499, Value o2_99500, Value y_99501, Value pt_99490) { 
return ({ const Value t235844[] = {p_99499, o2_99500, Value((num(y_99501) - num(get(p_99499, NM(552), SITE(147028)))))}; call(pt_99490, undefined, t235844, uint32_t(3)); });
}
Value w16659(const Call& c) { (void)c; const Value pt_99490 = c.fn->held_()[0]; return Value(f16659(c[0], c[1], c[2], pt_99490)); }
// function 137280
Value w16749(const Call& c) { (void)c;     Value e_99904 = c[0]; 
return Value(({ Value t236471 = get(get(e_99904, NM(473), SITE(147608)), NM(7), SITE(147609)); !equal(t236471, ({ 0.0; undefined; })); }));
}
// lum 137407
Value w16781(const Call& c) { (void)c;     Value c2_100079 = c[0]; 
return Value((truthy(c2_100079) ? ({ double t236616 = ({ double t236615 = (num(element(c2_100079, 0.0)) * 0.3); (t236615 + (num(element(c2_100079, 1.0)) * 0.59)); }); (t236616 + (num(element(c2_100079, 2.0)) * 0.11)); }) : 128.0));
}
// convex 137807
Value w16793(const Call& c) { (void)c;     Value p_100116 = c[0]; 
{ double i_100117 = 0.0;
for (; ({ double t236697 = i_100117; less(Value(t236697), lengthOf(p_100116, SITE(147803)), 0); }); (i_100117 = (i_100117 + 1.0))) {
{
Value a2_100118 = element(p_100116, i_100117); Value b_100119 = element(p_100116, ({ double t236698 = (i_100117 + 1.0); Jmod(t236698, num(lengthOf(p_100116, SITE(147804)))); })); Value c2_100120 = element(p_100116, ({ double t236699 = (i_100117 + 2.0); Jmod(t236699, num(lengthOf(p_100116, SITE(147805)))); }));
if ((({ double t236706 = ({ double t236702 = ({ Value t236700 = element(b_100119, 0.0); (num(t236700) - num(element(a2_100118, 0.0))); }); (t236702 * ({ Value t236701 = element(c2_100120, 1.0); (num(t236701) - num(element(b_100119, 1.0))); })); }); (t236706 - ({ double t236705 = ({ Value t236703 = element(b_100119, 1.0); (num(t236703) - num(element(a2_100118, 1.0))); }); (t236705 * ({ Value t236704 = element(c2_100120, 0.0); (num(t236704) - num(element(b_100119, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// japan 140854
Value w16915(const Call& c) { (void)c;     Value c2_100499 = c[0]; 
double mid6_100500 = (num(({ Value t237567 = get(c2_100499, NM(461), SITE(148398)); add(t237567, get(c2_100499, NM(101), SITE(148399))); })) / 2.0); Value l_100501 = Value(array());
if (truthy(get(get(c2_100499, NM(329), SITE(148400)), NM(1766), SITE(148401)))) {
(void)({ const Value t237568 = l_100501; ({ const Value t237569[] = {listed({Value(mid6_100500), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w16916, "", 1, {Value(mid6_100500)}, 2))})}; invoke(t237568, NM(2), SITE(148402), t237569, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100499, NM(329), SITE(148403)), NM(1776), SITE(148404)))) {
(void)({ const Value t237570 = l_100501; ({ const Value t237571[] = {listed({Value(mid6_100500), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w16917, "", 1, {Value(mid6_100500)}, 2))})}; invoke(t237570, NM(2), SITE(148405), t237571, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100499, NM(329), SITE(148406)), NM(1777), SITE(148407)))) {
{
Value X_100504 = ({ Value t237573 = get(c2_100499, NM(461), SITE(148408)); add(t237573, Value((({ Value t237572 = get(c2_100499, NM(101), SITE(148409)); (num(t237572) - num(get(c2_100499, NM(461), SITE(148410)))); }) * 0.46))); });
(void)({ const Value t237574 = l_100501; ({ const Value t237575[] = {listed({X_100504, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w16918, "", 1, {X_100504}, 2)), Value(0.0)})}; invoke(t237574, NM(2), SITE(148411), t237575, uint32_t(1)); }); });
}
}
return l_100501;
}
// F6 141768
Value f17016(Value c2_101069, double l_101070, double r__101071, double e_101072, double k_101064, double i_101061, Value n3_101062) { 
return made(SHAPE(655), {({ const Value t238774 = c2_101069; ({ const Value t238775[] = {Value(function(w17017, "", 1, {Value(k_101064)}, 2))}; invoke(t238774, NM(16), SITE(149328), t238775, uint32_t(1)); }); }), Value(0.8), Value(l_101070), Value(r__101071), Value(((num(add(Value((((i_101061 + 90000.0) * 64.0) + 40.0)), n3_101062)) * 2.0) + e_101072))});
}
// function 141975
Value w17059(const Call& c) { (void)c;   const Value col_101173 = c.fn->held_()[0]; const Value side8_101171 = c.fn->held_()[1];  Value p_101280 = c[0]; Value i_101281 = c[1]; 
(void)({ Value t239457 = (less(side8_101171, Value(0.0), 0) ? TX(13919) : TX(13920)); ({ const Value t239456 = element(element(col_101173, i_101281), 0.0); put(p_101280, t239457, t239456); t239456; }); });
return undefined;
}
// seaOf 142300
Value w17117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101497 = c[0]; 
Value W9_101498 = get(get(get(self, NM(4), SITE(150271)), NM(104), SITE(150272)), NM(561), SITE(150273)); const Value t239726 = listOf(({ const Value t239724 = get(self, NM(4), SITE(150274)); ({ const Value t239725[] = {s2_101497}; invoke(t239724, NM(658), SITE(150275), t239725, uint32_t(1)); }); })); Value a2_101499 = element(t239726, 0.0); Value b_101500 = element(t239726, 1.0); Value G23_101501 = get(get(self, NM(104), SITE(150276)), NM(619), SITE(150277)); Value own9_101502 = ({ const Value t239733 = ({ Value t239728; t239728 = ({ const Value t239729 = get(element(G23_101501, a2_101499), NM(676), SITE(150278)); if (t239729.none()) goto L239727; get(t239729, NM(168), SITE(150279)); }); L239727: t239728; }); truthy(t239733) ? t239733 : ({ Value t239731; t239731 = ({ const Value t239732 = get(element(G23_101501, b_101500), NM(676), SITE(150280)); if (t239732.none()) goto L239730; get(t239732, NM(168), SITE(150281)); }); L239730: t239731; }); });
if (truthy(own9_101502)) {
return own9_101502;
}
return (truthy(W9_101498) ? ({ const Value t239736 = ({ const Value t239735 = ({ const Value t239734 = element(W9_101498, a2_101499); truthy(t239734) ? t239734 : element(W9_101498, b_101500); }); truthy(t239735) ? t239735 : element(W9_101498, TX(2)); }); truthy(t239736) ? t239736 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t239737 = get(element(G23_101501, a2_101499), NM(676), SITE(150282)); truthy(t239737) ? t239737 : get(element(G23_101501, b_101500), NM(676), SITE(150283)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 142462
Value w17153(const Call& c) { (void)c;   const Value i_101693 = c.fn->held_()[0]; const Value s2_101694 = c.fn->held_()[1]; const Value f3_101696 = c.fn->held_()[2];  Value o_101698 = c[0]; 
return Value(((!equal(o_101698, i_101693) && less(get(o_101698, NM(103), SITE(150604)), Value(Jmax(num(s2_101694), num(f3_101696))), 0)) && less(get(o_101698, NM(101), SITE(150605)), Value(Jmin(num(s2_101694), num(f3_101696))), 1)));
}
// function 142916
Value w17227(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102109 = c.fn->held_()[0];  Value p2_102163 = c[0]; Value o_102164 = c[1]; Value X_102165 = c[2]; 
return ({ const Value t241303 = self; ({ const Value t241304[] = {p2_102163, get(i_102109, NM(271), SITE(151841)), Value(std::fabs(num(o_102164))), X_102165}; invoke(t241303, NM(775), SITE(151842), t241304, uint32_t(4)); }); });
}
// function 143399
Value w17280(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102642 = c[0]; 
return (truthy(({ const Value t241934 = self; ({ const Value t241935[] = {k_102642}; invoke(t241934, NM(2113), SITE(152479), t241935, uint32_t(1)); }); })) ? ({ const Value t241930 = self; ({ const Value t241931[] = {k_102642, Value(G.PIECE_4692), Value(10.0), ({ const Value t241932 = self; ({ const Value t241933[] = {k_102642}; invoke(t241932, NM(3490), SITE(152477), t241933, uint32_t(1)); }); }), Value(true)}; invoke(t241930, NM(3530), SITE(152478), t241931, uint32_t(5)); }); }) : null);
}
// spare 146360
Value w17521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103540 = c[0]; 
(void)({ const Value t244259 = get(self, NM(710), SITE(154676)); ({ const Value t244260[] = {t_103540}; invoke(t244259, NM(2), SITE(154677), t244260, uint32_t(1)); }); });
while (({ Value t244261 = lengthOf(get(self, NM(710), SITE(154678)), SITE(154679)); less(t244261, Value(G.SPARE_4824), 1); })) {
(void)({ const Value t244262 = get(self, NM(537), SITE(154680)); ({ const Value t244263[] = {({ const Value t244264 = get(self, NM(710), SITE(154681)); invoke(t244264, NM(224), SITE(154682), nullptr, uint32_t(0)); })}; invoke(t244262, NM(1144), SITE(154683), t244263, uint32_t(1)); }); });
}
return undefined;
}
// paint 146488
Value w17533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103620 = c[0]; Value q2_103621 = c[1]; 
Value c2_103622 = get(self, NM(186), SITE(154868)); Value size2_103623 = ({ const Value t244480 = self; ({ const Value t244481[] = {q2_103621}; invoke(t244480, NM(111), SITE(154869), t244481, uint32_t(1)); }); }); Value old3_103624 = get(get(K2_103620, NM(186), SITE(154870)), NM(1626), SITE(154871));
if (((!truthy(get(q2_103621, NM(174), SITE(154872))) || less(get(get(q2_103621, NM(174), SITE(154873)), NM(4), SITE(154874)), size2_103623, 0)) || ({ Value t244482 = get(get(q2_103621, NM(174), SITE(154875)), NM(4), SITE(154876)); less(t244482, Value((num(size2_103623) * 2.0)), 1); }))) {
{
if (truthy(get(q2_103621, NM(174), SITE(154877)))) {
(void)({ const Value t244483 = self; ({ const Value t244484[] = {get(q2_103621, NM(174), SITE(154878))}; invoke(t244483, NM(2257), SITE(154879), t244484, uint32_t(1)); }); });
}
(void)({ const Value t244487 = ({ const Value t244485 = self; ({ const Value t244486[] = {size2_103623}; invoke(t244485, NM(775), SITE(154880), t244486, uint32_t(1)); }); }); set(q2_103621, NM(174), t244487, SITE(154881)); t244487; });
}
}
Value S44_103625 = get(get(q2_103621, NM(174), SITE(154882)), NM(4), SITE(154883)); double M7_103626 = (num(S44_103625) / ({ Value t244489 = get(q2_103621, NM(62), SITE(154884)); Jmax(num(t244489), num(({ Value t244488 = get(q2_103621, NM(145), SITE(154885)); add(t244488, get(q2_103621, NM(1009), SITE(154886))); }))); })); Value z_103627 = ({ const Value t244490 = get(q2_103621, NM(1917), SITE(154887)); !t244490.none() ? t244490 : get(q2_103621, NM(522), SITE(154888)); }); Value X_103628 = ({ const Value t244491 = get(q2_103621, NM(1916), SITE(154889)); !t244491.none() ? t244491 : get(q2_103621, NM(481), SITE(154890)); }); double m3_103629 = ({ Value t244493 = get(K2_103620, NM(116), SITE(154891)); (num(t244493) / num(add(z_103627, ({ const Value t244492 = get(K2_103620, NM(517), SITE(154892)); truthy(t244492) ? t244492 : Value(0.0); })))); }); double k_103630 = (M7_103626 / m3_103629); Value C7_103631 = get(K2_103620, NM(186), SITE(154893));
double L5_103632 = Jmax(Jmax(512.0, num(get(old3_103624, NM(29), SITE(154894)))), num(size2_103623));
if (!equal(get(old3_103624, NM(29), SITE(154895)), Value(L5_103632))) {
(void)({ const double t244495 = ({ const double t244494 = L5_103632; set(old3_103624, NM(42), Value(t244494), SITE(154896)); t244494; }); set(old3_103624, NM(29), Value(t244495), SITE(154897)); t244495; });
}
double u_103633 = (truthy(get(q2_103621, NM(757), SITE(154903))) ? k_103630 : ({ double t244498 = (truthy(get(q2_103621, NM(280), SITE(154899))) ? (M7_103626 / num(get(q2_103621, NM(280), SITE(154898)))) : k_103630); Jmin(t244498, Jmax(1.0, ({ double t244497 = (num(({ const Value t244496 = get(global(NM(421), SITE(154900)), NM(422), SITE(154901)); truthy(t244496) ? t244496 : Value(2.0); })) * num(S44_103625)); (t244497 / Jmax(1.0, num(get(q2_103621, NM(185), SITE(154902))))); }))); }));
(void)({ const Value t244499 = C7_103631; invoke(t244499, NM(35), SITE(154904), nullptr, uint32_t(0)); });
(void)({ const Value t244500 = C7_103631; ({ const Value t244501[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244500, NM(118), SITE(154905), t244501, uint32_t(6)); }); });
(void)({ const Value t244502 = C7_103631; ({ const Value t244503[] = {Value(0.0), Value(0.0), S44_103625, S44_103625}; invoke(t244502, NM(1928), SITE(154906), t244503, uint32_t(4)); }); });
Value x_103634 = ({ const Value t244504 = K2_103620; ({ const Value t244505[] = {X_103628, z_103627}; invoke(t244504, NM(523), SITE(154907), t244505, uint32_t(2)); }); }); Value y_103635 = ({ const Value t244506 = K2_103620; ({ const Value t244507[] = {({ const Value t244508[] = {K2_103620, X_103628}; call(G.A_2_4828, undefined, t244508, uint32_t(2)); }), z_103627}; invoke(t244506, NM(524), SITE(154908), t244507, uint32_t(2)); }); });
(void)({ const Value t244509 = C7_103631; ({ const Value t244510[] = {Value(u_103633), Value(0.0), Value(0.0), Value(u_103633), Value(({ double t244511 = (num(S44_103625) / 2.0); (t244511 - (num(x_103634) * u_103633)); })), Value(({ double t244512 = (num(S44_103625) - (num(get(q2_103621, NM(1009), SITE(154909))) * M7_103626)); (t244512 - (num(y_103635) * u_103633)); }))}; invoke(t244509, NM(118), SITE(154910), t244510, uint32_t(6)); }); });
double r4_103636 = (k_103630 / u_103633); const Value t244513 = K2_103620; needObject(t244513); Value f3_103637 = get(t244513, NM(116), SITE(154911)); Value PX_103638 = get(t244513, NM(523), SITE(154912)); Value PY_103639 = get(t244513, NM(524), SITE(154913));
(void)({ const double t244514 = r4_103636; set(G.FINE_1949, NM(302), Value(t244514), SITE(154914)); t244514; });
(void)({ const double t244515 = (num(f3_103637) * r4_103636); set(K2_103620, NM(116), Value(t244515), SITE(154915)); t244515; });
(void)({ const Value t244516 = Value(function(w17534, "", 2, {x_103634, PX_103638, Value(r4_103636)}, 2)); set(K2_103620, NM(523), t244516, SITE(154916)); t244516; });
(void)({ const Value t244517 = Value(function(w17535, "", 2, {y_103635, PY_103639, Value(r4_103636)}, 2)); set(K2_103620, NM(524), t244517, SITE(154917)); t244517; });
{ Finally fin_244518([&] {
(void)({ const double t244519 = 1.0; set(G.FINE_1949, NM(302), Value(t244519), SITE(154918)); t244519; });
(void)({ const Value t244520 = f3_103637; set(K2_103620, NM(116), t244520, SITE(154919)); t244520; });
(void)({ const Value t244521 = PX_103638; set(K2_103620, NM(523), t244521, SITE(154920)); t244521; });
(void)({ const Value t244522 = PY_103639; set(K2_103620, NM(524), t244522, SITE(154921)); t244522; });
(void)({ const Value t244523 = C7_103631; invoke(t244523, NM(40), SITE(154922), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244524 = q2_103621; invoke(t244524, NM(193), SITE(154923), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103622; undefined; });
(void)({ const double t244525 = M7_103626; set(q2_103621, NM(1424), Value(t244525), SITE(154924)); t244525; });
(void)({ const Value t244526 = get(q2_103621, NM(1009), SITE(154925)); set(q2_103621, NM(3589), t244526, SITE(154926)); t244526; });
(void)({ const double t244527 = 0.0; set(q2_103621, NM(1245), Value(t244527), SITE(154927)); t244527; });
if (equal(S44_103625, get(old3_103624, NM(29), SITE(154928)))) {
(void)({ const Value t244528 = get(self, NM(537), SITE(154929)); ({ const Value t244529[] = {get(q2_103621, NM(174), SITE(154930)), old3_103624}; invoke(t244528, NM(204), SITE(154931), t244529, uint32_t(2)); }); });
} else {
{
Value o_103644 = get(get(self, NM(186), SITE(154932)), NM(1626), SITE(154933));
if (!equal(get(o_103644, NM(29), SITE(154934)), S44_103625)) {
(void)({ const Value t244531 = ({ const Value t244530 = S44_103625; set(o_103644, NM(42), t244530, SITE(154935)); t244530; }); set(o_103644, NM(29), t244531, SITE(154936)); t244531; });
} else {
(void)({ const Value t244532 = get(self, NM(186), SITE(154937)); ({ const Value t244533[] = {Value(0.0), Value(0.0), S44_103625, S44_103625}; invoke(t244532, NM(1928), SITE(154938), t244533, uint32_t(4)); }); });
}
(void)({ const Value t244534 = get(self, NM(186), SITE(154939)); ({ const Value t244535[] = {old3_103624, Value(0.0), Value(0.0)}; invoke(t244534, NM(47), SITE(154940), t244535, uint32_t(3)); }); });
(void)({ const Value t244536 = get(self, NM(537), SITE(154941)); ({ const Value t244537[] = {get(q2_103621, NM(174), SITE(154942)), o_103644}; invoke(t244536, NM(204), SITE(154943), t244537, uint32_t(2)); }); });
}
}
return undefined;
}
// wagon 146578
Value w17546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103707 = c[0]; Value f3_103708 = c[1]; Value r4_103709 = c[2]; Value e_103710 = c[3]; Value j_103711 = c[4]; Value m3_103712 = c[5]; 
Value L5_103713 = get(self, NM(207), SITE(154995)); Value d_103714 = listed({Value(({ Value t244614 = element(f3_103708, 0.0); (num(t244614) - num(element(r4_103709, 0.0))); })), Value(({ Value t244615 = element(f3_103708, 1.0); (num(t244615) - num(element(r4_103709, 1.0))); })), Value(({ Value t244616 = element(f3_103708, 2.0); (num(t244616) - num(element(r4_103709, 2.0))); }))}); double len3_103715 = ({ const double t244618 = ({ Value t244617 = element(d_103714, 0.0); Jhypot(num(t244617), num(element(d_103714, 2.0))); }); truthy(t244618) ? t244618 : 1.0; }); Value U2_103716 = ({ const Value t244619 = d_103714; ({ const Value t244620[] = {Value(function(w17547, "", 1, {Value(len3_103715)}, 2))}; invoke(t244619, NM(16), SITE(154996), t244620, uint32_t(1)); }); }); Value V5_103717 = listed({Value((-num(element(U2_103716, 2.0)))), Value(0.0), element(U2_103716, 0.0)}); Value C7_103718 = ({ const Value t244621 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244622[] = {Value(function(w17548, "", 1, {f3_103708, r4_103709}, 2))}; invoke(t244621, NM(16), SITE(154997), t244622, uint32_t(1)); }); }); double h4_103719 = (len3_103715 / 2.0); double near14_103721 = ((({ double t244625 = ({ Value t244623 = element(C7_103718, 0.0); (num(t244623) * num(element(V5_103717, 0.0))); }); (t244625 + ({ Value t244624 = element(C7_103718, 2.0); (num(t244624) * num(element(V5_103717, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103722 = get(self, NM(2962), SITE(154998)); double back6_103723 = ((({ double t244628 = ({ Value t244626 = element(C7_103718, 0.0); (num(t244626) * num(element(U2_103716, 0.0))); }); (t244628 + ({ Value t244627 = element(C7_103718, 2.0); (num(t244627) * num(element(U2_103716, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103724 = get(S44_103707, NM(4), SITE(154999)); bool tram2_103725 = equal(S44_103707, G.TRAM_4832); Value body3_103726 = (tram2_103725 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103727 = (tram2_103725 ? (truthy(j_103711) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103728 = add(Value(3.0), m3_103712); bool far8_103729 = (({ Value t244629 = element(C7_103718, 0.0); Jhypot(num(t244629), num(element(C7_103718, 2.0))); }) > 420.0);
double end2_103731 = (equal(e_103710, Value(0.0)) ? 1.0 : (equal(e_103710, Value((num(get(S44_103707, NM(126), SITE(155000))) - 1.0))) ? (-1.0) : 0.0)); double y2_103732 = (num(get(S44_103707, NM(369), SITE(155001))) - 0.55);
(void)f17550((-h4_103719), h4_103719, get(S44_103707, NM(368), SITE(155002)), Value(y2_103732), body3_103726, undefined, MISSING, k_103728, L5_103713, near14_103721, W9_103724, C7_103718, U2_103716, V5_103717);
(void)({ const Value t244630 = L5_103713; ({ const Value t244631[] = {f17549((-h4_103719), Value(y2_103732), Value((near14_103721 * num(W9_103724))), C7_103718, U2_103716, V5_103717), f17549(h4_103719, Value(y2_103732), Value((near14_103721 * num(W9_103724))), C7_103718, U2_103716, V5_103717), ({ Value t244632 = get(S44_103707, NM(369), SITE(155003)); f17549(h4_103719, t244632, Value(((near14_103721 * num(W9_103724)) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ Value t244633 = get(S44_103707, NM(369), SITE(155004)); f17549((-h4_103719), t244633, Value(((near14_103721 * num(W9_103724)) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ const Value t244634[] = {body3_103726, Value(1.05)}; call(G.sh3_4830, undefined, t244634, uint32_t(2)); }), k_103728}; invoke(t244630, NM(767), SITE(155005), t244631, uint32_t(6)); }); });
(void)({ const Value t244635 = L5_103713; ({ const Value t244636[] = {({ Value t244637 = get(S44_103707, NM(369), SITE(155006)); f17549((-h4_103719), t244637, Value(((-num(W9_103724)) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ Value t244638 = get(S44_103707, NM(369), SITE(155007)); f17549(h4_103719, t244638, Value(((-num(W9_103724)) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ Value t244639 = get(S44_103707, NM(369), SITE(155008)); f17549(h4_103719, t244639, Value((num(W9_103724) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ Value t244640 = get(S44_103707, NM(369), SITE(155009)); f17549((-h4_103719), t244640, Value((num(W9_103724) * 0.72)), C7_103718, U2_103716, V5_103717); }), ({ const Value t244641[] = {body3_103726, Value(0.92)}; call(G.sh3_4830, undefined, t244641, uint32_t(2)); }), k_103728}; invoke(t244635, NM(767), SITE(155010), t244636, uint32_t(6)); }); });
(void)({ Value t244642 = add(get(S44_103707, NM(368), SITE(155011)), Value(0.1)); f17550((-h4_103719), h4_103719, t244642, add(get(S44_103707, NM(368), SITE(155012)), Value(0.62)), band7_103727, k_103728, 0.015, k_103728, L5_103713, near14_103721, W9_103724, C7_103718, U2_103716, V5_103717); });
Value y02_103733 = add(get(S44_103707, NM(368), SITE(155013)), Value(1.0)); double y12_103734 = (y2_103732 - 0.08);
if (far8_103729) {
(void)f17550(((-h4_103719) + 0.5), (h4_103719 - 0.5), y02_103733, Value(y12_103734), PANE4_103722, Value(2.0), 0.015, k_103728, L5_103713, near14_103721, W9_103724, C7_103718, U2_103716, V5_103717);
} else {
{ double u_103749 = ((-h4_103719) + 0.5);
for (; ((u_103749 + 1.5) < h4_103719); (void)(u_103749 = (u_103749 + 1.75))) {
(void)({ double t244644 = u_103749; f17550(t244644, Jmin((h4_103719 - 0.4), (u_103749 + 1.55)), y02_103733, Value(y12_103734), PANE4_103722, Value(2.0), 0.015, k_103728, L5_103713, near14_103721, W9_103724, C7_103718, U2_103716, V5_103717); });
} }
}
double g_103735 = (back6_103723 * h4_103719);
(void)({ Value t244646 = get(S44_103707, NM(368), SITE(155014)); f17551(t244646, Value(y2_103732), W9_103724, W9_103724, ({ const Value t244645[] = {body3_103726, Value(0.86)}; call(G.sh3_4830, undefined, t244645, uint32_t(2)); }), k_103728, MISSING, L5_103713, g_103735, back6_103723, C7_103718, U2_103716, V5_103717); });
(void)({ Value t244648 = get(S44_103707, NM(369), SITE(155015)); double t244649 = (num(W9_103724) * 0.72); f17551(Value(y2_103732), t244648, W9_103724, Value(t244649), ({ const Value t244647[] = {body3_103726, Value(0.86)}; call(G.sh3_4830, undefined, t244647, uint32_t(2)); }), k_103728, MISSING, L5_103713, g_103735, back6_103723, C7_103718, U2_103716, V5_103717); });
if ((end2_103731 == back6_103723)) {
{
(void)({ Value t244651 = add(get(S44_103707, NM(368), SITE(155016)), Value(0.1)); Value t244652 = add(get(S44_103707, NM(368), SITE(155017)), Value(0.62)); f17551(t244651, t244652, W9_103724, W9_103724, ({ const Value t244650[] = {band7_103727, Value(0.86)}; call(G.sh3_4830, undefined, t244650, uint32_t(2)); }), k_103728, 0.015, L5_103713, g_103735, back6_103723, C7_103718, U2_103716, V5_103717); });
(void)({ Value t244653 = add(y02_103733, Value(0.1)); double t244654 = (num(W9_103724) * 0.82); double t244655 = (num(W9_103724) * 0.82); f17551(t244653, Value(y12_103734), Value(t244654), Value(t244655), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103728, 0.015, L5_103713, g_103735, back6_103723, C7_103718, U2_103716, V5_103717); });
Value lit8_103757 = ((back6_103723 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t244656(listed({Value((-1.0)), Value(1.0)})); t244656.next();) { Value v_103758 = t244656.now();
{
(void)({ const Value t244657 = L5_103713; ({ const Value t244658[] = {({ Value t244659 = add(get(S44_103707, NM(368), SITE(155018)), Value(0.68)); f17549((g_103735 + (back6_103723 * 0.03)), t244659, Value(((num(v_103758) * num(W9_103724)) * 0.5)), C7_103718, U2_103716, V5_103717); }), ({ Value t244660 = add(get(S44_103707, NM(368), SITE(155019)), Value(0.68)); f17549((g_103735 + (back6_103723 * 0.03)), t244660, Value(((num(v_103758) * num(W9_103724)) * 0.82)), C7_103718, U2_103716, V5_103717); }), ({ Value t244661 = add(get(S44_103707, NM(368), SITE(155020)), Value(0.9)); f17549((g_103735 + (back6_103723 * 0.03)), t244661, Value(((num(v_103758) * num(W9_103724)) * 0.82)), C7_103718, U2_103716, V5_103717); }), ({ Value t244662 = add(get(S44_103707, NM(368), SITE(155021)), Value(0.9)); f17549((g_103735 + (back6_103723 * 0.03)), t244662, Value(((num(v_103758) * num(W9_103724)) * 0.5)), C7_103718, U2_103716, V5_103717); }), lit8_103757, Value(2.0)}; invoke(t244657, NM(767), SITE(155022), t244658, uint32_t(6)); }); });
(void)({ const Value t244663 = get(self, NM(197), SITE(155023)); ({ const Value t244664[] = {listed({({ Value t244665 = add(get(S44_103707, NM(368), SITE(155024)), Value(0.79)); f17549((g_103735 + (back6_103723 * 0.06)), t244665, Value(((num(v_103758) * num(W9_103724)) * 0.66)), C7_103718, U2_103716, V5_103717); }), ({ const Value t244666 = lit8_103757; ({ const Value t244667[] = {Value(function(w17552, "", 1, {}, 2))}; invoke(t244666, NM(16), SITE(155025), t244667, uint32_t(1)); }); }), Value(((back6_103723 > 0.0) ? 0.8 : 0.45))})}; invoke(t244663, NM(2), SITE(155026), t244664, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 146706
Value w17563(const Call& c) { (void)c;     Value v_103800 = c[0]; 
return Value((num(v_103800) / 255.0));
}
// beam 147159
Value w17599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104099 = c[0]; Value o_104100 = c[1]; 
if (equal(get(get(self, NM(81), SITE(155701)), NM(83), SITE(155702)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_104101 = ({ Value t245547; t245547 = ({ const Value t245548 = get(self, NM(1059), SITE(155703)); if (t245548.none()) goto L245546; get(t245548, NM(647), SITE(155704)); }); L245546: t245547; }); Value d_104102 = ({ const Value t245549[] = {({ const Value t245550[] = {Value(0.0), Value((num(({ const Value t245551[] = {x_104099}; call(G.abs11_4844, undefined, t245551, uint32_t(1)); })) - 14.0))}; call(G.max11_4847, undefined, t245550, uint32_t(2)); }), ({ const Value t245552[] = {Value(0.0), Value((6.0 - num(o_104100))), Value((num(o_104100) - 18.0))}; call(G.max11_4847, undefined, t245552, uint32_t(3)); })}; call(G.hypot6_4845, undefined, t245549, uint32_t(2)); }); double shop2_104103 = ((less(x_104099, Value(((-num((truthy(R6_104101) ? get(R6_104101, NM(129), SITE(155705)) : Value(7.0)))) - 1.0)), 1) && less(x_104099, Value((1.0 - num((truthy(R6_104101) ? get(R6_104101, NM(60), SITE(155706)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t245553[] = {Value(1.0), ({ const Value t245554[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4461 - 0.3) - num(o_104100)) / 5.0)))}; call(G.max11_4847, undefined, t245554, uint32_t(2)); })}; call(G.min11_4846, undefined, t245553, uint32_t(2)); }))) : 0.0);
return ({ const Value t245555[] = {Value((0.85 * std::exp(((-num(d_104102)) / 6.0)))), Value(shop2_104103)}; call(G.max11_4847, undefined, t245555, uint32_t(2)); });
}
// beam2 148299
Value w17663(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_104492 = c.fn->held_()[0]; const Value K2_104493 = c.fn->held_()[1]; const Value L5_104494 = c.fn->held_()[2];  Value o_104496 = c[0]; 
return ({ const Value t246743 = self; ({ const Value t246744[] = {o_104496, A3_104492, K2_104493, L5_104494}; invoke(t246743, NM(489), SITE(156826), t246744, uint32_t(4)); }); });
}
// function 149658
Value w17786(const Call& c) { (void)c;     Value i_105142 = c[0]; 
return ({ Value t248652; t248652 = ({ const Value t248653 = i_105142; if (t248653.none()) goto L248651; get(t248653, NM(688), SITE(158477)); }); L248651: t248652; });
}
// after 152820
Value w18038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106710 = c[0]; Value t252399 = c[1]; if (t252399.undef()) t252399 = get(self, NM(219), SITE(161594)); Value t_106711 = t252399; Value t252400 = c[2]; if (t252400.undef()) t252400 = Value(false); Value hot3_106712 = t252400; 
Value g_106713 = get(self, NM(3464), SITE(161595)); Value c2_106714 = get(self, NM(2210), SITE(161596)); Value X_106715 = (truthy(c2_106714) ? Value(({ double t252403 = ({ Value t252402 = ({ Value t252401 = get(self, NM(166), SITE(161597)); add(t252401, get(c2_106714, NM(292), SITE(161598))); }); (num(t252402) - num(get(c2_106714, NM(158), SITE(161599)))); }); (t252403 - num(get(g_106713, NM(166), SITE(161600)))); })) : get(self, NM(321), SITE(161601))); double nose2_106716 = ({ Value t252404 = add(X_106715, get(g_106713, NM(166), SITE(161602))); (num(t252404) - num((truthy(c2_106714) ? get(c2_106714, NM(1991), SITE(161603)) : Value(0.0)))); }); bool sober_106717 = less(get(self, NM(677), SITE(161604)), Value(2.0), 0); double home2_106718 = (num(add(X_106715, get(g_106713, NM(394), SITE(161605)))) - 60.0); Value eng_106719 = add(X_106715, get(get(self, NM(186), SITE(161606)), NM(2149), SITE(161607))); bool front7_106720 = (({ Value t252405 = get(get(self, NM(186), SITE(161608)), NM(2149), SITE(161609)); less(t252405, Value((num(get(self, NM(435), SITE(161610))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(161611)), TX(529))); bool modern2_106721 = ({ Value t252406 = get(self, NM(652), SITE(161612)); less(t252406, Value(G.PHONE_5048), 3); }); Value off3_106722 = (truthy(get(self, NM(1092), SITE(161615))) ? listed({({ const Value t252407[] = {({ const Value t252408 = get(self, NM(3463), SITE(161613)); !t252408.none() ? t252408 : Value((num(add(X_106715, get(g_106713, NM(394), SITE(161614)))) - 1.2)); })}; call(G.walk3_5087, undefined, t252407, uint32_t(1)); }), ({ const Value t252409[] = {TX(14038), Value(0.9)}; call(G.act_5091, undefined, t252409, uint32_t(2)); }), ({ const Value t252410[] = {TX(1078)}; call(G.has6_5094, undefined, t252410, uint32_t(1)); }), ({ const Value t252411[] = {Value(20.0), Value(0.5)}; call(G.turn5_5090, undefined, t252411, uint32_t(2)); }), ({ const Value t252412[] = {TX(1076), Value(10000.0)}; call(G.act_5091, undefined, t252412, uint32_t(2)); })}) : listed({({ const Value t252413[] = {Value(home2_106718)}; call(G.walk3_5087, undefined, t252413, uint32_t(1)); })})); bool plane2_106724 = equal(get(self, NM(83), SITE(161616)), TX(529));
Value helm_106725 = listed({({ const Value t252414[] = {TX(14039), Value(1.3)}; call(G.act_5091, undefined, t252414, uint32_t(2)); }), ({ const Value t252415[] = {Value(function(w18040, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252415, uint32_t(1)); })}); Value bye_106726 = listed({f18039(90.0), (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t252416[] = {TX(14040), Value(2.2)}; call(G.act_5091, undefined, t252416, uint32_t(2)); }) : ({ const Value t252417[] = {TX(1417), Value(2.4)}; call(G.act_5091, undefined, t252417, uint32_t(2)); })), f18039(180.0)}); Value kick_106728 = listed({({ const Value t252418[] = {Value(((num(X_106715) - num(get(g_106713, NM(61), SITE(161617)))) - 0.42))}; call(G.walk3_5087, undefined, t252418, uint32_t(1)); }), f18039(0.0)});
if (truthy(({ const Value t252421 = ({ const Value t252420 = ({ const bool t252419 = equal(get(self, NM(83), SITE(161618)), TX(776)); !t252419 ? Value(t252419) : c2_106714; }); !truthy(t252420) ? t252420 : get(c2_106714, NM(2178), SITE(161619)); }); !truthy(t252421) ? t252421 : Value(!truthy(hot3_106712)); }))) {
{
Value head6_106732 = listed({({ const Value t252422[] = {add(X_106715, Value(1.1))}; call(G.walk3_5087, undefined, t252422, uint32_t(1)); })}); Value n3_106733 = (sober_106717 ? TX(597) : ({ const Value t252423 = self; ({ const Value t252424[] = {TX(1402), listed({listed({Value(4.0), TX(597)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(14041)}), listed({Value(2.0), TX(2775)}), listed({Value(1.0), TX(1368)}), listed({Value((modern2_106721 ? 1.5 : 0.0)), TX(636)})})}; invoke(t252423, NM(1137), SITE(161620), t252424, uint32_t(2)); }); }));
return ({ const Value t252441 = element(made(SHAPE(2469), {({ Arr* t252425 = array(4); spread(t252425, head6_106732); t252425->push(({ const Value t252426[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252426, uint32_t(2)); })); t252425->push(({ const Value t252427[] = {TX(1446), Value(1.6)}; call(G.act_5091, undefined, t252427, uint32_t(2)); })); spread(t252425, bye_106726); Value{t252425}; }), ({ Arr* t252428 = array(5); spread(t252428, head6_106732); t252428->push(({ const Value t252429[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252429, uint32_t(2)); })); t252428->push(f18039(90.0)); t252428->push(({ const Value t252430[] = {TX(1241), Value(1.3)}; call(G.act_5091, undefined, t252430, uint32_t(2)); })); t252428->push(f18039(180.0)); Value{t252428}; }), ({ Arr* t252431 = array(4); spread(t252431, head6_106732); t252431->push(({ const Value t252432[] = {TX(1572), Value(1.8)}; call(G.act_5091, undefined, t252432, uint32_t(2)); })); t252431->push(({ const Value t252433[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252433, uint32_t(2)); })); spread(t252431, bye_106726); Value{t252431}; }), ({ Arr* t252434 = array(6); spread(t252434, head6_106732); spread(t252434, helm_106725); t252434->push(({ const Value t252435[] = {TX(509), Value(1.0)}; call(G.act_5091, undefined, t252435, uint32_t(2)); })); t252434->push(f18039(90.0)); t252434->push(({ const Value t252436[] = {TX(1417), Value(2.0)}; call(G.act_5091, undefined, t252436, uint32_t(2)); })); t252434->push(f18039(180.0)); Value{t252434}; }), listed({f18039(90.0), ({ const Value t252437[] = {TX(14040), Value(1.8)}; call(G.act_5091, undefined, t252437, uint32_t(2)); }), ({ const Value t252438[] = {TX(1368), Value(1.9)}; call(G.act_5091, undefined, t252438, uint32_t(2)); }), f18039(180.0)}), ({ Arr* t252439 = array(3); spread(t252439, head6_106732); t252439->push(({ const Value t252440[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252440, uint32_t(2)); })); spread(t252439, f18041(5.0)); Value{t252439}; })}), n3_106733); ({ const Value t252442[] = {off3_106722}; invoke(t252441, NM(358), SITE(161621), t252442, uint32_t(1)); }); });
}
}
if (truthy(hot3_106712)) {
{
Value n3_106734 = (sober_106717 ? TX(14042) : ({ const Value t252443 = self; ({ const Value t252444[] = {TX(5320), listed({listed({Value(3.0), TX(14042)}), listed({Value(2.0), TX(14043)}), listed({Value(2.0), TX(14044)}), listed({Value(1.0), TX(1432)})})}; invoke(t252443, NM(1137), SITE(161622), t252444, uint32_t(2)); }); }));
return ({ Arr* t252445 = array(5); t252445->push(({ const Value t252446[] = {Value((truthy(get(self, NM(1092), SITE(161625))) ? (num(add(X_106715, get(g_106713, NM(394), SITE(161623)))) - 1.5) : ({ Value t252448 = add(X_106715, get(g_106713, NM(394), SITE(161624))); (num(t252448) - num(({ const Value t252447[] = {Value(5.5), Value(7.5)}; call(G.between4_4578, undefined, t252447, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5089, undefined, t252446, uint32_t(2)); })); t252445->push(({ const Value t252449[] = {Value(0.0), Value(0.5)}; call(G.turn5_5090, undefined, t252449, uint32_t(2)); })); spread(t252445, element(made(SHAPE(2470), {listed({({ const Value t252450[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252450, uint32_t(2)); }), ({ const Value t252451[] = {TX(1446), Value(2.0)}; call(G.act_5091, undefined, t252451, uint32_t(2)); }), ({ const Value t252452[] = {TX(14045), Value(6.0)}; call(G.act_5091, undefined, t252452, uint32_t(2)); })}), listed({({ const Value t252453[] = {TX(14043), Value(4.0)}; call(G.act_5091, undefined, t252453, uint32_t(2)); }), ({ const Value t252454[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252454, uint32_t(2)); }), ({ const Value t252455[] = {TX(14045), Value(4.0)}; call(G.act_5091, undefined, t252455, uint32_t(2)); })}), listed({({ const Value t252456[] = {TX(14044), Value(3.4)}; call(G.act_5091, undefined, t252456, uint32_t(2)); }), ({ const Value t252457[] = {TX(597), Value(5.0)}; call(G.act_5091, undefined, t252457, uint32_t(2)); })}), listed({({ const Value t252458[] = {TX(597), Value(8.0)}; call(G.act_5091, undefined, t252458, uint32_t(2)); }), ({ const Value t252459[] = {TX(1432), Value(2.4)}; call(G.act_5091, undefined, t252459, uint32_t(2)); }), ({ const Value t252460[] = {TX(509), Value(1.0)}; call(G.act_5091, undefined, t252460, uint32_t(2)); })})}), n3_106734)); spread(t252445, bye_106726); spread(t252445, off3_106722); Value{t252445}; });
}
}
if (truthy(c2_106714)) {
{
Value n3_106735 = (sober_106717 ? TX(14046) : ({ const Value t252461 = self; ({ const Value t252462[] = {add(TX(13564), get(c2_106714, NM(2178), SITE(161626))), (truthy(get(c2_106714, NM(2178), SITE(161629))) ? listed({listed({Value(4.0), TX(14046)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(1572)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(2775)}), listed({Value(1.0), TX(14041)}), listed({Value(1.4), TX(14043)}), listed({Value((modern2_106721 ? 2.0 : 0.0)), TX(636)}), listed({Value(0.6), TX(1368)}), listed({Value(((less(get(c2_106714, NM(203), SITE(161627)), Value(0.35), 1) && equal(get(self, NM(83), SITE(161628)), TX(2744))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14047)}), listed({Value(3.0), TX(14046)}), listed({Value(1.0), TX(14041)}), listed({Value(2.0), TX(1241)}), listed({Value(1.0), TX(1368)})}))}; invoke(t252461, NM(1137), SITE(161630), t252462, uint32_t(2)); }); })); Value to2_106736 = ({ const Value t252463[] = {Value((nose2_106716 - (plane2_106724 ? 1.9 : 0.75)))}; call(G.walk3_5087, undefined, t252463, uint32_t(1)); });
return ({ const Value t252495 = element(made(SHAPE(2471), {({ Arr* t252464 = array(4); t252464->push(to2_106736); t252464->push(({ const Value t252465[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252465, uint32_t(2)); })); t252464->push(({ const Value t252466[] = {TX(1446), Value(1.8)}; call(G.act_5091, undefined, t252466, uint32_t(2)); })); spread(t252464, bye_106726); Value{t252464}; }), listed({to2_106736, ({ const Value t252467[] = {TX(1572), Value(1.8)}; call(G.act_5091, undefined, t252467, uint32_t(2)); }), ({ const Value t252468[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252468, uint32_t(2)); }), f18039(90.0), ({ const Value t252469[] = {TX(1265), Value(1.4)}; call(G.act_5091, undefined, t252469, uint32_t(2)); }), f18039(180.0)}), listed({to2_106736, ({ const Value t252470[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252470, uint32_t(2)); }), f18039(90.0), ({ const Value t252471[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252471, uint32_t(2)); }), f18039(180.0)}), ({ Arr* t252472 = array(4); t252472->push(to2_106736); t252472->push(({ const Value t252473[] = {TX(1572), Value(2.2)}; call(G.act_5091, undefined, t252473, uint32_t(2)); })); t252472->push(({ const Value t252474[] = {TX(14037), Value(2.0)}; call(G.act_5091, undefined, t252474, uint32_t(2)); })); spread(t252472, bye_106726); Value{t252472}; }), ({ Arr* t252475 = array(5); spread(t252475, kick_106728); t252475->push(({ const Value t252476[] = {TX(597), Value(1.2)}; call(G.act_5091, undefined, t252476, uint32_t(2)); })); t252475->push(({ const Value t252477[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252477, uint32_t(2)); })); t252475->push((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t252478[] = {TX(1744), Value(1.6)}; call(G.act_5091, undefined, t252478, uint32_t(2)); }) : ({ const Value t252479[] = {TX(14045), Value(1.6)}; call(G.act_5091, undefined, t252479, uint32_t(2)); }))); t252475->push(f18039(180.0)); Value{t252475}; }), ({ Arr* t252480 = array(6); t252480->push(to2_106736); spread(t252480, helm_106725); t252480->push(({ const Value t252481[] = {TX(509), Value(1.4)}; call(G.act_5091, undefined, t252481, uint32_t(2)); })); t252480->push(f18039(90.0)); t252480->push(({ const Value t252482[] = {TX(1417), Value(1.8)}; call(G.act_5091, undefined, t252482, uint32_t(2)); })); t252480->push(f18039(180.0)); Value{t252480}; }), ({ Arr* t252483 = array(4); t252483->push(to2_106736); t252483->push(({ const Value t252484[] = {TX(14041), Value(2.4)}; call(G.act_5091, undefined, t252484, uint32_t(2)); })); t252483->push(({ const Value t252485[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252485, uint32_t(2)); })); spread(t252483, bye_106726); Value{t252483}; }), listed({to2_106736, ({ const Value t252486[] = {TX(14043), Value(2.6)}; call(G.act_5091, undefined, t252486, uint32_t(2)); }), ({ const Value t252487[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252487, uint32_t(2)); }), f18039(180.0)}), ({ Arr* t252488 = array(5); t252488->push(to2_106736); t252488->push(({ const Value t252489[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252489, uint32_t(2)); })); t252488->push(f18039(180.0)); t252488->push(({ const Value t252490[] = {Value((-1.6))}; call(G.stroll_5088, undefined, t252490, uint32_t(1)); })); spread(t252488, f18041(6.0)); Value{t252488}; }), listed({f18039(90.0), ({ const Value t252491[] = {TX(14040), Value(2.0)}; call(G.act_5091, undefined, t252491, uint32_t(2)); }), ({ const Value t252492[] = {TX(1368), Value(2.0)}; call(G.act_5091, undefined, t252492, uint32_t(2)); }), f18039(180.0)}), listed({to2_106736, ({ const Value t252493[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252493, uint32_t(2)); }), ({ const Value t252494[] = {Value(function(w18042, "", 1, {self}, 2))}; call(G.call2_5092, undefined, t252494, uint32_t(1)); })})}), n3_106735); ({ const Value t252496[] = {off3_106722}; invoke(t252495, NM(358), SITE(161631), t252496, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(14048))) {
{
Value n3_106738 = (sober_106717 ? TX(1144) : ({ const Value t252497 = self; ({ const Value t252498[] = {TX(14048), listed({listed({Value(3.0), TX(1144)}), listed({Value(2.0), TX(1568)}), listed({Value(2.0), TX(1216)}), listed({Value((modern2_106721 ? 1.0 : 0.0)), TX(636)})})}; invoke(t252497, NM(1137), SITE(161632), t252498, uint32_t(2)); }); })); Value take3_106739 = listed({({ const Value t252499[] = {Value((num(add(X_106715, get(g_106713, NM(394), SITE(161633)))) - 0.35))}; call(G.walk3_5087, undefined, t252499, uint32_t(1)); }), f18039(0.0), ({ const Value t252500[] = {TX(1738), Value(1.3)}; call(G.act_5091, undefined, t252500, uint32_t(2)); }), ({ const Value t252501[] = {TX(1144)}; call(G.has6_5094, undefined, t252501, uint32_t(1)); })});
return ({ const Value t252514 = element(made(SHAPE(2472), {({ Arr* t252502 = array(2); spread(t252502, take3_106739); t252502->push(({ const Value t252503[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252503, uint32_t(2)); })); Value{t252502}; }), ({ Arr* t252504 = array(5); spread(t252504, take3_106739); t252504->push(({ const Value t252505[] = {TX(1144), Value(1.8)}; call(G.act_5091, undefined, t252505, uint32_t(2)); })); t252504->push(f18039(90.0)); t252504->push(({ const Value t252506[] = {TX(1241), Value(1.3)}; call(G.act_5091, undefined, t252506, uint32_t(2)); })); t252504->push(f18039(180.0)); Value{t252504}; }), ({ Arr* t252507 = array(4); spread(t252507, kick_106728); t252507->push(({ const Value t252508[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252508, uint32_t(2)); })); t252507->push(({ const Value t252509[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252509, uint32_t(2)); })); spread(t252507, take3_106739); Value{t252507}; }), ({ Arr* t252510 = array(4); spread(t252510, take3_106739); t252510->push(({ const Value t252511[] = {TX(636)}; call(G.has6_5094, undefined, t252511, uint32_t(1)); })); t252510->push(({ const Value t252512[] = {TX(636), Value(4.0)}; call(G.act_5091, undefined, t252512, uint32_t(2)); })); t252510->push(({ const Value t252513[] = {TX(1144)}; call(G.has6_5094, undefined, t252513, uint32_t(1)); })); Value{t252510}; })}), n3_106738); ({ const Value t252515[] = {off3_106722}; invoke(t252514, NM(358), SITE(161634), t252515, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(1567))) {
{
bool lid6_106740 = (front7_106720 && (equal(get(self, NM(83), SITE(161635)), TX(2744)) || equal(get(self, NM(83), SITE(161636)), TX(770)))); Value at19_106741 = ({ const Value t252516[] = {Value((front7_106720 ? (num(eng_106719) - 0.75) : (num(eng_106719) - 0.2)))}; call(G.walk3_5087, undefined, t252516, uint32_t(1)); }); Value open11_106742 = listed({at19_106741, f18039(0.0), ({ const Value t252517[] = {TX(1738), Value(0.9)}; call(G.act_5091, undefined, t252517, uint32_t(2)); }), ({ const Value t252518[] = {Value(function(w18043, "", 0, {Value(lid6_106740), self}, 2))}; call(G.call2_5092, undefined, t252518, uint32_t(1)); })}); Value n3_106743 = (sober_106717 ? TX(597) : ({ const Value t252519 = self; ({ const Value t252520[] = {TX(1567), listed({listed({Value(3.0), TX(597)}), listed({Value(2.0), TX(5320)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(14043)}), listed({Value(1.0), TX(14041)}), listed({Value(((lid6_106740 && less(get(self, NM(652), SITE(161637)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8151)}), listed({Value((modern2_106721 ? 1.5 : 0.0)), TX(636)})})}; invoke(t252519, NM(1137), SITE(161638), t252520, uint32_t(2)); }); }));
return ({ const Value t252544 = element(made(SHAPE(2473), {({ Arr* t252521 = array(8); spread(t252521, open11_106742); t252521->push(({ const Value t252522[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252522, uint32_t(2)); })); t252521->push(({ const Value t252523[] = {Value(function(w18044, "", 0, {self}, 2))}; call(G.call2_5092, undefined, t252523, uint32_t(1)); })); t252521->push(({ const Value t252524[] = {TX(597), Value(0.25)}; call(G.act_5091, undefined, t252524, uint32_t(2)); })); t252521->push(({ const Value t252525[] = {Value(function(w18045, "", 0, {self}, 2))}; call(G.call2_5092, undefined, t252525, uint32_t(1)); })); t252521->push(({ const Value t252526[] = {TX(14043), Value(1.5)}; call(G.act_5091, undefined, t252526, uint32_t(2)); })); t252521->push(({ const Value t252527[] = {TX(1744), Value(1.3)}; call(G.act_5091, undefined, t252527, uint32_t(2)); })); spread(t252521, bye_106726); Value{t252521}; }), ({ Arr* t252528 = array(4); spread(t252528, open11_106742); t252528->push(({ const Value t252529[] = {TX(597), Value(2.2)}; call(G.act_5091, undefined, t252529, uint32_t(2)); })); t252528->push(({ const Value t252530[] = {TX(1446), Value(1.8)}; call(G.act_5091, undefined, t252530, uint32_t(2)); })); spread(t252528, bye_106726); Value{t252528}; }), ({ Arr* t252531 = array(4); spread(t252531, open11_106742); t252531->push(({ const Value t252532[] = {TX(5320), Value(2.4)}; call(G.act_5091, undefined, t252532, uint32_t(2)); })); t252531->push(({ const Value t252533[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252533, uint32_t(2)); })); t252531->push(f18039(180.0)); Value{t252531}; }), ({ Arr* t252534 = array(5); spread(t252534, open11_106742); t252534->push(({ const Value t252535[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252535, uint32_t(2)); })); t252534->push(f18039(90.0)); t252534->push(({ const Value t252536[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252536, uint32_t(2)); })); t252534->push(f18039(180.0)); Value{t252534}; }), ({ Arr* t252537 = array(4); t252537->push(at19_106741); t252537->push(f18039(0.0)); t252537->push(({ const Value t252538[] = {TX(14043), Value(2.4)}; call(G.act_5091, undefined, t252538, uint32_t(2)); })); spread(t252537, bye_106726); Value{t252537}; }), listed({at19_106741, f18039(0.0), ({ const Value t252539[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252539, uint32_t(2)); }), ({ const Value t252540[] = {TX(14041), Value(2.4)}; call(G.act_5091, undefined, t252540, uint32_t(2)); }), f18039(180.0)}), ({ Arr* t252541 = array(5); spread(t252541, open11_106742); t252541->push(({ const Value t252542[] = {TX(5320), Value(1.4)}; call(G.act_5091, undefined, t252542, uint32_t(2)); })); t252541->push(f18039(180.0)); t252541->push(({ const Value t252543[] = {Value((-1.5))}; call(G.stroll_5088, undefined, t252543, uint32_t(1)); })); spread(t252541, f18041(6.0)); Value{t252541}; })}), n3_106743); ({ const Value t252545[] = {off3_106722}; invoke(t252544, NM(358), SITE(161639), t252545, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(178))) {
{
Value m3_106744 = ({ const Value t252546[] = {Value((num(add(X_106715, Value((num(get(self, NM(435), SITE(161640))) * 0.45)))) - 0.4))}; call(G.walk3_5087, undefined, t252546, uint32_t(1)); }); Value n3_106745 = (sober_106717 ? TX(1572) : ({ const Value t252547 = self; ({ const Value t252548[] = {TX(178), listed({listed({Value((truthy(({ const Value t252549 = get(self, NM(488), SITE(161641)); !truthy(t252549) ? t252549 : Value(equal(get(get(self, NM(488), SITE(161642)), NM(1230), SITE(161643)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2785)}), listed({Value(3.0), TX(1572)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(1241)}), listed({Value(1.0), TX(14045)})})}; invoke(t252547, NM(1137), SITE(161644), t252548, uint32_t(2)); }); }));
return ({ const Value t252564 = element(made(SHAPE(2474), {listed({({ const Value t252550[] = {TX(597), Value(0.8)}; call(G.act_5091, undefined, t252550, uint32_t(2)); }), ({ const Value t252551[] = {Value(function(w18046, "", 1, {self}, 2))}; call(G.call2_5092, undefined, t252551, uint32_t(1)); })}), ({ Arr* t252552 = array(6); t252552->push(m3_106744); t252552->push(f18039(0.0)); t252552->push(({ const Value t252553[] = {TX(1572), Value(2.6)}; call(G.act_5091, undefined, t252553, uint32_t(2)); })); t252552->push(({ const Value t252554[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252554, uint32_t(2)); })); t252552->push(({ const Value t252555[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252555, uint32_t(2)); })); spread(t252552, bye_106726); Value{t252552}; }), ({ Arr* t252556 = array(4); spread(t252556, kick_106728); t252556->push(({ const Value t252557[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252557, uint32_t(2)); })); t252556->push(({ const Value t252558[] = {TX(1744), Value(1.3)}; call(G.act_5091, undefined, t252558, uint32_t(2)); })); t252556->push(f18039(180.0)); Value{t252556}; }), listed({m3_106744, f18039(0.0), ({ const Value t252559[] = {TX(1572), Value(1.6)}; call(G.act_5091, undefined, t252559, uint32_t(2)); }), f18039(90.0), ({ const Value t252560[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252560, uint32_t(2)); }), f18039(180.0)}), listed({({ const Value t252561[] = {Value((num(add(X_106715, get(g_106713, NM(394), SITE(161645)))) - 0.6))}; call(G.walk3_5087, undefined, t252561, uint32_t(1)); }), f18039(0.0), ({ const Value t252562[] = {TX(14045), Value(3.0)}; call(G.act_5091, undefined, t252562, uint32_t(2)); }), ({ const Value t252563[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252563, uint32_t(2)); }), f18039(180.0)})}), n3_106745); ({ const Value t252565[] = {off3_106722}; invoke(t252564, NM(358), SITE(161646), t252565, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(11935))) {
{
Value b_106747 = ({ const Value t252566 = get(self, NM(2260), SITE(161647)); !truthy(t252566) ? t252566 : get(get(self, NM(2260), SITE(161648)), NM(81), SITE(161649)); }); Value wx_106748 = listed({({ const Value t252567[] = {Value((num(add(X_106715, Value((truthy(b_106747) ? ({ Value t252568 = get(g_106713, NM(149), SITE(161650)); (num(t252568) - num(get(g_106713, NM(3468), SITE(161651)))); }) : ({ Value t252569 = get(g_106713, NM(148), SITE(161652)); (num(t252569) - num(get(g_106713, NM(61), SITE(161653)))); }))))) - 0.42))}; call(G.walk3_5087, undefined, t252567, uint32_t(1)); }), f18039(0.0)}); Value n3_106749 = (sober_106717 ? TX(597) : ({ const Value t252570 = self; ({ const Value t252571[] = {TX(11935), listed({listed({Value(3.0), TX(597)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(1572)}), listed({Value(1.0), TX(1241)})})}; invoke(t252570, NM(1137), SITE(161654), t252571, uint32_t(2)); }); }));
return ({ const Value t252585 = element(made(SHAPE(2475), {({ Arr* t252572 = array(4); spread(t252572, wx_106748); t252572->push(({ const Value t252573[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252573, uint32_t(2)); })); t252572->push(({ const Value t252574[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252574, uint32_t(2)); })); spread(t252572, bye_106726); Value{t252572}; }), ({ Arr* t252575 = array(4); spread(t252575, wx_106748); t252575->push(({ const Value t252576[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252576, uint32_t(2)); })); t252575->push(({ const Value t252577[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252577, uint32_t(2)); })); t252575->push(f18039(180.0)); Value{t252575}; }), ({ Arr* t252578 = array(4); spread(t252578, wx_106748); t252578->push(({ const Value t252579[] = {TX(1572), Value(2.4)}; call(G.act_5091, undefined, t252579, uint32_t(2)); })); t252578->push(({ const Value t252580[] = {TX(14037), Value(1.6)}; call(G.act_5091, undefined, t252580, uint32_t(2)); })); t252578->push(f18039(180.0)); Value{t252578}; }), ({ Arr* t252581 = array(6); spread(t252581, wx_106748); t252581->push(({ const Value t252582[] = {TX(597), Value(1.0)}; call(G.act_5091, undefined, t252582, uint32_t(2)); })); t252581->push(f18039(90.0)); t252581->push(({ const Value t252583[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252583, uint32_t(2)); })); t252581->push(({ const Value t252584[] = {TX(1417), Value(1.6)}; call(G.act_5091, undefined, t252584, uint32_t(2)); })); t252581->push(f18039(180.0)); Value{t252581}; })}), n3_106749); ({ const Value t252586[] = {off3_106722}; invoke(t252585, NM(358), SITE(161655), t252586, uint32_t(1)); }); });
}
}
if (equal(why_106710, TX(5328))) {
return ({ Arr* t252587 = array(7); t252587->push(({ const Value t252588[] = {Value((num(get(self, NM(101), SITE(161656))) - 0.55))}; call(G.walk3_5087, undefined, t252588, uint32_t(1)); })); t252587->push(({ const Value t252589[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252589, uint32_t(2)); })); t252587->push(f18039(90.0)); t252587->push(({ const Value t252590[] = {TX(296), Value(2.6)}; call(G.act_5091, undefined, t252590, uint32_t(2)); })); t252587->push(({ const Value t252591[] = {TX(1417), Value(2.0)}; call(G.act_5091, undefined, t252591, uint32_t(2)); })); t252587->push(f18039(180.0)); spread(t252587, off3_106722); Value{t252587}; });
}
return ({ Arr* t252592 = array(2); spread(t252592, bye_106726); spread(t252592, off3_106722); Value{t252592}; });
}
// function 152859
Value w18044(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t252603 = 0.0; set(self, NM(3769), Value(t252603), SITE(161663)); t252603; });
(void)({ const double t252604 = Jmin(num(get(self, NM(164), SITE(161664))), 0.45); set(self, NM(164), Value(t252604), SITE(161665)); t252604; });
return undefined;
}
// crush 154611
Value w18144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107628 = c[0]; 
Value f3_107629 = get(get(self, NM(124), SITE(164157)), NM(1991), SITE(164158));
if (truthy(({ const bool t255309 = less(f3_107629, Value(0.01), 0); t255309 ? Value(t255309) : get(sh4_107628, NM(212), SITE(164159)); }))) {
return null;
}
double nose2_107630 = ((-num(get(sh4_107628, NM(85), SITE(164160)))) / 2.0); double l_107631 = ({ double t255310 = (num(get(sh4_107628, NM(85), SITE(164161))) * 0.27); Jmax(t255310, (num(f3_107629) * 1.6)); }); Value o_107632 = ({ const Value t255312 = self; Value t255311 = get(t255312, NM(1768), SITE(164162)); if (!truthy(t255311)) { t255311 = made(SHAPE(1659), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t255312, NM(1768), t255311, SITE(164163)); } t255311; });
(void)({ const double t255313 = (nose2_107630 + l_107631); put(get(o_107632, NM(60), SITE(164164)), Value(0.0), Value(t255313)); t255313; });
(void)({ const Value t255314 = f3_107629; put(get(o_107632, NM(60), SITE(164165)), Value(1.0), t255314); t255314; });
(void)({ Value t255316 = get(o_107632, NM(60), SITE(164167)); ({ const double t255315 = (num(element(get(self, NM(516), SITE(164166)), 5.0)) * 9.0); put(t255316, Value(2.0), Value(t255315)); t255315; }); });
(void)({ Value t255318 = get(o_107632, NM(60), SITE(164169)); ({ const Value t255317 = get(self, NM(441), SITE(164168)); put(t255318, Value(3.0), t255317); t255317; }); });
(void)({ Value t255325 = get(o_107632, NM(129), SITE(164175)); ({ const Value t255324 = (truthy(({ Value t255322; t255322 = ({ const Value t255323 = get(sh4_107628, NM(236), SITE(164173)); if (t255323.none()) goto L255321; lengthOf(t255323, SITE(164174)); }); L255321: t255322; })) ? ({ const Value t255319 = global(NM(14), SITE(164170)); ({ Arr* t255320 = array(1); spread(t255320, get(sh4_107628, NM(236), SITE(164171))); const Value t255320r = invoke(t255319, NM(134), SITE(164172), t255320->a, uint32_t(t255320->n)); keep(t255320); t255320r; }); }) : Value((nose2_107630 + 0.8))); put(t255325, Value(0.0), t255324); t255324; }); });
(void)({ Value t255327 = get(o_107632, NM(129), SITE(164178)); ({ const Value t255326 = get(get(self, NM(186), SITE(164176)), NM(61), SITE(164177)); put(t255327, Value(1.0), t255326); t255326; }); });
(void)({ const double t255328 = nose2_107630; put(get(o_107632, NM(129), SITE(164179)), Value(2.0), Value(t255328)); t255328; });
(void)({ Value t255330 = get(o_107632, NM(129), SITE(164181)); ({ const Value t255329 = get(sh4_107628, NM(140), SITE(164180)); put(t255330, Value(3.0), t255329); t255329; }); });
return o_107632;
}
// function 154816
Value w18159(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107843 = num(c.fn->held_()[0]); const double H7_107844 = num(c.fn->held_()[1]); const double m3_107842 = num(c.fn->held_()[2]); const Value f3_107841 = c.fn->held_()[3]; const Value time_107839 = c.fn->held_()[4];  Value c2_107845 = c[0]; 
return ({ double t255715 = (num(({ const Value t255712 = get(get(self, NM(744), SITE(164475)), NM(505), SITE(164476)); truthy(t255712) ? t255712 : Value(0.0); })) * 0.2); f4791(c2_107845, Value((W9_107843 / 2.0)), (H7_107844 - 4.0), Value(m3_107842), f3_107841, time_107839, t255715, 0.0, ({ const Value t255714 = ({ const Value t255713 = get(get(self, NM(744), SITE(164477)), NM(296), SITE(164478)); !t255713.none() ? t255713 : get(self, NM(1119), SITE(164479)); }); !t255714.none() ? t255714 : Value(0.0); })); });
}
// function 155139
Value w18195(const Call& c) { (void)c;   const Value r4_107944 = c.fn->held_()[0]; const Value l_107943 = c.fn->held_()[1];  Value v_107945 = c[0]; const Value t255942 = listOf(c[1]); Value a2_107946 = element(t255942, 0.0); Value b_107947 = element(t255942, 1.0); Value top3_107948 = element(t255942, 2.0); 
return ((less(a2_107946, r4_107944, 0) && less(b_107947, l_107943, 1)) ? Value(Jmin(num(v_107945), num(top3_107948))) : v_107945);
}
// paint 155237
Value w18203(const Call& c) { (void)c;     Value v_108010 = c[0]; 
return ({ const Value t256305 = v_108010; ({ const Value t256306[] = {Value(function(w18204, "", 2, {}, 2))}; invoke(t256305, NM(16), SITE(165104), t256306, uint32_t(1)); }); });
}
// setCar 155317
Value w18214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108048 = c[0]; Value car3_108049 = c[1]; Value track3_108050 = c[2]; 
if (truthy(get(self, NM(3869), SITE(165129)))) {
(void)({ const double t256334 = 0.0; set(get(self, NM(3869), SITE(165130)), NM(126), Value(t256334), SITE(165131)); t256334; });
}
(void)({ const Value t256335 = i_108048; set(self, NM(532), t256335, SITE(165132)); t256335; });
(void)({ const Value t256336 = car3_108049; set(self, NM(1146), t256336, SITE(165133)); t256336; });
(void)({ const Value t256337 = track3_108050; set(self, NM(1565), t256337, SITE(165134)); t256337; });
(void)({ const Value t256339 = ({ const Value t256338[] = {i_108048}; call(G.shape11_5136, undefined, t256338, uint32_t(1)); }); set(self, NM(83), t256339, SITE(165135)); t256339; });
(void)({ const double t256340 = 0.0; set(self, NM(2450), Value(t256340), SITE(165136)); t256340; });
(void)({ const Value t256341 = get(self, NM(2217), SITE(165137)); ({ const Value t256342[] = {i_108048, ({ Obj* t256343 = object(2); copyInto(t256343, car3_108049); t256343->put(NM(1565), track3_108050); Value{t256343}; })}; invoke(t256341, NM(2538), SITE(165138), t256342, uint32_t(2)); }); });
return undefined;
}
// behind 158247
Value w18480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109058 = c[0]; Value v_109059 = c[1]; 
double want_109060 = 999.0; double tow_109061 = 0.0;
(void)({ const bool t259696 = false; set(self, NM(2059), Value(t259696), SITE(168389)); t259696; });
Value S44_109062 = get(self, NM(863), SITE(168390)); double B14_109063 = (({ double t259699 = ({ double t259698 = ({ Value t259697 = get(self, NM(1159), SITE(168391)); (num(t259697) * num(get(get(self, NM(779), SITE(168392)), NM(392), SITE(168393)))); }); (t259698 * num(get(get(self, NM(1565), SITE(168394)), NM(2020), SITE(168395)))); }); (t259699 * num(get(self, NM(3946), SITE(168396)))); }) * 0.8);
{ double i_109064 = 0.0;
for (; ({ double t259701 = i_109064; less(Value(t259701), get(H7_109058, NM(126), SITE(168397)), 0); }); (i_109064 = (i_109064 + 1.0))) {
{
Value b_109065 = ({ Value t259702 = get(H7_109058, NM(292), SITE(168398)); element(t259702, i_109064); });
if (equal(b_109065, self)) {
continue;
}
double ds_109066 = ({ Value t259703 = get(b_109065, NM(103), SITE(168399)); (num(t259703) - num(get(self, NM(103), SITE(168400)))); });
if (((ds_109066 <= 0.0) || (ds_109066 > 260.0))) {
continue;
}
double gap3_109067 = (ds_109066 - (num(({ Value t259704 = get(b_109065, NM(85), SITE(168401)); add(t259704, get(self, NM(85), SITE(168402))); })) / 2.0)); Value h4_109068 = (truthy(({ const Value t259710 = ({ const bool t259709 = less(v_109059, Value(8.0), 0); !t259709 ? Value(t259709) : get(b_109065, NM(3936), SITE(168405)); }); !truthy(t259710) ? t259710 : Value((gap3_109067 < 12.0)); })) ? add(({ Value t259707 = ({ const Value t259705[] = {b_109065}; call(G.halfWide_5220, undefined, t259705, uint32_t(1)); }); add(t259707, ({ const Value t259706[] = {self}; call(G.halfWide_5220, undefined, t259706, uint32_t(1)); })); }), Value(0.1)) : Value(((num(({ Value t259708 = get(b_109065, NM(4), SITE(168403)); add(t259708, get(self, NM(4), SITE(168404))); })) / 2.0) + 0.12))); double d_109069 = std::fabs(({ Value t259711 = get(b_109065, NM(8), SITE(168406)); (num(t259711) - num(get(self, NM(8), SITE(168407)))); })); Value by3_109070 = (truthy(get(b_109065, NM(3936), SITE(168411))) ? ({ Value t259713 = get(b_109065, NM(8), SITE(168408)); add(t259713, ({ const Value t259712[] = {get(b_109065, NM(866), SITE(168409)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t259712, uint32_t(3)); })); }) : get(b_109065, NM(8), SITE(168410)));
if (((gap3_109067 < 60.0) && (d_109069 < 1.6))) {
{
double share9_109077 = ({ double t259718 = ({ Value t259716 = ({ const Value t259714[] = {Value((1.6 - d_109069))}; call(G.clamp4_264, undefined, t259714, uint32_t(1)); }); (num(t259716) * Jmin(1.0, (({ Value t259715 = get(b_109065, NM(4), SITE(168412)); (num(t259715) * num(get(b_109065, NM(85), SITE(168413)))); }) / 7.5))); }); (t259718 * num(({ const Value t259717[] = {Value((num(get(b_109065, NM(296), SITE(168414))) / 30.0))}; call(G.clamp4_264, undefined, t259717, uint32_t(1)); }))); });
(void)(tow_109061 = ({ double t259719 = tow_109061; Jmax(t259719, (((less(get(b_109065, NM(2011), SITE(168415)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_109077) * (1.0 - (gap3_109067 / 62.0)))); }));
}
}
bool now5_109071 = less(Value(d_109069), h4_109068, 0);
bool then_109072 = less(Value(std::fabs((num(by3_109070) - num(get(self, NM(809), SITE(168416)))))), h4_109068, 0);
if (((!now5_109071 && !then_109072) && !equal(b_109065, get(self, NM(3945), SITE(168417))))) {
continue;
}
Value bv_109073 = (truthy(get(b_109065, NM(3936), SITE(168420))) ? ({ const Value t259720 = self; ({ const Value t259721[] = {H7_109058, b_109065, Value(gap3_109067)}; invoke(t259720, NM(1322), SITE(168418), t259721, uint32_t(3)); }); }) : get(b_109065, NM(296), SITE(168419))); double u_109074 = (num(v_109059) - num(bv_109073));
if (((((u_109074 > 0.0) && now5_109071) && !then_109072) && !equal(b_109065, get(self, NM(3945), SITE(168421))))) {
{
double ay2_109078 = Jmin(4.0, (0.7 * num(get(self, NM(661), SITE(168422))))); double n3_109079 = (num(h4_109068) - d_109069); double w_109080 = std::fabs(num(get(self, NM(866), SITE(168423)))); double t_109081 = Jmax(((std::sqrt(((w_109080 * w_109080) + ((2.0 * ay2_109078) * n3_109079))) - w_109080) / ay2_109078), (n3_109079 / Jmax(0.4, Jmin((0.3 * num(v_109059)), 4.6))));
if (((gap3_109067 - (u_109074 * t_109081)) > (truthy(get(b_109065, NM(3936), SITE(168424))) ? (1.0 + (0.25 * u_109074)) : 0.6))) {
continue;
}
}
}
if (((!now5_109071 && then_109072) && (gap3_109067 < 0.0))) {
continue;
}
if ((equal(b_109065, get(self, NM(3945), SITE(168425))) && !then_109072)) {
{
double n3_109082 = (num(add(({ Value t259725 = ({ Value t259723 = ({ const Value t259722[] = {b_109065}; call(G.halfWide_5220, undefined, t259722, uint32_t(1)); }); add(t259723, Value((num(get(self, NM(4), SITE(168426))) / 2.0))); }); add(t259725, Value((2.2 * std::sin(num(({ const Value t259724[] = {Value(std::fabs(num(get(self, NM(857), SITE(168427))))), Value(0.12), Value(0.5)}; call(G.clamp4_264, undefined, t259724, uint32_t(3)); })))))); }), Value(0.12))) - d_109069); double room9_109083 = (gap3_109067 - 0.4);
if ((n3_109082 <= 0.0)) {
continue;
}
(void)(now5_109071 = true);
double w_109084 = std::fabs(num(get(self, NM(866), SITE(168428)))); double t_109085 = Jmax(((std::sqrt(((w_109084 * w_109084) + (6.0 * n3_109082))) - w_109084) / 3.0), (n3_109082 / (1.2 + (0.12 * Jmax(0.0, room9_109083)))));
if ((room9_109083 > ({ double t259728 = ({ double t259727 = (n3_109082 / G.TURN2_5316); (t259727 * num(({ const Value t259726[] = {Value((u_109074 / Jmax(1.0, num(v_109059)))), Value(0.2), Value((less(bv_109073, Value((-0.3)), 0) ? 2.0 : 1.0))}; call(G.clamp4_264, undefined, t259726, uint32_t(3)); }))); }); (t259728 + (truthy(get(self, NM(158), SITE(168429))) ? 0.5 : 0.0)); }))) {
{
(void)(want_109060 = ({ double t259729 = want_109060; Jmin(t259729, num(add(bv_109073, Value(Jmax(1.2, (room9_109083 / t_109085)))))); }));
continue;
}
}
if ((less(bv_109073, Value(1.0), 0) && (room9_109083 < 6.0))) {
{
(void)(want_109060 = 0.0);
(void)({ const bool t259730 = true; set(self, NM(2059), Value(t259730), SITE(168430)); t259730; });
(void)({ const double t259731 = Jmin(4.0, (1.6 - (Jmin(0.0, num(bv_109073)) * 1.5))); set(self, NM(3062), Value(t259731), SITE(168431)); t259731; });
continue;
}
}
}
}
Value g0_109075 = (truthy(get(b_109065, NM(3936), SITE(168436))) ? Value(({ double t259733 = (num(get(S44_109062, NM(1064), SITE(168432))) * 0.55); (t259733 + ((truthy(({ const Value t259732 = get(b_109065, NM(1077), SITE(168433)); truthy(t259732) ? t259732 : get(b_109065, NM(1614), SITE(168434)); })) ? 0.05 : 0.03) * num(v_109059))); })) : ({ Value t259734 = get(S44_109062, NM(1064), SITE(168435)); add(t259734, Value((0.03 * num(v_109059)))); })); double r4_109076 = (gap3_109067 - num((truthy(({ const Value t259735[] = {b_109065}; call(G.lame_5313, undefined, t259735, uint32_t(1)); })) ? Value(Jmax(num(g0_109075), 5.8)) : g0_109075)));
if (truthy(({ const Value t259738 = ({ const Value t259737 = ({ const Value t259736[] = {b_109065}; call(G.lame_5313, undefined, t259736, uint32_t(1)); }); !truthy(t259737) ? t259737 : Value(less(bv_109073, Value(0.5), 0)); }); !truthy(t259738) ? t259738 : Value((r4_109076 < 0.3)); }))) {
{
(void)(want_109060 = 0.0);
if ((less(bv_109073, Value((-0.3)), 0) && (gap3_109067 < 4.0))) {
{
(void)({ const bool t259739 = true; set(self, NM(2059), Value(t259739), SITE(168437)); t259739; });
(void)({ const double t259740 = Jmin(4.0, (1.2 - num(bv_109073))); set(self, NM(3062), Value(t259740), SITE(168438)); t259740; });
}
}
continue;
}
}
(void)(want_109060 = ({ double t259741 = want_109060; Jmin(t259741, num(((r4_109076 > 0.0) ? add(bv_109073, Value(std::sqrt(((2.0 * B14_109063) * r4_109076)))) : Value(Jmax(0.0, num(add(bv_109073, Value((r4_109076 * 0.8))))))))); }));
if (truthy(({ const Value t259742 = get(b_109065, NM(3936), SITE(168439)); !truthy(t259742) ? t259742 : Value(!truthy(get(b_109065, NM(143), SITE(168440)))); }))) {
{
bool lit8_109086 = less(get(b_109065, NM(1163), SITE(168441)), Value(1.5), 1); bool near14_109087 = ({ Value t259749 = ({ const Value t259743 = get(self, NM(1565), SITE(168442)); ({ const Value t259744[] = {get(b_109065, NM(142), SITE(168443)), Value(({ double t259748 = ({ double t259746 = ({ Value t259745 = get(b_109065, NM(103), SITE(168444)); (num(t259745) - num(get(get(self, NM(1565), SITE(168445)), NM(461), SITE(168446)))); }); (t259746 + (num(get(b_109065, NM(296), SITE(168447))) * 1.5)); }); (t259748 + (({ Value t259747 = get(b_109065, NM(296), SITE(168448)); (num(t259747) * num(get(b_109065, NM(296), SITE(168449)))); }) * 0.045)); }))}; invoke(t259743, NM(267), SITE(168450), t259744, uint32_t(2)); }); }); less(t259749, get(b_109065, NM(296), SITE(168451)), 0); });
if ((lit8_109086 || near14_109087)) {
(void)(want_109060 = ({ double t259752 = want_109060; Jmin(t259752, std::sqrt(Jmax(0.0, ({ double t259751 = ((2.0 * B14_109063) * Jmax(0.0, ((gap3_109067 - 1.2) - ((lit8_109086 ? 0.1 : 0.03) * num(v_109059))))); (t259751 + ({ double t259750 = ((num(bv_109073) * num(bv_109073)) * B14_109063); (t259750 / Jmax(B14_109063, num(get(b_109065, NM(1163), SITE(168452))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t259753 = self; const Value t259755 = get(t259753, NM(2270), SITE(168453)); const Value t259756 = add(t259755, Value((({ double t259757 = tow_109061; (t259757 - num(get(self, NM(2270), SITE(168454)))); }) * 0.08))); set(t259753, NM(2270), t259756, SITE(168455)); t259756; });
return Value(want_109060);
}
// make 158640
Value w18510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109290 = c[0]; 
Value w_109291 = ({ const Value t260128 = get(self, NM(472), SITE(168816)); ({ const Value t260129[] = {n3_109290}; invoke(t260128, NM(477), SITE(168817), t260129, uint32_t(1)); }); }); Value c2_109292 = ({ const Value t260130 = G.COURSES_5325; ({ const Value t260131[] = {Value(function(w18511, "", 1, {w_109291}, 2))}; invoke(t260130, NM(208), SITE(168818), t260131, uint32_t(1)); }); });
if (!truthy(c2_109292)) {
return undefined;
}
Value rivals_109293 = get(w_109291, NM(2181), SITE(168819)); double id_109294 = ({ const double t260132 = (Jmod(num(get(self, NM(80), SITE(168820))), 200.0) + 1.0); set(self, NM(80), Value(t260132), SITE(168821)); t260132; }); Value slots_109295 = (truthy(double(i32(id_109294) & i32(1.0))) ? listed({rivals_109293, add(rivals_109293, Value(1.0))}) : listed({add(rivals_109293, Value(1.0)), rivals_109293})); Value link2_109296 = ({ const Value t260133[] = {made(SHAPE(2548), {({ const Value t260134[] = {n3_109290}; construct(G.Pipe_5327, t260134, uint32_t(1)); }), Value(true), Value(id_109294), Value(0.0)})}; construct(G.Link_5248, t260133, uint32_t(1)); });
(void)({ const Value t260135 = n3_109290; ({ const Value t260136[] = {Value(true)}; invoke(t260135, NM(670), SITE(168822), t260136, uint32_t(1)); }); });
(void)({ const Value t260137 = self; ({ const Value t260138[] = {Value(false)}; invoke(t260137, NM(1149), SITE(168823), t260138, uint32_t(1)); }); });
Value h4_109297 = ({ const Value t260139 = get(self, NM(60), SITE(168824)); ({ const Value t260140[] = {made(SHAPE(2549), {get(c2_109292, NM(80), SITE(168825)), rivals_109293, get(w_109291, NM(677), SITE(168826)), made(SHAPE(2550), {link2_109296, element(slots_109295, 0.0), listed({({ const Value t260141 = self; ({ const Value t260142[] = {n3_109290, element(slots_109295, 1.0)}; invoke(t260141, NM(2211), SITE(168827), t260142, uint32_t(2)); }); })})})})}; invoke(t260139, NM(3962), SITE(168828), t260140, uint32_t(1)); }); });
if (!truthy(h4_109297)) {
{
(void)({ const Value t260143 = n3_109290; ({ const Value t260144[] = {Value(false)}; invoke(t260143, NM(670), SITE(168829), t260144, uint32_t(1)); }); });
return ({ const Value t260145 = self; ({ const Value t260146[] = {Value(false)}; invoke(t260145, NM(2537), SITE(168830), t260146, uint32_t(1)); }); });
}
}
Value H7_109298 = ({ const Value t260147 = get(self, NM(60), SITE(168831)); invoke(t260147, NM(2540), SITE(168832), nullptr, uint32_t(0)); });
(void)({ const Value t260148 = self; ({ const Value t260149[] = {link2_109296}; invoke(t260148, NM(1293), SITE(168833), t260149, uint32_t(1)); }); });
(void)({ const Value t260150 = n3_109290; ({ const Value t260151[] = {listed({get(G.SAY4_5229, NM(3963), SITE(168834)), Value(id_109294), ({ const Value t260152 = G.COURSES_5325; ({ const Value t260153[] = {c2_109292}; invoke(t260152, NM(229), SITE(168835), t260153, uint32_t(1)); }); }), get(H7_109298, NM(516), SITE(168836)), Value(Jround((num(get(get(H7_109298, NM(1565), SITE(168837)), NM(2020), SITE(168838))) * 10000.0))), get(w_109291, NM(677), SITE(168839)), rivals_109293, element(slots_109295, 0.0), element(slots_109295, 1.0)})}; invoke(t260150, NM(2356), SITE(168840), t260151, uint32_t(1)); }); });
(void)({ const Value t260154 = get(H7_109298, NM(2601), SITE(168841)); ({ const Value t260155[] = {Value(function(w18512, "", 2, {n3_109290, Value(id_109294), H7_109298}, 2))}; invoke(t260154, NM(21), SITE(168842), t260155, uint32_t(1)); }); });
return undefined;
}
// load 159925
static Sleeper g18641(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t261876 = c[0]; if (t261876.undef()) t261876 = null; Value index_109699 = t261876; 
{ bool t261879 = false; Value t261878; try {
Value d_109700 = ({ const Value t261884 = index_109699; truthy(t261884) ? t261884 : (co_await Wait{({ const Value t261882 = ({ const Value t261880[] = {({ const Value t261881[] = {TX(14437), TX(13947)}; construct(global(NM(3575), SITE(170698)), t261881, uint32_t(2)); })}; call(global(NM(1329), SITE(170697)), undefined, t261880, uint32_t(1)); }); ({ const Value t261883[] = {Value(function(w18642, "", 1, {}, 2))}; invoke(t261882, NM(1340), SITE(170699), t261883, uint32_t(1)); }); })}); });
(void)({ const Value t261887 = ({ const Value t261885 = get(d_109700, NM(4001), SITE(170700)); ({ const Value t261886[] = {Value(function(w18643, "", 1, {}, 2))}; invoke(t261885, NM(16), SITE(170701), t261886, uint32_t(1)); }); }); set(self, NM(4001), t261887, SITE(170702)); t261887; });
(void)({ const Value t261888 = Value(object()); set(self, NM(1633), t261888, SITE(170703)); t261888; });
for (Walk t261889(get(self, NM(4001), SITE(170704))); t261889.next();) { Value c2_109711 = t261889.now();
(void)({ const Value t261893 = ({ const Value t261891 = get(self, NM(1633), SITE(170705)); const Value t261892 = get(c2_109711, NM(2342), SITE(170706)); Value t261890 = element(t261891, t261892); if (!truthy(t261890)) { t261890 = Value(array()); put(t261891, t261892, t261890); } t261890; }); ({ const Value t261894[] = {c2_109711}; invoke(t261893, NM(2), SITE(170707), t261894, uint32_t(1)); }); });
}
(void)({ const bool t261895 = true; set(self, NM(2113), Value(t261895), SITE(170708)); t261895; });
(void)({ const Value t261896 = add(get(self, NM(174), SITE(170709)), Value(6.0)); set(self, NM(4013), t261896, SITE(170710)); t261896; });
}
 catch (Thrown& t261877) { t261879 = true; t261878 = t261877.v; } if (t261879) { Value e_109712 = t261878;
(void)({ const Value t261897 = global(NM(2510), SITE(170711)); ({ const Value t261898[] = {TX(14438), e_109712}; invoke(t261897, NM(32), SITE(170712), t261898, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// work 160212
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value e_109816 = c[0]; 
return Value(({ double t262309 = (equal(get(e_109816, NM(2136), SITE(171123)), Value(6.0)) ? (0.35 * num(({ const Value t262302[] = {e_109816, Value(8.0), Value(13.0)}; call(G.hours_5368, undefined, t262302, uint32_t(3)); }))) : ({ Value t262307 = ({ const Value t262303[] = {e_109816}; call(G.week_5369, undefined, t262303, uint32_t(1)); }); (num(t262307) * num(({ Value t262306 = ({ const Value t262304[] = {e_109816, Value(7.2), Value(11.9)}; call(G.hours_5368, undefined, t262304, uint32_t(3)); }); add(t262306, ({ const Value t262305[] = {e_109816, Value(13.0), Value(16.9)}; call(G.hours_5368, undefined, t262305, uint32_t(3)); })); }))); })); (t262309 * num(({ const Value t262308[] = {get(e_109816, NM(501), SITE(171124)), Value(0.0), Value(4.0)}; call(G.up3_5365, undefined, t262308, uint32_t(3)); }))); }));
}
// function 160429
Value w18878(const Call& c) { Globals& G = *now_; (void)c;     Value e_110022 = c[0]; 
return ({ const Value t263731[] = {get(e_110022, NM(608), SITE(171809)), Value(2.0), Value(6.0)}; call(G.up3_5365, undefined, t263731, uint32_t(3)); });
}
// function 160593
Value w18981(const Call& c) { (void)c;     Value e_110130 = c[0]; 
return Value((({ Value t264336 = ({ const Value t264332 = e_110130; ({ const Value t264333[] = {TX(3654), TX(600), TX(486)}; invoke(t264332, NM(81), SITE(172119), t264333, uint32_t(3)); }); }); (num(t264336) * num(({ const Value t264334 = e_110130; ({ const Value t264335[] = {Value((-1.0)), Value(3.0)}; invoke(t264334, NM(624), SITE(172120), t264335, uint32_t(2)); }); }))); }) * 0.9));
}
// function 161404
Value w19140(const Call& c) { (void)c;     Value r4_110546 = c[0]; 
return ({ const Value t266113 = r4_110546; invoke(t266113, NM(1337), SITE(173625), nullptr, uint32_t(0)); });
}
// function 162756
Value w19285(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111129 = c.fn->held_()[0]; const Value H7_111130 = c.fn->held_()[1];  Value c3_111138 = c[0]; 
return Value(!({ double t268161 = (num(t_111129) - num(element(H7_111130, get(c3_111138, NM(80), SITE(175589))))); (t268161 < G.EVENING_5437); }));
}
// duo 163001
Value w19358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_111327 = c[0]; Value t268703 = c[1]; if (t268703.undef()) t268703 = Value(1.0); Value chance_111328 = t268703; 
if ((less(lengthOf(({ const Value t268704 = global(NM(50), SITE(175961)); ({ const Value t268705[] = {get(self, NM(219), SITE(175962))}; invoke(t268704, NM(112), SITE(175963), t268705, uint32_t(1)); }); }), SITE(175964)), Value(2.0), 0) || less(({ const Value t268706 = self; invoke(t268706, NM(1391), SITE(175965), nullptr, uint32_t(0)); }), chance_111328, 1))) {
return Value(false);
}
Value o_111329 = get(self, NM(2402), SITE(175966)); Value H7_111330 = get(self, NM(2131), SITE(175967)); Value day17_111331 = ({ const Value t268707 = global(NM(745), SITE(175968)); invoke(t268707, NM(219), SITE(175969), nullptr, uint32_t(0)); }); Value n3_111332 = ({ const Value t268709 = ({ const Value t268708 = element(G.DUO_5434, moment2_111327); truthy(t268708) ? t268708 : Value(array()); }); ({ const Value t268710[] = {Value(function(w19359, "", 1, {o_111329, day17_111331, H7_111330, self}, 2))}; invoke(t268709, NM(70), SITE(175970), t268710, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_111332, SITE(175971)))) {
return Value(false);
}
Value k_111333 = element(n3_111332, std::floor(({ Value t268712 = ({ const Value t268711 = self; invoke(t268711, NM(1391), SITE(175972), nullptr, uint32_t(0)); }); (num(t268712) * num(lengthOf(n3_111332, SITE(175973)))); }))); Value seq_111334 = ({ const Value t268720 = ({ Arr* t268713 = array(2); spread(t268713, ({ const Value t268715 = ({ Value t268714 = get(get(self, NM(296), SITE(175974)), NM(64), SITE(175975)); element(t268714, add(TX(14567), k_111333)); }); ({ const Value t268716[] = {Value(function(w19360, "", 1, {}, 2))}; invoke(t268715, NM(16), SITE(175976), t268716, uint32_t(1)); }); })); spread(t268713, ({ const Value t268718 = ({ Value t268717 = element(get(self, NM(296), SITE(175977)), o_111329); element(t268717, add(TX(14567), k_111333)); }); ({ const Value t268719[] = {Value(function(w19361, "", 1, {o_111329}, 2))}; invoke(t268718, NM(16), SITE(175978), t268719, uint32_t(1)); }); })); Value{t268713}; }); ({ const Value t268721[] = {Value(function(w19362, "", 2, {}, 2))}; invoke(t268720, NM(78), SITE(175979), t268721, uint32_t(1)); }); });
if (truthy(({ const Value t268722 = seq_111334; ({ const Value t268723[] = {Value(function(w19363, "", 1, {self}, 2))}; invoke(t268722, NM(73), SITE(175980), t268723, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t268724 = day17_111331; put(H7_111330, add(TX(14567), k_111333), t268724); t268724; });
(void)({ const Value t268725 = self; invoke(t268725, NM(400), SITE(175981), nullptr, uint32_t(0)); });
for (Walk t268726(seq_111334); t268726.next();) { const Value t268727 = listOf(t268726.now()); Value w_111342 = element(t268727, 0.0); Value c2_111343 = element(t268727, 1.0);
(void)({ const Value t268728 = self; ({ const Value t268729[] = {listed({Value(0.22), c2_111343}), Value(false), w_111342}; invoke(t268728, NM(1112), SITE(175982), t268729, uint32_t(3)); }); });
}
return Value(true);
}
// PX 164756
Value f19520(Value X_112222, Value d_112223, Value x02_112196, Value s2_112190, Value sc_112197, Value m3_112183) { 
return add(x02_112196, Value(({ double t271392 = (num(X_112222) - num(s2_112190)); (t271392 * f19519(d_112223, m3_112183)); })));
}
Value w19520(const Call& c) { (void)c; const Value x02_112196 = c.fn->held_()[0]; const Value s2_112190 = c.fn->held_()[1]; const Value sc_112197 = c.fn->held_()[2]; const Value m3_112183 = c.fn->held_()[3]; return Value(f19520(c[0], c[1], x02_112196, s2_112190, sc_112197, m3_112183)); }
// function 164959
Value w19550(const Call& c) { (void)c;   const Value f3_112400 = c.fn->held_()[0];  Value v_112403 = c[0]; Value i_112404 = c[1]; 
return Value(Jmin(250.0, (num(v_112403) * num(element(f3_112400, i_112404)))));
}
// front 165137
Value w19571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_112530 = c[0]; Value Y_112531 = c[1]; Value k_112532 = c[2]; Value len3_112533 = c[3]; Value t271887 = c[4]; if (t271887.undef()) t271887 = Value(0.0); Value lamps4_112534 = t271887; 
Value K2_112535 = get(self, NM(1204), SITE(178640));
if (!truthy(K2_112535)) {
return undefined;
}
(void)({ const Value t271888 = self; invoke(t271888, NM(470), SITE(178641), nullptr, uint32_t(0)); });
(void)({ const Value t271889 = get(self, NM(545), SITE(178642)); ({ const Value t271890[] = {K2_112535, made(SHAPE(2696), {X_112530, Y_112531, k_112532, len3_112533, lamps4_112534, Value(array()), Value(function(w19572, "laneZ", 0, {}, 2))})}; invoke(t271889, NM(149), SITE(178643), t271890, uint32_t(2)); }); });
return undefined;
}
// to2 165886
double f19634(Value x_112764, Value goes2_112759) { Globals& G = *now_; 
return (truthy(goes2_112759) ? ({ Value t272460 = ({ const Value t272459[] = {x_112764}; call(G.slip_1428, undefined, t272459, uint32_t(1)); }); (num(t272460) * num(get(G.STOP_1423, NM(442), SITE(179279)))); }) : 0.0);
}
// leave 166901
Value w19713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113158 = get(self, NM(807), SITE(180508));
if (!truthy(T6_113158)) {
return undefined;
}
(void)eraseName(T6_113158, NM(2537));
(void)eraseName(T6_113158, NM(655));
Value H7_113159 = get(T6_113158, NM(1520), SITE(180509)); Value far8_113160 = ({ const Value t273714 = ({ const Value t273712 = ({ const Value t273711 = get(get(self, NM(150), SITE(180510)), NM(710), SITE(180511)); !truthy(t273711) ? t273711 : Value(!truthy(get(get(self, NM(3870), SITE(180512)), NM(2540), SITE(180513)))); }); !truthy(t273712) ? t273712 : get(T6_113158, NM(707), SITE(180514)); }); !truthy(t273714) ? t273714 : Value(({ Value t273713 = get(T6_113158, NM(143), SITE(180515)); less(t273713, Value((num(get(get(T6_113158, NM(707), SITE(180516)), NM(126), SITE(180517))) - 0.45)), 1); })); });
(void)({ const Value t273715 = null; set(T6_113158, NM(732), t273715, SITE(180518)); t273715; });
if (truthy(get(get(self, NM(3870), SITE(180519)), NM(2217), SITE(180520)))) {
(void)({ const double t273716 = 0.0; set(get(get(self, NM(3870), SITE(180521)), NM(2217), SITE(180522)), NM(1184), Value(t273716), SITE(180523)); t273716; });
}
(void)({ Value t273718; t273718 = ({ const Value t273719 = get(self, NM(234), SITE(180524)); if (t273719.none()) goto L273717; invoke(t273719, NM(1149), SITE(180525), nullptr, uint32_t(0)); }); L273717: t273718; });
(void)({ const Value t273720 = null; set(self, NM(234), t273720, SITE(180526)); t273720; });
(void)({ const double t273722 = (truthy(get(get(self, NM(150), SITE(180529)), NM(710), SITE(180530))) ? ({ Value t273721 = get(get(self, NM(150), SITE(180527)), NM(866), SITE(180528)); (num(t273721) / G.LANE_288); }) : 0.0); set(T6_113158, NM(1592), Value(t273722), SITE(180531)); t273722; });
(void)({ const double t273723 = 0.0; set(T6_113158, NM(3033), Value(t273723), SITE(180532)); t273723; });
(void)({ const bool t273726 = ({ const bool t273725 = ({ const bool t273724 = false; set(H7_113159, NM(1892), Value(t273724), SITE(180533)); t273724; }); set(H7_113159, NM(3030), Value(t273725), SITE(180534)); t273725; }); set(H7_113159, NM(2077), Value(t273726), SITE(180535)); t273726; });
(void)({ const Value t273727 = null; set(self, NM(807), t273727, SITE(180536)); t273727; });
(void)({ const Value t273730 = (truthy(far8_113160) ? Value(Jround(Jmax(0.0, ({ double t273729 = (num(get(get(T6_113158, NM(707), SITE(180537)), NM(302), SITE(180538))) - 1.0); Jmin(t273729, ({ Value t273728 = get(T6_113158, NM(143), SITE(180539)); (num(t273728) - num(get(get(T6_113158, NM(707), SITE(180540)), NM(126), SITE(180541)))); })); })))) : null); set(H7_113159, NM(152), t273730, SITE(180542)); t273730; });
(void)({ Value t273734 = get(T6_113158, NM(1520), SITE(180545)); ({ const double t273733 = Jmax(0.0, ({ double t273732 = (num(({ const Value t273731 = get(T6_113158, NM(1517), SITE(180543)); truthy(t273731) ? t273731 : Value(1.0); })) - 1.0); Jmin(t273732, Jround(num(get(T6_113158, NM(143), SITE(180544))))); })); set(t273734, NM(117), Value(t273733), SITE(180546)); t273733; }); });
(void)({ const double t273735 = (less(get(T6_113158, NM(143), SITE(180547)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_113158, NM(1931), Value(t273735), SITE(180548)); t273735; });
(void)({ const bool t273736 = less(get(T6_113158, NM(143), SITE(180549)), Value(0.5), 1); set(T6_113158, NM(12), Value(t273736), SITE(180550)); t273736; });
if (truthy(far8_113160)) {
(void)({ const bool t273737 = true; set(T6_113158, NM(1892), Value(t273737), SITE(180551)); t273737; });
}
return undefined;
}
// on14 168828
Value w19876(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_113895 = c.fn->held_()[0]; const Value y2_113999 = c.fn->held_()[1];  Value X_114018 = c[0]; 
return ({ const Value t277226 = inside13_113895; !truthy(t277226) ? t277226 : ({ const Value t277224 = get(self, NM(1603), SITE(184480)); ({ const Value t277225[] = {element(X_114018, 0.0), Value((num(y2_113999) - 10.0)), element(X_114018, 1.0), add(y2_113999, Value(1.0))}; invoke(t277224, NM(176), SITE(184481), t277225, uint32_t(4)); }); }); });
}
// tint 169439
Value w19934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114257 = c[0]; Value y_114258 = c[1]; Value out10_114259 = c[2]; 
double k_114260 = ({ Value t277655 = get(c2_114257, NM(140), SITE(184814)); (num(t277655) / num(get(self, NM(552), SITE(184815)))); }); double m3_114261 = ({ Value t277656 = get(c2_114257, NM(296), SITE(184816)); (num(t277656) / num(get(self, NM(806), SITE(184817)))); }); Value S44_114262 = get(c2_114257, NM(1212), SITE(184818)); Value px3_114263 = get(c2_114257, NM(185), SITE(184819)); double W9_114264 = (std::ceil((num(get(self, NM(4), SITE(184820))) * k_114260)) - 1.0); double L5_114265 = (std::ceil((num(get(self, NM(140), SITE(184821))) * m3_114261)) - 1.0);
if (((k_114260 == 1.0) && (m3_114261 == 1.0))) {
{
{ double x_114270 = 0.0;
for (; ({ double t277658 = x_114270; less(Value(t277658), get(self, NM(4), SITE(184822)), 0); }); (x_114270 = (x_114270 + 1.0))) {
(void)({ double t277661 = x_114270; ({ const double t277660 = (num(element(px3_114263, ({ double t277659 = (num(y_114258) * num(S44_114262)); (t277659 + x_114270); }))) * 16.0); put(out10_114259, Value(t277661), Value(t277660)); t277660; }); });
} }
return undefined;
}
}
double Y_114266 = double(i32((num(y_114258) * m3_114261)) | i32(0.0)); double Y2_114267 = ((m3_114261 == 1.0) ? Y_114266 : Jmax(0.0, Jmin(L5_114265, (truthy(double(i32(num(y_114258)) & i32(1.0))) ? (Y_114266 + 1.0) : (Y_114266 - 1.0))))); double a2_114268 = (Y_114266 * num(S44_114262)); double b_114269 = (Y2_114267 * num(S44_114262));
{ double x_114271 = 0.0;
for (; ({ double t277663 = x_114271; less(Value(t277663), get(self, NM(4), SITE(184823)), 0); }); (x_114271 = (x_114271 + 1.0))) {
{
double X_114272 = double(i32((x_114271 * k_114260)) | i32(0.0)); double X2_114273 = ((k_114260 == 1.0) ? X_114272 : Jmax(0.0, Jmin(W9_114264, (truthy(double(i32(x_114271) & i32(1.0))) ? (X_114272 + 1.0) : (X_114272 - 1.0)))));
(void)({ double t277668 = x_114271; ({ const Value t277667 = ({ double t277666 = ({ double t277665 = ({ double t277664 = (9.0 * num(element(px3_114263, (a2_114268 + X_114272)))); (t277664 + (3.0 * num(element(px3_114263, (a2_114268 + X2_114273))))); }); (t277665 + (3.0 * num(element(px3_114263, (b_114269 + X_114272))))); }); add(Value(t277666), element(px3_114263, (b_114269 + X2_114273))); }); put(out10_114259, Value(t277668), t277667); t277667; }); });
}
} }
return undefined;
}
// clock 170169
Value w20022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114599 = c[0]; Value used_114600 = c[1]; 
Value now5_114601 = ({ const Value t278542 = global(NM(218), SITE(185606)); invoke(t278542, NM(219), SITE(185607), nullptr, uint32_t(0)); });
(void)({ const Value t278543 = get(p_114599, NM(2695), SITE(185608)); ({ const Value t278544[] = {Value(function(w20023, "", 2, {used_114600, now5_114601, self}, 2))}; invoke(t278543, NM(21), SITE(185609), t278544, uint32_t(1)); }); });
if (({ Value t278548 = get(self, NM(16), SITE(185610)); !equal(t278548, ({ Value t278546; t278546 = ({ const Value t278547 = get(self, NM(3595), SITE(185611)); if (t278547.none()) goto L278545; get(t278547, NM(267), SITE(185612)); }); L278545: t278546; })); })) {
(void)({ const Value t278558 = made(SHAPE(2782), {get(self, NM(16), SITE(185613)), ({ const Value t278549[] = {({ const Value t278556 = ({ const Value t278554 = ({ const Value t278552 = ({ const Value t278550 = global(NM(50), SITE(185614)); ({ const Value t278551[] = {get(self, NM(16), SITE(185615))}; invoke(t278550, NM(1419), SITE(185616), t278551, uint32_t(1)); }); }); ({ const Value t278553[] = {G.codes_5630}; invoke(t278552, NM(206), SITE(185617), t278553, uint32_t(1)); }); }); ({ const Value t278555[] = {Value(function(w20024, "", 1, {}, 2))}; invoke(t278554, NM(70), SITE(185618), t278555, uint32_t(1)); }); }); ({ const Value t278557[] = {Value(function(w20025, "", 1, {}, 2))}; invoke(t278556, NM(16), SITE(185619), t278557, uint32_t(1)); }); })}; construct(global(NM(306), SITE(185620)), t278549, uint32_t(1)); })}); set(self, NM(3595), t278558, SITE(185621)); t278558; });
}
return undefined;
}
// lines 172271
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value x_115136 = c[0]; 
return ({ Arr* t280339 = array(6); t280339->push(listed({TX(2), TX(15001)})); t280339->push(listed({TX(2), TX(15002)})); t280339->push(listed({TX(248), TX(15003)})); t280339->push(listed({TX(2652), TX(15004), TX(577)})); spread(t280339, (truthy(get(x_115136, NM(2086), SITE(187580))) ? listed({listed({TX(2), glue({TX(15005), ({ const Value t280340[] = {get(x_115136, NM(2086), SITE(187578))}; call(G.sec4_5711, undefined, t280340, uint32_t(1)); }), TX(2884)})}), listed({TX(2652), TX(15006), TX(577)}), listed({TX(2), glue({({ const Value t280341[] = {add(get(x_115136, NM(2086), SITE(187579)), Value(0.04))}; call(G.sec4_5711, undefined, t280341, uint32_t(1)); }), TX(15007)})})}) : listed({listed({TX(2), TX(15008)}), listed({TX(2652), TX(15009), TX(577)}), listed({TX(2), TX(15010)})}))); t280339->push(listed({TX(2652), TX(15011), TX(577)})); Value{t280339}; });
}
// lines 172539
Value w20244(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15360)}), listed({TX(2), TX(15361)})});
}
// none 172700
Value w20303(const Call& c) { (void)c;     Value x_115258 = c[0]; 
(void)({ const double t280412 = 1.0; set(get(x_115258, NM(116), SITE(187688)), NM(2233), Value(t280412), SITE(187689)); t280412; });
return TX(15544);
}
// ok 173347
Value w20434(const Call& c) { (void)c;     Value q2_115393 = c[0]; 
return Value((less(get(get(q2_115393, NM(1013), SITE(187945)), NM(126), SITE(187946)), Value(5.0), 3) && !equal(get(q2_115393, NM(1914), SITE(187947)), TX(2652))));
}
// foreign 173698
Value w20461(const Call& c) { (void)c;     Value e_115452 = c[0]; Value car3_115453 = c[1]; 
return Value(!!truthy(({ const Value t280588 = ({ const Value t280587 = get(car3_115453, NM(2182), SITE(187965)); truthy(t280587) ? t280587 : ({ Value t280585; t280585 = ({ const Value t280586 = e_115452; if (t280586.none()) goto L280584; get(t280586, NM(87), SITE(187966)); }); L280584: t280585; }); }); truthy(t280588) ? t280588 : Value(!less(get(car3_115453, NM(80), SITE(187967)), Value(0.0), 3)); })));
}
// beats 174039
Value w20542(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115606 = c[0]; Value x_115607 = c[1]; Value y_115608 = c[2]; Value bracket_115609 = c[3]; 
return (truthy(get(({ const Value t280866[] = {({ const Value t280867[] = {s2_115606, x_115607, Value(2.0), made(SHAPE(2825), {bracket_115609})}; call(G.theirRun_8310, undefined, t280867, uint32_t(4)); }), ({ const Value t280868[] = {s2_115606, y_115608, Value(2.0), made(SHAPE(2825), {bracket_115609})}; call(G.theirRun_8310, undefined, t280868, uint32_t(4)); }), made(SHAPE(2825), {bracket_115609})}; call(G.decide_8309, undefined, t280866, uint32_t(3)); }), NM(154), SITE(188161))) ? x_115607 : y_115608);
}
// function 174105
Value w20571(const Call& c) { (void)c;     Value q2_115657 = c[0]; 
return Value(!truthy(({ const Value t280962 = regex(TX(15957), ""); ({ const Value t280963[] = {get(q2_115657, NM(442), SITE(188224))}; invoke(t280962, NM(72), SITE(188225), t280963, uint32_t(1)); }); })));
}
// function 174469
Value w20614(const Call& c) { (void)c;     Value c3_115724 = c[0]; 
return Value(less(get(c3_115724, NM(2001), SITE(188326)), Value(0.0), 1));
}
// ok 174544
Value w20693(const Call& c) { (void)c;      
return Value(true);
}
// weekSum 175477
Value w20810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116094 = c[0]; 
Value n3_116095 = get(f5855(s2_116094), NM(2283), SITE(189352));
return ({ const Value t282437 = listed({listed({TX(3916), Value((num(n3_116095) * num(({ const Value t282434[] = {s2_116094}; call(G.shiftPay_5869, undefined, t282434, uint32_t(1)); }))))}), listed({TX(3354), Value((truthy(get(s2_116094, NM(2190), SITE(189356))) ? (-Jround(({ Value t282436 = get(get(s2_116094, NM(2190), SITE(189353)), NM(12), SITE(189354)); Jmin(num(t282436), num(({ const Value t282435[] = {get(s2_116094, NM(2190), SITE(189355))}; call(G.weekly_5958, undefined, t282435, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3881), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_116094, NM(1516), SITE(189357)), SITE(189358))) - 1.0))))})}); ({ const Value t282438[] = {Value(function(w20811, "", 1, {}, 2))}; invoke(t282437, NM(70), SITE(189359), t282438, uint32_t(1)); }); });
}
// guestFor 175590
Value w20830(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116129 = c[0]; 
Value l_116130 = ({ Arr* t282499 = array(4); t282499->push(Value(23.0)); t282499->push(Value(5.0)); t282499->push(Value(8.0)); spread(t282499, ({ const Value t282503 = ({ Arr* t282500 = array(2); spread(t282500, ({ const Value t282501 = G.GROUPC_5971; ({ const Value t282502[] = {Value(1.0)}; invoke(t282501, NM(74), SITE(189409), t282502, uint32_t(1)); }); })); t282500->push(Value(44.0)); Value{t282500}; }); ({ const Value t282504[] = {Value(function(w20831, "", 1, {}, 2))}; invoke(t282503, NM(70), SITE(189410), t282504, uint32_t(1)); }); })); Value{t282499}; });
return ({ const Value t282508 = element(l_116130, double(i32(({ Value t282507 = ({ Value t282506 = ({ Value t282505 = get(s2_116129, NM(516), SITE(189411)); add(t282505, Value((num(get(s2_116129, NM(652), SITE(189412))) * 2.0))); }); add(t282506, Value((less(get(s2_116129, NM(2136), SITE(189413)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t282507), num(lengthOf(l_116130, SITE(189414)))); })) | i32(0.0))); !t282508.none() ? t282508 : Value(23.0); });
}
// function 175723
Value w20839(const Call& c) { Globals& G = *now_; (void)c;   const double mine7_116145 = num(c.fn->held_()[0]);  Value i2_116148 = c[0]; 
return ({ const Value t282548 = ({ const Value t282547 = element(G.T5_5772, i2_116148); !truthy(t282547) ? t282547 : Value(((num(element(get(element(G.T5_5772, i2_116148), NM(2022), SITE(189447)), 2.0)) / mine7_116145) > 0.9)); }); !truthy(t282548) ? t282548 : Value(((num(element(get(element(G.T5_5772, i2_116148), NM(2022), SITE(189448)), 2.0)) / mine7_116145) < 1.3)); });
}
// ran2 176597
Value w20873(const Call& c) { Globals& G = *now_; (void)c;     Value e_116223 = c[0]; 
Value l_116224 = ({ const Value t282691 = get(e_116223, NM(2104), SITE(189607)); ({ const Value t282692[] = {Value((-1.0))}; invoke(t282691, NM(81), SITE(189608), t282692, uint32_t(1)); }); });
return (truthy(l_116224) ? ({ Arr* t282693 = array(3); t282693->push(listed({TX(14399), (truthy(({ const Value t282695 = get(l_116224, NM(1600), SITE(189610)); truthy(t282695) ? t282695 : Value(!looseEqual(get(l_116224, NM(2105), SITE(189611)), null)); })) ? ({ const Value t282694[] = {get(l_116224, NM(1600), SITE(189609)), Value(3.0)}; call(G.sec5_5758, undefined, t282694, uint32_t(2)); }) : TX(2921))})); t282693->push(listed({TX(5451), (looseEqual(get(l_116224, NM(2105), SITE(189613)), null) ? TX(2921) : ({ const Value t282696[] = {get(l_116224, NM(2105), SITE(189612)), Value(3.0)}; call(G.sec5_5758, undefined, t282696, uint32_t(2)); }))})); spread(t282693, (truthy(get(l_116224, NM(2306), SITE(189615))) ? listed({listed({TX(16297), ({ const Value t282697[] = {get(l_116224, NM(2306), SITE(189614))}; call(G.sec5_5758, undefined, t282697, uint32_t(1)); })})}) : Value(array()))); Value{t282693}; }) : Value(array()));
}
// function 176717
Value w20927(const Call& c) { Globals& G = *now_; (void)c;     Value x_116347 = c[0]; 
return ({ const Value t283316[] = {glue({TX(3333), ({ const Value t283317[] = {get(x_116347, NM(532), SITE(190258))}; call(G.the_5777, undefined, t283317, uint32_t(1)); })}), listed({TX(3063), get(x_116347, NM(80), SITE(190259))})}; call(G.go_6014, undefined, t283316, uint32_t(2)); });
}
// par 176829
Value w21023(const Call& c) { Globals& G = *now_; (void)c;     Value i_116512 = c[0]; 
return element(get(element(G.T5_5772, i_116512), NM(2022), SITE(191042)), 2.0);
}
// first 177191
Value w21094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116680 = c[0]; 
Value d_116681 = ({ const Value t284603 = self; ({ const Value t284604[] = {run9_116680}; invoke(t284603, NM(859), SITE(191693), t284604, uint32_t(1)); }); });
return ((std::fabs(num(d_116681)) < 0.05) ? TX(2) : (less(d_116681, Value(0.0), 1) ? glue({TX(16756), ({ const Value t284605 = d_116681; ({ const Value t284606[] = {Value(2.0)}; invoke(t284605, NM(437), SITE(191694), t284606, uint32_t(1)); }); }), TX(16757)}) : glue({TX(16758), ({ const Value t284607 = Value((-num(d_116681))); ({ const Value t284608[] = {Value(2.0)}; invoke(t284607, NM(437), SITE(191695), t284608, uint32_t(1)); }); }), TX(16757)})));
}
// word 177216
Value w21099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116709 = c[0]; 
Value run9_116710 = get(self, NM(563), SITE(191772));
if ((!truthy(run9_116710) || !equal(get(t_116709, NM(1913), SITE(191773)), Value(1.0)))) {
return null;
}
Value d_116711 = (truthy(get(run9_116710, NM(2211), SITE(191775))) ? ({ const Value t284646 = self; ({ const Value t284647[] = {run9_116710}; invoke(t284646, NM(859), SITE(191774), t284647, uint32_t(1)); }); }) : Value(0.0)); bool on14_116712 = ({ Value t284648 = get(t_116709, NM(97), SITE(191776)); less(t284648, Value((-(equal(get(run9_116710, NM(500), SITE(191777)), TX(3655)) ? 0.4 : 0.5))), 3); });
return (on14_116712 ? TX(3093) : (((less(d_116711, Value((-0.6)), 0) && less(get(t_116709, NM(97), SITE(191781)), Value(0.0), 0)) && less(get(t_116709, NM(97), SITE(191782)), d_116711, 3)) ? glue({get(get(run9_116710, NM(2211), SITE(191778)), NM(91), SITE(191779)), TX(16763)}) : (equal(get(run9_116710, NM(500), SITE(191780)), TX(3655)) ? TX(5311) : TX(5312))));
}
// DEEP 177291
Value w21112(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_6048);
}
// function 177886
Value w21158(const Call& c) { (void)c;   const double e_116812 = num(c.fn->held_()[0]); const double u_116811 = num(c.fn->held_()[1]); const double q2_116810 = num(c.fn->held_()[2]); Box* n3_116809 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_116806 = c.fn->held_()[4];  Value p2_116813 = c[0]; 
return ({ const Value t284914 = p2_116813; ({ const Value t284915[] = {Value((0.04 + e_116812)), Value((0.02 + ((0.24 * u_116811) * (0.4 + (0.6 * q2_116810))))), Value((0.006 + (0.012 * Jmod((num(n3_116809->v) * 0.23), 1.0)))), get(get(c2_116806, NM(103), SITE(192097)), NM(159), SITE(192098)), Value(0.0)}; invoke(t284914, NM(171), SITE(192099), t284915, uint32_t(5)); }); });
}
// function 178368
Value w21217(const Call& c) { (void)c;     Value c2_117007 = c[0]; 
return ({ const Value t285429 = get(c2_117007, NM(1621), SITE(192607)); ({ const Value t285430[] = {get(c2_117007, NM(7), SITE(192608))}; invoke(t285429, NM(3413), SITE(192609), t285430, uint32_t(1)); }); });
}
// covered 178826
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value p_117149 = c[0]; Value t285760 = c[1]; if (t285760.undef()) t285760 = Value(object()); Value s2_117150 = t285760; 
(void)({ const Value t285761 = p_117149; ({ const Value t285762[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t285761, NM(239), SITE(192828), t285762, uint32_t(3)); }); });
for (Walk t285763(listed({Value(0.24), Value(0.92)})); t285763.next();) { Value a2_117151 = t285763.now();
{
(void)({ const Value t285764 = p_117149; ({ const Value t285765[] = {listed({listed({a2_117151, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4378), Value(0.05)}; invoke(t285764, NM(496), SITE(192829), t285765, uint32_t(3)); }); });
(void)({ const Value t285766 = p_117149; ({ const Value t285767[] = {a2_117151, Value(0.04), Value(0.04), G.IRON_6119}; invoke(t285766, NM(171), SITE(192830), t285767, uint32_t(4)); }); });
}
}
if (truthy(get(s2_117150, NM(294), SITE(192831)))) {
{
(void)({ const Value t285768 = p_117149; ({ const Value t285769[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4378), Value(0.07)}; invoke(t285768, NM(496), SITE(192832), t285769, uint32_t(3)); }); });
(void)({ const Value t285770 = p_117149; ({ const Value t285771[] = {Value(0.58), Value(0.92), Value(function(w21305, "", 1, {}, 2))}; invoke(t285770, NM(638), SITE(192833), t285771, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t285772 = p_117149; ({ const Value t285773[] = {TX(16861), ({ const Value t285774 = p_117149; ({ const Value t285775[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16862)}), listed({Value(0.5), G.SHEET3_6118}), listed({Value(1.0), TX(6497)})}; invoke(t285774, NM(127), SITE(192834), t285775, uint32_t(7)); }); })}; invoke(t285772, NM(473), SITE(192835), t285773, uint32_t(2)); }); });
(void)({ const Value t285776[] = {p_117149, listed({TX(16863), TX(16864), TX(16865), TX(16866), TX(16867)})}; call(G.folds_6128, undefined, t285776, uint32_t(2)); });
(void)({ const Value t285777 = p_117149; ({ const Value t285778[] = {Value(0.58), Value(0.9), Value(function(w21306, "", 1, {}, 2)), Value(0.03)}; invoke(t285777, NM(638), SITE(192836), t285778, uint32_t(4)); }); });
return undefined;
}
// function 179669
Value w21422(const Call& c) { (void)c;     Value q2_117479 = c[0]; 
return listed({q2_117479, TX(2785), Value(0.0), Value(0.2)});
}
// function 181464
Value w21683(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118017 = c[0]; 
for (Walk t288202(listed({Value(0.0), Value(0.42)})); t288202.next();) { Value a2_118018 = t288202.now();
{
(void)({ const Value t288203 = p3_118017; ({ const Value t288204[] = {a2_118018, Value((0.62 - (num(a2_118018) * 0.5))), Value(0.33), Value(0.0), TX(1843), Value(0.02)}; invoke(t288203, NM(171), SITE(194583), t288204, uint32_t(6)); }); });
{ double n3_118019 = 0.0;
for (; (n3_118019 < 9.0); (n3_118019 = (n3_118019 + 1.0))) {
(void)({ const Value t288206 = p3_118017; ({ const Value t288207[] = {listed({listed({a2_118018, Value((0.62 - (num(a2_118018) * 0.5)))}), listed({add(a2_118018, Value((std::cos((({ double t288208 = n3_118019; (t288208 * num(G.TAU76_6240)); }) / 9.0)) * 0.33))), Value(({ double t288210 = (0.62 - (num(a2_118018) * 0.5)); (t288210 + (std::sin((({ double t288209 = n3_118019; (t288209 * num(G.TAU76_6240)); }) / 9.0)) * 0.33)); }))})}), TX(17159), Value(0.005)}; invoke(t288206, NM(117), SITE(194584), t288207, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// shed 181804
Value w21751(const Call& c) { Globals& G = *now_; (void)c;     Value d_118224 = c[0]; 
return made(SHAPE(2974), {TX(3046), listed({({ Obj* t288749 = object(6); copyInto(t288749, d_118224); t288749->put(NM(647), TX(4762)); t288749->put(NM(532), Value(19.0)); t288749->put(NM(2161), get(d_118224, NM(152), SITE(194907))); t288749->put(NM(633), Value((truthy(({ const Value t288750[] = {d_118224}; call(G.kin4_6246, undefined, t288750, uint32_t(1)); })) ? 17.0 : 19.6))); t288749->put(NM(1112), ({ Value t288751 = made(SHAPE(1050), {G.shedV10_8412, G.shedTruck_8413, G.shedStar_8414, G.shedBlown_8415}); element(t288751, get(d_118224, NM(152), SITE(194908))); })); Value{t288749}; })})});
}
// nuts 182585
Value w21805(const Call& c) { Globals& G = *now_; (void)c;     Value p_118362 = c[0]; Value x_118363 = c[1]; Value y_118364 = c[2]; Value t_118365 = c[3]; Value t288980 = c[4]; if (t288980.undef()) t288980 = Value(0.054); Value r4_118366 = t288980; Value one11_118367 = c[5]; 
if (truthy(one11_118367)) {
{
if (less(t_118365, Value(0.8), 0)) {
(void)({ const Value t288981 = p_118362; ({ const Value t288982[] = {x_118363, y_118364, Value(0.02), TX(4069), Value(0.8)}; invoke(t288981, NM(171), SITE(195048), t288982, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_118368 = 0.0;
for (; (n3_118368 < 5.0); (n3_118368 = (n3_118368 + 1.0))) {
if (less(t_118365, Value(({ double t288984 = (n3_118368 + 1.0); (t288984 * G.NUT_6302); })), 0)) {
{
double a2_118369 = ((({ double t288985 = n3_118368; (t288985 * num(G.TAU78_6299)); }) / 5.0) + 0.3);
(void)({ const Value t288986 = p_118362; ({ const Value t288987[] = {add(x_118363, Value((std::cos(a2_118369) * num(r4_118366)))), add(y_118364, Value((std::sin(a2_118369) * num(r4_118366)))), Value(0.012), TX(4069), Value(0.6)}; invoke(t288986, NM(171), SITE(195049), t288987, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// whoFor 182993
Value w21826(const Call& c) { (void)c;     Value a2_118418 = c[0]; 
Value w_118419 = ({ Value t289042 = made(SHAPE(2981), {element(a2_118418, 3.0), element(a2_118418, 2.0), element(a2_118418, 3.0), element(a2_118418, 3.0)}); element(t289042, element(a2_118418, 0.0)); });
return (equal(w_118419, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_118419);
}
// function 183618
Value w21931(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118709 = c[0]; 
Value w_118710 = ({ const Value t289756[] = {TX(3161), get(get(c2_118709, NM(892), SITE(195667)), NM(690), SITE(195668))}; construct(G.Way2_6083, t289756, uint32_t(2)); });
(void)({ const Value t289763 = ({ const Value t289761 = ({ const Value t289759 = ({ const Value t289757 = w_118710; ({ const Value t289758[] = {Value((-1.0))}; invoke(t289757, NM(169), SITE(195669), t289758, uint32_t(1)); }); }); ({ const Value t289760[] = {TX(1187), Value(5.4), made(SHAPE(182), {TX(636)})}; invoke(t289759, NM(1140), SITE(195670), t289760, uint32_t(3)); }); }); ({ const Value t289762[] = {TX(1380), Value(2.0), made(SHAPE(185), {TX(4621), TX(881)})}; invoke(t289761, NM(1140), SITE(195671), t289762, uint32_t(3)); }); }); invoke(t289763, NM(101), SITE(195672), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118710, NM(174), SITE(195673)), listed({listed({Value(1.4), TX(3161), TX(17290)})}), Value(array()), Value(function(w21932, "at", 1, {w_118710}, 2))});
}
// function 183650
Value w21946(const Call& c) { (void)c;      
return Value(1.0);
}
// part 183817
Value w21975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118779 = c[0]; 
return ({ const Value t289919 = get(self, NM(1141), SITE(195820)); const Value t289920 = k_118779; Value t289918 = element(t289919, t289920); if (!truthy(t289918)) { t289918 = ({ const Value t289921 = self; ({ const Value t289922[] = {get(self, NM(16), SITE(195821)), element(get(get(self, NM(16), SITE(195822)), NM(815), SITE(195823)), k_118779), k_118779}; invoke(t289921, NM(304), SITE(195824), t289922, uint32_t(3)); }); }); put(t289919, t289920, t289918); } t289918; });
}
// function 184666
Value w22083(const Call& c) { (void)c;     Value a2_119080 = c[0]; Value b_119081 = c[1]; 
return Value(({ Value t291118 = element(a2_119080, 0.0); (num(t291118) - num(element(b_119081, 0.0))); }));
}
// function 184739
Value w22095(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_119122 = c[0]; 
return ({ const Value t291297 = ({ Value t291295; t291295 = ({ const Value t291296 = element(get(self, NM(1447), SITE(197172)), id_119122); if (t291296.none()) goto L291294; get(t291296, NM(126), SITE(197173)); }); L291294: t291295; }); truthy(t291297) ? t291297 : Value(0.0); });
}
// function 185052
Value w22154(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t291888 = get(self, NM(606), SITE(197736)); ({ const Value t291887 = Value(object()); set(t291888, NM(4292), t291887, SITE(197737)); t291887; }); });
return undefined;
}
// low9 185231
double f22194(double n3_119415, Value car3_119410) { Globals& G = *now_; 
return (Jround((num(({ const Value t292196[] = {Value(((n3_119415 - num(get(car3_119410, NM(6), SITE(198050)))) / n3_119415))}; call(G.clamp57_6382, undefined, t292196, uint32_t(1)); })) * 10.0)) / 10.0);
}
// pools4 185992
Value w22319(const Call& c) { (void)c;     Value p_119734 = c[0]; Value l_119735 = c[1]; 
for (Walk t292891(l_119735); t292891.next();) { const Value t292892 = listOf(t292891.now()); Value a2_119736 = element(t292892, 0.0); Value y_119737 = element(t292892, 1.0); Value r4_119738 = element(t292892, 2.0);
(void)({ const Value t292893 = p_119734; ({ const Value t292894[] = {Value(0.5), Value(function(w22320, "", 0, {p_119734, r4_119738, a2_119736, y_119737}, 2))}; invoke(t292893, NM(1200), SITE(198591), t292894, uint32_t(2)); }); });
}
return undefined;
}
// show 186828
Value w22428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120191 = c[0]; 
Value s2_120192 = get(self, NM(446), SITE(199296));
if (equal(get(s2_120192, NM(1145), SITE(199297)), p_120191)) {
return undefined;
}
(void)({ const Value t294097 = (less(get(s2_120192, NM(845), SITE(199300)), Value(0.5), 1) ? get(s2_120192, NM(1145), SITE(199298)) : get(s2_120192, NM(584), SITE(199299))); set(s2_120192, NM(584), t294097, SITE(199301)); t294097; });
(void)({ const Value t294098 = get(self, NM(4465), SITE(199302)); set(s2_120192, NM(4466), t294098, SITE(199303)); t294098; });
(void)({ const Value t294099 = p_120191; set(s2_120192, NM(1145), t294099, SITE(199304)); t294099; });
(void)({ const double t294100 = (truthy(get(self, NM(757), SITE(199305))) ? 1.0 : 0.0); set(s2_120192, NM(845), Value(t294100), SITE(199306)); t294100; });
(void)({ const Value t294101 = null; set(self, NM(4465), t294101, SITE(199307)); t294101; });
return undefined;
}
// function 187381
Value w22474(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120494 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_120496 = num(c.fn->held_()[1]); const double b_120497 = num(c.fn->held_()[2]);  Value v_120500 = c[0]; 
Value e_120501 = ({ double t294977 = (1.1 + (num(v_120500) * 6.9)); add(Value(t294977), ({ const Value t294976[] = {Value(2.0), i_120494->v}; call(G.hash_268, undefined, t294976, uint32_t(2)); })); });
return listed({Value((a2_120496 + (std::cos(num(e_120501)) * ({ double t294979 = (0.088 + (0.008 * num(({ const Value t294978[] = {Value(3.0), i_120494->v}; call(G.hash_268, undefined, t294978, uint32_t(2)); })))); (t294979 - (0.01 * num(v_120500))); })))), Value(({ double t294982 = (b_120497 + (std::sin(num(e_120501)) * ({ double t294981 = (0.078 + (0.01 * num(({ const Value t294980[] = {Value(4.0), i_120494->v}; call(G.hash_268, undefined, t294980, uint32_t(2)); })))); (t294981 - (0.007 * num(v_120500))); }))); (t294982 + (0.008 * (num(v_120500) - 0.5))); }))});
}
// spot 187438
Value w22479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120522 = c[0]; Value u_120523 = c[1]; Value v_120524 = c[2]; Value z_120525 = c[3]; 
const Value t295052 = self; needObject(t295052); Value L5_120526 = get(t295052, NM(207), SITE(200240)); Value k_120527 = get(L5_120526, NM(152), SITE(200241)); Value cx_120528 = element(get(L5_120526, NM(331), SITE(200242)), n3_120522); double sh4_120529 = ({ double t295056 = ({ double t295055 = ({ double t295053 = G.F5_6499; (t295053 * ((num(get(self, NM(4), SITE(200243))) / 2.0) - num(cx_120528))); }); (t295055 / Jmax(60.0, ({ Value t295054 = get(L5_120526, NM(330), SITE(200244)); (num(t295054) - num(get(L5_120526, NM(2706), SITE(200245)))); }))); }); (t295056 * num(get(L5_120526, NM(245), SITE(200246)))); });
return listed({add(cx_120528, Value((num(k_120527) * num(add(u_120523, Value((sh4_120529 * num(v_120524)))))))), Value(({ double t295059 = ({ Value t295057 = get(L5_120526, NM(330), SITE(200247)); (num(t295057) - ((num(k_120527) * G.F5_6499) * num(v_120524))); }); (t295059 - ({ double t295058 = (num(z_120525) * num(k_120527)); (t295058 * G.UP2_6500); })); }))});
}
// face7 187532
Value w22499(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const double rot_120586 = num(c.fn->held_()[2]);  Value z_120608 = c[0]; Value col_120609 = c[1]; Value t295237 = c[2]; if (t295237.undef()) t295237 = Value(1.0); Value line10_120610 = t295237; 
return ({ const Value t295238 = self; ({ const Value t295239[] = {Value(1.0), z_120608, Value(function(w22500, "", 1, {Value(w_120584), Value(h4_120585), col_120609, line10_120610, Value(rot_120586)}, 2))}; invoke(t295238, NM(1309), SITE(200334), t295239, uint32_t(3)); }); });
}
// paper 187566
Value w22512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120638 = equal(get(self, NM(220), SITE(200352)), TX(3345)); Value t_120639 = (on14_120638 ? get(self, NM(174), SITE(200353)) : Value(0.0)); Value u_120640 = (!looseEqual(get(self, NM(1435), SITE(200355)), null) ? ({ const Value t295279[] = {get(self, NM(1435), SITE(200354)), Value(0.05), Value(0.95)}; call(G.st4_6498, undefined, t295279, uint32_t(3)); }) : Value(0.0)); Value k_120641 = get(get(self, NM(207), SITE(200356)), NM(152), SITE(200357)); double w_120642 = 0.15; double h4_120643 = 0.196;
(void)({ const Value t295280 = self; ({ const Value t295281[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t295280, NM(4473), SITE(200358), t295281, uint32_t(6)); }); });
Value sheet10_120644 = Value(function(w22513, "sheet10", 4, {Value(w_120642), Value(h4_120643), self}, 2));
(void)({ const Value t295282[] = {Value(0.05), TX(17723), Value(0.0)}; call(sheet10_120644, undefined, t295282, uint32_t(3)); });
(void)({ const Value t295283[] = {Value((-0.035)), TX(17724), Value(0.002), Value(function(w22516, "", 1, {Value(w_120642), Value(h4_120643), u_120640, self}, 2))}; call(sheet10_120644, undefined, t295283, uint32_t(4)); });
double c2_120645 = std::cos((-0.035)); double s2_120646 = std::sin((-0.035)); Value q2_120647 = ({ const Value t295284 = get(self, NM(190), SITE(200359)); truthy(t295284) ? t295284 : listed({Value(0.0), Value(0.0)}); }); Value px3_120648 = add(element(q2_120647, 0.0), Value(0.004)); double py2_120649 = ((num(element(q2_120647, 1.0)) - (h4_120643 / 2.0)) + 0.03); double over25_120650 = (!looseEqual(get(self, NM(1435), SITE(200360)), null) ? 0.003 : 0.014); Value tip2_120651 = listed({Value((((num(px3_120648) * c2_120645) - (py2_120649 * s2_120646)) - 0.012)), Value(((num(px3_120648) * s2_120646) + (py2_120649 * c2_120645))), Value(over25_120650)}); Value end2_120652 = listed({add(element(tip2_120651, 0.0), Value(0.055)), add(element(tip2_120651, 1.0), Value(0.03)), Value((0.115 + over25_120650))}); Value up6_120653 = (on14_120638 ? ({ const Value t295285[] = {t_120639, Value(0.15), Value(0.55)}; call(G.st4_6498, undefined, t295285, uint32_t(3)); }) : Value(0.0)); Value A3_120654 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_120655 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_120657 = f22518(A3_120654, tip2_120651, up6_120653); Value b_120658 = f22518(B14_120655, end2_120652, up6_120653); Value P15_120659 = Value(function(w22520, "P15", 1, {self}, 2)); Value x_120660 = get(self, NM(7), SITE(200361)); const Value t295287 = listOf(({ const Value t295286[] = {a2_120657}; call(P15_120659, undefined, t295286, uint32_t(1)); })); Value x02_120661 = element(t295287, 0.0); Value y02_120662 = element(t295287, 1.0); const Value t295289 = listOf(({ const Value t295288[] = {b_120658}; call(P15_120659, undefined, t295288, uint32_t(1)); })); Value x12_120663 = element(t295289, 0.0); Value y12_120664 = element(t295289, 1.0); const Value t295291 = listOf(({ const Value t295290[] = {listed({element(a2_120657, 0.0), element(a2_120657, 1.0), Value(0.0)})}; call(P15_120659, undefined, t295290, uint32_t(1)); })); Value g0_120665 = element(t295291, 0.0); Value h0_120666 = element(t295291, 1.0); const Value t295295 = listOf(({ const Value t295292[] = {listed({({ Value t295293 = add(element(b_120658, 0.0), Value(0.012)); add(t295293, Value((0.02 * num(up6_120653)))); }), Value(({ Value t295294 = element(b_120658, 1.0); (num(t295294) - (0.02 * num(up6_120653))); })), Value(0.0)})}; call(P15_120659, undefined, t295292, uint32_t(1)); })); Value g1_120667 = element(t295295, 0.0); Value h1_120668 = element(t295295, 1.0);
(void)({ const Value t295296 = TX(225); set(x_120660, NM(325), t295296, SITE(200362)); t295296; });
(void)({ const Value t295297 = TX(17725); set(x_120660, NM(289), t295297, SITE(200363)); t295297; });
(void)({ const double t295298 = (0.009 * num(k_120641)); set(x_120660, NM(290), Value(t295298), SITE(200364)); t295298; });
(void)({ const Value t295299 = x_120660; invoke(t295299, NM(119), SITE(200365), nullptr, uint32_t(0)); });
(void)({ const Value t295300 = x_120660; ({ const Value t295301[] = {add(g0_120665, Value(1.0)), add(h0_120666, Value(1.0))}; invoke(t295300, NM(326), SITE(200366), t295301, uint32_t(2)); }); });
(void)({ const Value t295302 = x_120660; ({ const Value t295303[] = {add(g1_120667, Value(1.0)), add(h1_120668, Value(1.0))}; invoke(t295302, NM(276), SITE(200367), t295303, uint32_t(2)); }); });
(void)({ const Value t295304 = x_120660; invoke(t295304, NM(291), SITE(200368), nullptr, uint32_t(0)); });

(void)({ const Value t295305 = TX(241); set(x_120660, NM(325), t295305, SITE(200369)); t295305; });
(void)f22522(0.0, 0.12, 0.0065, G.INK18_6494, x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)f22522(0.02, 0.12, 0.004, TX(4162), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)({ const Value t295306 = TX(225); set(x_120660, NM(325), t295306, SITE(200370)); t295306; });
(void)f22522(0.13, 0.97, 0.0135, G.INK18_6494, x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)f22522(0.13, 0.97, 0.0105, TX(17726), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)f22522(0.16, 0.94, 0.003, TX(17727), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)({ const Value t295307 = TX(241); set(x_120660, NM(325), t295307, SITE(200371)); t295307; });
(void)f22522(0.5, 0.54, 0.0125, TX(4162), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
(void)f22522(0.58, 0.92, 0.003, TX(4162), x_120660, k_120641, x02_120661, x12_120663, y02_120662, y12_120664);
return undefined;
}
// at19 188250
Value f22605(Value c2_120957, Value f3_120958, double g_120949, double w_120947, double h4_120948) { Globals& G = *now_; 
return ({ const Value t296162 = ({ const Value t296159[] = {({ const Value t296160 = c2_120957; ({ const Value t296161[] = {TX(20)}; invoke(t296160, NM(43), SITE(200987), t296161, uint32_t(1)); }); }), Value(g_120949)}; construct(G.Pen7_6543, t296159, uint32_t(2)); }); ({ const Value t296163[] = {Value((w_120947 / 2.0)), Value((h4_120948 - (G.DOWN3_6552 * g_120949))), f3_120958}; invoke(t296162, NM(81), SITE(200988), t296163, uint32_t(3)); }); });
}
// function 189360
Value w22772(const Call& c) { Globals& G = *now_; (void)c;   const Value u_121569 = c.fn->held_()[0];  Value p2_121572 = c[0]; 
(void)({ const Value t297591 = p2_121572; ({ const Value t297592[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t297591, NM(239), SITE(201645), t297592, uint32_t(3)); }); });
(void)({ const Value t297593[] = {p2_121572, Value(3.0)}; call(G.lying_2438, undefined, t297593, uint32_t(2)); });
(void)({ const Value t297594 = p2_121572; ({ const Value t297595[] = {Value(0.72), Value(0.0), Value(function(w22773, "", 1, {}, 2))}; invoke(t297594, NM(638), SITE(201646), t297595, uint32_t(3)); }); });
if (less(u_121569, Value(1.0), 0)) {
(void)({ const Value t297596 = p2_121572; ({ const Value t297597[] = {Value(1.0), Value(function(w22774, "", 0, {}, 2))}; invoke(t297596, NM(1200), SITE(201647), t297597, uint32_t(2)); }); });
}
Value a2_121573 = ({ const Value t297598[] = {Value((-0.4)), Value(0.6), u_121569}; call(G.mix37_6569, undefined, t297598, uint32_t(3)); });
(void)({ const Value t297599 = p2_121572; ({ const Value t297600[] = {glue({TX(89), a2_121573, TX(4740), add(a2_121573, Value(0.03)), TX(67), ({ const Value t297601[] = {Value(0.64), Value(0.6), u_121569}; call(G.mix37_6569, undefined, t297601, uint32_t(3)); }), TX(67), add(a2_121573, ({ const Value t297602[] = {Value(0.35), Value(0.22), u_121569}; call(G.mix37_6569, undefined, t297602, uint32_t(3)); })), TX(17994), ({ const Value t297603[] = {Value(0.75), Value(1.0), u_121569}; call(G.mix37_6569, undefined, t297603, uint32_t(3)); }), TX(17995), ({ const Value t297604[] = {Value(1.1), Value(1.2), u_121569}; call(G.mix37_6569, undefined, t297604, uint32_t(3)); }), TX(67), ({ const Value t297605[] = {Value(0.68), Value(0.74), u_121569}; call(G.mix37_6569, undefined, t297605, uint32_t(3)); }), TX(67), ({ const Value t297606[] = {Value(1.12), Value(1.52), u_121569}; call(G.mix37_6569, undefined, t297606, uint32_t(3)); }), TX(67), ({ const Value t297607[] = {Value(0.4), Value(0.86), u_121569}; call(G.mix37_6569, undefined, t297607, uint32_t(3)); }), TX(473), ({ const Value t297608[] = {Value(1.14), Value(1.5), u_121569}; call(G.mix37_6569, undefined, t297608, uint32_t(3)); }), TX(67), ({ const Value t297609[] = {Value(0.2), Value(0.7), u_121569}; call(G.mix37_6569, undefined, t297609, uint32_t(3)); }), TX(17996), ({ const Value t297610[] = {Value(0.1), Value(0.4), u_121569}; call(G.mix37_6569, undefined, t297610, uint32_t(3)); }), TX(17997), ({ const Value t297611[] = {Value(0.7), Value(0.9), u_121569}; call(G.mix37_6569, undefined, t297611, uint32_t(3)); }), TX(4740), ({ const Value t297612[] = {Value(0.4), Value(0.8), u_121569}; call(G.mix37_6569, undefined, t297612, uint32_t(3)); }), TX(1922), ({ const Value t297613[] = {Value(0.2), Value(0.72), u_121569}; call(G.mix37_6569, undefined, t297613, uint32_t(3)); }), TX(4740), ({ const Value t297614[] = {Value((-0.1)), Value(0.66), u_121569}; call(G.mix37_6569, undefined, t297614, uint32_t(3)); }), TX(17998), a2_121573, TX(17999)}), TX(18000), G.INK21_6567, Value(0.02)}; invoke(t297599, NM(473), SITE(201648), t297600, uint32_t(4)); }); });
for (Walk t297615(listed({Value(0.8), Value(0.95), Value(1.05)})); t297615.next();) { Value b_121575 = t297615.now();
(void)({ const Value t297616 = p2_121572; ({ const Value t297617[] = {listed({listed({b_121575, Value(0.08)}), listed({Value((num(b_121575) - 0.03)), Value(0.5)})}), TX(18001), Value(0.015)}; invoke(t297616, NM(117), SITE(201649), t297617, uint32_t(3)); }); });
}
return undefined;
}
// function 189397
Value w22781(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121585 = c[0]; 
(void)({ const Value t297656 = p2_121585; ({ const Value t297657[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t297656, NM(239), SITE(201666), t297657, uint32_t(3)); }); });
(void)({ const Value t297658 = p2_121585; ({ const Value t297659[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1885), Value(0.035)}; invoke(t297658, NM(117), SITE(201667), t297659, uint32_t(3)); }); });
(void)({ const Value t297660 = p2_121585; ({ const Value t297661[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1885)}; invoke(t297660, NM(61), SITE(201668), t297661, uint32_t(5)); }); });
(void)({ const Value t297662 = p2_121585; ({ const Value t297663[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17123), G.INK21_6567, Value(0.02)}; invoke(t297662, NM(61), SITE(201669), t297663, uint32_t(7)); }); });
return undefined;
}
// over 190411
Value w22919(const Call& c) { (void)c;     Value p_122055 = c[0]; 
(void)({ const Value t298794 = p_122055; ({ const Value t298795[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4786), Value(0.02)}; invoke(t298794, NM(117), SITE(202217), t298795, uint32_t(3)); }); });
(void)({ const Value t298796 = p_122055; ({ const Value t298797[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1843)}; invoke(t298796, NM(124), SITE(202218), t298797, uint32_t(2)); }); });
(void)({ const Value t298798 = p_122055; ({ const Value t298799[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t298798, NM(470), SITE(202219), t298799, uint32_t(5)); }); });
return undefined;
}
// chalk 190459
Value w22927(const Call& c) { Globals& G = *now_; (void)c;     Value p_122079 = c[0]; Value a2_122080 = c[1]; Value t_122081 = c[2]; Value t298851 = c[3]; if (t298851.undef()) t298851 = TX(18194); Value s2_122082 = t298851; 
double x02_122083 = (num(a2_122080) - (num(({ Value t298852 = get(element(G.ART2_708, 59.0), NM(394), SITE(202262)); add(t298852, get(element(G.ART2_708, 59.0), NM(166), SITE(202263))); })) / 2.0));
(void)({ const Value t298853 = p_122079; ({ const Value t298854[] = {Value((x02_122083 + 0.45)), Value(0.97), Value(function(w22928, "", 1, {s2_122082}, 2)), Value((-0.02))}; invoke(t298853, NM(638), SITE(202264), t298854, uint32_t(4)); }); });
return undefined;
}
// bike2 190552
Value w22938(const Call& c) { Globals& G = *now_; (void)c;     Value p_122108 = c[0]; Value a2_122109 = c[1]; Value dir_122110 = c[2]; Value t298958 = c[3]; if (t298958.undef()) t298958 = Value(object()); Value o_122111 = t298958; 
return ({ const Value t298959[] = {p_122108, made(SHAPE(1201), {Value(14.0), Value(1.0)}), a2_122109, dir_122110, ({ Obj* t298960 = object(2); t298960->put(NM(362), Value(false)); copyInto(t298960, o_122111); Value{t298960}; })}; call(G.auto_6581, undefined, t298959, uint32_t(5)); });
}
// salt 191265
Value w23065(const Call& c) { (void)c;      
return made(SHAPE(3184), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(5031), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23066, "back", 3, {}, 2)), Value(function(w23067, "live", 3, {}, 2))});
}
// function 191544
Value w23112(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122548 = c.fn->held_()[0];  Value p_122549 = c[0]; Value w_122550 = c[1]; Value h4_122551 = c[2]; 
(void)({ const Value t300286[] = {p_122549, w_122550, h4_122551, ({ Obj* t300287 = object(3); t300287->put(NM(8), Value(0.3)); t300287->put(NM(152), Value(0.34)); copyInto(t300287, (equal(get(q2_122548, NM(1137), SITE(202892)), TX(3232)) ? made(SHAPE(3190), {listed({TX(18430), TX(18431)}), TX(18432)}) : made(SHAPE(3191), {listed({TX(18433), TX(18434)}), listed({TX(18435), TX(18436)}), TX(18437), TX(18438), TX(18439), listed({Value(0.86), Value(0.1)})}))); Value{t300287}; })}; call(G.FAR15_6674, undefined, t300286, uint32_t(4)); });
return undefined;
}
// gate94 191882
Value w23184(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122782 = c[0]; 
return ({ const Value t300868[] = {Value(2.0), Value(0.0), Value(function(w23185, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4898), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18271), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23187, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300868, uint32_t(4)); });
}
// function 191884
Value w23186(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122786 = c[0]; 
return ({ const Value t300874[] = {p2_122786, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(425), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6642, undefined, t300874, uint32_t(5)); });
}
// function 191920
Value w23197(const Call& c) { Globals& G = *now_; (void)c;     Value p_122813 = c[0]; Value w_122814 = c[1]; Value h4_122815 = c[2]; 
(void)({ const Value t300938 = p_122813; ({ const Value t300939[] = {Value((-0.1)), Value((-0.1)), add(w_122814, Value(0.2)), add(h4_122815, Value(0.2)), ({ const Value t300940 = p_122813; ({ const Value t300941[] = {Value(0.0), Value(0.0), Value(0.0), h4_122815, listed({Value(0.0), TX(17935)}), listed({Value(1.0), TX(18552)})}; invoke(t300940, NM(127), SITE(203200), t300941, uint32_t(6)); }); }), Value(0.0)}; invoke(t300938, NM(61), SITE(203201), t300939, uint32_t(6)); }); });
{ double i_122817 = 0.0;
for (; (i_122817 < 90.0); (i_122817 = (i_122817 + 1.0))) {
(void)({ const Value t300943 = p_122813; ({ const Value t300944[] = {Value((num(({ const Value t300945[] = {Value(i_122817), Value(1.0)}; call(G.hash_268, undefined, t300945, uint32_t(2)); })) * num(w_122814))), Value((num(({ const Value t300946[] = {Value(i_122817), Value(2.0)}; call(G.hash_268, undefined, t300946, uint32_t(2)); })) * num(h4_122815))), Value(0.012), Value(0.006), (truthy(Jmod(i_122817, 2.0)) ? TX(18553) : TX(18554)), Value(0.0)}; invoke(t300943, NM(472), SITE(203202), t300944, uint32_t(6)); }); });
} }
double y_122816 = (num(h4_122815) / 2.0);
(void)({ const Value t300947 = p_122813; ({ const Value t300948[] = {Value(0.46), Value((y_122816 - 0.16)), Value(0.3), Value(0.05), TX(18555), Value(0.0)}; invoke(t300947, NM(472), SITE(203203), t300948, uint32_t(6)); }); });
(void)({ const Value t300949 = p_122813; ({ const Value t300950[] = {listed({listed({Value(0.2), Value((y_122816 - 0.16))}), listed({Value(0.72), Value((y_122816 - 0.17))}), listed({Value(0.69), Value((y_122816 + 0.15))}), listed({Value(0.24), Value((y_122816 + 0.16))})}), TX(18556), G.INK22_6622, Value(0.003)}; invoke(t300949, NM(124), SITE(203204), t300950, uint32_t(4)); }); });
(void)({ const Value t300951 = p_122813; ({ const Value t300952[] = {listed({listed({Value(0.2), Value((y_122816 - 0.16))}), listed({Value(0.72), Value((y_122816 - 0.17))}), listed({Value(0.715), Value((y_122816 - 0.12))}), listed({Value(0.207), Value((y_122816 - 0.11))})}), TX(18557), Value(0.0)}; invoke(t300951, NM(124), SITE(203205), t300952, uint32_t(3)); }); });
(void)({ const Value t300953 = p_122813; ({ const Value t300954[] = {listed({listed({Value(0.38), Value(y_122816)}), listed({Value(0.54), Value(y_122816)})}), TX(5700), Value(0.0035)}; invoke(t300953, NM(117), SITE(203206), t300954, uint32_t(3)); }); });
(void)({ const Value t300955 = p_122813; ({ const Value t300956[] = {listed({listed({Value(0.46), Value((y_122816 - 0.08))}), listed({Value(0.46), Value((y_122816 + 0.08))})}), TX(5700), Value(0.0035)}; invoke(t300955, NM(117), SITE(203207), t300956, uint32_t(3)); }); });
(void)({ const Value t300957 = p_122813; ({ const Value t300958[] = {TX(18558), Value(0.46), Value((y_122816 - 0.145)), Value(0.036), TX(4133)}; invoke(t300957, NM(174), SITE(203208), t300958, uint32_t(5)); }); });
return undefined;
}
// live 191983
Value w23209(const Call& c) { Globals& G = *now_; (void)c;     Value p_122855 = c[0]; Value t_122856 = c[1]; Value q3_122857 = c[2]; 
bool laugh_122858 = (equal(get(q3_122857, NM(1137), SITE(203244)), TX(3232)) && less(({ const Value t301033[] = {q3_122857, t_122856}; call(G.now4_6672, undefined, t301033, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t301038 = (num(({ const Value t301034[] = {q3_122857, Value(1.25)}; call(G.pit2_6670, undefined, t301034, uint32_t(2)); })) - 0.06); f6778(p_122855, TX(3248), 0.62, Value(t301038), 1.25, made(SHAPE(3210), {t_122856, TX(1379), listed({Value(0.16), Value((-0.46))}), TX(4985), Value(function(w23210, "what", 1, {}, 2)), ({ const Value t301035 = q3_122857; ({ const Value t301036[] = {TX(3248), t_122856}; invoke(t301035, NM(2515), SITE(203245), t301036, uint32_t(2)); }); }), (truthy(({ const Value t301037 = get(q3_122857, NM(1137), SITE(203246)); !truthy(t301037) ? t301037 : Value(!laugh_122858); })) ? TX(3003) : TX(2)), (laugh_122858 ? TX(4958) : TX(4957)), Value(1.0)})); });
(void)({ const Value t301039[] = {p_122855, t_122856, Value(1.0), Value((num(get(q3_122857, NM(552), SITE(203247))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6619, undefined, t301039, uint32_t(6)); });
return undefined;
}
// function 192073
Value w23224(const Call& c) { Globals& G = *now_; (void)c;     Value p_122906 = c[0]; Value w_122907 = c[1]; Value h4_122908 = c[2]; 
(void)({ const Value t301175[] = {p_122906, w_122907, h4_122908, TX(18333), TX(18587)}; call(G.night10_6586, undefined, t301175, uint32_t(5)); });
for (Walk t301176(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t301176.next();) { const Value t301177 = listOf(t301176.now()); Value a2_122909 = element(t301177, 0.0); Value b_122910 = element(t301177, 1.0); Value r4_122911 = element(t301177, 2.0);
(void)({ const Value t301178 = p_122906; ({ const Value t301179[] = {a2_122909, Value((num(h4_122908) * num(b_122910))), r4_122911, TX(18588), Value(0.0)}; invoke(t301178, NM(171), SITE(203314), t301179, uint32_t(5)); }); });
}
return undefined;
}
// function 192265
Value w23271(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123045 = c[0]; 
(void)({ const Value t301464 = p3_123045; ({ const Value t301465[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17395), G.INK22_6622, Value(0.002)}; invoke(t301464, NM(171), SITE(203450), t301465, uint32_t(6)); }); });
(void)({ const Value t301466 = p3_123045; ({ const Value t301467[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18628), G.INK22_6622, Value(0.001)}; invoke(t301466, NM(171), SITE(203451), t301467, uint32_t(6)); }); });
(void)({ const Value t301468 = p3_123045; ({ const Value t301469[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17395), G.INK22_6622, Value(0.0018)}; invoke(t301468, NM(124), SITE(203452), t301469, uint32_t(4)); }); });
for (Walk t301470(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t301470.next();) { Value b_123046 = t301470.now();
(void)({ const Value t301471 = p3_123045; ({ const Value t301472[] = {listed({listed({Value(0.008), b_123046}), listed({Value(0.016), Value((num(b_123046) - 0.004))}), listed({Value(0.008), Value((num(b_123046) - 0.009))})}), TX(17395), G.INK22_6622, Value(0.0014)}; invoke(t301471, NM(124), SITE(203453), t301472, uint32_t(4)); }); });
}
return undefined;
}
// choose 192361
Value w23285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123077 = c[0]; 
(void)({ const Value t301589 = k_123077; set(self, NM(1137), t301589, SITE(203547)); t301589; });
(void)({ const Value t301590 = get(self, NM(174), SITE(203548)); set(self, NM(4482), t301590, SITE(203549)); t301590; });
(void)({ const Value t301591 = null; set(self, NM(456), t301591, SITE(203550)); t301591; });
(void)({ const bool t301592 = true; set(self, NM(1398), Value(t301592), SITE(203551)); t301592; });
return undefined;
}
// function 192762
Value w23342(const Call& c) { (void)c;     Value p_123234 = c[0]; 
return get(p_123234, NM(532), SITE(204141));
}
// who 192797
Value w23361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_123292 = c[0]; Value k_123293 = c[1]; 
Value h4_123294 = get(self, NM(140), SITE(204287));
return glue({TX(18713), get(p_123292, NM(532), SITE(204288)), TX(18714), k_123293, TX(18715), ({ const Value t302306[] = {get(get(p_123292, NM(425), SITE(204289)), NM(91), SITE(204290))}; call(h4_123294, undefined, t302306, uint32_t(1)); }), TX(14835), ({ const Value t302307[] = {({ const Value t302308[] = {get(p_123292, NM(532), SITE(204291))}; call(G.carName_5773, undefined, t302308, uint32_t(1)); })}; call(h4_123294, undefined, t302307, uint32_t(1)); }), (truthy(get(p_123292, NM(717), SITE(204295))) ? glue({TX(2835), ({ const Value t302309[] = {({ const Value t302312 = ({ const Value t302310 = get(p_123292, NM(717), SITE(204292)); ({ const Value t302311[] = {TX(18716), TX(2)}; invoke(t302310, NM(1662), SITE(204293), t302311, uint32_t(2)); }); }); ({ const Value t302313[] = {TX(2877), TX(18717)}; invoke(t302312, NM(1662), SITE(204294), t302313, uint32_t(2)); }); })}; call(h4_123294, undefined, t302309, uint32_t(1)); })}) : TX(2)), TX(18718), ({ const Value t302314[] = {get(get(p_123292, NM(425), SITE(204296)), NM(49), SITE(204297))}; call(h4_123294, undefined, t302314, uint32_t(1)); }), TX(18719)});
}
// function 192808
Value w23366(const Call& c) { (void)c;   const Value b_123306 = c.fn->held_()[0];  const Value t302359 = listOf(c[0]); Value v_123308 = element(t302359, 0.0); Value n3_123309 = element(t302359, 1.0); 
return glue({TX(18725), v_123308, TX(5155), (equal(v_123308, b_123306) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_123308, b_123306)), TX(5098), n3_123309, TX(5149)});
}
// function 194041
Value w23571(const Call& c) { (void)c;     Value c2_123887 = c[0]; 
return Value(!looseEqual(get(c2_123887, NM(532), SITE(205676)), null));
}
// function 194182
Value w23652(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124051 = c[0]; 
return ({ const Value t304632 = self; ({ const Value t304633[] = {c2_124051}; invoke(t304632, NM(1502), SITE(206217), t304633, uint32_t(1)); }); });
}
// chips 194237
Value w23673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_124118 = c[0]; 
return glue({TX(19106), ({ const Value t304779 = ({ const Value t304777 = l_124118; ({ const Value t304778[] = {Value(function(w23674, "", 1, {}, 2))}; invoke(t304777, NM(16), SITE(206372), t304778, uint32_t(1)); }); }); ({ const Value t304780[] = {TX(2)}; invoke(t304779, NM(17), SITE(206373), t304780, uint32_t(1)); }); }), TX(2849)});
}
// tuneOf 194525
Value w23750(const Call& c) { Globals& G = *now_; (void)c;     Value i_124259 = c[0]; 
Value f3_124260 = ({ const Value t305264[] = {element(G.cars5_6788, i_124259)}; call(G.freshTune_6817, undefined, t305264, uint32_t(1)); });
if (truthy(get(G.S43_6810, NM(654), SITE(206848)))) {
return (equal(i_124259, get(G.S43_6810, NM(532), SITE(206850))) ? ({ const Value t305265 = G.runs4_7137; ({ const Value t305266[] = {f3_124260}; invoke(t305265, NM(2359), SITE(206849), t305266, uint32_t(1)); }); }) : f3_124260);
}
Value t_124261 = ({ Obj* t305267 = object(2); copyInto(t305267, f3_124260); copyInto(t305267, (truthy(get(get(G.S43_6810, NM(2548), SITE(206855)), NM(2359), SITE(206856))) ? ({ const Value t305268 = G.store4_5170; ({ const Value t305269[] = {add(TX(14257), i_124259), Value(object())}; invoke(t305268, NM(75), SITE(206851), t305269, uint32_t(2)); }); }) : made(SHAPE(2755), {({ const Value t305275 = ({ Value t305271; t305271 = ({ const Value t305274 = ({ const Value t305272 = G.store4_5170; ({ const Value t305273[] = {add(TX(14257), i_124259), Value(object())}; invoke(t305272, NM(75), SITE(206852), t305273, uint32_t(2)); }); }); if (t305274.none()) goto L305270; get(t305274, NM(685), SITE(206853)); }); L305270: t305271; }); !t305275.none() ? t305275 : get(f3_124260, NM(685), SITE(206854)); })}))); Value{t305267}; });
if (!truthy(get(get(G.S43_6810, NM(2548), SITE(206857)), NM(685), SITE(206858)))) {
(void)({ const Value t305276 = get(f3_124260, NM(685), SITE(206859)); set(t_124261, NM(685), t305276, SITE(206860)); t305276; });
}
return t_124261;
}
// helped 195244
Value w23801(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124334 = c[0]; 
if ((!truthy(a2_124334) && !truthy(G.aided_6861))) {
return undefined;
}
Value was_124335 = G.aided_6861;
(void)(G.aided_6861 = (truthy(({ Value t305751; t305751 = ({ const Value t305752 = a2_124334; if (t305752.none()) goto L305750; get(t305752, NM(460), SITE(207308)); }); L305750: t305751; })) ? a2_124334 : null));
if (truthy(({ const Value t305753 = G.aided_6861; truthy(t305753) ? t305753 : was_124335; }))) {
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
for (Walk t305754(({ const Value t305758 = ({ Value t305756; t305756 = ({ const Value t305757 = a2_124334; if (t305757.none()) goto L305755; get(t305757, NM(2205), SITE(207309)); }); L305755: t305756; }); truthy(t305758) ? t305758 : Value(array()); })); t305754.next();) { Value k_124336 = t305754.now();
if (equal(k_124336, TX(13492))) { if (!truthy(G.handOn_6909)) { (void)(G.handSelf_6912 = true);
(void)({ const Value t305759[] = {Value(true)}; call(G.takes2_6922, undefined, t305759, uint32_t(1)); });
(void)({ const Value t305760[] = {Value(true)}; call(G.hand6_6913, undefined, t305760, uint32_t(1)); });
 }
 } else { if (((equal(k_124336, TX(3143)) || equal(k_124336, TX(5220))) || equal(k_124336, TX(5042)))) { (void)({ const Value t305761 = G.host4_6791; ({ const Value t305762[] = {TX(5220), made(SHAPE(107), {(equal(k_124336, TX(3143)) ? Value(Jmax(50.0, num(get(get(G.host4_6791, NM(219), SITE(207310)), NM(1992), SITE(207311))))) : ({ const Value t305763 = get(a2_124334, NM(1992), SITE(207312)); truthy(t305763) ? t305763 : Value(0.0); }))})}; invoke(t305761, NM(2539), SITE(207313), t305762, uint32_t(2)); }); });
 } else { (void)({ const Value t305764 = G.host4_6791; ({ const Value t305765[] = {TX(5200), made(SHAPE(107), {Value((equal(k_124336, TX(3003)) ? (-1.0) : (equal(k_124336, TX(286)) ? 1.0 : 0.0)))})}; invoke(t305764, NM(2539), SITE(207314), t305765, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 195840
Value w23883(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t306233 = call(G.live2_6907, undefined, nullptr, uint32_t(0)); !truthy(t306233) ? t306233 : Value(!truthy(call(G.burnable_6969, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t306231 = G.host4_6791; ({ const Value t306232[] = {TX(3366)}; invoke(t306231, NM(2539), SITE(207777), t306232, uint32_t(1)); }); }) : call(G.aDown_6966, undefined, nullptr, uint32_t(0)));
}
// function 195943
Value w23912(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7116, undefined, nullptr, uint32_t(0));
}
// spellOut 196210
Value w23943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124482 = c[0]; 
if ((equal(get(G.HUD_71, NM(474), SITE(208086)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(208087)), Value(2.0)))) {
(void)({ const Value t306539[] = {s2_124482, TX(2), Value(1600.0)}; call(G.say4_8514, undefined, t306539, uint32_t(3)); });
}
return undefined;
}
// hit2 196382
Value w23969(const Call& c) { Globals& G = *now_; (void)c;     Value p_124506 = c[0]; Value v_124507 = c[1]; Value text2_124508 = c[2]; Value label2_124509 = c[3]; 
return glue({TX(19326), p_124506, TX(19327), v_124507, TX(2982), label2_124509, (truthy(text2_124508) ? add(TX(2954), text2_124508) : TX(2)), TX(18645), text2_124508, TX(6835), G.CHEV_7045, TX(5149)});
}
// function 196412
Value w23992(const Call& c) { (void)c;   const Value item_124547 = c.fn->held_()[0]; const Value q2_124543 = c.fn->held_()[1]; const Value k_124542 = c.fn->held_()[2]; const bool many4_124544 = truthy(c.fn->held_()[3]);  Value n3_124558 = c[0]; 
return f23988(f23985(n3_124558, q2_124543), k_124542, many4_124544, q2_124543);
}
// function 196652
Value w24092(const Call& c) { Globals& G = *now_; (void)c;     Value k_124698 = c[0]; 
return Value(({ Value t307350 = element(get(G.S43_6810, NM(2515), SITE(208754)), k_124698); equal(t307350, element(G.TALKS_6809, k_124698)); }));
}
// set 197189
Value w24139(const Call& c) { Globals& G = *now_; (void)c;     Value k_124754 = c[0]; Value v_124755 = c[1]; 
return ({ const Value t307804 = ({ const Value t307801 = get(G.S43_6810, NM(654), SITE(209145)); !truthy(t307801) ? t307801 : Value(((equal(k_124754, TX(14683)) || equal(k_124754, TX(14684))) || equal(k_124754, TX(14688)))); }); truthy(t307804) ? t307804 : ({ const Value t307802 = G.store4_5170; ({ const Value t307803[] = {k_124754, v_124755}; invoke(t307802, NM(76), SITE(209146), t307803, uint32_t(2)); }); }); });
}
// heatKey 197515
Value w24209(const Call& c) { Globals& G = *now_; (void)c;     Value id_124818 = c[0]; Value level2_124819 = c[1]; 
return glue({TX(19776), id_124818, TX(19176), level2_124819, (truthy(lengthOf(({ const Value t308016[] = {get(G.S43_6810, NM(677), SITE(209360)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.changed_4809, undefined, t308016, uint32_t(2)); }), SITE(209361))) ? TX(249) : TX(2))});
}
// function 197532
Value w24213(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124823 = c.fn->held_()[0];  Value c2_124826 = c[0]; 
return Value(({ Value t308030 = get(c2_124826, NM(104), SITE(209369)); equal(t308030, get(element(G.COURSES_5325, i_124823), NM(104), SITE(209370))); }));
}
// beside7 198085
Value w24317(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124928 = c[0]; 
(void)({ Value t308574 = get(G.HUD_71, NM(563), SITE(209712)); ({ const Value t308573 = (!truthy(r4_124928) ? TX(2) : (equal(get(r4_124928, NM(91), SITE(209711)), TX(5056)) ? get(r4_124928, NM(91), SITE(209705)) : (truthy(get(r4_124928, NM(780), SITE(209710))) ? get(r4_124928, NM(91), SITE(209706)) : ({ const Value t308572 = ({ Value t308569; t308569 = ({ const Value t308571 = ({ Value t308570 = G.cars5_6788; element(t308570, get(r4_124928, NM(83), SITE(209707))); }); if (t308571.none()) goto L308568; get(t308571, NM(91), SITE(209708)); }); L308568: t308569; }); truthy(t308572) ? t308572 : get(r4_124928, NM(91), SITE(209709)); })))); set(t308574, NM(432), t308573, SITE(209713)); t308573; }); });
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)f79, "loads.js:58 sh4"},
{(const void*)f120, "traffic.js:350 freight"},
{(const void*)f139, "traffic.js:522 fend"},
{(const void*)f140, "traffic.js:523 hays"},
{(const void*)f142, "traffic.js:587 suited"},
{(const void*)w170, "carforms.js:393 function"},
{(const void*)w181, "bodylight.js:36 function"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)w214, "bones.js:90 function"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)w285, "carart.js:1458 function"},
{(const void*)f366, "room.js:84 inset"},
{(const void*)w469, "waterface.js:14 waves"},
{(const void*)f508, "germanchurches.js:49 by3"},
{(const void*)w513, "germanydom.js:16 function"},
{(const void*)w595, "germanyland.js:130 function"},
{(const void*)w757, "road.js:203 function"},
{(const void*)f878, "roadfine.js:49 bust"},
{(const void*)f886, "roadcars.js:74 stand"},
{(const void*)f935, "massif.js:21 massif"},
{(const void*)w1004, "figure.js:207 cone"},
{(const void*)w1054, "figure.js:212 ticket"},
{(const void*)w1061, "figure.js:213 fiddle"},
{(const void*)w1142, "wildkin.js:14 function"},
{(const void*)f1230, "stationkinds.js:142 E2"},
{(const void*)w1401, "stationlocal.js:81 function"},
{(const void*)g1426, "stationlocal.js:101 function"}, {(const void*)w1426, "stationlocal.js:101 function"},
{(const void*)g1557, "stationwild.js:19 function"}, {(const void*)w1557, "stationwild.js:19 function"},
{(const void*)w1563, "stationwild.js:19 function"},
{(const void*)w1574, "stationwild.js:24 function"},
{(const void*)g1576, "stationwild.js:26 function"}, {(const void*)w1576, "stationwild.js:26 function"},
{(const void*)g1622, "stationwild.js:48 function"}, {(const void*)w1622, "stationwild.js:48 function"},
{(const void*)g1682, "stationwild.js:65 function"}, {(const void*)w1682, "stationwild.js:65 function"},
{(const void*)w1786, "stationmoonrest.js:30 function"},
{(const void*)g1797, "stationmoonrest.js:36 function"}, {(const void*)w1797, "stationmoonrest.js:36 function"},
{(const void*)w2030, "weather.js:235 function"},
{(const void*)w2066, "shopwrecks.js:41 function"},
{(const void*)f2140, "roadpaint.js:22 wash4"},
{(const void*)f2292, "roadview.js:276 sea"},
{(const void*)f2356, "roadview.js:467 face8"},
{(const void*)f2537, "roadview.js:797 plate6"},
{(const void*)w2674, "roadview.js:344 function"},
{(const void*)w2750, "alpsvillage.js:35 function"},
{(const void*)w2843, "nevadaland.js:34 function"},
{(const void*)f2847, "nevadaland.js:44 whitering"},
{(const void*)f2955, "nevadacity.js:130 glitterFronts"}, {(const void*)w2955, "nevadacity.js:130 glitterFronts"},
{(const void*)f2964, "nevadacity.js:148 halo3"},
{(const void*)f2997, "africahouses.js:31 l"},
{(const void*)w3074, "stalls.js:53 function"},
{(const void*)w3271, "africaplaces.js:113 function"},
{(const void*)f3273, "africaplaces.js:115 fronts9"}, {(const void*)w3273, "africaplaces.js:115 fronts9"},
{(const void*)w3274, "africaplaces.js:115 function"},
{(const void*)w3333, "floridaview.js:341 function"},
{(const void*)f3341, "floridaplaces.js:54 blackwater"},
{(const void*)w3366, "floridaplaces.js:107 function"},
{(const void*)w3502, "mooncity.js:110 function"},
{(const void*)f3592, "mooncity.js:211 shell3"},
{(const void*)w3625, "mooncity.js:248 function"},
{(const void*)f3648, "moonsky.js:63 heaven3"}, {(const void*)w3648, "moonsky.js:63 heaven3"},
{(const void*)w3700, "moonlockview.js:131 function"},
{(const void*)f3745, "dreamview.js:98 lattice"},
{(const void*)f3863, "japantokyo.js:138 r4"},
{(const void*)f4022, "japanroad.js:25 lampfall"},
{(const void*)f4121, "bridges.js:49 strip6"},
{(const void*)w4133, "earth.js:47 function"},
{(const void*)f4135, "earth.js:47 wide4"},
{(const void*)f4168, "earth.js:82 tone3"},
{(const void*)f4189, "earth.js:90 beds2"},
{(const void*)w4203, "earth.js:101 function"},
{(const void*)f4208, "earth.js:114 face5"},
{(const void*)w4260, "gorge.js:82 function"},
{(const void*)f4319, "terraces.js:5 terraces2"},
{(const void*)w4324, "terraces.js:7 p"},
{(const void*)w4333, "craters.js:13 function"},
{(const void*)f4374, "portal.js:33 F6"},
{(const void*)w4413, "borewall.js:39 function"},
{(const void*)f4433, "fans.js:32 limb4"},
{(const void*)f4441, "fans.js:50 x"},
{(const void*)w4498, "mend.js:12 marks"},
{(const void*)f4523, "alive.js:8 under8"},
{(const void*)f4559, "stop.js:49 pt"},
{(const void*)w4724, "form3.js:203 function"},
{(const void*)f4819, "cast.js:52 box11"},
{(const void*)w4885, "meet.js:111 function"},
{(const void*)f4923, "lines.js:7 Y"},
{(const void*)w5041, "skin.js:29 function"},
{(const void*)w5062, "solid.js:10 function"},
{(const void*)f5118, "solid.js:61 card5"},
{(const void*)w5184, "solid.js:87 function"},
{(const void*)w5268, "solid.js:163 function"},
{(const void*)f5602, "builder.js:14 here3"},
{(const void*)f5775, "career.js:193 prize"}, {(const void*)w5775, "career.js:193 prize"},
{(const void*)w5834, "career.js:423 function"},
{(const void*)w5847, "career.js:441 function"},
{(const void*)w5900, "career.js:733 function"},
{(const void*)f5916, "career.js:766 nextRun"},
{(const void*)w5957, "career.js:892 function"},
{(const void*)w6004, "career.js:947 function"},
{(const void*)w6038, "shoprudy.js:25 function"},
{(const void*)w6062, "shoprudy.js:39 function"},
{(const void*)w6119, "shopunder.js:17 at"},
{(const void*)w6196, "shopollie.js:92 function"},
{(const void*)w6249, "shopdrive.js:38 function"},
{(const void*)w6318, "shophome.js:64 function"},
{(const void*)w6369, "shopshed.js:128 view"},
{(const void*)w6452, "shopshed.js:233 fx"},
{(const void*)f6529, "shoppaint.js:10 passes"},
{(const void*)f6533, "shoppaint.js:29 garage"},
{(const void*)w6577, "shopacts.js:47 function"},
{(const void*)w6733, "shopbig.js:31 view"},
{(const void*)f6801, "careerfield.js:9 ourCar"},
{(const void*)w7008, "draw.js:123 plan"},
{(const void*)w7114, "draw.js:301 wear"},
{(const void*)f7156, "draw.js:380 X"},
{(const void*)w7175, "dials2.js:29 live"},
{(const void*)w7225, "dials2.js:163 max"},
{(const void*)w7317, "dials2.js:388 function"},
{(const void*)w7362, "dials.js:26 oil"},
{(const void*)w7414, "dials.js:122 lamp"},
{(const void*)w7452, "dials.js:162 live"},
{(const void*)w7490, "dials.js:273 back"},
{(const void*)w7529, "dials.js:357 back"},
{(const void*)w7531, "dials.js:363 back"},
{(const void*)w7545, "dials.js:382 pos"},
{(const void*)w7603, "dials.js:445 X"},
{(const void*)w7613, "dials.js:453 function"},
{(const void*)w7624, "dials.js:486 constructor"},
{(const void*)f7663, "dials.js:600 fits3"},
{(const void*)f7713, "clocks.js:115 a2"},
{(const void*)w7732, "clocks.js:213 function"},
{(const void*)w7860, "ready.js:16 off"},
{(const void*)w7883, "leafwork.js:10 area"},
{(const void*)w7909, "motion.js:19 lively"},
{(const void*)w8024, "loads.js:54 function"},
{(const void*)w8072, "threewheel.js:65 function"},
{(const void*)w8167, "traffic.js:197 nose"},
{(const void*)w8212, "traffic.js:279 back"},
{(const void*)w8311, "traffic.js:466 back"},
{(const void*)w8353, "traffic.js:518 nose"},
{(const void*)w8458, "eight.js:4 pts"},
{(const void*)w8754, "young.js:301 front"},
{(const void*)w8762, "young.js:379 draw"},
{(const void*)w8867, "street.js:89 bonnet"},
{(const void*)w8956, "icons.js:239 draw"},
{(const void*)f9022, "cars3.js:99 p"},
{(const void*)w9023, "cars3.js:106 rear"},
{(const void*)w9106, "groupc.js:3 top"},
{(const void*)w9108, "groupc.js:5 bulb"},
{(const void*)w9149, "hoods.js:25 lid3"},
{(const void*)w9312, "eight.js:76 function"},
{(const void*)w9387, "flow.js:5 frac"},
{(const void*)w9658, "pumproofs.js:25 japan"},
{(const void*)w9679, "pumproofs.js:40 topSide"},
{(const void*)f9720, "germanystation.js:58 lit8"},
{(const void*)w9724, "germanystation.js:63 function"},
{(const void*)w9755, "trains.js:15 gateAt"},
{(const void*)w9883, "germanysights.js:7 chimney"},
{(const void*)w9901, "germanysights.js:62 function"},
{(const void*)w9902, "germanysights.js:64 bigbridge"},
{(const void*)w9944, "germanysights.js:133 logistics"},
{(const void*)w9955, "germanysights.js:155 function"},
{(const void*)w10087, "germanylittles.js:18 kiosk"},
{(const void*)w10204, "groves.js:17 plateauAt"},
{(const void*)w10288, "townfolk.js:14 glowOf2"},
{(const void*)f10295, "townside.js:18 h4"},
{(const void*)w10306, "townside.js:29 function"},
{(const void*)w10313, "townside.js:34 on"},
{(const void*)w10325, "townside.js:58 floor"},
{(const void*)w10362, "sightnames.js:50 BOX2"},
{(const void*)w10390, "roadfine.js:40 function"},
{(const void*)w10436, "roadcars.js:83 tree"},
{(const void*)w10540, "roadyard.js:22 tarmac"},
{(const void*)w10797, "traffic.js:51 sane"},
{(const void*)w10848, "traffic.js:225 function"},
{(const void*)w10856, "roadlife.js:4 P4"},
{(const void*)w10973, "roadage.js:170 function"},
{(const void*)w11000, "figure.js:22 thumb"},
{(const void*)w11085, "figure.js:108 pushup"},
{(const void*)w11093, "figure.js:116 shiver"},
{(const void*)w11111, "figure.js:135 steady"},
{(const void*)w11183, "moonsuit.js:18 hx2"},
{(const void*)g11207, "stationroom.js:28 visit"}, {(const void*)w11207, "stationroom.js:28 visit"},
{(const void*)w11241, "stationkinds.js:64 kiosk"},
{(const void*)w11300, "roadstop.js:132 function"},
{(const void*)w11323, "roadstop.js:174 function"},
{(const void*)w11372, "stationlocal.js:36 function"},
{(const void*)w11495, "stationplays.js:127 function"},
{(const void*)w11559, "stationlife.js:105 function"},
{(const void*)w11596, "stationlife.js:146 end"},
{(const void*)w11598, "stationlife.js:149 outside"},
{(const void*)w11676, "stationlife.js:242 function"},
{(const void*)w11752, "roadsky.js:32 rnd"},
{(const void*)w11793, "roadherd.js:40 soon2"},
{(const void*)w11811, "shopwrecks.js:1 net"},
{(const void*)w11813, "shopwrecks.js:1 packed"},
{(const void*)w11961, "clouds.js:102 buildOf"},
{(const void*)w12152, "weatherview.js:65 puff"},
{(const void*)w12345, "shopwrecks.js:101 ridge2"},
{(const void*)w12364, "outside.js:12 stubs"},
{(const void*)w12374, "cropforms.js:9 apple"},
{(const void*)w12472, "light.js:187 get"},
{(const void*)w12512, "roadview.js:112 row"},
{(const void*)w12518, "roadview.js:124 deepAt"},
{(const void*)w12535, "roadview.js:148 joshua"},
{(const void*)f12622, "alpssights.js:92 ink2"},
{(const void*)w12679, "alpsvillage.js:76 dorfkirche"},
{(const void*)w12851, "tow.js:6 function"},
{(const void*)w12857, "nevadaview.js:9 function"},
{(const void*)w12908, "nevadaview.js:145 function"},
{(const void*)w13084, "nevadaland.js:143 typeOf"},
{(const void*)w13134, "nevadathird.js:4 day5"},
{(const void*)w13169, "nevadasights.js:22 function"},
{(const void*)w13192, "nevadasights.js:49 hoodoos"},
{(const void*)w13270, "nevadasights.js:135 function"},
{(const void*)w13379, "nevadalittles.js:105 shades"},
{(const void*)w13453, "nevadacity.js:6 atRoad"},
{(const void*)w13606, "africahouses.js:34 smoke2"},
{(const void*)w13805, "africaview.js:149 look2"},
{(const void*)w13836, "stalls.js:22 function"},
{(const void*)w13922, "asiaview.js:10 pane7"},
{(const void*)w14002, "asiaview.js:218 bank5"},
{(const void*)w14226, "asiaplaces.js:245 function"},
{(const void*)w14312, "africaplaces.js:180 seafort"},
{(const void*)w14325, "africaplaces.js:190 function"},
{(const void*)w14379, "africa.js:32 capeGreen"},
{(const void*)w14399, "africa.js:86 species"},
{(const void*)w14407, "africa.js:117 dry"},
{(const void*)f14425, "africa.js:193 to2"},
{(const void*)w14464, "asiabazaar.js:40 kind2"},
{(const void*)w14567, "floridaview.js:24 mangrove"},
{(const void*)w14609, "floridaview.js:154 parasail"},
{(const void*)w14611, "floridaview.js:156 launch"},
{(const void*)w14638, "floridaview.js:188 function"},
{(const void*)w14656, "floridaview.js:212 waterslides"},
{(const void*)w14684, "floridaview.js:244 parrothead"},
{(const void*)w14741, "floridaview.js:352 shade"},
{(const void*)w14859, "floridaplaces.js:224 function"},
{(const void*)w14864, "floridaplaces.js:229 function"},
{(const void*)w15045, "moonplace.js:10 under"},
{(const void*)w15049, "moonplace.js:14 function"},
{(const void*)w15154, "moontown.js:53 line"},
{(const void*)w15187, "moontown.js:90 chess"},
{(const void*)w15288, "mooncity.js:242 may"},
{(const void*)w15322, "moonlockview.js:31 brushes"},
{(const void*)w15342, "moonlockview.js:122 lockHull"},
{(const void*)w15412, "moonrest.js:48 room4"},
{(const void*)w15450, "dreamview.js:119 observatory"},
{(const void*)w15569, "japankit.js:99 susuki"},
{(const void*)w15579, "japankit.js:110 season3"},
{(const void*)w15653, "japantowns.js:12 bays"},
{(const void*)w15666, "japansights.js:11 goes"},
{(const void*)w15792, "japanlittles.js:40 DAYTIME"},
{(const void*)w15828, "japanlittles.js:84 salarymen"},
{(const void*)w15960, "japan.js:61 species"},
{(const void*)w15966, "japan.js:83 species"},
{(const void*)w16118, "sown.js:5 at"},
{(const void*)w16138, "roofs.js:35 paint"},
{(const void*)w16255, "sites.js:15 function"},
{(const void*)w16353, "sites.js:141 function"},
{(const void*)w16382, "sites.js:189 up"},
{(const void*)w16437, "canyon.js:13 rimAt"},
{(const void*)f16446, "stop.js:14 up6"}, {(const void*)w16446, "stop.js:14 up6"},
{(const void*)f16587, "moon.js:101 E2"},
{(const void*)w16614, "moon.js:127 function"},
{(const void*)f16659, "moon.js:155 at19"}, {(const void*)w16659, "moon.js:155 at19"},
{(const void*)w16749, "moon.js:221 function"},
{(const void*)w16781, "form3.js:11 lum"},
{(const void*)w16793, "form3.js:88 convex"},
{(const void*)w16915, "skyline.js:10 japan"},
{(const void*)f17016, "scene.js:177 F6"},
{(const void*)w17059, "scene.js:209 function"},
{(const void*)w17117, "scene.js:262 seaOf"},
{(const void*)w17153, "scene.js:294 function"},
{(const void*)w17227, "scene.js:382 function"},
{(const void*)w17280, "scene.js:468 function"},
{(const void*)w17521, "herd.js:12 spare"},
{(const void*)w17533, "herd.js:37 paint"},
{(const void*)w17546, "moonview.js:17 wagon"},
{(const void*)w17563, "moonview.js:56 function"},
{(const void*)w17599, "yard.js:18 beam"},
{(const void*)w17663, "others.js:61 beam2"},
{(const void*)w17786, "view.js:100 function"},
{(const void*)w18038, "scene.js:383 after"},
{(const void*)w18044, "scene.js:396 function"},
{(const void*)w18144, "crash.js:84 crush"},
{(const void*)w18159, "crash.js:120 function"},
{(const void*)w18195, "ride.js:57 function"},
{(const void*)w18203, "ride.js:80 paint"},
{(const void*)w18214, "strip.js:14 setCar"},
{(const void*)w18480, "rivals.js:93 behind"},
{(const void*)w18510, "eveningroad.js:18 make"},
{(const void*)g18641, "crowd.js:255 load"}, {(const void*)w18641, "crowd.js:255 load"},
{(const void*)w18677, "surroundlife.js:8 work"},
{(const void*)w18878, "surroundlife.js:208 function"},
{(const void*)w18981, "surround.js:117 function"},
{(const void*)w19140, "station.js:44 function"},
{(const void*)w19285, "announcer.js:47 function"},
{(const void*)w19358, "announcer.js:111 duo"},
{(const void*)f19520, "venue.js:121 PX"}, {(const void*)w19520, "venue.js:121 PX"},
{(const void*)w19550, "venue.js:158 function"},
{(const void*)w19571, "venue.js:180 front"},
{(const void*)f19634, "roaddock.js:56 to2"},
{(const void*)w19713, "reins.js:47 leave"},
{(const void*)w19876, "tour.js:263 on14"},
{(const void*)w19934, "jpg.js:48 tint"},
{(const void*)w20022, "pad.js:47 clock"},
{(const void*)w20164, "story.js:62 lines"},
{(const void*)w20244, "story.js:217 lines"},
{(const void*)w20303, "story.js:308 none"},
{(const void*)w20434, "roadwords.js:33 ok"},
{(const void*)w20461, "career.js:81 foreign"},
{(const void*)w20542, "career.js:287 beats"},
{(const void*)w20571, "career.js:322 function"},
{(const void*)w20614, "career.js:466 function"},
{(const void*)w20693, "career.js:505 ok"},
{(const void*)w20810, "career.js:652 weekSum"},
{(const void*)w20830, "career.js:697 guestFor"},
{(const void*)w20839, "career.js:729 function"},
{(const void*)w20873, "career.js:955 ran2"},
{(const void*)w20927, "career.js:1011 function"},
{(const void*)w21023, "career.js:1060 par"},
{(const void*)w21094, "careerrun.js:100 first"},
{(const void*)w21099, "careerrun.js:111 word"},
{(const void*)w21112, "shoprudy.js:1 DEEP"},
{(const void*)w21158, "shoprudy.js:71 function"},
{(const void*)w21217, "shopmarta.js:42 function"},
{(const void*)w21304, "shopollie.js:35 covered"},
{(const void*)w21422, "shopollie.js:184 function"},
{(const void*)w21683, "shopshed.js:51 function"},
{(const void*)w21751, "shopshed.js:112 shed"},
{(const void*)w21805, "shopacts.js:10 nuts"},
{(const void*)w21826, "shopacts.js:185 whoFor"},
{(const void*)w21931, "shoplife.js:47 function"},
{(const void*)w21946, "shoplife.js:55 function"},
{(const void*)w21975, "shopvoice.js:44 part"},
{(const void*)w22083, "shop.js:59 function"},
{(const void*)w22095, "shop.js:73 function"},
{(const void*)w22154, "shopview.js:18 function"},
{(const void*)f22194, "shopdeal.js:16 low9"},
{(const void*)w22319, "firstplaces.js:17 pools4"},
{(const void*)w22428, "firstevening.js:51 show"},
{(const void*)w22474, "firstevening.js:151 function"},
{(const void*)w22479, "firstevening.js:162 spot"},
{(const void*)w22499, "firstevening.js:178 face7"},
{(const void*)w22512, "firstevening.js:185 paper"},
{(const void*)f22605, "lastweek.js:51 at19"},
{(const void*)w22772, "weekcard.js:147 function"},
{(const void*)w22781, "weekcard.js:151 function"},
{(const void*)w22919, "storyart.js:63 over"},
{(const void*)w22927, "storyart.js:70 chalk"},
{(const void*)w22938, "storyart.js:81 bike2"},
{(const void*)w23065, "storyart.js:143 salt"},
{(const void*)w23112, "storyart.js:176 function"},
{(const void*)w23184, "storyart.js:203 gate94"},
{(const void*)w23186, "storyart.js:203 function"},
{(const void*)w23197, "storyart.js:207 function"},
{(const void*)w23209, "storyart.js:210 live"},
{(const void*)w23224, "storyart.js:215 function"},
{(const void*)w23271, "storyart.js:231 function"},
{(const void*)w23285, "storyart.js:253 choose"},
{(const void*)w23342, "roadpages.js:27 function"},
{(const void*)w23361, "roadpages.js:45 who"},
{(const void*)w23366, "roadpages.js:51 function"},
{(const void*)w23571, "careerview.js:146 function"},
{(const void*)w23652, "careerview.js:216 function"},
{(const void*)w23673, "careerview.js:254 chips"},
{(const void*)w23750, "main.js:44 tuneOf"},
{(const void*)w23801, "main.js:213 helped"},
{(const void*)w23883, "main.js:302 function"},
{(const void*)w23912, "main.js:315 function"},
{(const void*)w23943, "main.js:351 spellOut"},
{(const void*)w23969, "main.js:387 hit2"},
{(const void*)w23992, "main.js:401 function"},
{(const void*)w24092, "main.js:474 function"},
{(const void*)w24139, "main.js:539 set"},
{(const void*)w24209, "main.js:584 heatKey"},
{(const void*)w24213, "main.js:587 function"},
{(const void*)w24317, "main.js:666 beside7"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
